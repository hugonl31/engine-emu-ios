#include "game.hpp"
// there2 7960
Value f75(Value x_6719, Value y_6720, Box* y02_6709, Value leafy_6705) { 
return ({ const bool t776 = less(y_6720, y02_6709->v, 1); !t776 ? Value(t776) : ({ const Value t774 = leafy_6705; ({ const Value t775[] = {Value(function(w76, "", 1, {x_6719, y_6720}, 2))}; invoke(t774, NM(8), SITE(556), t775, uint32_t(1)); }); }); });
}
// line 8594
Value f128(Value x_7203, Value y_7204) { Globals& G = *now_; 
if (!G.has_289) {
{
(void)(G.has_289 = true);
(void)(G.ax_291 = x_7203);
(void)(G.ay_292 = y_7204);
(void)({ const Value t1469 = get(G.P_274, NM(138), SITE(949)); ({ const Value t1470[] = {G.c_276, x_7203, y_7204}; invoke(t1469, NM(272), SITE(950), t1470, uint32_t(3)); }); });
return undefined;
}
}
double u_7205 = (num(x_7203) - num(G.ax_291)); double v_7206 = (num(y_7204) - num(G.ay_292)); double d_7207 = ({ double t1473 = ({ double t1471 = u_7205; (t1471 * u_7205); }); (t1473 + ({ double t1472 = v_7206; (t1472 * v_7206); })); });
if (((G.held2_290 && !G.open_300) && ((({ double t1474 = d_7207; (t1474 < G.far_299); }) || (({ double t1477 = ({ double t1475 = G.lx_295; (t1475 * v_7206); }); (t1477 - ({ double t1476 = G.ly_296; (t1476 * u_7205); })); }) < 0.0)) || (({ double t1480 = ({ double t1478 = u_7205; (t1478 * G.hy_298); }); (t1480 - ({ double t1479 = v_7206; (t1479 * G.hx_297); })); }) < 0.0)))) {
{
(void)({ const Value t1481 = get(G.P_274, NM(138), SITE(951)); ({ const Value t1482[] = {G.c_276, G.px_293, G.py_294}; invoke(t1481, NM(272), SITE(952), t1482, uint32_t(3)); }); });
(void)(G.ax_291 = G.px_293);
(void)(G.ay_292 = G.py_294);
(void)(G.held2_290 = false);
(void)(u_7205 = (num(x_7203) - num(G.ax_291)));
(void)(v_7206 = (num(y_7204) - num(G.ay_292)));
(void)(d_7207 = ({ double t1485 = ({ double t1483 = u_7205; (t1483 * u_7205); }); (t1485 + ({ double t1484 = v_7206; (t1484 * v_7206); })); }));
}
}
double e_7208 = ({ double t1487 = G.THIN2_288; (t1487 / ({ Value t1486 = (less(G.kx_284, Value(0.0), 0) ? Value((-num(G.kx_284))) : G.kx_284); Jmax(num(t1486), num((less(G.ky_285, Value(0.0), 0) ? Value((-num(G.ky_285))) : G.ky_285))); })); }); double q2_7209 = (e_7208 / ({ const double t1488 = std::sqrt(d_7207); truthy(t1488) ? t1488 : 1e-9; })); double a2_7210 = ({ double t1489 = u_7205; (t1489 + (q2_7209 * v_7206)); }); double b_7211 = ({ double t1490 = v_7206; (t1490 - (q2_7209 * u_7205)); }); double g_7212 = ({ double t1491 = u_7205; (t1491 - (q2_7209 * v_7206)); }); double h4_7213 = ({ double t1492 = v_7206; (t1492 + (q2_7209 * u_7205)); });
if ((!G.held2_290 || G.open_300)) {
{
(void)(G.held2_290 = true);
(void)(G.open_300 = (d_7207 <= (e_7208 * e_7208)));
(void)(G.lx_295 = a2_7210);
(void)(G.ly_296 = b_7211);
(void)(G.hx_297 = g_7212);
(void)(G.hy_298 = h4_7213);
}
} else {
{
if ((({ double t1493 = (G.lx_295 * b_7211); (t1493 - (G.ly_296 * a2_7210)); }) > 0.0)) {
{
(void)(G.lx_295 = a2_7210);
(void)(G.ly_296 = b_7211);
}
}
if ((({ double t1494 = (g_7212 * G.hy_298); (t1494 - (h4_7213 * G.hx_297)); }) > 0.0)) {
{
(void)(G.hx_297 = g_7212);
(void)(G.hy_298 = h4_7213);
}
}
}
}
(void)(G.far_299 = d_7207);
(void)(G.px_293 = x_7203);
(void)(G.py_294 = y_7204);
return undefined;
}
// function 9212
Value w144(const Call& c) { (void)c;   const Value k_7395 = c.fn->held_()[0]; const Value b_7374 = c.fn->held_()[1]; const Value W6_7394 = c.fn->held_()[2];   
Value l_7413 = Value(array()); double n3_7414 = (truthy(get(k_7395, NM(304), SITE(1299))) ? 110.0 : 64.0);
{ double e_7415 = (-n3_7414);
for (; (e_7415 <= n3_7414); (e_7415 = (e_7415 + 1.0))) {
{
Value X_7416 = ({ Value t1919 = get(b_7374, NM(81), SITE(1300)); add(t1919, Value((({ double t1918 = (e_7415 / n3_7414); (t1918 * num(get(b_7374, NM(314), SITE(1301)))); }) * 0.9999))); }); Value S37_7417 = ({ const Value t1920 = W6_7394; ({ const Value t1921[] = {b_7374, X_7416}; invoke(t1920, NM(316), SITE(1302), t1921, uint32_t(2)); }); });
if (truthy(S37_7417)) {
(void)({ const Value t1922 = l_7413; ({ const Value t1923[] = {listed({X_7416, element(S37_7417, 0.0), element(S37_7417, 1.0)})}; invoke(t1922, NM(5), SITE(1303), t1923, uint32_t(1)); }); });
}
}
} }
return l_7413;
}
// function 16618
Value w335(const Call& c) { (void)c;   Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8721 = c[0]; 
return f310(c2_8721, TX(162), REG_8278);
}
// chapter2 16992
Value f352(double id_8750, Box* chapters_8287, Box* build7_8311) { 
return f311(chapters_8287->v, Value(id_8750), build7_8311->v, 40.0);
}
// arm3 17572
Value f416(double dx_9103, Value R3_9078, Value jac_9082, Value sk_9081, Value T4_9074, Value c2_9072, bool big3_9085, Value ink_9075, double w_9076) { Globals& G = *now_; 
const Value t5228 = listOf(({ const Value t5227[] = {listed({add(element(get(R3_9078, NM(519), SITE(3432)), 0.0), Value(dx_9103)), Value((num(element(get(R3_9078, NM(519), SITE(3433)), 1.0)) - 0.05))}), get(R3_9078, NM(522), SITE(3434)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_557, undefined, t5227, uint32_t(5)); })); Value a2_9104 = element(t5228, 0.0); Value e_9105 = element(t5228, 1.0); Value h4_9106 = element(t5228, 2.0);
(void)f413(listed({a2_9104, e_9105}), 0.09, jac_9082, c2_9072, big3_9085, ink_9075, w_9076);
(void)({ Value t5229 = listed({e_9105, h4_9106}); f413(t5229, 0.075, (truthy(get(R3_9078, NM(240), SITE(3435))) ? sk_9081 : jac_9082), c2_9072, big3_9085, ink_9075, w_9076); });
(void)({ const Value t5231 = (truthy(get(R3_9078, NM(240), SITE(3436))) ? sk_9081 : ({ const Value t5230[] = {TX(234)}; call(T4_9074, undefined, t5230, uint32_t(1)); })); set(c2_9072, NM(49), t5231, SITE(3437)); t5231; });
(void)({ const Value t5232 = c2_9072; invoke(t5232, NM(132), SITE(3438), nullptr, uint32_t(0)); });
(void)({ const Value t5233 = c2_9072; ({ const Value t5234[] = {element(h4_9106, 0.0), element(h4_9106, 1.0), Value(0.042), Value(0.0), Value(G.TAU11_534)}; invoke(t5233, NM(146), SITE(3439), t5234, uint32_t(5)); }); });
(void)({ const Value t5235 = c2_9072; invoke(t5235, NM(134), SITE(3440), nullptr, uint32_t(0)); });
return undefined;
}
// function 18710
Value w447(const Call& c) { (void)c;     Value a2_9373 = c[0]; Value e_9374 = c[1]; 
return add(a2_9373, element(e_9374, 1.0));
}
// bread 22324
Value w506(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7011 = (num(x_9775) - 0.03); f494(Value(t7011), y_9776, 0.16, 0.055, ({ const Value t7010[] = {TX(334)}; call(tint4_9767, undefined, t7010, uint32_t(1)); }), undefined, area5_9770); });
}
// squeegee 22389
Value w523(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7084 = listed({listed({Value((num(x_9775) - 0.22)), Value((num(y_9776) - 0.16))}), listed({add(x_9775, Value(0.06)), add(y_9776, Value(0.05))})}); f495(t7084, 0.025, ({ const Value t7083[] = {TX(352)}; call(tint4_9767, undefined, t7083, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7086 = listed({listed({add(x_9775, Value(0.04)), add(y_9776, Value(0.13))}), listed({add(x_9775, Value(0.1)), Value((num(y_9776) - 0.06))})}); f495(t7086, 0.05, ({ const Value t7085[] = {TX(353)}; call(tint4_9767, undefined, t7085, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// mic 22502
Value w555(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
(void)({ Value t7207 = listed({listed({x_9775, Value((num(y_9776) - 0.06))}), listed({add(x_9775, Value(0.02)), add(y_9776, Value(0.05))})}); f495(t7207, 0.03, ({ const Value t7206[] = {TX(63)}; call(tint4_9767, undefined, t7206, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7208[] = {add(x_9775, Value(0.02)), add(y_9776, Value(0.08)), Value(0.035), ({ const Value t7209[] = {TX(69)}; call(tint4_9767, undefined, t7209, uint32_t(1)); })}; call(disc_9771, undefined, t7208, uint32_t(4)); });
return undefined;
}
// accordion 22522
Value w560(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value L2_9763 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
Value a2_9822 = listed({add(element(S37_9772, 0.0), Value(0.06)), Value((num(element(S37_9772, 1.0)) - 0.44))}); Value W6_9823 = ({ const Value t7236[] = {Value(0.18), Value(({ Value t7237 = element(L2_9763, 0.0); (num(t7237) - num(element(a2_9822, 0.0))); }))}; call(G.max2_671, undefined, t7236, uint32_t(2)); });
{ double i_9824 = 0.0;
for (; (i_9824 < 5.0); (i_9824 = (i_9824 + 1.0))) {
(void)({ Value t7242 = ({ Value t7240 = add(element(a2_9822, 0.0), Value(0.06)); add(t7240, Value((({ double t7239 = i_9824; (t7239 * (num(W6_9823) - 0.06)); }) / 5.0))); }); Value t7243 = add(element(a2_9822, 1.0), Value(0.02)); double t7244 = ((num(W6_9823) - 0.06) / 5.0); f494(t7242, t7243, t7244, 0.3, ({ const Value t7241[] = {(truthy(double(i32(i_9824) & i32(1.0))) ? TX(394) : TX(395))}; call(tint4_9767, undefined, t7241, uint32_t(1)); }), Value(false), area5_9770); });
} }
(void)({ Value t7246 = element(a2_9822, 0.0); Value t7247 = element(a2_9822, 1.0); f494(t7246, t7247, 0.08, 0.34, ({ const Value t7245[] = {TX(63)}; call(tint4_9767, undefined, t7245, uint32_t(1)); }), undefined, area5_9770); });
(void)({ Value t7249 = add(element(a2_9822, 0.0), W6_9823); Value t7250 = element(a2_9822, 1.0); f494(t7249, t7250, 0.08, 0.34, ({ const Value t7248[] = {TX(63)}; call(tint4_9767, undefined, t7248, uint32_t(1)); }), undefined, area5_9770); });
return undefined;
}
// bar 22558
Value w568(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
return ({ Value t7290 = listed({listed({Value((num(x_9775) - 0.3)), Value((num(y_9776) - 0.12))}), listed({add(x_9775, Value(0.2)), add(y_9776, Value(0.1))})}); f495(t7290, 0.024, ({ const Value t7289[] = {TX(377)}; call(tint4_9767, undefined, t7289, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
// function 27544
Value w781(const Call& c) { (void)c;   const Value c2_11359 = c.fn->held_()[0]; const Value K_11357 = c.fn->held_()[1]; const Value i_11358 = c.fn->held_()[2]; const Value key7_11383 = c.fn->held_()[3]; const Value B8_11390 = c.fn->held_()[4]; const double x_11391 = num(c.fn->held_()[5]); const double w_11392 = num(c.fn->held_()[6]); const double up6_11387 = num(c.fn->held_()[7]); const Value draw4_11388 = c.fn->held_()[8]; const Value ink_11366 = c.fn->held_()[9]; const Value z_11384 = c.fn->held_()[10];   
(void)({ const Value t12422 = c2_11359; invoke(t12422, NM(54), SITE(8013), nullptr, uint32_t(0)); });
(void)({ const Value t12423 = K_11357; ({ const Value t12424[] = {glue({TX(18), Value(Jround(num(get(i_11358, NM(81), SITE(8014))))), TX(102), key7_11383}), ({ const Value t12425 = B8_11390; ({ const Value t12426[] = {Value(x_11391)}; invoke(t12425, NM(76), SITE(8015), t12426, uint32_t(1)); }); }), ({ const Value t12427 = B8_11390; ({ const Value t12428[] = {Value(0.0), Value(x_11391)}; invoke(t12427, NM(198), SITE(8016), t12428, uint32_t(2)); }); }), get(B8_11390, NM(191), SITE(8017)), listed({Value((-w_11392)), Value(up6_11387), Value(w_11392), Value(1.6)}), Value(function(w782, "", 2, {draw4_11388}, 2)), Value(function(w783, "", 1, {i_11358, ink_11366, z_11384}, 2))}; invoke(t12423, NM(606), SITE(8018), t12424, uint32_t(7)); }); });
(void)({ const Value t12429 = c2_11359; invoke(t12429, NM(61), SITE(8019), nullptr, uint32_t(0)); });
return undefined;
}
// function 28040
Value w824(const Call& c) { (void)c;   const Value S37_11583 = c.fn->held_()[0]; const Value o_11584 = c.fn->held_()[1];  Value i_11588 = c[0]; 
return ({ const Value t13127 = S37_11583; ({ const Value t13128[] = {TX(677), null, made(SHAPE(173), {Value(({ double t13129 = (num(get(o_11584, NM(0), SITE(8339))) - 1.7); (t13129 - (num(i_11588) * 0.8)); })), Value(({ double t13130 = (num(get(S37_11583, NM(74), SITE(8340))) - 0.1); (t13130 + (num(i_11588) * 0.3)); })), ({ const Value t13131 = S37_11583; ({ const Value t13132[] = {Value(0.48), Value(0.56)}; invoke(t13131, NM(86), SITE(8341), t13132, uint32_t(2)); }); })})}; invoke(t13127, NM(889), SITE(8342), t13128, uint32_t(3)); }); });
}
// function 28313
Value w880(const Call& c) { (void)c;     Value q2_11698 = c[0]; 
return get(q2_11698, NM(825), SITE(8726));
}
// function 30404
Value w1166(const Call& c) { (void)c;     Value a2_12310 = c[0]; 
return ({ const Value t18238 = a2_12310; ({ const Value t18239[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t18238, NM(892), SITE(11831), t18239, uint32_t(2)); }); });
}
// function 30644
Value w1186(const Call& c) { (void)c;   const Value l_12374 = c.fn->held_()[0]; const Value S37_12372 = c.fn->held_()[1];  Value a2_12378 = c[0]; Value i_12379 = c[1]; 
return ({ const Value t18607 = Value(function(w1187, "", 0, {a2_12378, i_12379, l_12374, S37_12372}, 0)); call(t18607, undefined, nullptr, uint32_t(0)); });
}
// function 30919
static Sleeper g1226(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12480 = c[0]; 
Value a2_12481 = ({ const Value t19247 = S37_12480; ({ const Value t19248[] = {({ const Value t19249 = S37_12480; ({ const Value t19250[] = {TX(16), TX(652), TX(867)}; invoke(t19249, NM(887), SITE(12448), t19250, uint32_t(3)); }); }), ({ const Value t19251 = S37_12480; ({ const Value t19252[] = {TX(35), TX(32)}; invoke(t19251, NM(887), SITE(12449), t19252, uint32_t(2)); }); })}; invoke(t19247, NM(888), SITE(12450), t19248, uint32_t(2)); }); });
(void)({ const Value t19253 = ({ 0.0; undefined; }); set(a2_12481, NM(10), t19253, SITE(12451)); t19253; });
(void)({ const Value t19254 = TX(1211); set(a2_12481, NM(624), t19254, SITE(12452)); t19254; });
(void)(co_await Each{({ const Value t19255 = a2_12481; ({ const Value t19256[] = {get(S37_12480, NM(0), SITE(12453)), get(S37_12480, NM(74), SITE(12454))}; invoke(t19255, NM(886), SITE(12455), t19256, uint32_t(2)); }); })});
Value e_12482 = ({ const Value t19257 = S37_12480; ({ const Value t19258[] = {TX(1212), add(get(S37_12480, NM(0), SITE(12456)), Value(0.75)), Value((num(get(S37_12480, NM(74), SITE(12457))) - 0.04)), made(SHAPE(246), {TX(26)})}; invoke(t19257, NM(895), SITE(12458), t19258, uint32_t(4)); }); }); Value s2_12483 = ({ const Value t19259 = S37_12480; ({ const Value t19260[] = {TX(1025), get(S37_12480, NM(0), SITE(12459)), add(get(S37_12480, NM(74), SITE(12460)), Value(0.03))}; invoke(t19259, NM(895), SITE(12461), t19260, uint32_t(3)); }); });
(void)({ const double t19261 = 1.0; set(a2_12481, NM(85), Value(t19261), SITE(12462)); t19261; });
(void)({ const Value t19262 = TX(847); set(a2_12481, NM(433), t19262, SITE(12463)); t19262; });
Value o_12484 = (truthy(({ const Value t19265 = S37_12480; ({ const Value t19266[] = {Value(0.6)}; invoke(t19265, NM(571), SITE(12465), t19266, uint32_t(1)); }); })) ? ({ const Value t19263 = S37_12480; ({ const Value t19264[] = {TX(665), TX(35)}; invoke(t19263, NM(888), SITE(12464), t19264, uint32_t(2)); }); }) : null);
if (truthy(o_12484)) {
(void)({ const Value t19267 = S37_12480; ({ const Value t19268[] = {({ const Value t19269 = Value(function(w1227, "", 0, {S37_12480, o_12484}, 0)); call(t19269, undefined, nullptr, uint32_t(0)); })}; invoke(t19267, NM(283), SITE(12466), t19268, uint32_t(1)); }); });
}
{ double i_12485 = 0.0;
for (; (i_12485 < 6.0); (i_12485 = (i_12485 + 1.0))) {
{
(void)(co_await Each{({ const Value t19271 = a2_12481; ({ const Value t19272[] = {TX(991), ({ const Value t19273 = S37_12480; ({ const Value t19274[] = {Value(5.0), Value(8.0)}; invoke(t19273, NM(86), SITE(12467), t19274, uint32_t(2)); }); }), made(SHAPE(92), {TX(915)})}; invoke(t19271, NM(890), SITE(12468), t19272, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19275 = a2_12481; ({ const Value t19276[] = {TX(847), ({ const Value t19277 = S37_12480; ({ const Value t19278[] = {Value(2.0), Value(4.0)}; invoke(t19277, NM(86), SITE(12469), t19278, uint32_t(2)); }); })}; invoke(t19275, NM(890), SITE(12470), t19276, uint32_t(2)); }); })});
}
} }
(void)({ const double t19279 = 0.0; set(a2_12481, NM(433), Value(t19279), SITE(12471)); t19279; });
(void)(co_await Each{({ const Value t19280 = a2_12481; ({ const Value t19281[] = {TX(743), Value(3.0)}; invoke(t19280, NM(890), SITE(12472), t19281, uint32_t(2)); }); })});
(void)({ const bool t19283 = ({ const bool t19282 = true; set(s2_12483, NM(896), Value(t19282), SITE(12473)); t19282; }); set(e_12482, NM(896), Value(t19283), SITE(12474)); t19283; });
(void)(co_await Each{({ const Value t19284 = a2_12481; invoke(t19284, NM(892), SITE(12475), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31003
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12498 = c[0]; 
Value T4_12499 = ({ const Value t19413 = get(S37_12498, NM(839), SITE(12567)); ({ const Value t19414[] = {S37_12498, get(S37_12498, NM(0), SITE(12568))}; invoke(t19413, NM(926), SITE(12569), t19414, uint32_t(2)); }); });
if (!truthy(T4_12499)) {
co_return undefined;
}
Value L2_12500 = get(get(S37_12498, NM(907), SITE(12570)), NM(62), SITE(12571)); Value k_12501 = (equal(L2_12500, TX(57)) ? TX(1132) : (equal(L2_12500, TX(58)) ? TX(1018) : (equal(L2_12500, TX(10)) ? TX(1116) : (equal(L2_12500, TX(11)) ? TX(757) : TX(441))))); const Value t19416 = listOf(({ const Value t19415[] = {T4_12499}; call(G.seats_926, undefined, t19415, uint32_t(1)); })); Value p_12502 = element(t19416, 0.0); Value q2_12503 = element(t19416, 1.0); Value a2_12504 = ({ const Value t19417 = S37_12498; ({ const Value t19418[] = {({ const Value t19419 = S37_12498; ({ const Value t19420[] = {TX(653), TX(867)}; invoke(t19419, NM(887), SITE(12572), t19420, uint32_t(2)); }); }), TX(35)}; invoke(t19417, NM(888), SITE(12573), t19418, uint32_t(2)); }); }); Value b_12505 = ({ const Value t19421 = S37_12498; ({ const Value t19422[] = {TX(867), TX(35)}; invoke(t19421, NM(888), SITE(12574), t19422, uint32_t(2)); }); });
(void)({ const Value t19423 = b_12505; const Value t19425 = get(t19423, NM(0), SITE(12575)); const double t19426 = (num(t19425) - 0.9); set(t19423, NM(0), Value(t19426), SITE(12576)); t19426; });
(void)(co_await Each{({ const Value t19427 = S37_12498; ({ const Value t19428[] = {({ const Value t19429 = a2_12504; ({ const Value t19430[] = {element(p_12502, 0.0), element(p_12502, 1.0)}; invoke(t19429, NM(886), SITE(12577), t19430, uint32_t(2)); }); }), ({ const Value t19431 = b_12505; ({ const Value t19432[] = {element(q2_12503, 0.0), element(q2_12503, 1.0)}; invoke(t19431, NM(886), SITE(12578), t19432, uint32_t(2)); }); })}; invoke(t19427, NM(232), SITE(12579), t19428, uint32_t(2)); }); })});
(void)({ const Value t19433 = element(p_12502, 2.0); set(a2_12504, NM(85), t19433, SITE(12580)); t19433; });
(void)({ const Value t19434 = element(q2_12503, 2.0); set(b_12505, NM(85), t19434, SITE(12581)); t19434; });
(void)({ const Value t19438 = ({ const Value t19437 = ({ const Value t19436 = ({ const Value t19435 = TX(1149); set(b_12505, NM(84), t19435, SITE(12582)); t19435; }); set(b_12505, NM(433), t19436, SITE(12583)); t19436; }); set(a2_12504, NM(84), t19437, SITE(12584)); t19437; }); set(a2_12504, NM(433), t19438, SITE(12585)); t19438; });
Value f3_12506 = ({ const Value t19439 = S37_12498; ({ const Value t19440[] = {TX(308), get(T4_12499, NM(0), SITE(12586)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), TX(1150)})}; invoke(t19439, NM(895), SITE(12587), t19440, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19441 = S37_12498; ({ const Value t19442[] = {({ const Value t19443 = a2_12504; ({ const Value t19444[] = {TX(1149), Value(9.0), made(SHAPE(95), {TX(657), TX(1150)})}; invoke(t19443, NM(890), SITE(12588), t19444, uint32_t(3)); }); }), ({ const Value t19445 = b_12505; ({ const Value t19446[] = {TX(991), Value(9.0)}; invoke(t19445, NM(890), SITE(12589), t19446, uint32_t(2)); }); })}; invoke(t19441, NM(232), SITE(12590), t19442, uint32_t(2)); }); })});
Value d_12507 = ({ const Value t19447 = S37_12498; ({ const Value t19448[] = {k_12501, null, made(SHAPE(185), {Value(Jmin(40.0, num(add(element(get(S37_12498, NM(288), SITE(12591)), 1.0), Value(2.0))))), get(G.Z_938, NM(508), SITE(12592))})}; invoke(t19447, NM(889), SITE(12593), t19448, uint32_t(3)); }); });
(void)({ const double t19449 = (-1.0); set(d_12507, NM(85), Value(t19449), SITE(12594)); t19449; });
(void)(co_await Each{({ const Value t19450 = d_12507; ({ const Value t19451[] = {add(get(T4_12499, NM(0), SITE(12595)), Value(3.0)), get(G.Z_938, NM(508), SITE(12596)), made(SHAPE(169), {Value(1.2)})}; invoke(t19450, NM(886), SITE(12597), t19451, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19452 = S37_12498; ({ const Value t19453[] = {Value(1.6)}; invoke(t19452, NM(822), SITE(12598), t19453, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19454 = d_12507; ({ const Value t19455[] = {add(get(T4_12499, NM(0), SITE(12599)), Value(0.5)), Value((G.TZ_897 + 0.35)), made(SHAPE(169), {Value(3.4)})}; invoke(t19454, NM(886), SITE(12600), t19455, uint32_t(3)); }); })});
(void)({ const bool t19456 = true; set(f3_12506, NM(896), Value(t19456), SITE(12601)); t19456; });
(void)({ const double t19457 = 0.4; set(d_12507, NM(727), Value(t19457), SITE(12602)); t19457; });
(void)({ const Value t19458 = S37_12498; ({ const Value t19459[] = {TX(967), Value((-18.0)), b_12505}; invoke(t19458, NM(870), SITE(12603), t19459, uint32_t(3)); }); });
(void)({ const double t19460 = 0.0; set(a2_12504, NM(433), Value(t19460), SITE(12604)); t19460; });
(void)({ const Value t19461 = TX(847); set(b_12505, NM(433), t19461, SITE(12605)); t19461; });
(void)({ const Value t19462 = S37_12498; ({ const Value t19463[] = {({ const Value t19464 = b_12505; ({ const Value t19465[] = {TX(991), Value(3.0)}; invoke(t19464, NM(890), SITE(12606), t19465, uint32_t(2)); }); })}; invoke(t19462, NM(283), SITE(12607), t19463, uint32_t(1)); }); });
(void)({ const Value t19466 = S37_12498; ({ const Value t19467[] = {({ const Value t19468 = d_12507; ({ const Value t19469[] = {Value(1.0), made(SHAPE(169), {Value(5.0)})}; invoke(t19468, NM(892), SITE(12608), t19469, uint32_t(2)); }); })}; invoke(t19466, NM(283), SITE(12609), t19467, uint32_t(1)); }); });
(void)({ const Value t19470 = a2_12504; ({ const Value t19471[] = {TX(1034), Value((-16.0))}; invoke(t19470, NM(935), SITE(12610), t19471, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19472 = a2_12504; ({ const Value t19473[] = {add(get(T4_12499, NM(0), SITE(12611)), Value(4.0)), Value(24.4), made(SHAPE(179), {Value(true)})}; invoke(t19472, NM(886), SITE(12612), t19473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19474 = a2_12504; ({ const Value t19475[] = {TX(904), Value(2.0)}; invoke(t19474, NM(890), SITE(12613), t19475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19476 = a2_12504; ({ const Value t19477[] = {TX(743), Value(2.0)}; invoke(t19476, NM(890), SITE(12614), t19477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19478 = a2_12504; ({ const Value t19479[] = {Value((num(get(T4_12499, NM(0), SITE(12615))) - 1.4)), Value(24.3)}; invoke(t19478, NM(886), SITE(12616), t19479, uint32_t(2)); }); })});
(void)({ const Value t19480 = S37_12498; ({ const Value t19481[] = {TX(1015), Value((-20.0)), b_12505}; invoke(t19480, NM(870), SITE(12617), t19481, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19482 = S37_12498; ({ const Value t19483[] = {({ const Value t19484 = b_12505; ({ const Value t19485[] = {TX(991), Value(3.0)}; invoke(t19484, NM(890), SITE(12618), t19485, uint32_t(2)); }); }), ({ const Value t19486 = a2_12504; ({ const Value t19487[] = {TX(773), Value(3.0)}; invoke(t19486, NM(890), SITE(12619), t19487, uint32_t(2)); }); })}; invoke(t19482, NM(232), SITE(12620), t19483, uint32_t(2)); }); })});
(void)({ const double t19488 = 0.0; set(b_12505, NM(433), Value(t19488), SITE(12621)); t19488; });
(void)({ const Value t19489 = TX(48); set(b_12505, NM(84), t19489, SITE(12622)); t19489; });
(void)(co_await Each{({ const Value t19490 = S37_12498; ({ const Value t19491[] = {({ const Value t19492 = a2_12504; ({ const Value t19493[] = {Value((-1.0))}; invoke(t19492, NM(892), SITE(12623), t19493, uint32_t(1)); }); }), ({ const Value t19494 = b_12505; ({ const Value t19495[] = {Value((-1.0))}; invoke(t19494, NM(892), SITE(12624), t19495, uint32_t(1)); }); })}; invoke(t19490, NM(232), SITE(12625), t19491, uint32_t(2)); }); })});
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31385
Value w1271(const Call& c) { (void)c;   const Value S37_12631 = c.fn->held_()[0];  Value a2_12638 = c[0]; Value k_12639 = c[1]; 
return ({ const Value t20233 = a2_12638; ({ const Value t20234[] = {({ const Value t20235 = S37_12631; ({ const Value t20236[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t20235, NM(887), SITE(13088), t20236, uint32_t(4)); }); }), ({ const Value t20237 = S37_12631; ({ const Value t20238[] = {Value(3.0), Value(6.0)}; invoke(t20237, NM(86), SITE(13089), t20238, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12639) ? ({ 0.0; undefined; }) : ({ const Value t20239 = S37_12631; ({ const Value t20240[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t20239, NM(887), SITE(13090), t20240, uint32_t(2)); }); }))})}; invoke(t20233, NM(890), SITE(13091), t20234, uint32_t(3)); }); });
}
// function 33048
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12862 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t21621 = a2_12862; ({ const Value t21622[] = {TX(940), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21621, NM(890), SITE(13971), t21622, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21623 = a2_12862; ({ const Value t21624[] = {Value((-1.0)), G.slow2_948}; invoke(t21623, NM(892), SITE(13972), t21624, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33162
static Sleeper g1354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12898 = c[0]; 
Value a2_12899 = ({ const Value t21890 = S37_12898; ({ const Value t21891[] = {TX(1260), Value((num(element(get(S37_12898, NM(288), SITE(14154)), 0.0)) - 2.0)), get(S37_12898, NM(74), SITE(14155)), made(SHAPE(171), {Value(1.0)})}; invoke(t21890, NM(895), SITE(14156), t21891, uint32_t(4)); }); }); Value b_12900 = ({ const Value t21892 = S37_12898; ({ const Value t21893[] = {TX(1260), add(element(get(S37_12898, NM(288), SITE(14157)), 1.0), Value(2.0)), add(get(S37_12898, NM(74), SITE(14158)), Value(0.06)), made(SHAPE(255), {Value((-1.0)), TX(1312)})}; invoke(t21892, NM(895), SITE(14159), t21893, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21894 = S37_12898; ({ const Value t21895[] = {({ const Value t21896 = S37_12898; ({ const Value t21897[] = {a2_12899, Value((num(get(S37_12898, NM(0), SITE(14160))) - 0.55)), Value(1.3)}; invoke(t21896, NM(937), SITE(14161), t21897, uint32_t(3)); }); }), ({ const Value t21898 = S37_12898; ({ const Value t21899[] = {b_12900, add(get(S37_12898, NM(0), SITE(14162)), Value(0.55)), Value(1.3)}; invoke(t21898, NM(937), SITE(14163), t21899, uint32_t(3)); }); })}; invoke(t21894, NM(232), SITE(14164), t21895, uint32_t(2)); }); })});
{ double i_12901 = 0.0;
for (; ({ double t21903 = i_12901; less(Value(t21903), ({ const Value t21901 = S37_12898; ({ const Value t21902[] = {Value(2.0), Value(3.0)}; invoke(t21901, NM(887), SITE(14165), t21902, uint32_t(2)); }); }), 0); }); (i_12901 = (i_12901 + 1.0))) {
{
(void)(co_await Each{({ const Value t21904 = S37_12898; ({ const Value t21905[] = {Value(0.7)}; invoke(t21904, NM(822), SITE(14166), t21905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21906 = S37_12898; ({ const Value t21907[] = {({ const Value t21908 = S37_12898; ({ const Value t21909[] = {a2_12899, Value((num(get(S37_12898, NM(0), SITE(14167))) - 0.8)), Value(0.8), Value(true)}; invoke(t21908, NM(937), SITE(14168), t21909, uint32_t(4)); }); }), ({ const Value t21910 = S37_12898; ({ const Value t21911[] = {b_12900, add(get(S37_12898, NM(0), SITE(14169)), Value(0.8)), Value(0.8), Value(true)}; invoke(t21910, NM(937), SITE(14170), t21911, uint32_t(4)); }); })}; invoke(t21906, NM(232), SITE(14171), t21907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21912 = S37_12898; ({ const Value t21913[] = {Value(0.5)}; invoke(t21912, NM(822), SITE(14172), t21913, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21914 = S37_12898; ({ const Value t21915[] = {({ const Value t21916 = S37_12898; ({ const Value t21917[] = {a2_12899, Value((num(get(S37_12898, NM(0), SITE(14173))) - 0.5)), Value(0.8)}; invoke(t21916, NM(937), SITE(14174), t21917, uint32_t(3)); }); }), ({ const Value t21918 = S37_12898; ({ const Value t21919[] = {b_12900, add(get(S37_12898, NM(0), SITE(14175)), Value(0.5)), Value(0.8)}; invoke(t21918, NM(937), SITE(14176), t21919, uint32_t(3)); }); })}; invoke(t21914, NM(232), SITE(14177), t21915, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21920 = S37_12898; ({ const Value t21921[] = {Value(1.4)}; invoke(t21920, NM(822), SITE(14178), t21921, uint32_t(1)); }); })});
(void)({ const double t21922 = (num(get(S37_12898, NM(74), SITE(14179))) - 0.2); set(b_12900, NM(74), Value(t21922), SITE(14180)); t21922; });
(void)(co_await Each{({ const Value t21923 = S37_12898; ({ const Value t21924[] = {b_12900, Value((num(element(get(S37_12898, NM(288), SITE(14181)), 0.0)) - 2.0)), Value(1.3)}; invoke(t21923, NM(937), SITE(14182), t21924, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21925 = S37_12898; ({ const Value t21926[] = {Value(0.4)}; invoke(t21925, NM(822), SITE(14183), t21926, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21927 = S37_12898; ({ const Value t21928[] = {a2_12899, add(element(get(S37_12898, NM(288), SITE(14184)), 1.0), Value(2.0)), Value(1.3)}; invoke(t21927, NM(937), SITE(14185), t21928, uint32_t(3)); }); })});
(void)({ const bool t21930 = ({ const bool t21929 = true; set(b_12900, NM(896), Value(t21929), SITE(14186)); t21929; }); set(a2_12899, NM(896), Value(t21930), SITE(14187)); t21930; });
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33306
Value w1381(const Call& c) { (void)c;   const Value S37_12963 = c.fn->held_()[0];  Value a2_12965 = c[0]; Value i_12966 = c[1]; 
return ({ const Value t22260 = a2_12965; ({ const Value t22261[] = {Value(({ double t22262 = (num(get(S37_12963, NM(0), SITE(14399))) - 2.0); (t22262 + (num(i_12966) * 1.3)); })), get(S37_12963, NM(74), SITE(14400))}; invoke(t22260, NM(886), SITE(14401), t22261, uint32_t(2)); }); });
}
// function 36085
Value w1436(const Call& c) { (void)c;   const Value C3_13221 = c.fn->held_()[0]; const Value c2_13212 = c.fn->held_()[1]; const Value q2_13218 = c.fn->held_()[2]; const Value o_13217 = c.fn->held_()[3];   
(void)({ const Value t23068 = get(C3_13221, NM(240), SITE(15123)); set(c2_13212, NM(131), t23068, SITE(15124)); t23068; });
(void)f1427((truthy(get(q2_13218, NM(313), SITE(15125))) ? 0.05 : 0.12), q2_13218, o_13217, c2_13212);
return undefined;
}
// function 37345
Value w1455(const Call& c) { (void)c;     Value p_13441 = c[0]; 
return element(p_13441, 0.0);
}
// coat_ 41452
Value f1576(Value q2_14420, double w_14421, double al_14422, Value c2_14423, Value P14_14297, Value fill_14300, Value base9_14308, Value ctx_14280, Value o_14285, Value lv_14293, Value d_14287, Value edge5_14313, Value grey_14319, Value ink_14299, double u_14306, Value sun_14302, Value lum2_14301, Value topL_14311, Value footL_14312, Value rgb8_14318) { 
if (!truthy(P14_14297)) {
return f1561(q2_14420, fill_14300, Value(w_14421), Value(al_14422), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
}
if (!truthy(q2_14420)) {
return undefined;
}
(void)({ const Value t25479 = base9_14308; set(ctx_14280, NM(151), t25479, SITE(16838)); t25479; });
(void)({ const Value t25481 = ({ const Value t25480 = c2_14423; truthy(t25480) ? t25480 : fill_14300; }); set(ctx_14280, NM(49), t25481, SITE(16839)); t25481; });
(void)({ const Value t25482 = ctx_14280; ({ const Value t25483[] = {q2_14420}; invoke(t25482, NM(134), SITE(16840), t25483, uint32_t(1)); }); });
{
Value m3_14424 = ({ const Value t25486 = ({ const Value t25484 = get(o_14285, NM(1003), SITE(16841)); !truthy(t25484) ? t25484 : lv_14293; }); !truthy(t25486) ? t25486 : ({ double t25485 = Jmin(3.0, (1500.0 / num(get(d_14287, NM(11), SITE(16842))))); f1473(q2_14420, d_14287, t25485, Value(((less(get(d_14287, NM(11), SITE(16843)), Value(800.0), 1) && !truthy(get(d_14287, NM(735), SITE(16844)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_14424)) {
(void)f1572(m3_14424, 1.0, ctx_14280, base9_14308, o_14285, P14_14297, sun_14302, lum2_14301);
} else {
(void)f1571(q2_14420, MISSING, ctx_14280, topL_14311, footL_14312, P14_14297, o_14285, rgb8_14318, lum2_14301, base9_14308);
}
}
(void)f1560(Value(w_14421), Value(al_14422), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25487 = edge5_14313; set(ctx_14280, NM(131), t25487, SITE(16845)); t25487; });
(void)({ const Value t25488 = ctx_14280; ({ const Value t25489[] = {q2_14420}; invoke(t25488, NM(136), SITE(16846), t25489, uint32_t(1)); }); });
return undefined;
}
// laced 41683
Value f1587(Value sp_14470, Value m3_14471, double l_14472, Value blur3_14473, Value ctx_14280, Value tone3_14298, Value base9_14308, Value o_14285, Value roll4_14307, Value dir_14289) { Globals& G = *now_; 
double q2_14474 = (num(get(sp_14470, NM(1040), SITE(17059))) - 0.03);
(void)({ const Value t25718 = base9_14308; set(ctx_14280, NM(151), t25718, SITE(17060)); t25718; });
(void)f1588(0.0, 1.0, ({ const Value t25719[] = {TX(1508)}; call(tone3_14298, undefined, t25719, uint32_t(1)); }), ctx_14280);
(void)f1588(0.0, 0.5, ({ const Value t25720[] = {TX(1509)}; call(tone3_14298, undefined, t25720, uint32_t(1)); }), ctx_14280);
if (less(blur3_14473, Value(1.0), 0)) {
for (Walk t25721(listed({listed({Value(0.034), TX(1510), Value(0.7)}), listed({Value(0.021), ({ const Value t25723[] = {m3_14471, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25723, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t25724[] = {m3_14471, TX(252), Value(0.5)}; call(G.mix4_1122, undefined, t25724, uint32_t(3)); }), Value(1.0)})})); t25721.next();) { const Value t25722 = listOf(t25721.now()); Value w_14486 = element(t25722, 0.0); Value h4_14487 = element(t25722, 1.0); Value v_14488 = element(t25722, 2.0);
{
(void)({ const double t25725 = Jmax(num(w_14486), (less(w_14486, Value(0.03), 1) ? 0.0 : (0.5 * l_14472))); set(ctx_14280, NM(135), Value(t25725), SITE(17061)); t25725; });
(void)({ const Value t25727 = ({ const Value t25726[] = {h4_14487}; call(tone3_14298, undefined, t25726, uint32_t(1)); }); set(ctx_14280, NM(131), t25727, SITE(17062)); t25727; });
(void)({ const double t25729 = ({ double t25728 = (num(base9_14308) * num(v_14488)); (t25728 * (1.0 - (0.85 * num(blur3_14473)))); }); set(ctx_14280, NM(151), Value(t25729), SITE(17063)); t25729; });
(void)({ const Value t25730 = ctx_14280; ({ const Value t25731[] = {element(sp_14470, 0.0)}; invoke(t25730, NM(136), SITE(17064), t25731, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_14473)) {
{
(void)({ const double t25732 = ((num(base9_14308) * 0.34) * num(blur3_14473)); set(ctx_14280, NM(151), Value(t25732), SITE(17065)); t25732; });
(void)f1588(0.16, q2_14474, ({ const Value t25733[] = {m3_14471}; call(tone3_14298, undefined, t25733, uint32_t(1)); }), ctx_14280);
}
}
(void)({ const Value t25734 = base9_14308; set(ctx_14280, NM(151), t25734, SITE(17066)); t25734; });
(void)f1588(q2_14474, 1.0, f1589(q2_14474, 1.0, listed({listed({Value(0.0), ({ const Value t25735[] = {m3_14471, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25735, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t25736[] = {m3_14471, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25736, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t25737[] = {m3_14471, TX(252), Value(0.12)}; call(G.mix4_1122, undefined, t25737, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t25738[] = {m3_14471, TX(1476), Value(0.34)}; call(G.mix4_1122, undefined, t25738, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t25739[] = {m3_14471, TX(252), Value(0.6)}; call(G.mix4_1122, undefined, t25739, uint32_t(3)); })}), listed({Value(0.9), m3_14471}), listed({Value(1.0), ({ const Value t25740[] = {m3_14471, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25740, uint32_t(3)); })})}), ctx_14280, tone3_14298), ctx_14280);
if (truthy(({ const Value t25741 = get(o_14285, NM(1003), SITE(17067)); !truthy(t25741) ? t25741 : get(ctx_14280, NM(1088), SITE(17068)); }))) {
(void)f1588(q2_14474, 1.0, f1586((num(roll4_14307) * num(dir_14289)), 0.7, ctx_14280), ctx_14280);
}
(void)f1588(0.0, 0.17, f1589(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t25742[] = {m3_14471, TX(252), Value(0.4)}; call(G.mix4_1122, undefined, t25742, uint32_t(3)); })}), listed({Value(0.6), m3_14471}), listed({Value(1.0), ({ const Value t25743[] = {m3_14471, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25743, uint32_t(3)); })})}), ctx_14280, tone3_14298), ctx_14280);
(void)({ const Value t25744 = ctx_14280; invoke(t25744, NM(132), SITE(17069), nullptr, uint32_t(0)); });
for (Walk t25745(listed({Value(1.0), Value((-1.0))})); t25745.next();) { Value s2_14489 = t25745.now();
{
(void)({ const Value t25746 = ctx_14280; ({ const Value t25747[] = {Value(0.0), Value((0.085 * num(s2_14489)))}; invoke(t25746, NM(139), SITE(17070), t25747, uint32_t(2)); }); });
(void)({ const Value t25748 = ctx_14280; ({ const Value t25749[] = {Value((0.2 * num(s2_14489))), Value((0.1 * num(s2_14489))), Value((0.33 * num(s2_14489))), Value((0.055 * num(s2_14489)))}; invoke(t25748, NM(322), SITE(17071), t25749, uint32_t(4)); }); });
(void)({ const Value t25750 = ctx_14280; ({ const Value t25751[] = {Value((0.36 * num(s2_14489))), Value(0.0), Value((0.3 * num(s2_14489))), Value(((-0.03) * num(s2_14489)))}; invoke(t25750, NM(322), SITE(17072), t25751, uint32_t(4)); }); });
(void)({ const Value t25752 = ctx_14280; ({ const Value t25753[] = {Value((0.16 * num(s2_14489))), Value(((-0.02) * num(s2_14489))), Value(0.0), Value(((-0.085) * num(s2_14489)))}; invoke(t25752, NM(322), SITE(17073), t25753, uint32_t(4)); }); });
}
}
(void)({ const Value t25756 = ({ const Value t25754[] = {({ const Value t25755[] = {m3_14471, TX(252), Value(0.35)}; call(G.mix4_1122, undefined, t25755, uint32_t(3)); })}; call(tone3_14298, undefined, t25754, uint32_t(1)); }); set(ctx_14280, NM(49), t25756, SITE(17074)); t25756; });
(void)({ const double t25757 = (num(base9_14308) * (1.0 - (0.8 * num(blur3_14473)))); set(ctx_14280, NM(151), Value(t25757), SITE(17075)); t25757; });
(void)({ const Value t25758 = ctx_14280; invoke(t25758, NM(134), SITE(17076), nullptr, uint32_t(0)); });
(void)({ const double t25759 = (0.7 * l_14472); set(ctx_14280, NM(135), Value(t25759), SITE(17077)); t25759; });
(void)({ const Value t25760 = TX(1511); set(ctx_14280, NM(131), t25760, SITE(17078)); t25760; });
(void)({ const Value t25761 = ctx_14280; invoke(t25761, NM(136), SITE(17079), nullptr, uint32_t(0)); });
(void)({ const Value t25762 = base9_14308; set(ctx_14280, NM(151), t25762, SITE(17080)); t25762; });
(void)f1588(0.0, 0.08, f1589(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t25763[] = {m3_14471, TX(252), Value(0.7)}; call(G.mix4_1122, undefined, t25763, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t25764[] = {m3_14471, TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25764, uint32_t(3)); })})}), ctx_14280, tone3_14298), ctx_14280);
return undefined;
}
// function 43699
Value w1682(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15152 = c.fn->held_()[0]; const double s0_15153 = num(c.fn->held_()[1]); const Value c2_15076 = c.fn->held_()[2]; const Value PX_15077 = c.fn->held_()[3]; const Value PY_15078 = c.fn->held_()[4]; const Value H5_15086 = c.fn->held_()[5];  const Value t27383 = listOf(c[0]); Value x_15154 = element(t27383, 0.0); Value o_15155 = element(t27383, 1.0); Value i_15156 = c[1]; 
Value X_15157 = add(x_15154, Value((({ double t27385 = (num(x_15154) - num(get(m3_15152, NM(100), SITE(18144)))); (t27385 < (({ Value t27384 = get(m3_15152, NM(169), SITE(18145)); (num(t27384) - num(get(m3_15152, NM(100), SITE(18146)))); }) / 2.0)); }) ? (-s0_15153) : s0_15153))); Value z_15158 = add(Value(G.OURS_33), o_15155);
(void)({ const Value t27386 = c2_15076; const Value t27387 = element(t27386, (truthy(i_15156) ? TX(87) : TX(88))); ({ const Value t27388[] = {({ const Value t27389[] = {X_15157, z_15158}; call(PX_15077, undefined, t27389, uint32_t(2)); }), ({ const Value t27390[] = {({ const Value t27391[] = {X_15157}; call(H5_15086, undefined, t27391, uint32_t(1)); }), z_15158}; call(PY_15078, undefined, t27390, uint32_t(2)); })}; call(t27387, t27386, t27388, uint32_t(2)); }); });
return undefined;
}
// function 43915
Value w1716(const Call& c) { (void)c;   const Value Q_15287 = c.fn->held_()[0];  Value i_15381 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_15287, i_15381), NM(1127), SITE(18353)))) * 0.9)));
}
// function 43918
Value w1723(const Call& c) { (void)c;   Box* l_15387 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15389 = c[0]; 
return Value(({ Value t27742 = get(q2_15389, NM(191), SITE(18358)); less(t27742, add(l_15387->v, Value(0.55)), 1); }));
}
// grass2 43967
bool f1743(Value q2_15439) { 
return (less(get(q2_15439, NM(480), SITE(18379)), Value(0.55), 1) && less(get(q2_15439, NM(1128), SITE(18380)), Value(3.4), 1));
}
Value w1743(const Call& c) { (void)c;  return Value(f1743(c[0])); }
// f3 44846
Value w1777(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15867 = c.fn->held_()[0]; const double W6_15839 = num(c.fn->held_()[1]); const double e_15868 = num(c.fn->held_()[2]); const Value kind3_15832 = c.fn->held_()[3];  Value x_15869 = c[0]; Value y_15870 = c[1]; 
(void)({ const Value t28433[] = {x_15869, y_15870}; call(q2_15867, undefined, t28433, uint32_t(2)); });
(void)(G.A_1198 = Value(({ Value t28439 = G.A_1198; (num(t28439) * ({ double t28438 = ({ Value t28436 = ({ const Value t28434[] = {Value(Jmin(num(x_15869), (W6_15839 - num(x_15869)))), Value(0.0), Value((e_15868 * W6_15839))}; call(G.ease_28, undefined, t28434, uint32_t(3)); }); (num(t28436) * (1.0 - num(({ const Value t28435[] = {y_15870, Value(0.9), Value(0.995)}; call(G.ease_28, undefined, t28435, uint32_t(3)); })))); }); (t28438 * num((((equal(kind3_15832, TX(1587)) || equal(kind3_15832, TX(1588))) || equal(kind3_15832, TX(328))) ? Value(1.0) : ({ const Value t28437[] = {y_15870, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t28437, uint32_t(3)); })))); })); })));
return undefined;
}
// alone 45757
double f1795(Value r_16268, Value X_16269, Value u_16270, Value near11_16245, Value f3_16219, Value dz_16220, Value H5_16227, Value st4_16222, Value stay_16233, Value S03_16234, Value carX_16226, Value a2_16228, Value STILL_16236, Value da_16235) { Globals& G = *now_; 
if ((equal(r_16268, near11_16245) || !truthy(near11_16245))) {
return 1.0;
}
Value N8_16271 = f1791(near11_16245, MISSING, stay_16233, STILL_16236, da_16235, dz_16220, H5_16227); double M6_16272 = (num(f3_16219) / num(add(get(N8_16271, NM(585), SITE(19081)), dz_16220))); Value G14_16273 = get(near11_16245, NM(267), SITE(19082)); Value d_16274 = ({ Value t29254 = ({ Value t29252 = element(get(H5_16227, NM(1197), SITE(19083)), 0.0); add(t29252, Value(({ double t29251 = (({ Value t29250 = get(st4_16222, NM(93), SITE(19084)); (num(t29250) * num(get(near11_16245, NM(74), SITE(19085)))); }) * 0.4); (t29251 * (truthy(stay_16233) ? 0.12 : 1.0)); }))); }); add(t29254, Value((num(G14_16273) * num(({ const Value t29253[] = {get(H5_16227, NM(72), SITE(19086)), add(Value(3100.0), get(near11_16245, NM(1192), SITE(19087)))}; call(G.hash_29, undefined, t29253, uint32_t(2)); }))))); }); double mid6_16275 = Jround((({ Value t29255 = add(add(S03_16234, get(N8_16271, NM(80), SITE(19088))), d_16274); (num(t29255) - ((num(carX_16226) - num(X_16269)) / M6_16272)); }) / num(G14_16273)));
double k_16276 = 1.0;
{ Box* i_16277 = box(Value((mid6_16275 - 1.0)));
for (bool t29256 = false;; t29256 = true) { if (t29256) { i_16277 = box(i_16277->v); (i_16277->v = Value((num(i_16277->v) + 1.0)));
 } if (!less(i_16277->v, Value((mid6_16275 + 1.0)), 2)) break;
{
double die2_16279 = ({ Value t29257 = f1796(0.0, H5_16227, near11_16245, i_16277, N8_16271); (num(t29257) / num(get(near11_16245, NM(14), SITE(19089)))); });
if ((die2_16279 > 1.0)) {
continue;
}
Value on13_16280 = ({ const Value t29258[] = {Value((((num(get(a2_16228, NM(1181), SITE(19090))) * 1.12) - die2_16279) / 0.16))}; call(G.clamp_25, undefined, t29258, uint32_t(1)); }); Value x_16281 = add(carX_16226, Value((({ double t29260 = ((({ double t29259 = (num(i_16277->v) * num(G14_16273)); (t29259 + (((num(f1796(1.0, H5_16227, near11_16245, i_16277, N8_16271)) - 0.5) * num(G14_16273)) * 0.42)); }) - num(d_16274)) - num(S03_16234)); (t29260 - num(get(N8_16271, NM(80), SITE(19091)))); }) * M6_16272))); double half5_16282 = ({ double t29264 = ((num(({ const Value t29261[] = {element(get(near11_16245, NM(32), SITE(19092)), 0.0), element(get(near11_16245, NM(32), SITE(19093)), 1.0), Value(Jpow(num(f1796(2.0, H5_16227, near11_16245, i_16277, N8_16271)), 1.5))}; call(G.mix_26, undefined, t29261, uint32_t(3)); })) * M6_16272) * 0.78); (t29264 + (({ double t29263 = (num(({ const Value t29262[] = {element(get(r_16268, NM(32), SITE(19094)), 0.0), element(get(r_16268, NM(32), SITE(19095)), 1.0), Value(Jpow(num(u_16270), 1.5))}; call(G.mix_26, undefined, t29262, uint32_t(3)); })) * num(f3_16219)); (t29263 / num(add(get(r_16268, NM(74), SITE(19096)), dz_16220))); }) * 0.6)); });
(void)(k_16276 = ({ double t29265 = k_16276; (t29265 * (1.0 - (num(on13_16280) * std::exp((-Jpow(((num(X_16269) - num(x_16281)) / half5_16282), 6.0)))))); }));
}
} }
return k_16276;
}
// deep4 45933
Value f1808(double i_16497, Value z_16466, Value H5_16463, Value land_16479, double G14_16484, double zz_16482) { 
Value id_16498 = glue({TX(1604), z_16466, TX(102), Value(i_16497)});
Value q2_16499 = ({ const Value t29518 = get(H5_16463, NM(1212), SITE(19302)); ({ const Value t29519[] = {id_16498}; invoke(t29518, NM(147), SITE(19303), t29519, uint32_t(1)); }); });
if (({ Value t29520 = q2_16499; equal(t29520, ({ 0.0; undefined; })); })) {
{
(void)(q2_16499 = Value(1000000000.0));
{ double e_16500 = (-2.0);
for (; (e_16500 <= 2.0); (e_16500 = (e_16500 + 1.0))) {
(void)(q2_16499 = Value(({ Value t29524 = q2_16499; Jmin(num(t29524), num(({ const Value t29522 = land_16479; ({ const Value t29523[] = {Value(((i_16497 + (e_16500 * 0.22)) * G14_16484)), Value(zz_16482)}; invoke(t29522, NM(6), SITE(19304), t29523, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29525 = get(H5_16463, NM(1212), SITE(19305)); ({ const Value t29526[] = {id_16498, q2_16499}; invoke(t29525, NM(150), SITE(19306), t29526, uint32_t(2)); }); });
}
}
return q2_16499;
}
// pt 52085
Value f1990(double u_18330, double w__18331, Value x_18283, double K_18326, double S37_18325, double m3_18278, Value y_18284) { 
return listed({add(x_18283, Value((((u_18330 * K_18326) - (w__18331 * S37_18325)) * m3_18278))), Value((num(y_18284) - (((4.0 + (u_18330 * S37_18325)) + (w__18331 * K_18326)) * m3_18278)))});
}
// function 52756
Value w2043(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18653 = c[0]; Value i_18654 = c[1]; 
return ({ const Value t35553 = c2_17118->v; const Value t35554 = element(t35553, (truthy(i_18654) ? TX(87) : TX(88))); ({ Arr* t35555 = array(1); spread(t35555, p_18653); const Value t35555r = call(t35554, t35553, t35555->a, uint32_t(t35555->n)); keep(t35555); t35555r; }); });
}
// picnic2 53051
Value f2058(double x_18791, Value y_18792, Value a2_18793, Box* c2_17118) { Globals& G = *now_; 
(void)({ Value t35925 = c2_17118->v; ({ const Value t35924 = ({ const Value t35923[] = {G.WHITE8_1386, a2_18793}; call(G.css_1312, undefined, t35923, uint32_t(2)); }); set(t35925, NM(131), t35924, SITE(23063)); t35924; }); });
(void)({ const double t35926 = 1.2; set(c2_17118->v, NM(135), Value(t35926), SITE(23064)); t35926; });
(void)({ const Value t35927 = c2_17118->v; invoke(t35927, NM(132), SITE(23065), nullptr, uint32_t(0)); });
(void)({ const Value t35928 = c2_17118->v; ({ const Value t35929[] = {Value((x_18791 - 4.0)), Value((num(y_18792) - 2.0))}; invoke(t35928, NM(139), SITE(23066), t35929, uint32_t(2)); }); });
(void)({ const Value t35930 = c2_17118->v; ({ const Value t35931[] = {Value((x_18791 + 4.0)), Value((num(y_18792) - 2.0))}; invoke(t35930, NM(138), SITE(23067), t35931, uint32_t(2)); }); });
(void)({ const Value t35932 = c2_17118->v; ({ const Value t35933[] = {Value((x_18791 - 6.0)), add(y_18792, Value(1.4))}; invoke(t35932, NM(139), SITE(23068), t35933, uint32_t(2)); }); });
(void)({ const Value t35934 = c2_17118->v; ({ const Value t35935[] = {Value((x_18791 + 6.0)), add(y_18792, Value(1.4))}; invoke(t35934, NM(138), SITE(23069), t35935, uint32_t(2)); }); });
(void)({ const Value t35936 = c2_17118->v; ({ const Value t35937[] = {Value((x_18791 - 2.4)), Value((num(y_18792) - 2.0))}; invoke(t35936, NM(139), SITE(23070), t35937, uint32_t(2)); }); });
(void)({ const Value t35938 = c2_17118->v; ({ const Value t35939[] = {Value((x_18791 - 4.4)), add(y_18792, Value(5.0))}; invoke(t35938, NM(138), SITE(23071), t35939, uint32_t(2)); }); });
(void)({ const Value t35940 = c2_17118->v; ({ const Value t35941[] = {Value((x_18791 + 2.4)), Value((num(y_18792) - 2.0))}; invoke(t35940, NM(139), SITE(23072), t35941, uint32_t(2)); }); });
(void)({ const Value t35942 = c2_17118->v; ({ const Value t35943[] = {Value((x_18791 + 4.4)), add(y_18792, Value(5.0))}; invoke(t35942, NM(138), SITE(23073), t35943, uint32_t(2)); }); });
(void)({ const Value t35944 = c2_17118->v; invoke(t35944, NM(136), SITE(23074), nullptr, uint32_t(0)); });
return undefined;
}
// wash2 57114
Value f2283(Value K_20081, Value Y_20082, Value i0_20083, Value N8_20084, Value x02_20085, Value dx_20086, Value SP_20087) { Globals& G = *now_; 
const Value t38339 = K_20081; needObject(t38339); Value c2_20088 = get(t38339, NM(99), SITE(24664)); Value css11_20089 = get(t38339, NM(188), SITE(24665)); Value mixc12_20090 = get(t38339, NM(189), SITE(24666)); Value L2_20091 = get(t38339, NM(190), SITE(24667)); Value busy3_20092 = ({ const Value t38340 = get(K_20081, NM(173), SITE(24668)); ({ const Value t38341[] = {Value(function(w2284, "", 1, {}, 2))}; invoke(t38340, NM(4), SITE(24669), t38341, uint32_t(1)); }); }); Value sd_20094 = get(get(K_20081, NM(90), SITE(24670)), NM(72), SITE(24671)); double z_20095 = 62.0; double m3_20096 = ({ Value t38342 = get(K_20081, NM(154), SITE(24672)); (num(t38342) / num(add(Value(z_20095), get(K_20081, NM(249), SITE(24673))))); }); Value wet6_20097 = ({ const Value t38343[] = {get(get(K_20081, NM(91), SITE(24674)), NM(463), SITE(24675)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t38343, uint32_t(3)); }); Value top2_20098 = Value(array()); Value low9_20099 = Value(array());
{ double i_20116 = 0.0;
for (; less(Value(i_20116), N8_20084, 0); (i_20116 = (i_20116 + 1.0))) {
{
double X_20117 = (num(add(i0_20083, Value(i_20116))) * num(dx_20086)); double on13_20118 = ({ Value t38347 = ({ const Value t38345[] = {({ const Value t38346[] = {sd_20094, Value(1810.0), Value((X_20117 / 900.0))}; call(G.noise_30, undefined, t38346, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_28, undefined, t38345, uint32_t(3)); }); (num(t38347) * num(f2285(X_20117, busy3_20092))); });
if ((on13_20118 < 0.05)) {
{
(void)f2287(top2_20098, c2_20088, low9_20099, css11_20089, K_20081, z_20095, L2_20091, mixc12_20090, wet6_20097, sd_20094, m3_20096);
continue;
}
}
Value x_20119 = add(x02_20085, Value((i_20116 * num(SP_20087)))); Value y_20120 = ({ Value t38349 = element(Y_20082, i_20116); add(t38349, Value(((1.4 + (1.3 * num(({ const Value t38348[] = {sd_20094, Value(1811.0), Value((X_20117 / 46.0))}; call(G.noise_30, undefined, t38348, uint32_t(3)); })))) * m3_20096))); }); double w_20121 = ((((2.2 + (1.2 * num(({ const Value t38350[] = {sd_20094, Value(1813.0), Value((X_20117 / 31.0))}; call(G.noise_30, undefined, t38350, uint32_t(3)); })))) * m3_20096) * 0.62) * on13_20118);
(void)({ const Value t38351 = top2_20098; ({ const Value t38352[] = {listed({x_20119, y_20120, Value(X_20117), Value(on13_20118)})}; invoke(t38351, NM(5), SITE(24676), t38352, uint32_t(1)); }); });
(void)({ const Value t38353 = low9_20099; ({ const Value t38354[] = {listed({x_20119, add(add(y_20120, Value(w_20121)), Value(((0.5 * m3_20096) * on13_20118)))})}; invoke(t38353, NM(5), SITE(24677), t38354, uint32_t(1)); }); });
}
} }
(void)f2287(top2_20098, c2_20088, low9_20099, css11_20089, K_20081, z_20095, L2_20091, mixc12_20090, wet6_20097, sd_20094, m3_20096);
return undefined;
}
// h4 58132
Value f2294(double n3_20152, Value sd_20146, double b_20147) { Globals& G = *now_; 
return ({ const Value t38497[] = {sd_20146, Value(1902.0), Value(((b_20147 * 40.0) + n3_20152))}; call(G.hash_29, undefined, t38497, uint32_t(3)); });
}
// function 58232
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20187 = c.fn->held_()[0]; const Value P14_20188 = c.fn->held_()[1]; const double a2_20239 = num(c.fn->held_()[2]); const double H5_20235 = num(c.fn->held_()[3]); const double i_20191 = num(c.fn->held_()[4]); const Value on13_20240 = c.fn->held_()[5];  Value q2_20242 = c[0]; Value e_20243 = c[1]; 
return ({ const Value t38805[] = {K_20187, P14_20188, q2_20242, Value((a2_20239 + 0.57)), Value(((H5_20235 - 0.75) - (num(e_20243) * 0.9))), Value(0.86), ({ Value t38806 = G.NEON2_1566; element(t38806, element(G.COLS2_1598, (truthy(double(i32(i_20191) & i32(3.0))) ? double(i32((Jmod(i_20191, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_20240}; call(G.neonText_1572, undefined, t38805, uint32_t(8)); });
}
// rocks 59776
Value f2391(Value K_20789, Value n3_20790, Value z_20791, Value i0_20792, Value N8_20793, Value x02_20794, Value dx_20795, Value SP_20796, Value Y_20797) { Globals& G = *now_; 
Value deep4_20798 = ({ const Value t39861 = get(({ Value t39859 = get(K_20789, NM(344), SITE(25545)); element(t39859, get(K_20789, NM(345), SITE(25546))); }), NM(1496), SITE(25547)); truthy(t39861) ? t39861 : get(({ Value t39860 = get(K_20789, NM(344), SITE(25548)); element(t39860, get(K_20789, NM(347), SITE(25549))); }), NM(1496), SITE(25550)); });
if (((!truthy(deep4_20798) || less(z_20791, Value(150.0), 0)) || less(z_20791, Value(20000.0), 1))) {
return undefined;
}
const Value t39862 = K_20789; needObject(t39862); Value c2_20799 = get(t39862, NM(99), SITE(25551)); Value css11_20800 = get(t39862, NM(188), SITE(25552)); Value mixc12_20801 = get(t39862, NM(189), SITE(25553)); Value L2_20802 = get(t39862, NM(190), SITE(25554)); Value world_20803 = get(t39862, NM(90), SITE(25555)); Value tone3_20804 = get(t39862, NM(248), SITE(25556)); Value sd_20805 = get(world_20803, NM(72), SITE(25557)); double m3_20806 = ({ Value t39863 = get(K_20789, NM(154), SITE(25558)); (num(t39863) / num(add(z_20791, get(K_20789, NM(249), SITE(25559))))); }); Value on13_20807 = ({ const Value t39864[] = {K_20789, TX(1797)}; call(G.share2_1699, undefined, t39864, uint32_t(2)); }); double st4_20808 = Jmax(1.0, Jround((3.0 / num(SP_20796)))); bool rim4_20809 = equal(deep4_20798, TX(1798)); Value D9_20810 = ({ const Value t39865[] = {z_20791}; call(G.dip_1695, undefined, t39865, uint32_t(1)); }); double sh2_20811 = (rim4_20809 ? 0.0 : 0.0);

double a2_20813 = (-1.0);
{ double i_20882 = 0.0;
for (; less(Value(i_20882), N8_20793, 2); (i_20882 = (i_20882 + 1.0))) {
{
bool q2_20883 = (less(Value(i_20882), N8_20793, 0) && f2399(i_20882, i0_20792, dx_20795, Y_20797, K_20789, on13_20807, rim4_20809, z_20791, sd_20805));
if ((q2_20883 && (a2_20813 < 0.0))) {
(void)(a2_20813 = i_20882);
}
if ((q2_20883 || (a2_20813 < 0.0))) {
continue;
}
double b_20884 = (i_20882 - 1.0);
if (((b_20884 - a2_20813) > 2.0)) {
(void)f2392(a2_20813, b_20884, K_20789, D9_20810, sh2_20811, z_20791, m3_20806, sd_20805, i0_20792, dx_20795, on13_20807, css11_20800, c2_20799, x02_20794, SP_20796, Y_20797, st4_20808, tone3_20804, L2_20802, mixc12_20801, n3_20790);
}
(void)(a2_20813 = (-1.0));
}
} }
return undefined;
}
// function 63614
Value w2418(const Call& c) { Globals& G = *now_; (void)c;   const Value X_20994 = c.fn->held_()[0]; const Value r_20992 = c.fn->held_()[1];  Value K3_21019 = c[0]; 
return ({ const Value t40396[] = {K3_21019, made(SHAPE(410), {X_20994}), Value(58.4), ({ Arr* t40397 = array(2); t40397->push(listed({Value((3.0 + (5.0 * num(({ const Value t40398[] = {Value(10.0)}; call(r_20992, undefined, t40398, uint32_t(1)); }))))), TX(1816), ({ Value t40400 = listed({TX(1817), TX(1818), TX(1819)}); element(t40400, double(i32((num(({ const Value t40399[] = {Value(11.0)}; call(r_20992, undefined, t40399, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t40397, (less(({ const Value t40404[] = {Value(12.0)}; call(r_20992, undefined, t40404, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t40401[] = {Value(13.0)}; call(r_20992, undefined, t40401, uint32_t(1)); }))))), TX(1267), ({ Value t40403 = listed({TX(1820), TX(1821), TX(1822)}); element(t40403, double(i32((num(({ const Value t40402[] = {Value(14.0)}; call(r_20992, undefined, t40402, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t40397}; })}; call(G.cars3_1763, undefined, t40396, uint32_t(4)); });
}
// h4 63769
double f2437(Value X_21140, Value K_21117) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t40658[] = {get(get(K_21117, NM(90), SITE(26071)), NM(72), SITE(26072)), Value(1931.0), Value((num(X_21140) / 300.0))}; call(G.noise_30, undefined, t40658, uint32_t(3)); }))));
}
// door4 66090
Value f2480(double a2_21412, Value P14_21389, Value mat5_21391, Value col_21395) { 
return ({ const Value t41298 = P14_21389; ({ const Value t41299[] = {Value(a2_21412), Value(0.0), Value(1.0), Value(2.1), ({ const Value t41300[] = {(f2477(col_21395) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_21391, undefined, t41300, uint32_t(1)); })}; invoke(t41298, NM(204), SITE(26420), t41299, uint32_t(5)); }); });
}
// function 66170
Value w2494(const Call& c) { (void)c;     Value q2_21494 = c[0]; 
return Value((truthy(get(q2_21494, NM(394), SITE(26540))) ? 1.0 : 0.0));
}
// stallRow 66709
Value f2527(Value K_21836, Value o_21837) { Globals& G = *now_; 
const Value t42023 = K_21836; needObject(t42023); Value world_21838 = get(t42023, NM(90), SITE(26930)); Value box10_21839 = get(t42023, NM(204), SITE(26931)); Value right_21840 = get(t42023, NM(264), SITE(26932)); Value PX_21841 = get(t42023, NM(260), SITE(26933)); Value around_21842 = get(t42023, NM(173), SITE(26934)); Value z_21843 = ({ const Value t42024 = get(o_21837, NM(74), SITE(26935)); truthy(t42024) ? t42024 : Value(47.0); }); double m3_21844 = ({ Value t42025 = get(K_21836, NM(154), SITE(26936)); (num(t42025) / num(add(z_21843, get(K_21836, NM(249), SITE(26937))))); }); Value G14_21845 = ({ const Value t42026 = get(o_21837, NM(398), SITE(26938)); truthy(t42026) ? t42026 : Value(5.4); }); Value sd_21846 = ({ const Value t42027 = get(o_21837, NM(72), SITE(26939)); truthy(t42027) ? t42027 : Value(2700.0); }); Value xl_21847 = ({ const Value t42028[] = {get(K_21836, NM(81), SITE(26940)), z_21843}; call(PX_21841, undefined, t42028, uint32_t(2)); }); double a2_21848 = (std::floor((({ Value t42029 = get(K_21836, NM(81), SITE(26941)); (num(t42029) - ((num(xl_21847) - num(get(box10_21839, NM(0), SITE(26942)))) / m3_21844)); }) / num(G14_21845))) - 1.0); double b_21849 = (std::ceil((num(({ Value t42030 = get(K_21836, NM(81), SITE(26943)); add(t42030, Value(((num(right_21840) - num(xl_21847)) / m3_21844))); })) / num(G14_21845))) + 1.0);
(void)({ const double t42031 = 0.9; set(get(K_21836, NM(99), SITE(26944)), NM(135), Value(t42031), SITE(26945)); t42031; });
(void)({ const Value t42032 = TX(70); set(get(K_21836, NM(99), SITE(26946)), NM(129), t42032, SITE(26947)); t42032; });
{ double i_21850 = a2_21848;
for (; (i_21850 <= b_21849); (i_21850 = (i_21850 + 1.0))) {
{
double X_21851 = (({ double t42035 = (i_21850 + 0.5); (t42035 + (0.24 * (num(({ const Value t42034[] = {get(world_21838, NM(72), SITE(26948)), sd_21846, Value(i_21850)}; call(G.hash_29, undefined, t42034, uint32_t(3)); })) - 0.5))); }) * num(G14_21845)); Value t_21852 = ({ const Value t42036 = around_21842; ({ const Value t42037[] = {Value(function(w2528, "", 1, {Value(X_21851)}, 2))}; invoke(t42036, NM(326), SITE(26949), t42037, uint32_t(1)); }); });
if (!truthy(t_21852)) {
continue;
}
Value kinds3_21853 = ({ const Value t42038 = o_21837; ({ const Value t42039[] = {({ Value t42042 = get(K_21836, NM(344), SITE(26950)); element(t42042, get(({ const Value t42040 = world_21838; ({ const Value t42041[] = {Value(X_21851)}; invoke(t42040, NM(64), SITE(26951), t42041, uint32_t(1)); }); }), NM(67), SITE(26952))); })}; invoke(t42038, NM(1510), SITE(26953), t42039, uint32_t(1)); }); });
if (!truthy(kinds3_21853)) {
continue;
}
Value crowd4_21854 = ({ const Value t42043[] = {({ const Value t42044[] = {get(world_21838, NM(72), SITE(26954)), add(sd_21846, Value(1.0)), Value((X_21851 / 210.0))}; call(G.noise_30, undefined, t42044, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_28, undefined, t42043, uint32_t(3)); });
if (truthy(({ const bool t42056 = (({ Value t42051 = ({ const Value t42045[] = {get(world_21838, NM(72), SITE(26955)), add(sd_21846, Value(2.0)), Value(i_21850)}; call(G.hash_29, undefined, t42045, uint32_t(3)); }); less(t42051, Value(({ Value t42050 = ({ const Value t42046 = get(o_21837, NM(445), SITE(26956)); !t42046.none() ? t42046 : Value(0.86); }); (num(t42050) * num(({ Value t42049 = ({ const Value t42047 = get(o_21837, NM(1511), SITE(26957)); !t42047.none() ? t42047 : Value(0.22); }); add(t42049, Value(((1.0 - num(({ const Value t42048 = get(o_21837, NM(1511), SITE(26958)); !t42048.none() ? t42048 : Value(0.22); }))) * num(crowd4_21854)))); }))); })), 1); }) || !truthy(({ const Value t42052 = K_21836; ({ const Value t42053[] = {Value(X_21851), Value(((num(G14_21845) * 0.6) + 9.0))}; invoke(t42052, NM(269), SITE(26959), t42053, uint32_t(2)); }); }))); t42056 ? Value(t42056) : ({ const Value t42054 = around_21842; ({ const Value t42055[] = {Value(function(w2529, "", 1, {Value(X_21851), o_21837, G14_21845}, 2))}; invoke(t42054, NM(8), SITE(26960), t42055, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_21855 = lengthOf(kinds3_21853, SITE(26961)); double R3_21856 = std::floor((i_21850 / num(n3_21855))); double e_21857 = Jmod(num(add(Value(Jmod(i_21850, num(n3_21855))), n3_21855)), num(n3_21855)); double off3_21858 = double(i32((num(({ const Value t42057[] = {get(world_21838, NM(72), SITE(26962)), add(sd_21846, Value(3.0)), Value(R3_21856)}; call(G.hash_29, undefined, t42057, uint32_t(3)); })) * num(n3_21855))) | i32(0.0)); Value step3_21859 = ({ const Value t42058 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t42059[] = {Value(function(w2530, "", 1, {n3_21855}, 2))}; invoke(t42058, NM(326), SITE(26963), t42059, uint32_t(1)); }); }); Value name_21860 = element(kinds3_21853, Jmod(((e_21857 * num(step3_21859)) + off3_21858), num(n3_21855))); Value S37_21861 = ({ double t42060 = double(i32(num(add(Value((i_21850 * 7.0)), sd_21846))) & i32(65535.0)); f2511(K_21836, Value(X_21851), z_21843, t42060, made(SHAPE(421), {get(o_21837, NM(96), SITE(26964)), get(o_21837, NM(356), SITE(26965))})); });
(void)({ const Value t42061 = get(o_21837, NM(271), SITE(26966)); const Value t42062 = element(t42061, name_21860); ({ const Value t42063[] = {S37_21861}; call(t42062, t42061, t42063, uint32_t(1)); }); });
if (less(({ const Value t42064 = S37_21861; ({ const Value t42065[] = {Value(77.0)}; invoke(t42064, NM(97), SITE(26967), t42065, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t42066 = S37_21861; ({ const Value t42067[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t42066, NM(1509), SITE(26968), t42067, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 67835
Value w2578(const Call& c) { (void)c;   const Value c2_22109 = c.fn->held_()[0];  Value p_22172 = c[0]; Value i_22173 = c[1]; 
return ({ const Value t42697 = c2_22109; const Value t42698 = element(t42697, (truthy(i_22173) ? TX(87) : TX(88))); ({ const Value t42699[] = {element(p_22172, 0.0), element(p_22172, 1.0)}; call(t42698, t42697, t42699, uint32_t(2)); }); });
}
// oldbridge 76039
Value f2745(Value K_23695) { Globals& G = *now_; 
const Value t46021 = K_23695; needObject(t46021); Value c2_23696 = get(t46021, NM(99), SITE(29186)); Value css11_23697 = get(t46021, NM(188), SITE(29187)); Value mixc12_23698 = get(t46021, NM(189), SITE(29188)); Value L2_23699 = get(t46021, NM(190), SITE(29189)); Value PX_23700 = get(t46021, NM(260), SITE(29190)); Value PY_23701 = get(t46021, NM(261), SITE(29191)); Value f3_23702 = get(t46021, NM(154), SITE(29192)); Value dz_23703 = get(t46021, NM(249), SITE(29193)); Value box10_23704 = get(t46021, NM(204), SITE(29194)); Value right_23705 = get(t46021, NM(264), SITE(29195)); double z_23706 = 104.0; double m3_23707 = (num(f3_23702) / num(add(Value(z_23706), dz_23703))); double deck3_23708 = 4.6; double G14_23709 = 13.0; Value near__23710 = ({ const Value t46022 = get(K_23695, NM(173), SITE(29196)); ({ const Value t46023[] = {Value(function(w2746, "", 1, {}, 2))}; invoke(t46022, NM(4), SITE(29197), t46023, uint32_t(1)); }); });
if (!truthy(lengthOf(near__23710, SITE(29198)))) {
return undefined;
}
for (Walk t46024(near__23710); t46024.next();) { Value b_23712 = t46024.now();
{
double a0_23713 = ({ Value t46028 = add(get(b_23712, NM(81), SITE(29199)), Value(40.0)); Jmax(num(t46028), (num(({ Value t46027 = get(K_23695, NM(81), SITE(29200)); add(t46027, Value((({ Value t46026 = get(box10_23704, NM(0), SITE(29201)); (num(t46026) - num(({ const Value t46025[] = {get(K_23695, NM(81), SITE(29202)), Value(z_23706)}; call(PX_23700, undefined, t46025, uint32_t(2)); }))); }) / m3_23707))); })) - 20.0)); }); double b0_23714 = ({ double t46031 = (num(get(b_23712, NM(82), SITE(29203))) - 40.0); Jmin(t46031, num(add(({ Value t46030 = get(K_23695, NM(81), SITE(29204)); add(t46030, Value(((num(right_23705) - num(({ const Value t46029[] = {get(K_23695, NM(81), SITE(29205)), Value(z_23706)}; call(PX_23700, undefined, t46029, uint32_t(2)); }))) / m3_23707))); }), Value(20.0)))); });
if ((b0_23714 <= a0_23713)) {
continue;
}
Value gone2_23715 = ({ Value t46034 = get(b_23712, NM(81), SITE(29206)); add(t46034, Value(({ Value t46033 = get(b_23712, NM(11), SITE(29207)); (num(t46033) * (0.38 + (0.24 * num(({ const Value t46032[] = {Value(double(i32(num(get(b_23712, NM(81), SITE(29208)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t46032, uint32_t(2)); }))))); }))); }); Value col_23717 = ({ const Value t46035 = K_23695; ({ const Value t46036[] = {Value(z_23706), ({ const Value t46037 = L2_23699; ({ const Value t46038[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t46037, NM(229), SITE(29209), t46038, uint32_t(1)); }); })}; invoke(t46035, NM(248), SITE(29210), t46036, uint32_t(2)); }); }); Value y_23718 = ({ const Value t46039[] = {Value(deck3_23708), Value(z_23706)}; call(PY_23701, undefined, t46039, uint32_t(2)); }); Value y02_23719 = ({ const Value t46040[] = {Value(0.0), Value(z_23706)}; call(PY_23701, undefined, t46040, uint32_t(2)); });
(void)({ const Value t46041 = c2_23696; invoke(t46041, NM(132), SITE(29211), nullptr, uint32_t(0)); });
{ double i_23721 = std::floor((a0_23713 / G14_23709));
for (; (i_23721 <= (b0_23714 / G14_23709)); (i_23721 = (i_23721 + 1.0))) {
{
double X_23722 = (i_23721 * G14_23709);
if ((less(Value(X_23722), add(get(b_23712, NM(81), SITE(29212)), Value(40.0)), 0) || (X_23722 > (num(get(b_23712, NM(82), SITE(29213))) - 40.0)))) {
continue;
}
Value x_23723 = ({ const Value t46043[] = {Value(X_23722), Value(z_23706)}; call(PX_23700, undefined, t46043, uint32_t(2)); }); double w_23724 = (1.5 * m3_23707);
if (!f2747(X_23722, gone2_23715, G14_23709)) {
(void)({ const Value t46044 = c2_23696; ({ const Value t46045[] = {Value((num(x_23723) - (w_23724 / 2.0))), add(y_23718, Value((0.9 * m3_23707))), Value(w_23724), Value(((num(y02_23719) - num(y_23718)) - (0.9 * m3_23707)))}; invoke(t46044, NM(227), SITE(29214), t46045, uint32_t(4)); }); });
} else {
(void)({ const Value t46046 = c2_23696; ({ const Value t46047[] = {Value((num(x_23723) - (w_23724 / 2.0))), add(y_23718, Value((2.6 * m3_23707))), Value(w_23724), Value(((num(y02_23719) - num(y_23718)) - (2.6 * m3_23707)))}; invoke(t46046, NM(227), SITE(29215), t46047, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t46050 = ({ const Value t46048[] = {({ const Value t46049[] = {col_23717, G.BLACK13_2144, Value(0.22)}; call(mixc12_23698, undefined, t46049, uint32_t(3)); })}; call(css11_23697, undefined, t46048, uint32_t(1)); }); set(c2_23696, NM(49), t46050, SITE(29216)); t46050; });
(void)({ const Value t46051 = c2_23696; invoke(t46051, NM(134), SITE(29217), nullptr, uint32_t(0)); });
(void)({ const Value t46053 = ({ const Value t46052[] = {get(K_23695, NM(195), SITE(29218)), Value(0.5)}; call(css11_23697, undefined, t46052, uint32_t(2)); }); set(c2_23696, NM(131), t46053, SITE(29219)); t46053; });
(void)({ const double t46054 = 0.8; set(c2_23696, NM(135), Value(t46054), SITE(29220)); t46054; });
(void)({ const Value t46055 = c2_23696; invoke(t46055, NM(136), SITE(29221), nullptr, uint32_t(0)); });
(void)({ const Value t46056 = c2_23696; invoke(t46056, NM(132), SITE(29222), nullptr, uint32_t(0)); });
for (Walk t46057(listed({listed({Value(a0_23713), Value(Jmin(b0_23714, (num(gone2_23715) - (G14_23709 * 1.5))))}), listed({Value(Jmax(a0_23713, num(add(gone2_23715, Value((G14_23709 * 1.5)))))), Value(b0_23714)})})); t46057.next();) { const Value t46058 = listOf(t46057.now()); Value p_23725 = element(t46058, 0.0); Value q2_23726 = element(t46058, 1.0);
if (less(q2_23726, p_23725, 1)) {
(void)({ const Value t46059 = c2_23696; ({ const Value t46060[] = {({ const Value t46061[] = {p_23725, Value(z_23706)}; call(PX_23700, undefined, t46061, uint32_t(2)); }), y_23718, Value(((num(q2_23726) - num(p_23725)) * m3_23707)), Value((1.0 * m3_23707))}; invoke(t46059, NM(227), SITE(29223), t46060, uint32_t(4)); }); });
}
}
(void)({ const Value t46063 = ({ const Value t46062[] = {col_23717}; call(css11_23697, undefined, t46062, uint32_t(1)); }); set(c2_23696, NM(49), t46063, SITE(29224)); t46063; });
(void)({ const Value t46064 = c2_23696; invoke(t46064, NM(134), SITE(29225), nullptr, uint32_t(0)); });
(void)({ const Value t46065 = c2_23696; invoke(t46065, NM(136), SITE(29226), nullptr, uint32_t(0)); });
(void)({ const Value t46066 = c2_23696; invoke(t46066, NM(132), SITE(29227), nullptr, uint32_t(0)); });
{ double i_23727 = std::floor((a0_23713 / 6.5));
for (; (i_23727 <= (b0_23714 / 6.5)); (i_23727 = (i_23727 + 1.0))) {
{
double X_23728 = (i_23727 * 6.5);
if ((((f2747(X_23728, gone2_23715, G14_23709) || f2747((X_23728 + 6.5), gone2_23715, G14_23709)) || less(Value(X_23728), add(get(b_23712, NM(81), SITE(29228)), Value(40.0)), 0)) || (X_23728 > (num(get(b_23712, NM(82), SITE(29229))) - 46.0)))) {
continue;
}
Value x_23729 = ({ const Value t46068[] = {Value(X_23728), Value(z_23706)}; call(PX_23700, undefined, t46068, uint32_t(2)); }); Value x2_23730 = ({ const Value t46069[] = {Value((X_23728 + 6.5)), Value(z_23706)}; call(PX_23700, undefined, t46069, uint32_t(2)); });
(void)({ const Value t46070 = c2_23696; ({ const Value t46071[] = {x_23729, y_23718}; invoke(t46070, NM(139), SITE(29230), t46071, uint32_t(2)); }); });
(void)({ const Value t46072 = c2_23696; ({ const Value t46073[] = {x_23729, Value((num(y_23718) - (1.1 * m3_23707)))}; invoke(t46072, NM(138), SITE(29231), t46073, uint32_t(2)); }); });
(void)({ const Value t46074 = c2_23696; ({ const Value t46075[] = {x_23729, Value((num(y_23718) - (1.0 * m3_23707)))}; invoke(t46074, NM(139), SITE(29232), t46075, uint32_t(2)); }); });
(void)({ const Value t46076 = c2_23696; ({ const Value t46077[] = {x2_23730, Value((num(y_23718) - (1.0 * m3_23707)))}; invoke(t46076, NM(138), SITE(29233), t46077, uint32_t(2)); }); });
(void)({ const Value t46078 = c2_23696; ({ const Value t46079[] = {x_23729, Value((num(y_23718) - (0.55 * m3_23707)))}; invoke(t46078, NM(139), SITE(29234), t46079, uint32_t(2)); }); });
(void)({ const Value t46080 = c2_23696; ({ const Value t46081[] = {x2_23730, Value((num(y_23718) - (0.55 * m3_23707)))}; invoke(t46080, NM(138), SITE(29235), t46081, uint32_t(2)); }); });
}
} }
(void)({ const Value t46086 = ({ const Value t46082[] = {({ const Value t46083[] = {({ const Value t46084 = L2_23699; ({ const Value t46085[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t46084, NM(229), SITE(29236), t46085, uint32_t(1)); }); }), get(L2_23699, NM(195), SITE(29237)), Value(0.3)}; call(mixc12_23698, undefined, t46083, uint32_t(3)); }), Value(0.75)}; call(css11_23697, undefined, t46082, uint32_t(2)); }); set(c2_23696, NM(131), t46086, SITE(29238)); t46086; });
(void)({ const double t46087 = 0.9; set(c2_23696, NM(135), Value(t46087), SITE(29239)); t46087; });
(void)({ const Value t46088 = c2_23696; invoke(t46088, NM(136), SITE(29240), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dress2 77772
Value f2766(Value K_23956, Value o_23957, Value z_23958, Value H5_23959) { Globals& G = *now_; 
if ((f2252(K_23956, o_23957, z_23958, H5_23959) || !truthy(({ const Value t46515 = G.DRESSED2_2201; ({ const Value t46516[] = {get(o_23957, NM(107), SITE(29534))}; invoke(t46515, NM(10), SITE(29535), t46516, uint32_t(1)); }); })))) {
return undefined;
}
const Value t46517 = K_23956; needObject(t46517); Value L2_23960 = get(t46517, NM(190), SITE(29536)); double id_23961 = std::fabs(num(({ const Value t46518 = get(o_23957, NM(1), SITE(29537)); truthy(t46518) ? t46518 : Value(0.0); })));
if (equal(get(o_23957, NM(107), SITE(29538)), TX(1908))) {
(void)f2767(1.0, Value(function(w2770, "", 3, {Value(id_23961)}, 2)), K_23956, o_23957, z_23958, H5_23959);
} else {
if (equal(get(o_23957, NM(107), SITE(29539)), TX(1909))) {
(void)f2767(1.0, Value(function(w2771, "", 3, {}, 2)), K_23956, o_23957, z_23958, H5_23959);
} else {
(void)f2767(0.0, Value(function(w2772, "", 3, {o_23957, Value(id_23961), L2_23960, z_23958, K_23956}, 2)), K_23956, o_23957, z_23958, H5_23959);
}
}
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3])); }
// function 83779
Value w2939(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_25330 = c.fn->held_()[0]; const double z_25357 = num(c.fn->held_()[1]); const Value thing2_25332 = c.fn->held_()[2]; const bool rock2_25329 = truthy(c.fn->held_()[3]); const Value Q_25321 = c.fn->held_()[4]; const Value K_25320 = c.fn->held_()[5]; const Value busy3_25327 = c.fn->held_()[6]; const Value time_25325 = c.fn->held_()[7];  Value i_25358 = c[0]; Value r_25359 = c[1]; 
double X_25360 = (num(add(i_25358, Value(0.5))) * 15.0);
if (!f2934(Value(X_25360), Value(z_25357), Value(10.0), K_25320, Q_25321)) {
return undefined;
}
if (less(({ const Value t49760[] = {Value(0.0)}; call(r_25359, undefined, t49760, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t49761(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t49761.next();) { Value e_25364 = t49761.now();
(void)({ Value t49765 = add(Value(X_25360), e_25364); Value t49766 = add(Value((z_25357 - 1.0)), ({ const Value t49762[] = {Value(double(i32(num(add(e_25364, Value(9.0)))) | i32(0.0)))}; call(r_25359, undefined, t49762, uint32_t(1)); })); double t49767 = double(i32((5.0 + (2.0 * num(({ const Value t49763[] = {Value(2.0)}; call(r_25359, undefined, t49763, uint32_t(1)); }))))) | i32(0.0)); double t49768 = double(i32((7.0 + (3.0 * num(({ const Value t49764[] = {Value(3.0)}; call(r_25359, undefined, t49764, uint32_t(1)); }))))) | i32(0.0)); double t49769 = double(i32(double(i32(num(add(Value((num(i_25358) * 7.0)), e_25364))) | i32(0.0))) & i32(15.0)); f2937(TX(243), t49765, t49766, Value(t49767), Value(t49768), Value(t49769), get(G.TOWER2_2374, NM(221), SITE(31486)), seen2_25330, K_25320, Q_25321); });
}
return undefined;
}
}
double h4_25361 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t49770[] = {Value(1.0)}; call(r_25359, undefined, t49770, uint32_t(1)); })), 1.4) * (rock2_25329 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_25362 = std::floor((100000.0 * num(({ const Value t49771[] = {Value(4.0)}; call(r_25359, undefined, t49771, uint32_t(1)); }))));
Value own8_25363 = ({ const bool t49775 = less(({ const Value t49772[] = {Value(5.0)}; call(r_25359, undefined, t49772, uint32_t(1)); }), Value(0.74), 0); !t49775 ? Value(t49775) : ({ const Value t49773[] = {get(Q_25321, NM(1160), SITE(31487)), ({ const Value t49774[] = {Value(6.0)}; call(r_25359, undefined, t49774, uint32_t(1)); })}; call(G.frontOf_2396, undefined, t49773, uint32_t(2)); }); });
if (truthy(own8_25363)) {
{
if (({ Value t49778 = ({ const Value t49776 = Q_25321; ({ const Value t49777[] = {Value(X_25360), Value(z_25357)}; invoke(t49776, NM(1560), SITE(31488), t49777, uint32_t(2)); }); }); less(t49778, add(get(own8_25363, NM(155), SITE(31489)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t49779[] = {K_25320, glue({TX(1982), get(Q_25321, NM(1), SITE(31490)), get(Q_25321, NM(1160), SITE(31491)), TX(470), i_25358}), Value(15.6), Value((-0.3)), Value(({ Value t49782 = ({ Value t49780 = get(own8_25363, NM(155), SITE(31492)); add(t49780, get(own8_25363, NM(38), SITE(31493))); }); Jmin(num(t49782), num(({ const Value t49781[] = {K_25320, Value(z_25357)}; call(G.up2_2427, undefined, t49781, uint32_t(2)); }))); })), ({ const Value t49783 = K_25320; ({ const Value t49784[] = {Value(X_25360), Value(z_25357)}; invoke(t49783, NM(260), SITE(31494), t49784, uint32_t(2)); }); }), ({ const Value t49785 = K_25320; ({ const Value t49786[] = {add(({ const Value t49787 = Q_25321; ({ const Value t49788[] = {Value(X_25360)}; invoke(t49787, NM(336), SITE(31495), t49788, uint32_t(1)); }); }), Value(0.3)), Value(z_25357)}; invoke(t49785, NM(261), SITE(31496), t49786, uint32_t(2)); }); }), Value(({ Value t49789 = get(K_25320, NM(154), SITE(31497)); (num(t49789) / num(add(Value(z_25357), get(K_25320, NM(249), SITE(31498))))); })), Value(function(w2940, "", 1, {Q_25321, own8_25363, Value(sd_25362), i_25358}, 2))}; call(G.lay_5644, undefined, t49779, uint32_t(9)); });
}
} else {
if (less(({ const Value t49790 = Q_25321; ({ const Value t49791[] = {Value(X_25360), Value(z_25357)}; invoke(t49790, NM(1560), SITE(31499), t49791, uint32_t(2)); }); }), Value(h4_25361), 0)) {
return undefined;
} else {
(void)({ const Value t49792[] = {K_25320, glue({TX(1982), get(Q_25321, NM(1), SITE(31500)), get(Q_25321, NM(1160), SITE(31501)), TX(470), i_25358}), Value(15.6), Value((-0.3)), Value(Jmin((h4_25361 + 5.0), num(({ const Value t49793[] = {K_25320, Value(z_25357)}; call(G.up2_2427, undefined, t49793, uint32_t(2)); })))), ({ const Value t49794 = K_25320; ({ const Value t49795[] = {Value(X_25360), Value(z_25357)}; invoke(t49794, NM(260), SITE(31502), t49795, uint32_t(2)); }); }), ({ const Value t49796 = K_25320; ({ const Value t49797[] = {add(({ const Value t49798 = Q_25321; ({ const Value t49799[] = {Value(X_25360)}; invoke(t49798, NM(336), SITE(31503), t49799, uint32_t(1)); }); }), Value(0.3)), Value(z_25357)}; invoke(t49796, NM(261), SITE(31504), t49797, uint32_t(2)); }); }), Value(({ Value t49800 = get(K_25320, NM(154), SITE(31505)); (num(t49800) / num(add(Value(z_25357), get(K_25320, NM(249), SITE(31506))))); })), Value(function(w2941, "", 1, {Value(h4_25361), Value(sd_25362), Value(rock2_25329), i_25358, Q_25321}, 2))}; call(G.lay_5644, undefined, t49792, uint32_t(9)); });
}
}
if (!truthy(get(K_25320, NM(1569), SITE(31507)))) {
{
{ double e_25367 = 0.0;
for (; (e_25367 < 2.0); (e_25367 = (e_25367 + 1.0))) {
if (({ Value t49803 = ({ const Value t49802[] = {Value((10.0 + e_25367))}; call(r_25359, undefined, t49802, uint32_t(1)); }); less(t49803, Value(((0.55 * num(busy3_25327)) + 0.1)), 0); })) {
{
double T4_25368 = (14.0 + (16.0 * num(({ const Value t49804[] = {Value((12.0 + e_25367))}; call(r_25359, undefined, t49804, uint32_t(1)); })))); double u_25369 = Jmod((num(add(time_25325, Value((90.0 * num(({ const Value t49805[] = {Value((14.0 + e_25367))}; call(r_25359, undefined, t49805, uint32_t(1)); })))))) / T4_25368), 2.0); double q2_25370 = ((u_25369 < 1.0) ? u_25369 : (2.0 - u_25369)); double a2_25371 = ({ double t49808 = (num(({ const Value t49806[] = {Value(q2_25370), Value(0.1), Value(0.42)}; call(G.ease_28, undefined, t49806, uint32_t(3)); })) * 0.5); (t49808 + (num(({ const Value t49807[] = {Value(q2_25370), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t49807, uint32_t(3)); })) * 0.5)); }); double dir_25372 = ((u_25369 < 1.0) ? 1.0 : (-1.0)); bool go4_25373 = (((q2_25370 > 0.1) && (q2_25370 < 0.42)) || ((q2_25370 > 0.6) && (q2_25370 < 0.9)));
(void)({ double t49814 = (truthy(own8_25363) ? (z_25357 - 0.8) : (z_25357 + 0.4)); Value t49815 = ({ Obj* t49809 = object(5); copyInto(t49809, f2916(Value(std::floor((num(({ const Value t49810[] = {Value((16.0 + e_25367))}; call(r_25359, undefined, t49810, uint32_t(1)); })) * 1000000.0))))); t49809->put(NM(84), (go4_25373 ? ({ 0.0; undefined; }) : ({ Value t49812 = listed({TX(48), TX(45), TX(743), TX(47)}); element(t49812, double(i32((num(({ const Value t49811[] = {Value((18.0 + e_25367))}; call(r_25359, undefined, t49811, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t49809->put(NM(79), (go4_25373 ? Value((((a2_25371 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t49809->put(NM(85), Value(dir_25372)); t49809->put(NM(1), Value(({ double t49813 = (num(i_25358) * 3.0); (t49813 + e_25367); }))); Value{t49809}; }); f2919(K_25320, Value(((X_25360 - 5.0) + (7.6 * a2_25371))), Value(t49814), t49815, (truthy(own8_25363) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_25363) && (h4_25361 > 9.0)) && less(({ const Value t49816[] = {Value(20.0)}; call(r_25359, undefined, t49816, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_25374 = ({ const Value t49817[] = {Value(sd_25362), Value(14.4), Value(h4_25361)}; call(G.balconies_2436, undefined, t49817, uint32_t(3)); }); Value q2_25375 = element(l_25374, double(i32(({ Value t49819 = ({ const Value t49818[] = {Value(21.0)}; call(r_25359, undefined, t49818, uint32_t(1)); }); (num(t49819) * num(lengthOf(l_25374, SITE(31508)))); })) | i32(0.0)));
if (truthy(q2_25375)) {
{
Value x_25376 = ({ Value t49822 = add(Value(X_25360), element(q2_25375, 0.0)); add(t49822, Value(({ Value t49821 = element(q2_25375, 1.0); (num(t49821) * (0.68 + (0.24 * num(({ const Value t49820[] = {Value(22.0)}; call(r_25359, undefined, t49820, uint32_t(1)); }))))); }))); }); double m3_25377 = ({ Value t49823 = get(K_25320, NM(154), SITE(31509)); (num(t49823) / num(add(Value(z_25357), get(K_25320, NM(249), SITE(31510))))); }); Value P15_25378 = ({ const Value t49824[] = {K_25320, ({ const Value t49825 = K_25320; ({ const Value t49826[] = {x_25376, Value(z_25357)}; invoke(t49825, NM(260), SITE(31511), t49826, uint32_t(2)); }); }), ({ const Value t49827 = K_25320; ({ const Value t49828[] = {({ const Value t49829 = get(K_25320, NM(90), SITE(31512)); ({ const Value t49830[] = {x_25376}; invoke(t49829, NM(338), SITE(31513), t49830, uint32_t(1)); }); }), Value(z_25357)}; invoke(t49827, NM(261), SITE(31514), t49828, uint32_t(2)); }); }), Value(m3_25377), ({ const Value t49831 = K_25320; ({ const Value t49832[] = {get(K_25320, NM(195), SITE(31515)), Value(0.5)}; invoke(t49831, NM(188), SITE(31516), t49832, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t49824, uint32_t(5)); }); Value t_25379 = ({ const Value t49833 = K_25320; ({ const Value t49834[] = {({ const Value t49835 = K_25320; ({ const Value t49836[] = {({ const Value t49837 = get(K_25320, NM(190), SITE(31517)); ({ const Value t49838[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t49837, NM(229), SITE(31518), t49838, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_25320, NM(190), SITE(31519)), NM(179), SITE(31520))}; invoke(t49835, NM(189), SITE(31521), t49836, uint32_t(3)); }); })}; invoke(t49833, NM(188), SITE(31522), t49834, uint32_t(1)); }); });
(void)({ Value t49844 = ({ Obj* t49839 = object(4); copyInto(t49839, f2916(Value(std::floor((num(({ const Value t49840[] = {Value(23.0)}; call(r_25359, undefined, t49840, uint32_t(1)); })) * 1000000.0))))); t49839->put(NM(84), ({ Value t49842 = listed({TX(48), TX(655), TX(46), TX(45)}); element(t49842, double(i32((num(({ const Value t49841[] = {Value(24.0)}; call(r_25359, undefined, t49841, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t49839->put(NM(85), Value((less(({ const Value t49843[] = {Value(25.0)}; call(r_25359, undefined, t49843, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t49839->put(NM(1), i_25358); Value{t49839}; }); f2919(K_25320, x_25376, Value(z_25357), t49844, (num(element(q2_25375, 2.0)) - 0.13)); });
(void)({ const Value t49845 = P15_25378; ({ const Value t49846[] = {listed({listed({listed({Value((-0.5)), add(element(q2_25375, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_25375, 2.0), Value(0.65))})})}), t_25379, Value(Jmax(1.0, (0.07 * m3_25377)))}; invoke(t49845, NM(205), SITE(31523), t49846, uint32_t(3)); }); });
(void)({ const Value t49847 = P15_25378; ({ const Value t49848[] = {({ const Value t49849 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t49850[] = {Value(function(w2942, "", 1, {q2_25375}, 2))}; invoke(t49849, NM(41), SITE(31524), t49850, uint32_t(1)); }); }), t_25379, Value(Jmax(0.7, (0.03 * m3_25377)))}; invoke(t49847, NM(205), SITE(31525), t49848, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 84032
Value w2983(const Call& c) { (void)c;   const Value U2_25501 = c.fn->held_()[0]; const Value out7_25503 = c.fn->held_()[1]; const Value K_25499 = c.fn->held_()[2]; const Value Q_25500 = c.fn->held_()[3];  Value i_25507 = c[0]; Value r_25508 = c[1]; 
double X_25509 = (num(add(i_25507, Value(0.5))) * 34.0);
if (truthy(({ const Value t50124 = U2_25501; ({ const Value t50125[] = {Value(X_25509), Value(58.0), Value(14.0)}; invoke(t50124, NM(1094), SITE(31674), t50125, uint32_t(3)); }); }))) {
(void)({ const Value t50126 = out7_25503; ({ const Value t50127[] = {listed({Value(57.6), Value(function(w2984, "", 0, {K_25499, Q_25500, U2_25501, Value(X_25509), r_25508}, 2))})}; invoke(t50126, NM(5), SITE(31675), t50127, uint32_t(1)); }); });
}
return undefined;
}
// function 84900
Value w3067(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26113 = c.fn->held_()[1];  Value B8_26129 = c[0]; 
return ({ const Value t51701 = G.TOWER2_2374; ({ const Value t51702[] = {B8_26129, Value(2.0), Value(1.4), Value(f3065(6.0, i_26118, Q_26113))}; invoke(t51701, NM(1583), SITE(32638), t51702, uint32_t(4)); }); });
}
// function 85904
Value w3131(const Call& c) { (void)c;   const Value K_26634 = c.fn->held_()[0]; const Value q2_26638 = c.fn->held_()[1];   
return f3135(K_26634, q2_26638);
}
// rocket 87422
Value f3204(Value K_27179, Value P14_27180, Value x_27181, Value h4_27182, Value mat5_27183, Value o_27184) { Globals& G = *now_; if (missing(o_27184)) o_27184 = Value(object()); 
double w_27185 = (num(h4_27182) * 0.085);
(void)({ const Value t53915 = P14_27180; ({ const Value t53916[] = {listed({listed({Value((num(x_27181) - w_27185)), Value((num(h4_27182) * 0.1))}), listed({Value((num(x_27181) - w_27185)), Value((num(h4_27182) * 0.72))}), listed({Value((num(x_27181) - w_27185)), Value((num(h4_27182) * 0.93)), x_27181, h4_27182}), listed({add(x_27181, Value(w_27185)), Value((num(h4_27182) * 0.93)), add(x_27181, Value(w_27185)), Value((num(h4_27182) * 0.72))}), listed({add(x_27181, Value(w_27185)), Value((num(h4_27182) * 0.1))})}), ({ const Value t53917[] = {({ const Value t53918 = get(o_27184, NM(31), SITE(34012)); truthy(t53918) ? t53918 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_27183, undefined, t53917, uint32_t(1)); })}; invoke(t53915, NM(456), SITE(34013), t53916, uint32_t(2)); }); });
for (Walk t53919(listed({Value((-1.0)), Value(1.0)})); t53919.next();) { Value s2_27186 = t53919.now();
{
(void)({ const Value t53920 = P14_27180; ({ const Value t53921[] = {listed({listed({add(x_27181, Value((num(s2_27186) * w_27185))), Value((num(h4_27182) * 0.3))}), listed({add(x_27181, Value(((num(s2_27186) * w_27185) * 2.5))), Value((num(h4_27182) * 0.04))}), listed({add(x_27181, Value(((num(s2_27186) * w_27185) * 2.5))), Value(0.0)}), listed({add(x_27181, Value(((num(s2_27186) * w_27185) * 1.9))), Value(0.0)}), listed({add(x_27181, Value((num(s2_27186) * w_27185))), Value((num(h4_27182) * 0.12))})}), ({ const Value t53922[] = {({ const Value t53923 = get(o_27184, NM(1594), SITE(34014)); truthy(t53923) ? t53923 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27183, undefined, t53922, uint32_t(1)); })}; invoke(t53920, NM(203), SITE(34015), t53921, uint32_t(2)); }); });
(void)({ const Value t53924 = P14_27180; ({ const Value t53925[] = {listed({listed({add(x_27181, Value((num(s2_27186) * w_27185))), Value((num(h4_27182) * 0.8))}), listed({add(x_27181, Value(((num(s2_27186) * w_27185) * 1.7))), Value((num(h4_27182) * 0.72))}), listed({add(x_27181, Value((num(s2_27186) * w_27185))), Value((num(h4_27182) * 0.7))})}), ({ const Value t53926[] = {({ const Value t53927 = get(o_27184, NM(1594), SITE(34016)); truthy(t53927) ? t53927 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27183, undefined, t53926, uint32_t(1)); })}; invoke(t53924, NM(203), SITE(34017), t53925, uint32_t(2)); }); });
}
}
(void)({ const Value t53928 = P14_27180; ({ const Value t53929[] = {Value((num(x_27181) - w_27185)), Value((num(h4_27182) * 0.46)), Value((2.0 * w_27185)), Value((num(h4_27182) * 0.04)), ({ const Value t53930[] = {({ const Value t53931 = get(o_27184, NM(1594), SITE(34018)); truthy(t53931) ? t53931 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27183, undefined, t53930, uint32_t(1)); }), Value(false)}; invoke(t53928, NM(204), SITE(34019), t53929, uint32_t(6)); }); });
for (Walk t53932(listed({Value(0.56), Value(0.64)})); t53932.next();) { Value y_27187 = t53932.now();
(void)({ const Value t53933 = P14_27180; ({ const Value t53934[] = {x_27181, Value((num(h4_27182) * num(y_27187))), Value((w_27185 * 0.3)), ({ const Value t53935 = K_27179; ({ const Value t53936[] = {({ const Value t53937 = K_27179; ({ const Value t53938[] = {({ const Value t53939 = mat5_27183; ({ const Value t53940[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t53939, NM(1593), SITE(34020), t53940, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(get(K_27179, NM(190), SITE(34021)), NM(179), SITE(34022)))))}; invoke(t53937, NM(189), SITE(34023), t53938, uint32_t(3)); }); })}; invoke(t53935, NM(188), SITE(34024), t53936, uint32_t(1)); }); }), Value(true)}; invoke(t53933, NM(207), SITE(34025), t53934, uint32_t(5)); }); });
}
(void)({ const Value t53941 = P14_27180; ({ const Value t53942[] = {listed({listed({Value((num(x_27181) - (w_27185 * 0.6))), Value((num(h4_27182) * 0.1))}), listed({add(x_27181, Value((w_27185 * 0.6))), Value((num(h4_27182) * 0.1))}), listed({add(x_27181, Value((w_27185 * 0.8))), Value((num(h4_27182) * 0.04))}), listed({Value((num(x_27181) - (w_27185 * 0.8))), Value((num(h4_27182) * 0.04))})}), ({ const Value t53943[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_27183, undefined, t53943, uint32_t(1)); })}; invoke(t53941, NM(203), SITE(34026), t53942, uint32_t(2)); }); });
return undefined;
}
// run9 88946
Value f3241(Value f3_27457, Value N8_27425, Value ok2_27443) { 
Value l_27458 = Value(array());
{ double i_27459 = 0.0;
for (; less(Value(i_27459), N8_27425, 2); (i_27459 = (i_27459 + 1.0))) {
{
if ((less(Value(i_27459), N8_27425, 0) && less(element(ok2_27443, i_27459), Value(0.5), 1))) {
(void)({ const Value t54515 = l_27458; ({ const Value t54516[] = {Value(i_27459)}; invoke(t54515, NM(5), SITE(34383), t54516, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_27458, SITE(34384)), Value(2.0), 1)) {
(void)({ const Value t54517[] = {l_27458}; call(f3_27457, undefined, t54517, uint32_t(1)); });
}
(void)(l_27458 = Value(array()));
}
}
}
} }
return undefined;
}
// function 89718
Value w3310(const Call& c) { (void)c;   const Value a2_28008 = c.fn->held_()[0]; const Value w_28009 = c.fn->held_()[1]; const double n3_28021 = num(c.fn->held_()[2]); const double g_28018 = num(c.fn->held_()[3]); const double top2_28019 = num(c.fn->held_()[4]);  Value __28030 = c[0]; Value k_28031 = c[1]; 
return listed({listed({({ Value t55795 = add(a2_28008, Value(0.1)); add(t55795, Value(((num(k_28031) * (num(w_28009) - 0.2)) / n3_28021))); }), Value(g_28018)}), listed({({ Value t55796 = add(a2_28008, Value(0.1)); add(t55796, Value(((num(k_28031) * (num(w_28009) - 0.2)) / n3_28021))); }), Value(top2_28019)})});
}
// function 90560
Value w3397(const Call& c) { (void)c;   const double a2_28577 = num(c.fn->held_()[0]); const double w_28578 = num(c.fn->held_()[1]); const double y12_28586 = num(c.fn->held_()[2]);  Value __28597 = c[0]; Value e_28598 = c[1]; 
return listed({listed({Value((a2_28577 + (w_28578 * (0.1 + (0.1 * num(e_28598)))))), Value((y12_28586 + 0.8))}), listed({Value((a2_28577 + (w_28578 * (0.1 + (0.1 * num(e_28598)))))), Value((y12_28586 + 1.15))})});
}
// H5 92446
Value f3473(Value X_29236, Value world_29227) { 
return ({ const Value t59231 = world_29227; ({ const Value t59232[] = {X_29236}; invoke(t59231, NM(338), SITE(36716), t59232, uint32_t(1)); }); });
}
// function 92520
Value w3477(const Call& c) { (void)c;     Value v_29274 = c[0]; 
return Value((num(v_29274) * 0.9));
}
// function 95523
Value w3525(const Call& c) { (void)c;   const Value ro_29579 = c.fn->held_()[0];  Value p2_29604 = c[0]; 
return add(f3520(p2_29604), Value(0.4));
}
// line8 95954
Value f3539(Value p_29691, Value wide4_29692, Value f3_29693, Value shut3_29694, double step3_29638, double S03_29634, Value S110_29635, Value V3_29637, Value P14_29632, Value at11_29633) { Globals& G = *now_; 
Value l_29695 = Value(array());
for (Walk t59992(({ const Value t59994 = p_29691; invoke(t59994, NM(3), SITE(37100), nullptr, uint32_t(0)); })); t59992.next();) { const Value t59993 = listOf(t59992.now()); Value i_29700 = element(t59993, 0.0); Value q2_29701 = element(t59993, 1.0);
{
if (truthy(i_29700)) {
{
Value r_29702 = element(p_29691, (num(i_29700) - 1.0)); double d_29703 = ({ Value t59995 = element(q2_29701, 0.0); (num(t59995) - num(element(r_29702, 0.0))); }); Value n3_29704 = ({ const Value t59996[] = {Value(1.0), ({ const Value t59997[] = {Value((std::fabs(d_29703) / step3_29638))}; call(G.ceil_2912, undefined, t59997, uint32_t(1)); }), Value(((std::fabs(({ Value t59998 = element(q2_29701, 1.0); (num(t59998) - num(element(r_29702, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_2910, undefined, t59996, uint32_t(3)); });
{ double k_29705 = 1.0;
for (; less(Value(k_29705), n3_29704, 0); (k_29705 = (k_29705 + 1.0))) {
(void)({ const Value t60000 = l_29695; ({ const Value t60001[] = {listed({({ Value t60002 = element(r_29702, 0.0); add(t60002, Value(((d_29703 * k_29705) / num(n3_29704)))); }), ({ Value t60005 = element(r_29702, 1.0); add(t60005, Value((({ double t60004 = ({ Value t60003 = element(q2_29701, 1.0); (num(t60003) - num(element(r_29702, 1.0))); }); (t60004 * k_29705); }) / num(n3_29704)))); })})}; invoke(t60000, NM(5), SITE(37101), t60001, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t60006 = l_29695; ({ const Value t60007[] = {q2_29701}; invoke(t60006, NM(5), SITE(37102), t60007, uint32_t(1)); }); });
}
}
if (truthy(shut3_29694)) {
(void)({ const Value t60008 = l_29695; ({ const Value t60009[] = {element(l_29695, 0.0)}; invoke(t60008, NM(5), SITE(37103), t60009, uint32_t(1)); }); });
}
Value c2_29696 = f3534(f3_29693, undefined); Value N8_29697 = lengthOf(l_29695, SITE(37104)); Value X_29698 = ({ const Value t60010 = l_29695; ({ const Value t60011[] = {Value(function(w3540, "", 1, {Value(S03_29634), S110_29635, P14_29632, Value(step3_29638), at11_29633}, 2))}; invoke(t60010, NM(41), SITE(37105), t60011, uint32_t(1)); }); });
{ Box* i_29714 = box(Value(1.0));
for (bool t60012 = false;; t60012 = true) { if (t60012) { i_29714 = box(i_29714->v); (i_29714->v = Value((num(i_29714->v) + 1.0)));
 } if (!less(i_29714->v, N8_29697, 0)) break;
{
Value a2_29715 = element(X_29698, (num(i_29714->v) - 1.0)); Value b_29716 = element(X_29698, i_29714->v); Value n3_29717 = ({ double t60013 = (num(i_29714->v) - 1.0); f3541(t60013, num(i_29714->v), X_29698); });
if (!truthy(n3_29717)) {
continue;
}
Value p2_29719 = f3542((num(i_29714->v) - 1.0), N8_29697, i_29714, n3_29717, X_29698); Value q2_29720 = f3542(num(i_29714->v), N8_29697, i_29714, n3_29717, X_29698); double h4_29721 = (num(wide4_29692) / 2.0);
for (Walk t60014(listed({listed({a2_29715, p2_29719, Value((-1.0))}), listed({a2_29715, p2_29719, Value(1.0)}), listed({b_29716, q2_29720, Value(1.0)}), listed({a2_29715, p2_29719, Value((-1.0))}), listed({b_29716, q2_29720, Value(1.0)}), listed({b_29716, q2_29720, Value((-1.0))})})); t60014.next();) { const Value t60015 = listOf(t60014.now()); Value v_29727 = element(t60015, 0.0); Value m3_29728 = element(t60015, 1.0); Value e_29729 = element(t60015, 2.0);
(void)({ double t60016 = (num(element(m3_29728, 0.0)) * num(e_29729)); double t60017 = (num(element(m3_29728, 1.0)) * num(e_29729)); f3533(v_29727, t60016, t60017, (h4_29721 * (less(e_29729, Value(0.0), 0) ? (-1.0) : 1.0)), c2_29696, V3_29637); });
}
}
} }
return undefined;
}
// hull32 98240
Value w3611(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_30137 = c.fn->held_()[2]; Box* col_30148 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_30127 = c.fn->held_()[4]; Box* ex_30144 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_30145 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_30119 = c.fn->held_()[7]; Box* at11_30143 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_30210 = 12.0; Value z_30211 = add(B8_30149->v, Value((num(D9_30150->v) / 2.0))); Value xs_30213 = ({ const Value t61292 = global(NM(126), SITE(38240)); ({ const Value t61293[] = {made(SHAPE(9), {Value((N8_30210 + 1.0))}), Value(function(w3613, "", 2, {s2_30137, Value(N8_30210)}, 2))}; invoke(t61292, NM(127), SITE(38241), t61293, uint32_t(2)); }); });
{ double i_30219 = 0.0;
for (; (i_30219 < N8_30210); (i_30219 = (i_30219 + 1.0))) {
{
Value a2_30220 = element(xs_30213, i_30219); Value b_30221 = element(xs_30213, (i_30219 + 1.0)); double ha_30222 = f3612(a2_30220, s2_30137, D9_30150); double hb_30223 = f3612(b_30221, s2_30137, D9_30150); double g_30224 = Jhypot((num(b_30221) - num(a2_30220)), (hb_30223 - ha_30222)); double nx_30225 = ((ha_30222 - hb_30223) / g_30224); double nz_30226 = ((num(b_30221) - num(a2_30220)) / g_30224);
for (Walk t61295(({ const Value t61296[] = {get(s2_30137, NM(571), SITE(38242))}; call(G.pieces2_2997, undefined, t61296, uint32_t(1)); })); t61295.next();) { Value p2_30229 = t61295.now();
{
Value q2_30230 = ({ const Value t61297[] = {p2_30229, listed({a2_30220, Value(0.0)}), listed({a2_30220, Value(1.0)}), Value((-1.0))}; call(G.half_2995, undefined, t61297, uint32_t(4)); });
(void)(q2_30230 = ({ const Value t61299 = q2_30230; !truthy(t61299) ? t61299 : ({ const Value t61298[] = {q2_30230, listed({b_30221, Value(0.0)}), listed({b_30221, Value(1.0)}), Value(1.0)}; call(G.half_2995, undefined, t61298, uint32_t(4)); }); }));
if (!truthy(q2_30230)) {
continue;
}

(void)({ Value t61302 = ({ const Value t61300 = q2_30230; ({ const Value t61301[] = {Value(function(w3615, "", 1, {z_30211, Value(ha_30222), Value(hb_30223), a2_30220, b_30221}, 2))}; invoke(t61300, NM(41), SITE(38243), t61301, uint32_t(1)); }); }); double t61303 = G.SKIN5_3001; f3633(t61302, t61303, col_30148->v, f3630(Value(nx_30225), 0.0, (-nz_30226), ex_30144, eb_30145), U2_30127, undefined, V3_30119, at11_30143); });
(void)({ Value t61306 = ({ const Value t61304 = q2_30230; ({ const Value t61305[] = {Value(function(w3616, "", 1, {z_30211, Value(ha_30222), Value(hb_30223), a2_30220, b_30221}, 2))}; invoke(t61304, NM(41), SITE(38244), t61305, uint32_t(1)); }); }); double t61307 = G.SKIN5_3001; f3633(t61306, t61307, col_30148->v, f3630(Value(nx_30225), 0.0, nz_30226, ex_30144, eb_30145), U2_30127, undefined, V3_30119, at11_30143); });
}
}
Value ya_30227 = element(({ const Value t61309 = ({ const Value t61308[] = {get(s2_30137, NM(571), SITE(38245)), add(a2_30220, Value(0.01))}; call(G.span22_2981, undefined, t61308, uint32_t(2)); }); truthy(t61309) ? t61309 : listed({Value(0.0), get(s2_30137, NM(599), SITE(38246))}); }), 1.0); Value yb_30228 = element(({ const Value t61311 = ({ const Value t61310[] = {get(s2_30137, NM(571), SITE(38247)), Value((num(b_30221) - 0.01))}; call(G.span22_2981, undefined, t61310, uint32_t(2)); }); truthy(t61311) ? t61311 : listed({Value(0.0), get(s2_30137, NM(599), SITE(38248))}); }), 1.0);
(void)({ Value t61313 = listed({listed({a2_30220, ya_30227, Value((num(z_30211) - ha_30222))}), listed({b_30221, yb_30228, Value((num(z_30211) - hb_30223))}), listed({b_30221, yb_30228, add(z_30211, Value(hb_30223))}), listed({a2_30220, ya_30227, add(z_30211, Value(ha_30222))})}); double t61314 = G.PLAIN4_3004; Value t61315 = ({ const Value t61312[] = {col_30148->v, Value(0.8)}; call(G.dark3_3007, undefined, t61312, uint32_t(2)); }); f3633(t61313, t61314, t61315, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30119, at11_30143); });
}
} }
Value p_30214 = ({ const Value t61316[] = {get(s2_30137, NM(571), SITE(38249))}; call(G.ccw_2993, undefined, t61316, uint32_t(1)); });
{ double i_30235 = 0.0;
for (; ({ double t61318 = i_30235; less(Value(t61318), lengthOf(p_30214, SITE(38250)), 0); }); (i_30235 = (i_30235 + 1.0))) {
{
Value a2_30236 = element(p_30214, i_30235); Value b_30237 = element(p_30214, ({ double t61319 = (i_30235 + 1.0); Jmod(t61319, num(lengthOf(p_30214, SITE(38251)))); })); double g_30238 = ({ double t61322 = ({ Value t61320 = element(b_30237, 0.0); (num(t61320) - num(element(a2_30236, 0.0))); }); Jhypot(t61322, ({ Value t61321 = element(b_30237, 1.0); (num(t61321) - num(element(a2_30236, 1.0))); })); }); double nx_30239 = ({ double t61325 = ({ Value t61323 = element(b_30237, 1.0); (num(t61323) - num(element(a2_30236, 1.0))); }); (t61325 / ({ const double t61324 = g_30238; truthy(t61324) ? t61324 : 1.0; })); });
if (((g_30238 < 0.1) || less(({ const Value t61326[] = {Value(nx_30239)}; call(G.abs10_2978, undefined, t61326, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_30240 = f3612(element(a2_30236, 0.0), s2_30137, D9_30150); double v_30241 = f3612(element(b_30237, 0.0), s2_30137, D9_30150);
(void)({ Value t61329 = listed({listed({element(a2_30236, 0.0), element(a2_30236, 1.0), Value((num(z_30211) - w_30240))}), listed({element(a2_30236, 0.0), element(a2_30236, 1.0), add(z_30211, Value(w_30240))}), listed({element(b_30237, 0.0), element(b_30237, 1.0), add(z_30211, Value(v_30241))}), listed({element(b_30237, 0.0), element(b_30237, 1.0), Value((num(z_30211) - v_30241))})}); double t61330 = G.PLAIN4_3004; Value t61331 = ({ const Value t61327[] = {col_30148->v, Value(0.9)}; call(G.dark3_3007, undefined, t61327, uint32_t(2)); }); f3633(t61329, t61330, t61331, f3630(Value(nx_30239), (({ Value t61328 = element(a2_30236, 0.0); (num(t61328) - num(element(b_30237, 0.0))); }) / g_30238), 0.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
} }
return undefined;
}
// flat9 98448
Value f3670(Value q2_30477) { 
return (truthy(get(q2_30477, NM(191), SITE(38462))) ? get(get(q2_30477, NM(191), SITE(38452)), NM(156), SITE(38453)) : listed({listed({get(get(q2_30477, NM(81), SITE(38454)), NM(297), SITE(38455)), get(get(q2_30477, NM(81), SITE(38456)), NM(598), SITE(38457)), get(get(q2_30477, NM(81), SITE(38458)), NM(597), SITE(38459)), get(get(q2_30477, NM(81), SITE(38460)), NM(599), SITE(38461))})}));
}
// at 98753
Value w3707(const Call& c) { (void)c;   const double y02_30719 = num(c.fn->held_()[0]); const Value X_30668 = c.fn->held_()[1]; const Value ex_30674 = c.fn->held_()[2]; const Value eb_30675 = c.fn->held_()[3]; const Value Z5_30669 = c.fn->held_()[4];  Value x_30720 = c[0]; Value y_30721 = c[1]; Value b_30722 = c[2]; 
Value q3_30723 = f3704(x_30720, b_30722, X_30668, ex_30674, eb_30675, Z5_30669);
return listed({element(q3_30723, 0.0), add(Value(y02_30719), y_30721), element(q3_30723, 1.0)});
}
// function 102114
Value w3891(const Call& c) { (void)c;     Value v_31833 = c[0]; 
return Value((num(v_31833) * 0.3));
}
// paint4 102262
Value f3913(Value z_31945, double y_31946, double sideY_31794, double kS_31793, double y02_31940, double wide4_31939, Value seen2_31941, Value P05_31938) { 
double q2_31947 = ((((Jround(((sideY_31794 - 3.0) - (y_31946 * kS_31793))) - y02_31940) * wide4_31939) + Jround((num(add(Value(3.0), z_31945)) * kS_31793))) * 4.0); Value v_31948 = listed({element(seen2_31941, q2_31947), element(seen2_31941, (q2_31947 + 1.0)), element(seen2_31941, (q2_31947 + 2.0))});
return (less(({ const Value t64216 = global(NM(39), SITE(40080)); ({ Arr* t64217 = array(1); spread(t64217, ({ const Value t64218 = v_31948; ({ const Value t64219[] = {Value(function(w3914, "", 2, {P05_31938}, 2))}; invoke(t64218, NM(41), SITE(40081), t64219, uint32_t(1)); }); })); const Value t64217r = invoke(t64216, NM(252), SITE(40082), t64217->a, uint32_t(t64217->n)); keep(t64217); t64217r; }); }), Value(30.0), 0) ? v_31948 : null);
}
// uR 102292
Value f3916(Value x_31970, Value y_31971, Value r_31972, double tw_31795, double kE_31797, double S37_31785, double sideY_31794, double th_31796, double TT_31787) { 
return listed({Value((((tw_31795 / 2.0) + (num(x_31970) * kE_31797)) / S37_31785)), Value((({ double t64220 = (((sideY_31794 + (num(r_31972) * th_31796)) + th_31796) - 2.0); (t64220 - (num(y_31971) * kE_31797)); }) / TT_31787))});
}
// f3 102420
Value w3949(const Call& c) { (void)c;   const double tw_31795 = num(c.fn->held_()[0]); const double kE_31797 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double sideY_31794 = num(c.fn->held_()[3]); const double th_31796 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]);  Value p_32149 = c[0]; 
return ({ Value t64425 = element(p_32149, 0.0); f3916(t64425, element(p_32149, 1.0), Value(0.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// function 102675
Value w4013(const Call& c) { (void)c;   Box* topH_31823 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_31791 = c.fn->held_()[1]; const Value m3_32508 = c.fn->held_()[2]; const Value liftH_31821 = c.fn->held_()[3]; const Value Ol_31799 = c.fn->held_()[4];  Value __32512 = c[0]; Value i_32513 = c[1]; 
return Value((num(f4011(((num(i_32513) * 5.0) + 0.5), topH_31823, len_31791, m3_32508, liftH_31821, Ol_31799)) / 100.0));
}
// function 102795
Value w4027(const Call& c) { (void)c;   const Value r_32555 = c.fn->held_()[0];  Value q2_32561 = c[0]; 
return ({ Arr* t64669 = array(2); spread(t64669, q2_32561); t64669->push(add(r_32555, Value(1.5))); Value{t64669}; });
}
// function 120714
Value w4120(const Call& c) { (void)c;     Value h4_32990 = c[0]; 
return listed({add(get(h4_32990, NM(100), SITE(40858)), Value(20.0)), Value((num(get(h4_32990, NM(169), SITE(40859))) - 20.0))});
}
// edge5 125972
Value f4147(double e_33173, Value L2_33163, Value P14_33112) { 
return ({ const Value t66263 = L2_33163; ({ const Value t66264[] = {Value(function(w4148, "", 1, {P14_33112, Value(e_33173)}, 2))}; invoke(t66263, NM(41), SITE(41071), t66264, uint32_t(1)); }); });
}
// rolled 127698
Value f4171(double x_33340, double t_33341) { Globals& G = *now_; 
double q2_33342 = ((t_33341 > 0.0) ? G.HEEL_3836 : G.BALL_3840); double C1_33343 = std::cos(t_33341); double S110_33344 = std::sin(t_33341);
(void)({ Value t66717 = G._f_3850; ({ const double t66716 = (((x_33340 + q2_33342) - (q2_33342 * C1_33343)) - (G.AN_3831 * S110_33344)); put(t66717, Value(0.0), Value(t66716)); t66716; }); });
(void)({ Value t66719 = G._f_3850; ({ const double t66718 = ((G.AN_3831 * C1_33343) - (q2_33342 * S110_33344)); put(t66719, Value(1.0), Value(t66718)); t66718; }); });
(void)({ const double t66720 = t_33341; put(G._f_3850, Value(2.0), Value(t66720)); t66720; });
return undefined;
}
// P14 130827
Value f4194(Value X_33550, Value Y_33551, Value cx_33539, Value k_33538, Value cy_33540) { 
return listed({add(cx_33539, Value((num(X_33550) * num(k_33538)))), Value((num(cy_33540) - (num(Y_33551) * num(k_33538))))});
}
// on13 139437
Value f4264(Value f3_33992, Box* canHave2_33917, Value place6_33982) { 
return ({ const Value t67906 = ({ const Value t67905[] = {place6_33982}; call(canHave2_33917->v, undefined, t67905, uint32_t(1)); }); ({ const Value t67907[] = {f3_33992}; invoke(t67906, NM(241), SITE(42099), t67907, uint32_t(1)); }); });
}
// other2 139392
Value f4314(Value b_34137) { Globals& G = *now_; 
return ({ const Value t68333 = get(b_34137, NM(606), SITE(42568)); !truthy(t68333) ? t68333 : Value(!!truthy(({ Value t68328; t68328 = get(({ const Value t68332 = ({ const Value t68330 = get(({ Value t68329 = G.KITS_161; element(t68329, get(b_34137, NM(107), SITE(42569))); }), NM(589), SITE(42570)); ({ const Value t68331[] = {Value(function(w4315, "", 1, {}, 2))}; invoke(t68330, NM(326), SITE(42571), t68331, uint32_t(1)); }); }); if (t68332.none()) goto L68327; get(t68332, NM(606), SITE(42572)); }), NM(1861), SITE(42573)); L68327: t68328; }))); });
}
// function 140371
Value w4419(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34444 = c[0]; 
return Value(equal(get(({ Value t69232 = G.CARS3_4161; element(t69232, get(c2_34444, NM(78), SITE(43304))); }), NM(9), SITE(43305)), TX(1209)));
}
// grudgeOffers 140607
Value f4455(Value s2_34559) { Globals& G = *now_; 
Value car3_34560 = element(({ const Value t69689 = ({ const Value t69687 = get(s2_34559, NM(1363), SITE(43722)); ({ const Value t69688[] = {Value(function(w4456, "", 1, {s2_34559}, 2))}; invoke(t69687, NM(4), SITE(43723), t69688, uint32_t(1)); }); }); ({ const Value t69690[] = {Value(function(w4457, "", 2, {}, 2))}; invoke(t69689, NM(21), SITE(43724), t69690, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_34560)) {
return Value(array());
}
Value now3_34561 = ({ const Value t69691[] = {s2_34559}; call(G.stamp2_4243, undefined, t69691, uint32_t(1)); }); Value out7_34562 = Value(array());
for (Walk t69692(({ const Value t69693[] = {s2_34559, ({ const Value t69694 = global(NM(2), SITE(43725)); ({ const Value t69695[] = {G.RIVALS_4204}; invoke(t69694, NM(415), SITE(43726), t69695, uint32_t(1)); }); })}; call(G.shuffle_4158, undefined, t69693, uint32_t(2)); })); t69692.next();) { Value id_34566 = t69692.now();
{
Value r_34567 = element(G.RIVALS_4204, id_34566); Value m3_34568 = element(get(s2_34559, NM(1841), SITE(43727)), id_34566);
if ((((less(lengthOf(out7_34562, SITE(43728)), Value(2.0), 3) || less(get(m3_34568, NM(892), SITE(43729)), now3_34561, 1)) || less(get(m3_34568, NM(1882), SITE(43730)), Value(50.0), 0)) || less(get(m3_34568, NM(1911), SITE(43731)), now3_34561, 1))) {
continue;
}
double theirs_34569 = ({ Value t69697 = element(get(({ Value t69696 = G.T3_4166; element(t69696, get(r_34567, NM(78), SITE(43732))); }), NM(1774), SITE(43733)), 0.0); (num(t69697) * num(get(r_34567, NM(820), SITE(43734)))); }); double mine4_34570 = f4396(car3_34560, Value(0.0), undefined); double gap3_34571 = (theirs_34569 - mine4_34570);
if (((std::fabs(gap3_34571) > 1.6) && ({ Value t69698 = get(r_34567, NM(78), SITE(43735)); !equal(t69698, get(car3_34560, NM(78), SITE(43736))); }))) {
continue;
}
if (!truthy(({ const Value t69699[] = {s2_34559, Value(({ double t69702 = ({ double t69700 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_34568, NM(1909), SITE(43737)))))); (t69700 + (num(get(s2_34559, NM(18), SITE(43738))) / 500.0)); }); (t69702 + (((num(now3_34561) - num(({ const Value t69701 = get(get(s2_34559, NM(1815), SITE(43739)), NM(1094), SITE(43740)); truthy(t69701) ? t69701 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4157, undefined, t69699, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t69703 = out7_34562; ({ const Value t69704[] = {f4454(s2_34559, id_34566, car3_34560)}; invoke(t69703, NM(5), SITE(43741), t69704, uint32_t(1)); }); });
}
}
return out7_34562;
}
// function 142468
Value w4561(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34948 = c.fn->held_()[0];  Value c3_34960 = c[0]; 
return ({ const Value t71397 = ({ const Value t71396[] = {s2_34948, c3_34960}; call(G.ready5_4241, undefined, t71396, uint32_t(2)); }); truthy(t71397) ? t71397 : Value(less(get(c3_34960, NM(1780), SITE(45501)), Value(20.0), 1)); });
}
// function 142586
Value w4596(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34982 = c.fn->held_()[0];  Value c2_35030 = c[0]; 
return ({ const Value t71636[] = {s2_34982, ({ Obj* t71637 = object(1); copyInto(t71637, c2_35030); Value{t71637}; })}; call(G.guard_4361, undefined, t71636, uint32_t(2)); });
}
// function 143516
Value w4639(const Call& c) { (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35253 = c[0]; 
return ({ const Value t72163 = p2_35253; ({ const Value t72164[] = {Value(0.21), Value(0.62), Value(function(w4640, "", 1, {s2_35211}, 2)), Value((-0.035))}; invoke(t72163, NM(404), SITE(46056), t72164, uint32_t(4)); }); });
}
// plan6 145639
Value f4823(Value i_35866, Value wide4_35867, Value G14_35868, Value q2_35869) { Globals& G = *now_; if (missing(wide4_35867)) wide4_35867 = Value(0.0); if (missing(q2_35869)) q2_35869 = Value(object()); 
Value A3_35870 = element(G.ART_1119, i_35866); double c2_35871 = (num(({ Value t73512 = get(A3_35870, NM(509), SITE(46835)); add(t73512, get(A3_35870, NM(507), SITE(46836))); })) / 2.0); double h4_35872 = ({ double t73513 = G.HALF5_4516; Jmax(t73513, (num(lengthOf(A3_35870, SITE(46837))) / 2.0)); }); double l_35873 = ((c2_35871 - h4_35872) - 0.22); double r_35874 = ((c2_35871 + h4_35872) + 0.2); Value W6_35875 = Value(array()); Value D9_35877 = ({ Value t73515 = G.PLACES6_4520; element(t73515, ({ const Value t73514 = get(q2_35869, NM(897), SITE(46838)); truthy(t73514) ? t73514 : TX(3799); })); });
if (equal(get(D9_35877, NM(9), SITE(46839)), TX(641))) {
{
(void)f4824(TX(3800), (c2_35871 - 1.05), 1.42, TX(1059), made(SHAPE(184), {listed({Value(1.25), Value(1.0)})}), W6_35875);
(void)f4824(TX(3801), (c2_35871 + 0.62), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.86), Value(2.02)})}), W6_35875);
(void)f4824(TX(3802), (c2_35871 + 1.62), 1.1, TX(1059), made(SHAPE(184), {listed({Value(0.36), Value(0.46)})}), W6_35875);
(void)f4824(TX(1581), (c2_35871 + 0.34), 1.75, TX(1059), made(SHAPE(184), {listed({Value(0.2), Value(0.16)})}), W6_35875);
(void)f4824(TX(3803), (c2_35871 + 0.97), 2.2, TX(1059), made(SHAPE(184), {listed({Value(0.18), Value(0.28)})}), W6_35875);
(void)f4824(TX(911), (l_35873 - 0.5), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.56), Value(1.07)})}), W6_35875);
(void)f4824(TX(3804), (r_35874 + 0.02), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.24), Value(0.5)})}), W6_35875);
}
}
if (equal(get(D9_35877, NM(9), SITE(46840)), TX(3805))) {
{
(void)f4824(TX(3806), (c2_35871 - 1.5), 0.02, TX(1059), made(SHAPE(184), {listed({Value(2.7), Value(2.7)})}), W6_35875);
(void)f4824(TX(3807), (c2_35871 + 1.45), 1.9, TX(1059), made(SHAPE(184), {listed({Value(0.16), Value(0.16)})}), W6_35875);
(void)f4824(TX(1668), (r_35874 - 0.05), 0.0, TX(3491), made(SHAPE(184), {listed({Value(1.15), Value(1.35)})}), W6_35875);
(void)f4824(TX(3808), (l_35873 - 0.5), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.36), Value(0.72)})}), W6_35875);
}
}
if (equal(get(D9_35877, NM(9), SITE(46841)), TX(1823))) {
{
(void)f4824(TX(1581), (c2_35871 - 0.1), 2.12, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.22)})}), W6_35875);
(void)f4824(TX(2016), (l_35873 - 0.34), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.16), Value(0.95)})}), W6_35875);
(void)f4824(TX(3809), (r_35874 + 0.15), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.78), Value(1.0)})}), W6_35875);
}
}
if (equal(get(D9_35877, NM(9), SITE(46842)), TX(3064))) {
{
(void)f4824(TX(3810), (r_35874 - 0.35), 0.02, TX(3491), made(SHAPE(184), {listed({Value(2.2), Value(2.5)})}), W6_35875);
(void)f4824(TX(3811), (r_35874 + 0.1), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.52), Value(0.4)})}), W6_35875);
(void)f4824(TX(642), (l_35873 - 1.0), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.8), Value(1.3)})}), W6_35875);
}
}
return made(SHAPE(788), {W6_35875, ({ const Value t73516 = global(NM(2), SITE(46843)); ({ const Value t73517[] = {({ const Value t73518 = W6_35875; ({ const Value t73519[] = {Value(function(w4825, "", 1, {}, 2))}; invoke(t73518, NM(41), SITE(46844), t73519, uint32_t(1)); }); })}; invoke(t73516, NM(1053), SITE(46845), t73517, uint32_t(1)); }); }), Value(l_35873), Value(r_35874), Value(c2_35871), Value(1.0), ({ const Value t73520 = get(q2_35869, NM(897), SITE(46846)); truthy(t73520) ? t73520 : TX(3799); }), Value((l_35873 - 0.72)), Value((l_35873 - 0.06)), (equal(get(D9_35877, NM(9), SITE(46847)), TX(641)) ? listed({Value((c2_35871 - 2.35)), Value((c2_35871 + 2.45))}) : listed({Value((c2_35871 - 1.9)), Value((c2_35871 + 2.25))})), Value(Jmax((r_35874 + 0.5), (c2_35871 + 2.95)))});
}
Value w4823(const Call& c) { (void)c;  return Value(f4823(c[0], c[1], c[2], c[3])); }
// function 146525
Value w4885(const Call& c) { (void)c;   const Value s2_36047 = c.fn->held_()[0];  Value p2_36103 = c[0]; 
return ({ const Value t74406 = p2_36103; ({ const Value t74407[] = {Value(0.0), Value(0.0), Value(function(w4886, "", 1, {s2_36047}, 2)), Value(0.0), Value(0.95)}; invoke(t74406, NM(404), SITE(47308), t74407, uint32_t(5)); }); });
}
// function 146611
Value w4909(const Call& c) { (void)c;     Value p3_36138 = c[0]; 
(void)({ const Value t74551 = p3_36138; ({ const Value t74552[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3785), Value(1.0), Value(0.012)}; invoke(t74551, NM(97), SITE(47378), t74552, uint32_t(7)); }); });
(void)({ const Value t74553 = p3_36138; ({ const Value t74554[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(2467), Value(0.012)}; invoke(t74553, NM(156), SITE(47379), t74554, uint32_t(3)); }); });
return undefined;
}
// at 147725
Value w4980(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36322 = c.fn->held_()[0]; const Value y_36323 = c.fn->held_()[1]; const Value X_36321 = c.fn->held_()[2];  Value t_36325 = c[0]; 
Value u_36326 = ({ const Value t75124[] = {t_36325, Value(3.0), Value(4.2)}; call(G.S19_4582, undefined, t75124, uint32_t(3)); }); Value M6_36327 = listed({({ const Value t75125 = r_36322; ({ const Value t75126[] = {t_36325}; invoke(t75125, NM(6), SITE(47659), t75126, uint32_t(1)); }); }), ({ const Value t75127 = y_36323; ({ const Value t75128[] = {t_36325}; invoke(t75127, NM(6), SITE(47660), t75128, uint32_t(1)); }); })});
if (truthy(({ const Value t75129[] = {t_36325, Value(3.0), Value(4.2)}; call(G.on6_4583, undefined, t75129, uint32_t(3)); }))) {
(void)({ Value t75132 = element(M6_36327, 0.0); Value t75133 = ({ const Value t75130[] = {add(X_36321, Value(0.55)), add(X_36321, Value(0.82)), u_36326}; call(G.mix25_4577, undefined, t75130, uint32_t(3)); }); Value t75134 = ({ const Value t75131[] = {Value(0.95), Value(0.92), u_36326}; call(G.mix25_4577, undefined, t75131, uint32_t(3)); }); f4710(t75132, t75133, t75134, made(SHAPE(768), {Value(1.0)})); });
}
if (truthy(({ const Value t75135[] = {t_36325, Value(4.2), Value(12.2)}; call(G.on6_4583, undefined, t75135, uint32_t(3)); }))) {
(void)({ Value t75136 = element(M6_36327, 0.0); Value t75137 = add(X_36321, Value(0.84)); f4710(t75136, t75137, Value(0.95), made(SHAPE(768), {Value(1.0)})); });
}
if (less(t_36325, Value(12.3), 1)) {
(void)({ const Value t75138 = TX(969); set(element(M6_36327, 1.0), NM(84), t75138, SITE(47661)); t75138; });
}
return made(SHAPE(798), {Value(1.0), M6_36327, listed({Value(function(w4981, "", 1, {X_36321}, 2))}), listed({Value(function(w4983, "", 1, {t_36325, X_36321, u_36326}, 2))})});
}
// function 148214
Value w5122(const Call& c) { (void)c;   const Value c2_36749 = c.fn->held_()[0];  Value q2_36754 = c[0]; 
return Value(({ Value t75915 = get(q2_36754, NM(1), SITE(48217)); equal(t75915, ({ Value t75913; t75913 = ({ const Value t75914 = c2_36749; if (t75914.none()) goto L75912; get(t75914, NM(1), SITE(48218)); }); L75912: t75913; })); }));
}
// function 148504
Value w5164(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36972 = num(c.fn->held_()[0]);  Value p2_36985 = c[0]; 
return ({ const Value t76303[] = {p2_36985, made(SHAPE(877), {Value(R3_36972), null})}; call(G.hub_3726, undefined, t76303, uint32_t(2)); });
}
// view 148519
Value w5169(const Call& c) { (void)c;   const double cut3_36997 = num(c.fn->held_()[0]); const Value ex_36993 = c.fn->held_()[1]; const bool lift6_36994 = truthy(c.fn->held_()[2]); const Value mx_36992 = c.fn->held_()[3]; const Value d_36991 = c.fn->held_()[4];  Value t_37002 = c[0]; 
return (less(t_37002, Value(cut3_36997), 0) ? listed({ex_36993, Value((lift6_36994 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_36992) - (num(d_36991) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 148534
Value w5174(const Call& c) { (void)c;   const double hx7_37007 = num(c.fn->held_()[0]); const Value hy2_37008 = c.fn->held_()[1]; const Value c2_36989 = c.fn->held_()[2]; const double tilt2_37006 = num(c.fn->held_()[3]); const Value d_36991 = c.fn->held_()[4]; const Value G14_36990 = c.fn->held_()[5];  Value p_37015 = c[0]; 
(void)({ const Value t76343 = p_37015; ({ const Value t76344[] = {Value(hx7_37007), hy2_37008, Value(function(w5175, "", 1, {c2_36989}, 2)), Value(((tilt2_37006 * num(d_36991)) * 1.75)), Value(1.0)}; invoke(t76343, NM(404), SITE(48487), t76344, uint32_t(5)); }); });
if ((tilt2_37006 > 0.8)) {
{
double a2_37017 = (hx7_37007 - (num(d_36991) * 0.13)); double y_37018 = (num(hy2_37008) - 0.03);
(void)({ const Value t76345 = p_37015; ({ const Value t76346[] = {listed({listed({Value(a2_37017), Value(y_37018)}), listed({Value((a2_37017 - (num(d_36991) * 0.03))), Value((num(get(G14_36990, NM(2040), SITE(48488))) - 0.12))})}), TX(4225), Value(0.014)}; invoke(t76345, NM(156), SITE(48489), t76346, uint32_t(3)); }); });
}
}
return undefined;
}
// blower 148625
Value f5198(Value c2_37095) { Globals& G = *now_; 
const Value t76470 = c2_37095; needObject(t76470); Value G14_37096 = get(t76470, NM(398), SITE(48561)); Value d_37097 = ({ const Value t76471[] = {G14_37096}; call(G.side6_4647, undefined, t76471, uint32_t(1)); }); Value mx_37098 = ({ Value t76473 = ({ const Value t76472[] = {G14_37096}; call(G.lean4_4648, undefined, t76472, uint32_t(1)); }); add(t76473, Value((num(d_37097) * 0.1))); }); double gx_37099 = (num(mx_37098) - (num(d_37097) * 0.5));
return made(SHAPE(760), {TX(2549), listed({Value((num(mx_37098) - (num(d_37097) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_37095, NM(877), SITE(48562)), TX(2549)})}), ({ Arr* t76474 = array(4); t76474->push(listed({Value(0.08), TX(4229)})); t76474->push(listed({Value(0.38), TX(3645)})); spread(t76474, ({ const Value t76475[] = {({ const Value t76476[] = {Value(3.25), Value(4.0)}; call(G.backs2_4418, undefined, t76476, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76475, uint32_t(2)); })); t76474->push(listed({Value(4.43), TX(4223)})); Value{t76474}; }), Value(function(w5199, "at", 1, {G14_37096, c2_37095, mx_37098, d_37097, Value(gx_37099)}, 0))});
}
Value w5198(const Call& c) { (void)c;  return Value(f5198(c[0])); }
// at11 149580
Value f5259(double k_37349, Value v_37350, Value s2_37351) { 
return (truthy(Jmod(k_37349, 2.0)) ? Value((((k_37349 + 1.0) * num(s2_37351)) - num(v_37350))) : add(Value((k_37349 * num(s2_37351))), v_37350));
}
// view 151252
Value w5280(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37463 = c.fn->held_()[0]; const Value B8_37464 = c.fn->held_()[1]; const Value f3_37457 = c.fn->held_()[2]; const Value G14_37454 = c.fn->held_()[3]; const Value C3_37465 = c.fn->held_()[4]; const double sill3_37468 = num(c.fn->held_()[5]); const Value D9_37466 = c.fn->held_()[6]; const Value e_37458 = c.fn->held_()[7]; const Value P14_37453 = c.fn->held_()[8];  Value t_37469 = c[0]; 
return (truthy(({ const Value t77127[] = {t_37469, A3_37463, B8_37464}; call(G.on10_4727, undefined, t77127, uint32_t(3)); })) ? listed({({ const Value t77118[] = {add(get(f3_37457, NM(0), SITE(48985)), Value(0.28)), Value((num(get(G14_37454, NM(1805), SITE(48986))) - 0.1)), ({ const Value t77119[] = {t_37469, add(A3_37463, Value(0.6)), Value((num(B8_37464) - 0.3))}; call(G.S24_4726, undefined, t77119, uint32_t(3)); })}; call(G.mix30_4723, undefined, t77118, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t77126[] = {t_37469, B8_37464, C3_37465}; call(G.on10_4727, undefined, t77126, uint32_t(3)); })) ? listed({({ const Value t77120[] = {add(get(G14_37454, NM(99), SITE(48987)), Value(0.5)), Value((num(get(G14_37454, NM(99), SITE(48988))) - 0.45)), ({ const Value t77121[] = {t_37469, B8_37464, C3_37465}; call(G.S24_4726, undefined, t77121, uint32_t(3)); })}; call(G.mix30_4723, undefined, t77120, uint32_t(3)); }), Value(sill3_37468), Value(2.7)}) : (truthy(({ const Value t77125[] = {t_37469, C3_37465, D9_37466}; call(G.on10_4727, undefined, t77125, uint32_t(3)); })) ? listed({({ const Value t77122[] = {add(get(e_37458, NM(0), SITE(48989)), Value(0.5)), add(get(e_37458, NM(0), SITE(48990)), Value(0.12)), ({ const Value t77123[] = {t_37469, C3_37465, add(C3_37465, Value(1.6))}; call(G.S24_4726, undefined, t77123, uint32_t(3)); })}; call(G.mix30_4723, undefined, t77122, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t77124[] = {P14_37453, G14_37454}; call(G.look5_4737, undefined, t77124, uint32_t(2)); }))));
}
// at 151436
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37637 = c.fn->held_()[0]; const double t1_37639 = num(c.fn->held_()[1]); const double off3_37641 = num(c.fn->held_()[2]); const double up6_37640 = num(c.fn->held_()[3]); const bool first3_37636 = truthy(c.fn->held_()[4]); const Value hx7_37644 = c.fn->held_()[5]; const double h4_37638 = num(c.fn->held_()[6]); const Value shots_37643 = c.fn->held_()[7]; const Value d_37633 = c.fn->held_()[8]; const Value P14_37634 = c.fn->held_()[9];  Value t_37647 = c[0]; 
Value y_37648 = made(SHAPE(833), {TX(2704), a2_37637, Value(1.0), TX(48), t_37647}); Value o_37649 = ({ Value t77430 = listed({listed({Value(0.0), add(a2_37637, Value(0.86)), TX(48)}), listed({Value((t1_37639 + 1.1)), add(a2_37637, Value(0.86)), TX(955)}), listed({Value((off3_37641 + 0.5)), add(a2_37637, Value(0.86)), TX(48)})}); f4709(t_37647, TX(4139), t77430, made(SHAPE(171), {Value((-1.0))})); }); Value f3_37650 = made(SHAPE(931), {TX(4144), add(a2_37637, Value(1.36)), Value((-1.0)), TX(603), TX(607), t_37647}); Value u_37651 = ({ const Value t77431[] = {t_37647, Value(t1_37639), Value((t1_37639 + 0.9))}; call(G.S35_4752, undefined, t77431, uint32_t(3)); }); double w_37652 = ({ Value t77434 = ({ const Value t77432[] = {t_37647, Value(up6_37640), Value((up6_37640 + 0.6))}; call(G.S35_4752, undefined, t77432, uint32_t(3)); }); (num(t77434) * (1.0 - num(({ const Value t77433[] = {t_37647, Value((off3_37641 + 0.9)), Value((off3_37641 + 1.5))}; call(G.S35_4752, undefined, t77433, uint32_t(3)); })))); }); Value Y_37653 = ({ const Value t77435[] = {Value(0.98), Value((first3_37636 ? 1.62 : 1.66)), Value(w_37652)}; call(G.mix31_4749, undefined, t77435, uint32_t(3)); }); Value X_37654 = ({ const Value t77436[] = {Value((num(add(a2_37637, Value(0.86))) - 0.42)), Value((num(hx7_37644) - (0.1 * w_37652))), u_37651}; call(G.mix31_4749, undefined, t77436, uint32_t(3)); });
if (less(t_37647, Value((t1_37639 + 1.0)), 0)) {
(void)({ Value t77437 = add(X_37654, Value(0.06)); f4710(o_37649, t77437, Value(1.02), made(SHAPE(768), {Value(1.0)})); });
}
if (less(t_37647, Value((t1_37639 - 0.3)), 1)) {
(void)({ double t77438 = (num(X_37654) - 0.05); Value t77439 = add(Y_37653, Value(0.06)); f4710(y_37648, Value(t77438), t77439, made(SHAPE(768), {Value(1.0)})); });
}
if (less(t_37647, Value((off3_37641 + 0.5)), 1)) {
(void)({ const Value t77441 = ({ Obj* t77440 = object(2); copyInto(t77440, get(y_37648, NM(601), SITE(49247))); t77440->put(NM(608), Value(0.35)); Value{t77440}; }); set(y_37648, NM(601), t77441, SITE(49248)); t77441; });
}
if (less(t_37647, Value((off3_37641 + 1.4)), 1)) {
(void)({ const Value t77442 = TX(48); set(y_37648, NM(84), t77442, SITE(49249)); t77442; });
}
double v_37655 = (num(t_37647) - off3_37641); Value lx2_37656 = add(X_37654, Value((0.5 * num(({ const Value t77443[] = {Value(v_37655), Value(0.0), Value(0.9)}; call(G.clamp43_4748, undefined, t77443, uint32_t(3)); }))))); double g_37657 = Jmax(0.0, v_37655); Value y02_37658 = add(Y_37653, Value((0.86 * h4_37638))); Value lit6_37659 = ({ const Value t77444 = shots_37643; ({ const Value t77445[] = {Value(function(w5329, "", 1, {t_37647}, 2))}; invoke(t77444, NM(8), SITE(49250), t77445, uint32_t(1)); }); }); double fall2_37660 = (num(y02_37658) - ((4.9 * g_37657) * g_37657)); double land_37661 = std::sqrt((num(y02_37658) / 4.9)); double ly2_37662 = ((g_37657 < land_37661) ? fall2_37660 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t77446[] = {Value(((g_37657 - land_37661) / 0.34))}; call(G.clamp43_4748, undefined, t77446, uint32_t(1)); })) * M_PI))))); bool open10_37663 = less(t_37647, Value(off3_37641), 1);
return made(SHAPE(932), {made(SHAPE(743), {Value(false)}), made(SHAPE(933), {lit6_37659}), ({ Arr* t77447 = array(4); spread(t77447, (first3_37636 ? Value(array()) : listed({made(SHAPE(923), {TX(2710), Value((num(a2_37637) - 0.5)), Value(1.0), (less(t_37647, Value((off3_37641 + 0.6)), 0) ? TX(955) : TX(922)), t_37647, Value(1.0)}), made(SHAPE(923), {TX(2708), add(a2_37637, Value(0.42)), Value(1.0), (less(t_37647, Value((off3_37641 + 0.4)), 0) ? TX(772) : TX(969)), t_37647, Value(1.0)})}))); t77447->push(f3_37650); t77447->push(o_37649); t77447->push(y_37648); Value{t77447}; }), made(SHAPE(930), {get(d_37633, NM(1919), SITE(49251)), Value((first3_37636 ? 0.0 : (less(t_37647, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5330, "", 1, {X_37654, Y_37653, Value(h4_37638), Value(open10_37663), Value(first3_37636), Value(g_37657), Value(land_37661), Value(ly2_37662), t_37647, P14_37634}, 2))}), Value(function(w5334, "fx", 2, {t_37647, shots_37643}, 2))});
}
// r1 27
Value w5464(const Call& c) { (void)c;     Value v_38099 = c[0]; 
return Value((Jround((num(v_38099) * 10.0)) / 10.0));
}
// function 77
Value w5473(const Call& c) { (void)c;   const Value o_38112 = c.fn->held_()[0]; const Value f3_38111 = c.fn->held_()[1];  Value a2_38113 = restArgs(c, 0); 
(void)({ Arr* t79421 = array(1); spread(t79421, a2_38113); const Value t79421r = call(o_38112, undefined, t79421->a, uint32_t(t79421->n)); keep(t79421); t79421r; });
{ try {
(void)({ const Value t79423[] = {({ const Value t79426 = ({ const Value t79424 = a2_38113; ({ const Value t79425[] = {Value(function(w5474, "", 1, {}, 2))}; invoke(t79424, NM(41), SITE(51397), t79425, uint32_t(1)); }); }); ({ const Value t79427[] = {TX(183)}; invoke(t79426, NM(42), SITE(51398), t79427, uint32_t(1)); }); })}; call(f3_38111, undefined, t79423, uint32_t(1)); });
}
 catch (Thrown& t79422) { (void)t79422; 
} }
return undefined;
}
// stop 170
Value w5491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(51494)))) {
return undefined;
}
Value t_38140 = call(G.now_7, undefined, nullptr, uint32_t(0)); double own8_38141 = (num(t_38140) - num(get(self, NM(1145), SITE(51495))));
(void)({ const Value t79534 = get(self, NM(1115), SITE(51496)); ({ const Value t79535[] = {Value(own8_38141)}; invoke(t79534, NM(5), SITE(51497), t79535, uint32_t(1)); }); });
for (Keys t79536(get(self, NM(571), SITE(51498))); t79536.next();) { Value k_38144 = t79536.now();
{
Value e_38145 = ({ const Value t79538 = get(self, NM(506), SITE(51499)); const Value t79539 = k_38144; Value t79537 = element(t79538, t79539); if (!truthy(t79537)) { t79537 = listed({Value(0.0), Value(0.0)}); put(t79538, t79539, t79537); } t79537; });
(void)({ const Value t79540 = e_38145; const Value t79541 = Value(0.0); const Value t79542 = element(t79540, t79541); const Value t79543 = add(t79542, element(get(self, NM(571), SITE(51500)), k_38144)); put(t79540, t79541, t79543); t79543; });
(void)({ const double t79545 = ({ Value t79544 = element(e_38145, 1.0); Jmax(num(t79544), num(element(get(self, NM(571), SITE(51501)), k_38144))); }); put(e_38145, Value(1.0), Value(t79545)); t79545; });
}
}
double up6_38142 = 0.0; Value sh2_38143 = Value(0.0);
{ try {
const Value t79548 = ({ const Value t79547 = self; invoke(t79547, NM(2301), SITE(51502), nullptr, uint32_t(0)); }); needObject(t79548); Value F6_38146 = get(t79548, NM(247), SITE(51503)); Value A3_38147 = get(t79548, NM(1353), SITE(51504)); Value ride4_38148 = get(t79548, NM(1441), SITE(51505)); Value chip3_38149 = (truthy(({ const Value t79555 = ({ Value t79553; t79553 = ({ const Value t79554 = ride4_38148; if (t79554.none()) goto L79552; get(t79554, NM(2267), SITE(51508)); }); L79552: t79553; }); !truthy(t79555) ? t79555 : A3_38147; })) ? get(A3_38147, NM(278), SITE(51506)) : (truthy(({ Value t79550; t79550 = ({ const Value t79551 = F6_38146; if (t79551.none()) goto L79549; get(t79551, NM(2052), SITE(51507)); }); L79549: t79550; })) ? F6_38146 : null));
if (truthy(F6_38146)) {
{
(void)(up6_38142 = ({ Value t79557 = get(get(F6_38146, NM(2330), SITE(51509)), NM(603), SITE(51510)); (num(t79557) - num(({ const Value t79556 = get(self, NM(2331), SITE(51511)); truthy(t79556) ? t79556 : Value(0.0); }))); }));
(void)({ const Value t79558 = get(get(F6_38146, NM(2330), SITE(51512)), NM(603), SITE(51513)); set(self, NM(2331), t79558, SITE(51514)); t79558; });
(void)(sh2_38143 = ({ const Value t79562 = ({ Value t79560; t79560 = ({ const Value t79561 = get(F6_38146, NM(2052), SITE(51515)); if (t79561.none()) goto L79559; get(t79561, NM(2332), SITE(51516)); }); L79559: t79560; }); truthy(t79562) ? t79562 : Value(0.0); }));
}
}
if (truthy(({ const Value t79564 = ({ const Value t79563 = ride4_38148; !truthy(t79563) ? t79563 : Value(less(get(ride4_38148, NM(107), SITE(51517)), Value(1.0), 3)); }); !truthy(t79564) ? t79564 : Value(!truthy(get(ride4_38148, NM(1878), SITE(51518)))); }))) {
{
if ((({ const Value t79565 = self; const Value t79567 = get(t79565, NM(1416), SITE(51519)); const double t79568 = (num(t79567) + 1.0); set(t79565, NM(1416), Value(t79568), SITE(51520)); t79568; }) == 4.0)) {
(void)({ const Value t79569 = self; ({ const Value t79570[] = {TX(4424), made(SHAPE(976), {(truthy(({ Value t79572; t79572 = ({ const Value t79573 = A3_38147; if (t79573.none()) goto L79571; get(t79573, NM(1698), SITE(51532)); }); L79571: t79572; })) ? listed({get(get(get(A3_38147, NM(1698), SITE(51521)), NM(173), SITE(51522)), NM(148), SITE(51523)), get(get(get(A3_38147, NM(1698), SITE(51524)), NM(583), SITE(51525)), NM(148), SITE(51526)), lengthOf(get(get(A3_38147, NM(1698), SITE(51527)), NM(524), SITE(51528)), SITE(51529)), get(get(A3_38147, NM(1698), SITE(51530)), NM(2333), SITE(51531))}) : Value(0.0)), get(ride4_38148, NM(1993), SITE(51533))})}; invoke(t79569, NM(1899), SITE(51534), t79570, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1416), SITE(51535)))) {
{
if (less(get(self, NM(1416), SITE(51536)), Value(3.0), 1)) {
(void)({ const Value t79574 = self; ({ const Value t79575[] = {TX(643), made(SHAPE(977), {get(self, NM(1416), SITE(51537))})}; invoke(t79574, NM(1899), SITE(51538), t79575, uint32_t(2)); }); });
}
(void)({ const double t79576 = 0.0; set(self, NM(1416), Value(t79576), SITE(51539)); t79576; });
}
}
}
Value g_38150 = ({ Value t79578; t79578 = ({ const Value t79579 = chip3_38149; if (t79579.none()) goto L79577; get(t79579, NM(192), SITE(51540)); }); L79577: t79578; });
if (truthy(({ const Value t79584 = ({ Value t79581; t79581 = ({ const Value t79582 = g_38150; if (t79582.none()) goto L79580; get(t79582, NM(2335), SITE(51541)); }); L79580: t79581; }); !truthy(t79584) ? t79584 : Value(!truthy(({ const Value t79583 = g_38150; invoke(t79583, NM(2336), SITE(51542), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_38151 = ({ const Value t79585 = g_38150; ({ const Value t79586[] = {get(g_38150, NM(2337), SITE(51543)), Value(0.0)}; invoke(t79585, NM(2335), SITE(51544), t79586, uint32_t(2)); }); });
(void)({ const Value t79587 = g_38150; invoke(t79587, NM(2338), SITE(51545), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(704), SITE(51546))) && ((num(t_38140) - num(({ const Value t79588 = get(self, NM(2339), SITE(51547)); truthy(t79588) ? t79588 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_38152 = box();
(void)({ const bool t79589 = true; set(self, NM(704), Value(t79589), SITE(51548)); t79589; });
(void)({ const Value t79590 = t_38140; set(self, NM(2339), t79590, SITE(51549)); t79590; });
look7_38152->v = Value(function(w5492, "look7", 0, {g_38150, s2_38151, t_38140, Value(reinterpret_cast<uint64_t>(look7_38152), 0), self}, 2));
(void)({ const Value t79591[] = {look7_38152->v, Value(1.0)}; call(global(NM(999), SITE(51550)), undefined, t79591, uint32_t(2)); });
}
} else {
(void)({ const Value t79592 = made(SHAPE(978), {g_38150, s2_38151}); set(self, NM(2324), t79592, SITE(51551)); t79592; });
}
}
}
}
 catch (Thrown& t79546) { (void)t79546; 
} }
(void)({ const Value t79593 = self; const Value t79595 = get(t79593, NM(603), SITE(51552)); const Value t79596 = add(t79595, Value(up6_38142)); set(t79593, NM(603), t79596, SITE(51553)); t79596; });
(void)({ const Value t79597 = self; const Value t79599 = get(t79597, NM(2293), SITE(51554)); const Value t79600 = add(t79599, sh2_38143); set(t79597, NM(2293), t79600, SITE(51555)); t79600; });
(void)({ const Value t79613 = ({ const Value t79611 = ({ Arr* t79601 = array(4); t79601->push(Value(Jround(own8_38141))); spread(t79601, ({ const Value t79608 = ({ const Value t79606 = ({ const Value t79604 = ({ const Value t79602 = global(NM(2), SITE(51556)); ({ const Value t79603[] = {get(self, NM(571), SITE(51557))}; invoke(t79602, NM(3), SITE(51558), t79603, uint32_t(1)); }); }); ({ const Value t79605[] = {Value(function(w5493, "", 2, {}, 2))}; invoke(t79604, NM(21), SITE(51559), t79605, uint32_t(1)); }); }); ({ const Value t79607[] = {Value(0.0), Value(2.0)}; invoke(t79606, NM(187), SITE(51560), t79607, uint32_t(2)); }); }); ({ const Value t79609[] = {Value(function(w5494, "", 1, {}, 2))}; invoke(t79608, NM(41), SITE(51561), t79609, uint32_t(1)); }); })); t79601->push(((up6_38142 > 0.0) ? add(TX(771), ({ const Value t79610[] = {Value((up6_38142 / 1000000.0))}; call(G.r1_9, undefined, t79610, uint32_t(1)); })) : TX(26))); t79601->push((truthy(sh2_38143) ? add(TX(4643), sh2_38143) : TX(26))); Value{t79601}; }); ({ const Value t79612[] = {Value(function(w5495, "", 1, {}, 2))}; invoke(t79611, NM(4), SITE(51562), t79612, uint32_t(1)); }); }); set(self, NM(1205), t79613, SITE(51563)); t79613; });
if (({ double t79614 = (num(t_38140) - num(get(self, NM(127), SITE(51564)))); (t79614 > G.EVERY_5); })) {
{
(void)({ const Value t79615 = self; invoke(t79615, NM(195), SITE(51565), nullptr, uint32_t(0)); });
(void)({ const Value t79616 = self; invoke(t79616, NM(2174), SITE(51566), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2322), SITE(51567)))) {
(void)({ const Value t79617 = self; invoke(t79617, NM(2174), SITE(51568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open10 983
Value w5578(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_38541 = c.fn->held_()[0];  Value X_38578 = c[0]; 
return ({ const Value t80583 = self; ({ const Value t80584[] = {K_38541, X_38578}; invoke(t80583, NM(425), SITE(52379), t80584, uint32_t(2)); }); });
}
// s 1158
Value w5591(const Call& c) { (void)c; Value self = c.self;    Value kind3_38711 = c[0]; Value v_38712 = c[1]; Value t80736 = c[2]; if (t80736.undef()) t80736 = Value(0.0); Value d_38713 = t80736; 
return glue({({ const Value t80737 = self; ({ const Value t80738[] = {kind3_38711, v_38712, d_38713}; invoke(t80737, NM(2382), SITE(52508), t80738, uint32_t(3)); }); }), (equal(kind3_38711, TX(4573)) ? TX(26) : TX(183)), ({ const Value t80739 = self; ({ const Value t80740[] = {kind3_38711}; invoke(t80739, NM(18), SITE(52509), t80740, uint32_t(1)); }); })});
}
// constructor 1233
Value w5601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t80776 = c[0]; if (t80776.undef()) t80776 = Value(3.0); Value most_38744 = t80776; Value t80777 = c[1]; if (t80777.undef()) t80777 = Value(1.7); Value least_38745 = t80777; Value t80778 = c[2]; if (t80778.undef()) t80778 = most_38744; Value roll4_38746 = t80778; 
(void)({ const Value t80779 = most_38744; set(self, NM(38), t80779, SITE(52532)); t80779; });
(void)({ const Value t80780 = least_38745; set(self, NM(1511), t80780, SITE(52533)); t80780; });
(void)({ const Value t80781 = roll4_38746; set(self, NM(516), t80781, SITE(52534)); t80781; });
(void)({ const Value t80782 = most_38744; set(self, NM(929), t80782, SITE(52535)); t80782; });
(void)({ const double t80783 = 1.0; set(self, NM(107), Value(t80783), SITE(52536)); t80783; });
(void)({ const double t80784 = 0.0; set(self, NM(498), Value(t80784), SITE(52537)); t80784; });
(void)({ const double t80785 = 0.0; set(self, NM(863), Value(t80785), SITE(52538)); t80785; });
(void)({ const double t80786 = 0.0; set(self, NM(726), Value(t80786), SITE(52539)); t80786; });
(void)({ const double t80787 = 8.0; set(self, NM(822), Value(t80787), SITE(52540)); t80787; });
(void)({ const double t80788 = 16.0; set(self, NM(2386), Value(t80788), SITE(52541)); t80788; });
(void)({ const double t80789 = 0.0; set(self, NM(423), Value(t80789), SITE(52542)); t80789; });
(void)({ const double t80790 = 1000000000.0; set(self, NM(603), Value(t80790), SITE(52543)); t80790; });
(void)({ const double t80791 = 0.0; set(self, NM(1276), Value(t80791), SITE(52544)); t80791; });
(void)({ const bool t80792 = false; set(self, NM(2387), Value(t80792), SITE(52545)); t80792; });
(void)({ const bool t80793 = false; set(self, NM(2341), Value(t80793), SITE(52546)); t80793; });
(void)({ const double t80794 = 0.0; set(self, NM(433), Value(t80794), SITE(52547)); t80794; });
(void)({ const double t80795 = 0.0; set(self, NM(1143), Value(t80795), SITE(52548)); t80795; });
(void)({ const Value t80796 = null; set(self, NM(1205), t80796, SITE(52549)); t80796; });
(void)({ const double t80797 = 0.0; set(self, NM(2388), Value(t80797), SITE(52550)); t80797; });
(void)({ const double t80798 = 0.0; set(self, NM(1607), Value(t80798), SITE(52551)); t80798; });
(void)({ const double t80799 = 0.0; set(self, NM(86), Value(t80799), SITE(52552)); t80799; });
return self;
}
// begin 1436
Value w5613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(32), SITE(52799)))) {
return null;
}
if (truthy(({ const Value t81023 = get(G.CHIP_125, NM(247), SITE(52800)); !truthy(t81023) ? t81023 : Value(equal(get(get(G.CHIP_125, NM(247), SITE(52801)), NM(2052), SITE(52802)), self)); }))) {
{
Value x2_38779 = ({ const Value t81024 = get(G.CHIP_125, NM(247), SITE(52803)); ({ const Value t81025[] = {Value(Jround(({ Value t81026 = get(self, NM(32), SITE(52804)); (num(t81026) * num(get(self, NM(755), SITE(52805)))); }))), Value(Jround(({ Value t81027 = get(self, NM(155), SITE(52806)); (num(t81027) * num(get(self, NM(755), SITE(52807)))); })))}; invoke(t81024, NM(1193), SITE(52808), t81025, uint32_t(2)); }); });
(void)({ const Value t81028 = x2_38779; ({ const Value t81029[] = {get(self, NM(755), SITE(52809)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52810)), Value(0.0), Value(0.0)}; invoke(t81028, NM(1008), SITE(52811), t81029, uint32_t(6)); }); });
return x2_38779;
}
}
Value x_38776 = get(self, NM(0), SITE(52812)); double W6_38777 = Jround(({ Value t81030 = get(self, NM(32), SITE(52813)); (num(t81030) * num(get(self, NM(755), SITE(52814)))); })); double H5_38778 = Jround(({ Value t81031 = get(self, NM(155), SITE(52815)); (num(t81031) * num(get(self, NM(755), SITE(52816)))); }));
if ((!equal(get(get(self, NM(290), SITE(52817)), NM(51), SITE(52818)), Value(W6_38777)) || !equal(get(get(self, NM(290), SITE(52819)), NM(338), SITE(52820)), Value(H5_38778)))) {
{
(void)({ const double t81032 = W6_38777; set(get(self, NM(290), SITE(52821)), NM(51), Value(t81032), SITE(52822)); t81032; });
(void)({ const double t81033 = H5_38778; set(get(self, NM(290), SITE(52823)), NM(338), Value(t81033), SITE(52824)); t81033; });
}
}
(void)({ const Value t81034 = x_38776; ({ const Value t81035[] = {get(self, NM(755), SITE(52825)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52826)), Value(0.0), Value(0.0)}; invoke(t81034, NM(1008), SITE(52827), t81035, uint32_t(6)); }); });
(void)({ const Value t81036 = x_38776; ({ const Value t81037[] = {Value(0.0), Value(0.0), get(self, NM(32), SITE(52828)), get(self, NM(155), SITE(52829))}; invoke(t81036, NM(1687), SITE(52830), t81037, uint32_t(4)); }); });
return x_38776;
}
// at 1512
Value w5619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38793 = c[0]; Value v_38794 = c[1]; Value span6_38795 = c[2]; Value dec_38796 = c[3]; Value t81078 = c[4]; if (t81078.undef()) t81078 = ({ const Value t81079 = global(NM(997), SITE(52870)); invoke(t81079, NM(907), SITE(52871), nullptr, uint32_t(0)); }); Value now3_38797 = t81078; 
double unit2_38798 = Jpow(10.0, (-num(dec_38796)));
Value o_38799 = element(get(self, NM(191), SITE(52872)), k_38793);
if (((!truthy(o_38799) || ((num(now3_38797) - num(get(o_38799, NM(93), SITE(52873)))) > 400.0)) || less(now3_38797, get(o_38799, NM(93), SITE(52874)), 0))) {
(void)(o_38799 = ({ Value t81083 = get(self, NM(191), SITE(52876)); ({ const Value t81082 = made(SHAPE(994), {v_38794, Value(0.0), Value(0.0), v_38794, now3_38797, Value(num(({ const Value t81080 = v_38794; ({ const Value t81081[] = {dec_38796}; invoke(t81080, NM(145), SITE(52875), t81081, uint32_t(1)); }); }))), Value(0.0)}); put(t81083, k_38793, t81082); t81082; }); }));
}
double dt_38800 = ((num(now3_38797) - num(get(o_38799, NM(93), SITE(52877)))) / 1000.0);
if ((dt_38800 > 0.0)) {
{
double step3_38802 = (num(v_38794) - num(get(o_38799, NM(1593), SITE(52878))));
(void)({ const Value t81084 = o_38799; const Value t81086 = get(t81084, NM(755), SITE(52879)); const Value t81087 = add(t81086, Value(({ double t81088 = ((step3_38802 / dt_38800) - num(get(o_38799, NM(755), SITE(52880)))); (t81088 * f5620(Value(2.2), dt_38800)); }))); set(t81084, NM(755), t81087, SITE(52881)); t81087; });
(void)({ const Value t81089 = o_38799; const Value t81091 = get(t81089, NM(86), SITE(52882)); const Value t81092 = add(t81091, Value(({ double t81095 = ({ double t81094 = ({ double t81093 = std::fabs((step3_38802 - (num(get(o_38799, NM(755), SITE(52883))) * dt_38800))); Jmin(t81093, (num(span6_38795) * 0.1)); }); (t81094 - num(get(o_38799, NM(86), SITE(52884)))); }); (t81095 * f5620(Value(0.6), dt_38800)); }))); set(t81089, NM(86), t81092, SITE(52885)); t81092; });
double real3_38803 = Jmax(0.0, ({ double t81096 = std::fabs(num(get(o_38799, NM(755), SITE(52886)))); (t81096 - ((num(get(o_38799, NM(86), SITE(52887))) * 0.25) / dt_38800)); }));
double go4_38804 = ((Jsign(num(get(o_38799, NM(755), SITE(52888)))) * real3_38803) * dt_38800); double left_38805 = (num(v_38794) - num(get(o_38799, NM(0), SITE(52889))));
if (((go4_38804 * left_38805) > 0.0)) {
(void)({ const Value t81097 = o_38799; const Value t81099 = get(t81097, NM(0), SITE(52890)); const Value t81100 = add(t81099, Value(((std::fabs(go4_38804) < std::fabs(left_38805)) ? go4_38804 : left_38805))); set(t81097, NM(0), t81100, SITE(52891)); t81100; });
}
(void)({ const Value t81101 = o_38799; const Value t81103 = get(t81101, NM(0), SITE(52892)); const Value t81104 = add(t81103, Value(({ double t81106 = (num(v_38794) - num(get(o_38799, NM(0), SITE(52893)))); (t81106 * f5620(({ Value t81105 = get(self, NM(2407), SITE(52894)); add(t81105, Value(((num(get(self, NM(2408), SITE(52895))) * real3_38803) / num(span6_38795)))); }), dt_38800)); }))); set(t81101, NM(0), t81104, SITE(52896)); t81104; });
(void)({ const Value t81107 = v_38794; set(o_38799, NM(1593), t81107, SITE(52897)); t81107; });
(void)({ const Value t81108 = now3_38797; set(o_38799, NM(93), t81108, SITE(52898)); t81108; });
}
}
if ((less(now3_38797, get(o_38799, NM(469), SITE(52899)), 3) && ({ double t81110 = std::fabs(({ Value t81109 = get(o_38799, NM(0), SITE(52900)); (num(t81109) - num(get(o_38799, NM(295), SITE(52901)))); })); (t81110 > Jmax((unit2_38798 * 0.7), (num(get(o_38799, NM(86), SITE(52902))) * 0.8))); }))) {
{
(void)({ Value t81114 = o_38799; ({ const double t81113 = num(({ const Value t81111 = get(o_38799, NM(0), SITE(52903)); ({ const Value t81112[] = {dec_38796}; invoke(t81111, NM(145), SITE(52904), t81112, uint32_t(1)); }); })); set(t81114, NM(295), Value(t81113), SITE(52905)); t81113; }); });
(void)({ Value t81116 = o_38799; ({ const Value t81115 = add(now3_38797, get(self, NM(268), SITE(52906))); set(t81116, NM(469), t81115, SITE(52907)); t81115; }); });
}
}
return get(o_38799, NM(295), SITE(52908));
}
// pos 1746
double f5663(Value q2_38969, Value low9_38957, Value top2_38954, Value cw_38926) { Globals& G = *now_; 
return (num(({ const Value t81415[] = {Value(({ double t81416 = (num(q2_38969) - num(low9_38957)); (t81416 / (num(top2_38954) - num(low9_38957))); }))}; call(G.clamp2_117, undefined, t81415, uint32_t(1)); })) * num(cw_38926));
}
// function 1970
Value w5696(const Call& c) { (void)c;   const Value d_39126 = c.fn->held_()[0];  Value n22_39127 = c[0]; Value i_39128 = c[1]; 
return Value((((num(n22_39127) * num(element(get(d_39126, NM(28), SITE(53473)), i_39128))) * M_PI) / 30000.0));
}
// live 2647
Value w5755(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value LEAN4_39189 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_39506 = c[0]; Value S37_39507 = c[1]; Value D9_39508 = c[2]; Value v_39509 = c[3]; 
Value t_39510 = get(v_39509, NM(93), SITE(54037)); Value R3_39511 = TX(5038);
(void)({ const Value t82731 = p_39506; ({ const Value t82732[] = {Value(120.0), Value((-17.0)), ({ const Value t82733[] = {Value(((-52.0) + (104.0 * num(({ const Value t82734[] = {({ const Value t82735[] = {t_39510}; call(water5_39179, undefined, t82735, uint32_t(1)); })}; call(clamp50_39176, undefined, t82734, uint32_t(1)); })))))}; call(clk2_39174, undefined, t82733, uint32_t(1)); }), TX(915), Value(25.0), Value(2.0), R3_39511, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t82731, NM(522), SITE(54038), t82732, uint32_t(9)); }); });
(void)({ const Value t82736 = p_39506; ({ const Value t82737[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5025)}; invoke(t82736, NM(207), SITE(54039), t82737, uint32_t(4)); }); });
(void)({ const Value t82738 = p_39506; ({ const Value t82739[] = {Value(120.0), Value(36.0), ({ const Value t82740[] = {Value(((-52.0) + (104.0 * num(({ const Value t82741[] = {t_39510, D9_39508}; call(fuel2_39180, undefined, t82741, uint32_t(2)); })))))}; call(clk2_39174, undefined, t82740, uint32_t(1)); }), TX(915), Value(25.0), Value(2.0), R3_39511, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t82738, NM(522), SITE(54040), t82739, uint32_t(9)); }); });
(void)({ const Value t82742 = p_39506; ({ const Value t82743[] = {Value(120.0), Value(36.0), Value(4.6), TX(5025)}; invoke(t82742, NM(207), SITE(54041), t82743, uint32_t(4)); }); });
if (truthy(get(v_39509, NM(171), SITE(54042)))) {
{
(void)({ const Value t82744 = p_39506; ({ const Value t82745[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5039)}; invoke(t82744, NM(227), SITE(54043), t82745, uint32_t(5)); }); });
(void)({ const Value t82746 = get(p_39506, NM(0), SITE(54044)); invoke(t82746, NM(54), SITE(54045), nullptr, uint32_t(0)); });
(void)({ const Value t82747 = get(p_39506, NM(0), SITE(54046)); ({ const Value t82748[] = {Value((-118.0)), Value(80.5)}; invoke(t82747, NM(153), SITE(54047), t82748, uint32_t(2)); }); });
(void)({ const Value t82749 = get(p_39506, NM(0), SITE(54048)); ({ const Value t82750[] = {Value((-0.16))}; invoke(t82749, NM(526), SITE(54049), t82750, uint32_t(1)); }); });
(void)({ const Value t82751 = p_39506; ({ const Value t82752[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5040)}; invoke(t82751, NM(227), SITE(54050), t82752, uint32_t(5)); }); });
(void)({ const Value t82753 = get(p_39506, NM(0), SITE(54051)); invoke(t82753, NM(61), SITE(54052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t82754 = p_39506; ({ const Value t82755[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(4860), ({ const Value t82756 = get(v_39509, NM(171), SITE(54053)); !truthy(t82756) ? t82756 : Value(!truthy(get(t_39510, NM(2178), SITE(54054)))); }), TX(4861)}; invoke(t82754, NM(217), SITE(54055), t82755, uint32_t(6)); }); });
(void)f5707(p_39506, get(v_39509, NM(867), SITE(54056)), Value(28.0), Value(30.0), 14.0, 3.0, TX(4787), TX(4793), SOFT7_39191);
(void)({ const Value t82757 = p_39506; ({ const Value t82758[] = {get(v_39509, NM(57), SITE(54057)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t82759 = v_39509; ({ const Value t82760[] = {TX(5025), TX(5041)}; invoke(t82759, NM(196), SITE(54058), t82760, uint32_t(2)); }); }), ({ Obj* t82761 = object(2); copyInto(t82761, LEAN4_39189); t82761->put(NM(2402), Value(20.0)); Value{t82761}; })}; invoke(t82757, NM(2432), SITE(54059), t82758, uint32_t(6)); }); });
for (Walk t82762(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t82764[] = {Value(((-126.0) + (252.0 * num(f5712(v_39509, f5708(D9_39508), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82764, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t82765 = p_39506; ({ const Value t82766[] = {S37_39507, get(v_39509, NM(28), SITE(54060))}; invoke(t82765, NM(1353), SITE(54061), t82766, uint32_t(2)); }); })})})); t82762.next();) { const Value t82763 = listOf(t82762.now()); Value x_39512 = element(t82763, 0.0); Value y_39513 = element(t82763, 1.0); Value w_39514 = element(t82763, 2.0);
{
(void)({ const Value t82767 = p_39506; ({ const Value t82768[] = {x_39512, y_39513, w_39514, TX(4808), Value(51.0), Value(4.0), R3_39511, Value(0.0)}; invoke(t82767, NM(522), SITE(54062), t82768, uint32_t(8)); }); });
(void)({ const Value t82769 = p_39506; ({ const Value t82770[] = {x_39512, y_39513, Value(9.5), TX(1514)}; invoke(t82769, NM(207), SITE(54063), t82770, uint32_t(4)); }); });
(void)({ const Value t82771 = p_39506; ({ const Value t82772[] = {x_39512, y_39513, Value(9.5), Value(1.0), TX(5042)}; invoke(t82771, NM(306), SITE(54064), t82772, uint32_t(5)); }); });
}
}
return undefined;
}
// back 5496
Value w5974(const Call& c) { Globals& G = *now_; (void)c;     Value p_40977 = c[0]; Value S37_40978 = c[1]; Value D9_40979 = c[2]; 
Value x_40980 = get(p_40977, NM(0), SITE(56104));
(void)({ const Value t86140 = p_40977; ({ const Value t86141[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(2480), TX(5118), Value(1.4)}; invoke(t86140, NM(204), SITE(56105), t86141, uint32_t(8)); }); });
(void)({ const Value t86142 = p_40977; ({ const Value t86143[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5534)}; invoke(t86142, NM(2444), SITE(56106), t86143, uint32_t(5)); }); });
for (Walk t86144(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86144.next();) { const Value t86145 = listOf(t86144.now()); Value a2_40981 = element(t86145, 0.0); Value b_40982 = element(t86145, 1.0);
(void)({ const Value t86146 = p_40977; ({ const Value t86147[] = {a2_40981, b_40982, Value(4.6), Value((num(a2_40981) * num(b_40982)))}; invoke(t86146, NM(2448), SITE(56107), t86147, uint32_t(4)); }); });
}
for (Walk t86148(listed({listed({Value((-101.0)), Value((-48.0)), TX(5535), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4758), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t86150[] = {D9_40979}; call(G.two_183, undefined, t86150, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(4766), Value(0.0)})})); t86148.next();) { const Value t86149 = listOf(t86148.now()); Value px3_40983 = element(t86149, 0.0); Value py2_40984 = element(t86149, 1.0); Value name_40985 = element(t86149, 2.0); Value yel_40986 = element(t86149, 3.0);
{
(void)({ const Value t86151 = p_40977; ({ const Value t86152[] = {px3_40983, py2_40984, Value(26.0), TX(4997)}; invoke(t86151, NM(207), SITE(56108), t86152, uint32_t(4)); }); });
(void)({ const Value t86153 = p_40977; ({ const Value t86154[] = {px3_40983, py2_40984, Value(25.4), Value(1.4), TX(5536)}; invoke(t86153, NM(306), SITE(56109), t86154, uint32_t(5)); }); });
(void)({ const Value t86155 = p_40977; ({ const Value t86156[] = {px3_40983, py2_40984, Value(23.4), TX(5537)}; invoke(t86155, NM(207), SITE(56110), t86156, uint32_t(4)); }); });
if (truthy(yel_40986)) {
{
(void)({ const Value t86157 = TX(5538); set(x_40980, NM(49), t86157, SITE(56111)); t86157; });
(void)({ const Value t86158 = x_40980; invoke(t86158, NM(132), SITE(56112), nullptr, uint32_t(0)); });
(void)({ const Value t86159 = x_40980; ({ const Value t86160[] = {px3_40983, py2_40984, Value(23.4), ({ const Value t86161[] = {Value(118.0)}; call(G.clk_168, undefined, t86161, uint32_t(1)); }), ({ const Value t86162[] = {Value(242.0)}; call(G.clk_168, undefined, t86162, uint32_t(1)); })}; invoke(t86159, NM(146), SITE(56113), t86160, uint32_t(5)); }); });
(void)({ const Value t86163 = x_40980; invoke(t86163, NM(134), SITE(56114), nullptr, uint32_t(0)); });
}
}
{ double i_40987 = 0.0;
for (; (i_40987 <= 6.0); (i_40987 = (i_40987 + 1.0))) {
{
Value a2_40988 = ({ const Value t86165[] = {Value(((-116.0) + (i_40987 * 38.7)))}; call(G.clk_168, undefined, t86165, uint32_t(1)); }); double c2_40989 = std::cos(num(a2_40988)); double s2_40990 = std::sin(num(a2_40988));
(void)({ const Value t86166 = p_40977; ({ const Value t86167[] = {TX(4817), Value((truthy(Jmod(i_40987, 2.0)) ? 1.2 : 2.2)), add(px3_40983, Value((c2_40989 * 22.0))), add(py2_40984, Value((s2_40990 * 22.0))), add(px3_40983, Value((c2_40989 * 16.5))), add(py2_40984, Value((s2_40990 * 16.5)))}; invoke(t86166, NM(195), SITE(56115), t86167, uint32_t(6)); }); });
}
} }
(void)({ const Value t86168 = p_40977; ({ const Value t86169[] = {name_40985, px3_40983, add(py2_40984, Value(15.5)), Value(7.0), (truthy(yel_40986) ? TX(520) : TX(5539)), made(SHAPE(1071), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t86168, NM(565), SITE(56116), t86169, uint32_t(6)); }); });
}
}
(void)({ const Value t86170 = p_40977; ({ const Value t86171[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4265)}; invoke(t86170, NM(207), SITE(56117), t86171, uint32_t(4)); }); });
(void)({ const Value t86172 = p_40977; ({ const Value t86173[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5540)}; invoke(t86172, NM(306), SITE(56118), t86173, uint32_t(5)); }); });
(void)({ const Value t86174 = p_40977; ({ const Value t86175[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5541), TX(5542)}; invoke(t86174, NM(650), SITE(56119), t86175, uint32_t(5)); }); });
(void)({ const Value t86176 = p_40977; ({ const Value t86177[] = {S37_40978, Value(78.0), made(SHAPE(1022), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(4952), TX(4952), TX(5543)}), TX(5544)})}; invoke(t86176, NM(2433), SITE(56120), t86177, uint32_t(3)); }); });
(void)({ const Value t86178 = p_40977; ({ const Value t86179[] = {S37_40978, get(S37_40978, NM(1067), SITE(56121)), get(S37_40978, NM(252), SITE(56122)), Value(79.4), Value(3.4), TX(5544)}; invoke(t86178, NM(869), SITE(56123), t86179, uint32_t(6)); }); });
(void)({ const Value t86180 = p_40977; ({ const Value t86181[] = {S37_40978, Value(56.0), Value(14.5), TX(4952), made(SHAPE(1023), {G.WERKS_188, TX(5544)})}; invoke(t86180, NM(2434), SITE(56124), t86181, uint32_t(5)); }); });
(void)({ const Value t86182 = p_40977; ({ const Value t86183[] = {add(add(TX(4805), get(S37_40978, NM(2435), SITE(56125))), TX(5545)), Value(0.0), Value(21.0), Value(7.6), TX(5172), made(SHAPE(1064), {TX(5246), Value(700.0), Value(60.0)})}; invoke(t86182, NM(60), SITE(56126), t86183, uint32_t(6)); }); });
(void)({ const Value t86184 = p_40977; ({ const Value t86185[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5546), TX(5547), Value(1.4)}; invoke(t86184, NM(204), SITE(56127), t86185, uint32_t(8)); }); });
return undefined;
}
// live 6290
Value w6027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41299 = c[0]; Value S37_41300 = c[1]; Value D9_41301 = c[2]; Value v_41302 = c[3]; 
(void)({ const Value t87326 = self; ({ const Value t87327[] = {p_41299, S37_41300, Value(function(w6028, "", 1, {v_41302}, 2))}; invoke(t87326, NM(146), SITE(56827), t87327, uint32_t(3)); }); });
(void)({ const Value t87328 = p_41299; ({ const Value t87329[] = {get(v_41302, NM(57), SITE(56828)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t87330 = v_41302; ({ const Value t87331[] = {TX(5758), TX(5768)}; invoke(t87330, NM(196), SITE(56829), t87331, uint32_t(2)); }); }), TX(5769), made(SHAPE(1056), {Value(40.0), Value(0.06)})}; invoke(t87328, NM(2440), SITE(56830), t87329, uint32_t(7)); }); });
(void)({ const Value t87332 = p_41299; ({ const Value t87333[] = {get(v_41302, NM(867), SITE(56831)), Value((-64.0)), Value(36.0), Value(21.0), TX(5758), TX(5769), made(SHAPE(1055), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t87332, NM(2440), SITE(56832), t87333, uint32_t(7)); }); });
(void)({ const Value t87334 = p_41299; ({ const Value t87335[] = {get(v_41302, NM(2441), SITE(56833)), Value((-39.0)), Value(17.0), Value(7.4), TX(5758), made(SHAPE(1064), {TX(5246), Value(700.0), Value(25.0)})}; invoke(t87334, NM(60), SITE(56834), t87335, uint32_t(6)); }); });
(void)({ const Value t87336 = p_41299; ({ const Value t87337[] = {get(v_41302, NM(2457), SITE(56835)), Value(64.0), Value(36.0), Value(17.0), TX(5758), TX(5769), made(SHAPE(1055), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t87336, NM(2440), SITE(56836), t87337, uint32_t(7)); }); });
(void)({ const Value t87338 = p_41299; ({ const Value t87339[] = {TX(4803), Value(39.0), Value(17.0), Value(7.4), TX(5758), made(SHAPE(1064), {TX(5246), Value(700.0), Value(25.0)})}; invoke(t87338, NM(60), SITE(56837), t87339, uint32_t(6)); }); });
(void)({ const Value t87340 = p_41299; ({ const Value t87341[] = {(truthy(get(v_41302, NM(171), SITE(56841))) ? Value(Jround(num(({ const Value t87342 = G.U_107; ({ const Value t87343[] = {TX(4573), get(get(v_41302, NM(93), SITE(56838)), NM(2439), SITE(56839))}; invoke(t87342, NM(266), SITE(56840), t87343, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5758), TX(5769), made(SHAPE(1055), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87340, NM(2440), SITE(56842), t87341, uint32_t(7)); }); });
(void)({ const Value t87344 = p_41299; ({ const Value t87345[] = {(truthy(get(v_41302, NM(171), SITE(56846))) ? Value(Jround(num(({ const Value t87346 = G.U_107; ({ const Value t87347[] = {TX(4573), get(get(v_41302, NM(93), SITE(56843)), NM(2179), SITE(56844))}; invoke(t87346, NM(266), SITE(56845), t87347, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5758), TX(5769), made(SHAPE(1055), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87344, NM(2440), SITE(56847), t87345, uint32_t(7)); }); });
for (Walk t87348(listed({Value((-1.0)), Value(1.0)})); t87348.next();) { Value m3_41304 = t87348.now();
(void)({ const Value t87349 = p_41299; ({ const Value t87350[] = {Value((num(m3_41304) * 118.0)), Value((-58.0)), Value(8.0), TX(5770), get(v_41302, NM(200), SITE(56848)), TX(5771)}; invoke(t87349, NM(217), SITE(56849), t87350, uint32_t(6)); }); });
}
return undefined;
}
// draw 7047
Value w6121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41675 = c[0]; Value o_41676 = c[1]; Value dt_41677 = c[2]; 
if (truthy(({ const Value t88433 = get(self, NM(898), SITE(57576)); !truthy(t88433) ? t88433 : Value((({ Value t88431 = get(self, NM(295), SITE(57577)); !equal(t88431, get(self, NM(534), SITE(57578))); }) || ({ Value t88432 = get(self, NM(2463), SITE(57579)); !equal(t88432, get(self, NM(73), SITE(57580))); }))); }))) {
(void)({ const Value t88434 = self; ({ const Value t88435[] = {get(self, NM(898), SITE(57581)), get(self, NM(2462), SITE(57582))}; invoke(t88434, NM(2170), SITE(57583), t88435, uint32_t(2)); }); });
}
Value x_41678 = ({ const Value t88436 = get(self, NM(81), SITE(57584)); invoke(t88436, NM(1193), SITE(57585), nullptr, uint32_t(0)); });
if ((!truthy(x_41678) || !truthy(get(self, NM(898), SITE(57586))))) {
return undefined;
}
Value D9_41679 = get(self, NM(755), SITE(57587)); Value S37_41680 = get(self, NM(616), SITE(57588)); Value red_41681 = get(S37_41680, NM(1067), SITE(57589)); Value want_41682 = ({ const Value t88437 = get(o_41676, NM(46), SITE(57590)); truthy(t88437) ? t88437 : TX(1335); }); bool help_41683 = (!equal(get(o_41676, NM(233), SITE(57591)), Value(false)) && !equal(want_41682, TX(2987))); Value kind3_41684 = (!help_41683 ? TX(2987) : (equal(want_41682, TX(1335)) ? get(D9_41679, NM(1115), SITE(57592)) : want_41682)); bool row7_41685 = (!equal(kind3_41684, TX(2987)) && !equal(kind3_41684, TX(1406))); Value best2_41686 = (less(get(t_41675, NM(2256), SITE(57594)), Value(0.0), 1) ? get(t_41675, NM(2256), SITE(57593)) : Value((num(red_41681) * 0.985)));
if ((!equal(get(self, NM(1345), SITE(57595)), Value(row7_41685)) || ({ Value t88438 = get(self, NM(1205), SITE(57596)); !equal(t88438, get(self, NM(349), SITE(57597))); }))) {
{
(void)({ const bool t88439 = row7_41685; set(self, NM(1345), Value(t88439), SITE(57598)); t88439; });
(void)({ const Value t88440 = get(self, NM(349), SITE(57599)); set(self, NM(1205), t88440, SITE(57600)); t88440; });
(void)({ const bool t88441 = true; set(get(self, NM(81), SITE(57601)), NM(2227), Value(t88441), SITE(57602)); t88441; });
}
}
Value L2_41687 = ({ const Value t88442 = self; ({ const Value t88443[] = {Value(row7_41685)}; invoke(t88442, NM(897), SITE(57603), t88443, uint32_t(1)); }); }); Value p_41688 = ({ const Value t88444[] = {x_41678, get(L2_41687, NM(107), SITE(57604))}; construct(G.Pen_176, t88444, uint32_t(2)); }); bool on13_41689 = !!truthy(get(t_41675, NM(1366), SITE(57605)));
(void)({ const Value t88445 = get(self, NM(81), SITE(57606)); ({ const Value t88446[] = {Value(function(w6122, "", 1, {L2_41687, D9_41679, S37_41680, self}, 2))}; invoke(t88445, NM(2410), SITE(57607), t88446, uint32_t(1)); }); });
if ((on13_41689 && !truthy(get(self, NM(171), SITE(57608))))) {
(void)({ const double t88447 = 1.5; set(self, NM(2414), Value(t88447), SITE(57609)); t88447; });
}
(void)({ const bool t88448 = on13_41689; set(self, NM(171), Value(t88448), SITE(57610)); t88448; });
if (less(get(self, NM(2414), SITE(57611)), Value(0.0), 1)) {
(void)({ const Value t88449 = self; const Value t88451 = get(t88449, NM(2414), SITE(57612)); const double t88452 = (num(t88451) - num(dt_41677)); set(t88449, NM(2414), Value(t88452), SITE(57613)); t88452; });
}
double sw_41690 = (less(get(self, NM(2414), SITE(57615)), Value(0.3), 1) ? std::sin(({ Value t88454 = ({ const Value t88453[] = {Value(((1.5 - num(get(self, NM(2414), SITE(57614)))) / 1.2))}; call(G.clamp3_167, undefined, t88453, uint32_t(1)); }); (num(t88454) * G.PI_165); })) : 0.0); double aim2_41691 = ({ Value t88456 = ({ const Value t88455 = get(t_41675, NM(28), SITE(57616)); truthy(t88455) ? t88455 : Value(0.0); }); Jmax(num(t88456), (sw_41690 * num(get(S37_41680, NM(252), SITE(57617))))); }); bool test_41692 = (on13_41689 && less(get(self, NM(2414), SITE(57618)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_41679, NM(2427), SITE(57619)))), TX(1581))) {
{
if (({ Value t88461 = ({ const Value t88457 = self; const Value t88459 = get(t88457, NM(2459), SITE(57620)); const Value t88460 = add(t88459, dt_41677); set(t88457, NM(2459), t88460, SITE(57621)); t88460; }); less(t88461, Value(((1.0 / num(get(D9_41679, NM(2427), SITE(57622)))) - 0.002)), 3); })) {
{
(void)({ const double t88462 = 0.0; set(self, NM(2459), Value(t88462), SITE(57623)); t88462; });
(void)({ const double t88463 = aim2_41691; set(self, NM(1416), Value(t88463), SITE(57624)); t88463; });
}
}
(void)({ const Value t88464 = get(self, NM(1416), SITE(57625)); set(self, NM(86), t88464, SITE(57626)); t88464; });
}
} else {
if (less(dt_41677, Value(0.12), 1)) {
{
(void)({ const double t88465 = aim2_41691; set(self, NM(86), Value(t88465), SITE(57627)); t88465; });
(void)({ const double t88466 = 0.0; set(self, NM(2461), Value(t88466), SITE(57628)); t88466; });
}
} else {
{
const Value t88469 = listOf(({ const Value t88468 = ({ Value t88467 = G.MOVE_200; element(t88467, get(D9_41679, NM(2427), SITE(57629))); }); truthy(t88468) ? t88468 : get(G.MOVE_200, NM(387), SITE(57630)); })); Value q2_41702 = element(t88469, 0.0); Value z_41703 = element(t88469, 1.0); Value wob_41704 = element(t88469, 2.0); double m3_41705 = std::ceil((num(dt_41677) / 0.006)); double e_41706 = (num(dt_41677) / m3_41705);
{ double i_41707 = 0.0;
for (; (i_41707 < m3_41705); (i_41707 = (i_41707 + 1.0))) {
{
(void)({ const Value t88471 = self; const Value t88473 = get(t88471, NM(2461), SITE(57631)); const Value t88474 = add(t88473, Value((({ double t88477 = ({ double t88475 = (num(q2_41702) * num(q2_41702)); (t88475 * (aim2_41691 - num(get(self, NM(86), SITE(57632))))); }); (t88477 - ({ double t88476 = ((2.0 * num(z_41703)) * num(q2_41702)); (t88476 * num(get(self, NM(2461), SITE(57633)))); })); }) * e_41706))); set(t88471, NM(2461), t88474, SITE(57634)); t88474; });
(void)({ const Value t88478 = self; const Value t88480 = get(t88478, NM(86), SITE(57635)); const Value t88481 = add(t88480, Value((num(get(self, NM(2461), SITE(57636))) * e_41706))); set(t88478, NM(86), t88481, SITE(57637)); t88481; });
}
} }
if (!(std::fabs(num(get(self, NM(86), SITE(57638)))) < 1000000.0)) {
{
(void)({ const double t88482 = aim2_41691; set(self, NM(86), Value(t88482), SITE(57639)); t88482; });
(void)({ const double t88483 = 0.0; set(self, NM(2461), Value(t88483), SITE(57640)); t88483; });
}
}
(void)({ const Value t88485 = add(({ const Value t88484 = get(self, NM(1143), SITE(57641)); truthy(t88484) ? t88484 : Value(0.0); }), dt_41677); set(self, NM(1143), t88485, SITE(57642)); t88485; });
(void)({ const double t88491 = (truthy(({ const Value t88490 = wob_41704; !truthy(t88490) ? t88490 : get(t_41675, NM(2178), SITE(57647)); })) ? ({ double t88489 = ({ double t88487 = ((num(wob_41704) * num(get(S37_41680, NM(252), SITE(57643)))) * 0.0028); (t88487 * ({ double t88486 = std::sin((num(get(self, NM(1143), SITE(57644))) * 41.0)); (t88486 + std::sin((num(get(self, NM(1143), SITE(57645))) * 67.0))); })); }); (t88489 * num(({ const Value t88488[] = {Value((1.4 - ((aim2_41691 / num(get(S37_41680, NM(1067), SITE(57646)))) * 1.6)))}; call(G.clamp3_167, undefined, t88488, uint32_t(1)); }))); }) : 0.0); set(self, NM(2464), Value(t88491), SITE(57648)); t88491; });
}
}
}
double rpm_41693 = Jmax(0.0, num(({ Value t88493 = get(self, NM(86), SITE(57649)); add(t88493, ({ const Value t88492 = get(self, NM(2464), SITE(57650)); truthy(t88492) ? t88492 : Value(0.0); })); })));
if (less(Value(rpm_41693), get(self, NM(393), SITE(57651)), 1)) {
{
(void)({ const double t88494 = rpm_41693; set(self, NM(393), Value(t88494), SITE(57652)); t88494; });
(void)({ const double t88495 = 1.4; set(self, NM(2460), Value(t88495), SITE(57653)); t88495; });
}
} else {
if ((({ const Value t88496 = self; const Value t88498 = get(t88496, NM(2460), SITE(57654)); const double t88499 = (num(t88498) - num(dt_41677)); set(t88496, NM(2460), Value(t88499), SITE(57655)); t88499; }) < 0.0)) {
(void)({ const Value t88500 = self; const Value t88502 = get(t88500, NM(393), SITE(57656)); const Value t88503 = add(t88502, Value(({ double t88504 = (rpm_41693 - num(get(self, NM(393), SITE(57657)))); (t88504 * Jmin(1.0, (num(dt_41677) * 3.0))); }))); set(t88500, NM(393), t88503, SITE(57658)); t88503; });
}
}
(void)({ const Value t88505 = self; const Value t88507 = get(t88505, NM(335), SITE(57659)); const Value t88508 = add(t88507, Value(((({ double t88510 = Jmin(((num(({ const Value t88509 = get(t_41675, NM(28), SITE(57660)); truthy(t88509) ? t88509 : Value(0.0); })) / 60.0) * num(dt_41677)), 0.4); (t88510 * G.TAU3_166); }) / 40.0) * 6.0))); set(t88505, NM(335), t88508, SITE(57661)); t88508; });
(void)({ const Value t88511 = self; const Value t88513 = get(t88511, NM(804), SITE(57662)); const Value t88514 = add(t88513, dt_41677); set(t88511, NM(804), t88514, SITE(57663)); t88514; });
bool flash4_41694 = (Jmod(double(i32((num(get(self, NM(804), SITE(57664))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_41695 = ({ const Value t88515 = get(get(self, NM(898), SITE(57665)), NM(895), SITE(57666)); !truthy(t88515) ? t88515 : Value(equal(get(t_41675, NM(57), SITE(57667)), Value((-1.0)))); }); Value dark4_41696 = ({ const bool t88517 = !on13_41689; !t88517 ? Value(t88517) : ({ const Value t88516 = get(D9_41679, NM(2465), SITE(57668)); truthy(t88516) ? t88516 : get(D9_41679, NM(1845), SITE(57669)); }); });
Value gear_41697 = (equal(get(t_41675, NM(57), SITE(57674)), Value((-1.0))) ? (truthy(get(get(self, NM(898), SITE(57670)), NM(895), SITE(57671))) ? TX(1424) : TX(38)) : (!truthy(get(t_41675, NM(57), SITE(57673))) ? TX(39) : Value(toStr(get(t_41675, NM(57), SITE(57672)))))); double speed_41698 = (truthy(prop2_41695) ? (Jround((num(({ const Value t88518 = get(self, NM(726), SITE(57675)); ({ const Value t88519[] = {TX(1579), ({ const Value t88520 = get(t_41675, NM(28), SITE(57676)); truthy(t88520) ? t88520 : Value(0.0); }), get(S37_41680, NM(252), SITE(57677)), Value(0.0)}; invoke(t88518, NM(6), SITE(57678), t88519, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t88521 = get(self, NM(726), SITE(57679)); ({ const Value t88522[] = {TX(1604), Value(({ Value t88524 = ({ const Value t88523 = get(t_41675, NM(1739), SITE(57680)); truthy(t88523) ? t88523 : Value(0.0); }); (num(t88524) * num(get(G.U_107, NM(107), SITE(57681)))); })), Value(300.0), Value(0.0)}; invoke(t88521, NM(6), SITE(57682), t88522, uint32_t(4)); }); })))));
Value Q_41699 = ({ const Value t88526 = self; Value t88525 = get(t88526, NM(524), SITE(57683)); if (!truthy(t88525)) { t88525 = Value(object()); set(t88526, NM(524), t88525, SITE(57684)); } t88525; });
for (Walk t88527(listed({listed({TX(4701), Value(0.0), Value(9.0)}), listed({TX(4699), Value(20.0), Value(5.0)}), listed({TX(4703), Value(20.0), Value(5.0)}), listed({TX(4692), Value(0.0), Value(4.0)}), listed({TX(1194), Value(0.0), Value(22.0)}), listed({TX(4510), Value((-1.0)), Value(22.0)})})); t88527.next();) { const Value t88528 = listOf(t88527.now()); Value k0_41708 = element(t88528, 0.0); Value rest5_41709 = element(t88528, 1.0); Value q2_41710 = element(t88528, 2.0);
{
Value to_41711 = (on13_41689 ? ({ const Value t88529 = element(t_41675, k0_41708); !t88529.none() ? t88529 : rest5_41709; }) : rest5_41709);
(void)({ const Value t88533 = (({ Value t88532 = element(Q_41699, k0_41708); equal(t88532, ({ 0.0; undefined; })); }) ? to_41711 : ({ Value t88531 = element(Q_41699, k0_41708); add(t88531, Value(({ double t88530 = (num(to_41711) - num(element(Q_41699, k0_41708))); (t88530 * Jmin(1.0, (num(dt_41677) * num(q2_41710)))); }))); })); put(Q_41699, k0_41708, t88533); t88533; });
}
}
Value v_41700 = made(SHAPE(1100), {({ Obj* t88534 = object(3); copyInto(t88534, t_41675); copyInto(t88534, Q_41699); t88534->put(NM(517), (on13_41689 ? ({ const Value t88535 = get(t_41675, NM(517), SITE(57685)); truthy(t88535) ? t88535 : Value(0.0); }) : Value(0.0))); Value{t88534}; }), dt_41677, Value(on13_41689), Value((test_41692 && !!truthy(get(D9_41679, NM(2465), SITE(57686))))), Value(rpm_41693), Value((rpm_41693 > (num(red_41681) * 1.005))), Value(std::fabs(num(({ const Value t88536 = get(t_41675, NM(1739), SITE(57687)); truthy(t88536) ? t88536 : Value(0.0); })))), (truthy(dark4_41696) ? TX(26) : (truthy(({ const bool t88537 = test_41692; !t88537 ? Value(t88537) : get(D9_41679, NM(2465), SITE(57688)); })) ? TX(4775) : gear_41697)), (truthy(dark4_41696) ? TX(26) : (truthy(({ const bool t88538 = test_41692; !t88538 ? Value(t88538) : get(D9_41679, NM(2465), SITE(57689)); })) ? TX(5938) : Value(speed_41698))), (truthy(prop2_41695) ? TX(4713) : get(G.U_107, NM(86), SITE(57690))), (truthy(dark4_41696) ? TX(26) : (truthy(({ const bool t88541 = test_41692; !t88541 ? Value(t88541) : get(D9_41679, NM(2465), SITE(57694)); })) ? TX(5939) : Value((Jround((num(({ const Value t88539 = get(self, NM(726), SITE(57691)); ({ const Value t88540[] = {TX(4732), Value(rpm_41693), get(S37_41680, NM(252), SITE(57692)), Value(0.0)}; invoke(t88539, NM(6), SITE(57693), t88540, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6123, "ink", 2, {t_41675}, 2)), Value(function(w6124, "lit", 1, {Value(on13_41689), Value(test_41692), Value(rpm_41693)}, 2)), Value((equal(kind3_41684, TX(1406)) && (test_41692 || (on13_41689 && ({ Value t88542 = get(t_41675, NM(28), SITE(57695)); less(t88542, Value((num(best2_41686) * 0.985)), 1); }))))), (equal(kind3_41684, TX(1406)) ? (test_41692 ? Value(1.0) : ({ const Value t88543[] = {Value((((num(get(t_41675, NM(28), SITE(57696))) / num(best2_41686)) - 0.8) / 0.185))}; call(G.clamp3_167, undefined, t88543, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t88544 = x_41678; invoke(t88544, NM(54), SITE(57697), nullptr, uint32_t(0)); });
(void)({ const Value t88545 = x_41678; ({ const Value t88546[] = {get(L2_41687, NM(1027), SITE(57698)), get(L2_41687, NM(1026), SITE(57699))}; invoke(t88545, NM(153), SITE(57700), t88546, uint32_t(2)); }); });
(void)({ const Value t88547 = x_41678; ({ const Value t88548[] = {get(L2_41687, NM(107), SITE(57701)), get(L2_41687, NM(107), SITE(57702))}; invoke(t88547, NM(128), SITE(57703), t88548, uint32_t(2)); }); });
(void)({ const Value t88549 = self; ({ const Value t88550[] = {p_41688, D9_41679, S37_41680, t_41675, o_41676, Value(rpm_41693), Value(on13_41689)}; invoke(t88549, NM(980), SITE(57704), t88550, uint32_t(7)); }); });
(void)({ const Value t88551 = get(D9_41679, NM(757), SITE(57705)); ({ const Value t88552[] = {D9_41679, p_41688, S37_41680, self, v_41700}; invoke(t88551, NM(272), SITE(57706), t88552, uint32_t(5)); }); });
(void)({ Value t88554; t88554 = ({ const Value t88555 = get(D9_41679, NM(330), SITE(57707)); if (t88555.none()) goto L88553; ({ const Value t88556[] = {D9_41679, p_41688, S37_41680, self}; invoke(t88555, NM(272), SITE(57708), t88556, uint32_t(4)); }); }); L88553: t88554; });
(void)({ const Value t88557 = x_41678; invoke(t88557, NM(61), SITE(57709), nullptr, uint32_t(0)); });
if (row7_41685) {
(void)({ const Value t88558 = self; ({ const Value t88559[] = {x_41678, L2_41687, kind3_41684, D9_41679, (test_41692 ? Value(1.0) : ({ const Value t88560[] = {Value((((num(get(t_41675, NM(28), SITE(57710))) / num(best2_41686)) - 0.74) / 0.245))}; call(G.clamp3_167, undefined, t88560, uint32_t(1)); })), Value((!test_41692 && ({ Value t88561 = get(t_41675, NM(28), SITE(57711)); less(t88561, Value((num(best2_41686) * 0.985)), 1); }))), Value(flash4_41694), Value(on13_41689)}; invoke(t88558, NM(26), SITE(57712), t88559, uint32_t(8)); }); });
}
(void)({ const bool t88562 = ((less(get(get(self, NM(81), SITE(57713)), NM(155), SITE(57714)), Value(140.0), 0) || less(get(G.EYE_145, NM(171), SITE(57715)), Value(0.5), 1)) || less(get(G.HUD_142, NM(1545), SITE(57716)), Value(0.0), 1)); set(self, NM(2412), Value(t88562), SITE(57717)); t88562; });
if ((!truthy(get(self, NM(2412), SITE(57718))) || less(get(t_41675, NM(1780), SITE(57719)), Value(99.5), 0))) {
(void)({ const Value t88563 = self; ({ const Value t88564[] = {x_41678, Value(({ Value t88565 = get(L2_41687, NM(1027), SITE(57720)); (num(t88565) - num(get(L2_41687, NM(314), SITE(57721)))); })), get(L2_41687, NM(38), SITE(57722)), TX(4727), ({ const Value t88566 = get(t_41675, NM(1780), SITE(57723)); !t88566.none() ? t88566 : Value(100.0); }), Value(0.0)}; invoke(t88563, NM(2413), SITE(57724), t88564, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2412), SITE(57725))) || less(get(t_41675, NM(1800), SITE(57726)), Value(99.5), 0))) {
(void)({ const Value t88567 = self; ({ const Value t88568[] = {x_41678, ({ Value t88569 = get(L2_41687, NM(1027), SITE(57727)); add(t88569, get(L2_41687, NM(314), SITE(57728))); }), get(L2_41687, NM(38), SITE(57729)), TX(4728), ({ const Value t88570 = get(t_41675, NM(1800), SITE(57730)); !t88570.none() ? t88570 : Value(100.0); }), Value(1.0)}; invoke(t88567, NM(2413), SITE(57731), t88568, uint32_t(6)); }); });
}
(void)({ const Value t88571 = self; ({ const Value t88572[] = {x_41678, t_41675, L2_41687, Value(less(get(self, NM(2414), SITE(57732)), Value(0.0), 1))}; invoke(t88571, NM(218), SITE(57733), t88572, uint32_t(4)); }); });
(void)({ const Value t88573 = self; ({ const Value t88574[] = {x_41678, t_41675, L2_41687}; invoke(t88573, NM(494), SITE(57734), t88574, uint32_t(3)); }); });
return undefined;
}
// put5 7192
double f6130(Value i_41760, Value p2_41761, Value few_41755, bool on13_41750, Value all6_41749, Value x_41746, double y_41753) { 
if (truthy(({ const Value t88685 = few_41755; !truthy(t88685) ? t88685 : Value(!truthy(({ const bool t88684 = on13_41750; !t88684 ? Value(t88684) : ({ const Value t88683 = element(i_41760, 1.0); truthy(t88683) ? t88683 : all6_41749; }); }))); }))) {
return 0.0;
}
(void)({ const Value t88688 = (truthy(({ const bool t88687 = on13_41750; !t88687 ? Value(t88687) : ({ const Value t88686 = element(i_41760, 1.0); truthy(t88686) ? t88686 : all6_41749; }); })) ? element(i_41760, 2.0) : TX(5945)); set(x_41746, NM(49), t88688, SITE(57853)); t88688; });
(void)({ const Value t88689 = x_41746; ({ const Value t88690[] = {element(i_41760, 0.0), p2_41761, Value(y_41753)}; invoke(t88689, NM(53), SITE(57854), t88690, uint32_t(3)); }); });
return 1.0;
}
// function 9447
Value w6248(const Call& c) { (void)c;     Value p_42232 = c[0]; Value q2_42233 = c[1]; 
return Value(({ Value t89445 = element(q2_42233, 1.0); (num(t89445) - num(element(p_42232, 1.0))); }));
}
// draw 10086
Value w6305(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42631 = c[0]; Value r_42632 = c[1]; Value s2_42633 = c[2]; 
(void)({ const Value t90476 = P14_42631; ({ const Value t90477[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_350}; invoke(t90476, NM(204), SITE(59114), t90477, uint32_t(5)); }); });
(void)({ const Value t90478 = P14_42631; ({ const Value t90479[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t90480 = P14_42631; ({ const Value t90481[] = {G.SLATE2_355}; invoke(t90480, NM(209), SITE(59115), t90481, uint32_t(1)); }); })}; invoke(t90478, NM(203), SITE(59116), t90479, uint32_t(2)); }); });
{ double e_42634 = 0.0;
for (; (e_42634 < 3.0); (e_42634 = (e_42634 + 1.0))) {
{
double a2_42635 = (13.0 + (e_42634 * 11.0));
(void)({ const Value t90483 = P14_42631; ({ const Value t90484[] = {listed({listed({Value(a2_42635), Value((-2.0))}), listed({Value(a2_42635), Value(13.0)}), listed({Value((a2_42635 + 4.6)), Value(21.5)}), listed({Value((a2_42635 + 9.2)), Value(13.0)}), listed({Value((a2_42635 + 9.2)), Value((-2.0))})}), G.RED_350}; invoke(t90483, NM(203), SITE(59117), t90484, uint32_t(2)); }); });
(void)({ const Value t90485 = P14_42631; ({ const Value t90486[] = {listed({listed({listed({Value(a2_42635), Value(13.0)}), listed({Value((a2_42635 + 4.6)), Value(21.5)}), listed({Value((a2_42635 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42631, NM(191), SITE(59118))))))}; invoke(t90485, NM(205), SITE(59119), t90486, uint32_t(3)); }); });
(void)({ const Value t90487[] = {P14_42631, listed({listed({Value((a2_42635 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK_365}; call(G.gothic_364, undefined, t90487, uint32_t(3)); });
(void)({ const Value t90488[] = {P14_42631, Value((a2_42635 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_42633, Value(e_42634)), Value(0.3)}; call(G.win_359, undefined, t90488, uint32_t(9)); });
}
} }
(void)({ const Value t90489 = P14_42631; ({ const Value t90490[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_350}; invoke(t90489, NM(204), SITE(59120), t90490, uint32_t(5)); }); });
for (Walk t90491(listed({Value(12.0), Value(24.0), Value(35.0)})); t90491.next();) { Value b_42636 = t90491.now();
(void)({ const Value t90492 = P14_42631; ({ const Value t90493[] = {listed({listed({listed({Value(0.0), b_42636}), listed({Value(10.0), b_42636})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_42631, NM(191), SITE(59121))))))}; invoke(t90492, NM(205), SITE(59122), t90493, uint32_t(3)); }); });
}
(void)({ const Value t90494[] = {P14_42631, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK_365}; call(G.gothic_364, undefined, t90494, uint32_t(3)); });
(void)({ const Value t90495[] = {P14_42631, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_361, undefined, t90495, uint32_t(4)); });
(void)({ const Value t90496 = P14_42631; ({ const Value t90497[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t90498 = P14_42631; ({ const Value t90499[] = {G.COPPER_354}; invoke(t90498, NM(209), SITE(59123), t90499, uint32_t(1)); }); })}; invoke(t90496, NM(203), SITE(59124), t90497, uint32_t(2)); }); });
for (Walk t90500(listed({Value((-0.4)), Value(8.2)})); t90500.next();) { Value a2_42637 = t90500.now();
{
(void)({ const Value t90501 = P14_42631; ({ const Value t90502[] = {a2_42637, Value(33.0), Value(2.2), Value(5.0), G.RED_350}; invoke(t90501, NM(204), SITE(59125), t90502, uint32_t(5)); }); });
(void)({ const Value t90503[] = {P14_42631, a2_42637, Value(38.0), Value(2.2), Value(6.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90503, uint32_t(7)); });
}
}
(void)({ const Value t90504[] = {P14_42631, Value(5.0), Value(63.0)}; call(G.cross_360, undefined, t90504, uint32_t(3)); });
return undefined;
}
// function 10256
Value w6317(const Call& c) { (void)c;   const Value l_42698 = c.fn->held_()[0]; const double at11_42699 = num(c.fn->held_()[1]);  Value __42703 = c[0]; Value e_42704 = c[1]; 
return element(l_42698, ({ Value t90716 = add(Value(at11_42699), e_42704); Jmod(num(t90716), num(lengthOf(l_42698, SITE(59224)))); }));
}
// has 10540
Value w6345(const Call& c) { (void)c;     Value R3_42820 = c[0]; 
return get(R3_42820, NM(2476), SITE(59407));
}
// function 10587
Value w6356(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42853 = c.fn->held_()[0]; const Value K_42852 = c.fn->held_()[1];  Value z_42858 = c[0]; 
{ double e_42859 = 0.0;
for (; (e_42859 < 6.0); (e_42859 = (e_42859 + 1.0))) {
if (less(({ const Value t91082[] = {get(i_42853, NM(72), SITE(59479)), Value(e_42859), Value(3.0)}; call(G.hash_29, undefined, t91082, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t91083[] = {K_42852, Value(({ double t91084 = (num(get(i_42853, NM(81), SITE(59480))) - 30.0); (t91084 + (e_42859 * 6.2)); })), z_42858, (truthy(double(i32(e_42859) & i32(1.0))) ? TX(1816) : TX(1915))}; call(G.cab_397, undefined, t91083, uint32_t(4)); });
}
} }
return undefined;
}
// function 11472
Value w6418(const Call& c) { (void)c;     Value p_43306 = c[0]; 
return element(p_43306, 0.0);
}
// sleigh 12177
Value w6459(const Call& c) { Globals& G = *now_; (void)c;     Value K_43604 = c[0]; Value q2_43605 = c[1]; Value T4_43606 = c[2]; 
Value a2_43607 = ({ const Value t93140[] = {K_43604, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t93141 = T4_43606; ({ const Value t93142[] = {Value(1.0)}; invoke(t93141, NM(97), SITE(60940), t93142, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93140, uint32_t(5)); }); Value X_43608 = ({ Value t93143 = get(q2_43605, NM(81), SITE(60941)); add(t93143, get(a2_43607, NM(0), SITE(60942))); }); Value d_43609 = get(a2_43607, NM(85), SITE(60943)); const Value t93144 = K_43604; needObject(t93144); Value c2_43610 = get(t93144, NM(99), SITE(60944)); const Value t93145 = T4_43606; needObject(t93145); Value m3_43611 = get(t93145, NM(191), SITE(60945)); const Value t93148 = listOf(({ const Value t93146 = T4_43606; ({ const Value t93147[] = {Value((num(X_43608) - (num(d_43609) * 3.2)))}; invoke(t93146, NM(6), SITE(60946), t93147, uint32_t(1)); }); })); Value x_43612 = element(t93148, 0.0); Value y_43613 = element(t93148, 1.0);
(void)({ const Value t93149 = K_43604; ({ const Value t93150[] = {TX(958), X_43608, get(q2_43605, NM(74), SITE(60947)), made(SHAPE(383), {d_43609, Value((num(get(a2_43607, NM(1204), SITE(60948))) * 1.6)), TX(6047), get(K_43604, NM(94), SITE(60949))})}; invoke(t93149, NM(914), SITE(60950), t93150, uint32_t(4)); }); });
(void)({ const Value t93151 = c2_43610; invoke(t93151, NM(54), SITE(60951), nullptr, uint32_t(0)); });
(void)({ const Value t93152 = c2_43610; invoke(t93152, NM(132), SITE(60952), nullptr, uint32_t(0)); });
(void)({ const Value t93153 = c2_43610; ({ const Value t93154[] = {Value((num(x_43612) - (4.0 * num(m3_43611)))), Value((num(y_43613) - (4.0 * num(m3_43611)))), Value((8.0 * num(m3_43611))), Value((3.5 * num(m3_43611)))}; invoke(t93153, NM(227), SITE(60953), t93154, uint32_t(4)); }); });
(void)({ const Value t93155 = c2_43610; invoke(t93155, NM(254), SITE(60954), nullptr, uint32_t(0)); });
for (Walk t93156(listed({Value((-0.7)), Value(0.5)})); t93156.next();) { Value e_43614 = t93156.now();
(void)({ const Value t93157 = K_43604; ({ const Value t93158[] = {Value((num(X_43608) - (num(d_43609) * (3.2 - num(e_43614))))), get(q2_43605, NM(74), SITE(60955)), ({ Obj* t93159 = object(6); copyInto(t93159, ({ const Value t93160 = K_43604; ({ const Value t93161[] = {({ Value t93162 = get(q2_43605, NM(78), SITE(60956)); add(t93162, Value((less(e_43614, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t93160, NM(323), SITE(60957), t93161, uint32_t(1)); }); })); t93159->put(NM(84), TX(847)); t93159->put(NM(85), d_43609); t93159->put(NM(115), Value(3.0)); t93159->put(NM(116), ({ Value t93163 = G.HATS_424; element(t93163, (less(e_43614, Value(0.0), 1) ? 1.0 : 3.0)); })); t93159->put(NM(107), Value(0.95)); Value{t93159}; })}; invoke(t93157, NM(96), SITE(60958), t93158, uint32_t(3)); }); });
}
(void)({ const Value t93164 = c2_43610; invoke(t93164, NM(61), SITE(60959), nullptr, uint32_t(0)); });
(void)({ const Value t93165 = get(T4_43606, NM(196), SITE(60960)); set(c2_43610, NM(131), t93165, SITE(60961)); t93165; });
(void)({ const double t93166 = 1.0; set(c2_43610, NM(135), Value(t93166), SITE(60962)); t93166; });
(void)({ const Value t93169 = ({ const Value t93167 = T4_43606; ({ const Value t93168[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t93167, NM(134), SITE(60963), t93168, uint32_t(1)); }); }); set(c2_43610, NM(49), t93169, SITE(60964)); t93169; });
(void)({ const Value t93170 = c2_43610; invoke(t93170, NM(132), SITE(60965), nullptr, uint32_t(0)); });
(void)({ const Value t93171 = c2_43610; ({ const Value t93172[] = {Value((num(x_43612) - ((num(d_43609) * 1.5) * num(m3_43611)))), Value((num(y_43613) - (1.3 * num(m3_43611))))}; invoke(t93171, NM(139), SITE(60966), t93172, uint32_t(2)); }); });
(void)({ const Value t93173 = c2_43610; ({ const Value t93174[] = {Value((num(x_43612) - ((num(d_43609) * 1.4) * num(m3_43611)))), Value((num(y_43613) - (0.35 * num(m3_43611)))), x_43612, Value((num(y_43613) - (0.4 * num(m3_43611))))}; invoke(t93173, NM(322), SITE(60967), t93174, uint32_t(4)); }); });
(void)({ const Value t93175 = c2_43610; ({ const Value t93176[] = {add(x_43612, Value(((num(d_43609) * 1.1) * num(m3_43611)))), Value((num(y_43613) - (0.45 * num(m3_43611))))}; invoke(t93175, NM(138), SITE(60968), t93176, uint32_t(2)); }); });
(void)({ const Value t93177 = c2_43610; ({ const Value t93178[] = {add(x_43612, Value(((num(d_43609) * 1.3) * num(m3_43611)))), Value((num(y_43613) - (1.05 * num(m3_43611))))}; invoke(t93177, NM(138), SITE(60969), t93178, uint32_t(2)); }); });
(void)({ const Value t93179 = c2_43610; ({ const Value t93180[] = {add(x_43612, Value(((num(d_43609) * 0.4) * num(m3_43611)))), Value((num(y_43613) - (0.8 * num(m3_43611))))}; invoke(t93179, NM(138), SITE(60970), t93180, uint32_t(2)); }); });
(void)({ const Value t93181 = c2_43610; ({ const Value t93182[] = {Value((num(x_43612) - ((num(d_43609) * 0.6) * num(m3_43611)))), Value((num(y_43613) - (0.8 * num(m3_43611))))}; invoke(t93181, NM(138), SITE(60971), t93182, uint32_t(2)); }); });
(void)({ const Value t93183 = c2_43610; invoke(t93183, NM(137), SITE(60972), nullptr, uint32_t(0)); });
(void)({ const Value t93184 = c2_43610; invoke(t93184, NM(134), SITE(60973), nullptr, uint32_t(0)); });
(void)({ const Value t93185 = c2_43610; invoke(t93185, NM(136), SITE(60974), nullptr, uint32_t(0)); });
(void)({ const Value t93186 = c2_43610; invoke(t93186, NM(132), SITE(60975), nullptr, uint32_t(0)); });
(void)({ const Value t93187 = c2_43610; ({ const Value t93188[] = {Value((num(x_43612) - ((num(d_43609) * 1.5) * num(m3_43611)))), y_43613}; invoke(t93187, NM(139), SITE(60976), t93188, uint32_t(2)); }); });
(void)({ const Value t93189 = c2_43610; ({ const Value t93190[] = {add(x_43612, Value(((num(d_43609) * 1.3) * num(m3_43611)))), y_43613}; invoke(t93189, NM(138), SITE(60977), t93190, uint32_t(2)); }); });
(void)({ const Value t93191 = c2_43610; ({ const Value t93192[] = {add(x_43612, Value(((num(d_43609) * 1.8) * num(m3_43611)))), Value((num(y_43613) - (0.1 * num(m3_43611)))), add(x_43612, Value(((num(d_43609) * 1.7) * num(m3_43611)))), Value((num(y_43613) - (0.6 * num(m3_43611))))}; invoke(t93191, NM(322), SITE(60978), t93192, uint32_t(4)); }); });
for (Walk t93193(listed({Value((-0.9)), Value(0.7)})); t93193.next();) { Value e_43615 = t93193.now();
{
(void)({ const Value t93194 = c2_43610; ({ const Value t93195[] = {add(x_43612, Value(((num(d_43609) * num(e_43615)) * num(m3_43611)))), y_43613}; invoke(t93194, NM(139), SITE(60979), t93195, uint32_t(2)); }); });
(void)({ const Value t93196 = c2_43610; ({ const Value t93197[] = {add(x_43612, Value(((num(d_43609) * num(e_43615)) * num(m3_43611)))), Value((num(y_43613) - (0.45 * num(m3_43611))))}; invoke(t93196, NM(138), SITE(60980), t93197, uint32_t(2)); }); });
}
}
(void)({ const Value t93198 = c2_43610; ({ const Value t93199[] = {add(x_43612, Value(((num(d_43609) * 1.2) * num(m3_43611)))), Value((num(y_43613) - (0.6 * num(m3_43611))))}; invoke(t93198, NM(139), SITE(60981), t93199, uint32_t(2)); }); });
(void)({ const Value t93200 = c2_43610; ({ const Value t93201[] = {add(x_43612, Value(((num(d_43609) * 3.6) * num(m3_43611)))), Value((num(y_43613) - (1.05 * num(m3_43611))))}; invoke(t93200, NM(138), SITE(60982), t93201, uint32_t(2)); }); });
(void)({ const Value t93202 = c2_43610; invoke(t93202, NM(136), SITE(60983), nullptr, uint32_t(0)); });
return undefined;
}
// cairn 12514
Value w6477(const Call& c) { Globals& G = *now_; (void)c;     Value K_43754 = c[0]; Value q2_43755 = c[1]; Value T4_43756 = c[2]; 
const Value t93763 = K_43754; needObject(t93763); Value c2_43757 = get(t93763, NM(99), SITE(61412)); const Value t93764 = T4_43756; needObject(t93764); Value x_43758 = get(t93764, NM(0), SITE(61413)); Value y_43759 = get(t93764, NM(33), SITE(61414)); Value m3_43760 = get(t93764, NM(191), SITE(61415));
(void)({ const Value t93765 = T4_43756; ({ const Value t93766[] = {x_43758, y_43759, Value(0.6)}; invoke(t93765, NM(281), SITE(61416), t93766, uint32_t(3)); }); });
(void)({ const Value t93767 = get(T4_43756, NM(196), SITE(61417)); set(c2_43757, NM(131), t93767, SITE(61418)); t93767; });
(void)({ const double t93768 = 0.8; set(c2_43757, NM(135), Value(t93768), SITE(61419)); t93768; });
{ double e_43761 = 0.0;
for (; (e_43761 < 5.0); (e_43761 = (e_43761 + 1.0))) {
{
(void)({ const Value t93772 = ({ const Value t93770 = T4_43756; ({ const Value t93771[] = {listed({Value((124.0 + (e_43761 * 6.0))), Value((122.0 + (e_43761 * 5.0))), Value(118.0)})}; invoke(t93770, NM(134), SITE(61420), t93771, uint32_t(1)); }); }); set(c2_43757, NM(49), t93772, SITE(61421)); t93772; });
(void)({ const Value t93773 = c2_43757; invoke(t93773, NM(132), SITE(61422), nullptr, uint32_t(0)); });
(void)({ const Value t93774 = c2_43757; ({ const Value t93775[] = {add(x_43758, Value((((num(({ const Value t93776 = T4_43756; ({ const Value t93777[] = {Value(e_43761)}; invoke(t93776, NM(97), SITE(61423), t93777, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_43760)))), Value((num(y_43759) - ((0.16 + (e_43761 * 0.27)) * num(m3_43760)))), Value(((0.62 - (e_43761 * 0.1)) * num(m3_43760))), Value((0.16 * num(m3_43760))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93774, NM(133), SITE(61424), t93775, uint32_t(7)); }); });
(void)({ const Value t93778 = c2_43757; invoke(t93778, NM(134), SITE(61425), nullptr, uint32_t(0)); });
(void)({ const Value t93779 = c2_43757; invoke(t93779, NM(136), SITE(61426), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 14849
Value w6648(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45013 = c.fn->held_()[0];  Value K_45014 = c[0]; Value i_45015 = c[1]; Value T4_45016 = c[2]; 
if (truthy(({ const Value t97239[] = {K_45014, i_45015, Value(200.0)}; call(G.wet2_482, undefined, t97239, uint32_t(3)); }))) {
(void)({ const Value t97240 = G.sights2_436; const Value t97241 = element(t97240, k_45013); ({ const Value t97242[] = {K_45014, i_45015, T4_45016}; call(t97241, t97240, t97242, uint32_t(3)); }); });
}
return undefined;
}
// species 15171
Value w6671(const Call& c) { (void)c;     Value r_45060 = c[0]; 
return (less(r_45060, Value(0.5), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_45060, Value(0.72), 0) ? listed({TX(92), Value(11.0), Value(19.0)}) : (less(r_45060, Value(0.86), 0) ? listed({TX(6081), Value(9.0), Value(15.0)}) : listed({TX(77), Value(1.5), Value(3.5)}))));
}
// species 15297
Value w6674(const Call& c) { (void)c;     Value r_45063 = c[0]; 
return (less(r_45063, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_45063, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// umbrella 15356
Value w6682(const Call& c) { (void)c;     Value P14_45090 = c[0]; Value a2_45091 = c[1]; Value h4_45092 = c[2]; Value w_45093 = c[3]; Value q2_45094 = c[4]; 
(void)({ const Value t97323 = P14_45090; ({ const Value t97324[] = {listed({listed({listed({a2_45091, Value(0.0)}), listed({a2_45091, h4_45092})})}), get(P14_45090, NM(196), SITE(63634)), Value(1.0)}; invoke(t97323, NM(205), SITE(63635), t97324, uint32_t(3)); }); });
(void)({ const Value t97325 = P14_45090; ({ const Value t97326[] = {listed({listed({Value((num(a2_45091) - num(w_45093))), Value((num(h4_45092) - 0.5))}), listed({Value((num(a2_45091) - (num(w_45093) * 0.5))), Value((num(h4_45092) - 0.05))}), listed({a2_45091, add(h4_45092, Value(0.15))}), listed({add(a2_45091, Value((num(w_45093) * 0.5))), Value((num(h4_45092) - 0.05))}), listed({add(a2_45091, w_45093), Value((num(h4_45092) - 0.5))})}), q2_45094}; invoke(t97325, NM(203), SITE(63636), t97326, uint32_t(2)); }); });
return undefined;
}
// allotment 15407
Value w6690(const Call& c) { Globals& G = *now_; (void)c;     Value K_45135 = c[0]; Value q2_45136 = c[1]; Value T4_45137 = c[2]; 
{ double e_45138 = 0.0;
for (; (e_45138 < 3.0); (e_45138 = (e_45138 + 1.0))) {
{
const Value t97422 = listOf(({ const Value t97419 = T4_45137; ({ const Value t97420[] = {({ Value t97421 = get(q2_45136, NM(81), SITE(63682)); add(t97421, Value(((e_45138 - 1.0) * 9.0))); })}; invoke(t97419, NM(6), SITE(63683), t97420, uint32_t(1)); }); })); Value x_45139 = element(t97422, 0.0); Value y_45140 = element(t97422, 1.0); Value P14_45141 = f89(K_45135, ({ Obj* t97423 = object(3); copyInto(t97423, T4_45137); t97423->put(NM(0), x_45139); t97423->put(NM(33), y_45140); Value{t97423}; }), undefined); double s2_45142 = ({ double t97424 = (num(get(q2_45136, NM(78), SITE(63684))) * 5.0); (t97424 + e_45138); }); Value sum5_45143 = ({ const Value t97425 = get(K_45135, NM(1324), SITE(63685)); !t97425.none() ? t97425 : Value((1.0 - num(get(K_45135, NM(240), SITE(63686))))); });
(void)({ const Value t97426 = P14_45141; ({ const Value t97427[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t97429 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t97429, double(i32((num(({ const Value t97428[] = {Value(s2_45142), Value(1.0)}; call(G.hash_29, undefined, t97428, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t97426, NM(213), SITE(63687), t97427, uint32_t(8)); }); });
(void)({ const Value t97430 = P14_45141; ({ const Value t97431[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_45142)}; invoke(t97430, NM(214), SITE(63688), t97431, uint32_t(9)); }); });
(void)({ const Value t97432 = P14_45141; ({ const Value t97433[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t97432, NM(204), SITE(63689), t97433, uint32_t(5)); }); });
if (less(sum5_45143, Value(0.4), 1)) {
{
{ double u_45144 = 0.0;
for (; (u_45144 < 5.0); (u_45144 = (u_45144 + 1.0))) {
{
(void)({ const Value t97435 = P14_45141; ({ const Value t97436[] = {listed({listed({listed({Value((2.2 + (u_45144 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_45144 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t97435, NM(205), SITE(63690), t97436, uint32_t(3)); }); });
(void)({ const Value t97437 = P14_45141; ({ const Value t97438[] = {Value((2.2 + (u_45144 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t97437, NM(208), SITE(63691), t97438, uint32_t(6)); }); });
}
} }
(void)({ const Value t97439[] = {P14_45141, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_503, undefined, t97439, uint32_t(5)); });
}
}
(void)({ const Value t97440 = P14_45141; ({ const Value t97441[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t97440, NM(204), SITE(63692), t97441, uint32_t(5)); }); });
if (less(({ const Value t97442[] = {Value(s2_45142), Value(2.0)}; call(G.hash_29, undefined, t97442, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t97443 = P14_45141; ({ const Value t97444[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_45141, NM(196), SITE(63693)), Value(1.0)}; invoke(t97443, NM(205), SITE(63694), t97444, uint32_t(3)); }); });
(void)({ const Value t97445 = P14_45141; ({ const Value t97446[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t97447 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t97447, double(i32(e_45138) & i32(1.0))); })}; invoke(t97445, NM(203), SITE(63695), t97446, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t97450 = ({ const Value t97448[] = {K_45135}; call(G.out_496, undefined, t97448, uint32_t(1)); }); !truthy(t97450) ? t97450 : ({ const Value t97449[] = {K_45135}; call(G.warm2_497, undefined, t97449, uint32_t(1)); }); }))) {
{
(void)({ const Value t97451[] = {K_45135, q2_45136, Value((2.9 - 9.0)), made(SHAPE(1164), {TX(608), TX(915), Value(2.0), TX(6094)})}; call(G.one2_498, undefined, t97451, uint32_t(4)); });
(void)({ const Value t97452[] = {K_45135, q2_45136, Value(6.0), made(SHAPE(1165), {TX(847), TX(1025)}), Value(1.0)}; call(G.one2_498, undefined, t97452, uint32_t(5)); });
}
}
return undefined;
}
// function 18329
Value w6819(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45742 = c[0]; Value i_45743 = c[1]; 
(void)({ const Value t98949 = i_45743; put(G.number_590, n3_45742, t98949); t98949; });
return undefined;
}
// do 18506
Value w6838(const Call& c) { (void)c;   const double n3_45812 = num(c.fn->held_()[0]); const Value T4_45808 = c.fn->held_()[1];  Value q2_45816 = c[0]; 
(void)({ const double t99218 = n3_45812; set(q2_45816, NM(2515), Value(t99218), SITE(64876)); t99218; });
(void)({ const double t99219 = 0.0; set(q2_45816, NM(2516), Value(t99219), SITE(64877)); t99219; });
if (truthy(({ const Value t99223 = ({ const Value t99220 = get(T4_45808, NM(1041), SITE(64878)); !truthy(t99220) ? t99220 : Value(equal(get(q2_45816, NM(493), SITE(64879)), Value(0.0))); }); !truthy(t99223) ? t99223 : Value(!truthy(get(({ const Value t99221 = get(T4_45808, NM(1204), SITE(64880)); ({ const Value t99222[] = {get(q2_45816, NM(81), SITE(64881))}; invoke(t99221, NM(6), SITE(64882), t99222, uint32_t(1)); }); }), NM(427), SITE(64883)))); }))) {
(void)({ const double t99224 = n3_45812; set(q2_45816, NM(2096), Value(t99224), SITE(64884)); t99224; });
}
return undefined;
}
// do 18525
Value w6840(const Call& c) { (void)c;     Value q2_45822 = c[0]; 
(void)({ const double t99241 = 0.7; set(q2_45822, NM(180), Value(t99241), SITE(64906)); t99241; });
return undefined;
}
// far6 19099
double f6890(Value o_46037) { Globals& G = *now_; 
return (truthy(get(o_46037, NM(547), SITE(65567))) ? G.WAIL_621 : G.RANGE_620);
}
// lanes 21142
Value w7045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47024 = c[0]; Value dt_47025 = c[1]; Value s2_47026 = c[2]; Value v_47027 = c[3]; const Value t102731 = c[4]; needObject(t102731); Value want_47028 = get(t102731, NM(2169), SITE(68800)); Value lead_47029 = get(t102731, NM(894), SITE(68801)); Value lv_47030 = get(t102731, NM(1084), SITE(68802)); Value odd3_47031 = get(t102731, NM(2502), SITE(68803)); Value idler_47032 = get(t102731, NM(2503), SITE(68804)); Value inLane2_47033 = get(t102731, NM(2607), SITE(68805)); Value hold4_47034 = get(t102731, NM(474), SITE(68806)); Value m3_47035 = get(t102731, NM(191), SITE(68807)); Value me_47036 = get(t102731, NM(815), SITE(68808)); Value q2_47037 = get(t102731, NM(524), SITE(68809)); Value N8_47038 = get(t102731, NM(296), SITE(68810)); 
if (truthy(get(o_47024, NM(2556), SITE(68811)))) {
{
if (({ Value t102732 = get(o_47024, NM(1900), SITE(68812)); !equal(t102732, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_47041 = ({ const Value t102733 = self; ({ const Value t102734[] = {o_47024, Value((-num(get(q2_47037, NM(191), SITE(68813))))), G.F2_651}; invoke(t102733, NM(351), SITE(68814), t102734, uint32_t(3)); }); });
if ((less(get(S37_47041, NM(330), SITE(68815)), Value(45.0), 1) && less(get(S37_47041, NM(508), SITE(68816)), Value(4.0), 1))) {
{
(void)({ const double t102735 = 0.0; set(o_47024, NM(2556), Value(t102735), SITE(68817)); t102735; });
(void)({ const double t102736 = 0.0; set(o_47024, NM(493), Value(t102736), SITE(68818)); t102736; });
(void)({ const Value t102737 = ({ 0.0; undefined; }); set(o_47024, NM(2554), t102737, SITE(68819)); t102737; });
}
}
return undefined;
}
}
if ((less(get(o_47024, NM(85), SITE(68820)), Value(0.0), 0) && !truthy(m3_47035))) {
{
(void)({ const double t102738 = 0.0; set(o_47024, NM(493), Value(t102738), SITE(68821)); t102738; });
return undefined;
}
}
if (!equal(get(o_47024, NM(2568), SITE(68822)), N8_47038)) {
{
(void)({ const Value t102739 = N8_47038; set(o_47024, NM(2568), t102739, SITE(68823)); t102739; });
if (({ Value t102740 = get(o_47024, NM(493), SITE(68824)); less(t102740, Value((num(N8_47038) - 1.0)), 1); })) {
{
(void)({ const double t102741 = Jmax(0.0, (num(N8_47038) - 1.0)); set(o_47024, NM(493), Value(t102741), SITE(68825)); t102741; });
(void)({ const double t102742 = 0.0; set(o_47024, NM(2563), Value(t102742), SITE(68826)); t102742; });
}
}
}
}
if (truthy(get(o_47024, NM(478), SITE(68827)))) {
{
if (((({ Value t102743 = get(o_47024, NM(493), SITE(68828)); less(t102743, get(o_47024, NM(1276), SITE(68829)), 1); }) && ({ Value t102749 = get(({ const Value t102744 = self; ({ const Value t102745[] = {o_47024, ({ const Value t102746 = self; ({ const Value t102747[] = {o_47024, Value((num(get(o_47024, NM(493), SITE(68830))) - 1.0)), q2_47037}; invoke(t102746, NM(420), SITE(68831), t102747, uint32_t(3)); }); }), G.F2_651}; invoke(t102744, NM(351), SITE(68832), t102745, uint32_t(3)); }); }), NM(330), SITE(68833)); less(t102749, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t102748 = get(o_47024, NM(141), SITE(68834)); (num(t102748) - num(get(G.F2_651, NM(2597), SITE(68835)))); })), 2.0) / 5.0))), 1); })) && ({ Value t102751 = get(G.F2_651, NM(508), SITE(68836)); less(t102751, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t102750 = get(G.F2_651, NM(2596), SITE(68837)); (num(t102750) - num(get(o_47024, NM(141), SITE(68838)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t102752 = o_47024; const Value t102754 = get(t102752, NM(493), SITE(68839)); const double t102755 = (num(t102754) - 1.0); set(t102752, NM(493), Value(t102755), SITE(68840)); t102755; });
(void)({ const double t102756 = 0.0; set(o_47024, NM(2563), Value(t102756), SITE(68841)); t102756; });
}
}
if (({ Value t102757 = get(o_47024, NM(493), SITE(68842)); less(t102757, get(o_47024, NM(1276), SITE(68843)), 3); })) {
return undefined;
}
}
}
if (({ Value t102758 = get(o_47024, NM(2548), SITE(68844)); !equal(t102758, ({ 0.0; undefined; })); })) {
return undefined;
}
double dv2_47039 = (num(get(o_47024, NM(141), SITE(68845))) - num(lv_47030)); bool ours3_47040 = less(get(o_47024, NM(85), SITE(68846)), Value(0.0), 1);
if (truthy(({ const Value t102766 = ({ const Value t102764 = ({ const Value t102763 = ({ const bool t102759 = !ours3_47040; !t102759 ? Value(t102759) : m3_47035; }); !truthy(t102763) ? t102763 : Value(({ Value t102762 = ({ const Value t102760 = self; ({ const Value t102761[] = {get(self, NM(892), SITE(68847))}; invoke(t102760, NM(454), SITE(68848), t102761, uint32_t(1)); }); }); less(t102762, Value((num(get(q2_47037, NM(86), SITE(68849))) - 0.6)), 1); })); }); !truthy(t102764) ? t102764 : Value(less(get(o_47024, NM(81), SITE(68850)), s2_47026, 1)); }); !truthy(t102766) ? t102766 : Value(({ double t102765 = (num(get(o_47024, NM(81), SITE(68851))) - num(s2_47026)); (t102765 < (60.0 + (num(add(get(o_47024, NM(141), SITE(68852)), Value(Jmax(0.0, num(v_47027))))) * 6.0))); })); }))) {
return undefined;
}
if (((({ Value t102767 = get(o_47024, NM(493), SITE(68853)); less(t102767, Value((num(N8_47038) - 1.0)), 0); }) && (equal(get(o_47024, NM(493), SITE(68854)), Value(0.0)) || ((equal(get(o_47024, NM(493), SITE(68855)), Value(1.0)) && !truthy(get(o_47024, NM(562), SITE(68856)))) && less(get(o_47024, NM(2563), SITE(68857)), Value(2.0), 1)))) || (!truthy(m3_47035) && equal(get(o_47024, NM(493), SITE(68858)), Value(0.0))))) {
{
Value L2_47042 = add(get(o_47024, NM(493), SITE(68859)), Value(1.0));
if (truthy(({ const Value t102770 = lengthOf(get(self, NM(2547), SITE(68860)), SITE(68861)); !truthy(t102770) ? t102770 : ({ const Value t102768 = get(self, NM(2547), SITE(68862)); ({ const Value t102769[] = {Value(function(w7046, "", 1, {m3_47035, o_47024}, 2))}; invoke(t102768, NM(8), SITE(68863), t102769, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t102777 = ({ const Value t102776 = ({ const bool t102775 = (!truthy(({ const bool t102771 = less(want_47028, add(lv_47030, Value(1.5)), 1); t102771 ? Value(t102771) : odd3_47031; })) || less(lead_47029, Value(((24.0 + (({ Value t102772 = get(o_47024, NM(141), SITE(68864)); (num(t102772) * num(get(o_47024, NM(267), SITE(68865)))); }) * 1.35)) + (Jmax(0.0, dv2_47039) * 7.0))), 1)); t102775 ? Value(t102775) : ({ const Value t102774 = ({ const Value t102773 = hold4_47034; !truthy(t102773) ? t102773 : Value(!truthy(odd3_47031)); }); !truthy(t102774) ? t102774 : Value(!truthy(get(o_47024, NM(2536), SITE(68866)))); }); }); truthy(t102776) ? t102776 : Value(less(get(o_47024, NM(2563), SITE(68867)), Value(1.5), 0)); }); truthy(t102777) ? t102777 : Value((less(get(o_47024, NM(2515), SITE(68868)), Value(0.0), 1) && !truthy(odd3_47031))); }))) {
{
if (less(L2_47042, Value(1.0), 1)) {
(void)({ const Value t102778 = self; ({ const Value t102779[] = {o_47024, dt_47025, s2_47026, v_47027, made(SHAPE(1229), {want_47028, odd3_47031, idler_47032, inLane2_47033, m3_47035, me_47036, q2_47037})}; invoke(t102778, NM(730), SITE(68869), t102779, uint32_t(5)); }); });
}
return undefined;
}
}
Value B8_47043 = ({ const Value t102780 = self; ({ const Value t102781[] = {o_47024, (truthy(m3_47035) ? ({ const Value t102782 = self; ({ const Value t102783[] = {o_47024, L2_47042, q2_47037}; invoke(t102782, NM(420), SITE(68870), t102783, uint32_t(3)); }); }) : Value(1.0)), G.F2_651}; invoke(t102780, NM(351), SITE(68871), t102781, uint32_t(3)); }); }); double dl_47044 = Jmax(1.5, (num(want_47028) - num(lv_47030))); double td_47045 = ((num(add(add(Value(Jmin(num(lead_47029), 60.0)), get(o_47024, NM(11), SITE(68872))), Value(25.0))) / dl_47044) + 3.0);
if (truthy(({ const Value t102785 = ({ const bool t102784 = ours3_47040; !t102784 ? Value(t102784) : inLane2_47033; }); !truthy(t102785) ? t102785 : Value(!truthy(odd3_47031)); }))) {
{
double ds_47047 = ({ double t102786 = ((num(get(o_47024, NM(81), SITE(68873))) - num(s2_47026)) - num(me_47036)); (t102786 - (num(get(o_47024, NM(11), SITE(68874))) / 2.0)); });
if ((((ds_47047 > (-2.0)) && less(v_47027, add(get(o_47024, NM(141), SITE(68875)), Value(0.5)), 1)) && ((ds_47047 / (num(v_47027) - num(get(o_47024, NM(141), SITE(68876))))) < (td_47045 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_47035)) {
{
if (truthy(({ const bool t102791 = ((!ours3_47040 && less(get(q2_47037, NM(86), SITE(68877)), Value(2.0), 0)) && less(({ const Value t102787 = self; ({ const Value t102788[] = {o_47024, L2_47042, q2_47037}; invoke(t102787, NM(420), SITE(68878), t102788, uint32_t(3)); }); }), Value((-1.5)), 1)); !t102791 ? Value(t102791) : ({ const Value t102789 = get(self, NM(156), SITE(68879)); ({ const Value t102790[] = {Value(function(w7047, "", 1, {o_47024}, 2))}; invoke(t102789, NM(8), SITE(68880), t102790, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t102794 = get(B8_47043, NM(330), SITE(68881)); less(t102794, Value(({ double t102793 = (6.0 + (0.3 * num(get(o_47024, NM(141), SITE(68882))))); (t102793 + (Jmax(0.0, ({ Value t102792 = get(o_47024, NM(141), SITE(68883)); (num(t102792) - num(get(B8_47043, NM(2597), SITE(68884)))); })) * 5.0)); })), 0); }) || (({ Value t102795 = get(B8_47043, NM(2597), SITE(68885)); less(t102795, add(lv_47030, Value(0.8)), 0); }) && ({ Value t102796 = get(B8_47043, NM(330), SITE(68886)); less(t102796, add(lead_47029, Value(60.0)), 0); }))) || ({ Value t102802 = get(B8_47043, NM(508), SITE(68887)); less(t102802, Value(({ double t102801 = (5.0 + (0.25 * num(get(o_47024, NM(141), SITE(68888))))); (t102801 + (({ Value t102800 = get(B8_47043, NM(2596), SITE(68893)); less(t102800, get(o_47024, NM(141), SITE(68894)), 1); }) ? ({ double t102799 = (({ Value t102797 = get(B8_47043, NM(2596), SITE(68889)); (num(t102797) - num(get(o_47024, NM(141), SITE(68890)))); }) * 1.4); (t102799 + (Jpow(({ Value t102798 = get(B8_47043, NM(2596), SITE(68891)); (num(t102798) - num(get(o_47024, NM(141), SITE(68892)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L2_47042, Value(1.0), 1)) {
(void)({ const Value t102803 = self; ({ const Value t102804[] = {o_47024, dt_47025, s2_47026, v_47027, made(SHAPE(1229), {want_47028, odd3_47031, idler_47032, inLane2_47033, m3_47035, me_47036, q2_47037})}; invoke(t102803, NM(730), SITE(68895), t102804, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t102806 = (!ours3_47040 || less(get(self, NM(892), SITE(68896)), Value(0.3), 1)); t102806 ? Value(t102806) : ({ const Value t102805 = get(get(self, NM(499), SITE(68897)), NM(2532), SITE(68898)); !truthy(t102805) ? t102805 : Value(!truthy(get(o_47024, NM(2536), SITE(68899)))); }); }))) {
return undefined;
}
double need3_47049 = (truthy(odd3_47031) ? (60.0 + (num(add(get(o_47024, NM(141), SITE(68900)), Value(25.0))) * 4.0)) : (truthy(get(o_47024, NM(2536), SITE(68902))) ? 90.0 : ((num(add(add(get(o_47024, NM(141), SITE(68901)), Value(dl_47044)), Value(25.0))) * Jmin(12.0, td_47045)) + 40.0)));
for (Walk t102807(get(self, NM(156), SITE(68903))); t102807.next();) { Value q3_47051 = t102807.now();
if (((!equal(q3_47051, o_47024) && !truthy(get(q3_47051, NM(497), SITE(68904)))) && (less(get(q3_47051, NM(85), SITE(68914)), Value(0.0), 0) ? (({ Value t102808 = get(q3_47051, NM(81), SITE(68905)); less(t102808, Value((num(get(o_47024, NM(81), SITE(68906))) - 8.0)), 1); }) && (({ Value t102809 = get(q3_47051, NM(81), SITE(68907)); (num(t102809) - num(get(o_47024, NM(81), SITE(68908)))); }) < need3_47049)) : ((less(get(q3_47051, NM(6), SITE(68909)), Value(0.3), 1) && (std::fabs(({ Value t102810 = get(q3_47051, NM(81), SITE(68910)); (num(t102810) - num(get(o_47024, NM(81), SITE(68911)))); })) < 40.0)) && !truthy(({ const Value t102811 = get(o_47024, NM(2536), SITE(68912)); !truthy(t102811) ? t102811 : get(q3_47051, NM(2536), SITE(68913)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_47031) && less(get(o_47024, NM(81), SITE(68915)), s2_47026, 0)) && ((num(s2_47026) - num(get(o_47024, NM(81), SITE(68916)))) > (60.0 + (dv2_47039 * 9.0))))) {
return undefined;
}
Value c2_47050 = ({ const Value t102812 = get(self, NM(1204), SITE(68917)); ({ const Value t102813[] = {add(get(o_47024, NM(81), SITE(68918)), Value(120.0))}; invoke(t102812, NM(6), SITE(68919), t102813, uint32_t(1)); }); });
if (truthy(({ const bool t102818 = (!truthy(odd3_47031) && !truthy(get(o_47024, NM(2536), SITE(68920)))); !t102818 ? Value(t102818) : ({ const Value t102817 = ({ const Value t102816 = ({ const Value t102815 = ({ const bool t102814 = less(get(c2_47050, NM(456), SITE(68921)), Value((1.0 / 350.0)), 1); t102814 ? Value(t102814) : get(c2_47050, NM(376), SITE(68922)); }); truthy(t102815) ? t102815 : get(c2_47050, NM(427), SITE(68923)); }); truthy(t102816) ? t102816 : get(c2_47050, NM(66), SITE(68924)); }); truthy(t102817) ? t102817 : Value(less(get(c2_47050, NM(2517), SITE(68925)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t102819 = L2_47042; set(o_47024, NM(493), t102819, SITE(68926)); t102819; });
(void)({ const double t102820 = 0.0; set(o_47024, NM(2563), Value(t102820), SITE(68927)); t102820; });
(void)({ const double t102826 = (truthy(({ const Value t102825 = ({ const Value t102823 = ({ const Value t102822 = m3_47035; !truthy(t102822) ? t102822 : Value(!truthy(get(o_47024, NM(562), SITE(68929)))); }); !truthy(t102823) ? t102823 : Value(!truthy(get(o_47024, NM(499), SITE(68930)))); }); !truthy(t102825) ? t102825 : Value(less(({ const Value t102824 = self; invoke(t102824, NM(1274), SITE(68931), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t102821 = self; invoke(t102821, NM(1274), SITE(68928), nullptr, uint32_t(0)); })))) : 0.0); set(o_47024, NM(2516), Value(t102826), SITE(68932)); t102826; });
}
} else {
if (truthy(get(o_47024, NM(493), SITE(68933)))) {
(void)({ const Value t102827 = self; ({ const Value t102828[] = {o_47024, dt_47025, s2_47026, v_47027, made(SHAPE(1229), {want_47028, odd3_47031, idler_47032, inLane2_47033, m3_47035, me_47036, q2_47037})}; invoke(t102827, NM(730), SITE(68934), t102828, uint32_t(5)); }); });
}
}
return undefined;
}
// mix3 21628
Value w7057(const Call& c) { (void)c;     Value a2_47114 = c[0]; Value b_47115 = c[1]; Value u_47116 = c[2]; 
return add(a2_47114, Value(((num(b_47115) - num(a2_47114)) * num(u_47116))));
}
// heavy 21774
Value w7130(const Call& c) { (void)c;      
return made(SHAPE(802), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// fill 21779
Value w7135(const Call& c) { Globals& G = *now_; (void)c;     Value t_47221 = c[0]; 
return made(SHAPE(1259), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t103159[] = {Value((num(t_47221) * 0.5))}; call(G.sin2_668, undefined, t103159, uint32_t(1)); }))))});
}
// torque 21852
Value w7183(const Call& c) { Globals& G = *now_; (void)c;     Value t_47276 = c[0]; 
double u_47277 = (0.5 - (0.5 * num(({ const Value t103243[] = {Value((num(t_47276) * 3.0))}; call(G.cos2_669, undefined, t103243, uint32_t(1)); }))));
return made(SHAPE(1242), {Value(0.5), Value((0.2 + (0.1 * u_47277))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_47277)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// ready2 25349
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47510 = c[0]; 
if (!truthy(get(q2_47510, NM(1220), SITE(69300)))) {
{
for (Walk t103620(listed({TX(555), TX(504), TX(1377), TX(6202), TX(6203), TX(302)})); t103620.next();) { Value k_47511 = t103620.now();
if (equal(Value(kindOf(element(q2_47510, k_47511))), TX(86))) {
{
if (equal(k_47511, TX(504))) {
{
(void)({ const Value t103621 = element(q2_47510, k_47511); set(q2_47510, NM(814), t103621, SITE(69301)); t103621; });
if (truthy(({ const Value t103623 = ({ const Value t103622 = get(q2_47510, NM(727), SITE(69302)); !truthy(t103622) ? t103622 : get(q2_47510, NM(571), SITE(69303)); }); !truthy(t103623) ? t103623 : get(q2_47510, NM(103), SITE(69304)); }))) {
(void)({ const Value t103625 = ({ const Value t103624[] = {q2_47510}; call(G.reach_775, undefined, t103624, uint32_t(1)); }); set(q2_47510, NM(811), t103625, SITE(69305)); t103625; });
}
}
}
if (equal(k_47511, TX(555))) {
(void)({ const Value t103627 = ({ const Value t103626[] = {element(q2_47510, k_47511), get(q2_47510, NM(401), SITE(69306))}; call(G.ridge_776, undefined, t103626, uint32_t(2)); }); set(q2_47510, NM(508), t103627, SITE(69307)); t103627; });
}
(void)({ const Value t103629 = ({ const Value t103628[] = {element(q2_47510, k_47511)}; call(G.P6_771, undefined, t103628, uint32_t(1)); }); put(q2_47510, k_47511, t103629); t103629; });
}
}
}
(void)({ const bool t103630 = true; set(q2_47510, NM(1220), Value(t103630), SITE(69308)); t103630; });
}
}
return q2_47510;
}
// face 26149
Value w7319(const Call& c) { Globals& G = *now_; (void)c;   const Value K_47838 = c.fn->held_()[0];  Value v_47841 = c[0]; 
return ({ const Value t104292 = K_47838; ({ const Value t104293[] = {({ const Value t104294 = K_47838; ({ const Value t104295[] = {({ const Value t104296 = K_47838; ({ const Value t104297[] = {({ const Value t104298 = get(K_47838, NM(190), SITE(69803)); ({ const Value t104299[] = {({ const Value t104300[] = {v_47841}; call(G.hx2_853, undefined, t104300, uint32_t(1)); })}; invoke(t104298, NM(229), SITE(69804), t104299, uint32_t(1)); }); }), get(get(K_47838, NM(190), SITE(69805)), NM(62), SITE(69806)), Value(0.1)}; invoke(t104296, NM(189), SITE(69807), t104297, uint32_t(3)); }); }), ({ const Value t104301 = K_47838; ({ const Value t104302[] = {({ const Value t104303[] = {v_47841}; call(G.hx2_853, undefined, t104303, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t104301, NM(189), SITE(69808), t104302, uint32_t(3)); }); }), get(get(K_47838, NM(190), SITE(69809)), NM(179), SITE(69810))}; invoke(t104294, NM(189), SITE(69811), t104295, uint32_t(3)); }); })}; invoke(t104292, NM(188), SITE(69812), t104293, uint32_t(1)); }); });
}
// put 27361
Value w7412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48176 = c[0]; Value U2_48177 = c[1]; Value go4_48178 = c[2]; Value v_48179 = c[3]; Value i_48180 = c[4]; Value things20_48181 = c[5]; Value dt_48182 = c[6]; 
double m3_48183 = (less(get(g_48176, NM(821), SITE(71056)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_48184 = made(SHAPE(1298), {get(g_48176, NM(81), SITE(71057)), get(g_48176, NM(820), SITE(71058)), get(g_48176, NM(819), SITE(71059)), ({ 0.0; undefined; }), get(g_48176, NM(11), SITE(71060)), ({ const Value t105674[] = {g_48176}; call(G.width_827, undefined, t105674, uint32_t(1)); })});
(void)({ Value t105678 = get(g_48176, NM(11), SITE(71061)); Value t105679 = ({ 0.0; undefined; }); f684(o_48184, U2_48177, go4_48178, v_48179, t105678, t105679, ({ Value t105676; t105676 = ({ const Value t105677 = get(g_48176, NM(335), SITE(71062)); if (t105677.none()) goto L105675; get(t105677, NM(2442), SITE(71063)); }); L105675: t105676; })); });
Value b_48185 = ({ const Value t105680[] = {o_48184, get(i_48180, NM(81), SITE(71064))}; call(G.bodyOf2_841, undefined, t105680, uint32_t(2)); });
for (Walk t105681(things20_48181); t105681.next();) { Value t_48186 = t105681.now();
for (Walk t105682((truthy(get(t_48186, NM(59), SITE(71065))) ? listed({Value(m3_48183), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t105682.next();) { Value e_48187 = t105682.now();
if ((f683(b_48185, get(t_48186, NM(204), SITE(71066)), e_48187, undefined) && !({ Value t105683 = get(g_48176, NM(204), SITE(71067)); f683(t105683, get(t_48186, NM(204), SITE(71068)), e_48187, undefined); }))) {
{
if (truthy(get(t_48186, NM(100), SITE(71069)))) {
(void)({ Value t105685; t105685 = ({ const Value t105686 = self; const Value t105687 = get(t105686, NM(2096), SITE(71070)); if (t105687.none()) goto L105684; ({ const Value t105688[] = {get(t_48186, NM(100), SITE(71071)), Value((30.0 - num(({ const Value t105689[] = {Value(({ Value t105690 = get(g_48176, NM(81), SITE(71072)); (num(t105690) - num(get(i_48180, NM(81), SITE(71073)))); })), get(g_48176, NM(820), SITE(71074))}; call(G.lat_821, undefined, t105689, uint32_t(2)); })))), dt_48182, Value(true)}; call(t105687, t105686, t105688, uint32_t(4)); }); }); L105684: t105685; });
}
return Value(false);
}
}
}
}
(void)({ const Value t105691 = get(o_48184, NM(81), SITE(71075)); set(g_48176, NM(81), t105691, SITE(71076)); t105691; });
(void)({ const Value t105692 = get(o_48184, NM(818), SITE(71077)); set(g_48176, NM(820), t105692, SITE(71078)); t105692; });
(void)({ const Value t105693 = get(o_48184, NM(819), SITE(71079)); set(g_48176, NM(819), t105693, SITE(71080)); t105693; });
(void)({ const Value t105694 = g_48176; const Value t105696 = get(t105694, NM(516), SITE(71081)); const Value t105697 = add(t105696, go4_48178); set(t105694, NM(516), t105697, SITE(71082)); t105697; });
(void)({ const Value t105698 = b_48185; set(g_48176, NM(204), t105698, SITE(71083)); t105698; });
return Value(true);
}
// table3 27945
Value w7454(const Call& c) { (void)c;     Value S37_48318 = c[0]; Value t106227 = c[1]; if (t106227.undef()) t106227 = Value(1.8); Value w_48319 = t106227; 
return ({ const Value t106228 = S37_48318; ({ const Value t106229[] = {(equal(get(get(S37_48318, NM(897), SITE(71505)), NM(9), SITE(71506)), TX(18)) ? TX(644) : ({ const Value t106230 = S37_48318; ({ const Value t106231[] = {TX(6228), TX(644)}; invoke(t106230, NM(887), SITE(71504), t106231, uint32_t(2)); }); })), get(S37_48318, NM(0), SITE(71507)), Value((num(get(S37_48318, NM(74), SITE(71508))) - 0.04)), made(SHAPE(1302), {({ const Value t106232 = S37_48318; ({ const Value t106233[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t106232, NM(887), SITE(71509), t106233, uint32_t(3)); }); })})}; invoke(t106228, NM(895), SITE(71510), t106229, uint32_t(4)); }); });
}
// function 29156
Value w7468(const Call& c) { (void)c;   const Value S37_48351 = c.fn->held_()[0]; const Value who4_48352 = c.fn->held_()[1]; const Value from3_48354 = c.fn->held_()[2]; const Value gap3_48355 = c.fn->held_()[3];  Value __48356 = c[0]; Value i_48357 = c[1]; 
Value a2_48358 = ({ const Value t106353 = S37_48351; ({ const Value t106354[] = {(truthy(({ const Value t106358 = global(NM(126), SITE(71585)); ({ const Value t106359[] = {who4_48352}; invoke(t106358, NM(1505), SITE(71586), t106359, uint32_t(1)); }); })) ? ({ const Value t106355 = S37_48351; ({ const Value t106356[] = {who4_48352}; invoke(t106355, NM(887), SITE(71584), t106356, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48352)), TX(96)) ? ({ const Value t106357[] = {S37_48351, i_48357}; call(who4_48352, undefined, t106357, uint32_t(2)); }) : who4_48352)), from3_48354}; invoke(t106353, NM(888), SITE(71587), t106354, uint32_t(2)); }); });
(void)({ const Value t106360 = a2_48358; const Value t106362 = get(t106360, NM(0), SITE(71588)); const double t106363 = (num(t106362) - ((num(get(a2_48358, NM(85), SITE(71589))) * num(i_48357)) * num(gap3_48355))); set(t106360, NM(0), Value(t106363), SITE(71590)); t106363; });
return a2_48358;
}
// function 32752
static Sleeper g7570(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48645 = c[0]; 
Value v_48646 = (co_await Each{({ const Value t108278 = S37_48645; ({ const Value t108279[] = {made(SHAPE(176), {TX(913), (equal(get(get(S37_48645, NM(907), SITE(72960)), NM(62), SITE(72961)), TX(57)) ? TX(1267) : (equal(get(get(S37_48645, NM(907), SITE(72958)), NM(62), SITE(72959)), TX(58)) ? TX(1851) : TX(927))), Value((num(get(get(S37_48645, NM(897), SITE(72962)), NM(826), SITE(72963))) - 4.0))})}; invoke(t108278, NM(898), SITE(72964), t108279, uint32_t(1)); }); })});
if (!truthy(v_48646)) {
co_return undefined;
}
Value a2_48647 = ({ const Value t108280 = v_48646; ({ const Value t108281[] = {TX(660)}; invoke(t108280, NM(892), SITE(72965), t108281, uint32_t(1)); }); });
(void)({ const Value t108282 = S37_48645; ({ const Value t108283[] = {TX(1033), Value((-16.0)), a2_48647}; invoke(t108282, NM(870), SITE(72966), t108283, uint32_t(3)); }); });
{ double i_48648 = 0.0;
for (; ({ double t108287 = i_48648; less(Value(t108287), ({ const Value t108285 = S37_48645; ({ const Value t108286[] = {Value(2.0), Value(3.0)}; invoke(t108285, NM(887), SITE(72967), t108286, uint32_t(2)); }); }), 0); }); (i_48648 = (i_48648 + 1.0))) {
{
(void)(co_await Each{({ const Value t108288 = a2_48647; ({ const Value t108289[] = {Value((num(get(v_48646, NM(508), SITE(72968))) - 0.4)), get(v_48646, NM(77), SITE(72969))}; invoke(t108288, NM(886), SITE(72970), t108289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108290 = a2_48647; ({ const Value t108291[] = {TX(166), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t108290, NM(890), SITE(72971), t108291, uint32_t(3)); }); })});
(void)({ const Value t108294 = ({ const Value t108292 = S37_48645; ({ const Value t108293[] = {TX(235), TX(909), TX(6251)}; invoke(t108292, NM(887), SITE(72972), t108293, uint32_t(3)); }); }); set(a2_48647, NM(10), t108294, SITE(72973)); t108294; });
(void)({ const Value t108296 = ({ const Value t108295 = (equal(get(a2_48647, NM(10), SITE(72974)), TX(6251)) ? TX(1998) : TX(910)); set(a2_48647, NM(84), t108295, SITE(72975)); t108295; }); set(a2_48647, NM(433), t108296, SITE(72976)); t108296; });
(void)(co_await Each{({ const Value t108297 = a2_48647; ({ const Value t108298[] = {get(get(S37_48645, NM(897), SITE(72977)), NM(826), SITE(72978)), get(G.Z_938, NM(310), SITE(72979)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t108297, NM(886), SITE(72980), t108298, uint32_t(3)); }); })});
(void)({ const Value t108299 = ({ 0.0; undefined; }); set(a2_48647, NM(10), t108299, SITE(72981)); t108299; });
(void)({ const double t108300 = 0.0; set(a2_48647, NM(433), Value(t108300), SITE(72982)); t108300; });
(void)(co_await Each{({ const Value t108301 = a2_48647; ({ const Value t108302[] = {({ const Value t108303 = S37_48645; ({ const Value t108304[] = {Value(5.0), Value(9.0)}; invoke(t108303, NM(86), SITE(72983), t108304, uint32_t(2)); }); })}; invoke(t108301, NM(331), SITE(72984), t108302, uint32_t(1)); }); })});
if (truthy(({ const Value t108305 = S37_48645; ({ const Value t108306[] = {Value(0.3)}; invoke(t108305, NM(571), SITE(72985), t108306, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108307 = a2_48647; ({ const Value t108308[] = {TX(663), Value(2.4)}; invoke(t108307, NM(890), SITE(72986), t108308, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108309 = a2_48647; ({ const Value t108310[] = {TX(901), Value(3.0), made(SHAPE(92), {TX(674)})}; invoke(t108309, NM(890), SITE(72987), t108310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108311 = v_48646; ({ const Value t108312[] = {a2_48647}; invoke(t108311, NM(899), SITE(72988), t108312, uint32_t(1)); }); })});
(void)({ const Value t108313 = v_48646; invoke(t108313, NM(900), SITE(72989), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108314 = S37_48645; ({ const Value t108315[] = {Value(1.5)}; invoke(t108314, NM(822), SITE(72990), t108315, uint32_t(1)); }); })});
(void)({ const Value t108316 = v_48646; invoke(t108316, NM(901), SITE(72991), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 34335
Value w7690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_49022 = get(self, NM(1274), SITE(74183));
(void)({ const Value t109694 = self; Value t109693 = get(t109694, NM(469), SITE(74184)); if (!truthy(t109693)) { t109693 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_49022, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_49022, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_49022, undefined, nullptr, uint32_t(0))))))}); set(t109694, NM(469), t109693, SITE(74185)); } t109693; });
(void)({ const double t109695 = (5.0 + (12.0 * num(call(R3_49022, undefined, nullptr, uint32_t(0))))); set(self, NM(267), Value(t109695), SITE(74186)); t109695; });
(void)({ const Value t109696 = null; set(self, NM(1909), t109696, SITE(74187)); t109696; });
Value P14_49023 = get(self, NM(897), SITE(74188));
(void)({ const Value t109699 = (equal(get(P14_49023, NM(9), SITE(74190)), TX(18)) ? ({ const Value t109697 = G.TABLES_895; ({ const Value t109698[] = {Value(function(w7691, "", 1, {}, 2))}; invoke(t109697, NM(41), SITE(74189), t109698, uint32_t(1)); }); }) : Value(array())); set(self, NM(1508), t109699, SITE(74191)); t109699; });
if (truthy(get(P14_49023, NM(392), SITE(74192)))) {
{
(void)({ const Value t109702 = ({ const Value t109700[] = {self, get(P14_49023, NM(392), SITE(74193)), ({ const Value t109701 = get(P14_49023, NM(72), SITE(74194)); truthy(t109701) ? t109701 : Value(1.0); })}; construct(G.Room_867, t109700, uint32_t(3)); }); set(self, NM(392), t109702, SITE(74195)); t109702; });
Value S37_49026 = ({ const Value t109704 = ({ const Value t109703[] = {self, made(SHAPE(1335), {TX(1117), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(P14_49023, NM(826), SITE(74196)), Value(24.0)})}; construct(G.Scene_989, t109703, uint32_t(3)); }); set(self, NM(2649), t109704, SITE(74197)); t109704; });
(void)({ const Value t109705 = S37_49026; ({ const Value t109706[] = {({ const Value t109707 = get(self, NM(392), SITE(74198)); ({ const Value t109708[] = {S37_49026}; invoke(t109707, NM(1193), SITE(74199), t109708, uint32_t(1)); }); })}; invoke(t109705, NM(283), SITE(74200), t109706, uint32_t(1)); }); });
}
}
Value E2_49024 = get(self, NM(455), SITE(74201));
if (({ Value t109709 = call(R3_49022, undefined, nullptr, uint32_t(0)); less(t109709, Value((0.5 + (0.45 * num(E2_49024)))), 0); })) {
(void)({ const Value t109710 = self; invoke(t109710, NM(1278), SITE(74202), nullptr, uint32_t(0)); });
}
if (({ Value t109711 = call(R3_49022, undefined, nullptr, uint32_t(0)); less(t109711, Value(((0.4 * num(E2_49024)) - 0.1)), 0); })) {
(void)({ const Value t109712 = self; invoke(t109712, NM(1278), SITE(74203), nullptr, uint32_t(0)); });
}
return undefined;
}
// clamp6 37431
Value w7902(const Call& c) { (void)c;     Value v_50154 = c[0]; Value t112074 = c[1]; if (t112074.undef()) t112074 = Value(0.0); Value a2_50155 = t112074; Value t112075 = c[2]; if (t112075.undef()) t112075 = Value(1.0); Value b_50156 = t112075; 
return (less(v_50154, a2_50155, 0) ? a2_50155 : (less(v_50154, b_50156, 1) ? b_50156 : v_50154));
}
// dice3 42965
Value w8000(const Call& c) { (void)c;     Box* seed2_50534 = box(c[0]); 
return Value(function(w8001, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_50534), 0)}, 2));
}
// function 44247
Value w8134(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_51229 = c.fn->held_()[0]; const Value k_51230 = c.fn->held_()[1]; Box* n3_51231 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t114051 = c[0]; if (t114051.undef()) t114051 = Value(0.0); Value a2_51232 = t114051; Value t114052 = c[1]; if (t114052.undef()) t114052 = Value(1.0); Value b_51233 = t114052; 
return add(a2_51232, Value(({ double t114054 = (num(b_51233) - num(a2_51232)); (t114054 * num(({ const Value t114053[] = {seed2_51229, k_51230, (n3_51231->v = Value((num(n3_51231->v) + 1.0)))}; call(G.hash_29, undefined, t114053, uint32_t(3)); }))); })));
}
// kh 44603
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51443 = c[0]; Value seed2_51444 = c[1]; Value ph_51445 = c[2]; 
Value r_51446 = ({ const Value t114395[] = {seed2_51444, Value(17.0)}; call(G.dice4_1202, undefined, t114395, uint32_t(2)); }); Value P14_51447 = ({ const Value t114396[] = {Value(0.72), Value(0.92)}; call(r_51446, undefined, t114396, uint32_t(2)); }); Value s2_51448 = ({ const Value t114397[] = {seed2_51444, Value(4.0)}; call(G.hash_29, undefined, t114397, uint32_t(2)); }); Value C3_51449 = Value(array()); double turn4_51450 = (2.7 + (0.2 * std::sin((num(ph_51445) * 0.7))));
{ double i_51451 = (-1.0);
for (; ({ double t114399 = i_51451; (t114399 < ((num(W6_51443) / num(P14_51447)) + 1.0)); }); (i_51451 = (i_51451 + 1.0))) {
(void)({ const Value t114400 = C3_51449; ({ const Value t114401[] = {listed({Value((num(({ double t114403 = (i_51451 + 0.5); add(Value(t114403), ({ const Value t114402[] = {Value((-0.13)), Value(0.13)}; call(r_51446, undefined, t114402, uint32_t(2)); })); })) * num(P14_51447))), add(Value(0.56), ({ const Value t114404[] = {Value((-0.03)), Value(0.05)}; call(r_51446, undefined, t114404, uint32_t(2)); })), ({ const Value t114405[] = {Value(0.75), Value(1.12)}; call(r_51446, undefined, t114405, uint32_t(2)); })})}; invoke(t114400, NM(5), SITE(77029), t114401, uint32_t(1)); }); });
} }
return Value(function(w8154, "", 2, {s2_51448, ph_51445, C3_51449, P14_51447, Value(turn4_51450), W6_51443}, 2));
}
// function 46961
Value w8299(const Call& c) { (void)c;   const Value P14_52326 = c.fn->held_()[0]; const bool west_52330 = truthy(c.fn->held_()[1]); const Value h4_52328 = c.fn->held_()[2]; const Value c2_52321 = c.fn->held_()[3]; const bool white2_52336 = truthy(c.fn->held_()[4]); const Value snow2_52337 = c.fn->held_()[5]; const Value L2_52323 = c.fn->held_()[6]; const Value K_52317 = c.fn->held_()[7];   
Value wall4_52349 = ({ const Value t116713[] = {(west_52330 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t116715 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t116715, double(i32((num(({ const Value t116714[] = {Value(1.0)}; call(h4_52328, undefined, t116714, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_52326, undefined, t116713, uint32_t(1)); });
(void)({ const Value t116716 = wall4_52349; set(c2_52321, NM(49), t116716, SITE(78855)); t116716; });
if (west_52330) {
{
(void)({ const Value t116717 = c2_52321; invoke(t116717, NM(132), SITE(78856), nullptr, uint32_t(0)); });
(void)({ const Value t116718 = c2_52321; ({ const Value t116719[] = {Value((-3.4)), Value(0.5)}; invoke(t116718, NM(139), SITE(78857), t116719, uint32_t(2)); }); });
(void)({ const Value t116720 = c2_52321; ({ const Value t116721[] = {Value((-3.4)), Value(2.3)}; invoke(t116720, NM(138), SITE(78858), t116721, uint32_t(2)); }); });
(void)({ const Value t116722 = c2_52321; ({ const Value t116723[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t116722, NM(322), SITE(78859), t116723, uint32_t(4)); }); });
(void)({ const Value t116724 = c2_52321; ({ const Value t116725[] = {Value(2.7), Value(2.8)}; invoke(t116724, NM(138), SITE(78860), t116725, uint32_t(2)); }); });
(void)({ const Value t116726 = c2_52321; ({ const Value t116727[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t116726, NM(322), SITE(78861), t116727, uint32_t(4)); }); });
(void)({ const Value t116728 = c2_52321; ({ const Value t116729[] = {Value(3.4), Value(0.5)}; invoke(t116728, NM(138), SITE(78862), t116729, uint32_t(2)); }); });
(void)({ const Value t116730 = c2_52321; invoke(t116730, NM(137), SITE(78863), nullptr, uint32_t(0)); });
(void)({ const Value t116731 = c2_52321; invoke(t116731, NM(134), SITE(78864), nullptr, uint32_t(0)); });
(void)({ const Value t116732 = c2_52321; invoke(t116732, NM(136), SITE(78865), nullptr, uint32_t(0)); });
(void)({ const Value t116734 = ({ const Value t116733[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_52326, undefined, t116733, uint32_t(1)); }); set(c2_52321, NM(49), t116734, SITE(78866)); t116734; });
(void)({ const Value t116735 = c2_52321; ({ const Value t116736[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116735, NM(235), SITE(78867), t116736, uint32_t(4)); }); });
(void)({ const Value t116737 = c2_52321; ({ const Value t116738[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116737, NM(235), SITE(78868), t116738, uint32_t(4)); }); });
(void)({ const Value t116739 = c2_52321; ({ const Value t116740[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t116739, NM(332), SITE(78869), t116740, uint32_t(4)); }); });
if (white2_52336) {
{
(void)({ const Value t116741 = snow2_52337; set(c2_52321, NM(49), t116741, SITE(78870)); t116741; });
(void)({ const Value t116742 = c2_52321; ({ const Value t116743[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t116742, NM(235), SITE(78871), t116743, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t116744 = c2_52321; invoke(t116744, NM(132), SITE(78872), nullptr, uint32_t(0)); });
(void)({ const Value t116745 = c2_52321; ({ const Value t116746[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t116745, NM(227), SITE(78873), t116746, uint32_t(4)); }); });
(void)({ const Value t116747 = c2_52321; invoke(t116747, NM(134), SITE(78874), nullptr, uint32_t(0)); });
(void)({ const Value t116748 = c2_52321; invoke(t116748, NM(136), SITE(78875), nullptr, uint32_t(0)); });
(void)({ const Value t116750 = ({ const Value t116749[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_52326, undefined, t116749, uint32_t(1)); }); set(c2_52321, NM(49), t116750, SITE(78876)); t116750; });
(void)({ const Value t116751 = c2_52321; invoke(t116751, NM(132), SITE(78877), nullptr, uint32_t(0)); });
(void)({ const Value t116752 = c2_52321; ({ const Value t116753[] = {Value((-2.0)), Value(2.05)}; invoke(t116752, NM(139), SITE(78878), t116753, uint32_t(2)); }); });
(void)({ const Value t116754 = c2_52321; ({ const Value t116755[] = {Value(0.0), Value(3.1)}; invoke(t116754, NM(138), SITE(78879), t116755, uint32_t(2)); }); });
(void)({ const Value t116756 = c2_52321; ({ const Value t116757[] = {Value(2.0), Value(2.05)}; invoke(t116756, NM(138), SITE(78880), t116757, uint32_t(2)); }); });
(void)({ const Value t116758 = c2_52321; invoke(t116758, NM(137), SITE(78881), nullptr, uint32_t(0)); });
(void)({ const Value t116759 = c2_52321; invoke(t116759, NM(134), SITE(78882), nullptr, uint32_t(0)); });
(void)({ const Value t116760 = snow2_52337; set(c2_52321, NM(49), t116760, SITE(78883)); t116760; });
(void)({ const Value t116761 = c2_52321; invoke(t116761, NM(134), SITE(78884), nullptr, uint32_t(0)); });
(void)({ const Value t116762 = c2_52321; invoke(t116762, NM(136), SITE(78885), nullptr, uint32_t(0)); });
(void)({ const Value t116767 = ((less(get(L2_52323, NM(179), SITE(78888)), Value(0.4), 1) && less(({ const Value t116766[] = {Value(2.0)}; call(h4_52328, undefined, t116766, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t116763 = K_52317; ({ const Value t116764[] = {get(K_52317, NM(584), SITE(78886)), Value(0.9)}; invoke(t116763, NM(188), SITE(78887), t116764, uint32_t(2)); }); }) : ({ const Value t116765[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_52326, undefined, t116765, uint32_t(1)); })); set(c2_52321, NM(49), t116767, SITE(78889)); t116767; });
(void)({ const Value t116768 = c2_52321; ({ const Value t116769[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116768, NM(235), SITE(78890), t116769, uint32_t(4)); }); });
(void)({ const Value t116770 = c2_52321; ({ const Value t116771[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116770, NM(332), SITE(78891), t116771, uint32_t(4)); }); });
(void)({ const Value t116772 = c2_52321; ({ const Value t116773[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t116772, NM(332), SITE(78892), t116773, uint32_t(4)); }); });
}
}
return undefined;
}
// function 47133
Value w8307(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_52321 = c.fn->held_()[0]; const Value P14_52326 = c.fn->held_()[1]; const Value h4_52328 = c.fn->held_()[2];   
return ({ const Value t116945 = self; ({ const Value t116946[] = {c2_52321, P14_52326, ({ const Value t116947[] = {Value(7.0)}; call(h4_52328, undefined, t116947, uint32_t(1)); }), Value(0.0)}; invoke(t116945, NM(2066), SITE(78984), t116946, uint32_t(4)); }); });
}
// herd 47251
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52405 = c[0]; 
Value q2_52406 = ({ const Value t117124 = get(self, NM(524), SITE(79129)); truthy(t117124) ? t117124 : ({ const Value t117122 = self; ({ const Value t117123[] = {o_52405}; invoke(t117122, NM(494), SITE(79130), t117123, uint32_t(1)); }); }); });
return made(SHAPE(1424), {({ const Value t117125[] = {Value(({ Value t117129 = ({ const Value t117126[] = {get(q2_52406, NM(92), SITE(79131)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t117126, uint32_t(3)); }); Jmax(num(t117129), (0.9 * num(({ const Value t117127[] = {({ Value t117128 = get(q2_52406, NM(69), SITE(79132)); add(t117128, get(q2_52406, NM(201), SITE(79133))); }), Value(0.35), Value(0.75)}; call(G.ease_28, undefined, t117127, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t117125, uint32_t(1)); }), Value((less(get(o_52405, NM(237), SITE(79134)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// speck 48939
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53571 = c[0]; 
Value p_53572 = ({ const Value t119227 = G.specks_1358; ({ const Value t119228[] = {c2_53571}; invoke(t119227, NM(147), SITE(80805), t119228, uint32_t(1)); }); });
if (({ Value t119229 = p_53572; equal(t119229, ({ 0.0; undefined; })); })) {
{
const Value t119230 = f1780(Value(128.0), Value(128.0), undefined, undefined); needObject(t119230); Value can5_53573 = get(t119230, NM(642), SITE(80806)); Value g_53574 = get(t119230, NM(192), SITE(80807)); Value d_53575 = ({ Value t119232; t119232 = ({ const Value t119233 = g_53574; const Value t119234 = get(t119233, NM(593), SITE(80808)); if (t119234.none()) goto L119231; ({ const Value t119235[] = {Value(128.0), Value(128.0)}; call(t119234, t119233, t119235, uint32_t(2)); }); }); L119231: t119232; });
if (truthy(d_53575)) {
{
{ double i_53576 = 0.0;
for (; (i_53576 < 16384.0); (i_53576 = (i_53576 + 1.0))) {
{
double v_53577 = ({ double t119240 = (num(({ Value t119237 = G.GRAIN_31; element(t119237, double(i32((i_53576 * 5.0)) & i32(8191.0))); })) * 128.0); (t119240 + (num(({ Value t119239 = G.GRAIN_31; element(t119239, double(i32(({ double t119238 = (i_53576 * 3.0); (t119238 + (double(i32(i_53576) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_53578 = (i_53576 * 4.0);
(void)({ const double t119241 = v_53577; put(get(d_53575, NM(594), SITE(80809)), Value(o_53578), Value(t119241)); t119241; });
(void)({ const double t119242 = v_53577; put(get(d_53575, NM(594), SITE(80810)), Value((o_53578 + 1.0)), Value(t119242)); t119242; });
(void)({ const double t119243 = v_53577; put(get(d_53575, NM(594), SITE(80811)), Value((o_53578 + 2.0)), Value(t119243)); t119243; });
(void)({ const double t119244 = 255.0; put(get(d_53575, NM(594), SITE(80812)), Value((o_53578 + 3.0)), Value(t119244)); t119244; });
}
} }
(void)({ const Value t119245 = g_53574; ({ const Value t119246[] = {d_53575, Value(0.0), Value(0.0)}; invoke(t119245, NM(595), SITE(80813), t119246, uint32_t(3)); }); });
}
}
(void)(p_53572 = ({ const Value t119253 = ({ const Value t119252 = d_53575; !truthy(t119252) ? t119252 : ({ Value t119248; t119248 = ({ const Value t119249 = c2_53571; const Value t119250 = get(t119249, NM(2743), SITE(80814)); if (t119250.none()) goto L119247; ({ const Value t119251[] = {can5_53573, TX(6462)}; call(t119250, t119249, t119251, uint32_t(2)); }); }); L119247: t119248; }); }); truthy(t119253) ? t119253 : null; }));
(void)({ const Value t119254 = G.specks_1358; ({ const Value t119255[] = {c2_53571, p_53572}; invoke(t119254, NM(150), SITE(80815), t119255, uint32_t(2)); }); });
}
}
return p_53572;
}
// under2 49007
Value w8446(const Call& c) { (void)c;     Value K_53596 = c[0]; Value P14_53597 = c[1]; Value f3_53598 = c[2]; 
if (truthy(get(K_53596, NM(474), SITE(80862)))) {
(void)({ const Value t119315 = get(get(K_53596, NM(474), SITE(80863)), NM(1108), SITE(80864)); ({ const Value t119316[] = {f3_53598}; invoke(t119315, NM(5), SITE(80865), t119316, uint32_t(1)); }); });
} else {
(void)({ const Value t119317[] = {K_53596, P14_53597}; call(f3_53598, undefined, t119317, uint32_t(2)); });
}
return undefined;
}
// old 49045
Value w8452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53615 = c[0]; 
Value a2_53616 = get(e_53615, NM(2745), SITE(80909)); Value b_53617 = get(self, NM(2745), SITE(80910));
{ double i_53618 = 0.0;
for (; ({ double t119363 = i_53618; less(Value(t119363), lengthOf(b_53617, SITE(80911)), 0); }); (i_53618 = (i_53618 + 1.0))) {
if (((({ Value t119364 = element(a2_53616, i_53618); (num(t119364) - num(element(b_53617, i_53618))); }) > 1.2) || (({ Value t119365 = element(b_53617, i_53618); (num(t119365) - num(element(a2_53616, i_53618))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t119366 = get(e_53615, NM(191), SITE(80912)); (num(t119366) / num(get(e_53615, NM(2746), SITE(80913)))); }) - 1.0)) > 0.012));
}
// branches 49693
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53905 = c[0]; Value wide4_53906 = c[1]; 
Value l_53907 = Value(array());
Box* n3_53908 = box(Value(0.0));

(void)f8494(0.0, 0.0, ((num(({ const Value t119924[] = {s2_53905, Value(1.0)}; call(G.hash_29, undefined, t119924, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_53907, wide4_53906, s2_53905, n3_53908);
double top2_53910 = num(({ const Value t119925 = global(NM(39), SITE(81321)); ({ Arr* t119926 = array(1); spread(t119926, ({ const Value t119927 = l_53907; ({ const Value t119928[] = {Value(function(w8495, "", 1, {}, 2))}; invoke(t119927, NM(41), SITE(81322), t119928, uint32_t(1)); }); })); const Value t119926r = invoke(t119925, NM(252), SITE(81323), t119926->a, uint32_t(t119926->n)); keep(t119926); t119926r; }); }));
return ({ const Value t119929 = l_53907; ({ const Value t119930[] = {Value(function(w8496, "", 1, {Value(top2_53910)}, 2))}; invoke(t119929, NM(41), SITE(81324), t119930, uint32_t(1)); }); });
}
// function 49743
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53949 = c[0]; 
Value l_53950 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53951 = 0.0;
for (; (i_53951 < 26.0); (i_53951 = (i_53951 + 1.0))) {
{
double y_53952 = (0.12 + ((0.8 * i_53951) / 26.0)); double d_53953 = (truthy(double(i32(i_53951) & i32(1.0))) ? 1.0 : (-1.0)); double w_53954 = (({ double t119996 = (0.05 + (0.035 * num(({ const Value t119995[] = {s2_53949, Value(i_53951)}; call(G.hash_29, undefined, t119995, uint32_t(2)); })))); (t119996 * std::sin((M_PI * (0.15 + ((0.8 * i_53951) / 26.0))))); }) * 1.3); double u_53955 = (0.13 + (0.05 * num(({ const Value t119997[] = {s2_53949, Value(i_53951), Value(2.0)}; call(G.hash_29, undefined, t119997, uint32_t(3)); }))));
(void)({ const Value t119998 = l_53950; ({ const Value t119999[] = {listed({Value(0.0), Value(y_53952), Value(((d_53953 * w_53954) * 0.7)), Value((y_53952 + (u_53955 * 0.6))), Value(2.0)}), listed({Value(((d_53953 * w_53954) * 0.7)), Value((y_53952 + (u_53955 * 0.6))), Value((d_53953 * w_53954)), Value(Jmin(1.0, (y_53952 + (u_53955 * 1.2)))), Value(1.0)})}; invoke(t119998, NM(5), SITE(81348), t119999, uint32_t(2)); }); });
}
} }
return l_53950;
}
// scree 53930
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value K_54131 = c[0]; Value P14_54132 = c[1]; Value w_54133 = c[2]; Value h4_54134 = c[3]; Value s2_54135 = c[4]; Value t120386 = c[5]; if (t120386.undef()) t120386 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_54136 = t120386; 
Value l_54137 = listed({listed({Value((((-num(w_54133)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_54133)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_54133))), Value((-8.0))})});
{ double e_54138 = 0.0;
for (; (e_54138 <= 16.0); (e_54138 = (e_54138 + 1.0))) {
{
double u_54139 = (e_54138 / 16.0);
(void)({ const Value t120388 = l_54137; ({ const Value t120389[] = {listed({Value(({ double t120390 = (-num(w_54133)); (t120390 + ((2.0 * num(w_54133)) * u_54139)); })), Value(({ double t120392 = (num(h4_54134) * Jpow(std::sin((M_PI * u_54139)), 0.7)); (t120392 * (0.7 + (0.5 * num(({ const Value t120391[] = {s2_54135, Value((70.0 + e_54138))}; call(G.hash_29, undefined, t120391, uint32_t(2)); }))))); }))})}; invoke(t120388, NM(5), SITE(81560), t120389, uint32_t(1)); }); });
}
} }
(void)({ const Value t120393 = l_54137; ({ const Value t120394[] = {listed({w_54133, Value((-8.0))}), listed({add(w_54133, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_54133) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t120393, NM(5), SITE(81561), t120394, uint32_t(3)); }); });
(void)({ const Value t120395 = P14_54132; ({ const Value t120396[] = {l_54137, ({ const Value t120397 = K_54131; ({ const Value t120398[] = {col_54136, Value(0.7)}; invoke(t120397, NM(245), SITE(81562), t120398, uint32_t(2)); }); }), Value(false)}; invoke(t120395, NM(203), SITE(81563), t120396, uint32_t(3)); }); });
return undefined;
}
// at3 54674
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value K_54586 = c[0]; Value X_54587 = c[1]; Value z_54588 = c[2]; Value t121760 = c[3]; if (t121760.undef()) t121760 = Value(0.0); Value seed2_54589 = t121760; 
return f89(K_54586, made(SHAPE(29), {({ const Value t121761 = K_54586; ({ const Value t121762[] = {X_54587, z_54588}; invoke(t121761, NM(260), SITE(82404), t121762, uint32_t(2)); }); }), add(({ const Value t121763 = K_54586; ({ const Value t121764[] = {({ const Value t121765 = get(K_54586, NM(62), SITE(82405)); ({ const Value t121766[] = {X_54587, z_54588}; invoke(t121765, NM(6), SITE(82406), t121766, uint32_t(2)); }); }), z_54588}; invoke(t121763, NM(261), SITE(82407), t121764, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t121767 = get(K_54586, NM(154), SITE(82408)); (num(t121767) / num(add(z_54588, get(K_54586, NM(249), SITE(82409))))); })), ({ const Value t121768[] = {K_54586, z_54588}; call(G.matAt2_1465, undefined, t121768, uint32_t(2)); }), ({ const Value t121769 = K_54586; ({ const Value t121770[] = {({ const Value t121771 = K_54586; ({ const Value t121772[] = {get(K_54586, NM(195), SITE(82410)), get(get(K_54586, NM(190), SITE(82411)), NM(238), SITE(82412)), ({ const Value t121773 = K_54586; ({ const Value t121774[] = {z_54588}; invoke(t121773, NM(256), SITE(82413), t121774, uint32_t(1)); }); })}; invoke(t121771, NM(189), SITE(82414), t121772, uint32_t(3)); }); }), Value(0.55)}; invoke(t121769, NM(188), SITE(82415), t121770, uint32_t(2)); }); }), Value(function(w8590, "r", 1, {seed2_54589}, 2))}), undefined);
}
// over5 54697
Value w8598(const Call& c) { (void)c;     Value first3_54616 = c[0]; 
return Value(function(w8599, "", 9, {first3_54616}, 2));
}
// function 54757
Value w8610(const Call& c) { (void)c;     Value a2_54684 = c[0]; 
return listed({listed({a2_54684, Value((-2.9))}), listed({add(a2_54684, Value(0.04)), Value((-1.75))})});
}
// coaster 54926
Value w8623(const Call& c) { Globals& G = *now_; (void)c;     Value K_54731 = c[0]; Value i_54732 = c[1]; 
const Value t122162 = K_54731; needObject(t122162); Value c2_54733 = get(t122162, NM(99), SITE(82660)); double d_54734 = (truthy(double(i32(num(get(i_54732, NM(72), SITE(82661)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_54735 = 90.0;
if ((({ Value t122163 = element(f8627(0.0, K_54731, i_54732, d_54734), 0.0); less(t122163, Value((num(get(get(K_54731, NM(204), SITE(82662)), NM(0), SITE(82663))) - 260.0)), 0); }) || ({ Value t122164 = element(f8627(0.0, K_54731, i_54732, d_54734), 0.0); less(t122164, add(get(K_54731, NM(264), SITE(82664)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_54740 = ({ const Value t122165[] = {K_54731, Value(160.0)}; call(G.matAt2_1465, undefined, t122165, uint32_t(2)); });
(void)({ const Value t122166 = c2_54733; invoke(t122166, NM(132), SITE(82665), nullptr, uint32_t(0)); });
{ double e_54745 = 0.0;
for (; (e_54745 <= n3_54735); (void)(e_54745 = (e_54745 + 3.0))) {
{
double u_54746 = (e_54745 / n3_54735); const Value t122168 = listOf(f8627(u_54746, K_54731, i_54732, d_54734)); Value x_54747 = element(t122168, 0.0); Value y_54748 = element(t122168, 1.0);
(void)({ const Value t122169 = c2_54733; ({ const Value t122170[] = {x_54747, y_54748}; invoke(t122169, NM(139), SITE(82666), t122170, uint32_t(2)); }); });
(void)({ const Value t122171 = c2_54733; ({ const Value t122172[] = {x_54747, ({ const Value t122173 = K_54731; ({ const Value t122174[] = {({ const Value t122175 = get(K_54731, NM(62), SITE(82667)); ({ const Value t122176[] = {f8625(u_54746, i_54732, d_54734), Value(f8624(u_54746))}; invoke(t122175, NM(6), SITE(82668), t122176, uint32_t(2)); }); }), Value(f8624(u_54746))}; invoke(t122173, NM(261), SITE(82669), t122174, uint32_t(2)); }); })}; invoke(t122171, NM(138), SITE(82670), t122172, uint32_t(2)); }); });
}
} }
(void)({ const Value t122178 = ({ const Value t122177[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_54740, undefined, t122177, uint32_t(1)); }); set(c2_54733, NM(131), t122178, SITE(82671)); t122178; });
(void)({ const double t122179 = 0.8; set(c2_54733, NM(135), Value(t122179), SITE(82672)); t122179; });
(void)({ const Value t122180 = c2_54733; invoke(t122180, NM(136), SITE(82673), nullptr, uint32_t(0)); });
for (Walk t122181(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t122181.next();) { const Value t122182 = listOf(t122181.now()); Value o_54749 = element(t122182, 0.0); Value w_54750 = element(t122182, 1.0); Value q2_54751 = element(t122182, 2.0);
{
(void)({ const Value t122183 = c2_54733; invoke(t122183, NM(132), SITE(82674), nullptr, uint32_t(0)); });
{ double e_54752 = 0.0;
for (; (e_54752 <= n3_54735); (e_54752 = (e_54752 + 1.0))) {
{
const Value t122185 = listOf(f8627((e_54752 / n3_54735), K_54731, i_54732, d_54734)); Value x_54753 = element(t122185, 0.0); Value y_54754 = element(t122185, 1.0);
(void)({ const Value t122186 = c2_54733; const Value t122187 = element(t122186, (truthy(e_54752) ? TX(87) : TX(88))); ({ const Value t122188[] = {x_54753, add(y_54754, o_54749)}; call(t122187, t122186, t122188, uint32_t(2)); }); });
}
} }
(void)({ const Value t122190 = ({ const Value t122189[] = {q2_54751}; call(mat5_54740, undefined, t122189, uint32_t(1)); }); set(c2_54733, NM(131), t122190, SITE(82675)); t122190; });
(void)({ const Value t122191 = w_54750; set(c2_54733, NM(135), t122191, SITE(82676)); t122191; });
(void)({ const Value t122192 = c2_54733; invoke(t122192, NM(136), SITE(82677), nullptr, uint32_t(0)); });
}
}
{
const Value t122199 = listOf(listed({({ const Value t122193 = K_54731; ({ const Value t122194[] = {f8625(0.0, i_54732, d_54734), Value(f8624(0.0))}; invoke(t122193, NM(260), SITE(82678), t122194, uint32_t(2)); }); }), ({ const Value t122195 = K_54731; ({ const Value t122196[] = {({ const Value t122197 = get(K_54731, NM(62), SITE(82679)); ({ const Value t122198[] = {f8625(0.0, i_54732, d_54734), Value(f8624(0.0))}; invoke(t122197, NM(6), SITE(82680), t122198, uint32_t(2)); }); }), Value(f8624(0.0))}; invoke(t122195, NM(261), SITE(82681), t122196, uint32_t(2)); }); })})); Value x_54755 = element(t122199, 0.0); Value y_54756 = element(t122199, 1.0); double m3_54757 = ({ Value t122201 = get(K_54731, NM(154), SITE(82682)); (num(t122201) / num(({ double t122200 = f8624(0.0); add(Value(t122200), get(K_54731, NM(249), SITE(82683))); }))); });
(void)({ Value t122203 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f8628(t122203, ({ const Value t122202[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_54740, undefined, t122202, uint32_t(1)); }), c2_54733, x_54755, d_54734, m3_54757, y_54756, K_54731); });
(void)({ Value t122206 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f8628(t122206, (less(get(K_54731, NM(300), SITE(82684)), Value(0.3), 1) ? ({ const Value t122204[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_54740, undefined, t122204, uint32_t(1)); }) : ({ const Value t122205[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_54740, undefined, t122205, uint32_t(1)); })), c2_54733, x_54755, d_54734, m3_54757, y_54756, K_54731); });
(void)({ Value t122208 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f8628(t122208, ({ const Value t122207[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_54740, undefined, t122207, uint32_t(1)); }), c2_54733, x_54755, d_54734, m3_54757, y_54756, K_54731); });
(void)({ Value t122217 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f8628(t122217, ({ const Value t122209 = K_54731; ({ const Value t122210[] = {({ const Value t122211 = K_54731; ({ const Value t122212[] = {({ const Value t122213 = get(K_54731, NM(190), SITE(82685)); ({ const Value t122214[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t122213, NM(229), SITE(82686), t122214, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t122215 = get(K_54731, NM(190), SITE(82687)); ({ const Value t122216[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t122215, NM(171), SITE(82688), t122216, uint32_t(4)); }); }))))}; invoke(t122211, NM(189), SITE(82689), t122212, uint32_t(3)); }); })}; invoke(t122209, NM(188), SITE(82690), t122210, uint32_t(1)); }); }), c2_54733, x_54755, d_54734, m3_54757, y_54756, K_54731); });
}
if (((less(get(K_54731, NM(68), SITE(82691)), Value(9.0), 1) && less(get(K_54731, NM(68), SITE(82692)), Value(18.5), 0)) && less(get(get(K_54731, NM(91), SITE(82693)), NM(69), SITE(82694)), Value(0.4), 0))) {
{ double e_54764 = 0.0;
for (; (e_54764 < 4.0); (e_54764 = (e_54764 + 1.0))) {
{
double u_54765 = (1.0 - Jmod(({ double t122220 = ({ double t122219 = (num(get(K_54731, NM(94), SITE(82695))) / 34.0); (t122219 + (e_54764 / 4.0)); }); (t122220 + (num(get(i_54732, NM(72), SITE(82696))) * 0.1)); }), 1.0)); const Value t122221 = listOf(f8627(u_54765, K_54731, i_54732, d_54734)); Value x_54766 = element(t122221, 0.0); Value y_54767 = element(t122221, 1.0); double m3_54768 = ({ Value t122223 = get(K_54731, NM(154), SITE(82697)); (num(t122223) / num(({ double t122222 = f8624(u_54765); add(Value(t122222), get(K_54731, NM(249), SITE(82698))); }))); });
(void)({ const Value t122225 = ({ const Value t122224[] = {G.RED5_1461}; call(mat5_54740, undefined, t122224, uint32_t(1)); }); set(c2_54733, NM(49), t122225, SITE(82699)); t122225; });
(void)({ const Value t122226 = c2_54733; ({ const Value t122227[] = {Value((num(x_54766) - (0.8 * m3_54768))), Value((num(y_54767) - (0.45 * m3_54768))), Value((1.6 * m3_54768)), Value((0.5 * m3_54768))}; invoke(t122226, NM(235), SITE(82700), t122227, uint32_t(4)); }); });
for (Walk t122228(listed({Value((-0.35)), Value(0.3)})); t122228.next();) { Value a2_54769 = t122228.now();
{
(void)({ const Value t122232 = ({ const Value t122229[] = {({ Value t122231 = G.SUITS__1479; element(t122231, Jmod(({ double t122230 = (e_54764 * 2.0); (t122230 + double(less(a2_54769, Value(0.0), 1))); }), 6.0)); })}; call(mat5_54740, undefined, t122229, uint32_t(1)); }); set(c2_54733, NM(49), t122232, SITE(82701)); t122232; });
(void)({ const Value t122233 = c2_54733; ({ const Value t122234[] = {Value((num(add(x_54766, Value((num(a2_54769) * m3_54768)))) - (0.2 * m3_54768))), Value((num(y_54767) - (1.2 * m3_54768))), Value((0.42 * m3_54768)), Value((0.8 * m3_54768))}; invoke(t122233, NM(235), SITE(82702), t122234, uint32_t(4)); }); });
(void)({ const Value t122235 = c2_54733; invoke(t122235, NM(132), SITE(82703), nullptr, uint32_t(0)); });
(void)({ const Value t122236 = c2_54733; ({ const Value t122237[] = {add(x_54766, Value((num(a2_54769) * m3_54768))), Value((num(y_54767) - (1.4 * m3_54768))), Value((0.2 * m3_54768)), Value(0.0), Value(G.TAU6_260)}; invoke(t122236, NM(146), SITE(82704), t122237, uint32_t(5)); }); });
(void)({ const Value t122239 = ({ const Value t122238[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_54740, undefined, t122238, uint32_t(1)); }); set(c2_54733, NM(49), t122239, SITE(82705)); t122239; });
(void)({ const Value t122240 = c2_54733; invoke(t122240, NM(134), SITE(82706), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// function 55990
Value w8750(const Call& c) { (void)c;   const Value l_55265 = c.fn->held_()[0]; const Value c2_55266 = c.fn->held_()[1]; const Value T4_55262 = c.fn->held_()[2];  const Value t123227 = listOf(c[0]); Value x_55271 = element(t123227, 0.0); Value y_55272 = element(t123227, 1.0); Value e_55273 = c[1]; 
if (truthy(e_55273)) {
{
const Value t123228 = listOf(element(l_55265, (num(e_55273) - 1.0))); Value a2_55274 = element(t123228, 0.0); Value b_55275 = element(t123228, 1.0);
(void)({ const Value t123229 = c2_55266; ({ const Value t123230[] = {Value((num(add(a2_55274, x_55271)) / 2.0)), Value(({ double t123231 = (num(add(b_55275, y_55272)) / 2.0); (t123231 + (0.3 * num(get(T4_55262, NM(191), SITE(83331))))); })), x_55271, y_55272}; invoke(t123229, NM(322), SITE(83332), t123230, uint32_t(4)); }); });
}
} else {
(void)({ const Value t123232 = c2_55266; ({ const Value t123233[] = {x_55271, y_55272}; invoke(t123232, NM(139), SITE(83333), t123233, uint32_t(2)); }); });
}
return undefined;
}
// function 57504
Value w8869(const Call& c) { (void)c;   const Value K_55838 = c.fn->held_()[0]; const Value i_55839 = c.fn->held_()[1]; Box* e_55855 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_55841 = c.fn->held_()[3];   
return ({ const Value t124681 = K_55838; ({ const Value t124682[] = {TX(958), ({ Value t124685 = ({ Value t124683 = add(get(i_55839, NM(81), SITE(84169)), Value(24.0)); add(t124683, Value((num(e_55855->v) * 6.0))); }); add(t124685, Value((2.0 * std::sin(num(({ double t124684 = (num(get(K_55838, NM(94), SITE(84170))) * 0.05); add(Value(t124684), e_55855->v); })))))); }), Value((num(get(i_55839, NM(74), SITE(84171))) - 1.0)), made(SHAPE(1472), {Value((less(({ const Value t124686[] = {add(Value(70.0), e_55855->v)}; call(r_55841, undefined, t124686, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t124687 = (num(get(K_55838, NM(94), SITE(84172))) * 0.2); (t124687 + (num(e_55855->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t124688 = listed({TX(6651), TX(6652), TX(6653)}); element(t124688, e_55855->v); }), TX(553), ({ double t124689 = (num(get(K_55838, NM(94), SITE(84173))) * 1.3); add(Value(t124689), e_55855->v); })})}; invoke(t124681, NM(914), SITE(84174), t124682, uint32_t(4)); }); });
}
// function 57641
Value w8877(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55908 = c.fn->held_()[0]; const Value i_55909 = c.fn->held_()[1];   
return ({ const Value t124989[] = {K_55908, i_55909, Value(3.0), Value((num(get(i_55909, NM(74), SITE(84345))) - 3.0)), Value(Jmod(num(get(i_55909, NM(72), SITE(84346))), 71.0)), made(SHAPE(1169), {TX(48), TX(607), Value((-1.0))})}; call(G.people2_1602, undefined, t124989, uint32_t(6)); });
}
// thick 57793
Value f8900(Value l_56047, Value col_56048, double t_56049, Value c2_56037, Value P14_56033, Value w_56040) { 
(void)({ const Value t125415 = ({ const Value t125414 = TX(70); set(c2_56037, NM(129), t125414, SITE(84670)); t125414; }); set(c2_56037, NM(130), t125415, SITE(84671)); t125415; });
(void)({ const Value t125416 = P14_56033; ({ const Value t125417[] = {listed({l_56047}), get(P14_56033, NM(196), SITE(84672)), Value(((t_56049 * num(w_56040)) + 1.2))}; invoke(t125416, NM(205), SITE(84673), t125417, uint32_t(3)); }); });
(void)({ const Value t125418 = P14_56033; ({ const Value t125419[] = {listed({l_56047}), col_56048, Value((t_56049 * num(w_56040)))}; invoke(t125418, NM(205), SITE(84674), t125419, uint32_t(3)); }); });
return undefined;
}
// group5 58425
Value w8983(const Call& c) { (void)c;     Value l_56473 = c[0]; 
return ({ const Value t126381 = global(NM(2), SITE(85285)); ({ const Value t126382[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_56473})}; invoke(t126381, NM(400), SITE(85286), t126382, uint32_t(2)); }); });
}
// dry 59211
Value w9037(const Call& c) { Globals& G = *now_; (void)c;     Value e_56656 = c[0]; 
return ({ const Value t126685 = ({ const Value t126684[] = {e_56656}; call(G.day4_1676, undefined, t126684, uint32_t(1)); }); !truthy(t126685) ? t126685 : Value(less(get(get(e_56656, NM(91), SITE(85474)), NM(69), SITE(85475)), Value(0.1), 0)); });
}
// fall 59214
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value e_56659 = c[0]; 
return ({ const bool t126691 = (less(get(e_56659, NM(301), SITE(85479)), Value(255.0), 1) && less(get(e_56659, NM(301), SITE(85480)), Value(300.0), 0)); !t126691 ? Value(t126691) : ({ const Value t126690[] = {e_56659}; call(G.day4_1676, undefined, t126690, uint32_t(1)); }); });
}
// lakesail 61151
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value K_57402 = c[0]; Value i_57403 = c[1]; Value T4_57404 = c[2]; 
if (less(get(({ const Value t128567 = get(K_57402, NM(90), SITE(86613)); ({ const Value t128568[] = {get(i_57403, NM(81), SITE(86614)), Value(13.0)}; invoke(t128567, NM(6), SITE(86615), t128568, uint32_t(2)); }); }), NM(70), SITE(86616)), Value(5.0), 0)) {
return undefined;
}
Value o_57405 = ({ const Value t128569[] = {K_57402, i_57403, T4_57404, Value(1.2), Value(420.0)}; call(G.afloat2_1449, undefined, t128569, uint32_t(5)); });
if (!truthy(o_57405)) {
return undefined;
}
Value P14_57406 = ({ const Value t128570[] = {K_57402, get(o_57405, NM(798), SITE(86617)), made(SHAPE(1439), {get(o_57405, NM(85), SITE(86618)), Value(Jmax(1.0, (1.6 / num(get(o_57405, NM(191), SITE(86619))))))})}; call(G.kit3_1717, undefined, t128570, uint32_t(3)); });
for (Walk t128571(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t128571.next();) { const Value t128572 = listOf(t128571.now()); Value a2_57407 = element(t128572, 0.0); Value k_57408 = element(t128572, 1.0); Value q2_57409 = element(t128572, 2.0);
{
double e_57410 = (0.04 * std::sin(num(add(Value((num(get(K_57402, NM(94), SITE(86620))) * 0.8)), a2_57407))));
(void)({ const Value t128573 = P14_57406; ({ const Value t128574[] = {listed({listed({Value((num(a2_57407) - (3.4 * num(k_57408)))), Value(0.0)}), listed({Value((num(a2_57407) - (3.7 * num(k_57408)))), Value((0.8 * num(k_57408)))}), listed({add(a2_57407, Value((3.6 * num(k_57408)))), Value((0.9 * num(k_57408)))}), listed({add(a2_57407, Value((2.8 * num(k_57408)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128573, NM(203), SITE(86621), t128574, uint32_t(2)); }); });
(void)({ const Value t128575 = P14_57406; ({ const Value t128576[] = {listed({listed({Value(({ double t128577 = (num(a2_57407) - 0.1); (t128577 + ((10.0 * num(k_57408)) * e_57410)); })), Value((10.4 * num(k_57408)))}), listed({Value((num(a2_57407) - 0.1)), Value((1.4 * num(k_57408)))}), listed({Value((num(a2_57407) - (3.2 * num(k_57408)))), Value((1.5 * num(k_57408)))})}), q2_57409}; invoke(t128575, NM(203), SITE(86622), t128576, uint32_t(2)); }); });
(void)({ const Value t128578 = P14_57406; ({ const Value t128579[] = {listed({listed({({ Value t128580 = add(a2_57407, Value(0.2)); add(t128580, Value(((9.0 * num(k_57408)) * e_57410))); }), Value((9.0 * num(k_57408)))}), listed({add(a2_57407, Value(0.2)), Value((1.5 * num(k_57408)))}), listed({add(a2_57407, Value((3.2 * num(k_57408)))), Value((1.3 * num(k_57408)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t128578, NM(203), SITE(86623), t128579, uint32_t(2)); }); });
(void)({ const Value t128581[] = {K_57402, P14_57406, Value((num(a2_57407) - (3.0 * num(k_57408)))), add(a2_57407, Value((3.0 * num(k_57408)))), Value(1.1)}; call(G.mirror_273, undefined, t128581, uint32_t(5)); });
}
}
(void)({ const double t128582 = 1.0; set(get(K_57402, NM(99), SITE(86624)), NM(151), Value(t128582), SITE(86625)); t128582; });
return undefined;
}
// function 62170
Value w9299(const Call& c) { (void)c;   const Value d_58082 = c.fn->held_()[0];  const Value t130273 = listOf(c[0]); Value a2_58083 = element(t130273, 0.0); Value b_58084 = element(t130273, 1.0); 
return listed({Value((num(a2_58083) * num(d_58082))), b_58084});
}
// function 62434
Value w9329(const Call& c) { (void)c;     Value a2_58244 = c[0]; 
return listed({listed({a2_58244, Value(0.0)}), listed({a2_58244, Value(0.96)})});
}
// ditchkids 62757
Value w9368(const Call& c) { Globals& G = *now_; (void)c;     Value K_58454 = c[0]; Value q2_58455 = c[1]; Value T4_58456 = c[2]; 
if (!truthy(({ const Value t131183[] = {K_58454}; call(G.out4_1740, undefined, t131183, uint32_t(1)); }))) {
return undefined;
}
Value P14_58457 = f89(K_58454, T4_58456, undefined);
(void)({ const Value t131184 = P14_58457; ({ const Value t131185[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t131186 = K_58454; ({ const Value t131187[] = {({ const Value t131188 = K_58454; ({ const Value t131189[] = {get(get(K_58454, NM(190), SITE(88212)), NM(238), SITE(88213)), get(get(K_58454, NM(190), SITE(88214)), NM(62), SITE(88215)), Value(0.4)}; invoke(t131188, NM(189), SITE(88216), t131189, uint32_t(3)); }); })}; invoke(t131186, NM(188), SITE(88217), t131187, uint32_t(1)); }); }), Value(false)}; invoke(t131184, NM(203), SITE(88218), t131185, uint32_t(3)); }); });
{ double e_58458 = 0.0;
for (; (e_58458 < 2.0); (e_58458 = (e_58458 + 1.0))) {
{
double a2_58459 = ({ double t131192 = ((-1.6) + (e_58458 * 2.6)); (t131192 + (0.5 * std::sin(({ double t131191 = (num(get(K_58454, NM(94), SITE(88219))) * 0.3); (t131191 + e_58458); })))); });
(void)({ const Value t131193 = P14_58457; ({ const Value t131194[] = {Value(a2_58459), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t131193, NM(208), SITE(88220), t131194, uint32_t(5)); }); });
(void)({ const Value t131195 = K_58454; ({ const Value t131196[] = {add(get(q2_58455, NM(81), SITE(88221)), Value(a2_58459)), get(q2_58455, NM(74), SITE(88222)), ({ const Value t131197[] = {K_58454, ({ Value t131198 = get(q2_58455, NM(78), SITE(88223)); add(t131198, Value(e_58458)); }), made(SHAPE(1182), {TX(847), Value((truthy(e_58458) ? (-1.0) : 1.0)), TX(7060)})}; call(G.kids_271, undefined, t131197, uint32_t(3)); })}; invoke(t131195, NM(96), SITE(88224), t131196, uint32_t(3)); }); });
}
} }
(void)({ const Value t131199 = K_58454; ({ const Value t131200[] = {add(get(q2_58455, NM(81), SITE(88225)), Value(4.6)), get(q2_58455, NM(74), SITE(88226)), ({ const Value t131201[] = {K_58454, add(get(q2_58455, NM(78), SITE(88227)), Value(4.0)), made(SHAPE(2), {TX(940), Value((-1.0))})}; call(G.kids_271, undefined, t131201, uint32_t(3)); })}; invoke(t131199, NM(96), SITE(88228), t131200, uint32_t(3)); }); });
return undefined;
}
// lightvault 63230
Value w9413(const Call& c) { Globals& G = *now_; (void)c;     Value K_58744 = c[0]; Value i_58745 = c[1]; Value T4_58746 = c[2]; 
Value P14_58747 = ({ const Value t132015[] = {K_58744, T4_58746}; call(G.kit4_1759, undefined, t132015, uint32_t(2)); }); Value c2_58748 = get(K_58744, NM(99), SITE(88732)); Value d_58749 = get(get(K_58744, NM(190), SITE(88733)), NM(179), SITE(88734)); Value L2_58750 = get(K_58744, NM(190), SITE(88735)); double W6_58751 = 19.0; double H5_58752 = 27.0; double vx_58753 = 0.0; double vy_58754 = 6.0; double n3_58755 = 7.0; double lum2_58756 = (0.35 + (0.65 * num(d_58749)));
(void)({ const Value t132016 = P14_58747; ({ const Value t132017[] = {listed({listed({Value(((-W6_58751) - 6.0)), Value((-0.6))}), f9414(((-W6_58751) - 6.0), 0.0, Value(f9415(n3_58755)), vx_58753, vy_58754), f9414((W6_58751 + 6.0), 0.0, Value(f9415(n3_58755)), vx_58753, vy_58754), listed({Value((W6_58751 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t132016, NM(203), SITE(88736), t132017, uint32_t(3)); }); });
(void)({ const Value t132018 = P14_58747; ({ const Value t132019[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t132020[] = {K_58744, Value(2.0), Value(12.0)}; call(G.hue_1652, undefined, t132020, uint32_t(3)); }), Value(0.3)}; invoke(t132018, NM(219), SITE(88737), t132019, uint32_t(5)); }); });
{ double e_58768 = (n3_58755 - 1.0);
for (; (e_58768 >= 0.0); (e_58768 = (e_58768 - 1.0))) {
{
double u0_58769 = f9415(e_58768); double u1_58770 = f9415((e_58768 + 1.0));
for (Walk t132022(listed({Value((-1.0)), Value(1.0)})); t132022.next();) { Value s2_58771 = t132022.now();
{
double h4_58772 = (11.0 + (7.0 * num(({ const Value t132023[] = {get(i_58745, NM(72), SITE(88738)), Value(e_58768), add(s2_58771, Value(2.0))}; call(G.hash_29, undefined, t132023, uint32_t(3)); })))); Value q2_58773 = ({ Value t132025 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t132025, double(i32((num(({ const Value t132024[] = {get(i_58745, NM(72), SITE(88739)), Value(e_58768), add(s2_58771, Value(5.0))}; call(G.hash_29, undefined, t132024, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C3_58774 = ({ Value t132029 = G.NEON2_1566; element(t132029, ({ Value t132028 = G.COLS2_1598; element(t132028, Jmod(num(({ double t132027 = ({ double t132026 = (e_58768 * 2.0); (t132026 + (less(s2_58771, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t132027), get(i_58745, NM(72), SITE(88740))); })), 6.0)); })); }); double X_58775 = (W6_58751 * num(s2_58771));
(void)({ const Value t132030 = P14_58747; ({ const Value t132031[] = {listed({f9414(X_58775, 0.0, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, h4_58772, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, h4_58772, Value(u1_58770), vx_58753, vy_58754), f9414(X_58775, 0.0, Value(u1_58770), vx_58753, vy_58754)}), ({ const Value t132032 = K_58744; ({ const Value t132033[] = {({ const Value t132034 = K_58744; ({ const Value t132035[] = {({ const Value t132036 = get(K_58744, NM(190), SITE(88741)); ({ const Value t132037[] = {q2_58773}; invoke(t132036, NM(229), SITE(88742), t132037, uint32_t(1)); }); }), get(get(K_58744, NM(190), SITE(88743)), NM(62), SITE(88744)), Value((0.3 * num(get(L2_58750, NM(179), SITE(88745)))))}; invoke(t132034, NM(189), SITE(88746), t132035, uint32_t(3)); }); })}; invoke(t132032, NM(188), SITE(88747), t132033, uint32_t(1)); }); })}; invoke(t132030, NM(203), SITE(88748), t132031, uint32_t(2)); }); });
(void)({ const Value t132038[] = {K_58744, P14_58747, listed({f9414(X_58775, 0.0, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, h4_58772, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, h4_58772, Value(u1_58770), vx_58753, vy_58754), f9414(X_58775, 0.0, Value(u1_58770), vx_58753, vy_58754)}), C3_58774, Value(0.5)}; call(G.wash3_1764, undefined, t132038, uint32_t(5)); });
(void)({ const Value t132039 = P14_58747; ({ const Value t132040[] = {listed({f9414(X_58775, 0.3, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, 3.4, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, 3.4, Value(u1_58770), vx_58753, vy_58754), f9414(X_58775, 0.3, Value(u1_58770), vx_58753, vy_58754)}), ({ const Value t132041 = K_58744; ({ const Value t132042[] = {({ const Value t132043 = K_58744; ({ const Value t132044[] = {({ const Value t132045 = L2_58750; ({ const Value t132046[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t132045, NM(229), SITE(88749), t132046, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t132047 = L2_58750; ({ const Value t132048[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t132047, NM(171), SITE(88750), t132048, uint32_t(4)); }); }))))}; invoke(t132043, NM(189), SITE(88751), t132044, uint32_t(3)); }); })}; invoke(t132041, NM(188), SITE(88752), t132042, uint32_t(1)); }); }), Value(false)}; invoke(t132039, NM(203), SITE(88753), t132040, uint32_t(3)); }); });
(void)({ const Value t132049[] = {K_58744, P14_58747, listed({listed({f9414(X_58775, 4.2, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, 4.2, Value(u1_58770), vx_58753, vy_58754)}), listed({f9414(X_58775, h4_58772, Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, h4_58772, Value(u1_58770), vx_58753, vy_58754)}), listed({f9414(X_58775, (h4_58772 * 0.6), Value(u0_58769), vx_58753, vy_58754), f9414(X_58775, (h4_58772 * 0.74), Value(((u0_58769 + u1_58770) / 2.0)), vx_58753, vy_58754), f9414(X_58775, (h4_58772 * 0.6), Value(u1_58770), vx_58753, vy_58754)})}), C3_58774, Value(((e_58768 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1571, undefined, t132049, uint32_t(5)); });
{ double k_58776 = 0.0;
for (; (k_58776 < 4.0); (k_58776 = (k_58776 + 1.0))) {
{
Value v_58777 = ({ const Value t132051[] = {Value(u0_58769), Value(u1_58770), Value(((k_58776 + 0.5) / 4.0))}; call(G.mix_26, undefined, t132051, uint32_t(3)); }); Value p_58778 = f9414(X_58775, 4.8, v_58777, vx_58753, vy_58754);
(void)({ const Value t132052 = P14_58747; ({ const Value t132053[] = {element(p_58778, 0.0), element(p_58778, 1.0), Value(((e_58768 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t132055 = ({ double t132054 = (num(get(K_58744, NM(94), SITE(88754))) * 2.4); (t132054 - k_58776); }); (t132055 - (e_58768 * 4.0)); })))))}; invoke(t132052, NM(217), SITE(88755), t132053, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_58779 = (n3_58755 - 1.0);
for (; (e_58779 >= 0.0); (e_58779 = (e_58779 - 1.0))) {
{
Value A3_58780 = f9416(f9415(e_58779), W6_58751, vx_58753, vy_58754); Value B8_58781 = f9416(f9415((e_58779 + 1.0)), W6_58751, vx_58753, vy_58754); Value g_58782 = ({ const Value t132057 = c2_58748; ({ const Value t132058[] = {({ const Value t132059 = P14_58747; ({ const Value t132060[] = {Value((-W6_58751))}; invoke(t132059, NM(76), SITE(88756), t132060, uint32_t(1)); }); }), Value(0.0), ({ const Value t132061 = P14_58747; ({ const Value t132062[] = {Value(W6_58751)}; invoke(t132061, NM(76), SITE(88757), t132062, uint32_t(1)); }); }), Value(0.0)}; invoke(t132057, NM(225), SITE(88758), t132058, uint32_t(4)); }); });
{ double k_58783 = 0.0;
for (; (k_58783 <= 6.0); (k_58783 = (k_58783 + 1.0))) {
{
double v_58784 = (0.5 + (0.5 * std::sin(({ double t132065 = ({ double t132064 = (num(get(K_58744, NM(94), SITE(88759))) * 0.7); (t132064 + (e_58779 * 0.9)); }); (t132065 - (k_58783 * 0.8)); })))); double w_58785 = (0.5 + (0.5 * std::sin(({ double t132067 = ({ double t132066 = (num(get(K_58744, NM(94), SITE(88760))) * 0.37); (t132066 - (e_58779 * 0.6)); }); (t132067 + (k_58783 * 1.3)); }))));
(void)({ const Value t132068 = g_58782; ({ const Value t132069[] = {Value((k_58783 / 6.0)), ({ const Value t132070 = K_58744; ({ const Value t132071[] = {({ const Value t132072 = K_58744; ({ const Value t132073[] = {({ const Value t132074 = K_58744; ({ const Value t132075[] = {({ const Value t132076[] = {K_58744, Value(Jmod(num(get(i_58745, NM(72), SITE(88761))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132076, uint32_t(3)); }), ({ const Value t132077[] = {K_58744, Value((Jmod(num(get(i_58745, NM(72), SITE(88762))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_1652, undefined, t132077, uint32_t(3)); }), Value(v_58784)}; invoke(t132074, NM(189), SITE(88763), t132075, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_58785))}; invoke(t132072, NM(189), SITE(88764), t132073, uint32_t(3)); }); }), Value(lum2_58756)}; invoke(t132070, NM(188), SITE(88765), t132071, uint32_t(2)); }); })}; invoke(t132068, NM(226), SITE(88766), t132069, uint32_t(2)); }); });
}
} }
(void)({ const Value t132078 = c2_58748; invoke(t132078, NM(132), SITE(88767), nullptr, uint32_t(0)); });
for (Walk t132079(({ Arr* t132080 = array(2); spread(t132080, A3_58780); spread(t132080, ({ const Value t132082 = ({ const Value t132081 = B8_58781; invoke(t132081, NM(187), SITE(88768), nullptr, uint32_t(0)); }); invoke(t132082, NM(177), SITE(88769), nullptr, uint32_t(0)); })); Value{t132080}; })); t132079.next();) { Value p_58786 = t132079.now();
(void)({ const Value t132083 = c2_58748; ({ const Value t132084[] = {({ const Value t132085 = P14_58747; ({ const Value t132086[] = {element(p_58786, 0.0)}; invoke(t132085, NM(76), SITE(88770), t132086, uint32_t(1)); }); }), ({ const Value t132087 = P14_58747; ({ const Value t132088[] = {element(p_58786, 1.0)}; invoke(t132087, NM(198), SITE(88771), t132088, uint32_t(1)); }); })}; invoke(t132083, NM(138), SITE(88772), t132084, uint32_t(2)); }); });
}
(void)({ const Value t132089 = c2_58748; invoke(t132089, NM(137), SITE(88773), nullptr, uint32_t(0)); });
if (less(d_58749, Value(0.9), 0)) {
{
(void)({ const Value t132092 = ({ const Value t132090 = P14_58747; ({ const Value t132091[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t132090, NM(199), SITE(88774), t132091, uint32_t(1)); }); }); set(c2_58748, NM(49), t132092, SITE(88775)); t132092; });
(void)({ const Value t132093 = c2_58748; invoke(t132093, NM(134), SITE(88776), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t132094 = g_58782; set(c2_58748, NM(49), t132094, SITE(88777)); t132094; });
(void)({ const Value t132095 = c2_58748; invoke(t132095, NM(134), SITE(88778), nullptr, uint32_t(0)); });
{ double q2_58787 = 0.0;
for (; (q2_58787 < 9.0); (q2_58787 = (q2_58787 + 1.0))) {
{
double s2_58788 = Jmod(num(get(i_58745, NM(72), SITE(88779))), 3.0); Value v_58789 = ({ Value t132097 = get(K_58744, NM(94), SITE(88780)); f45(t132097, 0.06, q2_58787, Value(9.0), undefined); }); double a2_58790 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t132098[] = {Value(e_58779), Value(q2_58787), Value(7.0)}; call(G.hash_29, undefined, t132098, uint32_t(3)); }), v_58789)), 1.0)))); Value u_58791 = ({ const Value t132099[] = {Value(f9415(e_58779)), Value(f9415((e_58779 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t132100[] = {Value(e_58779), Value(q2_58787), Value(8.0)}; call(G.hash_29, undefined, t132100, uint32_t(3)); })))))}; call(G.mix_26, undefined, t132099, uint32_t(3)); }); const Value t132101 = listOf(f9414(((std::cos(a2_58790) * W6_58751) * 0.985), (15.0 + (std::sin(a2_58790) * 11.8)), u_58791, vx_58753, vy_58754)); Value px3_58792 = element(t132101, 0.0); Value py2_58793 = element(t132101, 1.0); double R3_58794 = ({ double t132104 = ({ double t132103 = (1.0 - num(u_58791)); (t132103 * (1.1 + (1.5 * num(({ const Value t132102[] = {Value(e_58779), Value(q2_58787), Value(9.0)}; call(G.hash_29, undefined, t132102, uint32_t(3)); }))))); }); (t132104 * num(get(P14_58747, NM(191), SITE(88781)))); }); double al_58795 = (lum2_58756 * ({ double t132105 = (num(v_58789) * 6.0); Jmin(Jmin(1.0, t132105), ((1.0 - num(v_58789)) * 6.0)); }));
if ((R3_58794 < 1.0)) {
continue;
}
(void)({ const Value t132106 = c2_58748; invoke(t132106, NM(54), SITE(88782), nullptr, uint32_t(0)); });
(void)({ const Value t132107 = c2_58748; ({ const Value t132108[] = {({ const Value t132109 = P14_58747; ({ const Value t132110[] = {px3_58792}; invoke(t132109, NM(76), SITE(88783), t132110, uint32_t(1)); }); }), ({ const Value t132111 = P14_58747; ({ const Value t132112[] = {py2_58793}; invoke(t132111, NM(198), SITE(88784), t132112, uint32_t(1)); }); })}; invoke(t132107, NM(153), SITE(88785), t132108, uint32_t(2)); }); });
(void)({ const Value t132113 = c2_58748; ({ const Value t132114[] = {Value(((-a2_58790) + (M_PI / 2.0)))}; invoke(t132113, NM(526), SITE(88786), t132114, uint32_t(1)); }); });
(void)({ const Value t132115 = c2_58748; ({ const Value t132116[] = {Value(1.0), Value(0.55)}; invoke(t132115, NM(128), SITE(88787), t132116, uint32_t(2)); }); });
(void)({ const Value t132117 = c2_58748; invoke(t132117, NM(132), SITE(88788), nullptr, uint32_t(0)); });
if ((s2_58788 == 0.0)) {
{ double k_58796 = 0.0;
for (; (k_58796 < 10.0); (k_58796 = (k_58796 + 1.0))) {
{
double b_58797 = ({ double t132120 = ({ double t132119 = (k_58796 / 10.0); (t132119 * G.TAU6_260); }); (t132120 + (num(get(K_58744, NM(94), SITE(88789))) * 0.3)); }); double rr2_58798 = (truthy(double(i32(k_58796) & i32(1.0))) ? (R3_58794 * 0.42) : R3_58794);
(void)({ const Value t132121 = c2_58748; ({ const Value t132122[] = {Value((std::cos(b_58797) * rr2_58798)), Value((std::sin(b_58797) * rr2_58798))}; invoke(t132121, NM(138), SITE(88790), t132122, uint32_t(2)); }); });
}
} }
} else {
if ((s2_58788 == 1.0)) {
{ double k_58799 = 0.0;
for (; (k_58799 <= 20.0); (k_58799 = (k_58799 + 1.0))) {
{
double b_58800 = ({ double t132124 = (k_58799 / 20.0); (t132124 * G.TAU6_260); }); double rr2_58801 = (R3_58794 * (0.55 + (0.45 * std::fabs(std::cos((b_58800 * 2.5))))));
(void)({ const Value t132125 = c2_58748; ({ const Value t132126[] = {Value((std::cos(b_58800) * rr2_58801)), Value((std::sin(b_58800) * rr2_58801))}; invoke(t132125, NM(138), SITE(88791), t132126, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t132127 = c2_58748; ({ const Value t132128[] = {Value(0.0), Value(0.0), Value((R3_58794 * 0.8)), Value(0.0), Value(G.TAU6_260)}; invoke(t132127, NM(146), SITE(88792), t132128, uint32_t(5)); }); });
}
}
(void)({ const Value t132129 = c2_58748; invoke(t132129, NM(137), SITE(88793), nullptr, uint32_t(0)); });
(void)({ const Value t132136 = ({ const Value t132130 = K_58744; ({ const Value t132131[] = {({ const Value t132132 = K_58744; ({ const Value t132133[] = {({ Value t132135 = G.HOT_1770; element(t132135, Jmod(({ double t132134 = q2_58787; (t132134 + e_58779); }), 5.0)); }), G.WHITE2_261, Value(0.15)}; invoke(t132132, NM(189), SITE(88794), t132133, uint32_t(3)); }); }), Value(al_58795)}; invoke(t132130, NM(188), SITE(88795), t132131, uint32_t(2)); }); }); set(c2_58748, NM(49), t132136, SITE(88796)); t132136; });
(void)({ const Value t132137 = c2_58748; invoke(t132137, NM(134), SITE(88797), nullptr, uint32_t(0)); });
(void)({ const Value t132138 = c2_58748; invoke(t132138, NM(61), SITE(88798), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t132139 = P14_58747; ({ const Value t132140[] = {listed({A3_58780}), (truthy(e_58779) ? ({ const Value t132141 = K_58744; ({ const Value t132142[] = {G.BLACK2_263, Value(0.3)}; invoke(t132141, NM(188), SITE(88799), t132142, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_58779) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_58747, NM(191), SITE(88800)))))))}; invoke(t132139, NM(205), SITE(88801), t132140, uint32_t(3)); }); });
}
} }
for (Walk t132143(listed({Value((-1.0)), Value(1.0)})); t132143.next();) { Value s2_58802 = t132143.now();
{
(void)({ const Value t132144 = P14_58747; ({ const Value t132145[] = {listed({listed({listed({Value((num(s2_58802) * W6_58751)), Value(0.0)}), listed({Value((num(s2_58802) * W6_58751)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_58747, NM(191), SITE(88802))))))}; invoke(t132144, NM(205), SITE(88803), t132145, uint32_t(3)); }); });
(void)({ const Value t132146 = P14_58747; ({ const Value t132147[] = {listed({listed({listed({Value((num(s2_58802) * W6_58751)), Value(9.0)}), listed({Value((num(s2_58802) * (W6_58751 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t132146, NM(205), SITE(88804), t132147, uint32_t(3)); }); });
}
}
if (less(d_58749, Value(0.02), 1)) {
(void)({ const Value t132148[] = {K_58744, ({ const Value t132149 = P14_58747; ({ const Value t132150[] = {Value(0.0)}; invoke(t132149, NM(76), SITE(88805), t132150, uint32_t(1)); }); }), ({ const Value t132151 = P14_58747; ({ const Value t132152[] = {Value(16.0)}; invoke(t132151, NM(198), SITE(88806), t132152, uint32_t(1)); }); }), Value((34.0 * num(get(P14_58747, NM(191), SITE(88807))))), ({ const Value t132153[] = {K_58744, Value(Jmod(num(get(i_58745, NM(72), SITE(88808))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132153, uint32_t(3)); }), Value((0.32 * num(d_58749)))}; call(G.glow_1570, undefined, t132148, uint32_t(6)); });
}
(void)({ const Value t132154[] = {K_58744, P14_58747, listed({f9416(0.0, W6_58751, vx_58753, vy_58754)}), get(G.NEON2_1566, NM(864), SITE(88809)), Value(2.0)}; call(G.tube3_1571, undefined, t132154, uint32_t(5)); });
(void)({ const Value t132155 = P14_58747; ({ const Value t132156[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t132155, NM(205), SITE(88810), t132156, uint32_t(3)); }); });
(void)({ const Value t132157 = P14_58747; ({ const Value t132158[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t132157, NM(204), SITE(88811), t132158, uint32_t(5)); }); });
(void)({ const Value t132159[] = {K_58744, P14_58747, TX(7123), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1566, NM(775), SITE(88812)), ({ const Value t132160[] = {K_58744, get(i_58745, NM(72), SITE(88813))}; call(G.flick_1573, undefined, t132160, uint32_t(2)); })}; call(G.word_1766, undefined, t132159, uint32_t(8)); });
(void)({ const Value t132161[] = {K_58744, P14_58747, ({ Value t132162 = listed({TX(7124), TX(7125), TX(7126)}); element(t132162, Jmod(num(get(i_58745, NM(72), SITE(88814))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1566, NM(1498), SITE(88815))}; call(G.word_1766, undefined, t132161, uint32_t(7)); });
Value l_58760 = Value(array());
{ double e_58803 = 0.0;
for (; (e_58803 < 15.0); (e_58803 = (e_58803 + 1.0))) {
(void)({ const Value t132164 = l_58760; ({ const Value t132165[] = {listed({Value(((num(({ const Value t132166[] = {get(i_58745, NM(72), SITE(88816)), Value(e_58803), Value(11.0)}; call(G.hash_29, undefined, t132166, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1457), {Value((less(({ const Value t132167[] = {Value(e_58803), Value(12.0)}; call(G.hash_29, undefined, t132167, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t132169 = listed({TX(48), TX(49), TX(940), TX(48)}); element(t132169, double(i32((num(({ const Value t132168[] = {Value(e_58803), Value(13.0)}; call(G.hash_29, undefined, t132168, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t132171[] = {Value(e_58803), Value(14.0)}; call(G.hash_29, undefined, t132171, uint32_t(2)); }), Value(0.3), 0) ? TX(606) : (less(({ const Value t132170[] = {Value(e_58803), Value(14.0)}; call(G.hash_29, undefined, t132170, uint32_t(2)); }), Value(0.8), 1) ? TX(607) : ({ 0.0; undefined; })))})})}; invoke(t132164, NM(5), SITE(88817), t132165, uint32_t(1)); }); });
} }
(void)({ const Value t132172 = l_58760; ({ const Value t132173[] = {Value(function(w9418, "", 2, {K_58744, i_58745}, 2))}; invoke(t132172, NM(12), SITE(88818), t132173, uint32_t(1)); }); });
(void)({ Value t132174 = get(G.NEON2_1566, NM(864), SITE(88819)); Value t132175 = get(G.NEON2_1566, NM(1067), SITE(88820)); f2408(K_58744, P14_58747, 23.0, 22.0, 15.0, t132174, t132175, TX(7127), get(i_58745, NM(72), SITE(88821))); });
(void)({ Value t132176 = get(G.NEON2_1566, NM(1498), SITE(88822)); Value t132177 = get(G.NEON2_1566, NM(775), SITE(88823)); f2408(K_58744, P14_58747, (-45.0), 22.0, 13.0, t132176, t132177, TX(7128), add(get(i_58745, NM(72), SITE(88824)), Value(3.0))); });
return undefined;
}
// panes3 64609
Value w9537(const Call& c) { (void)c;     Value a2_59310 = c[0]; Value b_59311 = c[1]; Value n3_59312 = c[2]; Value y02_59313 = c[3]; Value y12_59314 = c[4]; Value t133054 = c[5]; if (t133054.undef()) t133054 = Value(0.08); Value gap3_59315 = t133054; 
Value t_59316 = TX(26);
double w_59317 = (({ double t133055 = (num(b_59311) - num(a2_59310)); (t133055 - (num(gap3_59315) * (num(n3_59312) - 1.0))); }) / num(n3_59312));
{ double i_59318 = 0.0;
for (; less(Value(i_59318), n3_59312, 0); (i_59318 = (i_59318 + 1.0))) {
{
Value x_59319 = add(a2_59310, Value(({ double t133057 = i_59318; (t133057 * num(add(Value(w_59317), gap3_59315))); })));
(void)(t_59316 = ({ Value t133062 = t_59316; add(t133062, glue({TX(2295), ({ const Value t133058 = x_59319; ({ const Value t133059[] = {Value(2.0)}; invoke(t133058, NM(145), SITE(89249), t133059, uint32_t(1)); }); }), TX(183), y02_59313, TX(2393), y12_59314, TX(1748), ({ const Value t133060 = add(x_59319, Value(w_59317)); ({ const Value t133061[] = {Value(2.0)}; invoke(t133060, NM(145), SITE(89250), t133061, uint32_t(1)); }); }), TX(2393), y02_59313, TX(3407)})); }));
}
} }
return t_59316;
}
// each 64777
Value w9562(const Call& c) { (void)c;     Value j_59434 = c[0]; 
return made(SHAPE(137), {Value((equal(j_59434, Value(1.0)) ? 0.7 : 1.0))});
}
// SKIRT 65327
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value K_59840 = c[0]; 
return ({ const Value t134366 = K_59840; ({ const Value t134367[] = {G.BLACK8_1826, Value(0.22)}; invoke(t134366, NM(188), SITE(90047), t134367, uint32_t(2)); }); });
}
// X 66557
double f9747(Value e_60437, Value i_60427, Value w_60429, double n3_60432) { 
return ({ double t136259 = (num(get(i_60427, NM(81), SITE(91351))) - num(w_60429)); (t136259 + (((2.0 * num(w_60429)) * num(e_60437)) / n3_60432)); });
}
// dayOf 67252
Value w9848(const Call& c) { (void)c;     Value K_60739 = c[0]; 
return Value(Jmod(num(({ Value t137150 = get(get(K_60739, NM(90), SITE(91886)), NM(320), SITE(91887)); add(t137150, Value((num(get(get(K_60739, NM(92), SITE(91888)), NM(93), SITE(91889))) / 24.0))); })), 365.0));
}
// monkeybridge 71207
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K_62647 = c[0]; Value i_62648 = c[1]; Value T4_62649 = c[2]; 
const Value t142518 = T4_62649; needObject(t142518); Value r_62650 = get(t142518, NM(97), SITE(95242)); Value y_62651 = add(({ const Value t142519 = K_62647; ({ const Value t142520[] = {Value(3.0), get(i_62648, NM(74), SITE(95243))}; invoke(t142519, NM(261), SITE(95244), t142520, uint32_t(2)); }); }), Value(1.0)); Value P14_62652 = ({ const Value t142521[] = {K_62647, get(T4_62649, NM(76), SITE(95245)), y_62651, get(T4_62649, NM(191), SITE(95246)), get(T4_62649, NM(195), SITE(95247))}; call(G.pen4_1916, undefined, t142521, uint32_t(5)); }); const Value t142522 = K_62647; needObject(t142522); Value c2_62653 = get(t142522, NM(99), SITE(95248));
(void)({ const double t142523 = 0.9; set(c2_62653, NM(135), Value(t142523), SITE(95249)); t142523; });

for (Walk t142524(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t142524.next();) { Value a2_62664 = t142524.now();
(void)f10097(add(a2_62664, Value((2.0 * num(({ const Value t142525[] = {Value(double(i32(std::fabs(num(a2_62664))) | i32(0.0)))}; call(r_62650, undefined, t142525, uint32_t(1)); }))))), i_62648, P14_62652, T4_62649);
}
for (Walk t142526(listed({Value((-12.4)), Value(12.2)})); t142526.next();) { Value a2_62665 = t142526.now();
(void)f10097(a2_62665, i_62648, P14_62652, T4_62649);
}
Value wood4_62655 = ({ const Value t142527 = T4_62649; ({ const Value t142528[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t142527, NM(197), SITE(95250), t142528, uint32_t(1)); }); }); Value l_62656 = Value(array());
{ double e_62666 = 0.0;
for (; (e_62666 <= 10.0); (e_62666 = (e_62666 + 1.0))) {
(void)({ const Value t142530 = l_62656; ({ const Value t142531[] = {listed({Value(((-11.0) + (e_62666 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_62666 / 10.0) * M_PI)))))})}; invoke(t142530, NM(5), SITE(95251), t142531, uint32_t(1)); }); });
} }
(void)({ const Value t142532 = P14_62652; ({ const Value t142533[] = {listed({l_62656}), wood4_62655, Value(Jmax(1.3, (0.22 * num(get(T4_62649, NM(191), SITE(95252))))))}; invoke(t142532, NM(205), SITE(95253), t142533, uint32_t(3)); }); });
(void)({ const Value t142534 = P14_62652; ({ const Value t142535[] = {({ Arr* t142536 = array(2); t142536->push(({ const Value t142537 = l_62656; ({ const Value t142538[] = {Value(function(w10099, "", 1, {}, 2))}; invoke(t142537, NM(41), SITE(95254), t142538, uint32_t(1)); }); })); spread(t142536, ({ const Value t142539 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t142540[] = {Value(function(w10100, "", 1, {l_62656}, 2))}; invoke(t142539, NM(447), SITE(95255), t142540, uint32_t(1)); }); })); Value{t142536}; }), wood4_62655, Value(Jmax(1.0, (0.1 * num(get(T4_62649, NM(191), SITE(95256))))))}; invoke(t142534, NM(205), SITE(95257), t142535, uint32_t(3)); }); });
if ((less(get(get(K_62647, NM(190), SITE(95258)), NM(179), SITE(95259)), Value(0.75), 0) && less(get(T4_62649, NM(191), SITE(95260)), Value(1.6), 1))) {
{
double u_62670 = (0.5 + (0.42 * std::sin((num(get(K_62647, NM(94), SITE(95261))) * 0.12)))); double a2_62671 = ((-11.0) + (22.0 * u_62670)); double b_62672 = (1.4 + (2.0 * std::sin((u_62670 * M_PI)))); Value Q_62673 = ({ const Value t142541[] = {K_62647, ({ const Value t142542 = P14_62652; ({ const Value t142543[] = {Value(a2_62671)}; invoke(t142542, NM(76), SITE(95262), t142543, uint32_t(1)); }); }), ({ const Value t142544 = P14_62652; ({ const Value t142545[] = {Value(b_62672)}; invoke(t142544, NM(198), SITE(95263), t142545, uint32_t(1)); }); }), get(T4_62649, NM(191), SITE(95264)), get(T4_62649, NM(195), SITE(95265)), Value(((std::cos((num(get(K_62647, NM(94), SITE(95266))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142541, uint32_t(6)); }); double s2_62674 = (std::sin((num(get(K_62647, NM(94), SITE(95267))) * 3.0)) * 0.2);
(void)({ const Value t142546 = Q_62673; ({ const Value t142547[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_62674), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_62674)), Value(0.0)})})}), ({ const Value t142548 = T4_62649; ({ const Value t142549[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t142548, NM(197), SITE(95268), t142549, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_62649, NM(191), SITE(95269))))))}; invoke(t142546, NM(205), SITE(95270), t142547, uint32_t(3)); }); });
(void)({ const Value t142550 = Q_62673; ({ const Value t142551[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t142552 = T4_62649; ({ const Value t142553[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t142552, NM(197), SITE(95271), t142553, uint32_t(1)); }); })}; invoke(t142550, NM(203), SITE(95272), t142551, uint32_t(2)); }); });
(void)({ const Value t142554[] = {K_62647, ({ const Value t142555 = Q_62673; ({ const Value t142556[] = {Value(0.0)}; invoke(t142555, NM(76), SITE(95273), t142556, uint32_t(1)); }); }), ({ const Value t142557 = Q_62673; ({ const Value t142558[] = {Value(0.0)}; invoke(t142557, NM(198), SITE(95274), t142558, uint32_t(1)); }); }), get(T4_62649, NM(191), SITE(95275)), Value(1.66), Value(0.27), get(i_62648, NM(74), SITE(95276))}; call(G.cone4_1957, undefined, t142554, uint32_t(7)); });
}
}
(void)({ const Value t142559[] = {K_62647, P14_62652, Value((2.0 + (3.0 * std::sin((num(get(K_62647, NM(94), SITE(95277))) * 0.06))))), Value(5.0), ({ const Value t142560 = T4_62649; ({ const Value t142561[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t142560, NM(197), SITE(95278), t142561, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t142559, uint32_t(5)); });
if (less(get(get(K_62647, NM(190), SITE(95279)), NM(179), SITE(95280)), Value(0.01), 1)) {
(void)({ const Value t142562[] = {K_62647, P14_62652, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_1953, Value(0.8), Value(2.4)}; call(G.lampRow_1966, undefined, t142562, uint32_t(6)); });
}
return undefined;
}
// surfers 72209
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_63136 = c[0]; Value i_63137 = c[1]; Value T4_63138 = c[2]; 
Value m3_63139 = get(T4_63138, NM(191), SITE(95990)); Value y_63140 = ({ const Value t143727 = K_63136; ({ const Value t143728[] = {Value(0.0), get(i_63137, NM(74), SITE(95991))}; invoke(t143727, NM(261), SITE(95992), t143728, uint32_t(2)); }); });
{ double j_63141 = 0.0;
for (; (j_63141 < 5.0); (j_63141 = (j_63141 + 1.0))) {
{
double u_63142 = Jmod(({ double t143730 = (num(get(K_63136, NM(94), SITE(95993))) / 14.0); (t143730 + (j_63141 * 0.31)); }), 1.0); bool ride4_63143 = ((j_63141 < 2.0) && (u_63142 < 0.5)); Value X_63144 = ({ Value t143732 = ({ Value t143731 = get(i_63137, NM(81), SITE(95994)); add(t143731, Value(((j_63141 - 2.0) * 16.0))); }); add(t143732, Value((ride4_63143 ? ((((u_63142 * 2.0) - 0.5) * 34.0) * (truthy(j_63141) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_63145 = ({ const Value t143733[] = {K_63136, ({ const Value t143734 = K_63136; ({ const Value t143735[] = {X_63144, get(i_63137, NM(74), SITE(95995))}; invoke(t143734, NM(260), SITE(95996), t143735, uint32_t(2)); }); }), add(y_63140, Value((ride4_63143 ? 0.0 : (0.6 * std::sin(num(({ Value t143736 = get(K_63136, NM(94), SITE(95997)); add(t143736, Value(j_63141)); }))))))), m3_63139, get(T4_63138, NM(195), SITE(95998)), Value((truthy(j_63141) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143733, uint32_t(6)); }); Value a2_63146 = get(get(K_63136, NM(99), SITE(95999)), NM(151), SITE(96000));
if (ride4_63143) {
(void)({ Value t143741 = get(K_63136, NM(99), SITE(96001)); ({ const double t143740 = ({ double t143739 = (num(a2_63146) * num(({ const Value t143737[] = {Value(u_63142), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t143737, uint32_t(3)); }))); (t143739 * num(({ const Value t143738[] = {Value(u_63142), Value(0.5), Value(0.45)}; call(G.ease_28, undefined, t143738, uint32_t(3)); }))); }); set(t143741, NM(151), Value(t143740), SITE(96002)); t143740; }); });
}
(void)({ const Value t143742 = P14_63145; ({ const Value t143743[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t143744 = T4_63138; ({ const Value t143745[] = {({ Value t143746 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t143746, Jmod(j_63141, 3.0)); })}; invoke(t143744, NM(197), SITE(96003), t143745, uint32_t(1)); }); })}; invoke(t143742, NM(456), SITE(96004), t143743, uint32_t(2)); }); });
Value q2_63147 = ({ const Value t143747 = T4_63138; ({ const Value t143748[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t143747, NM(197), SITE(96005), t143748, uint32_t(1)); }); });
if (ride4_63143) {
{
(void)({ const Value t143749 = P14_63145; ({ const Value t143750[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_63147, Value(Jmax(1.2, (0.2 * num(m3_63139))))}; invoke(t143749, NM(205), SITE(96006), t143750, uint32_t(3)); }); });
(void)({ const Value t143751 = P14_63145; ({ const Value t143752[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t143753 = T4_63138; ({ const Value t143754[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143753, NM(197), SITE(96007), t143754, uint32_t(1)); }); }), Value(false)}; invoke(t143751, NM(207), SITE(96008), t143752, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t143755 = P14_63145; ({ const Value t143756[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_63147, Value(Jmax(1.4, (0.3 * num(m3_63139))))}; invoke(t143755, NM(205), SITE(96009), t143756, uint32_t(3)); }); });
(void)({ const Value t143757 = P14_63145; ({ const Value t143758[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t143759 = T4_63138; ({ const Value t143760[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143759, NM(197), SITE(96010), t143760, uint32_t(1)); }); }), Value(false)}; invoke(t143757, NM(207), SITE(96011), t143758, uint32_t(5)); }); });
}
}
(void)({ const Value t143761 = a2_63146; set(get(K_63136, NM(99), SITE(96012)), NM(151), t143761, SITE(96013)); t143761; });
}
} }
return undefined;
}
// kasbah 72393
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_63283 = c[0]; Value i_63284 = c[1]; Value T4_63285 = c[2]; 
const Value t144179 = T4_63285; needObject(t144179); Value r_63286 = get(t144179, NM(97), SITE(96243)); Value P14_63287 = ({ const Value t144180[] = {K_63283, T4_63285, ({ const Value t144181[] = {T4_63285}; call(G.flip_2027, undefined, t144181, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144180, uint32_t(4)); }); Value q2_63288 = ({ Value t144183 = G.MUD_2041; element(t144183, double(i32((num(({ const Value t144182[] = {Value(2.0)}; call(r_63286, undefined, t144182, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_63289 = ({ const Value t144184 = T4_63285; ({ const Value t144185[] = {q2_63288}; invoke(t144184, NM(197), SITE(96244), t144185, uint32_t(1)); }); }); Value dk_63290 = ({ const Value t144186 = T4_63285; ({ const Value t144187[] = {({ const Value t144188 = K_63283; ({ const Value t144189[] = {q2_63288, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t144188, NM(189), SITE(96245), t144189, uint32_t(3)); }); })}; invoke(t144186, NM(197), SITE(96246), t144187, uint32_t(1)); }); });
(void)({ const Value t144190 = P14_63287; ({ const Value t144191[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_63290}; invoke(t144190, NM(204), SITE(96247), t144191, uint32_t(5)); }); });
{ double y_63291 = 0.0;
for (; (y_63291 < 2.0); (y_63291 = (y_63291 + 1.0))) {
{ double e_63292 = 0.0;
for (; (e_63292 < 5.0); (e_63292 = (e_63292 + 1.0))) {
(void)({ const Value t144194 = P14_63287; ({ const Value t144195[] = {listed({listed({Value((((-6.6) + (e_63292 * 3.0)) - 0.4)), Value((2.0 + (y_63291 * 3.0)))}), listed({Value((((-6.6) + (e_63292 * 3.0)) - 0.4)), Value((3.0 + (y_63291 * 3.0)))}), listed({Value((((-6.6) + (e_63292 * 3.0)) - 0.4)), Value((3.6 + (y_63291 * 3.0))), Value(((-6.6) + (e_63292 * 3.0))), Value((3.7 + (y_63291 * 3.0)))}), listed({Value((((-6.6) + (e_63292 * 3.0)) + 0.4)), Value((3.6 + (y_63291 * 3.0))), Value((((-6.6) + (e_63292 * 3.0)) + 0.4)), Value((3.0 + (y_63291 * 3.0)))}), listed({Value((((-6.6) + (e_63292 * 3.0)) + 0.4)), Value((2.0 + (y_63291 * 3.0)))})}), ({ const Value t144196[] = {K_63283, ({ const Value t144197[] = {Value(({ double t144198 = (10.0 + e_63292); (t144198 + (y_63291 * 5.0)); }))}; call(r_63286, undefined, t144197, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144196, uint32_t(3)); })}; invoke(t144194, NM(456), SITE(96248), t144195, uint32_t(2)); }); });
} }
} }
for (Walk t144199(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t144199.next();) { const Value t144200 = listOf(t144199.now()); Value a2_63293 = element(t144200, 0.0); Value h4_63294 = element(t144200, 1.0);
{
(void)({ const Value t144201 = P14_63287; ({ const Value t144202[] = {listed({listed({Value((num(a2_63293) - 2.6)), Value(0.0)}), listed({Value((num(a2_63293) - 1.9)), h4_63294}), listed({add(a2_63293, Value(1.9)), h4_63294}), listed({add(a2_63293, Value(2.6)), Value(0.0)})}), col_63289}; invoke(t144201, NM(203), SITE(96249), t144202, uint32_t(2)); }); });
for (Walk t144203(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t144203.next();) { Value d_63295 = t144203.now();
(void)({ const Value t144204 = P14_63287; ({ const Value t144205[] = {listed({listed({add(a2_63293, d_63295), h4_63294}), listed({add(add(a2_63293, d_63295), Value(0.1)), add(h4_63294, Value(0.9))}), listed({add(add(a2_63293, d_63295), Value(0.55)), add(h4_63294, Value(1.3))}), listed({add(add(a2_63293, d_63295), Value(1.0)), add(h4_63294, Value(0.9))}), listed({add(add(a2_63293, d_63295), Value(1.1)), h4_63294})}), col_63289}; invoke(t144204, NM(203), SITE(96250), t144205, uint32_t(2)); }); });
}
if (less(get(T4_63285, NM(191), SITE(96251)), Value(2.4), 1)) {
{
(void)({ const Value t144206 = P14_63287; ({ const Value t144207[] = {listed({listed({listed({Value((num(a2_63293) - 1.8)), Value((num(h4_63294) - 0.7))}), listed({add(a2_63293, Value(1.8)), Value((num(h4_63294) - 0.7))})}), listed({listed({Value((num(a2_63293) - 1.9)), Value((num(h4_63294) - 3.0))}), listed({add(a2_63293, Value(1.9)), Value((num(h4_63294) - 3.0))})})}), ({ const Value t144208[] = {K_63283, Value(0.26)}; call(G.shade6_2026, undefined, t144208, uint32_t(2)); }), Value(0.9)}; invoke(t144206, NM(205), SITE(96252), t144207, uint32_t(3)); }); });
{ double e_63296 = 0.0;
for (; (e_63296 < 3.0); (e_63296 = (e_63296 + 1.0))) {
(void)({ const Value t144210 = P14_63287; ({ const Value t144211[] = {listed({listed({Value(({ double t144212 = (num(a2_63293) - 1.4); (t144212 + (e_63296 * 1.1)); })), Value((num(h4_63294) - 2.6))}), listed({Value(({ double t144213 = (num(a2_63293) - 0.9); (t144213 + (e_63296 * 1.1)); })), Value((num(h4_63294) - 1.1))}), listed({Value(({ double t144214 = (num(a2_63293) - 0.4); (t144214 + (e_63296 * 1.1)); })), Value((num(h4_63294) - 2.6))})}), ({ const Value t144215[] = {K_63283, Value(0.24)}; call(G.shade6_2026, undefined, t144215, uint32_t(2)); }), Value(false)}; invoke(t144210, NM(203), SITE(96253), t144211, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144216 = P14_63287; ({ const Value t144217[] = {Value((num(a2_63293) - 0.3)), Value((num(h4_63294) * 0.55)), Value(0.6), Value(0.9), ({ const Value t144218[] = {K_63283, ({ const Value t144219[] = {add(a2_63293, Value(40.0))}; call(r_63286, undefined, t144219, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144218, uint32_t(3)); })}; invoke(t144216, NM(204), SITE(96254), t144217, uint32_t(5)); }); });
}
}
(void)({ const Value t144220 = P14_63287; ({ const Value t144221[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t144222 = T4_63285; ({ const Value t144223[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t144222, NM(197), SITE(96255), t144223, uint32_t(1)); }); })}; invoke(t144220, NM(456), SITE(96256), t144221, uint32_t(2)); }); });
for (Walk t144224(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t144224.next();) { Value a2_63297 = t144224.now();
(void)({ Value t144227 = ({ Value t144225 = get(i_63284, NM(81), SITE(96257)); add(t144225, Value((num(get(P14_63287, NM(85), SITE(96258))) * num(a2_63297)))); }); Value t144228 = add(get(i_63284, NM(74), SITE(96259)), Value(1.0)); double t144229 = (8.0 + (4.0 * num(({ const Value t144226[] = {add(a2_63297, Value(50.0))}; call(r_63286, undefined, t144226, uint32_t(1)); })))); double t144230 = double(i32(num(a2_63297)) & i32(7.0)); f2458(K_63283, TX(7340), t144227, t144228, Value(t144229), Value(t144230), get(T4_63285, NM(197), SITE(96260)), undefined, undefined); });
}
return undefined;
}
// function 72537
Value w10197(const Call& c) { (void)c;   const Value K_63382 = c.fn->held_()[0]; const Value i_63383 = c.fn->held_()[1];   
{ double e_63395 = 0.0;
for (; (e_63395 < 3.0); (e_63395 = (e_63395 + 1.0))) {
(void)({ const Value t144553 = K_63382; ({ const Value t144554[] = {Value(({ double t144555 = (num(get(i_63383, NM(81), SITE(96426))) - 8.0); (t144555 + (e_63395 * 1.6)); })), Value((num(get(i_63383, NM(74), SITE(96427))) - 1.6)), ({ Obj* t144556 = object(3); copyInto(t144556, ({ const Value t144557 = K_63382; ({ const Value t144558[] = {({ Value t144559 = get(i_63383, NM(72), SITE(96428)); add(t144559, Value(e_63395)); })}; invoke(t144557, NM(323), SITE(96429), t144558, uint32_t(1)); }); })); t144556->put(NM(84), ((e_63395 == 1.0) ? TX(608) : TX(48))); t144556->put(NM(85), Value((truthy(double(i32(e_63395) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t144556}; })}; invoke(t144553, NM(96), SITE(96430), t144554, uint32_t(3)); }); });
} }
return undefined;
}
// dry 74240
Value w10315(const Call& c) { Globals& G = *now_; (void)c;     Value d_63923 = c[0]; 
return Value(((0.3 * num(({ const Value t145805[] = {d_63923}; call(G.green2_2058, undefined, t145805, uint32_t(1)); }))) - 0.08));
}
// poultry 74556
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64023 = c[0]; 
const Value t146153 = S37_64023; needObject(t146153); Value P14_64024 = get(t146153, NM(601), SITE(97397)); Value mat5_64025 = get(t146153, NM(197), SITE(97398)); Value K_64026 = get(t146153, NM(956), SITE(97399)); Value cane2_64027 = ({ const Value t146154[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_64025, undefined, t146154, uint32_t(1)); });
(void)({ const Value t146155 = S37_64023; ({ const Value t146156[] = {Value(function(w10351, "", 0, {P14_64024, K_64026, S37_64023, cane2_64027, mat5_64025}, 2))}; invoke(t146155, NM(1003), SITE(97400), t146156, uint32_t(1)); }); });
if (less(({ const Value t146157 = S37_64023; ({ const Value t146158[] = {Value(3.0)}; invoke(t146157, NM(97), SITE(97401), t146158, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146159[] = {S37_64023, Value(0.0), ({ const Value t146160 = S37_64023; ({ const Value t146161[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t146160, NM(887), SITE(97402), t146161, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t146159, uint32_t(3)); });
}
(void)({ const Value t146162[] = {S37_64023, listed({Value((-2.7))})}; call(G.buyers2_2093, undefined, t146162, uint32_t(2)); });
return undefined;
}
// flat4 74858
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value X_64209 = c[0]; Value z_64210 = c[1]; Value base9_64211 = c[2]; Value k_64212 = c[3]; Value sd_64213 = c[4]; 
Value n3_64214 = ({ const Value t146620[] = {sd_64213, k_64212, X_64209, Value(((num(z_64210) * 0.42) + 230.0)), Value(((num(z_64210) * 0.15) + 70.0)), Value(((num(z_64210) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146620, uint32_t(6)); }); double low9_64215 = ({ double t146621 = (num(base9_64211) - 0.9); (t146621 + ((Jmin(num(z_64210), 900.0) * 0.0012) * num(n3_64214))); });
if (less(z_64210, Value(3000.0), 0)) {
return Value(low9_64215);
}
Value on13_64216 = ({ const Value t146622[] = {({ const Value t146623[] = {sd_64213, add(k_64212, Value(160.0)), Value((num(X_64209) / 13000.0))}; call(G.noise_30, undefined, t146623, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_28, undefined, t146622, uint32_t(3)); }); Value r_64217 = ({ const Value t146624[] = {sd_64213, add(k_64212, Value(100.0)), X_64209, Value(((num(z_64210) * 0.3) + 900.0))}; call(G.ridge4_2124, undefined, t146624, uint32_t(4)); });
return Value((low9_64215 + ({ double t146626 = (num(on13_64216) * (less(z_64210, Value(5000.0), 0) ? 60.0 : (less(z_64210, Value(9000.0), 0) ? 190.0 : (less(z_64210, Value(20000.0), 0) ? 520.0 : 980.0)))); (t146626 * ({ double t146625 = (0.25 + ((0.6 * num(r_64217)) * num(r_64217))); (t146625 + (0.3 * num(n3_64214))); })); })));
}
// turn 76268
Value w10482(const Call& c) { (void)c;     Value t_64481 = c[0]; Value v_64482 = c[1]; Value half5_64483 = c[2]; 
double T4_64484 = ((2.0 * num(half5_64483)) / num(v_64482)); double q2_64485 = Jmod((Jmod((num(t_64481) / T4_64484), 2.0) + 2.0), 2.0);
return ((q2_64485 < 1.0) ? listed({Value((((q2_64485 * 2.0) - 1.0) * num(half5_64483))), Value(1.0)}) : listed({Value(((3.0 - (q2_64485 * 2.0)) * num(half5_64483))), Value((-1.0))}));
}
// place3 81544
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value g_67101 = c[0]; Value t_67102 = c[1]; 
double q2_67103 = (num(t_67102) - num(get(g_67101, NM(93), SITE(102423))));
return listed({({ Value t154777 = get(g_67101, NM(76), SITE(102424)); add(t154777, Value((num(get(g_67101, NM(0), SITE(102425))) * q2_67103))); }), Value(Jmax(0.0, ({ double t154778 = (num(get(g_67101, NM(33), SITE(102426))) * q2_67103); (t154778 - (((G.G5_2310 / 2.0) * q2_67103) * q2_67103)); })))});
}
// function 81604
Value w10927(const Call& c) { (void)c;      
return Value(0.0);
}
// function 81870
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67188 = c[0]; const Value t154901 = c[1]; needObject(t154901); Value put5_67189 = get(t154901, NM(421), SITE(102531)); Value seed2_67190 = get(t154901, NM(72), SITE(102532)); 
Value q2_67191 = ({ const Value t154902[] = {seed2_67190, Value(7004.0), get(c2_67188, NM(1), SITE(102533))}; call(G.hash_29, undefined, t154902, uint32_t(3)); }); Value what_67192 = (less(q2_67191, get(G.RARE_2337, NM(2003), SITE(102536)), 0) ? TX(7691) : (less(q2_67191, ({ Value t154903 = get(G.RARE_2337, NM(2003), SITE(102534)); add(t154903, get(G.RARE_2337, NM(2830), SITE(102535))); }), 0) ? TX(75) : TX(26)));
if (truthy(({ const Value t154904 = what_67192; !truthy(t154904) ? t154904 : Value(less(get(c2_67188, NM(190), SITE(102537)), Value(6000.0), 1)); }))) {
(void)({ const Value t154905[] = {TX(159), Value(({ Value t154908 = get(c2_67188, NM(190), SITE(102538)); (num(t154908) * num(({ const Value t154906[] = {Value(0.34), Value(0.66), ({ const Value t154907[] = {seed2_67190, Value(7005.0), get(c2_67188, NM(1), SITE(102539))}; call(G.hash_29, undefined, t154907, uint32_t(3)); })}; call(G.mix_26, undefined, t154906, uint32_t(3)); }))); })), made(SHAPE(1689), {what_67192, Value(Jround(num((equal(what_67192, TX(7691)) ? ({ const Value t154909[] = {Value(300.0), Value(400.0), ({ const Value t154910[] = {seed2_67190, Value(7006.0), get(c2_67188, NM(1), SITE(102540))}; call(G.hash_29, undefined, t154910, uint32_t(3)); })}; call(G.mix_26, undefined, t154909, uint32_t(3)); }) : ({ const Value t154911[] = {Value(900.0), Value(1300.0), ({ const Value t154912[] = {seed2_67190, Value(7006.0), get(c2_67188, NM(1), SITE(102541))}; call(G.hash_29, undefined, t154912, uint32_t(3)); })}; call(G.mix_26, undefined, t154911, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t154913[] = {seed2_67190, Value(7007.0), get(c2_67188, NM(1), SITE(102542))}; call(G.hash_29, undefined, t154913, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67189, undefined, t154905, uint32_t(3)); });
}
if ((equal(what_67192, TX(75)) && less(({ const Value t154914[] = {seed2_67190, Value(7008.0), get(c2_67188, NM(1), SITE(102543))}; call(G.hash_29, undefined, t154914, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t154915[] = {TX(159), ({ Value t154919 = add(get(({ const Value t154916 = get(c2_67188, NM(413), SITE(102544)); ({ const Value t154917[] = {Value((-1.0))}; invoke(t154916, NM(6), SITE(102545), t154917, uint32_t(1)); }); }), NM(0), SITE(102546)), Value(150.0)); add(t154919, Value((200.0 * num(({ const Value t154918[] = {seed2_67190, Value(7009.0), get(c2_67188, NM(1), SITE(102547))}; call(G.hash_29, undefined, t154918, uint32_t(3)); }))))); }), made(SHAPE(1689), {TX(7692), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t154920[] = {seed2_67190, Value(7007.0), get(c2_67188, NM(1), SITE(102548))}; call(G.hash_29, undefined, t154920, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67189, undefined, t154915, uint32_t(3)); });
}
return undefined;
}
// balconies 83641
Value w11134(const Call& c) { (void)c;     Value sd_68069 = c[0]; Value w_68070 = c[1]; Value h4_68071 = c[2]; 
Value l_68073 = Value(array());
{ double f3_68075 = 0.0;
for (; ({ double t156726 = f3_68075; (t156726 < Jround(((num(h4_68071) - 4.1) / 3.3))); }); (f3_68075 = (f3_68075 + 1.0))) {
if (less(f11135((20.0 + f3_68075), sd_68069), Value(0.62), 0)) {
(void)({ const Value t156727 = l_68073; ({ const Value t156728[] = {listed({Value(({ double t156729 = ((-num(w_68070)) / 2.0); (t156729 + (num(w_68070) * (0.06 + (0.3 * num(f11135((30.0 + f3_68075), sd_68069)))))); })), Value((num(w_68070) * (0.3 + (0.4 * num(f11135((40.0 + f3_68075), sd_68069)))))), Value((4.6 + (f3_68075 * 3.3)))})}; invoke(t156727, NM(5), SITE(103531), t156728, uint32_t(1)); }); });
}
} }
return l_68073;
}
// css32 83701
Value w11136(const Call& c) { (void)c;     Value q2_68076 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_68076, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68076, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68076, 2.0))) | i32(0.0))), TX(74)});
}
// stage 85468
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68248 = c[0]; Value w_68249 = c[1]; Value h4_68250 = c[2]; Value sd_68251 = c[3]; 
(void)({ const Value t157052[] = {B8_68248, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157052, uint32_t(3)); });
(void)({ const Value t157053[] = {B8_68248, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2500, undefined, t157053, uint32_t(5)); });
(void)({ const Value t157054 = B8_68248; ({ const Value t157055[] = {add(TX(7749), Value((Jmod(num(sd_68251), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t157054, NM(60), SITE(103750), t157055, uint32_t(7)); }); });
(void)({ const Value t157056 = B8_68248; ({ const Value t157057[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t157056, NM(204), SITE(103751), t157057, uint32_t(6)); }); });
(void)({ const Value t157058[] = {B8_68248, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157058, uint32_t(2)); });
(void)({ const Value t157059[] = {B8_68248, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2499, undefined, t157059, uint32_t(4)); });
return undefined;
}
// function 87390
Value w11319(const Call& c) { (void)c;   const Value K_68899 = c.fn->held_()[0];  Value q2_68903 = c[0]; 
return ({ const Value t158880 = K_68899; ({ const Value t158881[] = {({ const Value t158882 = get(K_68899, NM(190), SITE(104784)); ({ const Value t158883[] = {q2_68903}; invoke(t158882, NM(229), SITE(104785), t158883, uint32_t(1)); }); }), get(get(K_68899, NM(190), SITE(104786)), NM(62), SITE(104787)), Value((0.3 * num(get(get(K_68899, NM(190), SITE(104788)), NM(179), SITE(104789)))))}; invoke(t158880, NM(189), SITE(104790), t158881, uint32_t(3)); }); });
}
// lander 87435
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_68918 = c[0]; Value i_68919 = c[1]; Value T4_68920 = c[2]; 
Value P14_68921 = ({ const Value t158903[] = {K_68918, i_68919, T4_68920}; call(G.begin2_2574, undefined, t158903, uint32_t(3)); }); Value mat5_68922 = ({ const Value t158904[] = {K_68918, T4_68920}; call(G.matOf_2591, undefined, t158904, uint32_t(2)); }); const Value t158905 = K_68918; needObject(t158905); Value c2_68923 = get(t158905, NM(99), SITE(104807)); Value r_68924 = get(T4_68920, NM(97), SITE(104808));
(void)({ const Value t158906 = P14_68921; ({ const Value t158907[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t158906, NM(205), SITE(104809), t158907, uint32_t(3)); }); });
for (Walk t158908(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t158908.next();) { Value x_68925 = t158908.now();
(void)({ const Value t158909 = P14_68921; ({ const Value t158910[] = {listed({listed({Value((num(x_68925) - 0.5)), Value(0.12)}), listed({add(x_68925, Value(0.5)), Value(0.12)}), listed({add(x_68925, Value(0.3)), Value(0.0)}), listed({Value((num(x_68925) - 0.3)), Value(0.0)})}), ({ const Value t158911[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_68922, undefined, t158911, uint32_t(1)); })}; invoke(t158909, NM(203), SITE(104810), t158910, uint32_t(2)); }); });
}
(void)({ const Value t158912 = P14_68921; ({ const Value t158913[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t158914[] = {G.GOLD3_2572}; call(mat5_68922, undefined, t158914, uint32_t(1)); })}; invoke(t158912, NM(203), SITE(104811), t158913, uint32_t(2)); }); });
(void)({ const Value t158915 = P14_68921; ({ const Value t158916[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t158917 = T4_68920; ({ const Value t158918[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t158917, NM(197), SITE(104812), t158918, uint32_t(1)); }); }), Value(0.8)}; invoke(t158915, NM(205), SITE(104813), t158916, uint32_t(3)); }); });
(void)({ const Value t158919 = P14_68921; ({ const Value t158920[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t158921[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_68922, undefined, t158921, uint32_t(1)); })}; invoke(t158919, NM(203), SITE(104814), t158920, uint32_t(2)); }); });
(void)({ const Value t158922 = P14_68921; ({ const Value t158923[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t158924[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_68922, undefined, t158924, uint32_t(1)); })}; invoke(t158922, NM(203), SITE(104815), t158923, uint32_t(2)); }); });
(void)({ const Value t158925 = P14_68921; ({ const Value t158926[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t158927[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68922, undefined, t158927, uint32_t(1)); })}; invoke(t158925, NM(203), SITE(104816), t158926, uint32_t(2)); }); });
(void)({ const Value t158928 = P14_68921; ({ const Value t158929[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t158930[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68922, undefined, t158930, uint32_t(1)); })}; invoke(t158928, NM(203), SITE(104817), t158929, uint32_t(2)); }); });
(void)({ const Value t158931 = P14_68921; ({ const Value t158932[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t158931, NM(205), SITE(104818), t158932, uint32_t(1)); }); });
(void)({ const Value t158933 = P14_68921; ({ const Value t158934[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t158935[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_68922, undefined, t158935, uint32_t(1)); }), Value(true)}; invoke(t158933, NM(207), SITE(104819), t158934, uint32_t(5)); }); });
if (less(({ const Value t158936[] = {Value(1.0)}; call(r_68924, undefined, t158936, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t158937 = G.littles11_2596; ({ const Value t158938[] = {K_68918, made(SHAPE(1739), {Value(function(w11323, "r", 1, {r_68924}, 2)), get(i_68919, NM(72), SITE(104820))}), made(SHAPE(1740), {({ const Value t158939 = P14_68921; ({ const Value t158940[] = {Value(9.0)}; invoke(t158939, NM(76), SITE(104821), t158940, uint32_t(1)); }); }), ({ const Value t158941 = P14_68921; ({ const Value t158942[] = {Value(0.0)}; invoke(t158941, NM(198), SITE(104822), t158942, uint32_t(1)); }); }), get(P14_68921, NM(191), SITE(104823)), get(T4_68920, NM(195), SITE(104824))})}; invoke(t158937, NM(2845), SITE(104825), t158938, uint32_t(3)); }); });
}
for (Walk t158943(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t158943.next();) { const Value t158944 = listOf(t158943.now()); Value x_68927 = element(t158944, 0.0); Value s2_68928 = element(t158944, 1.0);
(void)({ const Value t158945[] = {K_68918, add(get(i_68919, NM(81), SITE(104826)), x_68927), ({ Value t158946 = get(i_68919, NM(74), SITE(104827)); add(t158946, Value((less(x_68927, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t158947 = object(2); t158947->put(NM(85), Value((truthy(double(i32(num(s2_68928)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t158947, ({ const Value t158948[] = {K_68918, get(i_68919, NM(81), SITE(104828)), add(Value(Jmod(num(get(i_68919, NM(72), SITE(104829))), 7.0)), s2_68928)}; call(G.leap2_2585, undefined, t158948, uint32_t(3)); })); Value{t158947}; })}; call(G.who_2584, undefined, t158945, uint32_t(4)); });
}
(void)({ c2_68923; undefined; });
return undefined;
}
// function 87648
Value w11342(const Call& c) { (void)c;   const Value A3_69062 = c.fn->held_()[0]; const Value B8_69063 = c.fn->held_()[1];  Value __69068 = c[0]; Value e_69069 = c[1]; 
return f11341(Value((num(e_69069) / 16.0)), A3_69062, B8_69063);
}
// function 87913
Value w11366(const Call& c) { (void)c;   const Value K_69253 = c.fn->held_()[0];  Value X_69258 = c[0]; 
return ({ const Value t159876 = get(K_69253, NM(90), SITE(105413)); ({ const Value t159877[] = {X_69258}; invoke(t159876, NM(338), SITE(105414), t159877, uint32_t(1)); }); });
}
// plate2 88427
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value K_69434 = c[0]; Value P14_69435 = c[1]; Value a2_69436 = c[2]; Value b_69437 = c[3]; Value w_69438 = c[4]; Value h4_69439 = c[5]; Value t_69440 = c[6]; Value q2_69441 = c[7]; Value t160146 = c[8]; if (t160146.undef()) t160146 = Value(object()); Value o_69442 = t160146; 
Value ink_69443 = ({ const Value t160149 = get(o_69442, NM(196), SITE(105521)); truthy(t160149) ? t160149 : (less(({ Value t160148 = ({ Value t160147 = element(q2_69441, 0.0); add(t160147, element(q2_69441, 1.0)); }); add(t160148, element(q2_69441, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_69444 = ({ const Value t160150 = get(o_69442, NM(171), SITE(105522)); !t160150.none() ? t160150 : Value(1.0); });
if (!equal(get(o_69442, NM(1190), SITE(105523)), Value(0.0))) {
(void)({ const Value t160151[] = {K_69434, P14_69435, a2_69436, b_69437, w_69438, h4_69439, q2_69441, Value(((num(({ const Value t160152 = get(o_69442, NM(1190), SITE(105524)); !t160152.none() ? t160152 : Value(1.0); })) * 0.5) * num(on13_69444)))}; call(G.halo4_2644, undefined, t160151, uint32_t(8)); });
}
(void)({ const Value t160153[] = {Value(function(w11425, "", 0, {P14_69435, a2_69436, b_69437, w_69438, h4_69439, K_69434, q2_69441, on13_69444, o_69442}, 2))}; call(G.plain_308, undefined, t160153, uint32_t(1)); });
if (!truthy(t_69440)) {
return undefined;
}
Value col_69445 = ({ const Value t160154 = K_69434; ({ const Value t160155[] = {({ const Value t160156 = K_69434; ({ const Value t160157[] = {({ const Value t160158 = get(K_69434, NM(190), SITE(105525)); ({ const Value t160159[] = {ink_69443}; invoke(t160158, NM(229), SITE(105526), t160159, uint32_t(1)); }); }), ink_69443, Value((num(({ const Value t160160[] = {K_69434}; call(G.eve3_2639, undefined, t160160, uint32_t(1)); })) * num(on13_69444)))}; invoke(t160156, NM(189), SITE(105527), t160157, uint32_t(3)); }); }), Value(0.97)}; invoke(t160154, NM(188), SITE(105528), t160155, uint32_t(2)); }); });
if (truthy(get(o_69442, NM(730), SITE(105529)))) {
{
Value n3_69446 = lengthOf(({ Arr* t160161 = array(1); spread(t160161, t_69440); Value{t160161}; }), SITE(105530)); double e_69447 = ({ double t160162 = (num(w_69438) * 0.82); Jmin(t160162, ((num(h4_69439) / num(n3_69446)) / 1.1)); });
(void)({ const Value t160163[] = {K_69434, P14_69435, t_69440, add(a2_69436, Value((num(w_69438) / 2.0))), Value(({ Value t160164 = add(b_69437, h4_69439); (num(t160164) - ((num(h4_69439) - ((num(n3_69446) * e_69447) * 1.08)) / 2.0)); })), Value(e_69447), col_69445, get(o_69442, NM(32), SITE(105531))}; call(G.down2_2638, undefined, t160163, uint32_t(8)); });
}
} else {
{
Value n3_69448 = ({ const Value t160166 = ({ Arr* t160165 = array(1); spread(t160165, t_69440); Value{t160165}; }); ({ const Value t160167[] = {Value(function(w11426, "", 2, {}, 2)), Value(0.0)}; invoke(t160166, NM(473), SITE(105532), t160167, uint32_t(2)); }); }); double e_69449 = ({ double t160168 = (num(h4_69439) * 0.74); Jmin(t160168, ((num(w_69438) * 0.92) / num(n3_69448))); });
(void)({ const Value t160169 = P14_69435; ({ const Value t160170[] = {t_69440, add(a2_69436, Value((num(w_69438) / 2.0))), Value((num(add(b_69437, Value((num(h4_69439) / 2.0)))) - (e_69449 * 0.36))), Value(e_69449), col_69445, TX(34), ({ const Value t160171 = get(o_69442, NM(32), SITE(105533)); truthy(t160171) ? t160171 : Value(700.0); })}; invoke(t160169, NM(60), SITE(105534), t160170, uint32_t(7)); }); });
}
}
return undefined;
}
// teafactory 91783
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value K_70500 = c[0]; Value i_70501 = c[1]; Value T4_70502 = c[2]; 
Value P14_70503 = ({ const Value t162274[] = {K_70500, T4_70502}; call(G.at6_2743, undefined, t162274, uint32_t(2)); }); Value f3_70504 = ({ const Value t162275[] = {K_70500}; call(G.near6_1913, undefined, t162275, uint32_t(1)); }); Value s2_70505 = get(i_70501, NM(72), SITE(106561));
(void)({ const Value t162276 = P14_70503; ({ const Value t162277[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t162278[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_70504, undefined, t162278, uint32_t(1)); })}; invoke(t162276, NM(204), SITE(106562), t162277, uint32_t(5)); }); });
(void)({ const Value t162279 = P14_70503; ({ const Value t162280[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t162281[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_70504, undefined, t162281, uint32_t(1)); })}; invoke(t162279, NM(203), SITE(106563), t162280, uint32_t(2)); }); });
(void)({ const Value t162282 = P14_70503; ({ const Value t162283[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t162284[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_70504, undefined, t162284, uint32_t(1)); })}; invoke(t162282, NM(204), SITE(106564), t162283, uint32_t(5)); }); });
(void)({ const Value t162285 = P14_70503; ({ const Value t162286[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t162287[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_70504, undefined, t162287, uint32_t(1)); })}; invoke(t162285, NM(204), SITE(106565), t162286, uint32_t(5)); }); });
(void)({ const Value t162288 = P14_70503; ({ const Value t162289[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t162290[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_70504, undefined, t162290, uint32_t(1)); })}; invoke(t162288, NM(204), SITE(106566), t162289, uint32_t(5)); }); });
(void)({ const Value t162291 = P14_70503; ({ const Value t162292[] = {TX(7827), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t162293[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_70504, undefined, t162293, uint32_t(1)); })}; invoke(t162291, NM(60), SITE(106567), t162292, uint32_t(5)); }); });
if (truthy(({ const Value t162299 = ({ const Value t162294 = G.WHEN_2632; ({ const Value t162295[] = {({ const Value t162296[] = {K_70500}; call(G.dayOf2_2627, undefined, t162296, uint32_t(1)); })}; invoke(t162294, NM(1619), SITE(106568), t162295, uint32_t(1)); }); }); truthy(t162299) ? t162299 : Value((less(({ const Value t162297[] = {K_70500}; call(G.dayOf2_2627, undefined, t162297, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t162298[] = {K_70500}; call(G.dayOf2_2627, undefined, t162298, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t162300[] = {K_70500, P14_70503, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_70505}; call(G.steam_2688, undefined, t162300, uint32_t(8)); });
}
(void)({ const Value t162301[] = {K_70500, add(get(i_70501, NM(81), SITE(106569)), Value(11.0)), Value((num(get(i_70501, NM(74), SITE(106570))) - 3.0)), TX(2203), Value((-1.0)), s2_70505}; call(G.park3_2746, undefined, t162301, uint32_t(6)); });
(void)({ const Value t162302[] = {K_70500, P14_70503, listed({listed({Value(17.0), Value(6.0), TX(2213)}), listed({Value((-17.0)), Value(8.0), TX(2170)})}), s2_70505}; call(G.trees_2748, undefined, t162302, uint32_t(4)); });
return undefined;
}
// mikoshi 92899
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K_71233 = c[0]; Value q2_71234 = c[1]; Value T4_71235 = c[2]; 
double dir_71236 = (less(({ const Value t164399 = T4_71235; ({ const Value t164400[] = {Value(1.0)}; invoke(t164399, NM(97), SITE(107694), t164400, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164404 = listOf(({ const Value t164401[] = {get(K_71233, NM(94), SITE(107695)), Value(0.55), Value(60.0), Value((num(({ const Value t164402 = T4_71235; ({ const Value t164403[] = {Value(2.0)}; invoke(t164402, NM(97), SITE(107696), t164403, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_2690, undefined, t164401, uint32_t(5)); })); Value u_71237 = element(t164404, 0.0); Value a2_71238 = element(t164404, 1.0); Value g_71239 = get(get(K_71233, NM(99), SITE(107697)), NM(151), SITE(107698)); double bob_71240 = (0.07 * std::sin((num(get(K_71233, NM(94), SITE(107699))) * 6.2))); Value X_71241 = ({ Value t164405 = get(q2_71234, NM(81), SITE(107700)); add(t164405, Value((dir_71236 * num(u_71237)))); }); Value x_71242 = ({ const Value t164406 = K_71233; ({ const Value t164407[] = {X_71241, get(q2_71234, NM(74), SITE(107701))}; invoke(t164406, NM(260), SITE(107702), t164407, uint32_t(2)); }); }); Value y_71243 = ({ const Value t164408 = K_71233; ({ const Value t164409[] = {({ const Value t164410 = get(K_71233, NM(90), SITE(107703)); ({ const Value t164411[] = {X_71241}; invoke(t164410, NM(338), SITE(107704), t164411, uint32_t(1)); }); }), get(q2_71234, NM(74), SITE(107705))}; invoke(t164408, NM(261), SITE(107706), t164409, uint32_t(2)); }); }); Value P14_71244 = ({ const Value t164412[] = {K_71233, x_71242, Value((num(y_71243) - (bob_71240 * num(get(T4_71235, NM(191), SITE(107707)))))), get(T4_71235, NM(191), SITE(107708)), get(T4_71235, NM(196), SITE(107709)), Value(dir_71236)}; call(G.pen5_2630, undefined, t164412, uint32_t(6)); }); Value f3_71245 = ({ const Value t164413[] = {K_71233}; call(G.near6_1913, undefined, t164413, uint32_t(1)); }); Value gold_71246 = ({ const Value t164414[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_71245, undefined, t164414, uint32_t(1)); });
if (less(a2_71238, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t164416 = get(K_71233, NM(99), SITE(107710)); ({ const double t164415 = (num(g_71239) * num(a2_71238)); set(t164416, NM(151), Value(t164415), SITE(107711)); t164415; }); });
(void)({ const double t164417 = 0.9; set(get(K_71233, NM(99), SITE(107712)), NM(135), Value(t164417), SITE(107713)); t164417; });
Value coat3_71247 = ({ Value t164419 = listed({listed({TX(7884), TX(323)}), listed({TX(7885), TX(323)}), listed({TX(7886), TX(323)})}); element(t164419, ({ const Value t164418[] = {get(q2_71234, NM(78), SITE(107714)), Value(3.0)}; call(G.mod2_2693, undefined, t164418, uint32_t(2)); })); });
{ double j_71248 = 0.0;
for (; (j_71248 < 12.0); (j_71248 = (j_71248 + 1.0))) {
{
double e_71249 = ((-3.6) + (j_71248 * 0.62));
(void)({ const Value t164421 = K_71233; ({ const Value t164422[] = {add(X_71241, Value(e_71249)), add(get(q2_71234, NM(74), SITE(107715)), Value(0.5)), ({ Obj* t164423 = object(6); copyInto(t164423, ({ const Value t164424 = K_71233; ({ const Value t164425[] = {({ Value t164426 = get(q2_71234, NM(78), SITE(107716)); add(t164426, Value(j_71248)); })}; invoke(t164424, NM(323), SITE(107717), t164425, uint32_t(1)); }); })); t164423->put(NM(102), element(coat3_71247, 0.0)); t164423->put(NM(103), element(coat3_71247, 1.0)); t164423->put(NM(85), Value(dir_71236)); t164423->put(NM(79), Value(({ double t164427 = (num(get(K_71233, NM(94), SITE(107718))) * 3.1); (t164427 + (j_71248 * 0.9)); }))); t164423->put(NM(104), TX(68)); Value{t164423}; })}; invoke(t164421, NM(96), SITE(107719), t164422, uint32_t(3)); }); });
}
} }
(void)({ const Value t164428 = P14_71244; ({ const Value t164429[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t164430[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_71245, undefined, t164430, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_71244, NM(191), SITE(107720))))))}; invoke(t164428, NM(205), SITE(107721), t164429, uint32_t(3)); }); });
(void)({ const Value t164431 = P14_71244; ({ const Value t164432[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t164433[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71245, undefined, t164433, uint32_t(1)); })}; invoke(t164431, NM(204), SITE(107722), t164432, uint32_t(5)); }); });
(void)({ const Value t164434 = P14_71244; ({ const Value t164435[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_71246}; invoke(t164434, NM(204), SITE(107723), t164435, uint32_t(5)); }); });
(void)({ const Value t164436 = P14_71244; ({ const Value t164437[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t164438[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71245, undefined, t164438, uint32_t(1)); }), Value(1.2)}; invoke(t164436, NM(205), SITE(107724), t164437, uint32_t(3)); }); });
(void)({ const Value t164439 = P14_71244; ({ const Value t164440[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t164441[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_71245, undefined, t164441, uint32_t(1)); })}; invoke(t164439, NM(456), SITE(107725), t164440, uint32_t(2)); }); });
(void)({ const Value t164442 = P14_71244; ({ const Value t164443[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_71246}; invoke(t164442, NM(456), SITE(107726), t164443, uint32_t(2)); }); });
(void)({ const Value t164444 = P14_71244; ({ const Value t164445[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t164446[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_71245, undefined, t164446, uint32_t(1)); }), Value(1.4)}; invoke(t164444, NM(205), SITE(107727), t164445, uint32_t(3)); }); });
{ double j_71250 = 0.0;
for (; (j_71250 < 12.0); (j_71250 = (j_71250 + 1.0))) {
{
double e_71251 = ((-3.4) + (j_71250 * 0.62));
(void)({ const Value t164448 = K_71233; ({ const Value t164449[] = {add(X_71241, Value(e_71251)), Value((num(get(q2_71234, NM(74), SITE(107728))) - 0.3)), ({ Obj* t164450 = object(6); copyInto(t164450, ({ const Value t164451 = K_71233; ({ const Value t164452[] = {({ Value t164453 = add(get(q2_71234, NM(78), SITE(107729)), Value(30.0)); add(t164453, Value(j_71250)); })}; invoke(t164451, NM(323), SITE(107730), t164452, uint32_t(1)); }); })); t164450->put(NM(102), element(coat3_71247, 0.0)); t164450->put(NM(103), element(coat3_71247, 1.0)); t164450->put(NM(85), Value(dir_71236)); t164450->put(NM(79), Value(({ double t164454 = (num(get(K_71233, NM(94), SITE(107731))) * 3.1); (t164454 + (j_71250 * 1.1)); }))); t164450->put(NM(104), TX(68)); Value{t164450}; })}; invoke(t164448, NM(96), SITE(107732), t164449, uint32_t(3)); }); });
}
} }
(void)({ const Value t164455 = K_71233; ({ const Value t164456[] = {add(X_71241, Value((dir_71236 * 5.0))), get(q2_71234, NM(74), SITE(107733)), ({ Obj* t164457 = object(6); copyInto(t164457, ({ const Value t164458 = K_71233; ({ const Value t164459[] = {add(get(q2_71234, NM(78), SITE(107734)), Value(60.0))}; invoke(t164458, NM(323), SITE(107735), t164459, uint32_t(1)); }); })); t164457->put(NM(102), element(coat3_71247, 0.0)); t164457->put(NM(103), element(coat3_71247, 1.0)); t164457->put(NM(85), Value((-dir_71236))); t164457->put(NM(84), TX(940)); t164457->put(NM(94), Value((num(get(K_71233, NM(94), SITE(107736))) * 0.7))); Value{t164457}; })}; invoke(t164455, NM(96), SITE(107737), t164456, uint32_t(3)); }); });
for (Walk t164460(listed({Value((-3.9)), Value(3.9)})); t164460.next();) { Value a3_71252 = t164460.now();
{
(void)({ const Value t164461 = P14_71244; ({ const Value t164462[] = {listed({listed({listed({a3_71252, Value(1.5)}), listed({a3_71252, Value(2.7)})})}), ({ const Value t164463[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71245, undefined, t164463, uint32_t(1)); }), Value(1.2)}; invoke(t164461, NM(205), SITE(107738), t164462, uint32_t(3)); }); });
(void)({ const Value t164464[] = {K_71233, P14_71244, a3_71252, Value(2.0), Value(0.42), Value(0.66), TX(2105)}; call(G.chochin_2652, undefined, t164464, uint32_t(7)); });
}
}
if (less(({ const Value t164465[] = {K_71233}; call(G.eve3_2639, undefined, t164465, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t164466[] = {K_71233, ({ const Value t164467 = P14_71244; ({ const Value t164468[] = {Value(0.0)}; invoke(t164467, NM(76), SITE(107739), t164468, uint32_t(1)); }); }), ({ const Value t164469 = P14_71244; ({ const Value t164470[] = {Value(1.9)}; invoke(t164469, NM(198), SITE(107740), t164470, uint32_t(1)); }); }), Value((6.0 * num(get(P14_71244, NM(191), SITE(107741))))), G.WARM21_2620, Value((0.7 * num(({ const Value t164471[] = {K_71233}; call(G.eve3_2639, undefined, t164471, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164466, uint32_t(6)); });
}
(void)({ const Value t164472[] = {K_71233, P14_71244, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2105)}; call(G.chochin_2652, undefined, t164472, uint32_t(7)); });
(void)({ const Value t164473 = P14_71244; ({ const Value t164474[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t164475[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71245, undefined, t164475, uint32_t(1)); }), Value(1.2)}; invoke(t164473, NM(205), SITE(107742), t164474, uint32_t(3)); }); });
(void)({ const Value t164476 = g_71239; set(get(K_71233, NM(99), SITE(107743)), NM(151), t164476, SITE(107744)); t164476; });
return undefined;
}
// buskers 93155
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K_71427 = c[0]; Value q2_71428 = c[1]; Value T4_71429 = c[2]; 
Value P14_71430 = ({ const Value t165026[] = {K_71427, T4_71429}; call(G.at7_2782, undefined, t165026, uint32_t(2)); }); Value f3_71431 = ({ const Value t165027[] = {K_71427}; call(G.near6_1913, undefined, t165027, uint32_t(1)); });
(void)({ const Value t165028 = T4_71429; ({ const Value t165029[] = {get(T4_71429, NM(0), SITE(108063)), get(T4_71429, NM(33), SITE(108064)), Value(1.2)}; invoke(t165028, NM(281), SITE(108065), t165029, uint32_t(3)); }); });
(void)({ const Value t165030 = K_71427; ({ const Value t165031[] = {get(q2_71428, NM(81), SITE(108066)), get(q2_71428, NM(74), SITE(108067)), ({ Obj* t165032 = object(3); copyInto(t165032, ({ const Value t165033 = K_71427; ({ const Value t165034[] = {get(q2_71428, NM(78), SITE(108068))}; invoke(t165033, NM(323), SITE(108069), t165034, uint32_t(1)); }); })); t165032->put(NM(84), TX(638)); t165032->put(NM(85), Value(1.0)); Value{t165032}; })}; invoke(t165030, NM(96), SITE(108070), t165031, uint32_t(3)); }); });
(void)({ const Value t165035 = P14_71430; ({ const Value t165036[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t165037[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_71431, undefined, t165037, uint32_t(1)); })}; invoke(t165035, NM(456), SITE(108071), t165036, uint32_t(2)); }); });
(void)({ const Value t165038 = P14_71430; ({ const Value t165039[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t165040[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_71431, undefined, t165040, uint32_t(1)); }), Value(1.4)}; invoke(t165038, NM(205), SITE(108072), t165039, uint32_t(3)); }); });
(void)({ const Value t165041 = P14_71430; ({ const Value t165042[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t165043[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_71431, undefined, t165043, uint32_t(1)); })}; invoke(t165041, NM(204), SITE(108073), t165042, uint32_t(5)); }); });
(void)({ const Value t165044 = P14_71430; ({ const Value t165045[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t165046[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71431, undefined, t165046, uint32_t(1)); }), Value(0.9)}; invoke(t165044, NM(205), SITE(108074), t165045, uint32_t(3)); }); });
(void)({ const Value t165047[] = {K_71427, Value((num(get(q2_71428, NM(81), SITE(108075))) - 2.4)), Value((num(get(q2_71428, NM(74), SITE(108076))) - 0.2)), Value(3.0), get(q2_71428, NM(78), SITE(108077)), Value(2.0), made(SHAPE(171), {Value(1.0)})}; call(G.crowd_2745, undefined, t165047, uint32_t(7)); });
return undefined;
}
// squiddry 93307
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_71535 = c[0]; Value q2_71536 = c[1]; Value T4_71537 = c[2]; 
Value P14_71538 = ({ const Value t165351[] = {K_71535, T4_71537}; call(G.at7_2782, undefined, t165351, uint32_t(2)); }); Value f3_71539 = ({ const Value t165352[] = {K_71535}; call(G.near6_1913, undefined, t165352, uint32_t(1)); });
for (Walk t165353(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t165353.next();) { Value a2_71540 = t165353.now();
(void)({ const Value t165354 = P14_71538; ({ const Value t165355[] = {listed({listed({listed({a2_71540, Value(0.0)}), listed({a2_71540, Value(1.9)})})}), ({ const Value t165356[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71539, undefined, t165356, uint32_t(1)); }), Value(1.4)}; invoke(t165354, NM(205), SITE(108290), t165355, uint32_t(3)); }); });
}
(void)({ const Value t165357 = P14_71538; ({ const Value t165358[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_71537, NM(196), SITE(108291)), Value(0.8)}; invoke(t165357, NM(205), SITE(108292), t165358, uint32_t(3)); }); });
{ double e_71541 = 0.0;
for (; (e_71541 < 26.0); (e_71541 = (e_71541 + 1.0))) {
{
double a2_71542 = ((-2.9) + (Jmod(e_71541, 13.0) * 0.47)); double y_71543 = ((e_71541 < 13.0) ? 1.8 : 1.1); double sw_71544 = (0.05 * std::sin(({ double t165360 = (num(get(K_71535, NM(94), SITE(108293))) * 2.2); (t165360 + e_71541); })));
(void)({ const Value t165361 = P14_71538; ({ const Value t165362[] = {listed({listed({Value((a2_71542 - 0.1)), Value(y_71543)}), listed({Value((a2_71542 + 0.1)), Value(y_71543)}), listed({Value(((a2_71542 + 0.16) + sw_71544)), Value((y_71543 - 0.14))}), listed({Value(((a2_71542 + 0.07) + sw_71544)), Value((y_71543 - 0.42))}), listed({Value(((a2_71542 - 0.05) + sw_71544)), Value((y_71543 - 0.42))}), listed({Value(((a2_71542 - 0.14) + sw_71544)), Value((y_71543 - 0.14))})}), ({ const Value t165363[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_71539, undefined, t165363, uint32_t(1)); }), Value(false)}; invoke(t165361, NM(203), SITE(108294), t165362, uint32_t(3)); }); });
}
} }
return undefined;
}
// valley3 94040
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value X_71943 = c[0]; Value z_71944 = c[1]; Value base9_71945 = c[2]; Value k_71946 = c[3]; Value sd_71947 = c[4]; 
Value n3_71948 = ({ const Value t166240[] = {sd_71947, k_71946, X_71943, Value(((num(z_71944) * 0.42) + 200.0)), Value(((num(z_71944) * 0.15) + 60.0)), Value(((num(z_71944) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166240, uint32_t(6)); }); double edge5_71949 = (210.0 + (90.0 * num(({ const Value t166241[] = {sd_71947, Value(611.0), Value((num(X_71943) / 1100.0))}; call(G.noise_30, undefined, t166241, uint32_t(3)); })))); double off3_71950 = Jmax(0.0, (num(z_71944) - edge5_71949)); Value r_71951 = ({ const Value t166242[] = {sd_71947, add(k_71946, Value(100.0)), X_71943, Value(((num(z_71944) * 0.24) + 260.0))}; call(G.ribs2_2832, undefined, t166242, uint32_t(4)); });
return Value(({ double t166247 = ({ double t166246 = ({ double t166245 = ({ double t166244 = ({ double t166243 = (num(base9_71945) - 0.5); (t166243 + ((Jmin(num(z_71944), 260.0) * 0.006) * num(n3_71948))); }); (t166244 + ((Jmin(off3_71950, 900.0) * 0.5) * (0.3 + (1.0 * num(r_71951))))); }); (t166245 + (less(z_71944, Value(1500.0), 1) ? (200.0 * num(r_71951)) : 0.0)); }); (t166246 + (less(z_71944, Value(5000.0), 1) ? (460.0 * num(r_71951)) : 0.0)); }); (t166247 + (less(z_71944, Value(12000.0), 1) ? (700.0 * num(r_71951)) : 0.0)); }));
}
// run9 95054
Value w11871(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at11_72067 = c.fn->held_()[0]; Box* leaf4_72078 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_72077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_72076 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_72068 = c.fn->held_()[4]; Box* notes_72075 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_72105 = c[0]; Value W7_72106 = c[1]; Value H6_72107 = c[2]; Value m4_72108 = c[3]; Value ox2_72109 = c[4]; Value oy2_72110 = c[5]; Value k2_72111 = c[6]; Value t166545 = c[7]; if (t166545.undef()) t166545 = k2_72111; Value k22_72112 = t166545; Value see3_72113 = c[8]; 
double f3_72114 = (num(m4_72108) * num(get(at11_72067, NM(74), SITE(108941)))); double low9_72115 = 0.5;
(void)({ const Value t166546 = c3_72105; ({ const Value t166547[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166546, NM(1008), SITE(108942), t166547, uint32_t(6)); }); });
(void)({ const Value t166548 = c3_72105; ({ const Value t166549[] = {Value(0.0), Value(0.0), get(get(c3_72105, NM(1461), SITE(108943)), NM(51), SITE(108944)), get(get(c3_72105, NM(1461), SITE(108945)), NM(338), SITE(108946))}; invoke(t166548, NM(1687), SITE(108947), t166549, uint32_t(4)); }); });
(void)({ const Value t166550 = c3_72105; ({ const Value t166551[] = {k2_72111, Value(0.0), Value(0.0), k22_72112, Value(0.0), Value(0.0)}; invoke(t166550, NM(1008), SITE(108948), t166551, uint32_t(6)); }); });
(void)({ const Value t166552 = self; ({ const Value t166553[] = {c3_72105, Value(4000.0), Value(3000.0), made(SHAPE(1785), {get(at11_72067, NM(81), SITE(108949)), Value((f3_72114 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w11872, "", 1, {at11_72067, c3_72105, k2_72111, k22_72112, ox2_72109, oy2_72110, see3_72113, Value(reinterpret_cast<uint64_t>(leaf4_72078), 0), Value(reinterpret_cast<uint64_t>(hue2_72077), 0), Value(reinterpret_cast<uint64_t>(tone3_72076), 0), draw4_72068, m4_72108, Value(reinterpret_cast<uint64_t>(notes_72075), 0), self}, 2))}; invoke(t166552, NM(2542), SITE(108950), t166553, uint32_t(5)); }); });
return undefined;
}
// function 95352
Value w11899(const Call& c) { (void)c;   const Value a2_72211 = c.fn->held_()[0]; const Value b_72212 = c.fn->held_()[1]; const Value out7_72213 = c.fn->held_()[2];  Value K_72214 = c[0]; 
for (Walk t166758(get(K_72214, NM(1140), SITE(109136))); t166758.next();) { Value q2_72215 = t166758.now();
if ((less(get(q2_72215, NM(81), SITE(109137)), a2_72211, 3) && less(get(q2_72215, NM(81), SITE(109138)), b_72212, 0))) {
(void)({ const Value t166759 = out7_72213; ({ const Value t166760[] = {q2_72215}; invoke(t166759, NM(5), SITE(109139), t166760, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 97164
Value w12185(const Call& c) { (void)c;   const Value o_73644 = c.fn->held_()[0];  Value f3_73654 = c[0]; 
return add(({ const Value t168889[] = {f3_73654}; call(o_73644, undefined, t168889, uint32_t(1)); }), Value(0.7));
}
// put 97552
Value w12256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73994 = c[0]; 
const Value t169388 = get(self, NM(1122), SITE(110978)); needObject(t169388); Value c2_73995 = get(t169388, NM(99), SITE(110979)); Value c22_73996 = get(t169388, NM(2898), SITE(110980)); Value gl_73997 = get(t169388, NM(278), SITE(110981));
Value n3_73999 = (equal(get(d_73994, NM(222), SITE(110983)), Value(false)) ? Value(0.0) : get(self, NM(86), SITE(110982)));
if (less(n3_73999, Value(0.99), 1)) {
(void)f12257(c2_73995, 1.0, d_73994);
} else {
{
(void)f12257(c2_73995, 0.0, d_73994);
if (less(n3_73999, Value(0.01), 1)) {
{
(void)f12257(c22_73996, 1.0, d_73994);
(void)({ const Value t169389 = c2_73995; ({ const Value t169390[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169389, NM(1008), SITE(110984), t169390, uint32_t(6)); }); });
(void)({ const Value t169391 = n3_73999; set(c2_73995, NM(151), t169391, SITE(110985)); t169391; });
(void)({ const Value t169392 = c2_73995; ({ const Value t169393[] = {get(c22_73996, NM(1461), SITE(110986)), Value(0.0), Value(0.0)}; invoke(t169392, NM(152), SITE(110987), t169393, uint32_t(3)); }); });
(void)({ const double t169394 = 1.0; set(c2_73995, NM(151), Value(t169394), SITE(110988)); t169394; });
}
}
}
}
if (truthy(({ const Value t169395 = G.GLOWS_2970; ({ const Value t169396[] = {get(d_73994, NM(167), SITE(110989))}; invoke(t169395, NM(186), SITE(110990), t169396, uint32_t(1)); }); }))) {
{
double e_74002 = ({ double t169397 = (4.0 * num(get(d_73994, NM(524), SITE(110991)))); Jmin(t169397, (num(get(d_73994, NM(736), SITE(110992))) * 0.2)); }); double f3_74003 = ({ double t169398 = (4.0 * num(get(d_73994, NM(524), SITE(110993)))); Jmin(t169398, (num(get(d_73994, NM(176), SITE(110994))) * 0.3)); });
(void)({ const Value t169399 = c2_73995; ({ const Value t169400[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169399, NM(1008), SITE(110995), t169400, uint32_t(6)); }); });
(void)({ const Value t169401 = TX(1723); set(c2_73995, NM(273), t169401, SITE(110996)); t169401; });
Value g_74004 = ({ const Value t169402 = c2_73995; ({ const Value t169403[] = {Value(0.0), Value(0.0), get(d_73994, NM(736), SITE(110997)), Value(0.0)}; invoke(t169402, NM(225), SITE(110998), t169403, uint32_t(4)); }); });
for (Walk t169404(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_74002 / num(get(d_73994, NM(736), SITE(110999))))), Value(1.0)}), listed({Value((1.0 - (e_74002 / num(get(d_73994, NM(736), SITE(111000)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t169404.next();) { const Value t169405 = listOf(t169404.now()); Value u_74006 = element(t169405, 0.0); Value v_74007 = element(t169405, 1.0);
(void)({ const Value t169406 = g_74004; ({ const Value t169407[] = {u_74006, glue({TX(4726), v_74007, TX(74)})}; invoke(t169406, NM(226), SITE(111001), t169407, uint32_t(2)); }); });
}
(void)({ const Value t169408 = g_74004; set(c2_73995, NM(49), t169408, SITE(111002)); t169408; });
(void)({ const Value t169409 = c2_73995; ({ const Value t169410[] = {Value(0.0), Value(0.0), get(d_73994, NM(736), SITE(111003)), get(d_73994, NM(176), SITE(111004))}; invoke(t169409, NM(235), SITE(111005), t169410, uint32_t(4)); }); });
bool up6_74005 = !equal(get(d_73994, NM(9), SITE(111006)), TX(2003));
(void)(g_74004 = ({ const Value t169411 = c2_73995; ({ const Value t169412[] = {Value(0.0), (up6_74005 ? Value(0.0) : get(d_73994, NM(176), SITE(111007))), Value(0.0), (up6_74005 ? get(d_73994, NM(176), SITE(111008)) : Value(0.0))}; invoke(t169411, NM(225), SITE(111009), t169412, uint32_t(4)); }); }));
for (Walk t169413(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_74003 / num(get(d_73994, NM(176), SITE(111010))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t169413.next();) { const Value t169414 = listOf(t169413.now()); Value u_74008 = element(t169414, 0.0); Value v_74009 = element(t169414, 1.0);
(void)({ const Value t169415 = g_74004; ({ const Value t169416[] = {u_74008, glue({TX(4726), v_74009, TX(74)})}; invoke(t169415, NM(226), SITE(111011), t169416, uint32_t(2)); }); });
}
(void)({ const Value t169417 = g_74004; set(c2_73995, NM(49), t169417, SITE(111012)); t169417; });
(void)({ const Value t169418 = c2_73995; ({ const Value t169419[] = {Value(0.0), Value(0.0), get(d_73994, NM(736), SITE(111013)), get(d_73994, NM(176), SITE(111014))}; invoke(t169418, NM(235), SITE(111015), t169419, uint32_t(4)); }); });
}
}
(void)({ const Value t169420 = gl_73997; ({ const Value t169421[] = {get(self, NM(93), SITE(111016)), get(c2_73995, NM(1461), SITE(111017)), get(d_73994, NM(0), SITE(111018)), get(d_73994, NM(33), SITE(111019)), Value(false)}; invoke(t169420, NM(134), SITE(111020), t169421, uint32_t(5)); }); });
return undefined;
}
// chute 98888
Value w12336(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_5889;
}
// hold 99164
Value w12351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_74334 = c[0]; Value t_74335 = c[1]; Value pos_74336 = c[2]; 
double w_74337 = (0.5 + (0.5 * std::sin((num(t_74335) * 5.2)))); Value g_74338 = ({ const Value t169888[] = {Value(((-num(pos_74336)) / 1.5))}; call(G.clamp9_3029, undefined, t169888, uint32_t(1)); });
return (equal(what_74334, TX(1332)) ? made(SHAPE(1819), {listed({Value(0.25), ({ const Value t169889[] = {Value((-0.13)), Value((-0.02)), Value(w_74337)}; call(G.mix5_3030, undefined, t169889, uint32_t(3)); })}), listed({({ const Value t169890[] = {Value(0.24), Value(0.13), Value(w_74337)}; call(G.mix5_3030, undefined, t169890, uint32_t(3)); }), ({ const Value t169891[] = {Value(0.12), Value(0.36), Value(w_74337)}; call(G.mix5_3030, undefined, t169891, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_74337))}) : (equal(what_74334, TX(659)) ? made(SHAPE(1819), {listed({({ const Value t169892[] = {Value(0.17), Value(0.31), g_74338}; call(G.mix5_3030, undefined, t169892, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t169893[] = {Value(0.07), Value(0.44), g_74338}; call(G.mix5_3030, undefined, t169893, uint32_t(3)); }), ({ const Value t169894[] = {Value(0.02), Value(0.1), g_74338}; call(G.mix5_3030, undefined, t169894, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_74334, TX(2277)) ? made(SHAPE(1819), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_74334, TX(643)) ? made(SHAPE(1819), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t169895[] = {Value((-0.02)), Value(0.13), Value(w_74337)}; call(G.mix5_3030, undefined, t169895, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1819), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// stalls2 100008
Value w12383(const Call& c) { (void)c;     Value w_74493 = c[0]; Value X_74494 = c[1]; 
Value R3_74495 = ({ const Value t170315 = get(({ const Value t170313 = w_74493; ({ const Value t170314[] = {X_74494}; invoke(t170313, NM(64), SITE(111597), t170314, uint32_t(1)); }); }), NM(65), SITE(111598)); truthy(t170315) ? t170315 : Value(object()); });
return Value((equal(get(get(w_74493, NM(62), SITE(111603)), NM(1), SITE(111604)), TX(57)) ? (truthy(get(R3_74495, NM(1512), SITE(111599))) ? 5.6 : 0.0) : ((equal(get(get(w_74493, NM(62), SITE(111600)), NM(1), SITE(111601)), TX(58)) && !equal(get(R3_74495, NM(351), SITE(111602)), TX(16))) ? 7.3 : 0.0)));
}
// a2 100138
double f12399(Value q2_74551, Value l_74548, Value X_74545, Value H5_74549) { 
return ({ Value t170500 = ({ const Value t170497 = l_74548; ({ const Value t170498[] = {X_74545, q2_74551}; invoke(t170497, NM(6), SITE(111783), t170498, uint32_t(2)); }); }); Jmin(num(t170500), num(({ Value t170499 = add(H5_74549, Value(5.0)); add(t170499, Value(((num(q2_74551) - 45.0) * 1.05))); }))); });
}
// water 100201
Value w12411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74602 = c[0]; Value z_74603 = c[1]; Value h4_74604 = c[2]; 
Value w_74605 = get(self, NM(32), SITE(111824)); Value l_74606 = get(self, NM(62), SITE(111825)); const Value t170571 = listOf(({ const Value t170569 = w_74605; ({ const Value t170570[] = {X_74602}; invoke(t170569, NM(373), SITE(111826), t170570, uint32_t(1)); }); })); Value a2_74607 = element(t170571, 0.0); Value b_74608 = element(t170571, 1.0); Value t_74609 = element(t170571, 2.0); Value A3_74610 = element(get(l_74606, NM(344), SITE(111827)), a2_74607); Value B8_74611 = element(get(l_74606, NM(344), SITE(111828)), b_74608); Value rv_74612 = ({ const Value t170572 = get(A3_74610, NM(394), SITE(111829)); truthy(t170572) ? t170572 : get(B8_74611, NM(394), SITE(111830)); });
if (truthy(({ const Value t170573 = rv_74612; !truthy(t170573) ? t170573 : Value(less(h4_74604, get(rv_74612, NM(395), SITE(111831)), 0)); }))) {
return get(rv_74612, NM(395), SITE(111832));
}
if ((less(({ double t170574 = (truthy(get(A3_74610, NM(434), SITE(111833))) ? (1.0 - num(t_74609)) : 0.0); add(Value(t170574), (truthy(get(B8_74611, NM(434), SITE(111834))) ? t_74609 : Value(0.0))); }), Value(0.4), 1) && less(h4_74604, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t170580 = less(z_74603, Value(45.0), 1); !t170580 ? Value(t170580) : ({ Value t170576; t170576 = ({ const Value t170577 = get(l_74606, NM(302), SITE(111835)); const Value t170578 = get(t170577, NM(463), SITE(111836)); if (t170578.none()) goto L170575; ({ const Value t170579[] = {X_74602, z_74603}; call(t170578, t170577, t170579, uint32_t(2)); }); }); L170575: t170576; }); }))) {
return h4_74604;
}
return null;
}
// cut3 100311
Value f12436(Value q3_74771, Value r_74772, Value p_74773, double u_74762, double w0_74761, Value at11_74688, Value side7_74722, Value oy_74672) { Globals& G = *now_; 
Value h4_74774 = ({ const Value t170980[] = {get(q3_74771, NM(155), SITE(112212)), get(r_74772, NM(155), SITE(112213)), Value(u_74762)}; call(G.mix_26, undefined, t170980, uint32_t(3)); });
return ({ Obj* t170981 = object(4); copyInto(t170981, q3_74771); t170981->put(NM(755), Value(w0_74761)); t170981->put(NM(155), h4_74774); t170981->put(NM(571), f12429(p_74773, Value((num(side7_74722) * num(add((less(side7_74722, Value(0.0), 0) ? get(p_74773, NM(1628), SITE(112214)) : get(p_74773, NM(1655), SITE(112215))), Value(w0_74761))))), h4_74774, oy_74672)); Value{t170981}; });
}
// m3 100462
Value f12472(Value q2_74910, Value e_74908) { Globals& G = *now_; 
return add(add(Value((((-({ double t171338 = ({ double t171337 = G.LANE_32; (t171337 * num(get(get(q2_74910, NM(524), SITE(112495)), NM(86), SITE(112496)))); }); (t171338 + (num(get(get(q2_74910, NM(524), SITE(112497)), NM(1128), SITE(112498))) / 2.0)); })) + 1.85) - 0.0)), e_74908), Value(0.0));
}
// arch3 100476
Value f12474(Value q2_74920, double hi_74915) { 
return listed({listed({Value(((-num(get(q2_74920, NM(1628), SITE(112501)))) - 1.0)), Value(0.0)}), listed({Value(((-num(get(q2_74920, NM(1628), SITE(112502)))) - 1.2)), Value(3.0)}), listed({Value((((-num(get(q2_74920, NM(1628), SITE(112503)))) * 0.72) - 0.5)), Value(4.7)}), listed({Value((num(({ double t171339 = (-num(get(q2_74920, NM(1628), SITE(112504)))); add(Value(t171339), get(q2_74920, NM(1655), SITE(112505))); })) / 2.0)), Value((hi_74915 + 0.4))}), listed({Value(((num(get(q2_74920, NM(1655), SITE(112506))) * 0.72) + 0.5)), Value(4.7)}), listed({add(get(q2_74920, NM(1655), SITE(112507)), Value(1.2)), Value(3.0)}), listed({add(get(q2_74920, NM(1655), SITE(112508)), Value(1.0)), Value(0.0)})});
}
// W6 100495
Value f12477(double a2_74942, Value b_74943, double y02_74944, double y12_74945, Value c3_74946, Value col_74936, Value L2_74876, Value R02_74888, Value p_74933) { if (missing(c3_74946)) c3_74946 = col_74936; 
return ({ const Value t171341 = L2_74876; ({ const Value t171342[] = {({ const Value t171343[] = {p_74933, Value(a2_74942), Value(y02_74944)}; call(R02_74888, undefined, t171343, uint32_t(3)); }), ({ const Value t171344[] = {p_74933, b_74943, Value(y02_74944)}; call(R02_74888, undefined, t171344, uint32_t(3)); }), ({ const Value t171345[] = {p_74933, b_74943, Value(y12_74945)}; call(R02_74888, undefined, t171345, uint32_t(3)); }), ({ const Value t171346[] = {p_74933, Value(a2_74942), Value(y12_74945)}; call(R02_74888, undefined, t171346, uint32_t(3)); }), c3_74946}; invoke(t171341, NM(1588), SITE(112513), t171342, uint32_t(5)); }); });
}
// function 100679
Value w12506(const Call& c) { (void)c;   const Value X_75114 = c.fn->held_()[0]; const Value z_75104 = c.fn->held_()[1];  Value q3_75138 = c[0]; 
return Value(((less(X_75114, Value((num(get(q3_75138, NM(81), SITE(112742))) - 6.0)), 1) && less(X_75114, add(get(q3_75138, NM(82), SITE(112743)), Value(6.0)), 0)) && less(z_75104, Value(300.0), 0)));
}
// function 100712
Value w12515(const Call& c) { (void)c;   const double X_75177 = num(c.fn->held_()[0]);  Value q2_75178 = c[0]; 
return Value((less(Value(X_75177), get(q2_75178, NM(81), SITE(112899)), 1) && less(Value(X_75177), get(q2_75178, NM(82), SITE(112900)), 0)));
}
// g 101674
Value w12637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75896 = c[0]; Value y02_75897 = c[1]; Value y12_75898 = c[2]; Value stops2_75899 = c[3]; 
(void)({ const Value t173320 = self; ({ const Value t173321[] = {element(({ const Value t173322[] = {d_75896}; call(G.path3_3142, undefined, t173322, uint32_t(1)); }), 0.0), ({ const Value t173323 = get(self, NM(99), SITE(114616)); ({ const Value t173324[] = {Value(0.0), y02_75897, Value(0.0), y12_75898}; invoke(t173323, NM(225), SITE(114617), t173324, uint32_t(4)); }); }), stops2_75899}; invoke(t173320, NM(2997), SITE(114618), t173321, uint32_t(3)); }); });
return undefined;
}
// turnOf2 102712
Value w12663(const Call& c) { (void)c;     Value a2_75993 = c[0]; Value t173486 = c[1]; if (t173486.undef()) t173486 = Value(0.0); Value pitch_75994 = t173486; Value t173487 = c[2]; if (t173487.undef()) t173487 = Value(0.0); Value roll4_75995 = t173487; 
double ca_75996 = std::cos(num(a2_75993)); double sa_75997 = std::sin(num(a2_75993)); double cp_75998 = std::cos(num(pitch_75994)); double sp_75999 = std::sin(num(pitch_75994)); double cr_76000 = std::cos(num(roll4_75995)); double sr_76001 = std::sin(num(roll4_75995));
Value f3_76002 = listed({Value((sa_75997 * cp_75998)), Value(sp_75999), Value(((-ca_75996) * cp_75998))}); Value x02_76003 = listed({Value(ca_75996), Value(0.0), Value(sa_75997)}); Value y02_76004 = listed({Value(((-sa_75997) * sp_75999)), Value(cp_75998), Value((ca_75996 * sp_75999))}); Value x_76005 = ({ const Value t173488 = x02_76003; ({ const Value t173489[] = {Value(function(w12664, "", 2, {Value(cr_76000), y02_76004, Value(sr_76001)}, 2))}; invoke(t173488, NM(41), SITE(114706), t173489, uint32_t(1)); }); }); Value y_76006 = ({ const Value t173490 = y02_76004; ({ const Value t173491[] = {Value(function(w12665, "", 2, {Value(cr_76000), x02_76003, Value(sr_76001)}, 2))}; invoke(t173490, NM(41), SITE(114707), t173491, uint32_t(1)); }); });
return ({ const Value t173492[] = {({ Arr* t173493 = array(12); spread(t173493, x_76005); t173493->push(Value(0.0)); spread(t173493, y_76006); t173493->push(Value(0.0)); t173493->push(Value((-num(element(f3_76002, 0.0))))); t173493->push(Value((-num(element(f3_76002, 1.0))))); t173493->push(Value((-num(element(f3_76002, 2.0))))); t173493->push(Value(0.0)); t173493->push(Value(0.0)); t173493->push(Value(0.0)); t173493->push(Value(0.0)); t173493->push(Value(1.0)); Value{t173493}; })}; construct(global(NM(485), SITE(114708)), t173492, uint32_t(1)); });
}
// back 103196
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76150 = c[0]; 
(void)({ const Value t173863 = P14_76150; ({ const Value t173864[] = {TX(8043), Value(0.5), TX(2299), Value(0.7)}; invoke(t173863, NM(156), SITE(114811), t173864, uint32_t(4)); }); });
(void)({ const Value t173865[] = {P14_76150, TX(8044)}; call(G.line5_3185, undefined, t173865, uint32_t(2)); });
(void)({ const Value t173866 = P14_76150; ({ const Value t173867[] = {({ const Value t173868[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_3164, undefined, t173868, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173866, NM(154), SITE(114812), t173867, uint32_t(3)); }); });
(void)({ const Value t173869 = P14_76150; ({ const Value t173870[] = {({ const Value t173871[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3162, undefined, t173871, uint32_t(4)); }), TX(2304), Value(0.6)}; invoke(t173869, NM(154), SITE(114813), t173870, uint32_t(3)); }); });
(void)({ const Value t173872[] = {P14_76150, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8045), Value(false), Value(2.4)}; call(G.lam_5900, undefined, t173872, uint32_t(5)); });
(void)({ const Value t173873 = P14_76150; ({ const Value t173874[] = {TX(1405), ({ const Value t173875[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3162, undefined, t173875, uint32_t(5)); })}; invoke(t173873, NM(217), SITE(114814), t173874, uint32_t(2)); }); });
(void)({ const Value t173876 = P14_76150; ({ const Value t173877[] = {({ const Value t173878[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3162, undefined, t173878, uint32_t(5)); }), TX(8035)}; invoke(t173876, NM(169), SITE(114815), t173877, uint32_t(2)); }); });
return undefined;
}
// nose 103642
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76246 = c[0]; 
(void)({ const Value t174292 = P14_76246; ({ const Value t174293[] = {({ const Value t174294[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174294, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174292, NM(192), SITE(114941), t174293, uint32_t(4)); }); });
(void)({ const Value t174295[] = {P14_76246, TX(8084), TX(8085)}; call(G.line5_3185, undefined, t174295, uint32_t(3)); });
(void)({ Value t174296 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4056(P14_76246, t174296, TX(35), made(SHAPE(1865), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174297[] = {P14_76246, Value(92.0)}; call(G.vanface_3215, undefined, t174297, uint32_t(2)); });
Value d_76247 = ({ const Value t174298[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174298, uint32_t(7)); });
(void)({ const Value t174299[] = {P14_76246, d_76247, Value(74.0), Value(97.0)}; call(G.hole2_3187, undefined, t174299, uint32_t(4)); });
(void)({ const Value t174300[] = {P14_76246, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174300, uint32_t(9)); });
(void)({ const Value t174301[] = {P14_76246, Value(36.0), Value(70.0), TX(2304), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5903, undefined, t174301, uint32_t(7)); });
(void)({ const Value t174302[] = {P14_76246, ({ const Value t174303[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174303, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3187, undefined, t174302, uint32_t(4)); });
(void)({ const Value t174304 = P14_76246; ({ const Value t174305[] = {({ const Value t174306[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174306, uint32_t(4)); }), TX(1408)}; invoke(t174304, NM(169), SITE(114942), t174305, uint32_t(2)); }); });
(void)({ const Value t174307[] = {P14_76246, Value(59.0), TX(1685)}; call(G.plate3_5904, undefined, t174307, uint32_t(3)); });
return undefined;
}
// back 105001
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76472 = c[0]; 
(void)f4059(P14_76472, 121.0, 122.0, 392.0, made(SHAPE(1868), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t175841[] = {P14_76472, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3240, undefined, t175841, uint32_t(4)); });
(void)f4060(P14_76472, 118.0, undefined);
(void)({ const Value t175842[] = {P14_76472, Value(128.0)}; call(G.sheets_3239, undefined, t175842, uint32_t(2)); });
(void)({ const Value t175843[] = {P14_76472, Value(118.0), Value(393.4)}; call(G.tops_3241, undefined, t175843, uint32_t(3)); });
return undefined;
}
// stacks 105753
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76607 = c[0]; Value x_76608 = c[1]; Value y02_76609 = c[2]; Value y12_76610 = c[3]; 
Value d_76611 = ({ const Value t176547[] = {Value((num(x_76608) - 6.4)), y02_76609, add(x_76608, Value(6.4)), y12_76610, Value(2.0)}; call(G.bx_3162, undefined, t176547, uint32_t(5)); });
(void)({ const Value t176548 = P14_76607; ({ const Value t176549[] = {d_76611, TX(1407)}; invoke(t176548, NM(169), SITE(115582), t176549, uint32_t(2)); }); });
(void)({ const Value t176550 = P14_76607; ({ const Value t176551[] = {({ const Value t176552[] = {Value((num(x_76608) - 6.4)), y02_76609, Value((num(x_76608) - 2.6)), y12_76610, Value(1.0)}; call(G.bx_3162, undefined, t176552, uint32_t(5)); }), TX(1408), Value(0.4)}; invoke(t176550, NM(169), SITE(115583), t176551, uint32_t(3)); }); });
(void)({ const Value t176553 = P14_76607; ({ const Value t176554[] = {({ const Value t176555[] = {add(x_76608, Value(3.4)), y02_76609, add(x_76608, Value(6.4)), y12_76610, Value(1.0)}; call(G.bx_3162, undefined, t176555, uint32_t(5)); }), TX(1408), Value(0.3)}; invoke(t176553, NM(169), SITE(115584), t176554, uint32_t(3)); }); });
(void)({ const Value t176556 = P14_76607; ({ const Value t176557[] = {d_76611, Value(0.5), TX(1408), Value(0.7)}; invoke(t176556, NM(1709), SITE(115585), t176557, uint32_t(4)); }); });
{ Value y_76612 = add(y02_76609, Value(30.0));
for (; ({ Value t176559 = y_76612; less(t176559, add(y02_76609, Value(90.0)), 0); }); (void)(y_76612 = add(y_76612, Value(9.0)))) {
(void)({ const Value t176560 = P14_76607; ({ const Value t176561[] = {glue({TX(2295), Value((num(x_76608) - 4.6)), TX(25), y_76612, TX(2296), add(x_76608, Value(4.6)), TX(25), y_76612}), Value(2.2), TX(1408), Value(0.55)}; invoke(t176560, NM(1709), SITE(115586), t176561, uint32_t(4)); }); });
} }
return undefined;
}
// rear 106632
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76788 = c[0]; 
(void)({ const Value t177649[] = {P14_76788, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3272, undefined, t177649, uint32_t(4)); });
(void)({ const Value t177650[] = {P14_76788, Value(31.4), Value(113.0)}; call(G.mirrorglass_3273, undefined, t177650, uint32_t(3)); });
(void)({ const Value t177651[] = {P14_76788, Value(22.0), Value(12.0)}; call(G.tyre_3263, undefined, t177651, uint32_t(3)); });
Value sk_76789 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t177652[] = {P14_76788, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_76789, Value(7.4), sk_76789}; call(G.arm_3267, undefined, t177652, uint32_t(7)); });
(void)({ const Value t177653[] = {P14_76788, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3265, Value(13.0)}; call(G.leg_3266, undefined, t177653, uint32_t(6)); });
(void)({ const Value t177654[] = {P14_76788, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2349)}; call(G.trunk2_3268, undefined, t177654, uint32_t(6)); });
(void)({ const Value t177655 = P14_76788; ({ const Value t177656[] = {TX(8284), Value(10.4), TX(2349), Value(1.0)}; invoke(t177655, NM(1709), SITE(115948), t177656, uint32_t(4)); }); });
(void)({ const Value t177657 = P14_76788; ({ const Value t177658[] = {({ const Value t177659[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3163, undefined, t177659, uint32_t(3)); }), TX(2317)}; invoke(t177657, NM(154), SITE(115949), t177658, uint32_t(2)); }); });
(void)({ const Value t177660 = P14_76788; ({ const Value t177661[] = {({ const Value t177662[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3163, undefined, t177662, uint32_t(3)); }), TX(1408)}; invoke(t177660, NM(154), SITE(115950), t177661, uint32_t(2)); }); });
Value b_76790 = ({ const Value t177663[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3161, undefined, t177663, uint32_t(6)); });
(void)({ const Value t177664 = P14_76788; ({ const Value t177665[] = {b_76790, TX(1430)}; invoke(t177664, NM(154), SITE(115951), t177665, uint32_t(2)); }); });
(void)({ const Value t177666 = P14_76788; ({ const Value t177667[] = {b_76790, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177666, NM(192), SITE(115952), t177667, uint32_t(4)); }); });
(void)({ const Value t177668 = P14_76788; ({ const Value t177669[] = {b_76790, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.25), G.SH_3170, Value(0.0)}), listed({Value(0.75), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.3)})})}; invoke(t177668, NM(1708), SITE(115953), t177669, uint32_t(4)); }); });
(void)({ const Value t177670 = P14_76788; ({ const Value t177671[] = {b_76790, Value(0.6), TX(2299), Value(0.7)}; invoke(t177670, NM(156), SITE(115954), t177671, uint32_t(4)); }); });
(void)({ const Value t177672 = P14_76788; ({ const Value t177673[] = {({ const Value t177674[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3161, undefined, t177674, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t177672, NM(154), SITE(115955), t177673, uint32_t(2)); }); });
(void)({ const Value t177675 = P14_76788; ({ const Value t177676[] = {TX(8285), Value(1.8), TX(1407), Value(1.0)}; invoke(t177675, NM(1709), SITE(115956), t177676, uint32_t(4)); }); });
(void)({ const Value t177677 = P14_76788; ({ const Value t177678[] = {TX(1405), ({ const Value t177679[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3161, undefined, t177679, uint32_t(4)); })}; invoke(t177677, NM(217), SITE(115957), t177678, uint32_t(2)); }); });
(void)({ const Value t177680 = P14_76788; ({ const Value t177681[] = {TX(1711), ({ const Value t177682[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3163, undefined, t177682, uint32_t(4)); })}; invoke(t177680, NM(217), SITE(115958), t177681, uint32_t(2)); }); });
(void)({ const Value t177683 = P14_76788; ({ const Value t177684[] = {({ const Value t177685[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3161, undefined, t177685, uint32_t(4)); }), TX(2304)}; invoke(t177683, NM(154), SITE(115959), t177684, uint32_t(2)); }); });
(void)({ const Value t177686 = P14_76788; ({ const Value t177687[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t177686, NM(542), SITE(115960), t177687, uint32_t(4)); }); });
(void)({ const Value t177688[] = {P14_76788, Value(145.0), Value(0.0), sk_76789, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3270, undefined, t177688, uint32_t(5)); });
return undefined;
}
// function 107537
Value w13034(const Call& c) { (void)c;   const Value P14_76959 = c.fn->held_()[0];   
return f4074(P14_76959, 138.0, 150.0, 80.0);
}
// draw 107936
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77057 = c[0]; 
(void)({ const Value t179246 = P14_77057; ({ const Value t179247[] = {({ const Value t179248[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3294, undefined, t179248, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t179246, NM(156), SITE(116457), t179247, uint32_t(4)); }); });
(void)({ const Value t179249 = P14_77057; ({ const Value t179250[] = {({ const Value t179251[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3294, undefined, t179251, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t179249, NM(156), SITE(116458), t179250, uint32_t(4)); }); });
(void)({ const Value t179252 = P14_77057; ({ const Value t179253[] = {({ const Value t179254[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3294, undefined, t179254, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t179252, NM(156), SITE(116459), t179253, uint32_t(4)); }); });
(void)({ const Value t179255 = P14_77057; ({ const Value t179256[] = {({ const Value t179257[] = {TX(8446)}; call(G.s_3291, undefined, t179257, uint32_t(1)); }), TX(2304)}; invoke(t179255, NM(169), SITE(116460), t179256, uint32_t(2)); }); });
(void)({ const Value t179258 = P14_77057; ({ const Value t179259[] = {({ const Value t179260[] = {TX(8447)}; call(G.s_3291, undefined, t179260, uint32_t(1)); }), TX(2336)}; invoke(t179258, NM(169), SITE(116461), t179259, uint32_t(2)); }); });
(void)({ const Value t179261 = P14_77057; ({ const Value t179262[] = {({ const Value t179263[] = {TX(8448)}; call(G.s_3291, undefined, t179263, uint32_t(1)); }), TX(1408)}; invoke(t179261, NM(169), SITE(116462), t179262, uint32_t(2)); }); });
(void)({ const Value t179264 = P14_77057; ({ const Value t179265[] = {({ const Value t179266[] = {TX(8449)}; call(G.s_3291, undefined, t179266, uint32_t(1)); }), TX(2336)}; invoke(t179264, NM(154), SITE(116463), t179265, uint32_t(2)); }); });
(void)({ const Value t179267 = P14_77057; ({ const Value t179268[] = {({ const Value t179269[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179269, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t179267, NM(154), SITE(116464), t179268, uint32_t(2)); }); });
(void)({ const Value t179270 = P14_77057; ({ const Value t179271[] = {({ const Value t179272[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179272, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t179270, NM(156), SITE(116465), t179271, uint32_t(4)); }); });
(void)({ const Value t179273 = P14_77057; ({ const Value t179274[] = {({ const Value t179275[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3294, undefined, t179275, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.95)}; invoke(t179273, NM(156), SITE(116466), t179274, uint32_t(4)); }); });
(void)({ const Value t179276 = P14_77057; ({ const Value t179277[] = {({ const Value t179278[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3294, undefined, t179278, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t179276, NM(192), SITE(116467), t179277, uint32_t(4)); }); });
return undefined;
}
// draw 108110
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77091 = c[0]; 
Value R3_77092 = ({ const Value t179621[] = {TX(8532)}; call(G.m_3292, undefined, t179621, uint32_t(1)); });
(void)({ const Value t179622 = P14_77091; ({ const Value t179623[] = {R3_77092, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t179622, NM(156), SITE(116582), t179623, uint32_t(4)); }); });
(void)({ const Value t179624 = P14_77091; ({ const Value t179625[] = {R3_77092, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t179624, NM(156), SITE(116583), t179625, uint32_t(4)); }); });
(void)({ const Value t179626 = P14_77091; ({ const Value t179627[] = {({ const Value t179628[] = {TX(8533)}; call(G.s_3291, undefined, t179628, uint32_t(1)); }), Value(3.5), TX(2304), Value(1.0)}; invoke(t179626, NM(156), SITE(116584), t179627, uint32_t(4)); }); });
(void)({ const Value t179629 = P14_77091; ({ const Value t179630[] = {({ const Value t179631[] = {TX(8534)}; call(G.s_3291, undefined, t179631, uint32_t(1)); }), TX(1408)}; invoke(t179629, NM(154), SITE(116585), t179630, uint32_t(2)); }); });
{ double i_77094 = (-2.0);
for (; (i_77094 < 3.0); (i_77094 = (i_77094 + 1.0))) {
(void)({ const Value t179633 = P14_77091; ({ const Value t179634[] = {({ const Value t179635[] = {Value((i_77094 * 2.6)), Value((20.6 - (std::fabs(i_77094) * 0.2))), Value(0.5)}; call(G.ring3_3294, undefined, t179635, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t179633, NM(154), SITE(116586), t179634, uint32_t(3)); }); });
} }
(void)({ const Value t179636 = P14_77091; ({ const Value t179637[] = {({ const Value t179638[] = {TX(8535)}; call(G.s_3291, undefined, t179638, uint32_t(1)); }), TX(2304)}; invoke(t179636, NM(169), SITE(116587), t179637, uint32_t(2)); }); });
(void)({ const Value t179639 = P14_77091; ({ const Value t179640[] = {({ const Value t179641[] = {TX(8536)}; call(G.s_3291, undefined, t179641, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t179639, NM(154), SITE(116588), t179640, uint32_t(2)); }); });
(void)({ const Value t179642 = P14_77091; ({ const Value t179643[] = {TX(8537), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t179642, NM(156), SITE(116589), t179643, uint32_t(4)); }); });
Value H5_77093 = ({ const Value t179644[] = {TX(8538)}; call(G.m_3292, undefined, t179644, uint32_t(1)); });
(void)({ const Value t179645 = P14_77091; ({ const Value t179646[] = {H5_77093, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t179645, NM(154), SITE(116590), t179646, uint32_t(2)); }); });
(void)({ const Value t179647 = P14_77091; ({ const Value t179648[] = {H5_77093, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t179647, NM(192), SITE(116591), t179648, uint32_t(4)); }); });
(void)({ const Value t179649 = P14_77091; ({ const Value t179650[] = {H5_77093, Value(0.35), TX(1408), Value(0.8)}; invoke(t179649, NM(156), SITE(116592), t179650, uint32_t(4)); }); });
(void)({ const Value t179651 = P14_77091; ({ const Value t179652[] = {({ const Value t179653[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3294, undefined, t179653, uint32_t(3)); }), TX(1408)}; invoke(t179651, NM(154), SITE(116593), t179652, uint32_t(2)); }); });
(void)({ const Value t179654 = P14_77091; ({ const Value t179655[] = {({ const Value t179656[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3294, undefined, t179656, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t179654, NM(154), SITE(116594), t179655, uint32_t(3)); }); });
(void)({ const Value t179657 = P14_77091; ({ const Value t179658[] = {({ const Value t179659[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179659, uint32_t(3)); }), TX(22)}; invoke(t179657, NM(154), SITE(116595), t179658, uint32_t(2)); }); });
(void)({ const Value t179660 = P14_77091; ({ const Value t179661[] = {({ const Value t179662[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179662, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t179660, NM(156), SITE(116596), t179661, uint32_t(4)); }); });
(void)({ const Value t179663 = P14_77091; ({ const Value t179664[] = {({ const Value t179665[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3294, undefined, t179665, uint32_t(3)); }), TX(1408)}; invoke(t179663, NM(154), SITE(116597), t179664, uint32_t(2)); }); });
(void)({ const Value t179666 = P14_77091; ({ const Value t179667[] = {({ const Value t179668[] = {TX(8539)}; call(G.s_3291, undefined, t179668, uint32_t(1)); }), TX(22)}; invoke(t179666, NM(154), SITE(116598), t179667, uint32_t(2)); }); });
(void)({ const Value t179669 = P14_77091; ({ const Value t179670[] = {({ const Value t179671[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box4_3295, undefined, t179671, uint32_t(5)); }), TX(1408)}; invoke(t179669, NM(169), SITE(116599), t179670, uint32_t(2)); }); });
(void)({ const Value t179672 = P14_77091; ({ const Value t179673[] = {({ const Value t179674[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3294, undefined, t179674, uint32_t(3)); }), TX(2318)}; invoke(t179672, NM(154), SITE(116600), t179673, uint32_t(2)); }); });
return undefined;
}
// function 108688
Value w13097(const Call& c) { (void)c;   const Value k_77233 = c.fn->held_()[0];  Value t_77235 = c[0]; 
const Value t180974 = listOf(({ const Value t180972 = ({ const Value t180970 = t_77235; ({ const Value t180971[] = {TX(25)}; invoke(t180970, NM(45), SITE(117035), t180971, uint32_t(1)); }); }); ({ const Value t180973[] = {global(NM(1012), SITE(117036))}; invoke(t180972, NM(41), SITE(117037), t180973, uint32_t(1)); }); })); Value a2_77236 = element(t180974, 0.0); Value b_77237 = element(t180974, 1.0);
return glue({Value((num(a2_77236) * num(k_77233))), TX(25), b_77237});
}
// q2 109157
Value f13111(double r_77340, double w_77341, double c2_77336, double t_77337) { Globals& G = *now_; 
return glue({({ const Value t181876[] = {Value(((c2_77336 * r_77340) - (t_77337 * w_77341)))}; call(G.n2_3289, undefined, t181876, uint32_t(1)); }), TX(25), ({ const Value t181877[] = {Value(((t_77337 * r_77340) + (c2_77336 * w_77341)))}; call(G.n2_3289, undefined, t181877, uint32_t(1)); }), TX(1380)});
}
// m3 110032
Value f13163(Value q2_77685, Value s2_77678) { 
return ({ const Value t183573 = ({ const Value t183571 = q2_77685; ({ const Value t183572[] = {Value(function(w13164, "", 1, {s2_77678}, 2))}; invoke(t183571, NM(41), SITE(117938), t183572, uint32_t(1)); }); }); ({ const Value t183574[] = {TX(183)}; invoke(t183573, NM(42), SITE(117939), t183574, uint32_t(1)); }); });
}
// rear 111213
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77926 = c[0]; 
(void)({ const Value t186033 = P14_77926; ({ const Value t186034[] = {({ const Value t186035[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t186035, uint32_t(4)); }), TX(1408)}; invoke(t186033, NM(154), SITE(118762), t186034, uint32_t(2)); }); });
(void)({ const Value t186036 = P14_77926; ({ const Value t186037[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t186036, NM(513), SITE(118763), t186037, uint32_t(3)); }); });
(void)({ const Value t186038 = P14_77926; ({ const Value t186039[] = {({ const Value t186040[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t186040, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t186038, NM(192), SITE(118764), t186039, uint32_t(4)); }); });
(void)({ const Value t186041 = P14_77926; ({ const Value t186042[] = {({ const Value t186043[] = {G.E60r_3359}; call(G.half2_3316, undefined, t186043, uint32_t(1)); })}; invoke(t186041, NM(154), SITE(118765), t186042, uint32_t(1)); }); });
(void)({ const Value t186044 = P14_77926; ({ const Value t186045[] = {({ const Value t186046[] = {G.E60r_3359}; call(G.half2_3316, undefined, t186046, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t186044, NM(192), SITE(118766), t186045, uint32_t(4)); }); });
(void)({ const Value t186047[] = {P14_77926, get(get(P14_77926, NM(80), SITE(118767)), NM(1025), SITE(118768)), Value(function(w13208, "", 0, {P14_77926}, 2))}; call(G.dress5_3326, undefined, t186047, uint32_t(3)); });
(void)({ const Value t186048 = P14_77926; ({ const Value t186049[] = {({ const Value t186050[] = {TX(9757)}; call(G.half2_3316, undefined, t186050, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t186048, NM(192), SITE(118769), t186049, uint32_t(4)); }); });
(void)({ const Value t186051 = P14_77926; ({ const Value t186052[] = {({ const Value t186053[] = {TX(9758)}; call(G.arch_3317, undefined, t186053, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t186051, NM(156), SITE(118770), t186052, uint32_t(4)); }); });
(void)({ const Value t186054 = P14_77926; ({ const Value t186055[] = {({ const Value t186056[] = {TX(9759)}; call(G.half2_3316, undefined, t186056, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t186054, NM(154), SITE(118771), t186055, uint32_t(3)); }); });
(void)({ const Value t186057 = P14_77926; ({ const Value t186058[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t186057, NM(542), SITE(118772), t186058, uint32_t(4)); }); });
(void)({ const Value t186059 = P14_77926; ({ const Value t186060[] = {({ const Value t186061[] = {TX(9760)}; call(G.shut_3318, undefined, t186061, uint32_t(1)); }), TX(1408)}; invoke(t186059, NM(154), SITE(118773), t186060, uint32_t(2)); }); });
(void)({ const Value t186062 = P14_77926; ({ const Value t186063[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t186062, NM(709), SITE(118774), t186063, uint32_t(5)); }); });
(void)({ const Value t186064 = P14_77926; ({ const Value t186065[] = {({ const Value t186066[] = {TX(9761)}; call(G.shut_3318, undefined, t186066, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186064, NM(169), SITE(118775), t186065, uint32_t(2)); }); });
(void)({ const Value t186067 = P14_77926; ({ const Value t186068[] = {({ const Value t186069[] = {TX(9762)}; call(G.run4_3319, undefined, t186069, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186067, NM(1709), SITE(118776), t186068, uint32_t(4)); }); });
return undefined;
}
// draw 112577
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78235 = c[0]; 
Value o_78236 = ({ const Value t188599[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t188599, uint32_t(3)); });
(void)({ const Value t188600 = P14_78235; ({ const Value t188601[] = {o_78236, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t188600, NM(156), SITE(119631), t188601, uint32_t(4)); }); });
(void)({ const Value t188602 = P14_78235; ({ const Value t188603[] = {({ const Value t188604[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t188604, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t188602, NM(156), SITE(119632), t188603, uint32_t(4)); }); });
(void)({ const Value t188605 = P14_78235; ({ const Value t188606[] = {({ const Value t188607[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t188607, uint32_t(3)); }), Value(0.3), TX(22), Value(0.7)}; invoke(t188605, NM(156), SITE(119633), t188606, uint32_t(4)); }); });
(void)({ const Value t188608 = P14_78235; ({ const Value t188609[] = {TX(10213), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t188608, NM(169), SITE(119634), t188609, uint32_t(2)); }); });
(void)({ const Value t188610 = P14_78235; ({ const Value t188611[] = {TX(10214), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t188610, NM(154), SITE(119635), t188611, uint32_t(2)); }); });
Value H5_78237 = TX(10215);
(void)({ const Value t188612 = P14_78235; ({ const Value t188613[] = {H5_78237, TX(2304)}; invoke(t188612, NM(154), SITE(119636), t188613, uint32_t(2)); }); });
(void)({ const Value t188614 = P14_78235; ({ const Value t188615[] = {H5_78237, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t188614, NM(192), SITE(119637), t188615, uint32_t(4)); }); });
(void)({ const Value t188616 = P14_78235; ({ const Value t188617[] = {H5_78237, Value(0.4), TX(1408), Value(0.8)}; invoke(t188616, NM(156), SITE(119638), t188617, uint32_t(4)); }); });
(void)({ const Value t188618 = P14_78235; ({ const Value t188619[] = {({ const Value t188620[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box6_3371, undefined, t188620, uint32_t(5)); }), TX(22)}; invoke(t188618, NM(154), SITE(119639), t188619, uint32_t(2)); }); });
return undefined;
}
// bonnet 117486
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79501 = c[0]; 
Value d_79502 = ({ const Value t197093[] = {TX(11942)}; call(G.shut_3318, undefined, t197093, uint32_t(1)); });
(void)({ const Value t197094 = P14_79501; ({ const Value t197095[] = {d_79502}; invoke(t197094, NM(154), SITE(122958), t197095, uint32_t(1)); }); });
(void)({ const Value t197096 = P14_79501; ({ const Value t197097[] = {d_79502, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197096, NM(192), SITE(122959), t197097, uint32_t(4)); }); });
for (Walk t197098(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t197098.next();) { const Value t197099 = listOf(t197098.now()); Value a2_79503 = element(t197099, 0.0); Value b_79504 = element(t197099, 1.0); Value c2_79505 = element(t197099, 2.0); Value e_79506 = element(t197099, 3.0);
{
(void)({ const Value t197100 = P14_79501; ({ const Value t197101[] = {({ const Value t197102[] = {glue({a2_79503, TX(11943), b_79504, TX(11944), e_79506, TX(11945), c2_79505, TX(11946)})}; call(G.shut_3318, undefined, t197102, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197100, NM(154), SITE(122960), t197101, uint32_t(2)); }); });
(void)({ const Value t197103 = P14_79501; ({ const Value t197104[] = {glue({TX(2295), add(a2_79503, Value(2.0)), TX(11947), Value((num(b_79504) - 1.0)), TX(11948), add(a2_79503, Value(3.0)), TX(11949), Value((num(b_79504) - 2.0)), TX(11950)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197103, NM(156), SITE(122961), t197104, uint32_t(4)); }); });
}
}
(void)({ const Value t197105 = P14_79501; ({ const Value t197106[] = {({ const Value t197107[] = {TX(11951)}; call(G.run4_3319, undefined, t197107, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t197105, NM(156), SITE(122962), t197106, uint32_t(4)); }); });
(void)({ const Value t197108 = P14_79501; ({ const Value t197109[] = {({ const Value t197110[] = {Value((-36.0)), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197110, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197108, NM(154), SITE(122963), t197109, uint32_t(3)); }); });
(void)({ const Value t197111 = P14_79501; ({ const Value t197112[] = {({ const Value t197113[] = {Value(87.0), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197113, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197111, NM(154), SITE(122964), t197112, uint32_t(3)); }); });
return undefined;
}
// draw 119729
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80269 = c[0]; Value L2_80270 = c[1]; Value X_80271 = c[2]; 
(void)({ const Value t201453[] = {P14_80269, L2_80270, X_80271, made(SHAPE(1906), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3494, undefined, t201453, uint32_t(4)); });
return undefined;
}
// hex6 119846
Value w13594(const Call& c) { (void)c;     Value s2_80312 = c[0]; 
return ({ const Value t201521 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201522[] = {Value(function(w13595, "", 1, {s2_80312}, 2))}; invoke(t201521, NM(41), SITE(124302), t201522, uint32_t(1)); }); });
}
// changed 120447
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value level2_80483 = c[0]; Value r_80484 = c[1]; 
Value l_80485 = element(G.LEVELS3_3523, level2_80483);
return ({ const Value t202150 = ({ const Value t202148 = G.RULES_3520; ({ const Value t202149[] = {Value(function(w13653, "", 1, {}, 2))}; invoke(t202148, NM(41), SITE(124989), t202149, uint32_t(1)); }); }); ({ const Value t202151[] = {Value(function(w13654, "", 1, {l_80485, r_80484}, 2))}; invoke(t202150, NM(4), SITE(124990), t202151, uint32_t(1)); }); });
}
// constructor 121226
Value w13738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203368 = construct(global(NM(369), SITE(125930)), nullptr, uint32_t(0)); set(self, NM(156), t203368, SITE(125931)); t203368; });
(void)({ const Value t203369 = null; set(self, NM(6), t203369, SITE(125932)); t203369; });
(void)({ const double t203370 = 0.0; set(self, NM(94), Value(t203370), SITE(125933)); t203370; });
return self;
}
// function 121909
Value w13788(const Call& c) { (void)c;   const double day17_81382 = num(c.fn->held_()[0]);  Value v_81393 = c[0]; 
return Value((num(v_81393) * (0.62 + (0.38 * day17_81382))));
}
// door 124039
Value w14037(const Call& c) { (void)c;     Value D9_82745 = c[0]; 
(void)({ const Value t207589 = D9_82745; ({ const Value t207590[] = {TX(12754), Value(0.4), TX(1408), Value(0.7)}; invoke(t207589, NM(156), SITE(129690), t207590, uint32_t(4)); }); });
Value I2_82746 = TX(12755);
(void)({ const Value t207591 = D9_82745; ({ const Value t207592[] = {I2_82746, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t207591, NM(154), SITE(129691), t207592, uint32_t(2)); }); });
(void)({ const Value t207593 = D9_82745; ({ const Value t207594[] = {I2_82746, listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t207593, NM(192), SITE(129692), t207594, uint32_t(2)); }); });
{ double b_82747 = 8.0;
for (; (b_82747 < 60.0); (void)(b_82747 = (b_82747 + 2.6))) {
(void)({ const Value t207596 = D9_82745; ({ const Value t207597[] = {listed({listed({Value(b_82747), Value(8.0)}), listed({Value((b_82747 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t207596, NM(156), SITE(129693), t207597, uint32_t(4)); }); });
} }
(void)({ const Value t207598 = D9_82745; ({ const Value t207599[] = {I2_82746, Value(0.4), TX(1408), Value(0.8)}; invoke(t207598, NM(306), SITE(129694), t207599, uint32_t(4)); }); });
(void)({ const Value t207600 = D9_82745; ({ const Value t207601[] = {({ const Value t207602 = D9_82745; ({ const Value t207603[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t207602, NM(204), SITE(129695), t207603, uint32_t(5)); }); }), TX(1408)}; invoke(t207600, NM(154), SITE(129696), t207601, uint32_t(2)); }); });
(void)({ const Value t207604 = D9_82745; ({ const Value t207605[] = {({ const Value t207606 = D9_82745; ({ const Value t207607[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t207606, NM(204), SITE(129697), t207607, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207604, NM(154), SITE(129698), t207605, uint32_t(4)); }); });
(void)({ const Value t207608 = D9_82745; ({ const Value t207609[] = {TX(12756), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t207608, NM(156), SITE(129699), t207609, uint32_t(5)); }); });
(void)({ const Value t207610 = D9_82745; ({ const Value t207611[] = {TX(12757), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t207610, NM(156), SITE(129700), t207611, uint32_t(5)); }); });
for (Walk t207612(listed({Value(27.0), Value(45.0)})); t207612.next();) { Value b_82748 = t207612.now();
(void)({ const Value t207613 = D9_82745; ({ const Value t207614[] = {({ const Value t207615 = D9_82745; ({ const Value t207616[] = {b_82748, Value(12.8), Value(0.9)}; invoke(t207615, NM(40), SITE(129701), t207616, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(3.0)}; invoke(t207613, NM(154), SITE(129702), t207614, uint32_t(4)); }); });
}
(void)({ const Value t207617 = D9_82745; ({ const Value t207618[] = {TX(12758), Value(0.4), TX(1408), Value(0.7)}; invoke(t207617, NM(306), SITE(129703), t207618, uint32_t(4)); }); });
return undefined;
}
// door 124196
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82764 = c[0]; 
(void)({ const Value t207768 = D9_82764; ({ const Value t207769[] = {TX(12783), TX(1430)}; invoke(t207768, NM(154), SITE(129775), t207769, uint32_t(2)); }); });
(void)({ const Value t207770 = D9_82764; ({ const Value t207771[] = {({ const Value t207772 = D9_82764; ({ const Value t207773[] = {Value(0.0), Value(7.0)}; invoke(t207772, NM(1175), SITE(129776), t207773, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t207770, NM(192), SITE(129777), t207771, uint32_t(2)); }); });
(void)({ const Value t207774 = D9_82764; ({ const Value t207775[] = {TX(12784), Value(0.55), TX(1408), Value(0.9)}; invoke(t207774, NM(156), SITE(129778), t207775, uint32_t(4)); }); });
(void)({ const Value t207776 = D9_82764; ({ const Value t207777[] = {TX(12785), Value(0.4), TX(1408), Value(0.7)}; invoke(t207776, NM(306), SITE(129779), t207777, uint32_t(4)); }); });
(void)({ const Value t207778 = D9_82764; ({ const Value t207779[] = {({ const Value t207780 = D9_82764; ({ const Value t207781[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t207780, NM(40), SITE(129780), t207781, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t207778, NM(154), SITE(129781), t207779, uint32_t(4)); }); });
(void)({ const Value t207782 = D9_82764; ({ const Value t207783[] = {TX(12786), Value(1.6), TX(1407), Value(1.0), Value(3.0)}; invoke(t207782, NM(156), SITE(129782), t207783, uint32_t(5)); }); });
(void)({ const Value t207784[] = {D9_82764, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1407)}; call(G.crank_3650, undefined, t207784, uint32_t(6)); });
(void)({ const Value t207785 = D9_82764; ({ const Value t207786[] = {TX(12787), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t207785, NM(154), SITE(129783), t207786, uint32_t(4)); }); });
(void)({ const Value t207787 = D9_82764; ({ const Value t207788[] = {TX(12788), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t207787, NM(156), SITE(129784), t207788, uint32_t(5)); }); });
return undefined;
}
// tins 126134
Value w14249(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_3761;
}
// l 126248
Value w14266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83286 = c[0]; Value s2_83287 = c[1]; Value w_83288 = c[2]; 
Value x_83289 = get(self, NM(0), SITE(131087));
(void)({ const Value t209979 = x_83289; invoke(t209979, NM(132), SITE(131088), nullptr, uint32_t(0)); });
(void)({ const Value t209980 = q2_83286; ({ const Value t209981[] = {Value(function(w14267, "", 2, {x_83289}, 2))}; invoke(t209980, NM(12), SITE(131089), t209981, uint32_t(1)); }); });
(void)({ const Value t209982 = self; ({ const Value t209983[] = {s2_83287, w_83288}; invoke(t209982, NM(196), SITE(131090), t209983, uint32_t(2)); }); });
return undefined;
}
// tube 126254
Value w14268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83292 = c[0]; Value s2_83293 = c[1]; Value w_83294 = c[2]; 
(void)({ const Value t209988 = self; ({ const Value t209989[] = {q2_83292, G.INK5_3710, add(w_83294, Value((1.6 / num(get(self, NM(107), SITE(131093))))))}; invoke(t209988, NM(156), SITE(131094), t209989, uint32_t(3)); }); });
(void)({ const Value t209990 = self; ({ const Value t209991[] = {q2_83292, s2_83293, w_83294}; invoke(t209990, NM(156), SITE(131095), t209991, uint32_t(3)); }); });
return undefined;
}
// function 127012
Value w14367(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83633 = c.fn->held_()[0]; const Value r_83632 = c.fn->held_()[1];  Value __83634 = c[0]; Value i_83635 = c[1]; 
return listed({Value((std::cos(((num(i_83635) * num(G.TAU59_3778)) / num(n3_83633))) * num(r_83632))), Value((std::sin(((num(i_83635) * num(G.TAU59_3778)) / num(n3_83633))) * num(r_83632)))});
}
// at11 127348
Value f14406(double y_83757, Value x_83752, Value push_83753, double y12_83755, Value near11_83754) { Globals& G = *now_; 
return ({ Value t211239 = add(x_83752, Value((num(push_83753) * Jpow(std::sin((M_PI * num(({ const Value t211238[] = {Value((y_83757 / y12_83755))}; call(G.clamp16_3777, undefined, t211238, uint32_t(1)); })))), 0.7)))); add(t211239, Value((truthy(near11_83754) ? (-0.05) : 0.12))); });
}
// grab 127801
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value o_83956 = c[0]; Value u_83957 = c[1]; Value d_83958 = c[2]; 
double s2_83959 = std::sin((num(({ const Value t211564[] = {Value((num(u_83957) / num(d_83958)))}; call(G.clamp18_3816, undefined, t211564, uint32_t(1)); })) * M_PI));
(void)({ const Value t211565[] = {o_83956, Value(G.STAND2_3835), Value((4.0 * s2_83959)), Value(4.0), TX(1968), TX(1968)}; call(G.pose2_3851, undefined, t211565, uint32_t(6)); });
(void)({ const Value t211567 = ({ const Value t211566[] = {Value(0.03), Value(0.42), Value(s2_83959)}; call(G.mix13_3817, undefined, t211566, uint32_t(3)); }); put(o_83956, Value(11.0), t211567); t211567; });
(void)({ const Value t211569 = ({ const Value t211568[] = {Value((-0.6)), Value(0.1), Value(s2_83959)}; call(G.mix13_3817, undefined, t211568, uint32_t(3)); }); put(o_83956, Value(12.0), t211569); t211569; });
return undefined;
}
// after 128801
Value w14521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84279 = c[0]; Value t212570 = c[1]; if (t212570.undef()) t212570 = get(self, NM(907), SITE(132756)); Value t_84280 = t212570; Value t212571 = c[2]; if (t212571.undef()) t212571 = Value(false); Value hot3_84281 = t212571; 
Value g_84282 = get(self, NM(2929), SITE(132757)); Value c2_84283 = get(self, NM(2003), SITE(132758)); Value X_84284 = (truthy(c2_84283) ? Value(({ double t212574 = ({ Value t212573 = ({ Value t212572 = get(self, NM(507), SITE(132759)); add(t212572, get(c2_84283, NM(232), SITE(132760))); }); (num(t212573) - num(get(c2_84283, NM(508), SITE(132761)))); }); (t212574 - num(get(g_84282, NM(507), SITE(132762)))); })) : get(self, NM(297), SITE(132763))); double nose_84285 = ({ Value t212575 = add(X_84284, get(g_84282, NM(507), SITE(132764))); (num(t212575) - num((truthy(c2_84283) ? get(c2_84283, NM(1738), SITE(132765)) : Value(0.0)))); }); bool sober_84286 = less(get(self, NM(395), SITE(132766)), Value(2.0), 0); double home2_84287 = (num(add(X_84284, get(g_84282, NM(509), SITE(132767)))) - 60.0); Value eng_84288 = add(X_84284, get(get(self, NM(99), SITE(132768)), NM(1805), SITE(132769))); bool front5_84289 = (({ Value t212576 = get(get(self, NM(99), SITE(132770)), NM(1805), SITE(132771)); less(t212576, Value((num(get(self, NM(1087), SITE(132772))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(132773)), TX(7993))); bool modern2_84290 = ({ Value t212577 = get(self, NM(368), SITE(132774)); less(t212577, Value(G.PHONE_3827), 3); }); Value off3_84291 = (truthy(get(self, NM(838), SITE(132777))) ? listed({({ const Value t212578[] = {({ const Value t212579 = get(self, NM(2928), SITE(132775)); !t212579.none() ? t212579 : Value((num(add(X_84284, get(g_84282, NM(509), SITE(132776)))) - 1.2)); })}; call(G.walk2_3869, undefined, t212578, uint32_t(1)); }), ({ const Value t212580[] = {TX(13246), Value(0.9)}; call(G.act_3873, undefined, t212580, uint32_t(2)); }), ({ const Value t212581[] = {TX(606)}; call(G.has5_3876, undefined, t212581, uint32_t(1)); }), ({ const Value t212582[] = {Value(20.0), Value(0.5)}; call(G.turn3_3872, undefined, t212582, uint32_t(2)); }), ({ const Value t212583[] = {TX(604), Value(10000.0)}; call(G.act_3873, undefined, t212583, uint32_t(2)); })}) : listed({({ const Value t212584[] = {Value(home2_84287)}; call(G.walk2_3869, undefined, t212584, uint32_t(1)); })})); bool plane2_84293 = equal(get(self, NM(9), SITE(132778)), TX(7993));
Value helm_84294 = listed({({ const Value t212585[] = {TX(13247), Value(1.3)}; call(G.act_3873, undefined, t212585, uint32_t(2)); }), ({ const Value t212586[] = {Value(function(w14523, "", 1, {}, 2))}; call(G.call2_3874, undefined, t212586, uint32_t(1)); })}); Value bye_84295 = listed({f14522(90.0), (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t212587[] = {TX(13248), Value(2.2)}; call(G.act_3873, undefined, t212587, uint32_t(2)); }) : ({ const Value t212588[] = {TX(940), Value(2.4)}; call(G.act_3873, undefined, t212588, uint32_t(2)); })), f14522(180.0)}); Value kick_84297 = listed({({ const Value t212589[] = {Value(((num(X_84284) - num(get(g_84282, NM(97), SITE(132779)))) - 0.42))}; call(G.walk2_3869, undefined, t212589, uint32_t(1)); }), f14522(0.0)});
if (truthy(({ const Value t212592 = ({ const Value t212591 = ({ const bool t212590 = equal(get(self, NM(9), SITE(132780)), TX(1209)); !t212590 ? Value(t212590) : c2_84283; }); !truthy(t212591) ? t212591 : get(c2_84283, NM(1838), SITE(132781)); }); !truthy(t212592) ? t212592 : Value(!truthy(hot3_84281)); }))) {
{
Value head5_84301 = listed({({ const Value t212593[] = {add(X_84284, Value(1.1))}; call(G.walk2_3869, undefined, t212593, uint32_t(1)); })}); Value n3_84302 = (sober_84286 ? TX(1278) : ({ const Value t212594 = self; ({ const Value t212595[] = {TX(924), listed({listed({Value(4.0), TX(1278)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13249)}), listed({Value(2.0), TX(2513)}), listed({Value(1.0), TX(889)}), listed({Value((modern2_84290 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212594, NM(887), SITE(132782), t212595, uint32_t(2)); }); }));
return ({ const Value t212612 = element(made(SHAPE(2007), {({ Arr* t212596 = array(4); spread(t212596, head5_84301); t212596->push(({ const Value t212597[] = {TX(1278), Value(2.0)}; call(G.act_3873, undefined, t212597, uint32_t(2)); })); t212596->push(({ const Value t212598[] = {TX(969), Value(1.6)}; call(G.act_3873, undefined, t212598, uint32_t(2)); })); spread(t212596, bye_84295); Value{t212596}; }), ({ Arr* t212599 = array(5); spread(t212599, head5_84301); t212599->push(({ const Value t212600[] = {TX(1278), Value(1.4)}; call(G.act_3873, undefined, t212600, uint32_t(2)); })); t212599->push(f14522(90.0)); t212599->push(({ const Value t212601[] = {TX(773), Value(1.3)}; call(G.act_3873, undefined, t212601, uint32_t(2)); })); t212599->push(f14522(180.0)); Value{t212599}; }), ({ Arr* t212602 = array(4); spread(t212602, head5_84301); t212602->push(({ const Value t212603[] = {TX(1096), Value(1.8)}; call(G.act_3873, undefined, t212603, uint32_t(2)); })); t212602->push(({ const Value t212604[] = {TX(48), Value(0.5)}; call(G.act_3873, undefined, t212604, uint32_t(2)); })); spread(t212602, bye_84295); Value{t212602}; }), ({ Arr* t212605 = array(6); spread(t212605, head5_84301); spread(t212605, helm_84294); t212605->push(({ const Value t212606[] = {TX(48), Value(1.0)}; call(G.act_3873, undefined, t212606, uint32_t(2)); })); t212605->push(f14522(90.0)); t212605->push(({ const Value t212607[] = {TX(940), Value(2.0)}; call(G.act_3873, undefined, t212607, uint32_t(2)); })); t212605->push(f14522(180.0)); Value{t212605}; }), listed({f14522(90.0), ({ const Value t212608[] = {TX(13248), Value(1.8)}; call(G.act_3873, undefined, t212608, uint32_t(2)); }), ({ const Value t212609[] = {TX(889), Value(1.9)}; call(G.act_3873, undefined, t212609, uint32_t(2)); }), f14522(180.0)}), ({ Arr* t212610 = array(3); spread(t212610, head5_84301); t212610->push(({ const Value t212611[] = {TX(1278), Value(1.4)}; call(G.act_3873, undefined, t212611, uint32_t(2)); })); spread(t212610, f14524(5.0)); Value{t212610}; })}), n3_84302); ({ const Value t212613[] = {off3_84291}; invoke(t212612, NM(360), SITE(132783), t212613, uint32_t(1)); }); });
}
}
if (truthy(hot3_84281)) {
{
Value n3_84303 = (sober_84286 ? TX(13250) : ({ const Value t212614 = self; ({ const Value t212615[] = {TX(4591), listed({listed({Value(3.0), TX(13250)}), listed({Value(2.0), TX(13251)}), listed({Value(2.0), TX(13252)}), listed({Value(1.0), TX(955)})})}; invoke(t212614, NM(887), SITE(132784), t212615, uint32_t(2)); }); }));
return ({ Arr* t212616 = array(5); t212616->push(({ const Value t212617[] = {Value((truthy(get(self, NM(838), SITE(132787))) ? (num(add(X_84284, get(g_84282, NM(509), SITE(132785)))) - 1.5) : ({ Value t212619 = add(X_84284, get(g_84282, NM(509), SITE(132786))); (num(t212619) - num(({ const Value t212618[] = {Value(5.5), Value(7.5)}; call(G.between3_3053, undefined, t212618, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_3871, undefined, t212617, uint32_t(2)); })); t212616->push(({ const Value t212620[] = {Value(0.0), Value(0.5)}; call(G.turn3_3872, undefined, t212620, uint32_t(2)); })); spread(t212616, element(made(SHAPE(2008), {listed({({ const Value t212621[] = {TX(1278), Value(3.0)}; call(G.act_3873, undefined, t212621, uint32_t(2)); }), ({ const Value t212622[] = {TX(969), Value(2.0)}; call(G.act_3873, undefined, t212622, uint32_t(2)); }), ({ const Value t212623[] = {TX(13253), Value(6.0)}; call(G.act_3873, undefined, t212623, uint32_t(2)); })}), listed({({ const Value t212624[] = {TX(13251), Value(4.0)}; call(G.act_3873, undefined, t212624, uint32_t(2)); }), ({ const Value t212625[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212625, uint32_t(2)); }), ({ const Value t212626[] = {TX(13253), Value(4.0)}; call(G.act_3873, undefined, t212626, uint32_t(2)); })}), listed({({ const Value t212627[] = {TX(13252), Value(3.4)}; call(G.act_3873, undefined, t212627, uint32_t(2)); }), ({ const Value t212628[] = {TX(1278), Value(5.0)}; call(G.act_3873, undefined, t212628, uint32_t(2)); })}), listed({({ const Value t212629[] = {TX(1278), Value(8.0)}; call(G.act_3873, undefined, t212629, uint32_t(2)); }), ({ const Value t212630[] = {TX(955), Value(2.4)}; call(G.act_3873, undefined, t212630, uint32_t(2)); }), ({ const Value t212631[] = {TX(48), Value(1.0)}; call(G.act_3873, undefined, t212631, uint32_t(2)); })})}), n3_84303)); spread(t212616, bye_84295); spread(t212616, off3_84291); Value{t212616}; });
}
}
if (truthy(c2_84283)) {
{
Value n3_84304 = (sober_84286 ? TX(13254) : ({ const Value t212632 = self; ({ const Value t212633[] = {add(TX(7691), get(c2_84283, NM(1838), SITE(132788))), (truthy(get(c2_84283, NM(1838), SITE(132791))) ? listed({listed({Value(4.0), TX(13254)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(2513)}), listed({Value(1.0), TX(13249)}), listed({Value(1.4), TX(13251)}), listed({Value((modern2_84290 ? 2.0 : 0.0)), TX(46)}), listed({Value(0.6), TX(889)}), listed({Value(((less(get(c2_84283, NM(1127), SITE(132789)), Value(0.35), 1) && equal(get(self, NM(9), SITE(132790)), TX(2311))) ? 2.5 : 0.0)), TX(1389)})}) : listed({listed({Value(3.0), TX(13255)}), listed({Value(3.0), TX(13254)}), listed({Value(1.0), TX(13249)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(889)})}))}; invoke(t212632, NM(887), SITE(132792), t212633, uint32_t(2)); }); })); Value to_84305 = ({ const Value t212634[] = {Value((nose_84285 - (plane2_84293 ? 1.9 : 0.75)))}; call(G.walk2_3869, undefined, t212634, uint32_t(1)); });
return ({ const Value t212666 = element(made(SHAPE(2009), {({ Arr* t212635 = array(4); t212635->push(to_84305); t212635->push(({ const Value t212636[] = {TX(1278), Value(2.0)}; call(G.act_3873, undefined, t212636, uint32_t(2)); })); t212635->push(({ const Value t212637[] = {TX(969), Value(1.8)}; call(G.act_3873, undefined, t212637, uint32_t(2)); })); spread(t212635, bye_84295); Value{t212635}; }), listed({to_84305, ({ const Value t212638[] = {TX(1096), Value(1.8)}; call(G.act_3873, undefined, t212638, uint32_t(2)); }), ({ const Value t212639[] = {TX(48), Value(0.4)}; call(G.act_3873, undefined, t212639, uint32_t(2)); }), f14522(90.0), ({ const Value t212640[] = {TX(797), Value(1.4)}; call(G.act_3873, undefined, t212640, uint32_t(2)); }), f14522(180.0)}), listed({to_84305, ({ const Value t212641[] = {TX(1278), Value(1.5)}; call(G.act_3873, undefined, t212641, uint32_t(2)); }), f14522(90.0), ({ const Value t212642[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212642, uint32_t(2)); }), f14522(180.0)}), ({ Arr* t212643 = array(4); t212643->push(to_84305); t212643->push(({ const Value t212644[] = {TX(1096), Value(2.2)}; call(G.act_3873, undefined, t212644, uint32_t(2)); })); t212643->push(({ const Value t212645[] = {TX(13245), Value(2.0)}; call(G.act_3873, undefined, t212645, uint32_t(2)); })); spread(t212643, bye_84295); Value{t212643}; }), ({ Arr* t212646 = array(5); spread(t212646, kick_84297); t212646->push(({ const Value t212647[] = {TX(1278), Value(1.2)}; call(G.act_3873, undefined, t212647, uint32_t(2)); })); t212646->push(({ const Value t212648[] = {TX(746), Value(1.05)}; call(G.act_3873, undefined, t212648, uint32_t(2)); })); t212646->push((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t212649[] = {TX(1275), Value(1.6)}; call(G.act_3873, undefined, t212649, uint32_t(2)); }) : ({ const Value t212650[] = {TX(13253), Value(1.6)}; call(G.act_3873, undefined, t212650, uint32_t(2)); }))); t212646->push(f14522(180.0)); Value{t212646}; }), ({ Arr* t212651 = array(6); t212651->push(to_84305); spread(t212651, helm_84294); t212651->push(({ const Value t212652[] = {TX(48), Value(1.4)}; call(G.act_3873, undefined, t212652, uint32_t(2)); })); t212651->push(f14522(90.0)); t212651->push(({ const Value t212653[] = {TX(940), Value(1.8)}; call(G.act_3873, undefined, t212653, uint32_t(2)); })); t212651->push(f14522(180.0)); Value{t212651}; }), ({ Arr* t212654 = array(4); t212654->push(to_84305); t212654->push(({ const Value t212655[] = {TX(13249), Value(2.4)}; call(G.act_3873, undefined, t212655, uint32_t(2)); })); t212654->push(({ const Value t212656[] = {TX(48), Value(0.4)}; call(G.act_3873, undefined, t212656, uint32_t(2)); })); spread(t212654, bye_84295); Value{t212654}; }), listed({to_84305, ({ const Value t212657[] = {TX(13251), Value(2.6)}; call(G.act_3873, undefined, t212657, uint32_t(2)); }), ({ const Value t212658[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212658, uint32_t(2)); }), f14522(180.0)}), ({ Arr* t212659 = array(5); t212659->push(to_84305); t212659->push(({ const Value t212660[] = {TX(1278), Value(1.4)}; call(G.act_3873, undefined, t212660, uint32_t(2)); })); t212659->push(f14522(180.0)); t212659->push(({ const Value t212661[] = {Value((-1.6))}; call(G.stroll_3870, undefined, t212661, uint32_t(1)); })); spread(t212659, f14524(6.0)); Value{t212659}; }), listed({f14522(90.0), ({ const Value t212662[] = {TX(13248), Value(2.0)}; call(G.act_3873, undefined, t212662, uint32_t(2)); }), ({ const Value t212663[] = {TX(889), Value(2.0)}; call(G.act_3873, undefined, t212663, uint32_t(2)); }), f14522(180.0)}), listed({to_84305, ({ const Value t212664[] = {TX(1278), Value(1.6)}; call(G.act_3873, undefined, t212664, uint32_t(2)); }), ({ const Value t212665[] = {Value(function(w14525, "", 1, {self}, 2))}; call(G.call2_3874, undefined, t212665, uint32_t(1)); })})}), n3_84304); ({ const Value t212667[] = {off3_84291}; invoke(t212666, NM(360), SITE(132793), t212667, uint32_t(1)); }); });
}
}
if (equal(why_84279, TX(13256))) {
{
Value n3_84307 = (sober_84286 ? TX(675) : ({ const Value t212668 = self; ({ const Value t212669[] = {TX(13256), listed({listed({Value(3.0), TX(675)}), listed({Value(2.0), TX(1092)}), listed({Value(2.0), TX(746)}), listed({Value((modern2_84290 ? 1.0 : 0.0)), TX(46)})})}; invoke(t212668, NM(887), SITE(132794), t212669, uint32_t(2)); }); })); Value take3_84308 = listed({({ const Value t212670[] = {Value((num(add(X_84284, get(g_84282, NM(509), SITE(132795)))) - 0.35))}; call(G.walk2_3869, undefined, t212670, uint32_t(1)); }), f14522(0.0), ({ const Value t212671[] = {TX(1267), Value(1.3)}; call(G.act_3873, undefined, t212671, uint32_t(2)); }), ({ const Value t212672[] = {TX(675)}; call(G.has5_3876, undefined, t212672, uint32_t(1)); })});
return ({ const Value t212685 = element(made(SHAPE(2010), {({ Arr* t212673 = array(2); spread(t212673, take3_84308); t212673->push(({ const Value t212674[] = {TX(48), Value(0.5)}; call(G.act_3873, undefined, t212674, uint32_t(2)); })); Value{t212673}; }), ({ Arr* t212675 = array(5); spread(t212675, take3_84308); t212675->push(({ const Value t212676[] = {TX(675), Value(1.8)}; call(G.act_3873, undefined, t212676, uint32_t(2)); })); t212675->push(f14522(90.0)); t212675->push(({ const Value t212677[] = {TX(773), Value(1.3)}; call(G.act_3873, undefined, t212677, uint32_t(2)); })); t212675->push(f14522(180.0)); Value{t212675}; }), ({ Arr* t212678 = array(4); spread(t212678, kick_84297); t212678->push(({ const Value t212679[] = {TX(746), Value(1.05)}; call(G.act_3873, undefined, t212679, uint32_t(2)); })); t212678->push(({ const Value t212680[] = {TX(969), Value(1.5)}; call(G.act_3873, undefined, t212680, uint32_t(2)); })); spread(t212678, take3_84308); Value{t212678}; }), ({ Arr* t212681 = array(4); spread(t212681, take3_84308); t212681->push(({ const Value t212682[] = {TX(46)}; call(G.has5_3876, undefined, t212682, uint32_t(1)); })); t212681->push(({ const Value t212683[] = {TX(46), Value(4.0)}; call(G.act_3873, undefined, t212683, uint32_t(2)); })); t212681->push(({ const Value t212684[] = {TX(675)}; call(G.has5_3876, undefined, t212684, uint32_t(1)); })); Value{t212681}; })}), n3_84307); ({ const Value t212686[] = {off3_84291}; invoke(t212685, NM(360), SITE(132796), t212686, uint32_t(1)); }); });
}
}
if (equal(why_84279, TX(1091))) {
{
bool lid6_84309 = (front5_84289 && (equal(get(self, NM(9), SITE(132797)), TX(2311)) || equal(get(self, NM(9), SITE(132798)), TX(1268)))); Value at11_84310 = ({ const Value t212687[] = {Value((front5_84289 ? (num(eng_84288) - 0.75) : (num(eng_84288) - 0.2)))}; call(G.walk2_3869, undefined, t212687, uint32_t(1)); }); Value open10_84311 = listed({at11_84310, f14522(0.0), ({ const Value t212688[] = {TX(1267), Value(0.9)}; call(G.act_3873, undefined, t212688, uint32_t(2)); }), ({ const Value t212689[] = {Value(function(w14526, "", 0, {Value(lid6_84309), self}, 2))}; call(G.call2_3874, undefined, t212689, uint32_t(1)); })}); Value n3_84312 = (sober_84286 ? TX(1278) : ({ const Value t212690 = self; ({ const Value t212691[] = {TX(1091), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(4591)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13251)}), listed({Value(1.0), TX(13249)}), listed({Value(((lid6_84309 && less(get(self, NM(368), SITE(132799)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6349)}), listed({Value((modern2_84290 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212690, NM(887), SITE(132800), t212691, uint32_t(2)); }); }));
return ({ const Value t212715 = element(made(SHAPE(2011), {({ Arr* t212692 = array(8); spread(t212692, open10_84311); t212692->push(({ const Value t212693[] = {TX(1278), Value(1.6)}; call(G.act_3873, undefined, t212693, uint32_t(2)); })); t212692->push(({ const Value t212694[] = {Value(function(w14527, "", 0, {self}, 2))}; call(G.call2_3874, undefined, t212694, uint32_t(1)); })); t212692->push(({ const Value t212695[] = {TX(1278), Value(0.25)}; call(G.act_3873, undefined, t212695, uint32_t(2)); })); t212692->push(({ const Value t212696[] = {Value(function(w14528, "", 0, {self}, 2))}; call(G.call2_3874, undefined, t212696, uint32_t(1)); })); t212692->push(({ const Value t212697[] = {TX(13251), Value(1.5)}; call(G.act_3873, undefined, t212697, uint32_t(2)); })); t212692->push(({ const Value t212698[] = {TX(1275), Value(1.3)}; call(G.act_3873, undefined, t212698, uint32_t(2)); })); spread(t212692, bye_84295); Value{t212692}; }), ({ Arr* t212699 = array(4); spread(t212699, open10_84311); t212699->push(({ const Value t212700[] = {TX(1278), Value(2.2)}; call(G.act_3873, undefined, t212700, uint32_t(2)); })); t212699->push(({ const Value t212701[] = {TX(969), Value(1.8)}; call(G.act_3873, undefined, t212701, uint32_t(2)); })); spread(t212699, bye_84295); Value{t212699}; }), ({ Arr* t212702 = array(4); spread(t212702, open10_84311); t212702->push(({ const Value t212703[] = {TX(4591), Value(2.4)}; call(G.act_3873, undefined, t212703, uint32_t(2)); })); t212702->push(({ const Value t212704[] = {TX(1278), Value(1.4)}; call(G.act_3873, undefined, t212704, uint32_t(2)); })); t212702->push(f14522(180.0)); Value{t212702}; }), ({ Arr* t212705 = array(5); spread(t212705, open10_84311); t212705->push(({ const Value t212706[] = {TX(1278), Value(1.4)}; call(G.act_3873, undefined, t212706, uint32_t(2)); })); t212705->push(f14522(90.0)); t212705->push(({ const Value t212707[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212707, uint32_t(2)); })); t212705->push(f14522(180.0)); Value{t212705}; }), ({ Arr* t212708 = array(4); t212708->push(at11_84310); t212708->push(f14522(0.0)); t212708->push(({ const Value t212709[] = {TX(13251), Value(2.4)}; call(G.act_3873, undefined, t212709, uint32_t(2)); })); spread(t212708, bye_84295); Value{t212708}; }), listed({at11_84310, f14522(0.0), ({ const Value t212710[] = {TX(1278), Value(1.5)}; call(G.act_3873, undefined, t212710, uint32_t(2)); }), ({ const Value t212711[] = {TX(13249), Value(2.4)}; call(G.act_3873, undefined, t212711, uint32_t(2)); }), f14522(180.0)}), ({ Arr* t212712 = array(5); spread(t212712, open10_84311); t212712->push(({ const Value t212713[] = {TX(4591), Value(1.4)}; call(G.act_3873, undefined, t212713, uint32_t(2)); })); t212712->push(f14522(180.0)); t212712->push(({ const Value t212714[] = {Value((-1.5))}; call(G.stroll_3870, undefined, t212714, uint32_t(1)); })); spread(t212712, f14524(6.0)); Value{t212712}; })}), n3_84312); ({ const Value t212716[] = {off3_84291}; invoke(t212715, NM(360), SITE(132801), t212716, uint32_t(1)); }); });
}
}
if (equal(why_84279, TX(235))) {
{
Value m3_84313 = ({ const Value t212717[] = {Value((num(add(X_84284, Value((num(get(self, NM(1087), SITE(132802))) * 0.45)))) - 0.4))}; call(G.walk2_3869, undefined, t212717, uint32_t(1)); }); Value n3_84314 = (sober_84286 ? TX(1096) : ({ const Value t212718 = self; ({ const Value t212719[] = {TX(235), listed({listed({Value((truthy(({ const Value t212720 = get(self, NM(204), SITE(132803)); !truthy(t212720) ? t212720 : Value(equal(get(get(self, NM(204), SITE(132804)), NM(988), SITE(132805)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2523)}), listed({Value(3.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(13253)})})}; invoke(t212718, NM(887), SITE(132806), t212719, uint32_t(2)); }); }));
return ({ const Value t212735 = element(made(SHAPE(2012), {listed({({ const Value t212721[] = {TX(1278), Value(0.8)}; call(G.act_3873, undefined, t212721, uint32_t(2)); }), ({ const Value t212722[] = {Value(function(w14529, "", 1, {self}, 2))}; call(G.call2_3874, undefined, t212722, uint32_t(1)); })}), ({ Arr* t212723 = array(6); t212723->push(m3_84313); t212723->push(f14522(0.0)); t212723->push(({ const Value t212724[] = {TX(1096), Value(2.6)}; call(G.act_3873, undefined, t212724, uint32_t(2)); })); t212723->push(({ const Value t212725[] = {TX(48), Value(0.4)}; call(G.act_3873, undefined, t212725, uint32_t(2)); })); t212723->push(({ const Value t212726[] = {TX(969), Value(1.5)}; call(G.act_3873, undefined, t212726, uint32_t(2)); })); spread(t212723, bye_84295); Value{t212723}; }), ({ Arr* t212727 = array(4); spread(t212727, kick_84297); t212727->push(({ const Value t212728[] = {TX(746), Value(1.05)}; call(G.act_3873, undefined, t212728, uint32_t(2)); })); t212727->push(({ const Value t212729[] = {TX(1275), Value(1.3)}; call(G.act_3873, undefined, t212729, uint32_t(2)); })); t212727->push(f14522(180.0)); Value{t212727}; }), listed({m3_84313, f14522(0.0), ({ const Value t212730[] = {TX(1096), Value(1.6)}; call(G.act_3873, undefined, t212730, uint32_t(2)); }), f14522(90.0), ({ const Value t212731[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212731, uint32_t(2)); }), f14522(180.0)}), listed({({ const Value t212732[] = {Value((num(add(X_84284, get(g_84282, NM(509), SITE(132807)))) - 0.6))}; call(G.walk2_3869, undefined, t212732, uint32_t(1)); }), f14522(0.0), ({ const Value t212733[] = {TX(13253), Value(3.0)}; call(G.act_3873, undefined, t212733, uint32_t(2)); }), ({ const Value t212734[] = {TX(1278), Value(1.5)}; call(G.act_3873, undefined, t212734, uint32_t(2)); }), f14522(180.0)})}), n3_84314); ({ const Value t212736[] = {off3_84291}; invoke(t212735, NM(360), SITE(132808), t212736, uint32_t(1)); }); });
}
}
if (equal(why_84279, TX(6249))) {
{
Value b_84316 = ({ const Value t212737 = get(self, NM(1939), SITE(132809)); !truthy(t212737) ? t212737 : get(get(self, NM(1939), SITE(132810)), NM(6), SITE(132811)); }); Value wx_84317 = listed({({ const Value t212738[] = {Value((num(add(X_84284, Value((truthy(b_84316) ? ({ Value t212739 = get(g_84282, NM(330), SITE(132812)); (num(t212739) - num(get(g_84282, NM(2933), SITE(132813)))); }) : ({ Value t212740 = get(g_84282, NM(525), SITE(132814)); (num(t212740) - num(get(g_84282, NM(97), SITE(132815)))); }))))) - 0.42))}; call(G.walk2_3869, undefined, t212738, uint32_t(1)); }), f14522(0.0)}); Value n3_84318 = (sober_84286 ? TX(1278) : ({ const Value t212741 = self; ({ const Value t212742[] = {TX(6249), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(1096)}), listed({Value(1.0), TX(773)})})}; invoke(t212741, NM(887), SITE(132816), t212742, uint32_t(2)); }); }));
return ({ const Value t212756 = element(made(SHAPE(2013), {({ Arr* t212743 = array(4); spread(t212743, wx_84317); t212743->push(({ const Value t212744[] = {TX(1278), Value(2.0)}; call(G.act_3873, undefined, t212744, uint32_t(2)); })); t212743->push(({ const Value t212745[] = {TX(969), Value(1.5)}; call(G.act_3873, undefined, t212745, uint32_t(2)); })); spread(t212743, bye_84295); Value{t212743}; }), ({ Arr* t212746 = array(4); spread(t212746, wx_84317); t212746->push(({ const Value t212747[] = {TX(746), Value(1.05)}; call(G.act_3873, undefined, t212747, uint32_t(2)); })); t212746->push(({ const Value t212748[] = {TX(1278), Value(1.6)}; call(G.act_3873, undefined, t212748, uint32_t(2)); })); t212746->push(f14522(180.0)); Value{t212746}; }), ({ Arr* t212749 = array(4); spread(t212749, wx_84317); t212749->push(({ const Value t212750[] = {TX(1096), Value(2.4)}; call(G.act_3873, undefined, t212750, uint32_t(2)); })); t212749->push(({ const Value t212751[] = {TX(13245), Value(1.6)}; call(G.act_3873, undefined, t212751, uint32_t(2)); })); t212749->push(f14522(180.0)); Value{t212749}; }), ({ Arr* t212752 = array(6); spread(t212752, wx_84317); t212752->push(({ const Value t212753[] = {TX(1278), Value(1.0)}; call(G.act_3873, undefined, t212753, uint32_t(2)); })); t212752->push(f14522(90.0)); t212752->push(({ const Value t212754[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212754, uint32_t(2)); })); t212752->push(({ const Value t212755[] = {TX(940), Value(1.6)}; call(G.act_3873, undefined, t212755, uint32_t(2)); })); t212752->push(f14522(180.0)); Value{t212752}; })}), n3_84318); ({ const Value t212757[] = {off3_84291}; invoke(t212756, NM(360), SITE(132817), t212757, uint32_t(1)); }); });
}
}
if (equal(why_84279, TX(4597))) {
return ({ Arr* t212758 = array(7); t212758->push(({ const Value t212759[] = {Value((num(get(self, NM(82), SITE(132818))) - 0.55))}; call(G.walk2_3869, undefined, t212759, uint32_t(1)); })); t212758->push(({ const Value t212760[] = {TX(1278), Value(1.4)}; call(G.act_3873, undefined, t212760, uint32_t(2)); })); t212758->push(f14522(90.0)); t212758->push(({ const Value t212761[] = {TX(1418), Value(2.6)}; call(G.act_3873, undefined, t212761, uint32_t(2)); })); t212758->push(({ const Value t212762[] = {TX(940), Value(2.0)}; call(G.act_3873, undefined, t212762, uint32_t(2)); })); t212758->push(f14522(180.0)); spread(t212758, off3_84291); Value{t212758}; });
}
return ({ Arr* t212763 = array(2); spread(t212763, bye_84295); spread(t212763, off3_84291); Value{t212763}; });
}
// function 133327
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value e_86298 = c[0]; 
return Value(({ double t219267 = ({ Value t219264 = ({ Value t219260 = ({ const Value t219259[] = {e_86298, TX(1879), TX(13501), TX(148)}; call(G.at9_3983, undefined, t219259, uint32_t(4)); }); add(t219260, Value((0.7 * num(get(e_86298, NM(1582), SITE(139037)))))); }); (num(t219264) * num(({ Value t219263 = ({ const Value t219261 = e_86298; ({ const Value t219262[] = {Value((-7.0)), Value(0.0)}; invoke(t219261, NM(350), SITE(139038), t219262, uint32_t(2)); }); }); add(t219263, Value((0.3 * num(get(e_86298, NM(292), SITE(139039)))))); }))); }); (t219267 * num(({ const Value t219265 = e_86298; ({ const Value t219266[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t219265, NM(368), SITE(139040), t219266, uint32_t(3)); }); }))); }));
}
// function 133426
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value e_86391 = c[0]; 
return Value((({ Value t219908 = ({ Value t219906 = ({ const Value t219903 = e_86391; ({ const Value t219904[] = {TX(7391)}; invoke(t219903, NM(6), SITE(139355), t219904, uint32_t(1)); }); }); add(t219906, ({ const Value t219905[] = {e_86391, TX(7443)}; call(G.at9_3983, undefined, t219905, uint32_t(2)); })); }); (num(t219908) * num(({ Value t219907 = get(e_86391, NM(223), SITE(139356)); add(t219907, Value((0.5 * num(get(e_86391, NM(3417), SITE(139357)))))); }))); }) * 0.35));
}
// function 133475
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value e_86436 = c[0]; 
return Value((({ double t220310 = ({ Value t220308 = ({ const Value t220306[] = {e_86436, TX(97), TX(1763), TX(7616), TX(1881), TX(13519)}; call(G.at9_3983, undefined, t220306, uint32_t(6)); }); (num(t220308) * num(({ const Value t220307[] = {e_86436, Value(13.5), Value(19.0)}; call(G.hours_3984, undefined, t220307, uint32_t(3)); }))); }); (t220310 * num(({ const Value t220309[] = {get(e_86436, NM(70), SITE(139523)), Value(20.0), Value(26.0)}; call(G.up3_3981, undefined, t220309, uint32_t(3)); }))); }) * 0.4));
}
// function 133550
Value w15138(const Call& c) { (void)c;     Value e_86502 = c[0]; 
return Value(1.0);
}
// function 133690
Value w15226(const Call& c) { (void)c;     Value e_86595 = c[0]; 
return Value(({ Value t221170 = ({ const Value t221166 = e_86595; ({ const Value t221167[] = {TX(13183), TX(168), TX(97), TX(7391)}; invoke(t221166, NM(6), SITE(139971), t221167, uint32_t(4)); }); }); (num(t221170) * num(({ const Value t221168 = e_86595; ({ const Value t221169[] = {Value((-2.0)), Value(3.0)}; invoke(t221168, NM(350), SITE(139972), t221169, uint32_t(2)); }); }))); }));
}
// function 133724
Value w15257(const Call& c) { (void)c;     Value e_86626 = c[0]; 
return Value((({ double t221386 = ({ Value t221383 = ({ Value t221380 = get(e_86626, NM(292), SITE(140088)); add(t221380, Value((0.6 * num(get(e_86626, NM(3417), SITE(140089)))))); }); (num(t221383) * num(({ const Value t221381 = e_86626; ({ const Value t221382[] = {TX(1904), TX(13515)}; invoke(t221381, NM(6), SITE(140090), t221382, uint32_t(2)); }); }))); }); (t221386 * num(({ const Value t221384 = e_86626; ({ const Value t221385[] = {Value(70.0), Value(215.0)}; invoke(t221384, NM(368), SITE(140091), t221385, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133732
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value e_86634 = c[0]; 
return Value(({ double t221456 = ({ double t221454 = ({ double t221451 = ({ Value t221449 = ({ const Value t221445 = e_86634; ({ const Value t221446[] = {Value(196.0), Value(280.0)}; invoke(t221445, NM(368), SITE(140127), t221446, uint32_t(2)); }); }); (num(t221449) * (0.5 + (0.5 * num(({ const Value t221447 = e_86634; ({ const Value t221448[] = {Value(51.0)}; invoke(t221447, NM(24), SITE(140128), t221448, uint32_t(1)); }); }))))); }); (t221451 * num(({ Value t221450 = get(e_86634, NM(3417), SITE(140129)); add(t221450, get(e_86634, NM(292), SITE(140130))); }))); }); (t221454 * num(({ const Value t221452 = e_86634; ({ const Value t221453[] = {TX(191), TX(1654), TX(13498), TX(13502), TX(97)}; invoke(t221452, NM(6), SITE(140131), t221453, uint32_t(5)); }); }))); }); (t221456 * num(({ const Value t221455[] = {get(e_86634, NM(70), SITE(140132)), Value(9.0), Value(14.0)}; call(G.up4_4003, undefined, t221455, uint32_t(3)); }))); }));
}
// function 133737
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value e_86650 = c[0]; 
return Value(({ double t221569 = ({ double t221566 = ({ double t221565 = ({ double t221562 = ({ Value t221559 = ({ const Value t221556 = e_86650; ({ const Value t221557[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t221556, NM(368), SITE(140187), t221557, uint32_t(3)); }); }); (num(t221559) * num(({ const Value t221558[] = {get(e_86650, NM(70), SITE(140188)), Value(23.0), Value(28.0)}; call(G.up4_4003, undefined, t221558, uint32_t(3)); }))); }); (t221562 * num(({ const Value t221560 = e_86650; ({ const Value t221561[] = {Value(2.0), Value(12.0)}; invoke(t221560, NM(350), SITE(140189), t221561, uint32_t(2)); }); }))); }); (t221565 * num(({ const Value t221563 = e_86650; ({ const Value t221564[] = {TX(1708), TX(168), TX(97)}; invoke(t221563, NM(6), SITE(140190), t221564, uint32_t(3)); }); }))); }); (t221566 * (equal(get(e_86650, NM(348), SITE(140191)), TX(13538)) ? 0.3 : 1.0)); }); (t221569 * num(({ const Value t221567 = e_86650; ({ const Value t221568[] = {Value(41.0)}; invoke(t221567, NM(24), SITE(140192), t221568, uint32_t(1)); }); }))); }));
}
// function 133964
Value w15315(const Call& c) { (void)c;     Value r_86745 = c[0]; 
return get(element(get(r_86745, NM(2067), SITE(140591)), 7.0), NM(1804), SITE(140592));
}
// function 134062
Value w15331(const Call& c) { (void)c;   const Value r_86777 = c.fn->held_()[0]; const Value t_86779 = c.fn->held_()[1]; const double long3_86790 = num(c.fn->held_()[2]);  Value q2_86800 = c[0]; 
return Value((((!equal(q2_86800, r_86777) && ({ Value t222257 = get(q2_86800, NM(141), SITE(140818)); equal(t222257, get(r_86777, NM(141), SITE(140819))); })) && less(get(q2_86800, NM(86), SITE(140820)), Value(0.0), 2)) && ({ Value t222258 = get(q2_86800, NM(469), SITE(140821)); less(t222258, add(t_86779, Value(long3_86790)), 1); })));
}
// load 134486
static Sleeper g15383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_87006 = c[0]; Value t222910 = c[1]; if (t222910.undef()) t222910 = null; Value index_87007 = t222910; 
(void)(land_87006 = ({ const Value t222911[] = {land_87006}; call(G.landOf2_4022, undefined, t222911, uint32_t(1)); }));
if (({ Value t222912 = get(self, NM(62), SITE(141446)); !equal(t222912, land_87006); })) {
{
(void)({ const Value t222913 = self; ({ const Value t222914[] = {Value(0.4)}; invoke(t222913, NM(3466), SITE(141447), t222914, uint32_t(1)); }); });
for (Walk t222915(({ Arr* t222916 = array(1); spread(t222916, get(self, NM(1323), SITE(141448))); Value{t222916}; })); t222915.next();) { Value v_87008 = t222915.now();
(void)({ const Value t222917 = self; ({ const Value t222918[] = {v_87008, Value(0.4)}; invoke(t222917, NM(881), SITE(141449), t222918, uint32_t(2)); }); });
}
(void)({ const Value t222919 = Value(array()); set(self, NM(418), t222919, SITE(141450)); t222919; });
(void)({ const Value t222920 = get(self, NM(1363), SITE(141451)); invoke(t222920, NM(149), SITE(141452), nullptr, uint32_t(0)); });
(void)({ const Value t222921 = null; set(self, NM(3463), t222921, SITE(141453)); t222921; });
(void)({ const Value t222922 = get(self, NM(2744), SITE(141454)); invoke(t222922, NM(149), SITE(141455), nullptr, uint32_t(0)); });
(void)({ const Value t222923 = get(self, NM(3464), SITE(141456)); invoke(t222923, NM(149), SITE(141457), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t222924 = land_87006; set(self, NM(62), t222924, SITE(141458)); t222924; });
if (truthy(get(self, NM(1765), SITE(141459)))) {
co_return undefined;
}
{ bool t222927 = false; Value t222926; try {
Value d_87009 = ({ const Value t222934 = index_87007; truthy(t222934) ? t222934 : (co_await Wait{({ const Value t222929 = self; Value t222928 = get(t222929, NM(1854), SITE(141460)); if (!truthy(t222928)) { t222928 = ({ const Value t222932 = ({ const Value t222930[] = {({ const Value t222931[] = {TX(13602), TX(12613)}; construct(global(NM(3011), SITE(141463)), t222931, uint32_t(2)); })}; call(global(NM(1213), SITE(141462)), undefined, t222930, uint32_t(1)); }); ({ const Value t222933[] = {Value(function(w15384, "", 1, {}, 2))}; invoke(t222932, NM(1224), SITE(141464), t222933, uint32_t(1)); }); }); set(t222929, NM(1854), t222928, SITE(141461)); } t222928; })}); });
(void)({ const Value t222935 = get(d_87009, NM(3329), SITE(141465)); set(self, NM(3329), t222935, SITE(141466)); t222935; });
(void)({ const Value t222936 = get(self, NM(3464), SITE(141467)); invoke(t222936, NM(149), SITE(141468), nullptr, uint32_t(0)); });
(void)({ const Value t222937 = get(d_87009, NM(2190), SITE(141469)); set(self, NM(3461), t222937, SITE(141470)); t222937; });
(void)({ const bool t222938 = true; set(self, NM(1765), Value(t222938), SITE(141471)); t222938; });
}
 catch (Thrown& t222925) { t222927 = true; t222926 = t222925.v; } if (t222927) { Value e_87011 = t222926;
(void)({ const Value t222939 = null; set(self, NM(1854), t222939, SITE(141472)); t222939; });
(void)({ const Value t222940 = global(NM(2151), SITE(141473)); ({ const Value t222941[] = {TX(13603), e_87011}; invoke(t222940, NM(58), SITE(141474), t222941, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// airs 135396
Value w15473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87395 = c[0]; 
Box* r_87396 = box(Value(271.0));

Value out7_87401 = Value(function(w15478, "out7", 1, {self}, 2));
Value air_87402 = f15475(7.0, Value(function(w15479, "", 2, {Value(reinterpret_cast<uint64_t>(r_87396), 0)}, 2)), c2_87395); Value dry6_87403 = f15475(11.3, Value(function(w15480, "", 2, {c2_87395, Value(reinterpret_cast<uint64_t>(r_87396), 0)}, 2)), c2_87395);
Value hi_87404 = f15476(TX(13495), 260.0, c2_87395); Value lo_87405 = f15476(TX(13494), 1150.0, c2_87395); Value split4_87406 = ({ const Value t224369 = c2_87395; ({ const Value t224370[] = {Value(2.0)}; invoke(t224369, NM(3506), SITE(142846), t224370, uint32_t(1)); }); }); Value join2_87407 = ({ const Value t224371 = c2_87395; ({ const Value t224372[] = {Value(2.0)}; invoke(t224371, NM(3395), SITE(142847), t224372, uint32_t(1)); }); }); Value l_87408 = f15477(c2_87395); Value R3_87409 = f15477(c2_87395);
(void)({ const Value t224373 = air_87402; ({ const Value t224374[] = {hi_87404}; invoke(t224373, NM(3388), SITE(142848), t224374, uint32_t(1)); }); });
(void)({ const Value t224375 = hi_87404; ({ const Value t224376[] = {lo_87405}; invoke(t224375, NM(3388), SITE(142849), t224376, uint32_t(1)); }); });
(void)({ const Value t224377 = lo_87405; ({ const Value t224378[] = {split4_87406}; invoke(t224377, NM(3388), SITE(142850), t224378, uint32_t(1)); }); });
(void)({ const Value t224379 = split4_87406; ({ const Value t224380[] = {l_87408, Value(0.0)}; invoke(t224379, NM(3388), SITE(142851), t224380, uint32_t(2)); }); });
(void)({ const Value t224381 = split4_87406; ({ const Value t224382[] = {R3_87409, Value(1.0)}; invoke(t224381, NM(3388), SITE(142852), t224382, uint32_t(2)); }); });
(void)({ const Value t224383 = l_87408; ({ const Value t224384[] = {join2_87407, Value(0.0), Value(0.0)}; invoke(t224383, NM(3388), SITE(142853), t224384, uint32_t(3)); }); });
(void)({ const Value t224385 = R3_87409; ({ const Value t224386[] = {join2_87407, Value(0.0), Value(1.0)}; invoke(t224385, NM(3388), SITE(142854), t224386, uint32_t(3)); }); });
(void)({ const Value t224387 = join2_87407; ({ const Value t224388[] = {get(self, NM(2012), SITE(142855))}; invoke(t224387, NM(3388), SITE(142856), t224388, uint32_t(1)); }); });
Value deep4_87410 = f15476(TX(13495), 42.0, c2_87395); Value deeper_87411 = f15476(TX(13494), 150.0, c2_87395); Value low9_87412 = ({ const Value t224389[] = {f15477(c2_87395)}; call(out7_87401, undefined, t224389, uint32_t(1)); });
(void)({ const Value t224390 = air_87402; ({ const Value t224391[] = {deep4_87410}; invoke(t224390, NM(3388), SITE(142857), t224391, uint32_t(1)); }); });
(void)({ const Value t224392 = deep4_87410; ({ const Value t224393[] = {deeper_87411}; invoke(t224392, NM(3388), SITE(142858), t224393, uint32_t(1)); }); });
(void)({ const Value t224394 = deeper_87411; ({ const Value t224395[] = {low9_87412}; invoke(t224394, NM(3388), SITE(142859), t224395, uint32_t(1)); }); });
Value top2_87413 = f15476(TX(13495), 1900.0, c2_87395); Value soft9_87414 = f15476(TX(13494), 6200.0, c2_87395); Value g_87415 = ({ const Value t224396[] = {f15477(c2_87395)}; call(out7_87401, undefined, t224396, uint32_t(1)); });
(void)({ const Value t224397 = dry6_87403; ({ const Value t224398[] = {top2_87413}; invoke(t224397, NM(3388), SITE(142860), t224398, uint32_t(1)); }); });
(void)({ const Value t224399 = top2_87413; ({ const Value t224400[] = {soft9_87414}; invoke(t224399, NM(3388), SITE(142861), t224400, uint32_t(1)); }); });
(void)({ const Value t224401 = soft9_87414; ({ const Value t224402[] = {g_87415}; invoke(t224401, NM(3388), SITE(142862), t224402, uint32_t(1)); }); });
return made(SHAPE(2146), {c2_87395, hi_87404, lo_87405, l_87408, R3_87409, low9_87412, g_87415});
}
// function 135604
Value w15494(const Call& c) { (void)c;   const Value m3_87486 = c.fn->held_()[0];  Value k_87492 = c[0]; 
return element(m3_87486, k_87492);
}
// function 135851
Value w15529(const Call& c) { (void)c;     Value a2_87620 = c[0]; Value b_87621 = c[1]; 
return (({ Value t224964 = get(b_87621, NM(1010), SITE(143395)); less(t224964, get(a2_87620, NM(1010), SITE(143396)), 0); }) ? b_87621 : a2_87620);
}
// function 137229
Value w15651(const Call& c) { (void)c;     Value p2_88230 = c[0]; 
return Value(less(p2_88230, Value(0.3), 1));
}
// stands 137318
Value w15658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_88318 = c[0]; Value finish2_88319 = c[1]; Value k_88320 = c[2]; 
const Value t227039 = get(self, NM(956), SITE(145191)); needObject(t227039); Value c2_88321 = get(t227039, NM(99), SITE(145192)); Value box10_88322 = get(t227039, NM(204), SITE(145193)); Value right_88323 = get(t227039, NM(264), SITE(145194)); Value L2_88324 = get(t227039, NM(190), SITE(145195)); Value here3_88325 = get(t227039, NM(91), SITE(145196)); Value s2_88326 = get(t227039, NM(81), SITE(145197)); Value line8_88327 = get(t227039, NM(195), SITE(145198)); Value lit6_88328 = get(t227039, NM(180), SITE(145199)); double m3_88329 = (num(k_88320) * 0.62); double G14_88331 = 34.0; double W6_88332 = 25.0; double hazy2_88333 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_88325, NM(157), SITE(145200)))))); double rows2_88335 = 5.0; double step3_88336 = (0.62 * m3_88329); double n0_88337 = (std::floor(((num(s2_88326) - (num(get(box10_88322, NM(32), SITE(145201))) / m3_88329)) / G14_88331)) - 1.0); double n1_88338 = (std::ceil((num(add(s2_88326, Value((num(get(box10_88322, NM(32), SITE(145202))) / m3_88329)))) / G14_88331)) + 1.0); Value now3_88339 = get(self, NM(94), SITE(145203)); Value wetish_88340 = ({ const Value t227040[] = {get(here3_88325, NM(69), SITE(145204)), Value(0.05), Value(0.25)}; call(G.ease_28, undefined, t227040, uint32_t(3)); }); Value folk3_88341 = Value(array()); Value heads2_88342 = construct(global(NM(369), SITE(145205)), nullptr, uint32_t(0));
{ double n3_88353 = n0_88337;
for (; (n3_88353 <= n1_88338); (n3_88353 = (n3_88353 + 1.0))) {
{
double a2_88354 = ((n3_88353 * G14_88331) + 4.0);
if (((a2_88354 < (-34.0)) || less(Value(a2_88354), add(finish2_88319, Value(60.0)), 1))) {
continue;
}
Value x_88355 = f15659(a2_88354, box10_88322, s2_88326, m3_88329); double w_88356 = (W6_88332 * m3_88329);
if ((less(x_88355, add(right_88323, Value(20.0)), 1) || ({ Value t227042 = add(x_88355, Value(w_88356)); less(t227042, Value((num(get(box10_88322, NM(0), SITE(145206))) - 20.0)), 0); }))) {
continue;
}
(void)({ const Value t227043 = f15660(listed({Value(64.0), Value(68.0), Value(72.0)}), 0.04, L2_88324, lit6_88328, hazy2_88333); set(c2_88321, NM(49), t227043, SITE(145207)); t227043; });
(void)({ const Value t227044 = c2_88321; invoke(t227044, NM(132), SITE(145208), nullptr, uint32_t(0)); });
(void)({ const Value t227045 = c2_88321; ({ const Value t227046[] = {x_88355, y_88318}; invoke(t227045, NM(139), SITE(145209), t227046, uint32_t(2)); }); });
(void)({ const Value t227047 = c2_88321; ({ const Value t227048[] = {x_88355, Value((num(y_88318) - step3_88336))}; invoke(t227047, NM(138), SITE(145210), t227048, uint32_t(2)); }); });
(void)({ const Value t227049 = c2_88321; ({ const Value t227050[] = {add(x_88355, Value(step3_88336)), Value((num(y_88318) - (rows2_88335 * step3_88336)))}; invoke(t227049, NM(138), SITE(145211), t227050, uint32_t(2)); }); });
(void)({ const Value t227051 = c2_88321; ({ const Value t227052[] = {Value((num(add(x_88355, Value(w_88356))) - step3_88336)), Value((num(y_88318) - (rows2_88335 * step3_88336)))}; invoke(t227051, NM(138), SITE(145212), t227052, uint32_t(2)); }); });
(void)({ const Value t227053 = c2_88321; ({ const Value t227054[] = {add(x_88355, Value(w_88356)), Value((num(y_88318) - step3_88336))}; invoke(t227053, NM(138), SITE(145213), t227054, uint32_t(2)); }); });
(void)({ const Value t227055 = c2_88321; ({ const Value t227056[] = {add(x_88355, Value(w_88356)), y_88318}; invoke(t227055, NM(138), SITE(145214), t227056, uint32_t(2)); }); });
(void)({ const Value t227057 = c2_88321; invoke(t227057, NM(134), SITE(145215), nullptr, uint32_t(0)); });
(void)({ const Value t227058 = f15660(listed({Value(120.0), Value(126.0), Value(130.0)}), MISSING, L2_88324, lit6_88328, hazy2_88333); set(c2_88321, NM(131), t227058, SITE(145216)); t227058; });
(void)({ const double t227059 = 0.7; set(c2_88321, NM(135), Value(t227059), SITE(145217)); t227059; });
(void)({ const Value t227060 = c2_88321; invoke(t227060, NM(132), SITE(145218), nullptr, uint32_t(0)); });
{ double r_88357 = 1.0;
for (; (r_88357 <= rows2_88335); (r_88357 = (r_88357 + 1.0))) {
{
(void)({ const Value t227062 = c2_88321; ({ const Value t227063[] = {add(x_88355, Value(((r_88357 * 0.2) * step3_88336))), Value((num(y_88318) - (r_88357 * step3_88336)))}; invoke(t227062, NM(139), SITE(145219), t227063, uint32_t(2)); }); });
(void)({ const Value t227064 = c2_88321; ({ const Value t227065[] = {Value(({ Value t227066 = add(x_88355, Value(w_88356)); (num(t227066) - ((r_88357 * 0.2) * step3_88336)); })), Value((num(y_88318) - (r_88357 * step3_88336)))}; invoke(t227064, NM(138), SITE(145220), t227065, uint32_t(2)); }); });
}
} }
(void)({ const Value t227067 = c2_88321; invoke(t227067, NM(136), SITE(145221), nullptr, uint32_t(0)); });
{ double r_88358 = 0.0;
for (; (r_88358 < rows2_88335); (r_88358 = (r_88358 + 1.0))) {
{ double i_88359 = 0.0;
for (; (i_88359 < 30.0); (i_88359 = (i_88359 + 1.0))) {
{
Value h4_88360 = ({ const Value t227070[] = {Value(n3_88353), Value(r_88358), Value(i_88359)}; call(G.hash_29, undefined, t227070, uint32_t(3)); }); double full_88361 = (1.0 - (0.45 * num(({ const Value t227071[] = {Value((std::fabs((a2_88354 - (num(finish2_88319) * 0.15))) / num(finish2_88319)))}; call(G.clamp_25, undefined, t227071, uint32_t(1)); })))); Value a__88362 = ({ const Value t227072[] = {Value(((num(get(self, NM(2620), SITE(145222))) * full_88361) - num(h4_88360))), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t227072, uint32_t(3)); });
if (less(a__88362, Value(0.02), 2)) {
continue;
}
Value px3_88363 = ({ Value t227075 = add(x_88355, Value((step3_88336 * (0.5 + (0.2 * r_88358))))); add(t227075, Value(((({ double t227074 = (i_88359 + 0.25); (t227074 + (0.5 * num(({ const Value t227073[] = {Value(n3_88353), Value(r_88358), Value(i_88359), Value(1.0)}; call(G.hash_29, undefined, t227073, uint32_t(4)); })))); }) * (w_88356 - (2.0 * step3_88336))) / 30.0))); }); double py2_88364 = (num(y_88318) - ((r_88358 + 1.0) * step3_88336)); Value die2_88365 = ({ const Value t227076[] = {Value(n3_88353), Value(i_88359), Value(r_88358), Value(2.0)}; call(G.hash_29, undefined, t227076, uint32_t(4)); }); double up6_88366 = (({ double t227080 = (std::fabs(std::sin(({ double t227077 = (num(now3_88339) * (3.0 + (2.0 * num(h4_88360)))); (t227077 + i_88359); }))) * 0.1); (t227080 * num(({ const Value t227078[] = {({ const Value t227079 = get(self, NM(2149), SITE(145223)); truthy(t227079) ? t227079 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t227078, uint32_t(3)); }))); }) * m3_88329);
(void)({ const Value t227081 = folk3_88341; ({ const Value t227082[] = {listed({Value(r_88358), px3_88363, Value((py2_88364 - up6_88366)), a__88362, Value(double(i32(({ Value t227084 = ({ const Value t227083[] = {Value(n3_88353), Value(i_88359), Value(r_88358), Value(5.0)}; call(G.hash_29, undefined, t227083, uint32_t(4)); }); (num(t227084) * G.FANS_3017); })) | i32(0.0))), die2_88365})}; invoke(t227081, NM(5), SITE(145224), t227082, uint32_t(1)); }); });
double o_88367 = (num(({ const Value t227085[] = {Value(({ double t227087 = (0.6 * num(wetish_88340)); (t227087 - num(({ const Value t227086[] = {Value(n3_88353), Value(i_88359), Value(r_88358), Value(3.0)}; call(G.hash_29, undefined, t227086, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t227085, uint32_t(3)); })) * num(a__88362));
if ((o_88367 > 0.05)) {
(void)({ Value t227090 = add(TX(4529), f15660(({ Value t227089 = G.BROLLY_4072; element(t227089, double(i32((num(({ const Value t227088[] = {Value(n3_88353), Value(i_88359), Value(r_88358), Value(4.0)}; call(G.hash_29, undefined, t227088, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), 0.04, L2_88324, lit6_88328, hazy2_88333)); f15661(t227090, listed({px3_88363, Value((py2_88364 - up6_88366)), Value(o_88367)}), heads2_88342); });
}
}
} }
} }
}
} }
double hw_88344 = Jmax(1.4, (0.42 * m3_88329)); double hh_88345 = (1.5 * m3_88329);
if (truthy(lengthOf(folk3_88341, SITE(145225)))) {
{
Value q__88368 = Value(function(w15662, "q_", 1, {}, 2)); Value g_88369 = ({ const Value t227095 = listed({({ const Value t227091 = L2_88324; ({ const Value t227092[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t227091, NM(229), SITE(145226), t227092, uint32_t(1)); }); }), ({ const Value t227093 = L2_88324; ({ const Value t227094[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t227093, NM(229), SITE(145227), t227094, uint32_t(1)); }); }), get(L2_88324, NM(238), SITE(145228))}); ({ const Value t227096[] = {Value(function(w15663, "", 1, {q__88368}, 2))}; invoke(t227095, NM(41), SITE(145229), t227096, uint32_t(1)); }); }); double hz_88370 = (Jround((num(({ const Value t227097[] = {Value((hazy2_88333 + 0.06))}; call(G.clamp_25, undefined, t227097, uint32_t(1)); })) * 20.0)) / 20.0); double li_88371 = (Jround((num(lit6_88328) * 10.0)) / 10.0); double w_88372 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_88329) * num(({ const Value t227098 = get(global(NM(2043), SITE(145230)), NM(1081), SITE(145231)); truthy(t227098) ? t227098 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_88373 = ({ Value t227101 = Value(function(w15664, "", 1, {L2_88324, Value(li_88371), Value(hz_88370)}, 2)); f3748(t227101, ({ const Value t227099 = global(NM(2315), SITE(145232)); ({ const Value t227100[] = {listed({Value(w_88372), g_88369, Value(hz_88370), Value(li_88371)})}; invoke(t227099, NM(2316), SITE(145233), t227100, uint32_t(1)); }); }), w_88372); }); double W1_88374 = (1.1 * m3_88329); double H1_88375 = (2.2 * m3_88329);
(void)({ const Value t227102 = folk3_88341; ({ const Value t227103[] = {Value(function(w15665, "", 2, {}, 2))}; invoke(t227102, NM(21), SITE(145234), t227103, uint32_t(1)); }); });
for (Walk t227104(folk3_88341); t227104.next();) { const Value t227105 = listOf(t227104.now()); Value px3_88381 = element(t227105, 1.0); Value py2_88382 = element(t227105, 2.0); Value a__88383 = element(t227105, 3.0); Value k__88384 = element(t227105, 4.0); Value die2_88385 = element(t227105, 5.0);
(void)({ const Value t227106 = c2_88321; ({ const Value t227107[] = {I2_88373, Value((num(k__88384) * w_88372)), Value(((f3747(now3_88339, die2_88385, ({ const Value t227108 = get(self, NM(2149), SITE(145235)); truthy(t227108) ? t227108 : Value(0.0); })) * 2.0) * w_88372)), Value(w_88372), Value((2.0 * w_88372)), Value((num(px3_88381) - ((W1_88374 / 2.0) * num(a__88383)))), Value(({ Value t227109 = add(py2_88382, Value((0.55 * m3_88329))); (num(t227109) - (H1_88375 * num(a__88383))); })), Value((W1_88374 * num(a__88383))), Value((H1_88375 * num(a__88383)))}; invoke(t227106, NM(152), SITE(145236), t227107, uint32_t(9)); }); });
}
}
}
for (Walk t227110(heads2_88342); t227110.next();) { const Value t227111 = listOf(t227110.now()); Value col_88386 = element(t227111, 0.0); Value l_88387 = element(t227111, 1.0);
if (equal(element(col_88386, 0.0), TX(4529))) {
{
(void)({ const Value t227114 = ({ const Value t227112 = col_88386; ({ const Value t227113[] = {Value(1.0)}; invoke(t227112, NM(187), SITE(145237), t227113, uint32_t(1)); }); }); set(c2_88321, NM(49), t227114, SITE(145238)); t227114; });
(void)({ const Value t227115 = c2_88321; invoke(t227115, NM(132), SITE(145239), nullptr, uint32_t(0)); });
for (Walk t227116(l_88387); t227116.next();) { const Value t227117 = listOf(t227116.now()); Value px3_88388 = element(t227117, 0.0); Value py2_88389 = element(t227117, 1.0); Value o_88390 = element(t227117, 2.0);
{
double q2_88391 = ((hw_88344 * 0.95) * num(o_88390));
(void)({ const Value t227118 = c2_88321; ({ const Value t227119[] = {Value((num(px3_88388) - q2_88391)), Value((num(py2_88389) - (hh_88345 * 1.05)))}; invoke(t227118, NM(139), SITE(145240), t227119, uint32_t(2)); }); });
(void)({ const Value t227120 = c2_88321; ({ const Value t227121[] = {px3_88388, Value((num(py2_88389) - (hh_88345 * 1.9))), add(px3_88388, Value(q2_88391)), Value((num(py2_88389) - (hh_88345 * 1.05)))}; invoke(t227120, NM(322), SITE(145241), t227121, uint32_t(4)); }); });
}
}
(void)({ const Value t227122 = c2_88321; invoke(t227122, NM(134), SITE(145242), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t227124 = ({ const Value t227123[] = {line8_88327, Value((0.75 * (1.0 - hazy2_88333)))}; call(G.css_1312, undefined, t227123, uint32_t(2)); }); set(c2_88321, NM(131), t227124, SITE(145243)); t227124; });
(void)({ const double t227125 = 1.0; set(c2_88321, NM(135), Value(t227125), SITE(145244)); t227125; });
double T4_88346 = Jmin((7.5 * m3_88329), ((num(y_88318) - num(get(box10_88322, NM(33), SITE(145245)))) * 0.82));
(void)({ const Value t227126 = Value(array()); set(self, NM(3527), t227126, SITE(145246)); t227126; });
(void)({ const Value t227127 = c2_88321; invoke(t227127, NM(132), SITE(145247), nullptr, uint32_t(0)); });
{ double n3_88392 = n0_88337;
for (; (n3_88392 <= n1_88338); (n3_88392 = (n3_88392 + 1.0))) {
{
Value x_88393 = f15659(((n3_88392 * G14_88331) + 1.5), box10_88322, s2_88326, m3_88329);
if ((((((n3_88392 * G14_88331) < (-34.0)) || ({ double t227129 = (n3_88392 * G14_88331); less(Value(t227129), add(finish2_88319, Value(170.0)), 1); })) || less(x_88393, Value((num(get(box10_88322, NM(0), SITE(145248))) - 40.0)), 0)) || less(x_88393, add(right_88323, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t227130 = c2_88321; ({ const Value t227131[] = {x_88393, y_88318}; invoke(t227130, NM(139), SITE(145249), t227131, uint32_t(2)); }); });
(void)({ const Value t227132 = c2_88321; ({ const Value t227133[] = {x_88393, Value((num(y_88318) - T4_88346))}; invoke(t227132, NM(138), SITE(145250), t227133, uint32_t(2)); }); });
(void)({ const Value t227134 = c2_88321; ({ const Value t227135[] = {Value((num(x_88393) - 4.0)), Value((num(y_88318) - T4_88346))}; invoke(t227134, NM(139), SITE(145251), t227135, uint32_t(2)); }); });
(void)({ const Value t227136 = c2_88321; ({ const Value t227137[] = {add(x_88393, Value(4.0)), Value((num(y_88318) - T4_88346))}; invoke(t227136, NM(138), SITE(145252), t227137, uint32_t(2)); }); });
(void)({ const Value t227138 = get(self, NM(3527), SITE(145253)); ({ const Value t227139[] = {listed({x_88393, Value((num(y_88318) - T4_88346))})}; invoke(t227138, NM(5), SITE(145254), t227139, uint32_t(1)); }); });
}
} }
(void)({ const Value t227140 = c2_88321; invoke(t227140, NM(136), SITE(145255), nullptr, uint32_t(0)); });
(void)({ const Value t227141 = f15660(listed({Value(104.0), Value(108.0), Value(112.0)}), MISSING, L2_88324, lit6_88328, hazy2_88333); set(c2_88321, NM(49), t227141, SITE(145256)); t227141; });
(void)({ const Value t227142 = c2_88321; ({ const Value t227143[] = {get(box10_88322, NM(0), SITE(145257)), Value((num(y_88318) - (0.5 * m3_88329))), get(box10_88322, NM(32), SITE(145258)), Value((0.5 * m3_88329))}; invoke(t227142, NM(235), SITE(145259), t227143, uint32_t(4)); }); });
(void)({ const Value t227145 = ({ const Value t227144[] = {get(get(self, NM(956), SITE(145260)), NM(162), SITE(145261)), Value(0.3)}; call(G.css_1312, undefined, t227144, uint32_t(2)); }); set(c2_88321, NM(49), t227145, SITE(145262)); t227145; });
(void)({ const Value t227146 = c2_88321; ({ const Value t227147[] = {get(box10_88322, NM(0), SITE(145263)), Value((num(y_88318) - (0.5 * m3_88329))), get(box10_88322, NM(32), SITE(145264)), Value(1.0)}; invoke(t227146, NM(235), SITE(145265), t227147, uint32_t(4)); }); });
return undefined;
}
// clear 137625
Value w15688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227386 = ({ const bool t227385 = ({ const bool t227384 = ({ const bool t227383 = false; set(self, NM(2621), Value(t227383), SITE(145536)); t227383; }); set(self, NM(1416), Value(t227384), SITE(145537)); t227384; }); set(self, NM(1661), Value(t227385), SITE(145538)); t227385; }); set(self, NM(171), Value(t227386), SITE(145539)); t227386; });
(void)({ const double t227387 = 0.0; set(self, NM(169), Value(t227387), SITE(145540)); t227387; });
(void)({ const double t227388 = 0.0; set(self, NM(192), Value(t227388), SITE(145541)); t227388; });
(void)({ const Value t227389 = null; set(self, NM(1205), t227389, SITE(145542)); t227389; });
(void)({ const double t227390 = 0.0; set(self, NM(2381), Value(t227390), SITE(145543)); t227390; });
(void)({ const double t227391 = 0.05; set(self, NM(107), Value(t227391), SITE(145544)); t227391; });
(void)({ const double t227392 = 0.5; set(self, NM(3529), Value(t227392), SITE(145545)); t227392; });
(void)({ const double t227393 = 0.0; set(self, NM(822), Value(t227393), SITE(145546)); t227393; });
(void)({ const double t227394 = 0.0; set(self, NM(93), Value(t227394), SITE(145547)); t227394; });
(void)({ const Value t227395 = null; set(self, NM(3530), t227395, SITE(145548)); t227395; });
(void)({ const bool t227397 = ({ const bool t227396 = false; set(self, NM(3531), Value(t227396), SITE(145549)); t227396; }); set(self, NM(1344), Value(t227397), SITE(145550)); t227397; });
(void)({ const double t227398 = 0.0; set(self, NM(1604), Value(t227398), SITE(145551)); t227398; });
return undefined;
}
// function 138627
Value w15786(const Call& c) { (void)c;   const Value x_88774 = c.fn->held_()[0];  Value a2_88884 = c[0]; 
return ({ double t228839 = (truthy(element(a2_88884, 2.0)) ? 16.0 : 0.0); add(Value(t228839), get(({ const Value t228837 = x_88774; ({ const Value t228838[] = {element(a2_88884, 1.0)}; invoke(t228837, NM(50), SITE(147307), t228838, uint32_t(1)); }); }), NM(51), SITE(147308))); });
}
// thirst 140347
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value i_89316 = c[0]; 
return ({ const Value t229945 = element(made(SHAPE(2234), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_89316); !t229945.none() ? t229945 : ({ const Value t229929[] = {Value((equal(({ Value t229943; t229943 = ({ const Value t229944 = element(G.CARS3_4161, i_89316); if (t229944.none()) goto L229942; get(t229944, NM(9), SITE(148160)); }); L229942: t229943; }), TX(1209)) ? (2.8 + (2.4 * num(({ const Value t229933 = ({ Value t229931; t229931 = ({ const Value t229932 = element(G.T3_4166, i_89316); if (t229932.none()) goto L229930; get(t229932, NM(495), SITE(148157)); }); L229930: t229931; }); truthy(t229933) ? t229933 : Value(0.6); })))) : ({ double t229941 = (3.4 + (1.7 * num(({ const Value t229937 = ({ Value t229935; t229935 = ({ const Value t229936 = element(G.T3_4166, i_89316); if (t229936.none()) goto L229934; get(t229936, NM(495), SITE(148158)); }); L229934: t229935; }); truthy(t229937) ? t229937 : Value(2.0); })))); (t229941 * (truthy(({ Value t229939; t229939 = ({ const Value t229940 = element(G.T3_4166, i_89316); if (t229940.none()) goto L229938; get(t229940, NM(1885), SITE(148159)); }); L229938: t229939; })) ? 0.82 : 1.0)); })))}; call(G.r2_4147, undefined, t229929, uint32_t(1)); }); });
}
// function 142641
Value w16230(const Call& c) { (void)c;   const Value s2_89798 = c.fn->held_()[0];  Value k_89804 = c[0]; 
return made(SHAPE(2256), {k_89804, f4478(s2_89798, k_89804)});
}
// fits3 142641
Value f16234(Value x_89809, Value refs_89802, Value s2_89798) { 
return ({ const Value t231542 = get(get(x_89809, NM(524), SITE(149508)), NM(878), SITE(149509)); truthy(t231542) ? t231542 : ({ const Value t231540 = refs_89802; ({ const Value t231541[] = {Value(function(w16235, "", 1, {s2_89798, x_89809}, 2))}; invoke(t231540, NM(8), SITE(149510), t231541, uint32_t(1)); }); }); });
}
Value w16234(const Call& c) { (void)c; const Value refs_89802 = c.fn->held_()[0]; const Value s2_89798 = c.fn->held_()[1]; return Value(f16234(c[0], refs_89802, s2_89798)); }
// function 142677
Value w16253(const Call& c) { (void)c;   const Value c2_89853 = c.fn->held_()[0];  Value x_89854 = c[0]; 
return Value(({ Value t231690 = get(x_89854, NM(1), SITE(149713)); equal(t231690, get(c2_89853, NM(1), SITE(149714))); }));
}
// function 143673
Value w16443(const Call& c) { (void)c;   const Value on13_90229 = c.fn->held_()[0]; const Value n3_90232 = c.fn->held_()[1];  Value p_90233 = c[0]; 
Value u_90234 = element(on13_90229, n3_90232);
for (Walk t233120(listed({Value((-0.5)), Value(0.5)})); t233120.next();) { Value a2_90235 = t233120.now();
(void)({ const Value t233121 = p_90233; ({ const Value t233122[] = {listed({listed({a2_90235, Value(0.09)}), listed({a2_90235, Value(0.5)})}), TX(2407), Value(0.012)}; invoke(t233121, NM(156), SITE(151316), t233122, uint32_t(3)); }); });
}
(void)({ const Value t233123 = p_90233; ({ const Value t233124[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(14590), Value(1.0)}; invoke(t233123, NM(97), SITE(151317), t233124, uint32_t(6)); }); });
(void)({ const Value t233125 = p_90233; ({ const Value t233126[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_90234, Value(0.5), 1) ? TX(14591) : TX(14592))}; invoke(t233125, NM(97), SITE(151318), t233126, uint32_t(5)); }); });
if (less(u_90234, Value(0.06), 1)) {
{
(void)({ const Value t233127 = p_90233; ({ const Value t233128[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_90234))), Value(0.55)}; invoke(t233127, NM(280), SITE(151319), t233128, uint32_t(6)); }); });
(void)({ const Value t233129 = p_90233; ({ const Value t233130[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_90234))), Value(1.5)}; invoke(t233129, NM(280), SITE(151320), t233130, uint32_t(6)); }); });
}
}
return undefined;
}
// cat 143783
Value w16475(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6059;
}
// function 145110
Value w16639(const Call& c) { (void)c;     Value c2_90705 = c[0]; 
return ({ const Value t234324 = c2_90705; ({ const Value t234325[] = {TX(3655), Value(function(w16640, "", 1, {c2_90705}, 2))}; invoke(t234324, NM(2073), SITE(152297), t234325, uint32_t(2)); }); });
}
// at 145543
Value w16736(const Call& c) { (void)c;   const Value h4_90961 = c.fn->held_()[0]; const Value r_90960 = c.fn->held_()[1];  Value t_90964 = c[0]; 
return made(SHAPE(2354), {({ const Value t234973 = h4_90961; ({ const Value t234974[] = {t_90964}; invoke(t234973, NM(6), SITE(152816), t234974, uint32_t(1)); }); }), listed({({ const Value t234975 = r_90960; ({ const Value t234976[] = {t_90964}; invoke(t234975, NM(6), SITE(152817), t234976, uint32_t(1)); }); })})});
}
// function 146343
Value w16862(const Call& c) { (void)c;   Box* n3_91163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_91164 = c[0]; 
return ({ const Value t235591 = p2_91164; ({ const Value t235592[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_91163->v)) & i32(1.0))) ? TX(14871) : TX(3693)), Value(0.017)}; invoke(t235591, NM(156), SITE(153281), t235592, uint32_t(3)); }); });
}
// function 146690
Value w16870(const Call& c) { (void)c;   const Value d_91187 = c.fn->held_()[0];  Value q2_91192 = c[0]; 
return Value(double(i32((num(q2_91192) * (0.2 + (0.8 * num(d_91187))))) | i32(0.0)));
}
// function 146815
Value w16905(const Call& c) { (void)c;   const Value c2_91264 = c.fn->held_()[0];  Value p2_91268 = c[0]; 
return ({ const Value t235849 = p2_91268; ({ const Value t235850[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_91264, NM(81), SITE(153484)), NM(1309), SITE(153485)), TX(3776)) ? TX(14914) : TX(14810)), Value(0.0)}; invoke(t235849, NM(586), SITE(153486), t235850, uint32_t(6)); }); });
}
// rest 147116
Value w16975(const Call& c) { (void)c;      
return Value(0.0);
}
// function 147343
Value w16994(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91489 = c[0]; 
return ({ const Value t236567[] = {p3_91489, Value(0.7)}; call(G.sack2_3795, undefined, t236567, uint32_t(2)); });
}
// function 147521
Value w17024(const Call& c) { (void)c;     Value p2_91585 = c[0]; 
(void)({ const Value t236805 = p2_91585; ({ const Value t236806[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t236805, NM(280), SITE(154113), t236806, uint32_t(5)); }); });
(void)({ const Value t236807 = p2_91585; ({ const Value t236808[] = {Value(0.0), Value(0.0), Value(0.15), TX(3814), Value(0.0)}; invoke(t236807, NM(80), SITE(154114), t236808, uint32_t(5)); }); });
return undefined;
}
// hazy 147617
Value w17036(const Call& c) { Globals& G = *now_; (void)c;     Value x_91630 = c[0]; Value V3_91631 = c[1]; Value G14_91632 = c[2]; Value i_91633 = c[3]; Value t_91634 = c[4]; Value n3_91635 = c[5]; Value t236951 = c[6]; if (t236951.undef()) t236951 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_91636 = t236951; Value t236952 = c[7]; if (t236952.undef()) t236952 = Value(0.4); Value a2_91637 = t236952; 
Value E2_91638 = ({ Value t236954; t236954 = ({ const Value t236955 = get(element(G.ART_1119, i_91633), NM(1018), SITE(154180)); if (t236955.none()) goto L236953; element(t236955, 0.0); }); L236953: t236954; }); Value k_91639 = get(V3_91631, NM(107), SITE(154181)); Value X_91640 = (truthy(E2_91638) ? get(E2_91638, NM(0), SITE(154182)) : get(G14_91632, NM(509), SITE(154183))); Value Y_91641 = (truthy(E2_91638) ? get(E2_91638, NM(33), SITE(154184)) : Value(0.3));
{ double q2_91642 = 0.0;
for (; less(Value(q2_91642), n3_91635, 0); (q2_91642 = (q2_91642 + 1.0))) {
{
Value f3_91643 = f45(t_91634, 0.5, q2_91642, n3_91635, undefined);
(void)({ double t236961 = ({ Value t236959 = ({ const Value t236957 = V3_91631; ({ const Value t236958[] = {X_91640}; invoke(t236957, NM(76), SITE(154185), t236958, uint32_t(1)); }); }); (num(t236959) - ((0.12 + (num(f3_91643) * 1.1)) * num(k_91639))); }); double t236962 = ({ Value t236960 = get(V3_91631, NM(33), SITE(154186)); (num(t236960) - (num(add(Y_91641, Value((num(f3_91643) * 0.5)))) * num(k_91639))); }); double t236963 = ((0.06 + (num(f3_91643) * 0.32)) * num(k_91639)); double t236964 = (num(a2_91637) * (1.0 - num(f3_91643))); f52(x_91630, Value(t236961), Value(t236962), t236963, col_91636, Value(t236964), Value(q2_91642)); });
}
} }
return undefined;
}
// play 147649
Value w17055(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91682 = c[0]; 
const Value t237044 = c2_91682; needObject(t237044); Value P14_91683 = get(t237044, NM(601), SITE(154231)); double a2_91684 = ({ Value t237045 = add(get(P14_91683, NM(97), SITE(154232)), Value(0.35)); Jmin(num(t237045), (num(get(P14_91683, NM(264), SITE(154233))) - 2.0)); }); Value z_91685 = ({ const Value t237046[] = {TX(2618), Value((a2_91684 + 1.5))}; construct(G.Way2_4423, t237046, uint32_t(2)); });
(void)({ const Value t237053 = ({ const Value t237051 = ({ const Value t237049 = ({ const Value t237047 = z_91685; ({ const Value t237048[] = {Value((-1.0))}; invoke(t237047, NM(613), SITE(154234), t237048, uint32_t(1)); }); }); ({ const Value t237050[] = {TX(773), Value(3.2)}; invoke(t237049, NM(890), SITE(154235), t237050, uint32_t(2)); }); }); ({ const Value t237052[] = {add(get(P14_91683, NM(264), SITE(154236)), Value(0.6)), Value(1.0)}; invoke(t237051, NM(886), SITE(154237), t237052, uint32_t(2)); }); }); ({ const Value t237054[] = {Value(1.0)}; invoke(t237053, NM(82), SITE(154238), t237054, uint32_t(1)); }); });
return made(SHAPE(832), {Value(6.0), listed({Value((a2_91684 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2618), TX(15037)})}), Value(array()), Value(function(w17056, "at", 1, {Value(a2_91684), z_91685}, 2))});
}
// shed 147654
Value w17057(const Call& c) { Globals& G = *now_; (void)c;     Value d_91687 = c[0]; 
return made(SHAPE(2375), {TX(2593), listed({({ Obj* t237057 = object(6); copyInto(t237057, d_91687); t237057->put(NM(392), TX(4171)); t237057->put(NM(78), Value(19.0)); t237057->put(NM(1818), get(d_91687, NM(107), SITE(154240))); t237057->put(NM(68), Value((truthy(({ const Value t237058[] = {d_91687}; call(G.kin2_4586, undefined, t237058, uint32_t(1)); })) ? 17.0 : 19.6))); t237057->put(NM(857), ({ Value t237059 = made(SHAPE(804), {G.shedV10_6087, G.shedTruck_6088, G.shedStar_6089, G.shedBlown_6090}); element(t237059, get(d_91687, NM(107), SITE(154241))); })); Value{t237057}; })})});
}
// eased 148016
Value w17096(const Call& c) { (void)c;     Value d_91775 = c[0]; 
return Value((equal(get(d_91775, NM(107), SITE(154328)), TX(1268)) || equal(get(d_91775, NM(107), SITE(154329)), TX(4109))));
}
// nutAt 148433
Value w17110(const Call& c) { Globals& G = *now_; (void)c;     Value n3_91823 = c[0]; Value t237287 = c[1]; if (t237287.undef()) t237287 = Value(0.054); Value r_91824 = t237287; 
return listed({Value((std::cos((((num(n3_91823) * num(G.TAU74_4639)) / 5.0) + 0.3)) * num(r_91824))), Value((std::sin((((num(n3_91823) * num(G.TAU74_4639)) / 5.0) + 0.3)) * num(r_91824)))});
}
// get 149979
static Sleeper g17311(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_92336 = c[0]; Value how_92337 = c[1]; 
Value r_92338 = (co_await Wait{({ const Value t238547[] = {({ const Value t238548[] = {u_92336, TX(12613)}; construct(global(NM(3011), SITE(155437)), t238548, uint32_t(2)); })}; call(global(NM(1213), SITE(155436)), undefined, t238547, uint32_t(1)); })});
if (!truthy(get(r_92338, NM(1220), SITE(155438)))) {
throw Thrown{({ const Value t238549[] = {u_92336}; construct(global(NM(1457), SITE(155439)), t238549, uint32_t(1)); })};
}
co_return ({ const Value t238550 = r_92338; const Value t238551 = element(t238550, how_92337); call(t238551, t238550, nullptr, uint32_t(0)); });
}
Value w17311(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17311(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// about 150032
Value w17326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92373 = c[0]; 
Value q2_92374 = ({ Value t238615; t238615 = ({ const Value t238616 = get(self, NM(3703), SITE(155479)); if (t238616.none()) goto L238614; element(t238616, n3_92373); }); L238614: t238615; }); Value s2_92375 = ({ Value t238618; t238618 = ({ const Value t238619 = get(get(self, NM(92), SITE(155480)), NM(3329), SITE(155481)); if (t238619.none()) goto L238617; element(t238619, n3_92373); }); L238617: t238618; });
Value o_92376 = ({ const Value t238629 = q2_92374; truthy(t238629) ? t238629 : ({ const Value t238628 = s2_92375; !truthy(t238628) ? t238628 : made(SHAPE(2416), {get(s2_92375, NM(81), SITE(155482)), ({ const Value t238623 = ({ Value t238621; t238621 = ({ const Value t238622 = element(G.KNOWN2_4701, n3_92373); if (t238622.none()) goto L238620; element(t238622, 0.0); }); L238620: t238621; }); !t238623.none() ? t238623 : Value((-20.0)); }), ({ const Value t238627 = ({ Value t238625; t238625 = ({ const Value t238626 = element(G.KNOWN2_4701, n3_92373); if (t238626.none()) goto L238624; element(t238626, 1.0); }); L238624: t238625; }); !t238627.none() ? t238627 : Value(0.0); })}); }); });
return (truthy(({ const Value t238636 = o_92376; !truthy(t238636) ? t238636 : get(self, NM(894), SITE(155487)); })) ? ({ Obj* t238630 = object(3); copyInto(t238630, o_92376); t238630->put(NM(155), ({ Value t238631 = get(o_92376, NM(155), SITE(155483)); add(t238631, get(self, NM(894), SITE(155484))); })); t238630->put(NM(905), ({ Value t238633; t238633 = ({ const Value t238634 = get(o_92376, NM(905), SITE(155485)); if (t238634.none()) goto L238632; ({ const Value t238635[] = {Value(function(w17327, "", 1, {self}, 2))}; invoke(t238634, NM(41), SITE(155486), t238635, uint32_t(1)); }); }); L238632: t238633; })); Value{t238630}; }) : o_92376);
}
// step 150377
Value w17364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92486 = c[0]; 
if (truthy(({ const bool t239110 = !truthy(get(self, NM(392), SITE(155992))); t239110 ? Value(t239110) : ({ const Value t239109 = get(self, NM(392), SITE(155993)); !truthy(t239109) ? t239109 : Value(!truthy(get(self, NM(418), SITE(155994)))); }); }))) {
return undefined;
}
(void)(dt_92486 = Value(Jmin(0.1, num(dt_92486))));
(void)({ const Value t239111 = self; const Value t239113 = get(t239111, NM(93), SITE(155995)); const Value t239114 = add(t239113, dt_92486); set(t239111, NM(93), t239114, SITE(155996)); t239114; });
Value c2_92487 = get(self, NM(1305), SITE(155997)); Value g_92488 = (truthy(({ Value t239130; t239130 = ({ const Value t239131 = get(self, NM(304), SITE(156011)); if (t239131.none()) goto L239129; get(t239131, NM(288), SITE(156012)); }); L239129: t239130; })) ? ({ const Value t239115 = self; ({ const Value t239116[] = {get(self, NM(288), SITE(155998))}; invoke(t239115, NM(230), SITE(155999), t239116, uint32_t(1)); }); }) : ({ const Value t239128 = ({ const Value t239125 = get(self, NM(479), SITE(156000)); truthy(t239125) ? t239125 : (truthy(({ const Value t239124 = ({ Value t239122; t239122 = ({ const Value t239123 = get(self, NM(1980), SITE(156006)); if (t239123.none()) goto L239121; get(t239123, NM(288), SITE(156007)); }); L239121: t239122; }); !truthy(t239124) ? t239124 : Value(equal(get(self, NM(2229), SITE(156008)), Value(2.0))); })) ? ({ const Value t239117 = self; ({ const Value t239118[] = {({ const Value t239119 = get(self, NM(1980), SITE(156001)); ({ const Value t239120[] = {get(get(self, NM(1980), SITE(156002)), NM(93), SITE(156003))}; invoke(t239119, NM(288), SITE(156004), t239120, uint32_t(1)); }); })}; invoke(t239117, NM(230), SITE(156005), t239118, uint32_t(1)); }); }) : null); }); truthy(t239128) ? t239128 : made(SHAPE(2420), {Value(1.0), Value(({ const double t239126 = (num(get(c2_92487, NM(32), SITE(156009))) / 2.0); truthy(t239126) ? t239126 : 0.0; })), Value(({ const double t239127 = (num(get(c2_92487, NM(155), SITE(156010))) / 2.0); truthy(t239127) ? t239127 : 0.0; }))}); })); double u_92489 = (1.0 - std::exp(((-num(dt_92486)) * 7.0)));
(void)({ const Value t239132 = c2_92487; const Value t239134 = get(t239132, NM(74), SITE(156013)); const Value t239135 = add(t239134, Value((({ Value t239136 = get(g_92488, NM(74), SITE(156014)); (num(t239136) - num(get(c2_92487, NM(74), SITE(156015)))); }) * u_92489))); set(t239132, NM(74), t239135, SITE(156016)); t239135; });
(void)({ const Value t239137 = c2_92487; const Value t239139 = get(t239137, NM(0), SITE(156017)); const Value t239140 = add(t239139, Value((({ Value t239141 = get(g_92488, NM(0), SITE(156018)); (num(t239141) - num(get(c2_92487, NM(0), SITE(156019)))); }) * u_92489))); set(t239137, NM(0), t239140, SITE(156020)); t239140; });
(void)({ const Value t239142 = c2_92487; const Value t239144 = get(t239142, NM(33), SITE(156021)); const Value t239145 = add(t239144, Value((({ Value t239146 = get(g_92488, NM(33), SITE(156022)); (num(t239146) - num(get(c2_92487, NM(33), SITE(156023)))); }) * u_92489))); set(t239142, NM(33), t239145, SITE(156024)); t239145; });
if ((std::fabs(({ Value t239147 = get(c2_92487, NM(74), SITE(156025)); (num(t239147) - num(get(g_92488, NM(74), SITE(156026)))); })) < 0.004)) {
(void)({ const Value t239148 = global(NM(2), SITE(156027)); ({ const Value t239149[] = {c2_92487, made(SHAPE(2426), {get(g_92488, NM(74), SITE(156028)), get(g_92488, NM(0), SITE(156029)), get(g_92488, NM(33), SITE(156030)), Value(true)})}; invoke(t239148, NM(400), SITE(156031), t239149, uint32_t(2)); }); });
} else {
(void)({ const bool t239150 = false; set(c2_92487, NM(497), Value(t239150), SITE(156032)); t239150; });
}
if (truthy(({ const Value t239155 = get(self, NM(479), SITE(156033)); !truthy(t239155) ? t239155 : Value((({ const Value t239151 = get(self, NM(479), SITE(156034)); const Value t239153 = get(t239151, NM(81), SITE(156035)); const double t239154 = (num(t239153) - num(dt_92486)); set(t239151, NM(81), Value(t239154), SITE(156036)); t239154; }) < 0.0)); }))) {
(void)({ const Value t239156 = self; invoke(t239156, NM(508), SITE(156037), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t239162 = get(self, NM(1904), SITE(156038)); !truthy(t239162) ? t239162 : Value(({ Value t239161 = ({ const Value t239157 = get(self, NM(1904), SITE(156039)); const Value t239159 = get(t239157, NM(93), SITE(156040)); const Value t239160 = add(t239159, dt_92486); set(t239157, NM(93), t239160, SITE(156041)); t239160; }); less(t239161, get(get(self, NM(1904), SITE(156042)), NM(81), SITE(156043)), 1); })); }))) {
(void)({ const Value t239163 = null; set(self, NM(1904), t239163, SITE(156044)); t239163; });
}
Value fire4_92490 = Value(function(w17365, "fire4", 3, {self}, 2)); Value r_92491 = get(self, NM(304), SITE(156045));
(void)({ const Value t239164 = self; ({ const Value t239165[] = {dt_92486}; invoke(t239164, NM(1859), SITE(156046), t239165, uint32_t(1)); }); });
if (truthy(r_92491)) {
{
Value a2_92498 = get(r_92491, NM(818), SITE(156047));
(void)({ const Value t239166 = r_92491; const Value t239168 = get(t239166, NM(818), SITE(156048)); const Value t239169 = add(t239168, dt_92486); set(t239166, NM(818), t239169, SITE(156049)); t239169; });
if (truthy(({ const Value t239174 = ({ Value t239171; t239171 = ({ const Value t239172 = get(r_92491, NM(2051), SITE(156050)); if (t239172.none()) goto L239170; ({ const Value t239173[] = {Value(function(w17366, "", 1, {a2_92498, r_92491}, 2))}; invoke(t239172, NM(8), SITE(156051), t239173, uint32_t(1)); }); }); L239170: t239171; }); !truthy(t239174) ? t239174 : get(self, NM(418), SITE(156052)); }))) {
(void)({ const Value t239175 = global(NM(2), SITE(156053)); ({ const Value t239176[] = {c2_92487, ({ const Value t239177 = self; ({ const Value t239178[] = {get(self, NM(288), SITE(156054))}; invoke(t239177, NM(230), SITE(156055), t239178, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t239175, NM(400), SITE(156056), t239176, uint32_t(3)); }); });
}
(void)({ const Value t239179[] = {r_92491, (equal(a2_92498, get(r_92491, NM(127), SITE(156057))) ? Value((num(a2_92498) - 0.01)) : a2_92498), get(r_92491, NM(818), SITE(156058))}; call(fire4_92490, undefined, t239179, uint32_t(3)); });
if (truthy(({ const Value t239182 = ({ const Value t239180 = get(r_92491, NM(900), SITE(156059)); !truthy(t239180) ? t239180 : Value(less(a2_92498, Value((num(element(get(r_92491, NM(900), SITE(156060)), 0.0)) - 0.6)), 0)); }); !truthy(t239182) ? t239182 : Value(({ Value t239181 = get(r_92491, NM(818), SITE(156061)); less(t239181, Value((num(element(get(r_92491, NM(900), SITE(156062)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t239184; t239184 = ({ const Value t239185 = get(r_92491, NM(80), SITE(156063)); const Value t239186 = get(t239185, NM(1780), SITE(156064)); if (t239186.none()) goto L239183; ({ const Value t239187[] = {Value(true)}; call(t239186, t239185, t239187, uint32_t(1)); }); }); L239183: t239184; });
}
if (({ Value t239188 = get(r_92491, NM(818), SITE(156065)); less(t239188, get(r_92491, NM(479), SITE(156066)), 3); })) {
(void)({ const Value t239189 = self; invoke(t239189, NM(478), SITE(156067), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(1980), SITE(156068)))) {
{
Value s3_92500 = get(self, NM(1980), SITE(156069)); Value a2_92501 = get(s3_92500, NM(93), SITE(156070));
(void)({ const Value t239190 = s3_92500; const Value t239192 = get(t239190, NM(93), SITE(156071)); const Value t239193 = add(t239192, dt_92486); set(t239190, NM(93), t239193, SITE(156072)); t239193; });
(void)({ const Value t239194[] = {s3_92500, a2_92501, get(s3_92500, NM(93), SITE(156073))}; call(fire4_92490, undefined, t239194, uint32_t(3)); });
if (({ Value t239195 = get(s3_92500, NM(93), SITE(156074)); less(t239195, get(s3_92500, NM(11), SITE(156075)), 3); })) {
{
(void)({ const Value t239196 = null; set(self, NM(1980), t239196, SITE(156076)); t239196; });
(void)({ const Value t239197 = get(self, NM(93), SITE(156077)); set(self, NM(3341), t239197, SITE(156078)); t239197; });
}
}
return undefined;
}
}
Value n3_92492 = ({ Value t239199; t239199 = ({ const Value t239200 = get(self, NM(2874), SITE(156079)); if (t239200.none()) goto L239198; element(t239200, 0.0); }); L239198: t239199; });
if (truthy(({ const Value t239206 = ({ const Value t239205 = ({ const Value t239204 = n3_92492; !truthy(t239204) ? t239204 : Value(({ double t239203 = ({ Value t239202 = get(self, NM(93), SITE(156080)); (num(t239202) - num(({ const Value t239201 = get(self, NM(1971), SITE(156081)); truthy(t239201) ? t239201 : Value(0.0); }))); }); less(Value(t239203), get(n3_92492, NM(6), SITE(156082)), 1); })); }); !truthy(t239205) ? t239205 : Value(!truthy(get(self, NM(479), SITE(156083)))); }); !truthy(t239206) ? t239206 : Value(!truthy(get(self, NM(1904), SITE(156084)))); }))) {
{
(void)({ const Value t239207 = get(self, NM(2874), SITE(156085)); invoke(t239207, NM(200), SITE(156086), nullptr, uint32_t(0)); });
(void)({ const Value t239211 = ({ Obj* t239208 = object(2); copyInto(t239208, ({ const Value t239209[] = {get(n3_92492, NM(1), SITE(156087)), ({ const Value t239210 = self; invoke(t239210, NM(3377), SITE(156088), nullptr, uint32_t(0)); })}; call(G.story2_4678, undefined, t239209, uint32_t(2)); })); t239208->put(NM(93), Value(0.0)); Value{t239208}; }); set(self, NM(1980), t239211, SITE(156089)); t239211; });
if (truthy(get(get(self, NM(1980), SITE(156090)), NM(881), SITE(156091)))) {
{
(void)({ Value t239214 = get(self, NM(2343), SITE(156094)); ({ const Value t239213 = add(({ const Value t239212 = get(get(self, NM(2343), SITE(156092)), NM(3714), SITE(156093)); truthy(t239212) ? t239212 : Value(0.0); }), Value(1.0)); set(t239214, NM(3714), t239213, SITE(156095)); t239213; }); });
({ const Value t239215 = get(self, NM(1033), SITE(156096)); const Value t239217 = get(t239215, NM(2044), SITE(156097)); const double t239218 = (num(t239217) + 1.0); set(t239215, NM(2044), Value(t239218), SITE(156098)); t239218; });
(void)({ const Value t239219 = null; set(get(self, NM(3712), SITE(156099)), NM(73), t239219, SITE(156100)); t239219; });
(void)({ const Value t239220 = self; invoke(t239220, NM(54), SITE(156101), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_92493 = get(self, NM(150), SITE(156102));
if (truthy(({ const Value t239223 = ({ const Value t239222 = ({ const Value t239221 = s2_92493; !truthy(t239221) ? t239221 : Value(equal(get(self, NM(392), SITE(156103)), TX(2708))); }); !truthy(t239222) ? t239222 : Value(!truthy(get(self, NM(1980), SITE(156104)))); }); !truthy(t239223) ? t239223 : Value(!truthy(get(self, NM(479), SITE(156105)))); }))) {
{
Value on13_92502 = ({ const Value t239224[] = {get(self, NM(93), SITE(156106)), s2_92493}; call(G.pumping_4395, undefined, t239224, uint32_t(2)); });
if (truthy(({ const Value t239226 = ({ const Value t239225 = on13_92502; !truthy(t239225) ? t239225 : Value(!truthy(get(self, NM(845), SITE(156107)))); }); !truthy(t239226) ? t239226 : Value(!truthy(get(self, NM(3713), SITE(156108)))); }))) {
{
(void)({ const Value t239227 = get(self, NM(93), SITE(156109)); set(self, NM(2573), t239227, SITE(156110)); t239227; });
(void)({ const double t239228 = 1.0; set(self, NM(3713), Value(t239228), SITE(156111)); t239228; });
if (!truthy(get(self, NM(1904), SITE(156112)))) {
{
Value l_92503 = ({ Value t239231 = ({ const Value t239230 = get(self, NM(2343), SITE(156115)); Value t239229 = get(t239230, NM(1904), SITE(156113)); if (!truthy(t239229)) { t239229 = Value(object()); set(t239230, NM(1904), t239229, SITE(156114)); } t239229; }); f5249(t239231, TX(2708), TX(931), get(get(self, NM(141), SITE(156116)), NM(86), SITE(156117)), undefined); });
if (truthy(l_92503)) {
(void)({ const Value t239232 = self; ({ const Value t239233[] = {TX(2708), l_92503, Value(0.9)}; invoke(t239232, NM(3677), SITE(156118), t239233, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t239234 = on13_92502; set(self, NM(845), t239234, SITE(156119)); t239234; });
}
}
return undefined;
}
// function 150681
Value w17416(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92613 = num(c.fn->held_()[0]); const Value G14_92605 = c.fn->held_()[1];  Value p3_92656 = c[0]; 
(void)({ const Value t239905 = p3_92656; ({ const Value t239906[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t239905, NM(281), SITE(156765), t239906, uint32_t(3)); }); });
(void)({ const Value t239907[] = {p3_92656, add(Value(up6_92613), get(G14_92605, NM(503), SITE(156766)))}; call(G.boxstand_3725, undefined, t239907, uint32_t(2)); });
return undefined;
}
// function 150902
Value w17461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t240191 = get(self, NM(331), SITE(157062)); ({ const Value t240190 = Value(object()); set(t240191, NM(3712), t240190, SITE(157063)); t240190; }); });
return undefined;
}
// function 151283
Value w17540(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92986 = c[0]; 
return ({ const Value t240668 = p3_92986; ({ const Value t240669[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_4738, G.INK15_4725, Value(0.005)}; invoke(t240668, NM(97), SITE(157514), t240669, uint32_t(7)); }); });
}
// layout 152798
Value w17745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93676 = c[0]; Value h4_93677 = c[1]; 
(void)({ const Value t242563 = w_93676; set(self, NM(32), t242563, SITE(158786)); t242563; });
(void)({ const Value t242564 = h4_93677; set(self, NM(155), t242564, SITE(158787)); t242564; });
(void)({ const Value t242565 = global(NM(1081), SITE(158788)); set(self, NM(2308), t242565, SITE(158789)); t242565; });
double d_93678 = ({ const double t242567 = Jmin(2.0, num(({ const Value t242566 = global(NM(1081), SITE(158790)); truthy(t242566) ? t242566 : Value(1.0); }))); set(self, NM(3750), Value(t242567), SITE(158791)); t242567; });
(void)({ Value t242569 = get(self, NM(99), SITE(158792)); ({ const double t242568 = Jround((num(w_93676) * d_93678)); set(t242569, NM(51), Value(t242568), SITE(158793)); t242568; }); });
(void)({ Value t242571 = get(self, NM(99), SITE(158794)); ({ const double t242570 = Jround((num(h4_93677) * d_93678)); set(t242571, NM(338), Value(t242570), SITE(158795)); t242570; }); });
bool low9_93679 = ({ const bool t242572 = less(w_93676, Value((num(h4_93677) * 1.15)), 1); set(self, NM(423), Value(t242572), SITE(158796)); t242572; }); bool big3_93680 = ({ const bool t242573 = (less(w_93676, Value(1000.0), 1) && less(h4_93677, Value(620.0), 1)); set(self, NM(349), Value(t242573), SITE(158797)); t242573; }); double col_93681 = (num(w_93676) / 3.0); Value L2_93682 = ({ const Value t242574 = Value(object()); set(self, NM(190), t242574, SITE(158798)); t242574; });
double foot7_93683 = (low9_93679 ? (big3_93680 ? 56.0 : 34.0) : 88.0); double lab2_93684 = (low9_93679 ? 0.0 : 48.0);
(void)({ const double t242575 = (low9_93679 ? Jmin(((col_93681 * 0.34) / 0.16), (num(h4_93677) * 1.42)) : Jmin(((col_93681 * 0.75) / 0.16), (num(h4_93677) * 0.95))); set(L2_93682, NM(107), Value(t242575), SITE(158799)); t242575; });
double thing2_93685 = ({ double t242576 = (0.2 * G.F5_4837); (t242576 * num(get(L2_93682, NM(107), SITE(158800)))); });
(void)({ const double t242577 = ((((num(h4_93677) - foot7_93683) - lab2_93684) - (low9_93679 ? 8.0 : 4.0)) - (thing2_93685 / 2.0)); set(L2_93682, NM(1026), Value(t242577), SITE(158801)); t242577; });
(void)({ const double t242578 = (num(get(L2_93682, NM(1026), SITE(158802))) - (thing2_93685 / 2.0)); set(L2_93682, NM(38), Value(t242578), SITE(158803)); t242578; });
(void)({ const double t242579 = (low9_93679 ? (0.075 * num(get(L2_93682, NM(107), SITE(158804)))) : (0.118 * num(get(L2_93682, NM(107), SITE(158805))))); set(L2_93682, NM(869), Value(t242579), SITE(158806)); t242579; });
(void)({ const double t242581 = Jround((({ Value t242580 = get(L2_93682, NM(38), SITE(158807)); (num(t242580) - num(get(L2_93682, NM(869), SITE(158808)))); }) - (low9_93679 ? 6.0 : 12.0))); set(L2_93682, NM(798), Value(t242581), SITE(158809)); t242581; });
if (!low9_93679) {
(void)({ const double t242583 = ({ Value t242582 = get(L2_93682, NM(798), SITE(158810)); Jmin(num(t242582), Jround((num(h4_93677) * 0.63))); }); set(L2_93682, NM(798), Value(t242583), SITE(158811)); t242583; });
}
(void)({ const Value t242586 = ({ const Value t242584 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t242585[] = {Value(function(w17746, "", 1, {Value(low9_93679), Value(col_93681), Value(big3_93680)}, 2))}; invoke(t242584, NM(41), SITE(158812), t242585, uint32_t(1)); }); }); set(L2_93682, NM(1027), t242586, SITE(158813)); t242586; });
if (low9_93679) {
{
double x_93687 = Jmax(226.0, (num(w_93676) * 0.235));
(void)({ const Value t242587 = made(SHAPE(1781), {Value(x_93687), Value((big3_93680 ? 34.0 : 14.0)), Value(((num(w_93676) - x_93687) - (big3_93680 ? 44.0 : 20.0))), Value((num(get(L2_93682, NM(798), SITE(158814))) - (big3_93680 ? 90.0 : 34.0)))}); set(L2_93682, NM(2493), t242587, SITE(158815)); t242587; });
double cw_93688 = Jmin(Jmin((big3_93680 ? 190.0 : 118.0), ((num(get(L2_93682, NM(798), SITE(158816))) - 78.0) / 1.42)), (x_93687 - 40.0));
(void)({ const Value t242588 = made(SHAPE(2476), {Value((big3_93680 ? 24.0 : 18.0)), Value(58.0), Value(cw_93688)}); set(L2_93682, NM(1089), t242588, SITE(158817)); t242588; });
(void)({ const Value t242589 = made(SHAPE(2477), {Value(Jmin((x_93687 - (big3_93680 ? 60.0 : 40.0)), (((18.0 + cw_93688) + (((x_93687 - 18.0) - cw_93688) / 2.0)) - 4.0))), Value((58.0 + (cw_93688 * 0.32))), Value(Jmin(26.0, (((x_93687 - cw_93688) - 40.0) / 2.3)))}); set(L2_93682, NM(2459), t242589, SITE(158818)); t242589; });
(void)({ const Value t242590 = made(SHAPE(2477), {Value((num(w_93676) * 0.5)), Value((big3_93680 ? 86.0 : 44.0)), Value((big3_93680 ? 74.0 : 50.0))}); set(L2_93682, NM(217), t242590, SITE(158819)); t242590; });
}
} else {
{
double pw_93689 = (num(w_93676) * 0.63); double ph_93690 = ({ double t242592 = (num(get(L2_93682, NM(798), SITE(158820))) * 0.56); Jmax(t242592, (({ Value t242591 = get(L2_93682, NM(798), SITE(158821)); (num(t242591) - Jmax(116.0, (num(get(L2_93682, NM(798), SITE(158822))) * 0.3))); }) - 30.0)); }); double y_93691 = ((num(get(L2_93682, NM(798), SITE(158823))) - 32.0) - ph_93690);
(void)({ const Value t242593 = made(SHAPE(1781), {Value(16.0), Value(y_93691), Value(pw_93689), Value(ph_93690)}); set(L2_93682, NM(2493), t242593, SITE(158824)); t242593; });
double cw_93692 = (((num(w_93676) - pw_93689) - 16.0) - 30.0);
(void)({ const Value t242594 = made(SHAPE(2476), {Value(((num(w_93676) - cw_93692) - 10.0)), Value((y_93691 + Jmax(0.0, ((ph_93690 * 0.5) - (cw_93692 * 0.5))))), Value(cw_93692)}); set(L2_93682, NM(1089), t242594, SITE(158825)); t242594; });
(void)({ const Value t242595 = made(SHAPE(2477), {Value(((num(w_93676) - 10.0) - (cw_93692 / 2.0))), Value(((y_93691 + Jmax(0.0, ((ph_93690 * 0.5) - (cw_93692 * 0.5)))) - (cw_93692 * 0.62))), Value((cw_93692 * 0.36))}); set(L2_93682, NM(2459), t242595, SITE(158826)); t242595; });
(void)({ const Value t242596 = made(SHAPE(2477), {Value((num(w_93676) * 0.57)), Value(Jmin((y_93691 - 14.0), (y_93691 * 0.8))), Value(Jmin(56.0, (num(w_93676) * 0.12)))}); set(L2_93682, NM(217), t242596, SITE(158827)); t242596; });
}
}
(void)({ const double t242597 = (low9_93679 ? (num(get(get(L2_93682, NM(2493), SITE(158828)), NM(155), SITE(158829))) / 1.05) : (num(get(get(L2_93682, NM(2493), SITE(158830)), NM(32), SITE(158831))) / 1.12)); set(L2_93682, NM(392), Value(t242597), SITE(158832)); t242597; });
(void)({ const double t242598 = (low9_93679 ? 1.0 : ((num(w_93676) / num(get(get(L2_93682, NM(2493), SITE(158833)), NM(32), SITE(158834)))) * 1.03)); set(L2_93682, NM(5), Value(t242598), SITE(158835)); t242598; });
(void)({ const double t242600 = (low9_93679 ? (num(get(get(L2_93682, NM(2493), SITE(158836)), NM(155), SITE(158837))) / 4.85) : ({ double t242599 = (num(w_93676) / 7.4); Jmin(t242599, ((num(get(L2_93682, NM(798), SITE(158838))) - 16.0) / 6.9)); })); set(L2_93682, NM(3751), Value(t242600), SITE(158839)); t242600; });
(void)({ const double t242602 = ({ Value t242601 = (low9_93679 ? get(get(L2_93682, NM(2493), SITE(158840)), NM(32), SITE(158841)) : w_93676); (num(t242601) / num(get(L2_93682, NM(3751), SITE(158842)))); }); set(L2_93682, NM(141), Value(t242602), SITE(158843)); t242602; });
(void)({ const double t242603 = (low9_93679 ? 0.85 : 1.35); set(L2_93682, NM(3079), Value(t242603), SITE(158844)); t242603; });
(void)({ const double t242604 = (low9_93679 ? 1.0 : 0.74); set(L2_93682, NM(305), Value(t242604), SITE(158845)); t242604; });
(void)({ const double t242605 = (low9_93679 ? 0.5 : 0.8); set(L2_93682, NM(607), Value(t242605), SITE(158846)); t242605; });
(void)({ const double t242610 = ({ Value t242609 = ({ Value t242606 = get(get(L2_93682, NM(2493), SITE(158847)), NM(33), SITE(158848)); add(t242606, get(get(L2_93682, NM(2493), SITE(158849)), NM(155), SITE(158850))); }); (num(t242609) - ({ double t242608 = ({ Value t242607 = add(get(L2_93682, NM(3079), SITE(158851)), Value(1.6)); (num(t242607) * num(get(L2_93682, NM(3751), SITE(158852)))); }); (t242608 * num(get(L2_93682, NM(305), SITE(158853)))); })); }); set(L2_93682, NM(2407), Value(t242610), SITE(158854)); t242610; });
(void)({ const Value t242611 = Value(object()); set(self, NM(3744), t242611, SITE(158855)); t242611; });
(void)({ const Value t242612 = get(get(self, NM(204), SITE(158856)), NM(43), SITE(158857)); ({ const Value t242613[] = {TX(166), Value(low9_93679)}; invoke(t242612, NM(44), SITE(158858), t242613, uint32_t(2)); }); });
(void)({ const Value t242614 = get(get(self, NM(204), SITE(158859)), NM(43), SITE(158860)); ({ const Value t242615[] = {TX(3005), Value(big3_93680)}; invoke(t242614, NM(44), SITE(158861), t242615, uint32_t(2)); }); });
(void)({ Value t242617 = get(get(self, NM(1956), SITE(158862)), NM(46), SITE(158863)); ({ const Value t242616 = add(Value(foot7_93683), TX(31)); set(t242617, NM(338), t242616, SITE(158864)); t242616; }); });
(void)({ const Value t242618 = listed({TX(2786), TX(2785), TX(2788)}); ({ const Value t242619[] = {Value(function(w17747, "", 2, {L2_93682, Value(low9_93679), Value(col_93681), h4_93677, Value(foot7_93683), self}, 2))}; invoke(t242618, NM(12), SITE(158865), t242619, uint32_t(1)); }); });
return undefined;
}
// clock 153166
Value w17769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243150 = self; needObject(t243150); Value x_93895 = get(t243150, NM(0), SITE(159393)); Value L2_93896 = get(t243150, NM(190), SITE(159394)); Value T4_93897 = get(t243150, NM(798), SITE(159395)); Value q2_93898 = get(L2_93896, NM(2459), SITE(159396)); Value p_93899 = ({ const Value t243151[] = {x_93895, get(q2_93898, NM(97), SITE(159397))}; construct(G.Pen5_4830, t243151, uint32_t(2)); });
(void)({ const Value t243152 = p_93899; ({ const Value t243153[] = {add(get(q2_93898, NM(0), SITE(159398)), Value(2.0)), add(get(q2_93898, NM(33), SITE(159399)), Value(3.0)), Value(function(w17770, "", 1, {}, 2))}; invoke(t243152, NM(6), SITE(159400), t243153, uint32_t(3)); }); });
(void)({ const Value t243154 = p_93899; ({ const Value t243155[] = {get(q2_93898, NM(0), SITE(159401)), get(q2_93898, NM(33), SITE(159402)), Value(function(w17771, "", 1, {T4_93897}, 2))}; invoke(t243154, NM(6), SITE(159403), t243155, uint32_t(3)); }); });
return undefined;
}
// function 153730
Value w17862(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94236 = c.fn->held_()[0]; const Value h4_94237 = c.fn->held_()[1]; const Value c2_94238 = c.fn->held_()[2]; const Value e_94239 = c.fn->held_()[3];  Value p3_94240 = c[0]; 
(void)({ const Value t243927 = p3_94240; ({ const Value t243928[] = {Value(0.0), Value((num(w_94236) * 1.4)), Value(0.45), Value(0.007)}; invoke(t243927, NM(281), SITE(159932), t243928, uint32_t(4)); }); });
(void)({ const Value t243929 = p3_94240; ({ const Value t243930[] = {Value((-num(w_94236))), Value(0.0), Value((2.0 * num(w_94236))), h4_94237, ({ const Value t243931 = p3_94240; ({ const Value t243932[] = {Value((-num(w_94236))), Value(0.0), w_94236, Value(0.0), listed({Value(0.0), TX(15582)}), listed({Value(0.35), c2_94238}), listed({Value(1.0), TX(15583)})}; invoke(t243931, NM(192), SITE(159933), t243932, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t243929, NM(97), SITE(159934), t243930, uint32_t(8)); }); });
(void)({ const Value t243933 = p3_94240; ({ const Value t243934[] = {Value(((-num(w_94236)) - 0.002)), Value((num(h4_94237) - 0.004)), Value(((2.0 * num(w_94236)) + 0.004)), Value(0.016), ({ const Value t243935 = p3_94240; ({ const Value t243936[] = {Value((-num(w_94236))), Value(0.0), w_94236, Value(0.0), listed({Value(0.0), TX(15584)}), listed({Value(0.35), e_94239}), listed({Value(1.0), TX(15585)})}; invoke(t243935, NM(192), SITE(159935), t243936, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t243933, NM(97), SITE(159936), t243934, uint32_t(8)); }); });
(void)({ const Value t243937 = p3_94240; ({ const Value t243938[] = {Value(0.0), add(h4_94237, Value(0.018)), Value(0.008), e_94239, G.INK19_4857, Value(0.0014)}; invoke(t243937, NM(80), SITE(159937), t243938, uint32_t(6)); }); });
(void)({ const Value t243939 = p3_94240; ({ const Value t243940[] = {Value(((-num(w_94236)) + 0.001)), Value(0.012), Value(((2.0 * num(w_94236)) - 0.002)), Value(0.006), e_94239, Value(0.0)}; invoke(t243939, NM(97), SITE(159938), t243940, uint32_t(6)); }); });
return undefined;
}
// function 153843
Value w17879(const Call& c) { (void)c;     Value p2_94299 = c[0]; 
return ({ const Value t244102 = p2_94299; ({ const Value t244103[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t244102, NM(281), SITE(160051), t244103, uint32_t(4)); }); });
}
// outside 154109
Value w17913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94430 = c[0]; 
const Value t244472 = self; needObject(t244472); Value k_94431 = get(t244472, NM(107), SITE(160282)); Value g_94432 = get(t244472, NM(192), SITE(160283)); Value t_94433 = get(t244472, NM(93), SITE(160284)); Value P14_94434 = get(t244472, NM(601), SITE(160285)); const Value t244473 = listOf(G.PANE2_4887); Value a2_94435 = element(t244473, 0.0); Value y02_94436 = element(t244473, 1.0); Value pw_94437 = element(t244473, 2.0); Value ph_94438 = element(t244473, 3.0); double X_94439 = Jround((num(a2_94435) * num(k_94431))); double Y_94440 = Jround(({ Value t244474 = get(self, NM(598), SITE(160286)); (num(t244474) - (num(add(y02_94436, ph_94438)) * num(k_94431))); })); Value w_94441 = get(get(self, NM(240), SITE(160287)), NM(51), SITE(160288)); Value h4_94442 = get(get(self, NM(240), SITE(160289)), NM(338), SITE(160290)); Value fall2_94443 = (truthy(({ const Value t244476 = get(self, NM(497), SITE(160291)); truthy(t244476) ? t244476 : Value(!truthy(get(self, NM(891), SITE(160292)))); })) ? Value(1.0) : ({ const Value t244475[] = {t_94433, Value(1.6), Value(7.6)}; call(G.st3_4861, undefined, t244475, uint32_t(3)); })); double X02_94444 = (X_94439 + (num(w_94441) / 2.0)); double Y02_94445 = ({ Value t244477 = add(Value(Y_94440), h4_94442); (num(t244477) - (G.DOWN3_4889 * num(g_94432))); }); Value live3_94446 = get(self, NM(891), SITE(160293));
(void)({ const Value t244478 = x_94430; invoke(t244478, NM(54), SITE(160294), nullptr, uint32_t(0)); });
(void)({ const Value t244479 = x_94430; invoke(t244479, NM(132), SITE(160295), nullptr, uint32_t(0)); });
(void)({ const Value t244480 = x_94430; ({ const Value t244481[] = {Value(X_94439), Value(Y_94440), w_94441, h4_94442}; invoke(t244480, NM(227), SITE(160296), t244481, uint32_t(4)); }); });
(void)({ const Value t244482 = x_94430; invoke(t244482, NM(254), SITE(160297), nullptr, uint32_t(0)); });
(void)({ const Value t244483 = x_94430; ({ const Value t244484[] = {get(self, NM(240), SITE(160298)), Value(X_94439), Value(Y_94440)}; invoke(t244483, NM(152), SITE(160299), t244484, uint32_t(3)); }); });
(void)({ const Value t244485 = fall2_94443; set(x_94430, NM(151), t244485, SITE(160300)); t244485; });
(void)({ const Value t244486 = x_94430; ({ const Value t244487[] = {get(self, NM(201), SITE(160301)), Value(X_94439), Value(Y_94440)}; invoke(t244486, NM(152), SITE(160302), t244487, uint32_t(3)); }); });
(void)({ const double t244488 = 1.0; set(x_94430, NM(151), Value(t244488), SITE(160303)); t244488; });
double n3_94447 = 6.0; double W6_94448 = (std::ceil((num(w_94441) / n3_94447)) + 3.0); double H5_94449 = (std::ceil((num(h4_94442) / n3_94447)) + 3.0); Value m3_94450 = ({ const Value t244490 = self; Value t244489 = get(t244490, NM(179), SITE(160304)); if (!truthy(t244489)) { t244489 = ({ const Value t244491 = global(NM(30), SITE(160306)); ({ const Value t244492[] = {TX(303)}; invoke(t244491, NM(591), SITE(160307), t244492, uint32_t(1)); }); }); set(t244490, NM(179), t244489, SITE(160305)); } t244489; });
if ((!equal(get(m3_94450, NM(51), SITE(160308)), Value(W6_94448)) || !equal(get(m3_94450, NM(338), SITE(160309)), Value(H5_94449)))) {
{
(void)({ const double t244493 = W6_94448; set(m3_94450, NM(51), Value(t244493), SITE(160310)); t244493; });
(void)({ const double t244494 = H5_94449; set(m3_94450, NM(338), Value(t244494), SITE(160311)); t244494; });
}
}
Value y_94451 = ({ const Value t244495 = m3_94450; ({ const Value t244496[] = {TX(304)}; invoke(t244495, NM(592), SITE(160312), t244496, uint32_t(1)); }); }); Value e_94452 = (truthy(live3_94446) ? ({ const Value t244497[] = {t_94433, Value(0.2), Value(5.0)}; call(G.st3_4861, undefined, t244497, uint32_t(3)); }) : Value(1.0)); Value on13_94453 = (truthy(live3_94446) ? ({ const Value t244498[] = {t_94433, Value(2.2), Value(2.9)}; call(G.st3_4861, undefined, t244498, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t244499 = TX(98); set(y_94451, NM(273), t244499, SITE(160313)); t244499; });
(void)({ const Value t244502 = glue({TX(2251), ({ const Value t244500 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t244501[] = {Value(function(w17914, "", 1, {e_94452}, 2))}; invoke(t244500, NM(41), SITE(160314), t244501, uint32_t(1)); }); }), TX(74)}); set(y_94451, NM(49), t244502, SITE(160315)); t244502; });
(void)({ const Value t244503 = y_94451; ({ const Value t244504[] = {Value(0.0), Value(0.0), Value(W6_94448), Value(H5_94449)}; invoke(t244503, NM(235), SITE(160316), t244504, uint32_t(4)); }); });
(void)({ const Value t244505 = TX(283); set(y_94451, NM(273), t244505, SITE(160317)); t244505; });

for (Walk t244506(({ const Value t244508 = get(G.PLACES7_4827, NM(2720), SITE(160318)); ({ const Value t244509[] = {Value(object())}; invoke(t244508, NM(218), SITE(160319), t244509, uint32_t(1)); }); })); t244506.next();) { const Value t244507 = listOf(t244506.now()); Value u_94465 = element(t244507, 0.0); Value v_94466 = element(t244507, 1.0); Value rx_94467 = element(t244507, 2.0); Value ry_94468 = element(t244507, 3.0); Value col_94469 = element(t244507, 4.0); Value al_94470 = element(t244507, 5.0);
(void)f17915(u_94465, v_94466, rx_94467, ry_94468, col_94469, ((num(al_94470) * num(on13_94453)) * 0.9), y_94451, X02_94444, g_94432, X_94439, n3_94447, Y02_94445, Y_94440);
}
Value fire4_94455 = (truthy(({ const Value t244514 = live3_94446; !truthy(t244514) ? t244514 : Value(!looseEqual(get(P14_94434, NM(1211), SITE(160322)), null)); })) ? ({ const Value t244512 = ({ const Value t244510 = G.FIRE_4900; ({ const Value t244511[] = {Value(function(w17916, "", 1, {t_94433, P14_94434}, 2))}; invoke(t244510, NM(41), SITE(160320), t244511, uint32_t(1)); }); }); ({ const Value t244513[] = {Value(function(w17917, "", 1, {}, 2))}; invoke(t244512, NM(4), SITE(160321), t244513, uint32_t(1)); }); }) : Value(array()));
for (Walk t244515(fire4_94455); t244515.next();) { const Value t244516 = listOf(t244515.now()); Value u_94473 = element(t244516, 0.0); const Value t244517 = listOf(element(t244516, 1.0)); Value fx2_94474 = element(t244517, 1.0); Value fy2_94475 = element(t244517, 2.0); Value r_94476 = element(t244517, 3.0); Value col_94477 = element(t244517, 4.0);
{
double q2_94478 = ({ Value t244520 = ({ const Value t244518[] = {u_94473, Value(0.0), Value(0.14)}; call(G.st3_4861, undefined, t244518, uint32_t(3)); }); (num(t244520) * (1.0 - num(({ const Value t244519[] = {u_94473, Value(0.3), Value(2.1)}; call(G.st3_4861, undefined, t244519, uint32_t(3)); })))); });
(void)({ double t244521 = (3.4 * num(r_94476)); f17915(fx2_94474, fy2_94475, Value(t244521), Value((3.0 * num(r_94476))), col_94477, (0.4 * q2_94478), y_94451, X02_94444, g_94432, X_94439, n3_94447, Y02_94445, Y_94440); });
(void)f17915(fx2_94474, Value(0.0), Value((4.0 * num(r_94476))), Value(0.9), col_94477, (0.3 * q2_94478), y_94451, X02_94444, g_94432, X_94439, n3_94447, Y02_94445, Y_94440);
}
}
(void)({ const Value t244522 = TX(1722); set(x_94430, NM(273), t244522, SITE(160323)); t244522; });
(void)({ const Value t244523 = x_94430; ({ const Value t244524[] = {m3_94450, Value(0.0), Value(0.0), Value(W6_94448), Value(H5_94449), Value((X_94439 - n3_94447)), Value((Y_94440 - n3_94447)), Value((W6_94448 * n3_94447)), Value((H5_94449 * n3_94447))}; invoke(t244523, NM(152), SITE(160324), t244524, uint32_t(9)); }); });
(void)({ const Value t244525 = TX(98); set(x_94430, NM(273), t244525, SITE(160325)); t244525; });
Value p_94456 = ({ const Value t244526[] = {x_94430, g_94432}; construct(G.Pen7_4880, t244526, uint32_t(2)); });
(void)({ const Value t244527 = p_94456; ({ const Value t244528[] = {Value(X02_94444), Value(Y02_94445), Value(function(w17918, "", 1, {on13_94453}, 2))}; invoke(t244527, NM(6), SITE(160326), t244528, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_94455, SITE(160327)))) {
{
Value c2_94481 = ({ const Value t244530 = self; Value t244529 = get(t244530, NM(3100), SITE(160328)); if (!truthy(t244529)) { t244529 = ({ const Value t244531 = global(NM(30), SITE(160330)); ({ const Value t244532[] = {TX(303)}; invoke(t244531, NM(591), SITE(160331), t244532, uint32_t(1)); }); }); set(t244530, NM(3100), t244529, SITE(160329)); } t244529; });
if ((!equal(get(c2_94481, NM(51), SITE(160332)), w_94441) || !equal(get(c2_94481, NM(338), SITE(160333)), h4_94442))) {
{
(void)({ const Value t244533 = w_94441; set(c2_94481, NM(51), t244533, SITE(160334)); t244533; });
(void)({ const Value t244534 = h4_94442; set(c2_94481, NM(338), t244534, SITE(160335)); t244534; });
}
}
Value y2_94482 = ({ const Value t244535 = c2_94481; ({ const Value t244536[] = {TX(304)}; invoke(t244535, NM(592), SITE(160336), t244536, uint32_t(1)); }); });
(void)({ const Value t244537 = y2_94482; ({ const Value t244538[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244537, NM(1008), SITE(160337), t244538, uint32_t(6)); }); });
(void)({ const Value t244539 = TX(98); set(y2_94482, NM(273), t244539, SITE(160338)); t244539; });
(void)({ const Value t244540 = y2_94482; ({ const Value t244541[] = {Value(0.0), Value(0.0), w_94441, h4_94442}; invoke(t244540, NM(1687), SITE(160339), t244541, uint32_t(4)); }); });
(void)({ const Value t244543 = ({ const Value t244542[] = {y2_94482, g_94432}; construct(G.Pen7_4880, t244542, uint32_t(2)); }); ({ const Value t244544[] = {Value((num(w_94441) / 2.0)), Value((num(h4_94442) - (G.DOWN3_4889 * num(g_94432)))), Value(function(w17920, "", 1, {fire4_94455, self}, 2))}; invoke(t244543, NM(6), SITE(160340), t244544, uint32_t(3)); }); });
(void)({ const Value t244545 = y2_94482; ({ const Value t244546[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244545, NM(1008), SITE(160341), t244546, uint32_t(6)); }); });
(void)({ const Value t244547 = TX(2246); set(y2_94482, NM(273), t244547, SITE(160342)); t244547; });
(void)({ const Value t244548 = y2_94482; ({ const Value t244549[] = {get(self, NM(330), SITE(160343)), Value(0.0), Value(0.0)}; invoke(t244548, NM(152), SITE(160344), t244549, uint32_t(3)); }); });
(void)({ const Value t244550 = x_94430; ({ const Value t244551[] = {c2_94481, Value(X_94439), Value(Y_94440)}; invoke(t244550, NM(152), SITE(160345), t244551, uint32_t(3)); }); });
}
}
if (truthy(live3_94446)) {
{
double many4_94486 = 74.0; double come_94487 = ({ Value t244554 = ({ const Value t244552[] = {t_94433, Value(1.1), Value(3.6)}; call(G.st3_4861, undefined, t244552, uint32_t(3)); }); (num(t244554) * (1.0 - num(({ const Value t244553[] = {t_94433, Value((num(get(P14_94434, NM(82), SITE(160346))) - 2.2)), Value((num(get(P14_94434, NM(82), SITE(160347))) - 0.2))}; call(G.st3_4861, undefined, t244553, uint32_t(3)); })))); });
(void)({ const Value t244555 = TX(15650); set(x_94430, NM(49), t244555, SITE(160348)); t244555; });
{ double j_94488 = 0.0;
for (; (j_94488 < many4_94486); (j_94488 = (j_94488 + 1.0))) {
{
bool near11_94489 = (Jmod(j_94488, 3.0) == 0.0); const Value t244557 = listOf(f46(t_94433, Value((near11_94489 ? 0.2 : 0.13)), Value(j_94488), Value(71.0))); Value u_94490 = element(t244557, 0.0); Value r_94491 = element(t244557, 1.0); double size2_94492 = ((((near11_94489 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t244558[] = {Value(3.0)}; call(r_94491, undefined, t244558, uint32_t(1)); }))))) * num(w_94441)) / 200.0); Value show3_94493 = ({ const Value t244559[] = {Value(((come_94487 * many4_94486) - Jmod((j_94488 * 29.0), many4_94486)))}; call(G.clamp48_4883, undefined, t244559, uint32_t(1)); });
if (less(show3_94493, Value(0.0), 2)) {
continue;
}
(void)({ const double t244561 = ({ double t244560 = ((near11_94489 ? 0.95 : 0.7) * num(show3_94493)); (t244560 * Jmin(1.0, ((1.0 - num(u_94490)) * 9.0))); }); set(x_94430, NM(151), Value(t244561), SITE(160349)); t244561; });
(void)({ const Value t244562 = x_94430; invoke(t244562, NM(132), SITE(160350), nullptr, uint32_t(0)); });
(void)({ const Value t244563 = x_94430; ({ const Value t244564[] = {Value(({ double t244570 = (X_94439 + (((num(({ const Value t244565[] = {Value(1.0)}; call(r_94491, undefined, t244565, uint32_t(1)); })) * 1.1) - 0.05) * num(w_94441))); (t244570 + ({ double t244569 = (((4.0 + (5.0 * num(({ const Value t244566[] = {Value(2.0)}; call(r_94491, undefined, t244566, uint32_t(1)); })))) * num(w_94441)) / 200.0); (t244569 * std::sin(({ double t244568 = (num(t_94433) * num(add(Value(0.8), ({ const Value t244567[] = {Value(4.0)}; call(r_94491, undefined, t244567, uint32_t(1)); })))); (t244568 + j_94488); }))); })); })), Value(((Y_94440 + (num(u_94490) * (num(h4_94442) * (near11_94489 ? 1.02 : 0.86)))) - 3.0)), Value(size2_94492), Value(0.0), G.TAU82_4881}; invoke(t244563, NM(146), SITE(160351), t244564, uint32_t(5)); }); });
(void)({ const Value t244571 = x_94430; invoke(t244571, NM(134), SITE(160352), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t244572 = 1.0; set(x_94430, NM(151), Value(t244572), SITE(160353)); t244572; });
}
}
(void)({ const Value t244573 = x_94430; invoke(t244573, NM(61), SITE(160354), nullptr, uint32_t(0)); });
return undefined;
}
// back 154605
Value w17976(const Call& c) { (void)c;     Value p_94767 = c[0]; 
(void)({ const Value t245200 = p_94767; ({ const Value t245201[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(3876)}; invoke(t245200, NM(97), SITE(160644), t245201, uint32_t(5)); }); });
return undefined;
}
// function 155876
Value w18202(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(469), SITE(161513))) ? ({ const Value t246794 = self; invoke(t246794, NM(857), SITE(161511), nullptr, uint32_t(0)); }) : ({ const Value t246795 = self; ({ const Value t246796[] = {Value(true)}; invoke(t246795, NM(271), SITE(161512), t246796, uint32_t(1)); }); }));
}
// function 156254
Value w18314(const Call& c) { (void)c;     Value l_95539 = c[0]; 
return Value(equal(get(l_95539, NM(988), SITE(162481)), TX(2798)));
}
// function 156286
Value w18335(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_95568 = c.fn->held_()[0]; const Value main_95569 = c.fn->held_()[1]; const Value v_95566 = c.fn->held_()[2];  Value g_95574 = c[0]; Value k_95575 = c[1]; 
if (!looseEqual(get(g_95574, NM(3634), SITE(162632)), null)) {
{
(void)({ const Value t247815 = out7_95568; ({ const Value t247816[] = {glue({(truthy(get(g_95574, NM(1829), SITE(162634))) ? glue({TX(16163), ({ const Value t247817[] = {get(g_95574, NM(1829), SITE(162633))}; call(G.h3_4949, undefined, t247817, uint32_t(1)); }), TX(4396)}) : TX(26)), TX(16164), ({ const Value t247820 = ({ const Value t247818 = get(g_95574, NM(1843), SITE(162635)); ({ const Value t247819[] = {Value(function(w18336, "", 1, {g_95574, self}, 2))}; invoke(t247818, NM(41), SITE(162636), t247819, uint32_t(1)); }); }); ({ const Value t247821[] = {TX(26)}; invoke(t247820, NM(42), SITE(162637), t247821, uint32_t(1)); }); }), TX(4396)})}; invoke(t247815, NM(5), SITE(162638), t247816, uint32_t(1)); }); });
return undefined;
}
}
Value l_95576 = ({ const Value t247822 = get(g_95574, NM(1843), SITE(162639)); ({ const Value t247823[] = {Value(function(w18337, "", 1, {main_95569}, 2))}; invoke(t247822, NM(4), SITE(162640), t247823, uint32_t(1)); }); });
if (equal(get(g_95574, NM(9), SITE(162641)), TX(2311))) {
{
Value c2_95580 = element(l_95576, 0.0);
(void)({ const Value t247824 = out7_95568; ({ const Value t247825[] = {glue({TX(16165), Value((num(({ const Value t247826 = get(self, NM(83), SITE(162642)); ({ const Value t247827[] = {c2_95580}; invoke(t247826, NM(5), SITE(162643), t247827, uint32_t(1)); }); })) - 1.0)), TX(16003), ({ const Value t247828[] = {get(g_95574, NM(1829), SITE(162644))}; call(G.h3_4949, undefined, t247828, uint32_t(1)); }), TX(14582), ({ const Value t247829[] = {g_95574}; call(G.pic_4942, undefined, t247829, uint32_t(1)); }), TX(15438), ({ const Value t247830[] = {get(g_95574, NM(60), SITE(162645))}; call(G.h3_4949, undefined, t247830, uint32_t(1)); }), TX(4414), (truthy(get(g_95574, NM(808), SITE(162647))) ? ({ const Value t247831[] = {get(g_95574, NM(808), SITE(162646))}; call(G.bars4_4955, undefined, t247831, uint32_t(1)); }) : TX(26)), TX(4448)})}; invoke(t247824, NM(5), SITE(162648), t247825, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_95574, NM(9), SITE(162649)), TX(4342))) {
{
(void)({ const Value t247832 = out7_95568; ({ const Value t247833[] = {glue({TX(16166), ({ const Value t247834[] = {get(g_95574, NM(1829), SITE(162650))}; call(G.h3_4949, undefined, t247834, uint32_t(1)); }), TX(16167), ({ const Value t247835[] = {get(g_95574, NM(898), SITE(162651))}; call(G.h3_4949, undefined, t247835, uint32_t(1)); }), TX(16168), ({ const Value t247836[] = {g_95574}; call(G.pic_4942, undefined, t247836, uint32_t(1)); }), TX(16169), ({ const Value t247837[] = {get(g_95574, NM(60), SITE(162652))}; call(G.h3_4949, undefined, t247837, uint32_t(1)); }), TX(16069)})}; invoke(t247832, NM(5), SITE(162653), t247833, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_95574, NM(1738), SITE(162654)))) {
{
Value x_95581 = ({ const Value t247838 = self; ({ const Value t247839[] = {({ Value t247842 = ({ Value t247841 = get(v_95566, NM(1845), SITE(162655)); add(t247841, ({ const Value t247840 = get(v_95566, NM(78), SITE(162656)); !t247840.none() ? t247840 : TX(26); })); }); add(t247842, get(g_95574, NM(1829), SITE(162657))); }), get(g_95574, NM(1829), SITE(162658)), ({ const Value t247843 = get(g_95574, NM(264), SITE(162659)); truthy(t247843) ? t247843 : TX(26); }), get(g_95574, NM(60), SITE(162660)), Value(function(w18338, "", 0, {l_95576, self}, 2)), Value(true)}; invoke(t247838, NM(3771), SITE(162661), t247839, uint32_t(6)); }); });
if (truthy(({ Value t247845; t247845 = ({ const Value t247847 = ({ Value t247846 = get(v_95566, NM(1847), SITE(162662)); element(t247846, (num(k_95575) - 1.0)); }); if (t247847.none()) goto L247844; get(t247847, NM(1738), SITE(162663)); }); L247844: t247845; }))) {
(void)({ double t247853 = (num(lengthOf(out7_95568, SITE(162666))) - 1.0); ({ const Value t247852 = add(add(({ const Value t247850 = ({ const Value t247848 = out7_95568; ({ const Value t247849[] = {Value((-1.0))}; invoke(t247848, NM(6), SITE(162664), t247849, uint32_t(1)); }); }); ({ const Value t247851[] = {Value(0.0), Value((-6.0))}; invoke(t247850, NM(187), SITE(162665), t247851, uint32_t(2)); }); }), x_95581), TX(4396)); put(out7_95568, Value(t247853), t247852); t247852; }); });
} else {
(void)({ const Value t247854 = out7_95568; ({ const Value t247855[] = {glue({TX(16000), x_95581, TX(4396)})}; invoke(t247854, NM(5), SITE(162667), t247855, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t247857 = ({ const Value t247856 = get(g_95574, NM(60), SITE(162668)); truthy(t247856) ? t247856 : lengthOf(l_95576, SITE(162669)); }); truthy(t247857) ? t247857 : get(g_95574, NM(589), SITE(162670)); }))) {
(void)({ const Value t247858 = out7_95568; ({ const Value t247859[] = {({ const Value t247860 = self; ({ const Value t247861[] = {g_95574, l_95576}; invoke(t247860, NM(204), SITE(162671), t247861, uint32_t(2)); }); })}; invoke(t247858, NM(5), SITE(162672), t247859, uint32_t(1)); }); });
}
}
return undefined;
}
// spoken 158401
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95952 = c[0]; 
for (Walk t249706(G.KEYS3_5178); t249706.next();) { const Value t249707 = listOf(t249706.now()); Value q2_95953 = element(t249707, 0.0); Value a2_95954 = element(t249707, 1.0); Value w_95955 = element(t249707, 2.0); Value t249708 = element(t249707, 3.0); if (t249708.undef()) t249708 = TX(26); Value z_95956 = t249708;
if (truthy(({ const Value t249709 = q2_95953; ({ const Value t249710[] = {s2_95952}; invoke(t249709, NM(186), SITE(164350), t249710, uint32_t(1)); }); }))) {
{
Value n3_95957 = ({ const Value t249711 = G.pad_5175; ({ const Value t249712[] = {element(({ const Value t249713[] = {element(get(G.pad_5175, NM(41), SITE(164351)), a2_95954)}; call(G.codes_4122, undefined, t249713, uint32_t(1)); }), 0.0)}; invoke(t249711, NM(18), SITE(164352), t249712, uint32_t(1)); }); });
return (truthy(n3_95957) ? ({ const Value t249714 = s2_95952; ({ const Value t249715[] = {q2_95953, add(add(w_95955, n3_95957), z_95956)}; invoke(t249714, NM(1497), SITE(164353), t249715, uint32_t(2)); }); }) : s2_95952);
}
}
}
return s2_95952;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f75, "leafwork.js:18 there2"},
{(const void*)f128, "form.js:11 line"},
{(const void*)w144, "waterface.js:32 function"},
{(const void*)w335, "road.js:43 function"},
{(const void*)f352, "road.js:162 chapter2"},
{(const void*)f416, "roadfine.js:67 arm3"},
{(const void*)w447, "roaddrivers.js:69 function"},
{(const void*)w506, "figure.js:192 bread"},
{(const void*)w523, "figure.js:195 squeegee"},
{(const void*)w555, "figure.js:197 mic"},
{(const void*)w560, "figure.js:198 accordion"},
{(const void*)w568, "figure.js:199 bar"},
{(const void*)w781, "restplace.js:38 function"},
{(const void*)w824, "stationlocal.js:52 function"},
{(const void*)w880, "stationlocal.js:80 function"},
{(const void*)w1166, "stationwild.js:65 function"},
{(const void*)w1186, "stationrest.js:51 function"},
{(const void*)g1226, "stationrest.js:66 function"}, {(const void*)w1226, "stationrest.js:66 function"},
{(const void*)g1231, "stationrest.js:70 function"}, {(const void*)w1231, "stationrest.js:70 function"},
{(const void*)w1271, "stationmoonrest.js:32 function"},
{(const void*)g1335, "stationmoon.js:19 function"}, {(const void*)w1335, "stationmoon.js:19 function"},
{(const void*)g1354, "stationmoon.js:28 function"}, {(const void*)w1354, "stationmoon.js:28 function"},
{(const void*)w1381, "stationmoon.js:35 function"},
{(const void*)w1436, "africabeasts.js:106 function"},
{(const void*)w1455, "carforms.js:384 function"},
{(const void*)f1576, "carart.js:1365 coat_"},
{(const void*)f1587, "carart.js:1391 laced"},
{(const void*)w1682, "roadpaint.js:30 function"},
{(const void*)w1716, "roadpaint.js:66 function"},
{(const void*)w1723, "roadpaint.js:69 function"},
{(const void*)f1743, "roadpaint.js:83 grass2"}, {(const void*)w1743, "roadpaint.js:83 grass2"},
{(const void*)w1777, "cloudpaint.js:191 f3"},
{(const void*)f1795, "clouds.js:193 alone"},
{(const void*)f1808, "clouds.js:257 deep4"},
{(const void*)f1990, "roadview.js:474 pt"},
{(const void*)w2043, "roadview.js:581 function"},
{(const void*)f2058, "roadview.js:616 picnic2"},
{(const void*)f2283, "nevadaview.js:127 wash2"},
{(const void*)f2294, "nevadaview.js:306 h4"},
{(const void*)w2308, "nevadaview.js:323 function"},
{(const void*)f2391, "nevadacanyon.js:31 rocks"},
{(const void*)w2418, "nevadacity.js:133 function"},
{(const void*)f2437, "nevadacity.js:160 h4"},
{(const void*)f2480, "africaview.js:87 door4"},
{(const void*)w2494, "africaview.js:107 function"},
{(const void*)f2527, "stalls.js:48 stallRow"},
{(const void*)w2578, "asiaview.js:121 function"},
{(const void*)f2745, "floridaview.js:84 oldbridge"},
{(const void*)f2766, "floridaview.js:301 dress2"}, {(const void*)w2766, "floridaview.js:301 dress2"},
{(const void*)w2939, "mooncity.js:97 function"},
{(const void*)w2983, "mooncity.js:129 function"},
{(const void*)w3067, "mooncity.js:231 function"},
{(const void*)w3131, "moonlockview.js:90 function"},
{(const void*)f3204, "dreamview.js:98 rocket"},
{(const void*)f3241, "japankit.js:155 run9"},
{(const void*)w3310, "japantokyo.js:134 function"},
{(const void*)w3397, "japantowns.js:30 function"},
{(const void*)f3473, "japanroad.js:24 H5"},
{(const void*)w3477, "japanlittles.js:23 function"},
{(const void*)w3525, "gallery.js:17 function"},
{(const void*)f3539, "mend.js:18 line8"},
{(const void*)w3611, "form3.js:130 hull32"},
{(const void*)f3670, "form3.js:153 flat9"},
{(const void*)w3707, "houses.js:23 at"},
{(const void*)w3891, "solid.js:32 function"},
{(const void*)f3913, "solid.js:49 paint4"},
{(const void*)f3916, "solid.js:53 uR"},
{(const void*)w3949, "solid.js:70 f3"},
{(const void*)w4013, "solid.js:120 function"},
{(const void*)w4027, "traffic.js:27 function"},
{(const void*)w4120, "moonview.js:38 function"},
{(const void*)f4147, "fork.js:24 edge5"},
{(const void*)f4171, "scene.js:111 rolled"},
{(const void*)f4194, "crash.js:136 P14"},
{(const void*)f4264, "builder.js:30 on13"},
{(const void*)f4314, "builder.js:15 other2"},
{(const void*)w4419, "career.js:329 function"},
{(const void*)f4455, "career.js:400 grudgeOffers"},
{(const void*)w4561, "career.js:816 function"},
{(const void*)w4596, "career.js:847 function"},
{(const void*)w4639, "shoprudy.js:31 function"},
{(const void*)f4823, "shopdrive.js:17 plan6"}, {(const void*)w4823, "shopdrive.js:17 plan6"},
{(const void*)w4885, "shophome.js:55 function"},
{(const void*)w4909, "shophome.js:64 function"},
{(const void*)w4980, "shopshed.js:143 at"},
{(const void*)w5122, "shopshed.js:301 function"},
{(const void*)w5164, "shopacts.js:39 function"},
{(const void*)w5169, "shopacts.js:46 view"},
{(const void*)w5174, "shopacts.js:48 function"},
{(const void*)f5198, "shopacts.js:80 blower"}, {(const void*)w5198, "shopacts.js:80 blower"},
{(const void*)f5259, "shopvoice.js:21 at11"},
{(const void*)w5280, "shopdeal.js:66 view"},
{(const void*)w5328, "shopbig.js:31 at"},
{(const void*)w5464, "report.js:6 r1"},
{(const void*)w5473, "report.js:16 function"},
{(const void*)w5491, "report.js:32 stop"},
{(const void*)w5578, "motion.js:120 open10"},
{(const void*)w5591, "units.js:23 s"},
{(const void*)w5601, "draw.js:15 constructor"},
{(const void*)w5613, "draw.js:57 begin"},
{(const void*)w5619, "draw.js:82 at"},
{(const void*)f5663, "draw.js:167 pos"},
{(const void*)w5696, "draw.js:234 function"},
{(const void*)w5755, "dials2.js:126 live"},
{(const void*)w5974, "dials.js:192 back"},
{(const void*)w6027, "dials.js:323 live"},
{(const void*)w6121, "dials.js:442 draw"},
{(const void*)f6130, "dials.js:475 put5"},
{(const void*)w6248, "germanyview.js:29 function"},
{(const void*)w6305, "germanchurches.js:26 draw"},
{(const void*)w6317, "germanchurches.js:62 function"},
{(const void*)w6345, "germanydom.js:45 has"},
{(const void*)w6356, "germanydom.js:58 function"},
{(const void*)w6418, "alpsview.js:72 function"},
{(const void*)w6459, "alpsview.js:139 sleigh"},
{(const void*)w6477, "alpsview.js:156 cairn"},
{(const void*)w6648, "germanyland.js:160 function"},
{(const void*)w6671, "germanyregions.js:43 species"},
{(const void*)w6674, "germanyregions.js:58 species"},
{(const void*)w6682, "germanylittles.js:7 umbrella"},
{(const void*)w6690, "germanylittles.js:20 allotment"},
{(const void*)w6819, "roadhorn.js:7 function"},
{(const void*)w6838, "roadhorn.js:59 do"},
{(const void*)w6840, "roadhorn.js:63 do"},
{(const void*)f6890, "roadfast.js:76 far6"},
{(const void*)w7045, "traffic.js:142 lanes"},
{(const void*)w7057, "figure.js:5 mix3"},
{(const void*)w7130, "figure.js:80 heavy"},
{(const void*)w7135, "figure.js:85 fill"},
{(const void*)w7183, "figure.js:134 torque"},
{(const void*)w7235, "roadbeasts.js:28 ready2"},
{(const void*)w7319, "moonsuit.js:20 face"},
{(const void*)w7412, "roadstop.js:177 put"},
{(const void*)w7454, "stationlocal.js:32 table3"},
{(const void*)w7468, "stationwild.js:5 function"},
{(const void*)g7570, "stationplays.js:116 function"}, {(const void*)w7570, "stationplays.js:116 function"},
{(const void*)w7690, "stationlife.js:156 start"},
{(const void*)w7902, "bodylight.js:5 clamp6"},
{(const void*)w8000, "roaddust.js:6 dice3"},
{(const void*)w8134, "cloudpaint.js:24 function"},
{(const void*)w8153, "cloudpaint.js:131 kh"},
{(const void*)w8299, "wild.js:85 function"},
{(const void*)w8307, "wild.js:96 function"},
{(const void*)w8313, "wild.js:115 herd"},
{(const void*)w8437, "light.js:177 speck"},
{(const void*)w8446, "stills.js:10 under2"},
{(const void*)w8452, "stills.js:23 old"},
{(const void*)w8493, "roadview.js:110 branches"},
{(const void*)w8504, "roadview.js:118 function"},
{(const void*)w8533, "alpssights.js:25 scree"},
{(const void*)w8589, "alpsvillage.js:6 at3"},
{(const void*)w8598, "alpsvillage.js:16 over5"},
{(const void*)w8610, "alpsvillage.js:26 function"},
{(const void*)w8623, "alpsvillage.js:67 coaster"},
{(const void*)w8750, "alpslittles.js:58 function"},
{(const void*)w8869, "nevadaview.js:204 function"},
{(const void*)w8877, "nevadaview.js:222 function"},
{(const void*)f8900, "nevadaview.js:252 thick"},
{(const void*)w8983, "nevadaland.js:26 group5"},
{(const void*)w9037, "nevadaregions.js:6 dry"},
{(const void*)w9040, "nevadaregions.js:6 fall"},
{(const void*)w9182, "nevadasights.js:115 lakesail"},
{(const void*)w9299, "nevadalittles.js:93 function"},
{(const void*)w9329, "nevadalittles.js:127 function"},
{(const void*)w9368, "nevadalittles.js:172 ditchkids"},
{(const void*)w9413, "nevadacity.js:64 lightvault"},
{(const void*)w9537, "africahouses.js:40 panes3"},
{(const void*)w9562, "africalittles.js:34 each"},
{(const void*)w9646, "africaview.js:5 SKIRT"},
{(const void*)f9747, "stalls.js:9 X"},
{(const void*)w9848, "asiaview.js:9 dayOf"},
{(const void*)w10096, "asiaplaces.js:214 monkeybridge"},
{(const void*)w10162, "africaplaces.js:128 surfers"},
{(const void*)w10184, "africaplaces.js:148 kasbah"},
{(const void*)w10197, "africaplaces.js:162 function"},
{(const void*)w10315, "africa.js:169 dry"},
{(const void*)w10350, "asiabazaar.js:32 poultry"},
{(const void*)w10400, "asia.js:9 flat4"},
{(const void*)w10482, "floridaview.js:128 turn"},
{(const void*)w10915, "grains.js:17 place3"},
{(const void*)w10927, "moonlock.js:28 function"},
{(const void*)w10940, "moonplace.js:24 function"},
{(const void*)w11134, "mooncity.js:76 balconies"},
{(const void*)w11136, "mooncity.js:85 css32"},
{(const void*)w11200, "moonlockview.js:21 stage"},
{(const void*)w11319, "dreamview.js:93 function"},
{(const void*)w11322, "dreamview.js:103 lander"},
{(const void*)w11342, "dreamview.js:120 function"},
{(const void*)w11366, "dreamview.js:161 function"},
{(const void*)w11424, "japankit.js:50 plate2"},
{(const void*)w11589, "japanplaces.js:48 teafactory"},
{(const void*)w11697, "japanlittles.js:78 mikoshi"},
{(const void*)w11726, "japanlittles.js:104 buskers"},
{(const void*)w11742, "japanlittles.js:120 squiddry"},
{(const void*)w11823, "japan.js:28 valley3"},
{(const void*)w11871, "stamps.js:22 run9"},
{(const void*)w11899, "stamps.js:69 function"},
{(const void*)w12185, "moon.js:145 function"},
{(const void*)w12256, "moon.js:204 put"},
{(const void*)w12336, "meet.js:1 chute"},
{(const void*)w12351, "lineup.js:30 hold"},
{(const void*)w12383, "scene.js:16 stalls2"},
{(const void*)f12399, "scene.js:34 a2"},
{(const void*)w12411, "scene.js:54 water"},
{(const void*)f12436, "scene.js:80 cut3"},
{(const void*)f12472, "scene.js:104 m3"},
{(const void*)f12474, "scene.js:106 arch3"},
{(const void*)f12477, "scene.js:109 W6"},
{(const void*)w12506, "scene.js:144 function"},
{(const void*)w12515, "scene.js:154 function"},
{(const void*)w12637, "pen.js:25 g"},
{(const void*)w12663, "solid.js:129 turnOf2"},
{(const void*)w12708, "traffic.js:101 back"},
{(const void*)w12744, "traffic.js:178 nose"},
{(const void*)w12847, "traffic.js:353 back"},
{(const void*)w12898, "traffic.js:445 stacks"},
{(const void*)w12965, "traffic.js:560 rear"},
{(const void*)w13034, "traffic.js:663 function"},
{(const void*)w13074, "eight.js:95 draw"},
{(const void*)w13079, "eight.js:158 draw"},
{(const void*)w13097, "eight.js:362 function"},
{(const void*)f13111, "eight.js:509 q2"},
{(const void*)f13163, "young.js:31 m3"},
{(const void*)w13207, "young.js:443 rear"},
{(const void*)w13268, "street.js:102 draw"},
{(const void*)w13458, "cars2.js:60 bonnet"},
{(const void*)w13586, "hoods.js:95 draw"},
{(const void*)w13594, "ends.js:4 hex6"},
{(const void*)w13652, "rules.js:38 changed"},
{(const void*)w13738, "yard.js:6 constructor"},
{(const void*)w13788, "fall.js:14 function"},
{(const void*)w14037, "young.js:9 door"},
{(const void*)w14044, "young.js:47 door"},
{(const void*)w14249, "shopthings.js:1 tins"},
{(const void*)w14266, "shopthings.js:26 l"},
{(const void*)w14268, "shopthings.js:27 tube"},
{(const void*)w14367, "shopwrecks.js:6 function"},
{(const void*)f14406, "shopwrecks.js:105 at11"},
{(const void*)w14448, "scene.js:138 grab"},
{(const void*)w14521, "scene.js:382 after"},
{(const void*)w14937, "surroundlife.js:25 function"},
{(const void*)w15030, "surroundlife.js:122 function"},
{(const void*)w15075, "surroundlife.js:170 function"},
{(const void*)w15138, "surroundlife.js:211 function"},
{(const void*)w15226, "surround.js:118 function"},
{(const void*)w15257, "surround.js:151 function"},
{(const void*)w15265, "surround.js:160 function"},
{(const void*)w15281, "surround.js:165 function"},
{(const void*)w15315, "surround.js:218 function"},
{(const void*)w15331, "surround.js:235 function"},
{(const void*)g15383, "station.js:42 load"}, {(const void*)w15383, "station.js:42 load"},
{(const void*)w15473, "station.js:224 airs"},
{(const void*)w15494, "radio.js:34 function"},
{(const void*)w15529, "announcer.js:45 function"},
{(const void*)w15651, "venue.js:32 function"},
{(const void*)w15658, "venue.js:58 stands"},
{(const void*)w15688, "roadaid.js:11 clear"},
{(const void*)w15786, "tour.js:186 function"},
{(const void*)w15977, "career.js:319 thirst"},
{(const void*)w16230, "career.js:873 function"},
{(const void*)f16234, "career.js:873 fits3"}, {(const void*)w16234, "career.js:873 fits3"},
{(const void*)w16253, "career.js:889 function"},
{(const void*)w16443, "shoprudy.js:63 function"},
{(const void*)w16475, "shopmarta.js:1 cat"},
{(const void*)w16639, "shopollie.js:100 function"},
{(const void*)w16736, "shopollie.js:186 at"},
{(const void*)w16862, "shophome.js:36 function"},
{(const void*)w16870, "shophome.js:77 function"},
{(const void*)w16905, "shophome.js:98 function"},
{(const void*)w16975, "shopshed.js:5 rest"},
{(const void*)w16994, "shopshed.js:52 function"},
{(const void*)w17024, "shopshed.js:82 function"},
{(const void*)w17036, "shopshed.js:98 hazy"},
{(const void*)w17055, "shopshed.js:111 play"},
{(const void*)w17057, "shopshed.js:112 shed"},
{(const void*)w17096, "shopshed.js:244 eased"},
{(const void*)w17110, "shopacts.js:9 nutAt"},
{(const void*)g17311, "shopsound.js:30 get"}, {(const void*)w17311, "shopsound.js:30 get"},
{(const void*)w17326, "shopsound.js:37 about"},
{(const void*)w17364, "shop.js:35 step"},
{(const void*)w17416, "shop.js:92 function"},
{(const void*)w17461, "shopview.js:18 function"},
{(const void*)w17540, "shopdeal.js:83 function"},
{(const void*)w17745, "firstevening.js:77 layout"},
{(const void*)w17769, "firstevening.js:143 clock"},
{(const void*)w17862, "tin.js:78 function"},
{(const void*)w17879, "tin.js:103 function"},
{(const void*)w17913, "lastweek.js:62 outside"},
{(const void*)w17976, "weekcard.js:78 back"},
{(const void*)w18202, "careerview.js:100 function"},
{(const void*)w18314, "careerview.js:231 function"},
{(const void*)w18335, "careerview.js:247 function"},
{(const void*)w18713, "main.js:451 spoken"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
