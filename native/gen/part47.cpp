#include "game.hpp"
// line 10831
Value f165(Value x_8230, Value y_8231) { Globals& G = *now_; 
if (!G.has_419) {
{
(void)(G.has_419 = true);
(void)(G.ax_421 = x_8230);
(void)(G.ay_422 = y_8231);
(void)({ const Value t1780 = get(G.P2_404, NM(165), SITE(1141)); ({ const Value t1781[] = {G.c_406, x_8230, y_8231}; invoke(t1780, NM(226), SITE(1142), t1781, uint32_t(3)); }); });
return undefined;
}
}
double u_8232 = (num(x_8230) - num(G.ax_421)); double v_8233 = (num(y_8231) - num(G.ay_422)); double d_8234 = ({ double t1784 = ({ double t1782 = u_8232; (t1782 * u_8232); }); (t1784 + ({ double t1783 = v_8233; (t1783 * v_8233); })); });
if (((G.held_420 && !G.open_430) && ((({ double t1785 = d_8234; (t1785 < G.far_429); }) || (({ double t1788 = ({ double t1786 = G.lx_425; (t1786 * v_8233); }); (t1788 - ({ double t1787 = G.ly_426; (t1787 * u_8232); })); }) < 0.0)) || (({ double t1791 = ({ double t1789 = u_8232; (t1789 * G.hy_428); }); (t1791 - ({ double t1790 = v_8233; (t1790 * G.hx_427); })); }) < 0.0)))) {
{
(void)({ const Value t1792 = get(G.P2_404, NM(165), SITE(1143)); ({ const Value t1793[] = {G.c_406, G.px_423, G.py_424}; invoke(t1792, NM(226), SITE(1144), t1793, uint32_t(3)); }); });
(void)(G.ax_421 = G.px_423);
(void)(G.ay_422 = G.py_424);
(void)(G.held_420 = false);
(void)(u_8232 = (num(x_8230) - num(G.ax_421)));
(void)(v_8233 = (num(y_8231) - num(G.ay_422)));
(void)(d_8234 = ({ double t1796 = ({ double t1794 = u_8232; (t1794 * u_8232); }); (t1796 + ({ double t1795 = v_8233; (t1795 * v_8233); })); }));
}
}
double e_8235 = ({ double t1798 = G.THIN2_418; (t1798 / ({ Value t1797 = (less(G.kx_414, Value(0.0), 0) ? Value((-num(G.kx_414))) : G.kx_414); Jmax(num(t1797), num((less(G.ky_415, Value(0.0), 0) ? Value((-num(G.ky_415))) : G.ky_415))); })); }); double q2_8236 = (e_8235 / ({ const double t1799 = std::sqrt(d_8234); truthy(t1799) ? t1799 : 1e-9; })); double a2_8237 = ({ double t1800 = u_8232; (t1800 + (q2_8236 * v_8233)); }); double b_8238 = ({ double t1801 = v_8233; (t1801 - (q2_8236 * u_8232)); }); double g_8239 = ({ double t1802 = u_8232; (t1802 - (q2_8236 * v_8233)); }); double h4_8240 = ({ double t1803 = v_8233; (t1803 + (q2_8236 * u_8232)); });
if ((!G.held_420 || G.open_430)) {
{
(void)(G.held_420 = true);
(void)(G.open_430 = (d_8234 <= (e_8235 * e_8235)));
(void)(G.lx_425 = a2_8237);
(void)(G.ly_426 = b_8238);
(void)(G.hx_427 = g_8239);
(void)(G.hy_428 = h4_8240);
}
} else {
{
if ((({ double t1804 = (G.lx_425 * b_8238); (t1804 - (G.ly_426 * a2_8237)); }) > 0.0)) {
{
(void)(G.lx_425 = a2_8237);
(void)(G.ly_426 = b_8238);
}
}
if ((({ double t1805 = (g_8239 * G.hy_428); (t1805 - (h4_8240 * G.hx_427)); }) > 0.0)) {
{
(void)(G.hx_427 = g_8239);
(void)(G.hy_428 = h4_8240);
}
}
}
}
(void)(G.far_429 = d_8234);
(void)(G.px_423 = x_8230);
(void)(G.py_424 = y_8231);
return undefined;
}
// f0 12044
Value f194(double X_8579, Value PY_8570, Value land_8568) { 
return ({ const Value t2459[] = {({ const Value t2460 = land_8568; ({ const Value t2461[] = {Value(X_8579), Value(112.0)}; invoke(t2460, NM(53), SITE(1617), t2461, uint32_t(2)); }); }), Value(112.0)}; call(PY_8570, undefined, t2459, uint32_t(2)); });
}
// function 12476
Value w212(const Call& c) { Globals& G = *now_; (void)c;   const Value type_8695 = c.fn->held_()[0];  Value k_8714 = c[0]; 
return Value(!truthy(({ Value t2665; t2665 = ({ const Value t2666 = element(G.KEPT2_500, type_8695); if (t2666.none()) goto L2664; ({ const Value t2667[] = {k_8714}; invoke(t2666, NM(277), SITE(1729), t2667, uint32_t(1)); }); }); L2664: t2665; })));
}
// function 12482
Value w217(const Call& c) { (void)c;   const Value z_8698 = c.fn->held_()[0]; const Value G16_8700 = c.fn->held_()[1]; const Value g_8699 = c.fn->held_()[2];  Value q2_8722 = c[0]; 
return Value((equal(get(q2_8722, NM(108), SITE(1737)), z_8698) && equal(Value(std::floor((num(get(q2_8722, NM(77), SITE(1738))) / num(G16_8700)))), g_8699)));
}
// X 13243
Value f233(Value a2_8877, Value x_8842, Value m3_8844) { 
return add(x_8842, Value((num(a2_8877) * num(m3_8844))));
}
// r 14927
Value f251(double n3_9021, Value world_9001, Box* i_9011) { Globals& G = *now_; 
return ({ const Value t3442[] = {get(world_9001, NM(106), SITE(2211)), Value((940.0 + n3_9021)), i_9011->v}; call(G.hash_224, undefined, t3442, uint32_t(3)); });
}
// function 19263
Value w332(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9687 = c[0]; 
return Value(({ Value t4909 = get(q2_9687, NM(7), SITE(3062)); less(t4909, top2_9501->v, 0); }));
}
// function 19343
Value w348(const Call& c) { (void)c;   const double y_9737 = num(c.fn->held_()[0]);  Value t_9740 = c[0]; 
return Value((less(Value((y_9737 + 300.0)), element(t_9740, 0.0), 1) && less(Value((y_9737 - 300.0)), element(t_9740, 1.0), 0)));
}
// glasses 19829
Value f458(Value c2_10175, Value q2_10176, Value T4_10177, Value o_10178) { Globals& G = *now_; 
if (!truthy(({ const Value t5508[] = {q2_10176}; call(G.glazed_701, undefined, t5508, uint32_t(1)); }))) {
return undefined;
}
const Value t5510 = listOf(({ const Value t5509 = get(q2_10176, NM(257), SITE(3528)); truthy(t5509) ? t5509 : listed({Value(0.0), Value(0.0)}); })); Value x_10179 = element(t5510, 0.0); Value y_10180 = element(t5510, 1.0); const Value t5512 = listOf(({ const Value t5511 = get(q2_10176, NM(534), SITE(3529)); truthy(t5511) ? t5511 : listed({Value(0.0), Value(0.0)}); })); Value a2_10181 = element(t5512, 0.0); Value b_10182 = element(t5512, 1.0); bool old3_10183 = less(get(q2_10176, NM(428), SITE(3530)), Value(2.2), 1); Value e_10184 = ({ const Value t5513[] = {Value(0.3), Value(((num(get(q2_10176, NM(532), SITE(3531))) - num(x_10179)) + 0.01))}; call(G.min_684, undefined, t5513, uint32_t(2)); });
(void)({ const Value t5514 = c2_10175; invoke(t5514, NM(31), SITE(3532), nullptr, uint32_t(0)); });
(void)({ const Value t5515 = c2_10175; ({ const Value t5516[] = {get(q2_10176, NM(96), SITE(3533))}; invoke(t5515, NM(290), SITE(3534), t5516, uint32_t(1)); }); });
if (truthy(get(q2_10176, NM(257), SITE(3535)))) {
{
(void)({ const Value t5518 = ({ const Value t5517[] = {TX(226)}; call(T4_10177, undefined, t5517, uint32_t(1)); }); set(c2_10175, NM(25), t5518, SITE(3536)); t5518; });
(void)({ const Value t5519 = c2_10175; invoke(t5519, NM(159), SITE(3537), nullptr, uint32_t(0)); });
(void)({ const Value t5520 = c2_10175; ({ const Value t5521[] = {add(x_10179, e_10184), add(y_10180, Value(0.1))}; invoke(t5520, NM(166), SITE(3538), t5521, uint32_t(2)); }); });
(void)({ const Value t5522 = c2_10175; ({ const Value t5523[] = {Value((num(x_10179) - (old3_10183 ? 0.1 : 0.27))), add(y_10180, Value(0.085))}; invoke(t5522, NM(165), SITE(3539), t5523, uint32_t(2)); }); });
(void)({ const Value t5524 = c2_10175; ({ const Value t5525[] = {Value((num(x_10179) - (old3_10183 ? 0.1 : 0.16))), Value((num(y_10180) - 0.09))}; invoke(t5524, NM(165), SITE(3540), t5525, uint32_t(2)); }); });
(void)({ const Value t5526 = c2_10175; ({ const Value t5527[] = {add(x_10179, e_10184), Value((num(y_10180) - 0.1))}; invoke(t5526, NM(165), SITE(3541), t5527, uint32_t(2)); }); });
(void)({ const Value t5528 = c2_10175; invoke(t5528, NM(161), SITE(3542), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = (truthy(get(o_10178, NM(247), SITE(3543))) ? TX(227) : ({ const Value t5529[] = {TX(228)}; call(T4_10177, undefined, t5529, uint32_t(1)); })); set(c2_10175, NM(25), t5530, SITE(3544)); t5530; });
(void)({ const Value t5531 = c2_10175; invoke(t5531, NM(159), SITE(3545), nullptr, uint32_t(0)); });
(void)({ const Value t5532 = c2_10175; ({ const Value t5533[] = {add(x_10179, e_10184), add(y_10180, Value(0.075))}; invoke(t5532, NM(166), SITE(3546), t5533, uint32_t(2)); }); });
(void)({ const Value t5534 = c2_10175; ({ const Value t5535[] = {Value((num(x_10179) - (old3_10183 ? 0.07 : 0.2))), add(y_10180, Value(0.06))}; invoke(t5534, NM(165), SITE(3547), t5535, uint32_t(2)); }); });
(void)({ const Value t5536 = c2_10175; ({ const Value t5537[] = {Value((num(x_10179) - (old3_10183 ? 0.07 : 0.13))), Value((num(y_10180) - 0.062))}; invoke(t5536, NM(165), SITE(3548), t5537, uint32_t(2)); }); });
(void)({ const Value t5538 = c2_10175; ({ const Value t5539[] = {add(x_10179, e_10184), Value((num(y_10180) - 0.075))}; invoke(t5538, NM(165), SITE(3549), t5539, uint32_t(2)); }); });
(void)({ const Value t5540 = c2_10175; invoke(t5540, NM(161), SITE(3550), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10176, NM(534), SITE(3551)))) {
{
(void)({ const Value t5542 = ({ const Value t5541[] = {(truthy(get(o_10178, NM(535), SITE(3552))) ? TX(229) : TX(230))}; call(T4_10177, undefined, t5541, uint32_t(1)); }); set(c2_10175, NM(25), t5542, SITE(3553)); t5542; });
(void)({ const Value t5543 = c2_10175; ({ const Value t5544[] = {Value((num(a2_10181) - 0.1)), Value((num(b_10182) - 0.14)), Value((0.1 + (old3_10183 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5543, NM(44), SITE(3554), t5544, uint32_t(4)); }); });
(void)({ const Value t5546 = ({ const Value t5545[] = {TX(231)}; call(T4_10177, undefined, t5545, uint32_t(1)); }); set(c2_10175, NM(25), t5546, SITE(3555)); t5546; });
(void)({ const Value t5547 = c2_10175; ({ const Value t5548[] = {Value((num(a2_10181) - 0.1)), add(b_10182, Value(0.06)), Value((0.1 + (old3_10183 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5547, NM(44), SITE(3556), t5548, uint32_t(4)); }); });
}
}
(void)({ const Value t5549 = c2_10175; invoke(t5549, NM(38), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// steer 22092
Value f501(Value g_10533, Value S37_10534, Value Y_10535, Value dir_10536, double b_10537, Value dt_10538, double pull2_10539, Value a2_10540, Value two7_10541, Value trailer2_10542) { Globals& G = *now_; if (missing(pull2_10539)) pull2_10539 = 0.0; if (missing(a2_10540)) a2_10540 = Value(0.0); if (missing(two7_10541)) two7_10541 = Value(false); if (missing(trailer2_10542)) trailer2_10542 = null; 
double ds_10543 = ((num(S37_10534) - num(get(g_10533, NM(601), SITE(4361)))) * num(dir_10536)); double dy_10544 = ((num(Y_10535) - num(get(g_10533, NM(241), SITE(4362)))) * num(dir_10536));
if (!((std::fabs(ds_10543) < 8.0) && (std::fabs(dy_10544) < 1.6))) {
(void)({ const Value t6510 = global(NM(50), SITE(4363)); ({ const Value t6511[] = {g_10533, made(SHAPE(80), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6510, NM(427), SITE(4364), t6511, uint32_t(2)); }); });
} else {
if (less(dt_10538, Value(0.0), 1)) {
{
if ((ds_10543 >= 0.0)) {
(void)({ const Value t6514 = ({ const Value t6512[] = {Value(({ double t6513 = ((b_10537 * std::sin(num(get(g_10533, NM(602), SITE(4365))))) + dy_10544); std::atan2(t6513, ((b_10537 * std::cos(num(get(g_10533, NM(602), SITE(4366))))) + ds_10543)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6512, uint32_t(3)); }); set(g_10533, NM(602), t6514, SITE(4367)); t6514; });
} else {
(void)({ const Value t6515 = g_10533; const Value t6517 = get(t6515, NM(602), SITE(4368)); const double t6518 = (num(t6517) * std::exp((ds_10543 / 2.0))); set(t6515, NM(602), Value(t6518), SITE(4369)); t6518; });
}
Value vy_10545 = ({ const Value t6519[] = {Value((dy_10544 / num(dt_10538))), Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t6519, uint32_t(3)); }); Value v2_10546 = ({ Value t6521 = get(g_10533, NM(605), SITE(4370)); add(t6521, Value(({ double t6520 = (num(vy_10545) - num(get(g_10533, NM(605), SITE(4371)))); (t6520 * Jmin(1.0, (num(dt_10538) * 12.0))); }))); });
(void)({ const Value t6522 = g_10533; const Value t6524 = get(t6522, NM(606), SITE(4372)); const Value t6525 = add(t6524, Value(({ double t6528 = ({ Value t6527 = ({ const Value t6526[] = {Value(((num(v2_10546) - num(get(g_10533, NM(605), SITE(4373)))) / num(dt_10538))), Value((-9.0)), Value(9.0)}; call(G.clamp4_220, undefined, t6526, uint32_t(3)); }); (num(t6527) - num(get(g_10533, NM(606), SITE(4374)))); }); (t6528 * Jmin(1.0, (num(dt_10538) * 10.0))); }))); set(t6522, NM(606), t6525, SITE(4375)); t6525; });
(void)({ const Value t6529 = v2_10546; set(g_10533, NM(605), t6529, SITE(4376)); t6529; });
Value side7_10547 = ({ Value t6531 = get(g_10533, NM(606), SITE(4377)); add(t6531, ({ const Value t6530[] = {Value(pull2_10539), Value((-8.0)), Value(8.0)}; call(G.clamp4_220, undefined, t6530, uint32_t(3)); })); });
(void)({ const Value t6532 = g_10533; const Value t6534 = get(t6532, NM(544), SITE(4378)); const Value t6535 = add(t6534, Value(({ double t6539 = ({ Value t6538 = (truthy(two7_10541) ? Value((-num(({ const Value t6536[] = {Value(std::atan((num(side7_10547) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6536, uint32_t(3)); })))) : ({ const Value t6537[] = {Value((num(side7_10547) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_220, undefined, t6537, uint32_t(3)); })); (num(t6538) - num(get(g_10533, NM(544), SITE(4379)))); }); (t6539 * Jmin(1.0, (num(dt_10538) * (truthy(two7_10541) ? 9.0 : 7.0)))); }))); set(t6532, NM(544), t6535, SITE(4380)); t6535; });
(void)({ const Value t6540 = g_10533; const Value t6542 = get(t6540, NM(604), SITE(4381)); const Value t6543 = add(t6542, Value(({ double t6547 = ({ double t6546 = ({ Value t6545 = ({ const Value t6544[] = {Value((num(a2_10540) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_220, undefined, t6544, uint32_t(3)); }); (num(t6545) * (truthy(two7_10541) ? 0.6 : 1.0)); }); (t6546 - num(get(g_10533, NM(604), SITE(4382)))); }); (t6547 * Jmin(1.0, (num(dt_10538) * 6.0))); }))); set(t6540, NM(604), t6543, SITE(4383)); t6543; });
if (truthy(trailer2_10542)) {
{
double h4_10548 = Jmax(1.0, (b_10537 * 1.8)); double L3_10549 = (num(get(trailer2_10542, NM(58), SITE(4384))) * 0.75); double y12_10550 = ((-std::sin(num(get(g_10533, NM(602), SITE(4385))))) * h4_10548); Value y02_10551 = ({ const Value t6548 = get(g_10533, NM(607), SITE(4386)); !t6548.none() ? t6548 : Value(y12_10550); }); double dh_10552 = ((dy_10544 + y12_10550) - num(y02_10551));
(void)({ const double t6549 = y12_10550; set(g_10533, NM(607), Value(t6549), SITE(4387)); t6549; });
if ((ds_10543 >= 0.0)) {
(void)({ const Value t6552 = ({ const Value t6550[] = {Value(({ double t6551 = ((L3_10549 * std::sin(num(get(g_10533, NM(603), SITE(4388))))) + dh_10552); std::atan2(t6551, ((L3_10549 * std::cos(num(get(g_10533, NM(603), SITE(4389))))) + ds_10543)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t6550, uint32_t(3)); }); set(g_10533, NM(603), t6552, SITE(4390)); t6552; });
} else {
(void)({ const Value t6553 = g_10533; const Value t6555 = get(t6553, NM(603), SITE(4391)); const double t6556 = (num(t6555) * std::exp((ds_10543 / 4.0))); set(t6553, NM(603), Value(t6556), SITE(4392)); t6556; });
}
(void)({ const double t6558 = (y12_10550 - (({ double t6557 = std::sin(num(get(g_10533, NM(603), SITE(4393)))); (t6557 * num(get(trailer2_10542, NM(58), SITE(4394)))); }) / 2.0)); set(g_10533, NM(534), Value(t6558), SITE(4395)); t6558; });
}
}
}
}
}
(void)({ const Value t6559 = S37_10534; set(g_10533, NM(601), t6559, SITE(4396)); t6559; });
(void)({ const Value t6560 = Y_10535; set(g_10533, NM(241), t6560, SITE(4397)); t6560; });
return g_10533;
}
// function 25157
Value w537(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10898 = c[0]; Value i_10899 = c[1]; 
return ({ const Value t7359 = c2_10809; const Value t7360 = element(t7359, (truthy(i_10899) ? TX(102) : TX(103))); ({ const Value t7361[] = {element(q2_10898, 0.0), element(q2_10898, 1.0)}; call(t7360, t7359, t7361, uint32_t(2)); }); });
}
// hose 25712
Value w589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4]; const Value time_10984 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6];   
(void)({ Value t7906 = listed({listed({Value((num(x_10985) - 0.4)), Value(0.02)}), listed({Value((num(x_10985) - 0.2)), Value((num(y_10986) - 0.4))}), listed({x_10985, y_10986}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.04))})}); f556(t7906, 0.035, ({ const Value t7905[] = {TX(373)}; call(tint4_10977, undefined, t7905, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7908 = ({ const Value t7907[] = {TX(347)}; call(tint4_10977, undefined, t7907, uint32_t(1)); }); set(c2_10974, NM(158), t7908, SITE(5338)); t7908; });
(void)({ const Value t7910 = ({ const Value t7909[] = {Value(0.02), Value((0.9 * num(w_10975)))}; call(G.max2_847, undefined, t7909, uint32_t(2)); }); set(c2_10974, NM(162), t7910, SITE(5339)); t7910; });
(void)({ const Value t7911 = c2_10974; invoke(t7911, NM(159), SITE(5340), nullptr, uint32_t(0)); });
{ double i_11020 = 0.0;
for (; (i_11020 < 6.0); (i_11020 = (i_11020 + 1.0))) {
{
Value u_11021 = f58(time_10984, 2.2, i_11020, Value(6.0), undefined); Value X_11022 = ({ Value t7913 = add(x_10985, Value(0.12)); add(t7913, Value((num(u_11021) * 1.3))); }); double Y_11023 = ({ Value t7915 = ({ Value t7914 = add(y_10986, Value(0.05)); add(t7914, Value((num(u_11021) * 0.25))); }); (num(t7915) - ((num(u_11021) * num(u_11021)) * 0.8)); });
(void)({ const Value t7916 = c2_10974; ({ const Value t7917[] = {X_11022, Value(Y_11023)}; invoke(t7916, NM(166), SITE(5341), t7917, uint32_t(2)); }); });
(void)({ const Value t7918 = c2_10974; ({ const Value t7919[] = {add(X_11022, Value(0.1)), Value((Y_11023 - 0.02))}; invoke(t7918, NM(165), SITE(5342), t7919, uint32_t(2)); }); });
}
} }
(void)({ const Value t7920 = c2_10974; invoke(t7920, NM(163), SITE(5343), nullptr, uint32_t(0)); });
return undefined;
}
// loot 25734
Value w596(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ const Value t7933[] = {add(x_10985, Value(0.04)), Value((num(y_10986) - 0.2)), Value(0.17), ({ const Value t7934[] = {TX(377)}; call(tint4_10977, undefined, t7934, uint32_t(1)); })}; call(disc_10981, undefined, t7933, uint32_t(4)); });
(void)({ Value t7936 = listed({listed({add(x_10985, Value(0.02)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.02))})}); f556(t7936, 0.05, ({ const Value t7935[] = {TX(377)}; call(tint4_10977, undefined, t7935, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// mirrorAt 29067
Value f751(Value w_12022, Value l_12023, Value X_12024, Value z_12025, Value moon3_12026) { Globals& G = *now_; 
double n3_12027 = 0.0;
while ((({ double t11842 = n3_12027; (t11842 < (num(lengthOf(G.RIGHTS_984, SITE(7595))) - 1.0)); }) && less(({ Value t11843 = G.RIGHTS_984; element(t11843, (n3_12027 + 1.0)); }), z_12025, 2))) {
(n3_12027 = (n3_12027 + 1.0));
}
double a2_12028 = f750(w_12022, l_12023, X_12024, ({ Value t11844 = G.RIGHTS_984; element(t11844, n3_12027); }), moon3_12026);
return ((({ double t11852 = (n3_12027 + 1.0); less(Value(t11852), lengthOf(G.RIGHTS_984, SITE(7596)), 0); }) && less(z_12025, add(({ Value t11853 = G.RIGHTS_984; element(t11853, n3_12027); }), Value(0.01)), 1)) ? ({ const Value t11845[] = {Value(a2_12028), Value(f750(w_12022, l_12023, X_12024, ({ Value t11846 = G.RIGHTS_984; element(t11846, (n3_12027 + 1.0)); }), moon3_12026)), Value(({ double t11851 = (num(z_12025) - num(({ Value t11847 = G.RIGHTS_984; element(t11847, n3_12027); }))); (t11851 / ({ Value t11850 = ({ Value t11848 = G.RIGHTS_984; element(t11848, (n3_12027 + 1.0)); }); (num(t11850) - num(({ Value t11849 = G.RIGHTS_984; element(t11849, n3_12027); }))); })); }))}; call(G.mix3_221, undefined, t11845, uint32_t(3)); }) : Value(a2_12028));
}
// rect 30182
Value w813(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const double m3_12420 = num(c.fn->held_()[1]); const Value css12_12410 = c.fn->held_()[2]; const Value ink_12406 = c.fn->held_()[3];  Value x_12426 = c[0]; Value y_12427 = c[1]; Value w_12428 = c[2]; Value h4_12429 = c[3]; Value fill_12430 = c[4]; Value t12791 = c[5]; if (t12791.undef()) t12791 = Value(true); Value stroke_12431 = t12791; Value t12792 = c[6]; if (t12792.undef()) t12792 = Value(1.0); Value al_12432 = t12792; 
(void)({ const Value t12793 = c2_12408; invoke(t12793, NM(159), SITE(8200), nullptr, uint32_t(0)); });
(void)({ const Value t12794 = c2_12408; ({ const Value t12795[] = {({ const Value t12796 = self; ({ const Value t12797[] = {x_12426}; invoke(t12796, NM(83), SITE(8201), t12797, uint32_t(1)); }); }), ({ const Value t12798 = self; ({ const Value t12799[] = {add(y_12427, h4_12429), x_12426}; invoke(t12798, NM(241), SITE(8202), t12799, uint32_t(2)); }); }), Value((num(w_12428) * m3_12420)), Value((num(h4_12429) * m3_12420))}; invoke(t12794, NM(214), SITE(8203), t12795, uint32_t(4)); }); });
if (truthy(fill_12430)) {
{
(void)({ const Value t12801 = (equal(Value(kindOf(fill_12430)), TX(100)) ? fill_12430 : ({ const Value t12800[] = {fill_12430, al_12432}; call(css12_12410, undefined, t12800, uint32_t(2)); })); set(c2_12408, NM(25), t12801, SITE(8204)); t12801; });
(void)({ const Value t12802 = c2_12408; invoke(t12802, NM(161), SITE(8205), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12431)) {
{
(void)({ const Value t12803 = ink_12406; set(c2_12408, NM(158), t12803, SITE(8206)); t12803; });
(void)({ const double t12804 = 1.0; set(c2_12408, NM(162), Value(t12804), SITE(8207)); t12804; });
(void)({ const Value t12805 = c2_12408; invoke(t12805, NM(163), SITE(8208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// restBack 30857
Value f839(Value K_12564, Value i_12565) { Globals& G = *now_; 
const Value t13123 = K_12564; needObject(t13123); Value c2_12566 = get(t13123, NM(128), SITE(8436)); Value world_12567 = get(t13123, NM(119), SITE(8437)); Value css12_12568 = get(t13123, NM(233), SITE(8438)); Value mixc16_12569 = get(t13123, NM(234), SITE(8439)); Value L3_12570 = get(t13123, NM(171), SITE(8440)); Value PX_12571 = get(t13123, NM(296), SITE(8441)); Value PY_12572 = get(t13123, NM(297), SITE(8442)); Value X02_12573 = get(t13123, NM(117), SITE(8443)); Value X12_12574 = get(t13123, NM(118), SITE(8444)); Value white2_12575 = get(t13123, NM(332), SITE(8445)); double a2_12576 = Jmax((({ Value t13124 = get(i_12565, NM(77), SITE(8446)); (num(t13124) - num(get(G.STOP_672, NM(100), SITE(8447)))); }) - 30.0), num(X02_12573)); double b_12577 = Jmin(num(add(({ Value t13125 = get(i_12565, NM(77), SITE(8448)); add(t13125, get(G.STOP_672, NM(100), SITE(8449))); }), Value(30.0))), num(X12_12574));
if ((b_12577 <= a2_12576)) {
return undefined;
}
Value XS_12578 = ({ const Value t13126 = K_12564; ({ const Value t13127[] = {Value(a2_12576), Value(b_12577), Value(3.0)}; invoke(t13126, NM(366), SITE(8450), t13127, uint32_t(3)); }); }); double n3_12579 = (num(lengthOf(XS_12578, SITE(8451))) - 1.0);
Value near13_12580 = Value(function(w840, "near13", 1, {i_12565}, 2)); Value far7_12581 = Value(function(w841, "far7", 1, {i_12565}, 2));
(void)f752(K_12564, i_12565, XS_12578);
Value tar5_12584 = ({ const Value t13128[] = {({ const Value t13129 = L3_12570; ({ const Value t13130[] = {({ const Value t13134 = ({ Value t13132; t13132 = ({ const Value t13133 = get(get(world_12567, NM(78), SITE(8452)), NM(522), SITE(8453)); if (t13133.none()) goto L13131; get(t13133, NM(364), SITE(8454)); }); L13131: t13132; }); truthy(t13134) ? t13134 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13129, NM(267), SITE(8455), t13130, uint32_t(1)); }); }), get(L3_12570, NM(48), SITE(8456)), Value(0.08)}; call(mixc16_12569, undefined, t13128, uint32_t(3)); });
(void)({ const Value t13135 = c2_12566; invoke(t13135, NM(159), SITE(8457), nullptr, uint32_t(0)); });
(void)f843(near13_12580, undefined, n3_12579, XS_12578, c2_12566, PX_12571, PY_12572, world_12567);
(void)f843(far7_12581, Value(true), n3_12579, XS_12578, c2_12566, PX_12571, PY_12572, world_12567);
(void)({ const Value t13136 = c2_12566; invoke(t13136, NM(164), SITE(8458), nullptr, uint32_t(0)); });
(void)({ const Value t13141 = ({ const Value t13137[] = {(less(white2_12575, Value(0.3), 1) ? ({ const Value t13138[] = {tar5_12584, ({ const Value t13139 = L3_12570; ({ const Value t13140[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13139, NM(267), SITE(8459), t13140, uint32_t(1)); }); }), Value((0.25 * num(white2_12575)))}; call(mixc16_12569, undefined, t13138, uint32_t(3)); }) : tar5_12584)}; call(css12_12568, undefined, t13137, uint32_t(1)); }); set(c2_12566, NM(25), t13141, SITE(8460)); t13141; });
(void)({ const Value t13142[] = {Value(function(w844, "", 0, {c2_12566}, 2))}; call(G.plain_438, undefined, t13142, uint32_t(1)); });
if (less(get(get(K_12564, NM(120), SITE(8461)), NM(488), SITE(8462)), Value(0.05), 1)) {
{
(void)({ const Value t13145 = ({ const Value t13143[] = {({ const Value t13144[] = {get(L3_12570, NM(274), SITE(8463)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12569, undefined, t13144, uint32_t(3)); }), Value((0.24 * num(get(get(K_12564, NM(120), SITE(8464)), NM(488), SITE(8465)))))}; call(css12_12568, undefined, t13143, uint32_t(2)); }); set(c2_12566, NM(25), t13145, SITE(8466)); t13145; });
(void)({ const Value t13146 = c2_12566; invoke(t13146, NM(161), SITE(8467), nullptr, uint32_t(0)); });
}
}
Value mark_12585 = ({ const Value t13147[] = {get(L3_12570, NM(48), SITE(8468)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12569, undefined, t13147, uint32_t(3)); }); Value P14_12586 = ({ const Value t13148[] = {K_12564}; call(G.paintOf_1092, undefined, t13148, uint32_t(1)); }); Value slab2_12587 = Value(function(w845, "slab2", 5, {X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567}, 2));

(void)f847(Value(function(w848, "", 1, {near13_12580, i_12565}, 2)), 0.7, 1.4, c2_12566, n3_12579, XS_12578, css12_12568, mark_12585, PX_12571, PY_12572, world_12567);
Value own8_12589 = ({ const Value t13149[] = {world_12567, i_12565}; call(G.lookOf3_1089, undefined, t13149, uint32_t(2)); }); Value lawn_12590 = (equal(get(own8_12589, NM(887), SITE(8477)), Value(false)) ? null : (truthy(get(own8_12589, NM(887), SITE(8476))) ? ({ const Value t13150[] = {get(own8_12589, NM(887), SITE(8469))}; call(P14_12586, undefined, t13150, uint32_t(1)); }) : (truthy(get(K_12564, NM(364), SITE(8475))) ? ({ const Value t13151[] = {get(K_12564, NM(364), SITE(8470)), ({ const Value t13152 = L3_12570; ({ const Value t13153[] = {({ const Value t13154 = get(get(get(K_12564, NM(78), SITE(8471)), NM(851), SITE(8472)), NM(888), SITE(8473)); truthy(t13154) ? t13154 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13152, NM(267), SITE(8474), t13153, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_12575) * 1.4)))))}; call(mixc16_12569, undefined, t13151, uint32_t(3)); }) : null)));
if (truthy(lawn_12590)) {
(void)({ double t13155 = (num(get(i_12565, NM(77), SITE(8478))) - 40.0); Value t13156 = add(get(i_12565, NM(77), SITE(8479)), Value(40.0)); f845(Value(t13155), t13156, Value((G.KERB2_1091 + 0.1)), Value(27.9), lawn_12590, Value(0.85), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
}
(void)({ double t13159 = (num(get(i_12565, NM(77), SITE(8480))) - 22.0); Value t13160 = add(get(i_12565, NM(77), SITE(8481)), Value(16.0)); double t13161 = G.KERB2_1091; double t13162 = (G.KERB2_1091 + 0.95); f845(Value(t13159), t13160, Value(t13161), Value(t13162), ({ const Value t13157[] = {({ const Value t13158[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_12575) * 0.6))}; call(G.mix32_1093, undefined, t13158, uint32_t(3)); })}; call(P14_12586, undefined, t13157, uint32_t(1)); }), undefined, X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
(void)({ double t13167 = (num(({ Value t13163 = get(i_12565, NM(77), SITE(8482)); add(t13163, get(G.WC_1083, NM(95), SITE(8483))); })) - 0.4); Value t13168 = add(({ Value t13164 = get(i_12565, NM(77), SITE(8484)); add(t13164, get(G.WC_1083, NM(96), SITE(8485))); }), Value(0.4)); double t13169 = G.KERB2_1091; Value t13170 = add(get(G.WC_1083, NM(108), SITE(8486)), Value(0.1)); f845(Value(t13167), t13168, Value(t13169), t13170, ({ const Value t13165[] = {({ const Value t13166[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_12575) * 0.6))}; call(G.mix32_1093, undefined, t13166, uint32_t(3)); })}; call(P14_12586, undefined, t13165, uint32_t(1)); }), undefined, X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
for (Walk t13171(G.TABLES_1080); t13171.next();) { Value x_12612 = t13171.now();
(void)({ double t13174 = (num(add(get(i_12565, NM(77), SITE(8487)), x_12612)) - 1.9); Value t13175 = add(add(get(i_12565, NM(77), SITE(8488)), x_12612), Value(1.9)); double t13176 = (G.TZ_1082 - 0.75); double t13177 = (G.TZ_1082 + 0.75); f845(Value(t13174), t13175, Value(t13176), Value(t13177), ({ const Value t13172[] = {({ const Value t13173[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_12575) * 0.7))}; call(G.mix32_1093, undefined, t13173, uint32_t(3)); })}; call(P14_12586, undefined, t13172, uint32_t(1)); }), Value(0.8), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
}
(void)({ double t13179 = (num(get(i_12565, NM(77), SITE(8489))) - 40.0); Value t13180 = add(get(i_12565, NM(77), SITE(8490)), Value(40.0)); double t13181 = (G.KERB2_1091 - 0.14); double t13182 = G.KERB2_1091; f845(Value(t13179), t13180, Value(t13181), Value(t13182), ({ const Value t13178[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_12586, undefined, t13178, uint32_t(1)); }), undefined, X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
{ double q2_12613 = (-3.0);
for (; (q2_12613 <= 3.0); (q2_12613 = (q2_12613 + 1.0))) {
{
Value X_12614 = ({ Value t13184 = get(i_12565, NM(77), SITE(8491)); add(t13184, Value((q2_12613 * 6.6))); });
(void)({ double t13185 = (num(X_12614) - 0.06); f845(Value(t13185), add(X_12614, Value(0.06)), Value(14.5), Value(17.2), mark_12585, Value(0.5), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
(void)({ double t13186 = (num(X_12614) - 0.06); f845(Value(t13186), add(X_12614, Value(0.06)), Value(19.8), Value(22.1), mark_12585, Value(0.4), X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567); });
}
} }
(void)({ Value t13187 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f804(K_12564, i_12565, slab2_12587, mark_12585, t13187, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_12570, NM(203), SITE(8492)), Value(0.01), 1)) {
for (Walk t13188(G.LAMPS3_1084); t13188.next();) { Value x_12615 = t13188.now();
{
const Value t13189 = listOf(f842(add(get(i_12565, NM(77), SITE(8493)), x_12615), Value(24.2), PX_12571, PY_12572, world_12567)); Value X_12616 = element(t13189, 0.0); Value Y_12617 = element(t13189, 1.0); double m3_12618 = ({ Value t13190 = get(K_12564, NM(181), SITE(8494)); (num(t13190) / num(add(Value(24.2), get(K_12564, NM(285), SITE(8495))))); }); Value g_12619 = ({ const Value t13191 = c2_12566; ({ const Value t13192[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13191, NM(42), SITE(8496), t13192, uint32_t(6)); }); });
(void)({ const Value t13193 = g_12619; ({ const Value t13194[] = {Value(0.0), ({ const Value t13195[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_12570, NM(203), SITE(8497)))))}; call(css12_12568, undefined, t13195, uint32_t(2)); })}; invoke(t13193, NM(43), SITE(8498), t13194, uint32_t(2)); }); });
(void)({ const Value t13196 = g_12619; ({ const Value t13197[] = {Value(1.0), ({ const Value t13198[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12568, undefined, t13198, uint32_t(2)); })}; invoke(t13196, NM(43), SITE(8499), t13197, uint32_t(2)); }); });
(void)({ const Value t13199 = c2_12566; invoke(t13199, NM(31), SITE(8500), nullptr, uint32_t(0)); });
(void)({ const Value t13200 = c2_12566; ({ const Value t13201[] = {X_12616, Y_12617}; invoke(t13200, NM(180), SITE(8501), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_12566; ({ const Value t13203[] = {Value((7.5 * m3_12618)), Value((1.9 * m3_12618))}; invoke(t13202, NM(155), SITE(8502), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = g_12619; set(c2_12566, NM(25), t13204, SITE(8503)); t13204; });
(void)({ const Value t13205 = c2_12566; ({ const Value t13206[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13205, NM(44), SITE(8504), t13206, uint32_t(4)); }); });
(void)({ const Value t13207 = c2_12566; invoke(t13207, NM(38), SITE(8505), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// function 30949
Value w861(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value x_12662 = c.fn->held_()[2]; const Value r_12634 = c.fn->held_()[3]; const Value q2_12663 = c.fn->held_()[4]; const Value i_12621 = c.fn->held_()[5];  Value K2_12666 = c[0]; Value B12_12667 = c[1]; 
return f886(B12_12667, look7_12632, P14_12633, x_12662, f850(add(Value(20.0), q2_12663), i_12621));
}
// function 31487
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12860 = c.fn->held_()[0]; const Value i_12874 = c.fn->held_()[1]; const Value a2_12873 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14070 = S37_12860; ({ const Value t14071[] = {Value((num(i_12874) * 0.3))}; invoke(t14070, NM(856), SITE(8930), t14071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14072 = a2_12873; ({ const Value t14073[] = {Value(1.0), made(SHAPE(181), {Value((1.0 - (0.05 * num(i_12874))))})}; invoke(t14072, NM(924), SITE(8931), t14073, uint32_t(2)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32127
Value w1018(const Call& c) { (void)c;     Value a2_13105 = c[0]; 
return ({ const Value t15452 = a2_13105; ({ const Value t15453[] = {Value(1.0)}; invoke(t15452, NM(924), SITE(9878), t15453, uint32_t(1)); }); });
}
// function 32668
Value w1107(const Call& c) { (void)c;     Value a2_13293 = c[0]; 
return ({ const Value t16695 = a2_13293; ({ const Value t16696[] = {TX(973), Value(6.0)}; invoke(t16695, NM(922), SITE(10682), t16696, uint32_t(2)); }); });
}
// function 33020
static Sleeper g1146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13391 = c[0]; 
Value b_13392 = ({ const Value t17468 = S37_13391; ({ const Value t17469[] = {TX(930), add(get(S37_13391, NM(7), SITE(11220)), Value(0.5)), get(S37_13391, NM(108), SITE(11221))}; invoke(t17468, NM(927), SITE(11222), t17469, uint32_t(3)); }); }); Value l_13393 = ({ const Value t17470 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17471[] = {Value(function(w1147, "", 1, {S37_13391}, 2))}; invoke(t17470, NM(16), SITE(11223), t17471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17472 = S37_13391; ({ Arr* t17473 = array(1); spread(t17473, ({ const Value t17474 = l_13393; ({ const Value t17475[] = {Value(function(w1148, "", 2, {S37_13391}, 2))}; invoke(t17474, NM(16), SITE(11224), t17475, uint32_t(1)); }); })); const Value t17473r = invoke(t17472, NM(270), SITE(11225), t17473->a, uint32_t(t17473->n)); keep(t17473); t17473r; }); })});
(void)({ const Value t17476 = S37_13391; ({ const Value t17477[] = {TX(967), Value((-14.0)), b_13392}; invoke(t17476, NM(902), SITE(11226), t17477, uint32_t(3)); }); });
(void)({ const double t17478 = 1.0; set(b_13392, NM(945), Value(t17478), SITE(11227)); t17478; });
{ double i_13398 = 0.0;
for (; (i_13398 < 4.0); (i_13398 = (i_13398 + 1.0))) {
{
(void)({ const Value t17480 = l_13393; ({ const Value t17481[] = {Value(function(w1149, "", 1, {S37_13391}, 2))}; invoke(t17480, NM(21), SITE(11228), t17481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17482 = S37_13391; ({ const Value t17483[] = {Value(3.0)}; invoke(t17482, NM(856), SITE(11229), t17483, uint32_t(1)); }); })});
}
} }
Value a2_13394 = ({ const Value t17484 = S37_13391; ({ const Value t17485[] = {TX(907), (equal(get(get(S37_13391, NM(929), SITE(11230)), NM(56), SITE(11231)), TX(41)) ? TX(9) : TX(687))}; invoke(t17484, NM(920), SITE(11232), t17485, uint32_t(2)); }); });
(void)({ const Value t17486 = TX(626); set(a2_13394, NM(57), t17486, SITE(11233)); t17486; });
(void)({ const Value t17487 = S37_13391; ({ const Value t17488[] = {TX(1053), Value((-14.0)), a2_13394}; invoke(t17487, NM(902), SITE(11234), t17488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17489 = S37_13391; ({ const Value t17490[] = {({ const Value t17491 = a2_13394; ({ const Value t17492[] = {add(get(S37_13391, NM(7), SITE(11235)), Value(1.4)), get(S37_13391, NM(108), SITE(11236)), made(SHAPE(191), {Value(true)})}; invoke(t17491, NM(918), SITE(11237), t17492, uint32_t(3)); }); }), ({ const Value t17493 = Value(function(w1150, "", 0, {S37_13391, l_13393}, 0)); call(t17493, undefined, nullptr, uint32_t(0)); })}; invoke(t17489, NM(270), SITE(11238), t17490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17494 = a2_13394; ({ const Value t17495[] = {TX(762), Value(2.0)}; invoke(t17494, NM(922), SITE(11239), t17495, uint32_t(2)); }); })});
(void)({ const double t17496 = 0.0; set(b_13392, NM(945), Value(t17496), SITE(11240)); t17496; });
(void)(co_await Each{({ const Value t17497 = a2_13394; ({ const Value t17498[] = {TX(627), Value(4.0)}; invoke(t17497, NM(922), SITE(11241), t17498, uint32_t(2)); }); })});
(void)({ const bool t17499 = true; set(b_13392, NM(928), Value(t17499), SITE(11242)); t17499; });
(void)(co_await Each{({ const Value t17500 = a2_13394; invoke(t17500, NM(924), SITE(11243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34451
Value w1308(const Call& c) { (void)c;   const Value S37_13785 = c.fn->held_()[0];  Value __13789 = c[0]; Value i_13790 = c[1]; 
Value a2_13791 = ({ const Value t20421 = S37_13785; ({ const Value t20422[] = {({ const Value t20423 = S37_13785; ({ const Value t20424[] = {TX(39), TX(671), TX(886), TX(672)}; invoke(t20423, NM(919), SITE(13210), t20424, uint32_t(4)); }); }), TX(12)}; invoke(t20421, NM(920), SITE(13211), t20422, uint32_t(2)); }); });
(void)({ const Value t20425 = a2_13791; const Value t20427 = get(t20425, NM(7), SITE(13212)); const double t20428 = (num(t20427) - (num(i_13790) * 0.8)); set(t20425, NM(7), Value(t20428), SITE(13213)); t20428; });
(void)({ const Value t20429 = TX(1234); set(a2_13791, NM(130), t20429, SITE(13214)); t20429; });
(void)({ const double t20431 = ({ double t20430 = (num(get(S37_13785, NM(7), SITE(13215))) - 1.8); (t20430 + (num(i_13790) * 0.85)); }); set(a2_13791, NM(504), Value(t20431), SITE(13216)); t20431; });
return a2_13791;
}
// function 36477
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14147 = c[0]; 
const Value t22555 = listOf(({ const Value t22554[] = {S37_14147, TX(679), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1136, undefined, t22554, uint32_t(5)); })); Value a2_14148 = element(t22555, 0.0); Value b_14149 = element(t22555, 1.0); Value c2_14150 = ({ const Value t22556 = S37_14147; ({ const Value t22557[] = {TX(672), TX(12)}; invoke(t22556, NM(920), SITE(14562), t22557, uint32_t(2)); }); }); Value g_14151 = ({ const Value t22558 = S37_14147; ({ const Value t22559[] = {TX(1324), Value((num(get(a2_14148, NM(7), SITE(14563))) - 0.85)), get(S37_14147, NM(108), SITE(14564)), made(SHAPE(247), {Value(0.5)})}; invoke(t22558, NM(927), SITE(14565), t22559, uint32_t(4)); }); });
(void)({ const Value t22563 = ({ const Value t22562 = ({ const Value t22561 = ({ const Value t22560 = TX(919); set(b_14149, NM(113), t22560, SITE(14566)); t22560; }); set(a2_14148, NM(113), t22561, SITE(14567)); t22561; }); set(b_14149, NM(458), t22562, SITE(14568)); t22562; }); set(a2_14148, NM(458), t22563, SITE(14569)); t22563; });
(void)({ const Value t22564 = c2_14150; const Value t22566 = get(t22564, NM(7), SITE(14570)); const double t22567 = (num(t22566) - 5.0); set(t22564, NM(7), Value(t22567), SITE(14571)); t22567; });
Value tie_14152 = ({ const Value t22568 = S37_14147; ({ const Value t22569[] = {({ const Value t22570 = Value(function(w1417, "", 0, {g_14151, a2_14148, b_14149}, 0)); call(t22570, undefined, nullptr, uint32_t(0)); })}; invoke(t22568, NM(317), SITE(14572), t22569, uint32_t(1)); }); });
(void)({ tie_14152; undefined; });
(void)(co_await Each{({ const Value t22571 = S37_14147; ({ const Value t22572[] = {({ const Value t22573 = a2_14148; ({ const Value t22574[] = {add(get(S37_14147, NM(7), SITE(14573)), Value(0.85)), get(S37_14147, NM(108), SITE(14574)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22573, NM(918), SITE(14575), t22574, uint32_t(3)); }); }), ({ const Value t22575 = b_14149; ({ const Value t22576[] = {Value((num(get(S37_14147, NM(7), SITE(14576))) - 0.85)), get(S37_14147, NM(108), SITE(14577)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22575, NM(918), SITE(14578), t22576, uint32_t(3)); }); })}; invoke(t22571, NM(270), SITE(14579), t22572, uint32_t(2)); }); })});
(void)({ const double t22577 = 0.02; set(g_14151, NM(635), Value(t22577), SITE(14580)); t22577; });
(void)({ const double t22579 = ({ const double t22578 = 0.0; set(b_14149, NM(458), Value(t22578), SITE(14581)); t22578; }); set(a2_14148, NM(458), Value(t22579), SITE(14582)); t22579; });
(void)(co_await Each{({ const Value t22580 = S37_14147; ({ const Value t22581[] = {({ const Value t22582 = a2_14148; ({ const Value t22583[] = {TX(1054), Value(3.0)}; invoke(t22582, NM(922), SITE(14583), t22583, uint32_t(2)); }); }), ({ const Value t22584 = b_14149; ({ const Value t22585[] = {TX(682), Value(3.0)}; invoke(t22584, NM(922), SITE(14584), t22585, uint32_t(2)); }); })}; invoke(t22580, NM(270), SITE(14585), t22581, uint32_t(2)); }); })});
(void)({ const Value t22586 = S37_14147; ({ const Value t22587[] = {({ const Value t22588 = c2_14150; ({ const Value t22589[] = {Value((num(get(S37_14147, NM(7), SITE(14586))) - 2.4)), get(S37_14147, NM(108), SITE(14587)), G.slow3_1135}; invoke(t22588, NM(918), SITE(14588), t22589, uint32_t(3)); }); })}; invoke(t22586, NM(317), SITE(14589), t22587, uint32_t(1)); }); });
(void)({ const double t22590 = 1.0; set(g_14151, NM(204), Value(t22590), SITE(14590)); t22590; });
(void)({ const Value t22591 = S37_14147; ({ const Value t22592[] = {TX(1130), Value((-20.0)), g_14151}; invoke(t22591, NM(902), SITE(14591), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = S37_14147; ({ const Value t22594[] = {({ const Value t22595 = a2_14148; ({ const Value t22596[] = {TX(790), Value(1.6)}; invoke(t22595, NM(922), SITE(14592), t22596, uint32_t(2)); }); }), ({ const Value t22597 = b_14149; ({ const Value t22598[] = {TX(790), Value(1.6)}; invoke(t22597, NM(922), SITE(14593), t22598, uint32_t(2)); }); })}; invoke(t22593, NM(270), SITE(14594), t22594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22599 = c2_14150; ({ const Value t22600[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22599, NM(922), SITE(14595), t22600, uint32_t(3)); }); })});
(void)({ const double t22601 = 0.0; set(g_14151, NM(204), Value(t22601), SITE(14596)); t22601; });
(void)({ const double t22602 = 0.5; set(g_14151, NM(635), Value(t22602), SITE(14597)); t22602; });
(void)({ const Value t22604 = ({ const Value t22603 = TX(919); set(b_14149, NM(458), t22603, SITE(14598)); t22603; }); set(a2_14148, NM(458), t22604, SITE(14599)); t22604; });
(void)(co_await Each{({ const Value t22605 = S37_14147; ({ const Value t22606[] = {({ const Value t22607 = a2_14148; ({ const Value t22608[] = {add(element(get(S37_14147, NM(322), SITE(14600)), 1.0), Value(4.0)), get(S37_14147, NM(108), SITE(14601)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22607, NM(918), SITE(14602), t22608, uint32_t(3)); }); }), ({ const Value t22609 = b_14149; ({ const Value t22610[] = {add(element(get(S37_14147, NM(322), SITE(14603)), 1.0), Value(2.3)), get(S37_14147, NM(108), SITE(14604)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22609, NM(918), SITE(14605), t22610, uint32_t(3)); }); }), ({ const Value t22611 = Value(function(w1418, "", 0, {S37_14147, c2_14150}, 0)); call(t22611, undefined, nullptr, uint32_t(0)); })}; invoke(t22605, NM(270), SITE(14606), t22606, uint32_t(3)); }); })});
(void)({ const bool t22614 = ({ const bool t22613 = ({ const bool t22612 = true; set(b_14149, NM(928), Value(t22612), SITE(14607)); t22612; }); set(a2_14148, NM(928), Value(t22613), SITE(14608)); t22613; }); set(g_14151, NM(928), Value(t22614), SITE(14609)); t22614; });
(void)(co_await Each{({ const Value t22615 = c2_14150; ({ const Value t22616[] = {Value(1.0), G.slow3_1135}; invoke(t22615, NM(924), SITE(14610), t22616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36542
static Sleeper g1427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14167 = c[0]; 
Value a2_14168 = ({ const Value t22701 = S37_14167; ({ const Value t22702[] = {TX(907), TX(12)}; invoke(t22701, NM(920), SITE(14665), t22702, uint32_t(2)); }); }); Value b_14169 = ({ const Value t22703 = S37_14167; ({ const Value t22704[] = {TX(1113), add(get(S37_14167, NM(7), SITE(14666)), Value(0.5)), get(S37_14167, NM(108), SITE(14667)), made(SHAPE(189), {({ const Value t22705 = S37_14167; ({ const Value t22706[] = {TX(1325), TX(837), TX(1326)}; invoke(t22705, NM(919), SITE(14668), t22706, uint32_t(3)); }); })})}; invoke(t22703, NM(927), SITE(14669), t22704, uint32_t(4)); }); }); Value k_14170 = ({ const Value t22707 = S37_14167; ({ const Value t22708[] = {TX(982), Value((num(get(S37_14167, NM(7), SITE(14670))) - 0.5)), add(get(S37_14167, NM(108), SITE(14671)), Value(0.03))}; invoke(t22707, NM(927), SITE(14672), t22708, uint32_t(3)); }); });
(void)({ const Value t22709 = TX(1327); set(a2_14168, NM(654), t22709, SITE(14673)); t22709; });
(void)(co_await Each{({ const Value t22710 = a2_14168; ({ const Value t22711[] = {get(S37_14167, NM(7), SITE(14674)), get(S37_14167, NM(108), SITE(14675))}; invoke(t22710, NM(918), SITE(14676), t22711, uint32_t(2)); }); })});
(void)({ const double t22712 = 1.0; set(a2_14168, NM(114), Value(t22712), SITE(14677)); t22712; });
(void)(co_await Each{({ const Value t22713 = a2_14168; ({ const Value t22714[] = {TX(346), ({ const Value t22715 = S37_14167; ({ const Value t22716[] = {Value(4.0), Value(7.0)}; invoke(t22715, NM(115), SITE(14678), t22716, uint32_t(2)); }); })}; invoke(t22713, NM(922), SITE(14679), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22717 = a2_14168; ({ const Value t22718[] = {TX(789), ({ const Value t22719 = S37_14167; ({ const Value t22720[] = {Value(5.0), Value(9.0)}; invoke(t22719, NM(115), SITE(14680), t22720, uint32_t(2)); }); })}; invoke(t22717, NM(922), SITE(14681), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22721 = a2_14168; ({ const Value t22722[] = {TX(180), ({ const Value t22723 = S37_14167; ({ const Value t22724[] = {Value(3.0), Value(6.0)}; invoke(t22723, NM(115), SITE(14682), t22724, uint32_t(2)); }); })}; invoke(t22721, NM(922), SITE(14683), t22722, uint32_t(2)); }); })});
if (truthy(({ const Value t22725 = S37_14167; ({ const Value t22726[] = {Value(0.6)}; invoke(t22725, NM(221), SITE(14684), t22726, uint32_t(1)); }); }))) {
{
Value c2_14171 = ({ const Value t22727 = S37_14167; ({ const Value t22728[] = {TX(944), TX(9)}; invoke(t22727, NM(920), SITE(14685), t22728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22729 = c2_14171; ({ const Value t22730[] = {add(get(S37_14167, NM(7), SITE(14686)), Value(1.3)), get(S37_14167, NM(108), SITE(14687))}; invoke(t22729, NM(918), SITE(14688), t22730, uint32_t(2)); }); })});
(void)({ const double t22731 = (-1.0); set(c2_14171, NM(114), Value(t22731), SITE(14689)); t22731; });
(void)(co_await Each{({ const Value t22732 = S37_14167; ({ const Value t22733[] = {({ const Value t22734 = c2_14171; ({ const Value t22735[] = {TX(470), Value(2.0)}; invoke(t22734, NM(922), SITE(14690), t22735, uint32_t(2)); }); }), ({ const Value t22736 = a2_14168; ({ const Value t22737[] = {TX(58), Value(3.0)}; invoke(t22736, NM(922), SITE(14691), t22737, uint32_t(2)); }); })}; invoke(t22732, NM(270), SITE(14692), t22733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22738 = S37_14167; ({ const Value t22739[] = {({ const Value t22740 = c2_14171; ({ const Value t22741[] = {TX(180), Value(4.0)}; invoke(t22740, NM(922), SITE(14693), t22741, uint32_t(2)); }); }), ({ const Value t22742 = a2_14168; ({ const Value t22743[] = {TX(762), Value(4.0)}; invoke(t22742, NM(922), SITE(14694), t22743, uint32_t(2)); }); })}; invoke(t22738, NM(270), SITE(14695), t22739, uint32_t(2)); }); })});
(void)({ const Value t22744 = S37_14167; ({ const Value t22745[] = {({ const Value t22746 = c2_14171; ({ const Value t22747[] = {Value(1.0)}; invoke(t22746, NM(924), SITE(14696), t22747, uint32_t(1)); }); })}; invoke(t22744, NM(317), SITE(14697), t22745, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22748 = a2_14168; ({ const Value t22749[] = {TX(682), Value(2.0)}; invoke(t22748, NM(922), SITE(14698), t22749, uint32_t(2)); }); })});
(void)({ const bool t22750 = true; set(k_14170, NM(928), Value(t22750), SITE(14699)); t22750; });
(void)({ const double t22751 = 1.0; set(b_14169, NM(935), Value(t22751), SITE(14700)); t22751; });
(void)({ const bool t22752 = true; set(b_14169, NM(928), Value(t22752), SITE(14701)); t22752; });
(void)(co_await Each{({ const Value t22753 = a2_14168; ({ const Value t22754[] = {Value((-1.0))}; invoke(t22753, NM(924), SITE(14702), t22754, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36639
Value w1437(const Call& c) { (void)c;     Value a2_14201 = c[0]; 
return ({ const Value t22925 = a2_14201; ({ const Value t22926[] = {Value(1.0)}; invoke(t22925, NM(924), SITE(14826), t22926, uint32_t(1)); }); });
}
// function 36719
Value w1456(const Call& c) { (void)c;   const Value S37_14240 = c.fn->held_()[0];  Value a2_14242 = c[0]; Value i_14243 = c[1]; 
return ({ const Value t23152 = a2_14242; ({ const Value t23153[] = {Value(({ double t23154 = (num(get(S37_14240, NM(7), SITE(14969))) - 2.0); (t23154 + (num(i_14243) * 1.3)); })), get(S37_14240, NM(108), SITE(14970))}; invoke(t23152, NM(918), SITE(14971), t23153, uint32_t(2)); }); });
}
// at14 36841
Value f1473(Value q2_14310, Value X_14305, Box* x_14281, Box* z_14282, Value Z6_14306) { Globals& G = *now_; 
return (less(({ const Value t23257[] = {Value((num(X_14305) - num(x_14281->v)))}; call(G.abs6_1142, undefined, t23257, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23251[] = {z_14282->v, Z6_14306}; call(G.max7_1144, undefined, t23251, uint32_t(2)); }) : ({ Value t23256 = z_14282->v; add(t23256, Value(({ double t23255 = (num(Z6_14306) - num(z_14282->v)); (t23255 * num(({ const Value t23252[] = {Value(1.0), ({ const Value t23253[] = {Value(0.0), Value(({ double t23254 = (num(q2_14310) - num(x_14281->v)); (t23254 / (num(X_14305) - num(x_14281->v))); }))}; call(G.max7_1144, undefined, t23253, uint32_t(2)); })}; call(G.min7_1143, undefined, t23252, uint32_t(2)); }))); }))); }));
}
// put6 41774
Value f1567(double dy_15131, double w_15132, Value col_15133, double a2_15134, Value A3_15120, Value c2_15118, Value tone3_15121, Value l_15124, Value n3_15126) { if (missing(a2_15134)) a2_15134 = 1.0; 
(void)({ const double t25131 = (num(A3_15120) * a2_15134); set(c2_15118, NM(45), Value(t25131), SITE(16475)); t25131; });
(void)({ const Value t25133 = ({ const Value t25132[] = {col_15133}; call(tone3_15121, undefined, t25132, uint32_t(1)); }); set(c2_15118, NM(158), t25133, SITE(16476)); t25133; });
(void)({ const double t25134 = w_15132; set(c2_15118, NM(162), Value(t25134), SITE(16477)); t25134; });
(void)f1566(dy_15131, c2_15118, l_15124, n3_15126);
(void)({ const Value t25135 = c2_15118; invoke(t25135, NM(163), SITE(16478), nullptr, uint32_t(0)); });
return undefined;
}
// deep4 48425
Value f1743(double i_16893, Value z_16862, Value H6_16859, Value land_16875, double G16_16880, double zz_16878) { 
Value id_16894 = glue({TX(1609), z_16862, TX(115), Value(i_16893)});
Value q2_16895 = ({ const Value t29030 = get(H6_16859, NM(1207), SITE(18986)); ({ const Value t29031[] = {id_16894}; invoke(t29030, NM(176), SITE(18987), t29031, uint32_t(1)); }); });
if (({ Value t29032 = q2_16895; equal(t29032, ({ 0.0; undefined; })); })) {
{
(void)(q2_16895 = Value(1000000000.0));
{ double e_16896 = (-2.0);
for (; (e_16896 <= 2.0); (e_16896 = (e_16896 + 1.0))) {
(void)(q2_16895 = Value(({ Value t29036 = q2_16895; Jmin(num(t29036), num(({ const Value t29034 = land_16875; ({ const Value t29035[] = {Value(((i_16893 + (e_16896 * 0.22)) * G16_16880)), Value(zz_16878)}; invoke(t29034, NM(53), SITE(18988), t29035, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29037 = get(H6_16859, NM(1207), SITE(18989)); ({ const Value t29038[] = {id_16894, q2_16895}; invoke(t29037, NM(179), SITE(18990), t29038, uint32_t(2)); }); });
}
}
return q2_16895;
}
// function 53611
Value w1934(const Call& c) { (void)c;     Value x_18149 = c[0]; 
return x_18149;
}
// at14 55312
Value f1980(double u_18885, Value v2_18886, Value w__18887, double al_18888, Value g_18865, Value sky3_18861, Value body3_18859, Value rim4_18860, double full_18862, double hide_18864) { Globals& G = *now_; 
return ({ const Value t33537 = g_18865; ({ const Value t33538[] = {Value(u_18885), ({ const Value t33539[] = {({ const Value t33540[] = {sky3_18861, ({ const Value t33541[] = {body3_18859, rim4_18860, v2_18886}; call(G.mixc2_1626, undefined, t33541, uint32_t(3)); }), Value((full_18862 * num(w__18887)))}; call(G.mixc2_1626, undefined, t33540, uint32_t(3)); }), Value((al_18888 * hide_18864))}; call(G.css2_1625, undefined, t33539, uint32_t(2)); })}; invoke(t33537, NM(43), SITE(21693), t33538, uint32_t(2)); }); });
}
// function 57789
Value w2123(const Call& c) { (void)c;     Value q2_20022 = c[0]; 
return Value(less(element(q2_20022, 1.0), Value(1.0), 1));
}
// dim12 58468
Value f2181(Value q2_20426, double kin4_20411, Box* tone3_18666, Value z_20407, Box* L3_18624, Value o_20406, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
Value p_20427 = ({ const Value t37857[] = {({ const Value t37858[] = {Value(kin4_20411), ({ Value t37862 = (less(z_20407, Value(52.0), 1) ? z_20407 : Value(0.0)); f2236(t37862, ({ const Value t37859 = L3_18624->v; ({ const Value t37860[] = {({ const Value t37861[] = {q2_20426}; call(G.hex3_1624, undefined, t37861, uint32_t(1)); })}; invoke(t37859, NM(267), SITE(24234), t37860, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), ({ const Value t37863[] = {q2_20426}; call(G.hex3_1624, undefined, t37863, uint32_t(1)); })}; call(G.den_292, undefined, t37858, uint32_t(3)); }), G.BLACK7_1702, Value((less(z_20407, Value(52.0), 1) ? 0.15 : (truthy(get(o_20406, NM(1459), SITE(24235))) ? 0.1 : 0.24)))}; call(G.mixc2_1626, undefined, t37857, uint32_t(3)); });
return (truthy(({ const Value t37868 = get(o_20406, NM(314), SITE(24238)); !truthy(t37868) ? t37868 : Value(less(get(L3_18624->v, NM(203), SITE(24239)), Value(0.01), 1)); })) ? ({ const Value t37864[] = {p_20427, ({ const Value t37865[] = {({ const Value t37866[] = {q2_20426}; call(G.hex3_1624, undefined, t37866, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1057, undefined, t37865, uint32_t(2)); }), Value(({ double t37867 = (0.75 * num(get(o_20406, NM(314), SITE(24236)))); (t37867 * num(get(L3_18624->v, NM(203), SITE(24237)))); }))}; call(G.mixc2_1626, undefined, t37864, uint32_t(3)); }) : p_20427);
}
// headlamp 58504
Value f2191(Value x_20446, Value y_20447, Value m3_20448, Value dir_20449, Value a2_20450, Value reach7_20451, Value z_20452, Value X_20453, Value H6_20454, Value world_18569, Box* PY_18604, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580, Box* c2_18567) { if (missing(H6_20454)) H6_20454 = get(world_18569, NM(40), SITE(24253)); 
double y12_20455 = f2217(({ const Value t37890[] = {add(X_20453, Value((num(dir_20449) * num(reach7_20451))))}; call(H6_20454, undefined, t37890, uint32_t(1)); }), z_20452, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ double t37893 = (num(y_20447) - (0.6 * num(m3_20448))); double t37894 = (num(reach7_20451) * num(m3_20448)); double t37895 = (1.15 * num(m3_20448)); double t37896 = ({ double t37892 = ({ double t37891 = (y12_20455 - (0.5 * num(m3_20448))); (t37891 - (num(y_20447) - (0.6 * num(m3_20448)))); }); std::atan2(t37892, (num(reach7_20451) * num(m3_20448))); }); f2192(x_20446, t37893, dir_20449, t37894, t37895, t37896, (num(a2_20450) * 1.25), undefined, c2_18567); });
return undefined;
}
Value w2191(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_18569, PY_18604, yh_18600, H0_18597, f3_18588, dz_18580, c2_18567)); }
// function 62301
Value w2402(const Call& c) { (void)c;   const Value x_21551 = c.fn->held_()[0]; const double w_21553 = num(c.fn->held_()[1]); const Value y_21552 = c.fn->held_()[2]; const double h4_21554 = num(c.fn->held_()[3]); const Value o_21555 = c.fn->held_()[4];  const Value t39989 = listOf(c[0]); Value a2_21585 = element(t39989, 0.0); Value b_21586 = element(t39989, 1.0); Value i_21587 = c[1]; 
return listed({add(x_21551, Value(((num(f2401(a2_21585, i_21587, o_21555)) * w_21553) * 0.5))), Value((num(y_21552) - ({ double t39990 = (num(f2401(b_21586, add(i_21587, Value(40.0)), o_21555)) * h4_21554); (t39990 * (truthy(b_21586) ? 1.0 : 0.0)); })))});
}
// function 64328
Value w2493(const Call& c) { (void)c;     Value v_22293 = c[0]; 
return Value((num(v_22293) * 0.8));
}
// function 64353
Value w2494(const Call& c) { (void)c;   const Value W8_22279 = c.fn->held_()[0]; const Value H6_22280 = c.fn->held_()[1];  Value u_22301 = c[0]; 
return listed({listed({Value((num(W8_22279) * num(u_22301))), Value(0.0)}), listed({Value((num(W8_22279) * num(u_22301))), Value((num(H6_22280) * (0.9 + (0.1 * std::sin((M_PI * num(u_22301)))))))})});
}
// function 69183
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22763 = num(c.fn->held_()[0]); const double b_22764 = num(c.fn->held_()[1]);  Value v_22772 = c[0]; 
return listed({Value((a2_22763 + (1.3 * std::cos((num(v_22772) * G.TAU7_390))))), Value(((b_22764 + 8.6) + (1.3 * std::sin((num(v_22772) * G.TAU7_390)))))});
}
// hid 69283
Value f2583(Value X_22873, Value K_22852) { 
return ({ const Value t42691 = get(K_22852, NM(197), SITE(27268)); ({ const Value t42692[] = {Value(function(w2584, "", 1, {X_22873}, 2))}; invoke(t42691, NM(55), SITE(27269), t42692, uint32_t(1)); }); });
}
Value w2583(const Call& c) { (void)c; const Value K_22852 = c.fn->held_()[0]; return Value(f2583(c[0], K_22852)); }
// l 70025
Value f2602(double y_22961, double k_22962, double x_22956, double r_22957, Value s2_22958, Value P14_22954, Value wood4_22959) { Globals& G = *now_; 
Value t_22963 = Value(array());
{ double i_22964 = 0.0;
for (; (i_22964 <= 18.0); (i_22964 = (i_22964 + 1.0))) {
{
double u_22965 = (((i_22964 / 18.0) * 2.0) - 1.0); double a2_22966 = (x_22956 + (u_22965 * r_22957));
(void)({ const Value t42870 = t_22963; ({ const Value t42871[] = {listed({listed({Value((a2_22966 + (0.2 * (num(({ const Value t42872[] = {s2_22958, Value(i_22964), Value(k_22962)}; call(G.hash_224, undefined, t42872, uint32_t(3)); })) - 0.5)))), Value((y_22961 * (1.0 - (u_22965 * u_22965))))}), listed({Value((a2_22966 + (0.35 * (num(({ const Value t42873[] = {s2_22958, Value(i_22964), Value((k_22962 + 1.0))}; call(G.hash_224, undefined, t42873, uint32_t(3)); })) - 0.5)))), Value((((y_22961 * (1.0 - (u_22965 * u_22965))) + 1.0) + (0.4 * num(({ const Value t42874[] = {s2_22958, Value(i_22964), Value((k_22962 + 2.0))}; call(G.hash_224, undefined, t42874, uint32_t(3)); })))))})})}; invoke(t42870, NM(2), SITE(27348), t42871, uint32_t(1)); }); });
}
} }
(void)({ const Value t42875 = P14_22954; ({ const Value t42876[] = {t_22963, wood4_22959, Value(Jmax(1.0, (0.1 * num(get(P14_22954, NM(235), SITE(27349))))))}; invoke(t42875, NM(246), SITE(27350), t42876, uint32_t(3)); }); });
(void)({ const Value t42877 = P14_22954; ({ const Value t42878[] = {listed({listed({listed({Value((x_22956 - r_22957)), Value(0.7)}), listed({Value((x_22956 - (r_22957 * 0.5))), Value((0.7 + (y_22961 * 0.75)))}), listed({Value(x_22956), Value((0.7 + y_22961))}), listed({Value((x_22956 + (r_22957 * 0.5))), Value((0.7 + (y_22961 * 0.75)))}), listed({Value((x_22956 + r_22957)), Value(0.7)})})}), wood4_22959, Value(Jmax(1.0, (0.09 * num(get(P14_22954, NM(235), SITE(27351))))))}; invoke(t42877, NM(246), SITE(27352), t42878, uint32_t(3)); }); });
return undefined;
}
// function 73447
Value w2740(const Call& c) { (void)c;     Value q2_24019 = c[0]; 
return element(q2_24019, 1.0);
}
// function 73570
Value w2753(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24127 = c[0]; Value i_24128 = c[1]; 
return ({ const Value t45244 = c2_24095; const Value t45245 = element(t45244, (truthy(i_24128) ? TX(102) : TX(103))); ({ const Value t45246[] = {element(p_24127, 0.0), Value((num(element(p_24127, 1.0)) - 0.5))}; call(t45245, t45244, t45246, uint32_t(2)); }); });
}
// H6 73625
Value f2763(Value X_24184, Value world_24162) { 
return ({ const Value t45421 = world_24162; ({ const Value t45422[] = {X_24184}; invoke(t45421, NM(40), SITE(28952), t45422, uint32_t(1)); }); });
}
// f3 77330
double f2844(double j_25001, Value D9_24973, Value sd_24968, Value n3_24955, Value i0_24957, Value dx_24960, Value z_24956, Value S37_24974) { Globals& G = *now_; 
return (less(element(D9_24973, j_25001), Value(40.0), 1) ? ({ double t47183 = (Jmax(0.0, (num(({ const Value t47181[] = {sd_24968, add(Value(2520.0), n3_24955), Value(({ double t47182 = (num(add(i0_24957, Value(j_25001))) * num(dx_24960)); (t47182 / (num(z_24956) * 0.021)); }))}; call(G.noise_225, undefined, t47181, uint32_t(3)); })) - 0.22)) * 46.0); (t47183 * num(element(S37_24974, j_25001))); }) : 0.0);
}
// out10 81631
bool f2896(double X_25500, Value gone2_25495, double G16_25489) { 
return (std::fabs((X_25500 - num(gone2_25495))) < (G16_25489 * 1.2));
}
// function 87325
Value w3015(const Call& c) { (void)c;   const Value eager_26499 = c.fn->held_()[0]; Box* S37_26496 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_26586 = c[0]; Value k_26587 = c[1]; 
return ({ const Value t50821 = ({ const Value t50820 = m3_26586; !truthy(t50820) ? t50820 : Value(f3011(k_26587, S37_26496)); }); !truthy(t50821) ? t50821 : Value(less(element(eager_26499, k_26587), Value(5.0), 0)); });
}
// put 88925
Value f3041(Value K_26779, Value Q2_26780, Value D9_26781, Value X_26782, Value z_26783, Value g_26784, Value o_26785) { Globals& G = *now_; if (missing(o_26785)) o_26785 = Value(object()); 
double pad3_26786 = ({ Value t51129 = get(D9_26781, NM(4), SITE(32166)); (num(t51129) * num(({ const Value t51128 = ({ Value t51127 = G.PAD2_2749; element(t51127, get(D9_26781, NM(56), SITE(32167))); }); truthy(t51128) ? t51128 : Value(1.06); }))); }); double m3_26787 = ({ Value t51130 = get(K_26779, NM(181), SITE(32168)); (num(t51130) / num(add(z_26783, get(K_26779, NM(285), SITE(32169))))); }); double hi_26788 = ({ Value t51132 = add(get(D9_26781, NM(182), SITE(32170)), Value(18.0)); Jmin(num(t51132), num(({ const Value t51131[] = {K_26779, z_26783}; call(G.up2_2750, undefined, t51131, uint32_t(2)); }))); });
(void)({ const Value t51133[] = {K_26779, glue({get(D9_26781, NM(56), SITE(32171)), TX(488), get(D9_26781, NM(4), SITE(32172)), TX(488), get(D9_26781, NM(182), SITE(32173)), TX(488), get(D9_26781, NM(1598), SITE(32174)), TX(488), Value(hi_26788)}), Value(pad3_26786), Value((-2.0)), Value(hi_26788), ({ const Value t51134 = K_26779; ({ const Value t51135[] = {X_26782, z_26783}; invoke(t51134, NM(296), SITE(32175), t51135, uint32_t(2)); }); }), ({ const Value t51136 = K_26779; ({ const Value t51137[] = {g_26784, z_26783}; invoke(t51136, NM(297), SITE(32176), t51137, uint32_t(2)); }); }), Value(m3_26787), Value(function(w3042, "", 1, {D9_26781}, 2)), ({ const Value t51138 = get(o_26785, NM(115), SITE(32177)); !t51138.none() ? t51138 : get(get(K_26779, NM(171), SITE(32178)), NM(203), SITE(32179)); }), o_26785}; call(G.lay_6355, undefined, t51133, uint32_t(11)); });
return undefined;
}
// side7 90210
Value f3185(Value X_27707, double d_27708, double u_27709, Value l_27702, Value h4_27699, Value world_27692) { Globals& G = *now_; 
(void)({ const Value t53431 = l_27702; ({ const Value t53432[] = {listed({X_27707, Value((num(f3184(X_27707, world_27692)) - 2.0))})}; invoke(t53431, NM(2), SITE(33549), t53432, uint32_t(1)); }); });
(void)({ const Value t53433 = l_27702; ({ const Value t53434[] = {listed({X_27707, add(f3184(X_27707, world_27692), Value(6.2))})}; invoke(t53433, NM(2), SITE(33550), t53434, uint32_t(1)); }); });
{ double e_27710 = 0.0;
for (; (e_27710 <= 12.0); (e_27710 = (e_27710 + 1.0))) {
{
double H6_27711 = (6.2 + (e_27710 * 2.4));
(void)({ const Value t53436 = l_27702; ({ const Value t53437[] = {listed({add(X_27707, Value((d_27708 * ({ double t53439 = ((0.4 + (H6_27711 * 0.16)) + (1.3 * num(({ const Value t53438[] = {get(h4_27699, NM(106), SITE(33551)), Value((7700.0 + u_27709)), Value((H6_27711 / 5.0))}; call(G.noise_225, undefined, t53438, uint32_t(3)); })))); (t53439 - (truthy(e_27710) ? 0.0 : 0.4)); })))), add(f3184(X_27707, world_27692), Value(H6_27711))})}; invoke(t53436, NM(2), SITE(33552), t53437, uint32_t(1)); }); });
}
} }
return undefined;
}
// over15 92723
Value f3325(Value K_28731, Value n3_28732, Value z_28733, Value i0_28734, Value N8_28735, Value x02_28736, Value dx_28737, Value SP_28738, Value Y_28739) { Globals& G = *now_; 
const Value t55680 = K_28731; needObject(t55680); Value c2_28740 = get(t55680, NM(128), SITE(34949)); Value L3_28741 = get(t55680, NM(171), SITE(34950)); Value world_28742 = get(t55680, NM(119), SITE(34951)); Value f3_28743 = get(t55680, NM(181), SITE(34952)); Value dz_28744 = get(t55680, NM(285), SITE(34953)); Value PX_28745 = get(t55680, NM(296), SITE(34954)); Value PY_28746 = get(t55680, NM(297), SITE(34955)); Value css12_28747 = get(t55680, NM(233), SITE(34956)); Value mixc16_28748 = get(t55680, NM(234), SITE(34957)); Value right_28749 = get(t55680, NM(300), SITE(34958)); Value box10_28750 = get(t55680, NM(82), SITE(34959)); Value RG_28751 = get(t55680, NM(372), SITE(34960)); Value ra_28752 = get(t55680, NM(373), SITE(34961)); Value rb_28753 = get(t55680, NM(375), SITE(34962)); Value rt_28754 = get(t55680, NM(1470), SITE(34963)); double moon3_28755 = 1.0; Value cold3_28756 = (truthy(get(element(get(K_28731, NM(372), SITE(34968)), ra_28752), NM(281), SITE(34969))) ? Value((truthy(get(element(get(K_28731, NM(372), SITE(34964)), rb_28753), NM(281), SITE(34965))) ? 1.0 : (1.0 - num(rt_28754)))) : (truthy(get(element(get(K_28731, NM(372), SITE(34966)), rb_28753), NM(281), SITE(34967))) ? rt_28754 : Value(0.0))); Value sd_28759 = get(world_28742, NM(106), SITE(34970)); Value z2_28760 = ({ const Value t55682 = ({ Value t55681 = G.Zs_2909; element(t55681, add(n3_28732, Value(1.0))); }); truthy(t55682) ? t55682 : Value(40.0); }); Value ground5_28761 = ({ const Value t55683 = L3_28741; ({ const Value t55684[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t55683, NM(267), SITE(34971), t55684, uint32_t(1)); }); });
if ((less(z_28733, Value(100.0), 3) && less(get(L3_28741, NM(263), SITE(34972)), Value(0.02), 1))) {
{
Value side7_28768 = ({ const Value t55685[] = {Value((num(get(L3_28741, NM(84), SITE(34973))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t55685, uint32_t(3)); }); double S_2_28769 = ({ const double t55686 = Jsign(num(side7_28768)); truthy(t55686) ? t55686 : 1.0; }); double A3_28770 = std::fabs(num(side7_28768));
if ((A3_28770 > 0.05)) {
{
(void)({ const Value t55687 = c2_28740; invoke(t55687, NM(159), SITE(34974), nullptr, uint32_t(0)); });
Value D9_28771 = ({ const Value t55689 = G.over15_6457; Value t55688 = get(t55689, NM(217), SITE(34975)); if (!truthy(t55688)) { t55688 = ({ const Value t55690[] = {Value(600.0)}; construct(global(NM(510), SITE(34977)), t55690, uint32_t(1)); }); set(t55689, NM(217), t55688, SITE(34976)); } t55688; });
{ double i_28773 = 0.0;
for (; less(Value(i_28773), N8_28735, 0); (i_28773 = (i_28773 + 1.0))) {
{
double v_28774 = 0.0;
{ double e_28775 = (-3.0);
for (; (e_28775 <= 3.0); (e_28775 = (e_28775 + 1.0))) {
{
Value a2_28776 = ({ const Value t55693[] = {Value(({ double t55694 = i_28773; (t55694 + e_28775); })), Value(0.0), Value((num(N8_28735) - 2.0))}; call(G.clamp4_220, undefined, t55693, uint32_t(3)); });
(void)(v_28774 = ({ double t55696 = v_28774; (t55696 + (({ Value t55695 = element(Y_28739, add(a2_28776, Value(1.0))); (num(t55695) - num(element(Y_28739, a2_28776))); }) * (-S_2_28769))); }));
}
} }
(void)({ double t55699 = i_28773; ({ const Value t55698 = ({ const Value t55697[] = {Value(((v_28774 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_220, undefined, t55697, uint32_t(3)); }); put(D9_28771, Value(t55699), t55698); t55698; }); });
}
} }
double dark5_28772 = ({ double t55705 = ({ double t55702 = (({ double t55701 = (0.46 - (0.1 * num(cold3_28756))); (t55701 + (0.34 * num(({ const Value t55700 = get(L3_28741, NM(450), SITE(34978)); truthy(t55700) ? t55700 : Value(0.0); })))); }) * A3_28770); (t55702 * num(get(L3_28741, NM(263), SITE(34979)))); }); (t55705 * (1.0 - (0.85 * num(({ const Value t55703 = K_28731; ({ const Value t55704[] = {z_28733}; invoke(t55703, NM(292), SITE(34980), t55704, uint32_t(1)); }); }))))); });
if (less(z_28733, Value(1000.0), 1)) {
{
double G16_28777 = (num(z_28733) * 0.11); double m3_28778 = (num(f3_28743) / num(add(z_28733, dz_28744))); double a2_28779 = (std::floor((({ Value t55708 = get(K_28731, NM(77), SITE(34981)); (num(t55708) - (({ Value t55707 = ({ const Value t55706[] = {get(K_28731, NM(77), SITE(34982)), z_28733}; call(PX_28745, undefined, t55706, uint32_t(2)); }); (num(t55707) - num(get(box10_28750, NM(7), SITE(34983)))); }) / m3_28778)); }) / G16_28777)) - 1.0); double b_28780 = (std::ceil((num(({ Value t55710 = get(K_28731, NM(77), SITE(34984)); add(t55710, Value(((num(right_28749) - num(({ const Value t55709[] = {get(K_28731, NM(77), SITE(34985)), z_28733}; call(PX_28745, undefined, t55709, uint32_t(2)); }))) / m3_28778))); })) / G16_28777)) + 1.0);
{ Box* i_28781 = box(Value(a2_28779));
for (bool t55711 = false;; t55711 = true) { if (t55711) { i_28781 = box(i_28781->v); (i_28781->v = Value((num(i_28781->v) + 1.0)));
 } if (!less(i_28781->v, Value(b_28780), 2)) break;
{
double X_28783 = (num(({ Value t55712 = add(i_28781->v, Value(0.15)); add(t55712, Value((0.7 * num(f3328(1.0, sd_28759, n3_28732, i_28781))))); })) * G16_28777); Value x_28784 = ({ const Value t55713[] = {Value(X_28783), z_28733}; call(PX_28745, undefined, t55713, uint32_t(2)); }); Value y_28785 = add(f3327(X_28783, Y_28739, N8_28735, dx_28737, i0_28734), Value(0.5)); double d_28786 = (((0.1 + (0.1 * num(f3328(2.0, sd_28759, n3_28732, i_28781)))) * num(z_28733)) * m3_28778); double w_28787 = (((0.035 + (0.05 * num(f3328(3.0, sd_28759, n3_28732, i_28781)))) * num(z_28733)) * m3_28778); double o_28788 = (((0.35 + (0.6 * num(f3328(4.0, sd_28759, n3_28732, i_28781)))) * d_28786) * (-S_2_28769));
if (less(f3328(0.0, sd_28759, n3_28732, i_28781), Value(0.5), 1)) {
continue;
}
(void)({ const Value t55714 = c2_28740; ({ const Value t55715[] = {x_28784, f3329(0.0, X_28783, m3_28778, Y_28739, N8_28735, dx_28737, i0_28734)}; invoke(t55714, NM(166), SITE(34986), t55715, uint32_t(2)); }); });
(void)({ const Value t55716 = c2_28740; ({ const Value t55717[] = {Value((num(x_28784) - ((S_2_28769 * w_28787) * 0.5))), f3329((((-S_2_28769) * w_28787) * 0.5), X_28783, m3_28778, Y_28739, N8_28735, dx_28737, i0_28734), Value((num(x_28784) - (S_2_28769 * w_28787))), f3329(((-S_2_28769) * w_28787), X_28783, m3_28778, Y_28739, N8_28735, dx_28737, i0_28734)}; invoke(t55716, NM(212), SITE(34987), t55717, uint32_t(4)); }); });
(void)({ const Value t55718 = c2_28740; ({ const Value t55719[] = {Value(((num(x_28784) - (S_2_28769 * w_28787)) + (o_28788 * 0.2))), add(y_28785, Value((d_28786 * 0.5))), Value((num(add(x_28784, Value(o_28788))) - ((S_2_28769 * w_28787) * 0.5))), add(y_28785, Value(d_28786))}; invoke(t55718, NM(212), SITE(34988), t55719, uint32_t(4)); }); });
(void)({ const Value t55720 = c2_28740; ({ const Value t55721[] = {add(x_28784, Value((o_28788 * 0.1))), add(y_28785, Value((d_28786 * 0.55))), x_28784, y_28785}; invoke(t55720, NM(212), SITE(34989), t55721, uint32_t(4)); }); });
(void)({ const Value t55722 = c2_28740; invoke(t55722, NM(164), SITE(34990), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55725 = ({ const Value t55723[] = {({ const Value t55724[] = {get(L3_28741, NM(78), SITE(34991)), G.BLACK19_2888, Value(0.55)}; call(mixc16_28748, undefined, t55724, uint32_t(3)); }), Value((0.22 * dark5_28772))}; call(css12_28747, undefined, t55723, uint32_t(2)); }); set(c2_28740, NM(25), t55725, SITE(34992)); t55725; });
(void)({ const Value t55726 = c2_28740; invoke(t55726, NM(161), SITE(34993), nullptr, uint32_t(0)); });
(void)({ const Value t55727 = c2_28740; invoke(t55727, NM(159), SITE(34994), nullptr, uint32_t(0)); });
}
}
{ double i_28792 = 0.0;
for (; less(Value(i_28792), N8_28735, 0); (i_28792 = (i_28792 + 1.0))) {
(void)({ const Value t55729 = c2_28740; const Value t55730 = element(t55729, (truthy(i_28792) ? TX(102) : TX(103))); ({ const Value t55731[] = {add(x02_28736, Value((i_28792 * num(SP_28738)))), add(element(Y_28739, i_28792), Value(0.4))}; call(t55730, t55729, t55731, uint32_t(2)); }); });
} }
{ double i_28793 = (num(N8_28735) - 1.0);
for (; (i_28793 >= 0.0); (i_28793 = (i_28793 - 1.0))) {
(void)({ const Value t55733 = c2_28740; ({ const Value t55734[] = {add(x02_28736, Value((i_28793 * num(SP_28738)))), ({ Value t55737 = add(element(Y_28739, i_28793), Value(0.4)); add(t55737, Value(({ Value t55736 = element(D9_28771, i_28793); (num(t55736) * (17.0 + (5.0 * num(({ const Value t55735[] = {sd_28759, add(Value(3010.0), n3_28732), Value((num(add(i0_28734, Value(i_28793))) / 7.0))}; call(G.noise_225, undefined, t55735, uint32_t(3)); }))))); }))); })}; invoke(t55733, NM(165), SITE(34995), t55734, uint32_t(2)); }); });
} }
(void)({ const Value t55738 = c2_28740; invoke(t55738, NM(164), SITE(34996), nullptr, uint32_t(0)); });
(void)({ const Value t55741 = ({ const Value t55739[] = {({ const Value t55740[] = {get(L3_28741, NM(78), SITE(34997)), G.BLACK19_2888, Value(0.55)}; call(mixc16_28748, undefined, t55740, uint32_t(3)); }), Value(dark5_28772)}; call(css12_28747, undefined, t55739, uint32_t(2)); }); set(c2_28740, NM(25), t55741, SITE(34998)); t55741; });
(void)({ const Value t55742 = c2_28740; invoke(t55742, NM(161), SITE(34999), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3207(K_28731, n3_28732, z_28733, z2_28760);
if (equal(n3_28732, Value(3.0))) {
(void)f3261(K_28731);
}
if ((less(z_28733, Value(1000.0), 1) || less(z_28733, Value(60.0), 0))) {
return undefined;
}
Value sun_28763 = listed({get(L3_28741, NM(84), SITE(35000)), Value((-std::cos(std::asin(num(({ const Value t55743[] = {get(L3_28741, NM(84), SITE(35001)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t55743, uint32_t(3)); }))))))});
{
double G16_28795 = (num(z_28733) * 0.44); const Value t55744 = listOf(f3330(G16_28795, K_28731, PX_28745, z_28733, box10_28750, dz_28744, f3_28743, right_28749)); Value a2_28796 = element(t55744, 0.0); Value b_28797 = element(t55744, 1.0); Value l_28798 = Value(array());
{ Box* i_28799 = box(a2_28796);
for (bool t55745 = false;; t55745 = true) { if (t55745) { i_28799 = box(i_28799->v); (i_28799->v = Value((num(i_28799->v) + 1.0)));
 } if (!less(i_28799->v, b_28797, 2)) break;
{ Box* e_28800 = box(Value(0.0));
for (bool t55746 = false;; t55746 = true) { if (t55746) { e_28800 = box(e_28800->v); (e_28800->v = Value((num(e_28800->v) + 1.0)));
 } if (!less(e_28800->v, Value(3.0), 0)) break;
{
double X_28802 = (num(({ Value t55747 = i_28799->v; add(t55747, f3331(1.0, sd_28759, n3_28732, e_28800, i_28799)); })) * G16_28795);
if ((({ Value t55749 = f3331(0.0, sd_28759, n3_28732, e_28800, i_28799); less(t55749, ({ Value t55748 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t55748, e_28800->v); }), 1); }) || less(({ const Value t55750 = world_28742; ({ const Value t55751[] = {Value(X_28802), Value(function(w3332, "", 1, {}, 2))}; invoke(t55750, NM(302), SITE(35002), t55751, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_28803 = ((num(z_28733) - num(z2_28760)) / 2.0); double R3_28804 = (half5_28803 * (truthy(e_28800->v) ? (0.1 + (0.16 * num(f3331(2.0, sd_28759, n3_28732, e_28800, i_28799)))) : (0.3 + (0.55 * Jpow(num(f3331(2.0, sd_28759, n3_28732, e_28800, i_28799)), 1.5))))); Value zc_28805 = ({ const Value t55752[] = {add(z2_28760, Value((R3_28804 * 1.12))), Value((num(z_28733) - (R3_28804 * 1.12))), f3331(3.0, sd_28759, n3_28732, e_28800, i_28799)}; call(G.mix3_221, undefined, t55752, uint32_t(3)); });
if (((((less(({ const Value t55753 = get(K_28731, NM(78), SITE(35003)); ({ const Value t55754[] = {Value(X_28802), zc_28805}; invoke(t55753, NM(306), SITE(35004), t55754, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t55755 = get(K_28731, NM(78), SITE(35005)); ({ const Value t55756[] = {Value((X_28802 + (R3_28804 * 1.3))), zc_28805}; invoke(t55755, NM(306), SITE(35006), t55756, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55757 = get(K_28731, NM(78), SITE(35007)); ({ const Value t55758[] = {Value((X_28802 - (R3_28804 * 1.3))), zc_28805}; invoke(t55757, NM(306), SITE(35008), t55758, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55759[] = {world_28742, Value(X_28802), zc_28805}; call(G.levelled_2674, undefined, t55759, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t55762 = ({ const Value t55760[] = {world_28742, Value((X_28802 + R3_28804)), zc_28805}; call(G.levelled_2674, undefined, t55760, uint32_t(3)); }); add(t55762, ({ const Value t55761[] = {world_28742, Value((X_28802 - R3_28804)), zc_28805}; call(G.levelled_2674, undefined, t55761, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_28806 = ({ const Value t55763 = K_28731; ({ const Value t55764[] = {({ const Value t55765 = get(K_28731, NM(78), SITE(35009)); ({ const Value t55766[] = {Value(X_28802), z2_28760}; invoke(t55765, NM(53), SITE(35010), t55766, uint32_t(2)); }); }), z2_28760}; invoke(t55763, NM(297), SITE(35011), t55764, uint32_t(2)); }); }); Value H6_28807 = ({ const Value t55767 = get(K_28731, NM(78), SITE(35012)); ({ const Value t55768[] = {Value(X_28802), zc_28805}; invoke(t55767, NM(53), SITE(35013), t55768, uint32_t(2)); }); }); Value y12_28808 = ({ const Value t55769[] = {H6_28807, Value((num(zc_28805) - R3_28804))}; call(PY_28746, undefined, t55769, uint32_t(2)); }); Value y2_28809 = ({ const Value t55770[] = {H6_28807, add(zc_28805, Value(R3_28804))}; call(PY_28746, undefined, t55770, uint32_t(2)); }); Value x_28810 = ({ const Value t55771[] = {Value(X_28802), zc_28805}; call(PX_28745, undefined, t55771, uint32_t(2)); }); double rx_28811 = ({ double t55772 = (R3_28804 * num(f3_28743)); (t55772 / num(add(zc_28805, dz_28744))); });
(void)({ lo_28806; undefined; });
if (((((((num(y12_28808) - num(y2_28809)) < 0.7) || (rx_28811 < 1.6)) || less(x_28810, Value((num(get(box10_28750, NM(7), SITE(35014))) - (rx_28811 * 1.3))), 0)) || less(x_28810, add(right_28749, Value((rx_28811 * 1.3))), 1)) || less(y2_28809, Value((num(f3327(X_28802, Y_28739, N8_28735, dx_28737, i0_28734)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t55773 = l_28798; ({ const Value t55774[] = {listed({x_28810, Value((num(add(y12_28808, y2_28809)) / 2.0)), Value(rx_28811), Value(((num(y12_28808) - num(y2_28809)) / 2.0)), Value(((less(f3331(6.0, sd_28759, n3_28732, e_28800, i_28799), Value(0.62), 0) && (R3_28804 > (num(z_28733) * 0.03))) ? 1.0 : 0.0))})}; invoke(t55773, NM(2), SITE(35015), t55774, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_28798, SITE(35016)))) {
{
Value d_28815 = get(L3_28741, NM(263), SITE(35017));
(void)f3333(1.16, MISSING, MISSING, c2_28740, l_28798);
(void)({ const Value t55779 = ({ const Value t55775[] = {({ const Value t55776 = K_28731; ({ const Value t55777[] = {z_28733, ({ const Value t55778[] = {ground5_28761, G.WHITE22_2887, Value(0.16)}; call(mixc16_28748, undefined, t55778, uint32_t(3)); })}; invoke(t55776, NM(284), SITE(35018), t55777, uint32_t(2)); }); }), Value((0.55 * moon3_28755))}; call(css12_28747, undefined, t55775, uint32_t(2)); }); set(c2_28740, NM(25), t55779, SITE(35019)); t55779; });
(void)({ const Value t55780 = c2_28740; invoke(t55780, NM(161), SITE(35020), nullptr, uint32_t(0)); });
(void)f3333(1.0, MISSING, MISSING, c2_28740, l_28798);
(void)({ const Value t55786 = ({ const Value t55781[] = {({ const Value t55782[] = {({ const Value t55783 = K_28731; ({ const Value t55784[] = {z_28733, ground5_28761}; invoke(t55783, NM(284), SITE(35021), t55784, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t55785 = get(L3_28741, NM(450), SITE(35022)); truthy(t55785) ? t55785 : Value(0.0); })))) * num(d_28815))))}; call(mixc16_28748, undefined, t55782, uint32_t(3)); }), Value(moon3_28755)}; call(css12_28747, undefined, t55781, uint32_t(2)); }); set(c2_28740, NM(25), t55786, SITE(35023)); t55786; });
(void)({ const Value t55787 = c2_28740; invoke(t55787, NM(161), SITE(35024), nullptr, uint32_t(0)); });
(void)f3333(0.74, ((-num(element(sun_28763, 0.0))) * 0.22), 0.16, c2_28740, l_28798);
(void)({ const Value t55792 = ({ const Value t55788[] = {({ const Value t55789 = K_28731; ({ const Value t55790[] = {z_28733, ({ const Value t55791[] = {ground5_28761, G.BLACK19_2888, Value(0.16)}; call(mixc16_28748, undefined, t55791, uint32_t(3)); })}; invoke(t55789, NM(284), SITE(35025), t55790, uint32_t(2)); }); }), Value(moon3_28755)}; call(css12_28747, undefined, t55788, uint32_t(2)); }); set(c2_28740, NM(25), t55792, SITE(35026)); t55792; });
(void)({ const Value t55793 = c2_28740; invoke(t55793, NM(161), SITE(35027), nullptr, uint32_t(0)); });
if (less(cold3_28756, Value(0.02), 1)) {
{
(void)({ const Value t55794 = c2_28740; invoke(t55794, NM(159), SITE(35028), nullptr, uint32_t(0)); });
for (Walk t55795(l_28798); t55795.next();) { const Value t55796 = listOf(t55795.now()); Value x_28823 = element(t55796, 0.0); Value y_28824 = element(t55796, 1.0); Value rx_28825 = element(t55796, 2.0); Value ry_28826 = element(t55796, 3.0); Value ice_28827 = element(t55796, 4.0);
if (truthy(ice_28827)) {
{
(void)({ const Value t55797 = c2_28740; ({ const Value t55798[] = {Value(({ double t55799 = (num(x_28823) - ((num(element(sun_28763, 0.0)) * 0.3) * num(rx_28825))); (t55799 + (num(rx_28825) * 0.6)); })), add(y_28824, Value((0.24 * num(ry_28826))))}; invoke(t55797, NM(166), SITE(35029), t55798, uint32_t(2)); }); });
(void)({ const Value t55800 = c2_28740; ({ const Value t55801[] = {Value((num(x_28823) - ((num(element(sun_28763, 0.0)) * 0.3) * num(rx_28825)))), add(y_28824, Value((0.24 * num(ry_28826)))), Value((num(rx_28825) * 0.6)), Value((num(ry_28826) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55800, NM(160), SITE(35030), t55801, uint32_t(7)); }); });
}
}
}
(void)({ const Value t55807 = ({ const Value t55802[] = {({ const Value t55803 = K_28731; ({ const Value t55804[] = {z_28733, ({ const Value t55805 = L3_28741; ({ const Value t55806[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t55805, NM(267), SITE(35031), t55806, uint32_t(1)); }); })}; invoke(t55803, NM(284), SITE(35032), t55804, uint32_t(2)); }); }), Value((0.62 * num(cold3_28756)))}; call(css12_28747, undefined, t55802, uint32_t(2)); }); set(c2_28740, NM(25), t55807, SITE(35033)); t55807; });
(void)({ const Value t55808 = c2_28740; invoke(t55808, NM(161), SITE(35034), nullptr, uint32_t(0)); });
}
}
(void)f3333(1.04, MISSING, MISSING, c2_28740, l_28798);
(void)({ const Value t55810 = ({ const Value t55809[] = {get(K_28731, NM(32), SITE(35035)), Value((0.34 * moon3_28755))}; call(css12_28747, undefined, t55809, uint32_t(2)); }); set(c2_28740, NM(158), t55810, SITE(35036)); t55810; });
(void)({ const double t55811 = 0.8; set(c2_28740, NM(162), Value(t55811), SITE(35037)); t55811; });
(void)({ const Value t55812 = c2_28740; invoke(t55812, NM(163), SITE(35038), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_28741, NM(263), SITE(35039)), Value(0.05), 1)) {
{
double g_28828 = (num(z_28733) * 0.085); const Value t55813 = listOf(f3330(g_28828, K_28731, PX_28745, z_28733, box10_28750, dz_28744, f3_28743, right_28749)); Value p0_28829 = element(t55813, 0.0); Value p1_28830 = element(t55813, 1.0); double S37_28831 = (less(element(sun_28763, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_28832 = Value(array()); Value pale2_28833 = Value(array());
{ Box* i_28835 = box(p0_28829);
for (bool t55814 = false;; t55814 = true) { if (t55814) { i_28835 = box(i_28835->v); (i_28835->v = Value((num(i_28835->v) + 1.0)));
 } if (!less(i_28835->v, p1_28830, 2)) break;
{ Box* e_28836 = box(Value(0.0));
for (bool t55815 = false;; t55815 = true) { if (t55815) { e_28836 = box(e_28836->v); (e_28836->v = Value((num(e_28836->v) + 1.0)));
 } if (!less(e_28836->v, Value(2.0), 0)) break;
{

if (less(f3334(0.0, sd_28759, n3_28732, e_28836, i_28835), Value(0.5), 1)) {
continue;
}
double X_28838 = (num(({ Value t55816 = i_28835->v; add(t55816, f3334(1.0, sd_28759, n3_28732, e_28836, i_28835)); })) * g_28828); Value zc_28839 = ({ const Value t55817[] = {add(z2_28760, Value(1.0)), Value((num(z_28733) - 1.0)), f3334(2.0, sd_28759, n3_28732, e_28836, i_28835)}; call(G.mix3_221, undefined, t55817, uint32_t(3)); }); double R3_28840 = (num(z_28733) * (0.003 + (0.009 * Jpow(num(f3334(3.0, sd_28759, n3_28732, e_28836, i_28835)), 2.0))));
if ((less(({ const Value t55818 = get(K_28731, NM(78), SITE(35040)); ({ const Value t55819[] = {Value(X_28838), zc_28839}; invoke(t55818, NM(306), SITE(35041), t55819, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t55820[] = {world_28742, Value(X_28838), zc_28839}; call(G.levelled_2674, undefined, t55820, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_28841 = ({ const Value t55821[] = {Value(X_28838), zc_28839}; call(PX_28745, undefined, t55821, uint32_t(2)); }); Value y_28842 = ({ const Value t55822[] = {({ const Value t55823 = get(K_28731, NM(78), SITE(35042)); ({ const Value t55824[] = {Value(X_28838), zc_28839}; invoke(t55823, NM(53), SITE(35043), t55824, uint32_t(2)); }); }), zc_28839}; call(PY_28746, undefined, t55822, uint32_t(2)); }); double rx_28843 = ({ double t55825 = (R3_28840 * num(f3_28743)); (t55825 / num(add(zc_28839, dz_28744))); });
if ((less(y_28842, add(f3327(X_28838, Y_28739, N8_28735, dx_28737, i0_28734), Value(1.5)), 0) || (rx_28843 < 0.8))) {
continue;
}
(void)({ const Value t55826 = dark5_28832; ({ const Value t55827[] = {x_28841, y_28842, Value(rx_28843)}; invoke(t55826, NM(2), SITE(35044), t55827, uint32_t(3)); }); });
(void)({ const Value t55828 = pale2_28833; ({ const Value t55829[] = {Value((num(x_28841) - ((S37_28831 * rx_28843) * 0.5))), add(y_28842, Value((rx_28843 * 0.16))), Value((rx_28843 * 0.8))}; invoke(t55828, NM(2), SITE(35045), t55829, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t55834 = ({ const Value t55830[] = {({ const Value t55831 = K_28731; ({ const Value t55832[] = {z_28733, ({ const Value t55833[] = {ground5_28761, G.WHITE22_2887, Value(0.13)}; call(mixc16_28748, undefined, t55833, uint32_t(3)); })}; invoke(t55831, NM(284), SITE(35046), t55832, uint32_t(2)); }); }), Value((0.8 * num(get(L3_28741, NM(263), SITE(35047)))))}; call(css12_28747, undefined, t55830, uint32_t(2)); }); set(c2_28740, NM(25), t55834, SITE(35048)); t55834; });
(void)f3335(pale2_28833, 0.2, c2_28740);
(void)({ const Value t55840 = ({ const Value t55835[] = {({ const Value t55836[] = {({ const Value t55837 = K_28731; ({ const Value t55838[] = {z_28733, ground5_28761}; invoke(t55837, NM(284), SITE(35049), t55838, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t55839 = get(L3_28741, NM(450), SITE(35050)); truthy(t55839) ? t55839 : Value(0.0); })))))}; call(mixc16_28748, undefined, t55836, uint32_t(3)); }), Value((0.75 * num(get(L3_28741, NM(263), SITE(35051)))))}; call(css12_28747, undefined, t55835, uint32_t(2)); }); set(c2_28740, NM(25), t55840, SITE(35052)); t55840; });
(void)f3335(dark5_28832, 0.15, c2_28740);
}
}
}
return undefined;
}
Value w3325(const Call& c) { (void)c;  return Value(f3325(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// behindCity 95960
Value f3531(Value K_30301, Value flat10_30302) { Globals& G = *now_; if (missing(flat10_30302)) flat10_30302 = Value(false); 
Value l_30303 = ({ const Value t59184 = listed({Value((num(get(K_30301, NM(117), SITE(36873))) - 40.0)), get(K_30301, NM(77), SITE(36874)), add(get(K_30301, NM(118), SITE(36875)), Value(40.0))}); ({ const Value t59185[] = {Value(function(w3532, "", 1, {K_30301}, 2))}; invoke(t59184, NM(16), SITE(36876), t59185, uint32_t(1)); }); }); Value has9_30304 = Value(function(w3533, "has9", 0, {l_30303}, 2));
if (truthy(({ const Value t59186[] = {TX(1911)}; call(has9_30304, undefined, t59186, uint32_t(1)); }))) {
(void)({ double t59187 = G.FZ_3015; Value t59188 = listed({TX(1911)}); f3414(K_30301, t59187, 15.0, t59188, get(G.cellOf_3045, NM(577), SITE(36877)), undefined); });
}
if (truthy(({ const Value t59189[] = {TX(314)}; call(has9_30304, undefined, t59189, uint32_t(1)); }))) {
{
(void)({ double t59190 = G.FZ_3015; Value t59191 = listed({TX(314)}); f3414(K_30301, t59190, 38.0, t59191, G.plazaCell_6497, made(SHAPE(541), {Value(function(w3535, "skip", 2, {}, 2))})); });
if (truthy(flat10_30302)) {
return undefined;
}
(void)f3539(K_30301);
(void)f3492(K_30301, Value(function(w3536, "", 1, {K_30301}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t59192[] = {TX(2208)}; call(has9_30304, undefined, t59192, uint32_t(1)); }))) {
(void)({ double t59193 = G.FZ_3015; Value t59194 = listed({TX(2208)}); f3414(K_30301, t59193, 14.0, t59194, get(G.cellOf_3045, NM(1646), SITE(36878)), undefined); });
}
if (truthy(({ const Value t59195[] = {TX(2209)}; call(has9_30304, undefined, t59195, uint32_t(1)); }))) {
(void)({ double t59196 = G.FZ_3015; Value t59197 = listed({TX(2209)}); f3414(K_30301, t59196, 12.0, t59197, get(G.cellOf_3045, NM(1647), SITE(36879)), undefined); });
}
if (truthy(({ const Value t59198[] = {TX(1906)}; call(has9_30304, undefined, t59198, uint32_t(1)); }))) {
(void)({ double t59199 = G.FZ_3015; Value t59200 = listed({TX(1906)}); f3414(K_30301, t59199, 15.0, t59200, get(G.cellOf_3045, NM(1648), SITE(36880)), undefined); });
}
if (truthy(flat10_30302)) {
return undefined;
}
if (truthy(({ const Value t59201[] = {TX(2207)}; call(has9_30304, undefined, t59201, uint32_t(1)); }))) {
(void)f3506(K_30301, undefined);
}
if (truthy(({ const Value t59202[] = {TX(2209), TX(1906), TX(2208)}; call(has9_30304, undefined, t59202, uint32_t(3)); }))) {
(void)f3516(K_30301);
}
return undefined;
}
// robed2 98141
Value f3634(Value K_31081, Value X_31082, Value z_31083, Value seed2_31084, Value o_31085) { Globals& G = *now_; if (missing(o_31085)) o_31085 = Value(object()); 
Value l_31086 = (truthy(get(o_31085, NM(840), SITE(37977))) ? G.COTTON2_3111 : G.SILK2_3110); Value q2_31087 = ({ const Value t61498 = get(o_31085, NM(173), SITE(37978)); truthy(t61498) ? t61498 : element(l_31086, ({ const Value t61496[] = {Value(({ double t61497 = (num(seed2_31084) * 5.0); (t61497 + double(i32(num(seed2_31084)) >> (u32(2.0) & 31))); })), lengthOf(l_31086, SITE(37979))}; call(G.mod2_3016, undefined, t61496, uint32_t(2)); })); }); Value b_31088 = ({ const Value t61503 = get(o_31085, NM(655), SITE(37980)); truthy(t61503) ? t61503 : (truthy(get(o_31085, NM(840), SITE(37981))) ? ({ Value t61500 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t61500, ({ const Value t61499[] = {seed2_31084, Value(3.0)}; call(G.mod2_3016, undefined, t61499, uint32_t(2)); })); }) : ({ Value t61502 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t61502, ({ const Value t61501[] = {seed2_31084, Value(4.0)}; call(G.mod2_3016, undefined, t61501, uint32_t(2)); })); })); }); const Value t61504 = o_31085; needObject(t61504); Value t61505 = get(t61504, NM(114), SITE(37982)); if (t61505.undef()) t61505 = Value(1.0); Value dir_31089 = t61505; Value walk5_31090 = get(t61504, NM(111), SITE(37983)); Value pose3_31091 = get(t61504, NM(113), SITE(37984)); Value t61506 = get(t61504, NM(135), SITE(37985)); if (t61506.undef()) t61506 = Value(1.0); Value k_31092 = t61506; Value has9_31093 = get(t61504, NM(57), SITE(37986)); Value x_31094 = ({ const Value t61507 = K_31081; ({ const Value t61508[] = {X_31082, z_31083}; invoke(t61507, NM(296), SITE(37987), t61508, uint32_t(2)); }); });
if ((less(x_31094, Value((num(get(get(K_31081, NM(82), SITE(37988)), NM(7), SITE(37989))) - 30.0)), 0) || less(x_31094, add(get(K_31081, NM(300), SITE(37990)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t61509 = K_31081; ({ const Value t61510[] = {X_31082, z_31083, ({ Obj* t61511 = object(9); copyInto(t61511, ({ const Value t61512 = K_31081; ({ const Value t61513[] = {seed2_31084}; invoke(t61512, NM(353), SITE(37991), t61513, uint32_t(1)); }); })); t61511->put(NM(130), ({ const Value t61514[] = {q2_31087}; call(G.hex5_3109, undefined, t61514, uint32_t(1)); })); t61511->put(NM(131), ({ const Value t61515[] = {({ const Value t61516 = q2_31087; ({ const Value t61517[] = {Value(function(w3635, "", 1, {}, 2))}; invoke(t61516, NM(16), SITE(37992), t61517, uint32_t(1)); }); })}; call(G.hex5_3109, undefined, t61515, uint32_t(1)); })); t61511->put(NM(114), dir_31089); t61511->put(NM(111), walk5_31090); t61511->put(NM(113), pose3_31091); t61511->put(NM(135), k_31092); t61511->put(NM(57), has9_31093); copyInto(t61511, ({ const Value t61518 = get(o_31085, NM(1614), SITE(37993)); truthy(t61518) ? t61518 : Value(object()); })); Value{t61511}; })}; invoke(t61509, NM(125), SITE(37994), t61510, uint32_t(3)); }); });
double m3_31095 = (({ Value t61519 = get(K_31081, NM(181), SITE(37995)); (num(t61519) / num(add(z_31083, get(K_31081, NM(285), SITE(37996))))); }) * num(k_31092)); double y_31096 = ({ Value t61528 = ({ Value t61526 = ({ const Value t61520 = K_31081; ({ const Value t61521[] = {(less(z_31083, Value(52.0), 0) ? ({ const Value t61522 = get(K_31081, NM(119), SITE(37997)); ({ const Value t61523[] = {X_31082}; invoke(t61522, NM(40), SITE(37998), t61523, uint32_t(1)); }); }) : ({ const Value t61524 = get(K_31081, NM(78), SITE(37999)); ({ const Value t61525[] = {X_31082, z_31083}; invoke(t61524, NM(53), SITE(38000), t61525, uint32_t(2)); }); })), z_31083}; invoke(t61520, NM(297), SITE(38001), t61521, uint32_t(2)); }); }); add(t61526, Value((less(z_31083, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t61528) - (num(({ const Value t61527 = get(o_31085, NM(635), SITE(38002)); truthy(t61527) ? t61527 : Value(0.0); })) * m3_31095)); });
if (((m3_31095 < 6.0) || equal(pose3_31091, TX(866)))) {
return undefined;
}
Value P14_31097 = ({ const Value t61529[] = {K_31081, x_31094, Value(y_31096), Value(m3_31095), ({ const Value t61530 = K_31081; ({ const Value t61531[] = {get(K_31081, NM(48), SITE(38003)), Value(0.5)}; invoke(t61530, NM(233), SITE(38004), t61531, uint32_t(2)); }); }), dir_31089}; call(G.pen6_2953, undefined, t61529, uint32_t(6)); }); Value f3_31098 = ({ const Value t61532[] = {K_31081}; call(G.near6_2235, undefined, t61532, uint32_t(1)); }); double st4_31099 = (equal(walk5_31090, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk5_31090)))));
(void)({ const Value t61533 = P14_31097; ({ const Value t61534[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_31099)), Value(0.1)}), listed({Value((0.2 + st4_31099)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t61535[] = {q2_31087}; call(f3_31098, undefined, t61535, uint32_t(1)); }), Value((m3_31095 > 14.0))}; invoke(t61533, NM(245), SITE(38005), t61534, uint32_t(3)); }); });
(void)({ const Value t61536 = P14_31097; ({ const Value t61537[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_31099)), Value(0.12)})})}), ({ const Value t61538[] = {({ const Value t61539[] = {q2_31087, G.BLACK20_2945, Value(0.3)}; call(G.rgb7_2957, undefined, t61539, uint32_t(3)); })}; call(f3_31098, undefined, t61538, uint32_t(1)); }), Value(0.7)}; invoke(t61536, NM(246), SITE(38006), t61537, uint32_t(3)); }); });
(void)({ const Value t61540 = P14_31097; ({ const Value t61541[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t61542[] = {b_31088}; call(f3_31098, undefined, t61542, uint32_t(1)); }), Value(false)}; invoke(t61540, NM(82), SITE(38007), t61541, uint32_t(6)); }); });
if ((!equal(get(o_31085, NM(1658), SITE(38008)), Value(1.0)) && (m3_31095 > 7.0))) {
(void)({ const Value t61543 = P14_31097; ({ const Value t61544[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t61545[] = {b_31088}; call(f3_31098, undefined, t61545, uint32_t(1)); }), Value(false)}; invoke(t61543, NM(82), SITE(38009), t61544, uint32_t(6)); }); });
}
if (!equal(get(o_31085, NM(1659), SITE(38010)), Value(0.0))) {
(void)({ const Value t61546 = P14_31097; ({ const Value t61547[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t61548[] = {({ const Value t61549[] = {q2_31087, G.BLACK20_2945, Value(0.1)}; call(G.rgb7_2957, undefined, t61549, uint32_t(3)); })}; call(f3_31098, undefined, t61548, uint32_t(1)); }), Value(false)}; invoke(t61546, NM(245), SITE(38011), t61547, uint32_t(3)); }); });
}
return undefined;
}
// leaf4 100853
Value f3649(Value q2_31256) { 
return ({ const Value t61868 = ({ const Value t61865 = ({ const Value t61863 = q2_31256; !truthy(t61863) ? t61863 : Value(({ Value t61862 = element(q2_31256, 1.0); less(t61862, Value((num(element(q2_31256, 0.0)) * 1.12)), 1); })); }); !truthy(t61865) ? t61865 : Value(({ Value t61864 = element(q2_31256, 1.0); less(t61864, Value((num(element(q2_31256, 2.0)) * 1.3)), 1); })); }); !truthy(t61868) ? t61868 : Value(less(({ Value t61867 = ({ Value t61866 = element(q2_31256, 0.0); add(t61866, element(q2_31256, 1.0)); }); add(t61867, element(q2_31256, 2.0)); }), Value(330.0), 0)); });
}
// rock2 100977
Value f3666(Value sc_31353, Value L3_31354, Value out10_31355, double X_31356, double z_31357, Value side7_31358, double h4_31359, double wide4_31360, Value seed2_31361, bool sea_31362, Value put6_31363) { 
Value q2_31364 = ({ const Value t61994 = sc_31353; ({ const Value t61995[] = {Value(X_31356), out10_31355}; invoke(t61994, NM(173), SITE(38210), t61995, uint32_t(2)); }); }); double d0_31365 = ((z_31357 - 30.0) - num((less(side7_31358, Value(0.0), 0) ? get(q2_31364, NM(1664), SITE(38211)) : Value((-num(get(q2_31364, NM(1665), SITE(38212)))))))); Value y02_31366 = (sea_31362 ? Value(0.0) : ({ const Value t61996 = sc_31353; ({ const Value t61997[] = {q2_31364, side7_31358, add((less(side7_31358, Value(0.0), 0) ? get(q2_31364, NM(1664), SITE(38213)) : get(q2_31364, NM(1665), SITE(38214))), Value(d0_31365)), Value(X_31356)}; invoke(t61996, NM(1166), SITE(38215), t61997, uint32_t(4)); }); })); double M7_31368 = 9.0; double lean5_31369 = ((num(f3667(Value(2.0), undefined, seed2_31361)) - 0.5) * 0.3); Value R3_31370 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_31371 = ({ const Value t61998 = R3_31370; ({ const Value t61999[] = {Value(function(w3668, "", 2, {Value(M7_31368), Value(wide4_31360), Value(h4_31359), put6_31363, q2_31364, side7_31358, Value(d0_31365), y02_31366, Value(lean5_31369), seed2_31361}, 2))}; invoke(t61998, NM(16), SITE(38216), t61999, uint32_t(1)); }); });
Value green4_31372 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_31373 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_31374 = (sea_31362 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_31385 = box(Value(0.0));
for (bool t62000 = false;; t62000 = true) { if (t62000) { e_31385 = box(e_31385->v); (e_31385->v = Value((num(e_31385->v) + 1.0)));
 } if (!({ Value t62001 = e_31385->v; less(t62001, Value((num(lengthOf(R3_31370, SITE(38217))) - 1.0)), 0); })) break;
{ Box* i_31386 = box(Value(0.0));
for (bool t62002 = false;; t62002 = true) { if (t62002) { i_31386 = box(i_31386->v); (i_31386->v = Value((num(i_31386->v) + 1.0)));
 } if (!less(i_31386->v, Value(M7_31368), 0)) break;
{
double k_31387 = Jmod(num(add(i_31386->v, Value(1.0))), M7_31368); Value bare6_31388 = ((equal(e_31385->v, Value(1.0)) || equal(e_31385->v, Value(2.0))) ? Value(less(({ Value t62003 = add(Value(20.0), e_31385->v); f3667(t62003, i_31386->v, seed2_31361); }), Value(0.5), 0)) : Value(0.0)); double sun_31389 = (0.84 + (0.22 * std::cos((((num(add(i_31386->v, Value(0.5))) / M7_31368) * 6.2832) + 1.9)))); Value c2_31390 = ({ const Value t62004 = (equal(e_31385->v, Value(0.0)) ? low9_31374 : (truthy(bare6_31388) ? pale2_31373 : green4_31372)); ({ const Value t62005[] = {Value(function(w3670, "", 1, {Value(sun_31389), Value(reinterpret_cast<uint64_t>(e_31385), 0), Value(reinterpret_cast<uint64_t>(i_31386), 0), seed2_31361}, 2))}; invoke(t62004, NM(16), SITE(38218), t62005, uint32_t(1)); }); });
(void)({ const Value t62006 = L3_31354; ({ const Value t62007[] = {({ Value t62008 = element(P14_31371, e_31385->v); element(t62008, i_31386->v); }), element(element(P14_31371, e_31385->v), k_31387), element(element(P14_31371, add(e_31385->v, Value(1.0))), k_31387), ({ Value t62009 = element(P14_31371, add(e_31385->v, Value(1.0))); element(t62009, i_31386->v); }), c2_31390, Value((truthy(bare6_31388) ? 0.0 : 4.0)), ({ Value t62010 = i_31386->v; f3671(num(t62010), (h4_31359 * num(element(element(R3_31370, e_31385->v), 0.0))), wide4_31360, seed2_31361); }), ({ Value t62011 = add(i_31386->v, Value(1.0)); f3671(num(t62011), (h4_31359 * num(element(element(R3_31370, e_31385->v), 0.0))), wide4_31360, seed2_31361); }), ({ Value t62012 = add(i_31386->v, Value(1.0)); f3671(num(t62012), (h4_31359 * num(element(element(R3_31370, add(e_31385->v, Value(1.0))), 0.0))), wide4_31360, seed2_31361); }), ({ Value t62013 = i_31386->v; f3671(num(t62013), (h4_31359 * num(element(element(R3_31370, add(e_31385->v, Value(1.0))), 0.0))), wide4_31360, seed2_31361); })}; invoke(t62006, NM(1625), SITE(38219), t62007, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 100998
Value w3675(const Call& c) { (void)c;     Value v2_31410 = c[0]; 
return Value((num(v2_31410) * 1.14));
}
// band5 101969
Value f3741(Value e_31939, Value s0_31940, Value s1_31941, Value h0_31942, Value h1_31943, double d0_31944, double d1_31945, Value c0_31946, Value c1_31947, double k_31948, double grit_31949, Value L3_31879, Value C5_31886, Value sc_31878, Value out10_31880, Value t_31881, Value K_31885) { if (missing(k_31948)) k_31948 = 18.0; if (missing(grit_31949)) grit_31949 = 0.0; 
Value p_31950 = f3731(s0_31940, C5_31886, sc_31878, out10_31880); Value q2_31951 = f3731(s1_31941, C5_31886, sc_31878, out10_31880); Value A3_31952 = f3732(p_31950, Value(({ Value t63273 = f3733(p_31950, e_31939); (num(t63273) - (num(e_31939) * d0_31944)); })), h0_31942, out10_31880); Value B12_31953 = f3732(q2_31951, Value(({ Value t63274 = f3733(q2_31951, e_31939); (num(t63274) - (num(e_31939) * d0_31944)); })), h0_31942, out10_31880); Value D9_31954 = f3732(q2_31951, Value(({ Value t63275 = f3733(q2_31951, e_31939); (num(t63275) - (num(e_31939) * d1_31945)); })), h1_31943, out10_31880); Value E2_31955 = f3732(p_31950, Value(({ Value t63276 = f3733(p_31950, e_31939); (num(t63276) - (num(e_31939) * d1_31945)); })), h1_31943, out10_31880); double a0_31956 = (truthy(grit_31949) ? f3740(s0_31940, t_31881, K_31885) : 0.0); double a1_31957 = (truthy(grit_31949) ? f3740(s1_31941, t_31881, K_31885) : 0.0); Value g0_31958 = (truthy(grit_31949) ? h0_31942 : Value(0.0)); Value g1_31959 = (truthy(grit_31949) ? h1_31943 : Value(0.0));
(void)({ const Value t63277 = L3_31879; ({ const Value t63278[] = {A3_31952, c0_31946, Value(k_31948), Value(a0_31956), g0_31958}; invoke(t63277, NM(448), SITE(38840), t63278, uint32_t(5)); }); });
(void)({ const Value t63279 = L3_31879; ({ const Value t63280[] = {B12_31953, c1_31947, Value(k_31948), Value(a1_31957), g0_31958}; invoke(t63279, NM(448), SITE(38841), t63280, uint32_t(5)); }); });
(void)({ const Value t63281 = L3_31879; ({ const Value t63282[] = {D9_31954, c1_31947, Value(k_31948), Value(a1_31957), g1_31959}; invoke(t63281, NM(448), SITE(38842), t63282, uint32_t(5)); }); });
(void)({ const Value t63283 = L3_31879; ({ const Value t63284[] = {A3_31952, c0_31946, Value(k_31948), Value(a0_31956), g0_31958}; invoke(t63283, NM(448), SITE(38843), t63284, uint32_t(5)); }); });
(void)({ const Value t63285 = L3_31879; ({ const Value t63286[] = {D9_31954, c1_31947, Value(k_31948), Value(a1_31957), g1_31959}; invoke(t63285, NM(448), SITE(38844), t63286, uint32_t(5)); }); });
(void)({ const Value t63287 = L3_31879; ({ const Value t63288[] = {E2_31955, c0_31946, Value(k_31948), Value(a0_31956), g1_31959}; invoke(t63287, NM(448), SITE(38845), t63288, uint32_t(5)); }); });
return undefined;
}
// function 104971
Value w3873(const Call& c) { (void)c;   const Value t_32956 = c.fn->held_()[0];  Value v_32957 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_32957) - 1.0) * num(t_32956)))));
}
// function 107284
Value w3944(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33494 = c.fn->held_()[0]; const Value by3_33499 = c.fn->held_()[1]; const double G16_33497 = num(c.fn->held_()[2]); const Value box10_33495 = c.fn->held_()[3];  Value i_33512 = c[0]; Value n3_33513 = c[1]; 
Value s2_33514 = element(l_33494, i_33512);
{ double r_33515 = 0.0; bool go4_33516 = true;
for (; (go4_33516 && (r_33515 < 6.0)); (r_33515 = (r_33515 + 1.0))) {
{
(void)(go4_33516 = false);
{ double m3_33517 = 0.0;
for (; less(Value(m3_33517), n3_33513, 0); (m3_33517 = (m3_33517 + 1.0))) {
{
Value q2_33518 = element(l_33494, element(by3_33499, m3_33517));
if (!f3938(i_33512, element(by3_33499, m3_33517), box10_33495)) {
continue;
}
bool wide4_33519 = less(({ const Value t65542[] = {get(s2_33514, NM(222), SITE(40250)), get(s2_33514, NM(223), SITE(40251)), get(q2_33518, NM(222), SITE(40252)), get(q2_33518, NM(223), SITE(40253))}; call(G.cross3_3410, undefined, t65542, uint32_t(4)); }), Value(0.15), 1); bool deep4_33520 = less(({ const Value t65543[] = {get(s2_33514, NM(96), SITE(40254)), ({ Value t65544 = get(s2_33514, NM(96), SITE(40255)); add(t65544, get(s2_33514, NM(862), SITE(40256))); }), get(q2_33518, NM(96), SITE(40257)), ({ Value t65545 = get(q2_33518, NM(96), SITE(40258)); add(t65545, get(q2_33518, NM(862), SITE(40259))); })}; call(G.cross3_3410, undefined, t65543, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_33519 && less(({ const Value t65546[] = {Value(({ double t65549 = ({ Value t65548 = ({ Value t65547 = get(s2_33514, NM(96), SITE(40260)); add(t65547, get(s2_33514, NM(862), SITE(40261))); }); (num(t65548) - num(get(q2_33518, NM(96), SITE(40262)))); }); (t65549 - num(get(q2_33518, NM(862), SITE(40263)))); }))}; call(G.abs10_3401, undefined, t65546, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65550 = s2_33514; const Value t65552 = get(t65550, NM(862), SITE(40264)); const Value t65553 = add(t65552, Value((less(get(s2_33514, NM(862), SITE(40265)), Value(0.5), 1) ? (-G16_33497) : G16_33497))); set(t65550, NM(862), t65553, SITE(40266)); t65553; });
(void)(go4_33516 = true);
}
}
if ((wide4_33519 && less(({ const Value t65554[] = {Value(({ Value t65555 = get(s2_33514, NM(96), SITE(40267)); (num(t65555) - num(get(q2_33518, NM(96), SITE(40268)))); }))}; call(G.abs10_3401, undefined, t65554, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65556 = s2_33514; const Value t65558 = get(t65556, NM(96), SITE(40269)); const double t65559 = (num(t65558) - G16_33497); set(t65556, NM(96), Value(t65559), SITE(40270)); t65559; });
(void)({ const Value t65560 = s2_33514; const Value t65562 = get(t65560, NM(862), SITE(40271)); const Value t65563 = add(t65562, Value(G16_33497)); set(t65560, NM(862), t65563, SITE(40272)); t65563; });
(void)(go4_33516 = true);
}
}
if (((((wide4_33519 && deep4_33520) && !truthy(get(s2_33514, NM(249), SITE(40273)))) && !truthy(get(q2_33518, NM(249), SITE(40274)))) && less(({ const Value t65564[] = {Value(({ Value t65565 = get(s2_33514, NM(225), SITE(40275)); (num(t65565) - num(get(q2_33518, NM(225), SITE(40276)))); }))}; call(G.abs10_3401, undefined, t65564, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65568 = ({ const Value t65566 = get(s2_33514, NM(221), SITE(40277)); ({ const Value t65567[] = {Value(function(w3945, "", 1, {s2_33514, Value(G16_33497)}, 2))}; invoke(t65566, NM(16), SITE(40278), t65567, uint32_t(1)); }); }); set(s2_33514, NM(221), t65568, SITE(40279)); t65568; });
(void)({ const Value t65569 = s2_33514; const Value t65571 = get(t65569, NM(225), SITE(40280)); const double t65572 = (num(t65571) - G16_33497); set(t65569, NM(225), Value(t65572), SITE(40281)); t65572; });
(void)(go4_33516 = true);
}
}
if ((deep4_33520 && less(({ const Value t65573[] = {Value(({ Value t65574 = get(s2_33514, NM(222), SITE(40282)); (num(t65574) - num(get(q2_33518, NM(222), SITE(40283)))); }))}; call(G.abs10_3401, undefined, t65573, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3939(s2_33514, get(s2_33514, NM(222), SITE(40284)), G16_33497);
(void)({ const Value t65575 = s2_33514; const Value t65577 = get(t65575, NM(222), SITE(40285)); const Value t65578 = add(t65577, Value(G16_33497)); set(t65575, NM(222), t65578, SITE(40286)); t65578; });
(void)(go4_33516 = true);
}
}
if ((deep4_33520 && less(({ const Value t65579[] = {Value(({ Value t65580 = get(s2_33514, NM(223), SITE(40287)); (num(t65580) - num(get(q2_33518, NM(223), SITE(40288)))); }))}; call(G.abs10_3401, undefined, t65579, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3939(s2_33514, get(s2_33514, NM(223), SITE(40289)), (-G16_33497));
(void)({ const Value t65581 = s2_33514; const Value t65583 = get(t65581, NM(223), SITE(40290)); const double t65584 = (num(t65583) - G16_33497); set(t65581, NM(223), Value(t65584), SITE(40291)); t65584; });
(void)(go4_33516 = true);
}
}
}
} }
}
} }
(void)({ const double t65586 = ({ Value t65585 = get(s2_33514, NM(223), SITE(40292)); (num(t65585) - num(get(s2_33514, NM(222), SITE(40293)))); }); set(s2_33514, NM(4), Value(t65586), SITE(40294)); t65586; });
return undefined;
}
// function 107571
Value w3975(const Call& c) { (void)c;   const Value z_33653 = c.fn->held_()[0]; const double ha_33664 = num(c.fn->held_()[1]); const double hb_33665 = num(c.fn->held_()[2]); const Value a2_33662 = c.fn->held_()[3]; const Value b_33663 = c.fn->held_()[4];  Value v_33676 = c[0]; 
return listed({element(v_33676, 0.0), element(v_33676, 1.0), add(z_33653, f3973(element(v_33676, 0.0), ha_33664, hb_33665, a2_33662, b_33663))});
}
// function 107679
Value w4002(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33819 = c.fn->held_()[0];  Value q2_33827 = c[0]; 
return Value(less(({ const Value t66122[] = {Value((num(get(q2_33827, NM(182), SITE(40772))) - num(h4_33819)))}; call(G.abs10_3401, undefined, t66122, uint32_t(1)); }), Value(0.5), 0));
}
// at 108256
Value w4099(const Call& c) { (void)c;   const Value at14_34341 = c.fn->held_()[0]; const double y02_34369 = num(c.fn->held_()[1]); const Value off3_34334 = c.fn->held_()[2]; const Value cols_34339 = c.fn->held_()[3]; const Value sc_34330 = c.fn->held_()[4]; const Value mid5_34333 = c.fn->held_()[5]; const double sg_34335 = num(c.fn->held_()[6]); const Value out10_34332 = c.fn->held_()[7];  Value x_34370 = c[0]; Value y_34371 = c[1]; Value b_34372 = c[2]; 
Value q2_34373 = f4095(x_34370, b_34372, off3_34334, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
return listed({element(q2_34373, 0.0), add(Value(y02_34369), y_34371), element(q2_34373, 1.0)});
}
// lines 109965
Value f4243(Value sc_35264, Value L3_35265, Value at14_35266, Value out10_35267) { Globals& G = *now_; 
Value w_35268 = get(sc_35264, NM(4), SITE(42519)); Value land_35269 = get(sc_35264, NM(78), SITE(42520)); Value V3_35270 = Value(array()); Value S03_35271 = get(out10_35267, NM(77), SITE(42521)); Value S110_35272 = add(S03_35271, get(out10_35267, NM(58), SITE(42522)));
if (truthy(({ const Value t68632 = get(land_35269, NM(848), SITE(42523)); truthy(t68632) ? t68632 : get(get(w_35268, NM(78), SITE(42524)), NM(848), SITE(42525)); }))) {
return undefined;
}
for (Walk t68633(listed({Value(true), Value(false)})); t68633.next();) { Value pole2_35273 = t68633.now();
{
double gap3_35274 = (truthy(pole2_35273) ? 46.0 : 300.0); double z_35275 = (truthy(pole2_35273) ? 59.0 : 150.0);
{ double i_35284 = (std::floor((num(S03_35271) / gap3_35274)) - 1.0);
for (; less(Value((i_35284 * gap3_35274)), S110_35272, 0); (i_35284 = (i_35284 + 1.0))) {
{
Value a2_35285 = f4244(i_35284, w_35268, gap3_35274, pole2_35273, sc_35264, land_35269, z_35275, out10_35267);
if (((!truthy(a2_35285) || less(get(a2_35285, NM(83), SITE(42526)), S03_35271, 0)) || less(get(a2_35285, NM(83), SITE(42527)), S110_35272, 3))) {
continue;
}
Value b_35286 = f4244((i_35284 + 1.0), w_35268, gap3_35274, pole2_35273, sc_35264, land_35269, z_35275, out10_35267);
if ((!truthy(b_35286) && !truthy(f4244((i_35284 - 1.0), w_35268, gap3_35274, pole2_35273, sc_35264, land_35269, z_35275, out10_35267)))) {
continue;
}
Value P14_35287 = ({ Obj* t68635 = object(2); copyInto(t68635, get(a2_35285, NM(221), SITE(42528))); t68635->put(NM(200), get(a2_35285, NM(182), SITE(42529))); Value{t68635}; });
if (truthy(pole2_35273)) {
{
Value col_35288 = ({ const Value t68636 = sc_35264; ({ const Value t68637[] = {G.WOOD5_3530, Value(0.3)}; invoke(t68636, NM(281), SITE(42530), t68637, uint32_t(2)); }); }); double T4_35289 = 8.5;
(void)({ const Value t68638 = sc_35264; ({ const Value t68639[] = {L3_35265, P14_35287, at14_35266, get(a2_35285, NM(112), SITE(42531)), Value(0.26), Value(T4_35289), Value(0.26), col_35288}; invoke(t68638, NM(882), SITE(42532), t68639, uint32_t(8)); }); });
(void)({ const Value t68640 = sc_35264; ({ const Value t68641[] = {L3_35265, P14_35287, at14_35266, get(a2_35285, NM(112), SITE(42533)), Value(1.9), Value(0.12), Value(0.12), col_35288, Value((T4_35289 * 0.93))}; invoke(t68640, NM(882), SITE(42534), t68641, uint32_t(9)); }); });
if (truthy(b_35286)) {
for (Walk t68642(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t68642.next();) { const Value t68643 = listOf(t68642.now()); Value v_35290 = element(t68643, 0.0); Value y_35291 = element(t68643, 1.0);
(void)({ Value t68648 = ({ const Value t68644[] = {sc_35264, out10_35267, get(a2_35285, NM(83), SITE(42535)), add(get(a2_35285, NM(112), SITE(42536)), v_35290), ({ Value t68645 = get(a2_35285, NM(182), SITE(42537)); add(t68645, Value((T4_35289 * num(y_35291)))); })}; call(G.place5_3537, undefined, t68644, uint32_t(5)); }); f4240(V3_35270, t68648, ({ const Value t68646[] = {sc_35264, out10_35267, get(b_35286, NM(83), SITE(42538)), add(get(b_35286, NM(112), SITE(42539)), v_35290), ({ Value t68647 = get(b_35286, NM(182), SITE(42540)); add(t68647, Value((T4_35289 * num(y_35291)))); })}; call(G.place5_3537, undefined, t68646, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_35292 = (num(get(a2_35285, NM(182), SITE(42541))) - 1.0); Value e_35293 = listed({({ Value t68651 = get(P14_35287, NM(7), SITE(42542)); add(t68651, Value(({ Value t68650 = get(P14_35287, NM(128), SITE(42543)); (num(t68650) * num(({ const Value t68649[] = {get(a2_35285, NM(221), SITE(42544)), get(a2_35285, NM(112), SITE(42545))}; call(G.bow2_3190, undefined, t68649, uint32_t(2)); }))); }))); }), Value((f3_35292 - num(get(out10_35267, NM(8), SITE(42546))))), ({ Value t68654 = get(P14_35287, NM(108), SITE(42547)); add(t68654, Value(({ Value t68653 = get(P14_35287, NM(115), SITE(42548)); (num(t68653) * num(({ const Value t68652[] = {get(a2_35285, NM(221), SITE(42549)), get(a2_35285, NM(112), SITE(42550))}; call(G.bow2_3190, undefined, t68652, uint32_t(2)); }))); }))); })}); double T4_35294 = 46.0;
for (Walk t68655(listed({listed({get(P14_35287, NM(128), SITE(42551)), get(P14_35287, NM(115), SITE(42552))}), listed({get(P14_35287, NM(115), SITE(42553)), Value((-num(get(P14_35287, NM(128), SITE(42554)))))})})); t68655.next();) { const Value t68656 = listOf(t68655.now()); Value dx_35295 = element(t68656, 0.0); Value dz_35296 = element(t68656, 1.0);
{
double r_35297 = 8.6;
(void)({ const Value t68657[] = {V3_35270, f4245((-1.0), 0.0, e_35293, dx_35295, r_35297, dz_35296), f4245(1.0, 0.0, e_35293, dx_35295, r_35297, dz_35296), f4245(1.0, T4_35294, e_35293, dx_35295, r_35297, dz_35296), f4245((-1.0), T4_35294, e_35293, dx_35295, r_35297, dz_35296), element(G.PYLON_3534, 0.0), Value(0.0), element(G.PYLON_3534, 1.0), Value(1.0)}; call(G.quad_3536, undefined, t68657, uint32_t(9)); });
}
}
if (truthy(b_35286)) {
for (Walk t68658(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t68658.next();) { const Value t68659 = listOf(t68658.now()); Value v_35301 = element(t68659, 0.0); Value y_35302 = element(t68659, 1.0);
(void)({ Value t68662 = ({ const Value t68660[] = {sc_35264, out10_35267, get(a2_35285, NM(83), SITE(42555)), add(get(a2_35285, NM(112), SITE(42556)), v_35301), add(get(a2_35285, NM(182), SITE(42557)), y_35302)}; call(G.place5_3537, undefined, t68660, uint32_t(5)); }); f4240(V3_35270, t68662, ({ const Value t68661[] = {sc_35264, out10_35267, get(b_35286, NM(83), SITE(42558)), add(get(b_35286, NM(112), SITE(42559)), v_35301), add(get(b_35286, NM(182), SITE(42560)), y_35302)}; call(G.place5_3537, undefined, t68661, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t68663[] = {sc_35264, out10_35267, V3_35270}; call(G.hang_3535, undefined, t68663, uint32_t(3)); });
return undefined;
}
// function 110114
Value w4264(const Call& c) { (void)c;   const Value near13_35401 = c.fn->held_()[0]; const Value hh_35400 = c.fn->held_()[1]; const double H6_35384 = num(c.fn->held_()[2]); const Value a0_35396 = c.fn->held_()[3]; const Value b0_35397 = c.fn->held_()[4];  Value p_35422 = c[0]; 
return Value((f4257(p_35422, hh_35400, H6_35384, a0_35396, b0_35397) - 0.3));
}
// fill 112756
Value f4333(double z0_35818, Value z1_35819, Value y_35820, double i_35821, Value D9_35784, Value high4_35767, Value S37_35766, Value A3_35768) { Globals& G = *now_; 
if (less(element(D9_35784, (i_35821 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_35822 = Jround(num(f4328(Value(z0_35818), A3_35768))); double b_35823 = Jround(num(f4328(z1_35819, A3_35768))); double row7_35824 = (num(({ const Value t69449[] = {Value(Jround(f4329(y_35820, A3_35768))), Value(0.0), Value((num(high4_35767) - 1.0))}; call(G.clamp4_220, undefined, t69449, uint32_t(3)); })) * num(S37_35766));
{ double x_35825 = Jmax(0.0, a2_35822);
for (; ({ double t69451 = x_35825; (t69451 <= Jmin((num(S37_35766) - 1.0), b_35823)); }); (x_35825 = (x_35825 + 1.0))) {
{
double q2_35826 = ((row7_35824 + x_35825) * 4.0);
(void)({ const Value t69452 = element(D9_35784, i_35821); put(D9_35784, Value(q2_35826), t69452); t69452; });
(void)({ const Value t69453 = element(D9_35784, (i_35821 + 1.0)); put(D9_35784, Value((q2_35826 + 1.0)), t69453); t69453; });
(void)({ const Value t69454 = element(D9_35784, (i_35821 + 2.0)); put(D9_35784, Value((q2_35826 + 2.0)), t69454); t69454; });
(void)({ const double t69455 = 255.0; put(D9_35784, Value((q2_35826 + 3.0)), Value(t69455)); t69455; });
}
} }
return undefined;
}
// smooth3 112777
Value f4335(Value l_35836, double r_35837) { 
Value have2_35838 = ({ const Value t69466 = ({ const Value t69464 = l_35836; ({ const Value t69465[] = {Value(function(w4336, "", 2, {}, 2))}; invoke(t69464, NM(16), SITE(43002), t69465, uint32_t(1)); }); }); ({ const Value t69467[] = {Value(function(w4337, "", 1, {}, 2))}; invoke(t69466, NM(52), SITE(43003), t69467, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_35838, SITE(43004)))) {
return null;
}
return ({ const Value t69468 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t69469[] = {Value(function(w4338, "", 1, {l_35836, have2_35838, Value(r_35837)}, 2))}; invoke(t69468, NM(16), SITE(43005), t69469, uint32_t(1)); }); });
}
// function 112809
Value w4343(const Call& c) { (void)c;     Value v_35868 = c[0]; 
return v_35868;
}
// fore2 113409
bool f4452(double i2_36482, Value skin3_36359, Value kind3_36360, Value nor_36350, Value m3_36349, Value ring6_36347, Value E2_36091) { Globals& G = *now_; 
if (truthy(skin3_36359)) {
return equal(element(kind3_36360, i2_36482), Value(2.0));
}
Value a2_36483 = ({ Value t70816 = element(nor_36350, i2_36482); element(t70816, (num(m3_36349) - 1.0)); }); Value b_36484 = ({ Value t70817 = element(nor_36350, (i2_36482 + 1.0)); element(t70817, (num(m3_36349) - 1.0)); }); Value N8_36485 = ({ const Value t70818[] = {listed({Value(0.0), ({ Value t70819 = element(a2_36483, 1.0); add(t70819, element(b_36484, 1.0)); }), ({ Value t70820 = element(a2_36483, 2.0); add(t70820, element(b_36484, 2.0)); })})}; call(G.norm2_3619, undefined, t70818, uint32_t(1)); }); bool over21_36486 = ({ double t70825 = (num(({ Value t70823 = element(({ Value t70821 = element(ring6_36347, i2_36482); element(t70821, (num(m3_36349) - 1.0)); }), 1.0); add(t70823, element(({ Value t70822 = element(ring6_36347, (i2_36482 + 1.0)); element(t70822, (num(m3_36349) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t70825), add(({ const Value t70824 = get(E2_36091, NM(655), SITE(43776)); truthy(t70824) ? t70824 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_36485, 2.0), Value((over21_36486 ? 0.16 : 0.5)), 1) && (({ Value t70826 = element(N8_36485, 2.0); less(t70826, Value((num(element(N8_36485, 1.0)) * 0.9)), 1); }) || over21_36486));
}
// lug 117495
Value f4607(Value P14_37328, double x_37329, double r_37330, double w_37331, Value small11_37332) { Globals& G = *now_; 
(void)({ const Value t72075 = P14_37328; ({ const Value t72076[] = {Value(x_37329), Value(r_37330), Value(w_37331)}; invoke(t72075, NM(539), SITE(44328), t72076, uint32_t(3)); }); });
Value d_37333 = ({ const Value t72077[] = {Value((x_37329 - (w_37331 / 2.0))), Value(0.0), Value((x_37329 + (w_37331 / 2.0))), Value((2.0 * r_37330)), Value((w_37331 * 0.22))}; call(G.bx_3625, undefined, t72077, uint32_t(5)); });
(void)({ const Value t72078 = P14_37328; ({ const Value t72079[] = {d_37333, TX(2551)}; invoke(t72078, NM(96), SITE(44329), t72079, uint32_t(2)); }); });
double n3_37334 = (truthy(small11_37332) ? 9.0 : 11.0);
{ double i_37335 = 0.0;
for (; (i_37335 < n3_37334); (i_37335 = (i_37335 + 1.0))) {
{
Value y_37336 = ({ const Value t72081[] = {Value(4.0), Value(((2.0 * r_37330) - 8.0)), Value((i_37335 / (n3_37334 - 1.0)))}; call(G.I_3623, undefined, t72081, uint32_t(3)); }); double k_37337 = (std::cos((((num(y_37336) / r_37330) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t72082 = P14_37328; ({ const Value t72083[] = {glue({TX(1643), Value(((x_37329 - (w_37331 / 2.0)) + 1.0)), TX(1), ({ const Value t72084[] = {Value((num(y_37336) - (k_37337 * 0.2)))}; call(G.N4_3622, undefined, t72084, uint32_t(1)); }), TX(2502), Value((x_37329 - 1.0)), TX(1), ({ const Value t72085[] = {add(y_37336, Value(k_37337))}; call(G.N4_3622, undefined, t72085, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72082, NM(1804), SITE(44330), t72083, uint32_t(4)); }); });
(void)({ const Value t72086 = P14_37328; ({ const Value t72087[] = {glue({TX(1643), Value(((x_37329 + (w_37331 / 2.0)) - 1.0)), TX(1), ({ const Value t72088[] = {Value(((num(y_37336) - (k_37337 * 0.2)) + 3.0))}; call(G.N4_3622, undefined, t72088, uint32_t(1)); }), TX(2502), Value((x_37329 + 1.0)), TX(1), ({ const Value t72089[] = {add(add(y_37336, Value(k_37337)), Value(3.0))}; call(G.N4_3622, undefined, t72089, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72086, NM(1804), SITE(44331), t72087, uint32_t(4)); }); });
}
} }
(void)({ const Value t72090 = P14_37328; ({ const Value t72091[] = {d_37333, Value(0.0), Value((2.0 * r_37330)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72090, NM(1805), SITE(44332), t72091, uint32_t(4)); }); });
return undefined;
}
// at14 118901
Value f4620(double i_37399, Value shut3_37393, Value p_37392, Value n3_37394) { 
return (truthy(shut3_37393) ? element(p_37392, Jmod(num(add(Value(i_37399), n3_37394)), num(n3_37394))) : element(p_37392, i_37399));
}
// function 145916
Value w4792(const Call& c) { (void)c;   const Value said_38459 = c.fn->held_()[0];  Value b_38485 = c[0]; Value i_38486 = c[1]; 
return ({ Arr* t74425 = array(2); spread(t74425, b_38485); t74425->push(made(SHAPE(686), {element(said_38459, i_38486), Value(true)})); Value{t74425}; });
}
// fell 151214
Value f4817(Value s2_38676, Value c2_38677, Value where_38678, Box* stamp3_38568, Box* note2_38561) { Globals& G = *now_; 
Value D9_38679 = ({ Value t74677 = G.DOOMED_91; element(t74677, get(c2_38677, NM(1928), SITE(46085))); });
(void)({ const double t74678 = 0.0; put(c2_38677, get(D9_38679, NM(503), SITE(46086)), Value(t74678)); t74678; });
Value d_38680 = get(get(s2_38676, NM(1925), SITE(46087)), NM(1928), SITE(46088));
if (truthy(d_38680)) {
(void)({ const Value t74679 = global(NM(50), SITE(46089)); ({ const Value t74680[] = {d_38680, made(SHAPE(697), {TX(2753), add(({ const Value t74681[] = {s2_38676}; call(stamp3_38568->v, undefined, t74681, uint32_t(1)); }), Value(1.0))})}; invoke(t74679, NM(427), SITE(46090), t74680, uint32_t(2)); }); });
}
(void)({ const Value t74682[] = {s2_38676, ({ const Value t74683 = element(get(D9_38679, NM(1929), SITE(46091)), where_38678); truthy(t74683) ? t74683 : get(get(D9_38679, NM(1929), SITE(46092)), NM(412), SITE(46093)); }), TX(2754)}; call(note2_38561->v, undefined, t74682, uint32_t(3)); });
return get(D9_38679, NM(1930), SITE(46094));
}
Value w4817(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4817(c[0], c[1], c[2], stamp3_38568, note2_38561)); }
// function 151279
Value w4823(const Call& c) { (void)c;   const Value c2_38698 = c.fn->held_()[0];  Value g_38699 = c[0]; 
return Value(({ Value t74768 = get(g_38699, NM(930), SITE(46185)); !equal(t74768, get(c2_38698, NM(49), SITE(46186))); }));
}
// function 151360
Value w4836(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38739 = c.fn->held_()[0];  Value k_38745 = c[0]; 
return Value(({ Value t74931 = get(element(G.KITS_90, k_38745), NM(6), SITE(46349)); equal(t74931, get(c2_38739, NM(110), SITE(46350))); }));
}
// function 150967
Value w4868(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38827 = c.fn->held_()[0];  Value k2_38829 = c[0]; 
return Value(({ Value t75117 = get(element(G.DOOMED_91, k2_38829), NM(6), SITE(46575)); equal(t75117, get(c2_38827, NM(110), SITE(46576))); }));
}
// function 151076
Value w4885(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_38873 = c[0]; 
return ({ const Value t75235 = listed({TX(2751), TX(2752)}); ({ const Value t75236[] = {get(element(FAULTS2_38558->v, f4_38873), NM(1785), SITE(46673))}; invoke(t75235, NM(277), SITE(46674), t75236, uint32_t(1)); }); });
}
// step 151108
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38555 = c.fn->held_()[6]; Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_38581 = c.fn->held_()[8]; const Value hit2_38571 = c.fn->held_()[9]; const Value did_38619 = c.fn->held_()[10]; Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp52_38590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_38598 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_38885 = c[0]; Value id_38886 = c[1]; Value step4_38887 = c[2]; Value who4_38888 = c[3]; 
(void)({ const Value t75279[] = {s2_38885}; call(free4_38594, undefined, t75279, uint32_t(1)); });
Value c2_38889 = ({ const Value t75280[] = {s2_38885, id_38886}; call(own8_38569->v, undefined, t75280, uint32_t(2)); }); Value x_38890 = ({ const Value t75284 = ({ Value t75282; t75282 = ({ const Value t75283 = c2_38889; if (t75283.none()) goto L75281; get(t75283, NM(449), SITE(46708)); }); L75281: t75282; }); !truthy(t75284) ? t75284 : f4857(c2_38889); });
(void)({ const Value t75285[] = {({ const Value t75292 = ({ const Value t75288 = x_38890; !truthy(t75288) ? t75288 : Value(({ Value t75287 = get(c2_38889, NM(924), SITE(46709)); less(t75287, ({ const Value t75286[] = {s2_38885}; call(stamp3_38568->v, undefined, t75286, uint32_t(1)); }), 2); })); }); !truthy(t75292) ? t75292 : Value(equal(({ Value t75290; t75290 = ({ const Value t75291 = get(c2_38889, NM(1914), SITE(46710)); if (t75291.none()) goto L75289; get(t75291, NM(85), SITE(46711)); }); L75289: t75290; }), TX(2742))); }), TX(2811)}; call(need3_38565, undefined, t75285, uint32_t(2)); });
(void)({ const Value t75293[] = {Value(!truthy(get(get(c2_38889, NM(1914), SITE(46712)), NM(12), SITE(46713)))), TX(2926)}; call(need3_38565, undefined, t75293, uint32_t(2)); });
(void)({ const Value t75294[] = {Value(equal(get(x_38890, NM(49), SITE(46714)), step4_38887)), TX(2927)}; call(need3_38565, undefined, t75294, uint32_t(2)); });
if (equal(who4_38888, TX(2868))) {
{
(void)({ const Value t75295[] = {get(x_38890, NM(638), SITE(46715)), TX(2928)}; call(need3_38565, undefined, t75295, uint32_t(2)); });
Value p2_38895 = ({ const Value t75296 = get(get(x_38890, NM(638), SITE(46716)), NM(477), SITE(46717)); truthy(t75296) ? t75296 : Value(0.0); }); Value n3_38896 = ({ const Value t75297 = get(get(x_38890, NM(638), SITE(46718)), NM(1957), SITE(46719)); truthy(t75297) ? t75297 : Value(0.0); });
if (truthy(n3_38896)) {
{
(void)({ const Value t75298[] = {Value(less(get(s2_38885, NM(1957), SITE(46720)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75298, uint32_t(2)); });
(void)({ const Value t75299[] = {s2_38885, p2_38895}; call(cash3_38563->v, undefined, t75299, uint32_t(2)); });
if (truthy(p2_38895)) {
(void)({ const Value t75300[] = {s2_38885, Value((-num(p2_38895))), TX(2919)}; call(pay2_38562->v, undefined, t75300, uint32_t(3)); });
}
(void)({ const bool t75301 = true; set(get(c2_38889, NM(449), SITE(46721)), NM(638), Value(t75301), SITE(46722)); t75301; });
(void)({ const Value t75302 = global(NM(50), SITE(46723)); ({ const Value t75303[] = {get(c2_38889, NM(1914), SITE(46724)), made(SHAPE(728), {step4_38887, n3_38896, f4869(s2_38885, c2_38889, ({ Obj* t75304 = object(2); copyInto(t75304, x_38890); t75304->put(NM(1957), n3_38896); Value{t75304}; }), TX(2880), clamp52_38590, HANDS2_38557)})}; invoke(t75302, NM(427), SITE(46725), t75303, uint32_t(2)); }); });
(void)({ const Value t75305 = get(K_38555, NM(1976), SITE(46726)); ({ const Value t75306[] = {s2_38885, id_38886}; invoke(t75305, NM(1977), SITE(46727), t75306, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t75307 = true; set(get(c2_38889, NM(449), SITE(46728)), NM(638), Value(t75307), SITE(46729)); t75307; });
(void)({ const Value t75308 = get(get(c2_38889, NM(449), SITE(46730)), NM(860), SITE(46731)); ({ const Value t75309[] = {get(x_38890, NM(49), SITE(46732))}; invoke(t75308, NM(2), SITE(46733), t75309, uint32_t(1)); }); });
(void)({ const Value t75310[] = {s2_38885, glue({({ const Value t75311[] = {get(c2_38889, NM(110), SITE(46734))}; call(The2_38581, undefined, t75311, uint32_t(1)); }), TX(2929)})}; call(note2_38561->v, undefined, t75310, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t75312[] = {({ const Value t75313 = f4872(x_38890); ({ const Value t75314[] = {who4_38888}; invoke(t75313, NM(277), SITE(46735), t75314, uint32_t(1)); }); }), TX(2930)}; call(need3_38565, undefined, t75312, uint32_t(2)); });
Value p_38891 = f4870(x_38890, who4_38888, round53_38589, HANDS2_38557); Value q2_38892 = f4869(s2_38885, c2_38889, x_38890, who4_38888, clamp52_38590, HANDS2_38557);
(void)({ const Value t75315[] = {s2_38885, p_38891}; call(cash3_38563->v, undefined, t75315, uint32_t(2)); });
if (equal(get(x_38890, NM(49), SITE(46736)), TX(51))) {
(void)({ const bool t75316 = false; set(get(c2_38889, NM(449), SITE(46737)), NM(638), Value(t75316), SITE(46738)); t75316; });
}
if (equal(who4_38888, TX(2880))) {
{
(void)({ const Value t75317[] = {Value(less(get(s2_38885, NM(1957), SITE(46739)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75317, uint32_t(2)); });
if (truthy(p_38891)) {
(void)({ const Value t75318[] = {s2_38885, Value((-num(p_38891))), TX(2919)}; call(pay2_38562->v, undefined, t75318, uint32_t(3)); });
}
(void)({ const Value t75319 = global(NM(50), SITE(46740)); ({ const Value t75320[] = {get(c2_38889, NM(1914), SITE(46741)), made(SHAPE(728), {step4_38887, get(x_38890, NM(1957), SITE(46742)), q2_38892})}; invoke(t75319, NM(427), SITE(46743), t75320, uint32_t(2)); }); });
(void)({ const Value t75321 = get(K_38555, NM(1976), SITE(46744)); ({ const Value t75322[] = {s2_38885, id_38886}; invoke(t75321, NM(1977), SITE(46745), t75322, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t75323[] = {s2_38885, Value((-num(p_38891))), TX(2931)}; call(pay2_38562->v, undefined, t75323, uint32_t(3)); });
Value bad_38893 = ({ const Value t75324[] = {s2_38885, q2_38892}; call(hit2_38571, undefined, t75324, uint32_t(2)); }); Value t_38894 = f4808(s2_38885, c2_38889, step4_38887, bad_38893, who4_38888, FAULTS2_38558, cap4_38586, the2_38580, canHave2_38596, bodily_38616, known4_38566, stamp3_38568, sponsorOffers2_38598, OWNED2_38615);
(void)({ const Value t75326 = add(({ const Value t75325[] = {s2_38885}; call(stamp3_38568->v, undefined, t75325, uint32_t(1)); }), Value(1.0)); set(c2_38889, NM(924), t75326, SITE(46746)); t75326; });
(void)({ const Value t75327 = listed({who4_38888, get(c2_38889, NM(924), SITE(46747))}); set(c2_38889, NM(53), t75327, SITE(46748)); t75327; });
(void)({ const Value t75328 = glue({get(element(HANDS2_38557->v, who4_38888), NM(64), SITE(46749)), TX(2932), t_38894}); set(c2_38889, NM(1878), t75328, SITE(46750)); t75328; });
(void)({ const Value t75329[] = {s2_38885, who4_38888, (truthy(get(c2_38889, NM(449), SITE(46755))) ? get(({ Value t75330 = G.KITS_90; element(t75330, get(get(c2_38889, NM(449), SITE(46751)), NM(135), SITE(46752))); }), NM(6), SITE(46753)) : get(c2_38889, NM(110), SITE(46754))), get(x_38890, NM(64), SITE(46756)), get(x_38890, NM(531), SITE(46757)), Value(({ Value t75331 = get(x_38890, NM(1957), SITE(46758)); (num(t75331) * G.HOURS3_4567); })), bad_38893}; call(show4_38597->v, undefined, t75329, uint32_t(7)); });
return undefined;
}
// seen2 151331
Value f4913(Value s2_38941, Value c2_38942, Box* cond2_38577) { 
if ((!truthy(get(c2_38942, NM(403), SITE(46868))) || less(get(c2_38942, NM(1839), SITE(46869)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_38942, NM(403));
return glue({TX(2947), ({ const Value t75471[] = {get(c2_38942, NM(1839), SITE(46870))}; call(cond2_38577->v, undefined, t75471, uint32_t(1)); }), TX(2801)});
}
Value w4913(const Call& c) { (void)c; Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4913(c[0], c[1], cond2_38577)); }
// function 153338
Value w5036(const Call& c) { (void)c;   const Value here3_39367 = c.fn->held_()[0]; const Value had_39366 = c.fn->held_()[1];  Value t_39374 = c[0]; 
return Value((!truthy(({ const Value t76666 = here3_39367; ({ const Value t76667[] = {t_39374}; invoke(t76666, NM(277), SITE(47928), t76667, uint32_t(1)); }); })) && !truthy(({ const Value t76668 = had_39366; ({ const Value t76669[] = {t_39374}; invoke(t76668, NM(277), SITE(47929), t76669, uint32_t(1)); }); }))));
}
// settleIn 154827
Value f5123(Value s2_39663, Value res_39664) { Globals& G = *now_; 
Value e_39665 = get(s2_39663, NM(2034), SITE(48976));
(void)({ const Value t77714[] = {({ const Value t77715 = e_39665; !truthy(t77715) ? t77715 : Value(equal(get(e_39665, NM(1755), SITE(48977)), TX(512))); }), TX(3337)}; call(G.need2_4786, undefined, t77714, uint32_t(2)); });
(void)({ const Value t77716 = Value(array()); set(s2_39663, NM(2046), t77716, SITE(48978)); t77716; });
(void)({ const Value t77717 = null; set(e_39665, NM(1981), t77717, SITE(48979)); t77717; });
Value car3_39666 = ({ const Value t77718[] = {s2_39663}; call(G.carOf_4810, undefined, t77718, uint32_t(1)); }); Value start3_39667 = f5112(s2_39663, car3_39666); Value notes_39668 = ({ const Value t77719 = Value(array()); set(e_39665, NM(1726), t77719, SITE(48980)); t77719; }); Value me_39669 = made(SHAPE(759), {Value(({ const double t77720 = num(get(res_39664, NM(1470), SITE(48981))); truthy(t77720) ? t77720 : 0.0; })), (looseEqual(get(res_39664, NM(2051), SITE(48983)), null) ? null : Value(num(get(res_39664, NM(2051), SITE(48982))))), get(e_39665, NM(2053), SITE(48984))});
(void)({ const double t77721 = 0.0; set(e_39665, NM(1271), Value(t77721), SITE(48985)); t77721; });
(void)({ const Value t77722 = get(e_39665, NM(1912), SITE(48986)); ({ const Value t77723[] = {({ Obj* t77724 = object(3); copyInto(t77724, me_39669); t77724->put(NM(1861), ({ const Value t77725 = get(res_39664, NM(1861), SITE(48987)); !t77725.none() ? t77725 : null; })); t77724->put(NM(1019), get(e_39665, NM(1019), SITE(48988))); Value{t77724}; })}; invoke(t77722, NM(2), SITE(48989), t77723, uint32_t(1)); }); });
({ const Value t77726 = get(s2_39663, NM(1912), SITE(48990)); const Value t77728 = get(t77726, NM(1449), SITE(48991)); const double t77729 = (num(t77728) + 1.0); set(t77726, NM(1449), Value(t77729), SITE(48992)); t77729; });
({ const Value t77730 = car3_39666; const Value t77732 = get(t77730, NM(1449), SITE(48993)); const double t77733 = (num(t77732) + 1.0); set(t77730, NM(1449), Value(t77733), SITE(48994)); t77733; });
(void)({ const Value t77734[] = {car3_39666, Value(0.005)}; call(G.learn_4732, undefined, t77734, uint32_t(2)); });
if (truthy(get(car3_39666, NM(1932), SITE(48995)))) {
({ const Value t77735 = car3_39666; const Value t77737 = get(t77735, NM(1932), SITE(48996)); const double t77738 = (num(t77737) + 1.0); set(t77735, NM(1932), Value(t77738), SITE(48997)); t77738; });
}
bool race_39670 = equal(get(e_39665, NM(1019), SITE(48998)), TX(3025));
if (race_39670) {
(void)({ const bool t77739 = (!equal(get(e_39665, NM(1918), SITE(48999)), Value(false)) && equal(get(res_39664, NM(82), SITE(49000)), Value(2.0))); set(e_39665, NM(1918), Value(t77739), SITE(49001)); t77739; });
}
Value hurt_39671 = f5124(s2_39663, e_39665, car3_39666, res_39664, start3_39667, notes_39668);
if (!looseEqual(get(me_39669, NM(2051), SITE(49002)), null)) {
{
(void)({ const Value t77740 = get(car3_39666, NM(1912), SITE(49003)); ({ const Value t77741[] = {({ Obj* t77742 = object(7); t77742->put(NM(217), get(e_39665, NM(1337), SITE(49004))); t77742->put(NM(2051), ({ const Value t77743[] = {get(me_39669, NM(2051), SITE(49005))}; call(G.r3_4597, undefined, t77743, uint32_t(1)); })); t77742->put(NM(1470), ({ const Value t77744[] = {get(me_39669, NM(1470), SITE(49006))}; call(G.r3_4597, undefined, t77744, uint32_t(1)); })); t77742->put(NM(4), ({ const Value t77745[] = {s2_39663}; call(G.stamp2_4713, undefined, t77745, uint32_t(1)); })); t77742->put(NM(115), Value((truthy(get(hurt_39671, NM(904), SITE(49007))) ? 1.0 : 0.0))); t77742->put(NM(77), get(start3_39667, NM(193), SITE(49008))); copyInto(t77742, (truthy(({ const Value t77747[] = {e_39665}; call(G.groundOf_4700, undefined, t77747, uint32_t(1)); })) ? made(SHAPE(807), {({ const Value t77746[] = {e_39665}; call(G.groundOf_4700, undefined, t77746, uint32_t(1)); })}) : Value(object()))); Value{t77742}; })}; invoke(t77740, NM(2), SITE(49009), t77741, uint32_t(1)); }); });
if (less(lengthOf(get(car3_39666, NM(1912), SITE(49010)), SITE(49011)), Value(14.0), 1)) {
(void)({ const Value t77748 = get(car3_39666, NM(1912), SITE(49012)); invoke(t77748, NM(242), SITE(49013), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t77751 = (((!truthy(get(e_39665, NM(2102), SITE(49014))) && equal(get(e_39665, NM(1337), SITE(49015)), Value(2.0))) && !truthy(get(e_39665, NM(910), SITE(49016)))) && !truthy(({ const Value t77749[] = {e_39665}; call(G.groundOf_4700, undefined, t77749, uint32_t(1)); }))); !t77751 ? Value(t77751) : ({ const Value t77750[] = {e_39665}; call(G.atHome_4703, undefined, t77750, uint32_t(1)); }); }))) {
(void)({ Value t77756 = get(s2_39663, NM(329), SITE(49020)); Value t77757 = get(car3_39666, NM(110), SITE(49021)); ({ const double t77755 = ({ Value t77754 = ({ const Value t77753 = ({ Value t77752 = get(s2_39663, NM(329), SITE(49017)); element(t77752, get(car3_39666, NM(110), SITE(49018))); }); !t77753.none() ? t77753 : Value(99.0); }); Jmin(num(t77754), num(get(me_39669, NM(2051), SITE(49019)))); }); put(t77756, t77757, Value(t77755)); t77755; }); });
}
if (equal(get(e_39665, NM(1337), SITE(49022)), Value(2.0))) {
{
Value at14_39675 = (truthy(({ const Value t77760[] = {e_39665}; call(G.atHome_4703, undefined, t77760, uint32_t(1)); })) ? get(get(s2_39663, NM(1912), SITE(49023)), NM(2006), SITE(49024)) : (!truthy(get(e_39665, NM(364), SITE(49028))) ? ({ const Value t77759 = get(s2_39663, NM(1912), SITE(49027)); Value t77758 = get(t77759, NM(337), SITE(49025)); if (!truthy(t77758)) { t77758 = Value(object()); set(t77759, NM(337), t77758, SITE(49026)); } t77758; }) : null)); Value b_39676 = ({ Value t77762; t77762 = ({ const Value t77763 = at14_39675; if (t77763.none()) goto L77761; element(t77763, get(car3_39666, NM(110), SITE(49029))); }); L77761: t77762; });
if (truthy(({ const Value t77764 = at14_39675; !truthy(t77764) ? t77764 : Value((!truthy(b_39676) || less(get(me_39669, NM(2051), SITE(49030)), b_39676, 0))); }))) {
(void)({ Value t77767 = get(car3_39666, NM(110), SITE(49032)); ({ const Value t77766 = ({ const Value t77765[] = {get(me_39669, NM(2051), SITE(49031))}; call(G.r3_4597, undefined, t77765, uint32_t(1)); }); put(at14_39675, t77767, t77766); t77766; }); });
}
(void)f5058(s2_39663, TX(3177), made(SHAPE(808), {get(car3_39666, NM(110), SITE(49033)), get(me_39669, NM(2051), SITE(49034))}));
}
}
}
}
if (truthy(({ const bool t77768 = less(get(e_39665, NM(1337), SITE(49035)), Value(0.0), 1); t77768 ? Value(t77768) : get(e_39665, NM(1324), SITE(49036)); }))) {
{
for (Walk t77769(get(car3_39666, NM(1911), SITE(49037))); t77769.next();) { Value x_39677 = t77769.now();
if (truthy(({ const Value t77779 = ({ const Value t77777 = ({ const bool t77775 = !truthy(get(x_39677, NM(1895), SITE(49038))); !t77775 ? Value(t77775) : ({ const bool t77774 = less(({ const Value t77770 = get(x_39677, NM(236), SITE(49039)); !t77770.none() ? t77770 : Value(1.0); }), Value(0.6), 3); t77774 ? Value(t77774) : ({ const bool t77773 = less(({ const Value t77771 = get(car3_39666, NM(1972), SITE(49040)); truthy(t77771) ? t77771 : Value(0.0); }), Value(20.0), 3); !t77773 ? Value(t77773) : ({ const Value t77772[] = {car3_39666, x_39677}; call(G.plain10_4741, undefined, t77772, uint32_t(2)); }); }); }); }); !truthy(t77777) ? t77777 : Value(equal(get(({ Value t77776 = G.FAULTS_4632; element(t77776, get(x_39677, NM(181), SITE(49041))); }), NM(1713), SITE(49042)), TX(2201))); }); !truthy(t77779) ? t77779 : ({ const Value t77778[] = {s2_39663, Value(0.5)}; call(G.hit_4606, undefined, t77778, uint32_t(2)); }); }))) {
{
(void)({ const bool t77780 = true; set(x_39677, NM(1895), Value(t77780), SITE(49043)); t77780; });
if (!truthy(get(hurt_39671, NM(2130), SITE(49044)))) {
(void)({ const Value t77781 = notes_39668; ({ const Value t77782[] = {get(({ const Value t77783[] = {get(x_39677, NM(181), SITE(49045)), get(car3_39666, NM(110), SITE(49046))}; call(G.faultOf_4642, undefined, t77783, uint32_t(2)); }), NM(128), SITE(49047))}; invoke(t77781, NM(2), SITE(49048), t77782, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_39665, NM(910), SITE(49049)))) {
(void)f5000(s2_39663, car3_39666, 1.0);
}
if (equal(get(e_39665, NM(56), SITE(49050)), TX(3228))) {
(void)({ Value t77786 = get(s2_39663, NM(1925), SITE(49051)); ({ const Value t77785 = ({ const Value t77784[] = {s2_39663}; call(G.stamp2_4713, undefined, t77784, uint32_t(1)); }); set(t77786, NM(1125), t77785, SITE(49052)); t77785; }); });
}
Value dead2_39672 = get(hurt_39671, NM(2131), SITE(49053));
if (equal(get(e_39665, NM(1019), SITE(49054)), TX(3338))) {
{
({ const Value t77787 = e_39665; const Value t77789 = get(t77787, NM(2090), SITE(49055)); const double t77790 = (num(t77789) - 1.0); set(t77787, NM(2090), Value(t77790), SITE(49056)); t77790; });
(void)({ const Value t77791 = TX(3316); set(e_39665, NM(1755), t77791, SITE(49057)); t77791; });
(void)({ const Value t77795 = (looseEqual(get(me_39669, NM(2051), SITE(49063)), null) ? TX(3339) : glue({({ const Value t77792[] = {get(me_39669, NM(2051), SITE(49058)), Value(3.0)}; call(G.sec5_4601, undefined, t77792, uint32_t(2)); }), (truthy(get(res_39664, NM(1861), SITE(49059))) ? TX(2) : TX(2)), TX(3340), (less(get(me_39669, NM(1470), SITE(49062)), Value(0.0), 0) ? add(TX(3341), ({ const Value t77793[] = {Value((-num(get(me_39669, NM(1470), SITE(49060))))), Value(3.0)}; call(G.sec5_4601, undefined, t77793, uint32_t(2)); })) : ({ const Value t77794[] = {get(me_39669, NM(1470), SITE(49061)), Value(3.0)}; call(G.sec5_4601, undefined, t77794, uint32_t(2)); })), TX(2801)})); set(e_39665, NM(2132), t77795, SITE(49064)); t77795; });
if (truthy(({ const Value t77796 = get(e_39665, NM(2052), SITE(49065)); !truthy(t77796) ? t77796 : Value(!looseEqual(get(me_39669, NM(2051), SITE(49066)), null)); }))) {
(void)({ const Value t77800 = ({ const Value t77797[] = {e_39665, ({ const Value t77798[] = {car3_39666, get(e_39665, NM(1337), SITE(49067)), ({ const Value t77799[] = {e_39665}; call(G.groundOf_4700, undefined, t77799, uint32_t(1)); })}; call(G.expected_4707, undefined, t77798, uint32_t(3)); })}; call(G.clampDial_4826, undefined, t77797, uint32_t(2)); }); set(e_39665, NM(2053), t77800, SITE(49068)); t77800; });
}
if (truthy(dead2_39672)) {
{
(void)({ const Value t77801 = get(e_39665, NM(2038), SITE(49069)); ({ const Value t77802[] = {dead2_39672}; invoke(t77801, NM(2), SITE(49070), t77802, uint32_t(1)); }); });
(void)({ const Value t77803 = TX(3342); set(e_39665, NM(1755), t77803, SITE(49071)); t77803; });
(void)({ const bool t77804 = false; set(e_39665, NM(2133), Value(t77804), SITE(49072)); t77804; });
(void)({ const bool t77805 = true; set(e_39665, NM(1930), Value(t77805), SITE(49073)); t77805; });
}
} else {
if ((equal(get(e_39665, NM(56), SITE(49074)), TX(3228)) && less(get(e_39665, NM(2090), SITE(49075)), Value(0.0), 2))) {
(void)f5134(s2_39663);
}
}
return undefined;
}
}
if (equal(get(e_39665, NM(56), SITE(49076)), TX(3226))) {
{
(void)f5133(s2_39663, e_39665, car3_39666, me_39669, dead2_39672);
return undefined;
}
}
Value o_39673 = ({ const Value t77806[] = {me_39669, get(e_39665, NM(1982), SITE(49077)), made(SHAPE(809), {get(e_39665, NM(2052), SITE(49078)), get(e_39665, NM(926), SITE(49079)), get(e_39665, NM(857), SITE(49080))})}; call(G.decide_6767, undefined, t77806, uint32_t(3)); });
if (truthy(({ const Value t77808 = ({ const Value t77807 = get(e_39665, NM(756), SITE(49081)); !truthy(t77807) ? t77807 : Value(equal(get(e_39665, NM(2099), SITE(49082)), TX(3322))); }); !truthy(t77808) ? t77808 : get(o_39673, NM(269), SITE(49083)); }))) {
{
(void)({ const bool t77809 = true; set(e_39665, NM(2134), Value(t77809), SITE(49084)); t77809; });
}
}
({ const Value t77810 = get(s2_39663, NM(1912), SITE(49085)); const Value t77812 = get(t77810, NM(962), SITE(49086)); const double t77813 = (num(t77812) + 1.0); set(t77810, NM(962), Value(t77813), SITE(49087)); t77813; });
if (less(get(me_39669, NM(1470), SITE(49088)), Value(0.0), 0)) {
({ const Value t77814 = get(s2_39663, NM(1912), SITE(49089)); const Value t77816 = get(t77814, NM(2039), SITE(49090)); const double t77817 = (num(t77816) + 1.0); set(t77814, NM(2039), Value(t77817), SITE(49091)); t77817; });
}
if ((!truthy(get(o_39673, NM(269), SITE(49092))) && (equal(get(o_39673, NM(2054), SITE(49093)), TX(3039)) || equal(get(o_39673, NM(2054), SITE(49094)), TX(3038))))) {
({ const Value t77818 = get(s2_39663, NM(1912), SITE(49095)); const Value t77820 = get(t77818, NM(2040), SITE(49096)); const double t77821 = (num(t77820) + 1.0); set(t77818, NM(2040), Value(t77821), SITE(49097)); t77821; });
}
(void)f5058(s2_39663, ((less(get(me_39669, NM(1470), SITE(49098)), Value(0.0), 0) || (!truthy(get(o_39673, NM(269), SITE(49099))) && equal(get(o_39673, NM(2054), SITE(49100)), TX(3039)))) ? TX(3178) : TX(3173)), undefined);
if (equal(get(e_39665, NM(56), SITE(49101)), TX(528))) {
{
(void)({ Value t77823 = get(s2_39663, NM(1925), SITE(49103)); ({ const Value t77822 = get(e_39665, NM(2057), SITE(49102)); set(t77823, NM(2120), t77822, SITE(49104)); t77822; }); });
(void)({ Value t77831 = get(s2_39663, NM(1925), SITE(49111)); ({ const double t77830 = ({ Value t77829 = ({ const Value t77824 = get(get(s2_39663, NM(1925), SITE(49105)), NM(2121), SITE(49106)); !t77824.none() ? t77824 : Value(0.0); }); Jmax(num(t77829), num(({ const Value t77827 = ({ const Value t77825 = global(NM(50), SITE(49107)); ({ const Value t77826[] = {G.CLASSES_4646}; invoke(t77825, NM(442), SITE(49108), t77826, uint32_t(1)); }); }); ({ const Value t77828[] = {get(e_39665, NM(2057), SITE(49109))}; invoke(t77827, NM(357), SITE(49110), t77828, uint32_t(1)); }); }))); }); set(t77831, NM(2121), Value(t77830), SITE(49112)); t77830; }); });
}
}
if (truthy(({ const Value t77832[] = {get(e_39665, NM(2099), SITE(49113))}; call(G.isRival_4717, undefined, t77832, uint32_t(1)); }))) {
(void)({ Value t77833 = get(e_39665, NM(2099), SITE(49114)); f5130(s2_39663, t77833, get(o_39673, NM(269), SITE(49115)), car3_39666, e_39665); });
}
(void)({ const Value t77834 = o_39673; set(e_39665, NM(1201), t77834, SITE(49116)); t77834; });
(void)({ const Value t77835 = get(e_39665, NM(15), SITE(49117)); set(e_39665, NM(2135), t77835, SITE(49118)); t77835; });
(void)({ const Value t77836 = f5131(s2_39663, e_39665, me_39669, o_39673); set(e_39665, NM(2132), t77836, SITE(49119)); t77836; });
(void)({ const Value t77842 = (truthy(({ const Value t77841 = ({ const Value t77840[] = {get(e_39665, NM(2099), SITE(49125))}; call(G.isRival_4717, undefined, t77840, uint32_t(1)); }); !truthy(t77841) ? t77841 : Value(!truthy(get(e_39665, NM(2107), SITE(49126)))); })) ? ({ const Value t77837 = G.TALE_4866; ({ const Value t77838[] = {s2_39663, get(e_39665, NM(2099), SITE(49120)), (truthy(get(o_39673, NM(269), SITE(49121))) ? TX(2100) : TX(3343)), ({ Value t77839 = get(s2_39663, NM(1950), SITE(49122)); element(t77839, get(e_39665, NM(2099), SITE(49123))); })}; invoke(t77837, NM(207), SITE(49124), t77838, uint32_t(4)); }); }) : TX(2)); set(e_39665, NM(2113), t77842, SITE(49127)); t77842; });
if (truthy(get(o_39673, NM(269), SITE(49128)))) {
{
({ const Value t77843 = get(s2_39663, NM(1912), SITE(49129)); const Value t77845 = get(t77843, NM(2007), SITE(49130)); const double t77846 = (num(t77845) + 1.0); set(t77843, NM(2007), Value(t77846), SITE(49131)); t77846; });
({ const Value t77847 = e_39665; const Value t77849 = get(t77847, NM(2007), SITE(49132)); const double t77850 = (num(t77849) + 1.0); set(t77847, NM(2007), Value(t77850), SITE(49133)); t77850; });
(void)({ const Value t77851 = get(e_39665, NM(820), SITE(49134)); ({ const Value t77852[] = {get(e_39665, NM(2099), SITE(49135))}; invoke(t77851, NM(2), SITE(49136), t77852, uint32_t(1)); }); });
(void)f5058(s2_39663, TX(3175), undefined);
if (truthy(({ const Value t77853[] = {get(e_39665, NM(2099), SITE(49137))}; call(G.isRival_4717, undefined, t77853, uint32_t(1)); }))) {
(void)f5058(s2_39663, TX(3176), made(SHAPE(810), {get(e_39665, NM(2099), SITE(49138))}));
}
(void)({ const Value t77854[] = {s2_39663, Value((less(get(s2_39663, NM(64), SITE(49139)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4680, undefined, t77854, uint32_t(2)); });
if (equal(get(e_39665, NM(56), SITE(49140)), TX(528))) {
(void)({ const Value t77855[] = {s2_39663, e_39665, TX(2880), Value(10.0)}; call(G.gain_4823, undefined, t77855, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t77856 = get(o_39673, NM(2054), SITE(49141)); set(e_39665, NM(1713), t77856, SITE(49142)); t77856; });
if (equal(get(e_39665, NM(56), SITE(49143)), TX(528))) {
(void)({ const Value t77857[] = {s2_39663, e_39665, get(e_39665, NM(2099), SITE(49144)), Value(10.0)}; call(G.gain_4823, undefined, t77857, uint32_t(4)); });
}
}
}
if (truthy(dead2_39672)) {
{
(void)({ const Value t77858 = get(e_39665, NM(2038), SITE(49145)); ({ const Value t77859[] = {dead2_39672}; invoke(t77858, NM(2), SITE(49146), t77859, uint32_t(1)); }); });
(void)({ const bool t77860 = true; set(e_39665, NM(1930), Value(t77860), SITE(49147)); t77860; });
}
}
bool last4_39674 = ({ Value t77861 = get(e_39665, NM(15), SITE(49148)); less(t77861, get(e_39665, NM(962), SITE(49149)), 3); });
if (truthy(({ const Value t77863 = ({ const Value t77862 = get(o_39673, NM(269), SITE(49150)); !truthy(t77862) ? t77862 : Value(!last4_39674); }); !truthy(t77863) ? t77863 : Value(!truthy(dead2_39672)); }))) {
{
(void)({ const Value t77864 = TX(3333); set(e_39665, NM(1755), t77864, SITE(49151)); t77864; });
return undefined;
}
}
if (truthy(({ const Value t77865 = get(o_39673, NM(269), SITE(49152)); !truthy(t77865) ? t77865 : Value(last4_39674); }))) {
{
(void)({ const bool t77866 = true; set(e_39665, NM(2122), Value(t77866), SITE(49153)); t77866; });
(void)({ const Value t77867 = TX(3344); set(e_39665, NM(1755), t77867, SITE(49154)); t77867; });
}
} else {
if (truthy(get(o_39673, NM(269), SITE(49155)))) {
{
(void)({ const Value t77868 = TX(3344); set(e_39665, NM(1755), t77868, SITE(49156)); t77868; });
(void)({ const Value t77869 = get(e_39665, NM(2038), SITE(49157)); ({ const Value t77870[] = {TX(3345)}; invoke(t77869, NM(2), SITE(49158), t77870, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t77871 = TX(3342); set(e_39665, NM(1755), t77871, SITE(49159)); t77871; });
(void)({ const bool t77873 = ((((!!truthy(get(e_39665, NM(2091), SITE(49160))) && equal(get(e_39665, NM(15), SITE(49161)), Value(1.0))) && !truthy(get(e_39665, NM(2119), SITE(49162)))) && !truthy(dead2_39672)) && ({ Value t77872 = get(s2_39663, NM(885), SITE(49163)); less(t77872, get(e_39665, NM(2091), SITE(49164)), 3); })); set(e_39665, NM(2133), Value(t77873), SITE(49165)); t77873; });
if (last4_39674) {
(void)({ const bool t77874 = true; set(e_39665, NM(2136), Value(t77874), SITE(49166)); t77874; });
}
}
}
}
if ((equal(get(e_39665, NM(1755), SITE(49167)), TX(3344)) || !truthy(get(e_39665, NM(2133), SITE(49168))))) {
(void)({ const bool t77875 = false; set(e_39665, NM(2133), Value(t77875), SITE(49169)); t77875; });
}
return undefined;
}
// function 155510
Value w5182(const Call& c) { (void)c;     Value x_39901 = c[0]; 
return ({ const Value t78977 = ({ Value t78973; t78973 = ({ const Value t78974 = get(x_39901, NM(1887), SITE(50245)); if (t78974.none()) goto L78972; lengthOf(t78974, SITE(50246)); }); L78972: t78973; }); !truthy(t78977) ? t78977 : ({ const Value t78975 = regex(TX(3657), ""); ({ const Value t78976[] = {get(x_39901, NM(854), SITE(50247))}; invoke(t78975, NM(210), SITE(50248), t78976, uint32_t(1)); }); }); });
}
// dim12 156362
Value f5231(Value c2_40053, Value d_40042) { Globals& G = *now_; 
return ({ const Value t79332[] = {({ const Value t79333 = c2_40053; ({ const Value t79334[] = {Value(function(w5232, "", 1, {d_40042}, 2))}; invoke(t79333, NM(16), SITE(50528), t79334, uint32_t(1)); }); })}; call(G.css9_4882, undefined, t79332, uint32_t(1)); });
}
Value w5231(const Call& c) { (void)c; const Value d_40042 = c.fn->held_()[0]; return Value(f5231(c[0], d_40042)); }
// function 156425
Value w5238(const Call& c) { (void)c;     Value __40099 = c[0]; Value q2_40100 = c[1]; 
return q2_40100;
}
// function 157059
Value w5298(const Call& c) { (void)c;     Value q2_40277 = c[0]; 
return Value((num(element(({ const Value t79838 = q2_40277; ({ const Value t79839[] = {TX(1)}; invoke(t79838, NM(20), SITE(50839), t79839, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// at 157554
Value w5356(const Call& c) { (void)c;   const Value at14_40482 = c.fn->held_()[0]; const Value a2_40480 = c.fn->held_()[1]; const Value c2_40466 = c.fn->held_()[2]; const double T1_40481 = num(c.fn->held_()[3]); const Value y02_40476 = c.fn->held_()[4]; const double y12_40477 = num(c.fn->held_()[5]); const bool swap3_40472 = truthy(c.fn->held_()[6]); const Value X_40475 = c.fn->held_()[7]; const double end_40478 = num(c.fn->held_()[8]); const double mx_40479 = num(c.fn->held_()[9]); const Value up6_40474 = c.fn->held_()[10]; const Value i1_40470 = c.fn->held_()[11]; const Value i2_40471 = c.fn->held_()[12];  Value t_40498 = c[0]; 
if (less(t_40498, Value(8.7), 0)) {
return f5349(t_40498, T1_40481, y02_40476, y12_40477, swap3_40472, X_40475, end_40478, c2_40466, mx_40479, up6_40474, i1_40470, i2_40471);
}
Value q2_40499 = ({ const Value t80239 = a2_40480; ({ const Value t80240[] = {t_40498}; invoke(t80239, NM(53), SITE(51099), t80240, uint32_t(1)); }); });
for (Walk t80241(get(q2_40499, NM(2189), SITE(51100))); t80241.next();) { Value m3_40500 = t80241.now();
if (equal(get(m3_40500, NM(909), SITE(51101)), TX(2880))) {
(void)({ const Value t80242 = get(c2_40466, NM(909), SITE(51102)); set(m3_40500, NM(909), t80242, SITE(51103)); t80242; });
}
}
return q2_40499;
}
// garden2 158100
Value f5394(Value p_40630, double w_40631, double h4_40632, Value s2_40633, Value t_40634) { Globals& G = *now_; 
Value d_40635 = ({ const Value t80621[] = {({ const Value t80622 = get(s2_40633, NM(102), SITE(51289)); !t80622.none() ? t80622 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t80621, uint32_t(1)); }); Value wet7_40636 = ({ const Value t80623 = get(s2_40633, NM(488), SITE(51290)); truthy(t80623) ? t80623 : Value(0.0); }); Value up6_40638 = ({ const Value t80624[] = {({ const Value t80625[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_40635}; call(G.mixc14_4984, undefined, t80625, uint32_t(3)); }), ({ const Value t80626 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t80627[] = {Value(function(w5397, "", 1, {d_40635}, 2))}; invoke(t80626, NM(16), SITE(51291), t80627, uint32_t(1)); }); }), Value((truthy(wet7_40636) ? 0.7 : 0.0))}; call(G.mixc14_4984, undefined, t80624, uint32_t(3)); }); Value lo_40639 = ({ const Value t80628[] = {({ const Value t80629[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_40635}; call(G.mixc14_4984, undefined, t80629, uint32_t(3)); }), ({ const Value t80630 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t80631[] = {Value(function(w5398, "", 1, {d_40635}, 2))}; invoke(t80630, NM(16), SITE(51292), t80631, uint32_t(1)); }); }), Value((truthy(wet7_40636) ? 0.7 : 0.0))}; call(G.mixc14_4984, undefined, t80628, uint32_t(3)); }); Value z_40640 = get(s2_40633, NM(1346), SITE(51293));
(void)({ const Value t80632 = p_40630; ({ const Value t80633[] = {Value(0.0), Value(0.0), Value(w_40631), Value(h4_40632), Value(function(w5399, "", 1, {Value(w_40631), Value(h4_40632), lo_40639, up6_40638, wet7_40636, z_40640, t_40634, s2_40633, d_40635}, 2))}; invoke(t80632, NM(290), SITE(51294), t80633, uint32_t(5)); }); });
for (Walk t80634(listed({Value(1.0), Value(2.0)})); t80634.next();) { Value a2_40668 = t80634.now();
(void)({ const Value t80635 = p_40630; ({ const Value t80636[] = {Value((((w_40631 * num(a2_40668)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_40632), TX(4030), Value(0.0)}; invoke(t80635, NM(126), SITE(51295), t80636, uint32_t(6)); }); });
}
for (Walk t80637(listed({Value(1.0), Value(2.0), Value(3.0)})); t80637.next();) { Value b_40669 = t80637.now();
(void)({ const Value t80638 = p_40630; ({ const Value t80639[] = {Value(0.0), Value(({ double t80640 = ((h4_40632 * num(b_40669)) / 4.0); (t80640 - (equal(b_40669, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_40631), Value((equal(b_40669, Value(2.0)) ? 0.04 : 0.022)), TX(4030), Value(0.0)}; invoke(t80638, NM(126), SITE(51296), t80639, uint32_t(6)); }); });
}
(void)({ const Value t80641 = p_40630; ({ const Value t80642[] = {listed({listed({Value(0.05), Value((h4_40632 * 0.95))}), listed({Value(0.16), Value((h4_40632 * 0.6))})}), TX(4057), Value(0.04)}; invoke(t80641, NM(183), SITE(51297), t80642, uint32_t(3)); }); });
return undefined;
}
// function 158396
Value w5423(const Call& c) { (void)c;   const Value X_40709 = c.fn->held_()[0]; const Value y_40717 = c.fn->held_()[1]; const Value G16_40707 = c.fn->held_()[2]; const double down5_40716 = num(c.fn->held_()[3]); const Value show4_40718 = c.fn->held_()[4]; const Value hx7_40722 = c.fn->held_()[5]; const double dir_40713 = num(c.fn->held_()[6]); const Value hy2_40723 = c.fn->held_()[7]; const bool clu_40714 = truthy(c.fn->held_()[8]); const bool fresh4_40720 = truthy(c.fn->held_()[9]); const double nose_40719 = num(c.fn->held_()[10]); const Value t_40715 = c.fn->held_()[11];  Value p_40724 = c[0]; 
(void)({ const Value t80810 = p_40724; ({ const Value t80811[] = {X_40709, Value(0.0), Value(function(w5424, "", 1, {y_40717}, 2))}; invoke(t80810, NM(431), SITE(51399), t80811, uint32_t(3)); }); });
(void)({ const Value t80812 = p_40724; ({ const Value t80813[] = {X_40709, y_40717, Value(function(w5425, "", 1, {G16_40707, Value(down5_40716)}, 2)), Value(0.0), get(G16_40707, NM(2179), SITE(51400)), Value(1.0)}; invoke(t80812, NM(431), SITE(51401), t80813, uint32_t(6)); }); });
if (truthy(show4_40718)) {
(void)({ const Value t80814 = p_40724; ({ const Value t80815[] = {add(hx7_40722, Value((dir_40713 * 0.04))), add(hy2_40723, Value(0.02)), Value(function(w5426, "", 1, {Value(clu_40714), Value(fresh4_40720)}, 2)), Value((clu_40714 ? 0.0 : (0.25 * dir_40713))), Value((clu_40714 ? 1.15 : 0.9))}; invoke(t80814, NM(431), SITE(51402), t80815, uint32_t(5)); }); });
}
if (truthy(({ const Value t80817 = ({ const Value t80816 = show4_40718; !truthy(t80816) ? t80816 : Value((nose_40719 > 0.5)); }); !truthy(t80817) ? t80817 : Value(!clu_40714); }))) {
{ double n3_40728 = 0.0;
for (; (n3_40728 < 3.0); (n3_40728 = (n3_40728 + 1.0))) {
(void)({ const Value t80819 = p_40724; ({ const Value t80820[] = {listed({listed({add(hx7_40722, Value((dir_40713 * (0.02 + (n3_40728 * 0.03))))), add(hy2_40723, Value(0.06))}), listed({add(hx7_40722, Value((dir_40713 * (0.03 + (n3_40728 * 0.03))))), ({ Value t80822 = add(hy2_40723, Value(0.1)); add(t80822, Value((0.02 * std::sin(({ double t80821 = (num(t_40715) * 6.0); (t80821 + n3_40728); }))))); })})}), TX(4083), Value(0.006)}; invoke(t80819, NM(183), SITE(51403), t80820, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 158725
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_40811 = c.fn->held_()[0];  Value p2_40824 = c[0]; 
(void)({ const Value t81042 = p2_40824; ({ const Value t81043[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t81042, NM(314), SITE(51542), t81043, uint32_t(5)); }); });
(void)({ const Value t81044 = p2_40824; ({ const Value t81045[] = {Value(0.0), Value(0.0), Value(0.14), TX(4100), Value(0.0)}; invoke(t81044, NM(112), SITE(51543), t81045, uint32_t(5)); }); });
(void)({ const Value t81046 = p2_40824; ({ const Value t81047[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t81048[] = {up6_40811}; call(G.css11_5019, undefined, t81048, uint32_t(1)); }), Value(0.0)}; invoke(t81046, NM(112), SITE(51544), t81047, uint32_t(5)); }); });
return undefined;
}
// view 160705
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41191 = c.fn->held_()[0];  Value t_41195 = c[0]; 
return (less(t_41195, Value(7.6), 0) ? listed({X_41191, Value(0.95), ({ const Value t82346[] = {Value(1.55), Value(1.85), ({ const Value t82347[] = {t_41195, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82347, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82346, uint32_t(3)); })}) : (less(t_41195, Value(12.9), 0) ? listed({({ const Value t82348[] = {add(X_41191, Value(0.02)), Value((num(X_41191) - 0.28)), ({ const Value t82349[] = {t_41195, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82349, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82348, uint32_t(3)); }), ({ const Value t82350[] = {Value(0.66), Value(0.36), ({ const Value t82351[] = {t_41195, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82351, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82350, uint32_t(3)); }), ({ const Value t82352[] = {Value(6.0), Value(8.0), ({ const Value t82353[] = {t_41195, Value(10.0), Value(11.2)}; call(G.S19_5083, undefined, t82353, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82352, uint32_t(3)); })}) : listed({Value((num(X_41191) - 0.1)), Value(0.95), Value(1.7)})));
}
// seizes 160906
Value f5611(Value c2_41294, Value d_41295) { 
const Value t82671 = c2_41294; needObject(t82671); Value P14_41296 = get(t82671, NM(633), SITE(52373)); Value G16_41297 = get(t82671, NM(425), SITE(52374)); Value X_41298 = add(get(G16_41297, NM(532), SITE(52375)), Value(0.42)); double dead2_41299 = 5.4; double x02_41300 = (num(get(G16_41297, NM(1915), SITE(52376))) - 0.52); double len2_41301 = 14.0; double mid5_41302 = (num(add(add(get(G16_41297, NM(534), SITE(52377)), X_41298), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41301), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_41299), Value(function(w5612, "view", 1, {Value(x02_41300), Value(mid5_41302)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(11.2), TX(2795), TX(4398)})}), listed({listed({Value(dead2_41299), TX(1406), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41301)})}), Value(function(w5613, "at", 1, {Value(dead2_41299), X_41298, G16_41297, d_41295, Value(x02_41300)}, 0))});
}
Value w5611(const Call& c) { (void)c;  return Value(f5611(c[0], c[1])); }
// at 161027
Value w5654(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41435 = num(c.fn->held_()[0]); const double t1_41436 = num(c.fn->held_()[1]); const Value X_41434 = c.fn->held_()[2]; const Value d_41431 = c.fn->held_()[3]; const Value G16_41433 = c.fn->held_()[4]; const double x02_41438 = num(c.fn->held_()[5]);  Value t_41441 = c[0]; 
bool run9_41442 = less(t_41441, Value(0.6), 1); Value u_41443 = ({ const Value t82839[] = {Value(((num(t_41441) - t0_41435) / (t1_41436 - t0_41435)))}; call(G.clamp38_5079, undefined, t82839, uint32_t(1)); }); double f3_41444 = (num(u_41443) * num(u_41443)); double sag_41445 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t82840[] = {Value((((num(t_41441) - t0_41435) + 0.5) / 0.4))}; call(G.clamp38_5079, undefined, t82840, uint32_t(1)); }))), 3.0)))); double up6_41446 = ({ Value t82845 = ({ const Value t82841[] = {Value(sag_41445), Value(G.UP_5107), ({ const Value t82842[] = {t_41441, Value(t0_41435), Value((t0_41435 + 0.5))}; call(G.S19_5083, undefined, t82842, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82841, uint32_t(3)); }); (num(t82845) - ({ double t82844 = ({ double t82843 = (0.012 * std::sin(((num(t_41441) - t0_41435) * 9.0))); (t82843 * std::exp(((-Jmax(0.0, (num(t_41441) - t0_41435))) * 1.8))); }); (t82844 * (less(t_41441, Value(t0_41435), 1) ? 1.0 : 0.0)); })); }); double j_41447 = (run9_41442 ? (0.013 * std::sin((num(t_41441) * 31.0))) : 0.0); Value y_41448 = ({ Value t82846 = listed({listed({Value(0.0), X_41434, TX(762)}), listed({Value((t0_41435 + 0.2)), X_41434, TX(926)}), listed({Value(9.0), X_41434, TX(61)}), listed({Value(10.4), X_41434, TX(988)})}); f5320(t_41441, TX(2880), t82846, made(SHAPE(183), {Value((-1.0))})); }); Value z_41449 = ({ Value t82847 = listed({listed({Value(0.0), add(X_41434, Value(0.85)), TX(941)}), listed({Value((t0_41435 + 0.4)), add(X_41434, Value(0.85)), TX(682)}), listed({Value(9.0), add(X_41434, Value(0.85)), TX(762)})}); f5320(t_41441, TX(2776), t82847, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(911), {made(SHAPE(912), {Value(run9_41442), Value(up6_41446), Value((less(t_41441, Value(t0_41435), 0) ? j_41447 : 0.0))}), listed({z_41449, y_41448}), (less(t_41441, Value(t0_41435), 0) ? listed({({ const Value t82848[] = {d_41431, G16_41433, Value(sag_41445), Value(0.0), Value(j_41447), made(SHAPE(913), {Value(run9_41442), t_41441, Value(less(t_41441, Value((t0_41435 - 0.5)), 1))})}; call(G.ghost_5108, undefined, t82848, uint32_t(6)); })}) : listed({({ const Value t82849[] = {d_41431, G16_41433, Value(up6_41446), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5108, undefined, t82849, uint32_t(6)); })})), (less(t_41441, Value(t0_41435), 0) ? Value(array()) : listed({Value(function(w5655, "", 1, {u_41443, G16_41433, Value(x02_41438), Value(f3_41444), Value(run9_41442), t_41441, Value(j_41447)}, 2))})), made(SHAPE(914), {Value(Jmin(num(t_41441), 5.0)), ({ const Value t82850[] = {t_41441, Value(6.0), Value(8.0)}; call(G.S19_5083, undefined, t82850, uint32_t(3)); })}), Value(function(w5657, "fx", 2, {Value(run9_41442), G16_41433, d_41431, t_41441, Value(t1_41436), Value(x02_41438)}, 2))});
}
// view 161227
Value w5721(const Call& c) { Globals& G = *now_; (void)c;   const double c1_41636 = num(c.fn->held_()[0]); const double c22_41637 = num(c.fn->held_()[1]); const Value v_41632 = c.fn->held_()[2]; const Value m3_41634 = c.fn->held_()[3]; const Value G16_41631 = c.fn->held_()[4]; const Value P14_41630 = c.fn->held_()[5];  Value t_41641 = c[0]; 
return (truthy(({ const Value t83211[] = {t_41641, Value(c1_41636), Value(c22_41637)}; call(G.on6_5084, undefined, t83211, uint32_t(3)); })) ? (truthy(v_41632) ? listed({add(element(m3_41634, 0.0), Value(0.05)), element(m3_41634, 1.0), Value(5.2)}) : listed({add(get(G16_41631, NM(128), SITE(52761)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_41630, NM(128), SITE(52762)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// at 161698
Value w5821(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42043 = c.fn->held_()[0]; const double sx_42044 = num(c.fn->held_()[1]); const Value y_42045 = c.fn->held_()[2]; const Value c2_42041 = c.fn->held_()[3];  Value t_42046 = c[0]; 
Value u_42047 = ({ const Value t83949[] = {t_42046, Value(0.7), Value(1.4)}; call(G.S21_5141, undefined, t83949, uint32_t(3)); }); Value hx7_42048 = ({ const Value t83950[] = {add(x02_42043, Value(0.42)), Value((sx_42044 + 0.04)), u_42047}; call(G.mix27_5137, undefined, t83950, uint32_t(3)); }); Value hy2_42049 = ({ const Value t83951[] = {Value(1.12), add(y_42045, Value(0.09)), u_42047}; call(G.mix27_5137, undefined, t83951, uint32_t(3)); }); Value m3_42050 = ({ Value t83952 = get(c2_42041, NM(909), SITE(53203)); Value t83953 = listed({listed({Value(0.0), x02_42043, TX(4082)}), listed({Value(1.55), x02_42043, TX(180), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), x02_42043, TX(4082)})}); f5320(t_42046, t83952, t83953, made(SHAPE(183), {Value(1.0)})); });
(void)({ const Value t83954 = made(SHAPE(979), {Value((less(t_42046, Value(1.55), 0) ? (0.5 * num(u_42047)) : (less(t_42046, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_42050, NM(633), t83954, SITE(53204)); t83954; });
if (less(t_42046, Value(1.55), 0)) {
(void)f5321(m3_42050, hx7_42048, hy2_42049, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42046, Value(3.2), 0)) {
(void)f5321(m3_42050, Value(sx_42044), ({ Value t83956 = add(y_42045, Value(0.14)); add(t83956, Value((0.03 * num(({ const Value t83955[] = {t_42046, Value(1.62)}; call(G.swing2_4918, undefined, t83955, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5321(m3_42050, add(x02_42043, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(969), {made(SHAPE(980), {Value(({ Value t83959 = ({ const Value t83957[] = {t_42046, Value(0.06), Value(0.42)}; call(G.S21_5141, undefined, t83957, uint32_t(3)); }); (num(t83959) * (1.0 - num(({ const Value t83958[] = {t_42046, Value(3.45), Value(3.85)}; call(G.S21_5141, undefined, t83958, uint32_t(3)); })))); }))}), listed({m3_42050}), (less(t_42046, Value(3.6), 0) ? listed({Value(function(w5822, "", 1, {hx7_42048, hy2_42049, t_42046}, 2))}) : Value(array()))});
}
// at 161828
Value w5848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42146 = c.fn->held_()[0]; const Value d_42150 = c.fn->held_()[1]; const Value G16_42149 = c.fn->held_()[2]; const Value far7_42158 = c.fn->held_()[3]; const double y02_42154 = num(c.fn->held_()[4]); const double y12_42155 = num(c.fn->held_()[5]); const double s2_42156 = num(c.fn->held_()[6]); const double away3_42159 = num(c.fn->held_()[7]); const Value mx_42157 = c.fn->held_()[8]; const double F6_42152 = num(c.fn->held_()[9]); const Value X_42153 = c.fn->held_()[10]; const double up6_42151 = num(c.fn->held_()[11]); const Value i1_42147 = c.fn->held_()[12]; const Value i2_42148 = c.fn->held_()[13];  Value t_42161 = c[0]; 
bool old3_42162 = less(t_42161, Value(3.75), 0); Value o_42163 = ({ const Value t84127[] = {t_42161, c2_42146, d_42150, Value(({ Value t84128 = (less(d_42150, Value(0.0), 1) ? get(G16_42149, NM(534), SITE(53317)) : get(G16_42149, NM(532), SITE(53318))); (num(t84128) - (num(d_42150) * 0.5)); }))}; call(G.onlooker_5155, undefined, t84127, uint32_t(4)); }); bool run9_42164 = less(t_42161, Value(10.6), 1); Value turn5_42165 = ({ const Value t84129[] = {t_42161, Value(9.7), Value(10.6)}; call(G.on8_5142, undefined, t84129, uint32_t(3)); });
if (less(t_42161, Value(8.7), 3)) {
return made(SHAPE(989), {made(SHAPE(990), {Value((truthy(turn5_42165) ? (std::sin((num(t_42161) * 24.0)) * 0.018) : (run9_42164 ? ({ double t84130 = (std::sin((num(t_42161) * 61.0)) * 0.012); (t84130 * (1.0 + (2.0 * std::exp(((-(num(t_42161) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_42164)}), listed({({ const Value t84131[] = {t_42161, c2_42146, far7_42158, d_42150}; call(G.standBack_5154, undefined, t84131, uint32_t(4)); }), o_42163}), (run9_42164 ? made(SHAPE(771), {Value((num(t_42161) - 10.6))}) : null)});
}
Value y_42166 = (old3_42162 ? ({ const Value t84132[] = {Value(y02_42154), Value(y12_42155), ({ const Value t84133[] = {t_42161, Value(0.9), Value(2.1)}; call(G.S21_5141, undefined, t84133, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84132, uint32_t(3)); }) : ({ const Value t84134[] = {Value(y12_42155), Value(y02_42154), Value((num(({ Value t84139 = ({ Value t84137 = ({ const Value t84135[] = {t_42161, Value(5.14), Value(5.5)}; call(G.S21_5141, undefined, t84135, uint32_t(3)); }); add(t84137, ({ const Value t84136[] = {t_42161, Value(5.6), Value(5.96)}; call(G.S21_5141, undefined, t84136, uint32_t(3)); })); }); add(t84139, ({ const Value t84138[] = {t_42161, Value(6.06), Value(6.42)}; call(G.S21_5141, undefined, t84138, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5137, undefined, t84134, uint32_t(3)); })); double u_42167 = ((s2_42156 * away3_42159) * num((old3_42162 ? ({ const Value t84140[] = {t_42161, Value(2.3), Value(3.6)}; call(G.S21_5141, undefined, t84140, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84141[] = {t_42161, Value(3.8), Value(5.0)}; call(G.S21_5141, undefined, t84141, uint32_t(3)); }))))))); double jack2_42168 = ((old3_42162 || less(t_42161, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t84142[] = {t_42161, Value(7.9), Value(8.5)}; call(G.S21_5141, undefined, t84142, uint32_t(3)); })) * s2_42156) * 0.5)); bool bolts2_42169 = (old3_42162 ? less(t_42161, Value(0.85), 0) : less(t_42161, Value(6.7), 1)); Value m3_42170 = made(SHAPE(991), {get(c2_42146, NM(909), SITE(53319)), add(add(mx_42157, Value(u_42167)), Value(jack2_42168)), Value((-s2_42156)), t_42161, Value(F6_42152), (bolts2_42169 ? TX(1418) : TX(4082)), (bolts2_42169 ? TX(3932) : ({ 0.0; undefined; }))});
if (bolts2_42169) {
(void)({ Value t84144 = add(X_42153, Value((s2_42156 * 0.24))); f5321(m3_42170, t84144, Value((Jmin((y02_42154 + 0.06), (F6_42152 + 1.9)) + (0.035 * num(({ const Value t84143[] = {t_42161, Value((old3_42162 ? 0.02 : 6.72))}; call(G.swing2_4918, undefined, t84143, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t84145 = add(add(X_42153, Value(u_42167)), Value((s2_42156 * 0.42))); Value t84146 = add(y_42166, Value(0.14)); f5321(m3_42170, t84145, t84146, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t84149 = ({ const Value t84147[] = {t_42161, Value(2.3), Value(3.6)}; call(G.on8_5142, undefined, t84147, uint32_t(3)); }); truthy(t84149) ? t84149 : ({ const Value t84148[] = {t_42161, Value(3.8), Value(5.0)}; call(G.on8_5142, undefined, t84148, uint32_t(3)); }); }))) {
(void)({ const double t84150 = ((-u_42167) * 4.2); set(m3_42170, NM(111), Value(t84150), SITE(53320)); t84150; });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42151)}), Value(up6_42151), Value(!truthy(up6_42151)), listed({m3_42170, o_42163}), listed({Value(function(w5849, "", 1, {X_42153, Value(u_42167), Value(jack2_42168), Value(F6_42152), Value(y02_42154), Value(y12_42155), t_42161, y_42166, Value(old3_42162), i1_42147, i2_42148, c2_42146, G16_42149}, 2))})});
}
// function 162870
Value w5876(const Call& c) { (void)c;   const Value st4_42287 = c.fn->held_()[0]; const Value q2_42289 = c.fn->held_()[1]; const Value id_42288 = c.fn->held_()[2];   
return ({ const bool t84363 = equal(get(st4_42287, NM(2038), SITE(53447)), q2_42289); !t84363 ? Value(t84363) : f5875(0.0, id_42288, st4_42287, q2_42289); });
}
// function 164393
Value w5913(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42471 = c.fn->held_()[0];  Value p_42479 = c[0]; 
return ({ const Value t84734[] = {p_42479, Value((num(get(y_42471, NM(7), SITE(53767))) - 0.36)), Value(1.72), TX(4574)}; call(G.over20_5245, undefined, t84734, uint32_t(4)); });
}
// function 164413
Value w5923(const Call& c) { (void)c;     Value q2_42498 = c[0]; 
return get(q2_42498, NM(122), SITE(53816));
}
// function 164447
Value w5925(const Call& c) { (void)c;   const Value said_42502 = c.fn->held_()[0]; const Value d_42500 = c.fn->held_()[1];  const Value t84804 = listOf(c[0]); Value t_42503 = element(t84804, 0.0); Value w_42504 = element(t84804, 1.0); Value when_42505 = element(t84804, 2.0); 
return listed({t_42503, w_42504, ({ Value t84805 = get(d_42500, NM(1342), SITE(53828)); f5860(said_42502, w_42504, when_42505, t84805, Value(function(w5926, "", 0, {}, 2))); })});
}
// street8 164449
Value f5928(Value c2_42507, Value d_42508) { Globals& G = *now_; 
const Value t84810 = c2_42507; needObject(t84810); Value P14_42509 = get(t84810, NM(633), SITE(53831)); Value G16_42510 = get(t84810, NM(425), SITE(53832)); Value e_42511 = ({ const Value t84815 = ({ Value t84812; t84812 = ({ const Value t84814 = get(({ Value t84813 = G.ART_1313; element(t84813, get(G16_42510, NM(110), SITE(53833))); }), NM(1049), SITE(53834)); if (t84814.none()) goto L84811; element(t84814, 0.0); }); L84811: t84812; }); truthy(t84815) ? t84815 : made(SHAPE(79), {get(G16_42510, NM(534), SITE(53835)), Value(0.3)}); }); Value a2_42512 = ({ const Value t84816[] = {P14_42509, Value(1.9)}; call(G.spot5_5259, undefined, t84816, uint32_t(2)); }); Value b_42513 = ({ const Value t84818 = get(d_42508, NM(552), SITE(53836)); truthy(t84818) ? t84818 : ({ const Value t84817[] = {get(d_42508, NM(419), SITE(53837))}; call(G.HOST_5214, undefined, t84817, uint32_t(1)); }); }); double cut3_42514 = 1.9; double len2_42515 = 6.4;
return made(SHAPE(894), {Value(len2_42515), listed({Value(cut3_42514)}), listed({Value(0.62)}), Value((len2_42515 - 0.1)), Value(function(w5929, "view", 1, {Value(cut3_42514), e_42511, G16_42510, a2_42512}, 2)), listed({listed({Value((cut3_42514 + 0.9)), TX(4339), TX(4411)})}), listed({listed({Value((cut3_42514 + 0.3)), TX(4379), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(965), Value(0.0), Value(0.1)})}), Value(function(w5930, "at", 1, {a2_42512, b_42513, Value(cut3_42514), e_42511}, 0))});
}
// home 164468
Value f5932(Value c2_42524, Value d_42525) { Globals& G = *now_; 
const Value t84832 = c2_42524; needObject(t84832); Value P14_42526 = get(t84832, NM(633), SITE(53848)); Value G16_42527 = get(t84832, NM(425), SITE(53849)); bool first3_42528 = equal(get(d_42525, NM(56), SITE(53850)), TX(4592)); Value a2_42529 = ({ const Value t84833[] = {P14_42526, Value(1.7)}; call(G.spot5_5259, undefined, t84833, uint32_t(2)); }); double stop2_42530 = 3.2; double len2_42531 = 6.6; Value small11_42533 = ({ const Value t84834 = get(G16_42527, NM(1133), SITE(53851)); truthy(t84834) ? t84834 : Value(equal(get(G16_42527, NM(56), SITE(53852)), TX(1226))); }); Value who4_42534 = (first3_42528 ? listed({listed({TX(2884), Value(0.0)})}) : G.crew2_5258);
return made(SHAPE(916), {Value(len2_42531), listed({Value(0.62)}), Value(4.1), Value(function(w5934, "view", 1, {G16_42527, a2_42529}, 2)), Value(array()), (first3_42528 ? listed({listed({Value(1.0), TX(965), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4593), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4593), Value((-1.0)), Value(0.3)})})), Value(function(w5935, "at", 1, {G16_42527, small11_42533, who4_42534, a2_42529, d_42525, Value(first3_42528), Value(stop2_42530)}, 0))});
}
Value w5932(const Call& c) { (void)c;  return Value(f5932(c[0], c[1])); }
// function 164508
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42603 = c.fn->held_()[0]; const double B12_42600 = num(c.fn->held_()[1]); const Value a2_42597 = c.fn->held_()[2];  Value p_42607 = c[0]; 
double u_42608 = ((num(t_42603) - B12_42600) - 0.5);
if (truthy(({ const Value t84908[] = {Value(u_42608), Value(0.0), Value(1.2)}; call(G.on11_5254, undefined, t84908, uint32_t(3)); }))) {
{ double n3_42609 = 0.0;
for (; (n3_42609 < 6.0); (n3_42609 = (n3_42609 + 1.0))) {
(void)({ const Value t84910 = p_42607; ({ const Value t84911[] = {({ Value t84912 = add(a2_42597, Value(0.6)); add(t84912, Value((((n3_42609 - 2.5) * 0.05) * (1.0 + (u_42608 * 2.0))))); }), Value(((1.2 + (u_42608 * 0.12)) + (0.02 * Jmod(n3_42609, 3.0)))), Value((0.02 + (0.03 * u_42608))), glue({TX(4604), Value((0.35 * (1.0 - (u_42608 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t84910, NM(112), SITE(53892), t84911, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 170302
Value w6005(const Call& c) { Globals& G = *now_; (void)c;   const double go4_42843 = num(c.fn->held_()[0]);  Value p_42847 = c[0]; Value t_42848 = c[1]; Value q2_42849 = c[2]; 
if ((go4_42843 > 1.0)) {
{
Value away3_42853 = ({ const Value t85469 = q2_42849; ({ const Value t85470[] = {TX(2525)}; invoke(t85469, NM(2302), SITE(54335), t85470, uint32_t(1)); }); }); double x_42854 = (4.6 + (less(away3_42853, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t85471[] = {away3_42853, Value(0.0), Value(7.0)}; call(G.st3_5365, undefined, t85471, uint32_t(3)); })))));
if (less(away3_42853, Value(0.0), 0)) {
(void)({ const Value t85472[] = {p_42847, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42854), Value(1.0), listed({listed({Value(1.17), TX(2453), made(SHAPE(1044), {t_42848, TX(2201)})})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t85472, uint32_t(6)); });
} else {
{
(void)({ const Value t85473[] = {p_42847, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42854), Value(1.0), made(SHAPE(1045), {Value((x_42854 * 3.0)), Value(1.0)})}; call(G.auto_5422, undefined, t85473, uint32_t(5)); });
(void)({ const Value t85474 = q2_42849; ({ const Value t85475[] = {p_42847, t_42848, TX(2453), Value(3.35), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t85474, NM(1976), SITE(54336), t85475, uint32_t(5)); }); });
}
}
(void)({ const Value t85476[] = {p_42847, Value(x_42854), t_42848}; call(G.chalk_5499, undefined, t85476, uint32_t(3)); });
(void)({ const Value t85477 = q2_42849; ({ const Value t85478[] = {p_42847, t_42848, TX(3166), Value(1.0), made(SHAPE(1038), {TX(925), Value(1.0)})}; invoke(t85477, NM(1976), SITE(54337), t85478, uint32_t(5)); }); });
(void)({ const Value t85479 = q2_42849; ({ const Value t85480[] = {p_42847, t_42848, TX(2776), Value(2.0), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t85479, NM(1976), SITE(54338), t85480, uint32_t(5)); }); });
if (equal(get(q2_42849, NM(919), SITE(54339)), TX(4737))) {
(void)({ const Value t85481[] = {p_42847, t_42848, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5425, undefined, t85481, uint32_t(11)); });
}
return undefined;
}
}
double u_42850 = (truthy(go4_42843) ? Jmin(1.0, (Jmax(0.0, (num(t_42848) - 1.0)) / 2.6)) : 0.0); double a2_42851 = (3.6 + ((9.0 * u_42850) * u_42850)); double z_42852 = (truthy(({ const double t85482 = go4_42843; !truthy(t85482) ? Value(t85482) : Value(less(t_42848, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t85483 = z_42852; !truthy(t85483) ? Value(t85483) : Value((u_42850 < 1.0)); }))) {
(void)({ const Value t85484[] = {p_42847, t_42848, Value((Jmin(a2_42851, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_42850))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5425, undefined, t85484, uint32_t(11)); });
}
if ((a2_42851 < 11.0)) {
{
(void)({ const Value t85485[] = {p_42847, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_42851), Value(1.0), (truthy(({ const double t85488 = go4_42843; truthy(t85488) ? Value(t85488) : ({ const Value t85486 = get(q2_42849, NM(120), SITE(54340)); ({ const Value t85487[] = {TX(3110)}; invoke(t85486, NM(57), SITE(54341), t85487, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2453), made(SHAPE(1046), {t_42848, TX(2201), Value(1.0)})})}) : Value(array())), made(SHAPE(1047), {Value((a2_42851 * 3.0)), Value(1.0), Value((truthy(go4_42843) ? (0.03 * num(({ const Value t85489[] = {t_42848, Value(0.9), Value(1.2)}; call(G.st3_5365, undefined, t85489, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5491, undefined, t85485, uint32_t(6)); });
if ((!truthy(go4_42843) || less(t_42848, Value(1.0), 0))) {
(void)({ const Value t85490[] = {p_42847, Value(a2_42851), t_42848}; call(G.chalk_5499, undefined, t85490, uint32_t(3)); });
}
if (truthy(({ const Value t85491 = get(q2_42849, NM(120), SITE(54342)); ({ const Value t85492[] = {TX(3110)}; invoke(t85491, NM(57), SITE(54343), t85492, uint32_t(1)); }); }))) {
{
(void)({ const Value t85493[] = {p_42847, t_42848, Value((a2_42851 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5425, undefined, t85493, uint32_t(11)); });
(void)({ const Value t85494 = p_42847; ({ const Value t85495[] = {Value((a2_42851 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t85494, NM(314), SITE(54344), t85495, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t85496 = go4_42843; !truthy(t85496) ? Value(t85496) : Value((u_42850 >= 1.0)); }))) {
(void)({ const Value t85497 = p_42847; ({ const Value t85498[] = {Value(7.1), Value(0.72), Value(0.02), TX(4738), Value(0.0)}; invoke(t85497, NM(112), SITE(54345), t85498, uint32_t(5)); }); });
}
(void)({ const Value t85499 = q2_42849; ({ const Value t85500[] = {p_42847, t_42848, TX(2776), Value(1.35), made(SHAPE(1038), {(truthy(go4_42843) ? TX(941) : TX(919)), Value(1.0)})}; invoke(t85499, NM(1976), SITE(54346), t85500, uint32_t(5)); }); });
(void)({ const Value t85501 = q2_42849; ({ const Value t85502[] = {p_42847, t_42848, TX(3166), Value((truthy(go4_42843) ? 2.1 : 0.6)), made(SHAPE(1038), {(truthy(go4_42843) ? TX(925) : TX(60)), Value(1.0)})}; invoke(t85501, NM(1976), SITE(54347), t85502, uint32_t(5)); }); });
if ((!truthy(go4_42843) && !truthy(({ const Value t85503 = get(q2_42849, NM(120), SITE(54348)); ({ const Value t85504[] = {TX(3110)}; invoke(t85503, NM(57), SITE(54349), t85504, uint32_t(1)); }); })))) {
(void)({ const Value t85505 = q2_42849; ({ const Value t85506[] = {p_42847, t_42848, TX(2453), Value(6.3), made(SHAPE(1048), {Value((-1.0)), TX(60), Value(1.0)})}; invoke(t85505, NM(1976), SITE(54350), t85506, uint32_t(5)); }); });
}
return undefined;
}
// block 649
Value w6185(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87979 = get(get(global(NM(5), SITE(57096)), NM(6), SITE(57097)), NM(18), SITE(57098)); ({ const Value t87980[] = {TX(4824)}; invoke(t87979, NM(2346), SITE(57099), t87980, uint32_t(1)); }); })) ? ({ const Value t87973[] = {Value((num(global(NM(9), SITE(57088))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t87973, uint32_t(3)); }) : Value(({ Value t87978 = (truthy(get(G.EYE_73, NM(1783), SITE(57091))) ? ({ const Value t87974[] = {Value((num(global(NM(9), SITE(57089))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t87974, uint32_t(3)); }) : ({ const Value t87975[] = {Value((num(global(NM(9), SITE(57090))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t87975, uint32_t(3)); })); (num(t87978) - (truthy(({ const Value t87976 = get(get(global(NM(5), SITE(57092)), NM(6), SITE(57093)), NM(18), SITE(57094)); ({ const Value t87977[] = {TX(4819)}; invoke(t87976, NM(2346), SITE(57095), t87977, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// constructor 891
Value w6224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43569 = c[0]; 
(void)({ const Value t88344 = ({ const Value t88343[] = {el2_43569}; construct(G.Surface_48, t88343, uint32_t(1)); }); set(self, NM(77), t88344, SITE(57424)); t88344; });
(void)({ const double t88345 = 60.0; set(self, NM(13), Value(t88345), SITE(57425)); t88345; });
(void)({ const Value t88346 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88346, SITE(57426)); t88346; });
return self;
}
// Y 976
Value w6240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_43625 = num(c.fn->held_()[0]); const Value k_43624 = c.fn->held_()[1]; const double H6_43612 = num(c.fn->held_()[2]);  Value v_43630 = c[0]; 
return Value((y02_43625 - (num(({ const Value t88515[] = {Value((num(v_43630) / num(element(get(self, NM(13), SITE(57573)), k_43624))))}; call(G.clamp_34, undefined, t88515, uint32_t(1)); })) * (H6_43612 - 20.0))));
}
// function 1013
Value w6246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_43612 = num(c.fn->held_()[0]); const Value w_43609 = c.fn->held_()[1]; const Value X_43613 = c.fn->held_()[2]; const Value t_43607 = c.fn->held_()[3]; const Value x_43608 = c.fn->held_()[4];  Value v_43651 = c[0]; Value k_43652 = c[1]; 
double y02_43653 = (H6_43612 * num(add(k_43652, Value(1.0)))); double py2_43654 = (y02_43653 - (num(({ const Value t88545[] = {Value((num(v_43651) / num(element(get(self, NM(13), SITE(57592)), k_43652))))}; call(G.clamp_34, undefined, t88545, uint32_t(1)); })) * (H6_43612 - 20.0))); double px3_43655 = Jmin(num(w_43609), num(({ const Value t88546[] = {get(t_43607, NM(0), SITE(57593))}; call(X_43613, undefined, t88546, uint32_t(1)); })));
(void)({ const Value t88547 = TX(2423); set(x_43608, NM(158), t88547, SITE(57594)); t88547; });
(void)({ const double t88548 = 1.0; set(x_43608, NM(162), Value(t88548), SITE(57595)); t88548; });
(void)({ const Value t88549 = x_43608; invoke(t88549, NM(159), SITE(57596), nullptr, uint32_t(0)); });
(void)({ const Value t88550 = x_43608; ({ const Value t88551[] = {Value(px3_43655), Value(y02_43653)}; invoke(t88550, NM(166), SITE(57597), t88551, uint32_t(2)); }); });
(void)({ const Value t88552 = x_43608; ({ const Value t88553[] = {Value(px3_43655), Value(py2_43654)}; invoke(t88552, NM(165), SITE(57598), t88553, uint32_t(2)); }); });
(void)({ const Value t88554 = x_43608; invoke(t88554, NM(163), SITE(57599), nullptr, uint32_t(0)); });
(void)({ const Value t88555 = get(G.C_30, NM(37), SITE(57600)); set(x_43608, NM(25), t88555, SITE(57601)); t88555; });
(void)({ const Value t88556 = x_43608; invoke(t88556, NM(159), SITE(57602), nullptr, uint32_t(0)); });
(void)({ const Value t88557 = x_43608; ({ const Value t88558[] = {Value(px3_43655), Value(py2_43654), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t88557, NM(175), SITE(57603), t88558, uint32_t(5)); }); });
(void)({ const Value t88559 = x_43608; invoke(t88559, NM(161), SITE(57604), nullptr, uint32_t(0)); });
return undefined;
}
// live 2117
Value w6339(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value SANS3_43698 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value U2_43695 = c.fn->held_()[7];  Value p_44287 = c[0]; Value S37_44288 = c[1]; Value D9_44289 = c[2]; Value v_44290 = c[3]; 
Value t_44291 = get(v_44290, NM(122), SITE(58526)); Value N8_44292 = TX(5514); const Value t90102 = listOf(get(self, NM(171), SITE(58527))); Value l_44293 = element(t90102, 0.0); Value m3_44294 = element(t90102, 1.0); Value q2_44295 = element(t90102, 2.0); const Value t90103 = listOf(get(self, NM(90), SITE(58528))); Value a2_44296 = element(t90103, 0.0); Value b_44297 = element(t90103, 1.0); Value r_44298 = element(t90103, 2.0);
(void)({ const Value t90109 = listed({listed({TX(5473), ({ const Value t90104 = get(v_44290, NM(101), SITE(58529)); !truthy(t90104) ? t90104 : Value(!truthy(get(t_44291, NM(2321), SITE(58530)))); })}), listed({TX(5473), ({ const Value t90107 = ({ const Value t90105 = get(v_44290, NM(101), SITE(58531)); !truthy(t90105) ? t90105 : get(t_44291, NM(2321), SITE(58532)); }); !truthy(t90107) ? t90107 : Value(less(({ const Value t90106 = get(t_44291, NM(2480), SITE(58533)); truthy(t90106) ? t90106 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90108 = get(v_44290, NM(101), SITE(58534)); !truthy(t90108) ? t90108 : Value(!!truthy(get(t_44291, NM(2521), SITE(58535)))); })}), listed({TX(5473), Value(!!truthy(get(t_44291, NM(552), SITE(58536))))})}); ({ const Value t90110[] = {Value(function(w6340, "", 2, {p_44287}, 2))}; invoke(t90109, NM(21), SITE(58537), t90110, uint32_t(1)); }); });
(void)({ const Value t90114 = listed({listed({({ const Value t90111[] = {t_44291}; call(water5_43689, undefined, t90111, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t90112[] = {t_44291, D9_44289}; call(fuel2_43690, undefined, t90112, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t90113[] = {t_44291}; call(oilP2_43687, undefined, t90113, uint32_t(1)); }), Value(72.0)})}); ({ const Value t90115[] = {Value(function(w6341, "", 1, {clk2_43684, clamp52_43686, p_44287, N8_44292, l_44293, q2_44295, m3_44294}, 2))}; invoke(t90114, NM(21), SITE(58538), t90115, uint32_t(1)); }); });
(void)({ Value t90116 = get(v_44290, NM(899), SITE(58539)); f6254(p_44287, t90116, a2_44296, add(b_44297, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT8_43702); });
(void)({ const Value t90117 = p_44287; ({ const Value t90118[] = {get(v_44290, NM(35), SITE(58540)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t90119 = v_44290; ({ const Value t90120[] = {TX(5504), TX(5515)}; invoke(t90119, NM(239), SITE(58541), t90120, uint32_t(2)); }); }), ({ Obj* t90121 = object(2); copyInto(t90121, SANS3_43698); t90121->put(NM(2462), Value(18.0)); Value{t90121}; })}; invoke(t90117, NM(2507), SITE(58542), t90118, uint32_t(6)); }); });
for (Walk t90122(listed({listed({a2_44296, b_44297, ({ const Value t90124[] = {Value(((-132.0) + (264.0 * num(f6259(v_44290, Value(400.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90124, uint32_t(1)); }), Value((num(r_44298) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t90125 = p_44287; ({ const Value t90126[] = {S37_44288, get(v_44290, NM(0), SITE(58543))}; invoke(t90125, NM(1385), SITE(58544), t90126, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t90122.next();) { const Value t90123 = listOf(t90122.now()); Value X_44305 = element(t90123, 0.0); Value y_44306 = element(t90123, 1.0); Value w_44307 = element(t90123, 2.0); Value n3_44308 = element(t90123, 3.0); Value h4_44309 = element(t90123, 4.0);
{
(void)({ const Value t90127 = p_44287; ({ const Value t90128[] = {X_44305, y_44306, w_44307, TX(5178), n3_44308, Value(3.6), N8_44292, Value(10.0)}; invoke(t90127, NM(552), SITE(58545), t90128, uint32_t(8)); }); });
(void)({ const Value t90129 = p_44287; ({ const Value t90130[] = {X_44305, y_44306, h4_44309, TX(245)}; invoke(t90129, NM(231), SITE(58546), t90130, uint32_t(4)); }); });
(void)({ const Value t90131 = p_44287; ({ const Value t90132[] = {X_44305, y_44306, h4_44309, Value(1.0), TX(4107)}; invoke(t90131, NM(47), SITE(58547), t90132, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3049
Value f6425(Value f3_44887, Value t_44888, Value c2_44889, Value p_44877, Value S37_44878) { 
{ Value r_44890 = f3_44887;
for (; ({ Value t91587 = r_44890; less(t91587, Value((num(t_44888) - 1.0)), 0); }); (void)(r_44890 = add(r_44890, Value(500.0)))) {
(void)({ const Value t91588 = p_44877; ({ const Value t91589[] = {S37_44878, add(r_44890, Value(25.0)), Value(Jmin(num(add(r_44890, Value(475.0))), num(t_44888))), Value(60.5), Value(3.6), c2_44889}; invoke(t91588, NM(901), SITE(59374), t91589, uint32_t(6)); }); });
} }
return undefined;
}
// box 4431
Value w6520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45491 = c[0]; Value t_45492 = c[1]; Value w_45493 = c[2]; Value h4_45494 = c[3]; Value r_45495 = c[4]; Value c2_45496 = c[5]; Value e_45497 = c[6]; Value ew_45498 = c[7]; 
if (truthy(({ const Value t92620 = get(self, NM(32), SITE(60051)); !truthy(t92620) ? t92620 : ({ const Value t92618 = self; ({ const Value t92619[] = {add(l_45491, Value((num(w_45493) / 2.0))), add(t_45492, Value((num(h4_45494) / 2.0)))}; invoke(t92618, NM(479), SITE(60052), t92619, uint32_t(2)); }); }); }))) {
(void)({ const Value t92621[] = {l_45491, t_45492, w_45493, h4_45494, r_45495, c2_45496, e_45497, ew_45498}; call(superGet(HOMECLASS, NM(82), false, self), self, t92621, uint32_t(8)); });
} else {
if (truthy(({ const Value t92622 = c2_45496; !truthy(t92622) ? t92622 : Value(equal(get(self, NM(700), SITE(60053)), c2_45496)); }))) {
(void)({ const Value t92623[] = {l_45491, t_45492, w_45493, h4_45494, r_45495, ({ const Value t92627 = get(self, NM(181), SITE(60054)); truthy(t92627) ? t92627 : ({ const Value t92624[] = {({ const Value t92625[] = {TX(5397), ({ const Value t92626 = get(self, NM(115), SITE(60055)); truthy(t92626) ? t92626 : TX(5782); }), Value(0.5)}; call(G.toward_112, undefined, t92625, uint32_t(3)); }), TX(1492), Value(0.25)}; call(G.toward_112, undefined, t92624, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(82), false, self), self, t92623, uint32_t(6)); });
} else {
if (truthy(({ const Value t92635 = ({ const Value t92628 = c2_45496; !truthy(t92628) ? t92628 : Value(equal(get(self, NM(2536), SITE(60056)), c2_45496)); }); truthy(t92635) ? t92635 : ({ const bool t92634 = equal(Value(kindOf(c2_45496)), TX(100)); !t92634 ? Value(t92634) : ({ const Value t92633 = ({ const Value t92629 = self; ({ const Value t92630[] = {c2_45496}; invoke(t92629, NM(1620), SITE(60057), t92630, uint32_t(1)); }); }); truthy(t92633) ? t92633 : Value((less(get(({ const Value t92631[] = {c2_45496}; call(G.hue_109, undefined, t92631, uint32_t(1)); }), NM(77), SITE(60058)), Value(0.6), 1) && less(get(({ const Value t92632[] = {c2_45496}; call(G.hue_109, undefined, t92632, uint32_t(1)); }), NM(183), SITE(60059)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t92636[] = {l_45491, t_45492, w_45493, h4_45494, r_45495, c2_45496}; call(superGet(HOMECLASS, NM(82), false, self), self, t92636, uint32_t(6)); });
} else {
{
(void)({ const Value t92637 = get(self, NM(7), SITE(60060)); invoke(t92637, NM(159), SITE(60061), nullptr, uint32_t(0)); });
(void)({ const Value t92638 = get(self, NM(7), SITE(60062)); ({ const Value t92639[] = {l_45491, t_45492, w_45493, h4_45494}; invoke(t92638, NM(214), SITE(60063), t92639, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// X 5099
Value w6578(const Call& c) { (void)c;     Value f3_45764 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_45764))));
}
// rnd5 5329
double f6600(Box* s2_45869) { 
return ((num((s2_45869->v = Value(Jmod((num(s2_45869->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// function 5666
Value w6623(const Call& c) { (void)c;   const Value v_46027 = c.fn->held_()[0];  Value f3_46028 = c[0]; 
return (truthy(({ const Value t94503 = v_46027; ({ const Value t94504[] = {f3_46028}; invoke(t94503, NM(204), SITE(61234), t94504, uint32_t(1)); }); })) ? TX(6131) : Value(0.0));
}
// send 8207
Value w6923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_47336 = c[0]; 
(void)({ const bool t97827 = false; set(self, NM(2605), Value(t97827), SITE(64207)); t97827; });
Value w_47337 = get(self, NM(80), SITE(64208));
if (truthy(({ const Value t97831 = ({ const bool t97829 = (!truthy(get(self, NM(101), SITE(64209))) || !truthy(lengthOf(get(self, NM(611), SITE(64210)), SITE(64211)))); t97829 ? Value(t97829) : ({ const Value t97828 = get(self, NM(923), SITE(64212)); !truthy(t97828) ? t97828 : Value(!truthy(last4_47336)); }); }); truthy(t97831) ? t97831 : Value(({ Value t97830 = call(G.now_198, undefined, nullptr, uint32_t(0)); less(t97830, get(self, NM(856), SITE(64213)), 0); })); }))) {
return undefined;
}
Value rows3_47338 = ({ const Value t97832 = get(self, NM(611), SITE(64214)); ({ const Value t97833[] = {Value(0.0)}; invoke(t97832, NM(318), SITE(64215), t97833, uint32_t(1)); }); }); Value text2_47339 = add(({ const Value t97836 = ({ const Value t97834 = rows3_47338; ({ const Value t97835[] = {Value(function(w6924, "", 1, {}, 2))}; invoke(t97834, NM(16), SITE(64216), t97835, uint32_t(1)); }); }); ({ const Value t97837[] = {TX(1864)}; invoke(t97836, NM(17), SITE(64217), t97837, uint32_t(1)); }); }), TX(1864));
if (equal(w_47337, TX(6426))) {
{
{ try {
(void)({ const Value t97839 = get(self, NM(1960), SITE(64218)); ({ const Value t97840[] = {made(SHAPE(1212), {G.sid_199, text2_47339})}; invoke(t97839, NM(2585), SITE(64219), t97840, uint32_t(1)); }); });
}
 catch (Thrown& t97838) { (void)t97838; 
} }
return undefined;
}
}
(void)({ const bool t97841 = true; set(self, NM(923), Value(t97841), SITE(64220)); t97841; });
(void)({ const Value t97849 = ({ const Value t97847 = ({ const Value t97845 = ({ const Value t97842[] = {({ const Value t97843 = get(global(NM(1111), SITE(64222)), NM(2580), SITE(64223)); truthy(t97843) ? t97843 : TX(1976); }), made(SHAPE(1213), {TX(6449), made(SHAPE(1214), {TX(6450), G.sid_199}), text2_47339, ({ const Value t97844 = last4_47336; !truthy(t97844) ? t97844 : Value(less(lengthOf(text2_47339, SITE(64224)), Value(60000.0), 0)); }), TX(6451)})}; call(global(NM(1208), SITE(64221)), undefined, t97842, uint32_t(2)); }); ({ const Value t97846[] = {Value(function(w6925, "", 1, {self}, 2))}; invoke(t97845, NM(1219), SITE(64225), t97846, uint32_t(1)); }); }); ({ const Value t97848[] = {Value(function(w6926, "", 1, {rows3_47338, self}, 2))}; invoke(t97847, NM(2596), SITE(64226), t97848, uint32_t(1)); }); }); ({ const Value t97850[] = {Value(function(w6927, "", 0, {self}, 2))}; invoke(t97849, NM(2634), SITE(64227), t97850, uint32_t(1)); }); });
return undefined;
}
// function 8364
Value w6947(const Call& c) { (void)c;   const Value b_47393 = c.fn->held_()[0]; const Value k_47394 = c.fn->held_()[1];  Value v_47395 = c[0]; Value i_47396 = c[1]; 
return add(v_47395, Value(((num(element(b_47393, i_47396)) - num(v_47395)) * num(k_47394))));
}
// draw 8383
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47404 = c[0]; Value b_47405 = c[1]; Value L3_47406 = c[2]; Value ground5_47407 = c[3]; Value hor_47408 = c[4]; 
if (less(get(self, NM(135), SITE(64377)), Value(0.0), 2)) {
return undefined;
}
double a2_47409 = ({ double t98018 = ({ Value t98017 = get(self, NM(135), SITE(64378)); (num(t98017) * num(get(self, NM(135), SITE(64379)))); }); (t98018 * (3.0 - (2.0 * num(get(self, NM(135), SITE(64380)))))); }); Value top2_47410 = ({ const Value t98019[] = {({ const Value t98023 = ({ Value t98021; t98021 = ({ const Value t98022 = L3_47406; if (t98022.none()) goto L98020; get(t98022, NM(13), SITE(64381)); }); L98020: t98021; }); truthy(t98023) ? t98023 : listed({Value(40.0), Value(48.0), Value(58.0)}); }), G.NIGHT_218, Value(0.35)}; call(G.mixc_216, undefined, t98019, uint32_t(3)); }); Value low9_47411 = ({ const Value t98024[] = {({ const Value t98028 = ({ Value t98026; t98026 = ({ const Value t98027 = L3_47406; if (t98027.none()) goto L98025; get(t98027, NM(274), SITE(64382)); }); L98025: t98026; }); truthy(t98028) ? t98028 : listed({Value(62.0), Value(70.0), Value(78.0)}); }), G.NIGHT_218, Value(0.35)}; call(G.mixc_216, undefined, t98024, uint32_t(3)); }); Value g_47412 = ({ const Value t98029[] = {({ const Value t98030 = ground5_47407; truthy(t98030) ? t98030 : listed({Value(50.0), Value(54.0), Value(58.0)}); }), G.NIGHT_218, Value(0.3)}; call(G.mixc_216, undefined, t98029, uint32_t(3)); }); Value y_47413 = ({ Value t98031 = get(b_47405, NM(8), SITE(64383)); add(t98031, Value((num(get(b_47405, NM(182), SITE(64384))) * num(hor_47408)))); }); Value m3_47414 = ({ Value t98032 = get(b_47405, NM(7), SITE(64385)); add(t98032, Value((num(get(b_47405, NM(4), SITE(64386))) / 2.0))); }); double H6_47415 = (num(({ Value t98033 = get(b_47405, NM(8), SITE(64387)); add(t98033, get(b_47405, NM(182), SITE(64388))); })) - num(y_47413));
(void)({ const Value t98034 = x_47404; invoke(t98034, NM(31), SITE(64389), nullptr, uint32_t(0)); });
(void)({ const Value t98035 = x_47404; invoke(t98035, NM(159), SITE(64390), nullptr, uint32_t(0)); });
(void)({ const Value t98036 = x_47404; ({ const Value t98037[] = {get(b_47405, NM(7), SITE(64391)), get(b_47405, NM(8), SITE(64392)), get(b_47405, NM(4), SITE(64393)), get(b_47405, NM(182), SITE(64394))}; invoke(t98036, NM(214), SITE(64395), t98037, uint32_t(4)); }); });
(void)({ const Value t98038 = x_47404; invoke(t98038, NM(290), SITE(64396), nullptr, uint32_t(0)); });
Value q2_47416 = ({ const Value t98039 = x_47404; ({ const Value t98040[] = {Value(0.0), get(b_47405, NM(8), SITE(64397)), Value(0.0), y_47413}; invoke(t98039, NM(265), SITE(64398), t98040, uint32_t(4)); }); });
(void)({ const Value t98041 = q2_47416; ({ const Value t98042[] = {Value(0.0), ({ const Value t98043[] = {top2_47410, Value(a2_47409)}; call(G.rgb2_217, undefined, t98043, uint32_t(2)); })}; invoke(t98041, NM(43), SITE(64399), t98042, uint32_t(2)); }); });
(void)({ const Value t98044 = q2_47416; ({ const Value t98045[] = {Value(1.0), ({ const Value t98046[] = {low9_47411, Value(a2_47409)}; call(G.rgb2_217, undefined, t98046, uint32_t(2)); })}; invoke(t98044, NM(43), SITE(64400), t98045, uint32_t(2)); }); });
(void)({ const Value t98047 = q2_47416; set(x_47404, NM(25), t98047, SITE(64401)); t98047; });
(void)({ const Value t98048 = x_47404; ({ const Value t98049[] = {get(b_47405, NM(7), SITE(64402)), get(b_47405, NM(8), SITE(64403)), get(b_47405, NM(4), SITE(64404)), Value((num(y_47413) - num(get(b_47405, NM(8), SITE(64405)))))}; invoke(t98048, NM(44), SITE(64406), t98049, uint32_t(4)); }); });
(void)(q2_47416 = ({ const Value t98050 = x_47404; ({ const Value t98051[] = {Value(0.0), y_47413, Value(0.0), ({ Value t98052 = get(b_47405, NM(8), SITE(64407)); add(t98052, get(b_47405, NM(182), SITE(64408))); })}; invoke(t98050, NM(265), SITE(64409), t98051, uint32_t(4)); }); }));
(void)({ const Value t98053 = q2_47416; ({ const Value t98054[] = {Value(0.0), ({ const Value t98055[] = {({ const Value t98056[] = {g_47412, low9_47411, Value(0.6)}; call(G.mixc_216, undefined, t98056, uint32_t(3)); }), Value(a2_47409)}; call(G.rgb2_217, undefined, t98055, uint32_t(2)); })}; invoke(t98053, NM(43), SITE(64410), t98054, uint32_t(2)); }); });
(void)({ const Value t98057 = q2_47416; ({ const Value t98058[] = {Value(0.3), ({ const Value t98059[] = {g_47412, Value(a2_47409)}; call(G.rgb2_217, undefined, t98059, uint32_t(2)); })}; invoke(t98057, NM(43), SITE(64411), t98058, uint32_t(2)); }); });
(void)({ const Value t98060 = q2_47416; ({ const Value t98061[] = {Value(1.0), ({ const Value t98062[] = {({ const Value t98063[] = {g_47412, G.NIGHT_218, Value(0.4)}; call(G.mixc_216, undefined, t98063, uint32_t(3)); }), Value(a2_47409)}; call(G.rgb2_217, undefined, t98062, uint32_t(2)); })}; invoke(t98060, NM(43), SITE(64412), t98061, uint32_t(2)); }); });
(void)({ const Value t98064 = q2_47416; set(x_47404, NM(25), t98064, SITE(64413)); t98064; });
(void)({ const Value t98065 = x_47404; ({ const Value t98066[] = {get(b_47405, NM(7), SITE(64414)), y_47413, get(b_47405, NM(4), SITE(64415)), Value(H6_47415)}; invoke(t98065, NM(44), SITE(64416), t98066, uint32_t(4)); }); });
(void)({ const Value t98069 = ({ const Value t98067[] = {({ const Value t98068[] = {g_47412, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc_216, undefined, t98068, uint32_t(3)); }), Value((0.5 * a2_47409))}; call(G.rgb2_217, undefined, t98067, uint32_t(2)); }); set(x_47404, NM(25), t98069, SITE(64417)); t98069; });
for (Walk t98070(listed({Value((-1.0)), Value(1.0)})); t98070.next();) { Value e_47417 = t98070.now();
{
(void)({ const Value t98071 = x_47404; invoke(t98071, NM(159), SITE(64418), nullptr, uint32_t(0)); });
(void)({ const Value t98072 = x_47404; ({ const Value t98073[] = {m3_47414, y_47413}; invoke(t98072, NM(166), SITE(64419), t98073, uint32_t(2)); }); });
(void)({ const Value t98074 = x_47404; ({ const Value t98075[] = {add(m3_47414, Value(((num(e_47417) * H6_47415) * 1.3))), add(y_47413, Value(H6_47415))}; invoke(t98074, NM(165), SITE(64420), t98075, uint32_t(2)); }); });
(void)({ const Value t98076 = x_47404; ({ const Value t98077[] = {add(m3_47414, Value(((num(e_47417) * H6_47415) * 1.24))), add(y_47413, Value(H6_47415))}; invoke(t98076, NM(165), SITE(64421), t98077, uint32_t(2)); }); });
(void)({ const Value t98078 = x_47404; invoke(t98078, NM(161), SITE(64422), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98079 = x_47404; invoke(t98079, NM(38), SITE(64423), nullptr, uint32_t(0)); });
return undefined;
}
// box 9962
Value w7067(const Call& c) { (void)c;     Value L3_48066 = c[0]; 
double a2_48067 = 9.0; double b_48068 = (-9.0); double d_48069 = 9.0; double e_48070 = (-9.0);
for (Walk t99182(L3_48066); t99182.next();) { Value l_48071 = t99182.now();
for (Walk t99183(l_48071); t99183.next();) { const Value t99184 = listOf(t99183.now()); Value x_48072 = element(t99184, 0.0); Value y_48073 = element(t99184, 1.0);
{
(void)(a2_48067 = Jmin(a2_48067, num(x_48072)));
(void)(b_48068 = Jmax(b_48068, num(x_48072)));
(void)(d_48069 = Jmin(d_48069, num(y_48073)));
(void)(e_48070 = Jmax(e_48070, num(y_48073)));
}
}
}
return listed({Value(a2_48067), Value(b_48068), Value(d_48069), Value(e_48070)});
}
// sill 11188
Value w7113(const Call& c) { (void)c;     Value z_48226 = c[0]; Value edge5_48227 = c[1]; 
return Value((({ double t99405 = (3.75 * num(z_48226)); (t99405 / num(add(edge5_48227, Value(0.6)))); }) - 4.6));
}
// pen 11604
Value w7143(const Call& c) { (void)c;     Value K_48360 = c[0]; Value x_48361 = c[1]; Value y_48362 = c[2]; Value m3_48363 = c[3]; Value ink_48364 = c[4]; Value t99669 = c[5]; if (t99669.undef()) t99669 = Value(1.0); Value dir_48365 = t99669; 
const Value t99670 = K_48360; needObject(t99670); Value c2_48366 = get(t99670, NM(128), SITE(65694)); Value X_48367 = Value(function(w7144, "X", 1, {x_48361, m3_48363, dir_48365}, 2)); Value Y_48368 = Value(function(w7145, "Y", 1, {y_48362, m3_48363}, 2));
return made(SHAPE(1230), {X_48367, Y_48368, Value(function(w7146, "area", 2, {c2_48366, X_48367, Y_48368, ink_48364, x_48361, m3_48363, dir_48365, y_48362}, 0)), Value(function(w7148, "lines", 3, {c2_48366, X_48367, Y_48368, x_48361, m3_48363, dir_48365, y_48362}, 0)), Value(function(w7150, "box", 6, {}, 0))});
}
// mirror2 11927
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value K_48585 = c[0]; Value a2_48586 = c[1]; Value b_48587 = c[2]; Value y_48588 = c[3]; Value h4_48589 = c[4]; 
return ({ const Value t100332[] = {K_48585, Value(Jmin(num(a2_48586), num(b_48587))), Value(Jmax(num(a2_48586), num(b_48587))), y_48588, Value(Jmax(1.0, num(h4_48589))), Value(Jmax(1.0, (num(h4_48589) / 5.0)))}; call(G.mirrorPx_402, undefined, t100332, uint32_t(6)); });
}
// matAt 12518
Value w7226(const Call& c) { (void)c;     Value K_48898 = c[0]; Value z_48899 = c[1]; 
const Value t101051 = K_48898; needObject(t101051); Value css12_48900 = get(t101051, NM(233), SITE(66537)); Value mixc16_48901 = get(t101051, NM(234), SITE(66538)); Value L3_48902 = get(t101051, NM(171), SITE(66539)); double dark5_48903 = (0.5 * (1.0 - num(get(L3_48902, NM(263), SITE(66540))))); Value mat5_48904 = Value(function(w7227, "mat5", 1, {css12_48900, mixc16_48901, K_48898, z_48899, L3_48902, Value(dark5_48903)}, 2));
(void)({ const Value t101052 = Value(function(w7228, "", 1, {K_48898, mat5_48904, css12_48900, mixc16_48901, z_48899, L3_48902, Value(dark5_48903)}, 2)); set(mat5_48904, NM(262), t101052, SITE(66541)); t101052; });
return mat5_48904;
}
// chimney 15181
Value w7400(const Call& c) { (void)c;     Value P14_50055 = c[0]; Value a2_50056 = c[1]; Value h4_50057 = c[2]; Value w_50058 = c[3]; Value t104429 = c[4]; if (t104429.undef()) t104429 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_50059 = t104429; 
(void)({ const Value t104430 = P14_50055; ({ const Value t104431[] = {Value((num(a2_50056) - (num(w_50058) / 2.0))), Value(0.0), w_50058, h4_50057, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_50058) * 0.62))}; invoke(t104430, NM(255), SITE(68986), t104431, uint32_t(6)); }); });
{ double e_50060 = 0.0;
for (; (e_50060 < 3.0); (e_50060 = (e_50060 + 1.0))) {
{
double u_50061 = (0.8 + (e_50060 * 0.072)); double q2_50062 = ((num(w_50058) * (1.0 - (0.38 * u_50061))) / 2.0);
(void)({ const Value t104433 = P14_50055; ({ const Value t104434[] = {Value((num(a2_50056) - q2_50062)), Value((num(h4_50057) * u_50061)), Value((q2_50062 * 2.0)), Value((num(h4_50057) * 0.036)), bands_50059, Value(false)}; invoke(t104433, NM(82), SITE(68987), t104434, uint32_t(6)); }); });
}
} }
(void)({ const Value t104435 = P14_50055; ({ const Value t104436[] = {a2_50056, add(h4_50057, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t104435, NM(257), SITE(68988), t104436, uint32_t(6)); }); });
return undefined;
}
// bavfarm 15659
Value w7429(const Call& c) { (void)c;     Value K_50339 = c[0]; Value i_50340 = c[1]; Value T4_50341 = c[2]; 
Value P14_50342 = f126(K_50339, T4_50341, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105234 = T4_50341; ({ const Value t105235[] = {Value(1.0)}; invoke(t105234, NM(126), SITE(69474), t105235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_50343 = ({ Value t105238 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t105238, double(i32((num(({ const Value t105236 = T4_50341; ({ const Value t105237[] = {Value(2.0)}; invoke(t105236, NM(126), SITE(69475), t105237, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_50344 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t105239 = P14_50342; ({ const Value t105240[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_50344, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t105239, NM(151), SITE(69476), t105240, uint32_t(9)); }); });
(void)({ const Value t105241 = P14_50342; ({ const Value t105242[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_50343}; invoke(t105241, NM(82), SITE(69477), t105242, uint32_t(5)); }); });
(void)({ const Value t105243 = P14_50342; ({ const Value t105244[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t105243, NM(82), SITE(69478), t105244, uint32_t(5)); }); });
(void)({ const Value t105245 = P14_50342; ({ const Value t105246[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_50344}; invoke(t105245, NM(245), SITE(69479), t105246, uint32_t(2)); }); });
(void)({ const Value t105247 = P14_50342; ({ const Value t105248[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_50343}; invoke(t105247, NM(245), SITE(69480), t105248, uint32_t(2)); }); });
(void)({ const Value t105249 = P14_50342; ({ const Value t105250[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_50340, NM(106), SITE(69481)), made(SHAPE(30), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t105249, NM(254), SITE(69482), t105250, uint32_t(10)); }); });
(void)({ const Value t105251 = P14_50342; ({ const Value t105252[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_50343}; invoke(t105251, NM(82), SITE(69483), t105252, uint32_t(5)); }); });
if ((less(get(get(K_50339, NM(171), SITE(69484)), NM(263), SITE(69485)), Value(0.1), 1) && less(get(K_50339, NM(332), SITE(69486)), Value(0.3), 0))) {
(void)({ const Value t105253 = P14_50342; ({ const Value t105254[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t105257 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t105257, double(i32((num(({ const Value t105255 = T4_50341; ({ const Value t105256[] = {Value(4.0)}; invoke(t105255, NM(126), SITE(69487), t105256, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t105253, NM(82), SITE(69488), t105254, uint32_t(6)); }); });
}
(void)({ const Value t105258 = P14_50342; ({ const Value t105259[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t105260 = P14_50342; ({ const Value t105261[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t105260, NM(249), SITE(69489), t105261, uint32_t(1)); }); })}; invoke(t105258, NM(245), SITE(69490), t105259, uint32_t(2)); }); });
(void)({ const Value t105262 = P14_50342; ({ const Value t105263[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105262, NM(82), SITE(69491), t105263, uint32_t(5)); }); });
(void)({ const Value t105264 = P14_50342; ({ const Value t105265[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105264, NM(245), SITE(69492), t105265, uint32_t(2)); }); });
(void)({ const Value t105266 = P14_50342; ({ const Value t105267[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50340, NM(106), SITE(69493))), 6.0))}; invoke(t105266, NM(261), SITE(69494), t105267, uint32_t(5)); }); });
if (less(({ const Value t105268 = T4_50341; ({ const Value t105269[] = {Value(5.0)}; invoke(t105268, NM(126), SITE(69495), t105269, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_50345 = 0.0;
for (; (e_50345 < 5.0); (e_50345 = (e_50345 + 1.0))) {
(void)({ const Value t105271 = P14_50342; ({ const Value t105272[] = {Value((43.0 + (e_50345 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t105271, NM(82), SITE(69496), t105272, uint32_t(5)); }); });
} }
}
return undefined;
}
// fountain 17215
Value w7549(const Call& c) { Globals& G = *now_; (void)c;     Value K_51191 = c[0]; Value X_51192 = c[1]; Value z_51193 = c[2]; Value h4_51194 = c[3]; 
double m3_51195 = ({ Value t107485 = get(K_51191, NM(181), SITE(70800)); (num(t107485) / num(add(z_51193, get(K_51191, NM(285), SITE(70801))))); }); Value P14_51196 = f126(K_51191, made(SHAPE(33), {({ const Value t107486 = K_51191; ({ const Value t107487[] = {X_51192, z_51193}; invoke(t107486, NM(296), SITE(70802), t107487, uint32_t(2)); }); }), add(({ const Value t107488 = K_51191; ({ const Value t107489[] = {({ const Value t107490 = get(K_51191, NM(119), SITE(70803)); ({ const Value t107491[] = {X_51192}; invoke(t107490, NM(40), SITE(70804), t107491, uint32_t(1)); }); }), z_51193}; invoke(t107488, NM(297), SITE(70805), t107489, uint32_t(2)); }); }), Value(2.0)), Value(m3_51195), ({ const Value t107492[] = {K_51191}; call(G.near_462, undefined, t107492, uint32_t(1)); }), get(K_51191, NM(239), SITE(70806)), Value(function(w7550, "r", 0, {h4_51194}, 2))}), undefined);
(void)({ const Value t107493 = P14_51196; ({ const Value t107494[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107493, NM(82), SITE(70807), t107494, uint32_t(5)); }); });
(void)({ const Value t107495 = P14_51196; ({ const Value t107496[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t107495, NM(255), SITE(70808), t107496, uint32_t(5)); }); });
(void)({ const Value t107497 = P14_51196; ({ const Value t107498[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107497, NM(82), SITE(70809), t107498, uint32_t(5)); }); });
(void)({ const Value t107499 = P14_51196; ({ const Value t107500[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_51195)))}; invoke(t107499, NM(246), SITE(70810), t107500, uint32_t(3)); }); });
(void)({ const Value t107501 = P14_51196; ({ const Value t107502[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t107501, NM(245), SITE(70811), t107502, uint32_t(2)); }); });
(void)({ const Value t107503 = P14_51196; ({ const Value t107504[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107503, NM(245), SITE(70812), t107504, uint32_t(2)); }); });
(void)({ const Value t107505 = P14_51196; ({ const Value t107506[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107505, NM(231), SITE(70813), t107506, uint32_t(4)); }); });
if (less(get(get(K_51191, NM(120), SITE(70814)), NM(104), SITE(70815)), Value(1.0), 1)) {
for (Walk t107507(listed({Value((-1.0)), Value(1.0)})); t107507.next();) { Value d_51197 = t107507.now();
{
(void)({ const Value t107508 = get(P14_51196, NM(128), SITE(70816)); invoke(t107508, NM(159), SITE(70817), nullptr, uint32_t(0)); });
(void)({ const Value t107509 = get(P14_51196, NM(128), SITE(70818)); ({ const Value t107510[] = {({ const Value t107511 = P14_51196; ({ const Value t107512[] = {Value((num(d_51197) * 0.5))}; invoke(t107511, NM(83), SITE(70819), t107512, uint32_t(1)); }); }), ({ const Value t107513 = P14_51196; ({ const Value t107514[] = {Value(3.6)}; invoke(t107513, NM(241), SITE(70820), t107514, uint32_t(1)); }); })}; invoke(t107509, NM(166), SITE(70821), t107510, uint32_t(2)); }); });
(void)({ const Value t107515 = get(P14_51196, NM(128), SITE(70822)); ({ const Value t107516[] = {({ const Value t107517 = P14_51196; ({ const Value t107518[] = {Value((num(d_51197) * 1.7))}; invoke(t107517, NM(83), SITE(70823), t107518, uint32_t(1)); }); }), ({ const Value t107519 = P14_51196; ({ const Value t107520[] = {Value(3.8)}; invoke(t107519, NM(241), SITE(70824), t107520, uint32_t(1)); }); }), ({ const Value t107521 = P14_51196; ({ const Value t107522[] = {Value((num(d_51197) * 2.1))}; invoke(t107521, NM(83), SITE(70825), t107522, uint32_t(1)); }); }), ({ const Value t107523 = P14_51196; ({ const Value t107524[] = {Value(1.1)}; invoke(t107523, NM(241), SITE(70826), t107524, uint32_t(1)); }); })}; invoke(t107515, NM(212), SITE(70827), t107516, uint32_t(4)); }); });
(void)({ Value t107530 = get(P14_51196, NM(128), SITE(70832)); ({ const Value t107529 = ({ const Value t107525 = K_51191; ({ const Value t107526[] = {({ const Value t107527 = K_51191; ({ const Value t107528[] = {get(get(K_51191, NM(171), SITE(70828)), NM(274), SITE(70829)), G.WHITE2_391, Value(0.5)}; invoke(t107527, NM(234), SITE(70830), t107528, uint32_t(3)); }); }), Value(0.7)}; invoke(t107525, NM(233), SITE(70831), t107526, uint32_t(2)); }); }); set(t107530, NM(158), t107529, SITE(70833)); t107529; }); });
(void)({ const double t107531 = 1.2; set(get(P14_51196, NM(128), SITE(70834)), NM(162), Value(t107531), SITE(70835)); t107531; });
(void)({ const Value t107532 = get(P14_51196, NM(128), SITE(70836)); invoke(t107532, NM(163), SITE(70837), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 20094
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value i_51883 = c[0]; 
double row7_51884 = Jmod(num(i_51883), 6.0); double y_51885 = (1.36 + (row7_51884 * 0.36)); double a2_51886 = ({ double t109162 = (less(i_51883, Value(6.0), 0) ? (-11.75) : (-5.05)); (t109162 + (0.3 * num(({ const Value t109161[] = {i_51883, Value(61.0)}; call(G.hash_224, undefined, t109161, uint32_t(2)); })))); }); double b_51887 = ({ double t109164 = (less(i_51883, Value(6.0), 0) ? (-5.75) : 1.05); (t109164 - (0.35 * num(({ const Value t109163[] = {i_51883, Value(62.0)}; call(G.hash_224, undefined, t109163, uint32_t(2)); })))); });
return glue({TX(1643), ({ const Value t109165 = Value(a2_51886); ({ const Value t109166[] = {Value(2.0)}; invoke(t109165, NM(174), SITE(71847), t109166, uint32_t(1)); }); }), TX(197), ({ const Value t109167 = Value((y_51885 + 0.02)); ({ const Value t109168[] = {Value(2.0)}; invoke(t109167, NM(174), SITE(71848), t109168, uint32_t(1)); }); }), TX(1525), ({ const Value t109169 = Value((a2_51886 - 0.06)); ({ const Value t109170[] = {Value(2.0)}; invoke(t109169, NM(174), SITE(71849), t109170, uint32_t(1)); }); }), TX(197), ({ const Value t109171 = Value((y_51885 + 0.18)); ({ const Value t109172[] = {Value(2.0)}; invoke(t109171, NM(174), SITE(71850), t109172, uint32_t(1)); }); }), TX(197), ({ const Value t109173 = Value(a2_51886); ({ const Value t109174[] = {Value(2.0)}; invoke(t109173, NM(174), SITE(71851), t109174, uint32_t(1)); }); }), TX(197), ({ const Value t109175 = Value((y_51885 + 0.35)); ({ const Value t109176[] = {Value(2.0)}; invoke(t109175, NM(174), SITE(71852), t109176, uint32_t(1)); }); }), TX(1894), ({ const Value t109177 = Value(b_51887); ({ const Value t109178[] = {Value(2.0)}; invoke(t109177, NM(174), SITE(71853), t109178, uint32_t(1)); }); }), TX(197), ({ const Value t109179 = Value((y_51885 + 0.32)); ({ const Value t109180[] = {Value(2.0)}; invoke(t109179, NM(174), SITE(71854), t109180, uint32_t(1)); }); }), TX(1525), ({ const Value t109181 = Value((b_51887 + 0.05)); ({ const Value t109182[] = {Value(2.0)}; invoke(t109181, NM(174), SITE(71855), t109182, uint32_t(1)); }); }), TX(197), ({ const Value t109183 = Value((y_51885 + 0.18)); ({ const Value t109184[] = {Value(2.0)}; invoke(t109183, NM(174), SITE(71856), t109184, uint32_t(1)); }); }), TX(197), ({ const Value t109185 = Value(b_51887); ({ const Value t109186[] = {Value(2.0)}; invoke(t109185, NM(174), SITE(71857), t109186, uint32_t(1)); }); }), TX(197), ({ const Value t109187 = Value((y_51885 + 0.04)); ({ const Value t109188[] = {Value(2.0)}; invoke(t109187, NM(174), SITE(71858), t109188, uint32_t(1)); }); }), TX(3696)});
}
// farm 20170
Value w7717(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_723, NM(2680), SITE(71869)), get(G.TOW_724, NM(2681), SITE(71870))});
}
// soonAt 23234
Value w7956(const Call& c) { Globals& G = *now_; (void)c;     Value y_53124 = c[0]; Value u_53125 = c[1]; Value to_53126 = c[2]; Value rate_53127 = c[3]; Value t_53128 = c[4]; 
double a2_53129 = Jmin(num(t_53128), 0.3); Value x_53130 = add(y_53124, Value((num(u_53125) * a2_53129))); double r_53131 = (num(rate_53127) * (num(t_53128) - a2_53129));
return add(x_53130, ({ const Value t112495[] = {Value((num(to_53126) - num(x_53130))), Value((-r_53131)), Value(r_53131)}; call(G.clamp4_220, undefined, t112495, uint32_t(3)); }));
}
// function 23467
Value w7983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53228 = c[0]; 
return ({ const bool t112835 = !truthy(element(e_53228, 4.0)); t112835 ? Value(t112835) : ({ const Value t112832 = e_53228; const Value t112833 = element(t112832, Value(4.0)); ({ const Value t112834[] = {get(self, NM(939), SITE(75624))}; call(t112833, t112832, t112834, uint32_t(1)); }); }); });
}
// fall 25019
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value t_53833 = c[0]; 
Value u_53834 = ({ const Value t114728[] = {t_53833, Value(0.0), Value(0.45)}; call(G.ease2_854, undefined, t114728, uint32_t(3)); });
return made(SHAPE(1403), {Value(((-1.35) * num(u_53834))), ({ const Value t114729[] = {Value(0.9), Value(0.16), Value((num(u_53834) * num(u_53834)))}; call(G.mix4_853, undefined, t114729, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t114730[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_53834}; call(G.mid2_856, undefined, t114730, uint32_t(3)); }), ({ const Value t114731[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_53834}; call(G.mid2_856, undefined, t114731, uint32_t(3)); })}), Value(1.0)});
}
// grow 27967
Value w8194(const Call& c) { (void)c;     Value l_54030 = c[0]; Value k_54031 = c[1]; Value x_54032 = c[2]; Value y_54033 = c[3]; 
return ({ const Value t115032 = l_54030; ({ const Value t115033[] = {Value(function(w8195, "", 1, {x_54032, k_54031, y_54033}, 2))}; invoke(t115032, NM(16), SITE(77774), t115033, uint32_t(1)); }); });
}
// shop 30409
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value K_54592 = c[0]; Value i_54593 = c[1]; Value B12_54594 = c[2]; Value T4_54595 = c[3]; 
(void)({ const Value t116452 = B12_54594; ({ const Value t116453[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t116454 = T4_54595; ({ const Value t116455[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t116454, NM(633), SITE(78820), t116455, uint32_t(1)); }); })}; invoke(t116452, NM(214), SITE(78821), t116453, uint32_t(5)); }); });
(void)({ const Value t116456 = B12_54594; ({ const Value t116457[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t116458 = T4_54595; ({ const Value t116459[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t116458, NM(633), SITE(78822), t116459, uint32_t(1)); }); })}; invoke(t116456, NM(214), SITE(78823), t116457, uint32_t(5)); }); });
(void)({ const Value t116460 = T4_54595; ({ const Value t116461[] = {B12_54594}; invoke(t116460, NM(419), SITE(78824), t116461, uint32_t(1)); }); });
(void)({ const Value t116462 = B12_54594; ({ const Value t116463[] = {TX(6718), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t116464 = K_54592; ({ const Value t116465[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t116464, NM(233), SITE(78825), t116465, uint32_t(2)); }); })}; invoke(t116462, NM(37), SITE(78826), t116463, uint32_t(5)); }); });
(void)({ const Value t116466[] = {B12_54594, T4_54595, listed({listed({TX(4817), Value((-8.8))}), listed({TX(641), Value(5.1)}), listed({TX(930), Value(7.95)}), listed({TX(6716), Value(8.6)}), listed({TX(6717), Value(12.9)})})}; call(G.front_1061, undefined, t116466, uint32_t(3)); });
return undefined;
}
// place 37294
Value w8604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82069)), NM(929), SITE(82070));
}
// p 37303
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55432 = c[0]; 
return Value(less(({ const Value t120527 = self; invoke(t120527, NM(126), SITE(82074), nullptr, uint32_t(0)); }), q2_55432, 0));
}
// z 37451
double f8629(Value g_55499) { 
return (30.0 - num(get(g_55499, NM(854), SITE(82264))));
}
// function 37847
Value w8698(const Call& c) { (void)c;   const Value like_55672 = c.fn->held_()[0];  Value a2_55688 = c[0]; Value b_55689 = c[1]; 
return Value(({ Value t121467 = ({ const Value t121465[] = {a2_55688}; call(like_55672, undefined, t121465, uint32_t(1)); }); (num(t121467) - num(({ const Value t121466[] = {b_55689}; call(like_55672, undefined, t121466, uint32_t(1)); }))); }));
}
// table 38238
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value K_56010 = c[0]; Value a2_56011 = c[1]; Value x_56012 = c[2]; Value y_56013 = c[3]; Value m3_56014 = c[4]; Value t_56015 = c[5]; Value line8_56016 = c[6]; 
Value P14_56017 = ({ const Value t122063[] = {K_56010, a2_56011, x_56012, y_56013, m3_56014, line8_56016}; call(G.pen2_1184, undefined, t122063, uint32_t(6)); }); Value w_56018 = ({ const Value t122064[] = {({ const Value t122065 = get(a2_56011, NM(149), SITE(83386)); truthy(t122065) ? t122065 : TX(6801); })}; call(t_56015, undefined, t122064, uint32_t(1)); });
(void)({ const Value t122066 = P14_56017; ({ const Value t122067[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_56018}; invoke(t122066, NM(82), SITE(83387), t122067, uint32_t(5)); }); });
(void)({ const Value t122068 = P14_56017; ({ const Value t122069[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_56018, Value(0.07)}; invoke(t122068, NM(48), SITE(83388), t122069, uint32_t(3)); }); });
(void)({ const Value t122070 = P14_56017; ({ const Value t122071[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_56018, Value(0.07)}; invoke(t122070, NM(48), SITE(83389), t122071, uint32_t(3)); }); });
(void)({ const Value t122072 = P14_56017; ({ const Value t122073[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_56018}; invoke(t122072, NM(82), SITE(83390), t122073, uint32_t(5)); }); });
if (truthy(get(a2_56011, NM(963), SITE(83391)))) {
for (Walk t122074(({ const Value t122076 = listed({listed({Value((-0.5)), TX(6802), Value(0.07)}), listed({Value((-0.2)), TX(80), Value(0.14)}), listed({Value(0.05), TX(430), Value(0.09)}), listed({Value(0.3), TX(6803), Value(0.06)}), listed({Value(0.55), TX(6562), Value(0.18)})}); ({ const Value t122077[] = {Value(0.0), get(a2_56011, NM(963), SITE(83392))}; invoke(t122076, NM(211), SITE(83393), t122077, uint32_t(2)); }); })); t122074.next();) { const Value t122075 = listOf(t122074.now()); Value u_56019 = element(t122075, 0.0); Value q2_56020 = element(t122075, 1.0); Value h4_56021 = element(t122075, 2.0);
(void)({ const Value t122078 = P14_56017; ({ const Value t122079[] = {u_56019, Value(0.76), Value(0.14), h4_56021, ({ const Value t122080[] = {q2_56020}; call(t_56015, undefined, t122080, uint32_t(1)); })}; invoke(t122078, NM(82), SITE(83394), t122079, uint32_t(5)); }); });
}
}
return undefined;
}
// case 38290
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value K_56098 = c[0]; Value a2_56099 = c[1]; Value x_56100 = c[2]; Value y_56101 = c[3]; Value m3_56102 = c[4]; Value t_56103 = c[5]; Value line8_56104 = c[6]; 
return ({ const Value t122157 = ({ const Value t122156[] = {K_56098, a2_56099, x_56100, y_56101, m3_56102, line8_56104}; call(G.pen2_1184, undefined, t122156, uint32_t(6)); }); ({ const Value t122158[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t122159[] = {({ const Value t122160 = get(a2_56099, NM(149), SITE(83423)); truthy(t122160) ? t122160 : TX(6807); })}; call(t_56103, undefined, t122159, uint32_t(1)); })}; invoke(t122157, NM(82), SITE(83424), t122158, uint32_t(5)); }); });
}
// closePath 44522
Value w8950(const Call& c) { (void)c;   const Value p_57041 = c.fn->held_()[0];   
(void)({ const Value t124239 = p_57041; invoke(t124239, NM(164), SITE(84822), nullptr, uint32_t(0)); });
return undefined;
}
// function 46336
Value w9124(const Call& c) { (void)c;   const Value k_57320 = c.fn->held_()[0];  Value v_57336 = c[0]; Value i_57337 = c[1]; 
return Value((num(v_57336) / num(element(get(k_57320, NM(291), SITE(85192)), i_57337))));
}
// relight 48002
static Sleeper g9277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t126490(({ Arr* t126491 = array(1); spread(t126491, ({ const Value t126492 = get(self, NM(440), SITE(85719)); invoke(t126492, NM(1296), SITE(85720), nullptr, uint32_t(0)); })); Value{t126491}; })); t126490.next();) { Value q2_58386 = t126490.now();
{
if ((((!truthy(get(q2_58386, NM(95), SITE(85721))) || !truthy(get(q2_58386, NM(675), SITE(85722)))) || ({ Value t126493 = get(q2_58386, NM(2876), SITE(85723)); !equal(t126493, get(self, NM(115), SITE(85724))); })) || !truthy(get(q2_58386, NM(271), SITE(85725))))) {
continue;
}
(void)({ const Value t126494 = made(SHAPE(1540), {q2_58386, Value(0.0)}); set(self, NM(2869), t126494, SITE(85726)); t126494; });
(void)({ const Value t126495 = self; ({ const Value t126496[] = {q2_58386}; invoke(t126495, NM(239), SITE(85727), t126496, uint32_t(1)); }); });
Value h4_58387 = get(self, NM(1713), SITE(85728)); Value now4_58388 = ({ Arr* t126497 = array(6); spread(t126497, ({ const Value t126498 = get(self, NM(2872), SITE(85729)); ({ const Value t126499[] = {Value(function(w9278, "", 2, {}, 2))}; invoke(t126498, NM(52), SITE(85730), t126499, uint32_t(1)); }); })); t126497->push(Value((90.0 * num(get(h4_58387, NM(1141), SITE(85731)))))); t126497->push(Value((90.0 * num(get(h4_58387, NM(1142), SITE(85732)))))); t126497->push(Value((90.0 * num(get(h4_58387, NM(1143), SITE(85733)))))); t126497->push(Value((200.0 * num(get(h4_58387, NM(627), SITE(85734)))))); t126497->push(Value((200.0 * num(get(h4_58387, NM(1144), SITE(85735)))))); Value{t126497}; });
if (truthy(({ const Value t126504 = ({ const Value t126501 = get(q2_58386, NM(2878), SITE(85736)); !truthy(t126501) ? t126501 : Value(({ Value t126500 = get(get(q2_58386, NM(2878), SITE(85737)), NM(302), SITE(85738)); equal(t126500, get(q2_58386, NM(95), SITE(85739))); })); }); !truthy(t126504) ? t126504 : ({ const Value t126502 = now4_58388; ({ const Value t126503[] = {Value(function(w9279, "", 2, {q2_58386}, 2))}; invoke(t126502, NM(304), SITE(85740), t126503, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t126505 = null; set(self, NM(2869), t126505, SITE(85741)); t126505; });
continue;
}
}
(void)({ const Value t126506 = now4_58388; set(q2_58386, NM(2878), t126506, SITE(85742)); t126506; });
(void)({ const Value t126507 = get(q2_58386, NM(95), SITE(85743)); set(now4_58388, NM(302), t126507, SITE(85744)); t126507; });
Value img_58389 = ({ const Value t126508 = self; ({ const Value t126509[] = {q2_58386}; invoke(t126508, NM(700), SITE(85745), t126509, uint32_t(1)); }); });
if (truthy(img_58389)) {
{
(void)({ const Value t126510[] = {get(q2_58386, NM(95), SITE(85746)), get(q2_58386, NM(96), SITE(85747)), Value(0.0), get(img_58389, NM(629), SITE(85748)), get(self, NM(2872), SITE(85749)), get(self, NM(1713), SITE(85750)), Value(0.0), Value(({ Value t126511 = get(q2_58386, NM(619), SITE(85751)); (num(t126511) * num(get(q2_58386, NM(1153), SITE(85752)))); }))}; call(G.tint3_6126, undefined, t126510, uint32_t(8)); });
(void)({ const Value t126512 = self; ({ const Value t126513[] = {q2_58386, made(SHAPE(1541), {q2_58386, img_58389, get(get(self, NM(2869), SITE(85753)), NM(115), SITE(85754)), Value(0.0)})}; invoke(t126512, NM(1034), SITE(85755), t126513, uint32_t(2)); }); });
}
}
(void)({ const Value t126514 = null; set(self, NM(2869), t126514, SITE(85756)); t126514; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dot3 50929
Value f9477(Value x_59879, Value y_59880, double r_59881, Value c2_59841) { Globals& G = *now_; 
(void)({ const Value t130491 = c2_59841; ({ const Value t130492[] = {add(x_59879, Value(r_59881)), y_59880}; invoke(t130491, NM(166), SITE(89197), t130492, uint32_t(2)); }); });
(void)({ const Value t130493 = c2_59841; ({ const Value t130494[] = {x_59879, y_59880, Value(r_59881), Value(0.0), Value(G.TAU27_1477)}; invoke(t130493, NM(175), SITE(89198), t130494, uint32_t(5)); }); });
return undefined;
}
// function 52202
Value w9634(const Call& c) { (void)c;   const double L3_60512 = num(c.fn->held_()[0]); const Value R3_60510 = c.fn->held_()[1];  Value p2_60514 = c[0]; 
{ double a2_60515 = (-0.2);
for (; (a2_60515 < L3_60512); (void)(a2_60515 = (a2_60515 + 0.5))) {
(void)({ const Value t131934 = p2_60514; ({ const Value t131935[] = {Value(a2_60515), Value((0.3 + (num(call(R3_60510, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7217), Value(0.0)}; invoke(t131934, NM(112), SITE(90051), t131935, uint32_t(5)); }); });
} }
(void)({ const Value t131936 = p2_60514; ({ const Value t131937[] = {Value(0.0), Value(0.0), Value(L3_60512), Value(0.42), TX(7218), Value(0.0)}; invoke(t131936, NM(126), SITE(90052), t131937, uint32_t(6)); }); });
(void)({ const Value t131938 = p2_60514; ({ const Value t131939[] = {Value(0.0), Value(0.1), Value(L3_60512), Value(0.24), TX(1697), Value(0.0)}; invoke(t131938, NM(126), SITE(90053), t131939, uint32_t(6)); }); });
(void)({ const Value t131940 = p2_60514; ({ const Value t131941[] = {Value(0.0), Value(0.16), Value(L3_60512), Value(0.03), TX(1636), Value(0.0)}; invoke(t131940, NM(126), SITE(90054), t131941, uint32_t(6)); }); });
(void)({ const Value t131942 = p2_60514; ({ const Value t131943[] = {Value((L3_60512 * 0.3)), Value(0.3), Value(function(w9635, "", 1, {}, 2))}; invoke(t131942, NM(431), SITE(90055), t131943, uint32_t(3)); }); });
(void)({ const Value t131944 = p2_60514; ({ const Value t131945[] = {Value((L3_60512 - 1.0)), Value(0.3), Value(function(w9636, "", 1, {}, 2))}; invoke(t131944, NM(431), SITE(90056), t131945, uint32_t(3)); }); });
for (Walk t131946(listed({Value(0.4), Value((L3_60512 * 0.55)), Value((L3_60512 - 0.3))})); t131946.next();) { Value a2_60519 = t131946.now();
(void)({ const Value t131947 = p2_60514; ({ const Value t131948[] = {a2_60519, Value(0.3), Value(function(w9637, "", 1, {}, 2))}; invoke(t131947, NM(431), SITE(90057), t131948, uint32_t(3)); }); });
}
return undefined;
}
// tarCol 52923
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value K_60742 = c[0]; Value q2_60743 = c[1]; 
return ({ const Value t132370[] = {K_60742, q2_60743, Value((0.1 + (0.06 * (1.0 - num(get(get(K_60742, NM(171), SITE(90384)), NM(326), SITE(90385)))))))}; call(G.mixc__1610, undefined, t132370, uint32_t(3)); });
}
// near4 53516
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value X_60817 = c[0]; Value x_60818 = c[1]; Value w_60819 = c[2]; 
Value n3_60820 = lengthOf(X_60817, SITE(90426));
(void)(x_60818 = ({ const Value t132452[] = {x_60818, element(X_60817, 0.0), element(X_60817, (num(n3_60820) - 1.0))}; call(G.clamp4_220, undefined, t132452, uint32_t(3)); }));
double i_60821 = 0.0;
while ((({ double t132453 = i_60821; (t132453 < (num(n3_60820) - 2.0)); }) && ({ Value t132454 = x_60818; less(t132454, element(X_60817, (i_60821 + 1.0)), 1); }))) {
(i_60821 = (i_60821 + 1.0));
}
double h4_60822 = ({ Value t132455 = element(X_60817, (i_60821 + 1.0)); (num(t132455) - num(element(X_60817, i_60821))); }); double t_60823 = (({ Value t132456 = x_60818; (num(t132456) - num(element(X_60817, i_60821))); }) / h4_60822); double t2_60824 = (t_60823 * t_60823); double t3_60825 = (t2_60824 * t_60823); double a2_60826 = (((2.0 * t3_60825) - (3.0 * t2_60824)) + 1.0); double b_60827 = ((t3_60825 - (2.0 * t2_60824)) + t_60823); double c2_60828 = (((-2.0) * t3_60825) + (3.0 * t2_60824)); double d_60829 = (t3_60825 - t2_60824);
(void)({ const double t132458 = ({ const double t132457 = 0.0; put(w_60819, Value(3.0), Value(t132457)); t132457; }); put(w_60819, Value(0.0), Value(t132458)); t132458; });
(void)({ const double t132459 = a2_60826; put(w_60819, Value(1.0), Value(t132459)); t132459; });
(void)({ const double t132460 = c2_60828; put(w_60819, Value(2.0), Value(t132460)); t132460; });
double p_60830 = ((i_60821 > 0.0) ? (h4_60822 / ({ Value t132461 = element(X_60817, (i_60821 + 1.0)); (num(t132461) - num(element(X_60817, (i_60821 - 1.0)))); })) : 0.0); double q2_60831 = (({ double t132463 = i_60821; (t132463 < (num(n3_60820) - 2.0)); }) ? (h4_60822 / ({ Value t132462 = element(X_60817, (i_60821 + 2.0)); (num(t132462) - num(element(X_60817, i_60821))); })) : 0.0);
if (truthy(p_60830)) {
{
(void)({ const Value t132464 = w_60819; const Value t132465 = Value(0.0); const Value t132466 = element(t132464, t132465); const double t132467 = (num(t132466) - (b_60827 * p_60830)); put(t132464, t132465, Value(t132467)); t132467; });
(void)({ const Value t132468 = w_60819; const Value t132469 = Value(2.0); const Value t132470 = element(t132468, t132469); const Value t132471 = add(t132470, Value((b_60827 * p_60830))); put(t132468, t132469, t132471); t132471; });
}
} else {
{
(void)({ const Value t132472 = w_60819; const Value t132473 = Value(1.0); const Value t132474 = element(t132472, t132473); const double t132475 = (num(t132474) - b_60827); put(t132472, t132473, Value(t132475)); t132475; });
(void)({ const Value t132476 = w_60819; const Value t132477 = Value(2.0); const Value t132478 = element(t132476, t132477); const Value t132479 = add(t132478, Value(b_60827)); put(t132476, t132477, t132479); t132479; });
}
}
if (truthy(q2_60831)) {
{
(void)({ const Value t132480 = w_60819; const Value t132481 = Value(1.0); const Value t132482 = element(t132480, t132481); const double t132483 = (num(t132482) - (d_60829 * q2_60831)); put(t132480, t132481, Value(t132483)); t132483; });
(void)({ const Value t132484 = w_60819; const Value t132485 = Value(3.0); const Value t132486 = element(t132484, t132485); const Value t132487 = add(t132486, Value((d_60829 * q2_60831))); put(t132484, t132485, t132487); t132487; });
}
} else {
{
(void)({ const Value t132488 = w_60819; const Value t132489 = Value(1.0); const Value t132490 = element(t132488, t132489); const double t132491 = (num(t132490) - d_60829); put(t132488, t132489, Value(t132491)); t132491; });
(void)({ const Value t132492 = w_60819; const Value t132493 = Value(2.0); const Value t132494 = element(t132492, t132493); const Value t132495 = add(t132494, Value(d_60829)); put(t132492, t132493, t132495); t132495; });
}
}
return Value(i_60821);
}
// squeeze 54077
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value d_60916 = c[0]; 
(void)(d_60916 = Value(({ Value t132684 = d_60916; (num(t132684) - ({ double t132683 = G.TAU31_1627; (t132683 * Jround(({ Value t132682 = d_60916; (num(t132682) / G.TAU31_1627); }))); })); })));
double a2_60917 = ({ double t132685 = std::fabs(num(d_60916)); (t132685 / G.RAD6_1628); });
return Value(({ double t132688 = (({ double t132686 = Jsign(num(d_60916)); (t132686 * G.RAD6_1628); }) * a2_60917); (t132688 * (0.27 + (0.73 * num(({ const Value t132687[] = {Value(a2_60917), Value(88.0), Value(180.0)}; call(G.ease_223, undefined, t132687, uint32_t(3)); }))))); }));
}
// scale 54634
Value w9754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_61119 = c[0]; 
if (!equal(f3_61119, get(self, NM(181), SITE(90897)))) {
{
(void)({ const Value t133168 = f3_61119; set(self, NM(181), t133168, SITE(90898)); t133168; });
for (Walk t133169(get(self, NM(611), SITE(90899))); t133169.next();) { Value r_61120 = t133169.now();
(void)({ const Value t133170 = get(r_61120, NM(110), SITE(90900)); ({ const Value t133171[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t133170, NM(161), SITE(90901), t133171, uint32_t(1)); }); });
}
}
}
return undefined;
}
// frac_ 54963
Value w9795(const Call& c) { (void)c;     Value x_61344 = c[0]; 
return Value((num(x_61344) - std::floor(num(x_61344))));
}
// crag 60504
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62168 = c[0]; Value X_62169 = c[1]; Value z_62170 = c[2]; 
return ({ const Value t135813[] = {({ Value t135816 = ({ const Value t135814[] = {sd_62168, Value((1660.0 + double(i32((num(z_62170) / 700.0)) | i32(0.0)))), Value((num(X_62169) / ((num(z_62170) * 0.5) + 320.0)))}; call(G.noise_225, undefined, t135814, uint32_t(3)); }); add(t135816, Value((0.12 * num(({ const Value t135815[] = {sd_62168, Value(1661.0), Value((num(X_62169) / ((num(z_62170) * 0.06) + 40.0)))}; call(G.noise_225, undefined, t135815, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_223, undefined, t135813, uint32_t(3)); });
}
// function 62139
Value w10103(const Call& c) { (void)c;   const Value f3_62918 = c.fn->held_()[0];  Value __62919 = c[0]; Value i_62920 = c[1]; 
return ({ const Value t137289[] = {add(i_62920, Value(1.0))}; call(f3_62918, undefined, t137289, uint32_t(1)); });
}
// prickly 62250
Value w10123(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137414[] = {Value(6.0), G.prickly_1902}; call(G.set3_1894, undefined, t137414, uint32_t(2)); });
}
// trailerRibs 62264
Value w10127(const Call& c) { (void)c;     Value a2_63024 = c[0]; Value b_63025 = c[1]; Value n3_63026 = c[2]; Value y02_63027 = c[3]; Value y12_63028 = c[4]; 
return ({ const Value t137419 = ({ const Value t137417 = global(NM(154), SITE(93426)); ({ const Value t137418[] = {made(SHAPE(11), {n3_63026}), Value(function(w10128, "", 2, {a2_63024, b_63025, n3_63026, y02_63027, y12_63028}, 2))}; invoke(t137417, NM(100), SITE(93427), t137418, uint32_t(2)); }); }); ({ const Value t137420[] = {TX(2)}; invoke(t137419, NM(17), SITE(93428), t137420, uint32_t(1)); }); });
}
// shown 62659
Value w10136(const Call& c) { (void)c;     Value K_63055 = c[0]; Value a2_63056 = c[1]; Value draw4_63057 = c[2]; 
if (less(a2_63056, Value(0.015), 0)) {
return undefined;
}
Value was_63058 = get(get(K_63055, NM(128), SITE(93447)), NM(45), SITE(93448));
(void)({ Value t137458 = get(K_63055, NM(128), SITE(93449)); ({ const double t137457 = (num(was_63058) * num(a2_63056)); set(t137458, NM(45), Value(t137457), SITE(93450)); t137457; }); });
(void)call(draw4_63057, undefined, nullptr, uint32_t(0));
(void)({ const Value t137459 = was_63058; set(get(K_63055, NM(128), SITE(93451)), NM(45), t137459, SITE(93452)); t137459; });
return undefined;
}
// roadrunner 63338
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63486 = c[0]; Value q2_63487 = c[1]; Value T4_63488 = c[2]; 
double span7_63489 = 60.0; double u_63490 = Jmod(num(({ double t139027 = (num(get(K_63486, NM(123), SITE(94459))) * 0.08); add(Value(t139027), ({ const Value t139025 = T4_63488; ({ const Value t139026[] = {Value(1.0)}; invoke(t139025, NM(126), SITE(94460), t139026, uint32_t(1)); }); })); })), 2.0); double a2_63491 = ((u_63490 < 1.0) ? u_63490 : (2.0 - u_63490)); double s2_63492 = ({ double t139030 = (num(({ const Value t139028[] = {Value(a2_63491), Value(0.1), Value(0.38)}; call(G.ease_223, undefined, t139028, uint32_t(3)); })) * 0.5); (t139030 + (num(({ const Value t139029[] = {Value(a2_63491), Value(0.6), Value(0.9)}; call(G.ease_223, undefined, t139029, uint32_t(3)); })) * 0.5)); }); bool run9_63493 = (((a2_63491 > 0.1) && (a2_63491 < 0.38)) || ((a2_63491 > 0.6) && (a2_63491 < 0.9))); double dir_63494 = ((u_63490 < 1.0) ? 1.0 : (-1.0)); Value X_63495 = add(get(q2_63487, NM(77), SITE(94461)), Value(((s2_63492 - 0.5) * span7_63489)));
(void)({ const Value t139031 = K_63486; ({ const Value t139032[] = {TX(777), X_63495, get(q2_63487, NM(108), SITE(94462)), made(SHAPE(399), {Value(dir_63494), (run9_63493 ? Value((((s2_63492 * span7_63489) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7477), Value(0.0)})}; invoke(t139031, NM(946), SITE(94463), t139032, uint32_t(4)); }); });
if ((run9_63493 && less(get(get(K_63486, NM(120), SITE(94464)), NM(488), SITE(94465)), Value(0.2), 0))) {
(void)({ const Value t139033 = K_63486; ({ const Value t139034[] = {Value((num(X_63495) - (dir_63494 * 0.4))), get(get(K_63486, NM(119), SITE(94466)), NM(40), SITE(94467)), get(q2_63487, NM(108), SITE(94468)), Value(dir_63494), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t139033, NM(665), SITE(94469), t139034, uint32_t(9)); }); });
}
return undefined;
}
// devil 63482
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_63603 = c[0]; Value q2_63604 = c[1]; Value T4_63605 = c[2]; 
const Value t139375 = K_63603; needObject(t139375); Value c2_63606 = get(t139375, NM(128), SITE(94709)); double u_63607 = Jmod(num(({ double t139378 = (num(get(K_63603, NM(123), SITE(94710))) * 0.035); add(Value(t139378), ({ const Value t139376 = T4_63605; ({ const Value t139377[] = {Value(1.0)}; invoke(t139376, NM(126), SITE(94711), t139377, uint32_t(1)); }); })); })), 1.0); Value X_63608 = add(get(q2_63604, NM(77), SITE(94712)), Value(((u_63607 - 0.5) * 260.0))); const Value t139381 = listOf(({ const Value t139379 = T4_63605; ({ const Value t139380[] = {X_63608}; invoke(t139379, NM(53), SITE(94713), t139380, uint32_t(1)); }); })); Value x_63609 = element(t139381, 0.0); Value y_63610 = element(t139381, 1.0); double life_63611 = ({ Value t139384 = ({ const Value t139382[] = {Value(u_63607), Value(0.0), Value(0.15)}; call(G.ease_223, undefined, t139382, uint32_t(3)); }); (num(t139384) * (1.0 - num(({ const Value t139383[] = {Value(u_63607), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t139383, uint32_t(3)); })))); }); double H6_63612 = ({ double t139387 = (26.0 + (40.0 * num(({ const Value t139385 = T4_63605; ({ const Value t139386[] = {Value(2.0)}; invoke(t139385, NM(126), SITE(94714), t139386, uint32_t(1)); }); })))); (t139387 * num(get(T4_63605, NM(235), SITE(94715)))); }); Value dust2_63613 = ({ const Value t139388 = K_63603; ({ const Value t139389[] = {({ const Value t139390 = K_63603; ({ const Value t139391[] = {get(q2_63604, NM(108), SITE(94716)), ({ const Value t139392 = get(K_63603, NM(171), SITE(94717)); ({ const Value t139393[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t139392, NM(267), SITE(94718), t139393, uint32_t(1)); }); })}; invoke(t139390, NM(284), SITE(94719), t139391, uint32_t(2)); }); }), get(get(K_63603, NM(171), SITE(94720)), NM(274), SITE(94721)), Value(0.22)}; invoke(t139388, NM(234), SITE(94722), t139389, uint32_t(3)); }); }); double n3_63614 = 26.0;
{ double j_63615 = 0.0;
for (; (j_63615 < n3_63614); (j_63615 = (j_63615 + 1.0))) {
{
double v_63616 = (j_63615 / n3_63614); double w_63617 = ({ double t139396 = ((1.6 + ((9.0 * v_63616) * v_63616)) + (1.2 * std::sin(({ double t139395 = (j_63615 * 1.7); (t139395 + (num(get(K_63603, NM(123), SITE(94723))) * 3.0)); })))); (t139396 * num(get(T4_63605, NM(235), SITE(94724)))); }); double sway2_63618 = ({ double t139398 = (({ double t139397 = (std::sin(((num(get(K_63603, NM(123), SITE(94725))) * 0.7) + (v_63616 * 3.2))) * 5.0); (t139397 * num(get(T4_63605, NM(235), SITE(94726)))); }) * v_63616); (t139398 + (((v_63616 * v_63616) * 9.0) * num(get(T4_63605, NM(235), SITE(94727))))); }); double a2_63619 = ({ double t139399 = (num(get(K_63603, NM(123), SITE(94728))) * 6.0); (t139399 - (j_63615 * 0.8)); });
(void)({ const Value t139402 = ({ const Value t139400 = K_63603; ({ const Value t139401[] = {dust2_63613, Value(((0.3 * life_63611) * (1.0 - (v_63616 * 0.72))))}; invoke(t139400, NM(233), SITE(94729), t139401, uint32_t(2)); }); }); set(c2_63606, NM(25), t139402, SITE(94730)); t139402; });
(void)({ const Value t139403 = c2_63606; invoke(t139403, NM(159), SITE(94731), nullptr, uint32_t(0)); });
(void)({ const Value t139404 = c2_63606; ({ const Value t139405[] = {add(add(x_63609, Value(sway2_63618)), Value(((std::cos(a2_63619) * w_63617) * 0.28))), Value((num(y_63610) - (v_63616 * H6_63612))), Value(w_63617), Value(Jmax(1.4, ((H6_63612 / n3_63614) * 1.2))), Value((0.1 * std::sin(a2_63619))), Value(0.0), Value(G.TAU34_1881)}; invoke(t139404, NM(160), SITE(94732), t139405, uint32_t(7)); }); });
(void)({ const Value t139406 = c2_63606; invoke(t139406, NM(161), SITE(94733), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t139409 = ({ const Value t139407 = K_63603; ({ const Value t139408[] = {dust2_63613, Value((0.3 * life_63611))}; invoke(t139407, NM(233), SITE(94734), t139408, uint32_t(2)); }); }); set(c2_63606, NM(25), t139409, SITE(94735)); t139409; });
(void)({ const Value t139410 = c2_63606; invoke(t139410, NM(159), SITE(94736), nullptr, uint32_t(0)); });
(void)({ const Value t139411 = c2_63606; ({ const Value t139412[] = {x_63609, y_63610, Value((7.0 * num(get(T4_63605, NM(235), SITE(94737))))), Value((1.7 * num(get(T4_63605, NM(235), SITE(94738))))), Value(0.0), Value(0.0), Value(G.TAU34_1881)}; invoke(t139411, NM(160), SITE(94739), t139412, uint32_t(7)); }); });
(void)({ const Value t139413 = c2_63606; invoke(t139413, NM(161), SITE(94740), nullptr, uint32_t(0)); });
return undefined;
}
// function 63883
Value w10263(const Call& c) { (void)c;   const Value K_63832 = c.fn->held_()[0]; const Value k_63833 = c.fn->held_()[1];  Value X_63834 = c[0]; 
return ({ const Value t139851 = get(K_63832, NM(119), SITE(94980)); ({ const Value t139852[] = {X_63834, Value(function(w10264, "", 1, {k_63833}, 2))}; invoke(t139851, NM(302), SITE(94981), t139852, uint32_t(2)); }); });
}
// function 65073
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value e_64076 = c[0]; 
return ({ const Value t140225 = ({ const Value t140224[] = {e_64076}; call(G.dry_2000, undefined, t140224, uint32_t(1)); }); !truthy(t140225) ? t140225 : Value(less(get(get(e_64076, NM(120), SITE(95217)), NM(104), SITE(95218)), Value(17.0), 1)); });
}
// edge3 65242
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64090 = c[0]; Value X_64091 = c[1]; 
Value q2_64092 = ({ Value t140239 = ({ const Value t140237[] = {sd_64090, Value(1961.0), Value((num(X_64091) / 760.0))}; call(G.noise_225, undefined, t140237, uint32_t(3)); }); add(t140239, Value((0.35 * num(({ const Value t140238[] = {sd_64090, Value(1962.0), Value((num(X_64091) / 190.0))}; call(G.noise_225, undefined, t140238, uint32_t(3)); }))))); });
return Value((less(q2_64092, Value((-0.34)), 1) ? 56.0 : ({ double t140242 = (56.0 + (290.0 * num(({ const Value t140240[] = {Value(((-0.34) - num(q2_64092))), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t140240, uint32_t(3)); })))); (t140242 + (14.0 * num(({ const Value t140241[] = {sd_64090, Value(1963.0), Value((num(X_64091) / 60.0))}; call(G.noise_225, undefined, t140241, uint32_t(3)); })))); })));
}
// function 65926
Value w10406(const Call& c) { (void)c;     Value b_64388 = c[0]; 
return listed({listed({Value((-6.2)), b_64388}), listed({Value((-5.4)), b_64388})});
}
// function 66008
Value w10415(const Call& c) { (void)c;     Value a2_64439 = c[0]; Value b_64440 = c[1]; 
return Value(({ Value t140982 = element(b_64440, 1.0); (num(t140982) - num(element(a2_64439, 1.0))); }));
}
// function 66832
Value w10486(const Call& c) { (void)c;   Box* e_64903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_64914 = c[0]; 
return Value((num(v_64914) * (1.03 - (0.02 * num(e_64903->v)))));
}
// grainbins 67059
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value K_65059 = c[0]; Value i_65060 = c[1]; Value T4_65061 = c[2]; 
Value P14_65062 = ({ const Value t142812[] = {K_65059, T4_65061, made(SHAPE(183), {Value((less(({ const Value t142813 = T4_65061; ({ const Value t142814[] = {Value(1.0)}; invoke(t142813, NM(126), SITE(96718), t142814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142812, uint32_t(3)); }); Value q2_65063 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_65064 = 0.0;
for (; (e_65064 < 4.0); (e_65064 = (e_65064 + 1.0))) {
{
double a2_65065 = ((-20.0) + (e_65064 * 8.6)); double w_65066 = 7.6; Value h4_65067 = ({ Value t142816 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t142816, e_65064); });
(void)({ const Value t142817 = P14_65062; ({ const Value t142818[] = {Value(a2_65065), Value((-0.5)), Value(w_65066), h4_65067, q2_65063}; invoke(t142817, NM(255), SITE(96719), t142818, uint32_t(5)); }); });
(void)({ const Value t142819 = P14_65062; ({ const Value t142820[] = {({ const Value t142821 = global(NM(154), SITE(96720)); ({ const Value t142822[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10509, "", 2, {Value(a2_65065), h4_65067, Value(w_65066)}, 2))}; invoke(t142821, NM(100), SITE(96721), t142822, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t142819, NM(246), SITE(96722), t142820, uint32_t(3)); }); });
(void)({ const Value t142823 = P14_65062; ({ const Value t142824[] = {listed({listed({Value((a2_65065 - 0.2)), Value((num(h4_65067) - 0.5))}), listed({Value((a2_65065 + (w_65066 * 0.42))), add(h4_65067, Value(2.6))}), listed({Value((a2_65065 + (w_65066 * 0.58))), add(h4_65067, Value(2.6))}), listed({Value(((a2_65065 + w_65066) + 0.2)), Value((num(h4_65067) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t142823, NM(245), SITE(96723), t142824, uint32_t(2)); }); });
}
} }
(void)({ const Value t142825 = P14_65062; ({ const Value t142826[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t142825, NM(82), SITE(96724), t142826, uint32_t(5)); }); });
(void)({ const Value t142827 = P14_65062; ({ const Value t142828[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t142827, NM(246), SITE(96725), t142828, uint32_t(3)); }); });
(void)({ const Value t142829 = P14_65062; ({ const Value t142830[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t142829, NM(257), SITE(96726), t142830, uint32_t(4)); }); });
(void)({ const Value t142831 = P14_65062; ({ const Value t142832[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t142831, NM(82), SITE(96727), t142832, uint32_t(5)); }); });
(void)({ const Value t142833 = P14_65062; ({ const Value t142834[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t142835 = P14_65062; ({ const Value t142836[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t142835, NM(249), SITE(96728), t142836, uint32_t(1)); }); })}; invoke(t142833, NM(245), SITE(96729), t142834, uint32_t(2)); }); });
(void)({ const Value t142837 = K_65059; ({ const Value t142838[] = {made(SHAPE(1262), {TX(7434), Value((num(get(i_65060, NM(77), SITE(96730))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1882), Value(0.0), Value(1.0)}), Value((num(get(i_65060, NM(108), SITE(96731))) - 1.0)), Value(function(w10510, "", 1, {K_65059, i_65060}, 2))}; invoke(t142837, NM(1475), SITE(96732), t142838, uint32_t(3)); }); });
return undefined;
}
// parade 67646
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value K_65455 = c[0]; Value q2_65456 = c[1]; Value T4_65457 = c[2]; 
if (less(get(get(K_65455, NM(120), SITE(97331)), NM(103), SITE(97332)), Value(0.3), 1)) {
return undefined;
}
Value g_65458 = ({ const Value t143708[] = {K_65455, Value(60.0), Value(0.9), Value((num(({ const Value t143709 = T4_65457; ({ const Value t143710[] = {Value(1.0)}; invoke(t143709, NM(126), SITE(97333), t143710, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143708, uint32_t(4)); }); Value P14_65459 = f126(K_65455, T4_65457, undefined);
{ double e_65461 = 0.0;
for (; (e_65461 < 8.0); (e_65461 = (e_65461 + 1.0))) {
{
double X2_65462 = ({ Value t143713 = get(g_65458, NM(7), SITE(97334)); (num(t143713) - (({ Value t143712 = get(g_65458, NM(114), SITE(97335)); (num(t143712) * e_65461); }) * 1.7)); });
(void)({ const Value t143714 = K_65455; ({ const Value t143715[] = {add(get(q2_65456, NM(77), SITE(97336)), Value(X2_65462)), get(q2_65456, NM(108), SITE(97337)), ({ Obj* t143716 = object(7); copyInto(t143716, ({ const Value t143717 = K_65455; ({ const Value t143718[] = {({ Value t143719 = get(q2_65456, NM(110), SITE(97338)); add(t143719, Value(e_65461)); })}; invoke(t143717, NM(353), SITE(97339), t143718, uint32_t(1)); }); })); t143716->put(NM(114), get(g_65458, NM(114), SITE(97340))); t143716->put(NM(111), Value(({ double t143720 = (num(get(K_65455, NM(123), SITE(97341))) * 5.0); (t143720 + (double(i32(e_65461) & i32(1.0)) * 0.2)); }))); t143716->put(NM(130), ({ Value t143721 = listed({TX(7814), TX(7815)}); element(t143721, double(i32(e_65461) & i32(1.0))); })); t143716->put(NM(131), TX(2097)); t143716->put(NM(143), Value(1.0)); t143716->put(NM(144), TX(7816)); Value{t143716}; })}; invoke(t143714, NM(125), SITE(97342), t143715, uint32_t(3)); }); });
if ((Jmod(e_65461, 3.0) == 0.0)) {
{
(void)({ const Value t143722 = P14_65459; ({ const Value t143723[] = {listed({listed({listed({Value((X2_65462 + 0.3)), Value(0.9)}), listed({Value((X2_65462 + 0.3)), Value(3.2)})})}), get(P14_65459, NM(239), SITE(97343)), Value(1.0)}; invoke(t143722, NM(246), SITE(97344), t143723, uint32_t(3)); }); });
(void)({ const Value t143724 = P14_65459; ({ const Value t143725[] = {listed({listed({Value((X2_65462 + 0.3)), Value(3.2)}), listed({Value((X2_65462 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t143726 = (num(get(K_65455, NM(123), SITE(97345))) * 4.0); (t143726 + e_65461); })))))}), listed({Value((X2_65462 + 1.5)), Value(2.3)}), listed({Value((X2_65462 + 0.3)), Value(2.4)})}), ({ Value t143727 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t143727, double(i32((e_65461 / 3.0)) | i32(0.0))); })}; invoke(t143724, NM(245), SITE(97346), t143725, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_65461, 3.0) == 1.0)) {
(void)({ const Value t143728 = P14_65459; ({ const Value t143729[] = {Value(({ double t143730 = (X2_65462 + (0.1 * num(get(g_65458, NM(114), SITE(97347))))); (t143730 - (0.3 * double(less(get(g_65458, NM(114), SITE(97348)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t143728, NM(82), SITE(97349), t143729, uint32_t(5)); }); });
}
}
}
} }
Value X_65460 = ({ Value t143731 = get(g_65458, NM(7), SITE(97350)); add(t143731, Value((num(get(g_65458, NM(114), SITE(97351))) * 3.4))); });
{
double w_65463 = std::sin((num(get(K_65455, NM(123), SITE(97352))) * 3.0)); double a2_65464 = (0.3 * w_65463);
(void)({ const Value t143732 = P14_65459; ({ const Value t143733[] = {listed({listed({Value((num(X_65460) - 0.12)), Value(1.75)}), listed({Value(((num(X_65460) - 0.12) - a2_65464)), Value(0.0)}), listed({Value((num(add(X_65460, Value(0.02))) - a2_65464)), Value(0.0)}), listed({add(X_65460, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t143732, NM(245), SITE(97353), t143733, uint32_t(2)); }); });
(void)({ const Value t143734 = P14_65459; ({ const Value t143735[] = {listed({listed({Value((num(X_65460) - 0.1)), Value(1.75)}), listed({Value(((num(X_65460) - 0.02) + a2_65464)), Value(0.0)}), listed({add(add(X_65460, Value(0.12)), Value(a2_65464)), Value(0.0)}), listed({add(X_65460, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t143734, NM(245), SITE(97354), t143735, uint32_t(2)); }); });
(void)({ const Value t143736[] = {K_65455, get(q2_65456, NM(108), SITE(97355)), ({ const Value t143737 = P14_65459; ({ const Value t143738[] = {X_65460}; invoke(t143737, NM(83), SITE(97356), t143738, uint32_t(1)); }); }), ({ const Value t143739 = P14_65459; ({ const Value t143740[] = {Value(1.02)}; invoke(t143739, NM(241), SITE(97357), t143740, uint32_t(1)); }); }), add(get(q2_65456, NM(110), SITE(97358)), Value(21.0)), made(SHAPE(1674), {({ const Value t143741 = get(g_65458, NM(114), SITE(97359)); truthy(t143741) ? t143741 : Value(1.0); }), TX(959), TX(7817), TX(7818), made(SHAPE(1675), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_65455, NM(123), SITE(97360))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2066, undefined, t143736, uint32_t(6)); });
(void)({ const Value t143742 = P14_65459; ({ const Value t143743[] = {Value((num(X_65460) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143742, NM(82), SITE(97361), t143743, uint32_t(5)); }); });
(void)({ const Value t143744 = P14_65459; ({ const Value t143745[] = {Value((num(X_65460) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143744, NM(82), SITE(97362), t143745, uint32_t(5)); }); });
}
return undefined;
}
// bison 68192
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65789 = c[0]; Value q2_65790 = c[1]; Value T4_65791 = c[2]; 
(void)({ const Value t144562[] = {K_65789, q2_65790, TX(476), Value((5.0 + double(i32((num(({ const Value t144563 = T4_65791; ({ const Value t144564[] = {Value(1.0)}; invoke(t144563, NM(126), SITE(97846), t144564, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1701), {listed({TX(7871), TX(7872)}), TX(7873)})}; call(G.flock_2075, undefined, t144562, uint32_t(6)); });
return undefined;
}
// function 68743
Value w10704(const Call& c) { (void)c;   const double W8_66148 = num(c.fn->held_()[0]); const double u_66162 = num(c.fn->held_()[1]); const double vx_66150 = num(c.fn->held_()[2]); const double vy_66151 = num(c.fn->held_()[3]);  Value v_66163 = c[0]; 
double a2_66164 = (M_PI * (1.0 - num(v_66163)));
return f10701((std::cos(a2_66164) * W8_66148), (15.0 + (std::sin(a2_66164) * 12.0)), Value(u_66162), vx_66150, vy_66151);
}
// night3 69310
Value w10735(const Call& c) { (void)c;     Value e_66375 = c[0]; 
return Value(less(get(e_66375, NM(203), SITE(98844)), Value(0.75), 1));
}
// snow 69346
Value w10741(const Call& c) { (void)c;     Value d_66405 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_66405) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// quiver 69907
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66632 = c[0]; 
Value L3_66634 = Value(array()); Value W8_66635 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t146459(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t146459.next();) { Value d_66648 = t146459.now();
(void)f10786(0.0, 0.46, (num(d_66648) * 0.5), 0.19, 2.0, W8_66635, L3_66634, s2_66632);
}
return ({ const Value t146460[] = {L3_66634, W8_66635}; call(G.many2_2115, undefined, t146460, uint32_t(2)); });
}
// function 70531
Value w10899(const Call& c) { (void)c;   const Value K_67051 = c.fn->held_()[0]; const Value q2_67052 = c.fn->held_()[1];   
(void)({ const Value t147253 = K_67051; ({ const Value t147254[] = {add(get(q2_67052, NM(77), SITE(99369)), Value(7.0)), get(q2_67052, NM(108), SITE(99370)), ({ Obj* t147255 = object(4); copyInto(t147255, ({ const Value t147256 = K_67051; ({ const Value t147257[] = {get(q2_67052, NM(110), SITE(99371))}; invoke(t147256, NM(353), SITE(99372), t147257, uint32_t(1)); }); })); t147255->put(NM(135), Value(0.74)); t147255->put(NM(57), TX(934)); t147255->put(NM(114), Value((-1.0))); Value{t147255}; })}; invoke(t147253, NM(125), SITE(99373), t147254, uint32_t(3)); }); });
return undefined;
}
// kopje 70916
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_67310 = c[0]; Value i_67311 = c[1]; Value T4_67312 = c[2]; 
if (!truthy(({ const Value t148013[] = {K_67310, i_67311, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t148013, uint32_t(4)); }))) {
return undefined;
}
Value P14_67313 = ({ const Value t148014[] = {K_67310, i_67311, T4_67312}; call(G.at5_2178, undefined, t148014, uint32_t(3)); }); double k_67314 = (1.0 + (0.8 * num(({ const Value t148015 = T4_67312; ({ const Value t148016[] = {Value(1.0)}; invoke(t148015, NM(126), SITE(99857), t148016, uint32_t(1)); }); })))); Value l_67315 = Value(array());
{ double e_67317 = 0.0;
for (; (e_67317 < 13.0); (e_67317 = (e_67317 + 1.0))) {
{
double u_67318 = ((num(({ const Value t148018 = T4_67312; ({ const Value t148019[] = {Value((10.0 + e_67317))}; invoke(t148018, NM(126), SITE(99858), t148019, uint32_t(1)); }); })) * 2.0) - 1.0); double y_67319 = (((1.0 - std::fabs(u_67318)) * 13.0) * num(({ const Value t148020 = T4_67312; ({ const Value t148021[] = {Value((30.0 + e_67317))}; invoke(t148020, NM(126), SITE(99859), t148021, uint32_t(1)); }); })));
(void)({ const Value t148022 = l_67315; ({ const Value t148023[] = {listed({Value(((u_67318 * 17.0) * k_67314)), Value(y_67319), Value((((2.4 + (3.6 * num(({ const Value t148024 = T4_67312; ({ const Value t148025[] = {Value((50.0 + e_67317))}; invoke(t148024, NM(126), SITE(99860), t148025, uint32_t(1)); }); })))) * k_67314) * (1.0 - (0.3 * std::fabs(u_67318)))))})}; invoke(t148022, NM(2), SITE(99861), t148023, uint32_t(1)); }); });
}
} }
(void)({ const Value t148026 = l_67315; ({ const Value t148027[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_67314))}), listed({Value(((-6.0) * k_67314)), Value(1.6), Value((4.6 * k_67314))}), listed({Value((7.0 * k_67314)), Value(1.8), Value((5.0 * k_67314))}), listed({Value((0.9 * k_67314)), Value((7.6 * k_67314)), Value((3.4 * k_67314)), Value(0.9)})}; invoke(t148026, NM(2), SITE(99862), t148027, uint32_t(4)); }); });
double top2_67316 = num(({ const Value t148028 = global(NM(14), SITE(99863)); ({ Arr* t148029 = array(1); spread(t148029, ({ const Value t148030 = l_67315; ({ const Value t148031[] = {Value(function(w10945, "", 1, {Value(k_67314)}, 2))}; invoke(t148030, NM(16), SITE(99864), t148031, uint32_t(1)); }); })); const Value t148029r = invoke(t148028, NM(288), SITE(99865), t148029->a, uint32_t(t148029->n)); keep(t148029); t148029r; }); }));
(void)({ const Value t148032 = l_67315; ({ const Value t148033[] = {listed({Value(k_67314), Value((top2_67316 + (2.0 * k_67314))), Value((2.4 * k_67314)), Value(0.95)})}; invoke(t148032, NM(2), SITE(99866), t148033, uint32_t(1)); }); });
(void)({ const Value t148034 = l_67315; ({ const Value t148035[] = {Value(function(w10946, "", 2, {}, 2))}; invoke(t148034, NM(67), SITE(99867), t148035, uint32_t(1)); }); });
(void)({ const Value t148036[] = {K_67310, P14_67313, get(T4_67312, NM(240), SITE(99868)), l_67315, get(i_67311, NM(106), SITE(99869))}; call(G.rocks2_2183, undefined, t148036, uint32_t(5)); });
(void)({ double t148037 = (num(get(i_67311, NM(77), SITE(99870))) - (9.0 * k_67314)); double t148038 = (num(get(i_67311, NM(108), SITE(99871))) - 2.0); Value t148039 = get(i_67311, NM(106), SITE(99872)); f2606(K_67310, TX(7986), Value(t148037), Value(t148038), Value(8.0), t148039, get(T4_67312, NM(240), SITE(99873)), undefined, undefined); });
(void)({ Value t148040 = add(get(i_67311, NM(77), SITE(99874)), Value((13.0 * k_67314))); double t148041 = (num(get(i_67311, NM(108), SITE(99875))) - 3.0); Value t148042 = get(i_67311, NM(106), SITE(99876)); f2606(K_67310, TX(7987), t148040, Value(t148041), Value(3.0), t148042, get(T4_67312, NM(240), SITE(99877)), undefined, undefined); });
if (less(({ const Value t148043 = T4_67312; ({ const Value t148044[] = {Value(4.0)}; invoke(t148043, NM(126), SITE(99878), t148044, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148045[] = {K_67310, ({ const Value t148046[] = {K_67310, get(i_67311, NM(106), SITE(99879)), Value(0.0)}; call(G.day10_2141, undefined, t148046, uint32_t(3)); }), Value(function(w10947, "", 0, {K_67310, i_67311, P14_67313, Value(top2_67316), Value(k_67314)}, 2))}; call(G.show_2143, undefined, t148045, uint32_t(3)); });
}
return undefined;
}
// function 71046
Value w10964(const Call& c) { (void)c;     Value a2_67401 = c[0]; 
return listed({listed({a2_67401, Value(0.5)}), listed({a2_67401, Value(3.4)})});
}
// dome3 71455
Value f11003(double x_67649, double y_67650, double r_67651, Value P14_67642, Value g_67644) { 
Value l_67652 = Value(array());
{ double e_67653 = 0.0;
for (; (e_67653 <= 12.0); (e_67653 = (e_67653 + 1.0))) {
{
double a2_67654 = (M_PI * (1.0 - (e_67653 / 12.0)));
(void)({ const Value t149220 = l_67652; ({ const Value t149221[] = {listed({Value((x_67649 + ((std::cos(a2_67654) * r_67651) * (1.0 + ((0.12 * std::sin((a2_67654 * 2.0))) * Jsign(std::cos(a2_67654))))))), Value(((y_67650 + ((std::sin(a2_67654) * r_67651) * 1.1)) + ((e_67653 == 6.0) ? (r_67651 * 0.3) : 0.0)))})}; invoke(t149220, NM(2), SITE(100718), t149221, uint32_t(1)); }); });
}
} }
(void)({ const Value t149222 = P14_67642; ({ const Value t149223[] = {l_67652, g_67644}; invoke(t149222, NM(245), SITE(100719), t149223, uint32_t(2)); }); });
return undefined;
}
// function 72007
Value w11025(const Call& c) { (void)c;     Value a2_67784 = c[0]; 
return listed({listed({Value((num(a2_67784) * 0.5)), Value(6.5)}), listed({a2_67784, Value(2.9)})});
}
// onStreet 72099
Value w11036(const Call& c) { (void)c;     Value g_67838 = c[0]; Value t149781 = c[1]; if (t149781.undef()) t149781 = Value(12.0); Value w_67839 = t149781; Value t149782 = c[2]; if (t149782.undef()) t149782 = Value(false); Value always_67840 = t149782; Value t149783 = c[3]; if (t149783.undef()) t149783 = null; Value heap5_67841 = t149783; 
return Value(function(w11037, "", 3, {heap5_67841, w_67839, g_67838, always_67840}, 2));
}
// function 72268
Value w11063(const Call& c) { (void)c;   const Value S37_67913 = c.fn->held_()[0]; const Value x_67914 = c.fn->held_()[1]; const Value e_67915 = c.fn->held_()[2];   
const Value t149929 = S37_67913; needObject(t149929); Value K_67916 = get(t149929, NM(988), SITE(101163)); Value r_67917 = get(t149929, NM(126), SITE(101164));
if (less(({ const Value t149930[] = {Value(70.0)}; call(r_67917, undefined, t149930, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t149933 = add(get(S37_67913, NM(83), SITE(101165)), x_67914); Value t149934 = add(get(S37_67913, NM(108), SITE(101166)), Value(0.4)); Value t149935 = add(get(S37_67913, NM(110), SITE(101167)), e_67915); f2610(K_67916, t149933, t149934, t149935, made(SHAPE(4), {(less(({ const Value t149931[] = {Value(71.0)}; call(r_67917, undefined, t149931, uint32_t(1)); }), Value(0.3), 0) ? TX(625) : TX(61)), Value((less(({ const Value t149932[] = {Value(72.0)}; call(r_67917, undefined, t149932, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t149936 = S37_67913; ({ const Value t149937[] = {x_67914, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t149938[] = {Value(72.0)}; call(r_67917, undefined, t149938, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149939[] = {Value(71.0)}; call(r_67917, undefined, t149939, uint32_t(1)); }), Value(0.4), 0) ? TX(625) : TX(61))}), e_67915}; invoke(t149936, NM(125), SITE(101168), t149937, uint32_t(3)); }); });
}
return undefined;
}
// palm3 72947
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68279 = c[0]; 
double bend3_68280 = ((num(({ const Value t150877[] = {s2_68279, Value(1.0)}; call(G.hash_224, undefined, t150877, uint32_t(2)); })) - 0.5) * 0.5); Value m3_68281 = Value(array()); double n3_68283 = 7.0; Value bark2_68284 = Value(array());
{ double i_68288 = 0.0;
for (; (i_68288 <= n3_68283); (i_68288 = (i_68288 + 1.0))) {
(void)({ const Value t150879 = bark2_68284; ({ const Value t150880[] = {listed({Value(({ double t150881 = f11162((i_68288 / n3_68283), bend3_68280); (t150881 - (truthy(i_68288) ? 0.011 : 0.02)); })), Value(((i_68288 / n3_68283) * 0.8))})}; invoke(t150879, NM(2), SITE(101722), t150880, uint32_t(1)); }); });
} }
{ double i_68289 = n3_68283;
for (; (i_68289 >= 0.0); (i_68289 = (i_68289 - 1.0))) {
(void)({ const Value t150883 = bark2_68284; ({ const Value t150884[] = {listed({Value(({ double t150885 = f11162((i_68289 / n3_68283), bend3_68280); (t150885 + (truthy(i_68289) ? 0.011 : 0.02)); })), Value(((i_68289 / n3_68283) * 0.8))})}; invoke(t150883, NM(2), SITE(101723), t150884, uint32_t(1)); }); });
} }
(void)({ const Value t150886 = m3_68281; ({ const Value t150887[] = {bark2_68284}; invoke(t150886, NM(2), SITE(101724), t150887, uint32_t(1)); }); });
double k_68285 = (9.0 + double(i32((num(({ const Value t150888[] = {s2_68279, Value(2.0)}; call(G.hash_224, undefined, t150888, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68290 = 0.0;
for (; (i_68290 < k_68285); (i_68290 = (i_68290 + 1.0))) {
{
double u_68291 = (i_68290 / (k_68285 - 1.0)); Value a2_68292 = ({ Value t150892 = ({ const Value t150890[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_68291)}; call(G.mix3_221, undefined, t150890, uint32_t(3)); }); add(t150892, Value((0.14 * (num(({ const Value t150891[] = {s2_68279, Value(i_68290), Value(3.0)}; call(G.hash_224, undefined, t150891, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150893 = m3_68281; ({ const Value t150894[] = {({ const Value t150895[] = {Value(f11162(1.0, bend3_68280)), Value(0.8), a2_68292, Value((0.27 + (0.06 * num(({ const Value t150896[] = {s2_68279, Value(i_68290), Value(4.0)}; call(G.hash_224, undefined, t150896, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_68292)))))), Value(0.035)}; call(G.frond_2253, undefined, t150895, uint32_t(6)); })}; invoke(t150893, NM(2), SITE(101725), t150894, uint32_t(1)); }); });
}
} }
{ double e_68293 = 0.0;
for (; (e_68293 < 3.0); (e_68293 = (e_68293 + 1.0))) {
(void)({ const Value t150898 = m3_68281; ({ const Value t150899[] = {({ const Value t150900[] = {add(s2_68279, Value(e_68293)), Value(({ double t150901 = f11162(1.0, bend3_68280); (t150901 + ((e_68293 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2252, undefined, t150900, uint32_t(6)); })}; invoke(t150898, NM(2), SITE(101726), t150899, uint32_t(1)); }); });
} }
Value g_68286 = ({ const Value t150902[] = {m3_68281}; call(G.many3_2248, undefined, t150902, uint32_t(1)); });
(void)({ const Value t150903 = bark2_68284; set(g_68286, NM(209), t150903, SITE(101727)); t150903; });
(void)({ const double t150904 = 14.0; set(g_68286, NM(1419), Value(t150904), SITE(101728)); t150904; });
(void)({ const Value t150905 = listed({listed({Value(((bend3_68280 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11162(1.0, bend3_68280) - 0.02)), Value(0.72)}), listed({Value((f11162(1.0, bend3_68280) - 0.24)), Value(0.68)}), listed({Value((f11162(1.0, bend3_68280) - 0.2)), Value(0.86)}), listed({Value(f11162(1.0, bend3_68280)), Value(1.0)}), listed({Value((f11162(1.0, bend3_68280) + 0.2)), Value(0.88)}), listed({Value((f11162(1.0, bend3_68280) + 0.25)), Value(0.7)}), listed({Value((f11162(1.0, bend3_68280) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_68286, NM(337), t150905, SITE(101729)); t150905; });
return g_68286;
}
// add3 73084
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value name_68365 = c[0]; Value q2_68366 = c[1]; 
for (Walk t151052(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t151052.next();) { Value k_68367 = t151052.now();
if (equal(Value(kindOf(element(q2_68366, k_68367))), TX(100))) {
(void)({ const Value t151054 = ({ const Value t151053[] = {element(q2_68366, k_68367)}; call(G.P26_2231, undefined, t151053, uint32_t(1)); }); put(q2_68366, k_68367, t151054); t151054; });
}
}
(void)({ const Value t151056 = G.CARS_723; const Value t151057 = name_68365; Value t151055 = element(t151056, t151057); if (!truthy(t151055)) { t151055 = q2_68366; put(t151056, t151057, t151055); } t151055; });
return undefined;
}
// function 73088
Value w11184(const Call& c) { (void)c;     const Value t151062 = listOf(c[0]); Value x_68369 = element(t151062, 0.0); Value y_68370 = element(t151062, 1.0); 
return glue({TX(1643), Value((num(x_68369) - 0.17)), TX(197), Value((num(y_68370) - 0.62)), TX(1622), Value((num(y_68370) - 0.24)), TX(1525), x_68369, TX(197), Value((num(y_68370) - 0.1)), TX(197), add(x_68369, Value(0.17)), TX(197), Value((num(y_68370) - 0.24)), TX(1622), Value((num(y_68370) - 0.62)), TX(8035), add(x_68369, Value(0.12)), TX(197), y_68370, TX(8036), add(x_68369, Value(0.12)), TX(197), add(y_68370, Value(0.01)), TX(3696)});
}
// shade 75297
Value w11299(const Call& c) { (void)c;      
return undefined;
}
// beachhuts 77708
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value K_70481 = c[0]; Value i_70482 = c[1]; Value T4_70483 = c[2]; 
double n3_70484 = 9.0; Value P14_70485 = ({ const Value t157078[] = {K_70481, get(T4_70483, NM(83), SITE(105601)), add(get(T4_70483, NM(8), SITE(105602)), Value(1.0)), get(T4_70483, NM(235), SITE(105603)), get(T4_70483, NM(48), SITE(105604))}; call(G.pen5_2238, undefined, t157078, uint32_t(5)); }); Value col_70486 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t157079 = 0.9; set(get(K_70481, NM(128), SITE(105605)), NM(162), Value(t157079), SITE(105606)); t157079; });
{ double e_70487 = 0.0;
for (; (e_70487 < n3_70484); (e_70487 = (e_70487 + 1.0))) {
{
double a2_70488 = ((e_70487 - (n3_70484 / 2.0)) * 3.5); Value q2_70489 = ({ const Value t157081 = T4_70483; ({ const Value t157082[] = {element(col_70486, Jmod(num(({ double t157083 = (e_70487 * 5.0); add(Value(t157083), get(i_70482, NM(106), SITE(105607))); })), 6.0))}; invoke(t157081, NM(240), SITE(105608), t157082, uint32_t(1)); }); });
(void)({ const Value t157084 = P14_70485; ({ const Value t157085[] = {listed({listed({listed({Value((a2_70488 + 0.2)), Value(0.0)}), listed({Value((a2_70488 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_70488 + 2.2)), Value(0.0)}), listed({Value((a2_70488 + 2.2)), Value(0.7)})})}), ({ const Value t157086 = T4_70483; ({ const Value t157087[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t157086, NM(240), SITE(105609), t157087, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_70483, NM(235), SITE(105610))))))}; invoke(t157084, NM(246), SITE(105611), t157085, uint32_t(3)); }); });
(void)({ const Value t157088 = P14_70485; ({ const Value t157089[] = {Value(a2_70488), Value(0.6), Value(2.4), Value(2.0), q2_70489}; invoke(t157088, NM(82), SITE(105612), t157089, uint32_t(5)); }); });
(void)({ const Value t157090 = P14_70485; ({ const Value t157091[] = {listed({listed({Value((a2_70488 - 0.2)), Value(2.5)}), listed({Value((a2_70488 + 1.2)), Value(3.6)}), listed({Value((a2_70488 + 2.6)), Value(2.5)})}), q2_70489}; invoke(t157090, NM(245), SITE(105613), t157091, uint32_t(2)); }); });
(void)({ const Value t157092 = P14_70485; ({ const Value t157093[] = {Value((a2_70488 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t157094 = T4_70483; ({ const Value t157095[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t157094, NM(240), SITE(105614), t157095, uint32_t(1)); }); })}; invoke(t157092, NM(82), SITE(105615), t157093, uint32_t(5)); }); });
(void)({ const Value t157096 = P14_70485; ({ const Value t157097[] = {listed({listed({listed({Value((a2_70488 + 0.7)), Value(0.6)}), listed({Value((a2_70488 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_70488 + 1.7)), Value(0.6)}), listed({Value((a2_70488 + 1.4)), Value(0.0)})})}), ({ const Value t157098 = T4_70483; ({ const Value t157099[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t157098, NM(240), SITE(105616), t157099, uint32_t(1)); }); }), Value(1.0)}; invoke(t157096, NM(246), SITE(105617), t157097, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78412
Value w11515(const Call& c) { (void)c;   const Value q2_70991 = c.fn->held_()[0]; const Value K_70990 = c.fn->held_()[1];  Value X_70997 = c[0]; 
return (less(get(q2_70991, NM(108), SITE(106581)), Value(52.0), 0) ? ({ const Value t158741 = get(K_70990, NM(119), SITE(106576)); ({ const Value t158742[] = {X_70997}; invoke(t158741, NM(40), SITE(106577), t158742, uint32_t(1)); }); }) : ({ const Value t158743 = get(K_70990, NM(78), SITE(106578)); ({ const Value t158744[] = {X_70997, get(q2_70991, NM(108), SITE(106579))}; invoke(t158743, NM(53), SITE(106580), t158744, uint32_t(2)); }); }));
}
// function 78417
Value w11517(const Call& c) { (void)c;   const double n3_71004 = num(c.fn->held_()[0]); const Value K_70998 = c.fn->held_()[1]; const Value q2_70999 = c.fn->held_()[2]; const double dir_71001 = num(c.fn->held_()[3]); const Value u_71002 = c.fn->held_()[4];   
{ double j_71005 = 0.0;
for (; (j_71005 < n3_71004); (j_71005 = (j_71005 + 1.0))) {
(void)({ const Value t158753 = K_70998; ({ const Value t158754[] = {((j_71005 == (n3_71004 - 1.0)) ? TX(1826) : TX(1156)), ({ Value t158755 = get(q2_70999, NM(77), SITE(106584)); add(t158755, Value((dir_71001 * (num(u_71002) - (j_71005 * 2.7))))); }), ({ Value t158756 = get(q2_70999, NM(108), SITE(106585)); add(t158756, Value((Jmod(j_71005, 3.0) * 0.9))); }), made(SHAPE(1796), {Value(dir_71001), Value(({ double t158757 = (num(u_71002) * 1.6); (t158757 + j_71005); })), ({ Value t158758 = get(K_70998, NM(123), SITE(106586)); add(t158758, Value(j_71005)); }), TX(7426), Value(double(i32(j_71005) & i32(3.0)))})}; invoke(t158753, NM(946), SITE(106587), t158754, uint32_t(4)); }); });
} }
(void)({ Value t158760 = ({ Value t158759 = get(q2_70999, NM(77), SITE(106588)); add(t158759, Value((dir_71001 * num(add(u_71002, Value(3.0)))))); }); Value t158761 = get(q2_70999, NM(108), SITE(106589)); Value t158762 = get(q2_70999, NM(110), SITE(106590)); f2880(K_70998, t158760, t158761, t158762, dir_71001, Value((num(u_71002) * 4.2))); });
(void)({ Value t158764 = ({ Value t158763 = get(q2_70999, NM(77), SITE(106591)); add(t158763, Value((dir_71001 * ((num(u_71002) - (n3_71004 * 2.7)) - 0.6)))); }); double t158765 = (num(get(q2_70999, NM(108), SITE(106592))) - 0.3); Value t158766 = add(get(q2_70999, NM(110), SITE(106593)), Value(1.0)); f2880(K_70998, t158764, Value(t158765), t158766, dir_71001, Value(((num(u_71002) * 4.2) + 1.0))); });
return undefined;
}
// rainNorth 78694
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value d_71277 = c[0]; 
return Value(({ Value t159315 = ({ const Value t159313[] = {d_71277, Value(175.0), Value(215.0)}; call(G.ease_223, undefined, t159313, uint32_t(3)); }); (num(t159315) * (1.0 - num(({ const Value t159314[] = {d_71277, Value(262.0), Value(310.0)}; call(G.ease_223, undefined, t159314, uint32_t(3)); })))); }));
}
// species 80697
Value w11706(const Call& c) { (void)c;     Value r_71682 = c[0]; 
return (less(r_71682, Value(0.3), 0) ? listed({TX(8152), Value(6.0), Value(12.0)}) : (less(r_71682, Value(0.5), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : (less(r_71682, Value(0.9), 0) ? listed({TX(8153), Value(7.0), Value(14.0)}) : listed({TX(8155), Value(1.0), Value(2.0)}))));
}
// function 85048
Value w12020(const Call& c) { (void)c;     const Value t166080 = listOf(c[0]); Value x_73688 = element(t166080, 0.0); Value y_73689 = element(t166080, 1.0); 
return listed({x_73688, add(y_73689, Value(2.0))});
}
// poolhotel 86125
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_74360 = c[0]; Value i_74361 = c[1]; Value T4_74362 = c[2]; 
Value P14_74363 = ({ const Value t168109[] = {K_74360, get(T4_74362, NM(83), SITE(111980)), add(({ const Value t168110 = K_74360; ({ const Value t168111[] = {({ const Value t168112 = get(K_74360, NM(119), SITE(111981)); ({ const Value t168113[] = {get(i_74361, NM(77), SITE(111982))}; invoke(t168112, NM(40), SITE(111983), t168113, uint32_t(1)); }); }), get(i_74361, NM(108), SITE(111984))}; invoke(t168110, NM(297), SITE(111985), t168111, uint32_t(2)); }); }), Value(1.0)), get(T4_74362, NM(235), SITE(111986)), get(T4_74362, NM(48), SITE(111987))}; call(G.pen5_2238, undefined, t168109, uint32_t(5)); }); Value mat5_74364 = ({ const Value t168114[] = {K_74360}; call(G.near6_2235, undefined, t168114, uint32_t(1)); }); const Value t168115 = K_74360; needObject(t168115); Value L3_74365 = get(t168115, NM(171), SITE(111988)); double w_74366 = 52.0; double a2_74367 = (-26.0); Value wall4_74368 = ({ const Value t168116[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_74364, undefined, t168116, uint32_t(1)); });
(void)({ const double t168117 = 0.9; set(get(K_74360, NM(128), SITE(111989)), NM(162), Value(t168117), SITE(111990)); t168117; });
(void)({ const Value t168118 = P14_74363; ({ const Value t168119[] = {listed({listed({Value(a2_74367), Value(0.0)}), listed({Value(a2_74367), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_74367 + w_74366)), Value(30.0)}), listed({Value((a2_74367 + w_74366)), Value(0.0)})}), wall4_74368}; invoke(t168118, NM(481), SITE(111991), t168119, uint32_t(2)); }); });
{ double f3_74369 = 0.0;
for (; (f3_74369 < 8.0); (f3_74369 = (f3_74369 + 1.0))) {
{
double y_74370 = (5.0 + (f3_74369 * 3.2));
(void)({ const Value t168121 = P14_74363; ({ const Value t168122[] = {listed({listed({Value((a2_74367 + 1.0)), Value(y_74370)}), listed({Value((a2_74367 + 1.0)), Value((y_74370 + 1.7))}), listed({Value(0.0), Value(((y_74370 + 1.7) + ((0.4 * f3_74369) / 2.0))), Value(((a2_74367 + w_74366) - 1.0)), Value((y_74370 + 1.7))}), listed({Value(((a2_74367 + w_74366) - 1.0)), Value(y_74370)}), listed({Value(0.0), Value((y_74370 + ((0.4 * f3_74369) / 2.0))), Value((a2_74367 + 1.0)), Value(y_74370)})}), ({ const Value t168123 = K_74360; ({ const Value t168124[] = {({ const Value t168125 = K_74360; ({ const Value t168126[] = {({ const Value t168127 = L3_74365; ({ const Value t168128[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t168127, NM(267), SITE(111992), t168128, uint32_t(1)); }); }), get(L3_74365, NM(274), SITE(111993)), Value(0.2)}; invoke(t168125, NM(234), SITE(111994), t168126, uint32_t(3)); }); })}; invoke(t168123, NM(233), SITE(111995), t168124, uint32_t(1)); }); }), Value(false)}; invoke(t168121, NM(481), SITE(111996), t168122, uint32_t(3)); }); });
if (less(get(L3_74365, NM(203), SITE(111997)), Value(0.01), 1)) {
{ double e_74371 = 0.0;
for (; (e_74371 < 16.0); (e_74371 = (e_74371 + 1.0))) {
{
Value on13_74372 = ({ const Value t168130 = L3_74365; ({ const Value t168131[] = {({ const Value t168132[] = {get(i_74361, NM(106), SITE(111998)), Value(f3_74369), Value(e_74371)}; call(G.hash_224, undefined, t168132, uint32_t(3)); }), ({ const Value t168133[] = {get(i_74361, NM(106), SITE(111999)), Value(e_74371), Value((f3_74369 + 9.0))}; call(G.hash_224, undefined, t168133, uint32_t(3)); })}; invoke(t168130, NM(269), SITE(112000), t168131, uint32_t(2)); }); });
if (less(on13_74372, Value(0.03), 1)) {
(void)({ const Value t168134 = P14_74363; ({ const Value t168135[] = {Value(((a2_74367 + 2.0) + (e_74371 * 3.1))), Value(((y_74370 + 0.1) + ({ double t168136 = (0.2 * f3_74369); (t168136 * (1.0 - (std::fabs((e_74371 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t168137 = K_74360; ({ const Value t168138[] = {G.WARM17_2591, Value((0.84 * num(on13_74372)))}; invoke(t168137, NM(233), SITE(112001), t168138, uint32_t(2)); }); }), Value(false)}; invoke(t168134, NM(82), SITE(112002), t168135, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t168139 = P14_74363; ({ const Value t168140[] = {({ const Value t168141 = global(NM(154), SITE(112003)); ({ const Value t168142[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w12132, "", 2, {Value(a2_74367)}, 2))}; invoke(t168141, NM(100), SITE(112004), t168142, uint32_t(2)); }); }), wall4_74368, Value(1.4)}; invoke(t168139, NM(246), SITE(112005), t168140, uint32_t(3)); }); });
(void)({ const Value t168143 = P14_74363; ({ const Value t168144[] = {Value((a2_74367 - 2.0)), Value(0.0), Value((w_74366 + 4.0)), Value(3.6), ({ const Value t168145[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_74364, undefined, t168145, uint32_t(1)); })}; invoke(t168143, NM(82), SITE(112006), t168144, uint32_t(5)); }); });
(void)({ const Value t168146 = P14_74363; ({ const Value t168147[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t168148 = K_74360; ({ const Value t168149[] = {({ const Value t168150 = K_74360; ({ const Value t168151[] = {({ const Value t168152 = L3_74365; ({ const Value t168153[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t168152, NM(267), SITE(112007), t168153, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t168154 = L3_74365; ({ const Value t168155[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168154, NM(101), SITE(112008), t168155, uint32_t(4)); }); }))))}; invoke(t168150, NM(234), SITE(112009), t168151, uint32_t(3)); }); })}; invoke(t168148, NM(233), SITE(112010), t168149, uint32_t(1)); }); })}; invoke(t168146, NM(82), SITE(112011), t168147, uint32_t(5)); }); });
(void)({ Value t168158 = get(i_74361, NM(106), SITE(112012)); f263(K_74360, P14_74363, Value((-9.0)), 0.0, 18.0, 3.2, t168158, ({ const Value t168156 = L3_74365; ({ const Value t168157[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168156, NM(101), SITE(112013), t168157, uint32_t(4)); }); })); });
(void)({ const Value t168159[] = {K_74360, P14_74363, TX(8377), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2233, NM(808), SITE(112014)), Value(1.0)}; call(G.neonText2_2241, undefined, t168159, uint32_t(8)); });
for (Walk t168160(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t168160.next();) { Value x_74375 = t168160.now();
(void)({ double t168162 = (10.0 + double(i32(num(x_74375)) & i32(3.0))); Value t168163 = add(x_74375, Value(40.0)); f2910(K_74360, P14_74363, x_74375, Value(t168162), t168163, ({ const Value t168161[] = {G.LEAF3_2592}; call(mat5_74364, undefined, t168161, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t168164 = P14_74363; ({ const Value t168165[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t168166[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_74364, undefined, t168166, uint32_t(1)); })}; invoke(t168164, NM(82), SITE(112015), t168165, uint32_t(5)); }); });
(void)({ const Value t168167 = P14_74363; ({ const Value t168168[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t168169[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_74364, undefined, t168169, uint32_t(1)); }), Value(false)}; invoke(t168167, NM(82), SITE(112016), t168168, uint32_t(6)); }); });
(void)({ const Value t168170 = P14_74363; ({ const Value t168171[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t168172[] = {G.CREAM4_2593}; call(mat5_74364, undefined, t168172, uint32_t(1)); }), Value(1.6)}; invoke(t168170, NM(246), SITE(112017), t168171, uint32_t(3)); }); });
if (truthy(({ const Value t168173[] = {K_74360}; call(G.fair2_2605, undefined, t168173, uint32_t(1)); }))) {
{ double e_74376 = 0.0;
for (; (e_74376 < 4.0); (e_74376 = (e_74376 + 1.0))) {
{
(void)({ const Value t168175[] = {P14_74363, Value((13.0 + (e_74376 * 3.4))), ({ const Value t168176[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_74364, undefined, t168176, uint32_t(1)); }), Value(double(i32(e_74376) & i32(1.0)))}; call(G.lounger_2512, undefined, t168175, uint32_t(4)); });
(void)({ const Value t168177[] = {K_74360, P14_74363, Value((14.4 + (e_74376 * 3.4))), Value(2.3), ({ const Value t168178[] = {({ Value t168179 = G.SHADE_2472; element(t168179, e_74376); })}; call(mat5_74364, undefined, t168178, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2513, undefined, t168177, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 86235
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value e_74429 = c[0]; 
return ({ const Value t168226 = ({ const Value t168225[] = {e_74429}; call(G.night6_2616, undefined, t168225, uint32_t(1)); }); !truthy(t168226) ? t168226 : Value(less(get(get(e_74429, NM(120), SITE(112036)), NM(103), SITE(112037)), Value(0.05), 0)); });
}
// function 86531
Value w12165(const Call& c) { Globals& G = *now_; (void)c;     Value e_74445 = c[0]; 
return ({ const Value t168238 = ({ const Value t168237 = ({ const Value t168236[] = {e_74445}; call(G.night6_2616, undefined, t168236, uint32_t(1)); }); !truthy(t168237) ? t168237 : Value(less(get(e_74445, NM(333), SITE(112051)), Value(80.0), 1)); }); !truthy(t168238) ? t168238 : Value(less(get(e_74445, NM(333), SITE(112052)), Value(170.0), 0)); });
}
// function 87082
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value K_74491 = c[0]; Value n3_74492 = c[1]; Value z_74493 = c[2]; Value l_74494 = restArgs(c, 3); 
(void)({ const Value t168279 = G.more6_2587; ({ Arr* t168280 = array(4); t168280->push(K_74491); t168280->push(n3_74492); t168280->push(z_74493); spread(t168280, l_74494); const Value t168280r = invoke(t168279, NM(479), SITE(112110), t168280->a, uint32_t(t168280->n)); keep(t168280); t168280r; }); });
if (truthy(({ const Value t168283 = get(({ Value t168281 = get(K_74491, NM(372), SITE(112111)); element(t168281, get(K_74491, NM(373), SITE(112112))); }), NM(3037), SITE(112113)); truthy(t168283) ? t168283 : get(({ Value t168282 = get(K_74491, NM(372), SITE(112114)); element(t168282, get(K_74491, NM(375), SITE(112115))); }), NM(3037), SITE(112116)); }))) {
(void)({ const Value t168284[] = {K_74491, z_74493}; call(G.back2_2603, undefined, t168284, uint32_t(2)); });
}
return undefined;
}
// garden 88077
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75019 = c[0]; Value w_75020 = c[1]; Value h4_75021 = c[2]; Value sd_75022 = c[3]; 
double W8_75024 = (7.6 + (num(f12310(Value(1.0), sd_75022)) * 1.6)); double x_75025 = ((-6.6) + (num(f12310(Value(2.0), sd_75022)) * 1.2)); double H6_75026 = (less(h4_75021, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_75027 = ({ Value t169180 = G.PLASTER2_2710; element(t169180, std::floor((6.0 * num(f12310(Value(3.0), sd_75022))))); }); Value roof4_75028 = (less(f12310(Value(4.0), sd_75022), Value(0.4), 0) ? null : ({ Value t169181 = G.ROOFS4_2711; element(t169181, std::floor((4.0 * num(f12310(Value(5.0), sd_75022))))); }));
(void)({ const Value t169182 = B12_75019; ({ const Value t169183[] = {Value(x_75025), Value(0.0), Value(W8_75024), Value(H6_75026), wall4_75027}; invoke(t169182, NM(82), SITE(112619), t169183, uint32_t(5)); }); });
(void)({ const Value t169184[] = {B12_75019, Value((x_75025 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM18_2680, Value(less(f12310(Value(6.0), sd_75022), Value(0.8), 0))}; call(G.win2_2707, undefined, t169184, uint32_t(7)); });
(void)({ const Value t169185[] = {B12_75019, Value((x_75025 + 3.0)), Value(1.0), Value(2.1), ({ Value t169186 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t169186, std::floor((3.0 * num(f12310(Value(7.0), sd_75022))))); })}; call(G.door2_2708, undefined, t169185, uint32_t(5)); });
(void)({ const Value t169187[] = {B12_75019, Value((x_75025 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM18_2680, Value(less(f12310(Value(8.0), sd_75022), Value(0.7), 0))}; call(G.win2_2707, undefined, t169187, uint32_t(7)); });
if ((H6_75026 > 4.0)) {
for (Walk t169188(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t169188.next();) { const Value t169189 = listOf(t169188.now()); Value e_75032 = element(t169189, 0.0); Value k_75033 = element(t169189, 1.0);
(void)({ const Value t169190[] = {B12_75019, add(Value(x_75025), e_75032), Value(3.5), Value(1.3), Value(1.3), G.WARM18_2680, Value(less(f12310(k_75033, sd_75022), Value(0.6), 0))}; call(G.win2_2707, undefined, t169190, uint32_t(7)); });
}
}
if (truthy(roof4_75028)) {
{
(void)({ const Value t169191[] = {B12_75019, listed({listed({Value((x_75025 - 0.5)), Value(H6_75026)}), listed({Value((x_75025 + (W8_75024 * 0.2))), Value((H6_75026 + 2.4))}), listed({Value((x_75025 + (W8_75024 * 0.8))), Value((H6_75026 + 2.4))}), listed({Value(((x_75025 + W8_75024) + 0.5)), Value(H6_75026)})}), roof4_75028}; call(G.tiles2_2709, undefined, t169191, uint32_t(3)); });
(void)({ const Value t169192[] = {B12_75019, Value((x_75025 + (W8_75024 * 0.42))), Value((H6_75026 + 0.5)), Value(1.2), Value(1.1), G.WARM18_2680, Value(less(f12310(Value(12.0), sd_75022), Value(0.5), 0))}; call(G.win2_2707, undefined, t169192, uint32_t(7)); });
}
} else {
{
(void)({ const Value t169193 = B12_75019; ({ const Value t169194[] = {Value((x_75025 - 0.3)), Value(H6_75026), Value((W8_75024 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169193, NM(82), SITE(112620), t169194, uint32_t(5)); }); });
(void)({ const Value t169195 = B12_75019; ({ const Value t169196[] = {Value((x_75025 - 0.2)), Value((H6_75026 + 0.3)), Value((W8_75024 + 0.4)), Value(1.0), sd_75022, Value(1.0)}; invoke(t169195, NM(71), SITE(112621), t169196, uint32_t(6)); }); });
}
}
double gx_75029 = ((x_75025 + W8_75024) + 0.7); double gw_75030 = (6.9 - gx_75029);
if ((gw_75030 > 3.0)) {
{
if (less(f12310(Value(13.0), sd_75022), Value(0.5), 0)) {
{
(void)({ const Value t169197 = B12_75019; ({ const Value t169198[] = {listed({listed({Value(gx_75029), Value(0.0)}), listed({Value(gx_75029), Value(1.7)}), listed({Value((gx_75029 + (gw_75030 / 2.0))), Value(2.6)}), listed({Value((gx_75029 + gw_75030)), Value(1.7)}), listed({Value((gx_75029 + gw_75030)), Value(0.0)})}), ({ const Value t169199 = B12_75019; ({ const Value t169200[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t169199, NM(101), SITE(112622), t169200, uint32_t(3)); }); }), Value(0.7)}; invoke(t169197, NM(245), SITE(112623), t169198, uint32_t(3)); }); });
(void)({ const Value t169201 = B12_75019; ({ const Value t169202[] = {Value((gx_75029 + 0.2)), Value(0.1), Value((gw_75030 - 0.4)), Value(0.9), add(sd_75022, Value(2.0)), Value(1.0)}; invoke(t169201, NM(71), SITE(112624), t169202, uint32_t(6)); }); });
{ double e_75034 = (gx_75029 + 0.9);
for (; (e_75034 < (gx_75029 + gw_75030)); (void)(e_75034 = (e_75034 + 0.9))) {
(void)({ const Value t169204 = B12_75019; ({ const Value t169205[] = {listed({listed({Value(e_75034), Value(0.0)}), listed({Value(e_75034), Value(2.1)})}), G.WHITE17_2700, Value(0.05), Value(0.8)}; invoke(t169204, NM(48), SITE(112625), t169205, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t169206 = B12_75019; ({ const Value t169207[] = {listed({listed({Value((gx_75029 + (gw_75030 / 2.0))), Value(0.0)}), listed({Value((gx_75029 + (gw_75030 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t169206, NM(48), SITE(112626), t169207, uint32_t(3)); }); });
for (Walk t169208(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t169208.next();) { const Value t169209 = listOf(t169208.now()); Value a2_75035 = element(t169209, 0.0); Value b_75036 = element(t169209, 1.0); Value q2_75037 = element(t169209, 2.0);
(void)({ const Value t169210 = B12_75019; ({ const Value t169211[] = {add(Value((gx_75029 + (gw_75030 / 2.0))), a2_75035), b_75036, q2_75037, ({ Value t169212 = G.LEAFS_2686; element(t169212, double(i32(num(add(sd_75022, Value(less(a2_75035, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t169210, NM(231), SITE(112627), t169211, uint32_t(4)); }); });
}
{ double i_75038 = 0.0;
for (; (i_75038 < 12.0); (i_75038 = (i_75038 + 1.0))) {
(void)({ const Value t169214 = B12_75019; ({ const Value t169215[] = {Value(((gx_75029 + (gw_75030 / 2.0)) + (1.5 * ((num(f12310(Value((20.0 + i_75038)), sd_75022)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12310(Value((40.0 + i_75038)), sd_75022))))), Value(0.13), (less(f12310(Value(14.0), sd_75022), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t169214, NM(231), SITE(112628), t169215, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t169216 = B12_75019; ({ const Value t169217[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_75022, Value(5.0)), Value(1.3)}; invoke(t169216, NM(71), SITE(112629), t169217, uint32_t(6)); }); });
{ double e_75039 = (x_75025 + 2.6);
for (; (e_75039 < (x_75025 + 4.4)); (void)(e_75039 = (e_75039 + 0.26))) {
(void)({ const Value t169219 = B12_75019; ({ const Value t169220[] = {Value(e_75039), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169219, NM(82), SITE(112630), t169220, uint32_t(6)); }); });
} }
return undefined;
}
// man4 88218
Value f12319(Value x_75123, Value y_75124, double a2_75125, Value B12_75111, Value F6_75121) { if (missing(a2_75125)) a2_75125 = 0.0; 
(void)({ const Value t169459 = B12_75111; ({ const Value t169460[] = {x_75123, add(y_75124, Value(1.5)), Value(0.14), F6_75121}; invoke(t169459, NM(231), SITE(112718), t169460, uint32_t(4)); }); });
(void)({ const Value t169461 = B12_75111; ({ const Value t169462[] = {listed({listed({x_75123, add(y_75124, Value(1.35))}), listed({add(x_75123, Value((a2_75125 * 0.2))), add(y_75124, Value(0.7))})}), F6_75121, Value(0.26)}; invoke(t169461, NM(48), SITE(112719), t169462, uint32_t(3)); }); });
(void)({ const Value t169463 = B12_75111; ({ const Value t169464[] = {listed({listed({add(x_75123, Value((a2_75125 * 0.2))), add(y_75124, Value(0.7))}), listed({Value((num(x_75123) - 0.2)), y_75124})}), F6_75121, Value(0.13)}; invoke(t169463, NM(48), SITE(112720), t169464, uint32_t(3)); }); });
(void)({ const Value t169465 = B12_75111; ({ const Value t169466[] = {listed({listed({add(x_75123, Value((a2_75125 * 0.2))), add(y_75124, Value(0.7))}), listed({add(x_75123, Value(0.25)), add(y_75124, Value(0.05))})}), F6_75121, Value(0.13)}; invoke(t169465, NM(48), SITE(112721), t169466, uint32_t(3)); }); });
(void)({ const Value t169467 = B12_75111; ({ const Value t169468[] = {listed({listed({x_75123, add(y_75124, Value(1.25))}), listed({add(x_75123, Value(0.45)), add(add(y_75124, Value(1.5)), Value((a2_75125 * 0.2)))})}), F6_75121, Value(0.1)}; invoke(t169467, NM(48), SITE(112722), t169468, uint32_t(3)); }); });
return undefined;
}
// chess 88317
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75166 = c[0]; 
(void)({ const Value t169539 = B12_75166; ({ const Value t169540[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2687, 2.0)}; invoke(t169539, NM(82), SITE(112748), t169540, uint32_t(5)); }); });
(void)({ const Value t169541 = B12_75166; ({ const Value t169542[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2687, 1.0)}; invoke(t169541, NM(82), SITE(112749), t169542, uint32_t(5)); }); });
{ double i_75167 = 0.0;
for (; (i_75167 < 6.0); (i_75167 = (i_75167 + 1.0))) {
(void)({ const Value t169544 = B12_75166; ({ const Value t169545[] = {Value(((-0.38) + (i_75167 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_75167, 3.0)))), ((i_75167 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t169544, NM(82), SITE(112750), t169545, uint32_t(6)); }); });
} }
for (Walk t169546(listed({Value((-1.0)), Value(1.0)})); t169546.next();) { Value s2_75168 = t169546.now();
(void)({ const Value t169547 = B12_75166; ({ const Value t169548[] = {Value(((num(s2_75168) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2687, 1.0)}; invoke(t169547, NM(82), SITE(112751), t169548, uint32_t(5)); }); });
}
return undefined;
}
// p 91415
Value f12506(Value z_75755, Value h4_75756, Value d_75757, Value K_75751, Value X_75752, Value G16_75753) { if (missing(d_75757)) d_75757 = Value(0.0); 
return listed({({ const Value t170870 = K_75751; ({ const Value t170871[] = {add(X_75752, d_75757), z_75755}; invoke(t170870, NM(296), SITE(113579), t170871, uint32_t(2)); }); }), ({ const Value t170872 = K_75751; ({ const Value t170873[] = {add(G16_75753, h4_75756), z_75755}; invoke(t170872, NM(297), SITE(113580), t170873, uint32_t(2)); }); })});
}
Value w12506(const Call& c) { (void)c; const Value K_75751 = c.fn->held_()[0]; const Value X_75752 = c.fn->held_()[1]; const Value G16_75753 = c.fn->held_()[2]; return Value(f12506(c[0], c[1], c[2], K_75751, X_75752, G16_75753)); }
// lockHull 91685
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value i_75786 = c[0]; Value B12_75787 = c[1]; 
return ({ const Value t170912[] = {B12_75787, Value(12.0), Value(3.2), i_75786}; call(G.ROOF2_2830, undefined, t170912, uint32_t(4)); });
}
// standing 91721
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value K_75807 = c[0]; Value X_75808 = c[1]; Value z_75809 = c[2]; Value o_75810 = c[3]; 
return ({ const Value t170933[] = {K_75807, X_75808, z_75809, o_75810}; call(G.who_2907, undefined, t170933, uint32_t(4)); });
}
// function 93687
Value w12670(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76715 = c.fn->held_()[0];  Value X_76716 = c[0]; Value z_76717 = c[1]; Value base10_76718 = c[2]; Value k_76719 = c[3]; Value sd_76720 = c[4]; Value w_76721 = c[5]; 
Value h4_76722 = ({ const Value t173486[] = {X_76716, z_76717, base10_76718, k_76719, sd_76720}; call(f3_76715, undefined, t173486, uint32_t(5)); });
if (!truthy(w_76721)) {
return h4_76722;
}
Value q2_76723 = (less(z_76717, Value(2400.0), 0) ? ({ const Value t173487[] = {w_76721, X_76716, ((equal(k_76719, Value(706.0)) || equal(k_76719, Value(711.0))) ? Value((63.7 - num(z_76717))) : z_76717)}; call(G.levelled_2674, undefined, t173487, uint32_t(3)); }) : Value(0.0));
if (less(q2_76723, Value(0.0), 1)) {
(void)(h4_76722 = ({ const Value t173488[] = {h4_76722, Value((num(base10_76718) - 0.35)), q2_76723}; call(G.mix3_221, undefined, t173488, uint32_t(3)); }));
}
Value m3_76724 = ({ const Value t173489[] = {w_76721, X_76716}; call(G.massifAt_2675, undefined, t173489, uint32_t(2)); });
if (less(m3_76724, Value(0.0), 1)) {
{
Value t_76725 = ({ const Value t173490[] = {w_76721, X_76716}; call(G.underAt_2662, undefined, t173490, uint32_t(2)); }); double d_76726 = (truthy(t_76725) ? ({ double t173491 = (num(X_76716) - num(get(t_76725, NM(77), SITE(115140)))); Jmin(t173491, (num(get(t_76725, NM(75), SITE(115141))) - num(X_76716))); }) : ((-1400.0) * (1.0 - num(m3_76724)))); double u_76727 = ((d_76726 + ({ double t173493 = (num(z_76717) - 34.0); (t173493 * (0.7 + (0.5 * num(({ const Value t173492[] = {sd_76720, Value(1810.0), add(Value((num(X_76716) / 700.0)), z_76717)}; call(G.noise_225, undefined, t173492, uint32_t(3)); }))))); })) - 14.0);
if ((u_76727 > 0.0)) {
(void)(h4_76722 = Value(({ Value t173499 = h4_76722; Jmax(num(t173499), num(add(base10_76718, Value(({ double t173498 = (num(({ const Value t173494[] = {m3_76724, Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t173494, uint32_t(3)); })) * Jmin((u_76727 * 0.82), (240.0 + (Jmin(num(z_76717), 1800.0) * 0.42)))); (t173498 * ({ double t173497 = (0.8 + (0.3 * num(({ const Value t173495[] = {sd_76720, add(k_76719, Value(1820.0)), Value((num(X_76716) / ((num(z_76717) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t173495, uint32_t(3)); })))); (t173497 + (0.08 * num(({ const Value t173496[] = {sd_76720, add(k_76719, Value(1821.0)), Value((num(X_76716) / ((num(z_76717) * 0.05) + 14.0)))}; call(G.noise_225, undefined, t173496, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_76722;
}
// yukata 93954
Value w12694(const Call& c) { (void)c;     Value d_76770 = c[0]; 
return Value((less(d_76770, Value(182.0), 1) && less(d_76770, Value(246.0), 0)));
}
// function 94046
Value w12712(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76835 = c.fn->held_()[0]; const Value a2_76836 = c.fn->held_()[1]; const Value b_76837 = c.fn->held_()[2]; const Value w_76838 = c.fn->held_()[3]; const Value h4_76839 = c.fn->held_()[4]; const Value K_76834 = c.fn->held_()[5]; const Value q2_76841 = c.fn->held_()[6]; const Value on13_76844 = c.fn->held_()[7]; const Value o_76842 = c.fn->held_()[8];   
return ({ const Value t173694 = P14_76835; ({ const Value t173695[] = {a2_76836, b_76837, w_76838, h4_76839, ({ const Value t173696[] = {K_76834, q2_76841, on13_76844}; call(G.lit5_2964, undefined, t173696, uint32_t(3)); }), ({ const Value t173697 = get(o_76842, NM(48), SITE(115248)); !t173697.none() ? t173697 : Value(less(get(P14_76835, NM(235), SITE(115249)), Value(6.0), 1)); })}; invoke(t173694, NM(82), SITE(115250), t173695, uint32_t(6)); }); });
}
// nightly 94924
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K_77309 = c[0]; Value x_77310 = c[1]; Value y_77311 = c[2]; Value w_77312 = c[3]; Value h4_77313 = c[4]; Value cw_77314 = c[5]; Value ch2_77315 = c[6]; Value seed2_77316 = c[7]; Value t174496 = c[8]; if (t174496.undef()) t174496 = Value(1.0); Value al_77317 = t174496; 
double n3_77318 = (num(({ const Value t174497[] = {K_77309}; call(G.eve3_2962, undefined, t174497, uint32_t(1)); })) * num(al_77317));
if ((((n3_77318 < 0.03) || less(w_77312, Value(1.0), 0)) || less(h4_77313, Value(1.0), 0))) {
return undefined;
}
double u_77319 = ((double(i32((num(({ const Value t174498[] = {seed2_77316, Value(71.0)}; call(G.hash_224, undefined, t174498, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_77320 = ((double(i32((num(({ const Value t174499[] = {seed2_77316, Value(72.0)}; call(G.hash_224, undefined, t174499, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_77323 = (num(cw_77314) * 2.2); double px3_77324 = ((want_77323 > 10.0) ? 14.0 : ((want_77323 > 5.0) ? 7.0 : 4.0)); Value t_77325 = ({ const Value t174500[] = {K_77309, Value(px3_77324), Value(f12786(({ double t174502 = (0.45 * num(({ const Value t174501[] = {K_77309}; call(G.eve3_2962, undefined, t174501, uint32_t(1)); }))); Jmax(t174502, num(f12785(u_77319, 0.75, K_77309))); }))), Value(f12786((num(f12785(v_77320, 0.35, K_77309)) * 0.95))), Value(((u_77319 < 0.5) ? f12786((num(f12785(v_77320, 0.55, K_77309)) * 0.8)) : 0.0))}; call(G.nightTex_3030, undefined, t174500, uint32_t(5)); });
if (!truthy(t_77325)) {
return undefined;
}
const Value t174503 = K_77309; needObject(t174503); Value c2_77326 = get(t174503, NM(128), SITE(115613)); double sx_77327 = (num(cw_77314) / px3_77324); double sy_77328 = (num(ch2_77315) / px3_77324); double ox_77329 = (num(({ const Value t174504[] = {Value((num(seed2_77316) * 5.0)), Value(16.0)}; call(G.mod2_3016, undefined, t174504, uint32_t(2)); })) * px3_77324); double oy_77330 = (num(({ const Value t174505[] = {Value((num(seed2_77316) * 11.0)), Value(32.0)}; call(G.mod2_3016, undefined, t174505, uint32_t(2)); })) * px3_77324);
(void)({ const Value t174506 = c2_77326; invoke(t174506, NM(31), SITE(115614), nullptr, uint32_t(0)); });
(void)({ const Value t174507 = c2_77326; const Value t174509 = get(t174507, NM(45), SITE(115615)); const double t174510 = (num(t174509) * n3_77318); set(t174507, NM(45), Value(t174510), SITE(115616)); t174510; });
(void)({ const Value t174511 = c2_77326; ({ const Value t174512[] = {x_77310, y_77311}; invoke(t174511, NM(180), SITE(115617), t174512, uint32_t(2)); }); });
(void)({ const Value t174513 = c2_77326; ({ const Value t174514[] = {Value(sx_77327), Value(sy_77328)}; invoke(t174513, NM(155), SITE(115618), t174514, uint32_t(2)); }); });
(void)({ const Value t174515 = c2_77326; ({ const Value t174516[] = {Value((-ox_77329)), Value((-oy_77330))}; invoke(t174515, NM(180), SITE(115619), t174516, uint32_t(2)); }); });
(void)({ const Value t174517 = t_77325; set(c2_77326, NM(25), t174517, SITE(115620)); t174517; });
(void)({ const Value t174518 = c2_77326; ({ const Value t174519[] = {Value(ox_77329), Value(oy_77330), Value((num(w_77312) / sx_77327)), Value((num(h4_77313) / sy_77328))}; invoke(t174518, NM(44), SITE(115621), t174519, uint32_t(4)); }); });
(void)({ const Value t174520 = c2_77326; invoke(t174520, NM(38), SITE(115622), nullptr, uint32_t(0)); });
return undefined;
}
// roofOf 94951
Value w12787(const Call& c) { (void)c;     Value q2_77334 = c[0]; Value m3_77335 = c[1]; 
return add(({ Value t174523 = get(q2_77334, NM(122), SITE(115623)); add(t174523, Value((less(get(q2_77334, NM(381), SITE(115628)), Value(0.2), 0) ? (10.0 * num(m3_77335)) : (less(get(q2_77334, NM(381), SITE(115627)), Value(0.42), 0) ? (0.3 * num(get(q2_77334, NM(200), SITE(115624)))) : (less(get(q2_77334, NM(381), SITE(115626)), Value(0.56), 0) ? (0.3 * num(get(q2_77334, NM(770), SITE(115625)))) : 0.0))))); }), Value(1.0));
}
// function 97681
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value __78102 = c[0]; Value e_78103 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_78103) * G.TAU53_2941) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_78103) * G.TAU53_2941) / 28.0)))))});
}
// road5 99413
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value K_79237 = c[0]; Value o_79238 = c[1]; 
(void)({ const Value t179687[] = {K_79237, o_79238}; call(G.centre_6548, undefined, t179687, uint32_t(2)); });
(void)f3519(K_79237, o_79238);
(void)f3528(K_79237);
return undefined;
}
// lake3 99648
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value X_79327 = c[0]; Value z_79328 = c[1]; Value base10_79329 = c[2]; Value k_79330 = c[3]; Value sd_79331 = c[4]; 
Value n3_79332 = ({ const Value t179750[] = {sd_79331, k_79330, X_79327, Value(((num(z_79328) * 0.42) + 230.0)), Value(((num(z_79328) * 0.15) + 70.0)), Value(((num(z_79328) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179750, uint32_t(6)); }); double S37_79333 = (84.0 + (16.0 * num(({ const Value t179751[] = {sd_79331, Value(620.0), Value((num(X_79327) / 700.0))}; call(G.noise_225, undefined, t179751, uint32_t(3)); }))));
if (less(z_79328, Value(S37_79333), 0)) {
return ({ Value t179754 = ({ const Value t179752[] = {Value((num(base10_79329) - 0.6)), Value(0.7), ({ const Value t179753[] = {z_79328, Value(66.0), Value((S37_79333 + 4.0))}; call(G.ease_223, undefined, t179753, uint32_t(3)); })}; call(G.mix3_221, undefined, t179752, uint32_t(3)); }); add(t179754, Value((0.2 * num(n3_79332)))); });
}
if (less(z_79328, Value(1500.0), 0)) {
{
double cape2_79334 = (less(z_79328, Value(400.0), 1) ? (num(({ const Value t179755[] = {sd_79331, add(k_79330, Value(200.0)), Value((num(X_79327) / ((num(z_79328) * 0.5) + 420.0)))}; call(G.noise_225, undefined, t179755, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_79334 > 0.0) ? (((1.0 - std::exp(((-cape2_79334) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_79332)))) : (-8.0)));
}
}
return Value(({ double t179758 = (14.0 + ({ double t179757 = (less(z_79328, Value(3000.0), 1) ? 150.0 : 90.0); (t179757 * num(({ const Value t179756[] = {sd_79331, add(k_79330, Value(100.0)), X_79327, Value(((num(z_79328) * 0.3) + 300.0))}; call(G.ribs2_3158, undefined, t179756, uint32_t(4)); }))); })); (t179758 + (less(z_79328, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 99887
Value w13125(const Call& c) { (void)c;     Value r_79378 = c[0]; 
return (less(r_79378, Value(0.74), 0) ? listed({TX(2330), Value(15.0), Value(29.0)}) : (less(r_79378, Value(0.86), 0) ? listed({TX(8544), Value(8.0), Value(14.0)}) : (less(r_79378, Value(0.94), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(8545), Value(9.0), Value(14.0)}))));
}
// metro 101582
Value w13247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79922 = c[0]; const Value t180736 = c[1]; needObject(t180736); Value h4_79923 = get(t180736, NM(182), SITE(119174)); Value o_79924 = get(t180736, NM(112), SITE(119175)); Value T4_79925 = c[2]; Value E2_79926 = c[3]; Value s2_79927 = c[4]; Value time_79928 = c[5]; 
for (Walk t180737(listed({Value(0.0), Value(1.0)})); t180737.next();) { Value k_79929 = t180737.now();
{
Value t_79930 = ({ Value t180738 = get(l_79922, NM(95), SITE(119176)); f65(t180738, get(l_79922, NM(96), SITE(119177)), k_79929, time_79928); });
if (!truthy(t_79930)) {
continue;
}

(void)({ const Value t180739 = get(t_79930, NM(173), SITE(119178)); set(self, NM(568), t180739, SITE(119179)); t180739; });
{ double j_79940 = 0.0;
for (; ({ double t180741 = j_79940; less(Value(t180741), get(G.METRO_337, NM(172), SITE(119180)), 0); }); (j_79940 = (j_79940 + 1.0))) {
{
Value X_79941 = ({ Value t180744 = get(t_79930, NM(7), SITE(119181)); add(t180744, Value(({ double t180743 = ((less(get(t_79930, NM(114), SITE(119183)), Value(0.0), 1) ? ({ double t180742 = (num(get(G.METRO_337, NM(172), SITE(119182))) - 1.0); (t180742 - j_79940); }) : j_79940) + 0.5); (t180743 * num(get(G.METRO_337, NM(171), SITE(119184)))); }))); });
if ((less(X_79941, Value((num(s2_79927) - 60.0)), 0) || less(X_79941, add(s2_79927, Value(1900.0)), 1))) {
continue;
}
Value f3_79942 = f13248(add(X_79941, Value((num(get(t_79930, NM(114), SITE(119185))) * 9.85))), h4_79923, o_79924, l_79922, T4_79925, k_79929, E2_79926); Value b_79943 = f13248(Value((num(X_79941) - (num(get(t_79930, NM(114), SITE(119186))) * 9.85))), h4_79923, o_79924, l_79922, T4_79925, k_79929, E2_79926);
if (truthy(({ const Value t180745 = f3_79942; !truthy(t180745) ? t180745 : b_79943; }))) {
(void)({ const Value t180746 = self; ({ const Value t180747[] = {TX(8715), Value(j_79940), get(G.METRO_337, NM(172), SITE(119187)), f3_79942, b_79943, Value(function(w13249, "", 0, {}, 2)), Value((num(X_79941) - num(s2_79927))), Value(0.0)}; invoke(t180746, NM(2675), SITE(119188), t180747, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// function 101603
Value w13255(const Call& c) { (void)c;   const double k_79983 = num(c.fn->held_()[0]);  Value v_79984 = c[0]; 
return Value(Jmin(255.0, (num(v_79984) * k_79983)));
}
// tea 103360
Value w13349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80607 = c[0]; Value d_80608 = c[1]; Value c2_80609 = c[2]; 
(void)({ const Value t181871 = self; ({ const Value t181872[] = {X_80607, d_80608, Value(2.6), c2_80609, made(SHAPE(1945), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t181871, NM(1690), SITE(119729), t181872, uint32_t(5)); }); });
(void)({ const Value t181873 = self; ({ const Value t181874[] = {add(X_80607, Value(0.6)), Value(1.18), Value(0.2), add(d_80608, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181873, NM(231), SITE(119730), t181874, uint32_t(5)); }); });
(void)({ const Value t181875 = self; ({ const Value t181876[] = {add(X_80607, Value(0.78)), Value(1.2), add(d_80608, Value(0.16)), add(X_80607, Value(0.98)), Value(1.32), add(d_80608, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181875, NM(576), SITE(119731), t181876, uint32_t(8)); }); });
{ double i_80610 = 0.0;
for (; (i_80610 < 4.0); (i_80610 = (i_80610 + 1.0))) {
(void)({ const Value t181878 = self; ({ const Value t181879[] = {({ Value t181880 = add(X_80607, Value(1.4)); add(t181880, Value((i_80610 * 0.16))); }), ({ Value t181881 = add(X_80607, Value(1.5)); add(t181881, Value((i_80610 * 0.16))); }), Value(0.97), Value(1.1), add(d_80608, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t181878, NM(341), SITE(119732), t181879, uint32_t(6)); }); });
} }
(void)({ const Value t181882 = get(self, NM(1762), SITE(119733)); ({ const Value t181883[] = {made(SHAPE(1944), {add(X_80607, Value(0.62)), add(d_80608, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t181882, NM(2), SITE(119734), t181883, uint32_t(1)); }); });
return undefined;
}
// crowdOn 103466
Value w13358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80687 = c[0]; Value X12_80688 = c[1]; Value d_80689 = c[2]; Value y_80690 = c[3]; 
{ Value X_80691 = add(X02_80687, Value(0.3));
for (; less(X_80691, X12_80688, 0); (void)(X_80691 = add(X_80691, Value(0.62)))) {
if (({ Value t182036 = ({ const Value t182034 = self; invoke(t182034, NM(126), SITE(119813), nullptr, uint32_t(0)); }); less(t182036, Value((0.82 * num(({ const Value t182035 = get(self, NM(524), SITE(119814)); !t182035.none() ? t182035 : Value(1.0); })))), 0); })) {
(void)({ const Value t182037 = self; ({ const Value t182038[] = {({ Value t182040 = X_80691; add(t182040, Value((0.12 * (num(({ const Value t182039 = self; invoke(t182039, NM(126), SITE(119815), nullptr, uint32_t(0)); })) - 0.5)))); }), d_80689, y_80690, Value(1.0)}; invoke(t182037, NM(1658), SITE(119816), t182038, uint32_t(4)); }); });
}
} }
return undefined;
}
// puffs3 104667
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value e_81200 = c[0]; Value time_81201 = c[1]; Value t183655 = c[2]; if (t183655.undef()) t183655 = Value(0.0); Value wind_81202 = t183655; 
Value l_81203 = Value(array());
{ double i_81204 = 0.0;
for (; (i_81204 < 7.0); (i_81204 = (i_81204 + 1.0))) {
{
double u_81205 = Jmod(({ double t183658 = ({ double t183657 = (num(time_81201) * (0.32 + (0.04 * num(get(e_81200, NM(635), SITE(120616)))))); (t183657 + (i_81204 / 7.0)); }); (t183658 + (num(get(e_81200, NM(83), SITE(120617))) * 0.13)); }), 1.0);
(void)({ const Value t183659 = l_81203; ({ const Value t183660[] = {listed({Value(({ double t183666 = ({ double t183664 = (((({ double t183663 = (0.1 * std::sin(num(({ double t183661 = (i_81204 * 2.4); add(Value(t183661), get(e_81200, NM(83), SITE(120618))); })))); (t183663 + (num(({ const Value t183662[] = {wind_81202, Value((-5.0)), Value(5.0)}; call(G.clamp4_220, undefined, t183662, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_81205) * u_81205); (t183664 * num(get(e_81200, NM(635), SITE(120619)))); }); (t183666 + (0.04 * std::sin(({ double t183665 = (num(time_81201) * 1.7); (t183665 + i_81204); })))); })), ({ Value t183667 = get(e_81200, NM(8), SITE(120620)); add(t183667, Value((u_81205 * num(get(e_81200, NM(635), SITE(120621)))))); }), Value((num(get(e_81200, NM(126), SITE(120622))) * (0.6 + (3.2 * u_81205)))), Value(((num(get(e_81200, NM(95), SITE(120623))) * Jpow((1.0 - u_81205), 1.4)) * Jmin(1.0, (u_81205 * 9.0))))})}; invoke(t183659, NM(2), SITE(120624), t183660, uint32_t(1)); }); });
}
} }
return l_81203;
}
// build 105876
Value w13537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81601 = c[0]; Value L3_81602 = c[1]; Value out10_81603 = c[2]; Value M7_81604 = c[3]; Value len2_81605 = c[4]; Value step4_81606 = c[5]; Value fine_81607 = c[6]; 
Box* kit5_81619 = box();
Value S03_81608 = get(out10_81603, NM(77), SITE(121195)); Value S110_81609 = add(S03_81608, len2_81605); Value cache2_81610 = construct(global(NM(396), SITE(121196)), nullptr, uint32_t(0)); Value F6_81611 = Value(function(w13538, "F6", 1, {cache2_81610, sc_81601, out10_81603}, 2)); Value sheets2_81612 = construct(global(NM(454), SITE(121197)), nullptr, uint32_t(0));
(void)({ const Value t184402 = out10_81603; set(self, NM(924), t184402, SITE(121198)); t184402; });
Value pt_81613 = Value(function(w13539, "pt", 3, {out10_81603}, 2)); Value W8_81614 = Value(function(w13540, "W8", 2, {S03_81608}, 2));
Value band5_81615 = Value(function(w13541, "band5", 7, {F6_81611, L3_81602, pt_81613, W8_81614, cache2_81610, sc_81601, out10_81603, S03_81608}, 2));
Value across2_81616 = Value(function(w13543, "across2", 7, {F6_81611, L3_81602, pt_81613, cache2_81610, sc_81601, out10_81603}, 2));
Value line8_81617 = Value(function(w13544, "line8", 3, {}, 2));
Value bore2_81618 = Value(function(w13547, "bore2", 2, {M7_81604, Value(reinterpret_cast<uint64_t>(kit5_81619), 0), self}, 2)); kit5_81619->v = made(SHAPE(1972), {sc_81601, L3_81602, out10_81603, M7_81604, F6_81611, pt_81613, band5_81615, across2_81616, line8_81617, fine_81607, step4_81606, S03_81608, S110_81609, W8_81614});
(void)({ const Value t184403 = Value(array()); set(self, NM(857), t184403, SITE(121199)); t184403; });
if (truthy(get(M7_81604, NM(122), SITE(121200)))) {
{
Value t_81673 = get(M7_81604, NM(122), SITE(121201));
double x_81674 = Jmax(num(get(t_81673, NM(77), SITE(121202))), num(S03_81608));
for (Walk t184404(({ const Value t184406 = ({ Arr* t184405 = array(1); spread(t184405, get(M7_81604, NM(76), SITE(121203))); Value{t184405}; }); ({ const Value t184407[] = {Value(function(w13549, "", 2, {}, 2))}; invoke(t184406, NM(67), SITE(121204), t184407, uint32_t(1)); }); })); t184404.next();) { Value h4_81677 = t184404.now();
{
double a2_81678 = Jmax(num(get(h4_81677, NM(95), SITE(121205))), num(S03_81608)); double b_81679 = Jmin(num(get(h4_81677, NM(96), SITE(121206))), num(S110_81609));
if (({ Value t184408 = get(h4_81677, NM(95), SITE(121207)); less(t184408, Value(x_81674), 1); })) {
(void)({ const Value t184409[] = {Value(x_81674), Value(Jmin(num(get(h4_81677, NM(95), SITE(121208))), num(S110_81609)))}; call(bore2_81618, undefined, t184409, uint32_t(2)); });
}
if ((b_81679 > a2_81678)) {
(void)({ const Value t184410 = self; ({ const Value t184411[] = {kit5_81619->v, t_81673, h4_81677, Value(a2_81678), Value(b_81679)}; invoke(t184410, NM(1583), SITE(121209), t184411, uint32_t(5)); }); });
}
(void)(x_81674 = ({ double t184412 = x_81674; Jmax(t184412, num(get(h4_81677, NM(96), SITE(121210)))); }));
}
}
if (({ double t184413 = x_81674; (t184413 < Jmin(num(get(t_81673, NM(75), SITE(121211))), num(S110_81609))); })) {
(void)({ const Value t184414[] = {Value(x_81674), Value(Jmin(num(get(t_81673, NM(75), SITE(121212))), num(S110_81609)))}; call(bore2_81618, undefined, t184414, uint32_t(2)); });
}
}
}
for (Walk t184415(get(M7_81604, NM(3039), SITE(121213))); t184415.next();) { Value q2_81680 = t184415.now();
if ((less(get(q2_81680, NM(96), SITE(121214)), S03_81608, 1) && less(get(q2_81680, NM(95), SITE(121215)), S110_81609, 0))) {
(void)({ const Value t184416 = self; ({ const Value t184417[] = {kit5_81619->v, q2_81680}; invoke(t184416, NM(977), SITE(121216), t184417, uint32_t(2)); }); });
}
}
for (Walk t184418(get(M7_81604, NM(3132), SITE(121217))); t184418.next();) { Value d_81681 = t184418.now();
(void)({ const Value t184419 = self; ({ const Value t184420[] = {kit5_81619->v, d_81681}; invoke(t184419, NM(844), SITE(121218), t184420, uint32_t(2)); }); });
}
Value add10_81620 = Value(function(w13550, "add10", 3, {sheets2_81612, S03_81608, S110_81609, out10_81603, self}, 2));
for (Walk t184421(get(M7_81604, NM(76), SITE(121219))); t184421.next();) { Value h4_81688 = t184421.now();
if ((less(get(h4_81688, NM(96), SITE(121220)), S03_81608, 1) && less(get(h4_81688, NM(95), SITE(121221)), S110_81609, 0))) {
(void)({ const Value t184422[] = {h4_81688, get(h4_81688, NM(95), SITE(121222)), get(h4_81688, NM(96), SITE(121223))}; call(add10_81620, undefined, t184422, uint32_t(3)); });
}
}
for (Walk t184423(get(M7_81604, NM(3132), SITE(121224))); t184423.next();) { Value d_81689 = t184423.now();
if ((less(({ Value t184424 = get(d_81689, NM(1058), SITE(121225)); add(t184424, get(d_81689, NM(90), SITE(121226))); }), S03_81608, 1) && less(Value(({ Value t184425 = get(d_81689, NM(1058), SITE(121227)); (num(t184425) - num(get(d_81689, NM(90), SITE(121228)))); })), S110_81609, 0))) {
(void)({ const Value t184426[] = {d_81689, Value(({ Value t184427 = get(d_81689, NM(1058), SITE(121229)); (num(t184427) - num(get(d_81689, NM(90), SITE(121230)))); })), ({ Value t184428 = get(d_81689, NM(1058), SITE(121231)); add(t184428, get(d_81689, NM(90), SITE(121232))); })}; call(add10_81620, undefined, t184426, uint32_t(3)); });
}
}
for (Walk t184429(get(M7_81604, NM(3039), SITE(121233))); t184429.next();) { Value q2_81690 = t184429.now();
if ((less(get(q2_81690, NM(96), SITE(121234)), S03_81608, 1) && less(get(q2_81690, NM(95), SITE(121235)), S110_81609, 0))) {
(void)({ const Value t184430[] = {q2_81690, get(q2_81690, NM(95), SITE(121236)), get(q2_81690, NM(96), SITE(121237))}; call(add10_81620, undefined, t184430, uint32_t(3)); });
}
}
(void)({ const Value t184432 = ({ Arr* t184431 = array(1); spread(t184431, sheets2_81612); Value{t184431}; }); set(out10_81603, NM(2576), t184432, SITE(121238)); t184432; });
if (truthy(lengthOf(get(self, NM(857), SITE(121239)), SITE(121240)))) {
(void)({ const Value t184433 = get(out10_81603, NM(440), SITE(121241)); ({ const Value t184434[] = {made(SHAPE(1973), {TX(8772), Value(true), Value(true), add(S03_81608, Value((num(len2_81605) / 2.0))), ({ const Value t184435 = get(self, NM(312), SITE(121242)); ({ const Value t184436[] = {TX(2379), ({ const Value t184437[] = {get(self, NM(857), SITE(121243))}; construct(global(NM(510), SITE(121244)), t184437, uint32_t(1)); })}; invoke(t184435, NM(1732), SITE(121245), t184436, uint32_t(2)); }); })})}; invoke(t184433, NM(2), SITE(121246), t184434, uint32_t(1)); }); });
}
(void)({ const Value t184438 = null; set(self, NM(857), t184438, SITE(121247)); t184438; });
return undefined;
}
// function 106308
Value w13643(const Call& c) { (void)c;     Value x_82200 = c[0]; Value y_82201 = c[1]; 
return Value((num(x_82200) - num(y_82201)));
}
// function 106408
Value w13664(const Call& c) { (void)c;   const Value h4_82304 = c.fn->held_()[0];  Value s2_82322 = c[0]; 
return Value((less(s2_82322, add(get(h4_82304, NM(95), SITE(121758)), Value(12.0)), 1) && less(s2_82322, Value((num(get(h4_82304, NM(96), SITE(121759))) - 12.0)), 0)));
}
// function 106411
Value w13668(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0];  Value f3_82332 = c[0]; 
return Value((num(({ const Value t185464[] = {f3_82332}; call(o_82317, undefined, t185464, uint32_t(1)); })) - 2.2));
}
// put 106833
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82743 = c[0]; 
const Value t186040 = get(self, NM(1302), SITE(122279)); needObject(t186040); Value c2_82744 = get(t186040, NM(128), SITE(122280)); Value c22_82745 = get(t186040, NM(3101), SITE(122281)); Value gl_82746 = get(t186040, NM(312), SITE(122282));
Value n3_82748 = (equal(get(d_82743, NM(262), SITE(122284)), Value(false)) ? Value(0.0) : get(self, NM(115), SITE(122283)));
if (less(n3_82748, Value(0.99), 1)) {
(void)f13760(c2_82744, 1.0, d_82743);
} else {
{
(void)f13760(c2_82744, 0.0, d_82743);
if (less(n3_82748, Value(0.01), 1)) {
{
(void)f13760(c22_82745, 1.0, d_82743);
(void)({ const Value t186041 = c2_82744; ({ const Value t186042[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186041, NM(1039), SITE(122285), t186042, uint32_t(6)); }); });
(void)({ const Value t186043 = n3_82748; set(c2_82744, NM(45), t186043, SITE(122286)); t186043; });
(void)({ const Value t186044 = c2_82744; ({ const Value t186045[] = {get(c22_82745, NM(1497), SITE(122287)), Value(0.0), Value(0.0)}; invoke(t186044, NM(46), SITE(122288), t186045, uint32_t(3)); }); });
(void)({ const double t186046 = 1.0; set(c2_82744, NM(45), Value(t186046), SITE(122289)); t186046; });
}
}
}
}
if (truthy(({ const Value t186047 = G.GLOWS_3393; ({ const Value t186048[] = {get(d_82743, NM(193), SITE(122290))}; invoke(t186047, NM(210), SITE(122291), t186048, uint32_t(1)); }); }))) {
{
double e_82751 = ({ double t186049 = (4.0 * num(get(d_82743, NM(554), SITE(122292)))); Jmin(t186049, (num(get(d_82743, NM(770), SITE(122293))) * 0.2)); }); double f3_82752 = ({ double t186050 = (4.0 * num(get(d_82743, NM(554), SITE(122294)))); Jmin(t186050, (num(get(d_82743, NM(200), SITE(122295))) * 0.3)); });
(void)({ const Value t186051 = c2_82744; ({ const Value t186052[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186051, NM(1039), SITE(122296), t186052, uint32_t(6)); }); });
(void)({ const Value t186053 = TX(1869); set(c2_82744, NM(220), t186053, SITE(122297)); t186053; });
Value g_82753 = ({ const Value t186054 = c2_82744; ({ const Value t186055[] = {Value(0.0), Value(0.0), get(d_82743, NM(770), SITE(122298)), Value(0.0)}; invoke(t186054, NM(265), SITE(122299), t186055, uint32_t(4)); }); });
for (Walk t186056(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_82751 / num(get(d_82743, NM(770), SITE(122300))))), Value(1.0)}), listed({Value((1.0 - (e_82751 / num(get(d_82743, NM(770), SITE(122301)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t186056.next();) { const Value t186057 = listOf(t186056.now()); Value u_82755 = element(t186057, 0.0); Value v_82756 = element(t186057, 1.0);
(void)({ const Value t186058 = g_82753; ({ const Value t186059[] = {u_82755, glue({TX(5099), v_82756, TX(21)})}; invoke(t186058, NM(43), SITE(122302), t186059, uint32_t(2)); }); });
}
(void)({ const Value t186060 = g_82753; set(c2_82744, NM(25), t186060, SITE(122303)); t186060; });
(void)({ const Value t186061 = c2_82744; ({ const Value t186062[] = {Value(0.0), Value(0.0), get(d_82743, NM(770), SITE(122304)), get(d_82743, NM(200), SITE(122305))}; invoke(t186061, NM(44), SITE(122306), t186062, uint32_t(4)); }); });
bool up6_82754 = !equal(get(d_82743, NM(56), SITE(122307)), TX(2146));
(void)(g_82753 = ({ const Value t186063 = c2_82744; ({ const Value t186064[] = {Value(0.0), (up6_82754 ? Value(0.0) : get(d_82743, NM(200), SITE(122308))), Value(0.0), (up6_82754 ? get(d_82743, NM(200), SITE(122309)) : Value(0.0))}; invoke(t186063, NM(265), SITE(122310), t186064, uint32_t(4)); }); }));
for (Walk t186065(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_82752 / num(get(d_82743, NM(200), SITE(122311))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t186065.next();) { const Value t186066 = listOf(t186065.now()); Value u_82757 = element(t186066, 0.0); Value v_82758 = element(t186066, 1.0);
(void)({ const Value t186067 = g_82753; ({ const Value t186068[] = {u_82757, glue({TX(5099), v_82758, TX(21)})}; invoke(t186067, NM(43), SITE(122312), t186068, uint32_t(2)); }); });
}
(void)({ const Value t186069 = g_82753; set(c2_82744, NM(25), t186069, SITE(122313)); t186069; });
(void)({ const Value t186070 = c2_82744; ({ const Value t186071[] = {Value(0.0), Value(0.0), get(d_82743, NM(770), SITE(122314)), get(d_82743, NM(200), SITE(122315))}; invoke(t186070, NM(44), SITE(122316), t186071, uint32_t(4)); }); });
}
}
(void)({ const Value t186072 = gl_82746; ({ const Value t186073[] = {get(self, NM(122), SITE(122317)), get(c2_82744, NM(1497), SITE(122318)), get(d_82743, NM(7), SITE(122319)), get(d_82743, NM(8), SITE(122320)), Value(false)}; invoke(t186072, NM(161), SITE(122321), t186073, uint32_t(5)); }); });
return undefined;
}
// board 108343
Value w13842(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6635;
}
// boards 108344
Value w13843(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3525;
}
// step 108488
Value w13865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_83094 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_83100 = c[0]; Value pos_83101 = c[1]; Value phase2_83102 = c[2]; 
if ((less(pos_83101, Value((num(get(self, NM(1200), SITE(122717))) - 3.0)), 0) || less(phase2_83102, get(self, NM(2645), SITE(122718)), 0))) {
(void)({ const Value t186565 = self; invoke(t186565, NM(918), SITE(122719), nullptr, uint32_t(0)); });
}
(void)({ const Value t186566 = pos_83101; set(self, NM(1200), t186566, SITE(122720)); t186566; });
(void)({ const Value t186567 = phase2_83102; set(self, NM(2645), t186567, SITE(122721)); t186567; });
(void)({ const Value t186568 = self; const Value t186570 = get(t186568, NM(122), SITE(122722)); const Value t186571 = add(t186570, dt_83100); set(t186568, NM(122), t186571, SITE(122723)); t186571; });
Value what_83103 = ({ const Value t186573 = ({ const Value t186572[] = {pos_83101, phase2_83102}; call(G.call_3451, undefined, t186572, uint32_t(2)); }); set(self, NM(85), t186573, SITE(122724)); t186573; }); Value Q2_83105 = ({ const Value t186574 = _Helper_83094->v; ({ const Value t186575[] = {what_83103, get(self, NM(122), SITE(122725)), pos_83101}; invoke(t186574, NM(499), SITE(122726), t186575, uint32_t(3)); }); }); Value P14_83106 = ({ const Value t186577 = self; Value t186576 = get(t186577, NM(633), SITE(122727)); if (!truthy(t186576)) { t186576 = Q2_83105; set(t186577, NM(633), t186576, SITE(122728)); } t186576; });
(void)({ const Value t186578 = get(Q2_83105, NM(181), SITE(122729)); set(self, NM(181), t186578, SITE(122730)); t186578; });
(void)({ const Value t186584 = made(SHAPE(1990), {({ const Value t186579 = listed({Value(0.0), Value(1.0)}); ({ const Value t186580[] = {Value(function(w13867, "", 1, {P14_83106, Q2_83105, dt_83100}, 2))}; invoke(t186579, NM(16), SITE(122731), t186580, uint32_t(1)); }); }), ({ const Value t186581 = listed({Value(0.0), Value(1.0)}); ({ const Value t186582[] = {Value(function(w13868, "", 1, {P14_83106, Q2_83105, dt_83100}, 2))}; invoke(t186581, NM(16), SITE(122732), t186582, uint32_t(1)); }); }), ({ const Value t186583[] = {get(P14_83106, NM(217), SITE(122733)), get(Q2_83105, NM(217), SITE(122734)), Value(f13866(8.0, dt_83100))}; call(G.mix8_3442, undefined, t186583, uint32_t(3)); })}); set(self, NM(633), t186584, SITE(122735)); t186584; });
bool flee_83107 = less(pos_83101, Value((num(get(self, NM(77), SITE(122736))) - 1.9)), 1); double so_83108 = ((equal(what_83103, TX(2448)) || flee_83107) ? 2.75 : 1.5); double ss_83109 = Jmax(3.4, num(add(pos_83101, Value(2.9)))); Value mo_83110 = ({ const Value t186585[] = {Value((so_83108 - num(get(self, NM(112), SITE(122737))))), Value(((-1.5) * num(dt_83100))), Value(((flee_83107 ? 3.4 : 1.5) * num(dt_83100)))}; call(G.clamp12_3441, undefined, t186585, uint32_t(3)); }); Value ms_83111 = ({ const Value t186586[] = {Value((ss_83109 - num(get(self, NM(77), SITE(122738))))), Value(((-1.2) * num(dt_83100))), Value((1.8 * num(dt_83100)))}; call(G.clamp12_3441, undefined, t186586, uint32_t(3)); });
(void)({ const Value t186587 = self; const Value t186589 = get(t186587, NM(112), SITE(122739)); const Value t186590 = add(t186589, mo_83110); set(t186587, NM(112), t186590, SITE(122740)); t186590; });
(void)({ const Value t186591 = self; const Value t186593 = get(t186591, NM(77), SITE(122741)); const Value t186594 = add(t186593, ms_83111); set(t186591, NM(77), t186594, SITE(122742)); t186594; });
(void)({ const Value t186597 = (((std::fabs(num(mo_83110)) + std::fabs(num(ms_83111))) > (0.3 * num(dt_83100))) ? ({ Value t186596 = ({ const Value t186595 = get(self, NM(111), SITE(122743)); truthy(t186595) ? t186595 : Value(0.0); }); add(t186596, Value((num(dt_83100) * 8.5))); }) : Value(0.0)); set(self, NM(111), t186597, SITE(122744)); t186597; });
(void)({ const bool t186598 = (std::fabs(num(mo_83110)) > (0.3 * num(dt_83100))); set(self, NM(84), Value(t186598), SITE(122745)); t186598; });
return undefined;
}
// k 108493
double f13866(double q2_83112, Value dt_83100) { 
return (1.0 - std::exp(((-num(dt_83100)) * q2_83112)));
}
// function 111212
Value w14099(const Call& c) { (void)c;     Value i_84147 = c[0]; 
return Value(equal(get(i_84147, NM(56), SITE(124706)), TX(56)));
}
// o 111219
Value w14101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_84139 = c.fn->held_()[0]; const Value side7_84122 = c.fn->held_()[1];  Value p_84150 = c[0]; 
double u_84151 = 0.0;
for (Walk t188952(to_84139); t188952.next();) { Value i_84152 = t188952.now();
(void)(u_84151 = ({ double t188958 = u_84151; Jmax(t188958, (1.0 - num(({ const Value t188953[] = {Value((({ Value t188957 = get(p_84150, NM(77), SITE(124718)); less(t188957, get(i_84152, NM(77), SITE(124719)), 0); }) ? ({ Value t188954 = get(i_84152, NM(77), SITE(124712)); (num(t188954) - num(get(p_84150, NM(77), SITE(124713)))); }) : (({ Value t188956 = get(p_84150, NM(77), SITE(124716)); less(t188956, get(i_84152, NM(75), SITE(124717)), 1); }) ? ({ Value t188955 = get(p_84150, NM(77), SITE(124714)); (num(t188955) - num(get(i_84152, NM(75), SITE(124715)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t188953, uint32_t(3)); })))); }));
}
return Value((num(side7_84122) * num(({ Value t188965 = (less(side7_84122, Value(0.0), 0) ? get(p_84150, NM(1664), SITE(124720)) : get(p_84150, NM(1677), SITE(124721))); add(t188965, ({ const Value t188959[] = {({ const Value t188960[] = {({ const Value t188962 = p_84150; Value t188961 = get(t188962, NM(554), SITE(124722)); if (!truthy(t188961)) { t188961 = ({ const Value t188963 = get(self, NM(4), SITE(124724)); ({ const Value t188964[] = {get(p_84150, NM(77), SITE(124725))}; invoke(t188963, NM(116), SITE(124726), t188964, uint32_t(1)); }); }); set(t188962, NM(554), t188961, SITE(124723)); } t188961; }), side7_84122}; call(G.railOff_981, undefined, t188960, uint32_t(2)); }), Value(0.24), Value(u_84151)}; call(G.mix3_221, undefined, t188959, uint32_t(3)); })); }))));
}
// r 111348
Value f14127(double e2_84349, Value sd_84316, Box* i_84322, Box* k_84323, Value t_84321) { Globals& G = *now_; 
return ({ const Value t189197[] = {sd_84316, Value((1220.0 + e2_84349)), ({ double t189198 = (num(i_84322->v) * 64.0); add(Value(t189198), k_84323->v); }), Value(double(i32(num(get(t_84321, NM(77), SITE(124935)))) | i32(0.0)))}; call(G.hash_224, undefined, t189197, uint32_t(4)); });
}
// function 111647
Value w14169(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value t_84583 = c[0]; 
return Value((((equal(get(t_84583, NM(56), SITE(125812)), TX(52)) && !truthy(get(t_84583, NM(94), SITE(125813)))) && ({ Value t189920 = get(i_84491, NM(83), SITE(125814)); less(t189920, add(get(t_84583, NM(77), SITE(125815)), Value(70.0)), 1); })) && ({ Value t189921 = get(i_84491, NM(83), SITE(125816)); less(t189921, Value((num(get(t_84583, NM(75), SITE(125817))) - 120.0)), 0); })));
}
// mixc11 112532
Value w14257(const Call& c) { (void)c;     Value a2_85222 = c[0]; Value b_85223 = c[1]; Value t_85224 = c[2]; 
return ({ const Value t191274 = a2_85222; ({ const Value t191275[] = {Value(function(w14258, "", 2, {b_85223, t_85224}, 2))}; invoke(t191274, NM(16), SITE(127268), t191275, uint32_t(1)); }); });
}
// b 112569
Value w14265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85245 = c[0]; Value t191331 = c[1]; if (t191331.undef()) t191331 = TX(1446); Value col_85246 = t191331; Value t191332 = c[2]; if (t191332.undef()) t191332 = Value(1.0); Value a2_85247 = t191332; 
(void)({ const Value t191333 = self; ({ const Value t191334[] = {element(({ const Value t191335[] = {d_85245}; call(G.path3_3603, undefined, t191335, uint32_t(1)); }), 1.0), col_85246, a2_85247}; invoke(t191333, NM(3238), SITE(127310), t191334, uint32_t(3)); }); });
return undefined;
}
// line5 114108
Value w14328(const Call& c) { (void)c;     Value P14_85501 = c[0]; Value l_85502 = restArgs(c, 1); 
for (Walk t191752(l_85502); t191752.next();) { Value d_85503 = t191752.now();
(void)({ const Value t191753 = P14_85501; ({ const Value t191754[] = {d_85503, Value(0.5), TX(2505), Value(0.75)}; invoke(t191753, NM(1804), SITE(127508), t191754, uint32_t(4)); }); });
}
return undefined;
}
// first 115140
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85697 = c[0]; Value back5_85698 = c[1]; 
if (truthy(back5_85698)) {
(void)({ const Value t192779[] = {P14_85697, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510), Value(true)}; call(G.ears2_3641, undefined, t192779, uint32_t(7)); });
}
double y_85699 = 211.0;
(void)({ const Value t192780 = P14_85697; ({ const Value t192781[] = {({ const Value t192782[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3625, undefined, t192782, uint32_t(5)); }), TX(2510)}; invoke(t192780, NM(181), SITE(127796), t192781, uint32_t(2)); }); });
(void)({ const Value t192783 = P14_85697; ({ const Value t192784[] = {({ const Value t192785[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3625, undefined, t192785, uint32_t(4)); }), TX(2510)}; invoke(t192783, NM(96), SITE(127797), t192784, uint32_t(2)); }); });
Value t_85700 = ({ const Value t192786[] = {Value(y_85699), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192786, uint32_t(7)); });
(void)({ const Value t192787 = P14_85697; ({ const Value t192788[] = {t_85700, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t192787, NM(181), SITE(127798), t192788, uint32_t(2)); }); });
(void)({ const Value t192789 = P14_85697; ({ const Value t192790[] = {t_85700, Value(y_85699), Value(248.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192789, NM(236), SITE(127799), t192790, uint32_t(4)); }); });
(void)({ const Value t192791 = P14_85697; ({ const Value t192792[] = {glue({TX(8907)}), Value(1.0), TX(1424), Value(0.5)}; invoke(t192791, NM(183), SITE(127800), t192792, uint32_t(4)); }); });
for (Walk t192793(listed({Value(36.0)})); t192793.next();) { Value x_85702 = t192793.now();
(void)({ const Value t192794 = P14_85697; ({ const Value t192795[] = {glue({TX(1643), x_85702, TX(1), Value(y_85699), TX(2502), x_85702, TX(8908)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t192794, NM(1804), SITE(127801), t192795, uint32_t(4)); }); });
}
double sd_85701 = (truthy(back5_85698) ? 1.0 : (-1.0));
(void)({ const Value t192796 = P14_85697; ({ const Value t192797[] = {({ const Value t192798[] = {Value((82.0 * sd_85701)), Value(208.0), Value(6.4)}; call(G.ov_3626, undefined, t192798, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t192796, NM(181), SITE(127802), t192797, uint32_t(2)); }); });
(void)({ const Value t192799 = P14_85697; ({ const Value t192800[] = {({ const Value t192801[] = {Value((82.0 * sd_85701)), Value(208.0), Value(6.4)}; call(G.ov_3626, undefined, t192801, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t192799, NM(183), SITE(127803), t192800, uint32_t(4)); }); });
return undefined;
}
// nose 116253
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85880 = c[0]; 
(void)({ const Value t194038 = P14_85880; ({ const Value t194039[] = {({ const Value t194040[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194040, uint32_t(4)); }), TX(2510)}; invoke(t194038, NM(96), SITE(128142), t194039, uint32_t(2)); }); });
{ double x_85881 = 8.0;
for (; (x_85881 < 112.0); (void)(x_85881 = (x_85881 + 15.0))) {
(void)({ const Value t194042 = P14_85880; ({ const Value t194043[] = {({ const Value t194044[] = {Value(x_85881), Value(146.0), Value((x_85881 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3625, undefined, t194044, uint32_t(5)); }), TX(1424), Value(0.18)}; invoke(t194042, NM(96), SITE(128143), t194043, uint32_t(3)); }); });
} }
(void)({ const Value t194045 = P14_85880; ({ const Value t194046[] = {({ const Value t194047[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194047, uint32_t(4)); }), TX(1424)}; invoke(t194045, NM(96), SITE(128144), t194046, uint32_t(2)); }); });
(void)({ const Value t194048 = P14_85880; ({ const Value t194049[] = {({ const Value t194050[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194050, uint32_t(4)); }), TX(1424)}; invoke(t194048, NM(96), SITE(128145), t194049, uint32_t(2)); }); });
return undefined;
}
// bonnet 124484
Value w14931(const Call& c) { (void)c;     Value P14_87757 = c[0]; 
(void)({ const Value t207905 = P14_87757; ({ const Value t207906[] = {TX(11309), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207905, NM(236), SITE(132893), t207906, uint32_t(4)); }); });
(void)({ const Value t207907 = P14_87757; ({ const Value t207908[] = {TX(11310), Value(0.4), TX(2505), Value(0.6)}; invoke(t207907, NM(183), SITE(132894), t207908, uint32_t(4)); }); });
(void)({ const Value t207909 = P14_87757; ({ const Value t207910[] = {TX(11311), Value(0.9), TX(1424), Value(1.0)}; invoke(t207909, NM(183), SITE(132895), t207910, uint32_t(4)); }); });
(void)({ const Value t207911 = P14_87757; ({ const Value t207912[] = {TX(11312), Value(0.9), TX(1424), Value(1.0)}; invoke(t207911, NM(183), SITE(132896), t207912, uint32_t(4)); }); });
return undefined;
}
// pane7 125066
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87941 = c[0]; Value frame5_87942 = c[1]; Value glass3_87943 = c[2]; Value y02_87944 = c[3]; Value y12_87945 = c[4]; Value seats2_87946 = c[5]; 
(void)({ const Value t208912 = P14_87941; ({ const Value t208913[] = {frame5_87942, TX(1424)}; invoke(t208912, NM(181), SITE(133299), t208913, uint32_t(2)); }); });
(void)({ const Value t208914 = P14_87941; ({ const Value t208915[] = {glass3_87943, y02_87944, y12_87945, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t208914, NM(236), SITE(133300), t208915, uint32_t(4)); }); });
for (Walk t208916(({ const Value t208918 = seats2_87946; truthy(t208918) ? t208918 : Value(array()); })); t208916.next();) { const Value t208917 = listOf(t208916.now()); Value x_87947 = element(t208917, 0.0); Value y_87948 = element(t208917, 1.0); Value w_87949 = element(t208917, 2.0); Value h4_87950 = element(t208917, 3.0);
(void)({ const Value t208919 = P14_87941; ({ const Value t208920[] = {({ const Value t208921[] = {x_87947, y_87948, w_87949, h4_87950, Value(3.0)}; call(G.rr_3864, undefined, t208921, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t208919, NM(96), SITE(133301), t208920, uint32_t(3)); }); });
}
return undefined;
}
// p 125141
Value f14977(Value q2_88016, Value t_88017, Value x_88007, Value y_88008) { 
return glue({({ const Value t209059 = add(x_88007, Value((std::cos(((num(t_88017) * M_PI) / 180.0)) * num(q2_88016)))); ({ const Value t209060[] = {Value(2.0)}; invoke(t209059, NM(174), SITE(133353), t209060, uint32_t(1)); }); }), TX(1), ({ const Value t209061 = add(y_88008, Value((std::sin(((num(t_88017) * M_PI) / 180.0)) * num(q2_88016)))); ({ const Value t209062[] = {Value(2.0)}; invoke(t209061, NM(174), SITE(133354), t209062, uint32_t(1)); }); })});
}
// front 125475
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88059 = c[0]; 
(void)({ const Value t209645 = P14_88059; ({ const Value t209646[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t209645, NM(539), SITE(133578), t209646, uint32_t(3)); }); });
(void)({ const Value t209647 = P14_88059; ({ const Value t209648[] = {TX(11658), TX(1424)}; invoke(t209647, NM(181), SITE(133579), t209648, uint32_t(2)); }); });
(void)({ const Value t209649 = P14_88059; ({ const Value t209650[] = {TX(11659), TX(1766)}; invoke(t209649, NM(181), SITE(133580), t209650, uint32_t(2)); }); });
(void)({ const Value t209651 = P14_88059; ({ const Value t209652[] = {TX(11660), TX(1416)}; invoke(t209651, NM(96), SITE(133581), t209652, uint32_t(2)); }); });
Value O2_88060 = ({ const Value t209653[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3862, undefined, t209653, uint32_t(1)); });
(void)({ const Value t209654[] = {P14_88059, O2_88060, Value(89.2), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3866, undefined, t209654, uint32_t(5)); });
(void)({ const Value t209655[] = {P14_88059, ({ const Value t209656[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3862, undefined, t209656, uint32_t(1)); }), ({ const Value t209657[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3862, undefined, t209657, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209655, uint32_t(6)); });
(void)({ const Value t209658 = P14_88059; ({ const Value t209659[] = {TX(11661), Value(0.9), TX(1424)}; invoke(t209658, NM(183), SITE(133582), t209659, uint32_t(3)); }); });
(void)({ const Value t209660 = P14_88059; ({ const Value t209661[] = {TX(11662), Value(0.9), TX(1424)}; invoke(t209660, NM(183), SITE(133583), t209661, uint32_t(3)); }); });
(void)({ const Value t209662 = P14_88059; ({ const Value t209663[] = {({ const Value t209664[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3862, undefined, t209664, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.45), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t209662, NM(236), SITE(133584), t209663, uint32_t(4)); }); });
(void)({ const Value t209665 = P14_88059; ({ const Value t209666[] = {TX(11663), Value(0.5), TX(2505), Value(0.8)}; invoke(t209665, NM(1804), SITE(133585), t209666, uint32_t(4)); }); });
(void)({ const Value t209667 = P14_88059; ({ const Value t209668[] = {TX(11664), TX(1416), Value(0.5)}; invoke(t209667, NM(96), SITE(133586), t209668, uint32_t(3)); }); });
(void)({ const Value t209669 = P14_88059; ({ const Value t209670[] = {TX(11665), Value(0.8), TX(1355), Value(0.6)}; invoke(t209669, NM(1804), SITE(133587), t209670, uint32_t(4)); }); });
(void)({ const Value t209671 = P14_88059; ({ const Value t209672[] = {TX(11666), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209671, NM(1805), SITE(133588), t209672, uint32_t(4)); }); });
(void)({ const Value t209673 = P14_88059; ({ const Value t209674[] = {({ const Value t209675[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209675, uint32_t(1)); }), TX(1446)}; invoke(t209673, NM(181), SITE(133589), t209674, uint32_t(2)); }); });
(void)({ const Value t209676 = P14_88059; ({ const Value t209677[] = {({ const Value t209678[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209678, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209676, NM(236), SITE(133590), t209677, uint32_t(4)); }); });
(void)({ const Value t209679 = P14_88059; ({ const Value t209680[] = {({ const Value t209682 = ({ const Value t209681[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3862, undefined, t209681, uint32_t(1)); }); ({ const Value t209683[] = {TX(3696), TX(2)}; invoke(t209682, NM(1536), SITE(133591), t209683, uint32_t(2)); }); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t209679, NM(183), SITE(133592), t209680, uint32_t(4)); }); });
Value g_88061 = ({ const Value t209684[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3862, undefined, t209684, uint32_t(1)); });
(void)({ const Value t209685 = P14_88059; ({ const Value t209686[] = {g_88061, TX(1424)}; invoke(t209685, NM(181), SITE(133593), t209686, uint32_t(2)); }); });
{ double y_88065 = 55.6;
for (; (y_88065 < 64.6); (void)(y_88065 = (y_88065 + 1.8))) {
(void)({ const Value t209688 = P14_88059; ({ const Value t209689[] = {glue({TX(1643), Value(((-37.0) - ((y_88065 - 56.0) * 0.2))), TX(1), Value(y_88065), TX(2502), Value((37.0 + ((y_88065 - 56.0) * 0.2))), TX(1), Value(y_88065)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t209688, NM(183), SITE(133594), t209689, uint32_t(4)); }); });
} }
(void)({ const Value t209690 = P14_88059; ({ const Value t209691[] = {g_88061, Value(0.4), TX(2505), Value(0.8)}; invoke(t209690, NM(183), SITE(133595), t209691, uint32_t(4)); }); });
Value L3_88062 = TX(11667);
(void)({ const Value t209692 = P14_88059; ({ const Value t209693[] = {L3_88062, TX(1424)}; invoke(t209692, NM(96), SITE(133596), t209693, uint32_t(2)); }); });
(void)({ const Value t209694 = P14_88059; ({ const Value t209695[] = {TX(180), L3_88062, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t209694, NM(257), SITE(133597), t209695, uint32_t(3)); }); });
if (!truthy(({ const Value t209696[] = {P14_88059, TX(180)}; call(G.on2_3868, undefined, t209696, uint32_t(2)); }))) {
{
(void)({ const Value t209697 = P14_88059; ({ const Value t209698[] = {L3_88062, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t209697, NM(1805), SITE(133598), t209698, uint32_t(4)); }); });
(void)({ const Value t209699 = P14_88059; ({ const Value t209700[] = {({ const Value t209701[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3865, undefined, t209701, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t209699, NM(96), SITE(133599), t209700, uint32_t(2)); }); });
(void)({ const Value t209702 = P14_88059; ({ const Value t209703[] = {({ const Value t209704[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3865, undefined, t209704, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t209702, NM(1805), SITE(133600), t209703, uint32_t(4)); }); });
(void)({ const Value t209705 = P14_88059; ({ const Value t209706[] = {({ const Value t209707[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3865, undefined, t209707, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t209705, NM(96), SITE(133601), t209706, uint32_t(2)); }); });
(void)({ const Value t209708 = P14_88059; ({ const Value t209709[] = {({ const Value t209710[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3865, undefined, t209710, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t209708, NM(96), SITE(133602), t209709, uint32_t(2)); }); });
(void)({ const Value t209711 = P14_88059; ({ const Value t209712[] = {({ const Value t209713[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3865, undefined, t209713, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t209711, NM(1805), SITE(133603), t209712, uint32_t(4)); }); });
(void)({ const Value t209714 = P14_88059; ({ const Value t209715[] = {({ const Value t209716[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3865, undefined, t209716, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t209714, NM(96), SITE(133604), t209715, uint32_t(2)); }); });
(void)({ const Value t209717 = P14_88059; ({ const Value t209718[] = {TX(11668), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t209717, NM(96), SITE(133605), t209718, uint32_t(3)); }); });
}
}
(void)({ const Value t209719 = P14_88059; ({ const Value t209720[] = {TX(11669), TX(1575), Value(0.3)}; invoke(t209719, NM(96), SITE(133606), t209720, uint32_t(3)); }); });
(void)({ const Value t209721 = P14_88059; ({ const Value t209722[] = {L3_88062, Value(0.5), TX(1424), Value(0.9)}; invoke(t209721, NM(1804), SITE(133607), t209722, uint32_t(4)); }); });
(void)({ const Value t209723 = P14_88059; ({ const Value t209724[] = {TX(11670), Value(0.5), TX(2505), Value(0.8)}; invoke(t209723, NM(1804), SITE(133608), t209724, uint32_t(4)); }); });
(void)({ const Value t209725 = P14_88059; ({ const Value t209726[] = {({ const Value t209727[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3862, undefined, t209727, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209725, NM(236), SITE(133609), t209726, uint32_t(4)); }); });
(void)({ const Value t209728 = P14_88059; ({ const Value t209729[] = {TX(11671), TX(1416)}; invoke(t209728, NM(96), SITE(133610), t209729, uint32_t(2)); }); });
(void)({ const Value t209730 = P14_88059; ({ const Value t209731[] = {TX(11672), TX(1424)}; invoke(t209730, NM(96), SITE(133611), t209731, uint32_t(2)); }); });
(void)({ const Value t209732 = P14_88059; ({ const Value t209733[] = {TX(1857), TX(11673), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t209732, NM(257), SITE(133612), t209733, uint32_t(3)); }); });
{ double x_88066 = 70.4;
for (; (x_88066 < 79.0); (void)(x_88066 = (x_88066 + 1.5))) {
(void)({ const Value t209735 = P14_88059; ({ const Value t209736[] = {glue({TX(1643), Value(x_88066), TX(11674), Value(x_88066), TX(11675)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t209735, NM(1804), SITE(133613), t209736, uint32_t(4)); }); });
} }
(void)({ const Value t209737 = P14_88059; ({ const Value t209738[] = {TX(11676), TX(1424)}; invoke(t209737, NM(96), SITE(133614), t209738, uint32_t(2)); }); });
(void)({ const Value t209739 = P14_88059; ({ const Value t209740[] = {TX(11677), Value(0.4), TX(2505), Value(0.45)}; invoke(t209739, NM(1804), SITE(133615), t209740, uint32_t(4)); }); });
(void)({ const Value t209741 = P14_88059; ({ const Value t209742[] = {TX(11678), TX(1355), Value(0.3)}; invoke(t209741, NM(96), SITE(133616), t209742, uint32_t(3)); }); });
Value m3_88063 = TX(11679);
(void)({ const Value t209743 = P14_88059; ({ const Value t209744[] = {m3_88063, TX(1424)}; invoke(t209743, NM(181), SITE(133617), t209744, uint32_t(2)); }); });
(void)({ const Value t209745 = P14_88059; ({ const Value t209746[] = {TX(11680), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t209745, NM(236), SITE(133618), t209746, uint32_t(4)); }); });
{ double y_88067 = 29.8;
for (; (y_88067 < 42.6); (void)(y_88067 = (y_88067 + 1.7))) {
(void)({ const Value t209748 = P14_88059; ({ const Value t209749[] = {glue({TX(11681), Value(y_88067), TX(11682), Value(y_88067)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t209748, NM(183), SITE(133619), t209749, uint32_t(4)); }); });
} }
(void)({ const Value t209750 = P14_88059; ({ const Value t209751[] = {TX(11683), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209750, NM(96), SITE(133620), t209751, uint32_t(2)); }); });
(void)({ const Value t209752 = P14_88059; ({ const Value t209753[] = {m3_88063, Value(0.5), TX(2505), Value(0.8)}; invoke(t209752, NM(183), SITE(133621), t209753, uint32_t(4)); }); });
(void)({ const Value t209754 = P14_88059; ({ const Value t209755[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t209754, NM(573), SITE(133622), t209755, uint32_t(4)); }); });
(void)({ const Value t209756 = P14_88059; ({ const Value t209757[] = {TX(11684), TX(1424)}; invoke(t209756, NM(96), SITE(133623), t209757, uint32_t(2)); }); });
(void)({ const Value t209758 = P14_88059; ({ const Value t209759[] = {TX(11685), Value(0.8), TX(1416)}; invoke(t209758, NM(1804), SITE(133624), t209759, uint32_t(3)); }); });
(void)({ const Value t209760 = P14_88059; ({ const Value t209761[] = {TX(11686), Value(0.4), TX(2505), Value(0.5)}; invoke(t209760, NM(183), SITE(133625), t209761, uint32_t(4)); }); });
Value li_88064 = TX(11687);
(void)({ const Value t209762 = P14_88059; ({ const Value t209763[] = {li_88064, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209762, NM(181), SITE(133626), t209763, uint32_t(2)); }); });
(void)({ const Value t209764 = P14_88059; ({ const Value t209765[] = {li_88064, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209764, NM(236), SITE(133627), t209765, uint32_t(4)); }); });
(void)({ const Value t209766 = P14_88059; ({ const Value t209767[] = {TX(11688), Value(0.5), TX(2505), Value(0.5)}; invoke(t209766, NM(1804), SITE(133628), t209767, uint32_t(4)); }); });
return undefined;
}
// bonnet 126572
Value w15025(const Call& c) { (void)c;     Value P14_88305 = c[0]; 
(void)({ const Value t211547 = P14_88305; ({ const Value t211548[] = {TX(12024), TX(1424)}; invoke(t211547, NM(181), SITE(134314), t211548, uint32_t(2)); }); });
Value d_88306 = TX(12025);
(void)({ const Value t211549 = P14_88305; ({ const Value t211550[] = {d_88306, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211549, NM(236), SITE(134315), t211550, uint32_t(4)); }); });
(void)({ const Value t211551 = P14_88305; ({ const Value t211552[] = {d_88306, Value(0.35), TX(2505), Value(0.5)}; invoke(t211551, NM(183), SITE(134316), t211552, uint32_t(4)); }); });
(void)({ const Value t211553 = P14_88305; ({ const Value t211554[] = {TX(12026), TX(1424)}; invoke(t211553, NM(181), SITE(134317), t211554, uint32_t(2)); }); });
(void)({ const Value t211555 = P14_88305; ({ const Value t211556[] = {TX(12027), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t211555, NM(183), SITE(134318), t211556, uint32_t(4)); }); });
return undefined;
}
// draw 127535
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88588 = c[0]; 
(void)({ const Value t213155 = P14_88588; ({ const Value t213156[] = {({ const Value t213157[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t213157, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t213155, NM(183), SITE(134946), t213156, uint32_t(4)); }); });
(void)({ const Value t213158 = P14_88588; ({ const Value t213159[] = {({ const Value t213160[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3832, undefined, t213160, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t213158, NM(183), SITE(134947), t213159, uint32_t(4)); }); });
(void)({ const Value t213161 = P14_88588; ({ const Value t213162[] = {({ const Value t213163[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3832, undefined, t213163, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t213161, NM(183), SITE(134948), t213162, uint32_t(4)); }); });
(void)({ const Value t213164 = P14_88588; ({ const Value t213165[] = {({ const Value t213166[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3832, undefined, t213166, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.6)}; invoke(t213164, NM(183), SITE(134949), t213165, uint32_t(4)); }); });
{ double i_88589 = 0.0;
for (; (i_88589 < 48.0); (i_88589 = (i_88589 + 1.0))) {
{
double a2_88590 = (i_88589 * 0.131); double r_88591 = (18.9 + (Jmod(i_88589, 3.0) * 0.4));
(void)({ const Value t213168 = P14_88588; ({ const Value t213169[] = {glue({TX(1643), ({ const Value t213170 = Value((r_88591 * std::cos(a2_88590))); ({ const Value t213171[] = {Value(2.0)}; invoke(t213170, NM(174), SITE(134950), t213171, uint32_t(1)); }); }), TX(1), ({ const Value t213172 = Value((r_88591 * std::sin(a2_88590))); ({ const Value t213173[] = {Value(2.0)}; invoke(t213172, NM(174), SITE(134951), t213173, uint32_t(1)); }); }), TX(2502), ({ const Value t213174 = Value((r_88591 * std::cos((a2_88590 + 0.1)))); ({ const Value t213175[] = {Value(2.0)}; invoke(t213174, NM(174), SITE(134952), t213175, uint32_t(1)); }); }), TX(1), ({ const Value t213176 = Value((r_88591 * std::sin((a2_88590 + 0.1)))); ({ const Value t213177[] = {Value(2.0)}; invoke(t213176, NM(174), SITE(134953), t213177, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t213168, NM(183), SITE(134954), t213169, uint32_t(4)); }); });
}
} }
for (Walk t213178(listed({Value(3.0), Value(177.0), Value(270.0)})); t213178.next();) { Value a2_88592 = t213178.now();
{
double c2_88593 = std::cos(((num(a2_88592) * M_PI) / 180.0)); double s2_88594 = std::sin(((num(a2_88592) * M_PI) / 180.0)); Value S37_88596 = glue({TX(1643), f15069(Value(4.0), 3.4, c2_88593, s2_88594), TX(2502), f15069(Value(12.0), 2.0, c2_88593, s2_88594), TX(2502), f15069(Value(16.4), 1.7, c2_88593, s2_88594), TX(2502), f15069(Value(18.3), 3.0, c2_88593, s2_88594), TX(2502), f15069(Value(18.3), (-3.0), c2_88593, s2_88594), TX(2502), f15069(Value(16.4), (-1.7), c2_88593, s2_88594), TX(2502), f15069(Value(12.0), (-2.0), c2_88593, s2_88594), TX(2502), f15069(Value(4.0), (-3.4), c2_88593, s2_88594), TX(2503)});
(void)({ const Value t213179 = P14_88588; ({ const Value t213180[] = {S37_88596, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t213179, NM(181), SITE(134955), t213180, uint32_t(2)); }); });
(void)({ const Value t213181 = P14_88588; ({ const Value t213182[] = {S37_88596, Value(0.3), TX(2505), Value(0.6)}; invoke(t213181, NM(183), SITE(134956), t213182, uint32_t(4)); }); });
(void)({ const Value t213183 = P14_88588; ({ const Value t213184[] = {glue({TX(1643), f15069(Value(6.0), 2.7, c2_88593, s2_88594), TX(2502), f15069(Value(12.0), 1.65, c2_88593, s2_88594), TX(2502), f15069(Value(16.4), 1.35, c2_88593, s2_88594)}), Value(0.3), TX(1575), Value(0.8)}; invoke(t213183, NM(183), SITE(134957), t213184, uint32_t(4)); }); });
for (Walk t213185(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t213185.next();) { const Value t213186 = listOf(t213185.now()); Value r_88599 = element(t213186, 0.0); Value q2_88600 = element(t213186, 1.0);
{
const Value t213191 = listOf(({ const Value t213189 = ({ const Value t213187 = f15069(r_88599, 0.0, c2_88593, s2_88594); ({ const Value t213188[] = {TX(1)}; invoke(t213187, NM(20), SITE(134958), t213188, uint32_t(1)); }); }); ({ const Value t213190[] = {global(NM(1043), SITE(134959))}; invoke(t213189, NM(16), SITE(134960), t213190, uint32_t(1)); }); })); Value x_88601 = element(t213191, 0.0); Value y_88602 = element(t213191, 1.0);
(void)({ const Value t213192 = P14_88588; ({ const Value t213193[] = {({ const Value t213194[] = {x_88601, y_88602, q2_88600}; call(G.ell_3832, undefined, t213194, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t213192, NM(181), SITE(134961), t213193, uint32_t(2)); }); });
(void)({ const Value t213195 = P14_88588; ({ const Value t213196[] = {({ const Value t213197[] = {x_88601, y_88602, q2_88600}; call(G.ell_3832, undefined, t213197, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.8)}; invoke(t213195, NM(183), SITE(134962), t213196, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t213198 = P14_88588; ({ const Value t213199[] = {({ const Value t213200[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213200, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t213198, NM(181), SITE(134963), t213199, uint32_t(2)); }); });
(void)({ const Value t213201 = P14_88588; ({ const Value t213202[] = {({ const Value t213203[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213203, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t213201, NM(236), SITE(134964), t213202, uint32_t(4)); }); });
(void)({ const Value t213204 = P14_88588; ({ const Value t213205[] = {({ const Value t213206[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213206, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t213204, NM(183), SITE(134965), t213205, uint32_t(4)); }); });
(void)({ const Value t213207 = P14_88588; ({ const Value t213208[] = {({ const Value t213209[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3832, undefined, t213209, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t213207, NM(181), SITE(134966), t213208, uint32_t(2)); }); });
(void)({ const Value t213210 = P14_88588; ({ const Value t213211[] = {({ const Value t213212[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3832, undefined, t213212, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t213210, NM(181), SITE(134967), t213211, uint32_t(2)); }); });
{ double i_88603 = (-2.0);
for (; (i_88603 < 2.0); (i_88603 = (i_88603 + 1.0))) {
{ double k_88604 = (-2.0);
for (; (k_88604 < 2.0); (k_88604 = (k_88604 + 1.0))) {
if (truthy(Jmod(({ double t213215 = i_88603; (t213215 + k_88604); }), 2.0))) {
(void)({ const Value t213216 = P14_88588; ({ const Value t213217[] = {glue({TX(1643), Value(i_88603), TX(1), Value(k_88604), TX(12359)}), TX(1575), Value(0.9)}; invoke(t213216, NM(181), SITE(134968), t213217, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213218 = P14_88588; ({ const Value t213219[] = {({ const Value t213220[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3832, undefined, t213220, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t213218, NM(183), SITE(134969), t213219, uint32_t(4)); }); });
return undefined;
}
// draw 128672
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88896 = c[0]; 
Value c2_88897 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t215162[] = {P14_88896, Value(3.0), Value(24.0)}; call(G.stalks_3793, undefined, t215162, uint32_t(3)); });
for (Walk t215163(listed({Value((-1.0)), Value(1.0)})); t215163.next();) { Value k_88899 = t215163.now();
{
(void)({ const Value t215164[] = {P14_88896, listed({listed({Value((num(k_88899) * 3.0)), Value(0.0)}), listed({Value((num(k_88899) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_88897}; call(G.spoke2_3791, undefined, t215164, uint32_t(5)); });
(void)({ const Value t215165 = P14_88896; ({ const Value t215166[] = {glue({TX(1643), Value((num(k_88899) * 7.0)), TX(12743), Value((num(k_88899) * 15.0)), TX(12744)}), Value(0.5), TX(1575), Value(0.35)}; invoke(t215165, NM(183), SITE(135717), t215166, uint32_t(4)); }); });
}
}
(void)({ const Value t215167[] = {P14_88896, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_88897}; call(G.spoke2_3791, undefined, t215167, uint32_t(5)); });
(void)({ const Value t215168[] = {P14_88896, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3790, undefined, t215168, uint32_t(4)); });
Value h4_88898 = ({ const Value t215169[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3783, undefined, t215169, uint32_t(3)); });
(void)({ const Value t215170 = P14_88896; ({ const Value t215171[] = {h4_88898, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t215170, NM(236), SITE(135718), t215171, uint32_t(4)); }); });
(void)({ const Value t215172 = P14_88896; ({ const Value t215173[] = {({ const Value t215174[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3783, undefined, t215174, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215172, NM(236), SITE(135719), t215173, uint32_t(4)); }); });
(void)({ const Value t215175 = P14_88896; ({ const Value t215176[] = {h4_88898, Value(0.35), TX(1424), Value(0.7)}; invoke(t215175, NM(183), SITE(135720), t215176, uint32_t(4)); }); });
(void)({ const Value t215177 = P14_88896; ({ const Value t215178[] = {({ const Value t215179[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3783, undefined, t215179, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t215177, NM(183), SITE(135721), t215178, uint32_t(4)); }); });
return undefined;
}
// dash 128789
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88908 = c[0]; 
(void)({ const Value t215391 = P14_88908; ({ const Value t215392[] = {({ const Value t215393[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t215393, uint32_t(5)); }), TX(1424)}; invoke(t215391, NM(181), SITE(135792), t215392, uint32_t(2)); }); });
(void)({ const Value t215394 = P14_88908; ({ const Value t215395[] = {({ const Value t215396[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3784, undefined, t215396, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215394, NM(236), SITE(135793), t215395, uint32_t(4)); }); });
(void)({ const Value t215397 = P14_88908; ({ const Value t215398[] = {({ const Value t215399[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3784, undefined, t215399, uint32_t(4)); }), TX(1424)}; invoke(t215397, NM(181), SITE(135794), t215398, uint32_t(2)); }); });
Value d_88909 = ({ const Value t215400[] = {TX(12791)}; call(G.shut_3781, undefined, t215400, uint32_t(1)); });
(void)({ const Value t215401 = P14_88908; ({ const Value t215402[] = {d_88909, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215401, NM(181), SITE(135795), t215402, uint32_t(2)); }); });
(void)({ const Value t215403 = P14_88908; ({ const Value t215404[] = {d_88909, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t215403, NM(236), SITE(135796), t215404, uint32_t(4)); }); });
Value w_88910 = ({ const Value t215405[] = {TX(12792)}; call(G.shut_3781, undefined, t215405, uint32_t(1)); });
(void)({ const Value t215406 = P14_88908; ({ const Value t215407[] = {w_88910, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t215406, NM(236), SITE(135797), t215407, uint32_t(4)); }); });
{ double x_88911 = 34.0;
for (; (x_88911 < 128.0); (void)(x_88911 = (x_88911 + 3.0))) {
(void)({ const Value t215409 = P14_88908; ({ const Value t215410[] = {glue({TX(1643), Value(x_88911), TX(12793)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215409, NM(183), SITE(135798), t215410, uint32_t(4)); }); });
} }
for (Walk t215411(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t215411.next();) { Value y_88912 = t215411.now();
(void)({ const Value t215412 = P14_88908; ({ const Value t215413[] = {glue({TX(12213), y_88912, TX(12794), Value((num(y_88912) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215412, NM(183), SITE(135799), t215413, uint32_t(4)); }); });
}
(void)({ const Value t215414 = P14_88908; ({ const Value t215415[] = {({ const Value t215416[] = {TX(12795)}; call(G.run4_3782, undefined, t215416, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t215414, NM(183), SITE(135800), t215415, uint32_t(4)); }); });
(void)({ const Value t215417 = P14_88908; ({ const Value t215418[] = {({ const Value t215419[] = {TX(12796)}; call(G.shut_3781, undefined, t215419, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t215417, NM(236), SITE(135801), t215418, uint32_t(4)); }); });
(void)({ const Value t215420 = P14_88908; ({ const Value t215421[] = {({ const Value t215422[] = {TX(12797)}; call(G.shut_3781, undefined, t215422, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t215420, NM(236), SITE(135802), t215421, uint32_t(4)); }); });
(void)({ const Value t215423 = P14_88908; ({ const Value t215424[] = {({ const Value t215425[] = {TX(12798)}; call(G.run4_3782, undefined, t215425, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t215423, NM(183), SITE(135803), t215424, uint32_t(4)); }); });
(void)({ const Value t215426 = P14_88908; ({ const Value t215427[] = {({ const Value t215428[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215428, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t215426, NM(181), SITE(135804), t215427, uint32_t(2)); }); });
(void)({ const Value t215429 = P14_88908; ({ const Value t215430[] = {({ const Value t215431[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215431, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t215429, NM(183), SITE(135805), t215430, uint32_t(4)); }); });
(void)({ const Value t215432 = P14_88908; ({ const Value t215433[] = {({ const Value t215434[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t215434, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t215432, NM(181), SITE(135806), t215433, uint32_t(2)); }); });
for (Walk t215435(listed({Value(39.3), Value(52.7)})); t215435.next();) { Value x_88913 = t215435.now();
{
(void)({ const Value t215436 = P14_88908; ({ const Value t215437[] = {({ const Value t215438[] = {x_88913, Value((-35.8)), Value(1.5)}; call(G.ov2_3783, undefined, t215438, uint32_t(3)); }), TX(2549)}; invoke(t215436, NM(181), SITE(135807), t215437, uint32_t(2)); }); });
(void)({ const Value t215439 = P14_88908; ({ const Value t215440[] = {({ const Value t215441[] = {x_88913, Value((-35.8)), Value(0.7)}; call(G.ov2_3783, undefined, t215441, uint32_t(3)); }), TX(1424)}; invoke(t215439, NM(181), SITE(135808), t215440, uint32_t(2)); }); });
}
}
(void)({ const Value t215442 = P14_88908; ({ const Value t215443[] = {({ const Value t215444[] = {TX(12799)}; call(G.shut_3781, undefined, t215444, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t215442, NM(183), SITE(135809), t215443, uint32_t(4)); }); });
(void)({ const Value t215445 = P14_88908; ({ const Value t215446[] = {({ const Value t215447[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3784, undefined, t215447, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t215445, NM(181), SITE(135810), t215446, uint32_t(3)); }); });
(void)({ const Value t215448[] = {P14_88908, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t215448, uint32_t(7)); });
for (Walk t215449(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t215449.next();) { const Value t215450 = listOf(t215449.now()); Value x_88914 = element(t215450, 0.0); Value c2_88915 = element(t215450, 1.0);
{
(void)({ const Value t215451 = P14_88908; ({ const Value t215452[] = {({ const Value t215453[] = {x_88914, Value((-39.4)), Value(1.7)}; call(G.ov2_3783, undefined, t215453, uint32_t(3)); }), TX(1424)}; invoke(t215451, NM(181), SITE(135811), t215452, uint32_t(2)); }); });
(void)({ const Value t215454 = P14_88908; ({ const Value t215455[] = {({ const Value t215456[] = {x_88914, Value((-39.4)), Value(1.3)}; call(G.ov2_3783, undefined, t215456, uint32_t(3)); }), c2_88915}; invoke(t215454, NM(181), SITE(135812), t215455, uint32_t(2)); }); });
(void)({ const Value t215457 = P14_88908; ({ const Value t215458[] = {({ const Value t215459[] = {Value((num(x_88914) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3783, undefined, t215459, uint32_t(3)); }), TX(1575), Value(0.35)}; invoke(t215457, NM(181), SITE(135813), t215458, uint32_t(3)); }); });
}
}
(void)({ const Value t215460 = P14_88908; ({ const Value t215461[] = {({ const Value t215462[] = {TX(12800)}; call(G.run4_3782, undefined, t215462, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215460, NM(183), SITE(135814), t215461, uint32_t(4)); }); });
(void)({ const Value t215463 = P14_88908; ({ const Value t215464[] = {({ const Value t215465[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3783, undefined, t215465, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215463, NM(181), SITE(135815), t215464, uint32_t(2)); }); });
(void)({ const Value t215466 = P14_88908; ({ const Value t215467[] = {({ const Value t215468[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3783, undefined, t215468, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t215466, NM(181), SITE(135816), t215467, uint32_t(3)); }); });
return undefined;
}
// dash 128969
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88935 = c[0]; 
(void)({ const Value t215762 = P14_88935; ({ const Value t215763[] = {({ const Value t215764[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3784, undefined, t215764, uint32_t(5)); }), TX(1424)}; invoke(t215762, NM(181), SITE(135927), t215763, uint32_t(2)); }); });
(void)({ const Value t215765 = P14_88935; ({ const Value t215766[] = {({ const Value t215767[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3784, undefined, t215767, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215765, NM(236), SITE(135928), t215766, uint32_t(4)); }); });
(void)({ const Value t215768 = P14_88935; ({ const Value t215769[] = {({ const Value t215770[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3784, undefined, t215770, uint32_t(4)); }), TX(1424)}; invoke(t215768, NM(181), SITE(135929), t215769, uint32_t(2)); }); });
Value d_88936 = ({ const Value t215771[] = {TX(12866)}; call(G.shut_3781, undefined, t215771, uint32_t(1)); });
(void)({ const Value t215772 = P14_88935; ({ const Value t215773[] = {d_88936, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t215772, NM(181), SITE(135930), t215773, uint32_t(2)); }); });
(void)({ const Value t215774 = P14_88935; ({ const Value t215775[] = {d_88936, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t215774, NM(236), SITE(135931), t215775, uint32_t(4)); }); });
(void)({ const Value t215776 = P14_88935; ({ const Value t215777[] = {({ const Value t215778[] = {TX(12867)}; call(G.shut_3781, undefined, t215778, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t215776, NM(236), SITE(135932), t215777, uint32_t(4)); }); });
(void)({ const Value t215779 = P14_88935; ({ const Value t215780[] = {({ const Value t215781[] = {TX(12868)}; call(G.run4_3782, undefined, t215781, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215779, NM(183), SITE(135933), t215780, uint32_t(4)); }); });
(void)({ const Value t215782 = P14_88935; ({ const Value t215783[] = {({ const Value t215784[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3784, undefined, t215784, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215782, NM(181), SITE(135934), t215783, uint32_t(3)); }); });
(void)({ const Value t215785[] = {P14_88935, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215785, uint32_t(7)); });
(void)({ const Value t215786[] = {P14_88935, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215786, uint32_t(7)); });
(void)({ const Value t215787 = P14_88935; ({ const Value t215788[] = {({ const Value t215789[] = {TX(12869)}; call(G.shut_3781, undefined, t215789, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215787, NM(181), SITE(135935), t215788, uint32_t(2)); }); });
(void)({ const Value t215790 = P14_88935; ({ const Value t215791[] = {({ const Value t215792[] = {TX(12870)}; call(G.shut_3781, undefined, t215792, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t215790, NM(181), SITE(135936), t215791, uint32_t(2)); }); });
(void)({ const Value t215793 = P14_88935; ({ const Value t215794[] = {({ const Value t215795[] = {TX(12871)}; call(G.run4_3782, undefined, t215795, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t215793, NM(183), SITE(135937), t215794, uint32_t(4)); }); });
for (Walk t215796(listed({Value((-33.4)), Value(33.4)})); t215796.next();) { Value x_88937 = t215796.now();
{
Value q2_88938 = ({ const Value t215797[] = {Value((num(x_88937) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3784, undefined, t215797, uint32_t(5)); });
(void)({ const Value t215798 = P14_88935; ({ const Value t215799[] = {q2_88938, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t215798, NM(181), SITE(135938), t215799, uint32_t(2)); }); });
(void)({ const Value t215800 = P14_88935; ({ const Value t215801[] = {q2_88938, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t215800, NM(236), SITE(135939), t215801, uint32_t(4)); }); });
(void)({ const Value t215802 = P14_88935; ({ const Value t215803[] = {q2_88938, Value(0.5), TX(1424), Value(0.8)}; invoke(t215802, NM(183), SITE(135940), t215803, uint32_t(4)); }); });
(void)({ const Value t215804 = P14_88935; ({ const Value t215805[] = {({ const Value t215806[] = {x_88937, Value((-24.8)), Value(4.7)}; call(G.ov2_3783, undefined, t215806, uint32_t(3)); }), TX(1424)}; invoke(t215804, NM(181), SITE(135941), t215805, uint32_t(2)); }); });
(void)({ const Value t215807 = P14_88935; ({ const Value t215808[] = {({ const Value t215809[] = {x_88937, Value((-24.8)), Value(4.5)}; call(G.ov2_3783, undefined, t215809, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t215807, NM(183), SITE(135942), t215808, uint32_t(4)); }); });
for (Walk t215810(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t215810.next();) { Value k_88939 = t215810.now();
(void)({ const Value t215811 = P14_88935; ({ const Value t215812[] = {glue({TX(1643), Value((num(x_88937) - 3.4)), TX(1), Value(((-24.8) + (num(k_88939) * 0.9))), TX(2502), add(x_88937, Value(3.4)), TX(1), Value((((-24.8) + (num(k_88939) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t215811, NM(183), SITE(135943), t215812, uint32_t(4)); }); });
}
(void)({ const Value t215813 = P14_88935; ({ const Value t215814[] = {({ const Value t215815[] = {x_88937, Value((-36.2)), Value(5.0)}; call(G.ov2_3783, undefined, t215815, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215813, NM(181), SITE(135944), t215814, uint32_t(2)); }); });
(void)({ const Value t215816 = P14_88935; ({ const Value t215817[] = {({ const Value t215818[] = {x_88937, Value((-36.2)), Value(4.9)}; call(G.ov2_3783, undefined, t215818, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t215816, NM(183), SITE(135945), t215817, uint32_t(4)); }); });
(void)({ const Value t215819 = P14_88935; ({ const Value t215820[] = {({ const Value t215821[] = {glue({Value((num(x_88937) - 1.3)), TX(12872), add(x_88937, Value(1.3)), TX(12872), add(x_88937, Value(1.3)), TX(12873), Value((num(x_88937) - 1.3)), TX(12874)})}; call(G.shut_3781, undefined, t215821, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215819, NM(181), SITE(135946), t215820, uint32_t(2)); }); });
(void)({ const Value t215822 = P14_88935; ({ const Value t215823[] = {glue({TX(1643), x_88937, TX(12875)}), Value(0.6), TX(1575), Value(0.8)}; invoke(t215822, NM(183), SITE(135947), t215823, uint32_t(4)); }); });
}
}
(void)({ const Value t215824 = P14_88935; ({ const Value t215825[] = {({ const Value t215826[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3784, undefined, t215826, uint32_t(5)); }), TX(1424)}; invoke(t215824, NM(181), SITE(135948), t215825, uint32_t(2)); }); });
(void)({ const Value t215827 = P14_88935; ({ const Value t215828[] = {({ const Value t215829[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t215829, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t215827, NM(181), SITE(135949), t215828, uint32_t(3)); }); });
(void)({ const Value t215830 = P14_88935; ({ const Value t215831[] = {({ const Value t215832[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3784, undefined, t215832, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t215830, NM(236), SITE(135950), t215831, uint32_t(4)); }); });
(void)({ const Value t215833[] = {P14_88935, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t215833, uint32_t(7)); });
(void)({ const Value t215834 = P14_88935; ({ const Value t215835[] = {({ const Value t215836[] = {TX(12876)}; call(G.shut_3781, undefined, t215836, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215834, NM(181), SITE(135951), t215835, uint32_t(2)); }); });
(void)({ const Value t215837 = P14_88935; ({ const Value t215838[] = {({ const Value t215839[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t215839, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215837, NM(181), SITE(135952), t215838, uint32_t(2)); }); });
for (Walk t215840(listed({listed({Value((-38.6)), Value(49.0), TX(2549)}), listed({Value((-41.4)), Value(55.0), TX(2549)})})); t215840.next();) { const Value t215841 = listOf(t215840.now()); Value y_88940 = element(t215841, 0.0); Value x_88941 = element(t215841, 1.0); Value c2_88942 = element(t215841, 2.0);
{
(void)({ const Value t215842 = P14_88935; ({ const Value t215843[] = {glue({TX(12877), y_88940, TX(12878)}), Value(0.5), (less(y_88940, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t215842, NM(183), SITE(135953), t215843, uint32_t(4)); }); });
(void)({ const Value t215844 = P14_88935; ({ const Value t215845[] = {({ const Value t215846[] = {x_88941, Value((num(y_88940) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3784, undefined, t215846, uint32_t(5)); }), c2_88942, Value(0.9)}; invoke(t215844, NM(181), SITE(135954), t215845, uint32_t(3)); }); });
}
}
(void)({ const Value t215847 = P14_88935; ({ const Value t215848[] = {({ const Value t215849[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3783, undefined, t215849, uint32_t(3)); }), TX(1424)}; invoke(t215847, NM(181), SITE(135955), t215848, uint32_t(2)); }); });
(void)({ const Value t215850 = P14_88935; ({ const Value t215851[] = {({ const Value t215852[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3783, undefined, t215852, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215850, NM(183), SITE(135956), t215851, uint32_t(4)); }); });
(void)({ const Value t215853 = P14_88935; ({ const Value t215854[] = {({ const Value t215855[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3784, undefined, t215855, uint32_t(5)); }), TX(1424)}; invoke(t215853, NM(181), SITE(135957), t215854, uint32_t(2)); }); });
(void)({ const Value t215856 = P14_88935; ({ const Value t215857[] = {({ const Value t215858[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3784, undefined, t215858, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215856, NM(181), SITE(135958), t215857, uint32_t(2)); }); });
(void)({ const Value t215859 = P14_88935; ({ const Value t215860[] = {({ const Value t215861[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t215861, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t215859, NM(181), SITE(135959), t215860, uint32_t(3)); }); });
for (Walk t215862(listed({Value(46.4), Value(60.4)})); t215862.next();) { Value x_88943 = t215862.now();
(void)({ const Value t215863 = P14_88935; ({ const Value t215864[] = {({ const Value t215865[] = {x_88943, Value((-56.0)), Value(1.2)}; call(G.ov2_3783, undefined, t215865, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t215863, NM(181), SITE(135960), t215864, uint32_t(2)); }); });
}
(void)({ const Value t215866 = P14_88935; ({ const Value t215867[] = {({ const Value t215868[] = {TX(12879)}; call(G.shut_3781, undefined, t215868, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t215866, NM(236), SITE(135961), t215867, uint32_t(4)); }); });
(void)({ const Value t215869 = P14_88935; ({ const Value t215870[] = {TX(12880), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t215869, NM(183), SITE(135962), t215870, uint32_t(4)); }); });
(void)({ const Value t215871 = P14_88935; ({ const Value t215872[] = {({ const Value t215873[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3783, undefined, t215873, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t215871, NM(236), SITE(135963), t215872, uint32_t(4)); }); });
return undefined;
}
// draw 130620
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89496 = c[0]; Value L3_89497 = c[1]; Value X_89498 = c[2]; 
const Value t218936 = listOf(({ const Value t218935[] = {P14_89496, L3_89497, X_89498, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3965, undefined, t218935, uint32_t(4)); })); Value x_89499 = element(t218936, 0.0); Value y_89500 = element(t218936, 1.0);
(void)({ const Value t218937[] = {P14_89496, Value((num(x_89499) * 0.7)), Value((num(x_89499) * 0.5)), Value(0.0), Value((num(y_89500) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3950, undefined, t218937, uint32_t(7)); });
(void)({ const Value t218938[] = {P14_89496, ({ const Value t218939[] = {Value((num(x_89499) * 0.9)), Value(0.0), Value((num(x_89499) * 0.86)), Value((num(y_89500) - 12.0))}; call(G.two5_3962, undefined, t218939, uint32_t(4)); }), Value(0.18)}; call(G.fold_3955, undefined, t218938, uint32_t(3)); });
return undefined;
}
// function 131147
Value w15298(const Call& c) { Globals& G = *now_; (void)c;   const double n3_89905 = num(c.fn->held_()[0]); const Value r0_89903 = c.fn->held_()[1]; const Value r12_89904 = c.fn->held_()[2];  Value __89918 = c[0]; Value i_89919 = c[1]; 
double u_89920 = (num(i_89919) / n3_89905); double b_89921 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_89920 * 1.15) + 0.02)))), 0.7)) * ((u_89920 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t219745[] = {Value((56.0 - (8.0 * u_89920))), Value(143.4), Value(Jmax(145.4, b_89921)), add(r0_89903, Value(((num(r12_89904) - num(r0_89903)) * u_89920))), Value(0.5)}; call(G.rounded_3980, undefined, t219745, uint32_t(5)); });
}
// empty 131328
Value w15319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t219847(get(self, NM(3250), SITE(137271))); t219847.next();) { Value q2_90003 = t219847.now();
(void)({ const Value t219848 = self; ({ Arr* t219849 = array(1); spread(t219849, q2_90003); const Value t219849r = invoke(t219848, NM(967), SITE(137272), t219849->a, uint32_t(t219849->n)); keep(t219849); t219849r; }); });
}
(void)({ const double t219850 = 0.0; set(get(self, NM(3250), SITE(137273)), NM(54), Value(t219850), SITE(137274)); t219850; });
return undefined;
}
// function 131503
Value w15338(const Call& c) { (void)c;   const Value n3_90059 = c.fn->held_()[0]; Box* on13_90062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_90061 = c.fn->held_()[2]; const Value q2_90060 = c.fn->held_()[3];  Value e_90063 = c[0]; 
for (Walk t220061(get(e_90063, NM(629), SITE(137562))); t220061.next();) { Value m3_90064 = t220061.now();
{
if (equal(element(m3_90064, 0.0), TX(205))) {
(void)(on13_90062->v = Value(equal(element(m3_90064, 1.0), n3_90059)));
} else {
if (truthy(on13_90062->v)) {
{
if (truthy(up6_90061)) {
(void)({ const bool t220062 = true; set(m3_90064, NM(635), Value(t220062), SITE(137563)); t220062; });
}
(void)({ const Value t220063 = q2_90060; ({ const Value t220064[] = {m3_90064}; invoke(t220063, NM(2), SITE(137564), t220064, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// stopWay 131847
Value w15368(const Call& c) { (void)c;     Value d_90145 = c[0]; Value chute2_90146 = c[1]; Value t220428 = c[2]; if (t220428.undef()) t220428 = Value(1.0); Value more7_90147 = t220428; Value t220429 = c[3]; if (t220429.undef()) t220429 = Value(1.0); Value hold4_90148 = t220429; 
double v0_90149 = (num(get(d_90145, NM(1861), SITE(137913))) / 3.6); double way3_90150 = (Jmax(5.0, (less(more7_90147, Value(1.03), 1) ? ({ double t220430 = ((num(get(d_90145, NM(1862), SITE(137914))) * num(more7_90147)) - (0.45 * v0_90149)); (t220430 * (0.8 + (0.2 * num(more7_90147)))); }) : (({ double t220431 = (num(get(d_90145, NM(1862), SITE(137915))) - 10.0); (t220431 - ((truthy(chute2_90146) ? 1.2 : 0.4) * v0_90149)); }) / 1.2))) / Jmin(1.0, num(hold4_90148)));
return Value(function(w15369, "", 1, {Value(way3_90150), chute2_90146, Value(v0_90149)}, 2));
}
// footOf 131851
Value w15370(const Call& c) { (void)c;     Value most_90152 = c[0]; Value now4_90153 = c[1]; Value t220434 = c[2]; if (t220434.undef()) t220434 = Value(1.0); Value more7_90154 = t220434; 
return (less(more7_90154, Value(1.6), 1) ? now4_90153 : Value(Jmax(num(most_90152), num(now4_90153))));
}
// P14 133319
Value f15508(Value x_91069, Value y_91070, Value z_91071, Value q2_91055, Value M7_91058) { 
return listed({({ Value t222754 = ({ Value t222753 = ({ Value t222752 = get(q2_91055, NM(7), SITE(139983)); add(t222752, Value((num(element(M7_91058, 0.0)) * num(x_91069)))); }); add(t222753, Value((num(element(M7_91058, 4.0)) * num(y_91070)))); }); add(t222754, Value((num(element(M7_91058, 8.0)) * num(z_91071)))); }), ({ Value t222757 = ({ Value t222756 = ({ Value t222755 = get(q2_91055, NM(8), SITE(139984)); add(t222755, Value((num(element(M7_91058, 1.0)) * num(x_91069)))); }); add(t222756, Value((num(element(M7_91058, 5.0)) * num(y_91070)))); }); add(t222757, Value((num(element(M7_91058, 9.0)) * num(z_91071)))); }), ({ Value t222760 = ({ Value t222759 = ({ Value t222758 = get(q2_91055, NM(108), SITE(139985)); add(t222758, Value((num(element(M7_91058, 2.0)) * num(x_91069)))); }); add(t222759, Value((num(element(M7_91058, 6.0)) * num(y_91070)))); }); add(t222760, Value((num(element(M7_91058, 10.0)) * num(z_91071)))); })});
}
Value w15508(const Call& c) { (void)c; const Value q2_91055 = c.fn->held_()[0]; const Value M7_91058 = c.fn->held_()[1]; return Value(f15508(c[0], c[1], c[2], q2_91055, M7_91058)); }
// of3 133988
Value f15559(Value R3_91349, Value K_91333) { 
Value g2_91350 = ({ Value t223329; t223329 = ({ const Value t223330 = R3_91349; if (t223330.none()) goto L223328; get(t223330, NM(364), SITE(140406)); }); L223328: t223329; });
return ({ const Value t223332 = (equal(Value(kindOf(g2_91350)), TX(111)) ? ({ const Value t223331[] = {get(K_91333, NM(333), SITE(140407))}; call(g2_91350, undefined, t223331, uint32_t(1)); }) : g2_91350); truthy(t223332) ? t223332 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// stir 134559
Value w15620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91653 = c[0]; Value L3_91654 = c[1]; Value st4_91655 = c[2]; Value s2_91656 = c[3]; Value side7_91657 = c[4]; Value wind_91658 = c[5]; Value time_91659 = c[6]; 
Value C5_91660 = get(self, NM(2874), SITE(141411)); Value T4_91661 = get(self, NM(1432), SITE(141412)); Value W8_91662 = get(self, NM(4), SITE(141413)); Value here3_91663 = get(K_91653, NM(120), SITE(141414)); Value O2_91664 = get(self, NM(979), SITE(141415)); Value D9_91665 = ({ const Value t224457[] = {W8_91662}; call(G.dustOf_1600, undefined, t224457, uint32_t(1)); });
(void)({ const Value t224458 = C5_91660; ({ const Value t224459[] = {self}; invoke(t224458, NM(1188), SITE(141416), t224459, uint32_t(1)); }); });
(void)({ const Value t224460 = D9_91665; ({ const Value t224461[] = {K_91653, get(O2_91664, NM(830), SITE(141417)), made(SHAPE(376), {s2_91656, ({ const Value t224462 = get(st4_91655, NM(167), SITE(141418)); truthy(t224462) ? t224462 : Value(0.0); }), Value((30.0 - num(side7_91657))), ({ const Value t224463 = get(st4_91655, NM(58), SITE(141419)); truthy(t224463) ? t224463 : Value(4.5); }), Value(less(({ const Value t224464 = get(st4_91655, NM(854), SITE(141420)); truthy(t224464) ? t224464 : Value(0.0); }), Value(0.4), 1)), get(K_91653, NM(332), SITE(141421)), ({ const Value t224465 = get(st4_91655, NM(116), SITE(141422)); truthy(t224465) ? t224465 : Value(0.0); })})}; invoke(t224460, NM(397), SITE(141423), t224461, uint32_t(3)); }); });
for (Walk t224466(get(D9_91665, NM(183), SITE(141424))); t224466.next();) { Value p_91670 = t224466.now();
{
if (equal(get(p_91670, NM(56), SITE(141425)), TX(766))) {
continue;
}
Value q2_91671 = ({ const Value t224467 = T4_91661; ({ const Value t224468[] = {get(p_91670, NM(83), SITE(141426)), Value(object())}; invoke(t224467, NM(53), SITE(141427), t224468, uint32_t(2)); }); }); double l_91672 = (30.0 - num(get(p_91670, NM(108), SITE(141428)))); Value x_91673 = ({ Value t224469 = get(q2_91671, NM(7), SITE(141429)); add(t224469, Value((std::cos(num(get(q2_91671, NM(95), SITE(141430)))) * l_91672))); }); Value z_91674 = ({ Value t224470 = get(q2_91671, NM(108), SITE(141431)); add(t224470, Value((std::sin(num(get(q2_91671, NM(95), SITE(141432)))) * l_91672))); }); double u_91675 = ({ Value t224471 = get(p_91670, NM(122), SITE(141433)); (num(t224471) / num(get(p_91670, NM(75), SITE(141434)))); });
if (truthy(get(p_91670, NM(1307), SITE(141435)))) {
(void)({ const Value t224472 = C5_91660; ({ const Value t224473[] = {x_91673, ({ Value t224474 = get(q2_91671, NM(8), SITE(141436)); add(t224474, get(p_91670, NM(182), SITE(141437))); }), z_91674, Value(Jmax(0.03, (num(get(p_91670, NM(126), SITE(141438))) * 1.5))), ({ const Value t224475 = K_91653; ({ const Value t224476[] = {get(p_91670, NM(173), SITE(141439)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t224475, NM(234), SITE(141440), t224476, uint32_t(3)); }); }), Value(0.95)}; invoke(t224472, NM(709), SITE(141441), t224473, uint32_t(6)); }); });
} else {
if (equal(get(p_91670, NM(56), SITE(141442)), TX(7227))) {
{
double deep4_91676 = ({ double t224479 = ({ double t224477 = (num(x_91673) - num(element(get(self, NM(805), SITE(141443)), 0.0))); (t224477 * num(element(get(self, NM(1669), SITE(141444)), 0.0))); }); (t224479 + ({ double t224478 = (num(z_91674) - num(element(get(self, NM(805), SITE(141445)), 2.0))); (t224478 * num(element(get(self, NM(1669), SITE(141446)), 2.0))); })); });
(void)({ const Value t224480 = C5_91660; ({ const Value t224481[] = {x_91673, ({ Value t224483 = get(q2_91671, NM(8), SITE(141447)); add(t224483, Value(({ Value t224482 = get(p_91670, NM(182), SITE(141448)); Jmax(num(t224482), (num(get(p_91670, NM(126), SITE(141449))) * 0.55)); }))); }), z_91674, Value((num(get(p_91670, NM(126), SITE(141450))) * 1.25)), get(p_91670, NM(173), SITE(141451)), Value(({ double t224489 = (({ Value t224484 = get(p_91670, NM(135), SITE(141452)); (num(t224484) * Jmin(1.0, (num(get(p_91670, NM(122), SITE(141453))) * 30.0))); }) * Jpow((1.0 - u_91675), 1.2)); (t224489 * (less(get(p_91670, NM(126), SITE(141454)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t224485[] = {Value(((deep4_91676 - 5.0) / 14.0))}; call(G.clamp4_220, undefined, t224485, uint32_t(1)); })))) : ({ Value t224488 = ({ const Value t224486[] = {Value(((deep4_91676 - 0.9) / 0.9))}; call(G.clamp4_220, undefined, t224486, uint32_t(1)); }); (num(t224488) / Jmax(0.05, num(({ const Value t224487[] = {Value(((deep4_91676 - 0.6) / 2.4))}; call(G.clamp4_220, undefined, t224487, uint32_t(1)); })))); }))); }))}; invoke(t224480, NM(709), SITE(141455), t224481, uint32_t(6)); }); });
}
} else {
(void)({ const Value t224490 = C5_91660; ({ const Value t224491[] = {x_91673, ({ Value t224493 = ({ Value t224492 = get(q2_91671, NM(8), SITE(141456)); add(t224492, get(p_91670, NM(182), SITE(141457))); }); add(t224493, Value((num(get(p_91670, NM(126), SITE(141458))) * 0.4))); }), z_91674, Value((num(get(p_91670, NM(126), SITE(141459))) * 1.1)), get(p_91670, NM(173), SITE(141460)), Value((({ Value t224494 = get(p_91670, NM(135), SITE(141461)); (num(t224494) * Jmin(1.0, (num(get(p_91670, NM(122), SITE(141462))) * 14.0))); }) * Jpow((1.0 - u_91675), 1.3)))}; invoke(t224490, NM(709), SITE(141463), t224491, uint32_t(6)); }); });
}
}
}
}
for (Walk t224495(({ const Value t224497 = get(st4_91655, NM(3343), SITE(141464)); truthy(t224497) ? t224497 : Value(array()); })); t224495.next();) { const Value t224496 = listOf(t224495.now()); Value w_91677 = element(t224496, 0.0); Value q2_91678 = element(t224496, 1.0);
{
(void)({ const Value t224498 = w_91677; ({ const Value t224499[] = {self, q2_91678, L3_91654}; invoke(t224498, NM(260), SITE(141465), t224499, uint32_t(3)); }); });
(void)({ const Value t224500 = w_91677; ({ const Value t224501[] = {self, q2_91678, L3_91654}; invoke(t224500, NM(911), SITE(141466), t224501, uint32_t(3)); }); });
}
}
double wet7_91666 = ({ Value t224506 = ({ const Value t224502[] = {({ const Value t224503 = get(here3_91663, NM(488), SITE(141467)); truthy(t224503) ? t224503 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t224502, uint32_t(3)); }); (num(t224506) * (1.0 - num(({ const Value t224504[] = {({ const Value t224505 = get(here3_91663, NM(2906), SITE(141468)); truthy(t224505) ? t224505 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t224504, uint32_t(3)); })))); }); Value snow2_91667 = ({ const Value t224507[] = {({ const Value t224508 = get(here3_91663, NM(2906), SITE(141469)); truthy(t224508) ? t224508 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t224507, uint32_t(3)); }); Value sand3_91668 = ({ const Value t224509 = get(here3_91663, NM(665), SITE(141470)); truthy(t224509) ? t224509 : Value(0.0); }); double much2_91669 = (truthy(({ const Value t224510 = get(here3_91663, NM(453), SITE(141471)); truthy(t224510) ? t224510 : get(here3_91663, NM(249), SITE(141472)); })) ? (0.2 * wet7_91666) : Jmax(Jmax(wet7_91666, num(snow2_91667)), (0.7 * num(sand3_91668))));
if ((much2_91669 > 0.04)) {
{
Value col_91679 = ((less(snow2_91667, Value(wet7_91666), 3) && less(snow2_91667, sand3_91668, 3)) ? ({ const Value t224511 = K_91653; ({ const Value t224512[] = {get(L3_91654, NM(274), SITE(141473)), ({ const Value t224513 = L3_91654; ({ const Value t224514[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t224513, NM(267), SITE(141474), t224514, uint32_t(1)); }); }), Value(0.6)}; invoke(t224511, NM(234), SITE(141475), t224512, uint32_t(3)); }); }) : (less(sand3_91668, Value(wet7_91666), 1) ? ({ const Value t224515 = L3_91654; ({ const Value t224516[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t224515, NM(267), SITE(141476), t224516, uint32_t(1)); }); }) : ({ const Value t224517 = K_91653; ({ const Value t224518[] = {get(L3_91654, NM(274), SITE(141477)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_91654, NM(263), SITE(141478))))))}; invoke(t224517, NM(234), SITE(141479), t224518, uint32_t(3)); }); })));
for (Walk t224519((truthy(get(O2_91664, NM(846), SITE(141483))) ? ({ Arr* t224520 = array(2); spread(t224520, get(O2_91664, NM(183), SITE(141480))); t224520->push(get(O2_91664, NM(846), SITE(141481))); Value{t224520}; }) : get(O2_91664, NM(183), SITE(141482)))); t224519.next();) { Value q2_91680 = t224519.now();
{
Value o_91681 = get(q2_91680, NM(112), SITE(141484)); Value v_91682 = (truthy(o_91681) ? Value(({ Value t224521 = get(o_91681, NM(167), SITE(141485)); (num(t224521) * num(get(o_91681, NM(114), SITE(141486)))); })) : ({ const Value t224522 = get(st4_91655, NM(167), SITE(141487)); truthy(t224522) ? t224522 : Value(0.0); }));
if (truthy(({ const bool t224526 = (((std::fabs(num(v_91682)) < 6.0) || less(get(q2_91680, NM(217), SITE(141488)), Value(190.0), 1)) || less(get(q2_91680, NM(217), SITE(141489)), Value((-30.0)), 0)); t224526 ? Value(t224526) : ({ Value t224524; t224524 = ({ const Value t224525 = o_91681; if (t224525.none()) goto L224523; get(t224525, NM(523), SITE(141490)); }); L224523: t224524; }); }))) {
continue;
}
Value big3_91683 = ({ const Value t224527 = o_91681; !truthy(t224527) ? t224527 : Value(less(get(get(q2_91680, NM(221), SITE(141491)), NM(182), SITE(141492)), Value(2.3), 1)); });
(void)({ const Value t224528 = C5_91660; ({ const Value t224529[] = {Value(0.0), listed({get(q2_91680, NM(7), SITE(141493)), get(q2_91680, NM(8), SITE(141494)), get(q2_91680, NM(108), SITE(141495))}), listed({Value((std::sin(num(get(({ const Value t224530 = T4_91661; ({ const Value t224531[] = {add(s2_91656, get(q2_91680, NM(217), SITE(141496))), Value(object())}; invoke(t224530, NM(53), SITE(141497), t224531, uint32_t(2)); }); }), NM(95), SITE(141498)))) * num(v_91682))), Value(0.0), Value(((-std::cos(num(get(({ const Value t224532 = T4_91661; ({ const Value t224533[] = {add(s2_91656, get(q2_91680, NM(217), SITE(141499))), Value(object())}; invoke(t224532, NM(53), SITE(141500), t224533, uint32_t(2)); }); }), NM(95), SITE(141501))))) * num(v_91682)))}), made(SHAPE(2171), {get(get(q2_91680, NM(221), SITE(141502)), NM(58), SITE(141503)), get(get(q2_91680, NM(221), SITE(141504)), NM(4), SITE(141505)), Value(({ double t224535 = (much2_91669 * num(({ const Value t224534[] = {Value(std::fabs(num(v_91682))), Value(7.0), Value(26.0)}; call(G.ease_223, undefined, t224534, uint32_t(3)); }))); (t224535 * (truthy(o_91681) ? 1.0 : 0.55)); })), col_91679, time_91659, wind_91658, Value((truthy(big3_91683) ? 2.1 : (truthy(o_91681) ? 0.85 : 0.5))), Value((truthy(o_91681) ? ({ double t224536 = Jmod(double(i32(num(get(o_91681, NM(49), SITE(141506)))) | i32(0.0)), 97.0); (t224536 + (num(get(q2_91680, NM(115), SITE(141507))) * 7.0)); }) : 3.0))})}; invoke(t224528, NM(1457), SITE(141508), t224529, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224537 = C5_91660; ({ const Value t224538[] = {get(self, NM(312), SITE(141509))}; invoke(t224537, NM(307), SITE(141510), t224538, uint32_t(1)); }); });
return undefined;
}
// function 134728
Value w15636(const Call& c) { (void)c;     Value a2_91821 = c[0]; Value b_91822 = c[1]; 
return Value(({ Value t224842 = element(a2_91821, 0.0); (num(t224842) - num(element(b_91822, 0.0))); }));
}
// function 134892
Value w15657(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225071 = listOf(c[0]); Value u_91949 = element(t225071, 0.0); Value v_91950 = element(t225071, 1.0); Value c2_91951 = element(t225071, 2.0); 
return listed({Value((num(u_91949) * num(get(self, NM(77), SITE(141921))))), v_91950, c2_91951});
}
// door 135711
Value w15733(const Call& c) { (void)c;     Value D9_92269 = c[0]; 
(void)({ const Value t226206 = D9_92269; ({ const Value t226207[] = {TX(13573), Value(0.5), TX(1424), Value(0.75)}; invoke(t226206, NM(183), SITE(142498), t226207, uint32_t(4)); }); });
(void)({ const Value t226208 = D9_92269; ({ const Value t226209[] = {({ const Value t226210 = D9_92269; ({ const Value t226211[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t226210, NM(82), SITE(142499), t226211, uint32_t(5)); }); }), TX(1424)}; invoke(t226208, NM(181), SITE(142500), t226209, uint32_t(2)); }); });
(void)({ const Value t226212 = D9_92269; ({ const Value t226213[] = {TX(13574), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t226212, NM(236), SITE(142501), t226213, uint32_t(3)); }); });
(void)({ const Value t226214 = D9_92269; ({ const Value t226215[] = {({ const Value t226216 = D9_92269; ({ const Value t226217[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226216, NM(15), SITE(142502), t226217, uint32_t(3)); }); }), TX(1424)}; invoke(t226214, NM(181), SITE(142503), t226215, uint32_t(2)); }); });
(void)({ const Value t226218 = D9_92269; ({ const Value t226219[] = {({ const Value t226220 = D9_92269; ({ const Value t226221[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226220, NM(15), SITE(142504), t226221, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t226218, NM(47), SITE(142505), t226219, uint32_t(4)); }); });
(void)({ const Value t226222 = D9_92269; ({ const Value t226223[] = {TX(13575), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t226222, NM(181), SITE(142506), t226223, uint32_t(4)); }); });
(void)({ const Value t226224 = D9_92269; ({ const Value t226225[] = {TX(13575), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(5.0)}; invoke(t226224, NM(236), SITE(142507), t226225, uint32_t(3)); }); });
(void)({ const Value t226226 = D9_92269; ({ const Value t226227[] = {TX(13576), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226226, NM(181), SITE(142508), t226227, uint32_t(4)); }); });
(void)({ const Value t226228 = D9_92269; ({ const Value t226229[] = {TX(13577), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t226228, NM(183), SITE(142509), t226229, uint32_t(5)); }); });
(void)({ const Value t226230 = D9_92269; ({ const Value t226231[] = {({ const Value t226232 = D9_92269; ({ const Value t226233[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t226232, NM(15), SITE(142510), t226233, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226230, NM(181), SITE(142511), t226231, uint32_t(2)); }); });
return undefined;
}
// after 135826
Value w15744(const Call& c) { (void)c;     Value D9_92306 = c[0]; Value P14_92307 = c[1]; Value far7_92308 = c[2]; 

if (truthy(far7_92308)) {
return f15745(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_92307, D9_92306);
}
(void)f15745(listed({({ const Value t226407 = D9_92306; ({ const Value t226408[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t226407, NM(53), SITE(142596), t226408, uint32_t(3)); }); }), ({ const Value t226409 = D9_92306; ({ const Value t226410[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t226409, NM(53), SITE(142597), t226410, uint32_t(3)); }); })}), 3.4, P14_92307, D9_92306);
(void)f15745(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_92307, D9_92306);
return undefined;
}
// door 136110
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92364 = c[0]; 
(void)({ const Value t226741 = D9_92364; ({ const Value t226742[] = {TX(13633), Value(0.8), TX(1423), Value(0.9)}; invoke(t226741, NM(183), SITE(142753), t226742, uint32_t(4)); }); });
(void)({ const Value t226743 = D9_92364; ({ const Value t226744[] = {TX(13634), Value(0.3), TX(1424), Value(0.7)}; invoke(t226743, NM(183), SITE(142754), t226744, uint32_t(4)); }); });
(void)({ const Value t226745 = D9_92364; ({ const Value t226746[] = {({ const Value t226747 = D9_92364; ({ const Value t226748[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t226747, NM(15), SITE(142755), t226748, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226745, NM(181), SITE(142756), t226746, uint32_t(4)); }); });
(void)({ const Value t226749 = D9_92364; ({ const Value t226750[] = {TX(13635), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t226749, NM(183), SITE(142757), t226750, uint32_t(5)); }); });
(void)({ const Value t226751 = D9_92364; ({ const Value t226752[] = {TX(13636), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226751, NM(183), SITE(142758), t226752, uint32_t(5)); }); });
(void)({ const Value t226753[] = {D9_92364, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1423)}; call(G.crank4_4141, undefined, t226753, uint32_t(6)); });
(void)({ const Value t226754 = D9_92364; ({ const Value t226755[] = {TX(13637), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t226754, NM(181), SITE(142759), t226755, uint32_t(4)); }); });
(void)({ const Value t226756 = D9_92364; ({ const Value t226757[] = {TX(13638), Value(0.7), TX(1423), Value(0.8), Value(5.0)}; invoke(t226756, NM(183), SITE(142760), t226757, uint32_t(5)); }); });
{ double i_92365 = 0.0;
for (; (i_92365 < 5.0); (i_92365 = (i_92365 + 1.0))) {
(void)({ const Value t226759 = D9_92364; ({ const Value t226760[] = {listed({listed({Value(5.0), Value((31.0 + (i_92365 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_92365 * 2.0)))})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t226759, NM(183), SITE(142761), t226760, uint32_t(4)); }); });
} }
(void)({ const Value t226761 = D9_92364; ({ const Value t226762[] = {TX(13639), Value(0.5), TX(2549), Value(0.6)}; invoke(t226761, NM(183), SITE(142762), t226762, uint32_t(4)); }); });
return undefined;
}
// marshal 138646
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93220 = c[0]; 
Value a2_93221 = ({ const Value t229307[] = {TX(2621), x_93220, Value(1.0)}; construct(G.Actor2_4246, t229307, uint32_t(3)); });
(void)({ const Value t229308 = get(self, NM(129), SITE(144694)); ({ const Value t229309[] = {a2_93221}; invoke(t229308, NM(2), SITE(144695), t229309, uint32_t(1)); }); });
return a2_93221;
}
// fold 139489
Value w16014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93632 = c[0]; Value ox_93633 = c[1]; Value y_93634 = c[2]; Value k_93635 = c[3]; Value c2_93636 = c[4]; Value o_93637 = c[5]; 
Value g_93638 = get(self, NM(3158), SITE(145982)); Value f3_93639 = get(c2_93636, NM(181), SITE(145983)); Value s2_93640 = get(c2_93636, NM(106), SITE(145984)); bool bus_93641 = equal(get(self, NM(56), SITE(145985)), TX(2977)); double split4_93642 = (bus_93641 ? 0.01 : ((num(get(g_93638, NM(3162), SITE(145986))) * 2.0) + 0.03)); Value H6_93643 = add(get(g_93638, NM(428), SITE(145987)), Value(1.2)); double wA_93644 = (({ Value t230869 = get(g_93638, NM(359), SITE(145988)); (num(t230869) - num(get(g_93638, NM(3162), SITE(145989)))); }) - 0.05); double wB_93645 = ({ Value t230871 = get(g_93638, NM(532), SITE(145990)); Jmin(num(t230871), num(add(({ Value t230870 = get(g_93638, NM(359), SITE(145991)); add(t230870, get(g_93638, NM(3162), SITE(145992))); }), Value(0.05)))); }); double cowl_93646 = (bus_93641 ? (num(get(g_93638, NM(532), SITE(145993))) - 0.75) : Jmax((wA_93644 - 0.4), ({ double t230872 = (num(get(g_93638, NM(532), SITE(145994))) - 1.9); (t230872 - (num(f3_93639) * 0.3)); }))); Value sev_93647 = ({ const Value t230873[] = {Value((num(f3_93639) / 0.8))}; call(G.clamp18_4203, undefined, t230873, uint32_t(1)); }); double room8_93648 = (num(get(g_93638, NM(532), SITE(145995))) - cowl_93646);
(void)({ const Value t230874 = x_93632; invoke(t230874, NM(31), SITE(145996), nullptr, uint32_t(0)); });
(void)({ const Value t230875 = x_93632; invoke(t230875, NM(159), SITE(145997), nullptr, uint32_t(0)); });
(void)({ const Value t230876 = x_93632; ({ const Value t230877[] = {add(ox_93633, Value(((num(get(g_93638, NM(534), SITE(145998))) - 1.0) * num(k_93635)))), Value((num(y_93634) - (num(H6_93643) * num(k_93635)))), Value(((((cowl_93646 - num(get(g_93638, NM(534), SITE(145999)))) + 1.0) * num(k_93635)) + 0.6)), Value(((num(H6_93643) * num(k_93635)) + 6.0))}; invoke(t230876, NM(214), SITE(146000), t230877, uint32_t(4)); }); });
(void)({ const Value t230878 = x_93632; invoke(t230878, NM(290), SITE(146001), nullptr, uint32_t(0)); });
(void)f1633(x_93632, get(self, NM(110), SITE(146002)), ox_93633, y_93634, k_93635, o_93637);
(void)({ const Value t230879 = x_93632; invoke(t230879, NM(38), SITE(146003), nullptr, uint32_t(0)); });
double W8_93649 = (room8_93648 / 4.0); double sum5_93650 = (4.0 + (0.35 * num(({ Value t230882 = ({ Value t230881 = ({ Value t230880 = element(s2_93640, 0.0); add(t230880, element(s2_93640, 1.0)); }); add(t230881, element(s2_93640, 2.0)); }); add(t230882, element(s2_93640, 3.0)); })))); double rise_93651 = (bus_93641 ? 0.3 : 1.0);
double a2_93652 = cowl_93646; double h0_93653 = 0.0;
{ double i_93659 = 0.0;
for (; (i_93659 < 4.0); (i_93659 = (i_93659 + 1.0))) {
{
double h1_93660 = ((((i_93659 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_93640, 4.0))))) : ((i_93659 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_93640, 5.0))))) : ((i_93659 == 2.0) ? 0.1 : (-0.12)))) * num(sev_93647)) * rise_93651); double b2_93661 = ((i_93659 == 3.0) ? (num(get(g_93638, NM(532), SITE(146004))) - num(f3_93639)) : ({ double t230884 = a2_93652; (t230884 + Jmax((0.08 * W8_93649), (W8_93649 - ((num(f3_93639) * (1.0 + (0.35 * num(element(s2_93640, i_93659))))) / sum5_93650)))); }));
(void)({ const Value t230885 = self; ({ const Value t230886[] = {x_93632, ox_93633, y_93634, k_93635, o_93637, Value((cowl_93646 + (i_93659 * W8_93649))), Value((cowl_93646 + ((i_93659 + 1.0) * W8_93649))), Value(a2_93652), Value(Jmax((a2_93652 + 0.02), b2_93661)), Value(split4_93642), H6_93643, Value(h0_93653), Value(h1_93660)}; invoke(t230885, NM(3205), SITE(146005), t230886, uint32_t(13)); }); });
(void)(a2_93652 = Jmax((a2_93652 + 0.02), b2_93661));
(void)(h0_93653 = h1_93660);
}
} }
if (bus_93641) {
return undefined;
}
double over21_93654 = Jmax(0.0, (num(get(g_93638, NM(532), SITE(146006))) - wB_93645)); double t1_93655 = Jmin(num(f3_93639), (over21_93654 * 0.72)); double t2_93656 = (num(f3_93639) - t1_93655); double A3_93657 = Jmax((cowl_93646 + 0.02), (wA_93644 - t2_93656)); double B12_93658 = (A3_93657 + ((wB_93645 - wA_93644) * 0.97));
(void)({ const Value t230887 = self; ({ const Value t230888[] = {x_93632, ox_93633, y_93634, k_93635, o_93637, Value(cowl_93646), Value(wA_93644), Value(cowl_93646), Value(A3_93657), Value(0.0), Value(split4_93642), Value(0.0), Value((0.02 * num(sev_93647)))}; invoke(t230887, NM(3205), SITE(146007), t230888, uint32_t(13)); }); });
(void)({ const Value t230889 = self; ({ const Value t230890[] = {x_93632, ox_93633, y_93634, k_93635, o_93637, Value(wB_93645), get(g_93638, NM(532), SITE(146008)), Value(B12_93658), Value(Jmax((B12_93658 + 0.03), (num(get(g_93638, NM(532), SITE(146009))) - num(f3_93639)))), Value(0.0), Value(split4_93642), Value(0.0), Value(((-0.05) * num(sev_93647)))}; invoke(t230889, NM(3205), SITE(146010), t230890, uint32_t(13)); }); });
(void)({ const Value t230891 = self; ({ const Value t230892[] = {x_93632, ox_93633, y_93634, k_93635, o_93637, Value(wA_93644), Value(wB_93645), Value(A3_93657), Value(B12_93658), Value(0.0), Value(split4_93642), Value(0.0), Value(0.0)}; invoke(t230891, NM(3205), SITE(146011), t230892, uint32_t(13)); }); });
return undefined;
}
// function 141850
Value w16201(const Call& c) { (void)c;     Value c2_94865 = c[0]; 
return Value(equal(get(get(c2_94865, NM(1169), SITE(149210)), NM(3535), SITE(149211)), Value(10.0)));
}
// open 142187
Value w16258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94970 = c[0]; 
(void)({ const Value t234582 = i_94970; set(self, NM(110), t234582, SITE(149486)); t234582; });
const Value t234583 = get(self, NM(3524), SITE(149487)); needObject(t234583); Value cars6_94971 = get(t234583, NM(1391), SITE(149488)); Value best2_94972 = get(t234583, NM(2006), SITE(149489));
Value by3_94973 = ({ const Value t234584 = get(get(self, NM(3524), SITE(149490)), NM(1518), SITE(149491)); ({ const Value t234585[] = {TX(13838), TX(2708)}; invoke(t234584, NM(176), SITE(149492), t234585, uint32_t(2)); }); });
(void)({ Value t234601 = get(self, NM(74), SITE(149499)); ({ const Value t234600 = ({ Value t234599 = glue({TX(13846), ({ const Value t234588 = ({ const Value t234586 = G.SORTS_4323; ({ const Value t234587[] = {Value(function(w16259, "", 1, {by3_94973}, 2))}; invoke(t234586, NM(16), SITE(149493), t234587, uint32_t(1)); }); }); ({ const Value t234589[] = {TX(2)}; invoke(t234588, NM(17), SITE(149494), t234589, uint32_t(1)); }); }), TX(2694)}); add(t234599, ({ const Value t234597 = ({ const Value t234595 = f4742(({ const Value t234594 = ({ Value t234591; t234591 = ({ const Value t234592 = get(self, NM(3524), SITE(149495)); const Value t234593 = get(t234592, NM(74), SITE(149496)); if (t234593.none()) goto L234590; call(t234593, t234592, nullptr, uint32_t(0)); }); L234590: t234591; }); truthy(t234594) ? t234594 : cars6_94971; }), by3_94973); ({ const Value t234596[] = {Value(function(w16260, "", 1, {best2_94972, i_94970, self}, 2))}; invoke(t234595, NM(16), SITE(149497), t234596, uint32_t(1)); }); }); ({ const Value t234598[] = {TX(2)}; invoke(t234597, NM(17), SITE(149498), t234598, uint32_t(1)); }); })); }); set(t234601, NM(2352), t234600, SITE(149500)); t234600; }); });
(void)({ const Value t234604 = ({ const Value t234602 = get(self, NM(74), SITE(149501)); ({ const Value t234603[] = {TX(13847)}; invoke(t234602, NM(2373), SITE(149502), t234603, uint32_t(1)); }); }); ({ const Value t234605[] = {Value(function(w16262, "", 1, {i_94970}, 2))}; invoke(t234604, NM(21), SITE(149503), t234605, uint32_t(1)); }); });
(void)({ const Value t234606 = G.U_21; ({ const Value t234607[] = {null, element(cars6_94971, i_94970)}; invoke(t234606, NM(179), SITE(149504), t234607, uint32_t(2)); }); });
(void)({ Value t234609; t234609 = ({ const Value t234612 = ({ const Value t234610 = get(self, NM(74), SITE(149505)); ({ const Value t234611[] = {TX(13848)}; invoke(t234610, NM(2370), SITE(149506), t234611, uint32_t(1)); }); }); if (t234612.none()) goto L234608; ({ const Value t234613[] = {made(SHAPE(2259), {TX(13849), TX(11)})}; invoke(t234612, NM(3555), SITE(149507), t234613, uint32_t(1)); }); }); L234608: t234609; });
Value c2_94974 = element(cars6_94971, i_94970); Value s2_94975 = get(c2_94974, NM(1169), SITE(149508)); Value t_94976 = ({ const Value t234616 = ({ const Value t234614 = get(self, NM(3524), SITE(149509)); ({ const Value t234615[] = {i_94970}; invoke(t234614, NM(3556), SITE(149510), t234615, uint32_t(1)); }); }); set(self, NM(122), t234616, SITE(149511)); t234616; }); Value b_94977 = ({ const Value t234617[] = {i_94970}; call(best2_94972, undefined, t234617, uint32_t(1)); }); bool na_94978 = equal(get(s2_94975, NM(2020), SITE(149512)), TX(3028));
Value open11_94979 = get(get(get(get(self, NM(3524), SITE(149513)), NM(3548), SITE(149514)), NM(2327), SITE(149515)), NM(2116), SITE(149516)); Value fuel2_94980 = get(get(get(get(self, NM(3524), SITE(149517)), NM(3548), SITE(149518)), NM(2327), SITE(149519)), NM(441), SITE(149520));
(void)({ Value t234684 = get(self, NM(82), SITE(149593)); ({ const Value t234683 = glue({TX(13850), ({ const Value t234620 = ({ const Value t234618 = element(G.PAINTS_1255, i_94970); ({ const Value t234619[] = {Value(function(w16264, "", 2, {i_94970}, 2))}; invoke(t234618, NM(16), SITE(149521), t234619, uint32_t(1)); }); }); ({ const Value t234621[] = {TX(2)}; invoke(t234620, NM(17), SITE(149522), t234621, uint32_t(1)); }); }), TX(13851), ({ const Value t234622[] = {get(({ const Value t234623[] = {i_94970}; call(G.worn_1266, undefined, t234623, uint32_t(1)); }), NM(115), SITE(149523))}; call(G.h_4344, undefined, t234622, uint32_t(1)); }), TX(13852), ({ const Value t234624[] = {({ const Value t234625[] = {c2_94974}; call(G.called_4343, undefined, t234625, uint32_t(1)); })}; call(G.h_4344, undefined, t234624, uint32_t(1)); }), TX(13853), ({ const Value t234626[] = {({ const Value t234627[] = {c2_94974}; call(G.called_4343, undefined, t234627, uint32_t(1)); })}; call(G.h_4344, undefined, t234626, uint32_t(1)); }), TX(13854), (truthy(({ const Value t234629[] = {i_94970}; call(G.own6_4342, undefined, t234629, uint32_t(1)); })) ? glue({TX(13855), ({ const Value t234628[] = {get(s2_94975, NM(64), SITE(149524))}; call(G.h_4344, undefined, t234628, uint32_t(1)); }), TX(13856)}) : TX(2)), ({ const Value t234630[] = {get(s2_94975, NM(1831), SITE(149525))}; call(G.h_4344, undefined, t234630, uint32_t(1)); }), TX(2649), (truthy(({ const Value t234631[] = {i_94970}; call(G.has6_4314, undefined, t234631, uint32_t(1)); })) ? TX(13857) : TX(2)), TX(13858), ({ const Value t234632 = G.U_21; ({ const Value t234633[] = {TX(2669), get(c2_94974, NM(1841), SITE(149526))}; invoke(t234632, NM(77), SITE(149527), t234633, uint32_t(2)); }); }), TX(13859), ({ const Value t234634 = G.U_21; ({ const Value t234635[] = {TX(2681), get(s2_94975, NM(2441), SITE(149528))}; invoke(t234634, NM(77), SITE(149529), t234635, uint32_t(2)); }); }), TX(13860), get(({ Value t234636 = G.DIST2_24; element(t234636, get(get(get(self, NM(3524), SITE(149530)), NM(3548), SITE(149531)), NM(1337), SITE(149532))); }), NM(64), SITE(149533)), TX(2701), ({ const Value t234638 = get(({ Value t234637 = get(c2_94974, NM(1337), SITE(149534)); element(t234637, get(get(get(self, NM(3524), SITE(149535)), NM(3548), SITE(149536)), NM(1337), SITE(149537))); }), NM(1860), SITE(149538)); ({ const Value t234639[] = {Value(2.0)}; invoke(t234638, NM(174), SITE(149539), t234639, uint32_t(1)); }); }), TX(13861), (truthy(b_94977) ? add(({ const Value t234640 = get(b_94977, NM(2051), SITE(149540)); ({ const Value t234641[] = {Value(2.0)}; invoke(t234640, NM(174), SITE(149541), t234641, uint32_t(1)); }); }), TX(2683)) : TX(13862)), TX(13863), (truthy(open11_94979) ? TX(2) : glue({TX(13864)})), TX(13865), (na_94978 ? TX(2) : f16263(TX(4902), (equal(get(s2_94975, NM(2020), SITE(149542)), TX(2726)) ? TX(13866) : TX(13867)), 0.6, Value(1.8), 0.01, TX(13868), open11_94979)), TX(13869), f16263(TX(4516), TX(13870), 0.0, Value(0.8), 0.05, TX(13871), open11_94979), TX(13869), f16263(TX(13872), TX(13873), 0.9, Value(1.2), 0.01, TX(13874), open11_94979), TX(13869), (!truthy(fuel2_94980) ? TX(2) : ({ Value t234647 = get(({ const Value t234642[] = {s2_94975}; call(G.tankOf_27, undefined, t234642, uint32_t(1)); }), NM(288), SITE(149543)); f16263(TX(40), TX(13875), 0.1, t234647, 0.1, glue({(!equal(({ const Value t234645 = G.U_21; ({ const Value t234646[] = {TX(4988)}; invoke(t234645, NM(64), SITE(149545), t234646, uint32_t(1)); }); }), TX(1894)) ? glue({TX(13876), (equal(({ const Value t234643 = G.U_21; ({ const Value t234644[] = {TX(2681)}; invoke(t234643, NM(64), SITE(149544), t234644, uint32_t(1)); }); }), TX(8821)) ? TX(13877) : TX(13878))}) : TX(13879)), TX(13880)}), open11_94979); })), TX(13869), f16263(TX(2162), TX(13881), 0.1, Value(0.8), 0.01, TX(13882), open11_94979), TX(13869), (truthy(get(s2_94975, NM(927), SITE(149551))) ? TX(2) : glue({TX(13883), get(f4635(({ const Value t234648 = G.TYRES_4345; ({ const Value t234649[] = {Value(function(w16265, "", 2, {}, 2))}; invoke(t234648, NM(16), SITE(149546), t234649, uint32_t(1)); }); }), undefined), NM(22), SITE(149547)), TX(4798), ({ const Value t234652 = ({ const Value t234650 = G.TYRES_4345; ({ const Value t234651[] = {Value(function(w16266, "", 2, {t_94976, open11_94979}, 2))}; invoke(t234650, NM(16), SITE(149548), t234651, uint32_t(1)); }); }); ({ const Value t234653[] = {TX(2)}; invoke(t234652, NM(17), SITE(149549), t234653, uint32_t(1)); }); }), TX(13884), element(({ Value t234655 = G.TYRES_4345; element(t234655, ({ const Value t234654 = get(t_94976, NM(750), SITE(149550)); truthy(t234654) ? t234654 : Value(0.0); })); }), 1.0), TX(13885), f16263(TX(4531), TX(13886), 0.7, Value(1.5), 0.05, TX(13887), open11_94979)})), TX(13888), (truthy(open11_94979) ? TX(13889) : TX(2)), (truthy(({ const Value t234656 = get(self, NM(3524), SITE(149552)); invoke(t234656, NM(3557), SITE(149553), nullptr, uint32_t(0)); })) ? TX(13890) : TX(2)), TX(13891), f16263(TX(4532), TX(13892), 0.6, Value(1.8), 0.01, TX(13893), open11_94979), ({ const Value t234659 = ({ const Value t234657 = get(s2_94975, NM(1864), SITE(149554)); ({ const Value t234658[] = {Value(function(w16267, "", 2, {open11_94979}, 2))}; invoke(t234657, NM(16), SITE(149555), t234658, uint32_t(1)); }); }); ({ const Value t234660[] = {TX(2)}; invoke(t234659, NM(17), SITE(149556), t234660, uint32_t(1)); }); }), TX(13894), ({ const Value t234661 = G.U_21; ({ const Value t234662[] = {TX(2681), get(s2_94975, NM(2441), SITE(149557))}; invoke(t234661, NM(77), SITE(149558), t234662, uint32_t(2)); }); }), TX(13860), get(({ Value t234663 = G.DIST2_24; element(t234663, get(get(get(self, NM(3524), SITE(149559)), NM(3548), SITE(149560)), NM(1337), SITE(149561))); }), NM(64), SITE(149562)), TX(2701), ({ const Value t234665 = get(({ Value t234664 = get(c2_94974, NM(1337), SITE(149563)); element(t234664, get(get(get(self, NM(3524), SITE(149564)), NM(3548), SITE(149565)), NM(1337), SITE(149566))); }), NM(1860), SITE(149567)); ({ const Value t234666[] = {Value(3.0)}; invoke(t234665, NM(174), SITE(149568), t234666, uint32_t(1)); }); }), TX(13895), ({ const Value t234667 = G.U_21; ({ const Value t234668[] = {get(({ Value t234669 = get(c2_94974, NM(1337), SITE(149569)); element(t234669, get(get(get(self, NM(3524), SITE(149570)), NM(3548), SITE(149571)), NM(1337), SITE(149572))); }), NM(1861), SITE(149573))}; invoke(t234667, NM(167), SITE(149574), t234668, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149575)), TX(13896), ({ const Value t234670 = get(self, NM(3524), SITE(149576)); invoke(t234670, NM(3558), SITE(149577), nullptr, uint32_t(0)); }), TX(2701), (truthy(b_94977) ? ({ Value t234676 = add(({ Value t234675 = add(({ const Value t234671 = get(b_94977, NM(2051), SITE(149578)); ({ const Value t234672[] = {Value(3.0)}; invoke(t234671, NM(174), SITE(149579), t234672, uint32_t(1)); }); }), TX(13895)); add(t234675, ({ const Value t234673 = G.U_21; ({ const Value t234674[] = {get(b_94977, NM(1861), SITE(149580))}; invoke(t234673, NM(167), SITE(149581), t234674, uint32_t(1)); }); })); }), TX(197)); add(t234676, get(G.U_21, NM(115), SITE(149582))); }) : TX(13862)), TX(13897), ({ const Value t234677 = G.U_21; ({ const Value t234678[] = {TX(2440), get(({ Value t234679 = get(c2_94974, NM(1337), SITE(149583)); element(t234679, get(get(get(self, NM(3524), SITE(149584)), NM(3548), SITE(149585)), NM(1337), SITE(149586))); }), NM(1862), SITE(149587))}; invoke(t234677, NM(77), SITE(149588), t234678, uint32_t(2)); }); }), TX(13898), (truthy(get(c2_94974, NM(2391), SITE(149592))) ? ({ Value t234682 = add(add(TX(13899), ({ const Value t234680 = G.U_21; ({ const Value t234681[] = {get(c2_94974, NM(2391), SITE(149589))}; invoke(t234680, NM(167), SITE(149590), t234681, uint32_t(1)); }); })), TX(197)); add(t234682, get(G.U_21, NM(115), SITE(149591))); }) : TX(203)), TX(13900), f4737(i_94970)}); set(t234684, NM(2352), t234683, SITE(149594)); t234683; }); });
(void)({ const Value t234685 = self; invoke(t234685, NM(84), SITE(149595), nullptr, uint32_t(0)); });
{
Value t2_95002 = ({ const Value t234686 = get(self, NM(82), SITE(149596)); ({ const Value t234687[] = {TX(13841)}; invoke(t234686, NM(2370), SITE(149597), t234687, uint32_t(1)); }); });
Box* was_95003 = box(({ Value t234688 = add(get(t2_95002, NM(3513), SITE(149598)), TX(2489)); add(t234688, get(t2_95002, NM(3559), SITE(149599))); }));
(void)({ Value t234690; t234690 = ({ const Value t234691 = get(self, NM(805), SITE(149600)); if (t234691.none()) goto L234689; invoke(t234691, NM(3560), SITE(149601), nullptr, uint32_t(0)); }); L234689: t234690; });
(void)({ const Value t234693 = ({ const Value t234692[] = {Value(function(w16268, "", 0, {t2_95002, Value(reinterpret_cast<uint64_t>(was_95003), 0), self}, 2))}; construct(global(NM(2460), SITE(149602)), t234692, uint32_t(1)); }); set(self, NM(805), t234693, SITE(149603)); t234693; });
(void)({ const Value t234694 = get(self, NM(805), SITE(149604)); ({ const Value t234695[] = {t2_95002}; invoke(t234694, NM(2461), SITE(149605), t234695, uint32_t(1)); }); });
}
(void)({ const Value t234699 = ({ const Value t234696[] = {({ const Value t234697 = get(self, NM(82), SITE(149606)); ({ const Value t234698[] = {TX(13901)}; invoke(t234697, NM(2370), SITE(149607), t234698, uint32_t(1)); }); })}; construct(G.Curve_83, t234696, uint32_t(1)); }); set(self, NM(481), t234699, SITE(149608)); t234699; });
(void)({ const Value t234703 = ({ const Value t234700[] = {({ const Value t234701 = get(self, NM(82), SITE(149609)); ({ const Value t234702[] = {TX(13902)}; invoke(t234701, NM(2370), SITE(149610), t234702, uint32_t(1)); }); })}; construct(G.Gears_84, t234700, uint32_t(1)); }); set(self, NM(2312), t234703, SITE(149611)); t234703; });
(void)({ Value t234705 = get(get(self, NM(2312), SITE(149612)), NM(77), SITE(149613)); ({ const Value t234704 = Value(function(w16269, "", 0, {self}, 2)); set(t234705, NM(2459), t234704, SITE(149614)); t234704; }); });
(void)({ const Value t234708 = ({ const Value t234706 = get(self, NM(82), SITE(149615)); ({ const Value t234707[] = {TX(13903)}; invoke(t234706, NM(2373), SITE(149616), t234707, uint32_t(1)); }); }); ({ const Value t234709[] = {Value(function(w16270, "", 1, {t_94976, self}, 2))}; invoke(t234708, NM(21), SITE(149617), t234709, uint32_t(1)); }); });
(void)({ Value t234711 = get(self, NM(82), SITE(149618)); ({ const Value t234710 = Value(function(w16272, "", 1, {i_94970, t_94976, self}, 2)); set(t234711, NM(3544), t234710, SITE(149619)); t234710; }); });
(void)({ const Value t234712 = self; invoke(t234712, NM(3549), SITE(149620), nullptr, uint32_t(0)); });
(void)({ const Value t234713 = self; ({ const Value t234714[] = {i_94970, t_94976}; invoke(t234713, NM(1922), SITE(149621), t234714, uint32_t(2)); }); });
return undefined;
}
// function 142216
Value w16268(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_95002 = c.fn->held_()[0]; Box* was_95003 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_95004 = ({ Value t234745 = add(get(t2_95002, NM(3513), SITE(149656)), TX(2489)); add(t234745, get(t2_95002, NM(3559), SITE(149657))); });
if (truthy(({ const bool t234746 = !equal(now4_95004, was_95003->v); !t234746 ? Value(t234746) : get(t2_95002, NM(3513), SITE(149658)); }))) {
{
(void)(was_95003->v = now4_95004);
(void)({ const Value t234747 = self; invoke(t234747, NM(84), SITE(149659), nullptr, uint32_t(0)); });
(void)({ Value t234749; t234749 = ({ const Value t234752 = ({ const Value t234750 = get(self, NM(74), SITE(149660)); ({ const Value t234751[] = {TX(13848)}; invoke(t234750, NM(2370), SITE(149661), t234751, uint32_t(1)); }); }); if (t234752.none()) goto L234748; ({ const Value t234753[] = {made(SHAPE(2259), {TX(13849), TX(11)})}; invoke(t234752, NM(3555), SITE(149662), t234753, uint32_t(1)); }); }); L234748: t234749; });
}
}
return undefined;
}
// function 143351
Value w16375(const Call& c) { (void)c;   const Value below2_95317 = c.fn->held_()[0];  Value p_95321 = c[0]; 
return ({ const bool t236103 = less(get(p_95321, NM(3607), SITE(150974)), below2_95317, 1); t236103 ? Value(t236103) : get(p_95321, NM(3595), SITE(150975)); });
}
// function 143369
Value w16378(const Call& c) { (void)c;     Value r_95326 = c[0]; 
return ({ const Value t236139 = r_95326; invoke(t236139, NM(1216), SITE(151007), nullptr, uint32_t(0)); });
}
// function 143715
Value w16468(const Call& c) { Globals& G = *now_; (void)c;     Value e_95498 = c[0]; 
return Value(({ double t236999 = ({ double t236998 = ({ double t236995 = ({ Value t236993 = ({ const Value t236990 = e_95498; ({ const Value t236991[] = {TX(52), TX(2047)}; invoke(t236990, NM(53), SITE(151643), t236991, uint32_t(2)); }); }); (num(t236993) * (truthy(({ const Value t236992[] = {e_95498, TX(2055), TX(54), TX(14019)}; call(G.at12_4388, undefined, t236992, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t236995 * num(({ Value t236994 = get(e_95498, NM(326), SITE(151644)); add(t236994, Value((0.5 * num(get(e_95498, NM(3662), SITE(151645)))))); }))); }); (t236998 * num(({ const Value t236996 = e_95498; ({ const Value t236997[] = {Value(60.0), Value(270.0)}; invoke(t236996, NM(395), SITE(151646), t236997, uint32_t(2)); }); }))); }); (t236999 * (truthy(get(e_95498, NM(1328), SITE(151647))) ? 1.5 : 0.5)); }));
}
// function 143824
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value e_95600 = c[0]; 
return Value((({ double t237744 = ({ Value t237741 = (equal(get(e_95600, NM(78), SITE(151973)), TX(53)) ? ({ const Value t237737[] = {e_95600, TX(2038), TX(7988), TX(14023), TX(14056), TX(14024), TX(14057)}; call(G.at12_4388, undefined, t237737, uint32_t(7)); }) : Value((0.5 * num(({ const Value t237738[] = {e_95600, TX(14031), TX(14033), TX(1903)}; call(G.at12_4388, undefined, t237738, uint32_t(4)); }))))); (num(t237741) * num(add(({ const Value t237739 = e_95600; ({ const Value t237740[] = {Value(1300.0)}; invoke(t237739, NM(197), SITE(151974), t237740, uint32_t(1)); }); }), Value(0.3)))); }); (t237744 * num(({ Value t237743 = ({ Value t237742 = get(e_95600, NM(3661), SITE(151975)); add(t237742, get(e_95600, NM(3662), SITE(151976))); }); add(t237743, Value((0.3 * num(get(e_95600, NM(263), SITE(151977)))))); }))); }) * 0.7));
}
// function 143961
Value w16647(const Call& c) { (void)c;     Value e_95685 = c[0]; 
return Value(({ double t238096 = ({ Value t238093 = ({ const Value t238090 = e_95685; ({ const Value t238091[] = {TX(14000), TX(14004)}; invoke(t238090, NM(53), SITE(152146), t238091, uint32_t(2)); }); }); (num(t238093) * num(({ double t238092 = (num(get(e_95685, NM(326), SITE(152147))) * 1.6); add(Value(t238092), get(e_95685, NM(3662), SITE(152148))); }))); }); (t238096 * num(({ const Value t238094 = e_95685; ({ const Value t238095[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t238094, NM(395), SITE(152149), t238095, uint32_t(3)); }); }))); }));
}
// function 143993
Value w16678(const Call& c) { (void)c;     Value e_95716 = c[0]; 
return Value((({ bool t238331 = equal(get(e_95716, NM(376), SITE(152276)), TX(7904)); (double(t238331) * num(({ const Value t238329 = e_95716; ({ const Value t238330[] = {Value(0.0), Value(5.0)}; invoke(t238329, NM(377), SITE(152277), t238330, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144335
Value w16812(const Call& c) { (void)c;     Value k_95934 = c[0]; 
return ({ const Value t239530 = k_95934; ({ const Value t239531[] = {regex(TX(14064), ""), TX(2)}; invoke(t239530, NM(1536), SITE(153112), t239531, uint32_t(2)); }); });
}
// function 145254
Value w16919(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_96351 = c.fn->held_()[0]; const Value c2_96350 = c.fn->held_()[1]; const Value l_96349 = c.fn->held_()[2]; const Value top2_96348 = c.fn->held_()[3]; const Value dB_96347 = c.fn->held_()[4];  Value buf2_96352 = c[0]; 
if (truthy(({ const Value t241037 = ({ const bool t241036 = !truthy(buf2_96352); t241036 ? Value(t241036) : get(b_96351, NM(2131), SITE(154550)); }); truthy(t241037) ? t241037 : Value(!equal(c2_96350, get(self, NM(1991), SITE(154551)))); }))) {
return undefined;
}
Value s2_96353 = ({ const Value t241038 = c2_96350; invoke(t241038, NM(3646), SITE(154552), nullptr, uint32_t(0)); }); Value f3_96354 = ({ const Value t241039 = c2_96350; invoke(t241039, NM(3642), SITE(154553), nullptr, uint32_t(0)); }); Value g_96355 = ({ const Value t241040 = c2_96350; invoke(t241040, NM(3641), SITE(154554), nullptr, uint32_t(0)); }); const Value t241043 = listOf(({ const Value t241042 = get(({ Value t241041 = get(self, NM(3575), SITE(154555)); element(t241041, element(l_96349, 0.0)); }), NM(937), SITE(154556)); truthy(t241042) ? t241042 : listed({Value(0.0), get(buf2_96352, NM(3650), SITE(154557))}); })); Value u_96356 = element(t241043, 0.0); Value v_96357 = element(t241043, 1.0);
(void)({ const Value t241044 = buf2_96352; set(s2_96353, NM(1661), t241044, SITE(154558)); t241044; });
(void)({ const bool t241045 = true; set(s2_96353, NM(937), Value(t241045), SITE(154559)); t241045; });
(void)({ const Value t241046 = u_96356; set(s2_96353, NM(3655), t241046, SITE(154560)); t241046; });
(void)({ const Value t241047 = v_96357; set(s2_96353, NM(3656), t241047, SITE(154561)); t241047; });
(void)({ const Value t241048 = TX(13996); set(f3_96354, NM(89), t241048, SITE(154562)); t241048; });
(void)({ const Value t241049 = top2_96348; set(get(f3_96354, NM(3643), SITE(154563)), NM(495), t241049, SITE(154564)); t241049; });
(void)({ const double t241050 = 0.5; set(get(f3_96354, NM(1154), SITE(154565)), NM(495), Value(t241050), SITE(154566)); t241050; });
(void)({ const double t241051 = 0.0; set(get(g_96355, NM(627), SITE(154567)), NM(495), Value(t241051), SITE(154568)); t241051; });
(void)({ const Value t241052 = get(g_96355, NM(627), SITE(154569)); ({ const Value t241053[] = {Value(({ double t241056 = (({ Value t241055 = ({ const Value t241054[] = {add(dB_96347, Value(20.0))}; call(G.db2_4421, undefined, t241054, uint32_t(1)); }); (num(t241055) * num(get(self, NM(119), SITE(154570)))); }) / 0.8); (t241056 * num(get(self, NM(2329), SITE(154571)))); })), get(c2_96350, NM(3623), SITE(154572)), Value(0.5)}; invoke(t241052, NM(3625), SITE(154573), t241053, uint32_t(3)); }); });
(void)({ const Value t241057 = s2_96353; ({ const Value t241058[] = {f3_96354}; invoke(t241057, NM(3633), SITE(154574), t241058, uint32_t(1)); }); });
(void)({ const Value t241059 = f3_96354; ({ const Value t241060[] = {g_96355}; invoke(t241059, NM(3633), SITE(154575), t241060, uint32_t(1)); }); });
(void)({ const Value t241061 = g_96355; ({ const Value t241062[] = {get(c2_96350, NM(3631), SITE(154576))}; invoke(t241061, NM(3633), SITE(154577), t241062, uint32_t(1)); }); });
(void)({ const Value t241063 = Value(function(w16920, "", 0, {s2_96353, f3_96354, g_96355}, 2)); set(s2_96353, NM(3653), t241063, SITE(154578)); t241063; });
(void)({ const Value t241064 = s2_96353; ({ const Value t241065[] = {Value(0.0), u_96356}; invoke(t241064, NM(932), SITE(154579), t241065, uint32_t(2)); }); });
(void)({ const Value t241066 = s2_96353; set(b_96351, NM(845), t241066, SITE(154580)); t241066; });
(void)({ const Value t241067 = g_96355; set(b_96351, NM(627), t241067, SITE(154581)); t241067; });
return undefined;
}
// function 145340
Value w16934(const Call& c) { (void)c;      
return null;
}
// function 146147
Value w17011(const Call& c) { (void)c;     Value a2_96734 = c[0]; Value q2_96735 = c[1]; 
return add(a2_96734, element(q2_96735, 1.0));
}
// function 146251
Value w17034(const Call& c) { (void)c;   const Value d_96795 = c.fn->held_()[0]; const Value more7_96771 = c.fn->held_()[1]; const Value who4_96792 = c.fn->held_()[2]; const Value all6_96797 = c.fn->held_()[3];  Value f3_96805 = c[0]; Value n3_96806 = c[1]; 
return ({ const Value t242551 = ({ const Value t242542 = ({ const Value t242541 = get(d_96795, NM(1681), SITE(155969)); truthy(t242541) ? t242541 : Value(array()); }); ({ const Value t242543[] = {add(n3_96806, Value(1.0))}; invoke(t242542, NM(277), SITE(155970), t242543, uint32_t(1)); }); }); truthy(t242551) ? t242551 : ({ const Value t242544 = more7_96771; ({ const Value t242545[] = {listed({who4_96792, f3_96805, f17031(add(n3_96806, Value(1.0)), all6_96797), ({ const Value t242546 = get(d_96795, NM(1589), SITE(155971)); truthy(t242546) ? t242546 : Value(24000.0); }), ({ Value t242548; t242548 = ({ const Value t242549 = get(d_96795, NM(852), SITE(155972)); if (t242549.none()) goto L242547; ({ const Value t242550[] = {add(n3_96806, Value(1.0))}; invoke(t242549, NM(277), SITE(155973), t242550, uint32_t(1)); }); }); L242547: t242548; })})}; invoke(t242544, NM(2), SITE(155974), t242545, uint32_t(1)); }); }); });
}
// ago 146336
double f17059(Value c2_96878, Value past_96859, double rare4_96860) { 
Value n4_96879 = ({ const Value t242711 = past_96859; ({ const Value t242712[] = {get(c2_96878, NM(49), SITE(156075))}; invoke(t242711, NM(357), SITE(156076), t242712, uint32_t(1)); }); });
return (less(n4_96879, Value(0.0), 0) ? 1000.0 : (num(n4_96879) * (truthy(get(c2_96878, NM(88), SITE(156077))) ? rare4_96860 : 1.0)));
}
Value w17059(const Call& c) { (void)c; const Value past_96859 = c.fn->held_()[0]; const double rare4_96860 = num(c.fn->held_()[1]); return Value(f17059(c[0], past_96859, rare4_96860)); }
// step 147745
Value w17191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97505 = c[0]; Value t244644 = c[1]; if (t244644.undef()) t244644 = Value(object()); const Value t244645 = t244644; needObject(t244645); Value t244646 = get(t244645, NM(1169), SITE(157681)); if (t244646.undef()) t244646 = Value(true); Value strip5_97506 = t244646; Value t244647 = get(t244645, NM(1783), SITE(157682)); if (t244647.undef()) t244647 = Value(false); Value race_97507 = t244647; Value t244648 = get(t244645, NM(2317), SITE(157683)); if (t244648.undef()) t244648 = null; Value send2_97508 = t244648; Value t244649 = get(t244645, NM(1754), SITE(157684)); if (t244649.undef()) t244649 = Value(0.0); Value pos_97509 = t244649; Value t244650 = get(t244645, NM(167), SITE(157685)); if (t244650.undef()) t244650 = Value(0.0); Value v_97510 = t244650; 
(void)({ const Value t244651 = strip5_97506; set(self, NM(1169), t244651, SITE(157686)); t244651; });
(void)({ const Value t244652 = pos_97509; set(self, NM(53), t244652, SITE(157687)); t244652; });
(void)({ const Value t244653 = v_97510; set(self, NM(899), t244653, SITE(157688)); t244653; });
Value T4_97511 = get(self, NM(3517), SITE(157689));
(void)({ const Value t244654 = T4_97511; invoke(t244654, NM(371), SITE(157690), nullptr, uint32_t(0)); });
Value w_97512 = get(T4_97511, NM(119), SITE(157691));
(void)({ const Value t244655 = self; const Value t244657 = get(t244655, NM(123), SITE(157692)); const Value t244658 = add(t244657, dt_97505); set(t244655, NM(123), t244658, SITE(157693)); t244658; });
(void)({ const Value t244659 = dt_97505; set(self, NM(2411), t244659, SITE(157694)); t244659; });
Value rate_97513 = ({ Value t244660 = get(get(T4_97511, NM(179), SITE(157695)), NM(480), SITE(157696)); f1758(w_97512, t244660, get(T4_97511, NM(102), SITE(157697))); });
(void)({ const Value t244662 = ({ const Value t244661[] = {get(T4_97511, NM(102), SITE(157698)), rate_97513, dt_97505}; call(G.clock2_671, undefined, t244661, uint32_t(3)); }); set(T4_97511, NM(102), t244662, SITE(157699)); t244662; });
if ((!equal(get(self, NM(119), SITE(157700)), w_97512) || (std::fabs(({ Value t244663 = get(self, NM(100), SITE(157701)); (num(t244663) - num(get(T4_97511, NM(1754), SITE(157702)))); })) > 500.0))) {
{
(void)({ const Value t244664 = w_97512; set(self, NM(119), t244664, SITE(157703)); t244664; });
(void)({ const Value t244665 = get(T4_97511, NM(1754), SITE(157704)); set(self, NM(100), t244665, SITE(157705)); t244665; });
(void)({ const Value t244668 = ({ const Value t244666 = self; ({ const Value t244667[] = {w_97512, get(T4_97511, NM(1754), SITE(157706))}; invoke(t244666, NM(2895), SITE(157707), t244667, uint32_t(2)); }); }); set(self, NM(77), t244668, SITE(157708)); t244668; });
(void)({ const Value t244671 = ({ const Value t244669 = self; ({ const Value t244670[] = {w_97512}; invoke(t244669, NM(371), SITE(157709), t244670, uint32_t(1)); }); }); set(self, NM(637), t244671, SITE(157710)); t244671; });
(void)({ const Value t244673 = ({ const Value t244672[] = {get(self, NM(637), SITE(157711))}; construct(G.View_1484, t244672, uint32_t(1)); }); set(self, NM(322), t244673, SITE(157712)); t244673; });
(void)({ const Value t244676 = ({ const Value t244674[] = {({ const Value t244675[] = {w_97512}; call(G.siteOf_3328, undefined, t244675, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(157713)))))}; construct(G.Cast_3495, t244674, uint32_t(2)); }); set(self, NM(1035), t244676, SITE(157714)); t244676; });
}
}
Value o_97514 = ({ const Value t244677 = get(T4_97511, NM(2241), SITE(157715)); ({ const Value t244678[] = {dt_97505, made(SHAPE(2378), {get(self, NM(77), SITE(157716)), Value(0.0), get(T4_97511, NM(102), SITE(157717)), rate_97513})}; invoke(t244677, NM(397), SITE(157718), t244678, uint32_t(2)); }); });
(void)({ const Value t244683 = ({ const bool t244682 = !truthy(get(self, NM(2127), SITE(157719))); !t244682 ? Value(t244682) : ({ const bool t244681 = !!truthy(race_97507); t244681 ? Value(t244681) : ({ const Value t244679 = G.FAIR_4480; ({ const Value t244680[] = {get(get(T4_97511, NM(2241), SITE(157720)), NM(2883), SITE(157721))}; invoke(t244679, NM(277), SITE(157722), t244680, uint32_t(1)); }); }); }); }); set(self, NM(1161), t244683, SITE(157723)); t244683; });
Value h4_97515 = ({ const Value t244685 = ({ Obj* t244684 = object(4); copyInto(t244684, o_97514); t244684->put(NM(40), Value(0.0)); t244684->put(NM(391), Value(0.0)); t244684->put(NM(453), null); Value{t244684}; }); set(self, NM(120), t244685, SITE(157724)); t244685; });
if (truthy(get(self, NM(1161), SITE(157725)))) {
{
(void)({ const double t244700 = ({ const double t244699 = ({ const double t244698 = ({ const double t244697 = ({ const double t244696 = ({ const double t244695 = ({ const double t244694 = ({ const double t244693 = ({ const double t244692 = ({ const double t244691 = ({ const double t244690 = ({ const double t244689 = ({ const double t244688 = ({ const double t244687 = ({ const double t244686 = 0.0; set(h4_97515, NM(450), Value(t244686), SITE(157726)); t244686; }); set(h4_97515, NM(665), Value(t244687), SITE(157727)); t244687; }); set(h4_97515, NM(2879), Value(t244688), SITE(157728)); t244688; }); set(h4_97515, NM(2906), Value(t244689), SITE(157729)); t244689; }); set(h4_97515, NM(252), Value(t244690), SITE(157730)); t244690; }); set(h4_97515, NM(1676), Value(t244691), SITE(157731)); t244691; }); set(h4_97515, NM(509), Value(t244692), SITE(157732)); t244692; }); set(h4_97515, NM(488), Value(t244693), SITE(157733)); t244693; }); set(h4_97515, NM(1856), Value(t244694), SITE(157734)); t244694; }); set(h4_97515, NM(1181), Value(t244695), SITE(157735)); t244695; }); set(h4_97515, NM(1345), Value(t244696), SITE(157736)); t244696; }); set(h4_97515, NM(1164), Value(t244697), SITE(157737)); t244697; }); set(h4_97515, NM(189), Value(t244698), SITE(157738)); t244698; }); set(h4_97515, NM(1255), Value(t244699), SITE(157739)); t244699; }); set(h4_97515, NM(103), Value(t244700), SITE(157740)); t244700; });
(void)({ const double t244701 = Jmin(num(get(h4_97515, NM(1147), SITE(157741))), 0.25); set(h4_97515, NM(1147), Value(t244701), SITE(157742)); t244701; });
(void)({ const double t244703 = Jmin(num(({ const Value t244702 = get(h4_97515, NM(1180), SITE(157743)); truthy(t244702) ? t244702 : Value(0.0); })), 0.25); set(h4_97515, NM(1180), Value(t244703), SITE(157744)); t244703; });
(void)({ const Value t244705 = ({ const Value t244704[] = {get(h4_97515, NM(273), SITE(157745)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t244704, uint32_t(3)); }); set(h4_97515, NM(273), t244705, SITE(157746)); t244705; });
(void)({ const double t244706 = 0.0; set(h4_97515, NM(84), Value(t244706), SITE(157747)); t244706; });
(void)({ const double t244707 = Jmin(num(get(h4_97515, NM(319), SITE(157748))), 4.0); set(h4_97515, NM(319), Value(t244707), SITE(157749)); t244707; });
(void)({ const double t244708 = 0.0; set(h4_97515, NM(1256), Value(t244708), SITE(157750)); t244708; });
(void)({ const double t244709 = Jmax(num(get(h4_97515, NM(184), SITE(157751))), 2500.0); set(h4_97515, NM(184), Value(t244709), SITE(157752)); t244709; });
}
}
if (truthy(get(self, NM(2127), SITE(157753)))) {
{
(void)({ const double t244710 = Jmin(Jmax(num(get(h4_97515, NM(103), SITE(157754))), 0.16), 0.3); set(h4_97515, NM(103), Value(t244710), SITE(157755)); t244710; });
(void)({ const double t244723 = ({ const double t244722 = ({ const double t244721 = ({ const double t244720 = ({ const double t244719 = ({ const double t244718 = ({ const double t244717 = ({ const double t244716 = ({ const double t244715 = ({ const double t244714 = ({ const double t244713 = ({ const double t244712 = ({ const double t244711 = 0.0; set(h4_97515, NM(1676), Value(t244711), SITE(157756)); t244711; }); set(h4_97515, NM(1256), Value(t244712), SITE(157757)); t244712; }); set(h4_97515, NM(84), Value(t244713), SITE(157758)); t244713; }); set(h4_97515, NM(450), Value(t244714), SITE(157759)); t244714; }); set(h4_97515, NM(2879), Value(t244715), SITE(157760)); t244715; }); set(h4_97515, NM(2906), Value(t244716), SITE(157761)); t244716; }); set(h4_97515, NM(252), Value(t244717), SITE(157762)); t244717; }); set(h4_97515, NM(1181), Value(t244718), SITE(157763)); t244718; }); set(h4_97515, NM(1345), Value(t244719), SITE(157764)); t244719; }); set(h4_97515, NM(1164), Value(t244720), SITE(157765)); t244720; }); set(h4_97515, NM(189), Value(t244721), SITE(157766)); t244721; }); set(h4_97515, NM(1255), Value(t244722), SITE(157767)); t244722; }); set(h4_97515, NM(889), Value(t244723), SITE(157768)); t244723; });
(void)({ const double t244725 = ({ const double t244724 = G.FILM_4350; set(h4_97515, NM(509), Value(t244724), SITE(157769)); t244724; }); set(h4_97515, NM(1856), Value(t244725), SITE(157770)); t244725; });
(void)({ const double t244726 = 0.85; set(h4_97515, NM(488), Value(t244726), SITE(157771)); t244726; });
(void)({ const Value t244728 = ({ const Value t244727[] = {get(h4_97515, NM(273), SITE(157772)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t244727, uint32_t(3)); }); set(h4_97515, NM(273), t244728, SITE(157773)); t244728; });
(void)({ const double t244729 = Jmin(num(get(h4_97515, NM(319), SITE(157774))), 4.0); set(h4_97515, NM(319), Value(t244729), SITE(157775)); t244729; });
(void)({ const double t244730 = Jmax(num(get(h4_97515, NM(184), SITE(157776))), 2500.0); set(h4_97515, NM(184), Value(t244730), SITE(157777)); t244730; });
}
}
if (truthy(({ const Value t244731 = strip5_97506; !truthy(t244731) ? t244731 : get(self, NM(3772), SITE(157778)); }))) {
{
(void)({ const bool t244732 = true; set(self, NM(1161), Value(t244732), SITE(157779)); t244732; });
for (Walk t244733(listed({TX(6954), TX(14194), TX(6955), TX(1746), TX(1760), TX(14195), TX(14196), TX(14197), TX(14198), TX(4620), TX(14199), TX(2142), TX(14200), TX(1608), TX(1794), TX(180), TX(1593), TX(14201), TX(2971), TX(14202), TX(14203), TX(14204), TX(14205), TX(14206), TX(1216), TX(1744), TX(38)})); t244733.next();) { Value k_97517 = t244733.now();
if (truthy(element(h4_97515, k_97517))) {
(void)({ const double t244734 = 0.0; put(h4_97515, k_97517, Value(t244734)); t244734; });
}
}
(void)({ const double t244735 = 17.0; set(h4_97515, NM(104), Value(t244735), SITE(157780)); t244735; });
(void)({ const double t244736 = 900.0; set(h4_97515, NM(184), Value(t244736), SITE(157781)); t244736; });
(void)({ const double t244737 = 0.1; set(h4_97515, NM(365), Value(t244737), SITE(157782)); t244737; });
(void)({ const double t244738 = 1.0; set(h4_97515, NM(186), Value(t244738), SITE(157783)); t244738; });
(void)({ const double t244739 = 1.0; set(h4_97515, NM(249), Value(t244739), SITE(157784)); t244739; });
}
}
double aim2_97516 = ({ Value t244750 = ({ const Value t244740[] = {Value(({ double t244747 = ({ double t244745 = ({ double t244744 = ({ double t244743 = (1.0 - (0.75 * num(({ const Value t244741[] = {get(h4_97515, NM(103), SITE(157785)), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t244741, uint32_t(3)); })))); (t244743 - (0.5 * num(({ const Value t244742[] = {get(h4_97515, NM(1181), SITE(157786)), Value(0.1), Value(0.8)}; call(G.ease_223, undefined, t244742, uint32_t(3)); })))); }); (t244744 - (0.4 * num(get(h4_97515, NM(1255), SITE(157787))))); }); (t244745 - (0.5 * num(get(h4_97515, NM(189), SITE(157788))))); }); (t244747 - (0.35 * num(({ const Value t244746[] = {Value((-num(get(h4_97515, NM(104), SITE(157789))))), Value(0.0), Value(10.0)}; call(G.ease_223, undefined, t244746, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t244740, uint32_t(1)); }); (num(t244750) * num(({ const Value t244748[] = {Value(1.0), Value(0.8), ({ const Value t244749[] = {get(h4_97515, NM(1147), SITE(157790)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t244749, uint32_t(3)); })}; call(G.mix3_221, undefined, t244748, uint32_t(3)); }))); });
(void)({ const Value t244751 = self; const Value t244753 = get(t244751, NM(2822), SITE(157791)); const Value t244754 = add(t244753, Value(({ double t244755 = (Jmax(0.05, aim2_97516) - num(get(self, NM(2822), SITE(157792)))); (t244755 * (1.0 - std::exp(((-num(dt_97505)) / 20.0)))); }))); set(t244751, NM(2822), t244754, SITE(157793)); t244754; });
if (truthy(({ const Value t244760 = send2_97508; !truthy(t244760) ? t244760 : Value((Jmod(({ const Value t244756 = self; const double t244758 = num(get(t244756, NM(115), SITE(157794))); const double t244759 = (t244758 + 1.0); set(t244756, NM(115), Value(t244759), SITE(157795)); t244758; }), 10.0) == 0.0)); }))) {
(void)({ const Value t244761 = self; ({ const Value t244762[] = {send2_97508, strip5_97506}; invoke(t244761, NM(2111), SITE(157796), t244762, uint32_t(2)); }); });
}
return h4_97515;
}
// dark 147911
Value w17219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(988), SITE(157939))) ? less(get(get(self, NM(988), SITE(157937)), NM(204), SITE(157938)), Value(0.3), 1) : true));
}
// function 148610
Value w17313(const Call& c) { (void)c;   const Value T4_98171 = c.fn->held_()[0]; const Value v_98172 = c.fn->held_()[1];  Value o_98175 = c[0]; 
return Value(((((less(get(o_98175, NM(114), SITE(159001)), Value(0.0), 1) && !truthy(get(o_98175, NM(523), SITE(159002)))) && ({ Value t246167 = get(o_98175, NM(53), SITE(159003)); less(t246167, Value((num(get(T4_98171, NM(924), SITE(159004))) - 0.2)), 0); })) && ({ double t246170 = ({ Value t246168 = get(o_98175, NM(77), SITE(159005)); (num(t246168) - num(get(T4_98171, NM(77), SITE(159006)))); }); (t246170 > (((-num(({ Value t246169 = get(o_98175, NM(58), SITE(159007)); add(t246169, get(T4_98171, NM(58), SITE(159008))); }))) / 2.0) - 0.5)); })) && ({ double t246174 = ({ Value t246171 = get(o_98175, NM(77), SITE(159009)); (num(t246171) - num(get(T4_98171, NM(77), SITE(159010)))); }); (t246174 < ({ double t246173 = ((num(({ Value t246172 = get(o_98175, NM(58), SITE(159011)); add(t246172, get(T4_98171, NM(58), SITE(159012))); })) / 2.0) + 0.5); (t246173 + (Jmax(0.0, (num(v_98172) - num(get(o_98175, NM(167), SITE(159013))))) * 1.2)); })); })));
}
// step 149074
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246733 = c[0]; needObject(t246733); Value v_98332 = get(t246733, NM(167), SITE(159568)); Value dt_98333 = get(t246733, NM(2414), SITE(159569)); Value lead_98334 = get(t246733, NM(926), SITE(159570)); Value t246734 = get(t246733, NM(1865), SITE(159571)); if (t246734.undef()) t246734 = Value(0.0); Value gas_98335 = t246734; Value t246735 = get(t246733, NM(188), SITE(159572)); if (t246735.undef()) t246735 = Value(0.0); Value foot8_98336 = t246735; Value t246736 = get(t246733, NM(2382), SITE(159573)); if (t246736.undef()) t246736 = Value(0.0); Value cruise_98337 = t246736; Value pedal2_98338 = get(t246733, NM(547), SITE(159574)); Value t246737 = get(t246733, NM(2400), SITE(159575)); if (t246737.undef()) t246737 = Value(Jmax(num(foot8_98336), num(get(self, NM(96), SITE(159576))))); Value brakes2_98339 = t246737; Value t246738 = get(t246733, NM(1644), SITE(159577)); if (t246738.undef()) t246738 = Value(0.05); Value late3_98340 = t246738; 
if (!less(dt_98333, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159579))) ? get(self, NM(924), SITE(159578)) : null);
}
(void)({ const Value t246739 = self; ({ const Value t246740[] = {v_98332, dt_98333, ({ const Value t246741 = pedal2_98338; !t246741.none() ? t246741 : get(self, NM(236), SITE(159580)); }), brakes2_98339}; invoke(t246739, NM(1972), SITE(159581), t246740, uint32_t(4)); }); });
Value again3_98341 = get(self, NM(1379), SITE(159582)); Value stop2_98342 = Value(function(w17343, "stop2", 0, {again3_98341, foot8_98336, self}, 2));
Value waits_98343 = ({ const Value t246743 = ({ const Value t246742 = get(self, NM(101), SITE(159583)); !truthy(t246742) ? t246742 : Value(less(get(self, NM(1379), SITE(159584)), Value(0.0), 1)); }); !truthy(t246743) ? t246743 : lead_98334; });
if (((((less(foot8_98336, Value(0.05), 1) || less(gas_98335, Value(0.5), 3)) || (less(v_98332, Value(0.5), 0) && !truthy(waits_98343))) || (less(v_98332, Value((truthy(get(self, NM(101), SITE(159585))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t246745; t246745 = ({ const Value t246746 = lead_98334; if (t246746.none()) goto L246744; get(t246746, NM(341), SITE(159586)); }); L246744: t246745; })))) || !truthy(lead_98334))) {
return (truthy(get(self, NM(101), SITE(159589))) ? (less(foot8_98336, Value(0.05), 1) ? ({ ({ const double t246747 = 0.0; set(self, NM(1379), Value(t246747), SITE(159587)); t246747; }); ({ const Value t246748 = self; invoke(t246748, NM(178), SITE(159588), nullptr, uint32_t(0)); }); (null); }) : call(stop2_98342, undefined, nullptr, uint32_t(0))) : null);
}
double rel_98344 = (num(v_98332) - num(get(lead_98334, NM(167), SITE(159590)))); double air_98345 = Jmax(4.0, (2.5 + (num(v_98332) * 1.5))); Value d_98346 = get(lead_98334, NM(217), SITE(159591)); double from3_98347 = ((air_98345 + (Jmax(0.0, rel_98344) * 3.2)) + ((rel_98344 * rel_98344) / 5.0));
if (!truthy(get(self, NM(101), SITE(159592)))) {
{
if (((!(less(gas_98335, Value(0.05), 1) || less(cruise_98337, Value(0.0), 1)) || ((rel_98344 < 0.3) && less(d_98346, Value(((num(v_98332) * 0.8) + 2.0)), 1))) || less(d_98346, Value(from3_98347), 1))) {
return null;
}
(void)({ const bool t246749 = true; set(self, NM(101), Value(t246749), SITE(159593)); t246749; });
(void)({ const Value t246750 = cruise_98337; set(self, NM(1379), t246750, SITE(159594)); t246750; });
(void)({ const double t246751 = Jmax(num(v_98332), (num(cruise_98337) / 3.6)); set(self, NM(1396), Value(t246751), SITE(159595)); t246751; });
(void)({ const Value t246753 = (less(gas_98335, Value(0.05), 1) ? gas_98335 : Value(Jmin(0.3, num(({ const Value t246752 = pedal2_98338; !t246752.none() ? t246752 : Value(0.15); }))))); set(self, NM(236), t246753, SITE(159596)); t246753; });
(void)({ const Value t246757 = ({ Value t246756 = get(self, NM(236), SITE(159597)); add(t246756, ({ const Value t246754[] = {Value(({ double t246755 = (num(get(self, NM(3791), SITE(159598))) * 0.8); (t246755 / num(get(self, NM(2863), SITE(159599)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp24_4508, undefined, t246754, uint32_t(3)); })); }); set(self, NM(110), t246757, SITE(159600)); t246757; });
(void)({ const double t246758 = 0.0; set(self, NM(96), Value(t246758), SITE(159601)); t246758; });
if (less(cruise_98337, Value(0.0), 1)) {
{
(void)({ const Value t246759 = listed({TX(4894)}); set(self, NM(1976), t246759, SITE(159602)); t246759; });
}
}
}
} else {
if ((less(d_98346, Value(Jmax(((air_98345 * 1.7) + 6.0), (from3_98347 + 12.0))), 1) || (!truthy(get(self, NM(1379), SITE(159603))) && less(gas_98335, Value(0.05), 0)))) {
return call(stop2_98342, undefined, nullptr, uint32_t(0));
}
}
double need3_98348 = ((rel_98344 > 0.0) ? ((rel_98344 * rel_98344) / (2.0 * Jmax(0.5, (num(d_98346) - 2.5)))) : 0.0); double soon2_98349 = (rel_98344 + (num(get(self, NM(95), SITE(159604))) * num(late3_98340))); double P14_98350 = Jmin(0.3, (1.3 / num(get(self, NM(2863), SITE(159605))))); Value hold4_98351 = ({ const Value t246760[] = {Value(({ double t246761 = ((-num(get(self, NM(3791), SITE(159606)))) * 0.8); (t246761 / num(get(self, NM(2863), SITE(159607)))); })), Value(0.0), Value(0.35)}; call(G.clamp24_4508, undefined, t246760, uint32_t(3)); }); Value a2_98352 = ({ const Value t246762[] = {Value((((num(d_98346) - air_98345) * 0.16) - (soon2_98349 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp24_4508, undefined, t246762, uint32_t(3)); }); Value want_98353 = ((need3_98348 > 1.4) ? Value((-Jmin(7.0, (need3_98348 * 1.15)))) : a2_98352); double slow5_98354 = (num(get(self, NM(3791), SITE(159608))) - num(want_98353));
if ((less(want_98353, Value((-0.5)), 0) || (((slow5_98354 > 0.1) && less(get(self, NM(236), SITE(159609)), Value(0.005), 0)) && less(want_98353, Value(0.0), 0)))) {
{
(void)({ const Value t246763 = self; const Value t246765 = get(t246763, NM(96), SITE(159610)); const Value t246766 = add(t246765, ({ const Value t246767[] = {Value(({ Value t246769 = ({ const Value t246768[] = {Value(Jmax((((-num(want_98353)) - 0.4) * 0.1), (slow5_98354 * 0.1)))}; call(G.clamp24_4508, undefined, t246768, uint32_t(1)); }); (num(t246769) - num(get(self, NM(96), SITE(159611)))); })), Value(((-num(dt_98333)) * 1.6)), Value((num(dt_98333) * ((need3_98348 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp24_4508, undefined, t246767, uint32_t(3)); })); set(t246763, NM(96), t246766, SITE(159612)); t246766; });
(void)({ const double t246771 = Jmax(0.0, ({ Value t246770 = get(self, NM(236), SITE(159613)); (num(t246770) - (num(dt_98333) * 2.5)); })); set(self, NM(236), Value(t246771), SITE(159614)); t246771; });
(void)({ const double t246773 = Jmax(0.0, ({ Value t246772 = get(self, NM(110), SITE(159615)); (num(t246772) - (num(dt_98333) * 0.25)); })); set(self, NM(110), Value(t246773), SITE(159616)); t246773; });
}
} else {
{
(void)({ const double t246775 = Jmax(0.0, ({ Value t246774 = get(self, NM(96), SITE(159617)); (num(t246774) - (num(dt_98333) * 1.6)); })); set(self, NM(96), Value(t246775), SITE(159618)); t246775; });
(void)({ const Value t246778 = ({ const Value t246776[] = {({ Value t246777 = get(self, NM(110), SITE(159619)); add(t246777, Value((((num(want_98353) * num(dt_98333)) * P14_98350) * 0.3))); }), Value((-num(hold4_98351))), Value(0.5)}; call(G.clamp24_4508, undefined, t246776, uint32_t(3)); }); set(self, NM(110), t246778, SITE(159620)); t246778; });
Value g_98356 = ({ const Value t246779[] = {({ Value t246780 = add(hold4_98351, get(self, NM(110), SITE(159621))); add(t246780, Value((num(want_98353) * P14_98350))); }), Value(0.0), Value((truthy(get(self, NM(1379), SITE(159622))) ? 0.6 : Jmax(num(gas_98335), 0.05)))}; call(G.clamp24_4508, undefined, t246779, uint32_t(3)); });
(void)({ const Value t246781 = self; const Value t246783 = get(t246781, NM(236), SITE(159623)); const Value t246784 = add(t246783, ({ const Value t246785[] = {Value((num(g_98356) - num(get(self, NM(236), SITE(159624))))), Value(((-num(dt_98333)) * 1.8)), Value((num(dt_98333) * Jmax(0.15, (P14_98350 * 4.1))))}; call(G.clamp24_4508, undefined, t246785, uint32_t(3)); })); set(t246781, NM(236), t246784, SITE(159625)); t246784; });
}
}
if (truthy(({ const Value t246787 = ({ const Value t246786 = waits_98343; !truthy(t246786) ? t246786 : Value(less(get(lead_98334, NM(167), SITE(159626)), Value(1.0), 0)); }); !truthy(t246787) ? t246787 : Value(((less(v_98332, Value(4.0), 0) && less(d_98346, Value(7.0), 0)) || (less(v_98332, Value(0.3), 0) && less(d_98346, Value(14.0), 0)))); }))) {
{
Value p_98357 = (less(v_98332, Value(0.3), 0) ? Value(0.35) : ({ const Value t246788[] = {Value((0.12 + ((6.5 - num(d_98346)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp24_4508, undefined, t246788, uint32_t(3)); }));
(void)({ const double t246791 = ({ Value t246790 = get(self, NM(96), SITE(159627)); Jmax(num(t246790), Jmin(num(p_98357), num(({ Value t246789 = get(self, NM(96), SITE(159628)); add(t246789, Value((num(dt_98333) * 2.0))); })))); }); set(self, NM(96), Value(t246791), SITE(159629)); t246791; });
(void)({ const double t246793 = ({ const double t246792 = 0.0; set(self, NM(110), Value(t246792), SITE(159630)); t246792; }); set(self, NM(236), Value(t246793), SITE(159631)); t246793; });
}
}
Value act5_98355 = ({ const Value t246794 = get(self, NM(1976), SITE(159632)); truthy(t246794) ? t246794 : Value(array()); });
(void)({ const Value t246795 = null; set(self, NM(1976), t246795, SITE(159633)); t246795; });
return ({ const Value t246796 = made(SHAPE(2401), {get(self, NM(96), SITE(159634)), get(self, NM(236), SITE(159635)), Value(true), act5_98355}); set(self, NM(924), t246796, SITE(159636)); t246796; });
}
// visit 149342
Value w17365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98425 = c[0]; 
(void)({ const Value t247048 = self; invoke(t247048, NM(371), SITE(159900), nullptr, uint32_t(0)); });
(void)({ const Value t247050 = self; Value t247049 = get(t247050, NM(447), SITE(159901)); if (t247049.none()) { t247049 = made(SHAPE(2407), {get(self, NM(179), SITE(159903)), get(self, NM(638), SITE(159904)), get(self, NM(1379), SITE(159905)), get(self, NM(1754), SITE(159906)), get(self, NM(2573), SITE(159907)), get(self, NM(904), SITE(159908)), made(SHAPE(2408), {get(self, NM(263), SITE(159909)), get(self, NM(102), SITE(159910)), get(get(self, NM(179), SITE(159911)), NM(410), SITE(159912)), get(get(self, NM(2241), SITE(159913)), NM(939), SITE(159914))})}); set(t247050, NM(447), t247049, SITE(159902)); } t247049; });
Value H6_98426 = get(self, NM(447), SITE(159915)); Value land_98427 = ({ const Value t247051 = get(o_98425, NM(78), SITE(159916)); !t247051.none() ? t247051 : get(get(H6_98426, NM(179), SITE(159917)), NM(78), SITE(159918)); });
Box* n3_98428 = box(Value(0.0));
(void)({ const Value t247054 = ({ Obj* t247052 = object(3); copyInto(t247052, get(H6_98426, NM(179), SITE(159919))); t247052->put(NM(78), land_98427); t247052->put(NM(410), ({ const Value t247053 = get(o_98425, NM(4), SITE(159920)); !t247053.none() ? t247053 : get(get(H6_98426, NM(179), SITE(159921)), NM(410), SITE(159922)); })); Value{t247052}; }); set(self, NM(179), t247054, SITE(159923)); t247054; });
(void)({ const Value t247057 = ({ Obj* t247055 = object(1); copyInto(t247055, (truthy(get(o_98425, NM(53), SITE(159929))) ? Value(object()) : (equal(land_98427, get(get(H6_98426, NM(179), SITE(159927)), NM(78), SITE(159928))) ? get(H6_98426, NM(638), SITE(159924)) : ({ Value t247056 = get(H6_98426, NM(1379), SITE(159925)); element(t247056, get(element(G.LANDS_3184, land_98427), NM(49), SITE(159926))); })))); Value{t247055}; }); set(self, NM(638), t247057, SITE(159930)); t247057; });
if (truthy(get(o_98425, NM(53), SITE(159931)))) {
(void)({ Value t247059 = get(self, NM(638), SITE(159933)); ({ const Value t247058 = get(o_98425, NM(106), SITE(159932)); set(t247059, NM(106), t247058, SITE(159934)); t247058; }); });
} else {
(void)({ const Value t247061 = get(self, NM(638), SITE(159937)); Value t247060 = get(t247061, NM(106), SITE(159935)); if (t247060.none()) { t247060 = get(o_98425, NM(106), SITE(159938)); set(t247061, NM(106), t247060, SITE(159936)); } t247060; });
}
(void)({ const Value t247063 = (truthy(get(o_98425, NM(53), SITE(159944))) ? Value(5000.0) : (equal(land_98427, get(get(H6_98426, NM(179), SITE(159942)), NM(78), SITE(159943))) ? get(H6_98426, NM(1754), SITE(159939)) : ({ const Value t247062 = get(get(self, NM(638), SITE(159940)), NM(77), SITE(159941)); !t247062.none() ? t247062 : Value(1200.0); }))); set(self, NM(1754), t247063, SITE(159945)); t247063; });
(void)({ const Value t247065 = (equal(land_98427, get(get(H6_98426, NM(179), SITE(159949)), NM(78), SITE(159950))) ? get(H6_98426, NM(2573), SITE(159946)) : ({ const Value t247064 = get(get(self, NM(638), SITE(159947)), NM(2573), SITE(159948)); !t247064.none() ? t247064 : Value(0.0); })); set(self, NM(2573), t247065, SITE(159951)); t247065; });
(void)({ const Value t247066 = made(SHAPE(2409), {get(o_98425, NM(263), SITE(159952)), Value(function(w17366, "rnd", 0, {o_98425, Value(reinterpret_cast<uint64_t>(n3_98428), 0)}, 2))}); set(self, NM(910), t247066, SITE(159953)); t247066; });
(void)({ const Value t247067 = null; set(self, NM(119), t247067, SITE(159954)); t247067; });
(void)({ const Value t247068 = self; invoke(t247068, NM(371), SITE(159955), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_98425, NM(182), SITE(159956)), null)) {
(void)({ const Value t247069 = get(o_98425, NM(182), SITE(159957)); set(self, NM(102), t247069, SITE(159958)); t247069; });
}
return undefined;
}
// three 149463
Value w17376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(179), SITE(160124)), NM(1700), SITE(160125))) && !truthy(get(self, NM(3518), SITE(160126)))));
}
// step 149609
Value w17401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98495 = c[0]; Value dt_98496 = c[1]; 
(void)({ const Value t247355 = self; invoke(t247355, NM(570), SITE(160317), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247359 = ({ const bool t247356 = !truthy(get(self, NM(1700), SITE(160318))); !t247356 ? Value(t247356) : get(self, NM(1474), SITE(160319)); }); !truthy(t247359) ? t247359 : Value(!truthy(({ const Value t247357 = get(self, NM(1474), SITE(160320)); ({ const Value t247358[] = {dt_98496}; invoke(t247357, NM(458), SITE(160321), t247358, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247360 = self; invoke(t247360, NM(2375), SITE(160322), nullptr, uint32_t(0)); });
}
(void)({ const Value t247361 = self; invoke(t247361, NM(371), SITE(160323), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247363 = get(self, NM(387), SITE(160324)); !truthy(t247363) ? t247363 : Value(({ Value t247362 = get(self, NM(2341), SITE(160325)); !equal(t247362, get(self, NM(49), SITE(160326))); })); }))) {
{
(void)({ const Value t247364 = get(self, NM(49), SITE(160327)); set(self, NM(2341), t247364, SITE(160328)); t247364; });
Value n3_98513 = get(self, NM(387), SITE(160329));
(void)({ const Value t247365[] = {({ const Value t247371 = ({ const Value t247370 = element(n3_98513, ({ Value t247367; t247367 = ({ const Value t247369 = get(({ Value t247368 = G.LANDS_3184; element(t247368, get(get(self, NM(179), SITE(160330)), NM(78), SITE(160331))); }), NM(586), SITE(160332)); if (t247369.none()) goto L247366; get(t247369, NM(587), SITE(160333)); }); L247366: t247367; })); truthy(t247370) ? t247370 : element(n3_98513, get(self, NM(49), SITE(160334))); }); truthy(t247371) ? t247371 : get(n3_98513, NM(536), SITE(160335)); })}; call(G.useHorns_740, undefined, t247365, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2377), SITE(160336)), null)) {
(void)f1745();
}
Value q2_98497 = ({ const Value t247375 = ({ const Value t247372[] = {Value(({ Value t247374 = get(t_98495, NM(122), SITE(160337)); (num(t247374) - num(({ const Value t247373 = get(self, NM(2377), SITE(160338)); !t247373.none() ? t247373 : get(t_98495, NM(122), SITE(160339)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4530, undefined, t247372, uint32_t(3)); }); truthy(t247375) ? t247375 : Value(0.0); });
(void)({ const Value t247378 = (truthy(({ const Value t247376 = global(NM(1043), SITE(160342)); ({ const Value t247377[] = {get(t_98495, NM(122), SITE(160343))}; invoke(t247376, NM(1222), SITE(160344), t247377, uint32_t(1)); }); })) ? get(t_98495, NM(122), SITE(160340)) : get(self, NM(2377), SITE(160341))); set(self, NM(2377), t247378, SITE(160345)); t247378; });
(void)({ const Value t247379 = self; const Value t247381 = get(t247379, NM(123), SITE(160346)); const Value t247382 = add(t247381, ({ const Value t247385 = ({ const Value t247384 = self; Value t247383 = get(t247384, NM(820), SITE(160347)); if (!truthy(t247383)) { t247383 = construct(G.Beat2_4514, nullptr, uint32_t(0)); set(t247384, NM(820), t247383, SITE(160348)); } t247383; }); ({ const Value t247386[] = {dt_98496, q2_98497}; invoke(t247385, NM(397), SITE(160349), t247386, uint32_t(2)); }); })); set(t247379, NM(123), t247382, SITE(160350)); t247382; });
Value a2_98498 = get(self, NM(1754), SITE(160351)); Value v_98499 = ({ const Value t247388 = ({ const Value t247387 = get(t_98495, NM(1402), SITE(160352)); !t247387.none() ? t247387 : Value((num(get(t_98495, NM(1829), SITE(160353))) / 3.6)); }); truthy(t247388) ? t247388 : Value(0.0); }); Value i_98500 = ({ const Value t247389 = get(self, NM(3524), SITE(160354)); invoke(t247389, NM(930), SITE(160355), nullptr, uint32_t(0)); });
(void)({ const Value t247390 = self; ({ const Value t247391[] = {v_98499, dt_98496}; invoke(t247390, NM(3325), SITE(160356), t247391, uint32_t(2)); }); });
(void)({ const Value t247392 = self; const Value t247394 = get(t247392, NM(1754), SITE(160357)); const Value t247395 = add(t247394, Value((num(v_98499) * num(q2_98497)))); set(t247392, NM(1754), t247395, SITE(160358)); t247395; });
(void)({ const Value t247396 = self; const Value t247398 = get(t247396, NM(2573), SITE(160359)); const Value t247399 = add(t247398, Value((std::fabs(num(v_98499)) * num(q2_98497)))); set(t247396, NM(2573), t247399, SITE(160360)); t247399; });
if (!equal(get(self, NM(329), SITE(160361)), i_98500)) {
{
(void)({ const Value t247400 = i_98500; set(self, NM(329), t247400, SITE(160362)); t247400; });
(void)({ const Value t247401 = ({ 0.0; undefined; }); set(self, NM(1395), t247401, SITE(160363)); t247401; });
(void)({ const Value t247402 = get(self, NM(1988), SITE(160364)); ({ const Value t247403[] = {i_98500, ({ Obj* t247404 = object(2); copyInto(t247404, ({ const Value t247405 = get(self, NM(3524), SITE(160365)); invoke(t247405, NM(2210), SITE(160366), nullptr, uint32_t(0)); })); t247404->put(NM(1432), null); Value{t247404}; })}; invoke(t247402, NM(2314), SITE(160367), t247403, uint32_t(2)); }); });
}
}
(void)({ const Value t247406 = get(self, NM(1988), SITE(160368)); ({ const Value t247407[] = {t_98495, dt_98496, get(self, NM(1754), SITE(160369))}; invoke(t247406, NM(397), SITE(160370), t247407, uint32_t(3)); }); });
(void)({ const Value t247408 = self; ({ const Value t247409[] = {t_98495, dt_98496, i_98500}; invoke(t247408, NM(3802), SITE(160371), t247409, uint32_t(3)); }); });
(void)({ const Value t247410 = self; const Value t247412 = get(t247410, NM(539), SITE(160372)); const Value t247413 = add(t247412, Value(((num(({ const Value t247414 = get(t_98495, NM(2550), SITE(160373)); truthy(t247414) ? t247414 : get(t_98495, NM(1829), SITE(160374)); })) / 3.6) * num(q2_98497)))); set(t247410, NM(539), t247413, SITE(160375)); t247413; });
Value rate_98501 = ({ Value t247415 = get(self, NM(119), SITE(160376)); Value t247416 = get(get(self, NM(179), SITE(160377)), NM(480), SITE(160378)); f1758(t247415, t247416, get(self, NM(102), SITE(160379))); });
(void)({ const Value t247418 = ({ const Value t247417[] = {get(self, NM(102), SITE(160380)), rate_98501, dt_98496}; call(G.clock2_671, undefined, t247417, uint32_t(3)); }); set(self, NM(102), t247418, SITE(160381)); t247418; });
(void)({ const Value t247419 = get(self, NM(2241), SITE(160382)); ({ const Value t247420[] = {dt_98496, made(SHAPE(2378), {get(self, NM(1754), SITE(160383)), v_98499, get(self, NM(102), SITE(160384)), rate_98501})}; invoke(t247419, NM(397), SITE(160385), t247420, uint32_t(2)); }); });
Value tank3_98502 = ({ const Value t247421 = get(self, NM(3524), SITE(160386)); invoke(t247421, NM(518), SITE(160387), nullptr, uint32_t(0)); }); double left_98503 = (num(tank3_98502) - num(get(t_98495, NM(2379), SITE(160388)))); double space2_98504 = Jmax(0.0, Jmin(left_98503, ({ Value t247424 = ({ const Value t247422 = (less(get(self, NM(2101), SITE(160390)), Value(0.0), 1) ? get(self, NM(1349), SITE(160389)) : Value(left_98503)); set(self, NM(1349), t247422, SITE(160391)); t247422; }); (num(t247424) - num(({ const Value t247423 = get(self, NM(2101), SITE(160392)); truthy(t247423) ? t247423 : Value(0.0); }))); })));
if ((left_98503 > 0.6)) {
(void)({ const bool t247425 = false; set(self, NM(3803), Value(t247425), SITE(160393)); t247425; });
} else {
if (((space2_98504 < 0.05) || !less(get(self, NM(1170), SITE(160394)), Value(0.0), 1))) {
(void)({ const bool t247426 = true; set(self, NM(3803), Value(t247426), SITE(160395)); t247426; });
}
}
Value D9_98505 = get(self, NM(883), SITE(160396)); Value booked_98506 = get(D9_98505, NM(363), SITE(160397)); Value next3_98507 = get(D9_98505, NM(494), SITE(160398)); Value inside12_98508 = get(D9_98505, NM(431), SITE(160399)); Value pressed2_98509 = ({ const Value t247428 = ({ const Value t247427 = get(self, NM(517), SITE(160400)); truthy(t247427) ? t247427 : get(self, NM(2380), SITE(160401)); }); !truthy(t247428) ? t247428 : Value(!truthy(get(D9_98505, NM(1200), SITE(160402)))); }); Value f3_98510 = ({ const Value t247444 = ({ const Value t247429 = D9_98505; ({ const Value t247430[] = {made(SHAPE(2418), {Value((0.95 * ({ double t247435 = (1.0 - (0.32 * num(({ const Value t247431[] = {({ const Value t247432 = get(self, NM(3804), SITE(160403)); truthy(t247432) ? t247432 : Value(0.0); })}; call(G.clamp26_4530, undefined, t247431, uint32_t(1)); })))); (t247435 - (0.5 * num(({ const Value t247433[] = {({ const Value t247434 = get(self, NM(3805), SITE(160404)); truthy(t247434) ? t247434 : Value(0.0); })}; call(G.clamp26_4530, undefined, t247433, uint32_t(1)); })))); }))), get(self, NM(1754), SITE(160405)), v_98499, q2_98497, ({ const Value t247436 = get(self, NM(517), SITE(160406)); truthy(t247436) ? t247436 : get(self, NM(2380), SITE(160407)); }), ({ const Value t247437 = get(t_98495, NM(552), SITE(160408)); !t247437.none() ? t247437 : Value(1.0); }), Value((truthy(get(self, NM(3803), SITE(160409))) ? 0.0 : space2_98504)), tank3_98502, Value((truthy(({ Value t247439; t247439 = ({ const Value t247441 = get(({ const Value t247440 = get(self, NM(3524), SITE(160410)); invoke(t247440, NM(3806), SITE(160411), nullptr, uint32_t(0)); }), NM(2327), SITE(160412)); if (t247441.none()) goto L247438; get(t247441, NM(883), SITE(160413)); }); L247438: t247439; })) ? 1.0 : 0.0)), Value(less(get(t_98495, NM(2389), SITE(160414)), Value(30.0), 0)), lengthOf(element(G.ART_1313, i_98500), SITE(160415)), ({ const Value t247443 = get(({ const Value t247442[] = {get(self, NM(119), SITE(160416))}; call(G.liveOf_1737, undefined, t247442, uint32_t(1)); }), NM(1399), SITE(160417)); invoke(t247443, NM(979), SITE(160418), nullptr, uint32_t(0)); })})}; invoke(t247429, NM(397), SITE(160419), t247430, uint32_t(1)); }); }); set(self, NM(441), t247444, SITE(160420)); t247444; });
(void)({ a2_98498; undefined; });
(void)({ const Value t247445 = tank3_98502; set(self, NM(518), t247445, SITE(160421)); t247445; });
(void)({ const double t247447 = (less(get(f3_98510, NM(521), SITE(160423)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t247446 = get(self, NM(1170), SITE(160422)); truthy(t247446) ? t247446 : Value(0.0); })) - num(dt_98496)))); set(self, NM(1170), Value(t247447), SITE(160424)); t247447; });
(void)({ const bool t247448 = false; set(self, NM(2380), Value(t247448), SITE(160425)); t247448; });
{
Value lit6_98514 = ({ const Value t247451 = ({ const Value t247450 = ({ const Value t247449 = get(self, NM(3807), SITE(160426)); !truthy(t247449) ? t247449 : Value((std::fabs(num(v_98499)) > 0.3)); }); !truthy(t247450) ? t247450 : Value(!less(get(t_98495, NM(1394), SITE(160427)), Value(0.0), 2)); }); !truthy(t247451) ? t247451 : Value((Jmod(num(get(self, NM(123), SITE(160428))), 0.76) < 0.38)); });
if (!equal(lit6_98514, Value(!!truthy(get(self, NM(3808), SITE(160429)))))) {
{
(void)({ const Value t247452 = lit6_98514; set(self, NM(3808), t247452, SITE(160430)); t247452; });
(void)({ const Value t247453 = get(self, NM(3524), SITE(160431)); ({ const Value t247454[] = {TX(2732), made(SHAPE(1052), {Value(122.0), Value((truthy(lit6_98514) ? 1.0 : 0.0))})}; invoke(t247453, NM(2317), SITE(160432), t247454, uint32_t(2)); }); });
}
}
}
{
Value g_98515 = ({ const Value t247455 = get(self, NM(3524), SITE(160433)); invoke(t247455, NM(3806), SITE(160434), nullptr, uint32_t(0)); }); Value lead_98516 = ({ const Value t247456[] = {D9_98505, get(({ const Value t247457[] = {get(self, NM(119), SITE(160435))}; call(G.liveOf_1737, undefined, t247457, uint32_t(1)); }), NM(586), SITE(160436)), v_98499}; call(G.keepRight_4493, undefined, t247456, uint32_t(3)); }); Value a__98517 = ({ const Value t247460 = ({ const Value t247459 = self; Value t247458 = get(t247459, NM(3809), SITE(160437)); if (!truthy(t247458)) { t247458 = construct(G.Aid_4509, nullptr, uint32_t(0)); set(t247459, NM(3809), t247458, SITE(160438)); } t247458; }); ({ const Value t247461[] = {(!truthy(get(self, NM(924), SITE(160455))) ? made(SHAPE(2419), {v_98499, q2_98497, D9_98505, lead_98516, Value(less(({ Value t247463; t247463 = ({ const Value t247464 = get(g_98515, NM(2327), SITE(160439)); if (t247464.none()) goto L247462; get(t247464, NM(79), SITE(160440)); }); L247462: t247463; }), Value(0.0), 1)), get(g_98515, NM(1865), SITE(160441)), get(g_98515, NM(535), SITE(160442)), get(get(g_98515, NM(2327), SITE(160443)), NM(82), SITE(160444)), Value(less(get(get(g_98515, NM(2327), SITE(160445)), NM(1690), SITE(160446)), Value(0.0), 1)), get(t_98495, NM(35), SITE(160447)), get(t_98495, NM(0), SITE(160448)), get(({ const Value t247465 = get(self, NM(3524), SITE(160449)); invoke(t247465, NM(2210), SITE(160450), nullptr, uint32_t(0)); }), NM(1863), SITE(160451)), get(t_98495, NM(1844), SITE(160452)), get(t_98495, NM(2388), SITE(160453)), get(t_98495, NM(2382), SITE(160454))}) : made(SHAPE(2420), {made(SHAPE(2421), {null})}))}; invoke(t247460, NM(397), SITE(160456), t247461, uint32_t(1)); }); });
Value a3_98518 = a__98517;
Value T4_98519 = get(({ const Value t247466[] = {get(self, NM(119), SITE(160457))}; call(G.liveOf_1737, undefined, t247466, uint32_t(1)); }), NM(586), SITE(160458));
(void)({ const bool t247467 = false; set(T4_98519, NM(2744), Value(t247467), SITE(160459)); t247467; });
if (((((!truthy(a3_98518) && equal(({ Value t247469; t247469 = ({ const Value t247470 = get(g_98515, NM(2327), SITE(160460)); if (t247470.none()) goto L247468; get(t247470, NM(79), SITE(160461)); }); L247468: t247469; }), Value(0.0))) && !truthy(get(self, NM(924), SITE(160462)))) && !truthy(get(D9_98505, NM(363), SITE(160463)))) && !truthy(get(D9_98505, NM(431), SITE(160464))))) {
{
Value e_98520 = ({ const Value t247473 = ({ const Value t247472 = self; Value t247471 = get(t247472, NM(3810), SITE(160465)); if (!truthy(t247471)) { t247471 = construct(G.Ease_4510, nullptr, uint32_t(0)); set(t247472, NM(3810), t247471, SITE(160466)); } t247471; }); ({ const Value t247474[] = {made(SHAPE(2422), {v_98499, q2_98497, (truthy(({ const bool t247477 = less(v_98499, Value(0.5), 1); t247477 ? Value(t247477) : get(get(self, NM(3810), SITE(160469)), NM(101), SITE(160470)); })) ? ({ const Value t247475 = T4_98519; ({ const Value t247476[] = {get(self, NM(1754), SITE(160467))}; invoke(t247475, NM(3811), SITE(160468), t247476, uint32_t(1)); }); }) : null), get(g_98515, NM(1865), SITE(160471)), get(g_98515, NM(535), SITE(160472)), get(t_98495, NM(2382), SITE(160473)), get(get(g_98515, NM(2327), SITE(160474)), NM(82), SITE(160475)), get(t_98495, NM(35), SITE(160476)), get(t_98495, NM(0), SITE(160477)), get(({ const Value t247478 = get(self, NM(3524), SITE(160478)); invoke(t247478, NM(2210), SITE(160479), nullptr, uint32_t(0)); }), NM(1863), SITE(160480)), get(t_98495, NM(1844), SITE(160481)), get(t_98495, NM(2388), SITE(160482))})}; invoke(t247473, NM(397), SITE(160483), t247474, uint32_t(1)); }); });
(void)({ const bool t247479 = !!truthy(e_98520); set(T4_98519, NM(2744), Value(t247479), SITE(160484)); t247479; });
(void)(a3_98518 = e_98520);
Value F6_98521 = ({ const Value t247481 = self; Value t247480 = get(t247481, NM(2417), SITE(160485)); if (!truthy(t247480)) { t247480 = construct(G.Follow_4513, nullptr, uint32_t(0)); set(t247481, NM(2417), t247480, SITE(160486)); } t247480; });
if (!truthy(a3_98518)) {
(void)(a3_98518 = ({ const Value t247482 = F6_98521; ({ const Value t247483[] = {made(SHAPE(2423), {v_98499, q2_98497, (truthy(({ const bool t247488 = less(v_98499, Value(0.5), 1); t247488 ? Value(t247488) : ({ const Value t247487 = get(F6_98521, NM(101), SITE(160491)); !truthy(t247487) ? t247487 : Value(less(get(F6_98521, NM(1379), SITE(160492)), Value(0.0), 1)); }); })) ? ({ const Value t247484[] = {(less(v_98499, Value(23.0), 0) ? ({ const Value t247485 = T4_98519; invoke(t247485, NM(926), SITE(160487), nullptr, uint32_t(0)); }) : null), ((less(get(t_98495, NM(2382), SITE(160489)), Value(0.0), 1) || less(get(F6_98521, NM(1379), SITE(160490)), Value(0.0), 1)) ? ({ const Value t247486 = T4_98519; invoke(t247486, NM(1016), SITE(160488), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4511, undefined, t247484, uint32_t(2)); }) : null), get(g_98515, NM(1865), SITE(160493)), get(g_98515, NM(535), SITE(160494)), get(t_98495, NM(2382), SITE(160495)), get(t_98495, NM(547), SITE(160496)), get(t_98495, NM(535), SITE(160497)), ({ Value t247490; t247490 = ({ const Value t247491 = get(self, NM(3524), SITE(160498)); const Value t247492 = get(t247491, NM(1644), SITE(160499)); if (t247492.none()) goto L247489; call(t247492, t247491, nullptr, uint32_t(0)); }); L247489: t247490; })})}; invoke(t247482, NM(397), SITE(160500), t247483, uint32_t(1)); }); }));
} else {
(void)({ const Value t247493 = F6_98521; invoke(t247493, NM(458), SITE(160501), nullptr, uint32_t(0)); });
}
(void)({ const Value t247494 = get(F6_98521, NM(1396), SITE(160502)); set(self, NM(3812), t247494, SITE(160503)); t247494; });
(void)({ const Value t247495 = get(F6_98521, NM(101), SITE(160504)); set(T4_98519, NM(1989), t247495, SITE(160505)); t247495; });
(void)({ const Value t247498 = ({ const Value t247497 = ({ const Value t247496 = get(t_98495, NM(2382), SITE(160506)); truthy(t247496) ? t247496 : get(F6_98521, NM(1379), SITE(160507)); }); truthy(t247497) ? t247497 : Value(0.0); }); set(T4_98519, NM(2769), t247498, SITE(160508)); t247498; });
}
} else {
{
(void)({ Value t247500; t247500 = ({ const Value t247501 = get(self, NM(2417), SITE(160509)); if (t247501.none()) goto L247499; invoke(t247501, NM(178), SITE(160510), nullptr, uint32_t(0)); }); L247499: t247500; });
(void)({ const double t247502 = 0.0; set(self, NM(3812), Value(t247502), SITE(160511)); t247502; });
(void)({ const bool t247503 = false; set(T4_98519, NM(1989), Value(t247503), SITE(160512)); t247503; });
(void)({ const Value t247505 = ({ const Value t247504 = get(t_98495, NM(2382), SITE(160513)); truthy(t247504) ? t247504 : Value(0.0); }); set(T4_98519, NM(2769), t247505, SITE(160514)); t247505; });
}
}
(void)({ const Value t247506 = a3_98518; set(self, NM(3813), t247506, SITE(160515)); t247506; });
(void)({ Value t247508; t247508 = ({ const Value t247509 = get(self, NM(3524), SITE(160516)); const Value t247510 = get(t247509, NM(3813), SITE(160517)); if (t247510.none()) goto L247507; ({ const Value t247511[] = {a3_98518}; call(t247510, t247509, t247511, uint32_t(1)); }); }); L247507: t247508; });
}
(void)({ const Value t247512 = self; ({ const Value t247513[] = {t_98495, v_98499, made(SHAPE(2424), {booked_98506, next3_98507, inside12_98508, pressed2_98509})}; invoke(t247512, NM(80), SITE(160518), t247513, uint32_t(3)); }); });
if (less(get(f3_98510, NM(521), SITE(160519)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2101), SITE(160520)), Value(0.0), 1)) {
(void)({ const Value t247514 = get(t_98495, NM(2379), SITE(160521)); set(self, NM(2748), t247514, SITE(160522)); t247514; });
}
(void)({ const Value t247515 = self; const Value t247517 = get(t247515, NM(2101), SITE(160523)); const Value t247518 = add(t247517, get(f3_98510, NM(521), SITE(160524))); set(t247515, NM(2101), t247518, SITE(160525)); t247518; });
(void)({ const Value t247521 = ({ Value t247520 = ({ const Value t247519 = get(self, NM(3816), SITE(160526)); truthy(t247519) ? t247519 : Value(0.0); }); add(t247520, get(f3_98510, NM(521), SITE(160527))); }); set(self, NM(3816), t247521, SITE(160528)); t247521; });
if (less(get(self, NM(3816), SITE(160529)), Value(0.15), 1)) {
{
(void)({ const Value t247522 = get(self, NM(3524), SITE(160530)); ({ const Value t247523[] = {TX(40), made(SHAPE(1068), {get(self, NM(3816), SITE(160531))})}; invoke(t247522, NM(2317), SITE(160532), t247523, uint32_t(2)); }); });
(void)({ const double t247524 = 0.0; set(self, NM(3816), Value(t247524), SITE(160533)); t247524; });
}
}
}
} else {
{
if (less(get(self, NM(3816), SITE(160534)), Value(0.0), 1)) {
{
(void)({ const Value t247525 = get(self, NM(3524), SITE(160535)); ({ const Value t247526[] = {TX(40), made(SHAPE(1068), {get(self, NM(3816), SITE(160536))})}; invoke(t247525, NM(2317), SITE(160537), t247526, uint32_t(2)); }); });
(void)({ const double t247527 = 0.0; set(self, NM(3816), Value(t247527), SITE(160538)); t247527; });
}
}
if (((std::fabs(num(v_98499)) > 1.0) || !truthy(({ const Value t247528 = regex(TX(14226), ""); ({ const Value t247529[] = {get(f3_98510, NM(520), SITE(160539))}; invoke(t247528, NM(210), SITE(160540), t247529, uint32_t(1)); }); })))) {
(void)({ const double t247530 = 0.0; set(self, NM(2101), Value(t247530), SITE(160541)); t247530; });
}
}
}
double see3_98511 = (less(v_98499, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_98510, NM(520), SITE(160542)), TX(41)) || equal(get(f3_98510, NM(520), SITE(160543)), TX(657))) || equal(get(f3_98510, NM(520), SITE(160544)), TX(658))) || equal(get(f3_98510, NM(520), SITE(160545)), TX(656))) ? 0.44 : 0.34));
(void)({ const Value t247531 = self; const Value t247533 = get(t247531, NM(53), SITE(160546)); const Value t247534 = add(t247533, Value(({ double t247535 = (see3_98511 - num(get(self, NM(53), SITE(160547)))); (t247535 * (1.0 - std::exp(((-num(dt_98496)) * 1.1)))); }))); set(t247531, NM(53), t247534, SITE(160548)); t247534; });
{
Value A3_98522 = element(G.ART_1313, i_98500); Value w_98523 = ({ const Value t247536 = get(get(self, NM(77), SITE(160549)), NM(4), SITE(160550)); truthy(t247536) ? t247536 : Value(440.0); });
(void)({ const Value t247537 = dt_98496; set(self, NM(3817), t247537, SITE(160551)); t247537; });
(void)({ const Value t247538 = get(self, NM(1339), SITE(160552)); ({ const Value t247539[] = {t_98495, dt_98496, made(SHAPE(2425), {get(self, NM(53), SITE(160553)), Value(Jmin(0.25, ((num(lengthOf(A3_98522, SITE(160554))) * 7.0) / num(w_98523)))), Value((Jmin(0.3, ((num(lengthOf(A3_98522, SITE(160555))) * 7.0) / num(w_98523))) + 0.04)), get(element(get(A3_98522, NM(583), SITE(160556)), 0.0), NM(126), SITE(160557)), get(self, NM(65), SITE(160558)), get(self, NM(293), SITE(160559)), ({ Value t247541; t247541 = ({ const Value t247542 = get(self, NM(1972), SITE(160560)); if (t247542.none()) goto L247540; get(t247542, NM(2216), SITE(160561)); }); L247540: t247541; })})}; invoke(t247538, NM(397), SITE(160562), t247539, uint32_t(3)); }); });
(void)({ Value t247548 = get(self, NM(1988), SITE(160565)); ({ const Value t247547 = ({ const Value t247546 = ({ Value t247544; t247544 = ({ const Value t247545 = get(self, NM(1972), SITE(160563)); if (t247545.none()) goto L247543; get(t247545, NM(639), SITE(160564)); }); L247543: t247544; }); truthy(t247546) ? t247546 : Value(0.0); }); set(t247548, NM(3478), t247547, SITE(160566)); t247547; }); });
}
Value live3_98512 = ({ const Value t247549[] = {get(self, NM(119), SITE(160567))}; call(G.liveOf_1737, undefined, t247549, uint32_t(1)); });
if (({ Value t247550 = get(get(live3_98512, NM(873), SITE(160568)), NM(2853), SITE(160569)); !equal(t247550, get(self, NM(3818), SITE(160570))); })) {
{
(void)({ Value t247554 = get(live3_98512, NM(873), SITE(160574)); ({ const Value t247553 = ({ const Value t247551 = get(get(self, NM(3524), SITE(160571)), NM(1518), SITE(160572)); ({ const Value t247552[] = {TX(14108), Value(object())}; invoke(t247551, NM(176), SITE(160573), t247552, uint32_t(2)); }); }); set(t247554, NM(1895), t247553, SITE(160575)); t247553; }); });
(void)({ Value t247558 = get(live3_98512, NM(873), SITE(160578)); ({ const Value t247557 = ({ const Value t247556 = self; Value t247555 = get(t247556, NM(3818), SITE(160576)); if (!truthy(t247555)) { t247555 = Value(function(w17402, "", 1, {self}, 2)); set(t247556, NM(3818), t247555, SITE(160577)); } t247555; }); set(t247558, NM(2853), t247557, SITE(160579)); t247557; }); });
}
}
(void)({ const Value t247559 = get(live3_98512, NM(873), SITE(160580)); set(self, NM(873), t247559, SITE(160581)); t247559; });
{
Value k_98525 = get(get(get(live3_98512, NM(586), SITE(160582)), NM(978), SITE(160583)), NM(1702), SITE(160584));
if (truthy(({ const Value t247560 = k_98525; !truthy(t247560) ? t247560 : Value(!equal(k_98525, get(self, NM(3819), SITE(160585)))); }))) {
{
(void)({ const Value t247561 = k_98525; set(self, NM(3819), t247561, SITE(160586)); t247561; });
(void)({ const Value t247562 = get(self, NM(3524), SITE(160587)); ({ const Value t247563[] = {TX(2732), made(SHAPE(1052), {Value(117.0), Value(({ Value t247564 = get(k_98525, NM(84), SITE(160588)); (num(t247564) * (3.0 + (8.0 * num(get(k_98525, NM(1307), SITE(160589)))))); }))})}; invoke(t247562, NM(2317), SITE(160590), t247563, uint32_t(2)); }); });
(void)({ const Value t247565 = get(self, NM(1339), SITE(160591)); ({ const Value t247566[] = {Value((1.0 + (2.2 * num(get(k_98525, NM(1307), SITE(160592))))))}; invoke(t247565, NM(858), SITE(160593), t247566, uint32_t(1)); }); });
if (truthy(get(self, NM(1972), SITE(160594)))) {
(void)({ Value t247568 = get(self, NM(1972), SITE(160596)); ({ const Value t247567 = get(k_98525, NM(1307), SITE(160595)); set(t247568, NM(1702), t247567, SITE(160597)); t247567; }); });
}
}
}
}
for (Walk t247569(listed({get(get(live3_98512, NM(586), SITE(160598)), NM(1336), SITE(160599)), get(get(live3_98512, NM(490), SITE(160600)), NM(1336), SITE(160601)), get(live3_98512, NM(1336), SITE(160602))})); t247569.next();) { Value l_98526 = t247569.now();
while (truthy(lengthOf(l_98526, SITE(160603)))) {
(void)({ const Value t247570 = get(self, NM(1336), SITE(160604)); ({ const Value t247571[] = {({ const Value t247572 = l_98526; invoke(t247572, NM(242), SITE(160605), nullptr, uint32_t(0)); })}; invoke(t247570, NM(2), SITE(160606), t247571, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1336), SITE(160607)), SITE(160608)), Value(40.0), 1)) {
(void)({ const Value t247573 = get(self, NM(1336), SITE(160609)); invoke(t247573, NM(242), SITE(160610), nullptr, uint32_t(0)); });
}
(void)({ const Value t247574 = get(get(live3_98512, NM(586), SITE(160611)), NM(197), SITE(160612)); set(self, NM(197), t247574, SITE(160613)); t247574; });
if ((Jmod(({ const Value t247575 = self; const double t247577 = num(get(t247575, NM(115), SITE(160614))); const double t247578 = (t247577 + 1.0); set(t247575, NM(115), Value(t247578), SITE(160615)); t247577; }), 3.0) == 0.0)) {
{
Value c2_98527 = ({ const Value t247581 = ({ const Value t247579 = get(self, NM(119), SITE(160616)); ({ const Value t247580[] = {get(self, NM(1754), SITE(160617)), get(self, NM(102), SITE(160618))}; invoke(t247579, NM(397), SITE(160619), t247580, uint32_t(2)); }); }); set(self, NM(120), t247581, SITE(160620)); t247581; });
(void)({ const Value t247582 = get(self, NM(3524), SITE(160621)); ({ const Value t247583[] = {TX(2787), made(SHAPE(2426), {element(c2_98527, 0.0), element(c2_98527, 1.0), element(c2_98527, 2.0), element(c2_98527, 3.0), element(c2_98527, 4.0)})}; invoke(t247582, NM(2317), SITE(160622), t247583, uint32_t(2)); }); });
{
Value e_98528 = ({ Value t247584 = get(self, NM(119), SITE(160623)); f4797(t247584, get(self, NM(1754), SITE(160624))); }); Value o_98529 = ({ const Value t247586 = self; Value t247585 = get(t247586, NM(199), SITE(160625)); if (!truthy(t247585)) { t247585 = Value(array()); set(t247586, NM(199), t247585, SITE(160626)); } t247585; });
if (truthy(({ const bool t247589 = (Jmod(num(get(self, NM(115), SITE(160627))), 60.0) == 1.0); t247589 ? Value(t247589) : ({ const Value t247587 = e_98528; ({ const Value t247588[] = {Value(function(w17403, "", 2, {o_98529}, 2))}; invoke(t247587, NM(55), SITE(160628), t247588, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t247590 = e_98528; set(self, NM(199), t247590, SITE(160629)); t247590; });
(void)({ const Value t247591 = get(self, NM(3524), SITE(160630)); ({ const Value t247592[] = {TX(5014), made(SHAPE(1070), {element(e_98528, 0.0), element(e_98528, 1.0), element(e_98528, 2.0), element(e_98528, 3.0)})}; invoke(t247591, NM(2317), SITE(160631), t247592, uint32_t(2)); }); });
}
}
if (truthy(element(e_98528, 4.0))) {
(void)({ const Value t247593 = get(self, NM(3524), SITE(160632)); ({ const Value t247594[] = {TX(2732), made(SHAPE(1052), {Value(126.0), Value(({ Value t247598 = element(e_98528, 4.0); (num(t247598) - ({ Value t247597 = ({ double t247596 = ({ Value t247595 = get(self, NM(1754), SITE(160633)); Jmod(num(t247595), num(element(e_98528, 4.0))); }); add(Value(t247596), element(e_98528, 4.0)); }); Jmod(num(t247597), num(element(e_98528, 4.0))); })); }))})}; invoke(t247593, NM(2317), SITE(160634), t247594, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(115), SITE(160635))), 600.0) == 1.0)) {
(void)({ const Value t247599 = self; invoke(t247599, NM(1218), SITE(160636), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(115), SITE(160637))), 6.0) == 1.0)) {
(void)({ const Value t247600 = get(self, NM(2241), SITE(160638)); ({ const Value t247601[] = {Value(function(w17404, "", 2, {self}, 2)), made(SHAPE(2427), {Value((truthy(({ const Value t247602 = regex(TX(14227), ""); ({ const Value t247603[] = {get(f3_98510, NM(520), SITE(160639))}; invoke(t247602, NM(210), SITE(160640), t247603, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t247604 = get(self, NM(3524), SITE(160641)); invoke(t247604, NM(3806), SITE(160642), nullptr, uint32_t(0)); }), NM(422), SITE(160643)), Value(0.0)))})}; invoke(t247600, NM(2111), SITE(160644), t247601, uint32_t(2)); }); });
}
(void)({ const Value t247605 = self; invoke(t247605, NM(31), SITE(160645), nullptr, uint32_t(0)); });
return undefined;
}
// function 149703
Value w17402(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_98524 = c[0]; 
return ({ const Value t247606 = get(get(self, NM(3524), SITE(160646)), NM(1518), SITE(160647)); ({ const Value t247607[] = {TX(14108), h4_98524}; invoke(t247606, NM(179), SITE(160648), t247607, uint32_t(2)); }); });
}
// X 149921
Value w17426(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_98690 = c.fn->held_()[0]; const double half5_98695 = num(c.fn->held_()[1]); const Value k_98692 = c.fn->held_()[2];  Value m4_98700 = c[0]; 
return add(px3_98690, Value((({ Value t248268 = add(Value(half5_98695), m4_98700); (num(t248268) - num(get(self, NM(1754), SITE(161561)))); }) * num(k_98692))));
}
// lay3 150004
Value w17432(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_98654 = c.fn->held_()[0]; const Value x_98630 = c.fn->held_()[1]; const double e_98655 = num(c.fn->held_()[2]); Box* wedge2_98663 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside12_98657 = c.fn->held_()[4]; const Value soft9_98653 = c.fn->held_()[5]; Box* pour_98669 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98672 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_98722 = c[0]; Value L3_98723 = c[1]; Value t248280 = c[2]; if (t248280.undef()) t248280 = l_98654; Value l12_98724 = t248280; 

if (less(l12_98724, l_98654, 1)) {
while ((less(lengthOf(L3_98723, SITE(161571)), Value(2.0), 1) && ({ Value t248283 = ({ const Value t248281 = L3_98723; ({ const Value t248282[] = {Value(function(w17434, "", 2, {x_98630}, 2)), Value((-9.0))}; invoke(t248281, NM(498), SITE(161572), t248282, uint32_t(2)); }); }); less(t248283, Value((e_98655 - num(l12_98724))), 1); }))) {
(void)({ const Value t248284 = L3_98723; ({ const Value t248285[] = {Value(1.0), Value(1.0)}; invoke(t248284, NM(318), SITE(161573), t248285, uint32_t(2)); }); });
}
}
Value W8_98726 = ({ const Value t248286 = L3_98723; ({ const Value t248287[] = {Value(function(w17435, "", 1, {x_98630}, 2))}; invoke(t248286, NM(16), SITE(161574), t248287, uint32_t(1)); }); }); double free4_98727 = ({ double t248290 = (e_98655 - num(l12_98724)); (t248290 - num(({ const Value t248288 = W8_98726; ({ const Value t248289[] = {Value(function(w17436, "", 2, {}, 2)), Value(0.0)}; invoke(t248288, NM(498), SITE(161575), t248289, uint32_t(2)); }); }))); }); double n3_98728 = (num(lengthOf(L3_98723, SITE(161576))) - 1.0);
Box* X_98729 = box(l12_98724);
(void)({ const Value t248291 = L3_98723; ({ const Value t248292[] = {Value(function(w17437, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_98663), 0), inside12_98657, Value(reinterpret_cast<uint64_t>(X_98729), 0), y2_98722, W8_98726, soft9_98653, x_98630, Value(n3_98728), Value(e_98655), Value(reinterpret_cast<uint64_t>(pour_98669), 0), Value(reinterpret_cast<uint64_t>(fuel2_98670), 0), Value(reinterpret_cast<uint64_t>(level2_98672), 0), Value(free4_98727), self}, 2))}; invoke(t248291, NM(21), SITE(161577), t248292, uint32_t(1)); }); });
return undefined;
}
// put6 150079
Value f17447(Value x03_98768, double x12_98769, double y2_98770, Value L3_98771_p, Value soft9_98653, Value x_98630, Box* pour_98669, Box* fuel2_98670, Box* level2_98672) { Box* L3_98771 = box(L3_98771_p); 
(void)(L3_98771->v = ({ const Value t248374 = L3_98771->v; ({ const Value t248375[] = {Value(function(w17448, "", 1, {}, 2))}; invoke(t248374, NM(52), SITE(161633), t248375, uint32_t(1)); }); }));

while ((less(lengthOf(L3_98771->v, SITE(161634)), Value(1.0), 1) && ({ Value t248376 = f17449(L3_98771, x_98630); less(t248376, Value((x12_98769 - num(x03_98768))), 1); }))) {
{
Box* k_98779 = box(Value(0.0));
(void)({ const Value t248377 = L3_98771->v; ({ const Value t248378[] = {Value(function(w17451, "", 2, {Value(reinterpret_cast<uint64_t>(L3_98771), 0), Value(reinterpret_cast<uint64_t>(k_98779), 0)}, 2))}; invoke(t248377, NM(21), SITE(161635), t248378, uint32_t(1)); }); });
(void)({ const Value t248379 = L3_98771->v; ({ const Value t248380[] = {k_98779->v, Value(1.0)}; invoke(t248379, NM(318), SITE(161636), t248380, uint32_t(2)); }); });
}
}
if (({ Value t248381 = f17449(L3_98771, x_98630); less(t248381, Value((x12_98769 - num(x03_98768))), 1); })) {
return undefined;
}
double n3_98773 = (num(lengthOf(L3_98771->v, SITE(161637))) - 1.0); double gap3_98774 = ((n3_98773 > 0.0) ? (({ double t248384 = (x12_98769 - num(x03_98768)); (t248384 - num(({ const Value t248382 = L3_98771->v; ({ const Value t248383[] = {Value(function(w17452, "", 2, {x_98630}, 2)), Value(0.0)}; invoke(t248382, NM(498), SITE(161638), t248383, uint32_t(2)); }); }))); }) / n3_98773) : 0.0);
Box* X_98775 = box(x03_98768);
(void)({ const Value t248385 = L3_98771->v; ({ const Value t248386[] = {Value(function(w17453, "", 2, {soft9_98653, x_98630, Value(n3_98773), Value(x12_98769), Value(y2_98770), Value(reinterpret_cast<uint64_t>(X_98775), 0), Value(reinterpret_cast<uint64_t>(pour_98669), 0), Value(reinterpret_cast<uint64_t>(fuel2_98670), 0), Value(reinterpret_cast<uint64_t>(level2_98672), 0), Value(reinterpret_cast<uint64_t>(L3_98771), 0), Value(gap3_98774)}, 2))}; invoke(t248385, NM(21), SITE(161639), t248386, uint32_t(1)); }); });
return undefined;
}
// ease12 150296
Value w17469(const Call& c) { (void)c;     Value a2_98832 = c[0]; Value b_98833 = c[1]; Value x_98834 = c[2]; 
double u_98835 = Jmax(0.0, Jmin(1.0, ({ double t248513 = (num(x_98834) - num(a2_98832)); (t248513 / (num(b_98833) - num(a2_98832))); })));
return Value(((u_98835 * u_98835) * (3.0 - (2.0 * u_98835))));
}
// get 150484
Value w17487(const Call& c) { (void)c;      
return ({ const Value t248740 = ({ Value t248737; t248737 = ({ const Value t248738 = global(NM(2424), SITE(161892)); const Value t248739 = get(t248738, NM(3841), SITE(161893)); if (t248739.none()) goto L248736; call(t248739, t248738, nullptr, uint32_t(0)); }); L248736: t248737; }); truthy(t248740) ? t248740 : Value(array()); });
}
// tease 151546
Value w17572(const Call& c) { (void)c;      
return TX(14467);
}
// show 153433
Value w17993(const Call& c) { (void)c;     Value s2_99619 = c[0]; Value t249912 = c[1]; if (t249912.undef()) t249912 = Value(4.0); Value n3_99620 = t249912; 
return made(SHAPE(2468), {TX(3172), n3_99620, glue({TX(15372), n3_99620, TX(15373)}), Value(true)});
}
// title 153513
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99663 = c[0]; 
return glue({TX(15408), ({ const Value t249982[] = {({ Value t249984; t249984 = ({ const Value t249987 = ({ const Value t249985 = get(s2_99663, NM(1391), SITE(163072)); ({ const Value t249986[] = {Value(function(w18046, "", 1, {s2_99663}, 2))}; invoke(t249985, NM(355), SITE(163073), t249986, uint32_t(1)); }); }); if (t249987.none()) goto L249983; get(t249987, NM(110), SITE(163074)); }); L249983: t249984; })}; call(G.ride4_4625, undefined, t249982, uint32_t(1)); })});
}
// function 153661
Value w18093(const Call& c) { Globals& G = *now_; (void)c;     Value x_99709 = c[0]; 
return Value(equal(get(({ Value t250079 = G.FAULTS_4632; element(t250079, get(x_99709, NM(181), SITE(163150))); }), NM(1713), SITE(163151)), TX(2904)));
}
// check 153863
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99799 = c[0]; Value id_99800 = c[1]; Value who4_99801 = c[2]; 
(void)({ const Value t250438[] = {s2_99799}; call(G.free2_4787, undefined, t250438, uint32_t(1)); });
Value c2_99802 = ({ const Value t250439[] = {s2_99799, id_99800}; call(G.own7_4714, undefined, t250439, uint32_t(2)); }); double p_99803 = (equal(who4_99801, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250440[] = {({ const Value t250444 = ({ const Value t250441 = c2_99802; !truthy(t250441) ? t250441 : Value(!truthy(get(c2_99802, NM(1914), SITE(163417)))); }); !truthy(t250444) ? t250444 : Value(({ Value t250443 = get(c2_99802, NM(924), SITE(163418)); less(t250443, ({ const Value t250442[] = {s2_99799}; call(G.stamp2_4713, undefined, t250442, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250440, uint32_t(2)); });
(void)({ const Value t250445[] = {s2_99799, Value(p_99803)}; call(G.cash_4789, undefined, t250445, uint32_t(2)); });
(void)f4979(s2_99799, Value((-p_99803)), TX(2931));
(void)({ const Value t250446[] = {c2_99802, Value(0.03)}; call(G.learn_4732, undefined, t250446, uint32_t(2)); });
Value found2_99804 = Value(array());
for (Walk t250447(get(c2_99802, NM(1911), SITE(163419))); t250447.next();) { Value x_99805 = t250447.now();
if ((!truthy(get(x_99805, NM(1876), SITE(163420))) && !truthy(({ const Value t250448[] = {s2_99799, get(element(G.HANDS_4644, who4_99801), NM(2760), SITE(163421))}; call(G.hit_4606, undefined, t250448, uint32_t(2)); })))) {
{
(void)({ const bool t250450 = ({ const bool t250449 = true; set(x_99805, NM(1895), Value(t250449), SITE(163422)); t250449; }); set(x_99805, NM(1876), Value(t250450), SITE(163423)); t250450; });
(void)({ const Value t250451 = found2_99804; ({ const Value t250452[] = {get(({ const Value t250453[] = {get(x_99805, NM(181), SITE(163424)), get(c2_99802, NM(110), SITE(163425))}; call(G.faultOf_4642, undefined, t250453, uint32_t(2)); }), NM(64), SITE(163426))}; invoke(t250451, NM(2), SITE(163427), t250452, uint32_t(1)); }); });
}
}
}
(void)({ const Value t250455 = ({ const Value t250454[] = {s2_99799}; call(G.stamp2_4713, undefined, t250454, uint32_t(1)); }); set(c2_99802, NM(1923), t250455, SITE(163428)); t250455; });
(void)({ const Value t250456[] = {s2_99799, (truthy(lengthOf(found2_99804, SITE(163435))) ? glue({get(element(G.HANDS_4644, who4_99801), NM(64), SITE(163429)), TX(3412), ({ const Value t250457[] = {get(c2_99802, NM(110), SITE(163430))}; call(G.the_4620, undefined, t250457, uint32_t(1)); }), TX(2765), ({ const Value t250460 = ({ const Value t250458 = found2_99804; ({ const Value t250459[] = {TX(15482)}; invoke(t250458, NM(17), SITE(163431), t250459, uint32_t(1)); }); }); invoke(t250460, NM(1979), SITE(163432), nullptr, uint32_t(0)); }), TX(2801)}) : glue({get(element(G.HANDS_4644, who4_99801), NM(64), SITE(163433)), TX(15483), ({ const Value t250461[] = {get(c2_99802, NM(110), SITE(163434))}; call(G.the_4620, undefined, t250461, uint32_t(1)); }), TX(2762), (equal(who4_99801, TX(2884)) ? TX(15484) : TX(15485))}))}; call(G.note_4676, undefined, t250456, uint32_t(2)); });
return undefined;
}
// function 155648
Value w18294(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100220 = c[0]; 
return ({ const Value t252029[] = {q2_100220}; call(G.sec5_4601, undefined, t252029, uint32_t(1)); });
}
// restore 155936
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253115 = get(self, NM(3524), SITE(165961)); needObject(t253115); Value S37_100494 = get(t253115, NM(601), SITE(165962)); Value applyCar2_100495 = get(t253115, NM(3901), SITE(165963)); Value host4_100496 = get(t253115, NM(2191), SITE(165964)); Value k_100497 = get(self, NM(1379), SITE(165965));
if (!truthy(k_100497)) {
return undefined;
}
(void)({ const Value t253116 = get(get(host4_100496, NM(939), SITE(165966)), NM(2322), SITE(165967)); set(self, NM(2318), t253116, SITE(165968)); t253116; });
if (truthy(get(k_100497, NM(321), SITE(165969)))) {
{
Value v_100499 = ({ const Value t253117 = get(self, NM(3524), SITE(165970)); invoke(t253117, NM(3516), SITE(165971), nullptr, uint32_t(0)); });
(void)({ const Value t253118 = v_100499; ({ const Value t253119[] = {({ const Value t253124 = ({ Value t253121; t253121 = ({ const Value t253122 = get(self, NM(3524), SITE(165972)); const Value t253123 = get(t253122, NM(1745), SITE(165973)); if (t253123.none()) goto L253120; call(t253123, t253122, nullptr, uint32_t(0)); }); L253120: t253121; }); truthy(t253124) ? t253124 : null; })}; invoke(t253118, NM(1745), SITE(165974), t253119, uint32_t(1)); }); });
(void)({ const bool t253125 = false; set(v_100499, NM(2127), Value(t253125), SITE(165975)); t253125; });
(void)({ const Value t253126 = TX(2); set(v_100499, NM(909), t253126, SITE(165976)); t253126; });
}
}
Value road6_100498 = ({ const Value t253127 = get(self, NM(3524), SITE(165977)); invoke(t253127, NM(3517), SITE(165978), nullptr, uint32_t(0)); });
if (truthy(road6_100498)) {
{
(void)({ const double t253128 = 0.0; set(road6_100498, NM(1462), Value(t253128), SITE(165979)); t253128; });
(void)({ Value t253130; t253130 = ({ const Value t253131 = road6_100498; const Value t253132 = get(t253131, NM(3904), SITE(165980)); if (t253132.none()) goto L253129; call(t253132, t253131, nullptr, uint32_t(0)); }); L253129: t253130; });
}
}
(void)({ const Value t253133 = global(NM(50), SITE(165981)); ({ const Value t253134[] = {S37_100494, made(SHAPE(2558), {null, get(k_100497, NM(110), SITE(165982)), (equal(get(k_100497, NM(1019), SITE(165984)), TX(2)) ? TX(38) : get(k_100497, NM(1019), SITE(165983))), get(k_100497, NM(1337), SITE(165985)), get(k_100497, NM(2327), SITE(165986)), get(k_100497, NM(422), SITE(165987)), get(k_100497, NM(1737), SITE(165988)), ({ 0.0; undefined; })})}; invoke(t253133, NM(427), SITE(165989), t253134, uint32_t(2)); }); });
(void)({ const Value t253135 = null; set(self, NM(1379), t253135, SITE(165990)); t253135; });
(void)call(applyCar2_100495, undefined, nullptr, uint32_t(0));
(void)({ const Value t253136 = host4_100496; ({ const Value t253137[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253136, NM(2317), SITE(165991), t253137, uint32_t(2)); }); });
(void)({ const double t253138 = 0.0; set(get(host4_100496, NM(939), SITE(165992)), NM(2321), Value(t253138), SITE(165993)); t253138; });
return undefined;
}
// rng2 156436
Value w18490(const Call& c) { (void)c;     Box* s2_100617 = box(c[0]); 
return Value(function(w18491, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100617), 0)}, 2));
}
// function 156786
Value w18525(const Call& c) { (void)c;   const double L3_100681 = num(c.fn->held_()[0]); const Value c2_100679 = c.fn->held_()[1]; const double a2_100680 = num(c.fn->held_()[2]);  Value p_100684 = c[0]; 
return ({ const Value t253640 = p_100684; ({ const Value t253641[] = {Value(0.0), Value(0.0), Value(function(w18526, "", 1, {Value(L3_100681), c2_100679}, 2)), Value(a2_100680)}; invoke(t253640, NM(431), SITE(166656), t253641, uint32_t(4)); }); });
}
// cover 156926
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100742 = c[0]; Value V3_100743 = c[1]; const Value t253830 = c[2]; needObject(t253830); Value t253831 = get(t253830, NM(115), SITE(166860)); if (t253831.undef()) t253831 = Value(1.0); Value n3_100744 = t253831; Value paper2_100745 = get(t253830, NM(700), SITE(166861)); 
Value A3_100746 = ({ Value t253832 = G.ART_1313; element(t253832, get(self, NM(110), SITE(166862))); }); Value G16_100747 = get(self, NM(236), SITE(166863)); Value P14_100748 = ({ const Value t253833[] = {get(self, NM(110), SITE(166864))}; call(G.panes2_1315, undefined, t253833, uint32_t(1)); }); Value k_100749 = get(V3_100743, NM(135), SITE(166865)); Value tape2_100750 = (truthy(paper2_100745) ? TX(16214) : TX(16215)); Value p_100751 = ({ const Value t253834[] = {x_100742, k_100749}; construct(G.Pen2_1493, t253834, uint32_t(2)); });
(void)({ const Value t253835 = x_100742; invoke(t253835, NM(31), SITE(166866), nullptr, uint32_t(0)); });
(void)({ const Value t253836 = x_100742; ({ const Value t253837[] = {({ const Value t253838 = V3_100743; ({ const Value t253839[] = {get(get(self, NM(1146), SITE(166867)), NM(222), SITE(166868))}; invoke(t253838, NM(83), SITE(166869), t253839, uint32_t(1)); }); }), get(V3_100743, NM(8), SITE(166870))}; invoke(t253836, NM(180), SITE(166871), t253837, uint32_t(2)); }); });

(void)({ const Value t253840 = x_100742; ({ const Value t253841[] = {Value(1.0), Value((-1.0))}; invoke(t253840, NM(155), SITE(166872), t253841, uint32_t(2)); }); });
(void)({ const Value t253842 = x_100742; ({ const Value t253843[] = {k_100749, k_100749}; invoke(t253842, NM(155), SITE(166873), t253843, uint32_t(2)); }); });
if (truthy(P14_100748)) {
{
Value B12_100763 = get(P14_100748, NM(82), SITE(166874)); Value big3_100764 = ({ const Value t253844 = B12_100763; ({ const Value t253845[] = {Value(function(w18548, "", 3, {B12_100763}, 2)), Value(0.0)}; invoke(t253844, NM(498), SITE(166875), t253845, uint32_t(2)); }); });
(void)({ const Value t253846 = x_100742; invoke(t253846, NM(31), SITE(166876), nullptr, uint32_t(0)); });
(void)({ const Value t253847 = x_100742; ({ const Value t253848[] = {Value(0.01), Value(0.01)}; invoke(t253847, NM(155), SITE(166877), t253848, uint32_t(2)); }); });
(void)({ const Value t253849 = x_100742; ({ const Value t253850[] = {get(P14_100748, NM(244), SITE(166878))}; invoke(t253849, NM(290), SITE(166879), t253850, uint32_t(1)); }); });
(void)({ const Value t253851 = x_100742; ({ const Value t253852[] = {Value(100.0), Value(100.0)}; invoke(t253851, NM(155), SITE(166880), t253852, uint32_t(2)); }); });
(void)({ const Value t253853 = B12_100763; ({ const Value t253854[] = {Value(function(w18549, "", 2, {n3_100744, B12_100763, big3_100764, paper2_100745, p_100751}, 2))}; invoke(t253853, NM(21), SITE(166881), t253854, uint32_t(1)); }); });
(void)({ const Value t253855 = x_100742; invoke(t253855, NM(38), SITE(166882), nullptr, uint32_t(0)); });
if (less(n3_100744, Value(0.3), 1)) {
{
(void)({ const Value t253856 = x_100742; invoke(t253856, NM(31), SITE(166883), nullptr, uint32_t(0)); });
(void)({ const Value t253857 = x_100742; const Value t253859 = get(t253857, NM(45), SITE(166884)); const double t253860 = (num(t253859) * Jmin(1.0, ((num(n3_100744) * 1.4) - 0.4))); set(t253857, NM(45), Value(t253860), SITE(166885)); t253860; });
(void)({ const Value t253861 = x_100742; ({ const Value t253862[] = {Value(0.01), Value(0.01)}; invoke(t253861, NM(155), SITE(166886), t253862, uint32_t(2)); }); });
(void)({ const Value t253863 = tape2_100750; set(x_100742, NM(158), t253863, SITE(166887)); t253863; });
(void)({ const double t253864 = Jmax(3.0, (120.0 / num(k_100749))); set(x_100742, NM(162), Value(t253864), SITE(166888)); t253864; });
(void)({ const Value t253865 = x_100742; ({ const Value t253866[] = {get(P14_100748, NM(244), SITE(166889))}; invoke(t253865, NM(163), SITE(166890), t253866, uint32_t(1)); }); });
(void)({ const Value t253867 = x_100742; invoke(t253867, NM(38), SITE(166891), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253868 = !truthy(P14_100748); t253868 ? Value(t253868) : get(G16_100747, NM(1133), SITE(166892)); }))) {
{
double w_100775 = Jmin(0.3, (num(get(G16_100747, NM(58), SITE(166893))) * 0.16)); double a2_100776 = (num(get(G16_100747, NM(1915), SITE(166894))) - w_100775); double b_100777 = Jmax(0.24, num(get(G16_100747, NM(528), SITE(166895)))); double h4_100778 = Jmax(0.24, (num(get(G16_100747, NM(428), SITE(166896))) * 0.34));
if (less(n3_100744, Value(0.4), 1)) {
{
(void)({ const Value t253869 = p_100751; ({ const Value t253870[] = {listed({listed({Value(a2_100776), Value(b_100777)}), listed({Value((a2_100776 + (2.0 * w_100775))), Value((b_100777 + 0.02))}), listed({Value(((a2_100776 + (2.0 * w_100775)) - 0.03)), Value((b_100777 + h4_100778))}), listed({Value((a2_100776 + 0.02)), Value(((b_100777 + h4_100778) + 0.02))})}), (truthy(paper2_100745) ? TX(16216) : TX(16217)), TX(16218), Value(0.008)}; invoke(t253869, NM(221), SITE(166897), t253870, uint32_t(4)); }); });
(void)({ const Value t253871 = x_100742; invoke(t253871, NM(31), SITE(166898), nullptr, uint32_t(0)); });
(void)({ const Value t253872 = x_100742; invoke(t253872, NM(159), SITE(166899), nullptr, uint32_t(0)); });
(void)({ const Value t253873 = x_100742; ({ const Value t253874[] = {Value(a2_100776), Value(b_100777), Value((2.0 * w_100775)), Value(h4_100778)}; invoke(t253873, NM(214), SITE(166900), t253874, uint32_t(4)); }); });
(void)({ const Value t253875 = x_100742; invoke(t253875, NM(290), SITE(166901), nullptr, uint32_t(0)); });
if (truthy(paper2_100745)) {
{
(void)f18547(Value(a2_100776), Value(b_100777), Value((a2_100776 + (2.0 * w_100775))), Value((b_100777 + h4_100778)), null, Value(0.0), paper2_100745, p_100751);
(void)({ const Value t253876 = p_100751; ({ const Value t253877[] = {Value((a2_100776 + 0.02)), Value((b_100777 + (h4_100778 * 0.42))), Value(((2.0 * w_100775) - 0.04)), Value((h4_100778 * 0.44)), TX(16216), Value(0.0)}; invoke(t253876, NM(126), SITE(166902), t253877, uint32_t(6)); }); });
(void)({ const Value t253878 = p_100751; ({ const Value t253879[] = {TX(16219), Value((a2_100776 + w_100775)), Value((b_100777 + (h4_100778 * 0.66))), Value((w_100775 * 0.3)), TX(7089)}; invoke(t253878, NM(122), SITE(166903), t253879, uint32_t(5)); }); });
(void)({ const Value t253880 = p_100751; ({ const Value t253881[] = {TX(16220), Value((a2_100776 + w_100775)), Value((b_100777 + (h4_100778 * 0.46))), Value((w_100775 * 0.27)), TX(7089)}; invoke(t253880, NM(122), SITE(166904), t253881, uint32_t(5)); }); });
}
}
(void)({ const Value t253882 = x_100742; invoke(t253882, NM(38), SITE(166905), nullptr, uint32_t(0)); });
for (Walk t253883(listed({listed({Value(a2_100776), Value((b_100777 + h4_100778))}), listed({Value(((a2_100776 + (2.0 * w_100775)) - 0.03)), Value(((b_100777 + h4_100778) - 0.02))})})); t253883.next();) { Value q2_100779 = t253883.now();
(void)({ const Value t253884 = p_100751; ({ const Value t253885[] = {element(q2_100779, 0.0), element(q2_100779, 1.0), Value(function(w18551, "", 1, {tape2_100750}, 2)), Value(0.7)}; invoke(t253884, NM(431), SITE(166906), t253885, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t253886 = get(A3_100746, NM(583), SITE(166907)); ({ const Value t253887[] = {Value(function(w18552, "", 2, {n3_100744, p_100751, paper2_100745}, 2))}; invoke(t253886, NM(21), SITE(166908), t253887, uint32_t(1)); }); });
(void)({ const Value t253888 = x_100742; invoke(t253888, NM(38), SITE(166909), nullptr, uint32_t(0)); });
return undefined;
}
// function 156953
Value w18549(const Call& c) { (void)c;   const Value n3_100744 = c.fn->held_()[0]; const Value B12_100763 = c.fn->held_()[1]; const Value big3_100764 = c.fn->held_()[2]; const Value paper2_100745 = c.fn->held_()[3]; const Value p_100751 = c.fn->held_()[4];  Value b_100768 = c[0]; Value i_100769 = c[1]; 
if (({ double t253919 = (num(n3_100744) * num(lengthOf(B12_100763, SITE(166918)))); less(Value(t253919), add(i_100769, Value(0.3)), 0); })) {
return undefined;
}
const Value t253922 = listOf(({ const Value t253920 = b_100768; ({ const Value t253921[] = {Value(function(w18550, "", 1, {}, 2))}; invoke(t253920, NM(16), SITE(166919), t253921, uint32_t(1)); }); })); Value a2_100770 = element(t253922, 0.0); Value c2_100771 = element(t253922, 1.0); Value d_100772 = element(t253922, 2.0); Value e_100773 = element(t253922, 3.0);
(void)f18547(a2_100770, c2_100771, d_100772, e_100773, ((equal(i_100769, big3_100764) && ((num(d_100772) - num(a2_100770)) > 0.5)) ? listed({Value(({ double t253923 = (num(add(a2_100770, d_100772)) / 2.0); (t253923 - ((num(d_100772) - num(a2_100770)) * 0.1)); })), Value(((num(add(c2_100771, e_100773)) / 2.0) - 0.1))}) : null), i_100769, paper2_100745, p_100751);
return undefined;
}
// line8 157032
Value f18558(Value P14_100808, Value u2_100809, Value dk_100801, Value x_100790) { Globals& G = *now_; 
if (less(u2_100809, Value(0.0), 2)) {
return undefined;
}
for (Walk t254015(listed({listed({({ const Value t254017 = dk_100801; truthy(t254017) ? t254017 : TX(209); }), Value(6.4)}), listed({({ const Value t254018 = dk_100801; truthy(t254018) ? t254018 : TX(16233); }), Value(4.0)})})); t254015.next();) { const Value t254016 = listOf(t254015.now()); Value c2_100810 = element(t254016, 0.0); Value w_100811 = element(t254016, 1.0);
{
(void)({ const Value t254019 = c2_100810; set(x_100790, NM(158), t254019, SITE(166992)); t254019; });
(void)({ const Value t254020 = w_100811; set(x_100790, NM(162), t254020, SITE(166993)); t254020; });
(void)({ const Value t254021 = x_100790; invoke(t254021, NM(159), SITE(166994), nullptr, uint32_t(0)); });
(void)({ const Value t254022 = x_100790; ({ Arr* t254023 = array(1); spread(t254023, element(P14_100808, 0.0)); const Value t254023r = invoke(t254022, NM(166), SITE(166995), t254023->a, uint32_t(t254023->n)); keep(t254023); t254023r; }); });
(void)({ const Value t254024 = x_100790; ({ const Value t254025[] = {({ const Value t254026[] = {element(element(P14_100808, 0.0), 0.0), element(element(P14_100808, 1.0), 0.0), u2_100809}; call(G.mix18_4898, undefined, t254026, uint32_t(3)); }), ({ const Value t254027[] = {element(element(P14_100808, 0.0), 1.0), element(element(P14_100808, 1.0), 1.0), u2_100809}; call(G.mix18_4898, undefined, t254027, uint32_t(3)); })}; invoke(t254024, NM(165), SITE(166996), t254025, uint32_t(2)); }); });
(void)({ const Value t254028 = x_100790; invoke(t254028, NM(163), SITE(166997), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 157349
Value w18600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_100914 = c[0]; Value x_100915 = c[1]; Value t254215 = c[2]; if (t254215.undef()) t254215 = Value(object()); Value o_100916 = t254215; 
(void)({ const Value t254216 = who4_100914; set(self, NM(909), t254216, SITE(167202)); t254216; });
(void)({ const Value t254217 = x_100915; set(self, NM(7), t254217, SITE(167203)); t254217; });
(void)({ const Value t254219 = ({ const Value t254218 = get(o_100916, NM(53), SITE(167204)); truthy(t254218) ? t254218 : Value(0.0); }); set(self, NM(122), t254219, SITE(167205)); t254219; });
(void)({ const Value t254220 = o_100916; set(self, NM(112), t254220, SITE(167206)); t254220; });
(void)({ const Value t254222 = (truthy(({ const bool t254221 = less(get(self, NM(122), SITE(167207)), Value(0.0), 1); !t254221 ? Value(t254221) : get(o_100916, NM(952), SITE(167208)); })) ? listed({listed({Value(0.0), x_100915, TX(61), made(SHAPE(903), {Value(1.0)})})}) : Value(array())); set(self, NM(135), t254222, SITE(167209)); t254222; });
if ((less(get(self, NM(122), SITE(167210)), Value(0.0), 1) && !truthy(get(o_100916, NM(952), SITE(167211))))) {
(void)({ const Value t254223 = get(self, NM(135), SITE(167212)); ({ const Value t254224[] = {listed({Value(0.0), x_100915, TX(61)})}; invoke(t254223, NM(2), SITE(167213), t254224, uint32_t(1)); }); });
}
return self;
}
// function 158150
Value w18699(const Call& c) { (void)c;   const Value c2_101105 = c.fn->held_()[0];  Value p_101106 = c[0]; 
return ({ Value t254728 = get(c2_101105, NM(77), SITE(167498)); f5394(p_101106, 1.05, 1.5, t254728, get(c2_101105, NM(122), SITE(167499))); });
}
// function 158213
Value w18719(const Call& c) { Globals& G = *now_; (void)c;   const double a2_101149 = num(c.fn->held_()[0]); const double R3_101150 = num(c.fn->held_()[1]);  Value p_101152 = c[0]; 
(void)({ const Value t254850 = p_101152; ({ const Value t254851[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3980)}; invoke(t254850, NM(126), SITE(167622), t254851, uint32_t(5)); }); });
Value l_101154 = ({ const Value t254852 = listed({Value(0.0), Value(M_PI)}); ({ const Value t254853[] = {Value(function(w18721, "", 2, {Value(a2_101149)}, 2))}; invoke(t254852, NM(67), SITE(167623), t254853, uint32_t(1)); }); });
(void)f18720(element(l_101154, 0.0), a2_101149, R3_101150, p_101152);
(void)({ const Value t254854 = p_101152; ({ const Value t254855[] = {Value(0.0), Value(0.0), Value(0.075), TX(16346)}; invoke(t254854, NM(112), SITE(167624), t254855, uint32_t(4)); }); });
(void)({ const Value t254856 = p_101152; ({ const Value t254857[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4957}; invoke(t254856, NM(112), SITE(167625), t254857, uint32_t(4)); }); });
(void)f18720(element(l_101154, 1.0), a2_101149, R3_101150, p_101152);
return undefined;
}
// at 158583
Value w18795(const Call& c) { (void)c;   const Value h4_101361 = c.fn->held_()[0]; const Value r_101360 = c.fn->held_()[1];  Value t_101364 = c[0]; 
return made(SHAPE(2589), {({ const Value t255375 = h4_101361; ({ const Value t255376[] = {t_101364}; invoke(t255375, NM(53), SITE(168016), t255376, uint32_t(1)); }); }), listed({({ const Value t255377 = r_101360; ({ const Value t255378[] = {t_101364}; invoke(t255377, NM(53), SITE(168017), t255378, uint32_t(1)); }); })})});
}
// state3 159881
Value w18969(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101686 = c[0]; Value s2_101687 = c[1]; Value r_101688 = c[2]; Value touch2_101689 = c[3]; Value n3_101690 = c[4]; 
Value H6_101691 = ({ const Value t256288 = get(get(shop2_101686, NM(554), SITE(168727)), NM(447), SITE(168728)); truthy(t256288) ? t256288 : G.NONE7_5045; });
if (truthy(({ Value t256290; t256290 = ({ const Value t256291 = get(shop2_101686, NM(445), SITE(168729)); if (t256291.none()) goto L256289; get(t256291, NM(924), SITE(168730)); }); L256289: t256290; }))) {
return ({ Obj* t256292 = object(2); copyInto(t256292, ({ const Value t256293[] = {shop2_101686, s2_101687}; call(G.state2_5028, undefined, t256293, uint32_t(2)); })); t256292->put(NM(3940), ({ const Value t256294[] = {({ Obj* t256295 = object(2); copyInto(t256295, s2_101687); t256295->put(NM(72), Value(1.0)); Value{t256295}; })}; call(G.key5_5022, undefined, t256294, uint32_t(1)); })); Value{t256292}; });
}
return made(SHAPE(2596), {Value((truthy(({ const bool t256298 = less(({ const Value t256296[] = {TX(4185)}; call(touch2_101689, undefined, t256296, uint32_t(1)); }), Value(8.0), 0); t256298 ? Value(t256298) : ({ const Value t256297 = get(s2_101687, NM(3948), SITE(168731)); !truthy(t256297) ? t256297 : Value((Jmod(std::floor((num(get(shop2_101686, NM(122), SITE(168732))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t256299[] = {TX(639)}; call(touch2_101689, undefined, t256299, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t256300[] = {TX(3782)}; call(n3_101690, undefined, t256300, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_101688, TX(16524))), (truthy(lengthOf(get(H6_101691, NM(1969), SITE(168737)), SITE(168738))) ? ({ const Value t256308 = ({ Value t256302; t256302 = ({ const Value t256303 = get(shop2_101686, NM(2191), SITE(168733)); const Value t256304 = get(t256303, NM(1910), SITE(168734)); if (t256304.none()) goto L256301; ({ const Value t256305[] = {({ const Value t256306 = get(H6_101691, NM(1969), SITE(168735)); ({ const Value t256307[] = {Value((-1.0))}; invoke(t256306, NM(53), SITE(168736), t256307, uint32_t(1)); }); })}; call(t256304, t256303, t256305, uint32_t(1)); }); }); L256301: t256302; }); !t256308.none() ? t256308 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t256313 = listed({Value(double(i32((num(get(H6_101691, NM(1971), SITE(168739))) / 5.0)) | i32(0.0))), get(H6_101691, NM(2036), SITE(168740)), get(H6_101691, NM(1012), SITE(168741)), lengthOf(get(H6_101691, NM(1969), SITE(168742)), SITE(168743)), lengthOf(get(H6_101691, NM(1361), SITE(168744)), SITE(168745)), get(H6_101691, NM(1391), SITE(168746)), ({ const Value t256311 = ({ const Value t256309 = global(NM(50), SITE(168747)); ({ const Value t256310[] = {get(H6_101691, NM(35), SITE(168748))}; invoke(t256309, NM(442), SITE(168749), t256310, uint32_t(1)); }); }); ({ const Value t256312[] = {TX(2)}; invoke(t256311, NM(17), SITE(168750), t256312, uint32_t(1)); }); })}); ({ const Value t256314[] = {TX(2801)}; invoke(t256313, NM(17), SITE(168751), t256314, uint32_t(1)); }); }), Value(less(({ const Value t256315[] = {TX(1334)}; call(touch2_101689, undefined, t256315, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t256318 = double(i32(num(({ const Value t256316[] = {TX(1334)}; call(n3_101690, undefined, t256316, uint32_t(1)); }))) & i32(1.0)); !truthy(t256318) ? Value(t256318) : Value(less(({ const Value t256317[] = {TX(1334)}; call(touch2_101689, undefined, t256317, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t256319[] = {TX(1334)}; call(touch2_101689, undefined, t256319, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t256320[] = {TX(3786)}; call(touch2_101689, undefined, t256320, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_101688, TX(16525))), Value(equal(r_101688, TX(16526))), Value(equal(r_101688, TX(1021))), Value(equal(r_101688, TX(2420))), Value(equal(r_101688, TX(16527))), Value(equal(r_101688, TX(16528))), Value(equal(r_101688, TX(16529))), Value(equal(r_101688, TX(206))), Value(equal(r_101688, TX(16530)))});
}
// function 160097
Value w19007(const Call& c) { (void)c;     Value q2_101785 = c[0]; 
return Value(less(({ Value t256597 = ({ const Value t256591 = ({ Value t256589; t256589 = ({ const Value t256590 = get(q2_101785, NM(447), SITE(168942)); if (t256590.none()) goto L256588; get(t256590, NM(2036), SITE(168943)); }); L256588: t256589; }); truthy(t256591) ? t256591 : Value(0.0); }); add(t256597, ({ const Value t256596 = ({ Value t256593; t256593 = ({ const Value t256595 = ({ const Value t256594 = get(q2_101785, NM(447), SITE(168944)); if (t256594.none()) goto L256592; get(t256594, NM(1361), SITE(168945)); }); if (t256595.none()) goto L256592; lengthOf(t256595, SITE(168946)); }); L256592: t256593; }); truthy(t256596) ? t256596 : Value(0.0); })); }), Value(0.0), 1));
}
// function 160485
Value w19074(const Call& c) { (void)c;   const double L3_101941 = num(c.fn->held_()[0]); const Value R3_101939 = c.fn->held_()[1];  Value p2_101943 = c[0]; 
{ double a2_101944 = (-0.2);
for (; (a2_101944 < L3_101941); (void)(a2_101944 = (a2_101944 + 0.5))) {
(void)({ const Value t257110 = p2_101943; ({ const Value t257111[] = {Value(a2_101944), Value((0.7 + (num(call(R3_101939, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2404), Value(double(i32((70.0 + (num(call(R3_101939, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R3_101939, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R3_101939, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257110, NM(112), SITE(169255), t257111, uint32_t(5)); }); });
} }
(void)({ const Value t257112 = p2_101943; ({ const Value t257113[] = {Value(0.0), Value(0.0), Value(L3_101941), Value(0.8), TX(16612), Value(0.0)}; invoke(t257112, NM(126), SITE(169256), t257113, uint32_t(6)); }); });
(void)({ const Value t257114 = p2_101943; ({ const Value t257115[] = {Value(0.0), Value(0.2), Value(L3_101941), Value(0.3), TX(1728), Value(0.0)}; invoke(t257114, NM(126), SITE(169257), t257115, uint32_t(6)); }); });
(void)({ const Value t257116 = p2_101943; ({ const Value t257117[] = {Value(0.0), Value(0.26), Value(L3_101941), Value(0.05), TX(4139), Value(0.0)}; invoke(t257116, NM(126), SITE(169258), t257117, uint32_t(6)); }); });
{ double a2_101945 = 0.1;
for (; (a2_101945 < L3_101941); (void)(a2_101945 = (a2_101945 + 1.5))) {
(void)({ const Value t257119 = p2_101943; ({ const Value t257120[] = {Value(a2_101945), Value(0.0), Value(0.06), Value(2.1), TX(1636), Value(0.0)}; invoke(t257119, NM(126), SITE(169259), t257120, uint32_t(6)); }); });
} }
{ double y_101946 = 0.55;
for (; (y_101946 < 2.1); (void)(y_101946 = (y_101946 + 0.13))) {
(void)({ const Value t257122 = p2_101943; ({ const Value t257123[] = {listed({listed({Value(0.0), Value(y_101946)}), listed({Value(L3_101941), Value(y_101946)})}), TX(16613), Value(0.007)}; invoke(t257122, NM(183), SITE(169260), t257123, uint32_t(3)); }); });
} }
{ double a2_101947 = 0.0;
for (; (a2_101947 < L3_101941); (void)(a2_101947 = (a2_101947 + 0.13))) {
(void)({ const Value t257125 = p2_101943; ({ const Value t257126[] = {listed({listed({Value(a2_101947), Value(0.5)}), listed({Value(a2_101947), Value(2.1)})}), TX(16614), Value(0.006)}; invoke(t257125, NM(183), SITE(169261), t257126, uint32_t(3)); }); });
} }
(void)({ const Value t257127 = p2_101943; ({ const Value t257128[] = {Value((L3_101941 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4166)}; invoke(t257127, NM(126), SITE(169262), t257128, uint32_t(5)); }); });
(void)({ const Value t257129 = p2_101943; ({ const Value t257130[] = {TX(16615), Value(((L3_101941 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7200), TX(11), Value(600.0)}; invoke(t257129, NM(122), SITE(169263), t257130, uint32_t(7)); }); });
(void)({ const Value t257131 = p2_101943; ({ const Value t257132[] = {TX(16616), Value(((L3_101941 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1636)}; invoke(t257131, NM(122), SITE(169264), t257132, uint32_t(5)); }); });
return undefined;
}
// function 161278
Value w19161(const Call& c) { (void)c;   const Value c2_102187 = c.fn->held_()[0];  Value n3_102188 = c[0]; 
return ({ const Value t257636[] = {({ const Value t257637 = c2_102187; ({ const Value t257638[] = {n3_102188, add(n3_102188, Value(2.0))}; invoke(t257637, NM(211), SITE(169540), t257638, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(169539)), undefined, t257636, uint32_t(2)); });
}
// half4 161849
Value w19177(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102263 = c[0]; 
return ((!equal(get(a2_102263, NM(49), SITE(169627)), TX(2742)) || less(get(a2_102263, NM(58), SITE(169628)), Value(12.0), 0)) ? a2_102263 : ({ Obj* t257726 = object(9); copyInto(t257726, a2_102263); t257726->put(NM(58), Value(({ Value t257727 = get(a2_102263, NM(58), SITE(169614)); (num(t257727) - G.HALF8_5156); }))); t257726->put(NM(97), ({ const Value t257728 = get(a2_102263, NM(97), SITE(169615)); ({ const Value t257729[] = {Value(function(w19178, "", 1, {}, 2))}; invoke(t257728, NM(16), SITE(169616), t257729, uint32_t(1)); }); })); t257726->put(NM(932), ({ const Value t257730 = get(a2_102263, NM(932), SITE(169617)); ({ const Value t257731[] = {Value(function(w19179, "", 1, {}, 2))}; invoke(t257730, NM(16), SITE(169618), t257731, uint32_t(1)); }); })); t257726->put(NM(2190), ({ const Value t257734 = ({ const Value t257732 = get(a2_102263, NM(2190), SITE(169619)); ({ const Value t257733[] = {Value(function(w19180, "", 1, {}, 2))}; invoke(t257732, NM(52), SITE(169620), t257733, uint32_t(1)); }); }); ({ const Value t257735[] = {Value(function(w19181, "", 1, {}, 2))}; invoke(t257734, NM(16), SITE(169621), t257735, uint32_t(1)); }); })); t257726->put(NM(322), Value(function(w19182, "view", 1, {a2_102263}, 2))); t257726->put(NM(246), ({ const Value t257736 = get(a2_102263, NM(246), SITE(169622)); ({ const Value t257737[] = {Value(function(w19183, "", 1, {}, 2))}; invoke(t257736, NM(16), SITE(169623), t257737, uint32_t(1)); }); })); t257726->put(NM(2188), ({ const Value t257740 = ({ const Value t257738 = get(a2_102263, NM(2188), SITE(169624)); ({ const Value t257739[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t257738, NM(52), SITE(169625), t257739, uint32_t(1)); }); }); ({ const Value t257741[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t257740, NM(16), SITE(169626), t257741, uint32_t(1)); }); })); t257726->put(NM(53), Value(function(w19186, "at", 1, {a2_102263}, 2))); Value{t257726}; }));
}
// function 162188
Value w19199(const Call& c) { (void)c;     Value q2_102296 = c[0]; 
return get(q2_102296, NM(122), SITE(169636));
}
// function 162823
Value w19351(const Call& c) { (void)c;   const Value b_102698 = c.fn->held_()[0];  Value v_102700 = c[0]; Value i_102701 = c[1]; 
return ({ const Value t258825 = ({ const Value t258823 = b_102698; ({ const Value t258824[] = {i_102701}; invoke(t258823, NM(3745), SITE(170519), t258824, uint32_t(1)); }); }); ({ const Value t258826[] = {v_102700}; invoke(t258825, NM(179), SITE(170520), t258826, uint32_t(1)); }); });
}
// function 163068
Value w19383(const Call& c) { (void)c;     Value a2_102771 = c[0]; Value b2_102772 = c[1]; 
return Value((num(a2_102771) - num(b2_102772)));
}
// drop 163170
Value w19394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102819 = c[0]; Value t259186 = c[1]; if (t259186.undef()) t259186 = Value(0.06); Value s2_102820 = t259186; 
(void)({ const Value t259187 = get(self, NM(1358), SITE(170834)); ({ const Value t259188[] = {v_102819}; invoke(t259187, NM(496), SITE(170835), t259188, uint32_t(1)); }); });
if (truthy(({ const bool t259189 = !truthy(get(v_102819, NM(845), SITE(170836))); t259189 ? Value(t259189) : get(v_102819, NM(928), SITE(170837)); }))) {
return undefined;
}
Value a2_102821 = get(get(v_102819, NM(1991), SITE(170838)), NM(3623), SITE(170839));
{ try {
if (({ Value t259191 = get(v_102819, NM(100), SITE(170840)); less(t259191, add(a2_102821, Value(0.005)), 1); })) {
{
(void)({ const Value t259192 = null; set(get(v_102819, NM(845), SITE(170841)), NM(3653), t259192, SITE(170842)); t259192; });
(void)({ const Value t259193 = get(v_102819, NM(845), SITE(170843)); invoke(t259193, NM(944), SITE(170844), nullptr, uint32_t(0)); });
(void)({ const Value t259194 = get(v_102819, NM(236), SITE(170845)); invoke(t259194, NM(3560), SITE(170846), nullptr, uint32_t(0)); });
(void)({ const bool t259195 = true; set(v_102819, NM(928), Value(t259195), SITE(170847)); t259195; });
return undefined;
}
}
(void)({ const Value t259196 = get(get(v_102819, NM(236), SITE(170848)), NM(627), SITE(170849)); ({ const Value t259197[] = {a2_102821}; invoke(t259196, NM(3624), SITE(170850), t259197, uint32_t(1)); }); });
(void)({ const Value t259198 = get(get(v_102819, NM(236), SITE(170851)), NM(627), SITE(170852)); ({ const Value t259199[] = {get(v_102819, NM(474), SITE(170853)), a2_102821}; invoke(t259198, NM(3648), SITE(170854), t259199, uint32_t(2)); }); });
(void)({ const Value t259200 = get(get(v_102819, NM(236), SITE(170855)), NM(627), SITE(170856)); ({ const Value t259201[] = {Value(0.0), add(a2_102821, s2_102820)}; invoke(t259200, NM(3649), SITE(170857), t259201, uint32_t(2)); }); });
(void)({ const Value t259202 = get(v_102819, NM(845), SITE(170858)); ({ const Value t259203[] = {add(add(a2_102821, s2_102820), Value(0.02))}; invoke(t259202, NM(944), SITE(170859), t259203, uint32_t(1)); }); });
}
 catch (Thrown& t259190) { (void)t259190; 
} }
return undefined;
}
// engine 164052
Value w19550(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103239 = c.fn->held_()[0]; const Value c2_103245 = c.fn->held_()[1];  Value on13_103261 = c[0]; 
return ({ Value t260846; t260846 = ({ const Value t260847 = get(self, NM(3524), SITE(172508)); const Value t260848 = get(t260847, NM(1968), SITE(172509)); if (t260848.none()) goto L260845; ({ const Value t260849[] = {(truthy(on13_103261) ? f5112(next3_103239, c2_103245) : null)}; call(t260848, t260847, t260849, uint32_t(1)); }); }); L260845: t260846; });
}
// see2 164284
Value w19591(const Call& c) { (void)c;     Value G16_103372 = c[0]; Value m3_103373 = c[1]; Value t_103374 = c[2]; Value u_103375 = c[3]; 
return made(SHAPE(2685), {listed({Value(function(w19592, "", 1, {G16_103372, m3_103373, u_103375}, 2))}), listed({Value(function(w19593, "", 1, {G16_103372, m3_103373, t_103374}, 2))})});
}
// play 164617
Value w19636(const Call& c) { (void)c;   const Value d_103480 = c.fn->held_()[0];  Value c2_103482 = c[0]; 
return f5928(c2_103482, d_103480);
}
// won 164618
Value w19637(const Call& c) { Globals& G = *now_; (void)c;     Value d_103483 = c[0]; 
return made(SHAPE(2610), {({ Value t261244 = made(SHAPE(2691), {(truthy(get(d_103483, NM(1644), SITE(172841))) ? TX(16834) : TX(16835)), glue({({ const Value t261243 = get(d_103483, NM(2057), SITE(172842)); truthy(t261243) ? t261243 : TX(16836); }), TX(16837)}), TX(16838)}); element(t261244, get(d_103483, NM(56), SITE(172843))); }), (equal(get(d_103483, NM(56), SITE(172844)), TX(3226)) ? listed({({ const Value t261245[] = {d_103483, made(SHAPE(2690), {TX(3316), ({ const Value t261246[] = {d_103483, Value(0.1), Value(15.0)}; call(G.late_5266, undefined, t261246, uint32_t(3)); }), Value(0.0), ({ const Value t261247[] = {d_103483, G.clock4_6940}; call(G.raced_5264, undefined, t261247, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261245, uint32_t(2)); }), ({ const Value t261248[] = {d_103483, made(SHAPE(2690), {TX(3316), ({ const Value t261249[] = {d_103483, Value(0.5), Value(15.6)}; call(G.late_5266, undefined, t261249, uint32_t(3)); }), Value(0.0), ({ const Value t261250[] = {d_103483, G.book_6941}; call(G.raced_5264, undefined, t261250, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261248, uint32_t(2)); })}) : listed({({ const Value t261251[] = {d_103483, made(SHAPE(2690), {TX(3316), ({ const Value t261252[] = {d_103483, Value(0.1), Value(18.4)}; call(G.late_5266, undefined, t261252, uint32_t(3)); }), Value(0.0), ({ const Value t261253[] = {d_103483, G.home_6938}; call(G.raced_5264, undefined, t261253, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261251, uint32_t(2)); }), ({ const Value t261254[] = {d_103483, made(SHAPE(2690), {TX(3316), ({ const Value t261255[] = {d_103483, Value(0.4), Value(18.6)}; call(G.late_5266, undefined, t261255, uint32_t(3)); }), Value(0.0), ({ const Value t261256[] = {d_103483, G.cup2_6939}; call(G.raced_5264, undefined, t261256, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261254, uint32_t(2)); })}))});
}
// sky 164874
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value p_103586 = c[0]; Value b_103587 = c[1]; 
return ({ const Value t261584 = p_103586; ({ const Value t261585[] = {element(b_103587, 0.0), Value(G.DEEP5_5287), Value(({ Value t261586 = element(b_103587, 1.0); (num(t261586) - num(element(b_103587, 0.0))); })), Value(({ double t261587 = G.HIGH9_5286; (t261587 - G.DEEP5_5287); })), ({ const Value t261588 = p_103586; ({ const Value t261589[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5286), listed({Value(0.0), TX(16847)}), listed({Value(0.5), TX(16848)}), listed({Value(1.0), TX(16849)})}; invoke(t261588, NM(236), SITE(173121), t261589, uint32_t(7)); }); }), Value(0.0)}; invoke(t261584, NM(126), SITE(173122), t261585, uint32_t(6)); }); });
}
// function 165617
Value w19778(const Call& c) { (void)c;     Value u_104030 = c[0]; 
return listed({Value(({ double t262666 = ((-0.046) + (num(u_104030) * 0.078)); (t262666 + (0.007 * std::sin((num(u_104030) * 31.0)))); })), Value(({ double t262669 = (0.0025 + ({ double t262668 = ({ double t262667 = (0.011 * (1.0 - (0.55 * num(u_104030)))); (t262667 + (less(u_104030, Value(0.16), 0) ? 0.008 : 0.0)); }); (t262668 * std::sin(((num(u_104030) * 31.0) + 1.2))); })); (t262669 + (0.004 * std::sin((num(u_104030) * 9.0)))); }))});
}
// function 165617
Value w19779(const Call& c) { (void)c;     Value u_104031 = c[0]; 
return listed({Value((0.032 - (num(u_104031) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_104031) * 5.0)))))});
}
// show 165723
Value w19793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104055 = c[0]; 
Value s2_104056 = get(self, NM(1125), SITE(173835));
if (equal(get(s2_104056, NM(929), SITE(173836)), p_104055)) {
return undefined;
}
(void)({ const Value t262815 = (less(get(s2_104056, NM(588), SITE(173839)), Value(0.5), 1) ? get(s2_104056, NM(929), SITE(173837)) : get(s2_104056, NM(385), SITE(173838))); set(s2_104056, NM(385), t262815, SITE(173840)); t262815; });
(void)({ const Value t262816 = get(self, NM(3999), SITE(173841)); set(s2_104056, NM(4000), t262816, SITE(173842)); t262816; });
(void)({ const Value t262817 = p_104055; set(s2_104056, NM(929), t262817, SITE(173843)); t262817; });
(void)({ const double t262818 = (truthy(get(self, NM(523), SITE(173844))) ? 1.0 : 0.0); set(s2_104056, NM(588), Value(t262818), SITE(173845)); t262818; });
(void)({ const Value t262819 = null; set(self, NM(3999), t262819, SITE(173846)); t262819; });
return undefined;
}
// function 166183
Value w19828(const Call& c) { Globals& G = *now_; (void)c;     Value __104272 = c[0]; Value i_104273 = c[1]; 
return listed({({ const Value t263571[] = {Value(1.0), i_104273}; call(G.hash_224, undefined, t263571, uint32_t(2)); }), ({ const Value t263572[] = {Value(2.0), i_104273}; call(G.hash_224, undefined, t263572, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t263573[] = {Value(3.0), i_104273}; call(G.hash_224, undefined, t263573, uint32_t(2)); })), 2.4))))});
}
// function 167375
Value w19998(const Call& c) { (void)c;   const Value q2_104968 = c.fn->held_()[0];  Value x_104969 = c[0]; Value k_104970 = c[1]; 
return f523(x_104969, Value(0.0), Value(0.0), k_104970, q2_104968);
}
// till 167505
Value w20020(const Call& c) { (void)c;     Value p_105096 = c[0]; Value a2_105097 = c[1]; 
return ({ const Value t265406 = p_105096; ({ const Value t265407[] = {a2_105097, Value(0.99), Value(function(w20021, "", 1, {}, 2))}; invoke(t265406, NM(431), SITE(175803), t265407, uint32_t(3)); }); });
}
// function 167824
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105238 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105239 = c[0]; 
return ({ const Value t265819[] = {p3_105239, Value((0.16 + (0.022 * num(i_105238->v))))}; call(G.spanner_1527, undefined, t265819, uint32_t(2)); });
}
// function 168282
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105443 = c[0]; 
(void)({ const Value t266353 = p2_105443; ({ const Value t266354[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t266353, NM(315), SITE(176185), t266354, uint32_t(3)); }); });
(void)({ const Value t266355 = p2_105443; ({ const Value t266356[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1662)}; invoke(t266355, NM(221), SITE(176186), t266356, uint32_t(2)); }); });
(void)({ const Value t266357 = p2_105443; ({ const Value t266358[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4044), G.INK20_5408, Value(0.02)}; invoke(t266357, NM(126), SITE(176187), t266358, uint32_t(7)); }); });
(void)({ const Value t266359 = p2_105443; ({ const Value t266360[] = {Value(0.12), Value(0.1), Value(0.05), TX(3852)}; invoke(t266359, NM(112), SITE(176188), t266360, uint32_t(4)); }); });
(void)({ const Value t266361 = p2_105443; ({ const Value t266362[] = {Value(0.26), Value(0.08), Value(0.03), TX(1636)}; invoke(t266361, NM(112), SITE(176189), t266362, uint32_t(4)); }); });
(void)({ const Value t266363 = p2_105443; ({ const Value t266364[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1661), Value(0.025)}; invoke(t266363, NM(183), SITE(176190), t266364, uint32_t(3)); }); });
(void)({ const Value t266365 = p2_105443; ({ const Value t266366[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3852)}; invoke(t266365, NM(126), SITE(176191), t266366, uint32_t(5)); }); });
return undefined;
}
// function 168324
Value w20153(const Call& c) { (void)c;     Value p2_105458 = c[0]; 
(void)({ const Value t266424 = p2_105458; ({ const Value t266425[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t266424, NM(315), SITE(176208), t266425, uint32_t(3)); }); });
(void)({ const Value t266426 = p2_105458; ({ const Value t266427[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5572), Value(0.035)}; invoke(t266426, NM(183), SITE(176209), t266427, uint32_t(3)); }); });
for (Walk t266428(listed({Value((-0.3)), Value(0.3)})); t266428.next();) { Value d_105459 = t266428.now();
(void)({ const Value t266429 = p2_105458; ({ const Value t266430[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_105459, Value(0.0)})}), TX(5572), Value(0.03)}; invoke(t266429, NM(183), SITE(176210), t266430, uint32_t(3)); }); });
}
(void)({ const Value t266431 = p2_105458; ({ const Value t266432[] = {Value(0.02), Value(2.02), Value(function(w20154, "", 1, {}, 2)), Value((-0.3))}; invoke(t266431, NM(431), SITE(176211), t266432, uint32_t(4)); }); });
return undefined;
}
// live 169291
Value w20282(const Call& c) { (void)c;   const Value wet7_105905 = c.fn->held_()[0];  Value p_105909 = c[0]; Value t_105910 = c[1]; Value q2_105911 = c[2]; 
if (truthy(wet7_105905)) {
(void)({ const Value t267479 = p_105909; ({ const Value t267480[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w20283, "", 1, {t_105910}, 2))}; invoke(t267479, NM(290), SITE(176727), t267480, uint32_t(5)); }); });
}
(void)({ const Value t267481 = q2_105911; ({ const Value t267482[] = {p_105909, t_105910, TX(2776), Value(1.3), made(SHAPE(551), {TX(60)})}; invoke(t267481, NM(1976), SITE(176728), t267482, uint32_t(5)); }); });
(void)({ const Value t267483 = q2_105911; ({ const Value t267484[] = {p_105909, t_105910, TX(2886), Value(2.35), made(SHAPE(1620), {TX(920), TX(693)})}; invoke(t267483, NM(1976), SITE(176729), t267484, uint32_t(5)); }); });
(void)({ const Value t267485 = q2_105911; ({ const Value t267486[] = {p_105909, t_105910, TX(3169), Value(3.2), made(SHAPE(551), {(equal(get(q2_105911, NM(919), SITE(176731)), TX(3230)) ? TX(1111) : (equal(get(q2_105911, NM(919), SITE(176730)), TX(2783)) ? TX(792) : TX(941)))})}; invoke(t267485, NM(1976), SITE(176732), t267486, uint32_t(5)); }); });
(void)({ const Value t267487 = q2_105911; ({ const Value t267488[] = {p_105909, t_105910, TX(14642), Value(3.5), made(SHAPE(1288), {Value((-1.0)), TX(762)})}; invoke(t267487, NM(1976), SITE(176733), t267488, uint32_t(5)); }); });
(void)({ const Value t267489 = q2_105911; ({ const Value t267490[] = {p_105909, t_105910, TX(2885), Value(4.55), ((equal(get(q2_105911, NM(919), SITE(176734)), TX(38)) || equal(get(q2_105911, NM(919), SITE(176735)), TX(8483))) ? made(SHAPE(1288), {Value((-1.0)), TX(60)}) : made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)}))}; invoke(t267489, NM(1976), SITE(176736), t267490, uint32_t(5)); }); });
(void)({ const Value t267491 = q2_105911; ({ const Value t267492[] = {p_105909, t_105910, TX(2973), Value(3.1), made(SHAPE(551), {TX(60)})}; invoke(t267491, NM(1976), SITE(176737), t267492, uint32_t(5)); }); });
if (truthy(({ const Value t267493 = q2_105911; ({ const Value t267494[] = {TX(17611), TX(8781)}; invoke(t267493, NM(4014), SITE(176738), t267494, uint32_t(2)); }); }))) {
{
(void)({ const Value t267495 = p_105909; ({ const Value t267496[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17300)}; invoke(t267495, NM(126), SITE(176739), t267496, uint32_t(5)); }); });
for (Walk t267497(listed({Value(4.03), Value(4.15), Value(4.27)})); t267497.next();) { Value x_105913 = t267497.now();
(void)({ const Value t267498 = p_105909; ({ const Value t267499[] = {listed({listed({x_105913, Value(2.02)}), listed({x_105913, Value(1.97)}), listed({add(x_105913, Value(0.02)), Value(1.95)})}), TX(1636), Value(0.014)}; invoke(t267498, NM(183), SITE(176740), t267499, uint32_t(3)); }); });
}
}
}
(void)({ const Value t267500 = q2_105911; ({ const Value t267501[] = {p_105909, t_105910, TX(14382), Value(5.3), made(SHAPE(1288), {Value((-1.0)), ({ const Value t267503 = ({ Value t267502 = made(SHAPE(2770), {TX(816), TX(988), TX(792), TX(731)}); element(t267502, get(q2_105911, NM(919), SITE(176741))); }); truthy(t267503) ? t267503 : TX(941); })})}; invoke(t267500, NM(1976), SITE(176742), t267501, uint32_t(5)); }); });
return undefined;
}
// function 169414
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105960 = c[0]; 
(void)({ const Value t267637 = p2_105960; ({ const Value t267638[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17344), G.INK21_5463, Value(0.01)}; invoke(t267637, NM(126), SITE(176829), t267638, uint32_t(7)); }); });
(void)({ const Value t267639 = p2_105960; ({ const Value t267640[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6118), G.INK21_5463, Value(0.02)}; invoke(t267639, NM(126), SITE(176830), t267640, uint32_t(7)); }); });
(void)({ const Value t267641 = p2_105960; ({ const Value t267642[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17631), G.INK21_5463, Value(0.02)}; invoke(t267641, NM(126), SITE(176831), t267642, uint32_t(7)); }); });
(void)({ const Value t267643 = p2_105960; ({ const Value t267644[] = {TX(17632), Value(0.25), Value(0.25), Value(0.11), TX(17351), TX(11), Value(600.0)}; invoke(t267643, NM(122), SITE(176832), t267644, uint32_t(7)); }); });
return undefined;
}
// function 169448
Value w20305(const Call& c) { (void)c;      
return Value(0.0);
}
// back 169588
Value w20334(const Call& c) { Globals& G = *now_; (void)c;     Value p_106039 = c[0]; Value w_106040 = c[1]; Value h4_106041 = c[2]; 
(void)({ const Value t267894[] = {p_106039, w_106040, h4_106041, TX(17676), TX(17677)}; call(G.night10_5427, undefined, t267894, uint32_t(5)); });
(void)({ const Value t267895[] = {p_106039, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5474, undefined, t267895, uint32_t(5)); });
(void)({ const Value t267896[] = {p_106039, w_106040, Value(0.72)}; call(G.hills4_5472, undefined, t267896, uint32_t(3)); });
(void)({ const Value t267897[] = {p_106039, w_106040, Value(0.62)}; call(G.trees2_5473, undefined, t267897, uint32_t(3)); });
(void)({ const Value t267898 = p_106039; ({ const Value t267899[] = {Value((-0.1)), Value(0.2), add(w_106040, Value(0.2)), Value(0.46), TX(17279), Value(0.0)}; invoke(t267898, NM(126), SITE(176941), t267899, uint32_t(6)); }); });
(void)({ const Value t267900[] = {p_106039, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5483, undefined, t267900, uint32_t(4)); });
(void)({ const Value t267901[] = {p_106039, w_106040, Value(0.2), TX(17678), TX(17679), Value(40.0)}; call(G.grass2_5471, undefined, t267901, uint32_t(6)); });
(void)({ const Value t267902 = p_106039; ({ const Value t267903[] = {Value(1.85), Value(0.0), Value(function(w20335, "", 1, {}, 2)), Value(0.022)}; invoke(t267902, NM(431), SITE(176942), t267903, uint32_t(4)); }); });
return undefined;
}
// chalkout 169650
Value w20343(const Call& c) { (void)c;      
return made(SHAPE(2772), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17693), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20344, "back", 3, {}, 2)), Value(function(w20345, "live", 3, {}, 2))});
}
// over 169842
Value w20376(const Call& c) { Globals& G = *now_; (void)c;     Value p_106128 = c[0]; Value t_106129 = c[1]; Value q3_106130 = c[2]; 
for (Walk t268255(listed({Value(0.8), Value(3.6), Value(6.4)})); t268255.next();) { Value a2_106132 = t268255.now();
{
double f3_106133 = ((equal(a2_106132, Value(6.4)) && (({ Value t268258 = ({ const Value t268256[] = {Value((num(t_106129) * 11.0))}; call(G.sin11_5466, undefined, t268256, uint32_t(1)); }); (num(t268258) * num(({ const Value t268257[] = {Value((num(t_106129) * 1.7))}; call(G.sin11_5466, undefined, t268257, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t268259 = p_106128; ({ const Value t268260[] = {add(a2_106132, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_106133)), Value(0.4)}; invoke(t268259, NM(314), SITE(177091), t268260, uint32_t(6)); }); });
}
}
Value g_106131 = ({ Value t268262; t268262 = ({ const Value t268263 = get(q3_106130, NM(457), SITE(177092)); if (t268263.none()) goto L268261; get(t268263, NM(4015), SITE(177093)); }); L268261: t268262; });
if (!equal(g_106131, ({ 0.0; undefined; }))) {
(void)({ const Value t268264 = p_106128; ({ const Value t268265[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t268266[] = {Value((num(t_106129) * 7.0))}; call(G.sin11_5466, undefined, t268266, uint32_t(1)); }))))))}; invoke(t268264, NM(314), SITE(177094), t268265, uint32_t(5)); }); });
}
return undefined;
}
// back 169865
Value w20382(const Call& c) { Globals& G = *now_; (void)c;     Value p_106142 = c[0]; Value w_106143 = c[1]; Value h4_106144 = c[2]; 
(void)({ const Value t268288[] = {p_106142, w_106143, h4_106144, ({ Obj* t268289 = object(4); copyInto(t268289, G.NIGHTFIELD_5505); t268289->put(NM(2299), Value(4.4)); t268289->put(NM(2300), Value(0.5)); t268289->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268289}; })}; call(G.strip3_5500, undefined, t268288, uint32_t(4)); });
(void)({ const Value t268290[] = {p_106142, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5481, undefined, t268290, uint32_t(4)); });
return undefined;
}
// live 170005
Value w20409(const Call& c) { Globals& G = *now_; (void)c;     Value p_106204 = c[0]; Value t_106205 = c[1]; Value q3_106206 = c[2]; 
(void)({ const Value t268463[] = {p_106204, Value(4.42), Value(0.1)}; call(G.eye3_5477, undefined, t268463, uint32_t(3)); });
for (Walk t268464(listed({Value(4.32), Value(4.54)})); t268464.next();) { Value a2_106207 = t268464.now();
(void)({ const Value t268465[] = {p_106204, a2_106207, Value(0.1), Value(1.0)}; call(G.hole4_5486, undefined, t268465, uint32_t(4)); });
}
(void)({ const Value t268466 = q3_106206; ({ const Value t268467[] = {p_106204, t_106205, TX(2451), Value(5.05), made(SHAPE(1048), {Value((-1.0)), TX(789), Value(1.0)})}; invoke(t268466, NM(1976), SITE(177170), t268467, uint32_t(5)); }); });
(void)({ const Value t268468 = q3_106206; ({ const Value t268469[] = {p_106204, t_106205, TX(2885), Value(2.35), made(SHAPE(1620), {TX(674), TX(623)})}; invoke(t268468, NM(1976), SITE(177171), t268469, uint32_t(5)); }); });
(void)({ const Value t268470 = q3_106206; ({ const Value t268471[] = {p_106204, t_106205, TX(14548), Value(1.35), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268470, NM(1976), SITE(177172), t268471, uint32_t(5)); }); });
(void)({ const Value t268472 = q3_106206; ({ const Value t268473[] = {p_106204, t_106205, TX(2776), Value(3.6), made(SHAPE(2807), {Value((-1.0)), TX(789)})}; invoke(t268472, NM(1976), SITE(177173), t268473, uint32_t(5)); }); });
(void)({ const Value t268474 = q3_106206; ({ const Value t268475[] = {p_106204, t_106205, TX(2960), Value(5.95), made(SHAPE(2808), {Value((-1.0)), TX(6746), TX(6746), Value(8.0)})}; invoke(t268474, NM(1976), SITE(177174), t268475, uint32_t(5)); }); });
(void)({ const Value t268476[] = {p_106204, t_106205, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5485, undefined, t268476, uint32_t(5)); });
return undefined;
}
// over 170685
Value w20529(const Call& c) { (void)c;     Value p_106578 = c[0]; Value t_106579 = c[1]; Value q3_106580 = c[2]; 
return ({ const Value t269448 = p_106578; ({ const Value t269449[] = {Value(1.36), Value((num(get(q3_106580, NM(200), SITE(177625))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t269448, NM(314), SITE(177626), t269449, uint32_t(5)); }); });
}
// function 170956
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106760 = c[0]; 
(void)({ const Value t269878 = p2_106760; ({ const Value t269879[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1661), Value(0.014)}; invoke(t269878, NM(255), SITE(177834), t269879, uint32_t(3)); }); });
(void)({ const Value t269880 = p2_106760; ({ const Value t269881[] = {Value(0.0), Value(0.0), Value(0.022), TX(4720), G.INK21_5463, Value(0.002)}; invoke(t269880, NM(112), SITE(177835), t269881, uint32_t(6)); }); });
(void)f5991(p2_106760, TX(4680), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t269882 = object(2); copyInto(t269882, get(G.CUFF_5515, NM(2004), SITE(177836))); t269882->put(NM(114), Value((-1.0))); Value{t269882}; }));
return undefined;
}
// function 171042
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value p_106819 = c[0]; Value w_106820 = c[1]; Value h4_106821 = c[2]; 
(void)({ const Value t269998[] = {p_106819, w_106820, h4_106821, TX(4729), TX(18034)}; call(G.night10_5427, undefined, t269998, uint32_t(5)); });
(void)({ const Value t269999 = p_106819; ({ const Value t270000[] = {Value((-0.1)), Value((-0.1)), add(w_106820, Value(0.2)), Value((num(h4_106821) * 0.3)), TX(17811), Value(0.0)}; invoke(t269999, NM(126), SITE(177878), t270000, uint32_t(6)); }); });
return undefined;
}
// point 171550
Value w20687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107046 = ({ const Value t270741 = get(self, NM(188), SITE(178554)); ({ const Value t270742[] = {TX(18091)}; invoke(t270741, NM(2370), SITE(178555), t270742, uint32_t(1)); }); });
(void)({ Value t270744; t270744 = ({ const Value t270745 = b_107046; if (t270745.none()) goto L270743; ({ const Value t270746[] = {made(SHAPE(2695), {Value(true)})}; invoke(t270745, NM(3413), SITE(178556), t270746, uint32_t(1)); }); }); L270743: t270744; });
return undefined;
}
// ctx 171672
Value w20713(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t270882 = G.tale_4867; ({ const Value t270883[] = {get(self, NM(77), SITE(178678))}; invoke(t270882, NM(1991), SITE(178679), t270883, uint32_t(1)); }); });
}
// do 171762
Value w20730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107094 = c[0]; 
Value next3_107095 = undefined;
{ try {
(void)(next3_107095 = ({ Arr* t270980 = array(2); t270980->push(get(self, NM(77), SITE(178786))); spread(t270980, a2_107094); const Value t270980r = call(G.act2_6789, undefined, t270980->a, uint32_t(t270980->n)); keep(t270980); t270980r; }));
}
 catch (Thrown& t270979) { (void)t270979; Value e_107100 = t270979.v;
(void)({ const Value t270981 = get(e_107100, NM(2597), SITE(178787)); set(self, NM(1515), t270981, SITE(178788)); t270981; });
return ({ const Value t270982 = self; ({ const Value t270983[] = {Value(true)}; invoke(t270982, NM(307), SITE(178789), t270983, uint32_t(1)); }); });
} }
Value was_107096 = get(self, NM(77), SITE(178790));
(void)({ const Value t270984 = next3_107095; set(self, NM(77), t270984, SITE(178791)); t270984; });
(void)({ const Value t270985 = self; invoke(t270985, NM(31), SITE(178792), nullptr, uint32_t(0)); });
(void)({ const Value t270986 = self; ({ const Value t270987[] = {was_107096}; invoke(t270986, NM(2111), SITE(178793), t270987, uint32_t(1)); }); });
Value show4_107097 = ({ const Value t270988 = get(self, NM(360), SITE(178794)); ({ const Value t270989[] = {a2_107094, was_107096, next3_107095}; invoke(t270988, NM(1914), SITE(178795), t270989, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t270990 = self; ({ const Value t270991[] = {element(a2_107094, 0.0), was_107096, next3_107095, show4_107097}; invoke(t270990, NM(1125), SITE(178796), t270991, uint32_t(4)); }); }), SITE(178797)))) {
(void)(show4_107097 = null);
}
(void)({ const Value t270992 = null; set(self, NM(1515), t270992, SITE(178798)); t270992; });
(void)({ const Value t270993 = null; set(self, NM(301), t270993, SITE(178799)); t270993; });
(void)({ const Value t270994 = null; set(self, NM(4029), t270994, SITE(178800)); t270994; });
Value n3_107098 = element(a2_107094, 0.0); double id_107099 = num(element(a2_107094, 1.0));
if (truthy(({ const Value t270995 = listed({TX(4586), TX(4587)}); ({ const Value t270996[] = {n3_107098}; invoke(t270995, NM(277), SITE(178801), t270996, uint32_t(1)); }); }))) {
return ({ const Value t270997 = self; ({ const Value t270998[] = {TX(2892)}; invoke(t270997, NM(4025), SITE(178802), t270998, uint32_t(1)); }); });
}
if (truthy(({ const bool t271000 = equal(n3_107098, TX(3338)); !t271000 ? Value(t271000) : ({ const Value t270999 = self; invoke(t270999, NM(1876), SITE(178803), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t271001 = self; invoke(t271001, NM(1783), SITE(178804), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271005 = (equal(n3_107098, TX(2892)) && !truthy(get(next3_107095, NM(479), SITE(178805)))); !t271005 ? Value(t271005) : ({ Value t271003; t271003 = ({ const Value t271004 = get(next3_107095, NM(2046), SITE(178806)); if (t271004.none()) goto L271002; lengthOf(t271004, SITE(178807)); }); L271002: t271003; }); }))) {
(void)({ const Value t271006 = made(SHAPE(2866), {glue({TX(3654), get(next3_107095, NM(395), SITE(178808)), TX(197), get(next3_107095, NM(1900), SITE(178809)), TX(197), get(next3_107095, NM(106), SITE(178810))}), get(next3_107095, NM(2046), SITE(178811)), get(next3_107095, NM(1900), SITE(178812))}); set(self, NM(4029), t271006, SITE(178813)); t271006; });
}
if (truthy(({ const Value t271007 = listed({TX(4588), TX(2892), TX(15746), TX(3335), TX(2415), TX(4062), TX(3290), TX(2783), TX(2959), TX(16044)}); ({ const Value t271008[] = {n3_107098}; invoke(t271007, NM(277), SITE(178814), t271008, uint32_t(1)); }); }))) {
return ({ const Value t271009 = self; ({ const Value t271010[] = {TX(2892)}; invoke(t271009, NM(4025), SITE(178815), t271010, uint32_t(1)); }); });
}
if ((equal(n3_107098, TX(4584)) && !truthy(({ const Value t271011 = get(next3_107095, NM(1729), SITE(178816)); ({ const Value t271012[] = {Value(function(w20731, "", 1, {Value(id_107099)}, 2))}; invoke(t271011, NM(55), SITE(178817), t271012, uint32_t(1)); }); })))) {
{
(void)({ const Value t271013 = self; ({ const Value t271014[] = {TX(3634)}; invoke(t271013, NM(4025), SITE(178818), t271014, uint32_t(1)); }); });
(void)({ const Value t271017 = get(({ const Value t271015 = get(next3_107095, NM(2035), SITE(178819)); ({ const Value t271016[] = {Value((-1.0))}; invoke(t271015, NM(53), SITE(178820), t271016, uint32_t(1)); }); }), NM(122), SITE(178821)); set(self, NM(1515), t271017, SITE(178822)); t271017; });
return ({ const Value t271018 = self; ({ const Value t271019[] = {Value(true)}; invoke(t271018, NM(307), SITE(178823), t271019, uint32_t(1)); }); });
}
}
if (equal(n3_107098, TX(4584))) {
{
double x_107102 = ({ Value t271024 = get(({ const Value t271020 = get(was_107096, NM(1729), SITE(178824)); ({ const Value t271021[] = {Value(function(w20732, "", 1, {Value(id_107099)}, 2))}; invoke(t271020, NM(355), SITE(178825), t271021, uint32_t(1)); }); }), NM(517), SITE(178826)); (num(t271024) - num(get(({ const Value t271022 = get(next3_107095, NM(1729), SITE(178827)); ({ const Value t271023[] = {Value(function(w20733, "", 1, {Value(id_107099)}, 2))}; invoke(t271022, NM(355), SITE(178828), t271023, uint32_t(1)); }); }), NM(517), SITE(178829)))); });
(void)({ const Value t271026 = ((x_107102 > 0.0) ? glue({({ const Value t271025[] = {Value(x_107102)}; call(G.___5540, undefined, t271025, uint32_t(1)); }), TX(18121)}) : TX(18122)); set(self, NM(1515), t271026, SITE(178830)); t271026; });
}
}
if ((equal(n3_107098, TX(14531)) && ({ Value t271027 = lengthOf(get(next3_107095, NM(1934), SITE(178831)), SITE(178832)); less(t271027, lengthOf(get(was_107096, NM(1934), SITE(178833)), SITE(178834)), 0); }))) {
{
(void)({ const Value t271028 = self; ({ const Value t271029[] = {TX(2892)}; invoke(t271028, NM(4025), SITE(178835), t271029, uint32_t(1)); }); });
(void)({ const Value t271032 = get(({ const Value t271030 = get(next3_107095, NM(2035), SITE(178836)); ({ const Value t271031[] = {Value((-1.0))}; invoke(t271030, NM(53), SITE(178837), t271031, uint32_t(1)); }); }), NM(122), SITE(178838)); set(self, NM(1515), t271032, SITE(178839)); t271032; });
return ({ const Value t271033 = self; ({ const Value t271034[] = {Value(true)}; invoke(t271033, NM(307), SITE(178840), t271034, uint32_t(1)); }); });
}
}
if ((((equal(n3_107098, TX(2855)) || equal(n3_107098, TX(2822))) || equal(n3_107098, TX(159))) || equal(n3_107098, TX(41)))) {
(void)({ const Value t271035 = listed({TX(1110), Value(toStr(Value(id_107099)))}); set(self, NM(53), t271035, SITE(178841)); t271035; });
}
if (equal(n3_107098, TX(1110))) {
(void)({ const Value t271036 = listed({TX(1110), glue({Value(id_107099), TX(115), element(a2_107094, 2.0)})}); set(self, NM(53), t271036, SITE(178842)); t271036; });
}
if (truthy(({ const bool t271037 = equal(n3_107098, TX(866)); !t271037 ? Value(t271037) : get(next3_107095, NM(769), SITE(178843)); }))) {
{
(void)({ const Value t271038 = listed({TX(2892)}); set(self, NM(53), t271038, SITE(178844)); t271038; });
}
}
if (truthy(({ const Value t271049 = ({ const Value t271047 = ({ const Value t271039 = listed({TX(178), TX(2385), TX(2733), TX(625), TX(2865), TX(766), TX(2837), TX(1110), TX(2855), TX(159), TX(41), TX(2822), TX(2954), TX(55), TX(2904)}); ({ const Value t271040[] = {n3_107098}; invoke(t271039, NM(277), SITE(178845), t271040, uint32_t(1)); }); }); truthy(t271047) ? t271047 : ({ const bool t271046 = (equal(n3_107098, TX(866)) && !truthy(get(next3_107095, NM(769), SITE(178846)))); !t271046 ? Value(t271046) : ({ const Value t271041 = regex(TX(18123), ""); ({ const Value t271042[] = {({ Value t271044; t271044 = ({ const Value t271045 = get(was_107096, NM(769), SITE(178847)); if (t271045.none()) goto L271043; get(t271045, NM(135), SITE(178848)); }); L271043: t271044; })}; invoke(t271041, NM(210), SITE(178849), t271042, uint32_t(1)); }); }); }); }); !truthy(t271049) ? t271049 : Value(({ Value t271048 = lengthOf(get(next3_107095, NM(2035), SITE(178850)), SITE(178851)); less(t271048, lengthOf(get(was_107096, NM(2035), SITE(178852)), SITE(178853)), 1); })); }))) {
(void)({ const Value t271052 = get(({ const Value t271050 = get(next3_107095, NM(2035), SITE(178854)); ({ const Value t271051[] = {Value((-1.0))}; invoke(t271050, NM(53), SITE(178855), t271051, uint32_t(1)); }); }), NM(122), SITE(178856)); set(self, NM(1515), t271052, SITE(178857)); t271052; });
} else {
if (equal(n3_107098, TX(178))) {
(void)({ const Value t271053 = TX(18124); set(self, NM(1515), t271053, SITE(178858)); t271053; });
}
}
if ((equal(n3_107098, TX(866)) && equal(({ Value t271055; t271055 = ({ const Value t271056 = get(was_107096, NM(769), SITE(178859)); if (t271056.none()) goto L271054; get(t271056, NM(135), SITE(178860)); }); L271054: t271055; }), TX(2782)))) {
(void)({ const Value t271063 = ({ const Value t271061 = ({ const Value t271059 = ({ const Value t271057 = get(next3_107095, NM(2035), SITE(178861)); ({ const Value t271058[] = {lengthOf(get(was_107096, NM(2035), SITE(178862)), SITE(178863))}; invoke(t271057, NM(211), SITE(178864), t271058, uint32_t(1)); }); }); ({ const Value t271060[] = {Value(function(w20734, "", 1, {}, 2))}; invoke(t271059, NM(16), SITE(178865), t271060, uint32_t(1)); }); }); ({ const Value t271062[] = {TX(197)}; invoke(t271061, NM(17), SITE(178866), t271062, uint32_t(1)); }); }); set(self, NM(1515), t271063, SITE(178867)); t271063; });
}
if (equal(n3_107098, TX(16077))) {
(void)({ const Value t271064 = TX(18125); set(self, NM(1515), t271064, SITE(178868)); t271064; });
}
if (equal(n3_107098, TX(766))) {
(void)({ const Value t271065 = listed({TX(192), Value(toStr(Value(id_107099)))}); set(self, NM(53), t271065, SITE(178869)); t271065; });
}
(void)({ const Value t271066 = self; ({ const Value t271067[] = {Value(!equal(n3_107098, TX(766)))}; invoke(t271066, NM(307), SITE(178870), t271067, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(360), SITE(178871)), NM(82), SITE(178872)), NM(1855), SITE(178873)))) {
(void)({ Value t271069; t271069 = ({ const Value t271070 = show4_107097; if (t271070.none()) goto L271068; call(t271070, undefined, nullptr, uint32_t(0)); }); L271068: t271069; });
}
return undefined;
}
// line 172184
Value w20832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107312 = c[0]; 
Value r_107313 = get(v_107312, NM(336), SITE(179812)); Value t_107314 = get(r_107313, NM(1982), SITE(179813)); Value me_107315 = get(get(r_107313, NM(930), SITE(179814)), NM(110), SITE(179815)); Value side7_107316 = Value(function(w20833, "side7", 5, {r_107313}, 2));
double lead_107317 = (truthy(t_107314) ? ({ Value t271928 = get(get(r_107313, NM(856), SITE(179816)), NM(2058), SITE(179817)); (num(t271928) - num(get(get(r_107313, NM(856), SITE(179818)), NM(1982), SITE(179819)))); }) : 0.0);
bool help_107319 = (!truthy(t_107314) && !truthy(({ const Value t271929 = self; invoke(t271929, NM(1876), SITE(179820), nullptr, uint32_t(0)); })));
return made(SHAPE(2881), {(truthy(t_107314) ? TX(15853) : (help_107319 ? TX(18241) : TX(15881))), get(get(get(self, NM(77), SITE(179821)), NM(2034), SITE(179822)), NM(64), SITE(179823)), glue({(help_107319 ? TX(2) : ({ const Value t271930 = self; invoke(t271930, NM(2072), SITE(179824), nullptr, uint32_t(0)); })), (truthy(t_107314) ? glue({TX(18242), ({ const Value t271931[] = {get(r_107313, NM(930), SITE(179825)), TX(3040), get(r_107313, NM(2053), SITE(179826)), ((lead_107317 > 0.0) ? glue({TX(18243), ({ const Value t271932 = Value(lead_107317); ({ const Value t271933[] = {Value(2.0)}; invoke(t271932, NM(174), SITE(179827), t271933, uint32_t(1)); }); }), TX(18244)}) : ((lead_107317 < 0.0) ? glue({TX(18245), ({ const Value t271934 = Value((-lead_107317)); ({ const Value t271935[] = {Value(2.0)}; invoke(t271934, NM(174), SITE(179828), t271935, uint32_t(1)); }); }), TX(18246)}) : TX(18247))), get(get(r_107313, NM(930), SITE(179829)), NM(64), SITE(179830))}; call(side7_107316, undefined, t271931, uint32_t(5)); }), ({ const Value t271936[] = {made(SHAPE(2883), {get(t_107314, NM(110), SITE(179831)), get(t_107314, NM(64), SITE(179832))}), get(t_107314, NM(64), SITE(179833)), get(t_107314, NM(2053), SITE(179834)), ({ Value t271937 = get(get(r_107313, NM(856), SITE(179835)), NM(1982), SITE(179836)); f20834(t271937, get(get(r_107313, NM(856), SITE(179837)), NM(2058), SITE(179838)), lead_107317); }), ({ const Value t271938[] = {get(t_107314, NM(110), SITE(179839))}; call(G.carName_4616, undefined, t271938, uint32_t(1)); })}; call(side7_107316, undefined, t271936, uint32_t(5)); }), TX(2694)}) : (help_107319 ? glue({TX(18248), ({ const Value t271939[] = {get(r_107313, NM(930), SITE(179840))}; call(G.pic_5532, undefined, t271939, uint32_t(1)); }), TX(2694), ({ const Value t271940 = self; ({ const Value t271941[] = {r_107313}; invoke(t271940, NM(626), SITE(179841), t271941, uint32_t(1)); }); }), TX(18211), ({ const Value t271942[] = {({ const Value t271943[] = {get(self, NM(77), SITE(179842)), r_107313}; call(G.briefing_4852, undefined, t271943, uint32_t(2)); })}; call(G.h3_5539, undefined, t271942, uint32_t(1)); }), TX(18231)}) : glue({TX(18249), ({ const Value t271944[] = {get(r_107313, NM(930), SITE(179843))}; call(G.pic_5532, undefined, t271944, uint32_t(1)); }), TX(2694)}))), (help_107319 ? TX(2) : glue({TX(18211), ({ const Value t271945[] = {({ const Value t271946[] = {get(self, NM(77), SITE(179844)), r_107313}; call(G.briefing_4852, undefined, t271946, uint32_t(2)); })}; call(G.h3_5539, undefined, t271945, uint32_t(1)); }), TX(2649)})), (truthy(t_107314) ? ({ const Value t271947 = self; invoke(t271947, NM(2388), SITE(179845), nullptr, uint32_t(0)); }) : TX(2))}), TX(18250)});
}
// function 172266
Value w20880(const Call& c) { (void)c;     Value g_107435 = c[0]; 
return Value((!equal(lengthOf(get(g_107435, NM(1952), SITE(180149)), SITE(180150)), Value(1.0)) || !equal(({ Value t272249; t272249 = ({ const Value t272250 = get(element(get(g_107435, NM(1952), SITE(180151)), 0.0), NM(922), SITE(180152)); if (t272250.none()) goto L272248; element(t272250, 0.0); }); L272248: t272249; }), TX(2865))));
}
// function 173709
Value w21050(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273404[] = {Value(false)}; call(G.walks_5726, undefined, t273404, uint32_t(1)); });
}
// function 173753
Value w21061(const Call& c) { Globals& G = *now_; (void)c;     Value v_107665 = c[0]; 
(void)(G.byDown_5658 = (truthy(v_107665) ? 0.0 : 1.0));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// slide3 174103
Value w21126(const Call& c) { (void)c;     Value k_107730 = c[0]; Value n3_107731 = c[1]; Value v_107732 = c[2]; Value hi_107733 = c[3]; Value t273689 = c[4]; if (t273689.undef()) t273689 = TX(2); Value note2_107734 = t273689; 
return glue({TX(13917), n3_107731, TX(13918), k_107730, TX(18537), k_107730, TX(18538), hi_107733, TX(13922), Value((less(hi_107733, Value(5.0), 1) ? 0.1 : 0.02)), TX(13948), v_107732, TX(18539), note2_107734, TX(13926)});
}
// function 174169
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value p_107795 = c[0]; Value i_107796 = c[1]; 
return ({ const Value t274011[] = {p_107795, i_107796, TX(9)}; call(G.padPart_5796, undefined, t274011, uint32_t(3)); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f165, "form.js:11 line"},
{(const void*)f194, "germanyview.js:106 f0"},
{(const void*)w212, "germanchurches.js:49 function"},
{(const void*)w217, "germanchurches.js:51 function"},
{(const void*)f233, "alpsview.js:14 X"},
{(const void*)f251, "alpsview.js:170 r"},
{(const void*)w332, "road.js:129 function"},
{(const void*)w348, "road.js:139 function"},
{(const void*)f458, "roadfine.js:28 glasses"},
{(const void*)f501, "roadsolid.js:9 steer"},
{(const void*)w537, "figure.js:158 function"},
{(const void*)w589, "figure.js:210 hose"},
{(const void*)w596, "figure.js:211 loot"},
{(const void*)f751, "roadside.js:19 mirrorAt"},
{(const void*)w813, "roadstop.js:35 rect"},
{(const void*)f839, "restplace.js:18 restBack"}, {(const void*)w839, "restplace.js:18 restBack"},
{(const void*)w861, "restplace.js:40 function"},
{(const void*)g905, "stationlocal.js:54 function"}, {(const void*)w905, "stationlocal.js:54 function"},
{(const void*)w1018, "stationlocal.js:122 function"},
{(const void*)w1107, "stationwild.js:17 function"},
{(const void*)g1146, "stationwild.js:33 function"}, {(const void*)w1146, "stationwild.js:33 function"},
{(const void*)w1308, "stationrest.js:71 function"},
{(const void*)g1416, "stationmoon.js:21 function"}, {(const void*)w1416, "stationmoon.js:21 function"},
{(const void*)g1427, "stationmoon.js:26 function"}, {(const void*)w1427, "stationmoon.js:26 function"},
{(const void*)w1437, "stationmoon.js:30 function"},
{(const void*)w1456, "stationmoon.js:35 function"},
{(const void*)f1473, "stationway.js:30 at14"},
{(const void*)f1567, "carpipes.js:44 put6"},
{(const void*)f1743, "clouds.js:257 deep4"},
{(const void*)w1934, "light.js:56 function"},
{(const void*)f1980, "roadview.js:223 at14"},
{(const void*)w2123, "roadview.js:581 function"},
{(const void*)f2181, "roadview.js:680 dim12"},
{(const void*)f2191, "roadview.js:685 headlamp"}, {(const void*)w2191, "roadview.js:685 headlamp"},
{(const void*)w2402, "nevadaview.js:76 function"},
{(const void*)w2493, "nevadaland.js:108 function"},
{(const void*)w2494, "nevadaland.js:111 function"},
{(const void*)w2568, "nevadacity.js:141 function"},
{(const void*)f2583, "nevadacity.js:160 hid"}, {(const void*)w2583, "nevadacity.js:160 hid"},
{(const void*)f2602, "africahouses.js:31 l"},
{(const void*)w2740, "asiaview.js:137 function"},
{(const void*)w2753, "asiaview.js:155 function"},
{(const void*)f2763, "asiaview.js:167 H6"},
{(const void*)f2844, "africaplaces.js:46 f3"},
{(const void*)f2896, "floridaview.js:86 out10"},
{(const void*)w3015, "moonlock.js:62 function"},
{(const void*)f3041, "mooncity.js:28 put"},
{(const void*)f3185, "mooncity.js:193 side7"},
{(const void*)f3325, "dreamview.js:29 over15"}, {(const void*)w3325, "dreamview.js:29 over15"},
{(const void*)f3531, "japantokyo.js:230 behindCity"},
{(const void*)f3634, "japanlittles.js:22 robed2"},
{(const void*)f3649, "stamps.js:71 leaf4"},
{(const void*)f3666, "coarse.js:45 rock2"},
{(const void*)w3675, "coarse.js:53 function"},
{(const void*)f3741, "borewall.js:11 band5"},
{(const void*)w3873, "mend.js:15 function"},
{(const void*)w3944, "form3.js:69 function"},
{(const void*)w3975, "form3.js:146 function"},
{(const void*)w4002, "form3.js:122 function"},
{(const void*)w4099, "houses.js:43 at"},
{(const void*)f4243, "lines.js:20 lines"},
{(const void*)w4264, "tokyo.js:35 function"},
{(const void*)f4333, "skin.js:21 fill"},
{(const void*)f4335, "skin.js:22 smooth3"},
{(const void*)w4343, "skin.js:26 function"},
{(const void*)f4452, "solid.js:74 fore2"},
{(const void*)f4607, "traffic.js:520 lug"},
{(const void*)f4620, "eight.js:6 at14"},
{(const void*)w4792, "radio.js:25 function"},
{(const void*)f4817, "builder.js:62 fell"}, {(const void*)w4817, "builder.js:62 fell"},
{(const void*)w4823, "builder.js:76 function"},
{(const void*)w4836, "builder.js:111 function"},
{(const void*)w4868, "builder.js:16 function"},
{(const void*)w4885, "builder.js:42 function"},
{(const void*)w4892, "builder.js:47 step"},
{(const void*)f4913, "builder.js:95 seen2"}, {(const void*)w4913, "builder.js:95 seen2"},
{(const void*)w5036, "career.js:413 function"},
{(const void*)f5123, "career.js:768 settleIn"},
{(const void*)w5182, "career.js:923 function"},
{(const void*)f5231, "shopyard.js:7 dim12"}, {(const void*)w5231, "shopyard.js:7 dim12"},
{(const void*)w5238, "shopyard.js:29 function"},
{(const void*)w5298, "shopcar.js:50 function"},
{(const void*)w5356, "shopunder.js:49 at"},
{(const void*)f5394, "shopollie.js:88 garden2"},
{(const void*)w5423, "shopollie.js:144 function"},
{(const void*)w5438, "shopdrive.js:31 function"},
{(const void*)w5566, "shopshed.js:121 view"},
{(const void*)f5611, "shopshed.js:182 seizes"}, {(const void*)w5611, "shopshed.js:182 seizes"},
{(const void*)w5654, "shopshed.js:231 at"},
{(const void*)w5721, "shopshed.js:294 view"},
{(const void*)w5821, "shopacts.js:96 at"},
{(const void*)w5848, "shopacts.js:158 at"},
{(const void*)w5876, "shopvoice.js:79 function"},
{(const void*)w5913, "shopdeal.js:100 function"},
{(const void*)w5923, "shopdeal.js:115 function"},
{(const void*)w5925, "shopbig.js:12 function"},
{(const void*)f5928, "shopbig.js:13 street8"},
{(const void*)f5932, "shopbig.js:22 home"}, {(const void*)w5932, "shopbig.js:22 home"},
{(const void*)w5952, "shopbig.js:43 function"},
{(const void*)w6005, "storyart.js:154 live"},
{(const void*)w6185, "draw.js:168 block"},
{(const void*)w6224, "draw.js:231 constructor"},
{(const void*)w6240, "draw.js:257 Y"},
{(const void*)w6246, "draw.js:266 function"},
{(const void*)w6339, "dials2.js:220 live"},
{(const void*)f6425, "dials2.js:421 arc2"},
{(const void*)w6520, "dials.js:142 box"},
{(const void*)w6578, "dials.js:276 X"},
{(const void*)f6600, "dials.js:317 rnd5"},
{(const void*)w6623, "dials.js:370 function"},
{(const void*)w6923, "report.js:45 send"},
{(const void*)w6947, "ready.js:25 function"},
{(const void*)w6951, "ready.js:34 draw"},
{(const void*)w7067, "leafwork.js:12 box"},
{(const void*)w7113, "water.js:30 sill"},
{(const void*)w7143, "germanyview.js:6 pen"},
{(const void*)w7168, "germanyview.js:83 mirror2"},
{(const void*)w7226, "germanydom.js:6 matAt"},
{(const void*)w7400, "germanysights.js:7 chimney"},
{(const void*)w7429, "germanysights.js:81 bavfarm"},
{(const void*)w7549, "germanyland.js:158 fountain"},
{(const void*)w7708, "roadcars.js:10 function"},
{(const void*)w7717, "roadcars.js:68 farm"},
{(const void*)w7956, "roadhand.js:146 soonAt"},
{(const void*)w7983, "traffic.js:26 function"},
{(const void*)w8146, "figure.js:122 fall"},
{(const void*)w8194, "wildkin.js:25 grow"},
{(const void*)w8353, "roadstop.js:96 shop"},
{(const void*)w8604, "stationlife.js:72 place"},
{(const void*)w8607, "stationlife.js:73 p"},
{(const void*)f8629, "stationlife.js:105 z"},
{(const void*)w8698, "stationlife.js:178 function"},
{(const void*)w8768, "stationlife.js:260 table"},
{(const void*)w8778, "stationlife.js:262 case"},
{(const void*)w8950, "carart.js:1268 closePath"},
{(const void*)w9124, "roadage.js:78 function"},
{(const void*)g9277, "clouds.js:143 relight"}, {(const void*)w9277, "clouds.js:143 relight"},
{(const void*)f9477, "weatherview.js:172 dot3"},
{(const void*)w9634, "shopwrecks.js:110 function"},
{(const void*)w9675, "roadpaint.js:13 tarCol"},
{(const void*)w9691, "light.js:25 near4"},
{(const void*)w9717, "light.js:193 squeeze"},
{(const void*)w9754, "roadview.js:93 scale"},
{(const void*)w9795, "roadview.js:151 frac_"},
{(const void*)w9924, "alpsland.js:9 crag"},
{(const void*)w10103, "nevadaview.js:24 function"},
{(const void*)w10123, "nevadaview.js:41 prickly"},
{(const void*)w10127, "nevadaview.js:59 trailerRibs"},
{(const void*)w10136, "nevadaview.js:150 shown"},
{(const void*)w10200, "nevadaview.js:270 roadrunner"},
{(const void*)w10221, "nevadaview.js:289 devil"},
{(const void*)w10263, "nevadaland.js:23 function"},
{(const void*)w10341, "nevadaregions.js:52 function"},
{(const void*)w10348, "nevadacanyon.js:12 edge3"},
{(const void*)w10406, "nevadasights.js:40 function"},
{(const void*)w10415, "nevadasights.js:49 function"},
{(const void*)w10486, "nevadasights.js:133 function"},
{(const void*)w10508, "nevadasights.js:159 grainbins"},
{(const void*)w10582, "nevadalittles.js:89 parade"},
{(const void*)w10644, "nevadalittles.js:159 bison"},
{(const void*)w10704, "nevadacity.js:65 function"},
{(const void*)w10735, "nevada.js:4 night3"},
{(const void*)w10741, "nevada.js:22 snow"},
{(const void*)w10784, "africaplants.js:29 quiver"},
{(const void*)w10899, "africalittles.js:68 function"},
{(const void*)w10944, "africaview.js:17 kopje"},
{(const void*)w10964, "africaview.js:32 function"},
{(const void*)f11003, "africaview.js:66 dome3"},
{(const void*)w11025, "africaview.js:160 function"},
{(const void*)w11036, "stalls.js:14 onStreet"},
{(const void*)w11063, "africamarket.js:5 function"},
{(const void*)w11161, "asiaview.js:42 palm3"},
{(const void*)w11182, "asiaview.js:67 add3"},
{(const void*)w11184, "asiaview.js:68 function"},
{(const void*)w11299, "asiaview.js:421 shade"},
{(const void*)w11445, "africaplaces.js:124 beachhuts"},
{(const void*)w11515, "africaplaces.js:205 function"},
{(const void*)w11517, "africaplaces.js:207 function"},
{(const void*)w11562, "africa.js:32 rainNorth"},
{(const void*)w11706, "asia.js:51 species"},
{(const void*)w12020, "floridaplaces.js:209 function"},
{(const void*)w12131, "floridacity.js:52 poolhotel"},
{(const void*)w12148, "florida.js:21 function"},
{(const void*)w12165, "florida.js:59 function"},
{(const void*)w12198, "florida.js:154 function"},
{(const void*)w12309, "moontown.js:25 garden"},
{(const void*)f12319, "moontown.js:42 man4"},
{(const void*)w12331, "moontown.js:54 chess"},
{(const void*)f12506, "moonlockview.js:73 p"}, {(const void*)w12506, "moonlockview.js:73 p"},
{(const void*)w12517, "moonlockview.js:122 lockHull"},
{(const void*)w12526, "moonsights.js:5 standing"},
{(const void*)w12670, "dream.js:17 function"},
{(const void*)w12694, "japankit.js:16 yukata"},
{(const void*)w12712, "japankit.js:50 function"},
{(const void*)w12784, "japantokyo.js:35 nightly"},
{(const void*)w12787, "japantokyo.js:45 roofOf"},
{(const void*)w12903, "japanplaces.js:74 function"},
{(const void*)w13084, "japanview.js:18 road5"},
{(const void*)w13111, "japan.js:23 lake3"},
{(const void*)w13125, "japan.js:65 species"},
{(const void*)w13247, "rails.js:68 metro"},
{(const void*)w13255, "rails.js:74 function"},
{(const void*)w13349, "sites.js:108 tea"},
{(const void*)w13358, "sites.js:119 crowdOn"},
{(const void*)w13448, "sites.js:308 puffs3"},
{(const void*)w13537, "moon.js:44 build"},
{(const void*)w13643, "moon.js:133 function"},
{(const void*)w13664, "moon.js:152 function"},
{(const void*)w13668, "moon.js:152 function"},
{(const void*)w13759, "moon.js:216 put"},
{(const void*)w13842, "meet.js:1 board"},
{(const void*)w13843, "meet.js:1 boards"},
{(const void*)w13865, "lineup.js:34 step"},
{(const void*)f13866, "lineup.js:35 k"},
{(const void*)w14099, "scene.js:181 function"},
{(const void*)w14101, "scene.js:181 o"},
{(const void*)f14127, "scene.js:210 r"},
{(const void*)w14169, "scene.js:258 function"},
{(const void*)w14257, "pen.js:14 mixc11"},
{(const void*)w14265, "pen.js:25 b"},
{(const void*)w14328, "traffic.js:60 line5"},
{(const void*)w14404, "traffic.js:226 first"},
{(const void*)w14495, "traffic.js:363 nose"},
{(const void*)w14931, "street.js:356 bonnet"},
{(const void*)w14963, "icons.js:11 pane7"},
{(const void*)f14977, "icons.js:40 p"},
{(const void*)w14987, "icons.js:200 front"},
{(const void*)w15025, "icons.js:638 bonnet"},
{(const void*)w15068, "cars3.js:214 draw"},
{(const void*)w15102, "cars2.js:76 draw"},
{(const void*)w15106, "cars2.js:123 dash"},
{(const void*)w15118, "cars2.js:191 dash"},
{(const void*)w15204, "hoods.js:60 draw"},
{(const void*)w15298, "out.js:56 function"},
{(const void*)w15319, "maker.js:10 empty"},
{(const void*)w15338, "mirror.js:5 function"},
{(const void*)w15368, "rules.js:43 stopWay"},
{(const void*)w15370, "rules.js:45 footOf"},
{(const void*)f15508, "others.js:60 P14"}, {(const void*)w15508, "others.js:60 P14"},
{(const void*)f15559, "view.js:12 of3"},
{(const void*)w15620, "view.js:100 stir"},
{(const void*)w15636, "view.js:138 function"},
{(const void*)w15657, "room.js:25 function"},
{(const void*)w15733, "eight.js:57 door"},
{(const void*)w15744, "eight.js:94 after"},
{(const void*)w15762, "cars3.js:8 door"},
{(const void*)w15969, "scene.js:359 marshal"},
{(const void*)w16014, "scene.js:567 fold"},
{(const void*)w16201, "order.js:4 function"},
{(const void*)w16258, "garage.js:44 open"},
{(const void*)w16268, "garage.js:62 function"},
{(const void*)w16375, "crowd.js:250 function"},
{(const void*)w16378, "crowd.js:256 function"},
{(const void*)w16468, "surroundlife.js:66 function"},
{(const void*)w16570, "surroundlife.js:173 function"},
{(const void*)w16647, "surround.js:44 function"},
{(const void*)w16678, "surround.js:76 function"},
{(const void*)w16812, "surround.js:222 function"},
{(const void*)w16919, "station.js:142 function"},
{(const void*)w16934, "station.js:155 function"},
{(const void*)w17011, "announcer.js:29 function"},
{(const void*)w17034, "announcer.js:62 function"},
{(const void*)f17059, "announcer.js:82 ago"}, {(const void*)w17059, "announcer.js:82 ago"},
{(const void*)w17191, "venue.js:16 step"},
{(const void*)w17219, "venue.js:65 dark"},
{(const void*)w17313, "roaddock.js:14 function"},
{(const void*)w17342, "roadaid.js:64 step"},
{(const void*)w17365, "tour.js:35 visit"},
{(const void*)w17376, "tour.js:57 three"},
{(const void*)w17401, "tour.js:95 step"},
{(const void*)w17402, "tour.js:106 function"},
{(const void*)w17426, "tour.js:179 X"},
{(const void*)w17432, "tour.js:196 lay3"},
{(const void*)f17447, "tour.js:219 put6"},
{(const void*)w17469, "hello.js:3 ease12"},
{(const void*)w17487, "pad.js:26 get"},
{(const void*)w17572, "story.js:86 tease"},
{(const void*)w17993, "career.js:459 show"},
{(const void*)w18045, "career.js:496 title"},
{(const void*)w18093, "career.js:552 function"},
{(const void*)w18125, "career.js:570 check"},
{(const void*)w18294, "career.js:993 function"},
{(const void*)w18441, "careerrun.js:53 restore"},
{(const void*)w18490, "shoprudy.js:6 rng2"},
{(const void*)w18525, "shoprudy.js:72 function"},
{(const void*)w18546, "shopcar.js:26 cover"},
{(const void*)w18549, "shopcar.js:33 function"},
{(const void*)f18558, "shopcar.js:41 line8"},
{(const void*)w18600, "shopway.js:21 constructor"},
{(const void*)w18699, "shopollie.js:100 function"},
{(const void*)w18719, "shopollie.js:108 function"},
{(const void*)w18795, "shopollie.js:186 at"},
{(const void*)w18969, "shophome.js:103 state3"},
{(const void*)w19007, "shophome.js:137 function"},
{(const void*)w19074, "shopshed.js:69 function"},
{(const void*)w19161, "shoppaint.js:8 function"},
{(const void*)w19177, "shopacts.js:169 half4"},
{(const void*)w19199, "shoplife.js:16 function"},
{(const void*)w19351, "shopvoice.js:68 function"},
{(const void*)w19383, "shopsound.js:36 function"},
{(const void*)w19394, "shopsound.js:55 drop"},
{(const void*)w19550, "shopview.js:48 engine"},
{(const void*)w19591, "shopdeal.js:60 see2"},
{(const void*)w19636, "shopbig.js:65 play"},
{(const void*)w19637, "shopbig.js:66 won"},
{(const void*)w19682, "firstplaces.js:15 sky"},
{(const void*)w19778, "firstevening.js:29 function"},
{(const void*)w19779, "firstevening.js:29 function"},
{(const void*)w19793, "firstevening.js:51 show"},
{(const void*)w19828, "firstevening.js:138 function"},
{(const void*)w19998, "weekcard.js:24 function"},
{(const void*)w20020, "weekcard.js:52 till"},
{(const void*)w20065, "weekcard.js:101 function"},
{(const void*)w20145, "weekcard.js:151 function"},
{(const void*)w20153, "weekcard.js:157 function"},
{(const void*)w20282, "storyart.js:63 live"},
{(const void*)w20299, "storyart.js:78 function"},
{(const void*)w20305, "storyart.js:84 function"},
{(const void*)w20334, "storyart.js:97 back"},
{(const void*)w20343, "storyart.js:101 chalkout"},
{(const void*)w20376, "storyart.js:119 over"},
{(const void*)w20382, "storyart.js:121 back"},
{(const void*)w20409, "storyart.js:133 live"},
{(const void*)w20529, "storyart.js:194 over"},
{(const void*)w20586, "storyart.js:213 function"},
{(const void*)w20607, "storyart.js:221 function"},
{(const void*)w20687, "storyview.js:65 point"},
{(const void*)w20713, "careerview.js:71 ctx"},
{(const void*)w20730, "careerview.js:84 do"},
{(const void*)w20832, "careerview.js:207 line"},
{(const void*)w20880, "careerview.js:257 function"},
{(const void*)w21050, "main.js:287 function"},
{(const void*)w21061, "main.js:295 function"},
{(const void*)w21126, "main.js:356 slide3"},
{(const void*)w21168, "main.js:390 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
