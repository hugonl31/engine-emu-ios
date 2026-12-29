#include "game.hpp"
// keep4 8115
Value f81(Value cx_7009, Value cy_7010, Value l_7011, Box* y02_6994, Value leafy_6990) { 
return ({ const Value t813 = l_7011; ({ const Value t814[] = {Value(function(w82, "", 1, {cx_7009, cy_7010, Value(reinterpret_cast<uint64_t>(y02_6994), 0), leafy_6990}, 2))}; invoke(t813, NM(41), SITE(604), t814, uint32_t(1)); }); });
}
// line 8749
Value f131(Value x_7488, Value y_7489) { Globals& G = *now_; 
if (!G.has_302) {
{
(void)(G.has_302 = true);
(void)(G.ax_304 = x_7488);
(void)(G.ay_305 = y_7489);
(void)({ const Value t1503 = get(G.P_287, NM(147), SITE(996)); ({ const Value t1504[] = {G.c_289, x_7488, y_7489}; invoke(t1503, NM(280), SITE(997), t1504, uint32_t(3)); }); });
return undefined;
}
}
double u_7490 = (num(x_7488) - num(G.ax_304)); double v_7491 = (num(y_7489) - num(G.ay_305)); double d_7492 = ({ double t1507 = ({ double t1505 = u_7490; (t1505 * u_7490); }); (t1507 + ({ double t1506 = v_7491; (t1506 * v_7491); })); });
if (((G.held2_303 && !G.open_313) && ((({ double t1508 = d_7492; (t1508 < G.far_312); }) || (({ double t1511 = ({ double t1509 = G.lx_308; (t1509 * v_7491); }); (t1511 - ({ double t1510 = G.ly_309; (t1510 * u_7490); })); }) < 0.0)) || (({ double t1514 = ({ double t1512 = u_7490; (t1512 * G.hy_311); }); (t1514 - ({ double t1513 = v_7491; (t1513 * G.hx_310); })); }) < 0.0)))) {
{
(void)({ const Value t1515 = get(G.P_287, NM(147), SITE(998)); ({ const Value t1516[] = {G.c_289, G.px_306, G.py_307}; invoke(t1515, NM(280), SITE(999), t1516, uint32_t(3)); }); });
(void)(G.ax_304 = G.px_306);
(void)(G.ay_305 = G.py_307);
(void)(G.held2_303 = false);
(void)(u_7490 = (num(x_7488) - num(G.ax_304)));
(void)(v_7491 = (num(y_7489) - num(G.ay_305)));
(void)(d_7492 = ({ double t1519 = ({ double t1517 = u_7490; (t1517 * u_7490); }); (t1519 + ({ double t1518 = v_7491; (t1518 * v_7491); })); }));
}
}
double e_7493 = ({ double t1521 = G.THIN2_301; (t1521 / ({ Value t1520 = (less(G.kx_297, Value(0.0), 0) ? Value((-num(G.kx_297))) : G.kx_297); Jmax(num(t1520), num((less(G.ky_298, Value(0.0), 0) ? Value((-num(G.ky_298))) : G.ky_298))); })); }); double q2_7494 = (e_7493 / ({ const double t1522 = std::sqrt(d_7492); truthy(t1522) ? t1522 : 1e-9; })); double a2_7495 = ({ double t1523 = u_7490; (t1523 + (q2_7494 * v_7491)); }); double b_7496 = ({ double t1524 = v_7491; (t1524 - (q2_7494 * u_7490)); }); double g_7497 = ({ double t1525 = u_7490; (t1525 - (q2_7494 * v_7491)); }); double h4_7498 = ({ double t1526 = v_7491; (t1526 + (q2_7494 * u_7490)); });
if ((!G.held2_303 || G.open_313)) {
{
(void)(G.held2_303 = true);
(void)(G.open_313 = (d_7492 <= (e_7493 * e_7493)));
(void)(G.lx_308 = a2_7495);
(void)(G.ly_309 = b_7496);
(void)(G.hx_310 = g_7497);
(void)(G.hy_311 = h4_7498);
}
} else {
{
if ((({ double t1527 = (G.lx_308 * b_7496); (t1527 - (G.ly_309 * a2_7495)); }) > 0.0)) {
{
(void)(G.lx_308 = a2_7495);
(void)(G.ly_309 = b_7496);
}
}
if ((({ double t1528 = (g_7497 * G.hy_311); (t1528 - (h4_7498 * G.hx_310)); }) > 0.0)) {
{
(void)(G.hx_310 = g_7497);
(void)(G.hy_311 = h4_7498);
}
}
}
}
(void)(G.far_312 = d_7492);
(void)(G.px_306 = x_7488);
(void)(G.py_307 = y_7489);
return undefined;
}
// function 10500
Value w185(const Call& c) { (void)c;   const double mid6_7988 = num(c.fn->held_()[0]); const double o_7989 = num(c.fn->held_()[1]); const double b_7990 = num(c.fn->held_()[2]);  Value d_8003 = c[0]; 
return listed({Value((mid6_7988 + ((num(d_8003) * o_7989) * 0.56))), Value(b_7990), Value((o_7989 * 0.13)), Value(15.0)});
}
// long3 14780
Value f244(double a2_8487, double w2_8488, double H6_8489, double R3_8490, Value wall4_8491, Value roof4_8492, double hip_8493, Value walls2_8472, Value dim10_8466, Value css11_8459, Value mixc14_8460, Value K_8453, Value o_8457, Value L2_8461, Value c2_8458, Value X_8468, Value Yb_8469, Value x_8454, Value m3_8456, Value y_8455) { if (missing(hip_8493)) hip_8493 = 0.0; 
(void)({ const Value t3614 = walls2_8472; ({ const Value t3615[] = {listed({Value(a2_8487), Value(w2_8488), Value(H6_8489), Value(0.0)})}; invoke(t3614, NM(5), SITE(2313), t3615, uint32_t(1)); }); });
(void)({ Value t3616 = listed({listed({Value(a2_8487), Value(0.0)}), listed({Value(a2_8487), Value(H6_8489)}), listed({Value((a2_8487 + w2_8488)), Value(H6_8489)}), listed({Value((a2_8487 + w2_8488)), Value(0.0)})}); f243(t3616, f239(wall4_8491, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3617 = listed({listed({Value((a2_8487 - 0.5)), Value((H6_8489 - 0.2))}), listed({Value((a2_8487 + hip_8493)), Value((H6_8489 + R3_8490))}), listed({Value(((a2_8487 + w2_8488) - hip_8493)), Value((H6_8489 + R3_8490))}), listed({Value(((a2_8487 + w2_8488) + 0.5)), Value((H6_8489 - 0.2))})}); f243(t3617, f240(roof4_8492, K_8453, dim10_8466, css11_8459, mixc14_8460, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
return undefined;
}
// function 17107
Value w285(const Call& c) { (void)c;   const double a2_8897 = num(c.fn->held_()[0]); const Value b_8898 = c.fn->held_()[1];  Value t_8899 = c[0]; 
return Value((less(Value(a2_8897), element(t_8899, 1.0), 0) && less(b_8898, element(t_8899, 0.0), 1)));
}
// function 17266
Value w318(const Call& c) { (void)c;   const Value L2_8730 = c.fn->held_()[0];  Value x2_8999 = c[0]; 
return Value(less(x2_8999, L2_8730, 0));
}
// carried 18317
Value w447(const Call& c) { Globals& G = *now_; (void)c;     Value c2_9619 = c[0]; Value o_9620 = c[1]; const Value t5785 = listOf(c[2]); Value k_9621 = element(t5785, 0.0); Value x_9622 = element(t5785, 1.0); Value y_9623 = element(t5785, 2.0); Value i_9624 = c[3]; Value m3_9625 = c[4]; Value w_9626 = c[5]; Value T4_9627 = c[6]; 
Value q2_9628 = element(G.CARS_600, k_9621); Value col_9629 = ({ Value t5788 = G.LOTS_608; element(t5788, double(i32(({ Value t5787 = ({ const Value t5786[] = {add(Value((double(i32(num(get(o_9620, NM(1), SITE(3833)))) | i32(0.0)) * 9.0)), i_9624), Value(63.0)}; call(G.hashOf_590, undefined, t5786, uint32_t(2)); }); (num(t5787) * num(lengthOf(G.LOTS_608, SITE(3834)))); })) | i32(0.0))); });
(void)({ const Value t5789 = c2_9619; invoke(t5789, NM(54), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t5790 = c2_9619; ({ const Value t5791[] = {x_9622, y_9623}; invoke(t5790, NM(165), SITE(3836), t5791, uint32_t(2)); }); });
Value p_9630 = made(SHAPE(72), {k_9621, i_9624, Value(0.0)});
(void)f418(c2_9619, q2_9628, T4_9627, k_9621);
for (Walk t5792(get(q2_9628, NM(30), SITE(3837))); t5792.next();) { const Value t5793 = listOf(t5792.now()); Value a2_9631 = element(t5793, 0.0); Value r_9632 = element(t5793, 1.0);
(void)f419(c2_9619, p_9630, q2_9628, a2_9631, r_9632, m3_9625, w_9626, T4_9627, TX(263), Value(0.0));
}
(void)({ const Value t5795 = ({ const Value t5794[] = {col_9629}; call(T4_9627, undefined, t5794, uint32_t(1)); }); set(c2_9619, NM(49), t5795, SITE(3838)); t5795; });
(void)({ const Value t5796 = c2_9619; ({ const Value t5797[] = {get(q2_9628, NM(76), SITE(3839))}; invoke(t5796, NM(143), SITE(3840), t5797, uint32_t(1)); }); });
(void)({ const Value t5799 = ({ const Value t5798[] = {TX(243)}; call(T4_9627, undefined, t5798, uint32_t(1)); }); set(c2_9619, NM(140), t5799, SITE(3841)); t5799; });
(void)({ const double t5800 = (num(w_9626) * 0.7); set(c2_9619, NM(144), Value(t5800), SITE(3842)); t5800; });
(void)({ const Value t5801 = c2_9619; ({ const Value t5802[] = {get(q2_9628, NM(76), SITE(3843))}; invoke(t5801, NM(145), SITE(3844), t5802, uint32_t(1)); }); });
if (truthy(get(q2_9628, NM(201), SITE(3845)))) {
{
(void)({ const Value t5804 = ({ const Value t5803[] = {TX(264)}; call(T4_9627, undefined, t5803, uint32_t(1)); }); set(c2_9619, NM(49), t5804, SITE(3846)); t5804; });
(void)({ const Value t5805 = c2_9619; ({ const Value t5806[] = {get(q2_9628, NM(201), SITE(3847))}; invoke(t5805, NM(143), SITE(3848), t5806, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9628, NM(103), SITE(3849)))) {
(void)f432(c2_9619, get(q2_9628, NM(103), SITE(3850)), T4_9627, TX(265), w_9626);
}
if (less(m3_9625, Value(8.0), 1)) {
(void)f421(c2_9619, q2_9628, T4_9627, p_9630);
}
(void)({ const Value t5807 = c2_9619; invoke(t5807, NM(61), SITE(3851), nullptr, uint32_t(0)); });
return undefined;
}
// banana 22906
Value w529(const Call& c) { (void)c;   const Value tint4_10197 = c.fn->held_()[0]; const Value c2_10194 = c.fn->held_()[1]; const Value x_10205 = c.fn->held_()[2]; const Value y_10206 = c.fn->held_()[3];   
(void)({ const Value t7381 = ({ const Value t7380[] = {TX(343)}; call(tint4_10197, undefined, t7380, uint32_t(1)); }); set(c2_10194, NM(140), t7381, SITE(5020)); t7381; });
(void)({ const double t7382 = 0.04; set(c2_10194, NM(144), Value(t7382), SITE(5021)); t7382; });
(void)({ const Value t7383 = c2_10194; invoke(t7383, NM(141), SITE(5022), nullptr, uint32_t(0)); });
(void)({ const Value t7384 = c2_10194; ({ const Value t7385[] = {add(x_10205, Value(0.02)), add(y_10206, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7384, NM(158), SITE(5023), t7385, uint32_t(5)); }); });
(void)({ const Value t7386 = c2_10194; invoke(t7386, NM(145), SITE(5024), nullptr, uint32_t(0)); });
return undefined;
}
// camera 22927
Value w535(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7410 = (num(x_10205) - 0.02); double t7411 = (num(y_10206) - 0.02); f515(Value(t7410), Value(t7411), 0.13, 0.09, ({ const Value t7409[] = {TX(65)}; call(tint4_10197, undefined, t7409, uint32_t(1)); }), undefined, area5_10200); });
(void)({ Value t7413 = add(x_10205, Value(0.11)); f515(t7413, y_10206, 0.05, 0.05, ({ const Value t7412[] = {TX(350)}; call(tint4_10197, undefined, t7412, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// pipe 23154
Value w595(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7675 = listed({listed({Value((num(x_10205) - 0.13)), add(y_10206, Value(0.05))}), listed({add(x_10205, Value(0.34)), Value((num(y_10206) - 0.12))})}); f516(t7675, 0.032, ({ const Value t7674[] = {TX(416)}; call(tint4_10197, undefined, t7674, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// beast 26000
Value f694(Value c2_11100, Value name_11101, Value x_11102, Value y_11103, Value m3_11104_p, Value o_11105) { Globals& G = *now_; Box* m3_11104 = box(m3_11104_p); if (missing(o_11105)) o_11105 = Value(object()); 
if (truthy(element(G.SITS_775, name_11101))) {
return ({ Value t11002 = ({ const Value t11000 = get(o_11105, NM(820), SITE(6964)); truthy(t11000) ? t11000 : element(G.SITS_775, name_11101); }); Value t11003 = m3_11104->v; f610(c2_11100, t11002, x_11102, y_11103, t11003, ({ Obj* t11001 = object(2); copyInto(t11001, o_11105); t11001->put(NM(746), Value(1.0)); Value{t11001}; })); });
}
if (truthy(element(G.KIN_759, name_11101))) {
return f610(c2_11100, name_11101, x_11102, y_11103, m3_11104->v, o_11105);
}
if (truthy(element(G.FOWL_777, name_11101))) {
return f649(c2_11100, name_11101, x_11102, y_11103, m3_11104->v, o_11105);
}
if (truthy(({ const Value t11004 = element(G.WILD_808, name_11101); !truthy(t11004) ? t11004 : Value(!truthy(get(o_11105, NM(622), SITE(6965)))); }))) {
return ({ const Value t11005 = G.WILD_808; const Value t11006 = element(t11005, name_11101); ({ const Value t11007[] = {c2_11100, x_11102, y_11103, m3_11104->v, o_11105}; call(t11006, t11005, t11007, uint32_t(5)); }); });
}
Value q2_11106 = ({ const Value t11008[] = {element(G.BEASTS_812, name_11101)}; call(G.ready2_813, undefined, t11008, uint32_t(1)); });
if (!truthy(q2_11106)) {
return undefined;
}
(void)(m3_11104->v = Value(({ Value t11010 = m3_11104->v; (num(t11010) * num(({ const Value t11009 = get(o_11105, NM(117), SITE(6966)); truthy(t11009) ? t11009 : Value(1.0); }))); })));
double w_11107 = ({ Value t11012 = ({ const Value t11011 = get(o_11105, NM(30), SITE(6967)); truthy(t11011) ? t11011 : Value(0.8); }); (num(t11012) / num(m3_11104->v)); }); bool step4_11108 = ({ Value t11013 = get(o_11105, NM(93), SITE(6968)); !equal(t11013, ({ 0.0; undefined; })); }); bool big3_11109 = less(m3_11104->v, Value(5.0), 1);
(void)({ const Value t11014 = c2_11100; invoke(t11014, NM(54), SITE(6969), nullptr, uint32_t(0)); });
(void)({ const Value t11015 = c2_11100; ({ const Value t11016[] = {x_11102, y_11103}; invoke(t11015, NM(165), SITE(6970), t11016, uint32_t(2)); }); });
if (truthy(get(o_11105, NM(152), SITE(6971)))) {
(void)({ const Value t11017 = c2_11100; ({ const Value t11018[] = {Value((-num(get(o_11105, NM(152), SITE(6972)))))}; invoke(t11017, NM(531), SITE(6973), t11018, uint32_t(1)); }); });
}
(void)({ const Value t11019 = c2_11100; ({ const Value t11020[] = {Value(({ Value t11022 = ({ const Value t11021 = get(o_11105, NM(96), SITE(6974)); truthy(t11021) ? t11021 : Value(1.0); }); (num(t11022) * num(m3_11104->v)); })), Value((-num(m3_11104->v)))}; invoke(t11019, NM(137), SITE(6975), t11020, uint32_t(2)); }); });
(void)({ const Value t11024 = ({ const Value t11023 = TX(72); set(c2_11100, NM(139), t11023, SITE(6976)); t11023; }); set(c2_11100, NM(138), t11024, SITE(6977)); t11024; });
Value al_11110 = get(c2_11100, NM(163), SITE(6978));
if (truthy(({ const Value t11025 = get(o_11105, NM(741), SITE(6979)); !truthy(t11025) ? t11025 : get(q2_11106, NM(113), SITE(6980)); }))) {
(void)({ const Value t11026 = c2_11100; ({ const Value t11027[] = {Value(0.0), Value(((-num(({ const Value t11028 = global(NM(39), SITE(6981)); ({ Arr* t11029 = array(1); spread(t11029, ({ const Value t11030 = get(q2_11106, NM(113), SITE(6982)); ({ const Value t11031[] = {Value(function(w695, "", 1, {}, 2))}; invoke(t11030, NM(41), SITE(6983), t11031, uint32_t(1)); }); })); const Value t11029r = invoke(t11028, NM(259), SITE(6984), t11029->a, uint32_t(t11029->n)); keep(t11029); t11029r; }); }))) * 0.82))}; invoke(t11026, NM(165), SITE(6985), t11027, uint32_t(2)); }); });
}

if (truthy(get(q2_11106, NM(113), SITE(6986)))) {
{ double i_11126 = 0.0;
for (; ({ double t11033 = i_11126; less(Value(t11033), lengthOf(get(q2_11106, NM(113), SITE(6987)), SITE(6988)), 0); }); (void)(i_11126 = (i_11126 + 2.0))) {
(void)f696(i_11126, true, q2_11106, o_11105, c2_11100, m3_11104, step4_11108, big3_11109);
} }
}
if (truthy(get(o_11105, NM(739), SITE(6989)))) {
{
(void)({ const Value t11034 = c2_11100; invoke(t11034, NM(54), SITE(6990), nullptr, uint32_t(0)); });
(void)({ const Value t11035 = c2_11100; ({ const Value t11036[] = {Value(0.2), Value((num(get(q2_11106, NM(407), SITE(6991))) * 0.55))}; invoke(t11035, NM(165), SITE(6992), t11036, uint32_t(2)); }); });
(void)({ const Value t11037 = c2_11100; ({ const Value t11038[] = {Value((0.36 * num(get(o_11105, NM(739), SITE(6993)))))}; invoke(t11037, NM(531), SITE(6994), t11038, uint32_t(1)); }); });
(void)({ const Value t11039 = c2_11100; ({ const Value t11040[] = {Value((-0.2)), Value(((-num(get(q2_11106, NM(407), SITE(6995)))) * 0.55))}; invoke(t11039, NM(165), SITE(6996), t11040, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11106, NM(104), SITE(6997)))) {
{
const Value t11041 = listOf(get(q2_11106, NM(104), SITE(6998))); Value X_11127 = element(t11041, 0.0); Value Y_11128 = element(t11041, 1.0); Value dx_11129 = element(t11041, 2.0); Value dy_11130 = element(t11041, 3.0); Value T4_11131 = element(t11041, 4.0); double s2_11132 = ({ double t11043 = ((std::sin((num(({ const Value t11042 = get(o_11105, NM(731), SITE(6999)); truthy(t11042) ? t11042 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11130))); (t11043 + (truthy(get(o_11105, NM(731), SITE(7000))) ? 0.02 : 0.0)); });
(void)({ const Value t11044 = c2_11100; invoke(t11044, NM(141), SITE(7001), nullptr, uint32_t(0)); });
(void)({ const Value t11045 = c2_11100; ({ const Value t11046[] = {X_11127, Y_11128}; invoke(t11045, NM(148), SITE(7002), t11046, uint32_t(2)); }); });
(void)({ const Value t11047 = c2_11100; ({ const Value t11048[] = {add(X_11127, Value((num(dx_11129) * 1.2))), add(Y_11128, Value((num(dy_11130) * 0.4))), add(add(X_11127, dx_11129), Value(s2_11132)), add(Y_11128, dy_11130)}; invoke(t11047, NM(329), SITE(7003), t11048, uint32_t(4)); }); });
(void)({ const Value t11049 = get(o_11105, NM(143), SITE(7004)); set(c2_11100, NM(140), t11049, SITE(7005)); t11049; });
(void)({ const double t11050 = Jmax(num(T4_11131), (0.9 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11050), SITE(7006)); t11050; });
(void)({ const Value t11051 = c2_11100; invoke(t11051, NM(145), SITE(7007), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11105, NM(739), SITE(7008)))) {
(void)({ const Value t11052 = c2_11100; invoke(t11052, NM(61), SITE(7009), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11106, NM(113), SITE(7010)))) {
{ double i_11133 = 1.0;
for (; ({ double t11054 = i_11133; less(Value(t11054), lengthOf(get(q2_11106, NM(113), SITE(7011)), SITE(7012)), 0); }); (void)(i_11133 = (i_11133 + 2.0))) {
(void)f696(i_11133, false, q2_11106, o_11105, c2_11100, m3_11104, step4_11108, big3_11109);
} }
}
if (truthy(get(o_11105, NM(739), SITE(7013)))) {
{
(void)({ const Value t11055 = c2_11100; invoke(t11055, NM(54), SITE(7014), nullptr, uint32_t(0)); });
(void)({ const Value t11056 = c2_11100; ({ const Value t11057[] = {Value(0.2), Value((num(get(q2_11106, NM(407), SITE(7015))) * 0.55))}; invoke(t11056, NM(165), SITE(7016), t11057, uint32_t(2)); }); });
(void)({ const Value t11058 = c2_11100; ({ const Value t11059[] = {Value((0.36 * num(get(o_11105, NM(739), SITE(7017)))))}; invoke(t11058, NM(531), SITE(7018), t11059, uint32_t(1)); }); });
(void)({ const Value t11060 = c2_11100; ({ const Value t11061[] = {Value((-0.2)), Value(((-num(get(q2_11106, NM(407), SITE(7019)))) * 0.55))}; invoke(t11060, NM(165), SITE(7020), t11061, uint32_t(2)); }); });
}
}
double dip2_11112 = ({ Value t11064 = ({ const Value t11062 = get(o_11105, NM(738), SITE(7021)); truthy(t11062) ? t11062 : Value(0.0); }); (num(t11064) * num(({ const Value t11063 = get(q2_11106, NM(821), SITE(7022)); truthy(t11063) ? t11063 : Value(0.0); }))); }); double long3_11113 = (1.0 + ({ Value t11067 = ({ const Value t11065 = get(o_11105, NM(738), SITE(7023)); truthy(t11065) ? t11065 : Value(0.0); }); (num(t11067) * num(({ const Value t11066 = get(q2_11106, NM(133), SITE(7024)); truthy(t11066) ? t11066 : Value(0.0); }))); })); double turn4_11114 = ({ double t11071 = ({ double t11070 = (-num(({ const Value t11068 = get(o_11105, NM(738), SITE(7025)); truthy(t11068) ? t11068 : Value(0.0); }))); (t11070 * num(({ const Value t11069 = get(q2_11106, NM(738), SITE(7026)); truthy(t11069) ? t11069 : Value(0.0); }))); }); (t11071 + (step4_11108 ? (std::sin((num(get(o_11105, NM(93), SITE(7027))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11072 = get(o_11105, NM(143), SITE(7028)); set(c2_11100, NM(49), t11072, SITE(7029)); t11072; });
(void)({ const Value t11073 = get(o_11105, NM(204), SITE(7030)); set(c2_11100, NM(140), t11073, SITE(7031)); t11073; });
(void)({ const double t11074 = (w_11107 * 2.0); set(c2_11100, NM(144), Value(t11074), SITE(7032)); t11074; });
if (big3_11109) {
{
(void)({ const double t11075 = (num(al_11110) * 0.7); set(c2_11100, NM(163), Value(t11075), SITE(7033)); t11075; });
(void)({ const Value t11076 = c2_11100; ({ const Value t11077[] = {get(q2_11106, NM(76), SITE(7034))}; invoke(t11076, NM(145), SITE(7035), t11077, uint32_t(1)); }); });
if (truthy(get(q2_11106, NM(167), SITE(7036)))) {
{
(void)({ const Value t11078 = c2_11100; invoke(t11078, NM(54), SITE(7037), nullptr, uint32_t(0)); });
(void)({ const Value t11079 = c2_11100; ({ const Value t11080[] = {element(get(q2_11106, NM(584), SITE(7038)), 0.0), Value((num(element(get(q2_11106, NM(584), SITE(7039)), 1.0)) - dip2_11112))}; invoke(t11079, NM(165), SITE(7040), t11080, uint32_t(2)); }); });
(void)({ const Value t11081 = c2_11100; ({ const Value t11082[] = {Value(1.0), Value(long3_11113)}; invoke(t11081, NM(137), SITE(7041), t11082, uint32_t(2)); }); });
(void)({ const Value t11083 = c2_11100; ({ const Value t11084[] = {Value(turn4_11114)}; invoke(t11083, NM(531), SITE(7042), t11084, uint32_t(1)); }); });
(void)({ const Value t11085 = c2_11100; ({ const Value t11086[] = {get(q2_11106, NM(167), SITE(7043))}; invoke(t11085, NM(145), SITE(7044), t11086, uint32_t(1)); }); });
(void)({ const Value t11087 = c2_11100; invoke(t11087, NM(61), SITE(7045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11088 = al_11110; set(c2_11100, NM(163), t11088, SITE(7046)); t11088; });
}
}
(void)({ const Value t11089 = c2_11100; ({ const Value t11090[] = {get(q2_11106, NM(76), SITE(7047))}; invoke(t11089, NM(143), SITE(7048), t11090, uint32_t(1)); }); });
if (less(m3_11104->v, Value(16.0), 1)) {
{
(void)({ const Value t11092 = ({ const Value t11091[] = {c2_11100, q2_11106}; call(G.veil_821, undefined, t11091, uint32_t(2)); }); set(c2_11100, NM(49), t11092, SITE(7049)); t11092; });
(void)({ const Value t11093 = c2_11100; ({ const Value t11094[] = {get(q2_11106, NM(76), SITE(7050))}; invoke(t11093, NM(143), SITE(7051), t11094, uint32_t(1)); }); });
}
}
Value see3_11115 = ({ const bool t11096 = (({ Value t11095 = m3_11104->v; (num(t11095) * num(get(q2_11106, NM(407), SITE(7052)))); }) > 9.0); !t11096 ? Value(t11096) : element(G.EYES_817, name_11101); });
if (truthy(({ const Value t11097 = see3_11115; !truthy(t11097) ? t11097 : Value(!truthy(get(q2_11106, NM(167), SITE(7053)))); }))) {
(void)({ const Value t11098[] = {c2_11100, see3_11115, m3_11104->v, o_11105}; call(G.eye_822, undefined, t11098, uint32_t(4)); });
}
if (truthy(get(o_11105, NM(622), SITE(7054)))) {
{
Value e_11134 = get(q2_11106, NM(407), SITE(7055)); bool sits_11135 = !truthy(get(q2_11106, NM(113), SITE(7056))); Value Y_11136 = ({ const Value t11099 = get(q2_11106, NM(513), SITE(7057)); truthy(t11099) ? t11099 : Value((0.8 * num(e_11134))); });
(void)({ const Value t11100 = c2_11100; invoke(t11100, NM(141), SITE(7058), nullptr, uint32_t(0)); });
if (sits_11135) {
{
(void)({ const Value t11101 = c2_11100; ({ const Value t11102[] = {Value(((-0.3) * num(e_11134))), Value((0.5 * num(e_11134)))}; invoke(t11101, NM(148), SITE(7059), t11102, uint32_t(2)); }); });
(void)({ const Value t11103 = c2_11100; ({ const Value t11104[] = {Value(((-0.12) * num(e_11134))), Value((0.74 * num(e_11134)))}; invoke(t11103, NM(147), SITE(7060), t11104, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11105 = c2_11100; ({ const Value t11106[] = {Value(((-0.28) * num(e_11134))), add(Y_11136, Value(0.01))}; invoke(t11105, NM(148), SITE(7061), t11106, uint32_t(2)); }); });
(void)({ const Value t11107 = c2_11100; ({ const Value t11108[] = {Value((0.06 * num(e_11134))), add(Y_11136, Value(0.015))}; invoke(t11107, NM(147), SITE(7062), t11108, uint32_t(2)); }); });
}
}
(void)({ const Value t11109 = get(get(o_11105, NM(622), SITE(7063)), NM(129), SITE(7064)); set(c2_11100, NM(140), t11109, SITE(7065)); t11109; });
(void)({ const double t11111 = ({ double t11110 = ((0.075 * num(e_11134)) + 0.015); Jmax(t11110, (1.2 / num(m3_11104->v))); }); set(c2_11100, NM(144), Value(t11111), SITE(7066)); t11111; });
(void)({ const Value t11112 = c2_11100; invoke(t11112, NM(145), SITE(7067), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11114 = ({ const Value t11113 = get(get(o_11105, NM(622), SITE(7068)), NM(554), SITE(7069)); !truthy(t11113) ? t11113 : Value(big3_11109); }); !truthy(t11114) ? t11114 : Value(!sits_11135); }))) {
{
(void)({ const Value t11115 = c2_11100; invoke(t11115, NM(141), SITE(7070), nullptr, uint32_t(0)); });
(void)({ const Value t11116 = c2_11100; ({ const Value t11117[] = {Value(((-0.4) * num(e_11134))), Value((0.6 * num(e_11134)))}; invoke(t11116, NM(148), SITE(7071), t11117, uint32_t(2)); }); });
(void)({ const Value t11118 = c2_11100; ({ const Value t11119[] = {Value((0.36 * num(e_11134))), Value((0.57 * num(e_11134)))}; invoke(t11118, NM(147), SITE(7072), t11119, uint32_t(2)); }); });
(void)({ const Value t11120 = get(get(o_11105, NM(622), SITE(7073)), NM(554), SITE(7074)); set(c2_11100, NM(140), t11120, SITE(7075)); t11120; });
(void)({ const double t11122 = ({ double t11121 = (0.03 * num(e_11134)); Jmax(t11121, (0.8 / num(m3_11104->v))); }); set(c2_11100, NM(144), Value(t11122), SITE(7076)); t11122; });
(void)({ const Value t11123 = c2_11100; invoke(t11123, NM(145), SITE(7077), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11124 = TX(72); set(c2_11100, NM(139), t11124, SITE(7078)); t11124; });
}
}
if (truthy(({ const Value t11126 = ({ const Value t11125 = get(q2_11106, NM(200), SITE(7079)); !truthy(t11125) ? t11125 : get(o_11105, NM(734), SITE(7080)); }); !truthy(t11126) ? t11126 : Value(!truthy(get(o_11105, NM(622), SITE(7081)))); }))) {
{
(void)({ const Value t11127 = get(o_11105, NM(734), SITE(7082)); set(c2_11100, NM(49), t11127, SITE(7083)); t11127; });
(void)({ const Value t11128 = c2_11100; ({ const Value t11129[] = {get(q2_11106, NM(200), SITE(7084))}; invoke(t11128, NM(143), SITE(7085), t11129, uint32_t(1)); }); });
}
}
(void)({ const double t11130 = w_11107; set(c2_11100, NM(144), Value(t11130), SITE(7086)); t11130; });
if (truthy(({ const Value t11131 = get(q2_11106, NM(822), SITE(7087)); !truthy(t11131) ? t11131 : Value(big3_11109); }))) {
(void)({ const Value t11132 = c2_11100; ({ const Value t11133[] = {get(q2_11106, NM(822), SITE(7088))}; invoke(t11132, NM(145), SITE(7089), t11133, uint32_t(1)); }); });
}
if (truthy(get(q2_11106, NM(773), SITE(7090)))) {
for (Walk t11134(get(q2_11106, NM(773), SITE(7091))); t11134.next();) { const Value t11135 = listOf(t11134.now()); Value X_11137 = element(t11135, 0.0); Value Y_11138 = element(t11135, 1.0); Value R3_11139 = element(t11135, 2.0);
{
if (truthy(({ const Value t11136 = get(o_11105, NM(741), SITE(7092)); !truthy(t11136) ? t11136 : Value(less(Y_11138, Value((num(get(q2_11106, NM(407), SITE(7093))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11137 = c2_11100; invoke(t11137, NM(141), SITE(7094), nullptr, uint32_t(0)); });
(void)({ const Value t11138 = c2_11100; ({ const Value t11139[] = {X_11137, Y_11138, R3_11139, Value(0.0), Value(G.TAU17_809)}; invoke(t11138, NM(158), SITE(7095), t11139, uint32_t(5)); }); });
(void)({ const Value t11140 = get(o_11105, NM(143), SITE(7096)); set(c2_11100, NM(49), t11140, SITE(7097)); t11140; });
(void)({ const Value t11141 = c2_11100; invoke(t11141, NM(143), SITE(7098), nullptr, uint32_t(0)); });
if (big3_11109) {
(void)({ const Value t11142 = c2_11100; invoke(t11142, NM(145), SITE(7099), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11106, NM(167), SITE(7100)))) {
{
(void)({ const Value t11143 = c2_11100; invoke(t11143, NM(54), SITE(7101), nullptr, uint32_t(0)); });
(void)({ const Value t11144 = c2_11100; ({ const Value t11145[] = {element(get(q2_11106, NM(584), SITE(7102)), 0.0), Value((num(element(get(q2_11106, NM(584), SITE(7103)), 1.0)) - dip2_11112))}; invoke(t11144, NM(165), SITE(7104), t11145, uint32_t(2)); }); });
(void)({ const Value t11146 = c2_11100; ({ const Value t11147[] = {Value(1.0), Value(long3_11113)}; invoke(t11146, NM(137), SITE(7105), t11147, uint32_t(2)); }); });
(void)({ const Value t11148 = c2_11100; ({ const Value t11149[] = {Value(turn4_11114)}; invoke(t11148, NM(531), SITE(7106), t11149, uint32_t(1)); }); });
(void)({ const Value t11152 = ({ const Value t11151 = get(o_11105, NM(520), SITE(7107)); truthy(t11151) ? t11151 : (truthy(get(q2_11106, NM(189), SITE(7111))) ? ({ const Value t11150 = get(o_11105, NM(734), SITE(7108)); truthy(t11150) ? t11150 : get(o_11105, NM(143), SITE(7109)); }) : get(o_11105, NM(143), SITE(7110))); }); set(c2_11100, NM(49), t11152, SITE(7112)); t11152; });
(void)({ const Value t11153 = c2_11100; ({ const Value t11154[] = {get(q2_11106, NM(167), SITE(7113))}; invoke(t11153, NM(143), SITE(7114), t11154, uint32_t(1)); }); });
if (truthy(({ const bool t11155 = big3_11109; !t11155 ? Value(t11155) : element(G.FACE2_820, name_11101); }))) {
{
const Value t11156 = listOf(element(G.FACE2_820, name_11101)); Value f3_11140 = element(t11156, 0.0); Value X_11141 = element(t11156, 1.0); Value Y_11142 = element(t11156, 2.0); Value R3_11143 = element(t11156, 3.0);
(void)({ const Value t11157 = TX(606); set(c2_11100, NM(49), t11157, SITE(7115)); t11157; });
(void)({ const Value t11158 = c2_11100; ({ const Value t11159[] = {({ const Value t11161 = f3_11140; Value t11160 = get(t11161, NM(584), SITE(7116)); if (!truthy(t11160)) { t11160 = ({ const Value t11162[] = {get(f3_11140, NM(766), SITE(7118))}; call(G.P6_811, undefined, t11162, uint32_t(1)); }); set(t11161, NM(584), t11160, SITE(7117)); } t11160; })}; invoke(t11158, NM(143), SITE(7119), t11159, uint32_t(1)); }); });
(void)({ const Value t11163 = c2_11100; invoke(t11163, NM(141), SITE(7120), nullptr, uint32_t(0)); });
(void)({ const Value t11164 = c2_11100; ({ const Value t11165[] = {X_11141, Y_11142, R3_11143, Value(0.0), Value(G.TAU17_809)}; invoke(t11164, NM(158), SITE(7121), t11165, uint32_t(5)); }); });
(void)({ const Value t11166 = TX(607); set(c2_11100, NM(49), t11166, SITE(7122)); t11166; });
(void)({ const Value t11167 = c2_11100; invoke(t11167, NM(143), SITE(7123), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11106, NM(764), SITE(7124)))) {
{
(void)({ const double t11168 = Jmax(0.075, (1.5 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11168), SITE(7125)); t11168; });
(void)({ const Value t11170 = ({ const Value t11169 = get(o_11105, NM(764), SITE(7126)); truthy(t11169) ? t11169 : get(o_11105, NM(204), SITE(7127)); }); set(c2_11100, NM(140), t11170, SITE(7128)); t11170; });
(void)({ const Value t11171 = c2_11100; ({ const Value t11172[] = {get(q2_11106, NM(764), SITE(7129))}; invoke(t11171, NM(145), SITE(7130), t11172, uint32_t(1)); }); });
}
}
if (truthy(see3_11115)) {
(void)({ const Value t11173[] = {c2_11100, see3_11115, m3_11104->v, o_11105}; call(G.eye_822, undefined, t11173, uint32_t(4)); });
}
if (truthy(get(q2_11106, NM(745), SITE(7131)))) {
{
(void)({ const double t11174 = Jmax(w_11107, 0.03); set(c2_11100, NM(144), Value(t11174), SITE(7132)); t11174; });
(void)({ const Value t11176 = ({ const Value t11175 = get(o_11105, NM(764), SITE(7133)); truthy(t11175) ? t11175 : get(o_11105, NM(204), SITE(7134)); }); set(c2_11100, NM(140), t11176, SITE(7135)); t11176; });
(void)({ const Value t11177 = c2_11100; ({ const Value t11178[] = {get(q2_11106, NM(745), SITE(7136))}; invoke(t11177, NM(145), SITE(7137), t11178, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11179 = get(q2_11106, NM(762), SITE(7138)); !truthy(t11179) ? t11179 : get(o_11105, NM(762), SITE(7139)); }))) {
{
(void)({ const Value t11180 = get(o_11105, NM(762), SITE(7140)); set(c2_11100, NM(49), t11180, SITE(7141)); t11180; });
(void)({ const Value t11181 = c2_11100; invoke(t11181, NM(141), SITE(7142), nullptr, uint32_t(0)); });
(void)({ const Value t11182 = c2_11100; ({ const Value t11183[] = {element(get(q2_11106, NM(762), SITE(7143)), 0.0), element(get(q2_11106, NM(762), SITE(7144)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11104->v)))), Value(0.0), Value(G.TAU17_809)}; invoke(t11182, NM(158), SITE(7145), t11183, uint32_t(5)); }); });
(void)({ const Value t11184 = c2_11100; invoke(t11184, NM(143), SITE(7146), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11105, NM(622), SITE(7147)))) {
{
const Value t11189 = listOf(({ const Value t11186 = q2_11106; Value t11185 = get(t11186, NM(823), SITE(7148)); if (!truthy(t11185)) { t11185 = ({ const Value t11187[] = {({ const Value t11188 = get(q2_11106, NM(824), SITE(7150)); truthy(t11188) ? t11188 : TX(26); })}; call(G.dome_814, undefined, t11187, uint32_t(1)); }); set(t11186, NM(823), t11185, SITE(7149)); } t11185; })); Value X_11144 = element(t11189, 0.0); Value Y_11145 = element(t11189, 1.0); Value R3_11146 = element(t11189, 2.0);
(void)({ const Value t11190 = c2_11100; invoke(t11190, NM(141), SITE(7151), nullptr, uint32_t(0)); });
(void)({ const Value t11191 = c2_11100; ({ const Value t11192[] = {X_11144, Y_11145, R3_11146, Value(0.0), Value(G.TAU17_809)}; invoke(t11191, NM(158), SITE(7152), t11192, uint32_t(5)); }); });
(void)({ const Value t11193 = TX(509); set(c2_11100, NM(49), t11193, SITE(7153)); t11193; });
(void)({ const Value t11194 = c2_11100; invoke(t11194, NM(143), SITE(7154), nullptr, uint32_t(0)); });
(void)({ const Value t11195 = TX(317); set(c2_11100, NM(140), t11195, SITE(7155)); t11195; });
(void)({ const double t11196 = Jmax(0.011, (0.8 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11196), SITE(7156)); t11196; });
(void)({ const Value t11197 = c2_11100; invoke(t11197, NM(145), SITE(7157), nullptr, uint32_t(0)); });
if (big3_11109) {
{
(void)({ const Value t11198 = c2_11100; invoke(t11198, NM(141), SITE(7158), nullptr, uint32_t(0)); });
(void)({ const Value t11199 = c2_11100; ({ const Value t11200[] = {X_11144, Y_11145, Value((num(R3_11146) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11199, NM(158), SITE(7159), t11200, uint32_t(5)); }); });
(void)({ const Value t11201 = TX(318); set(c2_11100, NM(140), t11201, SITE(7160)); t11201; });
(void)({ const double t11202 = Jmax(0.014, (0.9 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11202), SITE(7161)); t11202; });
(void)({ const Value t11203 = c2_11100; invoke(t11203, NM(145), SITE(7162), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11204 = c2_11100; invoke(t11204, NM(61), SITE(7163), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11105, NM(739), SITE(7164)))) {
(void)({ const Value t11205 = c2_11100; invoke(t11205, NM(61), SITE(7165), nullptr, uint32_t(0)); });
}
(void)({ const Value t11206 = c2_11100; invoke(t11206, NM(61), SITE(7166), nullptr, uint32_t(0)); });
return undefined;
}
Value w694(const Call& c) { (void)c;  return Value(f694(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 27112
Value w732(const Call& c) { (void)c;     Value v_11432 = c[0]; 
return Value((num(v_11432) * 0.86));
}
// function 29571
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12373 = c[0]; 
Value s2_12374 = ({ const Value t15440 = S37_12373; ({ const Value t15441[] = {Value((-1.0)), Value(1.0)}; invoke(t15440, NM(899), SITE(9891), t15441, uint32_t(2)); }); }); Value o_12375 = ({ const Value t15442 = S37_12373; ({ const Value t15443[] = {TX(865), null, made(SHAPE(191), {(less(s2_12374, Value(0.0), 1) ? Value((num(element(get(S37_12373, NM(296), SITE(9892)), 0.0)) - 2.0)) : add(element(get(S37_12373, NM(296), SITE(9893)), 1.0), Value(2.0))), get(S37_12373, NM(88), SITE(9894))})}; invoke(t15442, NM(901), SITE(9895), t15443, uint32_t(3)); }); });
(void)({ const Value t15444 = s2_12374; set(o_12375, NM(96), t15444, SITE(9896)); t15444; });
Value a2_12376 = ({ const Value t15445 = S37_12373; ({ const Value t15446[] = {TX(674), (less(s2_12374, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t15445, NM(900), SITE(9897), t15446, uint32_t(2)); }); });
(void)({ const Value t15447 = TX(738); set(a2_12376, NM(10), t15447, SITE(9898)); t15447; });
(void)(co_await Each{({ const Value t15448 = S37_12373; ({ const Value t15449[] = {({ const Value t15450 = o_12375; ({ const Value t15451[] = {Value((num(get(S37_12373, NM(0), SITE(9899))) - num(s2_12374))), get(S37_12373, NM(88), SITE(9900)), made(SHAPE(175), {Value(1.4)})}; invoke(t15450, NM(898), SITE(9901), t15451, uint32_t(3)); }); }), ({ const Value t15452 = a2_12376; ({ const Value t15453[] = {({ Value t15454 = get(S37_12373, NM(0), SITE(9902)); add(t15454, Value((num(s2_12374) * 0.4))); }), get(S37_12373, NM(88), SITE(9903))}; invoke(t15452, NM(898), SITE(9904), t15453, uint32_t(2)); }); })}; invoke(t15448, NM(240), SITE(9905), t15449, uint32_t(2)); }); })});
(void)({ const double t15455 = (-num(s2_12374)); set(a2_12376, NM(96), Value(t15455), SITE(9906)); t15455; });
(void)({ const double t15456 = 0.2; set(o_12375, NM(738), Value(t15456), SITE(9907)); t15456; });
(void)(co_await Each{({ const Value t15457 = a2_12376; ({ const Value t15458[] = {TX(49), Value(2.4)}; invoke(t15457, NM(902), SITE(9908), t15458, uint32_t(2)); }); })});
(void)({ const Value t15459 = ({ 0.0; undefined; }); set(a2_12376, NM(10), t15459, SITE(9909)); t15459; });
(void)({ const Value t15460 = S37_12373; ({ const Value t15461[] = {TX(976), Value((-14.0)), a2_12376}; invoke(t15460, NM(882), SITE(9910), t15461, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15462 = a2_12376; ({ const Value t15463[] = {TX(916), Value(1.6)}; invoke(t15462, NM(902), SITE(9911), t15463, uint32_t(2)); }); })});
(void)({ const Value t15464 = S37_12373; ({ const Value t15465[] = {({ const Value t15466 = Value(function(w1010, "", 0, {o_12375, s2_12374, S37_12373}, 0)); call(t15466, undefined, nullptr, uint32_t(0)); })}; invoke(t15464, NM(291), SITE(9912), t15465, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15467 = a2_12376; ({ const Value t15468[] = {Value((-num(s2_12374))), made(SHAPE(185), {Value(true)})}; invoke(t15467, NM(904), SITE(9913), t15468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29623
Value w1021(const Call& c) { (void)c;     Value a2_12392 = c[0]; 
return get(a2_12392, NM(908), SITE(9972));
}
// function 29706
static Sleeper g1028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12417 = c[0]; 
Value l_12418 = ({ const Value t15754 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15755[] = {Value(function(w1029, "", 0, {S37_12417}, 2))}; invoke(t15754, NM(41), SITE(10095), t15755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15756 = S37_12417; ({ Arr* t15757 = array(1); spread(t15757, ({ const Value t15758 = l_12418; ({ const Value t15759[] = {Value(function(w1030, "", 2, {S37_12417}, 2))}; invoke(t15758, NM(41), SITE(10096), t15759, uint32_t(1)); }); })); const Value t15757r = invoke(t15756, NM(240), SITE(10097), t15757->a, uint32_t(t15757->n)); keep(t15757); t15757r; }); })});
for (Walk t15760(l_12418); t15760.next();) { Value a2_12421 = t15760.now();
(void)({ const double t15761 = 1.0; set(a2_12421, NM(96), Value(t15761), SITE(10098)); t15761; });
}
for (Walk t15762(listed({listed({TX(720), Value(6.0)}), listed({TX(778), Value(6.0)}), listed({TX(965), Value(6.0)}), listed({TX(940), Value(4.0)}), listed({TX(720), Value(5.0)})})); t15762.next();) { const Value t15763 = listOf(t15762.now()); Value p_12422 = element(t15763, 0.0); Value d_12423 = element(t15763, 1.0);
(void)(co_await Each{({ const Value t15764 = S37_12417; ({ Arr* t15765 = array(1); spread(t15765, ({ const Value t15766 = l_12418; ({ const Value t15767[] = {Value(function(w1031, "", 2, {S37_12417, p_12422, d_12423}, 2))}; invoke(t15766, NM(41), SITE(10099), t15767, uint32_t(1)); }); })); const Value t15765r = invoke(t15764, NM(240), SITE(10100), t15765->a, uint32_t(t15765->n)); keep(t15765); t15765r; }); })});
}
(void)(co_await Each{({ const Value t15768 = S37_12417; ({ Arr* t15769 = array(1); spread(t15769, ({ const Value t15770 = l_12418; ({ const Value t15771[] = {Value(function(w1033, "", 1, {S37_12417}, 2))}; invoke(t15770, NM(41), SITE(10101), t15771, uint32_t(1)); }); })); const Value t15769r = invoke(t15768, NM(240), SITE(10102), t15769->a, uint32_t(t15769->n)); keep(t15769); t15769r; }); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29898
Value w1062(const Call& c) { (void)c;     Value a2_12486 = c[0]; 
return ({ const Value t16211 = a2_12486; ({ const Value t16212[] = {TX(780), Value(1.8), made(SHAPE(177), {Value(1.0)})}; invoke(t16211, NM(902), SITE(10358), t16212, uint32_t(3)); }); });
}
// function 29947
Value w1073(const Call& c) { (void)c;     Value b_12503 = c[0]; 
return ({ const Value t16338 = b_12503; ({ const Value t16339[] = {Value(1.0)}; invoke(t16338, NM(904), SITE(10436), t16339, uint32_t(1)); }); });
}
// function 30154
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12557 = c[0]; 
Value v_12558 = (co_await Each{({ const Value t16796 = S37_12557; ({ const Value t16797[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16796, NM(910), SITE(10747), t16797, uint32_t(1)); }); })});
if (!truthy(v_12558)) {
co_return undefined;
}
Value a2_12559 = ({ const Value t16798 = v_12558; ({ const Value t16799[] = {TX(674)}; invoke(t16798, NM(904), SITE(10748), t16799, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16800 = a2_12559; ({ const Value t16801[] = {add(get(v_12558, NM(513), SITE(10749)), Value(0.5)), get(v_12558, NM(91), SITE(10750))}; invoke(t16800, NM(898), SITE(10751), t16801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16802 = a2_12559; ({ const Value t16803[] = {TX(647), Value(14.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t16802, NM(902), SITE(10752), t16803, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16804 = a2_12559; ({ const Value t16805[] = {Value(8.0)}; invoke(t16804, NM(337), SITE(10753), t16805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16806 = v_12558; ({ const Value t16807[] = {a2_12559}; invoke(t16806, NM(911), SITE(10754), t16807, uint32_t(1)); }); })});
(void)({ const Value t16808 = v_12558; invoke(t16808, NM(912), SITE(10755), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16809 = S37_12557; ({ const Value t16810[] = {Value(1.0)}; invoke(t16809, NM(835), SITE(10756), t16810, uint32_t(1)); }); })});
Value b_12560 = ({ const Value t16811 = S37_12557; ({ const Value t16812[] = {TX(897), TX(677)}; invoke(t16811, NM(900), SITE(10757), t16812, uint32_t(2)); }); });
(void)({ const Value t16813 = S37_12557; ({ const Value t16814[] = {TX(1043), Value((-10.0)), b_12560}; invoke(t16813, NM(882), SITE(10758), t16814, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16815 = b_12560; ({ const Value t16816[] = {add(get(v_12558, NM(336), SITE(10759)), Value(1.4)), get(v_12558, NM(91), SITE(10760)), made(SHAPE(185), {Value(true)})}; invoke(t16815, NM(898), SITE(10761), t16816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16817 = b_12560; ({ const Value t16818[] = {TX(780), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t16817, NM(902), SITE(10762), t16818, uint32_t(3)); }); })});
Value c2_12561 = ({ const Value t16819 = v_12558; ({ const Value t16820[] = {get(a2_12559, NM(9), SITE(10763))}; invoke(t16819, NM(904), SITE(10764), t16820, uint32_t(1)); }); });
(void)({ const Value t16821 = global(NM(2), SITE(10765)); ({ const Value t16822[] = {c2_12561, made(SHAPE(231), {get(a2_12559, NM(112), SITE(10766)), get(a2_12559, NM(113), SITE(10767)), get(a2_12559, NM(114), SITE(10768)), get(a2_12559, NM(115), SITE(10769)), get(a2_12559, NM(117), SITE(10770)), get(a2_12559, NM(125), SITE(10771)), get(a2_12559, NM(126), SITE(10772)), get(a2_12559, NM(133), SITE(10773)), get(a2_12559, NM(120), SITE(10774))})}; invoke(t16821, NM(406), SITE(10775), t16822, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16823 = c2_12561; ({ const Value t16824[] = {add(get(v_12558, NM(513), SITE(10776)), Value(0.5)), get(v_12558, NM(91), SITE(10777))}; invoke(t16823, NM(898), SITE(10778), t16824, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16825 = c2_12561; ({ const Value t16826[] = {TX(916), Value(2.0)}; invoke(t16825, NM(902), SITE(10779), t16826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16827 = c2_12561; ({ const Value t16828[] = {TX(647), Value(2.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t16827, NM(902), SITE(10780), t16828, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16829 = S37_12557; ({ const Value t16830[] = {({ const Value t16831 = c2_12561; ({ const Value t16832[] = {TX(721), Value(2.0)}; invoke(t16831, NM(902), SITE(10781), t16832, uint32_t(2)); }); }), ({ const Value t16833 = b_12560; ({ const Value t16834[] = {TX(672), Value(3.0)}; invoke(t16833, NM(902), SITE(10782), t16834, uint32_t(2)); }); })}; invoke(t16829, NM(240), SITE(10783), t16830, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16835 = S37_12557; ({ const Value t16836[] = {({ const Value t16837 = v_12558; ({ const Value t16838[] = {c2_12561}; invoke(t16837, NM(911), SITE(10784), t16838, uint32_t(1)); }); }), ({ const Value t16839 = b_12560; invoke(t16839, NM(426), SITE(10785), nullptr, uint32_t(0)); })}; invoke(t16835, NM(240), SITE(10786), t16836, uint32_t(2)); }); })});
(void)({ const Value t16840 = v_12558; invoke(t16840, NM(912), SITE(10787), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16841 = S37_12557; ({ const Value t16842[] = {Value(1.2)}; invoke(t16841, NM(835), SITE(10788), t16842, uint32_t(1)); }); })});
(void)({ const Value t16843 = v_12558; invoke(t16843, NM(913), SITE(10789), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30262
Value w1105(const Call& c) { (void)c;     Value r_12592 = c[0]; 
return Value(({ const double t17034 = 0.0; set(r_12592, NM(738), Value(t17034), SITE(10932)); t17034; }));
}
// function 30673
Value w1141(const Call& c) { (void)c;   const Value S37_12677 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1];  Value a2_12686 = c[0]; 
return (({ Value t17906 = get(get(S37_12677, NM(909), SITE(11527)), NM(839), SITE(11528)); !equal(t17906, ({ 0.0; undefined; })); }) ? ({ const Value t17902 = a2_12686; ({ const Value t17903[] = {made(SHAPE(185), {Value(true)})}; invoke(t17902, NM(426), SITE(11525), t17903, uint32_t(1)); }); }) : ({ const Value t17904 = a2_12686; ({ const Value t17905[] = {s2_12678, made(SHAPE(185), {Value(true)})}; invoke(t17904, NM(904), SITE(11526), t17905, uint32_t(2)); }); }));
}
// function 30689
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12681 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1]; const Value S37_12677 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17910 = g_12681; ({ const Value t17911[] = {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11534)), 0.0)) - 4.0)) : add(element(get(S37_12677, NM(296), SITE(11535)), 1.0), Value(4.0))), get(g_12681, NM(88), SITE(11536)), made(SHAPE(175), {Value(4.4)})}; invoke(t17910, NM(898), SITE(11537), t17911, uint32_t(3)); }); })});
(void)({ const bool t17912 = true; set(g_12681, NM(908), Value(t17912), SITE(11538)); t17912; });
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37300
Value w1479(const Call& c) { (void)c;     Value p_13866 = c[0]; 
return element(p_13866, 0.0);
}
// function 42733
Value w1633(const Call& c) { (void)c;   const Value g_15049 = c.fn->held_()[0]; const Value S37_15048 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value h4_15050 = c[0]; Value n3_15051 = c[1]; 
return ({ const Value t26636 = g_15049; ({ const Value t26637[] = {Value((num(n3_15051) / (num(lengthOf(S37_15048, SITE(17643))) - 1.0))), ({ const Value t26638[] = {h4_15050}; call(tone3_14767, undefined, t26638, uint32_t(1)); })}; invoke(t26636, NM(234), SITE(17644), t26637, uint32_t(2)); }); });
}
// box10 43920
static Sleeper g1654(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15223 = num(c.fn->held_()[0]); const Value h4_15212 = c.fn->held_()[1]; const Value w_15211 = c.fn->held_()[2]; const Value S37_15225 = c.fn->held_()[3]; const Value Z6_15226 = c.fn->held_()[4]; Value rad2_15285 = c[0]; 
Value a2_15286 = ({ const Value t27142[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17904)), t27142, uint32_t(1)); }); Value q2_15287 = ({ const Value t27143[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17905)), t27143, uint32_t(1)); }); Value B12_15288 = ({ const Value t27144[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17906)), t27144, uint32_t(1)); });
{ double j_15291 = 0.0;
for (; less(Value(j_15291), h4_15212, 0); (j_15291 = (j_15291 + 1.0))) {
{
Value s3_15292 = Value(0.0); double t2_15293 = 0.0;
double o_15294 = (j_15291 * num(w_15211));
{ double i_15295 = (-num(rad2_15285));
for (; less(Value(i_15295), w_15211, 0); (i_15295 = (i_15295 + 1.0))) {
{
if ((less(add(Value(i_15295), rad2_15285), w_15211, 0) && less(element(S37_15225, add(Value((o_15294 + i_15295)), rad2_15285)), Value(0.0), 1))) {
{
(void)(s3_15292 = ({ Value t27147 = s3_15292; add(t27147, element(Z6_15226, add(Value((o_15294 + i_15295)), rad2_15285))); }));
(t2_15293 = (t2_15293 + 1.0));
}
}
if (((((i_15295 - num(rad2_15285)) - 1.0) >= 0.0) && less(element(S37_15225, (((o_15294 + i_15295) - num(rad2_15285)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15292 = Value(({ Value t27148 = s3_15292; (num(t27148) - num(element(Z6_15226, (((o_15294 + i_15295) - num(rad2_15285)) - 1.0)))); })));
(t2_15293 = (t2_15293 - 1.0));
}
}
if ((i_15295 >= 0.0)) {
{
(void)({ double t27150 = (o_15294 + i_15295); ({ const Value t27149 = s3_15292; put(a2_15286, Value(t27150), t27149); t27149; }); });
(void)({ double t27152 = (o_15294 + i_15295); ({ const double t27151 = t2_15293; put(q2_15287, Value(t27152), Value(t27151)); t27151; }); });
}
}
}
} }
if ((Jmod(j_15291, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15211) * 0.5))});
}
}
} }
Value s2_15289 = ({ const Value t27153[] = {w_15211}; construct(global(NM(490), SITE(17907)), t27153, uint32_t(1)); }); Value t_15290 = ({ const Value t27154[] = {w_15211}; construct(global(NM(490), SITE(17908)), t27154, uint32_t(1)); });
{ double j_15296 = (-num(rad2_15285));
for (; less(Value(j_15296), h4_15212, 0); (j_15296 = (j_15296 + 1.0))) {
{
double add10_15297 = (num(add(Value(j_15296), rad2_15285)) * num(w_15211)); double off3_15298 = (((j_15296 - num(rad2_15285)) - 1.0) * num(w_15211)); double to_15299 = (j_15296 * num(w_15211));
if (less(add(Value(j_15296), rad2_15285), h4_15212, 0)) {
{ double i_15300 = 0.0;
for (; less(Value(i_15300), w_15211, 0); (i_15300 = (i_15300 + 1.0))) {
{
(void)({ const Value t27157 = s2_15289; const Value t27158 = Value(i_15300); const Value t27159 = element(t27157, t27158); const Value t27160 = add(t27159, element(a2_15286, (add10_15297 + i_15300))); put(t27157, t27158, t27160); t27160; });
(void)({ const Value t27161 = t_15290; const Value t27162 = Value(i_15300); const Value t27163 = element(t27161, t27162); const Value t27164 = add(t27163, element(q2_15287, (add10_15297 + i_15300))); put(t27161, t27162, t27164); t27164; });
}
} }
}
if ((((j_15296 - num(rad2_15285)) - 1.0) >= 0.0)) {
{ double i_15301 = 0.0;
for (; less(Value(i_15301), w_15211, 0); (i_15301 = (i_15301 + 1.0))) {
{
(void)({ const Value t27166 = s2_15289; const Value t27167 = Value(i_15301); const Value t27168 = element(t27166, t27167); const double t27169 = (num(t27168) - num(element(a2_15286, (off3_15298 + i_15301)))); put(t27166, t27167, Value(t27169)); t27169; });
(void)({ const Value t27170 = t_15290; const Value t27171 = Value(i_15301); const Value t27172 = element(t27170, t27171); const double t27173 = (num(t27172) - num(element(q2_15287, (off3_15298 + i_15301)))); put(t27170, t27171, Value(t27173)); t27173; });
}
} }
}
if ((j_15296 >= 0.0)) {
{ double i_15302 = 0.0;
for (; less(Value(i_15302), w_15211, 0); (i_15302 = (i_15302 + 1.0))) {
(void)({ double t27177 = (to_15299 + i_15302); ({ const double t27176 = (less(element(t_15290, i_15302), Value(0.5), 1) ? ({ Value t27175 = element(s2_15289, i_15302); (num(t27175) / num(element(t_15290, i_15302))); }) : 0.0); put(B12_15288, Value(t27177), Value(t27176)); t27176; }); });
} }
}
if ((Jmod(j_15296, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15211) * 0.4))});
}
}
} }
co_return B12_15288;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// recipe 44816
Value f1670(Value o_15691, Value q2_15692, Value out8_15693) { Globals& G = *now_; if (missing(out8_15693)) out8_15693 = Value(object()); 
const Value t27838 = q2_15692; needObject(t27838); Value land_15694 = get(t27838, NM(63), SITE(18156)); Value seed2_15695 = get(t27838, NM(86), SITE(18157)); Value s2_15696 = get(t27838, NM(64), SITE(18158)); Value t_15697 = get(t27838, NM(104), SITE(18159)); Value t27839 = get(t27838, NM(231), SITE(18160)); if (t27839.undef()) t27839 = Value(200.0); Value day17_15698 = t27839; Value t27840 = get(t27838, NM(373), SITE(18161)); if (t27840.undef()) t27840 = Value(0.87); Value lat2_15699 = t27840; Value t27841 = get(t27838, NM(298), SITE(18162)); if (t27841.undef()) t27841 = Value(30.0); Value el2_15700 = t27841; Value c2_15701 = ({ const Value t27842[] = {({ const Value t27843 = get(o_15691, NM(171), SITE(18163)); !t27843.none() ? t27843 : Value(0.0); })}; call(G.clamp_25, undefined, t27842, uint32_t(1)); }); Value R3_15702 = ({ const Value t27844 = get(q2_15692, NM(355), SITE(18164)); truthy(t27844) ? t27844 : Value(object()); }); Value sere_15704 = f1671(TX(1576), R3_15702); double h4_15705 = Jmod((Jmod(num(t_15697), 24.0) + 24.0), 24.0); double doy_15706 = ({ double t27847 = ({ double t27846 = ({ Value t27845 = add(day17_15698, Value((num(t_15697) / 24.0))); Jmod(num(t27845), G.YEAR_1257); }); (t27846 + G.YEAR_1257); }); Jmod(t27847, G.YEAR_1257); }); bool south_15707 = less(lat2_15699, Value(0.0), 0); Value T4_15708 = add(Value((num(day17_15698) * 24.0)), t_15697); Value temp_15709 = ({ const Value t27848 = get(o_15691, NM(84), SITE(18165)); !t27848.none() ? t27848 : Value(15.0); }); Value rain2_15710 = ({ const Value t27849[] = {({ const Value t27851 = ({ const Value t27850 = get(o_15691, NM(67), SITE(18166)); !t27850.none() ? t27850 : get(o_15691, NM(83), SITE(18167)); }); !t27851.none() ? t27851 : Value(0.0); })}; call(G.clamp_25, undefined, t27849, uint32_t(1)); }); Value fit3_15711 = ({ const Value t27852 = element(G.FIT_1261, land_15694); truthy(t27852) ? t27852 : get(G.FIT_1261, NM(516), SITE(18168)); });
double summer3_15712 = (0.5 - (0.5 * std::cos(({ double t27853 = ((doy_15706 - (south_15707 ? 202.0 : 20.0)) / G.YEAR_1257); (t27853 * G.TAU24_1255); })))); Value warm14_15713 = ({ const Value t27854[] = {temp_15709, Value(5.0), Value(21.0)}; call(G.ease_28, undefined, t27854, uint32_t(3)); }); double grow3_15714 = ({ double t27856 = (num(({ const Value t27855[] = {Value(h4_15705)}; call(G.day__1263, undefined, t27855, uint32_t(1)); })) * num(warm14_15713)); (t27856 * (1.0 - (0.2 * num(sere_15704)))); }); double late_15715 = ({ double t27861 = ({ Value t27859 = ({ const Value t27857[] = {Value(h4_15705), Value(11.8), Value(15.0)}; call(G.ease_28, undefined, t27857, uint32_t(3)); }); (num(t27859) * (1.0 - num(({ const Value t27858[] = {Value(h4_15705), Value(20.5), Value(23.6)}; call(G.ease_28, undefined, t27858, uint32_t(3)); })))); }); (t27861 * num(({ const Value t27860[] = {temp_15709, Value(12.0), Value(24.0)}; call(G.ease_28, undefined, t27860, uint32_t(3)); }))); }); Value sea_15716 = f1671(TX(192), R3_15702); double low__15717 = (equal(land_15694, TX(19)) ? 0.7 : (equal(land_15694, TX(11)) ? (0.7 - (0.45 * num(sere_15704))) : 0.0)); Value crag2_15718 = ({ const Value t27862[] = {Value(low__15717), Value(0.7), f1671(TX(1577), R3_15702)}; call(G.mix_26, undefined, t27862, uint32_t(3)); }); Value hills4_15719 = ({ const Value t27863[] = {crag2_15718, Value(1.0), f1671(TX(168), R3_15702)}; call(G.mix_26, undefined, t27863, uint32_t(3)); }); Value wind_15720 = ({ const Value t27864[] = {Value((num(({ const Value t27865 = get(o_15691, NM(293), SITE(18169)); !t27865.none() ? t27865 : Value(3.0); })) / 12.0))}; call(G.clamp_25, undefined, t27864, uint32_t(1)); }); double frost_15721 = (1.0 - num(({ const Value t27866[] = {temp_15709, Value((-3.0)), Value(8.0)}; call(G.ease_28, undefined, t27866, uint32_t(3)); })));
Value own8_15722 = made(SHAPE(310), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_15714))), Value(((0.22 + (1.5 * grow3_15714)) + (0.5 * num(sea_15716)))), Value((0.2 + (1.2 * grow3_15714))), Value((0.05 + ((1.3 * grow3_15714) * (0.4 + (0.6 * summer3_15712))))), Value((0.15 + ((0.8 * num(warm14_15713)) * (0.4 + (0.6 * summer3_15712))))), Value(((1.9 * late_15715) * (((equal(land_15694, TX(10)) || equal(land_15694, TX(41))) || equal(land_15694, TX(60))) ? (0.25 + (0.75 * summer3_15712)) : (summer3_15712 * summer3_15712)))), Value((1.1 - (0.3 * grow3_15714))), Value(1.0), Value((((1.1 - (0.4 * grow3_15714)) + (0.5 * num(sea_15716))) + (0.3 * frost_15721))), Value((({ double t27867 = (1.05 + (0.4 * num(sea_15716))); (t27867 + (0.3 * num(wind_15720))); }) - (0.25 * grow3_15714))), Value(({ double t27873 = (0.55 + (0.7 * ({ double t27872 = ({ Value t27870 = ({ const Value t27868[] = {Value(h4_15705), Value(4.0), Value(5.5)}; call(G.ease_28, undefined, t27868, uint32_t(3)); }); (num(t27870) * (1.0 - num(({ const Value t27869[] = {Value(h4_15705), Value(8.0), Value(10.0)}; call(G.ease_28, undefined, t27869, uint32_t(3)); })))); }); Jmax(t27872, num(({ const Value t27871[] = {Value(h4_15705), Value(16.0), Value(18.5)}; call(G.ease_28, undefined, t27871, uint32_t(3)); }))); }))); (t27873 + (0.3 * num(sea_15716))); })), Value(((0.3 + (0.75 * grow3_15714)) + (0.25 * num(wind_15720)))), Value((0.1 + ((((0.9 * late_15715) + (0.3 * num(wind_15720))) * (0.35 + (0.65 * summer3_15712))) * num(warm14_15713)))), Value((0.7 + (0.6 * frost_15721))), Value(({ double t27874 = (0.25 + (0.9 * num(hills4_15719))); (t27874 * (0.55 + (0.8 * num(wind_15720)))); })), Value((0.4 + (0.4 * num(wind_15720)))), Value((((({ double t27877 = (1.5 * num(({ const Value t27875[] = {Value(h4_15705), Value(4.5), Value(7.0)}; call(G.ease_28, undefined, t27875, uint32_t(3)); }))); (t27877 * (1.0 - num(({ const Value t27876[] = {Value(h4_15705), Value(11.0), Value(14.5)}; call(G.ease_28, undefined, t27876, uint32_t(3)); })))); }) * summer3_15712) * num(warm14_15713)) + 0.12)), Value((((0.1 + ({ double t27880 = (1.25 * num(({ const Value t27878[] = {Value(h4_15705), Value(15.5), Value(18.5)}; call(G.ease_28, undefined, t27878, uint32_t(3)); }))); (t27880 * (1.0 - num(({ const Value t27879[] = {Value(h4_15705), Value(21.5), Value(23.5)}; call(G.ease_28, undefined, t27879, uint32_t(3)); })))); })) * summer3_15712) * num(warm14_15713)))});
(void)({ const Value t27881 = own8_15722; const Value t27883 = get(t27881, NM(1152), SITE(18170)); const double t27884 = (num(t27883) * (1.0 - (0.6 * num(sere_15704)))); set(t27881, NM(1152), Value(t27884), SITE(18171)); t27884; });
(void)({ const Value t27885 = own8_15722; const Value t27887 = get(t27885, NM(1148), SITE(18172)); const double t27888 = (num(t27887) * (1.0 - (0.5 * num(sere_15704)))); set(t27885, NM(1148), Value(t27888), SITE(18173)); t27888; });
if (equal(land_15694, TX(41))) {
{
(void)({ const Value t27889 = own8_15722; const Value t27891 = get(t27889, NM(1152), SITE(18174)); const double t27892 = (num(t27891) * (1.0 + (3.0 * num(sea_15716)))); set(t27889, NM(1152), Value(t27892), SITE(18175)); t27892; });
(void)({ const Value t27893 = own8_15722; const Value t27895 = get(t27893, NM(1148), SITE(18176)); const double t27896 = (num(t27895) * (1.0 + (1.5 * num(sea_15716)))); set(t27893, NM(1148), Value(t27896), SITE(18177)); t27896; });
(void)({ const Value t27897 = own8_15722; const Value t27899 = get(t27897, NM(1145), SITE(18178)); const double t27900 = (num(t27899) * (1.0 - (0.9 * num(sea_15716)))); set(t27897, NM(1145), Value(t27900), SITE(18179)); t27900; });
(void)({ const Value t27901 = own8_15722; const Value t27903 = get(t27901, NM(1143), SITE(18180)); const double t27904 = (num(t27903) * (1.0 - (0.85 * num(sea_15716)))); set(t27901, NM(1143), Value(t27904), SITE(18181)); t27904; });
}
}
Value w_15723 = ({ const Value t27906 = out8_15693; Value t27905 = get(t27906, NM(30), SITE(18182)); if (!truthy(t27905)) { t27905 = Value(object()); set(t27906, NM(30), t27905, SITE(18183)); } t27905; });
double sum5_15724 = 0.0;
{ double i_15737 = 0.0;
for (; ({ double t27908 = i_15737; less(Value(t27908), lengthOf(G.NAMES3_1259, SITE(18184)), 0); }); (i_15737 = (i_15737 + 1.0))) {
{
Value k_15738 = ({ Value t27909 = G.NAMES3_1259; element(t27909, i_15737); }); double n3_15739 = ({ double t27914 = (0.68 * num(({ const Value t27910[] = {seed2_15695, Value((3000.0 + i_15737)), Value(({ double t27911 = (num(s2_15696) / G.WAY_1265); (t27911 + (num(T4_15708) * G.HOURS_1266)); }))}; call(G.noise_30, undefined, t27910, uint32_t(3)); }))); (t27914 + (0.42 * num(({ const Value t27912[] = {seed2_15695, Value((3040.0 + i_15737)), Value(({ double t27913 = (num(s2_15696) / (G.WAY_1265 * 0.43)); (t27913 - ((num(T4_15708) * G.HOURS_1266) * 1.3)); }))}; call(G.noise_30, undefined, t27912, uint32_t(3)); })))); }); double v_15740 = ({ double t27919 = (({ double t27918 = ({ Value t27916 = ({ const Value t27915 = element(fit3_15711, k_15738); !t27915.none() ? t27915 : Value(1.0); }); (num(t27916) * num(element(own8_15722, k_15738))); }); (t27918 * num(add(Value(0.004), ({ const Value t27917[] = {c2_15701, get(element(G.SKIES_1258, k_15738), NM(110), SITE(18185))}; call(G.bell2_1262, undefined, t27917, uint32_t(2)); })))); }) * std::exp((1.75 * n3_15739))); Jpow(t27919, G.SHARP2_1264); });
(void)({ const double t27920 = v_15740; put(w_15723, k_15738, Value(t27920)); t27920; });
(void)(sum5_15724 = (sum5_15724 + v_15740));
}
} }
Value a2_15725 = ({ const Value t27922 = out8_15693; Value t27921 = get(t27922, NM(75), SITE(18186)); if (!truthy(t27921)) { t27921 = Value(object()); set(t27922, NM(75), t27921, SITE(18187)); } t27921; });
for (Walk t27923(G.OF_1260); t27923.next();) { Value k_15741 = t27923.now();
(void)({ const double t27924 = 0.0; put(a2_15725, k_15741, Value(t27924)); t27924; });
}
Value top2_15726 = TX(1578); double most_15727 = 0.0;
for (Walk t27925(G.NAMES3_1259); t27925.next();) { Value k_15742 = t27925.now();
{
double v_15743 = ({ const Value t27926 = w_15723; const Value t27927 = k_15742; const Value t27928 = element(t27926, t27927); const double t27929 = (num(t27928) / sum5_15724); put(t27926, t27927, Value(t27929)); t27929; });
if ((v_15743 > most_15727)) {
{
(void)(most_15727 = v_15743);
(void)(top2_15726 = k_15742);
}
}
Value e_15744 = element(G.SKIES_1258, k_15742);
for (Keys t27930(e_15744); t27930.next();) { Value m3_15745 = t27930.now();
if (!equal(m3_15745, TX(1579))) {
(void)({ const Value t27931 = a2_15725; const Value t27932 = m3_15745; const Value t27933 = element(t27931, t27932); const Value t27934 = add(t27933, Value((v_15743 * num(element(e_15744, m3_15745))))); put(t27931, t27932, t27934); t27934; });
}
}
}
}
Value wet6_15728 = ({ const Value t27935[] = {rain2_15710, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t27935, uint32_t(3)); }); double dry6_15729 = (1.0 - num(wet6_15728));
for (Walk t27936(G.OF_1260); t27936.next();) { Value k_15746 = t27936.now();
(void)({ const Value t27937 = a2_15725; const Value t27938 = k_15746; const Value t27939 = element(t27937, t27938); const double t27940 = (num(t27939) * num((((equal(k_15746, TX(1581)) || equal(k_15746, TX(1582))) || equal(k_15746, TX(1583))) ? Value(1.0) : ((equal(k_15746, TX(1580)) || equal(k_15746, TX(1574))) ? ({ const Value t27941[] = {Value(1.0), Value(0.35), wet6_15728}; call(G.mix_26, undefined, t27941, uint32_t(3)); }) : Value((dry6_15729 * num(({ const Value t27942[] = {Value(1.0), Value(0.6), wet6_15728}; call(G.mix_26, undefined, t27942, uint32_t(3)); })))))))); put(t27937, t27938, Value(t27940)); t27940; });
}
(void)({ const double t27944 = ({ Value t27943 = get(a2_15725, NM(103), SITE(18188)); Jmax(num(t27943), (0.9 * num(wet6_15728))); }); set(a2_15725, NM(103), Value(t27944), SITE(18189)); t27944; });
(void)({ const double t27947 = ({ double t27946 = ({ Value t27945 = get(a2_15725, NM(1126), SITE(18190)); (num(t27945) * (1.0 - (0.3 * num(wet6_15728)))); }); Jmax(t27946, (0.55 * num(wet6_15728))); }); set(a2_15725, NM(1126), Value(t27947), SITE(18191)); t27947; });
(void)({ const double t27951 = ({ Value t27950 = get(a2_15725, NM(1127), SITE(18192)); Jmax(num(t27950), ({ double t27949 = (0.7 * num(wet6_15728)); (t27949 * (1.0 - num(({ const Value t27948[] = {rain2_15710, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t27948, uint32_t(3)); })))); })); }); set(a2_15725, NM(1127), Value(t27951), SITE(18193)); t27951; });
if (less(get(o_15691, NM(1145), SITE(18194)), Value(0.02), 1)) {
(void)({ const double t27956 = ({ Value t27955 = get(a2_15725, NM(1156), SITE(18195)); Jmax(num(t27955), ({ double t27954 = (0.8 * num(({ const Value t27952[] = {get(o_15691, NM(1145), SITE(18196))}; call(G.clamp_25, undefined, t27952, uint32_t(1)); }))); (t27954 * (1.0 - num(({ const Value t27953[] = {c2_15701, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t27953, uint32_t(3)); })))); })); }); set(a2_15725, NM(1156), Value(t27956), SITE(18197)); t27956; });
}
(void)({ const double t27970 = ({ double t27969 = ({ Value t27964 = get(a2_15725, NM(1157), SITE(18198)); double t27965 = (0.95 * num(({ const Value t27957[] = {rain2_15710, Value(0.08), Value(0.45)}; call(G.ease_28, undefined, t27957, uint32_t(3)); }))); double t27966 = (0.8 * num(({ const Value t27958[] = {({ const Value t27959 = get(o_15691, NM(1145), SITE(18199)); !t27959.none() ? t27959 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t27958, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t27964), t27965), t27966), ({ double t27963 = (0.7 * num(({ const Value t27960[] = {({ const Value t27961 = get(o_15691, NM(293), SITE(18200)); !t27961.none() ? t27961 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_28, undefined, t27960, uint32_t(3)); }))); (t27963 * num(({ const Value t27962[] = {c2_15701, Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t27962, uint32_t(3)); }))); })); }); (t27969 * (1.0 - num(({ const Value t27967[] = {({ const Value t27968 = get(o_15691, NM(175), SITE(18201)); !t27968.none() ? t27968 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t27967, uint32_t(3)); })))); }); set(a2_15725, NM(1157), Value(t27970), SITE(18202)); t27970; });
Value heap5_15730 = ({ const Value t27971[] = {Value(0.35), Value(1.0), Value(({ double t27973 = (0.6 * num(sea_15716)); Jmax(Jmax(grow3_15714, t27973), (0.55 * num(({ const Value t27972[] = {c2_15701, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t27972, uint32_t(3)); })))); }))}; call(G.mix_26, undefined, t27971, uint32_t(3)); });
(void)({ const Value t27974 = a2_15725; const Value t27976 = get(t27974, NM(1158), SITE(18203)); const double t27977 = (num(t27976) * num(heap5_15730)); set(t27974, NM(1158), Value(t27977), SITE(18204)); t27977; });
(void)({ const Value t27978 = a2_15725; const Value t27980 = get(t27978, NM(1159), SITE(18205)); const double t27981 = (num(t27980) * num(heap5_15730)); set(t27978, NM(1159), Value(t27981), SITE(18206)); t27981; });
(void)({ const Value t27982 = a2_15725; const Value t27984 = get(t27982, NM(1160), SITE(18207)); const double t27985 = (num(t27984) * ({ Value t27987 = ({ const Value t27986[] = {el2_15700, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t27986, uint32_t(3)); }); (num(t27987) * ((equal(land_15694, TX(41)) || equal(land_15694, TX(60))) ? 0.4 : 1.0)); })); set(t27982, NM(1160), Value(t27985), SITE(18208)); t27985; });
double calm2_15731 = (1.0 - num(({ const Value t27988[] = {({ const Value t27990 = ({ const Value t27989 = get(o_15691, NM(737), SITE(18209)); !t27989.none() ? t27989 : get(o_15691, NM(293), SITE(18210)); }); !t27990.none() ? t27990 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t27988, uint32_t(3)); }))); double dawn_15732 = ({ Value t27993 = ({ const Value t27991[] = {Value(h4_15705), Value(2.5), Value(5.5)}; call(G.ease_28, undefined, t27991, uint32_t(3)); }); (num(t27993) * (1.0 - num(({ const Value t27992[] = {Value(h4_15705), Value((8.4 + (2.0 * frost_15721))), Value((10.4 + (2.2 * frost_15721)))}; call(G.ease_28, undefined, t27992, uint32_t(3)); })))); }); double eve6_15733 = ({ double t27996 = (num(({ const Value t27994[] = {Value(h4_15705), Value(20.0), Value(22.5)}; call(G.ease_28, undefined, t27994, uint32_t(3)); })) * 0.4); (t27996 + ((h4_15705 < 3.0) ? (0.4 * (1.0 - num(({ const Value t27995[] = {Value(h4_15705), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t27995, uint32_t(3)); })))) : 0.0)); }); Value chance_15734 = ({ const Value t27997[] = {({ Value t28001 = ({ const Value t27998[] = {seed2_15695, Value(3090.0), Value(({ double t27999 = (num(s2_15696) / 26000.0); (t27999 + (num(T4_15708) * 0.11)); }))}; call(G.noise_30, undefined, t27998, uint32_t(3)); }); add(t28001, Value((0.25 * (1.0 - num(({ const Value t28000[] = {temp_15709, Value(4.0), Value(16.0)}; call(G.ease_28, undefined, t28000, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_28, undefined, t27997, uint32_t(3)); }); Value damp_15735 = ({ const Value t28002[] = {Value((equal(land_15694, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_15704}; call(G.mix_26, undefined, t28002, uint32_t(3)); });
(void)({ const Value t28024 = ({ const Value t28003[] = {Value(({ double t28023 = ({ double t28019 = ({ double t28006 = (((num(({ const Value t28004[] = {Value((dawn_15732 + eve6_15733))}; call(G.clamp_25, undefined, t28004, uint32_t(1)); })) * calm2_15731) * num(chance_15734)) * num(damp_15735)); (t28006 * (1.0 - num(({ const Value t28005[] = {c2_15701, Value(0.4), Value(0.9)}; call(G.ease_28, undefined, t28005, uint32_t(3)); })))); }); double t28020 = (({ double t28013 = (({ double t28010 = (0.8 * num(({ const Value t28007[] = {({ const Value t28008 = get(o_15691, NM(468), SITE(18211)); !t28008.none() ? t28008 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28007, uint32_t(3)); }))); (t28010 * (1.0 - num(({ const Value t28009[] = {rain2_15710, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t28009, uint32_t(3)); })))); }) * calm2_15731); (t28013 * num(({ const Value t28011[] = {({ const Value t28012[] = {seed2_15695, Value(3091.0), Value((num(s2_15696) / 15000.0))}; call(G.noise_30, undefined, t28012, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_28, undefined, t28011, uint32_t(3)); }))); }) * num(damp_15735)); Jmax(Jmax(t28019, t28020), ({ double t28018 = (0.75 * num(({ const Value t28014[] = {({ const Value t28015 = get(o_15691, NM(1161), SITE(18212)); !t28015.none() ? t28015 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_28, undefined, t28014, uint32_t(3)); }))); (t28018 * (1.0 - num(({ const Value t28016[] = {({ const Value t28017 = get(o_15691, NM(1161), SITE(18213)); !t28017.none() ? t28017 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t28016, uint32_t(3)); })))); })); }); (t28023 * (1.0 - num(({ const Value t28021[] = {({ const Value t28022 = get(o_15691, NM(1162), SITE(18214)); !t28022.none() ? t28022 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t28021, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t28003, uint32_t(1)); }); set(out8_15693, NM(1128), t28024, SITE(18215)); t28024; });
(void)({ const Value t28036 = ({ const Value t28025[] = {Value(({ double t28035 = ({ double t28031 = ({ double t28029 = ({ double t28027 = ((equal(land_15694, TX(19)) ? 1.0 : (0.5 * num(({ const Value t28026[] = {Value((num(hills4_15719) * 4.0))}; call(G.clamp_25, undefined, t28026, uint32_t(1)); })))) * calm2_15731); (t28027 * (1.0 - num(wet6_15728))); }); (t28029 * (1.0 - num(({ const Value t28028[] = {c2_15701, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t28028, uint32_t(3)); })))); }); (t28031 * num(({ const Value t28030[] = {Value(dawn_15732), Value((1.0 - (0.45 * grow3_15714))), Value(frost_15721)}; call(G.mix_26, undefined, t28030, uint32_t(3)); }))); }); (t28035 * num(({ const Value t28032[] = {add(({ const Value t28033[] = {seed2_15695, Value(3092.0), Value(({ double t28034 = (num(s2_15696) / 40000.0); (t28034 + (num(T4_15708) * 0.05)); }))}; call(G.noise_30, undefined, t28033, uint32_t(3)); }), Value((0.5 * frost_15721))), Value((-0.05)), Value(0.45)}; call(G.ease_28, undefined, t28032, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t28025, uint32_t(1)); }); set(out8_15693, NM(278), t28036, SITE(18216)); t28036; });
{
double ln_15747 = (std::fabs(num(lat2_15699)) / G.RAD4_1256); double week2_15748 = (south_15707 ? std::fabs((Jmod(((doy_15706 - 355.0) + 547.0), G.YEAR_1257) - 182.0)) : std::fabs((doy_15706 - 178.0)));
(void)({ Value t28050 = get(out8_15693, NM(75), SITE(18217)); ({ const double t28049 = ({ double t28048 = ({ double t28045 = ({ double t28043 = ({ double t28041 = ({ Value t28039 = ({ const Value t28037[] = {Value(ln_15747), Value(44.0), Value(49.0)}; call(G.ease_28, undefined, t28037, uint32_t(3)); }); (num(t28039) * (1.0 - num(({ const Value t28038[] = {Value(week2_15748), Value(28.0), Value(46.0)}; call(G.ease_28, undefined, t28038, uint32_t(3)); })))); }); (t28041 * num(({ const Value t28040[] = {Value((-num(el2_15700))), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t28040, uint32_t(3)); }))); }); (t28043 * (1.0 - num(({ const Value t28042[] = {Value((-num(el2_15700))), Value(14.0), Value(17.0)}; call(G.ease_28, undefined, t28042, uint32_t(3)); })))); }); (t28045 * (1.0 - num(({ const Value t28044[] = {c2_15701, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t28044, uint32_t(3)); })))); }); (t28048 * num(({ const Value t28046[] = {({ const Value t28047[] = {seed2_15695, Value(3093.0), Value(((std::floor(((num(T4_15708) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_30, undefined, t28047, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_28, undefined, t28046, uint32_t(3)); }))); }); set(t28050, NM(1163), Value(t28049), SITE(18218)); t28049; }); });
}
(void)({ const double t28056 = ({ Value t28055 = ({ const Value t28051[] = {get(a2_15725, NM(1164), SITE(18219)), Value(0.35), Value(0.7)}; call(G.ease_28, undefined, t28051, uint32_t(3)); }); (num(t28055) * num(({ const Value t28052[] = {({ const Value t28053[] = {seed2_15695, Value(3094.0), Value(({ double t28054 = (num(s2_15696) / 30000.0); (t28054 + (num(T4_15708) * 0.3)); }))}; call(G.noise_30, undefined, t28053, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_28, undefined, t28052, uint32_t(3)); }))); }); set(out8_15693, NM(1165), Value(t28056), SITE(18220)); t28056; });
(void)({ const Value t28057 = top2_15726; set(out8_15693, NM(38), t28057, SITE(18221)); t28057; });
(void)({ const double t28058 = most_15727; set(out8_15693, NM(941), Value(t28058), SITE(18222)); t28058; });
(void)({ const Value t28059 = c2_15701; set(out8_15693, NM(826), t28059, SITE(18223)); t28059; });
return out8_15693;
}
// g 50033
double f1814(Value X_16845, Value t_16811) { 
return f1813(X_16845, 7.0, t_16811);
}
Value w1814(const Call& c) { (void)c; const Value t_16811 = c.fn->held_()[0]; return Value(f1814(c[0], t_16811)); }
// function 50194
Value w1853(const Call& c) { (void)c;     Value q2_17014 = c[0]; 
return Value(less(get(q2_17014, NM(485), SITE(19659)), Value(0.02), 1));
}
// crossings 50295
Value f1875(Value K_17088, Value R3_17089, Value col_17090) { Globals& G = *now_; 
const Value t30323 = K_17088; needObject(t30323); Value c2_17091 = get(t30323, NM(110), SITE(19713)); Value PX_17092 = get(t30323, NM(268), SITE(19714)); Value PY_17093 = get(t30323, NM(269), SITE(19715)); Value world_17094 = get(t30323, NM(101), SITE(19716)); Value css11_17095 = get(t30323, NM(198), SITE(19717)); Value near13_17096 = get(t30323, NM(183), SITE(19718)); Value smear_17097 = get(t30323, NM(349), SITE(19719)); Value H6_17098 = get(world_17094, NM(344), SITE(19720));
for (Walk t30324(near13_17096); t30324.next();) { Value i_17104 = t30324.now();
{
if (((!equal(get(i_17104, NM(9), SITE(19721)), TX(189)) || ({ Value t30325 = get(i_17104, NM(64), SITE(19722)); less(t30325, Value((num(get(R3_17089, NM(99), SITE(19723))) - 14.0)), 0); })) || ({ Value t30326 = get(i_17104, NM(64), SITE(19724)); less(t30326, add(get(R3_17089, NM(100), SITE(19725)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17105 = ({ const Value t30327 = world_17094; ({ const Value t30328[] = {get(i_17104, NM(64), SITE(19726))}; invoke(t30327, NM(98), SITE(19727), t30328, uint32_t(1)); }); }); Value a2_17106 = ({ const Value t30329[] = {q2_17105}; call(G.nearOf_42, undefined, t30329, uint32_t(1)); }); Value b_17107 = ({ const Value t30330[] = {q2_17105}; call(G.farOf_43, undefined, t30330, uint32_t(1)); }); double m3_17108 = ({ double t30333 = ({ double t30332 = G.OURS_33; (t30332 + ({ double t30331 = G.LANE_32; (t30331 * (num(get(q2_17105, NM(97), SITE(19728))) - 0.5)); })); }); (t30333 + (num(get(q2_17105, NM(1289), SITE(19729))) / 2.0)); });
(void)({ const Value t30334 = c2_17091; invoke(t30334, NM(141), SITE(19730), nullptr, uint32_t(0)); });
(void)({ double t30335 = (num(get(i_17104, NM(64), SITE(19731))) - 3.4); Value t30336 = add(get(i_17104, NM(64), SITE(19732)), Value(3.4)); double t30337 = (num(b_17107) - 0.1); f1876(Value(t30335), t30336, Value(t30337), add(b_17107, Value(5.0)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ const Value t30339 = ({ const Value t30338[] = {get(R3_17089, NM(1286), SITE(19733))}; call(css11_17095, undefined, t30338, uint32_t(1)); }); set(c2_17091, NM(49), t30339, SITE(19734)); t30339; });
(void)({ const Value t30340 = c2_17091; invoke(t30340, NM(143), SITE(19735), nullptr, uint32_t(0)); });
(void)({ const Value t30341 = c2_17091; invoke(t30341, NM(141), SITE(19736), nullptr, uint32_t(0)); });
{ Value z_17109 = add(a2_17106, Value(0.5));
for (; ({ Value t30343 = z_17109; less(t30343, Value((num(b_17107) - 0.4)), 0); }); (void)(z_17109 = add(z_17109, Value(1.0)))) {
{
(void)({ double t30346 = ({ double t30344 = (num(get(i_17104, NM(64), SITE(19737))) - 7.0); (t30344 - (num(smear_17097) * 0.2)); }); double t30347 = ({ double t30345 = (num(get(i_17104, NM(64), SITE(19738))) - 4.2); (t30345 + (num(smear_17097) * 0.2)); }); Value t30348 = z_17109; f1876(Value(t30346), Value(t30347), t30348, add(z_17109, Value(0.5)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ double t30351 = ({ Value t30349 = add(get(i_17104, NM(64), SITE(19739)), Value(4.2)); (num(t30349) - (num(smear_17097) * 0.2)); }); Value t30352 = ({ Value t30350 = add(get(i_17104, NM(64), SITE(19740)), Value(7.0)); add(t30350, Value((num(smear_17097) * 0.2))); }); Value t30353 = z_17109; f1876(Value(t30351), t30352, t30353, add(z_17109, Value(0.5)), c2_17091, PX_17092, PY_17093, H6_17098); });
}
} }
(void)({ double t30354 = (num(get(i_17104, NM(64), SITE(19741))) - 8.6); double t30355 = (num(get(i_17104, NM(64), SITE(19742))) - 8.1); f1876(Value(t30354), Value(t30355), add(a2_17106, Value(0.3)), Value((m3_17108 - 0.2)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ Value t30356 = add(get(i_17104, NM(64), SITE(19743)), Value(8.1)); Value t30357 = add(get(i_17104, NM(64), SITE(19744)), Value(8.6)); f1876(t30356, t30357, Value((m3_17108 + 0.2)), Value((num(b_17107) - 0.3)), c2_17091, PX_17092, PY_17093, H6_17098); });
(void)({ const Value t30359 = ({ const Value t30358[] = {col_17090, Value((0.8 / (1.0 + (num(smear_17097) * 0.3))))}; call(css11_17095, undefined, t30358, uint32_t(2)); }); set(c2_17091, NM(49), t30359, SITE(19745)); t30359; });
(void)({ const Value t30360 = c2_17091; invoke(t30360, NM(143), SITE(19746), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53332
Value w1988(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18511 = c.fn->held_()[0]; Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_18512 = c.fn->held_()[2]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_18533 = c[0]; 
if (truthy(get(element(l_18511, i_18533), NM(209), SITE(22094)))) {
{
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34306 = WX_17772->v; ({ const Value t34307[] = {element(l_18511, add(i_18533, Value(1.0))), element(l_18511, add(i_18533, Value(4.0))), name_18512}; invoke(t34306, NM(417), SITE(22095), t34307, uint32_t(3)); }); }));
}
for (Walk t34308(get(element(l_18511, i_18533), NM(209), SITE(22096))); t34308.next();) { Value q2_18534 = t34308.now();
(void)({ const Value t34309[] = {c2_17714->v, q2_18534, element(l_18511, add(i_18533, Value(1.0))), element(l_18511, add(i_18533, Value(2.0))), element(l_18511, add(i_18533, Value(3.0)))}; call(G.poly_1582, undefined, t34309, uint32_t(5)); });
}
}
}
return undefined;
}
// function 51983
Value w2186(const Call& c) { (void)c;     Value l_19806 = c[0]; 
return ({ const Value t37777 = ({ const Value t37775 = ({ const Value t37774 = l_19806; invoke(t37774, NM(1037), SITE(24099), nullptr, uint32_t(0)); }); ({ const Value t37776[] = {TX(1387)}; invoke(t37775, NM(45), SITE(24100), t37776, uint32_t(1)); }); }); invoke(t37777, NM(188), SITE(24101), nullptr, uint32_t(0)); });
}
// function 58725
Value w2318(const Call& c) { (void)c;   const Value front6_20501 = c.fn->held_()[0]; const Value t_20505 = c.fn->held_()[1];   
return listed({front6_20501, t_20505});
}
// function 59304
Value w2360(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20797 = c[0]; Value i_20798 = c[1]; 
return ({ const Value t39497 = c2_20772; const Value t39498 = element(t39497, (truthy(i_20798) ? TX(89) : TX(90))); ({ const Value t39499[] = {element(p_20797, 0.0), element(p_20797, 1.0)}; call(t39498, t39497, t39499, uint32_t(2)); }); });
}
// shop2 60357
Value f2373(double a2_20902, double w_20903, double u_20904, Value P14_20871, Value K_20870, Value L2_20875, Value r_20872, bool all6_20882) { Globals& G = *now_; 
(void)({ const Value t39867 = P14_20871; ({ const Value t39868[] = {Value(a2_20902), Value(0.7), Value(w_20903), Value(1.7), ({ const Value t39869 = K_20870; ({ const Value t39870[] = {({ const Value t39871 = K_20870; ({ const Value t39872[] = {({ const Value t39873 = L2_20875; ({ const Value t39874[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t39873, NM(237), SITE(25522), t39874, uint32_t(1)); }); }), G.WARM8_1724, Value(({ double t39876 = (less(({ const Value t39875[] = {Value(u_20904)}; call(r_20872, undefined, t39875, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t39876 * num(get(L2_20875, NM(189), SITE(25523)))); }))}; invoke(t39871, NM(199), SITE(25524), t39872, uint32_t(3)); }); })}; invoke(t39869, NM(198), SITE(25525), t39870, uint32_t(1)); }); })}; invoke(t39867, NM(212), SITE(25526), t39868, uint32_t(5)); }); });
if (all6_20882) {
(void)({ const Value t39877 = P14_20871; ({ const Value t39878[] = {listed({listed({listed({Value((a2_20902 + (w_20903 / 2.0))), Value(0.7)}), listed({Value((a2_20902 + (w_20903 / 2.0))), Value(2.4)})})}), ({ const Value t39879 = K_20870; ({ const Value t39880[] = {G.BLACK8_1725, Value(0.35)}; invoke(t39879, NM(198), SITE(25527), t39880, uint32_t(2)); }); }), Value(0.7)}; invoke(t39877, NM(213), SITE(25528), t39878, uint32_t(3)); }); });
}
return undefined;
}
// function 65770
Value w2484(const Call& c) { (void)c;   const double h4_21688 = num(c.fn->held_()[0]); const Value C4_21686 = c.fn->held_()[1];  Value K3_21694 = c[0]; Value P15_21695 = c[1]; 
return f2487(K3_21694, P15_21695, 13.0, h4_21688, C4_21686);
}
// water2 68343
Value f2559(Value K_22148) { Globals& G = *now_; 
const Value t42473 = K_22148; needObject(t42473); Value c2_22149 = get(t42473, NM(110), SITE(27104)); Value css11_22150 = get(t42473, NM(198), SITE(27105)); Value mixc14_22151 = get(t42473, NM(199), SITE(27106)); Value L2_22152 = get(t42473, NM(154), SITE(27107)); Value PX_22153 = get(t42473, NM(268), SITE(27108)); Value PY_22154 = get(t42473, NM(269), SITE(27109)); Value f3_22155 = get(t42473, NM(166), SITE(27110)); Value dz_22156 = get(t42473, NM(257), SITE(27111)); Value box10_22157 = get(t42473, NM(212), SITE(27112)); Value right_22158 = get(t42473, NM(272), SITE(27113)); Value world_22159 = get(t42473, NM(101), SITE(27114)); Value tone3_22160 = get(t42473, NM(256), SITE(27115)); Value sd_22161 = get(world_22159, NM(86), SITE(27116)); Value top2_22163 = Value(array()); double step4_22164 = 12.0;
bool any2_22165 = false;
{ double x_22178 = (num(get(box10_22157, NM(0), SITE(27117))) - 6.0);
for (; ({ double t42475 = x_22178; less(Value(t42475), add(add(right_22158, Value(6.0)), Value(step4_22164)), 2); }); (void)(x_22178 = (x_22178 + step4_22164))) {
{
Value zf_22179 = Value(330.0); Value X_22180 = Value(0.0);
{ double e_22181 = 0.0;
for (; (e_22181 < 3.0); (e_22181 = (e_22181 + 1.0))) {
{
(void)(X_22180 = ({ Value t42480 = get(K_22148, NM(64), SITE(27118)); add(t42480, Value((({ double t42479 = ({ double t42478 = x_22178; (t42478 - num(({ const Value t42477[] = {get(K_22148, NM(64), SITE(27119)), Value(30.0)}; call(PX_22153, undefined, t42477, uint32_t(2)); }))); }); (t42479 * num(add(zf_22179, dz_22156))); }) / num(f3_22155)))); }));
(void)(zf_22179 = element(f2560(X_22180, sd_22161, world_22159), 1.0));
}
} }
if (less(zf_22179, Value(100.0), 1)) {
(void)(any2_22165 = true);
}
(void)({ const Value t42481 = top2_22163; ({ const Value t42482[] = {listed({Value(x_22178), ({ const Value t42483[] = {Value(G.RIVER2_2027), zf_22179}; call(PY_22154, undefined, t42483, uint32_t(2)); }), X_22180, zf_22179})}; invoke(t42481, NM(5), SITE(27120), t42482, uint32_t(1)); }); });
}
} }
if (!any2_22165) {
return undefined;
}
Value y12_22166 = ({ const Value t42484[] = {Value(G.RIVER2_2027), Value(74.0)}; call(PY_22154, undefined, t42484, uint32_t(2)); }); double y02_22167 = num(({ const Value t42485 = global(NM(39), SITE(27121)); ({ Arr* t42486 = array(1); spread(t42486, ({ const Value t42487 = top2_22163; ({ const Value t42488[] = {Value(function(w2562, "", 1, {}, 2))}; invoke(t42487, NM(41), SITE(27122), t42488, uint32_t(1)); }); })); const Value t42486r = invoke(t42485, NM(259), SITE(27123), t42486->a, uint32_t(t42486->n)); keep(t42486); t42486r; }); })); Value g_22168 = ({ const Value t42489 = c2_22149; ({ const Value t42490[] = {Value(0.0), Value(y02_22167), Value(0.0), Value(Jmax(num(y12_22166), (y02_22167 + 4.0)))}; invoke(t42489, NM(233), SITE(27124), t42490, uint32_t(4)); }); }); Value trees2_22169 = ({ const Value t42491[] = {({ const Value t42492[] = {Value(480.0), ({ const Value t42493 = L2_22152; ({ const Value t42494[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t42493, NM(237), SITE(27125), t42494, uint32_t(1)); }); })}; call(tone3_22160, undefined, t42492, uint32_t(2)); }), get(L2_22152, NM(63), SITE(27126)), Value(0.3)}; call(mixc14_22151, undefined, t42491, uint32_t(3)); }); Value sky2_22170 = ({ const Value t42495[] = {get(L2_22152, NM(38), SITE(27127)), get(L2_22152, NM(246), SITE(27128)), Value(0.6)}; call(mixc14_22151, undefined, t42495, uint32_t(3)); }); Value mud_22171 = ({ const Value t42496[] = {sky2_22170, ({ const Value t42497 = L2_22152; ({ const Value t42498[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t42497, NM(237), SITE(27129), t42498, uint32_t(1)); }); }), Value(0.42)}; call(mixc14_22151, undefined, t42496, uint32_t(3)); });
(void)({ const Value t42499 = g_22168; ({ const Value t42500[] = {Value(0.0), ({ const Value t42501[] = {({ const Value t42502[] = {trees2_22169, mud_22171, Value(0.2)}; call(mixc14_22151, undefined, t42502, uint32_t(3)); })}; call(css11_22150, undefined, t42501, uint32_t(1)); })}; invoke(t42499, NM(234), SITE(27130), t42500, uint32_t(2)); }); });
(void)({ const Value t42503 = g_22168; ({ const Value t42504[] = {Value(0.22), ({ const Value t42505[] = {({ const Value t42506[] = {trees2_22169, mud_22171, Value(0.75)}; call(mixc14_22151, undefined, t42506, uint32_t(3)); })}; call(css11_22150, undefined, t42505, uint32_t(1)); })}; invoke(t42503, NM(234), SITE(27131), t42504, uint32_t(2)); }); });
(void)({ const Value t42507 = g_22168; ({ const Value t42508[] = {Value(0.7), ({ const Value t42509[] = {mud_22171}; call(css11_22150, undefined, t42509, uint32_t(1)); })}; invoke(t42507, NM(234), SITE(27132), t42508, uint32_t(2)); }); });
(void)({ const Value t42510 = g_22168; ({ const Value t42511[] = {Value(1.0), ({ const Value t42512[] = {({ const Value t42513[] = {mud_22171, get(L2_22152, NM(63), SITE(27133)), Value(0.3)}; call(mixc14_22151, undefined, t42513, uint32_t(3)); })}; call(css11_22150, undefined, t42512, uint32_t(1)); })}; invoke(t42510, NM(234), SITE(27134), t42511, uint32_t(2)); }); });

(void)f2563(c2_22149, top2_22163, y12_22166);
(void)({ const Value t42514 = g_22168; set(c2_22149, NM(49), t42514, SITE(27135)); t42514; });
(void)({ const Value t42515 = c2_22149; invoke(t42515, NM(143), SITE(27136), nullptr, uint32_t(0)); });
(void)f144(K_22148, 0.7);
(void)({ const Value t42516 = c2_22149; invoke(t42516, NM(54), SITE(27137), nullptr, uint32_t(0)); });
(void)f2563(c2_22149, top2_22163, y12_22166);
(void)({ const Value t42517 = c2_22149; invoke(t42517, NM(262), SITE(27138), nullptr, uint32_t(0)); });
(void)({ const Value t42518 = c2_22149; invoke(t42518, NM(141), SITE(27139), nullptr, uint32_t(0)); });
(void)({ const Value t42519 = top2_22163; ({ const Value t42520[] = {Value(function(w2564, "", 2, {c2_22149}, 2))}; invoke(t42519, NM(12), SITE(27140), t42520, uint32_t(1)); }); });
(void)({ const Value t42525 = ({ const Value t42521[] = {({ const Value t42522[] = {Value(330.0), ({ const Value t42523 = L2_22152; ({ const Value t42524[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t42523, NM(237), SITE(27141), t42524, uint32_t(1)); }); })}; call(tone3_22160, undefined, t42522, uint32_t(2)); }), Value(0.8)}; call(css11_22150, undefined, t42521, uint32_t(2)); }); set(c2_22149, NM(140), t42525, SITE(27142)); t42525; });
(void)({ const double t42526 = 2.4; set(c2_22149, NM(144), Value(t42526), SITE(27143)); t42526; });
(void)({ const Value t42527 = c2_22149; invoke(t42527, NM(145), SITE(27144), nullptr, uint32_t(0)); });
{ double j_22188 = std::floor(((num(get(K_22148, NM(64), SITE(27145))) - 300.0) / 420.0));
for (; ({ double t42529 = j_22188; (t42529 <= (num(add(get(K_22148, NM(64), SITE(27146)), Value(500.0))) / 420.0)); }); (j_22188 = (j_22188 + 1.0))) {
{
if (less(({ const Value t42530[] = {sd_22161, Value(1840.0), Value(j_22188)}; call(G.hash_29, undefined, t42530, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_22189 = (num(({ double t42532 = j_22188; add(Value(t42532), ({ const Value t42531[] = {sd_22161, Value(1841.0), Value(j_22188)}; call(G.hash_29, undefined, t42531, uint32_t(3)); })); })) * 420.0); const Value t42533 = listOf(f2560(Value(X_22189), sd_22161, world_22159)); Value a2_22190 = element(t42533, 0.0); Value b_22191 = element(t42533, 1.0);
if (less(b_22191, Value(200.0), 0)) {
continue;
}
Value z_22192 = ({ const Value t42534[] = {a2_22190, b_22191, Value((0.35 + (0.4 * num(({ const Value t42535[] = {sd_22161, Value(1842.0), Value(j_22188)}; call(G.hash_29, undefined, t42535, uint32_t(3)); })))))}; call(G.mix_26, undefined, t42534, uint32_t(3)); }); double m3_22193 = (num(f3_22155) / num(add(z_22192, dz_22156))); double w_22194 = ((18.0 + (26.0 * num(({ const Value t42536[] = {sd_22161, Value(1843.0), Value(j_22188)}; call(G.hash_29, undefined, t42536, uint32_t(3)); })))) * m3_22193); Value x_22195 = ({ const Value t42537[] = {Value(X_22189), z_22192}; call(PX_22153, undefined, t42537, uint32_t(2)); }); Value y_22196 = ({ const Value t42538[] = {Value(G.RIVER2_2027), z_22192}; call(PY_22154, undefined, t42538, uint32_t(2)); });
(void)({ const Value t42539 = c2_22149; invoke(t42539, NM(141), SITE(27147), nullptr, uint32_t(0)); });
(void)({ const Value t42540 = c2_22149; ({ const Value t42541[] = {x_22195, y_22196, Value(w_22194), Value(Jmax(1.3, (0.9 * m3_22193))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t42540, NM(142), SITE(27148), t42541, uint32_t(7)); }); });
(void)({ const Value t42546 = ({ const Value t42542[] = {({ const Value t42543[] = {z_22192, ({ const Value t42544 = L2_22152; ({ const Value t42545[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t42544, NM(237), SITE(27149), t42545, uint32_t(1)); }); })}; call(tone3_22160, undefined, t42543, uint32_t(2)); }), Value(0.95)}; call(css11_22150, undefined, t42542, uint32_t(2)); }); set(c2_22149, NM(49), t42546, SITE(27150)); t42546; });
(void)({ const Value t42547 = c2_22149; invoke(t42547, NM(143), SITE(27151), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42548[] = {K_22148, made(SHAPE(434), {Value(G.RIVER2_2027), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5453, undefined, t42548, uint32_t(2)); });
(void)({ const Value t42549 = c2_22149; invoke(t42549, NM(61), SITE(27152), nullptr, uint32_t(0)); });
return undefined;
}
// function 71725
Value w2686(const Call& c) { (void)c;     Value e_23213 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_23213) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_23213) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_23213) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_23213) / 6.0) * M_PI)))))})});
}
// function 71761
Value w2687(const Call& c) { (void)c;     Value e_23224 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_23224) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_23224) * 0.2))), Value(1.24)})});
}
// oldhouse 72404
Value f2722(Value K_23575, Value P14_23576, Value r_23577, Value mat5_23578, double i_23579, double W8_23580, double X_23581) { Globals& G = *now_; 
const Value t45357 = K_23575; needObject(t45357); Value L2_23582 = get(t45357, NM(154), SITE(28881)); bool big3_23583 = less(get(P14_23576, NM(200), SITE(28882)), Value(5.0), 1); double w_23584 = (W8_23580 + 0.03); double t_23585 = Jmod((Jmod(num(get(get(K_23575, NM(103), SITE(28883)), NM(104), SITE(28884))), 24.0) + 24.0), 24.0); bool open10_23586 = ((t_23585 > 6.5) && less(Value(t_23585), add(Value(21.6), ({ const Value t45358[] = {Value(5.0)}; call(r_23577, undefined, t45358, uint32_t(1)); })), 0)); double kind3_23587 = (less(({ const Value t45361[] = {Value(1.0)}; call(r_23577, undefined, t45361, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t45360[] = {Value(1.0)}; call(r_23577, undefined, t45360, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t45359[] = {Value(1.0)}; call(r_23577, undefined, t45359, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_23588 = ({ const Value t45362[] = {({ Value t45364 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t45364, double(i32((num(({ const Value t45363[] = {Value(2.0)}; call(r_23577, undefined, t45363, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45362, uint32_t(1)); }); Value tile_23589 = ({ const Value t45365[] = {({ Value t45367 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t45367, double(i32((num(({ const Value t45366[] = {Value(3.0)}; call(r_23577, undefined, t45366, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45365, uint32_t(1)); });

if ((kind3_23587 == 0.0)) {
{
Value wall4_23599 = ({ const Value t45368[] = {({ Value t45370 = G.OCHRE_2165; element(t45370, double(i32((num(({ const Value t45369[] = {Value(4.0)}; call(r_23577, undefined, t45369, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45368, uint32_t(1)); });
(void)({ const Value t45371 = P14_23576; ({ const Value t45372[] = {Value(0.0), Value(0.0), Value(w_23584), Value(6.3), wall4_23599}; invoke(t45371, NM(212), SITE(28885), t45372, uint32_t(5)); }); });
(void)f2723(0.5, (w_23584 - 0.5), 2.6, P14_23576, open10_23586, K_23575, L2_23582, wood4_23588, i_23579, mat5_23578, big3_23583, r_23577, X_23581, w_23584);
(void)({ const Value t45373 = P14_23576; ({ const Value t45374[] = {Value((-0.05)), Value(2.95), Value((w_23584 + 0.1)), Value(0.3), wood4_23588}; invoke(t45373, NM(212), SITE(28886), t45374, uint32_t(5)); }); });
(void)f2721(K_23575, P14_23576, 0.0, w_23584, 3.15, 0.55, 0.5, tile_23589, false);
(void)({ const Value t45375[] = {K_23575, P14_23576, Value((w_23584 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_23588, ({ const Value t45376[] = {Value(20.0)}; call(r_23577, undefined, t45376, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45375, uint32_t(9)); });
(void)({ const Value t45377[] = {K_23575, P14_23576, Value((w_23584 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_23588, ({ const Value t45378[] = {Value(21.0)}; call(r_23577, undefined, t45378, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45377, uint32_t(9)); });
if (less(({ const Value t45379[] = {Value(6.0)}; call(r_23577, undefined, t45379, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t45380 = P14_23576; ({ const Value t45381[] = {Value(0.2), Value(3.8), Value((w_23584 - 0.4)), Value(0.12), wood4_23588}; invoke(t45380, NM(212), SITE(28887), t45381, uint32_t(5)); }); });
(void)({ const Value t45382 = P14_23576; ({ const Value t45383[] = {({ Arr* t45384 = array(2); t45384->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_23584 - 0.2)), Value(4.55)})})); spread(t45384, ({ const Value t45385 = global(NM(136), SITE(28888)); ({ const Value t45386[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2725, "", 2, {Value(w_23584)}, 2))}; invoke(t45385, NM(80), SITE(28889), t45386, uint32_t(2)); }); })); Value{t45384}; }), wood4_23588, Value(0.9)}; invoke(t45382, NM(213), SITE(28890), t45383, uint32_t(3)); }); });
}
}
(void)f2721(K_23575, P14_23576, 0.0, w_23584, 6.2, 1.9, 0.55, tile_23589, big3_23583);
if (less(({ const Value t45387[] = {Value(7.0)}; call(r_23577, undefined, t45387, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45388[] = {K_23575, P14_23576, Value((less(({ const Value t45389[] = {Value(8.0)}; call(r_23577, undefined, t45389, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_23584 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_23579) & i32(63.0))), mat5_23578}; call(G.bougain_2167, undefined, t45388, uint32_t(8)); });
}
{ double e_23602 = 0.0;
for (; (e_23602 < 3.0); (e_23602 = (e_23602 + 1.0))) {
if (less(({ const Value t45391[] = {Value(i_23579), Value(e_23602), Value(9.0)}; call(G.hash_29, undefined, t45391, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t45392[] = {K_23575, P14_23576, Value((w_23584 * (0.2 + (0.3 * e_23602)))), Value(2.55), ({ Value t45394 = G.NEON3_2073; element(t45394, ({ Value t45393 = G.SILK_2166; element(t45393, Jmod(double(i32((i_23579 + e_23602)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2168, undefined, t45392, uint32_t(5)); });
}
} }
if ((big3_23583 && less(({ const Value t45395[] = {Value(9.0)}; call(r_23577, undefined, t45395, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t45396 = P14_23576; ({ const Value t45397[] = {Value((w_23584 * 0.28)), Value(3.36), Value((w_23584 * 0.44)), Value(0.5), ({ const Value t45398[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_23578, undefined, t45398, uint32_t(1)); })}; invoke(t45396, NM(212), SITE(28891), t45397, uint32_t(5)); }); });
(void)({ const Value t45399 = P14_23576; ({ const Value t45400[] = {({ Value t45402 = listed({TX(1986), TX(1987), TX(1988), TX(1989), TX(639), TX(1990)}); element(t45402, double(i32((num(({ const Value t45401[] = {Value(10.0)}; call(r_23577, undefined, t45401, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_23584 / 2.0)), Value(3.46), Value(0.36), ({ const Value t45403 = K_23575; ({ const Value t45404[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t45403, NM(198), SITE(28892), t45404, uint32_t(2)); }); })}; invoke(t45399, NM(60), SITE(28893), t45400, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_23587 == 1.0)) {
{
Value wall4_23603 = ({ const Value t45405[] = {({ Value t45407 = G.WASH_2118; element(t45407, double(i32((num(({ const Value t45406[] = {Value(4.0)}; call(r_23577, undefined, t45406, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45405, uint32_t(1)); }); Value pale2_23604 = ({ const Value t45408[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_23578, undefined, t45408, uint32_t(1)); }); Value sh3_23605 = ({ const Value t45409[] = {({ Value t45411 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t45411, double(i32((num(({ const Value t45410[] = {Value(5.0)}; call(r_23577, undefined, t45410, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45409, uint32_t(1)); });
(void)({ const Value t45412 = P14_23576; ({ const Value t45413[] = {Value(0.0), Value(0.0), Value(w_23584), Value(8.1), wall4_23603}; invoke(t45412, NM(212), SITE(28894), t45413, uint32_t(5)); }); });
(void)f2723(0.7, (w_23584 - 0.7), 2.7, P14_23576, open10_23586, K_23575, L2_23582, wood4_23588, i_23579, mat5_23578, big3_23583, r_23577, X_23581, w_23584);
(void)({ const Value t45414 = P14_23576; ({ const Value t45415[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_23584 / 2.0)), Value(3.4)}), listed({Value((w_23584 - 0.5)), Value(3.3), Value((w_23584 - 0.45)), Value(2.6)}), listed({Value((w_23584 - 0.45)), Value(0.0)}), listed({Value(w_23584), Value(0.0)}), listed({Value(w_23584), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_23603}; invoke(t45414, NM(461), SITE(28895), t45415, uint32_t(2)); }); });
(void)({ const Value t45416 = P14_23576; ({ const Value t45417[] = {Value((-0.05)), Value(3.65), Value((w_23584 + 0.1)), Value(0.25), pale2_23604}; invoke(t45416, NM(212), SITE(28896), t45417, uint32_t(5)); }); });
{ double e_23606 = 0.0;
for (; (e_23606 < 3.0); (e_23606 = (e_23606 + 1.0))) {
{
double a2_23607 = (w_23584 * (0.13 + (0.27 * e_23606))); Value q2_23608 = ({ const Value t45419[] = {Value((20.0 + e_23606))}; call(r_23577, undefined, t45419, uint32_t(1)); });
(void)({ const Value t45420 = P14_23576; ({ const Value t45421[] = {Value(a2_23607), Value(4.0), Value((w_23584 * 0.2)), Value(0.7), ({ const Value t45422[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_23579, 3.0) + ((Jmod(i_23579, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_23578, undefined, t45422, uint32_t(1)); })}; invoke(t45420, NM(212), SITE(28897), t45421, uint32_t(5)); }); });
(void)({ const Value t45423 = P14_23576; ({ const Value t45424[] = {listed({listed({Value(a2_23607), Value(4.7)}), listed({Value(a2_23607), Value(6.3)}), listed({Value(a2_23607), Value(6.95), Value((a2_23607 + (w_23584 * 0.1))), Value(7.0)}), listed({Value((a2_23607 + (w_23584 * 0.2))), Value(6.95), Value((a2_23607 + (w_23584 * 0.2))), Value(6.3)}), listed({Value((a2_23607 + (w_23584 * 0.2))), Value(4.7)})}), (less(q2_23608, Value(0.5), 0) ? ({ const Value t45425[] = {K_23575, Value((num(q2_23608) * 2.0))}; call(G.pane3_2077, undefined, t45425, uint32_t(2)); }) : sh3_23605)}; invoke(t45423, NM(461), SITE(28898), t45424, uint32_t(2)); }); });
if (big3_23583) {
(void)({ const Value t45426 = P14_23576; ({ const Value t45427[] = {({ Arr* t45428 = array(2); t45428->push(listed({listed({Value((a2_23607 + (w_23584 * 0.1))), Value(4.7)}), listed({Value((a2_23607 + (w_23584 * 0.1))), Value(7.0)})})); spread(t45428, (less(q2_23608, Value(0.5), 0) ? Value(array()) : ({ const Value t45429 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t45430[] = {Value(function(w2726, "", 1, {Value(a2_23607), Value(w_23584)}, 2))}; invoke(t45429, NM(41), SITE(28899), t45430, uint32_t(1)); }); }))); Value{t45428}; }), ({ const Value t45431[] = {K_23575, Value(0.28)}; call(G.shade5_2149, undefined, t45431, uint32_t(2)); }), Value(0.6)}; invoke(t45426, NM(213), SITE(28900), t45427, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t45432 = P14_23576; ({ const Value t45433[] = {Value((-0.12)), Value(7.95), Value((w_23584 + 0.24)), Value(0.4), pale2_23604}; invoke(t45432, NM(212), SITE(28901), t45433, uint32_t(5)); }); });
if (less(({ const Value t45434[] = {Value(6.0)}; call(r_23577, undefined, t45434, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45435 = P14_23576; ({ const Value t45436[] = {listed({listed({Value((w_23584 * 0.2)), Value(8.35)}), listed({Value((w_23584 * 0.3)), Value(9.3), Value((w_23584 / 2.0)), Value(9.4)}), listed({Value((w_23584 * 0.7)), Value(9.3), Value((w_23584 * 0.8)), Value(8.35)})}), wall4_23603}; invoke(t45435, NM(461), SITE(28902), t45436, uint32_t(2)); }); });
} else {
{
(void)({ const Value t45437 = P14_23576; ({ const Value t45438[] = {Value(0.0), Value(8.35), Value(w_23584), Value(0.7), wall4_23603}; invoke(t45437, NM(212), SITE(28903), t45438, uint32_t(5)); }); });
{ double e_23610 = 0.0;
for (; (e_23610 < 5.0); (e_23610 = (e_23610 + 1.0))) {
(void)({ const Value t45440 = P14_23576; ({ const Value t45441[] = {Value((0.3 + ((e_23610 * (w_23584 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_23604, Value(false)}; invoke(t45440, NM(212), SITE(28904), t45441, uint32_t(6)); }); });
} }
}
}
(void)f2721(K_23575, P14_23576, 0.1, (w_23584 - 0.2), 8.6, 1.1, 0.0, tile_23589, false);
if (less(({ const Value t45442[] = {Value(7.0)}; call(r_23577, undefined, t45442, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_23611 = ({ Value t45443 = G.NEON3_2073; element(t45443, element(G.SILK_2166, (Jmod(i_23579, 6.0) + ((Jmod(i_23579, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t45444(listed({Value(0.45), Value((w_23584 - 0.45))})); t45444.next();) { Value d_23612 = t45444.now();
(void)({ const Value t45445[] = {K_23575, P14_23576, d_23612, Value(2.4), q2_23611, Value(0.34)}; call(G.silk_2168, undefined, t45445, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_23587 == 2.0)) {
{
(void)({ const Value t45446 = P14_23576; ({ const Value t45447[] = {Value(0.0), Value(0.0), Value(w_23584), Value(2.9), ({ const Value t45448[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_23578, undefined, t45448, uint32_t(1)); })}; invoke(t45446, NM(212), SITE(28905), t45447, uint32_t(5)); }); });
(void)f2723(0.4, (w_23584 - 0.4), 2.3, P14_23576, open10_23586, K_23575, L2_23582, wood4_23588, i_23579, mat5_23578, big3_23583, r_23577, X_23581, w_23584);
(void)f2721(K_23575, P14_23576, (-0.1), (w_23584 + 0.2), 2.75, 2.2, 0.7, ({ const Value t45449[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_23578, undefined, t45449, uint32_t(1)); }), big3_23583);
if (big3_23583) {
{ double e_23613 = 0.0;
for (; (e_23613 < 4.0); (e_23613 = (e_23613 + 1.0))) {
(void)({ const Value t45451 = P14_23576; ({ const Value t45452[] = {({ const Value t45453[] = {Value(((i_23579 * 3.0) + e_23613)), Value((w_23584 * (0.2 + (0.22 * e_23613)))), Value((3.4 + (1.1 * num(({ const Value t45454[] = {Value(i_23579), Value(e_23613)}; call(G.hash_29, undefined, t45454, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t45453, uint32_t(7)); }), ({ const Value t45455[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_23578, undefined, t45455, uint32_t(1)); }), Value(false)}; invoke(t45451, NM(211), SITE(28906), t45452, uint32_t(3)); }); });
} }
}
{ double e_23614 = 0.0;
for (; (e_23614 < 2.0); (e_23614 = (e_23614 + 1.0))) {
(void)({ const Value t45457[] = {K_23575, P14_23576, Value((w_23584 * (0.3 + (0.4 * e_23614)))), Value(2.35), ({ Value t45459 = G.NEON3_2073; element(t45459, ({ Value t45458 = G.SILK_2166; element(t45458, Jmod(double(i32((i_23579 + e_23614)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2168, undefined, t45457, uint32_t(5)); });
} }
(void)({ const Value t45460 = P14_23576; ({ const Value t45461[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_23588}; invoke(t45460, NM(212), SITE(28907), t45461, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t45462 = P14_23576; ({ const Value t45463[] = {Value(0.0), Value(0.0), Value(w_23584), Value(7.4), ({ const Value t45464[] = {({ Value t45466 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t45466, double(i32((num(({ const Value t45465[] = {Value(30.0)}; call(r_23577, undefined, t45465, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45464, uint32_t(1)); })}; invoke(t45462, NM(212), SITE(28908), t45463, uint32_t(5)); }); });
(void)({ const Value t45467 = P14_23576; ({ const Value t45468[] = {Value(0.0), Value(7.3), Value(w_23584), Value(0.5), ({ const Value t45469[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_23578, undefined, t45469, uint32_t(1)); })}; invoke(t45467, NM(212), SITE(28909), t45468, uint32_t(5)); }); });
(void)({ const Value t45470 = P14_23576; ({ const Value t45471[] = {Value(0.1), Value(3.6), Value((w_23584 - 0.2)), Value(0.3), ({ const Value t45472[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_23578, undefined, t45472, uint32_t(1)); })}; invoke(t45470, NM(212), SITE(28910), t45471, uint32_t(5)); }); });
Value sh3_23615 = ({ const Value t45473[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_23578, undefined, t45473, uint32_t(1)); });
{ double e_23616 = 0.0;
for (; (e_23616 < 2.0); (e_23616 = (e_23616 + 1.0))) {
{
(void)({ const Value t45475[] = {K_23575, P14_23576, Value((w_23584 * (0.22 + (0.42 * e_23616)))), Value(4.4), Value(0.75), Value(2.0), sh3_23615, ({ const Value t45476[] = {Value((20.0 + e_23616))}; call(r_23577, undefined, t45476, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45475, uint32_t(9)); });
(void)({ const Value t45477[] = {K_23575, P14_23576, Value((w_23584 * (0.22 + (0.42 * e_23616)))), Value(0.9), Value(0.75), Value(1.9), sh3_23615, ({ const Value t45478[] = {Value((23.0 + e_23616))}; call(r_23577, undefined, t45478, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45477, uint32_t(9)); });
}
} }
(void)f2721(K_23575, P14_23576, 0.3, (w_23584 - 0.6), 7.8, 1.3, 0.1, tile_23589, big3_23583);
if (less(({ const Value t45479[] = {Value(27.0)}; call(r_23577, undefined, t45479, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45480[] = {K_23575, P14_23576, Value((less(({ const Value t45481[] = {Value(28.0)}; call(r_23577, undefined, t45481, uint32_t(1)); }), Value(0.6), 0) ? (w_23584 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t45482[] = {Value(29.0)}; call(r_23577, undefined, t45482, uint32_t(1)); }))))), Value(4.0), ({ const Value t45483[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_23578, undefined, t45483, uint32_t(1)); })}; call(G.plant3_2122, undefined, t45480, uint32_t(6)); });
} else {
if (less(({ const Value t45484[] = {Value(28.0)}; call(r_23577, undefined, t45484, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t45485[] = {K_23575, P14_23576, Value((w_23584 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_23579) & i32(63.0))), mat5_23578}; call(G.bougain_2167, undefined, t45485, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// r 78305
Value f2816(double e_24478, Value world_24464, Value n3_24451, Box* i_24471) { Globals& G = *now_; 
return ({ const Value t47314[] = {get(world_24464, NM(86), SITE(29939)), Value(((1700.0 + e_24478) + (num(n3_24451) * 11.0))), i_24471->v}; call(G.hash_29, undefined, t47314, uint32_t(3)); });
}
// downs 83910
Value f2923(Box* S37_25394) { 
return ({ const Value t49716 = get(S37_25394->v, NM(94), SITE(31288)); ({ const Value t49717[] = {Value(function(w2924, "", 3, {Value(reinterpret_cast<uint64_t>(S37_25394), 0)}, 2)), Value(0.0)}; invoke(t49716, NM(478), SITE(31289), t49717, uint32_t(2)); }); });
}
// function 86102
Value w3018(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const double S37_26012 = num(c.fn->held_()[2]); const Value st4_25998 = c.fn->held_()[3];   
return f2985(K_25996, Q_25997, 41.4, 1.3, 8.0, (0.55 * S37_26012), 3.0, st4_25998);
}
// function 87177
Value w3148(const Call& c) { Globals& G = *now_; (void)c;     Value x_26874 = c[0]; Value e_26875 = c[1]; 
return ({ const Value t52911[] = {Value(std::tan(({ Value t52913 = ({ const Value t52912[] = {e_26875, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t52912, uint32_t(3)); }); (num(t52913) * G.RAD8_2622); })))}; call(G.space_2626, undefined, t52911, uint32_t(1)); });
}
// function 87179
Value w3150(const Call& c) { Globals& G = *now_; (void)c;   const Value e_26877 = c.fn->held_()[0];   
return ({ const Value t52917[] = {Value(std::tan(({ Value t52919 = ({ const Value t52918[] = {e_26877, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t52918, uint32_t(3)); }); (num(t52919) * G.RAD8_2622); })))}; call(G.space_2626, undefined, t52917, uint32_t(1)); });
}
// picture2 87210
Value f3155(Value E2_26893, Value key7_26894, double w_26895, double h4_26896, Value draw4_26897) { Globals& G = *now_; 
Value q2_26898 = ({ const Value t52937 = G.pics2_2631; ({ const Value t52938[] = {key7_26894}; invoke(t52937, NM(159), SITE(33332), t52938, uint32_t(1)); }); });
if (!truthy(q2_26898)) {
{
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
if (less(get(G.pics2_2631, NM(160), SITE(33333)), Value(14.0), 1)) {
(void)({ const Value t52939 = G.pics2_2631; ({ const Value t52940[] = {get(({ const Value t52942 = ({ const Value t52941 = G.pics2_2631; invoke(t52941, NM(421), SITE(33334), nullptr, uint32_t(0)); }); invoke(t52942, NM(474), SITE(33335), nullptr, uint32_t(0)); }), NM(475), SITE(33336))}; invoke(t52939, NM(476), SITE(33337), t52940, uint32_t(1)); }); });
}
double D9_26899 = Jmin(3.0, Jmax(1.0, num(({ const Value t52943 = get(global(NM(1092), SITE(33338)), NM(1093), SITE(33339)); truthy(t52943) ? t52943 : Value(1.0); })))); Value el2_26900 = ({ const Value t52944 = global(NM(31), SITE(33340)); ({ const Value t52945[] = {TX(310)}; invoke(t52944, NM(604), SITE(33341), t52945, uint32_t(1)); }); });
(void)({ const double t52946 = std::ceil((w_26895 * D9_26899)); set(el2_26900, NM(51), Value(t52946), SITE(33342)); t52946; });
(void)({ const double t52947 = std::ceil((h4_26896 * D9_26899)); set(el2_26900, NM(344), Value(t52947), SITE(33343)); t52947; });
Value g_26901 = ({ const Value t52948 = el2_26900; ({ const Value t52949[] = {TX(311)}; invoke(t52948, NM(605), SITE(33344), t52949, uint32_t(1)); }); });
if (!truthy(g_26901)) {
return null;
}
(void)({ const Value t52950 = g_26901; ({ const Value t52951[] = {Value(D9_26899), Value(D9_26899)}; invoke(t52950, NM(137), SITE(33345), t52951, uint32_t(2)); }); });
(void)({ const Value t52952 = g_26901; ({ const Value t52953[] = {Value((w_26895 / 2.0)), Value((h4_26896 / 2.0))}; invoke(t52952, NM(165), SITE(33346), t52953, uint32_t(2)); }); });
(void)({ const Value t52954 = TX(72); set(g_26901, NM(138), t52954, SITE(33347)); t52954; });
(void)({ const Value t52955[] = {g_26901}; call(draw4_26897, undefined, t52955, uint32_t(1)); });
(void)({ const Value t52956 = G.pics2_2631; ({ const Value t52957[] = {key7_26894, (q2_26898 = el2_26900)}; invoke(t52956, NM(162), SITE(33348), t52957, uint32_t(2)); }); });
}
}
return q2_26898;
}
// function 91352
Value w3327(const Call& c) { (void)c;   const double mid6_28334 = num(c.fn->held_()[0]); const Value B12_28325 = c.fn->held_()[1]; const double G15_28306 = num(c.fn->held_()[2]);  Value q2_28337 = c[0]; 
return Value(({ double t55964 = std::fabs((mid6_28334 - num(get(q2_28337, NM(64), SITE(35180))))); (t55964 < (((num(({ const Value t55963 = ({ Value t55961; t55961 = element(({ const Value t55962 = element(B12_28325, get(q2_28337, NM(149), SITE(35181))); if (t55962.none()) goto L55960; get(t55962, NM(160), SITE(35182)); }), 0.0); L55960: t55961; }); truthy(t55963) ? t55963 : Value(14.0); })) / 2.0) + (G15_28306 / 2.0)) + 0.5)); }));
}
// function 91770
Value w3356(const Call& c) { (void)c;     Value v_28604 = c[0]; 
return Value((num(v_28604) * 0.7));
}
// either3 92523
Value f3446(Value k_29179, Value A3_29176, Value B12_29177) { 
return ({ const Value t58076 = element(A3_29176, k_29179); truthy(t58076) ? t58076 : element(B12_29177, k_29179); });
}
// function 92798
Value w3469(const Call& c) { (void)c;   const Value G15_29330 = c.fn->held_()[0];  Value __29333 = c[0]; Value e_29334 = c[1]; 
return listed({listed({Value(((num(e_29334) * num(G15_29330)) / 8.0)), Value(0.0)}), listed({Value(((num(e_29334) * num(G15_29330)) / 8.0)), Value(1.2)})});
}
// nakamise 93154
Value f3490(Value K_29510, Value i_29511, Value T4_29512) { Globals& G = *now_; 
Value P14_29513 = ({ const Value t59065[] = {K_29510, T4_29512}; call(G.at6_2906, undefined, t59065, uint32_t(2)); }); Value f3_29514 = ({ const Value t59066[] = {K_29510}; call(G.near6_2075, undefined, t59066, uint32_t(1)); }); const Value t59067 = K_29510; needObject(t59067); Value L2_29515 = get(t59067, NM(154), SITE(36669)); Value s2_29516 = get(i_29511, NM(86), SITE(36670)); double n3_29517 = 6.0; double w_29518 = 3.6; Value GOODS4_29519 = listed({listed({TX(2302), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2303), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2304), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2305), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2306), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2307), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2308), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2309), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_29520 = ({ const Value t59068[] = {K_29510}; call(G.hourOf_2790, undefined, t59068, uint32_t(1)); }); bool open10_29521 = (less(t_29520, Value(9.0), 1) && less(t_29520, Value(19.5), 0));
{ double e_29522 = 0.0;
for (; (e_29522 < n3_29517); (e_29522 = (e_29522 + 1.0))) {
{
double a2_29523 = ((e_29522 - (n3_29517 / 2.0)) * w_29518); const Value t59071 = listOf(element(GOODS4_29519, ({ const Value t59070[] = {add(s2_29516, Value(e_29522)), Value(8.0)}; call(G.mod2_2855, undefined, t59070, uint32_t(2)); }))); Value name_29524 = element(t59071, 0.0); Value q2_29525 = element(t59071, 1.0);
(void)({ const Value t59072 = P14_29513; ({ const Value t59073[] = {Value(a2_29523), Value(0.0), Value(w_29518), Value(4.4), ({ const Value t59074[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_29514, undefined, t59074, uint32_t(1)); })}; invoke(t59072, NM(212), SITE(36671), t59073, uint32_t(5)); }); });
if (open10_29521) {
{
(void)({ const Value t59075 = P14_29513; ({ const Value t59076[] = {Value((a2_29523 + 0.25)), Value(0.0), Value((w_29518 - 0.5)), Value(2.6), ({ const Value t59077 = K_29510; ({ const Value t59078[] = {({ const Value t59079 = K_29510; ({ const Value t59080[] = {({ const Value t59081 = L2_29515; ({ const Value t59082[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t59081, NM(237), SITE(36672), t59082, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t59083[] = {K_29510}; call(G.eve3_2801, undefined, t59083, uint32_t(1)); })))))}; invoke(t59079, NM(199), SITE(36673), t59080, uint32_t(3)); }); })}; invoke(t59077, NM(198), SITE(36674), t59078, uint32_t(1)); }); })}; invoke(t59075, NM(212), SITE(36675), t59076, uint32_t(5)); }); });
{ double k_29526 = 0.0;
for (; (k_29526 < 10.0); (k_29526 = (k_29526 + 1.0))) {
(void)({ const Value t59085 = P14_29513; ({ const Value t59086[] = {Value(((a2_29523 + 0.35) + (Jmod(k_29526, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_29526 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t59087[] = {({ const Value t59088 = K_29510; ({ const Value t59089[] = {q2_29525, ({ Value t59092 = G.BAND_2788; element(t59092, ({ const Value t59090[] = {Value(({ double t59091 = k_29526; (t59091 + e_29522); })), Value(8.0)}; call(G.mod2_2855, undefined, t59090, uint32_t(2)); })); }), Value(0.35)}; invoke(t59088, NM(199), SITE(36676), t59089, uint32_t(3)); }); })}; call(f3_29514, undefined, t59087, uint32_t(1)); }), Value(false)}; invoke(t59085, NM(212), SITE(36677), t59086, uint32_t(6)); }); });
} }
(void)({ const Value t59093 = P14_29513; ({ const Value t59094[] = {Value((a2_29523 + 0.2)), Value(0.1), Value((w_29518 - 0.4)), Value(0.5), ({ const Value t59095[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_29514, undefined, t59095, uint32_t(1)); })}; invoke(t59093, NM(212), SITE(36678), t59094, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59096 = P14_29513; ({ const Value t59097[] = {Value((a2_29523 + 0.2)), Value(0.0), Value((w_29518 - 0.4)), Value(2.7), ({ const Value t59098[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_29514, undefined, t59098, uint32_t(1)); })}; invoke(t59096, NM(212), SITE(36679), t59097, uint32_t(5)); }); });
(void)({ const Value t59099 = P14_29513; ({ const Value t59100[] = {({ const Value t59101 = global(NM(136), SITE(36680)); ({ const Value t59102[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3491, "", 2, {Value(a2_29523), Value(w_29518)}, 2))}; invoke(t59101, NM(80), SITE(36681), t59102, uint32_t(2)); }); }), ({ const Value t59103[] = {K_29510, Value(0.2)}; call(G.shade7_2809, undefined, t59103, uint32_t(2)); }), Value(0.8)}; invoke(t59099, NM(213), SITE(36682), t59100, uint32_t(3)); }); });
}
}
(void)({ const Value t59104[] = {K_29510, P14_29513, Value((a2_29523 + 0.2)), Value(2.8), Value((w_29518 - 0.4)), Value(0.8), name_29524, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(525), {Value((open10_29521 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2807, undefined, t59104, uint32_t(9)); });
(void)({ const Value t59105 = P14_29513; ({ const Value t59106[] = {listed({listed({Value((a2_29523 - 0.1)), Value(4.3)}), listed({Value((a2_29523 + 0.2)), Value(5.1)}), listed({Value(((a2_29523 + w_29518) - 0.2)), Value(5.1)}), listed({Value(((a2_29523 + w_29518) + 0.1)), Value(4.3)})}), ({ const Value t59107[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_29514, undefined, t59107, uint32_t(1)); })}; invoke(t59105, NM(211), SITE(36683), t59106, uint32_t(2)); }); });
(void)({ const Value t59108[] = {K_29510, P14_29513, Value((a2_29523 + (w_29518 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(26)}; call(G.chochin_2814, undefined, t59108, uint32_t(7)); });
}
} }
if (open10_29521) {
{ double e_29529 = 0.0;
for (; (e_29529 < 5.0); (e_29529 = (e_29529 + 1.0))) {
(void)({ const Value t59110[] = {K_29510, get(i_29511, NM(64), SITE(36684)), Value((num(get(i_29511, NM(88), SITE(36685))) - 0.7)), Value(({ double t59111 = (num(s2_29516) * 11.0); (t59111 + e_29529); })), Value(26.0), Value((0.6 + (0.1 * e_29529))), (truthy(Jmod(e_29529, 2.0)) ? Value(object()) : made(SHAPE(159), {({ Value t59112 = listed({TX(2310), TX(2311), TX(2312)}); element(t59112, Jmod(e_29529, 3.0)); }), ({ Value t59113 = listed({TX(2310), TX(2311), TX(2312)}); element(t59113, Jmod(e_29529, 3.0)); })}))}; call(G.goes_2910, undefined, t59110, uint32_t(7)); });
} }
}
return undefined;
}
Value w3490(const Call& c) { (void)c;  return Value(f3490(c[0], c[1], c[2])); }
// function 93545
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29797 = num(c.fn->held_()[0]); const Value wheel5_29802 = c.fn->held_()[1]; const double h4_29798 = num(c.fn->held_()[2]);  Value e_29803 = c[0]; 
return listed({listed({Value((a2_29797 - (0.5 * std::cos(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0)))))))), Value(((h4_29798 + 0.3) - (0.5 * std::sin(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0))))))))}), listed({Value((a2_29797 + (0.5 * std::cos(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0)))))))), Value(((h4_29798 + 0.3) + (0.5 * std::sin(num(add(wheel5_29802, Value(((num(e_29803) * G.TAU52_2780) / 6.0))))))))})});
}
// f3 95776
Value f3545(Value q2_30000, double d_30001, Value K_29984) { Globals& G = *now_; if (missing(d_30001)) d_30001 = 0.3; 
return ({ const Value t60570 = K_29984; ({ const Value t60571[] = {({ const Value t60572 = K_29984; ({ const Value t60573[] = {({ const Value t60574 = get(K_29984, NM(154), SITE(37442)); ({ const Value t60575[] = {q2_30000}; invoke(t60574, NM(237), SITE(37443), t60575, uint32_t(1)); }); }), G.BLACK20_2784, Value(d_30001)}; invoke(t60572, NM(199), SITE(37444), t60573, uint32_t(3)); }); })}; invoke(t60570, NM(198), SITE(37445), t60571, uint32_t(1)); }); });
}
// f3 98493
Value f3650(double t2_30771, Value yy_30772, Value hh_30773, Value a2_30752, Value b_30753, Value side7_30738, Value out8_30628) { 
return ({ Value t61610 = f3647(a2_30752, Value(Jmin(num(yy_30772), num(hh_30773))), MISSING, side7_30738, out8_30628); f3648(t61610, f3647(b_30753, Value(Jmin(num(yy_30772), num(hh_30773))), MISSING, side7_30738, out8_30628), t2_30771); });
}
// function 98645
Value w3673(const Call& c) { (void)c;     Value t_30946 = c[0]; 
return get(t_30946, NM(167), SITE(38062));
}
// side7 99899
Value f3732(Value lo_31277, Value hi_31278, Value p_31270) { 
Value out8_31279 = Value(array());
{ double i_31280 = 0.0;
for (; ({ double t62375 = i_31280; less(Value(t62375), lengthOf(p_31270, SITE(38340)), 0); }); (i_31280 = (i_31280 + 1.0))) {
{
Value q2_31281 = element(p_31270, i_31280); Value r_31282 = element(p_31270, ({ double t62376 = (i_31280 + 1.0); Jmod(t62376, num(lengthOf(p_31270, SITE(38341)))); })); bool a2_31283 = (less(element(q2_31281, 1.0), lo_31277, 3) && less(element(q2_31281, 1.0), hi_31278, 2)); Value cross5_31284 = ({ const Value t62379 = ({ const Value t62377 = listed({lo_31277, hi_31278}); ({ const Value t62378[] = {Value(function(w3733, "", 1, {q2_31281, r_31282}, 2))}; invoke(t62377, NM(4), SITE(38342), t62378, uint32_t(1)); }); }); ({ const Value t62380[] = {Value(function(w3734, "", 2, {r_31282, q2_31281}, 2))}; invoke(t62379, NM(21), SITE(38343), t62380, uint32_t(1)); }); });
if (a2_31283) {
(void)({ const Value t62381 = out8_31279; ({ const Value t62382[] = {q2_31281}; invoke(t62381, NM(5), SITE(38344), t62382, uint32_t(1)); }); });
}
for (Walk t62383(cross5_31284); t62383.next();) { Value v_31288 = t62383.now();
(void)({ const Value t62384 = out8_31279; ({ const Value t62385[] = {listed({({ Value t62390 = element(q2_31281, 0.0); add(t62390, Value(({ double t62389 = ({ double t62387 = ({ Value t62386 = element(r_31282, 0.0); (num(t62386) - num(element(q2_31281, 0.0))); }); (t62387 * (num(v_31288) - num(element(q2_31281, 1.0)))); }); (t62389 / ({ Value t62388 = element(r_31282, 1.0); (num(t62388) - num(element(q2_31281, 1.0))); })); }))); }), v_31288})}; invoke(t62384, NM(5), SITE(38345), t62385, uint32_t(1)); }); });
}
}
} }
return out8_31279;
}
// function 100115
Value w3751(const Call& c) { Globals& G = *now_; (void)c;   const Value i_31387 = c.fn->held_()[0]; const Value sc_31385 = c.fn->held_()[1]; const Value out8_31389 = c.fn->held_()[2];  Value s2_31431 = c[0]; 
Value z_31432 = ({ double t62612 = ({ Value t62610 = ({ const Value t62608[] = {i_31387, s2_31431}; call(G.tar4_3168, undefined, t62608, uint32_t(2)); }); (num(t62610) - num(({ const Value t62609[] = {Value((num(s2_31431) - num(get(i_31387, NM(64), SITE(38438)))))}; call(G.tarmac_869, undefined, t62609, uint32_t(1)); }))); }); add(Value(t62612), ({ const Value t62611[] = {Value((num(s2_31431) - num(get(i_31387, NM(64), SITE(38439)))))}; call(G.verge_870, undefined, t62611, uint32_t(1)); })); });
return (less(z_31432, add(f3747(s2_31431, sc_31385, out8_31389), Value(0.3)), 0) ? null : Value((num(z_31432) - 0.35)));
}
// function 103932
Value w4011(const Call& c) { (void)c;   const Value g_32993 = c.fn->held_()[0]; const double x02_32989 = num(c.fn->held_()[1]); const double u_32990 = num(c.fn->held_()[2]);  const Value t65481 = listOf(c[0]); Value a2_33004 = element(t65481, 0.0); Value b_33005 = element(t65481, 1.0); Value i_33006 = c[1]; 
return ({ const Value t65482 = g_32993; const Value t65483 = element(t65482, (truthy(i_33006) ? TX(89) : TX(90))); ({ const Value t65484[] = {Value(f4007(a2_33004, x02_32989, u_32990)), Value(f4006(b_33005, u_32990))}; call(t65483, t65482, t65484, uint32_t(2)); }); });
}
// function 104115
Value w4038(const Call& c) { (void)c;   const Value near13_33163 = c.fn->held_()[0]; const Value hh_33162 = c.fn->held_()[1]; const double H6_33146 = num(c.fn->held_()[2]); const Value a0_33158 = c.fn->held_()[3]; const Value b0_33159 = c.fn->held_()[4];  Value p_33184 = c[0]; 
return Value((f4031(p_33184, hh_33162, H6_33146, a0_33158, b0_33159) - 0.3));
}
// function 106537
Value w4125(const Call& c) { (void)c;   const Value p_33709 = c.fn->held_()[0];  Value v_33716 = c[0]; Value e_33717 = c[1]; 
return Value((num(element(p_33709, e_33717)) - num(v_33716)));
}
// W8 106884
Value f4190(Value y_34073, Value E2_33818) { Globals& G = *now_; 
Value s2_34074 = get(E2_33818, NM(1738), SITE(41749));
if (less(y_34073, element(element(s2_34074, 0.0), 1.0), 2)) {
return element(element(s2_34074, 0.0), 0.0);
}
{ double i_34075 = 1.0;
for (; ({ double t67255 = i_34075; less(Value(t67255), lengthOf(s2_34074, SITE(41750)), 0); }); (i_34075 = (i_34075 + 1.0))) {
if (less(y_34073, element(element(s2_34074, i_34075), 1.0), 2)) {
return ({ const Value t67256[] = {element(element(s2_34074, (i_34075 - 1.0)), 0.0), element(element(s2_34074, i_34075), 0.0), Value(({ double t67258 = (num(y_34073) - num(element(element(s2_34074, (i_34075 - 1.0)), 1.0))); (t67258 / Jmax(0.01, ({ Value t67257 = element(element(s2_34074, i_34075), 1.0); (num(t67257) - num(element(element(s2_34074, (i_34075 - 1.0)), 1.0))); }))); }))}; call(G.mix_26, undefined, t67256, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4190(const Call& c) { (void)c; const Value E2_33818 = c.fn->held_()[0]; return Value(f4190(c[0], E2_33818)); }
// function 107139
Value w4256(const Call& c) { (void)c;   const Value p_34318 = c.fn->held_()[0]; const Value a2_34326 = c.fn->held_()[1]; const double kS_33831 = num(c.fn->held_()[2]); const double S37_33823 = num(c.fn->held_()[3]); const double sideY_33832 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value v_34368 = c[0]; 
return (truthy(get(p_34318, NM(616), SITE(41876))) ? ({ Value t67577 = add(a2_34326, Value(3.0)); f4185(t67577, element(v_34368, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }) : listed({Value(0.0), Value(0.0)}));
}
// on13 130761
Value f4428(Value r_35254, double deg_35255, Value B12_35230) { 
double a2_35256 = ((deg_35255 * M_PI) / 180.0);
return listed({({ Value t69349 = get(B12_35230, NM(108), SITE(42734)); add(t69349, Value((num(r_35254) * std::sin(a2_35256)))); }), ({ Value t69350 = get(B12_35230, NM(6), SITE(42735)); add(t69350, Value((num(r_35254) * std::cos(a2_35256)))); })});
}
// function 143435
Value w4601(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36226 = c.fn->held_()[0]; const Value s2_36224 = c.fn->held_()[1];  Value k2_36228 = c[0]; 
return Value(((({ Value t71169 = get(element(G.KITS_163, k2_36228), NM(32), SITE(44150)); equal(t71169, get(c2_36226, NM(92), SITE(44151))); }) && !truthy(element(f4580(s2_36224), k2_36228))) && f4581(s2_36224, k2_36228)));
}
// function 144232
Value w4680(const Call& c) { (void)c;   const Value got_36473 = c.fn->held_()[0];  Value id_36474 = c[0]; 
return Value(({ const double t71931 = 16.0; put(got_36473, id_36474, Value(t71931)); t71931; }));
}
// put5 147440
Value f4900(Value id_37265, double x_37266, double y_37267, Value on13_37268, Value more7_37269, Value W8_37263) { Globals& G = *now_; 
const Value t74864 = listOf(({ const Value t74863 = ({ const Value t74862 = ({ Value t74855; t74855 = ({ const Value t74856 = more7_37269; if (t74856.none()) goto L74854; get(t74856, NM(160), SITE(47529)); }); L74854: t74855; }); truthy(t74862) ? t74862 : ({ Value t74861 = G.SIZE3_4578; element(t74861, ({ const Value t74860 = ({ Value t74858; t74858 = ({ const Value t74859 = more7_37269; if (t74859.none()) goto L74857; get(t74859, NM(2061), SITE(47530)); }); L74857: t74858; }); truthy(t74860) ? t74860 : id_37265; })); }); }); truthy(t74863) ? t74863 : listed({Value(0.3), Value(0.3)}); })); Value w_37270 = element(t74864, 0.0); Value h5_37271 = element(t74864, 1.0);
(void)({ const Value t74865 = W8_37263; ({ const Value t74866[] = {({ Obj* t74867 = object(7); t74867->put(NM(1), id_37265); t74867->put(NM(0), Value(x_37266)); t74867->put(NM(33), Value(y_37267)); t74867->put(NM(30), w_37270); t74867->put(NM(167), h5_37271); t74867->put(NM(81), on13_37268); copyInto(t74867, more7_37269); Value{t74867}; })}; invoke(t74865, NM(5), SITE(47531), t74866, uint32_t(1)); }); });
return undefined;
}
// put5 148113
Value f4963(Value id_37467, Value x_37468, double y_37469, Value on13_37470, Value more7_37471, Value W8_37458) { Globals& G = *now_; 
const Value t75328 = listOf(({ const Value t75327 = ({ const Value t75326 = ({ Value t75319; t75319 = ({ const Value t75320 = more7_37471; if (t75320.none()) goto L75318; get(t75320, NM(160), SITE(47836)); }); L75318: t75319; }); truthy(t75326) ? t75326 : ({ Value t75325 = G.SIZE4_4598; element(t75325, ({ const Value t75324 = ({ Value t75322; t75322 = ({ const Value t75323 = more7_37471; if (t75323.none()) goto L75321; get(t75323, NM(2061), SITE(47837)); }); L75321: t75322; }); truthy(t75324) ? t75324 : id_37467; })); }); }); truthy(t75327) ? t75327 : listed({Value(0.3), Value(0.3)}); })); Value w_37472 = element(t75328, 0.0); Value h4_37473 = element(t75328, 1.0);
(void)({ const Value t75329 = W8_37458; ({ const Value t75330[] = {({ Obj* t75331 = object(7); t75331->put(NM(1), id_37467); t75331->put(NM(0), x_37468); t75331->put(NM(33), Value(y_37469)); t75331->put(NM(30), w_37472); t75331->put(NM(167), h4_37473); t75331->put(NM(81), on13_37470); copyInto(t75331, more7_37471); Value{t75331}; })}; invoke(t75329, NM(5), SITE(47838), t75330, uint32_t(1)); }); });
return undefined;
}
// function 148493
Value w4991(const Call& c) { (void)c;   const Value X_37569 = c.fn->held_()[0]; const Value G15_37568 = c.fn->held_()[1]; const Value mx_37571 = c.fn->held_()[2]; const bool clu_37570 = truthy(c.fn->held_()[3]); const Value t_37572 = c.fn->held_()[4];  Value p_37575 = c[0]; 
(void)({ const Value t75511 = p_37575; ({ const Value t75512[] = {X_37569, Value(0.0), Value(function(w4992, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t75511, NM(410), SITE(47966), t75512, uint32_t(6)); }); });
(void)({ const Value t75513 = p_37575; ({ const Value t75514[] = {X_37569, Value(0.195), Value(function(w4993, "", 1, {G15_37568}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t75513, NM(410), SITE(47967), t75514, uint32_t(6)); }); });
(void)({ const Value t75515 = p_37575; ({ const Value t75516[] = {Value((num(mx_37571) - 0.44)), Value(0.76), Value(function(w4994, "", 1, {Value(clu_37570), t_37572}, 2)), Value((clu_37570 ? 0.0 : (0.1 * std::sin((num(t_37572) * 2.0))))), Value(1.4)}; invoke(t75515, NM(410), SITE(47968), t75516, uint32_t(5)); }); });
return undefined;
}
// put5 149681
Value f5095(Value id_37943, double x_37944, double y_37945, Value on13_37946, Value more7_37947, Value W8_37940) { if (missing(more7_37947)) more7_37947 = Value(object()); 
return ({ const Value t76334 = W8_37940; ({ const Value t76335[] = {({ Obj* t76336 = object(7); t76336->put(NM(1), id_37943); t76336->put(NM(0), Value(x_37944)); t76336->put(NM(33), Value(y_37945)); t76336->put(NM(30), element(get(more7_37947, NM(160), SITE(48393)), 0.0)); t76336->put(NM(167), element(get(more7_37947, NM(160), SITE(48394)), 1.0)); t76336->put(NM(81), on13_37946); copyInto(t76336, more7_37947); Value{t76336}; })}; invoke(t76334, NM(5), SITE(48395), t76335, uint32_t(1)); }); });
}
// x 151947
double f5284(Value t_38508) { Globals& G = *now_; 
return ((-9.0) * ({ double t78136 = (1.0 - (num(({ const Value t78134[] = {Value(Jmin(1.0, (num(t_38508) / 4.0)))}; call(G.ease17_4770, undefined, t78134, uint32_t(1)); })) * 0.2)); (t78136 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t78135[] = {Value((num(t_38508) / 4.0))}; call(G.clamp38_4769, undefined, t78135, uint32_t(1)); }))), 2.0)))); }));
}
// at 152335
Value w5400(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38855 = c.fn->held_()[0]; const double D9_38860 = num(c.fn->held_()[1]); const double A3_38857 = num(c.fn->held_()[2]); const Value px3_38863 = c.fn->held_()[3]; const Value from3_38854 = c.fn->held_()[4]; const Value way2_38861 = c.fn->held_()[5]; const double B12_38858 = num(c.fn->held_()[6]); const double C4_38859 = num(c.fn->held_()[7]); const Value col_38856 = c.fn->held_()[8]; const Value drip2_38864 = c.fn->held_()[9]; const double dy_38865 = num(c.fn->held_()[10]);  Value t_38867 = c[0]; 
Value sheet9_38868 = Value(function(w5401, "sheet9", 1, {G15_38855, t_38867, Value(D9_38860), Value(A3_38857)}, 2));
if (less(t_38867, Value(A3_38857), 0)) {
{
Value n3_38882 = ({ const Value t78751[] = {Value((num(t_38867) / 0.82))}; call(G.clamp39_4816, undefined, t78751, uint32_t(1)); }); Value m4_38883 = ({ Value t78752 = listed({listed({Value(0.0), px3_38863, TX(3827)})}); f4980(t_38867, TX(2730), t78752, made(SHAPE(177), {Value((-1.0))})); });
(void)({ double t78755 = ({ double t78753 = (num(px3_38863) - 0.5); (t78753 + (0.1 * std::sin((num(t_38867) * 11.0)))); }); double t78756 = ({ double t78754 = (truthy(get(G15_38855, NM(1114), SITE(49820))) ? 0.62 : (num(get(G15_38855, NM(407), SITE(49819))) * 0.8)); (t78754 + (0.05 * std::sin((num(t_38867) * 7.0)))); }); f4981(m4_38883, Value(t78755), Value(t78756), made(SHAPE(900), {Value(1.0), Value(0.12)})); });
return made(SHAPE(901), {made(SHAPE(902), {made(SHAPE(903), {from3_38854, Value(array()), made(SHAPE(904), {add(Value(0.25), n3_38882), Value(1.0)})})}), made(SHAPE(905), {null}), listed({sheet9_38868}), listed({m4_38883})});
}
}
if (less(t_38867, Value(D9_38860), 0)) {
{
Value q2_38884 = ({ Obj* t78757 = object(2); copyInto(t78757, ({ const Value t78758 = way2_38861; ({ const Value t78759[] = {t_38867}; invoke(t78758, NM(6), SITE(49821), t78759, uint32_t(1)); }); })); t78757->put(NM(104), t_38867); Value{t78757}; }); Value m4_38885 = f5396(TX(2730), q2_38884, t_38867, 0.0, made(SHAPE(906), {Value(1.0), TX(4163)})); Value go4_38886 = ({ const Value t78762 = ({ const Value t78760[] = {t_38867, Value((A3_38857 + 0.06)), Value((B12_38858 - 0.02))}; call(G.on7_4819, undefined, t78760, uint32_t(3)); }); truthy(t78762) ? t78762 : ({ const Value t78761[] = {t_38867, Value((C4_38859 + 0.06)), Value((D9_38860 - 0.04))}; call(G.on7_4819, undefined, t78761, uint32_t(3)); }); });
return made(SHAPE(907), {made(SHAPE(902), {made(SHAPE(903), {from3_38854, get(q2_38884, NM(817), SITE(49822)), made(SHAPE(904), {Value(2.0), Value(1.0)})})}), made(SHAPE(908), {Value(true), null}), listed({sheet9_38868}), listed({m4_38885}), listed({({ const Value t78763[] = {m4_38885, Value((num(get(G15_38855, NM(514), SITE(49823))) - 2.4)), Value(0.3), TX(4210)}; call(G.hose_4826, undefined, t78763, uint32_t(4)); })}), (truthy(go4_38886) ? ({ const Value t78764[] = {q2_38884, col_38856, Value(false)}; call(G.mist4_4825, undefined, t78764, uint32_t(3)); }) : null)});
}
}
double u_38869 = (num(t_38867) - D9_38860); Value run9_38870 = ({ const Value t78765[] = {Value(u_38869), Value(0.1), Value(1.0)}; call(G.S20_4818, undefined, t78765, uint32_t(3)); }); Value m3_38871 = ({ Value t78766 = listed({listed({Value(0.0), add(drip2_38864, Value(0.72)), TX(3679), made(SHAPE(98), {TX(771)})}), listed({Value(0.62), add(drip2_38864, Value(0.72)), TX(978)})}); f4980(Value(u_38869), TX(2730), t78766, made(SHAPE(909), {Value((-1.0)), Value(0.0)})); });
if ((u_38869 < 0.55)) {
(void)f4981(m3_38871, add(drip2_38864, Value(0.2)), Value((dy_38865 + 0.12)), undefined);
}
Value deep4_38872 = glue({TX(75), ({ const Value t78768 = ({ const Value t78767[] = {col_38856}; call(G.rgb7_4823, undefined, t78767, uint32_t(1)); }); ({ const Value t78769[] = {Value(function(w5403, "", 1, {}, 2))}; invoke(t78768, NM(41), SITE(49824), t78769, uint32_t(1)); }); }), TX(4211)}); Value lit6_38873 = glue({TX(75), ({ const Value t78771 = ({ const Value t78770[] = {col_38856}; call(G.rgb7_4823, undefined, t78770, uint32_t(1)); }); ({ const Value t78772[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t78771, NM(41), SITE(49825), t78772, uint32_t(1)); }); }), TX(4212)});
return made(SHAPE(910), {made(SHAPE(902), {made(SHAPE(903), {from3_38854, null, made(SHAPE(904), {Value(2.0), Value(1.0)})})}), listed({sheet9_38868}), listed({m3_38871}), listed({Value(function(w5405, "", 1, {Value(dy_38865), run9_38870, G15_38855, drip2_38864, deep4_38872, lit6_38873}, 2))})});
}
// function 152353
Value w5404(const Call& c) { Globals& G = *now_; (void)c;     Value v_38888 = c[0]; 
return Value(double(i32(num(({ const Value t78786[] = {v_38888, Value(255.0), Value(0.55)}; call(G.mix26_4815, undefined, t78786, uint32_t(3)); }))) | i32(0.0)));
}
// function 153649
Value w5533(const Call& c) { (void)c;   Box* s2_39438 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_39438->v = Value(Jmod((num(s2_39438->v) * 16807.0), 2147483647.0)));
return Value((num(s2_39438->v) / 2147483647.0));
}
// at14 155149
Value f5546(Value l_39498, Value y_39499) { Globals& G = *now_; 
Value s2_39500 = ({ const Value t79879 = ({ Arr* t79878 = array(1); spread(t79878, l_39498); Value{t79878}; }); ({ const Value t79880[] = {Value(function(w5547, "", 2, {}, 2))}; invoke(t79879, NM(21), SITE(50494), t79880, uint32_t(1)); }); });
{ double n3_39503 = 1.0;
for (; ({ double t79882 = n3_39503; less(Value(t79882), lengthOf(s2_39500, SITE(50495)), 0); }); (n3_39503 = (n3_39503 + 1.0))) {
if (less(element(element(s2_39500, n3_39503), 1.0), y_39499, 3)) {
return ({ const Value t79883[] = {element(element(s2_39500, (n3_39503 - 1.0)), 0.0), element(element(s2_39500, n3_39503), 0.0), Value(({ double t79886 = (num(y_39499) - num(element(element(s2_39500, (n3_39503 - 1.0)), 1.0))); (t79886 / ({ const double t79885 = ({ Value t79884 = element(element(s2_39500, n3_39503), 1.0); (num(t79884) - num(element(element(s2_39500, (n3_39503 - 1.0)), 1.0))); }); truthy(t79885) ? t79885 : 1.0; })); }))}; call(G.mix30_4914, undefined, t79883, uint32_t(3)); });
}
} }
return element(({ const Value t79887 = s2_39500; ({ const Value t79888[] = {Value((-1.0))}; invoke(t79887, NM(6), SITE(50496), t79888, uint32_t(1)); }); }), 0.0);
}
// at 155540
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const double B12_39772 = num(c.fn->held_()[0]); const Value G15_39767 = c.fn->held_()[1]; const double tall_39769 = num(c.fn->held_()[2]); const Value a2_39768 = c.fn->held_()[3]; const double A3_39771 = num(c.fn->held_()[4]); const Value table9_39773 = c.fn->held_()[5]; const Value P14_39766 = c.fn->held_()[6]; const Value d_39765 = c.fn->held_()[7];  Value t_39776 = c[0]; 
Value pour_39777 = ({ const Value t80313[] = {t_39776, Value((B12_39772 + 0.4)), Value((B12_39772 + 3.4))}; call(G.on11_4944, undefined, t80313, uint32_t(3)); }); bool late_39778 = less(t_39776, Value((B12_39772 + 3.6)), 1); Value m3_39779 = made(SHAPE(101), {TX(613), TX(3600)});
Value men_39780 = listed({made(SHAPE(968), {TX(4084), Value((num(get(G15_39767, NM(110), SITE(50832))) - 0.3)), Value(1.0), ((Jmod(num(t_39776), 6.0) < 3.0) ? TX(964) : TX(51)), t_39776, Value(tall_39769)}), ({ Obj* t80314 = object(7); t80314->put(NM(889), TX(2732)); t80314->put(NM(0), add(get(G15_39767, NM(110), SITE(50833)), Value(0.6))); t80314->put(NM(96), Value(1.0)); t80314->put(NM(95), ((less(t_39776, Value(2.1), 1) && less(t_39776, Value(4.6), 0)) ? TX(48) : (late_39778 ? TX(664) : TX(931)))); t80314->put(NM(104), t_39776); t80314->put(NM(88), Value(tall_39769)); copyInto(t80314, (late_39778 ? m3_39779 : Value(0.0))); Value{t80314}; }), ({ Obj* t80315 = object(6); t80315->put(NM(889), TX(2726)); t80315->put(NM(0), Value((num(a2_39768) - 0.02))); t80315->put(NM(96), Value(1.0)); t80315->put(NM(95), (late_39778 ? TX(664) : (less(t_39776, Value(A3_39771), 0) ? TX(781) : TX(752)))); t80315->put(NM(104), t_39776); copyInto(t80315, (late_39778 ? m3_39779 : Value(0.0))); Value{t80315}; }), ({ Obj* t80316 = object(7); t80316->put(NM(889), TX(2730)); t80316->put(NM(0), add(a2_39768, Value(0.5))); t80316->put(NM(96), Value(1.0)); t80316->put(NM(95), (less(t_39776, Value(2.0), 0) ? TX(48) : (late_39778 ? TX(664) : TX(931)))); t80316->put(NM(104), t_39776); t80316->put(NM(88), Value(1.0)); copyInto(t80316, (late_39778 ? m3_39779 : Value(0.0))); Value{t80316}; }), made(SHAPE(878), {TX(2731), add(a2_39768, Value(1.55)), Value((-1.0)), TX(51), t_39776})});
Value o_39781 = ({ const Value t80317 = men_39780; ({ const Value t80318[] = {Value((-1.0))}; invoke(t80317, NM(6), SITE(50834), t80318, uint32_t(1)); }); });
if (truthy(pour_39777)) {
(void)f4981(o_39781, add(table9_39773, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_39778) {
(void)f4981(o_39781, add(table9_39773, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t80319 = object(4); t80319->put(NM(910), made(SHAPE(788), {Value(true)})); copyInto(t80319, (truthy(({ const Value t80320[] = {t_39776, Value(A3_39771), Value(B12_39772)}; call(G.on11_4944, undefined, t80320, uint32_t(3)); })) ? made(SHAPE(983), {Value(1.0), Value(array())}) : made(SHAPE(984), {men_39780}))); t80319->put(NM(162), made(SHAPE(985), {Value(1.0), Value(1.0)})); t80319->put(NM(336), (truthy(({ const Value t80321[] = {t_39776, Value(A3_39771), Value(B12_39772)}; call(G.on11_4944, undefined, t80321, uint32_t(3)); })) ? listed({Value(function(w5616, "", 1, {P14_39766, d_39765, t_39776, Value(A3_39771)}, 2))}) : listed({Value(function(w5617, "", 1, {P14_39766, t_39776}, 2)), Value(function(w5619, "", 1, {table9_39773, t_39776, Value(B12_39772), d_39765, pour_39777, Value(late_39778)}, 2))}))); Value{t80319}; });
}
// function 161002
Value w5674(const Call& c) { (void)c;     const Value t81016 = listOf(c[0]); Value q2_40004 = element(t81016, 0.0); Value n3_40005 = element(t81016, 1.0); Value k_40006 = c[1]; 
return glue({TX(4439), q2_40004, TX(4440), add(k_40006, Value(1.0)), TX(2674), add(k_40006, Value(2.0)), TX(2701), element(listed({TX(4441), TX(3015), TX(2630), TX(4442)}), q2_40004), TX(190), Value(double(i32(num(n3_40005)) | i32(0.0))), TX(4443)});
}
// function 108
Value w5755(const Call& c) { (void)c;      
return undefined;
}
// base 463
Value w5805(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40338 = c[0]; 
return ({ double t82726 = ({ double t82725 = G.OURS_33; (t82725 + ({ double t82724 = G.LANE_32; (t82724 * num(get(q2_40338, NM(97), SITE(53387)))); })); }); add(Value(t82726), get(q2_40338, NM(1289), SITE(53388))); });
}
// lanesOf 468
Value w5810(const Call& c) { (void)c;     Value q2_40346 = c[0]; Value dir_40347 = c[1]; 
return Value(std::floor(num(add((less(dir_40347, Value(0.0), 1) ? get(q2_40346, NM(97), SITE(53394)) : get(q2_40346, NM(200), SITE(53395))), Value(0.02)))));
}
// road 840
Value w5838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40482 = c[0]; 
(void)({ const Value t83093 = K_40482; set(self, NM(968), t83093, SITE(53665)); t83093; });
Value q2_40483 = ({ const Value t83094[] = {Value(std::fabs(num(get(K_40482, NM(150), SITE(53666))))), Value(6.0), Value(26.0)}; call(G.ease_28, undefined, t83094, uint32_t(3)); });
if ((!truthy(get(self, NM(1436), SITE(53667))) || less(q2_40483, Value(0.02), 0))) {
return undefined;
}
const Value t83095 = K_40482; needObject(t83095); Value c2_40484 = get(t83095, NM(110), SITE(53668)); Value PX_40485 = get(t83095, NM(268), SITE(53669)); Value PY_40486 = get(t83095, NM(269), SITE(53670)); Value world_40487 = get(t83095, NM(101), SITE(53671)); Value X02_40488 = get(t83095, NM(99), SITE(53672)); Value X12_40489 = get(t83095, NM(100), SITE(53673)); Value css11_40490 = get(t83095, NM(198), SITE(53674)); Value mixc14_40491 = get(t83095, NM(199), SITE(53675)); Value L2_40492 = get(t83095, NM(154), SITE(53676)); Value s0_40493 = get(t83095, NM(64), SITE(53677)); double sm_40494 = (std::fabs(num(get(K_40482, NM(150), SITE(53678)))) * 0.034); Value q0_40495 = ({ const Value t83096 = world_40487; ({ const Value t83097[] = {s0_40493}; invoke(t83096, NM(98), SITE(53679), t83097, uint32_t(1)); }); }); Value Z6_40496 = ({ const Value t83098 = G.STREAKS_67; ({ const Value t83099[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t83102 = ({ const Value t83100[] = {q0_40495, Value(1.0)}; call(G.lanesOf_44, undefined, t83100, uint32_t(2)); }); add(t83102, ({ const Value t83101[] = {q0_40495, Value((-1.0))}; call(G.lanesOf_44, undefined, t83101, uint32_t(2)); })); }))))))}; invoke(t83098, NM(197), SITE(53680), t83099, uint32_t(2)); }); });
for (Walk t83103(listed({Value(0.0), Value(1.0)})); t83103.next();) { Value two6_40497 = t83103.now();
{
(void)({ const Value t83104 = c2_40484; invoke(t83104, NM(141), SITE(53681), nullptr, uint32_t(0)); });
{ Value e_40498 = two6_40497;
for (; ({ Value t83106 = e_40498; less(t83106, lengthOf(Z6_40496, SITE(53682)), 0); }); (void)(e_40498 = add(e_40498, Value(2.0)))) {
{
const Value t83107 = listOf(element(Z6_40496, e_40498)); Value lane3_40499 = element(t83107, 0.0); Value side7_40500 = element(t83107, 1.0); double gap3_40501 = (9.0 + (3.0 * num(e_40498))); Value n__40502 = ({ const Value t83108[] = {q0_40495, Value(1.0)}; call(G.lanesOf_44, undefined, t83108, uint32_t(2)); });
{ double i_40503 = std::floor(((num(X02_40488) - 4.0) / gap3_40501));
for (; ({ double t83110 = (i_40503 * gap3_40501); less(Value(t83110), add(X12_40489, Value(4.0)), 0); }); (i_40503 = (i_40503 + 1.0))) {
{
Value r_40504 = ({ const Value t83111[] = {get(world_40487, NM(86), SITE(53683)), add(Value(1500.0), e_40498), Value(i_40503)}; call(G.hash_29, undefined, t83111, uint32_t(3)); });
if (less(r_40504, Value(0.72), 1)) {
continue;
}
double X_40505 = (({ double t83112 = i_40503; (t83112 + (num(r_40504) / 0.72)); }) * gap3_40501); Value z_40506 = ({ const Value t83113[] = {({ const Value t83114 = world_40487; ({ const Value t83115[] = {Value(X_40505)}; invoke(t83114, NM(98), SITE(53684), t83115, uint32_t(1)); }); }), lane3_40499, side7_40500, n__40502}; call(G.streak_68, undefined, t83113, uint32_t(4)); }); double l_40507 = (0.25 + (sm_40494 * (0.6 + (0.72 * num(({ const Value t83116[] = {get(world_40487, NM(86), SITE(53685)), add(Value(1510.0), e_40498), Value(i_40503)}; call(G.hash_29, undefined, t83116, uint32_t(3)); })))))); Value a2_40508 = ({ const Value t83117[] = {Value((X_40505 - l_40507)), z_40506}; call(PX_40485, undefined, t83117, uint32_t(2)); }); Value b_40509 = ({ const Value t83118[] = {Value((X_40505 + l_40507)), z_40506}; call(PX_40485, undefined, t83118, uint32_t(2)); });
if ((less(b_40509, get(get(K_40482, NM(212), SITE(53686)), NM(0), SITE(53687)), 0) || less(a2_40508, get(K_40482, NM(272), SITE(53688)), 1))) {
continue;
}
(void)({ const Value t83119 = c2_40484; ({ const Value t83120[] = {a2_40508, ({ const Value t83121[] = {({ const Value t83122 = world_40487; ({ const Value t83123[] = {Value((X_40505 - l_40507))}; invoke(t83122, NM(344), SITE(53689), t83123, uint32_t(1)); }); }), z_40506}; call(PY_40486, undefined, t83121, uint32_t(2)); })}; invoke(t83119, NM(148), SITE(53690), t83120, uint32_t(2)); }); });
(void)({ const Value t83124 = c2_40484; ({ const Value t83125[] = {b_40509, ({ const Value t83126[] = {({ const Value t83127 = world_40487; ({ const Value t83128[] = {Value((X_40505 + l_40507))}; invoke(t83127, NM(344), SITE(53691), t83128, uint32_t(1)); }); }), z_40506}; call(PY_40486, undefined, t83126, uint32_t(2)); })}; invoke(t83124, NM(147), SITE(53692), t83125, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83132 = ({ const Value t83129[] = {(truthy(two6_40497) ? ({ const Value t83130[] = {get(L2_40492, NM(204), SITE(53693)), G.WHITE_66, Value((0.3 * num(get(L2_40492, NM(231), SITE(53694)))))}; call(mixc14_40491, undefined, t83130, uint32_t(3)); }) : G.BLACK_65), Value(({ double t83131 = ((truthy(two6_40497) ? 0.13 : 0.3) * num(q2_40483)); (t83131 * (0.45 + (0.55 * Jmax(num(get(L2_40492, NM(231), SITE(53695))), 0.3)))); }))}; call(css11_40490, undefined, t83129, uint32_t(2)); }); set(c2_40484, NM(140), t83132, SITE(53696)); t83132; });
(void)({ const double t83133 = 1.1; set(c2_40484, NM(144), Value(t83133), SITE(53697)); t83133; });
(void)({ const Value t83134 = c2_40484; invoke(t83134, NM(145), SITE(53698), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83135 = self; ({ const Value t83136[] = {K_40482, q2_40483}; invoke(t83135, NM(2402), SITE(53699), t83136, uint32_t(2)); }); });
return undefined;
}
// glint 1092
Value w5854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40745 = c[0]; Value x_40746 = c[1]; Value y_40747 = c[2]; Value k_40748 = c[3]; Value len_40749 = c[4]; Value high4_40750 = c[5]; Value s2_40751 = c[6]; 
double v_40752 = std::fabs(num(get(self, NM(150), SITE(54025))));
if (((!truthy(get(self, NM(1436), SITE(54026))) || (v_40752 < 2.0)) || !truthy(get(self, NM(968), SITE(54027))))) {
return undefined;
}
const Value t83520 = get(self, NM(968), SITE(54028)); needObject(t83520); Value css11_40753 = get(t83520, NM(198), SITE(54029)); Value WARM25_40754 = get(t83520, NM(597), SITE(54030)); double X_40755 = ((Jround((num(s2_40751) / 12.0)) * 12.0) - num(s2_40751)); double a2_40756 = ({ double t83523 = (0.5 * (1.0 - (0.55 * num(({ const Value t83521[] = {Value(v_40752), Value(10.0), Value(60.0)}; call(G.ease_28, undefined, t83521, uint32_t(3)); }))))); (t83523 * (1.0 - num(({ const Value t83522[] = {Value(std::fabs(X_40755)), Value((num(len_40749) * 0.4)), Value(((num(len_40749) * 0.5) + 1.4))}; call(G.ease_28, undefined, t83522, uint32_t(3)); })))); });
if ((a2_40756 < 0.02)) {
return undefined;
}
(void)({ const Value t83524 = c2_40745; invoke(t83524, NM(54), SITE(54031), nullptr, uint32_t(0)); });
(void)({ const Value t83525 = TX(290); set(c2_40745, NM(281), t83525, SITE(54032)); t83525; });
double w_40757 = ((0.8 + (v_40752 * 0.012)) * num(k_40748)); Value px3_40758 = add(x_40746, Value((num(({ const Value t83526[] = {Value(X_40755), Value(((-num(len_40749)) * 0.46)), Value((num(len_40749) * 0.46))}; call(G.clamp_25, undefined, t83526, uint32_t(3)); })) * num(k_40748)))); Value g_40759 = ({ const Value t83527 = c2_40745; ({ const Value t83528[] = {Value((num(px3_40758) - w_40757)), Value(0.0), add(px3_40758, Value(w_40757)), Value(0.0)}; invoke(t83527, NM(233), SITE(54033), t83528, uint32_t(4)); }); });
(void)({ const Value t83529 = g_40759; ({ const Value t83530[] = {Value(0.0), ({ const Value t83531[] = {WARM25_40754, Value(0.0)}; call(css11_40753, undefined, t83531, uint32_t(2)); })}; invoke(t83529, NM(234), SITE(54034), t83530, uint32_t(2)); }); });
(void)({ const Value t83532 = g_40759; ({ const Value t83533[] = {Value(0.5), ({ const Value t83534[] = {WARM25_40754, Value(a2_40756)}; call(css11_40753, undefined, t83534, uint32_t(2)); })}; invoke(t83532, NM(234), SITE(54035), t83533, uint32_t(2)); }); });
(void)({ const Value t83535 = g_40759; ({ const Value t83536[] = {Value(1.0), ({ const Value t83537[] = {WARM25_40754, Value(0.0)}; call(css11_40753, undefined, t83537, uint32_t(2)); })}; invoke(t83535, NM(234), SITE(54036), t83536, uint32_t(2)); }); });
(void)({ const Value t83538 = g_40759; set(c2_40745, NM(49), t83538, SITE(54037)); t83538; });
(void)({ const Value t83539 = c2_40745; ({ const Value t83540[] = {Value((num(px3_40758) - w_40757)), Value((num(y_40747) - ({ double t83541 = (num(high4_40750) * num(k_40748)); (t83541 * ((std::fabs(X_40755) < (num(len_40749) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_40757 * 2.0)), Value(1.4)}; invoke(t83539, NM(243), SITE(54038), t83540, uint32_t(4)); }); });
(void)({ const Value t83542 = c2_40745; invoke(t83542, NM(61), SITE(54039), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 1233
Value w5872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t83612 = c[0]; if (t83612.undef()) t83612 = Value(3.0); Value most_40809 = t83612; Value t83613 = c[1]; if (t83613.undef()) t83613 = Value(1.7); Value least_40810 = t83613; Value t83614 = c[2]; if (t83614.undef()) t83614 = most_40809; Value roll4_40811 = t83614; 
(void)({ const Value t83615 = most_40809; set(self, NM(38), t83615, SITE(54106)); t83615; });
(void)({ const Value t83616 = least_40810; set(self, NM(1528), t83616, SITE(54107)); t83616; });
(void)({ const Value t83617 = roll4_40811; set(self, NM(521), t83617, SITE(54108)); t83617; });
(void)({ const Value t83618 = most_40809; set(self, NM(941), t83618, SITE(54109)); t83618; });
(void)({ const double t83619 = 1.0; set(self, NM(117), Value(t83619), SITE(54110)); t83619; });
(void)({ const double t83620 = 0.0; set(self, NM(503), Value(t83620), SITE(54111)); t83620; });
(void)({ const double t83621 = 0.0; set(self, NM(875), Value(t83621), SITE(54112)); t83621; });
(void)({ const double t83622 = 0.0; set(self, NM(737), Value(t83622), SITE(54113)); t83622; });
(void)({ const double t83623 = 8.0; set(self, NM(835), Value(t83623), SITE(54114)); t83623; });
(void)({ const double t83624 = 16.0; set(self, NM(2419), Value(t83624), SITE(54115)); t83624; });
(void)({ const double t83625 = 0.0; set(self, NM(429), Value(t83625), SITE(54116)); t83625; });
(void)({ const double t83626 = 1000000000.0; set(self, NM(616), Value(t83626), SITE(54117)); t83626; });
(void)({ const double t83627 = 0.0; set(self, NM(1252), Value(t83627), SITE(54118)); t83627; });
(void)({ const bool t83628 = false; set(self, NM(2420), Value(t83628), SITE(54119)); t83628; });
(void)({ const bool t83629 = false; set(self, NM(2374), Value(t83629), SITE(54120)); t83629; });
(void)({ const double t83630 = 0.0; set(self, NM(438), Value(t83630), SITE(54121)); t83630; });
(void)({ const double t83631 = 0.0; set(self, NM(1117), Value(t83631), SITE(54122)); t83631; });
(void)({ const Value t83632 = null; set(self, NM(1181), t83632, SITE(54123)); t83632; });
(void)({ const double t83633 = 0.0; set(self, NM(2421), Value(t83633), SITE(54124)); t83633; });
(void)({ const double t83634 = 0.0; set(self, NM(1624), Value(t83634), SITE(54125)); t83634; });
(void)({ const double t83635 = 0.0; set(self, NM(97), Value(t83635), SITE(54126)); t83635; });
return self;
}
// draw 1618
Value w5909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_40925 = c[0]; Value dt_40926 = c[1]; 
Value x_40927 = ({ const Value t84052 = get(self, NM(64), SITE(54560)); invoke(t84052, NM(1169), SITE(54561), nullptr, uint32_t(0)); });
if ((!truthy(x_40927) || !truthy(get(self, NM(201), SITE(54562))))) {
return undefined;
}
if (truthy(({ const Value t84053 = get(get(self, NM(64), SITE(54563)), NM(2260), SITE(54564)); truthy(t84053) ? t84053 : Value(!truthy(get(self, NM(584), SITE(54565)))); }))) {
(void)({ const Value t84055 = ({ const Value t84054 = self; invoke(t84054, NM(424), SITE(54566), nullptr, uint32_t(0)); }); set(self, NM(584), t84055, SITE(54567)); t84055; });
}
const Value t84056 = get(self, NM(584), SITE(54568)); needObject(t84056); Value cw_40928 = get(t84056, NM(594), SITE(54569)); Value row7_40929 = get(t84056, NM(1363), SITE(54570)); Value out8_40930 = get(t84056, NM(904), SITE(54571)); double pad2_40931 = 8.0; bool tight2_40932 = less(row7_40929, Value(27.0), 0); Value big3_40933 = (tight2_40932 ? ({ const Value t84057[] = {Value((num(row7_40929) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp2_117, undefined, t84057, uint32_t(3)); }) : Value(17.0)); Value small9_40934 = (tight2_40932 ? ({ const Value t84058[] = {Value((num(row7_40929) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp2_117, undefined, t84058, uint32_t(3)); }) : Value(12.5)); double foot7_40935 = (tight2_40932 ? 4.0 : 6.0); double base9_40936 = (foot7_40935 + (tight2_40932 ? 3.5 : 5.0));
(void)({ const Value t84059 = get(self, NM(64), SITE(54572)); ({ const Value t84060[] = {Value(function(w5910, "", 1, {out8_40930, cw_40928, Value(pad2_40931), row7_40929, Value(base9_40936), small9_40934, Value(foot7_40935)}, 2))}; invoke(t84059, NM(2443), SITE(54573), t84060, uint32_t(1)); }); });
for (Walk t84061(out8_40930); t84061.next();) { Value i_40943 = t84061.now();
if (truthy(get(i_40943, NM(110), SITE(54574)))) {
{
const Value t84062 = listOf(get(i_40943, NM(110), SITE(54575))); Value k_40944 = element(t84062, 0.0); Value unit3_40945 = element(t84062, 2.0); Value dec_40946 = element(t84062, 3.0); Value top2_40947 = element(t84062, 4.0); Value warn_40948 = element(t84062, 5.0); Value alarm_40949 = element(t84062, 6.0); Value t84063 = element(t84062, 7.0); if (t84063.undef()) t84063 = Value(0.0); Value low9_40950 = t84063; Value t84064 = element(t84062, 8.0); if (t84064.undef()) t84064 = Value(1.0); Value mul_40951 = t84064; Value t84065 = element(t84062, 9.0); if (t84065.undef()) t84065 = Value(0.0); Value plus2_40952 = t84065; Value v_40953 = add(Value((num(({ const Value t84066 = element(t_40925, k_40944); !t84066.none() ? t84066 : Value(0.0); })) * num(mul_40951))), plus2_40952); double px3_40954 = ((num(get(i_40943, NM(156), SITE(54576))) * num(cw_40928)) + pad2_40931); double W8_40955 = (num(cw_40928) - (pad2_40931 * 2.0)); double y_40956 = (num(add(get(i_40943, NM(33), SITE(54577)), row7_40929)) - foot7_40935); double p_40958 = f5911(v_40953, low9_40950, top2_40947, W8_40955); double z_40959 = f5911((less(Value(0.0), low9_40950, 1) ? Value(0.0) : low9_40950), low9_40950, top2_40947, W8_40955);
Value c2_40960 = ({ const Value t84067[] = {k_40944, v_40953, warn_40948, alarm_40949}; call(G.worry_152, undefined, t84067, uint32_t(4)); });
Value pk_40961 = ({ const Value t84068 = element(get(self, NM(2442), SITE(54578)), k_40944); !t84068.none() ? t84068 : Value(p_40958); });
(void)(pk_40961 = (less(Value(p_40958), pk_40961, 1) ? Value(p_40958) : ({ Value t84070 = pk_40961; add(t84070, Value(({ double t84069 = (p_40958 - num(pk_40961)); (t84069 * Jmin(1.0, (num(dt_40926) * 0.7))); }))); })));
(void)({ Value t84072 = get(self, NM(2442), SITE(54579)); ({ const Value t84071 = pk_40961; put(t84072, k_40944, t84071); t84071; }); });
(void)({ const Value t84073 = c2_40960; set(x_40927, NM(49), t84073, SITE(54580)); t84073; });
(void)({ const Value t84074 = x_40927; ({ const Value t84075[] = {Value((px3_40954 + Jmin(p_40958, z_40959))), Value(y_40956), Value(std::fabs((p_40958 - z_40959))), Value(2.0)}; invoke(t84074, NM(243), SITE(54581), t84075, uint32_t(4)); }); });
(void)({ const Value t84076 = get(G.C_113, NM(218), SITE(54582)); set(x_40927, NM(49), t84076, SITE(54583)); t84076; });
(void)({ const Value t84077 = x_40927; ({ const Value t84078[] = {Value((num(add(Value(px3_40954), pk_40961)) - 0.5)), Value((y_40956 - (tight2_40932 ? 1.0 : 2.0))), Value(1.0), Value((tight2_40932 ? 4.0 : 5.0))}; invoke(t84077, NM(243), SITE(54584), t84078, uint32_t(4)); }); });
(void)({ const Value t84079 = get(G.C_113, NM(60), SITE(54585)); set(x_40927, NM(49), t84079, SITE(54586)); t84079; });
(void)({ const Value t84080 = x_40927; ({ const Value t84081[] = {Value(((px3_40954 + p_40958) - 1.0)), Value((y_40956 - (tight2_40932 ? 2.0 : 3.0))), Value(2.0), Value((tight2_40932 ? 5.0 : 7.0))}; invoke(t84080, NM(243), SITE(54587), t84081, uint32_t(4)); }); });
(void)({ const Value t84083 = ({ const Value t84082[] = {Value(Jmin(11.0, num(small9_40934)))}; call(G.F_114, undefined, t84082, uint32_t(1)); }); set(x_40927, NM(48), t84083, SITE(54588)); t84083; });
Value uw_40962 = get(({ const Value t84084 = x_40927; ({ const Value t84085[] = {unit3_40945}; invoke(t84084, NM(50), SITE(54589), t84085, uint32_t(1)); }); }), NM(51), SITE(54590));
(void)({ Value t84090 = ({ const Value t84086[] = {({ const Value t84087 = get(self, NM(737), SITE(54591)); ({ const Value t84088[] = {k_40944, v_40953, Value((num(top2_40947) - num(low9_40950))), dec_40946}; invoke(t84087, NM(6), SITE(54592), t84088, uint32_t(4)); }); }), dec_40946}; call(G.fix_115, undefined, t84086, uint32_t(2)); }); double t84091 = (((px3_40954 + W8_40955) - num(uw_40962)) - 4.0); Value t84092 = ({ const Value t84089[] = {big3_40933, Value(600.0)}; call(G.F_114, undefined, t84089, uint32_t(2)); }); f19(x_40927, t84090, Value(t84091), Value((y_40956 - (tight2_40932 ? 3.5 : 5.0))), t84092, (equal(c2_40960, get(G.C_113, NM(59), SITE(54594))) ? get(G.C_113, NM(60), SITE(54593)) : c2_40960), undefined); });
}
}
}
return undefined;
}
// setCar 1891
Value w5950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41128 = c[0]; 
(void)({ const Value t84441 = car3_41128; set(self, NM(910), t84441, SITE(54905)); t84441; });
(void)({ const double t84442 = 40.0; set(self, NM(38), Value(t84442), SITE(54906)); t84442; });
(void)({ const bool t84443 = true; set(get(self, NM(64), SITE(54907)), NM(2260), Value(t84443), SITE(54908)); t84443; });
return undefined;
}
// function 2165
Value w5995(const Call& c) { (void)c;   const Value p_41350 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1];  const Value t84872 = listOf(c[0]); Value n3_41357 = element(t84872, 0.0); Value s2_41358 = element(t84872, 1.0); Value f3_41359 = element(t84872, 2.0); Value c2_41360 = element(t84872, 3.0); Value i_41361 = c[1]; 
double y_41362 = ((-53.0) + (num(i_41361) * 21.5));
(void)({ const Value t84873 = p_41350; ({ const Value t84874[] = {n3_41357, Value(60.0), Value(y_41362), Value(8.0), TX(4870), made(SHAPE(1074), {TX(35), Value(40.0), Value(1.0)})}; invoke(t84873, NM(60), SITE(55230), t84874, uint32_t(6)); }); });
(void)({ const Value t84875 = p_41350; ({ const Value t84876[] = {s2_41358, Value(138.0), Value(y_41362), Value(9.6), TX(4871), made(SHAPE(1075), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t84875, NM(60), SITE(55231), t84876, uint32_t(6)); }); });
(void)({ const Value t84877 = p_41350; ({ const Value t84878[] = {Value(60.0), Value((y_41362 + 6.0)), Value(78.0), Value(6.0), TX(4872)}; invoke(t84877, NM(235), SITE(55232), t84878, uint32_t(5)); }); });
(void)({ const Value t84879 = p_41350; ({ const Value t84880[] = {Value(60.0), Value((y_41362 + 6.0)), Value((78.0 * num(({ const Value t84881[] = {f3_41359}; call(clamp51_41244, undefined, t84881, uint32_t(1)); })))), Value(6.0), c2_41360}; invoke(t84879, NM(235), SITE(55233), t84880, uint32_t(5)); }); });
return undefined;
}
// function 5018
Value w6191(const Call& c) { (void)c;   const Value g_42741 = c.fn->held_()[0];  Value s2_42742 = c[0]; 
return ({ const Value t88154 = g_42741; ({ Arr* t88155 = array(1); spread(t88155, s2_42742); const Value t88155r = invoke(t88154, NM(234), SITE(57149), t88155->a, uint32_t(t88155->n)); keep(t88155); t88155r; }); });
}
// water 5215
Value w6212(const Call& c) { (void)c;     Value t_42895 = c[0]; 
return Value(((num(({ const Value t88446 = get(t_42895, NM(2471), SITE(57348)); !t88446.none() ? t88446 : Value(20.0); })) - 20.0) / 110.0));
}
// live 5528
Value w6243(const Call& c) { Globals& G = *now_; (void)c;     Value p_43027 = c[0]; Value S37_43028 = c[1]; Value D9_43029 = c[2]; Value v_43030 = c[3]; 
Value x_43031 = get(p_43027, NM(0), SITE(57639));
(void)({ const Value t88912 = x_43031; invoke(t88912, NM(54), SITE(57640), nullptr, uint32_t(0)); });
(void)({ const Value t88913 = x_43031; invoke(t88913, NM(141), SITE(57641), nullptr, uint32_t(0)); });
(void)({ const Value t88914 = x_43031; ({ const Value t88915[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t88914, NM(235), SITE(57642), t88915, uint32_t(4)); }); });
(void)({ const Value t88916 = x_43031; ({ const Value t88917[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_168), Value(true)}; invoke(t88916, NM(158), SITE(57643), t88917, uint32_t(6)); }); });
(void)({ const Value t88918 = x_43031; invoke(t88918, NM(262), SITE(57644), nullptr, uint32_t(0)); });
for (Walk t88919(listed({listed({Value((-1.0)), ({ const Value t88921[] = {get(v_43030, NM(104), SITE(57645))}; call(G.oilT_180, undefined, t88921, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t88922 = get(v_43030, NM(1777), SITE(57646)); (num(t88922) / num(get(get(D9_43029, NM(910), SITE(57647)), NM(2198), SITE(57648)))); })))})})); t88919.next();) { const Value t88920 = listOf(t88919.now()); Value m3_43032 = element(t88920, 0.0); Value f3_43033 = element(t88920, 1.0);
(void)({ const Value t88923 = p_43027; ({ const Value t88924[] = {Value((num(m3_43032) * 89.0)), Value(5.0), ({ const Value t88925[] = {Value((less(m3_43032, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t88926[] = {f3_43033}; call(G.clamp3_169, undefined, t88926, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t88927[] = {f3_43033}; call(G.clamp3_169, undefined, t88927, uint32_t(1)); })))))))}; call(G.clk_170, undefined, t88925, uint32_t(1)); }), TX(4866), Value(50.0), Value(3.6), TX(5544), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t88923, NM(527), SITE(57649), t88924, uint32_t(9)); }); });
}
(void)({ const Value t88928 = x_43031; invoke(t88928, NM(61), SITE(57650), nullptr, uint32_t(0)); });
(void)({ const Value t88929 = p_43027; ({ const Value t88930[] = {get(v_43030, NM(57), SITE(57651)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t88931 = v_43030; ({ const Value t88932[] = {TX(5545), TX(5546)}; invoke(t88931, NM(205), SITE(57652), t88932, uint32_t(2)); }); }), TX(5547), made(SHAPE(1071), {Value(18.0)})}; invoke(t88929, NM(2472), SITE(57653), t88930, uint32_t(7)); }); });
(void)({ const Value t88933 = p_43027; ({ const Value t88934[] = {get(v_43030, NM(879), SITE(57654)), Value(12.0), Value(60.0), Value(14.0), TX(5545), TX(5547), made(SHAPE(1072), {Value(3.0), Value(32.0)})}; invoke(t88933, NM(2472), SITE(57655), t88934, uint32_t(7)); }); });
(void)({ const Value t88935 = p_43027; ({ const Value t88936[] = {get(v_43030, NM(2473), SITE(57656)), Value(12.0), Value(72.4), Value(6.4), TX(5548), made(SHAPE(1073), {Value(1.0), Value(32.0)})}; invoke(t88935, NM(60), SITE(57657), t88936, uint32_t(6)); }); });
(void)({ const Value t88937 = p_43027; ({ const Value t88938[] = {Value(0.0), Value(0.0), ({ const Value t88939 = p_43027; ({ const Value t88940[] = {S37_43028, get(v_43030, NM(28), SITE(57658))}; invoke(t88939, NM(1369), SITE(57659), t88940, uint32_t(2)); }); }), TX(4866), Value(85.0), Value(5.0), TX(5544), Value(0.0)}; invoke(t88937, NM(527), SITE(57660), t88938, uint32_t(8)); }); });
(void)({ const Value t88941 = p_43027; ({ const Value t88942[] = {Value(0.0), Value(0.0), Value(17.0), TX(4843)}; invoke(t88941, NM(215), SITE(57661), t88942, uint32_t(4)); }); });
(void)({ const Value t88943 = p_43027; ({ const Value t88944[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(4986)}; invoke(t88943, NM(313), SITE(57662), t88944, uint32_t(5)); }); });
return undefined;
}
// back 5920
Value w6267(const Call& c) { (void)c;     Value p_43177 = c[0]; Value S37_43178 = c[1]; 
(void)({ const Value t89544 = p_43177; ({ const Value t89545[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5666), TX(5667)}; invoke(t89544, NM(596), SITE(58027), t89545, uint32_t(7)); }); });
(void)({ const Value t89546 = p_43177; ({ const Value t89547[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5668), Value(1.2)}; invoke(t89546, NM(212), SITE(58028), t89547, uint32_t(8)); }); });
for (Walk t89548(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t89548.next();) { const Value t89549 = listOf(t89548.now()); Value a2_43180 = element(t89549, 0.0); Value b_43181 = element(t89549, 1.0);
(void)({ const Value t89550 = p_43177; ({ const Value t89551[] = {a2_43180, b_43181, Value(4.4), add(a2_43180, b_43181)}; invoke(t89550, NM(2479), SITE(58029), t89551, uint32_t(4)); }); });
}
(void)({ const Value t89552 = p_43177; ({ const Value t89553[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t89554 = p_43177; ({ const Value t89555[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t89554, NM(1028), SITE(58030), t89555, uint32_t(3)); }); })}; invoke(t89552, NM(215), SITE(58031), t89553, uint32_t(4)); }); });
(void)({ const Value t89556 = p_43177; ({ const Value t89557[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(4844)}; invoke(t89556, NM(215), SITE(58032), t89557, uint32_t(4)); }); });
(void)({ const Value t89558 = p_43177; ({ const Value t89559[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5669), TX(5670)}; invoke(t89558, NM(661), SITE(58033), t89559, uint32_t(5)); }); });
Value S210_43179 = get(S37_43178, NM(1079), SITE(58034));
(void)({ const Value t89560 = p_43177; ({ const Value t89561[] = {S37_43178, Value((num(S210_43179) * 0.47)), Value((num(S210_43179) * 0.72)), Value(77.5), Value(7.0), TX(5671)}; invoke(t89560, NM(881), SITE(58035), t89561, uint32_t(6)); }); });
(void)({ const Value t89562 = p_43177; ({ const Value t89563[] = {S37_43178, Value((num(S210_43179) * 0.72)), Value((num(S210_43179) * 0.93)), Value(77.5), Value(7.0), TX(5672)}; invoke(t89562, NM(881), SITE(58036), t89563, uint32_t(6)); }); });
(void)({ const Value t89564 = p_43177; ({ const Value t89565[] = {S37_43178, Value((num(S210_43179) * 0.93)), get(S37_43178, NM(260), SITE(58037)), Value(77.5), Value(7.0), TX(5673)}; invoke(t89564, NM(881), SITE(58038), t89565, uint32_t(6)); }); });
(void)({ const Value t89566 = p_43177; ({ const Value t89567[] = {S37_43178, Value(73.0), made(SHAPE(1121), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5314), Value(0.0), TX(5674)})})}; invoke(t89566, NM(2465), SITE(58039), t89567, uint32_t(3)); }); });
(void)({ const Value t89568 = p_43177; ({ const Value t89569[] = {S37_43178, Value(49.0), Value(14.0), TX(5314), made(SHAPE(1081), {made(SHAPE(1042), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t89568, NM(2466), SITE(58040), t89569, uint32_t(5)); }); });
(void)({ const Value t89570 = p_43177; ({ const Value t89571[] = {add(TX(5081), get(S37_43178, NM(2467), SITE(58041))), Value((-36.0)), Value(23.0), Value(8.5), TX(5675), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89570, NM(570), SITE(58042), t89571, uint32_t(6)); }); });
(void)({ const Value t89572 = p_43177; ({ const Value t89573[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(4852), TX(5628)}; invoke(t89572, NM(212), SITE(58043), t89573, uint32_t(7)); }); });
(void)({ const Value t89574 = p_43177; ({ const Value t89575[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(4852), TX(5628)}; invoke(t89574, NM(212), SITE(58044), t89575, uint32_t(7)); }); });
for (Walk t89576(listed({listed({Value((-60.0)), TX(3581)}), listed({Value(0.0), TX(4795)}), listed({Value(60.0), TX(4791)})})); t89576.next();) { const Value t89577 = listOf(t89576.now()); Value y_43182 = element(t89577, 0.0); Value n3_43183 = element(t89577, 1.0);
{
(void)({ const Value t89578 = p_43177; ({ const Value t89579[] = {Value(94.0), y_43182, Value(28.5), ({ const Value t89580 = p_43177; ({ const Value t89581[] = {Value(94.0), y_43182, Value(28.5)}; invoke(t89580, NM(1028), SITE(58045), t89581, uint32_t(3)); }); })}; invoke(t89578, NM(215), SITE(58046), t89579, uint32_t(4)); }); });
(void)({ const Value t89582 = p_43177; ({ const Value t89583[] = {Value(94.0), y_43182, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1127), {Value(4.0), n3_43183, TX(4844), (equal(y_43182, Value(0.0)) ? TX(5673) : null), Value(8.0)})}; invoke(t89582, NM(1114), SITE(58047), t89583, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5941
Value w6268(const Call& c) { Globals& G = *now_; (void)c;     Value p_43184 = c[0]; Value S37_43185 = c[1]; Value D9_43186 = c[2]; Value v_43187 = c[3]; 
(void)({ const Value t89584 = p_43184; ({ const Value t89585[] = {get(v_43187, NM(57), SITE(58048)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t89586 = v_43187; ({ const Value t89587[] = {TX(5314), TX(5676)}; invoke(t89586, NM(205), SITE(58049), t89587, uint32_t(2)); }); }), ({ Obj* t89588 = object(2); copyInto(t89588, G.SANS_191); t89588->put(NM(2435), Value(17.0)); Value{t89588}; })}; invoke(t89584, NM(2464), SITE(58050), t89585, uint32_t(6)); }); });
(void)({ const Value t89589 = p_43184; ({ const Value t89590[] = {get(v_43187, NM(879), SITE(58051)), Value((-21.0)), Value(49.8), Value(11.5), TX(5314), ({ Obj* t89591 = object(2); copyInto(t89591, G.SANS_191); t89591->put(NM(2435), Value(34.0)); Value{t89591}; })}; invoke(t89589, NM(2464), SITE(58052), t89590, uint32_t(6)); }); });
(void)({ const Value t89592 = p_43184; ({ const Value t89593[] = {get(v_43187, NM(2473), SITE(58053)), Value((-21.0)), Value(60.0), Value(6.0), TX(5674), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t89592, NM(60), SITE(58054), t89593, uint32_t(6)); }); });
(void)({ const Value t89594 = p_43184; ({ const Value t89595[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t89596[] = {get(v_43187, NM(104), SITE(58055))}; call(G.oilP_179, undefined, t89596, uint32_t(1)); }), TX(5008)}; invoke(t89594, NM(2470), SITE(58056), t89595, uint32_t(7)); }); });
(void)({ const Value t89597 = p_43184; ({ const Value t89598[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t89599[] = {get(v_43187, NM(104), SITE(58057))}; call(G.water_181, undefined, t89599, uint32_t(1)); }), TX(5008)}; invoke(t89597, NM(2470), SITE(58058), t89598, uint32_t(7)); }); });
(void)({ const Value t89600 = p_43184; ({ const Value t89601[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t89602[] = {get(v_43187, NM(104), SITE(58059)), D9_43186}; call(G.fuel_182, undefined, t89602, uint32_t(2)); }), TX(5008)}; invoke(t89600, NM(2470), SITE(58060), t89601, uint32_t(7)); }); });
(void)({ const Value t89603 = p_43184; ({ const Value t89604[] = {Value((-36.0)), Value(0.0), ({ const Value t89605 = p_43184; ({ const Value t89606[] = {S37_43185, get(v_43187, NM(28), SITE(58061))}; invoke(t89605, NM(1369), SITE(58062), t89606, uint32_t(2)); }); }), TX(4866), Value(66.0), Value(5.4), TX(5677), Value(16.0)}; invoke(t89603, NM(527), SITE(58063), t89604, uint32_t(8)); }); });
(void)({ const Value t89607 = p_43184; ({ const Value t89608[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5342)}; invoke(t89607, NM(215), SITE(58064), t89608, uint32_t(4)); }); });
(void)({ const Value t89609 = p_43184; ({ const Value t89610[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5187)}; invoke(t89609, NM(313), SITE(58065), t89610, uint32_t(5)); }); });
return undefined;
}
// major 6003
Value w6273(const Call& c) { (void)c;     Value r_43209 = c[0]; 
return Value((less(r_43209, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// pos 6814
Value w6359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43588 = c[0]; Value r_43589 = c[1]; 
return listed({({ const Value t90817 = self; ({ const Value t90818[] = {({ const Value t90819[] = {Value((num(r_43589) / num(get(S37_43588, NM(260), SITE(58849)))))}; call(G.clamp3_169, undefined, t90819, uint32_t(1)); })}; invoke(t90817, NM(90), SITE(58850), t90818, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// function 6901
Value w6366(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43619 = c.fn->held_()[0]; const Value S37_43620 = c.fn->held_()[1];  Value i_43624 = c[0]; Value f3_43625 = c[1]; 
return ({ const Value t90951 = self; ({ const Value t90952[] = {p_43619, f3_43625, (({ double t90953 = (num(f3_43625) * num(get(S37_43620, NM(260), SITE(58931)))); less(Value(t90953), get(S37_43620, NM(1079), SITE(58932)), 3); }) ? TX(5925) : TX(5926))}; invoke(t90951, NM(1581), SITE(58933), t90952, uint32_t(3)); }); });
}
// mirrorPx 8681
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     Value K_44036 = c[0]; Value x02_44037 = c[1]; Value x12_44038 = c[2]; Value y02_44039 = c[3]; Value H6_44040 = c[4]; Value t91815 = c[5]; if (t91815.undef()) t91815 = Value(1.0); Value m3_44041 = t91815; 
const Value t91816 = K_44036; needObject(t91816); Value c2_44042 = get(t91816, NM(110), SITE(59662)); Value css11_44043 = get(t91816, NM(198), SITE(59663)); Value mixc14_44044 = get(t91816, NM(199), SITE(59664)); Value L2_44045 = get(t91816, NM(154), SITE(59665)); Value q2_44046 = ({ const Value t91817[] = {get(L2_44045, NM(63), SITE(59666)), G.BLACK2_276, Value(0.3)}; call(mixc14_44044, undefined, t91817, uint32_t(3)); }); double n3_44047 = 9.0;
(void)({ const Value t91818 = c2_44042; invoke(t91818, NM(141), SITE(59667), nullptr, uint32_t(0)); });
(void)({ const Value t91819 = c2_44042; ({ const Value t91820[] = {x02_44037, y02_44039}; invoke(t91819, NM(148), SITE(59668), t91820, uint32_t(2)); }); });
(void)({ const Value t91821 = c2_44042; ({ const Value t91822[] = {x12_44038, y02_44039}; invoke(t91821, NM(147), SITE(59669), t91822, uint32_t(2)); }); });
if (less(H6_44040, Value(4.0), 0)) {
{
(void)({ const Value t91823 = c2_44042; ({ const Value t91824[] = {x12_44038, add(y02_44039, H6_44040)}; invoke(t91823, NM(147), SITE(59670), t91824, uint32_t(2)); }); });
(void)({ const Value t91825 = c2_44042; ({ const Value t91826[] = {x02_44037, add(y02_44039, H6_44040)}; invoke(t91825, NM(147), SITE(59671), t91826, uint32_t(2)); }); });
}
} else {
{
{ double e_44049 = 0.0;
for (; (e_44049 <= n3_44047); (e_44049 = (e_44049 + 1.0))) {
{
double v_44050 = (e_44049 / n3_44047); double d_44051 = (((truthy(double(i32(e_44049) & i32(1.0))) ? 0.8 : 2.6) * v_44050) * num(m3_44041));
(void)({ const Value t91828 = c2_44042; ({ const Value t91829[] = {Value((num(x12_44038) - d_44051)), add(y02_44039, Value((num(H6_44040) * v_44050)))}; invoke(t91828, NM(147), SITE(59672), t91829, uint32_t(2)); }); });
}
} }
{ double e_44052 = n3_44047;
for (; (e_44052 >= 0.0); (e_44052 = (e_44052 - 1.0))) {
{
double v_44053 = (e_44052 / n3_44047); double d_44054 = (((truthy(double(i32(e_44052) & i32(1.0))) ? 0.8 : 2.6) * v_44053) * num(m3_44041));
(void)({ const Value t91831 = c2_44042; ({ const Value t91832[] = {add(x02_44037, Value(d_44054)), add(y02_44039, Value((num(H6_44040) * v_44053)))}; invoke(t91831, NM(147), SITE(59673), t91832, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t91833 = c2_44042; invoke(t91833, NM(146), SITE(59674), nullptr, uint32_t(0)); });
Value G15_44048 = ({ const Value t91834 = c2_44042; ({ const Value t91835[] = {Value(0.0), y02_44039, Value(0.0), add(y02_44039, H6_44040)}; invoke(t91834, NM(233), SITE(59675), t91835, uint32_t(4)); }); });
(void)({ const Value t91836 = G15_44048; ({ const Value t91837[] = {Value(0.0), ({ const Value t91838[] = {q2_44046, Value(0.34)}; call(css11_44043, undefined, t91838, uint32_t(2)); })}; invoke(t91836, NM(234), SITE(59676), t91837, uint32_t(2)); }); });
(void)({ const Value t91839 = G15_44048; ({ const Value t91840[] = {Value(1.0), ({ const Value t91841[] = {q2_44046, Value((less(H6_44040, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_44043, undefined, t91841, uint32_t(2)); })}; invoke(t91839, NM(234), SITE(59677), t91840, uint32_t(2)); }); });
(void)({ const Value t91842 = G15_44048; set(c2_44042, NM(49), t91842, SITE(59678)); t91842; });
(void)({ const Value t91843 = c2_44042; invoke(t91843, NM(143), SITE(59679), nullptr, uint32_t(0)); });
return undefined;
}
// sill 9106
Value w6487(const Call& c) { (void)c;     Value z_44137 = c[0]; Value edge5_44138 = c[1]; 
return Value((({ double t91967 = (3.75 * num(z_44137)); (t91967 / num(add(edge5_44138, Value(0.6)))); }) - 4.6));
}
// lines 9527
Value w6521(const Call& c) { (void)c;   const Value c2_44273 = c.fn->held_()[0]; const Value X_44274 = c.fn->held_()[1]; const Value Y_44275 = c.fn->held_()[2]; const Value x_44268 = c.fn->held_()[3]; const Value m3_44270 = c.fn->held_()[4]; const Value dir_44272 = c.fn->held_()[5]; const Value y_44269 = c.fn->held_()[6];  Value l_44285 = c[0]; Value col_44286 = c[1]; Value w_44287 = c[2]; 
(void)({ const Value t92241 = c2_44273; invoke(t92241, NM(141), SITE(60033), nullptr, uint32_t(0)); });
for (Walk t92242(l_44285); t92242.next();) { Value q2_44288 = t92242.now();
(void)({ const Value t92243 = q2_44288; ({ const Value t92244[] = {Value(function(w6522, "", 2, {c2_44273, X_44274, Y_44275, x_44268, m3_44270, dir_44272, y_44269}, 2))}; invoke(t92243, NM(12), SITE(60034), t92244, uint32_t(1)); }); });
}
(void)({ const Value t92245 = col_44286; set(c2_44273, NM(140), t92245, SITE(60035)); t92245; });
(void)({ const Value t92246 = w_44287; set(c2_44273, NM(144), t92246, SITE(60036)); t92246; });
(void)({ const Value t92247 = c2_44273; invoke(t92247, NM(145), SITE(60037), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10241
Value w6584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44727 = c[0]; Value r_44728 = c[1]; Value s2_44729 = c[2]; 
(void)({ const Value t93365 = P14_44727; ({ const Value t93366[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_363}; invoke(t93365, NM(212), SITE(60753), t93366, uint32_t(5)); }); });
(void)({ const Value t93367 = P14_44727; ({ const Value t93368[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t93369 = P14_44727; ({ const Value t93370[] = {G.SLATE2_368}; invoke(t93369, NM(217), SITE(60754), t93370, uint32_t(1)); }); })}; invoke(t93367, NM(211), SITE(60755), t93368, uint32_t(2)); }); });
{ double e_44730 = 0.0;
for (; (e_44730 < 3.0); (e_44730 = (e_44730 + 1.0))) {
{
double a2_44731 = (13.0 + (e_44730 * 11.0));
(void)({ const Value t93372 = P14_44727; ({ const Value t93373[] = {listed({listed({Value(a2_44731), Value((-2.0))}), listed({Value(a2_44731), Value(13.0)}), listed({Value((a2_44731 + 4.6)), Value(21.5)}), listed({Value((a2_44731 + 9.2)), Value(13.0)}), listed({Value((a2_44731 + 9.2)), Value((-2.0))})}), G.RED_363}; invoke(t93372, NM(211), SITE(60756), t93373, uint32_t(2)); }); });
(void)({ const Value t93374 = P14_44727; ({ const Value t93375[] = {listed({listed({listed({Value(a2_44731), Value(13.0)}), listed({Value((a2_44731 + 4.6)), Value(21.5)}), listed({Value((a2_44731 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_44727, NM(200), SITE(60757))))))}; invoke(t93374, NM(213), SITE(60758), t93375, uint32_t(3)); }); });
(void)({ const Value t93376[] = {P14_44727, listed({listed({Value((a2_44731 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK_378}; call(G.gothic_377, undefined, t93376, uint32_t(3)); });
(void)({ const Value t93377[] = {P14_44727, Value((a2_44731 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_44729, Value(e_44730)), Value(0.3)}; call(G.win_372, undefined, t93377, uint32_t(9)); });
}
} }
(void)({ const Value t93378 = P14_44727; ({ const Value t93379[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_363}; invoke(t93378, NM(212), SITE(60759), t93379, uint32_t(5)); }); });
for (Walk t93380(listed({Value(12.0), Value(24.0), Value(35.0)})); t93380.next();) { Value b_44732 = t93380.now();
(void)({ const Value t93381 = P14_44727; ({ const Value t93382[] = {listed({listed({listed({Value(0.0), b_44732}), listed({Value(10.0), b_44732})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_44727, NM(200), SITE(60760))))))}; invoke(t93381, NM(213), SITE(60761), t93382, uint32_t(3)); }); });
}
(void)({ const Value t93383[] = {P14_44727, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK_378}; call(G.gothic_377, undefined, t93383, uint32_t(3)); });
(void)({ const Value t93384[] = {P14_44727, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_374, undefined, t93384, uint32_t(4)); });
(void)({ const Value t93385 = P14_44727; ({ const Value t93386[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t93387 = P14_44727; ({ const Value t93388[] = {G.COPPER_367}; invoke(t93387, NM(217), SITE(60762), t93388, uint32_t(1)); }); })}; invoke(t93385, NM(211), SITE(60763), t93386, uint32_t(2)); }); });
for (Walk t93389(listed({Value((-0.4)), Value(8.2)})); t93389.next();) { Value a2_44733 = t93389.now();
{
(void)({ const Value t93390 = P14_44727; ({ const Value t93391[] = {a2_44733, Value(33.0), Value(2.2), Value(5.0), G.RED_363}; invoke(t93390, NM(212), SITE(60764), t93391, uint32_t(5)); }); });
(void)({ const Value t93392[] = {P14_44727, a2_44733, Value(38.0), Value(2.2), Value(6.4), G.COPPER_367, Value(0.2)}; call(G.tri_371, undefined, t93392, uint32_t(7)); });
}
}
(void)({ const Value t93393[] = {P14_44727, Value(5.0), Value(63.0)}; call(G.cross_373, undefined, t93393, uint32_t(3)); });
return undefined;
}
// hex 11114
Value w6657(const Call& c) { (void)c;     Value s2_45158 = c[0]; 
return ({ const Value t94532 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t94533[] = {Value(function(w6658, "", 1, {s2_45158}, 2))}; invoke(t94532, NM(41), SITE(61469), t94533, uint32_t(1)); }); });
}
// function 11626
Value w6696(const Call& c) { (void)c;   const Value z_45392 = c.fn->held_()[0]; const double z2_45394 = num(c.fn->held_()[1]); const Value i_45387 = c.fn->held_()[2]; const double up6_45393 = num(c.fn->held_()[3]); const Value K_45386 = c.fn->held_()[4]; const double w_45395 = num(c.fn->held_()[5]);  Value e_45401 = c[0]; 
return f6695((num(e_45401) / 12.0), z_45392, z2_45394, i_45387, up6_45393, K_45386, w_45395);
}
// rim4 11679
Value f6706(Value q2_45458, double d_45459, double n3_45445, Value c2_45433, Value X_45437, double w_45441, Value m3_45436, Value y_45438) { 
{ double e_45460 = 0.0;
for (; (e_45460 <= n3_45445); (e_45460 = (e_45460 + 1.0))) {
{
double u_45461 = (((((d_45459 > 0.0) ? e_45460 : (n3_45445 - e_45460)) / n3_45445) * 2.0) - 1.0);
(void)({ const Value t95324 = c2_45433; ({ const Value t95325[] = {add(X_45437, Value(((u_45461 * w_45441) * num(m3_45436)))), Value((num(y_45438) - (num(({ const Value t95326[] = {Value(u_45461)}; call(q2_45458, undefined, t95326, uint32_t(1)); })) * num(m3_45436))))}; invoke(t95324, NM(147), SITE(62039), t95325, uint32_t(2)); }); });
}
} }
return undefined;
}
// marterl 12041
Value w6726(const Call& c) { Globals& G = *now_; (void)c;     Value K_45577 = c[0]; Value q2_45578 = c[1]; Value T4_45579 = c[2]; 
const Value t95542 = K_45577; needObject(t95542); Value c2_45580 = get(t95542, NM(110), SITE(62199)); Value L2_45581 = get(t95542, NM(154), SITE(62200)); Value css11_45582 = get(t95542, NM(198), SITE(62201)); const Value t95543 = T4_45579; needObject(t95543); Value x_45583 = get(t95543, NM(0), SITE(62202)); Value y_45584 = get(t95543, NM(33), SITE(62203)); Value m3_45585 = get(t95543, NM(200), SITE(62204)); Value fill_45586 = get(t95543, NM(143), SITE(62205)); Value ink_45587 = get(t95543, NM(205), SITE(62206));
(void)({ const Value t95544 = ink_45587; set(c2_45580, NM(140), t95544, SITE(62207)); t95544; });
(void)({ const double t95545 = 1.0; set(c2_45580, NM(144), Value(t95545), SITE(62208)); t95545; });
(void)({ const Value t95546 = T4_45579; ({ const Value t95547[] = {x_45583, y_45584, Value(0.5)}; invoke(t95546, NM(289), SITE(62209), t95547, uint32_t(3)); }); });
(void)({ const Value t95549 = ({ const Value t95548[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_45586, undefined, t95548, uint32_t(1)); }); set(c2_45580, NM(49), t95549, SITE(62210)); t95549; });
(void)({ const Value t95550 = c2_45580; invoke(t95550, NM(141), SITE(62211), nullptr, uint32_t(0)); });
(void)({ const Value t95551 = c2_45580; ({ const Value t95552[] = {Value((num(x_45583) - (0.1 * num(m3_45585)))), Value((num(y_45584) - (2.95 * num(m3_45585)))), Value((0.2 * num(m3_45585))), Value((2.95 * num(m3_45585)))}; invoke(t95551, NM(235), SITE(62212), t95552, uint32_t(4)); }); });
(void)({ const Value t95553 = c2_45580; invoke(t95553, NM(143), SITE(62213), nullptr, uint32_t(0)); });
(void)({ const Value t95554 = c2_45580; invoke(t95554, NM(141), SITE(62214), nullptr, uint32_t(0)); });
(void)({ const Value t95555 = c2_45580; ({ const Value t95556[] = {Value((num(x_45583) - (0.62 * num(m3_45585)))), Value((num(y_45584) - (2.35 * num(m3_45585))))}; invoke(t95555, NM(148), SITE(62215), t95556, uint32_t(2)); }); });
(void)({ const Value t95557 = c2_45580; ({ const Value t95558[] = {x_45583, Value((num(y_45584) - (2.9 * num(m3_45585))))}; invoke(t95557, NM(147), SITE(62216), t95558, uint32_t(2)); }); });
(void)({ const Value t95559 = c2_45580; ({ const Value t95560[] = {add(x_45583, Value((0.62 * num(m3_45585)))), Value((num(y_45584) - (2.35 * num(m3_45585))))}; invoke(t95559, NM(147), SITE(62217), t95560, uint32_t(2)); }); });
(void)({ const Value t95561 = c2_45580; ({ const Value t95562[] = {add(x_45583, Value((0.5 * num(m3_45585)))), Value((num(y_45584) - (1.3 * num(m3_45585))))}; invoke(t95561, NM(147), SITE(62218), t95562, uint32_t(2)); }); });
(void)({ const Value t95563 = c2_45580; ({ const Value t95564[] = {Value((num(x_45583) - (0.5 * num(m3_45585)))), Value((num(y_45584) - (1.3 * num(m3_45585))))}; invoke(t95563, NM(147), SITE(62219), t95564, uint32_t(2)); }); });
(void)({ const Value t95565 = c2_45580; invoke(t95565, NM(146), SITE(62220), nullptr, uint32_t(0)); });
(void)({ const Value t95566 = c2_45580; invoke(t95566, NM(143), SITE(62221), nullptr, uint32_t(0)); });
(void)({ const Value t95567 = c2_45580; invoke(t95567, NM(145), SITE(62222), nullptr, uint32_t(0)); });
(void)({ const Value t95568 = c2_45580; invoke(t95568, NM(141), SITE(62223), nullptr, uint32_t(0)); });
(void)({ const Value t95569 = c2_45580; ({ const Value t95570[] = {Value((num(x_45583) - (0.85 * num(m3_45585)))), Value((num(y_45584) - (2.3 * num(m3_45585))))}; invoke(t95569, NM(148), SITE(62224), t95570, uint32_t(2)); }); });
(void)({ const Value t95571 = c2_45580; ({ const Value t95572[] = {x_45583, Value((num(y_45584) - (3.1 * num(m3_45585))))}; invoke(t95571, NM(147), SITE(62225), t95572, uint32_t(2)); }); });
(void)({ const Value t95573 = c2_45580; ({ const Value t95574[] = {add(x_45583, Value((0.85 * num(m3_45585)))), Value((num(y_45584) - (2.3 * num(m3_45585))))}; invoke(t95573, NM(147), SITE(62226), t95574, uint32_t(2)); }); });
(void)({ const Value t95575 = c2_45580; ({ const Value t95576[] = {add(x_45583, Value((0.74 * num(m3_45585)))), Value((num(y_45584) - (2.16 * num(m3_45585))))}; invoke(t95575, NM(147), SITE(62227), t95576, uint32_t(2)); }); });
(void)({ const Value t95577 = c2_45580; ({ const Value t95578[] = {x_45583, Value((num(y_45584) - (2.86 * num(m3_45585))))}; invoke(t95577, NM(147), SITE(62228), t95578, uint32_t(2)); }); });
(void)({ const Value t95579 = c2_45580; ({ const Value t95580[] = {Value((num(x_45583) - (0.74 * num(m3_45585)))), Value((num(y_45584) - (2.16 * num(m3_45585))))}; invoke(t95579, NM(147), SITE(62229), t95580, uint32_t(2)); }); });
(void)({ const Value t95581 = c2_45580; invoke(t95581, NM(146), SITE(62230), nullptr, uint32_t(0)); });
(void)({ const Value t95584 = (less(get(K_45577, NM(307), SITE(62231)), Value(0.4), 1) ? ({ const Value t95582[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_45586, undefined, t95582, uint32_t(1)); }) : ({ const Value t95583[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_45586, undefined, t95583, uint32_t(1)); })); set(c2_45580, NM(49), t95584, SITE(62232)); t95584; });
(void)({ const Value t95585 = c2_45580; invoke(t95585, NM(143), SITE(62233), nullptr, uint32_t(0)); });
(void)({ const Value t95586 = c2_45580; invoke(t95586, NM(145), SITE(62234), nullptr, uint32_t(0)); });
(void)({ const Value t95588 = ({ const Value t95587[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_45586, undefined, t95587, uint32_t(1)); }); set(c2_45580, NM(140), t95588, SITE(62235)); t95588; });
(void)({ const double t95589 = Jmax(1.0, (0.1 * num(m3_45585))); set(c2_45580, NM(144), Value(t95589), SITE(62236)); t95589; });
(void)({ const Value t95590 = c2_45580; invoke(t95590, NM(141), SITE(62237), nullptr, uint32_t(0)); });
(void)({ const Value t95591 = c2_45580; ({ const Value t95592[] = {x_45583, Value((num(y_45584) - (1.35 * num(m3_45585))))}; invoke(t95591, NM(148), SITE(62238), t95592, uint32_t(2)); }); });
(void)({ const Value t95593 = c2_45580; ({ const Value t95594[] = {x_45583, Value((num(y_45584) - (2.3 * num(m3_45585))))}; invoke(t95593, NM(147), SITE(62239), t95594, uint32_t(2)); }); });
(void)({ const Value t95595 = c2_45580; ({ const Value t95596[] = {Value((num(x_45583) - (0.36 * num(m3_45585)))), Value((num(y_45584) - (2.1 * num(m3_45585))))}; invoke(t95595, NM(148), SITE(62240), t95596, uint32_t(2)); }); });
(void)({ const Value t95597 = c2_45580; ({ const Value t95598[] = {add(x_45583, Value((0.36 * num(m3_45585)))), Value((num(y_45584) - (2.1 * num(m3_45585))))}; invoke(t95597, NM(147), SITE(62241), t95598, uint32_t(2)); }); });
(void)({ const Value t95599 = c2_45580; invoke(t95599, NM(145), SITE(62242), nullptr, uint32_t(0)); });
if (less(get(K_45577, NM(307), SITE(62243)), Value(0.4), 0)) {
{
(void)({ const Value t95601 = ({ const Value t95600[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_45586, undefined, t95600, uint32_t(1)); }); set(c2_45580, NM(49), t95601, SITE(62244)); t95601; });
{ double e_45588 = (-2.0);
for (; (e_45588 < 3.0); (e_45588 = (e_45588 + 1.0))) {
{
(void)({ const Value t95603 = c2_45580; invoke(t95603, NM(141), SITE(62245), nullptr, uint32_t(0)); });
(void)({ const Value t95604 = c2_45580; ({ const Value t95605[] = {add(x_45583, Value(((e_45588 * 0.13) * num(m3_45585)))), Value((num(y_45584) - ((1.2 + (double(i32(e_45588) & i32(1.0)) * 0.1)) * num(m3_45585)))), Value((0.09 * num(m3_45585))), Value(0.0), Value(G.TAU10_420)}; invoke(t95604, NM(158), SITE(62246), t95605, uint32_t(5)); }); });
(void)({ const Value t95606 = c2_45580; invoke(t95606, NM(143), SITE(62247), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L2_45581, NM(189), SITE(62248)), Value(0.01), 1)) {
{
(void)({ const Value t95610 = ({ const Value t95607[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t95608 = L2_45581; ({ const Value t95609[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t95608, NM(81), SITE(62249), t95609, uint32_t(4)); }); }))))}; call(css11_45582, undefined, t95607, uint32_t(2)); }); set(c2_45580, NM(49), t95610, SITE(62250)); t95610; });
(void)({ const Value t95611 = c2_45580; ({ const Value t95612[] = {Value((num(x_45583) - 1.0)), Value((num(y_45584) - (1.5 * num(m3_45585)))), Value(2.0), Value(2.0)}; invoke(t95611, NM(243), SITE(62251), t95612, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13214
Value w6782(const Call& c) { (void)c;     const Value t97215 = listOf(c[0]); Value x_46057 = element(t97215, 0.0); Value y_46058 = element(t97215, 1.0); 
return listed({add(x_46057, Value(0.7)), Value((num(y_46058) - 2.2))});
}
// warm 15190
Value w6938(const Call& c) { (void)c;     Value e_47150 = c[0]; 
return Value(((less(get(e_47150, NM(307), SITE(65244)), Value(0.3), 0) && less(get(e_47150, NM(308), SITE(65245)), Value(84.0), 1)) && less(get(e_47150, NM(308), SITE(65246)), Value(304.0), 0)));
}
// function 16848
Value w7054(const Call& c) { (void)c;   const Value r_47717 = c.fn->held_()[0]; const Value a2_47713 = c.fn->held_()[1]; const Value b_47714 = c.fn->held_()[2]; const Value c2_47715 = c.fn->held_()[3]; Box* n3_47716 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_47720 = c[0]; 
return element(l_47720, std::floor(({ Value t101629 = f7052(a2_47713, b_47714, c2_47715, n3_47716); (num(t101629) * num(lengthOf(l_47720, SITE(66123)))); })));
}
// thin 19740
Value w7209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_48342 = c[0]; Value tm_48343 = c[1]; 
if (equal(E2_48342, get(self, NM(809), SITE(67708)))) {
{
if (less(tm_48343, Value(1.0), 0)) {
(void)({ const Value t103219 = made(SHAPE(1247), {Value((-0.25)), Value(true)}); set(self, NM(2574), t103219, SITE(67709)); t103219; });
}
return undefined;
}
}
(void)({ const Value t103220 = self; ({ const Value t103221[] = {E2_48342, Value((-0.2)), Value(0.4), get(E2_48342, NM(1003), SITE(67710))}; invoke(t103220, NM(1935), SITE(67711), t103221, uint32_t(4)); }); });
(void)({ const double t103223 = Jmax(num(({ const Value t103222 = get(E2_48342, NM(1846), SITE(67712)); truthy(t103222) ? t103222 : Value(0.0); })), 0.3); set(E2_48342, NM(1846), Value(t103223), SITE(67713)); t103223; });
return undefined;
}
// partsOf 19959
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value o_48407 = c[0]; 
if (truthy(get(o_48407, NM(1377), SITE(67944)))) {
return null;
}
Value id_48408 = ({ Value t103430 = get(o_48407, NM(117), SITE(67945)); add(t103430, ({ const Value t103429 = get(o_48407, NM(530), SITE(67946)); truthy(t103429) ? t103429 : TX(26); })); });
Value p_48409 = ({ const Value t103431 = G.kinds2_662; ({ const Value t103432[] = {id_48408}; invoke(t103431, NM(159), SITE(67947), t103432, uint32_t(1)); }); });
if (!truthy(p_48409)) {
(void)({ const Value t103433 = G.kinds2_662; ({ const Value t103434[] = {id_48408, (p_48409 = ({ const Value t103436 = get(({ Value t103435 = get(o_48407, NM(117), SITE(67948)); f433(t103435, get(o_48407, NM(530), SITE(67949))); }), NM(511), SITE(67950)); ({ const Value t103437[] = {Value(function(w7226, "", 3, {}, 2))}; invoke(t103436, NM(41), SITE(67951), t103437, uint32_t(1)); }); }))}; invoke(t103433, NM(162), SITE(67952), t103434, uint32_t(2)); }); });
}
return p_48409;
}
// others 20188
Value w7248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48527 = c[0]; Value W8_48528 = c[1]; Value but_48529 = c[2]; 
Value T4_48530 = get(self, NM(809), SITE(68212)); Value out8_48531 = Value(array());
for (Walk t103677(get(T4_48530, NM(168), SITE(68213))); t103677.next();) { Value q2_48532 = t103677.now();
{
if ((equal(q2_48532, o_48527) || equal(q2_48532, but_48529))) {
continue;
}
double d_48533 = ({ Value t103678 = get(q2_48532, NM(64), SITE(68214)); (num(t103678) - num(get(o_48527, NM(64), SITE(68215)))); });
if ((std::fabs(d_48533) > (40.0 + (num(({ Value t103679 = get(q2_48532, NM(150), SITE(68216)); add(t103679, get(o_48527, NM(150), SITE(68217))); })) * num(W8_48528))))) {
continue;
}
Value m3_48534 = ({ const Value t103680 = self; ({ const Value t103681[] = {o_48527, q2_48532, W8_48528}; invoke(t103680, NM(71), SITE(68218), t103681, uint32_t(3)); }); });
if (!truthy(m3_48534)) {
continue;
}
if (((({ Value t103682 = get(q2_48532, NM(96), SITE(68219)); equal(t103682, get(o_48527, NM(96), SITE(68220))); }) && !truthy(get(q2_48532, NM(502), SITE(68221)))) && less(element(m3_48534, 0.0), Value(0.0), 1))) {
{
double u_48538 = std::fabs(({ Value t103683 = get(q2_48532, NM(150), SITE(68222)); (num(t103683) - num(get(o_48527, NM(150), SITE(68223)))); }));
if (less(element(m3_48534, 0.0), Value((0.7 + (u_48538 / 9.0))), 1)) {
continue;
}
}
}
Value h4_48535 = ({ const Value t103684[] = {q2_48532}; call(G.halfOf_674, undefined, t103684, uint32_t(1)); }); Value z0_48536 = ({ const Value t103687 = get(q2_48532, NM(208), SITE(68224)); !t103687.none() ? t103687 : ({ const Value t103685 = get(T4_48530, NM(30), SITE(68225)); ({ const Value t103686[] = {get(q2_48532, NM(64), SITE(68226)), get(q2_48532, NM(6), SITE(68227)), get(q2_48532, NM(96), SITE(68228))}; invoke(t103685, NM(88), SITE(68229), t103686, uint32_t(3)); }); }); }); Value z1_48537 = ({ const Value t103692 = get(q2_48532, NM(208), SITE(68230)); !t103692.none() ? t103692 : (truthy(({ const Value t103691 = get(q2_48532, NM(502), SITE(68236)); truthy(t103691) ? t103691 : Value(({ Value t103690 = get(q2_48532, NM(484), SITE(68237)); equal(t103690, ({ 0.0; undefined; })); })); })) ? z0_48536 : ({ const Value t103688 = get(T4_48530, NM(30), SITE(68231)); ({ const Value t103689[] = {get(q2_48532, NM(64), SITE(68232)), get(q2_48532, NM(484), SITE(68233)), get(q2_48532, NM(96), SITE(68234))}; invoke(t103688, NM(88), SITE(68235), t103689, uint32_t(3)); }); })); });
(void)({ const Value t103693 = out8_48531; ({ const Value t103694[] = {made(SHAPE(1258), {q2_48532, Value((Jmin(num(z0_48536), num(z1_48537)) - num(h4_48535))), add(Value(Jmax(num(z0_48536), num(z1_48537))), h4_48535), element(m3_48534, 0.0), element(m3_48534, 1.0)})}; invoke(t103693, NM(5), SITE(68238), t103694, uint32_t(1)); }); });
}
}
return out8_48531;
}
// rail 20399
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48672 = c[0]; Value far6_48673 = c[1]; 
Value w_48674 = get(get(self, NM(809), SITE(68464)), NM(30), SITE(68465));
{ double i_48675 = std::floor(({ double t103975 = (num(s2_48672) - 4.0); (t103975 / G.CELL4_680); })); double e_48676 = std::floor(({ Value t103976 = add(s2_48672, far6_48673); (num(t103976) / G.CELL4_680); }));
for (; (i_48675 <= e_48676); (i_48675 = (i_48675 + 1.0))) {
{
Value r_48677 = ({ const Value t103977 = get(self, NM(1667), SITE(68466)); ({ const Value t103978[] = {Value(i_48675)}; invoke(t103977, NM(159), SITE(68467), t103978, uint32_t(1)); }); });
if (({ Value t103979 = r_48677; equal(t103979, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1667), SITE(68468)), NM(160), SITE(68469)), Value(900.0), 1)) {
(void)({ const Value t103980 = get(self, NM(1667), SITE(68470)); invoke(t103980, NM(161), SITE(68471), nullptr, uint32_t(0)); });
}
(void)(r_48677 = Value((less(get(({ const Value t103981 = w_48674; ({ const Value t103982[] = {Value(({ double t103983 = i_48675; (t103983 * G.CELL4_680); }))}; invoke(t103981, NM(98), SITE(68472), t103982, uint32_t(1)); }); }), NM(485), SITE(68473)), Value(0.02), 1) || less(get(({ const Value t103984 = w_48674; ({ const Value t103985[] = {Value((({ double t103987 = ({ double t103986 = i_48675; (t103986 * G.CELL4_680); }); (t103987 + G.CELL4_680); }) - 1.0))}; invoke(t103984, NM(98), SITE(68474), t103985, uint32_t(1)); }); }), NM(485), SITE(68475)), Value(0.02), 1))));
(void)({ const Value t103988 = get(self, NM(1667), SITE(68476)); ({ const Value t103989[] = {Value(i_48675), r_48677}; invoke(t103988, NM(162), SITE(68477), t103989, uint32_t(2)); }); });
}
}
if (truthy(r_48677)) {
return Value(Jmax(0.0, (({ double t103990 = i_48675; (t103990 * G.CELL4_680); }) - num(s2_48672))));
}
}
} }
return null;
}
// pick0 21037
Value w7320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48966 = c[0]; 
Value M7_48967 = get(get(self, NM(809), SITE(69470)), NM(562), SITE(69471)); Value k_48968 = get(({ Value t104923 = get(get(get(self, NM(30), SITE(69472)), NM(63), SITE(69473)), NM(371), SITE(69474)); element(t104923, get(p_48966, NM(355), SITE(69475))); }), NM(562), SITE(69476)); Value l_48969 = element(M7_48967, (truthy(({ const Value t104926 = get(p_48966, NM(79), SITE(69480)); truthy(t104926) ? t104926 : Value(equal(get(p_48966, NM(391), SITE(69481)), TX(40))); })) ? TX(40) : (truthy(({ const Value t104925 = ({ const Value t104924 = k_48968; !truthy(t104924) ? t104924 : element(M7_48967, k_48968); }); !truthy(t104925) ? t104925 : Value(!equal(get(p_48966, NM(391), SITE(69479)), TX(167))); })) ? k_48968 : (truthy(element(M7_48967, get(p_48966, NM(391), SITE(69478)))) ? get(p_48966, NM(391), SITE(69477)) : TX(4)))));
return ({ const Value t104927[] = {(truthy(({ const Value t104930 = l_48969; ({ const Value t104931[] = {Value(function(w7321, "", 1, {}, 2))}; invoke(t104930, NM(8), SITE(69483), t104931, uint32_t(1)); }); })) ? ({ const Value t104928 = l_48969; ({ const Value t104929[] = {Value(function(w7322, "", 1, {self}, 2))}; invoke(t104928, NM(4), SITE(69482), t104929, uint32_t(1)); }); }) : l_48969), ({ const Value t104932 = self; invoke(t104932, NM(1250), SITE(69484), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t104927, uint32_t(2)); });
}
// sunbathe 22430
Value w7487(const Call& c) { (void)c;     Value t_49504 = c[0]; 
return made(SHAPE(1319), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 25555
Value w7525(const Call& c) { (void)c;     Value u_49706 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_49706)), 1.1)) + 0.009));
}
// r 26520
Value w7590(const Call& c) { Globals& G = *now_; (void)c;   const Value w_49953 = c.fn->held_()[0]; const double id_49971 = num(c.fn->held_()[1]);  Value n4_49974 = c[0]; 
return ({ const Value t107303[] = {get(w_49953, NM(86), SITE(71622)), add(Value(964.0), n4_49974), Value(id_49971)}; call(G.hash_29, undefined, t107303, uint32_t(3)); });
}
// function 26727
Value w7615(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q4_50061 = c[0]; 
return Value(!equal(q4_50061, get(self, NM(498), SITE(71766))));
}
// function 28605
Value w7766(const Call& c) { (void)c;   const Value S37_50562 = c.fn->held_()[0]; const Value o_50561 = c.fn->held_()[1];  Value a2_50576 = c[0]; 
const Value t109550 = listOf(({ const Value t109547 = S37_50562; ({ const Value t109548[] = {({ const Value t109549 = get(o_50561, NM(943), SITE(73548)); truthy(t109549) ? t109549 : listed({listed({TX(1156), TX(666)}), listed({TX(999), TX(613)}), listed({TX(1000), ({ 0.0; undefined; })}), listed({TX(856), ({ 0.0; undefined; })}), listed({TX(1156), TX(666)})}); })}; invoke(t109547, NM(899), SITE(73549), t109548, uint32_t(1)); }); })); Value p_50577 = element(t109550, 0.0); Value h4_50578 = element(t109550, 1.0);
return ({ const Value t109551 = a2_50576; ({ const Value t109552[] = {p_50577, ({ const Value t109553 = S37_50562; ({ const Value t109554[] = {Value(4.0), Value(9.0)}; invoke(t109553, NM(97), SITE(73550), t109554, uint32_t(2)); }); }), made(SHAPE(101), {h4_50578, (equal(h4_50578, TX(666)) ? TX(1157) : ({ 0.0; undefined; }))})}; invoke(t109551, NM(902), SITE(73551), t109552, uint32_t(3)); }); });
}
// function 33521
static Sleeper g7891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50920 = c[0]; 
Value a2_50921 = ({ const Value t111769 = S37_50920; ({ const Value t111770[] = {TX(674), ({ const Value t111771 = S37_50920; ({ const Value t111772[] = {TX(35), TX(32)}; invoke(t111771, NM(899), SITE(75130), t111772, uint32_t(2)); }); })}; invoke(t111769, NM(900), SITE(75131), t111770, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111773 = a2_50921; ({ const Value t111774[] = {Value((num(get(get(S37_50920, NM(909), SITE(75132)), NM(839), SITE(75133))) - 1.4)), get(G.Z_986, NM(317), SITE(75134)), made(SHAPE(185), {Value(true)})}; invoke(t111773, NM(898), SITE(75135), t111774, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111775 = a2_50921; ({ const Value t111776[] = {TX(698), ({ const Value t111777 = S37_50920; ({ const Value t111778[] = {Value(2.0), Value(5.0)}; invoke(t111777, NM(97), SITE(75136), t111778, uint32_t(2)); }); })}; invoke(t111775, NM(902), SITE(75137), t111776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111779 = a2_50921; ({ const Value t111780[] = {({ const Value t111781 = S37_50920; ({ const Value t111782[] = {Value(18.0), Value(40.0)}; invoke(t111781, NM(97), SITE(75138), t111782, uint32_t(2)); }); }), made(SHAPE(1352), {Value(true), Value(true)})}; invoke(t111779, NM(337), SITE(75139), t111780, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111783 = a2_50921; ({ const Value t111784[] = {TX(720), Value(3.0)}; invoke(t111783, NM(902), SITE(75140), t111784, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111785 = a2_50921; ({ const Value t111786[] = {TX(50), Value(1.0)}; invoke(t111785, NM(902), SITE(75141), t111786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111787 = a2_50921; ({ const Value t111788[] = {Value(0.0), made(SHAPE(175), {Value(1.0)})}; invoke(t111787, NM(904), SITE(75142), t111788, uint32_t(2)); }); })});
co_return undefined;
}
Value w7891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 34407
static Sleeper g7917(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t112086 = c[0]; if (t112086.undef()) t112086 = Value(12.0); Value secs_51032 = t112086; Value t112087 = c[1]; if (t112087.undef()) t112087 = Value(object()); Value o_51033 = t112087; 
Value P14_51034 = get(get(self, NM(852), SITE(75405)), NM(909), SITE(75406));
if (({ Value t112088 = get(P14_51034, NM(839), SITE(75407)); equal(t112088, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t112089 = self; ({ const Value t112090[] = {get(P14_51034, NM(839), SITE(75408)), get(G.Z2_1029, NM(317), SITE(75409)), o_51033}; invoke(t112089, NM(898), SITE(75410), t112090, uint32_t(3)); }); })});
(void)({ const Value t112091 = get(self, NM(575), SITE(75411)); ({ const Value t112092[] = {TX(1126), Value((-20.0)), self}; invoke(t112091, NM(882), SITE(75412), t112092, uint32_t(3)); }); });
Value R3_51035 = get(get(self, NM(852), SITE(75413)), NM(398), SITE(75414));
if (truthy(R3_51035)) {
{
(void)(co_await Each{({ const Value t112093 = R3_51035; ({ const Value t112094[] = {self, secs_51032, o_51033}; invoke(t112093, NM(2649), SITE(75415), t112094, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112095 = self; ({ const Value t112096[] = {get(P14_51034, NM(839), SITE(75416)), get(G.Z2_1029, NM(317), SITE(75417)), o_51033}; invoke(t112095, NM(898), SITE(75418), t112096, uint32_t(3)); }); })});
(void)({ const Value t112097 = get(self, NM(575), SITE(75419)); ({ const Value t112098[] = {TX(1126), Value((-22.0)), self}; invoke(t112097, NM(882), SITE(75420), t112098, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t112099 = true; set(self, NM(931), Value(t112099), SITE(75421)); t112099; });
(void)(co_await Each{({ const Value t112100 = get(self, NM(575), SITE(75422)); ({ const Value t112101[] = {secs_51032}; invoke(t112100, NM(835), SITE(75423), t112101, uint32_t(1)); }); })});
(void)({ const bool t112102 = false; set(self, NM(931), Value(t112102), SITE(75424)); t112102; });
(void)({ const Value t112103 = get(P14_51034, NM(839), SITE(75425)); set(self, NM(0), t112103, SITE(75426)); t112103; });
(void)({ const Value t112104 = get(G.Z2_1029, NM(317), SITE(75427)); set(self, NM(88), t112104, SITE(75428)); t112104; });
co_return undefined;
}
Value w7917(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7917(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 34519
Value w7925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75520)), NM(296), SITE(75521));
}
// side 34684
Value w7954(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51141 = c.fn->held_()[0]; const bool near13_51144 = truthy(c.fn->held_()[1]);   
double w_51145 = ((num(({ const Value t112467[] = {g_51141}; call(G.width_873, undefined, t112467, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t112470 = f7951(g_51141); add(Value(t112470), (near13_51144 ? Value((-num(({ const Value t112468[] = {Value(1.35), Value(w_51145)}; call(G.max8_1022, undefined, t112468, uint32_t(2)); })))) : ({ const Value t112469[] = {Value(1.45), Value(w_51145)}; call(G.max8_1022, undefined, t112469, uint32_t(2)); }))); });
}
// run 34906
Value w7980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51230 = c[0]; Value gen_51231 = c[1]; 
(void)({ const Value t112826 = get(self, NM(2675), SITE(76062)); ({ const Value t112827[] = {S37_51230}; invoke(t112826, NM(5), SITE(76063), t112827, uint32_t(1)); }); });
(void)({ const Value t112828 = get(self, NM(104), SITE(76064)); set(S37_51230, NM(80), t112828, SITE(76065)); t112828; });
Value q2_51232 = made(SHAPE(1370), {gen_51231, Value(false)});
if (!truthy(get(({ const Value t112829 = gen_51231; invoke(t112829, NM(474), SITE(76066), nullptr, uint32_t(0)); }), NM(838), SITE(76067)))) {
(void)({ const Value t112830 = get(S37_51230, NM(1473), SITE(76068)); ({ const Value t112831[] = {q2_51232}; invoke(t112830, NM(5), SITE(76069), t112831, uint32_t(1)); }); });
}
(void)({ Value t112833; t112833 = ({ const Value t112834 = self; const Value t112835 = get(t112834, NM(1839), SITE(76070)); if (t112835.none()) goto L112832; ({ const Value t112836[] = {made(SHAPE(1378), {get(self, NM(104), SITE(76071)), get(get(S37_51230, NM(869), SITE(76072)), NM(1), SITE(76073)), get(get(S37_51230, NM(869), SITE(76074)), NM(108), SITE(76075))})}; call(t112835, t112834, t112836, uint32_t(1)); }); }); L112832: t112833; });
return undefined;
}
// home 34921
Value w7982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1696), SITE(76087)))) {
(void)({ const bool t112848 = true; set(get(self, NM(1696), SITE(76088)), NM(513), Value(t112848), SITE(76089)); t112848; });
}
return undefined;
}
// locked 35210
Value w8047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t113378 = ({ const Value t113376 = ({ const Value t113375 = self; invoke(t113375, NM(240), SITE(76578), nullptr, uint32_t(0)); }); ({ const Value t113377[] = {Value(function(w8048, "", 1, {}, 2))}; invoke(t113376, NM(4), SITE(76579), t113377, uint32_t(1)); }); }); ({ const Value t113379[] = {Value(function(w8049, "", 1, {self}, 2))}; invoke(t113378, NM(41), SITE(76580), t113379, uint32_t(1)); }); });
}
// smoke 35640
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value K_51920 = c[0]; Value a2_51921 = c[1]; Value x_51922 = c[2]; Value y_51923 = c[3]; Value m3_51924 = c[4]; Value t_51925 = c[5]; 
Value P14_51926 = ({ const Value t114065[] = {K_51920, a2_51921, x_51922, y_51923, m3_51924}; call(G.pen2_1045, undefined, t114065, uint32_t(5)); });
(void)({ const Value t114066 = get(K_51920, NM(110), SITE(76951)); invoke(t114066, NM(54), SITE(76952), nullptr, uint32_t(0)); });
{ double i_51927 = 0.0;
for (; (i_51927 < 7.0); (i_51927 = (i_51927 + 1.0))) {
{
Value u_51928 = ({ Value t114068 = get(K_51920, NM(105), SITE(76953)); f47(t114068, 0.3, i_51927, Value(7.0), undefined); });
(void)({ Value t114072 = get(K_51920, NM(110), SITE(76955)); ({ const double t114071 = ({ Value t114070 = ({ const Value t114069 = get(a2_51921, NM(930), SITE(76954)); truthy(t114069) ? t114069 : Value(0.35); }); (num(t114070) * (1.0 - num(u_51928))); }); set(t114072, NM(163), Value(t114071), SITE(76956)); t114071; }); });
(void)({ const Value t114073 = P14_51926; ({ const Value t114074[] = {Value(({ double t114076 = (0.25 * std::sin(({ double t114075 = (num(u_51928) * 5.0); (t114075 + (i_51927 * 2.0)); }))); (t114076 + (num(u_51928) * 0.5)); })), ({ Value t114078 = ({ const Value t114077 = get(a2_51921, NM(167), SITE(76957)); truthy(t114077) ? t114077 : Value(0.9); }); add(t114078, Value((num(u_51928) * 2.0))); }), Value((0.12 + (0.35 * num(u_51928)))), ({ const Value t114079[] = {({ const Value t114080 = get(a2_51921, NM(131), SITE(76958)); truthy(t114080) ? t114080 : TX(348); })}; call(t_51925, undefined, t114079, uint32_t(1)); }), Value(false)}; invoke(t114073, NM(215), SITE(76959), t114074, uint32_t(5)); }); });
}
} }
(void)({ const Value t114081 = get(K_51920, NM(110), SITE(76960)); invoke(t114081, NM(61), SITE(76961), nullptr, uint32_t(0)); });
return undefined;
}
// net 43207
Value w8308(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1419;
}
// plane 43211
Value w8312(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5660;
}
// ridge 43212
Value w8313(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1417;
}
// kind 45662
Value w8582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t118299 = ({ Value t118296; t118296 = ({ const Value t118298 = ({ Value t118297 = G.KINDS__1288; element(t118297, get(get(self, NM(74), SITE(79411)), NM(295), SITE(79412))); }); if (t118298.none()) goto L118295; element(t118298, 0.0); }); L118295: t118296; }); truthy(t118299) ? t118299 : TX(26); });
}
// wide4 47018
double f8686(Value h4_54589, Value q2_54556, double slim2_54571, double H6_54567, Value time_54562, double tip2_54570) { Globals& G = *now_; 
return ({ double t120434 = ({ double t120432 = ({ double t120429 = ({ double t120428 = ({ double t120427 = (num(get(q2_54556, NM(108), SITE(81188))) * slim2_54571); (t120427 * (0.55 + (0.45 * num(get(q2_54556, NM(832), SITE(81189)))))); }); (t120428 + (95.0 * Jpow((num(h4_54589) / H6_54567), 3.1))); }); (t120429 + (26.0 * Jpow((num(h4_54589) / H6_54567), 1.2))); }); (t120432 * (1.0 + (0.07 * num(({ const Value t120430[] = {Value(8.0), Value(2.0), Value(({ double t120431 = (num(h4_54589) / 24.0); (t120431 - (num(time_54562) * 1.8)); }))}; call(G.noise_30, undefined, t120430, uint32_t(3)); }))))); }); (t120434 * num(({ const Value t120433[] = {Value((num(h4_54589) - tip2_54570)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_54556, NM(832), SITE(81190))))) + 8.0))}; call(G.ease_28, undefined, t120433, uint32_t(3)); }))); });
}
// function 48548
Value w8817(const Call& c) { (void)c;   const Value s2_55730 = c.fn->held_()[0]; const Value p_55729 = c.fn->held_()[1];  Value n3_55733 = c[0]; Value i_55734 = c[1]; 
double X_55735 = (0.1 + (num(i_55734) * 0.083)); double L2_55736 = (0.11 + (num(n3_55733) * 0.0078));
if ((equal(n3_55733, Value(10.0)) && !truthy(get(s2_55730, NM(2065), SITE(82828))))) {
{
(void)({ const Value t122535 = get(p_55729, NM(0), SITE(82829)); ({ const Value t122536[] = {listed({Value(0.018), Value(0.014)})}; invoke(t122535, NM(1105), SITE(82830), t122536, uint32_t(1)); }); });
(void)({ const Value t122537 = p_55729; ({ const Value t122538[] = {listed({listed({Value((X_55735 - 0.025)), Value((0.7 - L2_55736))}), listed({Value((X_55735 - 0.025)), Value(0.72)}), listed({Value((X_55735 + 0.025)), Value(0.72)}), listed({Value((X_55735 + 0.025)), Value((0.7 - L2_55736))}), listed({Value((X_55735 - 0.025)), Value((0.7 - L2_55736))})}), TX(3787), Value(0.007)}; invoke(t122537, NM(168), SITE(82831), t122538, uint32_t(3)); }); });
(void)({ const Value t122539 = get(p_55729, NM(0), SITE(82832)); ({ const Value t122540[] = {Value(array())}; invoke(t122539, NM(1105), SITE(82833), t122540, uint32_t(1)); }); });
}
} else {
(void)({ const Value t122541 = p_55729; ({ const Value t122542[] = {Value(X_55735), Value((0.7 - L2_55736)), Value(function(w8818, "", 1, {Value(L2_55736), n3_55733}, 2))}; invoke(t122541, NM(410), SITE(82834), t122542, uint32_t(3)); }); });
}
(void)({ const Value t122543 = p_55729; ({ const Value t122544[] = {Value(toStr(n3_55733)), Value(X_55735), Value(0.33), Value(0.035), (equal(n3_55733, Value(10.0)) ? TX(6543) : TX(3784)), TX(34), Value(600.0)}; invoke(t122543, NM(104), SITE(82835), t122544, uint32_t(7)); }); });
return undefined;
}
// mug 48566
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value p_55738 = c[0]; Value t122546 = c[1]; if (t122546.undef()) t122546 = Value(object()); Value s2_55739 = t122546; 
(void)({ const Value t122547 = p_55738; ({ const Value t122548[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t122549 = get(s2_55739, NM(110), SITE(82836)); truthy(t122549) ? t122549 : TX(3600); }), Value(1.0), Value(0.008)}; invoke(t122547, NM(108), SITE(82837), t122548, uint32_t(7)); }); });
if (!equal(get(s2_55739, NM(2159), SITE(82838)), Value(0.0))) {
(void)({ const Value t122550 = p_55738; ({ const Value t122551[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t122552 = get(s2_55739, NM(110), SITE(82839)); truthy(t122552) ? t122552 : TX(3600); }), Value(0.014)}; invoke(t122550, NM(158), SITE(82840), t122551, uint32_t(7)); }); });
}
if (truthy(get(s2_55739, NM(262), SITE(82841)))) {
{
(void)({ const Value t122553 = p_55738; ({ const Value t122554[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t122555 = get(s2_55739, NM(110), SITE(82842)); truthy(t122555) ? t122555 : TX(3600); }), Value(0.014)}; invoke(t122553, NM(158), SITE(82843), t122554, uint32_t(7)); }); });
for (Walk t122556(listed({Value(0.017), Value(0.08)})); t122556.next();) { Value y_55740 = t122556.now();
{
(void)({ const Value t122557 = p_55738; ({ const Value t122558[] = {listed({listed({Value((-0.043)), y_55740}), listed({Value(0.05), y_55740})}), TX(1568), Value(0.011)}; invoke(t122557, NM(168), SITE(82844), t122558, uint32_t(3)); }); });
(void)({ const Value t122559 = p_55738; ({ const Value t122560[] = {listed({listed({Value((-0.042)), add(y_55740, Value(0.002))}), listed({Value(0.05), add(y_55740, Value(0.002))})}), TX(3501), Value(0.005)}; invoke(t122559, NM(168), SITE(82845), t122560, uint32_t(3)); }); });
(void)({ const Value t122561 = p_55738; ({ const Value t122562[] = {Value((-0.014)), Value((num(y_55740) - 0.008)), Value(0.028), Value(0.016), TX(1643), Value(0.8)}; invoke(t122561, NM(108), SITE(82846), t122562, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_55739, NM(2071), SITE(82847)))) {
(void)({ const Value t122563 = p_55738; ({ const Value t122564[] = {TX(6544), Value(0.0), Value(0.035), Value(0.03), G.RED4_1342}; invoke(t122563, NM(104), SITE(82848), t122564, uint32_t(5)); }); });
}
return undefined;
}
// css 50437
Value w8956(const Call& c) { (void)c;     Value c2_56253 = c[0]; Value t123716 = c[1]; if (t123716.undef()) t123716 = Value(1.0); Value a2_56254 = t123716; 
return glue({TX(75), Value(double(i32(num(element(c2_56253, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_56253, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_56253, 2.0))) | i32(0.0))), TX(25), (less(a2_56254, Value(0.004), 0) ? Value(0.0) : ({ const Value t123717 = a2_56254; ({ const Value t123718[] = {Value(3.0)}; invoke(t123717, NM(157), SITE(83600), t123718, uint32_t(1)); }); })), TX(76)});
}
// rgb2 50462
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56271 = c[0]; Value a2_56272 = c[1]; Value b_56273 = c[2]; 
double l_56274 = Jpow(num(({ Value t123733 = add(L2_56271, Value((0.3963377774 * num(a2_56272)))); add(t123733, Value((0.2158037573 * num(b_56273)))); })), 3.0); double m3_56275 = Jpow(({ double t123734 = (num(L2_56271) - (0.1055613458 * num(a2_56272))); (t123734 - (0.0638541728 * num(b_56273))); }), 3.0); double s2_56276 = Jpow(({ double t123735 = (num(L2_56271) - (0.0894841775 * num(a2_56272))); (t123735 - (1.291485548 * num(b_56273))); }), 3.0);
return listed({({ const Value t123736[] = {Value((((4.0767416621 * l_56274) - (3.3077115913 * m3_56275)) + (0.2309699292 * s2_56276)))}; call(G.s8_1477, undefined, t123736, uint32_t(1)); }), ({ const Value t123737[] = {Value(((((-1.2684380046) * l_56274) + (2.6097574011 * m3_56275)) - (0.3413193965 * s2_56276)))}; call(G.s8_1477, undefined, t123737, uint32_t(1)); }), ({ const Value t123738[] = {Value(((((-0.0041960863) * l_56274) - (0.7034186147 * m3_56275)) + (1.707614701 * s2_56276)))}; call(G.s8_1477, undefined, t123738, uint32_t(1)); })});
}
// across 55985
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value K_56823 = c[0]; Value i_56824 = c[1]; Value T4_56825 = c[2]; Value t124887 = c[3]; if (t124887.undef()) t124887 = Value(14.0); Value off3_56826 = t124887; 
Value R3_56827 = ({ const Value t124888[] = {K_56823}; call(G.river3_1603, undefined, t124888, uint32_t(1)); });
if (!truthy(R3_56827)) {
return null;
}
Value z_56828 = add(({ const Value t124889[] = {get(K_56823, NM(101), SITE(84289)), get(i_56824, NM(64), SITE(84290))}; call(G.far2_358, undefined, t124889, uint32_t(2)); }), off3_56826);
if (less(z_56828, Value(210.0), 0)) {
return null;
}
double m3_56829 = ({ Value t124890 = get(K_56823, NM(166), SITE(84291)); (num(t124890) / num(add(z_56828, get(K_56823, NM(257), SITE(84292))))); });
return made(SHAPE(1488), {R3_56827, z_56828, ({ Obj* t124891 = object(4); copyInto(t124891, T4_56825); t124891->put(NM(90), ({ const Value t124892 = K_56823; ({ const Value t124893[] = {get(i_56824, NM(64), SITE(84293)), z_56828}; invoke(t124892, NM(268), SITE(84294), t124893, uint32_t(2)); }); })); t124891->put(NM(33), ({ const Value t124894 = K_56823; ({ const Value t124895[] = {add(get(R3_56827, NM(401), SITE(84295)), Value(1.2)), z_56828}; invoke(t124894, NM(269), SITE(84296), t124895, uint32_t(2)); }); })); t124891->put(NM(200), Value(m3_56829)); Value{t124891}; })});
}
// function 56437
Value w9111(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_57151 = c.fn->held_()[0]; const Value l_57152 = c.fn->held_()[1]; const Value d_57150 = c.fn->held_()[2]; const Value i_57135 = c.fn->held_()[3];  const Value t125815 = listOf(c[0]); Value a2_57158 = element(t125815, 0.0); Value b_57159 = element(t125815, 1.0); Value e_57160 = c[1]; 
const Value t125817 = listOf(element(at14_57151, ({ double t125816 = (num(lengthOf(at14_57151, SITE(84817))) - 1.0); Jmin(t125816, num(add(e_57160, Value(1.0)))); }))); Value a22_57161 = element(t125817, 0.0); Value b2_57162 = element(t125817, 1.0);
{ double q2_57163 = 0.0;
for (; (q2_57163 < 4.0); (q2_57163 = (q2_57163 + 1.0))) {
{
double u_57164 = (q2_57163 / 4.0);
(void)({ const Value t125819 = l_57152; ({ const Value t125820[] = {listed({Value((num(d_57150) * num(({ Value t125824 = ({ const Value t125821[] = {a2_57158, a22_57161, Value(u_57164)}; call(G.mix_26, undefined, t125821, uint32_t(3)); }); add(t125824, Value((9.0 * (num(({ const Value t125822[] = {get(i_57135, NM(86), SITE(84818)), Value(({ double t125823 = (num(e_57160) * 4.0); (t125823 + q2_57163); })), d_57150}; call(G.hash_29, undefined, t125822, uint32_t(3)); })) - 0.5)))); })))), ({ Value t125828 = ({ const Value t125825[] = {b_57159, b2_57162, Value(u_57164)}; call(G.mix_26, undefined, t125825, uint32_t(3)); }); add(t125828, Value((less(b_57159, Value(0.0), 1) ? (26.0 * (num(({ const Value t125826[] = {get(i_57135, NM(86), SITE(84819)), Value(({ double t125827 = (num(e_57160) * 4.0); (t125827 + q2_57163); })), add(d_57150, Value(7.0))}; call(G.hash_29, undefined, t125826, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t125819, NM(5), SITE(84820), t125820, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 56792
Value w9134(const Call& c) { (void)c;   const double a2_57373 = num(c.fn->held_()[0]); const double W8_57374 = num(c.fn->held_()[1]); Box* e_57372 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57375 = c[0]; 
return listed({listed({Value((a2_57373 + ((W8_57374 * num(add(q2_57375, Value(0.5)))) / 4.0))), Value(((num(e_57372->v) * 13.0) - 3.0))}), listed({Value((a2_57373 + ((W8_57374 * num(add(q2_57375, Value(0.5)))) / 4.0))), Value(((num(e_57372->v) * 13.0) + 9.0))})});
}
// y 56877
Value w9159(const Call& c) { Globals& G = *now_; (void)c;   const Value l_57453 = c.fn->held_()[0];  Value z_57457 = c[0]; 
double e_57458 = 0.0;
while ((({ double t126534 = e_57458; (t126534 < (num(lengthOf(l_57453, SITE(85303))) - 2.0)); }) && less(z_57457, element(element(l_57453, (e_57458 + 1.0)), 0.0), 1))) {
(e_57458 = (e_57458 + 1.0));
}
const Value t126535 = listOf(element(l_57453, e_57458)); Value a2_57459 = element(t126535, 0.0); Value p_57460 = element(t126535, 1.0); const Value t126536 = listOf(element(l_57453, (e_57458 + 1.0))); Value b_57461 = element(t126536, 0.0); Value q2_57462 = element(t126536, 1.0); Value u_57463 = ({ const Value t126537[] = {Value(({ double t126538 = (num(z_57457) - num(a2_57459)); (t126538 / (num(b_57461) - num(a2_57459))); }))}; call(G.clamp_25, undefined, t126537, uint32_t(1)); });
return Value(({ Value t126542 = ({ const Value t126539[] = {p_57460, q2_57462, u_57463}; call(G.mix_26, undefined, t126539, uint32_t(3)); }); (num(t126542) - ({ double t126541 = ({ double t126540 = (4.0 * num(u_57463)); (t126540 * (1.0 - num(u_57463))); }); (t126541 * Jmin(7.0, ((num(b_57461) - num(a2_57459)) * 0.02))); })); }));
}
// applecrates 58047
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_58017 = c[0]; Value q2_58018 = c[1]; Value T4_58019 = c[2]; 
Value P14_58020 = f92(K_58017, T4_58019, undefined);
{ double e_58021 = 0.0;
for (; (e_58021 < 5.0); (e_58021 = (e_58021 + 1.0))) {
{ double u_58022 = 0.0;
for (; ({ double t127789 = u_58022; (t127789 < ((e_58021 < 2.0) ? 3.0 : ((e_58021 < 4.0) ? 2.0 : 1.0))); }); (u_58022 = (u_58022 + 1.0))) {
{
(void)({ const Value t127790 = P14_58020; ({ const Value t127791[] = {Value(((-3.0) + (e_58021 * 1.35))), Value((u_58022 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t127790, NM(212), SITE(86077), t127791, uint32_t(5)); }); });
(void)({ const Value t127792 = P14_58020; ({ const Value t127793[] = {Value(((-2.9) + (e_58021 * 1.35))), Value(((u_58022 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_58021) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t127792, NM(212), SITE(86078), t127793, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t127794[] = {K_58017}; call(G.out4_1694, undefined, t127794, uint32_t(1)); }))) {
{
(void)({ const Value t127795[] = {K_58017, q2_58018, Value((-4.4)), made(SHAPE(1507), {Value(1.0), TX(615), Value(2.0), TX(6138)})}; call(G.one3_1697, undefined, t127795, uint32_t(4)); });
(void)({ const Value t127796 = K_58017; ({ const Value t127797[] = {made(SHAPE(1508), {TX(1780), add(get(q2_58018, NM(64), SITE(86079)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(6883), Value(0.0)}), get(q2_58018, NM(88), SITE(86080)), Value(function(w9291, "", 1, {K_58017, q2_58018}, 2))}; invoke(t127796, NM(1454), SITE(86081), t127797, uint32_t(3)); }); });
}
}
return undefined;
}
// flick 58836
Value w9368(const Call& c) { Globals& G = *now_; (void)c;     Value K_58347 = c[0]; Value id_58348 = c[1]; 
if (less(({ const Value t128521[] = {id_58348, Value(3.0)}; call(G.hash_29, undefined, t128521, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_58349 = ({ double t128522 = (num(get(K_58347, NM(105), SITE(86534))) * 1.1); (t128522 + (num(id_58348) * 7.0)); }); double n3_58350 = std::floor((t_58349 * 9.0));
return Value(((less(({ const Value t128523[] = {id_58348, Value(5.0), Value((t_58349 * 0.4))}; call(G.noise_30, undefined, t128523, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t128524[] = {id_58348, Value(6.0), Value(n3_58350)}; call(G.hash_29, undefined, t128524, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// paloverde 58952
Value w9389(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128651[] = {Value(5.0), G.paloverde_1742}; call(G.set3_1735, undefined, t128651, uint32_t(2)); });
}
// shop 60477
Value w9505(const Call& c) { Globals& G = *now_; (void)c;     Value K_59143 = c[0]; Value i_59144 = c[1]; Value B12_59145 = c[2]; Value T4_59146 = c[3]; 
Value P14_59147 = ({ const Value t130869[] = {K_59143, ({ const Value t130870 = B12_59145; ({ const Value t130871[] = {Value(0.0)}; invoke(t130870, NM(90), SITE(88014), t130871, uint32_t(1)); }); }), ({ const Value t130872 = B12_59145; ({ const Value t130873[] = {Value(0.0)}; invoke(t130872, NM(207), SITE(88015), t130873, uint32_t(1)); }); }), get(B12_59145, NM(200), SITE(88016)), get(T4_59146, NM(205), SITE(88017))}; call(G.pen4_1730, undefined, t130869, uint32_t(5)); }); Value acc_59150 = ({ const Value t130874 = K_59143; ({ const Value t130875[] = {({ const Value t130876 = T4_59146; ({ const Value t130877[] = {get(T4_59146, NM(846), SITE(88018))}; invoke(t130876, NM(614), SITE(88019), t130877, uint32_t(1)); }); })}; invoke(t130874, NM(198), SITE(88020), t130875, uint32_t(1)); }); }); const Value t130878 = K_59143; needObject(t130878); Value c2_59151 = get(t130878, NM(110), SITE(88021)); Value L2_59152 = get(t130878, NM(154), SITE(88022));
(void)({ const double t130879 = 1.0; set(c2_59151, NM(144), Value(t130879), SITE(88023)); t130879; });
(void)({ const Value t130880 = P14_59147; ({ const Value t130881[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f9507(listed({Value(214.0), Value(194.0), Value(160.0)}), K_59143, T4_59146)}; invoke(t130880, NM(212), SITE(88024), t130881, uint32_t(5)); }); });
(void)({ const Value t130882 = P14_59147; ({ const Value t130883[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f9507(listed({Value(164.0), Value(82.0), Value(60.0)}), K_59143, T4_59146)}; invoke(t130882, NM(212), SITE(88025), t130883, uint32_t(5)); }); });
(void)({ const Value t130884 = P14_59147; ({ const Value t130885[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f9507(listed({Value(70.0), Value(44.0), Value(38.0)}), K_59143, T4_59146)}; invoke(t130884, NM(212), SITE(88026), t130885, uint32_t(5)); }); });
(void)({ const Value t130886[] = {K_59143, P14_59147, ({ const Value t130887 = get(i_59144, NM(18), SITE(88027)); truthy(t130887) ? t130887 : TX(4592); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t130888 = get(i_59144, NM(18), SITE(88028)); truthy(t130888) ? t130888 : TX(4592); }), SITE(88029)))))), get(G.NEON2_1727, NM(876), SITE(88030)), ({ const Value t130889[] = {K_59143, get(i_59144, NM(86), SITE(88031))}; call(G.flick_1734, undefined, t130889, uint32_t(2)); })}; call(G.neonText_1733, undefined, t130886, uint32_t(8)); });
(void)({ const Value t130890 = T4_59146; ({ const Value t130891[] = {B12_59145}; invoke(t130890, NM(398), SITE(88032), t130891, uint32_t(1)); }); });
(void)({ const Value t130892 = P14_59147; ({ const Value t130893[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f9507(listed({Value(132.0), Value(98.0), Value(76.0)}), K_59143, T4_59146)}; invoke(t130892, NM(211), SITE(88033), t130893, uint32_t(2)); }); });
(void)({ const Value t130894 = P14_59147; ({ const Value t130895[] = {({ const Value t130896 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t130897[] = {Value(function(w9508, "", 1, {}, 2))}; invoke(t130896, NM(41), SITE(88034), t130897, uint32_t(1)); }); }), f9507(listed({Value(140.0), Value(108.0), Value(84.0)}), K_59143, T4_59146), Value(Jmax(1.5, (0.14 * num(get(B12_59145, NM(200), SITE(88035))))))}; invoke(t130894, NM(213), SITE(88036), t130895, uint32_t(3)); }); });
(void)({ const Value t130898 = P14_59147; ({ const Value t130899[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f9507(listed({Value(140.0), Value(112.0), Value(86.0)}), K_59143, T4_59146)}; invoke(t130898, NM(212), SITE(88037), t130899, uint32_t(5)); }); });
(void)({ const Value t130900 = P14_59147; ({ const Value t130901[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f9507(listed({Value(222.0), Value(226.0), Value(226.0)}), K_59143, T4_59146)}; invoke(t130900, NM(212), SITE(88038), t130901, uint32_t(5)); }); });
(void)({ const Value t130902 = P14_59147; ({ const Value t130903[] = {TX(6245), Value(7.15), Value(0.8), Value(0.56), ({ const Value t130904 = K_59143; ({ const Value t130905[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t130904, NM(198), SITE(88039), t130905, uint32_t(2)); }); })}; invoke(t130902, NM(60), SITE(88040), t130903, uint32_t(5)); }); });
(void)({ const Value t130906 = P14_59147; ({ const Value t130907[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f9507(listed({Value(176.0), Value(56.0), Value(46.0)}), K_59143, T4_59146)}; invoke(t130906, NM(212), SITE(88041), t130907, uint32_t(5)); }); });
(void)({ const Value t130908 = P14_59147; ({ const Value t130909[] = {TX(7027), Value(10.35), Value(1.2), Value(0.38), ({ const Value t130910 = K_59143; ({ const Value t130911[] = {G.WHITE9_1723, Value(0.9)}; invoke(t130910, NM(198), SITE(88042), t130911, uint32_t(2)); }); })}; invoke(t130908, NM(60), SITE(88043), t130909, uint32_t(5)); }); });
Value Q_59153 = ({ Obj* t130912 = object(2); copyInto(t130912, P14_59147); t130912->put(NM(207), Value(function(w9509, "Y", 1, {P14_59147}, 2))); Value{t130912}; });
if (less(f9506(3.0, i_59144), Value(0.75), 0)) {
(void)({ const Value t130913[] = {K_59143, ({ Obj* t130914 = object(3); copyInto(t130914, Q_59153); t130914->put(NM(213), get(P14_59147, NM(213), SITE(88044))); t130914->put(NM(211), get(P14_59147, NM(211), SITE(88045))); Value{t130914}; }), Value((-6.9)), Value(double(i32(num(get(i_59144, NM(86), SITE(88046)))) & i32(63.0)))}; call(G.sleeper_1771, undefined, t130913, uint32_t(4)); });
}
(void)({ const Value t130915[] = {K_59143, P14_59147, Value(1.9), get(i_59144, NM(86), SITE(88047))}; call(G.lyingDog_1772, undefined, t130915, uint32_t(4)); });
(void)({ const Value t130916 = P14_59147; ({ const Value t130917[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f9507(listed({Value(101.0), Value(119.0), Value(80.0)}), K_59143, T4_59146), Value(Jmax(2.4, (0.3 * num(get(B12_59145, NM(200), SITE(88048))))))}; invoke(t130916, NM(213), SITE(88049), t130917, uint32_t(3)); }); });
if (less(get(L2_59152, NM(189), SITE(88050)), Value(0.01), 1)) {
{
(void)({ const Value t130920 = ({ const Value t130918 = K_59143; ({ const Value t130919[] = {G.WARM8_1724, Value((0.12 * num(get(L2_59152, NM(189), SITE(88051)))))}; invoke(t130918, NM(198), SITE(88052), t130919, uint32_t(2)); }); }); set(c2_59151, NM(49), t130920, SITE(88053)); t130920; });
(void)({ const Value t130921 = c2_59151; ({ const Value t130922[] = {({ const Value t130923 = P14_59147; ({ const Value t130924[] = {Value((-8.0))}; invoke(t130923, NM(90), SITE(88054), t130924, uint32_t(1)); }); }), ({ const Value t130925 = P14_59147; ({ const Value t130926[] = {Value(2.7)}; invoke(t130925, NM(207), SITE(88055), t130926, uint32_t(1)); }); }), Value((17.0 * num(get(B12_59145, NM(200), SITE(88056))))), Value((2.7 * num(get(B12_59145, NM(200), SITE(88057)))))}; invoke(t130921, NM(243), SITE(88058), t130922, uint32_t(4)); }); });
}
}
return undefined;
}
// badlands 60562
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value X_59234 = c[0]; Value z_59235 = c[1]; Value base9_59236 = c[2]; Value k_59237 = c[3]; Value sd_59238 = c[4]; 
double off3_59239 = Jmax(0.0, (num(z_59235) - 36.0)); double R3_59240 = (0.5 + (0.5 * num(({ const Value t131063[] = {sd_59238, add(Value(1430.0), k_59237), Value((num(X_59234) / ((num(z_59235) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t131063, uint32_t(3)); }))));
if (less(z_59235, Value(60.0), 0)) {
return base9_59236;
}
if (less(z_59235, Value(5000.0), 1)) {
return ({ const Value t131065 = ({ const Value t131064[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1787, undefined, t131064, uint32_t(3)); }); ({ const Value t131066[] = {X_59234, z_59235, base9_59236, k_59237, sd_59238}; call(t131065, undefined, t131066, uint32_t(5)); }); });
}
Value on13_59241 = ({ const Value t131067[] = {({ const Value t131068[] = {sd_59238, Value((1435.0 + (less(z_59235, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_59234) / (900.0 + (num(z_59235) * 0.4))))}; call(G.noise_30, undefined, t131068, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_28, undefined, t131067, uint32_t(3)); }); double w_59242 = (less(z_59235, Value(120.0), 0) ? 26.0 : ((num(z_59235) * 0.16) + 22.0)); double h4_59243 = (less(z_59235, Value(120.0), 0) ? 3.0 : (less(z_59235, Value(200.0), 0) ? 8.0 : (less(z_59235, Value(300.0), 0) ? 19.0 : (less(z_59235, Value(600.0), 0) ? 36.0 : (less(z_59235, Value(1200.0), 0) ? 62.0 : (less(z_59235, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t131071 = add(base9_59236, Value((off3_59239 * 0.004))); add(t131071, Value((({ double t131070 = ((h4_59243 * 0.1) + (h4_59243 * num(({ const Value t131069[] = {sd_59238, Value((1770.0 + (num(k_59237) * 3.0))), X_59234, Value(w_59242)}; call(G.cone3_1786, undefined, t131069, uint32_t(4)); })))); (t131070 * (0.12 + (0.88 * num(on13_59241)))); }) * (0.6 + (0.5 * R3_59240))))); });
}
// share 60585
Value w9529(const Call& c) { (void)c;     Value K_59266 = c[0]; Value k_59267 = c[1]; 
return Value(function(w9530, "", 1, {K_59266, k_59267}, 2));
}
// function 60585
Value w9530(const Call& c) { (void)c;   const Value K_59266 = c.fn->held_()[0]; const Value k_59267 = c.fn->held_()[1];  Value X_59268 = c[0]; 
return ({ const Value t131085 = get(K_59266, NM(101), SITE(88116)); ({ const Value t131086[] = {X_59268, Value(function(w9531, "", 1, {k_59267}, 2))}; invoke(t131085, NM(274), SITE(88117), t131086, uint32_t(2)); }); });
}
// kit3 62348
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_59602 = c[0]; Value T4_59603 = c[1]; Value o_59604 = c[2]; 
return ({ const Value t131543 = global(NM(2), SITE(88375)); ({ const Value t131544[] = {f92(({ const Value t131545[] = {K_59602}; call(G.wintry_1878, undefined, t131545, uint32_t(1)); }), T4_59603, o_59604), made(SHAPE(414), {K_59602})}; invoke(t131543, NM(406), SITE(88376), t131544, uint32_t(2)); }); });
}
// silvercamp 62612
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value K_59819 = c[0]; Value i_59820 = c[1]; Value T4_59821 = c[2]; 
Value P14_59822 = ({ const Value t132045[] = {K_59819, T4_59821}; call(G.kit3_1879, undefined, t132045, uint32_t(2)); });
(void)({ const Value t132046 = P14_59822; ({ const Value t132047[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_59822, NM(205), SITE(88650)), Value(1.2)}; invoke(t132046, NM(213), SITE(88651), t132047, uint32_t(3)); }); });
{ double j_59824 = 0.0;
for (; (j_59824 < 2.0); (j_59824 = (j_59824 + 1.0))) {
{ double e_59825 = 0.0;
for (; (e_59825 <= 10.0); (e_59825 = (e_59825 + 1.0))) {
{
double u_59826 = (e_59825 / 10.0); double a2_59827 = (((-20.0) + (j_59824 * 16.0)) + (16.0 * u_59826)); double b_59828 = (4.3 - (1.1 * std::sin((M_PI * u_59826))));
(void)({ const Value t132050 = P14_59822; ({ const Value t132051[] = {Value(a2_59827), Value(b_59828), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t132050, NM(225), SITE(88652), t132051, uint32_t(6)); }); });
}
} }
} }
{ double e_59829 = 0.0;
for (; (e_59829 < 3.0); (e_59829 = (e_59829 + 1.0))) {
{
Value a2_59830 = ({ Value t132053 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t132053, e_59829); }); Value w_59831 = ({ Value t132054 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t132054, e_59829); }); Value q2_59832 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t132055 = P14_59822; ({ const Value t132056[] = {listed({listed({a2_59830, Value(0.6)}), listed({Value((num(a2_59830) - 0.1)), Value(1.8)}), listed({add(a2_59830, Value(0.7)), Value(2.7)}), listed({add(a2_59830, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_59830, w_59831)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_59830, w_59831)) - 0.5)), Value(2.6)}), listed({add(a2_59830, w_59831), Value(1.6)}), listed({Value((num(add(a2_59830, w_59831)) - 0.2)), Value(0.6)})}), q2_59832}; invoke(t132055, NM(211), SITE(88653), t132056, uint32_t(2)); }); });
(void)({ const Value t132057 = P14_59822; ({ const Value t132058[] = {listed({listed({add(a2_59830, Value(0.5)), Value(2.4)}), listed({add(a2_59830, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_59830, w_59831)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_59830, w_59831)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t132057, NM(211), SITE(88654), t132058, uint32_t(3)); }); });
(void)({ const Value t132059 = P14_59822; ({ const Value t132060[] = {listed({listed({listed({a2_59830, Value(1.1)}), listed({add(a2_59830, w_59831), Value(1.1)})}), listed({listed({add(a2_59830, Value(2.4)), Value(0.6)}), listed({add(a2_59830, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_59830, Value(3.4)), Value(0.6)}), listed({add(a2_59830, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_59830, Value(2.4)), Value(2.4)}), listed({add(a2_59830, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t132059, NM(213), SITE(88655), t132060, uint32_t(3)); }); });
(void)({ const Value t132061 = P14_59822; ({ const Value t132062[] = {add(a2_59830, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t132063 = get(i_59820, NM(86), SITE(88656)); add(t132063, Value(e_59829)); })}; invoke(t132061, NM(222), SITE(88657), t132062, uint32_t(9)); }); });
(void)({ const Value t132064 = P14_59822; ({ const Value t132065[] = {add(a2_59830, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t132066 = get(i_59820, NM(86), SITE(88658)); add(t132066, Value(e_59829)); }), Value(5.0))}; invoke(t132064, NM(222), SITE(88659), t132065, uint32_t(9)); }); });
(void)({ const Value t132067 = P14_59822; ({ const Value t132068[] = {add(a2_59830, Value((num(w_59831) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t132067, NM(215), SITE(88660), t132068, uint32_t(4)); }); });
(void)({ const Value t132069 = P14_59822; ({ const Value t132070[] = {listed({listed({listed({add(a2_59830, w_59831), Value(0.7)}), listed({add(add(a2_59830, w_59831), Value(1.3)), Value(0.6)})})}), get(P14_59822, NM(205), SITE(88661)), Value(1.0)}; invoke(t132069, NM(213), SITE(88662), t132070, uint32_t(3)); }); });
}
} }
(void)({ const Value t132071 = P14_59822; ({ const Value t132072[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t132071, NM(215), SITE(88663), t132072, uint32_t(4)); }); });
Value fire4_59823 = ({ const Value t132073 = get(K_59819, NM(154), SITE(88664)); ({ const Value t132074[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132073, NM(81), SITE(88665), t132074, uint32_t(4)); }); });
if (less(fire4_59823, Value(0.02), 1)) {
{
(void)({ const Value t132075 = P14_59822; ({ const Value t132076[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t132075, NM(227), SITE(88666), t132076, uint32_t(5)); }); });
(void)({ const Value t132077 = P14_59822; ({ const Value t132078[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_59819, NM(105), SITE(88667))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_59819, NM(105), SITE(88668))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t132079 = K_59819; ({ const Value t132080[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_59823)))}; invoke(t132079, NM(198), SITE(88669), t132080, uint32_t(2)); }); }), Value(false)}; invoke(t132077, NM(211), SITE(88670), t132078, uint32_t(3)); }); });
}
}
for (Walk t132081(listed({listed({Value(2.2), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value(5.6), made(SHAPE(3), {TX(856), Value((-1.0))})})})); t132081.next();) { const Value t132082 = listOf(t132081.now()); Value d_59833 = element(t132082, 0.0); Value o_59834 = element(t132082, 1.0);
if (less(get(get(K_59819, NM(102), SITE(88671)), NM(83), SITE(88672)), Value(0.2), 0)) {
{
(void)({ const Value t132083[] = {K_59819, add(get(i_59820, NM(64), SITE(88673)), d_59833), Value((num(get(i_59820, NM(88), SITE(88674))) - 1.0)), get(o_59834, NM(96), SITE(88675)), get(i_59820, NM(86), SITE(88676))}; call(G.chair_1899, undefined, t132083, uint32_t(5)); });
(void)({ const Value t132084 = K_59819; ({ const Value t132085[] = {add(get(i_59820, NM(64), SITE(88677)), d_59833), Value((num(get(i_59820, NM(88), SITE(88678))) - 1.0)), ({ Obj* t132086 = object(2); copyInto(t132086, ({ const Value t132087 = K_59819; ({ const Value t132088[] = {Value(double(i32(num(({ Value t132089 = get(i_59820, NM(86), SITE(88679)); add(t132089, Value((num(d_59833) * 3.0))); }))) | i32(0.0)))}; invoke(t132087, NM(330), SITE(88680), t132088, uint32_t(1)); }); })); copyInto(t132086, o_59834); Value{t132086}; })}; invoke(t132084, NM(107), SITE(88681), t132085, uint32_t(3)); }); });
}
}
}
(void)({ const Value t132090[] = {K_59819, i_59820, Value((num(get(i_59820, NM(88), SITE(88682))) - 1.0)), listed({listed({Value((-12.0)), TX(1943), element(G.PAINT_1889, 1.0)}), listed({Value(20.0), TX(2040), element(G.PAINT_1889, 5.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t132090, uint32_t(4)); });
return undefined;
}
// function 63297
Value w9731(const Call& c) { Globals& G = *now_; (void)c;   const double w_60198 = num(c.fn->held_()[0]);  Value __60206 = c[0]; Value e_60207 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_60198 + ((num(e_60207) * G.TAU6_273) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_60198 + ((num(e_60207) * G.TAU6_273) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_60198 + ((num(e_60207) * G.TAU6_273) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_60198 + ((num(e_60207) * G.TAU6_273) / 12.0))))))})});
}
// shorehouses 63339
Value w9735(const Call& c) { Globals& G = *now_; (void)c;     Value K_60228 = c[0]; Value i_60229 = c[1]; Value T4_60230 = c[2]; 
Value o_60231 = ({ const Value t133298[] = {K_60228, i_60229, T4_60230, Value(16.0)}; call(G.across_1609, undefined, t133298, uint32_t(4)); });
if (!truthy(o_60231)) {
return undefined;
}
Value P14_60232 = ({ const Value t133299[] = {K_60228, get(o_60231, NM(809), SITE(89457)), made(SHAPE(765), {Value(Jmax(1.0, (0.9 / num(get(get(o_60231, NM(809), SITE(89458)), NM(200), SITE(89459))))))})}; call(G.kit3_1879, undefined, t133299, uint32_t(3)); });
{ double e_60233 = 0.0;
for (; (e_60233 < 13.0); (e_60233 = (e_60233 + 1.0))) {
(void)({ const Value t133301 = P14_60232; ({ const Value t133302[] = {Value(((-70.0) + (e_60233 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t133303[] = {get(i_60229, NM(86), SITE(89460)), Value(e_60233), Value(8.0)}; call(G.hash_29, undefined, t133303, uint32_t(3)); }))))), TX(92), Value(e_60233)}; invoke(t133301, NM(229), SITE(89461), t133302, uint32_t(5)); }); });
} }
{ double e_60234 = 0.0;
for (; (e_60234 < 4.0); (e_60234 = (e_60234 + 1.0))) {
{
double a2_60235 = ({ double t133306 = ((-58.0) + (e_60234 * 32.0)); (t133306 + (8.0 * num(({ const Value t133305[] = {get(i_60229, NM(86), SITE(89462)), Value(e_60234)}; call(G.hash_29, undefined, t133305, uint32_t(2)); })))); }); double w_60236 = (13.0 + (6.0 * num(({ const Value t133307[] = {get(i_60229, NM(86), SITE(89463)), Value(e_60234), Value(1.0)}; call(G.hash_29, undefined, t133307, uint32_t(3)); })))); Value q2_60237 = ({ Value t133309 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t133309, Jmod(num(({ double t133308 = e_60234; add(Value(t133308), get(i_60229, NM(86), SITE(89464))); })), 4.0)); });
(void)({ const Value t133310 = P14_60232; ({ const Value t133311[] = {Value(a2_60235), Value((-1.0)), Value(w_60236), Value(6.4), Value((w_60236 * 0.36)), q2_60237, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t133310, NM(221), SITE(89465), t133311, uint32_t(8)); }); });
(void)({ const Value t133312 = P14_60232; ({ const Value t133313[] = {listed({listed({Value((a2_60235 + (w_60236 * 0.3))), Value(0.0)}), listed({Value((a2_60235 + (w_60236 * 0.3))), Value(6.0)}), listed({Value((a2_60235 + (w_60236 / 2.0))), Value((6.0 + (w_60236 * 0.2)))}), listed({Value((a2_60235 + (w_60236 * 0.7))), Value(6.0)}), listed({Value((a2_60235 + (w_60236 * 0.7))), Value(0.0)})}), ({ const Value t133314 = K_60228; ({ const Value t133315[] = {({ const Value t133316 = K_60228; ({ const Value t133317[] = {({ const Value t133318 = get(K_60228, NM(154), SITE(89466)); ({ const Value t133319[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t133318, NM(237), SITE(89467), t133319, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t133320 = get(K_60228, NM(154), SITE(89468)); ({ const Value t133321[] = {({ const Value t133322[] = {get(i_60229, NM(86), SITE(89469)), Value(e_60234), Value(5.0)}; call(G.hash_29, undefined, t133322, uint32_t(3)); }), ({ const Value t133323[] = {get(i_60229, NM(86), SITE(89470)), Value(e_60234), Value(6.0)}; call(G.hash_29, undefined, t133323, uint32_t(3)); })}; invoke(t133320, NM(239), SITE(89471), t133321, uint32_t(2)); }); }))))}; invoke(t133316, NM(199), SITE(89472), t133317, uint32_t(3)); }); })}; invoke(t133314, NM(198), SITE(89473), t133315, uint32_t(1)); }); })}; invoke(t133312, NM(211), SITE(89474), t133313, uint32_t(2)); }); });
(void)({ const Value t133324 = P14_60232; ({ const Value t133325[] = {Value((a2_60235 + (w_60236 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t133324, NM(212), SITE(89475), t133325, uint32_t(5)); }); });
(void)({ const Value t133326 = P14_60232; ({ const Value t133327[] = {Value(((a2_60235 + (w_60236 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t133326, NM(212), SITE(89476), t133327, uint32_t(5)); }); });
}
} }
(void)({ const Value t133328[] = {K_60228, P14_60232, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_286, undefined, t133328, uint32_t(6)); });
return undefined;
}
// sailcart 63941
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value K_60665 = c[0]; Value q2_60666 = c[1]; Value T4_60667 = c[2]; 
Value g_60668 = ({ const Value t134412[] = {K_60665, Value(240.0), Value((9.0 + (num(({ const Value t134413 = get(get(K_60665, NM(102), SITE(90129)), NM(293), SITE(90130)); truthy(t134413) ? t134413 : Value(3.0); })) * 0.6))), Value((num(({ const Value t134414 = T4_60667; ({ const Value t134415[] = {Value(1.0)}; invoke(t134414, NM(108), SITE(90131), t134415, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134412, uint32_t(4)); }); const Value t134419 = listOf(({ const Value t134416 = T4_60667; ({ const Value t134417[] = {({ Value t134418 = get(q2_60666, NM(64), SITE(90132)); add(t134418, get(g_60668, NM(0), SITE(90133))); })}; invoke(t134416, NM(6), SITE(90134), t134417, uint32_t(1)); }); })); Value x_60669 = element(t134419, 0.0); Value y_60670 = element(t134419, 1.0); Value P14_60671 = ({ Value t134422 = ({ Obj* t134420 = object(3); copyInto(t134420, T4_60667); t134420->put(NM(0), x_60669); t134420->put(NM(33), y_60670); Value{t134420}; }); f92(K_60665, t134422, made(SHAPE(177), {({ const Value t134421 = get(g_60668, NM(96), SITE(90135)); truthy(t134421) ? t134421 : Value(1.0); })})); });
(void)({ const Value t134423 = T4_60667; ({ const Value t134424[] = {x_60669, y_60670, Value(1.8)}; invoke(t134423, NM(289), SITE(90136), t134424, uint32_t(3)); }); });
(void)({ const Value t134425 = P14_60671; ({ const Value t134426[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_60671, NM(205), SITE(90137)), Value(1.3)}; invoke(t134425, NM(213), SITE(90138), t134426, uint32_t(3)); }); });
(void)({ const Value t134427 = P14_60671; ({ const Value t134428[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t134429 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t134429, Jmod(std::fabs(num(get(q2_60666, NM(92), SITE(90139)))), 3.0)); })}; invoke(t134427, NM(211), SITE(90140), t134428, uint32_t(2)); }); });
(void)({ const Value t134430 = P14_60671; ({ const Value t134431[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t134430, NM(215), SITE(90141), t134431, uint32_t(4)); }); });
(void)({ const Value t134432 = P14_60671; ({ const Value t134433[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t134432, NM(215), SITE(90142), t134433, uint32_t(4)); }); });
(void)({ const Value t134434 = K_60665; ({ const Value t134435[] = {({ Value t134436 = get(q2_60666, NM(64), SITE(90143)); add(t134436, get(g_60668, NM(0), SITE(90144))); }), get(q2_60666, NM(88), SITE(90145)), ({ Obj* t134437 = object(5); copyInto(t134437, ({ const Value t134438 = K_60665; ({ const Value t134439[] = {get(q2_60666, NM(92), SITE(90146))}; invoke(t134438, NM(330), SITE(90147), t134439, uint32_t(1)); }); })); t134437->put(NM(95), TX(856)); t134437->put(NM(96), ({ const Value t134440 = get(g_60668, NM(96), SITE(90148)); truthy(t134440) ? t134440 : Value(1.0); })); t134437->put(NM(125), Value(4.0)); t134437->put(NM(126), TX(6075)); Value{t134437}; })}; invoke(t134434, NM(107), SITE(90149), t134435, uint32_t(3)); }); });
return undefined;
}
// dogwalk 64337
Value w9849(const Call& c) { (void)c;     Value K_60891 = c[0]; Value q2_60892 = c[1]; Value T4_60893 = c[2]; 
if (less(get(get(K_60891, NM(102), SITE(90492)), NM(83), SITE(90493)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t134958 = K_60891; ({ const Value t134959[] = {q2_60892, Value(26.0), Value(1.2), ({ Obj* t134960 = object(2); copyInto(t134960, ({ const Value t134961 = K_60891; ({ const Value t134962[] = {get(q2_60892, NM(92), SITE(90494))}; invoke(t134961, NM(330), SITE(90495), t134962, uint32_t(1)); }); })); t134960->put(NM(125), Value(1.0)); Value{t134960}; }), TX(502), (less(({ const Value t134965 = T4_60893; ({ const Value t134966[] = {Value(2.0)}; invoke(t134965, NM(108), SITE(90498), t134966, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t134963 = K_60891; ({ const Value t134964[] = {add(get(q2_60892, NM(92), SITE(90496)), Value(9.0))}; invoke(t134963, NM(330), SITE(90497), t134964, uint32_t(1)); }); }) : Value(0.0))}; invoke(t134958, NM(1456), SITE(90499), t134959, uint32_t(6)); }); });
return undefined;
}
// cars3 65084
Value w9939(const Call& c) { (void)c;     Value K_61363 = c[0]; Value i_61364 = c[1]; Value z_61365 = c[2]; Value l_61366 = c[3]; 
for (Walk t136168(l_61366); t136168.next();) { const Value t136169 = listOf(t136168.now()); Value d_61367 = element(t136169, 0.0); Value k_61368 = element(t136169, 1.0); Value paint4_61369 = element(t136169, 2.0); Value t136170 = element(t136169, 3.0); if (t136170.undef()) t136170 = Value(1.0); Value dir_61370 = t136170; Value t136171 = element(t136169, 4.0); if (t136171.undef()) t136171 = Value(4.7); Value len_61371 = t136171;
(void)({ const Value t136172 = K_61363; ({ const Value t136173[] = {made(SHAPE(430), {k_61368, add(get(i_61364, NM(64), SITE(91244)), d_61367), dir_61370, Value(0.0), len_61371, paint4_61369, Value(0.0), Value(1.0), Value(true)}), z_61365, Value(function(w9940, "", 1, {z_61365, K_61363}, 2))}; invoke(t136172, NM(1454), SITE(91245), t136173, uint32_t(3)); }); });
}
return undefined;
}
// species 66049
Value w10007(const Call& c) { (void)c;     Value r_61826 = c[0]; 
return (less(r_61826, Value(0.8), 0) ? listed({TX(1811), Value(0.5), Value(1.3)}) : (less(r_61826, Value(0.94), 0) ? listed({TX(1792), Value(0.6), Value(1.6)}) : listed({TX(7236), Value(2.4), Value(5.0)})));
}
// reed 66537
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62026 = c[0]; 
Value L2_62027 = Value(array());
{ double i_62028 = 0.0;
for (; (i_62028 < 13.0); (i_62028 = (i_62028 + 1.0))) {
{
double x_62029 = ({ double t137624 = ((i_62028 - 6.0) * 0.1); (t137624 + (0.05 * num(({ const Value t137623[] = {s2_62026, Value(i_62028)}; call(G.hash_29, undefined, t137623, uint32_t(2)); })))); }); double t_62030 = (0.7 + (0.3 * num(({ const Value t137625[] = {s2_62026, Value(i_62028), Value(2.0)}; call(G.hash_29, undefined, t137625, uint32_t(3)); })))); double d_62031 = (0.16 * (num(({ const Value t137626[] = {s2_62026, Value(i_62028), Value(3.0)}; call(G.hash_29, undefined, t137626, uint32_t(3)); })) - 0.4));
(void)({ const Value t137627 = L2_62027; ({ const Value t137628[] = {({ const Value t137629[] = {Value(x_62029), Value(0.0), Value((x_62029 + d_62031)), Value(t_62030), Value(0.013), Value(0.005)}; call(G.stick2_1956, undefined, t137629, uint32_t(6)); })}; invoke(t137627, NM(5), SITE(92032), t137628, uint32_t(1)); }); });
if ((Jmod(i_62028, 3.0) == 0.0)) {
(void)({ const Value t137630 = L2_62027; ({ const Value t137631[] = {listed({listed({Value(((x_62029 + d_62031) - 0.02)), Value((t_62030 - 0.14))}), listed({Value(((x_62029 + d_62031) - 0.035)), Value(t_62030)}), listed({Value((x_62029 + d_62031)), Value((t_62030 + 0.06))}), listed({Value(((x_62029 + d_62031) + 0.035)), Value(t_62030)}), listed({Value(((x_62029 + d_62031) + 0.02)), Value((t_62030 - 0.14))})})}; invoke(t137630, NM(5), SITE(92033), t137631, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137632[] = {({ const Value t137633[] = {L2_62027}; call(G.many2_1955, undefined, t137633, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_1959, undefined, t137632, uint32_t(2)); });
}
// function 66594
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62078 = c[0]; 
return ({ const Value t137685[] = {add(s2_62078, Value(20.0)), made(SHAPE(1615), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_1963, undefined, t137685, uint32_t(2)); });
}
// all2 66636
Value w10085(const Call& c) { (void)c;     Value P14_62112 = c[0]; 
return Value(less(get(P14_62112, NM(200), SITE(92067)), Value(4.2), 1));
}
// hyenas 67017
Value w10130(const Call& c) { Globals& G = *now_; (void)c;     Value K_62314 = c[0]; Value q2_62315 = c[1]; Value T4_62316 = c[2]; 
(void)f2529(K_62314, q2_62315, T4_62316, TX(1087), ({ const Value t138052[] = {T4_62316, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138052, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_62317 = 0.0;
for (; (j_62317 < 1.0); (j_62317 = (j_62317 + 1.0))) {
(void)f2535(K_62314, q2_62315, T4_62316, 10.0, 0.8);
} }
return undefined;
}
// function 67266
Value w10174(const Call& c) { (void)c;   const Value K_62513 = c.fn->held_()[0]; const Value q2_62514 = c.fn->held_()[1];  Value X_62525 = c[0]; 
return ({ const Value t138651 = get(K_62513, NM(63), SITE(92610)); ({ const Value t138652[] = {X_62525, get(q2_62514, NM(88), SITE(92611))}; invoke(t138651, NM(6), SITE(92612), t138652, uint32_t(2)); }); });
}
// brassband 67293
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_62544 = c[0]; Value q2_62545 = c[1]; Value T4_62546 = c[2]; 
{ double j_62549 = 0.0;
for (; (j_62549 < 5.0); (j_62549 = (j_62549 + 1.0))) {
(void)({ const Value t138707 = K_62544; ({ const Value t138708[] = {({ Value t138709 = get(q2_62545, NM(64), SITE(92644)); add(t138709, Value((j_62549 * 1.3))); }), get(q2_62545, NM(88), SITE(92645)), ({ Obj* t138710 = object(8); copyInto(t138710, ({ const Value t138711 = K_62544; ({ const Value t138712[] = {({ Value t138713 = get(q2_62545, NM(92), SITE(92646)); add(t138713, Value(j_62549)); })}; invoke(t138711, NM(330), SITE(92647), t138712, uint32_t(1)); }); })); t138710->put(NM(112), TX(7499)); t138710->put(NM(113), TX(7361)); t138710->put(NM(125), Value(1.0)); t138710->put(NM(126), TX(7499)); t138710->put(NM(10), TX(309)); t138710->put(NM(93), Value(({ double t138714 = (num(get(K_62544, NM(105), SITE(92648))) * 3.0); (t138714 + j_62549); }))); t138710->put(NM(96), Value(1.0)); Value{t138710}; })}; invoke(t138707, NM(107), SITE(92649), t138708, uint32_t(3)); }); });
} }
Value P14_62547 = ({ const Value t138715[] = {K_62544, add(get(q2_62545, NM(64), SITE(92650)), Value(6.6)), get(q2_62545, NM(88), SITE(92651)), get(T4_62546, NM(205), SITE(92652))}; call(G.spot_1992, undefined, t138715, uint32_t(4)); }); Value g_62548 = ({ const Value t138716 = K_62544; ({ const Value t138717[] = {({ const Value t138718 = K_62544; ({ const Value t138719[] = {({ const Value t138720 = get(K_62544, NM(154), SITE(92653)); ({ const Value t138721[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t138720, NM(237), SITE(92654), t138721, uint32_t(1)); }); }), get(get(K_62544, NM(154), SITE(92655)), NM(63), SITE(92656)), Value(0.1)}; invoke(t138718, NM(199), SITE(92657), t138719, uint32_t(3)); }); })}; invoke(t138716, NM(198), SITE(92658), t138717, uint32_t(1)); }); });
{ double j_62550 = 0.0;
for (; (j_62550 < 4.0); (j_62550 = (j_62550 + 1.0))) {
{
Value Q_62551 = ({ const Value t138723[] = {K_62544, ({ Value t138724 = get(q2_62545, NM(64), SITE(92659)); add(t138724, Value((j_62550 * 1.3))); }), get(q2_62545, NM(88), SITE(92660)), get(T4_62546, NM(205), SITE(92661))}; call(G.spot_1992, undefined, t138723, uint32_t(4)); });
(void)({ const Value t138725 = Q_62551; ({ const Value t138726[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_62548, Value(Jmax(1.6, (0.06 * num(get(Q_62551, NM(200), SITE(92662))))))}; invoke(t138725, NM(213), SITE(92663), t138726, uint32_t(3)); }); });
(void)({ const Value t138727 = Q_62551; ({ const Value t138728[] = {Value(0.62), Value(1.43), Value(0.12), g_62548, Value(true)}; invoke(t138727, NM(215), SITE(92664), t138728, uint32_t(5)); }); });
}
} }
(void)({ const Value t138729 = P14_62547; ({ const Value t138730[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t138731 = T4_62546; ({ const Value t138732[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t138731, NM(143), SITE(92665), t138732, uint32_t(1)); }); }), Value(true)}; invoke(t138729, NM(215), SITE(92666), t138730, uint32_t(5)); }); });
(void)({ const Value t138733 = K_62544; ({ const Value t138734[] = {add(get(q2_62545, NM(64), SITE(92667)), Value(6.1)), add(get(q2_62545, NM(88), SITE(92668)), Value(0.1)), ({ Obj* t138735 = object(4); copyInto(t138735, ({ const Value t138736 = K_62544; ({ const Value t138737[] = {add(get(q2_62545, NM(92), SITE(92669)), Value(9.0))}; invoke(t138736, NM(330), SITE(92670), t138737, uint32_t(1)); }); })); t138735->put(NM(112), TX(7499)); t138735->put(NM(113), TX(7361)); t138735->put(NM(93), Value((num(get(K_62544, NM(105), SITE(92671))) * 3.0))); Value{t138735}; })}; invoke(t138733, NM(107), SITE(92672), t138734, uint32_t(3)); }); });
return undefined;
}
// gate 67767
Value w10238(const Call& c) { Globals& G = *now_; (void)c;     Value K_62857 = c[0]; Value i_62858 = c[1]; Value T4_62859 = c[2]; 
if (!truthy(({ const Value t139645[] = {K_62857, i_62858, Value((-14.0)), Value(14.0)}; call(G.wide2_2019, undefined, t139645, uint32_t(4)); }))) {
return undefined;
}
Value P14_62860 = ({ const Value t139646[] = {K_62857, i_62858, T4_62859}; call(G.at5_2018, undefined, t139646, uint32_t(3)); }); Value w_62861 = ({ const Value t139647 = T4_62859; ({ const Value t139648[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t139647, NM(206), SITE(93281), t139648, uint32_t(1)); }); });
(void)({ const Value t139649[] = {K_62857, P14_62860, get(T4_62859, NM(206), SITE(93282)), get(i_62858, NM(86), SITE(93283)), made(SHAPE(1657), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t139650[] = {K_62857}; call(G.lampOn2_2016, undefined, t139650, uint32_t(1)); })})}; call(G.tinhouse_5741, undefined, t139649, uint32_t(5)); });
(void)({ const Value t139651 = P14_62860; ({ const Value t139652[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t139653 = T4_62859; ({ const Value t139654[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t139653, NM(206), SITE(93284), t139654, uint32_t(1)); }); })}; invoke(t139651, NM(212), SITE(93285), t139652, uint32_t(5)); }); });
(void)({ const Value t139655 = P14_62860; ({ const Value t139656[] = {TX(7514), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t139657 = K_62857; ({ const Value t139658[] = {G.WHITE10_1986, Value(0.9)}; invoke(t139657, NM(198), SITE(93286), t139658, uint32_t(2)); }); })}; invoke(t139655, NM(60), SITE(93287), t139656, uint32_t(5)); }); });
for (Walk t139659(listed({Value(0.0), Value(7.0)})); t139659.next();) { Value a2_62862 = t139659.now();
{
(void)({ const Value t139660 = P14_62860; ({ const Value t139661[] = {Value((num(a2_62862) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_62861}; invoke(t139660, NM(212), SITE(93288), t139661, uint32_t(5)); }); });
(void)({ const Value t139662 = P14_62860; ({ const Value t139663[] = {Value((num(a2_62862) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t139664 = T4_62859; ({ const Value t139665[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t139664, NM(206), SITE(93289), t139665, uint32_t(1)); }); })}; invoke(t139662, NM(212), SITE(93290), t139663, uint32_t(5)); }); });
}
}
(void)({ const Value t139666 = P14_62860; ({ const Value t139667[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_62861, Value(Jmax(1.6, (0.14 * num(get(P14_62860, NM(200), SITE(93291))))))}; invoke(t139666, NM(213), SITE(93292), t139667, uint32_t(3)); }); });
(void)({ const Value t139668 = P14_62860; ({ const Value t139669[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t139670 = T4_62859; ({ const Value t139671[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t139670, NM(206), SITE(93293), t139671, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_62860, NM(200), SITE(93294))))))}; invoke(t139668, NM(213), SITE(93295), t139669, uint32_t(3)); }); });
(void)({ const Value t139672 = K_62857; ({ const Value t139673[] = {Value((num(get(i_62858, NM(64), SITE(93296))) - 2.0)), Value((num(get(i_62858, NM(88), SITE(93297))) - 0.6)), ({ Obj* t139674 = object(6); copyInto(t139674, ({ const Value t139675 = K_62857; ({ const Value t139676[] = {Value(Jmod(num(get(i_62858, NM(86), SITE(93298))), 61.0))}; invoke(t139675, NM(330), SITE(93299), t139676, uint32_t(1)); }); })); t139674->put(NM(112), TX(7515)); t139674->put(NM(113), TX(7516)); t139674->put(NM(125), Value(1.0)); t139674->put(NM(126), TX(7516)); t139674->put(NM(95), ((std::fabs(({ Value t139677 = get(i_62858, NM(64), SITE(93300)); (num(t139677) - num(get(K_62857, NM(64), SITE(93301)))); })) < 60.0) ? TX(949) : TX(51))); Value{t139674}; })}; invoke(t139672, NM(107), SITE(93302), t139673, uint32_t(3)); }); });
(void)({ const Value t139678 = K_62857; ({ const Value t139679[] = {Value((num(get(i_62858, NM(64), SITE(93303))) - 7.0)), Value((num(get(i_62858, NM(88), SITE(93304))) - 0.6)), ({ Obj* t139680 = object(3); copyInto(t139680, ({ const Value t139681 = K_62857; ({ const Value t139682[] = {Value(Jmod(num(get(i_62858, NM(86), SITE(93305))), 59.0))}; invoke(t139681, NM(330), SITE(93306), t139682, uint32_t(1)); }); })); t139680->put(NM(95), TX(856)); t139680->put(NM(517), TX(918)); Value{t139680}; })}; invoke(t139678, NM(107), SITE(93307), t139679, uint32_t(3)); }); });
return undefined;
}
// hippos 67850
Value w10247(const Call& c) { Globals& G = *now_; (void)c;     Value K_62908 = c[0]; Value i_62909 = c[1]; Value T4_62910 = c[2]; 
if (!truthy(({ const Value t139852[] = {K_62908, i_62909, Value((-30.0)), Value(34.0)}; call(G.wide2_2019, undefined, t139852, uint32_t(4)); }))) {
return undefined;
}
Value y_62911 = ({ const Value t139853 = K_62908; ({ const Value t139854[] = {Value(G.RIVER2_2027), get(i_62909, NM(88), SITE(93410))}; invoke(t139853, NM(269), SITE(93411), t139854, uint32_t(2)); }); }); Value P14_62912 = ({ const Value t139855[] = {K_62908, get(T4_62910, NM(90), SITE(93412)), y_62911, get(T4_62910, NM(200), SITE(93413)), get(T4_62910, NM(204), SITE(93414))}; call(G.pen4_1730, undefined, t139855, uint32_t(5)); }); Value skin3_62913 = ({ const Value t139856 = T4_62910; ({ const Value t139857[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t139856, NM(206), SITE(93415), t139857, uint32_t(1)); }); }); Value rose_62914 = ({ const Value t139858 = T4_62910; ({ const Value t139859[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t139858, NM(206), SITE(93416), t139859, uint32_t(1)); }); });
{ double j_62915 = 0.0;
for (; (j_62915 < 8.0); (j_62915 = (j_62915 + 1.0))) {
{
double x_62916 = ({ double t139863 = ((-20.0) + (j_62915 * 5.2)); (t139863 + (2.0 * num(({ const Value t139861 = T4_62910; ({ const Value t139862[] = {Value((10.0 + j_62915))}; invoke(t139861, NM(108), SITE(93417), t139862, uint32_t(1)); }); })))); }); double t_62917 = ({ double t139866 = (num(get(K_62908, NM(105), SITE(93418))) * 0.11); (t139866 + (num(({ const Value t139864 = T4_62910; ({ const Value t139865[] = {Value((20.0 + j_62915))}; invoke(t139864, NM(108), SITE(93419), t139865, uint32_t(1)); }); })) * 9.0)); }); bool dive_62918 = (std::sin(t_62917) > 0.86); double d_62919 = (less(({ const Value t139867 = T4_62910; ({ const Value t139868[] = {Value((30.0 + j_62915))}; invoke(t139867, NM(108), SITE(93420), t139868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_62920 = (std::sin(((t_62917 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t139869[] = {K_62908, ({ const Value t139870 = P14_62912; ({ const Value t139871[] = {Value(x_62916)}; invoke(t139870, NM(90), SITE(93421), t139871, uint32_t(1)); }); }), add(y_62911, Value(1.0)), Value((1.8 * num(get(T4_62910, NM(200), SITE(93422))))), Value(2.0)}; call(G.ripple_2025, undefined, t139869, uint32_t(5)); });
if (dive_62918) {
continue;
}
(void)({ const Value t139872 = P14_62912; ({ const Value t139873[] = {listed({listed({Value((x_62916 - (1.5 * d_62919))), Value(0.0)}), listed({Value((x_62916 - (1.2 * d_62919))), Value(0.45)}), listed({Value((x_62916 - (0.3 * d_62919))), Value(0.55)}), listed({Value((x_62916 + (0.4 * d_62919))), Value(0.34)}), listed({Value((x_62916 + (0.6 * d_62919))), Value(0.0)})}), skin3_62913}; invoke(t139872, NM(211), SITE(93423), t139873, uint32_t(2)); }); });
if (yawn_62920) {
{
(void)({ const Value t139874 = P14_62912; ({ const Value t139875[] = {listed({listed({Value((x_62916 + (0.5 * d_62919))), Value(0.1)}), listed({Value((x_62916 + (0.6 * d_62919))), Value(0.7)}), listed({Value((x_62916 + (1.4 * d_62919))), Value(1.5)}), listed({Value((x_62916 + (1.65 * d_62919))), Value(1.3)}), listed({Value((x_62916 + (1.1 * d_62919))), Value(0.5)}), listed({Value((x_62916 + (1.7 * d_62919))), Value(0.3)}), listed({Value((x_62916 + (1.6 * d_62919))), Value(0.0)})}), skin3_62913}; invoke(t139874, NM(211), SITE(93424), t139875, uint32_t(2)); }); });
(void)({ const Value t139876 = P14_62912; ({ const Value t139877[] = {listed({listed({Value((x_62916 + (0.8 * d_62919))), Value(0.45)}), listed({Value((x_62916 + (1.35 * d_62919))), Value(1.2)}), listed({Value((x_62916 + (1.1 * d_62919))), Value(0.5)}), listed({Value((x_62916 + (1.5 * d_62919))), Value(0.3)})}), rose_62914, Value(false)}; invoke(t139876, NM(211), SITE(93425), t139877, uint32_t(3)); }); });
}
} else {
(void)({ const Value t139878 = P14_62912; ({ const Value t139879[] = {listed({listed({Value((x_62916 + (0.5 * d_62919))), Value(0.0)}), listed({Value((x_62916 + (0.55 * d_62919))), Value(0.5)}), listed({Value((x_62916 + (0.7 * d_62919))), Value(0.62)}), listed({Value((x_62916 + (1.0 * d_62919))), Value(0.52)}), listed({Value((x_62916 + (1.6 * d_62919))), Value(0.42)}), listed({Value((x_62916 + (1.75 * d_62919))), Value(0.2)}), listed({Value((x_62916 + (1.7 * d_62919))), Value(0.0)})}), skin3_62913}; invoke(t139878, NM(211), SITE(93426), t139879, uint32_t(2)); }); });
}
(void)({ const Value t139880 = P14_62912; ({ const Value t139881[] = {Value((x_62916 + (0.62 * d_62919))), Value(0.64), Value(0.09), skin3_62913, Value(true)}; invoke(t139880, NM(215), SITE(93427), t139881, uint32_t(5)); }); });
if ((std::sin((t_62917 * 2.3)) > 0.9)) {
{
(void)({ Value t139885 = get(K_62908, NM(110), SITE(93429)); ({ const Value t139884 = ({ const Value t139882 = K_62908; ({ const Value t139883[] = {G.WHITE10_1986, Value(0.5)}; invoke(t139882, NM(198), SITE(93428), t139883, uint32_t(2)); }); }); set(t139885, NM(49), t139884, SITE(93430)); t139884; }); });
{ double e_62921 = 0.0;
for (; (e_62921 < 5.0); (e_62921 = (e_62921 + 1.0))) {
{
(void)({ const Value t139887 = get(K_62908, NM(110), SITE(93431)); invoke(t139887, NM(141), SITE(93432), nullptr, uint32_t(0)); });
(void)({ const Value t139888 = get(K_62908, NM(110), SITE(93433)); ({ const Value t139889[] = {({ const Value t139890 = P14_62912; ({ const Value t139891[] = {Value((x_62916 + ((1.7 + ({ double t139893 = (0.2 * e_62921); (t139893 * num(({ const Value t139892[] = {Value(j_62915), Value(e_62921)}; call(G.hash_29, undefined, t139892, uint32_t(2)); }))); })) * d_62919)))}; invoke(t139890, NM(90), SITE(93434), t139891, uint32_t(1)); }); }), ({ const Value t139894 = P14_62912; ({ const Value t139895[] = {Value((0.5 + (0.3 * e_62921)))}; invoke(t139894, NM(207), SITE(93435), t139895, uint32_t(1)); }); }), Value((0.16 * num(get(T4_62910, NM(200), SITE(93436))))), Value(0.0), Value(G.TAU36_1985)}; invoke(t139888, NM(158), SITE(93437), t139889, uint32_t(5)); }); });
(void)({ const Value t139896 = get(K_62908, NM(110), SITE(93438)); invoke(t139896, NM(143), SITE(93439), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t139897 = K_62908; ({ const Value t139898[] = {TX(7464), Value((num(get(i_62909, NM(64), SITE(93440))) - 14.6)), get(i_62909, NM(88), SITE(93441)), made(SHAPE(924), {Value(1.0), Value((num(y_62911) - (0.5 * num(get(T4_62910, NM(200), SITE(93442))))))})}; invoke(t139897, NM(926), SITE(93443), t139898, uint32_t(4)); }); });
return undefined;
}
// oilpalm 72066
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64878 = c[0]; 
Value bark2_64879 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_64880 = listed({bark2_64879});
{ double i_64882 = 0.0;
for (; (i_64882 < 13.0); (i_64882 = (i_64882 + 1.0))) {
{
double u_64883 = (i_64882 / 12.0); Value a2_64884 = ({ Value t145469 = ({ const Value t145467[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_64883)}; call(G.mix_26, undefined, t145467, uint32_t(3)); }); add(t145469, Value((0.1 * (num(({ const Value t145468[] = {s2_64878, Value(i_64882)}; call(G.hash_29, undefined, t145468, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t145470 = m3_64880; ({ const Value t145471[] = {({ const Value t145472[] = {Value(0.0), Value(0.48), a2_64884, Value((0.5 + (0.08 * num(({ const Value t145473[] = {s2_64878, Value(i_64882), Value(2.0)}; call(G.hash_29, undefined, t145473, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_64884)))))), Value(0.055), Value(4.0)}; call(G.frond_2093, undefined, t145472, uint32_t(7)); })}; invoke(t145470, NM(5), SITE(97088), t145471, uint32_t(1)); }); });
}
} }
Value g_64881 = ({ const Value t145474[] = {m3_64880}; call(G.many3_2088, undefined, t145474, uint32_t(1)); });
(void)({ const Value t145475 = bark2_64879; set(g_64881, NM(195), t145475, SITE(97089)); t145475; });
(void)({ const double t145476 = 14.0; set(g_64881, NM(1402), Value(t145476), SITE(97090)); t145476; });
(void)({ const Value t145477 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_64881, NM(312), t145477, SITE(97091)); t145477; });
return g_64881;
}
// jeeps 72952
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65136 = c[0]; Value i_65137 = c[1]; Value T4_65138 = c[2]; 
const Value t146219 = T4_65138; needObject(t146219); Value r_65139 = get(t146219, NM(108), SITE(97499)); Value H6_65140 = Value(function(w10611, "H6", 1, {K_65136, i_65137}, 2)); double n3_65141 = (5.0 + double(i32((num(({ const Value t146220[] = {Value(1.0)}; call(r_65139, undefined, t146220, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_65142 = ({ const Value t146221[] = {K_65136, T4_65138}; call(G.P0_2148, undefined, t146221, uint32_t(2)); });
{ double e_65144 = 0.0;
for (; (e_65144 < n3_65141); (e_65144 = (e_65144 + 1.0))) {
(void)({ const Value t146223 = K_65136; ({ const Value t146224[] = {made(SHAPE(430), {TX(2040), Value(({ double t146225 = (num(get(i_65137, NM(64), SITE(97500))) - 13.0); (t146225 + (e_65144 * 5.6)); })), Value((less(({ const Value t146226[] = {Value(2.0)}; call(r_65139, undefined, t146226, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t146228 = listed({TX(7602), TX(7603), TX(7604), TX(7605), TX(7606), TX(7607), TX(6141)}); element(t146228, Jmod(num(({ double t146227 = e_65144; add(Value(t146227), get(i_65137, NM(86), SITE(97501))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_65137, NM(88), SITE(97502)), H6_65140}; invoke(t146223, NM(1454), SITE(97503), t146224, uint32_t(3)); }); });
} }
(void)({ const Value t146229 = P14_65142; ({ const Value t146230[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t146231 = T4_65138; ({ const Value t146232[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t146231, NM(206), SITE(97504), t146232, uint32_t(1)); }); })}; invoke(t146229, NM(211), SITE(97505), t146230, uint32_t(2)); }); });
(void)({ const Value t146233 = P14_65142; ({ const Value t146234[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t146235 = T4_65138; ({ const Value t146236[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t146235, NM(206), SITE(97506), t146236, uint32_t(1)); }); })}; invoke(t146233, NM(212), SITE(97507), t146234, uint32_t(5)); }); });
(void)({ const Value t146237 = K_65136; ({ const Value t146238[] = {Value((num(get(i_65137, NM(64), SITE(97508))) - 19.0)), Value((num(get(i_65137, NM(88), SITE(97509))) - 0.6)), ({ Obj* t146239 = object(3); copyInto(t146239, ({ const Value t146240 = K_65136; ({ const Value t146241[] = {get(i_65137, NM(86), SITE(97510))}; invoke(t146240, NM(330), SITE(97511), t146241, uint32_t(1)); }); })); t146239->put(NM(10), TX(613)); t146239->put(NM(96), Value((-1.0))); Value{t146239}; })}; invoke(t146237, NM(107), SITE(97512), t146238, uint32_t(3)); }); });
{ double e_65145 = 0.0;
for (; (e_65145 < 2.0); (e_65145 = (e_65145 + 1.0))) {
(void)({ const Value t146243 = K_65136; ({ const Value t146244[] = {Value(({ double t146245 = (num(get(i_65137, NM(64), SITE(97513))) - 15.5); (t146245 + (e_65145 * 1.2)); })), Value((num(get(i_65137, NM(88), SITE(97514))) - 1.4)), ({ Obj* t146246 = object(3); copyInto(t146246, ({ const Value t146247 = K_65136; ({ const Value t146248[] = {({ Value t146249 = add(get(i_65137, NM(86), SITE(97515)), Value(2.0)); add(t146249, Value(e_65145)); })}; invoke(t146247, NM(330), SITE(97516), t146248, uint32_t(1)); }); })); t146246->put(NM(95), (truthy(e_65145) ? TX(949) : TX(51))); t146246->put(NM(96), Value(1.0)); Value{t146246}; })}; invoke(t146243, NM(107), SITE(97517), t146244, uint32_t(3)); }); });
} }
if (less(get(get(K_65136, NM(154), SITE(97518)), NM(189), SITE(97519)), Value(0.01), 1)) {
(void)({ const Value t146250[] = {K_65136, P14_65142, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM12_2145, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146250, uint32_t(6)); });
}
return undefined;
}
// function 73065
Value w10621(const Call& c) { (void)c;     Value __65230 = c[0]; Value e_65231 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_65231) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_65231) * 4.05))), Value(16.4)})});
}
// goattree 75053
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_66450 = c[0]; Value q2_66451 = c[1]; Value T4_66452 = c[2]; 
Value f3_66453 = get(T4_66452, NM(143), SITE(99753)); double h4_66454 = 5.4; Value P14_66455 = ({ const Value t150034[] = {K_66450, get(T4_66452, NM(0), SITE(99754)), get(T4_66452, NM(33), SITE(99755)), get(T4_66452, NM(200), SITE(99756)), get(T4_66452, NM(205), SITE(99757))}; call(G.pen5_2078, undefined, t150034, uint32_t(5)); });
(void)({ const Value t150035 = T4_66452; ({ const Value t150036[] = {get(T4_66452, NM(0), SITE(99758)), get(T4_66452, NM(33), SITE(99759)), Value(3.0)}; invoke(t150035, NM(289), SITE(99760), t150036, uint32_t(3)); }); });
(void)({ Value t150037 = get(q2_66451, NM(64), SITE(99761)); Value t150038 = get(q2_66451, NM(88), SITE(99762)); Value t150039 = get(q2_66451, NM(92), SITE(99763)); Value t150040 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2526(K_66450, TX(7510), t150037, t150038, Value((h4_66454 * 1.15)), t150039, f3_66453, t150040, get(T4_66452, NM(33), SITE(99764))); });
(void)({ const Value t150041 = P14_66455; ({ const Value t150042[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t150043[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_66453, undefined, t150043, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_66452, NM(200), SITE(99765))))))}; invoke(t150041, NM(213), SITE(99766), t150042, uint32_t(3)); }); });

const Value t150044 = K_66450; needObject(t150044); Value c2_66457 = get(t150044, NM(110), SITE(99767));
(void)({ const Value t150045 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t150046[] = {Value(function(w10788, "", 2, {c2_66457, T4_66452, K_66450, q2_66451}, 2))}; invoke(t150045, NM(12), SITE(99768), t150046, uint32_t(1)); }); });
(void)f10787(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_66450, q2_66451);
(void)({ const Value t150047 = K_66450; ({ const Value t150048[] = {add(get(q2_66451, NM(64), SITE(99769)), Value(4.0)), get(q2_66451, NM(88), SITE(99770)), ({ Obj* t150049 = object(4); copyInto(t150049, ({ const Value t150050 = K_66450; ({ const Value t150051[] = {get(q2_66451, NM(92), SITE(99771))}; invoke(t150050, NM(330), SITE(99772), t150051, uint32_t(1)); }); })); t150049->put(NM(95), TX(856)); t150049->put(NM(517), TX(1960)); t150049->put(NM(96), Value((-1.0))); Value{t150049}; })}; invoke(t150047, NM(107), SITE(99773), t150048, uint32_t(3)); }); });
return undefined;
}
// up6 75058
Value f10787(Value a2_66458, Value b_66459, Value k_66460, Value j_66461, Value K_66450, Value q2_66451) { 
Value w_66462 = add(get(K_66450, NM(105), SITE(99774)), j_66461);
(void)({ const Value t150052 = K_66450; ({ const Value t150053[] = {TX(686), add(get(q2_66451, NM(64), SITE(99775)), a2_66458), get(q2_66451, NM(88), SITE(99776)), made(SHAPE(1704), {Value((truthy(double(i32(num(j_66461)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_66462, k_66460, ({ Value t150054 = listed({TX(1800), TX(6964), TX(7637), TX(7021)}); element(t150054, Jmod(num(j_66461), 4.0)); }), b_66459})}; invoke(t150052, NM(926), SITE(99777), t150053, uint32_t(4)); }); });
return undefined;
}
// back 76834
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_66876 = c[0]; Value z_66877 = c[1]; 
if (!equal(z_66877, Value(95.0))) {
return undefined;
}
(void)({ const Value t150952[] = {K_66876, Value(84.0), Value(6.4), Value(function(w10915, "", 3, {K_66876}, 2))}; call(G.each2_2265, undefined, t150952, uint32_t(4)); });
return undefined;
}
// function 76846
Value w10917(const Call& c) { (void)c;   const double w_66885 = num(c.fn->held_()[0]);  Value __66893 = c[0]; Value f3_66894 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_66894) * 3.1) + 9.3))}), listed({Value(w_66885), Value(((num(f3_66894) * 3.1) + 9.3))})});
}
// ground 77133
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value d_67089 = c[0]; 
return ({ const Value t151402[] = {d_67089}; call(G.rice_2085, undefined, t151402, uint32_t(1)); });
}
// function 77855
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67111 = c[0]; Value n3_67112 = c[1]; Value z_67113 = c[2]; Value l_67114 = restArgs(c, 3); 
(void)({ const Value t151406 = G.more4_2176; ({ Arr* t151407 = array(4); t151407->push(K_67111); t151407->push(n3_67112); t151407->push(z_67113); spread(t151407, l_67114); const Value t151407r = invoke(t151406, NM(459), SITE(100500), t151407->a, uint32_t(t151407->n)); keep(t151407); t151407r; }); });
if ((equal(get(({ Value t151408 = get(K_67111, NM(351), SITE(100501)); element(t151408, get(K_67111, NM(352), SITE(100502))); }), NM(70), SITE(100503)), TX(1965)) || equal(get(({ Value t151409 = get(K_67111, NM(351), SITE(100504)); element(t151409, get(K_67111, NM(354), SITE(100505))); }), NM(70), SITE(100506)), TX(1965)))) {
(void)({ const Value t151410[] = {K_67111, z_67113}; call(G.back_2266, undefined, t151410, uint32_t(2)); });
}
return undefined;
}
// function 80137
Value w11175(const Call& c) { (void)c;     const Value t155247 = listOf(c[0]); Value k_68411 = element(t155247, 0.0); Value g_68412 = element(t155247, 1.0); 
return listed({k_68411, Value(function(w11176, "", 0, {g_68412}, 2))});
}
// function 80986
Value w11220(const Call& c) { (void)c;     Value x_68631 = c[0]; 
return listed({x_68631, Value(3.0)});
}
// s2 81014
Value f11223(double x_68666, double y_68667, double lean5_68662) { 
return listed({Value((x_68666 + (y_68667 * lean5_68662))), Value(y_68667)});
}
// dryport 81667
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_69121 = c[0]; Value i_69122 = c[1]; Value T4_69123 = c[2]; 
Value P14_69124 = ({ const Value t157283[] = {K_69121, i_69122, T4_69123}; call(G.float_2317, undefined, t157283, uint32_t(3)); }); const Value t157284 = T4_69123; needObject(t157284); Value mat5_69125 = get(t157284, NM(206), SITE(104003)); Value m3_69126 = get(t157284, NM(200), SITE(104004)); Value con_69127 = ({ const Value t157285[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_69125, undefined, t157285, uint32_t(1)); });
(void)({ const Value t157286 = P14_69124; ({ const Value t157287[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t157288[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_69125, undefined, t157288, uint32_t(1)); })}; invoke(t157286, NM(212), SITE(104005), t157287, uint32_t(5)); }); });
for (Walk t157289(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t157289.next();) { const Value t157290 = listOf(t157289.now()); Value x_69130 = element(t157290, 0.0); Value w_69131 = element(t157290, 1.0);
{
(void)({ const Value t157291 = P14_69124; ({ const Value t157292[] = {listed({listed({Value((num(x_69130) - num(w_69131))), Value(3.2)}), listed({Value(((num(x_69130) - num(w_69131)) + 1.0)), Value(24.0), x_69130, Value(25.0)}), listed({Value((num(add(x_69130, w_69131)) - 1.0)), Value(24.0), add(x_69130, w_69131), Value(3.2)})}), con_69127}; invoke(t157291, NM(461), SITE(104006), t157292, uint32_t(2)); }); });
(void)({ const Value t157293 = P14_69124; ({ const Value t157294[] = {listed({listed({add(x_69130, Value((num(w_69131) * 0.3))), Value(3.2)}), listed({add(x_69130, Value((num(w_69131) * 0.55))), Value(23.0), x_69130, Value(25.0)}), listed({Value((num(add(x_69130, w_69131)) - 1.0)), Value(24.0), add(x_69130, w_69131), Value(3.2)})}), ({ const Value t157295[] = {K_69121, Value(0.1)}; call(G.dark2_2381, undefined, t157295, uint32_t(2)); }), Value(false)}; invoke(t157293, NM(461), SITE(104007), t157294, uint32_t(3)); }); });
(void)({ const Value t157296 = P14_69124; ({ const Value t157297[] = {Value((num(x_69130) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_69127}; invoke(t157296, NM(212), SITE(104008), t157297, uint32_t(5)); }); });
}
}
Value st4_69128 = ({ const Value t157298[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_69125, undefined, t157298, uint32_t(1)); });
(void)({ const Value t157299 = P14_69124; ({ const Value t157300[] = {({ Arr* t157301 = array(6); t157301->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t157301->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t157301->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t157301, ({ const Value t157302 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t157303[] = {Value(function(w11290, "", 1, {}, 2))}; invoke(t157302, NM(41), SITE(104009), t157303, uint32_t(1)); }); })); t157301->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t157301->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t157301}; }), st4_69128, Value(Jmax(1.4, (1.8 * num(m3_69126))))}; invoke(t157299, NM(213), SITE(104010), t157300, uint32_t(3)); }); });
Value S37_69129 = ({ const Value t157304[] = {K_69121, ({ const Value t157305 = K_69121; ({ const Value t157306[] = {add(get(i_69122, NM(64), SITE(104011)), Value(118.0)), Value((num(get(i_69122, NM(88), SITE(104012))) - 16.0))}; invoke(t157305, NM(268), SITE(104013), t157306, uint32_t(2)); }); }), ({ const Value t157307 = K_69121; ({ const Value t157308[] = {Value(0.0), Value((num(get(i_69122, NM(88), SITE(104014))) - 16.0))}; invoke(t157307, NM(269), SITE(104015), t157308, uint32_t(2)); }); }), Value(({ Value t157310 = get(K_69121, NM(166), SITE(104016)); (num(t157310) / num(({ double t157309 = (num(get(i_69122, NM(88), SITE(104017))) - 16.0); add(Value(t157309), get(K_69121, NM(257), SITE(104018))); }))); })), get(P14_69124, NM(205), SITE(104019))}; call(G.pen5_2078, undefined, t157304, uint32_t(5)); });
(void)({ const Value t157311 = S37_69129; ({ const Value t157312[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t157313[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_69125, undefined, t157313, uint32_t(1)); })}; invoke(t157311, NM(461), SITE(104020), t157312, uint32_t(2)); }); });
(void)({ const Value t157314 = S37_69129; ({ const Value t157315[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t157316[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_69125, undefined, t157316, uint32_t(1)); })}; invoke(t157314, NM(212), SITE(104021), t157315, uint32_t(5)); }); });
{ double e_69133 = 0.0;
for (; (e_69133 < 4.0); (e_69133 = (e_69133 + 1.0))) {
(void)({ const Value t157318 = S37_69129; ({ const Value t157319[] = {Value(((-40.0) + (e_69133 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t157320[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_69125, undefined, t157320, uint32_t(1)); })}; invoke(t157318, NM(212), SITE(104022), t157319, uint32_t(5)); }); });
} }
(void)({ const Value t157321[] = {K_69121, P14_69124, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t157321, uint32_t(6)); });
if (truthy(({ const Value t157322[] = {K_69121}; call(G.day13_2384, undefined, t157322, uint32_t(1)); }))) {
{ double e_69134 = 0.0;
for (; (e_69134 < 3.0); (e_69134 = (e_69134 + 1.0))) {
(void)({ Value t157330 = get(K_69121, NM(110), SITE(104023)); Value t157331 = ({ const Value t157324 = P14_69124; ({ const Value t157325[] = {Value((112.0 + (e_69134 * 2.0)))}; invoke(t157324, NM(90), SITE(104024), t157325, uint32_t(1)); }); }); Value t157332 = ({ const Value t157326 = P14_69124; ({ const Value t157327[] = {Value((17.0 - (e_69134 * 4.0)))}; invoke(t157326, NM(207), SITE(104025), t157327, uint32_t(1)); }); }); double t157333 = ((3.0 + e_69134) * num(m3_69126)); Value t157334 = ({ const Value t157328 = K_69121; ({ const Value t157329[] = {get(get(K_69121, NM(154), SITE(104026)), NM(246), SITE(104027)), G.WHITE16_2371, Value((0.5 * num(get(get(K_69121, NM(154), SITE(104028)), NM(231), SITE(104029)))))}; invoke(t157328, NM(199), SITE(104030), t157329, uint32_t(3)); }); }); f55(t157330, t157331, t157332, t157333, t157334, Value(0.22), Value(e_69134)); });
} }
}
return undefined;
}
// at14 81976
Value f11313(double a2_69336, double k_69337, double R3_69329, double H6_69330) { if (missing(k_69337)) k_69337 = 1.0; 
return listed({Value(((std::cos(a2_69336) * R3_69329) * k_69337)), Value((H6_69330 + ((std::sin(a2_69336) * R3_69329) * k_69337)))});
}
// son 82267
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69554 = c[0]; Value q2_69555 = c[1]; Value T4_69556 = c[2]; 
Value P14_69557 = ({ const Value t158715[] = {K_69554, T4_69556}; call(G.S0_2421, undefined, t158715, uint32_t(2)); }); Value f3_69558 = get(T4_69556, NM(143), SITE(104765)); double w_69559 = (num(get(K_69554, NM(105), SITE(104766))) * 3.4);
{ double e_69560 = 0.0;
for (; (e_69560 < 2.0); (e_69560 = (e_69560 + 1.0))) {
{
(void)({ const Value t158717 = P14_69557; ({ const Value t158718[] = {listed({listed({Value((0.5 + (e_69560 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_69560 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_69560 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_69560 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_69560 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_69560 * 0.5))), Value(0.0)})}), ({ const Value t158719[] = {(truthy(e_69560) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_69558, undefined, t158719, uint32_t(1)); })}; invoke(t158717, NM(461), SITE(104767), t158718, uint32_t(2)); }); });
(void)({ const Value t158720 = P14_69557; ({ const Value t158721[] = {Value((0.42 + (e_69560 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t158722[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_69558, undefined, t158722, uint32_t(1)); }), Value(false)}; invoke(t158720, NM(212), SITE(104768), t158721, uint32_t(6)); }); });
}
} }
(void)({ const Value t158723 = K_69554; ({ const Value t158724[] = {get(q2_69555, NM(64), SITE(104769)), get(q2_69555, NM(88), SITE(104770)), ({ Obj* t158725 = object(5); copyInto(t158725, ({ const Value t158726 = K_69554; ({ const Value t158727[] = {get(q2_69555, NM(92), SITE(104771))}; invoke(t158726, NM(330), SITE(104772), t158727, uint32_t(1)); }); })); t158725->put(NM(95), TX(615)); t158725->put(NM(96), Value(1.0)); t158725->put(NM(125), Value(1.0)); t158725->put(NM(126), TX(7889)); Value{t158725}; })}; invoke(t158723, NM(107), SITE(104773), t158724, uint32_t(3)); }); });
(void)({ const Value t158728 = K_69554; ({ const Value t158729[] = {add(get(q2_69555, NM(64), SITE(104774)), Value(2.4)), get(q2_69555, NM(88), SITE(104775)), ({ Obj* t158730 = object(5); copyInto(t158730, ({ const Value t158731 = K_69554; ({ const Value t158732[] = {add(get(q2_69555, NM(92), SITE(104776)), Value(1.0))}; invoke(t158731, NM(330), SITE(104777), t158732, uint32_t(1)); }); })); t158730->put(NM(96), Value(1.0)); t158730->put(NM(95), TX(51)); t158730->put(NM(125), Value(1.0)); t158730->put(NM(126), TX(6925)); Value{t158730}; })}; invoke(t158728, NM(107), SITE(104778), t158729, uint32_t(3)); }); });
(void)({ const Value t158733 = P14_69557; ({ const Value t158734[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_69559))))})})}), ({ const Value t158735[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_69558, undefined, t158735, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_69556, NM(200), SITE(104779))))))}; invoke(t158733, NM(213), SITE(104780), t158734, uint32_t(3)); }); });
(void)({ const Value t158736 = P14_69557; ({ const Value t158737[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t158738[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_69558, undefined, t158738, uint32_t(1)); })}; invoke(t158736, NM(211), SITE(104781), t158737, uint32_t(2)); }); });
(void)({ const Value t158739 = K_69554; ({ const Value t158740[] = {add(get(q2_69555, NM(64), SITE(104782)), Value(4.4)), get(q2_69555, NM(88), SITE(104783)), ({ Obj* t158741 = object(2); copyInto(t158741, ({ const Value t158742 = K_69554; ({ const Value t158743[] = {add(get(q2_69555, NM(92), SITE(104784)), Value(2.0))}; invoke(t158742, NM(330), SITE(104785), t158743, uint32_t(1)); }); })); t158741->put(NM(96), Value((-1.0))); Value{t158741}; })}; invoke(t158739, NM(107), SITE(104786), t158740, uint32_t(3)); }); });
(void)({ const Value t158744 = P14_69557; ({ const Value t158745[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t158746[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_69558, undefined, t158746, uint32_t(1)); })}; invoke(t158744, NM(461), SITE(104787), t158745, uint32_t(2)); }); });
(void)({ const Value t158747 = P14_69557; ({ const Value t158748[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t158749[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_69558, undefined, t158749, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_69556, NM(200), SITE(104788))))))}; invoke(t158747, NM(213), SITE(104789), t158748, uint32_t(3)); }); });
for (Walk t158750(listed({Value((-1.0)), Value(1.0)})); t158750.next();) { Value d_69561 = t158750.now();
(void)({ const Value t158751 = K_69554; ({ const Value t158752[] = {Value((({ double t158753 = (num(get(q2_69555, NM(64), SITE(104790))) - 3.0); (t158753 + (num(d_69561) * 0.42)); }) + (0.16 * std::sin((w_69559 * 0.5))))), get(q2_69555, NM(88), SITE(104791)), ({ Obj* t158754 = object(3); copyInto(t158754, ({ const Value t158755 = K_69554; ({ const Value t158756[] = {add(add(get(q2_69555, NM(92), SITE(104792)), Value(5.0)), d_69561)}; invoke(t158755, NM(330), SITE(104793), t158756, uint32_t(1)); }); })); t158754->put(NM(96), ((std::sin((w_69559 * 0.25)) > 0.0) ? Value((-num(d_69561))) : d_69561)); t158754->put(NM(95), ((std::sin(num(add(Value((w_69559 * 0.5)), d_69561))) > 0.0) ? TX(949) : TX(51))); Value{t158754}; })}; invoke(t158751, NM(107), SITE(104794), t158752, uint32_t(3)); }); });
}
return undefined;
}
// function 82403
Value w11363(const Call& c) { (void)c;   const Value a2_69651 = c.fn->held_()[0]; const double d_69653 = num(c.fn->held_()[1]); const double b_69652 = num(c.fn->held_()[2]);  Value u_69657 = c[0]; 
return listed({listed({Value((num(a2_69651) - (num(u_69657) * d_69653))), Value(((b_69652 + 0.11) + ((num(u_69657) - 0.3) * 0.15)))}), listed({Value((num(a2_69651) - (num(add(u_69657, Value(0.05))) * d_69653))), Value(((b_69652 + 0.12) + ((num(u_69657) - 0.3) * 0.15)))})});
}
// function 83291
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value e_69871 = c[0]; 
return ({ const Value t159440 = ({ const Value t159439[] = {e_69871}; call(G.day15_2454, undefined, t159439, uint32_t(1)); }); !truthy(t159440) ? t159440 : Value(less(get(get(e_69871, NM(102), SITE(105187)), NM(84), SITE(105188)), Value(14.0), 1)); });
}
// function 84946
Value w11602(const Call& c) { (void)c;     Value p_70599 = c[0]; Value i_70600 = c[1]; 
return (equal(i_70600, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_70599);
}
// chess 85113
Value w11626(const Call& c) { (void)c;     Value E2_70703 = c[0]; 
(void)({ const Value t161059 = E2_70703; ({ const Value t161060[] = {TX(8005), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t161059, NM(427), SITE(106061), t161060, uint32_t(5)); }); });
if (less(get(E2_70703, NM(903), SITE(106062)), Value(0.2), 1)) {
{
(void)({ const Value t161061 = E2_70703; ({ const Value t161062[] = {Value(1.0), Value((-0.95)), made(SHAPE(1751), {TX(856), Value(1.0), TX(8006), Value(0.0), Value(0.0)})}; invoke(t161061, NM(889), SITE(106063), t161062, uint32_t(3)); }); });
(void)({ const Value t161063 = E2_70703; ({ const Value t161064[] = {Value(2.0), Value(0.95), made(SHAPE(1752), {(truthy(double(i32(num(get(E2_70703, NM(92), SITE(106064)))) & i32(1.0))) ? TX(1000) : TX(856)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t161063, NM(889), SITE(106065), t161064, uint32_t(3)); }); });
if (less(({ const Value t161065 = E2_70703; ({ const Value t161066[] = {Value(3.0)}; invoke(t161065, NM(108), SITE(106066), t161066, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161067 = E2_70703; ({ const Value t161068[] = {Value(3.0), Value(1.9), made(SHAPE(3), {TX(931), Value((-1.0))})}; invoke(t161067, NM(889), SITE(106067), t161068, uint32_t(3)); }); });
}
}
}
return undefined;
}
// busker 85121
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70704 = c[0]; 
Value k_70705 = (truthy(double(i32(num(get(E2_70704, NM(92), SITE(106068)))) & i32(1.0))) ? TX(958) : TX(743));
if (less(get(E2_70704, NM(903), SITE(106069)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t161069 = E2_70704; ({ const Value t161070[] = {Value(1.0), Value(0.0), made(SHAPE(1753), {k_70705, (equal(k_70705, TX(743)) ? TX(743) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t161069, NM(889), SITE(106070), t161070, uint32_t(3)); }); });
(void)({ const Value t161071 = get(E2_70704, NM(614), SITE(106071)); ({ const Value t161072[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t161073 = E2_70704; ({ const Value t161074[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t161073, NM(156), SITE(106072), t161074, uint32_t(1)); }); }), Value(true)}; invoke(t161071, NM(212), SITE(106073), t161072, uint32_t(6)); }); });
for (Walk t161075(({ const Value t161077 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t161077, NM(3), SITE(106074), nullptr, uint32_t(0)); })); t161075.next();) { const Value t161076 = listOf(t161075.now()); Value i_70706 = element(t161076, 0.0); Value x_70707 = element(t161076, 1.0);
if (less(({ const Value t161078 = E2_70704; ({ const Value t161079[] = {add(Value(10.0), i_70706)}; invoke(t161078, NM(108), SITE(106075), t161079, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t161080 = E2_70704; ({ const Value t161081[] = {add(Value(2.0), i_70706), x_70707, ({ Obj* t161082 = object(3); t161082->put(NM(95), element(listed({TX(964), TX(51), TX(50)}), i_70706)); t161082->put(NM(96), Value((-1.0))); copyInto(t161082, (equal(i_70706, Value(1.0)) ? made(SHAPE(505), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t161082}; })}; invoke(t161080, NM(889), SITE(106076), t161081, uint32_t(3)); }); });
}
}
(void)({ const Value t161083[] = {E2_70704, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2562, undefined, t161083, uint32_t(5)); });
return undefined;
}
// haze 85582
Value w11683(const Call& c) { (void)c;     Value K_70881 = c[0]; Value col_70882 = c[1]; Value a2_70883 = c[2]; 
if (truthy(get(K_70881, NM(1574), SITE(106343)))) {
return undefined;
}
(void)({ Value t161437 = get(K_70881, NM(110), SITE(106345)); ({ const Value t161436 = ({ const Value t161434 = K_70881; ({ const Value t161435[] = {col_70882, a2_70883}; invoke(t161434, NM(198), SITE(106344), t161435, uint32_t(2)); }); }); set(t161437, NM(49), t161436, SITE(106346)); t161436; }); });
(void)({ const Value t161438 = get(K_70881, NM(110), SITE(106347)); ({ const Value t161439[] = {get(get(K_70881, NM(212), SITE(106348)), NM(0), SITE(106349)), get(get(K_70881, NM(212), SITE(106350)), NM(33), SITE(106351)), Value(({ Value t161440 = get(K_70881, NM(272), SITE(106352)); (num(t161440) - num(get(get(K_70881, NM(212), SITE(106353)), NM(0), SITE(106354)))); })), Value(({ Value t161441 = get(K_70881, NM(266), SITE(106355)); (num(t161441) - num(get(get(K_70881, NM(212), SITE(106356)), NM(33), SITE(106357)))); }))}; invoke(t161438, NM(243), SITE(106358), t161439, uint32_t(4)); }); });
return undefined;
}
// paint 86197
Value w11700(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_70937 = c.fn->held_()[0]; const Value z_70939 = c.fn->held_()[1]; const double v_70943 = num(c.fn->held_()[2]); const Value name_70936 = c.fn->held_()[3];  Value B12_70944 = c[0]; 
const Value t161572 = B12_70944; needObject(t161572); Value c2_70945 = get(t161572, NM(110), SITE(106443)); double S37_70946 = 20.0; Value P14_70947 = Value(function(w11701, "P14", 1, {B12_70944}, 2));
(void)({ const Value t161573 = c2_70945; invoke(t161573, NM(54), SITE(106444), nullptr, uint32_t(0)); });
(void)({ const Value t161574 = c2_70945; ({ const Value t161575[] = {Value((1.0 / S37_70946)), Value(((-1.0) / S37_70946))}; invoke(t161574, NM(137), SITE(106445), t161575, uint32_t(2)); }); });
(void)({ const Value t161576[] = {made(SHAPE(1775), {c2_70945, Value((S37_70946 * num(z_70939))), Value(0.0), Value(0.0), Value((3.0 + (v_70943 * 2.3))), Value(function(w11702, "PX", 1, {Value(S37_70946)}, 2)), Value(function(w11703, "PY", 1, {Value(S37_70946)}, 2)), made(SHAPE(73), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w11704, "span", 0, {}, 2)), Value(function(w11705, "css", 1, {}, 2)), G.mixc3_2571, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1776), {Value(function(w11706, "height", 0, {}, 2))}), made(SHAPE(1777), {P14_70947, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_70944, NM(97), SITE(106446)), Value((1.0 - num(get(B12_70944, NM(97), SITE(106447))))), Value(0.0)})}), made(SHAPE(1778), {Value(function(w11707, "ground", 0, {}, 2)), Value(function(w11708, "a", 0, {}, 2)), Value(function(w11709, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(840), {P14_70947}), Value(0.0), Value((equal(name_70936, TX(2126)) ? (v_70943 * 0.9) : v_70943))}; call(f3_70937, undefined, t161576, uint32_t(5)); });
(void)({ const Value t161577 = c2_70945; invoke(t161577, NM(61), SITE(106448), nullptr, uint32_t(0)); });
return undefined;
}
// function 87122
Value w11730(const Call& c) { (void)c;      
return Value(0.0);
}
// p 88000
Value f11770(Value z_71172, Value h4_71173, Value d_71174, Value K_71168, Value X_71169, Value G15_71170) { if (missing(d_71174)) d_71174 = Value(0.0); 
return listed({({ const Value t162070 = K_71168; ({ const Value t162071[] = {add(X_71169, d_71174), z_71172}; invoke(t162070, NM(268), SITE(106705), t162071, uint32_t(2)); }); }), ({ const Value t162072 = K_71168; ({ const Value t162073[] = {add(G15_71170, h4_71173), z_71172}; invoke(t162072, NM(269), SITE(106706), t162073, uint32_t(2)); }); })});
}
Value w11770(const Call& c) { (void)c; const Value K_71168 = c.fn->held_()[0]; const Value X_71169 = c.fn->held_()[1]; const Value G15_71170 = c.fn->held_()[2]; return Value(f11770(c[0], c[1], c[2], K_71168, X_71169, G15_71170)); }
// small7 89264
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_71677 = c[0]; Value T4_71678 = c[1]; 
(void)({ const double t163547 = 0.9; set(get(K_71677, NM(110), SITE(107569)), NM(144), Value(t163547), SITE(107570)); t163547; });
return ({ const Value t163548[] = {K_71677, get(T4_71678, NM(0), SITE(107571)), get(T4_71678, NM(33), SITE(107572)), get(T4_71678, NM(200), SITE(107573)), get(T4_71678, NM(205), SITE(107574))}; call(G.pen5_2078, undefined, t163548, uint32_t(5)); });
}
// massdriver 89686
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_71773 = c[0]; Value i_71774 = c[1]; Value T4_71775 = c[2]; 
Value P14_71776 = ({ const Value t163784[] = {K_71773, i_71774, T4_71775}; call(G.begin2_2736, undefined, t163784, uint32_t(3)); }); Value mat5_71777 = ({ const Value t163785[] = {K_71773, T4_71775}; call(G.matOf_2753, undefined, t163785, uint32_t(2)); }); const Value t163786 = K_71773; needObject(t163786); Value L2_71778 = get(t163786, NM(154), SITE(107729)); Value c2_71779 = get(t163786, NM(110), SITE(107730)); double W8_71780 = 360.0; Value l_71782 = ({ const Value t163787 = global(NM(136), SITE(107731)); ({ const Value t163788[] = {made(SHAPE(10), {Value(31.0)}), Value(function(w11881, "", 2, {Value(W8_71780)}, 2))}; invoke(t163787, NM(80), SITE(107732), t163788, uint32_t(2)); }); });
(void)({ const Value t163789 = P14_71776; ({ const Value t163790[] = {({ const Value t163793 = ({ const Value t163791 = l_71782; ({ const Value t163792[] = {Value(function(w11882, "", 2, {}, 2))}; invoke(t163791, NM(4), SITE(107733), t163792, uint32_t(1)); }); }); ({ const Value t163794[] = {Value(function(w11883, "", 1, {}, 2))}; invoke(t163793, NM(452), SITE(107734), t163794, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t163789, NM(213), SITE(107735), t163790, uint32_t(3)); }); });
(void)({ const Value t163795 = P14_71776; ({ const Value t163796[] = {listed({l_71782}), ({ const Value t163797 = T4_71775; ({ const Value t163798[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t163797, NM(206), SITE(107736), t163798, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_71776, NM(200), SITE(107737))))))}; invoke(t163795, NM(213), SITE(107738), t163796, uint32_t(3)); }); });
(void)({ const Value t163799 = P14_71776; ({ const Value t163800[] = {listed({l_71782}), null, Value(0.8)}; invoke(t163799, NM(213), SITE(107739), t163800, uint32_t(3)); }); });
for (Walk t163801(l_71782); t163801.next();) { const Value t163802 = listOf(t163801.now()); Value x_71792 = element(t163802, 0.0); Value y_71793 = element(t163802, 1.0);
{
(void)({ const Value t163803 = P14_71776; ({ const Value t163804[] = {Value((num(x_71792) - 1.4)), Value((num(y_71793) - 4.6)), Value(2.8), Value(9.2), ({ const Value t163805[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_71777, undefined, t163805, uint32_t(1)); })}; invoke(t163803, NM(212), SITE(107740), t163804, uint32_t(5)); }); });
}
}
double u_71783 = (Jmod(num(({ Value t163806 = get(K_71773, NM(105), SITE(107741)); add(t163806, Value(Jmod(num(get(i_71774, NM(86), SITE(107742))), 17.0))); })), 17.0) / 2.4);
if ((u_71783 < 1.0)) {
{
double x_71794 = ((-W8_71780) + (((2.0 * W8_71780) * u_71783) * u_71783)); double y_71795 = f11880(x_71794, W8_71780);
(void)({ const Value t163809 = ({ const Value t163807 = K_71773; ({ const Value t163808[] = {G.CYAN2_2728, Value(0.95)}; invoke(t163807, NM(198), SITE(107743), t163808, uint32_t(2)); }); }); set(c2_71779, NM(49), t163809, SITE(107744)); t163809; });
(void)({ const Value t163810 = c2_71779; ({ const Value t163811[] = {Value((num(({ const Value t163812 = P14_71776; ({ const Value t163813[] = {Value(x_71794)}; invoke(t163812, NM(90), SITE(107745), t163813, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t163814 = P14_71776; ({ const Value t163815[] = {Value(y_71795)}; invoke(t163814, NM(207), SITE(107746), t163815, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t163810, NM(243), SITE(107747), t163811, uint32_t(4)); }); });
(void)({ const Value t163816[] = {K_71773, ({ const Value t163817 = P14_71776; ({ const Value t163818[] = {Value(x_71794)}; invoke(t163817, NM(90), SITE(107748), t163818, uint32_t(1)); }); }), ({ const Value t163819 = P14_71776; ({ const Value t163820[] = {Value(y_71795)}; invoke(t163819, NM(207), SITE(107749), t163820, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2728, Value(0.7)}; call(G.glow2_2079, undefined, t163816, uint32_t(6)); });
}
} else {
if ((u_71783 < 1.9)) {
{
double q2_71796 = (u_71783 - 1.0); double x_71797 = (W8_71780 + (q2_71796 * 900.0)); double y_71798 = (f11880(W8_71780, W8_71780) + (q2_71796 * 420.0));
(void)({ const Value t163823 = ({ const Value t163821 = K_71773; ({ const Value t163822[] = {G.WHITE22_2726, Value((1.0 - q2_71796))}; invoke(t163821, NM(198), SITE(107750), t163822, uint32_t(2)); }); }); set(c2_71779, NM(49), t163823, SITE(107751)); t163823; });
(void)({ const Value t163824 = c2_71779; ({ const Value t163825[] = {Value((num(({ const Value t163826 = P14_71776; ({ const Value t163827[] = {Value(x_71797)}; invoke(t163826, NM(90), SITE(107752), t163827, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t163828 = P14_71776; ({ const Value t163829[] = {Value(y_71798)}; invoke(t163828, NM(207), SITE(107753), t163829, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t163824, NM(243), SITE(107754), t163825, uint32_t(4)); }); });
}
}
}
(void)({ const Value t163830 = P14_71776; ({ const Value t163831[] = {Value(((-W8_71780) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t163832[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_71777, undefined, t163832, uint32_t(1)); })}; invoke(t163830, NM(212), SITE(107755), t163831, uint32_t(5)); }); });
(void)({ L2_71778; undefined; });
return undefined;
}
// highland 90241
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value X_72111 = c[0]; Value z_72112 = c[1]; Value base9_72113 = c[2]; Value k_72114 = c[3]; Value sd_72115 = c[4]; 
double u_72116 = ({ double t164643 = ({ double t164641 = (num(({ const Value t164639[] = {sd_72115, k_72114, Value((num(X_72111) / ((num(z_72112) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t164639, uint32_t(3)); })) * 0.74); (t164641 + (num(({ const Value t164640[] = {sd_72115, add(k_72114, Value(40.0)), Value((num(X_72111) / ((num(z_72112) * 0.19) + 90.0)))}; call(G.noise_30, undefined, t164640, uint32_t(3)); })) * 0.24)); }); (t164643 + (0.03 * num(({ const Value t164642[] = {sd_72115, add(k_72114, Value(80.0)), Value((num(X_72111) / ((num(z_72112) * 0.05) + 30.0)))}; call(G.noise_30, undefined, t164642, uint32_t(3)); })))); });
return Value(({ double t164652 = ({ double t164647 = (num(base9_72113) - 0.5); (t164647 - ({ double t164646 = (5.0 * num(({ const Value t164644[] = {z_72112, Value(62.0), Value(180.0)}; call(G.ease_28, undefined, t164644, uint32_t(3)); }))); (t164646 * (1.0 - num(({ const Value t164645[] = {z_72112, Value(300.0), Value(900.0)}; call(G.ease_28, undefined, t164645, uint32_t(3)); })))); })); }); (t164652 + (({ Value t164651 = ({ const Value t164648[] = {z_72112}; call(G.upTo_2769, undefined, t164648, uint32_t(1)); }); (num(t164651) * num(({ const Value t164649[] = {({ const Value t164650[] = {Value(u_72116), Value((-0.42)), Value(0.62)}; call(G.ease_28, undefined, t164650, uint32_t(3)); })}; call(G.S11_2766, undefined, t164649, uint32_t(1)); }))); }) * 0.95)); }));
}
// sugi 90731
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72404 = c[0]; 
Value m3_72405 = listed({({ const Value t165145[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2089, undefined, t165145, uint32_t(6)); })}); double n3_72406 = 9.0;
{ double i_72408 = 0.0;
for (; (i_72408 < n3_72406); (i_72408 = (i_72408 + 1.0))) {
{
double u_72409 = (i_72408 / (n3_72406 - 1.0)); double w_72410 = ((0.15 * Jpow((1.0 - u_72409), 0.72)) + 0.018);
for (Walk t165147(listed({Value((-1.0)), Value(1.0)})); t165147.next();) { Value d_72411 = t165147.now();
(void)({ const Value t165148 = m3_72405; ({ const Value t165149[] = {({ const Value t165150[] = {add(Value(({ double t165151 = (num(s2_72404) * 7.0); (t165151 + (i_72408 * 3.0)); })), d_72411), Value(({ double t165153 = (num(d_72411) * w_72410); (t165153 * (0.42 + (0.3 * num(({ const Value t165152[] = {s2_72404, Value(i_72408), add(d_72411, Value(2.0))}; call(G.hash_29, undefined, t165152, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_72409))), Value((w_72410 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2092, undefined, t165150, uint32_t(7)); })}; invoke(t165148, NM(5), SITE(108488), t165149, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t165154 = m3_72405; ({ const Value t165155[] = {({ const Value t165156[] = {s2_72404, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2092, undefined, t165156, uint32_t(7)); })}; invoke(t165154, NM(5), SITE(108489), t165155, uint32_t(1)); }); });
Value g_72407 = ({ const Value t165157[] = {m3_72405}; call(G.many3_2088, undefined, t165157, uint32_t(1)); });
(void)({ const Value t165158 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_72407, NM(195), t165158, SITE(108490)); t165158; });
(void)({ const double t165159 = 24.0; set(g_72407, NM(1402), Value(t165159), SITE(108491)); t165159; });
(void)({ const Value t165160 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_72407, NM(312), t165160, SITE(108492)); t165160; });
return g_72407;
}
// shine2 92458
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_72823 = c[0]; Value X_72824 = c[1]; Value q2_72825 = c[2]; Value k_72826 = c[3]; 
return ({ const Value t165773[] = {K_72823, null, Value(function(w12077, "", 1, {X_72824, q2_72825, k_72826}, 2))}; call(G.alive_1521, undefined, t165773, uint32_t(3)); });
}
// lovehotel 93790
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_73199 = c[0]; Value i_73200 = c[1]; Value T4_73201 = c[2]; 
Value P14_73202 = ({ const Value t166676[] = {K_73199, T4_73201}; call(G.at6_2906, undefined, t166676, uint32_t(2)); }); Value f3_73203 = ({ const Value t166677[] = {K_73199}; call(G.near6_2075, undefined, t166677, uint32_t(1)); }); Value s2_73204 = get(i_73200, NM(86), SITE(109211)); Value q2_73205 = ({ Value t166679 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t166679, ({ const Value t166678[] = {s2_73204, Value(3.0)}; call(G.mod2_2855, undefined, t166678, uint32_t(2)); })); }); Value wall4_73206 = ({ const Value t166680[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_73203, undefined, t166680, uint32_t(1)); }); Value top2_73207 = ({ const Value t166681[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_73203, undefined, t166681, uint32_t(1)); });
(void)({ const Value t166682 = P14_73202; ({ const Value t166683[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_73206}; invoke(t166682, NM(212), SITE(109212), t166683, uint32_t(5)); }); });
(void)({ const Value t166684[] = {K_73199, P14_73202, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_73204, made(SHAPE(530), {Value(0.34), Value(0.5)})}; call(G.panes4_2808, undefined, t166684, uint32_t(10)); });
for (Walk t166685(listed({Value((-13.0)), Value(13.0)})); t166685.next();) { Value x_73208 = t166685.now();
{
(void)({ const Value t166686 = P14_73202; ({ const Value t166687[] = {Value((num(x_73208) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_73206}; invoke(t166686, NM(212), SITE(109213), t166687, uint32_t(5)); }); });
(void)({ const Value t166688 = P14_73202; ({ const Value t166689[] = {listed({listed({Value((num(x_73208) - 3.0)), Value(17.0)}), listed({x_73208, Value(24.0)}), listed({add(x_73208, Value(3.0)), Value(17.0)})}), top2_73207}; invoke(t166688, NM(211), SITE(109214), t166689, uint32_t(2)); }); });
}
}
(void)({ const Value t166690 = P14_73202; ({ const Value t166691[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_73206}; invoke(t166690, NM(212), SITE(109215), t166691, uint32_t(5)); }); });
(void)({ const Value t166692 = P14_73202; ({ const Value t166693[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_73207}; invoke(t166692, NM(211), SITE(109216), t166693, uint32_t(2)); }); });
{ double e_73209 = 0.0;
for (; (e_73209 < 8.0); (e_73209 = (e_73209 + 1.0))) {
(void)({ const Value t166695 = P14_73202; ({ const Value t166696[] = {Value(((-12.0) + (e_73209 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_73206, Value(false)}; invoke(t166695, NM(212), SITE(109217), t166696, uint32_t(6)); }); });
} }
(void)({ const Value t166697[] = {K_73199, P14_73202, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8104), q2_73205, Value(object())}; call(G.plate3_2807, undefined, t166697, uint32_t(9)); });
(void)({ const Value t166698[] = {K_73199, P14_73202, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_73205, Value(1.4)}; call(G.tube4_2080, undefined, t166698, uint32_t(5)); });
return undefined;
}
// brewery 94133
Value w12158(const Call& c) { Globals& G = *now_; (void)c;     Value K_73458 = c[0]; Value i_73459 = c[1]; Value T4_73460 = c[2]; 
Value P14_73461 = ({ const Value t167452[] = {K_73458, T4_73460}; call(G.at6_2906, undefined, t167452, uint32_t(2)); }); Value f3_73462 = ({ const Value t167453[] = {K_73458}; call(G.near6_2075, undefined, t167453, uint32_t(1)); }); Value s2_73463 = get(i_73459, NM(86), SITE(109618));
(void)({ const Value t167454[] = {K_73458, P14_73461, Value((-14.0)), Value(9.0), s2_73463}; call(G.storehouse_2905, undefined, t167454, uint32_t(5)); });
(void)({ const Value t167455[] = {K_73458, P14_73461, Value(6.0), Value(9.0), add(s2_73463, Value(1.0))}; call(G.storehouse_2905, undefined, t167455, uint32_t(5)); });
(void)({ const Value t167456 = P14_73461; ({ const Value t167457[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t167458[] = {G.PLASTER3_2896}; call(f3_73462, undefined, t167458, uint32_t(1)); })}; invoke(t167456, NM(212), SITE(109619), t167457, uint32_t(5)); }); });
(void)({ const Value t167459[] = {K_73458, P14_73461, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t167460[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73462, undefined, t167460, uint32_t(1)); }), s2_73463}; call(G.lattice2_2899, undefined, t167459, uint32_t(8)); });
(void)({ const Value t167461 = P14_73461; ({ const Value t167462[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t167463 = K_73458; ({ const Value t167464[] = {({ const Value t167465 = K_73458; ({ const Value t167466[] = {({ const Value t167467 = get(K_73458, NM(154), SITE(109620)); ({ const Value t167468[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t167467, NM(237), SITE(109621), t167468, uint32_t(1)); }); }), G.WARM21_2782, Value((0.8 * num(({ const Value t167469[] = {K_73458}; call(G.eve3_2801, undefined, t167469, uint32_t(1)); }))))}; invoke(t167465, NM(199), SITE(109622), t167466, uint32_t(3)); }); })}; invoke(t167463, NM(198), SITE(109623), t167464, uint32_t(1)); }); })}; invoke(t167461, NM(212), SITE(109624), t167462, uint32_t(5)); }); });
(void)({ const Value t167470[] = {K_73458, P14_73461, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2225)}; call(G.noren_2815, undefined, t167470, uint32_t(8)); });
(void)({ const Value t167471[] = {K_73458, P14_73461, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t167472[] = {element(G.TILE5_2894, 0.0)}; call(f3_73462, undefined, t167472, uint32_t(1)); }), made(SHAPE(533), {TX(146), Value(0.8), Value(0.6)})}; call(G.roof2_2810, undefined, t167471, uint32_t(8)); });
(void)({ const Value t167473 = P14_73461; ({ const Value t167474[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t167475[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_73462, undefined, t167475, uint32_t(1)); })}; invoke(t167473, NM(215), SITE(109625), t167474, uint32_t(4)); }); });
(void)({ const Value t167476 = P14_73461; ({ const Value t167477[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t167478[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_73462, undefined, t167478, uint32_t(1)); }), Value(1.0)}; invoke(t167476, NM(213), SITE(109626), t167477, uint32_t(3)); }); });
(void)({ const Value t167479 = P14_73461; ({ const Value t167480[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t167481[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_73462, undefined, t167481, uint32_t(1)); })}; invoke(t167479, NM(212), SITE(109627), t167480, uint32_t(5)); }); });
(void)({ const Value t167482[] = {K_73458, P14_73461, ({ Value t167484 = listed({TX(8119), TX(8120), TX(8121)}); element(t167484, ({ const Value t167483[] = {s2_73463, Value(3.0)}; call(G.mod2_2855, undefined, t167483, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t167485[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_73462, undefined, t167485, uint32_t(1)); })}; call(G.down2_2800, undefined, t167482, uint32_t(7)); });
if (less(({ const Value t167486 = T4_73460; ({ const Value t167487[] = {Value(2.0)}; invoke(t167486, NM(108), SITE(109628), t167487, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t167488[] = {K_73458, P14_73461, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_73463}; call(G.steam_2850, undefined, t167488, uint32_t(8)); });
}
{ double e_73464 = 0.0;
for (; (e_73464 < 4.0); (e_73464 = (e_73464 + 1.0))) {
{ double y_73465 = 0.0;
for (; ({ double t167491 = y_73465; (t167491 < (3.0 - ((e_73464 > 1.0) ? 1.0 : 0.0))); }); (y_73465 = (y_73465 + 1.0))) {
{
(void)({ const Value t167492 = P14_73461; ({ const Value t167493[] = {Value((((-4.4) + (e_73464 * 1.1)) + 7.4)), Value((y_73465 * 0.8)), Value(1.0), Value(0.78), ({ const Value t167494[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_73462, undefined, t167494, uint32_t(1)); })}; invoke(t167492, NM(212), SITE(109629), t167493, uint32_t(5)); }); });
(void)({ const Value t167495 = P14_73461; ({ const Value t167496[] = {listed({listed({listed({Value((3.0 + (e_73464 * 1.1))), Value(((y_73465 * 0.8) + 0.4))}), listed({Value((4.0 + (e_73464 * 1.1))), Value(((y_73465 * 0.8) + 0.4))})})}), ({ const Value t167497[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_73462, undefined, t167497, uint32_t(1)); }), Value(1.0)}; invoke(t167495, NM(213), SITE(109630), t167496, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// limitOf 94724
Value w12214(const Call& c) { (void)c;     Value K_73822 = c[0]; Value X_73823 = c[1]; 
Value w_73824 = get(K_73822, NM(101), SITE(110094)); Value t_73825 = ({ const Value t168408 = w_73824; ({ const Value t168409[] = {X_73823}; invoke(t168408, NM(66), SITE(110095), t168409, uint32_t(1)); }); }); Value R3_73826 = get(t_73825, NM(69), SITE(110096));
return ({ const Value t168413 = get(R3_73826, NM(448), SITE(110097)); truthy(t168413) ? t168413 : (truthy(get(R3_73826, NM(79), SITE(110108))) ? get(get(get(w_73824, NM(63), SITE(110098)), NM(448), SITE(110099)), NM(79), SITE(110100)) : (equal(({ Value t168411; t168411 = ({ const Value t168412 = get(R3_73826, NM(391), SITE(110107)); if (t168412.none()) goto L168410; element(t168412, 0.0); }); L168410: t168411; }), TX(167)) ? get(get(get(w_73824, NM(63), SITE(110101)), NM(448), SITE(110102)), NM(449), SITE(110103)) : get(get(get(w_73824, NM(63), SITE(110104)), NM(448), SITE(110105)), NM(451), SITE(110106)))); });
}
// lavender 95613
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value K_74465 = c[0]; Value q2_74466 = c[1]; Value T4_74467 = c[2]; 
(void)({ const Value t170366[] = {K_74465, q2_74466, T4_74467, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t170371 = ({ const Value t170367[] = {({ const Value t170368[] = {K_74465}; call(G.dayOf2_2789, undefined, t170368, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_28, undefined, t170367, uint32_t(3)); }); (num(t170371) * (1.0 - num(({ const Value t170369[] = {({ const Value t170370[] = {K_74465}; call(G.dayOf2_2789, undefined, t170370, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_28, undefined, t170369, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_2966, undefined, t170366, uint32_t(6)); });
return undefined;
}
// function 95857
Value w12333(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_74583 = c.fn->held_()[0]; const double low9_74587 = num(c.fn->held_()[1]); const Value P14_74584 = c.fn->held_()[2]; const double y_74585 = num(c.fn->held_()[3]); const double sw_74586 = num(c.fn->held_()[4]); const Value K_74577 = c.fn->held_()[5]; const Value T4_74580 = c.fn->held_()[6];  Value q2_74588 = c[0]; Value e_74589 = c[1]; 
double a2_74590 = ((-0.4) + (num(e_74589) * 0.4)); double d_74591 = (truthy(({ const bool t170664 = equal(e_74589, Value(1.0)); !t170664 ? Value(t170664) : at14_74583; })) ? low9_74587 : (2.0 + (0.12 * num(e_74589))));
(void)({ const Value t170665 = P14_74584; ({ const Value t170666[] = {listed({listed({Value(a2_74590), Value((y_74585 - 0.42))}), listed({Value((a2_74590 + (sw_74586 * 2.0))), ({ const Value t170667[] = {Value(y_74585), Value(d_74591), Value(0.5)}; call(G.mix_26, undefined, t170667, uint32_t(3)); }), Value((a2_74590 + sw_74586)), Value((d_74591 + 0.3))})}), null, ({ const Value t170668 = K_74577; ({ const Value t170669[] = {({ const Value t170670 = T4_74580; ({ const Value t170671[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t170670, NM(614), SITE(111384), t170671, uint32_t(1)); }); })}; invoke(t170668, NM(198), SITE(111385), t170669, uint32_t(1)); }); })}; invoke(t170665, NM(461), SITE(111386), t170666, uint32_t(3)); }); });
(void)({ const Value t170672 = P14_74584; ({ const Value t170673[] = {Value(((a2_74590 - 0.06) + sw_74586)), Value(d_74591), Value(0.12), Value(0.32), ({ const Value t170674 = K_74577; ({ const Value t170675[] = {({ const Value t170676 = T4_74580; ({ const Value t170677[] = {q2_74588}; invoke(t170676, NM(614), SITE(111387), t170677, uint32_t(1)); }); })}; invoke(t170674, NM(198), SITE(111388), t170675, uint32_t(1)); }); })}; invoke(t170672, NM(212), SITE(111389), t170673, uint32_t(5)); }); });
(void)({ const Value t170678 = P14_74584; ({ const Value t170679[] = {listed({listed({listed({Value((a2_74590 + sw_74586)), Value(d_74591)}), listed({Value(((a2_74590 + 0.13) + sw_74586)), Value((d_74591 - 0.16))})})}), ({ const Value t170680 = K_74577; ({ const Value t170681[] = {({ const Value t170682 = T4_74580; ({ const Value t170683[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t170682, NM(614), SITE(111390), t170683, uint32_t(1)); }); })}; invoke(t170680, NM(198), SITE(111391), t170681, uint32_t(1)); }); }), Value(1.4)}; invoke(t170678, NM(213), SITE(111392), t170679, uint32_t(3)); }); });
return undefined;
}
// wall 98877
Value w12533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75463 = c[0]; Value X12_75464 = c[1]; Value y02_75465 = c[2]; Value y12_75466 = c[3]; Value d_75467 = c[4]; Value c2_75468 = c[5]; Value k_75469 = c[6]; 
(void)({ const Value t172060 = self; ({ const Value t172061[] = {listed({listed({X02_75463, y02_75465, d_75467}), listed({X12_75464, y02_75465, d_75467}), listed({X12_75464, y12_75466, d_75467}), listed({X02_75463, y12_75466, d_75467})}), c2_75468, k_75469}; invoke(t172060, NM(625), SITE(112357), t172061, uint32_t(3)); }); });
return undefined;
}
// bars 99167
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K_75729 = c[0]; Value a2_75730 = c[1]; Value b_75731 = c[2]; Value t172526 = c[3]; if (t172526.undef()) t172526 = Value(0.1); Value d_75732 = t172526; 
{ double X_75733 = (std::ceil((num(a2_75730) / 2.5)) * 2.5);
for (; less(Value(X_75733), b_75731, 0); (void)(X_75733 = (X_75733 + 2.5))) {
{
(void)({ const Value t172528 = K_75729; ({ const Value t172529[] = {Value((X_75733 + 0.04)), Value((X_75733 + 2.46)), Value(1.06), Value(1.11), d_75732, get(G.C2_3128, NM(1667), SITE(112589))}; invoke(t172528, NM(317), SITE(112590), t172529, uint32_t(6)); }); });
(void)({ const Value t172530 = K_75729; ({ const Value t172531[] = {Value((X_75733 + 0.04)), Value((X_75733 + 2.46)), Value(0.2), Value(0.24), d_75732, get(G.C2_3128, NM(1667), SITE(112591))}; invoke(t172530, NM(317), SITE(112592), t172531, uint32_t(6)); }); });
{ double i_75734 = 0.0;
for (; (i_75734 <= 8.0); (i_75734 = (i_75734 + 1.0))) {
(void)({ const Value t172533 = K_75729; ({ const Value t172534[] = {Value(({ double t172535 = (X_75733 + 0.04); (t172535 + (i_75734 * 0.3)); })), Value(({ double t172536 = (X_75733 + 0.07); (t172536 + (i_75734 * 0.3)); })), Value(0.2), Value(1.1), d_75732, ({ const Value t172537[] = {get(G.C2_3128, NM(1667), SITE(112593)), Value(0.92)}; call(G.dim5_3127, undefined, t172537, uint32_t(2)); })}; invoke(t172533, NM(317), SITE(112594), t172534, uint32_t(6)); }); });
} }
(void)({ const Value t172538 = K_75729; ({ const Value t172539[] = {Value((X_75733 + 0.3)), Value((X_75733 + 0.34)), Value(0.0), Value(0.2), d_75732, get(G.C2_3128, NM(1667), SITE(112595))}; invoke(t172538, NM(317), SITE(112596), t172539, uint32_t(6)); }); });
(void)({ const Value t172540 = K_75729; ({ const Value t172541[] = {Value((X_75733 + 2.16)), Value((X_75733 + 2.2)), Value(0.0), Value(0.2), d_75732, get(G.C2_3128, NM(1667), SITE(112597))}; invoke(t172540, NM(317), SITE(112598), t172541, uint32_t(6)); }); });
(void)({ const Value t172542 = K_75729; ({ const Value t172543[] = {Value((X_75733 + 0.08)), Value((X_75733 + 2.42)), Value(0.3), Value(1.0), Value((num(d_75732) - 0.02)), ({ const Value t172544[] = {({ Value t172546 = G.TENTS_3129; element(t172546, double(i32((num(({ const Value t172545[] = {Value(83.0), Value(std::floor((X_75733 / 7.5))), add(get(K_75729, NM(64), SITE(112599)), Value(2.0))}; call(G.hash_29, undefined, t172545, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim5_3127, undefined, t172544, uint32_t(2)); })}; invoke(t172542, NM(317), SITE(112600), t172543, uint32_t(6)); }); });
}
} }
return undefined;
}
// share5 100595
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value t_76201 = c[0]; Value s2_76202 = c[1]; 
double v_76203 = G.BORE_3197;
for (Walk t173794(get(t_76201, NM(1315), SITE(113397))); t173794.next();) { Value h4_76204 = t173794.now();
(void)(v_76203 = ({ double t173800 = v_76203; Jmax(t173800, num(({ const Value t173795[] = {Value(G.BORE_3197), ({ Value t173796 = G.SHARE2_3196; element(t173796, get(h4_76204, NM(9), SITE(113398))); }), Value(({ Value t173799 = ({ const Value t173797[] = {Value((num(s2_76202) - num(get(h4_76204, NM(75), SITE(113399))))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t173797, uint32_t(3)); }); (num(t173799) * num(({ const Value t173798[] = {Value((num(get(h4_76204, NM(76), SITE(113400))) - num(s2_76202))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t173798, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t173795, uint32_t(3)); }))); }));
}
return Value(v_76203);
}
// function 100632
Value w12675(const Call& c) { (void)c;   const Value s2_76224 = c.fn->held_()[0];  Value q2_76228 = c[0]; 
return Value(((!truthy(get(q2_76228, NM(1315), SITE(113460))) && less(s2_76224, get(q2_76228, NM(64), SITE(113461)), 1)) && less(s2_76224, get(q2_76228, NM(65), SITE(113462)), 0)));
}
// function 100828
Value w12736(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_76461 = c.fn->held_()[0]; const Value h4_76443 = c.fn->held_()[1]; const Value F6_76448 = c.fn->held_()[2]; const Value side7_76469 = c.fn->held_()[3];  Value s2_76472 = c[0]; 
return ({ const Value t174385 = lats_76461; ({ const Value t174386[] = {Value(function(w12737, "", 1, {h4_76443, F6_76448, s2_76472, side7_76469, self}, 2))}; invoke(t174385, NM(41), SITE(113755), t174386, uint32_t(1)); }); });
}
// function 100936
Value w12763(const Call& c) { (void)c;   const Value r0_76617 = c.fn->held_()[0];  Value f3_76637 = c[0]; 
return add(f12753(f3_76637), Value(0.06));
}
// isle 101302
Value w12876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77207 = c[0]; Value h4_77208 = c[1]; Value Q_77209 = c[2]; Value l_77210 = c[3]; const Value t175175 = c[4]; needObject(t175175); Value X_77211 = get(t175175, NM(90), SITE(114227)); Value z_77212 = get(t175175, NM(88), SITE(114228)); Value wd_77213 = get(t175175, NM(30), SITE(114229)); Value a2_77214 = c[5]; Value b_77215 = c[6]; 
Value s2_77216 = ({ const Value t175176 = Q_77209; ({ const Value t175177[] = {X_77211}; invoke(t175176, NM(64), SITE(114230), t175177, uint32_t(1)); }); }); const Value t175178 = k_77207; needObject(t175178); Value L2_77217 = get(t175178, NM(154), SITE(114231)); Value F6_77218 = get(t175178, NM(255), SITE(114232)); Value pt_77219 = get(t175178, NM(2951), SITE(114233));
if ((less(s2_77216, a2_77214, 0) || less(s2_77216, b_77215, 3))) {
return undefined;
}
Value f3_77220 = ({ const Value t175179[] = {s2_77216}; call(F6_77218, undefined, t175179, uint32_t(1)); }); Value o_77221 = ({ const Value t175180 = self; ({ const Value t175181[] = {get(Q_77209, NM(91), SITE(114234)), f3_77220, z_77212}; invoke(t175180, NM(373), SITE(114235), t175181, uint32_t(3)); }); }); double g_77223 = ({ Value t175184 = ({ const Value t175182 = Q_77209; ({ const Value t175183[] = {X_77211}; invoke(t175182, NM(342), SITE(114236), t175183, uint32_t(1)); }); }); (num(t175184) - num(get(f3_77220, NM(186), SITE(114237)))); });
{ double e_77229 = 0.0;
for (; (e_77229 < 20.0); (e_77229 = (e_77229 + 1.0))) {
{
double p_77230 = ((e_77229 / 20.0) * 6.2832); double q2_77231 = (((e_77229 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t175186 = L2_77217; ({ const Value t175187[] = {f12877(p_77230, 1.0, (g_77223 - 2.8), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(q2_77231, 1.0, (g_77223 - 2.8), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(q2_77231, 0.93, (g_77223 + 0.2), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(p_77230, 0.93, (g_77223 + 0.2), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(2959), SITE(114238))}; invoke(t175186, NM(1605), SITE(114239), t175187, uint32_t(6)); }); });
(void)({ const Value t175188 = L2_77217; ({ const Value t175189[] = {f12877(p_77230, 0.93, (g_77223 + 0.2), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(q2_77231, 0.93, (g_77223 + 0.2), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(q2_77231, 0.86, (g_77223 + 0.4), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(p_77230, 0.86, (g_77223 + 0.4), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(2959), SITE(114240))}; invoke(t175188, NM(1605), SITE(114241), t175189, uint32_t(6)); }); });
(void)({ const Value t175190 = L2_77217; ({ const Value t175191[] = {f12877(p_77230, 0.86, (g_77223 + 0.4), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(q2_77231, 0.86, (g_77223 + 0.4), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(0.0, 0.0, (g_77223 + 0.4), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), f12877(0.0, 0.0, (g_77223 + 0.4), pt_77219, f3_77220, o_77221, Q_77209, wd_77213), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t175190, NM(1605), SITE(114242), t175191, uint32_t(6)); }); });
}
} }
return undefined;
}
// darkAt 101354
Value w12883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77249 = c[0]; 
Box* d_77250 = box(Value(0.0));
(void)({ const Value t175243 = get(self, NM(103), SITE(114296)); ({ const Value t175244[] = {s2_77249, Value(function(w12884, "", 1, {Value(reinterpret_cast<uint64_t>(d_77250), 0)}, 2))}; invoke(t175243, NM(1728), SITE(114297), t175244, uint32_t(2)); }); });
return d_77250->v;
}
// km 101363
Value w12885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77252 = c[0]; Value out8_77253 = c[1]; Value i_77254 = c[2]; 
(void)({ const bool t175245 = true; set(i_77254, NM(838), Value(t175245), SITE(114300)); t175245; });
Value c2_77255 = get(self, NM(110), SITE(114301)); double w_77256 = 96.0; double h4_77257 = 48.0;
(void)({ const double t175246 = w_77256; set(get(c2_77255, NM(1476), SITE(114302)), NM(51), Value(t175246), SITE(114303)); t175246; });
(void)({ const double t175247 = h4_77257; set(get(c2_77255, NM(1476), SITE(114304)), NM(344), Value(t175247), SITE(114305)); t175247; });
(void)({ const Value t175248 = TX(8261); set(c2_77255, NM(49), t175248, SITE(114306)); t175248; });
(void)({ const Value t175249 = c2_77255; ({ const Value t175250[] = {Value(0.0), Value(0.0), Value(w_77256), Value(h4_77257)}; invoke(t175249, NM(243), SITE(114307), t175250, uint32_t(4)); }); });
(void)({ const Value t175251 = TX(8262); set(c2_77255, NM(140), t175251, SITE(114308)); t175251; });
(void)({ const double t175252 = 3.0; set(c2_77255, NM(144), Value(t175252), SITE(114309)); t175252; });
(void)({ const Value t175253 = c2_77255; ({ const Value t175254[] = {Value(2.0), Value(2.0), Value((w_77256 - 4.0)), Value((h4_77257 - 4.0))}; invoke(t175253, NM(338), SITE(114310), t175254, uint32_t(4)); }); });
(void)({ const Value t175255 = TX(8263); set(c2_77255, NM(49), t175255, SITE(114311)); t175255; });
(void)({ const Value t175256 = TX(8264); set(c2_77255, NM(48), t175256, SITE(114312)); t175256; });
(void)({ const Value t175257 = TX(34); set(c2_77255, NM(52), t175257, SITE(114313)); t175257; });
(void)({ const Value t175258 = TX(2388); set(c2_77255, NM(1700), t175258, SITE(114314)); t175258; });
(void)({ const Value t175259 = c2_77255; ({ const Value t175260[] = {get(i_77254, NM(60), SITE(114315)), Value((w_77256 / 2.0)), Value(((h4_77257 / 2.0) + 2.0))}; invoke(t175259, NM(53), SITE(114316), t175260, uint32_t(3)); }); });
Value t_77258 = ({ const Value t175261 = get(self, NM(286), SITE(114317)); ({ const Value t175262[] = {Value(w_77256), Value(h4_77257)}; invoke(t175261, NM(1302), SITE(114318), t175262, uint32_t(2)); }); });
(void)({ const Value t175263 = get(self, NM(286), SITE(114319)); ({ const Value t175264[] = {t_77258, get(c2_77255, NM(1476), SITE(114320))}; invoke(t175263, NM(143), SITE(114321), t175264, uint32_t(2)); }); });
(void)({ const Value t175265 = made(SHAPE(1870), {t_77258, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w12886, "free", 0, {t_77258, self}, 2))}); set(i_77254, NM(1690), t175265, SITE(114322)); t175265; });
Value p_77259 = ({ const Value t175266 = sc_77252; ({ const Value t175267[] = {Value((num(get(i_77254, NM(90), SITE(114323))) - 1.4)), out8_77253}; invoke(t175266, NM(156), SITE(114324), t175267, uint32_t(2)); }); });
(void)({ const Value t175268 = sc_77252; ({ const Value t175269[] = {i_77254, out8_77253, p_77259, Value((-7.4)), get(p_77259, NM(186), SITE(114325))}; invoke(t175268, NM(613), SITE(114326), t175269, uint32_t(5)); }); });
return undefined;
}
// paint 101467
Value w12896(const Call& c) { Globals& G = *now_; (void)c;   Box* i_77289 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_77290 = c[0]; 
return ({ const Value t175385[] = {i_77289->v, B12_77290}; call(G.bystander_2676, undefined, t175385, uint32_t(2)); });
}
// clamp11 102921
Value w12992(const Call& c) { (void)c;     Value x_77676 = c[0]; Value t175957 = c[1]; if (t175957.undef()) t175957 = Value(0.0); Value a2_77677 = t175957; Value t175958 = c[2]; if (t175958.undef()) t175958 = Value(1.0); Value b_77678 = t175958; 
return (less(x_77676, a2_77677, 0) ? a2_77677 : (less(x_77676, b_77678, 1) ? b_77678 : x_77676));
}
// hang 103953
Value w13030(const Call& c) { (void)c;     Value sc_77847 = c[0]; Value out8_77848 = c[1]; Value V3_77849 = c[2]; 
if (truthy(lengthOf(V3_77849, SITE(115182)))) {
(void)({ const Value t176396 = get(out8_77848, NM(419), SITE(115183)); ({ const Value t176397[] = {made(SHAPE(1880), {TX(501), get(out8_77848, NM(64), SITE(115184)), Value(true), Value(true), ({ const Value t176398 = get(sc_77847, NM(286), SITE(115185)); ({ const Value t176399[] = {TX(2382), ({ const Value t176400[] = {V3_77849}; construct(global(NM(490), SITE(115186)), t176400, uint32_t(1)); })}; invoke(t176398, NM(1694), SITE(115187), t176399, uint32_t(2)); }); }), made(SHAPE(1869), {f4013(sc_77847), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13031, "free", 0, {}, 0))})})}; invoke(t176396, NM(5), SITE(115188), t176397, uint32_t(1)); }); });
}
return undefined;
}
// free 104440
Value w13067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_77949 = c[0]; 
(void)({ const Value t176587 = get(self, NM(286), SITE(115375)); ({ const Value t176588[] = {get(q2_77949, NM(63), SITE(115376))}; invoke(t176587, NM(450), SITE(115377), t176588, uint32_t(1)); }); });
if (truthy(get(q2_77949, NM(2983), SITE(115378)))) {
(void)({ const Value t176589 = get(self, NM(286), SITE(115379)); ({ const Value t176590[] = {get(q2_77949, NM(2983), SITE(115380))}; invoke(t176589, NM(450), SITE(115381), t176590, uint32_t(1)); }); });
}
(void)({ const Value t176591 = get(self, NM(286), SITE(115382)); ({ const Value t176592[] = {get(q2_77949, NM(391), SITE(115383))}; invoke(t176591, NM(450), SITE(115384), t176592, uint32_t(1)); }); });
(void)({ const Value t176593 = get(self, NM(286), SITE(115385)); ({ const Value t176594[] = {get(q2_77949, NM(2290), SITE(115386))}; invoke(t176593, NM(450), SITE(115387), t176594, uint32_t(1)); }); });
(void)({ const Value t176595 = get(self, NM(286), SITE(115388)); ({ const Value t176596[] = {get(q2_77949, NM(871), SITE(115389))}; invoke(t176595, NM(450), SITE(115390), t176596, uint32_t(1)); }); });
(void)({ const Value t176597 = get(self, NM(286), SITE(115391)); ({ const Value t176598[] = {get(q2_77949, NM(812), SITE(115392))}; invoke(t176597, NM(450), SITE(115393), t176598, uint32_t(1)); }); });
(void)({ const Value t176599 = get(self, NM(286), SITE(115394)); ({ const Value t176600[] = {get(q2_77949, NM(1706), SITE(115395))}; invoke(t176599, NM(450), SITE(115396), t176600, uint32_t(1)); }); });
for (Walk t176601(get(q2_77949, NM(419), SITE(115397))); t176601.next();) { Value i_77950 = t176601.now();
{
(void)({ const Value t176602 = get(self, NM(286), SITE(115398)); ({ const Value t176603[] = {get(i_77950, NM(200), SITE(115399))}; invoke(t176602, NM(450), SITE(115400), t176603, uint32_t(1)); }); });
(void)({ const Value t176604 = get(self, NM(286), SITE(115401)); ({ const Value t176605[] = {get(i_77950, NM(423), SITE(115402))}; invoke(t176604, NM(450), SITE(115403), t176605, uint32_t(1)); }); });
(void)({ const Value t176606 = get(self, NM(286), SITE(115404)); ({ const Value t176607[] = {get(i_77950, NM(221), SITE(115405))}; invoke(t176606, NM(450), SITE(115406), t176607, uint32_t(1)); }); });
(void)({ const Value t176608 = get(self, NM(286), SITE(115407)); ({ const Value t176609[] = {get(i_77950, NM(1016), SITE(115408))}; invoke(t176608, NM(450), SITE(115409), t176609, uint32_t(1)); }); });
(void)({ Value t176611; t176611 = ({ const Value t176612 = get(i_77950, NM(1690), SITE(115410)); if (t176612.none()) goto L176610; invoke(t176612, NM(450), SITE(115411), nullptr, uint32_t(0)); }); L176610: t176611; });
}
}
(void)({ Value t176614; t176614 = ({ const Value t176615 = get(self, NM(299), SITE(115412)); if (t176615.none()) goto L176613; ({ const Value t176616[] = {q2_77949}; invoke(t176615, NM(913), SITE(115413), t176616, uint32_t(1)); }); }); L176613: t176614; });
(void)({ const bool t176617 = true; set(q2_77949, NM(908), Value(t176617), SITE(115414)); t176617; });
return undefined;
}
// cut3 104707
Value f13119(Value q3_78233, Value r_78234, Value p_78235, double u_78224, double w0_78223, Value at14_78138, Value side7_78179, Value oy_78118) { Globals& G = *now_; 
Value h4_78236 = ({ const Value t177347[] = {get(q3_78233, NM(167), SITE(116070)), get(r_78234, NM(167), SITE(116071)), Value(u_78224)}; call(G.mix_26, undefined, t177347, uint32_t(3)); });
return ({ Obj* t177348 = object(4); copyInto(t177348, q3_78233); t177348->put(NM(766), Value(w0_78223)); t177348->put(NM(167), h4_78236); t177348->put(NM(584), f13112(p_78235, Value((num(side7_78179) * num(add((less(side7_78179, Value(0.0), 0) ? get(p_78235, NM(1646), SITE(116072)) : get(p_78235, NM(1647), SITE(116073))), Value(w0_78223))))), h4_78236, oy_78118)); Value{t177348}; });
}
// up6 105072
Value f13211(Value X_78583, Box* gb_78572, Value g_78570, Box* ga_78571) { 
return (((({ Value t177942 = gb_78572->v; less(t177942, get(g_78570, NM(76), SITE(116565)), 1); }) && less(X_78583, Value((num(get(g_78570, NM(76), SITE(116566))) - 12.0)), 1)) || (({ Value t177943 = ga_78571->v; less(t177943, get(g_78570, NM(75), SITE(116567)), 0); }) && less(X_78583, add(get(g_78570, NM(75), SITE(116568)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t177940 = g_78570; ({ const Value t177941[] = {X_78583}; invoke(t177940, NM(616), SITE(116564), t177941, uint32_t(1)); }); }));
}
// wooded 105178
Value w13230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78723 = c[0]; Value S03_78724 = c[1]; Value S110_78725 = c[2]; Value tun_78726 = c[3]; Value all6_78727 = c[4]; Value RGN_78728 = c[5]; Value rl2_78729 = c[6]; 
Value w_78730 = get(self, NM(30), SITE(116708)); Value st4_78731 = get(self, NM(103), SITE(116709)); Value sd_78732 = get(w_78730, NM(86), SITE(116710)); Value g_78733 = ({ const Value t178097 = st4_78731; ({ const Value t178098[] = {Value(9.0), add(S03_78724, Value(50.0))}; invoke(t178097, NM(2998), SITE(116711), t178098, uint32_t(2)); }); });
if (!truthy(g_78733)) {
return undefined;
}
bool cedar_78734 = equal(get(get(w_78730, NM(63), SITE(116712)), NM(1), SITE(116713)), TX(643)); bool green4_78735 = (equal(get(get(w_78730, NM(63), SITE(116714)), NM(1), SITE(116715)), TX(19)) || equal(get(get(w_78730, NM(63), SITE(116716)), NM(1), SITE(116717)), TX(12))); Value thick_78736 = (cedar_78734 ? Value(0.85) : (green4_78735 ? Value((0.3 + (0.5 * num(({ const Value t178099[] = {({ const Value t178100[] = {add(S03_78724, Value(50.0))}; call(RGN_78728, undefined, t178100, uint32_t(1)); })}; call(G.clamp_25, undefined, t178099, uint32_t(1)); }))))) : ({ const Value t178101[] = {Value((0.05 + (num(({ const Value t178102[] = {add(S03_78724, Value(50.0))}; call(RGN_78728, undefined, t178102, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t178101, uint32_t(3)); })));
for (Walk t178103(tun_78726); t178103.next();) { Value t_78737 = t178103.now();
{ Box* i_78738 = box(Value(std::ceil((({ double t178105 = Jmax(num(S03_78724), (num(get(t_78737, NM(64), SITE(116718))) - 12.0)); (t178105 - num(get(t_78737, NM(64), SITE(116719)))); }) / 8.0))));
for (bool t178104 = false;; t178104 = true) { if (t178104) { i_78738 = box(i_78738->v); (i_78738->v = Value((num(i_78738->v) + 1.0)));
 } if (!({ Value t178107 = ({ Value t178106 = get(t_78737, NM(64), SITE(116720)); add(t178106, Value((num(i_78738->v) * 8.0))); }); less(t178107, Value(Jmin(num(S110_78725), num(add(get(t_78737, NM(65), SITE(116721)), Value(12.0))))), 0); })) break;
{ Box* k_78739 = box(Value((-15.0)));
for (bool t178108 = false;; t178108 = true) { if (t178108) { k_78739 = box(k_78739->v); (k_78739->v = Value((num(k_78739->v) + 1.0)));
 } if (!less(k_78739->v, Value(15.0), 2)) break;
{
Value X_78741 = ({ Value t178110 = get(t_78737, NM(64), SITE(116722)); add(t178110, Value((num(({ Value t178109 = i_78738->v; add(t178109, Value((0.8 * (num(f13231(0.0, sd_78732, i_78738, k_78739, t_78737)) - 0.5)))); })) * 8.0))); }); double lat2_78742 = ((num(({ Value t178111 = k_78739->v; add(t178111, Value((0.8 * (num(f13231(1.0, sd_78732, i_78738, k_78739, t_78737)) - 0.5)))); })) * 10.5) - 3.0); double side7_78743 = ((lat2_78742 < 0.0) ? (-1.0) : 1.0);
if (((less(X_78741, S03_78724, 0) || less(X_78741, S110_78725, 3)) || less(({ const Value t178112 = get(out8_78723, NM(2999), SITE(116723)); truthy(t178112) ? t178112 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_78744 = ({ double t178113 = (num(X_78741) - num(get(t_78737, NM(64), SITE(116724)))); Jmin(t178113, (num(get(t_78737, NM(65), SITE(116725))) - num(X_78741))); });
if (((e_78744 > 170.0) || ({ Value t178115 = f13231(2.0, sd_78732, i_78738, k_78739, t_78737); less(t178115, Value((num(thick_78736) * (0.55 + (0.9 * num(({ const Value t178114[] = {sd_78732, Value(1230.0), Value(((num(X_78741) / 40.0) + (lat2_78742 / 55.0)))}; call(G.noise_30, undefined, t178114, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_78745 = ({ const Value t178116 = self; ({ const Value t178117[] = {X_78741, out8_78723}; invoke(t178116, NM(156), SITE(116726), t178117, uint32_t(2)); }); }); Value edge5_78746 = ((side7_78743 < 0.0) ? get(p_78745, NM(1646), SITE(116727)) : get(p_78745, NM(1647), SITE(116728))); double o_78747 = std::fabs(lat2_78742);
if (truthy(({ const bool t178121 = ((less(Value(o_78747), add(edge5_78746, Value(7.0)), 0) && (e_78744 < 7.0)) || ((e_78744 < 1.0) && less(Value(o_78747), add(edge5_78746, Value(12.0)), 0))); t178121 ? Value(t178121) : ({ const Value t178120 = lengthOf(rl2_78729, SITE(116729)); !truthy(t178120) ? t178120 : Value(less(({ const Value t178118 = get(self, NM(1049), SITE(116730)); ({ const Value t178119[] = {rl2_78729, X_78741, Value((30.0 - lat2_78742))}; invoke(t178118, NM(161), SITE(116731), t178119, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value h4_78748 = (less(Value(o_78747), add(edge5_78746, Value(0.6)), 0) ? f3630(w_78730, X_78741, Value((-1.0)), get(p_78745, NM(186), SITE(116732)), Value((-1.0))) : ({ const Value t178122 = self; ({ const Value t178123[] = {p_78745, Value(side7_78743), Value(o_78747), X_78741}; invoke(t178122, NM(1147), SITE(116733), t178123, uint32_t(4)); }); }));
if ((less(h4_78748, add(get(p_78745, NM(186), SITE(116734)), Value(2.0)), 0) || ((side7_78743 < 0.0) && !equal(({ const Value t178124 = self; ({ const Value t178125[] = {X_78741, ({ const Value t178126 = self; ({ const Value t178127[] = {p_78745, Value(lat2_78742)}; invoke(t178126, NM(2920), SITE(116735), t178127, uint32_t(2)); }); }), h4_78748}; invoke(t178124, NM(1450), SITE(116736), t178125, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_78749 = less(f13231(4.0, sd_78732, i_78738, k_78739, t_78737), Value(0.4), 0); Value q0_78750 = (cedar_78734 ? made(SHAPE(1894), {(leafy_78749 ? (less(f13231(5.0, sd_78732, i_78738, k_78739, t_78737), Value(0.7), 0) ? TX(8064) : TX(2244)) : TX(2314)), f13231(6.0, sd_78732, i_78738, k_78739, t_78737), Value(double(i32(num(k_78739->v)) & i32(1.0))), Value((leafy_78749 ? (9.0 + (5.0 * num(f13231(7.0, sd_78732, i_78738, k_78739, t_78737)))) : (14.0 + (7.0 * num(f13231(7.0, sd_78732, i_78738, k_78739, t_78737))))))}) : ({ const Value t178133 = ({ const Value t178128[] = {Value(({ double t178129 = Jround((num(X_78741) / 9.0)); (t178129 + (num(k_78739->v) * 31.0)); }))}; call(g_78733, undefined, t178128, uint32_t(1)); }); truthy(t178133) ? t178133 : ({ const bool t178132 = green4_78735; !t178132 ? Value(t178132) : ({ const Value t178130[] = {Value((({ double t178131 = Jround((num(X_78741) / 9.0)); (t178131 + (num(k_78739->v) * 31.0)); }) + 977.0))}; call(g_78733, undefined, t178130, uint32_t(1)); }); }); }));
if (!truthy(q0_78750)) {
continue;
}
Value q2_78751 = ({ const Value t178134 = st4_78731; ({ const Value t178135[] = {get(q0_78750, NM(18), SITE(116737)), Value(std::floor((num(get(q0_78750, NM(899), SITE(116738))) * 4.0))), Value(double(i32(num(get(q0_78750, NM(333), SITE(116739)))) & i32(1.0))), ({ Value t178137 = (less(get(self, NM(307), SITE(116740)), Value(0.25), 1) ? TX(2084) : TX(26)); add(t178137, ({ const Value t178136 = get(st4_78731, NM(1329), SITE(116741)); truthy(t178136) ? t178136 : TX(26); })); })}; invoke(t178134, NM(229), SITE(116742), t178135, uint32_t(4)); }); }); double T4_78752 = ({ Value t178138 = get(q0_78750, NM(407), SITE(116743)); (num(t178138) * (0.75 + (0.4 * num(f13231(3.0, sd_78732, i_78738, k_78739, t_78737))))); }); double half5_78753 = ((T4_78752 * 0.5) / num(get(q2_78751, NM(160), SITE(116744)))); Value lb_78754 = ({ const Value t178139[] = {p_78745, Value(lat2_78742)}; call(G.bow2_3027, undefined, t178139, uint32_t(2)); }); Value x_78755 = ({ Value t178140 = get(p_78745, NM(0), SITE(116745)); add(t178140, Value((num(get(p_78745, NM(110), SITE(116746))) * num(lb_78754)))); }); Value z_78756 = ({ Value t178141 = get(p_78745, NM(88), SITE(116747)); add(t178141, Value((num(get(p_78745, NM(97), SITE(116748))) * num(lb_78754)))); }); double y02_78757 = (({ double t178142 = (num(h4_78748) - num(get(out8_78723, NM(33), SITE(116749)))); (t178142 - ((T4_78752 * 0.06) / num(get(q2_78751, NM(160), SITE(116750))))); }) - 0.3); double y12_78758 = (y02_78757 + (T4_78752 / num(get(q2_78751, NM(160), SITE(116751))))); Value u0_78759 = add(get(q2_78751, NM(832), SITE(116752)), Value(0.001)); Value u1_78760 = add(get(q2_78751, NM(832), SITE(116753)), Value(0.124)); Value v0_78761 = add(get(q2_78751, NM(150), SITE(116754)), Value(0.124)); Value v1_78762 = add(get(q2_78751, NM(150), SITE(116755)), Value(0.001)); Value a2_78763 = listed({Value((num(x_78755) - (num(get(p_78745, NM(110), SITE(116756))) * half5_78753))), Value(y02_78757), Value((num(z_78756) - (num(get(p_78745, NM(97), SITE(116757))) * half5_78753)))}); Value b_78764 = listed({add(x_78755, Value((num(get(p_78745, NM(110), SITE(116758))) * half5_78753))), Value(y02_78757), add(z_78756, Value((num(get(p_78745, NM(97), SITE(116759))) * half5_78753)))});
(void)({ const Value t178144 = add(({ const Value t178143 = get(out8_78723, NM(2999), SITE(116760)); truthy(t178143) ? t178143 : Value(0.0); }), Value(1.0)); set(out8_78723, NM(2999), t178144, SITE(116761)); t178144; });
(void)({ const Value t178145 = all6_78727; ({ const Value t178146[] = {listed({X_78741, ({ Arr* t178147 = array(24); spread(t178147, a2_78763); t178147->push(u0_78759); t178147->push(v0_78761); spread(t178147, b_78764); t178147->push(u1_78760); t178147->push(v0_78761); t178147->push(element(b_78764, 0.0)); t178147->push(Value(y12_78758)); t178147->push(element(b_78764, 2.0)); t178147->push(u1_78760); t178147->push(v1_78762); spread(t178147, a2_78763); t178147->push(u0_78759); t178147->push(v0_78761); t178147->push(element(b_78764, 0.0)); t178147->push(Value(y12_78758)); t178147->push(element(b_78764, 2.0)); t178147->push(u1_78760); t178147->push(v1_78762); t178147->push(element(a2_78763, 0.0)); t178147->push(Value(y12_78758)); t178147->push(element(a2_78763, 2.0)); t178147->push(u0_78759); t178147->push(v1_78762); Value{t178147}; })})}; invoke(t178145, NM(5), SITE(116762), t178146, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 105263
Value w13244(const Call& c) { Globals& G = *now_; (void)c;   const Value g_78853 = c.fn->held_()[0]; const Value ch2_78815 = c.fn->held_()[1];  Value e_78854 = c[0]; 
return Value(({ double t178367 = std::fabs(({ Value t178366 = get(e_78854, NM(64), SITE(116975)); (num(t178366) - f13242(g_78853, ch2_78815)); })); less(Value(t178367), add(get(G.STOP_553, NM(80), SITE(116976)), Value(30.0)), 0); }));
}
// function 105393
Value w13265(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_78906 = c.fn->held_()[0]; const Value H7_78962 = c.fn->held_()[1];  Value x_78968 = c[0]; 
return Value((num(({ const Value t178718 = get(self, NM(2917), SITE(117478)); ({ const Value t178719[] = {add(get(i_78906, NM(1729), SITE(117479)), x_78968), get(i_78906, NM(88), SITE(117480))}; invoke(t178718, NM(6), SITE(117481), t178719, uint32_t(2)); }); })) - num(H7_78962)));
}
// sunned 105531
Value w13278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79050 = c[0]; Value out8_79051 = c[1]; Value p_79052 = c[2]; Value o_79053 = c[3]; Value H6_79054 = c[4]; Value a2_79055 = c[5]; Value b_79056 = c[6]; Value y02_79057 = c[7]; Value u0_79058 = c[8]; Value u1_79059 = c[9]; 
Value c2_79060 = get(i_79050, NM(1690), SITE(117620));
if (truthy(({ const Value t178813 = ({ const Value t178812 = ({ const Value t178810 = ({ const Value t178809 = get(self, NM(299), SITE(117621)); truthy(t178809) ? t178809 : Value(less(get(c2_79060, NM(612), SITE(117622)), Value(1.0), 0)); }); truthy(t178810) ? t178810 : Value(less(get(c2_79060, NM(612), SITE(117623)), Value(90.0), 1)); }); truthy(t178812) ? t178812 : Value((({ Value t178811 = get(c2_79060, NM(610), SITE(117624)); (num(t178811) - num(get(c2_79060, NM(304), SITE(117625)))); }) > 60.0)); }); truthy(t178813) ? t178813 : Value(equal(get(i_79050, NM(9), SITE(117626)), TX(651))); }))) {
return undefined;
}
Value w_79061 = get(self, NM(30), SITE(117627)); Value X_79062 = get(i_79050, NM(90), SITE(117628)); double sg_79063 = (less(o_79053, Value(0.0), 0) ? (-1.0) : 1.0); double q2_79064 = std::fabs(num(o_79053)); Value e_79065 = ((sg_79063 < 0.0) ? get(p_79052, NM(1646), SITE(117629)) : get(p_79052, NM(1647), SITE(117630))); double g1_79066 = (truthy(({ const bool t178820 = less(Value(q2_79064), add(e_79065, Value(4.0)), 0); t178820 ? Value(t178820) : get(w_79061, NM(71), SITE(117633)); })) ? 0.0 : (num(({ const Value t178814[] = {Value((({ Value t178819 = ({ const Value t178815 = self; ({ const Value t178816[] = {p_79052, Value(sg_79063), Value((q2_79064 + 3.0)), X_79062}; invoke(t178815, NM(1147), SITE(117631), t178816, uint32_t(4)); }); }); (num(t178819) - num(({ const Value t178817 = self; ({ const Value t178818[] = {p_79052, Value(sg_79063), Value(Jmax((q2_79064 - 3.0), 0.1)), X_79062}; invoke(t178817, NM(1147), SITE(117632), t178818, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t178814, uint32_t(3)); })) * sg_79063)); Value g2_79067 = ({ const Value t178821[] = {Value((({ Value t178826 = ({ const Value t178822 = w_79061; ({ const Value t178823[] = {add(X_79062, Value(6.0))}; invoke(t178822, NM(344), SITE(117634), t178823, uint32_t(1)); }); }); (num(t178826) - num(({ const Value t178824 = w_79061; ({ const Value t178825[] = {Value((num(X_79062) - 6.0))}; invoke(t178824, NM(344), SITE(117635), t178825, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t178821, uint32_t(3)); }); Value lean5_79068 = listed({Value(({ double t178827 = (num(get(p_79052, NM(110), SITE(117636))) * g1_79066); (t178827 + (num(get(p_79052, NM(97), SITE(117637))) * num(g2_79067))); })), Value(({ double t178828 = (num(get(p_79052, NM(97), SITE(117638))) * g1_79066); (t178828 - (num(get(p_79052, NM(110), SITE(117639))) * num(g2_79067))); }))}); bool slim2_79069 = (({ Value t178829 = get(c2_79060, NM(610), SITE(117640)); (num(t178829) - num(get(c2_79060, NM(304), SITE(117641)))); }) < 12.0); Value mid6_79070 = listed({({ Value t178832 = get(p_79052, NM(0), SITE(117642)); add(t178832, Value(({ Value t178831 = get(p_79052, NM(110), SITE(117643)); (num(t178831) * num(({ const Value t178830[] = {p_79052, o_79053}; call(G.bow2_3027, undefined, t178830, uint32_t(2)); }))); }))); }), ({ Value t178835 = get(p_79052, NM(88), SITE(117644)); add(t178835, Value(({ Value t178834 = get(p_79052, NM(97), SITE(117645)); (num(t178834) * num(({ const Value t178833[] = {p_79052, o_79053}; call(G.bow2_3027, undefined, t178833, uint32_t(2)); }))); }))); })}); double v0_79071 = (less(get(c2_79060, NM(611), SITE(117649)), Value(0.0), 0) ? ({ Value t178837 = get(c2_79060, NM(612), SITE(117646)); (num(t178837) / ({ Value t178836 = get(c2_79060, NM(612), SITE(117647)); (num(t178836) - num(get(c2_79060, NM(611), SITE(117648)))); })); }) : 1.0); double low9_79072 = Jmax(0.0, num(get(c2_79060, NM(611), SITE(117650)))); Value V3_79073 = Value(array());
(void)({ y02_79057; undefined; });
for (Walk t178838(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t178838.next();) { const Value t178839 = listOf(t178838.now()); Value u_79074 = element(t178839, 0.0); Value v_79075 = element(t178839, 1.0);
(void)({ const Value t178840 = V3_79073; ({ Arr* t178841 = array(6); spread(t178841, (slim2_79069 ? listed({element(mid6_79070, 0.0), Value((num(H6_79054) - num(get(out8_79051, NM(33), SITE(117651))))), element(mid6_79070, 1.0)}) : listed({element((truthy(u_79074) ? b_79056 : a2_79055), 0.0), Value((num(H6_79054) - num(get(out8_79051, NM(33), SITE(117652))))), element((truthy(u_79074) ? b_79056 : a2_79055), 1.0)}))); t178841->push((truthy(u_79074) ? u1_79059 : u0_79058)); t178841->push(Value((truthy(v_79075) ? v0_79071 : 0.0))); t178841->push((slim2_79069 ? (truthy(u_79074) ? get(c2_79060, NM(610), SITE(117653)) : get(c2_79060, NM(304), SITE(117654))) : Value(0.0))); t178841->push((truthy(v_79075) ? Value(low9_79072) : get(c2_79060, NM(612), SITE(117655)))); spread(t178841, lean5_79068); const Value t178841r = invoke(t178840, NM(5), SITE(117656), t178841->a, uint32_t(t178841->n)); keep(t178841); t178841r; }); });
}
(void)({ const Value t178845 = ({ const Value t178842 = get(self, NM(286), SITE(117657)); ({ const Value t178843[] = {TX(1344), ({ const Value t178844[] = {V3_79073}; construct(global(NM(490), SITE(117658)), t178844, uint32_t(1)); })}; invoke(t178842, NM(1694), SITE(117659), t178843, uint32_t(2)); }); }); set(i_79050, NM(1016), t178845, SITE(117660)); t178845; });
return undefined;
}
// up6 106152
double f13345(Value e_79508) { 
return ({ double t179871 = ({ Value t179870 = get(e_79508, NM(587), SITE(118721)); (num(t179870) - num(get(e_79508, NM(38), SITE(118722)))); }); (t179871 / num(get(e_79508, NM(3018), SITE(118723)))); });
}
// function 106249
Value w13364(const Call& c) { (void)c;     Value q2_79573 = c[0]; 
return Value(equal(element(q2_79573, 1.0), TX(1436)));
}
// function 107308
Value w13387(const Call& c) { (void)c;   const double g_79653 = num(c.fn->held_()[0]);  Value t_79654 = c[0]; 
return Value((num(t_79654) / g_79653));
}
// one5 108098
Value w13461(const Call& c) { (void)c;     Value P14_79878 = c[0]; Value d_79879 = c[1]; Value y02_79880 = c[2]; Value y12_79881 = c[3]; Value t180807 = c[4]; if (t180807.undef()) t180807 = Value(1.4); Value f3_79882 = t180807; 
return f4298(P14_79878, d_79879, y02_79880, y12_79881, f3_79882);
}
// back 108705
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79994 = c[0]; 
Value g_79995 = ({ const Value t181523[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t181523, uint32_t(7)); });
(void)({ const Value t181524[] = {P14_79994, g_79995, Value(224.0), Value(326.0), Value(3.0)}; call(G.one5_3456, undefined, t181524, uint32_t(5)); });
(void)({ const Value t181525[] = {P14_79994, g_79995, Value(function(w13500, "", 0, {P14_79994}, 2))}; call(G.inside9_3420, undefined, t181525, uint32_t(3)); });
(void)({ const Value t181526 = P14_79994; ({ const Value t181527[] = {({ const Value t181528[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3415, undefined, t181528, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.7)}; invoke(t181526, NM(168), SITE(119263), t181527, uint32_t(4)); }); });
(void)({ const Value t181529[] = {P14_79994, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3476, undefined, t181529, uint32_t(6)); });
(void)({ const Value t181530[] = {P14_79994, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3476, undefined, t181530, uint32_t(6)); });
(void)({ const Value t181531 = P14_79994; ({ const Value t181532[] = {TX(8405), Value(0.5), TX(2429), Value(0.4)}; invoke(t181531, NM(168), SITE(119264), t181532, uint32_t(4)); }); });
(void)({ const Value t181533 = P14_79994; ({ const Value t181534[] = {({ const Value t181535[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3415, undefined, t181535, uint32_t(5)); }), TX(1406), Value(0.7)}; invoke(t181533, NM(166), SITE(119265), t181534, uint32_t(3)); }); });
(void)({ const Value t181536[] = {P14_79994, Value(143.0), TX(1812)}; call(G.plate4_6160, undefined, t181536, uint32_t(3)); });
(void)({ const Value t181537[] = {P14_79994, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8406), Value(true), Value(4.0), TX(2434)}; call(G.lam_6156, undefined, t181537, uint32_t(6)); });
(void)({ const Value t181538[] = {P14_79994, Value(44.0), Value(72.0), TX(1436), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6159, undefined, t181538, uint32_t(7)); });
(void)({ const Value t181539 = P14_79994; ({ const Value t181540[] = {({ const Value t181541[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3413, undefined, t181541, uint32_t(5)); }), TX(8325)}; invoke(t181539, NM(76), SITE(119266), t181540, uint32_t(2)); }); });
(void)({ const Value t181542 = P14_79994; ({ const Value t181543[] = {TX(1411), ({ const Value t181544[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3413, undefined, t181544, uint32_t(5)); })}; invoke(t181542, NM(225), SITE(119267), t181543, uint32_t(2)); }); });
(void)({ const Value t181545 = P14_79994; ({ const Value t181546[] = {({ const Value t181547[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3413, undefined, t181547, uint32_t(5)); }), TX(22)}; invoke(t181545, NM(76), SITE(119268), t181546, uint32_t(2)); }); });
(void)({ const Value t181548[] = {P14_79994, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3428, undefined, t181548, uint32_t(4)); });
(void)({ const Value t181549 = P14_79994; ({ const Value t181550[] = {({ const Value t181551[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3414, undefined, t181551, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t181549, NM(76), SITE(119269), t181550, uint32_t(3)); }); });
return undefined;
}
// TR 109568
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value t182459 = c[0]; if (t182459.undef()) t182459 = Value(127.5); Value x_80128 = t182459; Value t182460 = c[1]; if (t182460.undef()) t182460 = Value(400.0); Value h4_80129 = t182460; Value t182461 = c[2]; if (t182461.undef()) t182461 = Value(118.0); Value y_80130 = t182461; Value t182462 = c[3]; if (t182462.undef()) t182462 = Value(3.0); Value r_80131 = t182462; 
return ({ const Value t182463[] = {listed({Value((num(x_80128) - 2.0)), y_80130}), listed({x_80128, add(y_80130, Value(2.0)), Value(2.0)}), listed({x_80128, Value((num(h4_80129) - 2.0)), r_80131}), listed({Value((num(x_80128) - 4.0)), h4_80129, r_80131}), listed({Value(0.0), h4_80129})}; call(G.sec_3416, undefined, t182463, uint32_t(5)); });
}
// first 110512
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80308 = c[0]; 
(void)({ const Value t183314[] = {P14_80308, Value(118.0), Value(118.0), TX(2448)}; call(G.deck3_3497, undefined, t183314, uint32_t(4)); });
Value O2_80309 = TX(8504);
(void)({ const Value t183315 = P14_80308; ({ const Value t183316[] = {O2_80309, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t183315, NM(166), SITE(119784), t183316, uint32_t(2)); }); });
(void)({ const Value t183317[] = {P14_80308, O2_80309, Value(function(w13642, "", 0, {P14_80308, O2_80309}, 2))}; call(G.inside9_3420, undefined, t183317, uint32_t(3)); });
return undefined;
}
// nose 111365
Value w13698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80485 = c[0]; 
Value v_80486 = ({ const Value t184487[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3415, undefined, t184487, uint32_t(7)); });
(void)({ const Value t184488[] = {P14_80485, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3526, undefined, t184488, uint32_t(3)); });
if (!truthy(get(get(P14_80485, NM(94), SITE(120176)), NM(519), SITE(120177)))) {
{
(void)({ Value t184489 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t184490 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4323(P14_80485, Value(0.0), Value(152.0), 0.95, t184489, t184490, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t184491 = P14_80485; ({ const Value t184492[] = {v_80486, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3423, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t184491, NM(201), SITE(120178), t184492, uint32_t(4)); }); });
(void)({ const Value t184493 = P14_80485; ({ const Value t184494[] = {v_80486, Value(2.6), TX(2434), Value(1.0)}; invoke(t184493, NM(168), SITE(120179), t184494, uint32_t(4)); }); });
(void)({ const Value t184495 = P14_80485; ({ const Value t184496[] = {v_80486, Value(0.8), TX(1413), Value(0.8)}; invoke(t184495, NM(168), SITE(120180), t184496, uint32_t(4)); }); });
(void)({ const Value t184497 = P14_80485; ({ const Value t184498[] = {TX(8588), Value(1.1), TX(1414), Value(0.95)}; invoke(t184497, NM(168), SITE(120181), t184498, uint32_t(4)); }); });
Value f3_80487 = ({ const Value t184499[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3412, undefined, t184499, uint32_t(6)); });
(void)({ const Value t184500 = P14_80485; ({ const Value t184501[] = {({ const Value t184502[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3412, undefined, t184502, uint32_t(4)); }), TX(1414), Value(0.34)}; invoke(t184500, NM(166), SITE(120182), t184501, uint32_t(3)); }); });
(void)({ const Value t184503 = P14_80485; ({ const Value t184504[] = {f3_80487, TX(1436)}; invoke(t184503, NM(166), SITE(120183), t184504, uint32_t(2)); }); });
(void)({ const Value t184505 = P14_80485; ({ const Value t184506[] = {f3_80487, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184505, NM(201), SITE(120184), t184506, uint32_t(4)); }); });
(void)({ const Value t184507 = P14_80485; ({ const Value t184508[] = {f3_80487, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(0.25), G.SH_3421, Value(0.0)}), listed({Value(0.75), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.3)})})}; invoke(t184507, NM(1752), SITE(120185), t184508, uint32_t(4)); }); });
(void)({ const Value t184509 = P14_80485; ({ const Value t184510[] = {f3_80487, Value(0.6), TX(2429), Value(0.7)}; invoke(t184509, NM(168), SITE(120186), t184510, uint32_t(4)); }); });
(void)({ const Value t184511 = P14_80485; ({ const Value t184512[] = {({ const Value t184513[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3415, undefined, t184513, uint32_t(5)); }), TX(2479)}; invoke(t184511, NM(166), SITE(120187), t184512, uint32_t(2)); }); });
(void)({ const Value t184514 = P14_80485; ({ const Value t184515[] = {TX(8589), Value(3.0), TX(2447), Value(1.0)}; invoke(t184514, NM(168), SITE(120188), t184515, uint32_t(4)); }); });
Value m3_80488 = TX(8590);
(void)({ const Value t184516 = P14_80485; ({ const Value t184517[] = {m3_80488, TX(1436)}; invoke(t184516, NM(166), SITE(120189), t184517, uint32_t(2)); }); });
(void)({ const Value t184518 = P14_80485; ({ const Value t184519[] = {m3_80488, Value(0.5), TX(2429), Value(0.7)}; invoke(t184518, NM(168), SITE(120190), t184519, uint32_t(4)); }); });
(void)({ const Value t184520 = P14_80485; ({ const Value t184521[] = {({ const Value t184522[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3414, undefined, t184522, uint32_t(3)); }), TX(1413)}; invoke(t184520, NM(166), SITE(120191), t184521, uint32_t(2)); }); });
(void)({ const Value t184523 = P14_80485; ({ const Value t184524[] = {TX(173), glue({TX(8591)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t184523, NM(225), SITE(120192), t184524, uint32_t(3)); }); });
(void)({ const Value t184525 = P14_80485; ({ const Value t184526[] = {({ const Value t184527[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3414, undefined, t184527, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t184525, NM(168), SITE(120193), t184526, uint32_t(4)); }); });
(void)({ const Value t184528 = P14_80485; ({ const Value t184529[] = {TX(1838), ({ const Value t184530[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3414, undefined, t184530, uint32_t(3)); })}; invoke(t184528, NM(225), SITE(120194), t184529, uint32_t(2)); }); });
(void)({ const Value t184531 = P14_80485; ({ const Value t184532[] = {({ const Value t184533[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3414, undefined, t184533, uint32_t(3)); }), Value(1.0), TX(1413), Value(0.9)}; invoke(t184531, NM(1753), SITE(120195), t184532, uint32_t(4)); }); });
(void)({ const Value t184534 = P14_80485; ({ const Value t184535[] = {TX(8592), Value(1.8), TX(1413), Value(1.0)}; invoke(t184534, NM(1753), SITE(120196), t184535, uint32_t(4)); }); });
(void)({ const Value t184536 = P14_80485; ({ const Value t184537[] = {({ const Value t184538[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3413, undefined, t184538, uint32_t(5)); }), TX(2434)}; invoke(t184536, NM(76), SITE(120197), t184537, uint32_t(2)); }); });
return undefined;
}
// list 114534
Value w13861(const Call& c) { (void)c;     Value s2_81224 = c[0]; 
return ({ const Value t189988 = ({ const Value t189986 = ({ const Value t189985 = s2_81224; invoke(t189985, NM(1037), SITE(122042), nullptr, uint32_t(0)); }); ({ const Value t189987[] = {regex(TX(1378), "")}; invoke(t189986, NM(45), SITE(122043), t189987, uint32_t(1)); }); }); ({ const Value t189989[] = {Value(function(w13862, "", 1, {}, 2))}; invoke(t189988, NM(41), SITE(122044), t189989, uint32_t(1)); }); });
}
// rear 116082
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81625 = c[0]; 
Value st4_81626 = ({ const Value t193243[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3572, undefined, t193243, uint32_t(4)); });
(void)({ const Value t193244 = P14_81625; ({ const Value t193245[] = {st4_81626, TX(1413)}; invoke(t193244, NM(76), SITE(123114), t193245, uint32_t(2)); }); });
(void)({ const Value t193246 = P14_81625; ({ const Value t193247[] = {({ const Value t193248[] = {TX(10163)}; call(G.shut_3569, undefined, t193248, uint32_t(1)); }), TX(1413)}; invoke(t193246, NM(76), SITE(123115), t193247, uint32_t(2)); }); });
(void)({ const Value t193249[] = {P14_81625, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3591, undefined, t193249, uint32_t(5)); });
(void)({ const Value t193250 = P14_81625; ({ const Value t193251[] = {({ const Value t193252[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3571, undefined, t193252, uint32_t(4)); }), TX(1414)}; invoke(t193250, NM(76), SITE(123116), t193251, uint32_t(2)); }); });
(void)({ const Value t193253 = P14_81625; ({ const Value t193254[] = {({ const Value t193255[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3571, undefined, t193255, uint32_t(4)); }), Value(0.8), TX(2447), Value(0.9)}; invoke(t193253, NM(1753), SITE(123117), t193254, uint32_t(4)); }); });
(void)({ const Value t193256 = P14_81625; ({ const Value t193257[] = {TX(10164), Value(1.8), TX(1413), Value(1.0)}; invoke(t193256, NM(1753), SITE(123118), t193257, uint32_t(4)); }); });
(void)({ const Value t193258 = P14_81625; ({ const Value t193259[] = {TX(10165), Value(1.8), TX(1413), Value(1.0)}; invoke(t193258, NM(1753), SITE(123119), t193259, uint32_t(4)); }); });
(void)({ const Value t193260 = P14_81625; ({ const Value t193261[] = {({ const Value t193262[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193262, uint32_t(5)); }), TX(1413)}; invoke(t193260, NM(76), SITE(123120), t193261, uint32_t(2)); }); });
(void)({ const Value t193263 = P14_81625; ({ const Value t193264[] = {({ const Value t193265[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3572, undefined, t193265, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t193263, NM(1754), SITE(123121), t193264, uint32_t(4)); }); });
(void)({ const Value t193266 = P14_81625; ({ const Value t193267[] = {({ const Value t193268[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193268, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.6)}; invoke(t193266, NM(1753), SITE(123122), t193267, uint32_t(4)); }); });
(void)({ const Value t193269 = P14_81625; ({ const Value t193270[] = {({ const Value t193271[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3572, undefined, t193271, uint32_t(4)); }), TX(1414)}; invoke(t193269, NM(166), SITE(123123), t193270, uint32_t(2)); }); });
(void)({ const Value t193272 = P14_81625; ({ const Value t193273[] = {({ const Value t193274[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3572, undefined, t193274, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t193272, NM(166), SITE(123124), t193273, uint32_t(2)); }); });
(void)({ const Value t193275 = P14_81625; ({ const Value t193276[] = {({ const Value t193277[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3571, undefined, t193277, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t193275, NM(201), SITE(123125), t193276, uint32_t(4)); }); });
(void)({ const Value t193278 = P14_81625; ({ const Value t193279[] = {({ const Value t193280[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3571, undefined, t193280, uint32_t(3)); }), Value(0.6), TX(1414), Value(0.8)}; invoke(t193278, NM(168), SITE(123126), t193279, uint32_t(4)); }); });
(void)({ const Value t193281 = P14_81625; ({ const Value t193282[] = {({ const Value t193283[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3571, undefined, t193283, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t193281, NM(168), SITE(123127), t193282, uint32_t(4)); }); });
(void)({ const Value t193284 = P14_81625; ({ const Value t193285[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t193284, NM(518), SITE(123128), t193285, uint32_t(3)); }); });
(void)({ const Value t193286 = P14_81625; ({ const Value t193287[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t193286, NM(518), SITE(123129), t193287, uint32_t(3)); }); });
Value b_81627 = ({ const Value t193288[] = {G.E15_3614}; call(G.half2_3567, undefined, t193288, uint32_t(1)); });
(void)({ const Value t193289 = P14_81625; ({ const Value t193290[] = {b_81627}; invoke(t193289, NM(166), SITE(123130), t193290, uint32_t(1)); }); });
(void)({ const Value t193291 = P14_81625; ({ const Value t193292[] = {b_81627, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1748), Value(0.65)}), listed({Value(0.12), TX(1748), Value(0.2)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(0.85), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t193291, NM(201), SITE(123131), t193292, uint32_t(4)); }); });
(void)({ const Value t193293 = P14_81625; ({ const Value t193294[] = {b_81627, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1748), Value(0.72)}), listed({Value(0.05), TX(1748), Value(0.3)}), listed({Value(0.11), TX(1748), Value(0.0)}), listed({Value(0.89), TX(1748), Value(0.0)}), listed({Value(0.95), TX(1748), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.72)})})}; invoke(t193293, NM(1752), SITE(123132), t193294, uint32_t(4)); }); });
(void)({ const Value t193295 = P14_81625; ({ const Value t193296[] = {b_81627, Value(0.9), TX(2429), Value(0.75)}; invoke(t193295, NM(168), SITE(123133), t193296, uint32_t(4)); }); });
(void)({ const Value t193297 = P14_81625; ({ const Value t193298[] = {({ const Value t193299[] = {TX(10166)}; call(G.arch2_3568, undefined, t193299, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t193297, NM(168), SITE(123134), t193298, uint32_t(4)); }); });
(void)({ const Value t193300 = P14_81625; ({ const Value t193301[] = {({ const Value t193302[] = {TX(10167)}; call(G.run4_3570, undefined, t193302, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.45)}; invoke(t193300, NM(1753), SITE(123135), t193301, uint32_t(4)); }); });
{ double x_81630 = 6.0;
for (; (x_81630 < 102.0); (void)(x_81630 = (x_81630 + 9.6))) {
(void)({ const Value t193304 = P14_81625; ({ const Value t193305[] = {glue({TX(1625), ({ const Value t193306[] = {Value(x_81630)}; call(G.R_3563, undefined, t193306, uint32_t(1)); }), TX(10168)}), Value(1.0), TX(2429), Value(0.4)}; invoke(t193304, NM(1753), SITE(123136), t193305, uint32_t(4)); }); });
} }
Value d_81628 = ({ const Value t193307[] = {TX(10169)}; call(G.half2_3567, undefined, t193307, uint32_t(1)); });
(void)({ const Value t193308 = P14_81625; ({ const Value t193309[] = {d_81628, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193308, NM(166), SITE(123137), t193309, uint32_t(2)); }); });
(void)({ const Value t193310 = P14_81625; ({ const Value t193311[] = {d_81628, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t193310, NM(201), SITE(123138), t193311, uint32_t(4)); }); });
(void)({ const Value t193312 = P14_81625; ({ const Value t193313[] = {({ const Value t193314[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3572, undefined, t193314, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t193312, NM(166), SITE(123139), t193313, uint32_t(2)); }); });
(void)({ const Value t193315 = P14_81625; ({ const Value t193316[] = {({ const Value t193317[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3572, undefined, t193317, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t193315, NM(201), SITE(123140), t193316, uint32_t(4)); }); });
(void)({ const Value t193318 = P14_81625; ({ const Value t193319[] = {({ const Value t193320[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3572, undefined, t193320, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.7)}; invoke(t193318, NM(168), SITE(123141), t193319, uint32_t(4)); }); });
(void)({ const Value t193321 = P14_81625; ({ const Value t193322[] = {TX(10170), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t193321, NM(1753), SITE(123142), t193322, uint32_t(4)); }); });
Value f3_81629 = ({ const Value t193323[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3572, undefined, t193323, uint32_t(5)); });
(void)({ const Value t193324 = P14_81625; ({ const Value t193325[] = {f3_81629, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193324, NM(76), SITE(123143), t193325, uint32_t(2)); }); });
(void)({ const Value t193326 = P14_81625; ({ const Value t193327[] = {f3_81629, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t193326, NM(1754), SITE(123144), t193327, uint32_t(4)); }); });
(void)({ const Value t193328 = P14_81625; ({ const Value t193329[] = {f3_81629, Value(0.6), TX(1414), Value(0.8)}; invoke(t193328, NM(1753), SITE(123145), t193329, uint32_t(4)); }); });
(void)({ const Value t193330 = P14_81625; ({ const Value t193331[] = {({ const Value t193332[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3572, undefined, t193332, uint32_t(5)); }), TX(2447)}; invoke(t193330, NM(76), SITE(123146), t193331, uint32_t(2)); }); });
(void)({ const Value t193333 = P14_81625; ({ const Value t193334[] = {({ const Value t193335[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3572, undefined, t193335, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193333, NM(1754), SITE(123147), t193334, uint32_t(4)); }); });
(void)({ const Value t193336 = P14_81625; ({ const Value t193337[] = {({ const Value t193338[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3572, undefined, t193338, uint32_t(5)); }), TX(1414)}; invoke(t193336, NM(76), SITE(123148), t193337, uint32_t(2)); }); });
(void)({ const Value t193339 = P14_81625; ({ const Value t193340[] = {TX(2459), ({ const Value t193341[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193341, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t193339, NM(225), SITE(123149), t193340, uint32_t(3)); }); });
(void)({ const Value t193342 = P14_81625; ({ const Value t193343[] = {TX(1838), ({ const Value t193344[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193344, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t193342, NM(225), SITE(123150), t193343, uint32_t(3)); }); });
(void)({ const Value t193345[] = {P14_81625, ({ const Value t193346[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193346, uint32_t(3)); })}; call(G.redTurn_3589, undefined, t193345, uint32_t(2)); });
(void)({ const Value t193347 = P14_81625; ({ const Value t193348[] = {TX(23), ({ const Value t193349[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193349, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t193347, NM(225), SITE(123151), t193348, uint32_t(3)); }); });
(void)({ const Value t193350 = P14_81625; ({ const Value t193351[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t193350, NM(547), SITE(123152), t193351, uint32_t(4)); }); });
return undefined;
}
// bonnet 116233
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81652 = c[0]; 
for (Walk t193577(listed({Value((-25.0)), Value(53.0)})); t193577.next();) { Value x_81654 = t193577.now();
{
(void)({ const Value t193578 = P14_81652; ({ const Value t193579[] = {({ const Value t193580[] = {x_81654, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193580, uint32_t(5)); }), TX(1413)}; invoke(t193578, NM(166), SITE(123232), t193579, uint32_t(2)); }); });
(void)({ const Value t193581 = P14_81652; ({ const Value t193582[] = {({ const Value t193583[] = {x_81654, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193583, uint32_t(5)); }), x_81654, add(x_81654, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1557)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t193581, NM(1752), SITE(123233), t193582, uint32_t(4)); }); });
(void)({ const Value t193584 = P14_81652; ({ const Value t193585[] = {({ const Value t193586[] = {x_81654, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3572, undefined, t193586, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193584, NM(166), SITE(123234), t193585, uint32_t(2)); }); });
(void)({ const Value t193587 = P14_81652; ({ const Value t193588[] = {({ const Value t193589[] = {Value((num(x_81654) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3572, undefined, t193589, uint32_t(5)); }), TX(2447)}; invoke(t193587, NM(166), SITE(123235), t193588, uint32_t(2)); }); });
(void)({ const Value t193590 = P14_81652; ({ const Value t193591[] = {({ const Value t193592[] = {x_81654, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193592, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193590, NM(168), SITE(123236), t193591, uint32_t(4)); }); });
}
}
Value b_81653 = ({ const Value t193593[] = {TX(10205)}; call(G.shut_3569, undefined, t193593, uint32_t(1)); });
(void)({ const Value t193594 = P14_81652; ({ const Value t193595[] = {b_81653}; invoke(t193594, NM(166), SITE(123237), t193595, uint32_t(1)); }); });
(void)({ const Value t193596 = P14_81652; ({ const Value t193597[] = {b_81653, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.5), TX(1436), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193596, NM(201), SITE(123238), t193597, uint32_t(4)); }); });
(void)({ const Value t193598 = P14_81652; ({ const Value t193599[] = {b_81653, Value(0.5), TX(2429), Value(0.7)}; invoke(t193598, NM(168), SITE(123239), t193599, uint32_t(4)); }); });
(void)({ const Value t193600 = P14_81652; ({ const Value t193601[] = {({ const Value t193602[] = {TX(10206)}; call(G.run4_3570, undefined, t193602, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193600, NM(168), SITE(123240), t193601, uint32_t(4)); }); });
(void)({ const Value t193603 = P14_81652; ({ const Value t193604[] = {({ const Value t193605[] = {TX(10207)}; call(G.run4_3570, undefined, t193605, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193603, NM(168), SITE(123241), t193604, uint32_t(4)); }); });
(void)({ const Value t193606 = P14_81652; ({ const Value t193607[] = {({ const Value t193608[] = {TX(10208)}; call(G.run4_3570, undefined, t193608, uint32_t(1)); }), Value(0.9), TX(1413), Value(1.0)}; invoke(t193606, NM(168), SITE(123242), t193607, uint32_t(4)); }); });
(void)({ const Value t193609 = P14_81652; ({ const Value t193610[] = {({ const Value t193611[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193611, uint32_t(5)); }), TX(1413)}; invoke(t193609, NM(166), SITE(123243), t193610, uint32_t(2)); }); });
(void)({ const Value t193612 = P14_81652; ({ const Value t193613[] = {({ const Value t193614[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3572, undefined, t193614, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t193612, NM(201), SITE(123244), t193613, uint32_t(4)); }); });
(void)({ const Value t193615 = P14_81652; ({ const Value t193616[] = {({ const Value t193617[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3572, undefined, t193617, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193615, NM(168), SITE(123245), t193616, uint32_t(4)); }); });
return undefined;
}
// ell 116956
Value w13977(const Call& c) { (void)c;     Value x_81806 = c[0]; Value y_81807 = c[1]; Value a2_81808 = c[2]; Value t194879 = c[3]; if (t194879.undef()) t194879 = a2_81808; Value b_81809 = t194879; 
return glue({TX(1625), Value((num(x_81806) - num(a2_81808))), TX(25), y_81807, TX(8308), a2_81808, TX(25), b_81809, TX(2510), Value((2.0 * num(a2_81808))), TX(8309), a2_81808, TX(25), b_81809, TX(2510), Value(((-2.0) * num(a2_81808))), TX(8310)});
}
// mirror8 118574
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82284 = c[0]; Value x_82285 = c[1]; Value y_82286 = c[2]; Value t197596 = c[3]; if (t197596.undef()) t197596 = Value(25.0); Value w_82287 = t197596; Value t197597 = c[4]; if (t197597.undef()) t197597 = Value(6.4); Value h4_82288 = t197597; 
(void)(y_82286 = add(y_82286, Value(7.0)));
(void)({ const Value t197598 = P14_82284; ({ const Value t197599[] = {({ const Value t197600[] = {x_82285, y_82286, w_82287, h4_82288, Value(2.4)}; call(G.rr_3652, undefined, t197600, uint32_t(5)); }), TX(1414)}; invoke(t197598, NM(166), SITE(124755), t197599, uint32_t(2)); }); });
(void)({ const Value t197601 = P14_82284; ({ const Value t197602[] = {({ const Value t197603[] = {add(x_82285, Value(1.0)), add(y_82286, Value(1.0)), Value((num(w_82287) - 2.0)), Value((num(h4_82288) - 2.0)), Value(1.8)}; call(G.rr_3652, undefined, t197603, uint32_t(5)); }), y_82286, add(y_82286, h4_82288), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t197601, NM(201), SITE(124756), t197602, uint32_t(4)); }); });
(void)({ const Value t197604 = P14_82284; ({ const Value t197605[] = {glue({TX(1625), Value((num(add(x_82285, Value((num(w_82287) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_82286, h4_82288)) - 0.5)), TX(11007)}), TX(1414)}; invoke(t197604, NM(166), SITE(124757), t197605, uint32_t(2)); }); });
return undefined;
}
// bonnet 119468
Value w14094(const Call& c) { (void)c;     Value P14_82450 = c[0]; 
Value m3_82451 = TX(11335); Value a2_82452 = TX(11336); Value b_82453 = TX(11337);
(void)({ const Value t199202 = P14_82450; ({ const Value t199203[] = {m3_82451, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.8), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199202, NM(201), SITE(125368), t199203, uint32_t(4)); }); });
{ double i_82454 = 0.0;
for (; (i_82454 < 4.0); (i_82454 = (i_82454 + 1.0))) {
(void)({ const Value t199205 = P14_82450; ({ const Value t199206[] = {glue({TX(1625), Value((2.0 - (i_82454 * 2.0))), TX(25), Value(((-22.4) - (i_82454 * 1.1))), TX(2426), Value((54.0 + (i_82454 * 2.0))), TX(25), Value(((-22.4) - (i_82454 * 1.1)))}), Value(0.35), TX(1748), Value(0.7)}; invoke(t199205, NM(168), SITE(125369), t199206, uint32_t(4)); }); });
} }
for (Walk t199207(listed({a2_82452, b_82453})); t199207.next();) { Value d_82455 = t199207.now();
{
(void)({ const Value t199208 = P14_82450; ({ const Value t199209[] = {d_82455, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199208, NM(201), SITE(125370), t199209, uint32_t(4)); }); });
(void)({ const Value t199210 = P14_82450; ({ const Value t199211[] = {d_82455, Value(0.4), TX(2429), Value(0.5)}; invoke(t199210, NM(168), SITE(125371), t199211, uint32_t(4)); }); });
}
}
(void)({ const Value t199212 = P14_82450; ({ const Value t199213[] = {TX(11338), Value(0.9), TX(1414), Value(0.95)}; invoke(t199212, NM(168), SITE(125372), t199213, uint32_t(4)); }); });
return undefined;
}
// rear 119522
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82465 = c[0]; 
Value roof4_82466 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t199264 = P14_82465; ({ const Value t199265[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t199264, NM(518), SITE(125391), t199265, uint32_t(3)); }); });
(void)({ const Value t199266 = P14_82465; ({ const Value t199267[] = {TX(11347), TX(1414)}; invoke(t199266, NM(166), SITE(125392), t199267, uint32_t(2)); }); });
(void)({ const Value t199268[] = {P14_82465, ({ const Value t199269[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3650, undefined, t199269, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1956), {Value(0.5), Value(0.3)})}; call(G.shell3_3654, undefined, t199268, uint32_t(5)); });
Value w_82467 = TX(11348);
(void)({ const Value t199270 = P14_82465; ({ const Value t199271[] = {w_82467, TX(1436)}; invoke(t199270, NM(76), SITE(125393), t199271, uint32_t(2)); }); });
(void)({ const Value t199272[] = {P14_82465, w_82467, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.2)}), listed({Value(0.45), TX(1345), Value(0.4)}), listed({Value(0.7), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; call(G.side4_3658, undefined, t199272, uint32_t(5)); });
(void)({ const Value t199273 = P14_82465; ({ const Value t199274[] = {w_82467, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.4), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t199273, NM(1754), SITE(125394), t199274, uint32_t(4)); }); });
(void)({ const Value t199275 = P14_82465; ({ const Value t199276[] = {w_82467, Value(0.5), TX(2429), Value(0.7)}; invoke(t199275, NM(1753), SITE(125395), t199276, uint32_t(4)); }); });
(void)({ const Value t199277 = P14_82465; ({ const Value t199278[] = {TX(11349), Value(0.4), TX(1345), Value(0.5)}; invoke(t199277, NM(1753), SITE(125396), t199278, uint32_t(4)); }); });
(void)({ const Value t199279 = P14_82465; ({ const Value t199280[] = {({ const Value t199281[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3653, undefined, t199281, uint32_t(4)); }), TX(1414), Value(0.6)}; invoke(t199279, NM(166), SITE(125397), t199280, uint32_t(3)); }); });
(void)({ const Value t199282 = P14_82465; ({ const Value t199283[] = {({ const Value t199284[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3653, undefined, t199284, uint32_t(4)); }), TX(1413)}; invoke(t199282, NM(166), SITE(125398), t199283, uint32_t(2)); }); });
(void)({ const Value t199285 = P14_82465; ({ const Value t199286[] = {({ const Value t199287[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3653, undefined, t199287, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t199285, NM(201), SITE(125399), t199286, uint32_t(4)); }); });
Value c2_82468 = ({ const Value t199288[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3650, undefined, t199288, uint32_t(1)); });
(void)({ const Value t199289 = P14_82465; ({ const Value t199290[] = {c2_82468, roof4_82466}; invoke(t199289, NM(166), SITE(125400), t199290, uint32_t(2)); }); });
(void)({ const Value t199291 = P14_82465; ({ const Value t199292[] = {c2_82468, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.14), TX(1414), Value(0.0)}), listed({Value(0.86), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t199291, NM(1752), SITE(125401), t199292, uint32_t(4)); }); });
(void)({ const Value t199293 = P14_82465; ({ const Value t199294[] = {c2_82468, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t199293, NM(201), SITE(125402), t199294, uint32_t(4)); }); });
(void)({ const Value t199295 = P14_82465; ({ const Value t199296[] = {c2_82468, Value(0.5), TX(1414), Value(0.8)}; invoke(t199295, NM(168), SITE(125403), t199296, uint32_t(4)); }); });
(void)({ const Value t199297 = P14_82465; ({ const Value t199298[] = {TX(11350), Value(0.4), TX(1414), Value(0.5)}; invoke(t199297, NM(168), SITE(125404), t199298, uint32_t(4)); }); });
(void)({ const Value t199299 = P14_82465; ({ const Value t199300[] = {({ const Value t199301[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3653, undefined, t199301, uint32_t(3)); }), TX(2466)}; invoke(t199299, NM(76), SITE(125405), t199300, uint32_t(2)); }); });
(void)({ const Value t199302 = P14_82465; ({ const Value t199303[] = {({ const Value t199304[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3653, undefined, t199304, uint32_t(3)); }), TX(2466)}; invoke(t199302, NM(76), SITE(125406), t199303, uint32_t(2)); }); });
Value g_82469 = ({ const Value t199305[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3650, undefined, t199305, uint32_t(1)); });
(void)({ const Value t199306 = P14_82465; ({ const Value t199307[] = {g_82469, TX(1414)}; invoke(t199306, NM(166), SITE(125407), t199307, uint32_t(2)); }); });
(void)({ const Value t199308 = P14_82465; ({ const Value t199309[] = {g_82469, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t199308, NM(201), SITE(125408), t199309, uint32_t(4)); }); });
(void)({ const Value t199310 = P14_82465; ({ const Value t199311[] = {({ const Value t199312[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t199312, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t199310, NM(76), SITE(125409), t199311, uint32_t(3)); }); });
(void)({ const Value t199313 = P14_82465; ({ const Value t199314[] = {g_82469, Value(1.5), TX(1414), Value(1.0)}; invoke(t199313, NM(168), SITE(125410), t199314, uint32_t(4)); }); });
(void)({ const Value t199315 = P14_82465; ({ const Value t199316[] = {g_82469, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t199315, NM(168), SITE(125411), t199316, uint32_t(4)); }); });
Value l_82470 = TX(11351);
(void)({ const Value t199317 = P14_82465; ({ const Value t199318[] = {l_82470, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.5), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t199317, NM(201), SITE(125412), t199318, uint32_t(4)); }); });
(void)({ const Value t199319 = P14_82465; ({ const Value t199320[] = {l_82470, Value(0.55), TX(2429), Value(0.8)}; invoke(t199319, NM(168), SITE(125413), t199320, uint32_t(4)); }); });
(void)({ const Value t199321 = P14_82465; ({ const Value t199322[] = {TX(11352), TX(1413)}; invoke(t199321, NM(166), SITE(125414), t199322, uint32_t(2)); }); });
(void)({ const Value t199323 = P14_82465; ({ const Value t199324[] = {TX(11352), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t199323, NM(201), SITE(125415), t199324, uint32_t(4)); }); });
(void)({ const Value t199325 = P14_82465; ({ const Value t199326[] = {TX(11353), Value(0.4), TX(1414), Value(0.8)}; invoke(t199325, NM(168), SITE(125416), t199326, uint32_t(4)); }); });
for (Walk t199327(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t199327.next();) { Value x_82473 = t199327.now();
{
(void)({ const Value t199328 = P14_82465; ({ const Value t199329[] = {glue({TX(1625), Value((num(x_82473) - 0.8)), TX(11354), Value((num(x_82473) - 0.8)), TX(25), Value((truthy(x_82473) ? 65.0 : 74.0))}), Value(0.5), TX(1345), Value(0.6)}; invoke(t199328, NM(168), SITE(125417), t199329, uint32_t(4)); }); });
(void)({ const Value t199330 = P14_82465; ({ const Value t199331[] = {glue({TX(1625), add(x_82473, Value(0.8)), TX(11354), add(x_82473, Value(0.8)), TX(25), Value((truthy(x_82473) ? 65.0 : 74.0))}), Value(0.5), TX(1748), Value(0.6)}; invoke(t199330, NM(168), SITE(125418), t199331, uint32_t(4)); }); });
}
}
(void)({ const Value t199332 = P14_82465; ({ const Value t199333[] = {({ const Value t199334[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3653, undefined, t199334, uint32_t(3)); }), TX(2447)}; invoke(t199332, NM(166), SITE(125419), t199333, uint32_t(2)); }); });
(void)({ const Value t199335 = P14_82465; ({ const Value t199336[] = {TX(11355), TX(1413)}; invoke(t199335, NM(166), SITE(125420), t199336, uint32_t(2)); }); });
(void)({ const Value t199337 = P14_82465; ({ const Value t199338[] = {TX(11355), Value(0.3), TX(1414), Value(0.5)}; invoke(t199337, NM(168), SITE(125421), t199338, uint32_t(4)); }); });
(void)({ const Value t199339 = P14_82465; ({ const Value t199340[] = {TX(11356), Value(0.4), TX(2429), Value(0.4)}; invoke(t199339, NM(168), SITE(125422), t199340, uint32_t(4)); }); });
(void)({ const Value t199341 = P14_82465; ({ const Value t199342[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t199341, NM(547), SITE(125423), t199342, uint32_t(4)); }); });
Value t_82471 = TX(11357);
(void)({ const Value t199343 = P14_82465; ({ const Value t199344[] = {t_82471, TX(1414)}; invoke(t199343, NM(76), SITE(125424), t199344, uint32_t(2)); }); });
(void)({ const Value t199345 = P14_82465; ({ const Value t199346[] = {TX(148), TX(11358)}; invoke(t199345, NM(225), SITE(125425), t199346, uint32_t(2)); }); });
(void)({ const Value t199347 = P14_82465; ({ const Value t199348[] = {TX(4528), TX(11359)}; invoke(t199347, NM(225), SITE(125426), t199348, uint32_t(2)); }); });
(void)({ const Value t199349 = P14_82465; ({ const Value t199350[] = {TX(1838), TX(11360)}; invoke(t199349, NM(225), SITE(125427), t199350, uint32_t(2)); }); });
{ double x_82474 = 34.6;
for (; (x_82474 < 47.6); (void)(x_82474 = (x_82474 + 1.4))) {
(void)({ const Value t199352 = P14_82465; ({ const Value t199353[] = {glue({TX(1625), Value(x_82474), TX(11361), Value(x_82474), TX(11362)}), Value(0.22), TX(1414), Value(0.35)}; invoke(t199352, NM(1753), SITE(125428), t199353, uint32_t(4)); }); });
} }
for (Walk t199354(listed({Value(53.0), Value(54.8)})); t199354.next();) { Value y_82475 = t199354.now();
(void)({ const Value t199355 = P14_82465; ({ const Value t199356[] = {glue({TX(10883), y_82475, TX(11363), y_82475}), Value(0.22), TX(1414), Value(0.3)}; invoke(t199355, NM(1753), SITE(125429), t199356, uint32_t(4)); }); });
}
(void)({ const Value t199357 = P14_82465; ({ const Value t199358[] = {t_82471, Value(0.4), TX(1414), Value(0.8)}; invoke(t199357, NM(1753), SITE(125430), t199358, uint32_t(4)); }); });
Value b_82472 = TX(11364);
(void)({ const Value t199359 = P14_82465; ({ const Value t199360[] = {b_82472, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t199359, NM(166), SITE(125431), t199360, uint32_t(2)); }); });
(void)({ const Value t199361 = P14_82465; ({ const Value t199362[] = {b_82472, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t199361, NM(201), SITE(125432), t199362, uint32_t(4)); }); });
(void)({ const Value t199363 = P14_82465; ({ const Value t199364[] = {b_82472, Value(0.45), TX(1414), Value(0.7)}; invoke(t199363, NM(168), SITE(125433), t199364, uint32_t(4)); }); });
for (Walk t199365(listed({Value(22.6), Value(29.6)})); t199365.next();) { Value x_82476 = t199365.now();
{
(void)({ const Value t199366 = P14_82465; ({ const Value t199367[] = {({ const Value t199368[] = {x_82476, Value(45.0), Value(0.9)}; call(G.el_3653, undefined, t199368, uint32_t(3)); }), TX(2447)}; invoke(t199366, NM(76), SITE(125434), t199367, uint32_t(2)); }); });
(void)({ const Value t199369 = P14_82465; ({ const Value t199370[] = {({ const Value t199371[] = {x_82476, Value(45.0), Value(0.9)}; call(G.el_3653, undefined, t199371, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.7)}; invoke(t199369, NM(1753), SITE(125435), t199370, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 121427
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82981 = c[0]; 
Value D9_82982 = ({ const Value t202586[] = {G.B42_3694}; call(G.sym_3618, undefined, t202586, uint32_t(1)); });
(void)({ const Value t202587 = P14_82981; ({ const Value t202588[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t202587, NM(518), SITE(126697), t202588, uint32_t(3)); }); });
(void)({ const Value t202589[] = {P14_82981, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3624, undefined, t202589, uint32_t(4)); });
(void)({ const Value t202590 = P14_82981; ({ const Value t202591[] = {D9_82982}; invoke(t202590, NM(166), SITE(126698), t202591, uint32_t(1)); }); });
(void)({ const Value t202592[] = {P14_82981, D9_82982, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3622, undefined, t202592, uint32_t(5)); });
(void)({ const Value t202593[] = {P14_82981, D9_82982, Value(76.0), Value(84.0), Value(90.0), TX(1345), Value(0.4)}; call(G.band4_3623, undefined, t202593, uint32_t(7)); });
(void)({ const Value t202594 = P14_82981; ({ const Value t202595[] = {TX(12011), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t202594, NM(76), SITE(126699), t202595, uint32_t(2)); }); });
(void)({ const Value t202596 = P14_82981; ({ const Value t202597[] = {TX(12012), Value(0.5), TX(2429), Value(0.5)}; invoke(t202596, NM(1753), SITE(126700), t202597, uint32_t(4)); }); });
Value V3_82983 = TX(12013);
(void)({ const Value t202598 = P14_82981; ({ const Value t202599[] = {V3_82983, TX(1414)}; invoke(t202598, NM(76), SITE(126701), t202599, uint32_t(2)); }); });
(void)({ const Value t202600 = P14_82981; ({ const Value t202601[] = {V3_82983, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t202600, NM(1754), SITE(126702), t202601, uint32_t(4)); }); });
(void)({ const Value t202602 = P14_82981; ({ const Value t202603[] = {V3_82983, Value(0.7), TX(1414), Value(0.95)}; invoke(t202602, NM(1753), SITE(126703), t202603, uint32_t(4)); }); });
{ double y_82988 = 91.0;
for (; (y_82988 < 107.0); (void)(y_82988 = (y_82988 + 2.6))) {
(void)({ const Value t202605 = P14_82981; ({ const Value t202606[] = {glue({TX(1625), Value((12.0 - ((y_82988 - 89.0) * 0.16))), TX(25), Value(y_82988), TX(2426), Value((53.0 - ((y_82988 - 90.0) * 0.62))), TX(25), Value((y_82988 + 0.3))}), Value(0.2), TX(1414), Value(0.5)}; invoke(t202605, NM(1753), SITE(126704), t202606, uint32_t(4)); }); });
} }
Value K_82984 = TX(12014);
(void)({ const Value t202607 = P14_82981; ({ const Value t202608[] = {K_82984}; invoke(t202607, NM(166), SITE(126705), t202608, uint32_t(1)); }); });
(void)({ const Value t202609 = P14_82981; ({ const Value t202610[] = {K_82984, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202609, NM(201), SITE(126706), t202610, uint32_t(4)); }); });
(void)({ const Value t202611 = P14_82981; ({ const Value t202612[] = {TX(12015), Value(0.4), TX(2429), Value(0.6)}; invoke(t202611, NM(168), SITE(126707), t202612, uint32_t(4)); }); });
for (Walk t202613(listed({Value(95.0), Value(102.4)})); t202613.next();) { Value y_82989 = t202613.now();
(void)({ const Value t202614 = P14_82981; ({ const Value t202615[] = {glue({TX(12016), y_82989, TX(12017), y_82989, TX(12018), add(y_82989, Value(4.6)), TX(12019), add(y_82989, Value(4.6)), TX(2427)}), TX(1414), Value(0.92)}; invoke(t202614, NM(166), SITE(126708), t202615, uint32_t(3)); }); });
}
Value J4_82985 = TX(12020);
(void)({ const Value t202616 = P14_82981; ({ const Value t202617[] = {J4_82985, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t202616, NM(166), SITE(126709), t202617, uint32_t(2)); }); });
{ double x_82990 = (-23.0);
for (; (x_82990 < 24.0); (void)(x_82990 = (x_82990 + 1.8))) {
(void)({ const Value t202619 = P14_82981; ({ const Value t202620[] = {glue({TX(1625), Value(x_82990), TX(12021), Value((x_82990 * 1.03)), TX(12022)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t202619, NM(168), SITE(126710), t202620, uint32_t(4)); }); });
} }
(void)({ const Value t202621 = P14_82981; ({ const Value t202622[] = {J4_82985, Value(0.4), TX(2429), Value(0.7)}; invoke(t202621, NM(168), SITE(126711), t202622, uint32_t(4)); }); });
for (Walk t202623(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t202623.next();) { const Value t202624 = listOf(t202623.now()); Value a2_82991 = element(t202624, 0.0); Value b_82992 = element(t202624, 1.0);
(void)({ const Value t202625 = P14_82981; ({ const Value t202626[] = {glue({TX(1625), a2_82991, TX(12023), b_82992, TX(12024), Value((num(b_82992) - 1.0)), TX(12025), add(a2_82991, Value(1.0)), TX(12026)}), TX(1414), Value(0.85)}; invoke(t202625, NM(76), SITE(126712), t202626, uint32_t(3)); }); });
}
(void)({ const Value t202627 = P14_82981; ({ const Value t202628[] = {TX(12027), Value(0.55), TX(2429), Value(0.7)}; invoke(t202627, NM(168), SITE(126713), t202628, uint32_t(4)); }); });
Value G15_82986 = ({ const Value t202629[] = {TX(12028)}; call(G.sym_3618, undefined, t202629, uint32_t(1)); });
(void)({ const Value t202630 = P14_82981; ({ const Value t202631[] = {G15_82986, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t202630, NM(166), SITE(126714), t202631, uint32_t(2)); }); });
(void)({ const Value t202632 = P14_82981; ({ const Value t202633[] = {G15_82986, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t202632, NM(201), SITE(126715), t202633, uint32_t(4)); }); });
{ double y_82993 = 64.0;
for (; (y_82993 < 80.0); (void)(y_82993 = (y_82993 + 1.5))) {
(void)({ const Value t202635 = P14_82981; ({ const Value t202636[] = {glue({TX(12029), Value(y_82993), TX(11363), Value(y_82993)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t202635, NM(168), SITE(126716), t202636, uint32_t(4)); }); });
} }
{ double x_82994 = 6.0;
for (; (x_82994 < 47.0); (void)(x_82994 = (x_82994 + 8.0))) {
(void)({ const Value t202638 = P14_82981; ({ const Value t202639[] = {glue({TX(1625), Value(x_82994), TX(12030), Value(x_82994), TX(12031)}), Value(0.4), TX(1414), Value(0.8)}; invoke(t202638, NM(1753), SITE(126717), t202639, uint32_t(4)); }); });
} }
(void)({ const Value t202640 = P14_82981; ({ const Value t202641[] = {G15_82986, Value(0.5), TX(2429), Value(0.8)}; invoke(t202640, NM(168), SITE(126718), t202641, uint32_t(4)); }); });
for (Walk t202642(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1838)})})); t202642.next();) { const Value t202643 = listOf(t202642.now()); Value x_82995 = element(t202643, 0.0); Value col_82996 = element(t202643, 1.0); Value on13_82997 = element(t202643, 2.0);
{
(void)({ const Value t202644 = P14_82981; ({ const Value t202645[] = {({ const Value t202646[] = {x_82995, Value(71.6), Value(7.9)}; call(G.ell_3620, undefined, t202646, uint32_t(3)); }), TX(1414)}; invoke(t202644, NM(76), SITE(126719), t202645, uint32_t(2)); }); });
(void)({ const Value t202647 = P14_82981; ({ const Value t202648[] = {on13_82997, ({ const Value t202649[] = {x_82995, Value(71.6), Value(7.3)}; call(G.ell_3620, undefined, t202649, uint32_t(3)); }), col_82996}; invoke(t202647, NM(225), SITE(126720), t202648, uint32_t(3)); }); });
if (equal(on13_82997, TX(1838))) {
(void)({ const Value t202650 = P14_82981; ({ const Value t202651[] = {TX(23), ({ const Value t202652[] = {x_82995, Value(71.6), Value(3.4)}; call(G.ell_3620, undefined, t202652, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t202650, NM(225), SITE(126721), t202651, uint32_t(3)); }); });
}
(void)({ const Value t202653 = P14_82981; ({ const Value t202654[] = {({ const Value t202655[] = {x_82995, Value(71.6), Value(7.3)}; call(G.ell_3620, undefined, t202655, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t202653, NM(1754), SITE(126722), t202654, uint32_t(4)); }); });
(void)({ const Value t202656 = P14_82981; ({ const Value t202657[] = {({ const Value t202658[] = {x_82995, Value(71.6), Value(7.3)}; call(G.ell_3620, undefined, t202658, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t202656, NM(1753), SITE(126723), t202657, uint32_t(4)); }); });
(void)({ const Value t202659 = P14_82981; ({ const Value t202660[] = {({ const Value t202661[] = {x_82995, Value(71.6), Value(4.6)}; call(G.ell_3620, undefined, t202661, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.4)}; invoke(t202659, NM(1753), SITE(126724), t202660, uint32_t(4)); }); });
(void)({ const Value t202662 = P14_82981; ({ const Value t202663[] = {({ const Value t202664[] = {Value((num(x_82995) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3620, undefined, t202664, uint32_t(4)); }), TX(1557), Value(0.3)}; invoke(t202662, NM(76), SITE(126725), t202663, uint32_t(3)); }); });
}
}
(void)({ const Value t202665 = P14_82981; ({ const Value t202666[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t202665, NM(547), SITE(126726), t202666, uint32_t(4)); }); });
for (Walk t202667(listed({Value(57.6), Value(52.0)})); t202667.next();) { Value y_82998 = t202667.now();
{
for (Walk t202668(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t202668.next();) { const Value t202669 = listOf(t202668.now()); Value a2_82999 = element(t202669, 0.0); Value b_83000 = element(t202669, 1.0);
{
(void)({ const Value t202670 = P14_82981; ({ const Value t202671[] = {glue({TX(1625), add(a2_82999, Value(1.0)), TX(25), Value((num(y_82998) - 1.5)), TX(2426), Value((num(b_83000) - (less(y_82998, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_82998) - 1.5)), TX(2442), add(b_83000, Value(0.6)), TX(25), Value((num(y_82998) - 0.6)), TX(190), add(b_83000, Value(0.6)), TX(25), add(y_82998, Value(0.8)), TX(190), Value((num(b_83000) - 0.4)), TX(25), add(y_82998, Value(1.5)), TX(2426), add(a2_82999, Value(1.0)), TX(25), add(y_82998, Value(1.5)), TX(2442), Value((num(a2_82999) - 0.4)), TX(25), add(y_82998, Value(0.8)), TX(190), Value((num(a2_82999) - 0.4)), TX(25), Value((num(y_82998) - 0.8)), TX(190), add(a2_82999, Value(1.0)), TX(25), Value((num(y_82998) - 1.5)), TX(2427)}), TX(1414), Value(0.94)}; invoke(t202670, NM(76), SITE(126727), t202671, uint32_t(3)); }); });
(void)({ const Value t202672 = P14_82981; ({ const Value t202673[] = {glue({TX(1625), add(a2_82999, Value(1.0)), TX(25), Value((num(y_82998) - 1.7)), TX(2426), Value((num(b_83000) - 1.0)), TX(25), Value((num(y_82998) - 1.7))}), Value(0.35), TX(1345), Value(0.7)}; invoke(t202672, NM(1753), SITE(126728), t202673, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t202674 = P14_82981; ({ const Value t202675[] = {TX(2459), ({ const Value t202676[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3621, undefined, t202676, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t202674, NM(225), SITE(126729), t202675, uint32_t(3)); }); });
(void)({ const Value t202677 = P14_82981; ({ const Value t202678[] = {({ const Value t202679[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3621, undefined, t202679, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t202677, NM(166), SITE(126730), t202678, uint32_t(2)); }); });
(void)({ const Value t202680 = P14_82981; ({ const Value t202681[] = {({ const Value t202682[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3621, undefined, t202682, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t202680, NM(76), SITE(126731), t202681, uint32_t(2)); }); });
(void)({ const Value t202683 = P14_82981; ({ const Value t202684[] = {({ const Value t202685[] = {TX(12032)}; call(G.sym_3618, undefined, t202685, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t202683, NM(201), SITE(126732), t202684, uint32_t(4)); }); });
Value U2_82987 = ({ const Value t202686[] = {TX(12033)}; call(G.sym_3618, undefined, t202686, uint32_t(1)); });
(void)({ const Value t202687 = P14_82981; ({ const Value t202688[] = {U2_82987, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t202687, NM(166), SITE(126733), t202688, uint32_t(2)); }); });
(void)({ const Value t202689 = P14_82981; ({ const Value t202690[] = {U2_82987, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.9)})})}; invoke(t202689, NM(201), SITE(126734), t202690, uint32_t(4)); }); });
(void)({ const Value t202691 = P14_82981; ({ const Value t202692[] = {U2_82987, Value(0.5), TX(2429), Value(0.8)}; invoke(t202691, NM(168), SITE(126735), t202692, uint32_t(4)); }); });
for (Walk t202693(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t202693.next();) { Value x_83001 = t202693.now();
(void)({ const Value t202694 = P14_82981; ({ const Value t202695[] = {x_83001, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t202694, NM(720), SITE(126736), t202695, uint32_t(5)); }); });
}
for (Walk t202696(listed({Value(6.0), Value(38.0)})); t202696.next();) { Value x_83002 = t202696.now();
(void)({ const Value t202697 = P14_82981; ({ const Value t202698[] = {glue({TX(1625), x_83002, TX(11453), x_83002, TX(12034)}), Value(0.8), TX(1414), Value(0.9)}; invoke(t202697, NM(1753), SITE(126737), t202698, uint32_t(4)); }); });
}
(void)({ const Value t202699 = P14_82981; ({ const Value t202700[] = {TX(12035), Value(0.4), TX(2429), Value(0.28)}; invoke(t202699, NM(1753), SITE(126738), t202700, uint32_t(4)); }); });
return undefined;
}
// rear 123604
Value w14239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83501 = c[0]; 
Value B12_83502 = ({ const Value t206695[] = {G.E44_3724}; call(G.half2_3567, undefined, t206695, uint32_t(1)); });
(void)({ const Value t206696 = P14_83501; ({ const Value t206697[] = {B12_83502, TX(1436)}; invoke(t206696, NM(166), SITE(128145), t206697, uint32_t(2)); }); });
(void)({ const Value t206698 = P14_83501; ({ const Value t206699[] = {B12_83502, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.8), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206698, NM(201), SITE(128146), t206699, uint32_t(4)); }); });
(void)({ const Value t206700 = P14_83501; ({ const Value t206701[] = {({ const Value t206702[] = {TX(12796)}; call(G.run4_3570, undefined, t206702, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t206700, NM(1753), SITE(128147), t206701, uint32_t(4)); }); });
if (!truthy(get(get(P14_83501, NM(94), SITE(128148)), NM(519), SITE(128149)))) {
{
(void)({ const Value t206703 = P14_83501; ({ const Value t206704[] = {({ const Value t206705[] = {TX(12797)}; call(G.half2_3567, undefined, t206705, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t206703, NM(166), SITE(128150), t206704, uint32_t(2)); }); });
(void)({ const Value t206706 = P14_83501; ({ const Value t206707[] = {({ const Value t206708[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3571, undefined, t206708, uint32_t(4)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t206706, NM(166), SITE(128151), t206707, uint32_t(2)); }); });
(void)({ const Value t206709 = P14_83501; ({ const Value t206710[] = {({ const Value t206711[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3571, undefined, t206711, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206709, NM(201), SITE(128152), t206710, uint32_t(4)); }); });
}
}
(void)({ const Value t206712 = P14_83501; ({ const Value t206713[] = {({ const Value t206714[] = {TX(12798)}; call(G.half2_3567, undefined, t206714, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t206712, NM(166), SITE(128153), t206713, uint32_t(2)); }); });
if (!truthy(get(get(P14_83501, NM(94), SITE(128154)), NM(958), SITE(128155)))) {
{
(void)({ const Value t206715 = P14_83501; ({ const Value t206716[] = {({ const Value t206717[] = {TX(12799)}; call(G.run4_3570, undefined, t206717, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t206715, NM(168), SITE(128156), t206716, uint32_t(4)); }); });
(void)({ const Value t206718 = P14_83501; ({ const Value t206719[] = {({ const Value t206720[] = {TX(12800)}; call(G.run4_3570, undefined, t206720, uint32_t(1)); }), Value(0.9), TX(1557), Value(0.75)}; invoke(t206718, NM(168), SITE(128157), t206719, uint32_t(4)); }); });
}
}
(void)({ const Value t206721 = P14_83501; ({ const Value t206722[] = {({ const Value t206723[] = {TX(12801)}; call(G.half2_3567, undefined, t206723, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t206721, NM(166), SITE(128158), t206722, uint32_t(2)); }); });
for (Walk t206724(listed({Value(1.0), Value((-1.0))})); t206724.next();) { Value s2_83505 = t206724.now();
{
Value c2_83506 = ({ const Value t206725[] = {glue({Value((num(s2_83505) * 13.0)), TX(12802), Value((num(s2_83505) * 25.4)), TX(12803), Value((num(s2_83505) * 30.6)), TX(12802), Value((num(s2_83505) * 18.6)), TX(12804)})}; call(G.shut_3569, undefined, t206725, uint32_t(1)); });
(void)({ const Value t206726 = P14_83501; ({ const Value t206727[] = {c2_83506, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t206726, NM(166), SITE(128159), t206727, uint32_t(2)); }); });
(void)({ const Value t206728 = P14_83501; ({ const Value t206729[] = {c2_83506, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206728, NM(201), SITE(128160), t206729, uint32_t(4)); }); });
(void)({ const Value t206730 = P14_83501; ({ const Value t206731[] = {c2_83506, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t206730, NM(168), SITE(128161), t206731, uint32_t(4)); }); });
for (Walk t206732(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t206732.next();) { const Value t206733 = listOf(t206732.now()); Value x_83507 = element(t206733, 0.0); Value y_83508 = element(t206733, 1.0);
(void)({ const Value t206734 = P14_83501; ({ const Value t206735[] = {({ const Value t206736[] = {Value((num(s2_83505) * num(x_83507))), y_83508, Value(0.7)}; call(G.ov2_3571, undefined, t206736, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t206734, NM(166), SITE(128162), t206735, uint32_t(2)); }); });
}
(void)({ const Value t206737 = P14_83501; ({ const Value t206738[] = {({ const Value t206739[] = {Value((num(s2_83505) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3571, undefined, t206739, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t206737, NM(166), SITE(128163), t206738, uint32_t(2)); }); });
(void)({ const Value t206740 = P14_83501; ({ const Value t206741[] = {({ const Value t206742[] = {Value((num(s2_83505) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3571, undefined, t206742, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t206740, NM(166), SITE(128164), t206741, uint32_t(2)); }); });
(void)({ const Value t206743 = P14_83501; ({ const Value t206744[] = {({ const Value t206745[] = {Value((num(s2_83505) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3571, undefined, t206745, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t206743, NM(168), SITE(128165), t206744, uint32_t(4)); }); });
(void)({ const Value t206746 = P14_83501; ({ const Value t206747[] = {({ const Value t206748[] = {Value(((num(s2_83505) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3572, undefined, t206748, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t206746, NM(201), SITE(128166), t206747, uint32_t(4)); }); });
}
}
for (Walk t206749(listed({Value(1.0), Value((-1.0))})); t206749.next();) { Value s2_83509 = t206749.now();
{
(void)({ const Value t206750 = P14_83501; ({ const Value t206751[] = {glue({TX(1625), Value((num(s2_83509) * 34.0)), TX(12805), Value((num(s2_83509) * 43.0)), TX(12806)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t206750, NM(1753), SITE(128167), t206751, uint32_t(4)); }); });
{ double i_83510 = 0.0;
for (; (i_83510 < 7.0); (i_83510 = (i_83510 + 1.0))) {
(void)({ const Value t206753 = P14_83501; ({ const Value t206754[] = {glue({TX(1625), Value((num(s2_83509) * (31.4 + (i_83510 * 1.35)))), TX(25), Value((47.4 - (i_83510 * 3.9))), TX(2426), Value((num(s2_83509) * (39.0 + (i_83510 * 1.35)))), TX(25), Value((49.0 - (i_83510 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t206753, NM(1753), SITE(128168), t206754, uint32_t(4)); }); });
} }
(void)({ const Value t206755[] = {P14_83501, Value((num(s2_83509) * 12.0)), Value(54.0), Value((num(s2_83509) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3726, undefined, t206755, uint32_t(6)); });
(void)({ const Value t206756[] = {P14_83501, Value((num(s2_83509) * 15.0)), Value(33.0), Value((num(s2_83509) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3726, undefined, t206756, uint32_t(6)); });
(void)({ const Value t206757 = P14_83501; ({ const Value t206758[] = {({ const Value t206759[] = {Value((num(s2_83509) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3571, undefined, t206759, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206757, NM(76), SITE(128169), t206758, uint32_t(2)); }); });
(void)({ const Value t206760 = P14_83501; ({ const Value t206761[] = {({ const Value t206762[] = {Value((num(s2_83509) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3571, undefined, t206762, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206760, NM(76), SITE(128170), t206761, uint32_t(2)); }); });
(void)({ const Value t206763[] = {P14_83501, Value((num(s2_83509) * 12.0)), Value(17.0), Value((num(s2_83509) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3726, undefined, t206763, uint32_t(6)); });
(void)({ const Value t206764[] = {P14_83501, Value((num(s2_83509) * 14.0)), Value(24.0), Value((num(s2_83509) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3726, undefined, t206764, uint32_t(6)); });
(void)({ const Value t206765[] = {P14_83501, Value((num(s2_83509) * 57.0)), Value(53.0), Value((num(s2_83509) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3726, undefined, t206765, uint32_t(6)); });
}
}
Value G15_83503 = ({ const Value t206766[] = {TX(12807)}; call(G.half2_3567, undefined, t206766, uint32_t(1)); });
(void)({ const Value t206767 = P14_83501; ({ const Value t206768[] = {G15_83503, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t206767, NM(166), SITE(128171), t206768, uint32_t(2)); }); });
(void)({ const Value t206769 = P14_83501; ({ const Value t206770[] = {G15_83503, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.5), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206769, NM(201), SITE(128172), t206770, uint32_t(4)); }); });
(void)({ const Value t206771 = P14_83501; ({ const Value t206772[] = {G15_83503, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.45)})})}; invoke(t206771, NM(1752), SITE(128173), t206772, uint32_t(4)); }); });
(void)({ const Value t206773 = P14_83501; ({ const Value t206774[] = {G15_83503, Value(0.5), TX(1414), Value(0.8)}; invoke(t206773, NM(168), SITE(128174), t206774, uint32_t(4)); }); });
for (Walk t206775(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t206775.next();) { Value x_83511 = t206775.now();
(void)({ const Value t206776 = P14_83501; ({ const Value t206777[] = {glue({TX(1625), x_83511, TX(12808)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t206776, NM(1753), SITE(128175), t206777, uint32_t(4)); }); });
}
for (Walk t206778(listed({Value(23.6), Value(31.0), Value(38.6)})); t206778.next();) { Value y_83512 = t206778.now();
(void)({ const Value t206779 = P14_83501; ({ const Value t206780[] = {glue({TX(12809), y_83512, TX(12810)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t206779, NM(1753), SITE(128176), t206780, uint32_t(4)); }); });
}
for (Walk t206781(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t206781.next();) { const Value t206782 = listOf(t206781.now()); Value x_83513 = element(t206782, 0.0); Value y_83514 = element(t206782, 1.0);
(void)({ const Value t206783 = P14_83501; ({ const Value t206784[] = {({ const Value t206785[] = {x_83513, y_83514, Value(0.9)}; call(G.ov2_3571, undefined, t206785, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t206783, NM(166), SITE(128177), t206784, uint32_t(2)); }); });
}
Value C4_83504 = ({ const Value t206786[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3572, undefined, t206786, uint32_t(5)); });
(void)({ const Value t206787 = P14_83501; ({ const Value t206788[] = {C4_83504, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t206787, NM(166), SITE(128178), t206788, uint32_t(2)); }); });
(void)({ const Value t206789 = P14_83501; ({ const Value t206790[] = {C4_83504, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1414), Value(0.0)})})}; invoke(t206789, NM(201), SITE(128179), t206790, uint32_t(4)); }); });
(void)({ const Value t206791 = P14_83501; ({ const Value t206792[] = {C4_83504, Value(0.4), TX(1414), Value(0.6)}; invoke(t206791, NM(168), SITE(128180), t206792, uint32_t(4)); }); });
(void)({ const Value t206793 = P14_83501; ({ const Value t206794[] = {TX(12811), Value(1.0), TX(1414), Value(0.85)}; invoke(t206793, NM(1753), SITE(128181), t206794, uint32_t(4)); }); });
(void)({ const Value t206795 = P14_83501; ({ const Value t206796[] = {({ const Value t206797[] = {TX(12812)}; call(G.run4_3570, undefined, t206797, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t206795, NM(168), SITE(128182), t206796, uint32_t(4)); }); });
(void)({ const Value t206798 = P14_83501; ({ const Value t206799[] = {({ const Value t206800[] = {TX(12813)}; call(G.run4_3570, undefined, t206800, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t206798, NM(168), SITE(128183), t206799, uint32_t(4)); }); });
(void)({ const Value t206801 = P14_83501; ({ const Value t206802[] = {({ const Value t206803[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3571, undefined, t206803, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206801, NM(166), SITE(128184), t206802, uint32_t(2)); }); });
(void)({ const Value t206804 = P14_83501; ({ const Value t206805[] = {TX(1411), ({ const Value t206806[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3571, undefined, t206806, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t206804, NM(225), SITE(128185), t206805, uint32_t(3)); }); });
if (!truthy(get(get(P14_83501, NM(94), SITE(128186)), NM(958), SITE(128187)))) {
for (Walk t206807(listed({Value(1.0), Value((-1.0))})); t206807.next();) { Value s2_83515 = t206807.now();
{
(void)({ const Value t206808 = P14_83501; ({ const Value t206809[] = {glue({TX(1625), Value((num(s2_83515) * 14.0)), TX(12814), Value((num(s2_83515) * 24.0)), TX(12815)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t206808, NM(1753), SITE(128188), t206809, uint32_t(4)); }); });
(void)({ const Value t206810 = P14_83501; ({ const Value t206811[] = {glue({TX(1625), Value((num(s2_83515) * 13.4)), TX(12816), Value((num(s2_83515) * 23.0)), TX(12815)}), Value(1.4), TX(1557), Value(0.5)}; invoke(t206810, NM(1753), SITE(128189), t206811, uint32_t(4)); }); });
}
}
}
(void)({ const Value t206812 = P14_83501; ({ const Value t206813[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t206812, NM(720), SITE(128190), t206813, uint32_t(3)); }); });
(void)({ const Value t206814 = P14_83501; ({ const Value t206815[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t206814, NM(518), SITE(128191), t206815, uint32_t(3)); }); });
(void)({ const Value t206816 = P14_83501; ({ const Value t206817[] = {({ const Value t206818[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3572, undefined, t206818, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t206816, NM(1754), SITE(128192), t206817, uint32_t(4)); }); });
{ double y_83516 = 5.0;
for (; (y_83516 < 68.0); (void)(y_83516 = (y_83516 + 4.2))) {
for (Walk t206820(listed({Value(66.0), Value(74.4), Value(82.8)})); t206820.next();) { Value x_83517 = t206820.now();
(void)({ const Value t206821 = P14_83501; ({ const Value t206822[] = {glue({TX(1625), x_83517, TX(25), Value(y_83516), TX(12817)}), Value(0.7), TX(1414), Value(0.75)}; invoke(t206821, NM(1753), SITE(128193), t206822, uint32_t(4)); }); });
}
} }
return undefined;
}
// fold 123816
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83589 = c[0]; Value d_83590 = c[1]; Value t207105 = c[2]; if (t207105.undef()) t207105 = Value(0.34); Value a2_83591 = t207105; Value t207106 = c[3]; if (t207106.undef()) t207106 = Value(1.1); Value w_83592 = t207106; 
return (truthy(get(get(P14_83589, NM(94), SITE(128299)), NM(361), SITE(128300))) ? ({ const Value t207107 = P14_83589; ({ const Value t207108[] = {d_83590, Value((num(w_83592) * 0.34)), (truthy(({ const Value t207109[] = {P14_83589}; call(G.pale_3733, undefined, t207109, uint32_t(1)); })) ? TX(1414) : TX(1557)), Value((num(a2_83591) * (truthy(({ const Value t207110[] = {P14_83589}; call(G.pale_3733, undefined, t207110, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t207107, NM(1753), SITE(128296), t207108, uint32_t(4)); }); }) : (truthy(({ const Value t207115[] = {P14_83589}; call(G.pale_3733, undefined, t207115, uint32_t(1)); })) ? ({ const Value t207111 = P14_83589; ({ const Value t207112[] = {d_83590, Value((num(w_83592) * 0.9)), TX(1414), Value((num(a2_83591) * 0.62))}; invoke(t207111, NM(1753), SITE(128297), t207112, uint32_t(4)); }); }) : ({ const Value t207113 = P14_83589; ({ const Value t207114[] = {d_83590, w_83592, TX(1557), Value((num(a2_83591) * 0.8))}; invoke(t207113, NM(1753), SITE(128298), t207114, uint32_t(4)); }); })));
}
// q2 124144
Value f14297(Value d_83842, Value c2_83843, Value a2_83844, Value P14_83833) { 
return ({ const Value t207785 = P14_83833; ({ const Value t207786[] = {d_83842, c2_83843, a2_83844}; invoke(t207785, NM(76), SITE(128393), t207786, uint32_t(3)); }); });
}
// function 126518
Value w14546(const Call& c) { (void)c;   const Value st4_85118 = c.fn->held_()[0]; const Value o_85110 = c.fn->held_()[1]; const Value t_85103 = c.fn->held_()[2]; const Value aside5_85115 = c.fn->held_()[3]; const Value own__85117 = c.fn->held_()[4]; const Value l_85104 = c.fn->held_()[5]; const Value s2_85100 = c.fn->held_()[6]; const Value bad_85116 = c.fn->held_()[7];  Value p_85121 = c[0]; Value n3_85122 = c[1]; 
Value q2_85123 = ({ const Value t210966 = element(st4_85118, n3_85122); truthy(t210966) ? t210966 : element(st4_85118, 0.0); }); Value X_85124 = ({ Value t210968 = get(q2_85123, NM(90), SITE(130943)); add(t210968, Value(({ Value t210967 = get(o_85110, NM(96), SITE(130944)); (num(t210967) * num((truthy(get(o_85110, NM(1377), SITE(130946))) ? Value(0.0) : get(p_85121, NM(528), SITE(130945))))); }))); }); Value at14_85125 = ({ const Value t210969 = t_85103; ({ const Value t210970[] = {X_85124, Value(object())}; invoke(t210969, NM(6), SITE(130947), t210970, uint32_t(2)); }); }); Value lat2_85126 = add(aside5_85115, Value((truthy(n3_85122) ? ({ Value t210971 = get(own__85117, NM(514), SITE(130948)); (num(t210971) * num(get(o_85110, NM(96), SITE(130949)))); }) : 0.0)));
(void)({ const Value t210972 = l_85104; ({ const Value t210973[] = {made(SHAPE(2013), {o_85110, p_85121, n3_85122, Value((num(X_85124) - num(s2_85100))), ({ Value t210974 = get(at14_85125, NM(0), SITE(130950)); add(t210974, Value((std::cos(num(get(at14_85125, NM(75), SITE(130951)))) * num(lat2_85126)))); }), ({ Value t210976 = get(q2_85123, NM(167), SITE(130952)); add(t210976, Value(({ double t210975 = (num(X_85124) - num(get(q2_85123, NM(90), SITE(130953)))); (t210975 * std::tan(num(get(q2_85123, NM(75), SITE(130954))))); }))); }), ({ Value t210977 = get(at14_85125, NM(88), SITE(130955)); add(t210977, Value((std::sin(num(get(at14_85125, NM(75), SITE(130956)))) * num(lat2_85126)))); }), ({ Value t210984 = ({ Value t210979 = ({ Value t210978 = get(at14_85125, NM(75), SITE(130957)); add(t210978, Value((less(get(o_85110, NM(96), SITE(130958)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t210979, (truthy(n3_85122) ? get(own__85117, NM(577), SITE(130959)) : get(own__85117, NM(576), SITE(130960)))); }); add(t210984, ({ const Value t210983 = ({ Value t210981; t210981 = ({ const Value t210982 = bad_85116; if (t210982.none()) goto L210980; get(t210982, NM(576), SITE(130961)); }); L210980: t210981; }); truthy(t210983) ? t210983 : Value(0.0); })); }), ({ Value t210991 = ({ double t210986 = ({ Value t210985 = get(q2_85123, NM(75), SITE(130962)); (num(t210985) * num(get(o_85110, NM(96), SITE(130963)))); }); add(Value(t210986), (truthy(n3_85122) ? Value(0.0) : get(own__85117, NM(578), SITE(130964)))); }); add(t210991, ({ const Value t210990 = ({ Value t210988; t210988 = ({ const Value t210989 = bad_85116; if (t210989.none()) goto L210987; get(t210989, NM(152), SITE(130965)); }); L210987: t210988; }); truthy(t210990) ? t210990 : Value(0.0); })); }), ({ double t210997 = ({ Value t210992 = get(own__85117, NM(521), SITE(130966)); (num(t210992) * (truthy(n3_85122) ? 0.6 : 1.0)); }); add(Value(t210997), ({ const Value t210996 = ({ Value t210994; t210994 = ({ const Value t210995 = bad_85116; if (t210995.none()) goto L210993; get(t210995, NM(521), SITE(130967)); }); L210993: t210994; }); truthy(t210996) ? t210996 : Value(0.0); })); })})}; invoke(t210972, NM(5), SITE(130968), t210973, uint32_t(1)); }); });
if (truthy(bad_85116)) {
{
Value e_85127 = ({ const Value t210998 = l_85104; ({ const Value t210999[] = {Value((-1.0))}; invoke(t210998, NM(6), SITE(130969), t210999, uint32_t(1)); }); });
(void)({ const Value t211000 = e_85127; const Value t211002 = get(t211000, NM(33), SITE(130970)); const Value t211003 = add(t211002, get(bad_85116, NM(616), SITE(130971))); set(t211000, NM(33), t211003, SITE(130972)); t211003; });
(void)({ const Value t211006 = ({ const Value t211004 = get(o_85110, NM(1422), SITE(130973)); ({ const Value t211005[] = {p_85121}; invoke(t211004, NM(3119), SITE(130974), t211005, uint32_t(1)); }); }); set(e_85127, NM(2912), t211006, SITE(130975)); t211006; });
}
}
return undefined;
}
// beam2 126579
Value w14559(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_85181 = c.fn->held_()[0]; const Value K_85182 = c.fn->held_()[1]; const Value L2_85183 = c.fn->held_()[2];  Value o_85185 = c[0]; 
return ({ const Value t211096 = self; ({ const Value t211097[] = {o_85185, A3_85181, K_85182, L2_85183}; invoke(t211096, NM(214), SITE(131105), t211097, uint32_t(4)); }); });
}
// function 126689
Value w14571(const Call& c) { (void)c;   const Value l_85266 = c.fn->held_()[0]; const Value blow3_85272 = c.fn->held_()[1]; const double green4_85274 = num(c.fn->held_()[2]); const Value L2_85255 = c.fn->held_()[3];  Value c2_85287 = c[0]; Value i_85288 = c[1]; 
return ({ const Value t211315 = l_85266; ({ const Value t211316[] = {listed({add(TX(6178), i_85288), Value(((0.0015 + (0.012 * num(blow3_85272))) * green4_85274)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t211317 = L2_85255; ({ const Value t211318[] = {c2_85287}; invoke(t211317, NM(237), SITE(131287), t211318, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t211315, NM(5), SITE(131288), t211316, uint32_t(1)); }); });
}
// heat 127630
Value w14678(const Call& c) { (void)c;     Value p_85866 = c[0]; Value x_85867 = c[1]; Value y_85868 = c[2]; Value h4_85869 = c[3]; Value c2_85870 = c[4]; Value w_85871 = c[5]; 
double q2_85872 = (num(h4_85869) / 2.0);
(void)({ const Value t212948 = p_85866; ({ const Value t212949[] = {c2_85870, w_85871, x_85867, Value((num(y_85868) - q2_85872)), x_85867, add(y_85868, Value((q2_85872 * 0.3)))}; invoke(t212948, NM(204), SITE(132760), t212949, uint32_t(6)); }); });
(void)({ const Value t212950 = p_85866; ({ const Value t212951[] = {c2_85870, w_85871, x_85867, Value((num(y_85868) - (q2_85872 * 0.8))), add(x_85867, Value((q2_85872 * 0.5))), Value((num(y_85868) - (q2_85872 * 0.8)))}; invoke(t212950, NM(204), SITE(132761), t212951, uint32_t(6)); }); });
(void)({ const Value t212952 = p_85866; ({ const Value t212953[] = {c2_85870, w_85871, x_85867, Value((num(y_85868) - (q2_85872 * 0.3))), add(x_85867, Value((q2_85872 * 0.5))), Value((num(y_85868) - (q2_85872 * 0.3)))}; invoke(t212952, NM(204), SITE(132762), t212953, uint32_t(6)); }); });
(void)({ const Value t212954 = p_85866; ({ const Value t212955[] = {x_85867, add(y_85868, Value((q2_85872 * 0.35))), Value((q2_85872 * 0.26)), c2_85870}; invoke(t212954, NM(215), SITE(132763), t212955, uint32_t(4)); }); });
for (Walk t212956(listed({Value((-1.0)), Value(1.0)})); t212956.next();) { Value m3_85873 = t212956.now();
(void)({ const Value t212957 = p_85866; ({ const Value t212958[] = {c2_85870, w_85871, add(x_85867, Value(((num(m3_85873) * q2_85872) * 0.45))), add(y_85868, Value((q2_85872 * 0.55))), add(x_85867, Value(((num(m3_85873) * q2_85872) * 0.75))), add(y_85868, Value((q2_85872 * 0.4))), add(x_85867, Value((num(m3_85873) * q2_85872))), add(y_85868, Value((q2_85872 * 0.55)))}; invoke(t212957, NM(204), SITE(132764), t212958, uint32_t(8)); }); });
}
(void)({ const Value t212959 = p_85866; ({ const Value t212960[] = {c2_85870, w_85871, Value((num(x_85867) - q2_85872)), add(y_85868, Value(q2_85872)), Value((num(x_85867) - (q2_85872 * 0.5))), add(y_85868, Value((q2_85872 * 0.82))), x_85867, add(y_85868, Value(q2_85872)), add(x_85867, Value((q2_85872 * 0.5))), add(y_85868, Value((q2_85872 * 0.82))), add(x_85867, Value(q2_85872)), add(y_85868, Value(q2_85872))}; invoke(t212959, NM(204), SITE(132765), t212960, uint32_t(12)); }); });
return undefined;
}
// on 127850
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value p_85979 = c[0]; Value v_85980 = c[1]; Value t_85981 = c[2]; Value c2_85982 = c[3]; Value D9_85983 = c[4]; 
Value I2_85984 = TX(12967); Value G15_85985 = TX(12968);
(void)({ const Value t213132 = p_85979; ({ const Value t213133[] = {get(v_85980, NM(879), SITE(132912)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_85984, G15_85985, made(SHAPE(2034), {Value(3.0), Value(0.06)})}; invoke(t213132, NM(2472), SITE(132913), t213133, uint32_t(7)); }); });
(void)({ const Value t213134 = p_85979; ({ const Value t213135[] = {get(G.U_107, NM(97), SITE(132914)), Value(6.6), Value(2.1), Value(1.1), I2_85984}; invoke(t213134, NM(3092), SITE(132915), t213135, uint32_t(5)); }); });
(void)({ const Value t213136 = D9_85983; ({ const Value t213137[] = {p_85979, TX(12969), Value((-4.0)), Value(4.6), Value(1.9), I2_85984}; invoke(t213136, NM(1015), SITE(132916), t213137, uint32_t(6)); }); });
(void)({ const Value t213138 = D9_85983; ({ const Value t213139[] = {p_85979, TX(12951), Value(4.8), Value(4.6), Value(1.5), I2_85984}; invoke(t213138, NM(1015), SITE(132917), t213139, uint32_t(6)); }); });
return undefined;
}
// door 128969
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86679 = c[0]; 
(void)({ const Value t214683 = D9_86679; ({ const Value t214684[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t214683, NM(168), SITE(134142), t214684, uint32_t(4)); }); });
Value I2_86680 = TX(13043);
(void)({ const Value t214685 = D9_86679; ({ const Value t214686[] = {I2_86680, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t214685, NM(166), SITE(134143), t214686, uint32_t(2)); }); });
(void)({ const Value t214687 = D9_86679; ({ const Value t214688[] = {I2_86680, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.08)})})}; invoke(t214687, NM(201), SITE(134144), t214688, uint32_t(2)); }); });
(void)({ const Value t214689 = D9_86679; ({ const Value t214690[] = {I2_86680, Value(0.4), TX(1414), Value(0.7)}; invoke(t214689, NM(313), SITE(134145), t214690, uint32_t(4)); }); });
(void)({ const Value t214691 = D9_86679; ({ const Value t214692[] = {({ const Value t214693 = D9_86679; ({ const Value t214694[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t214693, NM(212), SITE(134146), t214694, uint32_t(5)); }); }), TX(1414)}; invoke(t214691, NM(166), SITE(134147), t214692, uint32_t(2)); }); });
(void)({ const Value t214695 = D9_86679; ({ const Value t214696[] = {({ const Value t214697 = D9_86679; ({ const Value t214698[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t214697, NM(212), SITE(134148), t214698, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.2)}; invoke(t214695, NM(166), SITE(134149), t214696, uint32_t(4)); }); });
(void)({ const Value t214699 = D9_86679; ({ const Value t214700[] = {TX(13044), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t214699, NM(166), SITE(134150), t214700, uint32_t(4)); }); });
(void)({ const Value t214701 = D9_86679; ({ const Value t214702[] = {TX(13045), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t214701, NM(168), SITE(134151), t214702, uint32_t(5)); }); });
(void)({ const Value t214703 = D9_86679; ({ const Value t214704[] = {({ const Value t214705 = D9_86679; ({ const Value t214706[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t214705, NM(212), SITE(134152), t214706, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(5.4)}; invoke(t214703, NM(166), SITE(134153), t214704, uint32_t(4)); }); });
(void)({ const Value t214707[] = {D9_86679, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3911, undefined, t214707, uint32_t(4)); });
return undefined;
}
// sheet6 130326
Value w14907(const Call& c) { (void)c;      
return ({ const Value t216342 = global(NM(31), SITE(134939)); ({ const Value t216343[] = {TX(310)}; invoke(t216342, NM(604), SITE(134940), t216343, uint32_t(1)); }); });
}
// leafOf 131169
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value i_87290 = c[0]; 
if (({ Value t217095 = element(G.LEAF6_3988, i_87290); !equal(t217095, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_3988, i_87290);
}
Value d_87291 = element(G.DOORS_3966, i_87290);
if (!truthy(d_87291)) {
return ({ const Value t217096 = null; put(G.LEAF6_3988, i_87290, t217096); t217096; });
}
Value l_87293 = f14983(get(d_87291, NM(168), SITE(135643))); Value r_87294 = f14983(get(d_87291, NM(108), SITE(135644))); double belt2_87295 = (num(get(d_87291, NM(636), SITE(135645))) / 100.0); Value low9_87296 = ({ const Value t217097 = r_87294; ({ const Value t217098[] = {Value(function(w14986, "", 1, {Value(belt2_87295)}, 2))}; invoke(t217097, NM(4), SITE(135646), t217098, uint32_t(1)); }); });
return ({ Value t217117 = G.LEAF6_3988; ({ const Value t217116 = made(SHAPE(2052), {l_87293, r_87294, Value(belt2_87295), get(d_87291, NM(616), SITE(135647)), get(d_87291, NM(512), SITE(135648)), get(d_87291, NM(514), SITE(135649)), f14983(get(d_87291, NM(1260), SITE(135650))), f14983(get(d_87291, NM(753), SITE(135651))), Value(({ Value t217099 = element(element(l_87293, 0.0), 1.0); Jmin(num(t217099), num(element(element(r_87294, 0.0), 1.0))); })), Value(({ Value t217104 = element(({ const Value t217100 = l_87293; ({ const Value t217101[] = {Value((-1.0))}; invoke(t217100, NM(6), SITE(135652), t217101, uint32_t(1)); }); }), 1.0); Jmax(num(t217104), num(element(({ const Value t217102 = r_87294; ({ const Value t217103[] = {Value((-1.0))}; invoke(t217102, NM(6), SITE(135653), t217103, uint32_t(1)); }); }), 1.0))); })), ({ const Value t217105 = global(NM(39), SITE(135654)); ({ Arr* t217106 = array(1); spread(t217106, ({ const Value t217107 = l_87293; ({ const Value t217108[] = {Value(function(w14987, "", 1, {}, 2))}; invoke(t217107, NM(41), SITE(135655), t217108, uint32_t(1)); }); })); const Value t217106r = invoke(t217105, NM(259), SITE(135656), t217106->a, uint32_t(t217106->n)); keep(t217106); t217106r; }); }), ({ const Value t217109 = global(NM(39), SITE(135657)); ({ Arr* t217110 = array(1); spread(t217110, ({ const Value t217111 = r_87294; ({ const Value t217112[] = {Value(function(w14988, "", 1, {}, 2))}; invoke(t217111, NM(41), SITE(135658), t217112, uint32_t(1)); }); })); const Value t217110r = invoke(t217109, NM(260), SITE(135659), t217110->a, uint32_t(t217110->n)); keep(t217110); t217110r; }); }), Value(({ Value t217115 = ({ const Value t217113 = low9_87296; ({ const Value t217114[] = {Value(function(w14989, "", 2, {}, 2)), Value(0.0)}; invoke(t217113, NM(478), SITE(135660), t217114, uint32_t(2)); }); }); (num(t217115) / num(lengthOf(low9_87296, SITE(135661)))); }))}); put(t217117, i_87290, t217116); t217116; }); });
}
// fy 131656
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value y_87475 = c[0]; 
return Value(({ double t217592 = G.Fy_4030; (t217592 - (num(y_87475) * num(G.Fk_4031))); }));
}
// options 131992
Value w15050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87517 = c[0]; 
if (({ Value t217646 = get(o_87517, NM(401), SITE(135905)); !equal(t217646, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t217647 = get(o_87517, NM(401), SITE(135906)); set(self, NM(401), t217647, SITE(135907)); t217647; });
if (!truthy(get(self, NM(401), SITE(135908)))) {
(void)({ const Value t217648 = self; invoke(t217648, NM(1617), SITE(135909), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hit 132180
Value w15064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_87585 = c[0]; 
if (truthy(({ const Value t217951 = get(self, NM(65), SITE(136243)); !truthy(t217951) ? t217951 : Value((std::fabs(({ Value t217950 = get(self, NM(65), SITE(136244)); (num(t217950) - num(get(self, NM(512), SITE(136245)))); })) < 6.0)); }))) {
(void)({ const Value t217952 = get(self, NM(65), SITE(136246)); set(self, NM(512), t217952, SITE(136247)); t217952; });
}
bool bike_87586 = equal(get(self, NM(9), SITE(136248)), TX(1216));
(void)({ const Value t217955 = ({ Obj* t217953 = object(7); copyInto(t217953, ({ const Value t217954[] = {kmh_87585, get(self, NM(9), SITE(136249))}; call(G.blow_3286, undefined, t217954, uint32_t(2)); })); t217953->put(NM(2721), Value(0.0)); t217953->put(NM(86), listed({call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0))})); t217953->put(NM(2775), Value(false)); t217953->put(NM(741), Value(false)); t217953->put(NM(570), Value((-1.0))); t217953->put(NM(59), Value((bike_87586 || equal(get(self, NM(9), SITE(136250)), TX(3632))))); Value{t217953}; }); set(self, NM(2039), t217955, SITE(136251)); t217955; });
if (truthy(({ const bool t217956 = bike_87586; !t217956 ? Value(t217956) : get(get(self, NM(2039), SITE(136252)), NM(1874), SITE(136253)); }))) {
(void)({ const Value t217957 = self; invoke(t217957, NM(3264), SITE(136254), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 132399
Value w15090(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_87727 = c.fn->held_()[0];  Value q2_87730 = c[0]; 
(void)({ Value t218488 = get(self, NM(777), SITE(136556)); ({ const double t218487 = 0.0; put(t218488, add(i_87727, Value(9.0)), Value(t218487)); t218487; }); });
(void)({ const Value t218489 = TX(2544); set(q2_87730, NM(10), t218489, SITE(136557)); t218489; });
return undefined;
}
// sail 132917
Value w15113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87958 = c[0]; Value v_87959 = c[1]; 
Value c2_87960 = get(self, NM(1725), SITE(137380));
if (!truthy(c2_87960)) {
return undefined;
}
Value k_87961 = get(v_87959, NM(117), SITE(137381)); Value y_87962 = get(v_87959, NM(33), SITE(137382)); Value g_87963 = get(self, NM(2975), SITE(137383));
(void)({ const Value t219423 = get(G.C_113, NM(58), SITE(137384)); set(x_87958, NM(140), t219423, SITE(137385)); t219423; });
(void)({ const double t219424 = 1.2; set(x_87958, NM(144), Value(t219424), SITE(137386)); t219424; });
(void)({ const Value t219425 = TX(13307); set(x_87958, NM(49), t219425, SITE(137387)); t219425; });
if (truthy(get(c2_87960, NM(2692), SITE(137388)))) {
{
double r4_87975 = (0.9 * num(k_87961));
(void)({ const Value t219426 = x_87958; invoke(t219426, NM(54), SITE(137389), nullptr, uint32_t(0)); });
(void)({ const Value t219427 = x_87958; ({ const Value t219428[] = {({ const Value t219429 = v_87959; ({ const Value t219430[] = {get(c2_87960, NM(0), SITE(137390))}; invoke(t219429, NM(90), SITE(137391), t219430, uint32_t(1)); }); }), Value((num(y_87962) - (num(get(c2_87960, NM(33), SITE(137392))) * num(k_87961))))}; invoke(t219427, NM(165), SITE(137393), t219428, uint32_t(2)); }); });
(void)({ const Value t219431 = x_87958; ({ const Value t219432[] = {get(c2_87960, NM(75), SITE(137394))}; invoke(t219431, NM(531), SITE(137395), t219432, uint32_t(1)); }); });
(void)({ const Value t219433 = x_87958; invoke(t219433, NM(141), SITE(137396), nullptr, uint32_t(0)); });
{ double i_87976 = 0.0;
for (; (i_87976 <= 12.0); (i_87976 = (i_87976 + 1.0))) {
{
double a2_87977 = ((M_PI * i_87976) / 12.0); double f4_87978 = (1.0 + (0.14 * std::sin(({ double t219435 = (i_87976 * 2.4); (t219435 + (num(get(c2_87960, NM(104), SITE(137397))) * 6.0)); }))));
(void)({ const Value t219436 = x_87958; ({ const Value t219437[] = {Value((((-std::cos(a2_87977)) * r4_87975) * f4_87978)), Value((((((-std::sin(a2_87977)) * r4_87975) * 0.5) * f4_87978) + (truthy(Jmod(i_87976, 2.0)) ? (0.06 * num(k_87961)) : 0.0)))}; invoke(t219436, NM(147), SITE(137398), t219437, uint32_t(2)); }); });
}
} }
(void)({ const Value t219438 = x_87958; invoke(t219438, NM(146), SITE(137399), nullptr, uint32_t(0)); });
(void)({ const Value t219439 = x_87958; invoke(t219439, NM(143), SITE(137400), nullptr, uint32_t(0)); });
(void)({ const Value t219440 = x_87958; invoke(t219440, NM(145), SITE(137401), nullptr, uint32_t(0)); });
(void)({ const Value t219441 = x_87958; invoke(t219441, NM(141), SITE(137402), nullptr, uint32_t(0)); });
{ double i_87979 = (-1.0);
for (; (i_87979 < 2.0); (i_87979 = (i_87979 + 1.0))) {
{
(void)({ const Value t219443 = x_87958; ({ const Value t219444[] = {Value(((i_87979 * r4_87975) * 0.7)), Value(0.0)}; invoke(t219443, NM(148), SITE(137403), t219444, uint32_t(2)); }); });
(void)({ const Value t219445 = x_87958; ({ const Value t219446[] = {Value(({ double t219448 = ((i_87979 * r4_87975) * 0.3); (t219448 + ((std::sin(({ double t219447 = (num(get(c2_87960, NM(104), SITE(137404))) * 5.0); (t219447 + i_87979); })) * 0.2) * num(k_87961))); })), Value((r4_87975 * 0.7)), Value(({ double t219449 = (0.1 * num(k_87961)); (t219449 * i_87979); })), Value((r4_87975 * 1.3))}; invoke(t219445, NM(329), SITE(137405), t219446, uint32_t(4)); }); });
}
} }
(void)({ const double t219450 = 0.6; set(x_87958, NM(163), Value(t219450), SITE(137406)); t219450; });
(void)({ const Value t219451 = x_87958; invoke(t219451, NM(145), SITE(137407), nullptr, uint32_t(0)); });
(void)({ const Value t219452 = x_87958; invoke(t219452, NM(61), SITE(137408), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t219453 = self; ({ const Value t219454[] = {get(get(g_87963, NM(1725), SITE(137409)), NM(0), SITE(137410)), get(get(g_87963, NM(1725), SITE(137411)), NM(33), SITE(137412))}; invoke(t219453, NM(909), SITE(137413), t219454, uint32_t(2)); }); });
Value ax2_87964 = ({ const Value t219455 = v_87959; ({ const Value t219456[] = {({ Value t219457 = get(self, NM(304), SITE(137414)); add(t219457, get(self, NM(1767), SITE(137415))); })}; invoke(t219455, NM(90), SITE(137416), t219456, uint32_t(1)); }); }); double ay2_87965 = (num(y_87962) - (num(get(self, NM(3218), SITE(137417))) * num(k_87961))); double cx_87966 = (num(ax2_87964) - (num(get(c2_87960, NM(766), SITE(137418))) * num(k_87961))); Value f3_87967 = get(c2_87960, NM(1656), SITE(137419)); double r_87968 = (Jmax(0.14, (num(get(c2_87960, NM(108), SITE(137420))) * num(f3_87967))) * num(k_87961)); double cy_87969 = ({ double t219458 = (num(y_87962) - (r_87968 * 0.3)); Jmin(t219458, (num(y_87962) - (num(get(c2_87960, NM(167), SITE(137421))) * num(k_87961)))); }); double tilt2_87970 = (num(get(c2_87960, NM(75), SITE(137422))) * 0.8); double deep4_87971 = (r_87968 * (0.55 + (0.25 * num(f3_87967)))); double flap_87972 = (((std::sin((num(get(self, NM(105), SITE(137423))) * 31.0)) * 0.03) * num(k_87961)) * num(f3_87967));
if ((less(f3_87967, Value(0.12), 0) && less(get(c2_87960, NM(104), SITE(137424)), Value(0.6), 1))) {
{
(void)({ const Value t219459 = x_87958; invoke(t219459, NM(141), SITE(137425), nullptr, uint32_t(0)); });
(void)({ const Value t219460 = x_87958; ({ const Value t219461[] = {ax2_87964, Value(ay2_87965)}; invoke(t219460, NM(148), SITE(137426), t219461, uint32_t(2)); }); });
(void)({ const Value t219462 = x_87958; ({ const Value t219463[] = {Value((num(ax2_87964) - (0.8 * num(k_87961)))), Value((num(y_87962) - 1.0)), Value((num(add(ax2_87964, Value(cx_87966))) / 2.0)), Value((num(y_87962) - 1.0))}; invoke(t219462, NM(329), SITE(137427), t219463, uint32_t(4)); }); });
(void)({ const Value t219464 = x_87958; ({ const Value t219465[] = {Value((cx_87966 + (0.5 * num(k_87961)))), Value((num(y_87962) - (0.05 * num(k_87961))))}; invoke(t219464, NM(147), SITE(137428), t219465, uint32_t(2)); }); });
(void)({ const Value t219466 = x_87958; invoke(t219466, NM(145), SITE(137429), nullptr, uint32_t(0)); });
(void)({ const Value t219467 = x_87958; invoke(t219467, NM(141), SITE(137430), nullptr, uint32_t(0)); });
(void)({ const Value t219468 = x_87958; ({ const Value t219469[] = {Value((cx_87966 - (0.9 * num(k_87961)))), Value((num(y_87962) - 1.0))}; invoke(t219468, NM(148), SITE(137431), t219469, uint32_t(2)); }); });
{ double i_87980 = 0.0;
for (; (i_87980 < 9.0); (i_87980 = (i_87980 + 1.0))) {
(void)({ const Value t219471 = x_87958; ({ const Value t219472[] = {Value((cx_87966 + (((-0.85) + (i_87980 * 0.18)) * num(k_87961)))), Value((num(y_87962) - ((0.1 + (0.13 * std::fabs(std::sin((i_87980 * 1.9))))) * num(k_87961)))), Value((cx_87966 + (((-0.75) + (i_87980 * 0.18)) * num(k_87961)))), Value((num(y_87962) - (0.03 * num(k_87961))))}; invoke(t219471, NM(329), SITE(137432), t219472, uint32_t(4)); }); });
} }
(void)({ const Value t219473 = x_87958; invoke(t219473, NM(146), SITE(137433), nullptr, uint32_t(0)); });
(void)({ const Value t219474 = x_87958; invoke(t219474, NM(143), SITE(137434), nullptr, uint32_t(0)); });
(void)({ const Value t219475 = x_87958; invoke(t219475, NM(145), SITE(137435), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t219476 = x_87958; invoke(t219476, NM(54), SITE(137436), nullptr, uint32_t(0)); });
(void)({ const Value t219477 = x_87958; ({ const Value t219478[] = {Value(cx_87966), Value(cy_87969)}; invoke(t219477, NM(165), SITE(137437), t219478, uint32_t(2)); }); });
(void)({ const Value t219479 = x_87958; ({ const Value t219480[] = {Value((-tilt2_87970))}; invoke(t219479, NM(531), SITE(137438), t219480, uint32_t(1)); }); });
(void)({ const Value t219481 = x_87958; invoke(t219481, NM(141), SITE(137439), nullptr, uint32_t(0)); });
(void)({ const Value t219482 = x_87958; ({ const Value t219483[] = {Value(0.0), Value((-r_87968))}; invoke(t219482, NM(148), SITE(137440), t219483, uint32_t(2)); }); });
(void)({ const Value t219484 = x_87958; ({ const Value t219485[] = {Value(((-deep4_87971) * 1.25)), Value((((-r_87968) * 1.02) + flap_87972)), Value(((-deep4_87971) * 1.25)), Value(((r_87968 * 1.02) + flap_87972)), Value(0.0), Value(r_87968)}; invoke(t219484, NM(340), SITE(137441), t219485, uint32_t(6)); }); });
(void)({ const Value t219486 = x_87958; ({ const Value t219487[] = {Value((deep4_87971 * 0.1)), Value(0.0), Value(0.0), Value((-r_87968))}; invoke(t219486, NM(329), SITE(137442), t219487, uint32_t(4)); }); });
(void)({ const Value t219488 = x_87958; invoke(t219488, NM(143), SITE(137443), nullptr, uint32_t(0)); });
(void)({ const Value t219489 = x_87958; invoke(t219489, NM(145), SITE(137444), nullptr, uint32_t(0)); });
(void)({ const double t219490 = 0.8; set(x_87958, NM(144), Value(t219490), SITE(137445)); t219490; });
(void)({ const double t219491 = 0.75; set(x_87958, NM(163), Value(t219491), SITE(137446)); t219491; });
(void)({ const Value t219492 = x_87958; invoke(t219492, NM(141), SITE(137447), nullptr, uint32_t(0)); });
{ double i_87981 = 0.0;
for (; (i_87981 < 3.0); (i_87981 = (i_87981 + 1.0))) {
{
Value q2_87982 = ({ Value t219494 = G.CANOPY_4053; element(t219494, i_87981); });
(void)({ const Value t219495 = x_87958; ({ const Value t219496[] = {Value(0.0), Value((r_87968 * num(q2_87982)))}; invoke(t219495, NM(148), SITE(137448), t219496, uint32_t(2)); }); });
(void)({ const Value t219497 = x_87958; ({ const Value t219498[] = {Value(((-deep4_87971) * 0.55)), Value(((r_87968 * num(q2_87982)) * 1.08)), Value((((-deep4_87971) * 0.92) * std::sqrt((1.0 - ((num(q2_87982) * num(q2_87982)) * 0.8))))), Value(((r_87968 * num(q2_87982)) * 0.75))}; invoke(t219497, NM(329), SITE(137449), t219498, uint32_t(4)); }); });
}
} }
(void)({ const Value t219499 = x_87958; invoke(t219499, NM(145), SITE(137450), nullptr, uint32_t(0)); });
(void)({ const Value t219500 = x_87958; invoke(t219500, NM(61), SITE(137451), nullptr, uint32_t(0)); });
(void)({ const double t219501 = 0.8; set(x_87958, NM(144), Value(t219501), SITE(137452)); t219501; });
(void)({ const Value t219502 = x_87958; invoke(t219502, NM(141), SITE(137453), nullptr, uint32_t(0)); });
Value jx_87973 = ({ const Value t219503[] = {Value(cx_87966), ax2_87964, Value(0.62)}; call(G.mix13_3984, undefined, t219503, uint32_t(3)); }); Value jy_87974 = ({ const Value t219504[] = {Value(cy_87969), Value(ay2_87965), Value(0.62)}; call(G.mix13_3984, undefined, t219504, uint32_t(3)); });
{ double i_87983 = 0.0;
for (; (i_87983 < 5.0); (i_87983 = (i_87983 + 1.0))) {
{
(void)({ const Value t219506 = x_87958; ({ const Value t219507[] = {Value((cx_87966 + ((std::sin(tilt2_87970) * r_87968) * num(({ Value t219508 = G.LINES3_4054; element(t219508, i_87983); }))))), Value((cy_87969 + ((r_87968 * num(({ Value t219509 = G.LINES3_4054; element(t219509, i_87983); }))) * std::cos(tilt2_87970))))}; invoke(t219506, NM(148), SITE(137454), t219507, uint32_t(2)); }); });
(void)({ const Value t219510 = x_87958; ({ const Value t219511[] = {jx_87973, jy_87974}; invoke(t219510, NM(147), SITE(137455), t219511, uint32_t(2)); }); });
}
} }
(void)({ const Value t219512 = x_87958; ({ const Value t219513[] = {jx_87973, jy_87974}; invoke(t219512, NM(148), SITE(137456), t219513, uint32_t(2)); }); });
(void)({ const Value t219514 = x_87958; ({ const Value t219515[] = {ax2_87964, Value(ay2_87965)}; invoke(t219514, NM(147), SITE(137457), t219515, uint32_t(2)); }); });
(void)({ const Value t219516 = x_87958; invoke(t219516, NM(145), SITE(137458), nullptr, uint32_t(0)); });
return undefined;
}
// hole 133200
Value w15121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88111 = c[0]; Value ox_88112 = c[1]; Value y_88113 = c[2]; Value k_88114 = c[3]; 
Value q2_88115 = get(self, NM(830), SITE(137780));
for (Walk t219778(get(q2_88115, NM(168), SITE(137781))); t219778.next();) { Value p_88116 = t219778.now();
(void)({ const Value t219779 = x_88111; ({ const Value t219780[] = {add(ox_88112, Value((num(element(p_88116, 0.0)) * num(k_88114)))), Value((num(y_88113) - (num(element(p_88116, 1.0)) * num(k_88114))))}; invoke(t219779, NM(147), SITE(137782), t219780, uint32_t(2)); }); });
}
{ Value i_88117 = lengthOf(get(q2_88115, NM(108), SITE(137783)), SITE(137784));
for (; truthy(({ const double t219782 = num(i_88117); i_88117 = Value((t219782 - 1.0)); t219782; })); ) {
(void)({ const Value t219783 = x_88111; ({ const Value t219784[] = {add(ox_88112, Value((num(element(({ Value t219785 = get(q2_88115, NM(108), SITE(137785)); element(t219785, i_88117); }), 0.0)) * num(k_88114)))), Value((num(y_88113) - (num(element(({ Value t219786 = get(q2_88115, NM(108), SITE(137786)); element(t219786, i_88117); }), 1.0)) * num(k_88114))))}; invoke(t219783, NM(147), SITE(137787), t219784, uint32_t(2)); }); });
} }
(void)({ const Value t219787 = x_88111; invoke(t219787, NM(146), SITE(137788), nullptr, uint32_t(0)); });
return undefined;
}
// one 133402
Value w15142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88232 = c[0]; Value v_88233 = c[1]; Value a2_88234 = c[2]; 
Value T4_88235 = get(self, NM(256), SITE(138040)); Value B12_88236 = get(a2_88234, NM(67), SITE(138041));
(void)({ const Value t220080 = (truthy(({ const Value t220079 = T4_88235; truthy(t220079) ? t220079 : get(self, NM(3294), SITE(138046)); })) ? ({ Obj* t220073 = object(3); copyInto(t220073, B12_88236); t220073->put(NM(204), ({ const Value t220074 = get(self, NM(3294), SITE(138042)); truthy(t220074) ? t220074 : G.EDGE4_4021; })); copyInto(t220073, (truthy(T4_88235) ? ({ const Value t220075 = global(NM(2), SITE(138043)); ({ const Value t220076[] = {({ const Value t220077 = listed({TX(647), TX(2423), TX(738), TX(13320), TX(13321), TX(4396)}); ({ const Value t220078[] = {Value(function(w15143, "", 1, {T4_88235, B12_88236}, 2))}; invoke(t220077, NM(41), SITE(138044), t220078, uint32_t(1)); }); })}; invoke(t220075, NM(1065), SITE(138045), t220076, uint32_t(1)); }); }) : Value(0.0))); Value{t220073}; }) : B12_88236); set(a2_88234, NM(70), t220080, SITE(138047)); t220080; });
Value X_88237 = ({ const Value t220081 = v_88233; ({ const Value t220082[] = {get(a2_88234, NM(0), SITE(138048))}; invoke(t220081, NM(90), SITE(138049), t220082, uint32_t(1)); }); }); Value k_88238 = get(v_88233, NM(117), SITE(138050)); double late_88239 = ({ Value t220084 = get(a2_88234, NM(1117), SITE(138051)); (num(t220084) - num(({ const Value t220083 = get(a2_88234, NM(835), SITE(138052)); truthy(t220083) ? t220083 : Value(0.0); }))); });
if (((less(X_88237, Value((-40.0)), 0) || less(X_88237, add(get(v_88233, NM(30), SITE(138053)), Value(40.0)), 1)) || (late_88239 < 0.0))) {
return undefined;
}
if (truthy(get(a2_88234, NM(3225), SITE(138054)))) {
(void)({ const Value t220086 = ({ const Value t220085[] = {Value((late_88239 / num(get(a2_88234, NM(3225), SITE(138055)))))}; call(G.clamp18_3983, undefined, t220085, uint32_t(1)); }); set(a2_88234, NM(583), t220086, SITE(138056)); t220086; });
}
if (truthy(({ const Value t220089 = ({ const Value t220088 = get(a2_88234, NM(961), SITE(138057)); !truthy(t220088) ? t220088 : Value(({ Value t220087 = get(a2_88234, NM(1117), SITE(138058)); less(t220087, get(a2_88234, NM(961), SITE(138059)), 0); })); }); !truthy(t220089) ? t220089 : Value(!truthy(get(a2_88234, NM(2443), SITE(138060)))); }))) {
return undefined;
}
(void)({ const Value t220090 = x_88232; invoke(t220090, NM(54), SITE(138061), nullptr, uint32_t(0)); });
if (truthy(({ const Value t220092 = get(a2_88234, NM(961), SITE(138062)); !truthy(t220092) ? t220092 : Value(({ Value t220091 = get(a2_88234, NM(1117), SITE(138063)); less(t220091, get(a2_88234, NM(961), SITE(138064)), 0); })); }))) {
{
Value d_88241 = get(self, NM(839), SITE(138065)); Value ox_88242 = ({ const Value t220093 = v_88233; ({ const Value t220094[] = {get(self, NM(304), SITE(138066))}; invoke(t220093, NM(90), SITE(138067), t220094, uint32_t(1)); }); });
(void)({ const Value t220095 = x_88232; invoke(t220095, NM(141), SITE(138068), nullptr, uint32_t(0)); });
if (truthy(({ const Value t220096 = get(self, NM(830), SITE(138069)); !truthy(t220096) ? t220096 : get(a2_88234, NM(2443), SITE(138070)); }))) {
{
(void)({ const Value t220097 = self; ({ const Value t220098[] = {x_88232, ox_88242, get(v_88233, NM(33), SITE(138071)), k_88238}; invoke(t220097, NM(1064), SITE(138072), t220098, uint32_t(4)); }); });
if (({ Value t220099 = get(a2_88234, NM(1117), SITE(138073)); less(t220099, Value((num(get(a2_88234, NM(961), SITE(138074))) * 0.7)), 1); })) {
(void)({ const Value t220100 = x_88232; ({ const Value t220101[] = {add(ox_88242, Value((num(element(d_88241, 0.0)) * num(k_88238)))), Value(({ Value t220102 = get(v_88233, NM(33), SITE(138075)); (num(t220102) - (num(add(element(d_88241, 2.0), Value(0.02))) * num(k_88238))); })), Value((({ Value t220103 = element(d_88241, 1.0); (num(t220103) - num(element(d_88241, 0.0))); }) * num(k_88238))), Value((num(element(d_88241, 2.0)) * num(k_88238)))}; invoke(t220100, NM(235), SITE(138076), t220101, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t220104 = x_88232; ({ const Value t220105[] = {add(ox_88242, Value((num(element(d_88241, 0.0)) * num(k_88238)))), Value(({ Value t220106 = get(v_88233, NM(33), SITE(138077)); (num(t220106) - (num(element(d_88241, 3.0)) * num(k_88238))); })), Value((({ Value t220107 = element(d_88241, 1.0); (num(t220107) - num(element(d_88241, 0.0))); }) * num(k_88238))), Value((({ Value t220109 = element(d_88241, 3.0); (num(t220109) - num((({ Value t220108 = get(a2_88234, NM(1117), SITE(138078)); less(t220108, Value((num(get(a2_88234, NM(961), SITE(138079))) * 0.75)), 1); }) ? Value(0.0) : element(d_88241, 2.0)))); }) * num(k_88238)))}; invoke(t220104, NM(235), SITE(138080), t220105, uint32_t(4)); }); });
}
(void)({ const Value t220110 = x_88232; invoke(t220110, NM(262), SITE(138081), nullptr, uint32_t(0)); });
}
}
(void)f4440(x_88232, X_88237, get(v_88233, NM(33), SITE(138082)), k_88238, a2_88234);
(void)({ const Value t220111 = x_88232; invoke(t220111, NM(61), SITE(138083), nullptr, uint32_t(0)); });
return undefined;
}
// waits 134722
Value w15249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t221976; t221976 = ({ const Value t221977 = get(self, NM(3332), SITE(139792)); if (t221977.none()) goto L221975; get(t221977, NM(3333), SITE(139793)); }); L221975: t221976; }))) {
return made(SHAPE(2088), {get(get(self, NM(3332), SITE(139794)), NM(3333), SITE(139795))});
}
return ((!truthy(get(self, NM(2268), SITE(139799))) || !truthy(get(self, NM(2053), SITE(139800)))) ? null : (truthy(get(self, NM(1453), SITE(139798))) ? ({ const Value t221978 = get(self, NM(1453), SITE(139796)); invoke(t221978, NM(1567), SITE(139797), nullptr, uint32_t(0)); }) : made(SHAPE(1992), {G.START_17})));
}
// function 135484
Value w15346(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89260 = c.fn->held_()[0];  Value p_89284 = c[0]; Value n3_89285 = c[1]; 
return glue({TX(13478), n3_89285, TX(13479), ({ const Value t223124[] = {get(p_89284, NM(97), SITE(140978))}; call(G.h_4114, undefined, t223124, uint32_t(1)); }), TX(13456), Value(equal(p_89284, ({ const Value t223125[] = {i_89260}; call(G.worn_1126, undefined, t223125, uint32_t(1)); }))), TX(4476), (equal(p_89284, ({ const Value t223126[] = {i_89260}; call(G.worn_1126, undefined, t223126, uint32_t(1)); })) ? TX(2376) : TX(26)), TX(4440), ({ const Value t223127[] = {p_89284}; call(G.chip2_4116, undefined, t223127, uint32_t(1)); }), TX(4477)});
}
// pulledUp 136276
Value w15413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_89455 = c[0]; 
Value n3_89456 = get(self, NM(919), SITE(141762));
if (truthy(get(n3_89456, NM(836), SITE(141763)))) {
return undefined;
}
if ((less(left_89455, Value(8.0), 0) && !truthy(get(n3_89456, NM(3423), SITE(141764))))) {
{
(void)({ const bool t223906 = true; set(n3_89456, NM(3423), Value(t223906), SITE(141765)); t223906; });
if (less(left_89455, Value(3.0), 0)) {
(void)({ const Value t223907 = self; ({ const Value t223908[] = {Value(2.0), TX(13534), made(SHAPE(2130), {Value(0.7)})}; invoke(t223907, NM(2613), SITE(141766), t223908, uint32_t(3)); }); });
} else {
(void)({ const Value t223909 = self; ({ const Value t223910[] = {Value(0.8), Value(2.0), listed({TX(13534), TX(721), TX(13521)}), made(SHAPE(2130), {Value(0.5)})}; invoke(t223909, NM(3404), SITE(141767), t223910, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t223912 = ({ const Value t223911 = get(n3_89456, NM(933), SITE(141768)); truthy(t223911) ? t223911 : get(n3_89456, NM(1857), SITE(141769)); }); !truthy(t223912) ? t223912 : Value(!truthy(get(n3_89456, NM(1187), SITE(141770)))); }))) {
return ({ const Value t223913 = self; invoke(t223913, NM(3414), SITE(141771), nullptr, uint32_t(0)); });
}
(void)({ const Value t223914 = self; ({ const Value t223915[] = {Value(0.25), Value(1.0), listed({TX(964), TX(1210)}), made(SHAPE(2135), {Value(0.15), Value(0.6)})}; invoke(t223914, NM(3404), SITE(141772), t223915, uint32_t(4)); }); });
return undefined;
}
// function 137006
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value e_89854 = c[0]; 
return Value((({ double t225887 = ({ Value t225885 = ({ Value t225883 = ({ const Value t225879 = e_89854; ({ const Value t225880[] = {Value(1800.0)}; invoke(t225879, NM(183), SITE(143207), t225880, uint32_t(1)); }); }); add(t225883, Value((0.5 * num(({ const Value t225881 = e_89854; ({ const Value t225882[] = {TX(40)}; invoke(t225881, NM(6), SITE(143208), t225882, uint32_t(1)); }); }))))); }); (num(t225885) * num(({ const Value t225884[] = {e_89854}; call(G.work_4149, undefined, t225884, uint32_t(1)); }))); }); (t225887 * num(({ const Value t225886[] = {get(e_89854, NM(84), SITE(143209)), Value((-4.0)), Value(3.0)}; call(G.up3_4144, undefined, t225886, uint32_t(3)); }))); }) * 0.5));
}
// function 137092
Value w15699(const Call& c) { (void)c;     Value e_89932 = c[0]; 
return Value(1.0);
}
// function 137220
Value w15775(const Call& c) { (void)c;     Value e_90013 = c[0]; 
return Value((({ double t226826 = ({ Value t226823 = ({ const Value t226819 = e_90013; ({ const Value t226820[] = {TX(79), TX(175), TX(1887), TX(1835)}; invoke(t226819, NM(6), SITE(143662), t226820, uint32_t(4)); }); }); (num(t226823) * num(add(({ const Value t226821 = e_90013; ({ const Value t226822[] = {Value((-6.0)), Value(0.0)}; invoke(t226821, NM(357), SITE(143663), t226822, uint32_t(2)); }); }), Value(0.3)))); }); (t226826 * num(({ const Value t226824 = e_90013; ({ const Value t226825[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t226824, NM(374), SITE(143664), t226825, uint32_t(3)); }); }))); }) * 1.2));
}
// function 137286
Value w15845(const Call& c) { (void)c;     Value e_90083 = c[0]; 
return Value((({ Value t227306 = ({ Value t227303 = ({ double t227302 = (0.35 * num(get(e_90083, NM(231), SITE(143933)))); add(Value(t227302), get(e_90083, NM(3473), SITE(143934))); }); add(t227303, get(e_90083, NM(300), SITE(143935))); }); (num(t227306) * num(({ const Value t227304 = e_90083; ({ const Value t227305[] = {TX(3111), TX(175), TX(7673), TX(47), TX(40)}; invoke(t227304, NM(6), SITE(143936), t227305, uint32_t(5)); }); }))); }) * 0.9));
}
// join 137538
Value w15885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90191 = c[0]; Value t227791 = c[1]; if (t227791.undef()) t227791 = null; Value wait_90192 = t227791; 
Value V3_90193 = element(G.VOX_4172, v_90191); Value m3_90194 = element(V3_90193, 7.0); const Value t227792 = listOf(element(V3_90193, 2.0)); Value a2_90195 = element(t227792, 0.0); Value b_90196 = element(t227792, 1.0); Value spot6_90197 = ({ const Value t227797 = get(m3_90194, NM(805), SITE(144353)); !truthy(t227797) ? t227797 : ({ Value t227794; t227794 = element(({ const Value t227795 = get(self, NM(434), SITE(144354)); if (t227795.none()) goto L227793; ({ const Value t227796[] = {Value(function(w15886, "", 1, {m3_90194, b_90196, self}, 2))}; invoke(t227795, NM(4), SITE(144355), t227796, uint32_t(1)); }); }), 0.0); L227793: t227794; }); }); Value home2_90198 = ({ const Value t227800 = get(m3_90194, NM(426), SITE(144356)); !truthy(t227800) ? t227800 : ({ const Value t227798 = get(self, NM(62), SITE(144357)); ({ const Value t227799[] = {Value(function(w15887, "", 1, {b_90196, self}, 2))}; invoke(t227798, NM(4), SITE(144358), t227799, uint32_t(1)); }); }); }); Value at14_90199 = (truthy(({ Value t227804; t227804 = ({ const Value t227805 = home2_90198; if (t227805.none()) goto L227803; lengthOf(t227805, SITE(144361)); }); L227803: t227804; })) ? element(home2_90198, double(i32(({ Value t227802 = ({ const Value t227801 = self; invoke(t227801, NM(1250), SITE(144359), nullptr, uint32_t(0)); }); (num(t227802) * num(lengthOf(home2_90198, SITE(144360)))); })) | i32(0.0))) : null); Value all6_90200 = ({ const Value t227806 = self; ({ const Value t227807[] = {v_90191}; invoke(t227806, NM(3496), SITE(144362), t227807, uint32_t(1)); }); }); Value who4_90201 = (truthy(get(m3_90194, NM(889), SITE(144366))) ? ({ const Value t227812 = ({ Arr* t227808 = array(1); spread(t227808, ({ const Value t227809[] = {({ const Value t227810 = all6_90200; ({ const Value t227811[] = {Value(function(w15888, "", 1, {}, 2))}; invoke(t227810, NM(41), SITE(144363), t227811, uint32_t(1)); }); })}; construct(global(NM(433), SITE(144364)), t227809, uint32_t(1)); })); Value{t227808}; }); ({ const Value t227813[] = {Value(function(w15889, "", 1, {self}, 2))}; invoke(t227812, NM(4), SITE(144365), t227813, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_90194, NM(1841), SITE(144367)))) {
(void)({ const Value t227816 = ({ Value t227815 = add(get(self, NM(104), SITE(144368)), Value(150.0)); add(t227815, Value((150.0 * num(({ const Value t227814 = self; invoke(t227814, NM(1250), SITE(144369), nullptr, uint32_t(0)); }))))); }); set(self, NM(3481), t227816, SITE(144370)); t227816; });
}
Value z_90202 = undefined; Value x_90203 = undefined; double vx_90204 = 0.0;
if (truthy(spot6_90197)) {
{
(void)(z_90202 = Value(({ double t227817 = (num(a2_90195) * 0.6); Jmax(t227817, num(get(spot6_90197, NM(88), SITE(144371)))); })));
(void)(x_90203 = get(spot6_90197, NM(64), SITE(144372)));
}
} else {
if (truthy(at14_90199)) {
{
(void)(z_90202 = Value(({ double t227820 = (num(a2_90195) * 0.6); Jmax(t227820, num(({ Value t227819 = get(at14_90199, NM(88), SITE(144373)); add(t227819, Value((120.0 * (num(({ const Value t227818 = self; invoke(t227818, NM(1250), SITE(144374), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_90203 = ({ Value t227822 = get(at14_90199, NM(64), SITE(144375)); add(t227822, Value((340.0 * (num(({ const Value t227821 = self; invoke(t227821, NM(1250), SITE(144376), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_90202 = Value((num(a2_90195) * ({ double t227824 = (num(b_90196) / num(a2_90195)); Jpow(t227824, num(({ const Value t227823 = self; invoke(t227823, NM(1250), SITE(144377), nullptr, uint32_t(0)); }))); }))));
(void)(x_90203 = ({ Value t227831 = ({ Value t227827 = get(self, NM(1716), SITE(144378)); add(t227827, Value(({ Value t227826 = z_90202; (num(t227826) * ((2.2 * num(({ const Value t227825 = self; invoke(t227825, NM(1250), SITE(144379), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t227831, Value(({ double t227830 = Jmin(400.0, (num(({ const Value t227828 = get(get(self, NM(599), SITE(144380)), NM(1777), SITE(144381)); truthy(t227828) ? t227828 : Value(0.0); })) * 8.0)); (t227830 * num(({ const Value t227829 = self; invoke(t227829, NM(1250), SITE(144382), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_90194, NM(920), SITE(144383)))) {
{
(void)(vx_90204 = ({ Value t227835 = ({ const Value t227832 = self; ({ const Value t227833[] = {get(m3_90194, NM(920), SITE(144384))}; invoke(t227832, NM(1360), SITE(144385), t227833, uint32_t(1)); }); }); (num(t227835) * (less(({ const Value t227834 = self; invoke(t227834, NM(1250), SITE(144386), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_90203 = Value(({ Value t227839 = get(self, NM(1716), SITE(144387)); (num(t227839) - ({ double t227838 = ({ double t227836 = Jsign(vx_90204); (t227836 * num(z_90202)); }); (t227838 * (1.1 + (0.5 * num(({ const Value t227837 = self; invoke(t227837, NM(1250), SITE(144388), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_90205 = ({ const Value t227840 = self; invoke(t227840, NM(1250), SITE(144389), nullptr, uint32_t(0)); }); Value t_90206 = get(self, NM(104), SITE(144390)); Value r_90207 = made(SHAPE(2154), {v_90191, V3_90193, x_90203, z_90202, ({ const Value t227841 = get(m3_90194, NM(167), SITE(144391)); truthy(t227841) ? t227841 : Value(0.0); }), Value(vx_90204), Value((1.0 + ({ double t227843 = (equal(v_90191, TX(13612)) ? 0.1 : (truthy(({ const bool t227842 = equal(v_90191, TX(1028)); t227842 ? Value(t227842) : get(m3_90194, NM(889), SITE(144392)); })) ? 0.05 : 0.035)); (t227843 * ((2.0 * num(sd_90205)) - 1.0)); }))), (truthy(lengthOf(who4_90201, SITE(144395))) ? element(who4_90201, double(i32(({ Value t227845 = ({ const Value t227844 = self; invoke(t227844, NM(1250), SITE(144393), nullptr, uint32_t(0)); }); (num(t227845) * num(lengthOf(who4_90201, SITE(144394)))); })) | i32(0.0))) : null), Value(0.0), add(t_90206, Value((truthy(({ const Value t227847 = get(m3_90194, NM(920), SITE(144397)); !truthy(t227847) ? t227847 : Value((std::fabs(vx_90204) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t227846 = self; invoke(t227846, NM(1250), SITE(144396), nullptr, uint32_t(0)); }))))))), add(t_90206, ({ const Value t227854 = wait_90192; !t227854.none() ? t227854 : Value(({ double t227853 = (less(lengthOf(get(self, NM(768), SITE(144400)), SITE(144401)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t227848 = self; invoke(t227848, NM(1250), SITE(144398), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t227849 = self; invoke(t227849, NM(1250), SITE(144399), nullptr, uint32_t(0)); }))))); (t227853 + ({ Value t227852 = ({ const Value t227850 = get(m3_90194, NM(3497), SITE(144402)); truthy(t227850) ? t227850 : Value(0.0); }); (num(t227852) * (less(get(self, NM(502), SITE(144404)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t227851 = self; invoke(t227851, NM(1250), SITE(144403), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t227855 = get(m3_90194, NM(3497), SITE(144405)); !truthy(t227855) ? t227855 : Value(less(get(self, NM(2646), SITE(144406)), t_90206, 1)); }))) {
(void)({ const double t227859 = ({ Value t227858 = get(r_90207, NM(474), SITE(144407)); Jmax(num(t227858), num(({ Value t227857 = get(self, NM(2646), SITE(144408)); add(t227857, Value((12.0 * num(({ const Value t227856 = self; invoke(t227856, NM(1250), SITE(144409), nullptr, uint32_t(0)); }))))); }))); }); set(r_90207, NM(474), Value(t227859), SITE(144410)); t227859; });
}
(void)({ const Value t227860 = get(self, NM(768), SITE(144411)); ({ const Value t227861[] = {r_90207}; invoke(t227860, NM(5), SITE(144412), t227861, uint32_t(1)); }); });
(void)({ Value t227863; t227863 = ({ const Value t227864 = get(self, NM(94), SITE(144413)); const Value t227865 = get(t227864, NM(488), SITE(144414)); if (t227865.none()) goto L227862; ({ const Value t227866[] = {(truthy(get(r_90207, NM(889), SITE(144416))) ? ({ const Value t227867 = all6_90200; ({ const Value t227868[] = {Value(function(w15891, "", 1, {r_90207}, 2))}; invoke(t227867, NM(4), SITE(144415), t227868, uint32_t(1)); }); }) : all6_90200)}; call(t227865, t227864, t227866, uint32_t(1)); }); }); L227862: t227863; });
(void)({ Value t227870; t227870 = ({ const Value t227871 = self; const Value t227872 = get(t227871, NM(1839), SITE(144417)); if (t227872.none()) goto L227869; ({ const Value t227873[] = {made(SHAPE(2155), {t_90206, v_90191, Value(({ Value t227874 = x_90203; (num(t227874) - num(get(self, NM(1716), SITE(144418)))); })), z_90202})}; call(t227872, t227871, t227873, uint32_t(1)); }); }); L227869: t227870; });
return r_90207;
}
// function 138531
Value w16005(const Call& c) { (void)c;      
return null;
}
// ctxOk 138547
Value w16011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t229522; t229522 = ({ const Value t229523 = get(self, NM(167), SITE(145994)); if (t229523.none()) goto L229521; get(t229523, NM(3433), SITE(145995)); }); L229521: t229522; })) && !equal(get(get(get(self, NM(167), SITE(145996)), NM(3433), SITE(145997)), NM(499), SITE(145998)), TX(4304))));
}
// tend 139321
Value w16079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_90989 = c[0]; Value came_90990 = c[1]; 
if (truthy(({ const Value t230575 = want_90989; !truthy(t230575) ? t230575 : get(get(self, NM(162), SITE(147051)), NM(2225), SITE(147052)); }))) {
{
(void)({ const double t230576 = 0.0; set(self, NM(908), Value(t230576), SITE(147053)); t230576; });
if (truthy(({ const Value t230577 = get(self, NM(1577), SITE(147054)); !truthy(t230577) ? t230577 : Value(!truthy(get(self, NM(2230), SITE(147055)))); }))) {
(void)({ const Value t230579 = ({ const Value t230578 = self; invoke(t230578, NM(544), SITE(147056), nullptr, uint32_t(0)); }); ({ const Value t230580[] = {came_90990}; invoke(t230579, NM(1200), SITE(147057), t230580, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2230), SITE(147058)))) {
return undefined;
}
Value t_90991 = ({ const Value t230581 = global(NM(1009), SITE(147059)); invoke(t230581, NM(919), SITE(147060), nullptr, uint32_t(0)); });
(void)({ const Value t230583 = self; Value t230582 = get(t230583, NM(908), SITE(147061)); if (!truthy(t230582)) { t230582 = t_90991; set(t230583, NM(908), t230582, SITE(147062)); } t230582; });
if (((num(t_90991) - num(get(self, NM(908), SITE(147063)))) > 60000.0)) {
(void)({ const Value t230584 = self; invoke(t230584, NM(893), SITE(147064), nullptr, uint32_t(0)); });
}
return undefined;
}
// front 141294
Value w16292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92068 = c[0]; Value Y_92069 = c[1]; Value k_92070 = c[2]; Value len_92071 = c[3]; Value t233428 = c[4]; if (t233428.undef()) t233428 = Value(0.0); Value lamps3_92072 = t233428; 
Value K_92073 = get(self, NM(968), SITE(149458));
if (!truthy(K_92073)) {
return undefined;
}
(void)({ const Value t233429 = self; invoke(t233429, NM(288), SITE(149459), nullptr, uint32_t(0)); });
(void)({ const Value t233430 = get(self, NM(296), SITE(149460)); ({ const Value t233431[] = {K_92073, made(SHAPE(2253), {X_92068, Y_92069, k_92070, len_92071, lamps3_92072, Value(array()), Value(function(w16293, "laneZ", 0, {}, 2))})}; invoke(t233430, NM(336), SITE(149461), t233431, uint32_t(2)); }); });
return undefined;
}
// keepRight 141323
Value w16297(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92083 = c[0]; Value T4_92084 = c[1]; Value v_92085 = c[2]; 
Value f3_92086 = get(D9_92083, NM(420), SITE(149480));
(void)({ const Value t233447 = ({ const bool t233446 = !truthy(get(D9_92083, NM(410), SITE(149481))); !t233446 ? Value(t233446) : ({ const bool t233445 = less(get(T4_92084, NM(904), SITE(149482)), Value(0.7), 1); t233445 ? Value(t233445) : ({ const bool t233444 = less(get(T4_92084, NM(904), SITE(149483)), Value(0.2), 1); !t233444 ? Value(t233444) : ({ const Value t233442 = get(T4_92084, NM(168), SITE(149484)); ({ const Value t233443[] = {Value(function(w16298, "", 1, {T4_92084, v_92085}, 2))}; invoke(t233442, NM(8), SITE(149485), t233443, uint32_t(1)); }); }); }); }); }); set(D9_92083, NM(1167), t233447, SITE(149486)); t233447; });
if (truthy(({ const Value t233450 = ({ const Value t233448 = get(D9_92083, NM(1167), SITE(149487)); !truthy(t233448) ? t233448 : get(D9_92083, NM(341), SITE(149488)); }); !truthy(t233450) ? t233450 : Value(({ Value t233449 = get(f3_92086, NM(3589), SITE(149489)); less(t233449, Value(Jmax(6.0, (num(v_92085) * 0.3))), 0); })); }))) {
(void)({ const bool t233451 = false; set(D9_92083, NM(341), Value(t233451), SITE(149490)); t233451; });
}
(void)({ const Value t233456 = ({ const bool t233455 = less(v_92085, Value(0.0), 1); !t233455 ? Value(t233455) : (truthy(get(D9_92083, NM(410), SITE(149497))) ? Value((less(get(D9_92083, NM(833), SITE(149491)), Value(2.6), 0) && ({ Value t233452 = get(f3_92086, NM(37), SITE(149492)); less(t233452, get(G.STOP_553, NM(484), SITE(149493)), 1); }))) : ({ const Value t233454 = get(D9_92083, NM(341), SITE(149494)); !truthy(t233454) ? t233454 : Value((equal(get(f3_92086, NM(499), SITE(149495)), TX(198)) || ({ Value t233453 = get(f3_92086, NM(3589), SITE(149496)); less(t233453, Value((num(v_92085) * 12.0)), 0); }))); })); }); set(T4_92084, NM(913), t233456, SITE(149498)); t233456; });
(void)({ const Value t233457 = (truthy(get(D9_92083, NM(410), SITE(149502))) ? (less(get(D9_92083, NM(833), SITE(149499)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_92084, NM(913), SITE(149501))) ? Value(Jmax(0.0, num(get(f3_92086, NM(3589), SITE(149500))))) : ({ 0.0; undefined; }))); set(T4_92084, NM(844), t233457, SITE(149503)); t233457; });
if (truthy(get(T4_92084, NM(913), SITE(149504)))) {
{
(void)({ const bool t233458 = false; set(T4_92084, NM(37), Value(t233458), SITE(149505)); t233458; });
(void)({ const double t233459 = 0.0; set(T4_92084, NM(898), Value(t233459), SITE(149506)); t233459; });
(void)({ const double t233460 = 0.0; set(get(T4_92084, NM(527), SITE(149507)), NM(498), Value(t233460), SITE(149508)); t233460; });
}
}
if (!truthy(({ const Value t233462 = get(T4_92084, NM(913), SITE(149509)); !truthy(t233462) ? t233462 : ({ const Value t233461 = get(D9_92083, NM(410), SITE(149510)); truthy(t233461) ? t233461 : Value(less(get(f3_92086, NM(3589), SITE(149511)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_92087 = null;
for (Walk t233463(get(T4_92084, NM(168), SITE(149512))); t233463.next();) { Value o_92089 = t233463.now();
if (((((less(get(o_92089, NM(96), SITE(149513)), Value(0.0), 1) && !truthy(get(o_92089, NM(502), SITE(149514)))) && less(get(o_92089, NM(6), SITE(149515)), Value(0.6), 0)) && less(get(o_92089, NM(6), SITE(149516)), Value((-1.3)), 1)) && ({ Value t233464 = get(o_92089, NM(64), SITE(149517)); less(t233464, get(T4_92084, NM(64), SITE(149518)), 1); }))) {
{
double d_92090 = ({ double t233467 = ({ Value t233465 = get(o_92089, NM(64), SITE(149519)); (num(t233465) - num(get(T4_92084, NM(64), SITE(149520)))); }); (t233467 - (num(({ Value t233466 = get(o_92089, NM(11), SITE(149521)); add(t233466, get(T4_92084, NM(11), SITE(149522))); })) / 2.0)); });
if (((d_92090 < 90.0) && (!truthy(r_92087) || less(Value(d_92090), get(r_92087, NM(766), SITE(149523)), 0)))) {
(void)(r_92087 = made(SHAPE(2254), {Value(d_92090), get(o_92089, NM(150), SITE(149524))}));
}
}
}
}
return r_92087;
}
// function 141371
Value w16306(const Call& c) { (void)c;     Value p_92125 = c[0]; Value q2_92126 = c[1]; 
return Value(({ Value t233618 = get(p_92125, NM(64), SITE(149715)); (num(t233618) - num(get(q2_92126, NM(64), SITE(149716)))); }));
}
// function 141802
Value w16328(const Call& c) { (void)c;     Value n3_92266 = c[0]; 
return (equal(n3_92266, TX(13749)) ? TX(13748) : n3_92266);
}
// shiftPay 144160
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92964 = c[0]; 
return Value(({ double t236152 = G.SHIFT_4382; (t236152 + (5.0 * Jround((num(get(s2_92964, NM(18), SITE(152367))) * 0.3)))); }));
}
// function 144162
Value w16569(const Call& c) { (void)c;   const Value id_92967 = c.fn->held_()[0];  Value c2_92968 = c[0]; 
return Value(({ Value t236157 = get(c2_92968, NM(1), SITE(152372)); equal(t236157, Value(num(id_92967))); }));
}
// repay 145201
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93310 = c[0]; Value v_93311 = c[1]; 
(void)({ const Value t237149[] = {s2_93310}; call(G.free2_4494, undefined, t237149, uint32_t(1)); });
(void)({ const Value t237150[] = {get(s2_93310, NM(1887), SITE(153063)), TX(14063)}; call(G.need2_4493, undefined, t237150, uint32_t(2)); });
(void)(v_93311 = Value(({ double t237151 = num(v_93311); Jmin(t237151, std::ceil(num(get(get(s2_93310, NM(1887), SITE(153064)), NM(37), SITE(153065))))); })));
(void)({ const Value t237152[] = {s2_93310, v_93311}; call(G.cash_4496, undefined, t237152, uint32_t(2)); });
(void)f4660(s2_93310, Value((-num(v_93311))), TX(2817));
(void)({ const Value t237153 = get(s2_93310, NM(1887), SITE(153066)); const Value t237155 = get(t237153, NM(37), SITE(153067)); const double t237156 = (num(t237155) - num(v_93311)); set(t237153, NM(37), Value(t237156), SITE(153068)); t237156; });
if (less(get(get(s2_93310, NM(1887), SITE(153069)), NM(37), SITE(153070)), Value(0.0), 2)) {
{
(void)({ const Value t237157 = null; set(s2_93310, NM(1887), t237157, SITE(153071)); t237157; });
(void)({ const Value t237158[] = {s2_93310, TX(14064), TX(2630)}; call(G.note_4400, undefined, t237158, uint32_t(3)); });
}
}
return undefined;
}
// broke 145213
Value w16767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93312 = c[0]; 
(void)({ const Value t237159[] = {s2_93312}; call(G.free2_4494, undefined, t237159, uint32_t(1)); });
(void)({ const Value t237160[] = {({ const Value t237161[] = {s2_93312}; call(G.hopeless_4502, undefined, t237161, uint32_t(1)); }), TX(14065)}; call(G.need2_4493, undefined, t237160, uint32_t(2)); });
Value keep4_93313 = element(({ const Value t237163 = ({ Arr* t237162 = array(1); spread(t237162, get(s2_93312, NM(1375), SITE(153072))); Value{t237162}; }); ({ const Value t237164[] = {Value(function(w16768, "", 2, {}, 2))}; invoke(t237163, NM(21), SITE(153073), t237164, uint32_t(1)); }); }), 0.0);
(void)({ const Value t237166 = (truthy(({ const Value t237165 = keep4_93313; !truthy(t237165) ? t237165 : Value((f4664(keep4_93313) < 1500.0)); })) ? listed({keep4_93313}) : Value(array())); set(s2_93312, NM(1375), t237166, SITE(153074)); t237166; });
(void)({ const Value t237167 = null; set(s2_93312, NM(1887), t237167, SITE(153075)); t237167; });
if (truthy(get(s2_93312, NM(1066), SITE(153076)))) {
(void)({ Value t237169 = get(s2_93312, NM(1066), SITE(153077)); ({ const Value t237168 = Value(array()); set(t237169, NM(1897), t237168, SITE(153078)); t237168; }); });
}
if (less(get(s2_93312, NM(864), SITE(153079)), Value(0.0), 0)) {
(void)f4660(s2_93312, Value((-num(get(s2_93312, NM(864), SITE(153080))))), TX(2817));
}
(void)({ const Value t237170[] = {s2_93312, Value((-20.0))}; call(G.known2_4404, undefined, t237170, uint32_t(2)); });
(void)({ Value t237173 = get(s2_93312, NM(1852), SITE(153081)); ({ const Value t237172 = add(({ const Value t237171[] = {s2_93312}; call(G.stamp2_4429, undefined, t237171, uint32_t(1)); }), Value(40.0)); set(t237173, NM(3693), t237172, SITE(153082)); t237172; }); });
(void)({ Value t237176 = get(s2_93312, NM(1852), SITE(153085)); ({ const Value t237175 = add(({ const Value t237174 = get(get(s2_93312, NM(1852), SITE(153083)), NM(1857), SITE(153084)); truthy(t237174) ? t237174 : Value(0.0); }), Value(1.0)); set(t237176, NM(1857), t237175, SITE(153086)); t237175; }); });
(void)({ const Value t237177[] = {s2_93312, TX(14066), TX(2598)}; call(G.note_4400, undefined, t237177, uint32_t(3)); });
return undefined;
}
// roundPay 146217
Value w16842(const Call& c) { (void)c;     Value s2_93481 = c[0]; Value e_93482 = c[1]; 
double k_93483 = ({ Value t237763 = get(e_93482, NM(942), SITE(153609)); (num(t237763) - num(get(e_93482, NM(40), SITE(153610)))); });
return (truthy(({ const Value t237767 = ({ Value t237765; t237765 = ({ const Value t237766 = get(e_93482, NM(1918), SITE(153614)); if (t237766.none()) goto L237764; lengthOf(t237766, SITE(153615)); }); L237764: t237765; }); !truthy(t237767) ? t237767 : Value((k_93483 > 0.0)); })) ? glue({TX(14177), f16843(element(get(e_93482, NM(1918), SITE(153611)), (k_93483 - 1.0)), s2_93481, e_93482), TX(14178), f16843(element(get(e_93482, NM(1918), SITE(153612)), k_93483), s2_93481, e_93482), TX(2645), (truthy(get(e_93482, NM(1845), SITE(153613))) ? TX(14179) : TX(26))}) : TX(26));
}
// function 146751
Value w16935(const Call& c) { (void)c;     Value x_93679 = c[0]; 
return get(x_93679, NM(1800), SITE(154612));
}
// function 146760
Value w16944(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93666 = c.fn->held_()[0];  Value t_93691 = c[0]; Value n3_93692 = c[1]; 
return ({ const Value t238756[] = {glue({get(({ Value t238757 = G.TYRES2_4358; element(t238757, get(t_93691, NM(9), SITE(154646))); }), NM(18), SITE(154647)), TX(14484)}), listed({TX(2586), get(c2_93666, NM(1), SITE(154648)), n3_93692}), made(SHAPE(681), {glue({Value(Jround(num(get(t_93691, NM(37), SITE(154649))))), TX(14485)})})}; call(G.ch_4550, undefined, t238756, uint32_t(3)); });
}
// function 146803
Value w16981(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93753 = c.fn->held_()[0];  const Value t238969 = listOf(c[0]); Value id_93754 = element(t238969, 0.0); Value r_93755 = element(t238969, 1.0); 
Value m3_93756 = element(get(s2_93753, NM(1877), SITE(154899)), id_93754);
return made(SHAPE(2381), {TX(4372), get(r_93755, NM(97), SITE(154900)), get(r_93755, NM(97), SITE(154901)), ({ const Value t238970[] = {get(r_93755, NM(92), SITE(154902))}; call(G.carName_4350, undefined, t238970, uint32_t(1)); }), glue({get(r_93755, NM(204), SITE(154903)), TX(190), (truthy(({ Value t238971 = get(m3_93756, NM(30), SITE(154907)); add(t238971, get(m3_93756, NM(168), SITE(154908))); })) ? glue({TX(14249), get(m3_93756, NM(168), SITE(154904)), TX(2701), (equal(get(r_93755, NM(3662), SITE(154905)), TX(1336)) ? TX(13887) : TX(13888)), TX(190), get(m3_93756, NM(30), SITE(154906)), TX(2645)}) : TX(14561)), (({ Value t238973 = get(m3_93756, NM(904), SITE(154909)); less(t238973, ({ const Value t238972[] = {s2_93753}; call(G.stamp2_4429, undefined, t238972, uint32_t(1)); }), 1); }) ? TX(14562) : TX(26)), (less(get(m3_93756, NM(1944), SITE(154910)), Value(3.0), 3) ? glue({TX(190), ({ const Value t238974[] = {({ const Value t238975[] = {r_93755}; call(G.he_4395, undefined, t238975, uint32_t(1)); })}; call(G.cap2_4397, undefined, t238974, uint32_t(1)); }), TX(2876), ({ const Value t238976[] = {r_93755}; call(G.his_4396, undefined, t238976, uint32_t(1)); }), TX(14563)}) : TX(26)), (truthy(get(m3_93756, NM(1947), SITE(154911))) ? glue({TX(190), ({ const Value t238977[] = {({ const Value t238978[] = {r_93755}; call(G.he_4395, undefined, t238978, uint32_t(1)); })}; call(G.cap2_4397, undefined, t238977, uint32_t(1)); }), TX(2907)}) : TX(26))}), get(r_93755, NM(92), SITE(154912)), Value(array())});
}
// function 146816
Value w16991(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93766 = c.fn->held_()[0];  Value v_93772 = c[0]; 
return ({ const Value t239049[] = {(less(v_93772, get(get(s2_93766, NM(1887), SITE(154974)), NM(37), SITE(154975)), 3) ? TX(14591) : glue({TX(14592), ({ const Value t239050[] = {v_93772}; call(G.money_4333, undefined, t239050, uint32_t(1)); })})), listed({TX(14593), v_93772}), made(SHAPE(2370), {v_93772, (less(v_93772, get(get(s2_93766, NM(1887), SITE(154976)), NM(37), SITE(154977)), 3) ? TX(14594) : TX(14595))})}; call(G.ch_4550, undefined, t239049, uint32_t(3)); });
}
// function 147745
Value w17087(const Call& c) { (void)c;     Value c2_93996 = c[0]; 
return ({ const Value t239666 = c2_93996; ({ const Value t239667[] = {TX(3537), Value(function(w17088, "", 1, {c2_93996}, 2))}; invoke(t239666, NM(2107), SITE(155799), t239667, uint32_t(2)); }); });
}
// function 147788
Value w17106(const Call& c) { Globals& G = *now_; (void)c;   const double L2_94024 = num(c.fn->held_()[0]); const Value c2_94022 = c.fn->held_()[1];  Value p2_94028 = c[0]; 
(void)({ const Value t239737 = p2_94028; ({ const Value t239738[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_94024))})}), TX(3456), Value(0.014)}; invoke(t239737, NM(168), SITE(155895), t239738, uint32_t(3)); }); });
(void)({ const Value t239739 = p2_94028; ({ const Value t239740[] = {Value(0.0), Value(((-L2_94024) - 0.12)), G.lamp3_1395}; invoke(t239739, NM(410), SITE(155896), t239740, uint32_t(3)); }); });
if (!equal(get(get(c2_94022, NM(64), SITE(155897)), NM(1526), SITE(155898)), Value(false))) {
(void)({ const Value t239741 = p2_94028; ({ const Value t239742[] = {Value(0.0), Value(((-L2_94024) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t239741, NM(288), SITE(155899), t239742, uint32_t(5)); }); });
}
return undefined;
}
// HALF 148400
Value w17193(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF4_4642);
}
// function 149253
Value w17308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94516 = c[0]; 
if (truthy(({ const Value t241002 = get(c2_94516, NM(311), SITE(156909)); truthy(t241002) ? t241002 : Value(!truthy(get(get(c2_94516, NM(614), SITE(156910)), NM(626), SITE(156911)))); }))) {
return undefined;
}
double a2_94517 = (std::sin((num(get(c2_94516, NM(104), SITE(156912))) * 0.8)) * 0.012);
(void)({ const Value t241003[] = {get(c2_94516, NM(584), SITE(156913)), c2_94516, Value((num(element(get(get(c2_94516, NM(614), SITE(156914)), NM(860), SITE(156915)), 0.0)) - 0.02)), Value(2.62), Value(a2_94517), get(c2_94516, NM(104), SITE(156916))}; call(G.block4_4677, undefined, t241003, uint32_t(6)); });
return undefined;
}
// function 149560
Value w17370(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94687 = c.fn->held_()[0];  Value p2_94689 = c[0]; 
double f3_94690 = (less(t_94687, element(G.RING_4692, 0.0), 0) ? 9.0 : (less(t_94687, element(G.RING_4692, 1.0), 0) ? (num(t_94687) - num(element(G.RING_4692, 0.0))) : (num(t_94687) - num(element(G.RING_4692, 1.0)))));
(void)({ const Value t241389 = p2_94689; ({ const Value t241390[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(6595), Value(0.004)}; invoke(t241389, NM(168), SITE(157204), t241390, uint32_t(3)); }); });
{ double q2_94691 = 0.0;
for (; (q2_94691 < 14.0); (q2_94691 = (q2_94691 + 1.0))) {
(void)({ const Value t241392 = p2_94689; ({ const Value t241393[] = {Value(0.0), Value(0.0), Value(function(w17371, "", 1, {}, 2)), Value(({ double t241395 = (({ double t241394 = q2_94691; (t241394 * num(G.TAU70_4630)); }) / 14.0); (t241395 + (0.02 * std::sin((num(t_94687) * 40.0)))); }))}; invoke(t241392, NM(410), SITE(157205), t241393, uint32_t(4)); }); });
} }
(void)({ const Value t241396 = p2_94689; ({ const Value t241397[] = {Value(0.0), Value(0.0), Value(0.052), TX(3789)}; invoke(t241396, NM(94), SITE(157206), t241397, uint32_t(4)); }); });
(void)({ const Value t241398 = p2_94689; ({ const Value t241399[] = {Value(0.0), Value(0.0), Value(0.015), TX(3755), Value(0.0)}; invoke(t241398, NM(94), SITE(157207), t241399, uint32_t(5)); }); });
if ((f3_94690 < 0.6)) {
for (Walk t241400(listed({Value(0.09), Value(0.13), Value(0.17)})); t241400.next();) { Value e_94693 = t241400.now();
(void)({ const Value t241401 = p2_94689; ({ const Value t241402[] = {Value(0.0), Value(0.0), add(e_94693, Value((f3_94690 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(14832), Value((0.7 - f3_94690)), TX(76)}), Value(0.006)}; invoke(t241401, NM(158), SITE(157208), t241402, uint32_t(7)); }); });
}
}
return undefined;
}
// rng4 149664
Value w17429(const Call& c) { (void)c;     Box* s2_94721 = box(c[0]); 
return Value(function(w17430, "", 0, {Value(reinterpret_cast<uint64_t>(s2_94721), 0)}, 2));
}
// function 149671
Value w17435(const Call& c) { (void)c;   const Value h4_94729 = c.fn->held_()[0];  Value n3_94730 = c[0]; 
return ({ const Value t241516[] = {({ const Value t241517 = h4_94729; ({ const Value t241518[] = {n3_94730, add(n3_94730, Value(2.0))}; invoke(t241517, NM(197), SITE(157292), t241518, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(157291)), undefined, t241516, uint32_t(2)); });
}
// shell4 150345
Value w17496(const Call& c) { (void)c;     Value p_94898 = c[0]; 
(void)({ const Value t242004 = p_94898; ({ const Value t242005[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3775)}; invoke(t242004, NM(108), SITE(157677), t242005, uint32_t(5)); }); });
(void)({ const Value t242006 = p_94898; ({ const Value t242007[] = {Value(0.1), Value(0.09), Value(function(w17497, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t242006, NM(410), SITE(157678), t242007, uint32_t(6)); }); });
(void)({ const Value t242008 = p_94898; ({ const Value t242009[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3975), Value(0.006)}; invoke(t242008, NM(168), SITE(157679), t242009, uint32_t(3)); }); });
(void)({ const Value t242010 = p_94898; ({ const Value t242011[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3975), Value(0.006)}; invoke(t242010, NM(168), SITE(157680), t242011, uint32_t(3)); }); });
(void)({ const Value t242012 = p_94898; ({ const Value t242013[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(3973), Value(1.0), Value(0.004)}; invoke(t242012, NM(108), SITE(157681), t242013, uint32_t(7)); }); });
(void)({ const Value t242014 = p_94898; ({ const Value t242015[] = {TX(3988), Value(0.255), Value(0.063), Value(0.03), TX(4056)}; invoke(t242014, NM(104), SITE(157682), t242015, uint32_t(5)); }); });
(void)({ const Value t242016 = p_94898; ({ const Value t242017[] = {TX(14920), Value(0.255), Value(0.034), Value(0.024), TX(4056)}; invoke(t242016, NM(104), SITE(157683), t242017, uint32_t(5)); }); });
return undefined;
}
// dim10 150731
Value f17508(Value c2_94934, Value d_94930) { Globals& G = *now_; 
return ({ const Value t242151[] = {({ const Value t242152 = c2_94934; ({ const Value t242153[] = {Value(function(w17509, "", 1, {d_94930}, 2))}; invoke(t242152, NM(41), SITE(157759), t242153, uint32_t(1)); }); })}; call(G.css10_4709, undefined, t242151, uint32_t(1)); });
}
// tyre2 151601
Value f17669(double x_95345, Value y_95346, double l_95347, Value p_95341) { Globals& G = *now_; if (missing(l_95347)) l_95347 = 1.0; 
(void)({ const Value t243387 = p_95341; ({ const Value t243388[] = {Value((x_95345 - (l_95347 / 2.0))), y_95346, Value(l_95347), Value(0.3), TX(1692), G.INK14_4772, Value(0.05)}; invoke(t243387, NM(108), SITE(158595), t243388, uint32_t(7)); }); });
{ double a2_95348 = (((-l_95347) / 2.0) + 0.06);
for (; (a2_95348 < ((l_95347 / 2.0) - 0.04)); (void)(a2_95348 = (a2_95348 + 0.09))) {
(void)({ const Value t243390 = p_95341; ({ const Value t243391[] = {listed({listed({Value((x_95345 + a2_95348)), add(y_95346, Value(0.03))}), listed({Value((x_95345 + a2_95348)), add(y_95346, Value(0.27))})}), TX(15088), Value(0.02)}; invoke(t243390, NM(168), SITE(158596), t243391, uint32_t(3)); }); });
} }
return undefined;
}
// on9 153164
Value w17777(const Call& c) { (void)c;     Value t_95634 = c[0]; Value a2_95635 = c[1]; Value b_95636 = c[2]; 
return Value((less(t_95634, a2_95635, 3) && less(t_95634, b_95636, 0)));
}
// function 153249
Value w17797(const Call& c) { (void)c;   const double a2_95674 = num(c.fn->held_()[0]);  Value p_95688 = c[0]; 
return ({ const Value t243970 = p_95688; ({ const Value t243971[] = {Value((a2_95674 - 0.7)), Value(0.0), Value(function(w17798, "", 1, {}, 2))}; invoke(t243970, NM(410), SITE(158957), t243971, uint32_t(3)); }); });
}
// constructor 153655
Value w17915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244640 = c[0]; if (t244640.undef()) t244640 = ({ const Value t244641[] = {TX(13673), TX(12880)}; construct(global(NM(3064), SITE(159501)), t244641, uint32_t(2)); }); Value base9_95972 = t244640; Value t244642 = c[1]; if (t244642.undef()) t244642 = get(global(NM(39), SITE(159502)), NM(1251), SITE(159503)); Value rnd5_95973 = t244642; 
(void)({ const Value t244643 = base9_95972; set(self, NM(67), t244643, SITE(159504)); t244643; });
(void)({ const Value t244644 = rnd5_95973; set(self, NM(1250), t244644, SITE(159505)); t244644; });
(void)({ const double t244645 = 1.0; set(self, NM(401), Value(t244645), SITE(159506)); t244645; });
(void)({ const double t244646 = 1.0; set(self, NM(2221), Value(t244646), SITE(159507)); t244646; });
(void)({ const Value t244647 = Value(array()); set(self, NM(3765), t244647, SITE(159508)); t244647; });
(void)({ const Value t244648 = Value(object()); set(self, NM(903), t244648, SITE(159509)); t244648; });
(void)({ const Value t244649 = construct(global(NM(375), SITE(159510)), nullptr, uint32_t(0)); set(self, NM(81), t244649, SITE(159511)); t244649; });
(void)({ const Value t244650 = Value(object()); set(self, NM(1252), t244650, SITE(159512)); t244650; });
(void)({ const Value t244651 = Value(object()); set(self, NM(1565), t244651, SITE(159513)); t244651; });
(void)({ const double t244652 = 0.0; set(self, NM(1537), Value(t244652), SITE(159514)); t244652; });
return self;
}
// say 153731
Value w17927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95999 = c[0]; Value t244761 = c[1]; if (t244761.undef()) t244761 = Value(object()); const Value t244762 = t244761; needObject(t244762); Value t244763 = get(t244762, NM(398), SITE(159613)); if (t244763.undef()) t244763 = TX(2730); Value room7_96000 = t244763; Value t244764 = get(t244762, NM(603), SITE(159614)); if (t244764.undef()) t244764 = Value(1.0); Value gain2_96001 = t244764; Value t244765 = get(t244762, NM(718), SITE(159615)); if (t244765.undef()) t244765 = Value(0.0); Value pan3_96002 = t244765; Value t244766 = get(t244762, NM(1367), SITE(159616)); if (t244766.undef()) t244766 = Value(0.0); Value behind6_96003 = t244766; Value as_96004 = get(t244762, NM(2061), SITE(159617)); Value t244767 = get(t244762, NM(835), SITE(159618)); if (t244767.undef()) t244767 = Value(0.0); Value wait_96005 = t244767; 
Value x_96006 = get(self, NM(3433), SITE(159619)); Value k_96007 = ({ const Value t244768 = self; ({ const Value t244769[] = {id_95999, as_96004}; invoke(t244768, NM(3766), SITE(159620), t244769, uint32_t(2)); }); }); Value g_96008 = ({ const Value t244770 = self; invoke(t244770, NM(603), SITE(159621), nullptr, uint32_t(0)); });
(void)({ const Value t244771 = null; set(self, NM(1624), t244771, SITE(159622)); t244771; });
if (truthy(({ const Value t244789 = ({ const Value t244777 = ({ const Value t244776 = ({ const Value t244775 = ({ const Value t244772 = x_96006; !truthy(t244772) ? t244772 : g_96008; }); !truthy(t244775) ? t244775 : Value(!truthy(({ const Value t244773 = self; ({ const Value t244774[] = {k_96007}; invoke(t244773, NM(10), SITE(159623), t244774, uint32_t(1)); }); }))); }); !truthy(t244776) ? t244776 : get(self, NM(2541), SITE(159624)); }); !truthy(t244777) ? t244777 : Value(!truthy(get(self, NM(41), SITE(159625)))); }); truthy(t244789) ? t244789 : ({ const Value t244788 = ({ const Value t244785 = ({ const Value t244782 = ({ const Value t244781 = ({ Value t244779; t244779 = element(({ const Value t244780 = get(self, NM(41), SITE(159626)); if (t244780.none()) goto L244778; get(t244780, NM(3385), SITE(159627)); }), k_96007); L244778: t244779; }); !truthy(t244781) ? t244781 : x_96006; }); !truthy(t244782) ? t244782 : g_96008; }); !truthy(t244785) ? t244785 : Value(!truthy(({ const Value t244783 = self; ({ const Value t244784[] = {k_96007}; invoke(t244783, NM(10), SITE(159628), t244784, uint32_t(1)); }); }))); }); !truthy(t244788) ? t244788 : Value(({ Value t244787 = get(self, NM(1537), SITE(159629)); less(t244787, ({ const Value t244786 = global(NM(491), SITE(159630)); invoke(t244786, NM(919), SITE(159631), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_96009 = ({ Value t244791 = ({ const Value t244790 = global(NM(491), SITE(159632)); invoke(t244790, NM(919), SITE(159633), nullptr, uint32_t(0)); }); add(t244791, Value((num(wait_96005) * 1000.0))); });
(void)({ const Value t244792 = made(SHAPE(2485), {id_95999, made(SHAPE(2486), {room7_96000, gain2_96001, pan3_96002, behind6_96003, as_96004}), at14_96009, add(at14_96009, Value(2000.0))}); set(self, NM(1624), t244792, SITE(159634)); t244792; });
Value p_96010 = ({ Value t244794; t244794 = element(element(({ const Value t244795 = get(self, NM(41), SITE(159635)); if (t244795.none()) goto L244793; get(t244795, NM(3385), SITE(159636)); }), k_96007), 5.0); L244793: t244794; });
if ((!looseEqual(p_96010, null) && !truthy(element(get(self, NM(903), SITE(159637)), p_96010)))) {
(void)({ const Value t244796 = self; ({ const Value t244797[] = {x_96006, listed({element(get(get(self, NM(41), SITE(159638)), NM(889), SITE(159639)), p_96010)})}; invoke(t244796, NM(544), SITE(159640), t244797, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_96006) || !equal(get(x_96006, NM(499), SITE(159641)), TX(13545))) || !truthy(g_96008)) || !less(gain2_96001, Value(0.0), 1)) || !truthy(({ const Value t244798 = self; ({ const Value t244799[] = {k_96007}; invoke(t244798, NM(10), SITE(159642), t244799, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t244801 = listOf(element(get(get(self, NM(41), SITE(159643)), NM(3385), SITE(159644)), k_96007)); Value at14_96011 = element(t244801, 0.0); Value len_96012 = element(t244801, 1.0); Value t244802 = element(t244801, 5.0); if (t244802.undef()) t244802 = Value(0.0); Value part_96013 = t244802; Value P14_96014 = element(get(self, NM(3765), SITE(159645)), part_96013); Value b_96015 = ({ const Value t244803 = x_96006; ({ const Value t244804[] = {get(P14_96014, NM(3765), SITE(159646)), at14_96011, len_96012}; invoke(t244803, NM(3010), SITE(159647), t244804, uint32_t(3)); }); });
if (!truthy(b_96015)) {
return Value(0.0);
}
Value who4_96016 = ({ const Value t244805 = element(element(get(get(self, NM(41), SITE(159648)), NM(3385), SITE(159649)), k_96007), 6.0); truthy(t244805) ? t244805 : element(id_95999, 0.0); });
(void)({ const Value t244806 = self; ({ const Value t244807[] = {who4_96016}; invoke(t244806, NM(2274), SITE(159650), t244807, uint32_t(1)); }); });
Value s2_96017 = ({ const Value t244808 = x_96006; invoke(t244808, NM(3457), SITE(159651), nullptr, uint32_t(0)); }); Value v_96018 = ({ const Value t244809 = x_96006; invoke(t244809, NM(3452), SITE(159652), nullptr, uint32_t(0)); });
(void)({ const Value t244810 = b_96015; set(s2_96017, NM(1643), t244810, SITE(159653)); t244810; });
(void)({ Value t244815 = get(v_96018, NM(603), SITE(159654)); ({ const double t244814 = ({ Value t244813 = ({ const Value t244811[] = {gain2_96001, Value(0.0), Value(2.0)}; call(G.lim7_4871, undefined, t244811, uint32_t(3)); }); (num(t244813) * (1.0 - (0.35 * num(({ const Value t244812[] = {behind6_96003, Value(0.0), Value(1.0)}; call(G.lim7_4871, undefined, t244812, uint32_t(3)); }))))); }); set(t244815, NM(475), Value(t244814), SITE(159655)); t244814; }); });
Value e_96019 = s2_96017;
if (less(behind6_96003, Value(0.0), 1)) {
{
Value l_96022 = ({ const Value t244816 = x_96006; invoke(t244816, NM(3453), SITE(159656), nullptr, uint32_t(0)); });
(void)({ const Value t244817 = TX(13543); set(l_96022, NM(68), t244817, SITE(159657)); t244817; });
(void)({ Value t244820 = get(l_96022, NM(3454), SITE(159658)); ({ const double t244819 = ((7000.0 * (1.0 - num(({ const Value t244818[] = {behind6_96003, Value(0.0), Value(1.0)}; call(G.lim7_4871, undefined, t244818, uint32_t(3)); })))) + 1300.0); set(t244820, NM(475), Value(t244819), SITE(159659)); t244819; }); });
(void)({ const Value t244821 = s2_96017; ({ const Value t244822[] = {l_96022}; invoke(t244821, NM(3444), SITE(159660), t244822, uint32_t(1)); }); });
(void)(e_96019 = l_96022);
}
}
for (Walk t244823(listed({listed({TX(15167), Value(220.0), element(({ const Value t244825[] = {room7_96000}; call(G.tone2_4877, undefined, t244825, uint32_t(1)); }), 0.0)}), listed({TX(15168), Value(2600.0), element(({ const Value t244826[] = {room7_96000}; call(G.tone2_4877, undefined, t244826, uint32_t(1)); }), 1.0)})})); t244823.next();) { const Value t244824 = listOf(t244823.now()); Value type_96023 = element(t244824, 0.0); Value f3_96024 = element(t244824, 1.0); Value db5_96025 = element(t244824, 2.0);
if (truthy(get(x_96006, NM(3453), SITE(159661)))) {
{
Value l_96026 = ({ const Value t244827 = x_96006; invoke(t244827, NM(3453), SITE(159662), nullptr, uint32_t(0)); });
(void)({ const Value t244828 = type_96023; set(l_96026, NM(68), t244828, SITE(159663)); t244828; });
(void)({ const Value t244829 = f3_96024; set(get(l_96026, NM(3454), SITE(159664)), NM(475), t244829, SITE(159665)); t244829; });
if (truthy(get(l_96026, NM(603), SITE(159666)))) {
{
(void)({ const Value t244830 = db5_96025; set(get(l_96026, NM(603), SITE(159667)), NM(475), t244830, SITE(159668)); t244830; });
if (equal(type_96023, TX(15168))) {
(void)({ const Value t244831 = self; ({ const Value t244832[] = {get(l_96026, NM(603), SITE(159669)), db5_96025, add(get(x_96006, NM(3434), SITE(159670)), Value(Jmax(0.0, num(wait_96005)))), len_96012}; invoke(t244831, NM(341), SITE(159671), t244832, uint32_t(4)); }); });
}
}
}
(void)({ const Value t244833 = e_96019; ({ const Value t244834[] = {l_96026}; invoke(t244833, NM(3444), SITE(159672), t244834, uint32_t(1)); }); });
(void)(e_96019 = l_96026);
}
}
}
(void)({ const Value t244835 = e_96019; ({ const Value t244836[] = {v_96018}; invoke(t244835, NM(3444), SITE(159673), t244836, uint32_t(1)); }); });
Value to_96020 = ({ const Value t244837 = self; ({ const Value t244838[] = {room7_96000}; invoke(t244837, NM(398), SITE(159674), t244838, uint32_t(1)); }); });
if (truthy(get(x_96006, NM(3462), SITE(159675)))) {
{
Value p_96027 = ({ const Value t244839 = x_96006; invoke(t244839, NM(3462), SITE(159676), nullptr, uint32_t(0)); });
(void)({ Value t244842 = get(p_96027, NM(718), SITE(159677)); ({ const double t244841 = (num(({ const Value t244840[] = {pan3_96002, Value((-1.0)), Value(1.0)}; call(G.lim7_4871, undefined, t244840, uint32_t(3)); })) * 0.7); set(t244842, NM(475), Value(t244841), SITE(159678)); t244841; }); });
(void)({ const Value t244843 = v_96018; ({ const Value t244844[] = {p_96027}; invoke(t244843, NM(3444), SITE(159679), t244844, uint32_t(1)); }); });
(void)({ const Value t244845 = p_96027; ({ const Value t244846[] = {get(self, NM(562), SITE(159680))}; invoke(t244845, NM(3444), SITE(159681), t244846, uint32_t(1)); }); });
}
} else {
(void)({ const Value t244847 = v_96018; ({ const Value t244848[] = {get(self, NM(562), SITE(159682))}; invoke(t244847, NM(3444), SITE(159683), t244848, uint32_t(1)); }); });
}
(void)({ const Value t244849 = v_96018; ({ const Value t244850[] = {to_96020}; invoke(t244849, NM(3444), SITE(159684), t244850, uint32_t(1)); }); });
Value q2_96021 = made(SHAPE(2487), {s2_96017, v_96018});
(void)({ const Value t244851 = get(self, NM(81), SITE(159685)); ({ const Value t244852[] = {who4_96016, q2_96021}; invoke(t244851, NM(162), SITE(159686), t244852, uint32_t(2)); }); });
(void)({ const Value t244853 = Value(function(w17928, "", 0, {who4_96016, q2_96021, v_96018, self}, 2)); set(s2_96017, NM(3464), t244853, SITE(159687)); t244853; });
(void)({ const Value t244854 = s2_96017; ({ const Value t244855[] = {(less(wait_96005, Value(0.0), 1) ? add(get(x_96006, NM(3434), SITE(159688)), wait_96005) : Value(0.0))}; invoke(t244854, NM(912), SITE(159689), t244855, uint32_t(1)); }); });
return len_96012;
}
 catch (Thrown& t244800) { (void)t244800; Value e_96028 = t244800.v;
(void)({ const Value t244856 = global(NM(2184), SITE(159690)); ({ const Value t244857[] = {TX(13671), id_95999, e_96028}; invoke(t244856, NM(58), SITE(159691), t244857, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 153826
Value w17932(const Call& c) { (void)c;   const Value b_96041 = c.fn->held_()[0];  Value v_96043 = c[0]; Value i_96044 = c[1]; 
return ({ const Value t244916 = ({ const Value t244914 = b_96041; ({ const Value t244915[] = {i_96044}; invoke(t244914, NM(3557), SITE(159750), t244915, uint32_t(1)); }); }); ({ const Value t244917[] = {v_96043}; invoke(t244916, NM(162), SITE(159751), t244917, uint32_t(1)); }); });
}
// stop 153848
Value w17934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244927 = null; set(self, NM(1624), t244927, SITE(159763)); t244927; });
for (Walk t244928(({ Arr* t244929 = array(1); spread(t244929, ({ const Value t244930 = get(self, NM(81), SITE(159764)); invoke(t244930, NM(421), SITE(159765), nullptr, uint32_t(0)); })); Value{t244929}; })); t244928.next();) { Value w_96048 = t244928.now();
(void)({ const Value t244931 = self; ({ const Value t244932[] = {w_96048}; invoke(t244931, NM(2274), SITE(159766), t244932, uint32_t(1)); }); });
}
return undefined;
}
// function 154733
Value w18059(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96356 = num(c.fn->held_()[0]); const Value G15_96348 = c.fn->held_()[1];  Value p3_96404 = c[0]; 
return ({ const Value t246412[] = {p3_96404, add(Value(up6_96356), get(G15_96348, NM(508), SITE(161209)))}; call(G.boxstand_1346, undefined, t246412, uint32_t(2)); });
}
// back 155241
Value w18157(const Call& c) { (void)c;     Value p_96670 = c[0]; Value P14_96671 = c[1]; 
return ({ const Value t247088 = p_96670; ({ const Value t247089[] = {add(get(P14_96671, NM(108), SITE(161882)), Value(0.15)), Value(0.02), Value(function(w18158, "", 1, {}, 2))}; invoke(t247088, NM(410), SITE(161883), t247089, uint32_t(3)); }); });
}
// play 155608
Value w18217(const Call& c) { (void)c;   const Value d_96813 = c.fn->held_()[0];  Value c2_96814 = c[0]; 
return f5613(c2_96814, d_96813);
}
// engine 155676
Value w18221(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_96826 = c[0]; 
return ({ Value t247357; t247357 = ({ const Value t247358 = get(self, NM(3430), SITE(162097)); const Value t247359 = get(t247358, NM(1817), SITE(162098)); if (t247359.none()) goto L247356; ({ const Value t247360[] = {on13_96826}; call(t247359, t247358, t247360, uint32_t(1)); }); }); L247356: t247357; });
}
// car 155755
Value w18236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96855 = c[0]; 
return ({ const Value t247515 = ({ const Value t247509 = get(get(self, NM(3339), SITE(162205)), NM(1375), SITE(162206)); ({ const Value t247510[] = {Value(function(w18237, "", 1, {q2_96855}, 2))}; invoke(t247509, NM(332), SITE(162207), t247510, uint32_t(1)); }); }); truthy(t247515) ? t247515 : ({ Value t247512; t247512 = ({ const Value t247513 = get(get(self, NM(3339), SITE(162208)), NM(3802), SITE(162209)); if (t247513.none()) goto L247511; ({ const Value t247514[] = {Value(function(w18238, "", 1, {q2_96855}, 2))}; invoke(t247513, NM(332), SITE(162210), t247514, uint32_t(1)); }); }); L247511: t247512; }); });
}
// cam 156052
Value w18281(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97040 = c[0]; 
return made(SHAPE(191), {Value((0.62 + (0.1 * std::sin((num(get(c2_97040, NM(809), SITE(162411))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t247876[] = {get(c2_97040, NM(104), SITE(162412)), Value(4.2), Value(9.0)}; call(G.st_4971, undefined, t247876, uint32_t(3)); })))))});
}
// lit 156297
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97206 = c[0]; 
return ({ const Value t248284[] = {get(c2_97206, NM(104), SITE(162625)), Value(G.SIGN2_5006), Value((G.SIGN2_5006 + 0.3))}; call(G.st_4971, undefined, t248284, uint32_t(3)); });
}
// lamps 156514
Value w18341(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97316 = c[0]; 
Value G15_97317 = ({ const Value t248647 = G.bank5_5017; ({ const Value t248648[] = {c2_97316}; invoke(t248647, NM(240), SITE(162858), t248648, uint32_t(1)); }); }); Value w_97318 = (({ Value t248651 = get(c2_97316, NM(104), SITE(162860)); less(t248651, Value(G.COME_5010), 1); }) ? ({ const Value t248649 = G.bank5_5017; ({ const Value t248650[] = {c2_97316}; invoke(t248649, NM(1180), SITE(162859), t248650, uint32_t(1)); }); }) : null); Value l_97319 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4976, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4976, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4976, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4976, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G15_97317)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G15_97317)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G15_97317)))})});
if (truthy(({ Value t248653; t248653 = ({ const Value t248654 = w_97318; if (t248654.none()) goto L248652; get(t248654, NM(1106), SITE(162861)); }); L248652: t248653; }))) {
(void)({ const Value t248655 = l_97319; ({ const Value t248656[] = {listed({add(get(w_97318, NM(90), SITE(162862)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_4977, Value(0.7)}), listed({add(get(w_97318, NM(90), SITE(162863)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_4977, Value(0.35)}), listed({Value((num(get(w_97318, NM(90), SITE(162864))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t248655, NM(5), SITE(162865), t248656, uint32_t(3)); }); });
}
return l_97319;
}
// function 156806
Value w18378(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_97402 = c.fn->held_()[0];   
return Value((num(at14_97402) - num(get(self, NM(104), SITE(163193)))));
}
// heapOf 157498
Value w18467(const Call& c) { Globals& G = *now_; (void)c;     Value v_97882 = c[0]; 
double n3_97883 = Jmax(0.0, std::floor((num(v_97882) / G.PACK_5053)));
return made(SHAPE(2555), {Value(n3_97883), Value(Jmax(0.0, (num(v_97882) - (n3_97883 * G.PACK_5053)))), v_97882});
}
// function 157963
Value w18532(const Call& c) { (void)c;   const double f3_98083 = num(c.fn->held_()[0]);  Value p2_98084 = c[0]; 
for (Walk t250721(listed({Value((-1.0)), Value(1.0)})); t250721.next();) { Value d_98085 = t250721.now();
(void)({ const Value t250722 = p2_98084; ({ const Value t250723[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_98085) * (0.006 + (0.017 * f3_98083)))), Value(0.017)}), listed({Value((num(d_98085) * (0.008 + (0.012 * f3_98083)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(15686), TX(15687), Value(0.0012)}; invoke(t250722, NM(584), SITE(164588), t250723, uint32_t(4)); }); });
}
(void)({ const Value t250724 = p2_98084; ({ const Value t250725[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(15688), Value(0.0)}; invoke(t250724, NM(599), SITE(164589), t250725, uint32_t(6)); }); });
return undefined;
}
// function 159239
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98760 = c[0]; 
(void)({ const Value t252377 = p2_98760; ({ const Value t252378[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(15836), G.INK21_5095, Value(0.01)}; invoke(t252377, NM(108), SITE(165356), t252378, uint32_t(7)); }); });
(void)({ const Value t252379 = p2_98760; ({ const Value t252380[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3856), Value(0.0)}; invoke(t252379, NM(108), SITE(165357), t252380, uint32_t(6)); }); });
return undefined;
}
// function 159919
Value w18841(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(474), SITE(165951))) ? ({ const Value t253293 = self; invoke(t253293, NM(869), SITE(165949), nullptr, uint32_t(0)); }) : ({ const Value t253294 = self; ({ const Value t253295[] = {Value(true)}; invoke(t253294, NM(279), SITE(165950), t253295, uint32_t(1)); }); }));
}
// draw 160056
Value w18858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_99061 = c[0]; 
Value y_99062 = (truthy(stay_99061) ? ({ Value t253478; t253478 = ({ const Value t253481 = ({ const Value t253479 = get(self, NM(298), SITE(166165)); ({ const Value t253480[] = {TX(16004)}; invoke(t253479, NM(2264), SITE(166166), t253480, uint32_t(1)); }); }); if (t253481.none()) goto L253477; get(t253481, NM(2265), SITE(166167)); }); L253477: t253478; }) : Value(0.0));
(void)({ const Value t253482 = Value(array()); set(self, NM(73), t253482, SITE(166168)); t253482; });
Value s2_99063 = get(self, NM(64), SITE(166169));
Value p_99064 = undefined;
if (!truthy(s2_99063)) {
{
(void)({ const Value t253483 = null; set(self, NM(1494), t253483, SITE(166170)); t253483; });
(void)({ const Value t253484 = get(self, NM(337), SITE(166171)); invoke(t253484, NM(913), SITE(166172), nullptr, uint32_t(0)); });
(void)({ const Value t253485 = get(get(self, NM(298), SITE(166173)), NM(43), SITE(166174)); ({ const Value t253486[] = {TX(1126)}; invoke(t253485, NM(2272), SITE(166175), t253486, uint32_t(1)); }); });
(void)({ const Value t253487 = get(get(self, NM(298), SITE(166176)), NM(43), SITE(166177)); ({ const Value t253488[] = {TX(16005)}; invoke(t253487, NM(437), SITE(166178), t253488, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(3825), SITE(166179)), NM(212), SITE(166180)), NM(1781), SITE(166181)))) {
(void)({ const Value t253489 = get(self, NM(298), SITE(166182)); ({ const Value t253490[] = {get(get(self, NM(3825), SITE(166183)), NM(212), SITE(166184))}; invoke(t253489, NM(3833), SITE(166185), t253490, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(489), SITE(166186)), NM(81), SITE(166187)))) {
(void)({ const Value t253491 = get(self, NM(298), SITE(166188)); ({ const Value t253492[] = {get(get(self, NM(489), SITE(166189)), NM(212), SITE(166190))}; invoke(t253491, NM(2241), SITE(166191), t253492, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t253493 = get(get(self, NM(298), SITE(166192)), NM(43), SITE(166193)); ({ const Value t253494[] = {TX(16005)}; invoke(t253493, NM(2272), SITE(166194), t253494, uint32_t(1)); }); });
{
Value v_99066 = ({ const Value t253496 = ({ Arr* t253495 = array(2); t253495->push(s2_99063); spread(t253495, get(self, NM(6), SITE(166195))); const Value t253495r = call(G.view9_6300, undefined, t253495->a, uint32_t(t253495->n)); keep(t253495); t253495r; }); set(self, NM(150), t253496, SITE(166196)); t253496; });
if (!equal(get(v_99066, NM(1881), SITE(166197)), TX(3093))) {
(void)({ const Value t253497 = null; set(self, NM(1956), t253497, SITE(166198)); t253497; });
}
(void)(p_99064 = ({ const Value t253500 = ({ const Value t253499 = element(self, ({ Value t253498 = made(SHAPE(2612), {TX(3112), TX(3404), TX(3093), TX(501), TX(2592), TX(13755), TX(3397), TX(653)}); element(t253498, get(v_99066, NM(1881), SITE(166199))); })); truthy(t253499) ? t253499 : get(self, NM(87), SITE(166200)); }); ({ const Value t253501[] = {self, v_99066}; invoke(t253500, NM(280), SITE(166201), t253501, uint32_t(2)); }); }));
}
Value word3_99065 = (truthy(get(self, NM(1494), SITE(166203))) ? glue({TX(16006), ({ const Value t253502[] = {get(self, NM(1494), SITE(166202))}; call(G.h3_5140, undefined, t253502, uint32_t(1)); }), TX(4474)}) : TX(26));
(void)({ const Value t253503 = null; set(self, NM(1494), t253503, SITE(166204)); t253503; });
(void)({ Value t253511 = get(self, NM(298), SITE(166219)); ({ const Value t253510 = glue({TX(16007), (truthy(get(p_99064, NM(513), SITE(166205))) ? TX(26) : TX(3112)), TX(4440), (truthy(get(p_99064, NM(513), SITE(166209))) ? glue({TX(16008), ({ const Value t253504 = global(NM(2348), SITE(166206)); ({ const Value t253505[] = {get(p_99064, NM(513), SITE(166207))}; invoke(t253504, NM(2349), SITE(166208), t253505, uint32_t(1)); }); }), TX(16009)}) : TX(26)), TX(4415), (truthy(get(p_99064, NM(1321), SITE(166212))) ? glue({TX(16010), ({ const Value t253506[] = {get(p_99064, NM(1865), SITE(166210))}; call(G.h3_5140, undefined, t253506, uint32_t(1)); }), TX(16011)}) : ({ const Value t253507[] = {get(p_99064, NM(1865), SITE(166211))}; call(G.h3_5140, undefined, t253507, uint32_t(1)); })), (truthy(get(p_99064, NM(1495), SITE(166214))) ? glue({TX(16012), ({ const Value t253508[] = {get(p_99064, NM(1495), SITE(166213))}; call(G.h3_5140, undefined, t253508, uint32_t(1)); }), TX(16013)}) : TX(26)), TX(14631), (truthy(s2_99063) ? ({ const Value t253509 = self; invoke(t253509, NM(1918), SITE(166215), nullptr, uint32_t(0)); }) : TX(26)), TX(16014), word3_99065, get(p_99064, NM(32), SITE(166216)), TX(16015), (truthy(get(p_99064, NM(173), SITE(166218))) ? glue({TX(16016), get(p_99064, NM(173), SITE(166217)), TX(4426)}) : TX(26))}); set(t253511, NM(2246), t253510, SITE(166220)); t253510; }); });
{
Value t_99067 = ({ const Value t253512 = get(self, NM(298), SITE(166221)); ({ const Value t253513[] = {TX(16017)}; invoke(t253512, NM(2264), SITE(166222), t253513, uint32_t(1)); }); });
if (truthy(t_99067)) {
{
(void)({ const Value t253514 = t_99067; ({ const Value t253515[] = {get(get(self, NM(3823), SITE(166223)), NM(212), SITE(166224))}; invoke(t253514, NM(2436), SITE(166225), t253515, uint32_t(1)); }); });
(void)({ const Value t253516 = get(self, NM(3823), SITE(166226)); ({ const Value t253517[] = {Value(true)}; invoke(t253516, NM(2180), SITE(166227), t253517, uint32_t(1)); }); });
}
}
}
{
Value t_99068 = ({ const Value t253518 = get(self, NM(298), SITE(166228)); ({ const Value t253519[] = {TX(16018)}; invoke(t253518, NM(2264), SITE(166229), t253519, uint32_t(1)); }); });
if (truthy(t_99068)) {
(void)({ const Value t253520 = t_99068; ({ const Value t253521[] = {get(get(self, NM(65), SITE(166230)), NM(212), SITE(166231))}; invoke(t253520, NM(2436), SITE(166232), t253521, uint32_t(1)); }); });
}
}
{
Value t_99069 = ({ const Value t253522 = get(self, NM(298), SITE(166233)); ({ const Value t253523[] = {TX(16019)}; invoke(t253522, NM(2264), SITE(166234), t253523, uint32_t(1)); }); });
if (truthy(t_99069)) {
(void)({ const Value t253524 = t_99069; ({ const Value t253525[] = {get(get(self, NM(919), SITE(166235)), NM(212), SITE(166236))}; invoke(t253524, NM(2436), SITE(166237), t253525, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(489), SITE(166238)), NM(81), SITE(166239)))) {
(void)({ const Value t253526 = get(self, NM(298), SITE(166240)); ({ const Value t253527[] = {get(get(self, NM(489), SITE(166241)), NM(212), SITE(166242))}; invoke(t253526, NM(2241), SITE(166243), t253527, uint32_t(1)); }); });
}
if (truthy(get(p_99064, NM(337), SITE(166244)))) {
(void)({ const Value t253530 = ({ const Value t253528 = get(self, NM(298), SITE(166245)); ({ const Value t253529[] = {TX(16020)}; invoke(t253528, NM(2264), SITE(166246), t253529, uint32_t(1)); }); }); ({ const Value t253531[] = {get(get(self, NM(337), SITE(166247)), NM(212), SITE(166248))}; invoke(t253530, NM(1309), SITE(166249), t253531, uint32_t(1)); }); });
} else {
(void)({ const Value t253532 = get(self, NM(337), SITE(166250)); invoke(t253532, NM(913), SITE(166251), nullptr, uint32_t(0)); });
}
(void)({ const Value t253533 = get(get(self, NM(298), SITE(166252)), NM(43), SITE(166253)); ({ const Value t253534[] = {TX(1126), Value(!!truthy(get(p_99064, NM(337), SITE(166254))))}; invoke(t253533, NM(44), SITE(166255), t253534, uint32_t(2)); }); });
(void)({ Value t253539 = ({ const Value t253536 = get(self, NM(298), SITE(166256)); ({ const Value t253537[] = {TX(16004)}; invoke(t253536, NM(2264), SITE(166257), t253537, uint32_t(1)); }); }); ({ const Value t253538 = ({ const Value t253535 = y_99062; truthy(t253535) ? t253535 : Value(0.0); }); set(t253539, NM(2265), t253538, SITE(166258)); t253538; }); });
(void)({ const Value t253540 = self; invoke(t253540, NM(3777), SITE(166259), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(474), SITE(166260)))) {
(void)({ const Value t253541 = self; invoke(t253541, NM(869), SITE(166261), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 160129
Value w18870(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99079 = c.fn->held_()[0];  Value w_99094 = c[0]; 
return ({ const Value t253627 = ({ const Value t253625 = element(element(get(({ Value t253624 = G.KITS_163; element(t253624, get(e_99079, NM(1077), SITE(166369))); }), NM(1821), SITE(166370)), w_99094), 0.0); ({ const Value t253626[] = {TX(2652)}; invoke(t253625, NM(45), SITE(166371), t253626, uint32_t(1)); }); }); ({ const Value t253628[] = {Value(function(w18871, "", 1, {e_99079}, 2))}; invoke(t253627, NM(276), SITE(166372), t253628, uint32_t(1)); }); });
}
// function 160205
Value w18910(const Call& c) { (void)c;   const Value enter2_99178 = c.fn->held_()[0];  Value c2_99181 = c[0]; 
return Value(!equal(c2_99181, enter2_99178));
}
// shifting 160253
Value w18933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_99230 = ({ const Value t254061 = ({ Value t254058; t254058 = get(({ const Value t254059 = get(self, NM(3339), SITE(166789)); const Value t254060 = get(t254059, NM(3812), SITE(166790)); if (t254060.none()) goto L254057; call(t254060, t254059, nullptr, uint32_t(0)); }), NM(212), SITE(166791)); L254057: t254058; }); truthy(t254061) ? t254061 : Value(1.0); });
return glue({TX(16130), ({ const Value t254064 = ({ const Value t254062 = listed({listed({Value(1.0), TX(4482)}), listed({Value(2.0), TX(16131)})}); ({ const Value t254063[] = {Value(function(w18934, "", 1, {b_99230}, 2))}; invoke(t254062, NM(41), SITE(166792), t254063, uint32_t(1)); }); }); ({ const Value t254065[] = {TX(26)}; invoke(t254064, NM(42), SITE(166793), t254065, uint32_t(1)); }); }), TX(4426)});
}
// function 160319
Value w18972(const Call& c) { (void)c;     Value c2_99317 = c[0]; 
return get(c2_99317, NM(1889), SITE(167069));
}
// hand4 161161
Value w19047(const Call& c) { Globals& G = *now_; (void)c;     Value v_99419 = c[0]; 
if (equal(v_99419, G.handOn_5233)) {
return undefined;
}
(void)(G.handOn_5233 = v_99419);
(void)({ const Value t254862 = G.host3_5156; ({ const Value t254863[] = {TX(2576), made(SHAPE(993), {Value(70.0), Value(num(v_99419))})}; invoke(t254862, NM(2207), SITE(167570), t254863, uint32_t(2)); }); });
(void)({ const Value t254864[] = {Value(10.0)}; call(G.buzz_5207, undefined, t254864, uint32_t(1)); });
return undefined;
}
// tiltNow 161620
static Sleeper g19131(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_99474 = get(G.tilt_5303, NM(499), SITE(167868)); Value now3_99475 = (co_await Wait{({ const Value t255164 = G.tilt_5303; ({ const Value t255165[] = {Value(!!truthy(get(get(G.S36_5175, NM(2254), SITE(167869)), NM(2835), SITE(167870))))}; invoke(t255164, NM(162), SITE(167871), t255165, uint32_t(1)); }); })});
if (truthy(({ const Value t255167 = ({ const bool t255166 = !equal(now3_99475, was_99474); !t255166 ? Value(t255166) : element(G.TILTED_5302, now3_99475); }); !truthy(t255167) ? t255167 : G.sheet8_5305; }))) {
{
(void)({ const Value t255168 = G.shown2_5309; ({ const Value t255169[] = {TX(16328)}; invoke(t255168, NM(437), SITE(167872), t255169, uint32_t(1)); }); });
(void)({ const Value t255170[] = {(equal(now3_99475, TX(2627)) ? TX(16329) : TX(16330)), TX(4605), Value(4000.0)}; call(G.say3_6436, undefined, t255170, uint32_t(3)); });
}
}
if (equal(G.sheet8_5305, TX(16331))) {
(void)f5690(G.sheet8_5305, Value(true));
}
co_return undefined;
}
Value w19131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163105
Value w19381(const Call& c) { Globals& G = *now_; (void)c;     Value e_99743 = c[0]; 
if (truthy(({ const Value t256370 = get(e_99743, NM(3869), SITE(168978)); !truthy(t256370) ? t256370 : get(G.S36_5175, NM(2230), SITE(168979)); }))) {
(void)({ const Value t256371 = G.host3_5156; ({ const Value t256372[] = {Value(false)}; invoke(t256371, NM(1427), SITE(168980), t256372, uint32_t(1)); }); });
}
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f81, "leafwork.js:18 keep4"},
{(const void*)f131, "form.js:11 line"},
{(const void*)w185, "germanydom.js:16 function"},
{(const void*)f244, "germanyland.js:85 long3"},
{(const void*)w285, "road.js:121 function"},
{(const void*)w318, "road.js:155 function"},
{(const void*)w447, "roadcars.js:115 carried"},
{(const void*)w529, "figure.js:192 banana"},
{(const void*)w535, "figure.js:193 camera"},
{(const void*)w595, "figure.js:200 pipe"},
{(const void*)f694, "roadbeasts.js:42 beast"}, {(const void*)w694, "roadbeasts.js:42 beast"},
{(const void*)w732, "stationroom.js:79 function"},
{(const void*)g1009, "stationlocal.js:142 function"}, {(const void*)w1009, "stationlocal.js:142 function"},
{(const void*)w1021, "stationlocal.js:149 function"},
{(const void*)g1028, "stationlocal.js:159 function"}, {(const void*)w1028, "stationlocal.js:159 function"},
{(const void*)w1062, "stationwild.js:17 function"},
{(const void*)w1073, "stationwild.js:19 function"},
{(const void*)g1089, "stationwild.js:29 function"}, {(const void*)w1089, "stationwild.js:29 function"},
{(const void*)w1105, "stationwild.js:33 function"},
{(const void*)w1141, "stationwild.js:54 function"},
{(const void*)g1143, "stationwild.js:54 function"}, {(const void*)w1143, "stationwild.js:54 function"},
{(const void*)w1479, "carlines.js:81 function"},
{(const void*)w1633, "carart.js:1419 function"},
{(const void*)g1654, "cloudpaint.js:58 box10"}, {(const void*)w1654, "cloudpaint.js:58 box10"},
{(const void*)f1670, "clouds.js:53 recipe"},
{(const void*)f1814, "roadpaint.js:47 g"}, {(const void*)w1814, "roadpaint.js:47 g"},
{(const void*)w1853, "roadpaint.js:80 function"},
{(const void*)f1875, "roadpaint.js:96 crossings"},
{(const void*)w1988, "roadview.js:398 function"},
{(const void*)w2186, "roadview.js:179 function"},
{(const void*)w2318, "tow.js:10 function"},
{(const void*)w2360, "nevadaview.js:132 function"},
{(const void*)f2373, "nevadaview.js:319 shop2"},
{(const void*)w2484, "nevadacity.js:132 function"},
{(const void*)f2559, "africaview.js:106 water2"},
{(const void*)w2686, "asiaview.js:379 function"},
{(const void*)w2687, "asiaview.js:384 function"},
{(const void*)f2722, "asiaplaces.js:87 oldhouse"},
{(const void*)f2816, "floridaview.js:100 r"},
{(const void*)f2923, "moonlock.js:58 downs"},
{(const void*)w3018, "mooncity.js:110 function"},
{(const void*)w3148, "moonsky.js:16 function"},
{(const void*)w3150, "moonsky.js:16 function"},
{(const void*)f3155, "moonsky.js:30 picture2"},
{(const void*)w3327, "japantokyo.js:15 function"},
{(const void*)w3356, "japantokyo.js:104 function"},
{(const void*)f3446, "japantokyo.js:232 either3"},
{(const void*)w3469, "japantowns.js:40 function"},
{(const void*)f3490, "japansights.js:55 nakamise"}, {(const void*)w3490, "japansights.js:55 nakamise"},
{(const void*)w3521, "japanplaces.js:11 function"},
{(const void*)f3545, "japancars.js:22 f3"},
{(const void*)f3650, "portal.js:54 f3"},
{(const void*)w3673, "bridges.js:42 function"},
{(const void*)f3732, "mend.js:18 side7"},
{(const void*)w3751, "stop.js:20 function"},
{(const void*)w4011, "lines.js:9 function"},
{(const void*)w4038, "tokyo.js:36 function"},
{(const void*)w4125, "skin.js:37 function"},
{(const void*)f4190, "solid.js:57 W8"}, {(const void*)w4190, "solid.js:57 W8"},
{(const void*)w4256, "solid.js:92 function"},
{(const void*)f4428, "fork.js:14 on13"},
{(const void*)w4601, "builder.js:38 function"},
{(const void*)w4680, "career.js:273 function"},
{(const void*)f4900, "shoprudy.js:10 put5"},
{(const void*)f4963, "shopmarta.js:10 put5"},
{(const void*)w4991, "shopunder.js:28 function"},
{(const void*)f5095, "shopdrive.js:18 put5"},
{(const void*)f5284, "shopshed.js:198 x"},
{(const void*)w5400, "shoppaint.js:31 at"},
{(const void*)w5404, "shoppaint.js:35 function"},
{(const void*)w5533, "shopvoice.js:30 function"},
{(const void*)f5546, "shopdeal.js:27 at14"},
{(const void*)w5615, "shopbig.js:52 at"},
{(const void*)w5674, "main.js:183 function"},
{(const void*)w5755, "report.js:20 function"},
{(const void*)w5805, "roadshape.js:17 base"},
{(const void*)w5810, "roadshape.js:22 lanesOf"},
{(const void*)w5838, "motion.js:85 road"},
{(const void*)w5854, "motion.js:142 glint"},
{(const void*)w5872, "draw.js:15 constructor"},
{(const void*)w5909, "draw.js:125 draw"},
{(const void*)w5950, "draw.js:208 setCar"},
{(const void*)w5995, "dials2.js:31 function"},
{(const void*)w6191, "dials.js:70 function"},
{(const void*)w6212, "dials.js:111 water"},
{(const void*)w6243, "dials.js:180 live"},
{(const void*)w6267, "dials.js:251 back"},
{(const void*)w6268, "dials.js:256 live"},
{(const void*)w6273, "dials.js:266 major"},
{(const void*)w6359, "dials.js:386 pos"},
{(const void*)w6366, "dials.js:396 function"},
{(const void*)w6455, "germanykit.js:68 mirrorPx"},
{(const void*)w6487, "water.js:30 sill"},
{(const void*)w6521, "germanyview.js:6 lines"},
{(const void*)w6584, "germanchurches.js:26 draw"},
{(const void*)w6657, "alpsview.js:7 hex"},
{(const void*)w6696, "alpsview.js:72 function"},
{(const void*)f6706, "alpsview.js:78 rim4"},
{(const void*)w6726, "alpsview.js:127 marterl"},
{(const void*)w6782, "germanysights.js:33 function"},
{(const void*)w6938, "germanyregions.js:7 warm"},
{(const void*)w7054, "road.js:7 function"},
{(const void*)w7209, "roadclose.js:72 thin"},
{(const void*)w7225, "roadsolid.js:17 partsOf"},
{(const void*)w7248, "roadroom.js:21 others"},
{(const void*)w7275, "roadhand.js:19 rail"},
{(const void*)w7320, "traffic.js:24 pick0"},
{(const void*)w7487, "figure.js:137 sunbathe"},
{(const void*)w7525, "wildkin.js:92 function"},
{(const void*)w7590, "roadside.js:88 r"},
{(const void*)w7615, "roadyard.js:66 function"},
{(const void*)w7766, "stationlocal.js:36 function"},
{(const void*)g7891, "stationplays.js:125 function"}, {(const void*)w7891, "stationplays.js:125 function"},
{(const void*)g7917, "stationlife.js:54 shop"}, {(const void*)w7917, "stationlife.js:54 shop"},
{(const void*)w7925, "stationlife.js:72 view"},
{(const void*)w7954, "stationlife.js:105 side"},
{(const void*)w7980, "stationlife.js:137 run"},
{(const void*)w7982, "stationlife.js:140 home"},
{(const void*)w8047, "stationlife.js:212 locked"},
{(const void*)w8122, "stationlife.js:260 smoke"},
{(const void*)w8308, "shopwrecks.js:1 net"},
{(const void*)w8312, "shopwrecks.js:1 plane"},
{(const void*)w8313, "shopwrecks.js:1 ridge"},
{(const void*)w8582, "weather.js:54 kind"},
{(const void*)f8686, "wild.js:145 wide4"},
{(const void*)w8817, "shopthings.js:103 function"},
{(const void*)w8819, "shopthings.js:104 mug"},
{(const void*)w8956, "light.js:10 css"},
{(const void*)w8961, "light.js:18 rgb2"},
{(const void*)w9073, "alpssights.js:6 across"},
{(const void*)w9111, "alpssights.js:65 function"},
{(const void*)w9134, "alpssights.js:102 function"},
{(const void*)w9159, "alpsvillage.js:18 y"},
{(const void*)w9290, "alpslittles.js:40 applecrates"},
{(const void*)w9368, "nevadaview.js:21 flick"},
{(const void*)w9389, "nevadaview.js:41 paloverde"},
{(const void*)w9505, "nevadaview.js:341 shop"},
{(const void*)w9525, "nevadaland.js:17 badlands"},
{(const void*)w9529, "nevadaland.js:23 share"},
{(const void*)w9530, "nevadaland.js:23 function"},
{(const void*)w9639, "nevadasights.js:6 kit3"},
{(const void*)w9674, "nevadasights.js:44 silvercamp"},
{(const void*)w9731, "nevadasights.js:112 function"},
{(const void*)w9735, "nevadasights.js:117 shorehouses"},
{(const void*)w9809, "nevadalittles.js:32 sailcart"},
{(const void*)w9849, "nevadalittles.js:92 dogwalk"},
{(const void*)w9939, "nevadacity.js:8 cars3"},
{(const void*)w10007, "nevada.js:27 species"},
{(const void*)w10045, "africaplants.js:25 reed"},
{(const void*)w10060, "africaplants.js:32 function"},
{(const void*)w10085, "africahouses.js:12 all2"},
{(const void*)w10130, "africalittles.js:44 hyenas"},
{(const void*)w10174, "africalittles.js:76 function"},
{(const void*)w10179, "africalittles.js:80 brassband"},
{(const void*)w10238, "africaview.js:40 gate"},
{(const void*)w10247, "africaview.js:49 hippos"},
{(const void*)w10574, "asiaplaces.js:16 oilpalm"},
{(const void*)w10610, "asiaplaces.js:174 jeeps"},
{(const void*)w10621, "asiaplaces.js:187 function"},
{(const void*)w10786, "africaplaces.js:211 goattree"},
{(const void*)f10787, "africaplaces.js:211 up6"},
{(const void*)w10914, "asiabazaar.js:52 back"},
{(const void*)w10917, "asiabazaar.js:52 function"},
{(const void*)w10963, "asia.js:35 ground"},
{(const void*)w10984, "asia.js:142 function"},
{(const void*)w11175, "floridaview.js:347 function"},
{(const void*)w11220, "floridaplaces.js:145 function"},
{(const void*)f11223, "floridaplaces.js:149 s2"},
{(const void*)w11289, "floridaplaces.js:211 dryport"},
{(const void*)f11313, "floridaplaces.js:238 at14"},
{(const void*)w11348, "floridaplaces.js:276 son"},
{(const void*)w11363, "floridaplaces.js:292 function"},
{(const void*)w11438, "florida.js:76 function"},
{(const void*)w11602, "moontown.js:60 function"},
{(const void*)w11626, "moontown.js:89 chess"},
{(const void*)w11627, "moontown.js:90 busker"},
{(const void*)w11683, "mooncity.js:43 haze"},
{(const void*)w11700, "mooncity.js:127 paint"},
{(const void*)w11730, "mooncity.js:244 function"},
{(const void*)f11770, "moonlockview.js:73 p"}, {(const void*)w11770, "moonlockview.js:73 p"},
{(const void*)w11854, "dreamview.js:8 small7"},
{(const void*)w11879, "dreamview.js:109 massdriver"},
{(const void*)w11930, "dream.js:12 highland"},
{(const void*)w11994, "japankit.js:89 sugi"},
{(const void*)w12076, "japantokyo.js:221 shine2"},
{(const void*)w12129, "japanplaces.js:37 lovehotel"},
{(const void*)w12158, "japanplaces.js:67 brewery"},
{(const void*)w12214, "japanlittles.js:33 limitOf"},
{(const void*)w12313, "japanlittles.js:139 lavender"},
{(const void*)w12333, "japancars.js:34 function"},
{(const void*)w12533, "sites.js:16 wall"},
{(const void*)w12572, "sites.js:69 bars"},
{(const void*)w12665, "moon.js:19 share5"},
{(const void*)w12675, "moon.js:26 function"},
{(const void*)w12736, "moon.js:79 function"},
{(const void*)w12763, "moon.js:102 function"},
{(const void*)w12876, "moon.js:158 isle"},
{(const void*)w12883, "moon.js:168 darkAt"},
{(const void*)w12885, "moon.js:170 km"},
{(const void*)w12896, "moon.js:189 paint"},
{(const void*)w12992, "lineup.js:5 clamp11"},
{(const void*)w13030, "lines.js:14 hang"},
{(const void*)w13067, "scene.js:27 free"},
{(const void*)f13119, "scene.js:88 cut3"},
{(const void*)f13211, "scene.js:151 up6"},
{(const void*)w13230, "scene.js:176 wooded"},
{(const void*)w13244, "scene.js:196 function"},
{(const void*)w13265, "scene.js:215 function"},
{(const void*)w13278, "scene.js:237 sunned"},
{(const void*)f13345, "sky.js:70 up6"},
{(const void*)w13364, "pen.js:27 function"},
{(const void*)w13387, "solid.js:133 function"},
{(const void*)w13461, "traffic.js:149 one5"},
{(const void*)w13499, "traffic.js:236 back"},
{(const void*)w13569, "traffic.js:344 TR"},
{(const void*)w13641, "traffic.js:470 first"},
{(const void*)w13698, "traffic.js:575 nose"},
{(const void*)w13861, "young.js:6 list"},
{(const void*)w13944, "young.js:543 rear"},
{(const void*)w13946, "young.js:580 bonnet"},
{(const void*)w13977, "street.js:6 ell"},
{(const void*)w14062, "icons.js:30 mirror8"},
{(const void*)w14094, "icons.js:427 bonnet"},
{(const void*)w14098, "icons.js:452 rear"},
{(const void*)w14163, "cars3.js:337 rear"},
{(const void*)w14239, "groupc.js:148 rear"},
{(const void*)w14250, "hoods.js:11 fold"},
{(const void*)f14297, "hoods.js:80 q2"},
{(const void*)w14546, "others.js:36 function"},
{(const void*)w14559, "others.js:51 beam2"},
{(const void*)w14571, "fall.js:17 function"},
{(const void*)w14678, "clocks.js:35 heat"},
{(const void*)w14698, "clocks.js:101 on"},
{(const void*)w14828, "young.js:33 door"},
{(const void*)w14907, "cab.js:5 sheet6"},
{(const void*)w14982, "scene.js:87 leafOf"},
{(const void*)w15035, "scene.js:199 fy"},
{(const void*)w15050, "scene.js:272 options"},
{(const void*)w15064, "scene.js:327 hit"},
{(const void*)w15090, "scene.js:403 function"},
{(const void*)w15113, "scene.js:536 sail"},
{(const void*)w15121, "scene.js:583 hole"},
{(const void*)w15142, "scene.js:609 one"},
{(const void*)w15249, "strip.js:19 waits"},
{(const void*)w15346, "garage.js:51 function"},
{(const void*)w15413, "crowd.js:157 pulledUp"},
{(const void*)w15624, "surroundlife.js:151 function"},
{(const void*)w15699, "surroundlife.js:210 function"},
{(const void*)w15775, "surround.js:98 function"},
{(const void*)w15845, "surround.js:164 function"},
{(const void*)w15885, "surround.js:221 join"},
{(const void*)w16005, "station.js:153 function"},
{(const void*)w16011, "station.js:158 ctxOk"},
{(const void*)w16079, "announcer.js:22 tend"},
{(const void*)w16292, "venue.js:120 front"},
{(const void*)w16297, "roaddock.js:14 keepRight"},
{(const void*)w16306, "roaddock.js:22 function"},
{(const void*)w16328, "tour.js:17 function"},
{(const void*)w16566, "career.js:231 shiftPay"},
{(const void*)w16569, "career.js:232 function"},
{(const void*)w16766, "career.js:555 repay"},
{(const void*)w16767, "career.js:556 broke"},
{(const void*)w16842, "career.js:773 roundPay"},
{(const void*)w16935, "career.js:938 function"},
{(const void*)w16944, "career.js:944 function"},
{(const void*)w16981, "career.js:967 function"},
{(const void*)w16991, "career.js:969 function"},
{(const void*)w17087, "shoprudy.js:66 function"},
{(const void*)w17106, "shoprudy.js:72 function"},
{(const void*)w17193, "shopollie.js:1 HALF"},
{(const void*)w17308, "shopollie.js:111 function"},
{(const void*)w17370, "shopollie.js:184 function"},
{(const void*)w17429, "shopdrive.js:4 rng4"},
{(const void*)w17435, "shopdrive.js:7 function"},
{(const void*)w17496, "shophome.js:33 shell4"},
{(const void*)f17508, "shophome.js:77 dim10"},
{(const void*)f17669, "shopshed.js:88 tyre2"},
{(const void*)w17777, "shoplife.js:4 on9"},
{(const void*)w17797, "shoplife.js:23 function"},
{(const void*)w17915, "shopvoice.js:32 constructor"},
{(const void*)w17927, "shopvoice.js:54 say"},
{(const void*)w17932, "shopvoice.js:68 function"},
{(const void*)w17934, "shopvoice.js:71 stop"},
{(const void*)w18059, "shop.js:92 function"},
{(const void*)w18157, "shopdeal.js:50 back"},
{(const void*)w18217, "shopbig.js:63 play"},
{(const void*)w18221, "shopfilm.js:26 engine"},
{(const void*)w18236, "shopfilm.js:43 car"},
{(const void*)w18281, "firstplaces.js:61 cam"},
{(const void*)w18315, "firstplaces.js:118 lit"},
{(const void*)w18341, "firstplaces.js:160 lamps"},
{(const void*)w18378, "firstevening.js:68 function"},
{(const void*)w18467, "tin.js:14 heapOf"},
{(const void*)w18532, "tin.js:117 function"},
{(const void*)w18720, "weekcard.js:145 function"},
{(const void*)w18841, "careerview.js:100 function"},
{(const void*)w18858, "careerview.js:126 draw"},
{(const void*)w18870, "careerview.js:139 function"},
{(const void*)w18910, "careerview.js:183 function"},
{(const void*)w18933, "careerview.js:203 shifting"},
{(const void*)w18972, "careerview.js:243 function"},
{(const void*)w19047, "main.js:221 hand4"},
{(const void*)g19131, "main.js:290 tiltNow"}, {(const void*)w19131, "main.js:290 tiltNow"},
{(const void*)w19381, "main.js:592 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
