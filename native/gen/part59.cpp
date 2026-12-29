#include "game.hpp"
// col 8154
Value f92(Value q2_6910, Value mat5_6899) { 
return (equal(Value(kindOf(q2_6910)), TX(86)) ? q2_6910 : ({ const Value t879[] = {q2_6910}; call(mat5_6899, undefined, t879, uint32_t(1)); }));
}
Value w92(const Call& c) { (void)c; const Value mat5_6899 = c.fn->held_()[0]; return Value(f92(c[0], mat5_6899)); }
// function 9244
Value w147(const Call& c) { (void)c;   const Value c2_7375 = c.fn->held_()[0];  Value p_7434 = c[0]; Value i_7435 = c[1]; 
return ({ const Value t1935 = c2_7375; const Value t1936 = element(t1935, (truthy(i_7435) ? TX(87) : TX(88))); ({ const Value t1937[] = {element(p_7434, 2.0), element(p_7434, 3.0)}; call(t1936, t1935, t1937, uint32_t(2)); }); });
}
// function 10419
Value w184(const Call& c) { (void)c;     Value q2_7742 = c[0]; 
return Value(less(element(q2_7742, 1.0), Value(10.0), 0));
}
// r 11115
Value f201(double n3_7896, Value o_7877) { Globals& G = *now_; 
return ({ const Value t2896[] = {get(o_7877, NM(72), SITE(1852)), Value(n3_7896)}; call(G.hash_29, undefined, t2896, uint32_t(2)); });
}
// P14 11738
Value f206(double t_7928, Value X_7911, double d_7914, double W6_7916, Value m3_7910, Value y_7912, double H5_7917) { 
return listed({add(X_7911, Value((((d_7914 * W6_7916) * t_7928) * num(m3_7910)))), Value((num(y_7912) - ((9.0 + (H5_7917 * Jpow(t_7928, 1.15))) * num(m3_7910))))});
}
// pool4 18121
Value f439(double px3_9286, double py2_9287, double rx_9288, double ry_9289, Value col_9290, double A3_9291, Value c2_9276) { Globals& G = *now_; 
if ((A3_9291 < 0.01)) {
return undefined;
}
(void)({ const Value t5611 = c2_9276; invoke(t5611, NM(54), SITE(3801), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_9276; ({ const Value t5613[] = {Value(px3_9286), Value(py2_9287)}; invoke(t5612, NM(153), SITE(3802), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_9276; ({ const Value t5615[] = {Value(1.0), Value((ry_9289 / rx_9288))}; invoke(t5614, NM(128), SITE(3803), t5615, uint32_t(2)); }); });
Value g_9292 = ({ const Value t5616 = c2_9276; ({ const Value t5617[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9288)}; invoke(t5616, NM(236), SITE(3804), t5617, uint32_t(6)); }); });
(void)({ const Value t5618 = g_9292; ({ const Value t5619[] = {Value(0.0), ({ const Value t5620[] = {col_9290, Value(A3_9291)}; call(G.rgba_586, undefined, t5620, uint32_t(2)); })}; invoke(t5618, NM(226), SITE(3805), t5619, uint32_t(2)); }); });
(void)({ const Value t5621 = g_9292; ({ const Value t5622[] = {Value(0.45), ({ const Value t5623[] = {col_9290, Value((A3_9291 * 0.42))}; call(G.rgba_586, undefined, t5623, uint32_t(2)); })}; invoke(t5621, NM(226), SITE(3806), t5622, uint32_t(2)); }); });
(void)({ const Value t5624 = g_9292; ({ const Value t5625[] = {Value(1.0), ({ const Value t5626[] = {col_9290, Value(0.0)}; call(G.rgba_586, undefined, t5626, uint32_t(2)); })}; invoke(t5624, NM(226), SITE(3807), t5625, uint32_t(2)); }); });
(void)({ const Value t5627 = g_9292; set(c2_9276, NM(49), t5627, SITE(3808)); t5627; });
(void)({ const Value t5628 = c2_9276; ({ const Value t5629[] = {Value((-rx_9288)), Value((-rx_9288)), Value((rx_9288 * 2.0)), Value((rx_9288 * 2.0))}; invoke(t5628, NM(235), SITE(3809), t5629, uint32_t(4)); }); });
(void)({ const Value t5630 = c2_9276; invoke(t5630, NM(61), SITE(3810), nullptr, uint32_t(0)); });
return undefined;
}
// function 26786
Value w737(const Call& c) { (void)c;   const Value f3_11158 = c.fn->held_()[0]; const Value dz_11159 = c.fn->held_()[1]; const Value PX_11156 = c.fn->held_()[2]; const Value i_11150 = c.fn->held_()[3]; const Value PY_11157 = c.fn->held_()[4]; const Value K_11149 = c.fn->held_()[5]; const Value c2_11152 = c.fn->held_()[6]; const Value css11_11154 = c.fn->held_()[7]; const Value ink_11151 = c.fn->held_()[8]; const Value mixc12_11155 = c.fn->held_()[9]; const Value line8_11160 = c.fn->held_()[10]; const Value world_11153 = c.fn->held_()[11];  Value z_11163 = c[0]; 
double m3_11164 = (num(f3_11158) / num(add(z_11163, dz_11159)));
return made(SHAPE(85), {Value(m3_11164), z_11163, Value(function(w738, "X", 1, {PX_11156, i_11150, z_11163}, 2)), Value(function(w739, "Y", 1, {PY_11157, i_11150, z_11163, Value(m3_11164), world_11153}, 2)), Value(function(w740, "see", 2, {PX_11156, i_11150, z_11163, K_11149}, 2)), Value(function(w741, "rect", 5, {c2_11152, Value(m3_11164), css11_11154, ink_11151}, 0)), Value(function(w742, "poly", 2, {c2_11152, css11_11154, ink_11151}, 0)), Value(function(w744, "lines", 1, {c2_11152, css11_11154, mixc12_11155, line8_11160}, 0)), Value(function(w746, "disc", 4, {c2_11152, Value(m3_11164), css11_11154}, 0)), Value(function(w747, "text", 5, {K_11149, Value(m3_11164), c2_11152}, 0))});
}
// function 27546
Value w782(const Call& c) { (void)c;   const Value draw4_11388 = c.fn->held_()[0];  Value K2_11393 = c[0]; Value B12_11394 = c[1]; 
return ({ const Value t12430[] = {K2_11393, B12_11394}; call(draw4_11388, undefined, t12430, uint32_t(2)); });
}
// function 27735
Value w814(const Call& c) { (void)c;     Value v_11528 = c[0]; 
return Value((num(v_11528) * 0.8));
}
// function 28960
Value w988(const Call& c) { (void)c;     Value a2_11916 = c[0]; 
return ({ const Value t15112 = a2_11916; ({ const Value t15113[] = {Value(1.0)}; invoke(t15112, NM(892), SITE(9706), t15113, uint32_t(1)); }); });
}
// function 29304
Value w1043(const Call& c) { (void)c;     Value q2_12033 = c[0]; 
return Value(({ const bool t15932 = true; set(q2_12033, NM(896), Value(t15932), SITE(10197)); t15932; }));
}
// function 29413
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12066 = c[0]; 
Value l_12067 = ({ const Value t16178 = S37_12066; ({ const Value t16179[] = {TX(1106), get(S37_12066, NM(0), SITE(10365)), get(S37_12066, NM(74), SITE(10366))}; invoke(t16178, NM(895), SITE(10367), t16179, uint32_t(3)); }); }); Value a2_12068 = ({ const Value t16180 = S37_12066; ({ const Value t16181[] = {({ Obj* t16182 = object(6); copyInto(t16182, ({ const Value t16183 = S37_12066; ({ const Value t16184[] = {TX(660)}; invoke(t16183, NM(877), SITE(10368), t16184, uint32_t(1)); }); })); t16182->put(NM(623), Value(0.0)); t16182->put(NM(115), Value(1.0)); t16182->put(NM(116), TX(68)); t16182->put(NM(102), TX(68)); t16182->put(NM(103), TX(68)); Value{t16182}; }), TX(35)}; invoke(t16180, NM(888), SITE(10369), t16181, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16185 = a2_12068; ({ const Value t16186[] = {Value((num(get(S37_12066, NM(0), SITE(10370))) - 0.3)), get(S37_12066, NM(74), SITE(10371))}; invoke(t16185, NM(886), SITE(10372), t16186, uint32_t(2)); }); })});
double t_12069 = 0.0;
while ((t_12069 < 1.0)) {
{
(void)(t_12069 = ({ double t16187 = t_12069; (t16187 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16188 = (1.6 * t_12069); set(a2_12068, NM(603), Value(t16188), SITE(10373)); t16188; });
(void)({ const Value t16189 = TX(900); set(a2_12068, NM(84), t16189, SITE(10374)); t16189; });
}
}
(void)({ const Value t16190 = TX(609); set(a2_12068, NM(10), t16190, SITE(10375)); t16190; });
{ double i_12070 = 0.0;
for (; (i_12070 < 4.0); (i_12070 = (i_12070 + 1.0))) {
(void)(co_await Each{({ const Value t16192 = a2_12068; ({ const Value t16193[] = {TX(673), ({ const Value t16194 = S37_12066; ({ const Value t16195[] = {Value(4.0), Value(7.0)}; invoke(t16194, NM(86), SITE(10376), t16195, uint32_t(2)); }); }), made(SHAPE(222), {Value(1.0), Value(true)})}; invoke(t16192, NM(890), SITE(10377), t16193, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t16196 = S37_12066; ({ const Value t16197[] = {Value(0.5)}; invoke(t16196, NM(571), SITE(10378), t16197, uint32_t(1)); }); }))) {
{
Value b_12071 = ({ const Value t16198 = S37_12066; ({ const Value t16199[] = {TX(963), add(get(S37_12066, NM(0), SITE(10379)), Value(0.6)), Value((num(get(S37_12066, NM(74), SITE(10380))) - 0.1))}; invoke(t16198, NM(895), SITE(10381), t16199, uint32_t(3)); }); });
(void)({ const Value t16200 = S37_12066; ({ const Value t16201[] = {TX(948), Value((-12.0)), b_12071}; invoke(t16200, NM(870), SITE(10382), t16201, uint32_t(3)); }); });
(void)({ const Value t16202 = S37_12066; ({ const Value t16203[] = {TX(976), add(get(S37_12066, NM(0), SITE(10383)), Value(0.8)), Value((num(get(S37_12066, NM(74), SITE(10384))) - 0.1)), Value(120.0), made(SHAPE(184), {Value(0.7)})}; invoke(t16202, NM(901), SITE(10385), t16203, uint32_t(5)); }); });
(void)({ const Value t16204 = ({ 0.0; undefined; }); set(a2_12068, NM(10), t16204, SITE(10386)); t16204; });
(void)(co_await Each{({ const Value t16205 = a2_12068; ({ const Value t16206[] = {TX(907), Value(2.4), made(SHAPE(223), {Value(true)})}; invoke(t16205, NM(890), SITE(10387), t16206, uint32_t(3)); }); })});
(void)({ const bool t16207 = true; set(b_12071, NM(896), Value(t16207), SITE(10388)); t16207; });
}
}
(void)({ const Value t16208 = ({ 0.0; undefined; }); set(a2_12068, NM(10), t16208, SITE(10389)); t16208; });
while ((t_12069 > 0.0)) {
{
(void)(t_12069 = ({ double t16209 = t_12069; (t16209 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16210 = Jmax(0.0, (1.6 * t_12069)); set(a2_12068, NM(603), Value(t16210), SITE(10390)); t16210; });
}
}
(void)({ const double t16211 = 0.0; set(a2_12068, NM(603), Value(t16211), SITE(10391)); t16211; });
(void)(co_await Each{({ const Value t16212 = a2_12068; ({ const Value t16213[] = {TX(743), Value(3.0)}; invoke(t16212, NM(890), SITE(10392), t16213, uint32_t(2)); }); })});
(void)({ const bool t16214 = true; set(l_12067, NM(896), Value(t16214), SITE(10393)); t16214; });
(void)(co_await Each{({ const Value t16215 = a2_12068; ({ const Value t16216[] = {Value((-1.0))}; invoke(t16215, NM(892), SITE(10394), t16216, uint32_t(1)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33212
Value w1359(const Call& c) { (void)c;     Value a2_12919 = c[0]; 
return Value(({ const double t22028 = 1.0; set(a2_12919, NM(85), Value(t22028), SITE(14253)); t22028; }));
}
// X 35210
Value f1420(double i_13190, Value g_13173, Value q2_13183) { Globals& G = *now_; 
return ({ Value t22820 = get(g_13173, NM(76), SITE(14898)); add(t22820, Value((truthy(get(q2_13183, NM(430), SITE(14901))) ? (({ double t22819 = (num(({ const Value t22818[] = {get(g_13173, NM(1), SITE(14899)), Value(i_13190)}; call(G.hash_29, undefined, t22818, uint32_t(2)); })) - 0.5); (t22819 * num(get(q2_13183, NM(430), SITE(14900)))); }) * 2.0) : 0.0))); });
}
// function 35901
Value w1422(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13218 = c.fn->held_()[0]; const double ph_13229 = num(c.fn->held_()[1]); const double S37_13228 = num(c.fn->held_()[2]); const Value k_13219 = c.fn->held_()[3]; const Value duty_13230 = c.fn->held_()[4]; const bool moving_13225 = truthy(c.fn->held_()[5]); const Value run9_13226 = c.fn->held_()[6]; const Value legs_13234 = c.fn->held_()[7]; const Value gait_13227 = c.fn->held_()[8]; const Value lift6_13232 = c.fn->held_()[9];  const Value t22896 = listOf(c[0]); Value X_13246 = element(t22896, 0.0); Value H5_13247 = element(t22896, 1.0); Value T4_13248 = element(t22896, 2.0); Value t_13249 = element(t22896, 3.0); Value i_13250 = c[1]; 
if (truthy(get(q2_13218, NM(966), SITE(14981)))) {
{
double u2_13257 = (ph_13229 + (truthy(i_13250) ? 0.5 : 0.0)); double A4_13258 = (((S37_13228 / num(k_13219)) * num(duty_13230)) / 2.0); const Value t22898 = listOf((moving_13225 ? ({ const Value t22897[] = {Value(u2_13257), duty_13230, Value(A4_13258), Value((num(H5_13247) * (truthy(run9_13226) ? 0.42 : 0.2)))}; call(G.foot2_1017, undefined, t22897, uint32_t(4)); }) : listed({Value((truthy(i_13250) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13259 = element(t22898, 0.0); Value up7_13260 = element(t22898, 1.0); double kx2_13261 = ({ Value t22899 = add(X_13246, Value((num(fx3_13259) * 0.35))); (num(t22899) - (num(H5_13247) * (0.1 + (less(up7_13260, Value(0.0), 1) ? ((0.55 * num(up7_13260)) / num(H5_13247)) : 0.0)))); }); double ky2_13262 = ({ Value t22901 = add(up7_13260, Value((num(H5_13247) * 0.34))); Jmax(num(t22901), ({ double t22900 = (num(H5_13247) * 0.5); (t22900 + (num(up7_13260) * 0.35)); })); });
(void)({ const Value t22902 = legs_13234; ({ const Value t22903[] = {listed({i_13250, listed({listed({Value((num(X_13246) - 0.02)), add(H5_13247, Value(0.04)), T4_13248}), listed({({ Value t22904 = add(X_13246, Value(((kx2_13261 - num(X_13246)) * 0.45))); add(t22904, Value((num(H5_13247) * 0.07))); }), Value((num(add(H5_13247, Value(ky2_13262))) / 2.0)), Value((num(T4_13248) * 0.6))}), listed({Value(kx2_13261), Value(ky2_13262), Value((num(t_13249) * 1.25))}), listed({add(X_13246, fx3_13259), add(up7_13260, Value(0.03)), t_13249}), listed({({ Value t22905 = add(X_13246, fx3_13259); add(t22905, Value((truthy(get(q2_13218, NM(349), SITE(14982))) ? 0.16 : 0.07))); }), add(up7_13260, Value(0.012)), Value((num(t_13249) * 0.5))})})})}; invoke(t22902, NM(5), SITE(14983), t22903, uint32_t(1)); }); });
return undefined;
}
}
Value u_13251 = add(Value(ph_13229), element(element(G.STEP4_1010, gait_13227), i_13250)); bool hind_13252 = less(i_13250, Value(2.0), 0); double A3_13253 = ({ double t22906 = (((S37_13228 / num(k_13219)) * num(duty_13230)) / 2.0); Jmin(t22906, (num(H5_13247) * (truthy(run9_13226) ? 0.62 : 0.42))); }); const Value t22910 = listOf(((moving_13225 && less(lift6_13232, Value(0.02), 0)) ? ({ const Value t22907[] = {u_13251, duty_13230, Value(A3_13253), Value((num(H5_13247) * (truthy(run9_13226) ? 0.34 : (truthy(get(q2_13218, NM(968), SITE(14984))) ? 0.1 : 0.16))))}; call(G.foot2_1017, undefined, t22907, uint32_t(4)); }) : listed({Value((hind_13252 ? ({ double t22908 = ((-0.05) * num(H5_13247)); (t22908 - (num(lift6_13232) * 0.1)); }) : ({ double t22909 = (0.03 * num(H5_13247)); (t22909 + (num(lift6_13232) * 0.06)); }))), Value(0.0)}))); Value fx2_13254 = element(t22910, 0.0); Value up6_13255 = element(t22910, 1.0); double b_13256 = (num(up6_13255) / num(H5_13247));
if (truthy(get(q2_13218, NM(968), SITE(14985)))) {
{
(void)({ const Value t22911 = legs_13234; ({ const Value t22912[] = {listed({i_13250, listed({listed({X_13246, H5_13247, T4_13248}), listed({({ Value t22914 = ({ Value t22913 = add(X_13246, Value((num(fx2_13254) * 0.5))); add(t22913, Value(((hind_13252 ? 0.03 : (-0.02)) * num(H5_13247)))); }); add(t22914, Value(((b_13256 * (hind_13252 ? 0.1 : 0.5)) * num(H5_13247)))); }), Value(({ double t22915 = (num(H5_13247) * 0.52); (t22915 + (num(up6_13255) * 0.6)); })), Value((num(add(T4_13248, t_13249)) / 2.0))}), listed({add(X_13246, fx2_13254), add(up6_13255, Value((0.1 * num(H5_13247)))), t_13249}), listed({add(add(X_13246, fx2_13254), Value(0.02)), up6_13255, Value((num(t_13249) * 1.12))})})})}; invoke(t22911, NM(5), SITE(14986), t22912, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13252) {
(void)({ const Value t22916 = legs_13234; ({ const Value t22917[] = {listed({i_13250, listed({listed({X_13246, H5_13247, T4_13248}), listed({({ Value t22918 = add(X_13246, Value((num(fx2_13254) * 0.4))); add(t22918, Value((num(H5_13247) * 0.05))); }), Value(({ double t22919 = (num(H5_13247) * 0.7); (t22919 + (num(up6_13255) * 0.3)); })), Value((num(T4_13248) * 0.72))}), listed({Value(({ Value t22920 = add(X_13246, Value((num(fx2_13254) * 0.72))); (num(t22920) - (num(H5_13247) * (0.09 + (0.3 * b_13256)))); })), Value(({ double t22921 = (num(H5_13247) * 0.44); (t22921 + (num(up6_13255) * 0.75)); })), Value((num(t_13249) * 1.5))}), listed({Value(({ Value t22922 = add(X_13246, fx2_13254); (num(t22922) - ((num(H5_13247) * 0.02) * b_13256)); })), add(up6_13255, Value((num(H5_13247) * 0.1))), t_13249}), listed({add(add(X_13246, fx2_13254), Value(0.03)), up6_13255, Value((num(t_13249) * 1.25))})})})}; invoke(t22916, NM(5), SITE(14987), t22917, uint32_t(1)); }); });
} else {
(void)({ const Value t22923 = legs_13234; ({ const Value t22924[] = {listed({i_13250, listed({listed({X_13246, H5_13247, T4_13248}), listed({({ Value t22925 = add(X_13246, Value((num(fx2_13254) * 0.42))); add(t22925, Value(((num(H5_13247) * 0.5) * b_13256))); }), Value(({ double t22926 = (num(H5_13247) * 0.5); (t22926 + (num(up6_13255) * 0.62)); })), Value((num(t_13249) * 1.5))}), listed({Value(({ Value t22927 = add(X_13246, fx2_13254); (num(t22927) - ((num(H5_13247) * 0.16) * b_13256)); })), add(up6_13255, Value((num(H5_13247) * 0.11))), t_13249}), listed({add(add(X_13246, fx2_13254), Value(0.03)), up6_13255, Value((num(t_13249) * 1.25))})})})}; invoke(t22923, NM(5), SITE(14988), t22924, uint32_t(1)); }); });
}
return undefined;
}
// put5 38320
Value f1492(double dy_13854, double w_13855, Value col_13856, double a2_13857, Value A3_13843, Value c2_13841, Value tone3_13844, Value l_13847, Value n3_13849) { if (missing(a2_13857)) a2_13857 = 1.0; 
(void)({ const double t24238 = (num(A3_13843) * a2_13857); set(c2_13841, NM(151), Value(t24238), SITE(15905)); t24238; });
(void)({ const Value t24240 = ({ const Value t24239[] = {col_13856}; call(tone3_13844, undefined, t24239, uint32_t(1)); }); set(c2_13841, NM(131), t24240, SITE(15906)); t24240; });
(void)({ const double t24241 = w_13855; set(c2_13841, NM(135), Value(t24241), SITE(15907)); t24241; });
(void)f1491(dy_13854, c2_13841, l_13847, n3_13849);
(void)({ const Value t24242 = c2_13841; invoke(t24242, NM(136), SITE(15908), nullptr, uint32_t(0)); });
return undefined;
}
// function 40921
Value w1527(const Call& c) { (void)c;   const Value star3_14077 = c.fn->held_()[0]; const Value f3_14117 = c.fn->held_()[1];  Value v_14120 = c[0]; Value k_14121 = c[1]; 
return ({ const Value t24688 = get(star3_14077, NM(1035), SITE(16202)); const Value t24689 = element(t24688, (truthy(k_14121) ? TX(87) : TX(88))); ({ Arr* t24690 = array(1); spread(t24690, ({ const Value t24691[] = {v_14120}; call(f3_14117, undefined, t24691, uint32_t(1)); })); const Value t24690r = call(t24689, t24688, t24690->a, uint32_t(t24690->n)); keep(t24690); t24690r; }); });
}
// function 41192
Value w1547(const Call& c) { (void)c;     Value t_14253 = c[0]; 
return ({ const Value t24962 = t_14253; ({ const Value t24963[] = {TX(1371)}; invoke(t24962, NM(45), SITE(16362), t24963, uint32_t(1)); }); });
}
// function 42383
Value w1613(const Call& c) { (void)c;   const Value ctx_14280 = c.fn->held_()[0]; const Value rgb8_14318 = c.fn->held_()[1]; const Value base9_14308 = c.fn->held_()[2]; const double fin2_14295 = num(c.fn->held_()[3]); const double u_14306 = num(c.fn->held_()[4]);  Value q2_14638 = c[0]; 
return f1580(q2_14638, 0.0, ctx_14280, rgb8_14318, base9_14308, fin2_14295, u_14306);
}
// blob3 42725
Value f1643(Value s2_14851, double dx_14852, double dy_14853, double k_14854, Value m3_14700, Value c2_14689, Value PX_14693, Value z_14699, Value PY_14694, Value world_14695) { Globals& G = *now_; 
const Value t26934 = listOf(s2_14851); Value X_14855 = element(t26934, 0.0); Value v_14856 = element(t26934, 1.0); Value r_14857 = element(t26934, 2.0); Value i_14858 = element(t26934, 3.0); const Value t26935 = listOf(f1638(X_14855, v_14856, PX_14693, z_14699, m3_14700, PY_14694, world_14695)); Value x_14859 = element(t26935, 0.0); Value y_14860 = element(t26935, 1.0); double n3_14861 = 6.0; double R3_14862 = ((num(r_14857) * num(m3_14700)) * k_14854);
{ double e_14863 = 0.0;
for (; (e_14863 <= n3_14861); (e_14863 = (e_14863 + 1.0))) {
{
Value w_14864 = ({ double t26939 = ({ double t26937 = (e_14863 / n3_14861); (t26937 * G.TAU22_1131); }); add(Value(t26939), ({ const Value t26938[] = {i_14858, Value(5.0)}; call(G.hash_29, undefined, t26938, uint32_t(2)); })); }); double l_14865 = (R3_14862 * (0.82 + (0.3 * num(({ const Value t26940[] = {i_14858, Value(Jmod(e_14863, n3_14861))}; call(G.hash_29, undefined, t26940, uint32_t(2)); }))))); Value px3_14866 = add(add(x_14859, Value((dx_14852 * num(m3_14700)))), Value(((std::cos(num(w_14864)) * l_14865) * 1.25))); Value py2_14867 = add(add(y_14860, Value((dy_14853 * num(m3_14700)))), Value(((std::sin(num(w_14864)) * l_14865) * 0.82)));
if (truthy(e_14863)) { (void)({ const Value t26941 = c2_14689; ({ const Value t26942[] = {px3_14866, py2_14867}; invoke(t26941, NM(138), SITE(17780), t26942, uint32_t(2)); }); });
 } else { (void)({ const Value t26943 = c2_14689; ({ const Value t26944[] = {px3_14866, py2_14867}; invoke(t26943, NM(139), SITE(17781), t26944, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// curb 44015
Value f1749(Value K_15454, Value R3_15455) { Globals& G = *now_; 
const Value t27780 = K_15454; needObject(t27780); Value c2_15456 = get(t27780, NM(99), SITE(18384)); Value css11_15457 = get(t27780, NM(188), SITE(18385)); Value mixc12_15458 = get(t27780, NM(189), SITE(18386)); Value L2_15459 = get(t27780, NM(190), SITE(18387)); Value WHITE30_15460 = get(t27780, NM(992), SITE(18388)); Value on13_15461 = Value(function(w1750, "on13", 1, {R3_15455}, 2));
for (Walk t27781(listed({listed({Value(function(w1751, "", 1, {R3_15455}, 2)), Value(0.7)}), listed({Value(function(w1752, "", 1, {R3_15455}, 2)), Value(0.95)})})); t27781.next();) { const Value t27782 = listOf(t27781.now()); Value z_15465 = element(t27782, 0.0); Value a2_15466 = element(t27782, 1.0);
{
(void)({ const Value t27783 = c2_15456; invoke(t27783, NM(132), SITE(18389), nullptr, uint32_t(0)); });
(void)({ const Value t27784[] = {K_15454, R3_15455, z_15465, on13_15461, Value(0.06)}; call(G.path2_1174, undefined, t27784, uint32_t(5)); });
(void)({ const Value t27789 = ({ const Value t27785[] = {({ const Value t27786[] = {({ const Value t27787 = L2_15459; ({ const Value t27788[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t27787, NM(229), SITE(18390), t27788, uint32_t(1)); }); }), WHITE30_15460, Value(0.1)}; call(mixc12_15458, undefined, t27786, uint32_t(3)); }), a2_15466}; call(css11_15457, undefined, t27785, uint32_t(2)); }); set(c2_15456, NM(131), t27789, SITE(18391)); t27789; });
(void)({ const double t27790 = 1.7; set(c2_15456, NM(135), Value(t27790), SITE(18392)); t27790; });
(void)({ const Value t27791 = c2_15456; invoke(t27791, NM(136), SITE(18393), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48829
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16646 = c.fn->held_()[0];  Value r_16870 = c[0]; 
return Value(({ Value t30276 = ({ const Value t30271 = L2_16646; ({ const Value t30272[] = {r_16870, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t30271, NM(171), SITE(19536), t30272, uint32_t(4)); }); }); (num(t30276) * (1.0 - ({ double t30275 = (0.75 * num(({ const Value t30273[] = {get(L2_16646, NM(68), SITE(19537)), Value((0.5 + (num(r_16870) * 0.3))), Value((0.6 + (num(r_16870) * 0.3)))}; call(G.ease_28, undefined, t30273, uint32_t(3)); }))); (t30275 * (1.0 - num(({ const Value t30274[] = {get(L2_16646, NM(68), SITE(19538)), Value(4.9), Value(5.0)}; call(G.ease_28, undefined, t30274, uint32_t(3)); })))); }))); }));
}
// show3 50697
Value f1889(Value q2_17541, Box* f3_17139, Box* dz_17131, Box* PX_17150, Box* PY_17151, Value world_17120, Box* land_17136, Box* airy2_17209, Box* tone3_17211, Box* L2_17171, Value MATS_17198, Value line__17208, Box* win3_17191, Box* c2_17118, Box* time_17133, Box* bot_17148, Box* big3_17215, Box* here3_17142, Box* turn4_17135, Value box10_17119, Box* right_17149, Box* hour_17187, Box* k_17138, Box* rests_17122, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Value st4_17121, Box* ground4_17204, Box* gone__17134, Box* keep4_17222, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* v_17128, Box* vel_17127, Box* X02_17246, Box* X12_17247, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218, Box* SOFT7_17174, Box* LEAFS2_17196, Box* WX_17172, Box* note2_17216, Box* snowy7_17200, Box* mo_17125, Box* need3_17179, Box* facing_17158, Box* w_17123) { 
if (truthy(get(q2_17541, NM(271), SITE(21036)))) { (void)({ const Value t32380 = q2_17541; invoke(t32380, NM(271), SITE(21037), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_17541, NM(140), SITE(21038)))) { (void)f1962(q2_17541, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, airy2_17209, tone3_17211, L2_17171, MATS_17198, line__17208, win3_17191, c2_17118, time_17133, bot_17148, big3_17215, here3_17142, turn4_17135, box10_17119, right_17149, hour_17187, k_17138, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, ground4_17204, gone__17134, keep4_17222, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218);
 } else { (void)f1983(q2_17541, rests_17122, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, line8_17207, airy2_17209, tone3_17211, L2_17171, c2_17118, SOFT7_17174, herd_17316, time_17133, here3_17142, dust2_17317, veh_17356, turn4_17135, white2_17165, blinkOn_17318, folk3_17312, looks_17311, RG_17132, v_17128, s2_17141, frost_17201, LEAFS2_17196, stroll2_17313, st4_17121, keep4_17222, big3_17215, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, lives_17308, animal_17314, headlamp_17358, near11_17254, clearOf_17261, kit__17218, WX_17172, note2_17216, gone__17134, snowy7_17200, carX_17145, mo_17125, need3_17179, facing_17158, w_17123);
 }
 }
return undefined;
}
// function 52322
Value w2010(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18487 = c[0]; Value i_18488 = c[1]; 
return ({ const Value t35119 = c2_17118->v; const Value t35120 = element(t35119, (truthy(i_18488) ? TX(87) : TX(88))); ({ const Value t35121[] = {element(p_18487, 0.0), Value(({ Value t35122 = element(p_18487, 1.0); (num(t35122) - num(element(p_18487, 2.0))); }))}; call(t35120, t35119, t35121, uint32_t(2)); }); });
}
// sign4 52930
Value f2052(Value i_18734, Value hot4_18735, Value world_17120, Box* f3_17139, Box* dz_17131, Box* PX_17150, Value box10_17119, Box* right_17149, Box* L2_17171, Box* c2_17118, Box* near11_17254, Box* board9_17341, Value st4_17121, Box* PY_17151, Box* line8_17207, Box* pale2_17206, Box* smear_17212, Box* RG_17132, Box* land_17136, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
bool US2_18736 = equal(get(get(world_17120, NM(62), SITE(22925)), NM(1133), SITE(22926)), TX(1583));
Value z_18737 = f2139(get(i_18734, NM(81), SITE(22927)), world_17120, land_17136); double K_18738 = (num(f3_17139->v) / num(add(z_18737, dz_17131->v)));
if (equal(get(i_18734, NM(9), SITE(22928)), TX(17))) {
for (Walk t35740(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t35740.next();) { Value d_18753 = t35740.now();
{
Box* X_18754 = box(Value((({ Value t35741 = get(i_18734, NM(81), SITE(22929)); (num(t35741) - num(get(G.STOP_527, NM(127), SITE(22930)))); }) - num(d_18753))));
if (truthy(({ const Value t35742 = near11_17254->v; ({ const Value t35743[] = {Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(X_18754), 0)}, 2))}; invoke(t35742, NM(8), SITE(22931), t35743, uint32_t(1)); }); }))) {
(void)(X_18754->v = Value((num(X_18754->v) - 26.0)));
}
if (!f2053(X_18754->v, MISSING, PX_17150, z_18737, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131)) {
continue;
}
Value a2_18755 = f2054(X_18754->v, L2_17171, hot4_18735); double W6_18756 = (less(d_18753, Value(300.0), 1) ? 44.0 : 13.0); const Value t35750 = listOf(({ Value t35747 = X_18754->v; double t35748 = (less(d_18753, Value(300.0), 1) ? 17.0 : 17.0); Value t35749 = ({ const Value t35744[] = {({ const Value t35745[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_18755}; call(G.mixc_1313, undefined, t35745, uint32_t(3)); })}; call(G.css_1312, undefined, t35744, uint32_t(1)); }); f2050(t35747, z_18737, Value(1.5), Value(W6_18756), Value(t35748), t35749, ({ const Value t35746[] = {G.WHITE8_1386, Value((0.8 * num(a2_18755)))}; call(G.css_1312, undefined, t35746, uint32_t(2)); }), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, smear_17212, line8_17207, c2_17118, carX_17145, s2_17141, yh_17147, H0_17144); })); Value x_18757 = element(t35750, 0.0); Value y_18758 = element(t35750, 1.0);
if (less(d_18753, Value(300.0), 1)) {
{
(void)f2059((num(x_18757) - 15.0), y_18758, a2_18755, c2_17118);
(void)({ Value t35752 = (equal(get(st4_17121, NM(830), SITE(22932)), TX(640)) ? add((equal(d_18753, Value(2000.0)) ? TX(1686) : TX(1687)), TX(1688)) : add(Value((num(d_18753) / 1000.0)), TX(1689))); Value t35753 = add(x_18757, Value(7.0)); Value t35754 = add(y_18758, Value(4.0)); f2055(t35752, t35753, t35754, ({ const Value t35751[] = {G.WHITE8_1386, a2_18755}; call(G.css_1312, undefined, t35751, uint32_t(2)); }), 10.5, MISSING, c2_17118); });
}
} else {
{
(void)({ Value t35757 = c2_17118->v; ({ const Value t35756 = ({ const Value t35755[] = {G.WHITE8_1386, a2_18755}; call(G.css_1312, undefined, t35755, uint32_t(2)); }); set(t35757, NM(131), t35756, SITE(22933)); t35756; }); });
(void)({ const double t35758 = 1.5; set(c2_17118->v, NM(135), Value(t35758), SITE(22934)); t35758; });
(void)({ const Value t35759 = c2_17118->v; invoke(t35759, NM(132), SITE(22935), nullptr, uint32_t(0)); });
{ double e_18760 = 0.0;
for (; ({ double t35761 = e_18760; (t35761 < (num(d_18753) / 100.0)); }); (e_18760 = (e_18760 + 1.0))) {
{
(void)({ const Value t35762 = c2_17118->v; ({ const Value t35763[] = {Value((num(x_18757) - 3.5)), Value(({ Value t35764 = add(y_18758, Value(5.0)); (num(t35764) - (e_18760 * 4.4)); }))}; invoke(t35762, NM(139), SITE(22936), t35763, uint32_t(2)); }); });
(void)({ const Value t35765 = c2_17118->v; ({ const Value t35766[] = {add(x_18757, Value(3.5)), Value(({ Value t35767 = add(y_18758, Value(2.0)); (num(t35767) - (e_18760 * 4.4)); }))}; invoke(t35765, NM(138), SITE(22937), t35766, uint32_t(2)); }); });
}
} }
(void)({ const Value t35768 = c2_17118->v; invoke(t35768, NM(136), SITE(22938), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35769 = 1.0; set(c2_17118->v, NM(151), Value(t35769), SITE(22939)); t35769; });
}
}
}
if ((equal(get(i_18734, NM(9), SITE(22940)), TX(181)) && US2_18736)) {
{
if (!f2053(get(i_18734, NM(81), SITE(22941)), MISSING, PX_17150, z_18737, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131)) {
return undefined;
}
Value a2_18761 = f2054(get(i_18734, NM(81), SITE(22942)), L2_17171, hot4_18735); Value n3_18762 = (equal(get(st4_17121, NM(830), SITE(22945)), TX(640)) ? Value((Jround(((num(get(i_18734, NM(141), SITE(22943))) / 1.609) / 5.0)) * 5.0)) : get(i_18734, NM(141), SITE(22944))); const Value t35773 = listOf(({ Value t35772 = get(i_18734, NM(81), SITE(22946)); f2050(t35772, z_18737, Value(1.9), Value(19.0), Value(24.0), ({ const Value t35770[] = {({ const Value t35771[] = {get(L2_17171->v, NM(62), SITE(22947)), G.WHITE8_1386, Value((0.82 * num(a2_18761)))}; call(G.mixc_1313, undefined, t35771, uint32_t(3)); })}; call(G.css_1312, undefined, t35770, uint32_t(1)); }), TX(1690), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, smear_17212, line8_17207, c2_17118, carX_17145, s2_17141, yh_17147, H0_17144); })); Value x_18763 = element(t35773, 0.0); Value y_18764 = element(t35773, 1.0);
(void)f2055(TX(1691), x_18763, Value((num(y_18764) - 5.4)), TX(1690), 5.0, 700.0, c2_17118);
(void)f2055(TX(1692), x_18763, Value((num(y_18764) - 0.6)), TX(1690), 5.0, 700.0, c2_17118);
(void)({ Value t35774 = add(y_18764, Value(9.4)); f2055(n3_18762, x_18763, t35774, TX(1690), (less(n3_18762, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17118); });
(void)({ const double t35775 = 1.0; set(c2_17118->v, NM(151), Value(t35775), SITE(22948)); t35775; });
return undefined;
}
}
if ((equal(get(i_18734, NM(9), SITE(22949)), TX(181)) && f2053(get(i_18734, NM(81), SITE(22950)), MISSING, PX_17150, z_18737, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131))) {
{
Value a2_18765 = f2054(get(i_18734, NM(81), SITE(22951)), L2_17171, hot4_18735); Value x_18766 = f2094(get(i_18734, NM(81), SITE(22952)), z_18737, carX_17145, s2_17141, f3_17139, dz_17131); double y_18767 = f2095(({ const Value t35776 = world_17120; ({ const Value t35777[] = {get(i_18734, NM(81), SITE(22953))}; invoke(t35776, NM(338), SITE(22954), t35777, uint32_t(1)); }); }), z_18737, yh_17147, H0_17144, f3_17139, dz_17131); double yy_18768 = (y_18767 - (2.5 * K_18738)); double R3_18769 = 8.6;
(void)({ Value t35781 = c2_17118->v; ({ const Value t35780 = ({ const Value t35778[] = {({ const Value t35779[] = {line8_17207->v, pale2_17206->v, Value(0.45)}; call(G.mixc_1313, undefined, t35779, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35778, uint32_t(2)); }); set(t35781, NM(131), t35780, SITE(22955)); t35780; }); });
(void)({ const double t35782 = Jmax(1.4, (0.07 * K_18738)); set(c2_17118->v, NM(135), Value(t35782), SITE(22956)); t35782; });
(void)({ const Value t35783 = c2_17118->v; invoke(t35783, NM(132), SITE(22957), nullptr, uint32_t(0)); });
(void)({ const Value t35784 = c2_17118->v; ({ const Value t35785[] = {x_18766, Value(y_18767)}; invoke(t35784, NM(139), SITE(22958), t35785, uint32_t(2)); }); });
(void)({ const Value t35786 = c2_17118->v; ({ const Value t35787[] = {x_18766, Value((yy_18768 + R3_18769))}; invoke(t35786, NM(138), SITE(22959), t35787, uint32_t(2)); }); });
(void)({ const Value t35788 = c2_17118->v; invoke(t35788, NM(136), SITE(22960), nullptr, uint32_t(0)); });
(void)({ Value t35791 = c2_17118->v; ({ const double t35790 = (1.0 - (0.5 * num(({ const Value t35789[] = {Value(((num(smear_17212->v) * K_18738) / 30.0))}; call(G.clamp_25, undefined, t35789, uint32_t(1)); })))); set(t35791, NM(151), Value(t35790), SITE(22961)); t35790; }); });
(void)({ const Value t35792 = c2_17118->v; invoke(t35792, NM(132), SITE(22962), nullptr, uint32_t(0)); });
(void)({ const Value t35793 = c2_17118->v; ({ const Value t35794[] = {x_18766, Value(yy_18768), Value(R3_18769), Value(0.0), Value(G.TAU30_1375)}; invoke(t35793, NM(146), SITE(22963), t35794, uint32_t(5)); }); });
(void)({ Value t35798 = c2_17118->v; ({ const Value t35797 = ({ const Value t35795[] = {({ const Value t35796[] = {get(L2_17171->v, NM(62), SITE(22964)), G.WHITE8_1386, Value((0.82 * num(a2_18765)))}; call(G.mixc_1313, undefined, t35796, uint32_t(3)); })}; call(G.css_1312, undefined, t35795, uint32_t(1)); }); set(t35798, NM(49), t35797, SITE(22965)); t35797; }); });
(void)({ const Value t35799 = c2_17118->v; invoke(t35799, NM(134), SITE(22966), nullptr, uint32_t(0)); });
if (truthy(get(i_18734, NM(141), SITE(22967)))) {
{
(void)({ Value t35803 = c2_17118->v; ({ const Value t35802 = ({ const Value t35800[] = {({ const Value t35801[] = {get(L2_17171->v, NM(62), SITE(22968)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_18765}; call(G.mixc_1313, undefined, t35801, uint32_t(3)); })}; call(G.css_1312, undefined, t35800, uint32_t(1)); }); set(t35803, NM(131), t35802, SITE(22969)); t35802; }); });
(void)({ const double t35804 = 2.2; set(c2_17118->v, NM(135), Value(t35804), SITE(22970)); t35804; });
(void)({ const Value t35805 = c2_17118->v; invoke(t35805, NM(132), SITE(22971), nullptr, uint32_t(0)); });
(void)({ const Value t35806 = c2_17118->v; ({ const Value t35807[] = {x_18766, Value(yy_18768), Value((R3_18769 - 1.2)), Value(0.0), Value(G.TAU30_1375)}; invoke(t35806, NM(146), SITE(22972), t35807, uint32_t(5)); }); });
(void)({ const Value t35808 = c2_17118->v; invoke(t35808, NM(136), SITE(22973), nullptr, uint32_t(0)); });
(void)({ Value t35809 = (equal(get(st4_17121, NM(830), SITE(22976)), TX(640)) ? Value((Jround(((num(get(i_18734, NM(141), SITE(22974))) / 1.609) / 5.0)) * 5.0)) : get(i_18734, NM(141), SITE(22975))); f2055(t35809, x_18766, Value((yy_18768 + 3.8)), TX(1690), (less(get(i_18734, NM(141), SITE(22977)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17118); });
}
} else {
{
(void)({ const Value t35810 = TX(317); set(c2_17118->v, NM(131), t35810, SITE(22978)); t35810; });
(void)({ const double t35811 = 1.0; set(c2_17118->v, NM(135), Value(t35811), SITE(22979)); t35811; });
(void)({ const Value t35812 = c2_17118->v; invoke(t35812, NM(132), SITE(22980), nullptr, uint32_t(0)); });
for (Walk t35813(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t35813.next();) { Value q2_18770 = t35813.now();
{
(void)({ const Value t35814 = c2_17118->v; ({ const Value t35815[] = {add(Value((num(x_18766) - 5.0)), q2_18770), Value(((yy_18768 + 5.0) + (num(q2_18770) * 0.5)))}; invoke(t35814, NM(139), SITE(22981), t35815, uint32_t(2)); }); });
(void)({ const Value t35816 = c2_17118->v; ({ const Value t35817[] = {add(add(x_18766, Value(5.0)), q2_18770), Value(((yy_18768 - 5.0) + (num(q2_18770) * 0.5)))}; invoke(t35816, NM(138), SITE(22982), t35817, uint32_t(2)); }); });
}
}
(void)({ const Value t35818 = c2_17118->v; invoke(t35818, NM(136), SITE(22983), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35819 = 1.0; set(c2_17118->v, NM(151), Value(t35819), SITE(22984)); t35819; });
}
}

if (equal(get(i_18734, NM(9), SITE(22985)), TX(162))) {
(void)({ Value t35824 = get(i_18734, NM(81), SITE(22986)); Value t35825 = get(i_18734, NM(18), SITE(22987)); f2057(t35824, t35825, (equal(get(st4_17121, NM(830), SITE(22992)), TX(640)) ? add(({ const Value t35820 = Value(Jround((num(get(i_18734, NM(338), SITE(22988))) * 3.281))); ({ const Value t35821[] = {TX(1693)}; invoke(t35820, NM(1424), SITE(22989), t35821, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35822 = get(i_18734, NM(338), SITE(22990)); ({ const Value t35823[] = {TX(1693)}; invoke(t35822, NM(1424), SITE(22991), t35823, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17118, board9_17341, z_18737, US2_18736, L2_17171, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131, hot4_18735, PY_17151, world_17120, smear_17212, line8_17207, yh_17147, H0_17144); });
}
if (equal(get(i_18734, NM(9), SITE(22993)), TX(97))) {
{
Value id_18781 = get(get(world_17120, NM(62), SITE(22994)), NM(1), SITE(22995));
(void)({ Value t35826 = get(i_18734, NM(81), SITE(22996)); Value t35827 = get(i_18734, NM(18), SITE(22997)); Value t35828 = (equal(id_18781, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_18781, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2057(t35826, t35827, null, t35828, (equal(id_18781, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17118, board9_17341, z_18737, US2_18736, L2_17171, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131, hot4_18735, PY_17151, world_17120, smear_17212, line8_17207, yh_17147, H0_17144); });
}
}
if (equal(get(i_18734, NM(9), SITE(22998)), TX(160))) {
(void)({ Value t35833 = get(i_18734, NM(81), SITE(22999)); Value t35834 = add(TX(1695), get(i_18734, NM(86), SITE(23000))); f2057(t35833, t35834, (equal(get(st4_17121, NM(830), SITE(23005)), TX(640)) ? add(({ const Value t35829 = Value(Jround((num(get(i_18734, NM(338), SITE(23001))) * 3.281))); ({ const Value t35830[] = {TX(1693)}; invoke(t35829, NM(1424), SITE(23002), t35830, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35831 = get(i_18734, NM(338), SITE(23003)); ({ const Value t35832[] = {TX(1693)}; invoke(t35831, NM(1424), SITE(23004), t35832, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17118, board9_17341, z_18737, US2_18736, L2_17171, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131, hot4_18735, PY_17151, world_17120, smear_17212, line8_17207, yh_17147, H0_17144); });
}
if (equal(get(i_18734, NM(9), SITE(23006)), TX(41))) {
(void)({ double t35835 = (num(get(i_18734, NM(81), SITE(23007))) - 45.0); f2057(Value(t35835), get(i_18734, NM(18), SITE(23008)), undefined, undefined, undefined, c2_17118, board9_17341, z_18737, US2_18736, L2_17171, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131, hot4_18735, PY_17151, world_17120, smear_17212, line8_17207, yh_17147, H0_17144); });
}
if (equal(get(i_18734, NM(9), SITE(23009)), TX(42))) {
(void)({ double t35840 = (num(get(i_18734, NM(81), SITE(23010))) - 130.0); Value t35841 = get(i_18734, NM(18), SITE(23011)); f2057(Value(t35840), t35841, (equal(get(st4_17121, NM(830), SITE(23018)), TX(640)) ? add(({ const Value t35836 = Value((num(get(i_18734, NM(11), SITE(23012))) / 1609.0)); ({ const Value t35837[] = {Value(1.0)}; invoke(t35836, NM(145), SITE(23013), t35837, uint32_t(1)); }); }), TX(1688)) : (less(get(i_18734, NM(11), SITE(23017)), Value(950.0), 1) ? add(({ const Value t35838 = Value((num(get(i_18734, NM(11), SITE(23014))) / 1000.0)); ({ const Value t35839[] = {Value(1.0)}; invoke(t35838, NM(145), SITE(23015), t35839, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(get(i_18734, NM(11), SITE(23016))) / 10.0)) * 10.0)), TX(1586)))), undefined, undefined, c2_17118, board9_17341, z_18737, US2_18736, L2_17171, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131, hot4_18735, PY_17151, world_17120, smear_17212, line8_17207, yh_17147, H0_17144); });
}
if (equal(get(i_18734, NM(9), SITE(23019)), TX(18))) {
for (Walk t35842(listed({Value(1000.0), Value(300.0)})); t35842.next();) { Value e_18782 = t35842.now();
{
double X_18783 = (({ Value t35843 = get(i_18734, NM(81), SITE(23020)); (num(t35843) - num(get(G.STOP_527, NM(127), SITE(23021)))); }) - num(e_18782));
if (!f2053(Value(X_18783), 90.0, PX_17150, z_18737, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131)) {
continue;
}
Value q2_18784 = f2054(Value(X_18783), L2_17171, hot4_18735); Value t_18785 = (equal(e_18782, Value(1000.0)) ? (equal(get(st4_17121, NM(830), SITE(23022)), TX(640)) ? TX(1696) : TX(1697)) : (equal(get(st4_17121, NM(830), SITE(23023)), TX(640)) ? TX(1698) : TX(1699))); const Value t35848 = listOf(({ Value t35847 = ({ const Value t35844[] = {({ const Value t35845[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_18784}; call(G.mixc_1313, undefined, t35845, uint32_t(3)); })}; call(G.css_1312, undefined, t35844, uint32_t(1)); }); f2050(Value(X_18783), z_18737, Value(1.6), Value((US2_18736 ? 66.0 : 56.0)), Value((US2_18736 ? 26.0 : 17.0)), t35847, ({ const Value t35846[] = {G.WHITE8_1386, Value((0.7 * num(q2_18784)))}; call(G.css_1312, undefined, t35846, uint32_t(2)); }), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, smear_17212, line8_17207, c2_17118, carX_17145, s2_17141, yh_17147, H0_17144); })); Value x_18786 = element(t35848, 0.0); Value y_18787 = element(t35848, 1.0);
if (US2_18736) {
{
(void)({ double t35850 = (num(y_18787) - 1.0); f2055(TX(1700), x_18786, Value(t35850), ({ const Value t35849[] = {G.WHITE8_1386, q2_18784}; call(G.css_1312, undefined, t35849, uint32_t(2)); }), 10.5, MISSING, c2_17118); });
(void)({ Value t35852 = add(y_18787, Value(9.5)); f2055(t_18785, x_18786, t35852, ({ const Value t35851[] = {G.WHITE8_1386, q2_18784}; call(G.css_1312, undefined, t35851, uint32_t(2)); }), 9.5, MISSING, c2_17118); });
}
} else {
{
(void)({ double t35854 = (num(x_18786) - 20.0); Value t35855 = add(y_18787, Value(4.8)); f2055(TX(1424), Value(t35854), t35855, ({ const Value t35853[] = {G.WHITE8_1386, q2_18784}; call(G.css_1312, undefined, t35853, uint32_t(2)); }), 13.0, 700.0, c2_17118); });
(void)f2058((num(x_18786) - 6.0), y_18787, q2_18784, c2_17118);
(void)({ Value t35857 = add(x_18786, Value(14.0)); Value t35858 = add(y_18787, Value(4.0)); f2055(t_18785, t35857, t35858, ({ const Value t35856[] = {G.WHITE8_1386, q2_18784}; call(G.css_1312, undefined, t35856, uint32_t(2)); }), 10.0, MISSING, c2_17118); });
}
}
(void)({ const double t35859 = 1.0; set(c2_17118->v, NM(151), Value(t35859), SITE(23024)); t35859; });
}
}
}
if ((((equal(get(i_18734, NM(9), SITE(23025)), TX(18)) || equal(get(i_18734, NM(9), SITE(23026)), TX(163))) && f2053(Value((num(get(i_18734, NM(81), SITE(23027))) - 20.0)), MISSING, PX_17150, z_18737, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131)) && !truthy(get(element(RG_17132->v, get(({ const Value t35860 = world_17120; ({ const Value t35861[] = {get(i_18734, NM(81), SITE(23028))}; invoke(t35860, NM(64), SITE(23029), t35861, uint32_t(1)); }); }), NM(67), SITE(23030))), NM(98), SITE(23031))))) {
{
bool wide4_18788 = (US2_18736 && equal(get(i_18734, NM(9), SITE(23032)), TX(18))); const Value t35867 = listOf(({ double t35865 = (num(get(i_18734, NM(81), SITE(23033))) - 20.0); Value t35866 = ({ const Value t35862[] = {({ const Value t35863[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2054(get(i_18734, NM(81), SITE(23034)), L2_17171, hot4_18735)}; call(G.mixc_1313, undefined, t35863, uint32_t(3)); })}; call(G.css_1312, undefined, t35862, uint32_t(1)); }); f2050(Value(t35865), z_18737, Value(1.5), Value((wide4_18788 ? 54.0 : 15.0)), Value(15.0), t35866, ({ const Value t35864[] = {G.WHITE8_1386, Value(0.7)}; call(G.css_1312, undefined, t35864, uint32_t(2)); }), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, smear_17212, line8_17207, c2_17118, carX_17145, s2_17141, yh_17147, H0_17144); })); Value x_18789 = element(t35867, 0.0); Value y_18790 = element(t35867, 1.0);
if (equal(get(i_18734, NM(9), SITE(23035)), TX(18))) {
(void)({ Value t35869 = add(y_18790, Value((wide4_18788 ? 3.8 : 4.6))); f2055((wide4_18788 ? TX(1700) : TX(1424)), x_18789, t35869, ({ const Value t35868[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35868, uint32_t(2)); }), (wide4_18788 ? 10.5 : 13.0), MISSING, c2_17118); });
} else {
{
(void)({ Value t35872 = c2_17118->v; ({ const Value t35871 = ({ const Value t35870[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35870, uint32_t(2)); }); set(t35872, NM(131), t35871, SITE(23036)); t35871; }); });
(void)({ const double t35873 = 1.1; set(c2_17118->v, NM(135), Value(t35873), SITE(23037)); t35873; });
(void)({ const Value t35874 = c2_17118->v; invoke(t35874, NM(132), SITE(23038), nullptr, uint32_t(0)); });
(void)({ const Value t35875 = c2_17118->v; ({ const Value t35876[] = {Value((num(x_18789) - 5.0)), add(y_18790, Value(3.5))}; invoke(t35875, NM(139), SITE(23039), t35876, uint32_t(2)); }); });
(void)({ const Value t35877 = c2_17118->v; ({ const Value t35878[] = {Value((num(x_18789) - 1.5)), Value((num(y_18790) - 2.5))}; invoke(t35877, NM(138), SITE(23040), t35878, uint32_t(2)); }); });
(void)({ const Value t35879 = c2_17118->v; ({ const Value t35880[] = {add(x_18789, Value(1.0)), add(y_18790, Value(1.0))}; invoke(t35879, NM(138), SITE(23041), t35880, uint32_t(2)); }); });
(void)({ const Value t35881 = c2_17118->v; ({ const Value t35882[] = {add(x_18789, Value(2.8)), Value((num(y_18790) - 1.0))}; invoke(t35881, NM(138), SITE(23042), t35882, uint32_t(2)); }); });
(void)({ const Value t35883 = c2_17118->v; ({ const Value t35884[] = {add(x_18789, Value(5.4)), add(y_18790, Value(3.5))}; invoke(t35883, NM(138), SITE(23043), t35884, uint32_t(2)); }); });
(void)({ const Value t35885 = c2_17118->v; invoke(t35885, NM(136), SITE(23044), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35886 = 1.0; set(c2_17118->v, NM(151), Value(t35886), SITE(23045)); t35886; });
}
}
return undefined;
}
Value w2052(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17119 = c.fn->held_()[4]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_17341 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17121 = c.fn->held_()[10]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2052(c[0], c[1], world_17120, f3_17139, dz_17131, PX_17150, box10_17119, right_17149, L2_17171, c2_17118, near11_17254, board9_17341, st4_17121, PY_17151, line8_17207, pale2_17206, smear_17212, RG_17132, land_17136, carX_17145, s2_17141, yh_17147, H0_17144)); }
// farAt 50381
Value f2137(Value X_19249, Value world_17120) { Globals& G = *now_; 
return ({ const Value t36930[] = {({ const Value t36931 = world_17120; ({ const Value t36932[] = {X_19249}; invoke(t36931, NM(87), SITE(23645), t36932, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t36930, uint32_t(1)); });
}
// back4 52375
Value f2172(Value z_19381, Value up6_19382, double M6_17248, Box* c2_17118, Box* PX_17150, Box* X02_17246, double dX_17245, Box* PY_17151, Value P14_17249, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { if (missing(up6_19382)) up6_19382 = Value(0.0); 
{ double i_19383 = M6_17248;
for (; (i_19383 >= 0.0); (i_19383 = (i_19383 - 1.0))) {
{
Value q2_19384 = f2170(i_19383, z_19381);
(void)({ const Value t37035 = c2_17118->v; ({ const Value t37036[] = {f2094(add(X02_17246->v, Value((i_19383 * dX_17245))), q2_19384, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(element(P14_17249, i_19383), up6_19382), q2_19384, yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t37035, NM(138), SITE(23731), t37036, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2172(const Call& c) { (void)c; const double M6_17248 = num(c.fn->held_()[0]); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_17245 = num(c.fn->held_()[4]); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17249 = c.fn->held_()[6]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2172(c[0], c[1], M6_17248, c2_17118, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); }
// tiles3 59130
Value f2380(double a2_20746, double b_20747, double W6_20748, double h4_20749, double e_20750, Value P14_20733, Value t_20739) { 
(void)({ const Value t39752 = P14_20733; ({ const Value t39753[] = {listed({listed({Value((a2_20746 - 0.5)), Value(b_20747)}), listed({Value((a2_20746 + e_20750)), Value((b_20747 + h4_20749))}), listed({Value(((a2_20746 + W6_20748) - e_20750)), Value((b_20747 + h4_20749))}), listed({Value(((a2_20746 + W6_20748) + 0.5)), Value(b_20747)})}), ({ const Value t39754 = P14_20733; ({ const Value t39755[] = {t_20739}; invoke(t39754, NM(209), SITE(25476), t39755, uint32_t(1)); }); })}; invoke(t39752, NM(203), SITE(25477), t39753, uint32_t(2)); }); });
if ((less(get(P14_20733, NM(191), SITE(25478)), Value(5.0), 1) && !truthy(get(P14_20733, NM(201), SITE(25479))))) {
(void)({ const Value t39756 = P14_20733; ({ const Value t39757[] = {({ const Value t39758 = global(NM(126), SITE(25480)); ({ const Value t39759[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w2381, "", 2, {Value(a2_20746), Value(e_20750), Value(b_20747), Value(h4_20749), Value(W6_20748)}, 2))}; invoke(t39758, NM(127), SITE(25481), t39759, uint32_t(2)); }); }), ({ const Value t39760 = t_20739; ({ const Value t39761[] = {Value(function(w2382, "", 1, {}, 2))}; invoke(t39760, NM(41), SITE(25482), t39761, uint32_t(1)); }); }), Value(0.7)}; invoke(t39756, NM(205), SITE(25483), t39757, uint32_t(3)); }); });
}
return undefined;
}
// function 59132
Value w2381(const Call& c) { (void)c;   const double a2_20746 = num(c.fn->held_()[0]); const double e_20750 = num(c.fn->held_()[1]); const double b_20747 = num(c.fn->held_()[2]); const double h4_20749 = num(c.fn->held_()[3]); const double W6_20748 = num(c.fn->held_()[4]);  Value __20751 = c[0]; Value k_20752 = c[1]; 
return listed({listed({Value(((a2_20746 - 0.4) + ((e_20750 * num(add(k_20752, Value(1.0)))) / 5.0))), Value((b_20747 + ((h4_20749 * num(add(k_20752, Value(1.0)))) / 5.0)))}), listed({Value((((a2_20746 + W6_20748) + 0.4) - ((e_20750 * num(add(k_20752, Value(1.0)))) / 5.0))), Value((b_20747 + ((h4_20749 * num(add(k_20752, Value(1.0)))) / 5.0)))})});
}
// carpet 63698
Value f2422(Value K_21045) { Globals& G = *now_; 
Value v_21046 = get(get(K_21045, NM(190), SITE(25887)), NM(179), SITE(25888));
if (less(v_21046, Value(0.05), 0)) {
return undefined;
}
const Value t40446 = K_21045; needObject(t40446); Value c2_21047 = get(t40446, NM(99), SITE(25889)); double z_21048 = 47.0; double m3_21049 = ({ Value t40447 = get(K_21045, NM(154), SITE(25890)); (num(t40447) / num(add(Value(z_21048), get(K_21045, NM(249), SITE(25891))))); }); Value xl_21050 = ({ const Value t40448 = K_21045; ({ const Value t40449[] = {get(K_21045, NM(81), SITE(25892)), Value(z_21048)}; invoke(t40448, NM(260), SITE(25893), t40449, uint32_t(2)); }); }); double G14_21051 = 19.0; double a2_21052 = (std::floor((({ Value t40450 = get(K_21045, NM(81), SITE(25894)); (num(t40450) - ((num(xl_21050) - num(get(get(K_21045, NM(204), SITE(25895)), NM(0), SITE(25896)))) / m3_21049)); }) / G14_21051)) - 1.0); double b_21053 = (std::ceil((num(({ Value t40451 = get(K_21045, NM(81), SITE(25897)); add(t40451, Value(((num(get(K_21045, NM(264), SITE(25898))) - num(xl_21050)) / m3_21049))); })) / G14_21051)) + 1.0); double wet6_21054 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t40452 = get(get(K_21045, NM(91), SITE(25899)), NM(463), SITE(25900)); truthy(t40452) ? t40452 : Value(0.0); })))));
(void)({ const Value t40453 = c2_21047; invoke(t40453, NM(54), SITE(25901), nullptr, uint32_t(0)); });
(void)({ const Value t40454 = TX(283); set(c2_21047, NM(273), t40454, SITE(25902)); t40454; });
{ double i_21055 = a2_21052;
for (; (i_21055 <= b_21053); (i_21055 = (i_21055 + 1.0))) {
{
double X_21056 = (({ double t40457 = i_21055; (t40457 + (0.5 * num(({ const Value t40456[] = {get(get(K_21045, NM(90), SITE(25903)), NM(72), SITE(25904)), Value(1935.0), Value(i_21055)}; call(G.hash_29, undefined, t40456, uint32_t(3)); })))); }) * G14_21051); Value on13_21057 = ({ const Value t40458 = get(K_21045, NM(90), SITE(25905)); ({ const Value t40459[] = {Value(X_21056), call(G.LIGHTS_1778, undefined, nullptr, uint32_t(0))}; invoke(t40458, NM(266), SITE(25906), t40459, uint32_t(2)); }); });
if (less(on13_21057, Value(0.1), 0)) {
continue;
}
Value x_21058 = ({ const Value t40460 = K_21045; ({ const Value t40461[] = {Value(X_21056), Value(z_21048)}; invoke(t40460, NM(260), SITE(25907), t40461, uint32_t(2)); }); }); Value y_21059 = add(({ const Value t40462 = K_21045; ({ const Value t40463[] = {({ const Value t40464 = get(K_21045, NM(90), SITE(25908)); ({ const Value t40465[] = {Value(X_21056)}; invoke(t40464, NM(338), SITE(25909), t40465, uint32_t(1)); }); }), Value(z_21048)}; invoke(t40462, NM(261), SITE(25910), t40463, uint32_t(2)); }); }), Value(2.0)); double R3_21060 = ((9.0 + (7.0 * num(({ const Value t40466[] = {get(get(K_21045, NM(90), SITE(25911)), NM(72), SITE(25912)), Value(1936.0), Value(i_21055)}; call(G.hash_29, undefined, t40466, uint32_t(3)); })))) * m3_21049); Value q2_21061 = (truthy(double(i32(i_21055) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t40467[] = {K_21045, Value(double(i32(i_21055) & i32(31.0))), Value(24.0)}; call(G.hue_1652, undefined, t40467, uint32_t(3)); })); Value g_21062 = ({ const Value t40468 = c2_21047; ({ const Value t40469[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_21060)}; invoke(t40468, NM(236), SITE(25913), t40469, uint32_t(6)); }); });
(void)({ const Value t40470 = g_21062; ({ const Value t40471[] = {Value(0.0), ({ const Value t40472 = K_21045; ({ const Value t40473[] = {q2_21061, Value((((0.3 * num(v_21046)) * num(on13_21057)) * wet6_21054))}; invoke(t40472, NM(188), SITE(25914), t40473, uint32_t(2)); }); })}; invoke(t40470, NM(226), SITE(25915), t40471, uint32_t(2)); }); });
(void)({ const Value t40474 = g_21062; ({ const Value t40475[] = {Value(1.0), ({ const Value t40476 = K_21045; ({ const Value t40477[] = {q2_21061, Value(0.0)}; invoke(t40476, NM(188), SITE(25916), t40477, uint32_t(2)); }); })}; invoke(t40474, NM(226), SITE(25917), t40475, uint32_t(2)); }); });
(void)({ const Value t40478 = c2_21047; invoke(t40478, NM(54), SITE(25918), nullptr, uint32_t(0)); });
(void)({ const Value t40479 = c2_21047; ({ const Value t40480[] = {x_21058, y_21059}; invoke(t40479, NM(153), SITE(25919), t40480, uint32_t(2)); }); });
(void)({ const Value t40481 = c2_21047; ({ const Value t40482[] = {Value(1.0), Value(0.17)}; invoke(t40481, NM(128), SITE(25920), t40482, uint32_t(2)); }); });
(void)({ const Value t40483 = g_21062; set(c2_21047, NM(49), t40483, SITE(25921)); t40483; });
(void)({ const Value t40484 = c2_21047; ({ const Value t40485[] = {Value((-R3_21060)), Value((-R3_21060)), Value((2.0 * R3_21060)), Value((2.0 * R3_21060))}; invoke(t40484, NM(235), SITE(25922), t40485, uint32_t(4)); }); });
(void)({ const Value t40486 = c2_21047; invoke(t40486, NM(61), SITE(25923), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t40487 = c2_21047; invoke(t40487, NM(61), SITE(25924), nullptr, uint32_t(0)); });
return undefined;
}
// skyrow 63719
Value f2423(Value K_21063, Value zr_21064) { Globals& G = *now_; 
if (!truthy(({ const Value t40488 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t40489[] = {zr_21064}; invoke(t40488, NM(241), SITE(25925), t40489, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_21065 = ({ const Value t40491 = get(({ Value t40490 = get(K_21063, NM(344), SITE(25926)); element(t40490, get(K_21063, NM(345), SITE(25927))); }), NM(1500), SITE(25928)); truthy(t40491) ? t40491 : Value(0.0); }); Value B8_21066 = ({ const Value t40493 = get(({ Value t40492 = get(K_21063, NM(344), SITE(25929)); element(t40492, get(K_21063, NM(347), SITE(25930))); }), NM(1500), SITE(25931)); truthy(t40493) ? t40493 : Value(0.0); });
if ((!truthy(A3_21065) && !truthy(B8_21066))) {
return undefined;
}
Value sd_21067 = get(get(K_21063, NM(90), SITE(25932)), NM(72), SITE(25933)); Value L2_21068 = get(K_21063, NM(190), SITE(25934)); Value set7_21069 = element(made(SHAPE(411), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_21064); const Value t40494 = listOf(set7_21069); Value z_21070 = element(t40494, 0.0); Value G14_21071 = element(t40494, 1.0); Value lo_21072 = element(t40494, 2.0); Value hi_21073 = element(t40494, 3.0); double m3_21075 = ({ Value t40495 = get(K_21063, NM(154), SITE(25935)); (num(t40495) / num(add(z_21070, get(K_21063, NM(249), SITE(25936))))); }); Value xl_21076 = ({ const Value t40496 = K_21063; ({ const Value t40497[] = {get(K_21063, NM(81), SITE(25937)), z_21070}; invoke(t40496, NM(260), SITE(25938), t40497, uint32_t(2)); }); }); double a2_21077 = (std::floor((({ Value t40498 = get(K_21063, NM(81), SITE(25939)); (num(t40498) - ((num(xl_21076) - num(get(get(K_21063, NM(204), SITE(25940)), NM(0), SITE(25941)))) / m3_21075)); }) / num(G14_21071))) - 1.0); double b_21078 = (std::ceil((num(({ Value t40499 = get(K_21063, NM(81), SITE(25942)); add(t40499, Value(((num(get(K_21063, NM(264), SITE(25943))) - num(xl_21076)) / m3_21075))); })) / num(G14_21071))) + 1.0);
double mid6_21079 = 0.0;
{ Box* g_21086 = box(Value(a2_21077));
for (bool t40500 = false;; t40500 = true) { if (t40500) { g_21086 = box(g_21086->v); (g_21086->v = Value((num(g_21086->v) + 1.0)));
 } if (!less(g_21086->v, Value(b_21078), 2)) break;
{
Value r_21087 = Value(function(w2425, "r", 1, {sd_21067, zr_21064, Value(reinterpret_cast<uint64_t>(g_21086), 0)}, 2)); double X_21088 = (num(({ Value t40501 = g_21086->v; add(t40501, Value((0.3 * num(f2425(Value(1.0), sd_21067, zr_21064, g_21086))))); })) * num(G14_21071)); double W6_21089 = (num(G14_21071) * (0.42 + (0.4 * num(f2425(Value(2.0), sd_21067, zr_21064, g_21086))))); Value crowd4_21090 = (less(zr_21064, Value(1000.0), 0) ? Value(0.5) : ({ const Value t40502[] = {({ const Value t40503[] = {sd_21067, Value(1921.0), Value((X_21088 / (num(z_21070) * 1.6)))}; call(G.noise_30, undefined, t40503, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t40502, uint32_t(3)); }));
if (((f2424(X_21088, K_21063, zr_21064) < 0.6) || ({ Value t40504 = f2425(Value(0.0), sd_21067, zr_21064, g_21086); less(t40504, Value((0.35 + (0.6 * num(crowd4_21090)))), 1); }))) {
continue;
}
double H5_21091 = ({ Value t40506 = ({ const Value t40505[] = {lo_21072, hi_21073, Value(Jpow(num(f2425(Value(3.0), sd_21067, zr_21064, g_21086)), 1.5))}; call(G.mix_26, undefined, t40505, uint32_t(3)); }); (num(t40506) * (0.55 + (0.45 * num(crowd4_21090)))); }); Value x_21092 = ({ const Value t40507 = K_21063; ({ const Value t40508[] = {Value(X_21088), z_21070}; invoke(t40507, NM(260), SITE(25944), t40508, uint32_t(2)); }); }); Value y_21093 = add(({ const Value t40509 = K_21063; ({ const Value t40510[] = {({ const Value t40511 = get(K_21063, NM(62), SITE(25945)); ({ const Value t40512[] = {Value((X_21088 + (W6_21089 / 2.0))), z_21070}; invoke(t40511, NM(6), SITE(25946), t40512, uint32_t(2)); }); }), z_21070}; invoke(t40509, NM(261), SITE(25947), t40510, uint32_t(2)); }); }), Value(2.0));
(mid6_21079 = (mid6_21079 + 1.0));
if ((less(x_21092, add(get(K_21063, NM(264), SITE(25948)), Value(20.0)), 1) || ({ Value t40513 = add(x_21092, Value((W6_21089 * m3_21075))); less(t40513, Value((num(get(get(K_21063, NM(204), SITE(25949)), NM(0), SITE(25950))) - 20.0)), 0); }))) {
continue;
}
Value mk_21094 = Value(function(w2426, "mk", 1, {x_21092, y_21093, Value(m3_21075), z_21070, L2_21068, zr_21064, r_21087}, 2));
if (less(zr_21064, Value(480.0), 2)) {
{
(void)({ const Value t40514 = K_21063; ({ const Value t40515[] = {glue({TX(1823), zr_21064, TX(102), g_21086->v}), x_21092, y_21093, Value(m3_21075), listed({Value((-2.0)), Value((H5_21091 + 6.0)), Value((W6_21089 + 3.0)), Value(31.0)}), Value(function(w2427, "", 2, {Value(W6_21089), Value(H5_21091), r_21087, Value(reinterpret_cast<uint64_t>(g_21086), 0), zr_21064, sd_21067}, 2)), mk_21094}; invoke(t40514, NM(606), SITE(25951), t40515, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t40516 = K_21063; ({ const Value t40517[] = {glue({TX(1823), zr_21064, TX(102), g_21086->v}), x_21092, y_21093, Value(m3_21075), listed({Value(((-3.0) / m3_21075)), Value((H5_21091 + (3.0 / m3_21075))), Value((W6_21089 + (3.0 / m3_21075))), Value(10.0)}), Value(function(w2428, "", 2, {r_21087, Value(H5_21091), Value(W6_21089), L2_21068, Value(reinterpret_cast<uint64_t>(g_21086), 0), Value(m3_21075), sd_21067, zr_21064}, 2)), mk_21094}; invoke(t40516, NM(606), SITE(25952), t40517, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t40519 = ({ const double t40518 = mid6_21079; !truthy(t40518) ? Value(t40518) : Value(less(get(L2_21068, NM(179), SITE(25953)), Value(0.05), 1)); }); !truthy(t40519) ? t40519 : Value(less(zr_21064, Value(900.0), 3)); }))) {
{
Value y_21113 = ({ const Value t40520 = K_21063; ({ const Value t40521[] = {({ const Value t40522 = get(K_21063, NM(62), SITE(25954)); ({ const Value t40523[] = {get(K_21063, NM(81), SITE(25955)), z_21070}; invoke(t40522, NM(6), SITE(25956), t40523, uint32_t(2)); }); }), z_21070}; invoke(t40520, NM(261), SITE(25957), t40521, uint32_t(2)); }); }); double al_21114 = ({ double t40525 = ({ Value t40524 = get(L2_21068, NM(179), SITE(25958)); (num(t40524) * Jmin(1.0, (mid6_21079 / 6.0))); }); (t40525 * (less(zr_21064, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_21115 = get(K_21063, NM(99), SITE(25959)); Value g_21116 = ({ const Value t40526 = c2_21115; ({ const Value t40527[] = {Value(0.0), Value((num(y_21113) - 90.0)), Value(0.0), add(y_21113, Value(6.0))}; invoke(t40526, NM(225), SITE(25960), t40527, uint32_t(4)); }); });
(void)({ const Value t40528 = g_21116; ({ const Value t40529[] = {Value(0.0), ({ const Value t40530 = K_21063; ({ const Value t40531[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t40530, NM(188), SITE(25961), t40531, uint32_t(2)); }); })}; invoke(t40528, NM(226), SITE(25962), t40529, uint32_t(2)); }); });
(void)({ const Value t40532 = g_21116; ({ const Value t40533[] = {Value(1.0), ({ const Value t40534 = K_21063; ({ const Value t40535[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_21114)}; invoke(t40534, NM(188), SITE(25963), t40535, uint32_t(2)); }); })}; invoke(t40532, NM(226), SITE(25964), t40533, uint32_t(2)); }); });
(void)({ const Value t40536 = g_21116; set(c2_21115, NM(49), t40536, SITE(25965)); t40536; });
(void)({ const Value t40537 = c2_21115; ({ const Value t40538[] = {get(get(K_21063, NM(204), SITE(25966)), NM(0), SITE(25967)), Value((num(y_21113) - 90.0)), Value(({ Value t40539 = get(K_21063, NM(264), SITE(25968)); (num(t40539) - num(get(get(K_21063, NM(204), SITE(25969)), NM(0), SITE(25970)))); })), Value(96.0)}; invoke(t40537, NM(235), SITE(25971), t40538, uint32_t(4)); }); });
}
}
return undefined;
}
// woman 64710
Value f2462(Value K_21323, Value X_21324, Value z_21325, Value i_21326, Value o_21327) { Globals& G = *now_; if (missing(o_21327)) o_21327 = Value(object()); 
Value lk_21328 = ({ const Value t41027 = K_21323; ({ const Value t41028[] = {i_21326}; invoke(t41027, NM(323), SITE(26269), t41028, uint32_t(1)); }); }); Value cl_21329 = ({ const Value t41029[] = {K_21323, i_21326}; call(G.shirtOf_1840, undefined, t41029, uint32_t(2)); }); Value P14_21330 = ({ const Value t41030[] = {K_21323, X_21324, z_21325, get(K_21323, NM(196), SITE(26270)), ({ const Value t41031 = get(o_21327, NM(85), SITE(26271)); truthy(t41031) ? t41031 : Value(1.0); })}; call(G.spot_1830, undefined, t41030, uint32_t(5)); }); Value walk4_21331 = get(o_21327, NM(79), SITE(26272)); double s2_21332 = (equal(walk4_21331, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_21331)) * 0.07));
(void)({ const Value t41032 = K_21323; ({ const Value t41033[] = {X_21324, z_21325, ({ Obj* t41034 = object(6); copyInto(t41034, lk_21328); t41034->put(NM(102), cl_21329); t41034->put(NM(103), cl_21329); t41034->put(NM(115), Value(1.0)); t41034->put(NM(116), ({ Value t41036 = G.CLOTH2_1838; element(t41036, double(i32((num(({ const Value t41035[] = {i_21326, Value(502.0)}; call(G.hash_29, undefined, t41035, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t41034, o_21327); Value{t41034}; })}; invoke(t41032, NM(96), SITE(26273), t41033, uint32_t(3)); }); });
Value mat5_21333 = get(K_21323, NM(173), SITE(26274));
(void)({ mat5_21333; undefined; });
Value rgb8_21334 = ({ const Value t41037 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t41038[] = {Value(function(w2463, "", 1, {cl_21329}, 2))}; invoke(t41037, NM(41), SITE(26275), t41038, uint32_t(1)); }); }); Value col_21335 = ({ const Value t41039 = K_21323; ({ const Value t41040[] = {({ const Value t41041 = K_21323; ({ const Value t41042[] = {({ const Value t41043 = K_21323; ({ const Value t41044[] = {z_21325, ({ const Value t41045 = get(K_21323, NM(190), SITE(26276)); ({ const Value t41046[] = {rgb8_21334}; invoke(t41045, NM(229), SITE(26277), t41046, uint32_t(1)); }); })}; invoke(t41043, NM(248), SITE(26278), t41044, uint32_t(2)); }); }), get(get(K_21323, NM(190), SITE(26279)), NM(62), SITE(26280)), Value((0.35 * num(get(get(K_21323, NM(190), SITE(26281)), NM(179), SITE(26282)))))}; invoke(t41041, NM(189), SITE(26283), t41042, uint32_t(3)); }); })}; invoke(t41039, NM(188), SITE(26284), t41040, uint32_t(1)); }); });
(void)({ const Value t41047 = P14_21330; ({ const Value t41048[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_21332)), Value(0.16)}), listed({Value((0.24 + s2_21332)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_21335}; invoke(t41047, NM(203), SITE(26285), t41048, uint32_t(2)); }); });
(void)({ const Value t41049 = P14_21330; ({ const Value t41050[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t41051 = K_21323; ({ const Value t41052[] = {G.WHITE10_1824, Value(0.35)}; invoke(t41051, NM(188), SITE(26286), t41052, uint32_t(2)); }); }), Value(0.8)}; invoke(t41049, NM(205), SITE(26287), t41050, uint32_t(3)); }); });
return P14_21330;
}
// flush2 67773
Value f2575(Box* run9_22147, Value i0_22103, Value dx_22106, Value sd_22121, Box* j_22146, Value z_22102, Value d0_22122, bool tea2_22119, Value world_22113, Value G14_22123) { Globals& G = *now_; 
if (less(lengthOf(run9_22147->v, SITE(27322)), Value(2.0), 1)) {
{
double X_22152 = (num(add(i0_22103, element(element(run9_22147->v, 0.0), 2.0))) * num(dx_22106)); Value k_22153 = (f2571(X_22152, tea2_22119, world_22113) ? (less(({ const Value t42677[] = {sd_22121, Value(1953.0), Value(double(i32(num(j_22146->v)) >> (u32(2.0) & 31))), Value(std::floor((X_22152 / ((num(z_22102) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t42677, uint32_t(4)); }), Value(0.3), 0) ? TX(1147) : TX(1842)) : element(f2549(add(d0_22122, Value(((num(({ const Value t42678[] = {sd_22121, Value(1953.0), j_22146->v, Value(std::floor((X_22152 / ((num(z_22102) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t42678, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2574(k_22153, run9_22147->v, G14_22123);
}
}
(void)(run9_22147->v = Value(array()));
return undefined;
}
// skyline3 70118
Value f2648(Value K_22824, Value z_22825, Value i0_22826, Value N8_22827, Value x02_22828, Value dx_22829, Value SP_22830, Value Y_22831) { Globals& G = *now_; 
const Value t44148 = K_22824; needObject(t44148); Value c2_22832 = get(t44148, NM(99), SITE(28201)); Value L2_22833 = get(t44148, NM(190), SITE(28202)); Value css11_22834 = get(t44148, NM(188), SITE(28203)); Value mixc12_22835 = get(t44148, NM(189), SITE(28204)); Value tone3_22836 = get(t44148, NM(248), SITE(28205)); Value sd_22837 = get(get(K_22824, NM(90), SITE(28206)), NM(72), SITE(28207)); double G14_22838 = (less(z_22825, Value(1500.0), 1) ? 46.0 : (less(z_22825, Value(600.0), 1) ? 44.0 : 40.0)); double m3_22839 = ({ Value t44149 = get(K_22824, NM(154), SITE(28208)); (num(t44149) / num(add(z_22825, get(K_22824, NM(249), SITE(28209))))); }); Value q0_22840 = ({ const Value t44150 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t44151[] = {Value(function(w2649, "", 1, {css11_22834, mixc12_22835, tone3_22836, z_22825, L2_22833}, 2))}; invoke(t44150, NM(41), SITE(28210), t44151, uint32_t(1)); }); }); Value ink_22841 = ({ const Value t44152[] = {get(K_22824, NM(195), SITE(28211)), Value((0.4 * (1.0 - num(({ const Value t44153 = K_22824; ({ const Value t44154[] = {z_22825}; invoke(t44153, NM(256), SITE(28212), t44154, uint32_t(1)); }); })))))}; call(css11_22834, undefined, t44152, uint32_t(2)); });
(void)({ const double t44155 = 0.7; set(c2_22832, NM(135), Value(t44155), SITE(28213)); t44155; });
{ Box* i_22843 = box(Value((std::floor(((num(i0_22826) * num(dx_22829)) / G14_22838)) - 1.0)));
for (bool t44156 = false;; t44156 = true) { if (t44156) { i_22843 = box(i_22843->v); (i_22843->v = Value((num(i_22843->v) + 1.0)));
 } if (!({ Value t44157 = i_22843->v; less(t44157, Value((std::ceil(((num(add(i0_22826, N8_22827)) * num(dx_22829)) / G14_22838)) + 1.0)), 2); })) break;
{
double X_22845 = (num(i_22843->v) * G14_22838); double on13_22846 = ({ Value t44162 = ({ const Value t44158 = get(K_22824, NM(90), SITE(28214)); ({ const Value t44159[] = {Value(X_22845), Value(function(w2651, "", 1, {}, 2))}; invoke(t44158, NM(266), SITE(28215), t44159, uint32_t(2)); }); }); (num(t44162) * (0.35 + (0.65 * num(({ const Value t44160[] = {({ const Value t44161[] = {sd_22837, add(Value(2341.0), z_22825), Value((X_22845 / 900.0))}; call(G.noise_30, undefined, t44161, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t44160, uint32_t(3)); }))))); });
if (((on13_22846 < 0.12) || less(f2650(0.0, sd_22837, z_22825, i_22843), Value(0.82), 1))) {
continue;
}
double h4_22847 = (({ double t44164 = (16.0 + (40.0 * num(f2650(1.0, sd_22837, z_22825, i_22843)))); (t44164 + ({ double t44163 = (less(z_22825, Value(600.0), 1) ? 190.0 : 70.0); (t44163 * Jpow(num(f2650(2.0, sd_22837, z_22825, i_22843)), 4.0)); })); }) * on13_22846); double w_22848 = (16.0 + (18.0 * num(f2650(3.0, sd_22837, z_22825, i_22843)))); Value x_22849 = ({ const Value t44165 = K_22824; ({ const Value t44166[] = {Value(X_22845), z_22825}; invoke(t44165, NM(260), SITE(28216), t44166, uint32_t(2)); }); }); Value y_22850 = add(element(Y_22831, ({ const Value t44167[] = {Value(Jround(((num(x_22849) - num(x02_22828)) / num(SP_22830)))), Value(0.0), Value((num(N8_22827) - 1.0))}; call(G.clamp_25, undefined, t44167, uint32_t(3)); })), Value(2.0));
if ((((less(x_22849, get(K_22824, NM(264), SITE(28217)), 1) || ({ Value t44168 = add(x_22849, Value((w_22848 * m3_22839))); less(t44168, get(get(K_22824, NM(204), SITE(28218)), NM(0), SITE(28219)), 0); })) || ((h4_22847 * m3_22839) < 2.0)) || (less(({ const Value t44169 = get(K_22824, NM(62), SITE(28220)); ({ const Value t44170[] = {Value(X_22845), z_22825}; invoke(t44169, NM(6), SITE(28221), t44170, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t44171 = get(K_22824, NM(90), SITE(28222)); ({ const Value t44172[] = {Value(X_22845)}; invoke(t44171, NM(338), SITE(28223), t44172, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t44173[] = {K_22824, glue({TX(1251), z_22825, TX(102), i_22843->v}), x_22849, y_22850, Value(m3_22839), listed({Value(((-3.0) / m3_22839)), Value((h4_22847 + (3.0 / m3_22839))), Value((w_22848 + (3.0 / m3_22839))), Value((3.0 / m3_22839))}), Value(function(w2652, "", 1, {q0_22840, y_22850, Value(h4_22847), Value(m3_22839), x_22849, Value(w_22848), ink_22841, sd_22837, Value(reinterpret_cast<uint64_t>(i_22843), 0), z_22825, L2_22833, css11_22834}, 2)), Value(function(w2653, "", 0, {}, 2))}; call(G.kept4_1368, undefined, t44173, uint32_t(8)); });
}
} }
return undefined;
}
// garage3 78486
Value f2817(double h4_24374, Value q2_24375, Value P14_24362, double w_24371, Value mat5_24364, Value K_24361, Value L2_24368) { Globals& G = *now_; 
(void)({ const Value t47448 = P14_24362; ({ const Value t47449[] = {Value(0.0), Value(0.0), Value(w_24371), Value(h4_24374), ({ const Value t47450[] = {q2_24375}; call(mat5_24364, undefined, t47450, uint32_t(1)); })}; invoke(t47448, NM(204), SITE(30017), t47449, uint32_t(5)); }); });
{ double y_24376 = 4.2;
for (; (y_24376 < (h4_24374 - 1.0)); (void)(y_24376 = (y_24376 + 2.9))) {
(void)({ const Value t47452 = P14_24362; ({ const Value t47453[] = {Value(0.5), Value(y_24376), Value((w_24371 - 1.0)), Value(1.3), ({ const Value t47454 = K_24361; ({ const Value t47455[] = {({ const Value t47456 = K_24361; ({ const Value t47457[] = {({ const Value t47458 = L2_24368; ({ const Value t47459[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t47458, NM(229), SITE(30018), t47459, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L2_24368, NM(179), SITE(30019)))))}; invoke(t47456, NM(189), SITE(30020), t47457, uint32_t(3)); }); })}; invoke(t47454, NM(188), SITE(30021), t47455, uint32_t(1)); }); }), Value(false)}; invoke(t47452, NM(204), SITE(30022), t47453, uint32_t(6)); }); });
} }
(void)({ const Value t47460 = P14_24362; ({ const Value t47461[] = {Value(1.0), Value(0.1), Value((w_24371 - 2.0)), Value(3.0), ({ const Value t47462[] = {K_24361, Value(0.3)}; call(G.glass_2225, undefined, t47462, uint32_t(2)); })}; invoke(t47460, NM(204), SITE(30023), t47461, uint32_t(5)); }); });
(void)({ const Value t47463 = P14_24362; ({ const Value t47464[] = {Value((w_24371 * 0.4)), Value(0.0), Value((w_24371 * 0.2)), Value(3.6), ({ const Value t47465[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_24364, undefined, t47465, uint32_t(1)); })}; invoke(t47463, NM(204), SITE(30024), t47464, uint32_t(5)); }); });
return undefined;
}
// band5 78701
Value f2833(double h0_24536, double h1_24537, Value q2_24538, Value st4_24539, Value c2_24530, Value go4_24529, Value PX_24512, double z_24520, double m3_24521, Value K_24510, Value PY_24513, Value world_24519) { 
(void)({ const Value t47820 = c2_24530; invoke(t47820, NM(132), SITE(30156), nullptr, uint32_t(0)); });
(void)({ const Value t47821 = go4_24529; ({ const Value t47822[] = {Value(function(w2834, "", 2, {c2_24530, PX_24512, Value(z_24520), Value(h1_24537), Value(m3_24521), PY_24513, world_24519}, 2))}; invoke(t47821, NM(12), SITE(30157), t47822, uint32_t(1)); }); });
for (Walk t47823(({ const Value t47825 = ({ const Value t47824 = go4_24529; invoke(t47824, NM(187), SITE(30158), nullptr, uint32_t(0)); }); invoke(t47825, NM(177), SITE(30159), nullptr, uint32_t(0)); })); t47823.next();) { Value X_24542 = t47823.now();
(void)({ const Value t47826 = c2_24530; ({ const Value t47827[] = {({ const Value t47828[] = {X_24542, Value(z_24520)}; call(PX_24512, undefined, t47828, uint32_t(2)); }), Value((num(f2832(X_24542, PY_24513, world_24519, z_24520)) - (h0_24536 * m3_24521)))}; invoke(t47826, NM(138), SITE(30160), t47827, uint32_t(2)); }); });
}
(void)({ const Value t47829 = c2_24530; invoke(t47829, NM(137), SITE(30161), nullptr, uint32_t(0)); });
(void)({ const Value t47830 = q2_24538; set(c2_24530, NM(49), t47830, SITE(30162)); t47830; });
(void)({ const Value t47831 = c2_24530; invoke(t47831, NM(134), SITE(30163), nullptr, uint32_t(0)); });
if (truthy(st4_24539)) {
{
(void)({ const Value t47834 = ({ const Value t47832 = K_24510; ({ const Value t47833[] = {get(K_24510, NM(195), SITE(30164)), Value(0.7)}; invoke(t47832, NM(188), SITE(30165), t47833, uint32_t(2)); }); }); set(c2_24530, NM(131), t47834, SITE(30166)); t47834; });
(void)({ const Value t47835 = c2_24530; invoke(t47835, NM(136), SITE(30167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flyers 83229
Value f2887(Value K_24960, Value Q_24961, double z_24962) { Globals& G = *now_; 
const Value t48846 = K_24960; needObject(t48846); Value c2_24963 = get(t48846, NM(99), SITE(30862)); Value time_24964 = get(t48846, NM(94), SITE(30863)); double m3_24965 = ({ Value t48847 = get(K_24960, NM(154), SITE(30864)); (num(t48847) / num(add(Value(z_24962), get(K_24960, NM(249), SITE(30865))))); });
{ double k_24966 = 0.0;
for (; (k_24966 < 2.0); (k_24966 = (k_24966 + 1.0))) {
{
double v_24967 = ((truthy(k_24966) ? (-1.0) : 1.0) * 6.5); double G__24968 = 240.0; double x02_24969 = ({ Value t48852 = get(K_24960, NM(81), SITE(30866)); (num(t48852) - (({ Value t48851 = ({ const Value t48849 = K_24960; ({ const Value t48850[] = {get(K_24960, NM(81), SITE(30867)), Value(z_24962)}; invoke(t48849, NM(260), SITE(30868), t48850, uint32_t(2)); }); }); (num(t48851) - num(get(get(K_24960, NM(204), SITE(30869)), NM(0), SITE(30870)))); }) / m3_24965)); }); double off3_24970 = ({ double t48853 = (v_24967 * num(time_24964)); (t48853 + (140.0 * k_24966)); }); double i_24971 = std::floor(((x02_24969 - off3_24970) / G__24968)); double X_24972 = (((i_24971 + 1.0) * G__24968) + off3_24970);
if (((less(Value(X_24972), add(({ const Value t48854 = Q_24961; ({ const Value t48855[] = {Value(z_24962)}; invoke(t48854, NM(100), SITE(30871), t48855, uint32_t(1)); }); }), Value(40.0)), 0) || (X_24972 > (num(({ const Value t48856 = Q_24961; ({ const Value t48857[] = {Value(z_24962)}; invoke(t48856, NM(169), SITE(30872), t48857, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t48858[] = {get(Q_24961, NM(72), SITE(30873)), Value(7970.0), Value(i_24971), Value(k_24966)}; call(G.hash_29, undefined, t48858, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_24973 = ({ const Value t48859 = K_24960; ({ const Value t48860[] = {Value(X_24972), Value(z_24962)}; invoke(t48859, NM(260), SITE(30874), t48860, uint32_t(2)); }); }); double H5_24974 = ({ double t48863 = (21.0 + (9.0 * num(({ const Value t48861[] = {Value(i_24971), Value(k_24966)}; call(G.hash_29, undefined, t48861, uint32_t(2)); })))); (t48863 + (3.0 * std::sin(({ double t48862 = (num(time_24964) * 0.4); (t48862 + k_24966); })))); }); Value y_24975 = ({ const Value t48864 = K_24960; ({ const Value t48865[] = {add(({ const Value t48866 = Q_24961; ({ const Value t48867[] = {Value(X_24972)}; invoke(t48866, NM(336), SITE(30875), t48867, uint32_t(1)); }); }), Value(H5_24974)), Value(z_24962)}; invoke(t48864, NM(261), SITE(30876), t48865, uint32_t(2)); }); }); double d_24976 = Jsign(v_24967); double f3_24977 = std::sin(({ double t48868 = (num(time_24964) * 3.1); (t48868 + k_24966); })); double glide_24978 = ((std::sin(({ double t48869 = (num(time_24964) * 0.5); (t48869 + (k_24966 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_24979 = (3.1 * m3_24965); Value q2_24980 = ({ Value t48870 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t48870, k_24966); });
if (truthy(({ const Value t48873 = get(Q_24961, NM(1560), SITE(30877)); !truthy(t48873) ? t48873 : Value(less(({ const Value t48871 = Q_24961; ({ const Value t48872[] = {Value(X_24972), Value(z_24962)}; invoke(t48871, NM(1560), SITE(30878), t48872, uint32_t(2)); }); }), Value((H5_24974 + 8.0)), 0)); }))) {
continue;
}
Value day17_24981 = get(get(K_24960, NM(190), SITE(30879)), NM(179), SITE(30880));
for (Walk t48874(listed({Value((-1.0)), Value(1.0)})); t48874.next();) { Value s2_24982 = t48874.now();
{
double tip2_24983 = (((-(0.25 + ((0.8 * f3_24977) * glide_24978))) * w_24979) * 0.55);
(void)({ const Value t48875 = c2_24963; invoke(t48875, NM(132), SITE(30881), nullptr, uint32_t(0)); });
(void)({ const Value t48876 = c2_24963; ({ const Value t48877[] = {add(x_24973, Value(((0.5 * m3_24965) * d_24976))), y_24975}; invoke(t48876, NM(139), SITE(30882), t48877, uint32_t(2)); }); });
(void)({ const Value t48878 = c2_24963; ({ const Value t48879[] = {add(x_24973, Value(((0.2 * m3_24965) * d_24976))), Value((num(add(y_24975, Value((tip2_24983 * 0.6)))) - (0.3 * m3_24965))), Value((num(x_24973) - (((0.4 + (less(s2_24982, Value(0.0), 0) ? 0.5 : 0.0)) * m3_24965) * d_24976))), add(y_24975, Value((tip2_24983 * (less(s2_24982, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t48878, NM(322), SITE(30883), t48879, uint32_t(4)); }); });
(void)({ const Value t48880 = c2_24963; ({ const Value t48881[] = {Value((num(x_24973) - ((1.0 * m3_24965) * d_24976))), add(y_24975, Value((tip2_24983 * 0.35))), Value((num(x_24973) - ((0.9 * m3_24965) * d_24976))), add(y_24975, Value((0.1 * m3_24965)))}; invoke(t48880, NM(322), SITE(30884), t48881, uint32_t(4)); }); });
(void)({ const Value t48882 = c2_24963; invoke(t48882, NM(137), SITE(30885), nullptr, uint32_t(0)); });
(void)({ const Value t48893 = ({ const Value t48883 = K_24960; ({ const Value t48884[] = {({ const Value t48885 = K_24960; ({ const Value t48886[] = {({ const Value t48887 = get(K_24960, NM(190), SITE(30886)); ({ const Value t48888[] = {(less(s2_24982, Value(0.0), 0) ? ({ const Value t48889 = q2_24980; ({ const Value t48890[] = {Value(function(w2888, "", 1, {}, 2))}; invoke(t48889, NM(41), SITE(30887), t48890, uint32_t(1)); }); }) : q2_24980)}; invoke(t48887, NM(229), SITE(30888), t48888, uint32_t(1)); }); }), ({ const Value t48891 = q2_24980; ({ const Value t48892[] = {Value(function(w2889, "", 1, {}, 2))}; invoke(t48891, NM(41), SITE(30889), t48892, uint32_t(1)); }); }), Value((0.5 * num(day17_24981)))}; invoke(t48885, NM(189), SITE(30890), t48886, uint32_t(3)); }); })}; invoke(t48883, NM(188), SITE(30891), t48884, uint32_t(1)); }); }); set(c2_24963, NM(49), t48893, SITE(30892)); t48893; });
(void)({ const Value t48894 = c2_24963; invoke(t48894, NM(134), SITE(30893), nullptr, uint32_t(0)); });
(void)({ const Value t48897 = ({ const Value t48895 = K_24960; ({ const Value t48896[] = {G.INK3_2378, Value(0.5)}; invoke(t48895, NM(188), SITE(30894), t48896, uint32_t(2)); }); }); set(c2_24963, NM(131), t48897, SITE(30895)); t48897; });
(void)({ const double t48898 = 0.8; set(c2_24963, NM(135), Value(t48898), SITE(30896)); t48898; });
(void)({ const Value t48899 = c2_24963; invoke(t48899, NM(136), SITE(30897), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48906 = ({ const Value t48900 = K_24960; ({ const Value t48901[] = {({ const Value t48902 = K_24960; ({ const Value t48903[] = {({ const Value t48904 = get(K_24960, NM(190), SITE(30898)); ({ const Value t48905[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t48904, NM(229), SITE(30899), t48905, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_24981)))}; invoke(t48902, NM(189), SITE(30900), t48903, uint32_t(3)); }); })}; invoke(t48900, NM(188), SITE(30901), t48901, uint32_t(1)); }); }); set(c2_24963, NM(131), t48906, SITE(30902)); t48906; });
(void)({ const double t48907 = Jmax(1.4, (0.3 * m3_24965)); set(c2_24963, NM(135), Value(t48907), SITE(30903)); t48907; });
(void)({ const Value t48908 = TX(70); set(c2_24963, NM(130), t48908, SITE(30904)); t48908; });
(void)({ const Value t48909 = c2_24963; invoke(t48909, NM(132), SITE(30905), nullptr, uint32_t(0)); });
(void)({ const Value t48910 = c2_24963; ({ const Value t48911[] = {add(x_24973, Value(((0.5 * m3_24965) * d_24976))), y_24975}; invoke(t48910, NM(139), SITE(30906), t48911, uint32_t(2)); }); });
(void)({ const Value t48912 = c2_24963; ({ const Value t48913[] = {Value((num(x_24973) - ((1.1 * m3_24965) * d_24976))), add(y_24975, Value((0.16 * m3_24965)))}; invoke(t48912, NM(138), SITE(30907), t48913, uint32_t(2)); }); });
(void)({ const Value t48914 = c2_24963; invoke(t48914, NM(136), SITE(30908), nullptr, uint32_t(0)); });
(void)({ const Value t48915 = TX(647); set(c2_24963, NM(130), t48915, SITE(30909)); t48915; });
(void)({ const Value t48920 = ({ const Value t48916 = K_24960; ({ const Value t48917[] = {({ const Value t48918 = get(K_24960, NM(190), SITE(30910)); ({ const Value t48919[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t48918, NM(229), SITE(30911), t48919, uint32_t(1)); }); })}; invoke(t48916, NM(188), SITE(30912), t48917, uint32_t(1)); }); }); set(c2_24963, NM(49), t48920, SITE(30913)); t48920; });
(void)({ const Value t48921 = c2_24963; invoke(t48921, NM(132), SITE(30914), nullptr, uint32_t(0)); });
(void)({ const Value t48922 = c2_24963; ({ const Value t48923[] = {add(x_24973, Value(((0.72 * m3_24965) * d_24976))), Value((num(y_24975) - (0.04 * m3_24965))), Value(Jmax(1.0, (0.15 * m3_24965))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48922, NM(146), SITE(30915), t48923, uint32_t(5)); }); });
(void)({ const Value t48924 = c2_24963; invoke(t48924, NM(134), SITE(30916), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hauliers 84184
Value f2997(Value K_25619, Value Q_25620, double z_25621, double d_25622, double v_25623, double G14_25624) { Globals& G = *now_; 
double off3_25625 = ((d_25622 * v_25623) * num(get(K_25619, NM(94), SITE(31825)))); const Value t50448 = listOf(({ const Value t50447[] = {K_25619, Value(z_25621), Value(9.0)}; call(G.span3_2414, undefined, t50447, uint32_t(3)); })); Value x02_25626 = element(t50448, 0.0); Value x12_25627 = element(t50448, 1.0);
if (truthy(get(K_25619, NM(1557), SITE(31826)))) {
{
{ double i_25628 = std::floor((num(x02_25626) / G14_25624));
for (; ({ double t50450 = i_25628; (t50450 <= std::ceil((num(x12_25627) / G14_25624))); }); (i_25628 = (i_25628 + 1.0))) {
if (((less(({ const Value t50451[] = {Value(double(i32(num(add(get(Q_25620, NM(72), SITE(31827)), Value(z_25621)))) | i32(0.0))), Value(7391.0), Value(i_25628)}; call(G.hash_29, undefined, t50451, uint32_t(3)); }), Value(0.62), 0) && ({ double t50454 = (i_25628 * G14_25624); less(Value(t50454), add(({ const Value t50452 = Q_25620; ({ const Value t50453[] = {Value(z_25621)}; invoke(t50452, NM(100), SITE(31828), t50453, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t50457 = (i_25628 * G14_25624); (t50457 < (num(({ const Value t50455 = Q_25620; ({ const Value t50456[] = {Value(z_25621)}; invoke(t50455, NM(169), SITE(31829), t50456, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t50458[] = {K_25619, Q_25620, add(TX(2001), Value(d_25622)), Value(function(w2998, "", 2, {Value(z_25621), Value(d_25622)}, 2)), Value((i_25628 * G14_25624)), Value(z_25621), Value(0.0), Value(14.0), Value(7.0)}; call(G.still4_2447, undefined, t50458, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_25631 = (std::floor(((num(x02_25626) - off3_25625) / G14_25624)) - 1.0);
for (; ({ double t50460 = i_25631; (t50460 <= std::ceil(((num(x12_25627) - off3_25625) / G14_25624))); }); (i_25631 = (i_25631 + 1.0))) {
{
if (less(({ const Value t50461[] = {Value(double(i32(num(add(get(Q_25620, NM(72), SITE(31830)), Value(z_25621)))) | i32(0.0))), Value(7391.0), Value(i_25631)}; call(G.hash_29, undefined, t50461, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_25632 = ((i_25631 * G14_25624) + off3_25625);
if ((less(Value(X_25632), add(({ const Value t50462 = Q_25620; ({ const Value t50463[] = {Value(z_25621)}; invoke(t50462, NM(100), SITE(31831), t50463, uint32_t(1)); }); }), Value(20.0)), 0) || (X_25632 > (num(({ const Value t50464 = Q_25620; ({ const Value t50465[] = {Value(z_25621)}; invoke(t50464, NM(169), SITE(31832), t50465, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_25633 = ({ Value t50466 = get(K_25619, NM(154), SITE(31833)); (num(t50466) / num(add(Value(z_25621), get(K_25619, NM(249), SITE(31834))))); }); Value P14_25634 = ({ const Value t50467[] = {K_25619, ({ const Value t50468 = K_25619; ({ const Value t50469[] = {Value(X_25632), Value(z_25621)}; invoke(t50468, NM(260), SITE(31835), t50469, uint32_t(2)); }); }), ({ const Value t50470 = K_25619; ({ const Value t50471[] = {add(({ const Value t50472 = Q_25620; ({ const Value t50473[] = {Value(X_25632)}; invoke(t50472, NM(336), SITE(31836), t50473, uint32_t(1)); }); }), Value(0.3)), Value(z_25621)}; invoke(t50470, NM(261), SITE(31837), t50471, uint32_t(2)); }); }), Value(m3_25633), ({ const Value t50474 = K_25619; ({ const Value t50475[] = {get(K_25619, NM(195), SITE(31838)), Value(0.7)}; invoke(t50474, NM(188), SITE(31839), t50475, uint32_t(2)); }); }), Value(d_25622)}; call(G.pen4_1916, undefined, t50467, uint32_t(6)); }); double roll4_25636 = ((X_25632 / 1.05) * d_25622);
(void)({ Value t50479 = get(K_25619, NM(99), SITE(31841)); ({ const Value t50478 = ({ const Value t50476 = K_25619; ({ const Value t50477[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t50476, NM(188), SITE(31840), t50477, uint32_t(2)); }); }); set(t50479, NM(49), t50478, SITE(31842)); t50478; }); });
(void)({ const Value t50480 = get(K_25619, NM(99), SITE(31843)); invoke(t50480, NM(132), SITE(31844), nullptr, uint32_t(0)); });
(void)({ const Value t50481 = get(K_25619, NM(99), SITE(31845)); ({ const Value t50482[] = {({ const Value t50483 = P14_25634; ({ const Value t50484[] = {Value(0.0)}; invoke(t50483, NM(76), SITE(31846), t50484, uint32_t(1)); }); }), ({ const Value t50485 = P14_25634; ({ const Value t50486[] = {Value(0.0)}; invoke(t50485, NM(198), SITE(31847), t50486, uint32_t(1)); }); }), Value((5.0 * m3_25633)), Value((0.35 * m3_25633)), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t50481, NM(133), SITE(31848), t50482, uint32_t(7)); }); });
(void)({ const Value t50487 = get(K_25619, NM(99), SITE(31849)); invoke(t50487, NM(134), SITE(31850), nullptr, uint32_t(0)); });
(void)({ const Value t50488 = P14_25634; ({ const Value t50489[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f2999(listed({Value(222.0), Value(162.0), Value(48.0)}), K_25619)}; invoke(t50488, NM(203), SITE(31851), t50489, uint32_t(2)); }); });
(void)({ const Value t50490 = P14_25634; ({ const Value t50491[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f2999(listed({Value(134.0), Value(122.0), Value(114.0)}), K_25619)}; invoke(t50490, NM(456), SITE(31852), t50491, uint32_t(2)); }); });
(void)({ const Value t50492 = P14_25634; ({ const Value t50493[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f2999(listed({Value(60.0), Value(64.0), Value(70.0)}), K_25619), Value(true)}; invoke(t50492, NM(204), SITE(31853), t50493, uint32_t(6)); }); });
(void)({ const Value t50494 = P14_25634; ({ const Value t50495[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f2999(listed({Value(222.0), Value(162.0), Value(48.0)}), K_25619)}; invoke(t50494, NM(203), SITE(31854), t50495, uint32_t(2)); }); });
(void)({ const Value t50496 = P14_25634; ({ const Value t50497[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t50498 = K_25619; ({ const Value t50499[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t50498, NM(188), SITE(31855), t50499, uint32_t(2)); }); })}; invoke(t50496, NM(203), SITE(31856), t50497, uint32_t(2)); }); });
(void)({ const Value t50500 = P14_25634; ({ const Value t50501[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f2999(listed({Value(214.0), Value(120.0), Value(50.0)}), K_25619), Value(true)}; invoke(t50500, NM(204), SITE(31857), t50501, uint32_t(6)); }); });
(void)({ const Value t50502 = P14_25634; ({ const Value t50503[] = {Value(2.56), Value(3.0), Value(0.15), f2999(listed({Value(188.0), Value(146.0), Value(112.0)}), K_25619), Value(true)}; invoke(t50502, NM(207), SITE(31858), t50503, uint32_t(5)); }); });
(void)({ const Value t50504 = P14_25634; ({ const Value t50505[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f2999(listed({Value(232.0), Value(210.0), Value(70.0)}), K_25619), Value(true)}; invoke(t50504, NM(203), SITE(31859), t50505, uint32_t(3)); }); });
for (Walk t50506(listed({Value((-3.1)), Value(2.9)})); t50506.next();) { Value x_25638 = t50506.now();
{
(void)({ const Value t50507 = P14_25634; ({ const Value t50508[] = {x_25638, Value(1.05), Value(1.05), f2999(listed({Value(34.0), Value(36.0), Value(40.0)}), K_25619), Value(true)}; invoke(t50507, NM(207), SITE(31860), t50508, uint32_t(5)); }); });
(void)({ const Value t50509 = P14_25634; ({ const Value t50510[] = {x_25638, Value(1.05), Value(0.5), f2999(listed({Value(170.0), Value(150.0), Value(90.0)}), K_25619), Value(true)}; invoke(t50509, NM(207), SITE(31861), t50510, uint32_t(5)); }); });
(void)({ const Value t50511 = P14_25634; ({ const Value t50512[] = {listed({listed({listed({x_25638, Value(1.05)}), listed({add(x_25638, Value((0.45 * std::cos(roll4_25636)))), Value((1.05 - (0.45 * std::sin(roll4_25636))))})})}), f2999(listed({Value(60.0), Value(60.0), Value(60.0)}), K_25619), Value(1.4)}; invoke(t50511, NM(205), SITE(31862), t50512, uint32_t(3)); }); });
}
}
(void)({ const Value t50513[] = {K_25619, ({ const Value t50514 = P14_25634; ({ const Value t50515[] = {Value(4.6)}; invoke(t50514, NM(76), SITE(31863), t50515, uint32_t(1)); }); }), ({ const Value t50516 = P14_25634; ({ const Value t50517[] = {Value(2.0)}; invoke(t50516, NM(198), SITE(31864), t50517, uint32_t(1)); }); }), Value((2.4 * m3_25633)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_1917, undefined, t50513, uint32_t(6)); });
(void)({ const Value t50518 = TX(2000); set(get(K_25619, NM(99), SITE(31865)), NM(49), t50518, SITE(31866)); t50518; });
(void)({ const Value t50519 = get(K_25619, NM(99), SITE(31867)); ({ const Value t50520[] = {Value((num(({ const Value t50521 = P14_25634; ({ const Value t50522[] = {Value(4.55)}; invoke(t50521, NM(76), SITE(31868), t50522, uint32_t(1)); }); })) - 1.0)), ({ const Value t50523 = P14_25634; ({ const Value t50524[] = {Value(2.15)}; invoke(t50523, NM(198), SITE(31869), t50524, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_25633))}; invoke(t50519, NM(235), SITE(31870), t50520, uint32_t(4)); }); });
if ((Jmod((num(get(K_25619, NM(94), SITE(31871))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t50525[] = {K_25619, ({ const Value t50526 = P14_25634; ({ const Value t50527[] = {Value(2.4)}; invoke(t50526, NM(76), SITE(31872), t50527, uint32_t(1)); }); }), ({ const Value t50528 = P14_25634; ({ const Value t50529[] = {Value(3.9)}; invoke(t50528, NM(198), SITE(31873), t50529, uint32_t(1)); }); }), Value((1.8 * m3_25633)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_1917, undefined, t50525, uint32_t(6)); });
}
(void)({ const Value t50530[] = {K_25619, P14_25634, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_25633), Value(i_25631), Value(4.0)}; call(G.dusty_2449, undefined, t50530, uint32_t(8)); });
}
} }
return undefined;
}
// y 84571
Value f3030(Value X_25882, Value K_25868, Value Q_25869, double z_25870) { 
return ({ const Value t51174 = K_25868; ({ const Value t51175[] = {add(({ const Value t51176 = Q_25869; ({ const Value t51177[] = {X_25882}; invoke(t51176, NM(336), SITE(32257), t51177, uint32_t(1)); }); }), Value(0.4)), Value(z_25870)}; invoke(t51174, NM(261), SITE(32258), t51175, uint32_t(2)); }); });
}
// farWall 84593
Value f3031(Value B8_25886, double T4_25887, Value kind3_25888, Value sd_25889) { Globals& G = *now_; 
Value q2_25891 = element(made(SHAPE(460), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_25888);
double n3_25892 = (equal(kind3_25888, TX(1964)) ? 3.0 : 9.0);
{ double j_25894 = 0.0;
for (; (j_25894 < n3_25892); (j_25894 = (j_25894 + 1.0))) {
{
double y_25895 = ({ double t51179 = (6.0 + (j_25894 * 13.0)); (t51179 + (5.0 * num(f3032(j_25894, sd_25889)))); }); double x_25896 = (((-T4_25887) / 2.0) + ((T4_25887 * 0.04) * num(f3032((j_25894 + 9.0), sd_25889)))); double W6_25897 = (T4_25887 * (0.5 + (0.5 * num(f3032((j_25894 + 20.0), sd_25889)))));
(void)({ const Value t51180 = B8_25886; ({ const Value t51181[] = {Value((x_25896 + ((T4_25887 - W6_25897) * num(f3032((j_25894 + 30.0), sd_25889))))), Value(y_25895), Value(W6_25897), Value(7.4), ({ const Value t51182 = q2_25891; ({ const Value t51183[] = {Value(function(w3033, "", 1, {}, 2))}; invoke(t51182, NM(41), SITE(32259), t51183, uint32_t(1)); }); }), Value(0.0)}; invoke(t51180, NM(204), SITE(32260), t51181, uint32_t(6)); }); });
(void)({ const Value t51184 = B8_25886; ({ const Value t51185[] = {Value(((x_25896 + ((T4_25887 - W6_25897) * num(f3032((j_25894 + 30.0), sd_25889)))) + 1.0)), Value((((x_25896 + ((T4_25887 - W6_25897) * num(f3032((j_25894 + 30.0), sd_25889)))) + W6_25897) - 1.0)), Value((y_25895 + 1.0)), Value((y_25895 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_25889, Value(j_25894)), Value((equal(kind3_25888, TX(1964)) ? 0.3 : 0.6)), ((Jmod(j_25894, 3.0) == 1.0) ? G.COOL_2358 : G.WARM17_2357)}; invoke(t51184, NM(1568), SITE(32261), t51185, uint32_t(11)); }); });
if (!equal(kind3_25888, TX(1639))) {
(void)({ const Value t51186 = B8_25886; ({ const Value t51187[] = {Value((x_25896 + ((T4_25887 - W6_25897) * num(f3032((j_25894 + 30.0), sd_25889))))), Value((y_25895 - 0.6)), Value(W6_25897), Value(1.9), add(sd_25889, Value(j_25894)), Value(0.5)}; invoke(t51186, NM(25), SITE(32262), t51187, uint32_t(6)); }); });
}
}
} }
{ double i_25899 = 0.0;
for (; (i_25899 < 4.0); (i_25899 = (i_25899 + 1.0))) {
{
double x_25900 = (((-T4_25887) / 2.0) + (T4_25887 * num(f3032((50.0 + i_25899), sd_25889))));
(void)({ const Value t51189 = B8_25886; ({ const Value t51190[] = {listed({listed({Value(x_25900), Value(0.0)}), listed({Value(x_25900), Value(120.0)})}), ({ const Value t51191 = B8_25886; ({ const Value t51192[] = {(truthy(double(i32(i_25899) & i32(1.0))) ? G.COOL_2358 : G.WARM17_2357), Value(0.8), Value(0.3)}; invoke(t51191, NM(171), SITE(32263), t51192, uint32_t(3)); }); }), Value(0.7)}; invoke(t51189, NM(195), SITE(32264), t51190, uint32_t(3)); }); });
}
} }
if (equal(kind3_25888, TX(1639))) {
{ double i_25901 = 0.0;
for (; (i_25901 < 4.0); (i_25901 = (i_25901 + 1.0))) {
(void)({ const Value t51194 = B8_25886; ({ const Value t51195[] = {listed({listed({Value(((-T4_25887) / 2.0)), Value((20.0 + (i_25901 * 26.0)))}), listed({Value((T4_25887 / 2.0)), Value((20.0 + (i_25901 * 26.0)))})}), ({ Value t51196 = G.METAL2_2365; element(t51196, Jmod(i_25901, 3.0)); }), Value(3.0)}; invoke(t51194, NM(195), SITE(32265), t51195, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 85332
Value w3110(const Call& c) { Globals& G = *now_; (void)c;   const double q2_26424 = num(c.fn->held_()[0]); const double d_26411 = num(c.fn->held_()[1]); const Value m3_26422 = c.fn->held_()[2]; const double R3_26423 = num(c.fn->held_()[3]);  Value i_26426 = c[0]; 
double a2_26427 = ((q2_26424 + ((d_26411 > 0.0) ? 0.0 : M_PI)) + ((num(i_26426) * G.TAU45_2459) / 3.0));
return listed({add(element(m3_26422, 0.0), Value(((std::cos(a2_26427) * R3_26423) * 1.25))), add(element(m3_26422, 1.0), Value(((std::sin(a2_26427) * R3_26423) * 0.52)))});
}
// lattice 87405
Value f3202(Value P14_27167, Value x_27168, double w0_27169, double w1_27170, Value h4_27171, double n3_27172) { 
Value l_27173 = listed({listed({listed({Value((num(x_27168) - w0_27169)), Value(0.0)}), listed({Value((num(x_27168) - w1_27170)), h4_27171})}), listed({listed({add(x_27168, Value(w0_27169)), Value(0.0)}), listed({add(x_27168, Value(w1_27170)), h4_27171})})});
{ double i_27174 = 0.0;
for (; (i_27174 < n3_27172); (i_27174 = (i_27174 + 1.0))) {
{
double a2_27175 = ((num(h4_27171) * i_27174) / n3_27172); double b_27176 = ((num(h4_27171) * (i_27174 + 1.0)) / n3_27172);
(void)({ const Value t53912 = l_27173; ({ const Value t53913[] = {listed({listed({Value((num(x_27168) - num(f3203(a2_27175, w0_27169, w1_27170, h4_27171)))), Value(a2_27175)}), listed({add(x_27168, f3203(b_27176, w0_27169, w1_27170, h4_27171)), Value(b_27176)})}), listed({listed({add(x_27168, f3203(a2_27175, w0_27169, w1_27170, h4_27171)), Value(a2_27175)}), listed({Value((num(x_27168) - num(f3203(b_27176, w0_27169, w1_27170, h4_27171)))), Value(b_27176)})}), listed({listed({Value((num(x_27168) - num(f3203(b_27176, w0_27169, w1_27170, h4_27171)))), Value(b_27176)}), listed({add(x_27168, f3203(b_27176, w0_27169, w1_27170, h4_27171)), Value(b_27176)})})}; invoke(t53912, NM(5), SITE(34011), t53913, uint32_t(3)); }); });
}
} }
return l_27173;
}
// slimtower 89472
Value f3285(Value K_27824, double X_27825, double D9_27826) { Globals& G = *now_; if (missing(D9_27826)) D9_27826 = 2500.0; 
const Value t55193 = K_27824; needObject(t55193); Value L2_27827 = get(t55193, NM(190), SITE(34835)); Value mixc12_27828 = get(t55193, NM(189), SITE(34836)); Value css11_27829 = get(t55193, NM(188), SITE(34837)); Value tone3_27830 = get(t55193, NM(248), SITE(34838)); Value c2_27831 = get(t55193, NM(99), SITE(34839)); double m3_27832 = ({ Value t55194 = get(K_27824, NM(154), SITE(34840)); (num(t55194) / num(add(Value(D9_27826), get(K_27824, NM(249), SITE(34841))))); }); Value x_27833 = ({ const Value t55195 = K_27824; ({ const Value t55196[] = {Value(X_27825), Value(D9_27826)}; invoke(t55195, NM(260), SITE(34842), t55196, uint32_t(2)); }); });
if ((less(x_27833, Value((num(get(get(K_27824, NM(204), SITE(34843)), NM(0), SITE(34844))) - (60.0 * m3_27832))), 0) || less(x_27833, add(get(K_27824, NM(264), SITE(34845)), Value((60.0 * m3_27832))), 1))) {
return undefined;
}
Value n3_27834 = ({ const Value t55197[] = {K_27824}; call(G.eve3_2639, undefined, t55197, uint32_t(1)); }); Value P14_27835 = ({ const Value t55198[] = {K_27824, x_27833, ({ const Value t55199 = K_27824; ({ const Value t55200[] = {Value((num(({ const Value t55201 = get(K_27824, NM(90), SITE(34846)); ({ const Value t55202[] = {Value(X_27825)}; invoke(t55201, NM(338), SITE(34847), t55202, uint32_t(1)); }); })) - 4.0)), Value(D9_27826)}; invoke(t55199, NM(261), SITE(34848), t55200, uint32_t(2)); }); }), Value(m3_27832), TX(1427)}; call(G.pen5_2630, undefined, t55198, uint32_t(5)); }); double day17_27836 = double(i32(std::floor(num(({ Value t55203 = get(get(K_27824, NM(90), SITE(34849)), NM(320), SITE(34850)); add(t55203, Value((num(get(get(K_27824, NM(92), SITE(34851)), NM(93), SITE(34852))) / 24.0))); })))) & i32(1.0)); Value col_27837 = (truthy(day17_27836) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_27838 = ({ const Value t55204[] = {({ const Value t55205[] = {({ const Value t55206[] = {Value(D9_27826), ({ const Value t55207 = L2_27827; ({ const Value t55208[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t55207, NM(229), SITE(34853), t55208, uint32_t(1)); }); })}; call(tone3_27830, undefined, t55206, uint32_t(2)); }), get(L2_27827, NM(62), SITE(34854)), Value((0.34 * (1.0 - num(get(L2_27827, NM(223), SITE(34855))))))}; call(mixc12_27828, undefined, t55205, uint32_t(3)); }), col_27837, Value((0.62 * num(n3_27834)))}; call(mixc12_27828, undefined, t55204, uint32_t(3)); }); Value sx_27840 = get(get(get(K_27824, NM(287), SITE(34856)), NM(222), SITE(34857)), NM(293), SITE(34858)); Value l_27841 = Value(array());
if (less(n3_27834, Value(0.05), 1)) {
(void)({ const Value t55209[] = {K_27824, x_27833, ({ const Value t55210 = P14_27835; ({ const Value t55211[] = {Value(330.0)}; invoke(t55210, NM(198), SITE(34859), t55211, uint32_t(1)); }); }), Value((230.0 * m3_27832)), col_27837, Value((0.26 * num(n3_27834)))}; call(G.glow2_1917, undefined, t55209, uint32_t(6)); });
}
{ double h4_27846 = 0.0;
for (; (h4_27846 <= 497.0); (void)(h4_27846 = (h4_27846 + 41.4))) {
(void)({ const Value t55213 = l_27841; ({ const Value t55214[] = {listed({Value((-num(f3286(h4_27846)))), Value(h4_27846)})}; invoke(t55213, NM(5), SITE(34860), t55214, uint32_t(1)); }); });
} }
{ double h4_27847 = 497.0;
for (; (h4_27847 >= (-1.0)); (void)(h4_27847 = (h4_27847 - 41.4))) {
(void)({ const Value t55216 = l_27841; ({ const Value t55217[] = {listed({f3286(Jmax(0.0, h4_27847)), Value(h4_27847)})}; invoke(t55216, NM(5), SITE(34861), t55217, uint32_t(1)); }); });
} }
Value g_27842 = ({ const Value t55218 = c2_27831; ({ const Value t55219[] = {Value((num(x_27833) - (26.0 * m3_27832))), Value(0.0), add(x_27833, Value((26.0 * m3_27832))), Value(0.0)}; invoke(t55218, NM(225), SITE(34862), t55219, uint32_t(4)); }); }); double s2_27843 = std::sin((num(sx_27840) - (num(({ const Value t55220 = get(K_27824, NM(90), SITE(34863)); ({ const Value t55221[] = {get(K_27824, NM(81), SITE(34864))}; invoke(t55220, NM(384), SITE(34865), t55221, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t55222 = g_27842; ({ const Value t55223[] = {Value(((s2_27843 > 0.0) ? 1.0 : 0.0)), ({ const Value t55224[] = {({ const Value t55225[] = {body3_27838, G.WHITE23_2619, Value((0.24 * num(get(L2_27827, NM(223), SITE(34866)))))}; call(mixc12_27828, undefined, t55225, uint32_t(3)); })}; call(css11_27829, undefined, t55224, uint32_t(1)); })}; invoke(t55222, NM(226), SITE(34867), t55223, uint32_t(2)); }); });
(void)({ const Value t55226 = g_27842; ({ const Value t55227[] = {Value(((s2_27843 > 0.0) ? 0.0 : 1.0)), ({ const Value t55228[] = {({ const Value t55229[] = {body3_27838, get(L2_27827, NM(62), SITE(34868)), Value(0.34)}; call(mixc12_27828, undefined, t55229, uint32_t(3)); })}; call(css11_27829, undefined, t55228, uint32_t(1)); })}; invoke(t55226, NM(226), SITE(34869), t55227, uint32_t(2)); }); });
(void)({ const Value t55230 = P14_27835; ({ const Value t55231[] = {l_27841, g_27842, Value(false)}; invoke(t55230, NM(203), SITE(34870), t55231, uint32_t(3)); }); });
Value net4_27844 = Value(array());
{ double h4_27848 = 6.0;
for (; (h4_27848 < 490.0); (void)(h4_27848 = (h4_27848 + 24.0))) {
{
Value a2_27849 = f3286(h4_27848); Value b_27850 = f3286((h4_27848 + 24.0));
(void)({ const Value t55233 = net4_27844; ({ const Value t55234[] = {listed({listed({Value((-num(a2_27849))), Value(h4_27848)}), listed({Value((num(a2_27849) * 0.1)), Value((h4_27848 + 24.0))})}), listed({listed({Value(((-num(a2_27849)) * 0.1)), Value(h4_27848)}), listed({b_27850, Value((h4_27848 + 24.0))})}), listed({listed({a2_27849, Value(h4_27848)}), listed({Value(((-num(a2_27849)) * 0.1)), Value((h4_27848 + 24.0))})}), listed({listed({Value((num(a2_27849) * 0.1)), Value(h4_27848)}), listed({Value((-num(b_27850))), Value((h4_27848 + 24.0))})})}; invoke(t55233, NM(5), SITE(34871), t55234, uint32_t(4)); }); });
}
} }
(void)({ const Value t55235 = P14_27835; ({ const Value t55236[] = {net4_27844, ({ const Value t55237[] = {({ const Value t55238[] = {body3_27838, get(L2_27827, NM(62), SITE(34872)), Value(0.4)}; call(mixc12_27828, undefined, t55238, uint32_t(3)); }), Value(0.5)}; call(css11_27829, undefined, t55237, uint32_t(2)); }), Value(0.55)}; invoke(t55235, NM(205), SITE(34873), t55236, uint32_t(3)); }); });
(void)({ const Value t55239 = P14_27835; ({ const Value t55240[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t55241[] = {({ const Value t55242[] = {body3_27838, G.WHITE23_2619, Value((0.3 * num(get(L2_27827, NM(223), SITE(34874)))))}; call(mixc12_27828, undefined, t55242, uint32_t(3)); })}; call(css11_27829, undefined, t55241, uint32_t(1)); }), Value(false)}; invoke(t55239, NM(203), SITE(34875), t55240, uint32_t(3)); }); });
(void)({ const Value t55243 = P14_27835; ({ const Value t55244[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t55245[] = {({ const Value t55246[] = {body3_27838, G.WHITE23_2619, Value((0.3 * num(get(L2_27827, NM(223), SITE(34876)))))}; call(mixc12_27828, undefined, t55246, uint32_t(3)); })}; call(css11_27829, undefined, t55245, uint32_t(1)); }), Value(false)}; invoke(t55243, NM(203), SITE(34877), t55244, uint32_t(3)); }); });
(void)({ const Value t55247 = P14_27835; ({ const Value t55248[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t55249[] = {({ const Value t55250[] = {({ const Value t55251[] = {({ const Value t55252 = L2_27827; ({ const Value t55253[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t55252, NM(229), SITE(34878), t55253, uint32_t(1)); }); }), get(L2_27827, NM(238), SITE(34879)), Value(0.4)}; call(mixc12_27828, undefined, t55251, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_27834}; call(mixc12_27828, undefined, t55250, uint32_t(3)); })}; call(css11_27829, undefined, t55249, uint32_t(1)); }), Value(false)}; invoke(t55247, NM(204), SITE(34880), t55248, uint32_t(6)); }); });
(void)({ const Value t55254 = P14_27835; ({ const Value t55255[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t55256[] = {({ const Value t55257[] = {body3_27838, get(L2_27827, NM(62), SITE(34881)), Value(0.1)}; call(mixc12_27828, undefined, t55257, uint32_t(3)); })}; call(css11_27829, undefined, t55256, uint32_t(1)); }), Value(false)}; invoke(t55254, NM(203), SITE(34882), t55255, uint32_t(3)); }); });
if (less(n3_27834, Value(0.05), 1)) {
for (Walk t55258(listed({Value(634.0), Value(497.0)})); t55258.next();) { Value h4_27851 = t55258.now();
{
(void)({ const Value t55260 = ({ const Value t55259[] = {G.WHITE23_2619, Value((num(n3_27834) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_27824, NM(94), SITE(34883))) * 2.0)), 2.0)))))}; call(css11_27829, undefined, t55259, uint32_t(2)); }); set(c2_27831, NM(49), t55260, SITE(34884)); t55260; });
(void)({ const Value t55261 = c2_27831; ({ const Value t55262[] = {Value((num(x_27833) - 0.9)), Value((num(({ const Value t55263 = P14_27835; ({ const Value t55264[] = {h4_27851}; invoke(t55263, NM(198), SITE(34885), t55264, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t55261, NM(235), SITE(34886), t55262, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 90564
Value w3398(const Call& c) { (void)c;   const double a2_28577 = num(c.fn->held_()[0]); const double w_28578 = num(c.fn->held_()[1]);  Value __28599 = c[0]; Value e_28600 = c[1]; 
return listed({listed({Value(((a2_28577 + 0.5) + ((num(e_28600) * w_28578) * 0.055))), Value(0.0)}), listed({Value(((a2_28577 + 0.62) + ((num(e_28600) * w_28578) * 0.055))), Value(1.0)})});
}
// bigferry 91260
Value f3443(Value K_29029, Value i_29030, Value T4_29031) { Globals& G = *now_; 
const Value t58633 = listOf(({ const Value t58629[] = {({ Value t58632 = get(K_29029, NM(94), SITE(36401)); add(t58632, Value((500.0 * num(({ const Value t58630 = T4_29031; ({ const Value t58631[] = {Value(1.0)}; invoke(t58630, NM(97), SITE(36402), t58631, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1712, undefined, t58629, uint32_t(4)); })); Value u_29032 = element(t58633, 0.0); Value off3_29033 = element(t58633, 1.0); Value h4_29034 = element(t58633, 2.0); Value z_29035 = add(get(i_29030, NM(74), SITE(36403)), off3_29033); Value P14_29036 = ({ const Value t58634[] = {K_29029, ({ const Value t58635 = K_29029; ({ const Value t58636[] = {add(get(i_29030, NM(81), SITE(36404)), u_29032), z_29035}; invoke(t58635, NM(260), SITE(36405), t58636, uint32_t(2)); }); }), ({ const Value t58637 = K_29029; ({ const Value t58638[] = {Value(0.0), z_29035}; invoke(t58637, NM(261), SITE(36406), t58638, uint32_t(2)); }); }), Value(({ Value t58639 = get(K_29029, NM(154), SITE(36407)); (num(t58639) / num(add(z_29035, get(K_29029, NM(249), SITE(36408))))); })), get(T4_29031, NM(195), SITE(36409)), ({ const Value t58640[] = {h4_29034, Value(0.2)}; call(G.broad_1713, undefined, t58640, uint32_t(2)); })}; call(G.pen5_2630, undefined, t58634, uint32_t(6)); }); Value q2_29037 = get(T4_29031, NM(197), SITE(36410)); const Value t58641 = K_29029; needObject(t58641); Value L2_29038 = get(t58641, NM(190), SITE(36411));
if ((({ Value t58645 = ({ const Value t58642 = P14_29036; ({ const Value t58643[] = {Value(0.0)}; invoke(t58642, NM(76), SITE(36412), t58643, uint32_t(1)); }); }); less(t58645, Value(({ Value t58644 = get(get(K_29029, NM(204), SITE(36413)), NM(0), SITE(36414)); (num(t58644) - (160.0 * num(get(P14_29036, NM(191), SITE(36415))))); })), 0); }) || ({ Value t58649 = ({ const Value t58646 = P14_29036; ({ const Value t58647[] = {Value(0.0)}; invoke(t58646, NM(76), SITE(36416), t58647, uint32_t(1)); }); }); less(t58649, ({ Value t58648 = get(K_29029, NM(264), SITE(36417)); add(t58648, Value((160.0 * num(get(P14_29036, NM(191), SITE(36418)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t58650 = P14_29036; ({ const Value t58651[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58652[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_29037, undefined, t58652, uint32_t(1)); })}; invoke(t58650, NM(203), SITE(36419), t58651, uint32_t(2)); }); });
(void)({ const Value t58653 = P14_29036; ({ const Value t58654[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58655[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_29037, undefined, t58655, uint32_t(1)); })}; invoke(t58653, NM(203), SITE(36420), t58654, uint32_t(2)); }); });
(void)({ const Value t58656 = P14_29036; ({ const Value t58657[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t58658[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29037, undefined, t58658, uint32_t(1)); })}; invoke(t58656, NM(204), SITE(36421), t58657, uint32_t(5)); }); });
(void)({ const Value t58659 = P14_29036; ({ const Value t58660[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t58661[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29037, undefined, t58661, uint32_t(1)); })}; invoke(t58659, NM(204), SITE(36422), t58660, uint32_t(5)); }); });
(void)({ const Value t58662 = P14_29036; ({ const Value t58663[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t58664[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29037, undefined, t58664, uint32_t(1)); })}; invoke(t58662, NM(204), SITE(36423), t58663, uint32_t(5)); }); });
(void)({ const Value t58665 = P14_29036; ({ const Value t58666[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t58667[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29037, undefined, t58667, uint32_t(1)); })}; invoke(t58665, NM(204), SITE(36424), t58666, uint32_t(5)); }); });
(void)({ const Value t58668 = P14_29036; ({ const Value t58669[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t58670[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29037, undefined, t58670, uint32_t(1)); }), Value(false)}; invoke(t58668, NM(204), SITE(36425), t58669, uint32_t(6)); }); });
(void)({ const Value t58671[] = {K_29029, P14_29036, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_29030, NM(72), SITE(36426)), made(SHAPE(512), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2646, undefined, t58671, uint32_t(10)); });
(void)({ const Value t58672 = P14_29036; ({ const Value t58673[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t58674[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_29037, undefined, t58674, uint32_t(1)); }), Value(false)}; invoke(t58672, NM(204), SITE(36427), t58673, uint32_t(6)); }); });
if (less(({ const Value t58675[] = {K_29029}; call(G.eve3_2639, undefined, t58675, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t58676 = P14_29036; ({ const Value t58677[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t58678 = K_29029; ({ const Value t58679[] = {({ const Value t58680 = K_29029; ({ const Value t58681[] = {get(L2_29038, NM(238), SITE(36428)), G.WHITE23_2619, Value(0.5)}; invoke(t58680, NM(189), SITE(36429), t58681, uint32_t(3)); }); }), Value(0.4)}; invoke(t58678, NM(188), SITE(36430), t58679, uint32_t(2)); }); }), Value(false)}; invoke(t58676, NM(203), SITE(36431), t58677, uint32_t(3)); }); });
}
(void)({ const Value t58682[] = {K_29029, P14_29036, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_29030, NM(72), SITE(36432)), ({ const Value t58683 = K_29029; ({ const Value t58684[] = {get(L2_29038, NM(238), SITE(36433)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t58683, NM(189), SITE(36434), t58684, uint32_t(3)); }); })}; call(G.steam_2688, undefined, t58682, uint32_t(9)); });
return undefined;
}
Value w3443(const Call& c) { (void)c;  return Value(f3443(c[0], c[1], c[2])); }
// solid3 97742
bool f3564(Value q2_29965) { 
return ((((!truthy(get(q2_29965, NM(841), SITE(37510))) && !truthy(get(q2_29965, NM(1634), SITE(37511)))) && less(get(q2_29965, NM(32), SITE(37512)), Value(1.7), 3)) && less(get(q2_29965, NM(134), SITE(37513)), Value(0.42), 1)) && (less(get(q2_29965, NM(155), SITE(37514)), Value(1.5), 3) || ((less(get(q2_29965, NM(155), SITE(37515)), Value(0.6), 1) && less(get(q2_29965, NM(32), SITE(37516)), Value(5.0), 1)) && ({ Value t60627 = get(q2_29965, NM(38), SITE(37517)); less(t60627, Value((1.03 * num(get(q2_29965, NM(423), SITE(37518))))), 1); }))));
}
// function 97962
Value w3578(const Call& c) { (void)c;     Value s2_30058 = c[0]; 
return listed({get(s2_30058, NM(598), SITE(37828)), (truthy(get(s2_30058, NM(209), SITE(37832))) ? get(get(s2_30058, NM(209), SITE(37829)), NM(599), SITE(37830)) : get(s2_30058, NM(599), SITE(37831)))});
}
// round13 98459
double f3675(Value p_30490, Value q2_30491) { 
return (((!truthy(get(p_30490, NM(81), SITE(38509))) || !truthy(get(q2_30491, NM(81), SITE(38510)))) || (!equal(get(get(p_30490, NM(81), SITE(38511)), NM(9), SITE(38512)), TX(1711)) && !equal(get(get(q2_30491, NM(81), SITE(38513)), NM(9), SITE(38514)), TX(1711)))) ? 0.0 : (0.25 * ({ Value t61628 = get(get(p_30490, NM(81), SITE(38505)), NM(827), SITE(38506)); Jmin(num(t61628), num(get(get(q2_30491, NM(81), SITE(38507)), NM(827), SITE(38508)))); })));
}
// front 101782
Value w3819(const Call& c) { (void)c;   const Value front5_31419 = c.fn->held_()[0]; const Value base9_31408 = c.fn->held_()[1]; const double N8_31412 = num(c.fn->held_()[2]);  Value y_31441 = c[0]; 
return f3812(front5_31419, y_31441, base9_31408, N8_31412);
}
// function 101962
Value w3856(const Call& c) { (void)c;   const Value p_31671 = c.fn->held_()[0];  Value v_31678 = c[0]; Value e_31679 = c[1]; 
return Value((num(element(p_31671, e_31679)) - num(v_31678)));
}
// plain8 102071
Value f3882(double w_31762, double h4_31763, double belt2_31764, Value box10_31765) { 
double W6_31766 = (w_31762 / 2.0); Value sec6_31767 = (truthy(box10_31765) ? listed({listed({Value((W6_31766 * 0.8)), Value(26.0)}), listed({Value((W6_31766 * 0.97)), Value(34.0)}), listed({Value(W6_31766), Value(60.0)}), listed({Value(W6_31766), Value((h4_31763 * 0.93))}), listed({Value((W6_31766 * 0.97)), Value((h4_31763 * 0.98))}), listed({Value((W6_31766 * 0.8)), Value(h4_31763)}), listed({Value(0.0), Value(h4_31763)})}) : listed({listed({Value((W6_31766 * 0.78)), Value(16.0)}), listed({Value((W6_31766 * 0.92)), Value(22.0)}), listed({Value(W6_31766), Value(45.0)}), listed({Value((W6_31766 * 0.99)), Value((belt2_31764 * 0.85))}), listed({Value((W6_31766 * 0.93)), Value(belt2_31764)}), listed({Value((W6_31766 * 0.74)), Value((h4_31763 * 0.93))}), listed({Value((W6_31766 * 0.6)), Value((h4_31763 * 0.985))}), listed({Value((W6_31766 * 0.3)), Value(h4_31763)}), listed({Value(0.0), Value(h4_31763)})}));
Value glass3_31769 = glue({TX(2295), Value(((-W6_31766) * 0.68)), TX(25), Value((belt2_31764 + 2.0)), TX(2296), Value(((-W6_31766) * 0.56)), TX(25), Value((h4_31763 * 0.93)), TX(2296), Value((W6_31766 * 0.56)), TX(25), Value((h4_31763 * 0.93)), TX(2296), Value((W6_31766 * 0.68)), TX(25), Value((belt2_31764 + 2.0)), TX(2297)}); double low9_31770 = Jmin(belt2_31764, 100.0);
return made(SHAPE(579), {Value(w_31762), Value(h4_31763), Value(belt2_31764), sec6_31767, (truthy(box10_31765) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w3888, "rear", 1, {box10_31765, glass3_31769, Value(h4_31763), Value(W6_31766), Value(low9_31770), sec6_31767}, 0)), Value(function(w3889, "front", 1, {box10_31765, Value(W6_31766), Value(h4_31763), glass3_31769, Value(low9_31770), sec6_31767}, 0))});
}
// wideH 102185
double f3903(Value y_31869, double zH_31810, Value E2_31780, Value w_31789, Value len_31791, Value Ol_31799) { Globals& G = *now_; 
Value z_31870 = add(Value(zH_31810), y_31869); Value t_31871 = f3902(z_31870, Ol_31799, len_31791); Value s2_31872 = get(E2_31780, NM(1695), SITE(40051));
Value q2_31873 = Value(0.0);
{ double i_31874 = 1.0;
for (; ({ double t64160 = i_31874; less(Value(t64160), lengthOf(s2_31872, SITE(40052)), 0); }); (i_31874 = (i_31874 + 1.0))) {
if (({ double t64161 = (num(t_31871) - 3.0); less(Value(t64161), element(element(s2_31872, i_31874), 1.0), 2); })) {
{
(void)(q2_31873 = ({ const Value t64162[] = {element(element(s2_31872, (i_31874 - 1.0)), 0.0), element(element(s2_31872, i_31874), 0.0), ({ const Value t64163[] = {Value(({ double t64166 = ({ double t64164 = (num(t_31871) - 3.0); (t64164 - num(element(element(s2_31872, (i_31874 - 1.0)), 1.0))); }); (t64166 / Jmax(0.01, ({ Value t64165 = element(element(s2_31872, i_31874), 1.0); (num(t64165) - num(element(element(s2_31872, (i_31874 - 1.0)), 1.0))); }))); }))}; call(G.clamp_25, undefined, t64163, uint32_t(1)); })}; call(G.mix_26, undefined, t64162, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t64169 = ({ const Value t64167 = q2_31873; truthy(t64167) ? t64167 : Value((num(w_31789) / 2.0)); }); (num(t64169) * num(({ const Value t64168[] = {get(E2_31780, NM(418), SITE(40053)), Value((num(z_31870) / num(len_31791)))}; call(G.line4_3155, undefined, t64168, uint32_t(2)); }))); });
}
Value w3903(const Call& c) { (void)c; const double zH_31810 = num(c.fn->held_()[0]); const Value E2_31780 = c.fn->held_()[1]; const Value w_31789 = c.fn->held_()[2]; const Value len_31791 = c.fn->held_()[3]; const Value Ol_31799 = c.fn->held_()[4]; return Value(f3903(c[0], zH_31810, E2_31780, w_31789, len_31791, Ol_31799)); }
// W6 102304
Value f3920(Value y_32029, Value E2_31780) { Globals& G = *now_; 
Value s2_32030 = get(E2_31780, NM(1695), SITE(40084));
if (less(y_32029, element(element(s2_32030, 0.0), 1.0), 2)) {
return element(element(s2_32030, 0.0), 0.0);
}
{ double i_32031 = 1.0;
for (; ({ double t64227 = i_32031; less(Value(t64227), lengthOf(s2_32030, SITE(40085)), 0); }); (i_32031 = (i_32031 + 1.0))) {
if (less(y_32029, element(element(s2_32030, i_32031), 1.0), 2)) {
return ({ const Value t64228[] = {element(element(s2_32030, (i_32031 - 1.0)), 0.0), element(element(s2_32030, i_32031), 0.0), Value(({ double t64230 = (num(y_32029) - num(element(element(s2_32030, (i_32031 - 1.0)), 1.0))); (t64230 / Jmax(0.01, ({ Value t64229 = element(element(s2_32030, i_32031), 1.0); (num(t64229) - num(element(element(s2_32030, (i_32031 - 1.0)), 1.0))); }))); }))}; call(G.mix_26, undefined, t64228, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w3920(const Call& c) { (void)c; const Value E2_31780 = c.fn->held_()[0]; return Value(f3920(c[0], E2_31780)); }
// function 102800
Value w4032(const Call& c) { (void)c;   const Value r_32555 = c.fn->held_()[0];  Value p_32574 = c[0]; 
return ({ Arr* t64679 = array(2); spread(t64679, p_32574); t64679->push(r_32555); Value{t64679}; });
}
// bump2 102828
Value w4037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32595 = c[0]; Value y02_32596 = c[1]; Value y12_32597 = c[2]; Value kind3_32598 = c[3]; Value w_32599 = c[4]; Value t64705 = c[5]; if (t64705.undef()) t64705 = Value((num(w_32599) - 3.0)); Value w0_32600 = t64705; Value t64706 = c[6]; if (t64706.undef()) t64706 = Value(0.0); Value b_32601 = t64706; 
Value d_32602 = ({ const Value t64707[] = {y02_32596, w0_32600, y12_32597, w_32599, Value(Jmin(4.0, ((num(y12_32597) - num(y02_32596)) / 3.0))), Value(0.0), b_32601}; call(G.pan_3164, undefined, t64707, uint32_t(7)); }); const Value t64708 = listOf(element(G.COLB_3175, kind3_32598)); Value lo_32603 = element(t64708, 0.0); Value hi_32604 = element(t64708, 1.0);
if (!equal(kind3_32598, TX(1430))) {
(void)({ const Value t64709 = P14_32595; ({ const Value t64710[] = {d_32602, lo_32603}; invoke(t64709, NM(154), SITE(40270), t64710, uint32_t(2)); }); });
}
(void)({ const Value t64711 = P14_32595; ({ const Value t64712[] = {d_32602, y02_32596, add(y12_32597, b_32601), (equal(kind3_32598, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32604, Value(0.9)}), listed({Value(0.8), hi_32604, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.6), hi_32604, Value(0.0)}), listed({Value(1.0), hi_32604, Value((equal(kind3_32598, TX(1430)) ? 0.3 : 0.75))})}))}; invoke(t64711, NM(192), SITE(40271), t64712, uint32_t(4)); }); });
if (!equal(kind3_32598, TX(1430))) {
(void)({ const Value t64713 = P14_32595; ({ const Value t64714[] = {d_32602, Value((-num(w_32599))), w_32599, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.1), TX(1408), Value(0.0)}), listed({Value(0.9), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t64713, NM(1708), SITE(40272), t64714, uint32_t(4)); }); });
}
(void)({ const Value t64715 = P14_32595; ({ const Value t64716[] = {d_32602, Value(0.45), TX(1408), Value(0.5)}; invoke(t64715, NM(156), SITE(40273), t64716, uint32_t(4)); }); });
return undefined;
}
// bikehat 106688
Value f4083(Value P14_32824, double y_32825, double front5_32826) { Globals& G = *now_; 
Value d_32827 = glue({TX(2341), Value((y_32825 - 1.0)), TX(2342), Value((y_32825 + 11.0)), TX(2343), Value((y_32825 + 13.0)), TX(2344), Value((y_32825 + 13.0)), TX(2345), Value((y_32825 + 13.0)), TX(2346), Value((y_32825 + 11.0)), TX(2347), Value((y_32825 - 1.0)), TX(2314), Value((y_32825 - (truthy(front5_32826) ? (-2.0) : 4.0))), TX(2348), Value((y_32825 - 1.0)), TX(2297)});
if (!truthy(front5_32826)) {
(void)({ const Value t65575 = P14_32824; ({ const Value t65576[] = {({ const Value t65577[] = {Value(0.0), Value((y_32825 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3163, undefined, t65577, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t65575, NM(154), SITE(40645), t65576, uint32_t(2)); }); });
}
(void)({ const Value t65578 = P14_32824; ({ const Value t65579[] = {d_32827, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t65578, NM(154), SITE(40646), t65579, uint32_t(2)); }); });
(void)({ const Value t65580 = P14_32824; ({ const Value t65581[] = {d_32827, Value((y_32825 - 3.0)), Value((y_32825 + 13.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t65580, NM(192), SITE(40647), t65581, uint32_t(4)); }); });
for (Walk t65582(listed({Value(3.6)})); t65582.next();) { Value x_32828 = t65582.now();
(void)({ const Value t65583 = P14_32824; ({ const Value t65584[] = {glue({TX(2295), x_32828, TX(25), Value((y_32825 + 1.0)), TX(2296), Value((num(x_32828) * 0.7)), TX(25), Value((y_32825 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t65583, NM(1709), SITE(40648), t65584, uint32_t(4)); }); });
}
(void)({ const Value t65585 = P14_32824; ({ const Value t65586[] = {({ const Value t65587[] = {Value((-0.9)), Value((y_32825 + 1.0)), Value(0.9), Value((y_32825 + 11.0)), Value(0.8)}; call(G.bx_3162, undefined, t65587, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65585, NM(154), SITE(40649), t65586, uint32_t(2)); }); });
(void)({ const Value t65588 = P14_32824; ({ const Value t65589[] = {d_32827, Value(0.4), TX(1408), Value(0.6)}; invoke(t65588, NM(156), SITE(40650), t65589, uint32_t(4)); }); });
return undefined;
}
// function 139811
Value w4299(const Call& c) { (void)c;   const Value b_34093 = c.fn->held_()[0];  Value x2_34100 = c[0]; 
return Value(!truthy(({ const Value t68272 = get(b_34093, NM(825), SITE(42500)); ({ const Value t68273[] = {get(x2_34100, NM(1), SITE(42501))}; invoke(t68272, NM(241), SITE(42502), t68273, uint32_t(1)); }); })));
}
// shelf 139387
Value f4304(Value s2_34120) { 
return ({ const Value t68301 = ({ Value t68299; t68299 = ({ const Value t68300 = get(s2_34120, NM(1054), SITE(42540)); if (t68300.none()) goto L68298; get(t68300, NM(1860), SITE(42541)); }); L68298: t68299; }); truthy(t68301) ? t68301 : Value(array()); });
}
// knows 139389
Value f4307(Value s2_34125, Value k_34126, double v_34127) { if (missing(v_34127)) v_34127 = 1.0; 
(void)({ const double t68314 = v_34127; put(({ const Value t68313 = get(s2_34125, NM(1815), SITE(42549)); Value t68312 = get(t68313, NM(1763), SITE(42547)); if (!truthy(t68312)) { t68312 = Value(object()); set(t68313, NM(1763), t68312, SITE(42548)); } t68312; }), k_34126, Value(t68314)); t68314; });
return undefined;
}
// drop2 142044
double f4524(Value f3_34817, Value v_34818, Value start3_34806) { 
return (looseEqual(v_34818, null) ? 0.0 : Jmax(0.0, (num(element(start3_34806, f3_34817)) - num(v_34818))));
}
// function 142606
Value w4603(const Call& c) { (void)c;   const Value q2_35040 = c.fn->held_()[0];  Value c3_35043 = c[0]; 
return ({ Value t71674; t71674 = ({ const Value t71676 = ({ const Value t71675 = q2_35040; if (t71675.none()) goto L71673; get(t71675, NM(1363), SITE(45768)); }); if (t71676.none()) goto L71673; ({ const Value t71677[] = {get(c3_35043, NM(78), SITE(45769))}; invoke(t71676, NM(241), SITE(45770), t71677, uint32_t(1)); }); }); L71673: t71674; });
}
// function 143516
Value w4640(const Call& c) { (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p3_35254 = c[0]; 
(void)({ const Value t72165 = p3_35254; ({ const Value t72166[] = {Value((-0.21)), Value((truthy(get(s2_35211, NM(2031), SITE(46057))) ? 0.0 : (-0.62))), Value(function(w4641, "", 1, {s2_35211}, 2))}; invoke(t72165, NM(404), SITE(46058), t72166, uint32_t(3)); }); });
return undefined;
}
// function 145322
Value w4804(const Call& c) { (void)c;     Value p3_35786 = c[0]; 
for (Walk t73356(listed({Value((-0.03)), Value(0.03)})); t73356.next();) { Value a2_35787 = t73356.now();
(void)({ const Value t73357 = p3_35786; ({ const Value t73358[] = {a2_35787, Value(0.018), Value(0.024), TX(3791), TX(3723), Value(0.006)}; invoke(t73357, NM(80), SITE(46768), t73358, uint32_t(6)); }); });
}
(void)({ const Value t73359 = p3_35786; ({ const Value t73360[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3723), Value(0.006)}; invoke(t73359, NM(156), SITE(46769), t73360, uint32_t(3)); }); });
return undefined;
}
// function 146544
Value w4893(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36113 = c[0]; 
return ({ const Value t74436[] = {p2_36113}; call(G.helmet_4558, undefined, t74436, uint32_t(1)); });
}
// function 146594
Value w4902(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36057 = c.fn->held_()[0];  Value p2_36127 = c[0]; 
if (truthy(({ const Value t74502[] = {H5_36057, TX(3896)}; call(G.has7_4546, undefined, t74502, uint32_t(2)); }))) {
{
(void)({ const Value t74503 = p2_36127; ({ const Value t74504[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(3990)}; invoke(t74503, NM(97), SITE(47357), t74504, uint32_t(5)); }); });
if (less(get(p2_36127, NM(107), SITE(47358)), Value(40.0), 1)) {
{ double a2_36129 = 0.06;
for (; (a2_36129 < 1.24); (void)(a2_36129 = (a2_36129 + 0.08))) {
{ double b_36130 = 0.06;
for (; (b_36130 < 0.76); (void)(b_36130 = (b_36130 + 0.08))) {
(void)({ const Value t74507 = p2_36127; ({ const Value t74508[] = {Value(a2_36129), Value(b_36130), Value(0.011), Value(0.011), TX(3991), Value(0.0)}; invoke(t74507, NM(97), SITE(47359), t74508, uint32_t(6)); }); });
} }
} }
}
Value n3_36128 = ({ const Value t74509[] = {Value(std::floor(((num(get(H5_36057, NM(1862), SITE(47360))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp36_4529, undefined, t74509, uint32_t(3)); });
{ double i_36131 = 0.0;
for (; (i_36131 < 11.0); (i_36131 = (i_36131 + 1.0))) {
{
double a2_36132 = (0.08 + (i_36131 * 0.072)); double L2_36133 = (0.13 + (i_36131 * 0.017));
if ((i_36131 == 3.0)) {
{
(void)({ const Value t74511 = p2_36127; ({ const Value t74512[] = {Value(a2_36132), Value((0.68 - L2_36133)), Value(function(w4903, "", 1, {Value(L2_36133)}, 2))}; invoke(t74511, NM(404), SITE(47361), t74512, uint32_t(3)); }); });
(void)({ const Value t74513 = p2_36127; ({ const Value t74514[] = {TX(3992), Value(a2_36132), Value(((0.69 - L2_36133) - 0.06)), Value(0.035), TX(3891)}; invoke(t74513, NM(93), SITE(47362), t74514, uint32_t(5)); }); });
}
} else {
if (({ double t74515 = i_36131; less(Value(t74515), add(n3_36128, Value(1.0)), 0); })) {
(void)({ const Value t74516 = p2_36127; ({ const Value t74517[] = {Value(a2_36132), Value((0.68 - L2_36133)), Value(function(w4905, "", 1, {Value(L2_36133)}, 2))}; invoke(t74516, NM(404), SITE(47363), t74517, uint32_t(3)); }); });
} else {
(void)({ const Value t74518 = p2_36127; ({ const Value t74519[] = {Value(a2_36132), Value((0.68 - L2_36133)), Value(function(w4906, "", 1, {Value(L2_36133)}, 2))}; invoke(t74518, NM(404), SITE(47364), t74519, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t74520 = p2_36127; ({ const Value t74521[] = {Value(1.0), Value(0.3), Value(function(w4908, "", 1, {}, 2))}; invoke(t74520, NM(404), SITE(47365), t74521, uint32_t(3)); }); });
(void)({ const Value t74522 = p2_36127; ({ const Value t74523[] = {Value(1.14), Value(0.32), Value(function(w4909, "", 1, {}, 2))}; invoke(t74522, NM(404), SITE(47366), t74523, uint32_t(3)); }); });
(void)({ const Value t74524 = p2_36127; ({ const Value t74525[] = {Value(0.5), Value(0.16), Value(function(w4910, "", 1, {}, 2))}; invoke(t74524, NM(404), SITE(47367), t74525, uint32_t(3)); }); });
(void)({ const Value t74526 = p2_36127; ({ const Value t74527[] = {TX(3993), Value(0.3), Value(0.06), Value(0.035), TX(3891)}; invoke(t74526, NM(93), SITE(47368), t74527, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t74528 = p2_36127; ({ const Value t74529[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3701), Value(0.03)}; invoke(t74528, NM(215), SITE(47369), t74529, uint32_t(3)); }); });
for (Walk t74530(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t74530.next();) { const Value t74531 = listOf(t74530.now()); Value a2_36140 = element(t74531, 0.0); Value L2_36141 = element(t74531, 1.0);
{
(void)({ const Value t74532 = p2_36127; ({ const Value t74533[] = {listed({listed({a2_36140, Value(0.5)}), listed({a2_36140, Value(0.46)})}), G.INK13_4532, Value(0.008)}; invoke(t74532, NM(156), SITE(47370), t74533, uint32_t(3)); }); });
(void)({ const Value t74534 = p2_36127; ({ const Value t74535[] = {a2_36140, Value((0.44 - num(L2_36141))), Value(function(w4911, "", 1, {L2_36141}, 2))}; invoke(t74534, NM(404), SITE(47371), t74535, uint32_t(3)); }); });
}
}
(void)({ const Value t74536 = p2_36127; ({ const Value t74537[] = {Value(0.7), Value(0.16), Value(function(w4912, "", 1, {}, 2))}; invoke(t74536, NM(404), SITE(47372), t74537, uint32_t(3)); }); });
(void)({ const Value t74538 = p2_36127; ({ const Value t74539[] = {Value(0.98), Value(0.2), Value(function(w4913, "", 1, {}, 2))}; invoke(t74538, NM(404), SITE(47373), t74539, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148006
Value w5052(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36556 = c.fn->held_()[0]; const double t0_36548 = num(c.fn->held_()[1]); const double x02_36549 = num(c.fn->held_()[2]); const Value G14_36546 = c.fn->held_()[3];  Value p_36560 = c[0]; 
double u_36561 = ((num(t_36556) - t0_36548) / 0.28);
if ((u_36561 < 1.0)) {
(void)({ const Value t75474 = p_36560; ({ const Value t75475[] = {f5049(t_36556, x02_36549, G14_36546, t0_36548), Value(((0.39 * (1.0 - (u_36561 * u_36561))) - 0.03)), Value(function(w5053, "", 1, {t_36556}, 2)), Value(0.035)}; invoke(t75474, NM(404), SITE(47923), t75475, uint32_t(4)); }); });
} else {
(void)({ const Value t75476[] = {p_36560, f5049(t_36556, x02_36549, G14_36546, t0_36548), made(SHAPE(827), {Value(1.0), t_36556}), Value((0.006 * std::sin((num(t_36556) * 31.0))))}; call(G.dropped_4609, undefined, t75476, uint32_t(4)); });
}
return undefined;
}
// build6 148812
Value f5241(Value id_37262, Value c2_37263) { Globals& G = *now_; 
Value b_37264 = (truthy(get(c2_37263, NM(314), SITE(48712))) ? ({ const Value t76746[] = {f5244(id_37262, c2_37263)}; call(G.half4_4656, undefined, t76746, uint32_t(1)); }) : f5244(id_37262, c2_37263)); Value a2_37265 = (equal(get(c2_37263, NM(877), SITE(48715)), TX(2704)) ? ({ Obj* t76747 = object(2); copyInto(t76747, b_37264); t76747->put(NM(205), ({ const Value t76748 = get(b_37264, NM(205), SITE(48713)); ({ const Value t76749[] = {Value(function(w5242, "", 1, {}, 2))}; invoke(t76748, NM(4), SITE(48714), t76749, uint32_t(1)); }); })); Value{t76747}; }) : b_37264); Value q2_37266 = ({ const Value t76754 = ({ const Value t76750 = get(get(c2_37263, NM(398), SITE(48716)), NM(1140), SITE(48717)); truthy(t76750) ? t76750 : Value((equal(get(get(c2_37263, NM(398), SITE(48718)), NM(9), SITE(48719)), TX(1268)) && equal(id_37262, TX(1091)))); }); !truthy(t76754) ? t76754 : ({ Value t76752; t76752 = ({ const Value t76753 = element(G.FITS_4658, id_37262); if (t76753.none()) goto L76751; element(t76753, get(c2_37263, NM(877), SITE(48720))); }); L76751: t76752; }); });
return (truthy(q2_37266) ? ({ Obj* t76755 = object(2); copyInto(t76755, a2_37265); t76755->put(NM(205), ({ const Value t76756 = get(a2_37265, NM(205), SITE(48721)); ({ const Value t76757[] = {Value(function(w5243, "", 1, {id_37262, q2_37266}, 2))}; invoke(t76756, NM(41), SITE(48722), t76757, uint32_t(1)); }); })); Value{t76755}; }) : a2_37265);
}
// buy 151299
Value f5290(Value c2_37510, Value d_37511) { Globals& G = *now_; 
const Value t77203 = c2_37510; needObject(t77203); Value P14_37512 = get(t77203, NM(601), SITE(49055)); Value G14_37513 = get(t77203, NM(398), SITE(49056)); Value q2_37514 = ({ Value t77204 = G.SELLERS_4734; element(t77204, get(d_37511, NM(127), SITE(49057))); }); Value a2_37515 = ({ const Value t77205[] = {P14_37512}; call(G.spot4_4736, undefined, t77205, uint32_t(1)); }); double bank6_37516 = (truthy(get(d_37511, NM(309), SITE(49058))) ? 1.0 : 0.0); double t1_37517 = (1.0 + (bank6_37516 * 3.0)); double t2_37518 = (t1_37517 + 3.8); double walk4_37519 = (t2_37518 + 3.1); Value w_37520 = ({ const Value t77206[] = {TX(2704), add(a2_37515, Value(0.1)), made(SHAPE(236), {Value(walk4_37519)})}; construct(G.Way2_4423, t77206, uint32_t(3)); });
(void)({ const Value t77212 = ({ const Value t77210 = ({ const Value t77207 = w_37520; ({ const Value t77208[] = {(truthy(({ const Value t77209[] = {G14_37513}; call(G.pushed2_4741, undefined, t77209, uint32_t(1)); })) ? Value((num(get(get(G14_37513, NM(330), SITE(49059)), NM(0), SITE(49060))) - 0.25)) : get(G14_37513, NM(99), SITE(49061))), Value(1.7)}; invoke(t77207, NM(886), SITE(49062), t77208, uint32_t(2)); }); }); ({ const Value t77211[] = {Value((-1.0))}; invoke(t77210, NM(613), SITE(49063), t77211, uint32_t(1)); }); }); ({ const Value t77213[] = {Value(1.0)}; invoke(t77212, NM(82), SITE(49064), t77213, uint32_t(1)); }); });
Value go4_37521 = add(get(w_37520, NM(93), SITE(49065)), Value(0.5)); Value len_37522 = add(go4_37521, Value(3.6)); Value foot7_37523 = ({ const Value t77214[] = {G14_37513}; call(G.pushed2_4741, undefined, t77214, uint32_t(1)); });

return made(SHAPE(920), {len_37522, ({ const Value t77215[] = {P14_37512, G14_37513}; call(G.look5_4737, undefined, t77215, uint32_t(2)); }), (truthy(foot7_37523) ? null : listed({add(go4_37521, Value(0.1))})), Value((truthy(foot7_37523) ? 0.0 : (num(len_37522) - 0.1))), ({ Arr* t77216 = array(2); spread(t77216, (truthy(bank6_37516) ? listed({listed({Value(0.6), TX(4287), TX(4288)})}) : Value(array()))); t77216->push(listed({Value((t2_37518 + 0.5)), get(q2_37514, NM(877), SITE(49066)), (truthy(Jmod(num(get(d_37511, NM(1), SITE(49067))), 2.0)) ? TX(4289) : TX(4290))})); Value{t77216}; }), ({ Arr* t77217 = array(3); t77217->push(listed({Value(t1_37517), TX(674), Value(2.0), Value(0.7)})); t77217->push(listed({Value(t2_37518), TX(932), Value(0.0), Value(0.7)})); spread(t77217, (truthy(foot7_37523) ? Value(array()) : listed({listed({get(w_37520, NM(93), SITE(49068)), TX(1047), Value(0.0), Value(0.4)})}))); Value{t77217}; }), Value(function(w5292, "at", 1, {Value(walk4_37519), a2_37515, w_37520, q2_37514, c2_37510, G14_37513, d_37511, Value(t1_37517), Value(t2_37518), go4_37521, Value(bank6_37516), P14_37512, foot7_37523}, 0))});
}
// loadCar 156466
Value f5379(Value car3_37851) { Globals& G = *now_; 
Value t_37852 = get(G.host3_4965, NM(907), SITE(49595)); bool on13_37853 = ((({ Value t77842 = get(G.S36_4984, NM(2177), SITE(49596)); equal(t77842, get(G.S36_4984, NM(78), SITE(49597))); }) && less(get(t_37852, NM(2178), SITE(49598)), Value(0.0), 1)) && less(get(t_37852, NM(1780), SITE(49599)), Value(0.0), 1));
if (truthy(({ const bool t77844 = ({ Value t77843 = get(G.S36_4984, NM(2177), SITE(49600)); !equal(t77843, ({ 0.0; undefined; })); }); !t77844 ? Value(t77844) : get(t_37852, NM(2179), SITE(49601)); }))) {
(void)({ Value t77847 = get(G.S36_4984, NM(2176), SITE(49605)); Value t77848 = get(G.S36_4984, NM(2177), SITE(49606)); ({ const Value t77846 = listed({get(t_37852, NM(2179), SITE(49602)), ({ const Value t77845 = global(NM(486), SITE(49603)); invoke(t77845, NM(907), SITE(49604), nullptr, uint32_t(0)); })}); put(t77847, t77848, t77846); t77846; }); });
}
(void)f5383();
(void)({ const Value t77850 = ({ const Value t77849[] = {call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.toSim_3526, undefined, t77849, uint32_t(1)); }); ({ const Value t77851[] = {Value(function(w5380, "", 1, {}, 2))}; invoke(t77850, NM(12), SITE(49607), t77851, uint32_t(1)); }); });
(void)({ const Value t77852 = G.host3_4965; ({ const Value t77853[] = {TX(2866), made(SHAPE(945), {get(get(car3_37851, NM(1983), SITE(49608)), NM(716), SITE(49609)), get(get(car3_37851, NM(1983), SITE(49610)), NM(263), SITE(49611))})}; invoke(t77852, NM(2174), SITE(49612), t77853, uint32_t(2)); }); });
bool out7_37854 = equal(get(G.S36_4984, NM(988), SITE(49613)), TX(2610)); Value full_37855 = ((out7_37854 && !truthy(get(G.S36_4984, NM(2158), SITE(49617)))) ? ({ Obj* t77854 = object(2); copyInto(t77854, get(car3_37851, NM(1983), SITE(49614))); t77854->put(NM(414), ({ Value t77857 = G.S36_4984; ({ const Value t77856 = ({ const Value t77855[] = {car3_37851}; call(G.tankful_5000, undefined, t77855, uint32_t(1)); }); set(t77857, NM(2180), t77856, SITE(49615)); t77856; }); })); Value{t77854}; }) : get(car3_37851, NM(1983), SITE(49616)));
(void)({ const Value t77858 = G.host3_4965; ({ const Value t77859[] = {TX(4353), made(SHAPE(947), {get(G.S36_4984, NM(78), SITE(49618)), Value(equal(get(G.S36_4984, NM(988), SITE(49619)), TX(15))), ((out7_37854 && !truthy(get(G.S36_4984, NM(2158), SITE(49621)))) ? full_37855 : get(car3_37851, NM(1983), SITE(49620))), get(car3_37851, NM(1938), SITE(49622)), get(car3_37851, NM(2159), SITE(49623)), get(car3_37851, NM(1405), SITE(49624)), f5378(get(G.S36_4984, NM(78), SITE(49625)))})}; invoke(t77858, NM(2174), SITE(49626), t77859, uint32_t(2)); }); });
(void)({ const Value t77860 = G.host3_4965; ({ const Value t77861[] = {TX(2555), made(SHAPE(948), {Value(46.0), Value(double((equal(get(G.S36_4984, NM(988), SITE(49627)), TX(2058)) && !truthy(get(G.S36_4984, NM(2158), SITE(49628))))))})}; invoke(t77860, NM(2174), SITE(49629), t77861, uint32_t(2)); }); });
(void)({ const bool t77862 = false; set(G.S36_4984, NM(2181), Value(t77862), SITE(49630)); t77862; });
if (truthy(({ const bool t77867 = on13_37853; t77867 ? Value(t77867) : ({ const Value t77866 = ({ Value t77864; t77864 = ({ const Value t77865 = get(G.S36_4984, NM(2158), SITE(49631)); if (t77865.none()) goto L77863; get(t77865, NM(304), SITE(49632)); }); L77863: t77864; }); !truthy(t77866) ? t77866 : Value(!truthy(get(get(get(G.S36_4984, NM(2158), SITE(49633)), NM(304), SITE(49634)), NM(431), SITE(49635)))); }); }))) {
(void)({ const Value t77868 = G.host3_4965; ({ const Value t77869[] = {TX(2942), made(SHAPE(949), {Value(false)})}; invoke(t77868, NM(2174), SITE(49636), t77869, uint32_t(2)); }); });
} else {
if (({ Value t77870 = get(G.S36_4984, NM(2177), SITE(49637)); !equal(t77870, get(G.S36_4984, NM(78), SITE(49638))); })) {
(void)({ const Value t77871 = G.host3_4965; ({ const Value t77872[] = {TX(4354), made(SHAPE(55), {Value(false)})}; invoke(t77871, NM(2174), SITE(49639), t77872, uint32_t(2)); }); });
}
}
(void)({ Value t77874 = G.S36_4984; ({ const Value t77873 = get(G.S36_4984, NM(78), SITE(49640)); set(t77874, NM(2177), t77873, SITE(49641)); t77873; }); });
(void)({ Value t77877 = G.S36_4984; ({ const Value t77876 = ({ const Value t77875 = global(NM(997), SITE(49642)); invoke(t77875, NM(907), SITE(49643), nullptr, uint32_t(0)); }); set(t77877, NM(2182), t77876, SITE(49644)); t77876; }); });
(void)({ const Value t77879 = ({ const Value t77878 = G.runs3_5158; invoke(t77878, NM(2183), SITE(49645), nullptr, uint32_t(0)); }); ({ const Value t77880[] = {Value(function(w5381, "", 1, {}, 2))}; invoke(t77879, NM(12), SITE(49646), t77880, uint32_t(1)); }); });
Value w_37856 = (truthy(get(G.S36_4984, NM(2158), SITE(49652))) ? ({ const Value t77881 = G.runs3_5158; invoke(t77881, NM(1880), SITE(49647), nullptr, uint32_t(0)); }) : ({ const bool t77883 = equal(get(get(G.S36_4984, NM(2184), SITE(49648)), NM(2185), SITE(49649)), Value(2.0)); !t77883 ? Value(t77883) : ({ Value t77882 = get(G.S36_4984, NM(1880), SITE(49650)); element(t77882, get(G.S36_4984, NM(78), SITE(49651))); }); }));
if (truthy(w_37856)) {
(void)({ const Value t77884 = w_37856; ({ const Value t77885[] = {Value(function(w5382, "", 2, {}, 2))}; invoke(t77884, NM(12), SITE(49653), t77885, uint32_t(1)); }); });
}
return undefined;
}
// say3 156646
Value w5396(const Call& c) { Globals& G = *now_; (void)c;     Value text2_37892 = c[0]; Value t78047 = c[1]; if (t78047.undef()) t78047 = TX(26); Value cls_37893 = t78047; Value t78048 = c[2]; if (t78048.undef()) t78048 = Value(0.0); Value hold4_37894 = t78048; 
Value p_37895 = ({ const Value t78049[] = {TX(4361)}; call(G.__4957, undefined, t78049, uint32_t(1)); });
if ((!truthy(hold4_37894) && ({ Value t78051 = ({ const Value t78050 = global(NM(997), SITE(49877)); invoke(t78050, NM(907), SITE(49878), nullptr, uint32_t(0)); }); less(t78051, G.sayT_5011, 0); }))) {
return undefined;
}
if (truthy(({ const Value t78054 = text2_37892; !truthy(t78054) ? t78054 : ({ const Value t78052 = get(G.body2_4958, NM(43), SITE(49879)); ({ const Value t78053[] = {TX(4362)}; invoke(t78052, NM(2207), SITE(49880), t78053, uint32_t(1)); }); }); }))) {
(void)(text2_37892 = ({ const Value t78055[] = {text2_37892}; call(G.spoken_5179, undefined, t78055, uint32_t(1)); }));
}
if (({ Value t78056 = get(p_37895, NM(2172), SITE(49881)); !equal(t78056, text2_37892); })) {
{
Value l_37896 = ({ const Value t78057 = text2_37892; ({ const Value t78058[] = {regex(TX(4363), "")}; invoke(t78057, NM(45), SITE(49882), t78058, uint32_t(1)); }); });
(void)({ const Value t78059 = TX(26); set(p_37895, NM(2172), t78059, SITE(49883)); t78059; });
if (less(lengthOf(l_37896, SITE(49884)), Value(1.0), 1)) {
for (Walk t78060(l_37896); t78060.next();) { Value q2_37897 = t78060.now();
{
Value e_37898 = ({ const Value t78061 = global(NM(30), SITE(49885)); ({ const Value t78062[] = {TX(4364)}; invoke(t78061, NM(591), SITE(49886), t78062, uint32_t(1)); }); });
(void)({ const Value t78063 = q2_37897; set(e_37898, NM(2172), t78063, SITE(49887)); t78063; });
(void)({ const Value t78064 = p_37895; ({ const Value t78065[] = {e_37898}; invoke(t78064, NM(2208), SITE(49888), t78065, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t78066 = text2_37892; set(p_37895, NM(2172), t78066, SITE(49889)); t78066; });
}
}
}
(void)({ const Value t78067 = cls_37893; set(p_37895, NM(2209), t78067, SITE(49890)); t78067; });
(void)(G.sayT_5011 = (truthy(hold4_37894) ? add(({ const Value t78068 = global(NM(997), SITE(49891)); invoke(t78068, NM(907), SITE(49892), nullptr, uint32_t(0)); }), hold4_37894) : Value(0.0)));
return undefined;
}
// spray 157028
Value f5411(Value v_37956) { Globals& G = *now_; 
(void)(v_37956 = ({ const Value t78248 = v_37956; !truthy(t78248) ? t78248 : call(G.nosOn_5024, undefined, nullptr, uint32_t(0)); }));
if (({ Value t78249 = v_37956; equal(t78249, G.spraying_5026); })) {
return undefined;
}
(void)(G.spraying_5026 = v_37956);
(void)({ const Value t78250 = G.host3_4965; ({ const Value t78251[] = {TX(2555), made(SHAPE(948), {Value(11.0), Value(num(v_37956))})}; invoke(t78250, NM(2174), SITE(50067), t78251, uint32_t(2)); }); });
if (truthy(v_37956)) {
(void)({ const Value t78252[] = {Value(15.0)}; call(G.buzz_5012, undefined, t78252, uint32_t(1)); });
}
return undefined;
}
// function 89
Value w5479(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t79454 = self; ({ const Value t79455[] = {TX(4638)}; invoke(t79454, NM(1899), SITE(51415), t79455, uint32_t(1)); }); });
}
// label 1535
Value w5621(const Call& c) { Globals& G = *now_; (void)c;     Value x_38807 = c[0]; Value t_38808 = c[1]; Value px3_38809 = c[2]; Value py2_38810 = c[3]; Value t81117 = c[4]; if (t81117.undef()) t81117 = Value(11.0); Value size2_38811 = t81117; Value t81118 = c[5]; if (t81118.undef()) t81118 = get(G.C_113, NM(210), SITE(52909)); Value color_38812 = t81118; Value t81119 = c[6]; if (t81119.undef()) t81119 = TX(35); Value align_38813 = t81119; Value t81120 = c[7]; if (t81120.undef()) t81120 = Value(500.0); Value w_38814 = t81120; 
(void)({ const Value t81122 = ({ const Value t81121[] = {size2_38811, w_38814}; call(G.F_114, undefined, t81121, uint32_t(2)); }); set(x_38807, NM(48), t81122, SITE(52910)); t81122; });
(void)({ const Value t81123 = color_38812; set(x_38807, NM(49), t81123, SITE(52911)); t81123; });
(void)({ const Value t81124 = align_38813; set(x_38807, NM(52), t81124, SITE(52912)); t81124; });
(void)({ const Value t81125 = x_38807; ({ const Value t81126[] = {t_38808, px3_38809, py2_38810}; invoke(t81125, NM(53), SITE(52913), t81126, uint32_t(3)); }); });
(void)({ const Value t81127 = TX(35); set(x_38807, NM(52), t81127, SITE(52914)); t81127; });
return undefined;
}
// function 1936
Value w5686(const Call& c) { (void)c;   const Value d_39091 = c.fn->held_()[0];  Value n3_39092 = c[0]; Value i_39093 = c[1]; 
return Value((((num(n3_39092) * num(element(get(d_39091, NM(28), SITE(53403)), i_39093))) * M_PI) / 30000.0));
}
// part 2457
Value f5744(double m3_39415, Value n3_39416, double hot3_39417, Value clk2_39174, Value p_39407, Value W6_39410, Value dim6_39411) { 
{ double k_39419 = 0.0;
for (; (k_39419 <= 4.0); (k_39419 = (k_39419 + 1.0))) {
{
Value w2_39420 = ({ const Value t82475[] = {Value(((m3_39415 - 34.0) + (k_39419 * 17.0)))}; call(clk2_39174, undefined, t82475, uint32_t(1)); }); double c2_39421 = std::cos(num(w2_39420)); double s2_39422 = std::sin(num(w2_39420));
(void)({ const Value t82476 = p_39407; ({ const Value t82477[] = {((k_39419 == hot3_39417) ? TX(4975) : W6_39410), Value((truthy(Jmod(k_39419, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_39421 * 37.0))), Value(((-38.0) + (s2_39422 * 37.0))), Value(((-108.0) + (c2_39421 * 31.5))), Value(((-38.0) + (s2_39422 * 31.5)))}; invoke(t82476, NM(195), SITE(53898), t82477, uint32_t(6)); }); });
}
} }
Value w_39418 = ({ const Value t82478[] = {Value(m3_39415)}; call(clk2_39174, undefined, t82478, uint32_t(1)); });
(void)({ const Value t82479 = p_39407; ({ const Value t82480[] = {n3_39416, Value(((-108.0) + (std::cos(num(w_39418)) * 17.0))), Value(((-38.0) + (std::sin(num(w_39418)) * 17.0))), Value(6.6), dim6_39411, made(SHAPE(1034), {Value(5.2), Value(20.0)})}; invoke(t82479, NM(565), SITE(53899), t82480, uint32_t(6)); }); });
return undefined;
}
// cut3 2746
Value f5762(Value X_39554, double y_39555, double w_39556, double h4_39557, double c2_39558) { 
return listed({Value(((num(X_39554) - (w_39556 / 2.0)) + c2_39558)), Value((y_39555 - (h4_39557 / 2.0))), Value((num(add(X_39554, Value((w_39556 / 2.0)))) - c2_39558)), Value((y_39555 - (h4_39557 / 2.0))), add(X_39554, Value((w_39556 / 2.0))), Value(((y_39555 - (h4_39557 / 2.0)) + c2_39558)), add(X_39554, Value((w_39556 / 2.0))), Value(((y_39555 + (h4_39557 / 2.0)) - c2_39558)), Value((num(add(X_39554, Value((w_39556 / 2.0)))) - c2_39558)), Value((y_39555 + (h4_39557 / 2.0))), Value(((num(X_39554) - (w_39556 / 2.0)) + c2_39558)), Value((y_39555 + (h4_39557 / 2.0))), Value((num(X_39554) - (w_39556 / 2.0))), Value(((y_39555 + (h4_39557 / 2.0)) - c2_39558)), Value((num(X_39554) - (w_39556 / 2.0))), Value(((y_39555 - (h4_39557 / 2.0)) + c2_39558))});
}
// max 3500
Value w5825(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 6087
Value w6013(const Call& c) { Globals& G = *now_; (void)c;     Value p_41208 = c[0]; Value S37_41209 = c[1]; Value D9_41210 = c[2]; Value v_41211 = c[3]; 
(void)({ const Value t87033 = p_41208; ({ const Value t87034[] = {get(v_41211, NM(57), SITE(56647)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t87035 = v_41211; ({ const Value t87036[] = {TX(5704), TX(5705)}; invoke(t87035, NM(196), SITE(56648), t87036, uint32_t(2)); }); }), TX(5706), made(SHAPE(1026), {Value(52.0)})}; invoke(t87033, NM(791), SITE(56649), t87034, uint32_t(7)); }); });
(void)({ const Value t87037 = p_41208; ({ const Value t87038[] = {get(v_41211, NM(867), SITE(56650)), Value(90.0), Value(59.5), Value(18.5), TX(5704), TX(5706), made(SHAPE(1027), {Value(3.0), Value(60.0)})}; invoke(t87037, NM(791), SITE(56651), t87038, uint32_t(7)); }); });
(void)({ const Value t87039 = p_41208; ({ const Value t87040[] = {get(v_41211, NM(2441), SITE(56652)), Value(90.0), Value(77.0), Value(8.4), TX(5707)}; invoke(t87039, NM(60), SITE(56653), t87040, uint32_t(5)); }); });
(void)({ const Value t87041 = p_41208; ({ const Value t87042[] = {Value(55.0), Value((-52.0)), ({ const Value t87043[] = {Value(((-70.0) + (140.0 * num(({ const Value t87044[] = {({ const Value t87045[] = {get(v_41211, NM(93), SITE(56654))}; call(G.water_179, undefined, t87045, uint32_t(1)); })}; call(G.clamp3_167, undefined, t87044, uint32_t(1)); })))))}; call(G.clk_168, undefined, t87043, uint32_t(1)); }), TX(4837), Value(18.0), Value(2.8), TX(5708), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t87041, NM(522), SITE(56655), t87042, uint32_t(9)); }); });
(void)({ const Value t87046 = p_41208; ({ const Value t87047[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5709)}; invoke(t87046, NM(207), SITE(56656), t87047, uint32_t(4)); }); });
(void)({ const Value t87048 = p_41208; ({ const Value t87049[] = {Value(105.0), Value((-35.0)), ({ const Value t87050[] = {Value(((-70.0) + (140.0 * num(({ const Value t87051[] = {get(v_41211, NM(93), SITE(56657)), D9_41210}; call(G.fuel_180, undefined, t87051, uint32_t(2)); })))))}; call(G.clk_168, undefined, t87050, uint32_t(1)); }), TX(4837), Value(18.0), Value(2.8), TX(5708), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t87048, NM(522), SITE(56658), t87049, uint32_t(9)); }); });
(void)({ const Value t87052 = p_41208; ({ const Value t87053[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5709)}; invoke(t87052, NM(207), SITE(56659), t87053, uint32_t(4)); }); });
(void)({ const Value t87054 = p_41208; ({ const Value t87055[] = {Value((-42.0)), Value(6.0), ({ const Value t87056 = p_41208; ({ const Value t87057[] = {S37_41209, get(v_41211, NM(28), SITE(56660))}; invoke(t87056, NM(1353), SITE(56661), t87057, uint32_t(2)); }); }), TX(4808), Value(80.0), Value(4.8), TX(5708), Value(0.0)}; invoke(t87054, NM(522), SITE(56662), t87055, uint32_t(8)); }); });
(void)({ const Value t87058 = p_41208; ({ const Value t87059[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5710)}; invoke(t87058, NM(207), SITE(56663), t87059, uint32_t(4)); }); });
(void)({ const Value t87060 = p_41208; ({ const Value t87061[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5711)}; invoke(t87060, NM(306), SITE(56664), t87061, uint32_t(5)); }); });
return undefined;
}
// mirror 8551
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value K_41959 = c[0]; Value P14_41960 = c[1]; Value a2_41961 = c[2]; Value b_41962 = c[3]; Value h4_41963 = c[4]; Value t88955 = c[5]; if (t88955.undef()) t88955 = Value(0.0); Value y_41964 = t88955; 
return ({ const Value t88956[] = {K_41959, Value(({ Value t88961 = ({ const Value t88957 = P14_41960; ({ const Value t88958[] = {a2_41961}; invoke(t88957, NM(76), SITE(58041), t88958, uint32_t(1)); }); }); Jmin(num(t88961), num(({ const Value t88959 = P14_41960; ({ const Value t88960[] = {b_41962}; invoke(t88959, NM(76), SITE(58042), t88960, uint32_t(1)); }); }))); })), Value(({ Value t88966 = ({ const Value t88962 = P14_41960; ({ const Value t88963[] = {a2_41961}; invoke(t88962, NM(76), SITE(58043), t88963, uint32_t(1)); }); }); Jmax(num(t88966), num(({ const Value t88964 = P14_41960; ({ const Value t88965[] = {b_41962}; invoke(t88964, NM(76), SITE(58044), t88965, uint32_t(1)); }); }))); })), ({ const Value t88967 = P14_41960; ({ const Value t88968[] = {y_41964}; invoke(t88967, NM(198), SITE(58045), t88968, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_41963) * num(get(P14_41960, NM(191), SITE(58046)))))), get(P14_41960, NM(191), SITE(58047))}; call(G.mirrorPx_272, undefined, t88956, uint32_t(6)); });
}
// fill 8739
Value w6191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_42006 = c[0]; Value r_42007 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_42006, ({ 0.0; undefined; }))) {
return (equal(r_42007, ({ 0.0; undefined; })) ? ({ const Value t89019 = get(G.P_274, NM(134), SITE(58079)); ({ const Value t89020[] = {self, q2_42006}; invoke(t89019, NM(272), SITE(58080), t89020, uint32_t(2)); }); }) : ({ const Value t89021 = get(G.P_274, NM(134), SITE(58081)); ({ const Value t89022[] = {self, q2_42006, r_42007}; invoke(t89021, NM(272), SITE(58082), t89022, uint32_t(3)); }); }));
}
(void)({ const Value t89023 = get(G.P_274, NM(134), SITE(58083)); ({ const Value t89024[] = {self}; invoke(t89023, NM(272), SITE(58084), t89024, uint32_t(1)); }); });
if ((!truthy(G.off_282) && ({ Value t89025 = G.x1_279; less(t89025, G.x0_277, 1); }))) {
(void)f129(false);
}
return undefined;
}
// clip 8754
Value w6194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_42009 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t89032 = get(G.P_274, NM(254), SITE(58091)); ({ const Value t89033[] = {self, l_42009}; invoke(t89032, NM(1624), SITE(58092), t89033, uint32_t(2)); }); });
return undefined;
}
// h4 9720
Value f6278(double q3_42498, Value world_42437, Box* i_42479, Value n3_42426) { Globals& G = *now_; 
return ({ const Value t90208[] = {get(world_42437, NM(72), SITE(58963)), Value((1400.0 + q3_42498)), i_42479->v, n3_42426}; call(G.hash_29, undefined, t90208, uint32_t(4)); });
}
// function 10396
Value w6333(const Call& c) { (void)c;   const Value k_42767 = c.fn->held_()[0];  Value v_42769 = c[0]; 
return Value((num(v_42769) * num(k_42767)));
}
// day 10873
Value w6371(const Call& c) { (void)c;     Value e_43055 = c[0]; 
return Value(less(get(e_43055, NM(289), SITE(59814)), Value((-4.0)), 1));
}
// skiers 12348
Value w6469(const Call& c) { Globals& G = *now_; (void)c;     Value K_43686 = c[0]; Value q2_43687 = c[1]; Value T4_43688 = c[2]; 
{ double j_43689 = 0.0;
for (; (j_43689 < 3.0); (j_43689 = (j_43689 + 1.0))) {
{
Value a2_43690 = ({ const Value t93475[] = {K_43686, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t93476 = T4_43688; ({ const Value t93477[] = {Value(1.0)}; invoke(t93476, NM(97), SITE(61189), t93477, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93475, uint32_t(5)); });
(void)({ const Value t93478 = K_43686; ({ const Value t93479[] = {Value(({ Value t93482 = ({ Value t93480 = get(q2_43687, NM(81), SITE(61190)); add(t93480, get(a2_43690, NM(0), SITE(61191))); }); (num(t93482) - (({ Value t93481 = get(a2_43690, NM(85), SITE(61192)); (num(t93481) * j_43689); }) * 1.5)); })), get(q2_43687, NM(74), SITE(61193)), ({ Obj* t93483 = object(7); copyInto(t93483, ({ const Value t93484 = K_43686; ({ const Value t93485[] = {({ Value t93486 = get(q2_43687, NM(78), SITE(61194)); add(t93486, Value(j_43689)); })}; invoke(t93484, NM(323), SITE(61195), t93485, uint32_t(1)); }); })); t93483->put(NM(79), Value(({ double t93487 = ((num(get(a2_43690, NM(1204), SITE(61196))) / 0.72) * M_PI); (t93487 + j_43689); }))); t93483->put(NM(10), TX(611)); t93483->put(NM(115), Value(3.0)); t93483->put(NM(116), ({ Value t93488 = G.HATS_424; element(t93488, j_43689); })); t93483->put(NM(85), get(a2_43690, NM(85), SITE(61197))); t93483->put(NM(107), Value(((j_43689 == 2.0) ? 0.7 : 1.0))); Value{t93483}; })}; invoke(t93478, NM(96), SITE(61198), t93479, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowblower 12560
Value w6481(const Call& c) { Globals& G = *now_; (void)c;     Value K_43782 = c[0]; Value q2_43783 = c[1]; Value T4_43784 = c[2]; 
const Value t93843 = K_43782; needObject(t93843); Value c2_43785 = get(t93843, NM(99), SITE(61479)); Value css11_43786 = get(t93843, NM(188), SITE(61480)); Value L2_43787 = get(t93843, NM(190), SITE(61481)); Value a2_43788 = ({ const Value t93844[] = {K_43782, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t93845 = T4_43784; ({ const Value t93846[] = {Value(1.0)}; invoke(t93845, NM(97), SITE(61482), t93846, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93844, uint32_t(5)); }); Value X_43789 = ({ Value t93847 = get(q2_43783, NM(81), SITE(61483)); add(t93847, get(a2_43788, NM(0), SITE(61484))); });
(void)({ const Value t93848 = K_43782; ({ const Value t93849[] = {made(SHAPE(1137), {TX(1653), X_43789, get(a2_43788, NM(85), SITE(61485)), Value(0.7), Value(4.0), TX(6075), get(a2_43788, NM(1204), SITE(61486)), Value(less(get(L2_43787, NM(321), SITE(61487)), Value(1.5), 1))}), get(q2_43783, NM(74), SITE(61488)), get(T4_43784, NM(1407), SITE(61489))}; invoke(t93848, NM(1442), SITE(61490), t93849, uint32_t(3)); }); });
const Value t93852 = listOf(({ const Value t93850 = T4_43784; ({ const Value t93851[] = {add(X_43789, Value((num(get(a2_43788, NM(85), SITE(61491))) * 2.4)))}; invoke(t93850, NM(6), SITE(61492), t93851, uint32_t(1)); }); })); Value x_43790 = element(t93852, 0.0); Value y_43791 = element(t93852, 1.0); Value m3_43792 = get(T4_43784, NM(191), SITE(61493));
{ double e_43793 = 0.0;
for (; (e_43793 < 22.0); (e_43793 = (e_43793 + 1.0))) {
{
Value u_43794 = ({ Value t93854 = get(K_43782, NM(94), SITE(61494)); f45(t93854, 0.9, e_43793, Value(22.0), undefined); });
(void)({ Value t93858 = add(x_43790, Value((((num(get(a2_43788, NM(85), SITE(61495))) * num(u_43794)) * 8.0) * num(m3_43792)))); double t93859 = (num(y_43791) - ((1.0 + ({ double t93855 = (num(u_43794) * 10.0); (t93855 * (1.0 - num(u_43794))); })) * num(m3_43792))); double t93860 = ((0.22 + (num(u_43794) * 1.1)) * num(m3_43792)); Value t93861 = ({ const Value t93856 = K_43782; ({ const Value t93857[] = {get(L2_43787, NM(238), SITE(61496)), G.WHITE5_408, Value(0.6)}; invoke(t93856, NM(189), SITE(61497), t93857, uint32_t(3)); }); }); double t93862 = (0.7 * (1.0 - (num(u_43794) * 0.8))); f52(c2_43785, t93858, Value(t93859), t93860, t93861, Value(t93862), Value(e_43793)); });
}
} }
(void)({ css11_43786; undefined; });
return undefined;
}
// brickchurch 13642
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value K_44370 = c[0]; Value i_44371 = c[1]; Value T4_44372 = c[2]; 
Value P14_44373 = f89(K_44370, T4_44372, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t95591 = T4_44372; ({ const Value t95592[] = {Value(1.0)}; invoke(t95591, NM(97), SITE(62562), t95592, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_44374 = ({ Value t95595 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t95595, double(i32((num(({ const Value t95593 = T4_44372; ({ const Value t95594[] = {Value(2.0)}; invoke(t95593, NM(97), SITE(62563), t95594, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_44375 = (34.0 + (14.0 * num(({ const Value t95596 = T4_44372; ({ const Value t95597[] = {Value(3.0)}; invoke(t95596, NM(97), SITE(62564), t95597, uint32_t(1)); }); }))));
(void)({ const Value t95598 = P14_44373; ({ const Value t95599[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_44374, G.TILE_266, Value(0.0)}; invoke(t95598, NM(123), SITE(62565), t95599, uint32_t(8)); }); });
{ double e_44376 = 0.0;
for (; (e_44376 < 7.0); (e_44376 = (e_44376 + 1.0))) {
(void)({ const Value t95601 = P14_44373; ({ const Value t95602[] = {Value((10.0 + (e_44376 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_44372, NM(191), SITE(62566)), Value(1.0), 1))}; invoke(t95601, NM(204), SITE(62567), t95602, uint32_t(6)); }); });
} }
(void)({ const Value t95603 = P14_44373; ({ const Value t95604[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_44371, NM(72), SITE(62568)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t95603, NM(214), SITE(62569), t95604, uint32_t(10)); }); });
(void)({ const Value t95605 = P14_44373; ({ const Value t95606[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_44375), b_44374}; invoke(t95605, NM(204), SITE(62570), t95606, uint32_t(5)); }); });
for (Walk t95607(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t95607.next();) { const Value t95608 = listOf(t95607.now()); Value u_44377 = element(t95608, 0.0); Value n3_44378 = element(t95608, 1.0); Value d_44379 = element(t95608, 2.0); Value w_44380 = element(t95608, 3.0); Value hh_44381 = element(t95608, 4.0);
(void)({ const Value t95609 = P14_44373; ({ const Value t95610[] = {Value((-0.6)), Value((h4_44375 * num(u_44377))), n3_44378, Value(1.0), d_44379, Value(0.0), w_44380, hh_44381, add(get(i_44371, NM(72), SITE(62571)), Value(3.0)), made(SHAPE(1152), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t95609, NM(214), SITE(62572), t95610, uint32_t(10)); }); });
}
if (less(({ const Value t95611 = T4_44372; ({ const Value t95612[] = {Value(4.0)}; invoke(t95611, NM(97), SITE(62573), t95612, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t95613 = P14_44373; ({ const Value t95614[] = {listed({listed({Value((-3.6)), Value(h4_44375)}), listed({Value(3.5), Value((h4_44375 + 34.0))}), listed({Value(10.6), Value(h4_44375)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t95613, NM(203), SITE(62574), t95614, uint32_t(2)); }); });
} else {
{
(void)({ const Value t95615 = P14_44373; ({ const Value t95616[] = {listed({listed({Value((-3.0)), Value(h4_44375)}), listed({Value((-3.0)), Value((h4_44375 + 3.0))}), listed({Value((-0.6)), Value((h4_44375 + 3.0))}), listed({Value((-0.6)), Value((h4_44375 + 6.0))}), listed({Value(1.6), Value((h4_44375 + 6.0))}), listed({Value(1.6), Value((h4_44375 + 9.0))}), listed({Value(5.4), Value((h4_44375 + 9.0))}), listed({Value(5.4), Value((h4_44375 + 6.0))}), listed({Value(7.6), Value((h4_44375 + 6.0))}), listed({Value(7.6), Value((h4_44375 + 3.0))}), listed({Value(10.0), Value((h4_44375 + 3.0))}), listed({Value(10.0), Value(h4_44375)})}), b_44374}; invoke(t95615, NM(203), SITE(62575), t95616, uint32_t(2)); }); });
(void)({ const Value t95617 = P14_44373; ({ const Value t95618[] = {Value(0.4), Value((h4_44375 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1152), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t95617, NM(214), SITE(62576), t95618, uint32_t(10)); }); });
}
}
(void)({ const Value t95619 = P14_44373; ({ const Value t95620[] = {Value(3.5), Value((h4_44375 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t95619, NM(207), SITE(62577), t95620, uint32_t(5)); }); });
(void)({ const Value t95621 = P14_44373; ({ const Value t95622[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_44375)}), listed({Value(10.0), Value(h4_44375)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t95621, NM(212), SITE(62578), t95622, uint32_t(3)); }); });
(void)({ const Value t95623 = P14_44373; ({ const Value t95624[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(70), Value(3.0)}; invoke(t95623, NM(221), SITE(62579), t95624, uint32_t(5)); }); });
(void)({ const Value t95625 = P14_44373; ({ const Value t95626[] = {Value(56.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t95625, NM(221), SITE(62580), t95626, uint32_t(5)); }); });
return undefined;
}
// want 20027
Value w6990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46532 = c[0]; Value s2_46533 = c[1]; Value v_46534 = c[2]; Value N8_46535 = c[3]; 
Value T4_46536 = get(self, NM(798), SITE(66743));
(void)({ const Value t101013 = self; ({ const Value t101014[] = {s2_46533, v_46534, N8_46535}; invoke(t101013, NM(385), SITE(66744), t101014, uint32_t(3)); }); });
(void)({ const Value t101015 = self; invoke(t101015, NM(418), SITE(66745), nullptr, uint32_t(0)); });
(void)({ const Value t101016 = self; ({ const Value t101017[] = {dt_46532, s2_46533, v_46534, N8_46535}; invoke(t101016, NM(2579), SITE(66746), t101017, uint32_t(4)); }); });
Value q2_46537 = get(T4_46536, NM(442), SITE(66747)); Value me_46538 = ({ const Value t101018 = self; ({ const Value t101019[] = {get(T4_46536, NM(892), SITE(66748))}; invoke(t101018, NM(33), SITE(66749), t101019, uint32_t(1)); }); }); Value goal_46539 = ({ const Value t101020 = self; ({ const Value t101021[] = {get(self, NM(493), SITE(66750))}; invoke(t101020, NM(33), SITE(66751), t101021, uint32_t(1)); }); });
Value to_46540 = goal_46539;
Value G14_46541 = get(self, NM(267), SITE(66752));
if (truthy(({ const Value t101028 = G14_46541; !truthy(t101028) ? t101028 : Value((((({ Value t101022 = get(T4_46536, NM(94), SITE(66753)); less(t101022, get(G14_46541, NM(837), SITE(66754)), 1); }) || !truthy(({ const Value t101023 = get(T4_46536, NM(156), SITE(66755)); ({ const Value t101024[] = {get(G14_46541, NM(80), SITE(66756))}; invoke(t101023, NM(241), SITE(66757), t101024, uint32_t(1)); }); }))) || ({ Value t101026 = get(get(G14_46541, NM(80), SITE(66758)), NM(81), SITE(66759)); less(t101026, Value(((num(s2_46533) - (num(({ Value t101025 = get(get(G14_46541, NM(80), SITE(66760)), NM(11), SITE(66761)); add(t101025, get(T4_46536, NM(11), SITE(66762))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t101027 = get(self, NM(493), SITE(66763)); !equal(t101027, get(G14_46541, NM(493), SITE(66764))); }))); }))) {
(void)({ const Value t101029 = null; set(self, NM(267), t101029, SITE(66765)); t101029; });
}
if (truthy(get(self, NM(267), SITE(66766)))) {
{
(void)(to_46540 = Value(({ Value t101030 = to_46540; Jmax(num(t101030), num(get(G14_46541, NM(6), SITE(66767)))); })));
(void)({ const bool t101031 = true; set(T4_46536, NM(916), Value(t101031), SITE(66768)); t101031; });
(void)({ const double t101032 = 0.0; set(self, NM(2578), Value(t101032), SITE(66769)); t101032; });
}
}
if (less(get(self, NM(2578), SITE(66770)), Value(0.0), 1)) {
{
(void)({ const Value t101033 = self; const Value t101035 = get(t101033, NM(2578), SITE(66771)); const double t101036 = (num(t101035) - num(dt_46532)); set(t101033, NM(2578), Value(t101036), SITE(66772)); t101036; });
if (!truthy(get(self, NM(107), SITE(66773)))) {
(void)(to_46540 = Value(({ Value t101037 = to_46540; Jmin(num(t101037), (num(get(q2_46537, NM(86), SITE(66774))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(545), SITE(66775)), null) && equal(get(self, NM(107), SITE(66776)), null)) && ({ Value t101038 = get(T4_46536, NM(892), SITE(66777)); less(t101038, Value((num(get(q2_46537, NM(86), SITE(66778))) - 0.5)), 1); }))) {
(void)({ const bool t101039 = true; set(T4_46536, NM(916), Value(t101039), SITE(66779)); t101039; });
}
for (Walk t101040(get(T4_46536, NM(156), SITE(66780))); t101040.next();) { Value o_46544 = t101040.now();
if (((less(get(o_46544, NM(85), SITE(66781)), Value(0.0), 1) && !truthy(get(o_46544, NM(497), SITE(66782)))) && (std::fabs((num(to_46540) - num(me_46538))) > 0.05))) {
{
Value NEAR3_46545 = ({ const Value t101041 = self; ({ const Value t101042[] = {o_46544}; invoke(t101041, NM(173), SITE(66783), t101042, uint32_t(1)); }); }); double d_46546 = (num(get(o_46544, NM(81), SITE(66784))) - num(s2_46533)); double half5_46547 = (num(({ Value t101043 = get(o_46544, NM(11), SITE(66785)); add(t101043, get(T4_46536, NM(11), SITE(66786))); })) / 2.0); double g_46548 = (d_46546 - half5_46547); double rel_46549 = (num(v_46534) - num(get(o_46544, NM(141), SITE(66787)))); double lat2_46550 = std::fabs((num(get(o_46544, NM(6), SITE(66788))) - num(me_46538)));
if (((((d_46546 < 0.0) || (rel_46549 < 4.0)) || (less(Value(std::fabs(({ Value t101045 = ({ const Value t101044 = get(o_46544, NM(2548), SITE(66789)); !t101044.none() ? t101044 : get(o_46544, NM(6), SITE(66790)); }); (num(t101045) - num(to_46540)); }))), NEAR3_46545, 1) && ((({ Value t101046 = get(o_46544, NM(2548), SITE(66791)); equal(t101046, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t101047 = get(o_46544, NM(6), SITE(66792)); (num(t101047) - num(to_46540)); }))), NEAR3_46545, 3)) || less(({ const Value t101048 = get(self, NM(616), SITE(66793)); ({ const Value t101049[] = {o_46544, Value(({ double t101051 = (num(NEAR3_46545) - std::fabs(({ Value t101050 = get(o_46544, NM(6), SITE(66794)); (num(t101050) - num(to_46540)); }))); (t101051 * G.LANE_32); }))}; invoke(t101048, NM(2446), SITE(66795), t101049, uint32_t(2)); }); }), Value((Jmax(0.0, g_46548) / rel_46549)), 0)))) || ((lat2_46550 < (num(NEAR3_46545) - 0.1)) && ({ Value t101052 = get(o_46544, NM(2548), SITE(66796)); equal(t101052, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_46551 = (((Jmax(0.0, g_46548) + (2.0 * half5_46547)) + 1.0) / rel_46549);
if ((((pass2_46551 > 3.0) || ((g_46548 / rel_46549) > 1.2)) || (({ Value t101053 = get(o_46544, NM(2548), SITE(66797)); equal(t101053, ({ 0.0; undefined; })); }) && (((lat2_46550 - num(NEAR3_46545)) / 1.2) > pass2_46551)))) {
continue;
}
(void)(to_46540 = Value((less(to_46540, me_46538, 1) ? ({ Value t101054 = to_46540; Jmin(num(t101054), Jmax(num(me_46538), ((num(get(o_46544, NM(6), SITE(66798))) - num(NEAR3_46545)) - 0.04))); }) : ({ Value t101055 = to_46540; Jmax(num(t101055), Jmin(num(me_46538), num(add(add(get(o_46544, NM(6), SITE(66799)), NEAR3_46545), Value(0.04))))); }))));
if (less(Value(lat2_46550), NEAR3_46545, 0)) {
(void)(to_46540 = me_46538);
}
}
}
}
bool gives_46542 = false;
for (Walk t101056(get(T4_46536, NM(156), SITE(66800))); t101056.next();) { Value o_46552 = t101056.now();
if ((less(get(o_46552, NM(85), SITE(66801)), Value(0.0), 0) && ({ Value t101057 = get(o_46552, NM(2580), SITE(66802)); !equal(t101057, ({ 0.0; undefined; })); }))) {
{
if (({ Value t101059 = get(o_46552, NM(81), SITE(66803)); less(t101059, Value((num(s2_46533) - (num(({ Value t101058 = get(o_46552, NM(11), SITE(66804)); add(t101058, get(T4_46536, NM(11), SITE(66805))); })) / 2.0))), 0); })) {
(void)({ const Value t101060 = ({ 0.0; undefined; }); set(o_46552, NM(2580), t101060, SITE(66806)); t101060; });
} else {
if (({ double t101063 = (num(get(o_46552, NM(81), SITE(66807))) - num(s2_46533)); (t101063 < ({ double t101062 = (num(({ Value t101061 = get(o_46552, NM(11), SITE(66808)); add(t101061, get(T4_46536, NM(11), SITE(66809))); })) / 2.0); (t101062 + (num(add(v_46534, get(o_46552, NM(141), SITE(66810)))) * 2.2)); })); })) {
(void)(gives_46542 = true);
}
}
}
}
}
{ double pass2_46553 = 0.0; bool found2_46554 = false;
for (; ((gives_46542 && !found2_46554) && (pass2_46553 < 3.0)); (pass2_46553 = (pass2_46553 + 1.0))) {
{
Value no_46555 = Value(array());
for (Walk t101065(get(T4_46536, NM(156), SITE(66811))); t101065.next();) { Value o_46559 = t101065.now();
{
if (truthy(({ const Value t101068 = ({ const Value t101067 = get(o_46559, NM(497), SITE(66812)); truthy(t101067) ? t101067 : Value((((pass2_46553 > 0.0) && less(get(o_46559, NM(85), SITE(66813)), Value(0.0), 0)) && ({ Value t101066 = get(o_46559, NM(2580), SITE(66814)); equal(t101066, ({ 0.0; undefined; })); }))); }); truthy(t101068) ? t101068 : Value(((pass2_46553 > 1.0) && less(get(o_46559, NM(85), SITE(66815)), Value(0.0), 1))); }))) {
continue;
}
double d_46560 = (num(get(o_46559, NM(81), SITE(66816))) - num(s2_46533)); double half5_46561 = (num(({ Value t101069 = get(o_46559, NM(11), SITE(66817)); add(t101069, get(T4_46536, NM(11), SITE(66818))); })) / 2.0); double u_46562 = (num(v_46534) - ({ Value t101070 = get(o_46559, NM(141), SITE(66819)); (num(t101070) * num(get(o_46559, NM(85), SITE(66820)))); }));
if (((d_46560 < ((-half5_46561) - 0.5)) || (d_46560 > (half5_46561 + (less(get(o_46559, NM(85), SITE(66821)), Value(0.0), 0) ? (u_46562 * 2.2) : Jmax(1.0, (u_46562 * 1.4))))))) {
continue;
}
double n3_46563 = (num(({ const Value t101071 = self; ({ const Value t101072[] = {o_46559}; invoke(t101071, NM(173), SITE(66822), t101072, uint32_t(1)); }); })) - 0.03); Value y_46564 = ({ const Value t101073 = self; ({ const Value t101074[] = {o_46559}; invoke(t101073, NM(897), SITE(66823), t101074, uint32_t(1)); }); }); Value w_46565 = (less(get(o_46559, NM(85), SITE(66837)), Value(0.0), 1) ? ({ const Value t101075 = get(o_46559, NM(2548), SITE(66824)); !t101075.none() ? t101075 : y_46564; }) : Value(({ double t101084 = ({ Value t101083 = ({ const Value t101082 = get(o_46559, NM(2580), SITE(66825)); !t101082.none() ? t101082 : (({ Value t101081 = get(o_46559, NM(2548), SITE(66836)); equal(t101081, ({ 0.0; undefined; })); }) ? ({ const Value t101076 = get(T4_46536, NM(32), SITE(66826)); ({ const Value t101077[] = {get(o_46559, NM(81), SITE(66827)), get(o_46559, NM(6), SITE(66828)), Value((-1.0))}; invoke(t101076, NM(74), SITE(66829), t101077, uint32_t(3)); }); }) : ({ const Value t101078 = get(T4_46536, NM(32), SITE(66830)); ({ const Value t101079[] = {get(o_46559, NM(81), SITE(66831)), Value(({ Value t101080 = get(o_46559, NM(2548), SITE(66832)); (num(t101080) - num(get(get(o_46559, NM(524), SITE(66833)), NM(191), SITE(66834)))); })), Value((-1.0))}; invoke(t101078, NM(74), SITE(66835), t101079, uint32_t(3)); }); })); }); (num(t101083) - G.OURS_33); }); (t101084 / G.LANE_32); })));
(void)({ const Value t101085 = no_46555; ({ const Value t101086[] = {Value((Jmin(num(y_46564), num(w_46565)) - n3_46563)), Value((Jmax(num(y_46564), num(w_46565)) + n3_46563)), Value((Jmax(0.0, (d_46560 - half5_46561)) / Jmax(1.0, u_46562)))}; invoke(t101085, NM(5), SITE(66838), t101086, uint32_t(3)); }); });
}
}
double top2_46556 = (equal(get(self, NM(545), SITE(66840)), null) ? ({ double t101091 = ({ double t101090 = (({ Value t101089 = ({ const Value t101087[] = {q2_46537}; call(G.farOf_43, undefined, t101087, uint32_t(1)); }); (num(t101089) - num(({ const Value t101088[] = {T4_46536}; call(G.halfOf_635, undefined, t101088, uint32_t(1)); }))); }) - 0.1); (t101090 - G.OURS_33); }); (t101091 / G.LANE_32); }) : Jmax(0.0, (num(get(q2_46537, NM(86), SITE(66839))) - 1.0)));
Value c2_46558 = null;
for (Walk t101092(({ Arr* t101093 = array(4); t101093->push(to_46540); t101093->push(me_46538); t101093->push(Value(0.0)); spread(t101093, ({ const Value t101094 = no_46555; ({ const Value t101095[] = {Value(function(w6992, "", 2, {}, 2))}; invoke(t101094, NM(4), SITE(66841), t101095, uint32_t(1)); }); })); Value{t101093}; })); t101092.next();) { Value x2_46570 = t101092.now();
if ((f6991(x2_46570, top2_46556, no_46555, me_46538) && (equal(c2_46558, null) || ({ double t101098 = std::fabs((num(x2_46570) - num(me_46538))); (t101098 < ({ double t101097 = std::fabs((num(c2_46558) - num(me_46538))); (t101097 - (({ Value t101096 = c2_46558; equal(t101096, to_46540); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_46558 = x2_46570);
}
}
if (!equal(c2_46558, null)) {
{
(void)(to_46540 = c2_46558);
(void)({ const bool t101099 = (found2_46554 = true); set(T4_46536, NM(916), Value(t101099), SITE(66842)); t101099; });
}
} else {
if ((pass2_46553 == 2.0)) {
(void)(gives_46542 = false);
}
}
}
} }
if (!gives_46542) {
{
for (Walk t101100(get(T4_46536, NM(156), SITE(66843))); t101100.next();) { Value o_46571 = t101100.now();
if (((less(get(o_46571, NM(85), SITE(66844)), Value(0.0), 0) && !truthy(get(o_46571, NM(497), SITE(66845)))) && (std::fabs((num(to_46540) - num(me_46538))) > 0.05))) {
{
double d_46572 = (num(get(o_46571, NM(81), SITE(66846))) - num(s2_46533)); double half5_46573 = (num(({ Value t101101 = get(o_46571, NM(11), SITE(66847)); add(t101101, get(T4_46536, NM(11), SITE(66848))); })) / 2.0);
if (((d_46572 < ((-half5_46573) - 0.5)) || (d_46572 > (half5_46573 + (num(add(v_46534, get(o_46571, NM(141), SITE(66849)))) * 2.6))))) {
continue;
}
double t_46574 = (Jmax(0.0, (d_46572 - half5_46573)) / Jmax(2.0, num(add(v_46534, get(o_46571, NM(141), SITE(66850)))))); Value NEAR3_46575 = add(({ const Value t101102 = self; ({ const Value t101103[] = {o_46571}; invoke(t101102, NM(173), SITE(66851), t101103, uint32_t(1)); }); }), Value(0.03)); Value y_46576 = ({ const Value t101104 = self; ({ const Value t101105[] = {o_46571}; invoke(t101104, NM(897), SITE(66852), t101105, uint32_t(1)); }); }); Value f3_46577 = (({ Value t101110 = get(o_46571, NM(2548), SITE(66857)); equal(t101110, ({ 0.0; undefined; })); }) ? y_46576 : Value(({ double t101109 = ({ Value t101108 = ({ const Value t101106 = get(T4_46536, NM(32), SITE(66853)); ({ const Value t101107[] = {get(o_46571, NM(81), SITE(66854)), get(o_46571, NM(479), SITE(66855)), Value((-1.0))}; invoke(t101106, NM(74), SITE(66856), t101107, uint32_t(3)); }); }); (num(t101108) - G.OURS_33); }); (t101109 / G.LANE_32); }))); double lo_46578 = (Jmin(num(y_46576), num(f3_46577)) - num(NEAR3_46575)); Value hi_46579 = add(Value(Jmax(num(y_46576), num(f3_46577))), NEAR3_46575);
if ((less(me_46538, Value(lo_46578), 1) && less(me_46538, hi_46579, 0))) {
{
if ((((({ Value t101111 = get(o_46571, NM(2548), SITE(66858)); !equal(t101111, ({ 0.0; undefined; })); }) && (({ double t101112 = (num(f3_46577) - num(me_46538)); (t101112 * (num(to_46540) - num(me_46538))); }) > 0.0)) && ({ double t101113 = std::fabs((num(f3_46577) - num(me_46538))); less(Value(t101113), add(Value(std::fabs((num(to_46540) - num(me_46538)))), NEAR3_46575), 0); })) && (t_46574 < 1.5))) {
(void)(to_46540 = me_46538);
}
continue;
}
}
if ((less(to_46540, me_46538, 1) ? (less(to_46540, Value(lo_46578), 2) || less(me_46538, hi_46579, 3)) : (less(to_46540, hi_46579, 3) || less(me_46538, Value(lo_46578), 2)))) {
continue;
}
if ((({ Value t101114 = get(o_46571, NM(2548), SITE(66859)); equal(t101114, ({ 0.0; undefined; })); }) || (t_46574 > 1.4))) {
{
Value h4_46580 = ({ const Value t101115[] = {T4_46536}; call(G.halfOf_635, undefined, t101115, uint32_t(1)); }); Value B8_46581 = made(SHAPE(1216), {Value((({ double t101117 = G.OURS_33; (t101117 + ({ double t101116 = G.LANE_32; (t101116 * Jmin(num(to_46540), num(me_46538))); })); }) - num(h4_46580))), add(Value(({ double t101119 = G.OURS_33; (t101119 + ({ double t101118 = G.LANE_32; (t101118 * Jmax(num(to_46540), num(me_46538))); })); })), h4_46580)}); Value r_46582 = ({ const Value t101120 = self; ({ const Value t101121[] = {o_46571, Value(t_46574), B8_46581, Value((t_46574 + 1.8)), Value(true)}; invoke(t101120, NM(1204), SITE(66860), t101121, uint32_t(5)); }); });
if (truthy(({ const Value t101122 = r_46582; !truthy(t101122) ? t101122 : Value(less(get(r_46582, NM(2571), SITE(66861)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_46540 = Value((less(to_46540, me_46538, 1) ? Jmax(num(me_46538), lo_46578) : Jmin(num(me_46538), num(hi_46579)))));
}
}
}
}
}
for (Walk t101123(get(T4_46536, NM(156), SITE(66862))); t101123.next();) { Value o_46583 = t101123.now();
if (((less(get(o_46583, NM(85), SITE(66863)), Value(0.0), 1) && !truthy(get(o_46583, NM(497), SITE(66864)))) && ({ double t101126 = std::fabs((num(get(o_46583, NM(81), SITE(66865))) - num(s2_46533))); (t101126 < ({ double t101125 = (num(({ Value t101124 = get(o_46583, NM(11), SITE(66866)); add(t101124, get(T4_46536, NM(11), SITE(66867))); })) / 2.0); (t101125 + (less(get(o_46583, NM(81), SITE(66869)), s2_46533, 0) ? (1.4 + (Jmax(0.0, (num(get(o_46583, NM(141), SITE(66868))) - num(v_46534))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR3_46584 = ({ const Value t101127 = self; ({ const Value t101128[] = {o_46583}; invoke(t101127, NM(173), SITE(66870), t101128, uint32_t(1)); }); }); double d_46585 = (num(get(o_46583, NM(6), SITE(66871))) - num(me_46538));
if ((std::fabs(d_46585) < 0.02)) {
continue;
}
if (((d_46585 > 0.0) && ({ Value t101129 = to_46540; less(t101129, Value((num(get(o_46583, NM(6), SITE(66872))) - num(NEAR3_46584))), 1); }))) {
(void)(to_46540 = Value(({ Value t101131 = to_46540; Jmin(num(t101131), ({ double t101130 = (num(me_46538) - 0.1); Jmax(t101130, (num(get(o_46583, NM(6), SITE(66873))) - num(NEAR3_46584))); })); })));
} else {
if (((d_46585 < 0.0) && ({ Value t101132 = to_46540; less(t101132, add(get(o_46583, NM(6), SITE(66874)), NEAR3_46584), 0); }))) {
(void)(to_46540 = Value(({ Value t101134 = to_46540; Jmax(num(t101134), ({ Value t101133 = add(me_46538, Value(0.1)); Jmin(num(t101133), num(add(get(o_46583, NM(6), SITE(66875)), NEAR3_46584))); })); })));
}
}
}
}
}
Value x_46543 = Value(({ Value t101137 = ({ const Value t101135 = self; ({ const Value t101136[] = {to_46540, q2_46537}; invoke(t101135, NM(892), SITE(66876), t101136, uint32_t(2)); }); }); Jmax(num(t101137), Jmin(num(get(self, NM(493), SITE(66877))), (-0.15))); }));
{
Value e_46586 = ({ const Value t101138 = self; ({ const Value t101139[] = {Value(({ double t101144 = ({ double t101143 = (({ Value t101142 = ({ const Value t101140[] = {q2_46537}; call(G.farOf_43, undefined, t101140, uint32_t(1)); }); (num(t101142) - num(({ const Value t101141[] = {T4_46536}; call(G.halfOf_635, undefined, t101141, uint32_t(1)); }))); }) - 0.1); (t101143 - G.OURS_33); }); (t101144 / G.LANE_32); })), q2_46537}; invoke(t101138, NM(892), SITE(66878), t101139, uint32_t(2)); }); });
if ((less(x_46543, e_46586, 1) && less(x_46543, Value(0.3), 1))) {
(void)(x_46543 = e_46586);
}
}
if (!equal(({ const Value t101145 = self; ({ const Value t101146[] = {s2_46533, Value(Jmax(4.0, (num(v_46534) * 0.35)))}; invoke(t101145, NM(480), SITE(66879), t101146, uint32_t(2)); }); }), null)) {
(void)(x_46543 = Value((({ Value t101149 = get(T4_46536, NM(892), SITE(66882)); less(t101149, Value((num(get(q2_46537, NM(86), SITE(66883))) - 0.5)), 1); }) ? ({ Value t101147 = x_46543; Jmax(num(t101147), num(get(q2_46537, NM(86), SITE(66880)))); }) : ({ Value t101148 = x_46543; Jmin(num(t101148), Jmax(0.0, (num(get(q2_46537, NM(86), SITE(66881))) - 1.0))); }))));
}
return ({ const Value t101150 = x_46543; set(self, NM(2554), t101150, SITE(66884)); t101150; });
}
// waits 20130
Value w6997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46597 = c[0]; Value t_46598 = c[1]; 
return ({ const bool t101180 = (less(t_46598, ({ const Value t101175 = self; ({ const Value t101176[] = {o_46597}; invoke(t101175, NM(1607), SITE(66908), t101176, uint32_t(1)); }); }), 1) && less(t_46598, Value(13.0), 0)); !t101180 ? Value(t101180) : ({ const Value t101178 = o_46597; Value t101177 = get(t101178, NM(2581), SITE(66909)); if (t101177.none()) { t101177 = Value(less(({ const Value t101179 = get(self, NM(798), SITE(66911)); invoke(t101179, NM(1274), SITE(66912), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t101178, NM(2581), t101177, SITE(66910)); } t101177; }); });
}
// function 21187
Value w7047(const Call& c) { (void)c;   const Value o_47024 = c.fn->held_()[0];  Value x_47048 = c[0]; 
return Value(((((less(get(x_47048, NM(85), SITE(68942)), Value(0.0), 1) && !truthy(get(x_47048, NM(497), SITE(68943)))) && less(get(x_47048, NM(6), SITE(68944)), Value(0.4), 1)) && (({ Value t102834 = get(o_47024, NM(81), SITE(68945)); (num(t102834) - num(get(x_47048, NM(81), SITE(68946)))); }) > (-8.0))) && ({ double t102837 = ({ Value t102835 = get(o_47024, NM(81), SITE(68947)); (num(t102835) - num(get(x_47048, NM(81), SITE(68948)))); }); (t102837 < (60.0 + (num(({ Value t102836 = get(o_47024, NM(141), SITE(68949)); add(t102836, get(x_47048, NM(141), SITE(68950))); })) * 5.0))); })));
}
// ohno 21758
Value w7120(const Call& c) { Globals& G = *now_; (void)c;     Value t_47208 = c[0]; 
return made(SHAPE(1246), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t103144[] = {Value((num(t_47208) * 2.5))}; call(G.sin2_668, undefined, t103144, uint32_t(1)); }))))), Value((-0.1))});
}
// pushup 21806
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value t_47243 = c[0]; 
double u_47244 = (0.5 + (0.5 * num(({ const Value t103187[] = {Value((num(t_47243) * 3.4))}; call(G.sin2_668, undefined, t103187, uint32_t(1)); }))));
return made(SHAPE(1242), {({ const Value t103188[] = {Value(0.22), Value(0.36), Value(u_47244)}; call(G.mix3_677, undefined, t103188, uint32_t(3)); }), ({ const Value t103189[] = {Value(1.5), Value(1.32), Value(u_47244)}; call(G.mix3_677, undefined, t103189, uint32_t(3)); }), listed({Value(0.04), ({ const Value t103190[] = {Value((-0.2)), Value((-0.45)), Value(u_47244)}; call(G.mix3_677, undefined, t103190, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t103191[] = {Value((-0.2)), Value((-0.45)), Value(u_47244)}; call(G.mix3_677, undefined, t103191, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// STRIDE 22818
Value w7201(const Call& c) { Globals& G = *now_; (void)c;     Value name_47355 = c[0]; Value run9_47356 = c[1]; Value t103395 = c[2]; if (t103395.undef()) t103395 = Value(1.0); Value k_47357 = t103395; 
Value q2_47358 = element(G.KIN_719, name_47355);
if (!truthy(q2_47358)) {
return Value((truthy(element(G.GO_724, name_47355)) ? (num(({ const Value t103396 = G.GO_724; const Value t103397 = element(t103396, name_47355); ({ const Value t103398[] = {run9_47356}; call(t103397, t103396, t103398, uint32_t(1)); }); })) * num(k_47357)) : 0.0));
}
Value d_47359 = element(({ Value t103399 = G.GAITS_721; element(t103399, (truthy(run9_47356) ? (truthy(get(q2_47358, NM(732), SITE(69206))) ? TX(436) : TX(437)) : TX(49))); }), 1.0);
return Value((({ double t103401 = ((2.0 * num(({ const Value t103400[] = {q2_47358, run9_47356, d_47359}; call(G.reach__723, undefined, t103400, uint32_t(3)); }))) / num(d_47359)); (t103401 * num(get(q2_47358, NM(81), SITE(69207)))); }) * num(k_47357)));
}
// function 26224
Value w7333(const Call& c) { (void)c;     Value a2_47873 = c[0]; 
return ({ const bool t104365 = !truthy(get(a2_47873, NM(896), SITE(69871))); !t104365 ? Value(t104365) : lengthOf(get(get(a2_47873, NM(616), SITE(69872)), NM(1358), SITE(69873)), SITE(69874)); });
}
// tint 26855
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value K_47945 = c[0]; Value i_47946 = c[1]; Value look7_47947 = c[2]; Value ink_47948 = c[3]; 
const Value t104751 = K_47945; needObject(t104751); Value css11_47949 = get(t104751, NM(188), SITE(70196)); Value mixc12_47950 = get(t104751, NM(189), SITE(70197)); Value L2_47951 = get(t104751, NM(190), SITE(70198)); Value P14_47952 = Value(function(w7359, "P14", 1, {mixc12_47950, L2_47951}, 2));
return made(SHAPE(87), {P14_47952, ink_47948, Value(function(w7360, "glow", 0, {css11_47949, L2_47951}, 2)), get(L2_47951, NM(179), SITE(70199)), Value(function(w7361, "r", 1, {i_47946}, 2)), ({ Value t104756 = ({ const Value t104752 = get(look7_47947, NM(844), SITE(70200)); truthy(t104752) ? t104752 : G.ACCENT_874; }); element(t104756, ({ Value t104755 = ({ const Value t104753 = get(i_47946, NM(72), SITE(70201)); truthy(t104753) ? t104753 : Value(0.0); }); Jmod(num(t104755), num(lengthOf(({ const Value t104754 = get(look7_47947, NM(844), SITE(70202)); truthy(t104754) ? t104754 : G.ACCENT_874; }), SITE(70203)))); })); })});
}
// glow 26860
Value w7360(const Call& c) { (void)c;   const Value css11_47949 = c.fn->held_()[0]; const Value L2_47951 = c.fn->held_()[1];  Value t104762 = c[0]; if (t104762.undef()) t104762 = Value(1.0); Value al_47955 = t104762; 
return ({ const Value t104763[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_47951, NM(179), SITE(70208))))) * num(al_47955)))}; call(css11_47949, undefined, t104763, uint32_t(2)); });
}
// room7 27141
Value f7390(Value x_48070, Value l_48061, Value len_48055, Value lane3_48054, bool rest5_48059) { 
return ({ const Value t105216 = l_48061; ({ const Value t105217[] = {Value(function(w7391, "", 1, {x_48070, len_48055, lane3_48054, Value(rest5_48059)}, 2))}; invoke(t105216, NM(268), SITE(70548), t105217, uint32_t(1)); }); });
}
// function 27383
Value w7415(const Call& c) { (void)c;   const Value b_48197 = c.fn->held_()[0];  Value t_48198 = c[0]; 
return Value(f683(b_48197, get(t_48198, NM(204), SITE(71094)), Value(0.05), Value(0.05)));
}
// function 27964
Value w7459(const Call& c) { (void)c;   const Value S37_48321 = c.fn->held_()[0]; const Value o_48320 = c.fn->held_()[1];  Value a2_48335 = c[0]; 
const Value t106319 = listOf(({ const Value t106316 = S37_48321; ({ const Value t106317[] = {({ const Value t106318 = get(o_48320, NM(931), SITE(71560)); truthy(t106318) ? t106318 : listed({listed({TX(1149), TX(657)}), listed({TX(990), TX(606)}), listed({TX(991), ({ 0.0; undefined; })}), listed({TX(847), ({ 0.0; undefined; })}), listed({TX(1149), TX(657)})}); })}; invoke(t106316, NM(887), SITE(71561), t106317, uint32_t(1)); }); })); Value p_48336 = element(t106319, 0.0); Value h4_48337 = element(t106319, 1.0);
return ({ const Value t106320 = a2_48335; ({ const Value t106321[] = {p_48336, ({ const Value t106322 = S37_48321; ({ const Value t106323[] = {Value(4.0), Value(9.0)}; invoke(t106322, NM(86), SITE(71562), t106323, uint32_t(2)); }); }), made(SHAPE(95), {h4_48337, (equal(h4_48337, TX(657)) ? TX(1150) : ({ 0.0; undefined; }))})}; invoke(t106320, NM(890), SITE(71563), t106321, uint32_t(3)); }); });
}
// snack 31645
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48413 = c[0]; 
Value L2_48414 = get(get(S37_48413, NM(907), SITE(71733)), NM(62), SITE(71734)); Value l_48415 = ({ Arr* t106547 = array(1); spread(t106547, G.FOOD_943); Value{t106547}; });
if (less(get(get(S37_48413, NM(907), SITE(71735)), NM(70), SITE(71736)), Value(10.0), 0)) {
(void)({ const Value t106548 = l_48415; ({ const Value t106549[] = {Value(4.0), Value(1.0)}; invoke(t106548, NM(284), SITE(71737), t106549, uint32_t(2)); }); });
}
if ((equal(L2_48414, TX(12)) || equal(L2_48414, TX(19)))) {
(void)({ const Value t106550 = l_48415; ({ const Value t106551[] = {listed({TX(664), TX(656)}), listed({TX(683), TX(655)})}; invoke(t106550, NM(5), SITE(71738), t106551, uint32_t(2)); }); });
}
if (equal(L2_48414, TX(58))) {
(void)({ const Value t106552 = l_48415; ({ const Value t106553[] = {listed({TX(813), TX(656)}), listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106552, NM(5), SITE(71739), t106553, uint32_t(3)); }); });
}
if (equal(L2_48414, TX(634))) {
(void)({ const Value t106554 = l_48415; ({ const Value t106555[] = {listed({TX(813), TX(656)}), listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106554, NM(5), SITE(71740), t106555, uint32_t(3)); }); });
}
if (equal(L2_48414, TX(57))) {
(void)({ const Value t106556 = l_48415; ({ const Value t106557[] = {listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106556, NM(5), SITE(71741), t106557, uint32_t(2)); }); });
}
if (equal(L2_48414, TX(10))) {
(void)({ const Value t106558 = l_48415; ({ const Value t106559[] = {listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106558, NM(5), SITE(71742), t106559, uint32_t(2)); }); });
}
return ({ const Value t106560 = S37_48413; ({ const Value t106561[] = {l_48415}; invoke(t106560, NM(887), SITE(71743), t106561, uint32_t(1)); }); });
}
// function 32187
static Sleeper g7514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48490 = c[0]; 
Value a2_48491 = ({ const Value t107089 = S37_48490; ({ const Value t107090[] = {({ const Value t107091 = S37_48490; ({ const Value t107092[] = {TX(867), TX(653), TX(652)}; invoke(t107091, NM(887), SITE(72131), t107092, uint32_t(3)); }); }), ({ const Value t107093 = S37_48490; ({ const Value t107094[] = {TX(35), TX(32)}; invoke(t107093, NM(887), SITE(72132), t107094, uint32_t(2)); }); })}; invoke(t107089, NM(888), SITE(72133), t107090, uint32_t(2)); }); }); Value c2_48492 = ({ const Value t107095 = S37_48490; ({ const Value t107096[] = {TX(1204), ({ Value t107097 = get(a2_48491, NM(0), SITE(72134)); add(t107097, Value((num(get(a2_48491, NM(85), SITE(72135))) * 0.7))); }), Value((num(get(S37_48490, NM(74), SITE(72136))) - 0.05)), made(SHAPE(177), {({ const Value t107098 = S37_48490; ({ const Value t107099[] = {TX(6239), TX(838), TX(6134)}; invoke(t107098, NM(887), SITE(72137), t107099, uint32_t(3)); }); })})}; invoke(t107095, NM(895), SITE(72138), t107096, uint32_t(4)); }); });
(void)({ const Value t107100 = S37_48490; ({ const Value t107101[] = {({ const Value t107102 = Value(function(w7515, "", 0, {a2_48491, c2_48492}, 0)); call(t107102, undefined, nullptr, uint32_t(0)); })}; invoke(t107100, NM(283), SITE(72139), t107101, uint32_t(1)); }); });
(void)({ const Value t107103 = TX(900); set(a2_48491, NM(84), t107103, SITE(72140)); t107103; });
(void)({ const double t107104 = 1.0; set(a2_48491, NM(606), Value(t107104), SITE(72141)); t107104; });
(void)(co_await Each{({ const Value t107105 = a2_48491; ({ const Value t107106[] = {get(S37_48490, NM(0), SITE(72142)), get(S37_48490, NM(74), SITE(72143)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107105, NM(886), SITE(72144), t107106, uint32_t(3)); }); })});
if (truthy(({ const Value t107107 = S37_48490; ({ const Value t107108[] = {Value(0.6)}; invoke(t107107, NM(571), SITE(72145), t107108, uint32_t(1)); }); }))) {
{
(void)({ const Value t107109 = S37_48490; ({ const Value t107110[] = {TX(1205), Value((-22.0)), c2_48492}; invoke(t107109, NM(870), SITE(72146), t107110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107111 = a2_48491; ({ const Value t107112[] = {TX(166), Value(3.0)}; invoke(t107111, NM(890), SITE(72147), t107112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107113 = a2_48491; ({ const Value t107114[] = {TX(1206), ({ const Value t107115 = S37_48490; ({ const Value t107116[] = {Value(8.0), Value(16.0)}; invoke(t107115, NM(86), SITE(72148), t107116, uint32_t(2)); }); }), made(SHAPE(92), {TX(6240)})}; invoke(t107113, NM(890), SITE(72149), t107114, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107117 = a2_48491; ({ const Value t107118[] = {TX(166), Value(2.0)}; invoke(t107117, NM(890), SITE(72150), t107118, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107119 = a2_48491; ({ const Value t107120[] = {TX(166), Value(3.0)}; invoke(t107119, NM(890), SITE(72151), t107120, uint32_t(2)); }); })});
}
(void)({ const Value t107121 = TX(900); set(a2_48491, NM(84), t107121, SITE(72152)); t107121; });
(void)(co_await Each{({ const Value t107122 = a2_48491; ({ const Value t107123[] = {Value((equal(get(a2_48491, NM(127), SITE(72153)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107122, NM(892), SITE(72154), t107123, uint32_t(2)); }); })});
co_return undefined;
}
Value w7514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32387
Value w7527(const Call& c) { (void)c;   const Value S37_48526 = c.fn->held_()[0];  Value a2_48528 = c[0]; Value i_48529 = c[1]; 
return ({ const Value t107509 = a2_48528; ({ const Value t107510[] = {Value(({ double t107511 = (num(get(S37_48526, NM(0), SITE(72426))) - 0.8); (t107511 + (num(i_48529) * 1.6)); })), get(S37_48526, NM(74), SITE(72427))}; invoke(t107509, NM(886), SITE(72428), t107510, uint32_t(2)); }); });
}
// function 32607
Value w7552(const Call& c) { (void)c;   const Value S37_48587 = c.fn->held_()[0];  Value b_48602 = c[0]; 
return ({ const Value t107985 = Value(function(w7553, "", 0, {b_48602, S37_48587}, 0)); call(t107985, undefined, nullptr, uint32_t(0)); });
}
// function 32617
Value w7556(const Call& c) { (void)c;     Value j_48605 = c[0]; 
return get(j_48605, NM(825), SITE(72766));
}
// go 33597
static Sleeper g7599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48729 = c[0]; Value z_48730 = c[1]; Value t108643 = c[2]; if (t108643.undef()) t108643 = Value(object()); Value o_48731 = t108643; 
if (({ Value t108644 = z_48730; equal(t108644, ({ 0.0; undefined; })); })) {
{
(void)(z_48730 = get(self, NM(74), SITE(73225)));
if (truthy(({ const Value t108646 = get(self, NM(404), SITE(73226)); !truthy(t108646) ? t108646 : Value(({ Value t108645 = get(o_48731, NM(404), SITE(73227)); equal(t108645, ({ 0.0; undefined; })); })); }))) {
(void)(o_48731 = ({ Obj* t108647 = object(2); copyInto(t108647, o_48731); t108647->put(NM(404), Value(true)); Value{t108647}; }));
}
}
}
double v_48732 = ({ Value t108651 = ({ const Value t108649 = get(o_48731, NM(867), SITE(73228)); truthy(t108649) ? t108649 : (truthy(get(o_48731, NM(304), SITE(73230))) ? Value(3.6) : ({ const Value t108648 = get(self, NM(498), SITE(73229)); truthy(t108648) ? t108648 : Value(1.25); })); }); (num(t108651) * (truthy(({ const Value t108650 = get(self, NM(107), SITE(73231)); !truthy(t108650) ? t108650 : Value(less(get(self, NM(107), SITE(73232)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_48731, NM(606), SITE(73233)))) {
(void)({ const bool t108652 = true; set(self, NM(606), Value(t108652), SITE(73234)); t108652; });
}
Value mine4_48733 = ({ const Value t108653 = Value(object()); set(self, NM(2554), t108653, SITE(73235)); t108653; });
(void)({ const Value t108654 = listed({x_48729, z_48730}); set(self, NM(1432), t108654, SITE(73236)); t108654; });
Value L2_48734 = get(get(self, NM(616), SITE(73237)), NM(839), SITE(73238));
if (((({ Value t108655 = get(self, NM(1204), SITE(73239)); equal(t108655, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(404), SITE(73240)))) && !truthy(get(self, NM(904), SITE(73241))))) {
{
if ((({ Value t108656 = get(self, NM(0), SITE(73242)); less(t108656, Value((num(element(get(L2_48734, NM(288), SITE(73243)), 0.0)) - 0.5)), 0); }) || ({ Value t108657 = get(self, NM(0), SITE(73244)); less(t108657, add(element(get(L2_48734, NM(288), SITE(73245)), 1.0), Value(0.5)), 1); }))) {
{ double n3_48737 = 0.0;
for (; truthy(({ const bool t108663 = (n3_48737 < 12.0); !t108663 ? Value(t108663) : ({ const Value t108662 = ({ const Value t108659 = get(get(self, NM(616), SITE(73246)), NM(156), SITE(73247)); ({ const Value t108660[] = {Value(function(w7600, "", 1, {self}, 2))}; invoke(t108659, NM(8), SITE(73248), t108660, uint32_t(1)); }); }); truthy(t108662) ? t108662 : ({ const Value t108661[] = {L2_48734, self, get(self, NM(0), SITE(73249)), get(self, NM(74), SITE(73250)), made(SHAPE(1307), {Value(false)})}; call(G.touch_5383, undefined, t108661, uint32_t(5)); }); }); })); (n3_48737 = (n3_48737 + 1.0))) {
(void)({ const Value t108664 = self; const Value t108666 = get(t108664, NM(0), SITE(73251)); const Value t108667 = add(t108666, Value(((({ Value t108668 = get(self, NM(0), SITE(73252)); less(t108668, element(get(L2_48734, NM(288), SITE(73253)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t108664, NM(0), t108667, SITE(73254)); t108667; });
} }
}
}
}
Value W6_48735 = ({ const Value t108669 = L2_48734; ({ const Value t108670[] = {get(self, NM(0), SITE(73255)), get(self, NM(74), SITE(73256)), x_48729, z_48730, self, get(o_48731, NM(404), SITE(73257))}; invoke(t108669, NM(1204), SITE(73258), t108670, uint32_t(6)); }); }); double last3_48736 = (num(lengthOf(W6_48735, SITE(73259))) - 1.0);
{ double n3_48739 = 0.0;
for (; (n3_48739 <= last3_48736); (n3_48739 = (n3_48739 + 1.0))) {
{
const Value t108672 = listOf(element(W6_48735, n3_48739)); Value X_48740 = element(t108672, 0.0); Value Y_48741 = element(t108672, 1.0); Value into2_48742 = element(t108672, 2.0); bool seen2_48743 = false; Value best2_48744 = Value(1000000000.0); Value slow4_48745 = Value(0.0); double free4_48746 = 0.0; double tries_48747 = 0.0;
if (truthy(({ const bool t108674 = ({ bool t108673 = !!truthy(into2_48742); !(t108673 == !!truthy(get(self, NM(404), SITE(73260)))); }); !t108674 ? Value(t108674) : get(get(self, NM(839), SITE(73261)), NM(885), SITE(73262)); }))) {
{
(void)(co_await Each{({ const Value t108675 = self; ({ const Value t108676[] = {Value(!!truthy(into2_48742))}; invoke(t108675, NM(2632), SITE(73263), t108676, uint32_t(1)); }); })});
if (!equal(get(self, NM(2554), SITE(73264)), mine4_48733)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2554), SITE(73265)), mine4_48733)) {
co_return undefined;
}
double dx_48748 = ({ Value t108678 = X_48740; (num(t108678) - num(get(self, NM(0), SITE(73266)))); }); double dz_48749 = ({ Value t108679 = Y_48741; (num(t108679) - num(get(self, NM(74), SITE(73267)))); }); Value d_48750 = ({ const Value t108680[] = {Value(dx_48748), Value(dz_48749)}; call(G.hypot5_976, undefined, t108680, uint32_t(2)); });
if ((((((((n3_48739 == last3_48736) && !truthy(into2_48742)) && !truthy(get(self, NM(404), SITE(73268)))) && !seen2_48743) && less(d_48750, Value(1.6), 0)) && !truthy(get(o_48731, NM(2633), SITE(73269)))) && !equal(get(self, NM(9), SITE(73270)), TX(613)))) {
{
(void)(seen2_48743 = true);
(void)({ const Value t108681 = ({ Value t108683 = X_48740; f1401(L2_48734, self, t108683, Y_48741, undefined); }); const Value t108682 = listOf(t108681); X_48740 = element(t108682, 0.0); Y_48741 = element(t108682, 1.0); t108681; });
continue;
}
}
if (less(d_48750, Value((((((n3_48739 < last3_48736) && !truthy(into2_48742)) && !truthy(get(self, NM(404), SITE(73271)))) && !truthy(element(element(W6_48735, (n3_48739 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t108684 = !!truthy(into2_48742); set(self, NM(404), Value(t108684), SITE(73272)); t108684; });
break;
}
}
Value dt_48751 = (co_await Rest{undefined}); Value q2_48752 = ({ const Value t108685[] = {d_48750, Value((v_48732 * num(dt_48751)))}; call(G.min8_973, undefined, t108685, uint32_t(2)); });
if (less(get(self, NM(2515), SITE(73273)), Value(0.0), 1)) {
{
(void)({ const Value t108686 = self; const Value t108688 = get(t108686, NM(2515), SITE(73274)); const double t108689 = (num(t108688) - num(dt_48751)); set(t108686, NM(2515), Value(t108689), SITE(73275)); t108689; });
continue;
}
}
Value ux_48753 = Value((dx_48748 / num(d_48750))); Value uz_48754 = Value((dz_48749 / num(d_48750)));
if ((!truthy(get(self, NM(404), SITE(73276))) && !truthy(into2_48742))) {
{
if (less(d_48750, Value((num(best2_48744) - 0.25)), 0)) {
{
(void)(best2_48744 = d_48750);
(void)(slow4_48745 = Value(0.0));
}
} else {
(void)(slow4_48745 = add(slow4_48745, dt_48751));
}
if (less(slow4_48745, Value(11.0), 1)) {
{
(void)(free4_48746 = 1.6);
(void)(slow4_48745 = Value(0.0));
(tries_48747 = (tries_48747 + 1.0));
}
}
(void)(free4_48746 = ({ double t108690 = free4_48746; (t108690 - (num(dt_48751) * v_48732)); }));
Value to_48755 = (truthy(get(L2_48734, NM(376), SITE(73277))) ? listed({ux_48753, uz_48754}) : ((free4_48746 > 0.0) ? ({ const Value t108693 = ({ const bool t108692 = (tries_48747 < 3.0); !t108692 ? Value(t108692) : ({ const Value t108691[] = {L2_48734, self, X_48740, Y_48741, made(SHAPE(55), {Value(v_48732)}), made(SHAPE(1308), {Value(true)})}; call(G.ahead_5385, undefined, t108691, uint32_t(6)); }); }); truthy(t108693) ? t108693 : listed({ux_48753, uz_48754}); }) : ({ const Value t108694[] = {L2_48734, self, X_48740, Y_48741, made(SHAPE(55), {Value(v_48732)}), made(SHAPE(1309), {Value((less(slow4_48745, Value(9.0), 1) ? 0.3 : (less(slow4_48745, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_5385, undefined, t108694, uint32_t(6)); })));
if (!truthy(to_48755)) {
{
(void)({ const Value t108695 = self; invoke(t108695, NM(497), SITE(73278), nullptr, uint32_t(0)); });
(void)({ const Value t108696 = null; set(self, NM(951), t108696, SITE(73279)); t108696; });
continue;
}
}
(void)({ const Value t108697 = to_48755; const Value t108698 = listOf(t108697); ux_48753 = element(t108698, 0.0); uz_48754 = element(t108698, 1.0); t108697; });
Value nx_48756 = ({ Value t108700 = get(self, NM(0), SITE(73280)); add(t108700, Value(({ Value t108699 = ux_48753; (num(t108699) * num(add(q2_48752, Value(0.15)))); }))); }); Value nz_48757 = ({ Value t108702 = get(self, NM(74), SITE(73281)); add(t108702, Value(({ Value t108701 = uz_48754; (num(t108701) * num(add(q2_48752, Value(0.15)))); }))); }); Value g_48758 = ({ const Value t108712 = ({ const Value t108703 = L2_48734; ({ const Value t108704[] = {nx_48756, nz_48757, get(self, NM(0), SITE(73282)), get(self, NM(74), SITE(73283))}; invoke(t108703, NM(909), SITE(73284), t108704, uint32_t(4)); }); }); truthy(t108712) ? t108712 : ({ const bool t108711 = (!truthy(({ const Value t108705 = L2_48734; ({ const Value t108706[] = {x_48729, z_48730}; invoke(t108705, NM(949), SITE(73285), t108706, uint32_t(2)); }); })) && !truthy(({ const Value t108707 = L2_48734; ({ const Value t108708[] = {get(self, NM(0), SITE(73286)), get(self, NM(74), SITE(73287))}; invoke(t108707, NM(949), SITE(73288), t108708, uint32_t(2)); }); }))); !t108711 ? Value(t108711) : ({ const Value t108709 = L2_48734; ({ const Value t108710[] = {nx_48756, nz_48757}; invoke(t108709, NM(949), SITE(73289), t108710, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t108718 = g_48758; !truthy(t108718) ? t108718 : Value(({ Value t108717 = ({ const Value t108714 = add(({ const Value t108713 = get(self, NM(1416), SITE(73290)); truthy(t108713) ? t108713 : Value(0.0); }), dt_48751); set(self, NM(1416), t108714, SITE(73291)); t108714; }); less(t108717, Value((truthy(({ const Value t108716 = get(g_48758, NM(11), SITE(73292)); !truthy(t108716) ? t108716 : ({ const Value t108715 = get(g_48758, NM(896), SITE(73293)); truthy(t108715) ? t108715 : Value(less(get(g_48758, NM(93), SITE(73294)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t108719 = self; invoke(t108719, NM(497), SITE(73295), nullptr, uint32_t(0)); });
(void)(slow4_48745 = Value(0.0));
if (truthy(({ const bool t108724 = less(get(g_48758, NM(141), SITE(73296)), Value(0.1), 1); t108724 ? Value(t108724) : ({ const Value t108723 = ({ const Value t108721 = get(g_48758, NM(11), SITE(73297)); !truthy(t108721) ? t108721 : ({ const Value t108720 = get(g_48758, NM(896), SITE(73298)); truthy(t108720) ? t108720 : Value(less(get(g_48758, NM(93), SITE(73299)), Value(0.0), 0)); }); }); !truthy(t108723) ? t108723 : Value(less(({ const Value t108722 = get(self, NM(1599), SITE(73300)); truthy(t108722) ? t108722 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t108726 = add(({ const Value t108725 = get(self, NM(1599), SITE(73301)); truthy(t108725) ? t108725 : Value(0.0); }), Value(1.0)); set(self, NM(1599), t108726, SITE(73302)); t108726; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t108727 = self; ({ const Value t108728[] = {x_48729, z_48730, o_48731}; invoke(t108727, NM(886), SITE(73303), t108728, uint32_t(3)); }); })});
(void)({ const double t108729 = 0.0; set(self, NM(1599), Value(t108729), SITE(73304)); t108729; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t108733 = ({ const Value t108730[] = {Value(0.0), Value(({ Value t108732 = ({ const Value t108731 = get(self, NM(1416), SITE(73305)); truthy(t108731) ? t108731 : Value(0.0); }); (num(t108732) - (num(dt_48751) * 0.5)); }))}; call(G.max8_974, undefined, t108730, uint32_t(2)); }); set(self, NM(1416), t108733, SITE(73306)); t108733; });
(void)({ const Value t108734 = self; const Value t108736 = get(t108734, NM(0), SITE(73307)); const Value t108737 = add(t108736, Value((num(ux_48753) * num(q2_48752)))); set(t108734, NM(0), t108737, SITE(73308)); t108737; });
(void)({ const Value t108738 = self; const Value t108740 = get(t108738, NM(74), SITE(73309)); const Value t108741 = add(t108740, Value((num(uz_48754) * num(q2_48752)))); set(t108738, NM(74), t108741, SITE(73310)); t108741; });
if ((less(({ const Value t108742[] = {ux_48753}; call(G.abs7_975, undefined, t108742, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t108743[] = {Value(dx_48748)}; call(G.abs7_975, undefined, t108743, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t108744 = (less(ux_48753, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108744), SITE(73311)); t108744; });
}
(void)({ const Value t108745 = listed({Value((num(ux_48753) * v_48732)), Value((num(uz_48754) * v_48732))}); set(self, NM(951), t108745, SITE(73312)); t108745; });
(void)({ const Value t108746 = self; ({ const Value t108747[] = {q2_48752, Value(v_48732)}; invoke(t108746, NM(1647), SITE(73313), t108747, uint32_t(2)); }); });
if (truthy(({ Value t108749; t108749 = ({ const Value t108750 = o_48731; const Value t108751 = get(t108750, NM(912), SITE(73314)); if (t108751.none()) goto L108748; call(t108751, t108750, nullptr, uint32_t(0)); }); L108748: t108749; }))) {
{
(void)({ const Value t108752 = self; invoke(t108752, NM(497), SITE(73315), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t108753 = self; invoke(t108753, NM(497), SITE(73316), nullptr, uint32_t(0)); });
(void)({ const bool t108754 = false; set(self, NM(606), Value(t108754), SITE(73317)); t108754; });
co_return undefined;
}
Value w7599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 33884
Value w7620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73536)), NM(815), SITE(73537));
}
// snd 34075
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48910 = c[0]; Value t109283 = c[1]; if (t109283.undef()) t109283 = Value((-14.0)); Value dB_48911 = t109283; Value t109284 = c[2]; if (t109284.undef()) t109284 = self; Value at11_48912 = t109284; Value t109285 = c[3]; if (t109285.undef()) t109285 = Value(0.0); Value wait_48913 = t109285; 
double dull_48914 = 0.0;
if (truthy(get(get(self, NM(839), SITE(73766)), NM(885), SITE(73767)))) {
{
(void)(dull_48914 = (truthy(({ const Value t109291 = ({ Value t109287; t109287 = ({ const Value t109288 = get(self, NM(857), SITE(73768)); if (t109288.none()) goto L109286; get(t109288, NM(1115), SITE(73769)); }); L109286: t109287; }); !truthy(t109291) ? t109291 : ({ const Value t109289 = G.DULL_986; ({ const Value t109290[] = {k_48910}; invoke(t109289, NM(10), SITE(73770), t109290, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_48914) && !truthy(({ const Value t109292 = G.RADIO_987; ({ const Value t109293[] = {k_48910}; invoke(t109292, NM(10), SITE(73771), t109293, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_48911 = Value(({ Value t109294 = dB_48911; (num(t109294) - (truthy(dull_48914) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t109295 = get(get(self, NM(839), SITE(73772)), NM(892), SITE(73773)); ({ const Value t109296[] = {made(SHAPE(1324), {k_48910, dB_48911, ({ const Value t109300 = ({ Value t109298; t109298 = ({ const Value t109299 = at11_48912; if (t109299.none()) goto L109297; get(t109299, NM(0), SITE(73774)); }); L109297: t109298; }); !t109300.none() ? t109300 : get(self, NM(0), SITE(73775)); }), ({ const Value t109304 = ({ Value t109302; t109302 = ({ const Value t109303 = at11_48912; if (t109303.none()) goto L109301; get(t109303, NM(74), SITE(73776)); }); L109301: t109302; }); !t109304.none() ? t109304 : get(self, NM(74), SITE(73777)); }), wait_48913, Value(dull_48914)})}; invoke(t109295, NM(5), SITE(73778), t109296, uint32_t(1)); }); });
return undefined;
}
// vac 34399
Value w7697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(907), SITE(74255)), NM(62), SITE(74256)), TX(40)) && !truthy(get(get(self, NM(907), SITE(74257)), NM(465), SITE(74258)))));
}
// ball 34853
Value w7794(const Call& c) { Globals& G = *now_; (void)c;     Value K_49506 = c[0]; Value a2_49507 = c[1]; Value x_49508 = c[2]; Value y_49509 = c[3]; Value m3_49510 = c[4]; Value t_49511 = c[5]; Value line8_49512 = c[6]; 
return ({ const Value t110563 = ({ const Value t110562[] = {K_49506, a2_49507, x_49508, y_49509, m3_49510, line8_49512}; call(G.pen2_997, undefined, t110562, uint32_t(6)); }); ({ const Value t110564[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t110565[] = {({ const Value t110566 = get(a2_49507, NM(121), SITE(74830)); truthy(t110566) ? t110566 : TX(68); })}; call(t_49511, undefined, t110565, uint32_t(1)); })}; invoke(t110563, NM(207), SITE(74831), t110564, uint32_t(4)); }); });
}
// soft 36642
Value w7898(const Call& c) { (void)c;     Value v_50144 = c[0]; 
(void)(v_50144 = (less(v_50144, Value(0.0), 0) ? Value(0.0) : (less(v_50144, Value(1.0), 1) ? Value(1.0) : v_50144)));
return Value(({ double t112047 = ({ Value t112046 = v_50144; (num(t112046) * num(v_50144)); }); (t112047 * (3.0 - (2.0 * num(v_50144)))); }));
}
// blur 37445
Value w7906(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50168 = c[0]; Value n3_50169 = c[1]; Value r_50170 = c[2]; 
if (less(r_50170, Value(1.0), 0)) {
return a2_50168;
}
Value b_50171 = ({ const Value t112086[] = {n3_50169}; construct(global(NM(485), SITE(75977)), t112086, uint32_t(1)); }); double w_50172 = ((2.0 * num(r_50170)) + 1.0);
{ double p_50173 = 0.0;
for (; (p_50173 < 3.0); (p_50173 = (p_50173 + 1.0))) {
{
Value s2_50174 = Value(0.0);
{ double i_50175 = (-num(r_50170));
for (; less(Value(i_50175), r_50170, 2); (i_50175 = (i_50175 + 1.0))) {
(void)(s2_50174 = ({ Value t112090 = s2_50174; add(t112090, element(a2_50168, ({ const Value t112089[] = {Value(i_50175), Value(0.0), Value((num(n3_50169) - 1.0))}; call(G.clamp6_1045, undefined, t112089, uint32_t(3)); }))); }));
} }
{ double i_50176 = 0.0;
for (; less(Value(i_50176), n3_50169, 0); (i_50176 = (i_50176 + 1.0))) {
{
(void)({ double t112093 = i_50176; ({ const double t112092 = (num(s2_50174) / w_50172); put(b_50171, Value(t112093), Value(t112092)); t112092; }); });
(void)(s2_50174 = ({ Value t112096 = s2_50174; add(t112096, Value(({ Value t112095 = element(a2_50168, ({ double t112094 = (num(n3_50169) - 1.0); Jmin(t112094, num(add(add(Value(i_50176), r_50170), Value(1.0)))); })); (num(t112095) - num(element(a2_50168, Jmax(0.0, (i_50176 - num(r_50170)))))); }))); }));
}
} }
(void)({ const Value t112097 = a2_50168; ({ const Value t112098[] = {b_50171}; invoke(t112097, NM(150), SITE(75978), t112098, uint32_t(1)); }); });
}
} }
return a2_50168;
}
// f3 41157
Value f7969(Value r_50469, double e_50470, Box* l_50465, double t_50467, Value R3_50462) { 
return ({ const Value t112665 = l_50465->v; ({ const Value t112666[] = {listed({Value((num(r_50469) * std::cos((t_50467 + (e_50470 / num(R3_50462)))))), Value((num(r_50469) * std::sin((t_50467 + (e_50470 / num(R3_50462))))))})}; invoke(t112665, NM(5), SITE(76241), t112666, uint32_t(1)); }); });
}
// function 43209
Value w8028(const Call& c) { (void)c;     Value i_50691 = c[0]; 
return Value(equal(get(i_50691, NM(9), SITE(76643)), TX(42)));
}
// function 43209
Value w8032(const Call& c) { (void)c;     Value i_50695 = c[0]; 
return Value(equal(get(i_50695, NM(9), SITE(76649)), TX(182)));
}
// perlin 44174
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51177 = c[0]; Value seed2_51178 = c[1]; 
Value g_51179 = ({ const Value t114018[] = {Value(((num(P14_51177) * num(P14_51177)) * 2.0))}; construct(global(NM(485), SITE(77008)), t114018, uint32_t(1)); });
{ double i_51180 = 0.0;
for (; ({ double t114020 = i_51180; (t114020 < (num(P14_51177) * num(P14_51177))); }); (i_51180 = (i_51180 + 1.0))) {
{
double a2_51181 = ({ double t114022 = G.TAU23_1186; (t114022 * num(({ const Value t114021[] = {seed2_51178, P14_51177, Value(i_51180)}; call(G.hash_29, undefined, t114021, uint32_t(3)); }))); });
(void)({ const double t114023 = std::cos(a2_51181); put(g_51179, Value((i_51180 * 2.0)), Value(t114023)); t114023; });
(void)({ const double t114024 = std::sin(a2_51181); put(g_51179, Value(((i_51180 * 2.0) + 1.0)), Value(t114024)); t114024; });
}
} }
return Value(function(w8125, "", 2, {P14_51177, g_51179}, 2));
}
// function 45402
Value w8205(const Call& c) { (void)c;   const Value k_51836 = c.fn->held_()[0];  Value q2_51837 = c[0]; 
return Value((truthy(element(q2_51837, k_51836)) ? 1.0 : 0.0));
}
// puddle 46374
Value w8243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_52085 = c[0]; 
Value r_52086 = ({ const Value t115942[] = {get(self, NM(72), SITE(78225)), Value(2101.0), i_52085}; call(G.hash_29, undefined, t115942, uint32_t(3)); }); double a2_52087 = ({ double t115944 = (num(i_52085) * 26.0); (t115944 + (20.0 * num(({ const Value t115943[] = {get(self, NM(72), SITE(78226)), Value(2102.0), i_52085}; call(G.hash_29, undefined, t115943, uint32_t(3)); })))); }); double len_52088 = (2.2 + (7.0 * Jpow(num(({ const Value t115945[] = {get(self, NM(72), SITE(78227)), Value(2103.0), i_52085}; call(G.hash_29, undefined, t115945, uint32_t(3)); })), 2.0)));
return listed({Value(a2_52087), Value((a2_52087 + len_52088)), Value((0.6 + (9.0 * num(r_52086))))});
}
// high4 48187
double f8393(Value z_53149, Value box10_53133, double E2_53139, Value f3_53134) { 
return ((({ Value t118599 = get(box10_53133, NM(155), SITE(80466)); (num(t118599) * num(add(z_53149, Value(E2_53139)))); }) / num(f3_53134)) + 4.0);
}
// lakeferry 54004
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value K_54173 = c[0]; Value i_54174 = c[1]; Value T4_54175 = c[2]; 
for (Walk t120519(listed({Value(0.0), Value(1.0)})); t120519.next();) { Value e_54176 = t120519.now();
{
(void)({ const Value t120520 = get(K_54173, NM(99), SITE(81626)); invoke(t120520, NM(54), SITE(81627), nullptr, uint32_t(0)); });
Value A3_54177 = ({ const Value t120521[] = {K_54173, i_54174, ({ Obj* t120522 = object(2); copyInto(t120522, T4_54175); t120522->put(NM(97), Value(function(w8539, "r", 1, {T4_54175, e_54176}, 2))); Value{t120522}; }), Value((truthy(e_54176) ? 5.0 : 5.4)), Value(680.0), Value(({ double t120523 = Jmax(150.0, num(get(i_54174, NM(74), SITE(81628)))); (t120523 + (num(e_54176) * 34.0)); }))}; call(G.afloat2_1449, undefined, t120521, uint32_t(6)); });
if (truthy(A3_54177)) {
{
Value P14_54179 = ({ Value t120525 = get(A3_54177, NM(798), SITE(81629)); f89(K_54173, t120525, made(SHAPE(171), {Value(({ Value t120524 = get(A3_54177, NM(85), SITE(81630)); (num(t120524) * (truthy(e_54176) ? (-1.0) : 1.0)); }))})); }); Value w_54180 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_54176)) {
{
(void)({ const Value t120526 = P14_54179; ({ const Value t120527[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t120526, NM(203), SITE(81631), t120527, uint32_t(2)); }); });
(void)({ const Value t120528 = P14_54179; ({ const Value t120529[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t120528, NM(205), SITE(81632), t120529, uint32_t(3)); }); });
(void)({ const Value t120530 = P14_54179; ({ const Value t120531[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_54180}; invoke(t120530, NM(203), SITE(81633), t120531, uint32_t(2)); }); });
(void)({ const Value t120532 = P14_54179; ({ const Value t120533[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_54174, NM(72), SITE(81634)), Value(4.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120532, NM(214), SITE(81635), t120533, uint32_t(10)); }); });
(void)({ const Value t120534 = get(K_54173, NM(99), SITE(81636)); invoke(t120534, NM(61), SITE(81637), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t120535[] = {K_54173, P14_54179, Value((-26.0)), Value(40.0)}; call(G.wake3_1450, undefined, t120535, uint32_t(4)); });
(void)({ const Value t120536 = P14_54179; ({ const Value t120537[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_54180}; invoke(t120536, NM(203), SITE(81638), t120537, uint32_t(2)); }); });
(void)({ const Value t120538 = P14_54179; ({ const Value t120539[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_54177, NM(191), SITE(81639))))))}; invoke(t120538, NM(205), SITE(81640), t120539, uint32_t(3)); }); });
(void)({ const Value t120540 = P14_54179; ({ const Value t120541[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_54180}; invoke(t120540, NM(204), SITE(81641), t120541, uint32_t(5)); }); });
(void)({ const Value t120542 = P14_54179; ({ const Value t120543[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_54174, NM(72), SITE(81642)), made(SHAPE(408), {Value(1.0)})}; invoke(t120542, NM(214), SITE(81643), t120543, uint32_t(10)); }); });
(void)({ const Value t120544 = P14_54179; ({ const Value t120545[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_54180}; invoke(t120544, NM(204), SITE(81644), t120545, uint32_t(5)); }); });
(void)({ const Value t120546 = P14_54179; ({ const Value t120547[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_54174, NM(72), SITE(81645)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120546, NM(214), SITE(81646), t120547, uint32_t(10)); }); });
(void)({ const Value t120548 = P14_54179; ({ const Value t120549[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_54180}; invoke(t120548, NM(203), SITE(81647), t120549, uint32_t(2)); }); });
(void)({ const Value t120550 = P14_54179; ({ const Value t120551[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t120550, NM(204), SITE(81648), t120551, uint32_t(5)); }); });
(void)({ const Value t120552 = P14_54179; ({ const Value t120553[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_54179, NM(196), SITE(81649)), Value(0.9)}; invoke(t120552, NM(205), SITE(81650), t120553, uint32_t(3)); }); });
if ((less(get(get(K_54173, NM(190), SITE(81651)), NM(321), SITE(81652)), Value((-2.0)), 1) && less(get(get(K_54173, NM(91), SITE(81653)), NM(69), SITE(81654)), Value(0.2), 0))) {
{ double q2_54181 = 0.0;
for (; (q2_54181 < 8.0); (q2_54181 = (q2_54181 + 1.0))) {
(void)({ const Value t120555 = P14_54179; ({ const Value t120556[] = {Value(((-16.0) + (q2_54181 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t120557 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t120557, Jmod(q2_54181, 3.0)); }), Value(false)}; invoke(t120555, NM(204), SITE(81655), t120556, uint32_t(6)); }); });
} }
}
(void)({ const Value t120558[] = {K_54173, P14_54179, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_273, undefined, t120558, uint32_t(5)); });
}
}
(void)({ const Value t120559 = get(K_54173, NM(99), SITE(81656)); invoke(t120559, NM(61), SITE(81657), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54998
Value w8631(const Call& c) { (void)c;     Value __54778 = c[0]; Value e_54779 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_54779) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_54779) * 0.22))), Value(1.7)})});
}
// autumn 55404
Value w8690(const Call& c) { Globals& G = *now_; (void)c;     Value e_55029 = c[0]; 
return ({ const bool t122761 = (less(get(e_55029, NM(301), SITE(83033)), Value(250.0), 1) && less(get(e_55029, NM(301), SITE(83034)), Value(310.0), 0)); !t122761 ? Value(t122761) : ({ const Value t122760[] = {e_55029}; call(G.day2_1518, undefined, t122760, uint32_t(1)); }); });
}
// boccia 55758
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value K_55135 = c[0]; Value q2_55136 = c[1]; Value T4_55137 = c[2]; 
Value P14_55138 = f89(K_55135, T4_55137, undefined);
(void)({ const Value t122900 = P14_55138; ({ const Value t122901[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t122900, NM(204), SITE(83142), t122901, uint32_t(5)); }); });
(void)({ const Value t122902 = P14_55138; ({ const Value t122903[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t122902, NM(205), SITE(83143), t122903, uint32_t(3)); }); });
for (Walk t122904(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t122904.next();) { const Value t122905 = listOf(t122904.now()); Value a2_55140 = element(t122905, 0.0); Value c2_55141 = element(t122905, 1.0);
(void)({ const Value t122906 = P14_55138; ({ const Value t122907[] = {a2_55140, Value(0.22), Value(0.11), c2_55141}; invoke(t122906, NM(207), SITE(83144), t122907, uint32_t(4)); }); });
}
(void)({ const Value t122908 = P14_55138; ({ const Value t122909[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_261}; invoke(t122908, NM(207), SITE(83145), t122909, uint32_t(4)); }); });
if (!truthy(({ const Value t122910[] = {K_55135}; call(G.out3_1533, undefined, t122910, uint32_t(1)); }))) {
return undefined;
}
double u_55139 = Jmod(num(get(K_55135, NM(94), SITE(83146))), 7.0);
(void)({ const Value t122911[] = {K_55135, q2_55136, Value((-7.4)), made(SHAPE(1166), {((u_55139 < 1.2) ? TX(940) : TX(48)), Value(1.0), Value(2.0), TX(6590)})}; call(G.one3_1536, undefined, t122911, uint32_t(4)); });
if (((u_55139 > 0.9) && (u_55139 < 3.0))) {
(void)({ const Value t122912 = P14_55138; ({ const Value t122913[] = {Value(((-6.6) + (9.6 * num(({ const Value t122914[] = {Value(u_55139), Value(0.9), Value(3.0)}; call(G.ease_28, undefined, t122914, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t122912, NM(207), SITE(83147), t122913, uint32_t(4)); }); });
}
{ double e_55142 = 0.0;
for (; (e_55142 < 3.0); (e_55142 = (e_55142 + 1.0))) {
(void)({ const Value t122916[] = {K_55135, q2_55136, Value((6.4 + (e_55142 * 1.1))), made(SHAPE(1449), {Value((-1.0)), Value((truthy(double(i32(e_55142) & i32(1.0))) ? 2.0 : 0.0)), TX(6591), ((e_55142 == 2.0) ? TX(915) : ({ 0.0; undefined; }))}), Value((e_55142 + 1.0))}; call(G.one3_1536, undefined, t122916, uint32_t(5)); });
} }
return undefined;
}
// function 56154
Value w8772(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_55368 = c.fn->held_()[0]; const Value down5_55369 = c.fn->held_()[1]; const Value flat9_55370 = c.fn->held_()[2]; const Value tall_55371 = c.fn->held_()[3];  Value X_55372 = c[0]; Value z_55373 = c[1]; Value base9_55374 = c[2]; Value k_55375 = c[3]; Value sd_55376 = c[4]; 
double off3_55377 = Jmax(0.0, (num(z_55373) - 36.0)); double n3_55378 = ({ double t123459 = ({ double t123457 = (num(({ const Value t123455[] = {sd_55376, k_55375, Value((num(X_55372) / ((num(z_55373) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t123455, uint32_t(3)); })) * 0.6); (t123457 + (num(({ const Value t123456[] = {sd_55376, add(k_55375, Value(40.0)), Value((num(X_55372) / ((num(z_55373) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t123456, uint32_t(3)); })) * 0.28)); }); (t123459 + (num(({ const Value t123458[] = {sd_55376, add(k_55375, Value(80.0)), Value((num(X_55372) / ((num(z_55373) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t123458, uint32_t(3)); })) * 0.12)); }); Value side7_55379 = ({ const Value t123460[] = {Value(((num(({ const Value t123461[] = {sd_55376, Value(610.0), Value((num(X_55372) / 2600.0))}; call(G.noise_30, undefined, t123461, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t123460, uint32_t(3)); }); Value near11_55380 = add(add(base9_55374, Value(({ double t123463 = ((Jmin(off3_55377, 620.0) * num((less(side7_55379, Value(0.0), 1) ? up6_55368 : down5_55369))) * num(side7_55379)); (t123463 * num(({ const Value t123462[] = {Value(off3_55377), Value(0.0), flat9_55370}; call(G.ease_28, undefined, t123462, uint32_t(3)); }))); }))), Value(((off3_55377 * 0.035) * n3_55378)));
if (less(z_55373, Value(500.0), 0)) {
return near11_55380;
}
Value open10_55381 = ({ const Value t123464[] = {({ const Value t123465[] = {sd_55376, add(Value(614.0), k_55375), Value((num(X_55372) / (num(z_55373) * 1.5)))}; call(G.noise_30, undefined, t123465, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t123464, uint32_t(3)); }); double r_55382 = (1.0 - std::fabs(num(({ const Value t123466[] = {sd_55376, k_55375, Value((num(X_55372) / ((num(z_55373) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t123466, uint32_t(3)); })))); double far6_55383 = ({ Value t123469 = add(base9_55374, Value((({ double t123467 = (num(z_55373) * num(tall_55371)); (t123467 * (0.28 + (0.72 * num(open10_55381)))); }) * ((0.45 + ((0.55 * r_55382) * r_55382)) + (0.22 * n3_55378))))); (num(t123469) - (less(side7_55379, Value(0.0), 0) ? ({ double t123468 = (num(down5_55369) * 260.0); (t123468 * (-num(side7_55379))); }) : 0.0)); });
return ({ const Value t123470[] = {near11_55380, Value(far6_55383), ({ const Value t123471[] = {Value(std::log(num(z_55373))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_28, undefined, t123471, uint32_t(3)); })}; call(G.mix_26, undefined, t123470, uint32_t(3)); });
}
// function 57720
Value w8888(const Call& c) { (void)c;     Value a2_55974 = c[0]; 
return listed({listed({a2_55974, Value(0.0)}), listed({a2_55974, Value(6.0)})});
}
// mesa2 58378
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56402 = c[0]; Value X_56403 = c[1]; Value z_56404 = c[2]; 
return ({ const Value t126328[] = {({ Value t126331 = ({ const Value t126329[] = {sd_56402, Value((1760.0 + double(i32((num(z_56404) / 700.0)) | i32(0.0)))), Value((num(X_56403) / ((num(z_56404) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t126329, uint32_t(3)); }); add(t126331, Value((0.1 * num(({ const Value t126330[] = {sd_56402, Value(1761.0), Value((num(X_56403) / ((num(z_56404) * 0.07) + 40.0)))}; call(G.noise_30, undefined, t126330, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_28, undefined, t126328, uint32_t(3)); });
}
// tamarisk 58475
Value w8992(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126437[] = {Value(6.0), G.feather_1641}; call(G.set4_1633, undefined, t126437, uint32_t(2)); });
}
// saltworks 60284
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value K_56899 = c[0]; Value i_56900 = c[1]; Value T4_56901 = c[2]; 
Value P14_56902 = ({ const Value t127042[] = {K_56899, T4_56901, made(SHAPE(1150), {({ const Value t127043 = K_56899; ({ const Value t127044[] = {Value(0.8), get(T4_56901, NM(191), SITE(85675))}; invoke(t127043, NM(349), SITE(85676), t127044, uint32_t(2)); }); }), Value((less(({ const Value t127045 = T4_56901; ({ const Value t127046[] = {Value(1.0)}; invoke(t127045, NM(97), SITE(85677), t127046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127042, uint32_t(3)); });
{ double e_56903 = 0.0;
for (; (e_56903 < 5.0); (e_56903 = (e_56903 + 1.0))) {
(void)({ const Value t127048 = P14_56902; ({ const Value t127049[] = {listed({listed({Value(((-96.0) + (e_56903 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_56903 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_56903 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_56903 * 34.0))), Value((-5.0))})}), ({ const Value t127050 = K_56899; ({ const Value t127051[] = {({ Value t127052 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t127052, e_56903); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t127050, NM(189), SITE(85678), t127051, uint32_t(3)); }); }), Value(false)}; invoke(t127048, NM(203), SITE(85679), t127049, uint32_t(3)); }); });
} }
for (Walk t127053(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t127053.next();) { const Value t127054 = listOf(t127053.now()); Value a2_56904 = element(t127054, 0.0); Value h4_56905 = element(t127054, 1.0);
{
(void)({ const Value t127055 = P14_56902; ({ const Value t127056[] = {listed({listed({Value((num(a2_56904) - (num(h4_56905) * 1.45))), Value((-1.0))}), listed({Value((num(a2_56904) - (num(h4_56905) * 0.3))), Value((num(h4_56905) * 0.86))}), listed({a2_56904, h4_56905}), listed({add(a2_56904, Value((num(h4_56905) * 0.34))), Value((num(h4_56905) * 0.84))}), listed({add(a2_56904, Value((num(h4_56905) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t127055, NM(203), SITE(85680), t127056, uint32_t(2)); }); });
(void)({ const Value t127057 = P14_56902; ({ const Value t127058[] = {listed({listed({a2_56904, h4_56905}), listed({add(a2_56904, Value((num(h4_56905) * 0.34))), Value((num(h4_56905) * 0.84))}), listed({add(a2_56904, Value((num(h4_56905) * 1.45))), Value((-1.0))}), listed({add(a2_56904, Value((num(h4_56905) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t127057, NM(210), SITE(85681), t127058, uint32_t(2)); }); });
}
}
(void)({ const Value t127059 = P14_56902; ({ const Value t127060[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t127059, NM(216), SITE(85682), t127060, uint32_t(5)); }); });
for (Walk t127061(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t127061.next();) { Value a2_56906 = t127061.now();
(void)({ const Value t127062 = P14_56902; ({ const Value t127063[] = {listed({listed({listed({Value((num(a2_56906) - 2.0)), Value(0.0)}), listed({a2_56906, Value((less(a2_56906, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_56906, Value(2.0)), Value(0.0)})})}), get(P14_56902, NM(196), SITE(85683)), Value(1.0)}; invoke(t127062, NM(205), SITE(85684), t127063, uint32_t(3)); }); });
}
(void)({ const Value t127064[] = {P14_56902, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_1733, undefined, t127064, uint32_t(7)); });
(void)({ const Value t127065 = P14_56902; ({ const Value t127066[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_56900, NM(72), SITE(85685)), made(SHAPE(413), {Value(0.8)})}; invoke(t127065, NM(214), SITE(85686), t127066, uint32_t(10)); }); });
(void)({ const Value t127067 = P14_56902; ({ const Value t127068[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t127067, NM(215), SITE(85687), t127068, uint32_t(5)); }); });
(void)({ const Value t127069 = P14_56902; ({ const Value t127070[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t127069, NM(204), SITE(85688), t127070, uint32_t(5)); }); });
(void)({ const Value t127071 = P14_56902; ({ const Value t127072[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t127071, NM(204), SITE(85689), t127072, uint32_t(5)); }); });
for (Walk t127073(listed({Value((-12.6)), Value((-8.6))})); t127073.next();) { Value a2_56907 = t127073.now();
(void)({ const Value t127074 = P14_56902; ({ const Value t127075[] = {a2_56907, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t127074, NM(207), SITE(85690), t127075, uint32_t(4)); }); });
}
return undefined;
}
// function 60972
Value w9167(const Call& c) { (void)c;     Value v_57311 = c[0]; 
return Value((num(v_57311) * 0.72));
}
// digsite 61450
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value K_57597 = c[0]; Value i_57598 = c[1]; Value T4_57599 = c[2]; 
Value P14_57600 = ({ const Value t129109[] = {K_57597, T4_57599, made(SHAPE(171), {Value((less(({ const Value t129110 = T4_57599; ({ const Value t129111[] = {Value(1.0)}; invoke(t129110, NM(97), SITE(86898), t129111, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129109, uint32_t(3)); });
(void)({ const Value t129112 = P14_57600; ({ const Value t129113[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t129114 = K_57597; ({ const Value t129115[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t129114, NM(245), SITE(86899), t129115, uint32_t(2)); }); })}; invoke(t129112, NM(203), SITE(86900), t129113, uint32_t(2)); }); });
(void)({ const Value t129116 = P14_57600; ({ const Value t129117[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t129116, NM(203), SITE(86901), t129117, uint32_t(3)); }); });
(void)({ const Value t129118 = P14_57600; ({ const Value t129119[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t129118, NM(205), SITE(86902), t129119, uint32_t(3)); }); });
(void)({ const Value t129120 = P14_57600; ({ const Value t129121[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_57600, NM(191), SITE(86903))))))}; invoke(t129120, NM(205), SITE(86904), t129121, uint32_t(3)); }); });
for (Walk t129122(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t129122.next();) { const Value t129123 = listOf(t129122.now()); Value a2_57601 = element(t129123, 0.0); Value b_57602 = element(t129123, 1.0);
(void)({ const Value t129124 = P14_57600; ({ const Value t129125[] = {a2_57601, b_57602, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t129124, NM(207), SITE(86905), t129125, uint32_t(5)); }); });
}
(void)({ const Value t129126 = P14_57600; ({ const Value t129127[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_57600, NM(196), SITE(86906)), Value(1.2)}; invoke(t129126, NM(205), SITE(86907), t129127, uint32_t(3)); }); });
(void)({ const Value t129128 = P14_57600; ({ const Value t129129[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t129128, NM(203), SITE(86908), t129129, uint32_t(2)); }); });
(void)({ const Value t129130 = P14_57600; ({ const Value t129131[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t129130, NM(203), SITE(86909), t129131, uint32_t(2)); }); });
(void)({ const Value t129132[] = {K_57597, i_57598, Value((num(get(i_57598, NM(74), SITE(86910))) - 1.0)), listed({listed({Value((-22.0)), TX(1267), TX(6741)}), listed({Value(21.0), TX(1913), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t129132, uint32_t(4)); });
(void)({ const Value t129133[] = {K_57597, i_57598, Value((num(get(i_57598, NM(74), SITE(86911))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1166), {TX(608), Value(1.0), Value(2.0), TX(6126)})}), listed({Value(5.0), made(SHAPE(1166), {TX(608), Value((-1.0)), Value(2.0), TX(6126)})}), listed({Value(13.0), made(SHAPE(2), {TX(46), Value((-1.0))})})})}; call(G.people3_1723, undefined, t129133, uint32_t(4)); });
return undefined;
}
// hoops 62186
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value K_58093 = c[0]; Value q2_58094 = c[1]; Value T4_58095 = c[2]; 
Value P14_58096 = f89(K_58093, T4_58095, undefined); double u_58097 = Jmod((num(get(K_58093, NM(94), SITE(87685))) * 0.5), 1.0); Value a2_58098 = ({ const Value t130282[] = {Value((-1.6)), Value(2.3), ({ const Value t130283[] = {Value(u_58097), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130283, uint32_t(3)); })}; call(G.mix_26, undefined, t130282, uint32_t(3)); }); double b_58099 = ((u_58097 < 0.5) ? (1.6 + ({ double t130286 = (7.4 * num(({ const Value t130284[] = {Value(u_58097), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130284, uint32_t(3)); }))); (t130286 * (1.0 - (0.62 * num(({ const Value t130285[] = {Value(u_58097), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130285, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_58097 - 0.5) * 9.0))) * 2.7) * (1.4 - u_58097)));
(void)({ const Value t130287 = P14_58096; ({ const Value t130288[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_58096, NM(196), SITE(87686)), Value(1.6)}; invoke(t130287, NM(205), SITE(87687), t130288, uint32_t(3)); }); });
(void)({ const Value t130289 = P14_58096; ({ const Value t130290[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t130289, NM(204), SITE(87688), t130290, uint32_t(5)); }); });
(void)({ const Value t130291 = P14_58096; ({ const Value t130292[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t130291, NM(205), SITE(87689), t130292, uint32_t(3)); }); });
(void)({ const Value t130293 = P14_58096; ({ const Value t130294[] = {a2_58098, Value(b_58099), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t130293, NM(207), SITE(87690), t130294, uint32_t(5)); }); });
(void)({ const Value t130295[] = {K_58093, q2_58094, Value((-2.0)), made(SHAPE(1532), {Value(1.0), ((u_58097 < 0.3) ? TX(940) : TX(48)), Value(0.9)})}; call(G.one4_1743, undefined, t130295, uint32_t(4)); });
(void)({ const Value t130296[] = {K_58093, q2_58094, Value(0.6), made(SHAPE(1530), {Value((-1.0)), Value(0.86), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130296, uint32_t(5)); });
return undefined;
}
// digteam 62648
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value K_58370 = c[0]; Value q2_58371 = c[1]; Value T4_58372 = c[2]; 
Value P14_58373 = f89(K_58370, T4_58372, undefined);
(void)({ const Value t130999 = P14_58373; ({ const Value t131000[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t130999, NM(203), SITE(88107), t131000, uint32_t(2)); }); });
(void)({ const Value t131001 = P14_58373; ({ const Value t131002[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_58372, NM(191), SITE(88108))))))}; invoke(t131001, NM(205), SITE(88109), t131002, uint32_t(3)); }); });
(void)({ const Value t131003 = P14_58373; ({ const Value t131004[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t131003, NM(208), SITE(88110), t131004, uint32_t(5)); }); });
(void)({ const Value t131005[] = {P14_58373, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_1750, undefined, t131005, uint32_t(5)); });
(void)({ const Value t131006[] = {K_58370, q2_58371, Value((-2.4)), made(SHAPE(1166), {TX(608), Value(1.0), Value(2.0), TX(6126)})}; call(G.one4_1743, undefined, t131006, uint32_t(4)); });
(void)({ const Value t131007[] = {K_58370, q2_58371, Value(2.8), made(SHAPE(1166), {TX(608), Value((-1.0)), Value(2.0), TX(6126)}), Value(1.0)}; call(G.one4_1743, undefined, t131007, uint32_t(5)); });
(void)({ const Value t131008[] = {K_58370, q2_58371, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t131008, uint32_t(5)); });
return undefined;
}
// g 65788
Value f9707(Value z_60170, Value PY_60166, Value y_60167) { 
return ({ const Value t135403[] = {y_60167, z_60170}; call(PY_60166, undefined, t135403, uint32_t(2)); });
}
// taxirank 65919
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value K_60233 = c[0]; Value i_60234 = c[1]; Value T4_60235 = c[2]; 
if (!truthy(({ const Value t135614[] = {K_60233, i_60234, Value((-30.0)), Value(30.0)}; call(G.wide2_1857, undefined, t135614, uint32_t(4)); }))) {
return undefined;
}
Value P14_60236 = ({ const Value t135615[] = {K_60233, i_60234, T4_60235}; call(G.at5_1856, undefined, t135615, uint32_t(3)); }); Value n3_60237 = ({ const Value t135616[] = {K_60233, get(i_60234, NM(72), SITE(90957))}; call(G.lamp3_1820, undefined, t135616, uint32_t(2)); });
{ double e_60238 = 0.0;
for (; (e_60238 < 7.0); (e_60238 = (e_60238 + 1.0))) {
(void)({ const Value t135618 = K_60233; ({ const Value t135619[] = {made(SHAPE(1602), {TX(1032), Value(({ double t135621 = ({ double t135620 = (num(get(i_60234, NM(81), SITE(90958))) - 21.0); (t135620 + (e_60238 * 6.4)); }); (t135621 + double(i32(e_60238) & i32(1.0))); })), Value(((Jmod(e_60238, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t135624 = listed({TX(6980), TX(6980), TX(7241), TX(7242)}); element(t135624, double(i32((num(({ const Value t135622 = T4_60235; ({ const Value t135623[] = {Value(e_60238)}; invoke(t135622, NM(97), SITE(90959), t135623, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t135625 = T4_60235; ({ const Value t135626[] = {Value((e_60238 + 10.0))}; invoke(t135625, NM(97), SITE(90960), t135626, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7216) : null)}), ({ Value t135627 = add(get(i_60234, NM(74), SITE(90961)), Value(1.0)); add(t135627, Value((Jmod(e_60238, 2.0) * 3.0))); }), get(get(K_60233, NM(90), SITE(90962)), NM(338), SITE(90963))}; invoke(t135618, NM(1442), SITE(90964), t135619, uint32_t(3)); }); });
} }
(void)({ const Value t135628 = P14_60236; ({ const Value t135629[] = {({ const Value t135630 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t135631[] = {Value(function(w9714, "", 1, {}, 2))}; invoke(t135630, NM(41), SITE(90965), t135631, uint32_t(1)); }); }), ({ const Value t135632 = T4_60235; ({ const Value t135633[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t135632, NM(197), SITE(90966), t135633, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_60236, NM(191), SITE(90967))))))}; invoke(t135628, NM(205), SITE(90968), t135629, uint32_t(3)); }); });
(void)({ const Value t135634 = P14_60236; ({ const Value t135635[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t135636 = T4_60235; ({ const Value t135637[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t135636, NM(197), SITE(90969), t135637, uint32_t(1)); }); })}; invoke(t135634, NM(203), SITE(90970), t135635, uint32_t(2)); }); });
if (less(n3_60237, Value(0.01), 1)) {
for (Walk t135638(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t135638.next();) { Value a2_60240 = t135638.now();
(void)({ const Value t135639[] = {K_60233, ({ const Value t135640 = P14_60236; ({ const Value t135641[] = {a2_60240}; invoke(t135640, NM(76), SITE(90971), t135641, uint32_t(1)); }); }), ({ const Value t135642 = P14_60236; ({ const Value t135643[] = {Value(4.1)}; invoke(t135642, NM(198), SITE(90972), t135643, uint32_t(1)); }); }), Value((4.0 * num(get(P14_60236, NM(191), SITE(90973))))), G.WARM9_1825, Value((0.4 * num(n3_60237)))}; call(G.glow_1570, undefined, t135639, uint32_t(6)); });
}
}
(void)({ const Value t135644 = P14_60236; ({ const Value t135645[] = {TX(7243), Value(0.0), Value(4.5), Value(0.66), ({ const Value t135646 = K_60233; ({ const Value t135647[] = {G.WHITE10_1824, Value(0.9)}; invoke(t135646, NM(188), SITE(90974), t135647, uint32_t(2)); }); })}; invoke(t135644, NM(60), SITE(90975), t135645, uint32_t(5)); }); });
{ double j_60241 = 0.0;
for (; (j_60241 < 9.0); (j_60241 = (j_60241 + 1.0))) {
(void)({ const Value t135649 = K_60233; ({ const Value t135650[] = {Value(({ double t135654 = ({ double t135651 = (num(get(i_60234, NM(81), SITE(90976))) - 22.0); (t135651 + (j_60241 * 5.2)); }); (t135654 + (num(({ const Value t135652 = T4_60235; ({ const Value t135653[] = {Value((30.0 + j_60241))}; invoke(t135652, NM(97), SITE(90977), t135653, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_60234, NM(74), SITE(90978))) - 1.0)), ({ Obj* t135655 = object(4); copyInto(t135655, ({ const Value t135656 = K_60233; ({ const Value t135657[] = {Value(Jmod(num(({ Value t135658 = get(i_60234, NM(72), SITE(90979)); add(t135658, Value(j_60241)); })), 97.0))}; invoke(t135656, NM(323), SITE(90980), t135657, uint32_t(1)); }); })); t135655->put(NM(84), ({ Value t135659 = listed({TX(48), TX(940), TX(46), TX(48), TX(847)}); element(t135659, Jmod(j_60241, 5.0)); })); t135655->put(NM(10), ((Jmod(j_60241, 4.0) == 3.0) ? TX(60) : ({ 0.0; undefined; }))); t135655->put(NM(85), Value((truthy(double(i32(j_60241) & i32(1.0))) ? (-1.0) : 1.0))); Value{t135655}; })}; invoke(t135649, NM(96), SITE(90981), t135650, uint32_t(3)); }); });
} }
return undefined;
}
// mat5 66459
Value f9736(Value q2_60381, Value K_60371, Value T4_60374) { 
return ({ const Value t136127 = K_60371; ({ const Value t136128[] = {({ const Value t136129 = T4_60374; ({ const Value t136130[] = {q2_60381}; invoke(t136129, NM(601), SITE(91266), t136130, uint32_t(1)); }); })}; invoke(t136127, NM(188), SITE(91267), t136128, uint32_t(1)); }); });
}
Value w9736(const Call& c) { (void)c; const Value K_60371 = c.fn->held_()[0]; const Value T4_60374 = c.fn->held_()[1]; return Value(f9736(c[0], K_60371, T4_60374)); }
// function 66783
Value w9787(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60546 = c.fn->held_()[0];   
{ double e_60549 = 0.0;
for (; (e_60549 < 5.0); (e_60549 = (e_60549 + 1.0))) {
(void)({ double t136504 = ((-1.5) + (e_60549 * 0.74)); double t136505 = (0.34 + (0.16 * num(({ const Value t136500 = S37_60546; ({ const Value t136501[] = {Value((20.0 + e_60549))}; invoke(t136500, NM(97), SITE(91494), t136501, uint32_t(1)); }); })))); Value t136506 = ({ Value t136503 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_1887, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t136503, Jmod(double(i32(num(({ double t136502 = e_60549; add(Value(t136502), get(S37_60546, NM(78), SITE(91495))); }))) & i32(7.0)), 5.0)); }); f2521(S37_60546, t136504, 0.08, 0.68, t136505, t136506, 4.0, (e_60549 * 7.0)); });
} }
(void)({ const Value t136507 = get(S37_60546, NM(956), SITE(91496)); ({ const Value t136508[] = {add(get(S37_60546, NM(76), SITE(91497)), Value(0.2)), add(get(S37_60546, NM(74), SITE(91498)), Value(0.3)), ({ Obj* t136509 = object(6); copyInto(t136509, ({ const Value t136510 = get(S37_60546, NM(956), SITE(91499)); ({ const Value t136511[] = {Value(double(i32(num(get(S37_60546, NM(78), SITE(91500)))) & i32(1023.0)))}; invoke(t136510, NM(323), SITE(91501), t136511, uint32_t(1)); }); })); t136509->put(NM(84), TX(847)); t136509->put(NM(512), TX(909)); t136509->put(NM(85), Value(1.0)); t136509->put(NM(115), Value(2.0)); t136509->put(NM(116), TX(731)); Value{t136509}; })}; invoke(t136507, NM(96), SITE(91502), t136508, uint32_t(3)); }); });
return undefined;
}
// grill 66918
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60613 = c[0]; 
const Value t136724 = S37_60613; needObject(t136724); Value P14_60614 = get(t136724, NM(601), SITE(91639)); Value mat5_60615 = get(t136724, NM(197), SITE(91640)); Value K_60616 = get(t136724, NM(956), SITE(91641));
(void)({ const Value t136725[] = {S37_60613, Value(0.3), ({ const Value t136726 = S37_60613; ({ const Value t136727[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136726, NM(887), SITE(91642), t136727, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t136725, uint32_t(3)); });
(void)({ const Value t136728 = P14_60614; ({ const Value t136729[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t136730[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_60615, undefined, t136730, uint32_t(1)); })}; invoke(t136728, NM(204), SITE(91643), t136729, uint32_t(5)); }); });
(void)({ const Value t136731 = P14_60614; ({ const Value t136732[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_60613, NM(196), SITE(91644)), Value(1.3)}; invoke(t136731, NM(205), SITE(91645), t136732, uint32_t(3)); }); });
(void)({ const Value t136733 = S37_60613; ({ const Value t136734[] = {Value(function(w9809, "", 0, {P14_60614, K_60616, S37_60613, mat5_60615}, 2))}; invoke(t136733, NM(1003), SITE(91646), t136734, uint32_t(1)); }); });
(void)f2526(S37_60613, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_60613, NM(180), SITE(91647)), Value(0.03), 1)) {
(void)({ const Value t136735[] = {K_60616, ({ const Value t136736 = P14_60614; ({ const Value t136737[] = {Value(0.0)}; invoke(t136736, NM(76), SITE(91648), t136737, uint32_t(1)); }); }), ({ const Value t136738 = P14_60614; ({ const Value t136739[] = {Value(0.9)}; invoke(t136738, NM(198), SITE(91649), t136739, uint32_t(1)); }); }), Value((3.6 * num(get(S37_60613, NM(191), SITE(91650))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_60613, NM(180), SITE(91651)))))}; call(G.glow_1570, undefined, t136735, uint32_t(6)); });
}
(void)({ const Value t136740 = S37_60613; ({ const Value t136741[] = {Value((-1.5)), made(SHAPE(1617), {Value(0.2), TX(608), Value(1.0), Value(1.0)})}; invoke(t136740, NM(96), SITE(91652), t136741, uint32_t(2)); }); });
(void)({ const Value t136742[] = {S37_60613, listed({Value(1.6), Value(2.4)})}; call(G.buyers_1894, undefined, t136742, uint32_t(2)); });
(void)({ const Value t136743 = S37_60613; ({ const Value t136744[] = {Value(0.3), Value(1.9)}; invoke(t136743, NM(1509), SITE(91653), t136744, uint32_t(2)); }); });
return undefined;
}
// function 66962
Value w9816(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60635 = c.fn->held_()[0]; const Value P14_60636 = c.fn->held_()[1]; const Value mat5_60637 = c.fn->held_()[2];   
{ double e_60639 = 0.0;
for (; (e_60639 < 5.0); (e_60639 = (e_60639 + 1.0))) {
{
double x_60640 = ((-1.7) + (e_60639 * 0.82)); Value q2_60641 = ({ Value t136811 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t136811, Jmod(double(i32(num(({ double t136810 = e_60639; add(Value(t136810), get(S37_60635, NM(78), SITE(91689))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t136812 = P14_60636; ({ const Value t136813[] = {Value(x_60640), Value(1.68), Value(0.32), ({ const Value t136814[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60637, undefined, t136814, uint32_t(1)); })}; invoke(t136812, NM(207), SITE(91690), t136813, uint32_t(4)); }); });
(void)({ const Value t136815 = P14_60636; ({ const Value t136816[] = {Value(x_60640), Value(1.68), Value(0.2), ({ const Value t136817[] = {q2_60641}; call(mat5_60637, undefined, t136817, uint32_t(1)); }), Value(false)}; invoke(t136815, NM(207), SITE(91691), t136816, uint32_t(5)); }); });
(void)({ const Value t136818 = P14_60636; ({ const Value t136819[] = {Value(x_60640), Value(1.68), Value(0.09), ({ const Value t136820[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60637, undefined, t136820, uint32_t(1)); }), Value(false)}; invoke(t136818, NM(207), SITE(91692), t136819, uint32_t(5)); }); });
}
} }
(void)({ const Value t136821[] = {S37_60635, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_1884, undefined, t136821, uint32_t(4)); });
{ double e_60642 = 0.0;
for (; (e_60642 < 6.0); (e_60642 = (e_60642 + 1.0))) {
{
double x_60643 = ((-1.6) + (e_60642 * 0.62)); double k_60644 = Jmod(num(({ double t136823 = e_60642; add(Value(t136823), get(S37_60635, NM(78), SITE(91693))); })), 3.0);
if ((k_60644 == 0.0)) { (void)({ const Value t136824 = P14_60636; ({ const Value t136825[] = {listed({listed({Value((x_60643 - 0.14)), Value(0.7)}), listed({Value((x_60643 - 0.1)), Value(1.16)}), listed({Value((x_60643 + 0.1)), Value(1.16)}), listed({Value((x_60643 + 0.14)), Value(0.7)})}), ({ const Value t136826[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_60637, undefined, t136826, uint32_t(1)); })}; invoke(t136824, NM(203), SITE(91694), t136825, uint32_t(2)); }); });
 } else { if ((k_60644 == 1.0)) { (void)({ const Value t136827 = P14_60636; ({ const Value t136828[] = {listed({listed({listed({Value((x_60643 - 0.14)), Value(0.7)}), listed({Value((x_60643 - 0.12)), Value(0.94)}), listed({Value((x_60643 + 0.1)), Value(0.96)}), listed({Value((x_60643 + 0.1)), Value(0.7)})}), listed({listed({Value((x_60643 + 0.08)), Value(0.95)}), listed({Value((x_60643 + 0.16)), Value(1.24)})})}), ({ const Value t136829[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_60637, undefined, t136829, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_60635, NM(191), SITE(91695))))))}; invoke(t136827, NM(205), SITE(91696), t136828, uint32_t(3)); }); });
 } else { (void)f2523(S37_60635, x_60643, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2523(S37_60635, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2523(S37_60635, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 71200
Value w10095(const Call& c) { (void)c;     Value __62645 = c[0]; Value e_62646 = c[1]; 
return listed({Value(((-22.0) + (num(e_62646) * 4.4))), Value(2.0)});
}
// noviceride 71531
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K_62881 = c[0]; Value q2_62882 = c[1]; Value T4_62883 = c[2]; 
double dir_62884 = (less(({ const Value t143201 = T4_62883; ({ const Value t143202[] = {Value(1.0)}; invoke(t143201, NM(97), SITE(95704), t143202, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62885 = (Jmod((Jmod(({ double t143205 = (num(get(K_62881, NM(94), SITE(95705))) * 0.7); (t143205 + (num(({ const Value t143203 = T4_62883; ({ const Value t143204[] = {Value(2.0)}; invoke(t143203, NM(97), SITE(95706), t143204, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_62886 = get(T4_62883, NM(134), SITE(95707)); Value a2_62887 = get(get(K_62881, NM(99), SITE(95708)), NM(151), SITE(95709));
(void)({ Value t143208 = get(K_62881, NM(99), SITE(95710)); ({ const double t143207 = (num(a2_62887) * num(({ const Value t143206[] = {Value(std::fabs(u_62885)), Value(35.0), Value(30.0)}; call(G.ease_28, undefined, t143206, uint32_t(3)); }))); set(t143208, NM(151), Value(t143207), SITE(95711)); t143207; }); });
{ double j_62888 = 0.0;
for (; (j_62888 < 3.0); (j_62888 = (j_62888 + 1.0))) {
{
Value X_62889 = ({ Value t143210 = get(q2_62882, NM(81), SITE(95712)); add(t143210, Value((dir_62884 * (u_62885 - (j_62888 * 4.0))))); }); const Value t143212 = listOf(({ const Value t143211[] = {K_62881, X_62889, get(q2_62882, NM(74), SITE(95713))}; call(G.foot4_1958, undefined, t143211, uint32_t(3)); })); Value x_62890 = element(t143212, 0.0); Value y_62891 = element(t143212, 1.0); Value m3_62892 = element(t143212, 2.0); Value P14_62893 = ({ const Value t143213[] = {K_62881, x_62890, y_62891, m3_62892, get(T4_62883, NM(196), SITE(95714)), Value(dir_62884)}; call(G.pen4_1916, undefined, t143213, uint32_t(6)); });
(void)({ const Value t143214 = K_62881; ({ const Value t143215[] = {TX(958), X_62889, get(q2_62882, NM(74), SITE(95715)), made(SHAPE(1642), {Value(dir_62884), Value(((u_62885 * 1.5) + j_62888)), ({ Value t143216 = listed({TX(1014), TX(6674), TX(7338)}); element(t143216, j_62888); }), ({ Value t143217 = get(K_62881, NM(94), SITE(95716)); add(t143217, Value(j_62888)); }), Value(0.84)})}; invoke(t143214, NM(914), SITE(95717), t143215, uint32_t(4)); }); });
(void)({ const Value t143218 = P14_62893; ({ const Value t143219[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t143220[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_62886, undefined, t143220, uint32_t(1)); })}; invoke(t143218, NM(456), SITE(95718), t143219, uint32_t(2)); }); });
(void)({ const Value t143221 = P14_62893; ({ const Value t143222[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t143223[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62886, undefined, t143223, uint32_t(1)); })}; invoke(t143221, NM(203), SITE(95719), t143222, uint32_t(2)); }); });
(void)({ const Value t143224 = P14_62893; ({ const Value t143225[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t143226[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_62886, undefined, t143226, uint32_t(1)); })}; invoke(t143224, NM(207), SITE(95720), t143225, uint32_t(4)); }); });
(void)({ const Value t143227 = P14_62893; ({ const Value t143228[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t143229[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62886, undefined, t143229, uint32_t(1)); })}; invoke(t143227, NM(203), SITE(95721), t143228, uint32_t(2)); }); });
(void)({ const Value t143230 = K_62881; ({ const Value t143231[] = {Value((num(X_62889) - (dir_62884 * 0.9))), Value((num(get(q2_62882, NM(74), SITE(95722))) - 0.3)), ({ Obj* t143232 = object(3); copyInto(t143232, ({ const Value t143233 = K_62881; ({ const Value t143234[] = {({ Value t143235 = get(q2_62882, NM(78), SITE(95723)); add(t143235, Value(j_62888)); })}; invoke(t143233, NM(323), SITE(95724), t143234, uint32_t(1)); }); })); t143232->put(NM(79), Value(((u_62885 * 4.2) + j_62888))); t143232->put(NM(85), Value(dir_62884)); Value{t143232}; })}; invoke(t143230, NM(96), SITE(95725), t143231, uint32_t(3)); }); });
(void)({ const Value t143236 = P14_62893; ({ const Value t143237[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_62883, NM(196), SITE(95726)), Value(1.2)}; invoke(t143236, NM(205), SITE(95727), t143237, uint32_t(3)); }); });
(void)({ const Value t143238 = P14_62893; ({ const Value t143239[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t143240[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_62886, undefined, t143240, uint32_t(1)); })}; invoke(t143238, NM(456), SITE(95728), t143239, uint32_t(2)); }); });
}
} }
{ double j_62894 = 0.0;
for (; (j_62894 < 3.0); (j_62894 = (j_62894 + 1.0))) {
{
(void)({ const Value t143242 = K_62881; ({ const Value t143243[] = {({ Value t143244 = get(q2_62882, NM(81), SITE(95729)); add(t143244, Value((dir_62884 * ((u_62885 + 3.4) + (j_62894 * 1.2))))); }), get(q2_62882, NM(74), SITE(95730)), ({ Obj* t143245 = object(3); copyInto(t143245, ({ const Value t143246 = K_62881; ({ const Value t143247[] = {({ Value t143248 = add(get(q2_62882, NM(78), SITE(95731)), Value(5.0)); add(t143248, Value(j_62894)); })}; invoke(t143246, NM(323), SITE(95732), t143247, uint32_t(1)); }); })); t143245->put(NM(79), Value(((u_62885 * 4.2) + j_62894))); t143245->put(NM(85), Value(dir_62884)); Value{t143245}; })}; invoke(t143242, NM(96), SITE(95733), t143243, uint32_t(3)); }); });
const Value t143251 = listOf(({ const Value t143249[] = {K_62881, ({ Value t143250 = get(q2_62882, NM(81), SITE(95734)); add(t143250, Value((dir_62884 * ((u_62885 + 3.4) + (j_62894 * 1.2))))); }), get(q2_62882, NM(74), SITE(95735))}; call(G.foot4_1958, undefined, t143249, uint32_t(3)); })); Value x_62895 = element(t143251, 0.0); Value y_62896 = element(t143251, 1.0); Value m3_62897 = element(t143251, 2.0); Value P14_62898 = ({ const Value t143252[] = {K_62881, x_62895, y_62896, m3_62897, get(T4_62883, NM(196), SITE(95736)), Value(dir_62884)}; call(G.pen4_1916, undefined, t143252, uint32_t(6)); });
if ((j_62894 < 2.0)) {
(void)({ const Value t143253 = P14_62898; ({ const Value t143254[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t143255[] = {(truthy(j_62894) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_62886, undefined, t143255, uint32_t(1)); })}; invoke(t143253, NM(207), SITE(95737), t143254, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143256 = a2_62887; set(get(K_62881, NM(99), SITE(95738)), NM(151), t143256, SITE(95739)); t143256; });
return undefined;
}
// rockart 72706
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value K_63513 = c[0]; Value i_63514 = c[1]; Value T4_63515 = c[2]; 
const Value t144976 = T4_63515; needObject(t144976); Value r_63516 = get(t144976, NM(97), SITE(96700)); Value P14_63517 = ({ const Value t144977[] = {K_63513, T4_63515, ({ const Value t144978[] = {T4_63515}; call(G.flip_2027, undefined, t144978, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144977, uint32_t(4)); }); Value st4_63518 = ({ const Value t144979 = T4_63515; ({ const Value t144980[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t144979, NM(197), SITE(96701), t144980, uint32_t(1)); }); }); Value ochre_63519 = ({ const Value t144981 = T4_63515; ({ const Value t144982[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t144981, NM(197), SITE(96702), t144982, uint32_t(1)); }); });
(void)({ const Value t144983 = P14_63517; ({ const Value t144984[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t144985 = T4_63515; ({ const Value t144986[] = {listed({Value(112.0), Value(122.0), Value(78.0)})}; invoke(t144985, NM(197), SITE(96703), t144986, uint32_t(1)); }); })}; invoke(t144983, NM(203), SITE(96704), t144984, uint32_t(2)); }); });
(void)({ const Value t144987 = P14_63517; ({ const Value t144988[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_63518}; invoke(t144987, NM(203), SITE(96705), t144988, uint32_t(2)); }); });
(void)({ const Value t144989 = P14_63517; ({ const Value t144990[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t144991 = T4_63515; ({ const Value t144992[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t144991, NM(197), SITE(96706), t144992, uint32_t(1)); }); })}; invoke(t144989, NM(203), SITE(96707), t144990, uint32_t(2)); }); });
(void)({ const Value t144993 = P14_63517; ({ const Value t144994[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t144995[] = {K_63513, Value(0.4)}; call(G.shade6_2026, undefined, t144995, uint32_t(2)); }), Value(false)}; invoke(t144993, NM(203), SITE(96708), t144994, uint32_t(3)); }); });
{ double e_63520 = 0.0;
for (; (e_63520 < 4.0); (e_63520 = (e_63520 + 1.0))) {
{
double a2_63521 = ((-9.6) + (e_63520 * 4.4)); double y_63522 = (2.2 + (0.5 * num(({ const Value t144997[] = {Value(e_63520)}; call(r_63516, undefined, t144997, uint32_t(1)); }))));
(void)({ const Value t144998 = P14_63517; ({ const Value t144999[] = {listed({listed({Value((a2_63521 - 1.0)), Value(y_63522)}), listed({Value((a2_63521 - 0.9)), Value((y_63522 + 0.7)), Value((0.0 + a2_63521)), Value((y_63522 + 0.7))}), listed({Value((a2_63521 + 0.7)), Value((y_63522 + 0.8)), Value((a2_63521 + 1.0)), Value((y_63522 + 1.2))}), listed({Value((a2_63521 + 1.4)), Value((y_63522 + 1.0)), Value((a2_63521 + 1.0)), Value((y_63522 + 0.8))}), listed({Value((a2_63521 + 0.8)), Value((y_63522 + 0.2)), Value((a2_63521 + 0.7)), Value(y_63522)})}), ochre_63519}; invoke(t144998, NM(456), SITE(96709), t144999, uint32_t(2)); }); });
(void)({ const Value t145000 = P14_63517; ({ const Value t145001[] = {listed({listed({listed({Value((a2_63521 - 0.8)), Value(y_63522)}), listed({Value((a2_63521 - 0.9)), Value((y_63522 - 0.8))})}), listed({listed({Value((a2_63521 - 0.6)), Value(y_63522)}), listed({Value((a2_63521 - 0.5)), Value((y_63522 - 0.8))})}), listed({listed({Value((a2_63521 + 0.5)), Value(y_63522)}), listed({Value((a2_63521 + 0.4)), Value((y_63522 - 0.8))})}), listed({listed({Value((a2_63521 + 0.7)), Value(y_63522)}), listed({Value((a2_63521 + 0.8)), Value((y_63522 - 0.8))})}), listed({listed({Value((a2_63521 + 1.1)), Value((y_63522 + 1.2))}), listed({Value((a2_63521 + 0.8)), Value((y_63522 + 1.7))})})}), ochre_63519, Value(Jmax(1.0, (0.1 * num(get(T4_63515, NM(191), SITE(96710))))))}; invoke(t145000, NM(205), SITE(96711), t145001, uint32_t(3)); }); });
}
} }
{ double e_63523 = 0.0;
for (; (e_63523 < 3.0); (e_63523 = (e_63523 + 1.0))) {
{
double a2_63524 = (9.0 + e_63523);
(void)({ const Value t145003 = P14_63517; ({ const Value t145004[] = {listed({listed({listed({Value(a2_63524), Value(1.2)}), listed({Value((a2_63524 + 0.2)), Value(1.9)}), listed({Value((a2_63524 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_63524 + 0.2)), Value(1.9)}), listed({Value((a2_63524 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_63524 - 0.3)), Value(2.2)}), listed({Value((a2_63524 + 0.9)), Value(2.4)})})}), ochre_63519, Value(Jmax(1.0, (0.1 * num(get(T4_63515, NM(191), SITE(96712))))))}; invoke(t145003, NM(205), SITE(96713), t145004, uint32_t(3)); }); });
}
} }
{ double e_63525 = 0.0;
for (; (e_63525 < 5.0); (e_63525 = (e_63525 + 1.0))) {
(void)({ const Value t145006 = P14_63517; ({ const Value t145007[] = {({ const Value t145008[] = {({ Value t145009 = get(i_63514, NM(72), SITE(96714)); add(t145009, Value(e_63525)); }), Value(((-21.0) + (e_63525 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t145008, uint32_t(7)); }), ({ const Value t145010 = T4_63515; ({ const Value t145011[] = {listed({Value(98.0), Value(116.0), Value(66.0)})}; invoke(t145010, NM(197), SITE(96715), t145011, uint32_t(1)); }); }), Value(false)}; invoke(t145006, NM(203), SITE(96716), t145007, uint32_t(3)); }); });
} }
if ((less(({ const Value t145012[] = {K_63513, get(i_63514, NM(72), SITE(96717))}; call(G.day10_1819, undefined, t145012, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63515, NM(191), SITE(96718)), Value(3.0), 1))) {
{
(void)({ const Value t145013 = K_63513; ({ const Value t145014[] = {Value(({ Value t145015 = get(i_63514, NM(81), SITE(96719)); (num(t145015) - (num(get(P14_63517, NM(85), SITE(96720))) * 13.0)); })), Value((num(get(i_63514, NM(74), SITE(96721))) - 1.4)), ({ Obj* t145016 = object(3); copyInto(t145016, ({ const Value t145017 = K_63513; ({ const Value t145018[] = {get(i_63514, NM(72), SITE(96722))}; invoke(t145017, NM(323), SITE(96723), t145018, uint32_t(1)); }); })); t145016->put(NM(10), TX(915)); t145016->put(NM(85), get(P14_63517, NM(85), SITE(96724))); Value{t145016}; })}; invoke(t145013, NM(96), SITE(96725), t145014, uint32_t(3)); }); });
(void)({ const Value t145019 = K_63513; ({ const Value t145020[] = {Value(({ Value t145021 = get(i_63514, NM(81), SITE(96726)); (num(t145021) - (num(get(P14_63517, NM(85), SITE(96727))) * 14.6)); })), Value((num(get(i_63514, NM(74), SITE(96728))) - 1.4)), ({ Obj* t145022 = object(3); copyInto(t145022, ({ const Value t145023 = K_63513; ({ const Value t145024[] = {add(get(i_63514, NM(72), SITE(96729)), Value(1.0))}; invoke(t145023, NM(323), SITE(96730), t145024, uint32_t(1)); }); })); t145022->put(NM(10), TX(60)); t145022->put(NM(85), get(P14_63517, NM(85), SITE(96731))); Value{t145022}; })}; invoke(t145019, NM(96), SITE(96732), t145020, uint32_t(3)); }); });
}
}
return undefined;
}
// grapepickers 72820
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value K_63587 = c[0]; Value q2_63588 = c[1]; Value T4_63589 = c[2]; 
Value f3_63590 = get(T4_63589, NM(134), SITE(96838));
{ double j_63592 = 0.0;
for (; (j_63592 < 4.0); (j_63592 = (j_63592 + 1.0))) {
(void)({ const Value t145187 = K_63587; ({ const Value t145188[] = {Value(({ double t145189 = (num(get(q2_63588, NM(81), SITE(96839))) - 6.0); (t145189 + (j_63592 * 3.2)); })), ({ Value t145190 = get(q2_63588, NM(74), SITE(96840)); add(t145190, Value(double(i32(j_63592) & i32(1.0)))); }), ({ Obj* t145191 = object(5); copyInto(t145191, ({ const Value t145192 = K_63587; ({ const Value t145193[] = {({ Value t145194 = get(q2_63588, NM(78), SITE(96841)); add(t145194, Value(j_63592)); })}; invoke(t145192, NM(323), SITE(96842), t145193, uint32_t(1)); }); })); t145191->put(NM(84), TX(608)); t145191->put(NM(85), Value((truthy(double(i32(j_63592) & i32(1.0))) ? (-1.0) : 1.0))); t145191->put(NM(115), Value(1.0)); t145191->put(NM(116), ({ Value t145195 = listed({TX(7237), TX(7207), TX(7349)}); element(t145195, Jmod(j_63592, 3.0)); })); Value{t145191}; })}; invoke(t145187, NM(96), SITE(96843), t145188, uint32_t(3)); }); });
} }
Value P14_63591 = ({ const Value t145196[] = {K_63587, get(T4_63589, NM(0), SITE(96844)), get(T4_63589, NM(33), SITE(96845)), get(T4_63589, NM(191), SITE(96846)), get(T4_63589, NM(196), SITE(96847))}; call(G.pen4_1916, undefined, t145196, uint32_t(5)); });
{ double e_63593 = 0.0;
for (; (e_63593 < 5.0); (e_63593 = (e_63593 + 1.0))) {
{
(void)({ const Value t145198 = P14_63591; ({ const Value t145199[] = {Value((4.6 + (Jmod(e_63593, 3.0) * 0.72))), Value((double(i32((e_63593 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t145200[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_63590, undefined, t145200, uint32_t(1)); })}; invoke(t145198, NM(204), SITE(96848), t145199, uint32_t(5)); }); });
(void)({ const Value t145201 = P14_63591; ({ const Value t145202[] = {({ const Value t145203[] = {Value(double(i32(num(({ Value t145204 = get(q2_63588, NM(78), SITE(96849)); add(t145204, Value(e_63593)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_63593, 3.0) * 0.72))), Value(((double(i32((e_63593 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145203, uint32_t(7)); }), ({ const Value t145205[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_63590, undefined, t145205, uint32_t(1)); }), Value(false)}; invoke(t145201, NM(203), SITE(96850), t145202, uint32_t(3)); }); });
}
} }
(void)({ const Value t145206 = K_63587; ({ const Value t145207[] = {made(SHAPE(415), {TX(1653), add(get(q2_63588, NM(81), SITE(96851)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7350), Value(0.0), Value(1.0), Value(true)}), get(q2_63588, NM(74), SITE(96852)), Value(function(w10226, "", 1, {q2_63588, K_63587}, 2))}; invoke(t145206, NM(1442), SITE(96853), t145207, uint32_t(3)); }); });
return undefined;
}
// function 74700
Value w10375(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64088 = c.fn->held_()[0]; const Value i_64094 = c.fn->held_()[1];  Value n3_64097 = c[0]; 
return (equal(n3_64097, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t146317[] = {sd_64088, Value(2101.0), i_64094}; call(G.hash_29, undefined, t146317, uint32_t(3)); }))))) : (equal(n3_64097, Value(7.0)) ? Value(0.9) : ({ const Value t146318[] = {sd_64088, add(Value(2100.0), n3_64097), i_64094}; call(G.hash_29, undefined, t146318, uint32_t(3)); })));
}
// function 75214
Value w10421(const Call& c) { (void)c;     Value q2_64283 = c[0]; 
return Value(!equal(element(q2_64283, 0.0), TX(827)));
}
// day13 78136
Value w10640(const Call& c) { (void)c;     Value K_65645 = c[0]; 
return Value((less(get(get(K_65645, NM(92), SITE(100190)), NM(93), SITE(100191)), Value(8.0), 1) && less(get(get(K_65645, NM(92), SITE(100192)), NM(93), SITE(100193)), Value(19.0), 0)));
}
// function 78965
Value w10685(const Call& c) { (void)c;     Value __65939 = c[0]; Value e_65940 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_65940) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_65940) * 1.46))), Value(5.7)})});
}
// B4 80263
Value w10815(const Call& c) { (void)c;     Value w_66858 = c[0]; Value d_66859 = c[1]; Value h4_66860 = c[2]; Value m3_66861 = restArgs(c, 3); 
return made(SHAPE(1638), {listed({w_66858, d_66859, h4_66860}), m3_66861});
}
// function 80552
Value w10845(const Call& c) { (void)c;   const double a2_66968 = num(c.fn->held_()[0]);  Value __66974 = c[0]; Value e_66975 = c[1]; 
return listed({listed({Value(((a2_66968 + 6.5) + (num(e_66975) * 6.5))), Value(4.0)}), listed({Value(((a2_66968 + 6.5) + (num(e_66975) * 6.5))), Value(31.0)})});
}
// beach3 80623
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value X_66998 = c[0]; Value z_66999 = c[1]; Value base9_67000 = c[2]; Value k_67001 = c[3]; Value sd_67002 = c[4]; 
Value shore5_67003 = add(({ const Value t154679[] = {sd_67002, X_66998}; call(G.SHORE_1921, undefined, t154679, uint32_t(2)); }), Value(6.0)); Value n3_67004 = ({ const Value t154680[] = {sd_67002, k_67001, X_66998, Value(((num(z_66999) * 0.42) + 230.0)), Value(((num(z_66999) * 0.15) + 70.0)), Value(((num(z_66999) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154680, uint32_t(6)); });
if (less(z_66999, shore5_67003, 0)) {
return ({ Value t154685 = ({ const Value t154681[] = {Value((num(base9_67000) - 0.6)), ({ const Value t154682[] = {Value(Jmax(2.3, (num(base9_67000) - 3.2))), Value(0.9), ({ const Value t154683[] = {z_66999, Value(58.0), shore5_67003}; call(G.ease_28, undefined, t154683, uint32_t(3)); })}; call(G.mix_26, undefined, t154682, uint32_t(3)); }), ({ const Value t154684[] = {z_66999, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t154684, uint32_t(3)); })}; call(G.mix_26, undefined, t154681, uint32_t(3)); }); add(t154685, Value((0.25 * num(n3_67004)))); });
}
return Value(((less(z_66999, Value(1500.0), 1) && less(({ const Value t154686[] = {sd_67002, k_67001, X_66998, z_66999, Value(0.3)}; call(G.key_2298, undefined, t154686, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_66999))) : (-8.0)));
}
// function 81833
Value w10934(const Call& c) { (void)c;     Value k_67163 = c[0]; 
return Value(!equal(k_67163, TX(138)));
}
// line 82706
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67755 = c[0]; Value w_67756 = c[1]; 
for (Walk t155993(listed({Value((-1.0)), Value(1.0)})); t155993.next();) { Value s2_67757 = t155993.now();
{
(void)({ const Value t155994 = B8_67755; ({ const Value t155995[] = {listed({listed({Value(((num(s2_67757) * num(w_67756)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_67757) * num(w_67756)) / 2.0)), Value(2.1)})}), G.POST_2397, Value(0.1)}; invoke(t155994, NM(195), SITE(103036), t155995, uint32_t(3)); }); });
(void)({ const Value t155996 = B8_67755; ({ const Value t155997[] = {listed({listed({Value((((num(s2_67757) * num(w_67756)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_67757) * num(w_67756)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2397, Value(0.08)}; invoke(t155996, NM(195), SITE(103037), t155997, uint32_t(3)); }); });
}
}
(void)({ const Value t155998 = B8_67755; ({ const Value t155999[] = {listed({listed({Value(((-num(w_67756)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_67756) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t155998, NM(195), SITE(103038), t155999, uint32_t(3)); }); });
return undefined;
}
// ramp 83044
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67942 = c[0]; 
(void)({ const Value t156497 = E2_67942; ({ const Value t156498[] = {TX(1342), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t156497, NM(421), SITE(103345), t156498, uint32_t(5)); }); });
if ((less(get(E2_67942, NM(891), SITE(103346)), Value(0.3), 0) || !truthy(get(E2_67942, NM(223), SITE(103347))))) {
return undefined;
}
double T4_67943 = 9.0; double u_67944 = Jmod(num(({ double t156501 = (num(get(E2_67942, NM(93), SITE(103348))) / T4_67943); add(Value(t156501), ({ const Value t156499 = E2_67942; ({ const Value t156500[] = {Value(5.0)}; invoke(t156499, NM(97), SITE(103349), t156500, uint32_t(1)); }); })); })), 1.0); double s2_67945 = ((u_67944 < 0.5) ? 1.0 : (-1.0)); double q2_67946 = Jmod((u_67944 * 2.0), 1.0);
Value x_67947 = undefined; Value y_67948 = undefined; double up6_67949 = 0.0; double rot_67950 = 0.0;
if ((q2_67946 < 0.45)) {
{
Value a2_67954 = ({ const Value t156502[] = {Value((-1.0)), Value(1.0), Value((q2_67946 / 0.45))}; call(G.mix_26, undefined, t156502, uint32_t(3)); });
(void)(x_67947 = Value((num(a2_67954) * 3.4)));
(void)(y_67948 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_67954)), 3.4)))));
(void)(rot_67950 = ((num(a2_67954) * std::fabs(num(a2_67954))) * 1.1));
}
} else {
{
double f3_67955 = ((q2_67946 - 0.45) / 0.55);
(void)(x_67947 = Value(3.55));
(void)(y_67948 = Value(2.95));
(void)(up6_67949 = (((((G.G6_2376 / 2.0) * 2.7) * 2.7) * f3_67955) * (1.0 - f3_67955)));
(void)(rot_67950 = (1.2 - (2.4 * f3_67955)));
}
}
const Value t156503 = get(E2_67942, NM(956), SITE(103350)); needObject(t156503); Value c2_67951 = get(t156503, NM(99), SITE(103351)); Value X_67952 = ({ const Value t156504 = get(E2_67942, NM(601), SITE(103352)); ({ const Value t156505[] = {Value((s2_67945 * num(x_67947)))}; invoke(t156504, NM(76), SITE(103353), t156505, uint32_t(1)); }); }); Value Y_67953 = ({ const Value t156506 = get(E2_67942, NM(601), SITE(103354)); ({ const Value t156507[] = {({ Value t156508 = y_67948; add(t156508, Value(up6_67949)); })}; invoke(t156506, NM(198), SITE(103355), t156507, uint32_t(1)); }); });
(void)({ const Value t156509 = c2_67951; invoke(t156509, NM(54), SITE(103356), nullptr, uint32_t(0)); });
(void)({ const Value t156510 = c2_67951; ({ const Value t156511[] = {X_67952, Y_67953}; invoke(t156510, NM(153), SITE(103357), t156511, uint32_t(2)); }); });
(void)({ const Value t156512 = c2_67951; ({ const Value t156513[] = {Value((((-rot_67950) * s2_67945) * 0.8))}; invoke(t156512, NM(526), SITE(103358), t156513, uint32_t(1)); }); });
(void)({ const Value t156516 = ({ const Value t156514 = E2_67942; ({ const Value t156515[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t156514, NM(199), SITE(103359), t156515, uint32_t(1)); }); }); set(c2_67951, NM(49), t156516, SITE(103360)); t156516; });
(void)({ const Value t156517 = c2_67951; ({ const Value t156518[] = {Value(((-0.4) * num(get(E2_67942, NM(191), SITE(103361))))), Value(((-0.12) * num(get(E2_67942, NM(191), SITE(103362))))), Value((0.8 * num(get(E2_67942, NM(191), SITE(103363))))), Value(Jmax(1.4, (0.05 * num(get(E2_67942, NM(191), SITE(103364))))))}; invoke(t156517, NM(235), SITE(103365), t156518, uint32_t(4)); }); });
(void)({ const Value t156519 = E2_67942; ({ const Value t156520[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_67942, NM(191), SITE(103366))))), made(SHAPE(1711), {TX(985), Value(s2_67945), Value(4.0), TX(2047), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t156519, NM(1558), SITE(103367), t156520, uint32_t(4)); }); });
(void)({ const Value t156521 = c2_67951; invoke(t156521, NM(61), SITE(103368), nullptr, uint32_t(0)); });
(void)({ const Value t156522 = E2_67942; ({ const Value t156523[] = {Value(2.0), Value((-4.05)), made(SHAPE(1712), {TX(47), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t156522, NM(877), SITE(103369), t156523, uint32_t(3)); }); });
return undefined;
}
// guide 83134
Value w11097(const Call& c) { (void)c;     Value E2_67976 = c[0]; 
if (less(get(E2_67976, NM(891), SITE(103432)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t156607 = E2_67976; ({ const Value t156608[] = {Value(1.0), Value((-2.0)), made(SHAPE(1717), {TX(452), Value(1.0), TX(1314), Value(4.0), TX(7044), Value(0.0)})}; invoke(t156607, NM(877), SITE(103433), t156608, uint32_t(3)); }); });
{ double k_67977 = 0.0;
for (; (k_67977 < 5.0); (k_67977 = (k_67977 + 1.0))) {
(void)({ const Value t156610 = E2_67976; ({ const Value t156611[] = {Value((2.0 + k_67977)), Value(((-0.4) + (k_67977 * 0.8))), ({ Obj* t156612 = object(3); t156612->put(NM(84), ({ Value t156614 = listed({TX(48), TX(603), TX(47), TX(45), TX(771)}); element(t156614, Jmod((({ double t156613 = k_67977; (t156613 + Jmod(num(get(E2_67976, NM(78), SITE(103434))), 5.0)); }) + 5.0), 5.0)); })); t156612->put(NM(85), Value((truthy(double(i32(k_67977) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t156612, ((k_67977 == 2.0) ? made(SHAPE(490), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t156612}; })}; invoke(t156610, NM(877), SITE(103435), t156611, uint32_t(3)); }); });
} }
return undefined;
}
// wall4 83306
Value f11116(double q2_68040, Value h4_68038) { 
return Value(function(w11117, "", 1, {Value(q2_68040), h4_68038}, 2));
}
// domePlace 83309
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value w_68048 = c[0]; Value d_68049 = c[1]; 
return ({ const Value t156699[] = {w_68048, add(TX(5393), Value(Jround(num(get(d_68049, NM(81), SITE(103494)))))), Value(function(w11123, "", 0, {d_68049, w_68048}, 2))}; call(G.remember_2420, undefined, t156699, uint32_t(3)); });
}
// s 84930
Value w11167(const Call& c) { (void)c;     Value X_68171 = c[0]; 
return X_68171;
}
// may 84934
Value w11171(const Call& c) { (void)c;   const Value h4_68173 = c.fn->held_()[0]; const Value w_68162 = c.fn->held_()[1];  Value X_68177 = c[0]; Value z_68178 = c[1]; 
return Value((f2872(h4_68173, X_68177, z_68178, get(w_68162, NM(72), SITE(103676))) - 10.0));
}
// highland 88059
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value X_69295 = c[0]; Value z_69296 = c[1]; Value base9_69297 = c[2]; Value k_69298 = c[3]; Value sd_69299 = c[4]; 
double u_69300 = ({ double t159926 = ({ double t159924 = (num(({ const Value t159922[] = {sd_69299, k_69298, Value((num(X_69295) / ((num(z_69296) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t159922, uint32_t(3)); })) * 0.74); (t159924 + (num(({ const Value t159923[] = {sd_69299, add(k_69298, Value(40.0)), Value((num(X_69295) / ((num(z_69296) * 0.19) + 90.0)))}; call(G.noise_30, undefined, t159923, uint32_t(3)); })) * 0.24)); }); (t159926 + (0.03 * num(({ const Value t159925[] = {sd_69299, add(k_69298, Value(80.0)), Value((num(X_69295) / ((num(z_69296) * 0.05) + 30.0)))}; call(G.noise_30, undefined, t159925, uint32_t(3)); })))); });
return Value(({ double t159935 = ({ double t159930 = (num(base9_69297) - 0.5); (t159930 - ({ double t159929 = (5.0 * num(({ const Value t159927[] = {z_69296, Value(62.0), Value(180.0)}; call(G.ease_28, undefined, t159927, uint32_t(3)); }))); (t159929 * (1.0 - num(({ const Value t159928[] = {z_69296, Value(300.0), Value(900.0)}; call(G.ease_28, undefined, t159928, uint32_t(3)); })))); })); }); (t159935 + (({ Value t159934 = ({ const Value t159931[] = {z_69296}; call(G.upTo_2607, undefined, t159931, uint32_t(1)); }); (num(t159934) * num(({ const Value t159932[] = {({ const Value t159933[] = {Value(u_69300), Value((-0.42)), Value(0.62)}; call(G.ease_28, undefined, t159933, uint32_t(3)); })}; call(G.S11_2604, undefined, t159932, uint32_t(1)); }))); }) * 0.95)); }));
}
// function 88349
Value w11414(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69379 = c.fn->held_()[0]; const Value b_69380 = c.fn->held_()[1]; const Value t_69381 = c.fn->held_()[2];  Value i_69382 = c[0]; 
return ({ const Value t160028[] = {element(a2_69379, i_69382), element(b_69380, i_69382), t_69381}; call(G.mix_26, undefined, t160028, uint32_t(3)); });
}
// function 88437
Value w11426(const Call& c) { (void)c;     Value s2_69450 = c[0]; Value q3_69451 = c[1]; 
return add(s2_69450, Value((less(({ const Value t160176 = q3_69451; ({ const Value t160177[] = {Value(0.0)}; invoke(t160176, NM(122), SITE(105538), t160177, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 88762
Value w11473(const Call& c) { (void)c;   const Value mid6_69757 = c.fn->held_()[0];  Value a3_69763 = c[0]; Value b_69764 = c[1]; 
return Value(({ double t160745 = std::fabs((num(get(a3_69763, NM(81), SITE(105772))) - num(mid6_69757))); (t160745 - std::fabs((num(get(b_69764, NM(81), SITE(105773))) - num(mid6_69757)))); }));
}
// shoji 90391
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_70016 = c[0]; Value P14_70017 = c[1]; Value a2_70018 = c[2]; Value b_70019 = c[3]; Value w_70020 = c[4]; Value h4_70021 = c[5]; Value n3_70022 = c[6]; Value s2_70023 = c[7]; Value wood4_70024 = c[8]; 
Value on13_70025 = ({ const Value t161072[] = {K_70016, ({ const Value t161073[] = {s2_70023, Value(3.0)}; call(G.hash_29, undefined, t161073, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2640, undefined, t161072, uint32_t(3)); });
(void)({ const Value t161074 = P14_70017; ({ const Value t161075[] = {a2_70018, b_70019, w_70020, h4_70021, ({ const Value t161076 = K_70016; ({ const Value t161077[] = {({ const Value t161078 = K_70016; ({ const Value t161079[] = {({ const Value t161080 = get(K_70016, NM(190), SITE(105947)); ({ const Value t161081[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t161080, NM(229), SITE(105948), t161081, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_70025)))}; invoke(t161078, NM(189), SITE(105949), t161079, uint32_t(3)); }); })}; invoke(t161076, NM(188), SITE(105950), t161077, uint32_t(1)); }); })}; invoke(t161074, NM(204), SITE(105951), t161075, uint32_t(5)); }); });
if (less(get(P14_70017, NM(191), SITE(105952)), Value(2.4), 0)) {
return undefined;
}
Value l_70026 = Value(array());
{ double e_70027 = 0.0;
for (; less(Value(e_70027), n3_70022, 2); (e_70027 = (e_70027 + 1.0))) {
(void)({ const Value t161083 = l_70026; ({ const Value t161084[] = {listed({listed({add(a2_70018, Value(((num(w_70020) * e_70027) / num(n3_70022)))), b_70019}), listed({add(a2_70018, Value(((num(w_70020) * e_70027) / num(n3_70022)))), add(b_70019, h4_70021)})})}; invoke(t161083, NM(5), SITE(105953), t161084, uint32_t(1)); }); });
} }
{ double e_70028 = 1.0;
for (; (e_70028 < 3.0); (e_70028 = (e_70028 + 1.0))) {
(void)({ const Value t161086 = l_70026; ({ const Value t161087[] = {listed({listed({a2_70018, add(b_70019, Value(((num(h4_70021) * e_70028) / 3.0)))}), listed({add(a2_70018, w_70020), add(b_70019, Value(((num(h4_70021) * e_70028) / 3.0)))})})}; invoke(t161086, NM(5), SITE(105954), t161087, uint32_t(1)); }); });
} }
(void)({ const Value t161088 = P14_70017; ({ const Value t161089[] = {l_70026, wood4_70024, Value(Jmax(0.7, (0.06 * num(get(P14_70017, NM(191), SITE(105955))))))}; invoke(t161088, NM(205), SITE(105956), t161089, uint32_t(3)); }); });
if (less(on13_70025, Value(0.1), 1)) {
(void)({ const Value t161090[] = {K_70016, P14_70017, a2_70018, b_70019, w_70020, h4_70021, G.WARM21_2620, Value((0.22 * num(on13_70025)))}; call(G.halo4_2644, undefined, t161090, uint32_t(8)); });
}
return undefined;
}
// greenhouses 91524
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K_70303 = c[0]; Value i_70304 = c[1]; Value T4_70305 = c[2]; 
Value P14_70306 = ({ const Value t161702[] = {K_70303, T4_70305}; call(G.at6_2743, undefined, t161702, uint32_t(2)); }); Value f3_70307 = ({ const Value t161703[] = {K_70303}; call(G.near6_1913, undefined, t161703, uint32_t(1)); }); double n3_70308 = (4.0 + double(i32((num(({ const Value t161704 = T4_70305; ({ const Value t161705[] = {Value(1.0)}; invoke(t161704, NM(97), SITE(106286), t161705, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_70309 = 0.0;
for (; (e_70309 < n3_70308); (e_70309 = (e_70309 + 1.0))) {
{
double a2_70310 = ((e_70309 - (n3_70308 / 2.0)) * 7.4); double on13_70311 = ({ Value t161710 = ({ const Value t161707[] = {K_70303}; call(G.eve3_2639, undefined, t161707, uint32_t(1)); }); (num(t161710) * (less(({ const Value t161708 = T4_70305; ({ const Value t161709[] = {Value((10.0 + e_70309))}; invoke(t161708, NM(97), SITE(106287), t161709, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t161711 = P14_70306; ({ const Value t161712[] = {listed({listed({Value(a2_70310), Value(0.0)}), listed({Value(a2_70310), Value(2.0), Value((a2_70310 + 0.8)), Value(2.8)}), listed({Value((a2_70310 + 3.3)), Value(4.6), Value((a2_70310 + 5.8)), Value(2.8)}), listed({Value((a2_70310 + 6.6)), Value(2.0), Value((a2_70310 + 6.6)), Value(0.0)})}), ({ const Value t161713 = K_70303; ({ const Value t161714[] = {({ const Value t161715 = K_70303; ({ const Value t161716[] = {({ const Value t161717 = K_70303; ({ const Value t161718[] = {({ const Value t161719 = get(K_70303, NM(190), SITE(106288)); ({ const Value t161720[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t161719, NM(229), SITE(106289), t161720, uint32_t(1)); }); }), get(get(K_70303, NM(190), SITE(106290)), NM(238), SITE(106291)), Value(0.3)}; invoke(t161717, NM(189), SITE(106292), t161718, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_70311)}; invoke(t161715, NM(189), SITE(106293), t161716, uint32_t(3)); }); }), Value(0.92)}; invoke(t161713, NM(188), SITE(106294), t161714, uint32_t(2)); }); })}; invoke(t161711, NM(456), SITE(106295), t161712, uint32_t(2)); }); });
(void)({ const Value t161721 = P14_70306; ({ const Value t161722[] = {listed({listed({listed({Value((a2_70310 + 3.3)), Value(0.0)}), listed({Value((a2_70310 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_70310 + 0.4)), Value(2.0)}), listed({Value((a2_70310 + 6.2)), Value(2.0)})})}), ({ const Value t161723[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_70307, undefined, t161723, uint32_t(1)); }), Value(0.8)}; invoke(t161721, NM(205), SITE(106296), t161722, uint32_t(3)); }); });
(void)({ const Value t161724 = P14_70306; ({ const Value t161725[] = {Value((a2_70310 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t161726[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_70307, undefined, t161726, uint32_t(1)); })}; invoke(t161724, NM(204), SITE(106297), t161725, uint32_t(5)); }); });
}
} }
(void)f3435(K_70303, P14_70306, (((-n3_70308) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(7817), undefined);
(void)f3435(K_70303, P14_70306, (((-n3_70308) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(7818), undefined);
return undefined;
}
// skihill 92191
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value K_70792 = c[0]; Value i_70793 = c[1]; Value T4_70794 = c[2]; 
Value P14_70795 = ({ const Value t163227[] = {K_70792, T4_70794}; call(G.at6_2743, undefined, t163227, uint32_t(2)); }); Value q2_70796 = get(T4_70794, NM(197), SITE(107063)); bool white2_70797 = less(get(K_70792, NM(300), SITE(107064)), Value(0.3), 1); Value s2_70798 = get(i_70793, NM(72), SITE(107065)); Value col_70799 = ({ const Value t163228 = K_70792; ({ const Value t163229[] = {({ const Value t163230 = K_70792; ({ const Value t163231[] = {get(i_70793, NM(74), SITE(107066)), ({ const Value t163232 = get(K_70792, NM(190), SITE(107067)); ({ const Value t163233[] = {(white2_70797 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(126.0), Value(152.0), Value(80.0)}))}; invoke(t163232, NM(229), SITE(107068), t163233, uint32_t(1)); }); })}; invoke(t163230, NM(248), SITE(107069), t163231, uint32_t(2)); }); })}; invoke(t163228, NM(188), SITE(107070), t163229, uint32_t(1)); }); }); Value out7_70801 = Value(array());
{ double e_70805 = 0.0;
for (; (e_70805 <= 30.0); (e_70805 = (e_70805 + 1.0))) {
(void)({ const Value t163235 = out7_70801; ({ const Value t163236[] = {listed({Value(((-100.0) + (e_70805 * 6.6))), Value(f11628(((-100.0) + (e_70805 * 6.6))))})}; invoke(t163235, NM(5), SITE(107071), t163236, uint32_t(1)); }); });
} }
(void)({ const Value t163237 = P14_70795; ({ const Value t163238[] = {({ Arr* t163239 = array(3); t163239->push(listed({Value((-100.0)), Value((-6.0))})); spread(t163239, out7_70801); t163239->push(listed({Value(98.0), Value((-6.0))})); Value{t163239}; }), ({ const Value t163240[] = {(white2_70797 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_70796, undefined, t163240, uint32_t(1)); }), Value(false)}; invoke(t163237, NM(203), SITE(107072), t163238, uint32_t(3)); }); });
{ double y_70806 = 0.0;
for (; (y_70806 < 5.0); (y_70806 = (y_70806 + 1.0))) {
{ double e_70807 = 0.0;
for (; (e_70807 < 38.0); (e_70807 = (e_70807 + 1.0))) {
{
double x_70808 = ({ double t163243 = ((-96.0) + (e_70807 * 5.0)); (t163243 + (2.4 * double(i32(y_70806) & i32(1.0)))); }); double h4_70809 = ({ double t163244 = f11628(x_70808); (t163244 * (1.0 - (y_70806 * 0.2))); });
if ((h4_70809 > 3.0)) {
(void)({ const Value t163245[] = {K_70792, P14_70795, Value(x_70808), Value((9.0 + (4.0 * num(({ const Value t163246[] = {s2_70798, Value(e_70807), Value(y_70806)}; call(G.hash_29, undefined, t163246, uint32_t(3)); }))))), (less(({ const Value t163247[] = {s2_70798, Value(e_70807), Value((y_70806 + 9.0))}; call(G.hash_29, undefined, t163247, uint32_t(3)); }), Value(0.7), 0) ? TX(2187) : TX(7786)), ({ const Value t163248[] = {Value(({ double t163249 = e_70807; (t163249 + y_70806); })), Value(6.0)}; call(G.mod2_2693, undefined, t163248, uint32_t(2)); }), (white2_70797 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_70809 - 3.0))}; call(G.grow2_2680, undefined, t163245, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t163250 = P14_70795; ({ const Value t163251[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_70799, Value(false)}; invoke(t163250, NM(203), SITE(107073), t163251, uint32_t(3)); }); });
(void)({ const Value t163252 = P14_70795; ({ const Value t163253[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_70799, Value(false)}; invoke(t163252, NM(203), SITE(107074), t163253, uint32_t(3)); }); });
Value l_70802 = Value(array()); double n3_70803 = 7.0;
{ double e_70810 = 0.0;
for (; (e_70810 <= n3_70803); (e_70810 = (e_70810 + 1.0))) {
{
double u_70811 = (e_70810 / n3_70803);
(void)({ const Value t163255 = l_70802; ({ const Value t163256[] = {listed({listed({Value(((-30.0) + (25.0 * u_70811))), Value(((62.0 * u_70811) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_70811))), Value(((62.0 * u_70811) + 6.0))})})}; invoke(t163255, NM(5), SITE(107075), t163256, uint32_t(1)); }); });
}
} }
(void)({ const Value t163257 = P14_70795; ({ const Value t163258[] = {l_70802, ({ const Value t163259[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_70796, undefined, t163259, uint32_t(1)); }), Value(1.0)}; invoke(t163257, NM(205), SITE(107076), t163258, uint32_t(3)); }); });
(void)({ const Value t163260 = P14_70795; ({ const Value t163261[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_70794, NM(195), SITE(107077)), Value(0.7)}; invoke(t163260, NM(205), SITE(107078), t163261, uint32_t(3)); }); });
{ double e_70812 = 0.0;
for (; (e_70812 < 9.0); (e_70812 = (e_70812 + 1.0))) {
{
double u_70813 = Jmod(({ double t163263 = (num(get(K_70792, NM(94), SITE(107079))) * 0.008); (t163263 + (e_70812 / 9.0)); }), 1.0);
(void)({ const Value t163264 = P14_70795; ({ const Value t163265[] = {Value(((-31.0) + (25.0 * u_70813))), Value(((62.0 * u_70813) + 2.4)), Value(1.8), Value(1.4), ({ const Value t163266[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_70796, undefined, t163266, uint32_t(1)); }), Value(false)}; invoke(t163264, NM(204), SITE(107080), t163265, uint32_t(6)); }); });
}
} }
(void)({ const Value t163267 = P14_70795; ({ const Value t163268[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t163269[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_70796, undefined, t163269, uint32_t(1)); })}; invoke(t163267, NM(204), SITE(107081), t163268, uint32_t(5)); }); });
(void)({ const Value t163270 = P14_70795; ({ const Value t163271[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t163272[] = {(white2_70797 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_70796, undefined, t163272, uint32_t(1)); })}; invoke(t163270, NM(203), SITE(107082), t163271, uint32_t(2)); }); });
if ((white2_70797 && less(get(get(K_70792, NM(190), SITE(107083)), NM(223), SITE(107084)), Value(0.3), 1))) {
{ double e_70814 = 0.0;
for (; (e_70814 < 14.0); (e_70814 = (e_70814 + 1.0))) {
{
const Value t163275 = listOf(({ Value t163274 = get(K_70792, NM(94), SITE(107085)); f46(t163274, Value(0.022), Value(e_70814), Value(47.0)); })); Value u_70815 = element(t163275, 0.0); Value r_70816 = element(t163275, 1.0); double a2_70817 = ({ double t163276 = (num(u_70815) * 10.0); Jmin(Jmin(1.0, t163276), ((1.0 - num(u_70815)) * 10.0)); });
(void)({ const Value t163277 = P14_70795; ({ const Value t163278[] = {({ Value t163285 = ({ const Value t163279[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t163280[] = {Value(1.0)}; call(r_70816, undefined, t163280, uint32_t(1)); }))))), u_70815}; call(G.mix_26, undefined, t163279, uint32_t(3)); }); add(t163285, Value(({ double t163284 = (2.5 + (3.0 * num(({ const Value t163281[] = {Value(2.0)}; call(r_70816, undefined, t163281, uint32_t(1)); })))); (t163284 * std::sin(({ double t163283 = (num(u_70815) * (24.0 + (12.0 * num(({ const Value t163282[] = {Value(3.0)}; call(r_70816, undefined, t163282, uint32_t(1)); }))))); (t163283 + e_70814); }))); }))); }), Value((58.0 - (56.0 * num(u_70815)))), Value(0.7), ({ const Value t163286 = K_70792; ({ const Value t163287[] = {({ const Value t163288 = K_70792; ({ const Value t163289[] = {get(({ const Value t163290 = K_70792; ({ const Value t163291[] = {Value(e_70814)}; invoke(t163290, NM(323), SITE(107086), t163291, uint32_t(1)); }); }), NM(102), SITE(107087))}; invoke(t163288, NM(1440), SITE(107088), t163289, uint32_t(1)); }); }), Value(a2_70817)}; invoke(t163286, NM(188), SITE(107089), t163287, uint32_t(2)); }); }), Value(false)}; invoke(t163277, NM(207), SITE(107090), t163278, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t163292[] = {K_70792}; call(G.eve3_2639, undefined, t163292, uint32_t(1)); }), Value(0.2), 1) && white2_70797) && less(({ const Value t163293[] = {K_70792}; call(G.hourOf_2628, undefined, t163293, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t163294[] = {K_70792}; call(G.hourOf_2628, undefined, t163294, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_70818 = 0.0;
for (; (e_70818 < 7.0); (e_70818 = (e_70818 + 1.0))) {
(void)({ const Value t163296 = T4_70794; ({ const Value t163297[] = {({ const Value t163298 = P14_70795; ({ const Value t163299[] = {Value(((-28.0) + (4.0 * e_70818)))}; invoke(t163298, NM(76), SITE(107091), t163299, uint32_t(1)); }); }), ({ const Value t163300 = P14_70795; ({ const Value t163301[] = {Value((6.0 + (9.0 * e_70818)))}; invoke(t163300, NM(198), SITE(107092), t163301, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t163296, NM(180), SITE(107093), t163297, uint32_t(4)); }); });
} }
}
return undefined;
}
// deerpark 93397
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value K_71602 = c[0]; Value q2_71603 = c[1]; Value T4_71604 = c[2]; 
double n3_71605 = (3.0 + double(i32((num(({ const Value t165541 = T4_71604; ({ const Value t165542[] = {Value(1.0)}; invoke(t165541, NM(97), SITE(108365), t165542, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_71608 = 0.0;
for (; (j_71608 < n3_71605); (j_71608 = (j_71608 + 1.0))) {
(void)({ const Value t165544 = K_71602; ({ const Value t165545[] = {TX(7931), ({ Value t165546 = get(q2_71603, NM(81), SITE(108366)); add(t165546, Value(((j_71608 - (n3_71605 / 2.0)) * 1.9))); }), Value(({ Value t165547 = get(q2_71603, NM(74), SITE(108367)); (num(t165547) - (0.4 * double(i32(j_71608) & i32(1.0)))); })), made(SHAPE(1777), {Value((truthy(double(i32(j_71608) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t165548 = T4_71604; ({ const Value t165549[] = {Value((5.0 + j_71608))}; invoke(t165548, NM(97), SITE(108368), t165549, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(7934), TX(7933), Value(((Jmod(j_71608, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t165550 = (num(get(K_71602, NM(94), SITE(108369))) * 3.0); (t165550 + j_71608); }))})}; invoke(t165544, NM(914), SITE(108370), t165545, uint32_t(4)); }); });
} }
(void)({ const Value t165551 = K_71602; ({ const Value t165552[] = {add(add(get(q2_71603, NM(81), SITE(108371)), Value((n3_71605 * 0.95))), Value(0.6)), get(q2_71603, NM(74), SITE(108372)), ({ Obj* t165553 = object(3); copyInto(t165553, ({ const Value t165554 = K_71602; ({ const Value t165555[] = {get(q2_71603, NM(78), SITE(108373))}; invoke(t165554, NM(323), SITE(108374), t165555, uint32_t(1)); }); })); t165553->put(NM(84), TX(638)); t165553->put(NM(85), Value((-1.0))); Value{t165553}; })}; invoke(t165551, NM(96), SITE(108375), t165552, uint32_t(3)); }); });
Value P14_71606 = ({ const Value t165556[] = {K_71602, T4_71604}; call(G.at7_2782, undefined, t165556, uint32_t(2)); }); Value f3_71607 = ({ const Value t165557[] = {K_71602}; call(G.near6_1913, undefined, t165557, uint32_t(1)); });
(void)({ const Value t165558 = P14_71606; ({ const Value t165559[] = {Value((n3_71605 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t165560[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_71607, undefined, t165560, uint32_t(1)); })}; invoke(t165558, NM(204), SITE(108376), t165559, uint32_t(5)); }); });
(void)({ const Value t165561 = P14_71606; ({ const Value t165562[] = {TX(7935), Value((n3_71605 + 1.5)), Value(0.9), Value(0.3), ({ const Value t165563[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_71607, undefined, t165563, uint32_t(1)); })}; invoke(t165561, NM(60), SITE(108377), t165562, uint32_t(5)); }); });
(void)({ const Value t165564 = P14_71606; ({ const Value t165565[] = {listed({listed({listed({Value((n3_71605 + 1.5)), Value(0.0)}), listed({Value((n3_71605 + 1.5)), Value(0.8)})})}), ({ const Value t165566[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71607, undefined, t165566, uint32_t(1)); }), Value(1.0)}; invoke(t165564, NM(205), SITE(108378), t165565, uint32_t(3)); }); });
return undefined;
}
// bearsign 93435
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value K_71636 = c[0]; Value q2_71637 = c[1]; Value T4_71638 = c[2]; 
Value P14_71639 = ({ const Value t165620[] = {K_71636, T4_71638}; call(G.at7_2782, undefined, t165620, uint32_t(2)); }); Value f3_71640 = ({ const Value t165621[] = {K_71636}; call(G.near6_1913, undefined, t165621, uint32_t(1)); });
(void)({ const Value t165622[] = {K_71636, P14_71639, Value(0.0), Value(2.5)}; call(G.mast3_2791, undefined, t165622, uint32_t(4)); });
(void)({ const Value t165623 = P14_71639; ({ const Value t165624[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t165625[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_71640, undefined, t165625, uint32_t(1)); })}; invoke(t165623, NM(204), SITE(108407), t165624, uint32_t(5)); }); });
(void)({ const Value t165626 = P14_71639; ({ const Value t165627[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t165628[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_71640, undefined, t165628, uint32_t(1)); })}; invoke(t165626, NM(456), SITE(108408), t165627, uint32_t(2)); }); });
(void)({ const Value t165629 = P14_71639; ({ const Value t165630[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t165631[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_71640, undefined, t165631, uint32_t(1)); }), Value(false)}; invoke(t165629, NM(207), SITE(108409), t165630, uint32_t(5)); }); });
(void)({ const Value t165632 = P14_71639; ({ const Value t165633[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t165634[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_71640, undefined, t165634, uint32_t(1)); }), Value(false)}; invoke(t165632, NM(207), SITE(108410), t165633, uint32_t(5)); }); });
(void)({ const Value t165635 = P14_71639; ({ const Value t165636[] = {TX(7938), Value(0.0), Value(1.3), Value(0.22), ({ const Value t165637[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_71640, undefined, t165637, uint32_t(1)); })}; invoke(t165635, NM(60), SITE(108411), t165636, uint32_t(5)); }); });
return undefined;
}
// snowman 93494
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_71690 = c[0]; Value q2_71691 = c[1]; Value T4_71692 = c[2]; 
Value P14_71693 = ({ const Value t165736[] = {K_71690, T4_71692}; call(G.at7_2782, undefined, t165736, uint32_t(2)); }); Value w_71694 = ({ const Value t165737 = K_71690; ({ const Value t165738[] = {({ const Value t165739 = K_71690; ({ const Value t165740[] = {({ const Value t165741 = get(K_71690, NM(190), SITE(108460)); ({ const Value t165742[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165741, NM(229), SITE(108461), t165742, uint32_t(1)); }); }), get(get(K_71690, NM(190), SITE(108462)), NM(62), SITE(108463)), Value(0.1)}; invoke(t165739, NM(189), SITE(108464), t165740, uint32_t(3)); }); })}; invoke(t165737, NM(188), SITE(108465), t165738, uint32_t(1)); }); }); Value f3_71695 = ({ const Value t165743[] = {K_71690}; call(G.near6_1913, undefined, t165743, uint32_t(1)); });
if (less(get(K_71690, NM(300), SITE(108466)), Value(0.3), 0)) {
return ({ const Value t165744 = P14_71693; ({ const Value t165745[] = {Value(0.0), Value(0.12), Value(0.14), w_71694, Value(false)}; invoke(t165744, NM(207), SITE(108467), t165745, uint32_t(5)); }); });
}
(void)({ const Value t165746 = T4_71692; ({ const Value t165747[] = {get(T4_71692, NM(0), SITE(108468)), get(T4_71692, NM(33), SITE(108469)), Value(0.6)}; invoke(t165746, NM(281), SITE(108470), t165747, uint32_t(3)); }); });
(void)({ const Value t165748 = P14_71693; ({ const Value t165749[] = {Value(0.0), Value(0.42), Value(0.46), w_71694}; invoke(t165748, NM(207), SITE(108471), t165749, uint32_t(4)); }); });
(void)({ const Value t165750 = P14_71693; ({ const Value t165751[] = {Value(0.0), Value(1.08), Value(0.34), w_71694}; invoke(t165750, NM(207), SITE(108472), t165751, uint32_t(4)); }); });
(void)({ const Value t165752 = P14_71693; ({ const Value t165753[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t165754[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_71695, undefined, t165754, uint32_t(1)); })}; invoke(t165752, NM(204), SITE(108473), t165753, uint32_t(5)); }); });
(void)({ const Value t165755 = P14_71693; ({ const Value t165756[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t165757[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71695, undefined, t165757, uint32_t(1)); }), Value(false)}; invoke(t165755, NM(207), SITE(108474), t165756, uint32_t(5)); }); });
(void)({ const Value t165758 = P14_71693; ({ const Value t165759[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t165760[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71695, undefined, t165760, uint32_t(1)); }), Value(false)}; invoke(t165758, NM(207), SITE(108475), t165759, uint32_t(5)); }); });
(void)({ const Value t165761 = P14_71693; ({ const Value t165762[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t165763[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_71695, undefined, t165763, uint32_t(1)); }), Value(1.2)}; invoke(t165761, NM(205), SITE(108476), t165762, uint32_t(3)); }); });
if ((less(({ const Value t165764 = T4_71692; ({ const Value t165765[] = {Value(1.0)}; invoke(t165764, NM(97), SITE(108477), t165765, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_71690, NM(190), SITE(108478)), NM(223), SITE(108479)), Value(0.3), 1))) {
(void)({ const Value t165766 = K_71690; ({ const Value t165767[] = {add(get(q2_71691, NM(81), SITE(108480)), Value(1.3)), get(q2_71691, NM(74), SITE(108481)), ({ Obj* t165768 = object(5); copyInto(t165768, ({ const Value t165769 = K_71690; ({ const Value t165770[] = {get(q2_71691, NM(78), SITE(108482))}; invoke(t165769, NM(323), SITE(108483), t165770, uint32_t(1)); }); })); t165768->put(NM(107), Value(0.66)); t165768->put(NM(115), Value(3.0)); t165768->put(NM(116), TX(535)); t165768->put(NM(85), Value((-1.0))); Value{t165768}; })}; invoke(t165766, NM(96), SITE(108484), t165767, uint32_t(3)); }); });
}
return undefined;
}
// function 95336
Value w11896(const Call& c) { (void)c; Value self = c.self;    Value n3_72205 = c[0]; Value s2_72206 = c[1]; 
Value Z5_72207 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_72208 = ({ Value t166743 = add(n3_72205, TX(183)); add(t166743, Value(Jround((num(s2_72206) / 100.0)))); });
if (({ Value t166744 = get(self, NM(2882), SITE(109125)); !equal(t166744, Value(Jround((num(s2_72206) / 100.0)))); })) {
{
(void)({ const double t166745 = Jround((num(s2_72206) / 100.0)); set(self, NM(2882), Value(t166745), SITE(109126)); t166745; });
(void)({ const Value t166746 = Value(object()); set(self, NM(2883), t166746, SITE(109127)); t166746; });
(void)({ const Value t166747 = self; ({ const Value t166748[] = {get(self, NM(351), SITE(109128)), Value(600.0), Value(300.0), made(SHAPE(1790), {s2_72206, Value(3.0), Value(1.0)}), Value(function(w11897, "", 1, {Z5_72207, self}, 2))}; invoke(t166747, NM(2542), SITE(109129), t166748, uint32_t(5)); }); });
}
}
(void)({ id_72208; undefined; });
return element(get(self, NM(2883), SITE(109130)), n3_72205);
}
// function 97067
Value w12150(const Call& c) { (void)c;   const Value side7_73493 = c.fn->held_()[0]; const Value stopNear_73488 = c.fn->held_()[1]; const Value q2_73505 = c.fn->held_()[2];  Value a2_73506 = c[0]; Value b_73507 = c[1]; 
return (truthy(({ const Value t168682 = ({ const bool t168681 = less(side7_73493, Value(0.0), 1); !t168681 ? Value(t168681) : ({ const Value t168680 = ({ const Value t168678[] = {get(a2_73506, NM(81), SITE(110355))}; call(stopNear_73488, undefined, t168678, uint32_t(1)); }); truthy(t168680) ? t168680 : ({ const Value t168679[] = {get(b_73507, NM(81), SITE(110356))}; call(stopNear_73488, undefined, t168679, uint32_t(1)); }); }); }); !truthy(t168682) ? t168682 : Value(false); })) ? null : q2_73505);
}
// falls 97184
Value w12197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73685 = c[0]; Value h4_73686 = c[1]; Value Q_73687 = c[2]; Value l_73688 = c[3]; const Value t168924 = c[4]; needObject(t168924); Value X_73689 = get(t168924, NM(76), SITE(110528)); Value wide4_73690 = get(t168924, NM(32), SITE(110529)); Value H5_73691 = get(t168924, NM(176), SITE(110530)); Value a2_73692 = c[5]; Value b_73693 = c[6]; 
Value s2_73694 = ({ const Value t168925 = Q_73687; ({ const Value t168926[] = {X_73689}; invoke(t168925, NM(81), SITE(110531), t168926, uint32_t(1)); }); }); const Value t168927 = k_73685; needObject(t168927); Value F6_73695 = get(t168927, NM(247), SITE(110532)); Value pt_73696 = get(t168927, NM(2905), SITE(110533));
if (((less(s2_73694, a2_73692, 0) || less(s2_73694, b_73693, 3)) || !truthy(get(self, NM(59), SITE(110534))))) {
return undefined;
}
Value f3_73697 = ({ const Value t168928[] = {s2_73694}; call(F6_73695, undefined, t168928, uint32_t(1)); }); double last3_73698 = (num(get(h4_73686, NM(98), SITE(110535))) - 34.0); double e_73699 = (num(wide4_73690) / 2.0); Value side7_73700 = get(Q_73687, NM(77), SITE(110536)); Value col_73702 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t168929(listed({listed({Value((e_73699 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_73699 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_73699 * 1.1)), Value(2.0), Value(0.3)})})); t168929.next();) { const Value t168930 = listOf(t168929.now()); Value d_73707 = element(t168930, 0.0); Value x_73708 = element(t168930, 1.0); Value c2_73709 = element(t168930, 2.0);
(void)({ const Value t168931 = self; ({ const Value t168932[] = {f12198(Value((-num(d_73707))), x_73708, H5_73691, pt_73696, f3_73697, side7_73700, last3_73698), f12198(d_73707, x_73708, H5_73691, pt_73696, f3_73697, side7_73700, last3_73698), ({ double t168933 = (num(d_73707) * 1.5); f12198(Value(t168933), add(x_73708, Value(3.0)), Value((-0.3)), pt_73696, f3_73697, side7_73700, last3_73698); }), ({ double t168934 = ((-num(d_73707)) * 1.5); f12198(Value(t168934), add(x_73708, Value(3.0)), Value((-0.3)), pt_73696, f3_73697, side7_73700, last3_73698); }), col_73702, c2_73709, c2_73709, Value((num(c2_73709) * 0.45)), Value((num(c2_73709) * 0.45))}; invoke(t168931, NM(805), SITE(110537), t168932, uint32_t(9)); }); });
}
return undefined;
}
// function 97262
Value w12225(const Call& c) { (void)c;   const Value o_73824 = c.fn->held_()[0];  Value f3_73836 = c[0]; 
return Value((num(({ const Value t169084[] = {f3_73836}; call(o_73824, undefined, t169084, uint32_t(1)); })) - 3.4));
}
// function 97301
Value w12231(const Call& c) { (void)c;   const Value s2_73875 = c.fn->held_()[0];  Value p_73882 = c[0]; Value q2_73883 = c[1]; 
return Value(({ Value t169148 = ({ const Value t169144 = p_73882; ({ const Value t169145[] = {s2_73875}; invoke(t169144, NM(305), SITE(110706), t169145, uint32_t(1)); }); }); (num(t169148) - num(({ const Value t169146 = q2_73883; ({ const Value t169147[] = {s2_73875}; invoke(t169146, NM(305), SITE(110707), t169147, uint32_t(1)); }); }))); }));
}
// green3 97721
Value w12293(const Call& c) { (void)c;     Value c2_74197 = c[0]; 
return ({ const Value t169633 = ({ const Value t169631 = c2_74197; !truthy(t169631) ? t169631 : Value(({ Value t169630 = element(c2_74197, 1.0); less(t169630, Value((num(element(c2_74197, 0.0)) * 1.06)), 1); })); }); !truthy(t169633) ? t169633 : Value(({ Value t169632 = element(c2_74197, 1.0); less(t169632, Value((num(element(c2_74197, 2.0)) * 1.12)), 1); })); });
}
// hintOf 98665
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value what_74317 = c[0]; 
return ({ const Value t169867 = element(G.HINT_2880, what_74317); truthy(t169867) ? t169867 : Value(object()); });
}
// STRIP 98881
Value w12329(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// colours 100208
Value w12412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74613 = c[0]; Value z_74614 = c[1]; Value h4_74615 = c[2]; Value side7_74616 = c[3]; Value s0_74617 = c[4]; 
Value w_74618 = get(self, NM(32), SITE(111837)); const Value t170583 = listOf(({ const Value t170581 = w_74618; ({ const Value t170582[] = {X_74613}; invoke(t170581, NM(373), SITE(111838), t170582, uint32_t(1)); }); })); Value a2_74619 = element(t170583, 0.0); Value b_74620 = element(t170583, 1.0); Value t_74621 = element(t170583, 2.0); Value R3_74622 = ({ Value t170585 = get(get(self, NM(62), SITE(111839)), NM(344), SITE(111840)); element(t170585, (less(({ const Value t170584[] = {get(w_74618, NM(72), SITE(111841)), Value(77.0), Value(std::floor((num(X_74613) / 9.0))), Value(double(i32(num(z_74614)) | i32(0.0)))}; call(G.hash_29, undefined, t170584, uint32_t(4)); }), t_74621, 0) ? b_74620 : a2_74619)); });
if ((less(z_74614, Value(34.0), 0) && false)) {
return get(R3_74622, NM(336), SITE(111842));
}
Value c2_74623 = undefined;
if (truthy(get(self, NM(291), SITE(111843)))) {
{
Value A3_74626 = element(get(get(self, NM(62), SITE(111844)), NM(344), SITE(111845)), a2_74619); Value B8_74627 = element(get(get(self, NM(62), SITE(111846)), NM(344), SITE(111847)), b_74620); double d2_74628 = (0.95 + (0.1 * num(({ const Value t170586[] = {get(w_74618, NM(72), SITE(111848)), Value(22.0), Value(std::floor((num(X_74613) / 20.0))), Value(double(i32(num(z_74614)) | i32(0.0)))}; call(G.hash_29, undefined, t170586, uint32_t(4)); }))));
return made(SHAPE(1822), {({ const Value t170592 = ({ const Value t170587[] = {({ const Value t170588 = self; ({ const Value t170589[] = {get(A3_74626, NM(336), SITE(111849))}; invoke(t170588, NM(907), SITE(111850), t170589, uint32_t(1)); }); }), ({ const Value t170590 = self; ({ const Value t170591[] = {get(B8_74627, NM(336), SITE(111851))}; invoke(t170590, NM(907), SITE(111852), t170591, uint32_t(1)); }); }), t_74621}; call(G.mixc6_3112, undefined, t170587, uint32_t(3)); }); ({ const Value t170593[] = {Value(function(w12413, "", 1, {Value(d2_74628)}, 2))}; invoke(t170592, NM(41), SITE(111853), t170593, uint32_t(1)); }); }), ({ const Value t170594[] = {({ const Value t170597 = ({ const Value t170595 = self; ({ const Value t170596[] = {get(A3_74626, NM(308), SITE(111854))}; invoke(t170595, NM(907), SITE(111855), t170596, uint32_t(1)); }); }); truthy(t170597) ? t170597 : G.ROCK2_3118; }), ({ const Value t170600 = ({ const Value t170598 = self; ({ const Value t170599[] = {get(B8_74627, NM(308), SITE(111856))}; invoke(t170598, NM(907), SITE(111857), t170599, uint32_t(1)); }); }); truthy(t170600) ? t170600 : G.ROCK2_3118; }), t_74621}; call(G.mixc6_3112, undefined, t170594, uint32_t(3)); }), ({ Value t170601 = get(get(self, NM(62), SITE(111858)), NM(344), SITE(111859)); element(t170601, (less(t_74621, Value(0.5), 0) ? a2_74619 : b_74620)); })});
}
}
if (truthy(({ const Value t170603 = ({ const bool t170602 = less(z_74614, Value(62.0), 1); !t170602 ? Value(t170602) : get(R3_74622, NM(1347), SITE(111860)); }); !truthy(t170603) ? t170603 : Value(!truthy(get(R3_74622, NM(66), SITE(111861)))); }))) {
{
double W6_74630 = ((num(z_74614) * 0.42) + 26.0); double cell3_74631 = std::floor(num(({ double t170605 = (num(X_74613) / W6_74630); add(Value(t170605), ({ const Value t170604[] = {get(w_74618, NM(72), SITE(111862)), Value(9.0), Value(double(i32(num(z_74614)) | i32(0.0)))}; call(G.hash_29, undefined, t170604, uint32_t(3)); })); }))); Value F6_74632 = get(R3_74622, NM(1347), SITE(111863)); Value q2_74633 = ({ const Value t170606 = self; ({ const Value t170607[] = {element(F6_74632, ({ double t170610 = std::floor(({ Value t170609 = ({ const Value t170608[] = {get(w_74618, NM(72), SITE(111864)), Value(21.0), Value(cell3_74631), Value(double(i32(num(z_74614)) | i32(0.0))), side7_74616}; call(G.hash_29, undefined, t170608, uint32_t(5)); }); (num(t170609) * num(lengthOf(F6_74632, SITE(111865)))); })); Jmod(t170610, num(lengthOf(F6_74632, SITE(111866)))); }))}; invoke(t170606, NM(907), SITE(111867), t170607, uint32_t(1)); }); });
(void)(c2_74623 = (truthy(({ const Value t170613 = global(NM(126), SITE(111870)); ({ const Value t170614[] = {q2_74633}; invoke(t170613, NM(1505), SITE(111871), t170614, uint32_t(1)); }); })) ? q2_74633 : ({ const Value t170611 = self; ({ const Value t170612[] = {get(R3_74622, NM(336), SITE(111868))}; invoke(t170611, NM(907), SITE(111869), t170612, uint32_t(1)); }); })));
if (truthy(get(R3_74622, NM(453), SITE(111872)))) {
(void)(c2_74623 = ({ const Value t170615[] = {({ const Value t170616 = self; ({ const Value t170617[] = {get(R3_74622, NM(336), SITE(111873))}; invoke(t170616, NM(907), SITE(111874), t170617, uint32_t(1)); }); }), c2_74623, Value((0.4 + (0.45 * num(({ const Value t170618[] = {z_74614, Value(150.0), Value(900.0)}; call(G.ease_28, undefined, t170618, uint32_t(3)); })))))}; call(G.mixc6_3112, undefined, t170615, uint32_t(3)); }));
}
}
} else {
(void)(c2_74623 = ({ const Value t170619 = self; ({ const Value t170620[] = {get(R3_74622, NM(336), SITE(111875))}; invoke(t170619, NM(907), SITE(111876), t170620, uint32_t(1)); }); }));
}
double d_74624 = (0.94 + (0.12 * num(({ const Value t170621[] = {get(w_74618, NM(72), SITE(111877)), Value(22.0), Value(std::floor((num(X_74613) / 20.0))), Value(double(i32(num(z_74614)) | i32(0.0)))}; call(G.hash_29, undefined, t170621, uint32_t(4)); }))));
(void)(c2_74623 = listed({Value((num(element(c2_74623, 0.0)) * d_74624)), Value((num(element(c2_74623, 1.0)) * d_74624)), Value((num(element(c2_74623, 2.0)) * d_74624))}));
Value rock2_74625 = ({ const Value t170622 = self; ({ const Value t170623[] = {get(R3_74622, NM(308), SITE(111878))}; invoke(t170622, NM(907), SITE(111879), t170623, uint32_t(1)); }); });
return made(SHAPE(1822), {c2_74623, rock2_74625, R3_74622});
}
// one7 100230
Value f12415(Value R3_74646, Value m3_74647, Value side7_74637, Value w_74638, Value X_74634, Value z_74635, Value h4_74636, Box* k_74644) { Globals& G = *now_; 
Value F6_74648 = get(R3_74646, NM(625), SITE(111886));
if ((!truthy(F6_74648) || less(m3_74647, Value(0.01), 0))) {
return undefined;
}
double S37_74649 = ((num(side7_74637) * 40.0) + 760.0); Value g_74650 = ({ const Value t170629[] = {get(w_74638, NM(72), SITE(111887)), Value((S37_74649 + 10.0)), Value(({ double t170630 = (num(X_74634) / (90.0 + (num(z_74635) * 0.22))); (t170630 + (num(z_74635) / 700.0)); }))}; call(G.noise_30, undefined, t170629, uint32_t(3)); }); double lo_74651 = ({ Value t170637 = ({ Value t170633 = element(F6_74648, 0.0); add(t170633, Value((46.0 * num(({ const Value t170631[] = {get(w_74638, NM(72), SITE(111888)), Value((S37_74649 + 14.0)), Value(({ double t170632 = (num(X_74634) / 90.0); (t170632 + (num(z_74635) / 160.0)); }))}; call(G.noise_30, undefined, t170631, uint32_t(3)); }))))); }); Jmax(num(t170637), num(({ Value t170636 = add(({ const Value t170634 = w_74638; ({ const Value t170635[] = {X_74634}; invoke(t170634, NM(338), SITE(111889), t170635, uint32_t(1)); }); }), Value(10.0)); add(t170636, Value((50.0 * num(g_74650)))); }))); }); Value hi_74652 = ({ Value t170639 = element(F6_74648, 1.0); add(t170639, Value((110.0 * num(({ const Value t170638[] = {get(w_74638, NM(72), SITE(111890)), Value(S37_74649), Value((num(X_74634) / 220.0))}; call(G.noise_30, undefined, t170638, uint32_t(3)); }))))); });
(void)(k_74644->v = ({ Value t170645 = k_74644->v; add(t170645, Value(({ double t170644 = ({ double t170642 = (num(m3_74647) * num(({ const Value t170640[] = {h4_74636, Value(lo_74651), Value((lo_74651 + 9.0))}; call(G.ease_28, undefined, t170640, uint32_t(3)); }))); (t170642 * (1.0 - num(({ const Value t170641[] = {h4_74636, Value((num(hi_74652) - 30.0)), add(hi_74652, Value(10.0))}; call(G.ease_28, undefined, t170641, uint32_t(3)); })))); }); (t170644 * (1.0 - num(({ const Value t170643[] = {g_74650, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t170643, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 100260
Value w12432(const Call& c) { (void)c;     Value g_74717 = c[0]; 
return Value(less(get(g_74717, NM(74), SITE(112142)), Value(420.0), 2));
}
// G14 100317
Value f12438(Value q3_74776, Value up6_74765, Value P14_74677, Box* i_74746, Value lp_74766, Value at11_74688, double o_74767, Value oy_74672) { 
Value p_74777 = (equal(q3_74776, up6_74765) ? (truthy(get(element(P14_74677, i_74746->v), NM(2656), SITE(112219))) ? element(P14_74677, i_74746->v) : element(P14_74677, add(i_74746->v, Value(1.0)))) : lp_74766);
return f12429(p_74777, Value(o_74767), Value((num(get(p_74777, NM(176), SITE(112220))) - 0.6)), oy_74672);
}
// function 100775
Value w12522(const Call& c) { (void)c;     Value i_75224 = c[0]; 
return Value(((equal(get(i_75224, NM(9), SITE(112970)), TX(42)) || equal(get(i_75224, NM(9), SITE(112971)), TX(152))) || equal(get(i_75224, NM(9), SITE(112972)), TX(43))));
}
// function 101982
Value w12657(const Call& c) { (void)c;   const Value s2_75973 = c.fn->held_()[0];  Value i_75974 = c[0]; 
return ({ const Value t173457[] = {({ const Value t173458 = s2_75973; ({ const Value t173459[] = {i_75974, add(i_75974, Value(2.0))}; invoke(t173458, NM(187), SITE(114687), t173459, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(114686)), undefined, t173457, uint32_t(2)); });
}
// inside7 102765
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76075 = c[0]; Value d_76076 = c[1]; Value draw4_76077 = c[2]; 
Value p_76078 = ({ const Value t173611 = G.clips_3168; ({ const Value t173612[] = {d_76076}; invoke(t173611, NM(147), SITE(114729), t173612, uint32_t(1)); }); });
if (!truthy(p_76078)) {
(void)({ const Value t173613 = G.clips_3168; ({ const Value t173614[] = {d_76076, (p_76078 = ({ const Value t173615[] = {d_76076}; construct(global(NM(342), SITE(114730)), t173615, uint32_t(1)); }))}; invoke(t173613, NM(150), SITE(114731), t173614, uint32_t(2)); }); });
}
(void)({ const Value t173616 = get(P14_76075, NM(99), SITE(114732)); invoke(t173616, NM(54), SITE(114733), nullptr, uint32_t(0)); });
(void)({ const Value t173617 = get(P14_76075, NM(99), SITE(114734)); ({ const Value t173618[] = {p_76078}; invoke(t173617, NM(254), SITE(114735), t173618, uint32_t(1)); }); });
(void)call(draw4_76077, undefined, nullptr, uint32_t(0));
(void)({ const Value t173619 = get(P14_76075, NM(99), SITE(114736)); invoke(t173619, NM(61), SITE(114737), nullptr, uint32_t(0)); });
return undefined;
}
// function 103277
Value w12714(const Call& c) { Globals& G = *now_; (void)c;   const Value k_76160 = c.fn->held_()[0]; const Value P14_76158 = c.fn->held_()[1];   
for (Walk t173942((equal(Value(kindOf(k_76160)), TX(86)) ? ({ const Value t173944 = element(G.LIV_3194, k_76160); truthy(t173944) ? t173944 : Value(array()); }) : k_76160)); t173942.next();) { const Value t173943 = listOf(t173942.now()); Value a2_76161 = element(t173943, 0.0); Value b_76162 = element(t173943, 1.0); Value col_76163 = element(t173943, 2.0);
(void)({ const Value t173945 = P14_76158; ({ const Value t173946[] = {({ const Value t173947[] = {Value((-110.0)), a2_76161, Value(110.0), b_76162}; call(G.bx_3162, undefined, t173947, uint32_t(4)); }), col_76163}; invoke(t173945, NM(154), SITE(114835), t173946, uint32_t(2)); }); });
}
return undefined;
}
// back 103763
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76261 = c[0]; 
(void)({ const Value t174424[] = {P14_76261, ({ const Value t174425[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3162, undefined, t174425, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one5_3205, undefined, t174424, uint32_t(5)); });
(void)({ const Value t174426 = P14_76261; ({ const Value t174427[] = {({ const Value t174428[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3162, undefined, t174428, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t174426, NM(154), SITE(114975), t174427, uint32_t(3)); }); });
(void)({ const Value t174429 = P14_76261; ({ const Value t174430[] = {({ const Value t174431[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3162, undefined, t174431, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.4)}; invoke(t174429, NM(156), SITE(114976), t174430, uint32_t(4)); }); });
(void)({ const Value t174432 = P14_76261; ({ const Value t174433[] = {({ const Value t174434[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3162, undefined, t174434, uint32_t(5)); }), TX(2304), Value(0.7)}; invoke(t174432, NM(154), SITE(114977), t174433, uint32_t(3)); }); });
Value L2_76262 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t174435[] = {P14_76261, L2_76262, TX(8083), Value(true), Value(4.0), TX(2304)}; call(G.lam_5900, undefined, t174435, uint32_t(6)); });
(void)({ const Value t174436[] = {P14_76261, Value(46.0), Value(74.0), TX(1551), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_5903, undefined, t174436, uint32_t(7)); });
(void)({ const Value t174437[] = {P14_76261, Value(61.0), TX(1685)}; call(G.plate3_5904, undefined, t174437, uint32_t(3)); });
(void)({ const Value t174438 = P14_76261; ({ const Value t174439[] = {({ const Value t174440[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174440, uint32_t(5)); }), TX(8035)}; invoke(t174438, NM(169), SITE(114978), t174439, uint32_t(2)); }); });
(void)({ const Value t174441 = P14_76261; ({ const Value t174442[] = {TX(1405), ({ const Value t174443[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t174443, uint32_t(5)); })}; invoke(t174441, NM(217), SITE(114979), t174442, uint32_t(2)); }); });
(void)({ const Value t174444[] = {P14_76261, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174444, uint32_t(4)); });
return undefined;
}
// function 104310
Value w12790(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76346 = c.fn->held_()[0];   
return ({ const Value t175086 = P14_76346; ({ const Value t175087[] = {({ const Value t175088[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3162, undefined, t175088, uint32_t(4)); }), TX(1408), Value(0.5)}; invoke(t175086, NM(154), SITE(115150), t175087, uint32_t(3)); }); });
}
// lid 105503
Value w12880(const Call& c) { (void)c;     Value P14_76544 = c[0]; 
Value t_76545 = TX(8190);
(void)({ const Value t176266 = P14_76544; ({ const Value t176267[] = {t_76545, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176266, NM(154), SITE(115489), t176267, uint32_t(2)); }); });
(void)({ const Value t176268 = P14_76544; ({ const Value t176269[] = {t_76545, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t176268, NM(192), SITE(115490), t176269, uint32_t(4)); }); });
return undefined;
}
// function 106874
Value w12978(const Call& c) { (void)c;     Value __76841 = c[0]; Value i_76842 = c[1]; 
return Value(double(i32(num(i_76842)) & i32(1.0)));
}
// function 106970
Value w12983(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76850 = c.fn->held_()[0];   
(void)({ const Value t178121[] = {P14_76850, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3173, undefined, t178121, uint32_t(4)); });
(void)f4025(P14_76850, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// first 107403
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76930 = c[0]; 
(void)({ const Value t178531[] = {P14_76930, Value(0.0), Value(217.0)}; call(G.beacon2_3283, undefined, t178531, uint32_t(3)); });
return undefined;
}
// dash 108657
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77223 = c[0]; 
Value TOP12_77224 = TX(8793); Value SHINY_77225 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t180778 = P14_77223; ({ const Value t180779[] = {({ const Value t180780[] = {add(TOP12_77224, TX(8794))}; call(G.s_3291, undefined, t180780, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t180778, NM(154), SITE(116970), t180779, uint32_t(2)); }); });
(void)({ const Value t180781 = P14_77223; ({ const Value t180782[] = {({ const Value t180783[] = {add(TOP12_77224, TX(8795))}; call(G.s_3291, undefined, t180783, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t180781, NM(192), SITE(116971), t180782, uint32_t(4)); }); });
(void)({ const Value t180784 = P14_77223; ({ const Value t180785[] = {({ const Value t180786[] = {TX(8796)}; call(G.s_3291, undefined, t180786, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t180784, NM(156), SITE(116972), t180785, uint32_t(4)); }); });
(void)({ const Value t180787 = P14_77223; ({ const Value t180788[] = {({ const Value t180789[] = {TX(8797)}; call(G.s_3291, undefined, t180789, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180787, NM(154), SITE(116973), t180788, uint32_t(2)); }); });
(void)({ const Value t180790 = P14_77223; ({ const Value t180791[] = {({ const Value t180792[] = {TX(8798)}; call(G.s_3291, undefined, t180792, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t180790, NM(156), SITE(116974), t180791, uint32_t(4)); }); });
for (Walk t180793(listed({Value((-60.0))})); t180793.next();) { Value x_77228 = t180793.now();
{
Value V3_77229 = ({ const Value t180794[] = {glue({Value((num(x_77228) - 7.0)), TX(8799), add(x_77228, Value(6.4)), TX(8800), add(x_77228, Value(7.4)), TX(8434), add(x_77228, Value(5.0)), TX(8801), Value((num(x_77228) - 6.0)), TX(8802)})}; call(G.s_3291, undefined, t180794, uint32_t(1)); });
(void)({ const Value t180795 = P14_77223; ({ const Value t180796[] = {V3_77229, TX(1408)}; invoke(t180795, NM(154), SITE(116975), t180796, uint32_t(2)); }); });
(void)({ const Value t180797 = P14_77223; ({ const Value t180798[] = {V3_77229, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t180797, NM(156), SITE(116976), t180798, uint32_t(4)); }); });
{ double i_77230 = 0.0;
for (; (i_77230 < 8.0); (i_77230 = (i_77230 + 1.0))) {
(void)({ const Value t180800 = P14_77223; ({ const Value t180801[] = {glue({TX(2295), Value((num(x_77228) - 6.0)), TX(25), ({ const Value t180802[] = {Value(((-28.0) - (i_77230 * 2.2)))}; call(G.n2_3289, undefined, t180802, uint32_t(1)); }), TX(2296), add(x_77228, Value(6.4)), TX(25), ({ const Value t180803[] = {Value(((-27.0) - (i_77230 * 2.2)))}; call(G.n2_3289, undefined, t180803, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180800, NM(156), SITE(116977), t180801, uint32_t(4)); }); });
} }
}
}
for (Walk t180804(listed({TX(8803), TX(8804)})); t180804.next();) { Value q2_77231 = t180804.now();
{
(void)({ const Value t180805 = P14_77223; ({ const Value t180806[] = {({ const Value t180807[] = {q2_77231}; call(G.s_3291, undefined, t180807, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180805, NM(154), SITE(116978), t180806, uint32_t(2)); }); });
(void)({ const Value t180808 = P14_77223; ({ const Value t180809[] = {({ const Value t180810[] = {q2_77231}; call(G.s_3291, undefined, t180810, uint32_t(1)); }), Value((equal(element(q2_77231, 0.0), TX(1356)) ? (-49.0) : 27.0)), Value((equal(element(q2_77231, 0.0), TX(1356)) ? (-40.0) : 38.0)), SHINY_77225}; invoke(t180808, NM(1708), SITE(116979), t180809, uint32_t(4)); }); });
(void)({ const Value t180811 = P14_77223; ({ const Value t180812[] = {({ const Value t180813[] = {q2_77231}; call(G.s_3291, undefined, t180813, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t180811, NM(156), SITE(116980), t180812, uint32_t(4)); }); });
}
}
(void)({ const Value t180814 = P14_77223; ({ const Value t180815[] = {({ const Value t180816[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180816, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180814, NM(154), SITE(116981), t180815, uint32_t(2)); }); });
(void)({ const Value t180817 = P14_77223; ({ const Value t180818[] = {({ const Value t180819[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180819, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t180817, NM(156), SITE(116982), t180818, uint32_t(4)); }); });
(void)({ const Value t180820 = P14_77223; ({ const Value t180821[] = {({ const Value t180822[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180822, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t180820, NM(154), SITE(116983), t180821, uint32_t(2)); }); });
(void)({ const Value t180823 = P14_77223; ({ const Value t180824[] = {({ const Value t180825[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180825, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t180823, NM(156), SITE(116984), t180824, uint32_t(4)); }); });
(void)({ const Value t180826 = P14_77223; ({ const Value t180827[] = {TX(8805), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t180826, NM(156), SITE(116985), t180827, uint32_t(4)); }); });
for (Walk t180828(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t180828.next();) { Value y_77232 = t180828.now();
(void)({ const Value t180829 = P14_77223; ({ const Value t180830[] = {({ const Value t180831[] = {Value((-31.0)), y_77232, Value(2.6), Value(1.7), Value(0.3)}; call(G.box4_3295, undefined, t180831, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t180829, NM(154), SITE(116986), t180830, uint32_t(2)); }); });
}
Value H5_77226 = ({ const Value t180832[] = {TX(8806)}; call(G.m_3292, undefined, t180832, uint32_t(1)); });
(void)({ const Value t180833 = P14_77223; ({ const Value t180834[] = {H5_77226, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180833, NM(154), SITE(116987), t180834, uint32_t(2)); }); });
(void)({ const Value t180835 = P14_77223; ({ const Value t180836[] = {H5_77226, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t180835, NM(192), SITE(116988), t180836, uint32_t(4)); }); });
(void)({ const Value t180837 = P14_77223; ({ const Value t180838[] = {H5_77226, Value(0.4), TX(1408), Value(0.8)}; invoke(t180837, NM(156), SITE(116989), t180838, uint32_t(4)); }); });
(void)({ const Value t180839 = P14_77223; ({ const Value t180840[] = {({ const Value t180841[] = {TX(8807)}; call(G.m_3292, undefined, t180841, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t180839, NM(156), SITE(116990), t180840, uint32_t(4)); }); });
(void)({ const Value t180842 = P14_77223; ({ const Value t180843[] = {({ const Value t180844[] = {TX(8808)}; call(G.m_3292, undefined, t180844, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t180842, NM(154), SITE(116991), t180843, uint32_t(2)); }); });
for (Walk t180845(listed({Value((-1.0)), Value(1.0)})); t180845.next();) { Value k_77233 = t180845.now();
{
Value T4_77234 = ({ const Value t180846[] = {add(({ const Value t180849 = ({ const Value t180847 = listed({TX(8809), TX(8810), TX(8811), TX(8812), TX(8813), TX(8814), TX(8815), TX(8816), TX(8817), TX(8818)}); ({ const Value t180848[] = {Value(function(w13097, "", 1, {k_77233}, 2))}; invoke(t180847, NM(41), SITE(116992), t180848, uint32_t(1)); }); }); ({ const Value t180850[] = {TX(183)}; invoke(t180849, NM(42), SITE(116993), t180850, uint32_t(1)); }); }), TX(8707))}; call(G.s_3291, undefined, t180846, uint32_t(1)); });
(void)({ const Value t180851 = P14_77223; ({ const Value t180852[] = {T4_77234, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t180851, NM(154), SITE(116994), t180852, uint32_t(2)); }); });
(void)({ const Value t180853 = P14_77223; ({ const Value t180854[] = {T4_77234, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t180853, NM(156), SITE(116995), t180854, uint32_t(4)); }); });
(void)({ const Value t180855 = P14_77223; ({ const Value t180856[] = {T4_77234, Value(0.65), TX(2336), Value(1.0)}; invoke(t180855, NM(156), SITE(116996), t180856, uint32_t(4)); }); });
(void)({ const Value t180857 = P14_77223; ({ const Value t180858[] = {T4_77234, Value(0.22), TX(1551), Value(0.7)}; invoke(t180857, NM(156), SITE(116997), t180858, uint32_t(4)); }); });
}
}
(void)({ const Value t180859 = P14_77223; ({ const Value t180860[] = {({ const Value t180861[] = {TX(8819)}; call(G.m_3292, undefined, t180861, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t180859, NM(154), SITE(116998), t180860, uint32_t(2)); }); });
(void)({ const Value t180862 = P14_77223; ({ const Value t180863[] = {({ const Value t180864[] = {TX(8819)}; call(G.m_3292, undefined, t180864, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t180862, NM(156), SITE(116999), t180863, uint32_t(4)); }); });
(void)({ const Value t180865 = P14_77223; ({ const Value t180866[] = {({ const Value t180867[] = {TX(8820)}; call(G.m_3292, undefined, t180867, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180865, NM(154), SITE(117000), t180866, uint32_t(2)); }); });
for (Walk t180868(listed({Value(42.0), Value(57.0)})); t180868.next();) { Value x_77238 = t180868.now();
{
(void)({ const Value t180869 = P14_77223; ({ const Value t180870[] = {({ const Value t180871[] = {x_77238, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180871, uint32_t(5)); }), TX(1408)}; invoke(t180869, NM(154), SITE(117001), t180870, uint32_t(2)); }); });
(void)({ const Value t180872 = P14_77223; ({ const Value t180873[] = {({ const Value t180874[] = {x_77238, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180874, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t180872, NM(156), SITE(117002), t180873, uint32_t(4)); }); });
{ double i_77239 = 0.0;
for (; (i_77239 < 4.0); (i_77239 = (i_77239 + 1.0))) {
(void)({ const Value t180876 = P14_77223; ({ const Value t180877[] = {glue({TX(2295), Value((num(x_77238) - 6.0)), TX(25), ({ const Value t180878[] = {Value(((-27.6) + (i_77239 * 1.75)))}; call(G.n2_3289, undefined, t180878, uint32_t(1)); }), TX(8821)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180876, NM(156), SITE(117003), t180877, uint32_t(4)); }); });
} }
(void)({ const Value t180879 = P14_77223; ({ const Value t180880[] = {glue({TX(2295), x_77238, TX(8822)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t180879, NM(156), SITE(117004), t180880, uint32_t(4)); }); });
}
}
Value S37_77227 = ({ const Value t180881[] = {TX(8823)}; call(G.s_3291, undefined, t180881, uint32_t(1)); });
(void)({ const Value t180882 = P14_77223; ({ const Value t180883[] = {S37_77227, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180882, NM(154), SITE(117005), t180883, uint32_t(2)); }); });
(void)({ const Value t180884 = P14_77223; ({ const Value t180885[] = {S37_77227, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t180884, NM(156), SITE(117006), t180885, uint32_t(4)); }); });
(void)({ const Value t180886 = P14_77223; ({ const Value t180887[] = {({ const Value t180888[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180888, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t180886, NM(154), SITE(117007), t180887, uint32_t(2)); }); });
(void)({ const Value t180889 = P14_77223; ({ const Value t180890[] = {({ const Value t180891[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180891, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t180889, NM(192), SITE(117008), t180890, uint32_t(4)); }); });
for (Walk t180892(({ const Value t180894 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t180894, NM(3), SITE(117009), nullptr, uint32_t(0)); })); t180892.next();) { const Value t180893 = listOf(t180892.now()); Value i_77240 = element(t180893, 0.0); Value y_77241 = element(t180893, 1.0);
(void)({ const Value t180895 = P14_77223; ({ const Value t180896[] = {glue({TX(8824), y_77241, TX(2300), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_77240)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t180895, NM(156), SITE(117010), t180896, uint32_t(4)); }); });
}
(void)({ const Value t180897 = P14_77223; ({ const Value t180898[] = {({ const Value t180899[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3294, undefined, t180899, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t180897, NM(154), SITE(117011), t180898, uint32_t(3)); }); });
(void)({ const Value t180900 = P14_77223; ({ const Value t180901[] = {({ const Value t180902[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180902, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t180900, NM(154), SITE(117012), t180901, uint32_t(2)); }); });
(void)({ const Value t180903 = P14_77223; ({ const Value t180904[] = {({ const Value t180905[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180905, uint32_t(3)); }), Value(0.7), TX(2336), Value(1.0)}; invoke(t180903, NM(156), SITE(117013), t180904, uint32_t(4)); }); });
for (Walk t180906(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t180906.next();) { Value x_77242 = t180906.now();
for (Walk t180907(listed({Value((-44.0)), Value((-46.6))})); t180907.next();) { Value y_77243 = t180907.now();
(void)({ const Value t180908 = P14_77223; ({ const Value t180909[] = {({ const Value t180910[] = {x_77242, y_77243, Value(3.8), Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t180910, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t180908, NM(154), SITE(117014), t180909, uint32_t(2)); }); });
}
}
(void)({ const Value t180911 = P14_77223; ({ const Value t180912[] = {({ const Value t180913[] = {TX(8825)}; call(G.s_3291, undefined, t180913, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180911, NM(154), SITE(117015), t180912, uint32_t(2)); }); });
for (Walk t180914(listed({Value(41.0), Value(50.0), Value(59.0)})); t180914.next();) { Value x_77244 = t180914.now();
{
(void)({ const Value t180915 = P14_77223; ({ const Value t180916[] = {({ const Value t180917[] = {x_77244, Value((-53.6)), Value(3.0)}; call(G.ring3_3294, undefined, t180917, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180915, NM(154), SITE(117016), t180916, uint32_t(2)); }); });
(void)({ const Value t180918 = P14_77223; ({ const Value t180919[] = {({ const Value t180920[] = {x_77244, Value((-53.6)), Value(2.8)}; call(G.ring3_3294, undefined, t180920, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t180918, NM(156), SITE(117017), t180919, uint32_t(4)); }); });
(void)({ const Value t180921 = P14_77223; ({ const Value t180922[] = {glue({TX(2295), x_77244, TX(8826)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t180921, NM(156), SITE(117018), t180922, uint32_t(4)); }); });
}
}
{ double x_77245 = 39.0;
for (; (x_77245 < 63.0); (void)(x_77245 = (x_77245 + 4.0))) {
(void)({ const Value t180924 = P14_77223; ({ const Value t180925[] = {({ const Value t180926[] = {Value(x_77245), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box4_3295, undefined, t180926, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180924, NM(154), SITE(117019), t180925, uint32_t(2)); }); });
} }
(void)({ const Value t180927 = P14_77223; ({ const Value t180928[] = {({ const Value t180929[] = {TX(8827)}; call(G.s_3291, undefined, t180929, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180927, NM(154), SITE(117020), t180928, uint32_t(2)); }); });
(void)({ const Value t180930 = P14_77223; ({ const Value t180931[] = {({ const Value t180932[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180932, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t180930, NM(154), SITE(117021), t180931, uint32_t(2)); }); });
(void)({ const Value t180933 = P14_77223; ({ const Value t180934[] = {({ const Value t180935[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180935, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180933, NM(156), SITE(117022), t180934, uint32_t(4)); }); });
(void)({ const Value t180936 = P14_77223; ({ const Value t180937[] = {({ const Value t180938[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3294, undefined, t180938, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t180936, NM(192), SITE(117023), t180937, uint32_t(4)); }); });
for (Walk t180939(listed({Value(45.4), Value(50.0), Value(54.6)})); t180939.next();) { Value x_77246 = t180939.now();
(void)({ const Value t180940 = P14_77223; ({ const Value t180941[] = {glue({TX(2295), x_77246, TX(8828)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t180940, NM(156), SITE(117024), t180941, uint32_t(4)); }); });
}
(void)({ const Value t180942 = P14_77223; ({ const Value t180943[] = {TX(8829), Value(1.1), TX(1408), Value(1.0)}; invoke(t180942, NM(156), SITE(117025), t180943, uint32_t(4)); }); });
(void)({ const Value t180944 = P14_77223; ({ const Value t180945[] = {TX(8830), Value(1.1), TX(1408), Value(1.0)}; invoke(t180944, NM(156), SITE(117026), t180945, uint32_t(4)); }); });
(void)({ const Value t180946 = P14_77223; ({ const Value t180947[] = {({ const Value t180948[] = {TX(8831)}; call(G.s_3291, undefined, t180948, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1551)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t180946, NM(1708), SITE(117027), t180947, uint32_t(4)); }); });
(void)({ const Value t180949 = P14_77223; ({ const Value t180950[] = {({ const Value t180951[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box4_3295, undefined, t180951, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1551)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t180949, NM(1708), SITE(117028), t180950, uint32_t(4)); }); });
for (Walk t180952(listed({Value((-61.4)), Value((-65.2))})); t180952.next();) { Value y_77247 = t180952.now();
(void)({ const Value t180953 = P14_77223; ({ const Value t180954[] = {glue({TX(8832), y_77247, TX(8833)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t180953, NM(156), SITE(117029), t180954, uint32_t(4)); }); });
}
(void)({ const Value t180955 = P14_77223; ({ const Value t180956[] = {({ const Value t180957[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3294, undefined, t180957, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t180955, NM(154), SITE(117030), t180956, uint32_t(2)); }); });
(void)({ const Value t180958 = P14_77223; ({ const Value t180959[] = {({ const Value t180960[] = {TX(8834)}; call(G.s_3291, undefined, t180960, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180958, NM(154), SITE(117031), t180959, uint32_t(2)); }); });
(void)({ const Value t180961 = P14_77223; ({ const Value t180962[] = {({ const Value t180963[] = {TX(8615)}; call(G.s_3291, undefined, t180963, uint32_t(1)); }), TX(1408)}; invoke(t180961, NM(154), SITE(117032), t180962, uint32_t(2)); }); });
(void)({ const Value t180964 = P14_77223; ({ const Value t180965[] = {({ const Value t180966[] = {TX(8705)}; call(G.s_3291, undefined, t180966, uint32_t(1)); }), TX(1408)}; invoke(t180964, NM(154), SITE(117033), t180965, uint32_t(2)); }); });
(void)({ const Value t180967 = P14_77223; ({ const Value t180968[] = {({ const Value t180969[] = {TX(8706)}; call(G.s_3291, undefined, t180969, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180967, NM(154), SITE(117034), t180968, uint32_t(2)); }); });
return undefined;
}
// sym 112357
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value d_78121 = c[0]; 
Value s2_78122 = ({ const Value t188273[] = {d_78121}; call(G.cut2_3367, undefined, t188273, uint32_t(1)); });
Value e_78123 = d_78121;
{ double i_78124 = (num(lengthOf(s2_78122, SITE(119507))) - 1.0);
for (; (i_78124 > 0.0); (i_78124 = (i_78124 - 1.0))) {
{
Value pts3_78125 = ({ Arr* t188275 = array(2); spread(t188275, ({ const Value t188276 = element(element(s2_78122, (i_78124 - 1.0)), 1.0); ({ const Value t188277[] = {Value((-2.0))}; invoke(t188276, NM(187), SITE(119508), t188277, uint32_t(1)); }); })); spread(t188275, element(element(s2_78122, i_78124), 1.0)); Value{t188275}; }); Value r_78126 = Value(array());
{ double k_78127 = (num(lengthOf(pts3_78125, SITE(119509))) - 4.0);
for (; (k_78127 >= 0.0); (void)(k_78127 = (k_78127 - 2.0))) {
(void)({ const Value t188279 = r_78126; ({ const Value t188280[] = {Value((-num(element(pts3_78125, k_78127)))), element(pts3_78125, (k_78127 + 1.0))}; invoke(t188279, NM(5), SITE(119510), t188280, uint32_t(2)); }); });
} }
(void)(e_78123 = ({ Value t188283 = e_78123; add(t188283, glue({TX(183), element(element(s2_78122, i_78124), 0.0), ({ const Value t188281 = r_78126; ({ const Value t188282[] = {TX(183)}; invoke(t188281, NM(42), SITE(119511), t188282, uint32_t(1)); }); })})); }));
}
} }
return add(e_78123, TX(2297));
}
// mirror7 112392
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78181 = c[0]; Value x_78182 = c[1]; Value y_78183 = c[2]; Value t188323 = c[3]; if (t188323.undef()) t188323 = Value(34.0); Value w_78184 = t188323; Value t188324 = c[4]; if (t188324.undef()) t188324 = Value(9.0); Value h4_78185 = t188324; 
(void)(y_78183 = add(y_78183, Value(7.0)));
(void)({ const Value t188325 = P14_78181; ({ const Value t188326[] = {({ const Value t188327[] = {x_78182, add(({ Value t188328 = y_78183; add(t188328, Value((num(h4_78185) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box6_3371, undefined, t188327, uint32_t(4)); }), TX(1408)}; invoke(t188325, NM(154), SITE(119526), t188326, uint32_t(2)); }); });
(void)({ const Value t188329 = P14_78181; ({ const Value t188330[] = {({ const Value t188331[] = {x_78182, y_78183, w_78184, h4_78185, Value(3.0)}; call(G.box6_3371, undefined, t188331, uint32_t(5)); }), TX(1408)}; invoke(t188329, NM(154), SITE(119527), t188330, uint32_t(2)); }); });
(void)({ const Value t188332 = P14_78181; ({ const Value t188333[] = {({ const Value t188334[] = {x_78182, y_78183, Value((num(w_78184) - 2.4)), Value((num(h4_78185) - 2.4)), Value(2.0)}; call(G.box6_3371, undefined, t188334, uint32_t(5)); }), Value(({ Value t188335 = y_78183; (num(t188335) - (num(h4_78185) / 2.0)); })), ({ Value t188336 = y_78183; add(t188336, Value((num(h4_78185) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t188332, NM(192), SITE(119528), t188333, uint32_t(4)); }); });
return undefined;
}
// front 114361
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78692 = c[0]; 
(void)({ const Value t191658 = P14_78692; ({ const Value t191659[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t191658, NM(513), SITE(120855), t191659, uint32_t(3)); }); });
(void)({ const Value t191660 = P14_78692; ({ const Value t191661[] = {TX(10874), TX(1408)}; invoke(t191660, NM(154), SITE(120856), t191661, uint32_t(2)); }); });
(void)({ const Value t191662 = P14_78692; ({ const Value t191663[] = {TX(10875), TX(1621)}; invoke(t191662, NM(154), SITE(120857), t191663, uint32_t(2)); }); });
(void)({ const Value t191664 = P14_78692; ({ const Value t191665[] = {TX(10876), TX(1400)}; invoke(t191664, NM(169), SITE(120858), t191665, uint32_t(2)); }); });
Value O2_78693 = ({ const Value t191666[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3400, undefined, t191666, uint32_t(1)); });
(void)({ const Value t191667[] = {P14_78692, O2_78693, Value(89.2), Value(136.0), made(SHAPE(1890), {Value(0.3)})}; call(G.shell3_3404, undefined, t191667, uint32_t(5)); });
(void)({ const Value t191668[] = {P14_78692, ({ const Value t191669[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3400, undefined, t191669, uint32_t(1)); }), ({ const Value t191670[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3400, undefined, t191670, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191668, uint32_t(6)); });
(void)({ const Value t191671 = P14_78692; ({ const Value t191672[] = {TX(10877), Value(0.9), TX(1408)}; invoke(t191671, NM(156), SITE(120859), t191672, uint32_t(3)); }); });
(void)({ const Value t191673 = P14_78692; ({ const Value t191674[] = {TX(10878), Value(0.9), TX(1408)}; invoke(t191673, NM(156), SITE(120860), t191674, uint32_t(3)); }); });
(void)({ const Value t191675 = P14_78692; ({ const Value t191676[] = {({ const Value t191677[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3400, undefined, t191677, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.45), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t191675, NM(192), SITE(120861), t191676, uint32_t(4)); }); });
(void)({ const Value t191678 = P14_78692; ({ const Value t191679[] = {TX(10879), Value(0.5), TX(2299), Value(0.8)}; invoke(t191678, NM(1709), SITE(120862), t191679, uint32_t(4)); }); });
(void)({ const Value t191680 = P14_78692; ({ const Value t191681[] = {TX(10880), TX(1400), Value(0.5)}; invoke(t191680, NM(169), SITE(120863), t191681, uint32_t(3)); }); });
(void)({ const Value t191682 = P14_78692; ({ const Value t191683[] = {TX(10881), Value(0.8), TX(1339), Value(0.6)}; invoke(t191682, NM(1709), SITE(120864), t191683, uint32_t(4)); }); });
(void)({ const Value t191684 = P14_78692; ({ const Value t191685[] = {TX(10882), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191684, NM(1710), SITE(120865), t191685, uint32_t(4)); }); });
(void)({ const Value t191686 = P14_78692; ({ const Value t191687[] = {({ const Value t191688[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191688, uint32_t(1)); }), TX(1430)}; invoke(t191686, NM(154), SITE(120866), t191687, uint32_t(2)); }); });
(void)({ const Value t191689 = P14_78692; ({ const Value t191690[] = {({ const Value t191691[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191691, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191689, NM(192), SITE(120867), t191690, uint32_t(4)); }); });
(void)({ const Value t191692 = P14_78692; ({ const Value t191693[] = {({ const Value t191695 = ({ const Value t191694[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191694, uint32_t(1)); }); ({ const Value t191696[] = {TX(3407), TX(26)}; invoke(t191695, NM(1497), SITE(120868), t191696, uint32_t(2)); }); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t191692, NM(156), SITE(120869), t191693, uint32_t(4)); }); });
Value g_78694 = ({ const Value t191697[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3400, undefined, t191697, uint32_t(1)); });
(void)({ const Value t191698 = P14_78692; ({ const Value t191699[] = {g_78694, TX(1408)}; invoke(t191698, NM(154), SITE(120870), t191699, uint32_t(2)); }); });
{ double y_78698 = 55.6;
for (; (y_78698 < 64.6); (void)(y_78698 = (y_78698 + 1.8))) {
(void)({ const Value t191701 = P14_78692; ({ const Value t191702[] = {glue({TX(2295), Value(((-37.0) - ((y_78698 - 56.0) * 0.2))), TX(25), Value(y_78698), TX(2296), Value((37.0 + ((y_78698 - 56.0) * 0.2))), TX(25), Value(y_78698)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t191701, NM(156), SITE(120871), t191702, uint32_t(4)); }); });
} }
(void)({ const Value t191703 = P14_78692; ({ const Value t191704[] = {g_78694, Value(0.4), TX(2299), Value(0.8)}; invoke(t191703, NM(156), SITE(120872), t191704, uint32_t(4)); }); });
Value L2_78695 = TX(10883);
(void)({ const Value t191705 = P14_78692; ({ const Value t191706[] = {L2_78695, TX(1408)}; invoke(t191705, NM(169), SITE(120873), t191706, uint32_t(2)); }); });
(void)({ const Value t191707 = P14_78692; ({ const Value t191708[] = {TX(166), L2_78695, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t191707, NM(217), SITE(120874), t191708, uint32_t(3)); }); });
if (!truthy(({ const Value t191709[] = {P14_78692, TX(166)}; call(G.on2_3406, undefined, t191709, uint32_t(2)); }))) {
{
(void)({ const Value t191710 = P14_78692; ({ const Value t191711[] = {L2_78695, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t191710, NM(1710), SITE(120875), t191711, uint32_t(4)); }); });
(void)({ const Value t191712 = P14_78692; ({ const Value t191713[] = {({ const Value t191714[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191714, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t191712, NM(169), SITE(120876), t191713, uint32_t(2)); }); });
(void)({ const Value t191715 = P14_78692; ({ const Value t191716[] = {({ const Value t191717[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191717, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t191715, NM(1710), SITE(120877), t191716, uint32_t(4)); }); });
(void)({ const Value t191718 = P14_78692; ({ const Value t191719[] = {({ const Value t191720[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3403, undefined, t191720, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t191718, NM(169), SITE(120878), t191719, uint32_t(2)); }); });
(void)({ const Value t191721 = P14_78692; ({ const Value t191722[] = {({ const Value t191723[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191723, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t191721, NM(169), SITE(120879), t191722, uint32_t(2)); }); });
(void)({ const Value t191724 = P14_78692; ({ const Value t191725[] = {({ const Value t191726[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191726, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1551), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t191724, NM(1710), SITE(120880), t191725, uint32_t(4)); }); });
(void)({ const Value t191727 = P14_78692; ({ const Value t191728[] = {({ const Value t191729[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3403, undefined, t191729, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t191727, NM(169), SITE(120881), t191728, uint32_t(2)); }); });
(void)({ const Value t191730 = P14_78692; ({ const Value t191731[] = {TX(10884), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t191730, NM(169), SITE(120882), t191731, uint32_t(3)); }); });
}
}
(void)({ const Value t191732 = P14_78692; ({ const Value t191733[] = {TX(10885), TX(1551), Value(0.3)}; invoke(t191732, NM(169), SITE(120883), t191733, uint32_t(3)); }); });
(void)({ const Value t191734 = P14_78692; ({ const Value t191735[] = {L2_78695, Value(0.5), TX(1408), Value(0.9)}; invoke(t191734, NM(1709), SITE(120884), t191735, uint32_t(4)); }); });
(void)({ const Value t191736 = P14_78692; ({ const Value t191737[] = {TX(10886), Value(0.5), TX(2299), Value(0.8)}; invoke(t191736, NM(1709), SITE(120885), t191737, uint32_t(4)); }); });
(void)({ const Value t191738 = P14_78692; ({ const Value t191739[] = {({ const Value t191740[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3400, undefined, t191740, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t191738, NM(192), SITE(120886), t191739, uint32_t(4)); }); });
(void)({ const Value t191741 = P14_78692; ({ const Value t191742[] = {TX(10887), TX(1400)}; invoke(t191741, NM(169), SITE(120887), t191742, uint32_t(2)); }); });
(void)({ const Value t191743 = P14_78692; ({ const Value t191744[] = {TX(10888), TX(1408)}; invoke(t191743, NM(169), SITE(120888), t191744, uint32_t(2)); }); });
(void)({ const Value t191745 = P14_78692; ({ const Value t191746[] = {TX(1711), TX(10889), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t191745, NM(217), SITE(120889), t191746, uint32_t(3)); }); });
{ double x_78699 = 70.4;
for (; (x_78699 < 79.0); (void)(x_78699 = (x_78699 + 1.5))) {
(void)({ const Value t191748 = P14_78692; ({ const Value t191749[] = {glue({TX(2295), Value(x_78699), TX(10890), Value(x_78699), TX(10891)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t191748, NM(1709), SITE(120890), t191749, uint32_t(4)); }); });
} }
(void)({ const Value t191750 = P14_78692; ({ const Value t191751[] = {TX(10892), TX(1408)}; invoke(t191750, NM(169), SITE(120891), t191751, uint32_t(2)); }); });
(void)({ const Value t191752 = P14_78692; ({ const Value t191753[] = {TX(10893), Value(0.4), TX(2299), Value(0.45)}; invoke(t191752, NM(1709), SITE(120892), t191753, uint32_t(4)); }); });
(void)({ const Value t191754 = P14_78692; ({ const Value t191755[] = {TX(10894), TX(1339), Value(0.3)}; invoke(t191754, NM(169), SITE(120893), t191755, uint32_t(3)); }); });
Value m3_78696 = TX(10895);
(void)({ const Value t191756 = P14_78692; ({ const Value t191757[] = {m3_78696, TX(1408)}; invoke(t191756, NM(154), SITE(120894), t191757, uint32_t(2)); }); });
(void)({ const Value t191758 = P14_78692; ({ const Value t191759[] = {TX(10896), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t191758, NM(192), SITE(120895), t191759, uint32_t(4)); }); });
{ double y_78700 = 29.8;
for (; (y_78700 < 42.6); (void)(y_78700 = (y_78700 + 1.7))) {
(void)({ const Value t191761 = P14_78692; ({ const Value t191762[] = {glue({TX(10897), Value(y_78700), TX(10898), Value(y_78700)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t191761, NM(156), SITE(120896), t191762, uint32_t(4)); }); });
} }
(void)({ const Value t191763 = P14_78692; ({ const Value t191764[] = {TX(10899), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191763, NM(169), SITE(120897), t191764, uint32_t(2)); }); });
(void)({ const Value t191765 = P14_78692; ({ const Value t191766[] = {m3_78696, Value(0.5), TX(2299), Value(0.8)}; invoke(t191765, NM(156), SITE(120898), t191766, uint32_t(4)); }); });
(void)({ const Value t191767 = P14_78692; ({ const Value t191768[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t191767, NM(542), SITE(120899), t191768, uint32_t(4)); }); });
(void)({ const Value t191769 = P14_78692; ({ const Value t191770[] = {TX(10900), TX(1408)}; invoke(t191769, NM(169), SITE(120900), t191770, uint32_t(2)); }); });
(void)({ const Value t191771 = P14_78692; ({ const Value t191772[] = {TX(10901), Value(0.8), TX(1400)}; invoke(t191771, NM(1709), SITE(120901), t191772, uint32_t(3)); }); });
(void)({ const Value t191773 = P14_78692; ({ const Value t191774[] = {TX(10902), Value(0.4), TX(2299), Value(0.5)}; invoke(t191773, NM(156), SITE(120902), t191774, uint32_t(4)); }); });
Value li_78697 = TX(10903);
(void)({ const Value t191775 = P14_78692; ({ const Value t191776[] = {li_78697, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t191775, NM(154), SITE(120903), t191776, uint32_t(2)); }); });
(void)({ const Value t191777 = P14_78692; ({ const Value t191778[] = {li_78697, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t191777, NM(192), SITE(120904), t191778, uint32_t(4)); }); });
(void)({ const Value t191779 = P14_78692; ({ const Value t191780[] = {TX(10904), Value(0.5), TX(2299), Value(0.5)}; invoke(t191779, NM(1709), SITE(120905), t191780, uint32_t(4)); }); });
return undefined;
}
// bonnet 115093
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78842 = c[0]; 
for (Walk t192931(listed({Value((-1.0)), Value(1.0)})); t192931.next();) { Value s2_78844 = t192931.now();
{
Value d_78846 = glue({TX(2295), Value(f13378(9.0, s2_78844)), TX(11109), Value(f13378(12.0, s2_78844)), TX(11110), Value(f13378(18.0, s2_78844)), TX(11111), Value(f13378(24.0, s2_78844)), TX(11112), Value(f13378(31.0, s2_78844)), TX(11113), Value(f13378(36.0, s2_78844)), TX(11114), Value(f13378(38.0, s2_78844)), TX(11115), Value(f13378(10.0, s2_78844)), TX(11116)});
(void)({ const Value t192932 = P14_78842; ({ const Value t192933[] = {d_78846, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192932, NM(192), SITE(121341), t192933, uint32_t(4)); }); });
(void)({ const Value t192934 = P14_78842; ({ const Value t192935[] = {d_78846, Value(0.35), TX(2299), Value(0.6)}; invoke(t192934, NM(156), SITE(121342), t192935, uint32_t(4)); }); });
(void)({ const Value t192936 = P14_78842; ({ const Value t192937[] = {glue({TX(2295), Value(f13378(14.0, s2_78844)), TX(11117), Value(f13378(20.0, s2_78844)), TX(11118)}), Value(1.0), TX(2317), Value(1.0)}; invoke(t192936, NM(156), SITE(121343), t192937, uint32_t(4)); }); });
(void)({ const Value t192938 = P14_78842; ({ const Value t192939[] = {({ const Value t192940[] = {Value(f13378(20.4, s2_78844)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192940, uint32_t(3)); }), TX(2336)}; invoke(t192938, NM(154), SITE(121344), t192939, uint32_t(2)); }); });
(void)({ const Value t192941 = P14_78842; ({ const Value t192942[] = {({ const Value t192943[] = {Value(f13378(20.4, s2_78844)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192943, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192941, NM(192), SITE(121345), t192942, uint32_t(4)); }); });
(void)({ const Value t192944 = P14_78842; ({ const Value t192945[] = {({ const Value t192946[] = {Value(f13378(20.4, s2_78844)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192946, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t192944, NM(156), SITE(121346), t192945, uint32_t(4)); }); });
}
}
Value b_78843 = TX(11119);
(void)({ const Value t192947 = P14_78842; ({ const Value t192948[] = {b_78843, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192947, NM(192), SITE(121347), t192948, uint32_t(4)); }); });
(void)({ const Value t192949 = P14_78842; ({ const Value t192950[] = {b_78843, Value(0.4), TX(2299), Value(0.6)}; invoke(t192949, NM(156), SITE(121348), t192950, uint32_t(4)); }); });
for (Walk t192951(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t192951.next();) { const Value t192952 = listOf(t192951.now()); Value x02_78848 = element(t192952, 0.0); Value x12_78849 = element(t192952, 1.0);
(void)({ const Value t192953 = P14_78842; ({ const Value t192954[] = {glue({TX(2295), x02_78848, TX(11120), Value((num(add(x02_78848, x12_78849)) / 2.0)), TX(11121), x12_78849, TX(11122)}), Value(0.4), ((equal(x02_78848, Value(10.0)) || equal(x02_78848, Value(56.0))) ? TX(1400) : TX(1339)), Value(0.7)}; invoke(t192953, NM(156), SITE(121349), t192954, uint32_t(4)); }); });
}
(void)({ const Value t192955 = P14_78842; ({ const Value t192956[] = {TX(11123), Value(0.4), TX(1339), Value(0.6)}; invoke(t192955, NM(156), SITE(121350), t192956, uint32_t(4)); }); });
return undefined;
}
// dash 115484
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78940 = c[0]; 
(void)({ const Value t193592[] = {P14_78940, TX(11244), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193592, uint32_t(5)); });
(void)({ const Value t193593 = P14_78940; ({ const Value t193594[] = {TX(11245), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193593, NM(154), SITE(121598), t193594, uint32_t(2)); }); });
(void)({ const Value t193595 = P14_78940; ({ const Value t193596[] = {TX(11246), TX(1408)}; invoke(t193595, NM(169), SITE(121599), t193596, uint32_t(2)); }); });
(void)({ const Value t193597 = P14_78940; ({ const Value t193598[] = {TX(11247), Value(0.4), TX(1408), Value(0.7)}; invoke(t193597, NM(1709), SITE(121600), t193598, uint32_t(4)); }); });
(void)({ const Value t193599 = P14_78940; ({ const Value t193600[] = {({ const Value t193601[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193601, uint32_t(5)); }), TX(1408)}; invoke(t193599, NM(169), SITE(121601), t193600, uint32_t(2)); }); });
(void)({ const Value t193602 = P14_78940; ({ const Value t193603[] = {({ const Value t193604[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3402, undefined, t193604, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t193602, NM(169), SITE(121602), t193603, uint32_t(2)); }); });
(void)({ const Value t193605 = P14_78940; ({ const Value t193606[] = {({ const Value t193607[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193607, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t193605, NM(1709), SITE(121603), t193606, uint32_t(4)); }); });
(void)({ const Value t193608 = P14_78940; ({ const Value t193609[] = {TX(11248), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t193608, NM(169), SITE(121604), t193609, uint32_t(2)); }); });
Value h4_78941 = TX(11249);
(void)({ const Value t193610 = P14_78940; ({ const Value t193611[] = {h4_78941, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t193610, NM(169), SITE(121605), t193611, uint32_t(2)); }); });
(void)({ const Value t193612 = P14_78940; ({ const Value t193613[] = {h4_78941, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t193612, NM(1710), SITE(121606), t193613, uint32_t(4)); }); });
(void)({ const Value t193614 = P14_78940; ({ const Value t193615[] = {h4_78941, Value(0.35), TX(1408), Value(0.8)}; invoke(t193614, NM(1709), SITE(121607), t193615, uint32_t(4)); }); });
(void)({ const Value t193616 = P14_78940; ({ const Value t193617[] = {TX(11250), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t193616, NM(169), SITE(121608), t193617, uint32_t(2)); }); });
(void)({ const Value t193618 = P14_78940; ({ const Value t193619[] = {({ const Value t193620[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3403, undefined, t193620, uint32_t(3)); }), TX(1408)}; invoke(t193618, NM(154), SITE(121609), t193619, uint32_t(2)); }); });
(void)({ const Value t193621 = P14_78940; ({ const Value t193622[] = {({ const Value t193623[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193623, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t193621, NM(154), SITE(121610), t193622, uint32_t(2)); }); });
(void)({ const Value t193624 = P14_78940; ({ const Value t193625[] = {({ const Value t193626[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193626, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193624, NM(192), SITE(121611), t193625, uint32_t(4)); }); });
(void)({ const Value t193627 = P14_78940; ({ const Value t193628[] = {({ const Value t193629[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3403, undefined, t193629, uint32_t(3)); }), TX(1408)}; invoke(t193627, NM(154), SITE(121612), t193628, uint32_t(2)); }); });
Value b_78942 = TX(11251);
(void)({ const Value t193630 = P14_78940; ({ const Value t193631[] = {b_78942, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t193630, NM(169), SITE(121613), t193631, uint32_t(2)); }); });
(void)({ const Value t193632 = P14_78940; ({ const Value t193633[] = {b_78942, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193632, NM(1710), SITE(121614), t193633, uint32_t(4)); }); });
(void)({ const Value t193634 = P14_78940; ({ const Value t193635[] = {b_78942, Value(0.35), TX(1408), Value(0.8)}; invoke(t193634, NM(1709), SITE(121615), t193635, uint32_t(4)); }); });
for (Walk t193636(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t193636.next();) { const Value t193637 = listOf(t193636.now()); Value x_78943 = element(t193637, 0.0); Value y_78944 = element(t193637, 1.0);
{
(void)({ const Value t193638 = P14_78940; ({ const Value t193639[] = {({ const Value t193640[] = {x_78943, y_78944, Value(2.9)}; call(G.el_3403, undefined, t193640, uint32_t(3)); }), TX(1408)}; invoke(t193638, NM(169), SITE(121616), t193639, uint32_t(2)); }); });
(void)({ const Value t193641 = P14_78940; ({ const Value t193642[] = {({ const Value t193643[] = {x_78943, y_78944, Value(2.5)}; call(G.el_3403, undefined, t193643, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193641, NM(1709), SITE(121617), t193642, uint32_t(4)); }); });
(void)({ const Value t193644 = P14_78940; ({ const Value t193645[] = {({ const Value t193646[] = {x_78943, y_78944, Value(1.6)}; call(G.el_3403, undefined, t193646, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193644, NM(169), SITE(121618), t193645, uint32_t(2)); }); });
(void)({ const Value t193647 = P14_78940; ({ const Value t193648[] = {({ const Value t193649[] = {x_78943, y_78944, Value(1.6)}; call(G.el_3403, undefined, t193649, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t193647, NM(1709), SITE(121619), t193648, uint32_t(4)); }); });
}
}
(void)({ const Value t193650[] = {P14_78940, Value((-56.0)), Value((-21.0)), Value((-96.0)), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193650, uint32_t(7)); });
(void)({ const Value t193651[] = {P14_78940, Value(56.0), Value((-21.0)), Value(96.0), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193651, uint32_t(7)); });
return undefined;
}
// front 115834
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79053 = c[0]; 
Value D9_79054 = ({ const Value t194158[] = {G.F36_3431}; call(G.sym_3368, undefined, t194158, uint32_t(1)); });
(void)({ const Value t194159 = P14_79053; ({ const Value t194160[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t194159, NM(513), SITE(121820), t194160, uint32_t(3)); }); });
(void)({ const Value t194161[] = {P14_79053, Value(130.0), Value(14.0), Value(37.0)}; call(G.under5_3374, undefined, t194161, uint32_t(4)); });
(void)({ const Value t194162 = P14_79053; ({ const Value t194163[] = {D9_79054}; invoke(t194162, NM(154), SITE(121821), t194163, uint32_t(1)); }); });
(void)({ const Value t194164[] = {P14_79053, D9_79054, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3372, undefined, t194164, uint32_t(5)); });
Value W6_79055 = TX(11355);
(void)({ const Value t194165[] = {P14_79053, W6_79055, TX(11356), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194165, uint32_t(6)); });
(void)({ const Value t194166 = P14_79053; ({ const Value t194167[] = {W6_79055, Value(0.9), TX(1407), Value(0.95)}; invoke(t194166, NM(156), SITE(121822), t194167, uint32_t(4)); }); });
(void)({ const Value t194168 = P14_79053; ({ const Value t194169[] = {W6_79055, Value(0.3), TX(2299), Value(0.4)}; invoke(t194168, NM(156), SITE(121823), t194169, uint32_t(4)); }); });
(void)({ const Value t194170 = P14_79053; ({ const Value t194171[] = {({ const Value t194172[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box6_3371, undefined, t194172, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194170, NM(154), SITE(121824), t194171, uint32_t(3)); }); });
(void)({ const Value t194173 = P14_79053; ({ const Value t194174[] = {TX(11357), Value(0.8), TX(2336), Value(0.9)}; invoke(t194173, NM(156), SITE(121825), t194174, uint32_t(4)); }); });
Value N8_79056 = TX(11358);
(void)({ const Value t194175 = P14_79053; ({ const Value t194176[] = {N8_79056, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t194175, NM(192), SITE(121826), t194176, uint32_t(4)); }); });
(void)({ const Value t194177 = P14_79053; ({ const Value t194178[] = {TX(11359), Value(0.5), TX(2299), Value(0.85)}; invoke(t194177, NM(1709), SITE(121827), t194178, uint32_t(4)); }); });
(void)({ const Value t194179 = P14_79053; ({ const Value t194180[] = {TX(11360), Value(0.7), TX(1400), Value(0.3)}; invoke(t194179, NM(156), SITE(121828), t194180, uint32_t(4)); }); });
(void)({ const Value t194181 = P14_79053; ({ const Value t194182[] = {TX(11361), Value(1.4), TX(1400), Value(0.2)}; invoke(t194181, NM(1709), SITE(121829), t194182, uint32_t(4)); }); });

(void)({ const Value t194183 = P14_79053; ({ const Value t194184[] = {f13409(1.0), TX(1407)}; invoke(t194183, NM(154), SITE(121830), t194184, uint32_t(2)); }); });
(void)({ const Value t194185 = P14_79053; ({ const Value t194186[] = {f13409(1.1), Value(0.4), TX(2299), Value(0.8)}; invoke(t194185, NM(156), SITE(121831), t194186, uint32_t(4)); }); });
(void)({ const Value t194187 = P14_79053; ({ const Value t194188[] = {f13409(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t194187, NM(154), SITE(121832), t194188, uint32_t(2)); }); });
(void)({ const Value t194189 = P14_79053; ({ const Value t194190[] = {f13409(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t194189, NM(192), SITE(121833), t194190, uint32_t(4)); }); });
(void)({ const Value t194191 = P14_79053; ({ const Value t194192[] = {TX(11362), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t194191, NM(1710), SITE(121834), t194192, uint32_t(4)); }); });

(void)({ const Value t194193 = P14_79053; ({ const Value t194194[] = {f13410(1.0), TX(1407)}; invoke(t194193, NM(169), SITE(121835), t194194, uint32_t(2)); }); });
(void)({ const Value t194195 = P14_79053; ({ const Value t194196[] = {f13410(1.1), Value(0.35), TX(2299), Value(0.8)}; invoke(t194195, NM(1709), SITE(121836), t194196, uint32_t(4)); }); });
(void)({ const Value t194197 = P14_79053; ({ const Value t194198[] = {f13410(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194197, NM(169), SITE(121837), t194198, uint32_t(2)); }); });
for (Walk t194199(listed({Value(54.4), Value(68.6)})); t194199.next();) { Value x_79064 = t194199.now();
(void)({ const Value t194200 = P14_79053; ({ const Value t194201[] = {TX(166), ({ const Value t194202[] = {x_79064, Value(71.0), Value(6.4)}; call(G.ell_3370, undefined, t194202, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194200, NM(217), SITE(121838), t194201, uint32_t(3)); }); });
}
{ double x_79065 = 12.2;
for (; (x_79065 < 77.0); (void)(x_79065 = (x_79065 + 1.7))) {
(void)({ const Value t194204 = P14_79053; ({ const Value t194205[] = {glue({TX(2295), Value(x_79065), TX(11363), Value(x_79065), TX(11364)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t194204, NM(1709), SITE(121839), t194205, uint32_t(4)); }); });
} }
{ double y_79066 = 66.4;
for (; (y_79066 < 77.0); (void)(y_79066 = (y_79066 + 2.6))) {
(void)({ const Value t194207 = P14_79053; ({ const Value t194208[] = {glue({TX(11365), Value(y_79066), TX(11366), Value(y_79066)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t194207, NM(1709), SITE(121840), t194208, uint32_t(4)); }); });
} }
(void)({ const Value t194209 = P14_79053; ({ const Value t194210[] = {TX(11367), Value(0.6), TX(1408), Value(1.0)}; invoke(t194209, NM(1709), SITE(121841), t194210, uint32_t(4)); }); });
(void)({ const Value t194211 = P14_79053; ({ const Value t194212[] = {TX(11368), Value(0.25), TX(2336), Value(0.6)}; invoke(t194211, NM(1709), SITE(121842), t194212, uint32_t(4)); }); });
Value s2_79059 = ({ const Value t194213[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box6_3371, undefined, t194213, uint32_t(5)); });
(void)({ const Value t194214 = P14_79053; ({ const Value t194215[] = {s2_79059, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t194214, NM(192), SITE(121843), t194215, uint32_t(4)); }); });
(void)({ const Value t194216 = P14_79053; ({ const Value t194217[] = {s2_79059, Value(0.3), TX(2299), Value(0.5)}; invoke(t194216, NM(156), SITE(121844), t194217, uint32_t(4)); }); });
for (Walk t194218(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t194218.next();) { Value x_79067 = t194218.now();
{
(void)({ const Value t194219 = P14_79053; ({ const Value t194220[] = {({ const Value t194221[] = {x_79067, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box6_3371, undefined, t194221, uint32_t(5)); }), TX(1408)}; invoke(t194219, NM(154), SITE(121845), t194220, uint32_t(2)); }); });
(void)({ const Value t194222 = P14_79053; ({ const Value t194223[] = {({ const Value t194224[] = {x_79067, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box6_3371, undefined, t194224, uint32_t(5)); }), Value(0.25), TX(2336), Value(0.8)}; invoke(t194222, NM(156), SITE(121846), t194223, uint32_t(4)); }); });
}
}
Value V3_79060 = ({ const Value t194225[] = {TX(11369)}; call(G.sym_3368, undefined, t194225, uint32_t(1)); });
(void)({ const Value t194226 = P14_79053; ({ const Value t194227[] = {V3_79060, TX(1430)}; invoke(t194226, NM(154), SITE(121847), t194227, uint32_t(2)); }); });
(void)({ const Value t194228 = P14_79053; ({ const Value t194229[] = {V3_79060, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194228, NM(192), SITE(121848), t194229, uint32_t(4)); }); });
(void)({ const Value t194230 = P14_79053; ({ const Value t194231[] = {TX(11370), TX(1408), Value(0.92)}; invoke(t194230, NM(169), SITE(121849), t194231, uint32_t(3)); }); });
(void)({ const Value t194232 = P14_79053; ({ const Value t194233[] = {TX(11371), Value(0.3), TX(2318), Value(0.5)}; invoke(t194232, NM(1709), SITE(121850), t194233, uint32_t(4)); }); });
(void)({ const Value t194234 = P14_79053; ({ const Value t194235[] = {({ const Value t194236[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3370, undefined, t194236, uint32_t(3)); }), TX(1430)}; invoke(t194234, NM(169), SITE(121851), t194235, uint32_t(2)); }); });
(void)({ const Value t194237 = P14_79053; ({ const Value t194238[] = {({ const Value t194239[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3370, undefined, t194239, uint32_t(3)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t194237, NM(1709), SITE(121852), t194238, uint32_t(4)); }); });
(void)({ const Value t194240 = P14_79053; ({ const Value t194241[] = {({ const Value t194242[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3370, undefined, t194242, uint32_t(3)); }), TX(1407)}; invoke(t194240, NM(169), SITE(121853), t194241, uint32_t(2)); }); });
(void)({ const Value t194243 = P14_79053; ({ const Value t194244[] = {TX(1711), ({ const Value t194245[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3370, undefined, t194245, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t194243, NM(217), SITE(121854), t194244, uint32_t(3)); }); });
(void)({ const Value t194246 = P14_79053; ({ const Value t194247[] = {({ const Value t194248[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3370, undefined, t194248, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t194246, NM(1709), SITE(121855), t194247, uint32_t(4)); }); });
(void)({ const Value t194249 = P14_79053; ({ const Value t194250[] = {({ const Value t194251[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box6_3371, undefined, t194251, uint32_t(5)); }), TX(1408)}; invoke(t194249, NM(154), SITE(121856), t194250, uint32_t(2)); }); });
(void)({ const Value t194252 = P14_79053; ({ const Value t194253[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t194252, NM(542), SITE(121857), t194253, uint32_t(4)); }); });
Value M6_79061 = ({ const Value t194254[] = {TX(11372)}; call(G.sym_3368, undefined, t194254, uint32_t(1)); });
(void)({ const Value t194255 = P14_79053; ({ const Value t194256[] = {M6_79061, TX(1407)}; invoke(t194255, NM(154), SITE(121858), t194256, uint32_t(2)); }); });
(void)({ const Value t194257 = P14_79053; ({ const Value t194258[] = {M6_79061, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.6)}), listed({Value(0.4), TX(2299), Value(0.4)}), listed({Value(0.54), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1551), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194257, NM(192), SITE(121859), t194258, uint32_t(4)); }); });
(void)({ const Value t194259 = P14_79053; ({ const Value t194260[] = {M6_79061, Value(0.4), TX(2299), Value(0.8)}; invoke(t194259, NM(156), SITE(121860), t194260, uint32_t(4)); }); });
(void)({ const Value t194261 = P14_79053; ({ const Value t194262[] = {TX(11373), Value(0.4), TX(2299), Value(0.4)}; invoke(t194261, NM(1709), SITE(121861), t194262, uint32_t(4)); }); });
(void)({ const Value t194263 = P14_79053; ({ const Value t194264[] = {TX(11374), TX(1407)}; invoke(t194263, NM(169), SITE(121862), t194264, uint32_t(2)); }); });
(void)({ const Value t194265 = P14_79053; ({ const Value t194266[] = {TX(11375), Value(0.4), TX(2299), Value(0.7)}; invoke(t194265, NM(1709), SITE(121863), t194266, uint32_t(4)); }); });
(void)({ const Value t194267 = P14_79053; ({ const Value t194268[] = {TX(11376), Value(0.5), TX(2318), Value(0.7)}; invoke(t194267, NM(1709), SITE(121864), t194268, uint32_t(4)); }); });
return undefined;
}
// p 115965
Value f13414(Value r_79090, double t_79091, double c2_79086, double s2_79087) { 
return glue({({ const Value t194417 = Value(((num(r_79090) * c2_79086) - (t_79091 * s2_79087))); ({ const Value t194418[] = {Value(2.0)}; invoke(t194417, NM(145), SITE(121917), t194418, uint32_t(1)); }); }), TX(25), ({ const Value t194419 = Value(((num(r_79090) * s2_79087) + (t_79091 * c2_79086))); ({ const Value t194420[] = {Value(2.0)}; invoke(t194419, NM(145), SITE(121918), t194420, uint32_t(1)); }); })});
}
// dash 118392
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79677 = c[0]; 
(void)({ const Value t198936[] = {P14_79677, Value(1.0), Value((-46.0)), Value((-86.0)), Value(112.0), Value(136.0), listed({Value(34.0), Value(32.0), Value(28.0)})}; call(G.pillars_3332, undefined, t198936, uint32_t(7)); });
(void)({ const Value t198937 = P14_79677; ({ const Value t198938[] = {({ const Value t198939[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box5_3321, undefined, t198939, uint32_t(5)); }), TX(1408)}; invoke(t198937, NM(154), SITE(123575), t198938, uint32_t(2)); }); });
(void)({ const Value t198940 = P14_79677; ({ const Value t198941[] = {({ const Value t198942[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box5_3321, undefined, t198942, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198940, NM(192), SITE(123576), t198941, uint32_t(4)); }); });
(void)({ const Value t198943 = P14_79677; ({ const Value t198944[] = {({ const Value t198945[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3321, undefined, t198945, uint32_t(4)); }), TX(1408)}; invoke(t198943, NM(154), SITE(123577), t198944, uint32_t(2)); }); });
Value T4_79678 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_79679 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_79680 = ({ const Value t198946[] = {TX(12293)}; call(G.shut_3318, undefined, t198946, uint32_t(1)); });
(void)({ const Value t198947 = P14_79677; ({ const Value t198948[] = {d_79680, K_79679}; invoke(t198947, NM(154), SITE(123578), t198948, uint32_t(2)); }); });
(void)({ const Value t198949 = P14_79677; ({ const Value t198950[] = {d_79680, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t198949, NM(192), SITE(123579), t198950, uint32_t(4)); }); });
for (Walk t198951(listed({Value(58.0), Value(78.0), Value(98.0)})); t198951.next();) { Value x_79684 = t198951.now();
{
(void)({ const Value t198952 = P14_79677; ({ const Value t198953[] = {({ const Value t198954[] = {x_79684, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box5_3321, undefined, t198954, uint32_t(5)); }), TX(1408)}; invoke(t198952, NM(154), SITE(123580), t198953, uint32_t(2)); }); });
(void)({ const Value t198955 = P14_79677; ({ const Value t198956[] = {glue({TX(2295), x_79684, TX(12294), add(x_79684, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t198955, NM(156), SITE(123581), t198956, uint32_t(4)); }); });
}
}
Value L2_79681 = ({ const Value t198957[] = {TX(12295)}; call(G.shut_3318, undefined, t198957, uint32_t(1)); });
(void)({ const Value t198958 = P14_79677; ({ const Value t198959[] = {L2_79681, T4_79678}; invoke(t198958, NM(154), SITE(123582), t198959, uint32_t(2)); }); });
(void)({ const Value t198960 = P14_79677; ({ const Value t198961[] = {L2_79681, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t198960, NM(192), SITE(123583), t198961, uint32_t(4)); }); });
(void)({ const Value t198962 = P14_79677; ({ const Value t198963[] = {({ const Value t198964[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box5_3321, undefined, t198964, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198962, NM(156), SITE(123584), t198963, uint32_t(4)); }); });
(void)({ const Value t198965 = P14_79677; ({ const Value t198966[] = {TX(12296), Value(0.5), TX(1408), Value(0.7)}; invoke(t198965, NM(156), SITE(123585), t198966, uint32_t(4)); }); });
(void)({ const Value t198967[] = {P14_79677, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t198967, uint32_t(7)); });
(void)({ const Value t198968 = P14_79677; ({ const Value t198969[] = {({ const Value t198970[] = {TX(12297)}; call(G.shut_3318, undefined, t198970, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t198968, NM(154), SITE(123586), t198969, uint32_t(2)); }); });
(void)({ const Value t198971 = P14_79677; ({ const Value t198972[] = {({ const Value t198973[] = {TX(12298)}; call(G.shut_3318, undefined, t198973, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t198971, NM(154), SITE(123587), t198972, uint32_t(2)); }); });
(void)({ const Value t198974 = P14_79677; ({ const Value t198975[] = {({ const Value t198976[] = {TX(12299)}; call(G.shut_3318, undefined, t198976, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_79678})})}; invoke(t198974, NM(192), SITE(123588), t198975, uint32_t(4)); }); });
(void)({ const Value t198977[] = {P14_79677, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3329, undefined, t198977, uint32_t(7)); });
Value H5_79682 = ({ const Value t198978[] = {TX(12300)}; call(G.shut_3318, undefined, t198978, uint32_t(1)); });
(void)({ const Value t198979 = P14_79677; ({ const Value t198980[] = {H5_79682, K_79679}; invoke(t198979, NM(154), SITE(123589), t198980, uint32_t(2)); }); });
(void)({ const Value t198981 = P14_79677; ({ const Value t198982[] = {H5_79682, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t198981, NM(192), SITE(123590), t198982, uint32_t(4)); }); });
(void)({ const Value t198983 = P14_79677; ({ const Value t198984[] = {({ const Value t198985[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198985, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198983, NM(154), SITE(123591), t198984, uint32_t(2)); }); });
(void)({ const Value t198986 = P14_79677; ({ const Value t198987[] = {({ const Value t198988[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box5_3321, undefined, t198988, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t198986, NM(156), SITE(123592), t198987, uint32_t(4)); }); });
(void)({ const Value t198989 = P14_79677; ({ const Value t198990[] = {({ const Value t198991[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198991, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198989, NM(156), SITE(123593), t198990, uint32_t(4)); }); });
(void)({ const Value t198992 = P14_79677; ({ const Value t198993[] = {({ const Value t198994[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198994, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198992, NM(154), SITE(123594), t198993, uint32_t(2)); }); });
(void)({ const Value t198995 = P14_79677; ({ const Value t198996[] = {({ const Value t198997[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198997, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198995, NM(154), SITE(123595), t198996, uint32_t(2)); }); });
for (Walk t198998(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t198998.next();) { const Value t198999 = listOf(t198998.now()); Value x_79685 = element(t198999, 0.0); Value c2_79686 = element(t198999, 1.0);
(void)({ const Value t199000 = P14_79677; ({ const Value t199001[] = {({ const Value t199002[] = {x_79685, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t199002, uint32_t(5)); }), c2_79686, Value(0.75)}; invoke(t199000, NM(154), SITE(123596), t199001, uint32_t(3)); }); });
}
(void)({ const Value t199003 = P14_79677; ({ const Value t199004[] = {({ const Value t199005[] = {TX(12301)}; call(G.shut_3318, undefined, t199005, uint32_t(1)); }), T4_79678}; invoke(t199003, NM(154), SITE(123597), t199004, uint32_t(2)); }); });
(void)({ const Value t199006 = P14_79677; ({ const Value t199007[] = {({ const Value t199008[] = {TX(12301)}; call(G.shut_3318, undefined, t199008, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t199006, NM(192), SITE(123598), t199007, uint32_t(4)); }); });
for (Walk t199009(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t199009.next();) { const Value t199010 = listOf(t199009.now()); Value k_79687 = element(t199010, 0.0); Value c2_79688 = element(t199010, 1.0);
(void)({ const Value t199011 = P14_79677; ({ const Value t199012[] = {({ const Value t199013[] = {k_79687, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t199013, uint32_t(5)); }), c2_79688}; invoke(t199011, NM(154), SITE(123599), t199012, uint32_t(2)); }); });
}
(void)({ const Value t199014 = P14_79677; ({ const Value t199015[] = {({ const Value t199016[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t199016, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t199014, NM(154), SITE(123600), t199015, uint32_t(2)); }); });
(void)({ const Value t199017 = P14_79677; ({ const Value t199018[] = {({ const Value t199019[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t199019, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t199017, NM(154), SITE(123601), t199018, uint32_t(3)); }); });
for (Walk t199020(listed({Value(50.6), Value(65.4)})); t199020.next();) { Value x_79689 = t199020.now();
(void)({ const Value t199021 = P14_79677; ({ const Value t199022[] = {({ const Value t199023[] = {x_79689, Value((-41.4)), Value(1.3)}; call(G.ov2_3320, undefined, t199023, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199021, NM(154), SITE(123602), t199022, uint32_t(2)); }); });
}
Value C3_79683 = ({ const Value t199024[] = {TX(12302)}; call(G.shut_3318, undefined, t199024, uint32_t(1)); });
(void)({ const Value t199025 = P14_79677; ({ const Value t199026[] = {C3_79683, T4_79678}; invoke(t199025, NM(154), SITE(123603), t199026, uint32_t(2)); }); });
(void)({ const Value t199027 = P14_79677; ({ const Value t199028[] = {C3_79683, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199027, NM(192), SITE(123604), t199028, uint32_t(4)); }); });
(void)({ const Value t199029 = P14_79677; ({ const Value t199030[] = {({ const Value t199031[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box5_3321, undefined, t199031, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t199029, NM(154), SITE(123605), t199030, uint32_t(2)); }); });
{ double k_79690 = 0.0;
for (; (k_79690 < 5.0); (k_79690 = (k_79690 + 1.0))) {
(void)({ const Value t199033 = P14_79677; ({ const Value t199034[] = {({ const Value t199035[] = {Value((49.8 + (k_79690 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t199035, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t199033, NM(154), SITE(123606), t199034, uint32_t(2)); }); });
} }
(void)({ const Value t199036 = P14_79677; ({ const Value t199037[] = {({ const Value t199038[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t199038, uint32_t(4)); }), TX(2317)}; invoke(t199036, NM(154), SITE(123607), t199037, uint32_t(2)); }); });
(void)({ const Value t199039 = P14_79677; ({ const Value t199040[] = {({ const Value t199041[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t199041, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t199039, NM(156), SITE(123608), t199040, uint32_t(4)); }); });
for (Walk t199042(listed({Value(52.4), Value(56.0), Value(59.6)})); t199042.next();) { Value x_79691 = t199042.now();
(void)({ const Value t199043 = P14_79677; ({ const Value t199044[] = {glue({TX(2295), x_79691, TX(12303)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t199043, NM(156), SITE(123609), t199044, uint32_t(4)); }); });
}
(void)({ const Value t199045 = P14_79677; ({ const Value t199046[] = {TX(12304), Value(0.9), TX(1408), Value(1.0)}; invoke(t199045, NM(156), SITE(123610), t199046, uint32_t(4)); }); });
(void)({ const Value t199047 = P14_79677; ({ const Value t199048[] = {TX(12305), Value(1.1), TX(1407), Value(1.0)}; invoke(t199047, NM(156), SITE(123611), t199048, uint32_t(4)); }); });
(void)({ const Value t199049 = P14_79677; ({ const Value t199050[] = {({ const Value t199051[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3320, undefined, t199051, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t199049, NM(192), SITE(123612), t199050, uint32_t(4)); }); });
return undefined;
}
// gone 119933
Value w13607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80349 = c[0]; 
if (truthy(t_80349)) {
(void)({ const Value t201588 = get(self, NM(3004), SITE(124366)); ({ const Value t201589[] = {listed({TX(3529), get(t_80349, NM(1), SITE(124367))})}; invoke(t201588, NM(5), SITE(124368), t201589, uint32_t(1)); }); });
}
return undefined;
}
// sheet 120824
Value w13710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1283), SITE(125456)))) {
return get(self, NM(1283), SITE(125457));
}
Value c2_80763 = ({ const Value t202701 = ({ const Value t202699 = ({ const Value t202697 = global(NM(30), SITE(125458)); ({ const Value t202698[] = {TX(303)}; invoke(t202697, NM(591), SITE(125459), t202698, uint32_t(1)); }); }); ({ const Value t202700[] = {TX(304)}; invoke(t202699, NM(592), SITE(125460), t202700, uint32_t(1)); }); }); set(self, NM(99), t202701, SITE(125461)); t202701; });
(void)({ const Value t202704 = ({ const Value t202702 = get(self, NM(278), SITE(125462)); ({ const Value t202703[] = {Value(1024.0), Value(1024.0)}; invoke(t202702, NM(1283), SITE(125463), t202703, uint32_t(2)); }); }); set(self, NM(1283), t202704, SITE(125464)); t202704; });
for (Walk t202705(listed({Value(0.0), Value(1.0)})); t202705.next();) { Value inner2_80764 = t202705.now();
{
(void)({ const double t202706 = 512.0; set(get(c2_80763, NM(1461), SITE(125465)), NM(51), Value(t202706), SITE(125466)); t202706; });
(void)({ const double t202707 = 280.0; set(get(c2_80763, NM(1461), SITE(125467)), NM(338), Value(t202707), SITE(125468)); t202707; });
(void)({ const Value t202708 = c2_80763; ({ const Value t202709[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t202708, NM(1008), SITE(125469), t202709, uint32_t(6)); }); });
(void)f3151(({ const Value t202710[] = {c2_80763, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2367, t202710, uint32_t(3)); }), 10.3, 5.6, inner2_80764);
(void)({ const Value t202711 = get(self, NM(278), SITE(125470)); ({ const Value t202712[] = {get(self, NM(1283), SITE(125471)), get(c2_80763, NM(1461), SITE(125472)), Value((num(inner2_80764) * 512.0)), Value(744.0), Value(false)}; invoke(t202711, NM(134), SITE(125473), t202712, uint32_t(5)); }); });
}
}
(void)({ const Value t202713 = get(self, NM(278), SITE(125474)); ({ const Value t202714[] = {get(self, NM(1283), SITE(125475))}; invoke(t202713, NM(2880), SITE(125476), t202714, uint32_t(1)); }); });
return get(self, NM(1283), SITE(125477));
}
// lights 122634
Value w13856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81789 = c[0]; Value K_81790 = c[1]; Value L2_81791 = c[2]; Value s2_81792 = c[3]; Value time_81793 = c[4]; 
Value dark4_81794 = get(L2_81791, NM(179), SITE(128088)); Value T4_81795 = get(self, NM(1405), SITE(128089));
for (Walk t205686(near11_81789); t205686.next();) { Value q2_81796 = t205686.now();
{
Value O2_81797 = listed({get(q2_81796, NM(0), SITE(128090)), get(q2_81796, NM(33), SITE(128091)), get(q2_81796, NM(74), SITE(128092))});
Value Q0_81799 = null;
for (Walk t205687(get(q2_81796, NM(218), SITE(128093))); t205687.next();) { Value l_81801 = t205687.now();
{
Value on13_81802 = (truthy(get(l_81801, NM(2911), SITE(128094))) ? Value(1.0) : ({ const Value t205688[] = {dark4_81794, Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205688, uint32_t(3)); }));
if (less(on13_81802, Value(0.02), 0)) {
continue;
}
(void)({ const Value t205689 = self; ({ const Value t205690[] = {f13857(get(l_81801, NM(571), SITE(128095)), O2_81797), get(l_81801, NM(97), SITE(128096)), get(l_81801, NM(99), SITE(128097)), Value((num(get(l_81801, NM(100), SITE(128098))) * num(on13_81802)))}; invoke(t205689, NM(219), SITE(128099), t205690, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128100)))) {
(void)({ const Value t205691 = self; ({ const Value t205692[] = {f13857(get(l_81801, NM(571), SITE(128101)), O2_81797), Value(Jmin(0.34, (num(get(l_81801, NM(97), SITE(128102))) * 0.3))), get(l_81801, NM(99), SITE(128103)), Value(((num(get(l_81801, NM(100), SITE(128104))) * num(on13_81802)) * 0.75)), get(self, NM(792), SITE(128105))}; invoke(t205691, NM(1427), SITE(128106), t205692, uint32_t(5)); }); });
}
if (truthy(get(l_81801, NM(1629), SITE(128107)))) {
{
Value S37_81803 = ({ Value t205693 = Q0_81799; if (!truthy(t205693)) { t205693 = ({ const Value t205694 = T4_81795; ({ const Value t205695[] = {get(q2_81796, NM(81), SITE(128108)), Value(object())}; invoke(t205694, NM(6), SITE(128109), t205695, uint32_t(2)); }); }); Q0_81799 = t205693; } t205693; }); Value sl_81804 = ({ const Value t205697 = l_81801; Value t205696 = get(t205697, NM(607), SITE(128110)); if (!truthy(t205696)) { t205696 = ({ const Value t205698 = Value(function(w13858, "", 0, {l_81801, S37_81803, T4_81795, q2_81796}, 2)); call(t205698, undefined, nullptr, uint32_t(0)); }); set(t205697, NM(607), t205696, SITE(128111)); } t205696; }); Value y_81805 = f13857(get(l_81801, NM(1629), SITE(128112)), O2_81797);
(void)({ const Value t205699 = y_81805; const Value t205700 = Value(1.0); const Value t205701 = element(t205699, t205700); const Value t205702 = add(t205701, Value(0.05)); put(t205699, t205700, t205702); t205702; });
(void)({ const Value t205703 = self; ({ const Value t205704[] = {y_81805, Value(9.0), get(l_81801, NM(99), SITE(128113)), Value((0.34 * num(on13_81802))), sl_81804}; invoke(t205703, NM(794), SITE(128114), t205704, uint32_t(5)); }); });
}
}
}
}
for (Walk t205705(get(q2_81796, NM(848), SITE(128115))); t205705.next();) { Value p_81809 = t205705.now();
if ((less(get(K_81790, NM(1134), SITE(128116)), Value(0.1), 1) && less(dark4_81794, Value(0.2), 1))) {
{
Value e_81810 = f13857(get(p_81809, NM(571), SITE(128117)), O2_81797); double d_81811 = ({ double t205708 = ({ Value t205706 = element(e_81810, 0.0); (num(t205706) - num(element(get(self, NM(772), SITE(128118)), 0.0))); }); Jhypot(t205708, ({ Value t205707 = element(e_81810, 2.0); (num(t205707) - num(element(get(self, NM(772), SITE(128119)), 2.0))); })); });
if (((d_81811 > 8.0) && (d_81811 < 260.0))) {
{
double a2_81812 = ({ double t205711 = ({ double t205709 = (0.9 * num(dark4_81794)); (t205709 * num(get(K_81790, NM(1134), SITE(128120)))); }); (t205711 * (1.0 - num(({ const Value t205710[] = {Value(d_81811), Value(120.0), Value(260.0)}; call(G.ease_28, undefined, t205710, uint32_t(3)); })))); });
(void)({ const Value t205712 = self; ({ const Value t205713[] = {e_81810, Value((0.16 + (d_81811 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_81812)}; invoke(t205712, NM(794), SITE(128121), t205713, uint32_t(4)); }); });
if (truthy(get(self, NM(792), SITE(128122)))) {
(void)({ const Value t205714 = self; ({ const Value t205715[] = {e_81810, Value((0.05 + (d_81811 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_81812 * 0.6)), get(self, NM(792), SITE(128123))}; invoke(t205714, NM(1427), SITE(128124), t205715, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t205716(({ const Value t205717 = get(q2_81796, NM(2947), SITE(128125)); truthy(t205717) ? t205717 : Value(array()); })); t205716.next();) { Value m3_81813 = t205716.now();
{
Value n3_81814 = ({ const Value t205723 = ({ Value t205719; t205719 = ({ const Value t205720 = get(self, NM(32), SITE(128126)); const Value t205721 = get(t205720, NM(1617), SITE(128127)); if (t205721.none()) goto L205718; ({ const Value t205722[] = {get(m3_81813, NM(81), SITE(128128))}; call(t205721, t205720, t205722, uint32_t(1)); }); }); L205718: t205719; }); !t205723.none() ? t205723 : Value(0.0); });
(void)({ const Value t205724 = self; ({ const Value t205725[] = {f13857(element(get(m3_81813, NM(571), SITE(128129)), n3_81814), O2_81797), Value(0.55), ({ Value t205726 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t205726, (equal(n3_81814, Value(2.0)) ? 0.0 : (equal(n3_81814, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t205724, NM(219), SITE(128130), t205725, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_81792; undefined; });
(void)({ time_81793; undefined; });
return undefined;
}
// shade 122740
Value w13870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_81879 = c[0]; Value turn4_81880 = c[1]; Value sh2_81881 = c[2]; Value k_81882 = c[3]; 
Value gl_81883 = get(self, NM(278), SITE(128305)); Value g_81884 = get(gl_81883, NM(192), SITE(128306)); Value l_81885 = get(self, NM(3070), SITE(128307)); double X_81886 = (num(get(sh2_81881, NM(32), SITE(128308))) * 0.66); double Z5_81887 = (num(get(sh2_81881, NM(11), SITE(128309))) * 0.56); Value C3_81888 = listed({Value(0.02), Value(0.022), Value(0.025), k_81882});
double j_81889 = 0.0;
for (Walk t205895(G.CORN2_3599); t205895.next();) { const Value t205896 = listOf(t205895.now()); Value u_81890 = element(t205896, 0.0); Value v_81891 = element(t205896, 1.0);
for (Walk t205897(listed({Value(0.0)})); t205897.next();) { Value q2_81892 = t205897.now();
{
double x_81893 = (num(u_81890) * X_81886); double z_81894 = (num(v_81891) * Z5_81887);
(void)({ q2_81892; undefined; });
(void)({ double t205902 = ({ const double t205900 = j_81889; j_81889 = (t205900 + 1.0); t205900; }); ({ const Value t205901 = ({ Value t205899 = ({ Value t205898 = element(at11_81879, 0.0); add(t205898, Value((num(element(turn4_81880, 0.0)) * x_81893))); }); add(t205899, Value((num(element(turn4_81880, 8.0)) * z_81894))); }); put(l_81885, Value(t205902), t205901); t205901; }); });
(void)({ double t205907 = ({ const double t205905 = j_81889; j_81889 = (t205905 + 1.0); t205905; }); ({ const Value t205906 = ({ Value t205904 = ({ Value t205903 = add(element(at11_81879, 1.0), Value(0.03)); add(t205903, Value((num(element(turn4_81880, 1.0)) * x_81893))); }); add(t205904, Value((num(element(turn4_81880, 9.0)) * z_81894))); }); put(l_81885, Value(t205907), t205906); t205906; }); });
(void)({ double t205912 = ({ const double t205910 = j_81889; j_81889 = (t205910 + 1.0); t205910; }); ({ const Value t205911 = ({ Value t205909 = ({ Value t205908 = element(at11_81879, 2.0); add(t205908, Value((num(element(turn4_81880, 2.0)) * x_81893))); }); add(t205909, Value((num(element(turn4_81880, 10.0)) * z_81894))); }); put(l_81885, Value(t205912), t205911); t205911; }); });
(void)({ const Value t205914 = u_81890; put(l_81885, Value(({ const double t205913 = j_81889; j_81889 = (t205913 + 1.0); t205913; })), t205914); t205914; });
(void)({ const Value t205916 = v_81891; put(l_81885, Value(({ const double t205915 = j_81889; j_81889 = (t205915 + 1.0); t205915; })), t205916); t205916; });
for (Walk t205917(C3_81888); t205917.next();) { Value c2_81895 = t205917.now();
(void)({ const Value t205919 = c2_81895; put(l_81885, Value(({ const double t205918 = j_81889; j_81889 = (t205918 + 1.0); t205918; })), t205919); t205919; });
}
}
}
}
(void)({ const Value t205920 = g_81884; ({ const Value t205921[] = {Value(false)}; invoke(t205920, NM(1677), SITE(128310), t205921, uint32_t(1)); }); });
(void)({ const Value t205922 = gl_81883; ({ const Value t205923[] = {TX(2291)}; invoke(t205922, NM(568), SITE(128311), t205923, uint32_t(1)); }); });
(void)({ const Value t205924 = g_81884; ({ const Value t205925[] = {element(get(get(get(get(gl_81883, NM(571), SITE(128312)), NM(59), SITE(128313)), NM(818), SITE(128314)), NM(6), SITE(128315)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205924, NM(1678), SITE(128316), t205925, uint32_t(4)); }); });
(void)({ const Value t205926 = gl_81883; ({ const Value t205927[] = {TX(2291), l_81885, Value(j_81889)}; invoke(t205926, NM(757), SITE(128317), t205927, uint32_t(3)); }); });
(void)({ const Value t205928 = gl_81883; ({ const Value t205929[] = {TX(2291), l_81885, Value(j_81889)}; invoke(t205928, NM(757), SITE(128318), t205929, uint32_t(3)); }); });
(void)({ const Value t205930 = g_81884; ({ const Value t205931[] = {Value(true)}; invoke(t205930, NM(1677), SITE(128319), t205931, uint32_t(1)); }); });
return undefined;
}
// function 123628
Value w13971(const Call& c) { (void)c;   const Value v_82397 = c.fn->held_()[0];  Value q2_82400 = c[0]; 
return Value(equal(element(q2_82400, 0.0), v_82397));
}
// f 123874
Value w14000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82556 = c[0]; Value col_82557 = c[1]; Value t207243 = c[2]; if (t207243.undef()) t207243 = Value(1.0); Value a2_82558 = t207243; Value t207244 = c[3]; if (t207244.undef()) t207244 = Value(0.0); Value o_82559 = t207244; 
(void)({ const Value t207245 = get(self, NM(601), SITE(129493)); ({ const Value t207246[] = {({ const Value t207247 = self; ({ const Value t207248[] = {t_82556, Value(true), o_82559}; invoke(t207247, NM(755), SITE(129494), t207248, uint32_t(3)); }); }), col_82557, a2_82558}; invoke(t207245, NM(154), SITE(129495), t207246, uint32_t(3)); }); });
return undefined;
}
// function 123945
Value w14021(const Call& c) { (void)c;   const double k_82663 = num(c.fn->held_()[0]); const Value o_82664 = c.fn->held_()[1]; const Value base9_82654 = c.fn->held_()[2]; const Value uf_82644 = c.fn->held_()[3]; const Value ut_82646 = c.fn->held_()[4]; const Value wf_82648 = c.fn->held_()[5]; const Value wt_82649 = c.fn->held_()[6]; const Value bow4_82651 = c.fn->held_()[7]; const Value vf_82645 = c.fn->held_()[8]; const double H5_82652 = num(c.fn->held_()[9]);  Value t_82665 = c[0]; 
Value e_82666 = f14018(t_82665, k_82663, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652);
return listed({add(element(e_82666, 0.0), o_82664), (truthy(t_82665) ? element(e_82666, 1.0) : ({ const Value t207439[] = {add(element(e_82666, 0.0), o_82664)}; call(base9_82654, undefined, t207439, uint32_t(1)); }))});
}
// mirror 123982
Value w14030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82698 = c[0]; 
const Value t207485 = self; needObject(t207485); Value P14_82699 = get(t207485, NM(601), SITE(129632)); Value O2_82700 = get(t207485, NM(3143), SITE(129633)); Value s2_82701 = get(t207485, NM(81), SITE(129634)); const Value t207486 = listOf(get(q2_82698, NM(6), SITE(129635))); Value u_82702 = element(t207486, 0.0); Value v_82703 = element(t207486, 1.0); const Value t207487 = listOf(get(q2_82698, NM(148), SITE(129636))); Value w_82704 = element(t207487, 0.0); Value h4_82705 = element(t207487, 1.0); Value col_82706 = ({ const Value t207488 = get(q2_82698, NM(199), SITE(129637)); truthy(t207488) ? t207488 : TX(1430); }); Value n3_82707 = ({ Value t207490 = G.FORM2_3648; element(t207490, ({ const Value t207489 = get(q2_82698, NM(355), SITE(129638)); truthy(t207489) ? t207489 : TX(235); })); }); Value S37_82708 = Value(function(w14031, "S37", 1, {n3_82707, w_82704, h4_82705, q2_82698, u_82702, v_82703, self}, 2));
if (truthy(get(q2_82698, NM(161), SITE(129639)))) {
{
Value t_82725 = ({ const Value t207491[] = {get(q2_82698, NM(161), SITE(129640))}; call(G.list2_3645, undefined, t207491, uint32_t(1)); }); Value vs_82726 = ({ const Value t207492 = t_82725; ({ const Value t207493[] = {Value(function(w14033, "", 1, {}, 2))}; invoke(t207492, NM(41), SITE(129641), t207493, uint32_t(1)); }); }); double lo__82727 = num(({ const Value t207494 = global(NM(39), SITE(129642)); ({ Arr* t207495 = array(1); spread(t207495, vs_82726); const Value t207495r = invoke(t207494, NM(251), SITE(129643), t207495->a, uint32_t(t207495->n)); keep(t207495); t207495r; }); })); double hi__82728 = num(({ const Value t207496 = global(NM(39), SITE(129644)); ({ Arr* t207497 = array(1); spread(t207497, vs_82726); const Value t207497r = invoke(t207496, NM(252), SITE(129645), t207497->a, uint32_t(t207497->n)); keep(t207497); t207497r; }); })); Value f3_82729 = ({ const Value t207498 = self; ({ const Value t207499[] = {({ const Value t207500 = t_82725; ({ const Value t207501[] = {Value(function(w14034, "", 1, {Value(lo__82727), Value(hi__82728), u_82702, v_82703, self}, 2))}; invoke(t207500, NM(41), SITE(129646), t207501, uint32_t(1)); }); })}; invoke(t207498, NM(571), SITE(129647), t207499, uint32_t(1)); }); });
(void)({ const Value t207502 = O2_82700; ({ const Value t207503[] = {f3_82729, ({ const Value t207504 = get(q2_82698, NM(967), SITE(129648)); truthy(t207504) ? t207504 : col_82706; })}; invoke(t207502, NM(154), SITE(129649), t207503, uint32_t(2)); }); });
(void)({ const Value t207505 = O2_82700; ({ const Value t207506[] = {f3_82729, Value((num(v_82703) - (num(h4_82705) * 0.7))), add(v_82703, Value((num(h4_82705) * 0.3))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207505, NM(192), SITE(129650), t207506, uint32_t(4)); }); });
(void)({ const Value t207507 = O2_82700; ({ const Value t207508[] = {f3_82729, Value(0.3), TX(1408), Value(0.6)}; invoke(t207507, NM(156), SITE(129651), t207508, uint32_t(4)); }); });
}
}
Value shell5_82709 = ({ const Value t207509[] = {Value(1.0)}; call(S37_82708, undefined, t207509, uint32_t(1)); });
(void)({ const Value t207510 = O2_82700; ({ const Value t207511[] = {shell5_82709, col_82706}; invoke(t207510, NM(154), SITE(129652), t207511, uint32_t(2)); }); });
(void)({ const Value t207512 = O2_82700; ({ const Value t207513[] = {shell5_82709, Value((num(v_82703) - (num(h4_82705) / 2.0))), add(v_82703, Value((num(h4_82705) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t207512, NM(192), SITE(129653), t207513, uint32_t(4)); }); });
(void)({ const Value t207514 = O2_82700; ({ const Value t207515[] = {shell5_82709, Value(0.35), TX(1408), Value(0.75)}; invoke(t207514, NM(156), SITE(129654), t207515, uint32_t(4)); }); });
Value k_82710 = ({ const Value t207516 = get(q2_82698, NM(182), SITE(129655)); truthy(t207516) ? t207516 : Value(0.86); }); Value glass3_82711 = ({ const Value t207517[] = {k_82710, Value(0.0), Value((-0.1))}; call(S37_82708, undefined, t207517, uint32_t(3)); });
(void)({ const Value t207518 = O2_82700; ({ const Value t207519[] = {({ const Value t207520[] = {add(k_82710, Value(0.05)), Value(0.0), Value((-0.1))}; call(S37_82708, undefined, t207520, uint32_t(3)); }), TX(1408)}; invoke(t207518, NM(154), SITE(129656), t207519, uint32_t(2)); }); });
double lo_82712 = (num(v_82703) - ((num(h4_82705) * num(k_82710)) / 2.0)); Value hi_82713 = add(v_82703, Value(((num(h4_82705) * num(k_82710)) / 2.0)));
(void)({ const Value t207521 = O2_82700; ({ const Value t207522[] = {glass3_82711, Value(lo_82712), hi_82713, listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t207521, NM(192), SITE(129657), t207522, uint32_t(4)); }); });
Value c2_82714 = get(O2_82700, NM(99), SITE(129658));
(void)({ const Value t207523 = c2_82714; invoke(t207523, NM(54), SITE(129659), nullptr, uint32_t(0)); });
(void)({ const Value t207524 = c2_82714; ({ const Value t207525[] = {({ const Value t207526[] = {glass3_82711}; construct(global(NM(342), SITE(129660)), t207526, uint32_t(1)); })}; invoke(t207524, NM(254), SITE(129661), t207525, uint32_t(1)); }); });
(void)({ const Value t207527 = O2_82700; ({ const Value t207528[] = {({ const Value t207529 = self; ({ const Value t207530[] = {listed({listed({add(u_82702, Value((num(w_82704) * 0.02))), Value((lo_82712 - 1.0)), Value(true)}), listed({add(u_82702, Value((num(w_82704) * 0.16))), Value((num(v_82703) - (num(h4_82705) * 0.02))), Value(true)}), listed({add(u_82702, Value((num(w_82704) * 0.22))), Value((num(v_82703) - (num(h4_82705) * 0.02))), Value(true)}), listed({add(u_82702, Value((num(w_82704) * 0.6))), Value((lo_82712 - 1.0)), Value(true)})})}; invoke(t207529, NM(571), SITE(129662), t207530, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207527, NM(154), SITE(129663), t207528, uint32_t(3)); }); });
(void)({ const Value t207531 = O2_82700; ({ const Value t207532[] = {({ const Value t207533 = self; ({ const Value t207534[] = {listed({listed({Value((num(u_82702) - (num(w_82704) * 0.52))), Value((lo_82712 - 1.0)), Value(true)}), listed({Value((num(u_82702) - (num(w_82704) * 0.52))), add(v_82703, Value((num(h4_82705) * 0.26))), Value(true)}), listed({Value((num(u_82702) - (num(w_82704) * 0.4))), add(v_82703, Value((num(h4_82705) * 0.1))), Value(true)}), listed({Value((num(u_82702) - (num(w_82704) * 0.27))), Value((num(v_82703) - (num(h4_82705) * 0.1))), Value(true)}), listed({Value((num(u_82702) - (num(w_82704) * 0.24))), Value((lo_82712 - 1.0)), Value(true)})})}; invoke(t207533, NM(571), SITE(129664), t207534, uint32_t(1)); }); }), ({ const Value t207535 = get(q2_82698, NM(3146), SITE(129665)); truthy(t207535) ? t207535 : TX(1430); })}; invoke(t207531, NM(154), SITE(129666), t207532, uint32_t(2)); }); });
(void)({ const Value t207536 = O2_82700; ({ const Value t207537[] = {({ const Value t207538 = self; ({ const Value t207539[] = {listed({listed({Value((num(u_82702) - (num(w_82704) * 0.52))), add(v_82703, Value((num(h4_82705) * 0.24))), Value(true)}), listed({Value((num(u_82702) - (num(w_82704) * 0.52))), add(v_82703, Value((num(h4_82705) * 0.5))), Value(true)}), listed({Value((num(u_82702) - (num(w_82704) * 0.44))), add(v_82703, Value((num(h4_82705) * 0.4))), Value(true)}), listed({Value((num(u_82702) - (num(w_82704) * 0.36))), add(v_82703, Value((num(h4_82705) * 0.05))), Value(true)})})}; invoke(t207538, NM(571), SITE(129667), t207539, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t207536, NM(154), SITE(129668), t207537, uint32_t(2)); }); });
(void)({ const Value t207540 = c2_82714; invoke(t207540, NM(61), SITE(129669), nullptr, uint32_t(0)); });
(void)({ P14_82699; undefined; });
(void)({ s2_82701; undefined; });
return undefined;
}
// door 125195
Value w14108(const Call& c) { (void)c;     Value D9_82959 = c[0]; 
(void)({ const Value t209015 = D9_82959; ({ const Value t209016[] = {TX(12950), Value(0.4), TX(1408), Value(0.6)}; invoke(t209015, NM(156), SITE(130364), t209016, uint32_t(4)); }); });
Value I2_82960 = TX(12965);
(void)({ const Value t209017 = D9_82959; ({ const Value t209018[] = {I2_82960, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t209017, NM(154), SITE(130365), t209018, uint32_t(2)); }); });
(void)({ const Value t209019 = D9_82959; ({ const Value t209020[] = {I2_82960, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.07)})})}; invoke(t209019, NM(192), SITE(130366), t209020, uint32_t(2)); }); });
(void)({ const Value t209021 = D9_82959; ({ const Value t209022[] = {I2_82960, Value(0.4), TX(1408), Value(0.7)}; invoke(t209021, NM(306), SITE(130367), t209022, uint32_t(4)); }); });
(void)({ const Value t209023 = D9_82959; ({ const Value t209024[] = {TX(12966), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t209023, NM(154), SITE(130368), t209024, uint32_t(4)); }); });
(void)({ const Value t209025 = D9_82959; ({ const Value t209026[] = {TX(12967), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t209025, NM(156), SITE(130369), t209026, uint32_t(5)); }); });
(void)({ const Value t209027 = D9_82959; ({ const Value t209028[] = {TX(12968), TX(1408), Value(1.0), Value(1.4)}; invoke(t209027, NM(154), SITE(130370), t209028, uint32_t(4)); }); });
(void)({ const Value t209029 = D9_82959; ({ const Value t209030[] = {TX(12969), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t209029, NM(156), SITE(130371), t209030, uint32_t(5)); }); });
for (Walk t209031(listed({Value(16.0), Value(22.0), Value(28.0)})); t209031.next();) { Value x_82961 = t209031.now();
(void)({ const Value t209032 = D9_82959; ({ const Value t209033[] = {({ const Value t209034 = D9_82959; ({ const Value t209035[] = {x_82961, Value(23.4), add(x_82961, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t209034, NM(204), SITE(130372), t209035, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t209032, NM(154), SITE(130373), t209033, uint32_t(4)); }); });
}
(void)({ const Value t209036 = D9_82959; ({ const Value t209037[] = {({ const Value t209038 = D9_82959; ({ const Value t209039[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t209038, NM(40), SITE(130374), t209039, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t209036, NM(154), SITE(130375), t209037, uint32_t(4)); }); });
(void)({ const Value t209040 = D9_82959; ({ const Value t209041[] = {({ const Value t209042 = D9_82959; ({ const Value t209043[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t209042, NM(40), SITE(130376), t209043, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t209040, NM(306), SITE(130377), t209041, uint32_t(5)); }); });
return undefined;
}
// constructor 125544
Value w14131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t209414[] = {call(G.sheet6_3671, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t209414, uint32_t(1), fresh); });
(void)({ Value t209416 = get(self, NM(81), SITE(130573)); ({ const Value t209415 = Value(function(w14132, "", 0, {}, 2)); set(t209416, NM(2402), t209415, SITE(130574)); t209415; }); });
return self;
}
// fade 126354
Value w14282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83372 = c[0]; Value f3_83373 = c[1]; 
if (less(a2_83372, Value(0.005), 0)) {
return undefined;
}
Value x_83374 = get(self, NM(0), SITE(131165)); Value was_83375 = get(x_83374, NM(151), SITE(131166));
(void)({ const double t210086 = (num(was_83375) * Jmin(1.0, num(a2_83372))); set(x_83374, NM(151), Value(t210086), SITE(131167)); t210086; });
(void)({ const Value t210087[] = {self}; call(f3_83373, undefined, t210087, uint32_t(1)); });
(void)({ const Value t210088 = was_83375; set(x_83374, NM(151), t210088, SITE(131168)); t210088; });
return undefined;
}
// function 126920
Value w14342(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83577 = c.fn->held_()[0]; const Value f3_83578 = c.fn->held_()[1]; const Value d_83579 = c.fn->held_()[2]; const Value w_83580 = c.fn->held_()[3];  Value p2_83591 = c[0]; 
return ({ const Value t210838[] = {p2_83591, s2_83577, f3_83578, d_83579, w_83580}; call(G.head4_3765, undefined, t210838, uint32_t(5)); });
}
// function 127310
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83744 = c[0]; 
for (Walk t211198(listed({Value((-0.8)), Value(0.8)})); t211198.next();) { Value a2_83745 = t211198.now();
(void)({ const Value t211199 = p3_83744; ({ const Value t211200[] = {listed({listed({a2_83745, Value(0.0)}), listed({a2_83745, Value(0.9)})}), TX(2407), Value(0.04)}; invoke(t211199, NM(156), SITE(131782), t211200, uint32_t(3)); }); });
}
(void)({ const Value t211201 = p3_83744; ({ const Value t211202[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(2480), G.INK6_3779, Value(0.02)}; invoke(t211201, NM(97), SITE(131783), t211202, uint32_t(7)); }); });
(void)({ const Value t211203 = p3_83744; ({ const Value t211204[] = {TX(13228), Value(0.0), Value(0.7), Value(0.36), TX(13229)}; invoke(t211203, NM(93), SITE(131784), t211204, uint32_t(5)); }); });
return undefined;
}
// clamp17 127429
Value w14408(const Call& c) { (void)c;     Value x_83766 = c[0]; Value t211254 = c[1]; if (t211254.undef()) t211254 = Value(0.0); Value a2_83767 = t211254; Value t211255 = c[2]; if (t211255.undef()) t211255 = Value(1.0); Value b_83768 = t211255; 
return (less(x_83766, a2_83767, 0) ? a2_83767 : (less(x_83766, b_83768, 1) ? b_83768 : x_83766));
}
// function 127470
Value w14416(const Call& c) { (void)c;     Value q2_83789 = c[0]; 
return Value(({ Value t211318 = get(q2_83789, NM(1143), SITE(131852)); less(t211318, get(q2_83789, NM(839), SITE(131853)), 3); }));
}
// function 127642
Value w14430(const Call& c) { (void)c;     Value p_83901 = c[0]; 
return element(p_83901, 0.0);
}
// fx 128123
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value f3_84072 = c[0]; Value r_84073 = c[1]; 
return ({ Value t211919 = G.Fx_3862; add(t211919, Value(({ double t211918 = ({ double t211917 = (num(f3_84072) * G.Fc_3865); (t211917 - (num(r_84073) * G.Fs_3866)); }); (t211918 * num(G.Fk_3864)); }))); });
}
// event 131163
Value w14678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85513 = c[0]; Value a2_85514 = c[1]; Value b_85515 = c[2]; 
(void)({ const Value t216238 = get(self, NM(2108), SITE(136047)); ({ const Value t216239[] = {e_85513, a2_85514, b_85515}; invoke(t216238, NM(1899), SITE(136048), t216239, uint32_t(3)); }); });
(void)({ const Value t216240 = get(self, NM(1302), SITE(136049)); ({ const Value t216241[] = {e_85513, a2_85514, b_85515}; invoke(t216240, NM(1899), SITE(136050), t216241, uint32_t(3)); }); });
return undefined;
}
// close3 131183
Value w14683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t216250 = false; set(self, NM(2017), Value(t216250), SITE(136066)); t216250; });
(void)({ Value t216252; t216252 = ({ const Value t216253 = get(self, NM(1441), SITE(136067)); if (t216253.none()) goto L216251; invoke(t216253, NM(82), SITE(136068), nullptr, uint32_t(0)); }); L216251: t216252; });
(void)({ const Value t216254 = null; set(self, NM(1441), t216254, SITE(136069)); t216254; });
(void)({ const Value t216255 = null; set(self, NM(65), t216255, SITE(136070)); t216255; });
return undefined;
}
// cue 132944
Value w14871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86119 = c[0]; Value pri_86120 = c[1]; Value late_86121 = c[2]; Value q2_86122 = c[3]; Value t218541 = c[4]; if (t218541.undef()) t218541 = Value(object()); const Value t218542 = t218541; needObject(t218542); Value t218543 = get(t218542, NM(305), SITE(138348)); if (t218543.undef()) t218543 = Value(0.3); Value far6_86123 = t218543; Value t218544 = get(t218542, NM(707), SITE(138349)); if (t218544.undef()) t218544 = null; Value pan3_86124 = t218544; Value t218545 = get(t218542, NM(210), SITE(138350)); if (t218545.undef()) t218545 = Value(0.0); Value dim6_86125 = t218545; Value t218546 = get(t218542, NM(3349), SITE(138351)); if (t218546.undef()) t218546 = Value(false); Value inHush_86126 = t218546; Value t218547 = get(t218542, NM(2410), SITE(138352)); if (t218547.undef()) t218547 = Value(false); Value layer_86127 = t218547; 
Value many4_86128 = element(({ Value t218548 = G.KIND11_3967; element(t218548, get(c2_86119, NM(1960), SITE(138353))); }), 3.0); Value p_86129 = made(SHAPE(2078), {c2_86119, pri_86120, add(get(self, NM(93), SITE(138354)), late_86121), q2_86122, far6_86123, ({ const Value t218551 = pan3_86124; !t218551.none() ? t218551 : Value(({ double t218550 = ((num(({ const Value t218549 = self; invoke(t218549, NM(1274), SITE(138355), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218550 * (truthy(many4_86128) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t218553 = ((num(({ const Value t218552 = self; invoke(t218552, NM(1274), SITE(138356), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218553 * (truthy(many4_86128) ? 0.03 : 0.05)); }))), Value(({ Value t218558 = ({ Value t218557 = add(element(({ Value t218554 = G.KIND11_3967; element(t218554, get(c2_86119, NM(1960), SITE(138357))); }), 0.0), dim6_86125); add(t218557, Value((truthy(many4_86128) ? ({ double t218555 = ((-7.0) + (7.0 * num(q2_86122))); (t218555 + ((num(get(self, NM(3331), SITE(138358))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t218556 = self; invoke(t218556, NM(1274), SITE(138359), nullptr, uint32_t(0)); })))))); }); (num(t218558) - (num(far6_86123) * 5.0)); })), inHush_86126, layer_86127, Value((truthy(many4_86128) ? ({ double t218560 = (3.5 + (10.0 * num(q2_86122))); (t218560 + (2.0 * num(({ const Value t218559 = self; invoke(t218559, NM(1274), SITE(138360), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t218567 = get(self, NM(433), SITE(138365)); Value t218568 = get(c2_86119, NM(1960), SITE(138366)); ({ const Value t218566 = ({ Value t218565 = ({ Value t218562 = get(p_86129, NM(6), SITE(138361)); add(t218562, element(({ Value t218561 = G.KIND11_3967; element(t218561, get(c2_86119, NM(1960), SITE(138362))); }), 1.0)); }); add(t218565, Value((truthy(many4_86128) ? 0.0 : ({ double t218564 = (6.0 * num(({ const Value t218563 = self; invoke(t218563, NM(1274), SITE(138363), nullptr, uint32_t(0)); }))); (t218564 / num(add(Value(0.3), get(self, NM(3330), SITE(138364))))); })))); }); put(t218567, t218568, t218566); t218566; }); });
(void)({ const Value t218569 = get(self, NM(418), SITE(138367)); ({ const Value t218570[] = {p_86129}; invoke(t218569, NM(5), SITE(138368), t218570, uint32_t(1)); }); });
(void)({ const Value t218571 = self; ({ const Value t218572[] = {get(c2_86119, NM(1), SITE(138369))}; invoke(t218571, NM(1213), SITE(138370), t218572, uint32_t(1)); }); });
return undefined;
}
// function 133056
Value w14893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_86185 = num(c.fn->held_()[0]); const Value g_86183 = c.fn->held_()[1]; const Value S37_86184 = c.fn->held_()[2];  Value c3_86188 = c[0]; 
return Value((((less(get(c3_86188, NM(1010), SITE(138617)), Value(top2_86185), 2) && (!truthy(element(element(G.KIND11_3967, g_86183), 3.0)) || (({ Value t218784 = get(c3_86188, NM(148), SITE(138618)); less(t218784, add(S37_86184, Value(1.0)), 2); }) && ({ Value t218785 = get(c3_86188, NM(148), SITE(138619)); less(t218785, Value((num(S37_86184) - 1.0)), 3); })))) && ({ double t218789 = ({ Value t218788 = get(self, NM(304), SITE(138620)); (num(t218788) - num(({ const Value t218787 = ({ Value t218786 = get(self, NM(2677), SITE(138621)); element(t218786, get(c3_86188, NM(1), SITE(138622))); }); !t218787.none() ? t218787 : Value((-99.0)); }))); }); (t218789 > G.AGAIN_3974); })) && !truthy(({ const Value t218791 = ({ const Value t218790 = element(get(self, NM(522), SITE(138623)), g_86183); truthy(t218790) ? t218790 : Value(array()); }); ({ const Value t218792[] = {get(c3_86188, NM(1), SITE(138624))}; invoke(t218791, NM(241), SITE(138625), t218792, uint32_t(1)); }); }))));
}
// work 133308
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value e_86280 = c[0]; 
return Value(({ double t219138 = (equal(get(e_86280, NM(1789), SITE(138973)), Value(6.0)) ? (0.35 * num(({ const Value t219131[] = {e_86280, Value(8.0), Value(13.0)}; call(G.hours_3984, undefined, t219131, uint32_t(3)); }))) : ({ Value t219136 = ({ const Value t219132[] = {e_86280}; call(G.week_3985, undefined, t219132, uint32_t(1)); }); (num(t219136) * num(({ Value t219135 = ({ const Value t219133[] = {e_86280, Value(7.2), Value(11.9)}; call(G.hours_3984, undefined, t219133, uint32_t(3)); }); add(t219135, ({ const Value t219134[] = {e_86280, Value(13.0), Value(16.9)}; call(G.hours_3984, undefined, t219134, uint32_t(3)); })); }))); })); (t219138 * num(({ const Value t219137[] = {get(e_86280, NM(222), SITE(138974)), Value(0.0), Value(4.0)}; call(G.up3_3981, undefined, t219137, uint32_t(3)); }))); }));
}
// function 133334
Value w14944(const Call& c) { (void)c;     Value e_86305 = c[0]; 
return Value((({ double t219331 = ({ double t219328 = ({ Value t219324 = ({ const Value t219320 = e_86305; ({ const Value t219321[] = {TX(191)}; invoke(t219320, NM(6), SITE(139070), t219321, uint32_t(1)); }); }); (num(t219324) * (truthy(({ const Value t219322 = e_86305; ({ const Value t219323[] = {TX(137)}; invoke(t219322, NM(6), SITE(139071), t219323, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219328 * num(({ Value t219327 = ({ Value t219326 = ({ Value t219325 = get(e_86305, NM(3417), SITE(139072)); add(t219325, get(e_86305, NM(3416), SITE(139073))); }); add(t219326, Value((0.3 * num(get(e_86305, NM(292), SITE(139074)))))); }); add(t219327, Value((0.12 * num(get(e_86305, NM(223), SITE(139075)))))); }))); }); (t219331 * num(({ const Value t219329 = e_86305; ({ const Value t219330[] = {Value(135.0), Value(205.0)}; invoke(t219329, NM(368), SITE(139076), t219330, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133360
Value w14969(const Call& c) { (void)c;     Value e_86330 = c[0]; 
return Value((({ double t219537 = ({ Value t219534 = ({ Value t219531 = ({ const Value t219527 = e_86330; ({ const Value t219528[] = {TX(97)}; invoke(t219527, NM(6), SITE(139171), t219528, uint32_t(1)); }); }); add(t219531, Value((0.4 * num(({ const Value t219529 = e_86330; ({ const Value t219530[] = {Value(600.0)}; invoke(t219529, NM(173), SITE(139172), t219530, uint32_t(1)); }); }))))); }); (num(t219534) * num(({ const Value t219532 = e_86330; ({ const Value t219533[] = {Value((-1.0)), Value(4.0)}; invoke(t219532, NM(350), SITE(139173), t219533, uint32_t(2)); }); }))); }); (t219537 * num(add(Value(0.35), ({ const Value t219535 = e_86330; ({ const Value t219536[] = {Value(45.0), Value(215.0)}; invoke(t219535, NM(368), SITE(139174), t219536, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133379
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value e_86347 = c[0]; 
return Value((({ double t219650 = ({ Value t219647 = ({ const Value t219644 = e_86347; ({ const Value t219645[] = {TX(185)}; invoke(t219644, NM(6), SITE(139228), t219645, uint32_t(1)); }); }); (num(t219647) * (truthy(({ const Value t219646[] = {e_86347, TX(1912), TX(7616)}; call(G.at9_3983, undefined, t219646, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t219650 * num(({ const Value t219648 = e_86347; ({ const Value t219649[] = {Value((-3.0)), Value(3.0)}; invoke(t219648, NM(350), SITE(139229), t219649, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133407
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value e_86373 = c[0]; 
return Value((({ Value t219806 = ({ const Value t219803[] = {e_86373, TX(7226), TX(13523), TX(97), TX(1760), TX(13525), TX(13521), TX(13527), TX(13528)}; call(G.at9_3983, undefined, t219803, uint32_t(9)); }); (num(t219806) * num(({ const Value t219804 = e_86373; ({ const Value t219805[] = {Value((-3.0)), Value(2.0)}; invoke(t219804, NM(350), SITE(139305), t219805, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133461
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value e_86422 = c[0]; 
return Value(({ double t220190 = (({ double t220189 = ({ double t220186 = ({ double t220183 = ({ double t220181 = ({ double t220177 = ({ Value t220176 = ({ Value t220174 = ({ const Value t220170 = e_86422; ({ const Value t220171[] = {Value(1500.0)}; invoke(t220170, NM(173), SITE(139463), t220171, uint32_t(1)); }); }); add(t220174, Value((0.5 * num(({ const Value t220172 = e_86422; ({ const Value t220173[] = {TX(97)}; invoke(t220172, NM(6), SITE(139464), t220173, uint32_t(1)); }); }))))); }); (num(t220176) * (truthy(({ const Value t220175[] = {e_86422, TX(13512), TX(13506), TX(1912)}; call(G.at9_3983, undefined, t220175, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t220177 * (((less(get(e_86422, NM(1789), SITE(139465)), Value(0.0), 1) || equal(get(e_86422, NM(62), SITE(139466)), TX(11))) || equal(get(e_86422, NM(62), SITE(139467)), TX(10))) ? 1.0 : 0.0)); }); (t220181 * num(({ Value t220180 = ({ const Value t220178[] = {e_86422, Value(9.0), Value(12.0)}; call(G.hours_3984, undefined, t220178, uint32_t(3)); }); add(t220180, ({ const Value t220179[] = {e_86422, Value(14.0), Value(19.0)}; call(G.hours_3984, undefined, t220179, uint32_t(3)); })); }))); }); (t220183 * num(({ const Value t220182[] = {get(e_86422, NM(70), SITE(139468)), Value(10.0), Value(15.0)}; call(G.up3_3981, undefined, t220182, uint32_t(3)); }))); }); (t220186 * num((equal(get(e_86422, NM(62), SITE(139470)), TX(10)) ? Value(1.0) : ({ const Value t220184 = e_86422; ({ const Value t220185[] = {Value(98.0), Value(290.0)}; invoke(t220184, NM(368), SITE(139469), t220185, uint32_t(2)); }); })))); }); (t220189 * num(({ const Value t220187 = e_86422; ({ const Value t220188[] = {Value(3.0), Value(10.0)}; invoke(t220187, NM(350), SITE(139471), t220188, uint32_t(2)); }); }))); }) * 0.4); (t220190 * double(less(get(e_86422, NM(155), SITE(139472)), Value(1500.0), 0))); }));
}
// function 133470
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value e_86431 = c[0]; 
return Value((({ double t220280 = ({ double t220277 = ({ Value t220273 = ({ Value t220271 = ({ Value t220268 = ({ const Value t220264 = e_86431; ({ const Value t220265[] = {Value(1500.0)}; invoke(t220264, NM(173), SITE(139507), t220265, uint32_t(1)); }); }); add(t220268, Value((0.5 * num(({ const Value t220266 = e_86431; ({ const Value t220267[] = {TX(97)}; invoke(t220266, NM(6), SITE(139508), t220267, uint32_t(1)); }); }))))); }); add(t220271, ({ const Value t220269 = e_86431; ({ const Value t220270[] = {TX(6825), Value(1000.0)}; invoke(t220269, NM(2053), SITE(139509), t220270, uint32_t(2)); }); })); }); (num(t220273) * num(({ const Value t220272[] = {e_86431}; call(G.week_3985, undefined, t220272, uint32_t(1)); }))); }); (t220277 * num(({ Value t220276 = ({ const Value t220274[] = {e_86431, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_3984, undefined, t220274, uint32_t(4)); }); add(t220276, ({ const Value t220275[] = {e_86431, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_3984, undefined, t220275, uint32_t(4)); })); }))); }); (t220280 * ((equal(get(e_86431, NM(62), SITE(139511)), TX(12)) || equal(get(e_86431, NM(62), SITE(139512)), TX(19))) ? (1.0 - num(({ const Value t220278 = e_86431; ({ const Value t220279[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t220278, NM(368), SITE(139510), t220279, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// dry5 133516
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value e_86478 = c[0]; 
return Value((1.0 - num(({ const Value t220553[] = {Value((num(get(e_86478, NM(69), SITE(139651))) * 4.0))}; call(G.lim3_3980, undefined, t220553, uint32_t(1)); }))));
}
// function 133617
Value w15157(const Call& c) { (void)c;     Value e_86526 = c[0]; 
return Value(({ double t220702 = ({ double t220701 = ({ double t220698 = (num(({ const Value t220694 = e_86526; ({ const Value t220695[] = {TX(191), TX(1654), TX(13502), TX(97), TX(1708)}; invoke(t220694, NM(6), SITE(139709), t220695, uint32_t(5)); }); })) * 0.35); (t220698 + (0.9 * num(({ const Value t220696 = e_86526; ({ const Value t220697[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t220696, NM(368), SITE(139710), t220697, uint32_t(3)); }); })))); }); (t220701 * num(({ const Value t220699 = e_86526; ({ const Value t220700[] = {Value((-4.0)), Value(1.0)}; invoke(t220699, NM(350), SITE(139711), t220700, uint32_t(2)); }); }))); }); (t220702 * double(less(get(e_86526, NM(155), SITE(139712)), Value(1700.0), 0))); }));
}
// function 133636
Value w15176(const Call& c) { (void)c;     Value e_86545 = c[0]; 
return Value(({ double t220848 = ({ double t220847 = ({ double t220844 = ({ bool t220841 = less(get(e_86545, NM(155), SITE(139787)), Value(1200.0), 1); (double(t220841) * num(get(e_86545, NM(816), SITE(139788)))); }); (t220844 * num(({ const Value t220842 = e_86545; ({ const Value t220843[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t220842, NM(368), SITE(139789), t220843, uint32_t(3)); }); }))); }); (t220847 * num(({ const Value t220845 = e_86545; ({ const Value t220846[] = {Value(5.0), Value(25.0)}; invoke(t220845, NM(350), SITE(139790), t220846, uint32_t(2)); }); }))); }); (t220848 * (less(get(e_86545, NM(70), SITE(139791)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 133695
Value w15231(const Call& c) { (void)c;     Value e_86600 = c[0]; 
return Value((({ Value t221195 = ({ const Value t221191 = e_86600; ({ const Value t221192[] = {TX(168), TX(97), TX(13183), TX(185)}; invoke(t221191, NM(6), SITE(139989), t221192, uint32_t(4)); }); }); (num(t221195) * ({ double t221194 = ({ double t221193 = (0.9 * num(get(e_86600, NM(223), SITE(139990)))); (t221193 + (0.7 * num(get(e_86600, NM(3417), SITE(139991))))); }); (t221194 + (0.25 * num(get(e_86600, NM(292), SITE(139992))))); })); }) * 0.8));
}
// step 133860
Value w15307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86709 = c[0]; Value dt_86710 = c[1]; 
(void)({ const Value t221819 = self; const Value t221821 = get(t221819, NM(93), SITE(140381)); const Value t221822 = add(t221821, dt_86710); set(t221819, NM(93), t221822, SITE(140382)); t221822; });
Value t_86711 = get(self, NM(93), SITE(140383));
(void)({ const Value t221826 = ({ const Value t221825 = get(o_86709, NM(1680), SITE(140384)); !t221825.none() ? t221825 : ({ Value t221824 = get(self, NM(1680), SITE(140385)); add(t221824, Value(((num(({ const Value t221823 = get(o_86709, NM(1739), SITE(140386)); truthy(t221823) ? t221823 : Value(0.0); })) / 3.6) * num(dt_86710)))); }); }); set(self, NM(1680), t221826, SITE(140387)); t221826; });
double kmh_86712 = std::fabs(num(({ const Value t221827 = get(o_86709, NM(1739), SITE(140388)); truthy(t221827) ? t221827 : Value(0.0); })));
(void)({ const Value t221828 = o_86709; set(self, NM(2676), t221828, SITE(140389)); t221828; });
Value room7_86713 = (equal(get(o_86709, NM(62), SITE(140395)), TX(1553)) ? ({ const Value t221835 = ({ Value t221830; t221830 = ({ const Value t221832 = ({ const Value t221831 = get(o_86709, NM(90), SITE(140390)); if (t221831.none()) goto L221829; get(t221831, NM(62), SITE(140391)); }); if (t221832.none()) goto L221829; const Value t221833 = get(t221832, NM(1753), SITE(140392)); if (t221833.none()) goto L221829; ({ const Value t221834[] = {get(o_86709, NM(90), SITE(140393)), get(self, NM(1680), SITE(140394))}; call(t221833, t221832, t221834, uint32_t(2)); }); }); L221829: t221830; }); truthy(t221835) ? t221835 : TX(26); }) : null);
if ((!truthy(get(o_86709, NM(62), SITE(140396))) || equal(room7_86713, TX(26)))) {
{
(void)({ const Value t221836 = Value(array()); set(self, NM(757), t221836, SITE(140397)); t221836; });
(void)({ const Value t221837 = get(self, NM(3420), SITE(140398)); invoke(t221837, NM(149), SITE(140399), nullptr, uint32_t(0)); });
(void)({ const Value t221838 = Value(array()); set(self, NM(3421), t221838, SITE(140400)); t221838; });
(void)({ const Value t221839 = ((kmh_86712 < 3.0) ? add(get(self, NM(497), SITE(140401)), dt_86710) : Value(0.0)); set(self, NM(497), t221839, SITE(140402)); t221839; });
if (truthy(get(o_86709, NM(62), SITE(140403)))) {
(void)({ const Value t221840 = self; ({ const Value t221841[] = {o_86709}; invoke(t221840, NM(3432), SITE(140404), t221841, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t221842 = get(self, NM(3433), SITE(140405)); !equal(t221842, get(o_86709, NM(62), SITE(140406))); })) {
{
if (truthy(get(self, NM(3433), SITE(140407)))) {
{
Value p_86716 = get(self, NM(1680), SITE(140408));
(void)({ const Value t221843 = self; invoke(t221843, NM(149), SITE(140409), nullptr, uint32_t(0)); });
(void)({ const Value t221844 = p_86716; set(self, NM(1680), t221844, SITE(140410)); t221844; });
}
}
(void)({ const Value t221845 = get(o_86709, NM(62), SITE(140411)); set(self, NM(3433), t221845, SITE(140412)); t221845; });
}
}
if ((((num(t_86711) - num(get(self, NM(351), SITE(140413)))) > 1.0) || !truthy(get(self, NM(586), SITE(140414))))) {
{
(void)({ const Value t221846 = t_86711; set(self, NM(351), t221846, SITE(140415)); t221846; });
(void)({ const Value t221847 = self; ({ const Value t221848[] = {o_86709}; invoke(t221847, NM(3434), SITE(140416), t221848, uint32_t(1)); }); });
(void)({ const Value t221851 = ({ const Value t221849 = self; ({ const Value t221850[] = {o_86709}; invoke(t221849, NM(2365), SITE(140417), t221850, uint32_t(1)); }); }); set(self, NM(586), t221851, SITE(140418)); t221851; });
(void)({ const Value t221852 = self; ({ const Value t221853[] = {Value(kmh_86712)}; invoke(t221852, NM(1004), SITE(140419), t221853, uint32_t(1)); }); });
(void)({ const Value t221854 = self; invoke(t221854, NM(430), SITE(140420), nullptr, uint32_t(0)); });
}
}
Value e_86714 = get(self, NM(586), SITE(140421));
(void)({ const double t221855 = kmh_86712; set(e_86714, NM(1739), Value(t221855), SITE(140422)); t221855; });
(void)({ const Value t221856 = self; const Value t221858 = get(t221856, NM(3413), SITE(140423)); const Value t221859 = add(t221858, Value(({ double t221863 = ({ Value t221861 = ({ const Value t221860 = get(o_86709, NM(3435), SITE(140424)); truthy(t221860) ? t221860 : Value(0.0); }); (num(t221861) - num(get(self, NM(3413), SITE(140425)))); }); (t221863 * num(({ const Value t221862[] = {Value((num(dt_86710) * 5.0))}; call(G.lim4_4002, undefined, t221862, uint32_t(1)); }))); }))); set(t221856, NM(3413), t221859, SITE(140426)); t221859; });
double open10_86715 = ((kmh_86712 > 45.0) ? 0.0 : (truthy(get(o_86709, NM(2178), SITE(140428))) ? (0.3 * num(({ const Value t221864[] = {Value((1.0 - (num(get(self, NM(3413), SITE(140427))) * 3.0)))}; call(G.lim4_4002, undefined, t221864, uint32_t(1)); }))) : 1.0));
(void)({ const Value t221865 = self; const Value t221867 = get(t221865, NM(764), SITE(140429)); const Value t221868 = add(t221867, Value(({ double t221870 = (open10_86715 - num(get(self, NM(764), SITE(140430)))); (t221870 * num(({ const Value t221869[] = {Value((num(dt_86710) * (less(Value(open10_86715), get(self, NM(764), SITE(140431)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4002, undefined, t221869, uint32_t(1)); }))); }))); set(t221865, NM(764), t221868, SITE(140432)); t221868; });
(void)({ const Value t221871 = ((kmh_86712 < 3.0) ? add(get(self, NM(497), SITE(140433)), dt_86710) : Value(0.0)); set(self, NM(497), t221871, SITE(140434)); t221871; });
if ((less(get(self, NM(3413), SITE(140435)), Value(0.33), 1) && less(t_86711, ({ const Value t221872 = get(get(self, NM(1868), SITE(140436)), NM(3413), SITE(140437)); !t221872.none() ? t221872 : Value((-9.0)); }), 1))) {
{
(void)({ Value t221874 = get(self, NM(1868), SITE(140438)); ({ const Value t221873 = add(t_86711, Value(1.5)); set(t221874, NM(3413), t221873, SITE(140439)); t221873; }); });
(void)({ const Value t221875 = self; ({ const Value t221876[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t221875, NM(921), SITE(140440), t221876, uint32_t(3)); }); });
if (less(({ const Value t221877 = self; invoke(t221877, NM(1274), SITE(140441), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t221878 = self; ({ const Value t221879[] = {Value(1.2), Value(0.7)}; invoke(t221878, NM(1567), SITE(140442), t221879, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t221882 = ({ const Value t221880 = get(o_86709, NM(753), SITE(140443)); !truthy(t221880) ? t221880 : Value(!truthy(get(self, NM(3436), SITE(140444)))); }); !truthy(t221882) ? t221882 : Value(less(t_86711, ({ const Value t221881 = get(get(self, NM(1868), SITE(140445)), NM(753), SITE(140446)); !t221881.none() ? t221881 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221884 = get(self, NM(1868), SITE(140447)); ({ const Value t221883 = add(t_86711, Value(7.0)); set(t221884, NM(753), t221883, SITE(140448)); t221883; }); });
(void)({ const Value t221885 = self; ({ const Value t221886[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t221885, NM(921), SITE(140449), t221886, uint32_t(3)); }); });
(void)({ const Value t221887 = self; ({ const Value t221888[] = {Value(0.9), Value(0.85)}; invoke(t221887, NM(1567), SITE(140450), t221888, uint32_t(2)); }); });
}
}
(void)({ const bool t221889 = !!truthy(get(o_86709, NM(753), SITE(140451))); set(self, NM(3436), Value(t221889), SITE(140452)); t221889; });
if (truthy(({ const Value t221891 = get(o_86709, NM(547), SITE(140453)); !truthy(t221891) ? t221891 : Value(less(t_86711, ({ const Value t221890 = get(get(self, NM(1868), SITE(140454)), NM(547), SITE(140455)); !t221890.none() ? t221890 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221893 = get(self, NM(1868), SITE(140456)); ({ const Value t221892 = add(t_86711, Value(75.0)); set(t221893, NM(547), t221892, SITE(140457)); t221892; }); });
(void)({ const Value t221894 = self; ({ const Value t221895[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t221894, NM(1567), SITE(140458), t221895, uint32_t(3)); }); });
}
}
(void)({ const Value t221896 = self; ({ const Value t221897[] = {o_86709, dt_86710}; invoke(t221896, NM(3437), SITE(140459), t221897, uint32_t(2)); }); });
(void)({ const Value t221898 = self; ({ const Value t221899[] = {o_86709}; invoke(t221898, NM(2459), SITE(140460), t221899, uint32_t(1)); }); });
(void)({ const Value t221900 = self; ({ const Value t221901[] = {o_86709}; invoke(t221900, NM(1133), SITE(140461), t221901, uint32_t(1)); }); });
(void)({ const Value t221902 = self; ({ const Value t221903[] = {o_86709, dt_86710}; invoke(t221902, NM(3058), SITE(140462), t221903, uint32_t(2)); }); });
(void)({ const Value t221904 = self; ({ const Value t221905[] = {o_86709}; invoke(t221904, NM(3438), SITE(140463), t221905, uint32_t(1)); }); });
{ Value i_86717 = lengthOf(get(self, NM(1837), SITE(140464)), SITE(140465));
for (; truthy(({ const double t221907 = num(i_86717); i_86717 = Value((t221907 - 1.0)); t221907; })); ) {
if (less(get(({ Value t221908 = get(self, NM(1837), SITE(140466)); element(t221908, i_86717); }), NM(6), SITE(140467)), t_86711, 2)) {
(void)({ const Value t221911 = element(({ const Value t221909 = get(self, NM(1837), SITE(140468)); ({ const Value t221910[] = {i_86717, Value(1.0)}; invoke(t221909, NM(284), SITE(140469), t221910, uint32_t(2)); }); }), 0.0); invoke(t221911, NM(890), SITE(140470), nullptr, uint32_t(0)); });
}
} }
if (less(t_86711, get(self, NM(3099), SITE(140471)), 1)) {
{
(void)({ const Value t221912 = add(t_86711, get(self, NM(433), SITE(140472))); set(self, NM(3099), t221912, SITE(140473)); t221912; });
(void)({ const Value t221915 = add(t_86711, Value((less(get(e_86714, NM(292), SITE(140476)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t221913 = self; invoke(t221913, NM(1274), SITE(140474), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t221914 = self; invoke(t221914, NM(1274), SITE(140475), nullptr, uint32_t(0)); }))))))); set(self, NM(1971), t221915, SITE(140477)); t221915; });
(void)({ const double t221918 = ({ double t221917 = ((num(get(self, NM(1971), SITE(140478))) - num(t_86711)) + 28.0); (t221917 + (45.0 * num(({ const Value t221916 = self; invoke(t221916, NM(1274), SITE(140479), nullptr, uint32_t(0)); })))); }); set(self, NM(433), Value(t221918), SITE(140480)); t221918; });
}
}
if (((kmh_86712 < 62.0) && !truthy(get(e_86714, NM(427), SITE(140481))))) {
{
for (Walk t221919(get(self, NM(757), SITE(140482))); t221919.next();) { Value r_86718 = t221919.now();
if (less(t_86711, get(r_86718, NM(469), SITE(140483)), 3)) {
(void)({ const Value t221920 = self; ({ const Value t221921[] = {r_86718}; invoke(t221920, NM(272), SITE(140484), t221921, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t221922 = self; ({ const Value t221923[] = {Value(kmh_86712)}; invoke(t221922, NM(3439), SITE(140485), t221923, uint32_t(1)); }); });
for (Walk t221924(get(self, NM(757), SITE(140486))); t221924.next();) { Value r_86719 = t221924.now();
(void)({ const Value t221925 = r_86719; const Value t221927 = get(t221925, NM(0), SITE(140487)); const Value t221928 = add(t221927, Value((num(get(r_86719, NM(2367), SITE(140488))) * num(dt_86710)))); set(t221925, NM(0), t221928, SITE(140489)); t221928; });
}
return undefined;
}
// cast 133956
Value w15312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86733 = c[0]; 
Value e_86734 = get(self, NM(586), SITE(140533)); Value t_86735 = get(self, NM(93), SITE(140534)); Value far6_86736 = Value(function(w15313, "far6", 1, {self}, 2));
(void)({ const Value t221975 = ({ const Value t221973 = get(self, NM(757), SITE(140535)); ({ const Value t221974[] = {Value(function(w15314, "", 1, {far6_86736, t_86735, self}, 2))}; invoke(t221973, NM(4), SITE(140536), t221974, uint32_t(1)); }); }); set(self, NM(757), t221975, SITE(140537)); t221975; });
double rich_86737 = (less(get(e_86734, NM(69), SITE(140541)), Value(0.25), 1) ? 2.0 : (less(get(e_86734, NM(292), SITE(140540)), Value(0.5), 1) ? 3.0 : ((less(get(e_86734, NM(3416), SITE(140538)), Value(0.5), 1) || less(get(e_86734, NM(3417), SITE(140539)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_86738 = Jround(({ double t221984 = ({ double t221983 = (rich_86737 * (truthy(({ const Value t221981 = ({ const Value t221980 = ({ const Value t221979 = ({ const Value t221978 = ({ const Value t221976 = e_86734; ({ const Value t221977[] = {Value(70.0), Value(200.0)}; invoke(t221976, NM(368), SITE(140542), t221977, uint32_t(2)); }); }); truthy(t221978) ? t221978 : Value(equal(get(e_86734, NM(62), SITE(140543)), TX(57))); }); truthy(t221979) ? t221979 : Value(equal(get(e_86734, NM(62), SITE(140544)), TX(13540))); }); truthy(t221980) ? t221980 : Value(equal(get(e_86734, NM(62), SITE(140545)), TX(634))); }); truthy(t221981) ? t221981 : Value(equal(get(e_86734, NM(62), SITE(140546)), TX(10))); })) ? 1.25 : 0.9)); (t221983 * (truthy(({ const Value t221982 = get(e_86734, NM(2881), SITE(140547)); !truthy(t221982) ? t221982 : Value(less(get(e_86734, NM(70), SITE(140548)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t221984 * (1.0 - (0.65 * num(get(e_86734, NM(514), SITE(140549)))))); }));
(void)({ const double t221985 = want_86738; set(self, NM(2169), Value(t221985), SITE(140550)); t221985; });
if (((less(lengthOf(get(self, NM(757), SITE(140551)), SITE(140552)), Value(want_86738), 3) || less(t_86735, get(self, NM(469), SITE(140553)), 0)) || less(kmh_86733, Value(62.0), 1))) {
return undefined;
}
Value W6_86739 = Value(array());
Value sum5_86740 = Value(0.0);
Value busy3_86741 = ({ const bool t221988 = less(t_86735, get(self, NM(3425), SITE(140554)), 0); t221988 ? Value(t221988) : ({ const Value t221986 = get(self, NM(757), SITE(140555)); ({ const Value t221987[] = {Value(function(w15315, "", 1, {}, 2))}; invoke(t221986, NM(8), SITE(140556), t221987, uint32_t(1)); }); }); });
for (Keys t221989(G.VOX_4009); t221989.next();) { Value v_86746 = t221989.now();
{
Value V3_86747 = element(G.VOX_4009, v_86746);
if (truthy(({ const Value t221991 = get(element(V3_86747, 7.0), NM(3438), SITE(140557)); truthy(t221991) ? t221991 : ({ const Value t221990 = get(element(V3_86747, 7.0), NM(1804), SITE(140558)); !truthy(t221990) ? t221990 : busy3_86741; }); }))) {
continue;
}
Value n3_86748 = lengthOf(({ const Value t221992 = get(self, NM(757), SITE(140559)); ({ const Value t221993[] = {Value(function(w15316, "", 1, {v_86746}, 2))}; invoke(t221992, NM(4), SITE(140560), t221993, uint32_t(1)); }); }), SITE(140561));
if (less(n3_86748, ({ const Value t221994 = get(element(V3_86747, 7.0), NM(929), SITE(140562)); !t221994.none() ? t221994 : Value(2.0); }), 3)) {
continue;
}
Value w_86749 = ({ const Value t221995 = self; ({ const Value t221996[] = {v_86746}; invoke(t221995, NM(1776), SITE(140563), t221996, uint32_t(1)); }); });
if (!truthy(w_86749)) {
continue;
}
double ago_86750 = (num(t_86735) - num(({ const Value t221999 = ({ const Value t221997 = get(self, NM(37), SITE(140564)); ({ const Value t221998[] = {v_86746}; invoke(t221997, NM(147), SITE(140565), t221998, uint32_t(1)); }); }); !t221999.none() ? t221999 : Value((-1000000000.0)); })));
if (truthy(({ const Value t222002 = ({ const Value t222000 = get(element(V3_86747, 7.0), NM(1403), SITE(140566)); !truthy(t222000) ? t222000 : Value(less(Value(ago_86750), get(element(V3_86747, 7.0), NM(1403), SITE(140567)), 0)); }); truthy(t222002) ? t222002 : ({ const Value t222001 = get(element(V3_86747, 7.0), NM(1403), SITE(140568)); !truthy(t222001) ? t222001 : Value(less(t_86735, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_86749 = Value(({ Value t222004 = w_86749; (num(t222004) * (0.06 + (0.94 * num(({ const Value t222003[] = {Value((ago_86750 / 260.0))}; call(G.lim4_4002, undefined, t222003, uint32_t(1)); }))))); })));
(void)(w_86749 = Value(({ Value t222005 = w_86749; (num(t222005) * (truthy(n3_86748) ? (truthy(get(element(V3_86747, 7.0), NM(3442), SITE(140569))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t222006 = W6_86739; ({ const Value t222007[] = {listed({v_86746, w_86749})}; invoke(t222006, NM(5), SITE(140570), t222007, uint32_t(1)); }); });
(void)(sum5_86740 = ({ Value t222008 = sum5_86740; add(t222008, w_86749); }));
}
}
(void)({ const Value t222010 = add(t_86735, Value((less(lengthOf(get(self, NM(757), SITE(140572)), SITE(140573)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t222009 = self; invoke(t222009, NM(1274), SITE(140571), nullptr, uint32_t(0)); }))))))); set(self, NM(469), t222010, SITE(140574)); t222010; });
if (less(sum5_86740, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t222013 = ({ Value t222012 = ({ const Value t222011 = self; invoke(t222011, NM(1274), SITE(140575), nullptr, uint32_t(0)); }); less(t222012, Value((num(sum5_86740) * 1.6)), 1); }); !t222013 ? Value(t222013) : lengthOf(get(self, NM(757), SITE(140576)), SITE(140577)); }))) {
return undefined;
}
double q2_86742 = ({ Value t222015 = ({ const Value t222014 = self; invoke(t222014, NM(1274), SITE(140578), nullptr, uint32_t(0)); }); (num(t222015) * num(sum5_86740)); });
for (Walk t222016(W6_86739); t222016.next();) { const Value t222017 = listOf(t222016.now()); Value v_86752 = element(t222017, 0.0); Value w_86753 = element(t222017, 1.0);
if (((q2_86742 = (q2_86742 - num(w_86753))) <= 0.0)) {
{
(void)({ const Value t222018 = self; ({ const Value t222019[] = {v_86752}; invoke(t222018, NM(42), SITE(140579), t222019, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 134044
Value w15329(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old2_86785 = c.fn->held_()[0];  Value k2_86796 = c[0]; 
return listed({({ Value t222255 = ({ const Value t222253[] = {k2_86796}; call(old2_86785, undefined, t222253, uint32_t(1)); }); add(t222255, Value((20.0 * num(({ const Value t222254 = self; invoke(t222254, NM(1274), SITE(140817), nullptr, uint32_t(0)); }))))); }), k2_86796});
}
// function 134876
Value w15423(const Call& c) { (void)c;   const Value g_87171 = c.fn->held_()[0]; const Value s2_87170 = c.fn->held_()[1];   
{ try {
(void)({ const Value t223589 = g_87171; invoke(t223589, NM(3315), SITE(142067), nullptr, uint32_t(0)); });
(void)({ const Value t223590 = s2_87170; invoke(t223590, NM(3315), SITE(142068), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223588) { (void)t223588; 
} }
return undefined;
}
// function 135429
Value w15480(const Call& c) { (void)c;   const Value c2_87395 = c.fn->held_()[0]; Box* r_87396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_87435 = c[0]; Value n3_87436 = c[1]; 
double y_87437 = 0.0; double a2_87438 = 0.0;
double p_87439 = (34.0 / num(get(c2_87395, NM(3499), SITE(142884))));
{ double i_87440 = 0.0;
for (; less(Value(i_87440), n3_87436, 0); (i_87440 = (i_87440 + 1.0))) {
{
if ((((f15474(r_87396) * 0.5) + 0.5) < p_87439)) {
(void)(a2_87438 = ({ double t224432 = a2_87438; (t224432 + (0.12 / (0.06 + std::fabs(f15474(r_87396))))); }));
}
(void)(a2_87438 = ({ double t224433 = a2_87438; (t224433 * (1.0 - (260.0 / num(get(c2_87395, NM(3499), SITE(142885)))))); }));
(void)(y_87437 = ({ double t224434 = f15474(r_87396); (t224434 * Jmin(a2_87438, 1.6)); }));
(void)({ double t224436 = i_87440; ({ const double t224435 = (0.3 * y_87437); put(x_87435, Value(t224436), Value(t224435)); t224435; }); });
}
} }
return undefined;
}
// of2 135816
Value f15519(Value n3_87586, Value all6_87584) { 
return ({ const Value t224912 = all6_87584; ({ const Value t224913[] = {Value(function(w15520, "", 1, {n3_87586}, 2))}; invoke(t224912, NM(4), SITE(143362), t224913, uint32_t(1)); }); });
}
// function 137479
Value w15679(const Call& c) { (void)c;   const Value s2_88431 = c.fn->held_()[0];  Value q2_88457 = c[0]; 
return Value(less(get(q2_88457, NM(81), SITE(145516)), s2_88431, 2));
}
// today 137888
Value w15702(const Call& c) { (void)c;      
Value d_88579 = construct(global(NM(486), SITE(145834)), nullptr, uint32_t(0));
return Value(Jround(((num(d_88579) - num(({ const Value t227703[] = {({ const Value t227704 = d_88579; invoke(t227704, NM(3534), SITE(145835), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(486), SITE(145836)), t227703, uint32_t(3)); }))) / 86400000.0)));
}
// end 138046
Value w15717(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* at11_88606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_88607 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88610 = c[0]; 
if (truthy(({ const Value t227923 = at11_88606->v; !truthy(t227923) ? t227923 : Value(({ Value t227922 = get(e_88610, NM(2219), SITE(146115)); equal(t227922, get(at11_88606->v, NM(1), SITE(146116))); })); }))) {
{
if ((!truthy(get(at11_88606->v, NM(1647), SITE(146117))) && (({ Value t227925 = ({ const Value t227924 = global(NM(997), SITE(146118)); invoke(t227924, NM(907), SITE(146119), nullptr, uint32_t(0)); }); (num(t227925) - num(get(at11_88606->v, NM(93), SITE(146120)))); }) < 300.0))) {
{
Value n3_88611 = ({ const Value t227926 = global(NM(997), SITE(146121)); invoke(t227926, NM(907), SITE(146122), nullptr, uint32_t(0)); });
if (((num(n3_88611) - num(tap_88607->v)) < 350.0)) {
{
(void)({ const double t227927 = Jmod(num(add(get(self, NM(1066), SITE(146123)), Value(1.0))), 3.0); set(self, NM(1066), Value(t227927), SITE(146124)); t227927; });
(void)(tap_88607->v = Value(0.0));
}
} else {
(void)(tap_88607->v = n3_88611);
}
}
}
(void)(at11_88606->v = null);
}
}
return undefined;
}
// outside 138131
Value w15730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_88622 = ({ const Value t227984 = get(self, NM(90), SITE(146198)); !truthy(t227984) ? t227984 : get(({ const Value t227983[] = {get(self, NM(90), SITE(146199))}; call(G.liveOf_1422, undefined, t227983, uint32_t(1)); }), NM(555), SITE(146200)); });
return ({ const bool t227987 = !!truthy(T4_88622); !t227987 ? Value(t227987) : ({ const Value t227986 = ({ const Value t227985 = get(T4_88622, NM(37), SITE(146201)); truthy(t227985) ? t227985 : Value(less(get(T4_88622, NM(886), SITE(146202)), Value(0.0), 1)); }); truthy(t227986) ? t227986 : get(T4_88622, NM(1661), SITE(146203)); }); });
}
// q2 138335
Value f15751(Value text2_88712, Value cls_88713, Value first3_88714, bool rest5_88707, Value n3_88704) { if (missing(first3_88714)) first3_88714 = Value(true); 
return ({ const Value t228345 = global(NM(2), SITE(146651)); ({ const Value t228346[] = {listed({text2_88712, glue({cls_88713, TX(13725), ((rest5_88707 && !equal(({ Value t228348; t228348 = ({ const Value t228349 = n3_88704; if (t228349.none()) goto L228347; get(t228349, NM(107), SITE(146652)); }); L228347: t228348; }), TX(189))) ? TX(13726) : TX(26))})}), made(SHAPE(2210), {first3_88714})}; invoke(t228345, NM(400), SITE(146653), t228346, uint32_t(2)); }); });
}
// odoCurve 140130
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value i_89196 = c[0]; Value km_89197 = c[1]; 
Value c2_89198 = element(G.CARS3_4161, i_89196); double f3_89199 = (less(get(c2_89198, NM(368), SITE(147987)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_89199 + ((1.0 - f3_89199) * std::exp(({ double t229696 = (-num(km_89197)); (t229696 / num(({ const Value t229695 = ({ Value t229694 = made(SHAPE(2228), {Value(900000.0), Value(40000.0)}); element(t229694, get(c2_89198, NM(9), SITE(147988))); }); truthy(t229695) ? t229695 : Value(100000.0); }))); })))));
}
// mixPace 140178
Value w15923(const Call& c) { (void)c;     Value car3_89221 = c[0]; 
return Value((!truthy(get(car3_89221, NM(557), SITE(148015))) ? 1.0 : (!truthy(get(get(car3_89221, NM(557), SITE(148013)), NM(1220), SITE(148014))) ? 1.004 : (equal(get(get(car3_89221, NM(557), SITE(148011)), NM(107), SITE(148012)), TX(13842)) ? 0.994 : 1.002))));
}
// function 140184
Value w15932(const Call& c) { (void)c;     Value x_89237 = c[0]; Value y_89238 = c[1]; 
return Value((num(x_89237) - num(y_89238)));
}
// function 140700
Value w16020(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89372 = c.fn->held_()[0];  Value c2_89373 = c[0]; 
return ({ const Value t230030 = ({ const Value t230029[] = {s2_89372, c2_89373}; call(G.fit_4299, undefined, t230029, uint32_t(2)); }); !truthy(t230030) ? t230030 : Value((f4395(c2_89373) > 1200.0)); });
}
// ok 140714
Value w16058(const Call& c) { (void)c;     Value s2_89391 = c[0]; 
return ({ const Value t230062 = get(s2_89391, NM(1363), SITE(148274)); ({ const Value t230063[] = {Value(function(w16059, "", 1, {s2_89391}, 2))}; invoke(t230062, NM(8), SITE(148275), t230063, uint32_t(1)); }); });
}
// ok 140721
Value w16074(const Call& c) { (void)c;      
return Value(true);
}
// function 140870
Value w16093(const Call& c) { (void)c;   const Value id_89435 = c.fn->held_()[0];  Value x_89441 = c[0]; 
return Value(({ Value t230177 = get(x_89441, NM(1), SITE(148360)); equal(t230177, Value(num(id_89435))); }));
}
// function 141055
Value w16117(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89508 = c.fn->held_()[0]; const Value c2_89510 = c.fn->held_()[1];  Value x_89514 = c[0]; 
return ({ const Value t230486[] = {s2_89508, c2_89510, x_89514}; call(G.spell2_4273, undefined, t230486, uint32_t(3)); });
}
// winterCar 142442
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89757 = c[0]; 
return Value((((less(get(({ Value t231358 = G.CARS3_4161; element(t231358, get(c2_89757, NM(78), SITE(149279))); }), NM(1878), SITE(149280)), Value(100000.0), 0) && !truthy(get(c2_89757, NM(1818), SITE(149281)))) && !truthy(get(c2_89757, NM(1866), SITE(149282)))) && !equal(({ Value t231360; t231360 = ({ const Value t231361 = get(c2_89757, NM(1804), SITE(149283)); if (t231361.none()) goto L231359; get(t231361, NM(140), SITE(149284)); }); L231359: t231360; }), TX(2565))));
}
// function 142733
Value w16288(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89927 = c[0]; 
return ({ const Value t232042[] = {c3_89927}; call(G.winterCar_4347, undefined, t232042, uint32_t(1)); });
}
// function 142746
Value w16300(const Call& c) { (void)c;   const Value c2_89935 = c.fn->held_()[0]; const Value k_89936 = c.fn->held_()[1];  Value j_89950 = c[0]; 
return Value((((((((!(equal(j_89950, TX(2967)) && (less(get(c2_89935, NM(1780), SITE(150252)), Value(75.0), 1) || less(get(c2_89935, NM(1780), SITE(150253)), Value(0.0), 2))) && !(equal(j_89950, TX(2958)) && less(get(c2_89935, NM(1780), SITE(150254)), Value(90.0), 1))) && !truthy(({ const bool t232299 = equal(j_89950, TX(2957)); !t232299 ? Value(t232299) : ({ const bool t232298 = (less(get(c2_89935, NM(1780), SITE(150255)), Value(45.0), 1) || less(get(k_89936, NM(1878), SITE(150256)), Value(100000.0), 1)); t232298 ? Value(t232298) : get(c2_89935, NM(359), SITE(150257)); }); }))) && !truthy(({ const Value t232302 = get(c2_89935, NM(1866), SITE(150258)); !truthy(t232302) ? t232302 : ({ const Value t232300 = listed({TX(2967), TX(2958)}); ({ const Value t232301[] = {j_89950}; invoke(t232300, NM(241), SITE(150259), t232301, uint32_t(1)); }); }); }))) && !truthy(({ const Value t232305 = get(c2_89935, NM(376), SITE(150260)); !truthy(t232305) ? t232305 : ({ const Value t232303 = listed({TX(2967), TX(2958)}); ({ const Value t232304[] = {j_89950}; invoke(t232303, NM(241), SITE(150261), t232304, uint32_t(1)); }); }); }))) && !(equal(j_89950, TX(235)) && less(get(c2_89935, NM(1800), SITE(150262)), Value(80.0), 1))) && !(equal(j_89950, TX(2551)) && less(get(c2_89935, NM(1808), SITE(150263)), Value(75.0), 1))) && !(equal(j_89950, TX(2549)) && less(get(c2_89935, NM(1810), SITE(150264)), Value(75.0), 1))));
}
// function 142798
Value w16344(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90022 = c.fn->held_()[0];  const Value t232524 = listOf(c[0]); Value id_90023 = element(t232524, 0.0); Value r_90024 = element(t232524, 1.0); 
Value m3_90025 = element(get(s2_90022, NM(1841), SITE(150537)), id_90023);
return made(SHAPE(2308), {TX(4342), get(r_90024, NM(86), SITE(150538)), get(r_90024, NM(86), SITE(150539)), ({ const Value t232525[] = {get(r_90024, NM(78), SITE(150540))}; call(G.carName_4167, undefined, t232525, uint32_t(1)); }), glue({get(r_90024, NM(195), SITE(150541)), TX(183), (truthy(({ Value t232526 = get(m3_90025, NM(32), SITE(150545)); add(t232526, get(m3_90025, NM(156), SITE(150546))); })) ? glue({TX(14194), get(m3_90025, NM(156), SITE(150542)), TX(2680), (equal(get(r_90024, NM(3597), SITE(150543)), TX(1330)) ? TX(13838) : TX(13839)), TX(183), get(m3_90025, NM(32), SITE(150544)), TX(2624)}) : TX(14502)), (({ Value t232528 = get(m3_90025, NM(892), SITE(150547)); less(t232528, ({ const Value t232527[] = {s2_90022}; call(G.stamp2_4243, undefined, t232527, uint32_t(1)); }), 1); }) ? TX(14503) : TX(26)), (less(get(m3_90025, NM(1909), SITE(150548)), Value(3.0), 3) ? glue({TX(183), ({ const Value t232529[] = {({ const Value t232530[] = {r_90024}; call(G.he_4212, undefined, t232530, uint32_t(1)); })}; call(G.cap2_4214, undefined, t232529, uint32_t(1)); }), TX(2855), ({ const Value t232531[] = {r_90024}; call(G.his_4213, undefined, t232531, uint32_t(1)); }), TX(14504)}) : TX(26)), (truthy(get(m3_90025, NM(1912), SITE(150549))) ? glue({TX(183), ({ const Value t232532[] = {({ const Value t232533[] = {r_90024}; call(G.he_4212, undefined, t232533, uint32_t(1)); })}; call(G.cap2_4214, undefined, t232532, uint32_t(1)); }), TX(2886)}) : TX(26))}), get(r_90024, NM(78), SITE(150550)), Value(array())});
}
// function 142811
Value w16356(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90035 = c.fn->held_()[0];  Value n3_90043 = c[0]; Value k_90044 = c[1]; 
return ({ const Value t232611[] = {n3_90043, listed({TX(4434), k_90044}), made(SHAPE(646), {glue({element(G.LEVELLINE_4194, k_90044), TX(14539), Value(Jround((num(element(G.LEVELPAY_4190, k_90044)) * 100.0))), TX(14213)}), (equal(k_90044, get(s2_90035, NM(395), SITE(150618))) ? TX(14540) : TX(26))})}; call(G.ch_4359, undefined, t232611, uint32_t(3)); });
}
// rival 143052
Value w16402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232922 = get(self, NM(3285), SITE(151043)); needObject(t232922); Value S37_90147 = get(t232922, NM(616), SITE(151044)); Value cars6_90148 = get(t232922, NM(1363), SITE(151045)); Value track3_90149 = get(t232922, NM(1405), SITE(151046)); Value describe2_90150 = get(t232922, NM(3309), SITE(151047)); Value run9_90151 = get(get(S37_90147, NM(2158), SITE(151048)), NM(304), SITE(151049)); Value t_90152 = ({ Value t232924; t232924 = ({ const Value t232925 = run9_90151; if (t232925.none()) goto L232923; get(t232925, NM(1968), SITE(151050)); }); L232923: t232924; });
if (!truthy(t_90152)) {
return null;
}
Value c2_90153 = element(cars6_90148, get(t_90152, NM(78), SITE(151051))); Value tr_90154 = ({ const Value t232926[] = {get(t_90152, NM(78), SITE(151052))}; call(track3_90149, undefined, t232926, uint32_t(1)); }); Value car3_90155 = ({ Obj* t232927 = object(1); copyInto(t232927, ({ const Value t232928[] = {get(t_90152, NM(78), SITE(151053)), TX(15)}; call(describe2_90150, undefined, t232928, uint32_t(2)); })); Value{t232927}; }); Value g_90156 = f4223(get(c2_90153, NM(950), SITE(151054)), MISSING); Value end_90157 = ({ Value t232929 = get(tr_90154, NM(1668), SITE(151055)); add(t232929, get(tr_90154, NM(2203), SITE(151056))); }); Value go4_90158 = ({ const Value t232930 = g_90156; ({ const Value t232931[] = {Value(function(w16403, "", 1, {}, 2))}; invoke(t232930, NM(475), SITE(151057), t232931, uint32_t(1)); }); }); double t0_90159 = (less(go4_90158, Value(0.0), 1) ? ((num(go4_90158) - ({ double t232933 = (num(element(g_90156, go4_90158)) - 0.305); (t232933 / Jmax(0.000001, ({ Value t232932 = element(g_90156, go4_90158); (num(t232932) - num(element(g_90156, (num(go4_90158) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_90160 = (num(({ const Value t232934[] = {g_90156, get(tr_90154, NM(1668), SITE(151058))}; call(G.crossing_3958, undefined, t232934, uint32_t(2)); })) - t0_90159); Value et_90161 = ({ const Value t232936 = ({ const Value t232935 = get(t_90152, NM(1919), SITE(151059)); !t232935.none() ? t232935 : get(t_90152, NM(1921), SITE(151060)); }); !t232936.none() ? t232936 : Value(base9_90160); }); double k_90162 = (base9_90160 / num(et_90161)); Value pos_90163 = Value(array());
{ double n3_90170 = 0.0;
for (; (n3_90170 < 1800.0); (n3_90170 = (n3_90170 + 1.0))) {
{
Value p_90171 = ({ const Value t232938[] = {g_90156, Value((Jmax(0.0, (t0_90159 + (({ double t232939 = (n3_90170 / 10.0); (t232939 - num(get(t_90152, NM(1438), SITE(151061)))); }) * k_90162))) * 10.0))}; call(G.along2_3956, undefined, t232938, uint32_t(2)); });
(void)({ const Value t232940 = pos_90163; ({ const Value t232941[] = {p_90171}; invoke(t232940, NM(5), SITE(151062), t232941, uint32_t(1)); }); });
if (less(p_90171, (looseEqual(get(t_90152, NM(1919), SITE(151065)), null) ? Value((num(get(tr_90154, NM(1668), SITE(151063))) * 0.4)) : get(tr_90154, NM(1668), SITE(151064))), 3)) {
break;
}
}
} }
Value all6_90164 = (looseEqual(get(t_90152, NM(1919), SITE(151068)), null) ? f4228(pos_90163, Value((num(get(tr_90154, NM(1668), SITE(151066))) * 0.4)), end_90157) : f4228(pos_90163, get(tr_90154, NM(1668), SITE(151067)), end_90157)); Value own8_90165 = ({ Obj* t232942 = object(3); copyInto(t232942, car3_90155); t232942->put(NM(1750), get(get(c2_90153, NM(1175), SITE(151069)), NM(1750), SITE(151070))); t232942->put(NM(2159), get(c2_90153, NM(2159), SITE(151071))); Value{t232942}; }); Value v_90166 = ({ Value t232943 = get(own8_90165, NM(2159), SITE(151072)); Value t232944 = get(c2_90153, NM(2206), SITE(151073)); f4230(own8_90165, t232943, t232944, all6_90164, get(tr_90154, NM(1668), SITE(151074))); }); Value d_90167 = ({ const Value t232945 = self; ({ const Value t232946[] = {run9_90151}; invoke(t232945, NM(822), SITE(151075), t232946, uint32_t(1)); }); }); Value x_90168 = (looseEqual(get(t_90152, NM(1919), SITE(151077)), null) ? null : add(({ const Value t232947[] = {all6_90164, get(tr_90154, NM(1668), SITE(151076))}; call(G.crossing_3958, undefined, t232947, uint32_t(2)); }), d_90167));
return made(SHAPE(2321), {get(t_90152, NM(18), SITE(151078)), all6_90164, get(t_90152, NM(78), SITE(151079)), d_90167, x_90168, (looseEqual(get(t_90152, NM(1919), SITE(151081)), null) ? Value((num(get(tr_90154, NM(1668), SITE(151080))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2322), {get(t_90152, NM(78), SITE(151082)), ({ Value t232950 = get(own8_90165, NM(1748), SITE(151083)); add(t232950, Value(({ Value t232949 = get(c2_90153, NM(2206), SITE(151084)); (num(t232949) * ({ Value t232948 = get(own8_90165, NM(1749), SITE(151085)); (num(t232948) - num(get(own8_90165, NM(1748), SITE(151086)))); })); }))); }), all6_90164, get(v_90166, NM(28), SITE(151087)), get(v_90166, NM(1751), SITE(151088)), d_90167})});
}
// LIVE 143146
Value w16420(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4394;
}
// function 143749
Value w16466(const Call& c) { (void)c;   const double L2_90281 = num(c.fn->held_()[0]); const Value c2_90279 = c.fn->held_()[1]; const double a2_90280 = num(c.fn->held_()[2]);  Value p_90284 = c[0]; 
return ({ const Value t233241 = p_90284; ({ const Value t233242[] = {Value(0.0), Value(0.0), Value(function(w16467, "", 1, {Value(L2_90281), c2_90279}, 2)), Value(a2_90280)}; invoke(t233241, NM(404), SITE(151462), t233242, uint32_t(4)); }); });
}
// function 144182
Value w16511(const Call& c) { (void)c;   const Value c2_90447 = c.fn->held_()[0];  Value p_90448 = c[0]; 
(void)({ const Value t233683 = p_90448; ({ const Value t233684[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_90447, NM(81), SITE(151861)), NM(2191), SITE(151862)), Value(false)) ? TX(14632) : TX(14633)), Value(0.0)}; invoke(t233683, NM(97), SITE(151863), t233684, uint32_t(6)); }); });
(void)({ const Value t233685 = p_90448; ({ const Value t233686[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90447, NM(93), SITE(151864))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90447, NM(93), SITE(151865))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3622), Value(0.006)}; invoke(t233685, NM(156), SITE(151866), t233686, uint32_t(3)); }); });
if (!equal(get(get(c2_90447, NM(81), SITE(151867)), NM(2191), SITE(151868)), Value(false))) {
{
double f3_90449 = Jmod((num(get(c2_90447, NM(93), SITE(151869))) * 0.7), 1.0);
(void)({ const Value t233687 = p_90448; ({ const Value t233688[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_90449 * 0.1))), Value(0.5), Value(1.3), glue({TX(14634), Value((0.5 * (1.0 - f3_90449))), TX(74)}), Value(0.008)}; invoke(t233687, NM(146), SITE(151870), t233688, uint32_t(7)); }); });
}
}
return undefined;
}
// HALF 144359
Value w16554(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF4_4451);
}
// S17 144524
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value t_90566 = c[0]; Value a2_90567 = c[1]; Value b_90568 = c[2]; 
return ({ const Value t233888[] = {Value(({ double t233889 = (num(t_90566) - num(a2_90567)); (t233889 / (num(b_90568) - num(a2_90567))); }))}; call(G.ease15_4442, undefined, t233888, uint32_t(1)); });
}
// burrow 144970
Value w16622(const Call& c) { (void)c;     Value p_90653 = c[0]; Value V3_90654 = c[1]; Value P14_90655 = c[2]; Value s2_90656 = c[3]; 
return ({ const Value t234174 = p_90653; ({ const Value t234175[] = {({ const Value t234176 = V3_90654; ({ const Value t234177[] = {get(P14_90655, NM(2062), SITE(152218))}; invoke(t234176, NM(76), SITE(152219), t234177, uint32_t(1)); }); }), ({ Value t234178 = get(V3_90654, NM(33), SITE(152220)); add(t234178, Value((0.47 * num(get(V3_90654, NM(107), SITE(152221)))))); }), Value(function(w16623, "", 1, {}, 2))}; invoke(t234174, NM(6), SITE(152222), t234175, uint32_t(3)); }); });
}
// at 145519
Value w16729(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90942 = c.fn->held_()[0]; const Value P14_90941 = c.fn->held_()[1];  Value t_90944 = c[0]; 
return made(SHAPE(2353), {({ const Value t234888[] = {({ const Value t234889 = w_90942; ({ const Value t234890[] = {t_90944}; invoke(t234889, NM(6), SITE(152765), t234890, uint32_t(1)); }); }), t_90944}; call(G.rings2_4502, undefined, t234888, uint32_t(2)); }), (less(t_90944, Value(5.8), 0) ? listed({Value(function(w16730, "", 1, {P14_90941, t_90944}, 2))}) : Value(array()))});
}
// things 145599
Value w16773(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4568;
}
// function 145985
Value w16803(const Call& c) { (void)c;     Value c2_90999 = c[0]; 
double u_91000 = (Jmod(num(get(c2_90999, NM(93), SITE(152867))), 27.0) / 5.0); const Value t235043 = c2_90999; needObject(t235043); Value P14_91001 = get(t235043, NM(601), SITE(152868)); Value V3_91002 = get(t235043, NM(2067), SITE(152869)); Value X_91003 = get(t235043, NM(76), SITE(152870));
if (((u_91000 < 1.0) && !truthy(({ const Value t235044 = listed({TX(1823), TX(3064)}); ({ const Value t235045[] = {get(P14_91001, NM(897), SITE(152871))}; invoke(t235044, NM(241), SITE(152872), t235045, uint32_t(1)); }); })))) {
{
double L2_91004 = ({ Value t235046 = get(P14_91001, NM(264), SITE(152873)); (num(t235046) - num(get(P14_91001, NM(37), SITE(152874)))); });
(void)({ const Value t235047 = get(c2_90999, NM(0), SITE(152875)); invoke(t235047, NM(54), SITE(152876), nullptr, uint32_t(0)); });
(void)({ const Value t235048 = get(c2_90999, NM(0), SITE(152877)); invoke(t235048, NM(132), SITE(152878), nullptr, uint32_t(0)); });
Value z0_91005 = ({ const Value t235049[] = {Value(({ Value t235050 = element(get(P14_91001, NM(417), SITE(152879)), 0.0); (num(t235050) - (equal(get(P14_91001, NM(897), SITE(152880)), TX(1654)) ? 0.6 : 0.4)); }))}; call(X_91003, undefined, t235049, uint32_t(1)); }); Value bin_91006 = ({ const Value t235052 = get(get(P14_91001, NM(6), SITE(152881)), NM(3004), SITE(152882)); !truthy(t235052) ? t235052 : Value(Jmin(num(z0_91005), num(({ const Value t235051[] = {Value((num(get(get(get(P14_91001, NM(6), SITE(152883)), NM(3004), SITE(152884)), NM(0), SITE(152885))) - 0.04))}; call(X_91003, undefined, t235051, uint32_t(1)); })))); });
(void)({ const Value t235053 = get(c2_90999, NM(0), SITE(152886)); ({ const Value t235054[] = {Value(0.0), Value(0.0), ({ const Value t235055 = bin_91006; !t235055.none() ? t235055 : z0_91005; }), get(V3_91002, NM(799), SITE(152887))}; invoke(t235053, NM(227), SITE(152888), t235054, uint32_t(4)); }); });
if (truthy(({ const Value t235056 = bin_91006; !truthy(t235056) ? t235056 : Value(less(z0_91005, bin_91006, 1)); }))) {
(void)({ const Value t235057 = get(c2_90999, NM(0), SITE(152889)); ({ const Value t235058[] = {bin_91006, Value(0.0), Value((num(z0_91005) - num(bin_91006))), Value(({ Value t235059 = get(V3_91002, NM(799), SITE(152890)); (num(t235059) - (1.1 * num(get(V3_91002, NM(107), SITE(152891))))); }))}; invoke(t235057, NM(227), SITE(152892), t235058, uint32_t(4)); }); });
}
if (truthy(({ const Value t235060 = get(P14_91001, NM(2079), SITE(152893)); !truthy(t235060) ? t235060 : Value(!equal(get(P14_91001, NM(897), SITE(152894)), TX(1654))); }))) {
(void)({ const Value t235061 = get(c2_90999, NM(0), SITE(152895)); ({ const Value t235062[] = {({ const Value t235063[] = {add(element(get(P14_91001, NM(417), SITE(152896)), 1.0), Value(0.4))}; call(X_91003, undefined, t235063, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t235066 = ({ const Value t235064[] = {Value((num(get(P14_91001, NM(2079), SITE(152897))) - 0.12))}; call(X_91003, undefined, t235064, uint32_t(1)); }); (num(t235066) - num(({ const Value t235065[] = {add(element(get(P14_91001, NM(417), SITE(152898)), 1.0), Value(0.4))}; call(X_91003, undefined, t235065, uint32_t(1)); }))); }))), get(V3_91002, NM(799), SITE(152899))}; invoke(t235061, NM(227), SITE(152900), t235062, uint32_t(4)); }); });
}
(void)({ const Value t235067 = get(c2_90999, NM(0), SITE(152901)); invoke(t235067, NM(254), SITE(152902), nullptr, uint32_t(0)); });
(void)({ const Value t235068 = get(c2_90999, NM(571), SITE(152903)); ({ const Value t235069[] = {({ const Value t235070[] = {Value(0.0)}; call(X_91003, undefined, t235070, uint32_t(1)); }), Value(({ Value t235071 = get(V3_91002, NM(799), SITE(152904)); (num(t235071) - (0.55 * num(get(V3_91002, NM(107), SITE(152905))))); })), Value(function(w16804, "", 1, {c2_90999, P14_91001, Value(L2_91004), Value(u_91000)}, 2))}; invoke(t235068, NM(6), SITE(152906), t235069, uint32_t(3)); }); });
(void)({ const Value t235072 = TX(1427); set(get(c2_90999, NM(0), SITE(152907)), NM(49), t235072, SITE(152908)); t235072; });
(void)({ const Value t235073 = get(c2_90999, NM(0), SITE(152909)); invoke(t235073, NM(61), SITE(152910), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 146002
Value w16805(const Call& c) { (void)c;     Value c2_91008 = c[0]; 
return ({ const Value t235078 = c2_91008; ({ const Value t235079[] = {TX(3800), Value(function(w16806, "", 1, {c2_91008}, 2))}; invoke(t235078, NM(2073), SITE(152915), t235079, uint32_t(2)); }); });
}
// under8 146280
Value w16852(const Call& c) { (void)c;     Value p_91142 = c[0]; 
return ({ const Value t235466 = listed({listed({Value(0.5), TX(3781), TX(14846)}), listed({Value(0.72), TX(14847), TX(14848)}), listed({Value(0.94), TX(3887), TX(14849)})}); ({ const Value t235467[] = {Value(function(w16853, "", 2, {p_91142}, 2))}; invoke(t235466, NM(12), SITE(153222), t235467, uint32_t(1)); }); });
}
// mowed 146368
Value w16865(const Call& c) { (void)c;     Value p_91174 = c[0]; Value t_91175 = c[1]; Value run9_91176 = c[2]; 
(void)({ const Value t235619 = p_91174; ({ const Value t235620[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t235619, NM(281), SITE(153300), t235620, uint32_t(3)); }); });
double j_91177 = (truthy(run9_91176) ? (std::sin((num(t_91175) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t235621 = p_91174; ({ const Value t235622[] = {Value(0.0), Value(j_91177), Value(function(w16866, "", 1, {}, 2))}; invoke(t235621, NM(404), SITE(153301), t235622, uint32_t(3)); }); });
return undefined;
}
// function 147103
Value w16969(const Call& c) { (void)c;      
return Value(1.0);
}
// at 147647
Value w17053(const Call& c) { (void)c;   const Value out7_91675 = c.fn->held_()[0]; const Value z_91673 = c.fn->held_()[1];  Value t_91680 = c[0]; 
return made(SHAPE(939), {listed({({ const Value t237039 = out7_91675; ({ const Value t237040[] = {t_91680}; invoke(t237039, NM(6), SITE(154229), t237040, uint32_t(1)); }); }), ({ const Value t237041 = z_91673; ({ const Value t237042[] = {t_91680}; invoke(t237041, NM(6), SITE(154230), t237042, uint32_t(1)); }); })})});
}
// function 149283
Value w17188(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92017 = c.fn->held_()[0]; const Value a2_92013 = c.fn->held_()[1]; const Value P14_92012 = c.fn->held_()[2];  Value p_92018 = c[0]; 
Value u_92019 = ({ const Value t237647[] = {t_92017, Value(0.6), Value(4.8)}; call(G.S23_4667, undefined, t237647, uint32_t(3)); }); Value x_92020 = ({ const Value t237648[] = {add(a2_92013, Value(0.3)), Value((num(get(P14_92012, NM(156), SITE(154676))) - 1.3)), u_92019}; call(G.mix28_4664, undefined, t237648, uint32_t(3)); });
{ double n3_92021 = 0.0;
for (; (n3_92021 < 9.0); (n3_92021 = (n3_92021 + 1.0))) {
(void)({ const Value t237650 = p_92018; ({ const Value t237651[] = {Value((num(add(x_92020, Value((Jmod(n3_92021, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_92021 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_92021) & i32(1.0))) ? TX(3587) : TX(15081)), Value(0.0)}; invoke(t237650, NM(80), SITE(154677), t237651, uint32_t(5)); }); });
} }
return undefined;
}
// at 149293
Value w17191(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92025 = c.fn->held_()[0]; const Value t0_92026 = c.fn->held_()[1]; const double x_92024 = num(c.fn->held_()[2]);  Value t_92028 = c[0]; 
return made(SHAPE(2391), {({ const Value t237667 = w_92025; ({ const Value t237668[] = {t_92028}; invoke(t237667, NM(6), SITE(154691), t237668, uint32_t(1)); }); }), made(SHAPE(2400), {(less(t_92028, add(t0_92026, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_92028, add(t0_92026, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t237669[] = {t_92028, t0_92026, add(t0_92026, Value(1.8))}; call(G.on9_4668, undefined, t237669, uint32_t(3)); })) ? listed({Value(function(w17192, "", 1, {t_92028, t0_92026, Value(x_92024)}, 2))}) : Value(array()))});
}
// function 149378
Value w17215(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92100 = c[0]; 
const Value t237862 = c2_92100; needObject(t237862); Value P14_92101 = get(t237862, NM(601), SITE(154837)); Value k_92102 = ({ const Value t237863[] = {TX(925), Value((num(get(P14_92101, NM(37), SITE(154838))) - 0.5))}; construct(G.Way2_4423, t237863, uint32_t(2)); }); Value h4_92103 = ({ const Value t237864[] = {TX(2710), get(P14_92101, NM(420), SITE(154839))}; construct(G.Way2_4423, t237864, uint32_t(2)); }); double a2_92104 = (num(get(P14_92101, NM(420), SITE(154840))) - 1.1);
(void)({ const Value t237867 = ({ const Value t237865 = k_92102; ({ const Value t237866[] = {Value(Jmin(a2_92104, num(get(P14_92101, NM(3695), SITE(154841))))), Value(1.25), made(SHAPE(2368), {TX(235), TX(15093), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237865, NM(886), SITE(154842), t237866, uint32_t(3)); }); }); ({ const Value t237868[] = {Value(1.0)}; invoke(t237867, NM(613), SITE(154843), t237868, uint32_t(1)); }); });
Value t0_92105 = get(k_92102, NM(93), SITE(154844));
(void)({ const Value t237873 = ({ const Value t237871 = ({ const Value t237869 = k_92102; ({ const Value t237870[] = {TX(900), Value(5.0), made(SHAPE(95), {TX(235), TX(15093)})}; invoke(t237869, NM(890), SITE(154845), t237870, uint32_t(3)); }); }); ({ const Value t237872[] = {Value((num(get(P14_92101, NM(37), SITE(154846))) - 0.5)), Value(1.3), made(SHAPE(2368), {TX(235), TX(15093), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237871, NM(886), SITE(154847), t237872, uint32_t(3)); }); }); ({ const Value t237874[] = {Value(1.0)}; invoke(t237873, NM(82), SITE(154848), t237874, uint32_t(1)); }); });
(void)({ const Value t237881 = ({ const Value t237879 = ({ const Value t237877 = ({ const Value t237875 = h4_92103; ({ const Value t237876[] = {Value((num(t0_92105) - 0.3))}; invoke(t237875, NM(903), SITE(154849), t237876, uint32_t(1)); }); }); ({ const Value t237878[] = {Value((-1.0))}; invoke(t237877, NM(613), SITE(154850), t237878, uint32_t(1)); }); }); ({ const Value t237880[] = {TX(922), Value(5.2)}; invoke(t237879, NM(890), SITE(154851), t237880, uint32_t(2)); }); }); invoke(t237881, NM(82), SITE(154852), nullptr, uint32_t(0)); });
return made(SHAPE(2371), {get(k_92102, NM(93), SITE(154853)), listed({listed({add(t0_92105, Value(0.1)), TX(925), TX(15094)}), listed({add(t0_92105, Value(3.0)), TX(2710), TX(15095)})}), Value(array()), TX(15096), Value(function(w17216, "at", 1, {h4_92103, k_92102}, 2))});
}
// at 149426
Value w17227(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92141 = c.fn->held_()[0]; const Value t0_92142 = c.fn->held_()[1]; const Value t1_92143 = c.fn->held_()[2]; const double a2_92139 = num(c.fn->held_()[3]);  Value t_92144 = c[0]; 
Value m3_92145 = ({ const Value t238005 = k_92141; ({ const Value t238006[] = {t_92144}; invoke(t238005, NM(6), SITE(154956), t238006, uint32_t(1)); }); });
return made(SHAPE(769), {listed({m3_92145}), (truthy(({ const Value t238008 = ({ const Value t238007[] = {t_92144, Value((num(t0_92142) - 0.5)), add(t1_92143, Value(2.6))}; call(G.on9_4668, undefined, t238007, uint32_t(3)); }); !truthy(t238008) ? t238008 : m3_92145; })) ? listed({Value(function(w17228, "", 1, {m3_92145, Value(a2_92139)}, 2))}) : Value(array()))});
}
// quiet2 149834
Value w17297(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t238438[] = {G.soon_4690}; call(global(NM(1219), SITE(155333)), undefined, t238438, uint32_t(1)); });
(void)(G.until_4689 = Value(0.0));
(void)({ const Value t238439 = G.voice2_4688; invoke(t238439, NM(912), SITE(155334), nullptr, uint32_t(0)); });
return undefined;
}
// open 149959
Value w17308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92317 = c[0]; Value t238482 = c[1]; if (t238482.undef()) t238482 = null; Value only2_92318 = t238482; 
(void)({ const Value t238483 = room7_92317; set(self, NM(392), t238483, SITE(155378)); t238483; });
Value c2_92319 = get(self, NM(3377), SITE(155379));
if ((!truthy(c2_92319) || !truthy(get(self, NM(590), SITE(155380))))) {
return get(self, NM(3706), SITE(155381));
}
if (!equal(get(self, NM(1854), SITE(155382)), c2_92319)) {
{
(void)({ const Value t238484 = c2_92319; set(self, NM(1854), t238484, SITE(155383)); t238484; });
(void)({ const Value t238485 = get(self, NM(3704), SITE(155384)); invoke(t238485, NM(149), SITE(155385), nullptr, uint32_t(0)); });
(void)({ const Value t238486 = get(self, NM(1690), SITE(155386)); invoke(t238486, NM(149), SITE(155387), nullptr, uint32_t(0)); });
(void)({ const Value t238487 = construct(global(NM(428), SITE(155388)), nullptr, uint32_t(0)); set(self, NM(1970), t238487, SITE(155389)); t238487; });
}
}
Value id_92320 = (truthy(only2_92318) ? ({ const Value t238490 = ({ const Value t238489 = ({ Arr* t238488 = array(1); spread(t238488, only2_92318); Value{t238488}; }); invoke(t238489, NM(21), SITE(155390), nullptr, uint32_t(0)); }); invoke(t238490, NM(42), SITE(155391), nullptr, uint32_t(0)); }) : room7_92317);
if (truthy(({ const Value t238495 = ({ const Value t238491 = get(self, NM(1690), SITE(155392)); ({ const Value t238492[] = {id_92320}; invoke(t238491, NM(10), SITE(155393), t238492, uint32_t(1)); }); }); truthy(t238495) ? t238495 : Value(({ Value t238494 = get(self, NM(1520), SITE(155394)); less(t238494, ({ const Value t238493 = global(NM(486), SITE(155395)); invoke(t238493, NM(907), SITE(155396), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3706), SITE(155397));
}
(void)({ const Value t238496 = get(self, NM(1690), SITE(155398)); ({ const Value t238497[] = {id_92320}; invoke(t238496, NM(432), SITE(155399), t238497, uint32_t(1)); }); });
return ({ const Value t238502 = ({ const Value t238500 = ({ const Value t238498 = self; ({ const Value t238499[] = {c2_92319, room7_92317, only2_92318}; invoke(t238498, NM(539), SITE(155400), t238499, uint32_t(3)); }); }); ({ const Value t238501[] = {Value(function(w17309, "", 1, {id_92320, self}, 2))}; invoke(t238500, NM(2313), SITE(155401), t238501, uint32_t(1)); }); }); set(self, NM(3706), t238502, SITE(155402)); t238502; });
}
// function 150254
Value w17347(const Call& c) { (void)c;   const Value x_92443 = c.fn->held_()[0];   
(void)eraseName(x_92443, NM(53));
return undefined;
}
// person 150791
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92710 = c[0]; Value m3_92711 = c[1]; Value s2_92712 = c[2]; 
Value V3_92713 = get(self, NM(2067), SITE(156879)); double y_92714 = ({ double t239998 = ({ Value t239996 = get(V3_92713, NM(33), SITE(156880)); (num(t239996) - ({ Value t239995 = ({ const Value t239994 = get(m3_92711, NM(33), SITE(156881)); truthy(t239994) ? t239994 : Value(0.0); }); (num(t239995) * num(get(V3_92713, NM(107), SITE(156882)))); })); }); (t239998 - (truthy(get(m3_92711, NM(74), SITE(156885))) ? ({ double t239997 = (equal(get(self, NM(392), SITE(156883)), TX(2710)) ? 0.13 : 0.2); (t239997 * num(get(V3_92713, NM(107), SITE(156884)))); }) : 0.0)); }); Value a2_92715 = ({ const Value t239999 = V3_92713; ({ const Value t240000[] = {get(m3_92711, NM(0), SITE(156886))}; invoke(t239999, NM(76), SITE(156887), t240000, uint32_t(1)); }); }); Value L2_92716 = ({ const Value t240003 = ({ Value t240002 = G.LOOKS4_4669; element(t240002, ({ const Value t240001 = get(m3_92711, NM(351), SITE(156888)); truthy(t240001) ? t240001 : get(m3_92711, NM(877), SITE(156889)); })); }); truthy(t240003) ? t240003 : get(G.LOOKS4_4669, NM(878), SITE(156890)); });
(void)({ double t240004 = (0.3 * num(get(V3_92713, NM(107), SITE(156891)))); double t240005 = Jmax(2.0, (0.055 * num(get(V3_92713, NM(107), SITE(156892))))); f1825(x_92710, a2_92715, Value(y_92714), Value(t240004), Value(t240005), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_92717 = ({ Obj* t240006 = object(4); copyInto(t240006, L2_92716); copyInto(t240006, m3_92711); t240006->put(NM(107), ({ const Value t240007 = get(L2_92716, NM(107), SITE(156893)); truthy(t240007) ? t240007 : Value(1.0); })); t240006->put(NM(94), get(self, NM(93), SITE(156894))); Value{t240006}; });
if (truthy(({ const bool t240010 = ({ Value t240008 = get(o_92717, NM(79), SITE(156895)); !equal(t240008, ({ 0.0; undefined; })); }); !t240010 ? Value(t240010) : ({ const Value t240009 = get(o_92717, NM(10), SITE(156896)); truthy(t240009) ? t240009 : get(o_92717, NM(601), SITE(156897)); }); }))) {
(void)({ const double t240011 = 1.0; set(o_92717, NM(606), Value(t240011), SITE(156898)); t240011; });
}
(void)eraseName(o_92717, NM(0));
(void)eraseName(o_92717, NM(33));
(void)f465(x_92710, a2_92715, Value(y_92714), get(V3_92713, NM(107), SITE(156899)), o_92717);
if (truthy(({ const Value t240017 = ({ const Value t240015 = ({ Value t240013; t240013 = ({ const Value t240014 = get(self, NM(1980), SITE(156900)); if (t240014.none()) goto L240012; get(t240014, NM(1844), SITE(156901)); }); L240012: t240013; }); !truthy(t240015) ? t240015 : Value(equal(get(m3_92711, NM(10), SITE(156902)), TX(235))); }); !truthy(t240017) ? t240017 : Value((({ Value t240016 = get(V3_92713, NM(107), SITE(156903)); (num(t240016) * num(get(G.Pen4_3714, NM(74), SITE(156904)))); }) > 30.0)); }))) {
{
Value d_92718 = ({ const Value t240018 = get(m3_92711, NM(85), SITE(156905)); truthy(t240018) ? t240018 : Value(1.0); });
(void)({ const Value t240020 = ({ const Value t240019[] = {x_92710, get(V3_92713, NM(107), SITE(156906))}; construct(G.Pen4_3714, t240019, uint32_t(2)); }); ({ const Value t240021[] = {add(a2_92715, Value(({ double t240022 = (num(d_92718) * 0.33); (t240022 * num(get(V3_92713, NM(107), SITE(156907)))); }))), Value((y_92714 - ({ double t240024 = (({ Value t240023 = get(m3_92711, NM(79), SITE(156908)); equal(t240023, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t240024 * num(get(V3_92713, NM(107), SITE(156909)))); }))), Value(function(w17433, "", 1, {self}, 2))}; invoke(t240020, NM(6), SITE(156910), t240021, uint32_t(3)); }); });
}
}
return undefined;
}
// load 150901
Value w17455(const Call& c) { (void)c;   const Value app_92778 = c.fn->held_()[0];   
return ({ const Value t240177 = get(app_92778, NM(1479), SITE(157054)); ({ const Value t240178[] = {TX(1117), Value(object())}; invoke(t240177, NM(147), SITE(157055), t240178, uint32_t(2)); }); });
}
// card 151149
Value w17504(const Call& c) { (void)c;     Value p_92892 = c[0]; Value x_92893 = c[1]; Value y_92894 = c[2]; Value w_92895 = c[3]; Value l_92896 = c[4]; Value t240531 = c[5]; if (t240531.undef()) t240531 = Value(0.0); Value tilt2_92897 = t240531; 
return ({ const Value t240532 = p_92892; ({ const Value t240533[] = {x_92893, y_92894, Value(function(w17505, "", 1, {w_92895, l_92896}, 2)), tilt2_92897}; invoke(t240532, NM(404), SITE(157413), t240533, uint32_t(4)); }); });
}
// function 151182
Value w17515(const Call& c) { (void)c;     Value p2_92920 = c[0]; 
(void)({ const Value t240574 = p2_92920; ({ const Value t240575[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(3854)}; invoke(t240574, NM(571), SITE(157437), t240575, uint32_t(2)); }); });
(void)({ const Value t240576 = p2_92920; ({ const Value t240577[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4299), Value(0.02)}; invoke(t240576, NM(156), SITE(157438), t240577, uint32_t(3)); }); });
(void)({ const Value t240578 = p2_92920; ({ const Value t240579[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4299), Value(0.02)}; invoke(t240578, NM(146), SITE(157439), t240579, uint32_t(7)); }); });
return undefined;
}
// function 151206
Value w17522(const Call& c) { (void)c;   const Value c2_92933 = c.fn->held_()[0]; const Value t_92934 = c.fn->held_()[1]; const Value kick_92935 = c.fn->held_()[2];  Value p_92937 = c[0]; 
return ({ const Value t240607 = p_92937; ({ const Value t240608[] = {Value((num(get(get(c2_92933, NM(601), SITE(157465)), NM(99), SITE(157466))) - 0.9)), Value(0.02), Value(function(w17523, "", 1, {t_92934, kick_92935}, 2))}; invoke(t240607, NM(404), SITE(157467), t240608, uint32_t(3)); }); });
}
// over17 151282
Value w17538(const Call& c) { (void)c;     Value p_92980 = c[0]; Value x_92981 = c[1]; Value y_92982 = c[2]; Value what_92983 = c[3]; 
return (equal(what_92983, TX(2785)) ? ({ const Value t240659 = p_92980; ({ const Value t240660[] = {x_92981, y_92982, Value(function(w17539, "", 1, {}, 2))}; invoke(t240659, NM(404), SITE(157510), t240660, uint32_t(3)); }); }) : ({ const Value t240661 = p_92980; ({ const Value t240662[] = {x_92981, y_92982, Value(function(w17541, "", 1, {}, 2))}; invoke(t240661, NM(404), SITE(157511), t240662, uint32_t(3)); }); }));
}
// buy 151358
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value d_92992 = c[0]; 
return made(SHAPE(2375), {TX(15208), listed({({ const Value t240681[] = {d_92992, Value(function(w17547, "", 1, {d_92992}, 2)), Value(16.2)}; call(G.scene2_4739, undefined, t240681, uint32_t(3)); })})});
}
// lamps 152257
Value w17678(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93462 = c[0]; 
Value l_93463 = ({ const Value t241786 = G.lot3_4817; ({ const Value t241787[] = {c2_93462}; invoke(t241786, NM(768), SITE(158188), t241787, uint32_t(1)); }); }); Value P14_93464 = ({ const Value t241788 = G.lot3_4817; ({ const Value t241789[] = {l_93463}; invoke(t241788, NM(848), SITE(158189), t241789, uint32_t(1)); }); }); Value X_93465 = ({ const Value t241790 = G.lot3_4817; ({ const Value t241791[] = {l_93463}; invoke(t241790, NM(353), SITE(158190), t241791, uint32_t(1)); }); }); Value G14_93466 = ({ const Value t241792 = G.lot3_4817; ({ const Value t241793[] = {c2_93462}; invoke(t241792, NM(180), SITE(158191), t241793, uint32_t(1)); }); });
return ({ Arr* t241794 = array(2); spread(t241794, ({ const Value t241795 = P14_93464; ({ const Value t241796[] = {Value(function(w17679, "", 2, {c2_93462}, 2))}; invoke(t241795, NM(447), SITE(158192), t241796, uint32_t(1)); }); })); t241794->push(listed({X_93465, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G14_93466)))})); Value{t241794}; });
}
// function 152459
Value w17700(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93560 = c.fn->held_()[0];  Value p3_93567 = c[0]; 
return ({ const Value t242133[] = {p3_93567, made(SHAPE(2470), {get(w_93560, NM(967), SITE(158401)), Value(({ double t242135 = ({ Value t242134 = get(w_93560, NM(76), SITE(158402)); (num(t242134) - num(get(w_93560, NM(88), SITE(158403)))); }); (t242135 / num(get(G.TRUCK2_4824, NM(97), SITE(158404)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_4825, undefined, t242133, uint32_t(2)); });
}
// function 153301
Value w17790(const Call& c) { (void)c;   const Value q2_93997 = c.fn->held_()[0];  Value p_94003 = c[0]; 
return ({ const Value t243381 = p_94003; ({ const Value t243382[] = {Value(0.02), Value(0.016), Value(function(w17791, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_93997))))}; invoke(t243381, NM(404), SITE(159561), t243382, uint32_t(4)); }); });
}
// now 155594
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95190 = get(get(self, NM(399), SITE(161121)), NM(82), SITE(161122)); Value u_95191 = ({ const Value t246421[] = {Value(((num(get(self, NM(93), SITE(161123))) - num(e_95190)) + 0.5))}; call(G.clamp49_4905, undefined, t246421, uint32_t(1)); });
return (({ Value t246423 = get(self, NM(93), SITE(161125)); less(t246423, Value((num(e_95190) - 0.5)), 0); }) ? get(self, NM(93), SITE(161124)) : Value(({ Value t246422 = add(Value((num(e_95190) - 0.5)), u_95191); (num(t246422) - ((num(u_95191) * num(u_95191)) / 2.0)); })));
}
// hold 155599
Value w18151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t246427 = ({ const Value t246425 = ({ const Value t246424 = get(self, NM(755), SITE(161126)); !truthy(t246424) ? t246424 : get(get(self, NM(204), SITE(161127)), NM(1746), SITE(161128)); }); !truthy(t246425) ? t246425 : get(get(self, NM(99), SITE(161129)), NM(3274), SITE(161130)); }); !truthy(t246427) ? t246427 : Value((!truthy(get(self, NM(799), SITE(161131))) || ({ Value t246426 = get(self, NM(32), SITE(161132)); !equal(t246426, get(get(self, NM(99), SITE(161133)), NM(3274), SITE(161134))); }))); }))) {
{
(void)({ const Value t246428 = get(get(self, NM(99), SITE(161135)), NM(3274), SITE(161136)); set(self, NM(32), t246428, SITE(161137)); t246428; });
(void)({ const Value t246429 = global(NM(1081), SITE(161138)); set(self, NM(2308), t246429, SITE(161139)); t246429; });
(void)({ const Value t246430 = null; set(self, NM(799), t246430, SITE(161140)); t246430; });
(void)({ const Value t246431 = self; invoke(t246431, NM(271), SITE(161141), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155638
Value w18159(const Call& c) { (void)c;   const Value E2_95222 = c.fn->held_()[0]; const Value t_95224 = c.fn->held_()[1];  Value p2_95228 = c[0]; 
return ({ const Value t246499 = E2_95222; ({ const Value t246500[] = {p2_95228, t_95224}; invoke(t246499, NM(757), SITE(161235), t246500, uint32_t(2)); }); });
}
// back 155798
Value w18193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(484), SITE(161391)), NM(171), SITE(161392)))) {
{
(void)({ const Value t246677 = get(self, NM(484), SITE(161393)); invoke(t246677, NM(802), SITE(161394), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(({ const bool t246679 = !truthy(get(self, NM(81), SITE(161395))); !t246679 ? Value(t246679) : ({ const Value t246678 = get(self, NM(3760), SITE(161396)); invoke(t246678, NM(3764), SITE(161397), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_95269 = ({ const Value t246680 = get(self, NM(290), SITE(161398)); ({ const Value t246681[] = {TX(15941)}; invoke(t246680, NM(2231), SITE(161399), t246681, uint32_t(1)); }); });
(void)({ Value t246683; t246683 = ({ const Value t246684 = b_95269; if (t246684.none()) goto L246682; invoke(t246684, NM(3762), SITE(161400), nullptr, uint32_t(0)); }); L246682: t246683; });
return Value(!!truthy(b_95269));
}
// function 156180
Value w18283(const Call& c) { (void)c;     Value g_95456 = c[0]; 
return get(g_95456, NM(1843), SITE(162297));
}
// function 156288
Value w18336(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_95574 = c.fn->held_()[0];  Value c2_95577 = c[0]; 
bool sure3_95578 = ({ Value t247864 = get(self, NM(265), SITE(162673)); equal(t247864, ({ const Value t247862 = global(NM(2315), SITE(162674)); ({ const Value t247863[] = {get(c2_95577, NM(890), SITE(162675))}; invoke(t247862, NM(2316), SITE(162676), t247863, uint32_t(1)); }); })); });
return glue({TX(16034), Value((num(({ const Value t247865 = get(self, NM(83), SITE(162677)); ({ const Value t247866[] = {c2_95577}; invoke(t247865, NM(5), SITE(162678), t247866, uint32_t(1)); }); })) - 1.0)), TX(4447), (sure3_95578 ? TX(15980) : TX(26)), TX(183), (equal(get(c2_95577, NM(820), SITE(162679)), TX(13933)) ? TX(4563) : TX(26)), TX(13425), (truthy(get(c2_95577, NM(820), SITE(162680))) ? TX(13426) : TX(26)), TX(13432), ({ const Value t247867[] = {made(SHAPE(2444), {get(g_95574, NM(3634), SITE(162681)), get(c2_95577, NM(990), SITE(162682))})}; call(G.pic_4942, undefined, t247867, uint32_t(1)); }), TX(13359), (sure3_95578 ? TX(16170) : ({ const Value t247868[] = {get(c2_95577, NM(1844), SITE(162683))}; call(G.h3_4949, undefined, t247868, uint32_t(1)); })), TX(15435), (truthy(get(c2_95577, NM(820), SITE(162685))) ? ({ const Value t247869[] = {get(c2_95577, NM(820), SITE(162684))}; call(G.h3_4949, undefined, t247869, uint32_t(1)); }) : ({ const Value t247870[] = {c2_95577}; call(G.sum4_4952, undefined, t247870, uint32_t(1)); })), TX(16026)});
}
// function 157312
Value w18454(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95691 = c.fn->held_()[0];   
(void)(G.woke_5082 = ({ const Value t248498 = global(NM(997), SITE(163252)); invoke(t248498, NM(907), SITE(163253), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t248501 = equal(q2_95691, TX(13315)); !t248501 ? Value(t248501) : ({ const Value t248499 = get(G.body2_4958, NM(43), SITE(163254)); ({ const Value t248500[] = {TX(4362)}; invoke(t248499, NM(2207), SITE(163255), t248500, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5083, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// slide2 157583
Value w18499(const Call& c) { (void)c;     Value k_95745 = c[0]; Value n3_95746 = c[1]; Value v_95747 = c[2]; Value hi_95748 = c[3]; Value t248685 = c[4]; if (t248685.undef()) t248685 = TX(26); Value note2_95749 = t248685; 
return glue({TX(13419), n3_95746, TX(13420), k_95745, TX(16298), k_95745, TX(16299), hi_95748, TX(13424), Value((less(hi_95748, Value(5.0), 1) ? 0.1 : 0.02)), TX(13447), v_95747, TX(16300), note2_95749, TX(13428)});
}
// display 157617
Value w18521(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_95779 = ({ const Value t248840 = get(get(G.S36_4984, NM(1003), SITE(163624)), NM(77), SITE(163625)); truthy(t248840) ? t248840 : G.SIDE_STD_148; });
return glue({call(G.onScreen_5134, undefined, nullptr, uint32_t(0)), ({ const Value t248841[] = {TX(16318), TX(16319), listed({TX(16320), TX(16321), TX(16322)}), get(get(G.S36_4984, NM(1003), SITE(163626)), NM(830), SITE(163627)), ({ Value t248846 = listed({TX(26), TX(16437), glue({TX(16438), ({ const Value t248844 = ({ const Value t248842 = listed({TX(4708), TX(4510), TX(4573), TX(4354), TX(4215), TX(4694)}); ({ const Value t248843[] = {Value(function(w18522, "", 1, {}, 2))}; invoke(t248842, NM(41), SITE(163628), t248843, uint32_t(1)); }); }); ({ const Value t248845[] = {TX(2680)}; invoke(t248844, NM(42), SITE(163629), t248845, uint32_t(1)); }); }), TX(2624)})}); element(t248846, get(get(G.S36_4984, NM(1003), SITE(163630)), NM(830), SITE(163631))); })}; call(G.ask_5119, undefined, t248841, uint32_t(5)); }), ({ const Value t248847[] = {TX(16439), TX(16440), listed({TX(16322), TX(16441)}), get(get(G.S36_4984, NM(1003), SITE(163632)), NM(73), SITE(163633))}; call(G.ask_5119, undefined, t248847, uint32_t(4)); }), ({ const Value t248848[] = {TX(16442), TX(16443), listed({TX(16383), TX(16384)}), get(get(G.S36_4984, NM(1003), SITE(163634)), NM(18), SITE(163635)), TX(16444)}; call(G.ask_5119, undefined, t248848, uint32_t(5)); }), ({ const Value t248849[] = {TX(16445), TX(16446), listed({TX(16322), TX(16447), TX(16448), TX(16449), TX(16383)}), get(get(G.S36_4984, NM(1003), SITE(163636)), NM(233), SITE(163637)), (truthy(get(get(G.S36_4984, NM(2184), SITE(163638)), NM(233), SITE(163639))) ? TX(26) : TX(16450))}; call(G.ask_5119, undefined, t248849, uint32_t(5)); }), ({ const Value t248850[] = {TX(16451), TX(16452), G.SENSE_69, get(get(G.S36_4984, NM(1003), SITE(163640)), NM(2365), SITE(163641)), ({ Value t248851 = listed({TX(16453), TX(16454), TX(16455), TX(16456)}); element(t248851, get(get(G.S36_4984, NM(1003), SITE(163642)), NM(2365), SITE(163643))); })}; call(G.ask_5119, undefined, t248850, uint32_t(5)); }), (truthy(get(get(G.S36_4984, NM(1003), SITE(163646)), NM(2365), SITE(163647))) ? ({ const Value t248854 = ({ const Value t248852 = listed({TX(1092), TX(4651)}); ({ const Value t248853[] = {Value(function(w18523, "", 1, {}, 2))}; invoke(t248852, NM(41), SITE(163644), t248853, uint32_t(1)); }); }); ({ const Value t248855[] = {TX(26)}; invoke(t248854, NM(42), SITE(163645), t248855, uint32_t(1)); }); }) : TX(26)), ({ const Value t248856[] = {TX(16457), TX(16458), listed({TX(16383), TX(16459), TX(16413)}), get(get(G.S36_4984, NM(1003), SITE(163648)), NM(2229), SITE(163649)), ({ Value t248857 = listed({TX(16460), TX(16461), TX(16462)}); element(t248857, get(get(G.S36_4984, NM(1003), SITE(163650)), NM(2229), SITE(163651))); })}; call(G.ask_5119, undefined, t248856, uint32_t(5)); }), (truthy(get(get(G.S36_4984, NM(1003), SITE(163655)), NM(73), SITE(163656))) ? TX(26) : ({ const Value t248858[] = {TX(16463), TX(16464), ({ Arr* t248859 = array(2); t248859->push(TX(16465)); spread(t248859, ({ const Value t248860 = G.EXTRA_199; ({ const Value t248861[] = {Value(function(w18524, "", 1, {}, 2))}; invoke(t248860, NM(41), SITE(163652), t248861, uint32_t(1)); }); })); Value{t248859}; }), get(get(G.S36_4984, NM(1003), SITE(163653)), NM(1921), SITE(163654))}; call(G.ask_5119, undefined, t248858, uint32_t(4)); })), TX(16466), lengthOf(sd_95779, SITE(163657)), TX(16467), ({ const Value t248866 = ({ const Value t248864 = ({ const Value t248862 = global(NM(2), SITE(163658)); ({ const Value t248863[] = {G.SIDE_147}; invoke(t248862, NM(3), SITE(163659), t248863, uint32_t(1)); }); }); ({ const Value t248865[] = {Value(function(w18525, "", 1, {sd_95779}, 2))}; invoke(t248864, NM(41), SITE(163660), t248865, uint32_t(1)); }); }); ({ const Value t248867[] = {TX(26)}; invoke(t248866, NM(42), SITE(163661), t248867, uint32_t(1)); }); }), TX(16468), (truthy(get(get(G.S36_4984, NM(1003), SITE(163662)), NM(77), SITE(163663))) ? TX(16469) : TX(26)), ({ const Value t248868[] = {TX(16470), TX(16471), listed({TX(16383), TX(16384)}), get(get(G.S36_4984, NM(1003), SITE(163664)), NM(3786), SITE(163665)), TX(16472)}; call(G.ask_5119, undefined, t248868, uint32_t(5)); })});
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f92, "germanykit.js:7 col"}, {(const void*)w92, "germanykit.js:7 col"},
{(const void*)w147, "waterface.js:36 function"},
{(const void*)w184, "germanydom.js:26 function"},
{(const void*)f201, "alpsview.js:27 r"},
{(const void*)f206, "alpsview.js:106 P14"},
{(const void*)f439, "roadcars.js:137 pool4"},
{(const void*)w737, "roadstop.js:34 function"},
{(const void*)w782, "restplace.js:38 function"},
{(const void*)w814, "restplace.js:76 function"},
{(const void*)w988, "stationlocal.js:147 function"},
{(const void*)w1043, "stationwild.js:19 function"},
{(const void*)g1055, "stationwild.js:25 function"}, {(const void*)w1055, "stationwild.js:25 function"},
{(const void*)w1359, "stationmoon.js:30 function"},
{(const void*)f1420, "roadsky.js:54 X"},
{(const void*)w1422, "africabeasts.js:87 function"},
{(const void*)f1492, "carpipes.js:44 put5"},
{(const void*)w1527, "carart.js:1236 function"},
{(const void*)w1547, "carart.js:1299 function"},
{(const void*)w1613, "carart.js:1453 function"},
{(const void*)f1643, "roadcut.js:40 blob3"},
{(const void*)f1749, "roadpaint.js:90 curb"},
{(const void*)w1854, "light.js:134 function"},
{(const void*)f1889, "roadview.js:302 show3"},
{(const void*)w2010, "roadview.js:511 function"},
{(const void*)f2052, "roadview.js:604 sign4"}, {(const void*)w2052, "roadview.js:604 sign4"},
{(const void*)f2137, "roadview.js:247 farAt"},
{(const void*)f2172, "roadview.js:519 back4"}, {(const void*)w2172, "roadview.js:519 back4"},
{(const void*)f2380, "nevadaland.js:165 tiles3"},
{(const void*)w2381, "nevadaland.js:165 function"},
{(const void*)f2422, "nevadacity.js:150 carpet"},
{(const void*)f2423, "nevadacity.js:152 skyrow"},
{(const void*)f2462, "africalittles.js:16 woman"},
{(const void*)f2575, "asiaview.js:118 flush2"},
{(const void*)f2648, "asiaplaces.js:69 skyline3"},
{(const void*)f2817, "floridaplaces.js:92 garage3"},
{(const void*)f2833, "floridaplaces.js:128 band5"},
{(const void*)f2887, "moontown.js:148 flyers"},
{(const void*)f2997, "mooncity.js:143 hauliers"},
{(const void*)f3030, "mooncity.js:186 y"},
{(const void*)f3031, "mooncity.js:188 farWall"},
{(const void*)w3110, "moonsky.js:80 function"},
{(const void*)f3202, "dreamview.js:96 lattice"},
{(const void*)f3285, "japantokyo.js:75 slimtower"},
{(const void*)w3398, "japantowns.js:30 function"},
{(const void*)f3443, "japansights.js:85 bigferry"}, {(const void*)w3443, "japansights.js:85 bigferry"},
{(const void*)f3564, "form3.js:17 solid3"},
{(const void*)w3578, "form3.js:62 function"},
{(const void*)f3675, "form3.js:156 round13"},
{(const void*)w3819, "skin.js:13 front"},
{(const void*)w3856, "skin.js:37 function"},
{(const void*)f3882, "solid.js:21 plain8"},
{(const void*)f3903, "solid.js:39 wideH"}, {(const void*)w3903, "solid.js:39 wideH"},
{(const void*)f3920, "solid.js:57 W6"}, {(const void*)w3920, "solid.js:57 W6"},
{(const void*)w4032, "traffic.js:28 function"},
{(const void*)w4037, "traffic.js:35 bump2"},
{(const void*)f4083, "traffic.js:563 bikehat"},
{(const void*)w4299, "builder.js:123 function"},
{(const void*)f4304, "builder.js:14 shelf"},
{(const void*)f4307, "builder.js:14 knows"},
{(const void*)f4524, "career.js:717 drop2"},
{(const void*)w4603, "career.js:855 function"},
{(const void*)w4640, "shoprudy.js:31 function"},
{(const void*)w4804, "shopollie.js:132 function"},
{(const void*)w4893, "shophome.js:57 function"},
{(const void*)w4902, "shophome.js:64 function"},
{(const void*)w5052, "shopshed.js:240 function"},
{(const void*)f5241, "shopacts.js:174 build6"},
{(const void*)f5290, "shopdeal.js:86 buy"},
{(const void*)f5379, "main.js:62 loadCar"},
{(const void*)w5396, "main.js:114 say3"},
{(const void*)f5411, "main.js:203 spray"},
{(const void*)w5479, "report.js:18 function"},
{(const void*)w5621, "draw.js:91 label"},
{(const void*)w5686, "draw.js:223 function"},
{(const void*)f5744, "dials2.js:91 part"},
{(const void*)f5762, "dials2.js:145 cut3"},
{(const void*)w5825, "dials2.js:311 max"},
{(const void*)w6013, "dials.js:291 live"},
{(const void*)w6177, "germanykit.js:69 mirror"},
{(const void*)w6191, "form.js:41 fill"},
{(const void*)w6194, "form.js:42 clip"},
{(const void*)f6278, "germanyview.js:92 h4"},
{(const void*)w6333, "germanydom.js:21 function"},
{(const void*)w6371, "germanydom.js:101 day"},
{(const void*)w6469, "alpsview.js:148 skiers"},
{(const void*)w6481, "alpsview.js:160 snowblower"},
{(const void*)w6545, "germanysights.js:116 brickchurch"},
{(const void*)w6990, "roadhand.js:43 want"},
{(const void*)w6997, "roadhand.js:63 waits"},
{(const void*)w7047, "traffic.js:151 function"},
{(const void*)w7120, "figure.js:70 ohno"},
{(const void*)w7156, "figure.js:106 pushup"},
{(const void*)w7201, "fauna.js:110 STRIDE"},
{(const void*)w7333, "stationroom.js:24 function"},
{(const void*)w7358, "roadstop.js:47 tint"},
{(const void*)w7360, "roadstop.js:47 glow"},
{(const void*)f7390, "roadstop.js:128 room7"},
{(const void*)w7415, "roadstop.js:180 function"},
{(const void*)w7459, "stationlocal.js:36 function"},
{(const void*)w7492, "stationplays.js:23 snack"},
{(const void*)g7514, "stationplays.js:84 function"}, {(const void*)w7514, "stationplays.js:84 function"},
{(const void*)w7527, "stationplays.js:92 function"},
{(const void*)w7552, "stationplays.js:106 function"},
{(const void*)w7556, "stationplays.js:106 function"},
{(const void*)g7599, "stationlife.js:28 go"}, {(const void*)w7599, "stationlife.js:28 go"},
{(const void*)w7620, "stationlife.js:72 me"},
{(const void*)w7655, "stationlife.js:107 snd"},
{(const void*)w7697, "stationlife.js:170 vac"},
{(const void*)w7794, "stationlife.js:256 ball"},
{(const void*)w7898, "carlines.js:74 soft"},
{(const void*)w7906, "bodylight.js:11 blur"},
{(const void*)f7969, "carart.js:1293 f3"},
{(const void*)w8028, "roadage.js:53 function"},
{(const void*)w8032, "roadage.js:53 function"},
{(const void*)w8124, "cloudpaint.js:10 perlin"},
{(const void*)w8205, "clouds.js:119 function"},
{(const void*)w8243, "weather.js:132 puddle"},
{(const void*)f8393, "weatherview.js:144 high4"},
{(const void*)w8538, "alpssights.js:35 lakeferry"},
{(const void*)w8631, "alpsvillage.js:75 function"},
{(const void*)w8690, "alpsregions.js:5 autumn"},
{(const void*)w8727, "alpslittles.js:23 boccia"},
{(const void*)w8772, "alps.js:9 function"},
{(const void*)w8888, "nevadaview.js:233 function"},
{(const void*)w8970, "nevadaland.js:11 mesa2"},
{(const void*)w8992, "nevadaland.js:31 tamarisk"},
{(const void*)w9108, "nevadasights.js:27 saltworks"},
{(const void*)w9167, "nevadasights.js:96 function"},
{(const void*)w9211, "nevadasights.js:148 digsite"},
{(const void*)w9301, "nevadalittles.js:96 hoops"},
{(const void*)w9353, "nevadalittles.js:154 digteam"},
{(const void*)f9707, "africaview.js:59 g"},
{(const void*)w9713, "africaview.js:65 taxirank"},
{(const void*)f9736, "africaview.js:154 mat5"}, {(const void*)w9736, "africaview.js:154 mat5"},
{(const void*)w9787, "africamarket.js:13 function"},
{(const void*)w9808, "africamarket.js:30 grill"},
{(const void*)w9816, "africamarket.js:35 function"},
{(const void*)w10095, "asiaplaces.js:212 function"},
{(const void*)w10123, "asiaplaces.js:250 noviceride"},
{(const void*)w10214, "africaplaces.js:182 rockart"},
{(const void*)w10225, "africaplaces.js:201 grapepickers"},
{(const void*)w10375, "asiabazaar.js:58 function"},
{(const void*)w10421, "asia.js:62 function"},
{(const void*)w10640, "floridaplaces.js:9 day13"},
{(const void*)w10685, "floridaplaces.js:161 function"},
{(const void*)w10815, "floridaplaces.js:300 B4"},
{(const void*)w10845, "floridacity.js:52 function"},
{(const void*)w10856, "florida.js:11 beach3"},
{(const void*)w10934, "moonplace.js:11 function"},
{(const void*)w11042, "moontown.js:52 line"},
{(const void*)w11089, "moontown.js:106 ramp"},
{(const void*)w11097, "moontown.js:116 guide"},
{(const void*)f11116, "mooncity.js:15 wall4"},
{(const void*)w11122, "mooncity.js:16 domePlace"},
{(const void*)w11167, "mooncity.js:240 s"},
{(const void*)w11171, "mooncity.js:241 may"},
{(const void*)w11379, "dream.js:12 highland"},
{(const void*)w11414, "japankit.js:20 function"},
{(const void*)w11426, "japankit.js:51 function"},
{(const void*)w11473, "japankit.js:121 function"},
{(const void*)w11527, "japantowns.js:6 shoji"},
{(const void*)w11564, "japanplaces.js:28 greenhouses"},
{(const void*)w11627, "japanplaces.js:84 skihill"},
{(const void*)w11752, "japanlittles.js:131 deerpark"},
{(const void*)w11758, "japanlittles.js:136 bearsign"},
{(const void*)w11767, "japanlittles.js:145 snowman"},
{(const void*)w11896, "stamps.js:68 function"},
{(const void*)w12150, "moon.js:127 function"},
{(const void*)w12197, "moon.js:147 falls"},
{(const void*)w12225, "moon.js:155 function"},
{(const void*)w12231, "moon.js:162 function"},
{(const void*)w12293, "form3.js:11 green3"},
{(const void*)w12326, "houses.js:9 hintOf"},
{(const void*)w12329, "meet.js:1 STRIP"},
{(const void*)w12412, "scene.js:55 colours"},
{(const void*)f12415, "scene.js:63 one7"},
{(const void*)w12432, "scene.js:74 function"},
{(const void*)f12438, "scene.js:80 G14"},
{(const void*)w12522, "scene.js:166 function"},
{(const void*)w12657, "solid.js:4 function"},
{(const void*)w12681, "traffic.js:16 inside7"},
{(const void*)w12714, "traffic.js:113 function"},
{(const void*)w12751, "traffic.js:191 back"},
{(const void*)w12790, "traffic.js:263 function"},
{(const void*)w12880, "traffic.js:419 lid"},
{(const void*)w12978, "traffic.js:588 function"},
{(const void*)w12983, "traffic.js:600 function"},
{(const void*)w13022, "traffic.js:653 first"},
{(const void*)w13096, "eight.js:352 dash"},
{(const void*)w13249, "street.js:4 sym"},
{(const void*)w13259, "street.js:16 mirror7"},
{(const void*)w13352, "icons.js:202 front"},
{(const void*)w13377, "icons.js:496 bonnet"},
{(const void*)w13391, "icons.js:644 dash"},
{(const void*)w13408, "cars3.js:62 front"},
{(const void*)f13414, "cars3.js:98 p"},
{(const void*)w13491, "cars2.js:374 dash"},
{(const void*)w13607, "maker.js:10 gone"},
{(const void*)w13710, "moonview.js:66 sheet"},
{(const void*)w13856, "view.js:99 lights"},
{(const void*)w13870, "view.js:118 shade"},
{(const void*)w13971, "clocks.js:285 function"},
{(const void*)w14000, "room.js:28 f"},
{(const void*)w14021, "room.js:48 function"},
{(const void*)w14030, "room.js:59 mirror"},
{(const void*)w14108, "cars3.js:44 door"},
{(const void*)w14131, "cab.js:15 constructor"},
{(const void*)w14282, "shopthings.js:39 fade"},
{(const void*)w14342, "shopthings.js:128 function"},
{(const void*)w14402, "shopwrecks.js:99 function"},
{(const void*)w14408, "heat.js:3 clamp17"},
{(const void*)w14416, "heat.js:12 function"},
{(const void*)w14430, "scene.js:87 function"},
{(const void*)w14476, "scene.js:199 fx"},
{(const void*)w14678, "strip.js:14 event"},
{(const void*)w14683, "strip.js:20 close3"},
{(const void*)w14871, "crowd.js:234 cue"},
{(const void*)w14893, "crowd.js:264 function"},
{(const void*)w14921, "surroundlife.js:8 work"},
{(const void*)w14944, "surroundlife.js:32 function"},
{(const void*)w14969, "surroundlife.js:58 function"},
{(const void*)w14986, "surroundlife.js:76 function"},
{(const void*)w15012, "surroundlife.js:103 function"},
{(const void*)w15061, "surroundlife.js:156 function"},
{(const void*)w15070, "surroundlife.js:165 function"},
{(const void*)w15115, "surroundlife.js:206 dry5"},
{(const void*)w15157, "surround.js:46 function"},
{(const void*)w15176, "surround.js:65 function"},
{(const void*)w15231, "surround.js:123 function"},
{(const void*)w15307, "surround.js:198 step"},
{(const void*)w15312, "surround.js:215 cast"},
{(const void*)w15329, "surround.js:231 function"},
{(const void*)w15423, "station.js:133 function"},
{(const void*)w15480, "station.js:227 function"},
{(const void*)f15519, "announcer.js:36 of2"},
{(const void*)w15679, "roaddock.js:21 function"},
{(const void*)w15702, "tour.js:19 today"},
{(const void*)w15717, "tour.js:43 end"},
{(const void*)w15730, "tour.js:57 outside"},
{(const void*)f15751, "tour.js:104 q2"},
{(const void*)w15914, "career.js:196 odoCurve"},
{(const void*)w15923, "career.js:220 mixPace"},
{(const void*)w15932, "career.js:225 function"},
{(const void*)w16020, "career.js:451 function"},
{(const void*)w16058, "career.js:462 ok"},
{(const void*)w16074, "career.js:464 ok"},
{(const void*)w16093, "career.js:515 function"},
{(const void*)w16117, "career.js:530 function"},
{(const void*)w16209, "career.js:814 winterCar"},
{(const void*)w16288, "career.js:916 function"},
{(const void*)w16300, "career.js:920 function"},
{(const void*)w16344, "career.js:949 function"},
{(const void*)w16356, "career.js:951 function"},
{(const void*)w16402, "careerrun.js:76 rival"},
{(const void*)w16420, "shoprudy.js:1 LIVE"},
{(const void*)w16466, "shoprudy.js:72 function"},
{(const void*)w16511, "shopmarta.js:36 function"},
{(const void*)w16554, "shopollie.js:1 HALF"},
{(const void*)w16596, "shopollie.js:5 S17"},
{(const void*)w16622, "shopollie.js:79 burrow"},
{(const void*)w16729, "shopollie.js:184 at"},
{(const void*)w16773, "shophome.js:1 things"},
{(const void*)w16803, "shopdrive.js:58 function"},
{(const void*)w16805, "shopdrive.js:59 function"},
{(const void*)w16852, "shophome.js:30 under8"},
{(const void*)w16865, "shophome.js:39 mowed"},
{(const void*)w16969, "shophome.js:146 function"},
{(const void*)w17053, "shopshed.js:109 at"},
{(const void*)w17188, "shoplife.js:31 function"},
{(const void*)w17191, "shoplife.js:32 at"},
{(const void*)w17215, "shoplife.js:39 function"},
{(const void*)w17227, "shoplife.js:44 at"},
{(const void*)w17297, "shopvoice.js:81 quiet2"},
{(const void*)w17308, "shopsound.js:25 open"},
{(const void*)w17347, "shop.js:14 function"},
{(const void*)w17432, "shop.js:106 person"},
{(const void*)w17455, "shopview.js:18 load"},
{(const void*)w17504, "shopdeal.js:38 card"},
{(const void*)w17515, "shopdeal.js:47 function"},
{(const void*)w17522, "shopdeal.js:54 function"},
{(const void*)w17538, "shopdeal.js:83 over17"},
{(const void*)w17546, "shopdeal.js:106 buy"},
{(const void*)w17678, "firstplaces.js:119 lamps"},
{(const void*)w17700, "firstplaces.js:158 function"},
{(const void*)w17790, "firstevening.js:167 function"},
{(const void*)w18150, "weekcard.js:196 now"},
{(const void*)w18151, "weekcard.js:198 hold"},
{(const void*)w18159, "weekcard.js:207 function"},
{(const void*)w18193, "careerview.js:80 back"},
{(const void*)w18283, "careerview.js:189 function"},
{(const void*)w18336, "careerview.js:248 function"},
{(const void*)w18454, "main.js:245 function"},
{(const void*)w18499, "main.js:297 slide2"},
{(const void*)w18521, "main.js:315 display"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
