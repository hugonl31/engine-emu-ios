#include "game.hpp"
// h4 10049
Value f79(double u_7938, double t0_7930, Value H6_7917, Value memo2_7923) { 
double q2_7939 = Jmin(1.2, (u_7938 / t0_7930));
return ((q2_7939 < 0.5) ? add(H6_7917, Value((((num(get(memo2_7923, NM(120), SITE(616))) - num(H6_7917)) * q2_7939) * 2.0))) : ({ Value t782 = get(memo2_7923, NM(120), SITE(617)); add(t782, Value((({ Value t781 = get(memo2_7923, NM(121), SITE(618)); (num(t781) - num(get(memo2_7923, NM(120), SITE(619)))); }) * ((q2_7939 * 2.0) - 1.0)))); }));
}
// half5 10086
Value f85(Value l_7972) { 
Value r_7973 = Value(array());
for (Walk t833(l_7972); t833.next();) { Value q2_7974 = t833.now();
{
while ((less(lengthOf(r_7973, SITE(663)), Value(1.0), 1) && (({ Value t834 = element(r_7973, (num(lengthOf(r_7973, SITE(664))) - 2.0)); f84(t834, element(r_7973, (num(lengthOf(r_7973, SITE(665))) - 1.0)), q2_7974); }) <= 0.0))) {
(void)({ const Value t835 = r_7973; invoke(t835, NM(217), SITE(666), nullptr, uint32_t(0)); });
}
(void)({ const Value t836 = r_7973; ({ const Value t837[] = {q2_7974}; invoke(t836, NM(2), SITE(667), t837, uint32_t(1)); }); });
}
}
(void)({ const Value t838 = r_7973; invoke(t838, NM(217), SITE(668), nullptr, uint32_t(0)); });
return r_7973;
}
// line 11040
Value f167(Value x_8633, Value y_8634) { Globals& G = *now_; 
if (!G.has_449) {
{
(void)(G.has_449 = true);
(void)(G.ax_451 = x_8633);
(void)(G.ay_452 = y_8634);
(void)({ const Value t1856 = get(G.P2_434, NM(180), SITE(1209)); ({ const Value t1857[] = {G.c_436, x_8633, y_8634}; invoke(t1856, NM(241), SITE(1210), t1857, uint32_t(3)); }); });
return undefined;
}
}
double u_8635 = (num(x_8633) - num(G.ax_451)); double v_8636 = (num(y_8634) - num(G.ay_452)); double d_8637 = ({ double t1860 = ({ double t1858 = u_8635; (t1858 * u_8635); }); (t1860 + ({ double t1859 = v_8636; (t1859 * v_8636); })); });
if (((G.held_450 && !G.open_460) && ((({ double t1861 = d_8637; (t1861 < G.far_459); }) || (({ double t1864 = ({ double t1862 = G.lx_455; (t1862 * v_8636); }); (t1864 - ({ double t1863 = G.ly_456; (t1863 * u_8635); })); }) < 0.0)) || (({ double t1867 = ({ double t1865 = u_8635; (t1865 * G.hy_458); }); (t1867 - ({ double t1866 = v_8636; (t1866 * G.hx_457); })); }) < 0.0)))) {
{
(void)({ const Value t1868 = get(G.P2_434, NM(180), SITE(1211)); ({ const Value t1869[] = {G.c_436, G.px_453, G.py_454}; invoke(t1868, NM(241), SITE(1212), t1869, uint32_t(3)); }); });
(void)(G.ax_451 = G.px_453);
(void)(G.ay_452 = G.py_454);
(void)(G.held_450 = false);
(void)(u_8635 = (num(x_8633) - num(G.ax_451)));
(void)(v_8636 = (num(y_8634) - num(G.ay_452)));
(void)(d_8637 = ({ double t1872 = ({ double t1870 = u_8635; (t1870 * u_8635); }); (t1872 + ({ double t1871 = v_8636; (t1871 * v_8636); })); }));
}
}
double e_8638 = ({ double t1874 = G.THIN2_448; (t1874 / ({ Value t1873 = (less(G.kx_444, Value(0.0), 0) ? Value((-num(G.kx_444))) : G.kx_444); Jmax(num(t1873), num((less(G.ky_445, Value(0.0), 0) ? Value((-num(G.ky_445))) : G.ky_445))); })); }); double q2_8639 = (e_8638 / ({ const double t1875 = std::sqrt(d_8637); truthy(t1875) ? t1875 : 1e-9; })); double a2_8640 = ({ double t1876 = u_8635; (t1876 + (q2_8639 * v_8636)); }); double b_8641 = ({ double t1877 = v_8636; (t1877 - (q2_8639 * u_8635)); }); double g_8642 = ({ double t1878 = u_8635; (t1878 - (q2_8639 * v_8636)); }); double h4_8643 = ({ double t1879 = v_8636; (t1879 + (q2_8639 * u_8635)); });
if ((!G.held_450 || G.open_460)) {
{
(void)(G.held_450 = true);
(void)(G.open_460 = (d_8637 <= (e_8638 * e_8638)));
(void)(G.lx_455 = a2_8640);
(void)(G.ly_456 = b_8641);
(void)(G.hx_457 = g_8642);
(void)(G.hy_458 = h4_8643);
}
} else {
{
if ((({ double t1880 = (G.lx_455 * b_8641); (t1880 - (G.ly_456 * a2_8640)); }) > 0.0)) {
{
(void)(G.lx_455 = a2_8640);
(void)(G.ly_456 = b_8641);
}
}
if ((({ double t1881 = (g_8642 * G.hy_458); (t1881 - (h4_8643 * G.hx_457)); }) > 0.0)) {
{
(void)(G.hx_457 = g_8642);
(void)(G.hy_458 = h4_8643);
}
}
}
}
(void)(G.far_459 = d_8637);
(void)(G.px_453 = x_8633);
(void)(G.py_454 = y_8634);
return undefined;
}
// put7 11622
Value f178(Value l_8758, Value col_8759, double al_8760, Value c2_8705, Value css12_8706) { 
if ((!truthy(lengthOf(l_8758, SITE(1362))) || (al_8760 < 0.01))) {
return undefined;
}
(void)({ const Value t2058 = c2_8705; invoke(t2058, NM(174), SITE(1363), nullptr, uint32_t(0)); });
for (Walk t2059(l_8758); t2059.next();) { const Value t2060 = listOf(t2059.now()); Value x_8761 = element(t2060, 0.0); Value y_8762 = element(t2060, 1.0); Value w_8763 = element(t2060, 2.0); Value h4_8764 = element(t2060, 3.0);
{
(void)({ const Value t2061 = c2_8705; ({ const Value t2062[] = {x_8761, y_8762}; invoke(t2061, NM(181), SITE(1364), t2062, uint32_t(2)); }); });
(void)({ const Value t2063 = c2_8705; ({ const Value t2064[] = {add(x_8761, Value((num(w_8763) * 0.3))), Value((num(y_8762) - (num(h4_8764) * 0.5)))}; invoke(t2063, NM(180), SITE(1365), t2064, uint32_t(2)); }); });
(void)({ const Value t2065 = c2_8705; ({ const Value t2066[] = {add(x_8761, Value((num(w_8763) * 0.72))), Value((num(y_8762) - (num(h4_8764) * 0.4)))}; invoke(t2065, NM(180), SITE(1366), t2066, uint32_t(2)); }); });
(void)({ const Value t2067 = c2_8705; ({ const Value t2068[] = {add(x_8761, w_8763), y_8762}; invoke(t2067, NM(180), SITE(1367), t2068, uint32_t(2)); }); });
(void)({ const Value t2069 = c2_8705; ({ const Value t2070[] = {add(x_8761, Value((num(w_8763) * 0.5))), add(y_8762, Value((num(h4_8764) * 0.5)))}; invoke(t2069, NM(180), SITE(1368), t2070, uint32_t(2)); }); });
}
}
(void)({ const Value t2072 = ({ const Value t2071[] = {col_8759, Value(al_8760)}; call(css12_8706, undefined, t2071, uint32_t(2)); }); set(c2_8705, NM(25), t2072, SITE(1369)); t2072; });
(void)({ const Value t2073 = c2_8705; invoke(t2073, NM(176), SITE(1370), nullptr, uint32_t(0)); });
return undefined;
}
// f0 12253
Value f196(double X_8982, Value PY_8973, Value land2_8971) { 
return ({ const Value t2535[] = {({ const Value t2536 = land2_8971; ({ const Value t2537[] = {Value(X_8982), Value(112.0)}; invoke(t2536, NM(53), SITE(1685), t2537, uint32_t(2)); }); }), Value(112.0)}; call(PY_8973, undefined, t2535, uint32_t(2)); });
}
// has9 12310
bool f205(double i_9032, Value N8_9017, Value land2_9023, Value i0_9016, Value dx_9019, Value world_9024) { 
return ((less(Value(i_9032), N8_9017, 0) && less(({ const Value t2583 = land2_9023; ({ const Value t2584[] = {Value((num(add(i0_9016, Value(i_9032))) * num(dx_9019)))}; invoke(t2583, NM(63), SITE(1710), t2584, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2585 = world_9024; ({ const Value t2586[] = {Value((num(add(i0_9016, Value(i_9032))) * num(dx_9019))), Value(function(w206, "", 1, {}, 2))}; invoke(t2585, NM(317), SITE(1711), t2586, uint32_t(2)); }); }), Value(0.85), 1));
}
// foot8 14863
double f256(double q2_9424, Value a2_9418, Value y_9372, double W9_9376, Value m3_9370, double H6_9377, Value i_9364) { 
return ((({ Value t3577 = element(a2_9418, 1.0); (num(t3577) - (num(y_9372) - (f252((1.0 + (q2_9424 / W9_9376)), H6_9377, i_9364) * num(m3_9370)))); }) / num(m3_9370)) - 2.0);
}
// beach4 19845
Value f393(Value q2_10300, Box* REG_9856) { 
return ({ const Value t5297 = f392(q2_10300, REG_9856); !truthy(t5297) ? t5297 : Value(!truthy(f374(q2_10300, TX(223), REG_9856))); });
}
// function 19860
Value w403(const Call& c) { (void)c;     Value a2_10318 = c[0]; Value q2_10319 = c[1]; 
return Value(Jmod(num(({ double t5328 = (num(a2_10318) * 31.0); add(Value(t5328), ({ const Value t5326 = q2_10319; ({ const Value t5327[] = {Value(0.0)}; invoke(t5326, NM(166), SITE(3404), t5327, uint32_t(1)); }); })); })), 99991.0));
}
// cone 26867
Value w592(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value disc_11546 = c.fn->held_()[4]; const Value o_11548 = c.fn->held_()[5];   
(void)({ const Value t8270[] = {listed({listed({Value((num(x_11550) - 0.03)), add(y_11551, Value(0.06))}), listed({add(x_11550, Value(0.045)), add(y_11551, Value(0.06))}), listed({add(x_11550, Value(0.008)), Value((num(y_11551) - 0.08))})}), ({ const Value t8271[] = {TX(393)}; call(tint4_11542, undefined, t8271, uint32_t(1)); })}; call(area5_11545, undefined, t8270, uint32_t(2)); });
(void)({ const Value t8272[] = {add(x_11550, Value(0.008)), add(y_11551, Value(0.1)), Value(0.055), ({ const Value t8273[] = {({ const Value t8274 = get(o_11548, NM(165), SITE(5705)); truthy(t8274) ? t8274 : TX(394); })}; call(tint4_11542, undefined, t8273, uint32_t(1)); })}; call(disc_11546, undefined, t8272, uint32_t(4)); });
return undefined;
}
// broom 26928
Value w608(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ Value t8341 = listed({listed({Value((num(x_11550) - 0.06)), add(y_11551, Value(0.5))}), listed({add(x_11550, Value(0.16)), Value(0.06)})}); f580(t8341, 0.03, ({ const Value t8340[] = {TX(411)}; call(tint4_11542, undefined, t8340, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8342[] = {listed({listed({add(x_11550, Value(0.1)), Value(0.12)}), listed({add(x_11550, Value(0.2)), Value(0.12)}), listed({add(x_11550, Value(0.3)), Value(0.0)}), listed({add(x_11550, Value(0.06)), Value(0.0)})}), ({ const Value t8343[] = {TX(412)}; call(tint4_11542, undefined, t8343, uint32_t(1)); })}; call(area5_11545, undefined, t8342, uint32_t(2)); });
return undefined;
}
// function 31257
Value w818(const Call& c) { (void)c;     Value e_12867 = c[0]; Value g_12868 = c[1]; 
return Value(({ Value t13101 = element(g_12868, 0.0); (num(t13101) - num(element(e_12867, 0.0))); }));
}
// face5 31742
Value f825(Value q3_12925, Value f3_12926, Value c2_12899) { 
(void)({ const Value t13243 = c2_12899; invoke(t13243, NM(174), SITE(8598), nullptr, uint32_t(0)); });
(void)({ const Value t13244 = q3_12925; ({ const Value t13245[] = {Value(function(w826, "", 2, {c2_12899}, 2))}; invoke(t13244, NM(21), SITE(8599), t13245, uint32_t(1)); }); });
(void)({ const Value t13246 = c2_12899; invoke(t13246, NM(179), SITE(8600), nullptr, uint32_t(0)); });
(void)({ const Value t13247 = f3_12926; set(c2_12899, NM(25), t13247, SITE(8601)); t13247; });
(void)({ const Value t13248 = c2_12899; invoke(t13248, NM(176), SITE(8602), nullptr, uint32_t(0)); });
return undefined;
}
// run9 32695
Value f891(Value z_13296, double al_13297, double w_13298, Value c2_13256, double n3_13269, Value XS_13268, Value css12_13258, Value mark2_13275, Value PX_13261, Value PY_13262, Value world_13257) { 
(void)({ const Value t13975 = c2_13256; invoke(t13975, NM(174), SITE(9107), nullptr, uint32_t(0)); });
{ double q2_13299 = 0.0;
for (; (q2_13299 <= n3_13269); (q2_13299 = (q2_13299 + 1.0))) {
{
Value X_13300 = element(XS_13268, q2_13299);
(void)({ const Value t13977 = c2_13256; const Value t13978 = element(t13977, (truthy(q2_13299) ? TX(106) : TX(107))); ({ Arr* t13979 = array(1); spread(t13979, f886(X_13300, ({ const Value t13980[] = {X_13300}; call(z_13296, undefined, t13980, uint32_t(1)); }), PX_13261, PY_13262, world_13257)); const Value t13979r = call(t13978, t13977, t13979->a, uint32_t(t13979->n)); keep(t13979); t13979r; }); });
}
} }
(void)({ const Value t13982 = ({ const Value t13981[] = {mark2_13275, Value(al_13297)}; call(css12_13258, undefined, t13981, uint32_t(2)); }); set(c2_13256, NM(173), t13982, SITE(9108)); t13982; });
(void)({ const double t13983 = w_13298; set(c2_13256, NM(177), Value(t13983), SITE(9109)); t13983; });
(void)({ const Value t13984 = c2_13256; invoke(t13984, NM(178), SITE(9110), nullptr, uint32_t(0)); });
return undefined;
}
// function 33882
Value w1049(const Call& c) { (void)c;   const Value cloth4_13770 = c.fn->held_()[0];  Value S38_13773 = c[0]; 
return ({ Obj* t16080 = object(12); copyInto(t16080, ({ const Value t16081 = S38_13773; ({ const Value t16082[] = {TX(715)}; invoke(t16081, NM(936), SITE(10392), t16082, uint32_t(1)); }); })); t16080->put(NM(86), cloth4_13770); t16080->put(NM(92), cloth4_13770); t16080->put(NM(89), Value(1.0)); t16080->put(NM(696), Value(1.0)); t16080->put(NM(98), Value(0.0)); t16080->put(NM(159), Value(0.0)); t16080->put(NM(160), Value(0.0)); t16080->put(NM(95), Value(0.0)); t16080->put(NM(88), Value(0.0)); t16080->put(NM(697), Value(0.0)); t16080->put(NM(157), TX(1083)); Value{t16080}; });
}
// function 34042
Value w1082(const Call& c) { (void)c;   const Value S37_13834 = c.fn->held_()[0];  Value d_13840 = c[0]; 
return ({ const Value t16431 = Value(function(w1083, "", 0, {d_13840, S37_13834}, 0)); call(t16431, undefined, nullptr, uint32_t(0)); });
}
// function 35447
Value w1259(const Call& c) { (void)c;     Value a2_14231 = c[0]; 
return ({ const Value t19529 = a2_14231; ({ const Value t19530[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19529, NM(951), SITE(12758), t19530, uint32_t(2)); }); });
}
// function 35538
static Sleeper g1271(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14253 = c[0]; 
Value b_14254 = ({ const Value t19649 = S37_14253; ({ const Value t19650[] = {TX(1161), null, made(SHAPE(267), {Value((num(element(get(S37_14253, NM(337), SITE(12839)), 0.0)) - 3.0)), get(S37_14253, NM(133), SITE(12840)), Value(3.0)})}; invoke(t19649, NM(948), SITE(12841), t19650, uint32_t(3)); }); }); Value k_14255 = ({ const Value t19651 = S37_14253; ({ const Value t19652[] = {TX(1000), TX(12)}; invoke(t19651, NM(947), SITE(12842), t19652, uint32_t(2)); }); });
(void)({ const Value t19653 = k_14255; const Value t19655 = get(t19653, NM(7), SITE(12843)); const double t19656 = (num(t19655) - 5.0); set(t19653, NM(7), Value(t19656), SITE(12844)); t19656; });
(void)({ const Value t19657 = TX(990); set(k_14255, NM(57), t19657, SITE(12845)); t19657; });
(void)({ const Value t19658 = S37_14253; ({ const Value t19659[] = {TX(492), Value((-12.0)), b_14254}; invoke(t19658, NM(930), SITE(12846), t19659, uint32_t(3)); }); });
(void)({ const Value t19660 = S37_14253; ({ const Value t19661[] = {({ const Value t19662 = k_14255; ({ const Value t19663[] = {Value((num(get(S37_14253, NM(7), SITE(12847))) - 3.0)), get(S37_14253, NM(133), SITE(12848)), made(SHAPE(218), {Value(true)})}; invoke(t19662, NM(945), SITE(12849), t19663, uint32_t(3)); }); })}; invoke(t19660, NM(332), SITE(12850), t19661, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19664 = b_14254; ({ const Value t19665[] = {get(S37_14253, NM(7), SITE(12851)), get(S37_14253, NM(133), SITE(12852)), made(SHAPE(207), {Value(1.6)})}; invoke(t19664, NM(945), SITE(12853), t19665, uint32_t(3)); }); })});
(void)({ const double t19666 = 1.0; set(b_14254, NM(790), Value(t19666), SITE(12854)); t19666; });
Value a2_14256 = ({ const Value t19667 = S37_14253; ({ const Value t19668[] = {TX(964), TX(9)}; invoke(t19667, NM(947), SITE(12855), t19668, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19669 = a2_14256; ({ const Value t19670[] = {add(get(S37_14253, NM(7), SITE(12856)), Value(3.0)), get(S37_14253, NM(133), SITE(12857))}; invoke(t19669, NM(945), SITE(12858), t19670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19671 = a2_14256; ({ const Value t19672[] = {TX(983), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t19671, NM(949), SITE(12859), t19672, uint32_t(3)); }); })});
(void)({ const double t19673 = 0.0; set(b_14254, NM(790), Value(t19673), SITE(12860)); t19673; });
Value p_14257 = ({ const Value t19674 = S37_14253; ({ const Value t19675[] = {TX(28), Value((num(get(b_14254, NM(7), SITE(12861))) - 1.2)), get(S37_14253, NM(133), SITE(12862)), Value(200.0), made(SHAPE(223), {Value(2.6)})}; invoke(t19674, NM(960), SITE(12863), t19675, uint32_t(5)); }); });
(void)({ p_14257; undefined; });
(void)({ const Value t19676 = S37_14253; ({ const Value t19677[] = {TX(1014), Value((-14.0)), k_14255}; invoke(t19676, NM(930), SITE(12864), t19677, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19678 = S37_14253; ({ const Value t19679[] = {({ const Value t19680 = a2_14256; ({ const Value t19681[] = {TX(980), Value(3.0)}; invoke(t19680, NM(949), SITE(12865), t19681, uint32_t(2)); }); }), ({ const Value t19682 = k_14255; ({ const Value t19683[] = {TX(837), Value(3.0)}; invoke(t19682, NM(949), SITE(12866), t19683, uint32_t(2)); }); })}; invoke(t19678, NM(285), SITE(12867), t19679, uint32_t(2)); }); })});
(void)({ const Value t19684 = S37_14253; ({ const Value t19685[] = {({ const Value t19686 = a2_14256; ({ const Value t19687[] = {Value(1.0)}; invoke(t19686, NM(951), SITE(12868), t19687, uint32_t(1)); }); })}; invoke(t19684, NM(332), SITE(12869), t19685, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19688 = S37_14253; ({ const Value t19689[] = {({ const Value t19690 = Value(function(w1272, "", 0, {b_14254, S37_14253}, 0)); call(t19690, undefined, nullptr, uint32_t(0)); }), ({ const Value t19691 = Value(function(w1273, "", 0, {S37_14253, k_14255}, 0)); call(t19691, undefined, nullptr, uint32_t(0)); })}; invoke(t19688, NM(285), SITE(12870), t19689, uint32_t(2)); }); })});
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36648
Value w1398(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14627 = c.fn->held_()[0];  Value a2_14630 = c[0]; Value i_14631 = c[1]; 
return ({ const Value t22034 = a2_14630; ({ const Value t22035[] = {add(Value((num(get(S37_14627, NM(7), SITE(14334))) - 2.0)), i_14631), ({ Value t22036 = get(S37_14627, NM(133), SITE(14335)); add(t22036, Value(((num(i_14631) - 1.0) * 0.12))); }), G.slow2_1299}; invoke(t22034, NM(945), SITE(14336), t22035, uint32_t(3)); }); });
}
// function 38480
Value w1488(const Call& c) { (void)c;   const Value S37_14904 = c.fn->held_()[0];  Value a2_14913 = c[0]; 
return ({ const Value t23701 = a2_14913; ({ const Value t23702[] = {({ const Value t23703 = S37_14904; ({ const Value t23704[] = {TX(661), TX(725), TX(511)}; invoke(t23703, NM(946), SITE(15444), t23704, uint32_t(3)); }); }), Value(3.0), made(SHAPE(118), {TX(665)})}; invoke(t23701, NM(949), SITE(15445), t23702, uint32_t(3)); }); });
}
// function 42761
Value w1584(const Call& c) { (void)c;     Value a2_15513 = c[0]; Value b_15514 = c[1]; 
return Value((num(a2_15513) - num(b_15514)));
}
// at15 46555
Value f1661(double i_16260, Value P15_16252, Value n3_16253) { 
return element(P15_16252, Jmax(0.0, Jmin((num(n3_16253) - 1.0), i_16260)));
}
// function 46799
Value w1694(const Call& c) { (void)c;     Value h4_16432 = c[0]; 
return ({ const Value t27101[] = {h4_16432, Value(16.0)}; call(global(NM(1135), SITE(17976)), undefined, t27101, uint32_t(2)); });
}
// seg2 47270
Value f1721(double r0_16577, double r12_16578, double e_16579, Value h4_16580, double v_16581, Value ctx_16340, Value tone3_16358, Value base10_16368) { if (missing(v_16581)) v_16581 = 1.0; 
(void)({ const Value t27917 = ctx_16340; invoke(t27917, NM(174), SITE(18610), nullptr, uint32_t(0)); });
(void)({ const Value t27918 = ctx_16340; ({ const Value t27919[] = {Value(0.0), Value(0.0), Value(r12_16578), Value((-e_16579)), Value(e_16579)}; invoke(t27918, NM(190), SITE(18611), t27919, uint32_t(5)); }); });
(void)({ const Value t27920 = ctx_16340; ({ const Value t27921[] = {Value(0.0), Value(0.0), Value(r0_16577), Value((e_16579 * 0.94)), Value(((-e_16579) * 0.94)), Value(true)}; invoke(t27920, NM(190), SITE(18612), t27921, uint32_t(6)); }); });
(void)({ const Value t27922 = ctx_16340; invoke(t27922, NM(179), SITE(18613), nullptr, uint32_t(0)); });
(void)({ const Value t27924 = ({ const Value t27923[] = {h4_16580}; call(tone3_16358, undefined, t27923, uint32_t(1)); }); set(ctx_16340, NM(25), t27924, SITE(18614)); t27924; });
(void)({ const double t27925 = (num(base10_16368) * v_16581); set(ctx_16340, NM(45), Value(t27925), SITE(18615)); t27925; });
(void)({ const Value t27926 = ctx_16340; invoke(t27926, NM(176), SITE(18616), nullptr, uint32_t(0)); });
return undefined;
}
// function 47926
Value w1747(const Call& c) { (void)c;     Value t_16728 = c[0]; 
return ({ const Value t28393 = regex(TX(1643), ""); ({ const Value t28394[] = {t_16728}; invoke(t28393, NM(225), SITE(18948), t28394, uint32_t(1)); }); });
}
// n3 51113
Value f1803(Value x_17728) { 
return (truthy(({ const Value t29993 = global(NM(1073), SITE(19752)); ({ const Value t29994[] = {x_17728}; invoke(t29993, NM(1248), SITE(19753), t29994, uint32_t(1)); }); })) ? x_17728 : Value(0.0));
}
// strong 55163
double f1927(Value p_18555) { 
return (0.36 + (0.64 * num(p_18555)));
}
// rim1 55239
double f1937(Value q2_18618) { 
return (28.35 - (Jmin(0.0, num(get(q2_18618, NM(1330), SITE(20741)))) * 0.9));
}
Value w1937(const Call& c) { (void)c;  return Value(f1937(c[0])); }
// trees3 58826
Value f2135(Value n3_20433, Value z_20434, Box* f3_19403, Box* dz_19395, Box* s2_19405, Box* carX_19413, Value box10_19383, Box* right_19417, Box* smear_19483, Box* WX_19440, Box* land2_19400, Value world_19384, Box* RG_19396, Box* blocked_19532, Value st4_19385, Box* PX_19418, Box* PY_19419, Box* bot_19416, Box* bare6_19430, Box* GOLDS_19468, Box* L3_19439, Box* SUN2_19441, Box* SOFT9_19442, Box* onGround_19445, Box* seaNow_19507, Box* CASTS_19443, Box* LEAFS2_19467, Box* autumn2_19429, Box* c2_19382, Box* tone3_19482, Box* frost_19472, Box* ground5_19475, Box* mo_19389, Box* airy2_19480, Box* sunD_19423, Box* white2_19433, Box* line8_19478, Box* yh_19415, Box* H0_19412, Box* ROW6_19444, Box* snowy7_19471, Box* here3_19410, Box* tunnels_19528, Box* stations_19529, Box* sunX_19424, Box* w_19387) { Globals& G = *now_; 
Value slot_20435 = element(G.SLOT_1922, n3_20433); double m3_20436 = (num(f3_19403->v) / num(add(z_20434, dz_19395->v))); double a2_20437 = std::floor(({ double t36128 = ((num(s2_19405->v) - (((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(23259)))) + 40.0) / m3_20436)) / num(slot_20435)); (t36128 - (14.0 / num(slot_20435))); })); double b_20438 = std::ceil(({ double t36129 = (num(add(s2_19405->v, Value((((num(right_19417->v) - num(carX_19413->v)) + 40.0) / m3_20436)))) / num(slot_20435)); (t36129 + (14.0 / num(slot_20435))); })); double blur3_20439 = (num(smear_19483->v) * m3_20436); bool close3_20440 = less(z_20434, Value(100.0), 0); Value sets2_20441 = ({ const Value t36131 = G.drawRoad_6529; Value t36130 = get(t36131, NM(1442), SITE(23260)); if (!truthy(t36130)) { t36130 = construct(global(NM(412), SITE(23262)), nullptr, uint32_t(0)); set(t36131, NM(1442), t36130, SITE(23261)); } t36130; }); Value strip5_20442 = (truthy(WX_19440->v) ? get(WX_19440->v, NM(1196), SITE(23263)) : Value(0.0)); Value bald_20443 = ({ const Value t36133 = G.drawRoad_6529; Value t36132 = get(t36133, NM(696), SITE(23264)); if (!truthy(t36132)) { t36132 = construct(global(NM(412), SITE(23266)), nullptr, uint32_t(0)); set(t36133, NM(696), t36132, SITE(23265)); } t36132; });
for (Walk t36134(({ const Value t36135 = sets2_20441; invoke(t36135, NM(1319), SITE(23267), nullptr, uint32_t(0)); })); t36134.next();) { Value q2_20448 = t36134.now();
(void)({ const double t36136 = 0.0; set(q2_20448, NM(54), Value(t36136), SITE(23268)); t36136; });
}
for (Walk t36137(({ const Value t36138 = bald_20443; invoke(t36138, NM(1319), SITE(23269), nullptr, uint32_t(0)); })); t36137.next();) { Value q2_20449 = t36137.now();
(void)({ const double t36139 = 0.0; set(q2_20449, NM(54), Value(t36139), SITE(23270)); t36139; });
}
bool any2_20444 = false;
Value wood4_20445 = element(({ const Value t36141 = land2_19400->v; Value t36140 = get(t36141, NM(926), SITE(23271)); if (!truthy(t36140)) { t36140 = ({ const Value t36142 = G.Z3_1882; ({ const Value t36143[] = {Value(function(w2136, "", 0, {}, 2))}; invoke(t36142, NM(16), SITE(23273), t36143, uint32_t(1)); }); }); set(t36141, NM(926), t36140, SITE(23272)); } t36140; }), n3_20433); Value grow3_20446 = Value(function(w2137, "grow3", 1, {world_19384, n3_20433, slot_20435, Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(close3_20440), z_20434, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(blocked_19532), 0), Value(reinterpret_cast<uint64_t>(tunnels_19528), 0), Value(reinterpret_cast<uint64_t>(stations_19529), 0)}, 2));
if (truthy(get(st4_19385, NM(1443), SITE(23274)))) {
return grow3_20446;
}
{ double i_20466 = a2_20437;
for (; (i_20466 <= b_20438); (i_20466 = (i_20466 + 1.0))) {
{
double at15_20467 = double(i32(i_20466) & i32(511.0));
if (({ Value t36145 = element(get(wood4_20445, NM(135), SITE(23275)), at15_20467); !equal(t36145, Value(i_20466)); })) {
{
(void)({ Value t36147 = get(wood4_20445, NM(135), SITE(23276)); ({ const double t36146 = i_20466; put(t36147, Value(at15_20467), Value(t36146)); t36146; }); });
(void)({ Value t36149 = get(wood4_20445, NM(182), SITE(23277)); ({ const Value t36148 = f2137(Value(i_20466), world_19384, n3_20433, slot_20435, RG_19396, close3_20440, z_20434, land2_19400, blocked_19532, tunnels_19528, stations_19529); put(t36149, Value(at15_20467), t36148); t36148; }); });
}
}
Value o_20468 = element(get(wood4_20445, NM(182), SITE(23278)), at15_20467);
if (!truthy(o_20468)) {
continue;
}
if (!equal(get(o_20468, NM(196), SITE(23279)), f3_19403->v)) {
{
(void)({ const Value t36150 = f3_19403->v; set(o_20468, NM(196), t36150, SITE(23280)); t36150; });
(void)({ const double t36155 = ({ Value t36154 = get(o_20468, NM(215), SITE(23281)); Jmin(num(t36154), num(({ const Value t36151 = land2_19400->v; ({ const Value t36152[] = {n3_20433, f3_19403->v, Value(({ double t36153 = (num(get(o_20468, NM(108), SITE(23282))) * num(f3_19403->v)); (t36153 / (G.STEP7_1883 * num(z_20434))); }))}; invoke(t36151, NM(1401), SITE(23283), t36152, uint32_t(3)); }); }))); }); set(o_20468, NM(203), Value(t36155), SITE(23284)); t36155; });
}
}
const Value t36156 = o_20468; needObject(t36156); Value X_20469 = get(t36156, NM(108), SITE(23285)); Value name_20470 = get(t36156, NM(64), SITE(23286)); Value j_20471 = get(t36156, NM(371), SITE(23287)); Value H6_20472 = get(o_20468, NM(203), SITE(23288)); double tall2_20473 = (num(get(o_20468, NM(444), SITE(23289))) * m3_20436); Value l_20474 = ({ const Value t36159 = ({ const bool t36158 = (tall2_20473 > 40.0); !t36158 ? Value(t36158) : ({ Value t36157 = G.SHAPES2_1919; element(t36157, add(name_20470, TX(108))); }); }); truthy(t36159) ? t36159 : element(G.SHAPES2_1919, name_20470); }); Value sh3_20475 = element(l_20474, std::floor(({ Value t36160 = get(o_20468, NM(946), SITE(23290)); (num(t36160) * num(lengthOf(l_20474, SITE(23291)))); }))); Value px3_20476 = f2318(X_20469, z_20434, carX_19413, s2_19405, f3_19403, dz_19395); double py2_20477 = (f2319(H6_20472, z_20434, yh_19415, H0_19412, f3_19403, dz_19395) + 1.5);
if (((less(Value((py2_20477 - tall2_20473)), bot_19416->v, 1) || less(px3_20476, Value((num(get(box10_19383, NM(7), SITE(23292))) - tall2_20473)), 0)) || less(px3_20476, add(right_19417->v, Value(tall2_20473)), 1))) {
continue;
}
Value lost2_20478 = (truthy(({ const Value t36164 = ({ const bool t36163 = (less(strip5_20442, Value(0.0), 1) && less(bare6_19430->v, Value(0.5), 2)); !t36163 ? Value(t36163) : element(GOLDS_19468->v, name_20470); }); !truthy(t36164) ? t36164 : Value(!equal(name_20470, TX(92))); })) ? ({ const Value t36161[] = {Value(((num(strip5_20442) - (0.8 * num(({ const Value t36162[] = {get(world_19384, NM(131), SITE(23293)), Value(598.0), Value(i_20466)}; call(G.hash_228, undefined, t36162, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_224, undefined, t36161, uint32_t(1)); }) : Value(0.0)); double b2_20479 = (less(lost2_20478, Value(0.0), 1) ? Jround((num(lost2_20478) * 10.0)) : 0.0);
(void)(any2_20444 = true);
if (truthy(({ const double t36165 = b2_20479; !truthy(t36165) ? Value(t36165) : Value(less(z_20434, Value(500.0), 0)); }))) {
{
Value q3_20482 = ({ const Value t36166 = bald_20443; ({ const Value t36167[] = {name_20470}; invoke(t36166, NM(191), SITE(23294), t36167, uint32_t(1)); }); });
if (!truthy(q3_20482)) {
(void)({ const Value t36168 = bald_20443; ({ const Value t36169[] = {name_20470, (q3_20482 = Value(array()))}; invoke(t36168, NM(194), SITE(23295), t36169, uint32_t(2)); }); });
}
(void)({ const Value t36170 = q3_20482; ({ const Value t36171[] = {sh3_20475, px3_20476, Value(py2_20477), Value(tall2_20473), Value(i_20466)}; invoke(t36170, NM(2), SITE(23296), t36171, uint32_t(5)); }); });
}
}
if (((b2_20479 > 9.0) && less(z_20434, Value(500.0), 0))) {
continue;
}
Value key7_20480 = add(name_20470, ({ const Value t36172 = global(NM(1444), SITE(23297)); ({ const Value t36173[] = {add(add(Value(48.0), j_20471), Value((3.0 * b2_20479)))}; invoke(t36172, NM(1445), SITE(23298), t36173, uint32_t(1)); }); }));
Value q2_20481 = ({ const Value t36174 = sets2_20441; ({ const Value t36175[] = {key7_20480}; invoke(t36174, NM(191), SITE(23299), t36175, uint32_t(1)); }); });
if (!truthy(q2_20481)) {
(void)({ const Value t36176 = sets2_20441; ({ const Value t36177[] = {key7_20480, (q2_20481 = Value(array()))}; invoke(t36176, NM(194), SITE(23300), t36177, uint32_t(2)); }); });
}
(void)({ const Value t36178 = q2_20481; ({ const Value t36179[] = {({ const Value t36184 = ({ const Value t36183 = ({ const bool t36181 = less(Value(tall2_20473), ({ const Value t36180 = get(sh3_20475, NM(1446), SITE(23301)); truthy(t36180) ? t36180 : Value(11.0); }), 0); !t36181 ? Value(t36181) : get(sh3_20475, NM(352), SITE(23302)); }); truthy(t36183) ? t36183 : ({ const bool t36182 = (tall2_20473 < 62.0); !t36182 ? Value(t36182) : get(sh3_20475, NM(580), SITE(23303)); }); }); truthy(t36184) ? t36184 : sh3_20475; }), px3_20476, Value(py2_20477), Value(tall2_20473), Value(i_20466)}; invoke(t36178, NM(2), SITE(23304), t36179, uint32_t(5)); }); });
}
} }
if (!any2_20444) {
return f2132(n3_20433, z_20434, CASTS_19443, c2_19382, ROW6_19444, L3_19439, SUN2_19441, SOFT9_19442, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
Value stems_20447 = get(get(world_19384, NM(78), SITE(23305)), NM(925), SITE(23306));
if (((less(get(L3_19439->v, NM(277), SITE(23307)), Value(0.02), 1) && less(z_20434, Value(700.0), 0)) && !truthy(get(st4_19385, NM(1365), SITE(23308))))) {
for (Walk t36185(({ const Value t36186 = sets2_20441; invoke(t36186, NM(1319), SITE(23309), nullptr, uint32_t(0)); })); t36185.next();) { Value l_20483 = t36185.now();
{ double i_20484 = 0.0;
for (; ({ double t36188 = i_20484; less(Value(t36188), lengthOf(l_20483, SITE(23310)), 0); }); (void)(i_20484 = (i_20484 + 5.0))) {
{
Value T6_20485 = element(l_20483, (i_20484 + 3.0)); Value o_20486 = ({ Value t36189 = get(wood4_20445, NM(182), SITE(23311)); element(t36189, double(i32(num(element(l_20483, (i_20484 + 4.0)))) & i32(511.0))); });
if (less(T6_20485, Value(3.0), 1)) {
{
Value k2_20487 = ({ Value t36193 = f74(element(l_20483, i_20484)); double t36194 = (7.0 - num(dz_19395->v)); double t36195 = (truthy(({ const Value t36190 = seaNow_19507->v; !truthy(t36190) ? t36190 : Value(less(z_20434, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f80(SUN2_19441->v, SOFT9_19442->v, o_20486, onGround_19445->v, z_20434, T6_20485, m3_20436, t36193, t36194, t36195, (truthy(({ const Value t36192 = ({ const bool t36191 = less(bare6_19430->v, Value(0.5), 1); !t36191 ? Value(t36191) : element(GOLDS_19468->v, get(o_20486, NM(64), SITE(23312))); }); !truthy(t36192) ? t36192 : Value(!equal(get(o_20486, NM(64), SITE(23313)), TX(92))); })) ? 0.55 : 1.0)); });
(void)({ const Value t36196 = CASTS_19443->v; ({ const Value t36197[] = {made(SHAPE(17), {get(k2_20487, NM(214), SITE(23314)), get(k2_20487, NM(75), SITE(23315))})}; invoke(t36196, NM(2), SITE(23316), t36197, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2132(n3_20433, z_20434, CASTS_19443, c2_19382, ROW6_19444, L3_19439, SUN2_19441, SOFT9_19442, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
for (Walk t36198(bald_20443); t36198.next();) { const Value t36199 = listOf(t36198.now()); Value name_20488 = element(t36199, 0.0); Value l_20489 = element(t36199, 1.0);
if (truthy(lengthOf(l_20489, SITE(23317)))) {
(void)f2160(l_20489, name_20488, z_20434, blur3_20439, tone3_19482, L3_19439, c2_19382, WX_19440, frost_19472, ground5_19475, snowy7_19471, white2_19433, airy2_19480, st4_19385, here3_19410);
}
}
for (Walk t36200(sets2_20441); t36200.next();) { const Value t36201 = listOf(t36200.now()); Value key7_20490 = element(t36201, 0.0); Value l_20491 = element(t36201, 1.0);
{
if (!truthy(lengthOf(l_20491, SITE(23318)))) {
continue;
}
Value name_20492 = ({ const Value t36202 = key7_20490; ({ const Value t36203[] = {Value(0.0), Value((-1.0))}; invoke(t36202, NM(226), SITE(23319), t36203, uint32_t(2)); }); }); double code_20493 = (num(({ const Value t36204 = key7_20490; ({ const Value t36205[] = {Value((num(lengthOf(key7_20490, SITE(23320))) - 1.0))}; invoke(t36204, NM(166), SITE(23321), t36205, uint32_t(1)); }); })) - 48.0); double j_20494 = Jmod(code_20493, 3.0); double thin2_20495 = (1.0 - (double(i32((code_20493 / 3.0)) | i32(0.0)) * (less(z_20434, Value(500.0), 0) ? 0.1 : 0.07))); Value g_20496 = element(GOLDS_19468->v, name_20492); Value base10_20497 = ({ const Value t36206 = element(LEAFS2_19467->v, name_20492); truthy(t36206) ? t36206 : get(LEAFS2_19467->v, NM(15), SITE(23322)); }); Value naked_20498 = ({ const Value t36215 = ({ const Value t36214 = g_20496; !truthy(t36214) ? t36214 : ({ const bool t36213 = less(bare6_19430->v, Value(0.5), 1); t36213 ? Value(t36213) : ({ const Value t36212 = get(get(world_19384, NM(78), SITE(23323)), NM(1367), SITE(23324)); !truthy(t36212) ? t36212 : Value((({ Value t36211 = ({ const Value t36207 = global(NM(14), SITE(23325)); ({ Arr* t36208 = array(1); spread(t36208, base10_20497); const Value t36208r = invoke(t36207, NM(303), SITE(23326), t36208->a, uint32_t(t36208->n)); keep(t36208); t36208r; }); }); (num(t36211) - num(({ const Value t36209 = global(NM(14), SITE(23327)); ({ Arr* t36210 = array(1); spread(t36210, base10_20497); const Value t36210r = invoke(t36209, NM(302), SITE(23328), t36210->a, uint32_t(t36210->n)); keep(t36210); t36210r; }); }))); }) < 32.0)); }); }); }); !truthy(t36215) ? t36215 : Value(!equal(name_20492, TX(92))); }); Value leaf4_20499 = (truthy(g_20496) ? ({ const Value t36216[] = {({ const Value t36217[] = {base10_20497, g_20496, Value((num(autumn2_19429->v) * (0.35 + (0.32 * j_20494))))}; call(G.mixc2_1814, undefined, t36217, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_19430->v) * 0.8))}; call(G.mixc2_1814, undefined, t36216, uint32_t(3)); }) : base10_20497); double u_20500 = (0.86 + (0.14 * j_20494)); Value day17_20501 = ({ const Value t36218 = L3_19439->v; ({ const Value t36219[] = {listed({Value((num(element(leaf4_20499, 0.0)) * u_20500)), Value((num(element(leaf4_20499, 1.0)) * u_20500)), Value((num(element(leaf4_20499, 2.0)) * u_20500))})}; invoke(t36218, NM(282), SITE(23329), t36219, uint32_t(1)); }); });
if (truthy(({ const Value t36220 = naked_20498; !truthy(t36220) ? t36220 : Value(less(z_20434, Value(500.0), 0)); }))) {
{
(void)f2160(l_20491, name_20492, z_20434, blur3_20439, tone3_19482, L3_19439, c2_19382, WX_19440, frost_19472, ground5_19475, snowy7_19471, white2_19433, airy2_19480, st4_19385, here3_19410);
continue;
}
}
(void)({ const double t36221 = thin2_20495; set(c2_19382->v, NM(45), Value(t36221), SITE(23330)); t36221; });
Value paint4_20502 = ({ const Value t36222[] = {f2339(z_20434, f2335((truthy(naked_20498) ? ({ const Value t36223[] = {day17_20501, ground5_19475->v, Value(0.35)}; call(G.mixc2_1814, undefined, t36223, uint32_t(3)); }) : day17_20501), Value(0.45), snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23331)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23332))))))}; call(G.mixc2_1814, undefined, t36222, uint32_t(3)); }); Value soft9_20503 = (truthy(({ const Value t36226 = mo_19389->v; !truthy(t36226) ? t36226 : Value(less(z_20434, Value(200.0), 0)); })) ? ({ const Value t36224 = mo_19389->v; ({ const Value t36225[] = {Value(m3_20436)}; invoke(t36224, NM(882), SITE(23333), t36225, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_20503, Value(1.5), 1)) {
{
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36227 = WX_19440->v; ({ const Value t36228[] = {carX_19413->v, Value(0.0), name_20492}; invoke(t36227, NM(454), SITE(23334), t36228, uint32_t(3)); }); }));
}
(void)({ const Value t36229[] = {c2_19382->v, G.css2_1813, G.poly_1929, l_20491, soft9_20503, paint4_20502, name_20492}; call(G.soften_282, undefined, t36229, uint32_t(7)); });
}
} else {
{
double tk_20504 = ((less(z_20434, Value(1200.0), 0) && (blur3_20439 < 12.0)) ? ({ double t36230 = (num(get(L3_19439->v, NM(1349), SITE(23335))) * (1.0 - (blur3_20439 / 12.0))); (t36230 * (1.0 - (0.6 * f2337(z_20434, st4_19385, here3_19410)))); }) : 0.0); bool own10_20505 = less(z_20434, Value(1200.0), 0);
if ((tk_20504 > 0.02)) {
{
(void)f2138(0.0, undefined, c2_19382, l_20491, tk_20504, WX_19440, name_20492, blur3_20439, sunX_19424, w_19387);
(void)({ Value t36237 = c2_19382->v; ({ const Value t36236 = ({ const Value t36231[] = {({ const Value t36232[] = {paint4_20502, ({ const Value t36233[] = {({ const Value t36234 = L3_19439->v; ({ const Value t36235[] = {leaf4_20499}; invoke(t36234, NM(219), SITE(23336), t36235, uint32_t(1)); }); }), get(L3_19439->v, NM(246), SITE(23337)), Value(0.68)}; call(G.mixc2_1814, undefined, t36233, uint32_t(3)); }), Value((0.25 + (0.72 * tk_20504)))}; call(G.mixc2_1814, undefined, t36232, uint32_t(3)); })}; call(G.css2_1813, undefined, t36231, uint32_t(1)); }); set(t36237, NM(25), t36236, SITE(23338)); t36236; }); });
(void)({ const Value t36238[] = {Value(function(w2139, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t36238, uint32_t(1)); });
}
}
(void)({ Value t36243 = c2_19382->v; ({ const Value t36242 = ({ const Value t36239[] = {((tk_20504 > 0.002) ? ({ const Value t36240[] = {paint4_20502, get(L3_19439->v, NM(78), SITE(23339)), Value(((0.5 * tk_20504) * (1.0 - num(({ const Value t36241[] = {Value(std::fabs(num(sunD_19423->v))), Value(0.5), Value(1.4)}; call(G.ease_227, undefined, t36241, uint32_t(3)); })))))}; call(G.mixc2_1814, undefined, t36240, uint32_t(3)); }) : paint4_20502)}; call(G.css2_1813, undefined, t36239, uint32_t(1)); }); set(t36243, NM(25), t36242, SITE(23340)); t36242; }); });
(void)f2138(1.0, Value(!own10_20505), c2_19382, l_20491, tk_20504, WX_19440, name_20492, blur3_20439, sunX_19424, w_19387);
(void)({ const Value t36244[] = {Value(function(w2140, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t36244, uint32_t(1)); });
if (own10_20505) {
{
(void)f2138(2.0, undefined, c2_19382, l_20491, tk_20504, WX_19440, name_20492, blur3_20439, sunX_19424, w_19387);
if (((less(z_20434, Value(700.0), 0) && !truthy(({ const Value t36245 = get(element(l_20491, 0.0), NM(651), SITE(23341)); !truthy(t36245) ? t36245 : Value(less(soft9_20503, Value(1.5), 2)); }))) && !truthy(({ Value t36247; t36247 = ({ const Value t36248 = stems_20447; if (t36248.none()) goto L36246; element(t36248, name_20492); }); L36246: t36247; })))) {
(void)f2138(1.0, undefined, c2_19382, l_20491, tk_20504, WX_19440, name_20492, blur3_20439, sunX_19424, w_19387);
}
}
}
}
}
if (truthy(({ const bool t36249 = ((less(white2_19433->v, Value(0.2), 1) && less(z_20434, Value(300.0), 0)) && (blur3_20439 < 14.0)); !t36249 ? Value(t36249) : get(element(l_20491, 0.0), NM(258), SITE(23342)); }))) {
{
(void)({ Value t36254 = c2_19382->v; ({ const Value t36253 = ({ const Value t36250[] = {({ const Value t36251[] = {get(L3_19439->v, NM(78), SITE(23343)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t36252 = (0.2 + (0.16 * num(get(L3_19439->v, NM(340), SITE(23344))))); (t36252 + (0.64 * num(get(L3_19439->v, NM(278), SITE(23345))))); }))}; call(G.mixc2_1814, undefined, t36251, uint32_t(3)); }), Value((0.85 * num(white2_19433->v)))}; call(G.css2_1813, undefined, t36250, uint32_t(2)); }); set(t36254, NM(25), t36253, SITE(23346)); t36253; }); });
(void)f2144(l_20491, Value(function(w2141, "", 1, {l_20491, Value(reinterpret_cast<uint64_t>(WX_19440), 0), name_20492, Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2)), undefined, c2_19382);
}
}
if (truthy(({ const Value t36256 = ({ const Value t36255 = get(element(l_20491, 0.0), NM(651), SITE(23347)); !truthy(t36255) ? t36255 : Value(less(z_20434, Value(900.0), 0)); }); !truthy(t36256) ? t36256 : Value(less(soft9_20503, Value(1.5), 2)); }))) {
{
(void)({ Value t36267 = c2_19382->v; ({ const Value t36266 = ({ const Value t36257[] = {({ const Value t36258[] = {f2339(z_20434, ({ const Value t36259 = L3_19439->v; ({ const Value t36260[] = {({ const Value t36264 = ({ Value t36262; t36262 = ({ const Value t36263 = get(get(world_19384, NM(78), SITE(23348)), NM(926), SITE(23349)); if (t36263.none()) goto L36261; element(t36263, name_20492); }); L36261: t36262; }); truthy(t36264) ? t36264 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t36259, NM(282), SITE(23350), t36260, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23351)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23352))))))}; call(G.mixc2_1814, undefined, t36258, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t36265[] = {Value((blur3_20439 / 20.0))}; call(G.clamp4_224, undefined, t36265, uint32_t(1)); })))))}; call(G.css2_1813, undefined, t36257, uint32_t(2)); }); set(t36267, NM(25), t36266, SITE(23353)); t36266; }); });
(void)({ Value t36271 = Value(function(w2142, "", 1, {l_20491, Value(reinterpret_cast<uint64_t>(WX_19440), 0), name_20492, Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(blur3_20439)}, 2)); f2144(l_20491, t36271, Value((less(z_20434, Value(700.0), 0) && !truthy(({ Value t36269; t36269 = ({ const Value t36270 = stems_20447; if (t36270.none()) goto L36268; element(t36270, name_20492); }); L36268: t36269; })))), c2_19382); });
}
}
if (truthy(({ const Value t36276 = ({ const Value t36275 = ({ Value t36273; t36273 = ({ const Value t36274 = stems_20447; if (t36274.none()) goto L36272; element(t36274, name_20492); }); L36272: t36273; }); !truthy(t36275) ? t36275 : Value(less(z_20434, Value(500.0), 0)); }); !truthy(t36276) ? t36276 : Value(less((less(soft9_20503, Value(1.5), 1) ? soft9_20503 : Value(blur3_20439)), Value(14.0), 0)); }))) {
{
(void)({ Value t36282 = c2_19382->v; ({ const Value t36281 = ({ const Value t36277[] = {({ const Value t36278[] = {f2339(z_20434, f2335(({ const Value t36279 = L3_19439->v; ({ const Value t36280[] = {element(stems_20447, name_20492)}; invoke(t36279, NM(282), SITE(23354), t36280, uint32_t(1)); }); }), Value(0.3), snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23355)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23356))))))}; call(G.mixc2_1814, undefined, t36278, uint32_t(3)); })}; call(G.css2_1813, undefined, t36277, uint32_t(1)); }); set(t36282, NM(25), t36281, SITE(23357)); t36281; }); });
(void)f2144(l_20491, Value(function(w2143, "", 1, {l_20491, name_20492, Value(reinterpret_cast<uint64_t>(WX_19440), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2)), Value(1.0), c2_19382);
}
}
if (less(z_20434, Value(700.0), 0)) {
{
(void)({ Value t36288 = c2_19382->v; ({ const Value t36287 = ({ const Value t36283[] = {({ const Value t36284[] = {line8_19478->v, day17_20501, Value((0.3 * num(get(L3_19439->v, NM(278), SITE(23358)))))}; call(G.mixc2_1814, undefined, t36284, uint32_t(3)); }), Value(({ double t36286 = ((close3_20440 ? 0.42 : 0.3) * (1.0 - num(({ const Value t36285[] = {Value(((less(soft9_20503, Value(1.5), 1) ? (num(soft9_20503) * 1.6) : blur3_20439) / 16.0))}; call(G.clamp4_224, undefined, t36285, uint32_t(1)); })))); (t36286 * (1.0 - f2337(z_20434, st4_19385, here3_19410))); }))}; call(G.css2_1813, undefined, t36283, uint32_t(2)); }); set(t36288, NM(173), t36287, SITE(23359)); t36287; }); });
(void)({ const double t36289 = 0.8; set(c2_19382->v, NM(177), Value(t36289), SITE(23360)); t36289; });
(void)({ const Value t36290 = c2_19382->v; invoke(t36290, NM(178), SITE(23361), nullptr, uint32_t(0)); });
}
}
if (((less(z_20434, Value(480.0), 0) && less(soft9_20503, Value(1.5), 2)) && (blur3_20439 < 20.0))) {
(void)f2147(l_20491, name_20492, paint4_20502, leaf4_20499, z_20434, (1.0 - num(({ const Value t36291[] = {Value(((blur3_20439 - 5.0) / 15.0))}; call(G.clamp4_224, undefined, t36291, uint32_t(1)); }))), c2_19382, L3_19439, airy2_19480, WX_19440, st4_19385, here3_19410);
}
if ((((less(z_20434, Value(100.0), 0) && less(({ Value t36292 = get(L3_19439->v, NM(297), SITE(23362)); add(t36292, get(L3_19439->v, NM(277), SITE(23363))); }), Value(0.02), 1)) && (blur3_20439 < 9.0)) && (((equal(name_20492, TX(86)) || equal(name_20492, TX(1823))) || equal(name_20492, TX(92))) || equal(name_20492, TX(114))))) {
{
(void)({ const Value t36293 = c2_19382->v; invoke(t36293, NM(174), SITE(23364), nullptr, uint32_t(0)); });
{ double i_20522 = 0.0;
for (; ({ double t36295 = i_20522; less(Value(t36295), lengthOf(l_20491, SITE(23365)), 0); }); (void)(i_20522 = (i_20522 + 5.0))) {
{
Value T6_20523 = element(l_20491, (i_20522 + 3.0));
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36296 = WX_19440->v; ({ const Value t36297[] = {element(l_20491, (i_20522 + 1.0)), element(l_20491, (i_20522 + 4.0)), name_20492}; invoke(t36296, NM(454), SITE(23366), t36297, uint32_t(3)); }); }));
}
(void)({ const Value t36298[] = {c2_19382->v, element(l_20491, i_20522), ({ Value t36300 = element(l_20491, (i_20522 + 1.0)); add(t36300, Value(({ double t36299 = (num(T6_20523) * 0.055); (t36299 * num(get(L3_19439->v, NM(109), SITE(23367)))); }))); }), Value(({ Value t36301 = element(l_20491, (i_20522 + 2.0)); (num(t36301) - (num(T6_20523) * 0.27)); })), Value((num(T6_20523) * 0.66)), Value(0.92)}; call(G.poly_1929, undefined, t36298, uint32_t(6)); });
}
} }
(void)({ Value t36308 = c2_19382->v; ({ const Value t36307 = ({ const Value t36302[] = {({ const Value t36303[] = {({ const Value t36304 = L3_19439->v; ({ const Value t36305[] = {leaf4_20499}; invoke(t36304, NM(219), SITE(23368), t36305, uint32_t(1)); }); }), get(L3_19439->v, NM(246), SITE(23369)), Value(0.16)}; call(G.mixc2_1814, undefined, t36303, uint32_t(3)); }), Value(((0.4 * ({ Value t36306 = get(L3_19439->v, NM(277), SITE(23370)); Jmax(num(t36306), (0.6 * num(get(L3_19439->v, NM(297), SITE(23371))))); })) * (1.0 - (blur3_20439 / 9.0))))}; call(G.css2_1813, undefined, t36302, uint32_t(2)); }); set(t36308, NM(25), t36307, SITE(23372)); t36307; }); });
(void)({ const Value t36309 = c2_19382->v; invoke(t36309, NM(176), SITE(23373), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1928 = Value(0.0));
(void)({ const double t36310 = 1.0; set(c2_19382->v, NM(45), Value(t36310), SITE(23374)); t36310; });
return undefined;
}
Value w2135(const Call& c) { (void)c; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19383 = c.fn->held_()[4]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19384 = c.fn->held_()[9]; Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_19532 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_19385 = c.fn->held_()[12]; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_19468 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_19441 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_19445 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_19443 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_19467 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_19423 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_19444 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_19471 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_19528 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_19529 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2135(c[0], c[1], f3_19403, dz_19395, s2_19405, carX_19413, box10_19383, right_19417, smear_19483, WX_19440, land2_19400, world_19384, RG_19396, blocked_19532, st4_19385, PX_19418, PY_19419, bot_19416, bare6_19430, GOLDS_19468, L3_19439, SUN2_19441, SOFT9_19442, onGround_19445, seaNow_19507, CASTS_19443, LEAFS2_19467, autumn2_19429, c2_19382, tone3_19482, frost_19472, ground5_19475, mo_19389, airy2_19480, sunD_19423, white2_19433, line8_19478, yh_19415, H0_19412, ROW6_19444, snowy7_19471, here3_19410, tunnels_19528, stations_19529, sunX_19424, w_19387)); }
// function 59056
Value w2156(const Call& c) { (void)c;     Value w2_20595 = c[0]; 
return get(w2_20595, NM(218), SITE(23493));
}
// function 60277
Value w2225(const Call& c) { (void)c;     Value q2_21129 = c[0]; 
return Value(less(element(q2_21129, 1.0), Value(1.0), 1));
}
// function 57668
Value w2366(const Call& c) { (void)c;   Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_21976 = c[0]; 
return Value(((equal(get(i_21976, NM(56), SITE(25651)), TX(47)) && less(Value((num(get(i_21976, NM(77), SITE(25652))) - 260.0)), X12_19518->v, 0)) && less(add(get(i_21976, NM(75), SITE(25653)), Value(260.0)), X02_19517->v, 1)));
}
// h4 63274
Value f2491(double n3_22610, Value sd_22585, Box* g_22596) { Globals& G = *now_; 
return ({ const Value t41205[] = {sd_22585, Value((1740.0 + n3_22610)), g_22596->v}; call(G.hash_228, undefined, t41205, uint32_t(3)); });
}
// ride4 70908
Value f2660(Value K_23793, Value q2_23794, double dx_23795, Value d_23796, double v_23797, Value T5_23798, double e_23799) { if (missing(e_23799)) e_23799 = 0.0; 
Value X_23800 = add(get(q2_23794, NM(77), SITE(27876)), Value(dx_23795)); const Value t43635 = listOf(({ const Value t43633 = T5_23798; ({ const Value t43634[] = {X_23800}; invoke(t43633, NM(53), SITE(27877), t43634, uint32_t(1)); }); })); Value x_23801 = element(t43635, 0.0); Value y_23802 = element(t43635, 1.0); Value P15_23803 = ({ Value t43637 = ({ Obj* t43636 = object(3); copyInto(t43636, T5_23798); t43636->put(NM(7), x_23801); t43636->put(NM(8), y_23802); Value{t43636}; }); f128(K_23793, t43637, made(SHAPE(209), {d_23796})); });
(void)({ const Value t43638 = K_23793; ({ const Value t43639[] = {TX(1989), X_23800, get(q2_23794, NM(133), SITE(27878)), made(SHAPE(454), {d_23796, Value(((num(get(K_23793, NM(148), SITE(27879))) * ((v_23797 > 3.0) ? 8.0 : 3.4)) + e_23799)), ({ Value t43640 = listed({TX(1990), TX(1035), TX(1991)}); element(t43640, Jmod(double(i32(num(add(get(q2_23794, NM(135), SITE(27880)), Value(e_23799)))) & i32(3.0)), 3.0)); }), TX(1992)})}; invoke(t43638, NM(973), SITE(27881), t43639, uint32_t(4)); }); });
(void)({ const Value t43641 = P15_23803; ({ const Value t43642[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T5_23798, NM(250), SITE(27882))))))}; invoke(t43641, NM(261), SITE(27883), t43642, uint32_t(3)); }); });
(void)({ const Value t43643 = P15_23803; ({ const Value t43644[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_23799) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T5_23798, NM(250), SITE(27884))))))}; invoke(t43643, NM(261), SITE(27885), t43644, uint32_t(3)); }); });
(void)({ const Value t43645 = P15_23803; ({ const Value t43646[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_23799) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T5_23798, NM(250), SITE(27886))))))}; invoke(t43645, NM(261), SITE(27887), t43646, uint32_t(3)); }); });
(void)({ const Value t43647 = P15_23803; ({ const Value t43648[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t43647, NM(246), SITE(27888), t43648, uint32_t(5)); }); });
(void)({ const Value t43649 = P15_23803; ({ const Value t43650[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_23799) & i32(1.0)))}; invoke(t43649, NM(260), SITE(27889), t43650, uint32_t(2)); }); });
return undefined;
}
// back 72544
Value w2708(const Call& c) { (void)c;   const double x_24065 = num(c.fn->held_()[0]); const double r_24066 = num(c.fn->held_()[1]); const Value s2_24067 = c.fn->held_()[2]; const Value P15_24063 = c.fn->held_()[3]; const Value wood4_24068 = c.fn->held_()[4];   
return f2707(0.9, 3.0, x_24065, r_24066, s2_24067, P15_24063, wood4_24068);
}
// function 73332
Value w2725(const Call& c) { (void)c;   const Value T5_24223 = c.fn->held_()[0];  Value o_24230 = c[0]; 
return ({ const Value t44626 = T5_24223; ({ const Value t44627[] = {o_24230}; invoke(t44626, NM(176), SITE(28491), t44627, uint32_t(1)); }); });
}
// shop 74111
double f2729(Value K_24233, Value P15_24234, Value r_24235, Value mat5_24236, Value id_24237, Value X_24238) { Globals& G = *now_; 
Value k_24239 = ({ const Value t44658[] = {Value(1.0)}; call(r_24235, undefined, t44658, uint32_t(1)); }); Value lit7_24240 = get(get(K_24233, NM(186), SITE(28510)), NM(218), SITE(28511)); Value col_24241 = ({ Value t44660 = G.STRONG_2341; element(t44660, double(i32((num(({ const Value t44659[] = {Value(2.0)}; call(r_24235, undefined, t44659, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_24242 = ({ Value t44662 = G.STRONG_2341; element(t44662, double(i32((num(({ const Value t44661[] = {Value(3.0)}; call(r_24235, undefined, t44661, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word4_24243 = ({ const Value t44663[] = {({ const Value t44665 = ({ const Value t44664[] = {get(K_24233, NM(144), SITE(28512)), X_24238, TX(2025)}; call(G.wordAt_307, undefined, t44664, uint32_t(3)); }); truthy(t44665) ? t44665 : listed({TX(2026)}); }), id_24237}; call(G.pickOf_309, undefined, t44663, uint32_t(2)); }); bool all6_24244 = less(get(P15_24234, NM(250), SITE(28513)), Value(4.0), 1); double W9_24246 = (less(k_24239, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t44666[] = {Value(5.0)}; call(r_24235, undefined, t44666, uint32_t(1)); })))));
if (less(k_24239, Value(0.2), 0)) {
{
(void)({ const Value t44667 = P15_24234; ({ const Value t44668[] = {Value(0.0), Value(0.15), Value(W9_24246), Value(2.5), ({ const Value t44669[] = {col_24241}; call(mat5_24236, undefined, t44669, uint32_t(1)); })}; invoke(t44667, NM(107), SITE(28514), t44668, uint32_t(5)); }); });
if (all6_24244) {
(void)({ const Value t44670 = P15_24234; ({ const Value t44671[] = {({ const Value t44672 = global(NM(169), SITE(28515)); ({ const Value t44673[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w2734, "", 2, {}, 2))}; invoke(t44672, NM(125), SITE(28516), t44673, uint32_t(2)); }); }), ({ const Value t44674 = K_24233; ({ const Value t44675[] = {G.BLACK9_2340, Value(0.14)}; invoke(t44674, NM(248), SITE(28517), t44675, uint32_t(2)); }); }), Value(0.7)}; invoke(t44670, NM(261), SITE(28518), t44671, uint32_t(3)); }); });
}
(void)f2732(0.6, 2.6, 1.05, 1.1, P15_24234, K_24233, r_24235, lit7_24240, all6_24244);
(void)({ const Value t44676 = P15_24234; ({ const Value t44677[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t44678[] = {col2_24242}; call(mat5_24236, undefined, t44678, uint32_t(1)); })}; invoke(t44676, NM(260), SITE(28519), t44677, uint32_t(2)); }); });
(void)f2733(4.2, P15_24234, mat5_24236, col_24241);
(void)({ const Value t44679 = P15_24234; ({ const Value t44680[] = {Value(0.0), Value(2.65), Value(W9_24246), Value(0.75), ({ const Value t44681[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_24236, undefined, t44681, uint32_t(1)); })}; invoke(t44679, NM(107), SITE(28520), t44680, uint32_t(5)); }); });
(void)({ const Value t44682 = P15_24234; ({ const Value t44683[] = {word4_24243, Value((W9_24246 / 2.0)), Value(2.82), ({ const Value t44684[] = {word4_24243, Value((W9_24246 * 0.9)), Value(0.56)}; call(G.fitOf_316, undefined, t44684, uint32_t(3)); }), ({ const Value t44685 = K_24233; ({ const Value t44686[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t44685, NM(248), SITE(28521), t44686, uint32_t(2)); }); })}; invoke(t44682, NM(37), SITE(28522), t44683, uint32_t(5)); }); });
}
} else {
if (less(k_24239, Value(0.62), 0)) {
{
double H6_24261 = 3.1; double top3_24262 = (4.5 + (0.5 * num(({ const Value t44687[] = {Value(6.0)}; call(r_24235, undefined, t44687, uint32_t(1)); })))); Value step4_24263 = ({ const Value t44688[] = {Value(7.0)}; call(r_24235, undefined, t44688, uint32_t(1)); });
(void)({ const Value t44689 = P15_24234; ({ const Value t44690[] = {Value(0.0), Value(0.0), Value(W9_24246), Value(H6_24261), ({ const Value t44691[] = {col_24241}; call(mat5_24236, undefined, t44691, uint32_t(1)); })}; invoke(t44689, NM(107), SITE(28523), t44690, uint32_t(5)); }); });
(void)({ const Value t44692 = P15_24234; ({ const Value t44693[] = {(less(step4_24263, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_24261)}), listed({Value(0.0), Value((top3_24262 - 0.5))}), listed({Value((W9_24246 * 0.25)), Value((top3_24262 - 0.5))}), listed({Value((W9_24246 * 0.25)), Value(top3_24262)}), listed({Value((W9_24246 * 0.75)), Value(top3_24262)}), listed({Value((W9_24246 * 0.75)), Value((top3_24262 - 0.5))}), listed({Value(W9_24246), Value((top3_24262 - 0.5))}), listed({Value(W9_24246), Value(H6_24261)})}) : (less(step4_24263, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_24261)}), listed({Value(0.0), Value((top3_24262 - 0.3))}), listed({Value(W9_24246), Value((top3_24262 - 0.3))}), listed({Value(W9_24246), Value(H6_24261)})}) : listed({listed({Value(0.0), Value(H6_24261)}), listed({Value(0.0), Value((top3_24262 - 0.6))}), listed({Value((W9_24246 / 2.0)), Value((top3_24262 + 0.3))}), listed({Value(W9_24246), Value((top3_24262 - 0.6))}), listed({Value(W9_24246), Value(H6_24261)})}))), ({ const Value t44694[] = {col_24241}; call(mat5_24236, undefined, t44694, uint32_t(1)); })}; invoke(t44692, NM(260), SITE(28524), t44693, uint32_t(2)); }); });
(void)({ const Value t44695 = P15_24234; ({ const Value t44696[] = {Value(0.0), Value(0.0), Value(W9_24246), Value(0.6), ({ const Value t44697[] = {col2_24242}; call(mat5_24236, undefined, t44697, uint32_t(1)); }), Value(false)}; invoke(t44695, NM(107), SITE(28525), t44696, uint32_t(6)); }); });
(void)f2732(0.7, (W9_24246 * 0.42), MISSING, MISSING, P15_24234, K_24233, r_24235, lit7_24240, all6_24244);
(void)f2733((W9_24246 * 0.62), P15_24234, mat5_24236, col_24241);
(void)({ const Value t44698 = P15_24234; ({ const Value t44699[] = {Value((W9_24246 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t44700[] = {K_24233, ({ const Value t44701[] = {Value(11.0)}; call(r_24235, undefined, t44701, uint32_t(1)); })}; call(G.pane2_2078, undefined, t44700, uint32_t(2)); })}; invoke(t44698, NM(107), SITE(28526), t44699, uint32_t(5)); }); });
(void)f2731((H6_24261 + 0.35), 0.8, col_24241, P15_24234, word4_24243, W9_24246, K_24233, lit7_24240);
if (less(({ const Value t44702[] = {Value(8.0)}; call(r_24235, undefined, t44702, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t44703 = P15_24234; ({ const Value t44704[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_24246), Value(3.0)}), listed({Value((W9_24246 + 0.3)), Value(2.55)})}), ({ const Value t44705[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_24236, undefined, t44705, uint32_t(1)); })}; invoke(t44703, NM(260), SITE(28527), t44704, uint32_t(2)); }); });
(void)({ const Value t44706 = P15_24234; ({ const Value t44707[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_24246 * 0.5)), Value(0.0)}), listed({Value((W9_24246 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_24246), Value(0.0)}), listed({Value(W9_24246), Value(2.6)})})}), ({ const Value t44708[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_24236, undefined, t44708, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_24234, NM(250), SITE(28528))))))}; invoke(t44706, NM(261), SITE(28529), t44707, uint32_t(3)); }); });
}
}
if (less(lit7_24240, Value(0.25), 1)) {
(void)({ const Value t44709[] = {K_24233, ({ const Value t44710 = P15_24234; ({ const Value t44711[] = {Value((W9_24246 * 0.35))}; invoke(t44710, NM(108), SITE(28530), t44711, uint32_t(1)); }); }), ({ const Value t44712 = P15_24234; ({ const Value t44713[] = {Value(2.3)}; invoke(t44712, NM(256), SITE(28531), t44713, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24234, NM(250), SITE(28532))))), G.WARM12_2339, Value((0.3 * num(lit7_24240)))}; call(G.glow2_2080, undefined, t44709, uint32_t(6)); });
}
}
} else {
if (less(k_24239, Value(0.8), 0)) {
{
(void)({ const Value t44714[] = {K_24233, P15_24234, mat5_24236, Value(((num(id_24237) * 7.0) + 3.0)), made(SHAPE(461), {Value(W9_24246), Value(2.8), col_24241, ({ const Value t44715[] = {K_24233}; call(G.lampOn2_2368, undefined, t44715, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6582, undefined, t44714, uint32_t(5)); });
if (less(({ const Value t44716[] = {Value(8.0)}; call(r_24235, undefined, t44716, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t44717 = P15_24234; ({ const Value t44718[] = {Value((W9_24246 * 0.2)), Value(3.1), Value((W9_24246 * 0.6)), Value(0.7), ({ const Value t44719[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_24236, undefined, t44719, uint32_t(1)); })}; invoke(t44717, NM(107), SITE(28533), t44718, uint32_t(5)); }); });
(void)({ const Value t44720 = P15_24234; ({ const Value t44721[] = {word4_24243, Value((W9_24246 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_24246 * 0.56) / num(lengthOf(word4_24243, SITE(28534)))) * 1.7))), ({ const Value t44722 = K_24233; ({ const Value t44723[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t44722, NM(248), SITE(28535), t44723, uint32_t(2)); }); })}; invoke(t44720, NM(37), SITE(28536), t44721, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_24264 = 6.2; Value wall5_24265 = ({ const Value t44724[] = {col_24241}; call(mat5_24236, undefined, t44724, uint32_t(1)); });
(void)({ const Value t44725 = P15_24234; ({ const Value t44726[] = {Value(0.0), Value(0.0), Value(W9_24246), Value(H6_24264), wall5_24265}; invoke(t44725, NM(107), SITE(28537), t44726, uint32_t(5)); }); });
(void)({ const Value t44727 = P15_24234; ({ const Value t44728[] = {Value((-0.3)), Value(3.0), Value((W9_24246 + 0.6)), Value(0.3), ({ const Value t44729[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24236, undefined, t44729, uint32_t(1)); })}; invoke(t44727, NM(107), SITE(28538), t44728, uint32_t(5)); }); });
(void)({ const Value t44730 = P15_24234; ({ const Value t44731[] = {Value((-0.2)), Value(H6_24264), Value((W9_24246 + 0.4)), Value(0.4), ({ const Value t44732[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24236, undefined, t44732, uint32_t(1)); })}; invoke(t44730, NM(107), SITE(28539), t44731, uint32_t(5)); }); });
{ double e_24266 = 0.0;
for (; (e_24266 < 3.0); (e_24266 = (e_24266 + 1.0))) {
(void)({ const Value t44734 = P15_24234; ({ const Value t44735[] = {Value((W9_24246 * (0.12 + (0.29 * e_24266)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t44736[] = {K_24233, ({ const Value t44737[] = {Value((12.0 + e_24266))}; call(r_24235, undefined, t44737, uint32_t(1)); })}; call(G.pane2_2078, undefined, t44736, uint32_t(2)); })}; invoke(t44734, NM(107), SITE(28540), t44735, uint32_t(5)); }); });
} }
if (all6_24244) {
{
(void)({ const Value t44738 = P15_24234; ({ const Value t44739[] = {({ Arr* t44740 = array(2); t44740->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_24246 + 0.2)), Value(4.2)})})); spread(t44740, ({ const Value t44741 = global(NM(169), SITE(28541)); ({ const Value t44742[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w2735, "", 2, {Value(W9_24246)}, 2))}; invoke(t44741, NM(125), SITE(28542), t44742, uint32_t(2)); }); })); Value{t44740}; }), ({ const Value t44743[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_24236, undefined, t44743, uint32_t(1)); }), Value(1.0)}; invoke(t44738, NM(261), SITE(28543), t44739, uint32_t(3)); }); });
(void)({ const Value t44744 = P15_24234; ({ const Value t44745[] = {listed({listed({listed({Value((W9_24246 * 0.2)), Value((H6_24264 + 0.4))}), listed({Value((W9_24246 * 0.2)), Value((H6_24264 + 1.6))})}), listed({listed({Value((W9_24246 * 0.7)), Value((H6_24264 + 0.4))}), listed({Value((W9_24246 * 0.7)), Value((H6_24264 + 1.3))})})}), get(K_24233, NM(254), SITE(28544)), Value(0.8)}; invoke(t44744, NM(261), SITE(28545), t44745, uint32_t(3)); }); });
}
}
(void)f2732(0.6, (W9_24246 * 0.5), MISSING, MISSING, P15_24234, K_24233, r_24235, lit7_24240, all6_24244);
(void)f2733((W9_24246 * 0.7), P15_24234, mat5_24236, col_24241);
(void)f2731(2.5, 0.5, col_24241, P15_24234, word4_24243, W9_24246, K_24233, lit7_24240);
(void)f2705(K_24233, ({ Obj* t44746 = object(5); copyInto(t44746, P15_24234); t44746->put(NM(108), Value(function(w2736, "X", 1, {P15_24234}, 2))); t44746->put(NM(256), Value(function(w2737, "Y", 1, {P15_24234, Value(H6_24264)}, 2))); t44746->put(NM(107), get(P15_24234, NM(107), SITE(28546))); t44746->put(NM(260), get(P15_24234, NM(260), SITE(28547))); Value{t44746}; }), mat5_24236, (W9_24246 * 0.8), 0.0);
}
}
}
}
return W9_24246;
}
// sunshade 74723
Value w2776(const Call& c) { (void)c;     Value S37_24634 = c[0]; Value x_24635 = c[1]; Value col_24636 = c[2]; Value t45467 = c[3]; if (t45467.undef()) t45467 = Value(object()); const Value t45468 = t45467; needObject(t45468); Value t45469 = get(t45468, NM(197), SITE(29031)); if (t45469.undef()) t45469 = Value(2.35); Value h4_24637 = t45469; Value t45470 = get(t45468, NM(4), SITE(29032)); if (t45470.undef()) t45470 = Value(1.35); Value w_24638 = t45470; Value two8_24639 = get(t45468, NM(517), SITE(29033)); 
const Value t45471 = S37_24634; needObject(t45471); Value P15_24640 = get(t45471, NM(663), SITE(29034)); Value mat5_24641 = get(t45471, NM(255), SITE(29035));
(void)({ const Value t45472 = P15_24640; ({ const Value t45473[] = {listed({listed({listed({x_24635, Value(0.0)}), listed({x_24635, h4_24637})})}), get(S37_24634, NM(254), SITE(29036)), Value(1.3)}; invoke(t45472, NM(261), SITE(29037), t45473, uint32_t(3)); }); });
Value e_24642 = listed({listed({Value((num(x_24635) - num(w_24638))), Value((num(h4_24637) - 0.52))}), listed({Value((num(x_24635) - (num(w_24638) * 0.62))), Value((num(h4_24637) - 0.12))}), listed({x_24635, add(h4_24637, Value(0.1))}), listed({add(x_24635, Value((num(w_24638) * 0.62))), Value((num(h4_24637) - 0.12))}), listed({add(x_24635, w_24638), Value((num(h4_24637) - 0.52))}), listed({add(x_24635, Value((num(w_24638) * 0.5))), Value((num(h4_24637) - 0.44))}), listed({x_24635, Value((num(h4_24637) - 0.54))}), listed({Value((num(x_24635) - (num(w_24638) * 0.5))), Value((num(h4_24637) - 0.44))})});
(void)({ const Value t45474 = P15_24640; ({ const Value t45475[] = {e_24642, ({ const Value t45476[] = {col_24636}; call(mat5_24641, undefined, t45476, uint32_t(1)); })}; invoke(t45474, NM(260), SITE(29038), t45475, uint32_t(2)); }); });
if (truthy(two8_24639)) {
(void)({ const Value t45477 = P15_24640; ({ const Value t45478[] = {listed({listed({Value((num(x_24635) - (num(w_24638) * 0.34))), Value((num(h4_24637) - 0.48))}), listed({Value((num(x_24635) - (num(w_24638) * 0.2))), Value((num(h4_24637) - 0.02))}), listed({x_24635, add(h4_24637, Value(0.1))}), listed({add(x_24635, Value((num(w_24638) * 0.2))), Value((num(h4_24637) - 0.02))}), listed({add(x_24635, Value((num(w_24638) * 0.34))), Value((num(h4_24637) - 0.48))}), listed({x_24635, Value((num(h4_24637) - 0.54))})}), ({ const Value t45479[] = {two8_24639}; call(mat5_24641, undefined, t45479, uint32_t(1)); }), Value(false)}; invoke(t45477, NM(260), SITE(29039), t45478, uint32_t(3)); }); });
}
return undefined;
}
// fronts7 77742
Value f2878(Value K_25423) { Globals& G = *now_; 
const Value t47127 = K_25423; needObject(t47127); Value world_25424 = get(t47127, NM(144), SITE(30027)); Value right_25425 = get(t47127, NM(315), SITE(30028)); Value box10_25426 = get(t47127, NM(107), SITE(30029)); Value PX_25427 = get(t47127, NM(311), SITE(30030)); Value PY_25428 = get(t47127, NM(312), SITE(30031)); Value f3_25429 = get(t47127, NM(196), SITE(30032)); Value dz_25430 = get(t47127, NM(300), SITE(30033)); Value s2_25431 = get(t47127, NM(77), SITE(30034)); Value around_25432 = get(t47127, NM(212), SITE(30035)); Value clearOf_25433 = get(t47127, NM(320), SITE(30036)); Value c2_25434 = get(t47127, NM(154), SITE(30037)); double z_25435 = 60.0; double m3_25436 = (num(f3_25429) / num(add(Value(z_25435), dz_25430))); double G17_25437 = 5.2; double a2_25438 = std::floor(((num(s2_25431) - ((({ Value t47129 = ({ const Value t47128[] = {s2_25431, Value(z_25435)}; call(PX_25427, undefined, t47128, uint32_t(2)); }); (num(t47129) - num(get(box10_25426, NM(7), SITE(30038)))); }) + 40.0) / m3_25436)) / G17_25437)); double b_25439 = std::ceil((num(add(s2_25431, Value((((num(right_25425) - num(({ const Value t47130[] = {s2_25431, Value(z_25435)}; call(PX_25427, undefined, t47130, uint32_t(2)); }))) + 40.0) / m3_25436)))) / G17_25437)); Value mat5_25440 = ({ const Value t47131[] = {K_25423}; call(G.near6_2424, undefined, t47131, uint32_t(1)); }); Value ink_25441 = ({ const Value t47132 = K_25423; ({ const Value t47133[] = {get(K_25423, NM(48), SITE(30039)), Value(0.7)}; invoke(t47132, NM(248), SITE(30040), t47133, uint32_t(2)); }); }); Value wide4_25442 = made(SHAPE(470), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t47134 = 0.9; set(c2_25434, NM(177), Value(t47134), SITE(30041)); t47134; });
(void)({ const Value t47135 = ink_25441; set(c2_25434, NM(173), t47135, SITE(30042)); t47135; });
{ Box* i_25443 = box(Value(a2_25438));
for (bool t47136 = false;; t47136 = true) { if (t47136) { i_25443 = box(i_25443->v); (i_25443->v = Value((num(i_25443->v) + 1.0)));
 } if (!less(i_25443->v, Value(b_25439), 2)) break;
{
double X_25444 = (num(i_25443->v) * G17_25437); Value r_25445 = Value(function(w2879, "r", 1, {world_25424, Value(reinterpret_cast<uint64_t>(i_25443), 0)}, 2)); Value t_25446 = ({ const Value t47137[] = {K_25423, Value(X_25444)}; call(G.homeAt_338, undefined, t47137, uint32_t(2)); });
if (truthy(({ const bool t47141 = ((!truthy(t_25446) || less(f2879(Value(0.0), world_25424, i_25443), Value(0.9), 1)) || !truthy(({ const Value t47138[] = {Value((X_25444 + 2.6)), Value(24.0)}; call(clearOf_25433, undefined, t47138, uint32_t(2)); }))); t47141 ? Value(t47141) : ({ const Value t47139 = around_25432; ({ const Value t47140[] = {Value(function(w2880, "", 1, {Value(X_25444), wide4_25442}, 2))}; invoke(t47139, NM(55), SITE(30043), t47140, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t47147 = ({ const Value t47142[] = {K_25423, ({ const Value t47143[] = {Value(X_25444), Value(z_25435)}; call(PX_25427, undefined, t47143, uint32_t(2)); }), add(({ const Value t47144[] = {({ const Value t47145 = world_25424; ({ const Value t47146[] = {Value((X_25444 + 2.6))}; invoke(t47145, NM(40), SITE(30044), t47146, uint32_t(1)); }); }), Value(z_25435)}; call(PY_25428, undefined, t47144, uint32_t(2)); }), Value(2.0)), Value(m3_25436), ink_25441}; call(G.pen5_2427, undefined, t47142, uint32_t(5)); }); f2881(K_25423, t47147, r_25445, mat5_25440, i_25443->v, G17_25437, Value(X_25444)); });
}
} }
(void)f2883(K_25423);
return undefined;
}
Value w2878(const Call& c) { (void)c;  return Value(f2878(c[0])); }
// ok2 77835
Value f2884(double X_25504, Value K_25488) { Globals& G = *now_; 
return ({ const Value t47380 = ({ const Value t47377[] = {K_25488, Value(X_25504)}; call(G.homeAt_338, undefined, t47377, uint32_t(2)); }); !truthy(t47380) ? t47380 : ({ const Value t47378 = K_25488; ({ const Value t47379[] = {Value(X_25504), Value(14.0)}; invoke(t47378, NM(320), SITE(30150), t47379, uint32_t(2)); }); }); });
}
// function 78155
Value w2894(const Call& c) { (void)c;     Value q2_25612 = c[0]; 
return ({ const Value t47529 = get(q2_25612, NM(1590), SITE(30253)); truthy(t47529) ? t47529 : Value(0.0); });
}
// block4 78469
Value f2920(Value K_25842, Value P15_25843, Value r_25844, Value mat5_25845, double i_25846, double W9_25847, double X_25848) { Globals& G = *now_; 
const Value t48043 = K_25842; needObject(t48043); Value L3_25849 = get(t48043, NM(186), SITE(30509)); Value c2_25850 = get(t48043, NM(154), SITE(30510)); Value u_25851 = ({ const Value t48044[] = {Value(1.0)}; call(r_25844, undefined, t48044, uint32_t(1)); }); bool big3_25852 = less(get(P15_25843, NM(250), SITE(30511)), Value(4.0), 1);


if (less(u_25851, Value(0.3), 0)) {
{
double fl_25882 = (7.0 + double(i32((num(({ const Value t48045[] = {Value(2.0)}; call(r_25844, undefined, t48045, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_25883 = 3.05; double top3_25884 = (3.8 + (fl_25882 * h4_25883)); double w_25885 = (17.0 + (5.0 * num(({ const Value t48046[] = {Value(3.0)}; call(r_25844, undefined, t48046, uint32_t(1)); })))); double n3_25886 = (4.0 + double(i32((num(({ const Value t48047[] = {Value(4.0)}; call(r_25844, undefined, t48047, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall5_25887 = ({ const Value t48048[] = {({ Value t48050 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t48050, double(i32((num(({ const Value t48049[] = {Value(5.0)}; call(r_25844, undefined, t48049, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25845, undefined, t48048, uint32_t(1)); }); Value rim4_25888 = ({ const Value t48051[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_25845, undefined, t48051, uint32_t(1)); });
(void)({ const Value t48052 = P15_25843; ({ const Value t48053[] = {Value(1.0), Value(0.0), Value(w_25885), Value(top3_25884), wall5_25887}; invoke(t48052, NM(107), SITE(30512), t48053, uint32_t(5)); }); });
(void)f2922(1.0, w_25885, MISSING, i_25846, P15_25843, K_25842, L3_25849, big3_25852, X_25848);
(void)f2921(1.0, 3.8, w_25885, (fl_25882 * h4_25883), n3_25886, fl_25882, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_25846, c2_25850, P15_25843, K_25842, L3_25849);
Value l_25889 = Value(array()); Value ac_25890 = Value(array());
{ double e_25891 = 0.0;
for (; (e_25891 < fl_25882); (e_25891 = (e_25891 + 1.0))) {
{ double k_25892 = 0.0;
for (; (k_25892 < n3_25886); (k_25892 = (k_25892 + 1.0))) {
{
double a2_25893 = (1.0 + ((w_25885 * (k_25892 + 0.08)) / n3_25886)); double y_25894 = (3.8 + (e_25891 * h4_25883));
(void)({ const Value t48056 = l_25889; ({ const Value t48057[] = {listed({listed({Value(a2_25893), Value((y_25894 + 1.0))}), listed({Value((a2_25893 + ((w_25885 / n3_25886) * 0.84))), Value((y_25894 + 1.0))})}), listed({listed({Value(a2_25893), Value((y_25894 + 0.1))}), listed({Value((a2_25893 + ((w_25885 / n3_25886) * 0.84))), Value((y_25894 + 0.1))})})}; invoke(t48056, NM(2), SITE(30513), t48057, uint32_t(2)); }); });
if (less(({ const Value t48058[] = {Value(i_25846), Value(e_25891), Value((k_25892 + 20.0))}; call(G.hash_228, undefined, t48058, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48059 = ac_25890; ({ const Value t48060[] = {listed({Value((a2_25893 + ((w_25885 / n3_25886) * 0.7))), Value((y_25894 + 0.12))})}; invoke(t48059, NM(2), SITE(30514), t48060, uint32_t(1)); }); });
}
if ((big3_25852 && less(({ const Value t48061[] = {Value(i_25846), Value(e_25891), Value((k_25892 + 40.0))}; call(G.hash_228, undefined, t48061, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t48062 = P15_25843; ({ const Value t48063[] = {Value((a2_25893 + 0.3)), Value((y_25894 + 0.3)), Value(1.2), Value(0.8), ({ const Value t48064[] = {({ Value t48066 = G.FRUIT3_2484; element(t48066, Jmod(({ double t48065 = e_25891; (t48065 + k_25892); }), 5.0)); })}; call(mat5_25845, undefined, t48064, uint32_t(1)); }), Value(false)}; invoke(t48062, NM(107), SITE(30515), t48063, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t48067 = P15_25843; ({ const Value t48068[] = {l_25889, rim4_25888, Value(1.0)}; invoke(t48067, NM(261), SITE(30516), t48068, uint32_t(3)); }); });
(void)({ const Value t48069 = c2_25850; invoke(t48069, NM(174), SITE(30517), nullptr, uint32_t(0)); });
for (Walk t48070(ac_25890); t48070.next();) { const Value t48071 = listOf(t48070.now()); Value a2_25895 = element(t48071, 0.0); Value y_25896 = element(t48071, 1.0);
(void)({ const Value t48072 = c2_25850; ({ const Value t48073[] = {({ const Value t48074 = P15_25843; ({ const Value t48075[] = {a2_25895}; invoke(t48074, NM(108), SITE(30518), t48075, uint32_t(1)); }); }), ({ const Value t48076 = P15_25843; ({ const Value t48077[] = {add(y_25896, Value(0.6))}; invoke(t48076, NM(256), SITE(30519), t48077, uint32_t(1)); }); }), Value((0.85 * num(get(P15_25843, NM(250), SITE(30520))))), Value((0.6 * num(get(P15_25843, NM(250), SITE(30521)))))}; invoke(t48072, NM(229), SITE(30522), t48073, uint32_t(4)); }); });
}
(void)({ const Value t48079 = ({ const Value t48078[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_25845, undefined, t48078, uint32_t(1)); }); set(c2_25850, NM(25), t48079, SITE(30523)); t48079; });
(void)({ const Value t48080 = c2_25850; invoke(t48080, NM(176), SITE(30524), nullptr, uint32_t(0)); });
(void)({ const Value t48081 = P15_25843; ({ const Value t48082[] = {Value(2.4), Value(top3_25884), Value(3.0), Value(2.2), ({ const Value t48083[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_25845, undefined, t48083, uint32_t(1)); })}; invoke(t48081, NM(107), SITE(30525), t48082, uint32_t(5)); }); });
(void)({ const Value t48084 = P15_25843; ({ const Value t48085[] = {Value((w_25885 - 3.4)), Value(top3_25884), Value(2.4), Value(1.4), wall5_25887}; invoke(t48084, NM(107), SITE(30526), t48085, uint32_t(5)); }); });
if (less(({ const Value t48086[] = {Value(6.0)}; call(r_25844, undefined, t48086, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t48087 = P15_25843; ({ const Value t48088[] = {listed({listed({listed({Value((w_25885 - 2.0)), Value((top3_25884 + 1.4))}), listed({Value((w_25885 - 2.0)), Value((top3_25884 + 6.0))})})}), ({ const Value t48089[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_25845, undefined, t48089, uint32_t(1)); }), Value(1.2)}; invoke(t48087, NM(261), SITE(30527), t48088, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_25851, Value(0.52), 0)) {
{
double fl_25897 = (15.0 + double(i32((num(({ const Value t48090[] = {Value(2.0)}; call(r_25844, undefined, t48090, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_25898 = (7.0 + (fl_25897 * 3.6)); double w_25899 = (16.0 + (4.0 * num(({ const Value t48091[] = {Value(3.0)}; call(r_25844, undefined, t48091, uint32_t(1)); })))); double a2_25900 = (2.0 + (2.0 * num(({ const Value t48092[] = {Value(4.0)}; call(r_25844, undefined, t48092, uint32_t(1)); })))); Value glass3_25901 = ({ const Value t48093[] = {({ Value t48095 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t48095, double(i32((num(({ const Value t48094[] = {Value(5.0)}; call(r_25844, undefined, t48094, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25845, undefined, t48093, uint32_t(1)); }); Value q2_25902 = ({ Value t48098 = G.NEON3_2422; element(t48098, ({ Value t48097 = G.COLS3_2423; element(t48097, double(i32((num(({ const Value t48096[] = {Value(7.0)}; call(r_25844, undefined, t48096, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t48099 = P15_25843; ({ const Value t48100[] = {Value((a2_25900 - 1.6)), Value(0.0), Value((w_25899 + 3.2)), Value(7.0), ({ const Value t48101[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_25845, undefined, t48101, uint32_t(1)); })}; invoke(t48099, NM(107), SITE(30528), t48100, uint32_t(5)); }); });
(void)f2922((a2_25900 - 1.4), (w_25899 + 2.8), 4.4, i_25846, P15_25843, K_25842, L3_25849, big3_25852, X_25848);
(void)({ const Value t48102 = P15_25843; ({ const Value t48103[] = {Value(a2_25900), Value(7.0), Value(w_25899), Value((top3_25898 - 7.0)), glass3_25901}; invoke(t48102, NM(107), SITE(30529), t48103, uint32_t(5)); }); });
(void)f2921(a2_25900, 7.0, w_25899, (top3_25898 - 7.0), 6.0, fl_25897, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_25846, c2_25850, P15_25843, K_25842, L3_25849);
(void)({ const Value t48104 = P15_25843; ({ const Value t48105[] = {({ const Value t48106 = global(NM(169), SITE(30530)); ({ const Value t48107[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2923, "", 2, {Value(a2_25900), Value(w_25899), Value(top3_25898)}, 2))}; invoke(t48106, NM(125), SITE(30531), t48107, uint32_t(2)); }); }), ({ const Value t48108 = K_25842; ({ const Value t48109[] = {get(K_25842, NM(48), SITE(30532)), Value(0.28)}; invoke(t48108, NM(248), SITE(30533), t48109, uint32_t(2)); }); }), Value(0.7)}; invoke(t48104, NM(261), SITE(30534), t48105, uint32_t(3)); }); });
if (less(({ const Value t48110[] = {Value(6.0)}; call(r_25844, undefined, t48110, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48111 = P15_25843; ({ const Value t48112[] = {listed({listed({Value(a2_25900), Value(top3_25898)}), listed({Value(a2_25900), Value((top3_25898 + 7.0))}), listed({Value((a2_25900 + (w_25899 * 0.6))), Value(top3_25898)})}), glass3_25901}; invoke(t48111, NM(260), SITE(30535), t48112, uint32_t(2)); }); });
} else {
(void)({ const Value t48113 = P15_25843; ({ const Value t48114[] = {Value((a2_25900 + (w_25899 * 0.2))), Value(top3_25898), Value((w_25899 * 0.6)), Value(5.0), glass3_25901}; invoke(t48113, NM(107), SITE(30536), t48114, uint32_t(5)); }); });
}
(void)({ const Value t48115[] = {K_25842, P15_25843, listed({listed({listed({Value(a2_25900), Value(7.0)}), listed({Value(a2_25900), Value(top3_25898)}), listed({Value((a2_25900 + w_25899)), Value(top3_25898)}), listed({Value((a2_25900 + w_25899)), Value(7.0)})})}), q2_25902, Value(1.4)}; call(G.tube4_2429, undefined, t48115, uint32_t(5)); });
if (less(get(L3_25849, NM(218), SITE(30537)), Value(0.01), 1)) {
{
(void)({ const Value t48118 = ({ const Value t48116 = K_25842; ({ const Value t48117[] = {G.RED12_2501, get(L3_25849, NM(218), SITE(30538))}; invoke(t48116, NM(248), SITE(30539), t48117, uint32_t(2)); }); }); set(c2_25850, NM(25), t48118, SITE(30540)); t48118; });
(void)({ const Value t48119 = c2_25850; ({ const Value t48120[] = {Value((num(({ const Value t48121 = P15_25843; ({ const Value t48122[] = {Value((a2_25900 + (w_25899 / 2.0)))}; invoke(t48121, NM(108), SITE(30541), t48122, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t48123 = P15_25843; ({ const Value t48124[] = {Value((top3_25898 + 7.4))}; invoke(t48123, NM(256), SITE(30542), t48124, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t48119, NM(44), SITE(30543), t48120, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_25851, Value(0.66), 0)) {
{
double top3_25905 = 21.0; Value wall5_25906 = ({ const Value t48125[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_25845, undefined, t48125, uint32_t(1)); });
(void)({ const Value t48126 = P15_25843; ({ const Value t48127[] = {Value(0.0), Value(0.0), Value((W9_25847 - 2.0)), Value(top3_25905), wall5_25906}; invoke(t48126, NM(107), SITE(30544), t48127, uint32_t(5)); }); });
(void)f2921(12.0, 5.4, (W9_25847 - 15.0), (top3_25905 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_25846, c2_25850, P15_25843, K_25842, L3_25849);
(void)({ const Value t48128 = P15_25843; ({ const Value t48129[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t48130[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_25845, undefined, t48130, uint32_t(1)); })}; invoke(t48128, NM(107), SITE(30545), t48129, uint32_t(5)); }); });
(void)({ const Value t48131[] = {K_25842, P15_25843, Value(function(w2924, "", 2, {Value(i_25846)}, 2))}; call(G.alive_1867, undefined, t48131, uint32_t(3)); });
(void)f2922(0.0, (W9_25847 - 2.0), 4.6, i_25846, P15_25843, K_25842, L3_25849, big3_25852, X_25848);
(void)({ const Value t48132 = P15_25843; ({ const Value t48133[] = {Value((-0.2)), Value(top3_25905), Value((W9_25847 - 1.6)), Value(0.7), ({ const Value t48134[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_25845, undefined, t48134, uint32_t(1)); })}; invoke(t48132, NM(107), SITE(30546), t48133, uint32_t(5)); }); });
for (Walk t48135(listed({Value(2.0), Value(9.0), Value(16.0)})); t48135.next();) { Value a2_25920 = t48135.now();
(void)({ const Value t48136[] = {K_25842, P15_25843, a2_25920, Value(7.5), Value((2.0 + double(i32(num(a2_25920)) & i32(3.0)))), ({ const Value t48137[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_25845, undefined, t48137, uint32_t(1)); })}; call(G.plant4_2476, undefined, t48136, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_25851, Value(0.94), 0)) {
{
{ Box* e_25921 = box(Value(0.0));
for (bool t48138 = false;; t48138 = true) { if (t48138) { e_25921 = box(e_25921->v); (e_25921->v = Value((num(e_25921->v) + 1.0)));
 } if (!less(e_25921->v, Value(4.0), 0)) break;
{
double G17_25922 = 5.2; Value rr2_25923 = Value(function(w2925, "rr2", 1, {K_25842, Value(i_25846), Value(reinterpret_cast<uint64_t>(e_25921), 0)}, 2));
if (less(f2925(Value(0.0), K_25842, i_25846, e_25921), Value(0.95), 1)) {
continue;
}
(void)({ Value t48144 = ({ const Value t48139[] = {K_25842, ({ const Value t48140 = P15_25843; ({ const Value t48141[] = {Value(((num(e_25921->v) * G17_25922) + 0.4))}; invoke(t48140, NM(108), SITE(30547), t48141, uint32_t(1)); }); }), ({ const Value t48142 = P15_25843; ({ const Value t48143[] = {Value(0.0)}; invoke(t48142, NM(256), SITE(30548), t48143, uint32_t(1)); }); }), get(P15_25843, NM(250), SITE(30549)), get(P15_25843, NM(254), SITE(30550))}; call(G.pen5_2427, undefined, t48139, uint32_t(5)); }); Value t48145 = add(Value((i_25846 * 5.0)), e_25921->v); f2881(K_25842, t48144, rr2_25923, mat5_25845, t48145, G17_25922, Value(((X_25848 + (num(e_25921->v) * G17_25922)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t48146[] = {Value(8.0)}; call(r_25844, undefined, t48146, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48147 = P15_25843; ({ const Value t48148[] = {Value(2.0), Value(0.0), Value((W9_25847 - 5.0)), Value(1.1), ({ const Value t48149[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_25845, undefined, t48149, uint32_t(1)); })}; invoke(t48147, NM(107), SITE(30551), t48148, uint32_t(5)); }); });
(void)({ const Value t48150[] = {K_25842, P15_25843, Value(3.0), Value(12.0), Value(3.0), ({ const Value t48151[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_25845, undefined, t48151, uint32_t(1)); })}; call(G.plant4_2476, undefined, t48150, uint32_t(6)); });
(void)({ const Value t48152 = P15_25843; ({ const Value t48153[] = {({ const Value t48154[] = {Value(double(i32(i_25846) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2441, undefined, t48154, uint32_t(7)); }), ({ const Value t48155[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_25845, undefined, t48155, uint32_t(1)); })}; invoke(t48152, NM(260), SITE(30552), t48153, uint32_t(2)); }); });
(void)({ const Value t48156 = P15_25843; ({ const Value t48157[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t48158[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_25845, undefined, t48158, uint32_t(1)); })}; invoke(t48156, NM(260), SITE(30553), t48157, uint32_t(2)); }); });
(void)({ const Value t48159 = P15_25843; ({ const Value t48160[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t48161[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_25845, undefined, t48161, uint32_t(1)); })}; invoke(t48159, NM(107), SITE(30554), t48160, uint32_t(5)); }); });
(void)({ const Value t48162 = P15_25843; ({ const Value t48163[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t48164[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_25845, undefined, t48164, uint32_t(1)); })}; invoke(t48162, NM(501), SITE(30555), t48163, uint32_t(2)); }); });
(void)({ const Value t48165[] = {K_25842, P15_25843, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2422, NM(1126), SITE(30556)), Value(1.0), Value(1.6)}; call(G.lampRow_2482, undefined, t48165, uint32_t(6)); });
}
} else {
{
double fl_25925 = (8.0 + double(i32((num(({ const Value t48166[] = {Value(9.0)}; call(r_25844, undefined, t48166, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t48167 = P15_25843; ({ const Value t48168[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_25925 * 3.3)), ({ const Value t48169[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_25845, undefined, t48169, uint32_t(1)); })}; invoke(t48167, NM(107), SITE(30557), t48168, uint32_t(5)); }); });
(void)({ const Value t48170 = P15_25843; ({ const Value t48171[] = {({ const Value t48174 = ({ const Value t48172 = global(NM(169), SITE(30558)); ({ const Value t48173[] = {made(SHAPE(12), {Value(fl_25925)}), Value(function(w2926, "", 2, {}, 2))}; invoke(t48172, NM(125), SITE(30559), t48173, uint32_t(2)); }); }); ({ const Value t48175[] = {({ const Value t48176 = global(NM(169), SITE(30560)); ({ const Value t48177[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2927, "", 2, {Value(fl_25925)}, 2))}; invoke(t48176, NM(125), SITE(30561), t48177, uint32_t(2)); }); })}; invoke(t48174, NM(402), SITE(30562), t48175, uint32_t(1)); }); }), ({ const Value t48178[] = {K_25842, Value(0.28)}; call(G.shade5_2503, undefined, t48178, uint32_t(2)); }), Value(0.7)}; invoke(t48170, NM(261), SITE(30563), t48171, uint32_t(3)); }); });
(void)({ const Value t48179 = P15_25843; ({ const Value t48180[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_25925 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_25925 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_25925 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_25925 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_25925 * 3.3) + 11.0))})})}), ({ const Value t48181[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_25845, undefined, t48181, uint32_t(1)); }), Value(1.6)}; invoke(t48179, NM(261), SITE(30564), t48180, uint32_t(3)); }); });
if (less(get(L3_25849, NM(218), SITE(30565)), Value(0.01), 1)) {
(void)({ const Value t48182[] = {K_25842, P15_25843, listed({listed({Value(22.0), Value(((fl_25925 * 3.3) + 14.0))})}), G.RED12_2501, Value(1.0), Value(1.0)}; call(G.lampRow_2482, undefined, t48182, uint32_t(6)); });
}
}
}
return undefined;
}
// at15 79912
Value f2947(double j_26101, Value i0_26068, Value dx_26071, Value sd_26079, Box* e_26095, Value z_26067, Value K_26065, double H6_26096, Value Y_26073, double thick_26097, double m3_26082) { Globals& G = *now_; 
double X_26102 = (num(add(i0_26068, Value(j_26101))) * num(dx_26071)); Value on13_26103 = ({ const Value t48615[] = {({ Value t48618 = ({ const Value t48616[] = {sd_26079, add(Value(2572.0), e_26095->v), Value((X_26102 / (num(z_26067) * 0.06)))}; call(G.noise_229, undefined, t48616, uint32_t(3)); }); add(t48618, Value((0.35 * num(({ const Value t48617[] = {sd_26079, add(Value(2580.0), e_26095->v), Value((X_26102 / (num(z_26067) * 0.015)))}; call(G.noise_229, undefined, t48617, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_227, undefined, t48615, uint32_t(3)); }); Value y_26104 = ({ const Value t48619 = K_26065; ({ const Value t48620[] = {Value((H6_26096 + (26.0 * num(({ const Value t48621[] = {sd_26079, add(Value(2590.0), e_26095->v), Value((X_26102 / (num(z_26067) * 0.05)))}; call(G.noise_229, undefined, t48621, uint32_t(3)); }))))), z_26067}; invoke(t48619, NM(312), SITE(30839), t48620, uint32_t(2)); }); }); double hi_26105 = Jmax(num(element(Y_26073, j_26101)), num(y_26104));
return listed({Value(hi_26105), Value(Jmax(hi_26105, num(add(y_26104, Value(((thick_26097 * num(on13_26103)) * m3_26082))))))});
}
// function 85309
Value w3017(const Call& c) { (void)c;   const Value c2_26825 = c.fn->held_()[0]; const Value P15_26817 = c.fn->held_()[1]; const Value a2_26818 = c.fn->held_()[2]; const Value h4_26819 = c.fn->held_()[3];  const Value t50054 = listOf(c[0]); Value x_26830 = element(t50054, 0.0); Value y_26831 = element(t50054, 1.0); Value i_26832 = c[1]; 
return ({ const Value t50055 = c2_26825; const Value t50056 = element(t50055, (truthy(i_26832) ? TX(106) : TX(107))); ({ const Value t50057[] = {({ const Value t50058 = P15_26817; ({ const Value t50059[] = {add(a2_26818, Value((num(x_26830) * num(h4_26819))))}; invoke(t50058, NM(108), SITE(31661), t50059, uint32_t(1)); }); }), ({ const Value t50060 = P15_26817; ({ const Value t50061[] = {Value((num(y_26831) * num(h4_26819)))}; invoke(t50060, NM(256), SITE(31662), t50061, uint32_t(1)); }); })}; call(t50056, t50055, t50057, uint32_t(2)); }); });
}
// falls 91741
Value f3168(Value K_28082, Value Q4_28083, Value X_28084, double z_28085, double w_28086, double H6_28087, Value seed2_28088) { Globals& G = *now_; 
if (truthy(get(K_28082, NM(1619), SITE(33376)))) {
{
(void)({ const Value t52979 = K_28082; ({ const Value t52980[] = {TX(2157), made(SHAPE(495), {X_28084, Value(z_28085), Value(w_28086), Value(H6_28087), seed2_28088})}; invoke(t52979, NM(1619), SITE(33377), t52980, uint32_t(2)); }); });
return undefined;
}
}
const Value t52981 = K_28082; needObject(t52981); Value c2_28089 = get(t52981, NM(154), SITE(33378)); Value time_28090 = get(t52981, NM(148), SITE(33379)); Value f3_28091 = get(t52981, NM(196), SITE(33380)); Value dz_28092 = get(t52981, NM(300), SITE(33381)); double m3_28093 = (num(f3_28091) / num(add(Value(z_28085), dz_28092))); Value x_28094 = ({ const Value t52982 = K_28082; ({ const Value t52983[] = {X_28084, Value(z_28085)}; invoke(t52982, NM(311), SITE(33382), t52983, uint32_t(2)); }); }); Value y02_28095 = ({ const Value t52984 = K_28082; ({ const Value t52985[] = {add(({ const Value t52986 = Q4_28083; ({ const Value t52987[] = {X_28084}; invoke(t52986, NM(381), SITE(33383), t52987, uint32_t(1)); }); }), Value(H6_28087)), Value(z_28085)}; invoke(t52984, NM(312), SITE(33384), t52985, uint32_t(2)); }); }); Value y12_28096 = ({ const Value t52988 = K_28082; ({ const Value t52989[] = {({ const Value t52990 = Q4_28083; ({ const Value t52991[] = {X_28084}; invoke(t52990, NM(381), SITE(33385), t52991, uint32_t(1)); }); }), Value(z_28085)}; invoke(t52988, NM(312), SITE(33386), t52989, uint32_t(2)); }); }); double W9_28097 = (w_28086 * m3_28093);
if ((less(x_28094, Value((num(get(get(K_28082, NM(107), SITE(33387)), NM(7), SITE(33388))) - (W9_28097 * 3.0))), 0) || less(x_28094, add(get(K_28082, NM(315), SITE(33389)), Value((W9_28097 * 3.0))), 1))) {
return undefined;
}
Value col_28098 = ({ const Value t52992 = K_28082; ({ const Value t52993[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_28082, NM(186), SITE(33390)), NM(278), SITE(33391))))))}; invoke(t52992, NM(249), SITE(33392), t52993, uint32_t(3)); }); }); Value g_28099 = ({ const Value t52994 = c2_28089; ({ const Value t52995[] = {Value(0.0), y02_28095, Value(0.0), y12_28096}; invoke(t52994, NM(280), SITE(33393), t52995, uint32_t(4)); }); });
(void)({ const Value t52996 = g_28099; ({ const Value t52997[] = {Value(0.0), ({ const Value t52998 = K_28082; ({ const Value t52999[] = {col_28098, Value(0.85)}; invoke(t52998, NM(248), SITE(33394), t52999, uint32_t(2)); }); })}; invoke(t52996, NM(43), SITE(33395), t52997, uint32_t(2)); }); });
(void)({ const Value t53000 = g_28099; ({ const Value t53001[] = {Value(0.7), ({ const Value t53002 = K_28082; ({ const Value t53003[] = {col_28098, Value(0.55)}; invoke(t53002, NM(248), SITE(33396), t53003, uint32_t(2)); }); })}; invoke(t53000, NM(43), SITE(33397), t53001, uint32_t(2)); }); });
(void)({ const Value t53004 = g_28099; ({ const Value t53005[] = {Value(1.0), ({ const Value t53006 = K_28082; ({ const Value t53007[] = {col_28098, Value(0.25)}; invoke(t53006, NM(248), SITE(33398), t53007, uint32_t(2)); }); })}; invoke(t53004, NM(43), SITE(33399), t53005, uint32_t(2)); }); });
(void)({ const Value t53008 = g_28099; set(c2_28089, NM(25), t53008, SITE(33400)); t53008; });
(void)({ const Value t53009 = c2_28089; invoke(t53009, NM(174), SITE(33401), nullptr, uint32_t(0)); });
(void)({ const Value t53010 = c2_28089; ({ const Value t53011[] = {Value((num(x_28094) - (W9_28097 * 0.4))), y02_28095}; invoke(t53010, NM(181), SITE(33402), t53011, uint32_t(2)); }); });
(void)({ const Value t53012 = c2_28089; ({ const Value t53013[] = {add(x_28094, Value((W9_28097 * 0.4))), y02_28095}; invoke(t53012, NM(180), SITE(33403), t53013, uint32_t(2)); }); });
(void)({ const Value t53014 = c2_28089; ({ const Value t53015[] = {add(x_28094, Value((W9_28097 * 0.62))), y12_28096}; invoke(t53014, NM(180), SITE(33404), t53015, uint32_t(2)); }); });
(void)({ const Value t53016 = c2_28089; ({ const Value t53017[] = {Value((num(x_28094) - (W9_28097 * 0.62))), y12_28096}; invoke(t53016, NM(180), SITE(33405), t53017, uint32_t(2)); }); });
(void)({ const Value t53018 = c2_28089; invoke(t53018, NM(176), SITE(33406), nullptr, uint32_t(0)); });
(void)({ const Value t53019 = c2_28089; invoke(t53019, NM(174), SITE(33407), nullptr, uint32_t(0)); });
{ double i_28100 = 0.0;
for (; (i_28100 < 12.0); (i_28100 = (i_28100 + 1.0))) {
{
const Value t53021 = listOf(f61(time_28090, Value(0.16), Value(i_28100), seed2_28088)); Value u_28101 = element(t53021, 0.0); Value r_28102 = element(t53021, 1.0); Value q2_28103 = add(x_28094, Value(({ double t53023 = ((num(({ const Value t53022[] = {Value(1.0)}; call(r_28102, undefined, t53022, uint32_t(1)); })) - 0.5) * W9_28097); (t53023 * (0.8 + (0.4 * num(u_28101)))); }))); Value Y_28104 = ({ const Value t53024[] = {y02_28095, y12_28096, Value(({ double t53025 = ((num(u_28101) * num(u_28101)) * 0.4); (t53025 + (num(u_28101) * 0.6)); }))}; call(G.mix3_225, undefined, t53024, uint32_t(3)); });
(void)({ const Value t53026 = c2_28089; ({ const Value t53027[] = {q2_28103, Y_28104}; invoke(t53026, NM(181), SITE(33408), t53027, uint32_t(2)); }); });
(void)({ const Value t53028 = c2_28089; ({ const Value t53029[] = {q2_28103, Value(Jmin(num(y12_28096), num(add(Y_28104, Value(((num(y12_28096) - num(y02_28095)) * 0.09))))))}; invoke(t53028, NM(180), SITE(33409), t53029, uint32_t(2)); }); });
}
} }
(void)({ const Value t53032 = ({ const Value t53030 = K_28082; ({ const Value t53031[] = {G.WHITE19_2929, Value(0.5)}; invoke(t53030, NM(248), SITE(33410), t53031, uint32_t(2)); }); }); set(c2_28089, NM(173), t53032, SITE(33411)); t53032; });
(void)({ const double t53033 = 0.9; set(c2_28089, NM(177), Value(t53033), SITE(33412)); t53033; });
(void)({ const Value t53034 = c2_28089; invoke(t53034, NM(178), SITE(33413), nullptr, uint32_t(0)); });
{ double i_28105 = 0.0;
for (; (i_28105 < 4.0); (i_28105 = (i_28105 + 1.0))) {
(void)({ const Value t53036[] = {K_28082, ({ Value t53038 = add(x_28094, Value((((i_28105 - 1.5) * W9_28097) * 0.5))); add(t53038, Value((std::sin(({ double t53037 = (num(time_28090) * 0.4); (t53037 + i_28105); })) * 3.0))); }), Value((num(y12_28096) - (((2.0 + (Jmod(i_28105, 2.0) * 3.0)) * m3_28093) * 2.0))), Value(((W9_28097 * 0.9) + 5.0)), col_28098, Value(0.2)}; call(G.glow3_2428, undefined, t53036, uint32_t(6)); });
} }
return undefined;
}
// overDome 93067
Value f3312(Value K_28982, Value n3_28983, Value z_28984, Value z2_28985) { Globals& G = *now_; 
Value list5_28986 = ({ const Value t55252[] = {get(K_28982, NM(144), SITE(34730)), Value((num(get(K_28982, NM(77), SITE(34731))) - 3200.0)), add(get(K_28982, NM(77), SITE(34732)), Value(3200.0))}; call(G.domesNear_2868, undefined, t55252, uint32_t(3)); });
if (!truthy(lengthOf(list5_28986, SITE(34733)))) {
return undefined;
}
const Value t55253 = K_28982; needObject(t55253); Value L3_28987 = get(t55253, NM(186), SITE(34734)); Value P15_28988 = Value(function(w3313, "P15", 1, {K_28982, L3_28987}, 2));
for (Walk t55254(list5_28986); t55254.next();) { Value d_28990 = t55254.now();
{
Value Q4_28991 = ({ const Value t55255[] = {get(K_28982, NM(144), SITE(34735)), d_28990}; call(G.domePlace_2940, undefined, t55255, uint32_t(2)); }); const Value t55258 = listOf(({ const Value t55256[] = {K_28982, Value(Jmin(num(z_28984), num(({ Value t55257 = get(d_28990, NM(1646), SITE(34736)); add(t55257, get(d_28990, NM(115), SITE(34737))); })))), Value(0.0)}; call(G.span3_2932, undefined, t55256, uint32_t(3)); })); Value x02_28992 = element(t55258, 0.0); Value x12_28993 = element(t55258, 1.0);
if ((({ Value t55260 = ({ Value t55259 = get(d_28990, NM(1088), SITE(34738)); add(t55259, get(d_28990, NM(115), SITE(34739))); }); less(t55260, Value((num(x02_28992) - 200.0)), 0); }) || ({ double t55262 = ({ Value t55261 = get(d_28990, NM(1088), SITE(34740)); (num(t55261) - num(get(d_28990, NM(115), SITE(34741)))); }); less(Value(t55262), add(x12_28993, Value(200.0)), 1); }))) {
continue;
}
Value far7_28994 = ({ Value t55263 = get(d_28990, NM(1646), SITE(34742)); add(t55263, get(d_28990, NM(115), SITE(34743))); });
if ((less(z_28984, far7_28994, 1) && less(z2_28985, far7_28994, 2))) {
(void)f3302(K_28982, Q4_28991, TX(702));
}
(void)f3311(K_28982, Q4_28991, far7_28994, z_28984, z2_28985, P15_28988);
}
}
return undefined;
}
// function 94768
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_29709 = c.fn->held_()[0]; const Value K_29704 = c.fn->held_()[1]; const Value o_29705 = c.fn->held_()[2]; const Value seats2_29712 = c.fn->held_()[3];  Value cc_29719 = c[0]; Value dim15_29720 = c[1]; 
if (less(get(L3_29709, NM(218), SITE(35665)), Value(0.05), 1)) {
{
(void)({ const Value t56751 = ({ const Value t56749 = K_29704; ({ const Value t56750[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_29709, NM(218), SITE(35666)))))}; invoke(t56749, NM(248), SITE(35667), t56750, uint32_t(2)); }); }); set(cc_29719, NM(25), t56751, SITE(35668)); t56751; });
if (equal(get(o_29705, NM(158), SITE(35669)), TX(2238))) {
(void)({ const Value t56752 = cc_29719; ({ const Value t56753[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t56752, NM(44), SITE(35670), t56753, uint32_t(4)); }); });
} else {
if (equal(get(o_29705, NM(158), SITE(35671)), TX(2239))) {
for (Walk t56754(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t56754.next();) { Value x_29722 = t56754.now();
(void)({ const Value t56755 = cc_29719; ({ const Value t56756[] = {x_29722, Value(1.9), Value(1.4), Value(0.9)}; invoke(t56755, NM(44), SITE(35672), t56756, uint32_t(4)); }); });
}
} else {
(void)({ const Value t56757 = cc_29719; ({ const Value t56758[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t56757, NM(44), SITE(35673), t56758, uint32_t(4)); }); });
}
}
}
}
Value w_29721 = get(cc_29719, NM(177), SITE(35674));
{ Box* i_29723 = box(Value(0.0));
for (bool t56759 = false;; t56759 = true) { if (t56759) { i_29723 = box(i_29723->v); (i_29723->v = Value((num(i_29723->v) + 1.0)));
 } if (!({ Value t56760 = i_29723->v; less(t56760, lengthOf(seats2_29712, SITE(35675)), 0); })) break;
{

if (({ Value t56761 = f3415(0.0, o_29705, i_29723); less(t56761, Value((equal(get(o_29705, NM(158), SITE(35676)), TX(2238)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_29725 = element(seats2_29712, i_29723->v); double up6_29726 = (equal(get(o_29705, NM(158), SITE(35678)), TX(2238)) ? (((std::fabs(num(add(x_29725, Value(2.6)))) < 0.1) || (std::fabs((num(x_29725) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_29705, NM(158), SITE(35677)), TX(2239)) ? 0.52 : (-0.5))); double foot8_29727 = (equal(get(o_29705, NM(158), SITE(35679)), TX(2239)) ? 1.92 : (1.2 + ((up6_29726 < 0.0) ? (up6_29726 + 0.3) : 0.0))); double y_29728 = (1.62 + up6_29726);
(void)({ const Value t56764 = ({ const Value t56762[] = {({ Value t56763 = G.COATS5_3046; element(t56763, double(i32((num(f3415(1.0, o_29705, i_29723)) * 5.0)) | i32(0.0))); })}; call(dim15_29720, undefined, t56762, uint32_t(1)); }); set(cc_29719, NM(25), t56764, SITE(35680)); t56764; });
(void)({ const Value t56765 = cc_29719; invoke(t56765, NM(174), SITE(35681), nullptr, uint32_t(0)); });
(void)({ const Value t56766 = cc_29719; ({ const Value t56767[] = {Value((num(x_29725) - 0.24)), Value(foot8_29727)}; invoke(t56766, NM(181), SITE(35682), t56767, uint32_t(2)); }); });
(void)({ const Value t56768 = cc_29719; ({ const Value t56769[] = {Value((num(x_29725) - 0.24)), Value((y_29728 + 0.1)), x_29725, Value((y_29728 + 0.12))}; invoke(t56768, NM(227), SITE(35683), t56769, uint32_t(4)); }); });
(void)({ const Value t56770 = cc_29719; ({ const Value t56771[] = {add(x_29725, Value(0.24)), Value((y_29728 + 0.1)), add(x_29725, Value(0.24)), Value(foot8_29727)}; invoke(t56770, NM(227), SITE(35684), t56771, uint32_t(4)); }); });
(void)({ const Value t56772 = cc_29719; invoke(t56772, NM(176), SITE(35685), nullptr, uint32_t(0)); });
(void)({ const Value t56773 = cc_29719; invoke(t56773, NM(174), SITE(35686), nullptr, uint32_t(0)); });
(void)({ const Value t56774 = cc_29719; ({ const Value t56775[] = {add(x_29725, Value(0.02)), Value((y_29728 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU51_3043)}; invoke(t56774, NM(190), SITE(35687), t56775, uint32_t(5)); }); });
(void)({ const Value t56778 = ({ const Value t56776[] = {({ Value t56777 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t56777, double(i32((num(f3415(2.0, o_29705, i_29723)) * 3.0)) | i32(0.0))); })}; call(dim15_29720, undefined, t56776, uint32_t(1)); }); set(cc_29719, NM(25), t56778, SITE(35688)); t56778; });
(void)({ const Value t56779 = cc_29719; invoke(t56779, NM(176), SITE(35689), nullptr, uint32_t(0)); });
(void)({ const Value t56780 = cc_29719; invoke(t56780, NM(174), SITE(35690), nullptr, uint32_t(0)); });
(void)({ const Value t56781 = cc_29719; ({ const Value t56782[] = {Value((num(x_29725) - 0.02)), Value((y_29728 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t56781, NM(190), SITE(35691), t56782, uint32_t(5)); }); });
(void)({ const Value t56784 = ({ Value t56783 = G.HEADS_3045; element(t56783, double(i32((num(f3415(3.0, o_29705, i_29723)) * 5.0)) | i32(0.0))); }); set(cc_29719, NM(25), t56784, SITE(35692)); t56784; });
(void)({ const Value t56785 = cc_29719; const Value t56787 = get(t56785, NM(45), SITE(35693)); const double t56788 = (num(t56787) * (1.0 - (0.5 * num(get(L3_29709, NM(218), SITE(35694)))))); set(t56785, NM(45), Value(t56788), SITE(35695)); t56788; });
(void)({ const Value t56789 = cc_29719; invoke(t56789, NM(176), SITE(35696), nullptr, uint32_t(0)); });
(void)({ const Value t56790 = cc_29719; const Value t56792 = get(t56790, NM(45), SITE(35697)); const double t56793 = (num(t56792) / (1.0 - (0.5 * num(get(L3_29709, NM(218), SITE(35698)))))); set(t56790, NM(45), Value(t56793), SITE(35699)); t56793; });
}
} }
(void)({ const Value t56794 = w_29721; set(cc_29719, NM(177), t56794, SITE(35700)); t56794; });
return undefined;
}
// glassdome 95582
Value f3452(Value K_30039, Value P15_30040, Value x_30041, Value R4_30042, Value o_30043) { Globals& G = *now_; if (missing(o_30043)) o_30043 = Value(object()); 
const Value t57481 = K_30039; needObject(t57481); Value c2_30044 = get(t57481, NM(154), SITE(36151)); Value L3_30045 = get(t57481, NM(186), SITE(36152)); Value mat5_30046 = get(o_30043, NM(255), SITE(36153)); Value seed2_30047 = ({ const Value t57482 = get(o_30043, NM(131), SITE(36154)); truthy(t57482) ? t57482 : Value(1.0); }); Value h4_30048 = ({ const Value t57483 = get(o_30043, NM(197), SITE(36155)); truthy(t57483) ? t57483 : Value(0.62); }); Value n3_30049 = get(L3_30045, NM(218), SITE(36156)); Value inside13_30050 = ({ const Value t57484 = K_30039; ({ const Value t57485[] = {({ const Value t57486 = K_30039; ({ const Value t57487[] = {({ const Value t57488 = mat5_30046; ({ const Value t57489[] = {({ const Value t57490 = get(o_30043, NM(447), SITE(36157)); truthy(t57490) ? t57490 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t57488, NM(1654), SITE(36158), t57489, uint32_t(1)); }); }), ({ const Value t57491 = get(o_30043, NM(329), SITE(36159)); truthy(t57491) ? t57491 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_30049)))}; invoke(t57486, NM(249), SITE(36160), t57487, uint32_t(3)); }); })}; invoke(t57484, NM(248), SITE(36161), t57485, uint32_t(1)); }); });
if (less(n3_30049, Value(0.02), 1)) {
(void)({ const Value t57492[] = {K_30039, ({ const Value t57493 = P15_30040; ({ const Value t57494[] = {x_30041}; invoke(t57493, NM(108), SITE(36162), t57494, uint32_t(1)); }); }), ({ const Value t57495 = P15_30040; ({ const Value t57496[] = {Value((num(R4_30042) * 0.2))}; invoke(t57495, NM(256), SITE(36163), t57496, uint32_t(1)); }); }), Value(((num(R4_30042) * num(get(P15_30040, NM(250), SITE(36164)))) * 1.7)), ({ const Value t57497 = get(o_30043, NM(329), SITE(36165)); truthy(t57497) ? t57497 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_30049)))}; call(G.glow3_2428, undefined, t57492, uint32_t(6)); });
}
Value line8_30052 = ({ const Value t57498 = global(NM(169), SITE(36166)); ({ const Value t57499[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3454, "", 2, {x_30041, R4_30042, h4_30048}, 2))}; invoke(t57498, NM(125), SITE(36167), t57499, uint32_t(2)); }); });
(void)({ const Value t57500 = P15_30040; ({ const Value t57501[] = {line8_30052, inside13_30050, Value(false)}; invoke(t57500, NM(260), SITE(36168), t57501, uint32_t(3)); }); });
if (((num(get(P15_30040, NM(250), SITE(36169))) * num(R4_30042)) > 12.0)) {
{
(void)({ const Value t57509 = ({ const Value t57502 = K_30039; ({ const Value t57503[] = {({ const Value t57504 = K_30039; ({ const Value t57505[] = {({ const Value t57506 = mat5_30046; ({ const Value t57507[] = {({ const Value t57508 = get(o_30043, NM(877), SITE(36170)); truthy(t57508) ? t57508 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t57506, NM(1654), SITE(36171), t57507, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_30049)))}; invoke(t57504, NM(249), SITE(36172), t57505, uint32_t(3)); }); })}; invoke(t57502, NM(248), SITE(36173), t57503, uint32_t(1)); }); }); set(c2_30044, NM(25), t57509, SITE(36174)); t57509; });
(void)({ const Value t57510 = c2_30044; invoke(t57510, NM(174), SITE(36175), nullptr, uint32_t(0)); });
{ double i_30058 = 0.0;
for (; (i_30058 < 13.0); (i_30058 = (i_30058 + 1.0))) {
{
double u_30059 = ((((i_30058 + 0.5) / 13.0) * 1.8) - 0.9); double r_30060 = (num(R4_30042) * (0.07 + (0.1 * num(({ const Value t57512[] = {seed2_30047, Value(i_30058)}; call(G.hash_228, undefined, t57512, uint32_t(2)); }))))); double y_30061 = ({ double t57514 = (f3453(u_30059, R4_30042, h4_30048) - r_30060); Jmin(t57514, Jmax(r_30060, (num(R4_30042) * (0.06 + (0.22 * num(({ const Value t57513[] = {seed2_30047, Value(i_30058), Value(2.0)}; call(G.hash_228, undefined, t57513, uint32_t(3)); }))))))); });
if ((y_30061 < (r_30060 * 0.9))) {
continue;
}
(void)({ const Value t57515 = c2_30044; ({ const Value t57516[] = {({ const Value t57517 = P15_30040; ({ const Value t57518[] = {add(add(x_30041, Value((u_30059 * num(R4_30042)))), Value(r_30060))}; invoke(t57517, NM(108), SITE(36176), t57518, uint32_t(1)); }); }), ({ const Value t57519 = P15_30040; ({ const Value t57520[] = {Value(y_30061)}; invoke(t57519, NM(256), SITE(36177), t57520, uint32_t(1)); }); })}; invoke(t57515, NM(181), SITE(36178), t57516, uint32_t(2)); }); });
(void)({ const Value t57521 = c2_30044; ({ const Value t57522[] = {({ const Value t57523 = P15_30040; ({ const Value t57524[] = {add(x_30041, Value((u_30059 * num(R4_30042))))}; invoke(t57523, NM(108), SITE(36179), t57524, uint32_t(1)); }); }), ({ const Value t57525 = P15_30040; ({ const Value t57526[] = {Value(y_30061)}; invoke(t57525, NM(256), SITE(36180), t57526, uint32_t(1)); }); }), Value((r_30060 * num(get(P15_30040, NM(250), SITE(36181))))), Value(0.0), Value(G.TAU53_3080)}; invoke(t57521, NM(190), SITE(36182), t57522, uint32_t(5)); }); });
(void)({ const Value t57527 = c2_30044; ({ const Value t57528[] = {Value((num(({ const Value t57529 = P15_30040; ({ const Value t57530[] = {add(x_30041, Value((u_30059 * num(R4_30042))))}; invoke(t57529, NM(108), SITE(36183), t57530, uint32_t(1)); }); })) - 0.5)), ({ const Value t57531 = P15_30040; ({ const Value t57532[] = {Value(y_30061)}; invoke(t57531, NM(256), SITE(36184), t57532, uint32_t(1)); }); }), Value(1.0), Value((y_30061 * num(get(P15_30040, NM(250), SITE(36185)))))}; invoke(t57527, NM(229), SITE(36186), t57528, uint32_t(4)); }); });
}
} }
(void)({ const Value t57533 = c2_30044; invoke(t57533, NM(176), SITE(36187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57534 = P15_30040; ({ const Value t57535[] = {listed({line8_30052}), null, Value(1.1)}; invoke(t57534, NM(261), SITE(36188), t57535, uint32_t(3)); }); });
Value ribs3_30053 = Value(array());
for (Walk t57536(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t57536.next();) { Value u_30062 = t57536.now();
(void)({ const Value t57537 = ribs3_30053; ({ const Value t57538[] = {({ const Value t57539 = global(NM(169), SITE(36189)); ({ const Value t57540[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3455, "", 2, {x_30041, u_30062, R4_30042, h4_30048}, 2))}; invoke(t57539, NM(125), SITE(36190), t57540, uint32_t(2)); }); })}; invoke(t57537, NM(2), SITE(36191), t57538, uint32_t(1)); }); });
}
for (Walk t57541(listed({Value(0.36), Value(0.7)})); t57541.next();) { Value v_30066 = t57541.now();
(void)({ const Value t57542 = ribs3_30053; ({ const Value t57543[] = {listed({listed({Value((num(x_30041) - (num(R4_30042) * std::cos((num(v_30066) * 1.2))))), Value(({ double t57544 = (num(R4_30042) * num(h4_30048)); (t57544 * std::sin((num(v_30066) * 1.2))); }))}), listed({add(x_30041, Value((num(R4_30042) * std::cos((num(v_30066) * 1.2))))), Value(({ double t57545 = (num(R4_30042) * num(h4_30048)); (t57545 * std::sin((num(v_30066) * 1.2))); }))})})}; invoke(t57542, NM(2), SITE(36192), t57543, uint32_t(1)); }); });
}
(void)({ const Value t57546 = c2_30044; const Value t57548 = get(t57546, NM(45), SITE(36193)); const double t57549 = (num(t57548) * 0.6); set(t57546, NM(45), Value(t57549), SITE(36194)); t57549; });
(void)({ const Value t57550 = P15_30040; ({ const Value t57551[] = {ribs3_30053, null, Value(0.7)}; invoke(t57550, NM(261), SITE(36195), t57551, uint32_t(3)); }); });
(void)({ const Value t57552 = c2_30044; const Value t57554 = get(t57552, NM(45), SITE(36196)); const double t57555 = (num(t57554) / 0.6); set(t57552, NM(45), Value(t57555), SITE(36197)); t57555; });
(void)({ const Value t57556 = P15_30040; ({ const Value t57557[] = {Value((num(x_30041) - (num(R4_30042) * 1.04))), Value((-0.3)), Value((num(R4_30042) * 2.08)), Value(Jmax(0.6, (num(R4_30042) * 0.06))), ({ const Value t57558[] = {({ const Value t57559 = get(o_30043, NM(203), SITE(36198)); truthy(t57559) ? t57559 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_30046, undefined, t57558, uint32_t(1)); })}; invoke(t57556, NM(107), SITE(36199), t57557, uint32_t(5)); }); });
return undefined;
}
// r 97992
Value f3574(double n3_30989, Value s2_30976) { Globals& G = *now_; 
return ({ const Value t59574[] = {s2_30976, Value(n3_30989), Value(35.0)}; call(G.hash_228, undefined, t59574, uint32_t(3)); });
}
// function 98499
Value w3630(const Call& c) { (void)c;   const Value c2_31317 = c.fn->held_()[0];  Value v_31352 = c[0]; Value e_31353 = c[1]; 
return ({ const Value t60533 = c2_31317; const Value t60534 = element(t60533, (truthy(e_31353) ? TX(106) : TX(107))); ({ const Value t60535[] = {element(v_31352, 0.0), element(v_31352, 1.0)}; call(t60534, t60533, t60535, uint32_t(2)); }); });
}
// function 98891
Value w3670(const Call& c) { (void)c;     Value K2_31595 = c[0]; Value P15_31596 = c[1]; Value r_31597 = c[2]; Value i_31598 = c[3]; Value G17_31599 = c[4]; Value X_31600 = c[5]; 
double n3_31601 = std::fabs(num(i_31598));
if (less(({ const Value t61114[] = {Value(1.0)}; call(r_31597, undefined, t61114, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3671(K2_31595, P15_31596, (num(G17_31599) / 2.0), 10.0, Value(n3_31601));
}
} else {
if (less(({ const Value t61115[] = {Value(1.0)}; call(r_31597, undefined, t61115, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3662(K2_31595, P15_31596, 0.2, (num(G17_31599) * 0.48), (n3_31601 * 2.0), X_31600);
(void)({ double t61116 = (num(G17_31599) * 0.52); f3662(K2_31595, P15_31596, t61116, (num(G17_31599) * 0.46), ((n3_31601 * 2.0) + 1.0), X_31600); });
}
} else {
(void)f3664(K2_31595, P15_31596, 0.3, (num(G17_31599) - 0.8), n3_31601, X_31600);
}
}
return undefined;
}
// r 101862
Value f3744(double n3_32259, double id_32254) { Globals& G = *now_; 
return ({ const Value t63196[] = {Value(id_32254), Value(n3_32259), Value(91.0)}; call(G.hash_228, undefined, t63196, uint32_t(3)); });
}
// parched 104316
double f3874(Value sc_33338, Value W9_33339, Value l_33340, double j_33341, Value p_33342, Value side7_33343, double up6_33344, double on13_33345) { Globals& G = *now_; 
Value e_33346 = element(l_33340, j_33341); Value X_33347 = get(p_33342, NM(77), SITE(39915)); Value sd_33348 = get(get(sc_33338, NM(4), SITE(39916)), NM(131), SITE(39917)); double y_33349 = ({ double t64684 = (num(get(e_33346, NM(232), SITE(39918))) * num(side7_33343)); (t64684 + (less(side7_33343, Value(0.0), 1) ? 700.0 : 0.0)); }); double far7_33350 = (1.0 + (num(get(e_33346, NM(232), SITE(39919))) / 260.0)); double D10_33351 = (9.0 + (0.12 * num(get(e_33346, NM(232), SITE(39920))))); Value k_33352 = ({ const Value t64685[] = {Value(((3.2 * ({ double t64689 = ({ double t64687 = (2.0 * num(get(e_33346, NM(197), SITE(39921)))); (t64687 - num(({ const Value t64686[] = {l_33340, Value(Jmax(0.0, (num(get(e_33346, NM(232), SITE(39922))) - D10_33351)))}; call(G.across2_3459, undefined, t64686, uint32_t(2)); }))); }); (t64689 - num(({ const Value t64688[] = {l_33340, add(get(e_33346, NM(232), SITE(39923)), Value(D10_33351))}; call(G.across2_3459, undefined, t64688, uint32_t(2)); }))); })) / D10_33351)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64685, uint32_t(3)); }); Value H6_33353 = get(get(sc_33338, NM(4), SITE(39924)), NM(40), SITE(39925)); Value crest2_33354 = ({ const Value t64690[] = {Value((({ double t64696 = ({ double t64693 = (2.0 * num(get(p_33342, NM(215), SITE(39926)))); (t64693 - num(({ const Value t64691 = H6_33353; ({ const Value t64692[] = {get(sc_33338, NM(4), SITE(39927)), Value((num(X_33347) - 60.0))}; invoke(t64691, NM(241), SITE(39928), t64692, uint32_t(2)); }); }))); }); (t64696 - num(({ const Value t64694 = H6_33353; ({ const Value t64695[] = {get(sc_33338, NM(4), SITE(39929)), add(X_33347, Value(60.0))}; invoke(t64694, NM(241), SITE(39930), t64695, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64690, uint32_t(3)); });
double s2_33355 = (less(({ const Value t64697 = get(get(get(sc_33338, NM(4), SITE(39931)), NM(78), SITE(39932)), NM(410), SITE(39933)); !t64697.none() ? t64697 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_33356 = ((-s2_33355) * ({ double t64699 = ({ double t64698 = (up6_33344 * num(side7_33343)); (t64698 * num(get(p_33342, NM(140), SITE(39934)))); }); (t64699 - (on13_33345 * num(get(p_33342, NM(154), SITE(39935))))); })); Value sunny_33357 = ({ const Value t64700[] = {Value((south_33356 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64700, uint32_t(3)); }); double damp_33358 = (truthy(({ const Value t64703 = ({ const double t64701 = j_33341; !truthy(t64701) ? Value(t64701) : Value(!equal(get(element(l_33340, (j_33341 - 1.0)), NM(508), SITE(39936)), null)); }); truthy(t64703) ? t64703 : ({ const Value t64702 = element(l_33340, (j_33341 + 1.0)); !truthy(t64702) ? t64702 : Value(!equal(get(element(l_33340, (j_33341 + 1.0)), NM(508), SITE(39937)), null)); }); })) ? 1.0 : 0.0); double wave_33359 = ({ double t64708 = (1.3 * num(({ const Value t64704[] = {sd_33348, Value(83.0), Value((num(X_33347) / (47.0 * far7_33350))), Value((y_33349 / (39.0 * far7_33350)))}; call(G.noise2_230, undefined, t64704, uint32_t(4)); }))); (t64708 + ({ double t64707 = (0.6 * num(({ const Value t64705[] = {sd_33348, Value(84.0), Value((num(X_33347) / 23.0)), Value((y_33349 / 19.0))}; call(G.noise2_230, undefined, t64705, uint32_t(4)); }))); (t64707 * (1.0 - num(({ const Value t64706[] = {get(e_33346, NM(232), SITE(39938)), Value(90.0), Value(220.0)}; call(G.ease_227, undefined, t64706, uint32_t(3)); })))); })); });
return ({ Value t64714 = ({ const Value t64709[] = {Value(({ double t64712 = ({ Value t64711 = element(W9_33339, 0.0); (num(t64711) * ((({ double t64710 = (wave_33359 + (0.8 * num(k_33352))); (t64710 + (0.4 * num(crest2_33354))); }) + 0.1) - (1.6 * damp_33358))); }); (t64712 + ((num(element(W9_33339, 1.0)) * 0.5) * num(sunny_33357))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t64709, uint32_t(3)); }); (num(t64714) * num(({ const Value t64713[] = {get(e_33346, NM(232), SITE(39939)), Value(1.5), Value(7.0)}; call(G.ease_227, undefined, t64713, uint32_t(3)); }))); });
}
// function 104481
Value w3905(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0]; const Value tiled2_33533 = c.fn->held_()[1]; const double j_33518 = num(c.fn->held_()[2]); const Value c2_33531 = c.fn->held_()[3];  Value e_33538 = c[0]; 
return ({ const Value t65186[] = {({ const Value t65187 = sc_33512; ({ const Value t65188[] = {f3902(e_33538, tiled2_33533, j_33518, c2_33531), Value(0.6)}; invoke(t65187, NM(296), SITE(40346), t65188, uint32_t(2)); }); }), get(get(e_33538, NM(1016), SITE(40347)), NM(576), SITE(40348))}; call(G.dim3_3448, undefined, t65186, uint32_t(2)); });
}
// function 104490
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   const Value K_33515 = c.fn->held_()[0]; const Value sc_33512 = c.fn->held_()[1];  Value e_33543 = c[0]; 
Value c2_33544 = get(get(e_33543, NM(1016), SITE(40357)), NM(877), SITE(40358));
if (!truthy(c2_33544)) {
{
for (Walk t65194(K_33515); t65194.next();) { Value k_33545 = t65194.now();
if (truthy(get(k_33545, NM(877), SITE(40359)))) {
{
(void)(c2_33544 = get(k_33545, NM(877), SITE(40360)));
break;
}
}
}
}
}
return ({ const Value t65195[] = {({ const Value t65196 = sc_33512; ({ const Value t65197[] = {c2_33544, Value(0.5)}; invoke(t65196, NM(296), SITE(40361), t65197, uint32_t(2)); }); }), get(get(e_33543, NM(1016), SITE(40362)), NM(576), SITE(40363))}; call(G.dim3_3448, undefined, t65195, uint32_t(2)); });
}
// function 104538
Value w3921(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33579 = c[0]; 
return ({ const Value t65228[] = {sc_33512, get(e_33579, NM(1016), SITE(40407))}; call(G.G__3462, undefined, t65228, uint32_t(2)); });
}
// under6 104552
Value f3936(Value sc_33600, Value L3_33601, Value l_33602, Value o_33603) { 
Value W9_33604 = Value(function(w3937, "W9", 1, {o_33603}, 2));
if ((({ Value t65254 = get(get(element(l_33602, 0.0), NM(1016), SITE(40447)), NM(434), SITE(40448)); Value t65255 = get(get(element(l_33602, 1.0), NM(1016), SITE(40449)), NM(434), SITE(40450)); Value t65256 = get(get(element(l_33602, 2.0), NM(1016), SITE(40451)), NM(434), SITE(40452)); Jmax(Jmax(Jmax(num(t65254), num(t65255)), num(t65256)), num(get(get(element(l_33602, 3.0), NM(1016), SITE(40453)), NM(434), SITE(40454)))); }) > 0.8)) {
(void)f3932(sc_33600, L3_33601, l_33602, o_33603, W9_33604, undefined);
} else {
(void)({ Value t65257 = Value(function(w3938, "", 1, {sc_33600}, 2)); Value t65258 = Value(function(w3939, "", 1, {sc_33600}, 2)); f3890(L3_33601, l_33602, 0.0, t65257, W9_33604, t65258, Value(function(w3940, "", 1, {}, 2))); });
}
return undefined;
}
// roof3 105039
bool f3974(Value T5_33891, Value sc_33892, Value L3_33893, Value i_33894, Value out10_33895, Value acc_33896) { Globals& G = *now_; 
Value k_33897 = ({ const Value t65656[] = {get(get(get(sc_33892, NM(4), SITE(40732)), NM(78), SITE(40733)), NM(49), SITE(40734)), i_33894}; call(G.kindOf_603, undefined, t65656, uint32_t(2)); }); Value S37_33898 = element(G.SLABS_568, k_33897); Value f3_33899 = (truthy(S37_33898) ? Value(function(w3975, "", 0, {T5_33891, sc_33892, L3_33893, i_33894, S37_33898}, 2)) : element(G.BUILD_3479, k_33897));
(void)({ Value t65658; t65658 = ({ const Value t65659 = G.BESIDE3_3482; const Value t65660 = element(t65659, k_33897); if (t65660.none()) goto L65657; ({ const Value t65661[] = {T5_33891, sc_33892, L3_33893, i_33894}; call(t65660, t65659, t65661, uint32_t(4)); }); }); L65657: t65658; });
if (equal(k_33897, TX(93))) {
{
const Value t65662 = T5_33891; needObject(t65662); Value a3_33903 = get(t65662, NM(120), SITE(40735)); double s2_33904 = (num(get(i_33894, NM(77), SITE(40736))) - 14.2);
(void)({ const Value t65663 = L3_33893; ({ const Value t65664[] = {({ const Value t65665[] = {Value(s2_33904), Value(27.42), Value(0.0)}; call(a3_33903, undefined, t65665, uint32_t(3)); }), ({ const Value t65666[] = {Value(s2_33904), Value(38.35), Value(0.0)}; call(a3_33903, undefined, t65666, uint32_t(3)); }), ({ const Value t65667[] = {Value(s2_33904), Value(38.35), Value(3.95)}; call(a3_33903, undefined, t65667, uint32_t(3)); }), ({ const Value t65668[] = {Value(s2_33904), Value(27.42), Value(3.95)}; call(a3_33903, undefined, t65668, uint32_t(3)); }), ({ Value t65671 = G.STONE6_3483; element(t65671, (truthy(({ const Value t65669 = G.LOWLAND_578; ({ const Value t65670[] = {get(i_33894, NM(393), SITE(40737))}; invoke(t65669, NM(57), SITE(40738), t65670, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(3.0)}; invoke(t65663, NM(1650), SITE(40739), t65664, uint32_t(6)); }); });
}
}
if (equal(k_33897, TX(131))) {
{ Value s2_33905 = add(get(i_33894, NM(77), SITE(40740)), Value(17.0));
for (; ({ Value t65673 = s2_33905; less(t65673, add(get(i_33894, NM(77), SITE(40741)), Value(80.0)), 0); }); (void)(s2_33905 = add(s2_33905, Value(7.875)))) {
{ double o_33906 = 28.5;
for (; (o_33906 < 50.0); (void)(o_33906 = (o_33906 + 5.5))) {
{

(void)({ const Value t65675 = L3_33893; ({ const Value t65676[] = {({ Value t65677 = s2_33905; f3976(t65677, o_33906, T5_33891); }), ({ Value t65678 = s2_33905; f3976(t65678, (o_33906 + 5.5), T5_33891); }), ({ Value t65679 = add(s2_33905, Value(7.875)); f3976(t65679, (o_33906 + 5.5), T5_33891); }), ({ Value t65680 = add(s2_33905, Value(7.875)); f3976(t65680, o_33906, T5_33891); }), ({ const Value t65681 = sc_33892; ({ const Value t65682[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t65681, NM(296), SITE(40742), t65682, uint32_t(1)); }); }), Value(3.0)}; invoke(t65675, NM(1650), SITE(40743), t65676, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_33899)) {
return false;
}
Value y_33900 = ({ const Value t65683[] = {T5_33891, sc_33892, L3_33893, i_33894, acc_33896}; call(f3_33899, undefined, t65683, uint32_t(5)); }); const Value t65684 = T5_33891; needObject(t65684); Value a2_33901 = get(t65684, NM(120), SITE(40744)); Value m3_33902 = get(i_33894, NM(77), SITE(40745));
for (Walk t65685((truthy(S37_33898) ? listed({add(get(S37_33898, NM(120), SITE(40746)), Value(2.0)), Value((num(get(S37_33898, NM(121), SITE(40747))) - 2.0))}) : (equal(k_33897, TX(139)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_33897, TX(129)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_33897, TX(138)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t65685.next();) { Value s2_33910 = t65685.now();
for (Walk t65686((truthy(S37_33898) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t65686.next();) { Value o_33911 = t65686.now();
{
if ((equal(k_33897, TX(134)) && !truthy(s2_33910))) {
continue;
}
double h4_33912 = (num((truthy(S37_33898) ? ({ const Value t65687 = S37_33898; ({ const Value t65688[] = {o_33911}; invoke(t65687, NM(197), SITE(40748), t65688, uint32_t(1)); }); }) : (equal(k_33897, TX(139)) ? ({ const Value t65689 = G.FLYING_588; ({ const Value t65690[] = {o_33911}; invoke(t65689, NM(197), SITE(40749), t65690, uint32_t(1)); }); }) : (equal(k_33897, TX(138)) ? ({ const Value t65691 = G.FAMILY_590; ({ const Value t65692[] = {o_33911}; invoke(t65691, NM(197), SITE(40750), t65692, uint32_t(1)); }); }) : ({ const Value t65695 = y_33900; !t65695.none() ? t65695 : ({ const Value t65693 = G.SWEPT_604; ({ const Value t65694[] = {s2_33910, o_33911}; invoke(t65693, NM(197), SITE(40751), t65694, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_33897, TX(135))) {
(void)({ const Value t65696 = L3_33893; ({ const Value t65697[] = {({ const Value t65698[] = {add(add(m3_33902, s2_33910), Value(0.8)), Value((num(o_33911) - 0.3)), Value(h4_33912)}; call(a2_33901, undefined, t65698, uint32_t(3)); }), ({ const Value t65699[] = {add(add(m3_33902, s2_33910), Value(0.8)), add(o_33911, Value(0.3)), Value(h4_33912)}; call(a2_33901, undefined, t65699, uint32_t(3)); }), ({ const Value t65700[] = {Value((num(add(m3_33902, s2_33910)) - 0.8)), add(o_33911, Value(0.3)), Value(h4_33912)}; call(a2_33901, undefined, t65700, uint32_t(3)); }), ({ const Value t65701[] = {Value((num(add(m3_33902, s2_33910)) - 0.8)), Value((num(o_33911) - 0.3)), Value(h4_33912)}; call(a2_33901, undefined, t65701, uint32_t(3)); }), G.LAMP6_3475, Value(G.UNDER2_3476)}; invoke(t65696, NM(1650), SITE(40752), t65697, uint32_t(6)); }); });
}
(void)({ const Value t65702 = get(out10_33895, NM(273), SITE(40753)); ({ const Value t65703[] = {made(SHAPE(606), {({ const Value t65704[] = {add(m3_33902, s2_33910), o_33911, Value((h4_33912 - 0.08))}; call(a2_33901, undefined, t65704, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t65705[] = {add(m3_33902, s2_33910), o_33911, Value(0.06)}; call(a2_33901, undefined, t65705, uint32_t(3)); })})}; invoke(t65702, NM(2), SITE(40754), t65703, uint32_t(1)); }); });
}
}
}
return true;
}
// build4 105300
Value f3988(Value sc_34037, Value L3_34038, Value out10_34039, Value step4_34040, Value fine_34041) { Globals& G = *now_; 
Value w_34042 = get(sc_34037, NM(4), SITE(40872)); Value S03_34043 = get(out10_34039, NM(77), SITE(40873)); Value S110_34044 = add(S03_34043, get(out10_34039, NM(58), SITE(40874)));
for (Walk t65909(get(out10_34039, NM(74), SITE(40875))); t65909.next();) { Value g_34045 = t65909.now();
{
if (((!equal(get(g_34045, NM(56), SITE(40876)), TX(48)) || less(get(g_34045, NM(75), SITE(40877)), S03_34043, 2)) || less(get(g_34045, NM(77), SITE(40878)), S110_34044, 3))) {
continue;
}
double a2_34046 = Jmax(num(get(g_34045, NM(77), SITE(40879))), num(S03_34043)); double b_34047 = Jmin(num(get(g_34045, NM(75), SITE(40880))), num(S110_34044)); Value l_34048 = listed({Value(a2_34046)});
{ Value s2_34057 = add(S03_34043, step4_34040);
for (; less(s2_34057, Value(b_34047), 0); (void)(s2_34057 = add(s2_34057, step4_34040))) {
if (less(s2_34057, Value((a2_34046 + 0.5)), 1)) {
(void)({ const Value t65911 = l_34048; ({ const Value t65912[] = {s2_34057}; invoke(t65911, NM(2), SITE(40881), t65912, uint32_t(1)); }); });
}
} }
(void)({ const Value t65913 = l_34048; ({ const Value t65914[] = {Value(b_34047)}; invoke(t65913, NM(2), SITE(40882), t65914, uint32_t(1)); }); });
Value C6_34049 = construct(global(NM(412), SITE(40883)), nullptr, uint32_t(0)); Value lo_34052 = Value(function(w3991, "lo", 1, {}, 2)); Value ro_34053 = Value(function(w3992, "ro", 1, {}, 2)); Value roof5_34055 = (less(get(sc_34037, NM(347), SITE(40884)), Value(0.2), 1) ? f3993(({ const Value t65915[] = {G.CON_3500, Value(0.9)}; call(G.dim5_3501, undefined, t65915, uint32_t(2)); }), sc_34037) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_34056 = ({ const Value t65916[] = {G.CON_3500, Value(0.42)}; call(G.dim5_3501, undefined, t65916, uint32_t(2)); });
{ double i_34066 = 0.0;
for (; ({ double t65918 = (i_34066 + 1.0); less(Value(t65918), lengthOf(l_34048, SITE(40885)), 0); }); (i_34066 = (i_34066 + 1.0))) {
{
Value p_34067 = f3989(element(l_34048, i_34066), C6_34049, sc_34037, out10_34039); Value q2_34068 = f3989(element(l_34048, (i_34066 + 1.0)), C6_34049, sc_34037, out10_34039);
(void)f3994(lo_34052, (-0.4), lo_34052, G.ROOF4_3497, shade8_34056, MISSING, L3_34038, p_34067, q2_34068, out10_34039);
(void)({ double t65920 = G.ROOF4_3497; double t65921 = G.ROOF4_3497; f3994(lo_34052, t65920, ro_34053, t65921, ({ const Value t65919[] = {G.CON_3500, Value(0.32)}; call(G.dim5_3501, undefined, t65919, uint32_t(2)); }), MISSING, L3_34038, p_34067, q2_34068, out10_34039); });
(void)({ double t65923 = G.ROOF4_3497; double t65924 = (G.ROOF4_3497 + 1.0); f3994(ro_34053, t65923, ro_34053, t65924, ({ const Value t65922[] = {G.CON_3500, Value(0.8)}; call(G.dim5_3501, undefined, t65922, uint32_t(2)); }), MISSING, L3_34038, p_34067, q2_34068, out10_34039); });
(void)({ Value t65925 = Value(function(w3995, "", 1, {ro_34053}, 2)); double t65926 = G.ROOF4_3497; Value t65927 = Value(function(w3996, "", 1, {ro_34053}, 2)); double t65928 = (G.ROOF4_3497 + 1.0); f3994(t65925, t65926, t65927, t65928, G.CON_3500, MISSING, L3_34038, p_34067, q2_34068, out10_34039); });
(void)({ double t65930 = G.ROOF4_3497; Value t65931 = Value(function(w3997, "", 1, {ro_34053}, 2)); double t65932 = G.ROOF4_3497; f3994(ro_34053, t65930, t65931, t65932, ({ const Value t65929[] = {G.CON_3500, Value(0.3)}; call(G.dim5_3501, undefined, t65929, uint32_t(2)); }), MISSING, L3_34038, p_34067, q2_34068, out10_34039); });
(void)({ Value t65933 = Value(function(w3998, "", 1, {ro_34053}, 2)); double t65934 = (G.ROOF4_3497 + 1.0); Value t65935 = Value(function(w3999, "", 1, {lo_34052}, 2)); double t65936 = (G.TOP4_3498 + 0.3); f3994(t65933, t65934, t65935, t65936, roof5_34055, (less(get(sc_34037, NM(347), SITE(40886)), Value(0.2), 1) ? 3.0 : 0.0), L3_34038, p_34067, q2_34068, out10_34039); });
(void)({ Value t65938 = Value(function(w4000, "", 1, {lo_34052}, 2)); f3994(lo_34052, 0.0, t65938, 0.16, ({ const Value t65937[] = {G.CON_3500, Value(0.5)}; call(G.dim5_3501, undefined, t65937, uint32_t(2)); }), MISSING, L3_34038, p_34067, q2_34068, out10_34039); });
}
} }
for (Walk t65939(listed({get(g_34045, NM(77), SITE(40887)), get(g_34045, NM(75), SITE(40888))})); t65939.next();) { Value s2_34082 = t65939.now();
if ((less(s2_34082, S03_34043, 3) && less(s2_34082, S110_34044, 0))) {
{
Value p_34083 = f3989(s2_34082, C6_34049, sc_34037, out10_34039); Value r_34085 = add(f3992(p_34083), Value(0.4)); double k_34086 = f3991(p_34083);
(void)({ double t65940 = G.ROOF4_3497; double t65941 = G.ROOF4_3497; double t65942 = (G.ROOF4_3497 + 1.0); double t65943 = (G.TOP4_3498 + 0.1); f4001((k_34086 - 0.5), t65940, r_34085, t65941, t65942, t65943, G.CON_3500, L3_34038, p_34083, out10_34039); });
(void)({ double t65944 = G.ROOF4_3497; double t65945 = G.ROOF4_3497; f4001((k_34086 - 0.5), (-1.0), Value(k_34086), (-1.0), t65944, t65945, G.CON_3500, L3_34038, p_34083, out10_34039); });
(void)({ double t65947 = (G.TOP4_3498 + 0.5); double t65948 = (G.TOP4_3498 + 3.6); f4001((k_34086 - 7.0), (-1.0), Value((k_34086 - 0.5)), (-1.0), t65947, t65948, ({ const Value t65946[] = {G.CON_3500, Value(0.94)}; call(G.dim5_3501, undefined, t65946, uint32_t(2)); }), L3_34038, p_34083, out10_34039); });
(void)({ double t65949 = (num(r_34085) - 0.6); double t65950 = G.ROOF4_3497; double t65951 = G.ROOF4_3497; f4001(t65949, 0.0, r_34085, 0.0, t65950, t65951, G.CON_3500, L3_34038, p_34083, out10_34039); });
}
}
}
if (!truthy(fine_34041)) {
continue;
}
{ double s2_34094 = ({ double t65954 = std::ceil((a2_34046 / G.BAY2_3499)); (t65954 * G.BAY2_3499); });
for (; (s2_34094 < b_34047); (void)(s2_34094 = ({ double t65952 = s2_34094; (t65952 + G.BAY2_3499); }))) {
{
Value p_34095 = f3989(Value(s2_34094), C6_34049, sc_34037, out10_34039);
(void)({ const Value t65955 = sc_34037; ({ const Value t65956[] = {L3_34038, p_34095, Value(function(w4002, "", 3, {out10_34039}, 2)), add(f3992(p_34095), Value(0.2)), Value(0.44), Value(G.ROOF4_3497), Value(0.55), G.CON_3500}; invoke(t65955, NM(913), SITE(40889), t65956, uint32_t(8)); }); });
(void)({ const Value t65957 = L3_34038; ({ const Value t65958[] = {f3990(p_34095, Value((f3991(p_34095) + 0.03)), 0.0, out10_34039), ({ Value t65959 = f3989(Value(Jmin(b_34047, (s2_34094 + 0.5))), C6_34049, sc_34037, out10_34039); f3990(t65959, Value((f3991(p_34095) + 0.03)), 0.0, out10_34039); }), ({ Value t65960 = f3989(Value(Jmin(b_34047, (s2_34094 + 0.5))), C6_34049, sc_34037, out10_34039); double t65961 = (f3991(p_34095) + 0.03); f3990(t65960, Value(t65961), G.ROOF4_3497, out10_34039); }), ({ double t65962 = (f3991(p_34095) + 0.03); f3990(p_34095, Value(t65962), G.ROOF4_3497, out10_34039); }), ({ const Value t65963[] = {G.CON_3500, Value(0.54)}; call(G.dim5_3501, undefined, t65963, uint32_t(2)); }), Value(3.0)}; invoke(t65957, NM(1650), SITE(40890), t65958, uint32_t(6)); }); });
double y_34096 = (G.ROOF4_3497 - 0.05);
for (Walk t65964(listed({listed({Value(f3991(p_34095)), f3992(p_34095)})})); t65964.next();) { const Value t65965 = listOf(t65964.now()); Value o_34100 = element(t65965, 0.0); Value e_34101 = element(t65965, 1.0);
(void)({ const Value t65966 = L3_34038; ({ const Value t65967[] = {f3990(p_34095, o_34100, (y_34096 - 0.28), out10_34039), f3990(p_34095, e_34101, (y_34096 - 0.28), out10_34039), f3990(p_34095, e_34101, y_34096, out10_34039), f3990(p_34095, o_34100, y_34096, out10_34039), ({ const Value t65968[] = {G.CON_3500, Value(0.46)}; call(G.dim5_3501, undefined, t65968, uint32_t(2)); }), Value(3.0)}; invoke(t65966, NM(1650), SITE(40891), t65967, uint32_t(6)); }); });
}
}
} }
{ double s2_34102 = (std::ceil((a2_34046 / 14.0)) * 14.0);
for (; (s2_34102 < b_34047); (void)(s2_34102 = (s2_34102 + 14.0))) {
{
Value p_34103 = f3989(Value(s2_34102), C6_34049, sc_34037, out10_34039); double o_34104 = ((-num(get(p_34103, NM(1688), SITE(40892)))) + 1.4);
(void)({ const Value t65970 = L3_34038; ({ const Value t65971[] = {f3990(p_34103, Value((o_34104 - 0.3)), (G.ROOF4_3497 - 0.3), out10_34039), f3990(p_34103, Value((o_34104 + 0.3)), (G.ROOF4_3497 - 0.3), out10_34039), ({ Value t65972 = f3989(Value(Jmin(b_34047, (s2_34102 + 1.4))), C6_34049, sc_34037, out10_34039); f3990(t65972, Value((o_34104 + 0.3)), (G.ROOF4_3497 - 0.3), out10_34039); }), ({ Value t65973 = f3989(Value(Jmin(b_34047, (s2_34102 + 1.4))), C6_34049, sc_34037, out10_34039); f3990(t65973, Value((o_34104 - 0.3)), (G.ROOF4_3497 - 0.3), out10_34039); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t65970, NM(1650), SITE(40893), t65971, uint32_t(6)); }); });
(void)({ const Value t65974 = get(out10_34039, NM(273), SITE(40894)); ({ const Value t65975[] = {made(SHAPE(607), {f3990(p_34103, Value(o_34104), (G.ROOF4_3497 - 0.4), out10_34039), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3990(p_34103, Value((o_34104 + 1.5)), 0.05, out10_34039)})}; invoke(t65974, NM(2), SITE(40895), t65975, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// crane2 108410
Value f4083(Value K_34816, Value X_34817, double d_34818) { Globals& G = *now_; 
Value c2_34819 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_34820 = ({ const Value t67150[] = {c2_34819, Value(0.84)}; call(G.dim8_3568, undefined, t67150, uint32_t(2)); });
for (Walk t67151(listed({Value(0.0), Value(16.0)})); t67151.next();) { Value e_34821 = t67151.now();
{
(void)({ const Value t67152 = K_34816; ({ const Value t67153[] = {add(X_34817, e_34821), add(add(X_34817, e_34821), Value(1.2)), Value(d_34818), Value((d_34818 + 1.2)), Value(0.0), Value(30.0), c2_34819}; invoke(t67152, NM(107), SITE(41478), t67153, uint32_t(7)); }); });
(void)({ const Value t67154 = K_34816; ({ const Value t67155[] = {add(X_34817, e_34821), add(add(X_34817, e_34821), Value(1.2)), Value((d_34818 + 16.0)), Value((d_34818 + 17.2)), Value(0.0), Value(30.0), c22_34820}; invoke(t67154, NM(107), SITE(41479), t67155, uint32_t(7)); }); });
(void)({ const Value t67156 = K_34816; ({ const Value t67157[] = {Value((num(add(X_34817, e_34821)) - 0.4)), add(add(X_34817, e_34821), Value(1.6)), Value((d_34818 - 0.6)), Value((d_34818 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3569, NM(218), SITE(41480))}; invoke(t67156, NM(107), SITE(41481), t67157, uint32_t(7)); }); });
}
}
(void)({ const Value t67158 = K_34816; ({ const Value t67159[] = {X_34817, add(X_34817, Value(17.2)), Value(10.0), Value(11.4), Value(d_34818), c2_34819}; invoke(t67158, NM(356), SITE(41482), t67159, uint32_t(6)); }); });
(void)({ const Value t67160 = K_34816; ({ const Value t67161[] = {X_34817, add(X_34817, Value(17.2)), Value(28.6), Value(30.4), Value(d_34818), c2_34819}; invoke(t67160, NM(356), SITE(41483), t67161, uint32_t(6)); }); });
(void)({ const Value t67162 = K_34816; ({ const Value t67163[] = {add(X_34817, Value(1.2)), Value(11.4), Value((d_34818 + 0.1)), add(X_34817, Value(16.0)), Value(28.0), Value((d_34818 + 0.1)), Value(0.5), c22_34820}; invoke(t67162, NM(603), SITE(41484), t67163, uint32_t(8)); }); });
(void)({ const Value t67164 = K_34816; ({ const Value t67165[] = {add(X_34817, Value(6.6)), add(X_34817, Value(8.0)), Value((d_34818 - 6.0)), Value((d_34818 + 34.0)), Value(30.4), Value(32.0), c2_34819}; invoke(t67164, NM(107), SITE(41485), t67165, uint32_t(7)); }); });
(void)({ const Value t67166 = K_34816; ({ const Value t67167[] = {add(X_34817, Value(9.2)), add(X_34817, Value(10.6)), Value((d_34818 - 6.0)), Value((d_34818 + 34.0)), Value(30.4), Value(32.0), c2_34819}; invoke(t67166, NM(107), SITE(41486), t67167, uint32_t(7)); }); });
(void)({ const Value t67168 = K_34816; ({ const Value t67169[] = {add(X_34817, Value(7.0)), Value(32.0), Value(d_34818), add(X_34817, Value(8.4)), Value(42.0), Value((d_34818 + 8.0)), Value(0.5), c22_34820}; invoke(t67168, NM(603), SITE(41487), t67169, uint32_t(8)); }); });
(void)({ const Value t67170 = K_34816; ({ const Value t67171[] = {add(X_34817, Value(6.8)), add(X_34817, Value(10.4)), Value((d_34818 + 2.0)), Value((d_34818 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3569, NM(347), SITE(41488))}; invoke(t67170, NM(107), SITE(41489), t67171, uint32_t(7)); }); });
(void)({ const Value t67172 = K_34816; ({ const Value t67173[] = {add(X_34817, Value(7.2)), add(X_34817, Value(10.0)), Value(27.6), Value(28.8), Value((d_34818 + 1.96)), get(G.C2_3569, NM(281), SITE(41490))}; invoke(t67172, NM(356), SITE(41491), t67173, uint32_t(6)); }); });
(void)({ const Value t67174 = K_34816; ({ const Value t67175[] = {add(X_34817, Value(8.0)), add(X_34817, Value(8.4)), Value(41.6), Value(42.0), Value((d_34818 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t67174, NM(356), SITE(41492), t67175, uint32_t(7)); }); });
{ double i_34822 = 0.0;
for (; (i_34822 < 3.0); (i_34822 = (i_34822 + 1.0))) {
(void)({ const Value t67177 = K_34816; ({ const Value t67178[] = {add(X_34817, Value(2.4)), Value((d_34818 + 3.0)), Value((i_34822 * 2.6)), ({ const Value t67179 = K_34816; ({ const Value t67180[] = {G.BOXES2_3571}; invoke(t67179, NM(946), SITE(41493), t67180, uint32_t(1)); }); })}; invoke(t67177, NM(1746), SITE(41494), t67178, uint32_t(4)); }); });
} }
return undefined;
}
// U2 111392
Value f4230(Value x_35865, Value y_35866, Value card4_35846, double W9_35855, double T5_35856) { 
return listed({Value(((num(x_35865) - num(get(card4_35846, NM(237), SITE(42971)))) / W9_35855)), Value(((num(get(card4_35846, NM(240), SITE(42972))) - num(y_35866)) / T5_35856))});
}
Value w4230(const Call& c) { (void)c; const Value card4_35846 = c.fn->held_()[0]; const double W9_35855 = num(c.fn->held_()[1]); const double T5_35856 = num(c.fn->held_()[2]); return Value(f4230(c[0], c[1], card4_35846, W9_35855, T5_35856)); }
// clusters 111944
Value f4335(Value f3_36444) { 
Value g_36445 = ({ const Value t69964 = get(f3_36444, NM(198), SITE(43480)); ({ const Value t69965[] = {Value(function(w4336, "", 1, {}, 2))}; invoke(t69964, NM(52), SITE(43481), t69965, uint32_t(1)); }); });
(void)({ const Value t69966 = g_36445; ({ const Value t69967[] = {Value(function(w4337, "", 2, {}, 2))}; invoke(t69966, NM(21), SITE(43482), t69967, uint32_t(1)); }); });
{ double r_36450 = 0.0;
for (; (r_36450 < 4.0); (r_36450 = (r_36450 + 1.0))) {
for (Walk t69969(g_36445); t69969.next();) { Value s2_36451 = t69969.now();
for (Walk t69970(g_36445); t69970.next();) { Value q2_36452 = t69970.now();
if (((({ Value t69971 = get(s2_36451, NM(1774), SITE(43483)); !equal(t69971, get(q2_36452, NM(1774), SITE(43484))); }) && (({ double t69974 = ({ Value t69972 = get(s2_36451, NM(238), SITE(43485)); Jmin(num(t69972), num(get(q2_36452, NM(238), SITE(43486)))); }); (t69974 - ({ Value t69973 = get(s2_36451, NM(237), SITE(43487)); Jmax(num(t69973), num(get(q2_36452, NM(237), SITE(43488)))); })); }) > (-0.6))) && (({ double t69979 = ({ Value t69977 = ({ Value t69975 = get(s2_36451, NM(121), SITE(43489)); add(t69975, get(s2_36451, NM(887), SITE(43490))); }); Jmin(num(t69977), num(({ Value t69976 = get(q2_36452, NM(121), SITE(43491)); add(t69976, get(q2_36452, NM(887), SITE(43492))); }))); }); (t69979 - ({ Value t69978 = get(s2_36451, NM(121), SITE(43493)); Jmax(num(t69978), num(get(q2_36452, NM(121), SITE(43494)))); })); }) > (-0.9)))) {
{
double n3_36453 = ({ Value t69980 = get(s2_36451, NM(1774), SITE(43495)); Jmin(num(t69980), num(get(q2_36452, NM(1774), SITE(43496)))); });
(void)({ const double t69982 = ({ const double t69981 = n3_36453; set(q2_36452, NM(1774), Value(t69981), SITE(43497)); t69981; }); set(s2_36451, NM(1774), Value(t69982), SITE(43498)); t69982; });
}
}
}
}
} }

for (Walk t69983(get(f3_36444, NM(198), SITE(43499))); t69983.next();) { Value s2_36456 = t69983.now();
(void)({ const Value t69984 = f4338(s2_36456); set(s2_36456, NM(1774), t69984, SITE(43500)); t69984; });
}
return undefined;
}
// land2 111991
Value f4344(Value x_36516, Value b_36517, Value swim2_36462, Value sc_36457, Value out10_36459, Value X_36482, Value ex_36488, Value eb_36489, Value Z6_36483, Value i_36458, Value sg_36465, double cs2_36474, double sn_36475) { 
if (!equal(swim2_36462, ({ 0.0; undefined; }))) {
return swim2_36462;
}
return ({ const Value t70086 = sc_36457; ({ const Value t70087[] = {out10_36459, ({ Value t70088 = add(X_36482, Value((num(element(ex_36488, 0.0)) * num(x_36516)))); add(t70088, Value((num(element(eb_36489, 0.0)) * num(b_36517)))); }), ({ Value t70089 = add(Z6_36483, Value((num(element(ex_36488, 1.0)) * num(x_36516)))); add(t70089, Value((num(element(eb_36489, 1.0)) * num(b_36517)))); }), ({ Value t70090 = get(i_36458, NM(108), SITE(43591)); add(t70090, Value(f4342(x_36516, b_36517, sg_36465, cs2_36474, sn_36475))); })}; invoke(t70086, NM(439), SITE(43592), t70087, uint32_t(4)); }); });
}
// wires 113227
Value w4435(const Call& c) { (void)c;      
return null;
}
// col 113248
Value f4456(Value X_37162, Value cache2_37049, Value sc_37042, Value S03_37046, Value out10_37044) { 
Value p_37163 = ({ const Value t71473 = cache2_37049; ({ const Value t71474[] = {X_37162}; invoke(t71473, NM(191), SITE(44460), t71474, uint32_t(1)); }); });
if (!truthy(p_37163)) {
(void)({ const Value t71475 = cache2_37049; ({ const Value t71476[] = {X_37162, (p_37163 = ({ const Value t71477 = sc_37042; ({ const Value t71478[] = {add(S03_37046, X_37162), out10_37044}; invoke(t71477, NM(188), SITE(44461), t71478, uint32_t(2)); }); }))}; invoke(t71475, NM(194), SITE(44462), t71476, uint32_t(2)); }); });
}
return p_37163;
}
// function 113602
Value w4480(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_37370 = c.fn->held_()[0]; const Value A3_37365 = c.fn->held_()[1]; const Value K_37367 = c.fn->held_()[2]; const Value tone3_37372 = c.fn->held_()[3]; const Value line8_37371 = c.fn->held_()[4]; const Value st4_37366 = c.fn->held_()[5];  Value q2_37374 = c[0]; 
const Value t71663 = listOf(({ const Value t71662 = ({ Value t71661 = G.SIZES_3767; element(t71661, get(q2_37374, NM(158), SITE(44600))); }); truthy(t71662) ? t71662 : listed({Value(1.6), Value(2.1)}); })); Value w_37375 = element(t71663, 0.0); Value h4_37376 = element(t71663, 1.0); Value X_37377 = ({ Value t71664 = get(m3_37370, NM(77), SITE(44601)); add(t71664, get(q2_37374, NM(108), SITE(44602))); }); Value k_37378 = ({ const Value t71665 = get(q2_37374, NM(192), SITE(44603)); truthy(t71665) ? t71665 : Value(1.0); }); Value H6_37379 = ({ Value t71669 = ({ const Value t71666 = get(A3_37365, NM(4), SITE(44604)); ({ const Value t71667[] = {X_37377}; invoke(t71666, NM(40), SITE(44605), t71667, uint32_t(1)); }); }); add(t71669, ({ const Value t71668 = get(q2_37374, NM(8), SITE(44606)); truthy(t71668) ? t71668 : Value(0.0); })); });
return made(SHAPE(651), {glue({get(q2_37374, NM(158), SITE(44607)), get(q2_37374, NM(49), SITE(44608))}), X_37377, get(q2_37374, NM(137), SITE(44609)), Value(((num(w_37375) * num(k_37378)) * 1.15)), Value(((num(h4_37376) * num(k_37378)) * 1.1)), Value(0.2), H6_37379, Value(({ Value t71670 = get(q2_37374, NM(136), SITE(44610)); equal(t71670, ({ 0.0; undefined; })); })), X_37377, Value((30.0 - num(get(q2_37374, NM(137), SITE(44611))))), Value(function(w4481, "paint", 0, {q2_37374, K_37367, X_37377, A3_37365, tone3_37372, line8_37371, st4_37366}, 2))});
}
// function 118113
Value w4828(const Call& c) { (void)c;     Value q2_39393 = c[0]; 
return ({ const Value t74639 = q2_39393; ({ const Value t74640[] = {TX(119)}; invoke(t74639, NM(20), SITE(46322), t74640, uint32_t(1)); }); });
}
// of 135954
Value w4909(const Call& c) { (void)c;   const Value span7_39824 = c.fn->held_()[0];  Value i_39825 = c[0]; 
Value n3_39826 = ({ const Value t75933[] = {i_39825}; call(span7_39824, undefined, t75933, uint32_t(1)); });
return (less(n3_39826, Value(1.0), 1) ? glue({TX(2644), n3_39826}) : TX(2));
}
// foot6 142172
Value f4983(Value c2_40405, Value L3_40406, Value amp_40407, Value run9_40408) { Globals& G = *now_; 
(void)(c2_40405 = Value(({ Value t77011 = c2_40405; (num(t77011) - std::floor(num(c2_40405))); })));
double u_40409 = (num(c2_40405) * 20.0); double i_40410 = Jmin(19.0, double(i32(u_40409) | i32(0.0))); double off3_40411 = (truthy(run9_40408) ? 0.33 : 0.6); double mid5_40412 = (truthy(run9_40408) ? 0.12 : 0.26); double a2_40413 = Jmin(1.0, num(amp_40407)); double t_40414 = ({ double t77013 = (num(({ const Value t77012[] = {(truthy(run9_40408) ? G.RPITCH_4536 : G.PITCH_4533), Value(i_40410), Value((u_40409 - i_40410))}; call(G.smooth2_4539, undefined, t77012, uint32_t(3)); })) * a2_40413); (t77013 * G.D6_4501); });
(void)({ const double t77014 = t_40414; put(G._f_4542, Value(2.0), Value(t77014)); t77014; });
if (less(c2_40405, Value(off3_40411), 2)) {
{
(void)f4984((num(L3_40406) * (mid5_40412 - num(c2_40405))), t_40414);
return undefined;
}
}
if (truthy(run9_40408)) {
{
double w2_40419 = ((num(c2_40405) - 0.3) * 20.0); double j2_40420 = Jmin(13.0, double(i32(w2_40419) | i32(0.0)));
(void)({ Value t77017 = G._f_4542; ({ const Value t77016 = ({ const Value t77015[] = {G.RX_4537, Value(j2_40420), Value((w2_40419 - j2_40420))}; call(G.smooth2_4539, undefined, t77015, uint32_t(3)); }); put(t77017, Value(0.0), t77016); t77016; }); });
(void)({ Value t77020 = G._f_4542; ({ const Value t77019 = ({ const Value t77018[] = {G.RY_4538, Value(j2_40420), Value((w2_40419 - j2_40420))}; call(G.smooth2_4539, undefined, t77018, uint32_t(3)); }); put(t77020, Value(1.0), t77019); t77019; }); });
return undefined;
}
}
double w_40415 = ((num(c2_40405) - 0.6) * 20.0); double j_40416 = Jmin(7.0, double(i32(w_40415) | i32(0.0)));
(void)({ double t77022 = (num(L3_40406) * (mid5_40412 - off3_40411)); f4984(t77022, ({ double t77021 = (num(element(G.PITCH_4533, 12.0)) * a2_40413); (t77021 * G.D6_4501); })); });
Value x02_40417 = element(G._f_4542, 0.0);
(void)({ double t77024 = (num(L3_40406) * mid5_40412); f4984(t77024, ({ double t77023 = (num(element(G.PITCH_4533, 0.0)) * a2_40413); (t77023 * G.D6_4501); })); });
Value x12_40418 = element(G._f_4542, 0.0);
(void)({ Value t77028 = G._f_4542; ({ const Value t77027 = add(x02_40417, Value(({ double t77026 = (num(x12_40418) - num(x02_40417)); (t77026 * num(({ const Value t77025[] = {G.SWX_4534, Value(j_40416), Value((w_40415 - j_40416))}; call(G.smooth2_4539, undefined, t77025, uint32_t(3)); }))); }))); put(t77028, Value(0.0), t77027); t77027; }); });
(void)({ Value t77033 = G._f_4542; ({ const double t77032 = ({ double t77031 = G.AN_4523; (t77031 + (({ Value t77030 = ({ const Value t77029[] = {G.SWY_4535, Value(j_40416), Value((w_40415 - j_40416))}; call(G.smooth2_4539, undefined, t77029, uint32_t(3)); }); (num(t77030) - G.AN_4523); }) * std::sqrt(a2_40413))); }); put(t77033, Value(1.0), Value(t77032)); t77032; }); });
(void)({ const double t77034 = t_40414; put(G._f_4542, Value(2.0), Value(t77034)); t77034; });
return undefined;
}
Value w4983(const Call& c) { (void)c;  return Value(f4983(c[0], c[1], c[2], c[3])); }
// builder 156255
Value f5085(Value K_41048) { Globals& G = *now_; 
Box* HANDS2_41050 = box();
Box* FAULTS2_41051 = box();
Box* GEAR2_41052 = box();
Box* RIVALS2_41053 = box();
Box* note2_41054 = box();
Box* pay2_41055 = box();
Box* cash3_41056 = box();
Box* known4_41059 = box();
Box* stamp3_41061 = box();
Box* own9_41062 = box();
Box* ready7_41063 = box();
Box* between6_41065 = box();
Box* pick7_41066 = box();
Box* die2_41067 = box();
Box* ch2_41068 = box();
Box* go4_41069 = box();
Box* cond2_41070 = box();
Box* carName2_41071 = box();
Box* ours3_41072 = box();
Box* the2_41073 = box();
Box* a2_41075 = box();
Box* makeCar2_41076 = box();
Box* he2_41077 = box();
Box* his2_41078 = box();
Box* cap4_41079 = box();
Box* low9_41080 = box();
Box* money2_41081 = box();
Box* round53_41082 = box();
Box* clamp54_41083 = box();
Box* sec7_41084 = box();
Box* par_41085 = box();
Box* needs2_41086 = box();
Box* worth3_41088 = box();
Box* canHave2_41089 = box();
Box* show4_41090 = box();
Box* sponsorOffers2_41091 = box();
Box* OWNED2_41108 = box();
Box* bodily_41109 = box();
Box* fell_41117 = box();
Value did_41112 = Value(function(w5090, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0), Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(the2_41073), 0), Value(reinterpret_cast<uint64_t>(canHave2_41089), 0), Value(reinterpret_cast<uint64_t>(bodily_41109), 0), Value(reinterpret_cast<uint64_t>(known4_41059), 0), Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41091), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41108), 0)}, 0));
fell_41117->v = Value(function(w5099, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0)}, 0));
Value answer3_41122 = Value(function(w5104, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(a2_41075), 0), Value(reinterpret_cast<uint64_t>(own9_41062), 0), Value(reinterpret_cast<uint64_t>(cash3_41056), 0), Value(reinterpret_cast<uint64_t>(pay2_41055), 0), Value(reinterpret_cast<uint64_t>(worth3_41088), 0), Value(reinterpret_cast<uint64_t>(bodily_41109), 0), Value(reinterpret_cast<uint64_t>(show4_41090), 0), Value(reinterpret_cast<uint64_t>(money2_41081), 0), Value(reinterpret_cast<uint64_t>(between6_41065), 0), Value(reinterpret_cast<uint64_t>(known4_41059), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41108), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41076), 0), Value(reinterpret_cast<uint64_t>(pick7_41066), 0), Value(reinterpret_cast<uint64_t>(carName2_41071), 0), Value(reinterpret_cast<uint64_t>(low9_41080), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 0));
Value week2_41123 = Value(function(w5106, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(die2_41067), 0), Value(reinterpret_cast<uint64_t>(own9_41062), 0), Value(reinterpret_cast<uint64_t>(fell_41117), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_41053), 0), Value(reinterpret_cast<uint64_t>(he2_41077), 0), Value(reinterpret_cast<uint64_t>(his2_41078), 0), Value(reinterpret_cast<uint64_t>(a2_41075), 0)}, 0));
Value door4_41129 = Value(function(w5112, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(die2_41067), 0)}, 0));
Value page4_41130 = Value(function(w5117, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_41062), 0), K_41048, Value(reinterpret_cast<uint64_t>(ours3_41072), 0), Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(sec7_41084), 0), Value(reinterpret_cast<uint64_t>(par_41085), 0), Value(reinterpret_cast<uint64_t>(ch2_41068), 0), Value(reinterpret_cast<uint64_t>(go4_41069), 0), Value(reinterpret_cast<uint64_t>(money2_41081), 0), Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(low9_41080), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41050), 0), Value(reinterpret_cast<uint64_t>(ready7_41063), 0), Value(reinterpret_cast<uint64_t>(cond2_41070), 0), Value(reinterpret_cast<uint64_t>(round53_41082), 0), Value(reinterpret_cast<uint64_t>(clamp54_41083), 0), Value(reinterpret_cast<uint64_t>(needs2_41086), 0), Value(reinterpret_cast<uint64_t>(GEAR2_41052), 0), Value(reinterpret_cast<uint64_t>(die2_41067), 0)}, 0));
Value wonder_41134 = Value(function(w5133, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(ours3_41072), 0), K_41048, Value(reinterpret_cast<uint64_t>(ch2_41068), 0)}, 0));
const Value t78356 = K_41048; needObject(t78356); Value CARS5_41049 = get(t78356, NM(1926), SITE(48507)); HANDS2_41050->v = get(t78356, NM(1927), SITE(48508)); FAULTS2_41051->v = get(t78356, NM(1928), SITE(48509)); GEAR2_41052->v = get(t78356, NM(1929), SITE(48510)); RIVALS2_41053->v = get(t78356, NM(1930), SITE(48511)); note2_41054->v = get(t78356, NM(495), SITE(48512)); pay2_41055->v = get(t78356, NM(888), SITE(48513)); cash3_41056->v = get(t78356, NM(733), SITE(48514)); Value evening2_41057 = get(t78356, NM(1931), SITE(48515)); Value need3_41058 = get(t78356, NM(1395), SITE(48516)); known4_41059->v = get(t78356, NM(1932), SITE(48517)); Value learn2_41060 = get(t78356, NM(1933), SITE(48518)); stamp3_41061->v = get(t78356, NM(1365), SITE(48519)); own9_41062->v = get(t78356, NM(119), SITE(48520)); ready7_41063->v = get(t78356, NM(1934), SITE(48521)); Value hit2_41064 = get(t78356, NM(883), SITE(48522)); between6_41065->v = get(t78356, NM(1401), SITE(48523)); pick7_41066->v = get(t78356, NM(946), SITE(48524)); die2_41067->v = get(t78356, NM(1935), SITE(48525)); ch2_41068->v = get(t78356, NM(1181), SITE(48526)); go4_41069->v = get(t78356, NM(945), SITE(48527)); cond2_41070->v = get(t78356, NM(1936), SITE(48528)); carName2_41071->v = get(t78356, NM(1937), SITE(48529)); ours3_41072->v = get(t78356, NM(130), SITE(48530)); the2_41073->v = get(t78356, NM(1938), SITE(48531)); Value The2_41074 = get(t78356, NM(1939), SITE(48532)); a2_41075->v = get(t78356, NM(120), SITE(48533)); makeCar2_41076->v = get(t78356, NM(1940), SITE(48534)); he2_41077->v = get(t78356, NM(803), SITE(48535)); his2_41078->v = get(t78356, NM(1941), SITE(48536)); cap4_41079->v = get(t78356, NM(103), SITE(48537)); low9_41080->v = get(t78356, NM(468), SITE(48538)); money2_41081->v = get(t78356, NM(1942), SITE(48539)); round53_41082->v = get(t78356, NM(1943), SITE(48540)); clamp54_41083->v = get(t78356, NM(1507), SITE(48541)); sec7_41084->v = get(t78356, NM(1833), SITE(48542)); par_41085->v = get(t78356, NM(1914), SITE(48543)); needs2_41086->v = get(t78356, NM(1944), SITE(48544)); Value free4_41087 = get(t78356, NM(488), SITE(48545)); worth3_41088->v = get(t78356, NM(1945), SITE(48546)); canHave2_41089->v = get(t78356, NM(1946), SITE(48547)); show4_41090->v = get(t78356, NM(1064), SITE(48548)); sponsorOffers2_41091->v = get(t78356, NM(1947), SITE(48549));





OWNED2_41108->v = listed({TX(2771), TX(1165), TX(2772), TX(2773), TX(2774), TX(356), TX(2417), TX(2607), TX(2775), TX(2423), TX(2776), TX(2777), TX(2778), TX(2779), TX(2780), TX(2781), TX(2782), TX(2783)}); bodily_41109->v = Value(function(w5155, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2));



Value A3_41115 = made(SHAPE(725), {Value(function(w5161, "rumour", 2, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, evening2_41057, Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(the2_41073), 0)}, 0)), Value(function(w5163, "engine", 4, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, Value(reinterpret_cast<uint64_t>(ready7_41063), 0), evening2_41057, Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0), Value(reinterpret_cast<uint64_t>(show4_41090), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(the2_41073), 0), Value(reinterpret_cast<uint64_t>(cash3_41056), 0), Value(reinterpret_cast<uint64_t>(pay2_41055), 0), Value(reinterpret_cast<uint64_t>(between6_41065), 0), Value(reinterpret_cast<uint64_t>(canHave2_41089), 0), hit2_41064, Value(reinterpret_cast<uint64_t>(pick7_41066), 0), Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(money2_41081), 0), Value(reinterpret_cast<uint64_t>(stamp3_41061), 0)}, 0)), Value(function(w5168, "begin", 3, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, Value(reinterpret_cast<uint64_t>(ready7_41063), 0), Value(reinterpret_cast<uint64_t>(cash3_41056), 0), Value(reinterpret_cast<uint64_t>(pay2_41055), 0), K_41048, Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(bodily_41109), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41108), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 0)), Value(function(w5174, "step", 4, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(cash3_41056), 0), Value(reinterpret_cast<uint64_t>(pay2_41055), 0), K_41048, Value(reinterpret_cast<uint64_t>(note2_41054), 0), The2_41074, hit2_41064, did_41112, Value(reinterpret_cast<uint64_t>(HANDS2_41050), 0), Value(reinterpret_cast<uint64_t>(show4_41090), 0), Value(reinterpret_cast<uint64_t>(clamp54_41083), 0), Value(reinterpret_cast<uint64_t>(round53_41082), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0), Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(the2_41073), 0), Value(reinterpret_cast<uint64_t>(canHave2_41089), 0), Value(reinterpret_cast<uint64_t>(bodily_41109), 0), Value(reinterpret_cast<uint64_t>(known4_41059), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41091), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41108), 0)}, 0)), Value(function(w5175, "rest", 2, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(cash3_41056), 0), Value(reinterpret_cast<uint64_t>(pay2_41055), 0), did_41112, hit2_41064, Value(reinterpret_cast<uint64_t>(HANDS2_41050), 0), Value(reinterpret_cast<uint64_t>(show4_41090), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(carName2_41071), 0), Value(reinterpret_cast<uint64_t>(money2_41081), 0), Value(reinterpret_cast<uint64_t>(round53_41082), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0), Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(the2_41073), 0), Value(reinterpret_cast<uint64_t>(canHave2_41089), 0), Value(reinterpret_cast<uint64_t>(bodily_41109), 0), Value(reinterpret_cast<uint64_t>(known4_41059), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41091), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41108), 0)}, 0)), Value(function(w5178, "unswap", 2, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(cash3_41056), 0), Value(reinterpret_cast<uint64_t>(pay2_41055), 0), K_41048}, 0)), Value(function(w5180, "sellengine", 2, {free4_41087, need3_41058, Value(reinterpret_cast<uint64_t>(pay2_41055), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(money2_41081), 0), Value(reinterpret_cast<uint64_t>(round53_41082), 0)}, 0)), Value(function(w5183, "dream", 3, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(between6_41065), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(die2_41067), 0)}, 0)), Value(function(w5184, "idle", 2, {free4_41087, Value(reinterpret_cast<uint64_t>(own9_41062), 0), need3_41058, Value(reinterpret_cast<uint64_t>(ready7_41063), 0), Value(reinterpret_cast<uint64_t>(fell_41117), 0), Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0)}, 0))});

Value SITS3_41120 = made(SHAPE(726), {made(SHAPE(727), {Value(2.0), Value(function(w5189, "ok", 0, {}, 2))}), made(SHAPE(727), {Value(2.0), Value(function(w5190, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41062), 0), Value(reinterpret_cast<uint64_t>(stamp3_41061), 0)}, 2))}), made(SHAPE(727), {Value(2.0), Value(function(w5191, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41062), 0), Value(reinterpret_cast<uint64_t>(stamp3_41061), 0)}, 2))}), made(SHAPE(727), {Value(2.0), Value(function(w5192, "ok", 0, {}, 2))})});

Value late3_41124 = Value(function(w5194, "late3", 1, {answer3_41122, Value(reinterpret_cast<uint64_t>(stamp3_41061), 0), Value(reinterpret_cast<uint64_t>(note2_41054), 0), Value(reinterpret_cast<uint64_t>(a2_41075), 0), Value(reinterpret_cast<uint64_t>(own9_41062), 0), Value(reinterpret_cast<uint64_t>(cash3_41056), 0), Value(reinterpret_cast<uint64_t>(pay2_41055), 0), Value(reinterpret_cast<uint64_t>(worth3_41088), 0), Value(reinterpret_cast<uint64_t>(bodily_41109), 0), Value(reinterpret_cast<uint64_t>(show4_41090), 0), Value(reinterpret_cast<uint64_t>(money2_41081), 0), Value(reinterpret_cast<uint64_t>(between6_41065), 0), Value(reinterpret_cast<uint64_t>(known4_41059), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41108), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41076), 0), Value(reinterpret_cast<uint64_t>(pick7_41066), 0), Value(reinterpret_cast<uint64_t>(carName2_41071), 0), Value(reinterpret_cast<uint64_t>(low9_41080), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2));
Value seen2_41125 = Value(function(w5195, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_41070), 0)}, 2));


Value shelfGroup_41135 = Value(function(w5201, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_41079), 0), Value(reinterpret_cast<uint64_t>(ch2_41068), 0), Value(reinterpret_cast<uint64_t>(cond2_41070), 0), Value(reinterpret_cast<uint64_t>(round53_41082), 0)}, 2));
return made(SHAPE(728), {A3_41115, SITS3_41120, week2_41123, late3_41124, answer3_41122, did_41112, fell_41117->v, seen2_41125, door4_41129, page4_41130, wonder_41134, shelfGroup_41135, Value(function(w5206, "price", 1, {}, 2)), Value(function(w5207, "stepOf", 1, {}, 2)), G.kitOf_96, G.doomOf_97, G.bodyOf_91, G.engineOf_92});
}
// function 156318
Value w5096(const Call& c) { (void)c;   const Value c2_41146 = c.fn->held_()[0]; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41150 = c.fn->held_()[2]; Box* canHave2_41089 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_41154 = c.fn->held_()[4];  Value f3_41166 = c[0]; 
return ({ const Value t78449 = f5094(f3_41166, canHave2_41089, place9_41154); !truthy(t78449) ? t78449 : Value(!truthy(({ const Value t78447 = get(c2_41146, NM(1968), SITE(48677)); ({ const Value t78448[] = {Value(function(w5097, "", 1, {f3_41166, Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0), b_41150}, 2))}; invoke(t78447, NM(55), SITE(48678), t78448, uint32_t(1)); }); }))); });
}
// function 156487
Value w5182(const Call& c) { (void)c;   const Value e_41407 = c.fn->held_()[0];  Value x_41410 = c[0]; 
return Value(!equal(x_41410, e_41407));
}
// standing 157848
Value w5248(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2];  Value s2_41607 = c[0]; Value o_41608 = c[1]; 
return ({ const Value t79586[] = {f5231(s2_41607, n3_41468, D10_41467), o_41608}; call(G.standing2_7141, undefined, t79586, uint32_t(2)); });
}
// settle2 160123
Value f5404(Value s0_42153, Value result_42154) { 
Value s2_42155 = ({ const Value t81488[] = {s0_42153}; call(global(NM(2030), SITE(51572)), undefined, t81488, uint32_t(1)); });
(void)f5405(s2_42155, result_42154);
return s2_42155;
}
// drop3 160235
double f5407(Value f3_42186, Value v_42187, Value start3_42175) { 
return (looseEqual(v_42187, null) ? 0.0 : Jmax(0.0, (num(element(start3_42175, f3_42186)) - num(v_42187))));
}
// function 160512
Value w5422(const Call& c) { (void)c;     Value x_42265 = c[0]; 
return ({ const Value t82150 = regex(TX(3546), ""); ({ const Value t82151[] = {x_42265}; invoke(t82150, NM(225), SITE(52289), t82151, uint32_t(1)); }); });
}
// function 160533
Value w5426(const Call& c) { (void)c;   const Value e_42241 = c.fn->held_()[0];  Value l_42271 = c[0]; 
return (truthy(get(e_42241, NM(882), SITE(52293))) ? ({ Obj* t82156 = object(2); copyInto(t82156, l_42271); t82156->put(NM(2109), null); Value{t82156}; }) : l_42271);
}
// function 161502
Value w5501(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42462 = c.fn->held_()[0]; const double x02_42466 = num(c.fn->held_()[1]); const double W9_42464 = num(c.fn->held_()[2]); const double S37_42463 = num(c.fn->held_()[3]); const double y02_42467 = num(c.fn->held_()[4]); const double H6_42465 = num(c.fn->held_()[5]); const Value i_42459 = c.fn->held_()[6]; const Value coat3_42460 = c.fn->held_()[7]; const Value m3_42457 = c.fn->held_()[8];  Value p2_42472 = c[0]; 
double mid5_42473 = (num(({ Value t82915 = get(A3_42462, NM(563), SITE(53016)); add(t82915, get(A3_42462, NM(561), SITE(53017))); })) / 2.0); double at15_42474 = ((x02_42466 + (W9_42464 / 2.0)) - (mid5_42473 * S37_42463)); double g_42475 = (y02_42467 + 0.052);
if (equal(m3_42457, Value(0.0))) {
{
(void)f5502(TX(3732), TX(3733), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)({ const Value t82916 = p2_42472; ({ const Value t82917[] = {glue({TX(1694), Value(x02_42466), TX(220), Value((y02_42467 + 0.15)), TX(3734), Value((y02_42467 + 0.21)), TX(3735), Value((y02_42467 + 0.17)), TX(3736), Value((y02_42467 + 0.23)), TX(3737), Value((y02_42467 + 0.18)), TX(3738), Value((y02_42467 + 0.22)), TX(1673), Value(y02_42467), TX(1938), Value(x02_42466), TX(3739)}), TX(3740), Value(0.0)}; invoke(t82916, NM(232), SITE(53018), t82917, uint32_t(3)); }); });
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
(void)({ const Value t82918 = p2_42472; ({ const Value t82919[] = {glue({TX(1694), Value(x02_42466), TX(220), Value(y02_42467), TX(1673), Value((g_42475 + ((num(get(A3_42462, NM(40), SITE(53019))) * S37_42463) * 0.23))), TX(3741), Value((g_42475 + ((num(get(A3_42462, NM(40), SITE(53020))) * S37_42463) * 0.33))), TX(3742), Value((g_42475 + ((num(get(A3_42462, NM(40), SITE(53021))) * S37_42463) * 0.24))), TX(3743), Value((g_42475 + ((num(get(A3_42462, NM(40), SITE(53022))) * S37_42463) * 0.33))), TX(3744), Value((g_42475 + ((num(get(A3_42462, NM(40), SITE(53023))) * S37_42463) * 0.25))), TX(1673), Value(y02_42467), TX(3739)}), TX(3745), Value(0.0)}; invoke(t82918, NM(232), SITE(53024), t82919, uint32_t(3)); }); });
{ double n4_42488 = 0.0;
for (; (n4_42488 < 26.0); (n4_42488 = (n4_42488 + 1.0))) {
(void)({ const Value t82921 = p2_42472; ({ const Value t82922[] = {Value((x02_42466 + ((Jmod((n4_42488 * 73.0), 100.0) / 100.0) * W9_42464))), Value((y02_42467 + ((Jmod((n4_42488 * 41.0), 97.0) / 97.0) * H6_42465))), Value(0.003), TX(288), Value(0.0)}; invoke(t82921, NM(137), SITE(53025), t82922, uint32_t(5)); }); });
} }
}
}
if (equal(m3_42457, Value(1.0))) {
{
(void)f5502(TX(3746), TX(3747), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)f5503(TX(3748), MISSING, p2_42472, x02_42466, y02_42467, W9_42464);
for (Walk t82923(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t82923.next();) { Value a3_42492 = t82923.now();
(void)({ const Value t82924 = p2_42472; ({ const Value t82925[] = {listed({listed({a3_42492, Value(g_42475)}), listed({a3_42492, Value((g_42475 + 0.13))}), listed({Value((num(a3_42492) - 0.02)), Value((g_42475 + 0.17))}), listed({a3_42492, Value((g_42475 + 0.12))}), listed({add(a3_42492, Value(0.02)), Value((g_42475 + 0.18))})}), TX(3749), Value(0.005)}; invoke(t82924, NM(198), SITE(53026), t82925, uint32_t(3)); }); });
}
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
const Value t82926 = listOf(f5505(Value(1.75), 1.525, at15_42474, S37_42463, g_42475)); Value a2_42489 = element(t82926, 0.0); Value b_42490 = element(t82926, 1.0); const Value t82927 = listOf(f5505(Value(0.35), 1.5, at15_42474, S37_42463, g_42475)); Value c2_42491 = element(t82927, 0.0);
(void)({ const Value t82928 = p2_42472; ({ const Value t82929[] = {c2_42491, Value((num(b_42490) - 0.002)), Value((num(a2_42489) - num(c2_42491))), Value(0.02), TX(3750), Value(0.0)}; invoke(t82928, NM(152), SITE(53027), t82929, uint32_t(6)); }); });
(void)({ const Value t82930 = p2_42472; ({ const Value t82931[] = {c2_42491, add(b_42490, Value(0.002)), Value(0.009), TX(3751)}; invoke(t82930, NM(137), SITE(53028), t82931, uint32_t(4)); }); });
(void)({ const Value t82932 = p2_42472; ({ const Value t82933[] = {c2_42491, add(b_42490, Value(0.002)), Value(0.004), TX(1687)}; invoke(t82932, NM(137), SITE(53029), t82933, uint32_t(4)); }); });
{ double n4_42493 = 0.0;
for (; (n4_42493 < 14.0); (n4_42493 = (n4_42493 + 1.0))) {
(void)({ const Value t82935 = p2_42472; ({ const Value t82936[] = {listed({listed({Value((x02_42466 + (n4_42493 * 0.028))), Value(((y02_42467 + 0.25) - (Jmod(n4_42493, 3.0) * 0.02)))}), listed({Value(((x02_42466 + (n4_42493 * 0.028)) - 0.006)), Value(((y02_42467 + 0.235) - (Jmod(n4_42493, 3.0) * 0.02)))})}), TX(3752), Value(0.002)}; invoke(t82935, NM(198), SITE(53030), t82936, uint32_t(3)); }); });
} }
}
}
if (equal(m3_42457, Value(2.0))) {
{
(void)f5502(TX(3753), TX(3754), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)f5503(TX(3755), MISSING, p2_42472, x02_42466, y02_42467, W9_42464);
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
const Value t82937 = listOf(f5505(add(get(A3_42462, NM(563), SITE(53031)), Value(0.02)), 0.96, at15_42474, S37_42463, g_42475)); Value a2_42494 = element(t82937, 0.0); Value b_42495 = element(t82937, 1.0);
(void)({ const Value t82938 = p2_42472; ({ const Value t82939[] = {listed({listed({a2_42494, b_42495}), listed({Value((num(a2_42494) - 0.036)), add(b_42495, Value(0.012))}), listed({Value((num(a2_42494) - 0.038)), add(b_42495, Value(0.02))}), listed({a2_42494, add(b_42495, Value(0.01))})}), TX(1682)}; invoke(t82938, NM(236), SITE(53032), t82939, uint32_t(2)); }); });
(void)({ const Value t82940 = p2_42472; ({ const Value t82941[] = {Value((num(a2_42494) - 0.003)), Value((num(b_42495) - 0.034)), Value(0.013), Value(0.034), TX(3756), Value(0.0)}; invoke(t82940, NM(152), SITE(53033), t82941, uint32_t(6)); }); });
(void)({ const Value t82942 = p2_42472; ({ const Value t82943[] = {add(a2_42494, Value(0.003)), Value((num(b_42495) - 0.018)), Value(0.008), TX(1682)}; invoke(t82942, NM(137), SITE(53034), t82943, uint32_t(4)); }); });
}
}
if (equal(m3_42457, Value(3.0))) {
{
(void)f5502(TX(3757), TX(3758), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)f5503(TX(3759), MISSING, p2_42472, x02_42466, y02_42467, W9_42464);
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
{ double n4_42496 = 0.0;
for (; (n4_42496 < 46.0); (n4_42496 = (n4_42496 + 1.0))) {
{
double a2_42497 = (x02_42466 + ((Jmod((n4_42496 * 61.0), 100.0) / 100.0) * W9_42464)); double b_42498 = (y02_42467 + ((Jmod((n4_42496 * 37.0), 89.0) / 89.0) * H6_42465));
(void)({ const Value t82945 = p2_42472; ({ const Value t82946[] = {listed({listed({Value(a2_42497), Value(b_42498)}), listed({Value((a2_42497 - 0.006)), Value((b_42498 - 0.022))})}), TX(3760), Value(0.0018)}; invoke(t82945, NM(198), SITE(53035), t82946, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_42457, Value(4.0))) {
{
(void)f5502(TX(3761), TX(3762), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)f5503(TX(3763), MISSING, p2_42472, x02_42466, y02_42467, W9_42464);
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
const Value t82947 = listOf(f5505(Value(2.02), 0.0, at15_42474, S37_42463, g_42475)); Value a2_42499 = element(t82947, 0.0); const Value t82948 = listOf(f5505(Value((num(get(A3_42462, NM(561), SITE(53036))) - 0.25)), 0.42, at15_42474, S37_42463, g_42475)); Value n4_42500 = element(t82948, 0.0); Value z_42501 = element(t82948, 1.0); Value x_42502 = get(p2_42472, NM(7), SITE(53037));
(void)({ const Value t82949 = x_42502; invoke(t82949, NM(31), SITE(53038), nullptr, uint32_t(0)); });
(void)({ const Value t82950 = x_42502; invoke(t82950, NM(174), SITE(53039), nullptr, uint32_t(0)); });
(void)({ const Value t82951 = x_42502; ({ const Value t82952[] = {Value(x02_42466), Value(y02_42467), Value((num(a2_42499) - x02_42466)), Value(H6_42465)}; invoke(t82951, NM(229), SITE(53040), t82952, uint32_t(4)); }); });
(void)({ const Value t82953 = x_42502; invoke(t82953, NM(305), SITE(53041), nullptr, uint32_t(0)); });
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
(void)({ const Value t82954 = x_42502; invoke(t82954, NM(38), SITE(53042), nullptr, uint32_t(0)); });
const Value t82957 = listOf(f5505(get(({ const Value t82955 = get(A3_42462, NM(610), SITE(53043)); ({ const Value t82956[] = {Value((-1.0))}; invoke(t82955, NM(53), SITE(53044), t82956, uint32_t(1)); }); }), NM(7), SITE(53045)), 0.32, at15_42474, S37_42463, g_42475)); Value f3_42503 = element(t82957, 0.0); Value q2_42504 = element(t82957, 1.0);
(void)({ const Value t82958 = p2_42472; ({ const Value t82959[] = {a2_42499, Value((num(q2_42504) - 0.004)), Value((num(n4_42500) - num(a2_42499))), Value(0.014), TX(1686), Value(0.0)}; invoke(t82958, NM(152), SITE(53046), t82959, uint32_t(6)); }); });
(void)({ const Value t82960 = p2_42472; ({ const Value t82961[] = {element(f5505(Value(2.2), 0.0, at15_42474, S37_42463, g_42475), 0.0), add(q2_42504, Value(0.01)), Value(function(w5507, "", 1, {}, 2))}; invoke(t82960, NM(447), SITE(53047), t82961, uint32_t(3)); }); });
(void)({ const Value t82962 = p2_42472; ({ const Value t82963[] = {f3_42503, q2_42504, Value(function(w5508, "", 1, {i_42459, A3_42462, Value(S37_42463), coat3_42460}, 2))}; invoke(t82962, NM(447), SITE(53048), t82963, uint32_t(3)); }); });
(void)({ const Value t82964 = x_42502; invoke(t82964, NM(31), SITE(53049), nullptr, uint32_t(0)); });
(void)({ const Value t82965 = x_42502; ({ const Value t82966[] = {n4_42500, z_42501}; invoke(t82965, NM(195), SITE(53050), t82966, uint32_t(2)); }); });
(void)({ const Value t82967 = x_42502; ({ const Value t82968[] = {Value((-0.92))}; invoke(t82967, NM(583), SITE(53051), t82968, uint32_t(1)); }); });
(void)({ const Value t82969 = x_42502; ({ const Value t82970[] = {Value((-num(n4_42500))), Value((-num(z_42501)))}; invoke(t82969, NM(195), SITE(53052), t82970, uint32_t(2)); }); });
(void)({ const Value t82971 = x_42502; invoke(t82971, NM(174), SITE(53053), nullptr, uint32_t(0)); });
(void)({ const Value t82972 = x_42502; ({ const Value t82973[] = {a2_42499, Value((g_42475 + (0.2 * S37_42463))), Value(0.3), Value((1.1 * S37_42463))}; invoke(t82972, NM(229), SITE(53054), t82973, uint32_t(4)); }); });
(void)({ const Value t82974 = x_42502; invoke(t82974, NM(305), SITE(53055), nullptr, uint32_t(0)); });
(void)f5504(made(SHAPE(824), {({ const Value t82975 = get(A3_42462, NM(610), SITE(53056)); ({ const Value t82976[] = {Value(function(w5509, "", 2, {}, 2))}; invoke(t82975, NM(16), SITE(53057), t82976, uint32_t(1)); }); })}), p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
(void)({ const Value t82977 = x_42502; invoke(t82977, NM(38), SITE(53058), nullptr, uint32_t(0)); });
}
}
if (equal(m3_42457, Value(5.0))) {
{
(void)({ const Value t82978 = p2_42472; ({ const Value t82979[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(H6_42465), TX(3764), Value(0.0)}; invoke(t82978, NM(152), SITE(53059), t82979, uint32_t(6)); }); });
(void)({ const Value t82980 = p2_42472; ({ const Value t82981[] = {Value((x02_42466 + (W9_42464 / 2.0))), Value((g_42475 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t82980, NM(329), SITE(53060), t82981, uint32_t(6)); }); });
(void)f5503(TX(3765), 0.055, p2_42472, x02_42466, y02_42467, W9_42464);
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
double k_42509 = (S37_42463 * 0.33);
(void)({ const Value t82982 = p2_42472; ({ const Value t82983[] = {i_42459, Value(((x02_42466 + 0.05) - (num(get(A3_42462, NM(563), SITE(53061))) * k_42509))), Value((y02_42467 + 0.215)), Value(k_42509), made(SHAPE(866), {coat3_42460, Value(1.0)})}; invoke(t82982, NM(957), SITE(53062), t82983, uint32_t(5)); }); });
(void)({ const Value t82984 = p2_42472; ({ const Value t82985[] = {i_42459, Value((((x02_42466 + W9_42464) - 0.05) + (num(get(A3_42462, NM(563), SITE(53063))) * k_42509))), Value((y02_42467 + 0.215)), Value(k_42509), made(SHAPE(867), {coat3_42460, Value(1.0), Value((-1.0))})}; invoke(t82984, NM(957), SITE(53064), t82985, uint32_t(5)); }); });
}
}
if (equal(m3_42457, Value(6.0))) {
{
(void)f5502(TX(3766), TX(3767), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)({ const Value t82986 = p2_42472; ({ const Value t82987[] = {Value((x02_42466 + 0.29)), Value((y02_42467 + 0.13)), Value(0.035), TX(3768), Value(0.0)}; invoke(t82986, NM(137), SITE(53065), t82987, uint32_t(5)); }); });
(void)f5503(TX(3769), 0.07, p2_42472, x02_42466, y02_42467, W9_42464);
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(made(SHAPE(868), {Value(true)}), p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
const Value t82988 = listOf(f5505(get(get(element(G.ART_1497, 11.0), NM(612), SITE(53066)), NM(7), SITE(53067)), 0.68, at15_42474, S37_42463, g_42475)); Value a2_42510 = element(t82988, 0.0); Value b_42511 = element(t82988, 1.0);
(void)({ const Value t82989 = p2_42472; ({ const Value t82990[] = {add(a2_42510, Value(0.02)), b_42511, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t82989, NM(329), SITE(53068), t82990, uint32_t(5)); }); });
(void)({ const Value t82991 = p2_42472; ({ const Value t82992[] = {listed({listed({Value((num(a2_42510) - 0.002)), add(b_42511, Value(0.014))}), listed({add(a2_42510, Value(0.004)), add(b_42511, Value(0.021))})}), G.INK4_1678, Value(0.002)}; invoke(t82991, NM(198), SITE(53069), t82992, uint32_t(3)); }); });
(void)({ const Value t82993 = p2_42472; ({ const Value t82994[] = {listed({listed({add(a2_42510, Value(0.004)), add(b_42511, Value(0.012))}), listed({add(a2_42510, Value(0.012)), add(b_42511, Value(0.019))})}), G.INK4_1678, Value(0.002)}; invoke(t82993, NM(198), SITE(53070), t82994, uint32_t(3)); }); });
}
}
if (equal(m3_42457, Value(7.0))) {
{
(void)f5502(TX(3770), TX(3771), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)({ const Value t82995 = p2_42472; ({ const Value t82996[] = {Value(x02_42466), Value((y02_42467 + 0.062)), Value(W9_42464), Value(0.05), TX(3772), Value(0.0)}; invoke(t82995, NM(152), SITE(53071), t82996, uint32_t(6)); }); });
(void)f5503(TX(3773), 0.075, p2_42472, x02_42466, y02_42467, W9_42464);
(void)({ const Value t82997 = p2_42472; ({ const Value t82998[] = {Value(0.36), Value((y02_42467 + 0.24)), Value(0.018), TX(3774), Value(0.0)}; invoke(t82997, NM(137), SITE(53072), t82998, uint32_t(5)); }); });
(void)({ const Value t82999 = p2_42472; ({ const Value t83000[] = {listed({listed({Value(0.075), Value((y02_42467 + 0.04))}), listed({Value(0.085), Value((y02_42467 + 0.19))})}), TX(3775), Value(0.004)}; invoke(t82999, NM(198), SITE(53073), t83000, uint32_t(3)); }); });
(void)({ const Value t83001 = p2_42472; ({ const Value t83002[] = {glue({TX(3776), Value((y02_42467 + 0.175)), TX(3777), Value((y02_42467 + 0.24)), TX(3778), Value((y02_42467 + 0.185)), TX(3739)}), TX(3779)}; invoke(t83001, NM(232), SITE(53074), t83002, uint32_t(2)); }); });
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
const Value t83003 = listOf(f5505(Value(1.0), 1.43, at15_42474, S37_42463, g_42475)); Value a2_42512 = element(t83003, 0.0); Value b_42513 = element(t83003, 1.0);
(void)({ const Value t83004 = p2_42472; ({ const Value t83005[] = {glue({TX(1694), a2_42512, TX(220), b_42513, TX(1941), add(a2_42512, Value(0.05)), TX(220), b_42513, TX(1941), add(a2_42512, Value(0.047)), TX(220), Value((num(b_42513) - 0.05)), TX(1941), add(a2_42512, Value(0.003)), TX(220), Value((num(b_42513) - 0.05)), TX(3739)}), TX(378)}; invoke(t83004, NM(232), SITE(53075), t83005, uint32_t(2)); }); });
for (Walk t83006(listed({Value(0.01), Value(0.024), Value(0.038)})); t83006.next();) { Value q2_42514 = t83006.now();
(void)({ const Value t83007 = p2_42472; ({ const Value t83008[] = {add(a2_42512, q2_42514), Value((num(b_42513) - 0.05)), Value(0.006), Value(0.05), TX(3780), Value(0.0)}; invoke(t83007, NM(152), SITE(53076), t83008, uint32_t(6)); }); });
}
}
}
if (equal(m3_42457, Value(8.0))) {
{
(void)({ const Value t83009 = p2_42472; ({ const Value t83010[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(H6_42465), TX(3781), Value(0.0)}; invoke(t83009, NM(152), SITE(53077), t83010, uint32_t(6)); }); });
(void)({ const Value t83011 = p2_42472; ({ const Value t83012[] = {glue({TX(3782), Value((y02_42467 + H6_42465)), TX(3783), Value((y02_42467 + H6_42465)), TX(3784), Value((y02_42467 + 0.03)), TX(3785)}), TX(3786), Value(0.0)}; invoke(t83011, NM(232), SITE(53078), t83012, uint32_t(3)); }); });
(void)f5503(TX(3787), 0.055, p2_42472, x02_42466, y02_42467, W9_42464);
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
const Value t83013 = listOf(f5505(Value(0.0), 0.78, at15_42474, S37_42463, g_42475)); Value a2_42515 = element(t83013, 0.0); Value b_42516 = element(t83013, 1.0);
(void)({ const Value t83014 = p2_42472; ({ const Value t83015[] = {glue({TX(1694), Value((num(a2_42515) - 0.035)), TX(220), Value((num(b_42516) - 0.025)), TX(1578), a2_42515, TX(220), add(b_42516, Value(0.035)), TX(220), add(a2_42515, Value(0.045)), TX(220), Value((num(b_42516) - 0.01))}), Value(0.0), TX(1897), Value(0.004)}; invoke(t83014, NM(232), SITE(53079), t83015, uint32_t(4)); }); });
}
}
if (equal(m3_42457, Value(9.0))) {
{
(void)({ const Value t83016 = p2_42472; ({ const Value t83017[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(H6_42465), TX(3788), Value(0.0)}; invoke(t83016, NM(152), SITE(53080), t83017, uint32_t(6)); }); });
(void)f5503(TX(3789), 0.055, p2_42472, x02_42466, y02_42467, W9_42464);
(void)({ const Value t83018 = p2_42472; ({ const Value t83019[] = {Value(0.13), Value((g_42475 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t83018, NM(329), SITE(53081), t83019, uint32_t(5)); }); });
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
{ double n4_42517 = 0.0;
for (; (n4_42517 < 7.0); (n4_42517 = (n4_42517 + 1.0))) {
(void)({ const Value t83021 = p2_42472; ({ const Value t83022[] = {Value((0.275 + (n4_42517 * 0.019))), Value(y02_42467), Value(0.0195), Value(H6_42465), (truthy(double(i32(n4_42517) & i32(1.0))) ? TX(3790) : TX(3791)), Value(0.0)}; invoke(t83021, NM(152), SITE(53082), t83022, uint32_t(6)); }); });
} }
(void)({ const Value t83023 = p2_42472; ({ const Value t83024[] = {listed({listed({Value(0.275), Value(y02_42467)}), listed({Value(0.268), Value(y02_42467)}), listed({Value(0.272), Value((y02_42467 + H6_42465))}), listed({Value(0.275), Value((y02_42467 + H6_42465))})}), TX(3792), Value(0.0)}; invoke(t83023, NM(236), SITE(53083), t83024, uint32_t(3)); }); });
}
}
if (equal(m3_42457, Value(10.0))) {
{
(void)({ const Value t83025 = p2_42472; ({ const Value t83026[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(H6_42465), TX(3793), Value(0.0)}; invoke(t83025, NM(152), SITE(53084), t83026, uint32_t(6)); }); });
{ double n4_42518 = 0.0;
for (; (n4_42518 < 10.0); (n4_42518 = (n4_42518 + 1.0))) {
(void)({ const Value t83028 = p2_42472; ({ const Value t83029[] = {Value((x02_42466 + (n4_42518 * 0.04))), Value(y02_42467), Value(0.018), Value(H6_42465), TX(3794), Value(0.0)}; invoke(t83028, NM(152), SITE(53085), t83029, uint32_t(6)); }); });
} }
(void)f5503(TX(3795), 0.055, p2_42472, x02_42466, y02_42467, W9_42464);
(void)({ const Value t83030 = p2_42472; ({ const Value t83031[] = {Value(0.35), Value((y02_42467 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t83030, NM(329), SITE(53086), t83031, uint32_t(5)); }); });
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
(void)({ const Value t83032 = p2_42472; ({ const Value t83033[] = {Value(0.345), Value(g_42475), Value(0.01), Value(0.045), TX(3796)}; invoke(t83032, NM(152), SITE(53087), t83033, uint32_t(5)); }); });
(void)({ const Value t83034 = p2_42472; ({ const Value t83035[] = {TX(3797), TX(3798), Value(0.0)}; invoke(t83034, NM(232), SITE(53088), t83035, uint32_t(3)); }); });
(void)({ const Value t83036 = p2_42472; ({ const Value t83037[] = {TX(3799), TX(3800), TX(3801), Value(0.002)}; invoke(t83036, NM(232), SITE(53089), t83037, uint32_t(4)); }); });
}
}
if (equal(m3_42457, Value(11.0))) {
{
(void)f5502(TX(3802), TX(3803), p2_42472, x02_42466, y02_42467, W9_42464, H6_42465);
(void)f5503(TX(3804), 0.062, p2_42472, x02_42466, y02_42467, W9_42464);
(void)({ const Value t83038 = p2_42472; ({ const Value t83039[] = {listed({listed({Value(0.32), Value(g_42475)}), listed({Value(0.4), Value(g_42475)}), listed({Value(0.36), Value((g_42475 + 0.15))})}), TX(3805)}; invoke(t83038, NM(236), SITE(53090), t83039, uint32_t(2)); }); });
for (Walk t83040(listed({listed({Value(0.345), Value(0.03), TX(3806)}), listed({Value(0.37), Value(0.05), TX(3779)}), listed({Value(0.36), Value(0.09), TX(3806)})})); t83040.next();) { const Value t83041 = listOf(t83040.now()); Value a3_42522 = element(t83041, 0.0); Value b2_42523 = element(t83041, 1.0); Value c3_42524 = element(t83041, 2.0);
(void)({ const Value t83042 = p2_42472; ({ const Value t83043[] = {a3_42522, add(Value(g_42475), b2_42523), Value(0.005), c3_42524, Value(0.0)}; invoke(t83042, NM(137), SITE(53091), t83043, uint32_t(5)); }); });
}
(void)f5506(p2_42472, x02_42466, W9_42464, g_42475, A3_42462, S37_42463);
(void)f5504(undefined, p2_42472, i_42459, at15_42474, g_42475, S37_42463, coat3_42460, A3_42462);
const Value t83044 = listOf(f5505(Value(1.1), 1.13, at15_42474, S37_42463, g_42475)); Value a2_42519 = element(t83044, 0.0); Value b_42520 = element(t83044, 1.0); const Value t83045 = listOf(f5505(Value(1.1), 0.1, at15_42474, S37_42463, g_42475)); Value c2_42521 = element(t83045, 0.0);
(void)({ const Value t83046 = p2_42472; ({ const Value t83047[] = {Value((num(a2_42519) - 0.006)), Value((g_42475 + (0.15 * S37_42463))), Value(0.012), Value(((num(b_42520) - g_42475) - (0.15 * S37_42463))), TX(3807), Value(0.0)}; invoke(t83046, NM(152), SITE(53092), t83047, uint32_t(6)); }); });
(void)({ const Value t83048 = p2_42472; ({ const Value t83049[] = {glue({TX(1694), a2_42519, TX(220), b_42520, TX(1578), Value((num(a2_42519) - 0.05)), TX(220), add(b_42520, Value(0.045)), TX(220), Value((num(a2_42519) - 0.045)), TX(220), add(b_42520, Value(0.008)), TX(1578), Value((num(a2_42519) - 0.04)), TX(220), Value((num(b_42520) - 0.01)), TX(220), a2_42519, TX(220), b_42520, TX(1578), add(a2_42519, Value(0.05)), TX(220), add(b_42520, Value(0.045)), TX(220), add(a2_42519, Value(0.045)), TX(220), add(b_42520, Value(0.008)), TX(1578), add(a2_42519, Value(0.04)), TX(220), Value((num(b_42520) - 0.01)), TX(220), a2_42519, TX(220), b_42520, TX(3739)}), TX(3808), TX(3809), Value(0.002)}; invoke(t83048, NM(232), SITE(53093), t83049, uint32_t(4)); }); });
(void)({ const Value t83050 = p2_42472; ({ const Value t83051[] = {a2_42519, b_42520, Value(0.008), TX(3810)}; invoke(t83050, NM(137), SITE(53094), t83051, uint32_t(4)); }); });
}
}
return undefined;
}
// function 162794
Value w5614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42916 = c[0]; 
(void)({ const Value t83892 = p2_42916; ({ const Value t83893[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t83892, NM(330), SITE(53633), t83893, uint32_t(3)); }); });
(void)({ const Value t83894[] = {p2_42916, Value(0.16), Value(0.4)}; call(G.jack_1696, undefined, t83894, uint32_t(3)); });
(void)({ const Value t83895[] = {p2_42916, Value(0.16)}; call(G.wood3_5254, undefined, t83895, uint32_t(2)); });
return undefined;
}
// function 163671
Value w5700(const Call& c) { (void)c;   const Value t_43179 = c.fn->held_()[0];  Value p2_43195 = c[0]; 
return ({ const Value t84555 = p2_43195; ({ const Value t84556[] = {Value(0.62), Value(0.975), Value(function(w5701, "", 1, {t_43179}, 2))}; invoke(t84555, NM(447), SITE(53982), t84556, uint32_t(3)); }); });
}
// function 164188
Value w5748(const Call& c) { (void)c;   const double L3_43306 = num(c.fn->held_()[0]); const Value dim15_43303 = c.fn->held_()[1]; const Value R4_43300 = c.fn->held_()[2]; const Value d_43302 = c.fn->held_()[3];  Value p2_43393 = c[0]; 
double S03_43394 = (L3_43306 * 0.1);
(void)({ const Value t85120 = p2_43393; ({ const Value t85121[] = {listed({listed({Value(S03_43394), Value(0.82)}), listed({Value((S03_43394 + 3.1)), Value(0.82)}), listed({Value((S03_43394 + 3.1)), Value(2.15)}), listed({Value((S03_43394 + 2.7)), Value(2.15)})}), ({ const Value t85122[] = {TX(4181)}; call(dim15_43303, undefined, t85122, uint32_t(1)); })}; invoke(t85120, NM(236), SITE(54272), t85121, uint32_t(2)); }); });
{ double r_43396 = 0.0;
for (; (r_43396 < 6.0); (r_43396 = (r_43396 + 1.0))) {
{
double y_43397 = (0.95 + (r_43396 * 0.2)); double a2_43398 = ((S03_43394 + 0.4) + (r_43396 * 0.42));
{ double q2_43399 = a2_43398;
for (; (q2_43399 < (S03_43394 + 3.0)); (void)(q2_43399 = (q2_43399 + 0.13))) {
if (less(call(R4_43300, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t85125 = p2_43393; ({ const Value t85126[] = {Value(q2_43399), Value((y_43397 + 0.1)), Value(0.05), ({ const Value t85127[] = {({ Value t85128 = listed({TX(4182), TX(1681), TX(3895), TX(1789), TX(4183), TX(233)}); element(t85128, double(i32((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_43303, undefined, t85127, uint32_t(1)); }), Value(0.0)}; invoke(t85125, NM(137), SITE(54273), t85126, uint32_t(5)); }); });
(void)({ const Value t85129 = p2_43393; ({ const Value t85130[] = {Value(q2_43399), Value((y_43397 + 0.19)), Value(0.034), ({ const Value t85131[] = {({ Value t85132 = listed({TX(4184), TX(4185), TX(3877)}); element(t85132, double(i32((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_43303, undefined, t85131, uint32_t(1)); }), Value(0.0)}; invoke(t85129, NM(137), SITE(54274), t85130, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t85133 = p2_43393; ({ const Value t85134[] = {listed({listed({Value((S03_43394 + 2.2)), Value(2.55)}), listed({Value((S03_43394 + 3.35)), Value(2.75)}), listed({Value((S03_43394 + 3.35)), Value(2.68)}), listed({Value((S03_43394 + 2.2)), Value(2.47)})}), ({ const Value t85135[] = {TX(3866)}; call(dim15_43303, undefined, t85135, uint32_t(1)); })}; invoke(t85133, NM(236), SITE(54275), t85134, uint32_t(2)); }); });
(void)({ const Value t85136 = p2_43393; ({ const Value t85137[] = {Value((S03_43394 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t85138[] = {TX(1730)}; call(dim15_43303, undefined, t85138, uint32_t(1)); }), Value(0.0)}; invoke(t85136, NM(152), SITE(54276), t85137, uint32_t(6)); }); });
double T03_43395 = (L3_43306 * 0.56);
(void)({ const Value t85139 = p2_43393; ({ const Value t85140[] = {Value(T03_43395), Value(0.8), Value(0.9), Value(2.5), ({ const Value t85141[] = {TX(1682)}; call(dim15_43303, undefined, t85141, uint32_t(1)); })}; invoke(t85139, NM(152), SITE(54277), t85140, uint32_t(5)); }); });
(void)({ const Value t85142 = p2_43393; ({ const Value t85143[] = {Value((T03_43395 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t85144[] = {TX(1714)}; call(dim15_43303, undefined, t85144, uint32_t(1)); })}; invoke(t85142, NM(152), SITE(54278), t85143, uint32_t(5)); }); });
(void)({ const Value t85145 = p2_43393; ({ const Value t85146[] = {Value((T03_43395 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_43302, Value(0.5), 0) ? TX(4152) : ({ const Value t85147[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_43303, undefined, t85147, uint32_t(1)); }))}; invoke(t85145, NM(152), SITE(54279), t85146, uint32_t(5)); }); });
(void)({ const Value t85148 = p2_43393; ({ const Value t85149[] = {Value((T03_43395 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1500)}; invoke(t85148, NM(152), SITE(54280), t85149, uint32_t(5)); }); });
(void)({ const Value t85150 = p2_43393; ({ const Value t85151[] = {TX(4186), Value((T03_43395 + 0.45)), Value(2.5), Value(0.2), TX(4187), TX(11), Value(600.0)}; invoke(t85150, NM(147), SITE(54281), t85151, uint32_t(7)); }); });
(void)({ const Value t85152 = p2_43393; ({ const Value t85153[] = {TX(4188), Value((T03_43395 + 0.45)), Value(2.12), Value(0.085), ({ const Value t85154[] = {TX(4189)}; call(dim15_43303, undefined, t85154, uint32_t(1)); })}; invoke(t85152, NM(147), SITE(54282), t85153, uint32_t(5)); }); });
(void)({ const Value t85155 = p2_43393; ({ const Value t85156[] = {TX(4190), Value((T03_43395 + 0.45)), Value(2.0), Value(0.085), ({ const Value t85157[] = {TX(4189)}; call(dim15_43303, undefined, t85157, uint32_t(1)); })}; invoke(t85155, NM(147), SITE(54283), t85156, uint32_t(5)); }); });
for (Walk t85158(listed({Value((L3_43306 * 0.04)), Value((L3_43306 * 0.5)), Value((L3_43306 * 0.97))})); t85158.next();) { Value a2_43400 = t85158.now();
{
(void)({ const Value t85159 = p2_43393; ({ const Value t85160[] = {a2_43400, Value(0.8), Value(0.07), Value(3.3), ({ const Value t85161[] = {TX(1687)}; call(dim15_43303, undefined, t85161, uint32_t(1)); }), Value(0.0)}; invoke(t85159, NM(152), SITE(54284), t85160, uint32_t(6)); }); });
(void)({ const Value t85162 = p2_43393; ({ const Value t85163[] = {Value((num(a2_43400) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t85164[] = {TX(4191)}; call(dim15_43303, undefined, t85164, uint32_t(1)); })}; invoke(t85162, NM(152), SITE(54285), t85163, uint32_t(5)); }); });
for (Walk t85165(listed({Value((-0.1)), Value(0.14)})); t85165.next();) { Value q2_43401 = t85165.now();
{
(void)({ const Value t85166 = p2_43393; ({ const Value t85167[] = {add(a2_43400, q2_43401), Value(4.1), Value(0.07), (less(d_43302, Value(0.5), 0) ? TX(4192) : ({ const Value t85168[] = {TX(4193)}; call(dim15_43303, undefined, t85168, uint32_t(1)); })), Value(0.0)}; invoke(t85166, NM(137), SITE(54286), t85167, uint32_t(5)); }); });
if (less(d_43302, Value(0.5), 0)) {
(void)({ const Value t85169 = p2_43393; ({ const Value t85170[] = {add(a2_43400, q2_43401), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t85169, NM(329), SITE(54287), t85170, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t85171 = p2_43393; ({ const Value t85172[] = {Value(0.0), Value(0.0), Value(L3_43306), Value(0.86), ({ const Value t85173[] = {TX(4194)}; call(dim15_43303, undefined, t85173, uint32_t(1)); })}; invoke(t85171, NM(152), SITE(54288), t85172, uint32_t(5)); }); });
{ double a2_43402 = 0.0;
for (; (a2_43402 < L3_43306); (void)(a2_43402 = (a2_43402 + 1.2))) {
(void)({ const Value t85175 = p2_43393; ({ const Value t85176[] = {listed({listed({Value(a2_43402), Value(0.0)}), listed({Value(a2_43402), Value(0.86)})}), TX(4195), Value(0.012)}; invoke(t85175, NM(198), SITE(54289), t85176, uint32_t(3)); }); });
} }
(void)({ const Value t85177 = p2_43393; ({ const Value t85178[] = {Value(0.0), Value(0.8), Value(L3_43306), Value(0.07), ({ const Value t85179[] = {TX(4111)}; call(dim15_43303, undefined, t85179, uint32_t(1)); }), Value(0.0)}; invoke(t85177, NM(152), SITE(54290), t85178, uint32_t(6)); }); });
(void)({ const Value t85180 = p2_43393; ({ const Value t85181[] = {TX(4196), Value((L3_43306 * 0.3)), Value(0.36), Value(0.22), ({ const Value t85182[] = {TX(4197)}; call(dim15_43303, undefined, t85182, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t85180, NM(147), SITE(54291), t85181, uint32_t(7)); }); });
return undefined;
}
// function 166409
Value w5965(const Call& c) { (void)c;   const Value t_44020 = c.fn->held_()[0]; const bool off3_44025 = truthy(c.fn->held_()[1]);  Value p2_44029 = c[0]; 
return f1839(p2_44029, made(SHAPE(966), {Value(less(t_44020, Value(3.6), 1)), Value(off3_44025)}));
}
// function 166441
Value w5983(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44064 = c[0]; 
(void)({ const Value t86854 = p2_44064; ({ const Value t86855[] = {Value(0.0), Value(0.0), Value(0.1), TX(1712)}; invoke(t86854, NM(137), SITE(55284), t86855, uint32_t(4)); }); });
(void)({ const Value t86856 = p2_44064; ({ const Value t86857[] = {Value(0.0), Value(0.0), Value(0.03), TX(1761), Value(0.0)}; invoke(t86856, NM(137), SITE(55285), t86857, uint32_t(5)); }); });
{ double n3_44065 = 0.0;
for (; (n3_44065 < 5.0); (n3_44065 = (n3_44065 + 1.0))) {
(void)({ const Value t86859 = p2_44064; ({ const Value t86860[] = {listed({listed({Value((std::cos((({ double t86861 = n3_44065; (t86861 * num(G.TAU75_5399)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t86862 = n3_44065; (t86862 * num(G.TAU75_5399)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t86863 = n3_44065; (t86863 * num(G.TAU75_5399)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t86864 = n3_44065; (t86864 * num(G.TAU75_5399)); }) / 5.0)) * 0.085))})}), TX(1687), Value(0.012)}; invoke(t86859, NM(198), SITE(55286), t86860, uint32_t(3)); }); });
} }
return undefined;
}
// function 166535
Value w6008(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44142 = c[0]; 
(void)({ const Value t87009[] = {p2_44142, Value(0.46)}; call(G.packed_1768, undefined, t87009, uint32_t(2)); });
(void)({ const Value t87010 = p2_44142; ({ const Value t87011[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4493), Value(0.0)}; invoke(t87010, NM(236), SITE(55379), t87011, uint32_t(3)); }); });
(void)({ const Value t87012 = p2_44142; ({ const Value t87013[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4494), Value(0.05)}; invoke(t87012, NM(198), SITE(55380), t87013, uint32_t(3)); }); });
return undefined;
}
// function 174278
Value w6277(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_45294 = c.fn->held_()[0]; const Value k_45300 = c.fn->held_()[1]; const Value o_45299 = c.fn->held_()[2]; const double w_45302 = num(c.fn->held_()[3]); const Value p_45293 = c.fn->held_()[4];  Value p2_45312 = c[0]; 
if (equal(kind3_45294, TX(511))) {
{
(void)f6274(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_45302, p_45293, k_45300);
(void)f6274(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_45302, p_45293, k_45300);
(void)({ const Value t89177[] = {p2_45312, k_45300}; call(G.palm5_5777, undefined, t89177, uint32_t(2)); });
(void)f6274(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_45302, p_45293, k_45300);
(void)f6275(Value(0.184), Value(0.028), p_45293);
(void)f6276(0.125, Value(0.031), p_45293);
(void)f6274(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_45302, p_45293, k_45300);
}
} else {
if (equal(kind3_45294, TX(4721))) {
{
(void)({ const Value t89178[] = {p2_45312, k_45300}; call(G.palm5_5777, undefined, t89178, uint32_t(2)); });
for (Walk t89179(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t89179.next();) { const Value t89180 = listOf(t89179.now()); Value y_45313 = element(t89180, 0.0); Value l_45314 = element(t89180, 1.0);
{
(void)f6274(listed({listed({Value(0.07), y_45313}), listed({l_45314, add(y_45313, Value(0.002))}), listed({Value((num(l_45314) - 0.02)), Value((num(y_45313) - 0.006))})}), MISSING, w_45302, p_45293, k_45300);
(void)({ double t89181 = (num(l_45314) - 0.022); f6276(t89181, add(y_45313, Value(0.004)), p_45293); });
}
}
(void)f6274(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_45302, p_45293, k_45300);
(void)f6275(Value(0.115), Value(0.053), p_45293);
}
} else {
if (equal(kind3_45294, TX(4753))) {
{
(void)f6274(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_45302, p_45293, k_45300);
(void)f6274(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_45302, p_45293, k_45300);
(void)({ const Value t89182[] = {p2_45312, k_45300}; call(G.palm5_5777, undefined, t89182, uint32_t(2)); });
(void)f6274(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_45302, p_45293, k_45300);
(void)f6275(Value(0.169), Value(0.006), p_45293);
(void)f6276(0.13, Value(0.033), p_45293);
(void)f6274(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_45302, p_45293, k_45300);
(void)f6275(Value(0.16), Value((-0.004)), p_45293);
}
} else {
if (equal(kind3_45294, TX(228))) {
{
(void)({ const Value t89183[] = {p2_45312, k_45300}; call(G.palm5_5777, undefined, t89183, uint32_t(2)); });
for (Walk t89184(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t89184.next();) { const Value t89185 = listOf(t89184.now()); Value y_45315 = element(t89185, 0.0); Value u_45316 = element(t89185, 1.0); Value v_45317 = element(t89185, 2.0);
{
(void)f6274(listed({listed({Value(0.07), y_45315}), listed({Value(((num(add(Value(0.07), u_45316)) / 2.0) + 0.01)), Value(((num(add(y_45315, v_45317)) / 2.0) + 0.004))}), listed({u_45316, v_45317})}), MISSING, w_45302, p_45293, k_45300);
(void)f6275(add(u_45316, Value(0.002)), v_45317, p_45293);
}
}
(void)f6274(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_45302, p_45293, k_45300);
}
} else {
{
(void)f6274(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_45302, p_45293, k_45300);
(void)({ const Value t89186[] = {p2_45312, k_45300}; call(G.palm5_5777, undefined, t89186, uint32_t(2)); });
for (Walk t89187(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t89187.next();) { const Value t89188 = listOf(t89187.now()); Value y_45318 = element(t89188, 0.0); Value l_45319 = element(t89188, 1.0);
{
(void)f6274(listed({listed({Value(0.07), y_45318}), listed({Value(0.12), Value(((num(y_45318) * 0.9) + 0.002))}), listed({l_45319, Value((num(y_45318) * 0.7))})}), MISSING, w_45302, p_45293, k_45300);
(void)({ Value t89189 = add(l_45319, Value(0.002)); f6275(t89189, Value((num(y_45318) * 0.7)), p_45293); });
(void)f6276(0.118, Value((num(y_45318) * 0.9)), p_45293);
}
}
}
}
}
}
}
if (less(get(o_45299, NM(81), SITE(56907)), Value(0.5), 1)) {
{
for (Walk t89190(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t89190.next();) { const Value t89191 = listOf(t89190.now()); Value u_45320 = element(t89191, 0.0); Value v_45321 = element(t89191, 1.0);
(void)({ const Value t89192 = p2_45312; ({ const Value t89193[] = {u_45320, v_45321, Value(0.005), Value(0.004), TX(4754), Value(0.0)}; invoke(t89192, NM(231), SITE(56908), t89193, uint32_t(6)); }); });
}
for (Walk t89194(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t89194.next();) { Value v_45322 = t89194.now();
(void)({ const Value t89195 = p2_45312; ({ const Value t89196[] = {listed({listed({Value(0.02), Value((num(v_45322) * 0.7))}), listed({Value(0.066), v_45322})}), TX(4755), Value(0.003)}; invoke(t89195, NM(198), SITE(56909), t89196, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_45299, NM(91), SITE(56910)))) {
{
(void)({ const Value t89197 = p2_45312; ({ const Value t89198[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_45299, NM(91), SITE(56911)), Value(1.0), Value(0.003)}; invoke(t89197, NM(236), SITE(56912), t89198, uint32_t(4)); }); });
(void)({ const Value t89199 = p2_45312; ({ const Value t89200[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4756), Value(0.0)}; invoke(t89199, NM(236), SITE(56913), t89200, uint32_t(3)); }); });
(void)({ const Value t89201 = p2_45312; ({ const Value t89202[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t89203 = get(o_45299, NM(2346), SITE(56914)); truthy(t89203) ? t89203 : get(o_45299, NM(91), SITE(56915)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t89201, NM(152), SITE(56916), t89202, uint32_t(8)); }); });
for (Walk t89204(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t89204.next();) { const Value t89205 = listOf(t89204.now()); Value u_45323 = element(t89205, 0.0); Value v_45324 = element(t89205, 1.0);
(void)({ const Value t89206 = p2_45312; ({ const Value t89207[] = {listed({listed({u_45323, v_45324}), listed({Value((num(u_45323) - 0.03)), Value((num(v_45324) - 0.04))})}), TX(4757), Value(0.003)}; invoke(t89206, NM(198), SITE(56917), t89207, uint32_t(3)); }); });
}
}
}
return undefined;
}
// DAWN 175593
Value f6285(double go4_45336) { 
return made(SHAPE(1079), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_45336 == 1.0) ? listed({listed({Value(0.3), TX(1185), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4767), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4767), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4768), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4769), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6286, "back", 3, {}, 2)), Value(function(w6287, "live", 3, {Value(go4_45336)}, 2))});
}
// rebuild 177902
Value f6304() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5897, NM(150), SITE(57154)), get(G.S36_5897, NM(135), SITE(57155)));
(void)({ const Value t89458 = G.store4_4638; ({ const Value t89459[] = {TX(4788), get(G.S36_5897, NM(150), SITE(57156))}; invoke(t89458, NM(194), SITE(57157), t89459, uint32_t(2)); }); });
(void)({ Value t89462 = G.S36_5897; ({ const Value t89461 = ({ const Value t89460 = global(NM(1058), SITE(57158)); invoke(t89460, NM(966), SITE(57159), nullptr, uint32_t(0)); }); set(t89462, NM(2373), t89461, SITE(57160)); t89461; }); });
(void)({ const Value t89463 = G.host3_5878; ({ const Value t89464[] = {TX(3237)}; invoke(t89463, NM(2366), SITE(57161), t89464, uint32_t(1)); }); });
return undefined;
}
// function 178397
Value w6321(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45461 = c[0]; 
return Value(({ Value t89742 = element(s2_45461, 1.0); less(t89742, add(get(get(get(G.S36_5897, NM(957), SITE(57492)), NM(1459), SITE(57493)), NM(1750), SITE(57494)), Value(3.0)), 2); }));
}
// constructor 916
Value w6516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46082 = c[0]; 
(void)({ const Value t92206 = ({ const Value t92205[] = {el2_46082}; construct(G.Surface_48, t92205, uint32_t(1)); }); set(self, NM(77), t92206, SITE(60118)); t92206; });
(void)({ const double t92207 = 60.0; set(self, NM(13), Value(t92207), SITE(60119)); t92207; });
(void)({ const Value t92208 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t92208, SITE(60120)); t92208; });
return self;
}
// Y 1001
Value w6532(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_46138 = num(c.fn->held_()[0]); const Value k_46137 = c.fn->held_()[1]; const double H6_46125 = num(c.fn->held_()[2]);  Value v_46143 = c[0]; 
return Value((y02_46138 - (num(({ const Value t92377[] = {Value((num(v_46143) / num(element(get(self, NM(13), SITE(60267)), k_46137))))}; call(G.clamp_34, undefined, t92377, uint32_t(1)); })) * (H6_46125 - 20.0))));
}
// max 1830
Value w6604(const Call& c) { (void)c;     Value r_46605 = c[0]; 
return Value((std::ceil(((num(r_46605) * 1.05) / 1000.0)) * 1000.0));
}
// function 2144
Value w6632(const Call& c) { (void)c;   const Value p_46800 = c.fn->held_()[0];  const Value t93995 = listOf(c[0]); Value c2_46812 = element(t93995, 0.0); Value on13_46813 = element(t93995, 1.0); Value i_46814 = c[1]; 
return ({ const Value t93996 = p_46800; ({ const Value t93997[] = {Value(((-24.0) + (num(i_46814) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_46813) ? c2_46812 : TX(1592))}; invoke(t93996, NM(246), SITE(61242), t93997, uint32_t(4)); }); });
}
// function 2585
Value w6668(const Call& c) { (void)c;   const Value p_47072 = c.fn->held_()[0]; const Value v_47075 = c.fn->held_()[1]; const Value on13_47079 = c.fn->held_()[2];  const Value t94688 = listOf(c[0]); Value x_47080 = element(t94688, 0.0); Value y_47081 = element(t94688, 1.0); Value c2_47082 = element(t94688, 2.0); Value i_47083 = c[1]; 
(void)({ const Value t94689 = p_47072; ({ const Value t94690[] = {x_47080, y_47081, Value(7.4), TX(4568)}; invoke(t94689, NM(246), SITE(61640), t94690, uint32_t(4)); }); });
(void)({ const Value t94691 = p_47072; ({ const Value t94692[] = {x_47080, y_47081, Value(6.0), c2_47082, ({ const Value t94693 = get(v_47075, NM(225), SITE(61641)); truthy(t94693) ? t94693 : element(on13_47079, i_47083); }), TX(5670)}; invoke(t94691, NM(272), SITE(61642), t94692, uint32_t(6)); }); });
return undefined;
}
// function 2764
Value w6684(const Call& c) { (void)c;   const Value p_47168 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value Y_47171 = c.fn->held_()[2];  const Value t94940 = listOf(c[0]); Value x_47192 = element(t94940, 0.0); Value y_47193 = element(t94940, 1.0); Value n4_47194 = element(t94940, 2.0); Value b_47195 = element(t94940, 3.0); Value i_47196 = c[1]; 
double r_47197 = (less(i_47196, Value(3.0), 1) ? 17.0 : (truthy(i_47196) ? 12.2 : 16.0));
(void)({ const Value t94941 = p_47168; ({ const Value t94942[] = {x_47192, y_47193, Value((r_47197 + 0.8)), TX(5594)}; invoke(t94941, NM(246), SITE(61778), t94942, uint32_t(4)); }); });
(void)({ const Value t94943 = p_47168; ({ const Value t94944[] = {x_47192, y_47193, Value(r_47197), TX(4521), TX(5718)}; invoke(t94943, NM(712), SITE(61779), t94944, uint32_t(5)); }); });
(void)({ const Value t94945 = p_47168; ({ const Value t94946[] = {x_47192, y_47193, Value((r_47197 + 0.3)), Value(0.7), TX(5719)}; invoke(t94945, NM(47), SITE(61780), t94946, uint32_t(5)); }); });
{ double k_47198 = 0.0;
for (; (k_47198 <= 8.0); (k_47198 = (k_47198 + 1.0))) {
{
Value g_47199 = ({ const Value t94948[] = {Value(((-52.0) + (k_47198 * 13.0)))}; call(clk2_46197, undefined, t94948, uint32_t(1)); }); double c2_47200 = std::cos(num(g_47199)); double s2_47201 = std::sin(num(g_47199)); bool h4_47202 = (((!equal(i_47196, Value(0.0)) && !equal(i_47196, Value(2.0))) && (k_47198 == 8.0)) || (equal(i_47196, Value(2.0)) && (k_47198 == 0.0)));
(void)({ const Value t94949 = p_47168; ({ const Value t94950[] = {(h4_47202 ? TX(5721) : Y_47171), Value((truthy(Jmod(k_47198, 4.0)) ? 1.2 : 2.0)), add(x_47192, Value((c2_47200 * (r_47197 - 1.6)))), add(y_47193, Value((s2_47201 * (r_47197 - 1.6)))), add(x_47192, Value((c2_47200 * (r_47197 - (truthy(Jmod(k_47198, 4.0)) ? 3.0 : 4.6))))), add(y_47193, Value((s2_47201 * (r_47197 - (truthy(Jmod(k_47198, 4.0)) ? 3.0 : 4.6)))))}; invoke(t94949, NM(48), SITE(61781), t94950, uint32_t(6)); }); });
}
} }
(void)({ const Value t94951 = p_47168; ({ const Value t94952[] = {n4_47194, x_47192, add(y_47193, Value((r_47197 * 0.6))), Value(((less(i_47196, Value(0.0), 1) && less(i_47196, Value(4.0), 0)) ? 4.2 : 4.8)), Y_47171, made(SHAPE(1164), {Value(3.6), Value((r_47197 * 1.4))})}; invoke(t94951, NM(103), SITE(61782), t94952, uint32_t(6)); }); });
return undefined;
}
// live 2993
Value w6707(const Call& c) { (void)c; Value self = c.self;  const Value water5_46202 = c.fn->held_()[0]; const Value fuel2_46203 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value SANS3_46211 = c.fn->held_()[4]; const Value TOP13_46219 = c.fn->held_()[5]; const Value bodyOf3_46209 = c.fn->held_()[6]; const Value U2_46208 = c.fn->held_()[7];  Value p_47344 = c[0]; Value S37_47345 = c[1]; Value D10_47346 = c[2]; Value v_47347 = c[3]; 
Value t_47348 = get(v_47347, NM(147), SITE(61972)); Value N8_47349 = TX(5767); Value hub2_47350 = TX(4163);
(void)({ const Value t95293 = listed({({ const Value t95291[] = {t_47348}; call(water5_46202, undefined, t95291, uint32_t(1)); }), ({ const Value t95292[] = {t_47348, D10_47346}; call(fuel2_46203, undefined, t95292, uint32_t(2)); })}); ({ const Value t95294[] = {Value(function(w6708, "", 2, {p_47344, clk2_46197, clamp54_46199, N8_47349, hub2_47350, self}, 2))}; invoke(t95293, NM(21), SITE(61973), t95294, uint32_t(1)); }); });
(void)({ const Value t95300 = listed({listed({TX(5518), ({ const Value t95295 = get(v_47347, NM(126), SITE(61974)); !truthy(t95295) ? t95295 : Value(!truthy(get(t_47348, NM(2370), SITE(61975)))); })}), listed({TX(5518), ({ const Value t95298 = ({ const Value t95296 = get(v_47347, NM(126), SITE(61976)); !truthy(t95296) ? t95296 : get(t_47348, NM(2370), SITE(61977)); }); !truthy(t95298) ? t95298 : Value(less(({ const Value t95297 = get(t_47348, NM(2530), SITE(61978)); truthy(t95297) ? t95297 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95299 = get(v_47347, NM(126), SITE(61979)); !truthy(t95299) ? t95299 : Value(!!truthy(get(t_47348, NM(2571), SITE(61980)))); })}), listed({TX(5518), Value(!!truthy(get(t_47348, NM(579), SITE(61981))))})}); ({ const Value t95301[] = {Value(function(w6709, "", 2, {p_47344}, 2))}; invoke(t95300, NM(21), SITE(61982), t95301, uint32_t(1)); }); });
(void)({ const Value t95302 = p_47344; ({ const Value t95303[] = {get(v_47347, NM(35), SITE(61983)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_47347, NM(126), SITE(61984))) ? TX(257) : TX(5768)), ({ Obj* t95304 = object(2); copyInto(t95304, SANS3_46211); t95304->put(NM(2510), Value(12.0)); Value{t95304}; })}; invoke(t95302, NM(2557), SITE(61985), t95303, uint32_t(6)); }); });
(void)({ const Value t95305 = p_47344; ({ const Value t95306[] = {get(v_47347, NM(927), SITE(61986)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_47347, NM(126), SITE(61987))) ? TX(257) : TX(5768)), ({ Obj* t95307 = object(2); copyInto(t95307, SANS3_46211); t95307->put(NM(2510), Value(34.0)); Value{t95307}; })}; invoke(t95305, NM(2557), SITE(61988), t95306, uint32_t(6)); }); });
for (Walk t95308(listed({listed({Value((-56.0)), ({ const Value t95310[] = {Value(((-126.0) + (252.0 * num(f6551(v_47347, f6547(D10_47346, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95310, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t95311 = p_47344; ({ const Value t95312[] = {S37_47345, get(v_47347, NM(0), SITE(61989))}; invoke(t95311, NM(1411), SITE(61990), t95312, uint32_t(2)); }); })})})); t95308.next();) { const Value t95309 = listOf(t95308.now()); Value X_47358 = element(t95309, 0.0); Value w_47359 = element(t95309, 1.0);
{
(void)({ const Value t95313 = p_47344; ({ const Value t95314[] = {X_47358, Value((-6.0)), w_47359, TX(5252), Value(50.0), Value(3.2), N8_47349, Value(0.0)}; invoke(t95313, NM(579), SITE(61991), t95314, uint32_t(8)); }); });
(void)({ const Value t95315 = p_47344; ({ const Value t95316[] = {X_47358, Value((-6.0)), Value(7.0), hub2_47350}; invoke(t95315, NM(246), SITE(61992), t95316, uint32_t(4)); }); });
}
}
return undefined;
}
// back 3068
Value w6716(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value TOP13_46219 = c.fn->held_()[2]; const Value bodyOf3_46209 = c.fn->held_()[3]; const Value U2_46208 = c.fn->held_()[4];  Value p_47390 = c[0]; Value S37_47391 = c[1]; Value D10_47392 = c[2]; 
Value W9_47393 = TX(5776); Value R4_47394 = TX(5777); Value Y_47395 = TX(5778); Value st4_47396 = made(SHAPE(1126), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t95406 = p_47390; ({ const Value t95407[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t95408 = p_47390; ({ const Value t95409[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5779), TX(5780), TX(5410)}; invoke(t95408, NM(1092), SITE(62046), t95409, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95406, NM(107), SITE(62047), t95407, uint32_t(8)); }); });
(void)({ const Value t95410 = p_47390; ({ const Value t95411[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5384), TX(5203), Value(1.2)}; invoke(t95410, NM(107), SITE(62048), t95411, uint32_t(8)); }); });
for (Walk t95412(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t95412.next();) { const Value t95413 = listOf(t95412.now()); Value l_47398 = element(t95413, 0.0); Value w_47399 = element(t95413, 1.0);
(void)({ const Value t95414 = p_47390; ({ const Value t95415[] = {l_47398, Value((-75.0)), w_47399, Value(150.0), Value(2.0), (equal(l_47398, Value((-5.0))) ? TX(5282) : ({ const Value t95416 = p_47390; ({ const Value t95417[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5781), TX(5590)}; invoke(t95416, NM(1092), SITE(62049), t95417, uint32_t(6)); }); })), TX(1761), Value(0.8)}; invoke(t95414, NM(107), SITE(62050), t95415, uint32_t(8)); }); });
}
(void)({ const Value t95418 = p_47390; ({ const Value t95419[] = {S37_47391, Value(58.0), made(SHAPE(1155), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_47393, W9_47393, W9_47393})})}; invoke(t95418, NM(2558), SITE(62051), t95419, uint32_t(3)); }); });

(void)({ double t95420 = (num(get(S37_47391, NM(1126), SITE(62052))) - 1000.0); f6717(Value(t95420), get(S37_47391, NM(1126), SITE(62053)), Y_47395, p_47390, S37_47391); });
(void)({ Value t95421 = get(S37_47391, NM(1126), SITE(62054)); f6717(t95421, get(S37_47391, NM(303), SITE(62055)), R4_47394, p_47390, S37_47391); });
(void)({ const Value t95422 = p_47390; ({ const Value t95423[] = {S37_47391, Value(42.5), Value(10.0), W9_47393, made(SHAPE(1166), {st4_47396})}; invoke(t95422, NM(2559), SITE(62056), t95423, uint32_t(5)); }); });
(void)({ const Value t95424 = p_47390; ({ const Value t95425[] = {TX(5218), Value((-67.0)), Value((-15.0)), Value(6.8), W9_47393}; invoke(t95424, NM(103), SITE(62057), t95425, uint32_t(5)); }); });
(void)({ const Value t95426 = p_47390; ({ const Value t95427[] = {add(TX(5220), get(S37_47391, NM(2560), SITE(62058))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_47393}; invoke(t95426, NM(103), SITE(62059), t95427, uint32_t(5)); }); });
(void)({ const Value t95428 = p_47390; ({ const Value t95429[] = {TX(5782), Value((-67.0)), Value(56.0), Value(5.4), W9_47393, made(SHAPE(1169), {Value(62.0), Value(5.0)})}; invoke(t95428, NM(103), SITE(62060), t95429, uint32_t(6)); }); });
(void)({ const Value t95430[] = {p_47390, Value(67.0), Value(6.0), Value(58.0), f6547(D10_47392, TOP13_46219, bodyOf3_46209), made(SHAPE(1177), {Value((-118.0)), Value(118.0), Value(8.8), st4_47396, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_46227, undefined, t95430, uint32_t(6)); });
if (f6549(U2_46208)) {
{
Value a2_47404 = ({ const Value t95431[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6550(f6547(D10_47392, TOP13_46219, bodyOf3_46209), U2_46208)))))}; call(clk2_46197, undefined, t95431, uint32_t(1)); }); double c2_47405 = std::cos(num(a2_47404)); double s2_47406 = std::sin(num(a2_47404));
(void)({ const Value t95432 = p_47390; ({ const Value t95433[] = {R4_47394, Value(3.0), Value((67.0 + (c2_47405 * 58.0))), Value((6.0 + (s2_47406 * 58.0))), Value((67.0 + (c2_47405 * 50.0))), Value((6.0 + (s2_47406 * 50.0)))}; invoke(t95432, NM(48), SITE(62061), t95433, uint32_t(6)); }); });
}
}
(void)({ const Value t95434 = p_47390; ({ const Value t95435[] = {(f6549(U2_46208) ? TX(5783) : TX(5784)), Value(67.0), Value(29.0), Value(6.8), W9_47393}; invoke(t95434, NM(103), SITE(62062), t95435, uint32_t(5)); }); });
for (Walk t95436(get(self, NM(1182), SITE(62063))); t95436.next();) { const Value t95437 = listOf(t95436.now()); Value X_47407 = element(t95437, 0.0); Value y_47408 = element(t95437, 1.0); Value d_47409 = element(t95437, 2.0); Value hi_47410 = element(t95437, 3.0); Value lo_47411 = element(t95437, 4.0); Value n3_47412 = element(t95437, 5.0);
{
{ double k_47413 = 0.0;
for (; (k_47413 <= 8.0); (k_47413 = (k_47413 + 1.0))) {
{
Value w_47414 = ({ const Value t95439[] = {Value((num(d_47409) * (46.0 + (11.0 * k_47413))))}; call(clk2_46197, undefined, t95439, uint32_t(1)); }); double c2_47415 = std::cos(num(w_47414)); double s2_47416 = std::sin(num(w_47414)); bool e_47417 = ((k_47413 == 0.0) || (k_47413 == 8.0)); bool hot3_47418 = (equal(n3_47412, TX(1673)) ? ((k_47413 == 8.0) || (k_47413 == 0.0)) : (equal(n3_47412, TX(5200)) ? (k_47413 == 0.0) : (k_47413 == 8.0)));
(void)({ const Value t95440 = p_47390; ({ const Value t95441[] = {(hot3_47418 ? R4_47394 : W9_47393), Value((e_47417 ? 2.4 : 1.2)), add(X_47407, Value((c2_47415 * 33.0))), add(y_47408, Value((s2_47416 * 33.0))), add(X_47407, Value((c2_47415 * (e_47417 ? 27.5 : (truthy(Jmod(k_47413, 4.0)) ? 30.5 : 28.5))))), add(y_47408, Value((s2_47416 * (e_47417 ? 27.5 : (truthy(Jmod(k_47413, 4.0)) ? 30.5 : 28.5)))))}; invoke(t95440, NM(48), SITE(62064), t95441, uint32_t(6)); }); });
}
} }
(void)({ const Value t95442 = p_47390; ({ const Value t95443[] = {hi_47410, add(X_47407, Value((num(d_47409) * 32.0))), Value((num(y_47408) - 29.0)), Value(5.2), W9_47393, st4_47396}; invoke(t95442, NM(2557), SITE(62065), t95443, uint32_t(6)); }); });
(void)({ const Value t95444 = p_47390; ({ const Value t95445[] = {lo_47411, add(X_47407, Value((num(d_47409) * 32.0))), add(y_47408, Value(29.0)), Value(5.2), W9_47393, st4_47396}; invoke(t95444, NM(2557), SITE(62066), t95445, uint32_t(6)); }); });
(void)({ const Value t95446 = p_47390; ({ const Value t95447[] = {n3_47412, add(X_47407, Value((num(d_47409) * 40.0))), add(y_47408, Value(2.0)), Value(5.2), TX(5785), made(SHAPE(1169), {Value(12.0), Value(5.0)})}; invoke(t95446, NM(103), SITE(62067), t95447, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3105
Value w6720(const Call& c) { (void)c;   const Value p_47419 = c.fn->held_()[0];  const Value t95486 = listOf(c[0]); Value c2_47435 = element(t95486, 0.0); Value on13_47436 = element(t95486, 1.0); Value i_47437 = c[1]; 
return ({ const Value t95487 = p_47419; ({ const Value t95488[] = {Value((-3.4)), Value(((-52.0) + (num(i_47437) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_47436) ? c2_47435 : TX(5330))}; invoke(t95487, NM(107), SITE(62092), t95488, uint32_t(6)); }); });
}
// lamp 4378
Value w6793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47921 = c[0]; Value py2_47922 = c[1]; Value r_47923 = c[2]; Value c2_47924 = c[3]; Value on13_47925 = c[4]; Value t96354 = c[5]; if (t96354.undef()) t96354 = TX(5823); Box* rim4_47926 = box(t96354); 
Value off3_47927 = (truthy(get(self, NM(341), SITE(62667))) ? TX(5824) : TX(5330));
if (truthy(get(self, NM(341), SITE(62668)))) {
(void)(rim4_47926->v = TX(5205));
}
if (truthy(({ const Value t96355 = on13_47925; !truthy(t96355) ? t96355 : get(self, NM(119), SITE(62669)); }))) {
(void)({ const Value t96356 = get(self, NM(119), SITE(62670)); ({ const Value t96357[] = {Value(function(w6794, "", 0, {px3_47921, py2_47922, r_47923, c2_47924, on13_47925, Value(reinterpret_cast<uint64_t>(rim4_47926), 0), self}, 2))}; invoke(t96356, NM(2), SITE(62671), t96357, uint32_t(1)); }); });
}
if (truthy(on13_47925)) {
{
(void)({ const double t96358 = 0.22; set(get(self, NM(7), SITE(62672)), NM(45), Value(t96358), SITE(62673)); t96358; });
(void)({ const Value t96359 = self; ({ const Value t96360[] = {px3_47921, py2_47922, Value((num(r_47923) * 2.0)), c2_47924}; invoke(t96359, NM(246), SITE(62674), t96360, uint32_t(4)); }); });
(void)({ const double t96361 = 1.0; set(get(self, NM(7), SITE(62675)), NM(45), Value(t96361), SITE(62676)); t96361; });
}
}
(void)({ const Value t96362 = self; ({ const Value t96363[] = {px3_47921, py2_47922, Value((num(r_47923) * 1.18)), rim4_47926->v}; invoke(t96362, NM(246), SITE(62677), t96363, uint32_t(4)); }); });
(void)({ const Value t96364 = self; ({ const Value t96365[] = {px3_47921, py2_47922, r_47923, (truthy(on13_47925) ? c2_47924 : off3_47927)}; invoke(t96364, NM(246), SITE(62678), t96365, uint32_t(4)); }); });
if (truthy(on13_47925)) {
(void)({ const Value t96366 = self; ({ const Value t96367[] = {Value((num(px3_47921) - (num(r_47923) * 0.25))), Value((num(py2_47922) - (num(r_47923) * 0.3))), Value((num(r_47923) * 0.3)), TX(4544)}; invoke(t96366, NM(246), SITE(62679), t96367, uint32_t(4)); }); });
}
return undefined;
}
// X 6222
Value w6982(const Call& c) { (void)c;     Value f3_48796 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_48796))));
}
// v 6939
Value w7053(const Call& c) { (void)c;     Value t_49166 = c[0]; 
return ({ const Value t100060 = get(t_49166, NM(2564), SITE(65336)); !t100060.none() ? t100060 : Value(20.0); });
}
// bar 6960
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value p_49187 = c[0]; Value x_49188 = c[1]; Value y_49189 = c[2]; Value w_49190 = c[3]; Value h4_49191 = c[4]; Value f3_49192 = c[5]; Value on13_49193 = c[6]; Value t100071 = c[7]; if (t100071.undef()) t100071 = TX(2675); Value off3_49194 = t100071; 
(void)({ const Value t100072 = p_49187; ({ const Value t100073[] = {x_49188, y_49189, w_49190, h4_49191, off3_49194}; invoke(t100072, NM(229), SITE(65345), t100073, uint32_t(5)); }); });
(void)({ const Value t100074 = p_49187; ({ const Value t100075[] = {x_49188, y_49189, Value((num(w_49190) * num(({ const Value t100076[] = {f3_49192}; call(G.clamp3_152, undefined, t100076, uint32_t(1)); })))), h4_49191, on13_49193}; invoke(t100074, NM(229), SITE(65346), t100075, uint32_t(5)); }); });
return undefined;
}
// needle 7891
Value w7168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49712 = c[0]; Value c2_49713 = c[1]; Value col_49714 = c[2]; Value a2_49715 = c[3]; 
Value x_49716 = get(p_49712, NM(7), SITE(66364)); Value r_49717 = get(c2_49713, NM(152), SITE(66365)); Value X_49718 = ({ Value t101171 = get(c2_49713, NM(7), SITE(66366)); add(t101171, element(get(c2_49713, NM(879), SITE(66367)), 0.0)); }); Value Y_49719 = ({ Value t101172 = get(c2_49713, NM(256), SITE(66368)); add(t101172, element(get(c2_49713, NM(879), SITE(66369)), 1.0)); }); double L3_49720 = (truthy(get(c2_49713, NM(2017), SITE(66372))) ? (num(r_49717) * (equal(get(c2_49713, NM(2619), SITE(66370)), TX(990)) ? 0.84 : 0.87)) : (num(r_49717) * num(({ const Value t101173 = get(c2_49713, NM(2616), SITE(66371)); truthy(t101173) ? t101173 : Value(0.74); })))); double T5_49721 = (equal(get(c2_49713, NM(1102), SITE(66373)), Value(0.0)) ? 0.0 : (num(r_49717) * 0.1)); double w_49722 = ({ double t101174 = (truthy(get(c2_49713, NM(2017), SITE(66375))) ? (num(r_49717) * (equal(get(c2_49713, NM(2619), SITE(66374)), TX(990)) ? 0.036 : 0.062)) : (num(r_49717) * 0.085)); Jmax(t101174, (1.2 / num(get(p_49712, NM(2600), SITE(66376))))); }); double h4_49723 = (w_49722 / 2.0);
(void)({ const Value t101175 = x_49716; invoke(t101175, NM(31), SITE(66377), nullptr, uint32_t(0)); });
(void)({ const Value t101176 = x_49716; ({ const Value t101177[] = {X_49718, Y_49719}; invoke(t101176, NM(195), SITE(66378), t101177, uint32_t(2)); }); });
(void)({ const Value t101178 = x_49716; ({ const Value t101179[] = {a2_49715}; invoke(t101178, NM(583), SITE(66379), t101179, uint32_t(1)); }); });
(void)({ const Value t101180 = x_49716; invoke(t101180, NM(174), SITE(66380), nullptr, uint32_t(0)); });
if (equal(get(c2_49713, NM(2619), SITE(66381)), TX(990))) {
(void)({ const Value t101181 = x_49716; ({ const Value t101182[] = {Value((-T5_49721)), Value((-h4_49723)), Value((L3_49720 + T5_49721)), Value(w_49722)}; invoke(t101181, NM(229), SITE(66382), t101182, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t101183 = equal(get(c2_49713, NM(2619), SITE(66383)), TX(5298)); !t101183 ? Value(t101183) : get(c2_49713, NM(2017), SITE(66384)); }))) {
{
(void)({ const Value t101184 = x_49716; ({ const Value t101185[] = {Value((-T5_49721)), Value((-h4_49723))}; invoke(t101184, NM(181), SITE(66385), t101185, uint32_t(2)); }); });
(void)({ const Value t101186 = x_49716; ({ const Value t101187[] = {Value((L3_49720 * 0.58)), Value(((-h4_49723) * 0.45))}; invoke(t101186, NM(180), SITE(66386), t101187, uint32_t(2)); }); });
(void)({ const Value t101188 = x_49716; ({ const Value t101189[] = {Value((L3_49720 * 0.68)), Value(((-h4_49723) * 1.5))}; invoke(t101188, NM(180), SITE(66387), t101189, uint32_t(2)); }); });
(void)({ const Value t101190 = x_49716; ({ const Value t101191[] = {Value(L3_49720), Value(0.0)}; invoke(t101190, NM(180), SITE(66388), t101191, uint32_t(2)); }); });
(void)({ const Value t101192 = x_49716; ({ const Value t101193[] = {Value((L3_49720 * 0.68)), Value((h4_49723 * 1.5))}; invoke(t101192, NM(180), SITE(66389), t101193, uint32_t(2)); }); });
(void)({ const Value t101194 = x_49716; ({ const Value t101195[] = {Value((L3_49720 * 0.58)), Value((h4_49723 * 0.45))}; invoke(t101194, NM(180), SITE(66390), t101195, uint32_t(2)); }); });
(void)({ const Value t101196 = x_49716; ({ const Value t101197[] = {Value((-T5_49721)), Value(h4_49723)}; invoke(t101196, NM(180), SITE(66391), t101197, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t101198 = x_49716; ({ const Value t101199[] = {Value((-T5_49721)), Value((-h4_49723))}; invoke(t101198, NM(181), SITE(66392), t101199, uint32_t(2)); }); });
(void)({ const Value t101200 = x_49716; ({ const Value t101201[] = {Value(L3_49720), Value(((-h4_49723) * 0.42))}; invoke(t101200, NM(180), SITE(66393), t101201, uint32_t(2)); }); });
(void)({ const Value t101202 = x_49716; ({ const Value t101203[] = {Value(L3_49720), Value((h4_49723 * 0.42))}; invoke(t101202, NM(180), SITE(66394), t101203, uint32_t(2)); }); });
(void)({ const Value t101204 = x_49716; ({ const Value t101205[] = {Value((-T5_49721)), Value(h4_49723)}; invoke(t101204, NM(180), SITE(66395), t101205, uint32_t(2)); }); });
}
}
}
(void)({ const Value t101206 = x_49716; invoke(t101206, NM(179), SITE(66396), nullptr, uint32_t(0)); });
(void)({ const Value t101207 = col_49714; set(x_49716, NM(25), t101207, SITE(66397)); t101207; });
(void)({ const Value t101208 = x_49716; invoke(t101208, NM(176), SITE(66398), nullptr, uint32_t(0)); });
(void)({ const Value t101209 = x_49716; invoke(t101209, NM(38), SITE(66399), nullptr, uint32_t(0)); });
return undefined;
}
// open 8046
Value w7184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t101377 = c[0]; needObject(t101377); Value t101378 = get(t101377, NM(126), SITE(66607)); if (t101378.undef()) t101378 = Value(true); Value on13_49775 = t101378; Value state4_49776 = get(t101377, NM(538), SITE(66608)); Value chips_49777 = get(t101377, NM(2631), SITE(66609)); 
if (!truthy(on13_49775)) {
{ try {
(void)({ Value t101381; t101381 = ({ const Value t101382 = get(self, NM(2016), SITE(66610)); if (t101382.none()) goto L101380; ({ const Value t101383[] = {made(SHAPE(554), {Value(false)})}; invoke(t101382, NM(2632), SITE(66611), t101383, uint32_t(1)); }); }); L101380: t101381; });
}
 catch (Thrown& t101379) { (void)t101379; 
} }
}
(void)({ const Value t101384 = state4_49776; set(self, NM(538), t101384, SITE(66612)); t101384; });
(void)({ const Value t101385 = chips_49777; set(self, NM(2631), t101385, SITE(66613)); t101385; });
if (truthy(get(self, NM(1934), SITE(66614)))) {
return undefined;
}
(void)({ const bool t101386 = true; set(self, NM(1934), Value(t101386), SITE(66615)); t101386; });
(void)({ const Value t101388 = ({ const Value t101387 = on13_49775; !truthy(t101387) ? t101387 : Value(!!truthy(get(self, NM(105), SITE(66616)))); }); set(self, NM(126), t101388, SITE(66617)); t101388; });

(void)f7185(TX(6476), Value(function(w7188, "", 1, {self}, 2)));
(void)f7185(TX(5008), Value(function(w7189, "", 1, {self}, 2)));
(void)({ const Value t101389[] = {TX(6476), Value(function(w7190, "", 1, {self}, 2))}; call(global(NM(2402), SITE(66618)), undefined, t101389, uint32_t(2)); });
(void)({ const Value t101390[] = {TX(6477), Value(function(w7191, "", 1, {self}, 2))}; call(global(NM(2402), SITE(66619)), undefined, t101390, uint32_t(2)); });
(void)({ const Value t101391 = global(NM(5), SITE(66620)); ({ const Value t101392[] = {TX(6478), Value(function(w7192, "", 0, {self}, 2)), Value(true)}; invoke(t101391, NM(2402), SITE(66621), t101392, uint32_t(3)); }); });
(void)({ const Value t101393 = global(NM(5), SITE(66622)); ({ const Value t101394[] = {TX(6479), Value(function(w7193, "", 0, {self}, 2))}; invoke(t101393, NM(2402), SITE(66623), t101394, uint32_t(2)); }); });
(void)({ const Value t101395[] = {TX(6480), Value(function(w7194, "", 0, {self}, 2))}; call(global(NM(2402), SITE(66624)), undefined, t101395, uint32_t(2)); });
Value gl_49779 = TX(2);
{ try {
Value g_49789 = ({ const Value t101399 = ({ const Value t101397 = global(NM(5), SITE(66625)); ({ const Value t101398[] = {TX(18)}; invoke(t101397, NM(39), SITE(66626), t101398, uint32_t(1)); }); }); ({ const Value t101400[] = {TX(6481)}; invoke(t101399, NM(41), SITE(66627), t101400, uint32_t(1)); }); }); Value e_49790 = ({ const Value t101401 = g_49789; ({ const Value t101402[] = {TX(6482)}; invoke(t101401, NM(2633), SITE(66628), t101402, uint32_t(1)); }); });
(void)(gl_49779 = ({ Value t101407 = add(Value(toStr(({ const Value t101403 = g_49789; ({ const Value t101404[] = {(truthy(e_49790) ? get(e_49790, NM(2634), SITE(66629)) : Value(7937.0))}; invoke(t101403, NM(2635), SITE(66630), t101404, uint32_t(1)); }); }))), TX(6483)); add(t101407, ({ const Value t101405 = g_49789; ({ const Value t101406[] = {Value(3379.0)}; invoke(t101405, NM(2635), SITE(66631), t101406, uint32_t(1)); }); })); }));
(void)({ Value t101409; t101409 = ({ const Value t101412 = ({ const Value t101410 = g_49789; ({ const Value t101411[] = {TX(6484)}; invoke(t101410, NM(2633), SITE(66632), t101411, uint32_t(1)); }); }); if (t101412.none()) goto L101408; invoke(t101412, NM(2636), SITE(66633), nullptr, uint32_t(0)); }); L101408: t101409; });
}
 catch (Thrown& t101396) { (void)t101396; 
(void)(gl_49779 = TX(226));
} }
(void)({ const Value t101413 = self; ({ const Value t101414[] = {TX(2795), made(SHAPE(1245), {get(global(NM(2473), SITE(66634)), NM(2640), SITE(66635)), global(NM(9), SITE(66636)), global(NM(10), SITE(66637)), global(NM(1141), SITE(66638)), get(global(NM(2473), SITE(66639)), NM(2641), SITE(66640)), gl_49779, get(global(NM(2473), SITE(66641)), NM(2642), SITE(66642))})}; invoke(t101413, NM(2090), SITE(66643), t101414, uint32_t(2)); }); });
(void)({ const Value t101420 = ({ const Value t101418 = ({ const Value t101416 = ({ const Value t101415[] = {TX(6485)}; call(global(NM(1234), SITE(66644)), undefined, t101415, uint32_t(1)); }); ({ const Value t101417[] = {Value(function(w7195, "", 1, {}, 2))}; invoke(t101416, NM(1245), SITE(66645), t101417, uint32_t(1)); }); }); ({ const Value t101419[] = {Value(function(w7196, "", 1, {self}, 2))}; invoke(t101418, NM(1245), SITE(66646), t101419, uint32_t(1)); }); }); ({ const Value t101421[] = {Value(function(w7197, "", 0, {}, 2))}; invoke(t101420, NM(2643), SITE(66647), t101421, uint32_t(1)); }); });
return undefined;
}
// taper 8590
Value w7265(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50019 = c[0]; Value b_50020 = c[1]; 
return Value(((({ Value t102064 = ({ const Value t102060 = G.WIDE3_253; ({ const Value t102061[] = {a2_50019}; invoke(t102060, NM(57), SITE(67171), t102061, uint32_t(1)); }); }); !equal(t102064, ({ const Value t102062 = G.WIDE3_253; ({ const Value t102063[] = {b_50020}; invoke(t102062, NM(57), SITE(67172), t102063, uint32_t(1)); }); })); }) || (equal(a2_50019, TX(6501)) || equal(b_50020, TX(6501)))) ? 130.0 : 75.0));
}
// townOf 9507
Value w7354(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50540 = c[0]; 
Value t_50541 = ({ const Value t102982 = G.towns_353; ({ const Value t102983[] = {c2_50540}; invoke(t102982, NM(191), SITE(67917), t102983, uint32_t(1)); }); });
if (({ Value t102984 = t_50541; equal(t102984, ({ 0.0; undefined; })); })) {
(void)({ const Value t102985 = G.towns_353; ({ const Value t102986[] = {c2_50540, (t_50541 = ({ const Value t102991 = ({ Value t102988; t102988 = ({ const Value t102989 = get(c2_50540, NM(456), SITE(67918)); if (t102989.none()) goto L102987; ({ const Value t102990[] = {Value(function(w7355, "", 1, {}, 2))}; invoke(t102989, NM(370), SITE(67919), t102990, uint32_t(1)); }); }); L102987: t102988; }); truthy(t102991) ? t102991 : null; }))}; invoke(t102985, NM(194), SITE(67920), t102986, uint32_t(2)); }); });
}
return t_50541;
}
// function 12693
Value w7542(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_51465 = c.fn->held_()[0]; const Value P15_51464 = c.fn->held_()[1]; const Value r_51467 = c.fn->held_()[2]; const Value seed2_51468 = c.fn->held_()[3];   
return ({ const Value t104989 = element(G.CHURCH_526, kind3_51465); ({ const Value t104990[] = {P15_51464, r_51467, seed2_51468}; invoke(t104989, NM(322), SITE(69248), t104990, uint32_t(3)); }); });
}
// function 13028
Value w7580(const Call& c) { (void)c;   const Value K_51635 = c.fn->held_()[0]; const Value z_51637 = c.fn->held_()[1];  Value X12_51640 = c[0]; 
return ({ const Value t105353 = get(K_51635, NM(78), SITE(69500)); ({ const Value t105354[] = {X12_51640, z_51637}; invoke(t105353, NM(53), SITE(69501), t105354, uint32_t(2)); }); });
}
// german 13448
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value i_51855 = c[0]; 
if (equal(get(i_51855, NM(116), SITE(69898)), TX(130))) {
return ((Jmod(num(({ const Value t105952 = get(i_51855, NM(494), SITE(69900)); !t105952.none() ? t105952 : ({ const Value t105951 = get(i_51855, NM(131), SITE(69901)); truthy(t105951) ? t105951 : Value(0.0); }); })), 3.0) == 0.0) ? TX(131) : ({ const Value t105950 = ({ Value t105949 = G.AGE_581; element(t105949, get(i_51855, NM(393), SITE(69899))); }); truthy(t105950) ? t105950 : TX(6571); }));
}
Value u_51856 = ({ const Value t105953[] = {({ const Value t105954 = get(i_51855, NM(131), SITE(69902)); truthy(t105954) ? t105954 : Value(0.0); }), Value(91.0)}; call(G.hash_228, undefined, t105953, uint32_t(2)); }); bool odd3_51857 = !(Jmod(num(({ const Value t105956 = get(i_51855, NM(494), SITE(69903)); !t105956.none() ? t105956 : ({ const Value t105955 = get(i_51855, NM(131), SITE(69904)); truthy(t105955) ? t105955 : Value(0.0); }); })), 2.0) == 0.0); Value t_51858 = ({ const Value t105957 = G.STREETS_580; ({ const Value t105958[] = {get(i_51855, NM(393), SITE(69905))}; invoke(t105957, NM(57), SITE(69906), t105958, uint32_t(1)); }); }); Value l_51859 = ({ const Value t105959 = G.LOWLAND_578; ({ const Value t105960[] = {get(i_51855, NM(393), SITE(69907))}; invoke(t105959, NM(57), SITE(69908), t105960, uint32_t(1)); }); });
if (odd3_51857) {
return (truthy(({ const bool t105961 = less(u_51856, Value(0.85), 0); t105961 ? Value(t105961) : get(i_51855, NM(475), SITE(69909)); })) ? TX(138) : TX(2));
}
double c2_51860 = (truthy(({ const Value t105964 = t_51858; truthy(t105964) ? t105964 : ({ const Value t105962 = G.STEEP_579; ({ const Value t105963[] = {get(i_51855, NM(393), SITE(69910))}; invoke(t105962, NM(57), SITE(69911), t105963, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_51859) ? 0.7 : 0.35)); double f3_51861 = (truthy(c2_51860) ? (truthy(l_51859) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t105965 = less(u_51856, Value(f3_51861), 0); t105965 ? Value(t105965) : get(i_51855, NM(475), SITE(69912)); })) ? TX(139) : (less(u_51856, Value((f3_51861 + c2_51860)), 0) ? TX(129) : TX(2)));
}
// second 13476
Value w7616(const Call& c) { (void)c;     Value i_51871 = c[0]; Value l_51872 = c[1]; 
return ({ const Value t105983 = ({ const bool t105979 = (Jmod(num(({ const Value t105978 = get(i_51871, NM(494), SITE(69927)); !t105978.none() ? t105978 : ({ const Value t105977 = get(i_51871, NM(131), SITE(69928)); truthy(t105977) ? t105977 : Value(0.0); }); })), 2.0) == 0.0); t105979 ? Value(t105979) : get(i_51871, NM(475), SITE(69929)); }); !truthy(t105983) ? t105983 : element(({ const Value t105982 = ({ const Value t105980 = l_51872; ({ const Value t105981[] = {Value(function(w7617, "", 1, {i_51871}, 2))}; invoke(t105980, NM(370), SITE(69930), t105981, uint32_t(1)); }); }); truthy(t105982) ? t105982 : listed({TX(2)}); }), 0.0); });
}
// function 13594
Value w7660(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51936 = c.fn->held_()[0]; const Value F6_51930 = c.fn->held_()[1]; const Value B13_51925 = c.fn->held_()[2]; const Value u_51969 = c.fn->held_()[3]; const Value hi_51935 = c.fn->held_()[4]; const Value lo_51934 = c.fn->held_()[5];  Value x_51970 = c[0]; Value n3_51971 = c[1]; 
return ({ const Value t106218 = c2_51936; const Value t106219 = element(t106218, (truthy(n3_51971) ? TX(106) : TX(107))); ({ const Value t106220[] = {({ const Value t106221[] = {({ const Value t106222 = F6_51930; ({ const Value t106223[] = {x_51970}; invoke(t106222, NM(108), SITE(70070), t106223, uint32_t(1)); }); }), ({ const Value t106224 = B13_51925; ({ const Value t106225[] = {x_51970}; invoke(t106224, NM(108), SITE(70071), t106225, uint32_t(1)); }); }), u_51969}; call(G.mix3_225, undefined, t106221, uint32_t(3)); }), ({ const Value t106226[] = {({ const Value t106227 = F6_51930; ({ const Value t106228[] = {element(element(hi_51935, n3_51971), 1.0)}; invoke(t106227, NM(256), SITE(70072), t106228, uint32_t(1)); }); }), ({ const Value t106229 = B13_51925; ({ const Value t106230[] = {element(element(lo_51934, n3_51971), 1.0)}; invoke(t106229, NM(256), SITE(70073), t106230, uint32_t(1)); }); }), u_51969}; call(G.mix3_225, undefined, t106226, uint32_t(3)); })}; call(t106219, t106218, t106220, uint32_t(2)); }); });
}
// shop 13845
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value K_52164 = c[0]; Value i_52165 = c[1]; Value B13_52166 = c[2]; Value T5_52167 = c[3]; 
Value P15_52168 = get(T5_52167, NM(663), SITE(70425));
(void)({ const Value t106818 = B13_52166; ({ const Value t106819[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t106820[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_52168, undefined, t106820, uint32_t(1)); })}; invoke(t106818, NM(229), SITE(70426), t106819, uint32_t(5)); }); });
(void)({ const Value t106821 = B13_52166; ({ const Value t106822[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t106823[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_52168, undefined, t106823, uint32_t(1)); })}; invoke(t106821, NM(229), SITE(70427), t106822, uint32_t(5)); }); });
{ double e_52169 = 0.0;
for (; (e_52169 < 5.0); (e_52169 = (e_52169 + 1.0))) {
(void)({ const Value t106825 = B13_52166; ({ const Value t106826[] = {Value((1.7 + (e_52169 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t106827 = K_52164; ({ const Value t106828[] = {({ const Value t106829 = K_52164; ({ const Value t106830[] = {({ const Value t106831[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_52168, undefined, t106831, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K_52164, NM(186), SITE(70428)), NM(218), SITE(70429)))))}; invoke(t106829, NM(249), SITE(70430), t106830, uint32_t(3)); }); })}; invoke(t106827, NM(248), SITE(70431), t106828, uint32_t(1)); }); }), Value(false)}; invoke(t106825, NM(229), SITE(70432), t106826, uint32_t(6)); }); });
} }
(void)({ const Value t106832 = B13_52166; ({ const Value t106833[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t106834[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_52168, undefined, t106834, uint32_t(1)); })}; invoke(t106832, NM(229), SITE(70433), t106833, uint32_t(5)); }); });
(void)({ const Value t106835 = B13_52166; ({ const Value t106836[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t106837[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_52168, undefined, t106837, uint32_t(1)); })}; invoke(t106835, NM(229), SITE(70434), t106836, uint32_t(5)); }); });
if (less(get(B13_52166, NM(250), SITE(70435)), Value(6.0), 1)) {
(void)({ const Value t106838 = B13_52166; ({ const Value t106839[] = {({ const Value t106840 = global(NM(169), SITE(70436)); ({ const Value t106841[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w7697, "", 2, {}, 2))}; invoke(t106840, NM(125), SITE(70437), t106841, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t106838, NM(261), SITE(70438), t106839, uint32_t(3)); }); });
}
(void)({ const Value t106842 = T5_52167; ({ const Value t106843[] = {B13_52166}; invoke(t106842, NM(435), SITE(70439), t106843, uint32_t(1)); }); });
(void)({ const Value t106844[] = {K_52164, B13_52166, T5_52167, TX(126), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_629, undefined, t106844, uint32_t(9)); });
for (Walk t106845(listed({Value((-8.8)), Value(8.05)})); t106845.next();) { Value x_52172 = t106845.now();
{
(void)({ const Value t106846 = B13_52166; ({ const Value t106847[] = {Value((num(x_52172) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t106848[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_52168, undefined, t106848, uint32_t(1)); })}; invoke(t106846, NM(229), SITE(70440), t106847, uint32_t(5)); }); });
(void)({ const Value t106849 = B13_52166; ({ const Value t106850[] = {x_52172, Value(0.9), Value(0.42), ({ const Value t106851[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_52168, undefined, t106851, uint32_t(1)); })}; invoke(t106849, NM(246), SITE(70441), t106850, uint32_t(4)); }); });
}
}
return undefined;
}
// rim4 14569
Value f7762(Value q2_52541, double d_52542, double n3_52528, Value c2_52516, Value X_52520, double w_52524, Value m3_52519, Value y_52521) { 
{ double e_52543 = 0.0;
for (; (e_52543 <= n3_52528); (e_52543 = (e_52543 + 1.0))) {
{
double u_52544 = (((((d_52542 > 0.0) ? e_52543 : (n3_52528 - e_52543)) / n3_52528) * 2.0) - 1.0);
(void)({ const Value t107847 = c2_52516; ({ const Value t107848[] = {add(X_52520, Value(((u_52544 * w_52524) * num(m3_52519)))), Value((num(y_52521) - (num(({ const Value t107849[] = {Value(u_52544)}; call(q2_52541, undefined, t107849, uint32_t(1)); })) * num(m3_52519))))}; invoke(t107847, NM(180), SITE(71143), t107848, uint32_t(2)); }); });
}
} }
return undefined;
}
// manor 16802
Value w7881(const Call& c) { (void)c;     Value K_53545 = c[0]; Value i_53546 = c[1]; Value T5_53547 = c[2]; 
Value P15_53548 = f128(K_53545, T5_53547, made(SHAPE(1281), {Value(1.0)})); Value wall5_53549 = ({ Value t110984 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t110984, double(i32((num(({ const Value t110982 = T5_53547; ({ const Value t110983[] = {Value(1.0)}; invoke(t110982, NM(152), SITE(73290), t110983, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t110985 = P15_53548; ({ const Value t110986[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall5_53549, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t110985, NM(90), SITE(73291), t110986, uint32_t(8)); }); });
(void)({ const Value t110987 = P15_53548; ({ const Value t110988[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_53546, NM(131), SITE(73292)), made(SHAPE(1318), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t110987, NM(269), SITE(73293), t110988, uint32_t(10)); }); });
(void)({ const Value t110989 = P15_53548; ({ const Value t110990[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall5_53549}; invoke(t110989, NM(107), SITE(73294), t110990, uint32_t(5)); }); });
(void)({ const Value t110991 = P15_53548; ({ const Value t110992[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t110991, NM(260), SITE(73295), t110992, uint32_t(2)); }); });
{ double e_53550 = 0.0;
for (; (e_53550 < 5.0); (e_53550 = (e_53550 + 1.0))) {
(void)({ const Value t110994 = P15_53548; ({ const Value t110995[] = {Value(((-6.9) + (e_53550 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t110994, NM(107), SITE(73296), t110995, uint32_t(5)); }); });
} }
(void)({ const Value t110996 = P15_53548; ({ const Value t110997[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_53546, NM(131), SITE(73297)), Value(1.0))}; invoke(t110996, NM(269), SITE(73298), t110997, uint32_t(9)); }); });
(void)({ const Value t110998 = P15_53548; ({ const Value t110999[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t110998, NM(107), SITE(73299), t110999, uint32_t(5)); }); });
(void)({ const Value t111000 = P15_53548; ({ const Value t111001[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t111000, NM(246), SITE(73300), t111001, uint32_t(4)); }); });
for (Walk t111002(listed({Value((-16.0)), Value(14.0)})); t111002.next();) { Value a2_53551 = t111002.now();
(void)({ const Value t111003 = P15_53548; ({ const Value t111004[] = {a2_53551, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t111003, NM(107), SITE(73301), t111004, uint32_t(5)); }); });
}
(void)({ const Value t111005 = P15_53548; ({ const Value t111006[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(86), Value(2.0)}; invoke(t111005, NM(276), SITE(73302), t111006, uint32_t(5)); }); });
(void)({ const Value t111007 = P15_53548; ({ const Value t111008[] = {Value(38.0), Value(0.0), Value(21.0), TX(86), Value(4.0)}; invoke(t111007, NM(276), SITE(73303), t111008, uint32_t(5)); }); });
(void)({ const Value t111009 = P15_53548; ({ const Value t111010[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(86), Value(5.0)}; invoke(t111009, NM(276), SITE(73304), t111010, uint32_t(5)); }); });
(void)({ const Value t111011 = P15_53548; ({ const Value t111012[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t111011, NM(267), SITE(73305), t111012, uint32_t(3)); }); });
if (less(get(T5_53547, NM(250), SITE(73306)), Value(1.2), 1)) {
(void)({ const Value t111013 = P15_53548; ({ const Value t111014[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_53545, NM(347), SITE(73307)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t111013, NM(263), SITE(73308), t111014, uint32_t(5)); }); });
}
return undefined;
}
// function 17299
Value w7928(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_53867 = c.fn->held_()[0];  Value K_53868 = c[0]; Value l_53869 = c[1]; Value T5_53870 = c[2]; 
const Value t111929 = K_53868; needObject(t111929); Value c2_53871 = get(t111929, NM(154), SITE(73803)); Value css12_53872 = get(t111929, NM(248), SITE(73804)); Value mixc17_53873 = get(t111929, NM(249), SITE(73805)); Value L3_53874 = get(t111929, NM(186), SITE(73806)); const Value t111930 = T5_53870; needObject(t111930); Value m3_53875 = get(t111930, NM(250), SITE(73807)); Value doy_53876 = ({ const Value t111931[] = {K_53868}; call(G.doyOf_430, undefined, t111931, uint32_t(1)); }); double bloom4_53877 = ({ Value t111934 = ({ const Value t111932[] = {doy_53876, Value(108.0), Value(118.0)}; call(G.ease_227, undefined, t111932, uint32_t(3)); }); (num(t111934) * (1.0 - num(({ const Value t111933[] = {doy_53876, Value(134.0), Value(146.0)}; call(G.ease_227, undefined, t111933, uint32_t(3)); })))); }); double leaf4_53878 = ({ Value t111937 = ({ const Value t111935[] = {doy_53876, Value(112.0), Value(140.0)}; call(G.ease_227, undefined, t111935, uint32_t(3)); }); (num(t111937) * (1.0 - num(({ const Value t111936[] = {doy_53876, Value(304.0), Value(324.0)}; call(G.ease_227, undefined, t111936, uint32_t(3)); })))); }); double ripe_53879 = ({ Value t111940 = ({ const Value t111938[] = {doy_53876, Value(232.0), Value(250.0)}; call(G.ease_227, undefined, t111938, uint32_t(3)); }); (num(t111940) * (1.0 - num(({ const Value t111939[] = {doy_53876, Value(284.0), Value(300.0)}; call(G.ease_227, undefined, t111939, uint32_t(3)); })))); }); Value gold2_53880 = ({ const Value t111941[] = {doy_53876, Value(280.0), Value(306.0)}; call(G.ease_227, undefined, t111941, uint32_t(3)); }); bool all6_53881 = less(m3_53875, Value(3.0), 1);
(void)({ const Value t111942 = c2_53871; invoke(t111942, NM(174), SITE(73808), nullptr, uint32_t(0)); });
for (Walk t111943(l_53869); t111943.next();) { Value p_53884 = t111943.now();
{
(void)({ const Value t111944 = c2_53871; ({ const Value t111945[] = {get(p_53884, NM(7), SITE(73809)), get(p_53884, NM(8), SITE(73810))}; invoke(t111944, NM(181), SITE(73811), t111945, uint32_t(2)); }); });
(void)({ const Value t111946 = c2_53871; ({ const Value t111947[] = {get(p_53884, NM(7), SITE(73812)), Value(({ Value t111948 = get(p_53884, NM(8), SITE(73813)); (num(t111948) - (1.3 * num(m3_53875))); }))}; invoke(t111946, NM(180), SITE(73814), t111947, uint32_t(2)); }); });
if (((leaf4_53878 + bloom4_53877) < 0.35)) {
{ double e_53885 = 0.0;
for (; (e_53885 < 6.0); (e_53885 = (e_53885 + 1.0))) {
{
double a2_53886 = ((e_53885 - 2.5) * 0.42); double r_53887 = ((1.2 + (0.45 * num(({ const Value t111950[] = {get(p_53884, NM(135), SITE(73815)), Value(e_53885)}; call(G.hash_228, undefined, t111950, uint32_t(2)); })))) * num(m3_53875));
(void)({ const Value t111951 = c2_53871; ({ const Value t111952[] = {get(p_53884, NM(7), SITE(73816)), Value(({ Value t111953 = get(p_53884, NM(8), SITE(73817)); (num(t111953) - (1.05 * num(m3_53875))); }))}; invoke(t111951, NM(181), SITE(73818), t111952, uint32_t(2)); }); });
(void)({ const Value t111954 = c2_53871; ({ const Value t111955[] = {add(get(p_53884, NM(7), SITE(73819)), Value((std::sin(a2_53886) * r_53887))), Value((({ Value t111956 = get(p_53884, NM(8), SITE(73820)); (num(t111956) - (1.05 * num(m3_53875))); }) - (std::cos(a2_53886) * r_53887)))}; invoke(t111954, NM(180), SITE(73821), t111955, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t111959 = ({ const Value t111957 = T5_53870; ({ const Value t111958[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t111957, NM(176), SITE(73822), t111958, uint32_t(1)); }); }); set(c2_53871, NM(173), t111959, SITE(73823)); t111959; });
(void)({ const double t111960 = Jmax(0.8, (0.1 * num(m3_53875))); set(c2_53871, NM(177), Value(t111960), SITE(73824)); t111960; });
(void)({ const Value t111961 = c2_53871; invoke(t111961, NM(178), SITE(73825), nullptr, uint32_t(0)); });
double full_53882 = Jmax(leaf4_53878, bloom4_53877);
if ((full_53882 > 0.05)) {
{
(void)({ const Value t111962 = c2_53871; invoke(t111962, NM(174), SITE(73826), nullptr, uint32_t(0)); });
for (Walk t111963(l_53869); t111963.next();) { Value p_53888 = t111963.now();
{
Value f3_53889 = ({ Value t111964 = G.FRUIT_690; element(t111964, double(i32((num(get(p_53888, NM(197), SITE(73827))) * 7.0)) | i32(0.0))); }); double k_53890 = (((0.9 + (0.25 * num(get(p_53888, NM(197), SITE(73828))))) * (0.88 + (0.12 * full_53882))) * num(m3_53875));
(void)({ const Value t111965 = f3_53889; ({ const Value t111966[] = {Value(function(w7929, "", 2, {c2_53871, p_53888, Value(k_53890)}, 2))}; invoke(t111965, NM(21), SITE(73829), t111966, uint32_t(1)); }); });
(void)({ const Value t111967 = c2_53871; invoke(t111967, NM(179), SITE(73830), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t111978 = ({ const Value t111968[] = {({ const Value t111969[] = {({ const Value t111970 = K_53868; ({ const Value t111971[] = {get(T5_53870, NM(133), SITE(73831)), ({ const Value t111972 = K_53868; ({ const Value t111973[] = {({ const Value t111974 = L3_53874; ({ const Value t111975[] = {({ const Value t111976[] = {({ const Value t111977[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_53880}; call(mixc17_53873, undefined, t111977, uint32_t(3)); }), (equal(kind3_53867, TX(6641)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_53877))}; call(mixc17_53873, undefined, t111976, uint32_t(3)); })}; invoke(t111974, NM(282), SITE(73832), t111975, uint32_t(1)); }); }), Value(0.5)}; invoke(t111972, NM(296), SITE(73833), t111973, uint32_t(2)); }); })}; invoke(t111970, NM(299), SITE(73834), t111971, uint32_t(2)); }); }), get(L3_53874, NM(78), SITE(73835)), Value((0.35 * num(get(L3_53874, NM(218), SITE(73836)))))}; call(mixc17_53873, undefined, t111969, uint32_t(3)); }), Value((0.55 + (0.45 * full_53882)))}; call(css12_53872, undefined, t111968, uint32_t(2)); }); set(c2_53871, NM(25), t111978, SITE(73837)); t111978; });
(void)({ const Value t111979 = c2_53871; invoke(t111979, NM(176), SITE(73838), nullptr, uint32_t(0)); });
(void)({ const Value t111980 = get(T5_53870, NM(254), SITE(73839)); set(c2_53871, NM(173), t111980, SITE(73840)); t111980; });
(void)({ const double t111981 = 0.7; set(c2_53871, NM(177), Value(t111981), SITE(73841)); t111981; });
(void)({ const Value t111982 = c2_53871; invoke(t111982, NM(31), SITE(73842), nullptr, uint32_t(0)); });
(void)({ const Value t111983 = c2_53871; const Value t111985 = get(t111983, NM(45), SITE(73843)); const double t111986 = (num(t111985) * 0.45); set(t111983, NM(45), Value(t111986), SITE(73844)); t111986; });
(void)({ const Value t111987 = c2_53871; invoke(t111987, NM(178), SITE(73845), nullptr, uint32_t(0)); });
(void)({ const Value t111988 = c2_53871; invoke(t111988, NM(38), SITE(73846), nullptr, uint32_t(0)); });
if (less(m3_53875, Value(9.0), 1)) {
for (Walk t111989(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t111989.next();) { const Value t111990 = listOf(t111989.now()); Value col_53894 = element(t111990, 0.0); Value k_53895 = element(t111990, 1.0);
{
(void)({ const Value t111991 = c2_53871; invoke(t111991, NM(174), SITE(73847), nullptr, uint32_t(0)); });
for (Walk t111992(l_53869); t111992.next();) { Value p_53896 = t111992.now();
{ double e_53897 = 0.0;
for (; (e_53897 < 9.0); (e_53897 = (e_53897 + 1.0))) {
{
double u_53898 = ({ Value t111996 = ({ const Value t111994[] = {Value(({ double t111995 = (num(get(p_53896, NM(135), SITE(73848))) * 17.0); (t111995 + e_53897); })), get(T5_53870, NM(251), SITE(73849)), Value((num(k_53895) * 50.0))}; call(G.hash_228, undefined, t111994, uint32_t(3)); }); (num(t111996) * G.TAU7_420); }); double v_53899 = ((std::sqrt(num(({ const Value t111997[] = {Value(({ double t111998 = (num(get(p_53896, NM(135), SITE(73850))) * 17.0); (t111998 + e_53897); })), get(T5_53870, NM(251), SITE(73851)), Value(((num(k_53895) * 50.0) + 1.0))}; call(G.hash_228, undefined, t111997, uint32_t(3)); }))) * 0.68) * num(m3_53875)); Value x_53900 = add(get(p_53896, NM(7), SITE(73852)), Value((std::cos(u_53898) * v_53899))); double y_53901 = (({ Value t111999 = get(p_53896, NM(8), SITE(73853)); (num(t111999) - (1.95 * num(m3_53875))); }) + ((std::sin(u_53898) * v_53899) * 1.25)); double w_53902 = ((0.13 + (0.12 * num(({ const Value t112000[] = {get(p_53896, NM(135), SITE(73854)), Value(e_53897)}; call(G.hash_228, undefined, t112000, uint32_t(2)); })))) * num(m3_53875));
(void)({ const Value t112001 = c2_53871; ({ const Value t112002[] = {Value((num(x_53900) - w_53902)), Value(y_53901)}; invoke(t112001, NM(181), SITE(73855), t112002, uint32_t(2)); }); });
(void)({ const Value t112003 = c2_53871; ({ const Value t112004[] = {x_53900, Value((y_53901 - (w_53902 * 1.1))), add(x_53900, Value(w_53902)), Value((y_53901 + (w_53902 * 0.1)))}; invoke(t112003, NM(227), SITE(73856), t112004, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t112008 = ({ const Value t112005[] = {({ const Value t112006 = get(K_53868, NM(186), SITE(73857)); ({ const Value t112007[] = {col_53894}; invoke(t112006, NM(282), SITE(73858), t112007, uint32_t(1)); }); }), Value(((num(k_53895) * full_53882) * (1.0 - (0.6 * bloom4_53877))))}; call(css12_53872, undefined, t112005, uint32_t(2)); }); set(c2_53871, NM(173), t112008, SITE(73859)); t112008; });
(void)({ const double t112009 = Jmax(0.8, (0.06 * num(m3_53875))); set(c2_53871, NM(177), Value(t112009), SITE(73860)); t112009; });
(void)({ const Value t112010 = c2_53871; invoke(t112010, NM(178), SITE(73861), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t112011 = (equal(kind3_53867, TX(6641)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7930((all6_53881 ? 12.0 : 4.0), t112011, Jmax(1.0, (0.17 * num(m3_53875))), (0.9 * bloom4_53877), c2_53871, l_53869, T5_53870, m3_53875, css12_53872, mixc17_53873, K_53868, L3_53874); });
if (!equal(kind3_53867, TX(6641))) {
(void)({ Value t112012 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7930((all6_53881 ? 11.0 : 4.0), t112012, Jmax(1.1, (0.16 * num(m3_53875))), (0.95 * ripe_53879), c2_53871, l_53869, T5_53870, m3_53875, css12_53872, mixc17_53873, K_53868, L3_53874); });
}
return undefined;
}
// LEAFY 18124
Value w7997(const Call& c) { (void)c;     Value r_54251 = c[0]; 
return (less(r_54251, Value(0.55), 0) ? listed({TX(86), Value(8.0), Value(16.0)}) : (less(r_54251, Value(0.72), 0) ? listed({TX(6642), Value(8.0), Value(15.0)}) : (less(r_54251, Value(0.84), 0) ? listed({TX(1823), Value(14.0), Value(22.0)}) : listed({TX(92), Value(1.5), Value(4.0)}))));
}
// species 18246
Value w8009(const Call& c) { (void)c;     Value r_54263 = c[0]; 
return (less(r_54263, Value(0.4), 0) ? listed({TX(1823), Value(12.0), Value(18.0)}) : (less(r_54263, Value(0.75), 0) ? listed({TX(86), Value(6.0), Value(11.0)}) : listed({TX(92), Value(1.0), Value(3.0)})));
}
// bed 18600
Value w8028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54307 = c[0]; Value a2_54308 = c[1]; Value w_54309 = c[2]; Value n3_54310 = c[3]; Value cols2_54311 = c[4]; Value t112798 = c[5]; if (t112798.undef()) t112798 = Value(0.0); Value b_54312 = t112798; Value t112799 = c[6]; if (t112799.undef()) t112799 = Value(0.6); Value h4_54313 = t112799; 
(void)({ const Value t112800 = P15_54307; ({ const Value t112801[] = {({ Arr* t112802 = array(3); t112802->push(listed({a2_54308, b_54312})); spread(t112802, ({ const Value t112803 = global(NM(169), SITE(74423)); ({ const Value t112804[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w8029, "", 2, {a2_54308, w_54309, b_54312, h4_54313}, 2))}; invoke(t112803, NM(125), SITE(74424), t112804, uint32_t(2)); }); })); t112802->push(listed({add(a2_54308, w_54309), b_54312})); Value{t112802}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t112800, NM(260), SITE(74425), t112801, uint32_t(2)); }); });
{ double e_54316 = 0.0;
for (; less(Value(e_54316), n3_54310, 0); (e_54316 = (e_54316 + 1.0))) {
{
double u_54317 = (0.08 + (0.84 * num(({ const Value t112806[] = {Value(e_54316), n3_54310}; call(G.hash_228, undefined, t112806, uint32_t(2)); }))));
(void)({ const Value t112807 = P15_54307; ({ const Value t112808[] = {add(a2_54308, Value((num(w_54309) * u_54317))), add(add(b_54312, Value(((num(h4_54313) * (0.3 + (0.55 * num(({ const Value t112809[] = {Value(e_54316), n3_54310, Value(2.0)}; call(G.hash_228, undefined, t112809, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_54317))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t112810[] = {Value(e_54316), n3_54310, Value(3.0)}; call(G.hash_228, undefined, t112810, uint32_t(3)); }))))), element(cols2_54311, ({ double t112811 = e_54316; Jmod(t112811, num(lengthOf(cols2_54311, SITE(74426)))); })), Value(false)}; invoke(t112807, NM(246), SITE(74427), t112808, uint32_t(5)); }); });
}
} }
return undefined;
}
// rgba 21615
Value w8176(const Call& c) { (void)c;     Value c2_55023 = c[0]; Value a2_55024 = c[1]; 
return glue({TX(89), element(c2_55023, 0.0), TX(1), element(c2_55023, 1.0), TX(1), element(c2_55023, 2.0), TX(1), ({ const Value t114516 = Value(Jmax(0.0, Jmin(1.0, num(a2_55024)))); ({ const Value t114517[] = {Value(3.0)}; invoke(t114516, NM(189), SITE(75396), t114517, uint32_t(1)); }); }), TX(21)});
}
// send 22493
Value w8234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55198 = c[0]; Value s2_55199 = c[1]; Value v_55200 = c[2]; Value here3_55201 = c[3]; Value st4_55202 = c[4]; 
Value T5_55203 = get(self, NM(550), SITE(75931)); Value Q4_55204 = get(T5_55203, NM(550), SITE(75932)); Value q2_55205 = element(Q4_55204, k_55198); Value S37_55206 = (equal(k_55198, TX(343)) ? ({ Obj* t115029 = object(2); copyInto(t115029, get(Q4_55204, NM(2776), SITE(75933))); copyInto(t115029, q2_55205); Value{t115029}; }) : q2_55205); Value e_55207 = ({ const Value t115030 = self; ({ const Value t115031[] = {S37_55206}; invoke(t115030, NM(957), SITE(75934), t115031, uint32_t(1)); }); }); Value k0_55208 = element(e_55207, 0.0); double cap4_55209 = ((num(element(element(G.CAN_888, k0_55208), 1.0)) / 3.6) * 0.97); Value name_55210 = element(G.KIND6_929, k_55198); bool law_55211 = !equal(name_55210, TX(6733)); double lim9_55212 = (num(get(here3_55201, NM(486), SITE(75935))) / 3.6); Value moto2_55213 = get(T5_55203, NM(1100), SITE(75936));
Box* over21_55214 = box((law_55211 ? ({ const Value t115032[] = {Value((1.0 + (0.08 * num(({ const Value t115033 = self; invoke(t115033, NM(1295), SITE(75937), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q4_55204, NM(499), SITE(75938)), 2.0)}; call(G.clamp4_224, undefined, t115032, uint32_t(3)); }) : ({ const Value t115034 = self; ({ Arr* t115035 = array(1); spread(t115035, get(S37_55206, NM(499), SITE(75939))); const Value t115035r = invoke(t115034, NM(447), SITE(75940), t115035->a, uint32_t(t115035->n)); keep(t115035); t115035r; }); }))); Box* free4_55215 = box(Value(Jmin(cap4_55209, (num(({ const Value t115036 = self; ({ Arr* t115037 = array(1); spread(t115037, get(S37_55206, NM(1422), SITE(75941))); const Value t115037r = invoke(t115036, NM(447), SITE(75942), t115037->a, uint32_t(t115037->n)); keep(t115037); t115037r; }); })) / 3.6))));
if (equal(name_55210, TX(6734))) {
(void)(free4_55215->v = Value(Jmin(cap4_55209, ({ Value t115040 = free4_55215->v; Jmax(num(t115040), (cap4_55209 * num(({ const Value t115038 = self; ({ const Value t115039[] = {Value(0.8), Value(0.985)}; invoke(t115038, NM(447), SITE(75943), t115039, uint32_t(2)); }); })))); }))));
}
double wild3_55216 = (law_55211 ? 1.12 : 1.5);
double W9_55218 = f8235(moto2_55213, free4_55215, T5_55203, here3_55201, wild3_55216, lim9_55212, over21_55214, cap4_55209);
bool ours3_55219 = less(({ const Value t115041 = self; invoke(t115041, NM(1295), SITE(75944), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_55219 && (std::fabs((W9_55218 - num(v_55200))) < 3.5))) {
{
if (!truthy(lim9_55212)) {
(void)(free4_55215->v = Value(Jmin(cap4_55209, num(add(v_55200, Value(6.0))))));
} else {
if (law_55211) {
(void)(over21_55214->v = Value(({ Value t115042 = element(get(Q4_55204, NM(499), SITE(75945)), 2.0); Jmin(num(t115042), (num(add(v_55200, Value(3.0))) / lim9_55212)); })));
} else {
(void)(over21_55214->v = Value(({ Value t115043 = add(element(get(S37_55206, NM(499), SITE(75946)), 1.0), Value(0.1)); Jmin(num(t115043), (num(add(v_55200, Value(5.0))) / lim9_55212)); })));
}
}
(void)(W9_55218 = f8235(moto2_55213, free4_55215, T5_55203, here3_55201, wild3_55216, lim9_55212, over21_55214, cap4_55209));
}
}
Value ahead3_55220 = add(add(get(T5_55203, NM(352), SITE(75947)), Value(2.0)), Value((std::fabs(num(v_55200)) * 2.5))); Value at15_55221 = (!ours3_55219 ? add(add(s2_55199, ahead3_55220), Value(40.0)) : (({ double t115045 = W9_55218; less(Value(t115045), add(v_55200, Value(1.2)), 1); }) ? Value((num(s2_55199) - num(({ const Value t115044[] = {Value(((W9_55218 - num(v_55200)) * 9.0)), add(Value(180.0), v_55200), Value(700.0)}; call(G.clamp4_224, undefined, t115044, uint32_t(3)); })))) : add(s2_55199, ahead3_55220)));
if ((less(at15_55221, s2_55199, 0) && ((num(v_55200) - W9_55218) > (-1.2)))) {
return Value(false);
}
Value o_55222 = ({ const Value t115046 = T5_55203; ({ const Value t115047[] = {at15_55221, Value((ours3_55219 ? 1.0 : (-1.0))), ({ const Value t115048 = get(T5_55203, NM(4), SITE(75948)); ({ const Value t115049[] = {at15_55221, Value(0.0)}; invoke(t115048, NM(53), SITE(75949), t115049, uint32_t(2)); }); }), Value(0.0), get(st4_55202, NM(1419), SITE(75950)), listed({k0_55208, Value(1.0), Value(1.0)}), Value(function(w8236, "", 1, {k0_55208, e_55207, S37_55206, name_55210, Value(reinterpret_cast<uint64_t>(over21_55214), 0), Value(reinterpret_cast<uint64_t>(free4_55215), 0), Value(cap4_55209), Value(wild3_55216), moto2_55213, Value(law_55211), self}, 2))}; invoke(t115046, NM(247), SITE(75951), t115047, uint32_t(7)); }); });
if (!truthy(o_55222)) {
return Value(false);
}
if ((std::fabs((num(get(o_55222, NM(77), SITE(75952))) - num(s2_55199))) < 100.0)) {
{
(void)({ const Value t115050 = get(T5_55203, NM(198), SITE(75953)); invoke(t115050, NM(217), SITE(75954), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t115051 = get(self, NM(1867), SITE(75955)); const Value t115052 = name_55210; const Value t115053 = element(t115051, t115052); const double t115054 = (num(t115053) + 1.0); put(t115051, t115052, Value(t115054)); t115054; });
return Value(true);
}
// function 22676
Value w8251(const Call& c) { (void)c;   const Value s2_55281 = c.fn->held_()[0];  Value o_55308 = c[0]; 
return Value(({ Value t115327 = get(o_55308, NM(77), SITE(76261)); less(t115327, Value((num(s2_55281) - 500.0)), 0); }));
}
// function 22766
Value w8270(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_55364 = c.fn->held_()[0]; const Value t_55365 = c.fn->held_()[1];  Value q2_55379 = c[0]; 
if (less(get(q2_55379, NM(140), SITE(76445)), Value(0.0), 1)) {
{
({ const Value t115531 = q2_55379; const Value t115533 = get(t115531, NM(140), SITE(76446)); const double t115534 = (num(t115533) - 1.0); set(t115531, NM(140), Value(t115534), SITE(76447)); t115534; });
(void)({ const Value t115535 = out10_55364; ({ const Value t115536[] = {made(SHAPE(1369), {get(q2_55379, NM(49), SITE(76448)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t115535, NM(2), SITE(76449), t115536, uint32_t(1)); }); });
}
}
if ((((num(t_55365) - num(get(q2_55379, NM(147), SITE(76450)))) < 0.7) && less(t_55365, get(q2_55379, NM(147), SITE(76451)), 3))) {
return Value(true);
}
(void)({ const Value t115537 = get(self, NM(488), SITE(76452)); ({ const Value t115538[] = {get(q2_55379, NM(49), SITE(76453))}; invoke(t115537, NM(2), SITE(76454), t115538, uint32_t(1)); }); });
return Value(false);
}
// alone 23719
Value w8358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55879 = c[0]; Value f3_55880 = c[1]; 
Value was_55881 = get(self, NM(310), SITE(77624));
(void)({ const Value t116667 = (less(get(q2_55879, NM(139), SITE(77625)), Value(0.0), 1) ? q2_55879 : was_55881); set(self, NM(310), t116667, SITE(77626)); t116667; });
Value r_55882 = call(f3_55880, undefined, nullptr, uint32_t(0));
(void)({ const Value t116668 = was_55881; set(self, NM(310), t116668, SITE(77627)); t116668; });
return r_55882;
}
// rail 23798
Value w8373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55913 = c[0]; Value far7_55914 = c[1]; 
Value w_55915 = get(get(self, NM(550), SITE(77719)), NM(4), SITE(77720));
{ double i_55916 = std::floor(({ double t116774 = (num(s2_55913) - 4.0); (t116774 / G.CELL4_967); })); double e_55917 = std::floor(({ Value t116775 = add(s2_55913, far7_55914); (num(t116775) / G.CELL4_967); }));
for (; (i_55916 <= e_55917); (i_55916 = (i_55916 + 1.0))) {
{
Value r_55918 = ({ const Value t116776 = get(self, NM(1745), SITE(77721)); ({ const Value t116777[] = {Value(i_55916)}; invoke(t116776, NM(191), SITE(77722), t116777, uint32_t(1)); }); });
if (({ Value t116778 = r_55918; equal(t116778, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1745), SITE(77723)), NM(192), SITE(77724)), Value(900.0), 1)) {
(void)({ const Value t116779 = get(self, NM(1745), SITE(77725)); invoke(t116779, NM(193), SITE(77726), nullptr, uint32_t(0)); });
}
(void)(r_55918 = Value((less(get(({ const Value t116780 = w_55915; ({ const Value t116781[] = {Value(({ double t116782 = i_55916; (t116782 * G.CELL4_967); }))}; invoke(t116780, NM(141), SITE(77727), t116781, uint32_t(1)); }); }), NM(523), SITE(77728)), Value(0.02), 1) || less(get(({ const Value t116783 = w_55915; ({ const Value t116784[] = {Value((({ double t116786 = ({ double t116785 = i_55916; (t116785 * G.CELL4_967); }); (t116786 + G.CELL4_967); }) - 1.0))}; invoke(t116783, NM(141), SITE(77729), t116784, uint32_t(1)); }); }), NM(523), SITE(77730)), Value(0.02), 1))));
(void)({ const Value t116787 = get(self, NM(1745), SITE(77731)); ({ const Value t116788[] = {Value(i_55916), r_55918}; invoke(t116787, NM(194), SITE(77732), t116788, uint32_t(2)); }); });
}
}
if (truthy(r_55918)) {
return Value(Jmax(0.0, (({ double t116789 = i_55916; (t116789 * G.CELL4_967); }) - num(s2_55913))));
}
}
} }
return null;
}
// soft 24060
Value w8391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56056 = c[0]; Value t117114 = c[1]; if (t117114.undef()) t117114 = Value(1.0); Value dir_56057 = t117114; Value t117115 = c[2]; if (t117115.undef()) t117115 = Value(0.0); Value v_56058 = t117115; 
return Value((!truthy(get(({ const Value t117116 = get(get(self, NM(550), SITE(78076)), NM(105), SITE(78077)); ({ const Value t117117[] = {s2_56056}; invoke(t117116, NM(53), SITE(78078), t117117, uint32_t(1)); }); }), NM(471), SITE(78079))) && less(({ const Value t117118 = get(self, NM(550), SITE(78080)); ({ const Value t117119[] = {made(SHAPE(1391), {s2_56056, dir_56057, v_56058})}; invoke(t117118, NM(435), SITE(78081), t117119, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// free 25519
Value w8479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56694 = c[0]; 
Value r_56695 = ({ const Value t119424 = self; ({ const Value t119425[] = {o_56694, Value(1.0), G.F2_987}; invoke(t119424, NM(116), SITE(80773), t119425, uint32_t(3)); }); });
return Value((less(get(r_56695, NM(376), SITE(80774)), Value(4.0), 1) && ({ Value t119427 = get(r_56695, NM(562), SITE(80775)); less(t119427, Value((6.0 + (Jmax(0.0, ({ Value t119426 = get(r_56695, NM(2845), SITE(80776)); (num(t119426) - num(get(o_56694, NM(182), SITE(80777)))); })) * 3.0))), 1); })));
}
// sitdrink 26117
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value t_56861 = c[0]; 
Value u_56862 = ({ const Value t119870[] = {t_56861, Value(6.0), Value(1.4)}; call(G.tog_1015, undefined, t119870, uint32_t(3)); });
return made(SHAPE(1419), {Value(0.47), Value(0.0), ({ const Value t119871[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_56862}; call(G.mid2_1016, undefined, t119871, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_56862)))});
}
// function 27200
Value w8628(const Call& c) { (void)c;   const Value s2_56985 = c.fn->held_()[0];  Value i_56988 = c[0]; 
return ({ const Value t120095[] = {({ const Value t120096 = s2_56985; ({ const Value t120097[] = {i_56988, add(i_56988, Value(2.0))}; invoke(t120096, NM(226), SITE(81230), t120097, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(81229)), undefined, t120095, uint32_t(2)); });
}
// between 29098
Value w8653(const Call& c) { (void)c;     Value a2_57128 = c[0]; Value b_57129 = c[1]; Value k_57130 = c[2]; 
return (less(k_57130, Value(0.0), 2) ? a2_57128 : (less(k_57130, Value(1.0), 3) ? b_57129 : ({ const Value t120303 = a2_57128; ({ const Value t120304[] = {Value(function(w8654, "", 2, {b_57129, k_57130}, 2))}; invoke(t120303, NM(16), SITE(81325), t120304, uint32_t(1)); }); })));
}
// guest 31032
static Sleeper g8799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57647 = c[0]; Value there2_57648 = c[1]; Value t121507 = c[2]; if (t121507.undef()) t121507 = Value(0.0); Value i_57649 = t121507; 
Value p_57650 = get(self, NM(236), SITE(82241));
Value a2_57651 = undefined;
if (truthy(there2_57648)) {
{
(void)(a2_57651 = ({ const Value t121508 = S37_57647; ({ const Value t121509[] = {({ const Value t121510 = S37_57647; ({ const Value t121511[] = {TX(727)}; invoke(t121510, NM(936), SITE(82242), t121511, uint32_t(1)); }); }), ({ Value t121512 = get(p_57650, NM(887), SITE(82243)); add(t121512, Value((truthy(double(i32(num(i_57649)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1209, NM(376), SITE(82244))}; invoke(t121508, NM(466), SITE(82245), t121509, uint32_t(3)); }); }));
(void)({ const bool t121513 = true; set(a2_57651, NM(447), Value(t121513), SITE(82246)); t121513; });
if (equal(get(a2_57651, NM(57), SITE(82247)), TX(6783))) {
(void)({ Value t121515 = a2_57651; ({ const Value t121514 = ({ 0.0; undefined; }); set(t121515, NM(57), t121514, SITE(82248)); t121514; }); });
}
if (truthy(({ const Value t121522 = ({ const bool t121519 = !looseEqual(get(p_57650, NM(550), SITE(82249)), null); !t121519 ? Value(t121519) : ({ const bool t121518 = equal(i_57649, Value(0.0)); t121518 ? Value(t121518) : ({ const Value t121516 = S37_57647; ({ const Value t121517[] = {Value(0.35)}; invoke(t121516, NM(236), SITE(82250), t121517, uint32_t(1)); }); }); }); }); !truthy(t121522) ? t121522 : ({ const Value t121520 = get(self, NM(986), SITE(82251)); ({ const Value t121521[] = {null}; invoke(t121520, NM(292), SITE(82252), t121521, uint32_t(1)); }); }); }))) {
{
(void)({ Value t121525 = a2_57651; ({ const Value t121524 = ({ Value t121523 = get(p_57650, NM(550), SITE(82253)); add(t121523, Value((truthy(element(get(self, NM(986), SITE(82254)), 0.0)) ? 0.62 : (-0.62)))); }); set(t121525, NM(7), t121524, SITE(82255)); t121524; }); });
(void)({ Value t121527 = a2_57651; ({ const Value t121526 = add(get(G.IN_1209, NM(376), SITE(82256)), Value(0.3)); set(t121527, NM(133), t121526, SITE(82257)); t121526; }); });
(void)(co_await Each{({ const Value t121528 = self; ({ const Value t121529[] = {a2_57651, ({ const Value t121530 = S37_57647; ({ const Value t121531[] = {Value(20.0), Value(80.0)}; invoke(t121530, NM(140), SITE(82258), t121531, uint32_t(2)); }); })}; invoke(t121528, NM(798), SITE(82259), t121529, uint32_t(2)); }); })});
}
} else {
{
Value q2_57652 = ({ const Value t121532 = self; ({ const Value t121533[] = {S37_57647}; invoke(t121532, NM(853), SITE(82260), t121533, uint32_t(1)); }); });
(void)({ Value t121535 = a2_57651; ({ const Value t121534 = get(q2_57652, NM(7), SITE(82261)); set(t121535, NM(7), t121534, SITE(82262)); t121534; }); });
(void)({ Value t121537 = a2_57651; ({ const Value t121536 = get(q2_57652, NM(133), SITE(82263)); set(t121537, NM(133), t121536, SITE(82264)); t121536; }); });
(void)(co_await Each{({ const Value t121538 = a2_57651; ({ const Value t121539[] = {({ const Value t121540 = S37_57647; ({ const Value t121541[] = {TX(202), TX(1044), TX(807)}; invoke(t121540, NM(946), SITE(82265), t121541, uint32_t(3)); }); }), ({ const Value t121542 = S37_57647; ({ const Value t121543[] = {Value(1.0), Value(5.0)}; invoke(t121542, NM(140), SITE(82266), t121543, uint32_t(2)); }); })}; invoke(t121538, NM(949), SITE(82267), t121539, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_57651 = ({ const Value t121544 = S37_57647; ({ const Value t121545[] = {TX(727), ({ const Value t121546 = S37_57647; ({ const Value t121547[] = {TX(12), TX(9)}; invoke(t121546, NM(946), SITE(82268), t121547, uint32_t(2)); }); }), Value(23.7)}; invoke(t121544, NM(947), SITE(82269), t121545, uint32_t(3)); }); }));
}
if (!truthy(there2_57648)) {
{
(void)(co_await Each{({ const Value t121548 = a2_57651; ({ const Value t121549[] = {get(p_57650, NM(887), SITE(82270)), Value(24.2)}; invoke(t121548, NM(945), SITE(82271), t121549, uint32_t(2)); }); })});
(void)({ const Value t121550 = S37_57647; ({ const Value t121551[] = {TX(1191), Value((-20.0)), a2_57651}; invoke(t121550, NM(930), SITE(82272), t121551, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t121552 = self; ({ const Value t121553[] = {a2_57651, ({ const Value t121554 = S37_57647; ({ const Value t121555[] = {Value(9.0), Value(38.0)}; invoke(t121554, NM(140), SITE(82273), t121555, uint32_t(2)); }); })}; invoke(t121552, NM(2874), SITE(82274), t121553, uint32_t(2)); }); })});
if (truthy(({ const bool t121558 = !truthy(there2_57648); !t121558 ? Value(t121558) : ({ const Value t121556 = S37_57647; ({ const Value t121557[] = {Value(0.6)}; invoke(t121556, NM(236), SITE(82275), t121557, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t121559 = self; ({ const Value t121560[] = {a2_57651, ({ const Value t121561 = S37_57647; ({ const Value t121562[] = {Value(40.0), Value(150.0)}; invoke(t121561, NM(140), SITE(82276), t121562, uint32_t(2)); }); })}; invoke(t121559, NM(798), SITE(82277), t121560, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t121563 = a2_57651; ({ const Value t121564[] = {get(p_57650, NM(887), SITE(82278)), Value(24.2)}; invoke(t121563, NM(945), SITE(82279), t121564, uint32_t(2)); }); })});
(void)({ const Value t121565 = S37_57647; ({ const Value t121566[] = {TX(1191), Value((-22.0)), a2_57651}; invoke(t121565, NM(930), SITE(82280), t121566, uint32_t(3)); }); });
if (truthy(({ const Value t121567 = S37_57647; ({ const Value t121568[] = {Value(0.25)}; invoke(t121567, NM(236), SITE(82281), t121568, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t121569 = a2_57651; ({ const Value t121570[] = {({ const Value t121571 = S37_57647; ({ const Value t121572[] = {TX(717), TX(63), TX(718), TX(775)}; invoke(t121571, NM(946), SITE(82282), t121572, uint32_t(4)); }); }), ({ const Value t121573 = S37_57647; ({ const Value t121574[] = {Value(3.0), Value(9.0)}; invoke(t121573, NM(140), SITE(82283), t121574, uint32_t(2)); }); }), made(SHAPE(118), {({ const Value t121575 = S37_57647; ({ const Value t121576[] = {TX(664), TX(63), TX(719)}; invoke(t121575, NM(946), SITE(82284), t121576, uint32_t(3)); }); })})}; invoke(t121569, NM(949), SITE(82285), t121570, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t121577 = a2_57651; ({ const Value t121578[] = {Value(0.0), made(SHAPE(500), {Value(23.7)})}; invoke(t121577, NM(951), SITE(82286), t121578, uint32_t(2)); }); })});
co_return undefined;
}
Value w8799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31580
Value w8822(const Call& c) { (void)c;     Value __57823 = c[0]; Value e_57824 = c[1]; 
double x_57825 = ((-7.6) + (num(e_57824) * 0.53)); double y_57826 = (2.5 + (Jmod((num(e_57824) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_57825), Value(y_57826)}), listed({Value((x_57825 + 0.1)), Value((y_57826 + 0.45))})});
}
// r 32264
Value w8866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t122717[] = {get(get(self, NM(4), SITE(82822)), NM(131), SITE(82823)), Value(1450.0), ({ const Value t122721 = ({ Value t122719; t122719 = ({ const Value t122720 = get(self, NM(135), SITE(82824)); if (t122720.none()) goto L122718; get(t122720, NM(131), SITE(82825)); }); L122718: t122719; }); truthy(t122721) ? t122721 : Value(0.0); }), Value(({ const Value t122722 = self; const Value t122724 = get(t122722, NM(140), SITE(82826)); const double t122725 = (num(t122724) + 1.0); set(t122722, NM(140), Value(t122725), SITE(82827)); t122725; }))}; call(G.hash_228, undefined, t122717, uint32_t(4)); });
}
// function 32347
Value w8889(const Call& c) { (void)c;   const Value i_58092 = c.fn->held_()[0];  Value g2_58103 = c[0]; 
return Value((equal(get(g2_58103, NM(537), SITE(83093)), TX(1163)) && (std::fabs(({ Value t122981 = get(g2_58103, NM(77), SITE(83094)); (num(t122981) - num(get(i_58092, NM(77), SITE(83095)))); })) < 60.0)));
}
// function 32591
Value w8907(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58213 = c.fn->held_()[0]; const Value K_58212 = c.fn->held_()[1];  Value g_58214 = c[0]; 
Value z_58215 = ({ const Value t123410[] = {Value(({ Value t123411 = get(g_58214, NM(77), SITE(83598)); (num(t123411) - num(get(i_58213, NM(77), SITE(83599)))); })), get(g_58214, NM(879), SITE(83600))}; call(G.laneZ_1232, undefined, t123410, uint32_t(2)); }); double k_58216 = std::cos(num(({ const Value t123412 = get(g_58214, NM(632), SITE(83601)); truthy(t123412) ? t123412 : Value(0.0); })));
(void)({ const double t123417 = ({ Value t123416 = ({ const Value t123413[] = {Value(((20.0 - std::fabs(({ Value t123414 = get(g_58214, NM(77), SITE(83602)); (num(t123414) - num(get(i_58213, NM(77), SITE(83603)))); }))) / 6.0))}; call(G.clamp4_224, undefined, t123413, uint32_t(1)); }); (num(t123416) * num(({ const Value t123415[] = {Value(((num(get(g_58214, NM(879), SITE(83604))) - 3.0) / 5.0))}; call(G.clamp4_224, undefined, t123415, uint32_t(1)); }))); }); set(g_58214, NM(329), Value(t123417), SITE(83605)); t123417; });
Value ride6_58217 = ((k_58216 > 0.998) ? Value(function(w8908, "", 0, {K_58212, g_58214, z_58215}, 2)) : Value(function(w8909, "", 0, {K_58212, g_58214, z_58215, Value(k_58216)}, 2)));
return listed({z_58215, (truthy(get(g_58214, NM(2876), SITE(83606))) ? Value(function(w8910, "", 0, {K_58212, g_58214, z_58215}, 2)) : ride6_58217)});
}
// function 35683
static Sleeper g8967(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_58392 = c.fn->held_()[0]; const Value Q4_58384 = c.fn->held_()[1]; const Value i_58393 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t124202 = a2_58392; ({ const Value t124203[] = {element(element(Q4_58384, i_58393), 0.0), element(element(Q4_58384, i_58393), 1.0)}; invoke(t124202, NM(945), SITE(84176), t124203, uint32_t(2)); }); })});
(void)({ const Value t124204 = element(element(Q4_58384, i_58393), 2.0); set(a2_58392, NM(139), t124204, SITE(84177)); t124204; });
(void)({ const Value t124206 = ({ const Value t124205 = TX(921); set(a2_58392, NM(138), t124205, SITE(84178)); t124205; }); set(a2_58392, NM(476), t124206, SITE(84179)); t124206; });
co_return undefined;
}
Value w8967(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8967(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37960
static Sleeper g9060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58653 = c[0]; 
Value a2_58654 = ({ const Value t125922 = S37_58653; ({ const Value t125923[] = {TX(1043), ({ const Value t125924 = S37_58653; ({ const Value t125925[] = {TX(12), TX(9)}; invoke(t125924, NM(946), SITE(85404), t125925, uint32_t(2)); }); })}; invoke(t125922, NM(947), SITE(85405), t125923, uint32_t(2)); }); });
(void)({ const Value t125926 = TX(551); set(a2_58654, NM(57), t125926, SITE(85406)); t125926; });
(void)(co_await Each{({ const Value t125927 = a2_58654; ({ const Value t125928[] = {Value((num(get(S37_58653, NM(7), SITE(85407))) - 1.0)), get(S37_58653, NM(133), SITE(85408))}; invoke(t125927, NM(945), SITE(85409), t125928, uint32_t(2)); }); })});
Value t_58655 = ({ const Value t125929 = S37_58653; ({ const Value t125930[] = {TX(6832), add(get(S37_58653, NM(7), SITE(85410)), Value(0.4)), get(S37_58653, NM(133), SITE(85411))}; invoke(t125929, NM(954), SITE(85412), t125930, uint32_t(3)); }); });
(void)({ const Value t125931 = ({ 0.0; undefined; }); set(a2_58654, NM(57), t125931, SITE(85413)); t125931; });
{ double i_58656 = 0.0;
for (; (i_58656 < 4.0); (i_58656 = (i_58656 + 1.0))) {
{
(void)(co_await Each{({ const Value t125933 = a2_58654; ({ const Value t125934[] = {TX(1170), ({ const Value t125935 = S37_58653; ({ const Value t125936[] = {Value(4.0), Value(7.0)}; invoke(t125935, NM(140), SITE(85414), t125936, uint32_t(2)); }); }), made(SHAPE(235), {TX(1181), Value(1.0)})}; invoke(t125933, NM(949), SITE(85415), t125934, uint32_t(3)); }); })});
(void)({ const Value t125937 = S37_58653; ({ const Value t125938[] = {({ const Value t125939 = S37_58653; ({ const Value t125940[] = {TX(3981), TX(2143), TX(2910), TX(1264)}; invoke(t125939, NM(946), SITE(85416), t125940, uint32_t(4)); }); }), Value((-20.0)), a2_58654}; invoke(t125937, NM(930), SITE(85417), t125938, uint32_t(3)); }); });
if (truthy(({ const Value t125941 = S37_58653; ({ const Value t125942[] = {Value(0.3)}; invoke(t125941, NM(236), SITE(85418), t125942, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125943 = a2_58654; ({ const Value t125944[] = {TX(725), Value(2.5)}; invoke(t125943, NM(949), SITE(85419), t125944, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t125945 = a2_58654; ({ const Value t125946[] = {TX(833), Value(1.4)}; invoke(t125945, NM(949), SITE(85420), t125946, uint32_t(2)); }); })});
(void)({ const bool t125947 = true; set(t_58655, NM(955), Value(t125947), SITE(85421)); t125947; });
(void)({ const Value t125948 = TX(6832); set(a2_58654, NM(57), t125948, SITE(85422)); t125948; });
(void)({ const Value t125949 = TX(976); set(a2_58654, NM(476), t125949, SITE(85423)); t125949; });
(void)(co_await Each{({ const Value t125950 = a2_58654; invoke(t125950, NM(951), SITE(85424), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39680
Value w9197(const Call& c) { (void)c;   const Value p_59096 = c.fn->held_()[0];  Value S37_59097 = c[0]; 
return ({ const bool t127653 = ({ Value t127650 = get(get(S37_59097, NM(919), SITE(86906)), NM(49), SITE(86907)); equal(t127650, get(p_59096, NM(49), SITE(86908))); }); t127653 ? Value(t127653) : ({ const Value t127652 = get(p_59096, NM(933), SITE(86909)); !truthy(t127652) ? t127652 : Value(({ Value t127651 = get(get(S37_59097, NM(919), SITE(86910)), NM(933), SITE(86911)); equal(t127651, get(p_59096, NM(933), SITE(86912))); })); }); });
}
// function 39717
Value w9211(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_59117 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_59135 = c.fn->held_()[1]; const Value w_59118 = c.fn->held_()[2];  Value S37_59137 = c[0]; 
return ({ const Value t127724 = ({ const Value t127721 = ({ const Value t127719 = get(S37_59137, NM(853), SITE(86989)); !truthy(t127719) ? t127719 : get(get(S37_59137, NM(853), SITE(86990)), NM(4), SITE(86991)); }); !truthy(t127721) ? t127721 : Value(({ Value t127720 = get(get(S37_59137, NM(853), SITE(86992)), NM(929), SITE(86993)); equal(t127720, zn_59117->v); })); }); !truthy(t127724) ? t127724 : Value(({ Value t127723 = ({ const Value t127722[] = {Value((num(get(get(S37_59137, NM(853), SITE(86994)), NM(7), SITE(86995))) - num(x_59135)))}; call(G.abs7_1344, undefined, t127722, uint32_t(1)); }); less(t127723, Value((num(add(get(get(S37_59137, NM(853), SITE(86996)), NM(4), SITE(86997)), w_59118)) / 2.0)), 0); })); });
}
// box 40132
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value K_59528 = c[0]; Value a2_59529 = c[1]; Value x_59530 = c[2]; Value y_59531 = c[3]; Value m3_59532 = c[4]; Value t_59533 = c[5]; Value line8_59534 = c[6]; 
return ({ const Value t128364 = ({ const Value t128363[] = {K_59528, a2_59529, x_59530, y_59531, m3_59532, line8_59534}; call(G.pen2_1366, undefined, t128363, uint32_t(6)); }); ({ const Value t128365[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t128366[] = {TX(470)}; call(t_59533, undefined, t128366, uint32_t(1)); })}; invoke(t128364, NM(107), SITE(87418), t128365, uint32_t(5)); }); });
}
// handcart 40245
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value K_59693 = c[0]; Value a2_59694 = c[1]; Value x_59695 = c[2]; Value y_59696 = c[3]; Value m3_59697 = c[4]; Value t_59698 = c[5]; Value line8_59699 = c[6]; 
Value P15_59700 = ({ const Value t128577[] = {K_59693, a2_59694, x_59695, y_59696, m3_59697, line8_59699}; call(G.pen2_1366, undefined, t128577, uint32_t(6)); });
(void)({ const Value t128578 = P15_59700; ({ const Value t128579[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t128580[] = {TX(755)}; call(t_59698, undefined, t128580, uint32_t(1)); }), Value(0.045)}; invoke(t128578, NM(48), SITE(87515), t128579, uint32_t(3)); }); });
(void)({ const Value t128581[] = {P15_59700, t_59698, Value((-0.08)), Value(0.12)}; call(G.wheel3_1367, undefined, t128581, uint32_t(4)); });
{ double i_59701 = 0.0;
for (; ({ double t128584 = i_59701; less(Value(t128584), ({ const Value t128583 = get(a2_59694, NM(140), SITE(87516)); truthy(t128583) ? t128583 : Value(3.0); }), 0); }); (i_59701 = (i_59701 + 1.0))) {
(void)({ const Value t128585 = P15_59700; ({ const Value t128586[] = {Value(((-0.08) + (i_59701 * 0.02))), Value((0.1 + (i_59701 * 0.31))), Value(0.4), Value(0.3), ({ const Value t128587[] = {({ Value t128588 = listed({TX(470), TX(49), TX(6901)}); element(t128588, Jmod(i_59701, 3.0)); })}; call(t_59698, undefined, t128587, uint32_t(1)); })}; invoke(t128585, NM(107), SITE(87517), t128586, uint32_t(5)); }); });
} }
return undefined;
}
// constructor 42006
Value w9386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t129817 = Value(array()); set(self, NM(285), t129817, SITE(88531)); t129817; });
return self;
}
// function 42844
Value w9401(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60196 = c.fn->held_()[0];  Value x_60197 = c[0]; 
double i_60198 = 0.0;
while ((({ double t129891 = i_60198; (t129891 < (num(lengthOf(P15_60196, SITE(88568))) - 2.0)); }) && less(x_60197, element(element(P15_60196, (i_60198 + 1.0)), 0.0), 1))) {
(i_60198 = (i_60198 + 1.0));
}
const Value t129892 = listOf(element(P15_60196, i_60198)); Value a2_60199 = element(t129892, 0.0); Value p_60200 = element(t129892, 1.0); const Value t129893 = listOf(element(P15_60196, (i_60198 + 1.0))); Value b_60201 = element(t129893, 0.0); Value q2_60202 = element(t129893, 1.0); Value t_60203 = ({ const Value t129894[] = {Value(({ double t129895 = (num(x_60197) - num(a2_60199)); (t129895 / (num(b_60201) - num(a2_60199))); }))}; call(G.clamp7_1416, undefined, t129894, uint32_t(1)); });
return add(p_60200, Value(({ double t129896 = (((num(q2_60202) - num(p_60200)) * num(t_60203)) * num(t_60203)); (t129896 * (3.0 - (2.0 * num(t_60203)))); })));
}
// function 43372
Value w9421(const Call& c) { (void)c;   const Value g_60330 = c.fn->held_()[0];  const Value t130102 = listOf(c[0]); Value c2_60331 = element(t130102, 0.0); Value p_60332 = element(t130102, 1.0); 
return ({ const Value t130103 = g_60330; ({ const Value t130104[] = {p_60332, c2_60331}; invoke(t130103, NM(43), SITE(88668), t130104, uint32_t(2)); }); });
}
// lumOf 46728
Value w9506(const Call& c) { Globals& G = *now_; (void)c;     Value h4_60588 = c[0]; 
return ({ const Value t130698 = G.lums_1511; const Value t130699 = h4_60588; Value t130697 = element(t130698, t130699); if (t130697.none()) { t130697 = Value((({ double t130710 = ({ double t130706 = (num(({ const Value t130700[] = {({ const Value t130701 = h4_60588; ({ const Value t130702[] = {Value(1.0), Value(3.0)}; invoke(t130701, NM(226), SITE(88992), t130702, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(88991)), undefined, t130700, uint32_t(2)); })) * 0.3); (t130706 + (num(({ const Value t130703[] = {({ const Value t130704 = h4_60588; ({ const Value t130705[] = {Value(3.0), Value(5.0)}; invoke(t130704, NM(226), SITE(88994), t130705, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(88993)), undefined, t130703, uint32_t(2)); })) * 0.59)); }); (t130710 + (num(({ const Value t130707[] = {({ const Value t130708 = h4_60588; ({ const Value t130709[] = {Value(5.0), Value(7.0)}; invoke(t130708, NM(226), SITE(88996), t130709, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(88995)), undefined, t130707, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t130698, t130699, t130697); } t130697; });
}
// function 46747
Value w9518(const Call& c) { (void)c;     Value z_60632 = c[0]; 
return ({ const Value t130778 = z_60632; ({ const Value t130779[] = {Value(2.0)}; invoke(t130778, NM(189), SITE(89027), t130779, uint32_t(1)); }); });
}
// boxstand 48101
Value w9547(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1693;
}
// keep 48223
Value w9605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_60669 = c[0]; Value k_60670 = c[1]; Value f3_60671 = c[2]; Value most_60672 = c[3]; 
Value v_60673 = ({ const Value t130836 = m3_60669; ({ const Value t130837[] = {k_60670}; invoke(t130836, NM(191), SITE(89067), t130837, uint32_t(1)); }); });
if (({ Value t130838 = v_60673; equal(t130838, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_60669, NM(192), SITE(89068)), most_60672, 1)) {
(void)({ const Value t130839 = m3_60669; invoke(t130839, NM(193), SITE(89069), nullptr, uint32_t(0)); });
}
(void)({ const Value t130840 = m3_60669; ({ const Value t130841[] = {k_60670, (v_60673 = call(f3_60671, undefined, nullptr, uint32_t(0)))}; invoke(t130840, NM(194), SITE(89070), t130841, uint32_t(2)); }); });
}
}
return v_60673;
}
// function 49006
Value w9724(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_61292 = c.fn->held_()[0]; const Value s2_61291 = c.fn->held_()[1]; const Value ph_61289 = c.fn->held_()[2]; const Value C6_61294 = c.fn->held_()[3]; const double reach7_61295 = num(c.fn->held_()[4]);  Value x_61297 = c[0]; Value y_61298 = c[1]; 
Value X_61299 = add(x_61297, Value((num(lean5_61292) * (num(y_61298) - 0.82)))); Value m3_61300 = ({ const Value t131925[] = {add(Value((num(X_61299) * 0.7)), s2_61291), Value(({ double t131926 = (num(y_61298) * 0.22); (t131926 + (num(ph_61289) * 0.05)); }))}; call(G.fb_1560, undefined, t131925, uint32_t(2)); }); Value n1_61301 = ({ const Value t131927[] = {add(Value((num(X_61299) * 1.6)), s2_61291), Value(({ double t131928 = (num(y_61298) * 0.13); (t131928 + (num(ph_61289) * 0.09)); }))}; call(G.fb_1560, undefined, t131927, uint32_t(2)); }); Value n22_61302 = ({ const Value t131929[] = {add(Value((num(X_61299) * 4.1)), s2_61291), Value(({ double t131930 = (num(y_61298) * 0.18); (t131930 + (num(ph_61289) * 0.14)); }))}; call(G.fb_1560, undefined, t131929, uint32_t(2)); }); Value b_61303 = ({ const Value t131931[] = {Value(({ double t131932 = (num(x_61297) * 1.9); (t131932 + (num(s2_61291) * 3.0)); })), Value(({ double t131933 = (num(y_61298) * 3.1); (t131933 + (num(ph_61289) * 0.04)); }))}; call(G.fb_1560, undefined, t131931, uint32_t(2)); }); Value b2_61304 = ({ const Value t131934[] = {add(Value((num(x_61297) * 5.2)), s2_61291), Value(({ double t131935 = (num(y_61298) * 7.3); (t131935 + (num(ph_61289) * 0.06)); }))}; call(G.fb_1560, undefined, t131934, uint32_t(2)); });
double v_61305 = 0.0; double cap4_61306 = 0.0;
for (Walk t131936(C6_61294); t131936.next();) { const Value t131937 = listOf(t131936.now()); Value c2_61309 = element(t131937, 0.0); Value w_61310 = element(t131937, 1.0); Value k_61311 = element(t131937, 2.0);
{
double d_61312 = ({ double t131938 = (num(X_61299) - num(c2_61309)); (t131938 / (num(w_61310) * (1.45 - (0.45 * num(y_61298))))); }); double e_61313 = ({ double t131939 = (num(x_61297) - num(c2_61309)); (t131939 / (num(w_61310) * 2.3)); }); double h4_61314 = ({ double t131941 = ({ double t131940 = (num(y_61298) - 0.845); (t131940 - (0.03 * num(b_61303))); }); (t131941 / (less(y_61298, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_61304))))); });
(void)(v_61305 = ({ double t131942 = v_61305; Jmax(t131942, (num(k_61311) * std::exp((((-d_61312) * d_61312) * 1.2)))); }));
(void)(cap4_61306 = ({ double t131943 = cap4_61306; Jmax(t131943, (num(k_61311) * std::exp(((((-e_61313) * e_61313) * 1.6) - (h4_61314 * h4_61314))))); }));
}
}
(void)(v_61305 = ({ double t131947 = v_61305; (t131947 * num(({ const Value t131944[] = {Value(({ double t131946 = ({ double t131945 = (1.0 + (0.55 * num(m3_61300))); (t131945 + (0.3 * num(n1_61301))); }); (t131946 + (0.1 * num(n22_61302))); }))}; call(G.clamp4_224, undefined, t131944, uint32_t(1)); }))); }));
Value foot8_61307 = ((reach7_61295 > 0.0) ? ({ const Value t131948[] = {y_61298, Value((reach7_61295 * (0.6 + (0.8 * num(add(Value(0.5), n1_61301)))))), Value((reach7_61295 + 0.34))}; call(G.ease_227, undefined, t131948, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t131949[] = {y_61298, Value(0.0), Value(0.45)}; call(G.ease_227, undefined, t131949, uint32_t(3)); })))))); double up6_61308 = (1.0 - num(({ const Value t131950[] = {y_61298, Value(0.8), Value(0.9)}; call(G.ease_227, undefined, t131950, uint32_t(3)); })));
(void)(cap4_61306 = ({ Value t131955 = ({ const Value t131951[] = {Value(({ double t131953 = ({ double t131952 = cap4_61306; (t131952 + (0.35 * num(b_61303))); }); (t131953 + (0.14 * num(b2_61304))); })), Value(0.22), Value(0.8)}; call(G.ease_227, undefined, t131951, uint32_t(3)); }); (num(t131955) * num(({ const Value t131954[] = {Value(cap4_61306), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t131954, uint32_t(3)); }))); }));
(void)(G.A_1562 = Value(({ double t131957 = (((0.62 * num(({ const Value t131956[] = {Value(v_61305), Value(0.0), Value(1.05)}; call(G.ease_227, undefined, t131956, uint32_t(3)); }))) * num(foot8_61307)) * up6_61308); Jmax(t131957, (0.92 * cap4_61306)); })));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = ({ const Value t131958[] = {Value(({ double t131960 = ({ double t131959 = (0.1 + ((0.62 * v_61305) * up6_61308)); (t131959 + (0.55 * cap4_61306)); }); (t131960 + (0.08 * num(n22_61302))); }))}; call(G.clamp4_224, undefined, t131958, uint32_t(1)); }));
return undefined;
}
// dry 51082
Value w9841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_62144 = get(self, NM(1297), SITE(90877));
return Value((!truthy(o_62144) || !(((((less(get(o_62144, NM(128), SITE(90878)), Value(0.02), 1) || less(get(o_62144, NM(508), SITE(90879)), Value(0.05), 1)) || less(get(o_62144, NM(2958), SITE(90880)), Value(0.02), 1)) || less(get(o_62144, NM(2931), SITE(90881)), Value(0.02), 1)) || less(get(o_62144, NM(1281), SITE(90882)), Value(0.02), 1)) || less(get(o_62144, NM(1208), SITE(90883)), Value(0.1), 1))));
}
// chair 51328
Value w9868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62233 = c[0]; Value e_62234 = c[1]; Value c2_62235 = c[2]; Value P15_62236 = c[3]; Value t_62237 = c[4]; 
(void)({ const Value t134201 = c2_62235; ({ const Value t134202[] = {Value((num(t_62237) * num(get(e_62234, NM(559), SITE(91128)))))}; invoke(t134201, NM(583), SITE(91129), t134202, uint32_t(1)); }); });
(void)({ const Value t134203 = self; ({ const Value t134204[] = {c2_62235, ({ const Value t134205[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_62236, undefined, t134205, uint32_t(1)); }), Value((-0.45))}; invoke(t134203, NM(567), SITE(91130), t134204, uint32_t(3)); }); });
return undefined;
}
// mirror 52669
Value w9976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63014 = c[0]; Value front6_63015 = c[1]; Value rear2_63016 = c[2]; Value y_63017 = c[3]; Value m3_63018 = c[4]; 
const Value t136238 = K_63014; needObject(t136238); Value c2_63019 = get(t136238, NM(154), SITE(92775)); Value css12_63020 = get(t136238, NM(248), SITE(92776)); Value LAMP9_63021 = get(t136238, NM(1353), SITE(92777)); Value RED20_63022 = get(t136238, NM(1355), SITE(92778)); Value L3_63023 = get(t136238, NM(186), SITE(92779)); Value here3_63024 = get(t136238, NM(145), SITE(92780)); double a2_63025 = ({ double t136240 = (0.8 * num(({ const Value t136239[] = {Value((num(get(L3_63023, NM(218), SITE(92781))) * 1.2))}; call(G.clamp4_224, undefined, t136239, uint32_t(1)); }))); (t136240 * num(get(here3_63024, NM(508), SITE(92782)))); }); double h4_63026 = Jmin(9.0, (0.5 * num(m3_63018))); double wob_63027 = (std::sin(num(add(Value((num(get(K_63014, NM(148), SITE(92783))) * 9.0)), front6_63015))) * 0.5);
for (Walk t136241(listed({listed({front6_63015, LAMP9_63021, Value(0.8)}), listed({rear2_63016, RED20_63022, Value(0.75)})})); t136241.next();) { const Value t136242 = listOf(t136241.now()); Value x_63028 = element(t136242, 0.0); Value col_63029 = element(t136242, 1.0); Value k_63030 = element(t136242, 2.0);
{
Value g_63031 = ({ const Value t136243 = c2_63019; ({ const Value t136244[] = {Value(0.0), y_63017, Value(0.0), add(y_63017, Value(h4_63026))}; invoke(t136243, NM(280), SITE(92784), t136244, uint32_t(4)); }); });
(void)({ const Value t136245 = g_63031; ({ const Value t136246[] = {Value(0.0), ({ const Value t136247[] = {col_63029, Value((num(k_63030) * a2_63025))}; call(css12_63020, undefined, t136247, uint32_t(2)); })}; invoke(t136245, NM(43), SITE(92785), t136246, uint32_t(2)); }); });
(void)({ const Value t136248 = g_63031; ({ const Value t136249[] = {Value(1.0), ({ const Value t136250[] = {col_63029, Value(0.0)}; call(css12_63020, undefined, t136250, uint32_t(2)); })}; invoke(t136248, NM(43), SITE(92786), t136249, uint32_t(2)); }); });
(void)({ const Value t136251 = g_63031; set(c2_63019, NM(25), t136251, SITE(92787)); t136251; });
(void)({ const Value t136252 = c2_63019; ({ const Value t136253[] = {Value(((num(x_63028) - 0.9) + wob_63027)), y_63017, Value(1.8), Value(h4_63026)}; invoke(t136252, NM(44), SITE(92788), t136253, uint32_t(4)); }); });
(void)({ const double t136254 = 0.4; set(c2_63019, NM(45), Value(t136254), SITE(92789)); t136254; });
(void)({ const Value t136255 = c2_63019; ({ const Value t136256[] = {Value(((num(x_63028) - 2.6) + wob_63027)), y_63017, Value(5.2), Value((h4_63026 * 0.7))}; invoke(t136255, NM(44), SITE(92790), t136256, uint32_t(4)); }); });
(void)({ const double t136257 = 1.0; set(c2_63019, NM(45), Value(t136257), SITE(92791)); t136257; });
}
}
return undefined;
}
// wrap2 52816
double f9985(double v_63165, double from4_63166, double n3_63167) { 
return (from4_63166 + Jmod((Jmod((v_63165 - from4_63166), n3_63167) + n3_63167), n3_63167));
}
// p 53149
Value w10009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63506 = c[0]; Value f3_63507 = c[1]; Value t136997 = c[2]; if (t136997.undef()) t136997 = Value(1.0); Value s2_63508 = t136997; Value lw_63509 = c[3]; 
Value x_63510 = get(self, NM(7), SITE(93389));
(void)({ const Value t136998 = x_63510; invoke(t136998, NM(174), SITE(93390), nullptr, uint32_t(0)); });
(void)({ const Value t136999 = q2_63506; ({ const Value t137000[] = {Value(function(w10010, "", 2, {x_63510}, 2))}; invoke(t136999, NM(21), SITE(93391), t137000, uint32_t(1)); }); });
(void)({ const Value t137001 = x_63510; invoke(t137001, NM(179), SITE(93392), nullptr, uint32_t(0)); });
if (truthy(f3_63507)) {
{
(void)({ const Value t137002 = f3_63507; set(x_63510, NM(25), t137002, SITE(93393)); t137002; });
(void)({ const Value t137003 = x_63510; invoke(t137003, NM(176), SITE(93394), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137004 = self; ({ const Value t137005[] = {s2_63508, lw_63509}; invoke(t137004, NM(254), SITE(93395), t137005, uint32_t(2)); }); });
return undefined;
}
// fires 53341
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value place9_63625 = c[0]; 
Value i_63626 = ({ const Value t137225[] = {place9_63625}; call(G.engineOf_92, undefined, t137225, uint32_t(1)); });
if (truthy(element(G.OWN5_1700, i_63626))) {
return element(G.OWN5_1700, i_63626);
}
const Value t137227 = listOf(({ const Value t137226 = element(G.ENGINES_1698, i_63626); truthy(t137226) ? t137226 : listed({Value(4.0), TX(1672)}); })); Value n3_63627 = element(t137227, 0.0); Value k_63628 = element(t137227, 1.0);
return ({ const Value t137229 = ({ Value t137228 = G.FIRES_1699; element(t137228, add(k_63628, n3_63627)); }); truthy(t137229) ? t137229 : TX(2); });
}
// gearbox 53442
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value p_63635 = c[0]; Value t137234 = c[1]; if (t137234.undef()) t137234 = Value(object()); Value s2_63636 = t137234; 
if (truthy(get(s2_63636, NM(141), SITE(93537)))) {
{
(void)({ const Value t137235 = p_63635; ({ const Value t137236[] = {TX(7081), ({ const Value t137237 = p_63635; ({ const Value t137238[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(7082)}), listed({Value(1.0), TX(1683)})}; invoke(t137237, NM(251), SITE(93538), t137238, uint32_t(6)); }); })}; invoke(t137235, NM(232), SITE(93539), t137236, uint32_t(2)); }); });
(void)({ const Value t137239 = p_63635; ({ const Value t137240[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1676)}; invoke(t137239, NM(137), SITE(93540), t137240, uint32_t(4)); }); });
(void)({ const Value t137241 = p_63635; ({ const Value t137242[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1680)}; invoke(t137241, NM(137), SITE(93541), t137242, uint32_t(4)); }); });
(void)({ const Value t137243 = p_63635; ({ const Value t137244[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1687)}; invoke(t137243, NM(152), SITE(93542), t137244, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t137245 = p_63635; ({ const Value t137246[] = {TX(7083), ({ const Value t137247 = p_63635; ({ const Value t137248[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(7082)}), listed({Value(1.0), TX(1683)})}; invoke(t137247, NM(251), SITE(93543), t137248, uint32_t(6)); }); })}; invoke(t137245, NM(232), SITE(93544), t137246, uint32_t(2)); }); });
(void)({ const Value t137249 = p_63635; ({ const Value t137250[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1683}; invoke(t137249, NM(152), SITE(93545), t137250, uint32_t(5)); }); });
for (Walk t137251(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t137251.next();) { Value a2_63637 = t137251.now();
(void)({ const Value t137252 = p_63635; ({ const Value t137253[] = {listed({listed({a2_63637, Value(0.09)}), listed({a2_63637, Value(0.28)})}), TX(7084), Value(0.01)}; invoke(t137252, NM(198), SITE(93546), t137253, uint32_t(3)); }); });
}
(void)({ const Value t137254 = p_63635; ({ const Value t137255[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1687)}; invoke(t137254, NM(152), SITE(93547), t137255, uint32_t(5)); }); });
(void)({ const Value t137256 = p_63635; ({ const Value t137257[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1683, Value(0.016)}; invoke(t137256, NM(270), SITE(93548), t137257, uint32_t(3)); }); });
(void)({ const Value t137258 = p_63635; ({ const Value t137259[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1688}; invoke(t137258, NM(137), SITE(93549), t137259, uint32_t(4)); }); });
}
}
if (truthy(get(s2_63636, NM(388), SITE(93550)))) {
{
double X_63638 = (truthy(get(s2_63636, NM(141), SITE(93551))) ? 0.2 : 0.3);
(void)({ const Value t137260 = p_63635; ({ const Value t137261[] = {Value(X_63638), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1683}; invoke(t137260, NM(152), SITE(93552), t137261, uint32_t(5)); }); });
}
}
return undefined;
}
// dog 53785
Value w10079(const Call& c) { (void)c;     Value p_63787 = c[0]; Value t137805 = c[1]; if (t137805.undef()) t137805 = Value(object()); Value s2_63788 = t137805; 
Value f3_63789 = TX(7178); Value d_63790 = TX(7179); Value w_63791 = TX(7180); Value t_63792 = ({ const Value t137806 = get(s2_63788, NM(147), SITE(93841)); truthy(t137806) ? t137806 : Value(0.0); }); double br_63793 = (std::sin((num(t_63792) * 2.1)) * 0.008); double tail3_63794 = (truthy(get(s2_63788, NM(783), SITE(93843))) ? ({ double t137807 = (std::sin((num(t_63792) * 15.0)) * 0.12); (t137807 * num(get(s2_63788, NM(783), SITE(93842)))); }) : 0.0);
if ((equal(get(s2_63788, NM(1759), SITE(93844)), TX(66)) || equal(get(s2_63788, NM(1759), SITE(93845)), TX(921)))) {
{
if (equal(get(s2_63788, NM(1759), SITE(93846)), TX(921))) {
{
(void)({ const Value t137808 = p_63787; ({ const Value t137809[] = {glue({TX(7181), Value((0.04 + tail3_63794)), TX(7182), Value((0.1 + tail3_63794))}), Value(0.0), f3_63789, Value(0.035)}; invoke(t137808, NM(232), SITE(93847), t137809, uint32_t(4)); }); });
(void)({ const Value t137810 = p_63787; ({ const Value t137811[] = {TX(7183), f3_63789}; invoke(t137810, NM(232), SITE(93848), t137811, uint32_t(2)); }); });
(void)({ const Value t137812 = p_63787; ({ const Value t137813[] = {TX(7184), w_63791, Value(0.0)}; invoke(t137812, NM(232), SITE(93849), t137813, uint32_t(3)); }); });
(void)({ const Value t137814 = p_63787; ({ const Value t137815[] = {Value(0.12), Value(0.55), Value(function(w10080, "", 1, {s2_63788, f3_63789, d_63790, w_63791}, 2)), Value((truthy(get(s2_63788, NM(665), SITE(93850))) ? 0.35 : 0.0))}; invoke(t137814, NM(447), SITE(93851), t137815, uint32_t(4)); }); });
return undefined;
}
}
Value a2_63795 = ({ const Value t137816 = get(s2_63788, NM(136), SITE(93852)); truthy(t137816) ? t137816 : Value(0.0); });
for (Walk t137817(listed({listed({Value((-0.24)), Value(0.4), d_63790}), listed({Value(0.17), Value(1.9), d_63790}), listed({Value((-0.19)), Value(3.5), f3_63789}), listed({Value(0.22), Value(5.0), f3_63789})})); t137817.next();) { const Value t137818 = listOf(t137817.now()); Value x_63797 = element(t137818, 0.0); Value q2_63798 = element(t137818, 1.0); Value c2_63799 = element(t137818, 2.0);
{
double S37_63800 = (std::sin(num(add(a2_63795, q2_63798))) * 0.1);
(void)({ const Value t137819 = p_63787; ({ const Value t137820[] = {listed({listed({x_63797, Value(0.28)}), listed({Value((num(add(x_63797, Value((S37_63800 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_63797, Value(S37_63800)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_63795, q2_63798)))) * 0.04)))})}), c2_63799, Value(0.045)}; invoke(t137819, NM(270), SITE(93853), t137820, uint32_t(3)); }); });
}
}
(void)({ const Value t137821 = p_63787; ({ const Value t137822[] = {glue({TX(7185), Value((0.46 + tail3_63794)), TX(7186), Value((0.55 + tail3_63794))}), Value(0.0), f3_63789, Value(0.035)}; invoke(t137821, NM(232), SITE(93854), t137822, uint32_t(4)); }); });
(void)({ const Value t137823 = p_63787; ({ const Value t137824[] = {TX(7187), f3_63789}; invoke(t137823, NM(232), SITE(93855), t137824, uint32_t(2)); }); });
(void)({ const Value t137825 = p_63787; ({ const Value t137826[] = {TX(7188), w_63791, Value(0.0)}; invoke(t137825, NM(232), SITE(93856), t137826, uint32_t(3)); }); });
(void)({ const Value t137827 = p_63787; ({ const Value t137828[] = {Value(0.33), Value(0.47), Value(function(w10081, "", 1, {s2_63788, f3_63789, d_63790, w_63791}, 2)), Value((truthy(get(s2_63788, NM(468), SITE(93857))) ? (-0.6) : 0.0))}; invoke(t137827, NM(447), SITE(93858), t137828, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t137829 = p_63787; ({ const Value t137830[] = {glue({TX(7189), Value((0.04 + (tail3_63794 * 0.6))), TX(7190), Value((0.1 + tail3_63794))}), Value(0.0), f3_63789, Value(0.04)}; invoke(t137829, NM(232), SITE(93859), t137830, uint32_t(4)); }); });
(void)({ const Value t137831 = p_63787; ({ const Value t137832[] = {glue({TX(7191), Value((0.2 + br_63793)), TX(1698), Value((0.24 + br_63793)), TX(7192), Value((0.25 + br_63793)), TX(7193)}), f3_63789}; invoke(t137831, NM(232), SITE(93860), t137832, uint32_t(2)); }); });
(void)({ const Value t137833 = p_63787; ({ const Value t137834[] = {glue({TX(7194)}), f3_63789}; invoke(t137833, NM(232), SITE(93861), t137834, uint32_t(2)); }); });
(void)({ const Value t137835 = p_63787; ({ const Value t137836[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_63791, Value(0.045)}; invoke(t137835, NM(270), SITE(93862), t137836, uint32_t(3)); }); });
if (equal(get(s2_63788, NM(1759), SITE(93863)), TX(835))) {
(void)({ const Value t137837 = p_63787; ({ const Value t137838[] = {Value(0.55), Value(0.25), Value(function(w10082, "", 1, {s2_63788, f3_63789, d_63790, w_63791}, 2))}; invoke(t137837, NM(447), SITE(93864), t137838, uint32_t(3)); }); });
} else {
(void)({ const Value t137839 = p_63787; ({ const Value t137840[] = {Value(0.56), Value(0.1), Value(function(w10083, "", 1, {s2_63788, f3_63789, d_63790, w_63791}, 2)), Value((-0.12))}; invoke(t137839, NM(447), SITE(93865), t137840, uint32_t(4)); }); });
}
return undefined;
}
// function 54877
Value w10181(const Call& c) { (void)c;     Value v_64135 = c[0]; 
return Value((num(v_64135) * 0.9));
}
// function 56963
Value w10298(const Call& c) { (void)c;     Value q2_64833 = c[0]; 
return element(q2_64833, 3.0);
}
// function 62071
Value w10353(const Call& c) { (void)c;   const Value x_65179 = c.fn->held_()[0];  Value q2_65181 = c[0]; 
return Value(equal(element(q2_65181, 0.0), x_65179));
}
// function 62189
Value w10363(const Call& c) { (void)c;     const Value t141080 = listOf(c[0]); Value x_65270 = element(t141080, 0.0); Value y_65271 = element(t141080, 1.0); 
return listed({x_65270, y_65271});
}
// kerbstones 63972
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_66239 = c[0]; Value q2_66240 = c[1]; Value T5_66241 = c[2]; 
Value P15_66242 = f128(K_66239, T5_66241, undefined);
{ double e_66243 = 0.0;
for (; (e_66243 < 12.0); (e_66243 = (e_66243 + 1.0))) {
{
const Value t143263 = listOf(({ const Value t143260 = T5_66241; ({ const Value t143261[] = {({ Value t143262 = get(q2_66240, NM(77), SITE(97201)); add(t143262, Value(((e_66243 - 5.5) * 3.2))); })}; invoke(t143260, NM(53), SITE(97202), t143261, uint32_t(1)); }); })); Value x_66244 = element(t143263, 0.0); Value y_66245 = element(t143263, 1.0); Value Q4_66246 = f128(K_66239, ({ Obj* t143264 = object(3); copyInto(t143264, T5_66241); t143264->put(NM(7), x_66244); t143264->put(NM(8), y_66245); Value{t143264}; }), undefined); double h4_66247 = (0.75 + (0.2 * num(({ const Value t143265[] = {get(q2_66240, NM(135), SITE(97203)), Value(e_66243)}; call(G.hash_228, undefined, t143265, uint32_t(2)); }))));
(void)({ const Value t143266 = Q4_66246; ({ const Value t143267[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_66247 * 0.8))}), listed({Value((-0.1)), Value(h4_66247)}), listed({Value(0.12), Value((h4_66247 * 0.98))}), listed({Value(0.22), Value((h4_66247 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t143266, NM(260), SITE(97204), t143267, uint32_t(2)); }); });
if (less(get(K_66239, NM(347), SITE(97205)), Value(0.3), 1)) {
(void)({ const Value t143268 = Q4_66246; ({ const Value t143269[] = {Value((-0.2)), Value((h4_66247 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t143268, NM(107), SITE(97206), t143269, uint32_t(6)); }); });
}
}
} }
(void)({ P15_66242; undefined; });
return undefined;
}
// oldstation 65213
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_66669 = c[0]; Value i_66670 = c[1]; Value T5_66671 = c[2]; 
const Value t144166 = T5_66671; needObject(t144166); Value r_66672 = get(t144166, NM(152), SITE(97714)); double dir_66673 = (less(({ const Value t144167[] = {Value(1.0)}; call(r_66672, undefined, t144167, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_66674 = ({ const Value t144168[] = {K_66669, get(T5_66671, NM(108), SITE(97715)), add(get(T5_66671, NM(8), SITE(97716)), Value(1.0)), get(T5_66671, NM(250), SITE(97717)), get(T5_66671, NM(48), SITE(97718)), Value(dir_66673)}; call(G.pen4_2079, undefined, t144168, uint32_t(6)); }); Value mat5_66675 = ({ const Value t144169[] = {K_66669}; call(G.near5_2077, undefined, t144169, uint32_t(1)); }); Value wall5_66676 = ({ const Value t144170[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_66675, undefined, t144170, uint32_t(1)); }); Value rust2_66677 = ({ const Value t144171[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_66675, undefined, t144171, uint32_t(1)); }); Value dark5_66678 = ({ const Value t144172[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_66675, undefined, t144172, uint32_t(1)); }); const Value t144173 = K_66669; needObject(t144173); Value c2_66679 = get(t144173, NM(154), SITE(97719));
(void)({ const double t144174 = 1.0; set(c2_66679, NM(177), Value(t144174), SITE(97720)); t144174; });
(void)({ const Value t144175 = P15_66674; ({ const Value t144176[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall5_66676}; invoke(t144175, NM(107), SITE(97721), t144176, uint32_t(5)); }); });
(void)({ const Value t144177 = P15_66674; ({ const Value t144178[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t144179[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_66675, undefined, t144179, uint32_t(1)); })}; invoke(t144177, NM(260), SITE(97722), t144178, uint32_t(2)); }); });
(void)({ const Value t144180 = P15_66674; ({ const Value t144181[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_66678}; invoke(t144180, NM(107), SITE(97723), t144181, uint32_t(5)); }); });
(void)({ const Value t144182 = P15_66674; ({ const Value t144183[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_66678}; invoke(t144182, NM(107), SITE(97724), t144183, uint32_t(5)); }); });
(void)({ const Value t144184 = P15_66674; ({ const Value t144185[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t144186[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_66675, undefined, t144186, uint32_t(1)); }), Value(1.6)}; invoke(t144184, NM(261), SITE(97725), t144185, uint32_t(3)); }); });
(void)({ const Value t144187 = P15_66674; ({ const Value t144188[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_66678}; invoke(t144187, NM(107), SITE(97726), t144188, uint32_t(5)); }); });
if (less(get(T5_66671, NM(250), SITE(97727)), Value(3.4), 1)) {
{
(void)({ const Value t144189 = P15_66674; ({ const Value t144190[] = {TX(123), Value(6.2), Value(3.35), Value(0.72), ({ const Value t144191 = K_66669; ({ const Value t144192[] = {G.WHITE10_2072, Value(0.42)}; invoke(t144191, NM(248), SITE(97728), t144192, uint32_t(2)); }); })}; invoke(t144189, NM(37), SITE(97729), t144190, uint32_t(5)); }); });
(void)({ const Value t144193 = P15_66674; ({ const Value t144194[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t144195 = K_66669; ({ const Value t144196[] = {G.BLACK8_2074, Value(0.35)}; invoke(t144195, NM(248), SITE(97730), t144196, uint32_t(2)); }); }), Value(0.8)}; invoke(t144193, NM(261), SITE(97731), t144194, uint32_t(3)); }); });
}
}
(void)({ const Value t144197 = P15_66674; ({ const Value t144198[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_66677}; invoke(t144197, NM(260), SITE(97732), t144198, uint32_t(2)); }); });
(void)({ const Value t144199 = P15_66674; ({ const Value t144200[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t144201[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_66675, undefined, t144201, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T5_66671, NM(250), SITE(97733))))))}; invoke(t144199, NM(261), SITE(97734), t144200, uint32_t(3)); }); });
for (Walk t144202(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t144202.next();) { const Value t144203 = listOf(t144202.now()); Value a2_66681 = element(t144203, 0.0); Value col_66682 = element(t144203, 1.0);
{
(void)({ const Value t144204 = P15_66674; ({ const Value t144205[] = {Value((num(a2_66681) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t144206[] = {col_66682}; call(mat5_66675, undefined, t144206, uint32_t(1)); })}; invoke(t144204, NM(107), SITE(97735), t144205, uint32_t(5)); }); });
(void)({ const Value t144207 = P15_66674; ({ const Value t144208[] = {Value((num(a2_66681) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t144209[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_66675, undefined, t144209, uint32_t(1)); })}; invoke(t144207, NM(107), SITE(97736), t144208, uint32_t(5)); }); });
(void)({ const Value t144210 = P15_66674; ({ const Value t144211[] = {a2_66681, Value(2.22), Value(0.28), ({ const Value t144212[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66675, undefined, t144212, uint32_t(1)); }), Value(true)}; invoke(t144210, NM(246), SITE(97737), t144211, uint32_t(5)); }); });
(void)({ const Value t144213 = P15_66674; ({ const Value t144214[] = {listed({listed({listed({add(a2_66681, Value(0.3)), Value(1.3)}), listed({add(a2_66681, Value(0.62)), Value(0.8)}), listed({add(a2_66681, Value(0.5)), Value(0.25)})})}), dark5_66678, Value(1.0)}; invoke(t144213, NM(261), SITE(97738), t144214, uint32_t(3)); }); });
}
}
Value Q4_66680 = ({ const Value t144215[] = {K_66669, ({ const Value t144216 = P15_66674; ({ const Value t144217[] = {Value((-13.5))}; invoke(t144216, NM(108), SITE(97739), t144217, uint32_t(1)); }); }), ({ const Value t144218 = P15_66674; ({ const Value t144219[] = {Value(0.0)}; invoke(t144218, NM(256), SITE(97740), t144219, uint32_t(1)); }); }), get(T5_66671, NM(250), SITE(97741)), get(T5_66671, NM(48), SITE(97742)), Value(dir_66673)}; call(G.pen4_2079, undefined, t144215, uint32_t(6)); });
(void)({ const Value t144220 = Q4_66680; ({ const Value t144221[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_66677}; invoke(t144220, NM(260), SITE(97743), t144221, uint32_t(2)); }); });
(void)({ const Value t144222 = Q4_66680; ({ const Value t144223[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_66678}; invoke(t144222, NM(260), SITE(97744), t144223, uint32_t(2)); }); });
(void)({ const Value t144224 = Q4_66680; ({ const Value t144225[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t144226[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_66675, undefined, t144226, uint32_t(1)); })}; invoke(t144224, NM(107), SITE(97745), t144225, uint32_t(5)); }); });
(void)({ const Value t144227 = Q4_66680; ({ const Value t144228[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t144229[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_66675, undefined, t144229, uint32_t(1)); })}; invoke(t144227, NM(107), SITE(97746), t144228, uint32_t(5)); }); });
(void)({ const Value t144230 = P15_66674; ({ const Value t144231[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t144232[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_66675, undefined, t144232, uint32_t(1)); })}; invoke(t144230, NM(107), SITE(97747), t144231, uint32_t(5)); }); });
(void)({ const Value t144233 = P15_66674; ({ const Value t144234[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t144235[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_66675, undefined, t144235, uint32_t(1)); })}; invoke(t144233, NM(260), SITE(97748), t144234, uint32_t(2)); }); });
return undefined;
}
// headframe 65286
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value K_66701 = c[0]; Value i_66702 = c[1]; Value T5_66703 = c[2]; 
const Value t144308 = T5_66703; needObject(t144308); Value r_66704 = get(t144308, NM(152), SITE(97789)); Value P15_66705 = ({ const Value t144309[] = {K_66701, get(T5_66703, NM(108), SITE(97790)), add(get(T5_66703, NM(8), SITE(97791)), Value(1.0)), get(T5_66703, NM(250), SITE(97792)), get(T5_66703, NM(48), SITE(97793)), Value((less(({ const Value t144310[] = {Value(1.0)}; call(r_66704, undefined, t144310, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2079, undefined, t144309, uint32_t(6)); }); Value wood4_66706 = ({ const Value t144311 = T5_66703; ({ const Value t144312[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t144311, NM(255), SITE(97794), t144312, uint32_t(1)); }); }); Value rust2_66707 = ({ const Value t144313 = T5_66703; ({ const Value t144314[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t144313, NM(255), SITE(97795), t144314, uint32_t(1)); }); });
(void)({ const double t144315 = 0.9; set(get(K_66701, NM(154), SITE(97796)), NM(177), Value(t144315), SITE(97797)); t144315; });
for (Walk t144316(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t144316.next();) { const Value t144317 = listOf(t144316.now()); Value a2_66708 = element(t144317, 0.0); Value w_66709 = element(t144317, 1.0); Value h4_66710 = element(t144317, 2.0);
(void)({ const Value t144318 = P15_66705; ({ const Value t144319[] = {listed({listed({Value((num(a2_66708) - (num(w_66709) / 2.0))), Value((-1.0))}), listed({Value((num(a2_66708) - (num(w_66709) * 0.1))), h4_66710}), listed({add(a2_66708, Value((num(w_66709) * 0.12))), Value((num(h4_66710) * 0.96))}), listed({add(a2_66708, Value((num(w_66709) / 2.0))), Value((-1.0))})}), ({ const Value t144320 = T5_66703; ({ const Value t144321[] = {(less(({ const Value t144322[] = {Value(2.0)}; call(r_66704, undefined, t144322, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t144320, NM(255), SITE(97798), t144321, uint32_t(1)); }); })}; invoke(t144318, NM(260), SITE(97799), t144319, uint32_t(2)); }); });
}
(void)({ const Value t144323 = P15_66705; ({ const Value t144324[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t144325 = T5_66703; ({ const Value t144326[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t144325, NM(255), SITE(97800), t144326, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T5_66703, NM(250), SITE(97801))))))}; invoke(t144323, NM(261), SITE(97802), t144324, uint32_t(3)); }); });
(void)({ const Value t144327 = P15_66705; ({ const Value t144328[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t144327, NM(246), SITE(97803), t144328, uint32_t(5)); }); });
(void)({ const Value t144329 = P15_66705; ({ const Value t144330[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t144329, NM(261), SITE(97804), t144330, uint32_t(1)); }); });
(void)({ const Value t144331 = P15_66705; ({ const Value t144332[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_66706}; invoke(t144331, NM(107), SITE(97805), t144332, uint32_t(5)); }); });
(void)({ const Value t144333 = P15_66705; ({ const Value t144334[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_66707}; invoke(t144333, NM(260), SITE(97806), t144334, uint32_t(2)); }); });
(void)({ const Value t144335 = P15_66705; ({ const Value t144336[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t144335, NM(261), SITE(97807), t144336, uint32_t(1)); }); });
(void)({ const Value t144337 = P15_66705; ({ const Value t144338[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_66707}; invoke(t144337, NM(107), SITE(97808), t144338, uint32_t(5)); }); });
(void)({ const Value t144339 = P15_66705; ({ const Value t144340[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t144341 = T5_66703; ({ const Value t144342[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t144341, NM(255), SITE(97809), t144342, uint32_t(1)); }); })}; invoke(t144339, NM(260), SITE(97810), t144340, uint32_t(2)); }); });
(void)({ const Value t144343 = P15_66705; ({ const Value t144344[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t144345 = T5_66703; ({ const Value t144346[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t144345, NM(255), SITE(97811), t144346, uint32_t(1)); }); })}; invoke(t144343, NM(107), SITE(97812), t144344, uint32_t(5)); }); });
(void)({ const Value t144347 = T5_66703; ({ const Value t144348[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t144347, NM(1126), SITE(97813), t144348, uint32_t(3)); }); });
return undefined;
}
// function 65671
Value w10699(const Call& c) { (void)c;   const Value K_66921 = c.fn->held_()[0]; const Value i_66922 = c.fn->held_()[1];  Value X_66930 = c[0]; 
return ({ const Value t145250 = get(K_66921, NM(78), SITE(98378)); ({ const Value t145251[] = {X_66930, Value((num(get(i_66922, NM(133), SITE(98379))) - 2.0))}; invoke(t145250, NM(53), SITE(98380), t145251, uint32_t(2)); }); });
}
// mat5 66236
Value f10760(Value q2_67283, Value K_67273, Value T5_67276) { 
return ({ const Value t146205 = K_67273; ({ const Value t146206[] = {({ const Value t146207 = T5_67276; ({ const Value t146208[] = {q2_67283}; invoke(t146207, NM(663), SITE(99061), t146208, uint32_t(1)); }); })}; invoke(t146205, NM(248), SITE(99062), t146206, uint32_t(1)); }); });
}
// function 68190
Value w10901(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67765 = c.fn->held_()[0]; const Value i_67766 = c.fn->held_()[1]; const Value z_67767 = c.fn->held_()[2];  const Value t146922 = listOf(c[0]); Value d_67769 = element(t146922, 0.0); Value o_67770 = element(t146922, 1.0); Value e_67771 = c[1]; 
if (equal(get(o_67770, NM(138), SITE(99440)), TX(921))) {
(void)({ const Value t146923[] = {K_67765, add(get(i_67766, NM(77), SITE(99441)), d_67769), z_67767, ({ const Value t146924 = get(o_67770, NM(139), SITE(99442)); truthy(t146924) ? t146924 : Value(1.0); }), add(get(i_67766, NM(131), SITE(99443)), e_67771)}; call(G.chair_2251, undefined, t146923, uint32_t(5)); });
}
(void)({ const Value t146925 = K_67765; ({ const Value t146926[] = {add(get(i_67766, NM(77), SITE(99444)), d_67769), z_67767, ({ Obj* t146927 = object(2); copyInto(t146927, ({ const Value t146928 = K_67765; ({ const Value t146929[] = {({ Value t146930 = get(i_67766, NM(131), SITE(99445)); add(t146930, Value((num(e_67771) * 7.0))); })}; invoke(t146928, NM(368), SITE(99446), t146929, uint32_t(1)); }); })); copyInto(t146927, o_67770); Value{t146927}; })}; invoke(t146925, NM(151), SITE(99447), t146926, uint32_t(3)); }); });
return undefined;
}
// function 68277
Value w10917(const Call& c) { (void)c;   const Value R4_67857 = c.fn->held_()[0];  Value p_67864 = c[0]; 
return ({ Arr* t147119 = array(1); spread(t147119, p_67864); const Value t147119r = call(R4_67857, undefined, t147119->a, uint32_t(t147119->n)); keep(t147119); t147119r; });
}
// L3 69668
Value f11043(Value l_68700, double w_68701, Value k_68702, Value c2_68694, Value x_68696, Value d_68692, double m3_68695, Value y_68697, Value K_68689) { 
(void)({ const Value t149581 = c2_68694; invoke(t149581, NM(174), SITE(101016), nullptr, uint32_t(0)); });
(void)({ const Value t149582 = l_68700; ({ const Value t149583[] = {Value(function(w11044, "", 2, {c2_68694, x_68696, d_68692, Value(m3_68695), y_68697}, 2))}; invoke(t149582, NM(21), SITE(101017), t149583, uint32_t(1)); }); });
(void)({ const double t149584 = w_68701; set(c2_68694, NM(177), Value(t149584), SITE(101018)); t149584; });
(void)({ const Value t149589 = ({ const Value t149585 = K_68689; ({ const Value t149586[] = {({ const Value t149587 = get(K_68689, NM(186), SITE(101019)); ({ const Value t149588[] = {k_68702}; invoke(t149587, NM(282), SITE(101020), t149588, uint32_t(1)); }); })}; invoke(t149585, NM(248), SITE(101021), t149586, uint32_t(1)); }); }); set(c2_68694, NM(173), t149589, SITE(101022)); t149589; });
(void)({ const Value t149590 = c2_68694; invoke(t149590, NM(178), SITE(101023), nullptr, uint32_t(0)); });
return undefined;
}
// prospector 70631
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value K_69329 = c[0]; Value q2_69330 = c[1]; Value T5_69331 = c[2]; 
Value P15_69332 = f128(K_69329, T5_69331, undefined);
(void)({ const Value t151051[] = {P15_69332, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2266, undefined, t151051, uint32_t(5)); });
(void)({ const Value t151052[] = {K_69329, P15_69332, Value((-4.6)), Value(1.4), get(q2_69330, NM(135), SITE(101968))}; call(G.creek_2260, undefined, t151052, uint32_t(5)); });
(void)({ const Value t151053[] = {K_69329, q2_69330, Value((-0.3)), made(SHAPE(1742), {TX(834), Value((-1.0)), Value(2.0), TX(7489), TX(7943)})}; call(G.doer_2259, undefined, t151053, uint32_t(4)); });
(void)({ const Value t151054 = P15_69332; ({ const Value t151055[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t151054, NM(260), SITE(101969), t151055, uint32_t(2)); }); });
(void)({ const Value t151056 = K_69329; ({ const Value t151057[] = {TX(816), add(get(q2_69330, NM(77), SITE(101970)), Value(2.4)), get(q2_69330, NM(133), SITE(101971)), made(SHAPE(1743), {Value(1.0), TX(7944), Value(0.3), get(K_69329, NM(148), SITE(101972))})}; invoke(t151056, NM(973), SITE(101973), t151057, uint32_t(4)); }); });
(void)({ const Value t151058 = P15_69332; ({ const Value t151059[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t151058, NM(107), SITE(101974), t151059, uint32_t(5)); }); });
(void)({ const Value t151060 = P15_69332; ({ const Value t151061[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_69332, NM(254), SITE(101975)), Value(1.0)}; invoke(t151060, NM(261), SITE(101976), t151061, uint32_t(3)); }); });
return undefined;
}
// function 71249
Value w11229(const Call& c) { (void)c;   const double W9_69734 = num(c.fn->held_()[0]); const double u_69748 = num(c.fn->held_()[1]); const double vx_69736 = num(c.fn->held_()[2]); const double vy_69737 = num(c.fn->held_()[3]);  Value v_69749 = c[0]; 
double a2_69750 = (M_PI * (1.0 - num(v_69749)));
return f11226((std::cos(a2_69750) * W9_69734), (15.0 + (std::sin(a2_69750) * 12.0)), Value(u_69748), vx_69736, vy_69737);
}
// aloe 72443
Value w11336(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153092[] = {Value(6.0), G.aloe_2327}; call(G.set6_2306, undefined, t153092, uint32_t(2)); });
}
// wheel5 73363
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K_70835 = c[0]; Value P15_70836 = c[1]; Value x_70837 = c[2]; Value y_70838 = c[3]; Value r_70839 = c[4]; Value n3_70840 = c[5]; Value col_70841 = c[6]; 
Value t_70842 = ({ const Value t154487 = K_70835; ({ const Value t154488[] = {TX(8063), Value((num(({ const Value t154489[] = {get(get(K_70835, NM(145), SITE(103962)), NM(334), SITE(103963)), Value(0.8), Value(9.0)}; call(G.clamp4_224, undefined, t154489, uint32_t(3)); })) * 0.32))}; invoke(t154487, NM(380), SITE(103964), t154488, uint32_t(2)); }); }); Value l_70843 = Value(array());
{ double j_70844 = 0.0;
for (; less(Value(j_70844), n3_70840, 0); (j_70844 = (j_70844 + 1.0))) {
{
Value a2_70845 = add(t_70842, Value((({ double t154491 = j_70844; (t154491 * G.TAU38_2337); }) / num(n3_70840))));
(void)({ const Value t154492 = l_70843; ({ const Value t154493[] = {listed({listed({add(x_70837, Value(((std::cos(num(a2_70845)) * num(r_70839)) * 0.22))), add(y_70838, Value(((std::sin(num(a2_70845)) * num(r_70839)) * 0.24)))}), listed({add(x_70837, Value((std::cos(num(a2_70845)) * num(r_70839)))), add(y_70838, Value(((std::sin(num(a2_70845)) * num(r_70839)) * 1.06)))})})}; invoke(t154492, NM(2), SITE(103965), t154493, uint32_t(1)); }); });
}
} }
(void)({ const Value t154494 = P15_70836; ({ const Value t154495[] = {l_70843, col_70841, Value(Jmax(1.1, (((0.3 * num(get(P15_70836, NM(250), SITE(103966)))) * num(r_70839)) / 1.6)))}; invoke(t154494, NM(261), SITE(103967), t154495, uint32_t(3)); }); });
(void)({ const Value t154496 = get(K_70835, NM(154), SITE(103968)); invoke(t154496, NM(174), SITE(103969), nullptr, uint32_t(0)); });
(void)({ const Value t154497 = get(K_70835, NM(154), SITE(103970)); ({ const Value t154498[] = {({ const Value t154499 = P15_70836; ({ const Value t154500[] = {x_70837}; invoke(t154499, NM(108), SITE(103971), t154500, uint32_t(1)); }); }), ({ const Value t154501 = P15_70836; ({ const Value t154502[] = {y_70838}; invoke(t154501, NM(256), SITE(103972), t154502, uint32_t(1)); }); }), Value(({ double t154503 = (num(r_70839) * 0.72); (t154503 * num(get(P15_70836, NM(250), SITE(103973)))); })), Value(({ double t154504 = (num(r_70839) * 0.76); (t154504 * num(get(P15_70836, NM(250), SITE(103974)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t154497, NM(175), SITE(103975), t154498, uint32_t(7)); }); });
(void)({ const Value t154505 = get(K_70835, NM(154), SITE(103976)); invoke(t154505, NM(178), SITE(103977), nullptr, uint32_t(0)); });
return undefined;
}
// greens 74849
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71541 = c[0]; 
const Value t156657 = S37_71541; needObject(t156657); Value P15_71542 = get(t156657, NM(663), SITE(105418)); Value mat5_71543 = get(t156657, NM(255), SITE(105419));
if (less(({ const Value t156658 = S37_71541; ({ const Value t156659[] = {Value(1.0)}; invoke(t156658, NM(152), SITE(105420), t156659, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t156660[] = {S37_71541, Value((-0.6)), ({ const Value t156661 = S37_71541; ({ const Value t156662[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156661, NM(946), SITE(105421), t156662, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t156660, uint32_t(3)); });
}
(void)({ const Value t156663 = P15_71542; ({ const Value t156664[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t156665[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_71543, undefined, t156665, uint32_t(1)); })}; invoke(t156663, NM(260), SITE(105422), t156664, uint32_t(2)); }); });
(void)({ const Value t156666 = S37_71541; ({ const Value t156667[] = {Value(function(w11600, "", 0, {S37_71541}, 2))}; invoke(t156666, NM(1064), SITE(105423), t156667, uint32_t(1)); }); });
(void)({ const Value t156668[] = {S37_71541, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2406, undefined, t156668, uint32_t(2)); });
return undefined;
}
// grain 74860
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71545 = c[0]; 
const Value t156682 = S37_71545; needObject(t156682); Value P15_71546 = get(t156682, NM(663), SITE(105433)); Value mat5_71547 = get(t156682, NM(255), SITE(105434));
(void)({ const Value t156683[] = {S37_71545, Value(0.0), Value(4.0), Value(2.1), ({ const Value t156684 = S37_71545; ({ const Value t156685[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156684, NM(946), SITE(105435), t156685, uint32_t(2)); }); })}; call(G.tarp_6603, undefined, t156683, uint32_t(5)); });
(void)({ const Value t156686 = S37_71545; ({ const Value t156687[] = {Value(function(w11602, "", 0, {S37_71545, P15_71546, mat5_71547}, 2))}; invoke(t156686, NM(1064), SITE(105436), t156687, uint32_t(1)); }); });
(void)({ const Value t156688[] = {S37_71545, Value((-0.4))}; call(G.seller_2405, undefined, t156688, uint32_t(2)); });
(void)({ const Value t156689[] = {S37_71545, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2406, undefined, t156689, uint32_t(2)); });
(void)({ const Value t156690 = S37_71545; ({ const Value t156691[] = {Value(0.2), Value(1.95)}; invoke(t156690, NM(1572), SITE(105437), t156691, uint32_t(2)); }); });
return undefined;
}
// box 75371
Value w11669(const Call& c) { (void)c; Value self = c.self;    Value a2_71764 = c[0]; Value b_71765 = c[1]; Value w_71766 = c[2]; Value h4_71767 = c[3]; Value f3_71768 = c[4]; Value s2_71769 = c[5]; 
(void)({ const Value t157374 = self; ({ const Value t157375[] = {listed({listed({a2_71764, b_71765}), listed({add(a2_71764, w_71766), b_71765}), listed({add(a2_71764, w_71766), add(b_71765, h4_71767)}), listed({a2_71764, add(b_71765, h4_71767)})}), f3_71768, s2_71769}; invoke(t157374, NM(260), SITE(105855), t157375, uint32_t(3)); }); });
return undefined;
}
// SHORE 75427
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71811 = c[0]; Value X_71812 = c[1]; 
return Value(({ double t157474 = (104.0 + (7.0 * num(({ const Value t157472[] = {sd_71811, Value(620.0), Value((num(X_71812) / 900.0))}; call(G.noise_229, undefined, t157472, uint32_t(3)); })))); (t157474 + (2.5 * num(({ const Value t157473[] = {sd_71811, Value(621.0), Value((num(X_71812) / 170.0))}; call(G.noise_229, undefined, t157473, uint32_t(3)); })))); }));
}
// function 76429
Value w11743(const Call& c) { (void)c;   const Value r_72128 = c.fn->held_()[0];  Value q2_72152 = c[0]; Value e_72153 = c[1]; 
return add(q2_72152, Value((2.0 * (num(({ const Value t158112[] = {add(Value(5.0), e_72153)}; call(r_72128, undefined, t158112, uint32_t(1)); })) - 0.5))));
}
// tw 76609
Value f11755(double a2_72274, double w_72275, double h4_72276, double u_72277, Value r_72266, Value P15_72268, Value st4_72269, Value K_72263, Value T5_72265) { Globals& G = *now_; 
Value l_72278 = listed({listed({Value((a2_72274 - w_72275)), Value(0.0)})}); double n3_72279 = 6.0;
{ double e_72281 = 0.0;
for (; (e_72281 <= n3_72279); (e_72281 = (e_72281 + 1.0))) {
{
double v_72282 = (e_72281 / n3_72279); double x_72283 = ((w_72275 * Jpow((1.0 - v_72282), 0.55)) * (1.0 - (0.06 * num(({ const Value t158526[] = {Value((u_72277 + e_72281))}; call(r_72266, undefined, t158526, uint32_t(1)); })))));
(void)({ const Value t158527 = l_72278; ({ const Value t158528[] = {listed({Value(((a2_72274 - x_72283) - 0.25)), Value(((h4_72276 * (0.3 + (0.7 * v_72282))) - 0.5))}), listed({Value((a2_72274 - x_72283)), Value((h4_72276 * (0.3 + (0.7 * v_72282))))})}; invoke(t158527, NM(2), SITE(106503), t158528, uint32_t(2)); }); });
}
} }
{ double e_72284 = n3_72279;
for (; (e_72284 >= 0.0); (e_72284 = (e_72284 - 1.0))) {
{
double v_72285 = (e_72284 / n3_72279); double x_72286 = ((w_72275 * Jpow((1.0 - v_72285), 0.55)) * (1.0 - (0.06 * num(({ const Value t158530[] = {Value(((u_72277 + 9.0) + e_72284))}; call(r_72266, undefined, t158530, uint32_t(1)); })))));
(void)({ const Value t158531 = l_72278; ({ const Value t158532[] = {listed({Value((a2_72274 + x_72286)), Value((h4_72276 * (0.3 + (0.7 * v_72285))))}), listed({Value(((a2_72274 + x_72286) + 0.25)), Value(((h4_72276 * (0.3 + (0.7 * v_72285))) - 0.5))})}; invoke(t158531, NM(2), SITE(106504), t158532, uint32_t(2)); }); });
}
} }
(void)({ const Value t158533 = l_72278; ({ const Value t158534[] = {listed({Value((a2_72274 + w_72275)), Value(0.0)})}; invoke(t158533, NM(2), SITE(106505), t158534, uint32_t(1)); }); });
(void)({ const Value t158535 = P15_72268; ({ const Value t158536[] = {l_72278, st4_72269}; invoke(t158535, NM(260), SITE(106506), t158536, uint32_t(2)); }); });
Value b_72280 = Value(array());
{ double e_72287 = 1.0;
for (; (e_72287 < 9.0); (e_72287 = (e_72287 + 1.0))) {
(void)({ const Value t158538 = b_72280; ({ const Value t158539[] = {listed({listed({Value((a2_72274 - ((w_72275 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_72287 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_72276 * e_72287) / 9.0))}), listed({Value((a2_72274 + ((w_72275 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_72287 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_72276 * e_72287) / 9.0))})})}; invoke(t158538, NM(2), SITE(106507), t158539, uint32_t(1)); }); });
} }
(void)({ const Value t158540 = P15_72268; ({ const Value t158541[] = {b_72280, ({ const Value t158542 = K_72263; ({ const Value t158543[] = {G.BLACK11_2419, Value(0.2)}; invoke(t158542, NM(248), SITE(106508), t158543, uint32_t(2)); }); }), Value(0.7)}; invoke(t158540, NM(261), SITE(106509), t158541, uint32_t(3)); }); });
if (((h4_72276 > 11.0) && less(get(T5_72265, NM(250), SITE(106510)), Value(1.6), 1))) {
{
(void)({ const Value t158544 = P15_72268; ({ const Value t158545[] = {listed({listed({Value((a2_72274 - 1.5)), Value((h4_72276 * 0.62))}), listed({Value((a2_72274 - 1.0)), Value((h4_72276 * 0.56)), Value((a2_72274 - 0.5)), Value((h4_72276 * 0.6))})}), null, ({ const Value t158546 = K_72263; ({ const Value t158547[] = {G.BLACK11_2419, Value(0.5)}; invoke(t158546, NM(248), SITE(106511), t158547, uint32_t(2)); }); })}; invoke(t158544, NM(501), SITE(106512), t158545, uint32_t(3)); }); });
(void)({ const Value t158548 = P15_72268; ({ const Value t158549[] = {listed({listed({Value((a2_72274 + 0.5)), Value((h4_72276 * 0.6))}), listed({Value((a2_72274 + 1.0)), Value((h4_72276 * 0.56)), Value((a2_72274 + 1.5)), Value((h4_72276 * 0.62))})}), null, ({ const Value t158550 = K_72263; ({ const Value t158551[] = {G.BLACK11_2419, Value(0.5)}; invoke(t158550, NM(248), SITE(106513), t158551, uint32_t(2)); }); })}; invoke(t158548, NM(501), SITE(106514), t158549, uint32_t(3)); }); });
(void)({ const Value t158552 = P15_72268; ({ const Value t158553[] = {listed({listed({Value((a2_72274 - 1.1)), Value((h4_72276 * 0.45))}), listed({Value(a2_72274), Value((h4_72276 * 0.41)), Value((a2_72274 + 1.1)), Value((h4_72276 * 0.45))})}), null, ({ const Value t158554 = K_72263; ({ const Value t158555[] = {G.BLACK11_2419, Value(0.5)}; invoke(t158554, NM(248), SITE(106515), t158555, uint32_t(2)); }); })}; invoke(t158552, NM(501), SITE(106516), t158553, uint32_t(3)); }); });
(void)({ const Value t158556 = P15_72268; ({ const Value t158557[] = {listed({listed({listed({Value((a2_72274 - 0.1)), Value((h4_72276 * 0.58))}), listed({Value((a2_72274 - 0.35)), Value((h4_72276 * 0.5))}), listed({Value((a2_72274 + 0.3)), Value((h4_72276 * 0.5))})})}), ({ const Value t158558 = K_72263; ({ const Value t158559[] = {G.BLACK11_2419, Value(0.4)}; invoke(t158558, NM(248), SITE(106517), t158559, uint32_t(2)); }); }), Value(0.8)}; invoke(t158556, NM(261), SITE(106518), t158557, uint32_t(3)); }); });
}
}
return undefined;
}
// hammocks 77148
Value w11792(const Call& c) { Globals& G = *now_; (void)c;     Value K_72660 = c[0]; Value q2_72661 = c[1]; Value T5_72662 = c[2]; 
const Value t159767 = T5_72662; needObject(t159767); Value r_72663 = get(t159767, NM(152), SITE(107294)); Value m3_72664 = get(t159767, NM(250), SITE(107295)); Value P15_72665 = ({ const Value t159768[] = {K_72660, get(T5_72662, NM(7), SITE(107296)), get(T5_72662, NM(8), SITE(107297)), m3_72664, get(T5_72662, NM(254), SITE(107298))}; call(G.pen5_2427, undefined, t159768, uint32_t(5)); }); Value f3_72666 = get(T5_72662, NM(176), SITE(107299)); const Value t159769 = K_72660; needObject(t159769); Value c2_72667 = get(t159769, NM(154), SITE(107300)); Value time_72668 = get(t159769, NM(148), SITE(107301));
(void)({ const Value t159770 = T5_72662; ({ const Value t159771[] = {get(T5_72662, NM(7), SITE(107302)), get(T5_72662, NM(8), SITE(107303)), Value(3.0)}; invoke(t159770, NM(330), SITE(107304), t159771, uint32_t(3)); }); });
(void)({ const double t159772 = 0.9; set(c2_72667, NM(177), Value(t159772), SITE(107305)); t159772; });
(void)({ const Value t159773 = P15_72665; ({ const Value t159774[] = {({ const Value t159775 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t159776[] = {Value(function(w11793, "", 1, {}, 2))}; invoke(t159775, NM(16), SITE(107306), t159776, uint32_t(1)); }); }), ({ const Value t159777[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_72666, undefined, t159777, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_72664))))}; invoke(t159773, NM(261), SITE(107307), t159774, uint32_t(3)); }); });
(void)({ const Value t159778 = P15_72665; ({ const Value t159779[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t159780[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_72666, undefined, t159780, uint32_t(1)); })}; invoke(t159778, NM(260), SITE(107308), t159779, uint32_t(2)); }); });
{ double j_72670 = 0.0;
for (; (j_72670 < 2.0); (j_72670 = (j_72670 + 1.0))) {
{
double a2_72671 = ((-3.0) + (j_72670 * 2.2)); double sw_72672 = (0.06 * std::sin(({ double t159782 = (num(time_72668) * 0.9); (t159782 + (j_72670 * 2.0)); }))); bool on13_72673 = less(({ const Value t159783[] = {Value((3.0 + j_72670))}; call(r_72663, undefined, t159783, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t159784 = P15_72665; ({ const Value t159785[] = {listed({listed({Value(a2_72671), Value(1.6)}), listed({Value(((a2_72671 + 1.1) + sw_72672)), Value((on13_72673 ? 0.3 : 0.62)), Value((a2_72671 + 2.2)), Value(1.6)}), listed({Value(((a2_72671 + 1.1) + sw_72672)), Value((on13_72673 ? 0.06 : 0.4)), Value(a2_72671), Value(1.6)})}), ({ const Value t159786[] = {({ Value t159788 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t159788, Jmod(double(i32(num(({ Value t159787 = get(q2_72661, NM(135), SITE(107309)); add(t159787, Value(j_72670)); }))) & i32(255.0)), 3.0)); })}; call(f3_72666, undefined, t159786, uint32_t(1)); })}; invoke(t159784, NM(501), SITE(107310), t159785, uint32_t(2)); }); });
if (on13_72673) {
{
(void)({ const Value t159789 = P15_72665; ({ const Value t159790[] = {listed({listed({Value((a2_72671 + 0.5)), Value(1.12)}), listed({Value(((a2_72671 + 1.1) + sw_72672)), Value(0.62), Value((a2_72671 + 1.62)), Value(1.0)})}), null, ({ const Value t159791[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_72666, undefined, t159791, uint32_t(1)); })}; invoke(t159789, NM(501), SITE(107311), t159790, uint32_t(3)); }); });
(void)({ const Value t159792 = P15_72665; ({ const Value t159793[] = {Value((a2_72671 + 0.46)), Value(1.17), Value(0.13), ({ const Value t159794[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72666, undefined, t159794, uint32_t(1)); })}; invoke(t159792, NM(246), SITE(107312), t159793, uint32_t(4)); }); });
(void)({ const Value t159795 = P15_72665; ({ const Value t159796[] = {listed({listed({listed({Value((a2_72671 + 1.6)), Value(1.0)}), listed({Value((a2_72671 + 1.95)), Value(1.2)})})}), ({ const Value t159797[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72666, undefined, t159797, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_72664))))}; invoke(t159795, NM(261), SITE(107313), t159796, uint32_t(3)); }); });
if (less(m3_72664, Value(7.0), 1)) {
(void)({ const Value t159798[] = {K_72660, ({ const Value t159799 = P15_72665; ({ const Value t159800[] = {Value((a2_72671 + 0.46))}; invoke(t159799, NM(108), SITE(107314), t159800, uint32_t(1)); }); }), ({ const Value t159801 = P15_72665; ({ const Value t159802[] = {Value(0.0)}; invoke(t159801, NM(256), SITE(107315), t159802, uint32_t(1)); }); }), m3_72664, Value(1.36), Value(0.2)}; call(G.cone4_2472, undefined, t159798, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t159803 = P15_72665; ({ const Value t159804[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t159805[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_72666, undefined, t159805, uint32_t(1)); })}; invoke(t159803, NM(107), SITE(107316), t159804, uint32_t(5)); }); });
(void)({ const Value t159806 = P15_72665; ({ const Value t159807[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t159808 = K_72660; ({ const Value t159809[] = {({ const Value t159810 = K_72660; ({ const Value t159811[] = {({ const Value t159812 = get(K_72660, NM(186), SITE(107317)); ({ const Value t159813[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t159812, NM(282), SITE(107318), t159813, uint32_t(1)); }); }), G.WARM14_2418, Value((0.6 * num(get(get(K_72660, NM(186), SITE(107319)), NM(218), SITE(107320)))))}; invoke(t159810, NM(249), SITE(107321), t159811, uint32_t(3)); }); })}; invoke(t159808, NM(248), SITE(107322), t159809, uint32_t(1)); }); })}; invoke(t159806, NM(107), SITE(107323), t159807, uint32_t(5)); }); });
(void)({ const Value t159814[] = {K_72660, add(get(q2_72661, NM(77), SITE(107324)), Value(5.0)), get(q2_72661, NM(133), SITE(107325)), get(q2_72661, NM(135), SITE(107326))}; call(G.scoot_2489, undefined, t159814, uint32_t(4)); });
return undefined;
}
// toddy 78052
Value w11854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t161050[] = {Value(5.0), ({ const Value t161051[] = {G.toddy_2507}; call(G.mid3_2456, undefined, t161051, uint32_t(1)); })}; call(G.set7_2435, undefined, t161050, uint32_t(2)); });
}
// verge3 79373
Value w11931(const Call& c) { (void)c;     Value K_73737 = c[0]; Value q2_73738 = c[1]; 
return Value(function(w11932, "", 1, {q2_73738, K_73737}, 2));
}
// by 81242
Value w12087(const Call& c) { (void)c;     Value dry6_74840 = c[0]; Value wet7_74841 = c[1]; Value t165965 = c[2]; if (t165965.undef()) t165965 = Value(1.0); Value most_74842 = t165965; 
return Value(function(w12088, "", 1, {dry6_74840, wet7_74841, most_74842}, 2));
}
// eve 81248
Value w12094(const Call& c) { (void)c;     Value e_74849 = c[0]; 
return Value((less(get(e_74849, NM(218), SITE(111163)), Value(0.35), 1) && less(get(get(e_74849, NM(145), SITE(111164)), NM(128), SITE(111165)), Value(0.2), 0)));
}
// function 82861
Value w12197(const Call& c) { (void)c;   const double w_75137 = num(c.fn->held_()[0]);  Value __75145 = c[0]; Value f3_75146 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_75146) * 3.1) + 9.3))}), listed({Value(w_75137), Value(((num(f3_75146) * 3.1) + 9.3))})});
}
// float 83931
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value K_75399 = c[0]; Value i_75400 = c[1]; Value T5_75401 = c[2]; Value t167057 = c[3]; if (t167057.undef()) t167057 = get(i_75400, NM(133), SITE(111726)); Value z_75402 = t167057; Value t167058 = c[4]; if (t167058.undef()) t167058 = get(T5_75401, NM(108), SITE(111727)); Value x_75403 = t167058; 
(void)({ const double t167059 = 0.9; set(get(K_75399, NM(154), SITE(111728)), NM(177), Value(t167059), SITE(111729)); t167059; });
return ({ const Value t167060[] = {K_75399, x_75403, ({ const Value t167061 = K_75399; ({ const Value t167062[] = {Value(0.0), z_75402}; invoke(t167061, NM(312), SITE(111730), t167062, uint32_t(2)); }); }), Value(({ Value t167063 = get(K_75399, NM(196), SITE(111731)); (num(t167063) / num(add(z_75402, get(K_75399, NM(300), SITE(111732))))); })), get(T5_75401, NM(48), SITE(111733))}; call(G.pen5_2427, undefined, t167060, uint32_t(5)); });
}
// swim 83941
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value K_75424 = c[0]; Value X_75425 = c[1]; Value z_75426 = c[2]; Value seed2_75427 = c[3]; Value t167081 = c[4]; if (t167081.undef()) t167081 = Value(object()); Value o_75428 = t167081; 
const Value t167083 = listOf(({ const Value t167082[] = {K_75424, X_75425, z_75426}; call(G.foot4_2473, undefined, t167082, uint32_t(3)); })); Value x_75429 = element(t167083, 0.0); Value y_75430 = element(t167083, 1.0); Value m3_75431 = element(t167083, 2.0); double S37_75432 = Jmod(double(u32(num(seed2_75427)) >> (u32(0.0) & 31)), 64.0); double girl_75433 = double(i32(double(i32(S37_75432) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_75434 = element(listed({TX(8320), TX(8321), TX(8322), TX(8323)}), double(i32(S37_75432) & i32(3.0))); Value col_75435 = element(listed({TX(8324), TX(8325), TX(8326), TX(6836), TX(8327), TX(8328)}), Jmod(S37_75432, 6.0)); Value f3_75436 = ({ const Value t167084[] = {K_75424}; call(G.near6_2424, undefined, t167084, uint32_t(1)); });
if (((less(x_75429, Value((num(get(get(K_75424, NM(107), SITE(111744)), NM(7), SITE(111745))) - 30.0)), 0) || less(x_75429, add(get(K_75424, NM(315), SITE(111746)), Value(30.0)), 1)) || less(get(get(K_75424, NM(145), SITE(111747)), NM(128), SITE(111748)), Value(0.25), 1))) {
return undefined;
}
const Value t167085 = K_75424; needObject(t167085); Value c2_75437 = get(t167085, NM(154), SITE(111749));
(void)({ const Value t167086 = c2_75437; invoke(t167086, NM(31), SITE(111750), nullptr, uint32_t(0)); });
if (less(get(get(K_75424, NM(186), SITE(111751)), NM(277), SITE(111752)), Value(0.05), 1)) {
{
(void)({ const Value t167089 = ({ const Value t167087 = K_75424; ({ const Value t167088[] = {G.BLACK14_2662, Value((0.28 * num(get(get(K_75424, NM(186), SITE(111753)), NM(277), SITE(111754)))))}; invoke(t167087, NM(248), SITE(111755), t167088, uint32_t(2)); }); }); set(c2_75437, NM(25), t167089, SITE(111756)); t167089; });
(void)({ const Value t167090 = c2_75437; invoke(t167090, NM(174), SITE(111757), nullptr, uint32_t(0)); });
(void)({ const Value t167091 = c2_75437; ({ const Value t167092[] = {x_75429, y_75430, Value((0.35 * num(m3_75431))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t167091, NM(175), SITE(111758), t167092, uint32_t(7)); }); });
(void)({ const Value t167093 = c2_75437; invoke(t167093, NM(176), SITE(111759), nullptr, uint32_t(0)); });
}
}
(void)f547(c2_75437, x_75429, y_75430, m3_75431, ({ Obj* t167094 = object(12); copyInto(t167094, ({ const Value t167095 = K_75424; ({ const Value t167096[] = {Value(S37_75432)}; invoke(t167095, NM(368), SITE(111760), t167096, uint32_t(1)); }); })); t167094->put(NM(84), skin3_75434); t167094->put(NM(291), Value(1.0)); t167094->put(NM(88), Value(1.0)); t167094->put(NM(86), (truthy(girl_75433) ? col_75435 : skin3_75434)); t167094->put(NM(92), col_75435); t167094->put(NM(90), Value(girl_75433)); t167094->put(NM(157), skin3_75434); t167094->put(NM(148), get(K_75424, NM(148), SITE(111761))); t167094->put(NM(306), Value(function(w12288, "tint", 1, {f3_75436, K_75424}, 2))); t167094->put(NM(48), ({ const Value t167097 = K_75424; ({ const Value t167098[] = {get(K_75424, NM(48), SITE(111762)), Value(0.7)}; invoke(t167097, NM(248), SITE(111763), t167098, uint32_t(2)); }); })); copyInto(t167094, o_75428); Value{t167094}; }));
(void)({ const Value t167099 = c2_75437; invoke(t167099, NM(38), SITE(111764), nullptr, uint32_t(0)); });
return undefined;
}
// man4 85657
Value f12422(double a2_76424, double b_76425, Value col_76426, Value P15_76421, Value f3_76422, double m3_76420) { 
(void)({ const Value t170073 = P15_76421; ({ const Value t170074[] = {listed({listed({listed({Value(a2_76424), Value(b_76425)}), listed({Value(a2_76424), Value((b_76425 + 0.8))})})}), ({ const Value t170075[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_76422, undefined, t170075, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_76420)))}; invoke(t170073, NM(261), SITE(113521), t170074, uint32_t(3)); }); });
(void)({ const Value t170076 = P15_76421; ({ const Value t170077[] = {listed({listed({listed({Value(a2_76424), Value((b_76425 + 0.8))}), listed({Value((a2_76424 + 0.05)), Value((b_76425 + 1.4))})})}), ({ const Value t170078[] = {col_76426}; call(f3_76422, undefined, t170078, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_76420)))}; invoke(t170076, NM(261), SITE(113522), t170077, uint32_t(3)); }); });
(void)({ const Value t170079 = P15_76421; ({ const Value t170080[] = {Value((a2_76424 + 0.06)), Value((b_76425 + 1.62)), Value(0.15), ({ const Value t170081[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_76422, undefined, t170081, uint32_t(1)); }), Value(false)}; invoke(t170079, NM(246), SITE(113523), t170080, uint32_t(5)); }); });
(void)({ const Value t170082 = P15_76421; ({ const Value t170083[] = {Value((a2_76424 - 0.16)), Value((b_76425 + 1.7)), Value(0.5), Value(0.08), ({ const Value t170084[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_76422, undefined, t170084, uint32_t(1)); }), Value(false)}; invoke(t170082, NM(107), SITE(113524), t170083, uint32_t(6)); }); });
return undefined;
}
// deerherd 85786
Value w12438(const Call& c) { (void)c;     Value K_76522 = c[0]; Value q2_76523 = c[1]; Value T5_76524 = c[2]; 
{ double j_76525 = 0.0;
for (; (j_76525 < 3.0); (j_76525 = (j_76525 + 1.0))) {
(void)({ const Value t170372 = K_76522; ({ const Value t170373[] = {TX(1877), ({ Value t170374 = get(q2_76523, NM(77), SITE(113718)); add(t170374, Value((j_76525 * 4.0))); }), ({ Value t170375 = get(q2_76523, NM(133), SITE(113719)); add(t170375, Value((j_76525 * 2.0))); }), made(SHAPE(1865), {Value((less(({ const Value t170376 = T5_76524; ({ const Value t170377[] = {Value((4.0 + j_76525))}; invoke(t170376, NM(152), SITE(113720), t170377, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170378 = (num(get(K_76522, NM(148), SITE(113721))) * 0.3); (t170378 + (j_76525 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8428)})}; invoke(t170372, NM(973), SITE(113722), t170373, uint32_t(4)); }); });
} }
return undefined;
}
// S9 86205
Value w12471(const Call& c) { (void)c;     Value w_76697 = c[0]; Value d_76698 = c[1]; Value h4_76699 = c[2]; Value at15_76700 = c[3]; Value m3_76701 = restArgs(c, 4); 
return made(SHAPE(1832), {listed({w_76697, d_76698, h4_76699}), at15_76700, m3_76701});
}
// function 87464
Value w12545(const Call& c) { (void)c;     Value x_77191 = c[0]; 
return listed({x_77191, Value(3.2)});
}
// function 87659
Value w12572(const Call& c) { (void)c;     const Value t172849 = listOf(c[0]); Value x_77362 = element(t172849, 0.0); Value y_77363 = element(t172849, 1.0); 
return listed({x_77362, Value((num(y_77363) - 3.0))});
}
// crawler 87924
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_77533 = c[0]; Value i_77534 = c[1]; Value T5_77535 = c[2]; 
const Value t173461 = T5_77535; needObject(t173461); Value mat5_77536 = get(t173461, NM(255), SITE(115412)); Value r_77537 = get(t173461, NM(152), SITE(115413)); Value m3_77538 = get(t173461, NM(250), SITE(115414)); Value u_77539 = element(({ const Value t173462[] = {({ Value t173464 = get(K_77533, NM(148), SITE(115415)); add(t173464, Value((num(({ const Value t173463[] = {Value(1.0)}; call(r_77537, undefined, t173463, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2704, undefined, t173462, uint32_t(3)); }), 0.0); Value P15_77540 = ({ const Value t173465[] = {K_77533, ({ Value t173466 = get(T5_77535, NM(108), SITE(115416)); add(t173466, Value((num(u_77539) * num(m3_77538)))); }), add(get(T5_77535, NM(8), SITE(115417)), Value(1.0)), m3_77538, get(T5_77535, NM(48), SITE(115418))}; call(G.pen5_2427, undefined, t173465, uint32_t(5)); }); Value st4_77541 = ({ const Value t173467[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_77536, undefined, t173467, uint32_t(1)); }); Value or_77542 = ({ const Value t173468[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_77536, undefined, t173468, uint32_t(1)); }); Value w_77543 = ({ const Value t173469[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77536, undefined, t173469, uint32_t(1)); });
for (Walk t173470(listed({Value((-17.0)), Value(9.0)})); t173470.next();) { Value x_77544 = t173470.now();
{
(void)({ const Value t173471 = P15_77540; ({ const Value t173472[] = {x_77544, Value(0.4), Value(9.0), Value(3.0), ({ const Value t173473[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_77536, undefined, t173473, uint32_t(1)); })}; invoke(t173471, NM(107), SITE(115419), t173472, uint32_t(5)); }); });
(void)({ const Value t173474 = P15_77540; ({ const Value t173475[] = {listed({listed({listed({add(x_77544, Value(0.6)), Value(1.9)}), listed({add(x_77544, Value(8.4)), Value(1.9)})})}), ({ const Value t173476[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_77536, undefined, t173476, uint32_t(1)); }), Value(1.4)}; invoke(t173474, NM(261), SITE(115420), t173475, uint32_t(3)); }); });
}
}
(void)({ const Value t173477 = P15_77540; ({ const Value t173478[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_77541}; invoke(t173477, NM(107), SITE(115421), t173478, uint32_t(5)); }); });
(void)({ const Value t173479 = P15_77540; ({ const Value t173480[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_77541}; invoke(t173479, NM(107), SITE(115422), t173480, uint32_t(5)); }); });
if (less(m3_77538, Value(0.7), 1)) {
(void)({ const Value t173481 = P15_77540; ({ const Value t173482[] = {({ const Value t173483[] = {P15_77540, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2775, undefined, t173483, uint32_t(6)); }), ({ const Value t173484[] = {K_77533, Value(0.2)}; call(G.dark2_2737, undefined, t173484, uint32_t(2)); }), Value(0.8)}; invoke(t173481, NM(261), SITE(115423), t173482, uint32_t(3)); }); });
}
(void)({ const Value t173485 = P15_77540; ({ const Value t173486[] = {({ Arr* t173487 = array(4); t173487->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t173487->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t173487, ({ const Value t173488 = global(NM(169), SITE(115424)); ({ const Value t173489[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12592, "", 2, {}, 2))}; invoke(t173488, NM(125), SITE(115425), t173489, uint32_t(2)); }); })); spread(t173487, ({ const Value t173490 = global(NM(169), SITE(115426)); ({ const Value t173491[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12593, "", 2, {}, 2))}; invoke(t173490, NM(125), SITE(115427), t173491, uint32_t(2)); }); })); Value{t173487}; }), st4_77541, Value(Jmax(1.1, (0.9 * num(m3_77538))))}; invoke(t173485, NM(261), SITE(115428), t173486, uint32_t(3)); }); });
(void)({ const Value t173492 = P15_77540; ({ const Value t173493[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_77541, Value(Jmax(1.1, (1.2 * num(m3_77538))))}; invoke(t173492, NM(261), SITE(115429), t173493, uint32_t(3)); }); });
(void)({ const Value t173494 = P15_77540; ({ const Value t173495[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_77542}; invoke(t173494, NM(260), SITE(115430), t173495, uint32_t(2)); }); });
(void)({ const Value t173496 = P15_77540; ({ const Value t173497[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_77543}; invoke(t173496, NM(260), SITE(115431), t173497, uint32_t(2)); }); });
(void)({ const Value t173498 = P15_77540; ({ const Value t173499[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_77543}; invoke(t173498, NM(260), SITE(115432), t173499, uint32_t(2)); }); });
for (Walk t173500(listed({Value((-2.6)), Value(11.9)})); t173500.next();) { Value x_77549 = t173500.now();
{
(void)({ const Value t173501 = P15_77540; ({ const Value t173502[] = {x_77549, Value(15.0), Value(3.9), Value(50.0), w_77543}; invoke(t173501, NM(107), SITE(115433), t173502, uint32_t(5)); }); });
(void)({ const Value t173503 = P15_77540; ({ const Value t173504[] = {listed({listed({x_77549, Value(65.0)}), listed({add(x_77549, Value(1.95)), Value(71.0)}), listed({add(x_77549, Value(3.9)), Value(65.0)})}), w_77543}; invoke(t173503, NM(260), SITE(115434), t173504, uint32_t(2)); }); });
(void)({ const Value t173505 = P15_77540; ({ const Value t173506[] = {x_77549, Value(40.0), Value(3.9), Value(1.4), ({ const Value t173507[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_77536, undefined, t173507, uint32_t(1)); }), Value(false)}; invoke(t173505, NM(107), SITE(115435), t173506, uint32_t(6)); }); });
}
}
(void)({ const Value t173508 = P15_77540; ({ const Value t173509[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t173510[] = {K_77533, Value(0.1)}; call(G.dark2_2737, undefined, t173510, uint32_t(2)); }), Value(false)}; invoke(t173508, NM(260), SITE(115436), t173509, uint32_t(3)); }); });
(void)({ const Value t173511 = P15_77540; ({ const Value t173512[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t173513[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_77536, undefined, t173513, uint32_t(1)); }), Value(false)}; invoke(t173511, NM(260), SITE(115437), t173512, uint32_t(3)); }); });
if (less(get(get(K_77533, NM(186), SITE(115438)), NM(218), SITE(115439)), Value(0.01), 1)) {
{
(void)({ const Value t173514[] = {K_77533, ({ const Value t173515 = P15_77540; ({ const Value t173516[] = {Value(5.0)}; invoke(t173515, NM(108), SITE(115440), t173516, uint32_t(1)); }); }), ({ const Value t173517 = P15_77540; ({ const Value t173518[] = {Value(50.0)}; invoke(t173517, NM(256), SITE(115441), t173518, uint32_t(1)); }); }), Value((56.0 * num(m3_77538))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_77533, NM(186), SITE(115442)), NM(218), SITE(115443)))))}; call(G.glow3_2428, undefined, t173514, uint32_t(6)); });
(void)({ const Value t173519[] = {K_77533, P15_77540, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED14_2730}; call(G.lampRow_2482, undefined, t173519, uint32_t(4)); });
}
}
return undefined;
}
// function 87933
Value w12593(const Call& c) { (void)c;     Value __77547 = c[0]; Value e_77548 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_77548)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_77548) * 8.0)))}), listed({Value((truthy(double(i32(num(e_77548)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_77548) * 8.0)))})});
}
// carriage 88297
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value K_77815 = c[0]; Value q2_77816 = c[1]; Value T5_77817 = c[2]; 
double dir_77818 = (less(({ const Value t174324 = T5_77817; ({ const Value t174325[] = {Value(1.0)}; invoke(t174324, NM(152), SITE(115922), t174325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174327 = listOf(({ const Value t174326[] = {K_77815, T5_77817, Value(1.5), Value(36.0)}; call(G.pace3_2778, undefined, t174326, uint32_t(4)); })); Value u_77819 = element(t174327, 0.0); Value a2_77820 = element(t174327, 1.0); Value f3_77821 = get(T5_77817, NM(176), SITE(115923));
(void)({ const Value t174328[] = {K_77815, a2_77820, Value(function(w12636, "", 0, {q2_77816, Value(dir_77818), u_77819, K_77815, T5_77817, f3_77821}, 2))}; call(G.faded2_2779, undefined, t174328, uint32_t(3)); });
return undefined;
}
// function 89430
Value w12736(const Call& c) { (void)c;     Value e_78136 = c[0]; 
return Value(less(get(e_78136, NM(218), SITE(116330)), Value(0.1), 1));
}
// dim 90651
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78653 = c[0]; Value q2_78654 = c[1]; Value t175896 = c[2]; if (t175896.undef()) t175896 = Value(0.6); Value k_78655 = t175896; 
return (truthy(get(B13_78653, NM(140), SITE(116843))) ? ({ const Value t175897[] = {({ const Value t175898 = q2_78654; ({ const Value t175899[] = {Value(function(w12853, "", 1, {k_78655}, 2))}; invoke(t175898, NM(16), SITE(116842), t175899, uint32_t(1)); }); })}; call(G.css4_2900, undefined, t175897, uint32_t(1)); }) : q2_78654);
}
// football 91220
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78990 = c[0]; 
(void)({ const Value t176747 = E2_78990; ({ const Value t176748[] = {TX(8608), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t176747, NM(466), SITE(117274), t176748, uint32_t(5)); }); });
(void)({ Value t176752 = get(get(E2_78990, NM(1016), SITE(117276)), NM(154), SITE(117277)); ({ const Value t176751 = ({ const Value t176749 = E2_78990; ({ const Value t176750[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t176749, NM(188), SITE(117275), t176750, uint32_t(1)); }); }); set(t176752, NM(173), t176751, SITE(117278)); t176751; }); });
if (less(get(E2_78990, NM(950), SITE(117279)), Value(0.25), 0)) {
return undefined;
}
double t_78991 = (num(get(E2_78990, NM(147), SITE(117280))) * 0.5); double bx2_78992 = ((6.0 * std::sin((t_78991 * 0.9))) + (1.5 * std::sin((t_78991 * 2.3)))); Value b_78993 = ({ const Value t176753[] = {get(E2_78990, NM(147), SITE(117281)), Value(1.7)}; call(G.flight2_2917, undefined, t176753, uint32_t(2)); });
{ double k_78994 = 0.0;
for (; (k_78994 < 7.0); (k_78994 = (k_78994 + 1.0))) {
{
double T5_78995 = ((t_78991 - 0.25) - (0.13 * k_78994)); Value x_78996 = ((k_78994 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_78991)))) : ({ const Value t176755[] = {Value(({ double t176756 = (((6.0 * std::sin((T5_78995 * 0.9))) + (1.5 * std::sin((T5_78995 * 2.3)))) * (0.6 + (0.1 * k_78994))); (t176756 + ((k_78994 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_224, undefined, t176755, uint32_t(3)); })); double v_78997 = ((((6.0 * 0.9) * 0.5) * std::cos((T5_78995 * 0.9))) + (1.7 * std::cos((T5_78995 * 2.3)))); bool go4_78998 = ((std::fabs(v_78997) > 0.5) && (k_78994 < 6.0));
(void)({ const Value t176757 = E2_78990; ({ const Value t176758[] = {Value((1.0 + k_78994)), x_78996, made(SHAPE(1899), {Value(go4_78998), (go4_78998 ? Value(({ double t176759 = (num(get(E2_78990, NM(147), SITE(117282))) * 5.0); (t176759 + k_78994); })) : ({ 0.0; undefined; })), (go4_78998 ? ({ 0.0; undefined; }) : TX(64)), Value(((k_78994 == 6.0) ? (-1.0) : ((v_78997 > 0.0) ? 1.0 : (-1.0)))), ((k_78994 == 6.0) ? TX(8609) : (truthy(double(i32(k_78994) & i32(1.0))) ? TX(6608) : TX(2173))), (truthy(double(i32(k_78994) & i32(1.0))) ? TX(2172) : TX(7920)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_78994, 3.0) - 1.0) * 1.0))}; invoke(t176757, NM(936), SITE(117283), t176758, uint32_t(5)); }); });
}
} }
(void)({ const Value t176760[] = {E2_78990, Value(bx2_78992), Value((0.12 + (num(get(b_78993, NM(197), SITE(117284))) * 0.5))), G.WHITE18_2895, Value(0.12)}; call(G.ball3_2920, undefined, t176760, uint32_t(5)); });
return undefined;
}
// function 91476
Value w12945(const Call& c) { (void)c;   const Value s2_79068 = c.fn->held_()[0];  Value i_79069 = c[0]; 
return ({ const Value t176933[] = {({ const Value t176934 = s2_79068; ({ const Value t176935[] = {i_79069, add(i_79069, Value(2.0))}; invoke(t176934, NM(226), SITE(117408), t176935, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(117407)), undefined, t176933, uint32_t(2)); });
}
// top 91513
Value w12958(const Call& c) { (void)c;   const Value h4_79108 = c.fn->held_()[0];  Value z_79115 = c[0]; 
return Value(({ Value t176988 = get(h4_79108, NM(444), SITE(117448)); (num(t176988) * (1.0 - (0.28 * Jpow((num(z_79115) / num(get(h4_79108, NM(153), SITE(117449)))), 2.0)))); }));
}
// KIOSK 91908
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79147 = c[0]; Value w_79148 = c[1]; Value h4_79149 = c[2]; Value sd_79150 = c[3]; 
Value q2_79151 = ({ Value t177021 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t177021, Jmod(num(sd_79150), 3.0)); });
(void)({ const Value t177022 = B13_79147; ({ const Value t177023[] = {Value(((-num(w_79148)) / 2.0)), Value(0.0), w_79148, Value(1.1), q2_79151}; invoke(t177022, NM(107), SITE(117489), t177023, uint32_t(5)); }); });
(void)({ const Value t177024 = B13_79147; ({ const Value t177025[] = {Value((((-num(w_79148)) / 2.0) + 0.1)), Value(1.1), Value((num(w_79148) - 0.2)), Value(1.2), ({ const Value t177026 = B13_79147; ({ const Value t177027[] = {G.WARM20_2875, Value(0.95), Value(0.4)}; invoke(t177026, NM(126), SITE(117490), t177027, uint32_t(3)); }); }), Value(0.5)}; invoke(t177024, NM(107), SITE(117491), t177025, uint32_t(6)); }); });
(void)({ const Value t177028 = B13_79147; ({ const Value t177029[] = {listed({listed({Value((((-num(w_79148)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_79148)) / 2.0)), Value(2.9)}), listed({Value((num(w_79148) / 2.0)), Value(2.9)}), listed({Value(((num(w_79148) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2882, 2.0)}; invoke(t177028, NM(260), SITE(117492), t177029, uint32_t(2)); }); });
{ double i_79152 = 0.0;
for (; (i_79152 < 6.0); (i_79152 = (i_79152 + 1.0))) {
(void)({ const Value t177031 = B13_79147; ({ const Value t177032[] = {Value(({ double t177034 = (((-num(w_79148)) / 2.0) + 0.4); (t177034 + (({ double t177033 = i_79152; (t177033 * (num(w_79148) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t177035 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t177035, double(i32(num(add(Value(i_79152), sd_79150))) & i32(3.0))); })}; invoke(t177031, NM(246), SITE(117493), t177032, uint32_t(4)); }); });
} }
(void)({ const Value t177036 = B13_79147; ({ const Value t177037[] = {({ Value t177038 = listed({TX(7277), TX(8617), TX(6791)}); element(t177038, Jmod(num(sd_79150), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B13_79147, NM(140), SITE(117494))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t177036, NM(37), SITE(117495), t177037, uint32_t(5)); }); });
return undefined;
}
// span 92225
Value w12991(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// pickOf2 94818
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value i_79699 = c[0]; Value l_79700 = c[1]; Value t178418 = c[2]; if (t178418.undef()) t178418 = Value(0.0); Value n3_79701 = t178418; 
return element(l_79700, std::floor(({ Value t178421 = ({ const Value t178419[] = {({ const Value t178420 = get(i_79699, NM(131), SITE(118321)); truthy(t178420) ? t178420 : Value(1.0); }), add(Value(8800.0), n3_79701)}; call(G.hash_228, undefined, t178419, uint32_t(2)); }); (num(t178421) * num(lengthOf(l_79700, SITE(118322)))); })));
}
// vine 94840
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value K_79717 = c[0]; Value P15_79718 = c[1]; Value x_79719 = c[2]; Value y_79720 = c[3]; Value l_79721 = c[4]; Value sd_79722 = c[5]; Value mat5_79723 = c[6]; 
const Value t178454 = K_79717; needObject(t178454); Value c2_79724 = get(t178454, NM(154), SITE(118335));
(void)({ const Value t178457 = ({ const Value t178455[] = {({ Value t178456 = G.LEAF4_3055; element(t178456, Jmod(num(sd_79722), 3.0)); })}; call(mat5_79723, undefined, t178455, uint32_t(1)); }); set(c2_79724, NM(25), t178457, SITE(118336)); t178457; });
(void)({ const Value t178458 = c2_79724; invoke(t178458, NM(174), SITE(118337), nullptr, uint32_t(0)); });
{ double e_79725 = 0.0;
for (; ({ double t178460 = e_79725; (t178460 < (num(l_79721) / 0.24)); }); (e_79725 = (e_79725 + 1.0))) {
{
Value u_79726 = add(x_79719, Value((0.12 * std::sin(num(add(Value((e_79725 * 1.3)), sd_79722)))))); double v_79727 = (num(y_79720) - (e_79725 * 0.24)); double r_79728 = (0.15 - (0.02 * double(i32(e_79725) & i32(1.0))));
(void)({ const Value t178461 = c2_79724; ({ const Value t178462[] = {({ Value t178465 = ({ const Value t178463 = P15_79718; ({ const Value t178464[] = {u_79726}; invoke(t178463, NM(108), SITE(118338), t178464, uint32_t(1)); }); }); add(t178465, Value((r_79728 * num(get(P15_79718, NM(250), SITE(118339)))))); }), ({ const Value t178466 = P15_79718; ({ const Value t178467[] = {Value(v_79727)}; invoke(t178466, NM(256), SITE(118340), t178467, uint32_t(1)); }); })}; invoke(t178461, NM(181), SITE(118341), t178462, uint32_t(2)); }); });
(void)({ const Value t178468 = c2_79724; ({ const Value t178469[] = {({ const Value t178470 = P15_79718; ({ const Value t178471[] = {u_79726}; invoke(t178470, NM(108), SITE(118342), t178471, uint32_t(1)); }); }), ({ const Value t178472 = P15_79718; ({ const Value t178473[] = {Value(v_79727)}; invoke(t178472, NM(256), SITE(118343), t178473, uint32_t(1)); }); }), Value((r_79728 * num(get(P15_79718, NM(250), SITE(118344))))), Value(0.0), Value(G.TAU52_3047)}; invoke(t178468, NM(190), SITE(118345), t178469, uint32_t(5)); }); });
}
} }
(void)({ const Value t178474 = c2_79724; invoke(t178474, NM(176), SITE(118346), nullptr, uint32_t(0)); });
return undefined;
}
// open 94852
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value K_79729 = c[0]; Value i_79730 = c[1]; Value B13_79731 = c[2]; Value T5_79732 = c[3]; Value P15_79733 = c[4]; Value mat5_79734 = c[5]; 
const Value t178475 = K_79729; needObject(t178475); Value L3_79735 = get(t178475, NM(186), SITE(118347)); Value sd_79736 = ({ const Value t178476 = get(i_79730, NM(131), SITE(118348)); truthy(t178476) ? t178476 : Value(1.0); }); bool dome3_79737 = less(({ const Value t178477[] = {sd_79736, Value(8811.0)}; call(G.hash_228, undefined, t178477, uint32_t(2)); }), Value(0.5), 0); Value hull6_79738 = ({ const Value t178478[] = {i_79730, G.HULL3_3054, Value(1.0)}; call(G.pickOf2_3058, undefined, t178478, uint32_t(3)); });
(void)({ const Value t178479 = P15_79733; ({ const Value t178480[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t178481[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_79734, undefined, t178481, uint32_t(1)); })}; invoke(t178479, NM(501), SITE(118349), t178480, uint32_t(2)); }); });
(void)({ const Value t178482 = P15_79733; ({ const Value t178483[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t178482, NM(261), SITE(118350), t178483, uint32_t(3)); }); });
if (dome3_79737) {
{
(void)({ const Value t178484 = get(K_79729, NM(154), SITE(118351)); invoke(t178484, NM(31), SITE(118352), nullptr, uint32_t(0)); });
(void)({ const Value t178485 = get(K_79729, NM(154), SITE(118353)); invoke(t178485, NM(174), SITE(118354), nullptr, uint32_t(0)); });
(void)({ const Value t178486 = get(K_79729, NM(154), SITE(118355)); ({ const Value t178487[] = {({ const Value t178488 = P15_79733; ({ const Value t178489[] = {Value((-30.0))}; invoke(t178488, NM(108), SITE(118356), t178489, uint32_t(1)); }); }), ({ const Value t178490 = P15_79733; ({ const Value t178491[] = {Value(30.0)}; invoke(t178490, NM(256), SITE(118357), t178491, uint32_t(1)); }); }), Value((60.0 * num(get(P15_79733, NM(250), SITE(118358))))), Value(({ Value t178496 = ({ const Value t178492 = P15_79733; ({ const Value t178493[] = {Value(6.5)}; invoke(t178492, NM(256), SITE(118359), t178493, uint32_t(1)); }); }); (num(t178496) - num(({ const Value t178494 = P15_79733; ({ const Value t178495[] = {Value(30.0)}; invoke(t178494, NM(256), SITE(118360), t178495, uint32_t(1)); }); }))); }))}; invoke(t178486, NM(229), SITE(118361), t178487, uint32_t(4)); }); });
(void)({ const Value t178497 = get(K_79729, NM(154), SITE(118362)); invoke(t178497, NM(305), SITE(118363), nullptr, uint32_t(0)); });
(void)({ const Value t178498 = get(K_79729, NM(154), SITE(118364)); ({ const Value t178499[] = {Value(0.0), Value(((-5.2) * num(get(P15_79733, NM(250), SITE(118365)))))}; invoke(t178498, NM(195), SITE(118366), t178499, uint32_t(2)); }); });
(void)f3452(K_79729, P15_79733, Value((-2.4)), Value(4.6), made(SHAPE(544), {mat5_79734, sd_79736, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t178500 = get(K_79729, NM(154), SITE(118367)); invoke(t178500, NM(38), SITE(118368), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t178501 = P15_79733; ({ const Value t178502[] = {f3458(P15_79733, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t178501, NM(261), SITE(118369), t178502, uint32_t(3)); }); });
(void)f3456(K_79729, P15_79733, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t178503[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_79734, undefined, t178503, uint32_t(1)); }), undefined);
(void)({ const Value t178504 = P15_79733; ({ const Value t178505[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t178506[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_79734, undefined, t178506, uint32_t(1)); })}; invoke(t178504, NM(107), SITE(118370), t178505, uint32_t(5)); }); });
(void)({ const Value t178507 = P15_79733; ({ const Value t178508[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t178507, NM(261), SITE(118371), t178508, uint32_t(1)); }); });
}
}
(void)({ const Value t178509 = P15_79733; ({ const Value t178510[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t178511[] = {hull6_79738}; call(mat5_79734, undefined, t178511, uint32_t(1)); })}; invoke(t178509, NM(501), SITE(118372), t178510, uint32_t(2)); }); });
for (Walk t178512(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t178512.next();) { Value x_79739 = t178512.now();
(void)({ const Value t178513 = P15_79733; ({ const Value t178514[] = {x_79739, Value(0.0), Value(0.3), Value(((less(x_79739, Value((-9.0)), 1) && less(x_79739, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t178515[] = {({ const Value t178516 = hull6_79738; ({ const Value t178517[] = {Value(function(w13110, "", 1, {}, 2))}; invoke(t178516, NM(16), SITE(118373), t178517, uint32_t(1)); }); })}; call(mat5_79734, undefined, t178515, uint32_t(1)); })}; invoke(t178513, NM(107), SITE(118374), t178514, uint32_t(5)); }); });
}
(void)({ const Value t178518 = P15_79733; ({ const Value t178519[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t178518, NM(261), SITE(118375), t178519, uint32_t(3)); }); });
(void)({ const Value t178520 = P15_79733; ({ const Value t178521[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t178522[] = {get(T5_79732, NM(892), SITE(118376))}; call(mat5_79734, undefined, t178522, uint32_t(1)); })}; invoke(t178520, NM(107), SITE(118377), t178521, uint32_t(5)); }); });
(void)({ const Value t178523 = P15_79733; ({ const Value t178524[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t178525[] = {get(T5_79732, NM(892), SITE(118378))}; call(mat5_79734, undefined, t178525, uint32_t(1)); })}; invoke(t178523, NM(107), SITE(118379), t178524, uint32_t(5)); }); });
(void)({ const Value t178526 = T5_79732; ({ const Value t178527[] = {B13_79731}; invoke(t178526, NM(435), SITE(118380), t178527, uint32_t(1)); }); });
(void)({ const Value t178528 = P15_79733; ({ const Value t178529[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t178530[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79734, undefined, t178530, uint32_t(1)); })}; invoke(t178528, NM(107), SITE(118381), t178529, uint32_t(5)); }); });
(void)({ const Value t178531 = P15_79733; ({ const Value t178532[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t178533[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79734, undefined, t178533, uint32_t(1)); })}; invoke(t178531, NM(107), SITE(118382), t178532, uint32_t(5)); }); });
(void)({ const Value t178534 = P15_79733; ({ const Value t178535[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t178536[] = {get(T5_79732, NM(892), SITE(118383))}; call(mat5_79734, undefined, t178536, uint32_t(1)); })}; invoke(t178534, NM(501), SITE(118384), t178535, uint32_t(2)); }); });
(void)({ const Value t178537 = P15_79733; ({ const Value t178538[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t178539[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_79734, undefined, t178539, uint32_t(1)); }), Value(2.0)}; invoke(t178537, NM(261), SITE(118385), t178538, uint32_t(3)); }); });
{
Value R4_79741 = ({ Value t178541; t178541 = ({ const Value t178542 = get(T5_79732, NM(818), SITE(118386)); if (t178542.none()) goto L178540; get(t178542, NM(435), SITE(118387)); }); L178540: t178541; }); Value busy3_79742 = ({ const Value t178547 = R4_79741; !truthy(t178547) ? t178547 : ({ const Value t178546 = ({ Value t178544; t178544 = ({ const Value t178545 = get(R4_79741, NM(897), SITE(118388)); if (t178545.none()) goto L178543; lengthOf(t178545, SITE(118389)); }); L178543: t178544; }); truthy(t178546) ? t178546 : Value(less(get(R4_79741, NM(388), SITE(118390)), Value(0.02), 1)); }); }); Value q2_79743 = (truthy(busy3_79742) ? G.AMBER2_3051 : G.MINT_3052);
for (Walk t178548(listed({Value(0.55), Value(1.75)})); t178548.next();) { Value x_79744 = t178548.now();
{
(void)({ const Value t178549 = P15_79733; ({ const Value t178550[] = {x_79744, Value(3.1), Value(0.13), ({ const Value t178551 = K_79729; ({ const Value t178552[] = {q2_79743}; invoke(t178551, NM(248), SITE(118391), t178552, uint32_t(1)); }); })}; invoke(t178549, NM(246), SITE(118392), t178550, uint32_t(4)); }); });
(void)({ const Value t178553[] = {K_79729, ({ const Value t178554 = P15_79733; ({ const Value t178555[] = {x_79744}; invoke(t178554, NM(108), SITE(118393), t178555, uint32_t(1)); }); }), ({ const Value t178556 = P15_79733; ({ const Value t178557[] = {Value(3.1)}; invoke(t178556, NM(256), SITE(118394), t178557, uint32_t(1)); }); }), Value((0.9 * num(get(P15_79733, NM(250), SITE(118395))))), q2_79743, Value((0.2 + (0.4 * num(get(L3_79735, NM(218), SITE(118396))))))}; call(G.glow3_2428, undefined, t178553, uint32_t(6)); });
}
}
}
(void)({ const Value t178558 = P15_79733; ({ const Value t178559[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t178560[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_79734, undefined, t178560, uint32_t(1)); })}; invoke(t178558, NM(107), SITE(118397), t178559, uint32_t(5)); }); });
(void)({ const Value t178561 = P15_79733; ({ const Value t178562[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t178563[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_79734, undefined, t178563, uint32_t(1)); })}; invoke(t178561, NM(107), SITE(118398), t178562, uint32_t(5)); }); });
(void)({ const Value t178564[] = {({ Obj* t178565 = object(2); copyInto(t178565, K_79729); t178565->put(NM(186), ({ const Value t178566[] = {L3_79735, Value(0.55)}; call(G.bright2_3056, undefined, t178566, uint32_t(2)); })); Value{t178565}; }), P15_79733, ({ const Value t178567[] = {i_79730, get(G.NAMES7_3059, NM(388), SITE(118399))}; call(G.pickOf2_3058, undefined, t178567, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t178568[] = {i_79730, listed({G.CYAN_3050, G.AMBER2_3051, G.MINT_3052}), Value(2.0)}; call(G.pickOf2_3058, undefined, t178568, uint32_t(3)); })}; call(G.neonText2_2430, undefined, t178564, uint32_t(7)); });
(void)({ const Value t178569 = P15_79733; ({ const Value t178570[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t178571[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_79734, undefined, t178571, uint32_t(1)); })}; invoke(t178569, NM(107), SITE(118400), t178570, uint32_t(5)); }); });
(void)({ const Value t178572 = P15_79733; ({ const Value t178573[] = {TX(8647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t178574 = K_79729; ({ const Value t178575[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t178574, NM(248), SITE(118401), t178575, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t178572, NM(37), SITE(118402), t178573, uint32_t(7)); }); });
(void)({ const Value t178576 = P15_79733; ({ const Value t178577[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t178578[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_79734, undefined, t178578, uint32_t(1)); })}; invoke(t178576, NM(107), SITE(118403), t178577, uint32_t(5)); }); });
for (Walk t178579(listed({Value((-17.5)), Value((-10.8))})); t178579.next();) { Value x_79745 = t178579.now();
(void)({ const Value t178580 = P15_79733; ({ const Value t178581[] = {x_79745, Value(0.0), Value(0.16), Value(5.6), ({ const Value t178582[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79734, undefined, t178582, uint32_t(1)); })}; invoke(t178580, NM(107), SITE(118404), t178581, uint32_t(5)); }); });
}
for (Walk t178583(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8650)})})); t178583.next();) { const Value t178584 = listOf(t178583.now()); Value x_79746 = element(t178584, 0.0); Value q2_79747 = element(t178584, 1.0); Value t_79748 = element(t178584, 2.0);
{
(void)({ const Value t178585 = P15_79733; ({ const Value t178586[] = {listed({listed({Value((num(x_79746) - 0.9)), Value(0.3)}), listed({Value((num(x_79746) - 0.9)), Value(3.6)}), listed({Value((num(x_79746) - 0.9)), Value(4.5), x_79746, Value(4.5)}), listed({add(x_79746, Value(0.9)), Value(4.5), add(x_79746, Value(0.9)), Value(3.6)}), listed({add(x_79746, Value(0.9)), Value(0.3)})}), ({ const Value t178587[] = {q2_79747}; call(mat5_79734, undefined, t178587, uint32_t(1)); })}; invoke(t178585, NM(501), SITE(118405), t178586, uint32_t(2)); }); });
(void)({ const Value t178588 = P15_79733; ({ const Value t178589[] = {listed({listed({listed({Value((num(x_79746) - 0.9)), Value(1.2)}), listed({add(x_79746, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_79746) - 0.9)), Value(3.2)}), listed({add(x_79746, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t178588, NM(261), SITE(118406), t178589, uint32_t(3)); }); });
(void)({ const Value t178590 = P15_79733; ({ const Value t178591[] = {t_79748, x_79746, Value(1.9), Value(0.7), get(T5_79732, NM(254), SITE(118407))}; invoke(t178590, NM(37), SITE(118408), t178591, uint32_t(5)); }); });
}
}
(void)({ const Value t178592 = P15_79733; ({ const Value t178593[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t178594[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_79734, undefined, t178594, uint32_t(1)); }), Value(3.0)}; invoke(t178592, NM(261), SITE(118409), t178593, uint32_t(3)); }); });
{ double e_79749 = 0.0;
for (; (e_79749 < 5.0); (e_79749 = (e_79749 + 1.0))) {
(void)({ const Value t178596 = P15_79733; ({ const Value t178597[] = {Value((11.2 + (e_79749 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t178598[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_79734, undefined, t178598, uint32_t(1)); })}; invoke(t178596, NM(107), SITE(118410), t178597, uint32_t(5)); }); });
} }
(void)({ const Value t178599 = P15_79733; ({ const Value t178600[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t178599, NM(261), SITE(118411), t178600, uint32_t(3)); }); });
for (Walk t178601(listed({Value(11.6), Value(16.6)})); t178601.next();) { Value x_79750 = t178601.now();
(void)({ const Value t178602 = P15_79733; ({ const Value t178603[] = {x_79750, Value(0.0), Value(0.16), Value(0.5), ({ const Value t178604[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_79734, undefined, t178604, uint32_t(1)); })}; invoke(t178602, NM(107), SITE(118412), t178603, uint32_t(5)); }); });
}
(void)({ const Value t178605[] = {K_79729, P15_79733, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3049, Value(1.0), Value(1.6)}; call(G.lampRow_2482, undefined, t178605, uint32_t(6)); });
return undefined;
}
// rope 96745
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value K_80613 = c[0]; Value P15_80614 = c[1]; Value a2_80615 = c[2]; Value b_80616 = c[3]; Value y_80617 = c[4]; Value sag_80618 = c[5]; Value t180641 = c[6]; if (t180641.undef()) t180641 = y_80617; Value y2_80619 = t180641; 
Value f3_80620 = ({ const Value t180642[] = {K_80613}; call(G.near6_2424, undefined, t180642, uint32_t(1)); });
(void)({ const Value t180643 = P15_80614; ({ const Value t180644[] = {listed({listed({a2_80615, y_80617}), listed({Value((num(add(a2_80615, b_80616)) / 2.0)), Value(({ double t180645 = (num(add(y_80617, y2_80619)) / 2.0); (t180645 - (num(sag_80618) * 2.0)); })), b_80616, y2_80619})}), null, ({ const Value t180646[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_80620, undefined, t180646, uint32_t(1)); })}; invoke(t180643, NM(501), SITE(119592), t180644, uint32_t(3)); }); });
Value l_80621 = Value(array());
{ double i_80622 = 1.0;
for (; (i_80622 < 4.0); (i_80622 = (i_80622 + 1.0))) {
{
double u_80623 = (i_80622 / 4.0); Value x_80624 = ({ const Value t180648[] = {a2_80615, b_80616, Value(u_80623)}; call(G.mix3_225, undefined, t180648, uint32_t(3)); }); double t_80625 = ({ Value t180650 = ({ const Value t180649[] = {y_80617, y2_80619, Value(u_80623)}; call(G.mix3_225, undefined, t180649, uint32_t(3)); }); (num(t180650) - (((num(sag_80618) * 4.0) * u_80623) * (1.0 - u_80623))); }); double k_80626 = Jmin(0.5, ((num(b_80616) - num(a2_80615)) * 0.07));
(void)({ const Value t180651 = l_80621; ({ const Value t180652[] = {listed({listed({x_80624, Value(t_80625)}), listed({add(x_80624, Value((k_80626 * 0.4))), Value((t_80625 - (k_80626 * 0.5)))}), listed({Value((num(x_80624) - (k_80626 * 0.1))), Value((t_80625 - (k_80626 * 0.6)))}), listed({add(x_80624, Value((k_80626 * 0.4))), Value((t_80625 - (k_80626 * 1.2)))})})}; invoke(t180651, NM(2), SITE(119593), t180652, uint32_t(1)); }); });
}
} }
(void)({ const Value t180653 = P15_80614; ({ const Value t180654[] = {l_80621, ({ const Value t180655[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_80620, undefined, t180655, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_80614, NM(250), SITE(119594))))))}; invoke(t180653, NM(261), SITE(119595), t180654, uint32_t(3)); }); });
return undefined;
}
// sugi 96778
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80659 = c[0]; 
Value m3_80660 = listed({({ const Value t180723[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2438, undefined, t180723, uint32_t(6)); })}); double n3_80661 = 9.0;
{ double i_80663 = 0.0;
for (; (i_80663 < n3_80661); (i_80663 = (i_80663 + 1.0))) {
{
double u_80664 = (i_80663 / (n3_80661 - 1.0)); double w_80665 = ((0.15 * Jpow((1.0 - u_80664), 0.72)) + 0.018);
for (Walk t180725(listed({Value((-1.0)), Value(1.0)})); t180725.next();) { Value d_80666 = t180725.now();
(void)({ const Value t180726 = m3_80660; ({ const Value t180727[] = {({ const Value t180728[] = {add(Value(({ double t180729 = (num(s2_80659) * 7.0); (t180729 + (i_80663 * 3.0)); })), d_80666), Value(({ double t180731 = (num(d_80666) * w_80665); (t180731 * (0.42 + (0.3 * num(({ const Value t180730[] = {s2_80659, Value(i_80663), add(d_80666, Value(2.0))}; call(G.hash_228, undefined, t180730, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_80664))), Value((w_80665 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2441, undefined, t180728, uint32_t(7)); })}; invoke(t180726, NM(2), SITE(119628), t180727, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t180732 = m3_80660; ({ const Value t180733[] = {({ const Value t180734[] = {s2_80659, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2441, undefined, t180734, uint32_t(7)); })}; invoke(t180732, NM(2), SITE(119629), t180733, uint32_t(1)); }); });
Value g_80662 = ({ const Value t180735[] = {m3_80660}; call(G.many3_2437, undefined, t180735, uint32_t(1)); });
(void)({ const Value t180736 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_80662, NM(224), t180736, SITE(119630)); t180736; });
(void)({ const double t180737 = 24.0; set(g_80662, NM(1446), Value(t180737), SITE(119631)); t180737; });
(void)({ const Value t180738 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_80662, NM(352), t180738, SITE(119632)); t180738; });
return g_80662;
}
// go4 96835
Value f13288(double x_80711, double y_80712, double a2_80713, Value len2_80714, double w_80715, double n3_80716, Value m3_80708, Value rise_80706, Value wide4_80704, Value s2_80707) { Globals& G = *now_; 
double x12_80717 = (x_80711 + (std::sin(a2_80713) * num(len2_80714))); double y12_80718 = Jmin(1.0, (y_80712 + (std::cos(a2_80713) * num(len2_80714))));
(void)({ const Value t180796 = m3_80708; ({ const Value t180797[] = {({ const Value t180798[] = {Value(x_80711), Value(y_80712), Value(x12_80717), Value(y12_80718), Value(w_80715), Value((w_80715 * 0.6))}; call(G.stick3_2438, undefined, t180798, uint32_t(6)); })}; invoke(t180796, NM(2), SITE(119647), t180797, uint32_t(1)); }); });
if (truthy(n3_80716)) {
{ double i_80719 = 0.0;
for (; (i_80719 < ((n3_80716 > 2.0) ? 3.0 : 2.0)); (i_80719 = (i_80719 + 1.0))) {
(void)({ double t180804 = ({ double t180802 = (a2_80713 * num(rise_80706)); (t180802 + ({ double t180801 = ((i_80719 - ((n3_80716 > 2.0) ? 1.0 : 0.5)) * num(wide4_80704)); (t180801 * (0.8 + (0.5 * num(({ const Value t180800[] = {s2_80707, Value(((n3_80716 * 7.0) + i_80719)), lengthOf(m3_80708, SITE(119648))}; call(G.hash_228, undefined, t180800, uint32_t(3)); }))))); })); }); f13288(x12_80717, y12_80718, t180804, Value((num(len2_80714) * (0.64 + (0.14 * num(({ const Value t180803[] = {s2_80707, Value(i_80719), lengthOf(m3_80708, SITE(119649))}; call(G.hash_228, undefined, t180803, uint32_t(3)); })))))), (w_80715 * 0.56), (n3_80716 - 1.0), m3_80708, rise_80706, wide4_80704, s2_80707); });
} }
}
return undefined;
}
// localtrain 99729
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value K_81359 = c[0]; Value i_81360 = c[1]; Value T5_81361 = c[2]; 
const Value t181911 = K_81359; needObject(t181911); Value c2_81362 = get(t181911, NM(154), SITE(120175)); Value L3_81363 = get(t181911, NM(186), SITE(120176)); Value z_81364 = get(i_81360, NM(133), SITE(120177)); double A3_81365 = 900.0; double m3_81366 = ({ Value t181912 = get(K_81359, NM(196), SITE(120178)); (num(t181912) / num(add(z_81364, get(K_81359, NM(300), SITE(120179))))); }); Value f3_81368 = get(T5_81361, NM(255), SITE(120180)); double xa_81369 = ({ double t181917 = (num(get(i_81360, NM(77), SITE(120181))) - A3_81365); Jmax(t181917, (({ Value t181916 = get(K_81359, NM(77), SITE(120182)); (num(t181916) - (({ Value t181915 = ({ const Value t181913 = K_81359; ({ const Value t181914[] = {get(K_81359, NM(77), SITE(120183)), z_81364}; invoke(t181913, NM(311), SITE(120184), t181914, uint32_t(2)); }); }); (num(t181915) - num(get(get(K_81359, NM(107), SITE(120185)), NM(7), SITE(120186)))); }) / m3_81366)); }) - 12.0)); }); double xb_81370 = ({ Value t181922 = add(get(i_81360, NM(77), SITE(120187)), Value(A3_81365)); Jmin(num(t181922), num(add(({ Value t181921 = get(K_81359, NM(77), SITE(120188)); add(t181921, Value((({ Value t181920 = get(K_81359, NM(315), SITE(120189)); (num(t181920) - num(({ const Value t181918 = K_81359; ({ const Value t181919[] = {get(K_81359, NM(77), SITE(120190)), z_81364}; invoke(t181918, NM(311), SITE(120191), t181919, uint32_t(2)); }); }))); }) / m3_81366))); }), Value(12.0)))); });
double n3_81371 = 14.0;
if ((xb_81370 > xa_81369)) {
{
(void)({ const Value t181923 = c2_81362; invoke(t181923, NM(174), SITE(120192), nullptr, uint32_t(0)); });
{ double e_81377 = 0.0;
for (; (e_81377 <= n3_81371); (e_81377 = (e_81377 + 1.0))) {
(void)({ const Value t181925 = c2_81362; ({ const Value t181926[] = {f13407(({ const Value t181927[] = {Value(xa_81369), Value(xb_81370), Value((e_81377 / n3_81371))}; call(G.mix3_225, undefined, t181927, uint32_t(3)); }), K_81359, z_81364), f13406(({ const Value t181928[] = {Value(xa_81369), Value(xb_81370), Value((e_81377 / n3_81371))}; call(G.mix3_225, undefined, t181928, uint32_t(3)); }), K_81359, z_81364)}; invoke(t181925, NM(180), SITE(120193), t181926, uint32_t(2)); }); });
} }
{ double e_81378 = n3_81371;
for (; (e_81378 >= 0.0); (e_81378 = (e_81378 - 1.0))) {
(void)({ const Value t181930 = c2_81362; ({ const Value t181931[] = {f13407(({ const Value t181932[] = {Value(xa_81369), Value(xb_81370), Value((e_81378 / n3_81371))}; call(G.mix3_225, undefined, t181932, uint32_t(3)); }), K_81359, z_81364), add(f13406(({ const Value t181933[] = {Value(xa_81369), Value(xb_81370), Value((e_81378 / n3_81371))}; call(G.mix3_225, undefined, t181933, uint32_t(3)); }), K_81359, z_81364), Value((2.4 * m3_81366)))}; invoke(t181930, NM(180), SITE(120194), t181931, uint32_t(2)); }); });
} }
(void)({ const Value t181934 = c2_81362; invoke(t181934, NM(179), SITE(120195), nullptr, uint32_t(0)); });
(void)({ const Value t181936 = ({ const Value t181935[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_81368, undefined, t181935, uint32_t(1)); }); set(c2_81362, NM(25), t181936, SITE(120196)); t181936; });
(void)({ const Value t181937 = c2_81362; invoke(t181937, NM(176), SITE(120197), nullptr, uint32_t(0)); });
(void)({ const Value t181938 = c2_81362; invoke(t181938, NM(174), SITE(120198), nullptr, uint32_t(0)); });
{ double e_81379 = 0.0;
for (; (e_81379 <= n3_81371); (e_81379 = (e_81379 + 1.0))) {
(void)({ const Value t181940 = c2_81362; ({ const Value t181941[] = {f13407(({ const Value t181942[] = {Value(xa_81369), Value(xb_81370), Value((e_81379 / n3_81371))}; call(G.mix3_225, undefined, t181942, uint32_t(3)); }), K_81359, z_81364), Value((num(f13406(({ const Value t181943[] = {Value(xa_81369), Value(xb_81370), Value((e_81379 / n3_81371))}; call(G.mix3_225, undefined, t181943, uint32_t(3)); }), K_81359, z_81364)) - 1.0))}; invoke(t181940, NM(180), SITE(120199), t181941, uint32_t(2)); }); });
} }
(void)({ const Value t181945 = ({ const Value t181944[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_81368, undefined, t181944, uint32_t(1)); }); set(c2_81362, NM(173), t181945, SITE(120200)); t181945; });
(void)({ const double t181946 = Jmax(1.2, (0.3 * m3_81366)); set(c2_81362, NM(177), Value(t181946), SITE(120201)); t181946; });
(void)({ const Value t181947 = c2_81362; invoke(t181947, NM(178), SITE(120202), nullptr, uint32_t(0)); });
Value t_81375 = f65(i_81360, get(K_81359, NM(148), SITE(120203))); Value col_81376 = ({ Value t181949 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t181949, ({ const Value t181948[] = {get(i_81360, NM(131), SITE(120204)), Value(4.0)}; call(G.mod2_3211, undefined, t181948, uint32_t(2)); })); });
if (truthy(t_81375)) {
{ double e_81380 = 0.0;
for (; ({ double t181951 = e_81380; less(Value(t181951), get(t_81375, NM(140), SITE(120205)), 0); }); (e_81380 = (e_81380 + 1.0))) {
{
double X_81381 = ({ Value t181954 = get(t_81375, NM(7), SITE(120206)); (num(t181954) - ({ Value t181953 = get(t_81375, NM(139), SITE(120207)); (num(t181953) * (10.0 + ({ double t181952 = e_81380; (t181952 * num(get(t_81375, NM(184), SITE(120208)))); }))); })); });
if (((((X_81381 < (num(get(i_81360, NM(77), SITE(120209))) - A3_81365)) || less(Value(X_81381), add(get(i_81360, NM(77), SITE(120210)), Value(A3_81365)), 1)) || (X_81381 < (xa_81369 - 10.0))) || (X_81381 > (xb_81370 + 10.0)))) {
continue;
}
(void)({ const Value t181955 = c2_81362; invoke(t181955, NM(31), SITE(120211), nullptr, uint32_t(0)); });
(void)({ const Value t181956 = c2_81362; ({ const Value t181957[] = {f13407(Value(X_81381), K_81359, z_81364), Value((num(f13406(Value(X_81381), K_81359, z_81364)) - 1.5))}; invoke(t181956, NM(195), SITE(120212), t181957, uint32_t(2)); }); });
(void)({ const Value t181958 = c2_81362; ({ const Value t181959[] = {Value((-std::atan((({ Value t181964 = ({ const Value t181960 = get(K_81359, NM(78), SITE(120213)); ({ const Value t181961[] = {Value((X_81381 + 6.0)), z_81364}; invoke(t181960, NM(53), SITE(120214), t181961, uint32_t(2)); }); }); (num(t181964) - num(({ const Value t181962 = get(K_81359, NM(78), SITE(120215)); ({ const Value t181963[] = {Value((X_81381 - 6.0)), z_81364}; invoke(t181962, NM(53), SITE(120216), t181963, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t181958, NM(583), SITE(120217), t181959, uint32_t(1)); }); });
Value P15_81382 = ({ const Value t181965[] = {K_81359, Value(0.0), Value(0.0), Value(m3_81366), get(T5_81361, NM(48), SITE(120218))}; call(G.pen6_3148, undefined, t181965, uint32_t(5)); });
(void)({ const Value t181966 = P15_81382; ({ const Value t181967[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t181968[] = {col_81376}; call(f3_81368, undefined, t181968, uint32_t(1)); })}; invoke(t181966, NM(107), SITE(120219), t181967, uint32_t(5)); }); });
(void)({ const Value t181969 = P15_81382; ({ const Value t181970[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t181971[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_81368, undefined, t181971, uint32_t(1)); }), Value(false)}; invoke(t181969, NM(107), SITE(120220), t181970, uint32_t(6)); }); });
(void)({ const Value t181972 = P15_81382; ({ const Value t181973[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t181974[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_81368, undefined, t181974, uint32_t(1)); })}; invoke(t181972, NM(107), SITE(120221), t181973, uint32_t(5)); }); });
{ double q2_81383 = 0.0;
for (; (q2_81383 < 7.0); (q2_81383 = (q2_81383 + 1.0))) {
(void)({ const Value t181976 = P15_81382; ({ const Value t181977[] = {Value(((-7.0) + (q2_81383 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t181978 = K_81359; ({ const Value t181979[] = {({ const Value t181980 = K_81359; ({ const Value t181981[] = {({ const Value t181982 = L3_81363; ({ const Value t181983[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t181982, NM(282), SITE(120222), t181983, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t181984[] = {K_81359}; call(G.eve3_3157, undefined, t181984, uint32_t(1)); })}; invoke(t181980, NM(249), SITE(120223), t181981, uint32_t(3)); }); })}; invoke(t181978, NM(248), SITE(120224), t181979, uint32_t(1)); }); }), Value(false)}; invoke(t181976, NM(107), SITE(120225), t181977, uint32_t(6)); }); });
} }
for (Walk t181985(listed({Value((-9.0)), Value(7.8)})); t181985.next();) { Value q2_81384 = t181985.now();
(void)({ const Value t181986 = P15_81382; ({ const Value t181987[] = {q2_81384, Value(1.1), Value(1.2), Value(2.2), ({ const Value t181988[] = {({ const Value t181989 = K_81359; ({ const Value t181990[] = {col_81376, G.WHITE24_3137, Value(0.25)}; invoke(t181989, NM(249), SITE(120226), t181990, uint32_t(3)); }); })}; call(f3_81368, undefined, t181988, uint32_t(1)); })}; invoke(t181986, NM(107), SITE(120227), t181987, uint32_t(5)); }); });
}
(void)({ const Value t181991 = P15_81382; ({ const Value t181992[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t181993[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_81368, undefined, t181993, uint32_t(1)); })}; invoke(t181991, NM(107), SITE(120228), t181992, uint32_t(5)); }); });
(void)({ const Value t181994 = P15_81382; ({ const Value t181995[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t181996[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_81368, undefined, t181996, uint32_t(1)); })}; invoke(t181994, NM(107), SITE(120229), t181995, uint32_t(5)); }); });
if ((e_81380 == 0.0)) {
(void)({ const Value t181997[] = {K_81359, ({ const Value t181998 = P15_81382; ({ const Value t181999[] = {Value((num(get(t_81375, NM(139), SITE(120230))) * 9.6))}; invoke(t181998, NM(108), SITE(120231), t181999, uint32_t(1)); }); }), ({ const Value t182000 = P15_81382; ({ const Value t182001[] = {Value(1.6)}; invoke(t182000, NM(256), SITE(120232), t182001, uint32_t(1)); }); }), Value((3.0 * m3_81366)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t182002[] = {K_81359}; call(G.eve3_3157, undefined, t182002, uint32_t(1)); })))))}; call(G.glow3_2428, undefined, t181997, uint32_t(6)); });
}
(void)({ const Value t182003 = c2_81362; invoke(t182003, NM(38), SITE(120233), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t182004(listed({Value((-1.0)), Value(1.0)})); t182004.next();) { Value e_81385 = t182004.now();
{
Value X_81386 = ({ Value t182005 = get(i_81360, NM(77), SITE(120234)); add(t182005, Value((num(e_81385) * A3_81365))); }); Value x_81387 = f13407(X_81386, K_81359, z_81364);
if ((less(x_81387, Value((num(get(get(K_81359, NM(107), SITE(120235)), NM(7), SITE(120236))) - (60.0 * m3_81366))), 0) || less(x_81387, add(get(K_81359, NM(315), SITE(120237)), Value((60.0 * m3_81366))), 1))) {
continue;
}
Value P15_81388 = ({ const Value t182006[] = {K_81359, x_81387, add(f13406(X_81386, K_81359, z_81364), Value((2.0 * m3_81366))), Value(m3_81366), get(T5_81361, NM(48), SITE(120238))}; call(G.pen6_3148, undefined, t182006, uint32_t(5)); });
{ double k_81389 = 0.0;
for (; (k_81389 < 14.0); (k_81389 = (k_81389 + 1.0))) {
(void)({ const Value t182008[] = {K_81359, P15_81388, Value(((-26.0) + (k_81389 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t182009 = T5_81361; ({ const Value t182010[] = {Value((70.0 + k_81389))}; invoke(t182009, NM(152), SITE(120239), t182010, uint32_t(1)); }); }))))), ({ Value t182011 = listed({TX(2372), TX(8660), TX(8661)}); element(t182011, Jmod(k_81389, 3.0)); }), ({ const Value t182012[] = {({ Value t182013 = get(i_81360, NM(131), SITE(120240)); add(t182013, Value(k_81389)); }), Value(6.0)}; call(G.mod2_3211, undefined, t182012, uint32_t(2)); })}; call(G.grow2_3198, undefined, t182008, uint32_t(6)); });
} }
}
}
return undefined;
}
// noticeboard 100272
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value K_81758 = c[0]; Value i_81759 = c[1]; Value T5_81760 = c[2]; 
Value P15_81761 = ({ const Value t183185[] = {K_81758, T5_81760}; call(G.at7_3264, undefined, t183185, uint32_t(2)); }); Value f3_81762 = ({ const Value t183186[] = {K_81758}; call(G.near6_2424, undefined, t183186, uint32_t(1)); });
(void)({ const Value t183187 = P15_81761; ({ const Value t183188[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t183189[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_81762, undefined, t183189, uint32_t(1)); })}; invoke(t183187, NM(107), SITE(120840), t183188, uint32_t(5)); }); });
(void)({ const Value t183190 = P15_81761; ({ const Value t183191[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t183192[] = {element(G.WOOD4_3253, 0.0)}; call(f3_81762, undefined, t183192, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_81761, NM(250), SITE(120841))))))}; invoke(t183190, NM(261), SITE(120842), t183191, uint32_t(3)); }); });
for (Walk t183193(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8717)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8718)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8719)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2317)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8720)})})); t183193.next();) { const Value t183194 = listOf(t183193.now()); Value a2_81763 = element(t183194, 0.0); Value b_81764 = element(t183194, 1.0); Value w_81765 = element(t183194, 2.0); Value t_81766 = element(t183194, 3.0);
{
(void)({ const Value t183195 = P15_81761; ({ const Value t183196[] = {a2_81763, b_81764, w_81765, Value(0.84), ({ const Value t183197[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_81762, undefined, t183197, uint32_t(1)); })}; invoke(t183195, NM(107), SITE(120843), t183196, uint32_t(5)); }); });
(void)({ const Value t183198 = P15_81761; ({ const Value t183199[] = {t_81766, add(a2_81763, Value((num(w_81765) / 2.0))), add(b_81764, Value(0.22)), Value(0.46), ({ const Value t183200[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_81762, undefined, t183200, uint32_t(1)); })}; invoke(t183198, NM(37), SITE(120844), t183199, uint32_t(5)); }); });
}
}
(void)({ const Value t183201[] = {K_81758, P15_81761, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t183202[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_81762, undefined, t183202, uint32_t(1)); }), made(SHAPE(1959), {TX(180), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_3166, undefined, t183201, uint32_t(8)); });
(void)({ const Value t183203[] = {K_81758, P15_81761, Value(5.4), Value(2.0)}; call(G.lantern_3258, undefined, t183203, uint32_t(4)); });
(void)({ const Value t183204[] = {K_81758, P15_81761, Value(8.4), Value(6.0), TX(2296), ({ const Value t183205[] = {get(i_81759, NM(131), SITE(120845)), Value(6.0)}; call(G.mod2_3211, undefined, t183205, uint32_t(2)); })}; call(G.grow2_3198, undefined, t183204, uint32_t(6)); });
return undefined;
}
// blue 100810
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value K_82089 = c[0]; Value P15_82090 = c[1]; Value a2_82091 = c[2]; Value b_82092 = c[3]; Value w_82093 = c[4]; Value h4_82094 = c[5]; Value t184003 = c[6]; if (t184003.undef()) t184003 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_82095 = t184003; 
(void)({ const Value t184004 = P15_82090; ({ const Value t184005[] = {a2_82091, b_82092, w_82093, h4_82094, ({ const Value t184007 = ({ const Value t184006[] = {K_82089}; call(G.near6_2424, undefined, t184006, uint32_t(1)); }); ({ const Value t184008[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t184007, undefined, t184008, uint32_t(1)); }); })}; invoke(t184004, NM(107), SITE(121249), t184005, uint32_t(5)); }); });
(void)({ const Value t184009 = P15_82090; ({ const Value t184010[] = {add(a2_82091, Value(0.05)), add(b_82092, Value(0.05)), Value((num(w_82093) - 0.1)), Value((num(h4_82094) - 0.1)), ({ const Value t184011 = K_82089; ({ const Value t184012[] = {({ const Value t184013 = K_82089; ({ const Value t184014[] = {({ const Value t184015 = get(K_82089, NM(186), SITE(121250)); ({ const Value t184016[] = {q2_82095}; invoke(t184015, NM(282), SITE(121251), t184016, uint32_t(1)); }); }), q2_82095, Value(({ double t184019 = (0.5 * Jmax(0.0, num(({ const Value t184017 = get(K_82089, NM(273), SITE(121252)); truthy(t184017) ? t184017 : Value(0.0); })))); (t184019 * num(({ const Value t184018[] = {K_82089}; call(G.eve3_3157, undefined, t184018, uint32_t(1)); }))); }))}; invoke(t184013, NM(249), SITE(121253), t184014, uint32_t(3)); }); })}; invoke(t184011, NM(248), SITE(121254), t184012, uint32_t(1)); }); }), Value(false)}; invoke(t184009, NM(107), SITE(121255), t184010, uint32_t(6)); }); });
return undefined;
}
// night8 102236
Value w13647(const Call& c) { (void)c;     Value e_82947 = c[0]; 
return Value(less(get(e_82947, NM(218), SITE(122673)), Value(0.6), 1));
}
// function 102391
Value w13677(const Call& c) { (void)c;     Value q2_83070 = c[0]; 
return Value(!equal(element(q2_83070, 0.0), TX(8823)));
}
// species 102755
Value w13685(const Call& c) { (void)c;     Value r_83078 = c[0]; 
return (less(r_83078, Value(0.4), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : (less(r_83078, Value(0.66), 0) ? listed({TX(2355), Value(5.0), Value(9.0)}) : (less(r_83078, Value(0.84), 0) ? listed({TX(2296), Value(6.0), Value(11.0)}) : listed({TX(8661), Value(8.0), Value(13.0)}))));
}
// function 102849
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value e_83083 = c[0]; 
return ({ const Value t186625 = ({ const Value t186623[] = {e_83083}; call(G.night8_3346, undefined, t186623, uint32_t(1)); }); !truthy(t186625) ? t186625 : Value(!truthy(({ const Value t186624[] = {e_83083}; call(G.white_3349, undefined, t186624, uint32_t(1)); }))); });
}
// get 103051
Value w13702(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_83134 = c[0]; 
Value q2_83135 = ({ const Value t186772 = get(self, NM(2556), SITE(122802)); ({ const Value t186773[] = {j_83134}; invoke(t186772, NM(191), SITE(122803), t186773, uint32_t(1)); }); });
if (!truthy(q2_83135)) {
{
(void)(q2_83135 = listed({Value(0.0), Value(0.0)}));
double m3_83136 = (num(j_83134) * 10.0);
if (less(Value((m3_83136 + 260.0)), get(self, NM(140), SITE(122804)), 1)) {
(void)({ const Value t186774 = self; ({ const Value t186775[] = {Value((m3_83136 + 300.0))}; invoke(t186774, NM(1443), SITE(122805), t186775, uint32_t(1)); }); });
}
if (less(Value((m3_83136 - 240.0)), get(self, NM(250), SITE(122806)), 2)) {
(void)({ const Value t186776 = self; ({ const Value t186777[] = {Value((m3_83136 - 300.0))}; invoke(t186776, NM(562), SITE(122807), t186777, uint32_t(1)); }); });
}
{ double e_83137 = (-240.0);
for (; (e_83137 <= 240.0); (void)(e_83137 = (e_83137 + 2.0))) {
{
double k_83138 = ({ Value t186781 = ({ Value t186780 = get(self, NM(1016), SITE(122808)); element(t186780, ({ Value t186779 = add(get(self, NM(137), SITE(122809)), Value(m3_83136)); add(t186779, Value(e_83137)); })); }); (num(t186781) * (1.0 - (std::fabs(e_83137) / 270.0))); });
(void)({ Value t186783 = q2_83135; ({ const double t186782 = Jmax(num(element(q2_83135, 0.0)), (-k_83138)); put(t186783, Value(0.0), Value(t186782)); t186782; }); });
(void)({ Value t186785 = q2_83135; ({ const double t186784 = Jmax(num(element(q2_83135, 1.0)), k_83138); put(t186785, Value(1.0), Value(t186784)); t186784; }); });
}
} }
if (less(get(get(self, NM(2556), SITE(122810)), NM(192), SITE(122811)), Value(4000.0), 1)) {
(void)({ const Value t186786 = get(self, NM(2556), SITE(122812)); invoke(t186786, NM(193), SITE(122813), nullptr, uint32_t(0)); });
}
(void)({ const Value t186787 = get(self, NM(2556), SITE(122814)); ({ const Value t186788[] = {j_83134, q2_83135}; invoke(t186787, NM(194), SITE(122815), t186788, uint32_t(2)); }); });
}
}
return q2_83135;
}
// function 103430
Value w13755(const Call& c) { (void)c;   const Value S37_83365 = c.fn->held_()[0]; const Value W9_83366 = c.fn->held_()[1];  Value o_83376 = c[0]; 
return f13751(({ const Value t187178[] = {o_83376}; call(S37_83365, undefined, t187178, uint32_t(1)); }), W9_83366);
}
// g 104900
Value f13836(double y02_83829, double y12_83830, Value c2_83831, double d_83832, Value L3_83791, Value a2_83793, Value m3_83795, Value q2_83825, Value r_83826, Value y_83802, Value p_83823, Value o_83824) { if (missing(d_83832)) d_83832 = 0.0; 
return ({ const Value t187915 = L3_83791; ({ const Value t187916[] = {({ const Value t187917[] = {add(m3_83795, q2_83825), Value((num(r_83826) - d_83832)), add(y_83802, Value(y02_83829))}; call(a2_83793, undefined, t187917, uint32_t(3)); }), ({ const Value t187918[] = {add(m3_83795, p_83823), Value((num(o_83824) - d_83832)), add(y_83802, Value(y02_83829))}; call(a2_83793, undefined, t187918, uint32_t(3)); }), ({ const Value t187919[] = {add(m3_83795, p_83823), Value((num(o_83824) - d_83832)), add(y_83802, Value(y12_83830))}; call(a2_83793, undefined, t187919, uint32_t(3)); }), ({ const Value t187920[] = {add(m3_83795, q2_83825), Value((num(r_83826) - d_83832)), add(y_83802, Value(y12_83830))}; call(a2_83793, undefined, t187920, uint32_t(3)); }), c2_83831, Value(3.0)}; invoke(t187915, NM(1650), SITE(123567), t187916, uint32_t(6)); }); });
}
// store 105004
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83860 = c[0]; Value sc_83861 = c[1]; Value L3_83862 = c[2]; Value i_83863 = c[3]; 
const Value t187942 = T5_83860; needObject(t187942); Value a2_83864 = get(t187942, NM(120), SITE(123574)); Value box10_83865 = get(t187942, NM(107), SITE(123575)); double m3_83866 = (num(get(i_83863, NM(77), SITE(123576))) - 11.6); double O2_83867 = 30.0; Value wood4_83868 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_83869 = (num(({ const Value t187943 = global(NM(14), SITE(123577)); ({ Arr* t187944 = array(1); spread(t187944, ({ const Value t187945 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t187946[] = {Value(function(w13841, "", 1, {T5_83860, Value(m3_83866), Value(O2_83867)}, 2))}; invoke(t187945, NM(490), SITE(123578), t187946, uint32_t(1)); }); })); const Value t187944r = invoke(t187943, NM(302), SITE(123579), t187944->a, uint32_t(t187944->n)); keep(t187944); t187944r; }); })) - 0.2);
for (Walk t187947(listed({Value((-1.25)), Value(1.25)})); t187947.next();) { Value x_83874 = t187947.now();
for (Walk t187948(listed({Value((-1.25)), Value(1.25)})); t187948.next();) { Value z_83875 = t187948.now();
(void)({ const Value t187949[] = {Value((num(add(Value(m3_83866), x_83874)) - 0.1)), add(add(Value(m3_83866), x_83874), Value(0.1)), Value((num(add(Value(O2_83867), z_83875)) - 0.1)), add(add(Value(O2_83867), z_83875), Value(0.1)), Value(g_83869), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box10_83865, undefined, t187949, uint32_t(7)); });
}
}
for (Walk t187950(listed({Value((-1.25)), Value(1.25)})); t187950.next();) { Value z_83876 = t187950.now();
(void)({ const Value t187951[] = {L3_83862, a2_83864, listed({Value((m3_83866 - 1.25)), add(Value(O2_83867), z_83876), Value(0.4)}), listed({Value((m3_83866 + 1.25)), add(Value(O2_83867), z_83876), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_3477, undefined, t187951, uint32_t(6)); });
}
double N8_83870 = 8.0;
{ double e_83880 = 0.0;
for (; (e_83880 < N8_83870); (e_83880 = (e_83880 + 1.0))) {
{
Value k_83881 = ({ Value t187953 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t187953, e_83880); });
(void)({ const Value t187954 = L3_83862; ({ const Value t187955[] = {f13843((e_83880 + 1.0), 1.65, 5.0, a2_83864, m3_83866, N8_83870, O2_83867), f13843(e_83880, 1.65, 5.0, a2_83864, m3_83866, N8_83870, O2_83867), f13843(e_83880, 1.65, 7.7, a2_83864, m3_83866, N8_83870, O2_83867), f13843((e_83880 + 1.0), 1.65, 7.7, a2_83864, m3_83866, N8_83870, O2_83867), ({ const Value t187956[] = {wood4_83868, k_83881}; call(G.dim4_3474, undefined, t187956, uint32_t(2)); }), Value(3.0)}; invoke(t187954, NM(1650), SITE(123580), t187955, uint32_t(6)); }); });
(void)({ const Value t187957 = L3_83862; ({ const Value t187958[] = {f13843((e_83880 + 1.0), 1.85, 7.6, a2_83864, m3_83866, N8_83870, O2_83867), f13843(e_83880, 1.85, 7.6, a2_83864, m3_83866, N8_83870, O2_83867), ({ const Value t187959[] = {Value(m3_83866), Value(O2_83867), Value(9.0)}; call(a2_83864, undefined, t187959, uint32_t(3)); }), ({ const Value t187960[] = {Value(m3_83866), Value(O2_83867), Value(9.0)}; call(a2_83864, undefined, t187960, uint32_t(3)); }), ({ const Value t187961 = sc_83861; ({ const Value t187962[] = {({ const Value t187963[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_83881}; call(G.dim4_3474, undefined, t187963, uint32_t(2)); })}; invoke(t187961, NM(296), SITE(123581), t187962, uint32_t(1)); }); }), Value(3.0)}; invoke(t187957, NM(1650), SITE(123582), t187958, uint32_t(6)); }); });
}
} }
return undefined;
}
// stream 105022
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83894 = c[0]; Value sc_83895 = c[1]; Value L3_83896 = c[2]; Value i_83897 = c[3]; 
double s2_83898 = (num(get(i_83897, NM(77), SITE(123588))) - 12.2); double t_83899 = (num(get(i_83897, NM(77), SITE(123589))) - 5.8); Value cream_83900 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t187975[] = {T5_83894, L3_83896, Value(s2_83898), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_83900}; call(G.onEnd_3480, undefined, t187975, uint32_t(8)); });
(void)({ const Value t187976[] = {T5_83894, L3_83896, Value(s2_83898), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_3480, undefined, t187976, uint32_t(9)); });
(void)({ const Value t187977[] = {T5_83894, L3_83896, Value(t_83899), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_83900}; call(G.onEnd_3480, undefined, t187977, uint32_t(8)); });
for (Walk t187978(listed({listed({Value(s2_83898), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_83898), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_83899), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_83899), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t187978.next();) { const Value t187979 = listOf(t187978.now()); Value o_83901 = element(t187979, 0.0); Value y_83902 = element(t187979, 1.0); Value w_83903 = element(t187979, 2.0); Value c2_83904 = element(t187979, 3.0);
(void)({ const Value t187980[] = {T5_83894, L3_83896, o_83901, Value(27.4), y_83902, w_83903, Value(0.13), c2_83904, Value(0.07)}; call(G.onEnd_3480, undefined, t187980, uint32_t(9)); });
}
return undefined;
}
// function 105215
Value w13853(const Call& c) { (void)c;   const Value at15_83920 = c.fn->held_()[0];  const Value t188016 = listOf(c[0]); Value x_83923 = element(t188016, 0.0); Value y_83924 = element(t188016, 1.0); Value dx_83925 = element(t188016, 2.0); Value dy_83926 = element(t188016, 3.0); Value r0_83927 = element(t188016, 4.0); Value r12_83928 = element(t188016, 5.0); Value col_83929 = element(t188016, 6.0); Value a2_83930 = element(t188016, 7.0); 
return ({ Arr* t188017 = array(6); spread(t188017, ({ const Value t188018[] = {x_83923, y_83924}; call(at15_83920, undefined, t188018, uint32_t(2)); })); spread(t188017, ({ const Value t188019[] = {add(x_83923, dx_83925), add(y_83924, dy_83926)}; call(at15_83920, undefined, t188019, uint32_t(2)); })); t188017->push(r0_83927); t188017->push(r12_83928); t188017->push(col_83929); t188017->push(a2_83930); Value{t188017}; });
}
// rise 105479
double f13881(double e_84074) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_84074 / 74.0), 2.0))));
}
// place9 105561
Value f13892(Value X_84154, Value h4_84145, Value o_84146, Value l_84144, Value T5_84147, Value k_84151, Value E2_84148) { Globals& G = *now_; 
double n3_84155 = std::floor((num(X_84154) / 100.0)); Value H6_84156 = ({ const Value t188374 = h4_84145; ({ const Value t188375[] = {Value(n3_84155)}; invoke(t188374, NM(191), SITE(123888), t188375, uint32_t(1)); }); }); Value O2_84157 = ({ const Value t188376 = o_84146; ({ const Value t188377[] = {Value(n3_84155)}; invoke(t188376, NM(191), SITE(123889), t188377, uint32_t(1)); }); });
if ((((!truthy(H6_84156) || !truthy(O2_84157)) || less(X_84154, get(l_84144, NM(125), SITE(123890)), 0)) || less(X_84154, get(l_84144, NM(522), SITE(123891)), 1))) {
return null;
}
double u_84158 = ({ double t188378 = (num(X_84154) - (n3_84155 * 100.0)); (t188378 / G.PACE2_3516); }); double i_84159 = Jmin((num(lengthOf(H6_84156, SITE(123892))) - 2.0), std::floor(u_84158)); Value p_84160 = ({ const Value t188379 = T5_84147; ({ const Value t188380[] = {X_84154, Value(object())}; invoke(t188379, NM(53), SITE(123893), t188380, uint32_t(2)); }); }); Value b_84161 = ({ const Value t188381[] = {({ Obj* t188382 = object(2); copyInto(t188382, p_84160); copyInto(t188382, ({ const Value t188383 = T5_84147; ({ const Value t188384[] = {X_84154, Value(object())}; invoke(t188383, NM(1009), SITE(123894), t188384, uint32_t(2)); }); })); Value{t188382}; }), Value(({ Value t188386 = ({ const Value t188385[] = {element(O2_84157, i_84159), element(O2_84157, (i_84159 + 1.0)), Value((u_84158 - i_84159))}; call(G.mix3_225, undefined, t188385, uint32_t(3)); }); (num(t188386) - num(element(get(l_84144, NM(1459), SITE(123895)), k_84151))); }))}; call(G.bow2_3387, undefined, t188381, uint32_t(2)); });
return listed({Value(({ Value t188388 = ({ Value t188387 = get(p_84160, NM(7), SITE(123896)); add(t188387, Value((std::cos(num(get(p_84160, NM(120), SITE(123897)))) * num(b_84161)))); }); (num(t188388) - num(element(E2_84148, 0.0))); })), Value(({ Value t188390 = ({ const Value t188389[] = {element(H6_84156, i_84159), element(H6_84156, (i_84159 + 1.0)), Value((u_84158 - i_84159))}; call(G.mix3_225, undefined, t188389, uint32_t(3)); }); (num(t188390) - num(element(E2_84148, 1.0))); })), Value(({ Value t188392 = ({ Value t188391 = get(p_84160, NM(133), SITE(123898)); add(t188391, Value((std::sin(num(get(p_84160, NM(120), SITE(123899)))) * num(b_84161)))); }); (num(t188392) - num(element(E2_84148, 2.0))); }))});
}
// box 106591
Value w13933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84365 = c[0]; Value X12_84366 = c[1]; Value d0_84367 = c[2]; Value d1_84368 = c[3]; Value y02_84369 = c[4]; Value y12_84370 = c[5]; Value c2_84371 = c[6]; 
(void)({ const Value t188572 = self; ({ const Value t188573[] = {X02_84365, d0_84367, d1_84368, y02_84369, y12_84370, ({ const Value t188574[] = {c2_84371, Value(0.74)}; call(G.dim8_3568, undefined, t188574, uint32_t(2)); })}; invoke(t188572, NM(109), SITE(123988), t188573, uint32_t(6)); }); });
(void)({ const Value t188575 = self; ({ const Value t188576[] = {X12_84366, d0_84367, d1_84368, y02_84369, y12_84370, ({ const Value t188577[] = {c2_84371, Value(0.82)}; call(G.dim8_3568, undefined, t188577, uint32_t(2)); })}; invoke(t188575, NM(109), SITE(123989), t188576, uint32_t(6)); }); });
(void)({ const Value t188578 = self; ({ const Value t188579[] = {X02_84365, X12_84366, y02_84369, y12_84370, d0_84367, ({ const Value t188580[] = {c2_84371, Value(0.92)}; call(G.dim8_3568, undefined, t188580, uint32_t(2)); })}; invoke(t188578, NM(356), SITE(123990), t188579, uint32_t(6)); }); });
(void)({ const Value t188581 = self; ({ const Value t188582[] = {X02_84365, X12_84366, d0_84367, d1_84368, y12_84370, y12_84370, ({ const Value t188583[] = {c2_84371, Value(1.06)}; call(G.dim8_3568, undefined, t188583, uint32_t(2)); })}; invoke(t188581, NM(434), SITE(123991), t188582, uint32_t(7)); }); });
return undefined;
}
// gable 106617
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84394 = c[0]; Value X12_84395 = c[1]; Value d0_84396 = c[2]; Value d1_84397 = c[3]; Value y02_84398 = c[4]; Value y12_84399 = c[5]; Value up6_84400 = c[6]; Value c2_84401 = c[7]; Value roof5_84402 = c[8]; Value t188602 = c[9]; if (t188602.undef()) t188602 = Value(0.4); Value over21_84403 = t188602; 
double m3_84404 = (num(add(d0_84396, d1_84397)) / 2.0);
(void)({ const Value t188603 = self; ({ const Value t188604[] = {X02_84394, X12_84395, d0_84396, d1_84397, y02_84398, y12_84399, c2_84401}; invoke(t188603, NM(107), SITE(124004), t188604, uint32_t(7)); }); });
for (Walk t188605(listed({X02_84394, X12_84395})); t188605.next();) { Value X_84405 = t188605.now();
(void)({ const Value t188606 = self; ({ const Value t188607[] = {listed({listed({X_84405, y12_84399, d0_84396}), listed({X_84405, y12_84399, d1_84397}), listed({X_84405, add(y12_84399, up6_84400), Value(m3_84404)}), listed({X_84405, add(y12_84399, up6_84400), Value(m3_84404)})}), ({ const Value t188608[] = {c2_84401, Value(0.74)}; call(G.dim8_3568, undefined, t188608, uint32_t(2)); })}; invoke(t188606, NM(674), SITE(124005), t188607, uint32_t(2)); }); });
}
(void)({ const Value t188609 = self; ({ const Value t188610[] = {Value((num(X02_84394) - num(over21_84403))), add(X12_84395, over21_84403), Value((num(d0_84396) - num(over21_84403))), Value(m3_84404), Value((num(y12_84399) - ({ double t188611 = (num(over21_84403) * num(up6_84400)); (t188611 / (m3_84404 - num(d0_84396))); }))), add(y12_84399, up6_84400), roof5_84402}; invoke(t188609, NM(434), SITE(124006), t188610, uint32_t(7)); }); });
(void)({ const Value t188612 = self; ({ const Value t188613[] = {Value((num(X02_84394) - num(over21_84403))), add(X12_84395, over21_84403), add(d1_84397, over21_84403), Value(m3_84404), Value((num(y12_84399) - ({ double t188614 = (num(over21_84403) * num(up6_84400)); (t188614 / (m3_84404 - num(d0_84396))); }))), add(y12_84399, up6_84400), ({ const Value t188615[] = {roof5_84402, Value(0.8)}; call(G.dim8_3568, undefined, t188615, uint32_t(2)); })}; invoke(t188612, NM(434), SITE(124007), t188613, uint32_t(7)); }); });
return undefined;
}
// tent 106751
Value w13950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84498 = c[0]; Value d_84499 = c[1]; Value w_84500 = c[2]; Value c2_84501 = c[3]; Value t188822 = c[4]; if (t188822.undef()) t188822 = Value(3.0); Value deep4_84502 = t188822; 
(void)({ const Value t188823 = self; ({ const Value t188824[] = {X_84498, d_84499}; invoke(t188823, NM(53), SITE(124120), t188824, uint32_t(2)); }); });
for (Walk t188825(listed({add(X_84498, Value(0.05)), Value((num(add(X_84498, w_84500)) - 0.05))})); t188825.next();) { Value q2_84503 = t188825.now();
for (Walk t188826(listed({d_84499, add(d_84499, deep4_84502)})); t188826.next();) { Value e_84504 = t188826.now();
(void)({ const Value t188827 = self; ({ const Value t188828[] = {q2_84503, e_84504, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3569, NM(1745), SITE(124121))}; invoke(t188827, NM(478), SITE(124122), t188828, uint32_t(6)); }); });
}
}
(void)({ const Value t188829 = self; ({ const Value t188830[] = {Value((num(X_84498) - 0.1)), add(add(X_84498, w_84500), Value(0.1)), Value((num(d_84499) - 0.1)), add(d_84499, Value((num(deep4_84502) / 2.0))), Value(2.15), Value(2.95), c2_84501}; invoke(t188829, NM(434), SITE(124123), t188830, uint32_t(7)); }); });
(void)({ const Value t188831 = self; ({ const Value t188832[] = {Value((num(X_84498) - 0.1)), add(add(X_84498, w_84500), Value(0.1)), add(add(d_84499, deep4_84502), Value(0.1)), add(d_84499, Value((num(deep4_84502) / 2.0))), Value(2.15), Value(2.95), ({ const Value t188833[] = {c2_84501, Value(0.8)}; call(G.dim8_3568, undefined, t188833, uint32_t(2)); })}; invoke(t188831, NM(434), SITE(124124), t188832, uint32_t(7)); }); });
(void)({ const Value t188834 = self; ({ const Value t188835[] = {Value((num(X_84498) - 0.1)), add(add(X_84498, w_84500), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_84499) - 0.1)), ({ const Value t188836[] = {c2_84501, Value(0.88)}; call(G.dim8_3568, undefined, t188836, uint32_t(2)); })}; invoke(t188834, NM(356), SITE(124125), t188835, uint32_t(6)); }); });
for (Walk t188837(listed({Value((num(X_84498) - 0.1)), add(add(X_84498, w_84500), Value(0.1))})); t188837.next();) { Value q2_84505 = t188837.now();
(void)({ const Value t188838 = self; ({ const Value t188839[] = {listed({listed({q2_84505, Value(2.15), Value((num(d_84499) - 0.1))}), listed({q2_84505, Value(2.15), add(add(d_84499, deep4_84502), Value(0.1))}), listed({q2_84505, Value(2.95), add(d_84499, Value((num(deep4_84502) / 2.0)))}), listed({q2_84505, Value(2.95), add(d_84499, Value((num(deep4_84502) / 2.0)))})}), ({ const Value t188840[] = {c2_84501, Value(0.7)}; call(G.dim8_3568, undefined, t188840, uint32_t(2)); })}; invoke(t188838, NM(674), SITE(124126), t188839, uint32_t(2)); }); });
}
return undefined;
}
// perch 107179
Value w13991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84827 = c[0]; Value w_84828 = c[1]; Value d_84829 = c[2]; Value rows4_84830 = c[3]; 
(void)({ const Value t189520 = self; ({ const Value t189521[] = {add(X_84827, Value((num(w_84828) / 2.0))), d_84829}; invoke(t189520, NM(53), SITE(124440), t189521, uint32_t(2)); }); });
Value bam_84831 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_84832 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_84835 = 0.0;
for (; less(Value(r_84835), rows4_84830, 0); (r_84835 = (r_84835 + 1.0))) {
{
double y2_84836 = (0.5 + (r_84835 * 0.44)); Value e2_84837 = add(d_84829, Value((r_84835 * 0.85)));
double n3_84838 = std::ceil((num(w_84828) / 2.4));
{ double i_84839 = 0.0;
for (; (i_84839 <= n3_84838); (i_84839 = (i_84839 + 1.0))) {
{
Value q2_84840 = add(X_84827, Value(((i_84839 * num(w_84828)) / n3_84838)));
if ((r_84835 < 2.0)) {
{ double j_84841 = 0.0;
for (; (j_84841 < Jround((y2_84836 / 0.11))); (j_84841 = (j_84841 + 1.0))) {
(void)({ const Value t189525 = self; ({ const Value t189526[] = {Value(({ double t189527 = (num(q2_84840) - 0.14); (t189527 + (0.02 * double(i32(j_84841) & i32(1.0)))); })), ({ Value t189528 = add(q2_84840, Value(0.14)); add(t189528, Value((0.02 * double(i32(j_84841) & i32(1.0))))); }), Value((j_84841 * 0.11)), Value(((j_84841 * 0.11) + 0.1)), add(e2_84837, Value(0.02)), ({ const Value t189529[] = {brick2_84832, Value((0.84 + (0.3 * num(({ const Value t189530 = self; invoke(t189530, NM(152), SITE(124441), nullptr, uint32_t(0)); })))))}; call(G.dim8_3568, undefined, t189529, uint32_t(2)); })}; invoke(t189525, NM(356), SITE(124442), t189526, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t189531 = self; ({ const Value t189532[] = {q2_84840, add(e2_84837, Value(0.1)), Value(0.0), Value((y2_84836 + 0.5)), Value(0.09), ({ const Value t189533[] = {bam_84831, Value((0.9 + (0.2 * num(({ const Value t189534 = self; invoke(t189534, NM(152), SITE(124443), nullptr, uint32_t(0)); })))))}; call(G.dim8_3568, undefined, t189533, uint32_t(2)); })}; invoke(t189531, NM(478), SITE(124444), t189532, uint32_t(6)); }); });
}
}
} }
{ double i_84842 = 0.0;
for (; (i_84842 < 3.0); (i_84842 = (i_84842 + 1.0))) {
{
Value a2_84843 = add(X_84827, Value(((num(w_84828) * i_84842) / 3.0))); Value b_84844 = ({ Value t189537 = add(X_84827, Value(((num(w_84828) * (i_84842 + 1.0)) / 3.0))); add(t189537, Value((0.25 * num(({ const Value t189536 = self; invoke(t189536, NM(152), SITE(124445), nullptr, uint32_t(0)); }))))); }); double g_84845 = (0.03 * (num(({ const Value t189538 = self; invoke(t189538, NM(152), SITE(124446), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t189539 = self; ({ const Value t189540[] = {listed({listed({a2_84843, Value((y2_84836 - 0.07)), e2_84837}), listed({b_84844, Value(((y2_84836 - 0.07) + g_84845)), e2_84837}), listed({b_84844, Value((y2_84836 + g_84845)), e2_84837}), listed({a2_84843, Value(y2_84836), e2_84837})}), ({ const Value t189541[] = {get(G.C2_3569, NM(651), SITE(124447)), Value((0.86 + (0.4 * num(({ const Value t189542 = self; invoke(t189542, NM(152), SITE(124448), nullptr, uint32_t(0)); })))))}; call(G.dim8_3568, undefined, t189541, uint32_t(2)); })}; invoke(t189539, NM(674), SITE(124449), t189540, uint32_t(2)); }); });
(void)({ const Value t189543 = self; ({ const Value t189544[] = {a2_84843, b_84844, e2_84837, add(e2_84837, Value(0.36)), Value(y2_84836), Value(y2_84836), ({ const Value t189545[] = {get(G.C2_3569, NM(651), SITE(124450)), Value((1.0 + (0.3 * num(({ const Value t189546 = self; invoke(t189546, NM(152), SITE(124451), nullptr, uint32_t(0)); })))))}; call(G.dim8_3568, undefined, t189545, uint32_t(2)); })}; invoke(t189543, NM(434), SITE(124452), t189544, uint32_t(7)); }); });
}
} }
(void)({ const Value t189547 = self; ({ const Value t189548[] = {add(X_84827, Value(0.2)), Value((num(add(X_84827, w_84828)) - 0.2)), add(e2_84837, Value(0.16)), Value(y2_84836)}; invoke(t189547, NM(3157), SITE(124453), t189548, uint32_t(4)); }); });
}
} }
double y_84833 = (0.5 + (num(rows4_84830) * 0.44)); Value e_84834 = add(d_84829, Value((num(rows4_84830) * 0.85)));
if (less(rows4_84830, Value(2.0), 1)) {
{
{ double i_84846 = 0.0;
for (; (i_84846 <= 3.0); (i_84846 = (i_84846 + 1.0))) {
(void)({ const Value t189550 = self; ({ const Value t189551[] = {add(X_84827, Value(((num(w_84828) * i_84846) / 3.0))), e_84834, Value(0.0), Value((y_84833 + 1.1)), Value(0.09), bam_84831}; invoke(t189550, NM(478), SITE(124454), t189551, uint32_t(6)); }); });
} }
(void)({ const Value t189552 = self; ({ const Value t189553[] = {X_84827, Value((y_84833 + 0.5)), e_84834, add(X_84827, w_84828), Value((y_84833 + 0.62)), e_84834, Value(0.07), bam_84831}; invoke(t189552, NM(603), SITE(124455), t189553, uint32_t(8)); }); });
(void)({ const Value t189554 = self; ({ const Value t189555[] = {X_84827, Value(0.4), e_84834, add(X_84827, Value((num(w_84828) * 0.33))), Value(y_84833), e_84834, Value(0.07), bam_84831}; invoke(t189554, NM(603), SITE(124456), t189555, uint32_t(8)); }); });
(void)({ const Value t189556 = self; ({ const Value t189557[] = {add(X_84827, Value((num(w_84828) * 0.66))), Value(y_84833), e_84834, add(X_84827, w_84828), Value(0.4), e_84834, Value(0.07), bam_84831}; invoke(t189556, NM(603), SITE(124457), t189557, uint32_t(8)); }); });
}
}
return undefined;
}
// function 107383
Value w14018(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_84966 = c.fn->held_()[0]; const Value K_84962 = c.fn->held_()[1];  Value X_85016 = c[0]; Value i_85017 = c[1]; Value h4_85018 = c[2]; 
double n3_85019 = (less(({ const Value t189835[] = {Value(1.0)}; call(h4_85018, undefined, t189835, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_85020 = (0.14 * (num(({ const Value t189836[] = {Value(2.0)}; call(h4_85018, undefined, t189836, uint32_t(1)); })) - 0.5));
{ double e_85021 = 0.0;
for (; (e_85021 < n3_85019); (e_85021 = (e_85021 + 1.0))) {
{
Value c2_85022 = ({ Value t189839 = listed({lime_84966, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_84966, ({ const Value t189838[] = {get(G.C2_3569, NM(779), SITE(124576)), Value(1.3)}; call(G.dim8_3568, undefined, t189838, uint32_t(2)); })}); element(t189839, Jmod(num(add(i_85017, Value(e_85021))), 4.0)); });
(void)({ const Value t189840 = K_84962; ({ const Value t189841[] = {({ Value t189842 = add(X_85016, Value(0.34)); add(t189842, Value((0.03 * double(i32(e_85021) & i32(1.0))))); }), Value((0.4 + k_85020)), Value((e_85021 * 0.22)), Value(((e_85021 * 0.22) + 0.2)), Value(0.33), ({ const Value t189843[] = {c2_85022, Value((0.84 + (0.22 * num(({ const Value t189844[] = {Value(3.0), Value(e_85021)}; call(h4_85018, undefined, t189844, uint32_t(2)); })))))}; call(G.dim8_3568, undefined, t189843, uint32_t(2)); }), Value((e_85021 == (n3_85019 - 1.0)))}; invoke(t189840, NM(773), SITE(124577), t189841, uint32_t(7)); }); });
if (truthy(({ const bool t189845 = (e_85021 == (n3_85019 - 1.0)); !t189845 ? Value(t189845) : get(K_84962, NM(1747), SITE(124578)); }))) {
(void)({ const Value t189846 = K_84962; ({ const Value t189847[] = {({ Value t189848 = add(X_85016, Value(0.34)); add(t189848, Value((0.03 * double(i32(e_85021) & i32(1.0))))); }), Value((0.4 + k_85020)), Value(((e_85021 * 0.22) + 0.2)), Value(((e_85021 * 0.22) + 0.206)), Value(0.17), ({ const Value t189849[] = {get(G.C2_3569, NM(779), SITE(124579)), Value(0.8)}; call(G.dim8_3568, undefined, t189849, uint32_t(2)); }), Value(1.0)}; invoke(t189846, NM(773), SITE(124580), t189847, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 109381
Value w14128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_85545 = c.fn->held_()[0];  Value c2_85547 = c[0]; Value p_85548 = c[1]; 
Value n3_85549 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_85545); Value g_85550 = ({ const Value t191504 = self; ({ const Value t191505[] = {c2_85547}; invoke(t191504, NM(330), SITE(125481), t191505, uint32_t(1)); }); });
{ double i_85551 = 0.0;
for (; less(Value(i_85551), n3_85549, 0); (i_85551 = (i_85551 + 1.0))) {
{
double u_85552 = (num(({ const Value t191507[] = {p_85548, Value(i_85551), add(Value(3.0), kind3_85545)}; call(G.hash_228, undefined, t191507, uint32_t(3)); })) - 0.5); double x_85553 = (u_85552 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_85545))); double h4_85554 = ((0.45 + (0.55 * num(({ const Value t191508[] = {p_85548, Value(i_85551), Value(5.0)}; call(G.hash_228, undefined, t191508, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_85552)))); double lean5_85555 = ({ double t191511 = (u_85552 * (0.5 + (0.5 * num(({ const Value t191509[] = {p_85548, Value(i_85551), Value(7.0)}; call(G.hash_228, undefined, t191509, uint32_t(3)); }))))); (t191511 + ((num(({ const Value t191510[] = {p_85548, Value(i_85551), Value(8.0)}; call(G.hash_228, undefined, t191510, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_85556 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_85545); double y02_85557 = ((0.15 * num(({ const Value t191512[] = {p_85548, Value(i_85551), Value(9.0)}; call(G.hash_228, undefined, t191512, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_85552))));
(void)({ const Value t191513 = c2_85547; invoke(t191513, NM(174), SITE(125482), nullptr, uint32_t(0)); });
(void)({ const Value t191514 = c2_85547; ({ const Value t191515[] = {Value((x_85553 - (num(w_85556) * 0.6))), Value(y02_85557)}; invoke(t191514, NM(181), SITE(125483), t191515, uint32_t(2)); }); });
(void)({ const Value t191516 = c2_85547; ({ const Value t191517[] = {Value(((x_85553 - (num(w_85556) * 0.8)) + (lean5_85555 * 0.2))), Value((h4_85554 * 0.6)), Value((x_85553 + lean5_85555)), Value(h4_85554)}; invoke(t191516, NM(227), SITE(125484), t191517, uint32_t(4)); }); });
(void)({ const Value t191518 = c2_85547; ({ const Value t191519[] = {Value(((x_85553 + (num(w_85556) * 0.8)) + (lean5_85555 * 0.3))), Value((h4_85554 * 0.55)), Value((x_85553 + (num(w_85556) * 0.6))), Value(y02_85557)}; invoke(t191518, NM(227), SITE(125485), t191519, uint32_t(4)); }); });
(void)({ const Value t191520 = c2_85547; invoke(t191520, NM(179), SITE(125486), nullptr, uint32_t(0)); });
(void)({ const Value t191521 = (truthy(Jmod(i_85551, 3.0)) ? g_85550 : TX(8873)); set(c2_85547, NM(25), t191521, SITE(125487)); t191521; });
(void)({ const Value t191522 = c2_85547; invoke(t191522, NM(176), SITE(125488), nullptr, uint32_t(0)); });
if ((equal(kind3_85545, Value(1.0)) && (Jmod(i_85551, 3.0) == 0.0))) {
{
(void)({ const Value t191523 = c2_85547; invoke(t191523, NM(174), SITE(125489), nullptr, uint32_t(0)); });
(void)({ const Value t191524 = c2_85547; ({ const Value t191525[] = {Value((x_85553 + lean5_85555)), Value((h4_85554 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_85555)), Value(0.0), Value(7.0)}; invoke(t191524, NM(175), SITE(125490), t191525, uint32_t(7)); }); });
(void)({ const Value t191526 = TX(1411); set(c2_85547, NM(25), t191526, SITE(125491)); t191526; });
(void)({ const Value t191527 = c2_85547; invoke(t191527, NM(176), SITE(125492), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 109940
Value w14235(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_86073 = c.fn->held_()[0]; const Value i_86078 = c.fn->held_()[1]; const Value lats_86064 = c.fn->held_()[2]; const Value l_86062 = c.fn->held_()[3]; const Value h4_86046 = c.fn->held_()[4]; const Value s2_86077 = c.fn->held_()[5]; const Value side7_86072 = c.fn->held_()[6]; const Value base10_86060 = c.fn->held_()[7];  Value v_86079 = c[0]; Value j_86080 = c[1]; 
Value p_86081 = element(R4_86073, i_86078); double up6_86082 = (truthy(j_86080) ? std::fabs(({ double t192556 = ({ Value t192553 = element(p_86081, ({ Value t192552 = add(j_86080, Value(1.0)); Jmin(num(t192552), (num(lengthOf(lats_86064, SITE(126155))) - 1.0)); })); (num(t192553) - num(element(p_86081, (num(j_86080) - 1.0)))); }); (t192556 / ({ Value t192555 = element(lats_86064, ({ Value t192554 = add(j_86080, Value(1.0)); Jmin(num(t192554), (num(lengthOf(lats_86064, SITE(126156))) - 1.0)); })); (num(t192555) - num(element(lats_86064, (num(j_86080) - 1.0)))); })); })) : 0.1); double i0_86083 = Jmax(0.0, (num(i_86078) - 1.0)); double i1_86084 = ({ double t192557 = (num(lengthOf(l_86062, SITE(126157))) - 1.0); Jmin(t192557, num(add(i_86078, Value(1.0)))); }); double al_86085 = ({ double t192560 = ({ Value t192558 = element(element(R4_86073, i1_86084), j_86080); (num(t192558) - num(element(element(R4_86073, i0_86083), j_86080))); }); (t192560 / Jmax(0.5, ({ Value t192559 = element(l_86062, i1_86084); (num(t192559) - num(element(l_86062, i0_86083))); }))); }); Value sh3_86086 = ({ const Value t192561[] = {Value((({ double t192566 = (((0.96 - (0.2 * up6_86082)) - ((0.16 * al_86085) * ((al_86085 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t192562[] = {get(h4_86046, NM(131), SITE(126158)), Value(72.0), Value((({ double t192563 = (num(s2_86077) / 70.0); (t192563 + ((num(side7_86072) * num(v_86079)) / 40.0)); }) + 90.0))}; call(G.noise_229, undefined, t192562, uint32_t(3)); })))); (t192566 + (0.1 * num(({ const Value t192564[] = {get(h4_86046, NM(131), SITE(126159)), Value(74.0), Value((({ double t192565 = (num(s2_86077) / 19.0); (t192565 + ((num(side7_86072) * num(v_86079)) / 13.0)); }) + 400.0))}; call(G.noise_229, undefined, t192564, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_224, undefined, t192561, uint32_t(3)); });
return ({ const Value t192567[] = {base10_86060, sh3_86086}; call(G.dim10_3650, undefined, t192567, uint32_t(2)); });
}
// F6 110748
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_86995 = c.fn->held_()[0]; const Value V4_86982 = c.fn->held_()[1]; const Value x_87000 = c.fn->held_()[2]; const Value f3_86996 = c.fn->held_()[3]; const double y_87002 = num(c.fn->held_()[4]); const Value z_87001 = c.fn->held_()[5]; const Value b0_87006 = c.fn->held_()[6]; const Value t_87008 = c.fn->held_()[7]; const Value d_86993 = c.fn->held_()[8]; const Value e_86992 = c.fn->held_()[9]; const Value N8_86983 = c.fn->held_()[10]; const Value NH2_86984 = c.fn->held_()[11];  Value m3_87018 = c[0]; Value dp_87019 = c[1]; Value h4_87020 = c[2]; Value tex2_87021 = c[3]; Value sh3_87022 = c[4]; 
Value w_87023 = (less(side7_86995, Value(0.0), 0) ? m3_87018 : Value((-num(m3_87018))));
(void)({ const Value t193761 = V4_86982; ({ const Value t193762[] = {({ Value t193763 = add(x_87000, Value((num(get(f3_86996, NM(140), SITE(127090))) * num(w_87023)))); add(t193763, Value(((num(get(f3_86996, NM(154), SITE(127091))) * num(side7_86995)) * num(dp_87019)))); }), add(Value(y_87002), h4_87020), Value(({ double t193764 = (num(z_87001) - (num(get(f3_86996, NM(154), SITE(127092))) * num(w_87023))); (t193764 + ((num(get(f3_86996, NM(140), SITE(127093))) * num(side7_86995)) * num(dp_87019))); })), Value(f14410(tex2_87021, d_86993, e_86992, N8_86983)), Value(f14411(({ const Value t193765[] = {h4_87020, b0_87006, t_87008}; call(G.clamp4_224, undefined, t193765, uint32_t(3)); }), d_86993, NH2_86984)), Value(0.0), sh3_87022}; invoke(t193761, NM(2), SITE(127094), t193762, uint32_t(7)); }); });
return undefined;
}
// function 114042
Value w14569(const Call& c) { (void)c;   const Value X_87572 = c.fn->held_()[0];  Value K_87573 = c[0]; 
return f3546(K_87573, X_87572, 880.0);
}
// f3 114622
Value f14628(Value l_87842, Value X_87839, Value z_87840, Value side7_87837, Value d_87841) { 
(void)({ const double t195461 = 0.0; set(l_87842, NM(3014), Value(t195461), SITE(128364)); t195461; });
Value v_87845 = ({ const Value t195462 = l_87842; ({ const Value t195463[] = {X_87839, z_87840, side7_87837}; invoke(t195462, NM(321), SITE(128365), t195463, uint32_t(3)); }); }); Value fan3_87846 = (less(v_87845, Value(9.0), 1) ? get(l_87842, NM(3014), SITE(128366)) : Value(0.0)); double r_87847 = (2.5 + (num(d_87841) * 0.04));
return listed({v_87845, ({ const Value t195464 = l_87842; ({ const Value t195465[] = {Value((num(X_87839) - 3.0)), z_87840, side7_87837}; invoke(t195464, NM(321), SITE(128367), t195465, uint32_t(3)); }); }), ({ const Value t195466 = l_87842; ({ const Value t195467[] = {add(X_87839, Value(3.0)), z_87840, side7_87837}; invoke(t195466, NM(321), SITE(128368), t195467, uint32_t(3)); }); }), ({ const Value t195468 = l_87842; ({ const Value t195469[] = {X_87839, Value((num(z_87840) - r_87847)), side7_87837}; invoke(t195468, NM(321), SITE(128369), t195469, uint32_t(3)); }); }), ({ const Value t195470 = l_87842; ({ const Value t195471[] = {X_87839, add(z_87840, Value(r_87847)), side7_87837}; invoke(t195470, NM(321), SITE(128370), t195471, uint32_t(3)); }); }), fan3_87846});
}
// whole 114731
Value w14641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_87948 = c[0]; Value X_87949 = c[1]; Value z_87950 = c[2]; Value side7_87951 = c[3]; 
if (!truthy(F6_87948)) {
return F6_87948;
}
Value M7_87952 = ({ const Value t195654 = self; Value t195653 = get(t195654, NM(3241), SITE(128509)); if (t195653.none()) { t195653 = construct(global(NM(412), SITE(128511)), nullptr, uint32_t(0)); set(t195654, NM(3241), t195653, SITE(128510)); } t195653; }); Value key7_87953 = (({ Value t195656 = get(F6_87948, NM(198), SITE(128513)); equal(t195656, ({ 0.0; undefined; })); }) ? null : ({ Value t195655 = get(F6_87948, NM(49), SITE(128512)); add(t195655, Value((num(side7_87951) * 0.5))); }));
Value v_87954 = (equal(key7_87953, null) ? ({ 0.0; undefined; }) : ({ const Value t195657 = M7_87952; ({ const Value t195658[] = {key7_87953}; invoke(t195657, NM(191), SITE(128514), t195658, uint32_t(1)); }); }));
if (({ Value t195659 = v_87954; equal(t195659, ({ 0.0; undefined; })); })) {
{
Value l_87955 = get(self, NM(78), SITE(128515)); Value n3_87956 = ({ const Value t195660[] = {z_87950}; call(G.rowOf2_3401, undefined, t195660, uint32_t(1)); }); double z0_87957 = Jmax(57.0, num(({ const Value t195662 = ({ Value t195661 = G.ROWS_3_3400; element(t195661, add(n3_87956, Value(1.0))); }); !t195662.none() ? t195662 : Value(57.0); }))); double z1_87958 = Jmin(num(element(G.ROWS_3_3400, n3_87956)), 2600.0);
if (equal(key7_87953, null)) {
(void)(v_87954 = Value(!f14642(X_87949, z_87950, l_87955, side7_87951)));
} else {
{
(void)(v_87954 = Value(true));
for (Walk t195663(listed({get(F6_87948, NM(198), SITE(128516)), Value((num(({ Value t195664 = get(F6_87948, NM(198), SITE(128517)); add(t195664, get(F6_87948, NM(152), SITE(128518))); })) / 2.0)), get(F6_87948, NM(152), SITE(128519))})); t195663.next();) { Value x_87962 = t195663.now();
for (Walk t195665(listed({Value(z0_87957), Value(((z0_87957 + z1_87958) / 2.0)), Value(z1_87958)})); t195665.next();) { Value y_87963 = t195665.now();
if (truthy(({ const Value t195666 = v_87954; !truthy(t195666) ? t195666 : Value(f14642(x_87962, y_87963, l_87955, side7_87951)); }))) {
(void)(v_87954 = Value(false));
}
}
}
if (less(get(M7_87952, NM(192), SITE(128520)), Value(4000.0), 1)) {
(void)({ const Value t195667 = M7_87952; invoke(t195667, NM(193), SITE(128521), nullptr, uint32_t(0)); });
}
(void)({ const Value t195668 = M7_87952; ({ const Value t195669[] = {key7_87953, v_87954}; invoke(t195668, NM(194), SITE(128522), t195669, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_87954) ? F6_87948 : null);
}
// keep4 114882
Value f14679(Value p_88143, Value l_88144, Value K_88138, Value fine_88017, Value D10_88016, Value side7_88081) { 
return ({ const Value t196228 = K_88138; ({ const Value t196229[] = {f14678(get(p_88143, NM(77), SITE(129090)), fine_88017, D10_88016, side7_88081), ({ const Value t196230 = l_88144; ({ const Value t196231[] = {Value(function(w14680, "", 1, {}, 2))}; invoke(t196230, NM(16), SITE(129091), t196231, uint32_t(1)); }); })}; invoke(t196228, NM(194), SITE(129092), t196229, uint32_t(2)); }); });
}
// S37 115364
Value f14782(double h0_88572, double h1_88573, Value col_88574, double off3_88575, double off1_88576, Value L3_88504, Value A3_88569, Value B13_88570, Value C6_88513, Value at15_88505, Value o_88546, Value side7_88525, Box* gb_88541, Value g_88539, Box* ga_88540, Value to_88542) { if (missing(off3_88575)) off3_88575 = 0.0; if (missing(off1_88576)) off1_88576 = off3_88575; 
return ({ const Value t196925 = L3_88504; ({ const Value t196926[] = {f14779(A3_88569, off3_88575, Value(h0_88572), C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), f14779(B13_88570, off3_88575, Value(h0_88572), C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), f14779(B13_88570, off1_88576, Value(h1_88573), C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), f14779(A3_88569, off1_88576, Value(h1_88573), C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), col_88574, Value(3.0)}; invoke(t196925, NM(1650), SITE(129685), t196926, uint32_t(6)); }); });
}
// path3 116679
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value d_89622 = c[0]; 
Value p_89623 = ({ const Value t199251 = G.kept10_3875; ({ const Value t199252[] = {d_89622}; invoke(t199251, NM(191), SITE(132258), t199252, uint32_t(1)); }); });
if (!truthy(p_89623)) {
{
if (less(get(G.kept10_3875, NM(192), SITE(132259)), Value(4000.0), 1)) {
(void)({ const Value t199253 = G.kept10_3875; invoke(t199253, NM(193), SITE(132260), nullptr, uint32_t(0)); });
}
Value a2_89624 = ({ const Value t199254[] = {d_89622}; construct(global(NM(386), SITE(132261)), t199254, uint32_t(1)); }); Value b_89625 = construct(global(NM(386), SITE(132262)), nullptr, uint32_t(0));
(void)({ const Value t199255 = b_89625; ({ const Value t199256[] = {a2_89624, G.M6_3874}; invoke(t199255, NM(2726), SITE(132263), t199256, uint32_t(2)); }); });
Value both_89626 = ({ const Value t199257[] = {a2_89624}; construct(global(NM(386), SITE(132264)), t199257, uint32_t(1)); });
(void)({ const Value t199258 = both_89626; ({ const Value t199259[] = {b_89625}; invoke(t199258, NM(2726), SITE(132265), t199259, uint32_t(1)); }); });
(void)({ const Value t199260 = G.kept10_3875; ({ const Value t199261[] = {d_89622, (p_89623 = listed({a2_89624, both_89626, b_89625}))}; invoke(t199260, NM(194), SITE(132266), t199261, uint32_t(2)); }); });
}
}
return p_89623;
}
// _ 116722
Value w14941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89648 = c[0]; Value col_89649 = c[1]; Value a2_89650 = c[2]; 
(void)({ Value t199313 = get(self, NM(154), SITE(132305)); ({ const Value t199312 = ({ const Value t199310 = self; ({ const Value t199311[] = {col_89649, a2_89650}; invoke(t199310, NM(248), SITE(132304), t199311, uint32_t(2)); }); }); set(t199313, NM(25), t199312, SITE(132306)); t199312; }); });
(void)({ const Value t199314 = get(self, NM(154), SITE(132307)); ({ const Value t199315[] = {p_89648}; invoke(t199314, NM(176), SITE(132308), t199315, uint32_t(1)); }); });
return undefined;
}
// function 116780
Value w14955(const Call& c) { (void)c;     Value n3_89703 = c[0]; 
return Value((num(n3_89703) * 0.86));
}
// function 118040
Value w14986(const Call& c) { Globals& G = *now_; (void)c;   const Value p_89818 = c.fn->held_()[0]; const Value n3_89820 = c.fn->held_()[1]; Box* t_89819 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_89821 = c[0]; Value i_89822 = c[1]; 
Value a2_89823 = element(p_89818, Jmod((num(add(i_89822, n3_89820)) - 1.0), num(n3_89820))); Value b_89824 = element(p_89818, Jmod(num(add(i_89822, Value(1.0))), num(n3_89820)));
(void)(t_89819->v = ({ Value t199590 = t_89819->v; add(t199590, ({ Value t199589 = (truthy(i_89822) ? TX(1941) : TX(1694)); add(t199589, (truthy(element(q2_89821, 2.0)) ? glue({f14987(a2_89823, q2_89821), TX(8930), ({ const Value t199585[] = {element(q2_89821, 0.0)}; call(G.N4_3897, undefined, t199585, uint32_t(1)); }), TX(1), ({ const Value t199586[] = {element(q2_89821, 1.0)}; call(G.N4_3897, undefined, t199586, uint32_t(1)); }), TX(220), f14987(b_89824, q2_89821), TX(220)}) : glue({({ const Value t199587[] = {element(q2_89821, 0.0)}; call(G.N4_3897, undefined, t199587, uint32_t(1)); }), TX(1), ({ const Value t199588[] = {element(q2_89821, 1.0)}; call(G.N4_3897, undefined, t199588, uint32_t(1)); }), TX(220)}))); })); }));
return undefined;
}
// bx 118049
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89829 = c[0]; Value y02_89830 = c[1]; Value x12_89831 = c[2]; Value y12_89832 = c[3]; Value t199602 = c[4]; if (t199602.undef()) t199602 = Value(0.0); Value r_89833 = t199602; 
return ({ const Value t199603[] = {listed({x02_89829, y02_89830, r_89833}), listed({x12_89831, y02_89830, r_89833}), listed({x12_89831, y12_89832, r_89833}), listed({x02_89829, y12_89832, r_89833})}; call(G.pp_3899, undefined, t199603, uint32_t(4)); });
}
// bigear 118875
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90023 = c[0]; Value x_90024 = c[1]; Value y_90025 = c[2]; Value w_90026 = c[3]; Value h4_90027 = c[4]; Value back5_90028 = c[5]; Value t200255 = c[6]; if (t200255.undef()) t200255 = Value(6.0); Value arm3_90029 = t200255; 
(void)({ const Value t200256 = P15_90023; ({ const Value t200257[] = {glue({TX(1694), Value((num(x_90024) - 6.0)), TX(1), add(y_90025, Value((num(h4_90027) * 0.42))), TX(2547), add(add(x_90024, arm3_90029), Value(3.0)), TX(1), add(y_90025, Value((num(h4_90027) * 0.42)))}), Value(2.6), TX(2555), Value(1.0)}; invoke(t200256, NM(1847), SITE(132671), t200257, uint32_t(4)); }); });
(void)({ const Value t200258 = P15_90023; ({ const Value t200259[] = {glue({TX(1694), Value((num(x_90024) - 6.0)), TX(1), Value((num(y_90025) - (num(h4_90027) * 0.42))), TX(2547), add(add(x_90024, arm3_90029), Value(3.0)), TX(1), Value((num(y_90025) - (num(h4_90027) * 0.4)))}), Value(2.2), TX(2555), Value(1.0)}; invoke(t200258, NM(1847), SITE(132672), t200259, uint32_t(4)); }); });
Value d_90030 = ({ const Value t200260[] = {add(x_90024, arm3_90029), Value((num(y_90025) - (num(h4_90027) / 2.0))), add(add(x_90024, arm3_90029), w_90026), add(y_90025, Value((num(h4_90027) / 2.0))), Value(4.0)}; call(G.bx_3900, undefined, t200260, uint32_t(5)); });
(void)({ const Value t200261 = P15_90023; ({ const Value t200262[] = {d_90030, TX(2555)}; invoke(t200261, NM(121), SITE(132673), t200262, uint32_t(2)); }); });
if (truthy(back5_90028)) {
{
(void)({ const Value t200263 = P15_90023; ({ const Value t200264[] = {({ const Value t200265[] = {add(add(x_90024, arm3_90029), Value(2.0)), Value((num(y_90025) - (num(h4_90027) * 0.12))), Value((num(add(add(x_90024, arm3_90029), w_90026)) - 2.0)), Value((num(add(y_90025, Value((num(h4_90027) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3900, undefined, t200265, uint32_t(5)); }), Value((num(y_90025) - (num(h4_90027) * 0.12))), add(y_90025, Value((num(h4_90027) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t200263, NM(1848), SITE(132674), t200264, uint32_t(4)); }); });
(void)({ const Value t200266 = P15_90023; ({ const Value t200267[] = {({ const Value t200268[] = {add(add(x_90024, arm3_90029), Value(2.0)), Value(((num(y_90025) - (num(h4_90027) / 2.0)) + 2.4)), Value((num(add(add(x_90024, arm3_90029), w_90026)) - 2.0)), Value((num(y_90025) - (num(h4_90027) * 0.16))), Value(2.0)}; call(G.bx_3900, undefined, t200268, uint32_t(5)); }), Value((num(y_90025) - (num(h4_90027) / 2.0))), Value((num(y_90025) - (num(h4_90027) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t200266, NM(1848), SITE(132675), t200267, uint32_t(4)); }); });
}
} else {
(void)({ const Value t200269 = P15_90023; ({ const Value t200270[] = {d_90030, Value((num(y_90025) - (num(h4_90027) / 2.0))), add(y_90025, Value((num(h4_90027) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t200269, NM(1848), SITE(132676), t200270, uint32_t(4)); }); });
}
return undefined;
}
// lid 119424
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90123 = c[0]; 
(void)({ const Value t200955 = P15_90123; ({ const Value t200956[] = {({ const Value t200957[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3899, undefined, t200957, uint32_t(5)); }), TX(2607), Value(0.85)}; invoke(t200955, NM(196), SITE(132861), t200956, uint32_t(3)); }); });
return undefined;
}
// lid 119924
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90205 = c[0]; 
(void)({ const Value t201554 = P15_90205; ({ const Value t201555[] = {({ const Value t201556[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3900, undefined, t201556, uint32_t(4)); }), TX(2607), Value(0.85)}; invoke(t201554, NM(196), SITE(133028), t201555, uint32_t(3)); }); });
return undefined;
}
// face 121179
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90425 = c[0]; 
(void)({ const Value t202680 = P15_90425; ({ const Value t202681[] = {({ const Value t202682[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3900, undefined, t202682, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t202680, NM(196), SITE(133363), t202681, uint32_t(3)); }); });
return undefined;
}
// vanback 121300
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90457 = c[0]; 
(void)({ const Value t202826 = P15_90457; ({ const Value t202827[] = {({ const Value t202828[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3900, undefined, t202828, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t202826, NM(196), SITE(133405), t202827, uint32_t(3)); }); });
(void)({ const Value t202829 = P15_90457; ({ const Value t202830[] = {({ const Value t202831[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3900, undefined, t202831, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t202829, NM(196), SITE(133406), t202830, uint32_t(3)); }); });
(void)({ const Value t202832[] = {P15_90457, ({ const Value t202833[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3902, undefined, t202833, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3943, undefined, t202832, uint32_t(5)); });
(void)({ const Value t202834[] = {P15_90457, ({ const Value t202835[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3902, undefined, t202835, uint32_t(5)); }), Value(function(w15241, "", 0, {P15_90457}, 2))}; call(G.inside10_3907, undefined, t202834, uint32_t(3)); });
(void)({ const Value t202836 = P15_90457; ({ const Value t202837[] = {({ const Value t202838[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3900, undefined, t202838, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t202836, NM(198), SITE(133407), t202837, uint32_t(4)); }); });
Value d_90458 = ({ const Value t202839[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3902, undefined, t202839, uint32_t(5)); });
(void)({ const Value t202840 = P15_90457; ({ const Value t202841[] = {d_90458, TX(1470), Value(0.5)}; invoke(t202840, NM(196), SITE(133408), t202841, uint32_t(3)); }); });
(void)({ const Value t202842 = P15_90457; ({ const Value t202843[] = {d_90458, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t202842, NM(251), SITE(133409), t202843, uint32_t(4)); }); });
(void)({ const Value t202844 = P15_90457; ({ const Value t202845[] = {d_90458, Value(0.5), TX(2550), Value(0.6)}; invoke(t202844, NM(198), SITE(133410), t202845, uint32_t(4)); }); });
(void)({ const Value t202846[] = {P15_90457, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(9073), Value(false), Value(2.4)}; call(G.lam_7046, undefined, t202846, uint32_t(5)); });
(void)({ const Value t202847 = P15_90457; ({ const Value t202848[] = {({ const Value t202849[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3899, undefined, t202849, uint32_t(3)); }), TX(45)}; invoke(t202847, NM(121), SITE(133411), t202848, uint32_t(2)); }); });
(void)({ const Value t202850[] = {P15_90457, Value(67.0)}; call(G.plate5_7050, undefined, t202850, uint32_t(2)); });
(void)({ const Value t202851 = P15_90457; ({ const Value t202852[] = {TX(1475), ({ const Value t202853[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3900, undefined, t202853, uint32_t(5)); })}; invoke(t202851, NM(272), SITE(133412), t202852, uint32_t(2)); }); });
(void)({ const Value t202854[] = {P15_90457, Value(98.0), Value(238.0)}; call(G.tops_3979, undefined, t202854, uint32_t(3)); });
(void)({ const Value t202855 = P15_90457; ({ const Value t202856[] = {TX(9134), Value(3.0), TX(1628), Value(1.0)}; invoke(t202855, NM(1847), SITE(133413), t202856, uint32_t(4)); }); });
(void)({ const Value t202857 = P15_90457; ({ const Value t202858[] = {TX(9135), Value(0.7), TX(1477), Value(0.5)}; invoke(t202857, NM(1847), SITE(133414), t202858, uint32_t(4)); }); });
return undefined;
}
// q2 124482
Value f15429(double r_91144, double w_91145, double c2_91140, double t_91141) { Globals& G = *now_; 
return glue({({ const Value t207944[] = {Value(((c2_91140 * r_91144) - (t_91141 * w_91145)))}; call(G.n2_4027, undefined, t207944, uint32_t(1)); }), TX(1), ({ const Value t207945[] = {Value(((t_91141 * r_91144) + (c2_91140 * w_91145)))}; call(G.n2_4027, undefined, t207945, uint32_t(1)); }), TX(1450)});
}
// list2 125250
Value w15452(const Call& c) { (void)c;     Value s2_91350 = c[0]; 
return ({ const Value t209405 = ({ const Value t209403 = ({ const Value t209402 = s2_91350; invoke(t209402, NM(1086), SITE(135638), nullptr, uint32_t(0)); }); ({ const Value t209404[] = {regex(TX(1442), "")}; invoke(t209403, NM(20), SITE(135639), t209404, uint32_t(1)); }); }); ({ const Value t209406[] = {Value(function(w15453, "", 1, {}, 2))}; invoke(t209405, NM(16), SITE(135640), t209406, uint32_t(1)); }); });
}
// function 125281
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91389 = c[0]; 
return ({ const Value t209469[] = {({ const Value t209470[] = {s2_91389}; call(G.list2_4051, undefined, t209470, uint32_t(1)); }), Value(false)}; call(G.curve3_4052, undefined, t209469, uint32_t(2)); });
}
// D10 125290
double f15467(Value m3_91413, Value n3_91414) { 
return ({ const double t209490 = ({ double t209489 = ({ Value t209487 = element(m3_91413, 0.0); (num(t209487) - num(element(n3_91414, 0.0))); }); Jhypot(t209489, ({ Value t209488 = element(m3_91413, 1.0); (num(t209488) - num(element(n3_91414, 1.0))); })); }); truthy(t209490) ? t209490 : 0.000001; });
}
// draw 125663
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91584 = c[0]; 
Value c2_91585 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_91586 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t210209[] = {P15_91584, Value(3.6)}; call(G.stalks_4068, undefined, t210209, uint32_t(2)); });
for (Walk t210210(listed({Value((-1.0)), Value(1.0)})); t210210.next();) { Value k_91587 = t210210.now();
{
(void)({ const Value t210211[] = {P15_91584, listed({listed({Value((num(k_91587) * 5.0)), Value(0.2)}), listed({Value((num(k_91587) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_91585}; call(G.spoke2_4066, undefined, t210211, uint32_t(5)); });
(void)({ const Value t210212 = P15_91584; ({ const Value t210213[] = {({ const Value t210214[] = {glue({Value((num(k_91587) * 8.4)), TX(10283), Value((num(k_91587) * 13.6)), TX(10284), Value((num(k_91587) * 13.4)), TX(10285), Value((num(k_91587) * 9.2)), TX(10286)})}; call(G.shut_4056, undefined, t210214, uint32_t(1)); }), e_91586}; invoke(t210212, NM(196), SITE(135908), t210213, uint32_t(2)); }); });
}
}
(void)({ const Value t210215[] = {P15_91584, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_91585}; call(G.spoke2_4066, undefined, t210215, uint32_t(5)); });
(void)({ const Value t210216 = P15_91584; ({ const Value t210217[] = {({ const Value t210218[] = {TX(10287)}; call(G.shut_4056, undefined, t210218, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t210216, NM(196), SITE(135909), t210217, uint32_t(3)); }); });
(void)({ const Value t210219[] = {P15_91584, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_4065, undefined, t210219, uint32_t(4)); });
(void)({ const Value t210220 = P15_91584; ({ const Value t210221[] = {TX(10288), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t210220, NM(198), SITE(135910), t210221, uint32_t(4)); }); });
(void)({ const Value t210222 = P15_91584; ({ const Value t210223[] = {({ const Value t210224[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_4058, undefined, t210224, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t210222, NM(196), SITE(135911), t210223, uint32_t(2)); }); });
(void)({ const Value t210225 = P15_91584; ({ const Value t210226[] = {({ const Value t210227[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_4058, undefined, t210227, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t210225, NM(251), SITE(135912), t210226, uint32_t(4)); }); });
(void)({ const Value t210228 = P15_91584; ({ const Value t210229[] = {({ const Value t210230[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_4058, undefined, t210230, uint32_t(3)); }), Value(0.9), TX(2594), Value(0.95)}; invoke(t210228, NM(198), SITE(135913), t210229, uint32_t(4)); }); });
(void)({ const Value t210231 = P15_91584; ({ const Value t210232[] = {({ const Value t210233[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_4058, undefined, t210233, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t210231, NM(198), SITE(135914), t210232, uint32_t(4)); }); });
(void)({ const Value t210234 = P15_91584; ({ const Value t210235[] = {({ const Value t210236[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_4058, undefined, t210236, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t210234, NM(196), SITE(135915), t210235, uint32_t(2)); }); });
(void)({ const Value t210237 = P15_91584; ({ const Value t210238[] = {({ const Value t210239[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_4058, undefined, t210239, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.7)}; invoke(t210237, NM(198), SITE(135916), t210238, uint32_t(4)); }); });
return undefined;
}
// bonnet 125824
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91611 = c[0]; 
Value b_91612 = ({ const Value t210568[] = {TX(10361)}; call(G.shut_4056, undefined, t210568, uint32_t(1)); });
(void)({ const Value t210569 = P15_91611; ({ const Value t210570[] = {b_91612, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t210569, NM(251), SITE(136027), t210570, uint32_t(4)); }); });
(void)({ const Value t210571 = P15_91611; ({ const Value t210572[] = {({ const Value t210573[] = {TX(10362)}; call(G.run4_4057, undefined, t210573, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t210571, NM(198), SITE(136028), t210572, uint32_t(4)); }); });
(void)({ const Value t210574 = P15_91611; ({ const Value t210575[] = {({ const Value t210576[] = {TX(10363)}; call(G.run4_4057, undefined, t210576, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t210574, NM(198), SITE(136029), t210575, uint32_t(4)); }); });
(void)({ const Value t210577 = P15_91611; ({ const Value t210578[] = {({ const Value t210579[] = {TX(10364)}; call(G.run4_4057, undefined, t210579, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t210577, NM(198), SITE(136030), t210578, uint32_t(4)); }); });
for (Walk t210580(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t210580.next();) { Value y_91613 = t210580.now();
(void)({ const Value t210581 = P15_91611; ({ const Value t210582[] = {glue({TX(10365), y_91613, TX(10366)}), Value(0.45), TX(1477), Value(0.8)}; invoke(t210581, NM(198), SITE(136031), t210582, uint32_t(4)); }); });
}
return undefined;
}
// function 126596
Value w15527(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91724 = c.fn->held_()[0];   
Value b_91725 = ({ const Value t212245[] = {TX(10711)}; call(G.shut_4056, undefined, t212245, uint32_t(1)); });
(void)({ const Value t212246 = P15_91724; ({ const Value t212247[] = {b_91725, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t212246, NM(251), SITE(136578), t212247, uint32_t(4)); }); });
(void)({ const Value t212248 = P15_91724; ({ const Value t212249[] = {({ const Value t212250[] = {TX(10712)}; call(G.run4_4057, undefined, t212250, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212248, NM(198), SITE(136579), t212249, uint32_t(4)); }); });
(void)({ const Value t212251 = P15_91724; ({ const Value t212252[] = {({ const Value t212253[] = {TX(10713)}; call(G.run4_4057, undefined, t212253, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t212251, NM(198), SITE(136580), t212252, uint32_t(4)); }); });
(void)({ const Value t212254 = P15_91724; ({ const Value t212255[] = {({ const Value t212256[] = {TX(10714)}; call(G.run4_4057, undefined, t212256, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212254, NM(198), SITE(136581), t212255, uint32_t(4)); }); });
(void)({ const Value t212257 = P15_91724; ({ const Value t212258[] = {({ const Value t212259[] = {TX(10715)}; call(G.run4_4057, undefined, t212259, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212257, NM(198), SITE(136582), t212258, uint32_t(4)); }); });
return undefined;
}
// function 127667
Value w15567(const Call& c) { (void)c;   const Value p_91922 = c.fn->held_()[0]; const Value j_91929 = c.fn->held_()[1];  Value a2_91930 = c[0]; Value v_91931 = c[1]; Value m3_91932 = c[2]; 
return add(a2_91930, Value((num(v_91931) * num(element(p_91922, add(Value((num(m3_91932) * 2.0)), j_91929))))));
}
// glassRound 129254
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92378 = c[0]; Value x_92379 = c[1]; Value y_92380 = c[2]; Value r_92381 = c[3]; Value kind3_92382 = c[4]; Value t216943 = c[5]; if (t216943.undef()) t216943 = TX(1476); Value ring7_92383 = t216943; 
(void)({ const Value t216944 = P15_92378; ({ const Value t216945[] = {({ const Value t216946[] = {x_92379, y_92380, Value((num(r_92381) * 1.2))}; call(G.el_4140, undefined, t216946, uint32_t(3)); }), TX(1477)}; invoke(t216944, NM(121), SITE(138330), t216945, uint32_t(2)); }); });
(void)({ const Value t216947 = P15_92378; ({ const Value t216948[] = {({ const Value t216949[] = {x_92379, y_92380, Value((num(r_92381) * 1.12))}; call(G.el_4140, undefined, t216949, uint32_t(3)); }), ring7_92383}; invoke(t216947, NM(121), SITE(138331), t216948, uint32_t(2)); }); });
(void)({ const Value t216950 = P15_92378; ({ const Value t216951[] = {({ const Value t216952[] = {x_92379, y_92380, Value((num(r_92381) * 1.12))}; call(G.el_4140, undefined, t216952, uint32_t(3)); }), Value((num(y_92380) - num(r_92381))), add(y_92380, r_92381), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.6), ring7_92383, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t216950, NM(1848), SITE(138332), t216951, uint32_t(4)); }); });
if (truthy(kind3_92382)) {
(void)({ const Value t216953 = P15_92378; ({ const Value t216954[] = {kind3_92382, ({ const Value t216955[] = {x_92379, y_92380, r_92381}; call(G.el_4140, undefined, t216955, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t216953, NM(272), SITE(138333), t216954, uint32_t(3)); }); });
} else {
(void)({ const Value t216956 = P15_92378; ({ const Value t216957[] = {({ const Value t216958[] = {x_92379, y_92380, r_92381}; call(G.el_4140, undefined, t216958, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t216956, NM(121), SITE(138334), t216957, uint32_t(2)); }); });
}
if (truthy(({ const Value t216960 = kind3_92382; !truthy(t216960) ? t216960 : ({ const Value t216959[] = {P15_92378, kind3_92382}; call(G.on2_4143, undefined, t216959, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t216961 = P15_92378; ({ const Value t216962[] = {({ const Value t216963[] = {x_92379, y_92380, r_92381}; call(G.el_4140, undefined, t216963, uint32_t(3)); }), Value((num(y_92380) - num(r_92381))), add(y_92380, r_92381), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t216961, NM(1848), SITE(138335), t216962, uint32_t(4)); }); });
(void)({ const Value t216964 = P15_92378; ({ const Value t216965[] = {({ const Value t216966[] = {x_92379, Value((num(y_92380) - (num(r_92381) * 0.06))), Value((num(r_92381) * 0.42))}; call(G.el_4140, undefined, t216966, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t216964, NM(121), SITE(138336), t216965, uint32_t(3)); }); });
(void)({ const Value t216967 = P15_92378; ({ const Value t216968[] = {({ const Value t216969[] = {x_92379, y_92380, Value((num(r_92381) * 0.17))}; call(G.el_4140, undefined, t216969, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t216967, NM(121), SITE(138337), t216968, uint32_t(3)); }); });
{ double i_92384 = (-3.0);
for (; (i_92384 < 4.0); (i_92384 = (i_92384 + 1.0))) {
{
double h4_92385 = ((num(r_92381) * std::sqrt((1.0 - Jpow((i_92384 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t216971 = P15_92378; ({ const Value t216972[] = {glue({TX(1694), add(x_92379, Value(((i_92384 * num(r_92381)) / 4.0))), TX(1), Value((num(y_92380) - h4_92385)), TX(2547), add(x_92379, Value(((i_92384 * num(r_92381)) / 4.0))), TX(1), add(y_92380, Value(h4_92385))}), Value((num(r_92381) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t216971, NM(1847), SITE(138338), t216972, uint32_t(4)); }); });
}
} }
(void)({ const Value t216973 = P15_92378; ({ const Value t216974[] = {glue({TX(1694), Value((num(x_92379) - (num(r_92381) * 0.72))), TX(1), add(y_92380, Value((num(r_92381) * 0.2))), TX(8930), Value((num(x_92379) - (num(r_92381) * 0.5))), TX(1), add(y_92380, Value((num(r_92381) * 0.74))), TX(220), add(x_92379, Value((num(r_92381) * 0.1))), TX(1), add(y_92380, Value((num(r_92381) * 0.82))), TX(8930), Value((num(x_92379) - (num(r_92381) * 0.3))), TX(1), add(y_92380, Value((num(r_92381) * 0.5))), TX(220), Value((num(x_92379) - (num(r_92381) * 0.72))), TX(1), add(y_92380, Value((num(r_92381) * 0.2))), TX(2548)}), TX(1628), Value(0.5)}; invoke(t216973, NM(121), SITE(138339), t216974, uint32_t(3)); }); });
return undefined;
}
// sp 129902
Value f15675(Value a2_92513, Value w_92514, Value P15_92511) { 
double q2_92515 = ((num(a2_92513) * M_PI) / 180.0); double c2_92516 = std::cos(q2_92515); double s2_92517 = std::sin(q2_92515); Value d_92519 = glue({TX(1694), f15676(4.0, 2.4, c2_92516, s2_92517), TX(2547), f15676(15.0, 1.5, c2_92516, s2_92517), TX(8930), f15676(18.0, 1.6, c2_92516, s2_92517), TX(220), f15676(19.4, 3.8, c2_92516, s2_92517), TX(2547), f15676(19.4, (-3.8), c2_92516, s2_92517), TX(8930), f15676(18.0, (-1.6), c2_92516, s2_92517), TX(220), f15676(15.0, (-1.5), c2_92516, s2_92517), TX(2547), f15676(4.0, (-2.4), c2_92516, s2_92517), TX(2548)});
(void)({ const Value t218140 = P15_92511; ({ const Value t218141[] = {d_92519, TX(2576)}; invoke(t218140, NM(196), SITE(138775), t218141, uint32_t(2)); }); });
(void)({ const Value t218142 = P15_92511; ({ const Value t218143[] = {d_92519, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t218142, NM(251), SITE(138776), t218143, uint32_t(4)); }); });
(void)({ const Value t218144 = P15_92511; ({ const Value t218145[] = {d_92519, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218144, NM(198), SITE(138777), t218145, uint32_t(4)); }); });
(void)({ const Value t218146 = P15_92511; ({ const Value t218147[] = {glue({TX(1694), f15676(5.0, 0.0, c2_92516, s2_92517), TX(2547), f15676(16.0, 0.0, c2_92516, s2_92517)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t218146, NM(198), SITE(138778), t218147, uint32_t(4)); }); });
return undefined;
}
// heat 130982
Value w15715(const Call& c) { (void)c;     Value t_92766 = c[0]; 
return Value(less(({ const Value t219957 = get(t_92766, NM(2564), SITE(139494)); truthy(t219957) ? t219957 : Value(0.0); }), Value(108.0), 1));
}
// front 132041
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93090 = c[0]; 
Value D10_93091 = ({ const Value t221737[] = {G.F40_4183}; call(G.sym_4105, undefined, t221737, uint32_t(1)); }); Value Q4_93092 = TX(12566);
(void)({ const Value t221738 = P15_93090; ({ const Value t221739[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t221738, NM(568), SITE(140195), t221739, uint32_t(3)); }); });
(void)({ const Value t221740[] = {P15_93090, Value(116.0), Value(13.0), Value(24.0)}; call(G.under9_4111, undefined, t221740, uint32_t(4)); });
(void)({ const Value t221741 = P15_93090; ({ const Value t221742[] = {Q4_93092, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221741, NM(121), SITE(140196), t221742, uint32_t(2)); }); });
(void)({ const Value t221743 = P15_93090; ({ const Value t221744[] = {D10_93091}; invoke(t221743, NM(196), SITE(140197), t221744, uint32_t(1)); }); });
(void)({ const Value t221745[] = {P15_93090, D10_93091, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_4109, undefined, t221745, uint32_t(5)); });
(void)({ const Value t221746 = P15_93090; ({ const Value t221747[] = {Q4_93092, Value(0.3), TX(2550), Value(0.7)}; invoke(t221746, NM(1847), SITE(140198), t221747, uint32_t(4)); }); });
Value W9_93093 = TX(12583);
(void)({ const Value t221748[] = {P15_93090, W9_93093, TX(12584), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_4112, undefined, t221748, uint32_t(6)); });
(void)({ const Value t221749 = P15_93090; ({ const Value t221750[] = {({ const Value t221751[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_4108, undefined, t221751, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t221749, NM(196), SITE(140199), t221750, uint32_t(3)); }); });
(void)({ const Value t221752 = P15_93090; ({ const Value t221753[] = {TX(12585), Value(1.0), TX(1477)}; invoke(t221752, NM(198), SITE(140200), t221753, uint32_t(3)); }); });
(void)({ const Value t221754 = P15_93090; ({ const Value t221755[] = {({ const Value t221756[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_4107, undefined, t221756, uint32_t(3)); }), TX(1477)}; invoke(t221754, NM(196), SITE(140201), t221755, uint32_t(2)); }); });
(void)({ const Value t221757 = P15_93090; ({ const Value t221758[] = {({ const Value t221759[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_4107, undefined, t221759, uint32_t(3)); }), TX(1477)}; invoke(t221757, NM(196), SITE(140202), t221758, uint32_t(2)); }); });
Value N8_93094 = TX(12586);
(void)({ const Value t221760 = P15_93090; ({ const Value t221761[] = {N8_93094, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t221760, NM(251), SITE(140203), t221761, uint32_t(4)); }); });
(void)({ const Value t221762 = P15_93090; ({ const Value t221763[] = {TX(12587), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(0.6), TX(1470), Value(0.18)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t221762, NM(1848), SITE(140204), t221763, uint32_t(4)); }); });
(void)({ const Value t221764 = P15_93090; ({ const Value t221765[] = {TX(12588), Value(0.45), TX(1409), Value(0.65)}; invoke(t221764, NM(1847), SITE(140205), t221765, uint32_t(4)); }); });
(void)({ const Value t221766 = P15_93090; ({ const Value t221767[] = {TX(12589), Value(0.5), TX(2550), Value(0.8)}; invoke(t221766, NM(1847), SITE(140206), t221767, uint32_t(4)); }); });
(void)({ const Value t221768 = P15_93090; ({ const Value t221769[] = {TX(12590), Value(0.45), TX(2550), Value(0.7)}; invoke(t221768, NM(198), SITE(140207), t221769, uint32_t(4)); }); });
(void)({ const Value t221770 = P15_93090; ({ const Value t221771[] = {TX(12591), Value(0.5), TX(2550), Value(0.8)}; invoke(t221770, NM(1847), SITE(140208), t221771, uint32_t(4)); }); });
Value G17_93095 = TX(12592);
(void)({ const Value t221772 = P15_93090; ({ const Value t221773[] = {TX(12593), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t221772, NM(251), SITE(140209), t221773, uint32_t(4)); }); });
(void)({ const Value t221774 = P15_93090; ({ const Value t221775[] = {G17_93095, TX(1476)}; invoke(t221774, NM(196), SITE(140210), t221775, uint32_t(2)); }); });
(void)({ const Value t221776 = P15_93090; ({ const Value t221777[] = {G17_93095, Value(0.4), TX(2550), Value(0.8)}; invoke(t221776, NM(198), SITE(140211), t221777, uint32_t(4)); }); });
Value V4_93096 = TX(12594);
(void)({ const Value t221778 = P15_93090; ({ const Value t221779[] = {V4_93096, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t221778, NM(196), SITE(140212), t221779, uint32_t(2)); }); });
{ double x_93100 = (-26.0);
for (; (x_93100 < 27.0); (void)(x_93100 = (x_93100 + 2.2))) {
(void)({ const Value t221781 = P15_93090; ({ const Value t221782[] = {glue({TX(1694), Value((x_93100 * 0.98)), TX(12595), Value((x_93100 * 1.05)), TX(11335)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t221781, NM(198), SITE(140213), t221782, uint32_t(4)); }); });
} }
(void)({ const Value t221783 = P15_93090; ({ const Value t221784[] = {TX(12596), Value(1.7), TX(1476)}; invoke(t221783, NM(198), SITE(140214), t221784, uint32_t(3)); }); });
(void)({ const Value t221785 = P15_93090; ({ const Value t221786[] = {({ const Value t221787[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4108, undefined, t221787, uint32_t(5)); }), TX(1476)}; invoke(t221785, NM(196), SITE(140215), t221786, uint32_t(2)); }); });
(void)({ const Value t221788 = P15_93090; ({ const Value t221789[] = {({ const Value t221790[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_4108, undefined, t221790, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t221788, NM(196), SITE(140216), t221789, uint32_t(2)); }); });
(void)({ const Value t221791 = P15_93090; ({ const Value t221792[] = {({ const Value t221793[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4108, undefined, t221793, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t221791, NM(198), SITE(140217), t221792, uint32_t(4)); }); });
Value L3_93097 = TX(12597);
(void)({ const Value t221794 = P15_93090; ({ const Value t221795[] = {L3_93097, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t221794, NM(121), SITE(140218), t221795, uint32_t(2)); }); });
(void)({ const Value t221796 = P15_93090; ({ const Value t221797[] = {TX(12598), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t221796, NM(121), SITE(140219), t221797, uint32_t(2)); }); });
(void)({ const Value t221798 = P15_93090; ({ const Value t221799[] = {TX(8928), ({ const Value t221800[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_4108, undefined, t221800, uint32_t(5)); })}; invoke(t221798, NM(272), SITE(140220), t221799, uint32_t(2)); }); });
(void)({ const Value t221801 = P15_93090; ({ const Value t221802[] = {TX(202), ({ const Value t221803[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_4108, undefined, t221803, uint32_t(5)); })}; invoke(t221801, NM(272), SITE(140221), t221802, uint32_t(2)); }); });
(void)({ const Value t221804 = P15_93090; ({ const Value t221805[] = {({ const Value t221806[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_4107, undefined, t221806, uint32_t(3)); }), TX(1628), Value(0.6)}; invoke(t221804, NM(121), SITE(140222), t221805, uint32_t(3)); }); });
{ double x_93101 = 36.6;
for (; (x_93101 < 66.0); (void)(x_93101 = (x_93101 + 1.5))) {
(void)({ const Value t221808 = P15_93090; ({ const Value t221809[] = {glue({TX(1694), Value(x_93101), TX(12599), Value(x_93101), TX(12600)}), Value(0.18), TX(2577), Value(0.5)}; invoke(t221808, NM(1847), SITE(140223), t221809, uint32_t(4)); }); });
} }
(void)({ const Value t221810 = P15_93090; ({ const Value t221811[] = {TX(1905), TX(12601), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t221810, NM(272), SITE(140224), t221811, uint32_t(3)); }); });
(void)({ const Value t221812 = P15_93090; ({ const Value t221813[] = {TX(12602), Value(0.5), TX(1477), Value(0.8)}; invoke(t221812, NM(1847), SITE(140225), t221813, uint32_t(4)); }); });
(void)({ const Value t221814 = P15_93090; ({ const Value t221815[] = {L3_93097, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t221814, NM(1848), SITE(140226), t221815, uint32_t(4)); }); });
(void)({ const Value t221816 = P15_93090; ({ const Value t221817[] = {L3_93097, Value(0.5), TX(2550), Value(0.85)}; invoke(t221816, NM(1847), SITE(140227), t221817, uint32_t(4)); }); });
(void)({ const Value t221818 = P15_93090; ({ const Value t221819[] = {TX(12603), Value(0.4), TX(2550), Value(0.5)}; invoke(t221818, NM(1847), SITE(140228), t221819, uint32_t(4)); }); });
Value U2_93098 = TX(12604);
(void)({ const Value t221820 = P15_93090; ({ const Value t221821[] = {U2_93098, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t221820, NM(196), SITE(140229), t221821, uint32_t(2)); }); });
(void)({ const Value t221822 = P15_93090; ({ const Value t221823[] = {U2_93098, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t221822, NM(251), SITE(140230), t221823, uint32_t(4)); }); });
(void)({ const Value t221824 = P15_93090; ({ const Value t221825[] = {U2_93098, Value(0.4), TX(2550), Value(0.8)}; invoke(t221824, NM(198), SITE(140231), t221825, uint32_t(4)); }); });
(void)({ const Value t221826 = P15_93090; ({ const Value t221827[] = {TX(12605), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t221826, NM(251), SITE(140232), t221827, uint32_t(4)); }); });
(void)({ const Value t221828 = P15_93090; ({ const Value t221829[] = {TX(12606), Value(0.35), TX(2550), Value(0.4)}; invoke(t221828, NM(198), SITE(140233), t221829, uint32_t(4)); }); });
(void)({ const Value t221830 = P15_93090; ({ const Value t221831[] = {({ const Value t221832[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_4108, undefined, t221832, uint32_t(5)); }), TX(1477)}; invoke(t221830, NM(196), SITE(140234), t221831, uint32_t(2)); }); });
{ double y_93102 = 30.0;
for (; (y_93102 < 36.0); (void)(y_93102 = (y_93102 + 1.4))) {
(void)({ const Value t221834 = P15_93090; ({ const Value t221835[] = {glue({TX(11432), Value(y_93102), TX(12607), Value(y_93102)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t221834, NM(198), SITE(140235), t221835, uint32_t(4)); }); });
} }
Value O2_93099 = TX(12608);
(void)({ const Value t221836 = P15_93090; ({ const Value t221837[] = {O2_93099, TX(1477)}; invoke(t221836, NM(121), SITE(140236), t221837, uint32_t(2)); }); });
(void)({ const Value t221838 = P15_93090; ({ const Value t221839[] = {O2_93099, Value(0.45), TX(2550), Value(0.7)}; invoke(t221838, NM(1847), SITE(140237), t221839, uint32_t(4)); }); });
(void)({ const Value t221840 = P15_93090; ({ const Value t221841[] = {({ const Value t221842[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_4108, undefined, t221842, uint32_t(5)); }), TX(1476)}; invoke(t221840, NM(121), SITE(140238), t221841, uint32_t(2)); }); });
(void)({ const Value t221843 = P15_93090; ({ const Value t221844[] = {TX(8928), ({ const Value t221845[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_4108, undefined, t221845, uint32_t(5)); })}; invoke(t221843, NM(272), SITE(140239), t221844, uint32_t(2)); }); });
{ double y_93103 = 30.2;
for (; (y_93103 < 36.0); (void)(y_93103 = (y_93103 + 1.4))) {
(void)({ const Value t221847 = P15_93090; ({ const Value t221848[] = {glue({TX(12609), Value(y_93103), TX(12610), Value(y_93103)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t221847, NM(1847), SITE(140240), t221848, uint32_t(4)); }); });
} }
(void)({ const Value t221849 = P15_93090; ({ const Value t221850[] = {TX(12611), Value(0.5), TX(2550), Value(0.6)}; invoke(t221849, NM(198), SITE(140241), t221850, uint32_t(4)); }); });
(void)({ const Value t221851 = P15_93090; ({ const Value t221852[] = {TX(12612), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t221851, NM(251), SITE(140242), t221852, uint32_t(4)); }); });
(void)({ const Value t221853 = P15_93090; ({ const Value t221854[] = {({ const Value t221855[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4108, undefined, t221855, uint32_t(5)); }), TX(1477)}; invoke(t221853, NM(196), SITE(140243), t221854, uint32_t(2)); }); });
(void)({ const Value t221856 = P15_93090; ({ const Value t221857[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t221856, NM(600), SITE(140244), t221857, uint32_t(4)); }); });
(void)({ const Value t221858 = P15_93090; ({ const Value t221859[] = {({ const Value t221860[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_4107, undefined, t221860, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t221858, NM(121), SITE(140245), t221859, uint32_t(2)); }); });
return undefined;
}
// front 132905
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93314 = c[0]; 
(void)({ const Value t223274 = P15_93314; ({ const Value t223275[] = {({ const Value t223276[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4059, undefined, t223276, uint32_t(4)); }), TX(1477)}; invoke(t223274, NM(196), SITE(140767), t223275, uint32_t(2)); }); });
(void)({ const Value t223277 = P15_93314; ({ const Value t223278[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t223277, NM(568), SITE(140768), t223278, uint32_t(3)); }); });
(void)({ const Value t223279[] = {P15_93314, ({ const Value t223280[] = {G.E47f_4195}; call(G.half2_4054, undefined, t223280, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_4061, undefined, t223279, uint32_t(6)); });
(void)({ const Value t223281 = P15_93314; ({ const Value t223282[] = {({ const Value t223283[] = {TX(12881)}; call(G.half2_4054, undefined, t223283, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t223281, NM(251), SITE(140769), t223282, uint32_t(4)); }); });
(void)({ const Value t223284[] = {P15_93314, ({ const Value t223285[] = {TX(12882)}; call(G.half2_4054, undefined, t223285, uint32_t(1)); }), ({ const Value t223286[] = {TX(12883)}; call(G.half2_4054, undefined, t223286, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_4063, undefined, t223284, uint32_t(5)); });
(void)({ const Value t223287 = P15_93314; ({ const Value t223288[] = {({ const Value t223289[] = {TX(12884)}; call(G.run4_4057, undefined, t223289, uint32_t(1)); }), Value(0.8), TX(1476), Value(0.85)}; invoke(t223287, NM(1847), SITE(140770), t223288, uint32_t(4)); }); });
(void)({ const Value t223290 = P15_93314; ({ const Value t223291[] = {({ const Value t223292[] = {TX(12885)}; call(G.shut_4056, undefined, t223292, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t223290, NM(121), SITE(140771), t223291, uint32_t(3)); }); });
(void)({ const Value t223293 = P15_93314; ({ const Value t223294[] = {({ const Value t223295[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_4059, undefined, t223295, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t223293, NM(196), SITE(140772), t223294, uint32_t(3)); }); });
(void)({ const Value t223296 = P15_93314; ({ const Value t223297[] = {({ const Value t223298[] = {TX(12886)}; call(G.run4_4057, undefined, t223298, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t223296, NM(198), SITE(140773), t223297, uint32_t(4)); }); });
(void)({ const Value t223299 = P15_93314; ({ const Value t223300[] = {({ const Value t223301[] = {TX(12887)}; call(G.run4_4057, undefined, t223301, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t223299, NM(198), SITE(140774), t223300, uint32_t(4)); }); });
(void)({ const Value t223302 = P15_93314; ({ const Value t223303[] = {({ const Value t223304[] = {TX(12888)}; call(G.half2_4054, undefined, t223304, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1409), Value(0.42)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.08)})})}; invoke(t223302, NM(251), SITE(140775), t223303, uint32_t(4)); }); });
(void)({ const Value t223305 = P15_93314; ({ const Value t223306[] = {({ const Value t223307[] = {TX(12889)}; call(G.run4_4057, undefined, t223307, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t223305, NM(1847), SITE(140776), t223306, uint32_t(4)); }); });
(void)({ const Value t223308 = P15_93314; ({ const Value t223309[] = {({ const Value t223310[] = {TX(12890)}; call(G.shut_4056, undefined, t223310, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t223308, NM(1848), SITE(140777), t223309, uint32_t(4)); }); });
if (truthy(({ const Value t223311[] = {P15_93314}; call(G.LIT4_4069, undefined, t223311, uint32_t(1)); }))) {
{
(void)({ const Value t223312 = P15_93314; ({ const Value t223313[] = {({ const Value t223314[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_4059, undefined, t223314, uint32_t(5)); }), TX(1477)}; invoke(t223312, NM(121), SITE(140778), t223313, uint32_t(2)); }); });
(void)({ const Value t223315 = P15_93314; ({ const Value t223316[] = {({ const Value t223317[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_4059, undefined, t223317, uint32_t(5)); }), TX(1499)}; invoke(t223315, NM(121), SITE(140779), t223316, uint32_t(2)); }); });
(void)({ const Value t223318 = P15_93314; ({ const Value t223319[] = {TX(202), ({ const Value t223320[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_4058, undefined, t223320, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t223318, NM(272), SITE(140780), t223319, uint32_t(3)); }); });
(void)({ const Value t223321 = P15_93314; ({ const Value t223322[] = {({ const Value t223323[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_4058, undefined, t223323, uint32_t(3)); }), Value(0.9), TX(1476), Value(0.9)}; invoke(t223321, NM(1847), SITE(140781), t223322, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t223324 = P15_93314; ({ const Value t223325[] = {({ const Value t223326[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4059, undefined, t223326, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t223324, NM(1848), SITE(140782), t223325, uint32_t(4)); }); });
(void)({ const Value t223327 = P15_93314; ({ const Value t223328[] = {({ const Value t223329[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4059, undefined, t223329, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t223327, NM(1847), SITE(140783), t223328, uint32_t(4)); }); });
}
}
(void)({ const Value t223330 = P15_93314; ({ const Value t223331[] = {({ const Value t223332[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_4058, undefined, t223332, uint32_t(4)); }), TX(1477), Value(0.9)}; invoke(t223330, NM(121), SITE(140784), t223331, uint32_t(3)); }); });
(void)({ const Value t223333 = P15_93314; ({ const Value t223334[] = {TX(1905), TX(12891), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t223333, NM(272), SITE(140785), t223334, uint32_t(3)); }); });
(void)({ const Value t223335 = P15_93314; ({ const Value t223336[] = {TX(8928), TX(12892), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t223335, NM(272), SITE(140786), t223336, uint32_t(3)); }); });
(void)({ const Value t223337 = P15_93314; ({ const Value t223338[] = {TX(12893), Value(0.4), TX(1628), Value(0.25)}; invoke(t223337, NM(1847), SITE(140787), t223338, uint32_t(4)); }); });
(void)({ const Value t223339 = P15_93314; ({ const Value t223340[] = {({ const Value t223341[] = {TX(12894)}; call(G.half2_4054, undefined, t223341, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1476)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t223339, NM(251), SITE(140788), t223340, uint32_t(4)); }); });
(void)({ const Value t223342 = P15_93314; ({ const Value t223343[] = {({ const Value t223344[] = {TX(12895)}; call(G.half2_4054, undefined, t223344, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t223342, NM(251), SITE(140789), t223343, uint32_t(4)); }); });
(void)({ const Value t223345 = P15_93314; ({ const Value t223346[] = {({ const Value t223347[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_4059, undefined, t223347, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t223345, NM(121), SITE(140790), t223346, uint32_t(2)); }); });
for (Walk t223348(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t223348.next();) { Value y_93315 = t223348.now();
(void)({ const Value t223349 = P15_93314; ({ const Value t223350[] = {glue({TX(12896), y_93315, TX(10349)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t223349, NM(1847), SITE(140791), t223350, uint32_t(4)); }); });
}
(void)({ const Value t223351 = P15_93314; ({ const Value t223352[] = {({ const Value t223353[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_4058, undefined, t223353, uint32_t(3)); }), TX(1477)}; invoke(t223351, NM(121), SITE(140792), t223352, uint32_t(2)); }); });
(void)({ const Value t223354 = P15_93314; ({ const Value t223355[] = {({ const Value t223356[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_4058, undefined, t223356, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t223354, NM(121), SITE(140793), t223355, uint32_t(2)); }); });
(void)({ const Value t223357 = P15_93314; ({ const Value t223358[] = {({ const Value t223359[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_4058, undefined, t223359, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t223357, NM(1848), SITE(140794), t223358, uint32_t(4)); }); });
(void)({ const Value t223360 = P15_93314; ({ const Value t223361[] = {({ const Value t223362[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_4058, undefined, t223362, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.8)}; invoke(t223360, NM(1847), SITE(140795), t223361, uint32_t(4)); }); });
(void)({ const Value t223363 = P15_93314; ({ const Value t223364[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t223363, NM(600), SITE(140796), t223364, uint32_t(4)); }); });
(void)({ const Value t223365 = P15_93314; ({ const Value t223366[] = {({ const Value t223367[] = {TX(12897)}; call(G.half2_4054, undefined, t223367, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t223365, NM(251), SITE(140797), t223366, uint32_t(4)); }); });
(void)({ const Value t223368 = P15_93314; ({ const Value t223369[] = {({ const Value t223370[] = {TX(12898)}; call(G.arch2_4055, undefined, t223370, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.7)}; invoke(t223368, NM(198), SITE(140798), t223369, uint32_t(4)); }); });
(void)({ const Value t223371 = P15_93314; ({ const Value t223372[] = {({ const Value t223373[] = {TX(12899)}; call(G.run4_4057, undefined, t223373, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223371, NM(1847), SITE(140799), t223372, uint32_t(4)); }); });
return undefined;
}
// draw 134845
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93945 = c[0]; Value L3_93946 = c[1]; Value X_93947 = c[2]; 
const Value t227019 = listOf(({ const Value t227018[] = {P15_93945, L3_93946, X_93947, made(SHAPE(2135), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4228, undefined, t227018, uint32_t(4)); })); Value x_93948 = element(t227019, 0.0); Value y_93949 = element(t227019, 1.0);
(void)({ const Value t227020[] = {P15_93945, ({ const Value t227021[] = {Value((num(x_93948) * 0.6)), Value(0.0), Value((num(x_93948) * 0.36)), y_93949}; call(G.between4_4239, undefined, t227021, uint32_t(4)); }), Value(0.0), y_93949, Value(0.07)}; call(G.raise_4231, undefined, t227020, uint32_t(5)); });
(void)({ const Value t227022[] = {P15_93945, ({ const Value t227023[] = {Value((num(x_93948) * 0.6)), Value(0.0), Value((num(x_93948) * 0.36)), y_93949}; call(G.two7_4237, undefined, t227023, uint32_t(4)); }), Value(0.36)}; call(G.fold_4230, undefined, t227022, uint32_t(3)); });
(void)({ const Value t227024[] = {P15_93945, Value((num(x_93948) * 0.3)), Value((num(L3_93946) * 0.36))}; call(G.jets_4236, undefined, t227024, uint32_t(3)); });
return undefined;
}
// function 136011
Value w16043(const Call& c) { (void)c;     Value q2_94550 = c[0]; 
return element(q2_94550, 0.0);
}
// function 136722
Value w16132(const Call& c) { (void)c;   const Value eye4_95070 = c.fn->held_()[0];  Value v_95072 = c[0]; Value i_95073 = c[1]; 
return Value((num(v_95072) - num(element(eye4_95070, i_95073))));
}
// THROW 136985
Value w16148(const Call& c) { (void)c;     Value attr_95234 = c[0]; Value body3_95235 = c[1]; Value cut3_95236 = c[2]; 
return listed({glue({TX(13517), attr_95234, TX(13523), body3_95235, TX(13524)}), glue({TX(13525), cut3_95236, TX(13526)})});
}
// curve4 139427
Value w16345(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96378 = c[0]; Value shut3_96379 = c[1]; 
Value n3_96380 = lengthOf(a2_96378, SITE(147069));

Value d_96384 = glue({TX(1694), ({ const Value t233233[] = {element(element(a2_96378, 0.0), 0.0)}; call(G.R3_4422, undefined, t233233, uint32_t(1)); }), TX(1), ({ const Value t233234[] = {element(element(a2_96378, 0.0), 1.0)}; call(G.R3_4422, undefined, t233234, uint32_t(1)); })});
{ double i_96393 = 0.0;
for (; ({ double t233236 = i_96393; less(Value(t233236), (truthy(shut3_96379) ? n3_96380 : Value((num(n3_96380) - 1.0))), 0); }); (i_96393 = (i_96393 + 1.0))) {
{
Value p_96394 = f16346(i_96393, shut3_96379, a2_96378, n3_96380); Value q2_96395 = f16346((i_96393 + 1.0), shut3_96379, a2_96378, n3_96380); double l_96396 = (f16347(p_96394, q2_96395) / 3.0); Value s2_96397 = f16348(i_96393, shut3_96379, n3_96380, a2_96378); Value t_96398 = f16348((truthy(shut3_96379) ? Jmod((i_96393 + 1.0), num(n3_96380)) : (i_96393 + 1.0)), shut3_96379, n3_96380, a2_96378);
if ((!truthy(s2_96397) && !truthy(t_96398))) {
{
(void)(d_96384 = ({ Value t233239 = d_96384; add(t233239, glue({TX(2547), ({ const Value t233237[] = {element(q2_96395, 0.0)}; call(G.R3_4422, undefined, t233237, uint32_t(1)); }), TX(1), ({ const Value t233238[] = {element(q2_96395, 1.0)}; call(G.R3_4422, undefined, t233238, uint32_t(1)); })})); }));
continue;
}
}
Value c2_96399 = (truthy(s2_96397) ? listed({({ Value t233240 = element(p_96394, 0.0); add(t233240, Value((num(element(s2_96397, 0.0)) * l_96396))); }), ({ Value t233241 = element(p_96394, 1.0); add(t233241, Value((num(element(s2_96397, 1.0)) * l_96396))); })}) : listed({({ const Value t233242[] = {element(p_96394, 0.0), element(q2_96395, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4424, undefined, t233242, uint32_t(3)); }), ({ const Value t233243[] = {element(p_96394, 1.0), element(q2_96395, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4424, undefined, t233243, uint32_t(3)); })})); Value e_96400 = (truthy(t_96398) ? listed({Value(({ Value t233244 = element(q2_96395, 0.0); (num(t233244) - (num(element(t_96398, 0.0)) * l_96396)); })), Value(({ Value t233245 = element(q2_96395, 1.0); (num(t233245) - (num(element(t_96398, 1.0)) * l_96396)); }))}) : listed({({ const Value t233246[] = {element(q2_96395, 0.0), element(p_96394, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4424, undefined, t233246, uint32_t(3)); }), ({ const Value t233247[] = {element(q2_96395, 1.0), element(p_96394, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4424, undefined, t233247, uint32_t(3)); })}));
(void)(d_96384 = ({ Value t233254 = d_96384; add(t233254, glue({TX(2571), ({ const Value t233248[] = {element(c2_96399, 0.0)}; call(G.R3_4422, undefined, t233248, uint32_t(1)); }), TX(1), ({ const Value t233249[] = {element(c2_96399, 1.0)}; call(G.R3_4422, undefined, t233249, uint32_t(1)); }), TX(220), ({ const Value t233250[] = {element(e_96400, 0.0)}; call(G.R3_4422, undefined, t233250, uint32_t(1)); }), TX(1), ({ const Value t233251[] = {element(e_96400, 1.0)}; call(G.R3_4422, undefined, t233251, uint32_t(1)); }), TX(220), ({ const Value t233252[] = {element(q2_96395, 0.0)}; call(G.R3_4422, undefined, t233252, uint32_t(1)); }), TX(1), ({ const Value t233253[] = {element(q2_96395, 1.0)}; call(G.R3_4422, undefined, t233253, uint32_t(1)); })})); }));
}
} }
return ({ Value t233255 = d_96384; add(t233255, (truthy(shut3_96379) ? TX(2548) : TX(2))); });
}
// function 139519
Value w16367(const Call& c) { (void)c;   const Value uf_96484 = c.fn->held_()[0];  const Value t233399 = listOf(c[0]); Value u_96492 = element(t233399, 0.0); 
return Value(less(u_96492, uf_96484, 1));
}
// S37 139609
Value w16388(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_96602 = c.fn->held_()[0]; const Value u_96595 = c.fn->held_()[1]; const Value v_96596 = c.fn->held_()[2];  Value m3_96612 = c[0]; 
return ({ const Value t233695 = self; ({ const Value t233696[] = {({ const Value t233697 = f4961(a2_96602, m3_96612); ({ const Value t233698[] = {Value(function(w16389, "", 1, {u_96595, v_96596}, 2))}; invoke(t233697, NM(16), SITE(147323), t233698, uint32_t(1)); }); })}; invoke(t233695, NM(236), SITE(147324), t233696, uint32_t(1)); }); });
}
// unlike 141264
Value w16506(const Call& c) { (void)c;     Value a2_96982 = c[0]; Value b_96983 = c[1]; 
if (({ Value t235606 = get(a2_96982, NM(447), SITE(148267)); !equal(t235606, get(b_96983, NM(447), SITE(148268))); })) {
return Value(true);
}
if (truthy(get(a2_96982, NM(447), SITE(148269)))) {
return Value(false);
}
double most_96984 = 0.0;
for (Walk t235607(listed({TX(1321), TX(13829), TX(1813), TX(2832)})); t235607.next();) { Value k_96985 = t235607.now();
(void)(most_96984 = ({ double t235613 = most_96984; Jmax(t235613, ({ double t235612 = ({ double t235610 = std::fabs(({ Value t235608 = element(element(a2_96982, k_96985), 0.0); (num(t235608) - num(element(element(b_96983, k_96985), 0.0))); })); (t235610 + std::fabs(({ Value t235609 = element(element(a2_96982, k_96985), 1.0); (num(t235609) - num(element(element(b_96983, k_96985), 1.0))); }))); }); (t235612 + std::fabs(({ Value t235611 = element(element(a2_96982, k_96985), 2.0); (num(t235611) - num(element(element(b_96983, k_96985), 2.0))); }))); })); }));
}
return Value((most_96984 > 24.0));
}
// layers 141294
Value w16511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_96992 = c[0]; Value H6_96993 = c[1]; Value k_96994 = c[2]; Value hy2_96995 = c[3]; Value i_96996 = c[4]; Value paint4_96997 = c[5]; Value L3_96998 = c[6]; Value own9_96999 = c[7]; Value t235634 = c[8]; if (t235634.undef()) t235634 = Value((num(W9_96992) / 2.0)); Value cx_97000 = t235634; Value t235635 = c[9]; if (t235635.undef()) t235635 = get(self, NM(562), SITE(148285)); Value back5_97001 = t235635; Value t235636 = c[10]; if (t235636.undef()) t235636 = get(self, NM(221), SITE(148286)); Value rim4_97002 = t235636; Value t235637 = c[11]; if (t235637.undef()) t235637 = get(self, NM(3451), SITE(148287)); Value behind6_97003 = t235637; 
Value E2_97004 = element(G.ENDS_4243, i_96996); Value C6_97005 = get(E2_97004, NM(1477), SITE(148288)); Value drawn2_97006 = (truthy(get(C6_97005, NM(3452), SITE(148289))) ? ({ Obj* t235638 = object(2); copyInto(t235638, C6_97005); t235638->put(NM(109), TX(9)); Value{t235638}; }) : C6_97005); Value f3_97007 = ({ const Value t235639 = self; ({ const Value t235640[] = {L3_96998}; invoke(t235639, NM(299), SITE(148290), t235640, uint32_t(1)); }); }); Value out10_97008 = Value(function(w16512, "out10", 1, {L3_96998}, 2)); const Value t235644 = listOf((truthy(lengthOf(G.COLOUR_4245, SITE(148296))) ? listed({({ const Value t235641[] = {get(paint4_96997, NM(154), SITE(148291))}; call(G.hex10_4454, undefined, t235641, uint32_t(1)); }), (truthy(get(paint4_96997, NM(13), SITE(148295))) ? ({ const Value t235642[] = {get(paint4_96997, NM(13), SITE(148292))}; call(G.hex10_4454, undefined, t235642, uint32_t(1)); }) : (truthy(get(paint4_96997, NM(517), SITE(148294))) ? ({ const Value t235643[] = {get(paint4_96997, NM(517), SITE(148293))}; call(G.hex10_4454, undefined, t235643, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_97009 = element(t235644, 0.0); Value trim_97010 = element(t235644, 1.0); Value o_97011 = made(SHAPE(2229), {body3_97009, trim_97010, behind6_97003, Value(array())});
if (equal(back5_97001, get(self, NM(562), SITE(148297)))) {
(void)({ const Value t235645 = get(o_97011, NM(2338), SITE(148298)); set(self, NM(2338), t235645, SITE(148299)); t235645; });
}
(void)({ const Value t235646 = W9_96992; set(back5_97001, NM(27), t235646, SITE(148300)); t235646; });
(void)({ const Value t235647 = H6_96993; set(back5_97001, NM(40), t235647, SITE(148301)); t235647; });
Value c2_97012 = ({ const Value t235648[] = {back5_97001}; call(G.blank2_4453, undefined, t235648, uint32_t(1)); });
(void)({ const Value t235649 = c2_97012; ({ const Value t235650[] = {(truthy(get(C6_97005, NM(3452), SITE(148302))) ? Value((-num(k_96994))) : k_96994), Value(0.0), Value(0.0), Value((-num(k_96994))), cx_97000, hy2_96995}; invoke(t235649, NM(1069), SITE(148303), t235650, uint32_t(6)); }); });
Value tall2_97013 = ({ const Value t235651[] = {made(SHAPE(560), {W9_96992, H6_96993})}; call(G.upright3_4455, undefined, t235651, uint32_t(1)); }); Value P15_97014 = ({ const Value t235652[] = {c2_97012, o_97011, f3_97007}; construct(G.Tinted_4463, t235652, uint32_t(3)); }); Value O2_97015 = ({ const Value t235653[] = {c2_97012, o_97011, out10_97008}; construct(G.Tinted_4463, t235653, uint32_t(3)); }); Value S37_97016 = (truthy(get(E2_97004, NM(667), SITE(148304))) ? null : f4963(i_96996, drawn2_97006, P15_97014, O2_97015));
if (truthy(get(self, NM(1146), SITE(148305)))) {
{
(void)({ const Value t235654 = c2_97012; invoke(t235654, NM(31), SITE(148306), nullptr, uint32_t(0)); });
(void)({ const Value t235655 = c2_97012; ({ const Value t235656[] = {Value(0.0), Value((-num(get(self, NM(1146), SITE(148307)))))}; invoke(t235655, NM(195), SITE(148308), t235656, uint32_t(2)); }); });
}
}
(void)({ const Value t235657 = c2_97012; invoke(t235657, NM(31), SITE(148309), nullptr, uint32_t(0)); });
(void)({ Value t235659; t235659 = ({ const Value t235660 = S37_97016; if (t235660.none()) goto L235658; ({ const Value t235661[] = {c2_97012, TX(1164)}; invoke(t235660, NM(305), SITE(148310), t235661, uint32_t(2)); }); }); L235658: t235659; });
if (truthy(get(C6_97005, NM(2267), SITE(148311)))) {
{
(void)({ const bool t235662 = !truthy(get(E2_97004, NM(667), SITE(148312))); set(O2_97015, NM(1194), Value(t235662), SITE(148313)); t235662; });
(void)({ const Value t235663 = C6_97005; ({ const Value t235664[] = {O2_97015}; invoke(t235663, NM(2267), SITE(148314), t235664, uint32_t(1)); }); });
(void)({ const bool t235665 = false; set(O2_97015, NM(1194), Value(t235665), SITE(148315)); t235665; });
}
}
(void)f4896(O2_97015, get(own9_96999, NM(956), SITE(148316)));
(void)({ const Value t235666 = c2_97012; invoke(t235666, NM(38), SITE(148317), nullptr, uint32_t(0)); });
if (!truthy(get(E2_97004, NM(667), SITE(148318)))) {
(void)({ const Value t235667 = P15_97014; ({ const Value t235668[] = {TX(13830), TX(1477)}; invoke(t235667, NM(196), SITE(148319), t235668, uint32_t(2)); }); });
}
(void)({ const Value t235669 = c2_97012; invoke(t235669, NM(31), SITE(148320), nullptr, uint32_t(0)); });
(void)({ Value t235671; t235671 = ({ const Value t235672 = S37_97016; if (t235672.none()) goto L235670; ({ const Value t235673[] = {c2_97012, TX(13559)}; invoke(t235672, NM(305), SITE(148321), t235673, uint32_t(2)); }); }); L235670: t235671; });
{
Value up6_97020 = (truthy(({ const Value t235677 = ({ const Value t235675 = G.OWN7_4458; ({ const Value t235676[] = {i_96996}; invoke(t235675, NM(57), SITE(148322), t235676, uint32_t(1)); }); }); truthy(t235677) ? t235677 : get(E2_97004, NM(667), SITE(148323)); })) ? (truthy(tall2_97013) ? ({ const Value t235674 = element(G.TOP8_4459, i_96996); !t235674.none() ? t235674 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t235678 = c2_97012; invoke(t235678, NM(174), SITE(148324), nullptr, uint32_t(0)); });
(void)({ const Value t235679 = c2_97012; ({ const Value t235680[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_97020)}; invoke(t235679, NM(229), SITE(148325), t235680, uint32_t(4)); }); });
(void)({ const Value t235681 = c2_97012; invoke(t235681, NM(305), SITE(148326), nullptr, uint32_t(0)); });
}
(void)({ const Value t235682 = C6_97005; ({ const Value t235683[] = {P15_97014}; invoke(t235682, NM(982), SITE(148327), t235683, uint32_t(1)); }); });
(void)({ const Value t235684 = c2_97012; invoke(t235684, NM(38), SITE(148328), nullptr, uint32_t(0)); });
if (truthy(get(E2_97004, NM(667), SITE(148329)))) {
(void)({ const Value t235685[] = {P15_97014, i_96996}; call(G.seatOf_4465, undefined, t235685, uint32_t(2)); });
} else {
(void)({ const Value t235686[] = {P15_97014, i_96996, C6_97005}; call(G.foot5_4464, undefined, t235686, uint32_t(3)); });
}
(void)({ Value t235688; t235688 = ({ const Value t235689 = S37_97016; if (t235689.none()) goto L235687; ({ const Value t235690[] = {tall2_97013}; invoke(t235689, NM(322), SITE(148330), t235690, uint32_t(1)); }); }); L235687: t235688; });
if (truthy(get(self, NM(1146), SITE(148331)))) {
(void)({ const Value t235691 = c2_97012; invoke(t235691, NM(38), SITE(148332), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_97013) && !truthy(get(E2_97004, NM(667), SITE(148333)))) && !truthy(({ Value t235693; t235693 = ({ const Value t235694 = element(G.ART_1497, i_96996); if (t235694.none()) goto L235692; get(t235694, NM(388), SITE(148334)); }); L235692: t235693; }))) && !truthy(get(C6_97005, NM(388), SITE(148335))))) {
(void)({ double t235695 = (num(hy2_96995) / num(k_96994)); f4970(P15_97014, i_96996, t235695, get(drawn2_97006, NM(109), SITE(148336))); });
}
(void)({ const Value t235696 = c2_97012; ({ const Value t235697[] = {k_96994, Value(0.0), Value(0.0), k_96994, cx_97000, hy2_96995}; invoke(t235696, NM(1069), SITE(148337), t235697, uint32_t(6)); }); });
(void)({ const Value t235698 = get(self, NM(2185), SITE(148338)); ({ const Value t235699[] = {c2_97012, get(own9_96999, NM(329), SITE(148339)), ({ const Value t235700[] = {i_96996, C6_97005}; call(G.chief_196, undefined, t235700, uint32_t(2)); })}; invoke(t235698, NM(274), SITE(148340), t235699, uint32_t(3)); }); });
(void)({ const Value t235701 = get(self, NM(2185), SITE(148341)); ({ const Value t235702[] = {c2_97012, ({ Obj* t235703 = object(3); t235703->put(NM(299), f3_97007); t235703->put(NM(158), k_96994); copyInto(t235703, own9_96999); Value{t235703}; })}; invoke(t235701, NM(282), SITE(148342), t235702, uint32_t(2)); }); });
(void)({ const Value t235704 = c2_97012; invoke(t235704, NM(38), SITE(148343), nullptr, uint32_t(0)); });
double R4_97017 = ({ const double t235705 = std::ceil((num((truthy(get(E2_97004, NM(667), SITE(148346))) ? Value(92.0) : add(get(get(C6_97005, NM(568), SITE(148344)), NM(152), SITE(148345)), Value(3.0)))) * num(k_96994))); set(self, NM(115), Value(t235705), SITE(148347)); t235705; });
(void)({ const double t235707 = ({ const double t235706 = (R4_97017 * 2.0); set(rim4_97002, NM(40), Value(t235706), SITE(148348)); t235706; }); set(rim4_97002, NM(27), Value(t235707), SITE(148349)); t235707; });
Value r_97018 = ({ const Value t235708[] = {rim4_97002}; call(G.blank2_4453, undefined, t235708, uint32_t(1)); });
(void)({ const Value t235709 = r_97018; ({ const Value t235710[] = {k_96994, Value(0.0), Value(0.0), Value((-num(k_96994))), Value(R4_97017), Value(R4_97017)}; invoke(t235709, NM(1069), SITE(148350), t235710, uint32_t(6)); }); });
(void)({ const bool t235711 = true; set(o_97011, NM(865), Value(t235711), SITE(148351)); t235711; });
(void)({ const Value t235712 = get(C6_97005, NM(568), SITE(148352)); ({ const Value t235713[] = {({ const Value t235714[] = {r_97018, o_97011, f3_97007}; construct(G.Tinted_4463, t235714, uint32_t(3)); })}; invoke(t235712, NM(322), SITE(148353), t235713, uint32_t(1)); }); });
(void)({ const Value t235715 = r_97018; invoke(t235715, NM(38), SITE(148354), nullptr, uint32_t(0)); });
return undefined;
}
// dust 142265
Value w16594(const Call& c) { Globals& G = *now_; (void)c;     Value o_97413 = c[0]; Value u_97414 = c[1]; 
bool leg3_97415 = (Jmod(num(u_97414), 2.2) > 1.1); double w_97416 = (std::sin(((num(u_97414) * G.TAU63_4500) * 2.6)) * 0.06);
(void)({ const Value t236641[] = {o_97413, Value((G.STAND2_4527 - (0.03 * double(leg3_97415)))), Value((leg3_97415 ? 26.0 : 6.0)), Value((leg3_97415 ? 30.0 : 22.0)), (leg3_97415 ? TX(13834) : TX(3943)), (leg3_97415 ? TX(13835) : TX(3943))}; call(G.pose2_4543, undefined, t236641, uint32_t(6)); });
(void)({ const Value t236642 = o_97413; const Value t236643 = Value(10.0); const Value t236644 = element(t236642, t236643); const Value t236645 = add(t236644, Value(w_97416)); put(t236642, t236643, t236645); t236645; });
(void)({ const Value t236646 = o_97413; const Value t236647 = Value(12.0); const Value t236648 = element(t236646, t236647); const double t236649 = (num(t236648) - w_97416); put(t236646, t236647, Value(t236649)); t236649; });
return undefined;
}
// facepalm 142271
Value w16595(const Call& c) { Globals& G = *now_; (void)c;     Value o_97417 = c[0]; Value u_97418 = c[1]; 
return ({ const Value t236650[] = {o_97417, Value(G.STAND2_4527), Value(5.0), Value((18.0 * num(({ const Value t236651[] = {Value((num(u_97418) * 2.0))}; call(G.ease9_4507, undefined, t236651, uint32_t(1)); })))), TX(2153), (less(u_97418, Value(0.25), 1) ? TX(549) : TX(2153))}; call(G.pose2_4543, undefined, t236650, uint32_t(6)); });
}
// next 142438
Value w16619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236846 = get(self, NM(137), SITE(149190)); ({ const Value t236847[] = {get(self, NM(77), SITE(149191))}; invoke(t236846, NM(194), SITE(149192), t236847, uint32_t(1)); }); });
(void)({ const Value t236848 = get(self, NM(7), SITE(149193)); set(self, NM(237), t236848, SITE(149194)); t236848; });
(void)({ const Value t236849 = get(self, NM(674), SITE(149195)); set(self, NM(3471), t236849, SITE(149196)); t236849; });
({ const Value t236850 = self; const Value t236852 = get(t236850, NM(158), SITE(149197)); const double t236853 = (num(t236852) + 1.0); set(t236850, NM(158), Value(t236853), SITE(149198)); t236853; });
(void)({ const double t236854 = 0.0; set(self, NM(147), Value(t236854), SITE(149199)); t236854; });
Value p_97483 = ({ const Value t236856 = ({ Value t236855 = get(self, NM(581), SITE(149200)); element(t236855, get(self, NM(158), SITE(149201))); }); set(self, NM(236), t236856, SITE(149202)); t236856; });
if (truthy(({ const Value t236857 = p_97483; !truthy(t236857) ? t236857 : Value(equal(get(p_97483, NM(945), SITE(149203)), TX(66))); }))) {
(void)({ const Value t236858 = self; ({ const Value t236859[] = {p_97483}; invoke(t236858, NM(463), SITE(149204), t236859, uint32_t(1)); }); });
}
return undefined;
}
// hand7 144442
Value f16739(double more7_98356, Value col_98357, Value k_98322, Value x_98319, Value at15_98346, Value f3_98323) { 
Value pen7_98358 = Value(function(w16740, "pen7", 1, {k_98322, Value(more7_98356), x_98319, col_98357, at15_98346}, 2));
if (equal(get(f3_98323, NM(56), SITE(151619)), TX(13841))) {
{
(void)({ const Value t239616[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_98358, undefined, t239616, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t239617[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_98358, undefined, t239617, uint32_t(3)); });
if (less(k_98322, Value(20.0), 1)) {
{
for (Walk t239618(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t239618.next();) { Value n3_98363 = t239618.now();
(void)({ const Value t239619[] = {Value(0.024), listed({Value(0.09), Value((num(n3_98363) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_98363)) * 0.012))), Value((num(n3_98363) * 0.036))})}; call(pen7_98358, undefined, t239619, uint32_t(3)); });
}
(void)({ const Value t239620[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_98358, undefined, t239620, uint32_t(3)); });
}
} else {
(void)({ const Value t239621[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_98358, undefined, t239621, uint32_t(3)); });
}
return undefined;
}
// function 145374
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value v_98940 = c[0]; 
return ({ const Value t241097[] = {Value(Jround(num(v_98940))), Value(0.0), Value(255.0)}; call(G.clamp20_4581, undefined, t241097, uint32_t(3)); });
}
// wants 145528
Value w16810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(147), SITE(152913)), NM(951), SITE(152914))));
}
// get 146526
Value w16915(const Call& c) { Globals& G = *now_; (void)c;     Value k_99396 = c[0]; Value d_99397 = c[1]; 
return ({ const Value t242629[] = {add(({ const Value t242630[] = {get(G.D8_4637, NM(966), SITE(154471))}; call(G.pre_4633, undefined, t242630, uint32_t(1)); }), k_99396), d_99397}; call(G.read4_4630, undefined, t242629, uint32_t(2)); });
}
// greeted 146527
Value w16917(const Call& c) { Globals& G = *now_; (void)c;     Value v_99400 = c[0]; 
return (truthy(v_99400) ? ({ const Value t242633[] = {G.HI_4629, Value(2.0)}; call(G.write_4631, undefined, t242633, uint32_t(2)); }) : Value(less(({ const Value t242634[] = {G.HI_4629, Value(0.0)}; call(G.read4_4630, undefined, t242634, uint32_t(2)); }), Value(2.0), 3)));
}
// function 146869
Value w16971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_99482 = c.fn->held_()[0]; const Value t_99488 = c.fn->held_()[1];  Value e_99520 = c[0]; 
Value u_99521 = ({ const Value t243061 = get(e_99520, NM(3609), SITE(154909)); ({ const Value t243062[] = {TX(14049)}; invoke(t243061, NM(3610), SITE(154910), t243062, uint32_t(1)); }); });
if (truthy(u_99521)) {
{
(void)({ const Value t243063 = get(self, NM(3587), SITE(154911)); ({ const Value t243064[] = {i_99482, Value(num(get(get(u_99521, NM(2410), SITE(154912)), NM(1018), SITE(154913))))}; invoke(t243063, NM(282), SITE(154914), t243064, uint32_t(2)); }); });
(void)({ const Value t243067 = ({ const Value t243065 = get(self, NM(107), SITE(154915)); ({ const Value t243066[] = {TX(14049)}; invoke(t243065, NM(2420), SITE(154916), t243066, uint32_t(1)); }); }); ({ const Value t243068[] = {Value(function(w16972, "", 1, {u_99521}, 2))}; invoke(t243067, NM(21), SITE(154917), t243068, uint32_t(1)); }); });
(void)({ Value t243073 = ({ const Value t243070 = get(self, NM(107), SITE(154919)); ({ const Value t243071[] = {TX(14050)}; invoke(t243070, NM(2417), SITE(154920), t243071, uint32_t(1)); }); }); ({ const Value t243072 = get(({ const Value t243069[] = {i_99482}; call(G.worn_1450, undefined, t243069, uint32_t(1)); }), NM(140), SITE(154918)); set(t243073, NM(2365), t243072, SITE(154921)); t243072; }); });
(void)({ const Value t243074 = self; invoke(t243074, NM(109), SITE(154922), nullptr, uint32_t(0)); });
Value c3_99524 = ({ const Value t243075 = get(self, NM(74), SITE(154923)); ({ const Value t243076[] = {glue({TX(14051), i_99482, TX(14052)})}; invoke(t243075, NM(2417), SITE(154924), t243076, uint32_t(1)); }); });
if (truthy(c3_99524)) {
(void)f5037(c3_99524, i_99482, made(SHAPE(721), {Value(17.0), get(G.C_30, NM(37), SITE(154925))}));
}
return undefined;
}
}
Value k_99522 = ({ Value t243078; t243078 = ({ const Value t243079 = get(get(e_99520, NM(3609), SITE(154926)), NM(2410), SITE(154927)); if (t243079.none()) goto L243077; get(t243079, NM(147), SITE(154928)); }); L243077: t243078; });
if (!looseEqual(k_99522, null)) {
{
(void)({ const double t243080 = num(k_99522); set(t_99488, NM(779), Value(t243080), SITE(154929)); t243080; });
(void)({ const Value t243081 = self; invoke(t243081, NM(31), SITE(154930), nullptr, uint32_t(0)); });
(void)({ const Value t243084 = ({ const Value t243082 = get(self, NM(107), SITE(154931)); ({ const Value t243083[] = {TX(14053)}; invoke(t243082, NM(2420), SITE(154932), t243083, uint32_t(1)); }); }); ({ const Value t243085[] = {Value(function(w16973, "", 1, {k_99522}, 2))}; invoke(t243084, NM(21), SITE(154933), t243085, uint32_t(1)); }); });
(void)({ Value t243089 = ({ const Value t243086 = get(self, NM(107), SITE(154934)); ({ const Value t243087[] = {TX(14054)}; invoke(t243086, NM(2417), SITE(154935), t243087, uint32_t(1)); }); }); ({ const Value t243088 = element(element(G.TYRES_4647, k_99522), 1.0); set(t243089, NM(2365), t243088, SITE(154936)); t243088; }); });
return undefined;
}
}
Value x_99523 = ({ Value t243091; t243091 = get(({ const Value t243095 = ({ const Value t243092 = get(e_99520, NM(3609), SITE(154937)); const Value t243093 = get(t243092, NM(3610), SITE(154938)); if (t243093.none()) goto L243090; ({ const Value t243094[] = {TX(14055)}; call(t243093, t243092, t243094, uint32_t(1)); }); }); if (t243095.none()) goto L243090; get(t243095, NM(2410), SITE(154939)); }), NM(7), SITE(154940)); L243090: t243091; });
if (!truthy(x_99523)) {
return undefined;
}
if (equal(x_99523, TX(8893))) {
return ({ const Value t243096 = self; invoke(t243096, NM(3626), SITE(154941), nullptr, uint32_t(0)); });
}
if (equal(x_99523, TX(14056))) {
return ({ Value t243098; t243098 = ({ const Value t243101 = ({ const Value t243099 = get(self, NM(107), SITE(154942)); ({ const Value t243100[] = {TX(14057)}; invoke(t243099, NM(2417), SITE(154943), t243100, uint32_t(1)); }); }); if (t243101.none()) goto L243097; ({ const Value t243102[] = {made(SHAPE(2312), {TX(2795), TX(14058)})}; invoke(t243101, NM(3618), SITE(154944), t243102, uint32_t(1)); }); }); L243097: t243098; });
}
if (((equal(x_99523, TX(2243)) || equal(x_99523, TX(2832))) || equal(x_99523, TX(38)))) {
(void)({ const Value t243103 = get(self, NM(3587), SITE(154945)); ({ const Value t243104[] = {x_99523}; invoke(t243103, NM(945), SITE(154946), t243104, uint32_t(1)); }); });
}
if (equal(x_99523, TX(14059))) {
{
(void)({ const Value t243105 = get(self, NM(3587), SITE(154947)); invoke(t243105, NM(2301), SITE(154948), nullptr, uint32_t(0)); });
(void)({ const Value t243106 = TX(14060); set(get(e_99520, NM(3609), SITE(154949)), NM(2365), t243106, SITE(154950)); t243106; });
}
}
if (equal(x_99523, TX(4844))) {
{
(void)({ const Value t243107 = get(get(self, NM(3587), SITE(154951)), NM(1543), SITE(154952)); ({ const Value t243108[] = {add(TX(14061), i_99482), null}; invoke(t243107, NM(194), SITE(154953), t243108, uint32_t(2)); }); });
(void)({ const Value t243109 = get(get(self, NM(3587), SITE(154954)), NM(1543), SITE(154955)); ({ const Value t243110[] = {add(TX(13956), i_99482), null}; invoke(t243109, NM(194), SITE(154956), t243110, uint32_t(2)); }); });
(void)({ const Value t243111 = get(self, NM(3587), SITE(154957)); invoke(t243111, NM(3613), SITE(154958), nullptr, uint32_t(0)); });
(void)({ const Value t243112 = self; ({ const Value t243113[] = {i_99482}; invoke(t243112, NM(388), SITE(154959), t243113, uint32_t(1)); }); });
}
}
if (equal(x_99523, TX(3019))) {
(void)({ const Value t243114 = get(self, NM(3587), SITE(154960)); ({ const Value t243115[] = {TX(3019)}; invoke(t243114, NM(3628), SITE(154961), t243115, uint32_t(1)); }); });
}
return undefined;
}
// again 146939
Value w16979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t243189 = self; invoke(t243189, NM(109), SITE(155045), nullptr, uint32_t(0)); });
}
// chain 148048
Value w17087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99862 = get(get(self, NM(197), SITE(156310)), NM(2047), SITE(156311)); Value to_99863 = (equal(({ Value t244506; t244506 = ({ const Value t244507 = get(get(self, NM(197), SITE(156315)), NM(435), SITE(156316)); if (t244507.none()) goto L244505; get(t244507, NM(3695), SITE(156317)); }); L244505: t244506; }), c2_99862) ? get(get(self, NM(197), SITE(156312)), NM(435), SITE(156313)) : get(c2_99862, NM(3694), SITE(156314)));
if (equal(c2_99862, get(self, NM(2047), SITE(156318)))) {
{
if (!equal(to_99863, get(self, NM(522), SITE(156319)))) {
{
(void)({ const Value t244508 = get(self, NM(951), SITE(156320)); invoke(t244508, NM(3623), SITE(156321), nullptr, uint32_t(0)); });
(void)({ const Value t244509 = get(self, NM(951), SITE(156322)); ({ const Value t244510[] = {({ const Value t244511 = to_99863; set(self, NM(522), t244511, SITE(156323)); t244511; })}; invoke(t244509, NM(3696), SITE(156324), t244510, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t244512 = c2_99862; set(self, NM(2047), t244512, SITE(156325)); t244512; });
(void)({ const Value t244513 = to_99863; set(self, NM(522), t244513, SITE(156326)); t244513; });
(void)({ const Value t244514 = null; set(self, NM(598), t244514, SITE(156327)); t244514; });
(void)({ const Value t244515 = Value(object()); set(self, NM(510), t244515, SITE(156328)); t244515; });
(void)({ const Value t244516 = get(self, NM(1382), SITE(156329)); ({ const Value t244517[] = {Value(function(w17088, "", 1, {}, 2))}; invoke(t244516, NM(21), SITE(156330), t244517, uint32_t(1)); }); });

(void)({ const Value t244518 = f17089(0.0, c2_99862); set(self, NM(951), t244518, SITE(156331)); t244518; });
Value lim__99866 = ({ const Value t244519 = c2_99862; invoke(t244519, NM(3697), SITE(156332), nullptr, uint32_t(0)); });
(void)({ const double t244520 = (-12.0); set(get(lim__99866, NM(3698), SITE(156333)), NM(515), Value(t244520), SITE(156334)); t244520; });
(void)({ const double t244521 = 8.0; set(get(lim__99866, NM(688), SITE(156335)), NM(515), Value(t244521), SITE(156336)); t244521; });
(void)({ const double t244522 = 8.0; set(get(lim__99866, NM(1918), SITE(156337)), NM(515), Value(t244522), SITE(156338)); t244522; });
(void)({ const double t244523 = 0.004; set(get(lim__99866, NM(3699), SITE(156339)), NM(515), Value(t244523), SITE(156340)); t244523; });
(void)({ const double t244524 = 0.22; set(get(lim__99866, NM(3700), SITE(156341)), NM(515), Value(t244524), SITE(156342)); t244524; });
(void)({ const Value t244525 = f17090(TX(14113), 16000.0, c2_99862); set(self, NM(299), t244525, SITE(156343)); t244525; });
Value cut3_99867 = f17090(TX(14114), 110.0, c2_99862);
(void)({ const Value t244526 = f17089(1.0, c2_99862); set(self, NM(212), t244526, SITE(156344)); t244526; });
(void)({ const Value t244527 = get(self, NM(212), SITE(156345)); ({ const Value t244528[] = {cut3_99867}; invoke(t244527, NM(3696), SITE(156346), t244528, uint32_t(1)); }); });
(void)({ const Value t244529 = f17089(1.0, c2_99862); set(self, NM(562), t244529, SITE(156347)); t244529; });
(void)({ const Value t244530 = get(self, NM(562), SITE(156348)); ({ const Value t244531[] = {cut3_99867}; invoke(t244530, NM(3696), SITE(156349), t244531, uint32_t(1)); }); });
(void)({ const Value t244532 = cut3_99867; ({ const Value t244533[] = {get(self, NM(299), SITE(156350))}; invoke(t244532, NM(3696), SITE(156351), t244533, uint32_t(1)); }); });
(void)({ const Value t244534 = get(self, NM(299), SITE(156352)); ({ const Value t244535[] = {lim__99866}; invoke(t244534, NM(3696), SITE(156353), t244535, uint32_t(1)); }); });
(void)({ const Value t244536 = lim__99866; ({ const Value t244537[] = {get(self, NM(951), SITE(156354))}; invoke(t244536, NM(3696), SITE(156355), t244537, uint32_t(1)); }); });
(void)({ const Value t244538 = get(self, NM(951), SITE(156356)); ({ const Value t244539[] = {to_99863}; invoke(t244538, NM(3696), SITE(156357), t244539, uint32_t(1)); }); });
Value d_99868 = ({ const Value t244540 = c2_99862; ({ const Value t244541[] = {Value(0.3)}; invoke(t244540, NM(3701), SITE(156358), t244541, uint32_t(1)); }); }); Value l_99869 = f17090(TX(14113), 2100.0, c2_99862); Value e_99870 = f17089(0.2, c2_99862);
(void)({ const double t244542 = 0.094; set(get(d_99868, NM(3702), SITE(156359)), NM(515), Value(t244542), SITE(156360)); t244542; });
(void)({ const Value t244543 = get(self, NM(212), SITE(156361)); ({ const Value t244544[] = {d_99868}; invoke(t244543, NM(3696), SITE(156362), t244544, uint32_t(1)); }); });
(void)({ const Value t244545 = d_99868; ({ const Value t244546[] = {l_99869}; invoke(t244545, NM(3696), SITE(156363), t244546, uint32_t(1)); }); });
(void)({ const Value t244547 = l_99869; ({ const Value t244548[] = {e_99870}; invoke(t244547, NM(3696), SITE(156364), t244548, uint32_t(1)); }); });
(void)({ const Value t244549 = e_99870; ({ const Value t244550[] = {cut3_99867}; invoke(t244549, NM(3696), SITE(156365), t244550, uint32_t(1)); }); });
Value fb2_99871 = f17089(0.42, c2_99862);
(void)({ const Value t244551 = l_99869; ({ const Value t244552[] = {fb2_99871}; invoke(t244551, NM(3696), SITE(156366), t244552, uint32_t(1)); }); });
(void)({ const Value t244553 = fb2_99871; ({ const Value t244554[] = {d_99868}; invoke(t244553, NM(3696), SITE(156367), t244554, uint32_t(1)); }); });
(void)({ const Value t244555 = f17089(1.0, c2_99862); set(self, NM(314), t244555, SITE(156368)); t244555; });
(void)({ const Value t244556 = get(self, NM(314), SITE(156369)); ({ const Value t244557[] = {get(self, NM(212), SITE(156370))}; invoke(t244556, NM(3696), SITE(156371), t244557, uint32_t(1)); }); });
Value w_99872 = ({ const Value t244558 = c2_99862; ({ const Value t244559[] = {Value(0.05)}; invoke(t244558, NM(3701), SITE(156372), t244559, uint32_t(1)); }); }); Value a2_99873 = f17089(0.55, c2_99862); Value b_99874 = f17089((-0.55), c2_99862); Value m3_99875 = ({ const Value t244560 = c2_99862; ({ const Value t244561[] = {Value(2.0)}; invoke(t244560, NM(3703), SITE(156373), t244561, uint32_t(1)); }); });
(void)({ const double t244562 = 0.0127; set(get(w_99872, NM(3702), SITE(156374)), NM(515), Value(t244562), SITE(156375)); t244562; });
(void)({ const Value t244563 = get(self, NM(314), SITE(156376)); ({ const Value t244564[] = {w_99872}; invoke(t244563, NM(3696), SITE(156377), t244564, uint32_t(1)); }); });
(void)({ const Value t244565 = w_99872; ({ const Value t244566[] = {a2_99873}; invoke(t244565, NM(3696), SITE(156378), t244566, uint32_t(1)); }); });
(void)({ const Value t244567 = w_99872; ({ const Value t244568[] = {b_99874}; invoke(t244567, NM(3696), SITE(156379), t244568, uint32_t(1)); }); });
(void)({ const Value t244569 = a2_99873; ({ const Value t244570[] = {m3_99875, Value(0.0), Value(0.0)}; invoke(t244569, NM(3696), SITE(156380), t244570, uint32_t(3)); }); });
(void)({ const Value t244571 = b_99874; ({ const Value t244572[] = {m3_99875, Value(0.0), Value(1.0)}; invoke(t244571, NM(3696), SITE(156381), t244572, uint32_t(3)); }); });
(void)({ const Value t244573 = m3_99875; ({ const Value t244574[] = {get(self, NM(212), SITE(156382))}; invoke(t244573, NM(3696), SITE(156383), t244574, uint32_t(1)); }); });
return undefined;
}
// F6 148068
Value f17090(Value type_99879, double f3_99880, Value c2_99862) { 
Value b2_99881 = ({ const Value t244578 = c2_99862; invoke(t244578, NM(3705), SITE(156388), nullptr, uint32_t(0)); });
(void)({ const Value t244579 = type_99879; set(b2_99881, NM(114), t244579, SITE(156389)); t244579; });
(void)({ const double t244580 = f3_99880; set(get(b2_99881, NM(3706), SITE(156390)), NM(515), Value(t244580), SITE(156391)); t244580; });
return b2_99881;
}
// function 148329
Value w17152(const Call& c) { Globals& G = *now_; (void)c;     Value e_99995 = c[0]; 
return Value(({ double t245172 = ({ Value t245169 = ({ const Value t245166[] = {e_99995, TX(1954), TX(1955), TX(6785)}; call(G.at13_4690, undefined, t245166, uint32_t(4)); }); (num(t245169) * num(({ const Value t245167 = e_99995; ({ const Value t245168[] = {Value((-1.0)), Value(4.0)}; invoke(t245167, NM(394), SITE(156814), t245168, uint32_t(2)); }); }))); }); (t245172 * (0.5 + (0.5 * num(({ const Value t245170 = e_99995; ({ const Value t245171[] = {Value(20.0), Value(190.0)}; invoke(t245170, NM(411), SITE(156815), t245171, uint32_t(2)); }); }))))); }));
}
// function 148354
Value w17175(const Call& c) { Globals& G = *now_; (void)c;     Value e_100018 = c[0]; 
return Value((({ Value t245343 = ({ const Value t245340[] = {e_100018, TX(14131), TX(14133), TX(2097), TX(58)}; call(G.at13_4690, undefined, t245340, uint32_t(5)); }); (num(t245343) * num(({ const Value t245341 = e_100018; ({ const Value t245342[] = {Value(0.0), Value(5.0)}; invoke(t245341, NM(394), SITE(156900), t245342, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148377
Value w17197(const Call& c) { Globals& G = *now_; (void)c;     Value e_100040 = c[0]; 
return Value((({ Value t245477 = ({ const Value t245476[] = {e_100040, TX(8066), TX(197), TX(14135)}; call(G.at13_4690, undefined, t245476, uint32_t(4)); }); (num(t245477) * num(get(e_100040, NM(341), SITE(156959)))); }) * 0.4));
}
// function 148666
Value w17416(const Call& c) { (void)c;     Value e_100267 = c[0]; 
return Value((({ Value t246873 = ({ const Value t246869 = e_100267; ({ const Value t246870[] = {TX(3378), TX(204), TX(56)}; invoke(t246869, NM(53), SITE(157647), t246870, uint32_t(3)); }); }); (num(t246873) * num(({ const Value t246871 = e_100267; ({ const Value t246872[] = {Value((-1.0)), Value(3.0)}; invoke(t246871, NM(394), SITE(157648), t246872, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148713
Value w17467(const Call& c) { (void)c;     Value e_100318 = c[0]; 
return Value(({ double t247246 = ({ Value t247243 = ({ const Value t247239 = e_100318; ({ const Value t247240[] = {Value(2.0), Value(10.0)}; invoke(t247239, NM(394), SITE(157849), t247240, uint32_t(2)); }); }); (num(t247243) * num(({ const Value t247241 = e_100318; ({ const Value t247242[] = {TX(8310)}; invoke(t247241, NM(53), SITE(157850), t247242, uint32_t(1)); }); }))); }); (t247246 * num(({ const Value t247244 = e_100318; ({ const Value t247245[] = {Value(38.0)}; invoke(t247244, NM(70), SITE(157851), t247245, uint32_t(1)); }); }))); }));
}
// F6 149998
Value f17638(Value type_100902, Value f3_100903, Value q2_100904, Value c2_100893) { 
Value b_100905 = ({ const Value t249567 = c2_100893; invoke(t249567, NM(3705), SITE(160050), nullptr, uint32_t(0)); });
(void)({ const Value t249568 = type_100902; set(b_100905, NM(114), t249568, SITE(160051)); t249568; });
(void)({ const Value t249569 = f3_100903; set(get(b_100905, NM(3706), SITE(160052)), NM(515), t249569, SITE(160053)); t249569; });
if (truthy(q2_100904)) {
(void)({ const Value t249570 = q2_100904; set(get(b_100905, NM(1182), SITE(160054)), NM(515), t249570, SITE(160055)); t249570; });
}
return b_100905;
}
// turn 150570
Value w17682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250325 = c[0]; if (t250325.undef()) t250325 = Value(0.25); Value s2_101158 = t250325; 
if (truthy(({ const Value t250327 = get(self, NM(951), SITE(160755)); !truthy(t250327) ? t250327 : Value(({ Value t250326 = get(self, NM(2047), SITE(160756)); equal(t250326, get(get(self, NM(197), SITE(160757)), NM(2047), SITE(160758))); })); }))) {
{ try {
(void)({ const Value t250329 = get(get(self, NM(951), SITE(160759)), NM(657), SITE(160760)); ({ const Value t250330[] = {({ const Value t250331 = self; invoke(t250331, NM(657), SITE(160761), nullptr, uint32_t(0)); }), get(get(self, NM(2047), SITE(160762)), NM(3686), SITE(160763)), s2_101158}; invoke(t250329, NM(3688), SITE(160764), t250330, uint32_t(3)); }); });
(void)({ const Value t250332 = get(get(self, NM(356), SITE(160765)), NM(3706), SITE(160766)); ({ const Value t250333[] = {element(({ Value t250334 = G.PLACE3_4741; element(t250334, get(self, NM(755), SITE(160767))); }), 1.0), get(get(self, NM(2047), SITE(160768)), NM(3686), SITE(160769)), Value((num(s2_101158) / 3.0))}; invoke(t250332, NM(3688), SITE(160770), t250333, uint32_t(3)); }); });
}
 catch (Thrown& t250328) { (void)t250328; 
} }
}
return undefined;
}
// at15 150855
Value f17726(Value f3_101286) { 
return ({ const Value t250772[] = {add(TX(14235), f3_101286), TX(13504)}; construct(global(NM(3320), SITE(161169)), t250772, uint32_t(2)); });
}
// function 151801
Value w17856(const Call& c) { (void)c;     Value q2_101787 = c[0]; Value n3_101788 = c[1]; 
return listed({Value((num(n3_101788) * 100.0)), q2_101787});
}
// wander 152432
Value w17891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102030 = c[0]; Value dt_102031 = c[1]; Value t253060 = c[2]; if (t253060.undef()) t253060 = Value(object()); const Value t253061 = t253060; needObject(t253061); Value t253062 = get(t253061, NM(1750), SITE(163031)); if (t253062.undef()) t253062 = Value(200.0); Value finish2_102032 = t253062; Value t253063 = get(t253061, NM(818), SITE(163032)); if (t253063.undef()) t253063 = Value(true); Value live3_102033 = t253063; Value t253064 = get(t253061, NM(2366), SITE(163033)); if (t253064.undef()) t253064 = null; Value send2_102034 = t253064; 
Value c2_102035 = get(self, NM(1065), SITE(163034));
if (!truthy(({ Value t253066; t253066 = ({ const Value t253067 = c2_102035; if (t253067.none()) goto L253065; get(t253067, NM(1801), SITE(163035)); }); L253065: t253066; }))) {
return Value(array());
}
(void)({ const Value t253068 = c2_102035; ({ const Value t253069[] = {dt_102031, made(SHAPE(2431), {({ const Value t253070 = get(t_102030, NM(1799), SITE(163036)); truthy(t253070) ? t253070 : Value(0.0); }), ({ const Value t253071 = get(t_102030, NM(1798), SITE(163037)); truthy(t253071) ? t253071 : Value(0.0); }), ({ const Value t253072 = get(t_102030, NM(1428), SITE(163038)); truthy(t253072) ? t253072 : Value(0.0); }), get(get(self, NM(3580), SITE(163039)), NM(127), SITE(163040)), finish2_102032, live3_102033})}; invoke(t253068, NM(413), SITE(163041), t253069, uint32_t(2)); }); });
Value S37_102036 = ({ const Value t253074 = self; Value t253073 = get(t253074, NM(2094), SITE(163042)); if (!truthy(t253073)) { t253073 = Value(object()); set(t253074, NM(2094), t253073, SITE(163043)); } t253073; }); double v_102037 = (truthy(get(c2_102035, NM(950), SITE(163044))) ? 1.0 : 0.0);
if (truthy(({ const Value t253075 = send2_102034; !truthy(t253075) ? t253075 : Value(!equal(element(S37_102036, 125.0), Value(v_102037))); }))) {
{
(void)({ const double t253076 = v_102037; put(S37_102036, Value(125.0), Value(t253076)); t253076; });
(void)({ const Value t253077[] = {Value(125.0), Value(v_102037)}; call(send2_102034, undefined, t253077, uint32_t(2)); });
}
}
return ({ const Value t253078 = get(c2_102035, NM(1244), SITE(163045)); ({ const Value t253079[] = {Value(0.0)}; invoke(t253078, NM(333), SITE(163046), t253079, uint32_t(1)); }); });
}
// PX 152575
Value f17924(Value X_102127, Value z_102128, Value b_102087, Value at15_102092, Value own9_102104, double f3_102101, double dz_102102) { 
return ({ Value t253399 = ({ Value t253397 = get(b_102087, NM(7), SITE(163360)); add(t253397, Value((num(get(b_102087, NM(4), SITE(163361))) * num(at15_102092)))); }); add(t253399, Value(({ double t253398 = ((num(X_102127) - num(own9_102104)) * f3_102101); (t253398 / num(add(z_102128, Value(dz_102102)))); }))); });
}
Value w17924(const Call& c) { (void)c; const Value b_102087 = c.fn->held_()[0]; const Value at15_102092 = c.fn->held_()[1]; const Value own9_102104 = c.fn->held_()[2]; const double f3_102101 = num(c.fn->held_()[3]); const double dz_102102 = num(c.fn->held_()[4]); return Value(f17924(c[0], c[1], b_102087, at15_102092, own9_102104, f3_102101, dz_102102)); }
// function 154378
Value w18105(const Call& c) { (void)c;   const Value o_103060 = c.fn->held_()[0];  Value q3_103061 = c[0]; Value i2_103062 = c[1]; 
return Value((std::fabs((num(q3_103061) - num(({ const Value t255976 = element(o_103060, i2_103062); !t255976.none() ? t255976 : Value((-1.0)); })))) > 0.004));
}
// m3 154457
Value f18117(Value q2_103114) { Globals& G = *now_; 
return (less(get(G.U_21, NM(158), SITE(166223)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_103114)) * 3.2808)))), TX(1889)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_103114))))), TX(1809)));
}
// function 154614
Value w18138(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103255 = c[0]; Value v_103256 = c[1]; 
return ({ const Value t256691 = get(self, NM(3587), SITE(166915)); ({ const Value t256692[] = {TX(2777), made(SHAPE(1090), {k_103255, v_103256})}; invoke(t256691, NM(2366), SITE(166916), t256692, uint32_t(2)); }); });
}
// pic 155218
Value w18193(const Call& c) { (void)c;     Value n3_103523 = c[0]; Value name_103524 = c[1]; Value t257180 = c[2]; if (t257180.undef()) t257180 = TX(2); Value more7_103525 = t257180; 
return glue({TX(14421), n3_103523, TX(14422), (truthy(name_103524) ? glue({TX(14423), name_103524, TX(14424)}) : TX(2)), more7_103525, TX(14425)});
}
// attempt 155366
static Sleeper g18226(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1047), SITE(167473)), TX(4871)) || equal(get(self, NM(1047), SITE(167474)), TX(14475)))) {
co_return undefined;
}
(void)({ const Value t257387 = TX(14475); set(self, NM(1047), t257387, SITE(167475)); t257387; });
(void)({ const double t257388 = 1.0; set(self, NM(537), Value(t257388), SITE(167476)); t257388; });
(void)({ const double t257389 = 0.0; set(self, NM(2603), Value(t257389), SITE(167477)); t257389; });
Value s2_103585 = (co_await Wait{({ const Value t257390 = get(get(self, NM(137), SITE(167478)), NM(1054), SITE(167479)); ({ const Value t257391[] = {Value(true)}; invoke(t257390, NM(535), SITE(167480), t257391, uint32_t(1)); }); })});
if (truthy(({ const Value t257392 = get(self, NM(499), SITE(167481)); truthy(t257392) ? t257392 : Value(!equal(get(self, NM(1047), SITE(167482)), TX(14475))); }))) {
co_return undefined;
}
if (equal(s2_103585, TX(2461))) {
{
(void)({ const Value t257393 = TX(4871); set(self, NM(1047), t257393, SITE(167483)); t257393; });
(void)({ const Value t257394 = self; ({ const Value t257395[] = {TX(4871)}; invoke(t257394, NM(2167), SITE(167484), t257395, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t257396 = TX(14468); set(self, NM(1047), t257396, SITE(167485)); t257396; });
(void)({ const Value t257397 = self; ({ const Value t257398[] = {(equal(s2_103585, TX(2828)) ? TX(2828) : TX(226))}; invoke(t257397, NM(2167), SITE(167486), t257398, uint32_t(1)); }); });
(void)({ const bool t257401 = false; set(({ const Value t257399 = get(self, NM(339), SITE(167487)); ({ const Value t257400[] = {TX(14476)}; invoke(t257399, NM(2417), SITE(167488), t257400, uint32_t(1)); }); }), NM(979), Value(t257401), SITE(167489)); t257401; });
}
}
(void)({ const bool t257404 = true; set(({ const Value t257402 = get(self, NM(339), SITE(167490)); ({ const Value t257403[] = {TX(14458)}; invoke(t257402, NM(2417), SITE(167491), t257403, uint32_t(1)); }); }), NM(979), Value(t257404), SITE(167492)); t257404; });
(void)({ const Value t257407 = get(({ const Value t257405 = get(self, NM(339), SITE(167493)); ({ const Value t257406[] = {TX(14477)}; invoke(t257405, NM(2417), SITE(167494), t257406, uint32_t(1)); }); }), NM(18), SITE(167495)); ({ const Value t257408[] = {TX(4871), Value(equal(s2_103585, TX(2461)))}; invoke(t257407, NM(19), SITE(167496), t257408, uint32_t(2)); }); });
(void)({ Value t257410; t257410 = ({ const Value t257411 = get(self, NM(137), SITE(167497)); const Value t257412 = get(t257411, NM(1767), SITE(167498)); if (t257412.none()) goto L257409; call(t257412, t257411, nullptr, uint32_t(0)); }); L257409: t257410; });
co_return undefined;
}
Value w18226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// with 157195
Value w18454(const Call& c) { (void)c;      
return made(SHAPE(2503), {TX(15083)});
}
// low6 158092
Value w18639(const Call& c) { (void)c;     Value t_104270 = c[0]; 
return (truthy(t_104270) ? ({ Value t258625 = ({ const Value t258622 = element(t_104270, 0.0); invoke(t258622, NM(2035), SITE(168717), nullptr, uint32_t(0)); }); add(t258625, ({ const Value t258623 = t_104270; ({ const Value t258624[] = {Value(1.0)}; invoke(t258623, NM(226), SITE(168718), t258624, uint32_t(1)); }); })); }) : t_104270);
}
// title 158801
Value w18779(const Call& c) { (void)c;      
return TX(15581);
}
// text 158803
Value w18786(const Call& c) { (void)c;      
return TX(15586);
}
// ok 158820
Value w18841(const Call& c) { (void)c;     Value s2_104555 = c[0]; 
return Value(less(get(s2_104555, NM(1942), SITE(169122)), Value(900.0), 1));
}
// shift 158943
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104575 = c[0]; 
(void)({ const Value t259183[] = {s2_104575}; call(G.free2_5105, undefined, t259183, uint32_t(1)); });
(void)({ const Value t259184[] = {Value(less(get(s2_104575, NM(2079), SITE(169144)), Value(3.0), 0)), TX(15626)}; call(G.need2_5104, undefined, t259184, uint32_t(2)); });
(void)({ const Value t259185[] = {s2_104575}; call(G.evening_5106, undefined, t259185, uint32_t(1)); });
({ const Value t259186 = s2_104575; const Value t259188 = get(t259186, NM(2079), SITE(169145)); const double t259189 = (num(t259188) + 1.0); set(t259186, NM(2079), Value(t259189), SITE(169146)); t259189; });
(void)f5261(s2_104575, ({ const Value t259190[] = {s2_104575}; call(G.shiftPay_5030, undefined, t259190, uint32_t(1)); }), TX(3646));
return undefined;
}
// horn 159208
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104692 = c[0]; Value id_104693 = c[1]; Value n3_104694 = c[2]; 
(void)({ const Value t259637[] = {s2_104692}; call(G.free2_5105, undefined, t259637, uint32_t(1)); });
Value c2_104695 = ({ const Value t259638[] = {s2_104692, id_104693}; call(G.own8_5032, undefined, t259638, uint32_t(2)); }); Value h4_104696 = ({ const Value t259639[] = {Value(num(n3_104694))}; call(G.hornAt_5044, undefined, t259639, uint32_t(1)); });
(void)({ const Value t259640[] = {({ const Value t259644 = ({ const Value t259641 = c2_104695; !truthy(t259641) ? t259641 : Value(!truthy(get(c2_104695, NM(1971), SITE(169482)))); }); !truthy(t259644) ? t259644 : Value(({ Value t259643 = get(c2_104695, NM(951), SITE(169483)); less(t259643, ({ const Value t259642[] = {s2_104692}; call(G.stamp2_5031, undefined, t259642, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5104, undefined, t259640, uint32_t(2)); });
(void)({ const Value t259645[] = {({ const Value t259649 = h4_104696; !truthy(t259649) ? t259649 : ({ const Value t259647 = ({ const Value t259646[] = {get(c2_104695, NM(135), SITE(169484))}; call(G.hornsFor_5046, undefined, t259646, uint32_t(1)); }); ({ const Value t259648[] = {h4_104696}; invoke(t259647, NM(292), SITE(169485), t259648, uint32_t(1)); }); }); }), TX(15692)}; call(G.need2_5104, undefined, t259645, uint32_t(2)); });
(void)({ const Value t259650[] = {Value(({ Value t259651 = get(c2_104695, NM(815), SITE(169486)); !equal(t259651, get(h4_104696, NM(140), SITE(169487))); })), TX(15693)}; call(G.need2_5104, undefined, t259650, uint32_t(2)); });
(void)({ const Value t259653 = s2_104692; Value t259652 = get(t259653, NM(3168), SITE(169488)); if (!truthy(t259652)) { t259652 = Value(array()); set(t259653, NM(3168), t259652, SITE(169489)); } t259652; });
Value k_104697 = ({ const Value t259654 = get(s2_104692, NM(3168), SITE(169490)); ({ const Value t259655[] = {get(h4_104696, NM(140), SITE(169491))}; invoke(t259654, NM(372), SITE(169492), t259655, uint32_t(1)); }); });
if (less(k_104697, Value(0.0), 0)) {
{
(void)({ const Value t259656[] = {s2_104692, get(h4_104696, NM(496), SITE(169493))}; call(G.cash_5107, undefined, t259656, uint32_t(2)); });
(void)f5261(s2_104692, Value((-num(get(h4_104696, NM(496), SITE(169494))))), TX(2964));
}
} else {
(void)({ const Value t259657 = get(s2_104692, NM(3168), SITE(169495)); ({ const Value t259658[] = {k_104697, Value(1.0)}; invoke(t259657, NM(333), SITE(169496), t259658, uint32_t(2)); }); });
}
if (truthy(({ const Value t259659[] = {c2_104695}; call(G.hornOf_5045, undefined, t259659, uint32_t(1)); }))) {
(void)({ const Value t259660 = get(s2_104692, NM(3168), SITE(169497)); ({ const Value t259661[] = {get(c2_104695, NM(815), SITE(169498))}; invoke(t259660, NM(2), SITE(169499), t259661, uint32_t(1)); }); });
}
(void)({ const Value t259662 = get(h4_104696, NM(140), SITE(169500)); set(c2_104695, NM(815), t259662, SITE(169501)); t259662; });
if (less(k_104697, Value(0.0), 0)) {
(void)({ const Value t259663[] = {s2_104692, (truthy(get(h4_104696, NM(2123), SITE(169510))) ? ({ const Value t259664[] = {s2_104692, TX(15694), listed({glue({get(h4_104696, NM(64), SITE(169502)), TX(15695), ({ const Value t259665[] = {get(c2_104695, NM(135), SITE(169503))}; call(G.the_4938, undefined, t259665, uint32_t(1)); }), TX(2807), ({ const Value t259666[] = {get(h4_104696, NM(496), SITE(169504))}; call(G.money_4917, undefined, t259666, uint32_t(1)); }), TX(15696)}), glue({TX(15697), ({ const Value t259667[] = {get(h4_104696, NM(64), SITE(169505))}; call(G.low6_4992, undefined, t259667, uint32_t(1)); }), TX(15698)})})}; call(G.say3_4926, undefined, t259664, uint32_t(3)); }) : ({ const Value t259668[] = {s2_104692, TX(358), listed({glue({TX(15699), ({ const Value t259669[] = {get(c2_104695, NM(135), SITE(169506))}; call(G.the_4938, undefined, t259669, uint32_t(1)); }), TX(2810), ({ const Value t259670[] = {get(h4_104696, NM(64), SITE(169507))}; call(G.low6_4992, undefined, t259670, uint32_t(1)); }), TX(15700)}), glue({get(h4_104696, NM(64), SITE(169508)), TX(2726), ({ const Value t259671[] = {get(h4_104696, NM(496), SITE(169509))}; call(G.money_4917, undefined, t259671, uint32_t(1)); }), TX(15701)})})}; call(G.say3_4926, undefined, t259668, uint32_t(3)); }))}; call(G.note_4994, undefined, t259663, uint32_t(2)); });
}
return undefined;
}
// mixture 159281
Value w18904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104725 = c[0]; Value id_104726 = c[1]; Value k_104727 = c[2]; Value who4_104728 = c[3]; 
(void)({ const Value t259757[] = {s2_104725}; call(G.free2_5105, undefined, t259757, uint32_t(1)); });
Value c2_104729 = ({ const Value t259758[] = {s2_104725, id_104726}; call(G.own8_5032, undefined, t259758, uint32_t(2)); }); Value q2_104730 = ({ const Value t259759[] = {s2_104725, c2_104729, who4_104728}; call(G.mixJob_5112, undefined, t259759, uint32_t(3)); });
(void)({ const Value t259760[] = {Value(!truthy(({ Value t259762; t259762 = ({ const Value t259763 = c2_104729; if (t259763.none()) goto L259761; get(t259763, NM(1985), SITE(169549)); }); L259761: t259762; }))), TX(15709)}; call(G.need2_5104, undefined, t259760, uint32_t(2)); });
(void)({ const Value t259764[] = {({ const Value t259775 = ({ const Value t259769 = ({ const Value t259766 = c2_104729; !truthy(t259766) ? t259766 : ({ const Value t259765[] = {s2_104725, c2_104729}; call(G.ready6_5029, undefined, t259765, uint32_t(2)); }); }); !truthy(t259769) ? t259769 : ({ const Value t259767 = listed({TX(14772), TX(14105)}); ({ const Value t259768[] = {k_104727}; invoke(t259767, NM(292), SITE(169550), t259768, uint32_t(1)); }); }); }); !truthy(t259775) ? t259775 : Value(!truthy(({ const Value t259774 = ({ const bool t259773 = equal(({ Value t259771; t259771 = ({ const Value t259772 = get(c2_104729, NM(615), SITE(169551)); if (t259772.none()) goto L259770; get(t259772, NM(158), SITE(169552)); }); L259770: t259771; }), k_104727); !t259773 ? Value(t259773) : get(get(c2_104729, NM(615), SITE(169553)), NM(1241), SITE(169554)); }); !truthy(t259774) ? t259774 : get(get(c2_104729, NM(615), SITE(169555)), NM(2388), SITE(169556)); }))); }), TX(15710)}; call(G.need2_5104, undefined, t259764, uint32_t(2)); });
(void)({ const Value t259776[] = {s2_104725, get(q2_104730, NM(543), SITE(169557))}; call(G.cash_5107, undefined, t259776, uint32_t(2)); });
if (equal(who4_104728, TX(2925))) {
{
(void)({ const Value t259777[] = {s2_104725}; call(G.evening_5106, undefined, t259777, uint32_t(1)); });
(void)({ const Value t259780 = ({ const Value t259778[] = {({ Value t259779 = get(s2_104725, NM(2027), SITE(169558)); add(t259779, Value(((100.0 - num(get(s2_104725, NM(2027), SITE(169559)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp31_4913, undefined, t259778, uint32_t(3)); }); set(s2_104725, NM(2027), t259780, SITE(169560)); t259780; });
}
}
if (truthy(get(q2_104730, NM(543), SITE(169561)))) {
(void)f5261(s2_104725, Value((-num(get(q2_104730, NM(543), SITE(169562))))), TX(2976));
}
(void)({ const Value t259782 = made(SHAPE(2534), {k_104727, Value(!truthy(({ const Value t259781[] = {s2_104725, get(q2_104730, NM(943), SITE(169563))}; call(G.hit_4924, undefined, t259781, uint32_t(2)); }))), Value((equal(who4_104728, TX(2931)) || !!truthy(get(c2_104729, NM(1979), SITE(169564)))))}); set(c2_104729, NM(615), t259782, SITE(169565)); t259782; });
return undefined;
}
// function 159590
Value w18934(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104768 = c.fn->held_()[0];  Value c3_104802 = c[0]; 
return Value((!truthy(get(c3_104802, NM(1971), SITE(169879))) && ({ Value t260202 = get(c3_104802, NM(951), SITE(169880)); less(t260202, ({ const Value t260201[] = {s2_104768}; call(G.stamp2_5031, undefined, t260201, uint32_t(1)); }), 2); })));
}
// tripFuel 159898
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104915 = c[0]; Value car3_104916 = c[1]; 
return (!equal(get(q2_104915, NM(278), SITE(170141)), TX(3006)) ? Value(0.0) : ({ const Value t260489 = ({ Value t260488 = made(SHAPE(2540), {Value(40.0), Value(35.0), Value(5.0)}); element(t260488, get(({ Value t260487 = G.CARS4_4928; element(t260487, get(car3_104916, NM(135), SITE(170139))); }), NM(56), SITE(170140))); }); truthy(t260489) ? t260489 : Value(10.0); }));
}
// short 161116
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     Value i_105308 = c[0]; 
return ({ const Value t262055[] = {i_105308}; call(G.shortK_5020, undefined, t262055, uint32_t(1)); });
}
// LIVE 162120
Value w19302(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_5228;
}
// function 162512
Value w19336(const Call& c) { (void)c;     Value c2_105717 = c[0]; 
return ({ const Value t263205 = c2_105717; ({ const Value t263206[] = {TX(681), Value(function(w19337, "", 1, {c2_105717}, 2))}; invoke(t263205, NM(2264), SITE(173064), t263206, uint32_t(2)); }); });
}
// drawing 162595
Value w19357(const Call& c) { (void)c;     Value p_105759 = c[0]; Value t263307 = c[1]; if (t263307.undef()) t263307 = Value(0.0); Value askew_105760 = t263307; 
return ({ const Value t263308 = p_105759; ({ const Value t263309[] = {Value(0.21), Value(0.3), Value(function(w19358, "", 1, {}, 2)), askew_105760}; invoke(t263308, NM(447), SITE(173199), t263309, uint32_t(4)); }); });
}
// cups 163304
Value w19447(const Call& c) { (void)c;     Value p_105916 = c[0]; Value V4_105917 = c[1]; Value P15_105918 = c[2]; Value s2_105919 = c[3]; 
Value n3_105920 = ({ const Value t263694 = get(s2_105919, NM(3210), SITE(173420)); !t263694.none() ? t263694 : Value(2.0); }); Value q2_105921 = ({ const Value t263695 = listed({listed({TX(3988), Value(0.68), Value(0.205)}), listed({TX(3985), Value(0.16), Value((-0.01))}), listed({TX(3983), Value(1.04), Value(0.735)}), listed({TX(3989), Value(0.76), Value(0.65)}), listed({TX(3984), Value(0.3), Value(0.5)})}); ({ const Value t263696[] = {Value(0.0), n3_105920}; invoke(t263695, NM(226), SITE(173421), t263696, uint32_t(2)); }); });
for (Walk t263697(q2_105921); t263697.next();) { const Value t263698 = listOf(t263697.now()); Value id_105922 = element(t263698, 0.0); Value a2_105923 = element(t263698, 1.0); Value b_105924 = element(t263698, 2.0);
{
Value t_105925 = element(get(P15_105918, NM(53), SITE(173422)), id_105922);
if (truthy(t_105925)) {
(void)({ const Value t263699 = p_105916; ({ const Value t263700[] = {({ const Value t263701 = V4_105917; ({ const Value t263702[] = {add(get(t_105925, NM(7), SITE(173423)), a2_105923)}; invoke(t263701, NM(108), SITE(173424), t263702, uint32_t(1)); }); }), Value(({ Value t263704 = get(V4_105917, NM(113), SITE(173425)); (num(t263704) - ({ Value t263703 = add(get(t_105925, NM(8), SITE(173426)), b_105924); (num(t263703) * num(get(V4_105917, NM(158), SITE(173427)))); })); })), Value(function(w19448, "", 1, {q2_105921, id_105922}, 2))}; invoke(t263699, NM(53), SITE(173428), t263700, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 163496
Value w19481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106013 = c.fn->held_()[0];  Value p_106014 = c[0]; 
if (!truthy(get(get(c2_106013, NM(77), SITE(173596)), NM(4003), SITE(173597)))) {
(void)({ const Value t263959[] = {p_106014, get(c2_106013, NM(147), SITE(173598)), get(get(c2_106013, NM(77), SITE(173599)), NM(4004), SITE(173600))}; call(G.kettle_5285, undefined, t263959, uint32_t(3)); });
}
return undefined;
}
// bl 163516
Value f19489(Value q2_106030, double a2_106024, double R4_106025, Value p_106027) { Globals& G = *now_; 
double u_106031 = std::cos(num(add(Value(a2_106024), q2_106030))); double v_106032 = std::sin(num(add(Value(a2_106024), q2_106030))); double y_106033 = (v_106032 * 0.05); double e_106034 = (u_106031 * R4_106025); double th2_106035 = (0.035 + (0.03 * std::fabs(v_106032)));
(void)({ const Value t263991 = p_106027; ({ const Value t263992[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_106034 * 0.3)), Value(((y_106033 * 0.3) + (th2_106035 * 1.25)))}), listed({Value((e_106034 * 0.8)), Value(((y_106033 * 0.8) + th2_106035))}), listed({Value(e_106034), Value((y_106033 + (th2_106035 * 0.4)))}), listed({Value(e_106034), Value((y_106033 - (th2_106035 * 0.4)))}), listed({Value((e_106034 * 0.8)), Value(((y_106033 * 0.8) - th2_106035))}), listed({Value((e_106034 * 0.3)), Value(((y_106033 * 0.3) - (th2_106035 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_106032 > 0.0) ? TX(16545) : TX(16546))}; invoke(t263991, NM(236), SITE(173638), t263992, uint32_t(2)); }); });
(void)({ const Value t263993 = p_106027; ({ const Value t263994[] = {listed({listed({Value((e_106034 * 0.12)), Value((y_106033 * 0.1))}), listed({Value((e_106034 * 0.78)), Value((y_106033 * 0.78))})}), TX(16547), Value(0.008)}; invoke(t263993, NM(198), SITE(173639), t263994, uint32_t(3)); }); });
(void)({ const Value t263995 = p_106027; ({ const Value t263996[] = {listed({listed({Value((e_106034 * 0.86)), Value(((y_106033 * 0.86) + (th2_106035 * 0.8)))}), listed({Value(e_106034), Value((y_106033 + (th2_106035 * 0.4)))}), listed({Value(e_106034), Value((y_106033 - (th2_106035 * 0.4)))}), listed({Value((e_106034 * 0.86)), Value(((y_106033 * 0.86) - (th2_106035 * 0.8)))})}), G.BRASS_5275}; invoke(t263995, NM(236), SITE(173640), t263996, uint32_t(2)); }); });
return undefined;
}
// function 163899
Value w19569(const Call& c) { (void)c;     Value c2_106249 = c[0]; 
return ({ const Value t264547 = get(c2_106249, NM(1005), SITE(174057)); truthy(t264547) ? t264547 : get(get(c2_106249, NM(441), SITE(174058)), NM(87), SITE(174059)); });
}
// function 165083
Value w19708(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106493 = c.fn->held_()[0];  Value p_106494 = c[0]; 
return ({ const Value t265260[] = {p_106494, Value(0.92), Value(0.72), get(c2_106493, NM(77), SITE(174568)), get(c2_106493, NM(147), SITE(174569))}; call(G.outside4_5381, undefined, t265260, uint32_t(5)); });
}
// at 165315
Value w19750(const Call& c) { Globals& G = *now_; (void)c;   const Value g_106589 = c.fn->held_()[0]; const Value t0_106591 = c.fn->held_()[1]; const Value t1_106592 = c.fn->held_()[2]; const double x_106588 = num(c.fn->held_()[3]); const Value P15_106587 = c.fn->held_()[4]; const Value h4_106590 = c.fn->held_()[5];  Value t_106593 = c[0]; 
Value m3_106594 = ({ const Value t265525 = g_106589; ({ const Value t265526[] = {t_106593}; invoke(t265525, NM(53), SITE(174818), t265526, uint32_t(1)); }); }); Value run9_106595 = ({ const Value t265527[] = {t_106593, add(t0_106591, Value(5.9)), add(t0_106591, Value(10.0))}; call(G.on5_5354, undefined, t265527, uint32_t(3)); }); Value a2_106596 = (less(t_106593, t0_106591, 0) ? (truthy(m3_106594) ? add(get(m3_106594, NM(7), SITE(174819)), Value(0.86)) : Value((-99.0))) : Value((less(t_106593, t1_106592, 0) ? (Jmax((x_106588 - 0.35), num(add(get(P15_106587, NM(12), SITE(174820)), Value(0.42)))) + 0.86) : (truthy(m3_106594) ? (num(get(m3_106594, NM(7), SITE(174821))) - 0.86) : (-99.0)))));
return made(SHAPE(2654), {({ const Value t265528 = h4_106590; ({ const Value t265529[] = {t_106593}; invoke(t265528, NM(53), SITE(174822), t265529, uint32_t(1)); }); }), listed({m3_106594}), made(SHAPE(218), {run9_106595}), (less(a2_106596, Value((-90.0)), 1) ? listed({Value(function(w19751, "", 1, {a2_106596, t_106593, run9_106595, t1_106592}, 2))}) : Value(array()))});
}
// things 165459
Value w19806(const Call& c) { (void)c;      
return Value(array());
}
// function 166190
Value w19915(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107016 = c[0]; 
(void)({ const Value t266705 = p2_107016; ({ const Value t266706[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16857), G.INK14_5400, Value(0.08)}; invoke(t266705, NM(152), SITE(175523), t266706, uint32_t(7)); }); });
{ double a2_107017 = (-0.76);
for (; (a2_107017 < 0.8); (void)(a2_107017 = (a2_107017 + 0.09))) {
(void)({ const Value t266708 = p2_107016; ({ const Value t266709[] = {listed({listed({Value(a2_107017), Value((-0.38))}), listed({Value(a2_107017), Value(0.32)})}), TX(16858), Value(0.02)}; invoke(t266708, NM(198), SITE(175524), t266709, uint32_t(3)); }); });
} }
(void)({ const Value t266710 = p2_107016; ({ const Value t266711[] = {Value((-0.02)), Value((-0.02)), Value(function(w19916, "", 1, {}, 2)), Value(0.06)}; invoke(t266710, NM(447), SITE(175525), t266711, uint32_t(4)); }); });
(void)({ const Value t266712 = p2_107016; ({ const Value t266713[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4484), G.INK14_5400, Value(0.02)}; invoke(t266712, NM(152), SITE(175526), t266713, uint32_t(7)); }); });
return undefined;
}
// wrecked 166356
Value w19923(const Call& c) { Globals& G = *now_; (void)c;     Value d_107049 = c[0]; Value G17_107050 = c[1]; 
return (equal(get(d_107049, NM(158), SITE(175541)), TX(4421)) ? made(SHAPE(1008), {Value(1.0)}) : ({ const Value t266754[] = {d_107049}; call(G.lying4_5424, undefined, t266754, uint32_t(1)); }));
}
// function 167849
Value w20088(const Call& c) { (void)c;      
return Value(1.0);
}
// takes 168268
Value w20127(const Call& c) { Globals& G = *now_; (void)c;     Value I2_107585 = c[0]; Value k_107586 = c[1]; 
return (truthy(element(G.NAMES12_5519, k_107586)) ? ({ const Value t267980 = element(G.NAMES12_5519, k_107586); ({ const Value t267981[] = {Value(function(w20128, "", 1, {I2_107585}, 2))}; invoke(t267980, NM(52), SITE(176552), t267981, uint32_t(1)); }); }) : ({ const Value t267984 = ({ const Value t267982 = global(NM(50), SITE(176553)); ({ const Value t267983[] = {I2_107585}; invoke(t267982, NM(458), SITE(176554), t267983, uint32_t(1)); }); }); ({ const Value t267985[] = {Value(function(w20129, "", 1, {k_107586}, 2))}; invoke(t267984, NM(52), SITE(176555), t267985, uint32_t(1)); }); }));
}
// put7 168327
Value w20145(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_107597 = c.fn->held_()[0]; Box* miss_107608 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_107623 = c[0]; Value b_107624 = c[1]; 
if (truthy(({ const Value t268107 = b_107624; !truthy(t268107) ? t268107 : Value(equal(get(self, NM(2019), SITE(176667)), c2_107597)); }))) {
{
(void)({ const Value t268108 = get(self, NM(4040), SITE(176668)); ({ const Value t268109[] = {k_107623, b_107624}; invoke(t268108, NM(194), SITE(176669), t268109, uint32_t(2)); }); });
(void)({ const Value t268110 = self; ({ const Value t268111[] = {k_107623, b_107624}; invoke(t268110, NM(2172), SITE(176670), t268111, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t268112 = get(self, NM(2157), SITE(176671)); ({ const Value t268113[] = {k_107623}; invoke(t268112, NM(516), SITE(176672), t268113, uint32_t(1)); }); });
(miss_107608->v = Value((num(miss_107608->v) + 1.0)));
}
}
return undefined;
}
// function 168375
Value w20154(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_107652 = c[0]; 
return add(v_107652, get(self, NM(953), SITE(176705)));
}
// shows 169262
Value w20292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108067 = c[0]; 
return ({ const Value t269761 = ({ const bool t269760 = equal(({ Value t269755; t269755 = ({ const Value t269756 = v_108067; if (t269756.none()) goto L269754; get(t269756, NM(2010), SITE(178304)); }); L269754: t269755; }), TX(213)); t269760 ? Value(t269760) : ({ Value t269758; t269758 = ({ const Value t269759 = v_108067; if (t269759.none()) goto L269757; get(t269759, NM(435), SITE(178305)); }); L269757: t269758; }); }); !truthy(t269761) ? t269761 : Value(!looseEqual(get(v_108067, NM(135), SITE(178306)), null)); });
}
// done 169324
Value w20313(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t269909 = true; set(self, NM(1299), Value(t269909), SITE(178469)); t269909; });
(void)({ const Value t269910 = self; invoke(t269910, NM(2009), SITE(178470), nullptr, uint32_t(0)); });
return undefined;
}
// car 170068
Value w20427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_108401 = c[0]; 
return ({ const Value t270587 = ({ const Value t270581 = get(get(self, NM(3587), SITE(179018)), NM(1417), SITE(179019)); ({ const Value t270582[] = {Value(function(w20428, "", 1, {q2_108401}, 2))}; invoke(t270581, NM(370), SITE(179020), t270582, uint32_t(1)); }); }); truthy(t270587) ? t270587 : ({ Value t270584; t270584 = ({ const Value t270585 = get(get(self, NM(3587), SITE(179021)), NM(4068), SITE(179022)); if (t270585.none()) goto L270583; ({ const Value t270586[] = {Value(function(w20429, "", 1, {q2_108401}, 2))}; invoke(t270585, NM(370), SITE(179023), t270586, uint32_t(1)); }); }); L270583: t270584; }); });
}
// count 171951
Value w20676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 172191
Value w20706(const Call& c) { (void)c;   const Value w_109569 = c.fn->held_()[0]; const Value h4_109570 = c.fn->held_()[1];  Value __109574 = c[0]; Value j_109575 = c[1]; 
return listed({Value(({ double t273657 = (num(w_109569) / 2.0); (t273657 - ((num(add(j_109575, Value(1.0))) * num(w_109569)) / 13.0)); })), Value(({ double t273658 = (-num(h4_109570)); (t273658 + (truthy(Jmod(num(j_109575), 2.0)) ? 0.004 : 0.0)); }))});
}
// rain 172692
Value w20772(const Call& c) { Globals& G = *now_; (void)c;     Value p_109871 = c[0]; Value t_109872 = c[1]; Value w_109873 = c[2]; Value h4_109874 = c[3]; Value n3_109875 = c[4]; Value t274340 = c[5]; if (t274340.undef()) t274340 = Value(0.0); Value seed2_109876 = t274340; 
Value x_109877 = get(p_109871, NM(7), SITE(181759));
(void)({ const Value t274341 = TX(17454); set(x_109877, NM(173), t274341, SITE(181760)); t274341; });
(void)({ const Value t274344 = ({ const Value t274342 = p_109871; ({ const Value t274343[] = {Value(0.011)}; invoke(t274342, NM(4), SITE(181761), t274343, uint32_t(1)); }); }); set(x_109877, NM(177), t274344, SITE(181762)); t274344; });
(void)({ const Value t274345 = x_109877; invoke(t274345, NM(174), SITE(181763), nullptr, uint32_t(0)); });
{ double i_109878 = 0.0;
for (; less(Value(i_109878), n3_109875, 0); (i_109878 = (i_109878 + 1.0))) {
{
const Value t274347 = listOf(f61(t_109872, Value(1.5), Value(i_109878), seed2_109876)); Value u_109879 = element(t274347, 0.0); Value r_109880 = element(t274347, 1.0); double a2_109881 = ({ Value t274349 = ({ const Value t274348[] = {Value(1.0)}; call(r_109880, undefined, t274348, uint32_t(1)); }); (num(t274349) * num(add(w_109873, Value(0.5)))); }); Value y_109882 = ({ const Value t274350[] = {add(h4_109874, Value(0.2)), Value(((-0.3) * num(({ const Value t274351[] = {Value(2.0)}; call(r_109880, undefined, t274351, uint32_t(1)); })))), u_109879}; call(G.mix38_5728, undefined, t274350, uint32_t(3)); });
(void)({ const Value t274352 = x_109877; ({ const Value t274353[] = {Value(a2_109881), y_109882}; invoke(t274352, NM(181), SITE(181764), t274353, uint32_t(2)); }); });
(void)({ const Value t274354 = x_109877; ({ const Value t274355[] = {Value((a2_109881 - 0.035)), ({ Value t274357 = add(y_109882, Value(0.17)); add(t274357, Value((0.08 * num(({ const Value t274356[] = {Value(3.0)}; call(r_109880, undefined, t274356, uint32_t(1)); }))))); })}; invoke(t274354, NM(180), SITE(181765), t274355, uint32_t(2)); }); });
}
} }
(void)({ const Value t274358 = x_109877; invoke(t274358, NM(178), SITE(181766), nullptr, uint32_t(0)); });
return undefined;
}
// counter 172788
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value p_109965 = c[0]; Value w_109966 = c[1]; Value y02_109967 = c[2]; Value y12_109968 = c[3]; 
(void)({ const Value t274510 = p_109965; ({ const Value t274511[] = {Value((-0.1)), y02_109967, add(w_109966, Value(0.2)), Value(((num(y12_109968) - num(y02_109967)) + 0.1)), TX(17489), Value(0.0)}; invoke(t274510, NM(152), SITE(181813), t274511, uint32_t(6)); }); });
for (Walk t274512(listed({Value(1.2), Value(1.56)})); t274512.next();) { Value y_109969 = t274512.now();
{
(void)({ const Value t274513 = p_109965; ({ const Value t274514[] = {Value(0.2), y_109969, Value(2.3), Value(0.03), TX(17490)}; invoke(t274513, NM(152), SITE(181814), t274514, uint32_t(5)); }); });
{ double i_109970 = 0.0;
for (; (i_109970 < 15.0); (i_109970 = (i_109970 + 1.0))) {
(void)({ const Value t274516 = p_109965; ({ const Value t274517[] = {Value((0.25 + (i_109970 * 0.15))), add(y_109969, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t274518[] = {Value(double(i32((num(y_109969) * 9.0)) | i32(0.0))), Value(i_109970), Value(2.0)}; call(G.hash_228, undefined, t274518, uint32_t(3)); }))))), ({ Value t274520 = listed({TX(17477), TX(17478), TX(16740), TX(17479), TX(3899), TX(17480)}); element(t274520, double(i32((num(({ const Value t274519[] = {Value(i_109970), Value(double(i32((num(y_109969) * 5.0)) | i32(0.0)))}; call(G.hash_228, undefined, t274519, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5726, Value(0.01)}; invoke(t274516, NM(152), SITE(181815), t274517, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t274521 = p_109965; ({ const Value t274522[] = {Value(3.5), Value(0.99), Value(function(w20787, "", 1, {}, 2))}; invoke(t274521, NM(447), SITE(181816), t274522, uint32_t(3)); }); });
return undefined;
}
// function 173040
Value w20817(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110084 = c[0]; 
(void)({ const Value t274877 = p2_110084; ({ const Value t274878[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17555), G.INK21_5726, Value(0.004)}; invoke(t274877, NM(152), SITE(181958), t274878, uint32_t(7)); }); });
(void)({ const Value t274879 = p2_110084; ({ const Value t274880[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17556)}; invoke(t274879, NM(236), SITE(181959), t274880, uint32_t(2)); }); });
return undefined;
}
// function 173260
Value w20860(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110186 = c[0]; 
(void)({ const Value t275075 = p2_110186; ({ const Value t275076[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17554), G.INK21_5726, Value(0.003)}; invoke(t275075, NM(231), SITE(182043), t275076, uint32_t(7)); }); });
(void)({ const Value t275077 = p2_110186; ({ const Value t275078[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17572), Value(0.0)}; invoke(t275077, NM(231), SITE(182044), t275078, uint32_t(6)); }); });
for (Walk t275079(listed({listed({Value((-0.03)), Value(0.01), TX(4323)}), listed({Value(0.02), Value((-0.012)), TX(17573)}), listed({Value(0.035), Value(0.02), TX(17574)})})); t275079.next();) { const Value t275080 = listOf(t275079.now()); Value a2_110187 = element(t275080, 0.0); Value b_110188 = element(t275080, 1.0); Value c2_110189 = element(t275080, 2.0);
(void)({ const Value t275081 = p2_110186; ({ const Value t275082[] = {a2_110187, b_110188, Value(0.017), c2_110189, G.INK21_5726, Value(0.002)}; invoke(t275081, NM(137), SITE(182045), t275082, uint32_t(6)); }); });
}
return undefined;
}
// function 174935
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110933 = c[0]; 
(void)({ const Value t277113 = p3_110933; ({ const Value t277114[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4115), G.INK22_5781, Value(0.01)}; invoke(t277113, NM(152), SITE(183002), t277114, uint32_t(7)); }); });
(void)({ const Value t277115 = p3_110933; ({ const Value t277116[] = {TX(17834), Value(0.17), Value(0.05), Value(0.09), TX(17835)}; invoke(t277115, NM(147), SITE(183003), t277116, uint32_t(5)); }); });
return undefined;
}
// function 175008
Value w21125(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110960 = c[0]; 
(void)({ const Value t277200 = p2_110960; ({ const Value t277201[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1687), G.INK22_5781, Value(0.03)}; invoke(t277200, NM(152), SITE(183036), t277201, uint32_t(7)); }); });
(void)({ const Value t277202 = p2_110960; ({ const Value t277203[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4521), G.INK22_5781, Value(0.03)}; invoke(t277202, NM(152), SITE(183037), t277203, uint32_t(7)); }); });
(void)({ const Value t277204 = p2_110960; ({ const Value t277205[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17831), G.INK22_5781, Value(0.01)}; invoke(t277204, NM(152), SITE(183038), t277205, uint32_t(7)); }); });
(void)({ const Value t277206 = p2_110960; ({ const Value t277207[] = {TX(17912), Value(0.06), Value(1.13), Value(0.16), TX(17551), TX(11), Value(600.0)}; invoke(t277206, NM(147), SITE(183039), t277207, uint32_t(7)); }); });
{ double i_110961 = 0.0;
for (; (i_110961 < 4.0); (i_110961 = (i_110961 + 1.0))) {
(void)({ const Value t277209 = p2_110960; ({ const Value t277210[] = {Value(((-0.18) + (i_110961 * 0.14))), Value(0.82), Value(0.035), ({ Value t277211 = listed({TX(17053), TX(4277), TX(17767), TX(1712)}); element(t277211, i_110961); }), G.INK22_5781, Value(0.006)}; invoke(t277209, NM(137), SITE(183040), t277210, uint32_t(6)); }); });
} }
return undefined;
}
// function 175474
Value w21202(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111149 = c[0]; 
(void)({ const Value t277820 = p2_111149; ({ const Value t277821[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t277820, NM(330), SITE(183293), t277821, uint32_t(4)); }); });
(void)({ const Value t277822 = p2_111149; ({ const Value t277823[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17954), G.INK22_5781, Value(0.03)}; invoke(t277822, NM(152), SITE(183294), t277823, uint32_t(7)); }); });
(void)({ const Value t277824 = p2_111149; ({ const Value t277825[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17757), G.INK22_5781, Value(0.02)}; invoke(t277824, NM(152), SITE(183295), t277825, uint32_t(7)); }); });
return undefined;
}
// live 175525
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value p_111167 = c[0]; Value t_111168 = c[1]; Value q3_111169 = c[2]; 
(void)({ const Value t277886[] = {p_111167, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t277888; t277888 = ({ const Value t277890 = ({ const Value t277889 = get(q3_111169, NM(317), SITE(183320)); if (t277889.none()) goto L277887; get(t277889, NM(196), SITE(183321)); }); if (t277890.none()) goto L277887; get(t277890, NM(630), SITE(183322)); }); L277887: t277888; })) ? 7.0 : 0.0)), made(SHAPE(2825), {TX(17493), t_111168})}; call(G.clockface_5800, undefined, t277886, uint32_t(7)); });
Value back5_111170 = ({ const Value t277891 = listed({TX(3018), TX(3005), TX(14842), TX(14748), TX(2930), TX(2931), TX(14583)}); ({ const Value t277892[] = {Value(function(w21210, "", 1, {q3_111169}, 2))}; invoke(t277891, NM(52), SITE(183323), t277892, uint32_t(1)); }); }); Value C6_111172 = listed({TX(17500), TX(17907), TX(17053), TX(1712), TX(17911), TX(4277), TX(5617)});
(void)({ const Value t277893 = back5_111170; ({ const Value t277894[] = {Value(function(w21212, "", 2, {p_111167, C6_111172, q3_111169, t_111168, back5_111170}, 2))}; invoke(t277893, NM(21), SITE(183324), t277894, uint32_t(1)); }); });
(void)({ const Value t277895 = p_111167; ({ const Value t277896[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3796)}; invoke(t277895, NM(152), SITE(183325), t277896, uint32_t(5)); }); });
(void)({ const Value t277897 = p_111167; ({ const Value t277898[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18030)}; invoke(t277897, NM(236), SITE(183326), t277898, uint32_t(2)); }); });
{ double i_111179 = 0.0;
for (; (i_111179 < 10.0); (i_111179 = (i_111179 + 1.0))) {
{
double a2_111180 = (1.25 + (i_111179 * 0.53));
if (((a2_111180 > 3.2) && (a2_111180 < 4.1))) {
continue;
}
(void)({ const Value t277900 = p_111167; ({ const Value t277901[] = {Value(a2_111180), Value(0.755), Value(0.15), Value(0.02), TX(16511)}; invoke(t277900, NM(231), SITE(183327), t277901, uint32_t(5)); }); });
(void)({ const Value t277902 = p_111167; ({ const Value t277903[] = {Value(a2_111180), Value(0.765), Value(0.09), Value(0.015), ({ Value t277904 = listed({TX(17477), TX(3895), TX(17479)}); element(t277904, Jmod(i_111179, 3.0)); }), Value(0.0)}; invoke(t277902, NM(231), SITE(183328), t277903, uint32_t(6)); }); });
(void)({ const Value t277905 = p_111167; ({ const Value t277906[] = {Value((a2_111180 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_111179, 2.0)) ? TX(18031) : TX(17558)), G.INK22_5781, Value(0.01)}; invoke(t277905, NM(152), SITE(183329), t277906, uint32_t(7)); }); });
}
} }
(void)({ const Value t277907 = p_111167; ({ const Value t277908[] = {Value(3.65), Value(0.74), Value(function(w21214, "", 1, {}, 2))}; invoke(t277907, NM(447), SITE(183330), t277908, uint32_t(3)); }); });
for (Walk t277909(listed({Value(2.95), Value(4.35)})); t277909.next();) { Value a2_111182 = t277909.now();
(void)({ const Value t277910 = p_111167; ({ const Value t277911[] = {a2_111182, Value(0.74), Value(function(w21215, "", 1, {}, 2))}; invoke(t277910, NM(447), SITE(183331), t277911, uint32_t(3)); }); });
}
(void)({ const Value t277912 = p_111167; ({ const Value t277913[] = {TX(18032), TX(18033), G.INK22_5781}; invoke(t277912, NM(232), SITE(183332), t277913, uint32_t(3)); }); });
(void)({ const Value t277914[] = {p_111167, t_111168, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5744, undefined, t277914, uint32_t(5)); });
for (Walk t277915(listed({listed({TX(2498), Value(0.5), Value(1.0), TX(17500)}), listed({TX(14560), Value(5.2), Value((-1.0)), TX(4659)}), listed({TX(2821), Value(1.75), Value(1.0), TX(1687)})})); t277915.next();) { const Value t277916 = listOf(t277915.now()); Value who4_111184 = element(t277916, 0.0); Value a2_111185 = element(t277916, 1.0); Value dir_111186 = element(t277916, 2.0); Value c2_111187 = element(t277916, 3.0);
if (truthy(({ const Value t277917 = q3_111169; ({ const Value t277918[] = {who4_111184}; invoke(t277917, NM(57), SITE(183333), t277918, uint32_t(1)); }); }))) {
{
double y_111188 = (equal(who4_111184, TX(2498)) ? 0.0 : (-0.14));
(void)({ const Value t277919 = p_111167; ({ const Value t277920[] = {Value(0.0), Value(y_111188), Value(function(w21216, "", 1, {a2_111185, dir_111186, c2_111187}, 2))}; invoke(t277919, NM(447), SITE(183334), t277920, uint32_t(3)); }); });
(void)({ const Value t277921 = q3_111169; ({ const Value t277922[] = {p_111167, t_111168, who4_111184, a2_111185, ({ Obj* t277923 = object(5); t277923->put(NM(139), dir_111186); t277923->put(NM(567), Value(1.0)); t277923->put(NM(138), (equal(who4_111184, TX(14560)) ? TX(921) : TX(1065))); copyInto(t277923, (equal(who4_111184, TX(14560)) ? Value(object()) : made(SHAPE(118), {TX(664)}))); t277923->put(NM(1730), Value(1.0)); Value{t277923}; }), Value(y_111188)}; invoke(t277921, NM(2032), SITE(183335), t277922, uint32_t(6)); }); });
}
}
}
(void)({ const Value t277924[] = {p_111167, Value(6.8), Value((-1.0)), TX(3895)}; call(G.chair2_5806, undefined, t277924, uint32_t(4)); });
(void)({ const Value t277925 = q3_111169; ({ const Value t277926[] = {p_111167, t_111168, TX(2499), Value(6.8), made(SHAPE(2850), {Value((-1.0)), Value(1.0), TX(921)})}; invoke(t277925, NM(2032), SITE(183336), t277926, uint32_t(5)); }); });
return undefined;
}
// function 175710
Value w21237(const Call& c) { (void)c;     Value p_111260 = c[0]; Value w_111261 = c[1]; Value h4_111262 = c[2]; 
(void)({ const Value t278087 = p_111260; ({ const Value t278088[] = {Value((-0.1)), Value((-0.2)), add(w_111261, Value(0.2)), add(h4_111262, Value(0.4)), ({ const Value t278089 = p_111260; ({ const Value t278090[] = {Value(0.0), Value(0.0), Value(0.0), h4_111262, listed({Value(0.0), TX(18049)}), listed({Value(1.0), TX(18050)})}; invoke(t278089, NM(251), SITE(183421), t278090, uint32_t(6)); }); }), Value(0.0)}; invoke(t278087, NM(152), SITE(183422), t278088, uint32_t(6)); }); });
{ double a2_111263 = 0.02;
for (; less(Value(a2_111263), w_111261, 0); (void)(a2_111263 = (a2_111263 + 0.15))) {
(void)({ const Value t278092 = p_111260; ({ const Value t278093[] = {Value(a2_111263), Value((-0.1)), Value(0.06), add(h4_111262, Value(0.2)), TX(18051), Value(0.0)}; invoke(t278092, NM(152), SITE(183423), t278093, uint32_t(6)); }); });
} }
return undefined;
}
// waltnear 176092
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111531 = c[0]; 
return ({ const Value t278741[] = {Value(1.8), Value(0.0), Value(function(w21323, "", 3, {}, 2)), made(SHAPE(2890), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4445), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3980), Value((-20.0)), Value(0.5)})}), Value(function(w21324, "live", 3, {}, 2)), Value(function(w21329, "over", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278741, uint32_t(4)); });
}
// function 176103
Value w21326(const Call& c) { (void)c;     Value p2_111544 = c[0]; Value h4_111545 = c[1]; 
return ({ const Value t278774 = p2_111544; ({ const Value t278775[] = {add(element(h4_111545, 0.0), Value(0.09)), Value((num(element(h4_111545, 1.0)) - 0.06)), Value(function(w21327, "", 1, {}, 2))}; invoke(t278774, NM(447), SITE(183743), t278775, uint32_t(3)); }); });
}
// since 176549
Value w21417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_111815 = c[0]; 
return Value((truthy(element(get(self, NM(4092), SITE(184097)), who4_111815)) ? (truthy(get(self, NM(541), SITE(184096))) ? 99.0 : ({ Value t279439 = get(self, NM(147), SITE(184094)); (num(t279439) - num(element(get(self, NM(475), SITE(184095)), who4_111815))); })) : (-1.0)));
}
// open 176754
Value w21443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_111904 = c[0]; 
Value S37_111905 = ({ const Value t279727 = ({ const Value t279725 = get(self, NM(3587), SITE(184389)); ({ const Value t279726[] = {id_111904}; invoke(t279725, NM(2044), SITE(184390), t279726, uint32_t(1)); }); }); set(self, NM(631), t279727, SITE(184391)); t279727; });
(void)({ const Value t279728 = id_111904; set(self, NM(49), t279728, SITE(184392)); t279728; });
(void)({ const bool t279729 = true; set(self, NM(126), Value(t279729), SITE(184393)); t279729; });
(void)({ const bool t279730 = false; set(self, NM(2388), Value(t279730), SITE(184394)); t279730; });
(void)({ const Value t279731 = Value(array()); set(self, NM(1639), t279731, SITE(184395)); t279731; });
(void)({ const Value t279733 = ({ const Value t279732 = get(S37_111905, NM(261), SITE(184396)); invoke(t279732, NM(226), SITE(184397), nullptr, uint32_t(0)); }); set(self, NM(261), t279733, SITE(184398)); t279733; });
(void)({ const Value t279734 = get(S37_111905, NM(535), SITE(184399)); set(self, NM(535), t279734, SITE(184400)); t279734; });
(void)({ const Value t279735 = get(S37_111905, NM(194), SITE(184401)); set(self, NM(194), t279735, SITE(184402)); t279735; });
(void)({ Value t279737 = get(self, NM(1994), SITE(184404)); ({ const Value t279736 = get(S37_111905, NM(1994), SITE(184403)); set(t279737, NM(2365), t279736, SITE(184405)); t279736; }); });
(void)({ Value t279739; t279739 = ({ const Value t279740 = get(get(self, NM(3587), SITE(184406)), NM(2212), SITE(184407)); if (t279740.none()) goto L279738; ({ const Value t279741[] = {({ const Value t279742[] = {({ const Value t279745 = ({ const Value t279743 = get(S37_111905, NM(261), SITE(184408)); ({ const Value t279744[] = {Value(function(w21444, "", 1, {}, 2))}; invoke(t279743, NM(52), SITE(184409), t279744, uint32_t(1)); }); }); ({ const Value t279746[] = {Value(function(w21445, "", 1, {}, 2))}; invoke(t279745, NM(16), SITE(184410), t279746, uint32_t(1)); }); })}; construct(global(NM(472), SITE(184411)), t279742, uint32_t(1)); })}; invoke(t279740, NM(597), SITE(184412), t279741, uint32_t(1)); }); }); L279738: t279739; });
(void)({ const Value t279747 = TX(2); set(get(self, NM(2143), SITE(184413)), NM(2399), t279747, SITE(184414)); t279747; });
(void)({ const Value t279748 = TX(2); set(self, NM(1226), t279748, SITE(184415)); t279748; });
(void)({ const bool t279749 = false; set(get(self, NM(7), SITE(184416)), NM(979), Value(t279749), SITE(184417)); t279749; });
(void)({ const Value t279750 = get(self, NM(107), SITE(184418)); ({ const Value t279751[] = {TX(4863), get(S37_111905, NM(1994), SITE(184419))}; invoke(t279750, NM(2404), SITE(184420), t279751, uint32_t(2)); }); });
(void)({ const Value t279752 = get(get(self, NM(339), SITE(184421)), NM(18), SITE(184422)); ({ const Value t279753[] = {TX(18277)}; invoke(t279752, NM(247), SITE(184423), t279753, uint32_t(1)); }); });
(void)({ const Value t279754 = get(self, NM(339), SITE(184424)); ({ const Value t279755[] = {get(self, NM(107), SITE(184425))}; invoke(t279754, NM(2394), SITE(184426), t279755, uint32_t(1)); }); });
(void)({ Value t279757; t279757 = ({ const Value t279758 = get(get(self, NM(3587), SITE(184427)), NM(930), SITE(184428)); if (t279758.none()) goto L279756; invoke(t279758, NM(4041), SITE(184429), nullptr, uint32_t(0)); }); L279756: t279757; });
(void)({ const Value t279759 = self; ({ const Value t279760[] = {get(self, NM(1419), SITE(184430)), S37_111905}; invoke(t279759, NM(466), SITE(184431), t279760, uint32_t(2)); }); });
(void)({ const Value t279761 = self; invoke(t279761, NM(514), SITE(184432), nullptr, uint32_t(0)); });
(void)({ const Value t279762 = self; invoke(t279762, NM(2563), SITE(184433), nullptr, uint32_t(0)); });
return undefined;
}
// me 176974
Value w21483(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_111957 = ({ const Value t280024 = get(f5457(get(self, NM(77), SITE(184705))), NM(957), SITE(184706)); truthy(t280024) ? t280024 : element(get(get(self, NM(77), SITE(184707)), NM(1417), SITE(184708)), 0.0); });
return (truthy(c2_111957) ? made(SHAPE(1081), {get(c2_111957, NM(135), SITE(184709)), ({ const Value t280025[] = {c2_111957}; call(G.coatOf_5007, undefined, t280025, uint32_t(1)); })}) : null);
}
// function 177203
Value w21514(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112004 = c[0]; 
return Value(({ Value t280357 = get(c2_112004, NM(49), SITE(185073)); equal(t280357, get(self, NM(126), SITE(185074))); }));
}
// function 177450
Value w21588(const Call& c) { (void)c;     Value c2_112172 = c[0]; 
return get(c2_112172, NM(2017), SITE(185817));
}
// function 177463
Value w21593(const Call& c) { (void)c;     Value g_112180 = c[0]; 
return get(g_112180, NM(2008), SITE(185823));
}
// welcome 177979
Value w21718(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5897, NM(337), SITE(186574)), TX(38)) && !less(get(get(G.host3_5878, NM(966), SITE(186575)), NM(1799), SITE(186576)), Value(1.0), 3))) {
(void)({ const Value t281788 = G.pa_5879; ({ const Value t281789[] = {Value(1.0), Value(0.8), TX(18601), Value(0.35), TX(26), add(TX(2570), ({ const Value t281790[] = {get(G.S36_5897, NM(135), SITE(186577))}; call(G.engineOf_92, undefined, t281790, uint32_t(1)); }))}; invoke(t281788, NM(994), SITE(186578), t281789, uint32_t(6)); }); });
}
return undefined;
}
// noBack 179034
Value w21823(const Call& c) { Globals& G = *now_; (void)c;     Value t_112546 = c[0]; 
return Value(((((!!truthy(get(G.S36_5897, NM(1791), SITE(187278))) && equal(get(G.S36_5897, NM(1047), SITE(187279)), TX(38))) && equal(get(t_112546, NM(35), SITE(187280)), Value(0.0))) && !truthy(G.back4_6041)) && !truthy(({ const bool t282555 = equal(get(t_112546, NM(1799), SITE(187281)), Value(0.0)); !t282555 ? Value(t282555) : get(({ const Value t282554[] = {get(t_112546, NM(2443), SITE(187282))}; call(G.beams2_3718, undefined, t282554, uint32_t(1)); }), NM(499), SITE(187283)); }))));
}
// function 179473
Value w21927(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112655 = c.fn->held_()[0];  const Value t283071 = listOf(c[0]); Value a2_112656 = element(t283071, 0.0); 
return ({ const Value t283073 = ({ const Value t283072[] = {element(get(G.pad2_6168, NM(16), SITE(187844)), a2_112656)}; call(G.codes_4864, undefined, t283072, uint32_t(1)); }); ({ const Value t283074[] = {c2_112655}; invoke(t283073, NM(292), SITE(187845), t283074, uint32_t(1)); }); });
}
// function 179496
Value w21938(const Call& c) { Globals& G = *now_; (void)c;     Value p_112677 = c[0]; Value i_112678 = c[1]; 
return ({ const Value t283169[] = {p_112677, i_112678, TX(12)}; call(G.padPart_6116, undefined, t283169, uint32_t(3)); });
}
// race 179577
Value w21968(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5897, NM(352), SITE(187990)), Value(2.0)) && !truthy(get(G.S36_5897, NM(1789), SITE(187991)))) && equal(get(G.S36_5897, NM(1800), SITE(187992)), TX(4791))) && equal(get(G.S36_5897, NM(2391), SITE(187993)), Value(1.0))) && !truthy(get(G.S36_5897, NM(1781), SITE(187994)))));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f79, "shadows.js:28 h4"},
{(const void*)f85, "shadows.js:40 half5"},
{(const void*)f167, "form.js:11 line"},
{(const void*)f178, "waterface.js:21 put7"},
{(const void*)f196, "germanyview.js:106 f0"},
{(const void*)f205, "germanyview.js:113 has9"},
{(const void*)f256, "alpsview.js:114 foot8"},
{(const void*)f393, "road.js:37 beach4"},
{(const void*)w403, "road.js:48 function"},
{(const void*)w592, "figure.js:207 cone"},
{(const void*)w608, "figure.js:210 broom"},
{(const void*)w818, "stationroom.js:100 function"},
{(const void*)f825, "stationkinds.js:138 face5"},
{(const void*)f891, "restplace.js:26 run9"},
{(const void*)w1049, "stationlocal.js:123 function"},
{(const void*)w1082, "stationlocal.js:134 function"},
{(const void*)w1259, "stationwild.js:60 function"},
{(const void*)g1271, "stationwild.js:63 function"}, {(const void*)w1271, "stationwild.js:63 function"},
{(const void*)w1398, "stationmoonrest.js:38 function"},
{(const void*)w1488, "stationmoon.js:31 function"},
{(const void*)w1584, "carforms.js:385 function"},
{(const void*)f1661, "carart.js:1287 at15"},
{(const void*)w1694, "carart.js:1361 function"},
{(const void*)f1721, "carart.js:1419 seg2"},
{(const void*)w1747, "carart.js:1483 function"},
{(const void*)f1803, "weather.js:227 n3"},
{(const void*)f1927, "roadpaint.js:60 strong"},
{(const void*)f1937, "roadpaint.js:66 rim1"}, {(const void*)w1937, "roadpaint.js:66 rim1"},
{(const void*)f2135, "roadview.js:472 trees3"}, {(const void*)w2135, "roadview.js:472 trees3"},
{(const void*)w2156, "roadview.js:508 function"},
{(const void*)w2225, "roadview.js:663 function"},
{(const void*)w2366, "roadview.js:295 function"},
{(const void*)f2491, "alpsland.js:76 h4"},
{(const void*)f2660, "nevadalittles.js:192 ride4"},
{(const void*)w2708, "africahouses.js:31 back"},
{(const void*)w2725, "africalittles.js:106 function"},
{(const void*)f2729, "africaview.js:86 shop"},
{(const void*)w2776, "stalls.js:37 sunshade"},
{(const void*)f2878, "asiaview.js:403 fronts7"}, {(const void*)w2878, "asiaview.js:403 fronts7"},
{(const void*)f2884, "asiaview.js:421 ok2"},
{(const void*)w2894, "asiaplaces.js:52 function"},
{(const void*)f2920, "asiaplaces.js:110 block4"},
{(const void*)f2947, "africaplaces.js:45 at15"},
{(const void*)w3017, "floridaview.js:217 function"},
{(const void*)f3168, "mooncity.js:56 falls"},
{(const void*)f3312, "mooncity.js:223 overDome"},
{(const void*)w3414, "mooncars.js:31 function"},
{(const void*)f3452, "dreamview.js:88 glassdome"},
{(const void*)f3574, "japantokyo.js:138 r"},
{(const void*)w3630, "japantokyo.js:217 function"},
{(const void*)w3670, "japantowns.js:41 function"},
{(const void*)f3744, "japancars.js:23 r"},
{(const void*)f3874, "earth.js:26 parched"},
{(const void*)w3905, "earth.js:67 function"},
{(const void*)w3910, "earth.js:68 function"},
{(const void*)w3921, "earth.js:75 function"},
{(const void*)f3936, "earth.js:81 under6"},
{(const void*)f3974, "roofs.js:110 roof3"},
{(const void*)f3988, "gallery.js:13 build4"},
{(const void*)f4083, "sites.js:296 crane2"},
{(const void*)f4230, "form3.js:107 U2"}, {(const void*)w4230, "form3.js:107 U2"},
{(const void*)f4335, "houses.js:13 clusters"},
{(const void*)f4344, "houses.js:19 land2"},
{(const void*)w4435, "meet.js:10 wires"},
{(const void*)f4456, "meet.js:17 col"},
{(const void*)w4480, "meet.js:99 function"},
{(const void*)w4828, "traffic.js:27 function"},
{(const void*)w4909, "rows.js:7 of"},
{(const void*)f4983, "scene.js:107 foot6"}, {(const void*)w4983, "scene.js:107 foot6"},
{(const void*)f5085, "builder.js:12 builder"},
{(const void*)w5096, "builder.js:31 function"},
{(const void*)w5182, "builder.js:54 function"},
{(const void*)w5248, "story.js:588 standing"},
{(const void*)f5404, "career.js:767 settle2"},
{(const void*)f5407, "career.js:783 drop3"},
{(const void*)w5422, "career.js:840 function"},
{(const void*)w5426, "career.js:845 function"},
{(const void*)w5501, "shopcal.js:9 function"},
{(const void*)w5614, "shopunder.js:28 function"},
{(const void*)w5700, "shopollie.js:132 function"},
{(const void*)w5748, "shopdrive.js:44 function"},
{(const void*)w5965, "shopshed.js:263 function"},
{(const void*)w5983, "shopshed.js:272 function"},
{(const void*)w6008, "shopshed.js:296 function"},
{(const void*)w6277, "storynear.js:90 function"},
{(const void*)f6285, "storyart.js:153 DAWN"},
{(const void*)f6304, "main.js:80 rebuild"},
{(const void*)w6321, "main.js:186 function"},
{(const void*)w6516, "draw.js:234 constructor"},
{(const void*)w6532, "draw.js:260 Y"},
{(const void*)w6604, "dials2.js:150 max"},
{(const void*)w6632, "dials2.js:220 function"},
{(const void*)w6668, "dials2.js:316 function"},
{(const void*)w6684, "dials2.js:351 function"},
{(const void*)w6707, "dials2.js:400 live"},
{(const void*)w6716, "dials2.js:418 back"},
{(const void*)w6720, "dials2.js:427 function"},
{(const void*)w6793, "dials.js:122 lamp"},
{(const void*)w6982, "dials.js:445 X"},
{(const void*)w7053, "clocks.js:17 v"},
{(const void*)w7064, "clocks.js:33 bar"},
{(const void*)w7168, "clocks.js:316 needle"},
{(const void*)w7184, "report.js:14 open"},
{(const void*)w7265, "roadshape.js:56 taper"},
{(const void*)w7354, "townfolk.js:30 townOf"},
{(const void*)w7542, "germanchurches.js:54 function"},
{(const void*)w7580, "germanydom.js:56 function"},
{(const void*)w7609, "pumproofs.js:12 german"},
{(const void*)w7616, "pumproofs.js:23 second"},
{(const void*)w7660, "pumproofs.js:69 function"},
{(const void*)w7696, "germanystation.js:74 shop"},
{(const void*)f7762, "alpsview.js:78 rim4"},
{(const void*)w7881, "germanysights.js:114 manor"},
{(const void*)w7928, "germanyland.js:26 function"},
{(const void*)w7997, "germanyregions.js:5 LEAFY"},
{(const void*)w8009, "germanyregions.js:23 species"},
{(const void*)w8028, "germanylittles.js:10 bed"},
{(const void*)w8176, "roadcars.js:137 rgba"},
{(const void*)w8234, "roadfast.js:27 send"},
{(const void*)w8251, "roadfast.js:63 function"},
{(const void*)w8270, "roadfast.js:83 function"},
{(const void*)w8358, "roadroom.js:65 alone"},
{(const void*)w8373, "roadhand.js:19 rail"},
{(const void*)w8391, "roadhand.js:65 soft"},
{(const void*)w8479, "traffic.js:186 free"},
{(const void*)w8528, "figure.js:41 sitdrink"},
{(const void*)w8628, "fauna.js:10 function"},
{(const void*)w8653, "wildkin.js:9 between"},
{(const void*)g8799, "stationroom.js:62 guest"}, {(const void*)w8799, "stationroom.js:62 guest"},
{(const void*)w8822, "stationkinds.js:89 function"},
{(const void*)w8866, "roadstop.js:111 r"},
{(const void*)w8889, "roadstop.js:136 function"},
{(const void*)w8907, "roadstop.js:185 function"},
{(const void*)g8967, "stationrest.js:30 function"}, {(const void*)w8967, "stationrest.js:30 function"},
{(const void*)g9060, "stationplays.js:120 function"}, {(const void*)w9060, "stationplays.js:120 function"},
{(const void*)w9197, "stationlife.js:177 function"},
{(const void*)w9211, "stationlife.js:187 function"},
{(const void*)w9288, "stationlife.js:263 box"},
{(const void*)w9309, "stationlife.js:264 handcart"},
{(const void*)w9386, "carlines.js:69 constructor"},
{(const void*)w9401, "bodylight.js:6 function"},
{(const void*)w9421, "paint.js:82 function"},
{(const void*)w9506, "carart.js:1337 lumOf"},
{(const void*)w9518, "carart.js:1344 function"},
{(const void*)w9547, "shopthings.js:1 boxstand"},
{(const void*)w9605, "roadage.js:50 keep"},
{(const void*)w9724, "cloudpaint.js:117 function"},
{(const void*)w9841, "weather.js:211 dry"},
{(const void*)w9868, "wild.js:56 chair"},
{(const void*)w9976, "weatherview.js:116 mirror"},
{(const void*)f9985, "weatherview.js:146 wrap2"},
{(const void*)w10009, "shopthings.js:28 p"},
{(const void*)w10035, "shopthings.js:68 fires"},
{(const void*)w10037, "shopthings.js:81 gearbox"},
{(const void*)w10079, "shopthings.js:124 dog"},
{(const void*)w10181, "roaddust.js:48 function"},
{(const void*)w10298, "roadview.js:149 function"},
{(const void*)w10353, "alpssights.js:46 function"},
{(const void*)w10363, "alpssights.js:65 function"},
{(const void*)w10563, "alpslittles.js:66 kerbstones"},
{(const void*)w10668, "nevadaview.js:170 oldstation"},
{(const void*)w10671, "nevadaview.js:184 headframe"},
{(const void*)w10699, "nevadaview.js:236 function"},
{(const void*)f10760, "nevadaview.js:341 mat5"},
{(const void*)w10901, "nevadasights.js:7 function"},
{(const void*)w10917, "nevadasights.js:22 function"},
{(const void*)f11043, "nevadalittles.js:9 L3"},
{(const void*)w11162, "nevadalittles.js:149 prospector"},
{(const void*)w11229, "nevadacity.js:65 function"},
{(const void*)w11336, "africaplants.js:32 aloe"},
{(const void*)w11463, "africaview.js:8 wheel5"},
{(const void*)w11599, "africamarket.js:13 greens"},
{(const void*)w11601, "africamarket.js:15 grain"},
{(const void*)w11669, "asiaview.js:15 box"},
{(const void*)w11676, "asiaview.js:23 SHORE"},
{(const void*)w11743, "asiaview.js:218 function"},
{(const void*)f11755, "asiaview.js:248 tw"},
{(const void*)w11792, "asiaview.js:320 hammocks"},
{(const void*)w11854, "asiaplaces.js:18 toddy"},
{(const void*)w11931, "asiaplaces.js:218 verge3"},
{(const void*)w12087, "africa.js:8 by"},
{(const void*)w12094, "africa.js:9 eve"},
{(const void*)w12197, "asiabazaar.js:52 function"},
{(const void*)w12282, "floridaview.js:12 float"},
{(const void*)w12287, "floridaview.js:17 swim"},
{(const void*)f12422, "floridaview.js:257 man4"},
{(const void*)w12438, "floridaview.js:274 deerherd"},
{(const void*)w12471, "floridaview.js:359 S9"},
{(const void*)w12545, "floridaplaces.js:188 function"},
{(const void*)w12572, "floridaplaces.js:209 function"},
{(const void*)w12591, "floridaplaces.js:231 crawler"},
{(const void*)w12593, "floridaplaces.js:231 function"},
{(const void*)w12635, "floridaplaces.js:278 carriage"},
{(const void*)w12736, "florida.js:89 function"},
{(const void*)w12852, "moontown.js:13 dim"},
{(const void*)w12924, "moontown.js:104 football"},
{(const void*)w12945, "mooncity.js:5 function"},
{(const void*)w12958, "mooncity.js:15 top"},
{(const void*)w12975, "mooncity.js:86 KIOSK"},
{(const void*)w12991, "mooncity.js:127 span"},
{(const void*)w13106, "moonstation.js:6 pickOf2"},
{(const void*)w13108, "moonstation.js:16 vine"},
{(const void*)w13109, "moonstation.js:18 open"},
{(const void*)w13274, "japankit.js:80 rope"},
{(const void*)w13281, "japankit.js:89 sugi"},
{(const void*)f13288, "japankit.js:96 go4"},
{(const void*)w13405, "japanplaces.js:25 localtrain"},
{(const void*)w13453, "japanplaces.js:71 noticeboard"},
{(const void*)w13505, "japanlittles.js:32 blue"},
{(const void*)w13647, "japan.js:4 night8"},
{(const void*)w13677, "japan.js:49 function"},
{(const void*)w13685, "japan.js:83 species"},
{(const void*)w13690, "japan.js:91 function"},
{(const void*)w13702, "track.js:28 get"},
{(const void*)w13755, "stamps.js:57 function"},
{(const void*)f13836, "roofs.js:69 g"},
{(const void*)w13840, "roofs.js:103 store"},
{(const void*)w13846, "roofs.js:106 stream"},
{(const void*)w13853, "steam.js:4 function"},
{(const void*)f13881, "rails.js:42 rise"},
{(const void*)f13892, "rails.js:69 place9"},
{(const void*)w13933, "sites.js:27 box"},
{(const void*)w13937, "sites.js:33 gable"},
{(const void*)w13950, "sites.js:52 tent"},
{(const void*)w13991, "sites.js:111 perch"},
{(const void*)w14018, "sites.js:141 function"},
{(const void*)w14128, "close.js:14 function"},
{(const void*)w14235, "moon.js:91 function"},
{(const void*)w14412, "moon.js:224 F6"},
{(const void*)w14569, "skyline.js:10 function"},
{(const void*)f14628, "scene.js:104 f3"},
{(const void*)w14641, "scene.js:128 whole"},
{(const void*)f14679, "scene.js:159 keep4"},
{(const void*)f14782, "scene.js:242 S37"},
{(const void*)w14932, "pen.js:13 path3"},
{(const void*)w14941, "pen.js:24 _"},
{(const void*)w14955, "pen.js:36 function"},
{(const void*)w14986, "traffic.js:8 function"},
{(const void*)w14988, "traffic.js:9 bx"},
{(const void*)w15054, "traffic.js:160 bigear"},
{(const void*)w15089, "traffic.js:235 lid"},
{(const void*)w15130, "traffic.js:288 lid"},
{(const void*)w15222, "traffic.js:465 face"},
{(const void*)w15240, "traffic.js:483 vanback"},
{(const void*)f15429, "eight.js:509 q2"},
{(const void*)w15452, "young.js:6 list2"},
{(const void*)w15463, "young.js:13 function"},
{(const void*)f15467, "young.js:16 D10"},
{(const void*)w15496, "young.js:134 draw"},
{(const void*)w15499, "young.js:186 bonnet"},
{(const void*)w15527, "young.js:475 function"},
{(const void*)w15567, "street.js:5 function"},
{(const void*)w15648, "icons.js:19 glassRound"},
{(const void*)f15675, "icons.js:309 sp"},
{(const void*)w15715, "tells.js:5 heat"},
{(const void*)w15757, "cars3.js:300 front"},
{(const void*)w15783, "cars2.js:104 front"},
{(const void*)w15890, "hoods.js:71 draw"},
{(const void*)w16043, "rules.js:38 function"},
{(const void*)w16132, "folk.js:26 function"},
{(const void*)w16148, "gl.js:64 THROW"},
{(const void*)w16345, "room.js:11 curve4"},
{(const void*)w16367, "room.js:36 function"},
{(const void*)w16388, "room.js:65 S37"},
{(const void*)w16506, "cab.js:38 unlike"},
{(const void*)w16511, "cab.js:45 layers"},
{(const void*)w16594, "scene.js:133 dust"},
{(const void*)w16595, "scene.js:134 facepalm"},
{(const void*)w16619, "scene.js:162 next"},
{(const void*)f16739, "scene.js:632 hand7"},
{(const void*)w16804, "crash.js:126 function"},
{(const void*)w16810, "ride.js:10 wants"},
{(const void*)w16915, "profile.js:8 get"},
{(const void*)w16917, "profile.js:9 greeted"},
{(const void*)w16971, "garage.js:66 function"},
{(const void*)w16979, "garage.js:75 again"},
{(const void*)w17087, "crowd.js:269 chain"},
{(const void*)f17090, "crowd.js:271 F6"},
{(const void*)w17152, "surroundlife.js:50 function"},
{(const void*)w17175, "surroundlife.js:74 function"},
{(const void*)w17197, "surroundlife.js:97 function"},
{(const void*)w17416, "surround.js:117 function"},
{(const void*)w17467, "surround.js:164 function"},
{(const void*)f17638, "station.js:162 F6"},
{(const void*)w17682, "radio.js:31 turn"},
{(const void*)f17726, "announcer.js:55 at15"},
{(const void*)w17856, "stage.js:119 function"},
{(const void*)w17891, "venue.js:27 wander"},
{(const void*)f17924, "venue.js:76 PX"}, {(const void*)w17924, "venue.js:76 PX"},
{(const void*)w18105, "tour.js:110 function"},
{(const void*)f18117, "tour.js:137 m3"},
{(const void*)w18138, "tour.js:188 function"},
{(const void*)w18193, "hello.js:18 pic"},
{(const void*)g18226, "hello.js:46 attempt"}, {(const void*)w18226, "hello.js:46 attempt"},
{(const void*)w18454, "story.js:285 with"},
{(const void*)w18639, "career.js:170 low6"},
{(const void*)w18779, "career.js:486 title"},
{(const void*)w18786, "career.js:488 text"},
{(const void*)w18841, "career.js:502 ok"},
{(const void*)w18858, "career.js:548 shift"},
{(const void*)w18897, "career.js:574 horn"},
{(const void*)w18904, "career.js:582 mixture"},
{(const void*)w18934, "career.js:618 function"},
{(const void*)w18986, "career.js:704 tripFuel"},
{(const void*)w19185, "career.js:1065 short"},
{(const void*)w19302, "shopmarta.js:1 LIVE"},
{(const void*)w19336, "shopmarta.js:35 function"},
{(const void*)w19357, "shopmarta.js:50 drawing"},
{(const void*)w19447, "shopollie.js:77 cups"},
{(const void*)w19481, "shopollie.js:105 function"},
{(const void*)f19489, "shopollie.js:108 bl"},
{(const void*)w19569, "shopollie.js:188 function"},
{(const void*)w19708, "shophome.js:88 function"},
{(const void*)w19750, "shophome.js:130 at"},
{(const void*)w19806, "shopshed.js:5 things"},
{(const void*)w19915, "shopshed.js:178 function"},
{(const void*)w19923, "shopshed.js:244 wrecked"},
{(const void*)w20088, "shoplife.js:57 function"},
{(const void*)w20127, "shopsound.js:18 takes"},
{(const void*)w20145, "shopsound.js:31 put7"},
{(const void*)w20154, "shopsound.js:37 function"},
{(const void*)w20292, "shopview.js:21 shows"},
{(const void*)w20313, "shopview.js:40 done"},
{(const void*)w20427, "shopfilm.js:43 car"},
{(const void*)w20676, "tin.js:46 count"},
{(const void*)w20706, "tin.js:99 function"},
{(const void*)w20772, "weekcard.js:28 rain"},
{(const void*)w20786, "weekcard.js:47 counter"},
{(const void*)w20817, "weekcard.js:88 function"},
{(const void*)w20860, "weekcard.js:119 function"},
{(const void*)w21109, "storyart.js:99 function"},
{(const void*)w21125, "storyart.js:108 function"},
{(const void*)w21202, "storyart.js:142 function"},
{(const void*)w21209, "storyart.js:145 live"},
{(const void*)w21237, "storyart.js:171 function"},
{(const void*)w21322, "storyart.js:204 waltnear"},
{(const void*)w21326, "storyart.js:204 function"},
{(const void*)w21417, "storyart.js:249 since"},
{(const void*)w21443, "storyview.js:42 open"},
{(const void*)w21483, "careerview.js:71 me"},
{(const void*)w21514, "careerview.js:112 function"},
{(const void*)w21588, "careerview.js:197 function"},
{(const void*)w21593, "careerview.js:199 function"},
{(const void*)w21718, "main.js:91 welcome"},
{(const void*)w21823, "main.js:290 noBack"},
{(const void*)w21927, "main.js:380 function"},
{(const void*)w21938, "main.js:392 function"},
{(const void*)w21968, "main.js:413 race"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
