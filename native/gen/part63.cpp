#include "game.hpp"
// h4 10014
Value f51(Value e_7876, Value n3_7865, Value land2_7864) { Globals& G = *now_; 
return ({ const Value t567[] = {add(Value(5300.0), e_7876), n3_7865, ({ double t570 = (num(lengthOf(get(land2_7864, NM(50), SITE(448)), SITE(449))) * 7.0); add(Value(t570), ({ const Value t568 = get(land2_7864, NM(50), SITE(450)); ({ const Value t569[] = {Value(1.0)}; invoke(t568, NM(171), SITE(451), t569, uint32_t(1)); }); })); })}; call(G.hash_259, undefined, t567, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value n3_7865 = c.fn->held_()[0]; const Value land2_7864 = c.fn->held_()[1]; return Value(f51(c[0], n3_7865, land2_7864)); }
// metroAt 10214
Value f68(Value a2_7978, Value b_7979, Value k_7980, Value time_7981) { Globals& G = *now_; 
double T5_7982 = 118.0; double u_7983 = Jmod((Jmod(num(add(time_7981, Value((num(k_7980) * 53.0)))), T5_7982) + T5_7982), T5_7982); double dir_7984 = (truthy(k_7980) ? (-1.0) : 1.0); double full_7985 = ({ Value t669 = get(G.METRO_402, NM(191), SITE(541)); (num(t669) * num(get(G.METRO_402, NM(192), SITE(542)))); }); double p_7986 = ({ double t672 = (num(({ const Value t670[] = {Value(u_7983), Value(0.0), Value(40.0)}; call(G.ease_258, undefined, t670, uint32_t(3)); })) * 0.5); (t672 + (num(({ const Value t671[] = {Value(u_7983), Value(62.0), Value(104.0)}; call(G.ease_258, undefined, t671, uint32_t(3)); })) * 0.5)); }); double way3_7987 = (p_7986 * ((num(b_7979) - num(a2_7978)) + full_7985));
return ((u_7983 > 106.0) ? null : made(SHAPE(14), {Value(dir_7984), Value(((dir_7984 > 0.0) ? (num(add(add(a2_7978, Value(20.0)), Value(way3_7987))) - full_7985) : ((num(b_7979) - 20.0) - way3_7987))), (truthy(k_7980) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// closePath 10989
Value w124(const Call& c) { (void)c; Value self = c.self;  Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1];   
(void)(cur_8358->v = null);
(void)({ const Value t1225 = get(own9_8355, NM(184), SITE(848)); ({ const Value t1226[] = {self}; invoke(t1225, NM(236), SITE(849), t1226, uint32_t(1)); }); });
return undefined;
}
// line 11538
Value f178(Value x_8808, Value y_8809) { Globals& G = *now_; 
if (!G.has_486) {
{
(void)(G.has_486 = true);
(void)(G.ax_488 = x_8808);
(void)(G.ay_489 = y_8809);
(void)({ const Value t1925 = get(G.P2_471, NM(185), SITE(1258)); ({ const Value t1926[] = {G.c_473, x_8808, y_8809}; invoke(t1925, NM(236), SITE(1259), t1926, uint32_t(3)); }); });
return undefined;
}
}
double u_8810 = (num(x_8808) - num(G.ax_488)); double v_8811 = (num(y_8809) - num(G.ay_489)); double d_8812 = ({ double t1929 = ({ double t1927 = u_8810; (t1927 * u_8810); }); (t1929 + ({ double t1928 = v_8811; (t1928 * v_8811); })); });
if (((G.held_487 && !G.open_497) && ((({ double t1930 = d_8812; (t1930 < G.far_496); }) || (({ double t1933 = ({ double t1931 = G.lx_492; (t1931 * v_8811); }); (t1933 - ({ double t1932 = G.ly_493; (t1932 * u_8810); })); }) < 0.0)) || (({ double t1936 = ({ double t1934 = u_8810; (t1934 * G.hy_495); }); (t1936 - ({ double t1935 = v_8811; (t1935 * G.hx_494); })); }) < 0.0)))) {
{
(void)({ const Value t1937 = get(G.P2_471, NM(185), SITE(1260)); ({ const Value t1938[] = {G.c_473, G.px_490, G.py_491}; invoke(t1937, NM(236), SITE(1261), t1938, uint32_t(3)); }); });
(void)(G.ax_488 = G.px_490);
(void)(G.ay_489 = G.py_491);
(void)(G.held_487 = false);
(void)(u_8810 = (num(x_8808) - num(G.ax_488)));
(void)(v_8811 = (num(y_8809) - num(G.ay_489)));
(void)(d_8812 = ({ double t1941 = ({ double t1939 = u_8810; (t1939 * u_8810); }); (t1941 + ({ double t1940 = v_8811; (t1940 * v_8811); })); }));
}
}
double e_8813 = ({ double t1943 = G.THIN2_485; (t1943 / ({ Value t1942 = (less(G.kx_481, Value(0.0), 0) ? Value((-num(G.kx_481))) : G.kx_481); Jmax(num(t1942), num((less(G.ky_482, Value(0.0), 0) ? Value((-num(G.ky_482))) : G.ky_482))); })); }); double q2_8814 = (e_8813 / ({ const double t1944 = std::sqrt(d_8812); truthy(t1944) ? t1944 : 1e-9; })); double a2_8815 = ({ double t1945 = u_8810; (t1945 + (q2_8814 * v_8811)); }); double b_8816 = ({ double t1946 = v_8811; (t1946 - (q2_8814 * u_8810)); }); double g_8817 = ({ double t1947 = u_8810; (t1947 - (q2_8814 * v_8811)); }); double h4_8818 = ({ double t1948 = v_8811; (t1948 + (q2_8814 * u_8810)); });
if ((!G.held_487 || G.open_497)) {
{
(void)(G.held_487 = true);
(void)(G.open_497 = (d_8812 <= (e_8813 * e_8813)));
(void)(G.lx_492 = a2_8815);
(void)(G.ly_493 = b_8816);
(void)(G.hx_494 = g_8817);
(void)(G.hy_495 = h4_8818);
}
} else {
{
if ((({ double t1949 = (G.lx_492 * b_8816); (t1949 - (G.ly_493 * a2_8815)); }) > 0.0)) {
{
(void)(G.lx_492 = a2_8815);
(void)(G.ly_493 = b_8816);
}
}
if ((({ double t1950 = (g_8817 * G.hy_495); (t1950 - (h4_8818 * G.hx_494)); }) > 0.0)) {
{
(void)(G.hx_494 = g_8817);
(void)(G.hy_495 = h4_8818);
}
}
}
}
(void)(G.far_496 = d_8812);
(void)(G.px_490 = x_8808);
(void)(G.py_491 = y_8809);
return undefined;
}
// function 20668
Value w369(const Call& c) { (void)c;   Box* x2_10332 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10352 = c[0]; 
return Value((std::fabs(({ Value t5218 = element(q2_10352, 1.0); (num(t5218) - num(x2_10332->v)); })) < 150.0));
}
// bone2 21843
Value f522(Value p_11135, double t_11136, Value col_11137, Value c2_11113, bool big3_11127, Value ink2_11116, double w_11117) { Globals& G = *now_; 
(void)({ const Value t6439 = TX(91); set(c2_11113, NM(177), t6439, SITE(4169)); t6439; });
(void)({ const Value t6440[] = {c2_11113, p_11135}; call(G.line2_888, undefined, t6440, uint32_t(2)); });
if (big3_11127) {
{
(void)({ const Value t6441 = ink2_11116; set(c2_11113, NM(178), t6441, SITE(4170)); t6441; });
(void)({ const double t6442 = (t_11136 + (1.5 * w_11117)); set(c2_11113, NM(182), Value(t6442), SITE(4171)); t6442; });
(void)({ const Value t6443 = c2_11113; invoke(t6443, NM(183), SITE(4172), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6444 = col_11137; set(c2_11113, NM(178), t6444, SITE(4173)); t6444; });
(void)({ const Value t6446 = ({ const Value t6445[] = {Value(t_11136), Value(w_11117)}; call(G.max_876, undefined, t6445, uint32_t(2)); }); set(c2_11113, NM(182), t6446, SITE(4174)); t6446; });
(void)({ const Value t6447 = c2_11113; invoke(t6447, NM(183), SITE(4175), nullptr, uint32_t(0)); });
return undefined;
}
// knife 27919
Value w679(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
return ({ Value t8744 = listed({listed({x_11923, y_11924}), listed({add(x_11923, Value(0.16)), add(y_11924, Value(0.02))})}); f619(t8744, 0.025, ({ const Value t8743[] = {TX(491)}; call(tint4_11915, undefined, t8743, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
// tail3 28537
Value f727(Value q2_12010, Value R4_12059, bool step4_12018, double ph_12044, Value T5_12017, Value id_12016, bool fine_12019, Value itch_12036, Value o_12009, double tilt2_12054, double m3_12013, Value base10_12027, Box* c2_12004, Value pat_12028, Value other2_12029, Value al_12042, Value line8_12023, double lw_12022, bool near13_12020) { Globals& G = *now_; 
Value t_12191 = get(q2_12010, NM(577), SITE(6210)); Value p_12192 = ({ Arr* t9531 = array(1); spread(t9531, get(t_12191, NM(253), SITE(6211))); const Value t9531r = call(R4_12059, undefined, t9531->a, uint32_t(t9531->n)); keep(t9531); t9531r; });
const Value t9532 = listOf(get(t_12191, NM(247), SITE(6212))); Value dx_12193 = element(t9532, 0.0); Value dy_12194 = element(t9532, 1.0);
double sw_12195 = ({ double t9539 = (step4_12018 ? (0.12 * num(({ const Value t9533[] = {Value((ph_12044 * G.TAU16_1086))}; call(G.sin3_1087, undefined, t9533, uint32_t(1)); }))) : 0.0); (t9539 + (truthy(get(t_12191, NM(832), SITE(6215))) ? (0.3 * num(({ const Value t9534[] = {add(Value((num(T5_12017) * 1.6)), id_12016)}; call(G.sin3_1087, undefined, t9534, uint32_t(1)); }))) : (fine_12019 ? (({ Value t9538 = ({ const Value t9535[] = {T5_12017, id_12016, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1126, undefined, t9535, uint32_t(8)); }); (num(t9538) * num(({ const Value t9536[] = {Value((num(T5_12017) * (truthy(({ const Value t9537 = get(t_12191, NM(831), SITE(6213)); truthy(t9537) ? t9537 : get(t_12191, NM(161), SITE(6214)); })) ? 5.0 : 9.0)))}; call(G.sin3_1087, undefined, t9536, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_12196 = (truthy(({ const Value t9543 = ({ const Value t9542 = get(q2_12010, NM(833), SITE(6217)); !truthy(t9542) ? t9542 : Value(!step4_12018); }); !truthy(t9543) ? t9543 : Value(!truthy(itch_12036)); })) ? (num(({ const Value t9540[] = {Value((num(({ const Value t9541 = get(o_12009, NM(797), SITE(6216)); truthy(t9541) ? t9541 : Value(0.0); })) * 1.7))}; call(G.sin3_1087, undefined, t9540, uint32_t(1)); })) * 0.16) : 0.0); double a2_12197 = (sw_12195 + wagd_12196); Value l_12198 = ({ const Value t9544[] = {dx_12193, dy_12194}; call(G.hypot3_1094, undefined, t9544, uint32_t(2)); }); Value b_12199 = ({ Value t9546 = add(add(({ const Value t9545[] = {dy_12194, dx_12193}; call(G.atan2_1093, undefined, t9545, uint32_t(2)); }), Value(a2_12197)), Value((tilt2_12054 * 0.6))); add(t9546, Value((truthy(get(o_12009, NM(805), SITE(6218))) ? (-0.5) : 0.0))); }); Value ex_12200 = ({ Value t9548 = element(p_12192, 0.0); add(t9548, Value((num(({ const Value t9547[] = {b_12199}; call(G.cos3_1088, undefined, t9547, uint32_t(1)); })) * num(l_12198)))); }); Value ey_12201 = ({ const Value t9549[] = {Value(0.03), ({ Value t9551 = element(p_12192, 1.0); add(t9551, Value((num(({ const Value t9550[] = {b_12199}; call(G.sin3_1087, undefined, t9550, uint32_t(1)); })) * num(l_12198)))); })}; call(G.max3_1090, undefined, t9549, uint32_t(2)); }); double mx_12202 = ({ Value t9553 = ({ Value t9552 = element(p_12192, 0.0); add(t9552, Value((num(dx_12193) * 0.5))); }); (num(t9553) - (less(dy_12194, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_12203 = ({ Value t9555 = ({ Value t9554 = element(p_12192, 1.0); add(t9554, Value((num(dy_12194) * 0.5))); }); add(t9555, Value((less(dy_12194, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_12204 = ({ const Value t9556[] = {get(t_12191, NM(4), SITE(6219)), Value((0.7 / m3_12013))}; call(G.max3_1090, undefined, t9556, uint32_t(2)); });
(void)({ const Value t9557 = base10_12027; set(c2_12004->v, NM(178), t9557, SITE(6220)); t9557; });
(void)({ const Value t9558 = base10_12027; set(c2_12004->v, NM(27), t9558, SITE(6221)); t9558; });
if (truthy(({ const Value t9561 = ({ const Value t9560 = ({ const Value t9559 = get(t_12191, NM(834), SITE(6222)); truthy(t9559) ? t9559 : get(t_12191, NM(161), SITE(6223)); }); truthy(t9560) ? t9560 : get(t_12191, NM(820), SITE(6224)); }); truthy(t9561) ? t9561 : get(t_12191, NM(679), SITE(6225)); }))) {
{
Value n3_12205 = listed({Value((-(num(ey_12201) - num(element(p_12192, 1.0))))), Value((num(ex_12200) - num(element(p_12192, 0.0))))}); Value d_12206 = ({ const Value t9563 = ({ Arr* t9562 = array(1); spread(t9562, n3_12205); const Value t9562r = call(G.hypot3_1094, undefined, t9562->a, uint32_t(t9562->n)); keep(t9562); t9562r; }); truthy(t9563) ? t9563 : Value(1.0); }); double u_12207 = ((num(element(n3_12205, 0.0)) / num(d_12206)) * num(w_12204)); double v_12208 = ((num(element(n3_12205, 1.0)) / num(d_12206)) * num(w_12204));
(void)({ const Value t9564 = c2_12004->v; invoke(t9564, NM(179), SITE(6226), nullptr, uint32_t(0)); });
(void)({ const Value t9565 = c2_12004->v; ({ const Value t9566[] = {add(element(p_12192, 0.0), Value(0.06)), element(p_12192, 1.0)}; invoke(t9565, NM(186), SITE(6227), t9566, uint32_t(2)); }); });
(void)({ const Value t9567 = c2_12004->v; ({ const Value t9568[] = {Value((mx_12202 + (u_12207 * 1.5))), add(my_12203, Value((v_12208 * 1.5))), ex_12200, ey_12201}; invoke(t9567, NM(242), SITE(6228), t9568, uint32_t(4)); }); });
(void)({ const Value t9569 = c2_12004->v; ({ const Value t9570[] = {Value((mx_12202 - (u_12207 * 1.5))), Value((num(my_12203) - (v_12208 * 1.5))), add(element(p_12192, 0.0), Value(0.05)), Value((num(element(p_12192, 1.0)) - 0.05))}; invoke(t9569, NM(242), SITE(6229), t9570, uint32_t(4)); }); });
(void)({ const Value t9571 = c2_12004->v; invoke(t9571, NM(184), SITE(6230), nullptr, uint32_t(0)); });
(void)({ Value t9574 = c2_12004->v; ({ const Value t9573 = (truthy(get(t_12191, NM(161), SITE(6231))) ? (equal(pat_12028, TX(560)) ? other2_12029 : ({ const Value t9572[] = {base10_12027, TX(540), Value((equal(pat_12028, TX(545)) ? 0.2 : 0.6))}; call(G.blend3_1101, undefined, t9572, uint32_t(3)); })) : base10_12027); set(t9574, NM(27), t9573, SITE(6232)); t9573; }); });
if (fine_12019) {
{
(void)({ Value t9576 = c2_12004->v; ({ const double t9575 = (num(al_12042) * 0.55); set(t9576, NM(30), Value(t9575), SITE(6233)); t9575; }); });
(void)({ const Value t9577 = line8_12023; set(c2_12004->v, NM(178), t9577, SITE(6234)); t9577; });
(void)({ const double t9578 = (lw_12022 * 2.0); set(c2_12004->v, NM(182), Value(t9578), SITE(6235)); t9578; });
(void)({ const Value t9579 = c2_12004->v; invoke(t9579, NM(183), SITE(6236), nullptr, uint32_t(0)); });
(void)({ const Value t9580 = al_12042; set(c2_12004->v, NM(30), t9580, SITE(6237)); t9580; });
}
}
(void)({ const Value t9581 = c2_12004->v; invoke(t9581, NM(181), SITE(6238), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9582 = get(t_12191, NM(558), SITE(6239)); !truthy(t9582) ? t9582 : Value(fine_12019); }))) {
{
(void)({ const Value t9583 = c2_12004->v; invoke(t9583, NM(35), SITE(6240), nullptr, uint32_t(0)); });
(void)({ const Value t9584 = c2_12004->v; invoke(t9584, NM(316), SITE(6241), nullptr, uint32_t(0)); });
(void)({ const Value t9585 = c2_12004->v; invoke(t9585, NM(179), SITE(6242), nullptr, uint32_t(0)); });
(void)({ const Value t9586 = c2_12004->v; ({ const Value t9587[] = {ex_12200, ey_12201, Value((num(l_12198) * 0.3)), Value(0.0), Value(G.TAU16_1086)}; invoke(t9586, NM(195), SITE(6243), t9587, uint32_t(5)); }); });
(void)({ Value t9591 = c2_12004->v; ({ const Value t9590 = (truthy(get(o_12009, NM(317), SITE(6247))) ? ({ const Value t9588 = o_12009; ({ const Value t9589[] = {get(t_12191, NM(558), SITE(6244))}; invoke(t9588, NM(317), SITE(6245), t9589, uint32_t(1)); }); }) : get(t_12191, NM(558), SITE(6246))); set(t9591, NM(27), t9590, SITE(6248)); t9590; }); });
(void)({ const Value t9592 = c2_12004->v; invoke(t9592, NM(181), SITE(6249), nullptr, uint32_t(0)); });
(void)({ const Value t9593 = c2_12004->v; invoke(t9593, NM(40), SITE(6250), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9594 = get(t_12191, NM(219), SITE(6251)); !truthy(t9594) ? t9594 : Value(fine_12019); }))) {
{
(void)({ const Value t9595 = c2_12004->v; invoke(t9595, NM(35), SITE(6252), nullptr, uint32_t(0)); });
(void)({ const Value t9596 = c2_12004->v; invoke(t9596, NM(316), SITE(6253), nullptr, uint32_t(0)); });
(void)({ Value t9599 = c2_12004->v; ({ const Value t9598 = ({ const Value t9597[] = {base10_12027, TX(540), Value(0.7)}; call(G.blend3_1101, undefined, t9597, uint32_t(3)); }); set(t9599, NM(178), t9598, SITE(6254)); t9598; }); });
(void)({ Value t9601 = c2_12004->v; ({ const double t9600 = (num(l_12198) * 0.09); set(t9601, NM(182), Value(t9600), SITE(6255)); t9600; }); });
{ double i_12209 = 1.0;
for (; (i_12209 < 6.0); (i_12209 = (i_12209 + 1.0))) {
{
double f3_12210 = (i_12209 / 5.4); Value X_12211 = ({ const Value t9603[] = {element(p_12192, 0.0), ex_12200, Value(f3_12210)}; call(G.mix3_256, undefined, t9603, uint32_t(3)); }); Value Y_12212 = ({ const Value t9604[] = {element(p_12192, 1.0), ey_12201, Value(f3_12210)}; call(G.mix3_256, undefined, t9604, uint32_t(3)); });
(void)({ const Value t9605 = c2_12004->v; invoke(t9605, NM(179), SITE(6256), nullptr, uint32_t(0)); });
(void)({ const Value t9606 = c2_12004->v; ({ const Value t9607[] = {add(X_12211, Value((u_12207 * 2.4))), add(Y_12212, Value((v_12208 * 2.4)))}; invoke(t9606, NM(186), SITE(6257), t9607, uint32_t(2)); }); });
(void)({ const Value t9608 = c2_12004->v; ({ const Value t9609[] = {Value((num(X_12211) - (u_12207 * 2.4))), Value((num(Y_12212) - (v_12208 * 2.4)))}; invoke(t9608, NM(185), SITE(6258), t9609, uint32_t(2)); }); });
(void)({ const Value t9610 = c2_12004->v; invoke(t9610, NM(183), SITE(6259), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t9611 = c2_12004->v; invoke(t9611, NM(40), SITE(6260), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_12191, NM(48), SITE(6261)))) {
{
(void)({ const Value t9612 = c2_12004->v; invoke(t9612, NM(179), SITE(6262), nullptr, uint32_t(0)); });
(void)({ const Value t9613 = c2_12004->v; ({ const Value t9614[] = {add(element(p_12192, 0.0), Value(0.06)), add(element(p_12192, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t9613, NM(195), SITE(6263), t9614, uint32_t(5)); }); });
(void)({ Value t9616 = c2_12004->v; ({ const double t9615 = (num(w_12204) * 1.6); set(t9616, NM(182), Value(t9615), SITE(6264)); t9615; }); });
(void)({ const Value t9617 = c2_12004->v; invoke(t9617, NM(183), SITE(6265), nullptr, uint32_t(0)); });
if (near13_12020) {
{
(void)({ const Value t9618 = c2_12004->v; invoke(t9618, NM(179), SITE(6266), nullptr, uint32_t(0)); });
(void)({ const Value t9619 = c2_12004->v; ({ const Value t9620[] = {add(element(p_12192, 0.0), Value(0.06)), add(element(p_12192, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t9619, NM(195), SITE(6267), t9620, uint32_t(5)); }); });
(void)({ const Value t9621 = other2_12029; set(c2_12004->v, NM(178), t9621, SITE(6268)); t9621; });
(void)({ Value t9623 = c2_12004->v; ({ const double t9622 = (num(w_12204) * 0.6); set(t9623, NM(182), Value(t9622), SITE(6269)); t9622; }); });
(void)({ const Value t9624 = c2_12004->v; invoke(t9624, NM(183), SITE(6270), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_12191, NM(835), SITE(6271)))) {
{
(void)({ const Value t9625 = c2_12004->v; invoke(t9625, NM(179), SITE(6272), nullptr, uint32_t(0)); });
(void)({ const Value t9626 = c2_12004->v; ({ const Value t9627[] = {add(element(p_12192, 0.0), Value(0.03)), element(p_12192, 1.0)}; invoke(t9626, NM(186), SITE(6273), t9627, uint32_t(2)); }); });
(void)({ const Value t9628 = c2_12004->v; ({ const Value t9629[] = {Value((num(element(p_12192, 0.0)) - 0.16)), add(element(p_12192, 1.0), Value(0.02)), Value((num(element(p_12192, 0.0)) - 0.13)), add(element(p_12192, 1.0), Value(0.16)), Value((num(element(p_12192, 0.0)) - 0.06)), add(element(p_12192, 1.0), Value(0.1))}; invoke(t9628, NM(243), SITE(6274), t9629, uint32_t(6)); }); });
(void)({ const Value t9630 = c2_12004->v; ({ const Value t9631[] = {Value((num(element(p_12192, 0.0)) - 0.02)), add(element(p_12192, 1.0), Value(0.04)), Value((num(element(p_12192, 0.0)) - 0.12)), Value((num(element(p_12192, 1.0)) - 0.02)), Value((num(element(p_12192, 0.0)) - 0.17)), add(add(element(p_12192, 1.0), Value(0.05)), Value((0.03 * a2_12197)))}; invoke(t9630, NM(243), SITE(6275), t9631, uint32_t(6)); }); });
(void)({ const Value t9632 = w_12204; set(c2_12004->v, NM(182), t9632, SITE(6276)); t9632; });
(void)({ const Value t9633 = c2_12004->v; invoke(t9633, NM(183), SITE(6277), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9634 = c2_12004->v; invoke(t9634, NM(179), SITE(6278), nullptr, uint32_t(0)); });
(void)({ const Value t9635 = c2_12004->v; ({ const Value t9636[] = {add(element(p_12192, 0.0), Value(0.04)), Value((num(element(p_12192, 1.0)) - 0.01))}; invoke(t9635, NM(186), SITE(6279), t9636, uint32_t(2)); }); });
(void)({ const Value t9637 = c2_12004->v; ({ const Value t9638[] = {Value(mx_12202), my_12203, ex_12200, ey_12201}; invoke(t9637, NM(242), SITE(6280), t9638, uint32_t(4)); }); });
(void)({ Value t9640 = c2_12004->v; ({ const double t9639 = (num(w_12204) * 1.7); set(t9640, NM(182), Value(t9639), SITE(6281)); t9639; }); });
(void)({ const Value t9641 = c2_12004->v; invoke(t9641, NM(183), SITE(6282), nullptr, uint32_t(0)); });
if (truthy(get(t_12191, NM(831), SITE(6283)))) {
{
(void)({ const Value t9642 = c2_12004->v; invoke(t9642, NM(179), SITE(6284), nullptr, uint32_t(0)); });
(void)({ const Value t9643 = c2_12004->v; ({ const Value t9644[] = {ex_12200, Value((num(ey_12201) - (num(get(t_12191, NM(831), SITE(6285))) * 0.6))), Value((num(get(t_12191, NM(831), SITE(6286))) * 0.7)), Value((num(get(t_12191, NM(831), SITE(6287))) * 1.7)), Value((a2_12197 * 0.5)), Value(0.0), Value(G.TAU16_1086)}; invoke(t9643, NM(180), SITE(6288), t9644, uint32_t(7)); }); });
(void)({ Value t9647 = c2_12004->v; ({ const Value t9646 = ({ const Value t9645[] = {base10_12027, TX(579), Value(0.5)}; call(G.blend3_1101, undefined, t9645, uint32_t(3)); }); set(t9647, NM(27), t9646, SITE(6289)); t9646; }); });
(void)({ const Value t9648 = c2_12004->v; invoke(t9648, NM(181), SITE(6290), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_12191, NM(836), SITE(6291)))) {
{
(void)({ const Value t9649 = c2_12004->v; invoke(t9649, NM(179), SITE(6292), nullptr, uint32_t(0)); });
(void)({ const Value t9650 = c2_12004->v; ({ const Value t9651[] = {ex_12200, ey_12201, get(t_12191, NM(836), SITE(6293)), Value(0.0), Value(G.TAU16_1086)}; invoke(t9650, NM(195), SITE(6294), t9651, uint32_t(5)); }); });
(void)({ const Value t9652 = c2_12004->v; invoke(t9652, NM(181), SITE(6295), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9654 = ({ const Value t9653 = get(t_12191, NM(832), SITE(6296)); !truthy(t9653) ? t9653 : get(t_12191, NM(558), SITE(6297)); }); !truthy(t9654) ? t9654 : Value(fine_12019); }))) {
{
(void)({ const Value t9655 = c2_12004->v; invoke(t9655, NM(179), SITE(6298), nullptr, uint32_t(0)); });
(void)({ const Value t9656 = c2_12004->v; ({ const Value t9657[] = {ex_12200, ey_12201, Value((num(w_12204) * 0.9)), Value(0.0), Value(G.TAU16_1086)}; invoke(t9656, NM(195), SITE(6299), t9657, uint32_t(5)); }); });
(void)({ Value t9659 = c2_12004->v; ({ const Value t9658 = get(t_12191, NM(558), SITE(6300)); set(t9659, NM(27), t9658, SITE(6301)); t9658; }); });
(void)({ const Value t9660 = c2_12004->v; invoke(t9660, NM(181), SITE(6302), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 31683
Value w827(const Call& c) { (void)c;     Value u_13078 = c[0]; 
return Value(!equal(get(u_13078, NM(163), SITE(8293)), TX(732)));
}
// l 32613
Value f861(Value d_13291, Value n3_13279, Value F6_13276, Value S37_13269, Value y12_13278, Value M7_13280, Value ym_13281, Value N8_13275, Value y02_13277) { 
return (truthy(n3_13279) ? ({ const Value t13503 = listed({listed({F6_13276, get(S37_13269, NM(125), SITE(8710)), y12_13278}), listed({M7_13280, get(S37_13269, NM(125), SITE(8711)), ym_13281}), listed({N8_13275, add(get(S37_13269, NM(125), SITE(8712)), n3_13279), y02_13277}), listed({N8_13275, Value((num(get(S37_13269, NM(126), SITE(8713))) - num(n3_13279))), y02_13277}), listed({M7_13280, get(S37_13269, NM(126), SITE(8714)), ym_13281}), listed({F6_13276, get(S37_13269, NM(126), SITE(8715)), y12_13278})}); ({ const Value t13504[] = {Value(function(w862, "", 1, {d_13291}, 2))}; invoke(t13503, NM(16), SITE(8716), t13504, uint32_t(1)); }); }) : ({ const Value t13505 = listed({listed({F6_13276, get(S37_13269, NM(125), SITE(8717)), y12_13278}), listed({N8_13275, get(S37_13269, NM(125), SITE(8718)), y02_13277}), listed({N8_13275, get(S37_13269, NM(126), SITE(8719)), y02_13277}), listed({F6_13276, get(S37_13269, NM(126), SITE(8720)), y12_13278})}); ({ const Value t13506[] = {Value(function(w863, "", 1, {d_13291}, 2))}; invoke(t13505, NM(16), SITE(8721), t13506, uint32_t(1)); }); }));
}
// band7 32636
Value f866(Value d0_13305, Value d1_13306, Value f3_13307, Value n3_13279, Value N8_13275, Value S37_13269, Value y02_13277, Value c2_13272, Value F6_13276, Value y12_13278, Value M7_13280, Value ym_13281) { 
if (!truthy(n3_13279)) {
{
(void)f864(listed({listed({({ const Value t13527 = N8_13275; ({ const Value t13528[] = {get(S37_13269, NM(125), SITE(8731))}; invoke(t13527, NM(113), SITE(8732), t13528, uint32_t(1)); }); }), ({ const Value t13529 = N8_13275; ({ const Value t13530[] = {add(y02_13277, d0_13305)}; invoke(t13529, NM(270), SITE(8733), t13530, uint32_t(1)); }); })}), listed({({ const Value t13531 = N8_13275; ({ const Value t13532[] = {get(S37_13269, NM(126), SITE(8734))}; invoke(t13531, NM(113), SITE(8735), t13532, uint32_t(1)); }); }), ({ const Value t13533 = N8_13275; ({ const Value t13534[] = {add(y02_13277, d0_13305)}; invoke(t13533, NM(270), SITE(8736), t13534, uint32_t(1)); }); })}), listed({({ const Value t13535 = N8_13275; ({ const Value t13536[] = {get(S37_13269, NM(126), SITE(8737))}; invoke(t13535, NM(113), SITE(8738), t13536, uint32_t(1)); }); }), ({ const Value t13537 = N8_13275; ({ const Value t13538[] = {add(y02_13277, d1_13306)}; invoke(t13537, NM(270), SITE(8739), t13538, uint32_t(1)); }); })}), listed({({ const Value t13539 = N8_13275; ({ const Value t13540[] = {get(S37_13269, NM(125), SITE(8740))}; invoke(t13539, NM(113), SITE(8741), t13540, uint32_t(1)); }); }), ({ const Value t13541 = N8_13275; ({ const Value t13542[] = {add(y02_13277, d1_13306)}; invoke(t13541, NM(270), SITE(8742), t13542, uint32_t(1)); }); })})}), f3_13307, c2_13272);
return undefined;
}
}
Value p_13308 = f861(d0_13305, n3_13279, F6_13276, S37_13269, y12_13278, M7_13280, ym_13281, N8_13275, y02_13277); Value q3_13309 = f861(d1_13306, n3_13279, F6_13276, S37_13269, y12_13278, M7_13280, ym_13281, N8_13275, y02_13277);
(void)f864(listed({element(p_13308, 1.0), element(p_13308, 2.0), element(p_13308, 3.0), element(p_13308, 4.0), element(q3_13309, 4.0), element(q3_13309, 3.0), element(q3_13309, 2.0), element(q3_13309, 1.0)}), f3_13307, c2_13272);
return undefined;
}
// restFront 33602
Value f932(Value K_13683, Value i_13684) { Globals& G = *now_; 
const Value t14259 = K_13683; needObject(t14259); Value c2_13685 = get(t14259, NM(159), SITE(9239)); Value world_13686 = get(t14259, NM(149), SITE(9240)); Value css12_13687 = get(t14259, NM(262), SITE(9241)); Value mixc17_13688 = get(t14259, NM(263), SITE(9242)); Value L3_13689 = get(t14259, NM(191), SITE(9243)); Value dz_13690 = get(t14259, NM(313), SITE(9244)); Value line8_13691 = get(t14259, NM(49), SITE(9245)); Value ink2_13692 = ({ const Value t14260[] = {({ const Value t14261[] = {line8_13691, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13688, undefined, t14261, uint32_t(3)); }), Value(0.9)}; call(css12_13687, undefined, t14260, uint32_t(2)); }); Value box10_13693 = f889(K_13683, i_13684, ink2_13692, undefined); Value out10_13694 = Value(array()); Value look7_13695 = ({ Obj* t14262 = object(3); copyInto(t14262, ({ const Value t14263[] = {world_13686, i_13684}; call(G.lookOf3_1330, undefined, t14263, uint32_t(2)); })); t14262->put(NM(272), get(K_13683, NM(357), SITE(9246))); t14262->put(NM(931), ({ const Value t14264[] = {get(L3_13689, NM(79), SITE(9247)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t14265 = (0.2 + (0.16 * num(get(L3_13689, NM(350), SITE(9248))))); (t14265 + (0.64 * num(get(L3_13689, NM(292), SITE(9249))))); }))}; call(mixc17_13688, undefined, t14264, uint32_t(3)); })); Value{t14262}; }); Value P15_13696 = ({ const Value t14266[] = {K_13683}; call(G.paintOf_1333, undefined, t14266, uint32_t(1)); }); Value r_13697 = Value(function(w933, "r", 1, {i_13684}, 2)); Value n3_13698 = get(L3_13689, NM(223), SITE(9250));
Value warm16_13701 = Value(function(w940, "warm16", 0, {css12_13687, n3_13698}, 2));
(void)({ Value t14267 = get(G.WC_1321, NM(138), SITE(9251)); double t14268 = (num(get(G.WC_1321, NM(125), SITE(9252))) - 1.0); Value t14269 = add(get(G.WC_1321, NM(126), SITE(9253)), Value(1.0)); f936(TX(751), t14267, t14268, t14269, 8.0, Value(function(w941, "", 2, {look7_13695, P15_13696, warm16_13701, i_13684}, 2)), 3.2, box10_13693, out10_13694, c2_13685, K_13683, i_13684, ink2_13692); });
(void)({ const Value t14270 = G.TABLES_1318; ({ const Value t14271[] = {Value(function(w942, "", 2, {look7_13695, P15_13696, r_13697, box10_13693, out10_13694, c2_13685, K_13683, i_13684, ink2_13692}, 2))}; invoke(t14270, NM(21), SITE(9254), t14271, uint32_t(1)); }); });
(void)({ const Value t14272 = G.LAMPS3_1322; ({ const Value t14273[] = {Value(function(w946, "", 2, {P15_13696, css12_13687, mixc17_13688, n3_13698, c2_13685, look7_13695, K_13683, box10_13693, out10_13694}, 2))}; invoke(t14272, NM(21), SITE(9255), t14273, uint32_t(1)); }); });
(void)({ double t14274 = (G.BIN_1323 - 0.4); double t14275 = (G.BIN_1323 + 1.2); f934(24.5, t14274, Value(t14275), Value(function(w948, "", 1, {P15_13696}, 2)), box10_13693, out10_13694, c2_13685); });
(void)({ double t14276 = (G.BOARD2_1324 - 1.4); double t14277 = (G.BOARD2_1324 + 1.4); f936(TX(752), Value(25.4), t14276, Value(t14277), 4.0, Value(function(w949, "", 2, {look7_13695, P15_13696, r_13697}, 2)), MISSING, box10_13693, out10_13694, c2_13685, K_13683, i_13684, ink2_13692); });
(void)({ double t14278 = (G.SCOPE_1325 - 0.6); double t14279 = (G.SCOPE_1325 + 0.6); f934(27.4, t14278, Value(t14279), Value(function(w950, "", 1, {P15_13696}, 2)), box10_13693, out10_13694, c2_13685); });
if (truthy(get(look7_13695, NM(932), SITE(9256)))) {
(void)f934(26.6, (-24.5), Value((-17.0)), Value(function(w951, "", 1, {K_13683, P15_13696, r_13697}, 2)), box10_13693, out10_13694, c2_13685);
}
if (truthy(get(look7_13695, NM(606), SITE(9257)))) {
(void)f934(26.6, (-25.0), Value((-16.8)), Value(function(w952, "", 1, {look7_13695, K_13683, P15_13696, r_13697}, 2)), box10_13693, out10_13694, c2_13685);
}
if (truthy(get(look7_13695, NM(933), SITE(9258)))) {
(void)f934(27.6, (-16.0), Value(6.0), Value(function(w953, "", 1, {P15_13696}, 2)), box10_13693, out10_13694, c2_13685);
}
Value kinds4_13702 = (truthy(get(look7_13695, NM(249), SITE(9266))) ? ({ const Value t14280 = get(look7_13695, NM(249), SITE(9259)); ({ const Value t14281[] = {Value(function(w954, "", 1, {K_13683}, 2))}; invoke(t14280, NM(53), SITE(9260), t14281, uint32_t(1)); }); }) : (truthy(({ Value t14287; t14287 = ({ const Value t14289 = ({ Value t14288 = get(K_13683, NM(399), SITE(9263)); element(t14288, get(K_13683, NM(400), SITE(9264))); }); if (t14289.none()) goto L14286; get(t14289, NM(934), SITE(9265)); }); L14286: t14287; })) ? ({ const Value t14284 = ({ const Value t14282 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t14283[] = {Value(function(w955, "", 2, {K_13683, r_13697, i_13684}, 2))}; invoke(t14282, NM(16), SITE(9261), t14283, uint32_t(1)); }); }); ({ const Value t14285[] = {Value(function(w956, "", 1, {K_13683}, 2))}; invoke(t14284, NM(53), SITE(9262), t14285, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_13702, SITE(9267)))) {
(void)({ const Value t14290 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t14291[] = {Value(function(w957, "", 2, {r_13697, look7_13695, kinds4_13702, K_13683, i_13684, box10_13693, out10_13694, c2_13685, ink2_13692}, 2))}; invoke(t14290, NM(21), SITE(9268), t14291, uint32_t(1)); }); });
}
return out10_13694;
}
// house 33780
Value f966(Value K_13834, Value B13_13835, Value look7_13836, Value P15_13837, Value warm16_13838, Value i_13839) { Globals& G = *now_; 
const Value t14554 = K_13834; needObject(t14554); Value c2_13840 = get(t14554, NM(159), SITE(9424)); const Value t14555 = G.WC_1321; needObject(t14555); Value a2_13841 = get(t14555, NM(125), SITE(9425)); Value b_13842 = get(t14555, NM(126), SITE(9426)); double w_13843 = (num(b_13842) - num(a2_13841)); Value m3_13844 = get(B13_13835, NM(264), SITE(9427));
(void)({ const Value t14556 = B13_13835; ({ const Value t14557[] = {a2_13841, Value(0.0), Value(w_13843), Value(2.7), ({ const Value t14558[] = {get(look7_13836, NM(366), SITE(9428))}; call(P15_13837, undefined, t14558, uint32_t(1)); })}; invoke(t14556, NM(244), SITE(9429), t14557, uint32_t(5)); }); });
if (!equal(get(look7_13836, NM(57), SITE(9430)), TX(194))) {
(void)({ const Value t14559 = B13_13835; ({ const Value t14560[] = {a2_13841, Value(0.0), Value(w_13843), Value(0.5), ({ const Value t14561[] = {({ const Value t14562 = get(look7_13836, NM(366), SITE(9431)); ({ const Value t14563[] = {Value(function(w967, "", 1, {}, 2))}; invoke(t14562, NM(16), SITE(9432), t14563, uint32_t(1)); }); })}; call(P15_13837, undefined, t14561, uint32_t(1)); }), Value(false)}; invoke(t14559, NM(244), SITE(9433), t14560, uint32_t(6)); }); });
}
if (truthy(get(look7_13836, NM(933), SITE(9434)))) {
(void)({ const Value t14564 = B13_13835; ({ const Value t14565[] = {({ const Value t14566 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t14567[] = {Value(function(w968, "", 1, {a2_13841, b_13842}, 2))}; invoke(t14566, NM(16), SITE(9435), t14567, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t14564, NM(275), SITE(9436), t14565, uint32_t(3)); }); });
}
for (Walk t14568(listed({listed({Value((num(get(G.WC_1321, NM(899), SITE(9437))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1321, NM(899), SITE(9438)), Value(1.6)), Value(1.0)})})); t14568.next();) { const Value t14569 = listOf(t14568.now()); Value x_13848 = element(t14569, 0.0); Value who4_13849 = element(t14569, 1.0);
{
(void)({ const Value t14570 = B13_13835; ({ const Value t14571[] = {x_13848, Value(0.0), Value(1.0), Value(2.1), ({ const Value t14572[] = {(truthy(who4_13849) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_13837, undefined, t14572, uint32_t(1)); })}; invoke(t14570, NM(244), SITE(9439), t14571, uint32_t(5)); }); });
(void)({ const Value t14573 = B13_13835; ({ const Value t14574[] = {add(x_13848, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t14575 = K_13834; ({ const Value t14576[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t14575, NM(262), SITE(9440), t14576, uint32_t(2)); }); })}; invoke(t14573, NM(261), SITE(9441), t14574, uint32_t(4)); }); });
(void)({ const Value t14577 = B13_13835; ({ const Value t14578[] = {(truthy(who4_13849) ? listed({listed({add(x_13848, Value(0.5)), Value(1.64)}), listed({add(x_13848, Value(0.34)), Value(1.3)}), listed({add(x_13848, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_13848, Value(0.38)), Value(1.62)}), listed({add(x_13848, Value(0.62)), Value(1.62)}), listed({add(x_13848, Value(0.57)), Value(1.3)}), listed({add(x_13848, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t14577, NM(306), SITE(9442), t14578, uint32_t(3)); }); });
(void)({ const Value t14579 = B13_13835; ({ const Value t14580[] = {add(x_13848, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t14581 = K_13834; ({ const Value t14582[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t14581, NM(262), SITE(9443), t14582, uint32_t(2)); }); })}; invoke(t14579, NM(261), SITE(9444), t14580, uint32_t(4)); }); });
}
}
for (Walk t14583(listed({add(a2_13841, Value(0.3)), Value((num(b_13842) - 1.0))})); t14583.next();) { Value x_13850 = t14583.now();
{
(void)({ const Value t14584 = B13_13835; ({ const Value t14585[] = {x_13850, Value(1.85), Value(0.7), Value(0.42), call(warm16_13838, undefined, nullptr, uint32_t(0))}; invoke(t14584, NM(244), SITE(9445), t14585, uint32_t(5)); }); });
(void)({ const Value t14586 = B13_13835; ({ const Value t14587[] = {listed({listed({listed({add(x_13850, Value(0.35)), Value(1.85)}), listed({add(x_13850, Value(0.35)), Value(2.27)})})})}; invoke(t14586, NM(275), SITE(9446), t14587, uint32_t(1)); }); });
}
}
(void)({ const Value t14588[] = {B13_13835, look7_13836, P15_13837, a2_13841, b_13842, Value(2.7), Value(1.15)}; call(G.lid_1338, undefined, t14588, uint32_t(7)); });
(void)({ const Value t14589 = B13_13835; ({ const Value t14590[] = {Value((num(add(a2_13841, Value((w_13843 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t14591 = K_13834; ({ const Value t14592[] = {({ const Value t14593[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_13837, undefined, t14593, uint32_t(1)); })}; invoke(t14591, NM(262), SITE(9447), t14592, uint32_t(1)); }); })}; invoke(t14589, NM(244), SITE(9448), t14590, uint32_t(5)); }); });
Value wc2_13845 = ({ const Value t14595 = ({ const Value t14594[] = {get(K_13834, NM(149), SITE(9449)), get(i_13839, NM(78), SITE(9450)), TX(758)}; call(G.wordAt_342, undefined, t14594, uint32_t(3)); }); truthy(t14595) ? t14595 : get(look7_13836, NM(406), SITE(9451)); });
(void)({ const Value t14596 = B13_13835; ({ const Value t14597[] = {wc2_13845, add(a2_13841, Value((w_13843 / 2.0))), Value(2.35), ({ const Value t14598[] = {wc2_13845, Value(2.0), Value(0.27)}; call(G.fitOf_351, undefined, t14598, uint32_t(3)); }), ({ const Value t14599 = K_13834; ({ const Value t14600[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t14599, NM(262), SITE(9452), t14600, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t14596, NM(39), SITE(9453), t14597, uint32_t(7)); }); });
(void)({ const Value t14601 = B13_13835; ({ const Value t14602[] = {add(b_13842, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t14603[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_13837, undefined, t14603, uint32_t(1)); })}; invoke(t14601, NM(244), SITE(9454), t14602, uint32_t(5)); }); });
(void)({ const Value t14604 = B13_13835; ({ const Value t14605[] = {listed({listed({listed({add(b_13842, Value(0.35)), Value(0.72)}), listed({add(b_13842, Value(0.35)), Value(0.94)}), listed({add(b_13842, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_13844)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t14604, NM(275), SITE(9455), t14605, uint32_t(4)); }); });
if (less(get(get(K_13834, NM(191), SITE(9456)), NM(223), SITE(9457)), Value(0.01), 1)) {
{
Value X_13851 = ({ const Value t14606 = B13_13835; ({ const Value t14607[] = {add(get(G.WC_1321, NM(899), SITE(9458)), Value(0.8))}; invoke(t14606, NM(113), SITE(9459), t14607, uint32_t(1)); }); }); Value Y_13852 = ({ const Value t14608 = B13_13835; ({ const Value t14609[] = {Value(2.3), get(G.WC_1321, NM(899), SITE(9460))}; invoke(t14608, NM(270), SITE(9461), t14609, uint32_t(2)); }); }); Value g_13853 = ({ const Value t14610 = c2_13840; ({ const Value t14611[] = {X_13851, Y_13852, Value(0.0), X_13851, Y_13852, Value((3.4 * num(m3_13844)))}; invoke(t14610, NM(44), SITE(9462), t14611, uint32_t(6)); }); });
(void)({ const Value t14612 = g_13853; ({ const Value t14613[] = {Value(0.0), ({ const Value t14614 = K_13834; ({ const Value t14615[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_13834, NM(191), SITE(9463)), NM(223), SITE(9464)))))}; invoke(t14614, NM(262), SITE(9465), t14615, uint32_t(2)); }); })}; invoke(t14612, NM(45), SITE(9466), t14613, uint32_t(2)); }); });
(void)({ const Value t14616 = g_13853; ({ const Value t14617[] = {Value(1.0), ({ const Value t14618 = K_13834; ({ const Value t14619[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t14618, NM(262), SITE(9467), t14619, uint32_t(2)); }); })}; invoke(t14616, NM(45), SITE(9468), t14617, uint32_t(2)); }); });
(void)({ const Value t14620 = g_13853; set(c2_13840, NM(27), t14620, SITE(9469)); t14620; });
(void)({ const Value t14621 = c2_13840; ({ const Value t14622[] = {Value((num(X_13851) - (3.4 * num(m3_13844)))), Value((num(Y_13852) - (3.4 * num(m3_13844)))), Value((6.8 * num(m3_13844))), Value((6.8 * num(m3_13844)))}; invoke(t14621, NM(46), SITE(9470), t14622, uint32_t(4)); }); });
}
}
return undefined;
}
Value w966(const Call& c) { (void)c;  return Value(f966(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 34647
Value w1073(const Call& c) { (void)c;   const Value S37_14106 = c.fn->held_()[0];  Value a2_14113 = c[0]; 
const Value t16132 = listOf(f1072(S37_14106)); Value p_14114 = element(t16132, 0.0); Value q2_14115 = element(t16132, 1.0);
return ({ const Value t16133 = a2_14113; ({ const Value t16134[] = {p_14114, ({ const Value t16135 = S37_14106; ({ const Value t16136[] = {Value(5.0), Value(10.0)}; invoke(t16135, NM(145), SITE(10356), t16136, uint32_t(2)); }); }), made(SHAPE(119), {q2_14115})}; invoke(t16133, NM(962), SITE(10357), t16134, uint32_t(3)); }); });
}
// function 34761
Value w1091(const Call& c) { (void)c;     Value a2_14150 = c[0]; 
return ({ const Value t16360 = a2_14150; ({ const Value t16361[] = {TX(1024), Value(3.0)}; invoke(t16360, NM(962), SITE(10525), t16361, uint32_t(2)); }); });
}
// function 34818
static Sleeper g1108(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14181 = c[0]; 
Value a2_14182 = ({ const Value t16496 = S37_14181; ({ const Value t16497[] = {TX(778), TX(13)}; invoke(t16496, NM(960), SITE(10613), t16497, uint32_t(2)); }); });
(void)({ const Value t16498 = TX(1140); set(a2_14182, NM(58), t16498, SITE(10614)); t16498; });
(void)(co_await Each{({ const Value t16499 = a2_14182; ({ const Value t16500[] = {get(S37_14181, NM(7), SITE(10615)), get(S37_14181, NM(138), SITE(10616))}; invoke(t16499, NM(958), SITE(10617), t16500, uint32_t(2)); }); })});
(void)({ const double t16501 = 1.0; set(a2_14182, NM(144), Value(t16501), SITE(10618)); t16501; });
(void)({ const Value t16502 = S37_14181; ({ const Value t16503[] = {({ const Value t16504 = a2_14182; ({ const Value t16505[] = {TX(769), Value(6.0), made(SHAPE(119), {TX(1140)})}; invoke(t16504, NM(962), SITE(10619), t16505, uint32_t(3)); }); })}; invoke(t16502, NM(342), SITE(10620), t16503, uint32_t(1)); }); });
Value m3_14183 = ({ const Value t16506 = S37_14181; ({ const Value t16507[] = {TX(1141), null, made(SHAPE(233), {add(element(get(S37_14181, NM(347), SITE(10621)), 1.0), Value(1.0)), Value((num(get(S37_14181, NM(138), SITE(10622))) - 0.1)), Value((-1.0))})}; invoke(t16506, NM(961), SITE(10623), t16507, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16508 = m3_14183; ({ const Value t16509[] = {add(get(S37_14181, NM(7), SITE(10624)), Value(1.0)), Value((num(get(S37_14181, NM(138), SITE(10625))) - 0.1)), made(SHAPE(208), {Value(2.6)})}; invoke(t16508, NM(958), SITE(10626), t16509, uint32_t(3)); }); })});
(void)({ const Value t16510 = TX(675); set(m3_14183, NM(986), t16510, SITE(10627)); t16510; });
(void)({ const Value t16511 = S37_14181; ({ const Value t16512[] = {TX(674), Value((-14.0)), m3_14183}; invoke(t16511, NM(943), SITE(10628), t16512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16513 = S37_14181; ({ const Value t16514[] = {Value(2.0)}; invoke(t16513, NM(894), SITE(10629), t16514, uint32_t(1)); }); })});
(void)({ const Value t16515 = TX(1141); set(m3_14183, NM(986), t16515, SITE(10630)); t16515; });
(void)(co_await Each{({ const Value t16516 = m3_14183; ({ const Value t16517[] = {add(get(S37_14181, NM(7), SITE(10631)), Value(0.3)), Value((num(get(S37_14181, NM(138), SITE(10632))) - 0.1)), made(SHAPE(208), {Value(3.0)})}; invoke(t16516, NM(958), SITE(10633), t16517, uint32_t(3)); }); })});
(void)({ const Value t16518 = ({ 0.0; undefined; }); set(a2_14182, NM(58), t16518, SITE(10634)); t16518; });
(void)({ const Value t16519 = S37_14181; ({ const Value t16520[] = {TX(1090), Value((-14.0)), a2_14182}; invoke(t16519, NM(943), SITE(10635), t16520, uint32_t(3)); }); });
(void)({ const Value t16521 = S37_14181; ({ const Value t16522[] = {({ const Value t16523 = a2_14182; ({ const Value t16524[] = {TX(1031), Value(2.0)}; invoke(t16523, NM(962), SITE(10636), t16524, uint32_t(2)); }); })}; invoke(t16521, NM(342), SITE(10637), t16522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16525 = m3_14183; ({ const Value t16526[] = {add(get(S37_14181, NM(7), SITE(10638)), Value(3.4)), Value((num(get(S37_14181, NM(138), SITE(10639))) - 0.1)), made(SHAPE(208), {Value(3.4)})}; invoke(t16525, NM(958), SITE(10640), t16526, uint32_t(3)); }); })});
(void)({ const Value t16527 = TX(675); set(m3_14183, NM(986), t16527, SITE(10641)); t16527; });
(void)({ const double t16528 = 1.0; set(m3_14183, NM(804), Value(t16528), SITE(10642)); t16528; });
(void)(co_await Each{({ const Value t16529 = S37_14181; ({ const Value t16530[] = {({ const Value t16531 = S37_14181; ({ const Value t16532[] = {Value(4.0), Value(8.0)}; invoke(t16531, NM(145), SITE(10643), t16532, uint32_t(2)); }); })}; invoke(t16529, NM(894), SITE(10644), t16530, uint32_t(1)); }); })});
(void)({ const double t16533 = 0.0; set(m3_14183, NM(804), Value(t16533), SITE(10645)); t16533; });
(void)(co_await Each{({ const Value t16534 = a2_14182; ({ const Value t16535[] = {TX(826), Value(2.4)}; invoke(t16534, NM(962), SITE(10646), t16535, uint32_t(2)); }); })});
(void)({ const Value t16536 = TX(1141); set(m3_14183, NM(986), t16536, SITE(10647)); t16536; });
(void)({ const Value t16537 = S37_14181; ({ const Value t16538[] = {({ const Value t16539 = Value(function(w1109, "", 0, {m3_14183, S37_14181}, 0)); call(t16539, undefined, nullptr, uint32_t(0)); })}; invoke(t16537, NM(342), SITE(10648), t16538, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16540 = a2_14182; ({ const Value t16541[] = {Value((-1.0))}; invoke(t16540, NM(964), SITE(10649), t16541, uint32_t(1)); }); })});
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 35024
Value w1139(const Call& c) { (void)c;     Value S37_14248 = c[0]; 
return ({ const Value t16928 = S37_14248; ({ const Value t16929[] = {Value(3.0), Value(4.0)}; invoke(t16928, NM(959), SITE(10935), t16929, uint32_t(2)); }); });
}
// function 35026
Value w1141(const Call& c) { (void)c;     Value S38_14251 = c[0]; 
return ({ Obj* t16963 = object(6); copyInto(t16963, ({ const Value t16964 = S38_14251; ({ const Value t16965[] = {({ const Value t16966 = S38_14251; ({ const Value t16967[] = {TX(766), TX(991), TX(40), TX(765)}; invoke(t16966, NM(959), SITE(10953), t16967, uint32_t(4)); }); })}; invoke(t16964, NM(949), SITE(10954), t16965, uint32_t(1)); }); })); t16963->put(NM(103), Value(2.0)); t16963->put(NM(104), TX(1151)); t16963->put(NM(91), TX(1152)); t16963->put(NM(97), TX(1153)); t16963->put(NM(93), Value(1.0)); Value{t16963}; });
}
// function 36020
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14537 = c[0]; 
Value w_14538 = ({ const Value t19101 = S37_14537; ({ const Value t19102[] = {TX(765), TX(13)}; invoke(t19101, NM(960), SITE(12368), t19102, uint32_t(2)); }); }); Value t_14539 = ({ const Value t19103 = S37_14537; ({ const Value t19104[] = {({ Obj* t19105 = object(2); copyInto(t19105, ({ const Value t19106 = S37_14537; ({ const Value t19107[] = {TX(1240)}; invoke(t19106, NM(949), SITE(12369), t19107, uint32_t(1)); }); })); t19105->put(NM(706), Value(0.0)); Value{t19105}; }), TX(9)}; invoke(t19103, NM(960), SITE(12370), t19104, uint32_t(2)); }); });
(void)({ const double t19108 = 1.0; set(w_14538, NM(166), Value(t19108), SITE(12371)); t19108; });
(void)(co_await Each{({ const Value t19109 = S37_14537; ({ const Value t19110[] = {({ const Value t19111 = w_14538; ({ const Value t19112[] = {get(S37_14537, NM(7), SITE(12372)), get(S37_14537, NM(138), SITE(12373))}; invoke(t19111, NM(958), SITE(12374), t19112, uint32_t(2)); }); }), ({ const Value t19113 = t_14539; ({ const Value t19114[] = {add(get(S37_14537, NM(7), SITE(12375)), Value(1.2)), get(S37_14537, NM(138), SITE(12376))}; invoke(t19113, NM(958), SITE(12377), t19114, uint32_t(2)); }); })}; invoke(t19109, NM(299), SITE(12378), t19110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19115 = t_14539; ({ const Value t19116[] = {add(get(S37_14537, NM(7), SITE(12379)), Value(0.5)), get(S37_14537, NM(138), SITE(12380)), made(SHAPE(219), {Value(true)})}; invoke(t19115, NM(958), SITE(12381), t19116, uint32_t(3)); }); })});
(void)({ const Value t19117 = S37_14537; ({ const Value t19118[] = {TX(1090), Value((-10.0)), w_14538}; invoke(t19117, NM(943), SITE(12382), t19118, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19119 = S37_14537; ({ const Value t19120[] = {({ const Value t19121 = t_14539; ({ const Value t19122[] = {TX(1032), Value(1.6), made(SHAPE(210), {Value((-1.0))})}; invoke(t19121, NM(962), SITE(12383), t19122, uint32_t(3)); }); }), ({ const Value t19123 = w_14538; ({ const Value t19124[] = {TX(1032), Value(1.6), made(SHAPE(210), {Value(1.0)})}; invoke(t19123, NM(962), SITE(12384), t19124, uint32_t(3)); }); })}; invoke(t19119, NM(299), SITE(12385), t19120, uint32_t(2)); }); })});
if (truthy(({ const Value t19125 = S37_14537; ({ const Value t19126[] = {Value(0.55)}; invoke(t19125, NM(253), SITE(12386), t19126, uint32_t(1)); }); }))) {
{
(void)({ const Value t19127 = S37_14537; ({ const Value t19128[] = {TX(1088), Value((-12.0)), w_14538}; invoke(t19127, NM(943), SITE(12387), t19128, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19129 = S37_14537; ({ const Value t19130[] = {({ const Value t19131 = w_14538; ({ const Value t19132[] = {TX(1251), Value(1.0), made(SHAPE(210), {Value(1.0)})}; invoke(t19131, NM(962), SITE(12388), t19132, uint32_t(3)); }); }), ({ const Value t19133 = t_14539; ({ const Value t19134[] = {TX(1031), Value(1.0)}; invoke(t19133, NM(962), SITE(12389), t19134, uint32_t(2)); }); })}; invoke(t19129, NM(299), SITE(12390), t19130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19135 = S37_14537; ({ const Value t19136[] = {({ const Value t19137 = w_14538; ({ const Value t19138[] = {TX(1251), Value(1.2), made(SHAPE(210), {Value(1.0)})}; invoke(t19137, NM(962), SITE(12391), t19138, uint32_t(3)); }); }), ({ const Value t19139 = t_14539; ({ const Value t19140[] = {TX(1109), Value(1.6)}; invoke(t19139, NM(962), SITE(12392), t19140, uint32_t(2)); }); })}; invoke(t19135, NM(299), SITE(12393), t19136, uint32_t(2)); }); })});
(void)({ const Value t19141 = S37_14537; ({ const Value t19142[] = {({ const Value t19143 = t_14539; ({ const Value t19144[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19143, NM(964), SITE(12394), t19144, uint32_t(2)); }); })}; invoke(t19141, NM(342), SITE(12395), t19142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19145 = w_14538; ({ const Value t19146[] = {TX(780), Value(2.0)}; invoke(t19145, NM(962), SITE(12396), t19146, uint32_t(2)); }); })});
(void)({ const Value t19147 = S37_14537; ({ const Value t19148[] = {TX(1069), Value((-14.0)), w_14538}; invoke(t19147, NM(943), SITE(12397), t19148, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19149 = w_14538; ({ const Value t19150[] = {TX(856), Value(3.0)}; invoke(t19149, NM(962), SITE(12398), t19150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19151 = w_14538; ({ const Value t19152[] = {Value(1.0)}; invoke(t19151, NM(964), SITE(12399), t19152, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t19153 = 0.0; set(w_14538, NM(166), Value(t19153), SITE(12400)); t19153; });
(void)({ const double t19154 = 1.0; set(t_14539, NM(166), Value(t19154), SITE(12401)); t19154; });
Value h4_14540 = ({ const Value t19155 = S37_14537; ({ const Value t19156[] = {({ const Value t19157 = S37_14537; ({ const Value t19158[] = {TX(1047), TX(766), TX(853), TX(812)}; invoke(t19157, NM(959), SITE(12402), t19158, uint32_t(4)); }); }), TX(9), get(S37_14537, NM(138), SITE(12403))}; invoke(t19155, NM(960), SITE(12404), t19156, uint32_t(3)); }); }); Value d_14541 = ({ const Value t19164 = ({ const Value t19159 = S37_14537; ({ const Value t19160[] = {Value(0.5)}; invoke(t19159, NM(253), SITE(12405), t19160, uint32_t(1)); }); }); !truthy(t19164) ? t19164 : ({ const Value t19161 = S37_14537; ({ const Value t19162[] = {({ const Value t19163[] = {S37_14537}; call(G.breed_1369, undefined, t19163, uint32_t(1)); }), h4_14540}; invoke(t19161, NM(961), SITE(12406), t19162, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t19165 = S37_14537; ({ const Value t19166[] = {({ const Value t19167 = t_14539; ({ const Value t19168[] = {Value((num(element(get(S37_14537, NM(347), SITE(12407)), 1.0)) - 1.0)), get(S37_14537, NM(138), SITE(12408)), made(SHAPE(219), {Value(true)})}; invoke(t19167, NM(958), SITE(12409), t19168, uint32_t(3)); }); }), ({ const Value t19169 = h4_14540; ({ const Value t19170[] = {Value((num(element(get(S37_14537, NM(347), SITE(12410)), 1.0)) - 2.4)), get(S37_14537, NM(138), SITE(12411))}; invoke(t19169, NM(958), SITE(12412), t19170, uint32_t(2)); }); })}; invoke(t19165, NM(299), SITE(12413), t19166, uint32_t(2)); }); })});
if (truthy(d_14541)) {
{
(void)({ const bool t19172 = ({ const bool t19171 = true; set(d_14541, NM(498), Value(t19171), SITE(12414)); t19171; }); set(d_14541, NM(963), Value(t19172), SITE(12415)); t19172; });
(void)({ const Value t19173[] = {S37_14537, d_14541, Value((-8.0))}; call(G.bark_1370, undefined, t19173, uint32_t(3)); });
}
}
(void)({ const Value t19174 = S37_14537; ({ const Value t19175[] = {TX(1156), Value((-8.0)), h4_14540}; invoke(t19174, NM(943), SITE(12416), t19175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19176 = S37_14537; ({ const Value t19177[] = {({ const Value t19178 = t_14539; ({ const Value t19179[] = {TX(1109), Value(2.0)}; invoke(t19178, NM(962), SITE(12417), t19179, uint32_t(2)); }); }), ({ const Value t19180 = h4_14540; ({ const Value t19181[] = {TX(856), Value(2.0)}; invoke(t19180, NM(962), SITE(12418), t19181, uint32_t(2)); }); })}; invoke(t19176, NM(299), SITE(12419), t19177, uint32_t(2)); }); })});
(void)({ const double t19182 = 0.0; set(t_14539, NM(166), Value(t19182), SITE(12420)); t19182; });
(void)({ const double t19183 = 1.0; set(h4_14540, NM(166), Value(t19183), SITE(12421)); t19183; });
(void)({ const Value t19184 = S37_14537; ({ const Value t19185[] = {({ const Value t19186 = t_14539; ({ const Value t19187[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19186, NM(964), SITE(12422), t19187, uint32_t(2)); }); })}; invoke(t19184, NM(342), SITE(12423), t19185, uint32_t(1)); }); });
if (truthy(d_14541)) {
(void)({ const bool t19189 = ({ const bool t19188 = false; set(d_14541, NM(498), Value(t19188), SITE(12424)); t19188; }); set(d_14541, NM(963), Value(t19189), SITE(12425)); t19189; });
}
(void)(co_await Each{({ const Value t19190 = h4_14540; ({ const Value t19191[] = {add(get(S37_14537, NM(7), SITE(12426)), Value(0.8)), get(S37_14537, NM(138), SITE(12427))}; invoke(t19190, NM(958), SITE(12428), t19191, uint32_t(2)); }); })});
(void)({ const double t19192 = 0.0; set(h4_14540, NM(166), Value(t19192), SITE(12429)); t19192; });
(void)({ const double t19193 = 1.0; set(w_14538, NM(166), Value(t19193), SITE(12430)); t19193; });
(void)(co_await Each{({ const Value t19194 = S37_14537; ({ const Value t19195[] = {({ const Value t19196 = w_14538; ({ const Value t19197[] = {TX(1219), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t19196, NM(962), SITE(12431), t19197, uint32_t(3)); }); }), ({ const Value t19198 = h4_14540; ({ const Value t19199[] = {TX(1219), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t19198, NM(962), SITE(12432), t19199, uint32_t(3)); }); })}; invoke(t19194, NM(299), SITE(12433), t19195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19200 = S37_14537; ({ const Value t19201[] = {({ const Value t19202 = w_14538; ({ const Value t19203[] = {Value((-1.0))}; invoke(t19202, NM(964), SITE(12434), t19203, uint32_t(1)); }); }), ({ const Value t19204 = h4_14540; ({ const Value t19205[] = {Value(1.0)}; invoke(t19204, NM(964), SITE(12435), t19205, uint32_t(1)); }); })}; invoke(t19200, NM(299), SITE(12436), t19201, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36720
static Sleeper g1344(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14722 = c.fn->held_()[0]; const Value i_14723 = c.fn->held_()[1]; const Value l_14718 = c.fn->held_()[2]; const Value S37_14716 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20474 = a2_14722; ({ const Value t20475[] = {Value(({ double t20476 = (num(get(G.WC_1321, NM(899), SITE(13289))) - 1.1); (t20476 - (num(i_14723) * 0.75)); })), get(G.Z_1366, NM(366), SITE(13290))}; invoke(t20474, NM(958), SITE(13291), t20475, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_14724 = lengthOf(({ const Value t20478 = l_14718; ({ const Value t20479[] = {Value(function(w1345, "", 1, {a2_14722}, 2))}; invoke(t20478, NM(53), SITE(13292), t20479, uint32_t(1)); }); }), SITE(13293));
if (!truthy(k_14724)) {
break;
}
(void)(co_await Each{({ const Value t20480 = a2_14722; ({ const Value t20481[] = {({ const Value t20482 = S37_14716; ({ const Value t20483[] = {TX(69), TX(801), TX(68), TX(1045)}; invoke(t20482, NM(959), SITE(13294), t20483, uint32_t(4)); }); }), ({ const Value t20484 = S37_14716; ({ const Value t20485[] = {Value(2.0), Value(4.0)}; invoke(t20484, NM(145), SITE(13295), t20485, uint32_t(2)); }); })}; invoke(t20480, NM(962), SITE(13296), t20481, uint32_t(2)); }); })});
double to_14725 = (({ double t20486 = (num(get(G.WC_1321, NM(899), SITE(13297))) - 1.1); (t20486 - (num(k_14724) * 0.75)); }) + 0.75);
if (((to_14725 - num(get(a2_14722, NM(7), SITE(13298)))) > 0.3)) {
(void)(co_await Each{({ const Value t20487 = a2_14722; ({ const Value t20488[] = {Value(to_14725), get(G.Z_1366, NM(366), SITE(13299))}; invoke(t20487, NM(958), SITE(13300), t20488, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t20489[] = {S37_14716, a2_14722, ({ const Value t20490 = S37_14716; ({ const Value t20491[] = {Value(9.0), Value(18.0)}; invoke(t20490, NM(145), SITE(13301), t20491, uint32_t(2)); }); })}; call(G.toilet_6524, undefined, t20489, uint32_t(3)); })});
(void)({ const bool t20492 = true; set(a2_14722, NM(898), Value(t20492), SITE(13302)); t20492; });
(void)({ const Value t20493 = a2_14722; const Value t20495 = get(t20493, NM(7), SITE(13303)); const Value t20496 = add(t20495, Value(0.1)); set(t20493, NM(7), t20496, SITE(13304)); t20496; });
(void)(co_await Each{({ const Value t20497 = a2_14722; ({ const Value t20498[] = {add(get(a2_14722, NM(7), SITE(13305)), Value(0.8)), get(G.Z_1366, NM(141), SITE(13306))}; invoke(t20497, NM(958), SITE(13307), t20498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20499 = a2_14722; ({ const Value t20500[] = {Value(1.0)}; invoke(t20499, NM(964), SITE(13308), t20500, uint32_t(1)); }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37140
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14865 = c[0]; 
Value T5_14866 = ({ const Value t21418 = get(S37_14865, NM(909), SITE(13916)); ({ const Value t21419[] = {S37_14865, get(S37_14865, NM(7), SITE(13917))}; invoke(t21418, NM(999), SITE(13918), t21419, uint32_t(2)); }); });
if (!truthy(T5_14866)) {
co_return undefined;
}
double z_14867 = (G.TZ_1320 - 0.05); Value o_14868 = ({ const Value t21420 = S37_14865; ({ const Value t21421[] = {({ const Value t21422 = S37_14865; ({ const Value t21423[] = {TX(40), TX(766), TX(815)}; invoke(t21422, NM(959), SITE(13919), t21423, uint32_t(3)); }); }), TX(13)}; invoke(t21420, NM(960), SITE(13920), t21421, uint32_t(2)); }); }); Value g_14869 = ({ const Value t21424 = S37_14865; ({ const Value t21425[] = {TX(789), null, made(SHAPE(233), {add(get(o_14868, NM(7), SITE(13921)), Value(2.4)), Value(z_14867), Value(1.0)})}; invoke(t21424, NM(961), SITE(13922), t21425, uint32_t(3)); }); });
(void)({ const Value t21426 = S37_14865; ({ const Value t21427[] = {TX(789), Value((-18.0)), g_14869}; invoke(t21426, NM(943), SITE(13923), t21427, uint32_t(3)); }); });
(void)({ const Value t21428 = S37_14865; ({ const Value t21429[] = {({ const Value t21430 = o_14868; ({ const Value t21431[] = {Value((num(get(T5_14866, NM(7), SITE(13924))) - 3.4)), Value(z_14867), made(SHAPE(208), {Value(0.75)})}; invoke(t21430, NM(958), SITE(13925), t21431, uint32_t(3)); }); })}; invoke(t21428, NM(342), SITE(13926), t21429, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21432 = g_14869; ({ const Value t21433[] = {Value((num(get(T5_14866, NM(7), SITE(13927))) - 1.75)), Value(z_14867), made(SHAPE(208), {Value(0.95)})}; invoke(t21432, NM(958), SITE(13928), t21433, uint32_t(3)); }); })});
(void)({ const double t21434 = 1.0; set(g_14869, NM(121), Value(t21434), SITE(13929)); t21434; });
(void)(co_await Each{({ const Value t21435 = S37_14865; ({ const Value t21436[] = {Value(1.6)}; invoke(t21435, NM(894), SITE(13930), t21436, uint32_t(1)); }); })});
(void)({ const Value t21437 = ({ 0.0; undefined; }); set(g_14869, NM(121), t21437, SITE(13931)); t21437; });
(void)(co_await Each{({ const Value t21438[] = {S37_14865, g_14869, Value((num(get(T5_14866, NM(7), SITE(13932))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6516, undefined, t21438, uint32_t(5)); })});
(void)(co_await Each{({ const Value t21439 = S37_14865; ({ const Value t21440[] = {Value(1.2)}; invoke(t21439, NM(894), SITE(13933), t21440, uint32_t(1)); }); })});
(void)({ const double t21441 = 1.0; set(g_14869, NM(121), Value(t21441), SITE(13934)); t21441; });
(void)({ const Value t21442 = S37_14865; ({ const Value t21443[] = {TX(789), Value((-14.0)), g_14869}; invoke(t21442, NM(943), SITE(13935), t21443, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21444 = S37_14865; ({ const Value t21445[] = {({ const Value t21446 = S37_14865; ({ const Value t21447[] = {Value(2.5), Value(4.0)}; invoke(t21446, NM(145), SITE(13936), t21447, uint32_t(2)); }); })}; invoke(t21444, NM(894), SITE(13937), t21445, uint32_t(1)); }); })});
(void)({ const Value t21448 = ({ 0.0; undefined; }); set(g_14869, NM(121), t21448, SITE(13938)); t21448; });
Value b_14870 = ({ const Value t21449 = S37_14865; ({ const Value t21450[] = {TX(778), TX(9)}; invoke(t21449, NM(960), SITE(13939), t21450, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21451 = b_14870; ({ const Value t21452[] = {add(get(T5_14866, NM(7), SITE(13940)), Value(2.7)), Value(z_14867)}; invoke(t21451, NM(958), SITE(13941), t21452, uint32_t(2)); }); })});
(void)({ const double t21453 = (-1.0); set(b_14870, NM(144), Value(t21453), SITE(13942)); t21453; });
(void)(co_await Each{({ const Value t21454 = S37_14865; ({ const Value t21455[] = {({ const Value t21456 = b_14870; ({ const Value t21457[] = {TX(714), ({ const Value t21458 = S37_14865; ({ const Value t21459[] = {Value(4.0), Value(7.0)}; invoke(t21458, NM(145), SITE(13943), t21459, uint32_t(2)); }); }), made(SHAPE(119), {TX(68)})}; invoke(t21456, NM(962), SITE(13944), t21457, uint32_t(3)); }); }), ({ const Value t21460 = Value(function(w1397, "", 0, {S37_14865, g_14869}, 0)); call(t21460, undefined, nullptr, uint32_t(0)); })}; invoke(t21454, NM(299), SITE(13945), t21455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21461 = o_14868; ({ const Value t21462[] = {TX(830), Value(1.6), made(SHAPE(210), {Value(1.0)})}; invoke(t21461, NM(962), SITE(13946), t21462, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21463 = S37_14865; ({ const Value t21464[] = {({ const Value t21465 = S37_14865; ({ const Value t21466[] = {Value(2.0), Value(5.0)}; invoke(t21465, NM(145), SITE(13947), t21466, uint32_t(2)); }); })}; invoke(t21463, NM(894), SITE(13948), t21464, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21467 = o_14868; ({ const Value t21468[] = {TX(1063), Value(1.6), made(SHAPE(210), {Value(1.0)})}; invoke(t21467, NM(962), SITE(13949), t21468, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21469 = o_14868; ({ const Value t21470[] = {TX(886), Value(1.5)}; invoke(t21469, NM(962), SITE(13950), t21470, uint32_t(2)); }); })});
(void)({ const double t21471 = (-1.0); set(g_14869, NM(144), Value(t21471), SITE(13951)); t21471; });
(void)(co_await Each{({ const Value t21472 = S37_14865; ({ const Value t21473[] = {Value(0.6)}; invoke(t21472, NM(894), SITE(13952), t21473, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21474[] = {S37_14865, g_14869, Value((num(get(T5_14866, NM(7), SITE(13953))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6516, undefined, t21474, uint32_t(5)); })});
(void)(co_await Each{({ const Value t21475 = S37_14865; ({ const Value t21476[] = {Value(0.5)}; invoke(t21475, NM(894), SITE(13954), t21476, uint32_t(1)); }); })});
(void)({ const Value t21477 = S37_14865; ({ const Value t21478[] = {({ const Value t21479 = b_14870; ({ const Value t21480[] = {Value(1.0)}; invoke(t21479, NM(964), SITE(13955), t21480, uint32_t(1)); }); })}; invoke(t21477, NM(342), SITE(13956), t21478, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21481 = S37_14865; ({ const Value t21482[] = {({ const Value t21483 = o_14868; ({ const Value t21484[] = {Value((-1.0)), made(SHAPE(208), {Value(0.9)})}; invoke(t21483, NM(964), SITE(13957), t21484, uint32_t(2)); }); }), ({ const Value t21485 = Value(function(w1398, "", 0, {S37_14865, g_14869}, 0)); call(t21485, undefined, nullptr, uint32_t(0)); })}; invoke(t21481, NM(299), SITE(13958), t21482, uint32_t(2)); }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lean 42925
Value f1610(Value folds3_15801, Value axles_15802, double W9_15803, double H6_15804, double s2_15805, double x02_15806, Value high4_15807) { Globals& G = *now_; 
Value E2_15808 = ({ const Value t25368[] = {Value((W9_15803 * H6_15804))}; construct(global(NM(539), SITE(16821)), t25368, uint32_t(1)); });
if (!truthy(({ Value t25370; t25370 = ({ const Value t25371 = folds3_15801; if (t25371.none()) goto L25369; lengthOf(t25371, SITE(16822)); }); L25369: t25370; }))) {
return E2_15808;
}
Value all6_15809 = ({ const Value t25374 = ({ const Value t25372 = folds3_15801; ({ const Value t25373[] = {Value(function(w1611, "", 1, {}, 2))}; invoke(t25372, NM(500), SITE(16823), t25373, uint32_t(1)); }); }); ({ const Value t25375[] = {Value(function(w1613, "", 2, {}, 2))}; invoke(t25374, NM(68), SITE(16824), t25375, uint32_t(1)); }); }); Value one9_15810 = Value(array());
for (Walk t25376(all6_15809); t25376.next();) { Value f3_15815 = t25376.now();
{
const Value t25377 = listOf(element(get(f3_15815, NM(191), SITE(16825)), 0.0)); Value x_15816 = element(t25377, 0.0); Value y_15817 = element(t25377, 1.0); Value g_15818 = ({ const Value t25378 = one9_15810; ({ const Value t25379[] = {Value(function(w1614, "", 1, {f3_15815, x_15816, y_15817}, 2))}; invoke(t25378, NM(380), SITE(16826), t25379, uint32_t(1)); }); });
if (truthy(g_15818)) {
{
(void)({ const Value t25383 = ({ Arr* t25380 = array(2); spread(t25380, ({ const Value t25381 = get(g_15818, NM(191), SITE(16827)); ({ const Value t25382[] = {Value(function(w1615, "", 1, {x_15816}, 2))}; invoke(t25381, NM(53), SITE(16828), t25382, uint32_t(1)); }); })); spread(t25380, get(f3_15815, NM(191), SITE(16829))); Value{t25380}; }); set(g_15818, NM(191), t25383, SITE(16830)); t25383; });
(void)({ const double t25385 = (num(({ Value t25384 = get(g_15818, NM(163), SITE(16831)); add(t25384, get(f3_15815, NM(163), SITE(16832))); })) / 2.0); set(g_15818, NM(163), Value(t25385), SITE(16833)); t25385; });
}
} else {
(void)({ const Value t25386 = one9_15810; ({ const Value t25387[] = {({ Obj* t25388 = object(1); copyInto(t25388, f3_15815); Value{t25388}; })}; invoke(t25386, NM(2), SITE(16834), t25387, uint32_t(1)); }); });
}
}
}
for (Walk t25389(one9_15810); t25389.next();) { const Value t25390 = t25389.now(); needObject(t25390); Value L3_15821 = get(t25390, NM(191), SITE(16835)); Value k_15822 = get(t25390, NM(163), SITE(16836)); Value arch4_15823 = get(t25390, NM(1068), SITE(16837));
{
if (less(lengthOf(L3_15821, SITE(16838)), Value(2.0), 0)) {
continue;
}
Value xs_15824 = ({ const Value t25391 = L3_15821; ({ const Value t25392[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t25391, NM(16), SITE(16839), t25392, uint32_t(1)); }); }); double lo_15825 = num(({ const Value t25393 = global(NM(14), SITE(16840)); ({ Arr* t25394 = array(1); spread(t25394, xs_15824); const Value t25394r = invoke(t25393, NM(251), SITE(16841), t25394->a, uint32_t(t25394->n)); keep(t25394); t25394r; }); })); double hi_15826 = num(({ const Value t25395 = global(NM(14), SITE(16842)); ({ Arr* t25396 = array(1); spread(t25396, xs_15824); const Value t25396r = invoke(t25395, NM(250), SITE(16843), t25396->a, uint32_t(t25396->n)); keep(t25396); t25396r; }); })); double fade_15827 = ({ const double t25397 = Jmin(16.0, ((hi_15826 - lo_15825) * 0.3)); truthy(t25397) ? t25397 : 1.0; }); Value best2_15828 = ({ const Value t25399 = ({ const Value t25398[] = {Value((W9_15803 * H6_15804))}; construct(global(NM(539), SITE(16844)), t25398, uint32_t(1)); }); ({ const Value t25400[] = {Value(0.0)}; invoke(t25399, NM(181), SITE(16845), t25400, uint32_t(1)); }); }); Value D10_15829 = ({ const Value t25402 = ({ const Value t25401[] = {Value((W9_15803 * H6_15804))}; construct(global(NM(539), SITE(16846)), t25401, uint32_t(1)); }); ({ const Value t25403[] = {Value(1000000000.0)}; invoke(t25402, NM(181), SITE(16847), t25403, uint32_t(1)); }); });
{ double n3_15831 = 1.0;
for (; ({ double t25405 = n3_15831; less(Value(t25405), lengthOf(L3_15821, SITE(16848)), 0); }); (n3_15831 = (n3_15831 + 1.0))) {
{
const Value t25406 = listOf(element(L3_15821, (n3_15831 - 1.0))); Value a2_15832 = element(t25406, 0.0); Value b_15833 = element(t25406, 1.0); const Value t25407 = listOf(element(L3_15821, n3_15831)); Value c2_15834 = element(t25407, 0.0); Value d_15835 = element(t25407, 1.0);
if (({ Value t25408 = a2_15832; less(t25408, c2_15834, 1); })) {
(void)({ const Value t25409 = listed({c2_15834, d_15835, a2_15832, b_15833}); const Value t25410 = listOf(t25409); a2_15832 = element(t25410, 0.0); b_15833 = element(t25410, 1.0); c2_15834 = element(t25410, 2.0); d_15835 = element(t25410, 3.0); t25409; });
}
double w_15836 = ({ Value t25411 = c2_15834; (num(t25411) - num(a2_15832)); });
if ((w_15836 < 0.02)) {
continue;
}
double cos11_15837 = (w_15836 / Jhypot(w_15836, ({ Value t25412 = d_15835; (num(t25412) - num(b_15833)); })));
if ((cos11_15837 < 0.3)) {
continue;
}
{ double X_15838 = Jmax(0.0, std::ceil(((num(a2_15832) - x02_15806) * s2_15805)));
for (; ({ double t25414 = X_15838; (t25414 <= Jmin((W9_15803 - 1.0), std::floor(((num(c2_15834) - x02_15806) * s2_15805)))); }); (X_15838 = (X_15838 + 1.0))) {
{
double x_15839 = (x02_15806 + (X_15838 / s2_15805)); Value y_15840 = ({ Value t25417 = b_15833; add(t25417, Value((({ double t25416 = ({ Value t25415 = d_15835; (num(t25415) - num(b_15833)); }); (t25416 * (x_15839 - num(a2_15832))); }) / w_15836))); });
double K_15841 = ({ double t25423 = ({ double t25421 = ({ double t25419 = (num(k_15822) * G.HOW2_1469); (t25419 * num(({ const Value t25418[] = {Value(((cos11_15837 - 0.3) / 0.5))}; call(G.soft_1471, undefined, t25418, uint32_t(1)); }))); }); (t25421 * num(({ const Value t25420[] = {Value(((x_15839 - lo_15825) / fade_15827))}; call(G.soft_1471, undefined, t25420, uint32_t(1)); }))); }); (t25423 * num(({ const Value t25422[] = {Value(((hi_15826 - x_15839) / fade_15827))}; call(G.soft_1471, undefined, t25422, uint32_t(1)); }))); });
if (truthy(arch4_15823)) {
for (Walk t25424(axles_15802); t25424.next();) { const Value t25425 = listOf(t25424.now()); Value wx_15844 = element(t25425, 0.0); Value r_15845 = element(t25425, 2.0);
{
double q2_15846 = (std::fabs((x_15839 - num(wx_15844))) / num(r_15845));
if ((q2_15846 < 1.25)) {
(void)(K_15841 = ({ double t25427 = K_15841; (t25427 * (1.0 - (2.0 * num(({ const Value t25426[] = {Value(((1.25 - q2_15846) / 0.25))}; call(G.soft_1471, undefined, t25426, uint32_t(1)); }))))); }));
}
}
}
}
double y02_15842 = Jmax(0.0, std::floor((((num(high4_15807) - num(y_15840)) - 30.0) * s2_15805))); double y12_15843 = Jmin((H6_15804 - 1.0), std::ceil((((num(high4_15807) - num(y_15840)) + 30.0) * s2_15805)));
{ double Y_15847 = y02_15842;
for (; (Y_15847 <= y12_15843); (Y_15847 = (Y_15847 + 1.0))) {
{
double e_15848 = (((num(high4_15807) - (Y_15847 / s2_15805)) - num(y_15840)) * cos11_15837); double m3_15849 = std::fabs(e_15848); double at15_15850 = ({ double t25429 = (Y_15847 * W9_15803); (t25429 + X_15838); });
if (less(Value(m3_15849), element(D10_15829, at15_15850), 0)) {
{
(void)({ const double t25430 = m3_15849; put(D10_15829, Value(at15_15850), Value(t25430)); t25430; });
(void)({ const double t25434 = ({ double t25433 = ({ double t25431 = (K_15841 * std::tanh((e_15848 / 0.55))); (t25431 * std::exp(((-m3_15849) / G.REACH2_1470))); }); (t25433 * num(({ const Value t25432[] = {Value(((30.0 - m3_15849) / 12.0))}; call(G.soft_1471, undefined, t25432, uint32_t(1)); }))); }); put(best2_15828, Value(at15_15850), Value(t25434)); t25434; });
}
}
}
} }
}
} }
}
} }
{ double n3_15851 = 0.0;
for (; ({ double t25436 = n3_15851; less(Value(t25436), lengthOf(E2_15808, SITE(16849)), 0); }); (n3_15851 = (n3_15851 + 1.0))) {
(void)({ const Value t25437 = E2_15808; const Value t25438 = Value(n3_15851); const Value t25439 = element(t25437, t25438); const Value t25440 = add(t25439, element(best2_15828, n3_15851)); put(t25437, t25438, t25440); t25440; });
} }
}
}
return E2_15808;
}
// put7 47646
Value f1727(Value q2_16785, Value f3_16786, Value w_16787, Value al_16788, Value base10_16741, Value ctx_16713, Value P15_16730, Value grey2_16752, Value edge5_16746, Value ink2_16732, double u_16739) { Globals& G = *now_; 
if (!truthy(q2_16785)) {
return undefined;
}
if (truthy(f3_16786)) {
{
(void)({ const Value t27337 = base10_16741; set(ctx_16713, NM(30), t27337, SITE(18088)); t27337; });
(void)({ const Value t27338 = f3_16786; set(ctx_16713, NM(27), t27338, SITE(18089)); t27338; });
(void)({ const Value t27339 = ctx_16713; ({ const Value t27340[] = {q2_16785}; invoke(t27339, NM(181), SITE(18090), t27340, uint32_t(1)); }); });
}
}
if (truthy(w_16787)) {
{
(void)f1726(w_16787, al_16788, u_16739, ctx_16713, base10_16741);
(void)({ const Value t27341 = (truthy(P15_16730) ? (((equal(q2_16785, G.hat_1548) || equal(q2_16785, G.visor_1549)) || equal(q2_16785, G.peak2_1550)) ? grey2_16752 : edge5_16746) : ink2_16732); set(ctx_16713, NM(178), t27341, SITE(18091)); t27341; });
(void)({ const Value t27342 = ctx_16713; ({ const Value t27343[] = {q2_16785}; invoke(t27342, NM(183), SITE(18092), t27343, uint32_t(1)); }); });
}
}
return undefined;
}
// coat_ 47787
Value f1742(Value q2_16854, double w_16855, double al_16856, Value c2_16857, Value P15_16730, Value fill_16733, Value base10_16741, Value ctx_16713, Value o_16718, Value lv_16726, Value d_16720, Value edge5_16746, Value grey2_16752, Value ink2_16732, double u_16739, Value sun_16735, Value lum2_16734, Value topL_16744, Value footL_16745, Value rgb11_16751) { 
if (!truthy(P15_16730)) {
return f1727(q2_16854, fill_16733, Value(w_16855), Value(al_16856), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
}
if (!truthy(q2_16854)) {
return undefined;
}
(void)({ const Value t27563 = base10_16741; set(ctx_16713, NM(30), t27563, SITE(18260)); t27563; });
(void)({ const Value t27565 = ({ const Value t27564 = c2_16857; truthy(t27564) ? t27564 : fill_16733; }); set(ctx_16713, NM(27), t27565, SITE(18261)); t27565; });
(void)({ const Value t27566 = ctx_16713; ({ const Value t27567[] = {q2_16854}; invoke(t27566, NM(181), SITE(18262), t27567, uint32_t(1)); }); });
{
Value m3_16858 = ({ const Value t27570 = ({ const Value t27568 = get(o_16718, NM(1077), SITE(18263)); !truthy(t27568) ? t27568 : lv_16726; }); !truthy(t27570) ? t27570 : ({ double t27569 = Jmin(3.0, (1500.0 / num(get(d_16720, NM(59), SITE(18264))))); f1639(q2_16854, d_16720, t27569, Value(((less(get(d_16720, NM(59), SITE(18265)), Value(800.0), 1) && !truthy(get(d_16720, NM(812), SITE(18266)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_16858)) {
(void)f1738(m3_16858, 1.0, ctx_16713, base10_16741, o_16718, P15_16730, sun_16735, lum2_16734);
} else {
(void)f1737(q2_16854, MISSING, ctx_16713, topL_16744, footL_16745, P15_16730, o_16718, rgb11_16751, lum2_16734, base10_16741);
}
}
(void)f1726(Value(w_16855), Value(al_16856), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27571 = edge5_16746; set(ctx_16713, NM(178), t27571, SITE(18267)); t27571; });
(void)({ const Value t27572 = ctx_16713; ({ const Value t27573[] = {q2_16854}; invoke(t27572, NM(183), SITE(18268), t27573, uint32_t(1)); }); });
return undefined;
}
// ring7 48056
Value f1757(double r0_16928, double r12_16929, Value f3_16930, Value ctx_16713) { Globals& G = *now_; 
(void)({ const Value t27894 = ctx_16713; invoke(t27894, NM(179), SITE(18538), nullptr, uint32_t(0)); });
(void)({ const Value t27895 = ctx_16713; ({ const Value t27896[] = {Value(0.0), Value(0.0), Value(r12_16929), Value(0.0), Value(G.TAU23_1530)}; invoke(t27895, NM(195), SITE(18539), t27896, uint32_t(5)); }); });
if (truthy(r0_16928)) {
{
(void)({ const Value t27897 = ctx_16713; ({ const Value t27898[] = {Value(r0_16928), Value(0.0)}; invoke(t27897, NM(186), SITE(18540), t27898, uint32_t(2)); }); });
(void)({ const Value t27899 = ctx_16713; ({ const Value t27900[] = {Value(0.0), Value(0.0), Value(r0_16928), Value(0.0), Value(G.TAU23_1530), Value(true)}; invoke(t27899, NM(195), SITE(18541), t27900, uint32_t(6)); }); });
}
}
(void)({ const Value t27901 = f3_16930; set(ctx_16713, NM(27), t27901, SITE(18542)); t27901; });
(void)({ const Value t27902 = ctx_16713; ({ const Value t27903[] = {TX(284)}; invoke(t27902, NM(181), SITE(18543), t27903, uint32_t(1)); }); });
return undefined;
}
// disc 48460
Value f1772(double R4_17029, Value S37_17030, Value ctx_16713, double turn6_17024, Value tone3_16731) { Globals& G = *now_; 
(void)({ const Value t28346 = ctx_16713; invoke(t28346, NM(35), SITE(18852), nullptr, uint32_t(0)); });
(void)({ const Value t28347 = ctx_16713; ({ const Value t28348[] = {Value(turn6_17024)}; invoke(t28347, NM(597), SITE(18853), t28348, uint32_t(1)); }); });
Value g_17031 = ({ const Value t28349 = ctx_16713; ({ const Value t28350[] = {Value(0.0), Value(R4_17029), Value(0.0), Value((-R4_17029))}; invoke(t28349, NM(294), SITE(18854), t28350, uint32_t(4)); }); });
(void)({ const Value t28351 = S37_17030; ({ const Value t28352[] = {Value(function(w1773, "", 2, {g_17031, S37_17030, tone3_16731}, 2))}; invoke(t28351, NM(21), SITE(18855), t28352, uint32_t(1)); }); });
(void)({ const Value t28353 = ctx_16713; invoke(t28353, NM(179), SITE(18856), nullptr, uint32_t(0)); });
(void)({ const Value t28354 = ctx_16713; ({ const Value t28355[] = {Value(0.0), Value(0.0), Value(R4_17029), Value(0.0), Value(G.TAU23_1530)}; invoke(t28354, NM(195), SITE(18857), t28355, uint32_t(5)); }); });
(void)({ const Value t28356 = g_17031; set(ctx_16713, NM(27), t28356, SITE(18858)); t28356; });
(void)({ const Value t28357 = ctx_16713; invoke(t28357, NM(181), SITE(18859), nullptr, uint32_t(0)); });
(void)({ const Value t28358 = ctx_16713; invoke(t28358, NM(183), SITE(18860), nullptr, uint32_t(0)); });
(void)({ const Value t28359 = ctx_16713; invoke(t28359, NM(40), SITE(18861), nullptr, uint32_t(0)); });
return undefined;
}
// deep4 51273
Value f1834(double i_18049, Value z_18018, Value H6_18015, Value land2_18031, double G17_18036, double zz_18034) { 
Value id_18050 = glue({TX(1703), z_18018, TX(129), Value(i_18049)});
Value q2_18051 = ({ const Value t30203 = get(H6_18015, NM(1243), SITE(19821)); ({ const Value t30204[] = {id_18050}; invoke(t30203, NM(196), SITE(19822), t30204, uint32_t(1)); }); });
if (({ Value t30205 = q2_18051; equal(t30205, ({ 0.0; undefined; })); })) {
{
(void)(q2_18051 = Value(1000000000.0));
{ double e_18052 = (-2.0);
for (; (e_18052 <= 2.0); (e_18052 = (e_18052 + 1.0))) {
(void)(q2_18051 = Value(({ Value t30209 = q2_18051; Jmin(num(t30209), num(({ const Value t30207 = land2_18031; ({ const Value t30208[] = {Value(((i_18049 + (e_18052 * 0.22)) * G17_18036)), Value(zz_18034)}; invoke(t30207, NM(54), SITE(19823), t30208, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t30210 = get(H6_18015, NM(1243), SITE(19824)); ({ const Value t30211[] = {id_18050, q2_18051}; invoke(t30210, NM(199), SITE(19825), t30211, uint32_t(2)); }); });
}
}
return q2_18051;
}
// function 56134
Value w1984(const Call& c) { (void)c;   Box* l_18998 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18999 = c[0]; 
return Value(({ Value t31991 = get(q2_18999, NM(145), SITE(20874)); less(t31991, add(l_18998->v, Value(0.55)), 1); }));
}
// in1 56181
double f2005(Value q2_19048) { Globals& G = *now_; 
return (({ double t32038 = G.OURS_264; (t32038 + ({ double t32037 = G.LANE_263; (t32037 * (num(get(q2_19048, NM(145), SITE(20897))) - 0.5)); })); }) - 0.15);
}
// function 56814
Value w2052(const Call& c) { (void)c;   const Value M22_19332 = c.fn->held_()[0]; const double grey2_19309 = num(c.fn->held_()[1]); const Value land2_19333 = c.fn->held_()[2]; const Value dusty2_19311 = c.fn->held_()[3]; const Value share__19318 = c.fn->held_()[4];  Value o_19470 = c[0]; 
return f2049(o_19470, M22_19332, grey2_19309, land2_19333, dusty2_19311, share__19318);
}
// tan 58314
double f2078(Value X_20032, Value box10_19756, Box* w_19760, Box* f3_19776) { 
return (({ double t34784 = (num(X_20032) - num(get(box10_19756, NM(7), SITE(22563)))); (t34784 - (num(w_19760->v) / 2.0)); }) / num(f3_19776->v));
}
Value w2078(const Call& c) { (void)c; const Value box10_19756 = c.fn->held_()[0]; Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2078(c[0], box10_19756, w_19760, f3_19776)); }
// function 61149
Value w2260(const Call& c) { (void)c;   const double X_21493 = num(c.fn->held_()[0]);  Value i_21494 = c[0]; 
return Value(((equal(get(i_21494, NM(57), SITE(24569)), TX(61)) && less(Value(X_21493), get(i_21494, NM(78), SITE(24570)), 1)) && less(Value(X_21493), get(i_21494, NM(76), SITE(24571)), 0)));
}
// strip5 61242
Value f2274(double d0_21556, double d1_21557, double a2_21558, Box* c2_19755, double z0_21546, Value z1_21547, Box* frost_19845, Value col_21549, Value q2_21545, Value world_19757, Box* land2_19773, Box* PX_19791, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* snowy7_19844, Box* white2_19806) { Globals& G = *now_; 
(void)({ const Value t38553 = c2_19755->v; invoke(t38553, NM(179), SITE(24644), nullptr, uint32_t(0)); });
{ double i_21559 = 0.0;
for (; (i_21559 <= 8.0); (i_21559 = (i_21559 + 1.0))) {
(void)({ const Value t38555 = c2_19755->v; const Value t38556 = element(t38555, (truthy(i_21559) ? TX(116) : TX(117))); ({ Arr* t38557 = array(1); spread(t38557, f2273(({ const Value t38558[] = {Value(z0_21546), z1_21547, Value((i_21559 / 8.0))}; call(G.mix3_256, undefined, t38558, uint32_t(3)); }), d0_21556, z0_21546, q2_21545, world_19757, land2_19773, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); const Value t38557r = call(t38556, t38555, t38557->a, uint32_t(t38557->n)); keep(t38557); t38557r; }); });
} }
{ double i_21560 = 8.0;
for (; (i_21560 >= 0.0); (i_21560 = (i_21560 - 1.0))) {
(void)({ const Value t38560 = c2_19755->v; ({ Arr* t38561 = array(1); spread(t38561, f2273(({ const Value t38562[] = {Value(z0_21546), z1_21547, Value((i_21560 / 8.0))}; call(G.mix3_256, undefined, t38562, uint32_t(3)); }), d1_21557, z0_21546, q2_21545, world_19757, land2_19773, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); const Value t38561r = invoke(t38560, NM(185), SITE(24645), t38561->a, uint32_t(t38561->n)); keep(t38561); t38561r; }); });
} }
(void)({ const Value t38563 = c2_19755->v; invoke(t38563, NM(184), SITE(24646), nullptr, uint32_t(0)); });
(void)({ Value t38566 = c2_19755->v; ({ const Value t38565 = ({ const Value t38564[] = {f2374(col_21549, Value(0.7), snowy7_19844, white2_19806), Value(a2_21558)}; call(G.css2_1875, undefined, t38564, uint32_t(2)); }); set(t38566, NM(27), t38565, SITE(24647)); t38565; }); });
(void)({ const Value t38567 = c2_19755->v; invoke(t38567, NM(181), SITE(24648), nullptr, uint32_t(0)); });
return undefined;
}
// laneTxt 61568
Value f2303(Value t_21745, Value x_21746, Value y_21747, Value col_21748, Value size2_21749, Value w2_21750, Box* c2_19755) { Globals& G = *now_; 
(void)({ Value t39055 = c2_19755->v; ({ const Value t39054 = ({ const Value t39053[] = {size2_21749, w2_21750}; call(G.F_31, undefined, t39053, uint32_t(2)); }); set(t39055, NM(26), t39054, SITE(24915)); t39054; }); });
(void)({ const Value t39056 = TX(11); set(c2_19755->v, NM(31), t39056, SITE(24916)); t39056; });
(void)({ const Value t39057 = col_21748; set(c2_19755->v, NM(27), t39057, SITE(24917)); t39057; });
(void)({ const Value t39058 = c2_19755->v; ({ const Value t39059[] = {t_21745, x_21746, y_21747}; invoke(t39058, NM(33), SITE(24918), t39059, uint32_t(3)); }); });
(void)({ const Value t39060 = TX(13); set(c2_19755->v, NM(31), t39060, SITE(24919)); t39060; });
return undefined;
}
Value w2303(const Call& c) { (void)c; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2303(c[0], c[1], c[2], c[3], c[4], c[5], c2_19755)); }
// tone 61838
Value w2326(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_21885 = num(c.fn->held_()[0]); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21881 = c.fn->held_()[2]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21880 = c.fn->held_()[4]; Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19758 = c.fn->held_()[7]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_21910 = c[0]; 
return ({ const Value t39583[] = {f2322(q3_21910, kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783)}; call(G.hexOf2_1937, undefined, t39583, uint32_t(1)); });
}
// blocked 58557
bool f2409(Value X_22353, Box* tunnels_19901, Box* stations_19902) { 
for (Walk t40480(tunnels_19901->v); t40480.next();) { Value i_22354 = t40480.now();
if ((less(X_22353, Value((num(get(i_22354, NM(78), SITE(25793))) - 6.0)), 1) && less(X_22353, add(get(i_22354, NM(76), SITE(25794)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t40481(stations_19902->v); t40481.next();) { Value i_22355 = t40481.now();
if ((std::fabs((num(X_22353) - num(get(i_22355, NM(78), SITE(25795))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2409(const Call& c) { (void)c; Box* tunnels_19901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_19902 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2409(c[0], tunnels_19901, stations_19902)); }
// shoreFrom 58620
Value f2423(Value sea2_22392, double N8_22393, Value FAR__22394, Value edge6_22395, Value FAR14_19918) { if (missing(FAR__22394)) FAR__22394 = FAR14_19918; if (missing(edge6_22395)) edge6_22395 = null; 
double P16_22396 = 70.0;
Value d_22397 = Value(1000000000.0);
{ double i_22398 = (-P16_22396);
for (; (i_22398 < N8_22393); (i_22398 = (i_22398 + 1.0))) {
{
(void)(d_22397 = (truthy(({ const Value t40538[] = {Value(i_22398)}; call(sea2_22392, undefined, t40538, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40537 = d_22397; truthy(t40537) ? t40537 : Value(!truthy(edge6_22395)); })) ? add(d_22397, Value(1.0)) : ({ const Value t40536[] = {Value(i_22398), Value(1.0)}; call(edge6_22395, undefined, t40536, uint32_t(2)); }))));
if ((i_22398 >= 0.0)) {
(void)({ double t40540 = i_22398; ({ const Value t40539 = d_22397; put(FAR__22394, Value(t40540), t40539); t40539; }); });
}
}
} }
(void)(d_22397 = Value(1000000000.0));
{ double i_22399 = ((N8_22393 - 1.0) + P16_22396);
for (; (i_22399 >= 0.0); (i_22399 = (i_22399 - 1.0))) {
{
(void)(d_22397 = (truthy(({ const Value t40544[] = {Value(i_22399)}; call(sea2_22392, undefined, t40544, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40543 = d_22397; truthy(t40543) ? t40543 : Value(!truthy(edge6_22395)); })) ? add(d_22397, Value(1.0)) : ({ const Value t40542[] = {Value(i_22399), Value((-1.0))}; call(edge6_22395, undefined, t40542, uint32_t(2)); }))));
if (((i_22399 < N8_22393) && ({ Value t40545 = d_22397; less(t40545, element(FAR__22394, i_22399), 0); }))) {
(void)({ double t40547 = i_22399; ({ const Value t40546 = d_22397; put(FAR__22394, Value(t40547), t40546); t40546; }); });
}
}
} }
return undefined;
}
// inTown2 61502
Value f2457(Value X_22596, Box* near13_19899) { 
return ({ const Value t40646 = near13_19899->v; ({ const Value t40647[] = {Value(function(w2458, "", 1, {X_22596}, 2))}; invoke(t40646, NM(56), SITE(25888), t40647, uint32_t(1)); }); });
}
// edge5 62438
Value f2482(Value p_22762, Value x_22706, Value w_22708) { Globals& G = *now_; 
return ({ const Value t41045[] = {Value((({ double t41046 = (num(p_22762) - num(x_22706)); Jmin(t41046, (num(add(x_22706, w_22708)) - num(p_22762))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t41045, uint32_t(3)); });
}
// function 63625
Value w2506(const Call& c) { (void)c;     Value p_22856 = c[0]; 
return element(p_22856, 0.0);
}
// porch 67049
Value f2590(double h4_23401, Value col_23402, Value P15_23374, double W9_23380, Value trim_23383, Value mat5_23376, Value L3_23378, Value K_23373, Value c2_23379) { Globals& G = *now_; 
(void)({ const Value t42444 = P15_23374; ({ const Value t42445[] = {listed({listed({Value((-0.4)), Value(h4_23401)}), listed({Value((-0.1)), Value((h4_23401 + 0.75))}), listed({Value((W9_23380 + 0.1)), Value((h4_23401 + 0.75))}), listed({Value((W9_23380 + 0.4)), Value(h4_23401)})}), col_23402}; invoke(t42444, NM(274), SITE(27128), t42445, uint32_t(2)); }); });
Value l_23403 = Value(array());
{ double e_23404 = 0.0;
for (; (e_23404 <= 3.0); (e_23404 = (e_23404 + 1.0))) {
(void)({ const Value t42447 = l_23403; ({ const Value t42448[] = {listed({listed({Value((0.15 + ((e_23404 * (W9_23380 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_23404 * (W9_23380 - 0.3)) / 3.0))), Value(h4_23401)})})}; invoke(t42447, NM(2), SITE(27129), t42448, uint32_t(1)); }); });
} }
(void)({ const Value t42449 = P15_23374; ({ const Value t42450[] = {l_23403, trim_23383, Value(Jmax(1.3, (0.16 * num(get(P15_23374, NM(264), SITE(27130))))))}; invoke(t42449, NM(275), SITE(27131), t42450, uint32_t(3)); }); });
(void)({ const Value t42451 = P15_23374; ({ const Value t42452[] = {Value((-0.3)), Value(0.0), Value((W9_23380 + 0.6)), Value(0.26), ({ const Value t42453[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_23376, undefined, t42453, uint32_t(1)); })}; invoke(t42451, NM(112), SITE(27132), t42452, uint32_t(5)); }); });
if (less(get(L3_23378, NM(223), SITE(27133)), Value(0.01), 1)) {
{
(void)({ const Value t42456 = ({ const Value t42454 = K_23373; ({ const Value t42455[] = {G.WARM11_2138, Value((0.1 * num(get(L3_23378, NM(223), SITE(27134)))))}; invoke(t42454, NM(262), SITE(27135), t42455, uint32_t(2)); }); }); set(c2_23379, NM(27), t42456, SITE(27136)); t42456; });
(void)({ const Value t42457 = c2_23379; ({ const Value t42458[] = {({ const Value t42459 = P15_23374; ({ const Value t42460[] = {Value(0.0)}; invoke(t42459, NM(113), SITE(27137), t42460, uint32_t(1)); }); }), ({ const Value t42461 = P15_23374; ({ const Value t42462[] = {Value(h4_23401)}; invoke(t42461, NM(270), SITE(27138), t42462, uint32_t(1)); }); }), Value((W9_23380 * num(get(P15_23374, NM(264), SITE(27139))))), Value((h4_23401 * num(get(P15_23374, NM(264), SITE(27140)))))}; invoke(t42457, NM(46), SITE(27141), t42458, uint32_t(4)); }); });
}
}
return undefined;
}
// function 68034
Value w2666(const Call& c) { (void)c;   const double a2_23935 = num(c.fn->held_()[0]);  const Value t43480 = listOf(c[0]); Value x_23941 = element(t43480, 0.0); Value y_23942 = element(t43480, 1.0); 
return listed({Value((((2.0 * a2_23935) - num(x_23941)) + 0.0)), y_23942});
}
// win3 73447
Value f2742(double a2_24427, double n3_24428, Value K_24412, Value P15_24413, Value x_24416, Value mat5_24414, Value s2_24415, Value lit7_24421) { Globals& G = *now_; 
(void)({ const Value t44580[] = {K_24412, P15_24413, add(x_24416, Value(a2_24427)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t44581[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_24414, undefined, t44581, uint32_t(1)); }), Value(((num(s2_24415) * 3.0) + n3_24428)), lit7_24421, ({ const Value t44582[] = {P15_24413}; call(G.all2_2410, undefined, t44582, uint32_t(1)); })}; call(G.window2_2401, undefined, t44580, uint32_t(10)); });
if (truthy(({ const Value t44583[] = {P15_24413}; call(G.all2_2410, undefined, t44583, uint32_t(1)); }))) {
(void)({ const Value t44584 = P15_24413; ({ const Value t44585[] = {listed({listed({listed({add(add(x_24416, Value(a2_24427)), Value(0.55)), Value(1.0)}), listed({add(add(x_24416, Value(a2_24427)), Value(0.55)), Value(1.95)})})}), ({ const Value t44586 = K_24412; ({ const Value t44587[] = {G.BLACK9_2405, Value(0.4)}; invoke(t44586, NM(262), SITE(28427), t44587, uint32_t(2)); }); }), Value(0.6)}; invoke(t44584, NM(275), SITE(28428), t44585, uint32_t(3)); }); });
}
return undefined;
}
// function 74277
Value w2766(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24594 = c.fn->held_()[0]; const Value P15_24599 = c.fn->held_()[1]; const Value X_24595 = c.fn->held_()[2]; const Value z_24596 = c.fn->held_()[3]; const Value i_24597 = c.fn->held_()[4];   
(void)f2749(K_24594, P15_24599, 4.4, 0.9);
(void)({ const Value t44931[] = {K_24594, ({ const Value t44932 = P15_24599; ({ const Value t44933[] = {Value((-3.0))}; invoke(t44932, NM(113), SITE(28642), t44933, uint32_t(1)); }); }), ({ const Value t44934 = P15_24599; ({ const Value t44935[] = {Value(1.7)}; invoke(t44934, NM(270), SITE(28643), t44935, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24599, NM(264), SITE(28644))))), G.WARM12_2404, Value((0.35 * num(get(get(K_24594, NM(191), SITE(28645)), NM(223), SITE(28646)))))}; call(G.glow2_2145, undefined, t44931, uint32_t(6)); });
(void)({ const Value t44936 = K_24594; ({ const Value t44937[] = {add(X_24595, Value(5.7)), z_24596, ({ Obj* t44938 = object(4); copyInto(t44938, ({ const Value t44939 = K_24594; ({ const Value t44940[] = {i_24597}; invoke(t44939, NM(378), SITE(28647), t44940, uint32_t(1)); }); })); t44938->put(NM(143), TX(969)); t44938->put(NM(581), TX(2064)); t44938->put(NM(144), Value((-1.0))); Value{t44938}; })}; invoke(t44936, NM(156), SITE(28648), t44937, uint32_t(3)); }); });
(void)({ const Value t44941 = K_24594; ({ const Value t44942[] = {add(X_24595, Value(3.0)), z_24596, ({ Obj* t44943 = object(4); copyInto(t44943, ({ const Value t44944 = K_24594; ({ const Value t44945[] = {add(i_24597, Value(1.0))}; invoke(t44944, NM(378), SITE(28649), t44945, uint32_t(1)); }); })); t44943->put(NM(143), TX(969)); t44943->put(NM(581), TX(2064)); t44943->put(NM(144), Value(1.0)); Value{t44943}; })}; invoke(t44941, NM(156), SITE(28650), t44942, uint32_t(3)); }); });
(void)({ const Value t44946[] = {K_24594, P15_24599, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2411, undefined, t44946, uint32_t(6)); });
return undefined;
}
// dark5 75051
bool f2769(Value c2_24625) { 
return less(({ Value t45047 = ({ Value t45046 = element(c2_24625, 0.0); add(t45046, element(c2_24625, 1.0)); }); add(t45047, element(c2_24625, 2.0)); }), Value(470.0), 0);
}
// heap3 75654
Value f2815(Value S37_24986, double x_24987, double y_24988, double w_24989, double h4_24990, Value col_24991, double n3_24992, double s2_24993) { if (missing(n3_24992)) n3_24992 = 5.0; if (missing(s2_24993)) s2_24993 = 0.0; 
const Value t45741 = S37_24986; needObject(t45741); Value P15_24994 = get(t45741, NM(677), SITE(29145)); Value mat5_24995 = get(t45741, NM(269), SITE(29146)); Value r_24996 = get(t45741, NM(157), SITE(29147)); Value l_24997 = listed({listed({Value((x_24987 - (w_24989 / 2.0))), Value(y_24988)})});
{ double e_24998 = 0.0;
for (; (e_24998 <= (n3_24992 * 2.0)); (e_24998 = (e_24998 + 1.0))) {
{
double u_24999 = (e_24998 / (n3_24992 * 2.0)); double a2_25000 = Jpow(std::sin((u_24999 * M_PI)), 0.7);
(void)({ const Value t45743 = l_24997; ({ const Value t45744[] = {listed({Value(((x_24987 - (w_24989 / 2.0)) + (w_24989 * u_24999))), Value(({ double t45746 = (y_24988 + ((h4_24990 * a2_25000) * (0.92 + (0.16 * num(({ const Value t45745[] = {Value(((50.0 + e_24998) + s2_24993))}; call(r_24996, undefined, t45745, uint32_t(1)); })))))); (t45746 + (truthy(double(i32(e_24998) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t45743, NM(2), SITE(29148), t45744, uint32_t(1)); }); });
}
} }
(void)({ const Value t45747 = l_24997; ({ const Value t45748[] = {listed({Value((x_24987 + (w_24989 / 2.0))), Value(y_24988)})}; invoke(t45747, NM(2), SITE(29149), t45748, uint32_t(1)); }); });
(void)({ const Value t45749 = P15_24994; ({ const Value t45750[] = {l_24997, ({ const Value t45751[] = {col_24991}; call(mat5_24995, undefined, t45751, uint32_t(1)); }), get(S37_24986, NM(34), SITE(29150))}; invoke(t45749, NM(274), SITE(29151), t45750, uint32_t(3)); }); });
if (truthy(get(S37_24986, NM(34), SITE(29152)))) {
{ double e_25001 = 0.0;
for (; (e_25001 < 3.0); (e_25001 = (e_25001 + 1.0))) {
(void)({ const Value t45753 = P15_24994; ({ const Value t45754[] = {Value((x_24987 + (w_24989 * ((0.5 * num(({ const Value t45755[] = {Value(((60.0 + e_25001) + s2_24993))}; call(r_24996, undefined, t45755, uint32_t(1)); }))) - 0.25)))), Value((y_24988 + (h4_24990 * (0.3 + (0.4 * num(({ const Value t45756[] = {Value(((64.0 + e_25001) + s2_24993))}; call(r_24996, undefined, t45756, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_24990 * 0.2))), ({ const Value t45757[] = {({ const Value t45758 = col_24991; ({ const Value t45759[] = {Value(function(w2816, "", 1, {}, 2))}; invoke(t45758, NM(16), SITE(29153), t45759, uint32_t(1)); }); })}; call(mat5_24995, undefined, t45757, uint32_t(1)); }), Value(false)}; invoke(t45753, NM(261), SITE(29154), t45754, uint32_t(5)); }); });
} }
}
return undefined;
}
// flush2 76822
Value f2869(Box* run9_25357, Value i0_25313, Value dx_25316, Value sd_25331, Box* j_25356, Value z_25312, Value d0_25332, bool tea2_25329, Value world_25323, Value G17_25333) { Globals& G = *now_; 
if (less(lengthOf(run9_25357->v, SITE(29594)), Value(2.0), 1)) {
{
{ double e_25365 = 1.0;
for (; ({ double t46478 = e_25365; (t46478 < (num(lengthOf(run9_25357->v, SITE(29595))) - 1.0)); }); (e_25365 = (e_25365 + 1.0))) {
(void)({ const Value t46479 = ({ Value t46483 = run9_25357->v; element(t46483, e_25365); }); const Value t46480 = Value(3.0); const Value t46481 = element(t46479, t46480); const double t46482 = (num(t46481) * ({ Value t46487 = element(({ Value t46484 = run9_25357->v; element(t46484, (e_25365 - 1.0)); }), 4.0); Value t46488 = element(({ Value t46485 = run9_25357->v; element(t46485, e_25365); }), 4.0); Jmin(Jmin(num(t46487), num(t46488)), num(element(({ Value t46486 = run9_25357->v; element(t46486, (e_25365 + 1.0)); }), 4.0))); })); put(t46479, t46480, Value(t46482)); t46482; });
} }
double X_25363 = (num(add(i0_25313, element(element(run9_25357->v, 0.0), 2.0))) * num(dx_25316)); Value k_25364 = (f2865(X_25363, tea2_25329, world_25323) ? (less(({ const Value t46489[] = {sd_25331, Value(1953.0), Value(double(i32(num(j_25356->v)) >> (u32(2.0) & 31))), Value(std::floor((X_25363 / ((num(z_25312) * 0.8) + 90.0))))}; call(G.hash_259, undefined, t46489, uint32_t(4)); }), Value(0.3), 0) ? TX(1267) : TX(938)) : element(f2843(add(d0_25332, Value(((num(({ const Value t46490[] = {sd_25331, Value(1953.0), j_25356->v, Value(std::floor((X_25363 / ((num(z_25312) * 0.8) + 90.0))))}; call(G.hash_259, undefined, t46490, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2868(k_25364, run9_25357->v, G17_25333);
}
}
(void)(run9_25357->v = Value(array()));
return undefined;
}
// at15 78657
Value f2916(double q2_25765, double n3_25766, double id_25719) { 
return ({ const Value t47393 = global(NM(174), SITE(30136)); ({ const Value t47394[] = {made(SHAPE(12), {Value(n3_25766)}), Value(function(w2917, "", 2, {Value(n3_25766), Value(q2_25765), Value(id_25719)}, 2))}; invoke(t47393, NM(130), SITE(30137), t47394, uint32_t(2)); }); });
}
// cables 78763
Value f2923(Value K_25840) { Globals& G = *now_; 
const Value t47590 = K_25840; needObject(t47590); Value c2_25841 = get(t47590, NM(159), SITE(30219)); Value world_25842 = get(t47590, NM(149), SITE(30220)); Value s2_25843 = get(t47590, NM(78), SITE(30221)); Value box10_25844 = get(t47590, NM(112), SITE(30222)); Value right_25845 = get(t47590, NM(326), SITE(30223)); Value PX_25846 = get(t47590, NM(322), SITE(30224)); Value PY_25847 = get(t47590, NM(323), SITE(30225)); Value f3_25848 = get(t47590, NM(201), SITE(30226)); Value dz_25849 = get(t47590, NM(313), SITE(30227)); double z_25850 = 57.5; double m3_25851 = (num(f3_25848) / num(add(Value(z_25850), dz_25849))); double G17_25852 = 27.0; double a2_25853 = (std::floor(((num(s2_25843) - (({ Value t47592 = ({ const Value t47591[] = {s2_25843, Value(z_25850)}; call(PX_25846, undefined, t47591, uint32_t(2)); }); (num(t47592) - num(get(box10_25844, NM(7), SITE(30228)))); }) / m3_25851)) / G17_25852)) - 1.0); double b_25854 = (std::ceil((num(add(s2_25843, Value(((num(right_25845) - num(({ const Value t47593[] = {s2_25843, Value(z_25850)}; call(PX_25846, undefined, t47593, uint32_t(2)); }))) / m3_25851)))) / G17_25852)) + 1.0);
(void)({ const Value t47594 = c2_25841; invoke(t47594, NM(179), SITE(30229), nullptr, uint32_t(0)); });
{ double i_25857 = a2_25853;
for (; (i_25857 < b_25854); (i_25857 = (i_25857 + 1.0))) {
{
double X_25858 = (i_25857 * G17_25852); double X2_25859 = (X_25858 + G17_25852);
if ((!truthy(f2924(X_25858, K_25840)) || !truthy(f2924(X2_25859, K_25840)))) {
continue;
}
Value x_25860 = ({ const Value t47596[] = {Value(X_25858), Value(z_25850)}; call(PX_25846, undefined, t47596, uint32_t(2)); }); Value x2_25861 = ({ const Value t47597[] = {Value(X2_25859), Value(z_25850)}; call(PX_25846, undefined, t47597, uint32_t(2)); }); Value y_25862 = ({ const Value t47598[] = {({ const Value t47599 = world_25842; ({ const Value t47600[] = {Value(X_25858)}; invoke(t47599, NM(42), SITE(30230), t47600, uint32_t(1)); }); }), Value(z_25850)}; call(PY_25847, undefined, t47598, uint32_t(2)); }); Value y2_25863 = ({ const Value t47601[] = {({ const Value t47602 = world_25842; ({ const Value t47603[] = {Value(X2_25859)}; invoke(t47602, NM(42), SITE(30231), t47603, uint32_t(1)); }); }), Value(z_25850)}; call(PY_25847, undefined, t47601, uint32_t(2)); });
{ double e_25864 = 0.0;
for (; (e_25864 < 7.0); (e_25864 = (e_25864 + 1.0))) {
{
double h4_25865 = ((6.9 - (e_25864 * 0.2)) * m3_25851); double sag_25866 = ((1.0 + (1.6 * num(({ const Value t47605[] = {Value(i_25857), Value(e_25864)}; call(G.hash_259, undefined, t47605, uint32_t(2)); })))) * m3_25851);
(void)({ const Value t47606 = c2_25841; ({ const Value t47607[] = {x_25860, Value((num(y_25862) - h4_25865))}; invoke(t47606, NM(186), SITE(30232), t47607, uint32_t(2)); }); });
(void)({ const Value t47608 = c2_25841; ({ const Value t47609[] = {Value((num(add(x_25860, x2_25861)) / 2.0)), Value((((num(add(y_25862, y2_25863)) / 2.0) - h4_25865) + sag_25866)), x2_25861, Value((num(y2_25863) - h4_25865))}; invoke(t47608, NM(242), SITE(30233), t47609, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47614 = ({ const Value t47610 = K_25840; ({ const Value t47611[] = {({ const Value t47612 = K_25840; ({ const Value t47613[] = {G.BLACK11_2484, get(get(K_25840, NM(191), SITE(30234)), NM(49), SITE(30235)), Value(0.16)}; invoke(t47612, NM(263), SITE(30236), t47613, uint32_t(3)); }); }), Value(0.75)}; invoke(t47610, NM(262), SITE(30237), t47611, uint32_t(2)); }); }); set(c2_25841, NM(178), t47614, SITE(30238)); t47614; });
(void)({ const double t47615 = 0.8; set(c2_25841, NM(182), Value(t47615), SITE(30239)); t47615; });
(void)({ const Value t47616 = c2_25841; invoke(t47616, NM(183), SITE(30240), nullptr, uint32_t(0)); });
(void)({ const Value t47617 = c2_25841; invoke(t47617, NM(179), SITE(30241), nullptr, uint32_t(0)); });
{ double i_25867 = a2_25853;
for (; (i_25867 <= b_25854); (i_25867 = (i_25867 + 1.0))) {
{
double X_25868 = (i_25867 * G17_25852);
if (!truthy(f2924(X_25868, K_25840))) {
continue;
}
Value x_25869 = ({ const Value t47619[] = {Value(X_25868), Value(z_25850)}; call(PX_25846, undefined, t47619, uint32_t(2)); }); Value y_25870 = ({ const Value t47620[] = {({ const Value t47621 = world_25842; ({ const Value t47622[] = {Value(X_25868)}; invoke(t47621, NM(42), SITE(30242), t47622, uint32_t(1)); }); }), Value(z_25850)}; call(PY_25847, undefined, t47620, uint32_t(2)); });
(void)({ const Value t47623 = c2_25841; ({ const Value t47624[] = {Value((num(x_25869) - (0.16 * m3_25851))), Value((num(y_25870) - (8.0 * m3_25851))), Value((0.32 * m3_25851)), Value((8.0 * m3_25851))}; invoke(t47623, NM(244), SITE(30243), t47624, uint32_t(4)); }); });
(void)({ const Value t47625 = c2_25841; ({ const Value t47626[] = {Value((num(x_25869) - (0.8 * m3_25851))), Value((num(y_25870) - (7.2 * m3_25851))), Value((1.6 * m3_25851)), Value((0.16 * m3_25851))}; invoke(t47625, NM(244), SITE(30244), t47626, uint32_t(4)); }); });
(void)({ const Value t47627 = c2_25841; ({ const Value t47628[] = {add(x_25869, Value((0.2 * m3_25851))), Value((num(y_25870) - (6.6 * m3_25851))), Value((0.5 * m3_25851)), Value((0.8 * m3_25851))}; invoke(t47627, NM(244), SITE(30245), t47628, uint32_t(4)); }); });
(void)({ const Value t47629 = c2_25841; ({ const Value t47630[] = {add(x_25869, Value((0.3 * m3_25851))), Value((num(y_25870) - (5.4 * m3_25851)))}; invoke(t47629, NM(186), SITE(30246), t47630, uint32_t(2)); }); });
(void)({ const Value t47631 = c2_25841; ({ const Value t47632[] = {Value((num(x_25869) - (0.1 * m3_25851))), Value((num(y_25870) - (5.4 * m3_25851))), Value((0.42 * m3_25851)), Value(0.0), Value(G.TAU40_2481)}; invoke(t47631, NM(195), SITE(30247), t47632, uint32_t(5)); }); });
}
} }
(void)({ const Value t47639 = ({ const Value t47633 = K_25840; ({ const Value t47634[] = {({ const Value t47635 = K_25840; ({ const Value t47636[] = {({ const Value t47637 = get(K_25840, NM(191), SITE(30248)); ({ const Value t47638[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t47637, NM(296), SITE(30249), t47638, uint32_t(1)); }); }), get(get(K_25840, NM(191), SITE(30250)), NM(79), SITE(30251)), Value(0.15)}; invoke(t47635, NM(263), SITE(30252), t47636, uint32_t(3)); }); })}; invoke(t47633, NM(262), SITE(30253), t47634, uint32_t(1)); }); }); set(c2_25841, NM(27), t47639, SITE(30254)); t47639; });
(void)({ const Value t47640 = c2_25841; invoke(t47640, NM(181), SITE(30255), nullptr, uint32_t(0)); });
(void)({ const Value t47643 = ({ const Value t47641 = K_25840; ({ const Value t47642[] = {get(K_25840, NM(49), SITE(30256)), Value(0.5)}; invoke(t47641, NM(262), SITE(30257), t47642, uint32_t(2)); }); }); set(c2_25841, NM(178), t47643, SITE(30258)); t47643; });
(void)({ const double t47644 = 0.8; set(c2_25841, NM(182), Value(t47644), SITE(30259)); t47644; });
(void)({ const Value t47645 = c2_25841; invoke(t47645, NM(183), SITE(30260), nullptr, uint32_t(0)); });
return undefined;
}
// function 80875
Value w2990(const Call& c) { (void)c;   const Value c2_26426 = c.fn->held_()[0];   
return ({ const Value t48895 = c2_26426; invoke(t48895, NM(181), SITE(30952), nullptr, uint32_t(0)); });
}
// function 81167
Value w3016(const Call& c) { (void)c;   const double X_26735 = num(c.fn->held_()[0]); const double G17_26713 = num(c.fn->held_()[1]); const Value rooms2_26716 = c.fn->held_()[2];  Value q2_26741 = c[0]; 
return Value(((equal(get(q2_26741, NM(57), SITE(31220)), TX(204)) && less(get(q2_26741, NM(138), SITE(31221)), Value(90.0), 0)) && ({ double t49467 = std::fabs(((X_26735 + (G17_26713 / 2.0)) - num(get(q2_26741, NM(78), SITE(31222))))); less(Value(t49467), add(({ const Value t49466 = element(rooms2_26716, get(q2_26741, NM(115), SITE(31223))); truthy(t49466) ? t49466 : Value(11.0); }), Value((G17_26713 / 2.0))), 0); })));
}
// ground5 87563
Value f3105(double X_27572, Value PY_27564, Value K_27546, Value z_27548) { 
return add(({ const Value t51116[] = {({ const Value t51117 = get(K_27546, NM(79), SITE(32219)); ({ const Value t51118[] = {Value(X_27572), z_27548}; invoke(t51117, NM(54), SITE(32220), t51118, uint32_t(2)); }); }), z_27548}; call(PY_27564, undefined, t51116, uint32_t(2)); }), Value(1.0));
}
// locksFor 90686
Value f3141(Value t_27928, Value kind3_27929) { Globals& G = *now_; 
Value l_27930 = Value(array()); Value n3_27931 = ({ const Value t52109 = get(t_27928, NM(65), SITE(32662)); truthy(t52109) ? t52109 : TX(2); });
if (equal(kind3_27929, TX(1511))) {
{
(void)({ const Value t52110 = l_27930; ({ const Value t52111[] = {({ const Value t52112[] = {add(TX(1457), Value(Jround(num(get(t_27928, NM(78), SITE(32663)))))), ({ const Value t52113[] = {Value((({ Value t52114 = get(t_27928, NM(78), SITE(32664)); (num(t52114) - (3.0 * G.ROOM9_2897)); }) + 14.0)), Value(4.0)}; call(G.row3_2903, undefined, t52113, uint32_t(2)); }), Value(1.0), TX(1511), n3_27931}; call(G.lock_2904, undefined, t52112, uint32_t(5)); }), ({ const Value t52115[] = {add(TX(2182), Value(Jround(num(get(t_27928, NM(78), SITE(32665)))))), ({ const Value t52116[] = {Value((({ Value t52117 = get(t_27928, NM(76), SITE(32666)); (num(t52117) - G.ROOM9_2897); }) - 14.0)), Value(4.0)}; call(G.row3_2903, undefined, t52116, uint32_t(2)); }), Value((-1.0)), TX(1511), n3_27931}; call(G.lock_2904, undefined, t52115, uint32_t(5)); })}; invoke(t52110, NM(2), SITE(32667), t52111, uint32_t(2)); }); });
return l_27930;
}
}
Value H6_27932 = get(t_27928, NM(77), SITE(32668));
(void)({ const Value t52118 = l_27930; ({ const Value t52119[] = {({ const Value t52120[] = {add(TX(1491), Value(Jround(num(get(t_27928, NM(78), SITE(32669)))))), ({ const Value t52121[] = {add(get(t_27928, NM(78), SITE(32670)), Value(12.0)), Value(4.0)}; call(G.row3_2903, undefined, t52121, uint32_t(2)); }), Value(1.0), TX(1852), n3_27931, made(SHAPE(482), {element(H6_27932, 0.0)})}; call(G.lock_2904, undefined, t52120, uint32_t(6)); })}; invoke(t52118, NM(2), SITE(32671), t52119, uint32_t(1)); }); });
{ double i_27933 = 1.0;
for (; ({ double t52123 = i_27933; less(Value(t52123), lengthOf(H6_27932, SITE(32672)), 0); }); (i_27933 = (i_27933 + 1.0))) {
if (({ bool t52124 = equal(get(element(H6_27932, (i_27933 - 1.0)), NM(57), SITE(32673)), TX(1875)); !(t52124 == equal(get(element(H6_27932, i_27933), NM(57), SITE(32674)), TX(1875))); })) {
{
double m3_27934 = (num(({ Value t52125 = get(element(H6_27932, (i_27933 - 1.0)), NM(126), SITE(32675)); add(t52125, get(element(H6_27932, i_27933), NM(125), SITE(32676))); })) / 2.0);
(void)({ const Value t52126 = l_27930; ({ const Value t52127[] = {({ const Value t52128[] = {add(TX(2183), Value(Jround(m3_27934))), ({ const Value t52129[] = {Value((m3_27934 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2903, undefined, t52129, uint32_t(3)); }), Value(0.0), TX(1885), n3_27931, made(SHAPE(483), {element(H6_27932, i_27933), element(H6_27932, (i_27933 - 1.0))})}; call(G.lock_2904, undefined, t52128, uint32_t(6)); })}; invoke(t52126, NM(2), SITE(32677), t52127, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52130 = l_27930; ({ const Value t52131[] = {({ const Value t52132[] = {add(TX(17), Value(Jround(num(get(t_27928, NM(78), SITE(32678)))))), ({ const Value t52133[] = {Value(({ double t52134 = (num(get(t_27928, NM(76), SITE(32679))) - 12.0); (t52134 - G.CHAMBER_2900); })), Value(4.0)}; call(G.row3_2903, undefined, t52133, uint32_t(2)); }), Value((-1.0)), TX(1852), n3_27931, made(SHAPE(482), {({ const Value t52135 = H6_27932; ({ const Value t52136[] = {Value((-1.0))}; invoke(t52135, NM(54), SITE(32680), t52136, uint32_t(1)); }); })})}; call(G.lock_2904, undefined, t52132, uint32_t(6)); })}; invoke(t52130, NM(2), SITE(32681), t52131, uint32_t(1)); }); });
return l_27930;
}
// function 92380
Value w3182(const Call& c) { (void)c;     Value v2_28231 = c[0]; 
return Value((num(v2_28231) * 0.7));
}
// rockAt 93356
Value f3295(double u_28908, Value mixc17_28891, Value day17_28898) { 
return ({ const Value t54515[] = {({ const Value t54516[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_28908)}; call(mixc17_28891, undefined, t54516, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_28898))))}; call(mixc17_28891, undefined, t54515, uint32_t(3)); });
}
// heaven3 94363
Value f3398(Value E2_29578) { Globals& G = *now_; 
const Value t55952 = E2_29578; needObject(t55952); Value w_29579 = get(t55952, NM(149), SITE(35150)); Value s2_29580 = get(t55952, NM(78), SITE(35151)); Value c2_29581 = get(t55952, NM(159), SITE(35152)); Value L3_29582 = get(t55952, NM(191), SITE(35153)); Value box10_29583 = get(t55952, NM(112), SITE(35154)); Value right_29584 = get(t55952, NM(326), SITE(35155)); Value yh_29585 = get(t55952, NM(656), SITE(35156)); Value turn6_29586 = get(t55952, NM(390), SITE(35157)); Value f3_29587 = get(t55952, NM(201), SITE(35158)); Value time_29588 = get(t55952, NM(153), SITE(35159)); double view10_29589 = (num(({ const Value t55953 = w_29579; ({ const Value t55954[] = {s2_29580}; invoke(t55953, NM(437), SITE(35160), t55954, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_29590 = (num(f3_29587) / 444.0); double near13_29591 = M_PI;
if (less(get(L3_29582, NM(351), SITE(35161)), Value(0.02), 1)) {
{
Value el2_29597 = f3396(get(w_29579, NM(136), SITE(35162))); double px3_29598 = (truthy(get(get(E2_29578, NM(151), SITE(35165)), NM(15), SITE(35166))) ? Jmin((M_PI * 0.99), (((num(right_29584) - num(get(box10_29583, NM(7), SITE(35163)))) / 2.0) / num(f3_29587))) : std::atan((((num(right_29584) - num(get(box10_29583, NM(7), SITE(35164)))) / 2.0) / num(f3_29587)))); double top3_29599 = std::atan(((num(yh_29585) - num(get(box10_29583, NM(8), SITE(35167)))) / num(f3_29587)));
if (truthy(el2_29597)) {
{
double X02_29600 = ({ double t55955 = Jmod((Jmod(((view10_29589 - px3_29598) / G.TAU49_3043), 1.0) + 1.0), 1.0); (t55955 * G.NW_3057); }); double W9_29601 = ({ double t55956 = ((2.0 * px3_29598) / G.TAU49_3043); (t55956 * G.NW_3057); }); double y02_29602 = Jmax(0.0, ((0.5 - (top3_29599 / 2.2)) * G.NH_3058)); double y12_29603 = (0.5 * G.NH_3058); double one9_29604 = Jmin(W9_29601, (G.NW_3057 - X02_29600)); double cut3_29605 = ((one9_29604 / W9_29601) * (num(right_29584) - num(get(box10_29583, NM(7), SITE(35168)))));
(void)({ const double t55957 = (0.8 * num(get(L3_29582, NM(351), SITE(35169)))); set(c2_29581, NM(30), Value(t55957), SITE(35170)); t55957; });
(void)({ const Value t55958 = TX(386); set(c2_29581, NM(237), t55958, SITE(35171)); t55958; });
(void)({ const bool t55959 = true; set(c2_29581, NM(1193), Value(t55959), SITE(35172)); t55959; });
(void)({ const Value t55960 = c2_29581; ({ const Value t55961[] = {el2_29597, Value(X02_29600), Value(y02_29602), Value(one9_29604), Value((y12_29603 - y02_29602)), get(box10_29583, NM(7), SITE(35173)), get(box10_29583, NM(8), SITE(35174)), Value(cut3_29605), Value((num(yh_29585) - num(get(box10_29583, NM(8), SITE(35175)))))}; invoke(t55960, NM(47), SITE(35176), t55961, uint32_t(9)); }); });
if ((one9_29604 < (W9_29601 - 0.01))) {
(void)({ const Value t55962 = c2_29581; ({ const Value t55963[] = {el2_29597, Value(0.0), Value(y02_29602), Value((W9_29601 - one9_29604)), Value((y12_29603 - y02_29602)), add(get(box10_29583, NM(7), SITE(35177)), Value(cut3_29605)), get(box10_29583, NM(8), SITE(35178)), Value(((num(right_29584) - num(get(box10_29583, NM(7), SITE(35179)))) - cut3_29605)), Value((num(yh_29585) - num(get(box10_29583, NM(8), SITE(35180)))))}; invoke(t55962, NM(47), SITE(35181), t55963, uint32_t(9)); }); });
}
(void)({ const double t55964 = 1.0; set(c2_29581, NM(30), Value(t55964), SITE(35182)); t55964; });
(void)({ const Value t55965 = TX(110); set(c2_29581, NM(237), t55965, SITE(35183)); t55965; });
}
}
}
}
{
double sway2_29606 = ({ double t55968 = ({ double t55966 = ((num(get(get(E2_29578, NM(151), SITE(35184)), NM(152), SITE(35185))) / 24.0) / 27.3); (t55966 * G.TAU49_3043); }); (t55968 + (6.0 * num(({ const Value t55967[] = {get(w_29579, NM(136), SITE(35186)), Value(1.0)}; call(G.hash_259, undefined, t55967, uint32_t(2)); })))); }); double az_29607 = (f3399((near13_29591 + (0.06 * std::sin(sway2_29606))), MISSING, view10_29589) - 0.1); double el2_29608 = (0.245 + (0.035 * std::cos(sway2_29606))); Value p_29609 = ({ const Value t55969[] = {Value(az_29607), Value(el2_29608)}; call(turn6_29586, undefined, t55969, uint32_t(2)); }); double r_29610 = (19.0 * big3_29590);
if (truthy(p_29609)) {
{
Value sun_29611 = get(get(E2_29578, NM(346), SITE(35187)), NM(291), SITE(35188)); Value li_29612 = f3391(made(SHAPE(527), {made(SHAPE(528), {({ Obj* t55970 = object(2); copyInto(t55970, sun_29611); t55970->put(NM(352), Value((view10_29589 + (1.35 * std::atan((1.5 * ({ double t55973 = (num(get(sun_29611, NM(352), SITE(35189))) - view10_29589); (t55973 - ({ double t55972 = G.TAU49_3043; (t55972 * Jround(({ double t55971 = (num(get(sun_29611, NM(352), SITE(35190))) - view10_29589); (t55971 / G.TAU49_3043); }))); })); }))))))); Value{t55970}; })})}), az_29607, el2_29608, undefined);
(void)({ const double t55974 = Jmax(0.2, num(element(li_29612, 1.0))); put(li_29612, Value(1.0), Value(t55974)); t55974; });
(void)({ Value t55977 = glue({TX(2244), Value(Jround((r_29610 * 4.0))), TX(583), ({ const Value t55975 = element(li_29612, 0.0); ({ const Value t55976[] = {Value(2.0)}; invoke(t55975, NM(194), SITE(35191), t55976, uint32_t(1)); }); }), TX(583), element(li_29612, 1.0)}); Value t55978 = element(p_29609, 0.0); Value t55979 = element(p_29609, 1.0); f3390(E2_29578, t55977, t55978, t55979, (56.0 * big3_29590), (56.0 * big3_29590), 1.0, Value(function(w3400, "", 1, {Value(r_29610), li_29612}, 2))); });
}
}
}
Value C6_29593 = f3388(w_29579, s2_29580);
if (truthy(C6_29593)) {
{
double az_29615 = f3399((near13_29591 + ({ double t55980 = (less(f3401(2.0, C6_29593), Value(0.5), 0) ? (-1.0) : 1.0); (t55980 * (0.5 + (0.4 * num(f3401(3.0, C6_29593))))); })), MISSING, view10_29589); double el2_29616 = (0.26 + (0.1 * num(f3401(4.0, C6_29593)))); Value p_29617 = ({ const Value t55981[] = {Value(az_29615), Value(el2_29616)}; call(turn6_29586, undefined, t55981, uint32_t(2)); }); Value q2_29618 = ({ const Value t55982[] = {get(get(get(E2_29578, NM(346), SITE(35192)), NM(291), SITE(35193)), NM(352), SITE(35194)), get(get(get(E2_29578, NM(346), SITE(35195)), NM(291), SITE(35196)), NM(349), SITE(35197))}; call(turn6_29586, undefined, t55982, uint32_t(2)); }); const Value t55983 = listOf(f3391(E2_29578, az_29615, el2_29616, undefined)); Value a2_29619 = element(t55983, 0.0);
if (truthy(p_29617)) {
{
Value away3_29621 = (truthy(q2_29618) ? Value(({ double t55986 = ({ Value t55984 = element(p_29617, 1.0); (num(t55984) - num(element(q2_29618, 1.0))); }); std::atan2(t55986, ({ Value t55985 = element(p_29617, 0.0); (num(t55985) - num(element(q2_29618, 0.0))); })); })) : add(a2_29619, Value(M_PI)));
{
double x_29623 = std::cos(num(away3_29621)); double y_29624 = std::sin(num(away3_29621)); double low9_29625 = 0.42;
if ((y_29624 > low9_29625)) {
(void)(away3_29621 = Value((((x_29623 < 0.0) || ((x_29623 == 0.0) && less(f3401(7.0, C6_29593), Value(0.5), 0))) ? (M_PI - std::asin(low9_29625)) : std::asin(low9_29625))));
}
}
(void)({ const Value t55987 = c2_29581; invoke(t55987, NM(35), SITE(35198), nullptr, uint32_t(0)); });
(void)({ const Value t55988 = c2_29581; ({ const Value t55989[] = {element(p_29617, 0.0), element(p_29617, 1.0)}; invoke(t55988, NM(200), SITE(35199), t55989, uint32_t(2)); }); });
(void)({ const Value t55990 = c2_29581; ({ const Value t55991[] = {away3_29621}; invoke(t55990, NM(597), SITE(35200), t55991, uint32_t(1)); }); });
double W9_29622 = ((110.0 + (70.0 * num(f3401(5.0, C6_29593)))) * big3_29590);
(void)({ const Value t55993 = ({ const Value t55992[] = {Value(0.7), Value(1.0), get(L3_29582, NM(351), SITE(35201))}; call(G.mix3_256, undefined, t55992, uint32_t(3)); }); set(c2_29581, NM(30), t55993, SITE(35202)); t55993; });
if (less(f3401(6.0, C6_29593), Value(0.5), 0)) {
(void)({ const Value t55994 = c2_29581; ({ const Value t55995[] = {Value(1.0), Value((-1.0))}; invoke(t55994, NM(175), SITE(35203), t55995, uint32_t(2)); }); });
}
(void)f3394(c2_29581, W9_29622);
(void)({ const Value t55996 = c2_29581; invoke(t55996, NM(40), SITE(35204), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3402(E2_29578, view10_29589, turn6_29586, big3_29590);
return undefined;
}
Value w3398(const Call& c) { (void)c;  return Value(f3398(c[0])); }
// guests 94411
Value f3402(Value E2_29626, double view10_29627, Value turn6_29628, double big3_29629) { Globals& G = *now_; 
const Value t56001 = E2_29626; needObject(t56001); Value w_29630 = get(t56001, NM(149), SITE(35206)); Value c2_29631 = get(t56001, NM(159), SITE(35207)); Value L3_29632 = get(t56001, NM(191), SITE(35208)); Value box10_29633 = get(t56001, NM(112), SITE(35209)); Value right_29634 = get(t56001, NM(326), SITE(35210)); Value yh_29635 = get(t56001, NM(656), SITE(35211)); Value f3_29636 = get(t56001, NM(201), SITE(35212)); Value time_29637 = get(t56001, NM(153), SITE(35213)); Value seed2_29638 = get(w_29630, NM(136), SITE(35214)); double wide4_29639 = (truthy(get(get(E2_29626, NM(151), SITE(35217)), NM(15), SITE(35218))) ? Jmin(1.0, (((num(right_29634) - num(get(box10_29633, NM(7), SITE(35215)))) / 2.0) / num(f3_29636))) : std::atan((((num(right_29634) - num(get(box10_29633, NM(7), SITE(35216)))) / 2.0) / num(f3_29636)))); double bright3_29640 = (0.75 + (0.25 * num(get(L3_29632, NM(351), SITE(35219)))));
{
Value e_29641 = f3386(seed2_29638, TX(224), time_29637);
if (truthy(e_29641)) {
{
Value v0_29642 = ({ const Value t56002[] = {w_29630, TX(224), get(e_29641, NM(145), SITE(35220)), Value(view10_29627)}; call(G.start_3061, undefined, t56002, uint32_t(4)); }); double d_29643 = (less(({ const Value t56003 = e_29641; ({ const Value t56004[] = {Value(4.0)}; invoke(t56003, NM(157), SITE(35221), t56004, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_29644 = ({ const Value t56005[] = {add(v0_29642, Value(((d_29643 * ((1.3 * wide4_29639) + 0.3)) * ((2.0 * num(get(e_29641, NM(568), SITE(35222)))) - 1.0)))), Value(({ double t56008 = (0.3 + (0.14 * num(({ const Value t56006 = e_29641; ({ const Value t56007[] = {Value(5.0)}; invoke(t56006, NM(157), SITE(35223), t56007, uint32_t(1)); }); })))); (t56008 - (0.1 * Jpow(((2.0 * num(get(e_29641, NM(568), SITE(35224)))) - 1.0), 2.0))); }))}; call(turn6_29628, undefined, t56005, uint32_t(2)); });
if (truthy(p_29644)) {
{
(void)({ const Value t56009[] = {c2_29631, element(p_29644, 0.0), element(p_29644, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_29640)}; call(G.dot_3063, undefined, t56009, uint32_t(6)); });
(void)({ const Value t56011 = ({ const Value t56010[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_29640))}; call(G.css2_1875, undefined, t56010, uint32_t(2)); }); set(c2_29631, NM(27), t56011, SITE(35225)); t56011; });
(void)({ const Value t56012 = c2_29631; ({ const Value t56013[] = {Value((num(element(p_29644, 0.0)) - 4.5)), Value((num(element(p_29644, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56012, NM(46), SITE(35226), t56013, uint32_t(4)); }); });
(void)({ const Value t56014 = c2_29631; ({ const Value t56015[] = {add(element(p_29644, 0.0), Value(1.5)), Value((num(element(p_29644, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56014, NM(46), SITE(35227), t56015, uint32_t(4)); }); });
if ((Jmod(num(time_29637), 2.4) < 0.16)) {
(void)({ const Value t56016[] = {c2_29631, element(p_29644, 0.0), element(p_29644, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3062, undefined, t56016, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29645 = f3386(seed2_29638, TX(2245), time_29637);
if (truthy(e_29645)) {
{
Value v0_29646 = ({ const Value t56017[] = {w_29630, TX(2245), get(e_29645, NM(145), SITE(35228)), Value(view10_29627)}; call(G.start_3061, undefined, t56017, uint32_t(4)); }); Value t_29647 = get(e_29645, NM(152), SITE(35229)); double h4_29648 = ((1.9 * num(t_29647)) * num(t_29647)); double d_29649 = (less(({ const Value t56018 = e_29645; ({ const Value t56019[] = {Value(4.0)}; invoke(t56018, NM(157), SITE(35230), t56019, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_29650 = ((d_29649 * num(({ const Value t56020[] = {t_29647, Value(18.0), Value(95.0)}; call(G.ease_258, undefined, t56020, uint32_t(3)); }))) * 7600.0); double D10_29651 = 17000.0; Value p_29652 = ({ const Value t56021[] = {add(add(v0_29646, Value((((num(({ const Value t56022 = e_29645; ({ const Value t56023[] = {Value(5.0)}; invoke(t56022, NM(157), SITE(35231), t56023, uint32_t(1)); }); })) - 0.5) * wide4_29639) * 0.9))), Value(std::atan((X_29650 / D10_29651)))), Value(std::atan((h4_29648 / D10_29651)))}; call(turn6_29628, undefined, t56021, uint32_t(2)); });
if (truthy(({ const Value t56025 = p_29652; !truthy(t56025) ? t56025 : Value(({ Value t56024 = element(p_29652, 1.0); less(t56024, Value((num(get(box10_29633, NM(8), SITE(35232))) - 40.0)), 1); })); }))) {
{
const Value t56026 = listOf(p_29652); Value x_29653 = element(t56026, 0.0); Value y_29654 = element(t56026, 1.0); double a2_29655 = Jmin(1.0, (num(t_29647) / 2.0)); double lean5_29656 = ((d_29649 * num(({ const Value t56027[] = {t_29647, Value(14.0), Value(80.0)}; call(G.ease_258, undefined, t56027, uint32_t(3)); }))) * 1.05);
(void)({ const Value t56028 = c2_29631; invoke(t56028, NM(35), SITE(35233), nullptr, uint32_t(0)); });
(void)({ const Value t56029 = c2_29631; ({ const Value t56030[] = {x_29653, y_29654}; invoke(t56029, NM(200), SITE(35234), t56030, uint32_t(2)); }); });
(void)({ const Value t56031 = c2_29631; ({ const Value t56032[] = {Value(((-lean5_29656) * (-1.0)))}; invoke(t56031, NM(597), SITE(35235), t56032, uint32_t(1)); }); });
Value g_29657 = ({ const Value t56033 = c2_29631; ({ const Value t56034[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_29647))) * big3_29629))}; invoke(t56033, NM(294), SITE(35236), t56034, uint32_t(4)); }); }); double W9_29658 = ((3.0 + (0.22 * num(t_29647))) * big3_29629); double l_29659 = ((20.0 + (0.5 * num(t_29647))) * big3_29629);
(void)({ const Value t56035 = g_29657; ({ const Value t56036[] = {Value(0.0), ({ const Value t56037[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_29655))}; call(G.css2_1875, undefined, t56037, uint32_t(2)); })}; invoke(t56035, NM(45), SITE(35237), t56036, uint32_t(2)); }); });
(void)({ const Value t56038 = g_29657; ({ const Value t56039[] = {Value(1.0), ({ const Value t56040[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1875, undefined, t56040, uint32_t(2)); })}; invoke(t56038, NM(45), SITE(35238), t56039, uint32_t(2)); }); });
(void)({ const Value t56041 = g_29657; set(c2_29631, NM(27), t56041, SITE(35239)); t56041; });
(void)({ const Value t56042 = c2_29631; invoke(t56042, NM(179), SITE(35240), nullptr, uint32_t(0)); });
(void)({ const Value t56043 = c2_29631; ({ const Value t56044[] = {Value((-1.0)), Value(0.0)}; invoke(t56043, NM(186), SITE(35241), t56044, uint32_t(2)); }); });
(void)({ const Value t56045 = c2_29631; ({ const Value t56046[] = {Value(((-W9_29658) * 0.8)), Value((l_29659 * 0.3)), Value((-W9_29658)), Value(l_29659)}; invoke(t56045, NM(242), SITE(35242), t56046, uint32_t(4)); }); });
(void)({ const Value t56047 = c2_29631; ({ const Value t56048[] = {Value(W9_29658), Value(l_29659)}; invoke(t56047, NM(185), SITE(35243), t56048, uint32_t(2)); }); });
(void)({ const Value t56049 = c2_29631; ({ const Value t56050[] = {Value((W9_29658 * 0.8)), Value((l_29659 * 0.3)), Value(1.0), Value(0.0)}; invoke(t56049, NM(242), SITE(35244), t56050, uint32_t(4)); }); });
(void)({ const Value t56051 = c2_29631; invoke(t56051, NM(181), SITE(35245), nullptr, uint32_t(0)); });
(void)({ const Value t56052 = c2_29631; invoke(t56052, NM(40), SITE(35246), nullptr, uint32_t(0)); });
(void)({ const Value t56053[] = {c2_29631, x_29653, y_29654, Value((12.0 * big3_29629)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_29655))}; call(G.lamp6_3062, undefined, t56053, uint32_t(6)); });
(void)({ const Value t56054[] = {c2_29631, x_29653, y_29654, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29655)}; call(G.dot_3063, undefined, t56054, uint32_t(6)); });
if (less(t_29647, Value(26.0), 0)) {
(void)({ const Value t56055[] = {c2_29631, element(p_29652, 0.0), Value((num(yh_29635) - 2.0)), Value((60.0 * big3_29629)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_29647) / 26.0))))}; call(G.lamp6_3062, undefined, t56055, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29660 = f3386(seed2_29638, TX(1186), time_29637);
if (truthy(e_29660)) {
{
Value v0_29661 = ({ const Value t56056[] = {w_29630, TX(1186), get(e_29660, NM(145), SITE(35247)), Value(view10_29627)}; call(G.start_3061, undefined, t56056, uint32_t(4)); }); Value way3_29662 = ({ Value t56060 = G.WAYS_3051; element(t56060, std::floor(({ Value t56059 = ({ const Value t56057 = e_29660; ({ const Value t56058[] = {Value(3.0)}; invoke(t56057, NM(157), SITE(35248), t56058, uint32_t(1)); }); }); (num(t56059) * num(lengthOf(G.WAYS_3051, SITE(35249)))); }))); }); double d_29663 = (less(({ const Value t56061 = e_29660; ({ const Value t56062[] = {Value(4.0)}; invoke(t56061, NM(157), SITE(35250), t56062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_29664 = (0.2 + (0.16 * num(({ const Value t56063 = e_29660; ({ const Value t56064[] = {Value(5.0)}; invoke(t56063, NM(157), SITE(35251), t56064, uint32_t(1)); }); })))); Value u_29665 = get(e_29660, NM(568), SITE(35252));
if (equal(way3_29662, TX(1456))) {
{
Value p_29669 = ({ double t56066 = ((d_29663 * (wide4_29639 + 0.06)) * ((2.0 * num(u_29665)) - 1.0)); f3403(Value(t56066), ({ double t56065 = (el2_29664 + (0.02 * std::sin((num(u_29665) * 9.0)))); (t56065 + (0.012 * std::sin((num(time_29637) * 0.7)))); }), turn6_29628, v0_29661); }); double a2_29670 = (bright3_29640 * (0.62 + (0.38 * std::sin(({ double t56067 = (num(time_29637) * 0.9); (t56067 + (2.0 * std::sin((num(time_29637) * 0.23)))); })))));
if (truthy(p_29669)) {
{
(void)({ const Value t56068[] = {c2_29631, element(p_29669, 0.0), element(p_29669, 1.0), Value((15.0 * big3_29629)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_29670))}; call(G.lamp6_3062, undefined, t56068, uint32_t(6)); });
(void)({ const Value t56069[] = {c2_29631, element(p_29669, 0.0), element(p_29669, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_29670)}; call(G.dot_3063, undefined, t56069, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_29662, TX(2246))) {
for (Walk t56070(listed({Value(0.0), Value(1.0)})); t56070.next();) { Value k_29671 = t56070.now();
{
double q2_29672 = ({ double t56071 = (num(time_29637) * 0.5); (t56071 + (num(k_29671) * M_PI)); }); Value p_29673 = ({ double t56072 = (((d_29663 * (wide4_29639 + 0.06)) * ((2.0 * num(u_29665)) - 1.0)) + (0.022 * std::cos(q2_29672))); f3403(Value(t56072), ((el2_29664 + (0.012 * std::sin(q2_29672))) + (0.03 * num(u_29665))), turn6_29628, v0_29661); });
if (truthy(p_29673)) {
{
(void)({ const Value t56073[] = {c2_29631, element(p_29673, 0.0), element(p_29673, 1.0), Value((11.0 * big3_29629)), (truthy(k_29671) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_29640))}; call(G.lamp6_3062, undefined, t56073, uint32_t(6)); });
(void)({ const Value t56074[] = {c2_29631, element(p_29673, 0.0), element(p_29673, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_29640)}; call(G.dot_3063, undefined, t56074, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_29662, TX(2247))) {
{
Value m3_29674 = f3403(Value(((d_29663 * (wide4_29639 + 0.2)) * ((2.0 * num(u_29665)) - 1.0))), (el2_29664 + 0.06), turn6_29628, v0_29661); double R4_29675 = (21.0 * big3_29629);
if (truthy(m3_29674)) {
{
double q2_29676 = ((-0.12) * d_29663); Value l_29677 = ({ const Value t56075 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56076[] = {Value(function(w3404, "", 1, {Value(q2_29676), Value(d_29663), m3_29674, Value(R4_29675)}, 2))}; invoke(t56075, NM(16), SITE(35253), t56076, uint32_t(1)); }); });
(void)({ const Value t56077 = c2_29631; invoke(t56077, NM(179), SITE(35254), nullptr, uint32_t(0)); });
(void)({ const Value t56078 = l_29677; ({ const Value t56079[] = {Value(function(w3405, "", 2, {c2_29631}, 2))}; invoke(t56078, NM(21), SITE(35255), t56079, uint32_t(1)); }); });
(void)({ const Value t56080 = c2_29631; invoke(t56080, NM(184), SITE(35256), nullptr, uint32_t(0)); });
(void)({ const Value t56081 = TX(2248); set(c2_29631, NM(27), t56081, SITE(35257)); t56081; });
(void)({ const Value t56082 = c2_29631; invoke(t56082, NM(181), SITE(35258), nullptr, uint32_t(0)); });
(void)({ const Value t56084 = ({ const Value t56083[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1875, undefined, t56083, uint32_t(2)); }); set(c2_29631, NM(178), t56084, SITE(35259)); t56084; });
(void)({ const double t56085 = 0.8; set(c2_29631, NM(182), Value(t56085), SITE(35260)); t56085; });
(void)({ const Value t56086 = c2_29631; invoke(t56086, NM(183), SITE(35261), nullptr, uint32_t(0)); });
for (Walk t56087(l_29677); t56087.next();) { Value p_29682 = t56087.now();
{
(void)({ const Value t56088[] = {c2_29631, element(p_29682, 0.0), element(p_29682, 1.0), Value((8.0 * big3_29629)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_29640))}; call(G.lamp6_3062, undefined, t56088, uint32_t(6)); });
(void)({ const Value t56089[] = {c2_29631, element(p_29682, 0.0), element(p_29682, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_29640))}; call(G.dot_3063, undefined, t56089, uint32_t(6)); });
}
}
(void)({ const Value t56090[] = {c2_29631, element(m3_29674, 0.0), element(m3_29674, 1.0), Value((10.0 * big3_29629)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_29637) * 1.1)))))}; call(G.lamp6_3062, undefined, t56090, uint32_t(6)); });
}
}
}
} else {
{
Value t_29683 = get(e_29660, NM(152), SITE(35262)); Value T5_29684 = get(e_29660, NM(1307), SITE(35263)); double off3_29685 = ({ double t56093 = (M_PI - num(v0_29661)); (t56093 - ({ double t56092 = G.TAU49_3043; (t56092 * Jround(({ double t56091 = (M_PI - num(v0_29661)); (t56091 / G.TAU49_3043); }))); })); }); double stay_29686 = ((((((off3_29685 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t56094 = e_29660; ({ const Value t56095[] = {Value(6.0)}; invoke(t56094, NM(157), SITE(35264), t56095, uint32_t(1)); }); }))))) * wide4_29639); double go4_29687 = (num(T5_29684) - 1.1); double k_29688 = (less(t_29683, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_29683) / 9.0)), 3.0)) : 1.0); double q2_29689 = (less(t_29683, Value(go4_29687), 1) ? Jpow(((num(t_29683) - go4_29687) / 1.1), 2.4) : 0.0); Value p_29690 = ({ Value t56097 = add(({ const Value t56096[] = {Value(((-d_29663) * (wide4_29639 + 0.1))), Value(stay_29686), Value(k_29688)}; call(G.mix3_256, undefined, t56096, uint32_t(3)); }), Value((((d_29663 * q2_29689) * 2.2) * wide4_29639))); f3403(t56097, (((el2_29664 + ((0.012 * std::sin((num(time_29637) * 0.6))) * (1.0 - q2_29689))) + (0.14 * (1.0 - k_29688))) + (0.5 * q2_29689)), turn6_29628, v0_29661); });
if (truthy(p_29690)) {
{
double r_29691 = (11.0 * big3_29629); const Value t56098 = listOf(p_29690); Value x_29692 = element(t56098, 0.0); Value y_29693 = element(t56098, 1.0);
if ((q2_29689 > 0.0)) {
{
(void)({ const Value t56100 = ({ const Value t56099[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1875, undefined, t56099, uint32_t(2)); }); set(c2_29631, NM(178), t56100, SITE(35265)); t56100; });
(void)({ const double t56101 = 2.0; set(c2_29631, NM(182), Value(t56101), SITE(35266)); t56101; });
(void)({ const Value t56102 = c2_29631; invoke(t56102, NM(179), SITE(35267), nullptr, uint32_t(0)); });
(void)({ const Value t56103 = c2_29631; ({ const Value t56104[] = {x_29692, y_29693}; invoke(t56103, NM(186), SITE(35268), t56104, uint32_t(2)); }); });
(void)({ const Value t56105 = c2_29631; ({ const Value t56106[] = {Value((num(x_29692) - (((d_29663 * 90.0) * big3_29629) * Jmin(1.0, (q2_29689 * 6.0))))), add(y_29693, Value(((22.0 * big3_29629) * Jmin(1.0, (q2_29689 * 6.0)))))}; invoke(t56105, NM(185), SITE(35269), t56106, uint32_t(2)); }); });
(void)({ const Value t56107 = c2_29631; invoke(t56107, NM(183), SITE(35270), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56108[] = {c2_29631, x_29692, add(y_29693, Value(2.0)), Value((r_29691 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_29637) * 1.7)))))}; call(G.lamp6_3062, undefined, t56108, uint32_t(6)); });
(void)({ const Value t56109 = c2_29631; invoke(t56109, NM(35), SITE(35271), nullptr, uint32_t(0)); });
(void)({ const Value t56110 = c2_29631; ({ const Value t56111[] = {x_29692, y_29693}; invoke(t56110, NM(200), SITE(35272), t56111, uint32_t(2)); }); });
(void)({ const Value t56112 = c2_29631; ({ const Value t56113[] = {Value(((-0.06) * d_29663))}; invoke(t56112, NM(597), SITE(35273), t56113, uint32_t(1)); }); });
(void)({ const Value t56114 = c2_29631; invoke(t56114, NM(179), SITE(35274), nullptr, uint32_t(0)); });
(void)({ const Value t56115 = c2_29631; ({ const Value t56116[] = {Value((-r_29691)), Value(0.0)}; invoke(t56115, NM(186), SITE(35275), t56116, uint32_t(2)); }); });
(void)({ const Value t56117 = c2_29631; ({ const Value t56118[] = {Value(((-r_29691) * 0.4)), Value(((-r_29691) * 0.34)), Value(0.0), Value(((-r_29691) * 0.36))}; invoke(t56117, NM(242), SITE(35276), t56118, uint32_t(4)); }); });
(void)({ const Value t56119 = c2_29631; ({ const Value t56120[] = {Value((r_29691 * 0.4)), Value(((-r_29691) * 0.34)), Value(r_29691), Value(0.0)}; invoke(t56119, NM(242), SITE(35277), t56120, uint32_t(4)); }); });
(void)({ const Value t56121 = c2_29631; ({ const Value t56122[] = {Value((r_29691 * 0.4)), Value((r_29691 * 0.2)), Value(0.0), Value((r_29691 * 0.21))}; invoke(t56121, NM(242), SITE(35278), t56122, uint32_t(4)); }); });
(void)({ const Value t56123 = c2_29631; ({ const Value t56124[] = {Value(((-r_29691) * 0.4)), Value((r_29691 * 0.2)), Value((-r_29691)), Value(0.0)}; invoke(t56123, NM(242), SITE(35279), t56124, uint32_t(4)); }); });
(void)({ const Value t56127 = ({ const Value t56125[] = {({ const Value t56126[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_29632, NM(292), SITE(35280)))))}; call(G.mixc2_1876, undefined, t56126, uint32_t(3)); })}; call(G.css2_1875, undefined, t56125, uint32_t(1)); }); set(c2_29631, NM(27), t56127, SITE(35281)); t56127; });
(void)({ const Value t56128 = c2_29631; invoke(t56128, NM(181), SITE(35282), nullptr, uint32_t(0)); });
(void)({ const Value t56130 = ({ const Value t56129[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1875, undefined, t56129, uint32_t(2)); }); set(c2_29631, NM(178), t56130, SITE(35283)); t56130; });
(void)({ const double t56131 = 0.8; set(c2_29631, NM(182), Value(t56131), SITE(35284)); t56131; });
(void)({ const Value t56132 = c2_29631; invoke(t56132, NM(183), SITE(35285), nullptr, uint32_t(0)); });
{ double i_29694 = 0.0;
for (; (i_29694 < 5.0); (i_29694 = (i_29694 + 1.0))) {
{
double a2_29695 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t56134 = (num(time_29637) * 2.2); (t56134 - (i_29694 * 1.1)); })))));
(void)({ const Value t56136 = ({ const Value t56135[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_29695)}; call(G.css2_1875, undefined, t56135, uint32_t(2)); }); set(c2_29631, NM(27), t56136, SITE(35286)); t56136; });
(void)({ const Value t56137 = c2_29631; ({ const Value t56138[] = {Value(((((i_29694 - 2.0) * r_29691) * 0.34) - 0.7)), Value((r_29691 * 0.06)), Value(1.4), Value(1.4)}; invoke(t56137, NM(46), SITE(35287), t56138, uint32_t(4)); }); });
}
} }
(void)({ const Value t56139 = c2_29631; invoke(t56139, NM(40), SITE(35288), nullptr, uint32_t(0)); });
}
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
// mist3 98317
Value f3556(Value K_30878, Value n3_30879, Value z_30880, Value i0_30881, Value N8_30882, Value x02_30883, Value dx_30884, Value SP_30885, Value Y_30886) { Globals& G = *now_; 
const Value t58740 = K_30878; needObject(t58740); Value c2_30887 = get(t58740, NM(159), SITE(36833)); Value L3_30888 = get(t58740, NM(191), SITE(36834)); Value css12_30889 = get(t58740, NM(262), SITE(36835)); Value mixc17_30890 = get(t58740, NM(263), SITE(36836)); Value here3_30891 = get(t58740, NM(150), SITE(36837)); Value t_30892 = ({ const Value t58741[] = {K_30878}; call(G.hourOf_3213, undefined, t58741, uint32_t(1)); }); double dawn_30893 = ({ Value t58744 = ({ const Value t58742[] = {t_30892, Value(3.5), Value(5.8)}; call(G.ease_258, undefined, t58742, uint32_t(3)); }); (num(t58744) * (1.0 - num(({ const Value t58743[] = {t_30892, Value(7.6), Value(10.0)}; call(G.ease_258, undefined, t58743, uint32_t(3)); })))); }); Value sd_30894 = get(get(K_30878, NM(149), SITE(36838)), NM(136), SITE(36839)); double G17_30895 = (num(z_30880) * 0.6); Value T5_30896 = ({ const Value t58745 = K_30878; ({ const Value t58746[] = {add(TX(2288), n3_30879), Value(1.2)}; invoke(t58745, NM(390), SITE(36840), t58746, uint32_t(2)); }); });
(void)({ const Value t58747 = c2_30887; invoke(t58747, NM(35), SITE(36841), nullptr, uint32_t(0)); });
(void)({ const Value t58751 = ({ const Value t58748[] = {({ const Value t58749[] = {get(L3_30888, NM(302), SITE(36842)), ({ const Value t58750[] = {get(L3_30888, NM(49), SITE(36843)), G.WHITE24_3204, Value((0.8 * num(get(L3_30888, NM(292), SITE(36844)))))}; call(mixc17_30890, undefined, t58750, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_30888, NM(292), SITE(36845))))))}; call(mixc17_30890, undefined, t58749, uint32_t(3)); })}; call(css12_30889, undefined, t58748, uint32_t(1)); }); set(c2_30887, NM(27), t58751, SITE(36846)); t58751; });
{ Box* i_30897 = box(Value((std::floor((((num(i0_30881) * num(dx_30884)) - num(T5_30896)) / G17_30895)) - 1.0)));
for (bool t58752 = false;; t58752 = true) { if (t58752) { i_30897 = box(i_30897->v); (i_30897->v = Value((num(i_30897->v) + 1.0)));
 } if (!({ Value t58753 = i_30897->v; less(t58753, Value((std::ceil((((num(add(i0_30881, N8_30882)) * num(dx_30884)) - num(T5_30896)) / G17_30895)) + 1.0)), 2); })) break;
{
Value X_30899 = add(Value((num(({ Value t58754 = i_30897->v; add(t58754, f3557(1.0, sd_30894, n3_30879, i_30897)); })) * G17_30895)), T5_30896); double a2_30900 = ({ double t58761 = ({ double t58760 = ({ Value t58758 = ({ const Value t58755 = get(K_30878, NM(149), SITE(36847)); ({ const Value t58756[] = {X_30899, Value(function(w3558, "", 1, {}, 2))}; invoke(t58755, NM(328), SITE(36848), t58756, uint32_t(2)); }); }); (num(t58758) * ({ double t58757 = ((0.06 + (0.6 * dawn_30893)) + (0.42 * num(get(here3_30891, NM(519), SITE(36849))))); (t58757 + (0.2 * num(get(here3_30891, NM(206), SITE(36850))))); })); }); (t58760 * ({ double t58759 = (0.4 + (0.6 * num(get(L3_30888, NM(292), SITE(36851))))); (t58759 + (0.2 * num(get(L3_30888, NM(350), SITE(36852))))); })); }); (t58761 - (num(f3557(0.0, sd_30894, n3_30879, i_30897)) * 0.5)); });
if ((a2_30900 < 0.04)) {
continue;
}
Value x_30901 = ({ const Value t58762 = K_30878; ({ const Value t58763[] = {X_30899, z_30880}; invoke(t58762, NM(322), SITE(36853), t58763, uint32_t(2)); }); }); Value j_30902 = ({ const Value t58764[] = {Value(Jround(((num(x_30901) - num(x02_30883)) / num(SP_30885)))), Value(0.0), Value((num(N8_30882) - 1.0))}; call(G.clamp4_255, undefined, t58764, uint32_t(3)); }); double foot8_30903 = ({ Value t58769 = get(K_30878, NM(320), SITE(36854)); Jmin(num(t58769), num(({ const Value t58765 = K_30878; ({ const Value t58766[] = {Value((num(({ const Value t58767 = get(K_30878, NM(149), SITE(36855)); ({ const Value t58768[] = {X_30899}; invoke(t58767, NM(42), SITE(36856), t58768, uint32_t(1)); }); })) - 1.0)), z_30880}; invoke(t58765, NM(323), SITE(36857), t58766, uint32_t(2)); }); }))); }); Value y_30904 = ({ const Value t58770[] = {Value(foot8_30903), element(Y_30886, j_30902), Value((0.15 + (0.4 * num(f3557(2.0, sd_30894, n3_30879, i_30897)))))}; call(G.mix3_256, undefined, t58770, uint32_t(3)); }); double w_30905 = (50.0 + (100.0 * num(f3557(3.0, sd_30894, n3_30879, i_30897)))); double h4_30906 = (4.0 + (6.0 * num(f3557(4.0, sd_30894, n3_30879, i_30897))));
if ((less(x_30901, Value((num(get(get(K_30878, NM(112), SITE(36858)), NM(7), SITE(36859))) - w_30905)), 0) || less(x_30901, add(get(K_30878, NM(326), SITE(36860)), Value(w_30905)), 1))) {
continue;
}
for (Walk t58771(listed({Value(1.0), Value(0.7), Value(0.44)})); t58771.next();) { Value q2_30909 = t58771.now();
{
(void)({ const double t58772 = (Jmin(0.5, a2_30900) * 0.4); set(c2_30887, NM(30), Value(t58772), SITE(36861)); t58772; });
(void)({ const Value t58773 = c2_30887; invoke(t58773, NM(179), SITE(36862), nullptr, uint32_t(0)); });
(void)({ const Value t58774 = c2_30887; ({ const Value t58775[] = {Value((num(x_30901) - (w_30905 * num(q2_30909)))), y_30904}; invoke(t58774, NM(186), SITE(36863), t58775, uint32_t(2)); }); });
(void)({ const Value t58776 = c2_30887; ({ const Value t58777[] = {Value((num(x_30901) - ((w_30905 * 0.5) * num(q2_30909)))), Value((num(y_30904) - ((h4_30906 * num(q2_30909)) * 1.3))), add(x_30901, Value(((w_30905 * 0.1) * num(q2_30909)))), Value((num(y_30904) - (h4_30906 * num(q2_30909)))), add(x_30901, Value((w_30905 * num(q2_30909)))), add(y_30904, Value((h4_30906 * 0.15)))}; invoke(t58776, NM(243), SITE(36864), t58777, uint32_t(6)); }); });
(void)({ const Value t58778 = c2_30887; ({ const Value t58779[] = {add(x_30901, Value(((w_30905 * 0.4) * num(q2_30909)))), add(y_30904, Value(((h4_30906 * 0.7) * num(q2_30909)))), Value((num(x_30901) - ((w_30905 * 0.5) * num(q2_30909)))), add(y_30904, Value(((h4_30906 * 0.6) * num(q2_30909)))), Value((num(x_30901) - (w_30905 * num(q2_30909)))), y_30904}; invoke(t58778, NM(243), SITE(36865), t58779, uint32_t(6)); }); });
(void)({ const Value t58780 = c2_30887; invoke(t58780, NM(181), SITE(36866), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t58781 = c2_30887; invoke(t58781, NM(40), SITE(36867), nullptr, uint32_t(0)); });
return undefined;
}
// function 98375
Value w3564(const Call& c) { Globals& G = *now_; (void)c;   const Value world_30916 = c.fn->held_()[0]; const double Z6_30911 = num(c.fn->held_()[1]); const Value i_30938 = c.fn->held_()[2];  Value n3_30944 = c[0]; 
return ({ const Value t58829[] = {get(world_30916, NM(136), SITE(36905)), add(add(Value(4000.0), n3_30944), Value(Z6_30911)), i_30938}; call(G.hash_259, undefined, t58829, uint32_t(3)); });
}
// function 99476
Value w3672(const Call& c) { (void)c;     Value q3_31730 = c[0]; 
return Value(((equal(get(q3_31730, NM(121), SITE(37880)), TX(1999)) || equal(get(q3_31730, NM(121), SITE(37881)), TX(2290))) ? 1.0 : 0.0));
}
// skip 99522
Value w3680(const Call& c) { (void)c;     Value X_31771 = c[0]; Value q2_31772 = c[1]; 
return Value((std::fabs((num(X_31771) - num(get(q2_31772, NM(594), SITE(37934))))) < 40.0));
}
// posthouse 99750
Value f3702(Value K_31890, Value P15_31891, double a2_31892, double w_31893, double s2_31894, Value X_31895) { Globals& G = *now_; 
Value f3_31896 = ({ const Value t61216[] = {K_31890}; call(G.near6_2489, undefined, t61216, uint32_t(1)); }); Value wood4_31898 = ({ const Value t61217[] = {({ Value t61218 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t61218, double(i32((num(f3703(1.0, s2_31894)) * 3.0)) | i32(0.0))); })}; call(f3_31896, undefined, t61217, uint32_t(1)); }); Value t_31899 = ({ const Value t61219[] = {K_31890}; call(G.hourOf_3213, undefined, t61219, uint32_t(1)); }); bool open11_31900 = (less(t_31899, Value(7.5), 1) && less(t_31899, Value(20.0), 0)); double y12_31901 = 2.75; double y2_31902 = 5.3;
(void)({ const Value t61220 = P15_31891; ({ const Value t61221[] = {Value((a2_31892 + 0.3)), Value(0.0), Value((w_31893 - 0.6)), Value(y12_31901), ({ const Value t61222[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_31896, undefined, t61222, uint32_t(1)); })}; invoke(t61220, NM(112), SITE(38106), t61221, uint32_t(5)); }); });
(void)({ const Value t61223[] = {K_31890, P15_31891, Value((a2_31892 + 0.5)), Value(0.3), Value((w_31893 * 0.4)), Value(2.05), wood4_31898, Value(s2_31894)}; call(G.lattice2_3324, undefined, t61223, uint32_t(8)); });
if ((open11_31900 && less(f3703(2.0, s2_31894), Value(0.7), 0))) {
{
(void)({ const Value t61224 = P15_31891; ({ const Value t61225[] = {Value((a2_31892 + (w_31893 * 0.5))), Value(0.1), Value((w_31893 * 0.4)), Value(2.2), ({ const Value t61226 = K_31890; ({ const Value t61227[] = {({ const Value t61228 = K_31890; ({ const Value t61229[] = {({ const Value t61230 = get(K_31890, NM(191), SITE(38107)); ({ const Value t61231[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t61230, NM(296), SITE(38108), t61231, uint32_t(1)); }); }), G.WARM24_3205, Value(((0.8 * num(({ const Value t61232[] = {K_31890}; call(G.eve3_3224, undefined, t61232, uint32_t(1)); }))) + 0.1))}; invoke(t61228, NM(263), SITE(38109), t61229, uint32_t(3)); }); })}; invoke(t61226, NM(262), SITE(38110), t61227, uint32_t(1)); }); })}; invoke(t61224, NM(112), SITE(38111), t61225, uint32_t(5)); }); });
{ double e_31905 = 0.0;
for (; (e_31905 < 4.0); (e_31905 = (e_31905 + 1.0))) {
(void)({ const Value t61234 = P15_31891; ({ const Value t61235[] = {Value(((a2_31892 + (w_31893 * 0.52)) + ((e_31905 * w_31893) * 0.09))), Value(0.1), Value((w_31893 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t61236[] = {Value(s2_31894), Value(e_31905)}; call(G.hash_259, undefined, t61236, uint32_t(2)); }))))), ({ const Value t61237[] = {({ Value t61238 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t61238, e_31905); })}; call(f3_31896, undefined, t61237, uint32_t(1)); }), Value(false)}; invoke(t61234, NM(112), SITE(38112), t61235, uint32_t(6)); }); });
} }
(void)({ const Value t61239[] = {K_31890, P15_31891, Value((a2_31892 + (w_31893 * 0.5))), Value(2.4), Value((w_31893 * 0.4)), Value(0.7), ({ Value t61240 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t61240, double(i32((num(f3703(3.0, s2_31894)) * 3.0)) | i32(0.0))); }), ({ const Value t61241[] = {listed({TX(2301), TX(2359), TX(2358), TX(2360), TX(2361), TX(2362)}), Value(s2_31894)}; call(G.turnOf_3276, undefined, t61241, uint32_t(2)); })}; call(G.noren_3238, undefined, t61239, uint32_t(8)); });
}
} else {
(void)({ const Value t61242[] = {K_31890, P15_31891, Value((a2_31892 + (w_31893 * 0.5))), Value(0.3), Value((w_31893 * 0.4)), Value(2.05), Value(5.0), Value(s2_31894), wood4_31898}; call(G.shoji_3323, undefined, t61242, uint32_t(9)); });
}
(void)({ const Value t61243 = P15_31891; ({ const Value t61244[] = {Value((a2_31892 - 0.1)), Value(y12_31901), Value((w_31893 + 0.2)), Value((y2_31902 - y12_31901)), ({ const Value t61245[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_31896, undefined, t61245, uint32_t(1)); })}; invoke(t61243, NM(112), SITE(38113), t61244, uint32_t(5)); }); });
(void)({ const Value t61246 = P15_31891; ({ const Value t61247[] = {Value((a2_31892 - 0.2)), Value((y12_31901 - 0.1)), Value((w_31893 + 0.4)), Value(0.24), wood4_31898}; invoke(t61246, NM(112), SITE(38114), t61247, uint32_t(5)); }); });
(void)({ const Value t61248[] = {K_31890, P15_31891, Value((a2_31892 + 0.2)), Value((y12_31901 + 0.5)), Value((w_31893 - 0.4)), Value(1.35), wood4_31898, Value((s2_31894 + 3.0)), Value(0.22)}; call(G.lattice2_3324, undefined, t61248, uint32_t(9)); });
(void)({ const Value t61249 = P15_31891; ({ const Value t61250[] = {listed({listed({listed({Value((a2_31892 - 0.15)), Value((y12_31901 + 0.55))}), listed({Value(((a2_31892 + w_31893) + 0.15)), Value((y12_31901 + 0.55))})})}), wood4_31898, Value(1.6)}; invoke(t61249, NM(275), SITE(38115), t61250, uint32_t(3)); }); });
Value top3_31903 = ({ const Value t61251[] = {({ const Value t61252 = K_31890; ({ const Value t61253[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3703(5.0, s2_31894), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t61252, NM(263), SITE(38116), t61253, uint32_t(3)); }); })}; call(f3_31896, undefined, t61251, uint32_t(1)); });
(void)({ const Value t61254[] = {K_31890, P15_31891, Value((a2_31892 + (w_31893 / 2.0))), Value(w_31893), Value(y2_31902), Value(1.8), top3_31903, made(SHAPE(576), {TX(190), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_3233, undefined, t61254, uint32_t(8)); });
if ((less(f3703(5.0, s2_31894), Value(0.5), 0) && less(get(P15_31891, NM(264), SITE(38117)), Value(4.0), 1))) {
{ double e_31906 = 0.0;
for (; (e_31906 < 10.0); (e_31906 = (e_31906 + 1.0))) {
(void)({ const Value t61256 = P15_31891; ({ const Value t61257[] = {({ const Value t61258[] = {Value((s2_31894 + e_31906)), Value((a2_31892 + (w_31893 * (0.06 + (0.098 * e_31906))))), Value(((y2_31902 + 0.45) + (0.62 * double(i32(e_31906) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2506, undefined, t61258, uint32_t(7)); }), ({ const Value t61259[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_31896, undefined, t61259, uint32_t(1)); }), Value(false)}; invoke(t61256, NM(274), SITE(38118), t61257, uint32_t(3)); }); });
} }
}
if (less(f3703(6.0, s2_31894), Value(0.8), 0)) {
{
(void)({ const Value t61260 = P15_31891; ({ const Value t61261[] = {Value((a2_31892 + (w_31893 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t61262 = K_31890; ({ const Value t61263[] = {({ const Value t61264 = K_31890; ({ const Value t61265[] = {({ const Value t61266 = get(K_31890, NM(191), SITE(38119)); ({ const Value t61267[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t61266, NM(296), SITE(38120), t61267, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t61268[] = {K_31890}; call(G.eve3_3224, undefined, t61268, uint32_t(1)); })}; invoke(t61264, NM(263), SITE(38121), t61265, uint32_t(3)); }); })}; invoke(t61262, NM(262), SITE(38122), t61263, uint32_t(1)); }); })}; invoke(t61260, NM(112), SITE(38123), t61261, uint32_t(5)); }); });
(void)({ const Value t61269[] = {K_31890, P15_31891, ({ const Value t61270[] = {listed({TX(2363), TX(2359), TX(2364)}), f3703(7.0, s2_31894)}; call(G.pickOf3_3279, undefined, t61270, uint32_t(2)); }), Value(((a2_31892 + (w_31893 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t61271 = K_31890; ({ const Value t61272[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t61271, NM(262), SITE(38124), t61272, uint32_t(1)); }); })}; call(G.down2_3223, undefined, t61269, uint32_t(7)); });
if (less(({ const Value t61273[] = {K_31890}; call(G.eve3_3224, undefined, t61273, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61274[] = {K_31890, ({ const Value t61275 = P15_31891; ({ const Value t61276[] = {Value((a2_31892 + (w_31893 * 0.48)))}; invoke(t61275, NM(113), SITE(38125), t61276, uint32_t(1)); }); }), ({ const Value t61277 = P15_31891; ({ const Value t61278[] = {Value(1.9)}; invoke(t61277, NM(270), SITE(38126), t61278, uint32_t(1)); }); }), Value((2.4 * num(get(P15_31891, NM(264), SITE(38127))))), G.WARM24_3205, Value((0.45 * num(({ const Value t61279[] = {K_31890}; call(G.eve3_3224, undefined, t61279, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t61274, uint32_t(6)); });
}
}
}
if (less(f3703(8.0, s2_31894), Value(0.3), 0)) {
{
(void)({ const Value t61280 = P15_31891; ({ const Value t61281[] = {Value((a2_31892 + (w_31893 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t61282[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_31896, undefined, t61282, uint32_t(1)); })}; invoke(t61280, NM(112), SITE(38128), t61281, uint32_t(5)); }); });
{ double e_31907 = 0.0;
for (; (e_31907 < 4.0); (e_31907 = (e_31907 + 1.0))) {
(void)({ const Value t61284 = P15_31891; ({ const Value t61285[] = {({ const Value t61286[] = {Value(((s2_31894 * 3.0) + e_31907)), Value((((a2_31892 + (w_31893 * 0.1)) + 0.2) + (e_31907 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2506, undefined, t61286, uint32_t(7)); }), ({ const Value t61287[] = {(truthy(double(i32(e_31907) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_31896, undefined, t61287, uint32_t(1)); }), Value(false)}; invoke(t61284, NM(274), SITE(38129), t61285, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// zojo 100198
Value f3732(Value K_32142, Value i_32143, Value T5_32144) { Globals& G = *now_; 
Value P15_32145 = ({ const Value t62007[] = {K_32142, T5_32144}; call(G.at7_3331, undefined, t62007, uint32_t(2)); }); Value s2_32146 = get(i_32143, NM(136), SITE(38415));
(void)({ const Value t62008[] = {K_32142, P15_32145, listed({listed({Value((-17.0)), Value(12.0), TX(2337)}), listed({Value(17.0), Value(13.0), TX(2344)}), listed({Value((-23.0)), Value(11.0), TX(2329)}), listed({Value(23.0), Value(9.0), TX(2337)})}), s2_32146}; call(G.trees_3336, undefined, t62008, uint32_t(4)); });
(void)f3693(K_32142, P15_32145, 0.0, 20.0, made(SHAPE(584), {Value(1.0), TX(2412), Value(1.0)}));
Value f3_32147 = ({ const Value t62009[] = {K_32142}; call(G.near6_2489, undefined, t62009, uint32_t(1)); });
for (Walk t62010(listed({Value((-1.0)), Value(1.0)})); t62010.next();) { Value d_32148 = t62010.now();
{
(void)({ const Value t62011 = P15_32145; ({ const Value t62012[] = {Value(((num(d_32148) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t62013[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32147, undefined, t62013, uint32_t(1)); })}; invoke(t62011, NM(112), SITE(38416), t62012, uint32_t(5)); }); });
(void)({ const Value t62014 = P15_32145; ({ const Value t62015[] = {listed({listed({Value(((num(d_32148) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_32148) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_32148) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_32148) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t62016[] = {element(G.TILE5_3319, 0.0)}; call(f3_32147, undefined, t62016, uint32_t(1)); })}; invoke(t62014, NM(274), SITE(38417), t62015, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3732(const Call& c) { (void)c;  return Value(f3732(c[0], c[1], c[2])); }
// function 105220
Value w3901(const Call& c) { (void)c;   const Value z_33621 = c.fn->held_()[0]; const Value Z6_33606 = c.fn->held_()[1]; Box* i_33620 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33618 = c.fn->held_()[3]; const double c0_33602 = num(c.fn->held_()[4]); const Value sc_33592 = c.fn->held_()[5]; const Value b_33598 = c.fn->held_()[6]; const Value bend3_33603 = c.fn->held_()[7]; const Value out10_33594 = c.fn->held_()[8];  Value e_33639 = c[0]; 
return ({ Value t64901 = add(f3898(Value((num(add(z_33621, element(Z6_33606, add(i_33620->v, Value(1.0))))) / 2.0)), side7_33618, c0_33602, sc_33592, b_33598, bend3_33603), e_33639); f3899(t64901, Value((num(add(z_33621, element(Z6_33606, add(i_33620->v, Value(1.0))))) / 2.0)), side7_33618, sc_33592, out10_33594); });
}
// function 105229
Value w3904(const Call& c) { (void)c;     Value t_33643 = c[0]; 
return get(t_33643, NM(202), SITE(39985));
}
// function 105423
Value w3928(const Call& c) { (void)c;     Value l_33822 = c[0]; 
return ({ const Value t65342 = l_33822; ({ const Value t65343[] = {Value(function(w3929, "", 1, {}, 2))}; invoke(t65342, NM(16), SITE(40307), t65343, uint32_t(1)); }); });
}
// function 105495
Value w3944(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33898 = c[0]; 
return ({ const Value t65507[] = {sc_33873, get(e_33898, NM(1029), SITE(40489))}; call(G.G__3537, undefined, t65507, uint32_t(2)); });
}
// W9 106383
Value f4047(double o0_34465, double h0_34466, Value o1_34467, double h1_34468, double h22_34469, double h32_34470, Value c2_34471, Value L3_34416, Value p_34461, Value out10_34417) { 
return ({ const Value t66358 = L3_34416; ({ const Value t66359[] = {f4036(p_34461, Value(o0_34465), h0_34466, out10_34417), f4036(p_34461, o1_34467, h1_34468, out10_34417), f4036(p_34461, o1_34467, h22_34469, out10_34417), f4036(p_34461, Value(o0_34465), h32_34470, out10_34417), c2_34471, Value(3.0)}; invoke(t66358, NM(1660), SITE(41118), t66359, uint32_t(6)); }); });
}
// band7 107004
Value f4081(Value e_34730, Value s0_34731, Value s1_34732, Value h0_34733, Value h1_34734, double d0_34735, double d1_34736, Value c0_34737, Value c1_34738, double k_34739, double grit_34740, Value L3_34670, Value C6_34677, Value sc_34669, Value out10_34671, Value t_34672, Value K_34676) { if (missing(k_34739)) k_34739 = 18.0; if (missing(grit_34740)) grit_34740 = 0.0; 
Value p_34741 = f4071(s0_34731, C6_34677, sc_34669, out10_34671); Value q2_34742 = f4071(s1_34732, C6_34677, sc_34669, out10_34671); Value A3_34743 = f4072(p_34741, Value(({ Value t67178 = f4073(p_34741, e_34730); (num(t67178) - (num(e_34730) * d0_34735)); })), h0_34733, out10_34671); Value B13_34744 = f4072(q2_34742, Value(({ Value t67179 = f4073(q2_34742, e_34730); (num(t67179) - (num(e_34730) * d0_34735)); })), h0_34733, out10_34671); Value D10_34745 = f4072(q2_34742, Value(({ Value t67180 = f4073(q2_34742, e_34730); (num(t67180) - (num(e_34730) * d1_34736)); })), h1_34734, out10_34671); Value E2_34746 = f4072(p_34741, Value(({ Value t67181 = f4073(p_34741, e_34730); (num(t67181) - (num(e_34730) * d1_34736)); })), h1_34734, out10_34671); double a0_34747 = (truthy(grit_34740) ? f4080(s0_34731, t_34672, K_34676) : 0.0); double a1_34748 = (truthy(grit_34740) ? f4080(s1_34732, t_34672, K_34676) : 0.0); Value g0_34749 = (truthy(grit_34740) ? h0_34733 : Value(0.0)); Value g1_34750 = (truthy(grit_34740) ? h1_34734 : Value(0.0));
(void)({ const Value t67182 = L3_34670; ({ const Value t67183[] = {A3_34743, c0_34737, Value(k_34739), Value(a0_34747), g0_34749}; invoke(t67182, NM(476), SITE(41504), t67183, uint32_t(5)); }); });
(void)({ const Value t67184 = L3_34670; ({ const Value t67185[] = {B13_34744, c1_34738, Value(k_34739), Value(a1_34748), g0_34749}; invoke(t67184, NM(476), SITE(41505), t67185, uint32_t(5)); }); });
(void)({ const Value t67186 = L3_34670; ({ const Value t67187[] = {D10_34745, c1_34738, Value(k_34739), Value(a1_34748), g1_34750}; invoke(t67186, NM(476), SITE(41506), t67187, uint32_t(5)); }); });
(void)({ const Value t67188 = L3_34670; ({ const Value t67189[] = {A3_34743, c0_34737, Value(k_34739), Value(a0_34747), g0_34749}; invoke(t67188, NM(476), SITE(41507), t67189, uint32_t(5)); }); });
(void)({ const Value t67190 = L3_34670; ({ const Value t67191[] = {D10_34745, c1_34738, Value(k_34739), Value(a1_34748), g1_34750}; invoke(t67190, NM(476), SITE(41508), t67191, uint32_t(5)); }); });
(void)({ const Value t67192 = L3_34670; ({ const Value t67193[] = {E2_34746, c0_34737, Value(k_34739), Value(a0_34747), g1_34750}; invoke(t67192, NM(476), SITE(41509), t67193, uint32_t(5)); }); });
return undefined;
}
// face5 110396
Value f4243(double s0_36116, Value s1_36117, double y02_36118, double y12_36119, Value c2_36120, double k_36121, double f3_36122, double P15_36100, Value e_36112, Value L3_36079, Value a2_36088) { if (missing(f3_36122)) f3_36122 = (P15_36100 + (num(e_36112) * 0.285)); 
return (less(e_36112, Value(0.0), 0) ? ({ const Value t68921 = L3_36079; ({ const Value t68922[] = {({ const Value t68923[] = {s1_36117, Value(f3_36122), Value(y02_36118)}; call(a2_36088, undefined, t68923, uint32_t(3)); }), ({ const Value t68924[] = {Value(s0_36116), Value(f3_36122), Value(y02_36118)}; call(a2_36088, undefined, t68924, uint32_t(3)); }), ({ const Value t68925[] = {Value(s0_36116), Value(f3_36122), Value(y12_36119)}; call(a2_36088, undefined, t68925, uint32_t(3)); }), ({ const Value t68926[] = {s1_36117, Value(f3_36122), Value(y12_36119)}; call(a2_36088, undefined, t68926, uint32_t(3)); }), c2_36120, Value(k_36121)}; invoke(t68921, NM(1660), SITE(42243), t68922, uint32_t(6)); }); }) : ({ const Value t68927 = L3_36079; ({ const Value t68928[] = {({ const Value t68929[] = {Value(s0_36116), Value(f3_36122), Value(y02_36118)}; call(a2_36088, undefined, t68929, uint32_t(3)); }), ({ const Value t68930[] = {s1_36117, Value(f3_36122), Value(y02_36118)}; call(a2_36088, undefined, t68930, uint32_t(3)); }), ({ const Value t68931[] = {s1_36117, Value(f3_36122), Value(y12_36119)}; call(a2_36088, undefined, t68931, uint32_t(3)); }), ({ const Value t68932[] = {Value(s0_36116), Value(f3_36122), Value(y12_36119)}; call(a2_36088, undefined, t68932, uint32_t(3)); }), c2_36120, Value(k_36121)}; invoke(t68927, NM(1660), SITE(42244), t68928, uint32_t(6)); }); }));
}
// function 112788
Value w4353(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_36412 = c.fn->held_()[0]; const Value s2_36422 = c.fn->held_()[1]; const Value c0_36406 = c.fn->held_()[2]; const Value c1_36407 = c.fn->held_()[3]; const Value b0_36701 = c.fn->held_()[4]; const Value b1_36702 = c.fn->held_()[5]; const Value card4_36401 = c.fn->held_()[6]; const double W9_36410 = num(c.fn->held_()[7]); const double T5_36411 = num(c.fn->held_()[8]);  Value a2_36707 = c[0]; Value y_36708 = c[1]; Value b_36709 = c[2]; 
return f4303(({ const Value t70116[] = {Value(Jmax(num(get(s2_36422, NM(254), SITE(43490))), num(c0_36406))), Value(Jmin(num(get(s2_36422, NM(255), SITE(43491))), num(c1_36407))), Value(({ double t70117 = (num(b_36709) - num(b0_36701)); (t70117 / (num(b1_36702) - num(b0_36701))); }))}; call(G.mix3_256, undefined, t70116, uint32_t(3)); }), y_36708, card4_36401, W9_36410, T5_36411);
}
// feet 114779
Value f4545(Value A3_37900, Value st4_37901) { Globals& G = *now_; 
Value m3_37902 = get(get(A3_37900, NM(4), SITE(44947)), NM(122), SITE(44948)); double d_37903 = ({ Value t72198 = get(m3_37902, NM(78), SITE(44949)); (num(t72198) - num(get(st4_37901, NM(78), SITE(44950)))); });
if (((d_37903 < (-8.0)) || (d_37903 > 60.0))) {
return undefined;
}
Value g_37904 = get(get(A3_37900, NM(338), SITE(44951)), NM(265), SITE(44952)); Value l_37905 = ({ const Value t72200 = A3_37900; Value t72199 = get(t72200, NM(1817), SITE(44953)); if (!truthy(t72199)) { t72199 = ({ const Value t72201[] = {Value((num(lengthOf(G.BOXES3_3869, SITE(44955))) * 54.0))}; construct(global(NM(539), SITE(44956)), t72201, uint32_t(1)); }); set(t72200, NM(1817), t72199, SITE(44954)); } t72199; }); Value e_37906 = get(A3_37900, NM(846), SITE(44957));
double j_37907 = 0.0;
for (Walk t72202(G.BOXES3_3869); t72202.next();) { Value o_37908 = t72202.now();
for (Walk t72203(G.CORNER2_3868); t72203.next();) { const Value t72204 = listOf(t72203.now()); Value u_37909 = element(t72204, 0.0); Value v_37910 = element(t72204, 1.0);
{
Value p_37911 = ({ const Value t72205 = get(A3_37900, NM(1468), SITE(44958)); ({ const Value t72206[] = {({ Value t72208 = ({ Value t72207 = get(m3_37902, NM(78), SITE(44959)); add(t72207, Value((G.FIRST3_3814 / 2.0))); }); add(t72208, Value((num(v_37910) * 0.36))); }), add(o_37908, Value((num(u_37909) * 0.27))), Value(0.012)}; invoke(t72205, NM(867), SITE(44960), t72206, uint32_t(3)); }); });
(void)({ double t72212 = ({ const double t72210 = j_37907; j_37907 = (t72210 + 1.0); t72210; }); ({ const double t72211 = ({ Value t72209 = element(p_37911, 0.0); (num(t72209) - num(element(e_37906, 0.0))); }); put(l_37905, Value(t72212), Value(t72211)); t72211; }); });
(void)({ double t72216 = ({ const double t72214 = j_37907; j_37907 = (t72214 + 1.0); t72214; }); ({ const double t72215 = ({ Value t72213 = element(p_37911, 1.0); (num(t72213) - num(element(e_37906, 1.0))); }); put(l_37905, Value(t72216), Value(t72215)); t72215; }); });
(void)({ double t72220 = ({ const double t72218 = j_37907; j_37907 = (t72218 + 1.0); t72218; }); ({ const double t72219 = ({ Value t72217 = element(p_37911, 2.0); (num(t72217) - num(element(e_37906, 2.0))); }); put(l_37905, Value(t72220), Value(t72219)); t72219; }); });
(void)({ const Value t72222 = u_37909; put(l_37905, Value(({ const double t72221 = j_37907; j_37907 = (t72221 + 1.0); t72221; })), t72222); t72222; });
(void)({ const Value t72224 = v_37910; put(l_37905, Value(({ const double t72223 = j_37907; j_37907 = (t72223 + 1.0); t72223; })), t72224); t72224; });
(void)({ const double t72226 = 0.02; put(l_37905, Value(({ const double t72225 = j_37907; j_37907 = (t72225 + 1.0); t72225; })), Value(t72226)); t72226; });
(void)({ const double t72228 = 0.022; put(l_37905, Value(({ const double t72227 = j_37907; j_37907 = (t72227 + 1.0); t72227; })), Value(t72228)); t72228; });
(void)({ const double t72230 = 0.025; put(l_37905, Value(({ const double t72229 = j_37907; j_37907 = (t72229 + 1.0); t72229; })), Value(t72230)); t72230; });
(void)({ const double t72232 = 0.62; put(l_37905, Value(({ const double t72231 = j_37907; j_37907 = (t72231 + 1.0); t72231; })), Value(t72232)); t72232; });
}
}
}
(void)({ const Value t72233 = g_37904; ({ const Value t72234[] = {get(g_37904, NM(1736), SITE(44961))}; invoke(t72233, NM(1737), SITE(44962), t72234, uint32_t(1)); }); });
(void)({ const Value t72235 = g_37904; ({ const Value t72236[] = {Value(false)}; invoke(t72235, NM(1738), SITE(44963), t72236, uint32_t(1)); }); });
(void)({ const Value t72237 = get(A3_37900, NM(338), SITE(44964)); ({ const Value t72238[] = {TX(2464)}; invoke(t72237, NM(639), SITE(44965), t72238, uint32_t(1)); }); });
(void)({ const Value t72239 = g_37904; ({ const Value t72240[] = {element(get(get(get(get(get(A3_37900, NM(338), SITE(44966)), NM(253), SITE(44967)), NM(895), SITE(44968)), NM(568), SITE(44969)), NM(54), SITE(44970)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72239, NM(1739), SITE(44971), t72240, uint32_t(4)); }); });
(void)({ const Value t72241 = get(A3_37900, NM(338), SITE(44972)); ({ const Value t72242[] = {TX(2464), l_37905, Value(j_37907)}; invoke(t72241, NM(832), SITE(44973), t72242, uint32_t(3)); }); });
(void)({ const Value t72243 = g_37904; ({ const Value t72244[] = {Value(true)}; invoke(t72243, NM(1738), SITE(44974), t72244, uint32_t(1)); }); });
return undefined;
}
Value w4545(const Call& c) { (void)c;  return Value(f4545(c[0], c[1])); }
// seg2 115134
Value f4594(Value a2_38205, Value b_38206, Value col_38207, Value x_38208, Value y02_38209, double z0_38210, Value y12_38211, double z1_38212, Value L3_38178, Value at15_38179) { 
Value oa_38213 = ({ const Value t72813[] = {a2_38205}; call(x_38208, undefined, t72813, uint32_t(1)); }); Value ob_38214 = ({ const Value t72814[] = {b_38206}; call(x_38208, undefined, t72814, uint32_t(1)); });
(void)({ const Value t72815 = L3_38178; ({ const Value t72816[] = {({ const Value t72817[] = {a2_38205, add(oa_38213, Value(z0_38210)), add(get(a2_38205, NM(220), SITE(45422)), y02_38209)}; call(at15_38179, undefined, t72817, uint32_t(3)); }), ({ const Value t72818[] = {b_38206, add(ob_38214, Value(z0_38210)), add(get(b_38206, NM(220), SITE(45423)), y02_38209)}; call(at15_38179, undefined, t72818, uint32_t(3)); }), ({ const Value t72819[] = {b_38206, add(ob_38214, Value(z1_38212)), add(get(b_38206, NM(220), SITE(45424)), y12_38211)}; call(at15_38179, undefined, t72819, uint32_t(3)); }), ({ const Value t72820[] = {a2_38205, add(oa_38213, Value(z1_38212)), add(get(a2_38205, NM(220), SITE(45425)), y12_38211)}; call(at15_38179, undefined, t72820, uint32_t(3)); }), col_38207, Value(3.0)}; invoke(t72815, NM(1660), SITE(45426), t72816, uint32_t(6)); }); });
return undefined;
}
// function 118594
Value w4708(const Call& c) { (void)c;   const Value K_38870 = c.fn->held_()[0]; const double back5_38872 = num(c.fn->held_()[1]);  Value p2_38891 = c[0]; Value n3_38892 = c[1]; 
return ({ const Value t73602 = get(p2_38891, NM(4), SITE(45887)); ({ const Value t73603[] = {Value(function(w4709, "", 1, {n3_38892, K_38870, Value(back5_38872)}, 2))}; invoke(t73602, NM(16), SITE(45888), t73603, uint32_t(1)); }); });
}
// function 118955
Value w4772(const Call& c) { (void)c;     Value p_39262 = c[0]; Value q2_39263 = c[1]; 
return Value((num(p_39262) - num(q2_39263)));
}
// N8 119202
Value f4837(double t_39541) { 
return listed({Value(0.0), Value(std::sin(t_39541)), Value(std::cos(t_39541))});
}
// function 119593
Value w4900(const Call& c) { (void)c;     Value q2_39970 = c[0]; 
return ({ const Value t75297 = q2_39970; ({ const Value t75298[] = {TX(129)}; invoke(t75297, NM(20), SITE(46760), t75298, uint32_t(1)); }); });
}
// function 119722
Value w4916(const Call& c) { (void)c;   const Value q2_40019 = c.fn->held_()[0]; const Value P15_40035 = c.fn->held_()[1];   
return ({ Value t75520; t75520 = ({ const Value t75521 = q2_40019; const Value t75522 = get(t75521, NM(688), SITE(46868)); if (t75522.none()) goto L75519; ({ const Value t75523[] = {P15_40035}; call(t75522, t75521, t75523, uint32_t(1)); }); }); L75519: t75520; });
}
// brush2 124523
Value f4961(Value P15_40263) { Globals& G = *now_; 
double x_40264 = 82.0;
{ double i_40265 = 0.0;
for (; (i_40265 < 15.0); (i_40265 = (i_40265 + 1.0))) {
{
double a2_40266 = (((i_40265 / 14.0) - 0.5) * 2.0);
(void)({ const Value t76352 = P15_40263; ({ const Value t76353[] = {glue({TX(260), ({ const Value t76354[] = {Value((x_40264 + (a2_40266 * 9.0)))}; call(G.N4_4000, undefined, t76354, uint32_t(1)); }), TX(2654), ({ const Value t76355[] = {Value((x_40264 + (a2_40266 * 22.0)))}; call(G.N4_4000, undefined, t76355, uint32_t(1)); }), TX(1), ({ const Value t76356[] = {Value((2.0 + ((2.0 * a2_40266) * a2_40266)))}; call(G.N4_4000, undefined, t76356, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_40265) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t76352, NM(569), SITE(47205), t76353, uint32_t(4)); }); });
}
} }
(void)({ const Value t76357 = P15_40263; ({ const Value t76358[] = {({ const Value t76359[] = {Value(x_40264), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4004, undefined, t76359, uint32_t(4)); }), TX(2616)}; invoke(t76357, NM(126), SITE(47206), t76358, uint32_t(2)); }); });
(void)({ const Value t76360 = P15_40263; ({ const Value t76361[] = {({ const Value t76362[] = {Value(x_40264), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4004, undefined, t76362, uint32_t(4)); }), Value(0.6), TX(242), Value(0.7)}; invoke(t76360, NM(569), SITE(47207), t76361, uint32_t(4)); }); });
return undefined;
}
// PARTS 124534
Value f4962(Value k_40267, Value rear2_40268, Value land2_40269) { Globals& G = *now_; 
if (equal(k_40267, TX(141))) {
return listed({TX(2655), (truthy(element(G.KINDS8_4029, rear2_40268)) ? rear2_40268 : TX(60))});
}
if (equal(k_40267, TX(1890))) {
return listed({TX(1889), TX(1891)});
}
if (equal(k_40267, TX(2656))) {
return listed({TX(2657), TX(2658)});
}
if (equal(k_40267, TX(403))) {
return listed({(truthy(({ const Value t76364 = Value(toStr(({ const Value t76363 = rear2_40268; truthy(t76363) ? t76363 : TX(2); }))); ({ const Value t76365[] = {TX(2139)}; invoke(t76364, NM(379), SITE(47208), t76365, uint32_t(1)); }); })) ? TX(2139) : TX(2141)), (truthy(({ const Value t76367 = Value(toStr(({ const Value t76366 = rear2_40268; truthy(t76366) ? t76366 : TX(2); }))); ({ const Value t76368[] = {TX(2660)}; invoke(t76367, NM(1100), SITE(47209), t76368, uint32_t(1)); }); })) ? TX(2659) : TX(403))});
}
if ((equal(k_40267, TX(2279)) && equal(land2_40269, TX(64)))) {
return listed({TX(2661), null});
}
return listed({k_40267, ({ const Value t76369 = element(G.TOWS_4129, k_40267); truthy(t76369) ? t76369 : null; })});
}
// function 148140
Value w5101(const Call& c) { (void)c;     const Value t78450 = listOf(c[0]); Value head6_41325 = element(t78450, 0.0); Value cars7_41326 = element(t78450, 1.0); 
return made(SHAPE(720), {head6_41325, cars7_41326});
}
// function 148142
Value w5103(const Call& c) { (void)c;   const Value l_41312 = c.fn->held_()[0];  Value head6_41328 = c[0]; 
return made(SHAPE(720), {head6_41328, ({ const Value t78453 = ({ const Value t78451 = l_41312; ({ const Value t78452[] = {Value(function(w5104, "", 1, {head6_41328}, 2))}; invoke(t78451, NM(53), SITE(48619), t78452, uint32_t(1)); }); }); ({ const Value t78454[] = {f5098(TX(2793))}; invoke(t78453, NM(68), SITE(48620), t78454, uint32_t(1)); }); })});
}
// corner2 150205
double f5133(Value d_41500, Value T5_41501, Value hum2_41502) { 
double a2_41503 = 200.0; double b_41504 = 20000.0;
if (((f5132(b_41504, T5_41501, hum2_41502) * num(d_41500)) < 12.0)) {
return b_41504;
}
{ double i_41505 = 0.0;
for (; (i_41505 < 18.0); (i_41505 = (i_41505 + 1.0))) {
{
double m3_41506 = std::sqrt(({ double t78767 = a2_41503; (t78767 * b_41504); }));
if (((f5132(m3_41506, T5_41501, hum2_41502) * num(d_41500)) < 12.0)) {
(void)(a2_41503 = m3_41506);
} else {
(void)(b_41504 = m3_41506);
}
}
} }
return a2_41503;
}
// function 152199
Value w5143(const Call& c) { (void)c;   const Value said_41514 = c.fn->held_()[0];  Value a2_41538 = c[0]; Value b_41539 = c[1]; 
return Value(({ Value t78835 = f5140(a2_41538, said_41514); (num(t78835) - num(f5140(b_41539, said_41514))); }));
}
// open11 158084
bool f5214(Value s2_41891, Value k_41892) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_121, k_41892), NM(1678), SITE(49598))) || ({ Value t79547 = get(s2_41891, NM(65), SITE(49599)); less(t79547, Value((12.0 * num(get(element(G.KITS_121, k_41892), NM(2024), SITE(49600))))), 3); }));
}
// function 158153
Value w5231(const Call& c) { (void)c;   const Value c2_41922 = c.fn->held_()[0];  Value g_41924 = c[0]; 
return Value(({ Value t79609 = get(g_41924, NM(970), SITE(49665)); !equal(t79609, get(c2_41922, NM(50), SITE(49666))); }));
}
// function 158463
Value w5272(const Call& c) { (void)c;   Box* GEAR2_41638 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_42032 = c[0]; 
return ({ const Value t79956 = get(element(GEAR2_41638->v, k_42032), NM(65), SITE(49957)); invoke(t79956, NM(2056), SITE(49958), nullptr, uint32_t(0)); });
}
// away3 159667
Value f5316(Value s2_42187, Value half5_42188, Value D10_42053, Value TRIPS_42075) { 
if ((!truthy(get(s2_42187, NM(2060), SITE(50266))) || ({ Value t80255 = ({ const Value t80253 = D10_42053; ({ const Value t80254[] = {s2_42187}; invoke(t80253, NM(1375), SITE(50267), t80254, uint32_t(1)); }); }); less(t80255, get(get(s2_42187, NM(2060), SITE(50268)), NM(54), SITE(50269)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_42075, Jmod(({ Value t80257 = get(s2_42187, NM(421), SITE(50270)); (num(t80257) - std::ceil(({ Value t80256 = get(get(s2_42187, NM(2060), SITE(50271)), NM(54), SITE(50272)); (num(t80256) / num(get(D10_42053, NM(2072), SITE(50273)))); }))); }), 4.0)), half5_42188);
}
Value w5316(const Call& c) { (void)c; const Value D10_42053 = c.fn->held_()[0]; const Value TRIPS_42075 = c.fn->held_()[1]; return Value(f5316(c[0], c[1], D10_42053, TRIPS_42075)); }
// eventsNow 161663
Value f5432(Value s2_42605) { Globals& G = *now_; 
Value out10_42606 = Value(array());
if ((!truthy(get(s2_42605, NM(2101), SITE(51407))) && !truthy(get(s2_42605, NM(2102), SITE(51408))))) {
{
(void)({ const Value t81598 = out10_42606; ({ const Value t81599[] = {TX(3359), TX(3360)}; invoke(t81598, NM(2), SITE(51409), t81599, uint32_t(2)); }); });
(void)({ const Value t81600 = get(s2_42605, NM(2011), SITE(51410)); ({ const Value t81601[] = {Value(function(w5433, "", 2, {out10_42606}, 2))}; invoke(t81600, NM(21), SITE(51411), t81601, uint32_t(1)); }); });
if (truthy(({ const bool t81604 = (Jmod(num(get(s2_42605, NM(1978), SITE(51412))), 2.0) == 0.0); !t81604 ? Value(t81604) : ({ const Value t81602 = G.TALE_5295; ({ const Value t81603[] = {s2_42605}; invoke(t81602, NM(448), SITE(51413), t81603, uint32_t(1)); }); }); }))) {
(void)({ const Value t81605 = out10_42606; ({ const Value t81606[] = {TX(223)}; invoke(t81605, NM(2), SITE(51414), t81606, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_42605, NM(2102), SITE(51415)))) {
return out10_42606;
}
if ((equal(get(s2_42605, NM(1978), SITE(51416)), Value(1.0)) && equal(get(s2_42605, NM(421), SITE(51417)), Value(1.0)))) {
(void)({ const Value t81607 = out10_42606; ({ const Value t81608[] = {TX(3309)}; invoke(t81607, NM(2), SITE(51418), t81608, uint32_t(1)); }); });
}
for (Walk t81609(({ const Value t81610[] = {get(s2_42605, NM(1978), SITE(51419))}; call(G.SATURDAY_5084, undefined, t81610, uint32_t(1)); })); t81609.next();) { Value k_42609 = t81609.now();
{
if (equal(k_42609, TX(623))) {
(void)({ const Value t81611 = out10_42606; ({ Arr* t81612 = array(1); spread(t81612, ({ const Value t81615 = ({ const Value t81613 = global(NM(51), SITE(51420)); ({ const Value t81614[] = {G.CLASSES_5075}; invoke(t81613, NM(468), SITE(51421), t81614, uint32_t(1)); }); }); ({ const Value t81616[] = {Value(function(w5434, "", 1, {}, 2))}; invoke(t81615, NM(16), SITE(51422), t81616, uint32_t(1)); }); })); const Value t81612r = invoke(t81611, NM(2), SITE(51423), t81612->a, uint32_t(t81612->n)); keep(t81612); t81612r; }); });
}
if (equal(k_42609, TX(3247))) {
(void)({ const Value t81617 = out10_42606; ({ Arr* t81618 = array(1); spread(t81618, ({ const Value t81623 = ({ const Value t81621 = ({ const Value t81619 = global(NM(51), SITE(51424)); ({ const Value t81620[] = {G.GROUPS2_5077}; invoke(t81619, NM(468), SITE(51425), t81620, uint32_t(1)); }); }); ({ const Value t81622[] = {Value(function(w5435, "", 1, {s2_42605}, 2))}; invoke(t81621, NM(53), SITE(51426), t81622, uint32_t(1)); }); }); ({ const Value t81624[] = {Value(function(w5437, "", 1, {}, 2))}; invoke(t81623, NM(16), SITE(51427), t81624, uint32_t(1)); }); })); const Value t81618r = invoke(t81617, NM(2), SITE(51428), t81618->a, uint32_t(t81618->n)); keep(t81618); t81618r; }); });
}
if (equal(k_42609, TX(3109))) {
(void)({ const Value t81625 = out10_42606; ({ const Value t81626[] = {TX(3109)}; invoke(t81625, NM(2), SITE(51429), t81626, uint32_t(1)); }); });
}
if (equal(k_42609, TX(3338))) {
(void)({ const Value t81627 = out10_42606; ({ const Value t81628[] = {TX(3338)}; invoke(t81627, NM(2), SITE(51430), t81628, uint32_t(1)); }); });
}
if (truthy(({ const bool t81629 = equal(k_42609, TX(2535)); !t81629 ? Value(t81629) : get(s2_42605, NM(1483), SITE(51431)); }))) {
(void)({ const Value t81630 = out10_42606; ({ const Value t81631[] = {add(TX(3361), get(s2_42605, NM(1483), SITE(51432)))}; invoke(t81630, NM(2), SITE(51433), t81631, uint32_t(1)); }); });
}
if ((equal(k_42609, TX(3362)) && less(get(s2_42605, NM(65), SITE(51434)), Value(45.0), 3))) {
(void)({ const Value t81632 = out10_42606; ({ const Value t81633[] = {TX(3363)}; invoke(t81632, NM(2), SITE(51435), t81633, uint32_t(1)); }); });
}
if (equal(k_42609, TX(3308))) {
(void)({ const Value t81634 = out10_42606; ({ const Value t81635[] = {TX(3364), TX(3365)}; invoke(t81634, NM(2), SITE(51436), t81635, uint32_t(2)); }); });
}
if ((equal(k_42609, TX(3254)) && less(get(s2_42605, NM(65), SITE(51437)), Value(50.0), 3))) {
(void)({ const Value t81636 = out10_42606; ({ const Value t81637[] = {add(TX(3366), ({ const Value t81638[] = {s2_42605}; call(G.guestFor_5245, undefined, t81638, uint32_t(1)); }))}; invoke(t81636, NM(2), SITE(51438), t81637, uint32_t(1)); }); });
}
}
}
return out10_42606;
}
// function 161825
Value w5459(const Call& c) { (void)c;   const Value e_42667 = c.fn->held_()[0];  Value k3_42676 = c[0]; 
return Value(({ Value t81963 = ({ Value t81962 = get(e_42667, NM(2177), SITE(51769)); element(t81962, double(i32(num(k3_42676)) ^ i32(1.0))); }); !equal(t81963, get(e_42667, NM(2176), SITE(51770))); }));
}
// drop3 162058
double f5479(Value f3_42772, Value v_42773, Value start3_42761) { 
return (looseEqual(v_42773, null) ? 0.0 : Jmax(0.0, (num(element(start3_42761, f3_42772)) - num(v_42773))));
}
// function 162492
Value w5515(const Call& c) { Globals& G = *now_; (void)c;     Value c3_42922 = c[0]; 
return ({ const Value t83149[] = {c3_42922}; call(G.winterCar_5267, undefined, t83149, uint32_t(1)); });
}
// lift3 164185
Value f5653(Value p_43357, Value G17_43358, Value up6_43359, Value near13_43360) { Globals& G = *now_; 
double top3_43361 = Jmax(0.06, (num(add(up6_43359, get(G17_43358, NM(571), SITE(53896)))) - 0.13)); double a2_43362 = (truthy(near13_43360) ? 0.0 : 0.05); Value c2_43363 = (truthy(near13_43360) ? TX(3970) : TX(1648)); double y_43364 = (truthy(near13_43360) ? 0.0 : 0.02);
(void)({ const Value t84298 = p_43357; ({ const Value t84299[] = {Value((num(get(G17_43358, NM(159), SITE(53897))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1730), Value(1.0)}; invoke(t84298, NM(157), SITE(53898), t84299, uint32_t(6)); }); });
if (less(up6_43359, Value(0.02), 1)) {
(void)({ const Value t84300 = p_43357; ({ const Value t84301[] = {Value(((num(get(G17_43358, NM(159), SITE(53899))) - 0.065) + a2_43362)), Value(y_43364), Value(0.13), Value((top3_43361 - 0.05)), ({ const Value t84302 = p_43357; ({ const Value t84303[] = {Value((num(get(G17_43358, NM(159), SITE(53900))) - 0.065)), Value(0.0), add(get(G17_43358, NM(159), SITE(53901)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_43360) ? TX(3971) : TX(3972))}), listed({Value(0.35), (truthy(near13_43360) ? TX(3973) : TX(3974))}), listed({Value(1.0), (truthy(near13_43360) ? TX(3975) : TX(23))})}; invoke(t84302, NM(265), SITE(53902), t84303, uint32_t(7)); }); })}; invoke(t84300, NM(157), SITE(53903), t84301, uint32_t(5)); }); });
}
if (less(up6_43359, Value(0.3), 1)) {
(void)({ const Value t84304 = p_43357; ({ const Value t84305[] = {TX(3976), get(G17_43358, NM(159), SITE(53904)), Value((top3_43361 - 0.03)), Value(0.05), TX(3860), TX(11), Value(600.0)}; invoke(t84304, NM(152), SITE(53905), t84305, uint32_t(7)); }); });
}
const Value t84308 = listOf(listed({Value(({ Value t84306 = get(G17_43358, NM(159), SITE(53906)); (num(t84306) - Jmin(0.92, (num(get(G17_43358, NM(1157), SITE(53907))) * 0.33))); })), ({ Value t84307 = get(G17_43358, NM(159), SITE(53908)); add(t84307, Value(Jmin(0.92, (num(get(G17_43358, NM(1157), SITE(53909))) * 0.33)))); })})); Value s2_43365 = element(t84308, 0.0); Value e_43366 = element(t84308, 1.0);
(void)({ const Value t84309 = p_43357; ({ const Value t84310[] = {Value((num(s2_43365) - 0.05)), Value((top3_43361 - 0.075)), Value(((num(e_43366) - num(s2_43365)) + 0.1)), Value(0.085), (truthy(near13_43360) ? TX(3977) : TX(3978)), Value(1.0), Value(0.015)}; invoke(t84309, NM(157), SITE(53910), t84310, uint32_t(7)); }); });
if (less(up6_43359, Value(0.02), 1)) {
for (Walk t84311(listed({s2_43365, e_43366})); t84311.next();) { Value q2_43367 = t84311.now();
{
(void)({ const Value t84312 = p_43357; ({ const Value t84313[] = {Value((num(q2_43367) - 0.035)), Value(top3_43361), Value(0.07), Value(Jmax(0.02, ((num(add(up6_43359, get(G17_43358, NM(571), SITE(53911)))) - top3_43361) - 0.02))), TX(1730)}; invoke(t84312, NM(157), SITE(53912), t84313, uint32_t(5)); }); });
(void)({ const Value t84314 = p_43357; ({ const Value t84315[] = {Value((num(q2_43367) - 0.06)), Value((num(add(up6_43359, get(G17_43358, NM(571), SITE(53913)))) - 0.035)), Value(0.12), Value(0.035), TX(309), Value(1.0), Value(0.01)}; invoke(t84314, NM(157), SITE(53914), t84315, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t84317 = ({ const Value t84316 = near13_43360; !truthy(t84316) ? t84316 : Value(equal(get(G17_43358, NM(57), SITE(53915)), TX(1327))); }); !truthy(t84317) ? t84317 : Value(less(up6_43359, Value(0.02), 1)); }))) {
for (Walk t84318(listed({listed({Value((num(get(get(G17_43358, NM(386), SITE(53916)), NM(7), SITE(53917))) - 0.2)), Value((num(get(G17_43358, NM(454), SITE(53918))) * 0.6)), e_43366}), listed({add(get(get(G17_43358, NM(576), SITE(53919)), NM(7), SITE(53920)), Value(0.2)), Value((num(get(G17_43358, NM(454), SITE(53921))) * 0.56)), s2_43365})})); t84318.next();) { const Value t84319 = listOf(t84318.now()); Value a3_43368 = element(t84319, 0.0); Value b_43369 = element(t84319, 1.0); Value q2_43370 = element(t84319, 2.0);
{
Value y2_43371 = add(up6_43359, b_43369); double m3_43372 = 0.42; Value X_43373 = ({ const Value t84320[] = {a3_43368, q2_43370, Value(m3_43372)}; call(G.mix18_5327, undefined, t84320, uint32_t(3)); }); Value Y_43374 = ({ const Value t84321[] = {y2_43371, Value((top3_43361 - 0.02)), Value(m3_43372)}; call(G.mix18_5327, undefined, t84321, uint32_t(3)); }); double r_43375 = ({ double t84322 = ((top3_43361 - 0.02) - num(y2_43371)); std::atan2(t84322, (num(q2_43370) - num(a3_43368))); });
(void)({ const Value t84323 = p_43357; ({ const Value t84324[] = {listed({listed({a3_43368, y2_43371}), listed({q2_43370, Value((top3_43361 - 0.02))})}), TX(3979), Value(0.036)}; invoke(t84323, NM(203), SITE(53922), t84324, uint32_t(3)); }); });
(void)({ const Value t84325 = p_43357; ({ const Value t84326[] = {listed({listed({a3_43368, y2_43371}), listed({q2_43370, Value((top3_43361 - 0.02))})}), TX(3980), Value(0.024)}; invoke(t84325, NM(203), SITE(53923), t84326, uint32_t(3)); }); });
(void)({ const Value t84327 = p_43357; ({ const Value t84328[] = {X_43373, Y_43374, Value(function(w5654, "", 1, {}, 2)), Value(r_43375)}; invoke(t84327, NM(457), SITE(53924), t84328, uint32_t(4)); }); });
(void)({ const Value t84329 = p_43357; ({ const Value t84330[] = {a3_43368, y2_43371, Value(0.014), TX(1754), Value(0.7)}; invoke(t84329, NM(142), SITE(53925), t84330, uint32_t(5)); }); });
(void)({ const Value t84331 = p_43357; ({ const Value t84332[] = {q2_43370, Value((top3_43361 - 0.02)), Value(0.014), TX(1754), Value(0.7)}; invoke(t84331, NM(142), SITE(53926), t84332, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 164590
Value w5680(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43483 = c.fn->held_()[0]; const double v_43482 = num(c.fn->held_()[1]);  Value p2_43489 = c[0]; 
(void)({ const Value t84550 = p2_43489; ({ const Value t84551[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t84550, NM(340), SITE(54080), t84551, uint32_t(3)); }); });
(void)({ const Value t84552[] = {p2_43489, Value(Jmax(0.14, (num(y_43483) - 0.035))), Value((0.4 + (0.4 * v_43482)))}; call(G.jack_1758, undefined, t84552, uint32_t(3)); });
(void)({ const Value t84553[] = {p2_43489, Value(Jmax(0.14, (num(y_43483) - 0.035)))}; call(G.wood3_5365, undefined, t84553, uint32_t(2)); });
return undefined;
}
// function 164992
Value w5721(const Call& c) { (void)c;   const Value f3_43645 = c.fn->held_()[0]; const double rot_43646 = num(c.fn->held_()[1]); const double sc_43647 = num(c.fn->held_()[2]);  Value p2_43648 = c[0]; 
return ({ const Value t84874 = p2_43648; ({ const Value t84875[] = {Value(0.0), Value(0.0), f3_43645, Value(rot_43646), Value(sc_43647)}; invoke(t84874, NM(457), SITE(54251), t84875, uint32_t(5)); }); });
}
// function 165083
Value w5738(const Call& c) { (void)c;   const Value r_43689 = c.fn->held_()[0];  Value p3_43693 = c[0]; 
return ({ const Value t85033 = p3_43693; ({ const Value t85034[] = {Value((-0.005)), Value((num(r_43689) - 0.003)), Value(0.01), Value(0.011), TX(4125), Value(0.0)}; invoke(t85033, NM(157), SITE(54326), t85034, uint32_t(6)); }); });
}
// put7 165804
Value f5789(Value id_43869, double x_43870, double y_43871, Value on13_43872, Value more7_43873, Value W9_43866) { if (missing(more7_43873)) more7_43873 = Value(object()); 
return ({ const Value t85392 = W9_43866; ({ const Value t85393[] = {({ Obj* t85394 = object(7); t85394->put(NM(50), id_43869); t85394->put(NM(7), Value(x_43870)); t85394->put(NM(8), Value(y_43871)); t85394->put(NM(4), element(get(more7_43873, NM(197), SITE(54516)), 0.0)); t85394->put(NM(202), element(get(more7_43873, NM(197), SITE(54517)), 1.0)); t85394->put(NM(131), on13_43872); copyInto(t85394, more7_43873); Value{t85394}; })}; invoke(t85392, NM(2), SITE(54518), t85393, uint32_t(1)); }); });
}
// function 166606
Value w5841(const Call& c) { (void)c;     Value p3_44075 = c[0]; 
(void)({ const Value t86238 = p3_44075; ({ const Value t86239[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4308), Value(1.0), Value(0.02)}; invoke(t86238, NM(157), SITE(54956), t86239, uint32_t(7)); }); });
(void)({ const Value t86240 = p3_44075; ({ const Value t86241[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(287), Value(1.0), Value(0.02)}; invoke(t86240, NM(157), SITE(54957), t86241, uint32_t(7)); }); });
{ double n3_44076 = 0.0;
for (; (n3_44076 < 4.0); (n3_44076 = (n3_44076 + 1.0))) {
(void)({ const Value t86243 = p3_44075; ({ const Value t86244[] = {Value((0.06 + (n3_44076 * 0.06))), Value(0.06), Value(0.014), TX(1754), Value(0.0)}; invoke(t86243, NM(142), SITE(54958), t86244, uint32_t(5)); }); });
} }
return undefined;
}
// function 166694
Value w5854(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44048 = c.fn->held_()[0]; Box* n3_44098 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_44100 = c[0]; 
return ({ const Value t86290[] = {p3_44100, Value(({ double t86291 = (num(get(H6_44048, NM(2113), SITE(54984))) - 1.0); (t86291 - num(n3_44098->v)); }))}; call(G.cup_5483, undefined, t86290, uint32_t(2)); });
}
// function 166815
Value w5881(const Call& c) { (void)c;   const Value e_44138 = c.fn->held_()[0];  Value p3_44143 = c[0]; 
return f1859(p3_44143, e_44138, made(SHAPE(926), {Value(0.0), Value(1.0)}));
}
// extras3 167046
Value f5893(Value c2_44166, Value where_44167, Value at15_44168) { Globals& G = *now_; 
const Value t86531 = c2_44166; needObject(t86531); Value p_44169 = get(t86531, NM(253), SITE(55102)); Value P15_44170 = get(t86531, NM(677), SITE(55103)); Value V4_44171 = get(t86531, NM(560), SITE(55104)); Value X_44172 = get(t86531, NM(113), SITE(55105)); Value s2_44173 = get(t86531, NM(78), SITE(55106)); Value t_44174 = get(t86531, NM(152), SITE(55107)); Value k_44175 = get(V4_44171, NM(163), SITE(55108));
if (truthy(get(P15_44170, NM(964), SITE(55109)))) {
return undefined;
}
if (equal(where_44167, TX(1181))) {
{
if (truthy(get(s2_44173, NM(2301), SITE(55110)))) {
(void)({ const Value t86532[] = {add(get(P15_44170, NM(159), SITE(55111)), Value(0.56)), Value(1.06), Value(function(w5894, "", 1, {}, 2))}; call(at15_44168, undefined, t86532, uint32_t(3)); });
}
if (truthy(get(s2_44173, NM(2302), SITE(55112)))) {
(void)({ const Value t86533[] = {add(get(get(get(P15_44170, NM(54), SITE(55113)), NM(2258), SITE(55114)), NM(7), SITE(55115)), Value(1.0)), Value(0.5), Value(function(w5896, "", 1, {}, 2))}; call(at15_44168, undefined, t86533, uint32_t(3)); });
}
if (truthy(get(s2_44173, NM(2296), SITE(55116)))) {
(void)({ const Value t86534[] = {Value((num(get(P15_44170, NM(159), SITE(55117))) - 0.4)), Value((G.HIGH8_5468 - 0.02)), Value(function(w5898, "", 1, {t_44174}, 2))}; call(at15_44168, undefined, t86534, uint32_t(3)); });
}
}
}
if (equal(where_44167, TX(755))) {
{
if (truthy(get(s2_44173, NM(1730), SITE(55118)))) {
(void)({ const Value t86535 = p_44169; ({ const Value t86536[] = {({ const Value t86537[] = {Value((num(get(P15_44170, NM(203), SITE(55119))) - 0.2))}; call(X_44172, undefined, t86537, uint32_t(1)); }), Value(({ Value t86538 = get(V4_44171, NM(8), SITE(55120)); (num(t86538) - (0.04 * num(k_44175))); })), Value(function(w5900, "", 1, {}, 2))}; invoke(t86535, NM(54), SITE(55121), t86536, uint32_t(3)); }); });
}
if (truthy(({ const Value t86539 = get(s2_44173, NM(2303), SITE(55122)); !truthy(t86539) ? t86539 : Value(!truthy(get(c2_44166, NM(361), SITE(55123)))); }))) {
{
double u_44187 = Jmod((num(t_44174) * 0.02), 1.0); Value a2_44188 = ({ const Value t86540[] = {Value((num(get(P15_44170, NM(12), SITE(55124))) - 0.3)), add(get(P15_44170, NM(326), SITE(55125)), Value(0.3)), Value(u_44187)}; call(G.mix24_5460, undefined, t86540, uint32_t(3)); });
(void)({ const Value t86541 = p_44169; ({ const Value t86542[] = {({ const Value t86543[] = {a2_44188}; call(X_44172, undefined, t86543, uint32_t(1)); }), get(V4_44171, NM(8), SITE(55126)), Value(function(w5901, "", 1, {t_44174}, 2))}; invoke(t86541, NM(54), SITE(55127), t86542, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t86544 = get(s2_44173, NM(2304), SITE(55128)); !truthy(t86544) ? t86544 : Value(!truthy(get(c2_44166, NM(361), SITE(55129)))); }))) {
(void)({ const Value t86545 = p_44169; ({ const Value t86546[] = {({ const Value t86547[] = {add(get(get(get(P15_44170, NM(54), SITE(55130)), NM(1477), SITE(55131)), NM(7), SITE(55132)), Value(0.8))}; call(X_44172, undefined, t86547, uint32_t(1)); }), Value(({ Value t86548 = get(V4_44171, NM(118), SITE(55133)); (num(t86548) - (num(get(P15_44170, NM(13), SITE(55134))) * num(k_44175))); })), Value(function(w5902, "", 1, {t_44174}, 2))}; invoke(t86545, NM(54), SITE(55135), t86546, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5893(const Call& c) { (void)c;  return Value(f5893(c[0], c[1], c[2])); }
// shedTruck 167847
Value w5927(const Call& c) { Globals& G = *now_; (void)c;     const Value t86840 = c[0]; needObject(t86840); Value P15_44283 = get(t86840, NM(677), SITE(55264)); 
Value X_44284 = add(get(P15_44283, NM(159), SITE(55265)), Value(0.1)); Value r_44285 = ({ const Value t86841[] = {TX(2859), add(X_44284, Value(1.3))}; construct(G.Way2_5353, t86841, uint32_t(2)); }); Value y_44286 = ({ const Value t86842[] = {TX(2963), Value((num(X_44284) - 2.3))}; construct(G.Way2_5353, t86842, uint32_t(2)); });
(void)({ const Value t86853 = ({ const Value t86851 = ({ const Value t86849 = ({ const Value t86847 = ({ const Value t86845 = ({ const Value t86843 = r_44285; ({ const Value t86844[] = {Value((-1.0))}; invoke(t86843, NM(688), SITE(55266), t86844, uint32_t(1)); }); }); ({ const Value t86846[] = {TX(856), Value(3.0)}; invoke(t86845, NM(962), SITE(55267), t86846, uint32_t(2)); }); }); ({ const Value t86848[] = {TX(4015), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86847, NM(962), SITE(55268), t86848, uint32_t(3)); }); }); ({ const Value t86850[] = {TX(1024), Value(9.0)}; invoke(t86849, NM(962), SITE(55269), t86850, uint32_t(2)); }); }); ({ const Value t86852[] = {TX(886), Value(40.0)}; invoke(t86851, NM(962), SITE(55270), t86852, uint32_t(2)); }); }); invoke(t86853, NM(76), SITE(55271), nullptr, uint32_t(0)); });
(void)({ const Value t86864 = ({ const Value t86862 = ({ const Value t86860 = ({ const Value t86858 = ({ const Value t86856 = ({ const Value t86854 = y_44286; ({ const Value t86855[] = {Value((num(X_44284) - 1.42)), Value(0.9)}; invoke(t86854, NM(958), SITE(55272), t86855, uint32_t(2)); }); }); ({ const Value t86857[] = {Value(1.0)}; invoke(t86856, NM(688), SITE(55273), t86857, uint32_t(1)); }); }); ({ const Value t86859[] = {TX(70), Value(4.0)}; invoke(t86858, NM(962), SITE(55274), t86859, uint32_t(2)); }); }); ({ const Value t86861[] = {TX(884), Value(1.2), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t86860, NM(962), SITE(55275), t86861, uint32_t(3)); }); }); ({ const Value t86863[] = {TX(4442), Value(40.0)}; invoke(t86862, NM(962), SITE(55276), t86863, uint32_t(2)); }); }); invoke(t86864, NM(76), SITE(55277), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5928, "view", 1, {X_44284}, 2)), listed({listed({Value(0.3), TX(2859), TX(4448)}), listed({Value(7.7), TX(2859), TX(4449)}), listed({Value(12.2), TX(2859), TX(4450)})}), listed({listed({Value(3.02), TX(720), Value(5.0)}), listed({Value(11.73), TX(1120), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(546), Value(0.0), Value(0.1)})}), Value(function(w5929, "at", 1, {r_44285, y_44286, X_44284}, 0))});
}
// function 168057
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44406 = c.fn->held_()[0]; const double t1_44401 = num(c.fn->held_()[1]); const Value G17_44398 = c.fn->held_()[2]; const Value f3_44403 = c.fn->held_()[3];  Value p_44417 = c[0]; 
double j_44418 = (0.012 * std::sin((num(t_44406) * 34.0)));
if (less(t_44406, Value(t1_44401), 1)) {
{
for (Walk t87175(listed({listed({add(get(G17_44398, NM(575), SITE(55456)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G17_44398, NM(575), SITE(55457))) - 0.1)), Value(0.015)}), listed({add(get(f3_44403, NM(7), SITE(55458)), Value(0.5)), Value(0.018)})})); t87175.next();) { const Value t87176 = listOf(t87175.now()); Value q2_44419 = element(t87176, 0.0); Value b_44420 = element(t87176, 1.0);
(void)({ const Value t87177 = p_44417; ({ const Value t87178[] = {listed({listed({q2_44419, Value(0.0)}), listed({add(q2_44419, Value(0.06)), Value(0.0)}), listed({add(q2_44419, Value(0.04)), Value((num(b_44420) * 2.0))})}), TX(1718), G.INK14_5511, Value(0.006)}; invoke(t87177, NM(253), SITE(55459), t87178, uint32_t(4)); }); });
}
(void)({ const Value t87179 = p_44417; ({ const Value t87180[] = {Value((({ Value t87181 = get(f3_44403, NM(7), SITE(55460)); (num(t87181) - num(get(f3_44403, NM(157), SITE(55461)))); }) - 0.1)), Value(0.03), Value(function(w5975, "", 1, {}, 2))}; invoke(t87179, NM(457), SITE(55462), t87180, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t87182[] = {t_44406, Value(1.0), Value(12.4)}; call(G.on6_5513, undefined, t87182, uint32_t(3)); }))) {
(void)({ const Value t87183 = p_44417; ({ const Value t87184[] = {Value((num(get(G17_44398, NM(575), SITE(55463))) - 0.5)), add(get(G17_44398, NM(2256), SITE(55464)), Value(0.02)), Value(function(w5976, "", 1, {Value(j_44418)}, 2))}; invoke(t87183, NM(457), SITE(55465), t87184, uint32_t(3)); }); });
}
return undefined;
}
// function 168234
Value w6041(const Call& c) { (void)c;     Value p3_44619 = c[0]; 
return ({ const Value t87479 = p3_44619; ({ const Value t87480[] = {Value(0.0), Value(0.28), Value(function(w6042, "", 1, {}, 2))}; invoke(t87479, NM(457), SITE(55696), t87480, uint32_t(3)); }); });
}
// function 168811
Value w6169(const Call& c) { (void)c;   const Value t_45110 = c.fn->held_()[0]; const double X_45106 = num(c.fn->held_()[1]); const Value y_45114 = c.fn->held_()[2]; const Value down5_45111 = c.fn->held_()[3]; const Value HITS_45109 = c.fn->held_()[4]; const double F6_45105 = num(c.fn->held_()[5]);  Value p_45115 = c[0]; 
if (less(t_45110, Value(1.7), 0)) {
(void)({ const Value t88388 = p_45115; ({ const Value t88389[] = {Value((X_45106 + 0.1)), y_45114, Value(function(w6170, "", 1, {}, 2)), Value((less(t_45110, Value(0.75), 1) ? ((-0.12) * num(down5_45111)) : ({ double t88394 = (0.035 * std::sin(((num(t_45110) - 0.16) * 60.0))); (t88394 * num(({ const Value t88390 = global(NM(14), SITE(56247)); ({ Arr* t88391 = array(1); spread(t88391, ({ const Value t88392 = HITS_45109; ({ const Value t88393[] = {Value(function(w6171, "", 1, {t_45110}, 2))}; invoke(t88392, NM(16), SITE(56248), t88393, uint32_t(1)); }); })); const Value t88391r = invoke(t88390, NM(250), SITE(56249), t88391->a, uint32_t(t88391->n)); keep(t88391); t88391r; }); }))); })))}; invoke(t88388, NM(457), SITE(56250), t88389, uint32_t(4)); }); });
} else {
{
(void)({ const Value t88395 = p_45115; ({ const Value t88396[] = {Value((X_45106 + 0.1)), Value((F6_45105 + 0.02)), Value(function(w6172, "", 1, {}, 2)), Value((-0.12))}; invoke(t88395, NM(457), SITE(56251), t88396, uint32_t(4)); }); });
(void)({ const Value t88397 = p_45115; ({ const Value t88398[] = {Value((X_45106 + 0.1)), y_45114, Value(function(w6173, "", 1, {}, 2))}; invoke(t88397, NM(457), SITE(56252), t88398, uint32_t(3)); }); });
}
}
return undefined;
}
// cup2 171599
Value f6291(Value c2_45622, Value d_45623) { Globals& G = *now_; 
const Value t89302 = c2_45622; needObject(t89302); Value P15_45624 = get(t89302, NM(677), SITE(56917)); Value G17_45625 = get(t89302, NM(451), SITE(56918)); bool first3_45626 = equal(get(d_45623, NM(57), SITE(56919)), TX(4670)); Value a2_45627 = ({ const Value t89303[] = {P15_45624, Value(1.75)}; call(G.spot5_5688, undefined, t89303, uint32_t(2)); }); double h4_45628 = (first3_45626 ? 0.17 : 0.44); double t1_45629 = 1.1; double up6_45630 = 2.7; double off3_45631 = 5.2; double len2_45632 = 8.4; Value shots_45633 = listed({Value(3.5), Value(4.5)}); Value hx7_45634 = add(a2_45627, Value(0.38)); double down5_45635 = std::sqrt((((first3_45626 ? 1.62 : 1.66) + (0.86 * h4_45628)) / 4.9));
return made(SHAPE(964), {Value(len2_45632), Value(function(w6292, "view", 1, {G17_45625, a2_45627}, 2)), ({ Arr* t89304 = array(3); t89304->push(listed({Value(0.5), TX(4502), (first3_45626 ? TX(4673) : TX(4674))})); t89304->push(listed({Value(3.0), TX(4507), TX(4675)})); spread(t89304, (first3_45626 ? Value(array()) : listed({listed({Value(6.2), TX(2967), TX(4676)})}))); Value{t89304}; }), ({ Arr* t89305 = array(4); spread(t89305, (first3_45626 ? listed({listed({Value((t1_45629 + 1.1)), TX(1069), Value(2.0)})}) : listed({listed({Value(2.8), TX(4671)}), listed({Value((off3_45631 + 0.5)), TX(827), Value(0.0), Value(0.4)})}))); t89305->push(listed({element(shots_45633, 0.0), TX(1314), Value(0.0), Value(0.7)})); t89305->push(listed({element(shots_45633, 1.0), TX(1314), Value(0.0), Value(0.7)})); t89305->push(listed({Value((off3_45631 + down5_45635)), TX(4018), Value((-5.0)), Value(0.6)})); Value{t89305}; }), Value(function(w6293, "at", 1, {a2_45627, Value(t1_45629), Value(off3_45631), Value(up6_45630), Value(first3_45626), hx7_45634, Value(h4_45628), shots_45633, d_45623, P15_45624}, 0))});
}
Value w6291(const Call& c) { (void)c;  return Value(f6291(c[0], c[1])); }
// function 180230
Value w6392(const Call& c) { (void)c;     Value n3_46046 = c[0]; 
return add(n3_46046, TX(2884));
}
// function 182223
Value w6433(const Call& c) { (void)c;   const Value base10_46152 = c.fn->held_()[0];  const Value t91032 = listOf(c[0]); Value a2_46154 = element(t91032, 0.0); Value q2_46155 = element(t91032, 1.0); 
return ({ const Value t91033 = q2_46155; !truthy(t91033) ? t91033 : Value(!equal(q2_46155, element(base10_46152, a2_46154))); });
}
// done 182873
Value w6457(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_46258 = c.fn->held_()[0];  Value level2_46261 = c[0]; 
(void)(G.hello_6207 = null);
(void)({ const Value t91878[] = {Value(1.0)}; call(G.greeted_4748, undefined, t91878, uint32_t(1)); });
(void)({ const Value t91879 = G.store4_4747; ({ const Value t91880[] = {TX(5106), Value(0.0)}; invoke(t91879, NM(199), SITE(59591), t91880, uint32_t(2)); }); });
if (!truthy(get(get(G.S36_6008, NM(2426), SITE(59592)), NM(1067), SITE(59593)))) {
(void)({ const Value t91881 = G.tilt_6208; ({ const Value t91882[] = {Value(false)}; invoke(t91881, NM(199), SITE(59594), t91882, uint32_t(1)); }); });
}
if (!equal(level2_46261, null)) {
{
(void)f6411(level2_46261, Value(true));
(void)f6417();
}
}
if (truthy(runs5_46258)) {
{
(void)({ const Value t91883 = G.host3_5989; ({ const Value t91884[] = {get(global(NM(5), SITE(59595)), NM(992), SITE(59596))}; invoke(t91883, NM(1480), SITE(59597), t91884, uint32_t(1)); }); });
if (truthy(({ const bool t91885 = !truthy(get(global(NM(5), SITE(59598)), NM(992), SITE(59599))); !t91885 ? Value(t91885) : call(G.stands4_6110, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6117, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t91886[] = {(truthy(get(G.pad2_6284, NM(131), SITE(59600))) ? call(G.first2_6277, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6275, undefined, t91886, uint32_t(1)); });
return undefined;
}
// small 29
Value w6478(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_222;
}
// chip 275
Value w6502(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_46329 = ({ const Value t92108 = global(NM(1071), SITE(59814)); invoke(t92108, NM(979), SITE(59815), nullptr, uint32_t(0)); });
if (truthy(({ Value t92110; t92110 = ({ const Value t92111 = get(G.CHIP_43, NM(311), SITE(59816)); if (t92111.none()) goto L92109; invoke(t92111, NM(1161), SITE(59817), nullptr, uint32_t(0)); }); L92109: t92110; }))) {
{
(void)({ Value t92113; t92113 = ({ const Value t92114 = get(get(G.CHIP_43, NM(311), SITE(59818)), NM(2266), SITE(59819)); if (t92114.none()) goto L92112; ({ const Value t92115[] = {Value(false)}; invoke(t92114, NM(2480), SITE(59820), t92115, uint32_t(1)); }); }); L92112: t92113; });
(void)({ Value t92117 = G.CHIP_43; ({ const Value t92116 = ({ 0.0; undefined; }); set(t92117, NM(311), t92116, SITE(59821)); t92116; }); });
(void)({ Value t92119 = G.CHIP_43; ({ const Value t92118 = (((num(now4_46329) - num(get(G.CHIP_43, NM(1240), SITE(59823)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1981), SITE(59822)), Value(1.0))); set(t92119, NM(1981), t92118, SITE(59824)); t92118; }); });
(void)({ Value t92121 = G.CHIP_43; ({ const Value t92120 = add(now4_46329, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1981), SITE(59825))), 2.0)))); set(t92121, NM(54), t92120, SITE(59826)); t92120; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(131), SITE(59827))) || less(get(G.CHIP_43, NM(1981), SITE(59828)), Value(6.0), 1)) || less(now4_46329, get(G.CHIP_43, NM(54), SITE(59829)), 0))) {
return null;
}
if (({ Value t92122 = get(G.CHIP_43, NM(311), SITE(59830)); equal(t92122, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t92123 = now4_46329; set(G.CHIP_43, NM(1240), t92123, SITE(59831)); t92123; });
(void)({ Value t92129 = G.CHIP_43; ({ const Value t92128 = ({ const Value t92124 = G.Flat_28; ({ const Value t92125[] = {({ const Value t92126 = global(NM(5), SITE(59832)); ({ const Value t92127[] = {TX(19)}; invoke(t92126, NM(41), SITE(59833), t92127, uint32_t(1)); }); })}; invoke(t92124, NM(1072), SITE(59834), t92125, uint32_t(1)); }); }); set(t92129, NM(311), t92128, SITE(59835)); t92128; }); });
if (truthy(get(G.CHIP_43, NM(311), SITE(59836)))) {
{
(void)({ const Value t92130[] = {get(G.CHIP_43, NM(311), SITE(59837))}; call(G.passOn_45, undefined, t92130, uint32_t(1)); });
(void)({ const double t92131 = 0.0; set(G.CHIP_43, NM(1223), Value(t92131), SITE(59838)); t92131; });
}
} else {
if ((({ const Value t92132 = G.CHIP_43; const Value t92134 = get(t92132, NM(1223), SITE(59839)); const double t92135 = (num(t92134) + 1.0); set(t92132, NM(1223), Value(t92135), SITE(59840)); t92135; }) < 5.0)) {
{
(void)({ Value t92137 = G.CHIP_43; ({ const Value t92136 = ({ 0.0; undefined; }); set(t92137, NM(311), t92136, SITE(59841)); t92136; }); });
(void)({ Value t92139 = G.CHIP_43; ({ const Value t92138 = add(now4_46329, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1223), SITE(59842))), 2.0)))); set(t92139, NM(54), t92138, SITE(59843)); t92138; }); });
(void)({ const Value t92140 = global(NM(2351), SITE(59844)); ({ const Value t92141[] = {add(TX(5120), get(G.CHIP_43, NM(1223), SITE(59845)))}; invoke(t92140, NM(32), SITE(59846), t92141, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(311), SITE(59847));
}
// function 1018
Value w6614(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46705 = c.fn->held_()[0]; const Value G17_46688 = c.fn->held_()[1]; const double cw_46726 = num(c.fn->held_()[2]); const double y2_46725 = num(c.fn->held_()[3]); const Value h4_46686 = c.fn->held_()[4]; const double fz_46727 = num(c.fn->held_()[5]); const Value grey2_46692 = c.fn->held_()[6];  Value q2_46742 = c[0]; Value i_46743 = c[1]; 
return ({ const Value t93078[] = {x_46705, q2_46742, ({ Value t93079 = get(G17_46688, NM(7), SITE(60766)); add(t93079, Value((less(i_46743, Value(1.0), 1) ? cw_46726 : 0.0))); }), Value((truthy(double(i32(num(i_46743)) & i32(1.0))) ? y2_46725 : (num(h4_46686) - 70.0))), Value(fz_46727), grey2_46692}; call(G.figure_96, undefined, t93078, uint32_t(6)); });
}
// T5 3087
Value f6809(double x_48016, double a2_48017, Value hot3_48018, bool big3_48019, Value clk2_47035, Value p_48006, Value Y_48009) { 
Value g_48020 = ({ const Value t96166[] = {Value(a2_48017)}; call(clk2_47035, undefined, t96166, uint32_t(1)); }); double c2_48021 = std::cos(num(g_48020)); double s2_48022 = std::sin(num(g_48020)); double q2_48023 = (big3_48019 ? 41.4 : 43.6);
(void)({ const Value t96167 = p_48006; ({ const Value t96168[] = {(truthy(hot3_48018) ? TX(5778) : Y_48009), Value((big3_48019 ? 3.2 : 2.0)), Value((x_48016 + (c2_48021 * 48.6))), Value((8.0 + (s2_48022 * 48.6))), Value((x_48016 + (c2_48021 * q2_48023))), Value((8.0 + (s2_48022 * q2_48023)))}; invoke(t96167, NM(49), SITE(62737), t96168, uint32_t(6)); }); });
return undefined;
}
// function 4389
Value w6885(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48521 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48522 = c.fn->held_()[1]; const Value py2_48523 = c.fn->held_()[2]; const Value h4_48524 = c.fn->held_()[3]; const Value on13_48525 = c.fn->held_()[4]; const Value o_48527 = c.fn->held_()[5];   
return ({ const Value t97191 = self; ({ const Value t97192[] = {s2_48521->v, px3_48522, py2_48523, h4_48524, on13_48525, null, o_48527}; invoke(t97191, NM(1108), SITE(63354), t97192, uint32_t(7)); }); });
}
// hand 4601
Value w6911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48685 = c[0]; Value py2_48686 = c[1]; Value a2_48687 = c[2]; Value kind3_48688 = c[3]; Value L3_48689 = c[4]; Value w_48690 = c[5]; Value c2_48691 = c[6]; Value t97389 = c[7]; if (t97389.undef()) t97389 = Value(0.0); Value tail3_48692 = t97389; Value t97390 = c[8]; if (t97390.undef()) t97390 = Value(object()); Value o_48693 = t97390; 
Value x_48694 = get(self, NM(7), SITE(63488)); Value T5_48695 = tail3_48692; double h4_48696 = (num(w_48690) / 2.0);
(void)({ const Value t97391 = x_48694; invoke(t97391, NM(35), SITE(63489), nullptr, uint32_t(0)); });
(void)({ const Value t97392 = x_48694; ({ const Value t97393[] = {px3_48685, py2_48686}; invoke(t97392, NM(200), SITE(63490), t97393, uint32_t(2)); }); });
if ((!equal(kind3_48688, TX(4706)) && !truthy(get(o_48693, NM(681), SITE(63491))))) {
{
(void)({ const Value t97394 = x_48694; invoke(t97394, NM(35), SITE(63492), nullptr, uint32_t(0)); });
(void)({ const Value t97395 = x_48694; ({ const Value t97396[] = {Value(1.2), Value(2.2)}; invoke(t97395, NM(200), SITE(63493), t97396, uint32_t(2)); }); });
(void)({ const Value t97397 = x_48694; ({ const Value t97398[] = {a2_48687}; invoke(t97397, NM(597), SITE(63494), t97398, uint32_t(1)); }); });
(void)f6912(x_48694, kind3_48688, T5_48695, h4_48696, L3_48689, w_48690, o_48693);
(void)({ const Value t97399 = TX(4192); set(x_48694, NM(27), t97399, SITE(63495)); t97399; });
(void)({ const Value t97400 = x_48694; invoke(t97400, NM(181), SITE(63496), nullptr, uint32_t(0)); });
(void)({ const Value t97401 = x_48694; invoke(t97401, NM(40), SITE(63497), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97402 = x_48694; ({ const Value t97403[] = {a2_48687}; invoke(t97402, NM(597), SITE(63498), t97403, uint32_t(1)); }); });
if (truthy(get(o_48693, NM(239), SITE(63499)))) {
{
(void)({ const Value t97404 = x_48694; invoke(t97404, NM(35), SITE(63500), nullptr, uint32_t(0)); });
(void)({ const double t97405 = 0.22; set(x_48694, NM(30), Value(t97405), SITE(63501)); t97405; });
(void)({ const double t97406 = (num(w_48690) * 1.2); set(x_48694, NM(182), Value(t97406), SITE(63502)); t97406; });
(void)({ const Value t97407 = TX(91); set(x_48694, NM(176), t97407, SITE(63503)); t97407; });
(void)({ const Value t97408 = get(o_48693, NM(239), SITE(63504)); set(x_48694, NM(178), t97408, SITE(63505)); t97408; });
(void)f6912(x_48694, kind3_48688, T5_48695, h4_48696, L3_48689, w_48690, o_48693);
(void)({ const Value t97409 = x_48694; invoke(t97409, NM(183), SITE(63506), nullptr, uint32_t(0)); });
(void)({ const Value t97410 = x_48694; invoke(t97410, NM(40), SITE(63507), nullptr, uint32_t(0)); });
}
}
(void)f6912(x_48694, kind3_48688, T5_48695, h4_48696, L3_48689, w_48690, o_48693);
(void)({ const Value t97411 = c2_48691; set(x_48694, NM(27), t97411, SITE(63508)); t97411; });
(void)({ const Value t97412 = x_48694; invoke(t97412, NM(181), SITE(63509), nullptr, uint32_t(0)); });
(void)({ const Value t97413 = x_48694; invoke(t97413, NM(40), SITE(63510), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6087
Value w7050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49407 = c[0]; Value r_49408 = c[1]; 
Value f3_49409 = ({ const Value t99645[] = {Value((num(r_49408) / num(get(S37_49407, NM(250), SITE(64935)))))}; call(G.clamp2_127, undefined, t99645, uint32_t(1)); });
return listed({add(({ const Value t99646 = self; ({ const Value t99647[] = {f3_49409}; invoke(t99646, NM(113), SITE(64936), t99647, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t99648 = self; ({ const Value t99649[] = {f3_49409}; invoke(t99648, NM(270), SITE(64937), t99649, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// live 6513
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49614 = c[0]; Value S37_49615 = c[1]; Value D10_49616 = c[2]; Value v_49617 = c[3]; 
Value x_49618 = get(p_49614, NM(7), SITE(65342));
(void)({ const Value t100262 = x_49618; invoke(t100262, NM(35), SITE(65343), nullptr, uint32_t(0)); });
(void)({ const Value t100263 = x_49618; invoke(t100263, NM(179), SITE(65344), nullptr, uint32_t(0)); });
(void)({ const Value t100264 = x_49618; ({ const Value t100265[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t100264, NM(244), SITE(65345), t100265, uint32_t(4)); }); });
(void)({ const Value t100266 = x_49618; invoke(t100266, NM(316), SITE(65346), nullptr, uint32_t(0)); });
(void)({ const Value t100267 = p_49614; ({ const Value t100268[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t100269 = p_49614; ({ const Value t100270[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6361), TX(5609), TX(6362), TX(5609), TX(6361)}; invoke(t100269, NM(1103), SITE(65347), t100270, uint32_t(9)); }); })}; invoke(t100267, NM(244), SITE(65348), t100268, uint32_t(5)); }); });
{ double q2_49619 = 0.0;
for (; ({ double t100273 = q2_49619; less(Value(t100273), add(get(S37_49615, NM(250), SITE(65350)), Value(1.0)), 2); }); (void)(q2_49619 = ({ double t100271 = q2_49619; (t100271 + (num(get(S37_49615, NM(2603), SITE(65349))) / 5.0)); }))) {
{
const Value t100276 = listOf(({ const Value t100274 = self; ({ const Value t100275[] = {S37_49615, Value(q2_49619), get(v_49617, NM(0), SITE(65351))}; invoke(t100274, NM(270), SITE(65352), t100275, uint32_t(3)); }); })); Value a2_49620 = element(t100276, 0.0); Value y_49621 = element(t100276, 1.0);
if ((std::fabs(num(a2_49620)) > 1.4)) {
continue;
}
double c2_49622 = std::cos(num(a2_49620)); bool b_49623 = (Jmod(Jround(({ double t100277 = q2_49619; (t100277 / (num(get(S37_49615, NM(2603), SITE(65353))) / 5.0)); })), 5.0) == 0.0); bool red_49624 = ({ double t100278 = q2_49619; (t100278 >= (num(get(S37_49615, NM(24), SITE(65354))) - 1.0)); });
(void)({ const double t100279 = (0.25 + (0.75 * c2_49622)); set(x_49618, NM(30), Value(t100279), SITE(65355)); t100279; });
(void)({ const Value t100280 = p_49614; ({ const Value t100281[] = {Value((-83.0)), Value((num(y_49621) - (1.4 * c2_49622))), Value((b_49623 ? 22.0 : 11.0)), Value((2.8 * c2_49622)), (red_49624 ? TX(5599) : TX(6359))}; invoke(t100280, NM(244), SITE(65356), t100281, uint32_t(5)); }); });
if ((b_49623 && (((c2_49622 * 34.0) * num(get(p_49614, NM(163), SITE(65357)))) > 9.0))) {
{
(void)({ const Value t100282 = x_49618; invoke(t100282, NM(35), SITE(65358), nullptr, uint32_t(0)); });
(void)({ const Value t100283 = x_49618; ({ const Value t100284[] = {Value((-16.0)), y_49621}; invoke(t100283, NM(200), SITE(65359), t100284, uint32_t(2)); }); });
(void)({ const Value t100285 = x_49618; ({ const Value t100286[] = {Value(1.0), Value(c2_49622)}; invoke(t100285, NM(175), SITE(65360), t100286, uint32_t(2)); }); });
(void)({ const Value t100287 = p_49614; ({ const Value t100288[] = {Value(({ double t100289 = q2_49619; (t100289 / num(get(S37_49615, NM(2583), SITE(65361)))); })), Value(0.0), Value(0.0), Value(34.0), (red_49624 ? TX(6360) : TX(6359)), ({ Obj* t100290 = object(2); copyInto(t100290, G.SANS_157); t100290->put(NM(2432), Value(46.0)); Value{t100290}; })}; invoke(t100287, NM(2580), SITE(65362), t100288, uint32_t(6)); }); });
(void)({ const Value t100291 = x_49618; invoke(t100291, NM(40), SITE(65363), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t100292 = 1.0; set(x_49618, NM(30), Value(t100292), SITE(65364)); t100292; });
(void)({ const Value t100293 = x_49618; invoke(t100293, NM(40), SITE(65365), nullptr, uint32_t(0)); });
(void)({ const Value t100294 = p_49614; ({ const Value t100295[] = {TX(5487), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t100294, NM(49), SITE(65366), t100295, uint32_t(6)); }); });
(void)({ const Value t100296 = p_49614; ({ const Value t100297[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5487)}; invoke(t100296, NM(306), SITE(65367), t100297, uint32_t(3)); }); });
(void)({ const Value t100298 = p_49614; ({ const Value t100299[] = {get(v_49617, NM(38), SITE(65368)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t100300 = v_49617; ({ const Value t100301[] = {TX(6359), TX(6358)}; invoke(t100300, NM(268), SITE(65369), t100301, uint32_t(2)); }); }), ({ Obj* t100302 = object(2); copyInto(t100302, G.SANS_157); t100302->put(NM(2432), Value(40.0)); Value{t100302}; })}; invoke(t100298, NM(2580), SITE(65370), t100299, uint32_t(6)); }); });
(void)({ const Value t100303 = p_49614; ({ const Value t100304[] = {get(v_49617, NM(940), SITE(65371)), Value(73.0), Value((-2.0)), Value(20.0), TX(6359), ({ Obj* t100305 = object(2); copyInto(t100305, G.SANS_157); t100305->put(NM(2432), Value(52.0)); Value{t100305}; })}; invoke(t100303, NM(2580), SITE(65372), t100304, uint32_t(6)); }); });
(void)({ const Value t100306 = p_49614; ({ const Value t100307[] = {get(v_49617, NM(2588), SITE(65373)), Value(73.0), Value(18.0), Value(8.6), TX(5869), made(SHAPE(1165), {Value(50.0)})}; invoke(t100306, NM(39), SITE(65374), t100307, uint32_t(6)); }); });
return undefined;
}
// mark 7953
Value w7264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50357 = c[0]; Value glow4_50358 = c[1]; 
return ({ Value t101919 = ({ Value t101918 = get(G.U_21, NM(145), SITE(66945)); add(t101918, (truthy(get(self, NM(224), SITE(66946))) ? Value(num(({ const Value t101917[] = {t_50357}; call(G.lit_229, undefined, t101917, uint32_t(1)); }))) : TX(2))); }); add(t101919, Value(Jround((num(glow4_50358) * 8.0)))); });
}
// send 8642
Value w7348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_50745 = c[0]; 
(void)({ const bool t103039 = false; set(self, NM(2673), Value(t103039), SITE(68032)); t103039; });
Value w_50746 = get(self, NM(110), SITE(68033));
if (truthy(({ const Value t103043 = ({ const bool t103041 = (!truthy(get(self, NM(131), SITE(68034))) || !truthy(lengthOf(get(self, NM(655), SITE(68035)), SITE(68036)))); t103041 ? Value(t103041) : ({ const Value t103040 = get(self, NM(963), SITE(68037)); !truthy(t103040) ? t103040 : Value(!truthy(last4_50745)); }); }); truthy(t103043) ? t103043 : Value(({ Value t103042 = call(G.now_233, undefined, nullptr, uint32_t(0)); less(t103042, get(self, NM(894), SITE(68038)), 0); })); }))) {
return undefined;
}
Value rows4_50747 = ({ const Value t103044 = get(self, NM(655), SITE(68039)); ({ const Value t103045[] = {Value(0.0)}; invoke(t103044, NM(343), SITE(68040), t103045, uint32_t(1)); }); }); Value text2_50748 = add(({ const Value t103048 = ({ const Value t103046 = rows4_50747; ({ const Value t103047[] = {Value(function(w7349, "", 1, {}, 2))}; invoke(t103046, NM(16), SITE(68041), t103047, uint32_t(1)); }); }); ({ const Value t103049[] = {TX(1953)}; invoke(t103048, NM(17), SITE(68042), t103049, uint32_t(1)); }); }), TX(1953));
if (equal(w_50746, TX(6523))) {
{
{ try {
(void)({ const Value t103051 = get(self, NM(2037), SITE(68043)); ({ const Value t103052[] = {made(SHAPE(1265), {G.sid_234, text2_50748})}; invoke(t103051, NM(2653), SITE(68044), t103052, uint32_t(1)); }); });
}
 catch (Thrown& t103050) { (void)t103050; 
} }
return undefined;
}
}
(void)({ const bool t103053 = true; set(self, NM(963), Value(t103053), SITE(68045)); t103053; });
(void)({ const Value t103061 = ({ const Value t103059 = ({ const Value t103057 = ({ const Value t103054[] = {({ const Value t103055 = get(global(NM(1150), SITE(68047)), NM(2648), SITE(68048)); truthy(t103055) ? t103055 : TX(2064); }), made(SHAPE(1266), {TX(6546), made(SHAPE(1267), {TX(6547), G.sid_234}), text2_50748, ({ const Value t103056 = last4_50745; !truthy(t103056) ? t103056 : Value(less(lengthOf(text2_50748, SITE(68049)), Value(60000.0), 0)); }), TX(6548)})}; call(global(NM(1244), SITE(68046)), undefined, t103054, uint32_t(2)); }); ({ const Value t103058[] = {Value(function(w7350, "", 1, {self}, 2))}; invoke(t103057, NM(1255), SITE(68050), t103058, uint32_t(1)); }); }); ({ const Value t103060[] = {Value(function(w7351, "", 1, {rows4_50747, self}, 2))}; invoke(t103059, NM(2664), SITE(68051), t103060, uint32_t(1)); }); }); ({ const Value t103062[] = {Value(function(w7352, "", 0, {self}, 2))}; invoke(t103061, NM(2701), SITE(68052), t103062, uint32_t(1)); }); });
return undefined;
}
// function 8800
Value w7372(const Call& c) { (void)c;   const Value b_50803 = c.fn->held_()[0]; const Value k_50804 = c.fn->held_()[1];  Value v_50805 = c[0]; Value i_50806 = c[1]; 
return add(v_50805, Value(((num(element(b_50803, i_50806)) - num(v_50805)) * num(k_50804))));
}
// hash 8868
Value w7383(const Call& c) { (void)c;     Value a2_50857 = c[0]; Value t103335 = c[1]; if (t103335.undef()) t103335 = Value(0.0); Value b_50858 = t103335; Value t103336 = c[2]; if (t103336.undef()) t103336 = Value(0.0); Value c2_50859 = t103336; Value t103337 = c[3]; if (t103337.undef()) t103337 = Value(0.0); Value d_50860 = t103337; 
double h4_50861 = ({ double t103340 = ({ double t103339 = ({ double t103338 = Jimul(double(i32(num(a2_50857)) | i32(0.0)), 2654435761.0); double(i32(t103338) ^ i32(Jimul((double(i32(num(b_50858)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t103339) ^ i32(Jimul((double(i32(num(c2_50859)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t103340) ^ i32(Jimul((double(i32(num(d_50860)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_50861 = Jimul(({ double t103341 = h4_50861; double(i32(t103341) ^ i32(double(u32(h4_50861) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_50861 = Jimul(({ double t103342 = h4_50861; double(i32(t103342) ^ i32(double(u32(h4_50861) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_50861 = Jimul(({ double t103343 = h4_50861; double(i32(t103343) ^ i32(double(u32(h4_50861) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t103344 = h4_50861; double(i32(t103344) ^ i32(double(u32(h4_50861) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// setTransform 11729
Value w7563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51705 = restArgs(c, 0); 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104699 = get(G.P2_471, NM(567), SITE(69270)); ({ const Value t104700[] = {self, l_51705}; invoke(t104699, NM(238), SITE(69271), t104700, uint32_t(2)); }); });
return undefined;
}
// pane 12335
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value K_51890 = c[0]; Value h4_51891 = c[1]; 
return ({ const Value t105028 = K_51890; ({ const Value t105029[] = {({ const Value t105030 = K_51890; ({ const Value t105031[] = {({ const Value t105032 = K_51890; ({ const Value t105033[] = {({ const Value t105034 = get(K_51890, NM(191), SITE(69574)); ({ const Value t105035[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t105034, NM(296), SITE(69575), t105035, uint32_t(1)); }); }), get(get(K_51890, NM(191), SITE(69576)), NM(79), SITE(69577)), Value(0.3)}; invoke(t105032, NM(263), SITE(69578), t105033, uint32_t(3)); }); }), G.WARM5_527, Value((0.92 * num(({ const Value t105036 = get(K_51890, NM(191), SITE(69579)); ({ const Value t105037[] = {h4_51891, Value(Jmod((num(h4_51891) * 7.31), 1.0))}; invoke(t105036, NM(298), SITE(69580), t105037, uint32_t(2)); }); }))))}; invoke(t105030, NM(263), SITE(69581), t105031, uint32_t(3)); }); })}; invoke(t105028, NM(262), SITE(69582), t105029, uint32_t(1)); }); });
}
// stall 12539
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value K_52017 = c[0]; Value i_52018 = c[1]; Value T5_52019 = c[2]; 
const Value t105446 = T5_52019; needObject(t105446); Value r_52020 = get(t105446, NM(157), SITE(69838)); Value m3_52021 = get(T5_52019, NM(264), SITE(69839)); Value P15_52022 = ({ const Value t105447[] = {K_52017, get(T5_52019, NM(113), SITE(69840)), add(get(T5_52019, NM(8), SITE(69841)), Value(1.0)), m3_52021, get(T5_52019, NM(49), SITE(69842))}; call(G.pen_530, undefined, t105447, uint32_t(5)); }); Value wood4_52023 = ({ const Value t105448 = T5_52019; ({ const Value t105449[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t105448, NM(269), SITE(69843), t105449, uint32_t(1)); }); }); double w_52024 = (17.0 + (5.0 * num(({ const Value t105450[] = {Value(1.0)}; call(r_52020, undefined, t105450, uint32_t(1)); }))));
(void)({ Value t105452 = get(K_52017, NM(159), SITE(69844)); ({ const double t105451 = (less(m3_52021, Value(2.5), 1) ? 1.0 : 0.8); set(t105452, NM(182), Value(t105451), SITE(69845)); t105451; }); });
(void)({ const Value t105453 = P15_52022; ({ const Value t105454[] = {Value(0.0), Value((-0.3)), Value(w_52024), Value(2.2), wood4_52023}; invoke(t105453, NM(112), SITE(69846), t105454, uint32_t(5)); }); });
if (less(m3_52021, Value(2.0), 1)) {
{
Value l_52025 = Value(array());
{ double a2_52026 = 0.8;
for (; (a2_52026 < w_52024); (void)(a2_52026 = (a2_52026 + 0.8))) {
(void)({ const Value t105456 = l_52025; ({ const Value t105457[] = {listed({listed({Value(a2_52026), Value(0.0)}), listed({Value(a2_52026), Value(1.7)})})}; invoke(t105456, NM(2), SITE(69847), t105457, uint32_t(1)); }); });
} }
(void)({ const Value t105458 = P15_52022; ({ const Value t105459[] = {l_52025, ({ const Value t105460 = K_52017; ({ const Value t105461[] = {G.BLACK4_528, Value(0.22)}; invoke(t105460, NM(262), SITE(69848), t105461, uint32_t(2)); }); }), Value(0.6)}; invoke(t105458, NM(275), SITE(69849), t105459, uint32_t(3)); }); });
}
}
(void)({ const Value t105462 = P15_52022; ({ const Value t105463[] = {Value((w_52024 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t105464 = T5_52019; ({ const Value t105465[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t105464, NM(269), SITE(69850), t105465, uint32_t(1)); }); })}; invoke(t105462, NM(112), SITE(69851), t105463, uint32_t(5)); }); });
(void)({ const Value t105466[] = {K_52017, P15_52022, Value((-0.8)), Value((w_52024 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_52017, NM(357), SITE(69854)), Value(0.4), 1) ? ({ const Value t105467 = T5_52019; ({ const Value t105468[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105467, NM(269), SITE(69852), t105468, uint32_t(1)); }); }) : ({ const Value t105469 = T5_52019; ({ const Value t105470[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t105469, NM(269), SITE(69853), t105470, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_532, undefined, t105466, uint32_t(9)); });
(void)({ const Value t105471 = P15_52022; ({ const Value t105472[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_52024 - 2.4)), Value(7.9)}), listed({Value((w_52024 - 2.6)), Value(7.2)})}), ({ const Value t105473 = T5_52019; ({ const Value t105474[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t105473, NM(269), SITE(69855), t105474, uint32_t(1)); }); })}; invoke(t105471, NM(274), SITE(69856), t105472, uint32_t(2)); }); });
if (less(({ const Value t105475[] = {Value(2.0)}; call(r_52020, undefined, t105475, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_52027 = 0.0;
for (; (e_52027 < 9.0); (e_52027 = (e_52027 + 1.0))) {
(void)({ const Value t105477 = P15_52022; ({ const Value t105478[] = {listed({listed({listed({Value(((w_52024 + 2.0) + (e_52027 * 1.8))), Value(0.0)}), listed({Value(((w_52024 + 2.0) + (e_52027 * 1.8))), Value(1.1)})})}), get(T5_52019, NM(49), SITE(69857)), Value(0.9)}; invoke(t105477, NM(275), SITE(69858), t105478, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 13122
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52347 = c[0]; Value r_52348 = c[1]; Value s2_52349 = c[2]; 
(void)({ const Value t106255 = P15_52347; ({ const Value t106256[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_546}; invoke(t106255, NM(112), SITE(70335), t106256, uint32_t(5)); }); });
(void)({ const Value t106257 = P15_52347; ({ const Value t106258[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t106259 = P15_52347; ({ const Value t106260[] = {G.SLATE2_552}; invoke(t106259, NM(278), SITE(70336), t106260, uint32_t(1)); }); })}; invoke(t106257, NM(274), SITE(70337), t106258, uint32_t(2)); }); });
(void)({ const Value t106261[] = {P15_52347, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_52349}; call(G.win_556, undefined, t106261, uint32_t(8)); });
(void)({ const Value t106262[] = {P15_52347, Value(42.0), Value(8.0), Value(9.0), G.SAND_546, G.SLATE2_552, add(s2_52349, Value(1.0))}; call(G.apse_559, undefined, t106262, uint32_t(7)); });
(void)({ const Value t106263 = P15_52347; ({ const Value t106264[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_546}; invoke(t106263, NM(112), SITE(70338), t106264, uint32_t(5)); }); });
for (Walk t106265(listed({Value(12.0), Value(21.0)})); t106265.next();) { Value b_52350 = t106265.now();
(void)({ const Value t106266 = P15_52347; ({ const Value t106267[] = {listed({listed({listed({Value(0.0), b_52350}), listed({Value(17.0), b_52350})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_52347, NM(264), SITE(70339))))))}; invoke(t106266, NM(275), SITE(70340), t106267, uint32_t(3)); }); });
}
(void)({ const Value t106268 = P15_52347; ({ const Value t106269[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_52349, made(SHAPE(451), {Value(1.0), Value(0.2)})}; invoke(t106268, NM(283), SITE(70341), t106269, uint32_t(10)); }); });
(void)({ const Value t106270 = P15_52347; ({ const Value t106271[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_52349, Value(2.0)), made(SHAPE(451), {Value(1.0), Value(0.2)})}; invoke(t106270, NM(283), SITE(70342), t106271, uint32_t(10)); }); });
(void)({ const Value t106272 = P15_52347; ({ const Value t106273[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t106272, NM(112), SITE(70343), t106273, uint32_t(5)); }); });
(void)({ const Value t106274 = P15_52347; ({ const Value t106275[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t106276 = P15_52347; ({ const Value t106277[] = {G.SLATE2_552}; invoke(t106276, NM(278), SITE(70344), t106277, uint32_t(1)); }); })}; invoke(t106274, NM(274), SITE(70345), t106275, uint32_t(2)); }); });
(void)({ const Value t106278 = P15_52347; ({ const Value t106279[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_546}; invoke(t106278, NM(112), SITE(70346), t106279, uint32_t(5)); }); });
(void)({ const Value t106280[] = {P15_52347, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_552, Value(0.3)}; call(G.tri_555, undefined, t106280, uint32_t(7)); });
(void)({ const Value t106281[] = {P15_52347, Value(8.5), Value(46.6)}; call(G.cross_557, undefined, t106281, uint32_t(3)); });
return undefined;
}
// function 14194
Value w7807(const Call& c) { (void)c;     const Value t107819 = listOf(c[0]); Value x_52957 = element(t107819, 0.0); Value o_52958 = element(t107819, 1.0); 
return listed({Value((-num(x_52957))), o_52958});
}
// loop 14497
Value w7852(const Call& c) { (void)c;     Value K_53146 = c[0]; Value i_53147 = c[1]; Value reach7_53148 = c[2]; Value speed_53149 = c[3]; Value t108411 = c[4]; if (t108411.undef()) t108411 = Value(0.0); Value ph_53150 = t108411; 
double T5_53151 = ((num(reach7_53148) * 2.0) / num(speed_53149)); double u_53152 = Jmod(num(add(Value((num(get(K_53146, NM(153), SITE(71701))) / T5_53151)), ph_53150)), 2.0); double go4_53153 = ((u_53152 < 1.0) ? u_53152 : (2.0 - u_53152));
return made(SHAPE(1281), {Value((((go4_53153 - 0.5) * 2.0) * num(reach7_53148))), Value(((u_53152 < 1.0) ? 1.0 : (-1.0))), Value(((go4_53153 * num(reach7_53148)) * 2.0))});
}
// cairn 16075
Value w7956(const Call& c) { Globals& G = *now_; (void)c;     Value K_53858 = c[0]; Value q2_53859 = c[1]; Value T5_53860 = c[2]; 
const Value t110568 = K_53858; needObject(t110568); Value c2_53861 = get(t110568, NM(159), SITE(73296)); const Value t110569 = T5_53860; needObject(t110569); Value x_53862 = get(t110569, NM(7), SITE(73297)); Value y_53863 = get(t110569, NM(8), SITE(73298)); Value m3_53864 = get(t110569, NM(264), SITE(73299));
(void)({ const Value t110570 = T5_53860; ({ const Value t110571[] = {x_53862, y_53863, Value(0.6)}; invoke(t110570, NM(340), SITE(73300), t110571, uint32_t(3)); }); });
(void)({ const Value t110572 = get(T5_53860, NM(268), SITE(73301)); set(c2_53861, NM(178), t110572, SITE(73302)); t110572; });
(void)({ const double t110573 = 0.8; set(c2_53861, NM(182), Value(t110573), SITE(73303)); t110573; });
{ double e_53865 = 0.0;
for (; (e_53865 < 5.0); (e_53865 = (e_53865 + 1.0))) {
{
(void)({ const Value t110577 = ({ const Value t110575 = T5_53860; ({ const Value t110576[] = {listed({Value((124.0 + (e_53865 * 6.0))), Value((122.0 + (e_53865 * 5.0))), Value(118.0)})}; invoke(t110575, NM(181), SITE(73304), t110576, uint32_t(1)); }); }); set(c2_53861, NM(27), t110577, SITE(73305)); t110577; });
(void)({ const Value t110578 = c2_53861; invoke(t110578, NM(179), SITE(73306), nullptr, uint32_t(0)); });
(void)({ const Value t110579 = c2_53861; ({ const Value t110580[] = {add(x_53862, Value((((num(({ const Value t110581 = T5_53860; ({ const Value t110582[] = {Value(e_53865)}; invoke(t110581, NM(157), SITE(73307), t110582, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_53864)))), Value((num(y_53863) - ((0.16 + (e_53865 * 0.27)) * num(m3_53864)))), Value(((0.62 - (e_53865 * 0.1)) * num(m3_53864))), Value((0.16 * num(m3_53864))), Value(0.0), Value(0.0), Value(G.TAU11_674)}; invoke(t110579, NM(180), SITE(73308), t110580, uint32_t(7)); }); });
(void)({ const Value t110583 = c2_53861; invoke(t110583, NM(181), SITE(73309), nullptr, uint32_t(0)); });
(void)({ const Value t110584 = c2_53861; invoke(t110584, NM(183), SITE(73310), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// heap 16599
Value w7981(const Call& c) { (void)c;     Value K_54053 = c[0]; Value i_54054 = c[1]; Value T5_54055 = c[2]; 
Value P15_54056 = f139(K_54053, T5_54055, made(SHAPE(1322), {Value(1.0), Value(0.0)})); double h4_54057 = (62.0 + (26.0 * num(({ const Value t111072 = T5_54055; ({ const Value t111073[] = {Value(1.0)}; invoke(t111072, NM(157), SITE(73650), t111073, uint32_t(1)); }); })))); double W9_54058 = (270.0 + (90.0 * num(({ const Value t111074 = T5_54055; ({ const Value t111075[] = {Value(2.0)}; invoke(t111074, NM(157), SITE(73651), t111075, uint32_t(1)); }); })))); Value l_54059 = listed({listed({Value((-W9_54058)), Value((-14.0))}), listed({Value(((-W9_54058) * 0.72)), Value((h4_54057 * 0.28))}), listed({Value(((-W9_54058) * 0.55)), Value((h4_54057 * 0.3))}), listed({Value(((-W9_54058) * 0.3)), Value((h4_54057 * 0.82))}), listed({Value(((-W9_54058) * 0.2)), Value((h4_54057 * 0.97))}), listed({Value((-20.0)), Value(h4_54057)}), listed({Value((W9_54058 * 0.16)), Value(h4_54057)}), listed({Value((W9_54058 * 0.34)), Value((h4_54057 * 0.7))}), listed({Value((W9_54058 * 0.5)), Value((h4_54057 * 0.66))}), listed({Value((W9_54058 * 0.76)), Value((h4_54057 * 0.2))}), listed({Value(W9_54058), Value((-14.0))})});
(void)({ const Value t111076 = P15_54056; ({ const Value t111077[] = {l_54059, ({ const Value t111078 = K_54053; ({ const Value t111079[] = {({ const Value t111080 = K_54053; ({ const Value t111081[] = {({ const Value t111082 = K_54053; ({ const Value t111083[] = {get(i_54054, NM(138), SITE(73652)), ({ const Value t111084 = K_54053; ({ const Value t111085[] = {({ const Value t111086 = get(K_54053, NM(191), SITE(73653)); ({ const Value t111087[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t111086, NM(296), SITE(73654), t111087, uint32_t(1)); }); })}; invoke(t111084, NM(309), SITE(73655), t111085, uint32_t(1)); }); })}; invoke(t111082, NM(312), SITE(73656), t111083, uint32_t(2)); }); }), get(get(K_54053, NM(191), SITE(73657)), NM(79), SITE(73658)), Value((0.5 * (1.0 - num(get(get(K_54053, NM(191), SITE(73659)), NM(292), SITE(73660))))))}; invoke(t111080, NM(263), SITE(73661), t111081, uint32_t(3)); }); })}; invoke(t111078, NM(262), SITE(73662), t111079, uint32_t(1)); }); })}; invoke(t111076, NM(274), SITE(73663), t111077, uint32_t(2)); }); });
(void)({ const Value t111088 = P15_54056; ({ const Value t111089[] = {listed({listed({Value((W9_54058 * 0.16)), Value(h4_54057)}), listed({Value((W9_54058 * 0.34)), Value((h4_54057 * 0.7))}), listed({Value((W9_54058 * 0.5)), Value((h4_54057 * 0.66))}), listed({Value((W9_54058 * 0.76)), Value((h4_54057 * 0.2))}), listed({Value(W9_54058), Value((-14.0))}), listed({Value((W9_54058 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t111088, NM(279), SITE(73664), t111089, uint32_t(2)); }); });
(void)({ const Value t111090 = P15_54056; ({ const Value t111091[] = {listed({listed({listed({Value(((-W9_54058) * 0.72)), Value((h4_54057 * 0.2))}), listed({Value(((-W9_54058) * 0.1)), Value((h4_54057 * 0.5))}), listed({Value((W9_54058 * 0.3)), Value((h4_54057 * 0.5))})}), listed({listed({Value((W9_54058 * 0.5)), Value((h4_54057 * 0.4))}), listed({Value(((-W9_54058) * 0.05)), Value((h4_54057 * 0.72))}), listed({Value(((-W9_54058) * 0.2)), Value((h4_54057 * 0.95))})})}), ({ const Value t111092 = K_54053; ({ const Value t111093[] = {({ const Value t111094 = K_54053; ({ const Value t111095[] = {get(i_54054, NM(138), SITE(73665)), ({ const Value t111096 = get(K_54053, NM(191), SITE(73666)); ({ const Value t111097[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t111096, NM(296), SITE(73667), t111097, uint32_t(1)); }); })}; invoke(t111094, NM(312), SITE(73668), t111095, uint32_t(2)); }); }), Value(0.8)}; invoke(t111092, NM(262), SITE(73669), t111093, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T5_54055, NM(264), SITE(73670))))))}; invoke(t111090, NM(275), SITE(73671), t111091, uint32_t(3)); }); });
double k_54060 = double(i32((num(({ const Value t111098 = T5_54055; ({ const Value t111099[] = {Value(3.0)}; invoke(t111098, NM(157), SITE(73672), t111099, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_54061 = (-6.0);
if ((k_54060 == 0.0)) {
{
(void)({ const Value t111100 = P15_54056; ({ const Value t111101[] = {listed({listed({Value((a2_54061 - 28.0)), Value(h4_54057)}), listed({Value(a2_54061), Value((h4_54057 + 50.0))})}), listed({listed({Value((a2_54061 + 28.0)), Value(h4_54057)}), listed({Value(a2_54061), Value((h4_54057 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t111100, NM(285), SITE(73673), t111101, uint32_t(5)); }); });
(void)({ const Value t111102 = P15_54056; ({ const Value t111103[] = {listed({listed({listed({Value((a2_54061 - 28.0)), Value(h4_54057)}), listed({Value(a2_54061), Value((h4_54057 + 50.0))}), listed({Value((a2_54061 + 28.0)), Value(h4_54057)}), listed({Value((a2_54061 - 28.0)), Value(h4_54057)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T5_54055, NM(264), SITE(73674))))))}; invoke(t111102, NM(275), SITE(73675), t111103, uint32_t(3)); }); });
}
} else {
if ((k_54060 == 1.0)) {
{
(void)({ const Value t111104 = P15_54056; ({ const Value t111105[] = {listed({listed({Value((a2_54061 - 8.0)), Value((h4_54057 - 2.0))}), listed({Value((a2_54061 - 8.6)), Value((h4_54057 + 15.0))}), listed({Value((a2_54061 + 8.0)), Value((h4_54057 + 14.0))}), listed({Value((a2_54061 + 8.4)), Value((h4_54057 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t111104, NM(274), SITE(73676), t111105, uint32_t(2)); }); });
}
} else {
{
Value q2_54062 = Value(array());
{ double e_54063 = 0.0;
for (; (e_54063 <= 26.0); (e_54063 = (e_54063 + 1.0))) {
{
double u_54064 = (e_54063 / 26.0);
(void)({ const Value t111107 = q2_54062; ({ const Value t111108[] = {listed({Value(((a2_54061 - 21.0) + (42.0 * u_54064))), Value(((h4_54057 + 3.0) + ((15.0 * std::fabs(std::sin((u_54064 * 7.2)))) * (0.4 + (0.6 * u_54064)))))})}; invoke(t111107, NM(2), SITE(73677), t111108, uint32_t(1)); }); });
}
} }
(void)({ const Value t111109 = P15_54056; ({ const Value t111110[] = {listed({q2_54062, ({ const Value t111111 = q2_54062; ({ const Value t111112[] = {Value(function(w7982, "", 1, {}, 2))}; invoke(t111111, NM(16), SITE(73678), t111112, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54055, NM(264), SITE(73679))))))}; invoke(t111109, NM(275), SITE(73680), t111110, uint32_t(3)); }); });
(void)({ const Value t111113 = P15_54056; ({ const Value t111114[] = {listed({listed({listed({Value((a2_54061 - 14.0)), Value(h4_54057)}), listed({Value((a2_54061 - 14.0)), Value((h4_54057 + 11.0))})}), listed({listed({Value((a2_54061 + 2.0)), Value(h4_54057)}), listed({Value((a2_54061 + 2.0)), Value((h4_54057 + 10.0))})}), listed({listed({Value((a2_54061 + 17.0)), Value(h4_54057)}), listed({Value((a2_54061 + 17.0)), Value((h4_54057 + 15.0))})})}), get(P15_54056, NM(268), SITE(73681)), Value(0.7)}; invoke(t111113, NM(275), SITE(73682), t111114, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_54053, NM(191), SITE(73683)), NM(377), SITE(73684)), Value((-4.0)), 1) && less(get(T5_54055, NM(264), SITE(73685)), Value(0.3), 1))) {
{ double e_54067 = 0.0;
for (; (e_54067 < 5.0); (e_54067 = (e_54067 + 1.0))) {
{
(void)({ Value t111120 = get(K_54053, NM(159), SITE(73687)); ({ const Value t111119 = ({ const Value t111116 = T5_54055; ({ const Value t111117[] = {({ Value t111118 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t111118, Jmod(e_54067, 3.0)); })}; invoke(t111116, NM(269), SITE(73686), t111117, uint32_t(1)); }); }); set(t111120, NM(27), t111119, SITE(73688)); t111119; }); });
(void)({ const Value t111121 = get(K_54053, NM(159), SITE(73689)); ({ const Value t111122[] = {({ const Value t111123 = P15_54056; ({ const Value t111124[] = {Value(({ double t111126 = ((-40.0) + (e_54067 * 13.0)); (t111126 + (5.0 * std::sin(({ double t111125 = (num(get(K_54053, NM(153), SITE(73690))) * 0.05); (t111125 + (e_54067 * 2.0)); })))); }))}; invoke(t111123, NM(113), SITE(73691), t111124, uint32_t(1)); }); }), ({ const Value t111127 = P15_54056; ({ const Value t111128[] = {Value((h4_54057 + 1.8))}; invoke(t111127, NM(270), SITE(73692), t111128, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T5_54055, NM(264), SITE(73693)))))), Value(Jmax(1.5, (1.8 * num(get(T5_54055, NM(264), SITE(73694))))))}; invoke(t111121, NM(46), SITE(73695), t111122, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t111129 = P15_54056; ({ const Value t111130[] = {Value(a2_54061), Value((h4_54057 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t111129, NM(288), SITE(73696), t111130, uint32_t(5)); }); });
return undefined;
}
// pier 17376
Value w8028(const Call& c) { Globals& G = *now_; (void)c;     Value K_54500 = c[0]; Value i_54501 = c[1]; Value T5_54502 = c[2]; 
Value y_54503 = ({ const Value t112475 = K_54500; ({ const Value t112476[] = {Value(0.0), get(i_54501, NM(138), SITE(74489))}; invoke(t112475, NM(323), SITE(74490), t112476, uint32_t(2)); }); }); Value P15_54504 = ({ Value t112480 = ({ Obj* t112477 = object(2); copyInto(t112477, T5_54502); t112477->put(NM(8), y_54503); Value{t112477}; }); f139(K_54500, t112480, made(SHAPE(210), {Value((less(({ const Value t112478 = T5_54502; ({ const Value t112479[] = {Value(1.0)}; invoke(t112478, NM(157), SITE(74491), t112479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D10_54505 = 4.4; Value w_54506 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_54507 = Value(array());
{ double a2_54508 = (-130.0);
for (; (a2_54508 <= 130.0); (void)(a2_54508 = (a2_54508 + 9.0))) {
(void)({ const Value t112482 = l_54507; ({ const Value t112483[] = {listed({listed({Value(a2_54508), Value((-0.4))}), listed({Value(a2_54508), Value(D10_54505)})})}; invoke(t112482, NM(2), SITE(74492), t112483, uint32_t(1)); }); });
} }
(void)({ const Value t112484 = P15_54504; ({ const Value t112485[] = {l_54507, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_54502, NM(264), SITE(74493))))))}; invoke(t112484, NM(275), SITE(74494), t112485, uint32_t(3)); }); });
(void)({ const Value t112486 = P15_54504; ({ const Value t112487[] = {Value((-132.0)), Value(D10_54505), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t112486, NM(112), SITE(74495), t112487, uint32_t(5)); }); });
(void)({ const Value t112488 = P15_54504; ({ const Value t112489[] = {listed({listed({listed({Value((-132.0)), Value((D10_54505 + 1.7))}), listed({Value(132.0), Value((D10_54505 + 1.7))})})}), w_54506, Value(0.9)}; invoke(t112488, NM(275), SITE(74496), t112489, uint32_t(3)); }); });
(void)({ const Value t112490 = P15_54504; ({ const Value t112491[] = {Value((-24.0)), Value((D10_54505 + 0.7)), Value(48.0), Value(5.6), w_54506}; invoke(t112490, NM(112), SITE(74497), t112491, uint32_t(5)); }); });
(void)({ const Value t112492 = P15_54504; ({ const Value t112493[] = {listed({listed({Value((-26.0)), Value((D10_54505 + 6.1))}), listed({Value((-20.0)), Value((D10_54505 + 9.6))}), listed({Value(20.0), Value((D10_54505 + 9.6))}), listed({Value(26.0), Value((D10_54505 + 6.1))})}), ({ const Value t112494 = P15_54504; ({ const Value t112495[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112494, NM(278), SITE(74498), t112495, uint32_t(1)); }); })}; invoke(t112492, NM(274), SITE(74499), t112493, uint32_t(2)); }); });
(void)({ const Value t112496 = P15_54504; ({ const Value t112497[] = {Value((-22.0)), Value((D10_54505 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_54501, NM(136), SITE(74500)), made(SHAPE(454), {Value(1.0)})}; invoke(t112496, NM(283), SITE(74501), t112497, uint32_t(10)); }); });
for (Walk t112498(listed({Value((-21.0)), Value(13.0)})); t112498.next();) { Value a2_54509 = t112498.now();
{
(void)({ const Value t112499 = P15_54504; ({ const Value t112500[] = {a2_54509, Value((D10_54505 + 0.7)), Value(8.0), Value(10.0), w_54506}; invoke(t112499, NM(112), SITE(74502), t112500, uint32_t(5)); }); });
(void)({ const Value t112501 = P15_54504; ({ const Value t112502[] = {listed({listed({Value((num(a2_54509) - 1.0)), Value((D10_54505 + 10.6))}), listed({add(a2_54509, Value(1.0)), Value((D10_54505 + 14.0))}), listed({add(a2_54509, Value(4.0)), Value((D10_54505 + 18.0))}), listed({add(a2_54509, Value(7.0)), Value((D10_54505 + 14.0))}), listed({add(a2_54509, Value(9.0)), Value((D10_54505 + 10.6))})}), ({ const Value t112503 = P15_54504; ({ const Value t112504[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112503, NM(278), SITE(74503), t112504, uint32_t(1)); }); })}; invoke(t112501, NM(274), SITE(74504), t112502, uint32_t(2)); }); });
(void)({ const Value t112505 = P15_54504; ({ const Value t112506[] = {add(a2_54509, Value(2.0)), Value((D10_54505 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_54501, NM(136), SITE(74505)), a2_54509), made(SHAPE(454), {Value(1.0)})}; invoke(t112505, NM(283), SITE(74506), t112506, uint32_t(10)); }); });
}
}
{ double e_54510 = 0.0;
for (; (e_54510 < 14.0); (e_54510 = (e_54510 + 1.0))) {
(void)({ const Value t112508 = P15_54504; ({ const Value t112509[] = {Value(((-128.0) + (e_54510 * 19.6))), Value((D10_54505 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_54510)))}; invoke(t112508, NM(286), SITE(74507), t112509, uint32_t(6)); }); });
} }
{ double e_54511 = 0.0;
for (; (e_54511 < 14.0); (e_54511 = (e_54511 + 1.0))) {
if ((less(get(get(K_54500, NM(191), SITE(74508)), NM(377), SITE(74509)), Value((-5.0)), 1) && less(get(get(K_54500, NM(150), SITE(74510)), NM(133), SITE(74511)), Value(0.2), 0))) {
(void)({ const Value t112511 = P15_54504; ({ const Value t112512[] = {Value(({ double t112514 = ((-120.0) + (e_54511 * 18.0)); (t112514 + (7.0 * std::sin(({ double t112513 = (num(get(K_54500, NM(153), SITE(74512))) * 0.07); (t112513 + (e_54511 * 2.3)); })))); })), Value((D10_54505 + 0.7)), Value(0.6), Value(1.7), ({ Value t112515 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112515, Jmod(e_54511, 4.0)); }), Value(false)}; invoke(t112511, NM(112), SITE(74513), t112512, uint32_t(6)); }); });
}
} }
(void)({ const Value t112516[] = {K_54500, P15_54504, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_470, undefined, t112516, uint32_t(5)); });
return undefined;
}
// function 17593
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K_54606 = c[0]; Value i_54607 = c[1]; Value T5_54608 = c[2]; 
Value g_54609 = ({ const Value t112856 = K_54606; ({ const Value t112857[] = {Value(0.5), get(T5_54608, NM(264), SITE(74731))}; invoke(t112856, NM(34), SITE(74732), t112857, uint32_t(2)); }); }); double m3_54610 = (num(get(T5_54608, NM(264), SITE(74733))) * num(g_54609)); double n3_54611 = (9.0 + double(i32((num(({ const Value t112858 = T5_54608; ({ const Value t112859[] = {Value(1.0)}; invoke(t112858, NM(157), SITE(74734), t112859, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_54612 = ({ const Value t112860[] = {K_54606, i_54607}; call(G.regionAt_718, undefined, t112860, uint32_t(2)); }); Value l_54613 = Value(array());
{ double e_54617 = 0.0;
for (; (e_54617 < n3_54611); (e_54617 = (e_54617 + 1.0))) {
{
double back5_54618 = double(i32(e_54617) & i32(1.0)); double a2_54619 = ({ double t112864 = ((e_54617 - (n3_54611 / 2.0)) * 10.5); (t112864 + (4.0 * (num(({ const Value t112862 = T5_54608; ({ const Value t112863[] = {Value(2.0), Value(e_54617)}; invoke(t112862, NM(157), SITE(74735), t112863, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_54618) && (a2_54619 > (-14.0))) && (a2_54619 < 24.0))) {
continue;
}
(void)({ const Value t112865 = l_54613; ({ const Value t112866[] = {listed({Value(a2_54619), Value((truthy(back5_54618) ? 3.4 : 0.0)), Value(e_54617)})}; invoke(t112865, NM(2), SITE(74736), t112866, uint32_t(1)); }); });
}
} }
(void)({ const Value t112867 = l_54613; ({ const Value t112868[] = {Value(function(w8042, "", 2, {}, 2))}; invoke(t112867, NM(68), SITE(74737), t112868, uint32_t(1)); }); });
Value P15_54614 = f139(K_54606, T5_54608, made(SHAPE(850), {g_54609})); Value P1_54615 = f139(K_54606, T5_54608, made(SHAPE(1322), {g_54609, Value(1.6)})); Value house7_54616 = Value(function(w8043, "house7", 1, {K_54606, T5_54608, Value(m3_54610), i_54607}, 2));
(void)({ const Value t112869 = P15_54614; ({ const Value t112870[] = {listed({listed({Value((((-n3_54611) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_54611) * 5.6)), Value(3.6)}), listed({Value((n3_54611 * 5.6)), Value(3.6)}), listed({Value(((n3_54611 * 5.6) + 16.0)), Value((-2.0))})}), get(T5_54608, NM(1323), SITE(74738)), Value(false)}; invoke(t112869, NM(274), SITE(74739), t112870, uint32_t(3)); }); });
(void)({ const Value t112871 = P15_54614; ({ const Value t112872[] = {Value((((-n3_54611) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54607, NM(136), SITE(74740))), 5.0))}; invoke(t112871, NM(290), SITE(74741), t112872, uint32_t(5)); }); });
for (Walk t112873(l_54613); t112873.next();) { Value q2_54625 = t112873.now();
if (truthy(element(q2_54625, 1.0))) {
(void)({ const Value t112874[] = {q2_54625}; call(house7_54616, undefined, t112874, uint32_t(1)); });
}
}
{ double e_54626 = 0.0;
for (; (e_54626 < 3.0); (e_54626 = (e_54626 + 1.0))) {
(void)({ const Value t112876 = P15_54614; ({ const Value t112877[] = {Value(({ double t112880 = (((-n3_54611) * 4.0) + ((e_54626 * n3_54611) * 3.7)); (t112880 + (6.0 * num(({ const Value t112878 = T5_54608; ({ const Value t112879[] = {Value(7.0), Value(e_54626)}; invoke(t112878, NM(157), SITE(74742), t112879, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t112881 = T5_54608; ({ const Value t112882[] = {Value(8.0), Value(e_54626)}; invoke(t112881, NM(157), SITE(74743), t112882, uint32_t(2)); }); }))))), TX(91), Value(({ double t112883 = e_54626; (t112883 + Jmod(num(get(i_54607, NM(136), SITE(74744))), 4.0)); }))}; invoke(t112876, NM(290), SITE(74745), t112877, uint32_t(5)); }); });
} }
(void)({ const Value t112884 = P1_54615; ({ const Value t112885[] = {Value((-6.0)), Value(function(w8044, "", 0, {P1_54615, i_54607, type_54612}, 2))}; invoke(t112884, NM(271), SITE(74746), t112885, uint32_t(2)); }); });
for (Walk t112886(l_54613); t112886.next();) { Value q2_54627 = t112886.now();
if (!truthy(element(q2_54627, 1.0))) {
(void)({ const Value t112887[] = {q2_54627}; call(house7_54616, undefined, t112887, uint32_t(1)); });
}
}
(void)({ const Value t112888 = P15_54614; ({ const Value t112889[] = {Value(((n3_54611 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(91), Value(3.0)}; invoke(t112888, NM(290), SITE(74747), t112889, uint32_t(5)); }); });
return undefined;
}
// species 18883
Value w8158(const Call& c) { (void)c;     Value r_55193 = c[0]; 
return (less(r_55193, Value(0.62), 0) ? listed({TX(119), Value(11.0), Value(21.0)}) : (less(r_55193, Value(0.82), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : (less(r_55193, Value(0.94), 0) ? listed({TX(91), Value(8.0), Value(14.0)}) : listed({TX(97), Value(1.5), Value(3.0)}))));
}
// whitegate 19325
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value K_55350 = c[0]; Value q2_55351 = c[1]; Value T5_55352 = c[2]; 
Value P15_55353 = f139(K_55350, T5_55352, undefined); Value w_55354 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_55355 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t114521(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t114521.next();) { Value a2_55356 = t114521.now();
(void)({ const Value t114522 = P15_55353; ({ const Value t114523[] = {Value((num(a2_55356) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_55356, Value(2.4)) || equal(a2_55356, Value((-2.6)))) ? 4.0 : 3.4)), w_55354}; invoke(t114522, NM(112), SITE(75763), t114523, uint32_t(5)); }); });
}
(void)({ const Value t114524 = P15_55353; ({ const Value t114525[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_55354}; invoke(t114524, NM(274), SITE(75764), t114525, uint32_t(2)); }); });
(void)({ const Value t114526 = P15_55353; ({ const Value t114527[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_55355}; invoke(t114526, NM(112), SITE(75765), t114527, uint32_t(5)); }); });
(void)({ const Value t114528 = P15_55353; ({ const Value t114529[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_55355}; invoke(t114528, NM(112), SITE(75766), t114529, uint32_t(5)); }); });
(void)({ const Value t114530 = P15_55353; ({ const Value t114531[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_55354, Value(1.2)}; invoke(t114530, NM(275), SITE(75767), t114531, uint32_t(3)); }); });
(void)({ const Value t114532 = P15_55353; ({ const Value t114533[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t114532, NM(261), SITE(75768), t114533, uint32_t(4)); }); });
if (less(get(K_55350, NM(304), SITE(75769)), Value(0.4), 0)) {
(void)({ const Value t114534[] = {P15_55353, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_786, undefined, t114534, uint32_t(7)); });
(void)({ const Value t114535[] = {P15_55353, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_786, undefined, t114535, uint32_t(7)); });
}
return undefined;
}
// function 21290
Value w8301(const Call& c) { (void)c;   const double k_55898 = num(c.fn->held_()[0]);  Value v_55899 = c[0]; 
return Value((num(v_55899) * k_55898));
}
// flash 22825
Value w8379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_56140 = get(self, NM(561), SITE(76889)); Value s2_56141 = get(T5_56140, NM(78), SITE(76890));
(void)({ const double t116370 = Jmin(6.0, num(add(get(self, NM(2265), SITE(76891)), Value(1.0)))); set(self, NM(2265), Value(t116370), SITE(76892)); t116370; });
if (less(get(self, NM(2265), SITE(76893)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t116371 = self; ({ const Value t116372[] = {Value(true)}; invoke(t116371, NM(546), SITE(76894), t116372, uint32_t(1)); }); });
double n3_56142 = 0.0;
for (Walk t116373(get(T5_56140, NM(203), SITE(76895))); t116373.next();) { Value o_56143 = t116373.now();
{
double d_56144 = (num(get(o_56143, NM(78), SITE(76896))) - num(s2_56141));
if (truthy(({ const Value t116379 = ({ const Value t116377 = ({ const Value t116374 = get(o_56143, NM(552), SITE(76897)); truthy(t116374) ? t116374 : get(o_56143, NM(619), SITE(76898)); }); truthy(t116377) ? t116377 : ({ const Value t116375 = G.SILENT_935; ({ const Value t116376[] = {get(o_56143, NM(163), SITE(76899))}; invoke(t116375, NM(58), SITE(76900), t116376, uint32_t(1)); }); }); }); truthy(t116379) ? t116379 : Value(!truthy((less(get(o_56143, NM(144), SITE(76902)), Value(0.0), 0) ? Value(((d_56144 > 12.0) && (d_56144 < 150.0))) : ({ const Value t116378 = get(o_56143, NM(644), SITE(76901)); !truthy(t116378) ? t116378 : Value((std::fabs(d_56144) < 25.0)); })))); }))) {
continue;
}
if (((n3_56142 < 2.0) && ({ Value t116382 = ({ const Value t116380 = self; invoke(t116380, NM(1305), SITE(76903), nullptr, uint32_t(0)); }); less(t116382, ({ const Value t116381 = get(get(get(self, NM(1192), SITE(76904)), NM(1979), SITE(76905)), NM(875), SITE(76906)); !t116381.none() ? t116381 : Value(0.22); }), 0); }))) {
{
(n3_56142 = (n3_56142 + 1.0));
(void)({ const Value t116383 = get(self, NM(2023), SITE(76907)); ({ const Value t116384[] = {made(SHAPE(1370), {o_56143, Value((0.4 + (0.7 * num(({ const Value t116385 = self; invoke(t116385, NM(1305), SITE(76908), nullptr, uint32_t(0)); }))))), Value(function(w8380, "do", 1, {}, 2))})}; invoke(t116383, NM(2), SITE(76909), t116384, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// step 23676
Value w8457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56444 = c[0]; Value s2_56445 = c[1]; Value v_56446 = c[2]; Value q2_56447 = c[3]; Value N8_56448 = c[4]; Value st4_56449 = c[5]; Value here3_56450 = c[6]; 
Value T5_56451 = get(self, NM(561), SITE(77738)); Value l_56452 = get(T5_56451, NM(203), SITE(77739)); Value time_56453 = get(T5_56451, NM(153), SITE(77740));
(void)({ const Value t117171 = s2_56445; set(T5_56451, NM(78), t117171, SITE(77741)); t117171; });
(void)({ const Value t117172 = v_56446; set(T5_56451, NM(187), t117172, SITE(77742)); t117172; });
(void)({ const double t117173 = 1.0; set(T5_56451, NM(144), Value(t117173), SITE(77743)); t117173; });
(void)({ const Value t117174 = q2_56447; set(T5_56451, NM(595), t117174, SITE(77744)); t117174; });
(void)({ const Value t117175 = get(T5_56451, NM(964), SITE(77745)); set(T5_56451, NM(54), t117175, SITE(77746)); t117175; });
Value was_56454 = get(self, NM(2798), SITE(77747));
(void)({ const Value t117176 = null; set(self, NM(2798), t117176, SITE(77748)); t117176; });
for (Walk t117177(l_56452); t117177.next();) { Value o_56457 = t117177.now();
if (less(get(o_56457, NM(2799), SITE(77749)), Value(0.0), 1)) {
(void)({ const Value t117178 = o_56457; const Value t117180 = get(t117178, NM(2799), SITE(77750)); const double t117181 = (num(t117180) - num(dt_56444)); set(t117178, NM(2799), Value(t117181), SITE(77751)); t117181; });
} else {
if (({ Value t117182 = get(o_56457, NM(2070), SITE(77752)); !equal(t117182, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t117183 = ({ 0.0; undefined; }); set(o_56457, NM(2070), t117183, SITE(77753)); t117183; });
(void)({ const bool t117184 = false; set(o_56457, NM(1063), Value(t117184), SITE(77754)); t117184; });
}
}
}
}
bool open11_56455 = ((((((equal(N8_56448, Value(1.0)) && !truthy(get(here3_56450, NM(129), SITE(77755)))) && !truthy(get(here3_56450, NM(481), SITE(77756)))) && !truthy(get(st4_56449, NM(892), SITE(77757)))) && less(v_56446, Value(13.0), 1)) && !truthy(get(get(T5_56451, NM(644), SITE(77758)), NM(2786), SITE(77759)))) && !truthy(lengthOf(get(T5_56451, NM(2800), SITE(77760)), SITE(77761))));
if (equal(get(self, NM(525), SITE(77762)), null)) {
{
(void)({ const double t117189 = ({ Value t117188 = ({ const Value t117185 = self; ({ const Value t117186[] = {st4_56449}; invoke(t117185, NM(330), SITE(77763), t117186, uint32_t(1)); }); }); (num(t117188) * (0.3 + (0.7 * num(({ const Value t117187 = self; invoke(t117187, NM(1305), SITE(77764), nullptr, uint32_t(0)); }))))); }); set(self, NM(525), Value(t117189), SITE(77765)); t117189; });
(void)({ const Value t117192 = ({ const Value t117190 = self; ({ const Value t117191[] = {st4_56449, Value(2.2)}; invoke(t117190, NM(330), SITE(77766), t117191, uint32_t(2)); }); }); set(self, NM(1466), t117192, SITE(77767)); t117192; });
}
}
if ((open11_56455 && less(get(T5_56451, NM(963), SITE(77768)), Value(0.02), 1))) {
{
(void)({ const Value t117193 = self; const Value t117195 = get(t117193, NM(525), SITE(77769)); const double t117196 = (num(t117195) - num(dt_56444)); set(t117193, NM(525), Value(t117196), SITE(77770)); t117196; });
(void)({ const Value t117197 = self; const Value t117199 = get(t117197, NM(1466), SITE(77771)); const double t117200 = (num(t117199) - num(dt_56444)); set(t117197, NM(1466), Value(t117200), SITE(77772)); t117200; });
}
}
if (((equal(N8_56448, Value(1.0)) && !truthy(get(st4_56449, NM(892), SITE(77773)))) && !truthy(get(get(T5_56451, NM(593), SITE(77774)), NM(131), SITE(77775))))) {
(void)({ const Value t117201 = self; ({ const Value t117202[] = {dt_56444, s2_56445, v_56446, st4_56449, Value(open11_56455), time_56453}; invoke(t117201, NM(424), SITE(77776), t117202, uint32_t(6)); }); });
} else {
(void)({ const Value t117203 = null; set(self, NM(1184), t117203, SITE(77777)); t117203; });
}
if (((((equal(N8_56448, Value(1.0)) && !truthy(get(st4_56449, NM(892), SITE(77778)))) && !truthy(get(get(T5_56451, NM(593), SITE(77779)), NM(131), SITE(77780)))) && less(v_56446, Value(3.0), 2)) && less(get(T5_56451, NM(964), SITE(77781)), Value(0.3), 1))) {
{
for (Walk t117204(l_56452); t117204.next();) { Value o_56458 = t117204.now();
if ((less(get(o_56458, NM(144), SITE(77782)), Value(0.0), 0) && !truthy(get(o_56458, NM(552), SITE(77783))))) {
{
double d_56459 = (num(get(o_56458, NM(78), SITE(77784))) - num(s2_56445));
if (((d_56459 > (((-num(({ Value t117205 = get(o_56458, NM(59), SITE(77785)); add(t117205, get(T5_56451, NM(59), SITE(77786))); }))) / 2.0) - 1.0)) && (d_56459 < (40.0 + (num(get(o_56458, NM(187), SITE(77787))) * 3.2))))) {
{
(void)({ const Value t117206 = self; ({ const Value t117207[] = {o_56458, Value((-0.72)), Value(0.5), Value(true)}; invoke(t117206, NM(2070), SITE(77788), t117207, uint32_t(4)); }); });
if ((less(get(o_56458, NM(187), SITE(77789)), Value(6.0), 1) && (d_56459 > 0.0))) {
(void)({ const double t117209 = Jmax(num(({ const Value t117208 = get(o_56458, NM(1997), SITE(77790)); truthy(t117208) ? t117208 : Value(0.0); })), 0.2); set(o_56458, NM(1997), Value(t117209), SITE(77791)); t117209; });
}
}
}
}
}
}
}
}
for (Walk t117210(l_56452); t117210.next();) { Value o_56460 = t117210.now();
if (((((!truthy(get(o_56460, NM(552), SITE(77792))) && (({ Value t117211 = get(o_56460, NM(2801), SITE(77793)); equal(t117211, ({ 0.0; undefined; })); }) || (less(get(o_56460, NM(2802), SITE(77794)), time_56453, 1) && less(({ const Value t117212 = self; ({ const Value t117213[] = {o_56460}; invoke(t117212, NM(548), SITE(77795), t117213, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_56460, NM(187), SITE(77796)), Value(4.0), 1) || !truthy(get(get(get(T5_56451, NM(4), SITE(77797)), NM(79), SITE(77798)), NM(2803), SITE(77799))))) && less((less(get(o_56460, NM(144), SITE(77804)), Value(0.0), 1) ? get(get(o_56460, NM(595), SITE(77800)), NM(145), SITE(77801)) : get(get(o_56460, NM(595), SITE(77802)), NM(264), SITE(77803))), Value(1.5), 0)) && less(({ const Value t117214 = self; ({ const Value t117215[] = {o_56460}; invoke(t117214, NM(548), SITE(77805), t117215, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t117216 = self; ({ const Value t117217[] = {o_56460, dt_56444, st4_56449, s2_56445, v_56446}; invoke(t117216, NM(2804), SITE(77806), t117217, uint32_t(5)); }); });
}
}
if (((((equal(N8_56448, Value(1.0)) && !truthy(get(st4_56449, NM(892), SITE(77807)))) && !truthy(get(get(T5_56451, NM(593), SITE(77808)), NM(131), SITE(77809)))) && less(v_56446, Value(3.0), 1)) && (less(get(T5_56451, NM(964), SITE(77810)), Value(0.15), 1) || less(get(T5_56451, NM(563), SITE(77811)), Value(0.3), 1)))) {
(void)({ const Value t117218 = self; ({ const Value t117219[] = {T5_56451, dt_56444, st4_56449, s2_56445, v_56446}; invoke(t117218, NM(2804), SITE(77812), t117219, uint32_t(5)); }); });
}
if (truthy(({ const Value t117221 = ({ const Value t117220 = was_56454; !truthy(t117220) ? t117220 : Value(!truthy(get(self, NM(2798), SITE(77813)))); }); !truthy(t117221) ? t117221 : Value(less(get(was_56454, NM(54), SITE(77814)), Value(0.0), 0)); }))) {
(void)({ const Value t117224 = ((({ const double t117223 = (num(({ const Value t117222 = get(was_56454, NM(12), SITE(77815)); !t117222.none() ? t117222 : Value(0.5); })) - num(dt_56444)); set(was_56454, NM(12), Value(t117223), SITE(77816)); t117223; }) > 0.0) ? was_56454 : null); set(self, NM(2798), t117224, SITE(77817)); t117224; });
}
if (truthy(({ const Value t117229 = get(self, NM(1760), SITE(77818)); !truthy(t117229) ? t117229 : Value((({ const Value t117225 = get(self, NM(1760), SITE(77819)); const Value t117227 = get(t117225, NM(152), SITE(77820)); const double t117228 = (num(t117227) - num(dt_56444)); set(t117225, NM(152), Value(t117228), SITE(77821)); t117228; }) < 0.0)); }))) {
(void)({ const Value t117230 = null; set(self, NM(1760), t117230, SITE(77822)); t117230; });
}
for (Walk t117231(get(self, NM(2408), SITE(77823))); t117231.next();) { const Value t117232 = listOf(t117231.now()); Value o_56461 = element(t117232, 0.0); Value e_56462 = element(t117232, 1.0);
if ((!truthy(({ const Value t117233 = l_56452; ({ const Value t117234[] = {o_56461}; invoke(t117233, NM(305), SITE(77824), t117234, uint32_t(1)); }); })) || ((num(time_56453) - num(get(e_56462, NM(152), SITE(77825)))) > 30.0))) {
(void)({ const Value t117235 = get(self, NM(2408), SITE(77826)); ({ const Value t117236[] = {o_56461}; invoke(t117235, NM(527), SITE(77827), t117236, uint32_t(1)); }); });
}
}
for (Walk t117237(l_56452); t117237.next();) { Value o_56463 = t117237.now();
if (!truthy(get(o_56463, NM(552), SITE(77828)))) {
{
Value z2_56464 = ({ const Value t117238 = get(T5_56451, NM(4), SITE(77829)); ({ const Value t117239[] = {get(o_56463, NM(78), SITE(77830)), get(o_56463, NM(54), SITE(77831)), get(o_56463, NM(144), SITE(77832))}; invoke(t117238, NM(138), SITE(77833), t117239, uint32_t(3)); }); });
(void)({ const Value t117246 = ({ const Value t117240[] = {Value((less(get(o_56463, NM(144), SITE(77838)), Value(0.0), 1) ? ((num(({ const Value t117241 = T5_56451; ({ const Value t117242[] = {get(o_56463, NM(595), SITE(77834))}; invoke(t117241, NM(2805), SITE(77835), t117242, uint32_t(1)); }); })) - num(z2_56464)) + 0.85) : ({ Value t117245 = add(z2_56464, Value(0.85)); (num(t117245) - num(({ const Value t117243 = T5_56451; ({ const Value t117244[] = {get(o_56463, NM(595), SITE(77836))}; invoke(t117243, NM(2806), SITE(77837), t117244, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_255, undefined, t117240, uint32_t(3)); }); set(o_56463, NM(1325), t117246, SITE(77839)); t117246; });
}
}
}
Value z_56456 = add(Value(30.0), ({ const Value t117247[] = {q2_56447, get(T5_56451, NM(964), SITE(77840))}; call(G.oursAt_272, undefined, t117247, uint32_t(2)); }));
(void)({ const Value t117255 = (truthy(get(st4_56449, NM(892), SITE(77844))) ? Value((num(({ const Value t117248 = get(st4_56449, NM(1323), SITE(77841)); truthy(t117248) ? t117248 : Value(0.0); })) * 0.9)) : (less(v_56446, Value(2.0), 0) ? Value(0.0) : ({ const Value t117249[] = {Value((({ double t117254 = (num(({ const Value t117250 = T5_56451; ({ const Value t117251[] = {q2_56447}; invoke(t117250, NM(2805), SITE(77842), t117251, uint32_t(1)); }); })) - num(z_56456)); Jmax(t117254, (num(z_56456) - num(({ const Value t117252 = T5_56451; ({ const Value t117253[] = {q2_56447}; invoke(t117252, NM(2806), SITE(77843), t117253, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_255, undefined, t117249, uint32_t(3)); }))); set(self, NM(1325), t117255, SITE(77845)); t117255; });
return undefined;
}
// constructor 23973
Value w8482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56603 = c[0]; 
(void)({ const Value t117598 = T5_56603; set(self, NM(561), t117598, SITE(78217)); t117598; });
(void)({ const Value t117599 = construct(global(NM(422), SITE(78218)), nullptr, uint32_t(0)); set(self, NM(498), t117599, SITE(78219)); t117599; });
(void)({ const Value t117600 = Value(array()); set(self, NM(203), t117600, SITE(78220)); t117600; });
Value w_56604 = get(T5_56603, NM(4), SITE(78221));
(void)({ const Value t117601 = Value(function(w8483, "", 1, {w_56604, T5_56603}, 2)); set(w_56604, NM(1688), t117601, SITE(78222)); t117601; });
return self;
}
// way_ 24996
Value w8581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57149 = c[0]; Value t_57150 = c[1]; Value me_57151 = c[2]; Value W9_57152 = c[3]; Value ask2_57153 = c[4]; 
Value S37_57154 = get(self, NM(645), SITE(79501)); Value l_57155 = ({ const Value t118879 = S37_57154; ({ const Value t118880[] = {o_57149, t_57150, me_57151, W9_57152}; invoke(t118879, NM(75), SITE(79502), t118880, uint32_t(4)); }); }); Value a2_57156 = ({ const Value t118881 = S37_57154; ({ const Value t118882[] = {o_57149, t_57150, me_57151, W9_57152, l_57155}; invoke(t118881, NM(380), SITE(79503), t118882, uint32_t(5)); }); });
if (truthy(({ const Value t118883 = a2_57156; !truthy(t118883) ? t118883 : Value(!truthy(get(a2_57156, NM(2831), SITE(79504)))); }))) {
return a2_57156;
}
if (truthy(ask2_57153)) {
return ({ const Value t118886 = a2_57156; truthy(t118886) ? t118886 : ({ const Value t118884 = S37_57154; ({ const Value t118885[] = {o_57149, t_57150, me_57151, W9_57152, l_57155}; invoke(t118884, NM(60), SITE(79505), t118885, uint32_t(5)); }); }); });
}
Value c2_57157 = ({ const bool t118889 = less(t_57150, Value(1.6), 0); !t118889 ? Value(t118889) : ({ const Value t118887 = S37_57154; ({ const Value t118888[] = {o_57149, t_57150, me_57151, W9_57152}; invoke(t118887, NM(2847), SITE(79506), t118888, uint32_t(4)); }); }); });
return ({ const Value t118902 = ({ const Value t118901 = ({ const Value t118897 = ({ const Value t118894 = ({ const Value t118890 = c2_57157; truthy(t118890) ? t118890 : a2_57156; }); truthy(t118894) ? t118894 : ({ const bool t118893 = less(t_57150, Value(1.6), 0); !t118893 ? Value(t118893) : ({ const Value t118891 = S37_57154; ({ const Value t118892[] = {o_57149, t_57150, me_57151, W9_57152}; invoke(t118891, NM(683), SITE(79507), t118892, uint32_t(4)); }); }); }); }); truthy(t118897) ? t118897 : ({ const Value t118895 = S37_57154; ({ const Value t118896[] = {o_57149, t_57150, me_57151, W9_57152, l_57155}; invoke(t118895, NM(60), SITE(79508), t118896, uint32_t(5)); }); }); }); truthy(t118901) ? t118901 : ({ const bool t118900 = less(t_57150, Value(1.6), 0); !t118900 ? Value(t118900) : ({ const Value t118898 = S37_57154; ({ const Value t118899[] = {o_57149, t_57150, me_57151, W9_57152, Value(true)}; invoke(t118898, NM(683), SITE(79509), t118899, uint32_t(5)); }); }); }); }); truthy(t118902) ? t118902 : null; });
}
// near13 25343
bool f8601(Value s2_57317, Value v_57318, Value len2_57319, Value o_57311, double t_57315) { 
double d_57320 = ({ double t119430 = ({ double t119429 = (num(s2_57317) - num(get(o_57311, NM(78), SITE(80105)))); (t119429 * num(get(o_57311, NM(144), SITE(80106)))); }); (t119430 - (num(add(len2_57319, get(o_57311, NM(59), SITE(80107)))) / 2.0)); });
return ((d_57320 > 0.0) && (d_57320 < (num(add(get(o_57311, NM(187), SITE(80108)), v_57318)) * t_57315)));
}
// smoke 26950
Value w8699(const Call& c) { Globals& G = *now_; (void)c;     Value t_57897 = c[0]; 
Value u_57898 = ({ const Value t121510[] = {t_57897, Value(6.5), Value(0.9)}; call(G.tog_1076, undefined, t121510, uint32_t(3)); });
return made(SHAPE(646), {({ const Value t121511[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_57898}; call(G.mid2_1077, undefined, t121511, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// hold 27064
Value w8752(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// binoc 27076
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value t_57978 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t121649[] = {Value((num(t_57978) * 0.8))}; call(G.sin2_1065, undefined, t121649, uint32_t(1)); })))))});
}
// fall 27123
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value t_58013 = c[0]; 
Value u_58014 = ({ const Value t121711[] = {t_58013, Value(0.0), Value(0.45)}; call(G.ease2_1075, undefined, t121711, uint32_t(3)); });
return made(SHAPE(1461), {Value(((-1.35) * num(u_58014))), ({ const Value t121712[] = {Value(0.9), Value(0.16), Value((num(u_58014) * num(u_58014)))}; call(G.mix4_1074, undefined, t121712, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t121713[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_58014}; call(G.mid2_1077, undefined, t121713, uint32_t(3)); }), ({ const Value t121714[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_58014}; call(G.mid2_1077, undefined, t121714, uint32_t(3)); })}), Value(1.0)});
}
// function 31841
Value w8980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2896), SITE(83493))));
}
// function 33388
Value w9084(const Call& c) { (void)c;   const double gone2_59235 = num(c.fn->held_()[0]);  Value e_59236 = c[0]; 
return Value(less(get(e_59236, NM(54), SITE(84824)), Value((gone2_59235 - 0.4)), 1));
}
// function 33852
static Sleeper g9107(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_59315 = c.fn->held_()[0]; const Value o_59317 = c.fn->held_()[1]; const Value list5_59316 = c.fn->held_()[2]; Value S37_59318 = c[0]; 
Value a2_59319 = ({ const Value t125178 = S37_59318; ({ const Value t125179[] = {(equal(Value(kindOf(who4_59315)), TX(125)) ? ({ const Value t125180[] = {S37_59318}; call(who4_59315, undefined, t125180, uint32_t(1)); }) : (truthy(({ const Value t125183 = global(NM(174), SITE(84964)); ({ const Value t125184[] = {who4_59315}; invoke(t125183, NM(1501), SITE(84965), t125184, uint32_t(1)); }); })) ? ({ const Value t125181 = S37_59318; ({ const Value t125182[] = {who4_59315}; invoke(t125181, NM(959), SITE(84963), t125182, uint32_t(1)); }); }) : who4_59315)), get(o_59317, NM(130), SITE(84966))}; invoke(t125178, NM(960), SITE(84967), t125179, uint32_t(2)); }); });
if (truthy(get(o_59317, NM(58), SITE(84968)))) {
(void)({ const Value t125187 = (equal(Value(kindOf(get(o_59317, NM(58), SITE(84971)))), TX(125)) ? ({ const Value t125185 = o_59317; ({ const Value t125186[] = {S37_59318}; invoke(t125185, NM(58), SITE(84969), t125186, uint32_t(1)); }); }) : get(o_59317, NM(58), SITE(84970))); set(a2_59319, NM(58), t125187, SITE(84972)); t125187; });
}
Value t_59320 = ({ const Value t125195 = get(o_59317, NM(967), SITE(84973)); !truthy(t125195) ? t125195 : ({ const Value t125188 = S37_59318; ({ const Value t125189[] = {element(get(o_59317, NM(967), SITE(84974)), 0.0), ({ Value t125191 = get(S37_59318, NM(7), SITE(84975)); add(t125191, ({ const Value t125190 = element(get(o_59317, NM(967), SITE(84976)), 1.0); !t125190.none() ? t125190 : Value(0.8); })); }), ({ Value t125193 = get(S37_59318, NM(138), SITE(84977)); add(t125193, ({ const Value t125192 = element(get(o_59317, NM(967), SITE(84978)), 2.0); !t125192.none() ? t125192 : Value((-0.05)); })); }), ({ const Value t125194 = element(get(o_59317, NM(967), SITE(84979)), 3.0); truthy(t125194) ? t125194 : Value(object()); })}; invoke(t125188, NM(967), SITE(84980), t125189, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t125196 = a2_59319; ({ const Value t125197[] = {get(S37_59318, NM(7), SITE(84981)), get(S37_59318, NM(138), SITE(84982)), get(o_59317, NM(958), SITE(84983))}; invoke(t125196, NM(958), SITE(84984), t125197, uint32_t(3)); }); })});
for (Walk t125198(list5_59316); t125198.next();) { const Value t125199 = listOf(t125198.now()); Value pose3_59321 = element(t125199, 0.0); Value p_59322 = element(t125199, 1.0); Value q2_59323 = element(t125199, 2.0); Value t125200 = element(t125199, 3.0); if (t125200.undef()) t125200 = Value(object()); Value m3_59324 = t125200;
{
if (truthy(({ const Value t125203 = get(m3_59324, NM(956), SITE(84985)); !truthy(t125203) ? t125203 : Value(!truthy(({ const Value t125201 = S37_59318; ({ const Value t125202[] = {get(m3_59324, NM(956), SITE(84986))}; invoke(t125201, NM(253), SITE(84987), t125202, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t125204 = m3_59324; needObject(t125204); Value snd_59325 = get(t125204, NM(943), SITE(84988)); Value t125205 = get(t125204, NM(944), SITE(84989)); if (t125205.undef()) t125205 = Value((-20.0)); Value dB_59326 = t125205; Value chance_59327 = get(t125204, NM(956), SITE(84990)); Value rest5_59328 = restOf(t125204, {NM(943), NM(944), NM(956)});
if (truthy(snd_59325)) {
(void)({ const Value t125206 = S37_59318; ({ const Value t125207[] = {snd_59325, dB_59326, a2_59319, Value(0.3)}; invoke(t125206, NM(943), SITE(84991), t125207, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t125208 = a2_59319; ({ const Value t125209[] = {pose3_59321, ({ const Value t125210 = S37_59318; ({ const Value t125211[] = {p_59322, q2_59323}; invoke(t125210, NM(145), SITE(84992), t125211, uint32_t(2)); }); }), ({ Obj* t125212 = object(2); copyInto(t125212, ((isIn(TX(6883), rest5_59328) || !truthy(get(o_59317, NM(58), SITE(84994)))) ? Value(object()) : made(SHAPE(119), {get(a2_59319, NM(58), SITE(84993))}))); copyInto(t125212, rest5_59328); Value{t125212}; })}; invoke(t125208, NM(962), SITE(84995), t125209, uint32_t(3)); }); })});
}
}
if (truthy(t_59320)) {
(void)({ const bool t125213 = true; set(t_59320, NM(968), Value(t125213), SITE(84996)); t125213; });
}
if (truthy(get(o_59317, NM(953), SITE(84997)))) {
(void)({ const Value t125214 = ({ 0.0; undefined; }); set(a2_59319, NM(58), t125214, SITE(84998)); t125214; });
}
(void)(co_await Each{({ const Value t125215 = a2_59319; ({ const Value t125216[] = {({ const Value t125217 = get(o_59317, NM(533), SITE(84999)); truthy(t125217) ? t125217 : Value(0.0); }), get(o_59317, NM(958), SITE(85000))}; invoke(t125215, NM(964), SITE(85001), t125216, uint32_t(2)); }); })});
co_return undefined;
}
Value w9107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35229
Value w9144(const Call& c) { (void)c;   const Value S37_59424 = c.fn->held_()[0]; const Value who4_59425 = c.fn->held_()[1]; const Value from3_59427 = c.fn->held_()[2]; const Value gap3_59428 = c.fn->held_()[3];  Value __59429 = c[0]; Value i_59430 = c[1]; 
Value a2_59431 = ({ const Value t125744 = S37_59424; ({ const Value t125745[] = {(truthy(({ const Value t125749 = global(NM(174), SITE(85378)); ({ const Value t125750[] = {who4_59425}; invoke(t125749, NM(1501), SITE(85379), t125750, uint32_t(1)); }); })) ? ({ const Value t125746 = S37_59424; ({ const Value t125747[] = {who4_59425}; invoke(t125746, NM(959), SITE(85377), t125747, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_59425)), TX(125)) ? ({ const Value t125748[] = {S37_59424, i_59430}; call(who4_59425, undefined, t125748, uint32_t(2)); }) : who4_59425)), from3_59427}; invoke(t125744, NM(960), SITE(85380), t125745, uint32_t(2)); }); });
(void)({ const Value t125751 = a2_59431; const Value t125753 = get(t125751, NM(7), SITE(85381)); const double t125754 = (num(t125753) - ((num(get(a2_59431, NM(144), SITE(85382))) * num(i_59430)) * num(gap3_59428))); set(t125751, NM(7), Value(t125754), SITE(85383)); t125754; });
return a2_59431;
}
// function 36554
Value w9151(const Call& c) { (void)c;   const Value Q5_59443 = c.fn->held_()[0];  Value a2_59451 = c[0]; Value i_59452 = c[1]; 
return ({ const Value t125876 = Value(function(w9152, "", 0, {a2_59451, Q5_59443, i_59452}, 0)); call(t125876, undefined, nullptr, uint32_t(0)); });
}
// function 38728
Value w9232(const Call& c) { (void)c;   const Value S37_59664 = c.fn->held_()[0];  Value g_59681 = c[0]; 
return ({ const Value t127402 = S37_59664; ({ const Value t127403[] = {g_59681}; invoke(t127402, NM(342), SITE(86559), t127403, uint32_t(1)); }); });
}
// function 40427
Value w9357(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60084 = c.fn->held_()[0];  Value a2_60088 = c[0]; Value b_60089 = c[1]; 
return Value(({ Value t129088 = ({ const Value t129086[] = {Value((num(get(a2_60088, NM(7), SITE(87977))) - num(x_60084)))}; call(G.abs7_1405, undefined, t129086, uint32_t(1)); }); (num(t129088) - num(({ const Value t129087[] = {Value((num(get(b_60089, NM(7), SITE(87978))) - num(x_60084)))}; call(G.abs7_1405, undefined, t129087, uint32_t(1)); }))); }));
}
// function 40700
Value w9416(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_60294 = c[0]; Value q2_60295 = c[1]; 
return Value(({ Value t129614 = ({ const Value t129610[] = {Value(({ Value t129611 = element(p_60294, 0.0); (num(t129611) - num(z0_60262->v)); }))}; call(G.abs7_1405, undefined, t129610, uint32_t(1)); }); (num(t129614) - num(({ const Value t129612[] = {Value(({ Value t129613 = element(q2_60295, 0.0); (num(t129613) - num(z0_60262->v)); }))}; call(G.abs7_1405, undefined, t129612, uint32_t(1)); }))); }));
}
// lounger 40981
Value w9467(const Call& c) { Globals& G = *now_; (void)c;     Value K_60541 = c[0]; Value a2_60542 = c[1]; Value x_60543 = c[2]; Value y_60544 = c[3]; Value m3_60545 = c[4]; Value t_60546 = c[5]; Value line8_60547 = c[6]; 
Value P15_60548 = ({ const Value t129997[] = {K_60541, a2_60542, x_60543, y_60544, m3_60545, line8_60547}; call(G.pen2_1427, undefined, t129997, uint32_t(6)); }); Value q2_60549 = ({ const Value t129998[] = {({ const Value t129999 = get(a2_60542, NM(170), SITE(88698)); truthy(t129999) ? t129999 : TX(508); })}; call(t_60546, undefined, t129998, uint32_t(1)); });
(void)({ const Value t130000 = P15_60548; ({ const Value t130001[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_60549, Value(0.06)}; invoke(t130000, NM(49), SITE(88699), t130001, uint32_t(3)); }); });
(void)({ const Value t130002 = P15_60548; ({ const Value t130003[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_60549}; invoke(t130002, NM(49), SITE(88700), t130003, uint32_t(2)); }); });
(void)({ const Value t130004 = P15_60548; ({ const Value t130005[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_60549}; invoke(t130004, NM(49), SITE(88701), t130005, uint32_t(2)); }); });
return undefined;
}
// word 42603
Value w9563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61184 = c[0]; Value far7_61185 = c[1]; 
for (Walk t131440(({ const Value t131441 = get(self, NM(832), SITE(89761)); invoke(t131441, NM(1329), SITE(89762), nullptr, uint32_t(0)); })); t131440.next();) { Value g_61186 = t131440.now();
{
double d_61187 = (({ Value t131442 = get(g_61186, NM(78), SITE(89763)); (num(t131442) - num(get(g_61186, NM(370), SITE(89764)))); }) - num(s2_61184));
if (((d_61187 < (((-num(get(g_61186, NM(370), SITE(89765)))) * 2.0) - 6.0)) || less(Value(d_61187), get(self, NM(218), SITE(89766)), 1))) {
continue;
}
Value N8_61188 = get(get(g_61186, NM(1029), SITE(89767)), NM(65), SITE(89768)); Value one9_61189 = get(get(g_61186, NM(1029), SITE(89769)), NM(643), SITE(89770));
if ((!truthy(get(g_61186, NM(135), SITE(89771))) && !truthy(get(g_61186, NM(1692), SITE(89772))))) {
{
if (truthy(({ const Value t131443 = get(g_61186, NM(498), SITE(89773)); truthy(t131443) ? t131443 : Value(less(get(g_61186, NM(152), SITE(89774)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t131445 = get(g_61186, NM(498), SITE(89775)); truthy(t131445) ? t131445 : ({ const bool t131444 = !truthy(get(g_61186, NM(135), SITE(89776))); !t131444 ? Value(t131444) : get(g_61186, NM(2074), SITE(89777)); }); }))) {
return (((d_61187 > (-4.0)) && (d_61187 < 60.0)) ? listed({TX(6992), TX(2869)}) : null);
}
if ((d_61187 < 45.0)) {
return ((std::fabs(num(get(self, NM(187), SITE(89780)))) < 2.0) ? listed({(truthy(get(g_61186, NM(1063), SITE(89778))) ? glue({N8_61188, TX(231), (truthy(one9_61189) ? TX(3086) : TX(6993)), TX(6994)}) : glue({N8_61188, TX(6995)})), TX(2869)}) : listed({glue({TX(6996), ({ const Value t131446 = N8_61188; invoke(t131446, NM(2056), SITE(89779), nullptr, uint32_t(0)); }), TX(6997)}), TX(2837)}));
}
return listed({glue({N8_61188, TX(6998), ({ const Value t131447[] = {Value(d_61187)}; call(far7_61185, undefined, t131447, uint32_t(1)); })}), ((d_61187 < ({ double t131449 = (std::fabs(num(get(self, NM(187), SITE(89781)))) * 5.0); (t131449 + (({ Value t131448 = get(self, NM(187), SITE(89782)); (num(t131448) * num(get(self, NM(187), SITE(89783)))); }) / 9.0)); })) ? TX(2837) : TX(5046))});
}
}
return null;
}
// function 44237
Value w9604(const Call& c) { (void)c;   const Value g_61383 = c.fn->held_()[0];  const Value t131767 = listOf(c[0]); Value c2_61384 = element(t131767, 0.0); Value p_61385 = element(t131767, 1.0); 
return ({ const Value t131768 = g_61383; ({ const Value t131769[] = {p_61385, c2_61384}; invoke(t131768, NM(45), SITE(89960), t131769, uint32_t(2)); }); });
}
// function 47583
Value w9676(const Call& c) { (void)c;     Value q2_61628 = c[0]; 
return ({ const Value t132301 = ({ const Value t132299 = q2_61628; ({ const Value t132300[] = {TX(1)}; invoke(t132299, NM(20), SITE(90248), t132300, uint32_t(1)); }); }); ({ const Value t132302[] = {global(NM(1085), SITE(90249))}; invoke(t132301, NM(16), SITE(90250), t132302, uint32_t(1)); }); });
}
// FIRES 48966
Value w9723(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1761;
}
// gearbox 48993
Value w9750(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1765;
}
// plant 49010
Value w9767(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1797;
}
// function 49357
Value w9857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value someLane_61860 = c.fn->held_()[1]; const Value on13_61869 = c.fn->held_()[2]; const Value area5_61852 = c.fn->held_()[3]; const Value j_61842 = c.fn->held_()[4]; const bool slabs2_61862 = truthy(c.fn->held_()[5]); const Value w_61844 = c.fn->held_()[6]; const Value free4_61854 = c.fn->held_()[7]; const Value N8_61847 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_62019 = c[0]; 
double X_62020 = (S03_61846 + ({ Value t133073 = ({ const Value t133072[] = {Value(0.0)}; call(h4_62019, undefined, t133072, uint32_t(1)); }); (num(t133073) * G.CELL7_1584); })); double o_62021 = ({ double t133076 = f9837(Value(X_62020), ({ const Value t133074[] = {Value(1.0)}; call(h4_62019, undefined, t133074, uint32_t(1)); }), w_61844); (t133076 + ((num(({ const Value t133075[] = {Value(2.0)}; call(h4_62019, undefined, t133075, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9839(Value((X_62020 - 2.0)), Value((X_62020 + 2.0)), free4_61854, N8_61847))) {
(void)({ Value t133084 = ({ const Value t133077 = self; ({ const Value t133078[] = {Value(X_62020), Value(o_62021), Value((0.16 + (0.2 * num(({ const Value t133079[] = {Value(3.0)}; call(h4_62019, undefined, t133079, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t133080[] = {Value(4.0)}; call(h4_62019, undefined, t133080, uint32_t(1)); }))))), ({ double t133083 = (num(j_61842) * 5.0); add(Value(t133083), ({ const Value t133081[] = {Value((num(({ const Value t133082[] = {Value(5.0)}; call(h4_62019, undefined, t133082, uint32_t(1)); })) * 900.0))}; call(G.floor4_1588, undefined, t133081, uint32_t(1)); })); })}; invoke(t133077, NM(1859), SITE(90620), t133078, uint32_t(5)); }); }); f9827(t133084, Value((slabs2_61862 ? 0.76 : 0.82)), made(SHAPE(224), {Value(0.5)}), out10_61843); });
}
return undefined;
}
// sc 49909
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62399 = c[0]; Value seed2_62400 = c[1]; Value ph_62401 = c[2]; 
Value r_62402 = ({ const Value t133679[] = {seed2_62400, Value(14.0)}; call(G.dice3_1628, undefined, t133679, uint32_t(2)); }); Value l_62403 = Value(array()); double n3_62404 = std::ceil((num(W9_62399) * 1.8)); Value slope2_62405 = ({ const Value t133680[] = {Value((-0.05)), Value(0.05)}; call(r_62402, undefined, t133680, uint32_t(2)); }); Value gap3_62406 = ({ const Value t133681[] = {Value(0.2), Value(0.9)}; call(r_62402, undefined, t133681, uint32_t(2)); });
{ double i_62407 = 0.0;
for (; (i_62407 < n3_62404); (i_62407 = (i_62407 + 1.0))) {
{
double u_62408 = (num(({ double t133684 = i_62407; add(Value(t133684), ({ const Value t133683[] = {Value(0.05), Value(0.95)}; call(r_62402, undefined, t133683, uint32_t(2)); })); })) / n3_62404); double e_62409 = Jpow(std::sin((M_PI * u_62408)), 0.7);
if (((std::fabs((u_62408 - num(gap3_62406))) < 0.05) && less(call(r_62402, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_62410 = ({ double t133686 = (0.3 + ((num(slope2_62405) * (u_62408 - 0.5)) * num(W9_62399))); add(Value(t133686), ({ const Value t133685[] = {Value((-0.07)), Value(0.1)}; call(r_62402, undefined, t133685, uint32_t(2)); })); });
(void)({ const Value t133687 = l_62403; ({ const Value t133688[] = {listed({Value((num(W9_62399) * (0.09 + (0.82 * u_62408)))), y_62410, Value((num(({ const Value t133689[] = {Value(0.3), Value(0.9)}; call(r_62402, undefined, t133689, uint32_t(2)); })) * (0.3 + (0.7 * e_62409)))), ({ const Value t133690[] = {Value(0.0), Value(0.1)}; call(r_62402, undefined, t133690, uint32_t(2)); })})}; invoke(t133687, NM(2), SITE(90725), t133688, uint32_t(1)); }); });
if (less(call(r_62402, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t133691 = l_62403; ({ const Value t133692[] = {listed({Value((num(W9_62399) * (0.12 + (0.76 * u_62408)))), add(y_62410, ({ const Value t133693[] = {Value(0.04), Value(0.2)}; call(r_62402, undefined, t133693, uint32_t(2)); })), Value((num(({ const Value t133694[] = {Value(0.2), Value(0.5)}; call(r_62402, undefined, t133694, uint32_t(2)); })) * e_62409)), ({ const Value t133695[] = {Value(0.02), Value(0.12)}; call(r_62402, undefined, t133695, uint32_t(2)); })})}; invoke(t133691, NM(2), SITE(90726), t133692, uint32_t(1)); }); });
}
}
} }
return ({ const Value t133696[] = {W9_62399, l_62403, seed2_62400, ph_62401, made(SHAPE(1586), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6588, undefined, t133696, uint32_t(5)); });
}
// kh 49942
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62444 = c[0]; Value seed2_62445 = c[1]; Value ph_62446 = c[2]; 
Value r_62447 = ({ const Value t133739[] = {seed2_62445, Value(17.0)}; call(G.dice3_1628, undefined, t133739, uint32_t(2)); }); Value P15_62448 = ({ const Value t133740[] = {Value(0.72), Value(0.92)}; call(r_62447, undefined, t133740, uint32_t(2)); }); Value s2_62449 = ({ const Value t133741[] = {seed2_62445, Value(4.0)}; call(G.hash_259, undefined, t133741, uint32_t(2)); }); Value C6_62450 = Value(array()); double turn6_62451 = (2.7 + (0.2 * std::sin((num(ph_62446) * 0.7))));
{ double i_62452 = (-1.0);
for (; ({ double t133743 = i_62452; (t133743 < ((num(W9_62444) / num(P15_62448)) + 1.0)); }); (i_62452 = (i_62452 + 1.0))) {
(void)({ const Value t133744 = C6_62450; ({ const Value t133745[] = {listed({Value((num(({ double t133747 = (i_62452 + 0.5); add(Value(t133747), ({ const Value t133746[] = {Value((-0.13)), Value(0.13)}; call(r_62447, undefined, t133746, uint32_t(2)); })); })) * num(P15_62448))), add(Value(0.56), ({ const Value t133748[] = {Value((-0.03)), Value(0.05)}; call(r_62447, undefined, t133748, uint32_t(2)); })), ({ const Value t133749[] = {Value(0.75), Value(1.12)}; call(r_62447, undefined, t133749, uint32_t(2)); })})}; invoke(t133744, NM(2), SITE(90727), t133745, uint32_t(1)); }); });
} }
return Value(function(w9917, "", 2, {s2_62449, ph_62446, C6_62450, P15_62448, Value(turn6_62451), W9_62444}, 2));
}
// when 52039
Value w10029(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63208 = c[0]; 
return Value(({ Value t135619 = ({ const Value t135617[] = {get(q2_63208, NM(151), SITE(92184)), Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t135617, uint32_t(3)); }); (num(t135619) * num(({ const Value t135618[] = {get(q2_63208, NM(133), SITE(92185)), Value(0.05), Value(0.3)}; call(G.ease_258, undefined, t135618, uint32_t(3)); }))); }));
}
// r 52688
Value w10088(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_63450 = c.fn->held_()[0];  Value n4_63455 = c[0]; 
return ({ const Value t136623[] = {get(get(self, NM(4), SITE(92924)), NM(136), SITE(92925)), add(Value(1330.0), n4_63455), id_63450}; call(G.hash_259, undefined, t136623, uint32_t(3)); });
}
// herd 52751
Value w10091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63479 = c[0]; 
Value q2_63480 = ({ const Value t136691 = get(self, NM(595), SITE(92984)); truthy(t136691) ? t136691 : ({ const Value t136689 = self; ({ const Value t136690[] = {o_63479}; invoke(t136689, NM(549), SITE(92985), t136690, uint32_t(1)); }); }); });
return made(SHAPE(1616), {({ const Value t136692[] = {Value(({ Value t136696 = ({ const Value t136693[] = {get(q2_63480, NM(151), SITE(92986)), Value(0.2), Value(0.5)}; call(G.ease_258, undefined, t136693, uint32_t(3)); }); Jmax(num(t136696), (0.9 * num(({ const Value t136694[] = {({ Value t136695 = get(q2_63480, NM(133), SITE(92987)); add(t136695, get(q2_63480, NM(272), SITE(92988))); }), Value(0.35), Value(0.75)}; call(G.ease_258, undefined, t136694, uint32_t(3)); })))); }))}; call(G.clamp4_255, undefined, t136692, uint32_t(1)); }), Value((less(get(o_63479, NM(301), SITE(92989)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// drops 53705
Value w10175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64248 = c[0]; Value A3_64249 = c[1]; 
const Value t138189 = K_64248; needObject(t138189); Value c2_64250 = get(t138189, NM(159), SITE(94345)); Value box10_64251 = get(t138189, NM(112), SITE(94346)); Value t138190 = get(t138189, NM(4), SITE(94347)); if (t138190.undef()) t138190 = get(box10_64251, NM(4), SITE(94348)); Value w_64252 = t138190; Value css12_64253 = get(t138189, NM(262), SITE(94349)); Value mixc17_64254 = get(t138189, NM(263), SITE(94350)); Value L3_64255 = get(t138189, NM(191), SITE(94351)); Value here3_64256 = get(t138189, NM(150), SITE(94352)); Value f3_64257 = get(t138189, NM(201), SITE(94353)); Value dz_64258 = get(t138189, NM(313), SITE(94354)); Value vel_64259 = get(t138189, NM(1438), SITE(94355)); Value WHITE34_64260 = get(t138189, NM(1064), SITE(94356)); Value LAMP9_64261 = get(t138189, NM(1363), SITE(94357)); Value PX_64262 = get(t138189, NM(322), SITE(94358)); Value PY_64263 = get(t138189, NM(323), SITE(94359)); Value world_64264 = get(t138189, NM(149), SITE(94360)); Value time_64265 = get(t138189, NM(153), SITE(94361)); Value v_64266 = get(t138189, NM(187), SITE(94362)); Value r_64267 = get(here3_64256, NM(133), SITE(94363)); Value q2_64268 = get(here3_64256, NM(931), SITE(94364)); Value W_2_64269 = get(box10_64251, NM(4), SITE(94365)); Value H6_64270 = get(box10_64251, NM(202), SITE(94366)); double big3_64271 = ({ double t138191 = std::sqrt(((num(W_2_64269) * num(H6_64270)) / 100000.0)); (t138191 * num(get(self, NM(936), SITE(94367)))); });
(void)({ w_64252; undefined; });
(void)({ v_64266; undefined; });
Value own9_64272 = ({ const Value t138192 = get(get(K_64248, NM(151), SITE(94368)), NM(187), SITE(94369)); truthy(t138192) ? t138192 : Value(0.0); }); Value speed_64273 = ({ Value t138195 = ({ const Value t138193 = self; ({ const Value t138194[] = {own9_64272}; invoke(t138193, NM(1164), SITE(94370), t138194, uint32_t(1)); }); }); add(t138195, get(here3_64256, NM(301), SITE(94371))); }); double climb_64274 = (num(own9_64272) * num(({ const Value t138196 = get(here3_64256, NM(417), SITE(94372)); truthy(t138196) ? t138196 : Value(0.0); }))); Value sky2_64275 = ({ const Value t138197 = self; ({ const Value t138198[] = {K_64248}; invoke(t138197, NM(3019), SITE(94373), t138198, uint32_t(1)); }); });
(void)({ vel_64259; undefined; });
(void)({ W_2_64269; undefined; });
if (less(q2_64268, Value(0.97), 0)) {
{
double a2_64279 = (num(r_64267) * (1.0 - num(q2_64268))); double fall3_64280 = 8.5; Value expo_64281 = ({ const Value t138201 = ({ const Value t138199[] = {Value((1.15 * num(({ const Value t138200 = get(self, NM(998), SITE(94374)); truthy(t138200) ? t138200 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_255, undefined, t138199, uint32_t(3)); }); set(self, NM(3020), t138201, SITE(94375)); t138201; });
for (Walk t138202(listed({listed({Value(((40.0 + (200.0 * a2_64279)) * big3_64271)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_64279)) * big3_64271) * num(({ const Value t138204[] = {Value(a2_64279), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t138204, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_64279))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_64279)) * big3_64271) * num(({ const Value t138205[] = {Value(a2_64279), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t138205, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_64279))), Value(1.3)})})); t138202.next();) { const Value t138203 = listOf(t138202.now()); Value n4_64284 = element(t138203, 0.0); Value z0_64285 = element(t138203, 1.0); Value z1_64286 = element(t138203, 2.0); Value al_64287 = element(t138203, 3.0); Value lw_64288 = element(t138203, 4.0);
{
(void)({ const Value t138206 = c2_64250; invoke(t138206, NM(179), SITE(94376), nullptr, uint32_t(0)); });
double N8_64289 = Jround((num(n4_64284) * num(({ const Value t138207 = sky2_64275; ({ const Value t138208[] = {Value((num(add(z0_64285, z1_64286)) / 2.0))}; invoke(t138207, NM(1649), SITE(94377), t138208, uint32_t(1)); }); }))));
{ double i_64290 = 0.0;
for (; (i_64290 < N8_64289); (i_64290 = (i_64290 + 1.0))) {
{
double k_64291 = (0.78 + (0.44 * num(({ const Value t138210[] = {Value(14.0), Value(i_64290), z0_64285}; call(G.hash_259, undefined, t138210, uint32_t(3)); })))); Value p_64292 = ({ const Value t138211 = sky2_64275; ({ const Value t138212[] = {add(z0_64285, Value(({ double t138214 = (num(z1_64286) - num(z0_64285)); (t138214 * num(({ const Value t138213[] = {Value(12.0), Value(i_64290), z0_64285}; call(G.hash_259, undefined, t138213, uint32_t(3)); }))); }))), ({ const Value t138215[] = {Value(13.0), Value(i_64290), z0_64285}; call(G.hash_259, undefined, t138215, uint32_t(3)); }), add(Value((i_64290 * 200.0)), z0_64285), Value(k_64291), Value(0.0), Value(0.0)}; invoke(t138211, NM(54), SITE(94378), t138212, uint32_t(6)); }); });
if (!truthy(p_64292)) {
continue;
}
double dx_64293 = ({ double t138216 = (num(speed_64273) * num(expo_64281)); (t138216 * num(get(p_64292, NM(264), SITE(94379)))); }); double dy_64294 = ({ double t138217 = (((fall3_64280 * k_64291) + climb_64274) * num(expo_64281)); (t138217 * num(get(p_64292, NM(264), SITE(94380)))); }); Value q3_64295 = ({ const Value t138218[] = {Value(dx_64293), Value(dy_64294), Value(84.0)}; call(G.cut_1727, undefined, t138218, uint32_t(3)); });
(void)({ const Value t138219 = c2_64250; ({ const Value t138220[] = {get(p_64292, NM(7), SITE(94381)), get(p_64292, NM(8), SITE(94382))}; invoke(t138219, NM(186), SITE(94383), t138220, uint32_t(2)); }); });
(void)({ const Value t138221 = c2_64250; ({ const Value t138222[] = {({ Value t138223 = get(p_64292, NM(7), SITE(94384)); add(t138223, Value((dx_64293 * num(q3_64295)))); }), Value(({ Value t138224 = get(p_64292, NM(8), SITE(94385)); (num(t138224) - (dy_64294 * num(q3_64295))); }))}; invoke(t138221, NM(185), SITE(94386), t138222, uint32_t(2)); }); });
}
} }
(void)({ const Value t138227 = ({ const Value t138225[] = {({ const Value t138226[] = {get(L3_64255, NM(49), SITE(94387)), WHITE34_64260, Value(0.4)}; call(mixc17_64254, undefined, t138226, uint32_t(3)); }), Value((num(al_64287) * (0.65 + (0.5 * a2_64279))))}; call(css12_64253, undefined, t138225, uint32_t(2)); }); set(c2_64250, NM(178), t138227, SITE(94388)); t138227; });
(void)({ const Value t138228 = lw_64288; set(c2_64250, NM(182), t138228, SITE(94389)); t138228; });
(void)({ const Value t138229 = c2_64250; invoke(t138229, NM(183), SITE(94390), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_64249, NM(287), SITE(94391)), Value(0.02), 1) && less(get(L3_64255, NM(223), SITE(94392)), Value(0.02), 1))) {
{
double n4_64296 = Jround((230.0 * a2_64279)); Value X_64297 = ({ Value t138230 = get(K_64248, NM(886), SITE(94393)); add(t138230, Value((num(get(A3_64249, NM(59), SITE(94394))) * 0.5))); }); double G17_64298 = 22.0; double U2_64299 = 3.2;
(void)({ const Value t138231 = c2_64250; invoke(t138231, NM(179), SITE(94395), nullptr, uint32_t(0)); });
{ double i_64300 = 0.0;
for (; (i_64300 < n4_64296); (i_64300 = (i_64300 + 1.0))) {
{
const Value t138235 = listOf(({ const Value t138233[] = {({ const Value t138234[] = {Value(15.0), Value(i_64300)}; call(G.hash_259, undefined, t138234, uint32_t(2)); }), Value(G17_64298), add(get(self, NM(1229), SITE(94396)), X_64297)}; call(G.pass_1725, undefined, t138233, uint32_t(3)); })); Value d_64301 = element(t138235, 0.0); Value j_64302 = element(t138235, 1.0); double k_64303 = (0.78 + (0.44 * num(({ const Value t138236[] = {Value(16.0), Value(i_64300)}; call(G.hash_259, undefined, t138236, uint32_t(2)); })))); const Value t138239 = listOf(({ const Value t138237[] = {({ const Value t138238[] = {Value(17.0), Value(i_64300), j_64302}; call(G.hash_259, undefined, t138238, uint32_t(3)); }), Value(U2_64299), Value((num(get(self, NM(1721), SITE(94397))) * k_64303))}; call(G.pass_1725, undefined, t138237, uint32_t(3)); })); Value u_64304 = element(t138239, 0.0);
if (((less(d_64301, Value(0.3), 0) || ({ Value t138242 = ({ const Value t138240[] = {Value(19.0), Value(i_64300)}; call(G.hash_259, undefined, t138240, uint32_t(2)); }); less(t138242, ({ const Value t138241[] = {d_64301, Value(5.0), Value(G17_64298)}; call(G.ease_258, undefined, t138241, uint32_t(3)); }), 0); })) || less(u_64304, Value((0.7 + (0.1 * num(d_64301)))), 1))) {
continue;
}
Value z_64305 = ({ Value t138244 = get(A3_64249, NM(1437), SITE(94398)); add(t138244, Value((3.0 * (num(({ const Value t138243[] = {Value(18.0), Value(i_64300)}; call(G.hash_259, undefined, t138243, uint32_t(2)); })) - 0.5)))); }); double m3_64306 = (num(f3_64257) / num(add(z_64305, dz_64258))); Value x_64307 = ({ const Value t138245[] = {add(X_64297, d_64301), z_64305}; call(PX_64262, undefined, t138245, uint32_t(2)); }); Value y_64308 = ({ const Value t138246[] = {add(({ const Value t138247 = world_64264; ({ const Value t138248[] = {add(X_64297, d_64301)}; invoke(t138247, NM(42), SITE(94399), t138248, uint32_t(1)); }); }), u_64304), z_64305}; call(PY_64263, undefined, t138246, uint32_t(2)); }); double dx_64309 = ((num(speed_64273) * 0.014) * m3_64306); double dy_64310 = (((fall3_64280 * k_64303) * 0.014) * m3_64306); Value q3_64311 = ({ const Value t138249[] = {Value(dx_64309), Value(dy_64310), Value(15.0)}; call(G.cut_1727, undefined, t138249, uint32_t(3)); });
(void)({ const Value t138250 = c2_64250; ({ const Value t138251[] = {x_64307, y_64308}; invoke(t138250, NM(186), SITE(94400), t138251, uint32_t(2)); }); });
(void)({ const Value t138252 = c2_64250; ({ const Value t138253[] = {add(x_64307, Value((dx_64309 * num(q3_64311)))), Value((num(y_64308) - (dy_64310 * num(q3_64311))))}; invoke(t138252, NM(185), SITE(94401), t138253, uint32_t(2)); }); });
}
} }
(void)({ const Value t138256 = ({ const Value t138254[] = {LAMP9_64261, Value(({ double t138255 = (0.5 * num(get(L3_64255, NM(223), SITE(94402)))); (t138255 * Jmin(1.0, num(get(A3_64249, NM(287), SITE(94403))))); }))}; call(css12_64253, undefined, t138254, uint32_t(2)); }); set(c2_64250, NM(178), t138256, SITE(94404)); t138256; });
(void)({ const double t138257 = 1.0; set(c2_64250, NM(182), Value(t138257), SITE(94405)); t138257; });
(void)({ const Value t138258 = c2_64250; invoke(t138258, NM(183), SITE(94406), nullptr, uint32_t(0)); });
}
}
double P15_64282 = (((num(w_64252) * 62.0) / num(f3_64257)) + 6.0); double n3_64283 = Jround((((74.0 * a2_64279) * big3_64271) * Jmax(1.0, (P15_64282 / ({ Value t138259 = get(K_64248, NM(148), SITE(94407)); (num(t138259) - num(get(K_64248, NM(147), SITE(94408)))); })))));
if ((n3_64283 > 2.0)) {
{
(void)({ const Value t138260 = c2_64250; invoke(t138260, NM(179), SITE(94409), nullptr, uint32_t(0)); });
{ double i_64312 = 0.0;
for (; (i_64312 < n3_64283); (i_64312 = (i_64312 + 1.0))) {
{
Value u_64313 = ({ double t138263 = (num(time_64265) * 7.0); add(Value(t138263), ({ const Value t138262[] = {Value(18.0), Value(i_64312)}; call(G.hash_259, undefined, t138262, uint32_t(2)); })); }); double j_64314 = std::floor(num(u_64313)); double e_64315 = (num(u_64313) - j_64314); double z_64316 = (27.0 + (8.4 * num(({ const Value t138264[] = {Value(19.0), Value(i_64312), Value(j_64314)}; call(G.hash_259, undefined, t138264, uint32_t(3)); })))); Value X_64317 = ({ Value t138267 = get(K_64248, NM(147), SITE(94410)); add(t138267, Value(Jmod((Jmod(({ double t138266 = (num(({ const Value t138265[] = {Value(20.0), Value(i_64312), Value(j_64314)}; call(G.hash_259, undefined, t138265, uint32_t(3)); })) * P15_64282); (t138266 - num(get(K_64248, NM(147), SITE(94411)))); }), P15_64282) + P15_64282), P15_64282))); }); Value x_64318 = ({ const Value t138268[] = {X_64317, Value(z_64316)}; call(PX_64262, undefined, t138268, uint32_t(2)); }); Value y_64319 = (truthy(get(K_64248, NM(449), SITE(94415))) ? ({ const Value t138269[] = {element(get(K_64248, NM(449), SITE(94412)), 1.0), element(get(K_64248, NM(449), SITE(94413)), 0.0), Value(((z_64316 - 27.0) / 8.4))}; call(G.mix3_256, undefined, t138269, uint32_t(3)); }) : ({ const Value t138270[] = {({ const Value t138271 = world_64264; ({ const Value t138272[] = {X_64317}; invoke(t138271, NM(42), SITE(94414), t138272, uint32_t(1)); }); }), Value(z_64316)}; call(PY_64263, undefined, t138270, uint32_t(2)); }));
(void)({ const Value t138273 = c2_64250; ({ const Value t138274[] = {Value((num(x_64318) - (1.6 * e_64315))), Value((num(y_64319) - (1.8 * e_64315)))}; invoke(t138273, NM(186), SITE(94416), t138274, uint32_t(2)); }); });
(void)({ const Value t138275 = c2_64250; ({ const Value t138276[] = {Value((num(x_64318) - 0.4)), y_64319}; invoke(t138275, NM(185), SITE(94417), t138276, uint32_t(2)); }); });
(void)({ const Value t138277 = c2_64250; ({ const Value t138278[] = {add(x_64318, Value((1.6 * e_64315))), Value((num(y_64319) - (1.8 * e_64315)))}; invoke(t138277, NM(185), SITE(94418), t138278, uint32_t(2)); }); });
}
} }
(void)({ const Value t138281 = ({ const Value t138279[] = {({ const Value t138280[] = {get(L3_64255, NM(49), SITE(94419)), WHITE34_64260, Value(0.5)}; call(mixc17_64254, undefined, t138280, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_64279))))}; call(css12_64253, undefined, t138279, uint32_t(2)); }); set(c2_64250, NM(178), t138281, SITE(94420)); t138281; });
(void)({ const double t138282 = 0.7; set(c2_64250, NM(182), Value(t138282), SITE(94421)); t138282; });
(void)({ const Value t138283 = c2_64250; invoke(t138283, NM(183), SITE(94422), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_64268, Value(0.03), 1)) {
{
double a2_64320 = (num(r_64267) * num(q2_64268)); Value st4_64321 = get(here3_64256, NM(1218), SITE(94423)); Value expo_64322 = ({ const Value t138286 = ({ const Value t138284[] = {Value((1.05 * num(({ const Value t138285 = get(self, NM(998), SITE(94424)); truthy(t138285) ? t138285 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_64321)))), Value(0.036)}; call(G.clamp4_255, undefined, t138284, uint32_t(3)); }); set(self, NM(3020), t138286, SITE(94425)); t138286; }); double fall3_64323 = (less(q2_64268, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_64268)) * num(st4_64321))) : 8.5);
Value snow2_64324 = ({ const Value t138287[] = {({ const Value t138288[] = {get(L3_64255, NM(302), SITE(94426)), WHITE34_64260, Value(0.5)}; call(mixc17_64254, undefined, t138288, uint32_t(3)); }), WHITE34_64260, Value((0.3 + (0.5 * num(get(L3_64255, NM(292), SITE(94427))))))}; call(mixc17_64254, undefined, t138287, uint32_t(3)); }); double lit7_64325 = (0.55 + (0.45 * Jmax(num(get(L3_64255, NM(292), SITE(94428))), 0.4)));
(void)({ const Value t138289 = TX(91); set(c2_64250, NM(177), t138289, SITE(94429)); t138289; });
for (Walk t138290(listed({listed({Value(((60.0 + (270.0 * a2_64320)) * big3_64271)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_64320)) * big3_64271)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_64320)) * big3_64271)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t138290.next();) { const Value t138291 = listOf(t138290.now()); Value n3_64326 = element(t138291, 0.0); Value z0_64327 = element(t138291, 1.0); Value z1_64328 = element(t138291, 2.0); Value size2_64329 = element(t138291, 3.0); Value al_64330 = element(t138291, 4.0);
{
double N8_64331 = Jround((num(n3_64326) * num(({ const Value t138292 = sky2_64275; ({ const Value t138293[] = {Value((num(add(z0_64327, z1_64328)) / 2.0))}; invoke(t138292, NM(1649), SITE(94430), t138293, uint32_t(1)); }); })))); double len2_64332 = ({ double t138294 = ((Jhypot(num(speed_64273), (fall3_64323 + climb_64274)) * num(expo_64322)) * num(f3_64257)); (t138294 / num(add(Value((num(add(z0_64327, z1_64328)) / 2.0)), dz_64258))); });
{ double e_64333 = 0.0;
for (; (e_64333 < 3.0); (e_64333 = (e_64333 + 1.0))) {
{
double w2_64334 = (num(size2_64329) * num(({ Value t138296 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t138296, e_64333); })));
(void)({ const Value t138297 = c2_64250; invoke(t138297, NM(179), SITE(94431), nullptr, uint32_t(0)); });
{ double i_64335 = e_64333;
for (; (i_64335 < N8_64331); (void)(i_64335 = (i_64335 + 3.0))) {
{
Value k_64336 = ({ Value t138301 = ({ Value t138299 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t138299, e_64333); }); add(t138301, Value((0.2 * (num(({ const Value t138300[] = {Value(35.0), Value(i_64335)}; call(G.hash_259, undefined, t138300, uint32_t(2)); })) - 0.5)))); }); Value p_64337 = ({ const Value t138302 = sky2_64275; ({ const Value t138303[] = {add(z0_64327, Value(({ double t138305 = (num(z1_64328) - num(z0_64327)); (t138305 * num(({ const Value t138304[] = {Value(32.0), Value(i_64335), z0_64327}; call(G.hash_259, undefined, t138304, uint32_t(3)); }))); }))), ({ const Value t138306[] = {Value(33.0), Value(i_64335), z0_64327}; call(G.hash_259, undefined, t138306, uint32_t(3)); }), add(add(Value((i_64335 * 200.0)), z0_64327), Value(7.0)), k_64336, Value((std::sin(({ double t138308 = (num(time_64265) * (0.8 + (0.6 * num(({ const Value t138307[] = {Value(36.0), Value(i_64335)}; call(G.hash_259, undefined, t138307, uint32_t(2)); }))))); (t138308 + i_64335); })) * 0.5)), Value((std::sin(({ double t138310 = (num(time_64265) * (0.7 + (0.5 * num(({ const Value t138309[] = {Value(37.0), Value(i_64335)}; call(G.hash_259, undefined, t138309, uint32_t(2)); }))))); (t138310 + (i_64335 * 1.7)); })) * 0.3))}; invoke(t138302, NM(54), SITE(94432), t138303, uint32_t(6)); }); });
if (!truthy(p_64337)) {
continue;
}
double dx_64338 = ({ double t138311 = (num(speed_64273) * num(expo_64322)); (t138311 * num(get(p_64337, NM(264), SITE(94433)))); }); double dy_64339 = ({ double t138312 = (((fall3_64323 * num(k_64336)) + climb_64274) * num(expo_64322)); (t138312 * num(get(p_64337, NM(264), SITE(94434)))); }); Value l_64340 = ({ const Value t138313[] = {Value(dx_64338), Value(dy_64339), Value(42.0)}; call(G.cut_1727, undefined, t138313, uint32_t(3)); });
(void)({ const Value t138314 = c2_64250; ({ const Value t138315[] = {Value((num(get(p_64337, NM(7), SITE(94435))) - 0.01)), get(p_64337, NM(8), SITE(94436))}; invoke(t138314, NM(186), SITE(94437), t138315, uint32_t(2)); }); });
(void)({ const Value t138316 = c2_64250; ({ const Value t138317[] = {({ Value t138318 = get(p_64337, NM(7), SITE(94438)); add(t138318, Value((dx_64338 * num(l_64340)))); }), Value(({ Value t138319 = get(p_64337, NM(8), SITE(94439)); (num(t138319) - (dy_64339 * num(l_64340))); }))}; invoke(t138316, NM(185), SITE(94440), t138317, uint32_t(2)); }); });
}
} }
(void)({ const Value t138322 = ({ const Value t138320[] = {snow2_64324, Value(({ double t138321 = (num(al_64330) * lit7_64325); (t138321 * f10176(w2_64334, len2_64332)); }))}; call(css12_64253, undefined, t138320, uint32_t(2)); }); set(c2_64250, NM(178), t138322, SITE(94441)); t138322; });
(void)({ const double t138323 = w2_64334; set(c2_64250, NM(182), Value(t138323), SITE(94442)); t138323; });
(void)({ const Value t138324 = c2_64250; invoke(t138324, NM(183), SITE(94443), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t138325 = TX(757); set(c2_64250, NM(177), t138325, SITE(94444)); t138325; });
if ((less(get(A3_64249, NM(287), SITE(94445)), Value(0.02), 1) && less(get(L3_64255, NM(223), SITE(94446)), Value(0.02), 1))) {
{
double n3_64341 = Jround((260.0 * a2_64320)); Value X02_64342 = ({ Value t138326 = get(K_64248, NM(886), SITE(94447)); add(t138326, Value((num(get(A3_64249, NM(59), SITE(94448))) * 0.5))); }); double G17_64343 = 26.0; double U2_64344 = 3.4; double trail2_64345 = ({ double t138327 = (num(speed_64273) * num(expo_64322)); (t138327 * num(get(A3_64249, NM(886), SITE(94449)))); });
(void)({ const Value t138328 = TX(91); set(c2_64250, NM(177), t138328, SITE(94450)); t138328; });
for (Walk t138329(listed({Value(0.0), Value(1.0)})); t138329.next();) { Value far7_64346 = t138329.now();
{
(void)({ const Value t138330 = c2_64250; invoke(t138330, NM(179), SITE(94451), nullptr, uint32_t(0)); });
{ double i_64348 = 0.0;
for (; (i_64348 < n3_64341); (i_64348 = (i_64348 + 1.0))) {
{
const Value t138336 = listOf(({ const Value t138332[] = {({ const Value t138333[] = {Value(15.0), Value(i_64348)}; call(G.hash_259, undefined, t138333, uint32_t(2)); }), Value(G17_64343), add(Value(({ Value t138335 = get(self, NM(1229), SITE(94452)); (num(t138335) - (std::sin(({ double t138334 = (num(time_64265) * 1.1); (t138334 + i_64348); })) * 0.3)); })), X02_64342)}; call(G.pass_1725, undefined, t138332, uint32_t(3)); })); Value d_64349 = element(t138336, 0.0); Value j_64350 = element(t138336, 1.0);
if ((({ bool t138337 = less(d_64349, Value(11.0), 1); !(t138337 == !!truthy(far7_64346)); }) || less(d_64349, Value(0.3), 0))) {
continue;
}
if (({ Value t138340 = ({ const Value t138338[] = {Value(19.0), Value(i_64348)}; call(G.hash_259, undefined, t138338, uint32_t(2)); }); less(t138340, Value((0.5 * num(({ const Value t138339[] = {d_64349, Value(3.0), Value(24.0)}; call(G.ease_258, undefined, t138339, uint32_t(3)); })))), 0); })) {
continue;
}
double k_64351 = (0.8 + (0.4 * num(({ const Value t138341[] = {Value(18.0), Value(i_64348)}; call(G.hash_259, undefined, t138341, uint32_t(2)); })))); const Value t138344 = listOf(({ const Value t138342[] = {({ const Value t138343[] = {Value(17.0), Value(i_64348), j_64350}; call(G.hash_259, undefined, t138343, uint32_t(3)); }), Value(U2_64344), Value((num(get(self, NM(1721), SITE(94453))) * k_64351))}; call(G.pass_1725, undefined, t138342, uint32_t(3)); })); Value u_64352 = element(t138344, 0.0);
if (less(u_64352, Value((0.75 + (0.1 * num(d_64349)))), 1)) {
continue;
}
Value z_64353 = ({ Value t138346 = get(A3_64249, NM(1437), SITE(94454)); add(t138346, Value((3.0 * (num(({ const Value t138345[] = {Value(16.0), Value(i_64348)}; call(G.hash_259, undefined, t138345, uint32_t(2)); })) - 0.5)))); }); double m3_64354 = (num(f3_64257) / num(add(z_64353, dz_64258))); Value x_64355 = ({ const Value t138347[] = {add(X02_64342, d_64349), z_64353}; call(PX_64262, undefined, t138347, uint32_t(2)); }); Value y_64356 = ({ const Value t138348[] = {add(({ const Value t138349 = world_64264; ({ const Value t138350[] = {add(X02_64342, d_64349)}; invoke(t138349, NM(42), SITE(94455), t138350, uint32_t(1)); }); }), u_64352), z_64353}; call(PY_64263, undefined, t138348, uint32_t(2)); });
double dx_64357 = ((num(speed_64273) * num(expo_64322)) * m3_64354); double dy_64358 = (((fall3_64323 * k_64351) * num(expo_64322)) * m3_64354); Value l_64359 = ({ const Value t138351[] = {Value(dx_64357), Value(dy_64358), Value(26.0)}; call(G.cut_1727, undefined, t138351, uint32_t(3)); });
(void)({ const Value t138352 = c2_64250; ({ const Value t138353[] = {Value((num(x_64355) - 0.01)), y_64356}; invoke(t138352, NM(186), SITE(94456), t138353, uint32_t(2)); }); });
(void)({ const Value t138354 = c2_64250; ({ const Value t138355[] = {add(x_64355, Value((dx_64357 * num(l_64359)))), Value((num(y_64356) - (dy_64358 * num(l_64359))))}; invoke(t138354, NM(185), SITE(94457), t138355, uint32_t(2)); }); });
}
} }
double w2_64347 = (truthy(far7_64346) ? 0.8 : 1.15);
(void)({ const Value t138361 = ({ const Value t138356[] = {({ const Value t138357[] = {LAMP9_64261, WHITE34_64260, Value(0.35)}; call(mixc17_64254, undefined, t138357, uint32_t(3)); }), Value(({ double t138360 = ({ double t138359 = ({ double t138358 = (truthy(far7_64346) ? 0.55 : 0.95); (t138358 * num(get(L3_64255, NM(223), SITE(94458)))); }); (t138359 * Jmin(1.0, num(get(A3_64249, NM(287), SITE(94459))))); }); (t138360 * f10176(w2_64347, trail2_64345)); }))}; call(css12_64253, undefined, t138356, uint32_t(2)); }); set(c2_64250, NM(178), t138361, SITE(94460)); t138361; });
(void)({ const double t138362 = w2_64347; set(c2_64250, NM(182), Value(t138362), SITE(94461)); t138362; });
(void)({ const Value t138363 = c2_64250; invoke(t138363, NM(183), SITE(94462), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138364 = TX(757); set(c2_64250, NM(177), t138364, SITE(94463)); t138364; });
}
}
if (less(st4_64321, Value(0.25), 1)) {
{
Value col_64360 = ({ const Value t138365[] = {get(L3_64255, NM(302), SITE(94464)), WHITE34_64260, Value((0.35 * num(get(L3_64255, NM(292), SITE(94465)))))}; call(mixc17_64254, undefined, t138365, uint32_t(3)); }); double a22_64361 = (a2_64320 * num(({ const Value t138366[] = {st4_64321, Value(0.25), Value(0.8)}; call(G.ease_258, undefined, t138366, uint32_t(3)); })));
{ double i_64362 = 0.0;
for (; (i_64362 < 6.0); (i_64362 = (i_64362 + 1.0))) {
{
double G17_64363 = (70.0 + (40.0 * num(({ const Value t138368[] = {Value(43.0), Value(i_64362)}; call(G.hash_259, undefined, t138368, uint32_t(2)); })))); const Value t138372 = listOf(({ const Value t138369[] = {({ const Value t138370[] = {Value(42.0), Value(i_64362)}; call(G.hash_259, undefined, t138370, uint32_t(2)); }), Value(G17_64363), ({ Value t138371 = get(self, NM(78), SITE(94466)); add(t138371, get(self, NM(1229), SITE(94467))); })}; call(G.pass_1725, undefined, t138369, uint32_t(3)); })); Value d_64364 = element(t138372, 0.0); Value j_64365 = element(t138372, 1.0); double X_64366 = (num(d_64364) - (G17_64363 * 0.4)); double z_64367 = (24.0 + (18.0 * num(({ const Value t138373[] = {Value(41.0), Value(i_64362), j_64365}; call(G.hash_259, undefined, t138373, uint32_t(3)); })))); double m3_64368 = (num(f3_64257) / num(add(Value(z_64367), dz_64258))); Value q3_64369 = ({ const Value t138374[] = {Value(44.0), Value(i_64362), j_64365}; call(G.hash_259, undefined, t138374, uint32_t(3)); });
(void)({ Value t138378 = add(get(A3_64249, NM(1224), SITE(94468)), Value((X_64366 * m3_64368))); Value t138379 = ({ const Value t138375[] = {({ Value t138376 = add(get(here3_64256, NM(42), SITE(94469)), Value(0.3)); add(t138376, Value((0.5 * num(q3_64369)))); }), Value(z_64367)}; call(PY_64263, undefined, t138375, uint32_t(2)); }); double t138380 = ((7.0 + (11.0 * num(q3_64369))) * m3_64368); f1852(c2_64250, t138378, t138379, Value(t138380), Value(((0.6 + (0.8 * num(({ const Value t138377[] = {Value(45.0), Value(i_64362), j_64365}; call(G.hash_259, undefined, t138377, uint32_t(3)); })))) * m3_64368)), col_64360, Value((0.5 * a22_64361))); });
}
} }
}
}
}
}
return undefined;
}
// litter 53883
Value w10180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64487 = c[0]; Value A3_64488 = c[1]; 
const Value t138548 = K_64487; needObject(t138548); Value c2_64489 = get(t138548, NM(159), SITE(94591)); Value css12_64490 = get(t138548, NM(262), SITE(94592)); Value L3_64491 = get(t138548, NM(191), SITE(94593)); Value here3_64492 = get(t138548, NM(150), SITE(94594)); Value f3_64493 = get(t138548, NM(201), SITE(94595)); Value dz_64494 = get(t138548, NM(313), SITE(94596)); Value PX_64495 = get(t138548, NM(322), SITE(94597)); Value PY_64496 = get(t138548, NM(323), SITE(94598)); Value world_64497 = get(t138548, NM(149), SITE(94599)); Value box10_64498 = get(t138548, NM(112), SITE(94600)); Value time_64499 = get(t138548, NM(153), SITE(94601)); Value st4_64500 = ({ const Value t138549[] = {Value(std::fabs(num(get(here3_64492, NM(301), SITE(94602))))), Value(7.0), Value(26.0)}; call(G.ease_258, undefined, t138549, uint32_t(3)); });
if ((less(st4_64500, Value(0.03), 0) || (less(get(here3_64492, NM(2983), SITE(94603)), Value(0.4), 1) && less(get(here3_64492, NM(931), SITE(94604)), Value(0.5), 1)))) {
return undefined;
}
Value R4_64501 = ({ Value t138550 = get(K_64487, NM(399), SITE(94605)); element(t138550, get(here3_64492, NM(403), SITE(94606))); }); double green4_64502 = (truthy(get(R4_64501, NM(508), SITE(94608))) ? 0.0 : (1.0 - num(get(K_64487, NM(304), SITE(94607))))); double n3_64503 = Jround(({ double t138551 = ((5.0 + (34.0 * num(st4_64500))) * (0.25 + (0.75 * green4_64502))); (t138551 * num(get(self, NM(936), SITE(94609)))); })); Value cols2_64504 = (less(get(K_64487, NM(308), SITE(94610)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_64503 < 1.0)) {
return undefined;
}
{ double k_64505 = 0.0;
for (; (k_64505 < 3.0); (k_64505 = (k_64505 + 1.0))) {
{
(void)({ const Value t138553 = c2_64489; invoke(t138553, NM(179), SITE(94611), nullptr, uint32_t(0)); });
{ double i_64506 = k_64505;
for (; (i_64506 < n3_64503); (void)(i_64506 = (i_64506 + 3.0))) {
{
double z_64507 = (18.0 + (60.0 * num(({ const Value t138555[] = {Value(51.0), Value(i_64506)}; call(G.hash_259, undefined, t138555, uint32_t(2)); })))); double m3_64508 = (num(f3_64493) / num(add(Value(z_64507), dz_64494))); double W9_64509 = (((num(get(box10_64498, NM(4), SITE(94612))) * (z_64507 + 26.0)) / num(f3_64493)) + 8.0); double X02_64510 = (num(({ Value t138558 = get(K_64487, NM(78), SITE(94613)); add(t138558, Value((({ Value t138557 = get(box10_64498, NM(7), SITE(94614)); (num(t138557) - num(({ const Value t138556[] = {get(K_64487, NM(78), SITE(94615)), Value(1.0)}; call(PX_64495, undefined, t138556, uint32_t(2)); }))); }) / m3_64508))); })) - 4.0); const Value t138563 = listOf(({ const Value t138559[] = {({ const Value t138560[] = {Value(52.0), Value(i_64506)}; call(G.hash_259, undefined, t138560, uint32_t(2)); }), Value(W9_64509), Value((({ Value t138562 = get(self, NM(1229), SITE(94616)); (num(t138562) * (0.75 + (0.3 * num(({ const Value t138561[] = {Value(53.0), Value(i_64506)}; call(G.hash_259, undefined, t138561, uint32_t(2)); }))))); }) + X02_64510))}; call(G.pass_1725, undefined, t138559, uint32_t(3)); })); Value d_64511 = element(t138563, 0.0); Value j_64512 = element(t138563, 1.0); Value x_64513 = ({ const Value t138564[] = {add(Value(X02_64510), d_64511), Value(z_64507)}; call(PX_64495, undefined, t138564, uint32_t(2)); }); double hop2_64514 = std::fabs(std::sin(({ double t138566 = (num(time_64499) * num(add(Value(1.1), ({ const Value t138565[] = {Value(54.0), Value(i_64506)}; call(G.hash_259, undefined, t138565, uint32_t(2)); })))); (t138566 + i_64506); }))); Value y_64515 = ({ const Value t138567[] = {({ Value t138573 = ({ const Value t138568 = world_64497; ({ const Value t138569[] = {({ Value t138570 = get(K_64487, NM(78), SITE(94617)); add(t138570, Value(((num(x_64513) - num(get(A3_64488, NM(1224), SITE(94618)))) / m3_64508))); })}; invoke(t138568, NM(42), SITE(94619), t138569, uint32_t(1)); }); }); add(t138573, Value((hop2_64514 * (0.4 + ({ double t138572 = (5.5 * num(st4_64500)); (t138572 * num(({ const Value t138571[] = {Value(55.0), Value(i_64506), j_64512}; call(G.hash_259, undefined, t138571, uint32_t(3)); }))); }))))); }), Value(z_64507)}; call(PY_64496, undefined, t138567, uint32_t(2)); }); double q2_64516 = ({ double t138575 = (num(time_64499) * (4.0 + (6.0 * num(({ const Value t138574[] = {Value(56.0), Value(i_64506)}; call(G.hash_259, undefined, t138574, uint32_t(2)); }))))); (t138575 + (i_64506 * 1.7)); }); double r_64517 = Jmax(1.0, (0.13 * m3_64508)); double a2_64518 = (std::cos(q2_64516) * r_64517); double b_64519 = (std::sin((q2_64516 * 1.3)) * r_64517);
if (((z_64507 > 27.4) && (z_64507 < 36.6))) {
continue;
}
(void)({ const Value t138576 = c2_64489; ({ const Value t138577[] = {Value((num(x_64513) - a2_64518)), Value((num(y_64515) - b_64519))}; invoke(t138576, NM(186), SITE(94620), t138577, uint32_t(2)); }); });
(void)({ const Value t138578 = c2_64489; ({ const Value t138579[] = {add(x_64513, Value((b_64519 * 0.4))), Value((num(y_64515) - (a2_64518 * 0.4)))}; invoke(t138578, NM(185), SITE(94621), t138579, uint32_t(2)); }); });
(void)({ const Value t138580 = c2_64489; ({ const Value t138581[] = {add(x_64513, Value(a2_64518)), add(y_64515, Value(b_64519))}; invoke(t138580, NM(185), SITE(94622), t138581, uint32_t(2)); }); });
(void)({ const Value t138582 = c2_64489; ({ const Value t138583[] = {Value((num(x_64513) - (b_64519 * 0.4))), add(y_64515, Value((a2_64518 * 0.4)))}; invoke(t138582, NM(185), SITE(94623), t138583, uint32_t(2)); }); });
(void)({ const Value t138584 = c2_64489; invoke(t138584, NM(184), SITE(94624), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t138588 = ({ const Value t138585[] = {({ const Value t138586 = L3_64491; ({ const Value t138587[] = {element(cols2_64504, k_64505)}; invoke(t138586, NM(296), SITE(94625), t138587, uint32_t(1)); }); }), Value(0.9)}; call(css12_64490, undefined, t138585, uint32_t(2)); }); set(c2_64489, NM(27), t138588, SITE(94626)); t138588; });
(void)({ const Value t138589 = c2_64489; invoke(t138589, NM(181), SITE(94627), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// l 54013
Value w10192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64559 = c[0]; Value s2_64560 = c[1]; Value w_64561 = c[2]; 
Value x_64562 = get(self, NM(7), SITE(94679));
(void)({ const Value t138661 = x_64562; invoke(t138661, NM(179), SITE(94680), nullptr, uint32_t(0)); });
(void)({ const Value t138662 = q2_64559; ({ const Value t138663[] = {Value(function(w10193, "", 2, {x_64562}, 2))}; invoke(t138662, NM(21), SITE(94681), t138663, uint32_t(1)); }); });
(void)({ const Value t138664 = self; ({ const Value t138665[] = {s2_64560, w_64561}; invoke(t138664, NM(268), SITE(94682), t138665, uint32_t(2)); }); });
return undefined;
}
// chain 54380
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value p_64723 = c[0]; Value a2_64724 = c[1]; Value b_64725 = c[2]; Value load_64726 = c[3]; 
double n3_64727 = Jmax(2.0, Jround((({ double t139014 = ({ Value t139012 = element(b_64725, 0.0); (num(t139012) - num(element(a2_64724, 0.0))); }); Jhypot(t139014, ({ Value t139013 = element(b_64725, 1.0); (num(t139013) - num(element(a2_64724, 1.0))); })); }) / 0.045)));
{ double i_64728 = 0.0;
for (; (i_64728 < n3_64727); (i_64728 = (i_64728 + 1.0))) {
{
double u_64729 = ((i_64728 + 0.5) / n3_64727); Value X_64730 = ({ const Value t139016[] = {element(a2_64724, 0.0), element(b_64725, 0.0), Value(u_64729)}; call(G.mix6_1738, undefined, t139016, uint32_t(3)); }); Value Y_64731 = ({ const Value t139017[] = {element(a2_64724, 1.0), element(b_64725, 1.0), Value(u_64729)}; call(G.mix6_1738, undefined, t139017, uint32_t(3)); });
(void)({ const Value t139018 = p_64723; ({ const Value t139019[] = {X_64730, Y_64731, Value(0.016), Value(0.0), (truthy(double(i32(i_64728) & i32(1.0))) ? TX(1730) : TX(4385)), Value(0.007)}; invoke(t139018, NM(142), SITE(94892), t139019, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 54733
Value w10279(const Call& c) { (void)c;     Value p2_64892 = c[0]; 
(void)({ const Value t139607 = p2_64892; ({ const Value t139608[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2713)}; invoke(t139607, NM(157), SITE(95217), t139608, uint32_t(5)); }); });
return undefined;
}
// fetchOut 55171
Value w10342(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t139991 = G.asked3_1834; if (!truthy(t139991)) { t139991 = ({ const Value t139994 = ({ const Value t139992 = global(NM(3024), SITE(95427)); ({ const Value t139993[] = {G.shopwrecks_exports_1582}; invoke(t139992, NM(3025), SITE(95428), t139993, uint32_t(1)); }); }); ({ const Value t139995[] = {Value(function(w10343, "", 1, {}, 2))}; invoke(t139994, NM(1255), SITE(95429), t139995, uint32_t(1)); }); }); G.asked3_1834 = t139991; } t139991; });
}
// curve2 56483
Value w10397(const Call& c) { Globals& G = *now_; (void)c;     Value X_65380 = c[0]; Value Y_65381 = c[1]; Value x_65382 = c[2]; 
Value i_65383 = ({ const Value t140510[] = {X_65380, x_65382, G.W4_1890}; call(G.near4_1889, undefined, t140510, uint32_t(3)); }); Value n3_65384 = lengthOf(element(Y_65381, 0.0), SITE(95797)); Value out10_65385 = ({ const Value t140512 = ({ const Value t140511[] = {n3_65384}; construct(global(NM(174), SITE(95798)), t140511, uint32_t(1)); }); ({ const Value t140513[] = {Value(0.0)}; invoke(t140512, NM(181), SITE(95799), t140513, uint32_t(1)); }); });
{ double k_65386 = 0.0;
for (; (k_65386 < 4.0); (k_65386 = (k_65386 + 1.0))) {
{
Value w_65387 = ({ Value t140515 = G.W4_1890; element(t140515, k_65386); }); double j_65388 = ({ double t140516 = (num(i_65383) - 1.0); (t140516 + k_65386); });
if (truthy(w_65387)) {
{ double e_65389 = 0.0;
for (; less(Value(e_65389), n3_65384, 0); (e_65389 = (e_65389 + 1.0))) {
(void)({ const Value t140518 = out10_65385; const Value t140519 = Value(e_65389); const Value t140520 = element(t140518, t140519); const Value t140521 = add(t140520, Value((num(w_65387) * num(({ Value t140522 = element(Y_65381, j_65388); element(t140522, e_65389); }))))); put(t140518, t140519, t140521); t140521; });
} }
}
}
} }
return out10_65385;
}
// old 57069
Value w10434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65493 = c[0]; 
Value a2_65494 = get(e_65493, NM(2545), SITE(95930)); Value b_65495 = get(self, NM(2545), SITE(95931));
{ double i_65496 = 0.0;
for (; ({ double t140768 = i_65496; less(Value(t140768), lengthOf(b_65495, SITE(95932)), 0); }); (i_65496 = (i_65496 + 1.0))) {
if (((({ Value t140769 = element(a2_65494, i_65496); (num(t140769) - num(element(b_65495, i_65496))); }) > 1.2) || (({ Value t140770 = element(b_65495, i_65496); (num(t140770) - num(element(a2_65494, i_65496))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t140771 = get(e_65493, NM(264), SITE(95933)); (num(t140771) / num(get(e_65493, NM(3031), SITE(95934)))); }) - 1.0)) > 0.012));
}
// spread 57998
Value w10507(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_65987 = c[0]; Value i_65988 = c[1]; Value k_65989 = c[2]; 
Value a2_65990 = ({ Value t141793 = ({ double t141791 = (num(i_65988) * 0.6180339887); add(Value(t141791), ({ const Value t141790[] = {seed2_65987, Value(966.0), k_65989}; call(G.hash_259, undefined, t141790, uint32_t(3)); })); }); add(t141793, Value((0.07 * (num(({ const Value t141792[] = {seed2_65987, Value(967.0), i_65988}; call(G.hash_259, undefined, t141792, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_65990) - std::floor(num(a2_65990))));
}
// function 63161
Value w10557(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_66383 = c.fn->held_()[0]; const Value i_66378 = c.fn->held_()[1]; const Value ups_66382 = c.fn->held_()[2];  const Value t142858 = listOf(c[0]); Value a2_66385 = element(t142858, 0.0); Value b_66386 = element(t142858, 1.0); Value e_66387 = c[1]; 
(void)({ const Value t142859 = hill2_66383; ({ const Value t142860[] = {listed({a2_66385, add(b_66386, Value((6.0 * (num(({ const Value t142861[] = {get(i_66378, NM(136), SITE(97182)), add(Value(30.0), e_66387)}; call(G.hash_259, undefined, t142861, uint32_t(2)); })) - 0.5))))})}; invoke(t142859, NM(2), SITE(97183), t142860, uint32_t(1)); }); });
Value n3_66388 = element(ups_66382, add(e_66387, Value(1.0)));
if (truthy(n3_66388)) {
for (Walk t142862(listed({Value(0.33), Value(0.67)})); t142862.next();) { Value u_66389 = t142862.now();
(void)({ const Value t142863 = hill2_66383; ({ const Value t142864[] = {listed({({ const Value t142865[] = {a2_66385, element(n3_66388, 0.0), u_66389}; call(G.mix3_256, undefined, t142865, uint32_t(3)); }), ({ Value t142869 = ({ const Value t142866[] = {b_66386, element(n3_66388, 1.0), u_66389}; call(G.mix3_256, undefined, t142866, uint32_t(3)); }); add(t142869, Value(({ double t142868 = (less(e_66387, Value(3.0), 1) ? 16.0 : 5.0); (t142868 * (num(({ const Value t142867[] = {get(i_66378, NM(136), SITE(97184)), add(Value(50.0), e_66387), Value(double(i32((num(u_66389) * 9.0)) | i32(0.0)))}; call(G.hash_259, undefined, t142867, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t142863, NM(2), SITE(97185), t142864, uint32_t(1)); }); });
}
}
return undefined;
}
// room2 63516
Value w10590(const Call& c) { (void)c;     Value K_66613 = c[0]; Value X_66614 = c[1]; Value wide4_66615 = c[2]; 
return ({ const Value t143465 = get(K_66613, NM(217), SITE(97590)); ({ const Value t143466[] = {Value(function(w10591, "", 1, {X_66614, wide4_66615}, 2))}; invoke(t143465, NM(56), SITE(97591), t143466, uint32_t(1)); }); });
}
// overlift 63743
Value w10616(const Call& c) { Globals& G = *now_; (void)c;     Value K_66730 = c[0]; Value i_66731 = c[1]; 
(void)({ const Value t143828[] = {K_66730, i_66731, Value(100.0), Value(940.0)}; call(G.lift_2048, undefined, t143828, uint32_t(4)); });
return undefined;
}
// function 64480
Value w10705(const Call& c) { (void)c;     Value e_67092 = c[0]; 
return Value((less(get(e_67092, NM(358), SITE(98241)), Value(250.0), 1) && less(get(e_67092, NM(358), SITE(98242)), Value(300.0), 0)));
}
// function 64499
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value e_67096 = c[0]; 
return ({ const Value t144502 = ({ const Value t144501[] = {e_67096}; call(G.open3_2094, undefined, t144501, uint32_t(1)); }); !truthy(t144502) ? t144502 : Value(less(get(get(e_67096, NM(150), SITE(98243)), NM(42), SITE(98244)), Value(1450.0), 1)); });
}
// heap2 64553
Value w10721(const Call& c) { (void)c;     Value P15_67126 = c[0]; Value a2_67127 = c[1]; Value b_67128 = c[2]; Value n3_67129 = c[3]; Value r_67130 = c[4]; Value cols2_67131 = c[5]; 
{ double e_67132 = 0.0;
for (; less(Value(e_67132), n3_67129, 0); (e_67132 = (e_67132 + 1.0))) {
(void)({ const Value t144541 = P15_67126; ({ const Value t144542[] = {({ Value t144543 = add(a2_67127, Value(((Jmod(e_67132, 5.0) * num(r_67130)) * 1.9))); add(t144543, Value(((double(i32((e_67132 / 5.0)) | i32(0.0)) * num(r_67130)) * 0.9))); }), add(b_67128, Value(((double(i32((e_67132 / 5.0)) | i32(0.0)) * num(r_67130)) * 1.6))), r_67130, element(cols2_67131, ({ double t144544 = e_67132; Jmod(t144544, num(lengthOf(cols2_67131, SITE(98279)))); })), Value(false)}; invoke(t144541, NM(261), SITE(98280), t144542, uint32_t(5)); }); });
} }
return undefined;
}
// bathing 64678
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value K_67204 = c[0]; Value q2_67205 = c[1]; Value T5_67206 = c[2]; 
if ((!less(get(get(K_67204, NM(150), SITE(98359)), NM(134), SITE(98360)), Value(20.0), 1) || !truthy(({ const Value t144697[] = {K_67204}; call(G.out4_2108, undefined, t144697, uint32_t(1)); })))) {
return undefined;
}
Value P15_67207 = f139(K_67204, T5_67206, undefined);
(void)({ const Value t144698 = P15_67207; ({ const Value t144699[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t144698, NM(112), SITE(98361), t144699, uint32_t(5)); }); });
{ double e_67208 = 0.0;
for (; (e_67208 < 4.0); (e_67208 = (e_67208 + 1.0))) {
{
(void)({ const Value t144701 = P15_67207; ({ const Value t144702[] = {Value(((-4.6) + (e_67208 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t144703 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t144703, e_67208); }), Value(false)}; invoke(t144701, NM(112), SITE(98362), t144702, uint32_t(6)); }); });
if (less(({ const Value t144704 = T5_67206; ({ const Value t144705[] = {Value(e_67208)}; invoke(t144704, NM(157), SITE(98363), t144705, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_67209 = (truthy(double(i32(e_67208) & i32(1.0))) ? 1.0 : (-1.0)); double a2_67210 = ((-3.6) + (e_67208 * 2.2)); Value col_67211 = ({ Value t144706 = listed({TX(6711), TX(7521), TX(7522), TX(7523)}); element(t144706, e_67208); });
(void)({ const Value t144707 = K_67204; ({ const Value t144708[] = {add(get(q2_67205, NM(78), SITE(98364)), Value(a2_67210)), get(q2_67205, NM(138), SITE(98365)), ({ Obj* t144709 = object(6); copyInto(t144709, ({ const Value t144710 = K_67204; ({ const Value t144711[] = {({ Value t144712 = get(q2_67205, NM(140), SITE(98366)); add(t144712, Value(e_67208)); })}; invoke(t144710, NM(378), SITE(98367), t144711, uint32_t(1)); }); })); t144709->put(NM(143), TX(969)); t144709->put(NM(91), (truthy(Jmod(e_67208, 3.0)) ? col_67211 : TX(393))); t144709->put(NM(97), TX(393)); t144709->put(NM(89), TX(393)); t144709->put(NM(144), Value(d_67209)); Value{t144709}; })}; invoke(t144707, NM(156), SITE(98368), t144708, uint32_t(3)); }); });
if ((Jmod(e_67208, 3.0) == 0.0)) {
(void)({ const Value t144713 = P15_67207; ({ const Value t144714[] = {Value(Jmin((a2_67210 - (d_67209 * 0.11)), (a2_67210 + (d_67209 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t144715 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t144715, e_67208); }), Value(false)}; invoke(t144713, NM(112), SITE(98369), t144714, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t144716[] = {P15_67207, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2112, undefined, t144716, uint32_t(5)); });
return undefined;
}
// iceposts 64832
Value w10748(const Call& c) { Globals& G = *now_; (void)c;     Value K_67289 = c[0]; Value q2_67290 = c[1]; Value T5_67291 = c[2]; 
Value P15_67292 = f139(K_67289, T5_67291, undefined);
(void)({ const Value t144903 = listed({listed({TX(7536), Value((-8.0))}), listed({TX(7537), Value(0.0)}), listed({TX(7538), Value(8.0)})}); ({ const Value t144904[] = {Value(function(w10749, "", 1, {P15_67292}, 2))}; invoke(t144903, NM(21), SITE(98482), t144904, uint32_t(1)); }); });
if (truthy(({ const Value t144905[] = {K_67289}; call(G.out4_2108, undefined, t144905, uint32_t(1)); }))) {
{
(void)({ const Value t144906[] = {K_67289, q2_67290, Value(2.0), made(SHAPE(214), {Value((-1.0)), TX(81)})}; call(G.one3_2111, undefined, t144906, uint32_t(4)); });
(void)({ const Value t144907[] = {K_67289, q2_67290, Value(3.0), made(SHAPE(214), {Value((-1.0)), TX(718)}), Value(1.0)}; call(G.one3_2111, undefined, t144907, uint32_t(5)); });
}
}
return undefined;
}
// flick 65537
Value w10818(const Call& c) { Globals& G = *now_; (void)c;     Value K_67573 = c[0]; Value id_67574 = c[1]; 
if (less(({ const Value t145549[] = {id_67574, Value(3.0)}; call(G.hash_259, undefined, t145549, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_67575 = ({ double t145550 = (num(get(K_67573, NM(153), SITE(98884))) * 1.1); (t145550 + (num(id_67574) * 7.0)); }); double n3_67576 = std::floor((t_67575 * 9.0));
return Value(((less(({ const Value t145551[] = {id_67574, Value(5.0), Value((t_67575 * 0.4))}; call(G.noise_260, undefined, t145551, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t145552[] = {id_67574, Value(6.0), Value(n3_67576)}; call(G.hash_259, undefined, t145552, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// stall 66861
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_68248 = c[0]; Value q2_68249 = c[1]; Value T5_68250 = c[2]; 
Value P15_68251 = ({ const Value t147566[] = {K_68248, q2_68249, T5_68250}; call(G.straight_2181, undefined, t147566, uint32_t(3)); }); Value wood4_68252 = ({ const Value t147567 = T5_68250; ({ const Value t147568[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147567, NM(181), SITE(100135), t147568, uint32_t(1)); }); });
(void)({ const Value t147569 = P15_68251; ({ const Value t147570[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_68252, Value(Jmax(1.5, (0.09 * num(get(T5_68250, NM(264), SITE(100136))))))}; invoke(t147569, NM(275), SITE(100137), t147570, uint32_t(3)); }); });
(void)({ const Value t147571 = P15_68251; ({ const Value t147572[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t147573 = T5_68250; ({ const Value t147574[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t147573, NM(181), SITE(100138), t147574, uint32_t(1)); }); })}; invoke(t147571, NM(274), SITE(100139), t147572, uint32_t(2)); }); });
(void)({ const Value t147575 = P15_68251; ({ const Value t147576[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_68252}; invoke(t147575, NM(112), SITE(100140), t147576, uint32_t(5)); }); });
{ double e_68253 = 0.0;
for (; (e_68253 < 5.0); (e_68253 = (e_68253 + 1.0))) {
(void)({ const Value t147578 = P15_68251; ({ const Value t147579[] = {Value(((-2.0) + (e_68253 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t147580 = T5_68250; ({ const Value t147581[] = {({ Value t147582 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t147582, Jmod(e_68253, 3.0)); })}; invoke(t147580, NM(181), SITE(100141), t147581, uint32_t(1)); }); }), Value(false)}; invoke(t147578, NM(112), SITE(100142), t147579, uint32_t(6)); }); });
} }
{ double e_68254 = 0.0;
for (; (e_68254 < 9.0); (e_68254 = (e_68254 + 1.0))) {
(void)({ const Value t147584 = P15_68251; ({ const Value t147585[] = {Value(((-1.9) + (e_68254 * 0.46))), Value(0.86), Value(0.06), ({ const Value t147586 = T5_68250; ({ const Value t147587[] = {(truthy(double(i32(e_68254) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t147586, NM(181), SITE(100143), t147587, uint32_t(1)); }); })}; invoke(t147584, NM(261), SITE(100144), t147585, uint32_t(4)); }); });
} }
(void)({ const Value t147588 = P15_68251; ({ const Value t147589[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t147590 = T5_68250; ({ const Value t147591[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t147590, NM(181), SITE(100145), t147591, uint32_t(1)); }); })}; invoke(t147588, NM(112), SITE(100146), t147589, uint32_t(5)); }); });
(void)({ const Value t147592 = P15_68251; ({ const Value t147593[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t147594 = T5_68250; ({ const Value t147595[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t147594, NM(181), SITE(100147), t147595, uint32_t(1)); }); }), Value(1.2)}; invoke(t147592, NM(275), SITE(100148), t147593, uint32_t(3)); }); });
(void)({ const Value t147596 = K_68248; ({ const Value t147597[] = {Value((num(get(q2_68249, NM(78), SITE(100149))) - 1.2)), add(get(q2_68249, NM(138), SITE(100150)), Value(0.5)), ({ Obj* t147598 = object(4); copyInto(t147598, ({ const Value t147599 = K_68248; ({ const Value t147600[] = {get(q2_68249, NM(140), SITE(100151))}; invoke(t147599, NM(378), SITE(100152), t147600, uint32_t(1)); }); })); t147598->put(NM(161), TX(543)); t147598->put(NM(143), TX(969)); t147598->put(NM(581), TX(1033)); Value{t147598}; })}; invoke(t147596, NM(156), SITE(100153), t147597, uint32_t(3)); }); });
if (less(({ const Value t147601 = T5_68250; ({ const Value t147602[] = {Value(1.0)}; invoke(t147601, NM(157), SITE(100154), t147602, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147603 = K_68248; ({ const Value t147604[] = {add(get(q2_68249, NM(78), SITE(100155)), Value(3.4)), Value((num(get(q2_68249, NM(138), SITE(100156))) - 0.4)), ({ Obj* t147605 = object(3); copyInto(t147605, ({ const Value t147606 = K_68248; ({ const Value t147607[] = {add(get(q2_68249, NM(140), SITE(100157)), Value(9.0))}; invoke(t147606, NM(378), SITE(100158), t147607, uint32_t(1)); }); })); t147605->put(NM(144), Value((-1.0))); t147605->put(NM(58), TX(718)); Value{t147605}; })}; invoke(t147603, NM(156), SITE(100159), t147604, uint32_t(3)); }); });
}
return undefined;
}
// needle 69598
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value K_69219 = c[0]; Value i_69220 = c[1]; Value T5_69221 = c[2]; 
double g_69222 = Jmin(1.0, ((158.0 / num(get(T5_69221, NM(264), SITE(101283)))) / 260.0)); Value P15_69223 = ({ const Value t149561[] = {K_69219, T5_69221, made(SHAPE(850), {Value(g_69222)})}; call(G.kit3_2296, undefined, t149561, uint32_t(3)); }); Value q2_69224 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t149562 = P15_69223; ({ const Value t149563[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_69224}; invoke(t149562, NM(274), SITE(101284), t149563, uint32_t(2)); }); });
(void)({ const Value t149564 = P15_69223; ({ const Value t149565[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t149564, NM(279), SITE(101285), t149565, uint32_t(2)); }); });
(void)({ const Value t149566 = P15_69223; ({ const Value t149567[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t149566, NM(275), SITE(101286), t149567, uint32_t(3)); }); });
(void)({ const Value t149568 = P15_69223; ({ const Value t149569[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t149568, NM(274), SITE(101287), t149569, uint32_t(2)); }); });
(void)({ const Value t149570 = P15_69223; ({ const Value t149571[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_69220, NM(136), SITE(101288)), made(SHAPE(451), {Value(1.0), Value(0.95)})}; invoke(t149570, NM(283), SITE(101289), t149571, uint32_t(10)); }); });
(void)({ const Value t149572 = P15_69223; ({ const Value t149573[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_69224}; invoke(t149572, NM(274), SITE(101290), t149573, uint32_t(2)); }); });
if (less(get(get(K_69219, NM(191), SITE(101291)), NM(223), SITE(101292)), Value(0.02), 1)) {
{
Value C6_69225 = ({ const Value t149574[] = {K_69219, Value(3.0), Value(18.0)}; call(G.hue2_2230, undefined, t149574, uint32_t(3)); });
(void)({ const Value t149575 = P15_69223; ({ const Value t149576[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t149577 = K_69219; ({ const Value t149578[] = {C6_69225, Value((0.9 * num(get(get(K_69219, NM(191), SITE(101293)), NM(223), SITE(101294)))))}; invoke(t149577, NM(262), SITE(101295), t149578, uint32_t(2)); }); }), Value(2.0)}; invoke(t149575, NM(275), SITE(101296), t149576, uint32_t(3)); }); });
(void)({ const Value t149579 = P15_69223; ({ const Value t149580[] = {Value(0.0), Value(218.0), Value(46.0), C6_69225, Value(0.24)}; invoke(t149579, NM(288), SITE(101297), t149580, uint32_t(5)); }); });
}
}
(void)({ const Value t149581 = P15_69223; ({ const Value t149582[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t149581, NM(286), SITE(101298), t149582, uint32_t(5)); }); });
return undefined;
}
// shorehouses 70123
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value K_69496 = c[0]; Value i_69497 = c[1]; Value T5_69498 = c[2]; 
Value o_69499 = ({ const Value t150438[] = {K_69496, i_69497, T5_69498, Value(16.0)}; call(G.across_2018, undefined, t150438, uint32_t(4)); });
if (!truthy(o_69499)) {
return undefined;
}
Value P15_69500 = ({ const Value t150439[] = {K_69496, get(o_69499, NM(561), SITE(101856)), made(SHAPE(850), {Value(Jmax(1.0, (0.9 / num(get(get(o_69499, NM(561), SITE(101857)), NM(264), SITE(101858))))))})}; call(G.kit3_2296, undefined, t150439, uint32_t(3)); });
{ double e_69501 = 0.0;
for (; (e_69501 < 13.0); (e_69501 = (e_69501 + 1.0))) {
(void)({ const Value t150441 = P15_69500; ({ const Value t150442[] = {Value(((-70.0) + (e_69501 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t150443[] = {get(i_69497, NM(136), SITE(101859)), Value(e_69501), Value(8.0)}; call(G.hash_259, undefined, t150443, uint32_t(3)); }))))), TX(119), Value(e_69501)}; invoke(t150441, NM(290), SITE(101860), t150442, uint32_t(5)); }); });
} }
{ double e_69502 = 0.0;
for (; (e_69502 < 4.0); (e_69502 = (e_69502 + 1.0))) {
{
double a2_69503 = ({ double t150446 = ((-58.0) + (e_69502 * 32.0)); (t150446 + (8.0 * num(({ const Value t150445[] = {get(i_69497, NM(136), SITE(101861)), Value(e_69502)}; call(G.hash_259, undefined, t150445, uint32_t(2)); })))); }); double w_69504 = (13.0 + (6.0 * num(({ const Value t150447[] = {get(i_69497, NM(136), SITE(101862)), Value(e_69502), Value(1.0)}; call(G.hash_259, undefined, t150447, uint32_t(3)); })))); Value q2_69505 = ({ Value t150449 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t150449, Jmod(num(({ double t150448 = e_69502; add(Value(t150448), get(i_69497, NM(136), SITE(101863))); })), 4.0)); });
(void)({ const Value t150450 = P15_69500; ({ const Value t150451[] = {Value(a2_69503), Value((-1.0)), Value(w_69504), Value(6.4), Value((w_69504 * 0.36)), q2_69505, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t150450, NM(282), SITE(101864), t150451, uint32_t(8)); }); });
(void)({ const Value t150452 = P15_69500; ({ const Value t150453[] = {listed({listed({Value((a2_69503 + (w_69504 * 0.3))), Value(0.0)}), listed({Value((a2_69503 + (w_69504 * 0.3))), Value(6.0)}), listed({Value((a2_69503 + (w_69504 / 2.0))), Value((6.0 + (w_69504 * 0.2)))}), listed({Value((a2_69503 + (w_69504 * 0.7))), Value(6.0)}), listed({Value((a2_69503 + (w_69504 * 0.7))), Value(0.0)})}), ({ const Value t150454 = K_69496; ({ const Value t150455[] = {({ const Value t150456 = K_69496; ({ const Value t150457[] = {({ const Value t150458 = get(K_69496, NM(191), SITE(101865)); ({ const Value t150459[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t150458, NM(296), SITE(101866), t150459, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t150460 = get(K_69496, NM(191), SITE(101867)); ({ const Value t150461[] = {({ const Value t150462[] = {get(i_69497, NM(136), SITE(101868)), Value(e_69502), Value(5.0)}; call(G.hash_259, undefined, t150462, uint32_t(3)); }), ({ const Value t150463[] = {get(i_69497, NM(136), SITE(101869)), Value(e_69502), Value(6.0)}; call(G.hash_259, undefined, t150463, uint32_t(3)); })}; invoke(t150460, NM(298), SITE(101870), t150461, uint32_t(2)); }); }))))}; invoke(t150456, NM(263), SITE(101871), t150457, uint32_t(3)); }); })}; invoke(t150454, NM(262), SITE(101872), t150455, uint32_t(1)); }); })}; invoke(t150452, NM(274), SITE(101873), t150453, uint32_t(2)); }); });
(void)({ const Value t150464 = P15_69500; ({ const Value t150465[] = {Value((a2_69503 + (w_69504 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150464, NM(112), SITE(101874), t150465, uint32_t(5)); }); });
(void)({ const Value t150466 = P15_69500; ({ const Value t150467[] = {Value(((a2_69503 + (w_69504 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150466, NM(112), SITE(101875), t150467, uint32_t(5)); }); });
}
} }
(void)({ const Value t150468[] = {K_69496, P15_69500, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_470, undefined, t150468, uint32_t(6)); });
return undefined;
}
// function 70517
Value w11232(const Call& c) { (void)c;   const Value K_69747 = c.fn->held_()[0]; const Value i_69748 = c.fn->held_()[1];  Value X_69758 = c[0]; 
return ({ const Value t151178 = get(K_69747, NM(79), SITE(102254)); ({ const Value t151179[] = {X_69758, Value((num(get(i_69748, NM(138), SITE(102255))) - 1.0))}; invoke(t151178, NM(54), SITE(102256), t151179, uint32_t(2)); }); });
}
// umbrella3 70670
Value w11255(const Call& c) { (void)c;     Value P15_69876 = c[0]; Value a2_69877 = c[1]; Value h4_69878 = c[2]; Value w_69879 = c[3]; Value q2_69880 = c[4]; 
(void)({ const Value t151451 = P15_69876; ({ const Value t151452[] = {listed({listed({listed({a2_69877, Value(0.0)}), listed({a2_69877, h4_69878})})}), get(P15_69876, NM(268), SITE(102463)), Value(1.0)}; invoke(t151451, NM(275), SITE(102464), t151452, uint32_t(3)); }); });
(void)({ const Value t151453 = P15_69876; ({ const Value t151454[] = {listed({listed({Value((num(a2_69877) - num(w_69879))), Value((num(h4_69878) - 0.5))}), listed({Value((num(a2_69877) - (num(w_69879) * 0.5))), Value((num(h4_69878) - 0.05))}), listed({a2_69877, add(h4_69878, Value(0.15))}), listed({add(a2_69877, Value((num(w_69879) * 0.5))), Value((num(h4_69878) - 0.05))}), listed({add(a2_69877, w_69879), Value((num(h4_69878) - 0.5))})}), q2_69880}; invoke(t151453, NM(274), SITE(102465), t151454, uint32_t(2)); }); });
return undefined;
}
// muledeer 71288
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_70253 = c[0]; Value q2_70254 = c[1]; Value T5_70255 = c[2]; 
(void)({ const Value t152363[] = {K_70253, q2_70254, (less(({ const Value t152364 = T5_70255; ({ const Value t152365[] = {Value(2.0)}; invoke(t152364, NM(157), SITE(103034), t152365, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1919) : TX(1918)), Value((2.0 + double(i32((num(({ const Value t152366 = T5_70255; ({ const Value t152367[] = {Value(1.0)}; invoke(t152366, NM(157), SITE(103035), t152367, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1744), {TX(1918), listed({TX(7946), TX(7977)}), Value(0.86)})}; call(G.flock_2332, undefined, t152363, uint32_t(6)); });
return undefined;
}
// digteam 71605
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_70455 = c[0]; Value q2_70456 = c[1]; Value T5_70457 = c[2]; 
Value P15_70458 = f139(K_70455, T5_70457, undefined);
(void)({ const Value t152854 = P15_70458; ({ const Value t152855[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t152854, NM(274), SITE(103337), t152855, uint32_t(2)); }); });
(void)({ const Value t152856 = P15_70458; ({ const Value t152857[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T5_70457, NM(264), SITE(103338))))))}; invoke(t152856, NM(275), SITE(103339), t152857, uint32_t(3)); }); });
(void)({ const Value t152858 = P15_70458; ({ const Value t152859[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t152858, NM(277), SITE(103340), t152859, uint32_t(5)); }); });
(void)({ const Value t152860[] = {P15_70458, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2329, undefined, t152860, uint32_t(5)); });
(void)({ const Value t152861[] = {K_70455, q2_70456, Value((-2.4)), made(SHAPE(1346), {TX(719), Value(1.0), Value(2.0), TX(6749)})}; call(G.one4_2322, undefined, t152861, uint32_t(4)); });
(void)({ const Value t152862[] = {K_70455, q2_70456, Value(2.8), made(SHAPE(1346), {TX(719), Value((-1.0)), Value(2.0), TX(6749)}), Value(1.0)}; call(G.one4_2322, undefined, t152862, uint32_t(5)); });
(void)({ const Value t152863[] = {K_70455, q2_70456, Value(5.4), made(SHAPE(214), {Value((-1.0)), TX(717)}), Value(2.0)}; call(G.one4_2322, undefined, t152863, uint32_t(5)); });
return undefined;
}
// cars3 71868
Value w11396(const Call& c) { (void)c;     Value K_70631 = c[0]; Value i_70632 = c[1]; Value z_70633 = c[2]; Value l_70634 = c[3]; 
for (Walk t153308(l_70634); t153308.next();) { const Value t153309 = listOf(t153308.now()); Value d_70635 = element(t153309, 0.0); Value k_70636 = element(t153309, 1.0); Value paint4_70637 = element(t153309, 2.0); Value t153310 = element(t153309, 3.0); if (t153310.undef()) t153310 = Value(1.0); Value dir_70638 = t153310; Value t153311 = element(t153309, 4.0); if (t153311.undef()) t153311 = Value(4.7); Value len2_70639 = t153311;
(void)({ const Value t153312 = K_70631; ({ const Value t153313[] = {made(SHAPE(461), {k_70636, add(get(i_70632, NM(78), SITE(103643)), d_70635), dir_70638, Value(0.0), len2_70639, paint4_70637, Value(0.0), Value(1.0), Value(true)}), z_70633, Value(function(w11397, "", 1, {z_70633, K_70631}, 2))}; invoke(t153312, NM(1510), SITE(103644), t153313, uint32_t(3)); }); });
}
return undefined;
}
// function 72301
Value w11431(const Call& c) { (void)c;     Value __70911 = c[0]; Value e_70912 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_70912) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_70912) * 4.0))), Value(1.9)})});
}
// oldtower 72305
Value w11432(const Call& c) { Globals& G = *now_; (void)c;     Value K_70913 = c[0]; Value i_70914 = c[1]; Value T5_70915 = c[2]; 
Value P15_70916 = ({ const Value t154113[] = {K_70913, T5_70915}; call(G.kit4_2338, undefined, t154113, uint32_t(2)); }); double H6_70917 = 92.0; Value d_70918 = get(get(K_70913, NM(191), SITE(104107)), NM(223), SITE(104108)); Value C6_70919 = ({ Value t154115 = G.NEON2_2141; element(t154115, ({ Value t154114 = G.COLS2_2174; element(t154114, Jmod(num(get(i_70914, NM(136), SITE(104109))), 6.0)); })); });
(void)({ const Value t154116 = P15_70916; ({ const Value t154117[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_70917 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t154116, NM(112), SITE(104110), t154117, uint32_t(5)); }); });
(void)({ const Value t154118 = P15_70916; ({ const Value t154119[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_70914, NM(136), SITE(104111))}; invoke(t154118, NM(283), SITE(104112), t154119, uint32_t(9)); }); });
(void)({ const Value t154120 = P15_70916; ({ const Value t154121[] = {Value((-16.0)), Value((H6_70917 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t154120, NM(112), SITE(104113), t154121, uint32_t(5)); }); });
(void)({ const Value t154122[] = {K_70913, P15_70916, ({ Value t154123 = listed({TX(8044), TX(8045), TX(8046)}); element(t154123, Jmod(num(get(i_70914, NM(136), SITE(104114))), 3.0)); }), Value(0.0), Value((H6_70917 + 1.4)), Value(5.2), C6_70919}; call(G.word2_2345, undefined, t154122, uint32_t(7)); });
(void)({ const Value t154124[] = {K_70913, P15_70916, listed({listed({listed({Value((-16.0)), Value((H6_70917 + 8.0))}), listed({Value(16.0), Value((H6_70917 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_70917 - 1.0))}), listed({Value(16.0), Value((H6_70917 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_70917 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_70917 - 1.0))})})}), C6_70919, Value(1.8)}; call(G.tube3_2146, undefined, t154124, uint32_t(5)); });
(void)({ const Value t154125[] = {K_70913, P15_70916, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_70917)}), listed({Value(15.0), Value(H6_70917)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2343, undefined, t154125, uint32_t(5)); });
(void)({ const Value t154126 = P15_70916; ({ const Value t154127[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t154126, NM(112), SITE(104115), t154127, uint32_t(5)); }); });
{ double e_70920 = 0.0;
for (; (e_70920 < 4.0); (e_70920 = (e_70920 + 1.0))) {
(void)({ const Value t154129[] = {K_70913, P15_70916, Value((-39.0)), Value((1.6 + (e_70920 * 1.7))), Value(39.0), Value((1.6 + (e_70920 * 1.7))), Value(34.0), (truthy(double(i32(e_70920) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2344, undefined, t154129, uint32_t(9)); });
} }
(void)({ const Value t154130 = P15_70916; ({ const Value t154131[] = {Value(0.0), Value((H6_70917 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t154130, NM(286), SITE(104116), t154131, uint32_t(5)); }); });
if (less(d_70918, Value(0.02), 1)) {
(void)({ const Value t154132 = P15_70916; ({ const Value t154133[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_459, Value(0.3)}; invoke(t154132, NM(288), SITE(104117), t154133, uint32_t(5)); }); });
}
return undefined;
}
// function 73382
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71346 = c[0]; 
return ({ const Value t154825[] = {add(s2_71346, Value(20.0)), made(SHAPE(1768), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2380, undefined, t154825, uint32_t(2)); });
}
// function 73382
Value w11519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71347 = c[0]; 
return ({ const Value t154827[] = {add(s2_71347, Value(40.0)), made(SHAPE(1769), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2380, undefined, t154827, uint32_t(2)); });
}
// function 73980
Value w11621(const Call& c) { (void)c;   const Value K_71739 = c.fn->held_()[0]; const Value q2_71740 = c.fn->held_()[1];   
(void)({ const Value t155592 = K_71739; ({ const Value t155593[] = {add(get(q2_71740, NM(78), SITE(104890)), Value(7.0)), get(q2_71740, NM(138), SITE(104891)), ({ Obj* t155594 = object(4); copyInto(t155594, ({ const Value t155595 = K_71739; ({ const Value t155596[] = {get(q2_71740, NM(140), SITE(104892))}; invoke(t155595, NM(378), SITE(104893), t155596, uint32_t(1)); }); })); t155594->put(NM(163), Value(0.74)); t155594->put(NM(58), TX(1038)); t155594->put(NM(144), Value((-1.0))); Value{t155594}; })}; invoke(t155592, NM(156), SITE(104894), t155593, uint32_t(3)); }); });
return undefined;
}
// bend3 74186
Value f11649(Value l_71883) { 
Value o_71884 = listed({element(l_71883, 0.0)});
const Value t156138 = listOf(element(l_71883, 0.0)); Value x_71885 = element(t156138, 0.0); Value y_71886 = element(t156138, 1.0);
for (Walk t156139(({ const Value t156141 = l_71883; ({ const Value t156142[] = {Value(1.0)}; invoke(t156141, NM(231), SITE(105225), t156142, uint32_t(1)); }); })); t156139.next();) { const Value t156140 = listOf(t156139.now()); Value a2_71887 = element(t156140, 0.0); Value b_71888 = element(t156140, 1.0); Value e_71889 = element(t156140, 2.0); Value g_71890 = element(t156140, 3.0);
{
{ double i_71891 = 1.0;
for (; (i_71891 < 7.0); (i_71891 = (i_71891 + 1.0))) {
{
double u_71892 = (i_71891 / 6.0); double w_71893 = (1.0 - u_71892);
(void)({ const Value t156144 = o_71884; ({ const Value t156145[] = {listed({Value(({ double t156147 = ({ double t156146 = ((w_71893 * w_71893) * num(x_71885)); (t156146 + (((2.0 * w_71893) * u_71892) * num(a2_71887))); }); (t156147 + ((u_71892 * u_71892) * num(e_71889))); })), Value(({ double t156149 = ({ double t156148 = ((w_71893 * w_71893) * num(y_71886)); (t156148 + (((2.0 * w_71893) * u_71892) * num(b_71888))); }); (t156149 + ((u_71892 * u_71892) * num(g_71890))); }))})}; invoke(t156144, NM(2), SITE(105226), t156145, uint32_t(1)); }); });
}
} }
(void)({ const Value t156150 = listed({e_71889, g_71890}); const Value t156151 = listOf(t156150); x_71885 = element(t156151, 0.0); y_71886 = element(t156151, 1.0); t156150; });
}
}
return o_71884;
}
// lampOn2 74293
Value w11656(const Call& c) { (void)c;      
return Value(1.0);
}
// farm 74573
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_72131 = c[0]; Value i_72132 = c[1]; Value T5_72133 = c[2]; 
if (!truthy(({ const Value t156825[] = {K_72131, i_72132, Value((-50.0)), Value(50.0)}; call(G.wide2_2436, undefined, t156825, uint32_t(4)); }))) {
return undefined;
}
Value white2_72134 = ({ const Value t156826 = T5_72133; ({ const Value t156827[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t156826, NM(269), SITE(105711), t156827, uint32_t(1)); }); }); Value th2_72135 = ({ const Value t156828 = T5_72133; ({ const Value t156829[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t156828, NM(269), SITE(105712), t156829, uint32_t(1)); }); }); Value lit7_72136 = ({ const Value t156830[] = {K_72131, get(i_72132, NM(136), SITE(105713))}; call(G.inside6_2434, undefined, t156830, uint32_t(2)); }); Value P15_72137 = ({ const Value t156831[] = {K_72131, i_72132, T5_72133}; call(G.at6_2435, undefined, t156831, uint32_t(3)); });
for (Walk t156832(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t156832.next();) { const Value t156833 = listOf(t156832.now()); Value a2_72139 = element(t156833, 0.0); Value h4_72140 = element(t156833, 1.0);
(void)({ Value t156834 = add(get(i_72132, NM(78), SITE(105714)), a2_72139); Value t156835 = add(get(i_72132, NM(138), SITE(105715)), Value(3.0)); Value t156836 = add(get(i_72132, NM(136), SITE(105716)), a2_72139); f2750(K_72131, TX(8146), t156834, t156835, h4_72140, t156836, get(T5_72133, NM(269), SITE(105717)), undefined, undefined); });
}
(void)({ const Value t156837 = P15_72137; ({ const Value t156838[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_72135}; invoke(t156837, NM(274), SITE(105718), t156838, uint32_t(2)); }); });
(void)({ const Value t156839 = P15_72137; ({ const Value t156840[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_72134}; invoke(t156839, NM(112), SITE(105719), t156840, uint32_t(5)); }); });
for (Walk t156841(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t156841.next();) { Value x_72141 = t156841.now();
{
double c2_72142 = (truthy(x_72141) ? 0.8 : 1.15);
(void)({ const Value t156842 = P15_72137; ({ const Value t156843[] = {listed({listed({Value((num(x_72141) - (2.6 * c2_72142))), Value(3.0)}), listed({Value((num(x_72141) - (2.5 * c2_72142))), Value(4.0)}), listed({Value((num(x_72141) - (1.9 * c2_72142))), Value(4.3)}), listed({Value((num(x_72141) - (1.8 * c2_72142))), Value(5.4)}), listed({Value((num(x_72141) - (1.1 * c2_72142))), Value(5.7)}), listed({Value((num(x_72141) - (0.8 * c2_72142))), Value(6.8)}), listed({x_72141, Value(7.3)}), listed({add(x_72141, Value((0.8 * c2_72142))), Value(6.8)}), listed({add(x_72141, Value((1.1 * c2_72142))), Value(5.7)}), listed({add(x_72141, Value((1.8 * c2_72142))), Value(5.4)}), listed({add(x_72141, Value((1.9 * c2_72142))), Value(4.3)}), listed({add(x_72141, Value((2.5 * c2_72142))), Value(4.0)}), listed({add(x_72141, Value((2.6 * c2_72142))), Value(3.0)})}), white2_72134}; invoke(t156842, NM(274), SITE(105720), t156843, uint32_t(2)); }); });
(void)({ const Value t156844 = P15_72137; ({ const Value t156845[] = {Value((num(x_72141) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t156846 = K_72131; ({ const Value t156847[] = {({ const Value t156848 = K_72131; ({ const Value t156849[] = {({ const Value t156850 = get(K_72131, NM(191), SITE(105721)); ({ const Value t156851[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t156850, NM(296), SITE(105722), t156851, uint32_t(1)); }); }), G.WARM12_2404, lit7_72136}; invoke(t156848, NM(263), SITE(105723), t156849, uint32_t(3)); }); })}; invoke(t156846, NM(262), SITE(105724), t156847, uint32_t(1)); }); })}; invoke(t156844, NM(112), SITE(105725), t156845, uint32_t(5)); }); });
}
}
for (Walk t156852(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t156852.next();) { Value x_72143 = t156852.now();
(void)({ const Value t156853 = P15_72137; ({ const Value t156854[] = {x_72143, Value(0.9), Value(1.1), Value(1.6), ({ const Value t156855 = K_72131; ({ const Value t156856[] = {({ const Value t156857 = K_72131; ({ const Value t156858[] = {({ const Value t156859 = get(K_72131, NM(191), SITE(105726)); ({ const Value t156860[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t156859, NM(296), SITE(105727), t156860, uint32_t(1)); }); }), G.WARM12_2404, Value((less(({ const Value t156861 = T5_72133; ({ const Value t156862[] = {add(x_72143, Value(40.0))}; invoke(t156861, NM(157), SITE(105728), t156862, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit7_72136)) : 0.0))}; invoke(t156857, NM(263), SITE(105729), t156858, uint32_t(3)); }); })}; invoke(t156855, NM(262), SITE(105730), t156856, uint32_t(1)); }); })}; invoke(t156853, NM(112), SITE(105731), t156854, uint32_t(5)); }); });
}
(void)({ const Value t156863 = P15_72137; ({ const Value t156864[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t156865 = T5_72133; ({ const Value t156866[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t156865, NM(269), SITE(105732), t156866, uint32_t(1)); }); })}; invoke(t156863, NM(112), SITE(105733), t156864, uint32_t(5)); }); });
(void)({ const Value t156867 = P15_72137; ({ const Value t156868[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t156869 = T5_72133; ({ const Value t156870[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t156869, NM(269), SITE(105734), t156870, uint32_t(1)); }); })}; invoke(t156867, NM(112), SITE(105735), t156868, uint32_t(5)); }); });
Value Q5_72138 = ({ const Value t156871[] = {K_72131, i_72132, T5_72133, Value(42.0)}; call(G.at6_2435, undefined, t156871, uint32_t(4)); });
(void)({ const Value t156872[] = {K_72131, Q5_72138, get(T5_72133, NM(269), SITE(105736)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2438, undefined, t156872, uint32_t(5)); });
(void)({ const Value t156873[] = {K_72131, Q5_72138, get(T5_72133, NM(269), SITE(105737)), Value(2.6), Value(7.0)}; call(G.dam_2439, undefined, t156873, uint32_t(5)); });
{ double j_72144 = 0.0;
for (; (j_72144 < 6.0); (j_72144 = (j_72144 + 1.0))) {
(void)({ const Value t156875 = K_72131; ({ const Value t156876[] = {TX(1336), Value(({ double t156877 = (num(get(i_72132, NM(78), SITE(105738))) - 44.0); (t156877 + (j_72144 * 2.4)); })), Value((num(get(i_72132, NM(138), SITE(105739))) - 2.0)), made(SHAPE(1811), {Value((truthy(double(i32(j_72144) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(8142), TX(8142)})}; invoke(t156875, NM(986), SITE(105740), t156876, uint32_t(4)); }); });
} }
(void)({ const Value t156878 = K_72131; ({ const Value t156879[] = {made(SHAPE(461), {TX(1386), add(get(i_72132, NM(78), SITE(105741)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7928), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72132, NM(138), SITE(105742))) - 2.0)), get(get(K_72131, NM(149), SITE(105743)), NM(42), SITE(105744))}; invoke(t156878, NM(1510), SITE(105745), t156879, uint32_t(3)); }); });
return undefined;
}
// g 74753
Value f11716(Value z_72255, Value PY_72251, Value y_72252) { 
return ({ const Value t157260[] = {y_72252, z_72255}; call(PY_72251, undefined, t157260, uint32_t(2)); });
}
// function 75570
Value w11769(const Call& c) { (void)c;   const Value K_72542 = c.fn->held_()[0]; const Value i_72543 = c.fn->held_()[1];  Value o_72568 = c[0]; Value z_72569 = c[1]; Value H6_72570 = c[2]; 
return ({ const Value t158241 = K_72542; ({ const Value t158242[] = {o_72568, z_72569, (less(z_72569, Value(52.0), 0) ? H6_72570 : Value(function(w11770, "", 0, {K_72542, i_72543}, 2)))}; invoke(t158241, NM(1510), SITE(106670), t158242, uint32_t(3)); }); });
}
// tuft2 75734
Value w11790(const Call& c) { (void)c;     Value S37_72624 = c[0]; Value x_72625 = c[1]; Value y_72626 = c[2]; 
return ({ const Value t158362 = get(S37_72624, NM(677), SITE(106735)); ({ const Value t158363[] = {listed({listed({Value((num(x_72625) - 0.16)), y_72626}), listed({Value((num(x_72625) - 0.3)), add(y_72626, Value(0.3))}), listed({Value((num(x_72625) - 0.08)), add(y_72626, Value(0.22))}), listed({x_72625, add(y_72626, Value(0.42))}), listed({add(x_72625, Value(0.1)), add(y_72626, Value(0.22))}), listed({add(x_72625, Value(0.3)), add(y_72626, Value(0.3))}), listed({add(x_72625, Value(0.16)), y_72626})}), ({ const Value t158364 = S37_72624; ({ const Value t158365[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t158364, NM(269), SITE(106736), t158365, uint32_t(1)); }); }), Value(false)}; invoke(t158362, NM(274), SITE(106737), t158363, uint32_t(3)); }); });
}
// firewood 75822
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72666 = c[0]; 
const Value t158485 = S37_72666; needObject(t158485); Value P15_72667 = get(t158485, NM(677), SITE(106798)); Value mat5_72668 = get(t158485, NM(269), SITE(106799)); Value r_72669 = get(t158485, NM(157), SITE(106800)); Value K_72670 = get(t158485, NM(1029), SITE(106801));
{ double e_72671 = 0.0;
for (; (e_72671 < 4.0); (e_72671 = (e_72671 + 1.0))) {
{
double x_72672 = ((-2.0) + (e_72671 * 0.92)); double y_72673 = ((e_72671 == 3.0) ? 0.5 : 0.0); double w_72674 = 0.8;
(void)({ const Value t158487 = P15_72667; ({ const Value t158488[] = {listed({listed({Value((x_72672 - (w_72674 / 2.0))), Value(y_72673)}), listed({Value(((x_72672 - (w_72674 / 2.0)) - 0.04)), Value((y_72673 + 0.5))}), listed({Value(((x_72672 + (w_72674 / 2.0)) + 0.04)), Value((y_72673 + 0.52))}), listed({Value((x_72672 + (w_72674 / 2.0))), Value(y_72673)})}), ({ const Value t158489[] = {listed({Value((142.0 + (10.0 * num(({ const Value t158490[] = {Value(e_72671)}; call(r_72669, undefined, t158490, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_72668, undefined, t158489, uint32_t(1)); })}; invoke(t158487, NM(274), SITE(106802), t158488, uint32_t(2)); }); });
if (truthy(get(S37_72666, NM(34), SITE(106803)))) {
{
Value l_72675 = Value(array());
{ double k_72676 = 0.0;
for (; (k_72676 < 5.0); (k_72676 = (k_72676 + 1.0))) {
(void)({ const Value t158492 = l_72675; ({ const Value t158493[] = {listed({listed({Value((x_72672 - (w_72674 / 2.0))), Value(((y_72673 + 0.08) + (k_72676 * 0.09)))}), listed({Value((x_72672 + (w_72674 / 2.0))), Value(((y_72673 + 0.1) + (k_72676 * 0.085)))})})}; invoke(t158492, NM(2), SITE(106804), t158493, uint32_t(1)); }); });
} }
(void)({ const Value t158494 = P15_72667; ({ const Value t158495[] = {l_72675, ({ const Value t158496[] = {S37_72666, Value(0.28)}; call(G.K__2462, undefined, t158496, uint32_t(2)); }), Value(0.7)}; invoke(t158494, NM(275), SITE(106805), t158495, uint32_t(3)); }); });
(void)({ const Value t158497 = P15_72667; ({ const Value t158498[] = {listed({listed({listed({Value((x_72672 - 0.2)), Value(y_72673)}), listed({Value((x_72672 - 0.2)), Value((y_72673 + 0.5))})}), listed({listed({Value((x_72672 + 0.22)), Value(y_72673)}), listed({Value((x_72672 + 0.22)), Value((y_72673 + 0.5))})})}), ({ const Value t158499[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_72668, undefined, t158499, uint32_t(1)); }), Value(1.1)}; invoke(t158497, NM(275), SITE(106806), t158498, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t158500 = S37_72666; ({ const Value t158501[] = {Value(function(w11806, "", 0, {P15_72667, mat5_72668}, 2))}; invoke(t158500, NM(1077), SITE(106807), t158501, uint32_t(1)); }); });
(void)({ const Value t158502 = S37_72666; ({ const Value t158503[] = {Value(function(w11807, "", 0, {K_72670, S37_72666}, 2))}; invoke(t158502, NM(1077), SITE(106808), t158503, uint32_t(1)); }); });
return undefined;
}
// function 75912
Value w11819(const Call& c) { (void)c;   const Value P15_72711 = c.fn->held_()[0]; const Value K_72713 = c.fn->held_()[1]; const Value S37_72710 = c.fn->held_()[2]; const Value mat5_72712 = c.fn->held_()[3];   
(void)({ const Value t158666 = P15_72711; ({ const Value t158667[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t158668 = K_72713; ({ const Value t158669[] = {({ const Value t158670 = K_72713; ({ const Value t158671[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t158672 = (num(get(K_72713, NM(153), SITE(106921))) * 5.0); add(Value(t158672), get(S37_72710, NM(140), SITE(106922))); }))))))}; invoke(t158670, NM(263), SITE(106923), t158671, uint32_t(3)); }); }), Value(0.9)}; invoke(t158668, NM(262), SITE(106924), t158669, uint32_t(2)); }); }), Value(false)}; invoke(t158666, NM(112), SITE(106925), t158667, uint32_t(6)); }); });
{ double e_72714 = 0.0;
for (; (e_72714 < 6.0); (e_72714 = (e_72714 + 1.0))) {
(void)({ const Value t158674 = P15_72711; ({ const Value t158675[] = {listed({listed({Value(((-0.75) + (e_72714 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_72714 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_72714 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_72714 * 0.26))), Value(0.84)})}), ({ const Value t158676[] = {(truthy(double(i32(num(get(S37_72710, NM(140), SITE(106926)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_72712, undefined, t158676, uint32_t(1)); }), get(S37_72710, NM(34), SITE(106927))}; invoke(t158674, NM(274), SITE(106928), t158675, uint32_t(3)); }); });
} }
return undefined;
}
// box 76290
Value w11866(const Call& c) { (void)c; Value self = c.self;    Value a2_72866 = c[0]; Value b_72867 = c[1]; Value w_72868 = c[2]; Value h4_72869 = c[3]; Value f3_72870 = c[4]; Value s2_72871 = c[5]; 
(void)({ const Value t159125 = self; ({ const Value t159126[] = {listed({listed({a2_72866, b_72867}), listed({add(a2_72866, w_72868), b_72867}), listed({add(a2_72866, w_72868), add(b_72867, h4_72869)}), listed({a2_72866, add(b_72867, h4_72869)})}), f3_72870, s2_72871}; invoke(t159125, NM(274), SITE(107192), t159126, uint32_t(3)); }); });
return undefined;
}
// longtails 79718
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_74403 = c[0]; Value i_74404 = c[1]; Value T5_74405 = c[2]; 
const Value t163208 = T5_74405; needObject(t163208); Value r_74406 = get(t163208, NM(157), SITE(109789)); const Value t163209 = K_74403; needObject(t163209); Value c2_74407 = get(t163209, NM(159), SITE(109790)); double n3_74408 = (3.0 + double(i32((num(({ const Value t163210[] = {Value(1.0)}; call(r_74406, undefined, t163210, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_74409 = 0.0;
for (; (j_74409 < n3_74408); (j_74409 = (j_74409 + 1.0))) {
{
Value z_74410 = ({ Value t163212 = get(i_74404, NM(138), SITE(109791)); add(t163212, Value((Jmod(j_74409, 2.0) * 9.0))); }); double m3_74411 = ({ Value t163213 = get(K_74403, NM(201), SITE(109792)); (num(t163213) / num(add(z_74410, get(K_74403, NM(313), SITE(109793))))); }); Value P15_74412 = ({ const Value t163214[] = {K_74403, ({ const Value t163215 = K_74403; ({ const Value t163216[] = {({ Value t163217 = get(i_74404, NM(78), SITE(109794)); add(t163217, Value(((j_74409 - (n3_74408 / 2.0)) * 12.5))); }), z_74410}; invoke(t163215, NM(322), SITE(109795), t163216, uint32_t(2)); }); }), ({ Value t163221 = ({ const Value t163218 = K_74403; ({ const Value t163219[] = {Value(0.0), z_74410}; invoke(t163218, NM(323), SITE(109796), t163219, uint32_t(2)); }); }); add(t163221, Value((0.5 * std::sin(({ double t163220 = (num(get(K_74403, NM(153), SITE(109797))) * 0.9); (t163220 + (j_74409 * 2.0)); }))))); }), Value(m3_74411), get(T5_74405, NM(49), SITE(109798)), Value((less(({ const Value t163222[] = {Value(9.0)}; call(r_74406, undefined, t163222, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t163214, uint32_t(6)); }); Value q2_74413 = ({ const Value t163223 = T5_74405; ({ const Value t163224[] = {({ Value t163226 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t163226, double(i32((num(({ const Value t163225[] = {Value((10.0 + j_74409))}; call(r_74406, undefined, t163225, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t163223, NM(269), SITE(109799), t163224, uint32_t(1)); }); });
(void)({ const double t163227 = 0.9; set(c2_74407, NM(182), Value(t163227), SITE(109800)); t163227; });
(void)({ const Value t163228[] = {K_74403, ({ const Value t163229 = P15_74412; ({ const Value t163230[] = {Value(0.0)}; invoke(t163229, NM(113), SITE(109801), t163230, uint32_t(1)); }); }), ({ const Value t163231 = P15_74412; ({ const Value t163232[] = {Value(0.0)}; invoke(t163231, NM(270), SITE(109802), t163232, uint32_t(1)); }); }), Value((9.0 * m3_74411)), Value((0.7 * m3_74411))}; call(G.mirrorOf_2545, undefined, t163228, uint32_t(5)); });
(void)({ const Value t163233 = P15_74412; ({ const Value t163234[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_74413}; invoke(t163233, NM(512), SITE(109803), t163234, uint32_t(2)); }); });
(void)({ const Value t163235 = P15_74412; ({ const Value t163236[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t163237 = T5_74405; ({ const Value t163238[] = {({ Value t163239 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t163239, Jmod(j_74409, 3.0)); })}; invoke(t163237, NM(269), SITE(109804), t163238, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_74411)))}; invoke(t163235, NM(275), SITE(109805), t163236, uint32_t(3)); }); });
(void)({ const Value t163240 = P15_74412; ({ const Value t163241[] = {({ const Value t163242 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t163243[] = {Value(function(w12076, "", 1, {}, 2))}; invoke(t163242, NM(16), SITE(109806), t163243, uint32_t(1)); }); }), ({ const Value t163244 = T5_74405; ({ const Value t163245[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163244, NM(269), SITE(109807), t163245, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_74411)))}; invoke(t163240, NM(275), SITE(109808), t163241, uint32_t(3)); }); });
(void)({ const Value t163246 = P15_74412; ({ const Value t163247[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t163248 = T5_74405; ({ const Value t163249[] = {({ Value t163251 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t163251, double(i32((num(({ const Value t163250[] = {Value((20.0 + j_74409))}; call(r_74406, undefined, t163250, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163248, NM(269), SITE(109809), t163249, uint32_t(1)); }); })}; invoke(t163246, NM(512), SITE(109810), t163247, uint32_t(2)); }); });
(void)({ const Value t163252 = P15_74412; ({ const Value t163253[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T5_74405, NM(49), SITE(109811)), Value(1.1)}; invoke(t163252, NM(275), SITE(109812), t163253, uint32_t(3)); }); });
(void)({ const Value t163254 = P15_74412; ({ const Value t163255[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t163256 = T5_74405; ({ const Value t163257[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t163256, NM(269), SITE(109813), t163257, uint32_t(1)); }); })}; invoke(t163254, NM(112), SITE(109814), t163255, uint32_t(5)); }); });
{ double e_74415 = 0.0;
for (; (e_74415 < 3.0); (e_74415 = (e_74415 + 1.0))) {
(void)({ const Value t163259 = P15_74412; ({ const Value t163260[] = {listed({listed({Value((5.8 - (e_74415 * 0.16))), Value((2.9 - (e_74415 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_74415 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t163262 = ({ double t163261 = (num(get(K_74403, NM(153), SITE(109815))) * 2.2); (t163261 + e_74415); }); (t163262 + j_74409); }))))), Value((1.7 - (e_74415 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_74415 * 0.2)))}), listed({Value((6.1 - (e_74415 * 0.16))), Value((2.9 - (e_74415 * 0.34)))})}), ({ const Value t163263 = T5_74405; ({ const Value t163264[] = {({ Value t163265 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t163265, e_74415); })}; invoke(t163263, NM(269), SITE(109816), t163264, uint32_t(1)); }); }), Value(false)}; invoke(t163259, NM(512), SITE(109817), t163260, uint32_t(3)); }); });
} }
if ((less(get(get(K_74403, NM(191), SITE(109818)), NM(223), SITE(109819)), Value(0.01), 1) && (Jmod(j_74409, 2.0) == 0.0))) {
(void)({ const Value t163266[] = {K_74403, P15_74412, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM15_2565, Value(0.8), Value(1.8)}; call(G.lampRow_2548, undefined, t163266, uint32_t(6)); });
}
}
} }
return undefined;
}
// tinlake 80142
Value w12117(const Call& c) { Globals& G = *now_; (void)c;     Value K_74723 = c[0]; Value i_74724 = c[1]; Value T5_74725 = c[2]; 
const Value t164250 = K_74723; needObject(t164250); Value c2_74726 = get(t164250, NM(159), SITE(110384)); Value L3_74727 = get(t164250, NM(191), SITE(110385)); Value css12_74728 = get(t164250, NM(262), SITE(110386)); Value mixc17_74729 = get(t164250, NM(263), SITE(110387)); const Value t164251 = T5_74725; needObject(t164251); Value r_74730 = get(t164251, NM(157), SITE(110388)); Value X_74731 = get(i_74724, NM(78), SITE(110389)); double zf_74732 = 118.0; double zn_74733 = 57.0; Value H6_74734 = ({ const Value t164252 = get(K_74723, NM(79), SITE(110390)); ({ const Value t164253[] = {X_74731, Value(72.0)}; invoke(t164252, NM(54), SITE(110391), t164253, uint32_t(2)); }); }); Value sd_74735 = get(get(K_74723, NM(149), SITE(110392)), NM(136), SITE(110393)); Value pale2_74738 = ({ const Value t164254 = T5_74725; ({ const Value t164255[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t164254, NM(269), SITE(110394), t164255, uint32_t(1)); }); }); Value y02_74739 = element(f12118(0.0, Value(zf_74732), K_74723, X_74731, H6_74734), 1.0); Value y12_74740 = element(f12118(0.0, Value(zn_74733), K_74723, X_74731, H6_74734), 1.0); double m3_74741 = ({ Value t164256 = get(K_74723, NM(201), SITE(110395)); (num(t164256) / num(add(Value(zf_74732), get(K_74723, NM(313), SITE(110396))))); });
{
Value Q5_74757 = ({ const Value t164257[] = {K_74723, ({ const Value t164258 = K_74723; ({ const Value t164259[] = {X_74731, Value(zf_74732)}; invoke(t164258, NM(322), SITE(110397), t164259, uint32_t(2)); }); }), y02_74739, Value(m3_74741), get(T5_74725, NM(49), SITE(110398))}; call(G.pen5_2492, undefined, t164257, uint32_t(5)); });
(void)({ const double t164260 = 0.8; set(c2_74726, NM(182), Value(t164260), SITE(110399)); t164260; });
for (Walk t164261(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t164261.next();) { const Value t164262 = listOf(t164261.now()); Value a2_74758 = element(t164262, 0.0); Value w_74759 = element(t164262, 1.0); Value h4_74760 = element(t164262, 2.0);
{
double h1_74761 = (num(h4_74760) * (0.7 + (0.5 * num(({ const Value t164263[] = {add(a2_74758, Value(90.0))}; call(r_74730, undefined, t164263, uint32_t(1)); })))));
(void)({ const Value t164264 = Q5_74757; ({ const Value t164265[] = {listed({listed({Value((num(a2_74758) - num(w_74759))), Value((-1.0))}), listed({Value((num(a2_74758) - (num(w_74759) * 0.3))), Value((h1_74761 * 0.8))}), listed({a2_74758, Value(h1_74761)}), listed({add(a2_74758, Value((num(w_74759) * 0.4))), Value((h1_74761 * 0.7))}), listed({add(a2_74758, w_74759), Value((-1.0))})}), pale2_74738}; invoke(t164264, NM(274), SITE(110400), t164265, uint32_t(2)); }); });
(void)({ const Value t164266 = Q5_74757; ({ const Value t164267[] = {listed({listed({a2_74758, Value(h1_74761)}), listed({add(a2_74758, Value((num(w_74759) * 0.4))), Value((h1_74761 * 0.7))}), listed({add(a2_74758, w_74759), Value((-1.0))}), listed({add(a2_74758, Value((num(w_74759) * 0.3))), Value((-1.0))}), listed({add(a2_74758, Value((num(w_74759) * 0.16))), Value((h1_74761 * 0.5))})}), ({ const Value t164268[] = {K_74723, Value(0.1)}; call(G.shade5_2569, undefined, t164268, uint32_t(2)); }), Value(false)}; invoke(t164266, NM(274), SITE(110401), t164267, uint32_t(3)); }); });
(void)({ const Value t164269 = Q5_74757; ({ const Value t164270[] = {listed({listed({listed({Value((num(a2_74758) - (num(w_74759) * 0.2))), Value((h1_74761 * 0.7))}), listed({Value((num(a2_74758) - (num(w_74759) * 0.4))), Value((h1_74761 * 0.2))})}), listed({listed({add(a2_74758, Value((num(w_74759) * 0.1))), Value((h1_74761 * 0.75))}), listed({a2_74758, Value((h1_74761 * 0.25))})})}), ({ const Value t164271[] = {K_74723, Value(0.16)}; call(G.shade5_2569, undefined, t164271, uint32_t(2)); }), Value(0.7)}; invoke(t164269, NM(275), SITE(110402), t164270, uint32_t(3)); }); });
}
}
}
(void)f12119(1.1, c2_74726, sd_74735, i_74724, zn_74733, zf_74732, K_74723, X_74731, H6_74734);
(void)({ const Value t164272 = pale2_74738; set(c2_74726, NM(27), t164272, SITE(110403)); t164272; });
(void)({ const Value t164273 = c2_74726; invoke(t164273, NM(181), SITE(110404), nullptr, uint32_t(0)); });
(void)f12119(1.0, c2_74726, sd_74735, i_74724, zn_74733, zf_74732, K_74723, X_74731, H6_74734);
Value g_74742 = ({ const Value t164274 = c2_74726; ({ const Value t164275[] = {Value(0.0), y02_74739, Value(0.0), y12_74740}; invoke(t164274, NM(294), SITE(110405), t164275, uint32_t(4)); }); }); Value deep4_74743 = ({ const Value t164276[] = {({ const Value t164277 = L3_74727; ({ const Value t164278[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t164277, NM(296), SITE(110406), t164278, uint32_t(1)); }); }), get(L3_74727, NM(79), SITE(110407)), Value((0.1 + (0.6 * (1.0 - num(get(L3_74727, NM(292), SITE(110408)))))))}; call(mixc17_74729, undefined, t164276, uint32_t(3)); });
(void)({ const Value t164279 = g_74742; ({ const Value t164280[] = {Value(0.0), ({ const Value t164281[] = {({ const Value t164282[] = {deep4_74743, get(L3_74727, NM(302), SITE(110409)), Value(0.4)}; call(mixc17_74729, undefined, t164282, uint32_t(3)); })}; call(css12_74728, undefined, t164281, uint32_t(1)); })}; invoke(t164279, NM(45), SITE(110410), t164280, uint32_t(2)); }); });
(void)({ const Value t164283 = g_74742; ({ const Value t164284[] = {Value(1.0), ({ const Value t164285[] = {deep4_74743}; call(css12_74728, undefined, t164285, uint32_t(1)); })}; invoke(t164283, NM(45), SITE(110411), t164284, uint32_t(2)); }); });
(void)({ const Value t164286 = g_74742; set(c2_74726, NM(27), t164286, SITE(110412)); t164286; });
(void)({ const Value t164287 = c2_74726; invoke(t164287, NM(181), SITE(110413), nullptr, uint32_t(0)); });
(void)({ const Value t164289 = ({ const Value t164288[] = {get(K_74723, NM(49), SITE(110414)), Value(0.4)}; call(css12_74728, undefined, t164288, uint32_t(2)); }); set(c2_74726, NM(178), t164289, SITE(110415)); t164289; });
(void)({ const Value t164290 = c2_74726; invoke(t164290, NM(183), SITE(110416), nullptr, uint32_t(0)); });
{ double e_74762 = 0.0;
for (; (e_74762 < 14.0); (e_74762 = (e_74762 + 1.0))) {
{
const Value t164296 = listOf(({ double t164295 = ((num(({ const Value t164292[] = {Value(e_74762)}; call(r_74730, undefined, t164292, uint32_t(1)); })) - 0.5) * 80.0); f12118(t164295, ({ const Value t164293[] = {Value((zn_74733 + 9.0)), Value((zf_74732 - 16.0)), ({ const Value t164294[] = {Value((e_74762 + 10.0))}; call(r_74730, undefined, t164294, uint32_t(1)); })}; call(G.mix3_256, undefined, t164293, uint32_t(3)); }), K_74723, X_74731, H6_74734); })); Value px4_74763 = element(t164296, 0.0); Value py3_74764 = element(t164296, 1.0);
(void)({ const Value t164299 = ({ const Value t164297[] = {({ const Value t164298[] = {get(L3_74727, NM(49), SITE(110417)), G.WHITE14_2564, Value((0.5 * num(get(L3_74727, NM(292), SITE(110418)))))}; call(mixc17_74729, undefined, t164298, uint32_t(3)); }), Value(0.34)}; call(css12_74728, undefined, t164297, uint32_t(2)); }); set(c2_74726, NM(27), t164299, SITE(110419)); t164299; });
(void)({ const Value t164300 = c2_74726; ({ const Value t164301[] = {add(px4_74763, Value((2.0 * std::sin(({ double t164302 = (num(get(K_74723, NM(153), SITE(110420))) * 0.6); (t164302 + e_74762); }))))), py3_74764, Value((6.0 + (9.0 * num(({ const Value t164303[] = {Value((e_74762 + 20.0))}; call(r_74730, undefined, t164303, uint32_t(1)); }))))), Value(0.9)}; invoke(t164300, NM(46), SITE(110421), t164301, uint32_t(4)); }); });
}
} }
double zz_74744 = 84.0; const Value t164305 = listOf(f12118(((num(({ const Value t164304[] = {Value(30.0)}; call(r_74730, undefined, t164304, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_74744), K_74723, X_74731, H6_74734)); Value px3_74745 = element(t164305, 0.0); Value py2_74746 = element(t164305, 1.0); Value P15_74747 = ({ const Value t164306[] = {K_74723, px3_74745, py2_74746, Value(({ Value t164307 = get(K_74723, NM(201), SITE(110422)); (num(t164307) / num(add(Value(zz_74744), get(K_74723, NM(313), SITE(110423))))); })), get(T5_74725, NM(49), SITE(110424)), Value((less(({ const Value t164308[] = {Value(31.0)}; call(r_74730, undefined, t164308, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t164306, uint32_t(6)); }); Value rust2_74748 = ({ const Value t164309 = T5_74725; ({ const Value t164310[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t164309, NM(269), SITE(110425), t164310, uint32_t(1)); }); });
(void)({ const Value t164311[] = {K_74723, px3_74745, py2_74746, Value((10.0 * num(get(P15_74747, NM(264), SITE(110426))))), Value((1.6 * num(get(P15_74747, NM(264), SITE(110427)))))}; call(G.mirrorOf_2545, undefined, t164311, uint32_t(5)); });
(void)({ const Value t164312 = P15_74747; ({ const Value t164313[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_74748}; invoke(t164312, NM(112), SITE(110428), t164313, uint32_t(5)); }); });
(void)({ const Value t164314 = P15_74747; ({ const Value t164315[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t164316 = T5_74725; ({ const Value t164317[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t164316, NM(269), SITE(110429), t164317, uint32_t(1)); }); })}; invoke(t164314, NM(112), SITE(110430), t164315, uint32_t(5)); }); });
(void)({ const Value t164318 = P15_74747; ({ const Value t164319[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_74748}; invoke(t164318, NM(274), SITE(110431), t164319, uint32_t(2)); }); });
(void)({ const Value t164320 = P15_74747; ({ const Value t164321[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_74748, Value(Jmax(1.1, (0.36 * num(get(P15_74747, NM(264), SITE(110432))))))}; invoke(t164320, NM(275), SITE(110433), t164321, uint32_t(3)); }); });
{ double e_74765 = 0.0;
for (; (e_74765 < 4.0); (e_74765 = (e_74765 + 1.0))) {
(void)({ const Value t164323 = P15_74747; ({ const Value t164324[] = {Value(((-5.0) + (e_74765 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t164325[] = {K_74723, Value(0.5)}; call(G.shade5_2569, undefined, t164325, uint32_t(2)); }), Value(false)}; invoke(t164323, NM(112), SITE(110434), t164324, uint32_t(6)); }); });
} }
if (less(get(L3_74727, NM(223), SITE(110435)), Value(0.01), 1)) {
(void)({ const Value t164326[] = {K_74723, P15_74747, listed({listed({Value(0.0), Value(6.0)})}), G.WARM15_2565, Value(0.7), Value(2.0)}; call(G.lampRow_2548, undefined, t164326, uint32_t(6)); });
}
return undefined;
}
// S8 80659
Value w12158(const Call& c) { (void)c;     Value w_75110 = c[0]; Value d_75111 = c[1]; Value h4_75112 = c[2]; Value at15_75113 = c[3]; Value m3_75114 = restArgs(c, 4); 
return made(SHAPE(1845), {listed({w_75110, d_75111, h4_75112}), at15_75113, m3_75114});
}
// id 84034
Value w12447(const Call& c) { (void)c;      
return listed({listed({TX(8372), TX(8373), TX(8374)}), listed({TX(8375), TX(8376), TX(8377), TX(8378)})});
}
// turtlenest 86412
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K_77384 = c[0]; Value q2_77385 = c[1]; Value T5_77386 = c[2]; 
Value P15_77387 = ({ const Value t171435[] = {K_77384, T5_77386}; call(G.small6_2738, undefined, t171435, uint32_t(2)); });
for (Walk t171436(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t171436.next();) { Value a2_77388 = t171436.now();
(void)({ const Value t171437 = P15_77387; ({ const Value t171438[] = {listed({listed({listed({a2_77388, Value(0.0)}), listed({a2_77388, Value(1.1)})})}), ({ const Value t171439 = T5_77386; ({ const Value t171440[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t171439, NM(181), SITE(114566), t171440, uint32_t(1)); }); }), Value(1.4)}; invoke(t171437, NM(275), SITE(114567), t171438, uint32_t(3)); }); });
}
(void)({ const Value t171441 = P15_77387; ({ const Value t171442[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t171443 = T5_77386; ({ const Value t171444[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t171443, NM(181), SITE(114568), t171444, uint32_t(1)); }); }), Value(1.2)}; invoke(t171441, NM(275), SITE(114569), t171442, uint32_t(3)); }); });
(void)({ const Value t171445 = P15_77387; ({ const Value t171446[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t171447 = T5_77386; ({ const Value t171448[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t171447, NM(181), SITE(114570), t171448, uint32_t(1)); }); })}; invoke(t171445, NM(112), SITE(114571), t171446, uint32_t(5)); }); });
(void)({ const Value t171449 = P15_77387; ({ const Value t171450[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t171451 = T5_77386; ({ const Value t171452[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171451, NM(181), SITE(114572), t171452, uint32_t(1)); }); }), Value(false)}; invoke(t171449, NM(261), SITE(114573), t171450, uint32_t(5)); }); });
(void)({ const Value t171453 = P15_77387; ({ const Value t171454[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t171455 = T5_77386; ({ const Value t171456[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171455, NM(181), SITE(114574), t171456, uint32_t(1)); }); }), Value(false)}; invoke(t171453, NM(261), SITE(114575), t171454, uint32_t(5)); }); });
(void)({ const Value t171457 = P15_77387; ({ const Value t171458[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t171459 = T5_77386; ({ const Value t171460[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171459, NM(181), SITE(114576), t171460, uint32_t(1)); }); }), Value(1.2)}; invoke(t171457, NM(275), SITE(114577), t171458, uint32_t(3)); }); });
return undefined;
}
// gatorfloat 86724
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_77643 = c[0]; Value q2_77644 = c[1]; Value T5_77645 = c[2]; 
Value lev_77646 = (truthy(get(({ Value t172148 = get(K_77643, NM(399), SITE(115071)); element(t172148, get(K_77643, NM(400), SITE(115072))); }), NM(3110), SITE(115073))) ? ({ const Value t172147[] = {K_77643, get(q2_77644, NM(78), SITE(115070))}; call(G.lev__2777, undefined, t172147, uint32_t(2)); }) : Value(0.0)); Value z_77647 = get(q2_77644, NM(138), SITE(115074)); double m3_77648 = ({ Value t172149 = get(K_77643, NM(201), SITE(115075)); (num(t172149) / num(add(z_77647, get(K_77643, NM(313), SITE(115076))))); }); Value y_77649 = add(lev_77646, Value((0.05 * std::sin((num(get(K_77643, NM(153), SITE(115077))) * 1.2))))); Value P15_77650 = ({ const Value t172150[] = {K_77643, ({ const Value t172151 = K_77643; ({ const Value t172152[] = {({ Value t172153 = get(q2_77644, NM(78), SITE(115078)); add(t172153, Value((2.0 * std::sin((num(get(K_77643, NM(153), SITE(115079))) * 0.07))))); }), z_77647}; invoke(t172151, NM(322), SITE(115080), t172152, uint32_t(2)); }); }), ({ const Value t172154 = K_77643; ({ const Value t172155[] = {y_77649, z_77647}; invoke(t172154, NM(323), SITE(115081), t172155, uint32_t(2)); }); }), Value((m3_77648 * 1.15)), get(T5_77645, NM(268), SITE(115082))}; call(G.pen5_2492, undefined, t172150, uint32_t(5)); }); Value pink_77651 = ({ const Value t172156 = T5_77645; ({ const Value t172157[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t172156, NM(181), SITE(115083), t172157, uint32_t(1)); }); });
(void)({ const Value t172158 = P15_77650; ({ const Value t172159[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_77651}; invoke(t172158, NM(512), SITE(115084), t172159, uint32_t(2)); }); });
(void)({ const Value t172160 = P15_77650; ({ const Value t172161[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t172162 = T5_77645; ({ const Value t172163[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t172162, NM(181), SITE(115085), t172163, uint32_t(1)); }); }), Value(false)}; invoke(t172160, NM(274), SITE(115086), t172161, uint32_t(3)); }); });
(void)({ const Value t172164 = P15_77650; ({ const Value t172165[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t172166 = K_77643; ({ const Value t172167[] = {G.BLACK14_2728}; invoke(t172166, NM(262), SITE(115087), t172167, uint32_t(1)); }); }), Value(false)}; invoke(t172164, NM(261), SITE(115088), t172165, uint32_t(5)); }); });
(void)({ const Value t172168 = K_77643; ({ const Value t172169[] = {TX(1100), Value((num(({ Value t172170 = get(q2_77644, NM(78), SITE(115089)); add(t172170, Value((2.0 * std::sin((num(get(K_77643, NM(153), SITE(115090))) * 0.07))))); })) - 0.3)), z_77647, made(SHAPE(1877), {({ const Value t172171 = P15_77650; ({ const Value t172172[] = {Value(0.66)}; invoke(t172171, NM(270), SITE(115091), t172172, uint32_t(1)); }); }), Value(1.0), TX(8502), Value(0.72)})}; invoke(t172168, NM(986), SITE(115092), t172169, uint32_t(4)); }); });
return undefined;
}
// function 89280
Value w12840(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78961 = c.fn->held_()[0]; const Value q2_78962 = c.fn->held_()[1]; const double dir_78964 = num(c.fn->held_()[2]); const Value u_78965 = c.fn->held_()[3]; const Value T5_78963 = c.fn->held_()[4];   
{ double e_78971 = 0.0;
for (; (e_78971 < 6.0); (e_78971 = (e_78971 + 1.0))) {
(void)({ const Value t176195 = K_78961; ({ const Value t176196[] = {({ Value t176198 = get(q2_78962, NM(78), SITE(117314)); add(t176198, Value((dir_78964 * ({ double t176197 = (num(u_78965) - (truthy(e_78971) ? 1.6 : 0.0)); (t176197 - (e_78971 * 0.8)); })))); }), ({ Value t176199 = get(q2_78962, NM(138), SITE(117315)); add(t176199, Value((Jmod(e_78971, 3.0) * 0.4))); }), ({ Obj* t176200 = object(4); copyInto(t176200, ({ const Value t176201 = K_78961; ({ const Value t176202[] = {({ Value t176203 = get(q2_78962, NM(140), SITE(117316)); add(t176203, Value(e_78971)); })}; invoke(t176201, NM(378), SITE(117317), t176202, uint32_t(1)); }); })); t176200->put(NM(144), Value(dir_78964)); t176200->put(NM(141), Value(({ double t176204 = (num(u_78965) * 4.0); (t176204 + e_78971); }))); copyInto(t176200, (truthy(e_78971) ? Value(object()) : made(SHAPE(186), {TX(8556), TX(8556)}))); Value{t176200}; })}; invoke(t176195, NM(156), SITE(117318), t176196, uint32_t(3)); }); });
} }
const Value t176207 = listOf(({ const Value t176205[] = {K_78961, ({ Value t176206 = get(q2_78962, NM(78), SITE(117319)); add(t176206, Value((dir_78964 * num(add(u_78965, Value(0.5)))))); }), get(q2_78962, NM(138), SITE(117320))}; call(G.foot4_2539, undefined, t176205, uint32_t(3)); })); Value x_78967 = element(t176207, 0.0); Value y_78968 = element(t176207, 1.0); Value m3_78969 = element(t176207, 2.0); Value P15_78970 = ({ const Value t176208[] = {K_78961, x_78967, y_78968, m3_78969, get(T5_78963, NM(268), SITE(117321)), Value(dir_78964)}; call(G.pen5_2492, undefined, t176208, uint32_t(6)); });
(void)({ const Value t176209 = P15_78970; ({ const Value t176210[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t176211 = K_78961; ({ const Value t176212[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t176211, NM(262), SITE(117322), t176212, uint32_t(1)); }); })}; invoke(t176209, NM(112), SITE(117323), t176210, uint32_t(5)); }); });
(void)({ const Value t176213 = P15_78970; ({ const Value t176214[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t176215 = T5_78963; ({ const Value t176216[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t176215, NM(181), SITE(117324), t176216, uint32_t(1)); }); }), Value(1.0)}; invoke(t176213, NM(275), SITE(117325), t176214, uint32_t(3)); }); });
(void)({ const Value t176217[] = {K_78961, ({ const Value t176218 = P15_78970; ({ const Value t176219[] = {Value(0.0)}; invoke(t176218, NM(113), SITE(117326), t176219, uint32_t(1)); }); }), ({ const Value t176220 = P15_78970; ({ const Value t176221[] = {Value(0.83)}; invoke(t176220, NM(270), SITE(117327), t176221, uint32_t(1)); }); }), Value((6.0 * num(m3_78969))), G.WARM18_2794, Value(0.6)}; call(G.glow3_2493, undefined, t176217, uint32_t(6)); });
return undefined;
}
// tea 92019
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80040 = c[0]; 
(void)({ const Value t178316 = get(E2_80040, NM(677), SITE(118470)); ({ const Value t178317[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t178318 = E2_80040; ({ const Value t178319[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t178318, NM(193), SITE(118471), t178319, uint32_t(1)); }); }), Value(true)}; invoke(t178316, NM(112), SITE(118472), t178317, uint32_t(6)); }); });
for (Walk t178320(listed({Value((-0.8)), Value(0.75)})); t178320.next();) { Value x_80041 = t178320.now();
(void)({ const Value t178321 = get(E2_80040, NM(677), SITE(118473)); ({ const Value t178322[] = {listed({listed({listed({x_80041, Value(0.0)}), listed({x_80041, Value(0.7)})})}), ({ const Value t178323 = E2_80040; ({ const Value t178324[] = {G.POST2_2981}; invoke(t178323, NM(193), SITE(118474), t178324, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_80040, NM(264), SITE(118475))))))}; invoke(t178321, NM(275), SITE(118476), t178322, uint32_t(3)); }); });
}
if (less(get(E2_80040, NM(963), SITE(118477)), Value(0.25), 1)) {
for (Walk t178325(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1113)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1114)})})); t178325.next();) { const Value t178326 = listOf(t178325.now()); Value k_80042 = element(t178326, 0.0); Value x_80043 = element(t178326, 1.0); Value d_80044 = element(t178326, 2.0); Value p_80045 = element(t178326, 3.0);
{
(void)({ const Value t178327 = get(E2_80040, NM(677), SITE(118478)); ({ const Value t178328[] = {Value((num(x_80043) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178329 = E2_80040; ({ const Value t178330[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178329, NM(193), SITE(118479), t178330, uint32_t(1)); }); }), Value(true)}; invoke(t178327, NM(112), SITE(118480), t178328, uint32_t(6)); }); });
(void)({ const Value t178331 = E2_80040; ({ const Value t178332[] = {k_80042, x_80043, ({ Obj* t178333 = object(4); t178333->put(NM(143), p_80045); t178333->put(NM(144), d_80044); t178333->put(NM(166), Value(0.0)); copyInto(t178333, (equal(k_80042, Value(1.0)) ? made(SHAPE(1901), {TX(7980)}) : Value(0.0))); Value{t178333}; })}; invoke(t178331, NM(949), SITE(118481), t178332, uint32_t(3)); }); });
}
}
}
return undefined;
}
// catch 92049
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80057 = c[0]; 
if ((!truthy(get(E2_80057, NM(292), SITE(118499))) || less(get(E2_80057, NM(963), SITE(118500)), Value(0.3), 0))) {
return undefined;
}
double T5_80058 = 2.6; Value b_80059 = ({ const Value t178364[] = {({ Value t178367 = get(E2_80057, NM(152), SITE(118501)); add(t178367, Value((num(({ const Value t178365 = E2_80057; ({ const Value t178366[] = {Value(5.0)}; invoke(t178365, NM(157), SITE(118502), t178366, uint32_t(1)); }); })) * 9.0))); }), Value(T5_80058)}; call(G.flight2_2983, undefined, t178364, uint32_t(2)); }); double left_80060 = double(i32(num(get(b_80059, NM(145), SITE(118503)))) & i32(1.0)); Value u_80061 = (truthy(left_80060) ? Value((1.0 - num(get(b_80059, NM(568), SITE(118504))))) : get(b_80059, NM(568), SITE(118505)));
(void)({ const Value t178368[] = {E2_80057, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_80060) ? TX(884) : TX(1039)), Value(1.0)})}; call(G.kid2_2987, undefined, t178368, uint32_t(4)); });
(void)({ const Value t178369[] = {E2_80057, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_80060) ? TX(1039) : TX(884)), Value((-1.0))})}; call(G.kid2_2987, undefined, t178369, uint32_t(4)); });
(void)({ const Value t178370[] = {E2_80057, ({ const Value t178371[] = {Value((-2.3)), Value(2.3), u_80061}; call(G.mix3_256, undefined, t178371, uint32_t(3)); }), add(Value(1.2), get(b_80059, NM(202), SITE(118506))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2986, undefined, t178370, uint32_t(5)); });
return undefined;
}
// pickOf2 95748
Value w13305(const Call& c) { Globals& G = *now_; (void)c;     Value i_80811 = c[0]; Value l_80812 = c[1]; Value t180179 = c[2]; if (t180179.undef()) t180179 = Value(0.0); Value n3_80813 = t180179; 
return element(l_80812, std::floor(({ Value t180182 = ({ const Value t180180[] = {({ const Value t180181 = get(i_80811, NM(136), SITE(119662)); truthy(t180181) ? t180181 : Value(1.0); }), add(Value(8800.0), n3_80813)}; call(G.hash_259, undefined, t180180, uint32_t(2)); }); (num(t180182) * num(lengthOf(l_80812, SITE(119663)))); })));
}
// treeOf 97857
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value k_81904 = c[0]; Value s2_81905 = c[1]; 
return ({ const Value t182665 = ({ Value t182663 = ({ const Value t182662 = ({ const Value t182660 = ({ Value t182655; t182655 = ({ const Value t182656 = G.POOL3_3258; if (t182656.none()) goto L182654; element(t182656, k_81904); }); L182654: t182655; }); truthy(t182660) ? t182660 : ({ Value t182658; t182658 = ({ const Value t182659 = element(G.HELD_3257, k_81904); if (t182659.none()) goto L182657; element(t182659, 0.0); }); L182657: t182658; }); }); truthy(t182662) ? t182662 : ({ const Value t182661[] = {Value(1.0), G.sugi_3240}; call(G.set7_2500, undefined, t182661, uint32_t(2)); }); }); element(t182663, Jmod(num(s2_81905), 6.0)); }); truthy(t182665) ? t182665 : element(({ const Value t182664[] = {Value(1.0), G.sugi_3240}; call(G.set7_2500, undefined, t182664, uint32_t(2)); }), 0.0); });
}
// r 98471
Value f13535(double e_82099, double k_82100, double n3_82101) { Globals& G = *now_; 
return ({ const Value t183043[] = {Value((777.0 + n3_82101)), Value(e_82099), Value(k_82100)}; call(G.hash_259, undefined, t183043, uint32_t(3)); });
}
// suburb 99065
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value K_82189 = c[0]; Value P15_82190 = c[1]; Value r_82191 = c[2]; Value i_82192 = c[3]; Value G17_82193 = c[4]; Value X_82194 = c[5]; 
Value u_82195 = ({ const Value t183129[] = {Value(1.0)}; call(r_82191, undefined, t183129, uint32_t(1)); }); double n3_82196 = ((std::fabs(num(i_82192)) * 4.0) + 7.0);
if (less(u_82195, Value(0.14), 0)) {
(void)({ const Value t183130[] = {K_82189, P15_82190, Value(0.5), Value((num(G17_82193) - 2.0)), Value(n3_82196), X_82194, Value((3.0 + double(i32((num(({ const Value t183131[] = {Value(2.0)}; call(r_82191, undefined, t183131, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3303, undefined, t183130, uint32_t(7)); });
} else {
if (less(u_82195, Value(0.24), 0)) {
{
(void)f3635(K_82189, P15_82190, 0.4, (num(G17_82193) - 0.8), n3_82196, X_82194);
}
} else {
if (less(u_82195, Value(0.3), 0)) {
{
(void)({ const Value t183132[] = {K_82189, P15_82190, Value(0.0), Value((num(G17_82193) * 0.6)), Value(n3_82196), X_82194}; call(G.oldshop_3305, undefined, t183132, uint32_t(6)); });
(void)f3597(K_82189, P15_82190, Value((num(G17_82193) * 0.68)), Value(n3_82196), MISSING);
}
} else {
{
(void)({ const Value t183133[] = {K_82189, P15_82190, Value(0.4), Value((num(G17_82193) - 0.8)), Value(n3_82196), X_82194}; call(G.villa_3310, undefined, t183133, uint32_t(6)); });
}
}
}
}
return undefined;
}
// konbini 99941
Value w13592(const Call& c) { Globals& G = *now_; (void)c;     Value K_82367 = c[0]; Value i_82368 = c[1]; Value T5_82369 = c[2]; 
const Value t183388 = T5_82369; needObject(t183388); Value r_82370 = get(t183388, NM(157), SITE(121359)); Value P15_82371 = ({ const Value t183389[] = {K_82367, T5_82369}; call(G.at7_3331, undefined, t183389, uint32_t(2)); }); Value f3_82372 = ({ const Value t183390[] = {K_82367}; call(G.near6_2489, undefined, t183390, uint32_t(1)); }); double w_82373 = (14.0 + (3.0 * num(({ const Value t183391[] = {Value(1.0)}; call(r_82370, undefined, t183391, uint32_t(1)); })))); Value s2_82374 = get(i_82368, NM(136), SITE(121360));
(void)({ const Value t183392 = P15_82371; ({ const Value t183393[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t183394[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_82372, undefined, t183394, uint32_t(1)); }), Value(false)}; invoke(t183392, NM(274), SITE(121361), t183393, uint32_t(3)); }); });
(void)({ Value t183395 = get(i_82368, NM(78), SITE(121362)); f3712(K_82367, P15_82371, ((-w_82373) / 2.0), w_82373, s2_82374, t183395, get(i_82368, NM(138), SITE(121363))); });
const Value t183398 = listOf(({ Value t183397 = G.KONBINI_3338; element(t183397, ({ const Value t183396[] = {s2_82374, Value(4.0)}; call(G.mod2_3278, undefined, t183396, uint32_t(2)); })); })); Value st4_82375 = element(t183398, 1.0);
(void)({ const Value t183399 = P15_82371; ({ const Value t183400[] = {listed({listed({listed({Value(((w_82373 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_82373 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t183401[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_82372, undefined, t183401, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_82371, NM(264), SITE(121364))))))}; invoke(t183399, NM(275), SITE(121365), t183400, uint32_t(3)); }); });
(void)({ const Value t183402 = st4_82375; ({ const Value t183403[] = {Value(function(w13593, "", 2, {P15_82371, Value(w_82373), K_82367}, 2))}; invoke(t183402, NM(21), SITE(121366), t183403, uint32_t(1)); }); });
(void)({ const Value t183404 = P15_82371; ({ const Value t183405[] = {Value(((w_82373 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t183404, NM(112), SITE(121367), t183405, uint32_t(5)); }); });
(void)({ const Value t183406 = P15_82371; ({ const Value t183407[] = {element(({ Value t183409 = G.KONBINI_3338; element(t183409, ({ const Value t183408[] = {s2_82374, Value(4.0)}; call(G.mod2_3278, undefined, t183408, uint32_t(2)); })); }), 0.0), Value(((w_82373 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t183410 = K_82367; ({ const Value t183411[] = {element(st4_82375, 0.0), Value(0.98)}; invoke(t183410, NM(262), SITE(121368), t183411, uint32_t(2)); }); })}; invoke(t183406, NM(39), SITE(121369), t183407, uint32_t(5)); }); });
(void)({ const Value t183412[] = {K_82367, P15_82371, Value(((w_82373 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8750), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(556), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate4_3230, undefined, t183412, uint32_t(9)); });
(void)({ const Value t183413[] = {K_82367, P15_82371, Value(((w_82373 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_82375, 0.0), Value(0.5)}; call(G.halo4_3229, undefined, t183413, uint32_t(8)); });
for (Walk t183414(listed({listed({Value((((-w_82373) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_82373 / 2.0) + 1.0)), Value(2.0)})})); t183414.next();) { const Value t183415 = listOf(t183414.now()); Value a2_82378 = element(t183415, 0.0); Value k_82379 = element(t183415, 1.0);
if (less(({ const Value t183416[] = {add(Value(10.0), k_82379)}; call(r_82370, undefined, t183416, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t183417[] = {K_82367, add(get(i_82368, NM(78), SITE(121370)), a2_82378), Value((num(get(i_82368, NM(138), SITE(121371))) - 3.2)), ({ Value t183419 = listed({TX(2335), TX(2336), TX(2339), TX(2429), TX(2338), TX(2392)}); element(t183419, double(i32((num(({ const Value t183418[] = {add(Value(14.0), k_82379)}; call(r_82370, undefined, t183418, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t183420[] = {add(Value(18.0), k_82379)}; call(r_82370, undefined, t183420, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_82374, k_82379)}; call(G.park3_3334, undefined, t183417, uint32_t(6)); });
}
}
return undefined;
}
// frogs 102049
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value K_83407 = c[0]; Value q2_83408 = c[1]; Value T5_83409 = c[2]; 
const Value t186426 = K_83407; needObject(t186426); Value c2_83410 = get(t186426, NM(159), SITE(122961)); Value L3_83411 = get(t186426, NM(191), SITE(122962));
{ double e_83412 = 0.0;
for (; (e_83412 < 5.0); (e_83412 = (e_83412 + 1.0))) {
{
Value u_83413 = ({ Value t186428 = get(K_83407, NM(153), SITE(122963)); double t186429 = e_83412; f61(t186428, 0.35, t186429, Value(5.0), get(q2_83408, NM(140), SITE(122964))); }); Value m3_83414 = get(T5_83409, NM(264), SITE(122965)); const Value t186434 = listOf(({ const Value t186430 = T5_83409; ({ const Value t186431[] = {({ Value t186433 = get(q2_83408, NM(78), SITE(122966)); add(t186433, Value(((num(({ const Value t186432[] = {get(q2_83408, NM(140), SITE(122967)), Value(e_83412)}; call(G.hash_259, undefined, t186432, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t186430, NM(54), SITE(122968), t186431, uint32_t(1)); }); })); Value x_83415 = element(t186434, 0.0); Value y_83416 = element(t186434, 1.0);
(void)({ const Value t186439 = ({ const Value t186435 = K_83407; ({ const Value t186436[] = {({ const Value t186437 = K_83407; ({ const Value t186438[] = {get(L3_83411, NM(302), SITE(122969)), G.WHITE24_3204, Value(0.3)}; invoke(t186437, NM(263), SITE(122970), t186438, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_83413))))}; invoke(t186435, NM(262), SITE(122971), t186436, uint32_t(2)); }); }); set(c2_83410, NM(178), t186439, SITE(122972)); t186439; });
(void)({ const double t186440 = 0.8; set(c2_83410, NM(182), Value(t186440), SITE(122973)); t186440; });
(void)({ const Value t186441 = c2_83410; invoke(t186441, NM(179), SITE(122974), nullptr, uint32_t(0)); });
(void)({ const Value t186442 = c2_83410; ({ const Value t186443[] = {x_83415, y_83416, Value(((0.1 + (0.6 * num(u_83413))) * num(m3_83414))), Value(((0.02 + (0.09 * num(u_83413))) * num(m3_83414))), Value(0.0), Value(0.0), Value(G.TAU54_3203)}; invoke(t186442, NM(180), SITE(122975), t186443, uint32_t(7)); }); });
(void)({ const Value t186444 = c2_83410; invoke(t186444, NM(183), SITE(122976), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// policebox 102232
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K_83564 = c[0]; Value q2_83565 = c[1]; Value T5_83566 = c[2]; 
Value P15_83567 = ({ const Value t186841[] = {K_83564, T5_83566}; call(G.at8_3370, undefined, t186841, uint32_t(2)); }); Value f3_83568 = ({ const Value t186842[] = {K_83564}; call(G.near6_2489, undefined, t186842, uint32_t(1)); }); const Value t186843 = K_83564; needObject(t186843); Value L3_83569 = get(t186843, NM(191), SITE(123223));
(void)({ const Value t186844 = T5_83566; ({ const Value t186845[] = {get(T5_83566, NM(7), SITE(123224)), get(T5_83566, NM(8), SITE(123225)), Value(2.2)}; invoke(t186844, NM(340), SITE(123226), t186845, uint32_t(3)); }); });
(void)({ const Value t186846 = P15_83567; ({ const Value t186847[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t186848[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_83568, undefined, t186848, uint32_t(1)); })}; invoke(t186846, NM(112), SITE(123227), t186847, uint32_t(5)); }); });
(void)({ const Value t186849 = P15_83567; ({ const Value t186850[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t186851 = K_83564; ({ const Value t186852[] = {({ const Value t186853 = K_83564; ({ const Value t186854[] = {({ const Value t186855 = L3_83569; ({ const Value t186856[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t186855, NM(296), SITE(123228), t186856, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t186857[] = {K_83564}; call(G.eve3_3224, undefined, t186857, uint32_t(1)); })))))}; invoke(t186853, NM(263), SITE(123229), t186854, uint32_t(3)); }); })}; invoke(t186851, NM(262), SITE(123230), t186852, uint32_t(1)); }); })}; invoke(t186849, NM(112), SITE(123231), t186850, uint32_t(5)); }); });
(void)({ const Value t186858 = P15_83567; ({ const Value t186859[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t186860 = K_83564; ({ const Value t186861[] = {({ const Value t186862 = K_83564; ({ const Value t186863[] = {({ const Value t186864 = L3_83569; ({ const Value t186865[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t186864, NM(296), SITE(123232), t186865, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t186866[] = {K_83564}; call(G.eve3_3224, undefined, t186866, uint32_t(1)); })))))}; invoke(t186862, NM(263), SITE(123233), t186863, uint32_t(3)); }); })}; invoke(t186860, NM(262), SITE(123234), t186861, uint32_t(1)); }); })}; invoke(t186858, NM(112), SITE(123235), t186859, uint32_t(5)); }); });
(void)({ const Value t186867 = P15_83567; ({ const Value t186868[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t186869[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_83568, undefined, t186869, uint32_t(1)); })}; invoke(t186867, NM(112), SITE(123236), t186868, uint32_t(5)); }); });
(void)({ const Value t186870 = P15_83567; ({ const Value t186871[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t186872[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83568, undefined, t186872, uint32_t(1)); })}; invoke(t186870, NM(112), SITE(123237), t186871, uint32_t(5)); }); });
(void)({ const Value t186873 = P15_83567; ({ const Value t186874[] = {TX(8843), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t186875[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_83568, undefined, t186875, uint32_t(1)); })}; invoke(t186873, NM(39), SITE(123238), t186874, uint32_t(5)); }); });
(void)({ const Value t186876 = P15_83567; ({ const Value t186877[] = {TX(8844), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t186878[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_83568, undefined, t186878, uint32_t(1)); })}; invoke(t186876, NM(39), SITE(123239), t186877, uint32_t(5)); }); });
(void)({ const Value t186879 = P15_83567; ({ const Value t186880[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t186881 = K_83564; ({ const Value t186882[] = {({ const Value t186883 = K_83564; ({ const Value t186884[] = {({ const Value t186885 = L3_83569; ({ const Value t186886[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t186885, NM(296), SITE(123240), t186886, uint32_t(1)); }); }), G.RED16_3208, Value((0.4 + (0.6 * num(({ const Value t186887[] = {K_83564}; call(G.eve3_3224, undefined, t186887, uint32_t(1)); })))))}; invoke(t186883, NM(263), SITE(123241), t186884, uint32_t(3)); }); })}; invoke(t186881, NM(262), SITE(123242), t186882, uint32_t(1)); }); })}; invoke(t186879, NM(261), SITE(123243), t186880, uint32_t(4)); }); });
(void)({ const Value t186888[] = {K_83564, ({ const Value t186889 = P15_83567; ({ const Value t186890[] = {Value(0.2)}; invoke(t186889, NM(113), SITE(123244), t186890, uint32_t(1)); }); }), ({ const Value t186891 = P15_83567; ({ const Value t186892[] = {Value(2.66)}; invoke(t186891, NM(270), SITE(123245), t186892, uint32_t(1)); }); }), Value((1.6 * num(get(P15_83567, NM(264), SITE(123246))))), G.RED16_3208, Value((0.15 + (0.5 * num(({ const Value t186893[] = {K_83564}; call(G.eve3_3224, undefined, t186893, uint32_t(1)); })))))}; call(G.glow3_2493, undefined, t186888, uint32_t(6)); });
if (less(({ const Value t186894[] = {K_83564}; call(G.hourOf_3213, undefined, t186894, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t186895 = K_83564; ({ const Value t186896[] = {Value((num(get(q2_83565, NM(78), SITE(123247))) - 1.1)), Value((num(get(q2_83565, NM(138), SITE(123248))) - 0.3)), ({ Obj* t186897 = object(5); copyInto(t186897, ({ const Value t186898 = K_83564; ({ const Value t186899[] = {get(q2_83565, NM(140), SITE(123249))}; invoke(t186898, NM(378), SITE(123250), t186899, uint32_t(1)); }); })); t186897->put(NM(91), TX(8845)); t186897->put(NM(97), TX(8846)); t186897->put(NM(103), Value(1.0)); t186897->put(NM(104), TX(8846)); Value{t186897}; })}; invoke(t186895, NM(156), SITE(123251), t186896, uint32_t(3)); }); });
}
(void)({ const Value t186900 = P15_83567; ({ const Value t186901[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t186902[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83568, undefined, t186902, uint32_t(1)); })}; invoke(t186900, NM(112), SITE(123252), t186901, uint32_t(5)); }); });
return undefined;
}
// stall 107820
Value w14166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85673 = c[0]; Value d_85674 = c[1]; Value w_85675 = c[2]; Value c2_85676 = c[3]; Value t190701 = c[4]; if (t190701.undef()) t190701 = Value(object()); Value o_85677 = t190701; 
(void)({ const Value t190702 = self; ({ const Value t190703[] = {X_85673, d_85674}; invoke(t190702, NM(54), SITE(125537), t190703, uint32_t(2)); }); });
double y_85678 = 2.45; Value D10_85679 = add(d_85674, Value(2.2));
(void)({ const Value t190704 = self; ({ const Value t190705[] = {X_85673, add(X_85673, w_85675), Value(0.0), Value(2.2), D10_85679, ({ const Value t190706[] = {({ const Value t190707 = get(o_85677, NM(576), SITE(125538)); truthy(t190707) ? t190707 : get(G.C2_3649, NM(86), SITE(125539)); }), Value(0.55)}; call(G.dim8_3648, undefined, t190706, uint32_t(2)); })}; invoke(t190704, NM(366), SITE(125540), t190705, uint32_t(6)); }); });
(void)({ const Value t190708 = self; ({ const Value t190709[] = {X_85673, add(d_85674, Value(0.7)), D10_85679, Value(0.0), Value(2.3), ({ const Value t190710[] = {get(G.C2_3649, NM(86), SITE(125541)), Value(0.6)}; call(G.dim8_3648, undefined, t190710, uint32_t(2)); })}; invoke(t190708, NM(114), SITE(125542), t190709, uint32_t(6)); }); });
(void)({ const Value t190711 = self; ({ const Value t190712[] = {add(X_85673, w_85675), add(d_85674, Value(0.7)), D10_85679, Value(0.0), Value(2.3), ({ const Value t190713[] = {get(G.C2_3649, NM(86), SITE(125543)), Value(0.66)}; call(G.dim8_3648, undefined, t190713, uint32_t(2)); })}; invoke(t190711, NM(114), SITE(125544), t190712, uint32_t(6)); }); });
(void)({ const Value t190714 = self; ({ const Value t190715[] = {add(X_85673, Value((num(w_85675) * (0.3 + (0.4 * num(({ const Value t190716 = self; invoke(t190716, NM(157), SITE(125545), nullptr, uint32_t(0)); }))))))), add(d_85674, Value(1.35)), Value(0.4)}; invoke(t190714, NM(1692), SITE(125546), t190715, uint32_t(3)); }); });
(void)({ const Value t190717 = self; ({ const Value t190718[] = {X_85673, add(X_85673, w_85675), d_85674, add(d_85674, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t190719 = get(o_85677, NM(386), SITE(125547)); truthy(t190719) ? t190719 : get(G.C2_3649, NM(665), SITE(125548)); })}; invoke(t190717, NM(112), SITE(125549), t190718, uint32_t(7)); }); });
Value l_85680 = ({ const Value t190720 = get(o_85677, NM(952), SITE(125550)); truthy(t190720) ? t190720 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_85681 = Jmax(3.0, Jround((num(w_85675) / 0.55)));
{ double i_85684 = 0.0;
for (; (i_85684 < m3_85681); (i_85684 = (i_85684 + 1.0))) {
(void)({ const Value t190722 = self; ({ const Value t190723[] = {add(X_85673, Value((((i_85684 + 0.12) * num(w_85675)) / m3_85681))), add(X_85673, Value((((i_85684 + 0.88) * num(w_85675)) / m3_85681))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t190724 = self; invoke(t190724, NM(157), SITE(125551), nullptr, uint32_t(0)); }))))), add(d_85674, Value(0.2)), ({ const Value t190725 = self; ({ const Value t190726[] = {l_85680}; invoke(t190725, NM(959), SITE(125552), t190726, uint32_t(1)); }); })}; invoke(t190722, NM(366), SITE(125553), t190723, uint32_t(6)); }); });
} }
double k_85682 = Jmax(4.0, Jround((num(w_85675) / 0.5))); Value c22_85683 = ({ const Value t190728 = get(o_85677, NM(1726), SITE(125554)); truthy(t190728) ? t190728 : ({ const Value t190727[] = {get(G.C2_3649, NM(1532), SITE(125555)), Value(1.02)}; call(G.dim8_3648, undefined, t190727, uint32_t(2)); }); });
{ double i_85685 = 0.0;
for (; (i_85685 < k_85682); (i_85685 = (i_85685 + 1.0))) {
{
double a2_85686 = ({ double t190731 = (num(X_85673) - 0.15); (t190731 + (({ Value t190730 = add(w_85675, Value(0.3)); (num(t190730) * i_85685); }) / k_85682)); }); double b_85687 = ({ double t190733 = (num(X_85673) - 0.15); (t190733 + (({ Value t190732 = add(w_85675, Value(0.3)); (num(t190732) * (i_85685 + 1.0)); }) / k_85682)); });
(void)({ const Value t190734 = self; ({ const Value t190735[] = {Value(a2_85686), Value(b_85687), Value((num(d_85674) - 0.7)), D10_85679, Value((y_85678 - 0.35)), Value((y_85678 + 0.45)), (truthy(double(i32(i_85685) & i32(1.0))) ? c2_85676 : c22_85683)}; invoke(t190734, NM(444), SITE(125556), t190735, uint32_t(7)); }); });
(void)({ const Value t190736 = self; ({ const Value t190737[] = {Value(a2_85686), Value(b_85687), Value((y_85678 - 0.55)), Value((y_85678 - 0.34)), Value((num(d_85674) - 0.7)), ({ const Value t190738[] = {(truthy(double(i32(i_85685) & i32(1.0))) ? c2_85676 : c22_85683), Value(0.85)}; call(G.dim8_3648, undefined, t190738, uint32_t(2)); })}; invoke(t190736, NM(366), SITE(125557), t190737, uint32_t(6)); }); });
}
} }
(void)({ const Value t190739 = self; ({ const Value t190740[] = {add(X_85673, Value(0.3)), Value((num(add(X_85673, w_85675)) - 0.3)), Value(1.92), Value(1.98), add(d_85674, Value(0.3)), ({ const Value t190741 = get(o_85677, NM(241), SITE(125558)); truthy(t190741) ? t190741 : get(G.C2_3649, NM(286), SITE(125559)); }), Value(2.0)}; invoke(t190739, NM(366), SITE(125560), t190740, uint32_t(7)); }); });
(void)({ const Value t190742 = get(self, NM(287), SITE(125561)); ({ const Value t190743[] = {made(SHAPE(2003), {add(X_85673, Value((num(w_85675) / 2.0))), add(d_85674, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t190742, NM(2), SITE(125562), t190743, uint32_t(1)); }); });
return undefined;
}
// hall 108525
Value w14248(const Call& c) { Globals& G = *now_; (void)c;     Value K_86258 = c[0]; Value a2_86259 = c[1]; Value b_86260 = c[2]; 
Value g_86261 = get(get(K_86258, NM(1810), SITE(126016)), NM(329), SITE(126017));
if (truthy(({ const Value t191816 = ({ const Value t191815 = g_86261; !truthy(t191815) ? t191815 : Value(less(a2_86259, element(g_86261, 1.0), 0)); }); !truthy(t191816) ? t191816 : Value(less(b_86260, element(g_86261, 0.0), 1)); }))) {
{
if (less(a2_86259, element(g_86261, 0.0), 0)) {
(void)({ const Value t191817 = G.FENCE_3660; ({ const Value t191818[] = {K_86258, a2_86259, element(g_86261, 0.0)}; invoke(t191817, NM(1618), SITE(126018), t191818, uint32_t(3)); }); });
}
if (less(b_86260, element(g_86261, 1.0), 1)) {
(void)({ const Value t191819 = G.FENCE_3660; ({ const Value t191820[] = {K_86258, element(g_86261, 1.0), b_86260}; invoke(t191819, NM(1618), SITE(126019), t191820, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t191821 = K_86258; ({ const Value t191822[] = {a2_86259, b_86260, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t191821, NM(366), SITE(126020), t191822, uint32_t(6)); }); });
(void)({ const Value t191823 = K_86258; ({ const Value t191824[] = {a2_86259, b_86260, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t191825[] = {get(G.C2_3649, NM(3176), SITE(126021)), Value(0.9)}; call(G.dim8_3648, undefined, t191825, uint32_t(2)); })}; invoke(t191823, NM(444), SITE(126022), t191824, uint32_t(7)); }); });
return undefined;
}
// function 109120
Value w14288(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86420 = c.fn->held_()[0];  Value a2_86484 = c[0]; 
(void)({ const Value t192858 = K_86420; ({ const Value t192859[] = {add(a2_86484, Value(1.6)), Value(5.0)}; invoke(t192858, NM(54), SITE(126554), t192859, uint32_t(2)); }); });
(void)({ const Value t192860 = K_86420; ({ const Value t192861[] = {add(a2_86484, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3649, NM(3178), SITE(126555)), Value(0.75)}; invoke(t192860, NM(752), SITE(126556), t192861, uint32_t(6)); }); });
(void)({ const Value t192862 = K_86420; ({ const Value t192863[] = {add(a2_86484, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t192864[] = {get(G.C2_3649, NM(3178), SITE(126557)), Value(1.05)}; call(G.dim8_3648, undefined, t192864, uint32_t(2)); }), Value(0.9)}; invoke(t192862, NM(752), SITE(126558), t192863, uint32_t(6)); }); });
return undefined;
}
// function 110018
Value w14318(const Call& c) { (void)c;     Value R4_86644 = c[0]; 
return Value((equal(get(R4_86644, NM(1569), SITE(126810)), TX(2029)) ? 1.0 : 0.0));
}
// closed 110848
Value w14386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86940 = c[0]; Value b_86941 = c[1]; 
return ({ const Value t193792 = ({ const Value t193791[] = {get(self, NM(4), SITE(127211)), a2_86940, b_86941}; call(G.locksNear_2907, undefined, t193791, uint32_t(3)); }); ({ const Value t193793[] = {Value(function(w14387, "", 1, {}, 2))}; invoke(t193792, NM(16), SITE(127212), t193793, uint32_t(1)); }); });
}
// roof 110903
Value w14398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_86985 = c[0]; Value f3_86986 = c[1]; Value lat2_86987 = c[2]; 
Value w_86988 = get(self, NM(4), SITE(127286)); Value s2_86989 = get(f3_86986, NM(78), SITE(127287)); double d_86990 = ({ double t193858 = (num(s2_86989) - num(get(h4_86985, NM(125), SITE(127288)))); Jmin(t193858, (num(get(h4_86985, NM(126), SITE(127289))) - num(s2_86989))); }); Value L3_86991 = Value(function(w14399, "L3", 1, {w_86988, h4_86985, s2_86989, f3_86986, self}, 2)); double a2_86992 = std::fabs(num(lat2_86987));
Value R4_86993 = ((a2_86992 > 60.0) ? ({ const Value t193859[] = {lat2_86987}; call(L3_86991, undefined, t193859, uint32_t(1)); }) : ({ const Value t193860[] = {({ const Value t193862 = ({ const Value t193861[] = {w_86988, h4_86985, Value((-1.0))}; call(G.place32_3040, undefined, t193861, uint32_t(3)); }); ({ const Value t193863[] = {s2_86989, Value(30.0)}; invoke(t193862, NM(278), SITE(127290), t193863, uint32_t(2)); }); }), ({ const Value t193864[] = {lat2_86987}; call(L3_86991, undefined, t193864, uint32_t(1)); }), ({ const Value t193865[] = {Value(a2_86992), Value(4.0), Value(60.0)}; call(G.ease_258, undefined, t193865, uint32_t(3)); })}; call(G.mix3_256, undefined, t193860, uint32_t(3)); }));
(void)(R4_86993 = Value(({ Value t193869 = R4_86993; Jmax(Jmax(num(t193869), ({ double t193868 = (11.5 * (1.0 - num(({ const Value t193866[] = {Value(a2_86992), Value(24.0), Value(80.0)}; call(G.ease_258, undefined, t193866, uint32_t(3)); })))); (t193868 + ((a2_86992 < 80.0) ? (1.6 * num(({ const Value t193867[] = {get(h4_86985, NM(136), SITE(127291)), Value(71.0), Value(((num(lat2_86987) / 9.0) + d_86990))}; call(G.noise_260, undefined, t193867, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R4_86993;
}
// function 111719
Value w14610(const Call& c) { (void)c;     Value d_88060 = c[0]; 
return Value(!equal(get(d_88060, NM(291), SITE(128212)), Value(false)));
}
// repaint 111789
Value w14617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t195443 = self; ({ const Value t195444[] = {({ const Value t195445 = get(self, NM(1670), SITE(128324)); invoke(t195445, NM(222), SITE(128325), nullptr, uint32_t(0)); })}; invoke(t195443, NM(476), SITE(128326), t195444, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1670), SITE(128327)), SITE(128328)))) {
(void)({ const Value t195446 = get(get(self, NM(1334), SITE(128329)), NM(338), SITE(128330)); ({ const Value t195447[] = {get(self, NM(152), SITE(128331))}; invoke(t195446, NM(3167), SITE(128332), t195447, uint32_t(1)); }); });
}
return undefined;
}
// function 115130
Value w14782(const Call& c) { (void)c;   const Value sc_88739 = c.fn->held_()[0]; const Value out10_88740 = c.fn->held_()[1];  Value X_88745 = c[0]; 
return ({ const Value t196702 = sc_88739; ({ const Value t196703[] = {X_88745, out10_88740}; invoke(t196702, NM(193), SITE(129261), t196703, uint32_t(2)); }); });
}
// calm 115787
Value w14843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88953 = c[0]; Value side7_88954 = c[1]; Value o_88955 = c[2]; Value z_88956 = c[3]; 
return ({ const Value t197223 = self; ({ const Value t197224[] = {p_88953, side7_88954, o_88955, z_88956}; invoke(t197223, NM(1439), SITE(129681), t197224, uint32_t(4)); }); });
}
// fold 115876
Value w14855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89041 = c[0]; Value k_89042 = c[1]; 
double a2_89043 = (num(k_89042) * G.PIECE_3929);
return Value(({ double t197375 = (truthy(({ const Value t197370 = self; ({ const Value t197371[] = {Value((num(k_89042) - 1.0))}; invoke(t197370, NM(1718), SITE(129795), t197371, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197369[] = {Value((num(s2_89041) - a2_89043)), Value(0.0), Value(60.0)}; call(G.ease_258, undefined, t197369, uint32_t(3)); })))); Jmax(t197375, (truthy(({ const Value t197373 = self; ({ const Value t197374[] = {add(k_89042, Value(1.0))}; invoke(t197373, NM(1718), SITE(129796), t197374, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197372[] = {Value(((a2_89043 + G.PIECE_3929) - num(s2_89041))), Value(0.0), Value(60.0)}; call(G.ease_258, undefined, t197372, uint32_t(3)); }))))); }));
}
// function 115892
Value w14858(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_89049 = c.fn->held_()[0]; const Value D10_89050 = c.fn->held_()[1]; const Value k_89044 = c.fn->held_()[2]; const double n3_89051 = num(c.fn->held_()[3]);  Value s2_89057 = c[0]; Value i_89058 = c[1]; 
return made(SHAPE(2062), {s2_89057, out10_89049, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D10_89050, (equal(D10_89050, G.DALED_3946) ? ({ const Value t197422 = self; ({ const Value t197423[] = {s2_89057, k_89044}; invoke(t197422, NM(1903), SITE(129829), t197423, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D10_89050, G.DALED_3946) && ((!truthy(i_89058) && !truthy(({ const Value t197424 = self; ({ const Value t197425[] = {Value((num(k_89044) - 1.0))}; invoke(t197424, NM(1718), SITE(129830), t197425, uint32_t(1)); }); }))) || (equal(i_89058, Value(n3_89051)) && !truthy(({ const Value t197426 = self; ({ const Value t197427[] = {add(k_89044, Value(1.0))}; invoke(t197426, NM(1718), SITE(129831), t197427, uint32_t(1)); }); }))))))});
}
// dip 115951
Value w14862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89093 = c[0]; Value side7_89094 = c[1]; Value j_89095 = c[2]; Value X_89096 = c[3]; Value z_89097 = c[4]; Value d_89098 = c[5]; 
Value l_89099 = get(self, NM(79), SITE(129912));
if (!truthy(q2_89093)) {
return f14863(l_89099, X_89096, z_89097, side7_89094, d_89098);
}
double n3_89101 = (less(side7_89094, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t197504 = element(get(q2_89093, NM(187), SITE(129913)), n3_89101); const Value t197505 = j_89095; Value t197503 = element(t197504, t197505); if (!truthy(t197503)) { t197503 = f14863(l_89099, X_89096, z_89097, side7_89094, d_89098); put(t197504, t197505, t197503); } t197503; });
}
// function 116173
Value w14900(const Call& c) { (void)c;   const Value s2_89376 = c.fn->held_()[0];  Value i_89377 = c[0]; 
return Value((less(s2_89376, get(i_89377, NM(78), SITE(130608)), 1) && less(s2_89376, get(i_89377, NM(76), SITE(130609)), 0)));
}
// W 116285
Value w14918(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89398 = c.fn->held_()[0];  Value e_89468 = c[0]; 
return listed({({ Value t198489 = ({ const Value t198488[] = {get(e_89468, NM(78), SITE(130777))}; call(G.toFro3_3964, undefined, t198488, uint32_t(1)); }); add(t198489, Value((0.6 * num(get(e_89468, NM(202), SITE(130778)))))); }), Value(({ double t198491 = (num(side7_89398) * num(({ const Value t198490 = get(e_89468, NM(361), SITE(130779)); !t198490.none() ? t198490 : get(e_89468, NM(138), SITE(130780)); }))); (t198491 + (0.8 * num(get(e_89468, NM(202), SITE(130781))))); }))});
}
// pts3 116766
Value f15012(double x02_89878, double x12_89879, double d_89880) { 
Value l_89881 = listed({Value(x02_89878)});
{ double X_89882 = ((std::floor(((x02_89878 / d_89880) + 0.000001)) * d_89880) + d_89880);
for (; (X_89882 < (x12_89879 - 0.01)); (void)(X_89882 = (X_89882 + d_89880))) {
(void)({ const Value t199155 = l_89881; ({ const Value t199156[] = {Value(X_89882)}; invoke(t199155, NM(2), SITE(131340), t199156, uint32_t(1)); }); });
} }
(void)({ const Value t199157 = l_89881; ({ const Value t199158[] = {Value(x12_89879)}; invoke(t199157, NM(2), SITE(131341), t199158, uint32_t(1)); }); });
return l_89881;
}
// function 116953
Value w15050(const Call& c) { (void)c;   const double X_90126 = num(c.fn->held_()[0]);  Value q3_90149 = c[0]; 
return Value(((X_90126 > (num(get(q3_90149, NM(78), SITE(131628))) - 14.0)) && less(Value(X_90126), add(get(q3_90149, NM(76), SITE(131629)), Value(14.0)), 0)));
}
// function 117195
Value w15085(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90286 = c.fn->held_()[0];  Value p2_90337 = c[0]; Value o_90338 = c[1]; Value X_90339 = c[2]; 
return ({ const Value t200201 = self; ({ const Value t200202[] = {p2_90337, get(i_90286, NM(114), SITE(132514)), Value(std::fabs(num(o_90338))), X_90339}; invoke(t200201, NM(1204), SITE(132515), t200202, uint32_t(4)); }); });
}
// function 117667
Value w15139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_90812 = c[0]; 
return (truthy(({ const Value t200838 = self; ({ const Value t200839[] = {k_90812}; invoke(t200838, NM(1955), SITE(133179), t200839, uint32_t(1)); }); })) ? ({ const Value t200834 = self; ({ const Value t200835[] = {k_90812, Value(G.PIECE_3929), Value(10.0), ({ const Value t200836 = self; ({ const Value t200837[] = {k_90812}; invoke(t200836, NM(3261), SITE(133177), t200837, uint32_t(1)); }); }), Value(true)}; invoke(t200834, NM(3298), SITE(133178), t200835, uint32_t(5)); }); }) : null);
}
// making 117791
static Sleeper g15153(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_90857 = c[0]; 
Box* kind3_90868 = box();
Value c2_90858 = get(self, NM(159), SITE(133386)); const Value t201031 = q2_90857; needObject(t201031); Value a2_90859 = get(t201031, NM(125), SITE(133387)); Value W9_90860 = get(t201031, NM(813), SITE(133388)); Value H6_90861 = get(t201031, NM(220), SITE(133389)); Value F6_90862 = get(t201031, NM(311), SITE(133390)); Value B13_90863 = (truthy(({ const Value t201034 = get(self, NM(118), SITE(133396)); !truthy(t201034) ? t201034 : Value((std::fabs(({ Value t201033 = get(get(q2_90857, NM(151), SITE(133397)), NM(78), SITE(133398)); (num(t201033) - num(get(get(self, NM(118), SITE(133399)), NM(54), SITE(133400)))); })) < 6000.0)); })) ? get(self, NM(118), SITE(133391)) : ({ const Value t201032 = made(SHAPE(2104), {a2_90859, Value(0.0), get(get(q2_90857, NM(151), SITE(133392)), NM(78), SITE(133393)), construct(global(NM(422), SITE(133394)), nullptr, uint32_t(0))}); set(self, NM(118), t201032, SITE(133395)); t201032; }));
(void)({ const Value t201035 = B13_90863; const Value t201037 = get(t201035, NM(1227), SITE(133401)); const Value t201038 = add(t201037, ({ const Value t201039[] = {Value((num(a2_90859) - num(get(B13_90863, NM(125), SITE(133402)))))}; call(G.wrap_3968, undefined, t201039, uint32_t(1)); })); set(t201035, NM(1227), t201038, SITE(133403)); t201038; });
(void)({ const Value t201040 = a2_90859; set(B13_90863, NM(125), t201040, SITE(133404)); t201040; });
(void)({ const Value t201041 = get(get(q2_90857, NM(151), SITE(133405)), NM(78), SITE(133406)); set(B13_90863, NM(54), t201041, SITE(133407)); t201041; });
Value stay_90864 = made(SHAPE(2105), {get(B13_90863, NM(78), SITE(133408)), get(B13_90863, NM(1227), SITE(133409)), get(get(q2_90857, NM(151), SITE(133410)), NM(78), SITE(133411)), get(B13_90863, NM(655), SITE(133412)), ({ const Value t201042 = get(get(q2_90857, NM(151), SITE(133413)), NM(153), SITE(133414)); truthy(t201042) ? t201042 : Value(0.0); }), Value(array())}); double low9_90865 = (({ double t201043 = (num(H6_90861) - (G.DOWN_3966 * num(F6_90862))); (t201043 + ((num(F6_90862) / 30.0) * 4.6)); }) / num(H6_90861));
if ((!equal(get(self, NM(813), SITE(133415)), W9_90860) || !equal(get(self, NM(220), SITE(133416)), H6_90861))) {
{
(void)({ const Value t201044 = W9_90860; set(self, NM(813), t201044, SITE(133417)); t201044; });
(void)({ const Value t201045 = H6_90861; set(self, NM(220), t201045, SITE(133418)); t201045; });
(void)({ const Value t201046 = W9_90860; set(get(c2_90858, NM(1532), SITE(133419)), NM(29), t201046, SITE(133420)); t201046; });
(void)({ const Value t201047 = H6_90861; set(get(c2_90858, NM(1532), SITE(133421)), NM(42), t201047, SITE(133422)); t201047; });
}
}
Box* r_90866 = box(undefined);
Value one9_90867 = Value(function(w15154, "one9", 1, {Value(reinterpret_cast<uint64_t>(kind3_90868), 0), stay_90864, c2_90858, W9_90860, H6_90861, q2_90857, F6_90862, a2_90859, Value(low9_90865), Value(reinterpret_cast<uint64_t>(r_90866), 0), self}, 2)); kind3_90868->v = get(({ const Value t201048[] = {get(self, NM(4), SITE(133423))}; call(G.heavenOf_1684, undefined, t201048, uint32_t(1)); }), NM(1190), SITE(133424));
Value d0_90869 = Value(0.0);
{ double i_90880 = 0.0;
for (; (i_90880 < 40.0); (i_90880 = (i_90880 + 1.0))) {
{
(void)({ const Value t201050[] = {Value(true)}; call(one9_90867, undefined, t201050, uint32_t(1)); });
if (((i_90880 > 1.0) && !truthy(get(({ const Value t201051[] = {get(self, NM(4), SITE(133425))}; call(G.heavenOf_1684, undefined, t201051, uint32_t(1)); }), NM(963), SITE(133426))))) {
break;
}
(void)({ Value t201052 = d0_90869; if (!truthy(t201052)) { t201052 = ({ const Value t201054 = get(({ const Value t201053[] = {get(self, NM(4), SITE(133427))}; call(G.heavenOf_1684, undefined, t201053, uint32_t(1)); }), NM(2948), SITE(133428)); truthy(t201054) ? t201054 : Value(1.0); }); d0_90869 = t201052; } t201052; });
(void)(co_await Rest{Value(({ double t201058 = (0.05 + (0.15 * (1.0 - ({ Value t201056 = get(({ const Value t201055[] = {get(self, NM(4), SITE(133429))}; call(G.heavenOf_1684, undefined, t201055, uint32_t(1)); }), NM(2948), SITE(133430)); (num(t201056) / num(d0_90869)); })))); (t201058 + ({ double t201057 = (0.3 * i_90880); (t201057 / (i_90880 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(133431)), NM(79), SITE(133432)), NM(888), SITE(133433)))) {
{
(void)(co_await Each{({ const Value t201060 = ({ const Value t201059[] = {get(self, NM(4), SITE(133434))}; call(G.heavenOf_1684, undefined, t201059, uint32_t(1)); }); invoke(t201060, NM(3302), SITE(133435), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one9_90867, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t201063 = ({ const bool t201061 = !truthy(get(self, NM(1381), SITE(133436))); t201061 ? Value(t201061) : get(q2_90857, NM(1309), SITE(133437)); }); truthy(t201063) ? t201063 : Value((std::fabs(({ Value t201062 = get(get(q2_90857, NM(151), SITE(133438)), NM(78), SITE(133439)); (num(t201062) - num(get(get(self, NM(1381), SITE(133440)), NM(78), SITE(133441)))); })) > 5200.0)); }))) {
(void)({ const Value t201064 = made(SHAPE(2106), {get(get(q2_90857, NM(151), SITE(133442)), NM(78), SITE(133443)), a2_90859}); set(self, NM(1381), t201064, SITE(133444)); t201064; });
}
double off3_90870 = ((-num(({ const Value t201065[] = {Value((num(a2_90859) - num(get(get(self, NM(1381), SITE(133445)), NM(125), SITE(133446)))))}; call(G.wrap_3968, undefined, t201065, uint32_t(1)); }))) * num(F6_90862));
double top3_90871 = Jmax(0.0, std::floor(({ Value t201066 = get(r_90866->v, NM(656), SITE(133447)); (num(t201066) - (0.62 * num(F6_90862))); }))); double HH2_90872 = (num(H6_90861) - top3_90871); Value far7_90873 = ({ const Value t201068 = self; Value t201067 = get(t201068, NM(362), SITE(133448)); if (!truthy(t201067)) { t201067 = ({ const Value t201071 = ({ const Value t201069 = global(NM(5), SITE(133450)); ({ const Value t201070[] = {TX(19)}; invoke(t201069, NM(41), SITE(133451), t201070, uint32_t(1)); }); }); ({ const Value t201072[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t201071, NM(43), SITE(133452), t201072, uint32_t(2)); }); }); set(t201068, NM(362), t201067, SITE(133449)); } t201067; });
if ((!equal(get(get(far7_90873, NM(1532), SITE(133453)), NM(29), SITE(133454)), W9_90860) || !equal(get(get(far7_90873, NM(1532), SITE(133455)), NM(42), SITE(133456)), Value(HH2_90872)))) {
{
(void)({ const Value t201073 = W9_90860; set(get(far7_90873, NM(1532), SITE(133457)), NM(29), t201073, SITE(133458)); t201073; });
(void)({ const double t201074 = HH2_90872; set(get(far7_90873, NM(1532), SITE(133459)), NM(42), Value(t201074), SITE(133460)); t201074; });
}
} else {
{
(void)({ const Value t201075 = far7_90873; ({ const Value t201076[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201075, NM(567), SITE(133461), t201076, uint32_t(6)); }); });
(void)({ const Value t201077 = far7_90873; ({ const Value t201078[] = {Value(0.0), Value(0.0), W9_90860, Value(HH2_90872)}; invoke(t201077, NM(1835), SITE(133462), t201078, uint32_t(4)); }); });
}
}
(void)({ Value t201080 = made(SHAPE(1985), {Value(0.0), Value((-top3_90871)), W9_90860, H6_90861}); Value t201081 = get(self, NM(4), SITE(133463)); f2075(far7_90873, t201080, t201081, ({ Obj* t201079 = object(15); copyInto(t201079, get(q2_90857, NM(151), SITE(133464))); t201079->put(NM(153), get(self, NM(2075), SITE(133465))); t201079->put(NM(78), get(get(self, NM(1381), SITE(133466)), NM(78), SITE(133467))); t201079->put(NM(1372), null); t201079->put(NM(54), Value(0.5)); t201079->put(NM(175), Value((num(F6_90862) / 30.0))); t201079->put(NM(1373), Value(1.0)); t201079->put(NM(217), Value(0.0)); t201079->put(NM(121), Value(0.0)); t201079->put(NM(892), Value(0.0)); t201079->put(NM(347), a2_90859); t201079->put(NM(321), TX(1855)); t201079->put(NM(15), Value(true)); t201079->put(NM(784), Value(off3_90870)); t201079->put(NM(478), Value(low9_90865)); Value{t201079}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_90874 = Value(function(w15155, "sheet10", 2, {self}, 2));
Value all6_90875 = ({ const Value t201083 = self; Value t201082 = get(t201083, NM(1827), SITE(133468)); if (!truthy(t201082)) { t201082 = construct(global(NM(482), SITE(133470)), nullptr, uint32_t(0)); set(t201083, NM(1827), t201082, SITE(133469)); } t201082; }); Value clouds2_90876 = Value(array()); Value old3_90877 = ({ const Value t201085 = self; Value t201084 = get(t201085, NM(86), SITE(133471)); if (!truthy(t201084)) { t201084 = Value(array()); set(t201085, NM(86), t201084, SITE(133472)); } t201084; });
{ Value i_90886 = lengthOf(old3_90877, SITE(133473));
for (; truthy(({ const double t201087 = num(i_90886); i_90886 = Value((t201087 - 1.0)); t201087; })); ) {
if (!truthy(({ Value t201089; t201089 = ({ const Value t201090 = get(q2_90857, NM(682), SITE(133474)); if (t201090.none()) goto L201088; ({ const Value t201091[] = {get(element(old3_90877, i_90886), NM(50), SITE(133475))}; invoke(t201090, NM(305), SITE(133476), t201091, uint32_t(1)); }); }); L201088: t201089; }))) {
{
(void)({ const Value t201092 = get(self, NM(338), SITE(133477)); ({ const Value t201093[] = {element(old3_90877, i_90886)}; invoke(t201092, NM(968), SITE(133478), t201093, uint32_t(1)); }); });
(void)({ const Value t201094 = old3_90877; ({ const Value t201095[] = {i_90886, Value(1.0)}; invoke(t201094, NM(343), SITE(133479), t201095, uint32_t(2)); }); });
}
}
} }
for (Walk t201096(get(stay_90864, NM(75), SITE(133480))); t201096.next();) { Value e_90887 = t201096.now();
{
Value p_90888 = get(e_90887, NM(595), SITE(133481));
if (!truthy(get(p_90888, NM(719), SITE(133482)))) {
continue;
}
if ((({ Value t201097 = get(p_90888, NM(2160), SITE(133483)); !equal(t201097, get(p_90888, NM(54), SITE(133484))); }) || !truthy(get(p_90888, NM(1354), SITE(133485))))) {
{
Value t_90889 = ({ const Value t201098 = get(self, NM(338), SITE(133486)); ({ const Value t201099[] = {get(p_90888, NM(663), SITE(133487)), get(p_90888, NM(1191), SITE(133488)), Value(false)}; invoke(t201098, NM(1354), SITE(133489), t201099, uint32_t(3)); }); });
(void)({ const Value t201100 = get(self, NM(338), SITE(133490)); ({ const Value t201101[] = {t_90889, get(p_90888, NM(719), SITE(133491)), Value(0.0), Value(0.0), Value(false)}; invoke(t201100, NM(181), SITE(133492), t201101, uint32_t(5)); }); });
if (truthy(get(p_90888, NM(1354), SITE(133493)))) {
(void)({ const Value t201102 = old3_90877; ({ const Value t201103[] = {get(p_90888, NM(1354), SITE(133494))}; invoke(t201102, NM(2), SITE(133495), t201103, uint32_t(1)); }); });
}
(void)({ const Value t201104 = t_90889; set(p_90888, NM(1354), t201104, SITE(133496)); t201104; });
(void)({ const Value t201105 = get(p_90888, NM(54), SITE(133497)); set(p_90888, NM(2160), t201105, SITE(133498)); t201105; });
(void)({ const Value t201106 = all6_90875; ({ const Value t201107[] = {p_90888}; invoke(t201106, NM(240), SITE(133499), t201107, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_90876, SITE(133500))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t201108 = clouds2_90876; ({ const Value t201109[] = {made(SHAPE(2107), {get(e_90887, NM(50), SITE(133501)), get(get(p_90888, NM(1354), SITE(133502)), NM(50), SITE(133503)), get(e_90887, NM(1239), SITE(133504)), get(e_90887, NM(138), SITE(133505)), get(e_90887, NM(1234), SITE(133506)), get(e_90887, NM(4), SITE(133507)), get(e_90887, NM(202), SITE(133508)), get(e_90887, NM(300), SITE(133509)), get(e_90887, NM(253), SITE(133510)), get(e_90887, NM(188), SITE(133511)), get(e_90887, NM(1212), SITE(133512))})}; invoke(t201108, NM(2), SITE(133513), t201109, uint32_t(1)); }); });
}
}
for (Walk t201110(all6_90875); t201110.next();) { Value p_90890 = t201110.now();
if (!truthy(get(p_90890, NM(719), SITE(133514)))) {
{
if (truthy(get(p_90890, NM(1354), SITE(133515)))) {
(void)({ const Value t201111 = old3_90877; ({ const Value t201112[] = {get(p_90890, NM(1354), SITE(133516))}; invoke(t201111, NM(2), SITE(133517), t201112, uint32_t(1)); }); });
}
(void)({ const Value t201113 = null; set(p_90890, NM(1354), t201113, SITE(133518)); t201113; });
(void)({ const Value t201114 = all6_90875; ({ const Value t201115[] = {p_90890}; invoke(t201114, NM(527), SITE(133519), t201115, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2108), {({ const Value t201116[] = {get(self, NM(163), SITE(133520)), get(c2_90858, NM(1532), SITE(133521))}; call(sheet10_90874, undefined, t201116, uint32_t(2)); }), a2_90859, get(r_90866->v, NM(656), SITE(133522)), W9_90860, H6_90861, F6_90862, ({ const Value t201117[] = {({ const Value t201119 = self; Value t201118 = get(t201119, NM(3304), SITE(133523)); if (!truthy(t201118)) { t201118 = Value(array()); set(t201119, NM(3304), t201118, SITE(133524)); } t201118; }), get(far7_90873, NM(1532), SITE(133525))}; call(sheet10_90874, undefined, t201117, uint32_t(2)); }), Value(top3_90871), Value(HH2_90872), clouds2_90876, get(get(q2_90857, NM(151), SITE(133526)), NM(78), SITE(133527)), ({ const Value t201121 = get(({ const Value t201120[] = {get(self, NM(4), SITE(133528))}; call(G.heavenOf_1684, undefined, t201120, uint32_t(1)); }), NM(1292), SITE(133529)); truthy(t201121) ? t201121 : listed({Value(0.0), Value(0.0)}); })});
}
Value w15153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g15153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// path3 118150
Value w15178(const Call& c) { Globals& G = *now_; (void)c;     Value d_91009 = c[0]; 
Value p_91010 = ({ const Value t201571 = G.kept10_3978; ({ const Value t201572[] = {d_91009}; invoke(t201571, NM(196), SITE(133989), t201572, uint32_t(1)); }); });
if (!truthy(p_91010)) {
{
if (less(get(G.kept10_3978, NM(197), SITE(133990)), Value(4000.0), 1)) {
(void)({ const Value t201573 = G.kept10_3978; invoke(t201573, NM(198), SITE(133991), nullptr, uint32_t(0)); });
}
Value a2_91011 = ({ const Value t201574[] = {d_91009}; construct(global(NM(396), SITE(133992)), t201574, uint32_t(1)); }); Value b_91012 = construct(global(NM(396), SITE(133993)), nullptr, uint32_t(0));
(void)({ const Value t201575 = b_91012; ({ const Value t201576[] = {a2_91011, G.M6_3977}; invoke(t201575, NM(2745), SITE(133994), t201576, uint32_t(2)); }); });
Value both_91013 = ({ const Value t201577[] = {a2_91011}; construct(global(NM(396), SITE(133995)), t201577, uint32_t(1)); });
(void)({ const Value t201578 = both_91013; ({ const Value t201579[] = {b_91012}; invoke(t201578, NM(2745), SITE(133996), t201579, uint32_t(1)); }); });
(void)({ const Value t201580 = G.kept10_3978; ({ const Value t201581[] = {d_91009, (p_91010 = listed({a2_91011, both_91013, b_91012}))}; invoke(t201580, NM(199), SITE(133997), t201581, uint32_t(2)); }); });
}
}
return p_91010;
}
// function 119520
Value w15232(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91205 = c.fn->held_()[0]; const Value n3_91207 = c.fn->held_()[1]; Box* t_91206 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_91208 = c[0]; Value i_91209 = c[1]; 
Value a2_91210 = element(p_91205, Jmod((num(add(i_91209, n3_91207)) - 1.0), num(n3_91207))); Value b_91211 = element(p_91205, Jmod(num(add(i_91209, Value(1.0))), num(n3_91207)));
(void)(t_91206->v = ({ Value t201910 = t_91206->v; add(t201910, ({ Value t201909 = (truthy(i_91209) ? TX(1982) : TX(260)); add(t201909, (truthy(element(q2_91208, 2.0)) ? glue({f15233(a2_91210, q2_91208), TX(261), ({ const Value t201905[] = {element(q2_91208, 0.0)}; call(G.N4_4000, undefined, t201905, uint32_t(1)); }), TX(1), ({ const Value t201906[] = {element(q2_91208, 1.0)}; call(G.N4_4000, undefined, t201906, uint32_t(1)); }), TX(231), f15233(b_91211, q2_91208), TX(231)}) : glue({({ const Value t201907[] = {element(q2_91208, 0.0)}; call(G.N4_4000, undefined, t201907, uint32_t(1)); }), TX(1), ({ const Value t201908[] = {element(q2_91208, 1.0)}; call(G.N4_4000, undefined, t201908, uint32_t(1)); }), TX(231)}))); })); }));
return undefined;
}
// nose 120927
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91514 = c[0]; 
Value v_91515 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4927(P15_91514, v_91515, TX(13), made(SHAPE(703), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t203311[] = {P15_91514, ({ Arr* t203312 = array(1); spread(t203312, v_91515); const Value t203312r = call(G.pan2_4005, undefined, t203312->a, uint32_t(t203312->n)); keep(t203312); t203312r; }), Value(function(w15339, "", 0, {P15_91514}, 2))}; call(G.inside10_4010, undefined, t203311, uint32_t(3)); });
(void)({ const Value t203313[] = {P15_91514, Value(136.0), Value(112.0)}; call(G.wipe2_4020, undefined, t203313, uint32_t(3)); });
(void)({ Value t203315 = ({ const Value t203314[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_4002, undefined, t203314, uint32_t(4)); }); f4907(P15_91514, t203315, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203316 = P15_91514; ({ const Value t203317[] = {({ const Value t203318[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov2_4004, undefined, t203318, uint32_t(3)); }), Value(0.8), TX(2632), Value(0.7)}; invoke(t203316, NM(569), SITE(134601), t203317, uint32_t(4)); }); });
(void)({ const Value t203319 = P15_91514; ({ const Value t203320[] = {TX(1946), ({ const Value t203321[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_4002, undefined, t203321, uint32_t(4)); })}; invoke(t203319, NM(286), SITE(134602), t203320, uint32_t(2)); }); });
(void)({ const Value t203322[] = {P15_91514, ({ const Value t203323[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_4005, undefined, t203323, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_4028, undefined, t203322, uint32_t(4)); });
(void)({ const Value t203324[] = {P15_91514, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_4027, undefined, t203324, uint32_t(6)); });
(void)({ const Value t203325[] = {P15_91514, Value(42.0), Value(70.0), TX(1544), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7179, undefined, t203325, uint32_t(7)); });
(void)({ const Value t203326[] = {P15_91514, Value(57.0), TX(2611)}; call(G.plate5_7180, undefined, t203326, uint32_t(3)); });
(void)({ const Value t203327 = P15_91514; ({ const Value t203328[] = {({ const Value t203329[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov2_4004, undefined, t203329, uint32_t(4)); }), TX(242)}; invoke(t203327, NM(126), SITE(134603), t203328, uint32_t(2)); }); });
(void)f4919(P15_91514, 88.0, 57.0, 4.6);
(void)({ const Value t203330 = P15_91514; ({ const Value t203331[] = {({ const Value t203332[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx2_4003, undefined, t203332, uint32_t(5)); }), TX(1525)}; invoke(t203330, NM(126), SITE(134604), t203331, uint32_t(2)); }); });
return undefined;
}
// function 124247
Value w15593(const Call& c) { (void)c;   const Value P15_92136 = c.fn->held_()[0];   
return f4945(P15_92136, 48.0, 60.0, 82.0);
}
// tube6 126903
Value w15738(const Call& c) { (void)c;     Value P15_92926 = c[0]; Value d_92927 = c[1]; Value w_92928 = c[2]; Value col_92929 = c[3]; Value t212036 = c[4]; if (t212036.undef()) t212036 = Value(0.35); Value a2_92930 = t212036; 
(void)({ const Value t212037 = P15_92926; ({ const Value t212038[] = {d_92927, add(w_92928, Value(0.5)), TX(242), Value(0.6)}; invoke(t212037, NM(569), SITE(137487), t212038, uint32_t(4)); }); });
(void)({ const Value t212039 = P15_92926; ({ const Value t212040[] = {d_92927, w_92928, col_92929, Value(1.0)}; invoke(t212039, NM(569), SITE(137488), t212040, uint32_t(4)); }); });
(void)({ const Value t212041 = P15_92926; ({ const Value t212042[] = {d_92927, Value((num(w_92928) * 0.3)), TX(263), a2_92930}; invoke(t212041, NM(569), SITE(137489), t212042, uint32_t(4)); }); });
return undefined;
}
// dash 127084
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92958 = c[0]; 
(void)({ const Value t212393 = P15_92958; ({ const Value t212394[] = {({ const Value t212395[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_4164, undefined, t212395, uint32_t(5)); }), TX(242)}; invoke(t212393, NM(201), SITE(137611), t212394, uint32_t(2)); }); });
(void)({ const Value t212396 = P15_92958; ({ const Value t212397[] = {({ const Value t212398[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_4164, undefined, t212398, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212396, NM(265), SITE(137612), t212397, uint32_t(4)); }); });
(void)({ const Value t212399 = P15_92958; ({ const Value t212400[] = {({ const Value t212401[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_4164, undefined, t212401, uint32_t(4)); }), TX(242)}; invoke(t212399, NM(201), SITE(137613), t212400, uint32_t(2)); }); });
Value C6_92959 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_92960 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_92961 = ({ const Value t212402[] = {TX(10334)}; call(G.shut_4161, undefined, t212402, uint32_t(1)); });
(void)({ const Value t212403 = P15_92958; ({ const Value t212404[] = {d_92961, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t212403, NM(201), SITE(137614), t212404, uint32_t(2)); }); });
(void)({ const Value t212405 = P15_92958; ({ const Value t212406[] = {d_92961, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t212405, NM(265), SITE(137615), t212406, uint32_t(4)); }); });
for (Walk t212407(listed({Value(18.0), Value(48.0)})); t212407.next();) { Value x_92967 = t212407.now();
{
(void)({ const Value t212408 = P15_92958; ({ const Value t212409[] = {({ const Value t212410[] = {x_92967, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_4164, undefined, t212410, uint32_t(5)); }), TX(242)}; invoke(t212408, NM(201), SITE(137616), t212409, uint32_t(2)); }); });
(void)({ const Value t212411 = P15_92958; ({ const Value t212412[] = {glue({TX(260), add(x_92967, Value(1.0)), TX(10335)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t212411, NM(203), SITE(137617), t212412, uint32_t(4)); }); });
}
}
Value F6_92962 = ({ const Value t212413[] = {TX(10336)}; call(G.shut_4161, undefined, t212413, uint32_t(1)); });
(void)({ const Value t212414 = P15_92958; ({ const Value t212415[] = {F6_92962, C6_92959}; invoke(t212414, NM(201), SITE(137618), t212415, uint32_t(2)); }); });
(void)({ const Value t212416 = P15_92958; ({ const Value t212417[] = {F6_92962, Value((-46.0)), Value((-28.0)), K_92960}; invoke(t212416, NM(265), SITE(137619), t212417, uint32_t(4)); }); });
Value G17_92963 = ({ const Value t212418[] = {TX(10337)}; call(G.shut_4161, undefined, t212418, uint32_t(1)); });
(void)({ const Value t212419 = P15_92958; ({ const Value t212420[] = {G17_92963, C6_92959}; invoke(t212419, NM(201), SITE(137620), t212420, uint32_t(2)); }); });
(void)({ const Value t212421 = P15_92958; ({ const Value t212422[] = {G17_92963, Value((-46.0)), Value((-27.0)), K_92960}; invoke(t212421, NM(265), SITE(137621), t212422, uint32_t(4)); }); });
(void)({ const Value t212423 = P15_92958; ({ const Value t212424[] = {({ const Value t212425[] = {TX(10338)}; call(G.run4_4162, undefined, t212425, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t212423, NM(203), SITE(137622), t212424, uint32_t(4)); }); });
(void)({ const Value t212426 = P15_92958; ({ const Value t212427[] = {({ const Value t212428[] = {TX(10339)}; call(G.run4_4162, undefined, t212428, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t212426, NM(203), SITE(137623), t212427, uint32_t(4)); }); });
{ double x_92968 = 66.0;
for (; (x_92968 < 150.0); (void)(x_92968 = (x_92968 + 3.2))) {
(void)({ const Value t212430 = P15_92958; ({ const Value t212431[] = {glue({TX(260), Value(x_92968), TX(10340)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t212430, NM(203), SITE(137624), t212431, uint32_t(4)); }); });
} }
(void)({ const Value t212432 = P15_92958; ({ const Value t212433[] = {({ const Value t212434[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov3_4163, undefined, t212434, uint32_t(3)); }), TX(242)}; invoke(t212432, NM(201), SITE(137625), t212433, uint32_t(2)); }); });
(void)({ const Value t212435 = P15_92958; ({ const Value t212436[] = {({ const Value t212437[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov3_4163, undefined, t212437, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212435, NM(203), SITE(137626), t212436, uint32_t(4)); }); });
for (Walk t212438(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t212438.next();) { Value y_92969 = t212438.now();
(void)({ const Value t212439 = P15_92958; ({ const Value t212440[] = {glue({TX(9511), y_92969, TX(10341)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t212439, NM(203), SITE(137627), t212440, uint32_t(4)); }); });
}
(void)({ const Value t212441 = P15_92958; ({ const Value t212442[] = {({ const Value t212443[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4163, undefined, t212443, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t212441, NM(265), SITE(137628), t212442, uint32_t(4)); }); });
(void)({ const Value t212444 = P15_92958; ({ const Value t212445[] = {({ const Value t212446[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4163, undefined, t212446, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t212444, NM(203), SITE(137629), t212445, uint32_t(4)); }); });
(void)({ const Value t212447 = P15_92958; ({ const Value t212448[] = {({ const Value t212449[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_4164, undefined, t212449, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t212447, NM(201), SITE(137630), t212448, uint32_t(2)); }); });
(void)({ const Value t212450 = P15_92958; ({ const Value t212451[] = {({ const Value t212452[] = {TX(10342)}; call(G.shut_4161, undefined, t212452, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t212450, NM(265), SITE(137631), t212451, uint32_t(4)); }); });
(void)({ const Value t212453 = P15_92958; ({ const Value t212454[] = {({ const Value t212455[] = {TX(10343)}; call(G.run4_4162, undefined, t212455, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t212453, NM(203), SITE(137632), t212454, uint32_t(4)); }); });
(void)({ const Value t212456 = P15_92958; ({ const Value t212457[] = {({ const Value t212458[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov3_4163, undefined, t212458, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212456, NM(201), SITE(137633), t212457, uint32_t(2)); }); });
(void)({ const Value t212459 = P15_92958; ({ const Value t212460[] = {({ const Value t212461[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov3_4163, undefined, t212461, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t212459, NM(203), SITE(137634), t212460, uint32_t(4)); }); });
Value N8_92964 = ({ const Value t212462[] = {TX(10344)}; call(G.shut_4161, undefined, t212462, uint32_t(1)); });
(void)({ const Value t212463 = P15_92958; ({ const Value t212464[] = {N8_92964, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t212463, NM(201), SITE(137635), t212464, uint32_t(2)); }); });
(void)({ const Value t212465 = P15_92958; ({ const Value t212466[] = {N8_92964, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t212465, NM(203), SITE(137636), t212466, uint32_t(4)); }); });
(void)({ const Value t212467 = P15_92958; ({ const Value t212468[] = {({ const Value t212469[] = {TX(10345)}; call(G.shut_4161, undefined, t212469, uint32_t(1)); }), TX(242)}; invoke(t212467, NM(201), SITE(137637), t212468, uint32_t(2)); }); });
for (Walk t212470(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t212470.next();) { const Value t212471 = listOf(t212470.now()); Value a2_92970 = element(t212471, 0.0); Value b_92971 = element(t212471, 1.0);
{ double y_92972 = (-26.9);
for (; (y_92972 > (-30.4)); (void)(y_92972 = (y_92972 - 1.1))) {
{ Value x_92973 = a2_92970;
for (; less(x_92973, b_92971, 0); (void)(x_92973 = add(x_92973, Value(1.3)))) {
(void)({ const Value t212474 = P15_92958; ({ const Value t212475[] = {({ const Value t212476[] = {({ Value t212477 = x_92973; add(t212477, Value((truthy(Jmod(Jround((y_92972 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_92972), Value(0.5)}; call(G.ov3_4163, undefined, t212476, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t212474, NM(203), SITE(137638), t212475, uint32_t(4)); }); });
} }
} }
}
Value L3_92965 = ({ const Value t212478[] = {TX(10346)}; call(G.shut_4161, undefined, t212478, uint32_t(1)); });
(void)({ const Value t212479 = P15_92958; ({ const Value t212480[] = {L3_92965, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t212479, NM(201), SITE(137639), t212480, uint32_t(2)); }); });
(void)({ const Value t212481 = P15_92958; ({ const Value t212482[] = {L3_92965, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t212481, NM(203), SITE(137640), t212482, uint32_t(4)); }); });
{ double i_92974 = 0.0;
for (; (i_92974 < 9.0); (i_92974 = (i_92974 + 1.0))) {
{
double a2_92975 = (M_PI * (0.12 + (0.095 * i_92974)));
(void)({ const Value t212484 = P15_92958; ({ const Value t212485[] = {({ const Value t212486[] = {({ const Value t212487[] = {Value((37.7 - (std::cos(a2_92975) * 9.0)))}; call(G.R_4155, undefined, t212487, uint32_t(1)); }), ({ const Value t212488[] = {Value(((-33.0) + (std::sin(a2_92975) * 7.6)))}; call(G.R_4155, undefined, t212488, uint32_t(1)); }), Value(0.42)}; call(G.ov3_4163, undefined, t212486, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t212484, NM(201), SITE(137641), t212485, uint32_t(2)); }); });
}
} }
(void)({ const Value t212489 = P15_92958; ({ const Value t212490[] = {({ const Value t212491[] = {TX(10347)}; call(G.shut_4161, undefined, t212491, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t212489, NM(201), SITE(137642), t212490, uint32_t(2)); }); });
(void)({ const Value t212492 = P15_92958; ({ const Value t212493[] = {({ const Value t212494[] = {TX(10347)}; call(G.shut_4161, undefined, t212494, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t212492, NM(265), SITE(137643), t212493, uint32_t(4)); }); });
for (Walk t212495(({ const Value t212497 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t212497, NM(52), SITE(137644), nullptr, uint32_t(0)); })); t212495.next();) { const Value t212496 = listOf(t212495.now()); Value i_92976 = element(t212496, 0.0); Value x_92977 = element(t212496, 1.0);
{
(void)({ const Value t212498 = P15_92958; ({ const Value t212499[] = {({ const Value t212500[] = {x_92977, Value((-41.0)), Value(2.1)}; call(G.ov3_4163, undefined, t212500, uint32_t(3)); }), TX(242)}; invoke(t212498, NM(201), SITE(137645), t212499, uint32_t(2)); }); });
(void)({ const Value t212501 = P15_92958; ({ const Value t212502[] = {({ const Value t212503[] = {x_92977, Value((-41.0)), Value(1.9)}; call(G.ov3_4163, undefined, t212503, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.95)}; invoke(t212501, NM(203), SITE(137646), t212502, uint32_t(4)); }); });
if (equal(i_92976, Value(1.0))) {
(void)({ const Value t212504 = P15_92958; ({ const Value t212505[] = {({ const Value t212506[] = {x_92977, Value((-41.0)), Value(1.1)}; call(G.ov3_4163, undefined, t212506, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t212504, NM(201), SITE(137647), t212505, uint32_t(2)); }); });
} else {
(void)({ const Value t212507 = P15_92958; ({ const Value t212508[] = {glue({TX(260), Value((num(x_92977) - 0.9)), TX(10348)}), Value(0.4), TX(2632), Value(0.8)}; invoke(t212507, NM(203), SITE(137648), t212508, uint32_t(4)); }); });
}
}
}
Value B13_92966 = ({ const Value t212509[] = {TX(10349)}; call(G.shut_4161, undefined, t212509, uint32_t(1)); });
(void)({ const Value t212510 = P15_92958; ({ const Value t212511[] = {B13_92966, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212510, NM(201), SITE(137649), t212511, uint32_t(2)); }); });
(void)({ const Value t212512 = P15_92958; ({ const Value t212513[] = {B13_92966, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t212512, NM(203), SITE(137650), t212513, uint32_t(4)); }); });
for (Walk t212514(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t212514.next();) { const Value t212515 = listOf(t212514.now()); Value x_92978 = element(t212515, 0.0); Value y_92979 = element(t212515, 1.0); Value r_92980 = element(t212515, 2.0);
{
(void)({ const Value t212516 = P15_92958; ({ const Value t212517[] = {({ const Value t212518[] = {x_92978, y_92979, r_92980}; call(G.ov3_4163, undefined, t212518, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212516, NM(201), SITE(137651), t212517, uint32_t(2)); }); });
(void)({ const Value t212519 = P15_92958; ({ const Value t212520[] = {({ const Value t212521[] = {x_92978, y_92979, r_92980}; call(G.ov3_4163, undefined, t212521, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t212519, NM(203), SITE(137652), t212520, uint32_t(4)); }); });
(void)({ const Value t212522 = P15_92958; ({ const Value t212523[] = {glue({TX(260), x_92978, TX(1), Value((num(y_92979) - (num(r_92980) * 0.7))), TX(2591), Value((num(r_92980) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t212522, NM(203), SITE(137653), t212523, uint32_t(4)); }); });
}
}
(void)({ const Value t212524 = P15_92958; ({ const Value t212525[] = {({ const Value t212526[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_4164, undefined, t212526, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t212524, NM(201), SITE(137654), t212525, uint32_t(2)); }); });
(void)({ const Value t212527 = P15_92958; ({ const Value t212528[] = {({ const Value t212529[] = {TX(10350)}; call(G.shut_4161, undefined, t212529, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t212527, NM(265), SITE(137655), t212528, uint32_t(4)); }); });
(void)({ const Value t212530 = P15_92958; ({ const Value t212531[] = {({ const Value t212532[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_4164, undefined, t212532, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212530, NM(201), SITE(137656), t212531, uint32_t(2)); }); });
(void)({ const Value t212533 = P15_92958; ({ const Value t212534[] = {({ const Value t212535[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_4164, undefined, t212535, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212533, NM(201), SITE(137657), t212534, uint32_t(2)); }); });
(void)({ const Value t212536 = P15_92958; ({ const Value t212537[] = {({ const Value t212538[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_4164, undefined, t212538, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_4182}; invoke(t212536, NM(1868), SITE(137658), t212537, uint32_t(4)); }); });
(void)({ const Value t212539 = P15_92958; ({ const Value t212540[] = {({ const Value t212541[] = {TX(10351)}; call(G.shut_4161, undefined, t212541, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_4182}; invoke(t212539, NM(1868), SITE(137659), t212540, uint32_t(4)); }); });
return undefined;
}
// rear 127841
Value w15766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93089 = c[0]; 
(void)({ const Value t214025 = P15_93089; ({ const Value t214026[] = {({ const Value t214027[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_4164, undefined, t214027, uint32_t(4)); }), TX(242)}; invoke(t214025, NM(201), SITE(138147), t214026, uint32_t(2)); }); });
(void)({ const Value t214028 = P15_93089; ({ const Value t214029[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t214028, NM(582), SITE(138148), t214029, uint32_t(3)); }); });
(void)({ const Value t214030 = P15_93089; ({ const Value t214031[] = {({ const Value t214032[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_4164, undefined, t214032, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t214030, NM(1869), SITE(138149), t214031, uint32_t(4)); }); });
(void)({ const Value t214033 = P15_93089; ({ const Value t214034[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t214033, NM(786), SITE(138150), t214034, uint32_t(4)); }); });
(void)({ const Value t214035[] = {P15_93089, ({ const Value t214036[] = {G.E59r_4198}; call(G.half2_4159, undefined, t214036, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_4166, undefined, t214035, uint32_t(6)); });
(void)({ const Value t214037 = P15_93089; ({ const Value t214038[] = {({ const Value t214039[] = {TX(10656)}; call(G.run4_4162, undefined, t214039, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.45)}; invoke(t214037, NM(569), SITE(138151), t214038, uint32_t(4)); }); });
(void)({ const Value t214040[] = {P15_93089, ({ const Value t214041[] = {TX(10657)}; call(G.half2_4159, undefined, t214041, uint32_t(1)); }), ({ const Value t214042[] = {TX(10658)}; call(G.half2_4159, undefined, t214042, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_4168, undefined, t214040, uint32_t(5)); });
(void)({ const Value t214043 = P15_93089; ({ const Value t214044[] = {({ const Value t214045[] = {TX(10659)}; call(G.shut_4161, undefined, t214045, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t214043, NM(126), SITE(138152), t214044, uint32_t(3)); }); });
for (Walk t214046(listed({Value(14.0), Value(28.0), Value(42.0)})); t214046.next();) { Value x_93091 = t214046.now();
(void)({ const Value t214047 = P15_93089; ({ const Value t214048[] = {glue({TX(260), x_93091, TX(10660), Value((num(x_93091) * 1.22)), TX(6774)}), Value(0.7), TX(242), Value(0.35)}; invoke(t214047, NM(569), SITE(138153), t214048, uint32_t(4)); }); });
}
(void)({ const Value t214049 = P15_93089; ({ const Value t214050[] = {({ const Value t214051[] = {TX(10661)}; call(G.half2_4159, undefined, t214051, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.6), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t214049, NM(265), SITE(138154), t214050, uint32_t(4)); }); });
(void)({ const Value t214052 = P15_93089; ({ const Value t214053[] = {({ const Value t214054[] = {TX(10662)}; call(G.run4_4162, undefined, t214054, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.7)}; invoke(t214052, NM(569), SITE(138155), t214053, uint32_t(4)); }); });
(void)({ const Value t214055 = P15_93089; ({ const Value t214056[] = {({ const Value t214057[] = {TX(10663)}; call(G.arch2_4160, undefined, t214057, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.75)}; invoke(t214055, NM(203), SITE(138156), t214056, uint32_t(4)); }); });
(void)({ const Value t214058 = P15_93089; ({ const Value t214059[] = {({ const Value t214060[] = {TX(10664)}; call(G.half2_4159, undefined, t214060, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t214058, NM(265), SITE(138157), t214059, uint32_t(4)); }); });
Value w_93090 = ({ const Value t214061[] = {TX(10665)}; call(G.half2_4159, undefined, t214061, uint32_t(1)); });
(void)({ const Value t214062 = P15_93089; ({ const Value t214063[] = {w_93090}; invoke(t214062, NM(201), SITE(138158), t214063, uint32_t(1)); }); });
(void)({ const Value t214064 = P15_93089; ({ const Value t214065[] = {w_93090, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.45), TX(1857), Value(0.15)}), listed({Value(0.72), TX(1456), Value(0.1)}), listed({Value(0.86), TX(1456), Value(0.6)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t214064, NM(265), SITE(138159), t214065, uint32_t(4)); }); });
(void)({ const Value t214066 = P15_93089; ({ const Value t214067[] = {w_93090, Value(0.4), TX(2589), Value(0.6)}; invoke(t214066, NM(203), SITE(138160), t214067, uint32_t(4)); }); });
(void)({ const Value t214068 = P15_93089; ({ const Value t214069[] = {({ const Value t214070[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_4164, undefined, t214070, uint32_t(5)); }), TX(242)}; invoke(t214068, NM(201), SITE(138161), t214069, uint32_t(2)); }); });
(void)({ const Value t214071 = P15_93089; ({ const Value t214072[] = {TX(1522), ({ const Value t214073[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_4164, undefined, t214073, uint32_t(5)); }), TX(9000)}; invoke(t214071, NM(286), SITE(138162), t214072, uint32_t(3)); }); });
(void)({ const Value t214074 = P15_93089; ({ const Value t214075[] = {({ const Value t214076[] = {TX(10666)}; call(G.half2_4159, undefined, t214076, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t214074, NM(265), SITE(138163), t214075, uint32_t(4)); }); });
(void)({ const Value t214077 = P15_93089; ({ const Value t214078[] = {TX(47), ({ const Value t214079[] = {TX(10667)}; call(G.shut_4161, undefined, t214079, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214077, NM(286), SITE(138164), t214078, uint32_t(3)); }); });
(void)({ const Value t214080 = P15_93089; ({ const Value t214081[] = {TX(1946), ({ const Value t214082[] = {TX(10668)}; call(G.shut_4161, undefined, t214082, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214080, NM(286), SITE(138165), t214081, uint32_t(3)); }); });
(void)({ const Value t214083[] = {P15_93089, ({ const Value t214084[] = {TX(10668)}; call(G.shut_4161, undefined, t214084, uint32_t(1)); })}; call(G.redTurn_4181, undefined, t214083, uint32_t(2)); });
(void)({ const Value t214085 = P15_93089; ({ const Value t214086[] = {TX(2608), ({ const Value t214087[] = {TX(10669)}; call(G.shut_4161, undefined, t214087, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t214085, NM(286), SITE(138166), t214086, uint32_t(3)); }); });
for (Walk t214088(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t214088.next();) { Value y_93092 = t214088.now();
{
(void)({ const Value t214089 = P15_93089; ({ const Value t214090[] = {({ const Value t214091[] = {glue({TX(10670), y_93092, TX(10671), add(y_93092, Value(1.4)), TX(9388), Value((81.2 - ((num(y_93092) - 60.0) * 0.09))), TX(1), add(y_93092, Value(1.4)), TX(9388), Value((81.3 - ((num(y_93092) - 60.0) * 0.09))), TX(1), y_93092, TX(1497)})}; call(G.shut_4161, undefined, t214091, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214089, NM(126), SITE(138167), t214090, uint32_t(2)); }); });
(void)({ const Value t214092 = P15_93089; ({ const Value t214093[] = {({ const Value t214094[] = {glue({TX(10670), y_93092, TX(10671), add(y_93092, Value(1.4)), TX(9388), Value((81.2 - ((num(y_93092) - 60.0) * 0.09))), TX(1), add(y_93092, Value(1.4)), TX(9388), Value((81.3 - ((num(y_93092) - 60.0) * 0.09))), TX(1), y_93092, TX(1497)})}; call(G.shut_4161, undefined, t214094, uint32_t(1)); }), y_93092, add(y_93092, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214092, NM(1869), SITE(138168), t214093, uint32_t(4)); }); });
}
}
(void)({ const Value t214095 = P15_93089; ({ const Value t214096[] = {({ const Value t214097[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4164, undefined, t214097, uint32_t(4)); }), TX(242)}; invoke(t214095, NM(126), SITE(138169), t214096, uint32_t(2)); }); });
(void)({ const Value t214098 = P15_93089; ({ const Value t214099[] = {({ const Value t214100[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4164, undefined, t214100, uint32_t(4)); }), TX(242)}; invoke(t214098, NM(126), SITE(138170), t214099, uint32_t(2)); }); });
(void)({ const Value t214101 = P15_93089; ({ const Value t214102[] = {({ const Value t214103[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_4164, undefined, t214103, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(1.0), TX(1857)})})}; invoke(t214101, NM(265), SITE(138171), t214102, uint32_t(4)); }); });
(void)({ const Value t214104 = P15_93089; ({ const Value t214105[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t214104, NM(614), SITE(138172), t214105, uint32_t(4)); }); });
(void)({ const Value t214106 = P15_93089; ({ const Value t214107[] = {({ const Value t214108[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov3_4163, undefined, t214108, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t214106, NM(201), SITE(138173), t214107, uint32_t(3)); }); });
(void)({ const Value t214109 = P15_93089; ({ const Value t214110[] = {({ const Value t214111[] = {TX(10672)}; call(G.half2_4159, undefined, t214111, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(0.6), TX(1456), Value(0.02)}), listed({Value(0.85), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t214109, NM(265), SITE(138174), t214110, uint32_t(4)); }); });
(void)({ const Value t214112 = P15_93089; ({ const Value t214113[] = {({ const Value t214114[] = {TX(10673)}; call(G.arch2_4160, undefined, t214114, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.85)}; invoke(t214112, NM(203), SITE(138175), t214113, uint32_t(4)); }); });
for (Walk t214115(listed({Value(55.4), Value(52.0), Value(48.6)})); t214115.next();) { Value y_93093 = t214115.now();
(void)({ const Value t214116 = P15_93089; ({ const Value t214117[] = {({ const Value t214118[] = {glue({TX(9609), y_93093, TX(10674), y_93093, TX(10675), Value((num(y_93093) - 1.0))})}; call(G.arch2_4160, undefined, t214118, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t214116, NM(203), SITE(138176), t214117, uint32_t(4)); }); });
}
(void)({ const Value t214119 = P15_93089; ({ const Value t214120[] = {({ const Value t214121[] = {TX(10676)}; call(G.arch2_4160, undefined, t214121, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.25)}; invoke(t214119, NM(203), SITE(138177), t214120, uint32_t(4)); }); });
(void)({ const Value t214122 = P15_93089; ({ const Value t214123[] = {({ const Value t214124[] = {TX(10677)}; call(G.arch2_4160, undefined, t214124, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t214122, NM(203), SITE(138178), t214123, uint32_t(4)); }); });
(void)({ const Value t214125 = P15_93089; ({ const Value t214126[] = {({ const Value t214127[] = {TX(10678)}; call(G.half2_4159, undefined, t214127, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.18)})})}; invoke(t214125, NM(265), SITE(138179), t214126, uint32_t(4)); }); });
(void)({ const Value t214128 = P15_93089; ({ const Value t214129[] = {({ const Value t214130[] = {TX(10679)}; call(G.run4_4162, undefined, t214130, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t214128, NM(569), SITE(138180), t214129, uint32_t(4)); }); });
return undefined;
}
// bonnet 128082
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93121 = c[0]; 
(void)({ const Value t214577[] = {P15_93121, get(get(P15_93121, NM(142), SITE(138328)), NM(1097), SITE(138329)), Value(function(w15776, "", 0, {P15_93121}, 2))}; call(G.dress7_4169, undefined, t214577, uint32_t(3)); });
return undefined;
}
// front 128332
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93154 = c[0]; 
Value b_93155 = ({ const Value t215102[] = {G.E15_4206}; call(G.half2_4159, undefined, t215102, uint32_t(1)); });
(void)({ const Value t215103 = P15_93154; ({ const Value t215104[] = {b_93155}; invoke(t215103, NM(201), SITE(138501), t215104, uint32_t(1)); }); });
(void)({ const Value t215105 = P15_93154; ({ const Value t215106[] = {b_93155, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.6), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t215105, NM(265), SITE(138502), t215106, uint32_t(4)); }); });
(void)({ const Value t215107 = P15_93154; ({ const Value t215108[] = {b_93155, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.08), TX(1857), Value(0.1)}), listed({Value(0.92), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t215107, NM(1868), SITE(138503), t215108, uint32_t(4)); }); });
(void)({ const Value t215109 = P15_93154; ({ const Value t215110[] = {b_93155, Value(0.9), TX(2589), Value(0.75)}; invoke(t215109, NM(203), SITE(138504), t215110, uint32_t(4)); }); });
(void)({ const Value t215111 = P15_93154; ({ const Value t215112[] = {({ const Value t215113[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_4164, undefined, t215113, uint32_t(4)); }), TX(1523)}; invoke(t215111, NM(126), SITE(138505), t215112, uint32_t(2)); }); });
(void)({ const Value t215114[] = {P15_93154, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_4183, undefined, t215114, uint32_t(5)); });
(void)({ const Value t215115 = P15_93154; ({ const Value t215116[] = {({ const Value t215117[] = {TX(10863)}; call(G.shut_4161, undefined, t215117, uint32_t(1)); }), TX(1523)}; invoke(t215115, NM(126), SITE(138506), t215116, uint32_t(2)); }); });
(void)({ const Value t215118[] = {P15_93154, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_4183, undefined, t215118, uint32_t(5)); });
(void)({ const Value t215119 = P15_93154; ({ const Value t215120[] = {TX(10864), Value(0.7), TX(242), Value(0.6)}; invoke(t215119, NM(569), SITE(138507), t215120, uint32_t(4)); }); });
{ double y_93164 = 111.0;
for (; (y_93164 < 270.0); (void)(y_93164 = (y_93164 + 25.6))) {
(void)({ const Value t215122 = P15_93154; ({ const Value t215123[] = {glue({TX(10865), ({ const Value t215124[] = {Value(y_93164)}; call(G.R_4155, undefined, t215124, uint32_t(1)); }), TX(10866)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t215122, NM(569), SITE(138508), t215123, uint32_t(4)); }); });
} }
(void)({ const Value t215125 = P15_93154; ({ const Value t215126[] = {({ const Value t215127[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4164, undefined, t215127, uint32_t(5)); }), TX(2615)}; invoke(t215125, NM(126), SITE(138509), t215126, uint32_t(2)); }); });
(void)({ const Value t215128 = P15_93154; ({ const Value t215129[] = {({ const Value t215130[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4164, undefined, t215130, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t215128, NM(1869), SITE(138510), t215129, uint32_t(4)); }); });
(void)({ const Value t215131 = P15_93154; ({ const Value t215132[] = {({ const Value t215133[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_4164, undefined, t215133, uint32_t(4)); }), TX(242)}; invoke(t215131, NM(201), SITE(138511), t215132, uint32_t(2)); }); });
(void)({ const Value t215134 = P15_93154; ({ const Value t215135[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t215134, NM(582), SITE(138512), t215135, uint32_t(3)); }); });
Value c2_93156 = ({ const Value t215136[] = {TX(10867)}; call(G.half2_4159, undefined, t215136, uint32_t(1)); });
(void)({ const Value t215137 = P15_93154; ({ const Value t215138[] = {c2_93156}; invoke(t215137, NM(201), SITE(138513), t215138, uint32_t(1)); }); });
(void)({ const Value t215139 = P15_93154; ({ const Value t215140[] = {c2_93156, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.5), TX(1857), Value(0.2)}), listed({Value(0.9), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t215139, NM(265), SITE(138514), t215140, uint32_t(4)); }); });
(void)({ const Value t215141 = P15_93154; ({ const Value t215142[] = {c2_93156, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.08), TX(1857), Value(0.1)}), listed({Value(0.92), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t215141, NM(1868), SITE(138515), t215142, uint32_t(4)); }); });
(void)({ const Value t215143 = P15_93154; ({ const Value t215144[] = {c2_93156, Value(0.8), TX(2589), Value(0.75)}; invoke(t215143, NM(203), SITE(138516), t215144, uint32_t(4)); }); });
(void)({ const Value t215145 = P15_93154; ({ const Value t215146[] = {({ const Value t215147[] = {TX(10868)}; call(G.shut_4161, undefined, t215147, uint32_t(1)); }), TX(242)}; invoke(t215145, NM(126), SITE(138517), t215146, uint32_t(2)); }); });
(void)({ const Value t215148 = P15_93154; ({ const Value t215149[] = {({ const Value t215150[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_4164, undefined, t215150, uint32_t(4)); }), TX(242)}; invoke(t215148, NM(201), SITE(138518), t215149, uint32_t(2)); }); });
(void)({ const Value t215151 = P15_93154; ({ const Value t215152[] = {TX(10869), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t215151, NM(203), SITE(138519), t215152, uint32_t(4)); }); });
(void)({ const Value t215153 = P15_93154; ({ const Value t215154[] = {({ const Value t215155[] = {TX(10870)}; call(G.shut_4161, undefined, t215155, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1511)}), listed({Value(1.0), G.PANE_4167})})}; invoke(t215153, NM(1869), SITE(138520), t215154, uint32_t(4)); }); });
(void)({ const Value t215156 = P15_93154; ({ const Value t215157[] = {({ const Value t215158[] = {TX(10871)}; call(G.shut_4161, undefined, t215158, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t215156, NM(126), SITE(138521), t215157, uint32_t(3)); }); });
(void)({ const Value t215159 = P15_93154; ({ const Value t215160[] = {({ const Value t215161[] = {TX(10872)}; call(G.shut_4161, undefined, t215161, uint32_t(1)); }), Value(1.5), TX(242), Value(0.8)}; invoke(t215159, NM(203), SITE(138522), t215160, uint32_t(4)); }); });
for (Walk t215162(listed({Value((-60.0)), Value(14.0)})); t215162.next();) { Value x_93165 = t215162.now();
(void)({ const Value t215163 = P15_93154; ({ const Value t215164[] = {glue({TX(260), x_93165, TX(10873), add(x_93165, Value(34.0)), TX(10874)}), Value(1.1), TX(242), Value(0.9)}; invoke(t215163, NM(203), SITE(138523), t215164, uint32_t(4)); }); });
}
Value v_93157 = ({ const Value t215165[] = {TX(10875)}; call(G.half2_4159, undefined, t215165, uint32_t(1)); });
(void)({ const Value t215166 = P15_93154; ({ const Value t215167[] = {v_93157, TX(1523)}; invoke(t215166, NM(201), SITE(138524), t215167, uint32_t(2)); }); });
(void)({ const Value t215168 = P15_93154; ({ const Value t215169[] = {v_93157, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1523)}), listed({Value(1.0), TX(263)})})}; invoke(t215168, NM(265), SITE(138525), t215169, uint32_t(4)); }); });
(void)({ const Value t215170 = P15_93154; ({ const Value t215171[] = {v_93157, Value(0.6), TX(242), Value(0.6)}; invoke(t215170, NM(203), SITE(138526), t215171, uint32_t(4)); }); });
for (Walk t215172(listed({Value(0.0), Value(30.0), Value(60.0)})); t215172.next();) { Value x_93166 = t215172.now();
{
Value q2_93167 = ({ const Value t215173[] = {x_93166, Value((276.4 - (num(x_93166) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov3_4163, undefined, t215173, uint32_t(4)); });
(void)({ const Value t215174 = P15_93154; const Value t215175 = element(t215174, (truthy(x_93166) ? TX(246) : TX(1447))); ({ const Value t215176[] = {q2_93167, (truthy(({ const Value t215177[] = {P15_93154}; call(G.LIT4_4174, undefined, t215177, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1525))}; call(t215175, t215174, t215176, uint32_t(2)); }); });
(void)({ const Value t215178 = P15_93154; const Value t215179 = element(t215178, (truthy(x_93166) ? TX(9005) : TX(2462))); ({ const Value t215180[] = {q2_93167, Value(0.5), TX(242), Value(0.6)}; call(t215179, t215178, t215180, uint32_t(4)); }); });
}
}
(void)({ const Value t215181 = P15_93154; ({ const Value t215182[] = {({ const Value t215183[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4163, undefined, t215183, uint32_t(3)); }), TX(1523)}; invoke(t215181, NM(126), SITE(138527), t215182, uint32_t(2)); }); });
(void)({ const Value t215184 = P15_93154; ({ const Value t215185[] = {({ const Value t215186[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4163, undefined, t215186, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215184, NM(1869), SITE(138528), t215185, uint32_t(4)); }); });
(void)({ const Value t215187 = P15_93154; ({ const Value t215188[] = {({ const Value t215189[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov3_4163, undefined, t215189, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215187, NM(126), SITE(138529), t215188, uint32_t(2)); }); });
(void)({ const Value t215190 = P15_93154; ({ const Value t215191[] = {({ const Value t215192[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4163, undefined, t215192, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t215190, NM(569), SITE(138530), t215191, uint32_t(4)); }); });
(void)({ const Value t215193 = P15_93154; ({ const Value t215194[] = {TX(10876), Value(1.8), TX(1523), Value(1.0)}; invoke(t215193, NM(569), SITE(138531), t215194, uint32_t(4)); }); });
(void)({ const Value t215195 = P15_93154; ({ const Value t215196[] = {TX(10877), Value(1.8), TX(1523), Value(1.0)}; invoke(t215195, NM(569), SITE(138532), t215196, uint32_t(4)); }); });
(void)({ const Value t215197 = P15_93154; ({ const Value t215198[] = {({ const Value t215199[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4164, undefined, t215199, uint32_t(5)); }), TX(1523)}; invoke(t215197, NM(126), SITE(138533), t215198, uint32_t(2)); }); });
(void)({ const Value t215200[] = {P15_93154, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_4183, undefined, t215200, uint32_t(5)); });
(void)({ const Value t215201 = P15_93154; ({ const Value t215202[] = {({ const Value t215203[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4164, undefined, t215203, uint32_t(5)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t215201, NM(569), SITE(138534), t215202, uint32_t(4)); }); });
(void)({ const Value t215204 = P15_93154; ({ const Value t215205[] = {({ const Value t215206[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_4164, undefined, t215206, uint32_t(5)); }), TX(1523)}; invoke(t215204, NM(126), SITE(138535), t215205, uint32_t(2)); }); });
(void)({ const Value t215207[] = {P15_93154, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_4183, undefined, t215207, uint32_t(5)); });
(void)({ const Value t215208 = P15_93154; ({ const Value t215209[] = {({ const Value t215210[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_4164, undefined, t215210, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t215208, NM(126), SITE(138536), t215209, uint32_t(2)); }); });
{ double y_93168 = 176.0;
for (; (y_93168 < 190.0); (void)(y_93168 = (y_93168 + 2.6))) {
(void)({ const Value t215212 = P15_93154; ({ const Value t215213[] = {glue({TX(10878), ({ const Value t215214[] = {Value(y_93168)}; call(G.R_4155, undefined, t215214, uint32_t(1)); }), TX(10879)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t215212, NM(569), SITE(138537), t215213, uint32_t(4)); }); });
} }
(void)({ const Value t215215 = P15_93154; ({ const Value t215216[] = {({ const Value t215217[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4164, undefined, t215217, uint32_t(5)); }), TX(2615)}; invoke(t215215, NM(126), SITE(138538), t215216, uint32_t(2)); }); });
(void)({ const Value t215218 = P15_93154; ({ const Value t215219[] = {({ const Value t215220[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4164, undefined, t215220, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215218, NM(1869), SITE(138539), t215219, uint32_t(4)); }); });
for (Walk t215221(listed({Value(118.0), Value(141.0), Value(174.0)})); t215221.next();) { Value y_93169 = t215221.now();
(void)({ const Value t215222 = P15_93154; ({ const Value t215223[] = {glue({TX(10880), y_93169, TX(10881)}), Value(0.8), TX(242), Value(0.5)}; invoke(t215222, NM(569), SITE(138540), t215223, uint32_t(4)); }); });
}
Value h4_93158 = ({ const Value t215224[] = {TX(10882)}; call(G.half2_4159, undefined, t215224, uint32_t(1)); });
(void)({ const Value t215225 = P15_93154; ({ const Value t215226[] = {h4_93158}; invoke(t215225, NM(201), SITE(138541), t215226, uint32_t(1)); }); });
(void)({ const Value t215227 = P15_93154; ({ const Value t215228[] = {h4_93158, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.8), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t215227, NM(265), SITE(138542), t215228, uint32_t(4)); }); });
(void)({ const Value t215229 = P15_93154; ({ const Value t215230[] = {h4_93158, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.06), TX(1456), Value(0.3)}), listed({Value(0.12), TX(1857), Value(0.1)}), listed({Value(0.88), TX(1857), Value(0.1)}), listed({Value(0.94), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t215229, NM(1868), SITE(138543), t215230, uint32_t(4)); }); });
(void)({ const Value t215231 = P15_93154; ({ const Value t215232[] = {h4_93158, Value(0.7), TX(2589), Value(0.75)}; invoke(t215231, NM(203), SITE(138544), t215232, uint32_t(4)); }); });
Value w_93159 = ({ const Value t215233[] = {TX(10883)}; call(G.shut_4161, undefined, t215233, uint32_t(1)); });
(void)({ const Value t215234 = P15_93154; ({ const Value t215235[] = {w_93159}; invoke(t215234, NM(126), SITE(138545), t215235, uint32_t(1)); }); });
(void)({ const Value t215236 = P15_93154; ({ const Value t215237[] = {w_93159, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.5), TX(1857), Value(0.2)}), listed({Value(0.85), TX(1456), Value(0.25)}), listed({Value(1.0), TX(1456), Value(0.9)})})}; invoke(t215236, NM(1869), SITE(138546), t215237, uint32_t(4)); }); });
(void)({ const Value t215238 = P15_93154; ({ const Value t215239[] = {w_93159, Value(0.7), TX(2589), Value(0.75)}; invoke(t215238, NM(569), SITE(138547), t215239, uint32_t(4)); }); });
Value g_93160 = ({ const Value t215240[] = {TX(10884)}; call(G.half2_4159, undefined, t215240, uint32_t(1)); });
(void)({ const Value t215241 = P15_93154; ({ const Value t215242[] = {g_93160, TX(1523)}; invoke(t215241, NM(201), SITE(138548), t215242, uint32_t(2)); }); });
(void)({ const Value t215243 = P15_93154; ({ const Value t215244[] = {g_93160, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(263)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1523)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(263)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t215243, NM(1868), SITE(138549), t215244, uint32_t(4)); }); });
(void)({ const Value t215245 = P15_93154; ({ const Value t215246[] = {g_93160, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.88), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215245, NM(265), SITE(138550), t215246, uint32_t(4)); }); });
(void)({ const Value t215247 = P15_93154; ({ const Value t215248[] = {g_93160, Value(0.7), TX(242), Value(0.6)}; invoke(t215247, NM(203), SITE(138551), t215248, uint32_t(4)); }); });
Value n3_93161 = ({ const Value t215249[] = {TX(10885)}; call(G.half2_4159, undefined, t215249, uint32_t(1)); });
(void)({ const Value t215250 = P15_93154; ({ const Value t215251[] = {n3_93161, TX(242)}; invoke(t215250, NM(201), SITE(138552), t215251, uint32_t(2)); }); });
(void)({ const Value t215252 = P15_93154; ({ const Value t215253[] = {n3_93161, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t215252, NM(265), SITE(138553), t215253, uint32_t(4)); }); });
{ double y_93170 = 88.0;
for (; (y_93170 < 186.0); (void)(y_93170 = (y_93170 + 1.9))) {
(void)({ const Value t215255 = P15_93154; ({ const Value t215256[] = {glue({TX(10886), ({ const Value t215257[] = {Value(y_93170)}; call(G.R_4155, undefined, t215257, uint32_t(1)); }), TX(10887)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t215255, NM(203), SITE(138554), t215256, uint32_t(4)); }); });
} }
{ double x_93171 = 1.9;
for (; (x_93171 < 49.0); (void)(x_93171 = (x_93171 + 1.9))) {
(void)({ const Value t215259 = P15_93154; ({ const Value t215260[] = {glue({TX(260), ({ const Value t215261[] = {Value(x_93171)}; call(G.R_4155, undefined, t215261, uint32_t(1)); }), TX(10888), Value(((x_93171 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t215259, NM(569), SITE(138555), t215260, uint32_t(4)); }); });
} }
for (Walk t215262(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t215262.next();) { Value x_93172 = t215262.now();
{
(void)({ const Value t215263 = P15_93154; ({ const Value t215264[] = {glue({TX(260), x_93172, TX(10889)}), Value(2.4), TX(242), Value(0.6)}; invoke(t215263, NM(569), SITE(138556), t215264, uint32_t(4)); }); });
(void)({ const Value t215265 = P15_93154; ({ const Value t215266[] = {glue({TX(260), x_93172, TX(10889)}), Value(1.9), TX(2615), Value(1.0)}; invoke(t215265, NM(569), SITE(138557), t215266, uint32_t(4)); }); });
(void)({ const Value t215267 = P15_93154; ({ const Value t215268[] = {glue({TX(260), Value((num(x_93172) - 0.3)), TX(10889)}), Value(0.6), TX(263), Value(0.5)}; invoke(t215267, NM(569), SITE(138558), t215268, uint32_t(4)); }); });
}
}
(void)({ const Value t215269 = P15_93154; ({ const Value t215270[] = {n3_93161, Value(0.5), TX(242), Value(0.8)}; invoke(t215269, NM(203), SITE(138559), t215270, uint32_t(4)); }); });
(void)({ const Value t215271 = P15_93154; ({ const Value t215272[] = {({ const Value t215273[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4163, undefined, t215273, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t215271, NM(201), SITE(138560), t215272, uint32_t(2)); }); });
(void)({ const Value t215274 = P15_93154; ({ const Value t215275[] = {({ const Value t215276[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4163, undefined, t215276, uint32_t(4)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215274, NM(203), SITE(138561), t215275, uint32_t(4)); }); });
Value o_93162 = ({ const Value t215277[] = {TX(10890)}; call(G.shut_4161, undefined, t215277, uint32_t(1)); });
(void)({ const Value t215278 = P15_93154; ({ const Value t215279[] = {o_93162, TX(1523)}; invoke(t215278, NM(126), SITE(138562), t215279, uint32_t(2)); }); });
(void)({ const Value t215280 = P15_93154; ({ const Value t215281[] = {o_93162, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215280, NM(1869), SITE(138563), t215281, uint32_t(4)); }); });
(void)({ const Value t215282 = P15_93154; ({ const Value t215283[] = {o_93162, Value(0.6), TX(242), Value(0.6)}; invoke(t215282, NM(569), SITE(138564), t215283, uint32_t(4)); }); });
(void)({ const Value t215284 = P15_93154; ({ const Value t215285[] = {({ const Value t215286[] = {TX(10891)}; call(G.shut_4161, undefined, t215286, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215284, NM(126), SITE(138565), t215285, uint32_t(2)); }); });
(void)({ const Value t215287 = P15_93154; ({ const Value t215288[] = {TX(9002), ({ const Value t215289[] = {TX(10892)}; call(G.shut_4161, undefined, t215289, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t215287, NM(286), SITE(138566), t215288, uint32_t(3)); }); });
(void)({ const Value t215290 = P15_93154; ({ const Value t215291[] = {TX(212), ({ const Value t215292[] = {TX(10893)}; call(G.shut_4161, undefined, t215292, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t215290, NM(286), SITE(138567), t215291, uint32_t(3)); }); });
(void)({ const Value t215293 = P15_93154; ({ const Value t215294[] = {TX(1946), ({ const Value t215295[] = {TX(10894)}; call(G.shut_4161, undefined, t215295, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t215293, NM(286), SITE(138568), t215294, uint32_t(3)); }); });
(void)({ const Value t215296 = P15_93154; ({ const Value t215297[] = {({ const Value t215298[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov3_4163, undefined, t215298, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.5)}; invoke(t215296, NM(569), SITE(138569), t215297, uint32_t(4)); }); });
(void)({ const Value t215299 = P15_93154; ({ const Value t215300[] = {({ const Value t215301[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov3_4163, undefined, t215301, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.5)}; invoke(t215299, NM(569), SITE(138570), t215300, uint32_t(4)); }); });
(void)({ const Value t215302 = P15_93154; ({ const Value t215303[] = {({ const Value t215304[] = {TX(10895)}; call(G.shut_4161, undefined, t215304, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215302, NM(1869), SITE(138571), t215303, uint32_t(4)); }); });
Value u_93163 = ({ const Value t215305[] = {TX(10896)}; call(G.half2_4159, undefined, t215305, uint32_t(1)); });
(void)({ const Value t215306 = P15_93154; ({ const Value t215307[] = {u_93163, TX(1523)}; invoke(t215306, NM(201), SITE(138572), t215307, uint32_t(2)); }); });
(void)({ const Value t215308 = P15_93154; ({ const Value t215309[] = {u_93163, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(263)})})}; invoke(t215308, NM(265), SITE(138573), t215309, uint32_t(4)); }); });
(void)({ const Value t215310 = P15_93154; ({ const Value t215311[] = {u_93163, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.08), TX(242), Value(0.0)}), listed({Value(0.92), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t215310, NM(1868), SITE(138574), t215311, uint32_t(4)); }); });
(void)({ const Value t215312 = P15_93154; ({ const Value t215313[] = {u_93163, Value(0.7), TX(242), Value(0.65)}; invoke(t215312, NM(203), SITE(138575), t215313, uint32_t(4)); }); });
(void)({ const Value t215314 = P15_93154; ({ const Value t215315[] = {({ const Value t215316[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4164, undefined, t215316, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215314, NM(126), SITE(138576), t215315, uint32_t(2)); }); });
(void)({ const Value t215317 = P15_93154; ({ const Value t215318[] = {({ const Value t215319[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4164, undefined, t215319, uint32_t(5)); }), Value(0.5), TX(2615), Value(0.8)}; invoke(t215317, NM(569), SITE(138577), t215318, uint32_t(4)); }); });
for (Walk t215320(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t215320.next();) { const Value t215321 = listOf(t215320.now()); Value x_93173 = element(t215321, 0.0); Value y_93174 = element(t215321, 1.0);
(void)({ const Value t215322 = P15_93154; ({ const Value t215323[] = {({ const Value t215324[] = {x_93173, y_93174, Value(1.0)}; call(G.ov3_4163, undefined, t215324, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t215322, NM(126), SITE(138578), t215323, uint32_t(2)); }); });
}
(void)({ const Value t215325 = P15_93154; ({ const Value t215326[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t215325, NM(614), SITE(138579), t215326, uint32_t(4)); }); });
return undefined;
}
// ring7 128467
Value f15789(Value x_93186, double y_93187, double r_93188, Value a2_93189, Value P15_93178) { Globals& G = *now_; 
(void)({ const Value t215403 = P15_93178; ({ const Value t215404[] = {({ const Value t215405[] = {x_93186, Value(y_93187), Value(r_93188)}; call(G.ov3_4163, undefined, t215405, uint32_t(3)); }), TX(1523)}; invoke(t215403, NM(201), SITE(138605), t215404, uint32_t(2)); }); });
(void)({ const Value t215406 = P15_93178; ({ const Value t215407[] = {({ const Value t215408[] = {x_93186, Value(y_93187), Value(r_93188)}; call(G.ov3_4163, undefined, t215408, uint32_t(3)); }), Value((y_93187 - r_93188)), Value((y_93187 + r_93188)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215406, NM(265), SITE(138606), t215407, uint32_t(4)); }); });
(void)({ const Value t215409 = P15_93178; ({ const Value t215410[] = {({ const Value t215411[] = {x_93186, Value(y_93187), Value((r_93188 * 0.82))}; call(G.ov3_4163, undefined, t215411, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t215409, NM(201), SITE(138607), t215410, uint32_t(2)); }); });
return undefined;
}
// function 130034
Value w15856(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93535 = c.fn->held_()[0]; const double c2_93537 = num(c.fn->held_()[1]); const double s2_93538 = num(c.fn->held_()[2]);  const Value t218083 = listOf(c[0]); Value r_93543 = element(t218083, 0.0); Value q2_93544 = element(t218083, 1.0); 
return ({ const Value t218084 = P15_93535; ({ const Value t218085[] = {({ Arr* t218086 = array(2); spread(t218086, ({ const Value t218089 = ({ const Value t218087 = f15855(r_93543, 0.0, c2_93537, s2_93538); ({ const Value t218088[] = {TX(1)}; invoke(t218087, NM(20), SITE(139594), t218088, uint32_t(1)); }); }); ({ const Value t218090[] = {global(NM(1085), SITE(139595))}; invoke(t218089, NM(16), SITE(139596), t218090, uint32_t(1)); }); })); t218086->push(q2_93544); const Value t218086r = call(G.ell_4212, undefined, t218086->a, uint32_t(t218086->n)); keep(t218086); t218086r; }), TX(242)}; invoke(t218084, NM(201), SITE(139597), t218085, uint32_t(2)); }); });
}
// front 132175
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94103 = c[0]; 
(void)({ const Value t221779 = P15_94103; ({ const Value t221780[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t221779, NM(582), SITE(141042), t221780, uint32_t(3)); }); });
(void)({ const Value t221781 = P15_94103; ({ const Value t221782[] = {TX(12188), TX(242)}; invoke(t221781, NM(201), SITE(141043), t221782, uint32_t(2)); }); });
Value w_94104 = TX(12189);
(void)({ const Value t221783 = P15_94103; ({ const Value t221784[] = {w_94104, TX(1544)}; invoke(t221783, NM(126), SITE(141044), t221784, uint32_t(2)); }); });
(void)({ const Value t221785[] = {P15_94103, w_94104, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.4), TX(1517), Value(0.1)}), listed({Value(0.8), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; call(G.side4_4250, undefined, t221785, uint32_t(5)); });
(void)({ const Value t221786 = P15_94103; ({ const Value t221787[] = {w_94104, Value(0.45), TX(2589), Value(0.6)}; invoke(t221786, NM(569), SITE(141045), t221787, uint32_t(4)); }); });
Value O2_94105 = ({ const Value t221788[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_4242, undefined, t221788, uint32_t(1)); });
(void)({ const Value t221789[] = {P15_94103, O2_94105, Value(92.5), Value(115.0), made(SHAPE(2145), {Value(0.45), Value(0.25)})}; call(G.shell3_4246, undefined, t221789, uint32_t(5)); });
(void)({ const Value t221790 = P15_94103; ({ const Value t221791[] = {O2_94105, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1517), Value(0.45)}), listed({Value(0.25), TX(1517), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.5)}), listed({Value(0.8), TX(1456), Value(0.7)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t221790, NM(265), SITE(141046), t221791, uint32_t(4)); }); });
(void)({ const Value t221792[] = {P15_94103, ({ const Value t221793[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_4242, undefined, t221793, uint32_t(1)); }), ({ const Value t221794[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_4242, undefined, t221794, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t221792, uint32_t(6)); });
(void)({ const Value t221795 = P15_94103; ({ const Value t221796[] = {({ const Value t221797[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_4242, undefined, t221797, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221795, NM(201), SITE(141047), t221796, uint32_t(2)); }); });
(void)({ const Value t221798 = P15_94103; ({ const Value t221799[] = {({ const Value t221800[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4242, undefined, t221800, uint32_t(1)); }), TX(1544)}; invoke(t221798, NM(201), SITE(141048), t221799, uint32_t(2)); }); });
(void)({ const Value t221801 = P15_94103; ({ const Value t221802[] = {({ const Value t221803[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4242, undefined, t221803, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.8)}; invoke(t221801, NM(203), SITE(141049), t221802, uint32_t(4)); }); });
(void)({ const Value t221804 = P15_94103; ({ const Value t221805[] = {TX(12190), TX(242)}; invoke(t221804, NM(201), SITE(141050), t221805, uint32_t(2)); }); });
(void)({ const Value t221806 = P15_94103; ({ const Value t221807[] = {TX(12191), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t221806, NM(203), SITE(141051), t221807, uint32_t(4)); }); });
(void)({ const Value t221808 = P15_94103; ({ const Value t221809[] = {TX(12192), Value(0.45), TX(2589), Value(0.7)}; invoke(t221808, NM(203), SITE(141052), t221809, uint32_t(4)); }); });
(void)({ const Value t221810 = P15_94103; ({ const Value t221811[] = {TX(12193), Value(0.5), TX(1517), Value(0.3)}; invoke(t221810, NM(569), SITE(141053), t221811, uint32_t(4)); }); });
Value L3_94106 = TX(12194);
(void)({ const Value t221812 = P15_94103; ({ const Value t221813[] = {L3_94106, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t221812, NM(126), SITE(141054), t221813, uint32_t(2)); }); });
(void)({ const Value t221814 = P15_94103; ({ const Value t221815[] = {L3_94106, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t221814, NM(1869), SITE(141055), t221815, uint32_t(4)); }); });
(void)({ const Value t221816 = P15_94103; ({ const Value t221817[] = {TX(12195), Value(1.3), TX(242), Value(0.9)}; invoke(t221816, NM(569), SITE(141056), t221817, uint32_t(4)); }); });
(void)({ const Value t221818 = P15_94103; ({ const Value t221819[] = {({ const Value t221820[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_4245, undefined, t221820, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221818, NM(126), SITE(141057), t221819, uint32_t(2)); }); });
(void)({ const Value t221821 = P15_94103; ({ const Value t221822[] = {TX(212), ({ const Value t221823[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_4245, undefined, t221823, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t221821, NM(286), SITE(141058), t221822, uint32_t(3)); }); });
(void)({ const Value t221824 = P15_94103; ({ const Value t221825[] = {({ const Value t221826[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_4245, undefined, t221826, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221824, NM(126), SITE(141059), t221825, uint32_t(2)); }); });
(void)({ const Value t221827 = P15_94103; ({ const Value t221828[] = {({ const Value t221829[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_4244, undefined, t221829, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t221827, NM(126), SITE(141060), t221828, uint32_t(2)); }); });
for (Walk t221830(listed({Value(65.6), Value(68.0)})); t221830.next();) { Value x_94109 = t221830.now();
for (Walk t221831(listed({Value(58.0), Value(60.8)})); t221831.next();) { Value y_94110 = t221831.now();
(void)({ const Value t221832 = P15_94103; ({ const Value t221833[] = {({ const Value t221834[] = {x_94109, y_94110, Value(0.8)}; call(G.el_4245, undefined, t221834, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t221832, NM(126), SITE(141061), t221833, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t221835[] = {P15_94103, TX(212)}; call(G.on2_4248, undefined, t221835, uint32_t(2)); }))) {
{
(void)({ const Value t221836 = P15_94103; ({ const Value t221837[] = {({ const Value t221838[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_4245, undefined, t221838, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t221836, NM(126), SITE(141062), t221837, uint32_t(3)); }); });
(void)({ const Value t221839 = P15_94103; ({ const Value t221840[] = {({ const Value t221841[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_4245, undefined, t221841, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t221839, NM(126), SITE(141063), t221840, uint32_t(3)); }); });
}
}
(void)({ const Value t221842 = P15_94103; ({ const Value t221843[] = {TX(9002), ({ const Value t221844[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_4259, undefined, t221844, uint32_t(6)); })}; invoke(t221842, NM(286), SITE(141064), t221843, uint32_t(2)); }); });
(void)({ const Value t221845 = P15_94103; ({ const Value t221846[] = {TX(9002), ({ const Value t221847[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_4259, undefined, t221847, uint32_t(6)); })}; invoke(t221845, NM(286), SITE(141065), t221846, uint32_t(2)); }); });
(void)({ const Value t221848 = P15_94103; ({ const Value t221849[] = {TX(1946), ({ const Value t221850[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_4259, undefined, t221850, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t221848, NM(286), SITE(141066), t221849, uint32_t(3)); }); });
(void)({ const Value t221851 = P15_94103; ({ const Value t221852[] = {TX(1946), ({ const Value t221853[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_4259, undefined, t221853, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t221851, NM(286), SITE(141067), t221852, uint32_t(3)); }); });
(void)({ const Value t221854 = P15_94103; ({ const Value t221855[] = {TX(12196), TX(263), Value(0.2)}; invoke(t221854, NM(126), SITE(141068), t221855, uint32_t(3)); }); });
(void)({ const Value t221856 = P15_94103; ({ const Value t221857[] = {L3_94106, Value(0.45), TX(242), Value(0.8)}; invoke(t221856, NM(569), SITE(141069), t221857, uint32_t(4)); }); });
(void)({ const Value t221858 = P15_94103; ({ const Value t221859[] = {TX(12197), TX(1517), Value(0.7)}; invoke(t221858, NM(126), SITE(141070), t221859, uint32_t(3)); }); });
Value m3_94107 = TX(12198);
(void)({ const Value t221860 = P15_94103; ({ const Value t221861[] = {m3_94107, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221860, NM(201), SITE(141071), t221861, uint32_t(2)); }); });
(void)({ const Value t221862 = P15_94103; ({ const Value t221863[] = {m3_94107, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t221862, NM(265), SITE(141072), t221863, uint32_t(4)); }); });
Value d_94108 = TX(12199);
(void)({ const Value t221864 = P15_94103; ({ const Value t221865[] = {d_94108, TX(242)}; invoke(t221864, NM(126), SITE(141073), t221865, uint32_t(2)); }); });
{ double x_94111 = 46.0;
for (; (x_94111 < 74.0); (void)(x_94111 = (x_94111 + 1.3))) {
(void)({ const Value t221867 = P15_94103; ({ const Value t221868[] = {glue({TX(260), Value(x_94111), TX(12200), Value(x_94111), TX(12201)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t221867, NM(569), SITE(141074), t221868, uint32_t(4)); }); });
} }
(void)({ const Value t221869 = P15_94103; ({ const Value t221870[] = {TX(12202), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t221869, NM(569), SITE(141075), t221870, uint32_t(4)); }); });
(void)({ const Value t221871 = P15_94103; ({ const Value t221872[] = {m3_94107, Value(0.5), TX(2589), Value(0.8)}; invoke(t221871, NM(203), SITE(141076), t221872, uint32_t(4)); }); });
(void)({ const Value t221873 = P15_94103; ({ const Value t221874[] = {TX(12203), TX(1517), Value(0.5)}; invoke(t221873, NM(126), SITE(141077), t221874, uint32_t(3)); }); });
(void)({ const Value t221875 = P15_94103; ({ const Value t221876[] = {TX(12204), Value(0.4), TX(2589), Value(0.7)}; invoke(t221875, NM(569), SITE(141078), t221876, uint32_t(4)); }); });
return undefined;
}
// s2 136707
Value f16195(Value l_95592) { 
return ({ const Value t229876 = l_95592; !truthy(t229876) ? t229876 : listed({element(l_95592, 0.0), element(l_95592, 1.0), element(l_95592, 2.0)}); });
}
// e 136707
Value f16196(Value l_95593) { 
return ({ const Value t229877 = l_95593; !truthy(t229877) ? t229877 : listed({element(l_95593, 0.0), element(l_95593, 2.0), element(l_95593, 3.0)}); });
}
// function 136717
Value w16201(const Call& c) { (void)c;     Value v_95610 = c[0]; 
return Value((num(v_95610) / 2.0));
}
// from2 136937
Value w16241(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95785 = c[0]; 
(void)(G.ids_4367 = n3_95785);
return undefined;
}
// gone 136982
Value w16248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95812 = c[0]; 
if (truthy(t_95812)) {
(void)({ const Value t230193 = get(self, NM(3342), SITE(144044)); ({ const Value t230194[] = {listed({TX(3898), get(t_95812, NM(50), SITE(144045))})}; invoke(t230193, NM(2), SITE(144046), t230194, uint32_t(1)); }); });
}
return undefined;
}
// sh2 137697
Value w16328(const Call& c) { (void)c;     Value c2_96084 = c[0]; Value k_96085 = c[1]; 
return ({ const Value t231080 = c2_96084; ({ const Value t231081[] = {Value(function(w16329, "", 1, {k_96085}, 2))}; invoke(t231080, NM(16), SITE(144979), t231081, uint32_t(1)); }); });
}
// P15 138159
Value f16380(Value X_96449, Value o_96450, Value u_96451, Value v_96452, Value c2_96453, Value a2_96454, Value T5_96443, Box* n3_96446, Value eye4_96444, Value F6_96445, Value w_96442, Value dark5_96438) { 
Value e_96455 = ({ const Value t231820 = T5_96443; ({ const Value t231821[] = {X_96449, Value(object())}; invoke(t231820, NM(54), SITE(145508), t231821, uint32_t(2)); }); }); double i_96456 = (num(n3_96446->v) * 9.0);
(void)({ const double t231824 = ({ Value t231823 = ({ Value t231822 = get(e_96455, NM(7), SITE(145509)); add(t231822, Value((std::cos(num(get(e_96455, NM(125), SITE(145510)))) * num(o_96450)))); }); (num(t231823) - num(element(eye4_96444, 0.0))); }); put(F6_96445, Value(i_96456), Value(t231824)); t231824; });
(void)({ const double t231828 = ({ Value t231827 = add(({ const Value t231825 = w_96442; ({ const Value t231826[] = {X_96449}; invoke(t231825, NM(42), SITE(145511), t231826, uint32_t(1)); }); }), Value(0.2)); (num(t231827) - num(element(eye4_96444, 1.0))); }); put(F6_96445, Value((i_96456 + 1.0)), Value(t231828)); t231828; });
(void)({ const double t231831 = ({ Value t231830 = ({ Value t231829 = get(e_96455, NM(138), SITE(145512)); add(t231829, Value((std::sin(num(get(e_96455, NM(125), SITE(145513)))) * num(o_96450)))); }); (num(t231830) - num(element(eye4_96444, 2.0))); }); put(F6_96445, Value((i_96456 + 2.0)), Value(t231831)); t231831; });
(void)({ const Value t231832 = u_96451; put(F6_96445, Value((i_96456 + 3.0)), t231832); t231832; });
(void)({ const Value t231833 = v_96452; put(F6_96445, Value((i_96456 + 4.0)), t231833); t231833; });
{ double k_96457 = 0.0;
for (; (k_96457 < 3.0); (k_96457 = (k_96457 + 1.0))) {
(void)({ double t231836 = ((i_96456 + 5.0) + k_96457); ({ const double t231835 = (num(element(c2_96453, k_96457)) / 255.0); put(F6_96445, Value(t231836), Value(t231835)); t231835; }); });
} }
(void)({ const double t231837 = (num(a2_96454) * num(dark5_96438)); put(F6_96445, Value((i_96456 + 8.0)), Value(t231837)); t231837; });
(n3_96446->v = Value((num(n3_96446->v) + 1.0)));
return undefined;
}
// FS 138467
Value w16398(const Call& c) { Globals& G = *now_; (void)c;     Value out10_96632 = c[0]; Value body3_96633 = c[1]; 
return glue({TX(13585), G.COMMON_4426, TX(231), ({ const Value t232285 = out10_96632; ({ const Value t232286[] = {regex(TX(13587), "g"), TX(942)}; invoke(t232285, NM(1570), SITE(145934), t232286, uint32_t(2)); }); }), TX(13590), body3_96633});
}
// feet2 138921
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value A3_96751 = c[0]; Value R4_96752 = c[1]; 
Value F6_96753 = ({ Value t232643; t232643 = ({ const Value t232645 = ({ const Value t232644 = get(get(A3_96751, NM(1020), SITE(146225)), NM(886), SITE(146226)); if (t232644.none()) goto L232642; get(t232644, NM(253), SITE(146227)); }); if (t232645.none()) goto L232642; get(t232645, NM(1764), SITE(146228)); }); L232642: t232643; }); double k_96754 = (0.46 * std::sqrt(num(({ const Value t232646 = get(R4_96752, NM(325), SITE(146229)); truthy(t232646) ? t232646 : Value(1.0); }))));
(void)({ Value t232650 = G.FEET2_4454; ({ const double t232649 = ({ Value t232648 = G.FEET2_4454; ({ const double t232647 = (truthy(get(R4_96752, NM(643), SITE(146230))) ? 0.0 : 0.75); put(t232648, Value(2.0), Value(t232647)); t232647; }); }); put(t232650, Value(0.0), Value(t232649)); t232649; }); });
(void)({ Value t232654 = G.FEET2_4454; ({ const double t232653 = ({ Value t232652 = G.FEET2_4454; ({ const double t232651 = (truthy(get(R4_96752, NM(643), SITE(146231))) ? 0.06 : 0.1); put(t232652, Value(3.0), Value(t232651)); t232651; }); }); put(t232654, Value(1.0), Value(t232653)); t232653; }); });
if (truthy(({ const Value t232656 = ({ const Value t232655 = get(R4_96752, NM(643), SITE(146232)); truthy(t232655) ? t232655 : Value(!truthy(F6_96753)); }); truthy(t232656) ? t232656 : Value(!truthy(lengthOf(F6_96753, SITE(146233)))); }))) {
return G.FEET2_4454;
}
Value a2_96755 = element(F6_96753, 0.0); Value b_96756 = element(F6_96753, 0.0);
for (Walk t232657(F6_96753); t232657.next();) { Value q2_96757 = t232657.now();
{
if (({ Value t232658 = element(q2_96757, 0.0); less(t232658, element(a2_96755, 0.0), 0); })) {
(void)(a2_96755 = q2_96757);
}
if (({ Value t232659 = element(q2_96757, 0.0); less(t232659, element(b_96756, 0.0), 1); })) {
(void)(b_96756 = q2_96757);
}
}
}
(void)({ Value t232661 = G.FEET2_4454; ({ const Value t232660 = element(a2_96755, 1.0); put(t232661, Value(0.0), t232660); t232660; }); });
(void)({ Value t232663 = G.FEET2_4454; ({ const double t232662 = (num(element(a2_96755, 2.0)) * k_96754); put(t232663, Value(1.0), Value(t232662)); t232662; }); });
(void)({ Value t232665 = G.FEET2_4454; ({ const Value t232664 = element(b_96756, 1.0); put(t232665, Value(2.0), t232664); t232664; }); });
(void)({ Value t232667 = G.FEET2_4454; ({ const double t232666 = (num(element(b_96756, 2.0)) * k_96754); put(t232667, Value(3.0), Value(t232666)); t232666; }); });
return G.FEET2_4454;
}
// door 142211
Value w16714(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98292 = c[0]; 
(void)({ const Value t237395 = D10_98292; ({ const Value t237396[] = {({ const Value t237397 = D10_98292; ({ const Value t237398[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237397, NM(15), SITE(149748), t237398, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t237395, NM(201), SITE(149749), t237396, uint32_t(4)); }); });
(void)({ const Value t237399 = D10_98292; ({ const Value t237400[] = {({ const Value t237401 = D10_98292; ({ const Value t237402[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237401, NM(15), SITE(149750), t237402, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.25)})}), Value(2.0)}; invoke(t237399, NM(265), SITE(149751), t237400, uint32_t(3)); }); });
(void)({ const Value t237403 = D10_98292; ({ const Value t237404[] = {({ const Value t237405 = D10_98292; ({ const Value t237406[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t237405, NM(15), SITE(149752), t237406, uint32_t(4)); }); }), G.BLACK21_4546, Value(1.0), Value(2.0)}; invoke(t237403, NM(201), SITE(149753), t237404, uint32_t(4)); }); });
for (Walk t237407(listed({Value(8.8), Value(10.6), Value(12.4)})); t237407.next();) { Value h4_98293 = t237407.now();
(void)({ const Value t237408 = D10_98292; ({ const Value t237409[] = {listed({listed({Value(6.4), h4_98293}), listed({Value(13.6), h4_98293})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t237408, NM(203), SITE(149754), t237409, uint32_t(5)); }); });
}
(void)({ const Value t237410 = D10_98292; ({ const Value t237411[] = {({ const Value t237412 = D10_98292; ({ const Value t237413[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t237412, NM(15), SITE(149755), t237413, uint32_t(4)); }); }), TX(2632)}; invoke(t237410, NM(201), SITE(149756), t237411, uint32_t(2)); }); });
(void)({ const Value t237414 = D10_98292; ({ const Value t237415[] = {({ const Value t237416 = D10_98292; ({ const Value t237417[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t237416, NM(15), SITE(149757), t237417, uint32_t(4)); }); }), TX(242)}; invoke(t237414, NM(201), SITE(149758), t237415, uint32_t(2)); }); });
(void)({ const Value t237418 = D10_98292; ({ const Value t237419[] = {({ const Value t237420 = D10_98292; ({ const Value t237421[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t237420, NM(112), SITE(149759), t237421, uint32_t(5)); }); }), TX(1523), Value(0.9), Value(1.2)}; invoke(t237418, NM(201), SITE(149760), t237419, uint32_t(4)); }); });
(void)({ const Value t237422 = D10_98292; ({ const Value t237423[] = {TX(13816), G.BLACK21_4546, Value(1.0), Value(5.0)}; invoke(t237422, NM(201), SITE(149761), t237423, uint32_t(4)); }); });
(void)({ const Value t237424 = D10_98292; ({ const Value t237425[] = {TX(13817), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t237424, NM(203), SITE(149762), t237425, uint32_t(5)); }); });
(void)({ const Value t237426 = D10_98292; ({ const Value t237427[] = {({ const Value t237428 = D10_98292; ({ const Value t237429[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t237428, NM(112), SITE(149763), t237429, uint32_t(5)); }); }), TX(242), Value(0.85), Value(5.4)}; invoke(t237426, NM(201), SITE(149764), t237427, uint32_t(4)); }); });
(void)({ const Value t237430 = D10_98292; ({ const Value t237431[] = {TX(13818), Value(0.4), TX(242), Value(0.6)}; invoke(t237430, NM(203), SITE(149765), t237431, uint32_t(4)); }); });
(void)({ const Value t237432[] = {D10_98292, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4547, undefined, t237432, uint32_t(4)); });
return undefined;
}
// door 142633
Value w16735(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98363 = c[0]; 
(void)({ const Value t237915 = D10_98363; ({ const Value t237916[] = {TX(13647), Value(0.4), TX(242), Value(0.7)}; invoke(t237915, NM(203), SITE(149994), t237916, uint32_t(4)); }); });
Value I2_98364 = TX(13890);
(void)({ const Value t237917 = D10_98363; ({ const Value t237918[] = {I2_98364, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237917, NM(201), SITE(149995), t237918, uint32_t(2)); }); });
{ double h4_98365 = 10.0;
for (; (h4_98365 < 40.0); (void)(h4_98365 = (h4_98365 + 2.4))) {
(void)({ const Value t237920 = D10_98363; ({ const Value t237921[] = {listed({listed({Value(5.0), Value(h4_98365)}), listed({Value(60.0), Value(h4_98365)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t237920, NM(203), SITE(149996), t237921, uint32_t(4)); }); });
} }
(void)({ const Value t237922 = D10_98363; ({ const Value t237923[] = {I2_98364, Value(0.4), TX(242), Value(0.8)}; invoke(t237922, NM(48), SITE(149997), t237923, uint32_t(4)); }); });
(void)({ const Value t237924 = D10_98363; ({ const Value t237925[] = {({ const Value t237926 = D10_98363; ({ const Value t237927[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t237926, NM(112), SITE(149998), t237927, uint32_t(5)); }); }), TX(2632), Value(0.9), Value(1.2)}; invoke(t237924, NM(201), SITE(149999), t237925, uint32_t(4)); }); });
(void)({ const Value t237928 = D10_98363; ({ const Value t237929[] = {({ const Value t237930 = D10_98363; ({ const Value t237931[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t237930, NM(112), SITE(150000), t237931, uint32_t(5)); }); }), TX(1523), Value(0.95), Value(1.0)}; invoke(t237928, NM(201), SITE(150001), t237929, uint32_t(4)); }); });
(void)({ const Value t237932 = D10_98363; ({ const Value t237933[] = {({ const Value t237934 = D10_98363; ({ const Value t237935[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t237934, NM(112), SITE(150002), t237935, uint32_t(5)); }); }), TX(242), Value(0.8), Value(1.0)}; invoke(t237932, NM(201), SITE(150003), t237933, uint32_t(4)); }); });
(void)({ const Value t237936 = D10_98363; ({ const Value t237937[] = {TX(13891), Value(1.0), TX(1523), Value(1.0), Value(2.4)}; invoke(t237936, NM(203), SITE(150004), t237937, uint32_t(5)); }); });
(void)({ const Value t237938 = D10_98363; ({ const Value t237939[] = {TX(13892), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t237938, NM(203), SITE(150005), t237939, uint32_t(5)); }); });
(void)({ const Value t237940 = D10_98363; ({ const Value t237941[] = {TX(13893), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t237940, NM(203), SITE(150006), t237941, uint32_t(5)); }); });
(void)({ const Value t237942[] = {D10_98363, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4553, undefined, t237942, uint32_t(4)); });
(void)({ const Value t237943[] = {D10_98363, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4554, undefined, t237943, uint32_t(5)); });
return undefined;
}
// function 143711
Value w16842(const Call& c) { (void)c;   const Value at15_98836 = c.fn->held_()[0];  Value a2_98844 = c[0]; Value b_98845 = c[1]; 
return Value(({ double t239054 = std::fabs(((num(({ Value t239052 = element(a2_98844, 0.0); add(t239052, element(a2_98844, 2.0)); })) / 2.0) - num(at15_98836))); (t239054 - std::fabs(((num(({ Value t239053 = element(b_98845, 0.0); add(t239053, element(b_98845, 2.0)); })) / 2.0) - num(at15_98836)))); }));
}
// billow2 144466
Value w16895(const Call& c) { Globals& G = *now_; (void)c;     Value ty_99026 = c[0]; Value n3_99027 = c[1]; Value t239515 = c[2]; if (t239515.undef()) t239515 = element(element(G.SM_3836, ty_99026), 0.0); Value col_99028 = t239515; 
Value kind3_99029 = add(Value((num(ty_99026) * 4.0)), n3_99027); Value key7_99030 = add(kind3_99029, col_99028);
if (isIn(key7_99030, G.BILLOWS_4675)) {
return element(G.BILLOWS_4675, key7_99030);
}
if (((G.held4_4676 = (G.held4_4676 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4675 = Value(object()));
(void)(G.held4_4676 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t239516 = null; put(G.BILLOWS_4675, key7_99030, t239516); t239516; });
}
Value c2_99031 = ({ const Value t239517 = global(NM(5), SITE(151206)); ({ const Value t239518[] = {TX(19)}; invoke(t239517, NM(41), SITE(151207), t239518, uint32_t(1)); }); }); Value g_99032 = ({ const Value t239519 = c2_99031; ({ const Value t239520[] = {TX(20)}; invoke(t239519, NM(43), SITE(151208), t239520, uint32_t(1)); }); }); Value h4_99033 = ({ const Value t239521[] = {({ const Value t239522 = col_99028; ({ const Value t239523[] = {Value(1.0)}; invoke(t239522, NM(231), SITE(151210), t239523, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1145), SITE(151209)), undefined, t239521, uint32_t(2)); }); Value rgb11_99034 = listed({Value(double(i32(num(h4_99033)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_99033)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_99033)) & i32(255.0)))});
(void)({ const double t239525 = ({ const double t239524 = 96.0; set(c2_99031, NM(42), Value(t239524), SITE(151211)); t239524; }); set(c2_99031, NM(29), Value(t239525), SITE(151212)); t239525; });
Box* q2_99035 = box(Value(((num(kind3_99029) * 7.13) + 1.0)));

{ double i_99037 = 0.0;
for (; (i_99037 < 9.0); (i_99037 = (i_99037 + 1.0))) {
{
double a2_99038 = ({ double t239527 = (i_99037 * 2.4); (t239527 + f16896(q2_99035)); }); double d_99039 = (truthy(i_99037) ? (12.0 + (13.0 * f16896(q2_99035))) : 0.0); double X_99040 = (48.0 + (std::cos(a2_99038) * d_99039)); double Y_99041 = (48.0 + (std::sin(a2_99038) * d_99039)); double R4_99042 = (truthy(i_99037) ? (13.0 + (9.0 * f16896(q2_99035))) : 27.0); double up6_99043 = (1.0 + (0.14 * (f16896(q2_99035) - 0.5))); Value G17_99044 = ({ const Value t239528 = g_99032; ({ const Value t239529[] = {Value(X_99040), Value(Y_99041), Value(0.0), Value(X_99040), Value(Y_99041), Value(R4_99042)}; invoke(t239528, NM(44), SITE(151213), t239529, uint32_t(6)); }); }); Value t_99045 = ({ const Value t239532 = ({ const Value t239530 = rgb11_99034; ({ const Value t239531[] = {Value(function(w16897, "", 1, {Value(up6_99043)}, 2))}; invoke(t239530, NM(16), SITE(151214), t239531, uint32_t(1)); }); }); invoke(t239532, NM(17), SITE(151215), nullptr, uint32_t(0)); });
for (Walk t239533(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t239533.next();) { const Value t239534 = listOf(t239533.now()); Value p_99047 = element(t239534, 0.0); Value o_99048 = element(t239534, 1.0);
(void)({ const Value t239535 = G17_99044; ({ const Value t239536[] = {p_99047, glue({TX(94), t_99045, TX(1), o_99048, TX(22)})}; invoke(t239535, NM(45), SITE(151216), t239536, uint32_t(2)); }); });
}
(void)({ const Value t239537 = G17_99044; set(g_99032, NM(27), t239537, SITE(151217)); t239537; });
(void)({ const Value t239538 = g_99032; ({ const Value t239539[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t239538, NM(46), SITE(151218), t239539, uint32_t(4)); }); });
}
} }
return ({ const Value t239540 = c2_99031; put(G.BILLOWS_4675, key7_99030, t239540); t239540; });
}
// getUp 144787
Value w16920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_99153 = c[0]; 
return listed({({ const Value t240007[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4631), Value(34.0)}), listed({Value(0.44), Value(G.AN_4631), Value(6.0)}), TX(13906), TX(13906), Value(180.0)}; call(G.key3_4657, undefined, t240007, uint32_t(10)); }), ({ const Value t240008[] = {Value((0.45 / num(w_99153))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4631), Value(0.0)}), listed({Value(0.3), Value(G.AN_4631), Value(0.0)}), TX(13902), TX(13906), Value(180.0)}; call(G.key3_4657, undefined, t240008, uint32_t(10)); }), ({ const Value t240009[] = {Value((1.0 / num(w_99153))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4631), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13902), TX(13902), Value(180.0)}; call(G.key3_4657, undefined, t240009, uint32_t(10)); }), ({ const Value t240010[] = {Value((1.6 / num(w_99153))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4631), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13902), TX(13903), Value(180.0)}; call(G.key3_4657, undefined, t240010, uint32_t(10)); }), ({ const Value t240011[] = {Value((2.1 / num(w_99153))), Value((-0.4)), Value(G.STAND2_4635), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4631), Value(0.0)}), listed({Value(0.0), Value(G.AN_4631), Value(0.0)}), TX(2194), TX(2194), Value(180.0)}; call(G.key3_4657, undefined, t240011, uint32_t(10)); })});
}
// towing 145260
Value w16955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99418 = c[0]; 
Value g_99419 = get(self, NM(3231), SITE(152512)); Value m3_99420 = get(self, NM(1692), SITE(152513));
if (!truthy(get(self, NM(2171), SITE(152514)))) {
{
if (((({ Value t241117 = get(m3_99420, NM(7), SITE(152515)); less(t241117, Value((num(({ Value t241116 = get(self, NM(254), SITE(152516)); add(t241116, get(g_99419, NM(577), SITE(152517))); })) - 6.0)), 1); }) || less(get(self, NM(1242), SITE(152518)), Value(0.02), 1)) || equal(get(self, NM(57), SITE(152519)), TX(144)))) {
return undefined;
}
(void)({ const Value t241119 = made(SHAPE(2280), {Value(0.0), Value((num(({ Value t241118 = get(self, NM(254), SITE(152520)); add(t241118, get(g_99419, NM(577), SITE(152521))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2171), t241119, SITE(152522)); t241119; });
}
}
Value r_99421 = get(self, NM(2171), SITE(152523)); double gap3_99422 = ({ double t241121 = (num(({ Value t241120 = get(self, NM(254), SITE(152524)); add(t241120, get(g_99419, NM(577), SITE(152525))); })) - 0.55); (t241121 - num(get(r_99421, NM(7), SITE(152526)))); });
(void)({ const Value t241122 = r_99421; const Value t241124 = get(t241122, NM(152), SITE(152527)); const Value t241125 = add(t241124, dt_99418); set(t241122, NM(152), t241125, SITE(152528)); t241125; });
(void)({ const Value t241126 = r_99421; const Value t241128 = get(t241126, NM(159), SITE(152529)); const Value t241129 = add(t241128, dt_99418); set(t241126, NM(159), t241129, SITE(152530)); t241129; });
if (equal(get(r_99421, NM(78), SITE(152531)), Value(0.0))) {
{
(void)({ const Value t241130 = r_99421; const Value t241132 = get(t241130, NM(187), SITE(152532)); const Value t241133 = add(t241132, ({ const Value t241134[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_99422)))) - num(get(r_99421, NM(187), SITE(152533))))), Value(((-3.0) * num(dt_99418))), Value((1.4 * num(dt_99418)))}; call(G.clamp19_4613, undefined, t241134, uint32_t(3)); })); set(t241130, NM(187), t241133, SITE(152534)); t241133; });
if (((gap3_99422 < 0.03) || (less(get(r_99421, NM(187), SITE(152535)), Value(0.02), 0) && less(get(r_99421, NM(152), SITE(152536)), Value(3.0), 1)))) {
{
(void)({ const double t241135 = 1.0; set(r_99421, NM(78), Value(t241135), SITE(152537)); t241135; });
(void)({ const double t241137 = ({ const double t241136 = 0.0; set(r_99421, NM(187), Value(t241136), SITE(152538)); t241136; }); set(r_99421, NM(159), Value(t241137), SITE(152539)); t241137; });
}
}
}
} else {
if (equal(get(r_99421, NM(78), SITE(152540)), Value(1.0))) {
{
(void)({ const Value t241139 = ({ const Value t241138[] = {Value((num(get(r_99421, NM(159), SITE(152541))) / 1.4))}; call(G.ease9_4615, undefined, t241138, uint32_t(1)); }); set(r_99421, NM(3577), t241139, SITE(152542)); t241139; });
if (less(get(r_99421, NM(159), SITE(152543)), Value(1.8), 1)) {
{
(void)({ const double t241140 = 2.0; set(r_99421, NM(78), Value(t241140), SITE(152544)); t241140; });
(void)({ const double t241141 = 0.0; set(r_99421, NM(159), Value(t241141), SITE(152545)); t241141; });
}
}
}
} else {
if (equal(get(r_99421, NM(78), SITE(152546)), Value(2.0))) {
{
(void)({ const Value t241143 = ({ const Value t241142[] = {Value((num(get(r_99421, NM(159), SITE(152547))) / 2.2))}; call(G.ease9_4615, undefined, t241142, uint32_t(1)); }); set(r_99421, NM(679), t241143, SITE(152548)); t241143; });
if (less(get(r_99421, NM(159), SITE(152549)), Value(2.8), 1)) {
(void)({ const double t241144 = 3.0; set(r_99421, NM(78), Value(t241144), SITE(152550)); t241144; });
}
}
} else {
{
(void)({ const double t241146 = Jmax((-6.0), ({ Value t241145 = get(r_99421, NM(187), SITE(152551)); (num(t241145) - (0.7 * num(dt_99418))); })); set(r_99421, NM(187), Value(t241146), SITE(152552)); t241146; });
(void)({ const Value t241147 = r_99421; const Value t241149 = get(t241147, NM(1483), SITE(152553)); const Value t241150 = add(t241149, Value((num(get(r_99421, NM(187), SITE(152554))) * num(dt_99418)))); set(t241147, NM(1483), t241150, SITE(152555)); t241150; });
}
}
}
}
(void)({ const Value t241151 = r_99421; const Value t241153 = get(t241151, NM(7), SITE(152556)); const Value t241154 = add(t241153, Value((num(get(r_99421, NM(187), SITE(152557))) * num(dt_99418)))); set(t241151, NM(7), t241154, SITE(152558)); t241154; });
(void)({ const Value t241155 = r_99421; const Value t241157 = get(t241155, NM(4), SITE(152559)); const Value t241158 = add(t241157, Value(((num(get(r_99421, NM(187), SITE(152560))) * num(dt_99418)) / 0.42))); set(t241155, NM(4), t241158, SITE(152561)); t241158; });
return undefined;
}
// function 147899
Value w17145(const Call& c) { (void)c;   const Value air_100801 = c.fn->held_()[0]; const Value x_100794 = c.fn->held_()[1]; const Value FIN_100798 = c.fn->held_()[2]; const Value end_100797 = c.fn->held_()[3]; const double P15_100803 = num(c.fn->held_()[4]); const double W9_100804 = num(c.fn->held_()[5]);  Value y_100815 = c[0]; Value l_100816 = c[1]; 
(void)({ const Value t245076 = (truthy(air_100801) ? TX(13997) : TX(430)); set(x_100794, NM(27), t245076, SITE(156329)); t245076; });
(void)({ const Value t245077 = x_100794; ({ const Value t245078[] = {Value(f17143(Value(0.0), P15_100803, FIN_100798, end_100797, W9_100804)), y_100815, Value(({ double t245079 = f17143(FIN_100798, P15_100803, FIN_100798, end_100797, W9_100804); (t245079 - f17143(Value(0.0), P15_100803, FIN_100798, end_100797, W9_100804)); })), Value(1.0)}; invoke(t245077, NM(46), SITE(156330), t245078, uint32_t(4)); }); });
{ double p_100817 = f17143(FIN_100798, P15_100803, FIN_100798, end_100797, W9_100804);
for (; ({ double t245081 = p_100817; (t245081 < f17143(end_100797, P15_100803, FIN_100798, end_100797, W9_100804)); }); (void)(p_100817 = (p_100817 + 7.0))) {
(void)({ const Value t245082 = x_100794; ({ const Value t245083[] = {Value(p_100817), y_100815, Value(3.0), Value(1.0)}; invoke(t245082, NM(46), SITE(156331), t245083, uint32_t(4)); }); });
} }
return undefined;
}
// save 148180
Value w17185(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245266[] = {G.G16_4737, G.D8_4746}; call(G.write_4740, undefined, t245266, uint32_t(2)); });
}
// function 148520
Value w17235(const Call& c) { (void)c;   const Value u_101025 = c.fn->held_()[0];  Value b2_101029 = c[0]; 
bool on13_101030 = equal(b2_101029, u_101025);
(void)({ const Value t245735 = get(b2_101029, NM(18), SITE(156963)); ({ const Value t245736[] = {TX(2502), Value(on13_101030)}; invoke(t245735, NM(19), SITE(156964), t245736, uint32_t(2)); }); });
(void)({ const Value t245737 = b2_101029; ({ const Value t245738[] = {TX(4935), Value(on13_101030)}; invoke(t245737, NM(81), SITE(156965), t245738, uint32_t(2)); }); });
return undefined;
}
// again 148586
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245808 = self; invoke(t245808, NM(114), SITE(157046), nullptr, uint32_t(0)); });
}
// wetShare 148691
Value w17255(const Call& c) { Globals& G = *now_; (void)c;     Value v_101085 = c[0]; Value h4_101086 = c[1]; 
double mm_101087 = Jmin(60.0, num(h4_101086)); double vf_101088 = (22.2 * Jpow((Jmax(mm_101087, 0.3) / 7.0), (-0.259))); double swim2_101089 = ({ Value t245903 = ({ const Value t245901[] = {Value(mm_101087), Value(0.6), Value(1.8)}; call(G.ease_258, undefined, t245901, uint32_t(3)); }); (num(t245903) * num(({ const Value t245902[] = {v_101085, Value((0.66 * vf_101088)), Value((1.21 * vf_101088))}; call(G.ease_258, undefined, t245902, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_101087)) * Jmin(num(v_101085), 36.0)) / 36.0)) * (1.0 - ({ double t245905 = (0.09 * num(({ const Value t245904[] = {Value(mm_101087), Value(1.0), Value(2.5)}; call(G.ease_258, undefined, t245904, uint32_t(3)); }))); (t245905 * Jmin(1.0, (num(v_101085) / 14.0))); }))) * (1.0 - (0.9 * swim2_101089))));
}
// at11 148728
Value w17257(const Call& c) { (void)c;     Value g_101091 = c[0]; Value d_101092 = c[1]; 
Value k_101093 = ({ const Value t245914 = g_101091; ({ const Value t245915[] = {Value(function(w17258, "", 1, {d_101092}, 2))}; invoke(t245914, NM(470), SITE(157166), t245915, uint32_t(1)); }); });
return (less(k_101093, Value(1.0), 0) ? null : Value((num(k_101093) - ({ double t245917 = (num(element(g_101091, k_101093)) - num(d_101092)); (t245917 / Jmax(0.000001, ({ Value t245916 = element(g_101091, k_101093); (num(t245916) - num(element(g_101091, (num(k_101093) - 1.0)))); }))); }))));
}
// function 149962
Value w17395(const Call& c) { Globals& G = *now_; (void)c;     Value e_101480 = c[0]; 
return Value(({ double t247633 = ({ double t247631 = ({ Value t247628 = ({ Value t247625 = ({ const Value t247622[] = {e_101480, TX(2105)}; call(G.at13_4799, undefined, t247622, uint32_t(2)); }); add(t247625, Value(({ double t247624 = (0.6 * num(({ const Value t247623[] = {e_101480, TX(14196), TX(198)}; call(G.at13_4799, undefined, t247623, uint32_t(3)); }))); (t247624 * num(get(e_101480, NM(1654), SITE(158740)))); }))); }); (num(t247628) * num(({ Value t247627 = ({ double t247626 = (num(get(e_101480, NM(3763), SITE(158741))) * 1.2); add(Value(t247626), get(e_101480, NM(351), SITE(158742))); }); add(t247627, Value((0.25 * num(get(e_101480, NM(292), SITE(158743)))))); }))); }); (t247631 * num(({ const Value t247629 = e_101480; ({ const Value t247630[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t247629, NM(421), SITE(158744), t247630, uint32_t(3)); }); }))); }); (t247633 * num(({ const Value t247632[] = {get(e_101480, NM(134), SITE(158745)), Value(10.0), Value(15.0)}; call(G.up3_4797, undefined, t247632, uint32_t(3)); }))); }));
}
// function 149968
Value w17401(const Call& c) { Globals& G = *now_; (void)c;     Value e_101486 = c[0]; 
return Value((({ double t247691 = ({ Value t247688 = ({ Value t247685 = ({ const Value t247683[] = {e_101486, TX(2105), TX(6630)}; call(G.at13_4799, undefined, t247683, uint32_t(3)); }); add(t247685, Value((0.6 * num(({ const Value t247684[] = {e_101486, TX(198), TX(14196)}; call(G.at13_4799, undefined, t247684, uint32_t(3)); }))))); }); (num(t247688) * num(({ const Value t247686 = e_101486; ({ const Value t247687[] = {Value(2.0), Value(8.0)}; invoke(t247686, NM(404), SITE(158770), t247687, uint32_t(2)); }); }))); }); (t247691 * num(({ const Value t247689 = e_101486; ({ const Value t247690[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t247689, NM(421), SITE(158771), t247690, uint32_t(3)); }); }))); }) * 0.5));
}
// function 150029
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value e_101543 = c[0]; 
return Value((({ Value t248095 = ({ const Value t248092[] = {e_101543, TX(14213)}; call(G.at13_4799, undefined, t248092, uint32_t(2)); }); (num(t248095) * num(({ const Value t248093 = e_101543; ({ const Value t248094[] = {Value(0.0), Value(5.0)}; invoke(t248093, NM(404), SITE(158963), t248094, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150072
Value w17497(const Call& c) { (void)c;     Value e_101582 = c[0]; 
return Value((({ double t248348 = ({ Value t248345 = ({ const Value t248341 = e_101582; ({ const Value t248342[] = {TX(1943), TX(61), TX(214)}; invoke(t248341, NM(54), SITE(159089), t248342, uint32_t(3)); }); }); (num(t248345) * num(({ const Value t248343 = e_101582; ({ const Value t248344[] = {Value((-1.0)), Value(3.0)}; invoke(t248343, NM(404), SITE(159090), t248344, uint32_t(2)); }); }))); }); (t248348 * num(add(Value(0.35), ({ const Value t248346 = e_101582; ({ const Value t248347[] = {Value(25.0), Value(195.0)}; invoke(t248346, NM(421), SITE(159091), t248347, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150139
Value w17564(const Call& c) { Globals& G = *now_; (void)c;     Value e_101649 = c[0]; 
return Value((({ double t248868 = ({ Value t248867 = ({ const Value t248865 = get(e_101649, NM(1654), SITE(159322)); truthy(t248865) ? t248865 : ({ const Value t248864[] = {e_101649, TX(1964), TX(14195)}; call(G.at13_4799, undefined, t248864, uint32_t(3)); }); }); (num(t248867) * num(({ const Value t248866[] = {get(e_101649, NM(301), SITE(159323)), Value(1.0), Value(4.0)}; call(G.up3_4797, undefined, t248866, uint32_t(3)); }))); }); (t248868 * double(less(get(e_101649, NM(134), SITE(159324)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150145
Value w17567(const Call& c) { (void)c;     Value e_101652 = c[0]; 
return Value(((equal(get(e_101652, NM(445), SITE(159336)), TX(188)) || equal(get(e_101652, NM(445), SITE(159337)), TX(1875))) ? 1.0 : (equal(get(e_101652, NM(445), SITE(159335)), TX(1511)) ? 0.5 : (equal(get(e_101652, NM(445), SITE(159334)), TX(745)) ? 0.8 : (truthy(get(e_101652, NM(445), SITE(159333))) ? 0.3 : 0.0)))));
}
// function 150351
Value w17707(const Call& c) { (void)c;     Value e_101800 = c[0]; 
return Value((({ Value t249689 = ({ const Value t249685 = e_101800; ({ const Value t249686[] = {TX(14205), TX(61), TX(233)}; invoke(t249685, NM(54), SITE(159763), t249686, uint32_t(3)); }); }); (num(t249689) * num(({ const Value t249687 = e_101800; ({ const Value t249688[] = {Value((-1.0)), Value(3.0)}; invoke(t249687, NM(404), SITE(159764), t249688, uint32_t(2)); }); }))); }) * 1.1));
}
// function 151279
Value w17853(const Call& c) { (void)c;   const Value name_102262 = c.fn->held_()[0];  Value k_102264 = c[0]; 
return ({ const bool t251604 = equal(k_102264, name_102262); t251604 ? Value(t251604) : ({ const Value t251603 = ({ const Value t251597 = k_102264; ({ const Value t251598[] = {name_102262}; invoke(t251597, NM(379), SITE(161440), t251598, uint32_t(1)); }); }); !truthy(t251603) ? t251603 : ({ const Value t251599 = regex(TX(14285), ""); ({ const Value t251600[] = {({ const Value t251601 = k_102264; ({ const Value t251602[] = {lengthOf(name_102262, SITE(161441))}; invoke(t251601, NM(231), SITE(161442), t251602, uint32_t(1)); }); })}; invoke(t251599, NM(230), SITE(161443), t251600, uint32_t(1)); }); }); }); });
}
// at15 152510
Value f17990(Value f3_102792) { 
return ({ const Value t253404[] = {add(TX(14311), f3_102792), TX(13572)}; construct(global(NM(3348), SITE(163180)), t253404, uint32_t(2)); });
}
// function 152702
Value w18049(const Call& c) { (void)c;     Value a2_102955 = c[0]; Value c2_102956 = c[1]; 
return add(a2_102955, (equal(Value(kindOf(c2_102956)), TX(1846)) ? c2_102956 : get(c2_102956, NM(59), SITE(163471))));
}
// function 153105
Value w18101(const Call& c) { (void)c;     Value q2_103128 = c[0]; 
return Value(less(lengthOf(({ const Value t254338 = q2_103128; ({ const Value t254339[] = {Value(function(w18102, "", 1, {}, 2))}; invoke(t254338, NM(53), SITE(164022), t254339, uint32_t(1)); }); }), SITE(164023)), Value(9.0), 1));
}
// wires 154162
Value w18176(const Call& c) { (void)c;      
return null;
}
// clear 155338
Value w18303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257618 = false; set(self, NM(131), Value(t257618), SITE(166776)); t257618; });
(void)({ const double t257619 = 0.0; set(self, NM(126), Value(t257619), SITE(166777)); t257619; });
(void)({ const double t257620 = 0.0; set(self, NM(265), Value(t257620), SITE(166778)); t257620; });
(void)({ const double t257621 = 0.0; set(self, NM(140), Value(t257621), SITE(166779)); t257621; });
(void)({ const double t257622 = 0.0; set(self, NM(1413), Value(t257622), SITE(166780)); t257622; });
(void)({ const double t257623 = 0.0; set(self, NM(1432), Value(t257623), SITE(166781)); t257623; });
(void)({ const Value t257624 = ({ 0.0; undefined; }); set(self, NM(1236), t257624, SITE(166782)); t257624; });
return undefined;
}
// frame 156241
Value w18390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_104668 = get(self, NM(78), SITE(168358));
if ((({ Value t258900 = get(self, NM(1733), SITE(168359)); equal(t258900, get(q2_104668, NM(4), SITE(168360))); }) && ({ Value t258901 = get(self, NM(2633), SITE(168361)); equal(t258901, get(q2_104668, NM(202), SITE(168362))); }))) {
return get(self, NM(3631), SITE(168363));
}
(void)({ const Value t258902 = get(q2_104668, NM(4), SITE(168364)); set(self, NM(1733), t258902, SITE(168365)); t258902; });
(void)({ const Value t258903 = get(q2_104668, NM(202), SITE(168366)); set(self, NM(2633), t258903, SITE(168367)); t258903; });
Value r0_104669 = ({ const Value t258904 = get(q2_104668, NM(349), SITE(168368)); invoke(t258904, NM(11), SITE(168369), nullptr, uint32_t(0)); }); Value r_104670 = (truthy(get(q2_104668, NM(577), SITE(168376))) ? made(SHAPE(2322), {get(r0_104669, NM(12), SITE(168370)), get(r0_104669, NM(326), SITE(168371)), get(r0_104669, NM(13), SITE(168372)), get(r0_104669, NM(29), SITE(168373)), Value(({ Value t258905 = get(r0_104669, NM(1946), SITE(168374)); (num(t258905) - num(get(q2_104668, NM(577), SITE(168375)))); }))}) : r0_104669); bool full_104671 = ({ Value t258906 = get(r_104670, NM(29), SITE(168377)); less(t258906, Value((num(global(NM(9), SITE(168378))) - 2.0)), 3); }); bool wide4_104672 = (full_104671 && less(global(NM(10), SITE(168379)), Value(520.0), 2)); Value car3_104674 = f18391(TX(13985));
Value hands2_104675 = ({ const Value t258912 = ({ const Value t258907 = get(get(global(NM(5), SITE(168380)), NM(6), SITE(168381)), NM(18), SITE(168382)); ({ const Value t258908[] = {TX(4832)}; invoke(t258907, NM(2413), SITE(168383), t258908, uint32_t(1)); }); }); truthy(t258912) ? t258912 : ({ const bool t258911 = !wide4_104672; !t258911 ? Value(t258911) : ({ const Value t258909 = get(get(global(NM(5), SITE(168384)), NM(6), SITE(168385)), NM(18), SITE(168386)); ({ const Value t258910[] = {TX(1835)}; invoke(t258909, NM(2413), SITE(168387), t258910, uint32_t(1)); }); }); }); }); Value open11_104676 = ({ const bool t258913 = wide4_104672; !t258913 ? Value(t258913) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); });
return ({ const Value t258941 = made(SHAPE(2504), {Value(wide4_104672), hands2_104675, open11_104676, Value((truthy(({ const bool t258917 = !wide4_104672; !t258917 ? Value(t258917) : ({ const Value t258915 = get(get(global(NM(5), SITE(168390)), NM(6), SITE(168391)), NM(18), SITE(168392)); ({ const Value t258916[] = {TX(1835)}; invoke(t258915, NM(2413), SITE(168393), t258916, uint32_t(1)); }); }); })) ? ({ Value t258914 = get(f18391(TX(4883)), NM(13), SITE(168388)); (num(t258914) - num(get(r_104670, NM(13), SITE(168389)))); }) : 0.0)), (truthy(open11_104676) ? add(({ Value t258918 = get(f18391(TX(13988)), NM(12), SITE(168394)); add(t258918, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_104672 ? ({ double t258921 = ({ Value t258919 = global(NM(10), SITE(168395)); (num(t258919) - num(get(f18391(TX(13986)), NM(1946), SITE(168396)))); }); (t258921 + (truthy(({ const Value t258920 = open11_104676; !truthy(t258920) ? t258920 : hands2_104675; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_104672 ? ({ Value t258924 = global(NM(10), SITE(168397)); (num(t258924) - num((truthy(({ const Value t258923 = open11_104676; !truthy(t258923) ? t258923 : hands2_104675; })) ? add(get(f18391(TX(13986)), NM(1946), SITE(168398)), Value(5.0)) : Value(({ Value t258922 = get(f18391(TX(13989)), NM(13), SITE(168399)); (num(t258922) - (less(get(G.HUD_66, NM(248), SITE(168400)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_104672 ? (less(get(G.HUD_66, NM(248), SITE(168404)), Value(2.0), 1) ? 0.62 : ({ double t258928 = ({ Value t258927 = ({ const Value t258925 = get(f18391(TX(13990)), NM(13), SITE(168401)); truthy(t258925) ? t258925 : get(f18391(TX(13988)), NM(13), SITE(168402)); }); (num(t258927) - (truthy(({ const Value t258926 = hands2_104675; truthy(t258926) ? t258926 : open11_104676; })) ? 14.0 : 24.0)); }); (t258928 / num(global(NM(10), SITE(168403)))); })) : 0.0)), (wide4_104672 ? add(get(f18391(TX(13986)), NM(12), SITE(168405)), Value(2.0)) : Value((full_104671 ? 14.0 : 8.0))), Value((wide4_104672 ? (({ Value t258929 = global(NM(9), SITE(168406)); (num(t258929) - num(get(f18391(TX(13986)), NM(326), SITE(168407)))); }) + 2.0) : (full_104671 ? 14.0 : 8.0))), (wide4_104672 ? f18391(TX(13988)) : null), Value((truthy(({ const bool t258931 = full_104671; !t258931 ? Value(t258931) : car3_104674; })) ? ({ Value t258930 = get(car3_104674, NM(1946), SITE(168408)); (num(t258930) - num(get(r_104670, NM(13), SITE(168409)))); }) : 0.0)), (((wide4_104672 || !truthy(get(G.HUD_66, NM(215), SITE(168421)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t258932 = get(r_104670, NM(1946), SITE(168410)); (num(t258932) - num(get(f18391(TX(13990)), NM(13), SITE(168411)))); }) - 8.0))) : (truthy(hands2_104675) ? ({ Value t258938 = ({ const Value t258933[] = {({ const Value t258937 = get(({ const Value t258934[] = {({ const Value t258935 = global(NM(5), SITE(168414)); ({ const Value t258936[] = {TX(4962)}; invoke(t258935, NM(2436), SITE(168415), t258936, uint32_t(1)); }); })}; call(global(NM(2483), SITE(168413)), undefined, t258934, uint32_t(1)); }), NM(2537), SITE(168416)); truthy(t258937) ? t258937 : Value(0.0); })}; call(global(NM(258), SITE(168412)), undefined, t258933, uint32_t(1)); }); add(t258938, Value((less(global(NM(10), SITE(168417)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t258940 = ({ Value t258939 = get(r_104670, NM(1946), SITE(168418)); (num(t258939) - num(get(f18391(TX(4831)), NM(13), SITE(168419)))); }); (t258940 + (less(global(NM(10), SITE(168420)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3631), t258941, SITE(168422)); t258941; });
}
// need3 156582
Value f18439(Value L3_104909, double air_104913, Value x_104680) { 
return ({ const Value t259743 = L3_104909; ({ const Value t259744[] = {Value(function(w18440, "", 2, {Value(air_104913), x_104680}, 2)), Value((-air_104913))}; invoke(t259743, NM(469), SITE(169345), t259744, uint32_t(2)); }); });
}
// ask 158758
Value w18646(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13635), TX(14837), TX(14838)}), listed({TX(8134), TX(14839), TX(14840)})})});
}
// ask 159302
Value w18800(const Call& c) { (void)c;     Value x_105693 = c[0]; 
return listed({TX(2), (truthy(get(get(x_105693, NM(201), SITE(170862)), NM(644), SITE(170863))) ? listed({listed({TX(14645), TX(15480), TX(15481)}), listed({TX(9), TX(15482), TX(15483)})}) : listed({listed({TX(9), TX(15484), TX(15485)}), listed({TX(14645), TX(15486), TX(15487)})}))});
}
// tease 159315
Value w18805(const Call& c) { (void)c;      
return TX(15498);
}
// function 159687
Value w18876(const Call& c) { (void)c;     Value x_105766 = c[0]; Value y_105767 = c[1]; 
return add(x_105766, y_105767);
}
// low6 159915
Value w18918(const Call& c) { (void)c;     Value t_105848 = c[0]; 
return (truthy(t_105848) ? ({ Value t261517 = ({ const Value t261514 = element(t_105848, 0.0); invoke(t261514, NM(2056), SITE(171042), nullptr, uint32_t(0)); }); add(t261517, ({ const Value t261515 = t_105848; ({ const Value t261516[] = {Value(1.0)}; invoke(t261515, NM(231), SITE(171043), t261516, uint32_t(1)); }); })); }) : t_105848);
}
// groundOf 160051
Value w18946(const Call& c) { (void)c;     Value e_105906 = c[0]; 
return (truthy(({ Value t261617; t261617 = ({ const Value t261618 = e_105906; if (t261618.none()) goto L261616; get(t261618, NM(519), SITE(171123)); }); L261616: t261617; })) ? TX(14379) : ({ const Value t261615 = ({ Value t261610; t261610 = ({ const Value t261611 = e_105906; if (t261611.none()) goto L261609; get(t261611, NM(391), SITE(171121)); }); L261609: t261610; }); truthy(t261615) ? t261615 : (truthy(({ Value t261613; t261613 = ({ const Value t261614 = e_105906; if (t261614.none()) goto L261612; get(t261614, NM(362), SITE(171122)); }); L261612: t261613; })) ? TX(3761) : TX(2)); }));
}
// function 160057
Value w18953(const Call& c) { (void)c;     Value l_105920 = c[0]; 
return get(l_105920, NM(2128), SITE(171138));
}
// hornOf 160181
Value w18985(const Call& c) { Globals& G = *now_; (void)c;     Value car3_105990 = c[0]; 
return (truthy(({ const Value t261757 = car3_105990; !truthy(t261757) ? t261757 : ({ const Value t261756[] = {get(car3_105990, NM(829), SITE(171215))}; call(G.hornAt_5155, undefined, t261756, uint32_t(1)); }); })) ? get(car3_105990, NM(829), SITE(171214)) : Value(0.0));
}
// function 160452
Value w19021(const Call& c) { (void)c;     Value q2_106041 = c[0]; 
return Value(equal(get(q2_106041, NM(163), SITE(171303)), TX(3108)));
}
// text 160624
Value w19059(const Call& c) { (void)c;      
return TX(15657);
}
// buy 160833
Value w19154(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106192 = c[0]; Value id_106193 = c[1]; 
(void)({ const Value t262196[] = {s2_106192}; call(G.free2_5216, undefined, t262196, uint32_t(1)); });
Value l_106194 = ({ const Value t262197 = get(s2_106192, NM(1793), SITE(171561)); ({ const Value t262198[] = {Value(function(w19155, "", 1, {id_106193}, 2))}; invoke(t262197, NM(380), SITE(171562), t262198, uint32_t(1)); }); });
(void)({ const Value t262199[] = {l_106194, TX(15702)}; call(G.need2_5215, undefined, t262199, uint32_t(2)); });
(void)({ const Value t262200[] = {Value(less(lengthOf(get(s2_106192, NM(1427), SITE(171563)), SITE(171564)), Value(4.0), 0)), TX(15710)}; call(G.need2_5215, undefined, t262200, uint32_t(2)); });
(void)({ const Value t262201[] = {s2_106192, get(l_106194, NM(546), SITE(171565))}; call(G.cash_5218, undefined, t262201, uint32_t(2)); });
(void)f5333(s2_106192, Value((-num(get(l_106194, NM(546), SITE(171566))))), TX(3329));
Value car3_106195 = get(l_106194, NM(970), SITE(171567));
for (Walk t262202(get(l_106194, NM(1973), SITE(171568))); t262202.next();) { Value f3_106197 = t262202.now();
{
Value x_106198 = ({ const Value t262203 = get(car3_106195, NM(1989), SITE(171569)); ({ const Value t262204[] = {Value(function(w19156, "", 1, {f3_106197}, 2))}; invoke(t262203, NM(380), SITE(171570), t262204, uint32_t(1)); }); });
if (truthy(x_106198)) {
(void)({ const bool t262205 = true; set(x_106198, NM(1973), Value(t262205), SITE(171571)); t262205; });
}
}
}
(void)({ const Value t262206 = get(l_106194, NM(546), SITE(171572)); set(car3_106195, NM(2010), t262206, SITE(171573)); t262206; });
(void)({ const Value t262207 = get(s2_106192, NM(1427), SITE(171574)); ({ const Value t262208[] = {car3_106195}; invoke(t262207, NM(2), SITE(171575), t262208, uint32_t(1)); }); });
(void)({ const Value t262211 = ({ const Value t262209 = get(s2_106192, NM(1793), SITE(171576)); ({ const Value t262210[] = {Value(function(w19157, "", 1, {l_106194}, 2))}; invoke(t262209, NM(53), SITE(171577), t262210, uint32_t(1)); }); }); set(s2_106192, NM(1793), t262211, SITE(171578)); t262211; });
(void)({ Value t262214 = get(s2_106192, NM(2003), SITE(171581)); ({ const Value t262213 = add(({ const Value t262212 = get(get(s2_106192, NM(2003), SITE(171579)), NM(2196), SITE(171580)); truthy(t262212) ? t262212 : Value(0.0); }), Value(1.0)); set(t262214, NM(2196), t262213, SITE(171582)); t262213; }); });
(void)({ const Value t262215[] = {s2_106192, ({ const Value t262216[] = {s2_106192, TX(4664), listed({glue({TX(15711), ({ const Value t262217[] = {get(car3_106195, NM(140), SITE(171583))}; call(G.a_5057, undefined, t262217, uint32_t(1)); }), TX(3204), ({ const Value t262218[] = {get(l_106194, NM(546), SITE(171584))}; call(G.money_5028, undefined, t262218, uint32_t(1)); }), TX(2845), (truthy(({ const Value t262220 = get(l_106194, NM(1973), SITE(171586)); ({ const Value t262221[] = {Value(function(w19158, "", 1, {}, 2))}; invoke(t262220, NM(56), SITE(171587), t262221, uint32_t(1)); }); })) ? TX(15712) : ({ const Value t262219[] = {get(car3_106195, NM(140), SITE(171585)), TX(15713), TX(15714)}; call(G.by2_5056, undefined, t262219, uint32_t(3)); }))}), glue({({ const Value t262222[] = {get(l_106194, NM(546), SITE(171588))}; call(G.money_5028, undefined, t262222, uint32_t(1)); }), TX(15715), ({ const Value t262223[] = {get(car3_106195, NM(140), SITE(171589))}; call(G.a_5057, undefined, t262223, uint32_t(1)); }), TX(2884)}), glue({({ const Value t262224[] = {({ const Value t262225[] = {get(car3_106195, NM(140), SITE(171590))}; call(G.a_5057, undefined, t262225, uint32_t(1)); })}; call(G.cap3_5102, undefined, t262224, uint32_t(1)); }), TX(15716), ({ const Value t262226[] = {get(l_106194, NM(546), SITE(171591))}; call(G.money_5028, undefined, t262226, uint32_t(1)); }), TX(15717), (truthy(get(l_106194, NM(2157), SITE(171592))) ? TX(15718) : TX(15719))})})}; call(G.say3_5037, undefined, t262216, uint32_t(3)); })}; call(G.note_5105, undefined, t262215, uint32_t(2)); });
return undefined;
}
// net3 161576
Value w19245(const Call& c) { (void)c;     Value v_106457 = c[0]; 
return (less(v_106457, Value(0.0), 0) ? made(SHAPE(2559), {Value((-num(v_106457))), Value(true)}) : made(SHAPE(2560), {v_106457}));
}
// weekly 161577
Value w19246(const Call& c) { Globals& G = *now_; (void)c;     Value l_106458 = c[0]; 
return ({ const Value t263302 = get(l_106458, NM(1978), SITE(172397)); truthy(t263302) ? t263302 : ({ const Value t263301[] = {Value(Jround((num(get(l_106458, NM(1236), SITE(172398))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp31_5024, undefined, t263301, uint32_t(3)); }); });
}
// function 162568
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     const Value t263487 = listOf(c[0]); Value k_106549 = element(t263487, 0.0); Value x_106550 = element(t263487, 1.0); 
return listed({k_106549, ({ const Value t263488[] = {x_106550}; call(G.renamed_5270, undefined, t263488, uint32_t(1)); })});
}
// function 162704
Value w19312(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106593 = c.fn->held_()[0]; const Value s2_106594 = c.fn->held_()[1];  Value v_106596 = c[0]; 
return ({ const Value t263576[] = {(truthy(get(q2_106593, NM(950), SITE(172673))) ? v_106596 : ({ const Value t263577[] = {s2_106594, v_106596}; call(G.pays_5275, undefined, t263577, uint32_t(2)); }))}; call(G.money_5028, undefined, t263576, uint32_t(1)); });
}
// function 162784
Value w19346(const Call& c) { (void)c;   const Value id_106677 = c.fn->held_()[0];  Value c3_106687 = c[0]; 
return Value(({ Value t264148 = get(c3_106687, NM(50), SITE(173270)); equal(t264148, Value(num(id_106677))); }));
}
// function 162784
Value w19348(const Call& c) { (void)c;     Value x_106689 = c[0]; Value y_106690 = c[1]; 
return Value(({ Value t264152 = ({ const Value t264150 = get(y_106690, NM(2049), SITE(173271)); truthy(t264150) ? t264150 : Value(0.0); }); (num(t264152) - num(({ const Value t264151 = get(x_106689, NM(2049), SITE(173272)); truthy(t264151) ? t264151 : Value(0.0); }))); }));
}
// function 162804
Value w19375(const Call& c) { (void)c;     Value c3_106730 = c[0]; 
return Value(less(get(c3_106730, NM(1914), SITE(173364)), Value(20.0), 1));
}
// function 162810
Value w19377(const Call& c) { (void)c;   const Value s2_106731 = c.fn->held_()[0];  Value k2_106744 = c[0]; 
return element(get(s2_106731, NM(38), SITE(173619)), k2_106744);
}
// function 162877
Value w19424(const Call& c) { Globals& G = *now_; (void)c;   Box* i_106812 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_106813 = c.fn->held_()[1]; const Value s2_106811 = c.fn->held_()[2];  Value q2_106818 = c[0]; Value n3_106819 = c[1]; 
return ({ const Value t264713[] = {get(q2_106818, NM(145), SITE(173807)), listed({TX(16315), i_106812->v, n3_106819}), made(SHAPE(2619), {p_106813, n3_106819, (less(p_106813, get(s2_106811, NM(1963), SITE(173810)), 1) ? TX(3283) : (less(lengthOf(get(s2_106811, NM(1427), SITE(173808)), SITE(173809)), Value(3.0), 1) ? TX(16322) : TX(2)))})}; call(G.ch_5285, undefined, t264713, uint32_t(3)); });
}
// f 162945
Value w19467(const Call& c) { (void)c;     Value v_106888 = c[0]; Value t264949 = c[1]; if (t264949.undef()) t264949 = Value(3.0); Value d_106889 = t264949; 
return (looseEqual(v_106888, null) ? TX(3502) : ({ const Value t264950 = v_106888; ({ const Value t264951[] = {d_106889}; invoke(t264950, NM(194), SITE(174076), t264951, uint32_t(1)); }); }));
}
// blip 163289
Value w19523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_107061 = c[0]; 
if (truthy(({ Value t265500; t265500 = ({ const Value t265501 = get(get(get(self, NM(3625), SITE(174800)), NM(645), SITE(174801)), NM(1847), SITE(174802)); if (t265501.none()) goto L265499; get(t265501, NM(2041), SITE(174803)); }); L265499: t265500; }))) {
(void)({ const Value t265502 = get(get(self, NM(3625), SITE(174804)), NM(2266), SITE(174805)); ({ const Value t265503[] = {TX(4826), made(SHAPE(1102), {Value((truthy(on13_107061) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t265502, NM(2386), SITE(174806), t265503, uint32_t(2)); }); });
}
return undefined;
}
// css9 163483
Value w19536(const Call& c) { (void)c;     Value c2_107067 = c[0]; Value t265516 = c[1]; if (t265516.undef()) t265516 = Value(1.0); Value a2_107068 = t265516; 
return glue({TX(94), element(c2_107067, 0.0), TX(1), element(c2_107067, 1.0), TX(1), element(c2_107067, 2.0), TX(1), a2_107068, TX(22)});
}
// function 163894
Value w19569(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107123 = c.fn->held_()[0];  Value p_107124 = c[0]; 
(void)({ const Value t265638[] = {p_107124, (truthy(get(get(c2_107123, NM(78), SITE(174941)), NM(406), SITE(174942))) ? made(SHAPE(1471), {Value(1.0)}) : made(SHAPE(1239), {listed({TX(16476), TX(16477)})}))}; call(G.basket_1793, undefined, t265638, uint32_t(2)); });
if (!truthy(get(get(c2_107123, NM(78), SITE(174943)), NM(4027), SITE(174944)))) {
(void)({ const Value t265639 = p_107124; ({ const Value t265640[] = {Value(0.02), Value(0.1), Value(function(w19570, "", 1, {c2_107123}, 2))}; invoke(t265639, NM(457), SITE(174945), t265640, uint32_t(3)); }); });
}
(void)({ const Value t265641 = p_107124; ({ const Value t265642[] = {TX(16478), TX(16479)}; invoke(t265641, NM(247), SITE(174946), t265642, uint32_t(2)); }); });
if (truthy(get(get(c2_107123, NM(78), SITE(174947)), NM(510), SITE(174948)))) {
{ Box* n3_107126 = box(Value(0.0));
for (bool t265643 = false;; t265643 = true) { if (t265643) { n3_107126 = box(n3_107126->v); (n3_107126->v = Value((num(n3_107126->v) + 1.0)));
 } if (!less(n3_107126->v, Value(34.0), 0)) break;
{
double q2_107127 = Jmod((num(n3_107126->v) * 0.618), 1.0); double u_107128 = Jmod(((num(n3_107126->v) * 0.377) + 0.1), 1.0); double e_107129 = (0.2 + ((0.5 * q2_107127) * q2_107127));
(void)({ const Value t265644 = p_107124; ({ const Value t265645[] = {Value((0.5 + (0.4 * u_107128))), Value(function(w19571, "", 1, {Value(e_107129), Value(u_107128), Value(q2_107127), Value(reinterpret_cast<uint64_t>(n3_107126), 0), c2_107123}, 2))}; invoke(t265644, NM(1025), SITE(174949), t265645, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_107123, NM(78), SITE(174950)), NM(4027), SITE(174951))) && !truthy(get(get(c2_107123, NM(78), SITE(174952)), NM(4028), SITE(174953))))) {
{
double f3_107131 = Jmod((num(get(c2_107123, NM(152), SITE(174954))) * 0.45), 1.0);
if ((Jmod(num(get(c2_107123, NM(152), SITE(174955))), 14.0) < 11.0)) {
(void)({ const Value t265646 = p_107124; ({ const Value t265647[] = {TX(1492), Value((0.74 + (f3_107131 * 0.1))), Value((0.24 + (f3_107131 * 0.25))), Value((0.09 + (f3_107131 * 0.05))), glue({TX(16480), Value((0.8 * (1.0 - f3_107131))), TX(22)})}; invoke(t265646, NM(152), SITE(174956), t265647, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lifting 163946
Value w19584(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_5340;
}
// function 164140
Value w19604(const Call& c) { (void)c;     Value n3_107256 = c[0]; 
return Value((num(n3_107256) * 100.0));
}
// end 164503
Value w19653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_107378 = c[0]; 
(void)({ const Value t266271 = get(self, NM(163), SITE(175575)); ({ const Value t266272[] = {listed({get(self, NM(152), SITE(175576)), get(self, NM(7), SITE(175577)), TX(70), made(SHAPE(2652), {get(self, NM(144), SITE(175578)), gone2_107378})})}; invoke(t266271, NM(2), SITE(175579), t266272, uint32_t(1)); }); });
return self;
}
// function 165274
Value w19746(const Call& c) { (void)c;     Value c2_107558 = c[0]; 
return ({ const Value t266751 = c2_107558; ({ const Value t266752[] = {TX(4023), Value(function(w19747, "", 1, {c2_107558}, 2))}; invoke(t266751, NM(2285), SITE(175834), t266752, uint32_t(2)); }); });
}
// function 165391
Value w19780(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_107638 = c.fn->held_()[0]; const Value a2_107639 = c.fn->held_()[1]; const Value t_107640 = c.fn->held_()[2]; const Value pull2_107641 = c.fn->held_()[3]; const Value side7_107642 = c.fn->held_()[4];  Value p2_107643 = c[0]; 
return ({ const Value t266958[] = {p2_107643, hook_107638, a2_107639, t_107640, pull2_107641, side7_107642}; call(G.blockAt_5417, undefined, t266958, uint32_t(6)); });
}
// at 165602
Value w19806(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107734 = c.fn->held_()[0]; const Value t0_107736 = c.fn->held_()[1]; const Value x_107735 = c.fn->held_()[2];  Value t_107737 = c[0]; 
return made(SHAPE(2658), {({ const Value t267117 = w_107734; ({ const Value t267118[] = {t_107737}; invoke(t267117, NM(54), SITE(176163), t267118, uint32_t(1)); }); }), made(SHAPE(2659), {Value(less(t_107737, t0_107736, 0)), ({ const Value t267119[] = {t_107737, t0_107736, add(t0_107736, Value(2.4))}; call(G.on4_5376, undefined, t267119, uint32_t(3)); })}), (truthy(({ const Value t267120[] = {t_107737, t0_107736, add(t0_107736, Value(2.4))}; call(G.on4_5376, undefined, t267120, uint32_t(3)); })) ? listed({Value(function(w19807, "", 1, {x_107735, t_107737}, 2))}) : Value(array()))});
}
// function 166316
Value w19945(const Call& c) { (void)c;     Value t_107957 = c[0]; 
return get(t_107957, NM(65), SITE(176675));
}
// function 166979
Value w20012(const Call& c) { (void)c;   const Value c2_108118 = c.fn->held_()[0];  Value p2_108122 = c[0]; 
return ({ const Value t268278 = p2_108122; ({ const Value t268279[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_108118, NM(78), SITE(177023)), NM(1380), SITE(177024)), TX(4144)) ? TX(16790) : TX(16685)), Value(0.0)}; invoke(t268278, NM(246), SITE(177025), t268279, uint32_t(6)); }); });
}
// still 167602
Value w20121(const Call& c) { Globals& G = *now_; (void)c;     Value x_108382 = c[0]; Value V4_108383 = c[1]; Value P15_108384 = c[2]; Value s2_108385 = c[3]; 
const Value t269092 = V4_108383; needObject(t269092); Value k_108386 = get(t269092, NM(163), SITE(177563)); Value X_108387 = get(t269092, NM(113), SITE(177564)); Value g_108388 = get(t269092, NM(8), SITE(177565)); Value w_108389 = get(t269092, NM(4), SITE(177566)); Value h4_108390 = get(t269092, NM(202), SITE(177567)); Value B13_108391 = get(V4_108383, NM(118), SITE(177568)); Value R4_108392 = ({ const Value t269093[] = {Value(31.0)}; call(G.rng6_5514, undefined, t269093, uint32_t(1)); }); Value p_108393 = ({ const Value t269094[] = {x_108382, k_108386}; construct(G.Pen2_1744, t269094, uint32_t(2)); }); double L3_108394 = (num(w_108389) / num(k_108386));
Value G17_108395 = ({ const Value t269095 = x_108382; ({ const Value t269096[] = {Value(0.0), Value(0.0), Value(0.0), B13_108391}; invoke(t269095, NM(294), SITE(177569), t269096, uint32_t(4)); }); });
(void)({ const Value t269097 = G17_108395; ({ const Value t269098[] = {Value(0.0), TX(16876)}; invoke(t269097, NM(45), SITE(177570), t269098, uint32_t(2)); }); });
(void)({ const Value t269099 = G17_108395; ({ const Value t269100[] = {Value(1.0), TX(16877)}; invoke(t269099, NM(45), SITE(177571), t269100, uint32_t(2)); }); });
(void)({ const Value t269101 = G17_108395; set(x_108382, NM(27), t269101, SITE(177572)); t269101; });
(void)({ const Value t269102 = x_108382; ({ const Value t269103[] = {Value(0.0), Value(0.0), w_108389, B13_108391}; invoke(t269102, NM(46), SITE(177573), t269103, uint32_t(4)); }); });
(void)({ const Value t269104 = p_108393; ({ const Value t269105[] = {Value(0.0), B13_108391, Value(function(w20122, "", 1, {Value(L3_108394), R4_108392}, 2))}; invoke(t269104, NM(54), SITE(177574), t269105, uint32_t(3)); }); });
(void)(G17_108395 = ({ const Value t269106 = x_108382; ({ const Value t269107[] = {Value(0.0), B13_108391, Value(0.0), g_108388}; invoke(t269106, NM(294), SITE(177575), t269107, uint32_t(4)); }); }));
(void)({ const Value t269108 = G17_108395; ({ const Value t269109[] = {Value(0.0), TX(16878)}; invoke(t269108, NM(45), SITE(177576), t269109, uint32_t(2)); }); });
(void)({ const Value t269110 = G17_108395; ({ const Value t269111[] = {Value(1.0), TX(16879)}; invoke(t269110, NM(45), SITE(177577), t269111, uint32_t(2)); }); });
(void)({ const Value t269112 = G17_108395; set(x_108382, NM(27), t269112, SITE(177578)); t269112; });
(void)({ const Value t269113 = x_108382; ({ const Value t269114[] = {Value(0.0), B13_108391, w_108389, Value((num(h4_108390) - num(B13_108391)))}; invoke(t269113, NM(46), SITE(177579), t269114, uint32_t(4)); }); });
{ double n3_108401 = 0.0;
for (; (n3_108401 < (L3_108394 * 110.0)); (n3_108401 = (n3_108401 + 1.0))) {
{
(void)({ const Value t269116 = (less(call(R4_108392, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16880) : TX(16881)); set(x_108382, NM(27), t269116, SITE(177580)); t269116; });
(void)({ const Value t269117 = x_108382; ({ const Value t269118[] = {Value((num(call(R4_108392, undefined, nullptr, uint32_t(0))) * num(w_108389))), add(B13_108391, Value(({ Value t269119 = call(R4_108392, undefined, nullptr, uint32_t(0)); (num(t269119) * (num(h4_108390) - num(B13_108391))); }))), Value(2.2), Value(1.5)}; invoke(t269117, NM(46), SITE(177581), t269118, uint32_t(4)); }); });
}
} }
(void)({ const Value t269120 = TX(16882); set(x_108382, NM(178), t269120, SITE(177582)); t269120; });
for (Walk t269121(listed({Value(0.2), Value(0.04)})); t269121.next();) { Value y_108402 = t269121.now();
{
(void)({ const double t269122 = (0.11 * num(k_108386)); set(x_108382, NM(182), Value(t269122), SITE(177583)); t269122; });
(void)({ const Value t269123 = x_108382; invoke(t269123, NM(179), SITE(177584), nullptr, uint32_t(0)); });
(void)({ const Value t269124 = x_108382; ({ const Value t269125[] = {({ const Value t269126[] = {add(get(P15_108384, NM(366), SITE(177585)), Value(0.3))}; call(X_108387, undefined, t269126, uint32_t(1)); }), Value((num(g_108388) - (num(y_108402) * num(k_108386))))}; invoke(t269124, NM(186), SITE(177586), t269125, uint32_t(2)); }); });
(void)({ const Value t269127 = x_108382; ({ const Value t269128[] = {({ const Value t269129[] = {add(get(P15_108384, NM(159), SITE(177587)), Value(1.0))}; call(X_108387, undefined, t269129, uint32_t(1)); }), Value((num(g_108388) - ((num(y_108402) - 0.05) * num(k_108386)))), add(w_108389, Value(9.0)), Value((num(g_108388) - ((num(y_108402) - 0.16) * num(k_108386))))}; invoke(t269127, NM(242), SITE(177588), t269128, uint32_t(4)); }); });
(void)({ const Value t269130 = x_108382; invoke(t269130, NM(183), SITE(177589), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269131 = TX(16692); set(x_108382, NM(27), t269131, SITE(177590)); t269131; });
(void)({ const Value t269132 = x_108382; ({ const Value t269133[] = {Value(0.0), B13_108391, w_108389, Value((0.03 * num(k_108386)))}; invoke(t269132, NM(46), SITE(177591), t269133, uint32_t(4)); }); });
return undefined;
}
// function 167764
Value w20141(const Call& c) { (void)c;   const Value what_108473 = c.fn->held_()[0];  Value p3_108479 = c[0]; 
return ({ const Value t269362[] = {p3_108479}; call(what_108473, undefined, t269362, uint32_t(1)); });
}
// function 167789
Value w20145(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108498 = c.fn->held_()[0];   
Value g_108499 = get(({ Value t269398 = G.ART_1559; element(t269398, get(G17_108498, NM(140), SITE(177727))); }), NM(295), SITE(177728)); Value l_108500 = ({ const Value t269404 = ({ const Value t269403 = ({ const Value t269401 = (truthy(({ const Value t269399 = global(NM(174), SITE(177729)); ({ const Value t269400[] = {g_108499}; invoke(t269399, NM(1501), SITE(177730), t269400, uint32_t(1)); }); })) ? g_108499 : listed({g_108499})); ({ const Value t269402[] = {Value(function(w20146, "", 1, {}, 2))}; invoke(t269401, NM(16), SITE(177731), t269402, uint32_t(1)); }); }); invoke(t269403, NM(681), SITE(177732), nullptr, uint32_t(0)); }); ({ const Value t269405[] = {Value(function(w20149, "", 1, {G17_108498}, 2))}; invoke(t269404, NM(53), SITE(177733), t269405, uint32_t(1)); }); });
if ((!equal(get(G17_108498, NM(57), SITE(177734)), TX(2609)) || !truthy(lengthOf(l_108500, SITE(177735))))) {
return listed({Value((num(get(get(G17_108498, NM(386), SITE(177736)), NM(7), SITE(177737))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_108501 = ({ const Value t269406 = l_108500; ({ const Value t269407[] = {Value(function(w20150, "", 2, {}, 2))}; invoke(t269406, NM(469), SITE(177738), t269407, uint32_t(1)); }); }); double top3_108502 = num(({ const Value t269408 = global(NM(14), SITE(177739)); ({ Arr* t269409 = array(1); spread(t269409, ({ const Value t269410 = l_108500; ({ const Value t269411[] = {Value(function(w20151, "", 1, {}, 2))}; invoke(t269410, NM(16), SITE(177740), t269411, uint32_t(1)); }); })); const Value t269409r = invoke(t269408, NM(250), SITE(177741), t269409->a, uint32_t(t269409->n)); keep(t269409); t269409r; }); })); Value head6_108503 = ({ const Value t269414 = ({ const Value t269412 = l_108500; ({ const Value t269413[] = {Value(function(w20152, "", 1, {Value(top3_108502)}, 2))}; invoke(t269412, NM(53), SITE(177742), t269413, uint32_t(1)); }); }); ({ const Value t269415[] = {Value(function(w20153, "", 2, {}, 2))}; invoke(t269414, NM(469), SITE(177743), t269415, uint32_t(1)); }); }); double a2_108504 = ({ double t269418 = ({ Value t269416 = element(head6_108503, 1.0); (num(t269416) - num(element(foot8_108501, 1.0))); }); std::atan2(t269418, ({ Value t269417 = element(foot8_108501, 0.0); (num(t269417) - num(element(head6_108503, 0.0))); })); });
return listed({Value((num(element(foot8_108501, 0.0)) - 0.06)), add(element(foot8_108501, 1.0), Value(0.13)), Value(a2_108504)});
}
// wiper 167795
Value w20154(const Call& c) { Globals& G = *now_; (void)c;     Value p_108515 = c[0]; Value G17_108516 = c[1]; 
Value w_108517 = ({ const Value t269429[] = {G17_108516}; call(G.screen4_5530, undefined, t269429, uint32_t(1)); });
(void)({ const Value t269430 = p_108515; ({ const Value t269431[] = {element(w_108517, 0.0), element(w_108517, 1.0), Value(function(w20155, "", 1, {}, 2)), Value((-num(element(w_108517, 2.0))))}; invoke(t269430, NM(457), SITE(177748), t269431, uint32_t(4)); }); });
return undefined;
}
// function 167909
Value w20180(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108556 = c.fn->held_()[0]; const Value o_108561 = c.fn->held_()[1]; const Value dx_108559 = c.fn->held_()[2]; const Value G17_108557 = c.fn->held_()[3]; const Value pitch_108558 = c.fn->held_()[4]; const Value j_108560 = c.fn->held_()[5];  Value p_108562 = c[0]; 
if (truthy(({ const Value t269518 = ({ Value t269516 = G.outside2_1823; element(t269516, get(d_108556, NM(163), SITE(177798))); }); !truthy(t269518) ? t269518 : Value(!truthy(({ const Value t269517 = get(o_108561, NM(968), SITE(177799)); !truthy(t269517) ? t269517 : Value(equal(get(d_108556, NM(163), SITE(177800)), TX(4472))); }))); }))) {
(void)({ const Value t269519 = p_108562; ({ const Value t269520[] = {dx_108559, Value(0.0), Value(function(w20181, "", 1, {d_108556, G17_108557, pitch_108558, j_108560, o_108561}, 2))}; invoke(t269519, NM(457), SITE(177801), t269520, uint32_t(3)); }); });
}
if (equal(get(d_108556, NM(163), SITE(177802)), TX(1387))) {
(void)({ const Value t269521 = p_108562; ({ const Value t269522[] = {dx_108559, get(get(G17_108557, NM(576), SITE(177803)), NM(157), SITE(177804)), Value(function(w20182, "", 1, {G17_108557, j_108560}, 2)), pitch_108558}; invoke(t269521, NM(457), SITE(177805), t269522, uint32_t(4)); }); });
}
return undefined;
}
// function 168110
Value w20201(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108624 = c.fn->held_()[0];  Value p2_108625 = c[0]; 
(void)({ const Value t269638 = p2_108625; ({ const Value t269639[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7295), G.INK14_5511, Value(0.004)}; invoke(t269638, NM(246), SITE(177863), t269639, uint32_t(7)); }); });
(void)({ const Value t269640 = p2_108625; ({ const Value t269641[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16936), Value(0.0)}; invoke(t269640, NM(246), SITE(177864), t269641, uint32_t(6)); }); });
{ double n3_108626 = 0.0;
for (; (n3_108626 < 2.0); (n3_108626 = (n3_108626 + 1.0))) {
(void)({ const Value t269643 = p2_108625; ({ const Value t269644[] = {glue({TX(260), Value(((-0.04) + (n3_108626 * 0.03))), TX(16937)}), Value(0.0), glue({TX(16938), Value((0.45 + (0.2 * std::sin(({ double t269645 = (num(t_108624) * 5.0); (t269645 + n3_108626); }))))), TX(22)}), Value(0.006)}; invoke(t269643, NM(247), SITE(177865), t269644, uint32_t(4)); }); });
} }
return undefined;
}
// function 168973
Value w20232(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108724 = c[0]; 
return Value(({ Value t269772 = ({ const Value t269771 = element(q2_108724, 4.0); !t269771.none() ? t269771 : element(q2_108724, 0.0); }); less(t269772, Value((G.HALF8_5585 + 0.2)), 1); }));
}
// function 169272
Value w20240(const Call& c) { (void)c;     Value l_108737 = c[0]; 
return listed({element(l_108737, 0.0), l_108737});
}
// function 169322
Value w20254(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108758 = c.fn->held_()[0]; const bool run9_108761 = truthy(c.fn->held_()[1]);  Value p2_108764 = c[0]; 
(void)({ const Value t269807 = p2_108764; ({ const Value t269808[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t269807, NM(340), SITE(177984), t269808, uint32_t(3)); }); });
(void)({ const Value t269809[] = {p2_108764, made(SHAPE(2700), {t_108758, Value(run9_108761), Value(less(t_108758, Value(6.9), 1))})}; call(G.mouse_1796, undefined, t269809, uint32_t(2)); });
return undefined;
}
// function 169427
Value w20285(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108832 = c.fn->held_()[0]; const double x_108844 = num(c.fn->held_()[1]); const Value a2_108834 = c.fn->held_()[2]; const Value r_108833 = c.fn->held_()[3]; const Value c2_108830 = c.fn->held_()[4];  Value p2_108848 = c[0]; 
return ({ const Value t270015[] = {p2_108848, get(G17_108832, NM(140), SITE(178155)), get(G17_108832, NM(582), SITE(178156)), Value(((-(x_108844 - num(a2_108834))) / num(r_108833))), get(c2_108830, NM(1062), SITE(178157))}; call(G.wheel4_1752, undefined, t270015, uint32_t(5)); });
}
// frame 170639
Value w20484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271745 = listOf(c[0]); Value m3_109374 = element(t271745, 0.0); Value y_109375 = element(t271745, 1.0); Value z_109376 = element(t271745, 2.0); 
Value V4_109377 = get(self, NM(560), SITE(179745)); Value X_109378 = ({ const Value t271746 = V4_109377; ({ const Value t271747[] = {m3_109374}; invoke(t271746, NM(113), SITE(179746), t271747, uint32_t(1)); }); }); double Y_109379 = ({ Value t271748 = get(V4_109377, NM(8), SITE(179747)); (num(t271748) - (num(y_109375) * num(get(V4_109377, NM(163), SITE(179748))))); });
(void)(z_109376 = Value(({ Value t271750 = z_109376; Jmin(num(t271750), (({ Value t271749 = get(V4_109377, NM(4), SITE(179749)); (num(t271749) / num(get(V4_109377, NM(163), SITE(179750)))); }) / 3.4)); })));
return made(SHAPE(2734), {z_109376, ({ const Value t271751[] = {X_109378, Value(({ double t271752 = (num(get(V4_109377, NM(4), SITE(179751))) / 2.0); (t271752 / num(z_109376)); })), Value(({ Value t271754 = get(V4_109377, NM(4), SITE(179752)); (num(t271754) - ({ double t271753 = (num(get(V4_109377, NM(4), SITE(179753))) / 2.0); (t271753 / num(z_109376)); })); }))}; call(G.clamp44_5635, undefined, t271751, uint32_t(3)); }), ({ const Value t271755[] = {Value(Y_109379), Value(({ double t271756 = (num(get(V4_109377, NM(202), SITE(179754))) / 2.0); (t271756 / num(z_109376)); })), Value(({ Value t271758 = get(V4_109377, NM(202), SITE(179755)); (num(t271758) - ({ double t271757 = (num(get(V4_109377, NM(202), SITE(179756))) / 2.0); (t271757 / num(z_109376)); })); }))}; call(G.clamp44_5635, undefined, t271755, uint32_t(3)); })});
}
// function 170753
Value w20508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_109439 = c[0]; 
return ({ const Value t272034 = ({ Value t272032; t272032 = ({ const Value t272033 = element(get(self, NM(1359), SITE(180044)), id_109439); if (t272033.none()) goto L272031; get(t272033, NM(145), SITE(180045)); }); L272031: t272032; }); truthy(t272034) ? t272034 : Value(0.0); });
}
// low9 170804
Value f20516(Value f3_109486, Value p_109468, Value X_109469, Value V4_109448, bool marta_109461, Value k_109450) { 
return ({ const Value t272328 = p_109468; ({ const Value t272329[] = {({ const Value t272330[] = {Value(0.0)}; call(X_109469, undefined, t272330, uint32_t(1)); }), Value(({ Value t272331 = get(V4_109448, NM(8), SITE(180304)); (num(t272331) - ((marta_109461 ? 0.13 : 0.2) * num(k_109450))); })), f3_109486}; invoke(t272328, NM(54), SITE(180305), t272329, uint32_t(3)); }); });
}
// frame 171190
Value w20601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109716 = c[0]; 
Value s2_109717 = get(self, NM(387), SITE(180868)); Value n3_109718 = ({ const Value t272892 = ({ Value t272889; t272889 = ({ const Value t272890 = get(self, NM(3625), SITE(180869)); const Value t272891 = get(t272890, NM(2434), SITE(180870)); if (t272891.none()) goto L272888; call(t272891, t272890, nullptr, uint32_t(0)); }); L272888: t272889; }); !t272892.none() ? t272892 : Value(2.0); });
if (truthy(({ const Value t272898 = ({ const bool t272893 = !truthy(get(get(self, NM(112), SITE(180871)), NM(1930), SITE(180872))); t272893 ? Value(t272893) : get(global(NM(5), SITE(180873)), NM(992), SITE(180874)); }); truthy(t272898) ? t272898 : ({ Value t272895; t272895 = ({ const Value t272896 = get(self, NM(3625), SITE(180875)); const Value t272897 = get(t272896, NM(2933), SITE(180876)); if (t272897.none()) goto L272894; call(t272897, t272896, nullptr, uint32_t(0)); }); L272894: t272895; }); }))) {
return undefined;
}
(void)({ const Value t272899 = get(self, NM(943), SITE(180877)); ({ const Value t272900[] = {get(s2_109717, NM(445), SITE(180878))}; invoke(t272899, NM(398), SITE(180879), t272900, uint32_t(1)); }); });
if (!equal(n3_109718, get(s2_109717, NM(2434), SITE(180880)))) {
{
(void)({ const Value t272901 = n3_109718; set(s2_109717, NM(2434), t272901, SITE(180881)); t272901; });
(void)({ const bool t272902 = true; set(self, NM(1309), Value(t272902), SITE(180882)); t272902; });
}
}
if (!truthy(n3_109718)) {
{
Value at15_109720 = ({ const Value t272903 = listed({get(get(self, NM(159), SITE(180883)), NM(3614), SITE(180884)), get(get(self, NM(159), SITE(180885)), NM(3660), SITE(180886))}); invoke(t272903, NM(17), SITE(180887), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1309), SITE(180888))) && equal(at15_109720, get(self, NM(197), SITE(180889))))) {
return undefined;
}
(void)({ const Value t272904 = at15_109720; set(self, NM(197), t272904, SITE(180890)); t272904; });
(void)({ const Value t272905 = s2_109717; ({ const Value t272906[] = {Value(0.000001)}; invoke(t272905, NM(423), SITE(180891), t272906, uint32_t(1)); }); });
(void)({ const Value t272907 = s2_109717; invoke(t272907, NM(3420), SITE(180892), nullptr, uint32_t(0)); });
(void)({ const Value t272908 = s2_109717; invoke(t272908, NM(333), SITE(180893), nullptr, uint32_t(0)); });
(void)({ const bool t272909 = false; set(self, NM(1309), Value(t272909), SITE(180894)); t272909; });
return undefined;
}
}
Value wait_109719 = ({ const Value t272911 = add(({ const Value t272910 = get(self, NM(894), SITE(180895)); truthy(t272910) ? t272910 : Value(0.0); }), dt_109716); set(self, NM(894), t272911, SITE(180896)); t272911; });
if ((!truthy(get(self, NM(1309), SITE(180897))) && less(wait_109719, Value((truthy(({ const Value t272914 = ({ const Value t272913 = ({ const Value t272912 = get(s2_109717, NM(361), SITE(180898)); truthy(t272912) ? t272912 : get(s2_109717, NM(2188), SITE(180899)); }); truthy(t272913) ? t272913 : get(s2_109717, NM(2115), SITE(180900)); }); truthy(t272914) ? t272914 : Value(!truthy(get(get(s2_109717, NM(1376), SITE(180901)), NM(552), SITE(180902)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t272915 = 0.0; set(self, NM(894), Value(t272915), SITE(180903)); t272915; });
(void)({ const bool t272916 = false; set(self, NM(1309), Value(t272916), SITE(180904)); t272916; });
(void)({ const Value t272917 = s2_109717; ({ const Value t272918[] = {wait_109719}; invoke(t272917, NM(423), SITE(180905), t272918, uint32_t(1)); }); });
(void)({ const Value t272919 = s2_109717; invoke(t272919, NM(333), SITE(180906), nullptr, uint32_t(0)); });
if (({ bool t272922 = !!truthy(get(s2_109717, NM(361), SITE(180907))); !equal(Value(t272922), ({ const Value t272920 = get(get(self, NM(112), SITE(180908)), NM(18), SITE(180909)); ({ const Value t272921[] = {TX(17043)}; invoke(t272920, NM(2413), SITE(180910), t272921, uint32_t(1)); }); })); })) {
(void)({ const Value t272923 = self; invoke(t272923, NM(2030), SITE(180911), nullptr, uint32_t(0)); });
}
return undefined;
}
// on11 171546
Value w20659(const Call& c) { (void)c;     Value t_109860 = c[0]; Value a2_109861 = c[1]; Value b_109862 = c[2]; 
return Value((less(t_109860, a2_109861, 3) && less(t_109860, b_109862, 0)));
}
// function 171716
Value w20674(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109908 = c[0]; 
return ({ const Value t273247 = p3_109908; ({ const Value t273248[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4222), G.INK16_5681, Value(0.06)}; invoke(t273247, NM(157), SITE(181147), t273248, uint32_t(7)); }); });
}
// function 171892
Value w20707(const Call& c) { (void)c;   const Value q2_109979 = c.fn->held_()[0];  Value c2_109980 = c[0]; 
return Value(({ Value t273480 = get(c2_109980, NM(140), SITE(181349)); equal(t273480, get(q2_109979, NM(140), SITE(181350))); }));
}
// show 172847
Value w20841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110508 = c[0]; 
Value s2_110509 = get(self, NM(1164), SITE(182172));
if (equal(get(s2_110509, NM(969), SITE(182173)), p_110508)) {
return undefined;
}
(void)({ const Value t274840 = (less(get(s2_110509, NM(629), SITE(182176)), Value(0.5), 1) ? get(s2_110509, NM(969), SITE(182174)) : get(s2_110509, NM(86), SITE(182175))); set(s2_110509, NM(86), t274840, SITE(182177)); t274840; });
(void)({ const Value t274841 = get(self, NM(4110), SITE(182178)); set(s2_110509, NM(4111), t274841, SITE(182179)); t274841; });
(void)({ const Value t274842 = p_110508; set(s2_110509, NM(969), t274842, SITE(182180)); t274842; });
(void)({ const double t274843 = (truthy(get(self, NM(552), SITE(182181))) ? 1.0 : 0.0); set(s2_110509, NM(629), Value(t274843), SITE(182182)); t274843; });
(void)({ const Value t274844 = null; set(self, NM(4110), t274844, SITE(182183)); t274844; });
return undefined;
}
// function 173366
Value w20882(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_110772 = c.fn->held_()[0];  Value p2_110776 = c[0]; 
(void)({ const Value t275646 = p2_110776; ({ const Value t275647[] = {Value(0.0), Value(0.0), Value(1.0), TX(17359)}; invoke(t275646, NM(142), SITE(183009), t275647, uint32_t(4)); }); });
(void)({ const Value t275648 = p2_110776; ({ const Value t275649[] = {Value(0.0), Value(0.0), Value(0.86), TX(4120), G.INK18_5764, Value(0.02)}; invoke(t275648, NM(142), SITE(183010), t275649, uint32_t(6)); }); });
{ double n3_110781 = 0.0;
for (; (n3_110781 < 12.0); (n3_110781 = (n3_110781 + 1.0))) {
{
double a2_110782 = (({ double t275651 = n3_110781; (t275651 * num(G.TAU83_5763)); }) / 12.0); double l_110783 = (truthy(Jmod(n3_110781, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t275652 = p2_110776; ({ const Value t275653[] = {listed({listed({Value((std::sin(a2_110782) * 0.8)), Value((std::cos(a2_110782) * 0.8))}), listed({Value((std::sin(a2_110782) * (0.8 - l_110783))), Value((std::cos(a2_110782) * (0.8 - l_110783)))})}), TX(17360), Value((truthy(Jmod(n3_110781, 3.0)) ? 0.04 : 0.07))}; invoke(t275652, NM(203), SITE(183011), t275653, uint32_t(3)); }); });
}
} }
double sec7_110777 = std::floor(num(T5_110772)); double f3_110778 = (num(T5_110772) - sec7_110777); double m3_110779 = (47.0 + (sec7_110777 / 60.0));
(void)f20883(((9.0 + (m3_110779 / 60.0)) / 12.0), 0.46, 0.1, TX(17361), MISSING, p2_110776);
(void)f20883((m3_110779 / 60.0), 0.7, 0.07, TX(17361), MISSING, p2_110776);
(void)f20883(((sec7_110777 + ((f3_110778 < 0.12) ? ((f3_110778 / 0.12) + (0.25 * std::sin(((f3_110778 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4220), 0.16, p2_110776);
(void)({ const Value t275654 = p2_110776; ({ const Value t275655[] = {Value(0.0), Value(0.0), Value(0.055), TX(17361), Value(0.0)}; invoke(t275654, NM(142), SITE(183012), t275655, uint32_t(5)); }); });
return undefined;
}
// doomtruth 175703
Value w21240(const Call& c) { (void)c;     Value q2_112027 = c[0]; 
return made(SHAPE(2808), {Value(8.4), Value(8.0), listed({TX(3417), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14254), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4494), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4486), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4486), Value((-4.0)), Value(0.4)})}), Value(function(w21241, "live", 2, {q2_112027}, 2))});
}
// drops 176294
Value w21307(const Call& c) { Globals& G = *now_; (void)c;     Value p_112283 = c[0]; Value t_112284 = c[1]; Value w_112285 = c[2]; Value h4_112286 = c[3]; Value n3_112287 = c[4]; 
(void)({ const Value t279302[] = {p_112283, t_112284, w_112285, h4_112286, n3_112287, Value(3.0)}; call(G.rain_5852, undefined, t279302, uint32_t(6)); });
(void)({ const Value t279303[] = {p_112283, t_112284, w_112285, Value(Jround((num(n3_112287) / 4.0)))}; call(G.splash_5853, undefined, t279303, uint32_t(4)); });
return undefined;
}
// railbroke 177026
Value w21438(const Call& c) { (void)c;      
return f6350(0.0);
}
// function 177672
Value w21549(const Call& c) { Globals& G = *now_; (void)c;   const double x_112944 = num(c.fn->held_()[0]); const double y_112942 = num(c.fn->held_()[1]);  Value p2_112945 = c[0]; 
return f6345(p2_112945, TX(565), Value(x_112944), Value((y_112942 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5944, NM(2080), SITE(185860)));
}
// function 178283
Value w21684(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113362 = c[0]; 
(void)({ const Value t282207 = p3_113362; ({ const Value t282208[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17084), G.INK22_5892, Value(0.002)}; invoke(t282207, NM(142), SITE(186326), t282208, uint32_t(6)); }); });
(void)({ const Value t282209 = p3_113362; ({ const Value t282210[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18322), G.INK22_5892, Value(0.001)}; invoke(t282209, NM(142), SITE(186327), t282210, uint32_t(6)); }); });
(void)({ const Value t282211 = p3_113362; ({ const Value t282212[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17084), G.INK22_5892, Value(0.0018)}; invoke(t282211, NM(253), SITE(186328), t282212, uint32_t(4)); }); });
for (Walk t282213(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t282213.next();) { Value b_113363 = t282213.now();
(void)({ const Value t282214 = p3_113362; ({ const Value t282215[] = {listed({listed({Value(0.008), b_113363}), listed({Value(0.016), Value((num(b_113363) - 0.004))}), listed({Value(0.008), Value((num(b_113363) - 0.009))})}), TX(17084), G.INK22_5892, Value(0.0014)}; invoke(t282214, NM(253), SITE(186329), t282215, uint32_t(4)); }); });
}
return undefined;
}
// function 178708
Value w21745(const Call& c) { Globals& G = *now_; (void)c;     Value __113513 = c[0]; Value n3_113514 = c[1]; 
return glue({({ const Value t282817[] = {Value(({ Value t282819 = ({ const Value t282818[] = {n3_113514}; call(G.num4_5965, undefined, t282818, uint32_t(1)); }); (num(t282819) * num(element(get(get(G.U_21, NM(595), SITE(186950)), NM(438), SITE(186951)), 0.0))); }))}; call(G.near12_5964, undefined, t282817, uint32_t(1)); }), TX(18371)});
}
// function 179164
Value w21807(const Call& c) { (void)c;   const Value s2_113612 = c.fn->held_()[0];  Value __113613 = c[0]; Value k_113614 = c[1]; 
return glue({TX(18417), (less(k_113614, get(s2_113612, NM(2034), SITE(187631)), 0) ? TX(2502) : TX(2)), TX(14023)});
}
// function 179203
Value w21829(const Call& c) { Globals& G = *now_; (void)c;     Value x_113661 = c[0]; 
return glue({TX(18443), (truthy(get(x_113661, NM(898), SITE(187781))) ? TX(3425) : (truthy(get(x_113661, NM(979), SITE(187780))) ? TX(5032) : TX(2))), TX(18444), (truthy(get(x_113661, NM(898), SITE(187783))) ? TX(3425) : (truthy(get(x_113661, NM(979), SITE(187782))) ? TX(4975) : TX(18445))), TX(4876), (truthy(get(x_113661, NM(898), SITE(187785))) ? TX(18446) : (truthy(get(x_113661, NM(979), SITE(187784))) ? TX(18447) : TX(18448))), TX(18434), ({ const Value t283563[] = {get(x_113661, NM(65), SITE(187786))}; call(G.h3_5968, undefined, t283563, uint32_t(1)); }), TX(17311), (truthy(get(x_113661, NM(898), SITE(187788))) ? TX(2) : ({ const Value t283564[] = {get(x_113661, NM(326), SITE(187787))}; call(G.h3_5968, undefined, t283564, uint32_t(1)); })), TX(18449)});
}
// function 179242
Value w21850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113712 = c[0]; 
return ({ const Value t283773 = self; ({ const Value t283774[] = {c2_113712}; invoke(t283773, NM(1414), SITE(188001), t283774, uint32_t(1)); }); });
}
// chips 179356
Value w21900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113836 = c[0]; 
return glue({TX(18590), ({ const Value t284105 = ({ const Value t284103 = l_113836; ({ const Value t284104[] = {Value(function(w21901, "", 1, {}, 2))}; invoke(t284103, NM(16), SITE(188316), t284104, uint32_t(1)); }); }); ({ const Value t284106[] = {TX(2)}; invoke(t284105, NM(17), SITE(188317), t284106, uint32_t(1)); }); }), TX(2778)});
}
// function 179392
Value w21929(const Call& c) { (void)c;     Value a2_113894 = c[0]; Value b_113895 = c[1]; 
return Value(({ const double t284285 = ({ bool t284283 = !!truthy(get(a2_113894, NM(892), SITE(188503))); (double(t284283) - double(!!truthy(get(b_113895, NM(892), SITE(188504))))); }); truthy(t284285) ? t284285 : ({ bool t284284 = equal(element(get(b_113895, NM(962), SITE(188505)), 0.0), TX(2948)); (double(t284284) - double(equal(element(get(a2_113894, NM(962), SITE(188506)), 0.0), TX(2948)))); }); }));
}
// function 180193
Value w22017(const Call& c) { Globals& G = *now_; (void)c;     Value e_114032 = c[0]; 
if (!truthy(call(G.ended_6050, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_114033 = !truthy(get(({ const Value t284946[] = {TX(4840)}; call(G.__5981, undefined, t284946, uint32_t(1)); }), NM(992), SITE(189106)));
if (truthy(({ const bool t284949 = up6_114033; !t284949 ? Value(t284949) : ({ const Value t284947 = get(e_114032, NM(3647), SITE(189107)); ({ const Value t284948[] = {TX(18732)}; invoke(t284947, NM(3648), SITE(189108), t284948, uint32_t(1)); }); }); }))) {
{
(void)f6390(false);
(void)(G.swallow_6052 = ({ const Value t284950 = global(NM(1071), SITE(189109)); invoke(t284950, NM(979), SITE(189110), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t284951 = get(e_114032, NM(3647), SITE(189111)); ({ const Value t284952[] = {TX(18733)}; invoke(t284951, NM(3648), SITE(189112), t284952, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_114034 = ({ const Value t284953 = get(e_114032, NM(3647), SITE(189113)); ({ const Value t284954[] = {TX(18734)}; invoke(t284953, NM(3648), SITE(189114), t284954, uint32_t(1)); }); });
if (truthy(({ const Value t284955 = pedal2_114034; !truthy(t284955) ? t284955 : Value(!up6_114033); }))) {
return undefined;
}
(void)f6390(!up6_114033);
(void)({ const Value t284956 = e_114032; invoke(t284956, NM(2423), SITE(189115), nullptr, uint32_t(0)); });
if (truthy(pedal2_114034)) {
(void)({ const Value t284957 = e_114032; invoke(t284957, NM(3671), SITE(189116), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6051 = ({ const Value t284958 = global(NM(1071), SITE(189117)); invoke(t284958, NM(979), SITE(189118), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 181319
Value w22196(const Call& c) { (void)c;     Value q2_114219 = c[0]; 
return Value(equal(element(q2_114219, 0.0), TX(15142)));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f51, "townfolk.js:57 h4"}, {(const void*)w51, "townfolk.js:57 h4"},
{(const void*)f68, "trains.js:18 metroAt"},
{(const void*)w124, "mould.js:34 closePath"},
{(const void*)f178, "form.js:11 line"},
{(const void*)w369, "road.js:142 function"},
{(const void*)f522, "roadfine.js:67 bone2"},
{(const void*)w679, "figure.js:212 knife"},
{(const void*)f727, "fauna.js:174 tail3"},
{(const void*)w827, "stationroom.js:15 function"},
{(const void*)f861, "stationkinds.js:138 l"},
{(const void*)f866, "stationkinds.js:141 band7"},
{(const void*)f932, "restplace.js:36 restFront"},
{(const void*)f966, "restplace.js:75 house"}, {(const void*)w966, "restplace.js:75 house"},
{(const void*)w1073, "stationlocal.js:110 function"},
{(const void*)w1091, "stationlocal.js:123 function"},
{(const void*)g1108, "stationlocal.js:127 function"}, {(const void*)w1108, "stationlocal.js:127 function"},
{(const void*)w1139, "stationlocal.js:148 n"},
{(const void*)w1141, "stationlocal.js:149 function"},
{(const void*)g1264, "stationwild.js:52 function"}, {(const void*)w1264, "stationwild.js:52 function"},
{(const void*)g1344, "stationrest.js:51 function"}, {(const void*)w1344, "stationrest.js:51 function"},
{(const void*)g1396, "stationrest.js:73 function"}, {(const void*)w1396, "stationrest.js:73 function"},
{(const void*)f1610, "carlines.js:75 lean"},
{(const void*)f1727, "carart.js:1354 put7"},
{(const void*)f1742, "carart.js:1381 coat_"},
{(const void*)f1757, "carart.js:1411 ring7"},
{(const void*)f1772, "carart.js:1439 disc"},
{(const void*)f1834, "clouds.js:257 deep4"},
{(const void*)w1984, "roadpaint.js:70 function"},
{(const void*)f2005, "roadpaint.js:84 in1"},
{(const void*)w2052, "light.js:127 function"},
{(const void*)f2078, "roadview.js:246 tan"}, {(const void*)w2078, "roadview.js:246 tan"},
{(const void*)w2260, "roadview.js:662 function"},
{(const void*)f2274, "roadview.js:677 strip5"},
{(const void*)f2303, "roadview.js:722 laneTxt"}, {(const void*)w2303, "roadview.js:722 laneTxt"},
{(const void*)w2326, "roadview.js:763 tone"},
{(const void*)f2409, "roadview.js:296 blocked"}, {(const void*)w2409, "roadview.js:296 blocked"},
{(const void*)f2423, "roadview.js:311 shoreFrom"},
{(const void*)f2457, "roadview.js:712 inTown2"},
{(const void*)f2482, "roadview.js:868 edge5"},
{(const void*)w2506, "alpsvillage.js:34 function"},
{(const void*)f2590, "nevadaview.js:319 porch"},
{(const void*)w2666, "nevadaland.js:162 function"},
{(const void*)f2742, "africahouses.js:24 win3"},
{(const void*)w2766, "africalittles.js:107 function"},
{(const void*)f2769, "africaview.js:87 dark5"},
{(const void*)f2815, "stalls.js:40 heap3"},
{(const void*)f2869, "asiaview.js:126 flush2"},
{(const void*)f2916, "asiaview.js:398 at15"},
{(const void*)f2923, "asiaview.js:421 cables"},
{(const void*)w2990, "africaplaces.js:46 function"},
{(const void*)w3016, "africaplaces.js:108 function"},
{(const void*)f3105, "floridaplaces.js:79 ground5"},
{(const void*)f3141, "moonlock.js:15 locksFor"},
{(const void*)w3182, "moontown.js:149 function"},
{(const void*)f3295, "mooncity.js:147 rockAt"},
{(const void*)f3398, "moonsky.js:63 heaven3"}, {(const void*)w3398, "moonsky.js:63 heaven3"},
{(const void*)f3402, "moonsky.js:71 guests"},
{(const void*)f3556, "japankit.js:183 mist3"},
{(const void*)w3564, "japantokyo.js:15 function"},
{(const void*)w3672, "japantokyo.js:222 function"},
{(const void*)w3680, "japantokyo.js:231 skip"},
{(const void*)f3702, "japantowns.js:31 posthouse"},
{(const void*)f3732, "japansights.js:58 zojo"}, {(const void*)w3732, "japansights.js:58 zojo"},
{(const void*)w3901, "bridges.js:46 function"},
{(const void*)w3904, "bridges.js:48 function"},
{(const void*)w3928, "earth.js:47 function"},
{(const void*)w3944, "earth.js:74 function"},
{(const void*)f4047, "gallery.js:19 W9"},
{(const void*)f4081, "borewall.js:11 band7"},
{(const void*)f4243, "stop.js:65 face5"},
{(const void*)w4353, "form3.js:134 function"},
{(const void*)f4545, "meet.js:87 feet"}, {(const void*)w4545, "meet.js:87 feet"},
{(const void*)f4594, "tokyo.js:16 seg2"},
{(const void*)w4708, "solid.js:10 function"},
{(const void*)w4772, "solid.js:62 function"},
{(const void*)f4837, "solid.js:94 N8"},
{(const void*)w4900, "traffic.js:28 function"},
{(const void*)w4916, "traffic.js:58 function"},
{(const void*)f4961, "traffic.js:681 brush2"},
{(const void*)f4962, "traffic.js:686 PARTS"},
{(const void*)w5101, "order.js:12 function"},
{(const void*)w5103, "order.js:13 function"},
{(const void*)f5133, "surround.js:15 corner2"},
{(const void*)w5143, "radio.js:24 function"},
{(const void*)f5214, "builder.js:14 open11"},
{(const void*)w5231, "builder.js:34 function"},
{(const void*)w5272, "builder.js:99 function"},
{(const void*)f5316, "story.js:587 away3"}, {(const void*)w5316, "story.js:587 away3"},
{(const void*)f5432, "career.js:688 eventsNow"},
{(const void*)w5459, "career.js:728 function"},
{(const void*)f5479, "career.js:783 drop3"},
{(const void*)w5515, "career.js:886 function"},
{(const void*)f5653, "shopcar.js:53 lift3"},
{(const void*)w5680, "shopunder.js:19 function"},
{(const void*)w5721, "shopollie.js:62 function"},
{(const void*)w5738, "shopollie.js:69 function"},
{(const void*)f5789, "shopdrive.js:18 put7"},
{(const void*)w5841, "shophome.js:48 function"},
{(const void*)w5854, "shophome.js:56 function"},
{(const void*)w5881, "shophome.js:67 function"},
{(const void*)f5893, "shophome.js:107 extras3"}, {(const void*)w5893, "shophome.js:107 extras3"},
{(const void*)w5927, "shopshed.js:126 shedTruck"},
{(const void*)w5974, "shopshed.js:193 function"},
{(const void*)w6041, "shopshed.js:263 function"},
{(const void*)w6169, "shopacts.js:91 function"},
{(const void*)f6291, "shopbig.js:29 cup2"}, {(const void*)w6291, "shopbig.js:29 cup2"},
{(const void*)w6392, "main.js:185 function"},
{(const void*)w6433, "main.js:523 function"},
{(const void*)w6457, "main.js:667 done"},
{(const void*)w6478, "clocks.js:1 small"},
{(const void*)w6502, "draw.js:37 chip"},
{(const void*)w6614, "draw.js:270 function"},
{(const void*)f6809, "dials2.js:348 T5"},
{(const void*)w6885, "dials.js:66 function"},
{(const void*)w6911, "dials.js:98 hand"},
{(const void*)w7050, "dials.js:382 pos"},
{(const void*)w7105, "dials.js:439 live"},
{(const void*)w7264, "clocks.js:236 mark"},
{(const void*)w7348, "report.js:45 send"},
{(const void*)w7372, "ready.js:26 function"},
{(const void*)w7383, "noise.js:3 hash"},
{(const void*)w7563, "form.js:44 setTransform"},
{(const void*)w7609, "germanyview.js:7 pane"},
{(const void*)w7618, "germanyview.js:69 stall"},
{(const void*)w7673, "germanchurches.js:36 draw"},
{(const void*)w7807, "germanystation.js:35 function"},
{(const void*)w7852, "alpsview.js:8 loop"},
{(const void*)w7956, "alpsview.js:163 cairn"},
{(const void*)w7981, "germanysights.js:31 heap"},
{(const void*)w8028, "germanysights.js:121 pier"},
{(const void*)w8041, "germanysights.js:149 function"},
{(const void*)w8158, "germanyregions.js:38 species"},
{(const void*)w8190, "germanylittles.js:45 whitegate"},
{(const void*)w8301, "loads.js:22 function"},
{(const void*)w8379, "roadhorn.js:61 flash"},
{(const void*)w8457, "roadclose.js:21 step"},
{(const void*)w8482, "roadclose.js:91 constructor"},
{(const void*)w8581, "roadhand.js:95 way_"},
{(const void*)f8601, "roadround.js:30 near13"},
{(const void*)w8699, "figure.js:27 smoke"},
{(const void*)w8752, "figure.js:81 hold"},
{(const void*)w8764, "figure.js:93 binoc"},
{(const void*)w8793, "figure.js:122 fall"},
{(const void*)w8980, "stationroom.js:52 function"},
{(const void*)w9084, "roadstop.js:170 function"},
{(const void*)g9107, "stationlocal.js:6 function"}, {(const void*)w9107, "stationlocal.js:6 function"},
{(const void*)w9144, "stationwild.js:5 function"},
{(const void*)w9151, "stationrest.js:30 function"},
{(const void*)w9232, "stationplays.js:112 function"},
{(const void*)w9357, "stationlife.js:145 function"},
{(const void*)w9416, "stationlife.js:213 function"},
{(const void*)w9467, "stationlife.js:262 lounger"},
{(const void*)w9563, "roadherd.js:58 word"},
{(const void*)w9604, "paint.js:81 function"},
{(const void*)w9676, "carart.js:1331 function"},
{(const void*)w9723, "shopthings.js:1 FIRES"},
{(const void*)w9750, "shopthings.js:1 gearbox"},
{(const void*)w9767, "shopthings.js:1 plant"},
{(const void*)w9857, "roadage.js:125 function"},
{(const void*)w9913, "cloudpaint.js:123 sc"},
{(const void*)w9916, "cloudpaint.js:131 kh"},
{(const void*)w10029, "wild.js:9 when"},
{(const void*)w10088, "wild.js:103 r"},
{(const void*)w10091, "wild.js:115 herd"},
{(const void*)w10175, "weatherview.js:153 drops"},
{(const void*)w10180, "weatherview.js:188 litter"},
{(const void*)w10192, "shopthings.js:26 l"},
{(const void*)w10230, "shopthings.js:93 chain"},
{(const void*)w10279, "shopthings.js:135 function"},
{(const void*)w10342, "outside.js:8 fetchOut"},
{(const void*)w10397, "light.js:27 curve2"},
{(const void*)w10434, "stills.js:23 old"},
{(const void*)w10507, "roadview.js:178 spread"},
{(const void*)w10557, "alpssights.js:71 function"},
{(const void*)w10590, "alpsvillage.js:13 room2"},
{(const void*)w10616, "alpsvillage.js:65 overlift"},
{(const void*)w10705, "alpsregions.js:37 function"},
{(const void*)w10707, "alpsregions.js:41 function"},
{(const void*)w10721, "alpslittles.js:8 heap2"},
{(const void*)w10733, "alpslittles.js:31 bathing"},
{(const void*)w10748, "alpslittles.js:56 iceposts"},
{(const void*)w10818, "nevadaview.js:22 flick"},
{(const void*)w10936, "nevadaview.js:287 stall"},
{(const void*)w11149, "nevadasights.js:64 needle"},
{(const void*)w11192, "nevadasights.js:117 shorehouses"},
{(const void*)w11232, "nevadasights.js:159 function"},
{(const void*)w11255, "nevadalittles.js:21 umbrella3"},
{(const void*)w11325, "nevadalittles.js:112 muledeer"},
{(const void*)w11362, "nevadalittles.js:154 digteam"},
{(const void*)w11396, "nevadacity.js:8 cars3"},
{(const void*)w11431, "nevadacity.js:79 function"},
{(const void*)w11432, "nevadacity.js:82 oldtower"},
{(const void*)w11517, "africaplants.js:32 function"},
{(const void*)w11519, "africaplants.js:32 function"},
{(const void*)w11621, "africalittles.js:68 function"},
{(const void*)f11649, "africalittles.js:94 bend3"},
{(const void*)w11656, "africaview.js:6 lampOn2"},
{(const void*)w11696, "africaview.js:43 farm"},
{(const void*)f11716, "africaview.js:60 g"},
{(const void*)w11769, "stalls.js:18 function"},
{(const void*)w11790, "africamarket.js:7 tuft2"},
{(const void*)w11805, "africamarket.js:21 firewood"},
{(const void*)w11819, "africamarket.js:30 function"},
{(const void*)w11866, "asiaview.js:15 box"},
{(const void*)w12075, "asiaplaces.js:164 longtails"},
{(const void*)w12117, "asiaplaces.js:203 tinlake"},
{(const void*)w12158, "asiaplaces.js:260 S8"},
{(const void*)w12447, "asia.js:34 id"},
{(const void*)w12600, "floridaview.js:236 turtlenest"},
{(const void*)w12639, "floridaview.js:277 gatorfloat"},
{(const void*)w12840, "floridaplaces.js:282 function"},
{(const void*)w13107, "moontown.js:83 tea"},
{(const void*)w13110, "moontown.js:87 catch"},
{(const void*)w13305, "moonstation.js:6 pickOf2"},
{(const void*)w13502, "japankit.js:106 treeOf"},
{(const void*)f13535, "japantokyo.js:32 r"},
{(const void*)w13560, "japantokyo.js:157 suburb"},
{(const void*)w13592, "japansights.js:23 konbini"},
{(const void*)w13738, "japanlittles.js:73 frogs"},
{(const void*)w13760, "japanlittles.js:92 policebox"},
{(const void*)w14166, "sites.js:54 stall"},
{(const void*)w14248, "sites.js:152 hall"},
{(const void*)w14288, "sites.js:232 function"},
{(const void*)w14318, "canyon.js:13 function"},
{(const void*)w14386, "moon.js:25 closed"},
{(const void*)w14398, "moon.js:38 roof"},
{(const void*)w14610, "moon.js:190 function"},
{(const void*)w14617, "moon.js:204 repaint"},
{(const void*)w14782, "tokyo.js:12 function"},
{(const void*)w14843, "scene.js:81 calm"},
{(const void*)w14855, "scene.js:106 fold"},
{(const void*)w14858, "scene.js:109 function"},
{(const void*)w14862, "scene.js:123 dip"},
{(const void*)w14900, "scene.js:178 function"},
{(const void*)w14918, "scene.js:191 W"},
{(const void*)f15012, "scene.js:273 pts3"},
{(const void*)w15050, "scene.js:313 function"},
{(const void*)w15085, "scene.js:355 function"},
{(const void*)w15139, "scene.js:441 function"},
{(const void*)g15153, "sky.js:13 making"}, {(const void*)w15153, "sky.js:13 making"},
{(const void*)w15178, "pen.js:13 path3"},
{(const void*)w15232, "traffic.js:9 function"},
{(const void*)w15338, "traffic.js:238 nose"},
{(const void*)w15593, "traffic.js:657 function"},
{(const void*)w15738, "young.js:46 tube6"},
{(const void*)w15744, "young.js:116 dash"},
{(const void*)w15766, "young.js:384 rear"},
{(const void*)w15775, "young.js:475 bonnet"},
{(const void*)w15785, "young.js:556 front"},
{(const void*)f15789, "young.js:592 ring7"},
{(const void*)w15856, "street.js:318 function"},
{(const void*)w15952, "icons.js:615 front"},
{(const void*)f16195, "out.js:18 s2"},
{(const void*)f16196, "out.js:18 e"},
{(const void*)w16201, "out.js:22 function"},
{(const void*)w16241, "maker.js:4 from2"},
{(const void*)w16248, "maker.js:10 gone"},
{(const void*)w16328, "moonview.js:5 sh2"},
{(const void*)f16380, "folk.js:16 P15"},
{(const void*)w16398, "gl.js:55 FS"},
{(const void*)w16421, "marks.js:9 feet2"},
{(const void*)w16714, "icons.js:66 door"},
{(const void*)w16735, "cars2.js:63 door"},
{(const void*)w16842, "scene.js:89 function"},
{(const void*)w16895, "scene.js:257 billow2"},
{(const void*)w16920, "scene.js:354 getUp"},
{(const void*)w16955, "scene.js:497 towing"},
{(const void*)w17145, "strip.js:98 function"},
{(const void*)w17185, "profile.js:13 save"},
{(const void*)w17235, "garage.js:66 function"},
{(const void*)w17242, "garage.js:75 again"},
{(const void*)w17255, "ground.js:22 wetShare"},
{(const void*)w17257, "ground.js:37 at11"},
{(const void*)w17395, "surroundlife.js:28 function"},
{(const void*)w17401, "surroundlife.js:34 function"},
{(const void*)w17458, "surroundlife.js:94 function"},
{(const void*)w17497, "surroundlife.js:135 function"},
{(const void*)w17564, "surroundlife.js:200 function"},
{(const void*)w17567, "surroundlife.js:203 function"},
{(const void*)w17707, "surround.js:146 function"},
{(const void*)w17853, "station.js:85 function"},
{(const void*)f17990, "announcer.js:55 at15"},
{(const void*)w18049, "announcer.js:104 function"},
{(const void*)w18101, "stage.js:75 function"},
{(const void*)w18176, "venue.js:54 wires"},
{(const void*)w18303, "roadaid.js:56 clear"},
{(const void*)w18390, "tour.js:176 frame"},
{(const void*)f18439, "tour.js:250 need3"},
{(const void*)w18646, "story.js:132 ask"},
{(const void*)w18800, "story.js:401 ask"},
{(const void*)w18805, "story.js:410 tease"},
{(const void*)w18876, "career.js:14 function"},
{(const void*)w18918, "career.js:170 low6"},
{(const void*)w18946, "career.js:234 groundOf"},
{(const void*)w18953, "career.js:238 function"},
{(const void*)w18985, "career.js:299 hornOf"},
{(const void*)w19021, "career.js:406 function"},
{(const void*)w19059, "career.js:486 text"},
{(const void*)w19154, "career.js:556 buy"},
{(const void*)w19245, "career.js:647 net3"},
{(const void*)w19246, "career.js:648 weekly"},
{(const void*)w19288, "career.js:895 function"},
{(const void*)w19312, "career.js:957 function"},
{(const void*)w19346, "career.js:999 function"},
{(const void*)w19348, "career.js:999 function"},
{(const void*)w19375, "career.js:1007 function"},
{(const void*)w19377, "career.js:1009 function"},
{(const void*)w19424, "career.js:1040 function"},
{(const void*)w19467, "careerrun.js:7 f"},
{(const void*)w19523, "careerrun.js:116 blip"},
{(const void*)w19536, "shopyard.js:4 css9"},
{(const void*)w19569, "shoprudy.js:71 function"},
{(const void*)w19584, "shopmarta.js:1 lifting"},
{(const void*)w19604, "shopcar.js:40 function"},
{(const void*)w19653, "shopway.js:25 end"},
{(const void*)w19746, "shopollie.js:100 function"},
{(const void*)w19780, "shopollie.js:115 function"},
{(const void*)w19806, "shopollie.js:177 at"},
{(const void*)w19945, "shophome.js:8 function"},
{(const void*)w20012, "shophome.js:98 function"},
{(const void*)w20121, "shopshed.js:67 still"},
{(const void*)w20141, "shopshed.js:94 function"},
{(const void*)w20145, "shopshed.js:101 function"},
{(const void*)w20154, "shopshed.js:102 wiper"},
{(const void*)w20180, "shopshed.js:154 function"},
{(const void*)w20201, "shopshed.js:213 function"},
{(const void*)w20232, "shopacts.js:169 function"},
{(const void*)w20240, "shoplines.js:36 function"},
{(const void*)w20254, "shoplife.js:20 function"},
{(const void*)w20285, "shoplife.js:28 function"},
{(const void*)w20484, "shop.js:55 frame"},
{(const void*)w20508, "shop.js:73 function"},
{(const void*)f20516, "shop.js:84 low9"},
{(const void*)w20601, "shopview.js:53 frame"},
{(const void*)w20659, "shopbig.js:4 on11"},
{(const void*)w20674, "shopbig.js:57 function"},
{(const void*)w20707, "shopfilm.js:43 function"},
{(const void*)w20841, "firstevening.js:51 show"},
{(const void*)w20882, "firstevening.js:145 function"},
{(const void*)w21240, "weekcard.js:185 doomtruth"},
{(const void*)w21307, "storyart.js:38 drops"},
{(const void*)w21438, "storyart.js:124 railbroke"},
{(const void*)w21549, "storyart.js:185 function"},
{(const void*)w21684, "storyart.js:230 function"},
{(const void*)w21745, "careerview.js:12 function"},
{(const void*)w21807, "careerview.js:137 function"},
{(const void*)w21829, "careerview.js:159 function"},
{(const void*)w21850, "careerview.js:181 function"},
{(const void*)w21900, "careerview.js:241 chips"},
{(const void*)w21929, "careerview.js:257 function"},
{(const void*)w22017, "main.js:173 function"},
{(const void*)w22196, "main.js:371 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
