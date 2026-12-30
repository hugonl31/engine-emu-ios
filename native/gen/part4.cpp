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
// paint 10897
Value f166(bool rect_8241) { Globals& G = *now_; 
Value f3_8242 = get(G.c_406, NM(25), SITE(1145));
if (!equal(Value(kindOf(f3_8242)), TX(100))) {
return undefined;
}
double w_8243 = ({ Value t1806 = G.x1_409; (num(t1806) - num(G.x0_407)); }); double h4_8244 = ({ Value t1807 = G.y1_410; (num(t1807) - num(G.y0_408)); }); double W8_8245 = (w_8243 * std::fabs(num(G.kx_414))); double H6_8246 = (h4_8244 * std::fabs(num(G.ky_415)));
if ((((((less(Value(W8_8245), get(G.S4_411, NM(299), SITE(1146)), 1) && !G.up_433) || (W8_8245 < 4.0)) || (H6_8246 < 6.0)) || !truthy(({ const Value t1808[] = {f3_8242}; call(G.solid_432, undefined, t1808, uint32_t(1)); }))) || !equal(get(G.c_406, NM(220), SITE(1147)), TX(97)))) {
return undefined;
}
double a2_8247 = ((Jmin(1.0, ((H6_8246 - 6.0) / 10.0)) * Jmin(1.0, ((W8_8245 - 4.0) / 6.0))) * num(({ const Value t1809[] = {Value(W8_8245)}; call(G.less_434, undefined, t1809, uint32_t(1)); })));
if ((a2_8247 < 0.05)) {
return undefined;
}
(G.n_413 = Value((num(G.n_413) + 1.0)));
double mx_8248 = (num(({ Value t1810 = G.x0_407; add(t1810, G.x1_409); })) / 2.0); double my_8249 = (num(({ Value t1811 = G.y0_408; add(t1811, G.y1_410); })) / 2.0); Value sx_8250 = (G.up_433 ? Value(0.0) : (less(G.kx_414, Value(0.0), 0) ? Value((-num(get(G.S4_411, NM(7), SITE(1148))))) : get(G.S4_411, NM(7), SITE(1149)))); double sy_8251 = ({ double t1812 = (less(G.ky_415, Value(0.0), 0) ? 1.0 : (-1.0)); (t1812 * num((G.up_433 ? Value(1.0) : get(G.S4_411, NM(8), SITE(1150))))); }); double r_8252 = (((std::fabs(num(sx_8250)) * w_8243) + (std::fabs(sy_8251) * h4_8244)) / 2.0); Value g_8253 = ({ const Value t1813 = get(G.P2_404, NM(265), SITE(1151)); ({ const Value t1814[] = {G.c_406, Value((mx_8248 + (num(sx_8250) * r_8252))), Value((my_8249 + (sy_8251 * r_8252))), Value((mx_8248 - (num(sx_8250) * r_8252))), Value((my_8249 - (sy_8251 * r_8252)))}; invoke(t1813, NM(226), SITE(1152), t1814, uint32_t(5)); }); });
(void)({ const Value t1815 = g_8253; ({ const Value t1816[] = {Value(0.0), get(G.S4_411, NM(308), SITE(1153))}; invoke(t1815, NM(43), SITE(1154), t1816, uint32_t(2)); }); });
(void)({ const Value t1817 = g_8253; ({ const Value t1818[] = {Value(0.38), get(G.S4_411, NM(309), SITE(1155))}; invoke(t1817, NM(43), SITE(1156), t1818, uint32_t(2)); }); });
(void)({ const Value t1819 = g_8253; ({ const Value t1820[] = {Value(0.5), get(G.S4_411, NM(310), SITE(1157))}; invoke(t1819, NM(43), SITE(1158), t1820, uint32_t(2)); }); });
(void)({ const Value t1821 = g_8253; ({ const Value t1822[] = {Value(1.0), get(G.S4_411, NM(311), SITE(1159))}; invoke(t1821, NM(43), SITE(1160), t1822, uint32_t(2)); }); });
Value A3_8254 = get(G.c_406, NM(45), SITE(1161));
(void)({ Value t1824 = G.c_406; ({ const double t1823 = (num(A3_8254) * a2_8247); set(t1824, NM(45), Value(t1823), SITE(1162)); t1823; }); });
(void)({ const Value t1825 = g_8253; set(G.c_406, NM(25), t1825, SITE(1163)); t1825; });
if (rect_8241) {
(void)({ const Value t1826 = get(G.P2_404, NM(44), SITE(1164)); ({ const Value t1827[] = {G.c_406, G.x0_407, G.y0_408, Value(w_8243), Value(h4_8244)}; invoke(t1826, NM(226), SITE(1165), t1827, uint32_t(5)); }); });
} else {
(void)({ const Value t1828 = get(G.P2_404, NM(161), SITE(1166)); ({ const Value t1829[] = {G.c_406}; invoke(t1828, NM(226), SITE(1167), t1829, uint32_t(1)); }); });
}
(void)({ const Value t1830 = f3_8242; set(G.c_406, NM(25), t1830, SITE(1168)); t1830; });
(void)({ const Value t1831 = A3_8254; set(G.c_406, NM(45), t1831, SITE(1169)); t1831; });
return undefined;
}
// done2 13364
Value f241(Value f3_8928, Value c2_8907, Value wall4_8914, Value fl_8913, Value css12_8908) { 
(void)({ const Value t3210 = c2_8907; invoke(t3210, NM(164), SITE(2045), nullptr, uint32_t(0)); });
(void)({ const Value t3211 = f3_8928; set(c2_8907, NM(25), t3211, SITE(2046)); t3211; });
(void)({ const Value t3212 = c2_8907; invoke(t3212, NM(161), SITE(2047), nullptr, uint32_t(0)); });
if ((equal(f3_8928, wall4_8914) && less(fl_8913, Value(0.01), 1))) {
{
(void)({ const Value t3214 = ({ const Value t3213[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8913)))}; call(css12_8908, undefined, t3213, uint32_t(2)); }); set(c2_8907, NM(25), t3214, SITE(2048)); t3214; });
(void)({ const Value t3215 = c2_8907; invoke(t3215, NM(161), SITE(2049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3216 = c2_8907; invoke(t3216, NM(163), SITE(2050), nullptr, uint32_t(0)); });
return undefined;
}
// function 19296
Value w341(const Call& c) { (void)c;   const Value was_9538 = c.fn->held_()[0];  Value q2_9722 = c[0]; 
return Value(!truthy(({ const Value t4925 = was_9538; ({ const Value t4926[] = {element(q2_9722, 0.0)}; invoke(t4925, NM(277), SITE(3074), t4926, uint32_t(1)); }); })));
}
// function 25122
Value w529(const Call& c) { (void)c;     Value q2_10884 = c[0]; 
return element(q2_10884, 2.0);
}
// function 25123
Value w530(const Call& c) { (void)c;   const bool big3_10822 = truthy(c.fn->held_()[0]); const Value l_10870 = c.fn->held_()[1]; const double w_10816 = num(c.fn->held_()[2]); const Value line8_10819 = c.fn->held_()[3]; const Value c2_10809 = c.fn->held_()[4]; const Value cols_10871 = c.fn->held_()[5];   
if (big3_10822) {
{
(void)f528(({ const Value t7328 = l_10870; ({ const Value t7329[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7328, NM(52), SITE(4985), t7329, uint32_t(1)); }); }), (1.3 * w_10816), 0.0, c2_10809);
(void)({ const Value t7330 = line8_10819; set(c2_10809, NM(25), t7330, SITE(4986)); t7330; });
(void)({ const Value t7331 = c2_10809; invoke(t7331, NM(161), SITE(4987), nullptr, uint32_t(0)); });
}
}
for (Walk t7332(cols_10871); t7332.next();) { Value q2_10886 = t7332.now();
{
(void)f528(({ const Value t7333 = l_10870; ({ const Value t7334[] = {Value(function(w532, "", 1, {q2_10886}, 2))}; invoke(t7333, NM(52), SITE(4988), t7334, uint32_t(1)); }); }), 0.0, (1.1 * w_10816), c2_10809);
(void)({ const Value t7335 = q2_10886; set(c2_10809, NM(25), t7335, SITE(4989)); t7335; });
(void)({ const Value t7336 = c2_10809; invoke(t7336, NM(161), SITE(4990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tyre 25937
Value w648(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
(void)({ const Value t8183[] = {add(x_10985, Value(0.06)), Value((num(y_10986) - 0.1)), Value(0.31), ({ const Value t8184[] = {TX(436)}; call(tint4_10977, undefined, t8184, uint32_t(1)); })}; call(disc_10981, undefined, t8183, uint32_t(4)); });
(void)({ const Value t8185[] = {add(x_10985, Value(0.06)), Value((num(y_10986) - 0.1)), Value(0.16), ({ const Value t8186[] = {TX(81)}; call(tint4_10977, undefined, t8186, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8185, uint32_t(5)); });
return undefined;
}
// function 29873
Value w778(const Call& c) { (void)c;   const Value a2_12196 = c.fn->held_()[0]; const Value H6_12195 = c.fn->held_()[1];  Value __12222 = c[0]; Value e_12223 = c[1]; 
return listed({listed({add(a2_12196, Value((num(add(e_12223, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12196, Value((num(add(e_12223, Value(1.0))) * 1.4))), H6_12195})});
}
// function 31814
Value w968(const Call& c) { (void)c;     Value b_13004 = c[0]; 
return Value(({ const double t14807 = (-1.0); set(b_13004, NM(114), Value(t14807), SITE(9420)); t14807; }));
}
// n 32341
Value w1053(const Call& c) { (void)c;     Value S37_13179 = c[0]; 
return ({ const Value t15922 = S37_13179; ({ const Value t15923[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15922, NM(919), SITE(10214), t15923, uint32_t(3)); }); });
}
// function 32826
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13343 = c[0]; 
Value l_13344 = ({ const Value t17069 = S37_13343; ({ const Value t17070[] = {TX(1125), get(S37_13343, NM(7), SITE(10928)), get(S37_13343, NM(108), SITE(10929))}; invoke(t17069, NM(927), SITE(10930), t17070, uint32_t(3)); }); }); Value a2_13345 = ({ const Value t17071 = S37_13343; ({ const Value t17072[] = {({ Obj* t17073 = object(6); copyInto(t17073, ({ const Value t17074 = S37_13343; ({ const Value t17075[] = {TX(679)}; invoke(t17074, NM(909), SITE(10931), t17075, uint32_t(1)); }); })); t17073->put(NM(653), Value(0.0)); t17073->put(NM(143), Value(1.0)); t17073->put(NM(144), TX(80)); t17073->put(NM(130), TX(80)); t17073->put(NM(131), TX(80)); Value{t17073}; }), TX(12)}; invoke(t17071, NM(920), SITE(10932), t17072, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17076 = a2_13345; ({ const Value t17077[] = {Value((num(get(S37_13343, NM(7), SITE(10933))) - 0.3)), get(S37_13343, NM(108), SITE(10934))}; invoke(t17076, NM(918), SITE(10935), t17077, uint32_t(2)); }); })});
double t_13346 = 0.0;
while ((t_13346 < 1.0)) {
{
(void)(t_13346 = ({ double t17078 = t_13346; (t17078 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17079 = (1.6 * t_13346); set(a2_13345, NM(635), Value(t17079), SITE(10936)); t17079; });
(void)({ const Value t17080 = TX(919); set(a2_13345, NM(113), t17080, SITE(10937)); t17080; });
}
}
(void)({ const Value t17081 = TX(626); set(a2_13345, NM(57), t17081, SITE(10938)); t17081; });
{ double i_13347 = 0.0;
for (; (i_13347 < 4.0); (i_13347 = (i_13347 + 1.0))) {
(void)(co_await Each{({ const Value t17083 = a2_13345; ({ const Value t17084[] = {TX(692), ({ const Value t17085 = S37_13343; ({ const Value t17086[] = {Value(4.0), Value(7.0)}; invoke(t17085, NM(115), SITE(10939), t17086, uint32_t(2)); }); }), made(SHAPE(234), {Value(1.0), Value(true)})}; invoke(t17083, NM(922), SITE(10940), t17084, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17087 = S37_13343; ({ const Value t17088[] = {Value(0.5)}; invoke(t17087, NM(221), SITE(10941), t17088, uint32_t(1)); }); }))) {
{
Value b_13348 = ({ const Value t17089 = S37_13343; ({ const Value t17090[] = {TX(982), add(get(S37_13343, NM(7), SITE(10942)), Value(0.6)), Value((num(get(S37_13343, NM(108), SITE(10943))) - 0.1))}; invoke(t17089, NM(927), SITE(10944), t17090, uint32_t(3)); }); });
(void)({ const Value t17091 = S37_13343; ({ const Value t17092[] = {TX(967), Value((-12.0)), b_13348}; invoke(t17091, NM(902), SITE(10945), t17092, uint32_t(3)); }); });
(void)({ const Value t17093 = S37_13343; ({ const Value t17094[] = {TX(995), add(get(S37_13343, NM(7), SITE(10946)), Value(0.8)), Value((num(get(S37_13343, NM(108), SITE(10947))) - 0.1)), Value(120.0), made(SHAPE(196), {Value(0.7)})}; invoke(t17093, NM(933), SITE(10948), t17094, uint32_t(5)); }); });
(void)({ const Value t17095 = ({ 0.0; undefined; }); set(a2_13345, NM(57), t17095, SITE(10949)); t17095; });
(void)(co_await Each{({ const Value t17096 = a2_13345; ({ const Value t17097[] = {TX(926), Value(2.4), made(SHAPE(235), {Value(true)})}; invoke(t17096, NM(922), SITE(10950), t17097, uint32_t(3)); }); })});
(void)({ const bool t17098 = true; set(b_13348, NM(928), Value(t17098), SITE(10951)); t17098; });
}
}
(void)({ const Value t17099 = ({ 0.0; undefined; }); set(a2_13345, NM(57), t17099, SITE(10952)); t17099; });
while ((t_13346 > 0.0)) {
{
(void)(t_13346 = ({ double t17100 = t_13346; (t17100 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17101 = Jmax(0.0, (1.6 * t_13346)); set(a2_13345, NM(635), Value(t17101), SITE(10953)); t17101; });
}
}
(void)({ const double t17102 = 0.0; set(a2_13345, NM(635), Value(t17102), SITE(10954)); t17102; });
(void)(co_await Each{({ const Value t17103 = a2_13345; ({ const Value t17104[] = {TX(762), Value(3.0)}; invoke(t17103, NM(922), SITE(10955), t17104, uint32_t(2)); }); })});
(void)({ const bool t17105 = true; set(l_13344, NM(928), Value(t17105), SITE(10956)); t17105; });
(void)(co_await Each{({ const Value t17106 = a2_13345; ({ const Value t17107[] = {Value((-1.0))}; invoke(t17106, NM(924), SITE(10957), t17107, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33435
Value w1186(const Call& c) { (void)c;   const Value S37_13485 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1];  Value a2_13492 = c[0]; Value i_13493 = c[1]; 
return ({ const Value t18385 = a2_13492; ({ const Value t18386[] = {({ Value t18387 = get(S37_13485, NM(7), SITE(11847)); add(t18387, Value((num(s2_13486) * (num(i_13493) * 0.9)))); }), get(S37_13485, NM(108), SITE(11848))}; invoke(t18385, NM(918), SITE(11849), t18386, uint32_t(2)); }); });
}
// function 33501
Value w1194(const Call& c) { (void)c;   const Value S37_13495 = c.fn->held_()[0];   
return ({ const bool t18497 = less(get(get(S37_13495, NM(939), SITE(11939)), NM(947), SITE(11940)), Value(0.4), 1); t18497 ? Value(t18497) : get(get(S37_13495, NM(939), SITE(11941)), NM(787), SITE(11942)); });
}
// function 33740
Value w1226(const Call& c) { (void)c;   const Value l_13556 = c.fn->held_()[0];   
return ({ const Value t18946 = l_13556; ({ const Value t18947[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18946, NM(304), SITE(12274), t18947, uint32_t(1)); }); });
}
// function 34646
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13870 = c[0]; 
Value o_13871 = ({ const Value t20792 = S37_13870; ({ const Value t20793[] = {({ const Value t20794 = S37_13870; ({ const Value t20795[] = {TX(671), TX(721), TX(886)}; invoke(t20794, NM(919), SITE(13449), t20795, uint32_t(3)); }); }), TX(12)}; invoke(t20792, NM(920), SITE(13450), t20793, uint32_t(2)); }); }); Value c2_13872 = ({ const Value t20796 = S37_13870; ({ const Value t20797[] = {TX(910), o_13871}; invoke(t20796, NM(921), SITE(13451), t20797, uint32_t(2)); }); });
(void)({ const Value t20798 = ({ 0.0; undefined; }); set(o_13871, NM(57), t20798, SITE(13452)); t20798; });
(void)(co_await Each{({ const Value t20799 = o_13871; ({ const Value t20800[] = {get(S37_13870, NM(7), SITE(13453)), get(S37_13870, NM(108), SITE(13454)), G.slow2_1119}; invoke(t20799, NM(918), SITE(13455), t20800, uint32_t(3)); }); })});
(void)({ const bool t20801 = true; set(c2_13872, NM(923), Value(t20801), SITE(13456)); t20801; });
(void)({ const Value t20802 = TX(1270); set(c2_13872, NM(946), t20802, SITE(13457)); t20802; });
(void)(co_await Each{({ const Value t20803 = o_13871; ({ const Value t20804[] = {TX(60), Value(4.0)}; invoke(t20803, NM(922), SITE(13458), t20804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20805 = o_13871; ({ const Value t20806[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20805, NM(922), SITE(13459), t20806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20807 = o_13871; ({ const Value t20808[] = {TX(762), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20807, NM(922), SITE(13460), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = o_13871; ({ const Value t20810[] = {TX(59), ({ const Value t20811 = S37_13870; ({ const Value t20812[] = {Value(6.0), Value(12.0)}; invoke(t20811, NM(115), SITE(13461), t20812, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20809, NM(922), SITE(13462), t20810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20813 = o_13871; ({ const Value t20814[] = {TX(789), Value(2.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t20813, NM(922), SITE(13463), t20814, uint32_t(3)); }); })});
(void)({ const Value t20815 = TX(910); set(c2_13872, NM(946), t20815, SITE(13464)); t20815; });
(void)({ const bool t20816 = false; set(c2_13872, NM(923), Value(t20816), SITE(13465)); t20816; });
(void)(co_await Each{({ const Value t20817 = o_13871; ({ const Value t20818[] = {Value(1.0), G.slow2_1119}; invoke(t20817, NM(924), SITE(13466), t20818, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34856
Value w1355(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13933 = c.fn->held_()[0];  Value a2_13936 = c[0]; Value i_13937 = c[1]; 
return ({ const Value t21333 = a2_13936; ({ const Value t21334[] = {add(Value((num(get(S37_13933, NM(7), SITE(13773))) - 2.0)), i_13937), ({ Value t21335 = get(S37_13933, NM(108), SITE(13774)); add(t21335, Value(((num(i_13937) - 1.0) * 0.12))); }), G.slow2_1119}; invoke(t21333, NM(918), SITE(13775), t21334, uint32_t(3)); }); });
}
// sniff 34999
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13979 = c[0]; Value d_13980 = c[1]; Value t21600 = c[2]; if (t21600.undef()) t21600 = Value(2.0); Value n3_13981 = t21600; 
(void)({ const bool t21601 = true; set(d_13980, NM(923), Value(t21601), SITE(13947)); t21601; });
{ double i_13982 = 0.0;
for (; less(Value(i_13982), n3_13981, 0); (i_13982 = (i_13982 + 1.0))) {
{
(void)(co_await Each{({ const Value t21603 = d_13980; ({ const Value t21604[] = {({ Value t21607 = get(d_13980, NM(7), SITE(13948)); add(t21607, ({ const Value t21605 = S37_13979; ({ const Value t21606[] = {Value((-0.9)), Value(0.9)}; invoke(t21605, NM(115), SITE(13949), t21606, uint32_t(2)); }); })); }), ({ Value t21610 = get(d_13980, NM(108), SITE(13950)); add(t21610, ({ const Value t21608 = S37_13979; ({ const Value t21609[] = {Value((-0.2)), Value(0.2)}; invoke(t21608, NM(115), SITE(13951), t21609, uint32_t(2)); }); })); }), made(SHAPE(181), {Value(0.7)})}; invoke(t21603, NM(918), SITE(13952), t21604, uint32_t(3)); }); })});
(void)({ const double t21611 = 1.0; set(d_13980, NM(761), Value(t21611), SITE(13953)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_13979; ({ const Value t21613[] = {({ const Value t21614 = S37_13979; ({ const Value t21615[] = {Value(0.8), Value(2.2)}; invoke(t21614, NM(115), SITE(13954), t21615, uint32_t(2)); }); })}; invoke(t21612, NM(856), SITE(13955), t21613, uint32_t(1)); }); })});
(void)({ const double t21616 = 0.0; set(d_13980, NM(761), Value(t21616), SITE(13956)); t21616; });
}
} }
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36615
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14190 = c[0]; 
Value t_14191 = ({ const Value t22863 = S37_14190; ({ const Value t22864[] = {TX(886), TX(12)}; invoke(t22863, NM(920), SITE(14786), t22864, uint32_t(2)); }); }); Value l_14192 = ({ const Value t22865[] = {S37_14190, listed({TX(672), TX(912), TX(671)}), Value(3.0)}; call(G.group4_1136, undefined, t22865, uint32_t(3)); });
(void)({ const Value t22866 = ({ 0.0; undefined; }); set(t_14191, NM(57), t22866, SITE(14787)); t22866; });
(void)({ const Value t22867 = TX(1330); set(t_14191, NM(653), t22867, SITE(14788)); t22867; });
(void)({ const Value t22868 = l_14192; ({ const Value t22869[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t22868, NM(21), SITE(14789), t22869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22870 = S37_14190; ({ Arr* t22871 = array(2); t22871->push(({ const Value t22872 = t_14191; ({ const Value t22873[] = {add(get(S37_14190, NM(7), SITE(14790)), Value(2.2)), get(S37_14190, NM(108), SITE(14791))}; invoke(t22872, NM(918), SITE(14792), t22873, uint32_t(2)); }); })); spread(t22871, ({ const Value t22874 = l_14192; ({ const Value t22875[] = {Value(function(w1433, "", 2, {S37_14190}, 2))}; invoke(t22874, NM(16), SITE(14793), t22875, uint32_t(1)); }); })); const Value t22871r = invoke(t22870, NM(270), SITE(14794), t22871->a, uint32_t(t22871->n)); keep(t22871); t22871r; }); })});
(void)({ const double t22876 = (-1.0); set(t_14191, NM(114), Value(t22876), SITE(14795)); t22876; });
(void)({ const Value t22877 = l_14192; ({ const Value t22878[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t22877, NM(21), SITE(14796), t22878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22879 = S37_14190; ({ Arr* t22880 = array(2); t22880->push(({ const Value t22881 = t_14191; ({ const Value t22882[] = {TX(58), Value(4.0)}; invoke(t22881, NM(922), SITE(14797), t22882, uint32_t(2)); }); })); spread(t22880, ({ const Value t22883 = l_14192; ({ const Value t22884[] = {Value(function(w1435, "", 1, {}, 2))}; invoke(t22883, NM(16), SITE(14798), t22884, uint32_t(1)); }); })); const Value t22880r = invoke(t22879, NM(270), SITE(14799), t22880->a, uint32_t(t22880->n)); keep(t22880); t22880r; }); })});
(void)(co_await Each{({ const Value t22885[] = {S37_14190, t_14191, add(get(S37_14190, NM(7), SITE(14800)), Value(0.6)), Value(0.12)}; call(G.bound_6080, undefined, t22885, uint32_t(4)); })});
(void)({ const double t22886 = (-1.0); set(t_14191, NM(114), Value(t22886), SITE(14801)); t22886; });
for (Walk t22887(l_14192); t22887.next();) { Value a2_14198 = t22887.now();
{
Value x_14199 = get(a2_14198, NM(7), SITE(14802));
(void)(co_await Each{({ const Value t22888[] = {S37_14190, a2_14198, add(x_14199, Value(1.6)), ({ const Value t22889 = S37_14190; ({ const Value t22890[] = {Value(0.3), Value(0.9)}; invoke(t22889, NM(115), SITE(14803), t22890, uint32_t(2)); }); })}; call(G.bound_6080, undefined, t22888, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22891 = a2_14198; ({ const Value t22892[] = {({ const Value t22893 = S37_14190; ({ const Value t22894[] = {TX(815), TX(926), TX(731)}; invoke(t22893, NM(919), SITE(14804), t22894, uint32_t(3)); }); }), Value(1.6)}; invoke(t22891, NM(922), SITE(14805), t22892, uint32_t(2)); }); })});
(void)({ const double t22895 = (-1.0); set(a2_14198, NM(114), Value(t22895), SITE(14806)); t22895; });
(void)(co_await Each{({ const Value t22896 = a2_14198; ({ const Value t22897[] = {x_14199, get(S37_14190, NM(108), SITE(14807))}; invoke(t22896, NM(918), SITE(14808), t22897, uint32_t(2)); }); })});
(void)({ const double t22898 = 1.0; set(a2_14198, NM(114), Value(t22898), SITE(14809)); t22898; });
}
}
(void)({ const Value t22899 = S37_14190; ({ const Value t22900[] = {TX(732), Value((-20.0)), element(l_14192, 0.0)}; invoke(t22899, NM(902), SITE(14810), t22900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22901 = S37_14190; ({ Arr* t22902 = array(2); t22902->push(({ const Value t22903 = t_14191; ({ const Value t22904[] = {TX(816), Value(2.0)}; invoke(t22903, NM(922), SITE(14811), t22904, uint32_t(2)); }); })); spread(t22902, ({ const Value t22905 = l_14192; ({ const Value t22906[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t22905, NM(16), SITE(14812), t22906, uint32_t(1)); }); })); const Value t22902r = invoke(t22901, NM(270), SITE(14813), t22902->a, uint32_t(t22902->n)); keep(t22902); t22902r; }); })});
(void)(co_await Each{({ const Value t22907 = S37_14190; ({ Arr* t22908 = array(2); t22908->push(({ const Value t22909 = t_14191; ({ const Value t22910[] = {Value(1.0)}; invoke(t22909, NM(924), SITE(14814), t22910, uint32_t(1)); }); })); spread(t22908, ({ const Value t22911 = l_14192; ({ const Value t22912[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t22911, NM(16), SITE(14815), t22912, uint32_t(1)); }); })); const Value t22908r = invoke(t22907, NM(270), SITE(14816), t22908->a, uint32_t(t22908->n)); keep(t22908); t22908r; }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36827
Value w1471(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_14295 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14297 = c.fn->held_()[1];  Value a2_14301 = c[0]; Value b_14302 = c[1]; 
return (({ Value t23249 = ({ Value t23245 = ({ const Value t23243[] = {Value((num(b_14302) - num(x2_14295->v)))}; call(G.abs6_1142, undefined, t23243, uint32_t(1)); }); add(t23245, Value((num(({ const Value t23244[] = {Value((num(b_14302) - num(X_14297)))}; call(G.abs6_1142, undefined, t23244, uint32_t(1)); })) * 0.5))); }); less(t23249, ({ Value t23248 = ({ const Value t23246[] = {Value((num(a2_14301) - num(x2_14295->v)))}; call(G.abs6_1142, undefined, t23246, uint32_t(1)); }); add(t23248, Value((num(({ const Value t23247[] = {Value((num(a2_14301) - num(X_14297)))}; call(G.abs6_1142, undefined, t23247, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_14302 : a2_14301);
}
// trunk3 39388
Value f1503(double T4_14551, Value q2_14495, Value o_14494, Value wag_14501, bool moving_14502, double ph_14506, Value c2_14489) { Globals& G = *now_; 
const Value t23853 = listOf(get(q2_14495, NM(209), SITE(15585))); Value tx_14552 = element(t23853, 0.0); Value ty_14553 = element(t23853, 1.0); Value W8_14554 = element(t23853, 2.0); Value len2_14555 = element(t23853, 3.0); Value e_14556 = ({ const Value t23854 = get(o_14494, NM(761), SITE(15586)); truthy(t23854) ? t23854 : Value(0.0); }); double sw_14557 = ({ double t23855 = (std::sin((num(wag_14501) * 0.7)) * 0.12); (t23855 + (moving_14502 ? (std::sin((ph_14506 * G.TAU21_1194)) * 0.08) : 0.0)); }); double n3_14558 = 8.0; Value L3_14559 = Value(array()); Value R3_14560 = Value(array());
{ double i_14561 = 0.0;
for (; (i_14561 <= n3_14558); (i_14561 = (i_14561 + 1.0))) {
{
double u_14562 = (i_14561 / n3_14558); double X_14563 = ({ double t23859 = ({ Value t23858 = ({ Value t23857 = add(tx_14552, Value((num(W8_14554) * (0.32 + (0.3 * std::sin((u_14562 * 2.4))))))); add(t23857, Value(((((sw_14557 * u_14562) * u_14562) * num(len2_14555)) * 0.5))); }); (num(t23858) - (((u_14562 * u_14562) * num(W8_14554)) * 0.5)); }); (t23859 - (((num(e_14556) * Jmax(0.0, (u_14562 - 0.55))) * num(len2_14555)) * 0.9)); }); double Y_14564 = ({ double t23861 = (num(ty_14553) - ({ double t23860 = (u_14562 * num(len2_14555)); (t23860 * (1.0 - (0.12 * num(e_14556)))); })); (t23861 + (((num(e_14556) * Jpow(Jmax(0.0, (u_14562 - 0.62)), 1.2)) * num(len2_14555)) * 0.9)); }); double t_14565 = ((num(W8_14554) * ((0.5 - (0.34 * u_14562)) + (0.24 * Jpow((1.0 - u_14562), 5.0)))) + T4_14551);
(void)({ const Value t23862 = L3_14559; ({ const Value t23863[] = {listed({Value((X_14563 - t_14565)), Value((Y_14564 + (t_14565 * 0.3)))})}; invoke(t23862, NM(2), SITE(15587), t23863, uint32_t(1)); }); });
(void)({ const Value t23864 = R3_14560; ({ const Value t23865[] = {listed({Value((X_14563 + t_14565)), Value((Y_14564 - (t_14565 * 0.1)))})}; invoke(t23864, NM(974), SITE(15588), t23865, uint32_t(1)); }); });
}
} }
(void)({ const Value t23866 = c2_14489; invoke(t23866, NM(159), SITE(15589), nullptr, uint32_t(0)); });
for (Walk t23867(({ Arr* t23868 = array(2); spread(t23868, L3_14559); spread(t23868, R3_14560); Value{t23868}; })); t23867.next();) { Value p_14566 = t23867.now();
(void)({ const Value t23869 = c2_14489; ({ Arr* t23870 = array(1); spread(t23870, p_14566); const Value t23870r = invoke(t23869, NM(165), SITE(15590), t23870->a, uint32_t(t23870->n)); keep(t23870); t23870r; }); });
}
(void)({ const Value t23871 = c2_14489; invoke(t23871, NM(164), SITE(15591), nullptr, uint32_t(0)); });
return undefined;
}
// function 44299
Value w1588(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_15271 = c.fn->held_()[0]; const Value r12_15268 = c.fn->held_()[1]; const Value p_15258 = c.fn->held_()[2]; const Value q2_15259 = c.fn->held_()[3]; const Value r0_15267 = c.fn->held_()[4];  Value A3_15306 = c[0]; Value i_15307 = c[1]; 
Value B12_15308 = element(L3_15271, ({ Value t25411 = add(i_15307, Value(1.0)); Jmod(num(t25411), num(lengthOf(L3_15271, SITE(16694)))); }));
const Value t25412 = listOf(f1585(A3_15306, 1.0, r0_15267, r12_15268)); Value a0_15309 = element(t25412, 0.0); Value a1_15310 = element(t25412, 1.0); const Value t25413 = listOf(f1585(B12_15308, (-1.0), r0_15267, r12_15268)); Value b0_15311 = element(t25413, 0.0); Value b1_15312 = element(t25413, 1.0); Value am_15313 = f1586(A3_15306, 1.0); Value bm_15314 = f1586(B12_15308, (-1.0));
if (truthy(({ const Value t25414 = am_15313; !truthy(t25414) ? t25414 : bm_15314; }))) {
{
double t2_15331 = ({ Value t25415 = am_15313; f1587(t25415, a1_15310, bm_15314, b1_15312); });
if (((t2_15331 > 0.0) && (t2_15331 < 0.95))) {
{
(void)(a0_15309 = am_15313);
(void)(b0_15311 = bm_15314);
(void)(am_15313 = (bm_15314 = null));
}
}
}
}
Value ea_15315 = ({ const Value t25416 = am_15313; truthy(t25416) ? t25416 : a1_15310; }); Value eb_15316 = ({ const Value t25417 = bm_15314; truthy(t25417) ? t25417 : b1_15312; }); double ux_15317 = ({ Value t25418 = element(ea_15315, 0.0); (num(t25418) - num(element(a0_15309, 0.0))); }); double uy_15318 = ({ Value t25419 = element(ea_15315, 1.0); (num(t25419) - num(element(a0_15309, 1.0))); }); double t_15319 = ({ Value t25420 = a0_15309; f1587(t25420, ea_15315, b0_15311, eb_15316); }); bool one8_15320 = ((t_15319 > 0.0) && (t_15319 < 0.95));
if (one8_15320) {
(void)(a0_15309 = (b0_15311 = listed({add(element(a0_15309, 0.0), Value((ux_15317 * t_15319))), add(element(a0_15309, 1.0), Value((uy_15318 * t_15319)))})));
}
double w_15321 = ({ double t25423 = ({ Value t25421 = element(b1_15312, 0.0); (num(t25421) - num(element(a1_15310, 0.0))); }); Jhypot(t25423, ({ Value t25422 = element(b1_15312, 1.0); (num(t25422) - num(element(a1_15310, 1.0))); })); }); double c2_15322 = Jmin(0.09, (w_15321 * 0.22));
Value p0_15324 = ({ Value t25425 = a0_15309; f1589(t25425, ({ const Value t25424 = am_15313; truthy(t25424) ? t25424 : a1_15310; }), c2_15322); }); Value p1_15325 = f1589(a1_15310, ({ const Value t25426 = am_15313; truthy(t25426) ? t25426 : a0_15309; }), c2_15322); Value p2_15326 = f1589(b1_15312, ({ const Value t25427 = bm_15314; truthy(t25427) ? t25427 : b0_15311; }), c2_15322); Value p3_15327 = ({ Value t25429 = b0_15311; f1589(t25429, ({ const Value t25428 = bm_15314; truthy(t25428) ? t25428 : b1_15312; }), c2_15322); }); double g0_15328 = ({ double t25431 = ({ Value t25430 = element(a1_15310, 1.0); std::atan2(num(t25430), num(element(a1_15310, 0.0))); }); (t25431 + (c2_15322 / num(r12_15268))); }); double g1_15329 = ({ double t25433 = ({ Value t25432 = element(b1_15312, 1.0); std::atan2(num(t25432), num(element(b1_15312, 0.0))); }); (t25433 - (c2_15322 / num(r12_15268))); });
(void)({ const Value t25434 = p_15258; ({ Arr* t25435 = array(1); spread(t25435, p0_15324); const Value t25435r = invoke(t25434, NM(166), SITE(16695), t25435->a, uint32_t(t25435->n)); keep(t25435); t25435r; }); });
if (truthy(am_15313)) {
{
(void)({ const Value t25436 = p_15258; ({ Arr* t25437 = array(1); spread(t25437, ({ Value t25438 = am_15313; f1589(t25438, a0_15309, (c2_15322 * 0.5)); })); const Value t25437r = invoke(t25436, NM(165), SITE(16696), t25437->a, uint32_t(t25437->n)); keep(t25437); t25437r; }); });
(void)({ const Value t25439 = p_15258; ({ Arr* t25440 = array(2); spread(t25440, am_15313); spread(t25440, f1589(am_15313, a1_15310, (c2_15322 * 0.5))); const Value t25440r = invoke(t25439, NM(212), SITE(16697), t25440->a, uint32_t(t25440->n)); keep(t25440); t25440r; }); });
}
}
(void)({ const Value t25441 = p_15258; ({ Arr* t25442 = array(1); spread(t25442, p1_15325); const Value t25442r = invoke(t25441, NM(165), SITE(16698), t25442->a, uint32_t(t25442->n)); keep(t25442); t25442r; }); });
(void)({ const Value t25443 = p_15258; ({ Arr* t25444 = array(3); spread(t25444, a1_15310); t25444->push(Value((num(r12_15268) * std::cos(g0_15328)))); t25444->push(Value((num(r12_15268) * std::sin(g0_15328)))); const Value t25444r = invoke(t25443, NM(212), SITE(16699), t25444->a, uint32_t(t25444->n)); keep(t25444); t25444r; }); });
double d_15330 = (g1_15329 - g0_15328);
while ((d_15330 < 0.0)) {
(void)(d_15330 = ({ double t25445 = d_15330; (t25445 + G.TAU22_1284); }));
}
if ((d_15330 < 2.0)) {
(void)({ const Value t25446 = p_15258; ({ const Value t25447[] = {Value(0.0), Value(0.0), r12_15268, Value(g0_15328), Value((g0_15328 + d_15330))}; invoke(t25446, NM(175), SITE(16700), t25447, uint32_t(5)); }); });
}
(void)({ const Value t25448 = p_15258; ({ Arr* t25449 = array(2); spread(t25449, b1_15312); spread(t25449, p2_15326); const Value t25449r = invoke(t25448, NM(212), SITE(16701), t25449->a, uint32_t(t25449->n)); keep(t25449); t25449r; }); });
if (truthy(bm_15314)) {
{
(void)({ const Value t25450 = p_15258; ({ Arr* t25451 = array(1); spread(t25451, f1589(bm_15314, b1_15312, (c2_15322 * 0.5))); const Value t25451r = invoke(t25450, NM(165), SITE(16702), t25451->a, uint32_t(t25451->n)); keep(t25451); t25451r; }); });
(void)({ const Value t25452 = p_15258; ({ Arr* t25453 = array(2); spread(t25453, bm_15314); spread(t25453, ({ Value t25454 = bm_15314; f1589(t25454, b0_15311, (c2_15322 * 0.5)); })); const Value t25453r = invoke(t25452, NM(212), SITE(16703), t25453->a, uint32_t(t25453->n)); keep(t25453); t25453r; }); });
}
}
(void)({ const Value t25455 = p_15258; ({ Arr* t25456 = array(1); spread(t25456, p3_15327); const Value t25456r = invoke(t25455, NM(165), SITE(16704), t25456->a, uint32_t(t25456->n)); keep(t25456); t25456r; }); });
if (one8_15320) {
(void)({ const Value t25457 = p_15258; ({ Arr* t25458 = array(2); spread(t25458, a0_15309); spread(t25458, p0_15324); const Value t25458r = invoke(t25457, NM(212), SITE(16705), t25458->a, uint32_t(t25458->n)); keep(t25458); t25458r; }); });
} else {
{
Value k_15337 = ({ Value t25459 = b0_15311; f1589(t25459, a0_15309, c2_15322); }); Value h4_15338 = ({ Value t25460 = a0_15309; f1589(t25460, b0_15311, c2_15322); });
(void)({ const Value t25461 = p_15258; ({ Arr* t25462 = array(2); spread(t25462, b0_15311); spread(t25462, k_15337); const Value t25462r = invoke(t25461, NM(212), SITE(16706), t25462->a, uint32_t(t25462->n)); keep(t25462); t25462r; }); });
(void)({ const Value t25463 = p_15258; ({ Arr* t25464 = array(1); spread(t25464, h4_15338); const Value t25464r = invoke(t25463, NM(165), SITE(16707), t25464->a, uint32_t(t25464->n)); keep(t25464); t25464r; }); });
(void)({ const Value t25465 = p_15258; ({ Arr* t25466 = array(2); spread(t25466, a0_15309); spread(t25466, p0_15324); const Value t25466r = invoke(t25465, NM(212), SITE(16708), t25466->a, uint32_t(t25466->n)); keep(t25466); t25466r; }); });
}
}
(void)({ const Value t25467 = p_15258; invoke(t25467, NM(164), SITE(16709), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_15271, SITE(16710)), Value(14.0), 2) || (Jmod(num(i_15307), 2.0) == 0.0))) {
{
(void)({ const Value t25468 = q2_15259; ({ Arr* t25469 = array(1); spread(t25469, f1584(A3_15306, Value(0.15), Value(0.0))); const Value t25469r = invoke(t25468, NM(166), SITE(16711), t25469->a, uint32_t(t25469->n)); keep(t25469); t25469r; }); });
(void)({ const Value t25470 = q2_15259; ({ Arr* t25471 = array(1); spread(t25471, f1584(A3_15306, Value(0.95), get(A3_15306, NM(639), SITE(16712)))); const Value t25471r = invoke(t25470, NM(165), SITE(16713), t25471->a, uint32_t(t25471->n)); keep(t25471); t25471r; }); });
}
}
return undefined;
}
// m3 44627
Value f1614(Value s2_15508, Value ax2_15500) { Globals& G = *now_; 
return ({ const Value t25824[] = {s2_15508, ax2_15500}; call(G.make3_1296, undefined, t25824, uint32_t(2)); });
}
// box10 46821
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16057 = num(c.fn->held_()[0]); const Value h4_16046 = c.fn->held_()[1]; const Value w_16045 = c.fn->held_()[2]; const Value S37_16059 = c.fn->held_()[3]; const Value Z6_16060 = c.fn->held_()[4]; Value rad2_16119 = c[0]; 
Value a2_16120 = ({ const Value t27694[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18289)), t27694, uint32_t(1)); }); Value q2_16121 = ({ const Value t27695[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18290)), t27695, uint32_t(1)); }); Value B12_16122 = ({ const Value t27696[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18291)), t27696, uint32_t(1)); });
{ double j_16125 = 0.0;
for (; less(Value(j_16125), h4_16046, 0); (j_16125 = (j_16125 + 1.0))) {
{
Value s3_16126 = Value(0.0); double t2_16127 = 0.0;
double o_16128 = (j_16125 * num(w_16045));
{ double i_16129 = (-num(rad2_16119));
for (; less(Value(i_16129), w_16045, 0); (i_16129 = (i_16129 + 1.0))) {
{
if ((less(add(Value(i_16129), rad2_16119), w_16045, 0) && less(element(S37_16059, add(Value((o_16128 + i_16129)), rad2_16119)), Value(0.0), 1))) {
{
(void)(s3_16126 = ({ Value t27699 = s3_16126; add(t27699, element(Z6_16060, add(Value((o_16128 + i_16129)), rad2_16119))); }));
(t2_16127 = (t2_16127 + 1.0));
}
}
if (((((i_16129 - num(rad2_16119)) - 1.0) >= 0.0) && less(element(S37_16059, (((o_16128 + i_16129) - num(rad2_16119)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16126 = Value(({ Value t27700 = s3_16126; (num(t27700) - num(element(Z6_16060, (((o_16128 + i_16129) - num(rad2_16119)) - 1.0)))); })));
(t2_16127 = (t2_16127 - 1.0));
}
}
if ((i_16129 >= 0.0)) {
{
(void)({ double t27702 = (o_16128 + i_16129); ({ const Value t27701 = s3_16126; put(a2_16120, Value(t27702), t27701); t27701; }); });
(void)({ double t27704 = (o_16128 + i_16129); ({ const double t27703 = t2_16127; put(q2_16121, Value(t27704), Value(t27703)); t27703; }); });
}
}
}
} }
if ((Jmod(j_16125, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16045) * 0.5))});
}
}
} }
Value s2_16123 = ({ const Value t27705[] = {w_16045}; construct(global(NM(510), SITE(18292)), t27705, uint32_t(1)); }); Value t_16124 = ({ const Value t27706[] = {w_16045}; construct(global(NM(510), SITE(18293)), t27706, uint32_t(1)); });
{ double j_16130 = (-num(rad2_16119));
for (; less(Value(j_16130), h4_16046, 0); (j_16130 = (j_16130 + 1.0))) {
{
double add10_16131 = (num(add(Value(j_16130), rad2_16119)) * num(w_16045)); double off3_16132 = (((j_16130 - num(rad2_16119)) - 1.0) * num(w_16045)); double to_16133 = (j_16130 * num(w_16045));
if (less(add(Value(j_16130), rad2_16119), h4_16046, 0)) {
{ double i_16134 = 0.0;
for (; less(Value(i_16134), w_16045, 0); (i_16134 = (i_16134 + 1.0))) {
{
(void)({ const Value t27709 = s2_16123; const Value t27710 = Value(i_16134); const Value t27711 = element(t27709, t27710); const Value t27712 = add(t27711, element(a2_16120, (add10_16131 + i_16134))); put(t27709, t27710, t27712); t27712; });
(void)({ const Value t27713 = t_16124; const Value t27714 = Value(i_16134); const Value t27715 = element(t27713, t27714); const Value t27716 = add(t27715, element(q2_16121, (add10_16131 + i_16134))); put(t27713, t27714, t27716); t27716; });
}
} }
}
if ((((j_16130 - num(rad2_16119)) - 1.0) >= 0.0)) {
{ double i_16135 = 0.0;
for (; less(Value(i_16135), w_16045, 0); (i_16135 = (i_16135 + 1.0))) {
{
(void)({ const Value t27718 = s2_16123; const Value t27719 = Value(i_16135); const Value t27720 = element(t27718, t27719); const double t27721 = (num(t27720) - num(element(a2_16120, (off3_16132 + i_16135)))); put(t27718, t27719, Value(t27721)); t27721; });
(void)({ const Value t27722 = t_16124; const Value t27723 = Value(i_16135); const Value t27724 = element(t27722, t27723); const double t27725 = (num(t27724) - num(element(q2_16121, (off3_16132 + i_16135)))); put(t27722, t27723, Value(t27725)); t27725; });
}
} }
}
if ((j_16130 >= 0.0)) {
{ double i_16136 = 0.0;
for (; less(Value(i_16136), w_16045, 0); (i_16136 = (i_16136 + 1.0))) {
(void)({ double t27729 = (to_16133 + i_16136); ({ const double t27728 = (less(element(t_16124, i_16136), Value(0.5), 1) ? ({ Value t27727 = element(s2_16123, i_16136); (num(t27727) / num(element(t_16124, i_16136))); }) : 0.0); put(B12_16122, Value(t27729), Value(t27728)); t27728; }); });
} }
}
if ((Jmod(j_16130, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16045) * 0.4))});
}
}
} }
co_return B12_16122;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pool 47650
Value f1719(Value K_16518, Value H6_16519, Value bot_16520) { Globals& G = *now_; 
Value p_16521 = ({ Value t28385; t28385 = ({ const Value t28386 = H6_16519; if (t28386.none()) goto L28384; get(t28386, NM(661), SITE(18527)); }); L28384: t28385; });
if (!truthy(p_16521)) {
return undefined;
}
const Value t28387 = K_16518; needObject(t28387); Value c2_16522 = get(t28387, NM(128), SITE(18528)); Value box10_16523 = get(t28387, NM(82), SITE(18529)); Value right_16524 = get(t28387, NM(300), SITE(18530)); Value yh_16525 = get(t28387, NM(612), SITE(18531));
(void)({ const Value t28388 = c2_16522; invoke(t28388, NM(31), SITE(18532), nullptr, uint32_t(0)); });
(void)({ const Value t28389 = TX(1527); set(c2_16522, NM(220), t28389, SITE(18533)); t28389; });
(void)({ const Value t28391 = ({ const Value t28390[] = {Value((0.8 * num(get(p_16521, NM(95), SITE(18534)))))}; call(G.clamp4_220, undefined, t28390, uint32_t(1)); }); set(c2_16522, NM(45), t28391, SITE(18535)); t28391; });
(void)({ const Value t28392 = c2_16522; ({ const Value t28393[] = {get(p_16521, NM(675), SITE(18536)), get(box10_16523, NM(7), SITE(18537)), add(yh_16525, Value(0.5)), Value((num(right_16524) - num(get(box10_16523, NM(7), SITE(18538))))), Value(((num(bot_16520) - num(yh_16525)) * 0.62))}; invoke(t28392, NM(46), SITE(18539), t28393, uint32_t(5)); }); });
(void)({ const Value t28394 = c2_16522; invoke(t28394, NM(38), SITE(18540), nullptr, uint32_t(0)); });
return undefined;
}
// function 52343
Value w1801(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0];  Value p_17185 = c[0]; Value i_17186 = c[1]; 
return ({ const Value t29931 = c2_17126; const Value t29932 = element(t29931, (truthy(i_17186) ? TX(102) : TX(103))); ({ const Value t29933[] = {element(p_17185, 0.0), element(p_17185, 1.0)}; call(t29932, t29931, t29933, uint32_t(2)); }); });
}
// function 52631
Value w1827(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17452 = c[0]; Value x_17453 = c[1]; Value y_17454 = c[2]; Value k_17455 = c[3]; 
if (equal(get(p_17452, NM(135), SITE(19574)), TX(1743))) {
(void)f1826(p_17452, x_17453, y_17454, k_17455, ((-0.08) * num(k_17455)), 1.06, c2_17357);
}
return undefined;
}
// function 52659
Value w1830(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17470 = c[0]; Value x_17471 = c[1]; Value y_17472 = c[2]; Value k_17473 = c[3]; 
if (equal(get(p_17470, NM(135), SITE(19592)), TX(89))) {
(void)f1829(p_17470, x_17471, y_17472, k_17473, 0.0, c2_17357);
}
return undefined;
}
// function 52985
Value w1850(const Call& c) { (void)c;   const Value m3_17579 = c.fn->held_()[0];  Value v_17585 = c[0]; Value i_17586 = c[1]; 
return Value(((num(v_17585) * Jround((num(element(get(m3_17579, NM(181), SITE(19817)), i_17586)) * 24.0))) / 24.0));
}
// function 53611
Value w1934(const Call& c) { (void)c;     Value x_18149 = c[0]; 
return x_18149;
}
// p 55917
Value f2000(double d_19066, Value z_19067, Value H6_19068, Box* PX_18603, Value X_19060, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(add(X_19060, Value(d_19066)), z_19067, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(H6_19068, z_19067, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// function 56140
Value w2021(const Call& c) { (void)c;     Value R4_19241 = c[0]; 
return get(R4_19241, NM(86), SITE(22179));
}
// dust2 57447
Value f2106(Value X_19921, Value H6_19922, Value z_19923, Value dir_19924, Value n3_19925, Value long5_19926, Value tall2_19927, Value a0_19928, Value fast_19929, Box* f3_18588, Box* dz_18580, Box* time_18582, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* tone3_18666, Box* L3_18624, Box* here3_18595, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* ground5_18659, Box* airy2_18664, Value st4_18570) { Globals& G = *now_; if (missing(fast_19929)) fast_19929 = Value(5.0); 
double m3_19930 = (num(f3_18588->v) / num(add(z_19923, dz_18580->v)));
{ double j_19931 = 0.0;
for (; less(Value(j_19931), n3_19925, 0); (j_19931 = (j_19931 + 1.0))) {
{
double go4_19932 = ({ double t36436 = ((num(time_18582->v) * num(fast_19929)) / num(long5_19926)); (t36436 + (j_19931 / num(n3_19925))); }); Value a2_19933 = ({ Value t36439 = ({ const Value t36437[] = {Value(go4_19932)}; call(G.frac__1751, undefined, t36437, uint32_t(1)); }); add(t36439, Value((((num(({ const Value t36438[] = {Value(j_19931), Value(78.0), Value(std::floor(go4_19932))}; call(G.hash_224, undefined, t36438, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19925)))); });
if ((less(a2_19933, Value(0.0), 0) || less(a2_19933, Value(1.0), 1))) {
continue;
}
double X13_19934 = (num(X_19921) - ((num(dir_19924) * num(a2_19933)) * num(long5_19926)));
double r_19935 = (({ double t36441 = Jmin(0.9, (0.12 + (num(tall2_19927) * 0.5))); (t36441 + ({ double t36440 = (num(tall2_19927) * 0.7); (t36440 * Jpow(num(a2_19933), 0.7)); })); }) * m3_19930);
for (Walk t36442(listed({Value(0.0), Value(1.0), Value(2.0)})); t36442.next();) { Value e_19936 = t36442.now();
(void)({ Value t36453 = c2_18567->v; double t36454 = ({ Value t36443 = f2216(Value(X13_19934), z_19923, carX_18598, s2_18590, f3_18588, dz_18580); (num(t36443) - (((((num(dir_19924) * num(e_19936)) * num(long5_19926)) / num(n3_19925)) / 3.0) * m3_19930)); }); double t36455 = ({ double t36447 = f2217(({ const Value t36444[] = {Value(X13_19934)}; call(H6_19922, undefined, t36444, uint32_t(1)); }), z_19923, yh_18600, H0_18597, f3_18588, dz_18580); (t36447 - Jmax((r_19935 * 0.72), ((0.35 + ({ double t36446 = (num(a2_19933) * num(tall2_19927)); (t36446 * (0.55 + (0.5 * num(({ const Value t36445[] = {Value(j_19931), e_19936, Value(77.0)}; call(G.hash_224, undefined, t36445, uint32_t(3)); }))))); })) * m3_19930))); }); double t36456 = (r_19935 * (1.0 - (0.14 * num(e_19936)))); Value t36457 = ({ const Value t36448[] = {f2236(z_19923, undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), ({ const Value t36449[] = {get(L3_18624->v, NM(274), SITE(23365)), G.WARM8_1698, Value(0.15)}; call(G.mixc2_1626, undefined, t36449, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1626, undefined, t36448, uint32_t(3)); }); double t36458 = ({ double t36452 = ({ double t36451 = ({ double t36450 = (num(a0_19928) * 0.85); (t36450 * (1.0 - num(a2_19933))); }); (t36451 * Jmin(1.0, (num(a2_19933) * 14.0))); }); (t36452 * (1.0 - num(get(here3_18595->v, NM(488), SITE(23366))))); }); f66(t36453, Value(t36454), Value(t36455), t36456, t36457, Value(t36458), add(Value(j_19931), e_19936)); });
}
}
} }
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_18570 = c.fn->held_()[15]; return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_18588, dz_18580, time_18582, c2_18567, PX_18603, PY_18604, tone3_18666, L3_18624, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, ground5_18659, airy2_18664, st4_18570)); }
// lift6 57965
Value f2147(Value X_20154, Value world_18569) { 
return ({ const Value t37151 = world_18569; ({ const Value t37152[] = {X_20154}; invoke(t37151, NM(40), SITE(23771), t37152, uint32_t(1)); }); });
}
// plate5 58304
Value f2168(Value X_20320, Value a2_20321, Value b_20322, Value col_20323, Value ink_20324, Box* c2_18567, Box* board9_18802, Value z_20283, bool US2_20282, Box* L3_18624, Box* PX_18603, Value box10_18568, Box* right_18602, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value hot4_20281, Box* PY_18604, Value world_18569, Box* smear_18667, Box* line8_18662, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (!f2164(X_20320, 90.0, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
return undefined;
}
Value q2_20325 = f2165(X_20320, L3_18624, hot4_20281);
(void)({ Value t37552 = c2_18567->v; ({ const Value t37551 = ({ const Value t37550[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t37550, uint32_t(2)); }); set(t37552, NM(24), t37551, SITE(24016)); t37551; }); });
double W8_20326 = (({ Value t37557 = get(({ const Value t37553 = c2_18567->v; ({ const Value t37554[] = {a2_20321}; invoke(t37553, NM(26), SITE(24017), t37554, uint32_t(1)); }); }), NM(27), SITE(24018)); Jmax(num(t37557), (truthy(b_20322) ? (num(get(({ const Value t37555 = c2_18567->v; ({ const Value t37556[] = {b_20322}; invoke(t37555, NM(26), SITE(24019), t37556, uint32_t(1)); }); }), NM(27), SITE(24020))) * 0.92) : 0.0)); }) + 14.0); double H6_20327 = (truthy(b_20322) ? 30.0 : 18.0); const Value t37566 = listOf(({ Value t37565 = ({ const Value t37558[] = {(US2_20282 ? ({ const Value t37559[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_20325}; call(G.mixc2_1626, undefined, t37559, uint32_t(3)); }) : (truthy(col_20323) ? ({ const Value t37560[] = {({ const Value t37561[] = {col_20323, G.BLACK7_1702, Value(0.8)}; call(G.mixc2_1626, undefined, t37561, uint32_t(3)); }), col_20323, q2_20325}; call(G.mixc2_1626, undefined, t37560, uint32_t(3)); }) : ({ const Value t37562[] = {get(L3_18624->v, NM(78), SITE(24021)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1626, undefined, t37562, uint32_t(3)); })))}; call(G.css2_1625, undefined, t37558, uint32_t(1)); }); f2161(X_20320, z_20283, Value(1.7), Value(W8_20326), Value(H6_20327), t37565, ({ const Value t37563[] = {({ const Value t37564 = ink_20324; truthy(t37564) ? t37564 : G.WHITE8_1699; }), Value(((truthy(ink_20324) ? 0.8 : 0.55) * num(q2_20325)))}; call(G.css2_1625, undefined, t37563, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20328 = element(t37566, 0.0); Value y_20329 = element(t37566, 1.0);
(void)({ Value t37569 = (truthy(b_20322) ? Value((num(y_20329) - 2.0)) : add(y_20329, Value(4.0))); f2166(a2_20321, x_20328, t37569, ({ const Value t37567[] = {({ const Value t37568 = ink_20324; truthy(t37568) ? t37568 : G.WHITE8_1699; }), q2_20325}; call(G.css2_1625, undefined, t37567, uint32_t(2)); }), 12.0, MISSING, c2_18567); });
if (truthy(b_20322)) {
(void)({ Value t37572 = add(y_20329, Value(11.0)); f2166(b_20322, x_20328, t37572, ({ const Value t37570[] = {({ const Value t37571[] = {get(G.C_30, NM(857), SITE(24022))}; call(G.hex3_1624, undefined, t37571, uint32_t(1)); }), q2_20325}; call(G.css2_1625, undefined, t37570, uint32_t(2)); }), 11.0, 500.0, c2_18567); });
}
(void)({ const double t37573 = 1.0; set(c2_18567->v, NM(45), Value(t37573), SITE(24023)); t37573; });
return undefined;
}
// span7 58654
Value f2202(double z2_20525, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* dz_18580, Box* f3_18588, Box* right_18602) { 
return listed({Value(((num(s2_18590->v) - (({ double t38446 = (num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(24544)))); (t38446 * num(add(Value(z2_20525), dz_18580->v))); }) / num(f3_18588->v))) - 1.0)), add(add(s2_18590->v, Value((({ double t38447 = (num(right_18602->v) - num(carX_18598->v)); (t38447 * num(add(Value(z2_20525), dz_18580->v))); }) / num(f3_18588->v)))), Value(1.0))});
}
// function 60256
Value w2366(const Call& c) { (void)c;   const Value R3_21360 = c.fn->held_()[0]; Box* u_21380 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_21357 = c.fn->held_()[2]; const Value K_21354 = c.fn->held_()[3];  Value z_21381 = c[0]; Value n3_21382 = c[1]; 
Value X_21383 = ({ Value t39570 = ({ const Value t39565 = R3_21360; ({ const Value t39566[] = {z_21381}; invoke(t39565, NM(83), SITE(25330), t39566, uint32_t(1)); }); }); add(t39570, Value((({ Value t39569 = u_21380->v; (num(t39569) * num(({ const Value t39567 = R3_21360; ({ const Value t39568[] = {z_21381}; invoke(t39567, NM(4), SITE(25331), t39568, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t39571 = c2_21357; const Value t39572 = element(t39571, (truthy(n3_21382) ? TX(102) : TX(103))); ({ const Value t39573[] = {({ const Value t39574 = K_21354; ({ const Value t39575[] = {X_21383, z_21381}; invoke(t39574, NM(296), SITE(25332), t39575, uint32_t(2)); }); }), ({ const Value t39576 = K_21354; ({ const Value t39577[] = {({ const Value t39578 = get(K_21354, NM(78), SITE(25333)); ({ const Value t39579[] = {X_21383, z_21381}; invoke(t39578, NM(53), SITE(25334), t39579, uint32_t(2)); }); }), z_21381}; invoke(t39576, NM(297), SITE(25335), t39577, uint32_t(2)); }); })}; call(t39572, t39571, t39573, uint32_t(2)); }); });
return undefined;
}
// block2 63597
Value f2436(Value sd_21850, double b_21851) { Globals& G = *now_; 
Value key7_21852 = add(add(sd_21850, TX(197)), Value(b_21851));
if (truthy(({ const Value t40423 = G.blocks2_1938; ({ const Value t40424[] = {key7_21852}; invoke(t40423, NM(57), SITE(25909), t40424, uint32_t(1)); }); }))) {
return ({ const Value t40425 = G.blocks2_1938; ({ const Value t40426[] = {key7_21852}; invoke(t40425, NM(176), SITE(25910), t40426, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1938, NM(177), SITE(25911)), Value(60.0), 1)) {
(void)({ const Value t40427 = G.blocks2_1938; invoke(t40427, NM(178), SITE(25912), nullptr, uint32_t(0)); });
}
Value l_21854 = Value(array()); double e_21855 = double(i32((num(f2437(17.0, sd_21850, b_21851)) * 3.0)) | i32(0.0));
(void)({ const double t40428 = (less(f2437(16.0, sd_21850, b_21851), Value(0.5), 0) ? 0.0 : 1.0); put(l_21854, Value(0.0), Value(t40428)); t40428; });
(void)({ const double t40429 = (1.0 - num(element(l_21854, 0.0))); put(l_21854, Value(1.0), Value(t40429)); t40429; });
(void)({ const double t40430 = (2.0 + e_21855); put(l_21854, Value(14.0), Value(t40430)); t40430; });
(void)({ const double t40431 = (2.0 + Jmod(((e_21855 + 1.0) + double(i32((num(f2437(18.0, sd_21850, b_21851)) * 2.0)) | i32(0.0))), 3.0)); put(l_21854, Value(15.0), Value(t40431)); t40431; });
{ Box* i_21857 = box(Value(2.0));
for (bool t40432 = false;; t40432 = true) { if (t40432) { i_21857 = box(i_21857->v); (i_21857->v = Value((num(i_21857->v) + 1.0)));
 } if (!less(i_21857->v, Value(14.0), 0)) break;
{
Value k_21858 = Value(0.0);
{ double n3_21859 = 0.0;
for (; (n3_21859 < 12.0); (n3_21859 = (n3_21859 + 1.0))) {
{
(void)(k_21858 = ({ Value t40435 = G.SHARE_1937; element(t40435, double(i32((num(f2437(({ double t40434 = (num(i_21857->v) * 1.0); (t40434 + (n3_21859 * 3.1)); }), sd_21850, b_21851)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t40436 = k_21858; !equal(t40436, element(l_21854, (num(i_21857->v) - 1.0))); }) && ({ Value t40437 = k_21858; !equal(t40437, element(l_21854, (num(i_21857->v) - 2.0))); })) && ({ Value t40438 = k_21858; !equal(t40438, element(l_21854, add(i_21857->v, Value(1.0)))); })) && ({ Value t40439 = k_21858; !equal(t40439, element(l_21854, add(i_21857->v, Value(2.0)))); }))) {
break;
}
(void)(k_21858 = ({ const Value t40442 = ({ const Value t40440 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t40441[] = {Value(function(w2438, "", 1, {l_21854, Value(reinterpret_cast<uint64_t>(i_21857), 0)}, 2))}; invoke(t40440, NM(355), SITE(25913), t40441, uint32_t(1)); }); }); !t40442.none() ? t40442 : Value(6.0); }));
}
} }
(void)({ Value t40444 = i_21857->v; ({ const Value t40443 = k_21858; put(l_21854, t40444, t40443); t40443; }); });
}
} }
(void)({ const Value t40445 = G.blocks2_1938; ({ const Value t40446[] = {key7_21852, l_21854}; invoke(t40445, NM(179), SITE(25914), t40446, uint32_t(2)); }); });
return l_21854;
}
// put6 64001
Value f2459(Value up6_22013, Value c2_22006, Value low9_22014, Value css12_22007, Value K_22005, Value mid5_22015) { 
if (less(lengthOf(up6_22013, SITE(26126)), Value(2.0), 1)) {
{
(void)({ const Value t40851 = c2_22006; invoke(t40851, NM(159), SITE(26127), nullptr, uint32_t(0)); });
(void)({ const Value t40852 = up6_22013; ({ const Value t40853[] = {Value(function(w2460, "", 2, {c2_22006}, 2))}; invoke(t40852, NM(21), SITE(26128), t40853, uint32_t(1)); }); });
for (Walk t40854(({ const Value t40857 = ({ const Value t40856 = low9_22014; invoke(t40856, NM(211), SITE(26129), nullptr, uint32_t(0)); }); invoke(t40857, NM(201), SITE(26130), nullptr, uint32_t(0)); })); t40854.next();) { const Value t40855 = listOf(t40854.now()); Value x_22020 = element(t40855, 0.0); Value y_22021 = element(t40855, 1.0);
(void)({ const Value t40858 = c2_22006; ({ const Value t40859[] = {x_22020, y_22021}; invoke(t40858, NM(165), SITE(26131), t40859, uint32_t(2)); }); });
}
(void)({ const Value t40860 = c2_22006; invoke(t40860, NM(164), SITE(26132), nullptr, uint32_t(0)); });
(void)({ const Value t40868 = ({ const Value t40861[] = {({ const Value t40862 = K_22005; ({ const Value t40863[] = {Value(600.0), ({ const Value t40864 = K_22005; ({ const Value t40865[] = {({ const Value t40866 = get(K_22005, NM(171), SITE(26133)); ({ const Value t40867[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t40866, NM(267), SITE(26134), t40867, uint32_t(1)); }); }), Value(0.8)}; invoke(t40864, NM(281), SITE(26135), t40865, uint32_t(2)); }); })}; invoke(t40862, NM(284), SITE(26136), t40863, uint32_t(2)); }); }), Value(0.9)}; call(css12_22007, undefined, t40861, uint32_t(2)); }); set(c2_22006, NM(25), t40868, SITE(26137)); t40868; });
(void)({ const Value t40869 = c2_22006; invoke(t40869, NM(161), SITE(26138), nullptr, uint32_t(0)); });
(void)({ const Value t40870 = c2_22006; invoke(t40870, NM(159), SITE(26139), nullptr, uint32_t(0)); });
(void)({ const Value t40871 = mid5_22015; ({ const Value t40872[] = {Value(function(w2461, "", 2, {c2_22006}, 2))}; invoke(t40871, NM(21), SITE(26140), t40872, uint32_t(1)); }); });
(void)({ const Value t40878 = ({ const Value t40873[] = {({ const Value t40874 = K_22005; ({ const Value t40875[] = {Value(600.0), ({ const Value t40876 = get(K_22005, NM(171), SITE(26141)); ({ const Value t40877[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t40876, NM(267), SITE(26142), t40877, uint32_t(1)); }); })}; invoke(t40874, NM(284), SITE(26143), t40875, uint32_t(2)); }); }), Value(0.5)}; call(css12_22007, undefined, t40873, uint32_t(2)); }); set(c2_22006, NM(158), t40878, SITE(26144)); t40878; });
(void)({ const double t40879 = 0.9; set(c2_22006, NM(162), Value(t40879), SITE(26145)); t40879; });
(void)({ const Value t40880 = c2_22006; invoke(t40880, NM(163), SITE(26146), nullptr, uint32_t(0)); });
}
}
(void)({ const double t40883 = ({ const double t40882 = ({ const double t40881 = 0.0; set(mid5_22015, NM(54), Value(t40881), SITE(26147)); t40881; }); set(low9_22014, NM(54), Value(t40882), SITE(26148)); t40882; }); set(up6_22013, NM(54), Value(t40883), SITE(26149)); t40883; });
return undefined;
}
// y 64040
Value f2466(Value X_22059, Value zz_22060, Value K_22034, Value land_22042) { 
return ({ const Value t40938 = K_22034; ({ const Value t40939[] = {(less(zz_22060, Value(60.0), 0) ? ({ const Value t40940 = get(K_22034, NM(119), SITE(26185)); ({ const Value t40941[] = {X_22059}; invoke(t40940, NM(40), SITE(26186), t40941, uint32_t(1)); }); }) : ({ const Value t40942 = land_22042; ({ const Value t40943[] = {X_22059, zz_22060}; invoke(t40942, NM(53), SITE(26187), t40943, uint32_t(2)); }); })), zz_22060}; invoke(t40938, NM(297), SITE(26188), t40939, uint32_t(2)); }); });
}
// function 64116
Value w2474(const Call& c) { (void)c;     Value p_22155 = c[0]; Value q2_22156 = c[1]; 
return Value(({ Value t41075 = element(p_22155, 1.0); (num(t41075) - num(element(q2_22156, 1.0))); }));
}
// tinhouse 69997
Value w2596(const Call& c) { Globals& G = *now_; (void)c;     Value K_22928 = c[0]; Value P14_22929 = c[1]; Value mat5_22930 = c[2]; Value s2_22931 = c[3]; Value t42799 = c[4]; if (t42799.undef()) t42799 = Value(object()); const Value t42800 = t42799; needObject(t42800); Value t42801 = get(t42800, NM(7), SITE(27320)); if (t42801.undef()) t42801 = Value(0.0); Value x_22932 = t42801; Value t42802 = get(t42800, NM(4), SITE(27321)); if (t42802.undef()) t42802 = Value(7.0); Value w_22933 = t42802; Value t42803 = get(t42800, NM(182), SITE(27322)); if (t42803.undef()) t42803 = Value(2.6); Value h4_22934 = t42803; Value t42804 = get(t42800, NM(341), SITE(27323)); if (t42804.undef()) t42804 = ({ Value t42806 = G.STRONG_2149; element(t42806, double(i32((num(({ const Value t42805[] = {s2_22931, Value(1.0)}; call(G.hash_224, undefined, t42805, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_22935 = t42804; Value roof4_22936 = get(t42800, NM(249), SITE(27324)); Value t42807 = get(t42800, NM(204), SITE(27325)); if (t42807.undef()) t42807 = Value(0.0); Value lit6_22937 = t42807; Value t42808 = get(t42800, NM(1543), SITE(27326)); if (t42808.undef()) t42808 = Value(less(({ const Value t42809[] = {s2_22931, Value(2.0)}; call(G.hash_224, undefined, t42809, uint32_t(2)); }), Value(0.5), 0)); Value veranda_22938 = t42808; 
Value rc_22940 = ({ const Value t42811 = roof4_22936; truthy(t42811) ? t42811 : ({ Value t42810 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t42810, double(i32((num(f2597(3.0, s2_22931)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t42812 = P14_22929; ({ const Value t42813[] = {x_22932, Value(0.0), w_22933, h4_22934, ({ const Value t42814[] = {wall4_22935}; call(mat5_22930, undefined, t42814, uint32_t(1)); })}; invoke(t42812, NM(82), SITE(27327), t42813, uint32_t(5)); }); });
if (truthy(({ const Value t42815[] = {P14_22929}; call(G.all2_2153, undefined, t42815, uint32_t(1)); }))) {
(void)({ const Value t42816 = P14_22929; ({ const Value t42817[] = {x_22932, Value(0.0), w_22933, Value(0.45), ({ const Value t42818 = K_22928; ({ const Value t42819[] = {G.BLACK9_2148, Value(0.16)}; invoke(t42818, NM(233), SITE(27328), t42819, uint32_t(2)); }); }), Value(false)}; invoke(t42816, NM(82), SITE(27329), t42817, uint32_t(6)); }); });
}
(void)f2598((num(w_22933) * 0.12), 11.0, K_22928, P14_22929, x_22932, mat5_22930, s2_22931, lit6_22937);
if (less(w_22933, Value(6.0), 1)) {
(void)f2598((num(w_22933) * 0.72), 12.0, K_22928, P14_22929, x_22932, mat5_22930, s2_22931, lit6_22937);
}
(void)({ const Value t42820 = P14_22929; ({ const Value t42821[] = {add(x_22932, Value((num(w_22933) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t42822[] = {({ Value t42823 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t42823, double(i32((num(f2597(5.0, s2_22931)) * 3.0)) | i32(0.0))); })}; call(mat5_22930, undefined, t42822, uint32_t(1)); })}; invoke(t42820, NM(82), SITE(27330), t42821, uint32_t(5)); }); });
(void)({ const Value t42824 = P14_22929; ({ const Value t42825[] = {listed({listed({Value((num(x_22932) - 0.4)), Value((num(h4_22934) - 0.05))}), listed({add(x_22932, Value(0.5)), add(h4_22934, Value(1.15))}), listed({Value((num(add(x_22932, w_22933)) - 0.5)), add(h4_22934, Value(1.15))}), listed({add(add(x_22932, w_22933), Value(0.4)), Value((num(h4_22934) - 0.05))})}), ({ const Value t42826[] = {rc_22940}; call(mat5_22930, undefined, t42826, uint32_t(1)); })}; invoke(t42824, NM(245), SITE(27331), t42825, uint32_t(2)); }); });
if (truthy(({ const Value t42827[] = {P14_22929}; call(G.all2_2153, undefined, t42827, uint32_t(1)); }))) {
{
Value l_22945 = Value(array());
{ double a2_22946 = 1.0;
for (; less(Value(a2_22946), w_22933, 0); (void)(a2_22946 = (a2_22946 + 0.7))) {
(void)({ const Value t42829 = l_22945; ({ const Value t42830[] = {listed({listed({add(x_22932, Value(a2_22946)), h4_22934}), listed({add(x_22932, ({ const Value t42831[] = {Value(0.5), Value((num(w_22933) - 0.5)), Value((a2_22946 / num(w_22933)))}; call(G.mix3_221, undefined, t42831, uint32_t(3)); })), add(h4_22934, Value(1.1))})})}; invoke(t42829, NM(2), SITE(27332), t42830, uint32_t(1)); }); });
} }
(void)({ const Value t42832 = P14_22929; ({ const Value t42833[] = {l_22945, ({ const Value t42834 = K_22928; ({ const Value t42835[] = {G.BLACK9_2148, Value(0.17)}; invoke(t42834, NM(233), SITE(27333), t42835, uint32_t(2)); }); }), Value(0.6)}; invoke(t42832, NM(246), SITE(27334), t42833, uint32_t(3)); }); });
if (less(f2597(6.0, s2_22931), Value(0.5), 0)) {
(void)({ const Value t42836 = P14_22929; ({ const Value t42837[] = {listed({listed({add(x_22932, Value((num(w_22933) * 0.3))), add(h4_22934, Value(0.5))}), listed({add(x_22932, Value((num(w_22933) * 0.34))), add(h4_22934, Value(0.85))}), listed({add(x_22932, Value((num(w_22933) * 0.46))), add(h4_22934, Value(0.8))}), listed({add(x_22932, Value((num(w_22933) * 0.42))), add(h4_22934, Value(0.45))})}), ({ const Value t42838 = K_22928; ({ const Value t42839[] = {G.BLACK9_2148, Value(0.14)}; invoke(t42838, NM(233), SITE(27335), t42839, uint32_t(2)); }); }), Value(false)}; invoke(t42836, NM(245), SITE(27336), t42837, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_22938)) {
{
(void)({ const Value t42840 = P14_22929; ({ const Value t42841[] = {listed({listed({Value((num(x_22932) - 0.3)), Value((num(h4_22934) - 0.3))}), listed({add(x_22932, Value(0.1)), add(h4_22934, Value(0.15))}), listed({Value((num(add(x_22932, w_22933)) - 0.1)), add(h4_22934, Value(0.15))}), listed({add(add(x_22932, w_22933), Value(0.3)), Value((num(h4_22934) - 0.3))})}), ({ const Value t42842[] = {rc_22940}; call(mat5_22930, undefined, t42842, uint32_t(1)); })}; invoke(t42840, NM(245), SITE(27337), t42841, uint32_t(2)); }); });
(void)({ const Value t42843 = P14_22929; ({ const Value t42844[] = {({ const Value t42845 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42846[] = {Value(function(w2599, "", 1, {x_22932, w_22933, h4_22934}, 2))}; invoke(t42845, NM(16), SITE(27338), t42846, uint32_t(1)); }); }), ({ const Value t42847[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_22930, undefined, t42847, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_22929, NM(235), SITE(27339))))))}; invoke(t42843, NM(246), SITE(27340), t42844, uint32_t(3)); }); });
}
}
return undefined;
}
// bad 73623
Value f2761(Value X_24182, Value world_24162) { 
return ({ const Value t45418 = world_24162; ({ const Value t45419[] = {X_24182, Value(function(w2762, "", 1, {}, 2))}; invoke(t45418, NM(302), SITE(28950), t45419, uint32_t(2)); }); });
}
// dome3 75508
Value f2784(double y02_24459, double y12_24460, double k_24461, Value col_24462, Value P14_24437, double a2_24438, double w_24449, Value h4_24439, bool fine_24444) { Globals& G = *now_; 
return ({ const Value t46038 = P14_24437; ({ const Value t46039[] = {listed({listed({Value((a2_24438 - (w_24449 * k_24461))), Value((num(h4_24439) * y02_24459))}), listed({Value((a2_24438 - ((w_24449 * k_24461) * 0.96))), Value((num(h4_24439) * num(({ const Value t46040[] = {Value(y02_24459), Value(y12_24460), Value(0.5)}; call(G.mix3_221, undefined, t46040, uint32_t(3)); })))), Value((a2_24438 - ((w_24449 * k_24461) * 0.34))), Value((num(h4_24439) * num(({ const Value t46041[] = {Value(y02_24459), Value(y12_24460), Value(0.82)}; call(G.mix3_221, undefined, t46041, uint32_t(3)); }))))}), listed({Value((a2_24438 - (w_24449 * 0.035))), Value((num(h4_24439) * y12_24460))}), listed({Value((a2_24438 + (w_24449 * 0.035))), Value((num(h4_24439) * y12_24460))}), listed({Value((a2_24438 + ((w_24449 * k_24461) * 0.34))), Value((num(h4_24439) * num(({ const Value t46042[] = {Value(y02_24459), Value(y12_24460), Value(0.82)}; call(G.mix3_221, undefined, t46042, uint32_t(3)); }))))}), listed({Value((a2_24438 + ((w_24449 * k_24461) * 0.96))), Value((num(h4_24439) * num(({ const Value t46043[] = {Value(y02_24459), Value(y12_24460), Value(0.5)}; call(G.mix3_221, undefined, t46043, uint32_t(3)); })))), Value((a2_24438 + (w_24449 * k_24461))), Value((num(h4_24439) * y02_24459))})}), col_24462, Value(fine_24444)}; invoke(t46038, NM(481), SITE(29281), t46039, uint32_t(3)); }); });
}
// function 75980
Value w2822(const Call& c) { (void)c;   const double fl_24814 = num(c.fn->held_()[0]);  Value __24817 = c[0]; Value e_24818 = c[1]; 
return listed({listed({Value((2.0 + (num(e_24818) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_24818) * 3.6))), Value(((fl_24814 * 3.3) + 1.5))})});
}
// function 77631
Value w2871(const Call& c) { (void)c;   const double X_25272 = num(c.fn->held_()[0]); const double G16_25250 = num(c.fn->held_()[1]); const Value rooms2_25253 = c.fn->held_()[2];  Value q2_25278 = c[0]; 
return Value(((equal(get(q2_25278, NM(56), SITE(30173)), TX(172)) && less(get(q2_25278, NM(108), SITE(30174)), Value(90.0), 0)) && ({ double t47756 = std::fabs(((X_25272 + (G16_25250 / 2.0)) - num(get(q2_25278, NM(77), SITE(30175))))); less(Value(t47756), add(({ const Value t47755 = element(rooms2_25253, get(q2_25278, NM(85), SITE(30176))); truthy(t47755) ? t47755 : Value(11.0); }), Value((G16_25250 / 2.0))), 0); })));
}
// blanketman 78374
Value f2882(Value K_25320, Value X_25321, Value z_25322, Value i_25323, Value dir_25324, Value walk5_25325) { Globals& G = *now_; if (missing(dir_25324)) dir_25324 = Value(1.0); 
(void)({ const Value t47862 = K_25320; ({ const Value t47863[] = {X_25321, z_25322, ({ Obj* t47864 = object(3); copyInto(t47864, ({ const Value t47865 = K_25320; ({ const Value t47866[] = {i_25323}; invoke(t47865, NM(353), SITE(30232), t47866, uint32_t(1)); }); })); t47864->put(NM(114), dir_25324); t47864->put(NM(111), walk5_25325); Value{t47864}; })}; invoke(t47862, NM(125), SITE(30233), t47863, uint32_t(3)); }); });
Value q2_25326 = ({ Value t47867 = G.WOOL_2374; element(t47867, Jmod(double(i32(num(i_25323)) & i32(255.0)), 5.0)); }); Value P14_25327 = ({ const Value t47868[] = {K_25320, X_25321, z_25322, dir_25324, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_25326}; call(G.cloth_2372, undefined, t47868, uint32_t(6)); });
if (less(get(P14_25327, NM(235), SITE(30234)), Value(4.0), 1)) {
(void)({ const Value t47869 = P14_25327; ({ const Value t47870[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t47871 = K_25320; ({ const Value t47872[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t47871, NM(233), SITE(30235), t47872, uint32_t(2)); }); }), Value(1.0)}; invoke(t47869, NM(246), SITE(30236), t47870, uint32_t(3)); }); });
}
(void)({ const Value t47873[] = {K_25320, P14_25327, Value(0.02), Value(1.7)}; call(G.strawhat_2373, undefined, t47873, uint32_t(4)); });
return undefined;
}
// fig 88788
Value w3030(const Call& c) { (void)c;   const Value K_26681 = c.fn->held_()[0]; const double z_26686 = num(c.fn->held_()[1]); const Value Q2_26682 = c.fn->held_()[2]; const Value i_26688 = c.fn->held_()[3];  Value k_26705 = c[0]; Value x_26706 = c[1]; Value y_26707 = c[2]; Value t50962 = c[3]; if (t50962.undef()) t50962 = Value(object()); Value o_26708 = t50962; 
return f3068(K_26681, null, Value(z_26686), ({ Obj* t50963 = object(4); copyInto(t50963, f3065(Value(f3026(k_26705, Q2_26682, i_26688)))); copyInto(t50963, o_26708); t50963->put(NM(49), Value(Jmod(f3026(k_26705, Q2_26682, i_26688), 97.0))); t50963->put(NM(53), listed({x_26706, y_26707})); Value{t50963}; }), MISSING);
}
// function 88837
Value w3037(const Call& c) { (void)c;     Value v2_26768 = c[0]; 
return Value((num(v2_26768) * 0.7));
}
// function 89629
Value w3135(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1];   
return f3146(K_27283, Q2_27284, 48.0, 1.0, 4.2, 74.0);
}
// PX 90535
Value w3224(const Call& c) { (void)c;     Value X_27941 = c[0]; 
return X_27941;
}
// h4 90849
Value f3256(double i_28157, Value C5_28130) { Globals& G = *now_; 
return ({ const Value t54286[] = {get(C5_28130, NM(49), SITE(34155)), Value(i_28157)}; call(G.hash_224, undefined, t54286, uint32_t(2)); });
}
// G16 91376
Value f3270(Value X2_28360, Value K_28347) { 
return ({ const Value t54723 = get(K_28347, NM(119), SITE(34400)); ({ const Value t54724[] = {X2_28360}; invoke(t54723, NM(40), SITE(34401), t54724, uint32_t(1)); }); });
}
// function 91502
Value w3281(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value w_28432 = c.fn->held_()[1];   
return f3293(K_28423, w_28432);
}
// strip5 91509
Value f3283(Value a2_28440, Value b_28441, double d0_28442, double d1_28443, Value col_28444, Value c2_28437, Value p_28438) { 
(void)({ const Value t54939 = c2_28437; invoke(t54939, NM(159), SITE(34504), nullptr, uint32_t(0)); });
(void)({ const Value t54940 = c2_28437; ({ Arr* t54941 = array(1); spread(t54941, ({ const Value t54942[] = {a2_28440, Value(0.02), Value(d0_28442)}; call(p_28438, undefined, t54942, uint32_t(3)); })); const Value t54941r = invoke(t54940, NM(166), SITE(34505), t54941->a, uint32_t(t54941->n)); keep(t54941); t54941r; }); });
(void)({ const Value t54943 = c2_28437; ({ Arr* t54944 = array(1); spread(t54944, ({ const Value t54945[] = {b_28441, Value(0.02), Value(d0_28442)}; call(p_28438, undefined, t54945, uint32_t(3)); })); const Value t54944r = invoke(t54943, NM(165), SITE(34506), t54944->a, uint32_t(t54944->n)); keep(t54944); t54944r; }); });
(void)({ const Value t54946 = c2_28437; ({ Arr* t54947 = array(1); spread(t54947, ({ const Value t54948[] = {b_28441, Value(0.02), Value(d1_28443)}; call(p_28438, undefined, t54948, uint32_t(3)); })); const Value t54947r = invoke(t54946, NM(165), SITE(34507), t54947->a, uint32_t(t54947->n)); keep(t54947); t54947r; }); });
(void)({ const Value t54949 = c2_28437; ({ Arr* t54950 = array(1); spread(t54950, ({ const Value t54951[] = {a2_28440, Value(0.02), Value(d1_28443)}; call(p_28438, undefined, t54951, uint32_t(3)); })); const Value t54950r = invoke(t54949, NM(165), SITE(34508), t54950->a, uint32_t(t54950->n)); keep(t54950); t54950r; }); });
(void)({ const Value t54952 = c2_28437; invoke(t54952, NM(164), SITE(34509), nullptr, uint32_t(0)); });
(void)({ const Value t54953 = col_28444; set(c2_28437, NM(25), t54953, SITE(34510)); t54953; });
(void)({ const Value t54954 = c2_28437; invoke(t54954, NM(161), SITE(34511), nullptr, uint32_t(0)); });
return undefined;
}
// function 94813
Value w3416(const Call& c) { (void)c;   const double a2_29465 = num(c.fn->held_()[0]);  Value __29471 = c[0]; Value e_29472 = c[1]; 
return add(Value(a2_29465), e_29472);
}
// leg3 95078
Value f3438(double a2_29638, double b_29639, Value col_29640, double q2_29641, double lw_29634, Value P14_29629) { if (missing(q2_29641)) q2_29641 = lw_29634; 
Value l_29642 = listed({Value(array()), Value(array())});
{ double h4_29643 = a2_29638;
for (; (h4_29643 <= b_29639); (void)(h4_29643 = (h4_29643 + ((b_29639 - a2_29638) / 8.0)))) {
{
(void)({ const Value t57453 = element(l_29642, 0.0); ({ const Value t57454[] = {listed({Value((-num(f3437(h4_29643)))), Value(h4_29643)})}; invoke(t57453, NM(2), SITE(36093), t57454, uint32_t(1)); }); });
(void)({ const Value t57455 = element(l_29642, 1.0); ({ const Value t57456[] = {listed({f3437(h4_29643), Value(h4_29643)})}; invoke(t57455, NM(2), SITE(36094), t57456, uint32_t(1)); }); });
}
} }
(void)({ const Value t57457 = P14_29629; ({ const Value t57458[] = {l_29642, col_29640, Value(q2_29641)}; invoke(t57457, NM(246), SITE(36095), t57458, uint32_t(3)); }); });
return undefined;
}
// vend 95267
Value f3452(Value K_29763, Value P14_29764, Value a2_29765, Value s2_29766, double w_29767) { Globals& G = *now_; if (missing(w_29767)) w_29767 = 1.02; 
const Value t57838 = K_29763; needObject(t57838); Value L3_29768 = get(t57838, NM(171), SITE(36251)); Value f3_29769 = ({ const Value t57839[] = {K_29763}; call(G.near6_2235, undefined, t57839, uint32_t(1)); }); Value q2_29770 = ({ Value t57841 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t57841, ({ const Value t57840[] = {s2_29766, Value(5.0)}; call(G.mod2_3016, undefined, t57840, uint32_t(2)); })); }); Value n3_29771 = ({ const Value t57842[] = {K_29763}; call(G.eve3_2962, undefined, t57842, uint32_t(1)); });
if (less(n3_29771, Value(0.03), 1)) {
{
(void)({ const Value t57843[] = {K_29763, ({ const Value t57844 = P14_29764; ({ const Value t57845[] = {add(a2_29765, Value((w_29767 / 2.0)))}; invoke(t57844, NM(83), SITE(36252), t57845, uint32_t(1)); }); }), ({ const Value t57846 = P14_29764; ({ const Value t57847[] = {Value(1.1)}; invoke(t57846, NM(241), SITE(36253), t57847, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29764, NM(235), SITE(36254))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_29771)))}; call(G.glow2_2239, undefined, t57843, uint32_t(6)); });
}
}
(void)({ const Value t57848 = P14_29764; ({ const Value t57849[] = {a2_29765, Value(0.06), Value(w_29767), Value(1.78), ({ const Value t57850[] = {q2_29770}; call(f3_29769, undefined, t57850, uint32_t(1)); })}; invoke(t57848, NM(82), SITE(36255), t57849, uint32_t(5)); }); });
(void)({ const Value t57851 = P14_29764; ({ const Value t57852[] = {add(a2_29765, Value(0.07)), Value(0.84), Value((w_29767 - 0.14)), Value(0.9), ({ const Value t57853 = K_29763; ({ const Value t57854[] = {({ const Value t57855 = K_29763; ({ const Value t57856[] = {({ const Value t57857 = L3_29768; ({ const Value t57858[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t57857, NM(267), SITE(36256), t57858, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_29771}; invoke(t57855, NM(234), SITE(36257), t57856, uint32_t(3)); }); })}; invoke(t57853, NM(233), SITE(36258), t57854, uint32_t(1)); }); })}; invoke(t57851, NM(82), SITE(36259), t57852, uint32_t(5)); }); });
if (less(get(P14_29764, NM(235), SITE(36260)), Value(5.0), 1)) {
{
{ double j_29772 = 0.0;
for (; (j_29772 < 3.0); (j_29772 = (j_29772 + 1.0))) {
{ double e_29773 = 0.0;
for (; (e_29773 < 7.0); (e_29773 = (e_29773 + 1.0))) {
(void)({ const Value t57861 = P14_29764; ({ const Value t57862[] = {({ Value t57863 = add(a2_29765, Value(0.1)); add(t57863, Value(((e_29773 * (w_29767 - 0.2)) / 7.0))); }), Value((0.9 + (j_29772 * 0.28))), Value((((w_29767 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t57864[] = {({ Value t57866 = G.BAND_2949; element(t57866, Jmod(double(i32(num(add(Value(({ double t57865 = (e_29773 * 3.0); (t57865 + (j_29772 * 5.0)); })), s2_29766))) & i32(255.0)), 9.0)); })}; call(f3_29769, undefined, t57864, uint32_t(1)); }), Value(false)}; invoke(t57861, NM(82), SITE(36261), t57862, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57867 = P14_29764; ({ const Value t57868[] = {listed({listed({listed({add(a2_29765, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_29765, Value(w_29767))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_29765, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_29765, Value(w_29767))) - 0.07)), Value(1.44)})})}), ({ const Value t57869 = K_29763; ({ const Value t57870[] = {G.BLACK20_2945, Value(0.3)}; invoke(t57869, NM(233), SITE(36262), t57870, uint32_t(2)); }); }), Value(0.6)}; invoke(t57867, NM(246), SITE(36263), t57868, uint32_t(3)); }); });
(void)({ const Value t57871 = P14_29764; ({ const Value t57872[] = {add(a2_29765, Value(0.14)), Value(0.2), Value((w_29767 * 0.56)), Value(0.24), ({ const Value t57873[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_29769, undefined, t57873, uint32_t(1)); }), Value(false)}; invoke(t57871, NM(82), SITE(36264), t57872, uint32_t(6)); }); });
(void)({ const Value t57874 = P14_29764; ({ const Value t57875[] = {add(a2_29765, Value((w_29767 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t57876[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_29769, undefined, t57876, uint32_t(1)); }), Value(false)}; invoke(t57874, NM(82), SITE(36265), t57875, uint32_t(6)); }); });
}
}
return undefined;
}
// strollers 98206
Value f3636(Value K_31101) { Globals& G = *now_; 
Value t_31102 = ({ const Value t61550[] = {K_31101}; call(G.hourOf_2951, undefined, t61550, uint32_t(1)); }); double G16_31103 = 3.6; const Value t61551 = K_31101; needObject(t61551); Value c2_31104 = get(t61551, NM(128), SITE(38012)); Value world_31105 = get(t61551, NM(119), SITE(38013)); Value d_31106 = ({ const Value t61552[] = {K_31101}; call(G.dayOf2_2950, undefined, t61552, uint32_t(1)); }); bool dress8_31107 = less(get(get(K_31101, NM(120), SITE(38014)), NM(103), SITE(38015)), Value(0.1), 0);
double any2_31108 = 0.0;
for (Walk t61553(listed({get(K_31101, NM(117), SITE(38016)), get(K_31101, NM(77), SITE(38017)), get(K_31101, NM(118), SITE(38018))})); t61553.next();) { Value X_31109 = t61553.now();
if (truthy(({ Value t61558 = G.CROWD_3124; element(t61558, ({ Value t61555; t61555 = ({ const Value t61557 = ({ const Value t61556[] = {K_31101, X_31109}; call(G.lookAt2_3019, undefined, t61556, uint32_t(2)); }); if (t61557.none()) goto L61554; get(t61557, NM(91), SITE(38019)); }); L61554: t61555; })); }))) {
(void)(any2_31108 = 1.0);
}
}
if (!truthy(any2_31108)) {
return undefined;
}
{ double row7_31110 = 0.0;
for (; (row7_31110 < 3.0); (row7_31110 = (row7_31110 + 1.0))) {
{ double i_31111 = std::floor(((num(get(K_31101, NM(117), SITE(38020))) - 26.0) / G16_31103)); double e_31112 = std::ceil((num(add(get(K_31101, NM(118), SITE(38021)), Value(26.0))) / G16_31103));
for (; (i_31111 <= e_31112); (i_31111 = (i_31111 + 1.0))) {
{
double s2_31113 = ({ double t61561 = (i_31111 * 3.0); (t61561 + row7_31110); }); Value h4_31114 = ({ const Value t61562[] = {Value(s2_31113), Value(71.0)}; call(G.hash_224, undefined, t61562, uint32_t(2)); }); double X02_31115 = (num(({ double t61564 = i_31111; add(Value(t61564), ({ const Value t61563[] = {Value(s2_31113), Value(72.0)}; call(G.hash_224, undefined, t61563, uint32_t(2)); })); })) * G16_31103); Value look7_31116 = ({ Value t61566; t61566 = ({ const Value t61568 = ({ const Value t61567[] = {K_31101, Value(X02_31115)}; call(G.lookAt2_3019, undefined, t61567, uint32_t(2)); }); if (t61568.none()) goto L61565; get(t61568, NM(91), SITE(38022)); }); L61565: t61566; }); Value n3_31117 = element(G.CROWD_3124, look7_31116);
if (!truthy(n3_31117)) {
continue;
}
Value on13_31118 = ({ const Value t61569[] = {Value((((({ double t61574 = (num(n3_31117) * num(({ const Value t61571 = ({ const Value t61570 = element(G.BUSY_3126, look7_31116); truthy(t61570) ? t61570 : G.DAYTIME_3127; }); ({ const Value t61572[] = {t_31102}; call(t61571, undefined, t61572, uint32_t(1)); }); }))); (t61574 * (1.0 - (0.45 * num(({ const Value t61573[] = {Value((num(get(get(K_31101, NM(120), SITE(38023)), NM(103), SITE(38024))) * 2.0))}; call(G.clamp4_220, undefined, t61573, uint32_t(1)); }))))); }) * 0.62) - num(h4_31114)) * 45.0))}; call(G.clamp4_220, undefined, t61569, uint32_t(1)); });
if ((((((less(on13_31118, Value(0.02), 0) || less(({ const Value t61575 = world_31105; ({ const Value t61576[] = {Value((X02_31115 - 24.0))}; invoke(t61575, NM(401), SITE(38025), t61576, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61577 = world_31105; ({ const Value t61578[] = {Value(X02_31115)}; invoke(t61577, NM(401), SITE(38026), t61578, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61579 = world_31105; ({ const Value t61580[] = {Value((X02_31115 + 24.0))}; invoke(t61579, NM(401), SITE(38027), t61580, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t61582; t61582 = ({ const Value t61584 = ({ const Value t61583[] = {K_31101, Value((X02_31115 - 25.0))}; call(G.lookAt2_3019, undefined, t61583, uint32_t(2)); }); if (t61584.none()) goto L61581; get(t61584, NM(91), SITE(38028)); }); L61581: t61582; }))) || !truthy(({ Value t61586; t61586 = ({ const Value t61588 = ({ const Value t61587[] = {K_31101, Value((X02_31115 + 25.0))}; call(G.lookAt2_3019, undefined, t61587, uint32_t(2)); }); if (t61588.none()) goto L61585; get(t61588, NM(91), SITE(38029)); }); L61585: t61586; })))) {
continue;
}
double dir_31119 = (less(({ const Value t61589[] = {Value(s2_31113), Value(73.0)}; call(G.hash_224, undefined, t61589, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_31120 = less(({ const Value t61590[] = {Value(s2_31113), Value(74.0)}; call(G.hash_224, undefined, t61590, uint32_t(2)); }), Value(0.14), 0); const Value t61594 = listOf((still12_31120 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t61591[] = {get(K_31101, NM(123), SITE(38030)), Value((0.8 + (0.75 * num(({ const Value t61592[] = {Value(s2_31113), Value(75.0)}; call(G.hash_224, undefined, t61592, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t61593[] = {Value(s2_31113), Value(76.0)}; call(G.hash_224, undefined, t61593, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3013, undefined, t61591, uint32_t(5)); }))); Value u_31121 = element(t61594, 0.0); Value a2_31122 = element(t61594, 1.0);
if (((num(a2_31122) * num(on13_31118)) < 0.03)) {
continue;
}
Value g_31123 = get(c2_31104, NM(45), SITE(38031)); double z_31124 = ({ double t61596 = (46.2 - (row7_31110 * 1.35)); (t61596 + (0.5 * num(({ const Value t61595[] = {Value(s2_31113), Value(77.0)}; call(G.hash_224, undefined, t61595, uint32_t(2)); })))); }); double X_31125 = (X02_31115 + (dir_31119 * num(u_31121))); bool pair3_31126 = (!still12_31120 && less(({ const Value t61597[] = {Value(s2_31113), Value(78.0)}; call(G.hash_224, undefined, t61597, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t61598 = ((num(g_31123) * num(a2_31122)) * num(on13_31118)); set(c2_31104, NM(45), Value(t61598), SITE(38032)); t61598; });

if (pair3_31126) {
(void)f3637((X_31125 - (dir_31119 * 0.75)), (s2_31113 + 50021.0), still12_31120, u_31121, look7_31116, dress8_31107, t_31102, K_31101, z_31124, d_31106, dir_31119);
}
(void)f3637(X_31125, s2_31113, still12_31120, u_31121, look7_31116, dress8_31107, t_31102, K_31101, z_31124, d_31106, dir_31119);
(void)({ const Value t61599 = g_31123; set(c2_31104, NM(45), t61599, SITE(38033)); t61599; });
}
} }
} }
return undefined;
}
// plot2 100903
Value f3651(Value sc_31258, Value X_31259, Value n3_31260, Value side7_31261) { Globals& G = *now_; 
Value w_31262 = get(sc_31258, NM(4), SITE(38160)); Value id_31263 = get(get(w_31262, NM(78), SITE(38161)), NM(49), SITE(38162)); Value T4_31264 = element(G.PLOTS_3202, id_31263); Value W8_31265 = ({ Value t61872; t61872 = ({ const Value t61873 = T4_31264; if (t61873.none()) goto L61871; element(t61873, element(G.Z4_3199, n3_31260)); }); L61871: t61872; });
if (((!truthy(W8_31265) || less(element(G.Z4_3199, n3_31260), Value(900.0), 1)) || less(({ const Value t61874 = w_31262; ({ const Value t61875[] = {X_31259, Value(function(w3652, "", 1, {}, 2))}; invoke(t61874, NM(302), SITE(38163), t61875, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_31266 = equal(id_31263, TX(70)); double k_31267 = (less(side7_31261, Value(0.0), 1) ? G.OTHER_3200 : 0.0); Value sd_31268 = get(w_31262, NM(106), SITE(38164));
Box* i_31269 = box(Value(std::floor((num(X_31259) / num(W8_31265)))));
if (less(({ const Value t61876[] = {w_31262, i_31269->v, W8_31265, n3_31260, Value(asia2_31266), Value(k_31267)}; call(G.cross2_3205, undefined, t61876, uint32_t(6)); }), X_31259, 1)) {
(i_31269->v = Value((num(i_31269->v) - 1.0)));
}

Value a2_31271 = ({ const Value t61877[] = {w_31262, i_31269->v, W8_31265, n3_31260, Value(asia2_31266), Value(k_31267)}; call(G.cross2_3205, undefined, t61877, uint32_t(6)); }); Value b_31272 = ({ const Value t61878[] = {w_31262, add(i_31269->v, Value(1.0)), W8_31265, n3_31260, Value(asia2_31266), Value(k_31267)}; call(G.cross2_3205, undefined, t61878, uint32_t(6)); });
if ((less(f3653(0.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260), Value((asia2_31266 ? 0.93 : 0.9)), 1) || less(({ const Value t61879 = get(sc_31258, NM(78), SITE(38165)); ({ const Value t61880[] = {X_31259, element(G.Z4_3199, n3_31260)}; invoke(t61879, NM(306), SITE(38166), t61880, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t61884 = listOf(({ const Value t61881 = (asia2_31266 ? G.crop_6267 : G.crop2_2956); ({ const Value t61882[] = {({ Value t61883 = get(sc_31258, NM(333), SITE(38167)); add(t61883, Value(((num(f3653(1.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) - 0.5) * (asia2_31266 ? 34.0 : 16.0)))); })}; call(t61881, undefined, t61882, uint32_t(1)); }); })); Value c2_31273 = element(t61884, 0.0); Value u_31274 = element(t61884, 1.0);
if ((!asia2_31266 && less(f3653(7.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260), Value(0.1), 0))) {
(void)(c2_31273 = TX(2203));
}
Value q2_31275 = (equal(c2_31273, TX(2203)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_31273, TX(57)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_31273, TX(36)) ? ({ const Value t61885[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_31274))))}; call(G.mixc5_3201, undefined, t61885, uint32_t(3)); }) : (equal(c2_31273, TX(43)) ? (asia2_31266 ? ({ const Value t61886[] = {({ const Value t61887[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_31274}; call(G.mixc5_3201, undefined, t61887, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) * 0.5))}; call(G.mixc5_3201, undefined, t61886, uint32_t(3)); }) : ({ const Value t61888[] = {({ const Value t61889[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t61890[] = {u_31274, Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t61890, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61889, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t61892 = (num(({ const Value t61891[] = {u_31274, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t61891, uint32_t(3)); })) * 0.7); (t61892 + (num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) * 0.12)); }))}; call(G.mixc5_3201, undefined, t61888, uint32_t(3)); })) : (equal(c2_31273, TX(1983)) ? (asia2_31266 ? ({ const Value t61893[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t61894[] = {add(u_31274, Value((0.3 * (num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t61894, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61893, uint32_t(3)); }) : ({ const Value t61895[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61896[] = {add(u_31274, Value((0.3 * (num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t61896, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61895, uint32_t(3)); })) : (asia2_31266 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t61897[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3653(4.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)}; call(G.mixc5_3201, undefined, t61897, uint32_t(3)); })))))));
return listed({(asia2_31266 ? ({ const Value t61898 = sc_31258; ({ const Value t61899[] = {f742(q2_31275, undefined)}; invoke(t61898, NM(350), SITE(38168), t61899, uint32_t(1)); }); }) : f742(q2_31275, undefined)), Value((equal(c2_31273, TX(57)) && less(get(sc_31258, NM(332), SITE(38169)), Value(0.35), 0))), a2_31271, b_31272});
}
// function 102069
Value w3750(const Call& c) { (void)c;     Value u_32044 = c[0]; 
return Value((1.0 - num(u_32044)));
}
// function 104831
Value w3856(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32850 = c[0]; Value X_32851 = c[1]; Value h4_32852 = c[2]; 
(void)f3827(X_32851, 0.74, 0.035, out10_32651, L3_32652, R3_32653);
for (Walk t64201(({ const Value t64204 = listed({listed({L3_32652, Value((-1.85))}), listed({Value((-1.85)), R3_32653})}); invoke(t64204, NM(51), SITE(39263), nullptr, uint32_t(0)); })); t64201.next();) { const Value t64202 = listOf(t64201.now()); Value j_32853 = element(t64202, 0.0); const Value t64203 = listOf(element(t64202, 1.0)); Value o0_32854 = element(t64203, 0.0); Value o1_32855 = element(t64203, 1.0);
{
double v_32856 = (0.965 + (0.07 * num(({ const Value t64205[] = {j_32853}; call(h4_32852, undefined, t64205, uint32_t(1)); }))));
(void)({ const Value t64206 = out10_32651; ({ const Value t64207[] = {made(SHAPE(583), {listed({listed({X_32851, o0_32854}), listed({add(X_32851, Value(8.0)), o0_32854}), listed({add(X_32851, Value(8.0)), o1_32855}), listed({X_32851, o1_32855})}), listed({Value(v_32856), Value(v_32856), Value(v_32856)})})}; invoke(t64206, NM(2), SITE(39264), t64207, uint32_t(1)); }); });
if (less(({ const Value t64208[] = {j_32853, Value(1.0)}; call(h4_32852, undefined, t64208, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64213 = add(X_32851, Value((6.0 * num(({ const Value t64209[] = {j_32853, Value(2.0)}; call(h4_32852, undefined, t64209, uint32_t(2)); }))))); Value t64214 = add(o0_32854, Value((3.6 * num(({ const Value t64210[] = {j_32853, Value(3.0)}; call(h4_32852, undefined, t64210, uint32_t(2)); }))))); double t64215 = (0.5 + (1.4 * num(({ const Value t64211[] = {j_32853, Value(4.0)}; call(h4_32852, undefined, t64211, uint32_t(2)); })))); double t64216 = (0.3 + (0.8 * num(({ const Value t64212[] = {j_32853, Value(5.0)}; call(h4_32852, undefined, t64212, uint32_t(2)); })))); f3824(t64213, t64214, t64215, t64216, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_32651); });
}
}
}
return undefined;
}
// canopy3 105268
Value f3901(Value s2_33190, Value o_33191, Value g_33192, Value R3_33179, Value W8_33180, Value box10_33177, double IN3_33185, Value L3_33170, Value a2_33174, Value roof4_33183, Value sc_33171, Value flat10_33176, Value top2_33184) { 
Value y_33193 = add(g_33192, Value(2.4)); Value pole2_33194 = (truthy(get(R3_33179, NM(893), SITE(39507))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f3903(W8_33180, 0.8));
for (Walk t64752(listed({Value((-1.5)), Value(1.5)})); t64752.next();) { Value x2_33202 = t64752.now();
for (Walk t64753(listed({Value((-1.02)), Value(1.02)})); t64753.next();) { Value z2_33203 = t64753.now();
(void)({ const Value t64754[] = {Value((num(add(s2_33190, x2_33202)) - 0.05)), add(add(s2_33190, x2_33202), Value(0.05)), Value((num(add(o_33191, z2_33203)) - 0.05)), add(add(o_33191, z2_33203), Value(0.05)), Value((num(g_33192) - IN3_33185)), y_33193, pole2_33194}; call(box10_33177, undefined, t64754, uint32_t(7)); });
}
}
if (truthy(get(R3_33179, NM(893), SITE(39508)))) {
{
double N8_33204 = 6.0; Value c2_33206 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_33208 = 0.0;
for (; (e2_33208 < N8_33204); (e2_33208 = (e2_33208 + 1.0))) {
{
double u_33209 = (((e2_33208 / N8_33204) * 2.0) - 1.0); double v_33210 = ((((e2_33208 + 1.0) / N8_33204) * 2.0) - 1.0); Value s0_33211 = add(s2_33190, Value((u_33209 * 1.95))); Value s1_33212 = add(s2_33190, Value((v_33210 * 1.95))); Value q0_33213 = f3902(u_33209, g_33192); Value q1_33214 = f3902(v_33210, g_33192); double k_33215 = (0.9 + (0.1 * double(i32(e2_33208) & i32(1.0))));
(void)({ const Value t64756 = L3_33170; ({ const Value t64757[] = {({ const Value t64758[] = {s0_33211, Value((num(o_33191) - 1.25)), add(q0_33213, Value(0.36))}; call(a2_33174, undefined, t64758, uint32_t(3)); }), ({ const Value t64759[] = {s0_33211, add(o_33191, Value(1.25)), add(q0_33213, Value(0.36))}; call(a2_33174, undefined, t64759, uint32_t(3)); }), ({ const Value t64760[] = {s1_33212, add(o_33191, Value(1.25)), add(q1_33214, Value(0.36))}; call(a2_33174, undefined, t64760, uint32_t(3)); }), ({ const Value t64761[] = {s1_33212, Value((num(o_33191) - 1.25)), add(q1_33214, Value(0.36))}; call(a2_33174, undefined, t64761, uint32_t(3)); }), f3903(c2_33206, (k_33215 * 1.08)), Value(3.0)}; invoke(t64756, NM(1625), SITE(39509), t64757, uint32_t(6)); }); });
(void)({ const Value t64762 = L3_33170; ({ const Value t64763[] = {({ const Value t64764[] = {s1_33212, Value((num(o_33191) - 1.25)), q1_33214}; call(a2_33174, undefined, t64764, uint32_t(3)); }), ({ const Value t64765[] = {s1_33212, add(o_33191, Value(1.25)), q1_33214}; call(a2_33174, undefined, t64765, uint32_t(3)); }), ({ const Value t64766[] = {s0_33211, add(o_33191, Value(1.25)), q0_33213}; call(a2_33174, undefined, t64766, uint32_t(3)); }), ({ const Value t64767[] = {s0_33211, Value((num(o_33191) - 1.25)), q0_33213}; call(a2_33174, undefined, t64767, uint32_t(3)); }), f3903(c2_33206, 0.5), Value(3.0)}; invoke(t64762, NM(1625), SITE(39510), t64763, uint32_t(6)); }); });
for (Walk t64768(listed({Value((-1.25)), Value(1.25)})); t64768.next();) { Value z2_33216 = t64768.now();
(void)({ const Value t64769 = L3_33170; ({ const Value t64770[] = {({ const Value t64771[] = {s1_33212, add(o_33191, z2_33216), q1_33214}; call(a2_33174, undefined, t64771, uint32_t(3)); }), ({ const Value t64772[] = {s0_33211, add(o_33191, z2_33216), q0_33213}; call(a2_33174, undefined, t64772, uint32_t(3)); }), ({ const Value t64773[] = {s0_33211, add(o_33191, z2_33216), add(q0_33213, Value(0.36))}; call(a2_33174, undefined, t64773, uint32_t(3)); }), ({ const Value t64774[] = {s1_33212, add(o_33191, z2_33216), add(q1_33214, Value(0.36))}; call(a2_33174, undefined, t64774, uint32_t(3)); }), f3903(c2_33206, (k_33215 * 0.86)), Value(3.0)}; invoke(t64769, NM(1625), SITE(39511), t64770, uint32_t(6)); }); });
}
}
} }
for (Walk t64775(listed({Value((-1.95)), Value(1.95)})); t64775.next();) { Value x2_33217 = t64775.now();
(void)({ const Value t64776 = L3_33170; ({ const Value t64777[] = {({ const Value t64778[] = {add(s2_33190, x2_33217), Value((num(o_33191) - 1.25)), f3902(1.0, g_33192)}; call(a2_33174, undefined, t64778, uint32_t(3)); }), ({ const Value t64779[] = {add(s2_33190, x2_33217), add(o_33191, Value(1.25)), f3902(1.0, g_33192)}; call(a2_33174, undefined, t64779, uint32_t(3)); }), ({ const Value t64780[] = {add(s2_33190, x2_33217), add(o_33191, Value(1.25)), add(f3902(1.0, g_33192), Value(0.36))}; call(a2_33174, undefined, t64780, uint32_t(3)); }), ({ const Value t64781[] = {add(s2_33190, x2_33217), Value((num(o_33191) - 1.25)), add(f3902(1.0, g_33192), Value(0.36))}; call(a2_33174, undefined, t64781, uint32_t(3)); }), f3903(c2_33206, 0.8), Value(3.0)}; invoke(t64776, NM(1625), SITE(39512), t64777, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R3_33179, NM(315), SITE(39513)), TX(162))) {
{
(void)({ const Value t64782[] = {Value((num(s2_33190) - 2.15)), add(s2_33190, Value(2.15)), Value((num(o_33191) - 1.3)), add(o_33191, Value(1.3)), y_33193, add(y_33193, Value(0.2)), roof4_33183}; call(box10_33177, undefined, t64782, uint32_t(7)); });
if (less(get(sc_33171, NM(332), SITE(39514)), Value(0.2), 1)) {
(void)({ const Value t64783[] = {Value((num(s2_33190) - 2.15)), add(s2_33190, Value(2.15)), Value((num(o_33191) - 1.3)), add(o_33191, Value(1.3)), top2_33184, add(y_33193, Value(0.22))}; call(flat10_33176, undefined, t64783, uint32_t(6)); });
}
return undefined;
}
}
double x_33195 = 2.3; double z_33196 = 1.4; double th2_33197 = (equal(get(R3_33179, NM(315), SITE(39515)), TX(667)) ? 0.16 : 0.08); double h4_33198 = (equal(get(R3_33179, NM(315), SITE(39516)), TX(667)) ? 1.05 : 0.72); double r_33199 = (equal(get(R3_33179, NM(315), SITE(39517)), TX(667)) ? 0.7 : 1.6); Value e_33200 = add(y_33193, Value(th2_33197)); Value t_33201 = add(e_33200, Value(h4_33198));
(void)({ const Value t64784[] = {Value((num(s2_33190) - x_33195)), add(s2_33190, Value(x_33195)), Value((num(o_33191) - z_33196)), add(o_33191, Value(z_33196)), y_33193, e_33200, f3903(roof4_33183, 0.62)}; call(box10_33177, undefined, t64784, uint32_t(7)); });
(void)({ const Value t64785 = L3_33170; ({ const Value t64786[] = {({ const Value t64787[] = {add(s2_33190, Value(x_33195)), Value((num(o_33191) - z_33196)), e_33200}; call(a2_33174, undefined, t64787, uint32_t(3)); }), ({ const Value t64788[] = {Value((num(s2_33190) - x_33195)), Value((num(o_33191) - z_33196)), e_33200}; call(a2_33174, undefined, t64788, uint32_t(3)); }), ({ const Value t64789[] = {Value((num(s2_33190) - r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64789, uint32_t(3)); }), ({ const Value t64790[] = {add(s2_33190, Value(r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64790, uint32_t(3)); }), top2_33184, Value(3.0)}; invoke(t64785, NM(1625), SITE(39518), t64786, uint32_t(6)); }); });
(void)({ const Value t64791 = L3_33170; ({ const Value t64792[] = {({ const Value t64793[] = {Value((num(s2_33190) - x_33195)), add(o_33191, Value(z_33196)), e_33200}; call(a2_33174, undefined, t64793, uint32_t(3)); }), ({ const Value t64794[] = {add(s2_33190, Value(x_33195)), add(o_33191, Value(z_33196)), e_33200}; call(a2_33174, undefined, t64794, uint32_t(3)); }), ({ const Value t64795[] = {add(s2_33190, Value(r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64795, uint32_t(3)); }), ({ const Value t64796[] = {Value((num(s2_33190) - r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64796, uint32_t(3)); }), f3903(top2_33184, 0.82), Value(3.0)}; invoke(t64791, NM(1625), SITE(39519), t64792, uint32_t(6)); }); });
for (Walk t64797(listed({Value((-1.0)), Value(1.0)})); t64797.next();) { Value k_33218 = t64797.now();
(void)({ const Value t64798 = L3_33170; ({ const Value t64799[] = {({ const Value t64800[] = {add(s2_33190, Value((num(k_33218) * x_33195))), Value((num(o_33191) - z_33196)), e_33200}; call(a2_33174, undefined, t64800, uint32_t(3)); }), ({ const Value t64801[] = {add(s2_33190, Value((num(k_33218) * x_33195))), add(o_33191, Value(z_33196)), e_33200}; call(a2_33174, undefined, t64801, uint32_t(3)); }), ({ const Value t64802[] = {add(s2_33190, Value((num(k_33218) * r_33199))), o_33191, t_33201}; call(a2_33174, undefined, t64802, uint32_t(3)); }), ({ const Value t64803[] = {add(s2_33190, Value((num(k_33218) * r_33199))), o_33191, t_33201}; call(a2_33174, undefined, t64803, uint32_t(3)); }), f3903(top2_33184, 0.9), Value(3.0)}; invoke(t64798, NM(1625), SITE(39520), t64799, uint32_t(6)); }); });
}
if (equal(get(R3_33179, NM(315), SITE(39521)), TX(627))) {
(void)({ const Value t64804[] = {Value(((num(s2_33190) - r_33199) - 0.15)), add(add(s2_33190, Value(r_33199)), Value(0.15)), Value((num(o_33191) - 0.09)), add(o_33191, Value(0.09)), Value((num(t_33201) - 0.05)), add(t_33201, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_33177, undefined, t64804, uint32_t(7)); });
}
return undefined;
}
// depth 107215
Value f3934(Value s2_33462, Value H6_33463) { Globals& G = *now_; 
const Value t65388 = s2_33462; needObject(t65388); Value w_33464 = get(t65388, NM(4), SITE(40081)); Value h4_33465 = get(t65388, NM(182), SITE(40082)); Value r_33466 = get(t65388, NM(249), SITE(40083)); bool apex_33467 = (({ Value t65389 = get(s2_33462, NM(13), SITE(40084)); less(t65389, Value((0.3 * num(get(s2_33462, NM(450), SITE(40085))))), 0); }) && less(lengthOf(get(s2_33462, NM(221), SITE(40086)), SITE(40087)), Value(4.0), 1));
Value dome3_33468 = ({ const Value t65396 = ({ const Value t65393 = ({ const Value t65392 = ({ const Value t65390 = r_33466; !truthy(t65390) ? t65390 : get(r_33466, NM(15), SITE(40088)); }); !truthy(t65392) ? t65392 : Value(({ Value t65391 = get(r_33466, NM(182), SITE(40089)); less(t65391, Value((0.62 * num(get(r_33466, NM(4), SITE(40090))))), 0); })); }); !truthy(t65393) ? t65393 : Value(less(h4_33465, Value((1.4 * num(w_33464))), 1)); }); !truthy(t65396) ? t65396 : Value(({ Value t65395 = ({ const Value t65394[] = {Value((num(get(r_33466, NM(4), SITE(40091))) - num(w_33464)))}; call(G.abs10_3401, undefined, t65394, uint32_t(1)); }); less(t65395, Value((0.25 * num(w_33464))), 0); })); });
bool cone5_33469 = ((((((!truthy(r_33466) && !truthy(get(s2_33462, NM(1169), SITE(40092)))) && less(w_33464, Value(11.0), 0)) && less(h4_33465, Value((0.85 * num(w_33464))), 1)) && ({ Value t65397 = get(s2_33462, NM(13), SITE(40093)); less(t65397, Value((0.2 * num(w_33464))), 0); })) && less(lengthOf(get(s2_33462, NM(221), SITE(40094)), SITE(40095)), Value(9.0), 0)) && less(get(s2_33462, NM(161), SITE(40096)), Value(0.62), 0));
(void)({ const Value t65414 = (truthy(({ const Value t65413 = ({ const Value t65401 = ({ const Value t65399 = ({ const Value t65398 = get(s2_33462, NM(255), SITE(40097)); truthy(t65398) ? t65398 : dome3_33468; }); truthy(t65399) ? t65399 : Value(cone5_33469); }); truthy(t65401) ? t65401 : Value(((({ Value t65400 = get(H6_33463, NM(15), SITE(40098)); !equal(t65400, ({ 0.0; undefined; })); }) && less(h4_33465, get(H6_33463, NM(15), SITE(40099)), 3)) && less(w_33464, Value(200.0), 0))); }); truthy(t65413) ? t65413 : ({ const Value t65412 = ({ const Value t65410 = ({ const Value t65409 = ({ const Value t65403 = ({ const bool t65402 = !less(get(H6_33463, NM(15), SITE(40100)), h4_33465, 1); !t65402 ? Value(t65402) : get(s2_33462, NM(15), SITE(40101)); }); !truthy(t65403) ? t65403 : Value(!equal(get(s2_33462, NM(1713), SITE(40102)), TX(2414))); }); !truthy(t65409) ? t65409 : Value(({ Value t65408 = ({ const Value t65404[] = {Value(({ Value t65407 = ({ Value t65405 = get(s2_33462, NM(222), SITE(40103)); add(t65405, get(s2_33462, NM(223), SITE(40104))); }); (num(t65407) - (2.0 * num(({ const Value t65406[] = {get(s2_33462, NM(221), SITE(40105))}; call(G.middle2_3415, undefined, t65406, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65404, uint32_t(1)); }); less(t65408, Value((0.12 * num(w_33464))), 0); })); }); !truthy(t65410) ? t65410 : Value(!((equal(get(s2_33462, NM(1713), SITE(40106)), TX(61)) && less(w_33464, Value(14.0), 1)) && less(w_33464, Value((1.5 * num(h4_33465))), 1))); }); !truthy(t65412) ? t65412 : Value(({ Value t65411 = get(s2_33462, NM(13), SITE(40107)); less(t65411, Value((num(get(s2_33462, NM(450), SITE(40108))) * 1.05)), 0); })); }); })) ? TX(1857) : TX(2416)); set(s2_33462, NM(56), t65414, SITE(40109)); t65414; });
if (truthy(({ const bool t65417 = equal(get(s2_33462, NM(1713), SITE(40110)), TX(61)); !t65417 ? Value(t65417) : ({ const Value t65416 = get(H6_33463, NM(1718), SITE(40111)); truthy(t65416) ? t65416 : Value((((({ Value t65415 = get(s2_33462, NM(13), SITE(40112)); less(t65415, Value((1.03 * num(get(s2_33462, NM(450), SITE(40113))))), 1); }) && less(w_33464, Value((2.6 * num(h4_33465))), 1)) && less(w_33464, Value(5.0), 1)) && !truthy(r_33466))); }); }))) {
{
(void)({ const Value t65418 = TX(2417); set(s2_33462, NM(56), t65418, SITE(40114)); t65418; });
(void)({ const Value t65421 = ({ const Value t65420 = get(H6_33463, NM(862), SITE(40115)); truthy(t65420) ? t65420 : ({ const Value t65419[] = {Value((0.2 * num(w_33464))), Value(1.5), Value(34.0)}; call(G.clamp4_220, undefined, t65419, uint32_t(3)); }); }); set(s2_33462, NM(862), t65421, SITE(40116)); t65421; });
return undefined;
}
}
if (truthy(({ const bool t65432 = (!truthy(r_33466) && equal(get(s2_33462, NM(1713), SITE(40117)), TX(61))); !t65432 ? Value(t65432) : ({ const Value t65431 = ({ const Value t65429 = ({ const Value t65423 = ({ const Value t65422 = get(H6_33463, NM(1347), SITE(40118)); !truthy(t65422) ? t65422 : Value(less(h4_33465, get(H6_33463, NM(1347), SITE(40119)), 3)); }); !truthy(t65423) ? t65423 : Value(less(w_33464, Value(24.0), 1)); }); truthy(t65429) ? t65429 : ({ const Value t65428 = ({ const Value t65426 = ({ const Value t65425 = ({ const Value t65424[] = {get(s2_33462, NM(128), SITE(40120))}; call(G.green3_3408, undefined, t65424, uint32_t(1)); }); !truthy(t65425) ? t65425 : Value(less(w_33464, Value(30.0), 1)); }); !truthy(t65426) ? t65426 : Value(less(h4_33465, Value(4.0), 1)); }); !truthy(t65428) ? t65428 : Value(({ Value t65427 = get(s2_33462, NM(13), SITE(40121)); less(t65427, Value((0.93 * num(get(s2_33462, NM(450), SITE(40122))))), 0); })); }); }); truthy(t65431) ? t65431 : Value((((less(w_33464, Value(14.0), 1) && less(get(s2_33462, NM(161), SITE(40123)), Value(0.56), 0)) && ({ Value t65430 = get(s2_33462, NM(13), SITE(40124)); less(t65430, Value((0.12 * num(w_33464))), 0); })) && less(lengthOf(get(s2_33462, NM(221), SITE(40125)), SITE(40126)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t65433 = TX(631); set(s2_33462, NM(56), t65433, SITE(40127)); t65433; });
(void)({ const Value t65436 = ({ const Value t65435 = get(H6_33463, NM(862), SITE(40128)); truthy(t65435) ? t65435 : ({ const Value t65434[] = {Value((((less(get(s2_33462, NM(161), SITE(40129)), Value(0.56), 0) || (less(get(s2_33462, NM(161), SITE(40130)), Value(0.64), 0) && less(lengthOf(get(s2_33462, NM(221), SITE(40131)), SITE(40132)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_33464))), Value(10.0), Value(260.0)}; call(G.clamp4_220, undefined, t65434, uint32_t(3)); }); }); set(s2_33462, NM(862), t65436, SITE(40133)); t65436; });
return undefined;
}
}
if (equal(get(s2_33462, NM(56), SITE(40134)), TX(1857))) {
(void)({ const Value t65437 = w_33464; set(s2_33462, NM(862), t65437, SITE(40135)); t65437; });
} else {
if (equal(get(s2_33462, NM(1713), SITE(40136)), TX(2414))) {
(void)({ const Value t65439 = ({ const Value t65438 = get(H6_33463, NM(573), SITE(40137)); truthy(t65438) ? t65438 : Value(0.3); }); set(s2_33462, NM(862), t65439, SITE(40138)); t65439; });
} else {
if (equal(get(s2_33462, NM(1713), SITE(40139)), TX(1779))) {
(void)({ const Value t65440 = w_33464; set(s2_33462, NM(862), t65440, SITE(40140)); t65440; });
} else {
if (truthy(r_33466)) {
{
Value rise_33470 = get(r_33466, NM(182), SITE(40141));
if (truthy(({ const Value t65447 = ({ const Value t65441 = get(r_33466, NM(15), SITE(40142)); !truthy(t65441) ? t65441 : Value(less(get(r_33466, NM(4), SITE(40143)), Value(26.0), 0)); }); !truthy(t65447) ? t65447 : Value(({ Value t65446 = ({ const Value t65442[] = {Value(({ Value t65445 = ({ Value t65443 = get(r_33466, NM(222), SITE(40144)); add(t65443, get(r_33466, NM(223), SITE(40145))); }); (num(t65445) - (2.0 * num(({ const Value t65444[] = {get(r_33466, NM(221), SITE(40146))}; call(G.middle2_3415, undefined, t65444, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65442, uint32_t(1)); }); less(t65446, Value((0.1 * num(get(r_33466, NM(4), SITE(40147))))), 0); })); }))) { (void)({ const Value t65448 = TX(1857); set(r_33466, NM(56), t65448, SITE(40148)); t65448; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t65458 = ({ const bool t65452 = ((({ Value t65449 = get(r_33466, NM(182), SITE(40149)); less(t65449, Value((0.9 * num(get(r_33466, NM(4), SITE(40150))))), 1); }) && less(get(r_33466, NM(4), SITE(40151)), Value(26.0), 0)) && ({ Value t65450 = get(r_33466, NM(13), SITE(40152)); less(t65450, Value((0.9 * num(get(r_33466, NM(450), SITE(40153))))), 0); })); !t65452 ? Value(t65452) : ({ const Value t65451[] = {r_33466}; call(G.taper2_3414, undefined, t65451, uint32_t(1)); }); }); !truthy(t65458) ? t65458 : Value(({ Value t65457 = ({ const Value t65453[] = {Value(({ Value t65456 = ({ Value t65454 = get(r_33466, NM(222), SITE(40154)); add(t65454, get(r_33466, NM(223), SITE(40155))); }); (num(t65456) - (2.0 * num(({ const Value t65455[] = {get(r_33466, NM(221), SITE(40156))}; call(G.middle2_3415, undefined, t65455, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65453, uint32_t(1)); }); less(t65457, Value((0.1 * num(get(r_33466, NM(4), SITE(40157))))), 0); })); }))) {
(void)({ const Value t65459 = TX(1857); set(r_33466, NM(56), t65459, SITE(40158)); t65459; });
}
(void)({ const Value t65462 = ((equal(get(r_33466, NM(56), SITE(40159)), TX(1857)) || (({ Value t65461 = get(r_33466, NM(13), SITE(40160)); less(t65461, Value((0.24 * num(get(r_33466, NM(450), SITE(40161))))), 0); }) && (less(w_33464, Value(9.0), 0) || less(h4_33465, Value((1.3 * num(w_33464))), 1)))) ? w_33464 : ({ const Value t65460[] = {Value((2.35 * num(rise_33470))), Value(Jmin(4.2, num(w_33464))), Value(Jmax(6.0, Jmin((1.15 * num(w_33464)), 30.0)))}; call(G.clamp4_220, undefined, t65460, uint32_t(3)); })); set(s2_33462, NM(862), t65462, SITE(40162)); t65462; });
}
} else {
if (apex_33467) {
(void)({ const Value t65464 = ({ const Value t65463[] = {Value((1.35 * num(w_33464))), Value(3.0), Value(40.0)}; call(G.clamp4_220, undefined, t65463, uint32_t(3)); }); set(s2_33462, NM(862), t65464, SITE(40163)); t65464; });
} else {
(void)({ const Value t65467 = (less(h4_33465, Value((1.35 * num(w_33464))), 1) ? ({ const Value t65465[] = {w_33464, Value(0.4), Value(55.0)}; call(G.clamp4_220, undefined, t65465, uint32_t(3)); }) : ({ const Value t65466[] = {Value((0.62 * num(w_33464))), Value(1.6), Value((less(w_33464, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_220, undefined, t65466, uint32_t(3)); })); set(s2_33462, NM(862), t65467, SITE(40164)); t65467; });
}
}
}
}
}
if (truthy(({ const Value t65470 = ({ const Value t65469 = ({ const Value t65468 = get(H6_33463, NM(1549), SITE(40165)); !truthy(t65468) ? t65468 : Value(equal(get(s2_33462, NM(1713), SITE(40166)), TX(61))); }); !truthy(t65469) ? t65469 : Value(equal(get(s2_33462, NM(56), SITE(40167)), TX(2416))); }); !truthy(t65470) ? t65470 : Value(less(w_33464, Value(2.2), 1)); }))) {
(void)({ const double t65472 = ({ Value t65471 = get(s2_33462, NM(862), SITE(40168)); Jmax(num(t65471), num(get(H6_33463, NM(1549), SITE(40169)))); }); set(s2_33462, NM(862), Value(t65472), SITE(40170)); t65472; });
}
if (truthy(get(H6_33463, NM(127), SITE(40171)))) {
(void)({ const double t65474 = ({ Value t65473 = get(s2_33462, NM(862), SITE(40172)); Jmin(num(t65473), num(get(H6_33463, NM(127), SITE(40173)))); }); set(s2_33462, NM(862), Value(t65474), SITE(40174)); t65474; });
}
if (truthy(({ const Value t65475 = get(H6_33463, NM(862), SITE(40175)); !truthy(t65475) ? t65475 : Value(!(equal(get(s2_33462, NM(1713), SITE(40176)), TX(2414)) && less(get(H6_33463, NM(862), SITE(40177)), Value(5.0), 1))); }))) {
(void)({ const Value t65476 = get(H6_33463, NM(862), SITE(40178)); set(s2_33462, NM(862), t65476, SITE(40179)); t65476; });
}
return undefined;
}
// function 107302
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33514 = c.fn->held_()[0]; const double G16_33497 = num(c.fn->held_()[1]);  Value e_33521 = c[0]; 
return (less(({ const Value t65587[] = {Value(({ Value t65588 = element(e_33521, 1.0); (num(t65588) - num(get(s2_33514, NM(225), SITE(40295)))); }))}; call(G.abs10_3401, undefined, t65587, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_33521, 0.0), Value((num(element(e_33521, 1.0)) - G16_33497))}) : e_33521);
}
// hw 107559
double f3971(Value x_33657, Value s2_33579, Box* D9_33592) { Globals& G = *now_; 
Value u_33658 = ({ const Value t66011[] = {Value(({ double t66012 = (num(x_33657) - num(get(s2_33579, NM(222), SITE(40689)))); (t66012 / num(get(s2_33579, NM(4), SITE(40690)))); }))}; call(G.clamp4_220, undefined, t66011, uint32_t(1)); });
return ({ double t66013 = (num(D9_33592->v) / 2.0); (t66013 * Jmin(1.0, (Jpow((Jmin(num(u_33658), ((1.0 - num(u_33658)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// uv 107720
Value f4015(Value a2_33874, Value y_33875, Value b_33876, Box* B12_33591, Value s2_33579, Value U2_33569, Value sx_33869, Value c0_33563, Value c1_33564, Value card3_33558, double W8_33567, double T4_33568) { 
double t_33877 = ({ double t66151 = (num(b_33876) - num(B12_33591->v)); Jmod(t66151, (2.0 * num(get(s2_33579, NM(4), SITE(40787))))); });
if (({ double t66152 = t_33877; less(Value(t66152), get(s2_33579, NM(4), SITE(40788)), 1); })) {
(void)(t_33877 = ({ double t66153 = (2.0 * num(get(s2_33579, NM(4), SITE(40789)))); (t66153 - t_33877); }));
}
return f3959(((less(sx_33869, Value(0.0), 1) ? less(get(s2_33579, NM(222), SITE(40792)), c0_33563, 0) : less(get(s2_33579, NM(223), SITE(40793)), c1_33564, 2)) ? Value(({ Value t66154 = get(s2_33579, NM(223), SITE(40790)); (num(t66154) - t_33877); })) : ({ Value t66155 = get(s2_33579, NM(222), SITE(40791)); add(t66155, Value(t_33877)); })), y_33875, card3_33558, W8_33567, T4_33568);
}
Value w4015(const Call& c) { (void)c; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_33579 = c.fn->held_()[1]; const Value U2_33569 = c.fn->held_()[2]; const Value sx_33869 = c.fn->held_()[3]; const Value c0_33563 = c.fn->held_()[4]; const Value c1_33564 = c.fn->held_()[5]; const Value card3_33558 = c.fn->held_()[6]; const double W8_33567 = num(c.fn->held_()[7]); const double T4_33568 = num(c.fn->held_()[8]); return Value(f4015(c[0], c[1], c[2], B12_33591, s2_33579, U2_33569, sx_33869, c0_33563, c1_33564, card3_33558, W8_33567, T4_33568)); }
// function 107815
Value w4033(const Call& c) { (void)c;     Value a2_33979 = c[0]; Value q2_33980 = c[1]; 
return listed({Value(({ Value t66320 = element(a2_33979, 0.0); Jmin(num(t66320), num(element(q2_33980, 0.0))); })), Value(({ Value t66321 = element(a2_33979, 1.0); Jmin(num(t66321), num(element(q2_33980, 1.0))); })), Value(({ Value t66322 = element(a2_33979, 2.0); Jmax(num(t66322), num(element(q2_33980, 2.0))); })), Value(({ Value t66323 = element(a2_33979, 3.0); Jmax(num(t66323), num(element(q2_33980, 3.0))); }))});
}
// hall5 109414
double f4193(double n3_34915, Value s2_34916) { Globals& G = *now_; 
return ((less(s2_34916, Value(0.0), 0) && (n3_34915 == 1.0)) ? 0.0 : ((less(s2_34916, Value(0.0), 0) && (n3_34915 == 0.0)) ? 1.0 : ((less(({ const Value t68090[] = {Value(5.0), Value(n3_34915), add(s2_34916, Value(2.0))}; call(G.hash_224, undefined, t68090, uint32_t(3)); }), Value(0.3), 0) && ((n3_34915 * G.G12_3509) < 330.0)) ? 2.0 : 1.0)));
}
// tone3 109729
Value f4208(Value q2_35084, Value K_35078, Value L3_35079) { Globals& G = *now_; 
return ({ const Value t68254 = K_35078; ({ const Value t68255[] = {({ const Value t68256 = K_35078; ({ const Value t68257[] = {({ const Value t68258 = L3_35079; ({ const Value t68259[] = {({ const Value t68260[] = {q2_35084}; call(G.hex3_1624, undefined, t68260, uint32_t(1)); })}; invoke(t68258, NM(267), SITE(42233), t68259, uint32_t(1)); }); }), get(L3_35079, NM(78), SITE(42234)), Value((0.3 * num(get(L3_35079, NM(203), SITE(42235)))))}; invoke(t68256, NM(234), SITE(42236), t68257, uint32_t(3)); }); })}; invoke(t68254, NM(233), SITE(42237), t68255, uint32_t(1)); }); });
}
Value w4208(const Call& c) { (void)c; const Value K_35078 = c.fn->held_()[0]; const Value L3_35079 = c.fn->held_()[1]; return Value(f4208(c[0], K_35078, L3_35079)); }
// q2 109918
Value f4235(Value v_35238, Value K_35235, Value L3_35236) { 
return ({ const Value t68607 = K_35235; ({ const Value t68608[] = {({ const Value t68609 = K_35235; ({ const Value t68610[] = {({ const Value t68611 = L3_35236; ({ const Value t68612[] = {v_35238}; invoke(t68611, NM(267), SITE(42505), t68612, uint32_t(1)); }); }), get(L3_35236, NM(78), SITE(42506)), Value((0.5 * (1.0 - num(get(L3_35236, NM(263), SITE(42507))))))}; invoke(t68609, NM(234), SITE(42508), t68610, uint32_t(3)); }); })}; invoke(t68607, NM(233), SITE(42509), t68608, uint32_t(1)); }); });
}
// function 112920
Value w4356(const Call& c) { (void)c;     Value v_35989 = c[0]; 
return v_35989;
}
// at 113007
Value w4376(const Call& c) { Globals& G = *now_; (void)c;   const double k_36033 = num(c.fn->held_()[0]); const double W8_36034 = num(c.fn->held_()[1]); const Value top2_36038 = c.fn->held_()[2]; const Value low9_36039 = c.fn->held_()[3];  Value x_36055 = c[0]; 
Value i_36056 = ({ const Value t69619[] = {Value(Jround(((num(x_36055) * k_36033) + 4.0))), Value(4.0), Value((W8_36034 - 5.0))}; call(G.clamp4_220, undefined, t69619, uint32_t(3)); });
Value t_36057 = element(top2_36038, i_36056);
for (Walk t69620(listed({Value((num(i_36056) - 1.0)), add(i_36056, Value(1.0))})); t69620.next();) { Value e_36058 = t69620.now();
(void)(t_36057 = Value(({ Value t69622 = t_36057; Jmax(num(t69622), num(({ const Value t69621 = element(top2_36038, e_36058); !t69621.none() ? t69621 : Value(0.0); }))); })));
}
return listed({t_36057, element(low9_36039, i_36056)});
}
// function 113029
Value w4386(const Call& c) { (void)c;     Value v_36086 = c[0]; 
return ({ const Value t69644 = v_36086; ({ const Value t69645[] = {Value(1.0)}; invoke(t69644, NM(174), SITE(43143), t69645, uint32_t(1)); }); });
}
// fore2 113409
bool f4452(double i2_36482, Value skin3_36359, Value kind3_36360, Value nor_36350, Value m3_36349, Value ring6_36347, Value E2_36091) { Globals& G = *now_; 
if (truthy(skin3_36359)) {
return equal(element(kind3_36360, i2_36482), Value(2.0));
}
Value a2_36483 = ({ Value t70816 = element(nor_36350, i2_36482); element(t70816, (num(m3_36349) - 1.0)); }); Value b_36484 = ({ Value t70817 = element(nor_36350, (i2_36482 + 1.0)); element(t70817, (num(m3_36349) - 1.0)); }); Value N8_36485 = ({ const Value t70818[] = {listed({Value(0.0), ({ Value t70819 = element(a2_36483, 1.0); add(t70819, element(b_36484, 1.0)); }), ({ Value t70820 = element(a2_36483, 2.0); add(t70820, element(b_36484, 2.0)); })})}; call(G.norm2_3619, undefined, t70818, uint32_t(1)); }); bool over21_36486 = ({ double t70825 = (num(({ Value t70823 = element(({ Value t70821 = element(ring6_36347, i2_36482); element(t70821, (num(m3_36349) - 1.0)); }), 1.0); add(t70823, element(({ Value t70822 = element(ring6_36347, (i2_36482 + 1.0)); element(t70822, (num(m3_36349) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t70825), add(({ const Value t70824 = get(E2_36091, NM(655), SITE(43776)); truthy(t70824) ? t70824 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_36485, 2.0), Value((over21_36486 ? 0.16 : 0.5)), 1) && (({ Value t70826 = element(N8_36485, 2.0); less(t70826, Value((num(element(N8_36485, 1.0)) * 0.9)), 1); }) || over21_36486));
}
// rack 116385
Value f4597(Value P14_37254, double back5_37255) { Globals& G = *now_; 
(void)({ const Value t71799[] = {P14_37254, ({ const Value t71800[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3625, undefined, t71800, uint32_t(4)); }), Value(function(w4598, "", 0, {P14_37254}, 2))}; call(G.inside9_3632, undefined, t71799, uint32_t(3)); });
Value B12_37256 = (truthy(back5_37255) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4589(P14_37254, (truthy(back5_37255) ? TX(2255) : TX(2057)), 0.0, 112.0, 1.0, element(B12_37256, 0.0), !truthy(back5_37255));
(void)({ const Value t71801[] = {P14_37254, Value(262.0), Value(122.0), TX(1446)}; call(G.deck3_3709, undefined, t71801, uint32_t(4)); });
(void)f4589(P14_37254, (truthy(back5_37255) ? TX(1959) : TX(2255)), 0.0, 270.0, 0.84, element(B12_37256, 1.0), !truthy(back5_37255));
(void)({ const Value t71802[] = {P14_37254, Value(104.0), Value(124.0), TX(1446)}; call(G.deck3_3709, undefined, t71802, uint32_t(4)); });
for (Walk t71803(listed({listed({Value(106.0), Value(396.0)})})); t71803.next();) { const Value t71804 = listOf(t71803.now()); Value y02_37257 = element(t71804, 0.0); Value y12_37258 = element(t71804, 1.0);
{
Value p_37259 = ({ const Value t71805[] = {Value(112.0), y02_37257, Value(125.0), y12_37258, Value(2.0)}; call(G.bx_3625, undefined, t71805, uint32_t(5)); });
(void)({ const Value t71806 = P14_37254; ({ const Value t71807[] = {p_37259, TX(1446)}; invoke(t71806, NM(96), SITE(44216), t71807, uint32_t(2)); }); });
(void)({ const Value t71808 = P14_37254; ({ const Value t71809[] = {p_37259, y02_37257, y12_37258, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t71808, NM(1805), SITE(44217), t71809, uint32_t(4)); }); });
(void)({ const Value t71810 = P14_37254; ({ const Value t71811[] = {p_37259, Value(0.6), TX(2505), Value(0.7)}; invoke(t71810, NM(1804), SITE(44218), t71811, uint32_t(4)); }); });
{ double y_37260 = 128.0;
for (; (y_37260 < 390.0); (void)(y_37260 = (y_37260 + 18.0))) {
(void)({ const Value t71813 = P14_37254; ({ const Value t71814[] = {({ const Value t71815[] = {Value(118.4), Value(y_37260), Value(3.2)}; call(G.ov_3626, undefined, t71815, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t71813, NM(96), SITE(44219), t71814, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t71816 = P14_37254; ({ const Value t71817[] = {TX(2540), Value(4.0), TX(2531), Value(1.0)}; invoke(t71816, NM(1804), SITE(44220), t71817, uint32_t(4)); }); });
if (truthy(back5_37255)) {
for (Walk t71818(listed({Value(58.0)})); t71818.next();) { Value x_37261 = t71818.now();
{
Value r_37262 = ({ const Value t71819[] = {Value((num(x_37261) - 20.0)), Value(92.0), add(x_37261, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3625, undefined, t71819, uint32_t(5)); });
(void)({ const Value t71820 = P14_37254; ({ const Value t71821[] = {r_37262, TX(2532)}; invoke(t71820, NM(96), SITE(44221), t71821, uint32_t(2)); }); });
{ double q2_37263 = (-14.0);
for (; (q2_37263 < 18.0); (void)(q2_37263 = (q2_37263 + 8.0))) {
(void)({ const Value t71823 = P14_37254; ({ const Value t71824[] = {glue({TX(1643), add(x_37261, Value(q2_37263)), TX(2541), add(x_37261, Value(q2_37263)), TX(2542)}), Value(2.0), TX(1424), Value(0.7)}; invoke(t71823, NM(1804), SITE(44222), t71824, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// lit6 133617
Value f4666(Value v_37670, Value k_37668) { 
return ({ const Value t72762 = v_37670; ({ const Value t72763[] = {Value(function(w4667, "", 2, {k_37668}, 2))}; invoke(t72762, NM(16), SITE(44741), t72763, uint32_t(1)); }); });
}
// function 151399
Value w4847(const Call& c) { (void)c;   const Value b_38772 = c.fn->held_()[0];  Value x2_38779 = c[0]; 
return Value(!truthy(({ const Value t75035 = get(b_38772, NM(860), SITE(46479)); ({ const Value t75036[] = {get(x2_38779, NM(49), SITE(46480))}; invoke(t75035, NM(277), SITE(46481), t75036, uint32_t(1)); }); })));
}
// seen2 151350
Value f4913(Value s2_38941, Value c2_38942, Box* cond2_38577) { 
if ((!truthy(get(c2_38942, NM(403), SITE(46868))) || less(get(c2_38942, NM(1839), SITE(46869)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_38942, NM(403));
return glue({TX(2947), ({ const Value t75471[] = {get(c2_38942, NM(1839), SITE(46870))}; call(cond2_38577->v, undefined, t75471, uint32_t(1)); }), TX(2801)});
}
Value w4913(const Call& c) { (void)c; Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4913(c[0], c[1], cond2_38577)); }
// function 151358
Value w4918(const Call& c) { (void)c;   Box* GEAR2_38559 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_38953 = c[0]; 
return ({ const Value t75498 = get(element(GEAR2_38559->v, k_38953), NM(64), SITE(46901)); invoke(t75498, NM(1979), SITE(46902), nullptr, uint32_t(0)); });
}
// on13 152989
Value f4987(Value k_39203, Value mine5_39194, Value car3_39191, Value out10_39198) { 
if (truthy(({ const Value t76103 = mine5_39194; !truthy(t76103) ? t76103 : Value(!truthy(element(get(car3_39191, NM(2047), SITE(47464)), k_39203))); }))) {
(void)({ const Value t76104 = out10_39198; ({ const Value t76105[] = {k_39203}; invoke(t76104, NM(2), SITE(47465), t76105, uint32_t(1)); }); });
}
return undefined;
}
// function 155291
Value w5149(const Call& c) { (void)c;     Value x_39811 = c[0]; 
return ({ const Value t78484 = regex(TX(3502), ""); ({ const Value t78485[] = {x_39811}; invoke(t78484, NM(210), SITE(49811), t78485, uint32_t(1)); }); });
}
// endWeek 155297
Value f5150(Value s2_39812) { Globals& G = *now_; 
if ((!truthy(get(s2_39812, NM(2025), SITE(49812))) && (Jmod(num(get(s2_39812, NM(1900), SITE(49813))), 2.0) == 0.0))) {
for (Walk t78486(({ const Value t78487 = global(NM(50), SITE(49814)); ({ const Value t78488[] = {G.CLASSES_4646}; invoke(t78487, NM(442), SITE(49815), t78488, uint32_t(1)); }); })); t78486.next();) { Value c2_39813 = t78486.now();
{
Value w_39814 = f4998(s2_39812, c2_39813);
if (truthy(({ const Value t78492 = ({ const bool t78490 = equal(c2_39813, ({ const Value t78489[] = {s2_39812}; call(G.classFor_4775, undefined, t78489, uint32_t(1)); })); !t78490 ? Value(t78490) : lengthOf(get(s2_39812, NM(1391), SITE(49816)), SITE(49817)); }); !truthy(t78492) ? t78492 : ({ const Value t78491[] = {s2_39812, Value(0.4)}; call(G.hit_4606, undefined, t78491, uint32_t(2)); }); }))) {
(void)({ const Value t78493[] = {s2_39812, glue({TX(3565), ({ const Value t78494[] = {s2_39812, w_39814}; call(G.nameOf_4719, undefined, t78494, uint32_t(2)); }), TX(3566), get(element(G.CLASSES_4646, c2_39813), NM(64), SITE(49818)), TX(2801)})}; call(G.note_4676, undefined, t78493, uint32_t(2)); });
}
}
}
}
(void)({ Value t78498 = get(s2_39812, NM(1925), SITE(49821)); ({ const Value t78497 = ({ const Value t78495[] = {Value((num(({ const Value t78496 = get(get(s2_39812, NM(1925), SITE(49819)), NM(1545), SITE(49820)); truthy(t78496) ? t78496 : Value(0.0); })) * 0.88))}; call(G.r2_4596, undefined, t78495, uint32_t(1)); }); set(t78498, NM(1545), t78497, SITE(49822)); t78497; }); });
(void)({ const Value t78499 = null; set(s2_39812, NM(2026), t78499, SITE(49823)); t78499; });
if (truthy(get(s2_39812, NM(1959), SITE(49824)))) {
{
double v_39815 = ({ Value t78501 = get(get(s2_39812, NM(1959), SITE(49825)), NM(12), SITE(49826)); Jmin(num(t78501), num(({ const Value t78500[] = {get(s2_39812, NM(1959), SITE(49827))}; call(G.weekly_4801, undefined, t78500, uint32_t(1)); }))); });
(void)({ const Value t78502 = get(s2_39812, NM(1959), SITE(49828)); const Value t78504 = get(t78502, NM(12), SITE(49829)); const double t78505 = (num(t78504) - v_39815); set(t78502, NM(12), Value(t78505), SITE(49830)); t78505; });
(void)f4979(s2_39812, Value((-v_39815)), TX(3023));
if (less(get(get(s2_39812, NM(1959), SITE(49831)), NM(12), SITE(49832)), Value(0.0), 2)) {
{
(void)({ const Value t78506 = null; set(s2_39812, NM(1959), t78506, SITE(49833)); t78506; });
(void)({ const Value t78507[] = {s2_39812, TX(3567), TX(2786)}; call(G.note_4676, undefined, t78507, uint32_t(3)); });
}
}
}
}
{
Value n3_39816 = lengthOf(({ const Value t78508 = get(s2_39812, NM(1391), SITE(49834)); ({ const Value t78509[] = {Value(function(w5151, "", 1, {}, 2))}; invoke(t78508, NM(52), SITE(49835), t78509, uint32_t(1)); }); }), SITE(49836));
if (less(n3_39816, Value(1.0), 1)) {
(void)f4979(s2_39812, Value(((-20.0) * (num(n3_39816) - 1.0))), TX(3568));
}
}
(void)({ const Value t78510[] = {s2_39812, Value((less(get(s2_39812, NM(64), SITE(49837)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4680, undefined, t78510, uint32_t(2)); });
for (Keys t78511(get(s2_39812, NM(1950), SITE(49838))); t78511.next();) { Value id_39818 = t78511.now();
{
Value m3_39819 = element(get(s2_39812, NM(1950), SITE(49839)), id_39818); Value r_39820 = element(G.RIVALS_4663, id_39818);
(void)({ const double t78514 = ({ Value t78513 = get(r_39820, NM(2018), SITE(49840)); Jmin(num(t78513), num(({ Value t78512 = get(m3_39819, NM(2018), SITE(49841)); add(t78512, Value((num(get(r_39820, NM(2018), SITE(49842))) * 0.08))); }))); }); set(m3_39819, NM(2018), Value(t78514), SITE(49843)); t78514; });
double p_39821 = (equal(id_39818, TX(2451)) ? 0.1 : ((equal(id_39818, TX(3569)) || equal(id_39818, TX(3169))) ? 0.05 : 0.018));
if (truthy(({ const Value t78521 = ({ const bool t78518 = ({ Value t78516 = get(m3_39819, NM(924), SITE(49844)); less(t78516, ({ const Value t78515[] = {s2_39812}; call(G.stamp2_4713, undefined, t78515, uint32_t(1)); }), 2); }); !t78518 ? Value(t78518) : ({ const Value t78517[] = {s2_39812, Value(p_39821)}; call(G.hit_4606, undefined, t78517, uint32_t(2)); }); }); !truthy(t78521) ? t78521 : Value(!truthy(({ const Value t78519 = G.TALE_4866; ({ const Value t78520[] = {s2_39812, id_39818}; invoke(t78519, NM(1989), SITE(49845), t78520, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t78524 = ({ Value t78523 = add(({ const Value t78522[] = {s2_39812}; call(G.stamp2_4713, undefined, t78522, uint32_t(1)); }), Value(1.0)); add(t78523, Value(std::floor((f4967(s2_39812) * 3.0)))); }); set(m3_39819, NM(924), t78524, SITE(49846)); t78524; });
if (truthy(({ const bool t78527 = less(({ Value t78525 = get(m3_39819, NM(4), SITE(49847)); add(t78525, get(m3_39819, NM(183), SITE(49848))); }), Value(0.0), 1); !t78527 ? Value(t78527) : ({ const Value t78526[] = {s2_39812, Value(0.5)}; call(G.hit_4606, undefined, t78526, uint32_t(2)); }); }))) {
(void)({ const Value t78528[] = {s2_39812, ({ const Value t78529[] = {s2_39812, TX(3570), listed({glue({get(r_39820, NM(115), SITE(49849)), TX(3081), ({ const Value t78530[] = {get(r_39820, NM(110), SITE(49850))}; call(G.carName_4616, undefined, t78530, uint32_t(1)); }), TX(3571)}), glue({TX(3572), get(r_39820, NM(115), SITE(49851)), TX(3573)}), glue({get(r_39820, NM(115), SITE(49852)), TX(3574), ({ const Value t78531[] = {get(r_39820, NM(110), SITE(49853))}; call(G.carName_4616, undefined, t78531, uint32_t(1)); }), TX(3575)})})}; call(G.say2_4608, undefined, t78529, uint32_t(3)); })}; call(G.note_4676, undefined, t78528, uint32_t(2)); });
}
}
}
}
}
for (Walk t78532(({ Arr* t78533 = array(1); spread(t78533, get(s2_39812, NM(1391), SITE(49854))); Value{t78533}; })); t78532.next();) { Value c2_39822 = t78532.now();
if (truthy(({ const Value t78536 = get(c2_39822, NM(1958), SITE(49855)); !truthy(t78536) ? t78536 : Value(({ Value t78535 = get(c2_39822, NM(1958), SITE(49856)); less(t78535, ({ const Value t78534[] = {s2_39812}; call(G.stamp2_4713, undefined, t78534, uint32_t(1)); }), 2); })); }))) {
{
Value v_39823 = ({ const Value t78537[] = {c2_39822, ({ Arr* t78538 = array(2); t78538->push(s2_39812); spread(t78538, ({ const Value t78539[] = {c2_39822}; call(G.advert_4738, undefined, t78539, uint32_t(1)); })); const Value t78538r = call(G.between5_4605, undefined, t78538->a, uint32_t(t78538->n)); keep(t78538); t78538r; })}; call(G.ofWorth_4739, undefined, t78537, uint32_t(2)); });
(void)f4979(s2_39812, v_39823, TX(3247));
(void)({ const Value t78542 = ({ const Value t78540 = get(s2_39812, NM(1391), SITE(49857)); ({ const Value t78541[] = {Value(function(w5152, "", 1, {c2_39822}, 2))}; invoke(t78540, NM(52), SITE(49858), t78541, uint32_t(1)); }); }); set(s2_39812, NM(1391), t78542, SITE(49859)); t78542; });
(void)({ const Value t78543[] = {s2_39812, ({ const Value t78544[] = {s2_39812, TX(3576), listed({glue({TX(2938), ({ const Value t78545[] = {get(c2_39822, NM(110), SITE(49860))}; call(G.the_4620, undefined, t78545, uint32_t(1)); }), TX(3122), ({ const Value t78546[] = {v_39823}; call(G.money_4599, undefined, t78546, uint32_t(1)); }), TX(3577)}), glue({({ const Value t78547[] = {get(c2_39822, NM(110), SITE(49861))}; call(G.The_4621, undefined, t78547, uint32_t(1)); }), TX(3578), ({ const Value t78548[] = {v_39823}; call(G.money_4599, undefined, t78548, uint32_t(1)); }), TX(3579)}), glue({({ const Value t78549[] = {v_39823}; call(G.money_4599, undefined, t78549, uint32_t(1)); }), TX(3122), ({ const Value t78550[] = {get(c2_39822, NM(110), SITE(49862))}; call(G.the_4620, undefined, t78550, uint32_t(1)); }), TX(3580)})})}; call(G.say2_4608, undefined, t78544, uint32_t(3)); })}; call(G.note_4676, undefined, t78543, uint32_t(2)); });
}
}
}
(void)f5058(s2_39812, TX(2892), undefined);
(void)({ const Value t78551 = G.W7_4865; ({ const Value t78552[] = {s2_39812}; invoke(t78551, NM(1644), SITE(49863), t78552, uint32_t(1)); }); });
(void)({ const Value t78553 = G.TALE_4866; ({ const Value t78554[] = {s2_39812}; invoke(t78553, NM(1644), SITE(49864), t78554, uint32_t(1)); }); });
(void)({ const Value t78555 = null; set(s2_39812, NM(769), t78555, SITE(49865)); t78555; });
if (({ Value t78556 = get(s2_39812, NM(1900), SITE(49866)); less(t78556, Value(G.WEEKS_4593), 3); })) {
{
(void)f5153(s2_39812);
return undefined;
}
}
({ const Value t78557 = s2_39812; const Value t78559 = get(t78557, NM(1900), SITE(49867)); const double t78560 = (num(t78559) + 1.0); set(t78557, NM(1900), Value(t78560), SITE(49868)); t78560; });
(void)f5038(s2_39812);
return undefined;
}
// function 155531
Value w5188(const Call& c) { (void)c;     Value x_39908 = c[0]; Value y_39909 = c[1]; 
return Value(({ const double t78988 = ({ bool t78986 = !!truthy(get(x_39908, NM(854), SITE(50254))); (double(t78986) - double(!!truthy(get(y_39909, NM(854), SITE(50255))))); }); truthy(t78988) ? t78988 : ({ Value t78987 = get(y_39909, NM(2163), SITE(50256)); (num(t78987) - num(get(x_39908, NM(2163), SITE(50257)))); }); }));
}
// function 155541
Value w5200(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value c2_39925 = c[0]; 
return ({ const Value t78997[] = {s2_39873, ({ Obj* t78998 = object(1); copyInto(t78998, c2_39925); Value{t78998}; })}; call(G.guard_4858, undefined, t78997, uint32_t(2)); });
}
// function 155566
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39938 = c.fn->held_()[0];  Value c2_39942 = c[0]; 
return ({ const Value t79055[] = {s2_39938, c2_39942}; call(G.ready6_4711, undefined, t79055, uint32_t(2)); });
}
// function 156441
Value w5236(const Call& c) { (void)c;     Value p2_40087 = c[0]; 
return f1767(p2_40087, Value(22.0), made(SHAPE(835), {Value(0.0)}));
}
// function 156662
Value w5287(const Call& c) { (void)c;     Value p2_40229 = c[0]; 
(void)({ const Value t79731 = p2_40229; ({ const Value t79732[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3870), Value(0.035)}; invoke(t79731, NM(183), SITE(50752), t79732, uint32_t(3)); }); });
for (Walk t79733(listed({Value((-0.12)), Value(0.12)})); t79733.next();) { Value q2_40230 = t79733.now();
for (Walk t79734(listed({Value((-0.022)), Value(0.022)})); t79734.next();) { Value e_40231 = t79734.now();
(void)({ const Value t79735 = p2_40229; ({ const Value t79736[] = {q2_40230, e_40231, Value(0.024), TX(3870), Value(0.0)}; invoke(t79735, NM(112), SITE(50753), t79736, uint32_t(5)); }); });
}
}
return undefined;
}
// still7 157156
Value f5306(Value x_40323, Value V3_40324, Value P14_40325, Value s2_40326, Value stage2_40327) { Globals& G = *now_; 
(void)({ const Value t79932 = stage2_40327; ({ const Value t79933[] = {x_40323, get(V3_40324, NM(4), SITE(50908)), get(V3_40324, NM(182), SITE(50909))}; invoke(t79932, NM(419), SITE(50910), t79933, uint32_t(3)); }); });
const Value t79934 = V3_40324; needObject(t79934); Value k_40328 = get(t79934, NM(135), SITE(50911)); Value X_40329 = get(t79934, NM(83), SITE(50912)); Value B12_40330 = get(V3_40324, NM(88), SITE(50913)); Value p_40331 = ({ const Value t79935[] = {x_40323, k_40328}; construct(G.Pen2_1493, t79935, uint32_t(2)); });
(void)({ const Value t79936 = p_40331; ({ const Value t79937[] = {({ const Value t79938[] = {get(P14_40325, NM(128), SITE(50914))}; call(X_40329, undefined, t79938, uint32_t(1)); }), get(V3_40324, NM(8), SITE(50915)), Value(function(w5308, "", 1, {V3_40324, k_40328}, 2))}; invoke(t79936, NM(53), SITE(50916), t79937, uint32_t(3)); }); });
(void)f5307(TX(3786), Value(function(w5309, "", 1, {P14_40325}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3902), Value(function(w5310, "", 1, {P14_40325}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3903), Value(function(w5311, "", 1, {s2_40326}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3904), Value(function(w5312, "", 1, {s2_40326}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(61), Value(function(w5314, "", 1, {s2_40326}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
(void)f5307(TX(3905), Value(function(w5315, "", 1, {}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
if (less(get(s2_40326, NM(1837), SITE(50917)), Value(0.99), 1)) {
(void)f5307(TX(61), Value(function(w5316, "", 1, {}, 2)), P14_40325, p_40331, X_40329, B12_40330, k_40328);
}
return undefined;
}
Value w5306(const Call& c) { (void)c;  return Value(f5306(c[0], c[1], c[2], c[3], c[4])); }
// function 157907
Value w5374(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40583 = c[0]; 
(void)({ const Value t80439 = p2_40583; ({ const Value t80440[] = {TX(3990), TX(3991)}; invoke(t80439, NM(217), SITE(51207), t80440, uint32_t(2)); }); });
(void)({ const Value t80441 = p2_40583; ({ const Value t80442[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3992), G.BRASS_4957, Value(0.008)}; invoke(t80441, NM(126), SITE(51208), t80442, uint32_t(7)); }); });
(void)({ const Value t80443 = p2_40583; ({ const Value t80444[] = {({ const Value t80445 = global(NM(154), SITE(51209)); ({ const Value t80446[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w5375, "", 2, {}, 2))}; invoke(t80445, NM(100), SITE(51210), t80446, uint32_t(2)); }); }), TX(3993)}; invoke(t80443, NM(221), SITE(51211), t80444, uint32_t(2)); }); });
(void)({ const Value t80447 = p2_40583; ({ const Value t80448[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4957}; invoke(t80447, NM(112), SITE(51212), t80448, uint32_t(4)); }); });
(void)({ const Value t80449 = p2_40583; ({ const Value t80450[] = {Value(0.21), Value(0.51), Value(0.158), TX(3994)}; invoke(t80449, NM(112), SITE(51213), t80450, uint32_t(4)); }); });
return undefined;
}
// at14 158765
Value f5443(Value id_40840, Value P14_40798) { 
return element(get(P14_40798, NM(53), SITE(51555)), id_40840);
}
// function 159733
Value w5535(const Call& c) { (void)c;     Value p2_41076 = c[0]; 
return ({ const Value t82049 = p2_41076; ({ const Value t82050[] = {Value(0.0), Value(0.0), Value(function(w5536, "", 1, {}, 2))}; invoke(t82049, NM(431), SITE(52033), t82050, uint32_t(3)); }); });
}
// function 159945
Value w5540(const Call& c) { (void)c;     Value p2_41097 = c[0]; 
(void)({ const Value t82091 = p2_41097; ({ const Value t82092[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4262)}; invoke(t82091, NM(126), SITE(52080), t82092, uint32_t(5)); }); });
(void)({ const Value t82093 = p2_41097; ({ const Value t82094[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4316), Value(0.0)}; invoke(t82093, NM(126), SITE(52081), t82094, uint32_t(6)); }); });
(void)({ const Value t82095 = listed({listed({TX(3833), Value(0.1), TX(4317)}), listed({TX(4318), Value(0.2), TX(4319)}), listed({TX(4320), Value(0.3), TX(4080)})}); ({ const Value t82096[] = {Value(function(w5541, "", 1, {p2_41097}, 2))}; invoke(t82095, NM(21), SITE(52082), t82096, uint32_t(1)); }); });
(void)({ const Value t82097 = p2_41097; ({ const Value t82098[] = {TX(4321), Value(0.2), Value((-0.035)), Value(0.034), TX(4177)}; invoke(t82097, NM(122), SITE(52083), t82098, uint32_t(5)); }); });
return undefined;
}
// landed 161117
Value f5678(Value c2_41517) { 
const Value t82994 = c2_41517; needObject(t82994); Value P14_41518 = get(t82994, NM(633), SITE(52619)); Value G16_41519 = get(t82994, NM(425), SITE(52620)); Value X_41520 = add(get(P14_41518, NM(128), SITE(52621)), Value(1.0)); double hit2_41521 = 2.6; double half__41522 = 7.4; double len2_41523 = 14.4;
return made(SHAPE(885), {Value(len2_41523), listed({Value(half__41522)}), Value(function(w5680, "view", 1, {Value(half__41522), P14_41518}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41521)}), listed({Value(hit2_41521), TX(4417), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(965), Value(3.0)}), listed({Value((half__41522 + 0.3)), TX(4421), Value(0.0), Value(0.5), Value(len2_41523)}), listed({Value((half__41522 + 2.28)), TX(4422), Value(0.0), Value(0.7), Value((half__41522 + 4.2))})}), Value(function(w5681, "at", 1, {Value(half__41522), P14_41518, X_41520, Value(hit2_41521)}, 0))});
}
Value w5678(const Call& c) { (void)c;  return Value(f5678(c[0])); }
// function 161533
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41824 = c.fn->held_()[0]; const Value n3_41825 = c.fn->held_()[1]; const Value nx_41850 = c.fn->held_()[2]; const double wait_41833 = num(c.fn->held_()[3]); const Value r_41830 = c.fn->held_()[4]; const Value c2_41823 = c.fn->held_()[5];  Value p2_41863 = c[0]; 
return ({ const Value t83639[] = {p2_41863, get(G16_41824, NM(110), SITE(53040)), n3_41825, Value(((-(num(nx_41850) - wait_41833)) / num(r_41830))), get(c2_41823, NM(1021), SITE(53041))}; call(G.wheel3_1501, undefined, t83639, uint32_t(5)); });
}
// small10 161607
Value f5787(Value c2_41931, Value what_41932) { Globals& G = *now_; 
const Value t83768 = c2_41931; needObject(t83768); Value G16_41933 = get(t83768, NM(425), SITE(53108)); Value ex_41934 = get(G16_41933, NM(1915), SITE(53109)); double y_41935 = 0.42; Value mx_41936 = add(ex_41934, Value(0.62)); bool big3_41937 = equal(what_41932, TX(1110)); Value part_41938 = element(made(SHAPE(971), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_41932);
return made(SHAPE(848), {what_41932, listed({add(ex_41934, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_41931, NM(909), SITE(53110)), ((big3_41937 && equal(get(c2_41931, NM(909), SITE(53111)), TX(2884))) ? TX(4510) : what_41932)})}), ({ Arr* t83769 = array(3); spread(t83769, ({ const Value t83770[] = {({ const Value t83771[] = {Value(0.02), Value(0.9)}; call(G.backs2_4919, undefined, t83771, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83770, uint32_t(2)); })); spread(t83769, (equal(what_41932, TX(3930)) ? listed({listed({Value(1.0), TX(4504), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t83769, (big3_41937 ? listed({listed({Value(2.13), TX(3939), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t83772[] = {({ const Value t83773[] = {Value(3.62), Value(4.6)}; call(G.backs2_4919, undefined, t83773, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83772, uint32_t(2)); }))); Value{t83769}; }), Value(function(w5788, "at", 1, {Value(big3_41937), c2_41931, mx_41936, ex_41934, Value(y_41935), what_41932, G16_41933}, 0))});
}
// at 161609
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_41937 = truthy(c.fn->held_()[0]); const Value c2_41931 = c.fn->held_()[1]; const Value mx_41936 = c.fn->held_()[2]; const Value ex_41934 = c.fn->held_()[3]; const double y_41935 = num(c.fn->held_()[4]); const Value what_41932 = c.fn->held_()[5]; const Value G16_41933 = c.fn->held_()[6];  Value t_41939 = c[0]; 
double out10_41940 = ({ Value t83776 = ({ const Value t83774[] = {t_41939, Value(0.9), Value(1.5)}; call(G.S21_5141, undefined, t83774, uint32_t(3)); }); (num(t83776) * (big3_41937 ? 1.0 : (1.0 - num(({ const Value t83775[] = {t_41939, Value(3.0), Value(3.6)}; call(G.S21_5141, undefined, t83775, uint32_t(3)); }))))); }); Value m3_41941 = ({ Value t83777 = get(c2_41931, NM(909), SITE(53112)); Value t83778 = listed({listed({Value(0.0), mx_41936, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), mx_41936, TX(3934)}), listed({Value((big3_41937 ? 9.0 : 3.6)), mx_41936, TX(4497), made(SHAPE(104), {TX(3932)})})}); f5320(t_41939, t83777, t83778, made(SHAPE(183), {Value((-1.0))})); }); Value hx7_41942 = ({ const Value t83779[] = {add(ex_41934, Value(0.06)), Value((num(mx_41936) - 0.36)), Value(out10_41940)}; call(G.mix27_5137, undefined, t83779, uint32_t(3)); }); Value hy2_41943 = ({ const Value t83780[] = {Value(y_41935), Value((big3_41937 ? 0.3 : 0.74)), Value(out10_41940)}; call(G.mix27_5137, undefined, t83780, uint32_t(3)); });
if (truthy(({ const Value t83781[] = {t_41939, Value(0.9), Value((big3_41937 ? 9.0 : 3.6))}; call(G.on8_5142, undefined, t83781, uint32_t(3)); }))) {
(void)({ Value t83782 = add(hx7_41942, Value(0.08)); f5321(m3_41941, t83782, hy2_41943, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83784 = add(ex_41934, Value(0.14)); f5321(m3_41941, t83784, Value(((y_41935 + 0.04) + (0.035 * num(({ const Value t83783[] = {t_41939, Value((less(t_41939, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4918, undefined, t83783, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(969), {made(SHAPE(972), {Value((big3_41937 && (out10_41940 > 0.02)))}), listed({m3_41941}), listed({Value(function(w5789, "", 1, {what_41932, ex_41934, t_41939, Value(out10_41940), Value(big3_41937), hx7_41942, G16_41933, hy2_41943}, 2))})});
}
// at 161769
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42080 = c.fn->held_()[0]; const double mx_42085 = num(c.fn->held_()[1]); const Value X_42083 = c.fn->held_()[2]; const double y_42084 = num(c.fn->held_()[3]);  Value t_42086 = c[0]; 
Value m3_42087 = ({ Value t84017 = get(c2_42080, NM(909), SITE(53245)); Value t84018 = listed({listed({Value(0.0), Value(mx_42085), TX(2139)}), listed({Value(3.4), Value(mx_42085), TX(2139)})}); f5320(t_42086, t84017, t84018, made(SHAPE(183), {Value(1.0)})); }); Value a2_42088 = add(X_42083, Value((0.085 * std::cos(({ double t84019 = ((num(t_42086) - num(element(G.RUB_5152, 0.0))) * M_PI); (t84019 / num(element(G.RUB_5152, 1.0))); }))))); bool w_42089 = less(t_42086, Value(3.3), 0);
if (w_42089) {
(void)f5321(m3_42087, Value((num(a2_42088) - 0.02)), Value(y_42084), undefined);
} else {
(void)f5321(m3_42087, Value((num(X_42083) - 0.12)), Value((y_42084 + 0.18)), undefined);
}
return made(SHAPE(969), {Value(object()), listed({m3_42087}), listed({Value(function(w5833, "", 1, {X_42083, Value(y_42084), t_42086, Value(w_42089), a2_42088}, 2))})});
}
// filmOf2 164422
Value f5914(Value a2_42480, Value s2_42481, Value n3_42482, Value coat3_42483) { Globals& G = *now_; 
Value l_42484 = ({ const Value t84735 = get(s2_42481, NM(1729), SITE(53768)); ({ const Value t84736[] = {Value(function(w5915, "", 1, {n3_42482}, 2))}; invoke(t84735, NM(355), SITE(53769), t84736, uint32_t(1)); }); }); Value said_42485 = ({ const Value t84742 = ({ Value t84738; t84738 = ({ const Value t84741 = ({ const Value t84739 = get(n3_42482, NM(2035), SITE(53770)); ({ const Value t84740[] = {Value((-1.0))}; invoke(t84739, NM(53), SITE(53771), t84740, uint32_t(1)); }); }); if (t84741.none()) goto L84737; get(t84741, NM(122), SITE(53772)); }); L84737: t84738; }); truthy(t84742) ? t84742 : TX(2); });
if (equal(a2_42480, TX(4584))) {
{
Value q2_42489 = ({ const Value t84743 = get(n3_42482, NM(1729), SITE(53773)); ({ const Value t84744[] = {Value(function(w5917, "", 1, {s2_42481}, 2))}; invoke(t84743, NM(355), SITE(53774), t84744, uint32_t(1)); }); }); Value o_42490 = ({ const Value t84747 = q2_42489; !truthy(t84747) ? t84747 : ({ const Value t84745 = get(s2_42481, NM(1729), SITE(53775)); ({ const Value t84746[] = {Value(function(w5919, "", 1, {q2_42489}, 2))}; invoke(t84745, NM(355), SITE(53776), t84746, uint32_t(1)); }); }); });
if (truthy(q2_42489)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84748 = object(2); copyInto(t84748, ({ const Value t84749[] = {n3_42482, q2_42489, coat3_42483}; call(G.dataOf_5247, undefined, t84749, uint32_t(3)); })); t84748->put(NM(75), (({ Value t84750 = get(q2_42489, NM(517), SITE(53777)); less(t84750, get(o_42490, NM(517), SITE(53778)), 0); }) ? TX(4563) : TX(3162))); Value{t84748}; })});
}
if (truthy(l_42484)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84751 = object(2); copyInto(t84751, ({ const Value t84752[] = {n3_42482, l_42484, coat3_42483}; call(G.dataOf_5247, undefined, t84752, uint32_t(3)); })); t84751->put(NM(75), (truthy(({ const Value t84753 = regex(TX(4585), ""); ({ const Value t84754[] = {said_42485}; invoke(t84753, NM(210), SITE(53779), t84754, uint32_t(1)); }); })) ? TX(4557) : TX(4558))); Value{t84751}; })});
}
}
}
if (truthy(({ const Value t84760 = ({ const Value t84757 = ({ const Value t84755 = listed({TX(4586), TX(4587)}); ({ const Value t84756[] = {a2_42480}; invoke(t84755, NM(277), SITE(53780), t84756, uint32_t(1)); }); }); !truthy(t84757) ? t84757 : l_42484; }); !truthy(t84760) ? t84760 : ({ const Value t84758 = get(n3_42482, NM(1391), SITE(53781)); ({ const Value t84759[] = {Value(function(w5920, "", 1, {l_42484}, 2))}; invoke(t84758, NM(55), SITE(53782), t84759, uint32_t(1)); }); }); }))) {
return made(SHAPE(938), {TX(4586), ({ Obj* t84761 = object(2); copyInto(t84761, ({ const Value t84762[] = {n3_42482, l_42484, coat3_42483}; call(G.dataOf_5247, undefined, t84762, uint32_t(3)); })); t84761->put(NM(340), Value((equal(a2_42480, TX(4587)) ? 1.0 : 0.0))); Value{t84761}; })});
}
Value gone2_42486 = ({ const Value t84763 = get(s2_42481, NM(1391), SITE(53783)); ({ const Value t84764[] = {Value(function(w5921, "", 1, {n3_42482}, 2))}; invoke(t84763, NM(355), SITE(53784), t84764, uint32_t(1)); }); });
if (truthy(({ const Value t84768 = ({ const Value t84765 = gone2_42486; !truthy(t84765) ? t84765 : Value(!truthy(get(gone2_42486, NM(1928), SITE(53785)))); }); !truthy(t84768) ? t84768 : ({ const bool t84767 = equal(a2_42480, TX(4588)); t84767 ? Value(t84767) : ({ const bool t84766 = equal(a2_42480, TX(2892)); !t84766 ? Value(t84766) : get(gone2_42486, NM(1958), SITE(53786)); }); }); }))) {
{
Value t_42497 = ({ const Value t84773 = ({ const Value t84771 = ({ const Value t84769 = get(n3_42482, NM(2035), SITE(53787)); ({ const Value t84770[] = {Value(function(w5923, "", 1, {}, 2))}; invoke(t84769, NM(16), SITE(53788), t84770, uint32_t(1)); }); }); ({ const Value t84772[] = {TX(1864)}; invoke(t84771, NM(17), SITE(53789), t84772, uint32_t(1)); }); }); ({ const Value t84774[] = {Value((-1600.0))}; invoke(t84773, NM(211), SITE(53790), t84774, uint32_t(1)); }); });
return made(SHAPE(938), {TX(3576), made(SHAPE(1013), {get(gone2_42486, NM(110), SITE(53791)), ({ const Value t84775[] = {gone2_42486}; call(coat3_42483, undefined, t84775, uint32_t(1)); }), ({ const Value t84776[] = {gone2_42486}; call(G.marks4_5229, undefined, t84776, uint32_t(1)); }), get(n3_42482, NM(1900), SITE(53792)), ({ double t84777 = ((num(get(n3_42482, NM(395), SITE(53793))) - 1.0) * 20.0); add(Value(t84777), get(n3_42482, NM(1900), SITE(53794))); }), (equal(a2_42480, TX(4588)) ? TX(4575) : (truthy(({ const Value t84780 = regex(TX(4591), ""); ({ const Value t84781[] = {t_42497}; invoke(t84780, NM(210), SITE(53796), t84781, uint32_t(1)); }); })) ? TX(721) : (truthy(({ const Value t84778 = regex(TX(4590), ""); ({ const Value t84779[] = {t_42497}; invoke(t84778, NM(210), SITE(53795), t84779, uint32_t(1)); }); })) ? TX(3903) : TX(4589))))})});
}
}
return null;
}
// wide4 1108
double f6261(Value s2_43762, Value st4_43745, Value r_43738, Value fit3_43750, double H6_43756) { 
Value e_43763 = ({ const Value t88655 = get(st4_43745, NM(4), SITE(57682)); !t88655.none() ? t88655 : Value(0.6); }); Value g_43764 = ({ const Value t88656 = get(st4_43745, NM(303), SITE(57683)); !t88656.none() ? t88656 : Value(0.24); });
Value w_43765 = Value((-num(g_43764)));
for (Walk t88657(s2_43762); t88657.next();) { Value c2_43766 = t88657.now();
(void)(w_43765 = ({ Value t88659 = w_43765; add(t88659, add(((equal(c2_43766, TX(4600)) && less(({ const Value t88658 = get(st4_43745, NM(126), SITE(57684)); !t88658.none() ? t88658 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_43763) * 0.62)) : e_43763), g_43764)); }));
}
return ({ double t88662 = (num(r_43738) * num(fit3_43750)); Jmin(t88662, (num(({ Value t88661 = w_43765; add(t88661, ({ const Value t88660 = get(st4_43745, NM(122), SITE(57685)); !t88660.none() ? t88660 : Value(0.14); })); })) * H6_43756)); });
}
// function 1141
Value w6267(const Call& c) { (void)c;   const double room8_43800 = num(c.fn->held_()[0]); const Value top2_43795 = c.fn->held_()[1]; const double h4_43799 = num(c.fn->held_()[2]);  Value e_43802 = c[0]; 
return Value(((room8_43800 / (num(top2_43795) / num(e_43802))) > (2.25 * h4_43799)));
}
// live 1654
Value w6304(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value oilP2_43687 = c.fn->held_()[4]; const Value volt2_43692 = c.fn->held_()[5]; const Value U2_43695 = c.fn->held_()[6]; const Value num22_43693 = c.fn->held_()[7]; const Value SANS3_43698 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10];  Value p_44023 = c[0]; Value S37_44024 = c[1]; Value D9_44025 = c[2]; Value v_44026 = c[3]; 
Value t_44027 = get(v_44026, NM(122), SITE(58131)); Value R3_44028 = TX(5390); Value I2_44029 = TX(5391);
(void)({ const Value t89440 = p_44023; ({ const Value t89441[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89442[] = {Value((320.0 - (100.0 * num(({ const Value t89443[] = {Value((1.0 - num(({ const Value t89444[] = {t_44027, D9_44025}; call(fuel2_43690, undefined, t89444, uint32_t(2)); }))))}; call(clamp52_43686, undefined, t89443, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89442, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44028, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89440, NM(552), SITE(58132), t89441, uint32_t(9)); }); });
(void)({ const Value t89445 = p_44023; ({ const Value t89446[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89447[] = {Value((140.0 - (100.0 * num(({ const Value t89448[] = {({ const Value t89449[] = {t_44027}; call(water5_43689, undefined, t89449, uint32_t(1)); })}; call(clamp52_43686, undefined, t89448, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89447, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44028, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89445, NM(552), SITE(58133), t89446, uint32_t(9)); }); });
(void)({ const Value t89450 = p_44023; ({ const Value t89451[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1710)}; invoke(t89450, NM(231), SITE(58134), t89451, uint32_t(4)); }); });
(void)({ const Value t89452 = p_44023; ({ const Value t89453[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4529)}; invoke(t89452, NM(47), SITE(58135), t89453, uint32_t(5)); }); });
(void)({ const Value t89454 = p_44023; ({ const Value t89455[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89456[] = {t_44027}; call(oilP2_43687, undefined, t89456, uint32_t(1)); }), R3_44028}; invoke(t89454, NM(2513), SITE(58136), t89455, uint32_t(7)); }); });
(void)({ const Value t89457 = p_44023; ({ const Value t89458[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89459[] = {t_44027}; call(volt2_43692, undefined, t89459, uint32_t(1)); }), R3_44028}; invoke(t89457, NM(2513), SITE(58137), t89458, uint32_t(7)); }); });
if (truthy(get(v_44026, NM(101), SITE(58138)))) {
(void)({ const Value t89460 = p_44023; ({ const Value t89461[] = {Value(toStr(Value(Jround(num(({ const Value t89462 = U2_43695; ({ const Value t89463[] = {TX(4965), ({ const Value t89464 = get(t_44027, NM(2322), SITE(58139)); !t89464.none() ? t89464 : Value(20.0); })}; invoke(t89462, NM(302), SITE(58140), t89463, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5130), TX(5392), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t89460, NM(2515), SITE(58141), t89461, uint32_t(7)); }); });
}
(void)({ const Value t89465[] = {p_44023, get(v_44026, NM(899), SITE(58142)), Value(105.0), Value((-7.0)), Value(13.5), I2_44029, Value(34.0)}; call(num22_43693, undefined, t89465, uint32_t(7)); });
(void)({ const Value t89466 = p_44023; ({ const Value t89467[] = {get(v_44026, NM(35), SITE(58143)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t89468 = v_44026; ({ const Value t89469[] = {I2_44029, TX(5393)}; invoke(t89468, NM(239), SITE(58144), t89469, uint32_t(2)); }); }), ({ Obj* t89470 = object(2); copyInto(t89470, SANS3_43698); t89470->put(NM(2462), Value(20.0)); Value{t89470}; })}; invoke(t89466, NM(2507), SITE(58145), t89467, uint32_t(6)); }); });
for (Walk t89471(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t89473[] = {Value(((-128.0) + (256.0 * num(f6259(v_44026, f6255(D9_44025, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89473, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t89474 = p_44023; ({ const Value t89475[] = {S37_44024, get(v_44026, NM(0), SITE(58146))}; invoke(t89474, NM(1385), SITE(58147), t89475, uint32_t(2)); }); }), Value(54.0)})})); t89471.next();) { const Value t89472 = listOf(t89471.now()); Value x_44030 = element(t89472, 0.0); Value y_44031 = element(t89472, 1.0); Value w_44032 = element(t89472, 2.0); Value L3_44033 = element(t89472, 3.0);
{
(void)({ const Value t89476 = p_44023; ({ const Value t89477[] = {x_44030, y_44031, w_44032, TX(5178), L3_44033, Value(4.0), R3_44028, Value(0.0)}; invoke(t89476, NM(552), SITE(58148), t89477, uint32_t(8)); }); });
(void)({ const Value t89478 = p_44023; ({ const Value t89479[] = {x_44030, y_44031, Value((truthy(x_44030) ? 7.4 : 10.0)), TX(1710)}; invoke(t89478, NM(231), SITE(58149), t89479, uint32_t(4)); }); });
(void)({ const Value t89480 = p_44023; ({ const Value t89481[] = {x_44030, y_44031, Value((truthy(x_44030) ? 7.4 : 10.0)), Value(1.0), TX(4529)}; invoke(t89480, NM(47), SITE(58150), t89481, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3187
Value w6436(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value W0_43709 = c.fn->held_()[2]; const Value SOFT8_43702 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value TOP13_43706 = c.fn->held_()[5]; const Value bodyOf3_43696 = c.fn->held_()[6]; const Value U2_43695 = c.fn->held_()[7];  Value p_44980 = c[0]; Value S37_44981 = c[1]; Value D9_44982 = c[2]; Value v_44983 = c[3]; 
Value t_44984 = get(v_44983, NM(122), SITE(59482)); Value f3_44985 = ({ const Value t91770[] = {({ const Value t91771[] = {t_44984, D9_44982}; call(fuel2_43690, undefined, t91771, uint32_t(2)); })}; call(clamp52_43686, undefined, t91770, uint32_t(1)); }); Value R3_44986 = TX(5315);
(void)({ const Value t91772 = p_44980; ({ const Value t91773[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_44985)))), Value(5.8), Value((68.0 * num(f3_44985))), TX(5759)}; invoke(t91772, NM(214), SITE(59483), t91773, uint32_t(5)); }); });
(void)({ const Value t91774 = p_44980; ({ const Value t91775[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_44985)))), Value(5.8), Value(1.6), TX(5760)}; invoke(t91774, NM(214), SITE(59484), t91775, uint32_t(5)); }); });
(void)({ const Value t91776 = p_44980; ({ const Value t91777[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5761), ({ const Value t91778 = get(v_44983, NM(101), SITE(59485)); !truthy(t91778) ? t91778 : Value(!truthy(get(t_44984, NM(2321), SITE(59486)))); }), TX(5752)}; invoke(t91776, NM(257), SITE(59487), t91777, uint32_t(6)); }); });
(void)f6254(p_44980, get(v_44983, NM(899), SITE(59488)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91779 = p_44980; ({ const Value t91780[] = {get(v_44983, NM(35), SITE(59489)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t91781 = v_44983; ({ const Value t91782[] = {W0_43709, TX(5762)}; invoke(t91781, NM(239), SITE(59490), t91782, uint32_t(2)); }); }), ({ Obj* t91783 = object(2); copyInto(t91783, SOFT8_43702); t91783->put(NM(2462), Value(18.0)); Value{t91783}; })}; invoke(t91779, NM(2507), SITE(59491), t91780, uint32_t(6)); }); });
for (Walk t91784(listed({listed({Value((-64.0)), ({ const Value t91786[] = {Value(((-132.0) + (264.0 * num(f6259(v_44983, f6256(D9_44982, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91786, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t91787 = p_44980; ({ const Value t91788[] = {S37_44981, get(v_44983, NM(0), SITE(59492))}; invoke(t91787, NM(1385), SITE(59493), t91788, uint32_t(2)); }); }), Value(46.0)})})); t91784.next();) { const Value t91785 = listOf(t91784.now()); Value x_44987 = element(t91785, 0.0); Value w_44988 = element(t91785, 1.0); Value L3_44989 = element(t91785, 2.0);
{
(void)({ const Value t91789 = p_44980; ({ const Value t91790[] = {x_44987, Value(8.0), w_44988, TX(5178), L3_44989, Value(4.4), R3_44986, Value(12.0)}; invoke(t91789, NM(552), SITE(59494), t91790, uint32_t(8)); }); });
(void)({ const Value t91791 = p_44980; ({ const Value t91792[] = {x_44987, Value(8.0), Value(7.4), TX(5417)}; invoke(t91791, NM(231), SITE(59495), t91792, uint32_t(4)); }); });
(void)({ const Value t91793 = p_44980; ({ const Value t91794[] = {x_44987, Value(8.0), Value(7.4), Value(1.0), TX(5762)}; invoke(t91793, NM(47), SITE(59496), t91794, uint32_t(5)); }); });
}
}
return undefined;
}
// win 4137
Value w6477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45253 = restArgs(c, 0); 
if (!truthy(get(self, NM(2102), SITE(59768)))) {
(void)({ const Value t92197 = self; ({ Arr* t92198 = array(1); spread(t92198, q2_45253); const Value t92198r = invoke(t92197, NM(82), SITE(59769), t92198->a, uint32_t(t92198->n)); keep(t92198); t92198r; }); });
}
return undefined;
}
// shape11 4237
Value f6494(Value x_45343, Value kind3_45337, Value T4_45344, double h4_45345, Value L3_45338, Value w_45339, Value o_45342) { 
(void)({ const Value t92323 = x_45343; invoke(t92323, NM(159), SITE(59857), nullptr, uint32_t(0)); });
if (equal(kind3_45337, TX(5178))) {
{
(void)({ const Value t92324 = x_45343; ({ const Value t92325[] = {Value((-num(T4_45344))), Value(((-h4_45345) * 1.15))}; invoke(t92324, NM(166), SITE(59858), t92325, uint32_t(2)); }); });
(void)({ const Value t92326 = x_45343; ({ const Value t92327[] = {L3_45338, Value((-0.5))}; invoke(t92326, NM(165), SITE(59859), t92327, uint32_t(2)); }); });
(void)({ const Value t92328 = x_45343; ({ const Value t92329[] = {L3_45338, Value(0.5)}; invoke(t92328, NM(165), SITE(59860), t92329, uint32_t(2)); }); });
(void)({ const Value t92330 = x_45343; ({ const Value t92331[] = {Value((-num(T4_45344))), Value((h4_45345 * 1.15))}; invoke(t92330, NM(165), SITE(59861), t92331, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(5207))) {
{
(void)({ const Value t92332 = x_45343; ({ const Value t92333[] = {Value((-num(T4_45344))), Value((-h4_45345))}; invoke(t92332, NM(166), SITE(59862), t92333, uint32_t(2)); }); });
(void)({ const Value t92334 = x_45343; ({ const Value t92335[] = {Value((num(L3_45338) - num(w_45339))), Value((-h4_45345))}; invoke(t92334, NM(165), SITE(59863), t92335, uint32_t(2)); }); });
(void)({ const Value t92336 = x_45343; ({ const Value t92337[] = {L3_45338, Value(0.0)}; invoke(t92336, NM(165), SITE(59864), t92337, uint32_t(2)); }); });
(void)({ const Value t92338 = x_45343; ({ const Value t92339[] = {Value((num(L3_45338) - num(w_45339))), Value(h4_45345)}; invoke(t92338, NM(165), SITE(59865), t92339, uint32_t(2)); }); });
(void)({ const Value t92340 = x_45343; ({ const Value t92341[] = {Value((-num(T4_45344))), Value(h4_45345)}; invoke(t92340, NM(165), SITE(59866), t92341, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(934))) {
{
(void)({ const Value t92342 = x_45343; ({ const Value t92343[] = {Value((-num(T4_45344))), Value((-h4_45345)), add(L3_45338, T4_45344), w_45339}; invoke(t92342, NM(214), SITE(59867), t92343, uint32_t(4)); }); });
}
} else {
if (equal(kind3_45337, TX(5253))) {
{
(void)({ const Value t92344 = x_45343; ({ const Value t92345[] = {Value((-num(T4_45344))), Value((-h4_45345))}; invoke(t92344, NM(166), SITE(59868), t92345, uint32_t(2)); }); });
(void)({ const Value t92346 = x_45343; ({ const Value t92347[] = {Value(((-num(T4_45344)) * 0.5)), Value(((-h4_45345) * 0.4))}; invoke(t92346, NM(165), SITE(59869), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = x_45343; ({ const Value t92349[] = {Value((num(L3_45338) * 0.56)), Value(((-h4_45345) * 0.4))}; invoke(t92348, NM(165), SITE(59870), t92349, uint32_t(2)); }); });
(void)({ const Value t92350 = x_45343; ({ const Value t92351[] = {Value((num(L3_45338) * 0.66)), Value((-h4_45345))}; invoke(t92350, NM(165), SITE(59871), t92351, uint32_t(2)); }); });
(void)({ const Value t92352 = x_45343; ({ const Value t92353[] = {L3_45338, Value(0.0)}; invoke(t92352, NM(165), SITE(59872), t92353, uint32_t(2)); }); });
(void)({ const Value t92354 = x_45343; ({ const Value t92355[] = {Value((num(L3_45338) * 0.66)), Value(h4_45345)}; invoke(t92354, NM(165), SITE(59873), t92355, uint32_t(2)); }); });
(void)({ const Value t92356 = x_45343; ({ const Value t92357[] = {Value((num(L3_45338) * 0.56)), Value((h4_45345 * 0.4))}; invoke(t92356, NM(165), SITE(59874), t92357, uint32_t(2)); }); });
(void)({ const Value t92358 = x_45343; ({ const Value t92359[] = {Value(((-num(T4_45344)) * 0.5)), Value((h4_45345 * 0.4))}; invoke(t92358, NM(165), SITE(59875), t92359, uint32_t(2)); }); });
(void)({ const Value t92360 = x_45343; ({ const Value t92361[] = {Value((-num(T4_45344))), Value(h4_45345)}; invoke(t92360, NM(165), SITE(59876), t92361, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(5776))) {
{
(void)({ const Value t92362 = x_45343; ({ const Value t92363[] = {Value((-num(T4_45344))), Value(0.0)}; invoke(t92362, NM(166), SITE(59877), t92363, uint32_t(2)); }); });
(void)({ const Value t92364 = x_45343; ({ const Value t92365[] = {Value(0.0), Value(((-h4_45345) * 0.5))}; invoke(t92364, NM(165), SITE(59878), t92365, uint32_t(2)); }); });
(void)({ const Value t92366 = x_45343; ({ const Value t92367[] = {Value((num(L3_45338) * 0.62)), Value(((-h4_45345) * 0.35))}; invoke(t92366, NM(165), SITE(59879), t92367, uint32_t(2)); }); });
(void)({ const Value t92368 = x_45343; ({ const Value t92369[] = {Value((num(L3_45338) * 0.74)), Value(((-h4_45345) * 1.7)), L3_45338, Value(0.0)}; invoke(t92368, NM(212), SITE(59880), t92369, uint32_t(4)); }); });
(void)({ const Value t92370 = x_45343; ({ const Value t92371[] = {Value((num(L3_45338) * 0.74)), Value((h4_45345 * 1.7)), Value((num(L3_45338) * 0.62)), Value((h4_45345 * 0.35))}; invoke(t92370, NM(212), SITE(59881), t92371, uint32_t(4)); }); });
(void)({ const Value t92372 = x_45343; ({ const Value t92373[] = {Value(0.0), Value((h4_45345 * 0.5))}; invoke(t92372, NM(165), SITE(59882), t92373, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(4628))) {
{
Value q2_45347 = ({ const Value t92374 = get(o_45342, NM(100), SITE(59883)); !t92374.none() ? t92374 : Value((num(L3_45338) * 0.6)); });
(void)({ const Value t92375 = x_45343; ({ const Value t92376[] = {q2_45347, Value((-h4_45345))}; invoke(t92375, NM(166), SITE(59884), t92376, uint32_t(2)); }); });
(void)({ const Value t92377 = x_45343; ({ const Value t92378[] = {L3_45338, Value((-0.7))}; invoke(t92377, NM(165), SITE(59885), t92378, uint32_t(2)); }); });
(void)({ const Value t92379 = x_45343; ({ const Value t92380[] = {L3_45338, Value(0.7)}; invoke(t92379, NM(165), SITE(59886), t92380, uint32_t(2)); }); });
(void)({ const Value t92381 = x_45343; ({ const Value t92382[] = {q2_45347, Value(h4_45345)}; invoke(t92381, NM(165), SITE(59887), t92382, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// text 4412
Value w6513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45459 = c[0]; Value px3_45460 = c[1]; Value py2_45461 = c[2]; Value size2_45462 = c[3]; Value color_45463 = c[4]; Value o_45464 = c[5]; 
(void)({ const Value t92582[] = {s2_45459, px3_45460, py2_45461, size2_45462, ({ const Value t92583 = self; ({ const Value t92584[] = {color_45463}; invoke(t92583, NM(128), SITE(60036), t92584, uint32_t(1)); }); }), o_45464}; call(superGet(HOMECLASS, NM(37), false, self), self, t92582, uint32_t(6)); });
return undefined;
}
// live 4556
Value w6543(const Call& c) { Globals& G = *now_; (void)c;     Value p_45567 = c[0]; Value S37_45568 = c[1]; Value D9_45569 = c[2]; Value v_45570 = c[3]; 
Value t_45571 = get(v_45570, NM(122), SITE(60164));
(void)({ const Value t92786 = listed({({ const Value t92782[] = {t_45571}; call(G.oilP_114, undefined, t92782, uint32_t(1)); }), ({ const Value t92783[] = {t_45571}; call(G.oilT_115, undefined, t92783, uint32_t(1)); }), ({ const Value t92784[] = {t_45571}; call(G.water_116, undefined, t92784, uint32_t(1)); }), ({ const Value t92785[] = {t_45571, D9_45569}; call(G.fuel_117, undefined, t92785, uint32_t(2)); })}); ({ const Value t92787[] = {Value(function(w6544, "", 2, {p_45567}, 2))}; invoke(t92786, NM(21), SITE(60165), t92787, uint32_t(1)); }); });
(void)({ const Value t92788 = p_45567; ({ const Value t92789[] = {Value((-40.0)), Value(1.0), ({ const Value t92790 = p_45567; ({ const Value t92791[] = {S37_45568, get(v_45570, NM(0), SITE(60166))}; invoke(t92790, NM(1385), SITE(60167), t92791, uint32_t(2)); }); }), TX(5207), Value(78.0), Value(4.2), TX(5804), Value(0.0)}; invoke(t92788, NM(552), SITE(60168), t92789, uint32_t(8)); }); });
(void)({ const Value t92792 = p_45567; ({ const Value t92793[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4349)}; invoke(t92792, NM(231), SITE(60169), t92793, uint32_t(4)); }); });
(void)({ const Value t92794 = p_45567; ({ const Value t92795[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5805)}; invoke(t92794, NM(47), SITE(60170), t92795, uint32_t(5)); }); });
(void)({ const Value t92796 = p_45567; ({ const Value t92797[] = {get(v_45570, NM(35), SITE(60171)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t92798 = v_45570; ({ const Value t92799[] = {TX(5806), TX(5807)}; invoke(t92798, NM(239), SITE(60172), t92799, uint32_t(2)); }); }), ({ Obj* t92800 = object(2); copyInto(t92800, G.DIN_127); t92800->put(NM(2462), Value(21.0)); Value{t92800}; })}; invoke(t92796, NM(2507), SITE(60173), t92797, uint32_t(6)); }); });
(void)({ const Value t92801 = p_45567; ({ const Value t92802[] = {get(v_45570, NM(899), SITE(60174)), Value((-28.0)), Value(53.5), Value(15.5), TX(5806), ({ Obj* t92803 = object(2); copyInto(t92803, G.DIN_127); t92803->put(NM(2462), Value(46.0)); Value{t92803}; })}; invoke(t92801, NM(2507), SITE(60175), t92802, uint32_t(6)); }); });
(void)({ const Value t92804 = p_45567; ({ const Value t92805[] = {get(v_45570, NM(2516), SITE(60176)), Value((-28.0)), Value(68.5), Value(7.5), TX(5808), made(SHAPE(1152), {Value(1.0)})}; invoke(t92804, NM(37), SITE(60177), t92805, uint32_t(6)); }); });
return undefined;
}
// V 5530
Value w6612(const Call& c) { Globals& G = *now_; (void)c;     Value D9_45966 = c[0]; 
double top2_45967 = ({ Value t94264 = ({ const Value t94263 = get(get(D9_45966, NM(930), SITE(61078)), NM(2310), SITE(61079)); truthy(t94263) ? t94263 : Value(256.0); }); (num(t94264) * num(get(G.U_21, NM(135), SITE(61080)))); }); double st4_45968 = ((top2_45967 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1178), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top2_45967 / st4_45968)) * st4_45968)), Value(st4_45968), Value(1.0), Value(1000000000.0)});
}
// T 6057
Value w6675(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46220 = c[0]; 
double q2_46221 = Jmin(1.0, num(f3_46220));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_94 * Jpow(((q2_46221 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_46221 - 0.8)))));
}
// reach 7403
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value i_46853 = c[0]; 
Value l_46854 = ({ const Value t96522 = ({ const Value t96521[] = {i_46853}; call(G.norm_181, undefined, t96521, uint32_t(1)); }); ({ const Value t96523[] = {Value(function(w6810, "", 1, {}, 2))}; invoke(t96522, NM(52), SITE(62907), t96523, uint32_t(1)); }); });
return (truthy(lengthOf(l_46854, SITE(62914))) ? listed({({ const Value t96524 = global(NM(14), SITE(62908)); ({ Arr* t96525 = array(1); spread(t96525, ({ const Value t96526 = l_46854; ({ const Value t96527[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t96526, NM(16), SITE(62909), t96527, uint32_t(1)); }); })); const Value t96525r = invoke(t96524, NM(287), SITE(62910), t96525->a, uint32_t(t96525->n)); keep(t96525); t96525r; }); }), ({ const Value t96528 = global(NM(14), SITE(62911)); ({ Arr* t96529 = array(1); spread(t96529, ({ const Value t96530 = l_46854; ({ const Value t96531[] = {Value(function(w6813, "", 1, {}, 2))}; invoke(t96530, NM(16), SITE(62912), t96531, uint32_t(1)); }); })); const Value t96529r = invoke(t96528, NM(288), SITE(62913), t96529->a, uint32_t(t96529->n)); keep(t96529); t96529r; }); })}) : null);
}
// set 7467
Value w6833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46918 = c[0]; Value spec_46919 = c[1]; Value t96629 = c[2]; if (t96629.undef()) t96629 = Value(1.0); Value limiter_46920 = t96629; Value C5_46921 = c[3]; 
Value key7_46922 = ({ const Value t96636 = listed({car3_46918, ({ Value t96631; t96631 = ({ const Value t96632 = spec_46919; if (t96632.none()) goto L96630; get(t96632, NM(1844), SITE(63043)); }); L96630: t96631; }), limiter_46920, ({ Value t96634; t96634 = ({ const Value t96635 = spec_46919; if (t96635.none()) goto L96633; get(t96635, NM(1850), SITE(63044)); }); L96633: t96634; })}); invoke(t96636, NM(17), SITE(63045), nullptr, uint32_t(0)); });
if (equal(key7_46922, get(self, NM(193), SITE(63046)))) {
return undefined;
}
(void)({ const Value t96637 = key7_46922; set(self, NM(193), t96637, SITE(63047)); t96637; });
(void)({ const Value t96638 = car3_46918; set(self, NM(930), t96638, SITE(63048)); t96638; });
(void)({ const Value t96640 = ({ const Value t96639 = spec_46919; truthy(t96639) ? t96639 : Value(object()); }); set(self, NM(2210), t96640, SITE(63049)); t96640; });
Value red_46923 = ({ const Value t96645 = ({ const Value t96644 = ({ Value t96642; t96642 = ({ const Value t96643 = spec_46919; if (t96643.none()) goto L96641; get(t96643, NM(1844), SITE(63050)); }); L96641: t96642; }); truthy(t96644) ? t96644 : Value(6500.0); }); set(self, NM(1097), t96645, SITE(63051)); t96645; });
(void)({ const double t96646 = 1.0; set(self, NM(1273), Value(t96646), SITE(63052)); t96646; });
(void)({ const double t96647 = 0.0; set(self, NM(608), Value(t96647), SITE(63053)); t96647; });
(void)({ const Value t96649 = ({ const Value t96648[] = {car3_46918}; call(G.norm_181, undefined, t96648, uint32_t(1)); }); set(self, NM(171), t96649, SITE(63054)); t96649; });
if (truthy(get(self, NM(94), SITE(63055)))) {
{
Value D9_46924 = ({ const Value t96650 = self; ({ const Value t96651[] = {car3_46918, C5_46921}; invoke(t96650, NM(94), SITE(63056), t96651, uint32_t(2)); }); }); Value n3_46925 = get(D9_46924, NM(913), SITE(63057)); Value gone2_46926 = element(get(self, NM(171), SITE(63058)), n3_46925); Value small11_46927 = ({ const Value t96652 = get(self, NM(171), SITE(63059)); ({ const Value t96653[] = {Value(function(w6834, "", 1, {gone2_46926}, 2))}; invoke(t96652, NM(500), SITE(63060), t96653, uint32_t(1)); }); });
if ((equal(({ Value t96655; t96655 = ({ const Value t96656 = gone2_46926; if (t96656.none()) goto L96654; get(t96656, NM(135), SITE(63061)); }); L96654: t96655; }), TX(5104)) && less(small11_46927, Value(0.0), 3))) {
{
const Value t96657 = element(get(self, NM(171), SITE(63062)), small11_46927); needObject(t96657); Value x_46929 = get(t96657, NM(7), SITE(63063)); Value y_46930 = get(t96657, NM(8), SITE(63064)); Value Y_46931 = get(t96657, NM(241), SITE(63065)); Value r_46932 = get(t96657, NM(126), SITE(63066));
(void)({ Value t96660 = get(self, NM(171), SITE(63069)); ({ const Value t96659 = ({ Obj* t96658 = object(8); copyInto(t96658, gone2_46926); t96658->put(NM(7), x_46929); t96658->put(NM(8), y_46930); t96658->put(NM(241), Y_46931); t96658->put(NM(126), r_46932); t96658->put(NM(2552), listed({element(get(gone2_46926, NM(2552), SITE(63067)), 0.0), Value(40.0), element(get(gone2_46926, NM(2552), SITE(63068)), 2.0), Value(40.0)})); t96658->put(NM(2536), Value(0.0)); t96658->put(NM(744), Value(0.0)); Value{t96658}; }); put(t96660, small11_46927, t96659); t96659; }); });
}
}
(void)({ const Value t96663 = ({ const Value t96661 = get(self, NM(171), SITE(63070)); ({ const Value t96662[] = {Value(function(w6835, "", 2, {n3_46925, D9_46924}, 2))}; invoke(t96661, NM(52), SITE(63071), t96662, uint32_t(1)); }); }); set(self, NM(171), t96663, SITE(63072)); t96663; });
}
}
(void)({ const Value t96666 = ({ const Value t96664 = get(self, NM(171), SITE(63073)); ({ const Value t96665[] = {Value(function(w6836, "", 1, {}, 2))}; invoke(t96664, NM(55), SITE(63074), t96665, uint32_t(1)); }); }); set(self, NM(204), t96666, SITE(63075)); t96666; });
(void)({ const double t96667 = (std::ceil(((num(red_46923) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t96667), SITE(63076)); t96667; });
(void)({ const Value t96669 = ({ const Value t96668 = element(G.RED_145, car3_46918); truthy(t96668) ? t96668 : red_46923; }); set(self, NM(1097), t96669, SITE(63077)); t96669; });
for (Walk t96670(get(self, NM(171), SITE(63078))); t96670.next();) { Value c2_46936 = t96670.now();
{
(void)({ const double t96672 = ({ const double t96671 = 0.0; set(c2_46936, NM(983), Value(t96671), SITE(63079)); t96671; }); set(c2_46936, NM(2555), Value(t96672), SITE(63080)); t96672; });
if (equal(get(c2_46936, NM(135), SITE(63081)), TX(5103))) {
{
Value top2_46937 = get(c2_46936, NM(288), SITE(63082)); Value major_46938 = ({ const Value t96673 = get(c2_46936, NM(2534), SITE(63083)); truthy(t96673) ? t96673 : Value(1000.0); });
double need3_46939 = ((num(red_46923) * Jmax(1.0, Jmin(num(limiter_46920), 1.2))) * 1.015);
if (less(Value(need3_46939), top2_46937, 1)) {
{
(void)(top2_46937 = Value(({ double t96674 = std::ceil(((need3_46939 * 1.02) / num(major_46938))); (t96674 * num(major_46938)); })));
(void)({ const Value t96675 = null; set(c2_46936, NM(335), t96675, SITE(63084)); t96675; });
}
}
if (less(red_46923, Value((num(top2_46937) * 0.5)), 0)) {
(void)(top2_46937 = Value(({ double t96678 = (num(major_46938) * 2.0); Jmax(t96678, ({ double t96677 = std::ceil(({ double t96676 = (num(red_46923) * 1.3); (t96676 / num(major_46938)); })); (t96677 * num(major_46938)); })); })));
}
while ((({ Value t96679 = top2_46937; (num(t96679) / num(major_46938)); }) > 17.0)) {
(void)(major_46938 = Value((num(major_46938) * 2.0)));
}
(void)({ const Value t96680 = global(NM(50), SITE(63085)); ({ const Value t96681[] = {c2_46936, made(SHAPE(1200), {top2_46937, Value(0.0), major_46938, ({ const Value t96682 = get(c2_46936, NM(2510), SITE(63086)); truthy(t96682) ? t96682 : Value(1000.0); }), red_46923})}; invoke(t96680, NM(427), SITE(63087), t96681, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t96683 = self; invoke(t96683, NM(865), SITE(63088), nullptr, uint32_t(0)); });
return undefined;
}
// mix3 8415
Value w6953(const Call& c) { (void)c;     Value a2_47421 = c[0]; Value b_47422 = c[1]; Value t_47423 = c[2]; 
return add(a2_47421, Value(((num(b_47422) - num(a2_47421)) * num(t_47423))));
}
// n 9552
Value w7043(const Call& c) { (void)c;     Value r_47955 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t99044[] = {Value(4.0)}; call(r_47955, undefined, t99044, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// snowOn 10386
Value w7076(const Call& c) { (void)c;     Value K_48108 = c[0]; 
return (less(get(K_48108, NM(332), SITE(65318)), Value(0.4), 1) ? ({ const Value t99242 = K_48108; ({ const Value t99243[] = {({ const Value t99244 = K_48108; ({ const Value t99245[] = {get(get(K_48108, NM(171), SITE(65312)), NM(78), SITE(65313)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_48108, NM(171), SITE(65314)), NM(263), SITE(65315))))))}; invoke(t99244, NM(234), SITE(65316), t99245, uint32_t(3)); }); })}; invoke(t99242, NM(233), SITE(65317), t99243, uint32_t(1)); }); }) : null);
}
// win 12241
Value w7198(const Call& c) { (void)c;     Value P14_48758 = c[0]; Value a2_48759 = c[1]; Value b_48760 = c[2]; Value n3_48761 = c[3]; Value d_48762 = c[4]; Value w_48763 = c[5]; Value h4_48764 = c[6]; Value s2_48765 = c[7]; Value t100638 = c[8]; if (t100638.undef()) t100638 = Value(0.28); Value al_48766 = t100638; 
return ({ const Value t100639 = P14_48758; ({ const Value t100640[] = {a2_48759, b_48760, n3_48761, Value(1.0), d_48762, Value(0.0), w_48763, h4_48764, s2_48765, made(SHAPE(424), {Value(1.0), al_48766})}; invoke(t100639, NM(254), SITE(66354), t100640, uint32_t(10)); }); });
}
// river2 15168
Value w7395(const Call& c) { (void)c;     Value K_50037 = c[0]; 
return ({ const Value t104407 = get(({ Value t104405 = get(K_50037, NM(372), SITE(68971)); element(t104405, get(K_50037, NM(373), SITE(68972))); }), NM(421), SITE(68973)); truthy(t104407) ? t104407 : get(({ Value t104406 = get(K_50037, NM(372), SITE(68974)); element(t104406, get(K_50037, NM(375), SITE(68975))); }), NM(421), SITE(68976)); });
}
// smock 15570
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value K_50301 = c[0]; Value i_50302 = c[1]; Value T4_50303 = c[2]; 
Value P14_50304 = f126(K_50301, T4_50303, made(SHAPE(1240), {Value(0.2)})); Value w_50305 = (less(({ const Value t105087 = T4_50303; ({ const Value t105088[] = {Value(1.0)}; invoke(t105087, NM(126), SITE(69372), t105088, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_50306 = ({ const Value t105089 = K_50301; ({ const Value t105090[] = {add(TX(6571), get(i_50302, NM(77), SITE(69373))), Value((num(({ const Value t105091[] = {({ const Value t105092 = get(get(K_50301, NM(120), SITE(69374)), NM(319), SITE(69375)); truthy(t105092) ? t105092 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_220, undefined, t105091, uint32_t(3)); })) * 0.09))}; invoke(t105089, NM(363), SITE(69376), t105090, uint32_t(2)); }); }); bool go4_50307 = less(get(get(K_50301, NM(120), SITE(69377)), NM(104), SITE(69378)), Value((-9.0)), 1);
(void)({ const Value t105093 = P14_50304; ({ const Value t105094[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t105093, NM(82), SITE(69379), t105094, uint32_t(5)); }); });
(void)({ const Value t105095 = P14_50304; ({ const Value t105096[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_50302, NM(106), SITE(69380))}; invoke(t105095, NM(254), SITE(69381), t105096, uint32_t(9)); }); });
(void)({ const Value t105097 = P14_50304; ({ const Value t105098[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t105097, NM(82), SITE(69382), t105098, uint32_t(5)); }); });
(void)({ const Value t105099 = P14_50304; ({ const Value t105100[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_50305}; invoke(t105099, NM(245), SITE(69383), t105100, uint32_t(2)); }); });
(void)({ const Value t105101 = P14_50304; ({ const Value t105102[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t105101, NM(250), SITE(69384), t105102, uint32_t(2)); }); });
(void)({ const Value t105103 = P14_50304; ({ const Value t105104[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105103, NM(245), SITE(69385), t105104, uint32_t(2)); }); });
if (less(get(K_50301, NM(332), SITE(69386)), Value(0.4), 1)) {
(void)({ const Value t105105 = P14_50304; ({ const Value t105106[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t105107 = P14_50304; ({ const Value t105108[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105107, NM(249), SITE(69387), t105108, uint32_t(1)); }); }), Value(false)}; invoke(t105105, NM(245), SITE(69388), t105106, uint32_t(3)); }); });
}
(void)({ const Value t105109 = P14_50304; ({ const Value t105110[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_50302, NM(106), SITE(69389)), Value(1.0))}; invoke(t105109, NM(254), SITE(69390), t105110, uint32_t(9)); }); });
(void)({ const Value t105111 = P14_50304; ({ const Value t105112[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_50304, NM(239), SITE(69391)), Value(0.7)}; invoke(t105111, NM(246), SITE(69392), t105112, uint32_t(3)); }); });
Value l_50308 = Value(array()); Value s2_50309 = Value(array());
{ double e_50310 = 0.0;
for (; (e_50310 < 4.0); (e_50310 = (e_50310 + 1.0))) {
{
Value q2_50311 = add((go4_50307 ? t_50306 : Value(0.6)), Value(((e_50310 * M_PI) / 2.0))); double u_50312 = std::cos(num(q2_50311)); double v_50313 = std::sin(num(q2_50311));
(void)({ const Value t105114 = l_50308; ({ const Value t105115[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_50312 * 12.0)), Value((17.0 + (v_50313 * 12.0)))})})}; invoke(t105114, NM(2), SITE(69393), t105115, uint32_t(1)); }); });
{ double k_50314 = 0.0;
for (; (k_50314 <= 6.0); (k_50314 = (k_50314 + 1.0))) {
{
double r_50315 = (2.6 + (k_50314 * 1.55));
(void)({ const Value t105117 = s2_50309; ({ const Value t105118[] = {listed({listed({Value((u_50312 * r_50315)), Value((17.0 + (v_50313 * r_50315)))}), listed({Value(((u_50312 * r_50315) - (v_50313 * 1.9))), Value(((17.0 + (v_50313 * r_50315)) + (u_50312 * 1.9)))})})}; invoke(t105117, NM(2), SITE(69394), t105118, uint32_t(1)); }); });
}
} }
(void)({ const Value t105119 = s2_50309; ({ const Value t105120[] = {listed({listed({Value(((u_50312 * 2.6) - (v_50313 * 1.9))), Value(((17.0 + (v_50313 * 2.6)) + (u_50312 * 1.9)))}), listed({Value(((u_50312 * 11.9) - (v_50313 * 1.9))), Value(((17.0 + (v_50313 * 11.9)) + (u_50312 * 1.9)))})})}; invoke(t105119, NM(2), SITE(69395), t105120, uint32_t(1)); }); });
}
} }
(void)({ const Value t105121 = P14_50304; ({ const Value t105122[] = {s2_50309, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_50303, NM(235), SITE(69396))))))}; invoke(t105121, NM(246), SITE(69397), t105122, uint32_t(3)); }); });
(void)({ const Value t105123 = P14_50304; ({ const Value t105124[] = {l_50308, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_50303, NM(235), SITE(69398))))))}; invoke(t105123, NM(246), SITE(69399), t105124, uint32_t(3)); }); });
(void)({ const Value t105125 = P14_50304; ({ const Value t105126[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t105125, NM(231), SITE(69400), t105126, uint32_t(4)); }); });
return undefined;
}
// terrace 16672
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50981 = c[0]; Value r_50982 = c[1]; Value s2_50983 = c[2]; 
double n3_50984 = (5.0 + double(i32((num(({ const Value t107133[] = {Value(2.0)}; call(r_50982, undefined, t107133, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_50985 = double(i32((num(({ const Value t107134[] = {Value(3.0)}; call(r_50982, undefined, t107134, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_50986 = 0.0;
for (; (e_50986 < n3_50984); (e_50986 = (e_50986 + 1.0))) {
{
double a2_50987 = ((e_50986 - (n3_50984 / 2.0)) * 8.4); double h4_50988 = (6.0 + (less(({ const Value t107136[] = {Value(4.0)}; call(r_50982, undefined, t107136, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t107137 = P14_50981; ({ const Value t107138[] = {Value(a2_50987), Value((-1.0)), Value(8.0), Value((h4_50988 + 1.0)), Value(3.6), ({ Value t107140 = G.BRICKS_594; element(t107140, Jmod((q2_50985 + (less(({ const Value t107139[] = {s2_50983, Value(e_50986)}; call(G.hash_224, undefined, t107139, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_396, Value(0.3), Value(0.2)}; invoke(t107137, NM(151), SITE(70596), t107138, uint32_t(9)); }); });
(void)({ const Value t107141 = P14_50981; ({ const Value t107142[] = {Value((a2_50987 + 1.0)), Value(1.4), Value(2.0), Value(((h4_50988 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_50983, Value(e_50986))}; invoke(t107141, NM(254), SITE(70597), t107142, uint32_t(9)); }); });
if (truthy(double(i32(e_50986) & i32(1.0)))) {
(void)({ const Value t107143 = P14_50981; ({ const Value t107144[] = {Value((a2_50987 + 5.6)), Value((h4_50988 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t107143, NM(82), SITE(70598), t107144, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// winter 17308
Value w7567(const Call& c) { (void)c;     Value e_51256 = c[0]; 
return Value(less(get(e_51256, NM(332), SITE(70936)), Value(0.4), 1));
}
// canoes 18096
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_51489 = c[0]; Value q2_51490 = c[1]; Value T4_51491 = c[2]; 
Value P14_51492 = f126(K_51489, T4_51491, undefined);
{ double e_51493 = 0.0;
for (; (e_51493 < 4.0); (e_51493 = (e_51493 + 1.0))) {
{
double b_51494 = (0.5 + (e_51493 * 0.55));
(void)({ const Value t108192 = P14_51492; ({ const Value t108193[] = {listed({listed({Value((-3.6)), Value((b_51494 + 0.15))}), listed({Value((-3.0)), Value(b_51494)}), listed({Value(2.8), Value(b_51494)}), listed({Value(3.4), Value((b_51494 + 0.15))}), listed({Value(2.8), Value((b_51494 + 0.34))}), listed({Value((-3.0)), Value((b_51494 + 0.34))})}), ({ Value t108194 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t108194, e_51493); })}; invoke(t108192, NM(245), SITE(71274), t108193, uint32_t(2)); }); });
}
} }
(void)({ const Value t108195 = P14_51492; ({ const Value t108196[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_51492, NM(239), SITE(71275)), Value(1.3)}; invoke(t108195, NM(246), SITE(71276), t108196, uint32_t(3)); }); });
if (truthy(({ const Value t108199 = ({ const Value t108197[] = {K_51489}; call(G.out_640, undefined, t108197, uint32_t(1)); }); !truthy(t108199) ? t108199 : ({ const Value t108198[] = {K_51489}; call(G.warm3_641, undefined, t108198, uint32_t(1)); }); }))) {
{ double e_51495 = 0.0;
for (; (e_51495 < 3.0); (e_51495 = (e_51495 + 1.0))) {
(void)({ const Value t108201 = K_51489; ({ const Value t108202[] = {({ Value t108203 = add(get(q2_51490, NM(77), SITE(71277)), Value(4.6)); add(t108203, Value((e_51495 * 1.3))); }), get(q2_51490, NM(108), SITE(71278)), ({ Obj* t108204 = object(5); copyInto(t108204, ({ const Value t108205 = K_51489; ({ const Value t108206[] = {({ Value t108207 = get(q2_51490, NM(110), SITE(71279)); add(t108207, Value(e_51495)); })}; invoke(t108205, NM(353), SITE(71280), t108206, uint32_t(1)); }); })); t108204->put(NM(130), TX(6611)); t108204->put(NM(57), TX(934)); t108204->put(NM(114), Value((truthy(double(i32(e_51495) & i32(1.0))) ? (-1.0) : 1.0))); t108204->put(NM(135), Value(((e_51495 == 2.0) ? 0.7 : 1.0))); Value{t108204}; })}; invoke(t108201, NM(125), SITE(71281), t108202, uint32_t(3)); }); });
} }
}
return undefined;
}
// flowerfield 18389
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value K_51668 = c[0]; Value q2_51669 = c[1]; Value T4_51670 = c[2]; 
Value doy_51671 = ({ const Value t108698[] = {K_51668}; call(G.doyOf_400, undefined, t108698, uint32_t(1)); }); Value P14_51672 = f126(K_51668, T4_51670, undefined);
if ((less(doy_51671, Value(334.0), 1) && less(doy_51671, Value(359.0), 0))) {
{
(void)({ const Value t108699 = P14_51672; ({ const Value t108700[] = {({ Arr* t108701 = array(2); t108701->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t108701, ({ const Value t108702 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t108703[] = {Value(function(w7648, "", 1, {}, 2))}; invoke(t108702, NM(16), SITE(71614), t108703, uint32_t(1)); }); })); Value{t108701}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t108699, NM(246), SITE(71615), t108700, uint32_t(3)); }); });
{ double e_51675 = 0.0;
for (; (e_51675 < 11.0); (e_51675 = (e_51675 + 1.0))) {
(void)({ const Value t108705 = P14_51672; ({ const Value t108706[] = {Value(((-6.4) + (e_51675 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t108707 = T4_51670; ({ const Value t108708[] = {Value(e_51675)}; invoke(t108707, NM(126), SITE(71616), t108708, uint32_t(1)); }); }))))), TX(105), Value(e_51675)}; invoke(t108705, NM(261), SITE(71617), t108706, uint32_t(5)); }); });
} }
(void)({ const Value t108709 = P14_51672; ({ const Value t108710[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t108709, NM(82), SITE(71618), t108710, uint32_t(5)); }); });
(void)({ const Value t108711 = P14_51672; ({ const Value t108712[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t108713 = global(NM(154), SITE(71619)); ({ const Value t108714[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w7649, "", 2, {}, 2))}; invoke(t108713, NM(100), SITE(71620), t108714, uint32_t(2)); }); })}), get(P14_51672, NM(239), SITE(71621)), Value(0.9)}; invoke(t108711, NM(246), SITE(71622), t108712, uint32_t(3)); }); });
(void)({ const Value t108715 = P14_51672; ({ const Value t108716[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t108715, NM(82), SITE(71623), t108716, uint32_t(5)); }); });
(void)({ const Value t108717 = P14_51672; ({ const Value t108718[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_51672, NM(239), SITE(71624)), Value(1.0)}; invoke(t108717, NM(246), SITE(71625), t108718, uint32_t(3)); }); });
(void)({ const Value t108719 = P14_51672; ({ const Value t108720[] = {TX(6623), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t108719, NM(37), SITE(71626), t108720, uint32_t(5)); }); });
{ double e_51678 = 0.0;
for (; (e_51678 <= 12.0); (e_51678 = (e_51678 + 1.0))) {
(void)({ const Value t108722 = P14_51672; ({ const Value t108723[] = {Value(((-7.0) + ((e_51678 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_51678 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t108722, NM(257), SITE(71627), t108723, uint32_t(6)); }); });
} }
(void)({ const Value t108724[] = {K_51668, q2_51669, Value(1.0), made(SHAPE(1301), {Value(3.0), TX(238), Value((-1.0))})}; call(G.one2_642, undefined, t108724, uint32_t(4)); });
(void)({ const Value t108725[] = {K_51668, q2_51669, Value(3.4), made(SHAPE(1302), {Value(3.0), TX(6596), TX(625), Value(1.0)}), Value(1.0)}; call(G.one2_642, undefined, t108725, uint32_t(5)); });
(void)({ const Value t108726 = K_51668; ({ const Value t108727[] = {Value((num(get(q2_51669, NM(77), SITE(71628))) - 1.0)), get(q2_51669, NM(108), SITE(71629)), ({ const Value t108728[] = {K_51668, add(get(q2_51669, NM(110), SITE(71630)), Value(2.0)), made(SHAPE(1303), {TX(959), Value(3.0), TX(6597)})}; call(G.kids_401, undefined, t108728, uint32_t(3)); })}; invoke(t108726, NM(125), SITE(71631), t108727, uint32_t(3)); }); });
return undefined;
}
}
double on13_51673 = ({ Value t108731 = ({ const Value t108729[] = {doy_51671, Value(176.0), Value(200.0)}; call(G.ease_223, undefined, t108729, uint32_t(3)); }); (num(t108731) * (1.0 - num(({ const Value t108730[] = {doy_51671, Value(276.0), Value(296.0)}; call(G.ease_223, undefined, t108730, uint32_t(3)); })))); });
(void)({ const Value t108732 = P14_51672; ({ const Value t108733[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t108732, NM(82), SITE(71632), t108733, uint32_t(5)); }); });
(void)({ const Value t108734 = P14_51672; ({ const Value t108735[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_51672, NM(239), SITE(71633)), Value(1.1)}; invoke(t108734, NM(246), SITE(71634), t108735, uint32_t(3)); }); });
(void)({ const Value t108736 = P14_51672; ({ const Value t108737[] = {TX(147), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t108736, NM(37), SITE(71635), t108737, uint32_t(5)); }); });
if ((on13_51673 > 0.1)) {
{ double e_51679 = 0.0;
for (; (e_51679 < 26.0); (e_51679 = (e_51679 + 1.0))) {
{
double a2_51680 = ((-2.4) + (e_51679 * 0.42)); double h4_51681 = ((1.1 + (0.7 * num(({ const Value t108739 = T4_51670; ({ const Value t108740[] = {Value(e_51679)}; invoke(t108739, NM(126), SITE(71636), t108740, uint32_t(1)); }); })))) * on13_51673);
(void)({ const Value t108741 = P14_51672; ({ const Value t108742[] = {listed({listed({listed({Value(a2_51680), Value(0.0)}), listed({Value(a2_51680), Value(h4_51681)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t108741, NM(246), SITE(71637), t108742, uint32_t(3)); }); });
(void)({ const Value t108743 = P14_51672; ({ const Value t108744[] = {Value(a2_51680), Value(h4_51681), Value(0.24), ({ Value t108745 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t108745, double(i32(e_51679) & i32(3.0))); }), Value(false)}; invoke(t108743, NM(231), SITE(71638), t108744, uint32_t(5)); }); });
if (!truthy(double(i32(e_51679) & i32(2.0)))) {
(void)({ const Value t108746 = P14_51672; ({ const Value t108747[] = {Value(a2_51680), Value(h4_51681), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t108746, NM(231), SITE(71639), t108747, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t108749 = (on13_51673 > 0.5); !t108749 ? Value(t108749) : ({ const Value t108748[] = {K_51668}; call(G.out_640, undefined, t108748, uint32_t(1)); }); }))) {
(void)({ const Value t108750[] = {K_51668, q2_51669, Value(3.0), made(SHAPE(1303), {TX(625), Value(2.0), TX(6624)})}; call(G.one2_642, undefined, t108750, uint32_t(4)); });
}
return undefined;
}
// warm4 21085
Value w7762(const Call& c) { (void)c;     Value n3_52058 = c[0]; 
return Value(!truthy(get(n3_52058, NM(332), SITE(72285))));
}
// taken 21248
Value w7774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52077 = c[0]; 
return Value((!!truthy(({ Value t109702; t109702 = ({ const Value t109703 = get(self, NM(1988), SITE(72360)); if (t109703.none()) goto L109701; get(t109703, NM(183), SITE(72361)); }); L109701: t109702; })) && (std::fabs((num(s2_52077) - num(get(get(self, NM(1988), SITE(72362)), NM(77), SITE(72363))))) < 48.0)));
}
// run 21443
Value w7791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52190 = c[0]; Value s2_52191 = c[1]; Value v_52192 = c[2]; 
Value T4_52193 = get(self, NM(830), SITE(72687)); Value c2_52194 = get(self, NM(2714), SITE(72688));
(void)({ const Value t110034 = c2_52194; const Value t110036 = get(t110034, NM(122), SITE(72689)); const Value t110037 = add(t110036, dt_52190); set(t110034, NM(122), t110037, SITE(72690)); t110037; });
(void)({ const Value t110040 = ({ const Value t110038 = get(c2_52194, NM(183), SITE(72691)); ({ const Value t110039[] = {Value(function(w7792, "", 1, {T4_52193}, 2))}; invoke(t110038, NM(52), SITE(72692), t110039, uint32_t(1)); }); }); set(c2_52194, NM(183), t110040, SITE(72693)); t110040; });
Value cops_52195 = ({ const Value t110041 = get(c2_52194, NM(183), SITE(72694)); ({ const Value t110042[] = {Value(function(w7793, "", 1, {}, 2))}; invoke(t110041, NM(52), SITE(72695), t110042, uint32_t(1)); }); }); Value last4_52196 = ({ Value t110043 = get(c2_52194, NM(183), SITE(72696)); element(t110043, (num(lengthOf(get(c2_52194, NM(183), SITE(72697)), SITE(72698))) - 1.0)); });
if (!truthy(lengthOf(cops_52195, SITE(72699)))) {
{
(void)({ const Value t110044 = null; set(self, NM(2714), t110044, SITE(72700)); t110044; });
return undefined;
}
}
for (Walk t110045(get(T4_52193, NM(183), SITE(72701))); t110045.next();) { Value o_52200 = t110045.now();
if (((({ Value t110046 = get(o_52200, NM(114), SITE(72702)); equal(t110046, get(c2_52194, NM(114), SITE(72703))); }) && !truthy(get(o_52200, NM(1194), SITE(72704)))) && !truthy(get(o_52200, NM(523), SITE(72705))))) {
for (Walk t110047(get(c2_52194, NM(183), SITE(72706))); t110047.next();) { Value q2_52201 = t110047.now();
{
double x_52202 = ({ double t110049 = ({ Value t110048 = get(o_52200, NM(77), SITE(72707)); (num(t110048) - num(get(q2_52201, NM(77), SITE(72708)))); }); (t110049 * num(get(c2_52194, NM(114), SITE(72709)))); });
if (((x_52202 > (-14.0)) && (x_52202 < (num(get(q2_52201, NM(167), SITE(72710))) * 5.5)))) {
{
(void)({ const double t110051 = Jmax(num(({ const Value t110050 = get(o_52200, NM(2700), SITE(72711)); truthy(t110050) ? t110050 : Value(0.0); })), 0.8); set(o_52200, NM(2700), Value(t110051), SITE(72712)); t110051; });
break;
}
}
}
}
}
}

if (less(get(c2_52194, NM(114), SITE(72713)), Value(0.0), 0)) {
(void)f7794(get(c2_52194, NM(2205), SITE(72714)), c2_52194);
}
if (less(get(c2_52194, NM(114), SITE(72715)), Value(0.0), 1)) {
{
Value tail3_52208 = ({ const Value t110052 = cops_52195; ({ const Value t110053[] = {Value(function(w7795, "", 1, {s2_52191}, 2))}; invoke(t110052, NM(355), SITE(72716), t110053, uint32_t(1)); }); });
(void)({ const Value t110054 = (truthy(tail3_52208) ? add(get(c2_52194, NM(542), SITE(72717)), dt_52190) : Value(0.0)); set(c2_52194, NM(542), t110054, SITE(72718)); t110054; });
if ((!truthy(get(c2_52194, NM(854), SITE(72719))) && (({ Value t110055 = add(v_52192, Value(7.0)); less(t110055, get(c2_52194, NM(13), SITE(72720)), 1); }) || ({ Value t110057 = get(c2_52194, NM(542), SITE(72721)); less(t110057, Value((truthy(({ const Value t110056 = tail3_52208; !truthy(t110056) ? t110056 : Value(((num(get(tail3_52208, NM(167), SITE(72722))) - num(v_52192)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t110058 = true; set(c2_52194, NM(854), Value(t110058), SITE(72723)); t110058; });
}
if (truthy(get(c2_52194, NM(854), SITE(72724)))) {
for (Walk t110059(get(c2_52194, NM(183), SITE(72725))); t110059.next();) { Value o_52210 = t110059.now();
{
if (({ Value t110061 = get(o_52210, NM(77), SITE(72726)); less(t110061, Value(({ double t110060 = (num(s2_52191) - 9.0); (t110060 - (Jpow(Jmax(0.0, (num(get(o_52210, NM(167), SITE(72727))) - num(v_52192))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t110062 = 1.0; set(o_52210, NM(928), Value(t110062), SITE(72728)); t110062; });
} else {
if (({ Value t110063 = get(o_52210, NM(77), SITE(72729)); less(t110063, Value((num(s2_52191) - 5.0)), 1); })) {
(void)({ const double t110064 = 0.0; set(o_52210, NM(928), Value(t110064), SITE(72730)); t110064; });
}
}
}
}
}
if (!truthy(get(c2_52194, NM(854), SITE(72731)))) {
{
Value V3_52211 = ({ const Value t110065[] = {Value(({ Value t110066 = get(c2_52194, NM(2205), SITE(72732)); Jmax(num(t110066), num(add(v_52192, Value(13.0)))); })), Value(25.0), get(c2_52194, NM(13), SITE(72733))}; call(G.clamp4_220, undefined, t110065, uint32_t(3)); });
for (Walk t110067(get(c2_52194, NM(183), SITE(72734))); t110067.next();) { Value o_52212 = t110067.now();
if ((({ Value t110068 = get(o_52212, NM(77), SITE(72735)); less(t110068, add(s2_52191, Value(60.0)), 0); }) && !truthy(get(o_52212, NM(578), SITE(72736))))) {
(void)({ const Value t110070 = ({ const Value t110069 = V3_52211; set(o_52212, NM(596), t110069, SITE(72737)); t110069; }); set(o_52212, NM(470), t110070, SITE(72738)); t110070; });
}
}
(void)f7794(V3_52211, c2_52194);
}
}
if (truthy(({ const Value t110072 = get(c2_52194, NM(854), SITE(72739)); !truthy(t110072) ? t110072 : Value(({ Value t110071 = get(last4_52196, NM(77), SITE(72740)); less(t110071, Value((num(s2_52191) - 420.0)), 0); })); }))) {
{
for (Walk t110073(get(c2_52194, NM(183), SITE(72741))); t110073.next();) { Value o_52213 = t110073.now();
if (truthy(get(o_52213, NM(928), SITE(72742)))) {
(void)({ const double t110074 = 0.0; set(o_52213, NM(337), Value(t110074), SITE(72743)); t110074; });
}
}
}
}
if (truthy(({ const Value t110080 = ({ const Value t110075 = get(c2_52194, NM(183), SITE(72744)); ({ const Value t110076[] = {Value(function(w7796, "", 1, {s2_52191}, 2))}; invoke(t110075, NM(304), SITE(72745), t110076, uint32_t(1)); }); }); truthy(t110080) ? t110080 : ({ const bool t110079 = less(get(c2_52194, NM(122), SITE(72746)), Value(240.0), 1); !t110079 ? Value(t110079) : ({ const Value t110077 = get(c2_52194, NM(183), SITE(72747)); ({ const Value t110078[] = {Value(function(w7797, "", 1, {s2_52191}, 2))}; invoke(t110077, NM(304), SITE(72748), t110078, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t110082 = ({ const Value t110081 = self; invoke(t110081, NM(1269), SITE(72749), nullptr, uint32_t(0)); }); less(t110082, get(get(get(T4_52193, NM(830), SITE(72750)), NM(2714), SITE(72751)), NM(75), SITE(72752)), 0); })) {
(void)({ const Value t110083 = self; ({ const Value t110084[] = {s2_52191, v_52192, c2_52194}; invoke(t110083, NM(445), SITE(72753), t110084, uint32_t(3)); }); });
}
for (Walk t110085(get(c2_52194, NM(183), SITE(72754))); t110085.next();) { Value o_52216 = t110085.now();
{
Value i_52217 = ({ const Value t110086 = get(T4_52193, NM(183), SITE(72755)); ({ const Value t110087[] = {o_52216}; invoke(t110086, NM(357), SITE(72756), t110087, uint32_t(1)); }); });
if ((less(i_52217, Value(0.0), 3) && ({ Value t110088 = get(o_52216, NM(77), SITE(72757)); less(t110088, add(s2_52191, Value(200.0)), 1); }))) {
(void)({ const Value t110089 = get(T4_52193, NM(183), SITE(72758)); ({ const Value t110090[] = {i_52217, Value(1.0)}; invoke(t110089, NM(318), SITE(72759), t110090, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110091 = null; set(self, NM(2714), t110091, SITE(72760)); t110091; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t110092 = get(c2_52194, NM(183), SITE(72761)); ({ const Value t110093[] = {Value(function(w7798, "", 1, {s2_52191}, 2))}; invoke(t110092, NM(304), SITE(72762), t110093, uint32_t(1)); }); }))) {
{
for (Walk t110094(get(c2_52194, NM(183), SITE(72763))); t110094.next();) { Value o_52219 = t110094.now();
{
Value i_52220 = ({ const Value t110095 = get(T4_52193, NM(183), SITE(72764)); ({ const Value t110096[] = {o_52219}; invoke(t110095, NM(357), SITE(72765), t110096, uint32_t(1)); }); });
if (less(i_52220, Value(0.0), 3)) {
(void)({ const Value t110097 = get(T4_52193, NM(183), SITE(72766)); ({ const Value t110098[] = {i_52220, Value(1.0)}; invoke(t110097, NM(318), SITE(72767), t110098, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110099 = null; set(self, NM(2714), t110099, SITE(72768)); t110099; });
}
}
}
return undefined;
}
// usual 23444
Value w7976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53213 = c[0]; 
Value R3_53214 = ({ Value t112772 = get(get(get(self, NM(4), SITE(75550)), NM(78), SITE(75551)), NM(392), SITE(75552)); element(t112772, get(p_53213, NM(376), SITE(75553))); }); Value v_53215 = (truthy(get(p_53213, NM(99), SITE(75563))) ? get(get(get(self, NM(830), SITE(75554)), NM(899), SITE(75555)), NM(99), SITE(75556)) : (truthy(({ const Value t112775 = get(R3_53214, NM(480), SITE(75561)); !truthy(t112775) ? t112775 : Value(!equal(get(p_53213, NM(412), SITE(75562)), TX(174))); })) ? get(R3_53214, NM(480), SITE(75557)) : ({ const Value t112774 = ({ Value t112773 = get(get(self, NM(830), SITE(75558)), NM(899), SITE(75559)); element(t112773, get(p_53213, NM(412), SITE(75560))); }); truthy(t112774) ? t112774 : Value(25.0); })));
return Value(({ double t112780 = (num(v_53215) * (truthy(get(p_53213, NM(468), SITE(75565))) ? Jmin(1.0, (((num(get(p_53213, NM(468), SITE(75564))) / 3.6) * 1.04) / num(v_53215))) : 1.0)); (t112780 * (1.0 - num(({ const Value t112779 = ({ Value t112777; t112777 = ({ const Value t112778 = get(get(self, NM(4), SITE(75566)), NM(410), SITE(75567)); if (t112778.none()) goto L112776; get(t112778, NM(480), SITE(75568)); }); L112776: t112777; }); truthy(t112779) ? t112779 : Value(0.0); })))); }));
}
// things3 24463
Value w8026(const Call& c) { Globals& G = *now_; (void)c;     Value more7_53650 = c[0]; 
for (Keys t114429(more7_53650); t114429.next();) { Value k_53651 = t114429.now();
if (!truthy(element(G.LIFE_832, k_53651))) {
(void)({ Value t114433 = G.LIFE_832; ({ const Value t114432 = (G.DOM2_830 ? made(SHAPE(1361), {(truthy(get(element(more7_53650, k_53651), NM(96), SITE(77596))) ? ({ const Value t114430[] = {get(element(more7_53650, k_53651), NM(96), SITE(77595))}; call(G.P4_829, undefined, t114430, uint32_t(1)); }) : null), (truthy(get(element(more7_53650, k_53651), NM(183), SITE(77598))) ? ({ const Value t114431[] = {get(element(more7_53650, k_53651), NM(183), SITE(77597))}; call(G.P4_829, undefined, t114431, uint32_t(1)); }) : null)}) : element(more7_53650, k_53651)); put(t114433, k_53651, t114432); t114432; }); });
}
}
return undefined;
}
// cuffing 24953
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value t_53786 = c[0]; 
return made(SHAPE(608), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t114649[] = {Value((num(t_53786) * 6.0))}; call(G.sin2_844, undefined, t114649, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// f3 25989
double f8170(Value v_53884) { 
return num(({ const Value t114816 = v_53884; ({ const Value t114817[] = {Value(4.0)}; invoke(t114816, NM(174), SITE(77679), t114817, uint32_t(1)); }); }));
}
// function 28301
Value w8200(const Call& c) { (void)c;     Value u_54054 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_54054)), 1.1)) + 0.009));
}
// function 29158
Value w8244(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54198 = c.fn->held_()[0]; const Value n3_54197 = c.fn->held_()[1]; const double m3_54199 = num(c.fn->held_()[2]);  Value q2_54214 = c[0]; Value i_54215 = c[1]; 
return ({ const Value t115353 = q2_54214; !truthy(t115353) ? t115353 : Value(!truthy(({ const Value t115351 = self; ({ const Value t115352[] = {Value(f8240(i_54215, n3_54197, m3_54199)), side7_54198}; invoke(t115351, NM(382), SITE(77997), t115352, uint32_t(2)); }); }))); });
}
// bay 29282
Value w8267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54331 = c[0]; Value side7_54332 = c[1]; 
for (Walk t115606(({ const Value t115607 = self; ({ const Value t115608[] = {s2_54331, add(s2_54331, Value(0.01)), side7_54332}; invoke(t115607, NM(1429), SITE(78164), t115608, uint32_t(3)); }); })); t115606.next();) { Value q2_54333 = t115606.now();
if (!truthy(get(q2_54333, NM(99), SITE(78165)))) {
return Value(({ Value t115614 = get(G.BAY_970, NM(299), SITE(78166)); (num(t115614) * ({ Value t115613 = ({ const Value t115609[] = {s2_54331, get(q2_54333, NM(95), SITE(78167)), ({ Value t115610 = get(q2_54333, NM(95), SITE(78168)); add(t115610, get(G.BAY_970, NM(336), SITE(78169))); })}; call(G.ease_223, undefined, t115609, uint32_t(3)); }); Jmin(num(t115613), (1.0 - num(({ const Value t115611[] = {s2_54331, Value(({ Value t115612 = get(q2_54333, NM(96), SITE(78170)); (num(t115612) - num(get(G.BAY_970, NM(336), SITE(78171)))); })), get(q2_54333, NM(96), SITE(78172))}; call(G.ease_223, undefined, t115611, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// swing 29290
Value w8270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54336 = c[0]; Value b_54337 = c[1]; Value side7_54338 = c[2]; 
double d_54339 = 99.0;
for (Walk t115621(({ const Value t115622 = get(self, NM(4), SITE(78177)); ({ const Value t115623[] = {Value((num(a2_54336) - 40.0)), add(b_54337, Value(40.0)), TX(56)}; invoke(t115622, NM(74), SITE(78178), t115623, uint32_t(3)); }); })); t115621.next();) { Value i_54340 = t115621.now();
(void)(d_54339 = ({ double t115625 = d_54339; Jmin(t115625, ({ double t115624 = (num(get(i_54340, NM(77), SITE(78179))) - num(b_54337)); Jmax(Jmax(0.0, t115624), (num(a2_54336) - num(get(i_54340, NM(75), SITE(78180))))); })); }));
}
return ((d_54339 > 26.0) ? null : ({ const Value t115626[] = {Value(0.24), ({ const Value t115627[] = {({ const Value t115628 = get(self, NM(4), SITE(78181)); ({ const Value t115629[] = {(truthy(d_54339) ? Value((num(add(a2_54336, b_54337)) / 2.0)) : a2_54336)}; invoke(t115628, NM(116), SITE(78182), t115629, uint32_t(1)); }); }), side7_54338}; call(G.railOff_981, undefined, t115627, uint32_t(2)); }), ({ const Value t115630[] = {Value(d_54339), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t115630, uint32_t(3)); })}; call(G.mix3_221, undefined, t115626, uint32_t(3)); }));
}
// constructor 29593
Value w8306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_54442 = c[0]; Value spec_54443 = c[1]; Value seed2_54444 = c[2]; 
(void)({ const Value t115840 = global(NM(50), SITE(78343)); ({ const Value t115841[] = {self, made(SHAPE(1419), {life_54442, spec_54443, seed2_54444, f761(spec_54443, seed2_54444), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t115840, NM(427), SITE(78344), t115841, uint32_t(2)); }); });
return self;
}
// function 29723
Value w8331(const Call& c) { (void)c;   const Value k_54503 = c.fn->held_()[0];  Value a2_54508 = c[0]; 
return Value((!equal(a2_54508, k_54503) && !truthy(get(a2_54508, NM(928), SITE(78592)))));
}
// function 31390
Value w8447(const Call& c) { (void)c;   const Value S37_54920 = c.fn->held_()[0];  Value a2_54939 = c[0]; 
return ({ const Value t117865 = a2_54939; ({ const Value t117866[] = {({ const Value t117867 = S37_54920; ({ const Value t117868[] = {TX(730), TX(686), TX(60)}; invoke(t117867, NM(919), SITE(80102), t117868, uint32_t(3)); }); }), Value(3.0)}; invoke(t117865, NM(922), SITE(80103), t117866, uint32_t(2)); }); });
}
// function 36994
Value w8581(const Call& c) { (void)c;   const Value s2_55322 = c.fn->held_()[0];  Value i_55323 = c[0]; 
return ({ const Value t120172[] = {({ const Value t120173 = s2_55322; ({ const Value t120174[] = {i_55323, add(i_55323, Value(2.0))}; invoke(t120173, NM(211), SITE(81752), t120174, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(81751)), undefined, t120172, uint32_t(2)); });
}
// function 37831
Value w8684(const Call& c) { (void)c;     Value S37_55657 = c[0]; 
return get(S37_55657, NM(299), SITE(82842));
}
// function 38114
Value w8750(const Call& c) { (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value x_55863 = c.fn->held_()[3]; const Value m3_55865 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  const Value t121884 = listOf(c[0]); Value u_55882 = element(t121884, 0.0); Value v_55883 = element(t121884, 1.0); Value i_55884 = c[1]; 
return ({ const Value t121885 = c2_55867; const Value t121886 = element(t121885, (truthy(i_55884) ? TX(102) : TX(103))); ({ const Value t121887[] = {f8746(u_55882, x_55863, m3_55865, d_55868), Value(f8747(v_55883, y_55864, m3_55865))}; call(t121886, t121885, t121887, uint32_t(2)); }); });
}
// wheel2 38153
Value w8755(const Call& c) { (void)c;     Value P14_55901 = c[0]; Value t_55902 = c[1]; Value x_55903 = c[2]; Value r_55904 = c[3]; Value t121915 = c[4]; if (t121915.undef()) t121915 = TX(436); Value col_55905 = t121915; 
(void)({ const Value t121916 = P14_55901; ({ const Value t121917[] = {x_55903, r_55904, r_55904, ({ const Value t121918[] = {col_55905}; call(t_55902, undefined, t121918, uint32_t(1)); })}; invoke(t121916, NM(231), SITE(83323), t121917, uint32_t(4)); }); });
(void)({ const Value t121919 = P14_55901; ({ const Value t121920[] = {x_55903, r_55904, Value((num(r_55904) * 0.55)), ({ const Value t121921[] = {TX(81)}; call(t_55902, undefined, t121921, uint32_t(1)); }), Value(false)}; invoke(t121919, NM(231), SITE(83324), t121920, uint32_t(5)); }); });
return undefined;
}
// kite 38505
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_56357 = c[0]; Value a2_56358 = c[1]; Value x_56359 = c[2]; Value y_56360 = c[3]; Value m3_56361 = c[4]; Value t_56362 = c[5]; Value line8_56363 = c[6]; 
Value P14_56364 = ({ const Value t122546[] = {K_56357, a2_56358, x_56359, y_56360, m3_56361, line8_56363}; call(G.pen2_1184, undefined, t122546, uint32_t(6)); }); double s2_56365 = std::sin((num(get(K_56357, NM(123), SITE(83635))) * 1.4)); double X_56366 = (2.6 + (0.5 * s2_56365)); double Y_56367 = (4.2 + (0.3 * std::cos((num(get(K_56357, NM(123), SITE(83636))) * 1.9))));
(void)({ const Value t122547 = P14_56364; ({ const Value t122548[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_56366), Value(Y_56367)})}), ({ const Value t122549 = K_56357; ({ const Value t122550[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t122549, NM(233), SITE(83637), t122550, uint32_t(2)); }); }), Value(0.008)}; invoke(t122547, NM(48), SITE(83638), t122548, uint32_t(3)); }); });
(void)({ const Value t122551 = P14_56364; ({ const Value t122552[] = {listed({listed({Value(X_56366), Value((Y_56367 + 0.45))}), listed({Value((X_56366 + 0.3)), Value(Y_56367)}), listed({Value(X_56366), Value((Y_56367 - 0.5))}), listed({Value((X_56366 - 0.3)), Value(Y_56367)})}), ({ const Value t122553[] = {TX(838)}; call(t_56362, undefined, t122553, uint32_t(1)); })}; invoke(t122551, NM(278), SITE(83639), t122552, uint32_t(2)); }); });
(void)({ const Value t122554 = P14_56364; ({ const Value t122555[] = {listed({listed({Value(X_56366), Value((Y_56367 - 0.5))}), listed({Value(((X_56366 - 0.25) + (0.1 * s2_56365))), Value((Y_56367 - 0.95))}), listed({Value((X_56366 - 0.1)), Value((Y_56367 - 1.4))})}), ({ const Value t122556[] = {TX(389)}; call(t_56362, undefined, t122556, uint32_t(1)); })}; invoke(t122554, NM(48), SITE(83640), t122555, uint32_t(2)); }); });
return undefined;
}
// blur 40885
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56781 = c[0]; Value n3_56782 = c[1]; Value r_56783 = c[2]; 
if (less(r_56783, Value(1.0), 0)) {
return a2_56781;
}
Value b_56784 = ({ const Value t123694[] = {n3_56782}; construct(global(NM(510), SITE(84575)), t123694, uint32_t(1)); }); double w_56785 = ((2.0 * num(r_56783)) + 1.0);
{ double p_56786 = 0.0;
for (; (p_56786 < 3.0); (p_56786 = (p_56786 + 1.0))) {
{
Value s2_56787 = Value(0.0);
{ double i_56788 = (-num(r_56783));
for (; less(Value(i_56788), r_56783, 2); (i_56788 = (i_56788 + 1.0))) {
(void)(s2_56787 = ({ Value t123698 = s2_56787; add(t123698, element(a2_56781, ({ const Value t123697[] = {Value(i_56788), Value(0.0), Value((num(n3_56782) - 1.0))}; call(G.clamp7_1232, undefined, t123697, uint32_t(3)); }))); }));
} }
{ double i_56789 = 0.0;
for (; less(Value(i_56789), n3_56782, 0); (i_56789 = (i_56789 + 1.0))) {
{
(void)({ double t123701 = i_56789; ({ const double t123700 = (num(s2_56787) / w_56785); put(b_56784, Value(t123701), Value(t123700)); t123700; }); });
(void)(s2_56787 = ({ Value t123704 = s2_56787; add(t123704, Value(({ Value t123703 = element(a2_56781, ({ double t123702 = (num(n3_56782) - 1.0); Jmin(t123702, num(add(add(Value(i_56789), r_56783), Value(1.0)))); })); (num(t123703) - num(element(a2_56781, Jmax(0.0, (i_56789 - num(r_56783)))))); }))); }));
}
} }
(void)({ const Value t123705 = a2_56781; ({ const Value t123706[] = {b_56784}; invoke(t123705, NM(179), SITE(84576), t123706, uint32_t(1)); }); });
}
} }
return a2_56781;
}
// panes2 44719
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value i_57110 = c[0]; 
return (truthy(get(element(G.D3_1291, i_57110), NM(266), SITE(84900))) ? made(SHAPE(1500), {get(f1613(i_57110), NM(266), SITE(84896)), Value(function(w8966, "one", 1, {i_57110}, 2)), ({ const Value t124327 = ({ const Value t124325 = Value(array()); ({ const Value t124326[] = {get(element(G.D3_1291, i_57110), NM(266), SITE(84897))}; invoke(t124325, NM(386), SITE(84898), t124326, uint32_t(1)); }); }); ({ const Value t124328[] = {Value(function(w8968, "", 1, {}, 2))}; invoke(t124327, NM(16), SITE(84899), t124328, uint32_t(1)); }); })}) : null);
}
// function 46271
Value w9105(const Call& c) { (void)c;     Value i_57263 = c[0]; 
return Value(equal(get(i_57263, NM(56), SITE(85089)), TX(196)));
}
// function 46610
Value w9176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_57634 = c.fn->held_()[0]; const Value on13_57641 = c.fn->held_()[1]; const Value area5_57637 = c.fn->held_()[2];  Value h4_57648 = c[0]; 
double X_57649 = (8.0 * num(({ const Value t125399[] = {Value((num(add(S03_57634, Value(({ Value t125401 = ({ const Value t125400[] = {Value(0.0)}; call(h4_57648, undefined, t125400, uint32_t(1)); }); (num(t125401) * G.CELL7_1338); })))) / 8.0))}; call(G.floor4_1342, undefined, t125399, uint32_t(1)); }))); Value o_57650 = (less(({ const Value t125404[] = {Value(1.0)}; call(h4_57648, undefined, t125404, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t125402 = self; ({ const Value t125403[] = {Value(X_57649), Value((-1.0)), Value(0.0)}; invoke(t125402, NM(519), SITE(85384), t125403, uint32_t(3)); }); }));
if ((equal(o_57650, null) || !truthy(({ const Value t125405[] = {Value(X_57649), Value((X_57649 + 8.0))}; call(on13_57641, undefined, t125405, uint32_t(2)); })))) {
return undefined;
}
double f3_57651 = (less(({ const Value t125408[] = {Value(2.0)}; call(h4_57648, undefined, t125408, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t125406[] = {Value(3.0)}; call(h4_57648, undefined, t125406, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t125407[] = {Value(3.0)}; call(h4_57648, undefined, t125407, uint32_t(1)); }))))); double n3_57652 = (less(({ const Value t125409[] = {Value(4.0)}; call(h4_57648, undefined, t125409, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t125410[] = {listed({listed({Value(X_57649), Value((num(o_57650) - 1.8))}), listed({Value((X_57649 + (8.0 * n3_57652))), Value((num(o_57650) - 1.8))}), listed({Value((X_57649 + (8.0 * n3_57652))), add(o_57650, Value(1.8))}), listed({Value(X_57649), add(o_57650, Value(1.8))})}), Value(f3_57651), made(SHAPE(1514), {Value(0.35)})}; call(area5_57637, undefined, t125410, uint32_t(3)); });
return undefined;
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
// turn 48594
Value w9295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58486 = c[0]; Value seconds_58487 = c[1]; 
(void)({ const double t126835 = 0.0; set(self, NM(2891), Value(t126835), SITE(86112)); t126835; });
if (equal(name_58486, get(self, NM(939), SITE(86113)))) {
{
if ((!truthy(seconds_58487) && less(get(self, NM(853), SITE(86114)), Value(1.0), 0))) {
{
(void)({ const double t126836 = 1.0; set(self, NM(853), Value(t126836), SITE(86115)); t126836; });
(void)({ const bool t126837 = true; set(self, NM(1273), Value(t126837), SITE(86116)); t126837; });
}
}
return undefined;
}
}
Value from3_58488 = get(self, NM(939), SITE(86117));
(void)({ const Value t126838 = from3_58488; set(self, NM(1200), t126838, SITE(86118)); t126838; });
(void)({ const Value t126839 = name_58486; set(self, NM(939), t126839, SITE(86119)); t126839; });
(void)({ const double t126840 = (truthy(seconds_58487) ? 0.0 : 1.0); set(self, NM(853), Value(t126840), SITE(86120)); t126840; });
(void)({ const Value t126842 = ({ const Value t126841 = seconds_58487; truthy(t126841) ? t126841 : Value(1.0); }); set(self, NM(168), t126842, SITE(86121)); t126842; });
(void)({ const double t126843 = 0.0; set(self, NM(1136), Value(t126843), SITE(86122)); t126843; });
(void)({ const double t126845 = (truthy(seconds_58487) ? ({ Value t126844 = get(self, NM(949), SITE(86123)); Jmax(num(t126844), (less(seconds_58487, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(949), Value(t126845), SITE(86124)); t126845; });
if (!truthy(seconds_58487)) {
(void)({ const bool t126846 = true; set(self, NM(1273), Value(t126846), SITE(86125)); t126846; });
}
return undefined;
}
// wheel3 51235
Value w9508(const Call& c) { Globals& G = *now_; (void)c;     Value p_60118 = c[0]; Value i_60119 = c[1]; Value n3_60120 = c[2]; Value t130785 = c[3]; if (t130785.undef()) t130785 = Value(0.0); Value roll4_60121 = t130785; Value t130786 = c[4]; if (t130786.undef()) t130786 = Value(0.0); Value coat3_60122 = t130786; 
Value w_60123 = element(get(element(G.ART_1313, i_60119), NM(583), SITE(89414)), n3_60120);
(void)({ const Value t130787 = p_60118; ({ const Value t130788[] = {i_60119, Value((-num(get(w_60123, NM(7), SITE(89415))))), Value((-num(get(w_60123, NM(126), SITE(89416))))), Value(1.0), made(SHAPE(1566), {coat3_60122, roll4_60121, roll4_60121, n3_60120})}; invoke(t130787, NM(930), SITE(89417), t130788, uint32_t(5)); }); });
return undefined;
}
// hub 51257
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value p_60138 = c[0]; Value t130817 = c[1]; if (t130817.undef()) t130817 = Value(object()); Value s2_60139 = t130817; 
if (truthy(get(s2_60139, NM(1071), SITE(89429)))) {
{
(void)({ const Value t130818 = p_60138; ({ const Value t130819[] = {Value(0.0), Value(0.0), Value(0.02), TX(6977), Value(0.8)}; invoke(t130818, NM(112), SITE(89430), t130819, uint32_t(5)); }); });
(void)({ const Value t130820 = p_60138; ({ const Value t130821[] = {Value(0.0), Value(0.0), Value(0.008), TX(210), Value(0.0)}; invoke(t130820, NM(112), SITE(89431), t130821, uint32_t(5)); }); });
(void)({ const Value t130822[] = {p_60138, Value(0.105), Value(0.1)}; call(G.caliper_1503, undefined, t130822, uint32_t(3)); });
return undefined;
}
}
Value R3_60140 = ({ const Value t130823 = get(s2_60139, NM(126), SITE(89432)); truthy(t130823) ? t130823 : Value(0.14); });
if (truthy(get(s2_60139, NM(1025), SITE(89433)))) {
{
(void)({ const Value t130824 = p_60138; ({ const Value t130825[] = {Value(0.0), Value(0.0), get(s2_60139, NM(1025), SITE(89434)), TX(1534), Value(0.0)}; invoke(t130824, NM(112), SITE(89435), t130825, uint32_t(5)); }); });
(void)({ const Value t130826 = get(p_60138, NM(7), SITE(89436)); invoke(t130826, NM(31), SITE(89437), nullptr, uint32_t(0)); });
(void)({ const Value t130827 = get(p_60138, NM(7), SITE(89438)); invoke(t130827, NM(159), SITE(89439), nullptr, uint32_t(0)); });
(void)({ const Value t130828 = get(p_60138, NM(7), SITE(89440)); ({ const Value t130829[] = {Value(0.0), Value(0.0), get(s2_60139, NM(1025), SITE(89441)), Value(0.0), Value(G.TAU28_1485)}; invoke(t130828, NM(175), SITE(89442), t130829, uint32_t(5)); }); });
(void)({ const Value t130830 = get(p_60138, NM(7), SITE(89443)); invoke(t130830, NM(290), SITE(89444), nullptr, uint32_t(0)); });
(void)({ const Value t130831 = p_60138; ({ const Value t130832[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_60139, NM(1025), SITE(89445))) * 1.05))})}), TX(6978), Value(0.045)}; invoke(t130831, NM(255), SITE(89446), t130832, uint32_t(3)); }); });
{ double n3_60141 = 0.0;
for (; (n3_60141 < 5.0); (n3_60141 = (n3_60141 + 1.0))) {
(void)({ const Value t130834 = p_60138; ({ const Value t130835[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_60141 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_60141 * 0.042)))})}), TX(3838), Value(0.017)}; invoke(t130834, NM(183), SITE(89447), t130835, uint32_t(3)); }); });
} }
(void)({ const Value t130836 = p_60138; ({ const Value t130837[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6979), Value(0.035)}; invoke(t130836, NM(255), SITE(89448), t130837, uint32_t(3)); }); });
(void)({ const Value t130838 = get(p_60138, NM(7), SITE(89449)); invoke(t130838, NM(38), SITE(89450), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130839 = p_60138; ({ const Value t130840[] = {Value(0.0), Value(0.0), Value(0.075), TX(1636)}; invoke(t130839, NM(112), SITE(89451), t130840, uint32_t(4)); }); });
if (!equal(get(s2_60139, NM(231), SITE(89452)), Value(0.0))) {
(void)({ const Value t130841 = p_60138; ({ const Value t130842[] = {Value(0.0), ({ const Value t130843 = get(s2_60139, NM(1447), SITE(89453)); truthy(t130843) ? t130843 : Value(0.0); }), Value(function(w9514, "", 1, {s2_60139, R3_60140}, 2))}; invoke(t130841, NM(431), SITE(89454), t130842, uint32_t(3)); }); });
}
(void)({ const Value t130844 = p_60138; ({ const Value t130845[] = {Value(0.0), Value(0.0), Value(0.034), TX(6979)}; invoke(t130844, NM(112), SITE(89455), t130845, uint32_t(4)); }); });
{ double n3_60145 = 0.0;
for (; (n3_60145 < 5.0); (n3_60145 = (n3_60145 + 1.0))) {
(void)({ const Value t130847 = p_60138; ({ const Value t130848[] = {Value((std::cos(((({ double t130849 = n3_60145; (t130849 * G.TAU28_1485); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t130850 = n3_60145; (t130850 * G.TAU28_1485); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6977), Value(0.6)}; invoke(t130847, NM(112), SITE(89456), t130848, uint32_t(5)); }); });
} }
if (!equal(get(s2_60139, NM(1120), SITE(89457)), null)) {
{
Value u_60146 = ({ const Value t130851 = get(s2_60139, NM(1120), SITE(89458)); truthy(t130851) ? t130851 : Value(0.0); }); Value a2_60147 = ({ const Value t130852[] = {Value(0.0), Value(1.05), u_60146}; call(G.mix6_1487, undefined, t130852, uint32_t(3)); });
(void)({ const Value t130853 = p_60138; ({ const Value t130854[] = {Value(({ double t130855 = (((-std::cos(0.35)) * num(R3_60140)) * 0.78); (t130855 - (num(u_60146) * 0.02)); })), Value(({ double t130856 = ((std::sin(0.35) * num(R3_60140)) * 0.78); (t130856 + (num(u_60146) * 0.17)); })), Value(function(w9516, "", 1, {s2_60139}, 2)), add(Value(0.35), a2_60147)}; invoke(t130853, NM(431), SITE(89459), t130854, uint32_t(4)); }); });
if (less(u_60146, Value(0.5), 1)) {
(void)({ const Value t130857 = p_60138; ({ const Value t130858[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_60140)) * 0.78)), Value(((num(R3_60140) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t130859 = get(s2_60139, NM(1025), SITE(89460)); truthy(t130859) ? t130859 : Value(0.34); })) * 0.96))})}), TX(6977), Value(0.009)}; invoke(t130857, NM(183), SITE(89461), t130858, uint32_t(3)); }); });
}
}
}
return undefined;
}
// boxjack 51488
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value p_60201 = c[0]; Value t131034 = c[1]; if (t131034.undef()) t131034 = Value(0.95); Value h4_60202 = t131034; 
(void)({ const Value t131035 = p_60201; ({ const Value t131036[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t131035, NM(315), SITE(89546), t131036, uint32_t(3)); }); });
for (Walk t131037(listed({Value((-1.0)), Value(1.0)})); t131037.next();) { Value d_60203 = t131037.now();
{
(void)({ const Value t131038 = p_60201; ({ const Value t131039[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_60203) * 0.3)), Value(0.07)})}), TX(6975), Value(0.045)}; invoke(t131038, NM(255), SITE(89547), t131039, uint32_t(3)); }); });
(void)({ const Value t131040 = p_60201; ({ const Value t131041[] = {Value((num(d_60203) * 0.3)), Value(0.035), Value(0.035), TX(210)}; invoke(t131040, NM(112), SITE(89548), t131041, uint32_t(4)); }); });
}
}
(void)({ const Value t131042 = p_60201; ({ const Value t131043[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6975), Value(1.0), Value(0.01)}; invoke(t131042, NM(126), SITE(89549), t131043, uint32_t(7)); }); });
(void)({ const Value t131044 = p_60201; ({ const Value t131045[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_60202) - 0.86))), TX(6981)}; invoke(t131044, NM(126), SITE(89550), t131045, uint32_t(5)); }); });
(void)({ const Value t131046 = p_60201; ({ const Value t131047[] = {Value((-0.19)), Value((num(h4_60202) - 0.06)), Value(0.38), Value(0.045), TX(1636), Value(1.0), Value(0.01)}; invoke(t131046, NM(126), SITE(89551), t131047, uint32_t(7)); }); });
(void)({ const Value t131048 = p_60201; ({ const Value t131049[] = {listed({listed({Value((-0.18)), Value((num(h4_60202) - 0.02))}), listed({Value((-0.2)), add(h4_60202, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131048, NM(183), SITE(89552), t131049, uint32_t(3)); }); });
(void)({ const Value t131050 = p_60201; ({ const Value t131051[] = {listed({listed({Value(0.18), Value((num(h4_60202) - 0.02))}), listed({Value(0.2), add(h4_60202, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131050, NM(183), SITE(89553), t131051, uint32_t(3)); }); });
(void)({ const Value t131052 = p_60201; ({ const Value t131053[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1494, Value(0.018)}; invoke(t131052, NM(255), SITE(89554), t131053, uint32_t(3)); }); });
return undefined;
}
// function 51878
Value w9592(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60375 = c.fn->held_()[0]; const Value r_60374 = c.fn->held_()[1];  Value __60376 = c[0]; Value i_60377 = c[1]; 
return listed({Value((std::cos(((num(i_60377) * num(G.TAU29_1557)) / num(n3_60375))) * num(r_60374))), Value((std::sin(((num(i_60377) * num(G.TAU29_1557)) / num(n3_60375))) * num(r_60374)))});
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
// stutter 53923
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value u_60878 = c[0]; 
return Value((less(u_60878, Value(0.0), 2) ? 0.0 : (less(u_60878, Value(1.0), 3) ? 1.0 : (less(u_60878, Value(0.22), 0) ? (num(({ const Value t132576[] = {Value((num(u_60878) / 0.22))}; call(G.S6_1662, undefined, t132576, uint32_t(1)); })) * 0.5) : (less(u_60878, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t132577[] = {Value(((num(u_60878) - 0.22) / 0.18))}; call(G.S6_1662, undefined, t132577, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t132578[] = {Value(((num(u_60878) - 0.4) / 0.6))}; call(G.S6_1662, undefined, t132578, uint32_t(1)); })))))))));
}
// at14 54697
Value f9760(double i_61173, double d_61174, double n3_61170, double w_61171, Value s2_61167) { Globals& G = *now_; 
double u_61175 = (i_61173 / n3_61170); double y_61176 = (0.055 + (0.93 * Jpow(u_61175, 0.93)));
return listed({Value(((w_61171 * Jpow((1.0 - u_61175), 0.86)) * (0.78 + (0.44 * num(({ const Value t133268[] = {s2_61167, Value(i_61173), Value(d_61174)}; call(G.hash_224, undefined, t133268, uint32_t(3)); })))))), Value(y_61176)});
}
// cactus 54760
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61216 = c[0]; 
double a2_61217 = (0.3 + (0.2 * num(({ const Value t133315[] = {s2_61216, Value(1.0)}; call(G.hash_224, undefined, t133315, uint32_t(2)); })))); double b_61218 = (0.4 + (0.2 * num(({ const Value t133316[] = {s2_61216, Value(2.0)}; call(G.hash_224, undefined, t133316, uint32_t(2)); })))); double w_61219 = 0.045;
return listed({listed({Value((-w_61219)), Value(0.0)}), listed({Value((-w_61219)), Value(a2_61217)}), listed({Value((-0.2)), Value(a2_61217)}), listed({Value((-0.2)), Value((a2_61217 + 0.3))}), listed({Value((-0.13)), Value((a2_61217 + 0.3))}), listed({Value((-0.13)), Value((a2_61217 + 0.08))}), listed({Value((-w_61219)), Value((a2_61217 + 0.08))}), listed({Value((-w_61219)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_61219), Value(0.97)}), listed({Value(w_61219), Value((b_61218 + 0.08))}), listed({Value(0.14), Value((b_61218 + 0.08))}), listed({Value(0.14), Value((b_61218 + 0.24))}), listed({Value(0.21), Value((b_61218 + 0.24))}), listed({Value(0.21), Value(b_61218)}), listed({Value(w_61219), Value(b_61218)}), listed({Value(w_61219), Value(0.0)})});
}
// joshua 54772
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61229 = c[0]; 
Value m3_61230 = Value(array());
(void)f9770(0.0, 0.0, ((num(({ const Value t133323[] = {s2_61229, Value(1.0)}; call(G.hash_224, undefined, t133323, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_61230, s2_61229);
return ({ const Value t133324 = global(NM(50), SITE(90980)); ({ const Value t133325[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_61230})}; invoke(t133324, NM(427), SITE(90981), t133325, uint32_t(2)); }); });
}
// cliffabbey 60022
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K_61880 = c[0]; Value i_61881 = c[1]; Value T4_61882 = c[2]; 
Value g_61883 = ({ const Value t135038 = K_61880; ({ const Value t135039[] = {Value(0.55), get(T4_61882, NM(235), SITE(91986))}; invoke(t135038, NM(30), SITE(91987), t135039, uint32_t(2)); }); }); Value P14_61884 = f126(K_61880, T4_61882, made(SHAPE(1274), {g_61883, Value((less(({ const Value t135040 = T4_61882; ({ const Value t135041[] = {Value(1.0)}; invoke(t135040, NM(126), SITE(91988), t135041, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_61885 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_61888 = 0.0;
for (; (e_61888 <= 30.0); (e_61888 = (e_61888 + 1.0))) {
{
double u_61889 = (e_61888 / 30.0);
(void)({ const Value t135043 = l_61885; ({ const Value t135044[] = {listed({Value((((-140.0) + (280.0 * u_61889)) + (5.0 * (num(({ const Value t135045[] = {get(i_61881, NM(106), SITE(91989)), Value(e_61888), Value(5.0)}; call(G.hash_224, undefined, t135045, uint32_t(3)); })) - 0.5)))), Value(({ double t135048 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_61889))))) + (30.0 * num(({ const Value t135046[] = {get(i_61881, NM(106), SITE(91990)), Value(4.0), Value((u_61889 * 6.0))}; call(G.noise_225, undefined, t135046, uint32_t(3)); })))); (t135048 + (13.0 * (num(({ const Value t135047[] = {get(i_61881, NM(106), SITE(91991)), Value(e_61888)}; call(G.hash_224, undefined, t135047, uint32_t(2)); })) - 0.5))); }))})}; invoke(t135043, NM(2), SITE(91992), t135044, uint32_t(1)); }); });
}
} }
(void)({ const Value t135049 = l_61885; ({ const Value t135050[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t135049, NM(2), SITE(91993), t135050, uint32_t(1)); }); });
(void)({ const Value t135051 = P14_61884; ({ const Value t135052[] = {l_61885, ({ const Value t135053 = K_61880; ({ const Value t135054[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t135053, NM(281), SITE(91994), t135054, uint32_t(2)); }); })}; invoke(t135051, NM(245), SITE(91995), t135052, uint32_t(2)); }); });
if (less(get(K_61880, NM(332), SITE(91996)), Value(0.3), 1)) {
(void)({ const Value t135055[] = {K_61880, P14_61884, ({ const Value t135056 = l_61885; ({ const Value t135057[] = {Value(2.0), Value((-2.0))}; invoke(t135056, NM(211), SITE(91997), t135057, uint32_t(2)); }); }), Value(function(w9859, "", 1, {i_61881, K_61880}, 2))}; call(G.cap_552, undefined, t135055, uint32_t(4)); });
}
Value v_61886 = Value(array());
{ double e_61891 = 0.0;
for (; (e_61891 < 16.0); (e_61891 = (e_61891 + 1.0))) {
{
double a2_61892 = ({ double t135060 = ((-110.0) + (e_61891 * 15.0)); (t135060 + (8.0 * num(({ const Value t135059[] = {get(i_61881, NM(106), SITE(91998)), Value(e_61891), Value(6.0)}; call(G.hash_224, undefined, t135059, uint32_t(3)); })))); }); double j_61893 = (Jround((((a2_61892 + 140.0) / 280.0) * 30.0)) + 1.0); double b_61894 = ({ double t135062 = (num(element(element(l_61885, j_61893), 1.0)) - 8.0); Jmin(t135062, (66.0 + (80.0 * num(({ const Value t135061[] = {get(i_61881, NM(106), SITE(91999)), Value(e_61891), Value(2.0)}; call(G.hash_224, undefined, t135061, uint32_t(3)); }))))); }); double d_61895 = (14.0 + (18.0 * num(({ const Value t135063[] = {get(i_61881, NM(106), SITE(92000)), Value(e_61891), Value(7.0)}; call(G.hash_224, undefined, t135063, uint32_t(3)); }))));
if ((((a2_61892 < (-58.0)) || (a2_61892 > 60.0)) || ((b_61894 - d_61895) > 78.0))) {
(void)({ const Value t135064 = v_61886; ({ const Value t135065[] = {listed({listed({Value(a2_61892), Value(b_61894)}), listed({Value((a2_61892 + 1.5)), Value((b_61894 - (d_61895 * 0.5)))}), listed({Value(((a2_61892 + (6.0 * num(({ const Value t135066[] = {get(i_61881, NM(106), SITE(92001)), Value(e_61891), Value(8.0)}; call(G.hash_224, undefined, t135066, uint32_t(3)); })))) - 1.0)), Value((b_61894 - d_61895))})})}; invoke(t135064, NM(2), SITE(92002), t135065, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135067 = P14_61884; ({ const Value t135068[] = {v_61886, ({ const Value t135069 = K_61880; ({ const Value t135070[] = {G.BLACK2_393, Value(0.28)}; invoke(t135069, NM(233), SITE(92003), t135070, uint32_t(2)); }); }), Value(0.8)}; invoke(t135067, NM(246), SITE(92004), t135068, uint32_t(3)); }); });
Value w_61887 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t135071 = P14_61884; ({ const Value t135072[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_61887}; invoke(t135071, NM(82), SITE(92005), t135072, uint32_t(5)); }); });
(void)({ const Value t135073 = P14_61884; ({ const Value t135074[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_61881, NM(106), SITE(92006))}; invoke(t135073, NM(254), SITE(92007), t135074, uint32_t(9)); }); });
(void)({ const Value t135075 = P14_61884; ({ const Value t135076[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t135077 = P14_61884; ({ const Value t135078[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t135077, NM(249), SITE(92008), t135078, uint32_t(1)); }); })}; invoke(t135075, NM(245), SITE(92009), t135076, uint32_t(2)); }); });
(void)({ const Value t135079[] = {P14_61884, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_61881, NM(106), SITE(92010)), Value(1.0), w_61887}; call(G.bell3_1773, undefined, t135079, uint32_t(8)); });
(void)({ const Value t135080 = P14_61884; ({ const Value t135081[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t135080, NM(245), SITE(92011), t135081, uint32_t(2)); }); });
(void)({ const Value t135082 = P14_61884; ({ const Value t135083[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t135082, NM(246), SITE(92012), t135083, uint32_t(3)); }); });
(void)({ const Value t135084 = P14_61884; ({ const Value t135085[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t135084, NM(252), SITE(92013), t135085, uint32_t(3)); }); });
{ double e_61896 = 0.0;
for (; (e_61896 < 14.0); (e_61896 = (e_61896 + 1.0))) {
(void)({ const Value t135087 = P14_61884; ({ const Value t135088[] = {Value(((-136.0) + (e_61896 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t135089 = T4_61882; ({ const Value t135090[] = {Value(8.0), Value(e_61896)}; invoke(t135089, NM(126), SITE(92014), t135090, uint32_t(2)); }); }))))), TX(105), Value(e_61896)}; invoke(t135087, NM(261), SITE(92015), t135088, uint32_t(5)); }); });
} }
return undefined;
}
// squares2 60451
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K_62138 = c[0]; 
for (Walk t135751(get(K_62138, NM(197), SITE(92435))); t135751.next();) { Value i_62139 = t135751.now();
if ((equal(get(i_62139, NM(56), SITE(92436)), TX(172)) && equal(get(i_62139, NM(85), SITE(92437)), TX(7239)))) {
{
Value x_62140 = ({ const Value t135752 = K_62138; ({ const Value t135753[] = {get(i_62139, NM(77), SITE(92438)), Value(66.0)}; invoke(t135752, NM(296), SITE(92439), t135753, uint32_t(2)); }); });
if ((less(x_62140, Value((num(get(get(K_62138, NM(82), SITE(92440)), NM(7), SITE(92441))) - 260.0)), 1) && less(x_62140, add(get(K_62138, NM(300), SITE(92442)), Value(260.0)), 0))) {
(void)({ const Value t135754[] = {K_62138, i_62139}; call(G.foot3_1801, undefined, t135754, uint32_t(2)); });
}
}
}
}
return undefined;
}
// r 60738
Value f9960(Value n3_62363, Value o_62352) { Globals& G = *now_; 
return ({ const Value t136170[] = {get(o_62352, NM(106), SITE(92683)), n3_62363}; call(G.hash_224, undefined, t136170, uint32_t(2)); });
}
Value w9960(const Call& c) { (void)c; const Value o_62352 = c.fn->held_()[0]; return Value(f9960(c[0], o_62352)); }
// open3 60864
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value e_62402 = c[0]; 
return ({ const Value t136221 = ({ const Value t136219[] = {e_62402}; call(G.warm5_1837, undefined, t136219, uint32_t(1)); }); !truthy(t136221) ? t136221 : ({ const Value t136220[] = {e_62402}; call(G.day2_1838, undefined, t136220, uint32_t(1)); }); });
}
// r 61389
Value f10027(double a2_62611, double b_62612, double t_62607, double up6_62606) { 
return listed({Value(((0.5 + (a2_62611 * std::cos(t_62607))) - (b_62612 * std::sin(t_62607)))), Value(((up6_62606 + ((a2_62611 * std::sin(t_62607)) * 0.8)) + ((b_62612 * std::cos(t_62607)) * 0.8)))});
}
// snow 61640
Value w10059(const Call& c) { (void)c;     Value d_62765 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_62765) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// cowboy 63364
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K_63511 = c[0]; Value q2_63512 = c[1]; Value T4_63513 = c[2]; 
double u_63514 = Jmod(num(({ double t139087 = (num(get(K_63511, NM(123), SITE(94512))) / 45.0); add(Value(t139087), ({ const Value t139085 = T4_63513; ({ const Value t139086[] = {Value(1.0)}; invoke(t139085, NM(126), SITE(94513), t139086, uint32_t(1)); }); })); })), 2.0); double a2_63515 = ((u_63514 < 1.0) ? u_63514 : (2.0 - u_63514)); double dir_63516 = ((u_63514 < 1.0) ? 1.0 : (-1.0)); double go4_63517 = (num(({ const Value t139088[] = {Value(a2_63515), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t139088, uint32_t(3)); })) * 44.0); bool on13_63518 = ((a2_63515 > 0.05) && (a2_63515 < 0.8));
(void)({ const Value t139089[] = {K_63511, Value((num(add(get(q2_63512, NM(77), SITE(94514)), Value(go4_63517))) - 22.0)), get(q2_63512, NM(108), SITE(94515)), Value(dir_63516), Value((Jmod(num(get(q2_63512, NM(110), SITE(94516))), 89.0) + 1.0)), (on13_63518 ? Value(((go4_63517 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1929, undefined, t139089, uint32_t(6)); });
if (less(({ const Value t139090 = T4_63513; ({ const Value t139091[] = {Value(3.0)}; invoke(t139090, NM(126), SITE(94517), t139091, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139092[] = {K_63511, Value((num(add(get(q2_63512, NM(77), SITE(94518)), Value(go4_63517))) - 26.0)), add(get(q2_63512, NM(108), SITE(94519)), Value(3.0)), Value(dir_63516), Value((Jmod(num(get(q2_63512, NM(110), SITE(94520))), 83.0) + 4.0)), (on13_63518 ? Value((((go4_63517 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1929, undefined, t139092, uint32_t(6)); });
}
if (less(({ const Value t139093 = T4_63513; ({ const Value t139094[] = {Value(4.0)}; invoke(t139093, NM(126), SITE(94521), t139094, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139095 = K_63511; ({ const Value t139096[] = {TX(513), Value(({ double t139097 = (num(add(get(q2_63512, NM(77), SITE(94522)), Value(go4_63517))) - 18.0); (t139097 + (3.0 * std::sin((num(get(K_63511, NM(123), SITE(94523))) * 0.4)))); })), get(q2_63512, NM(108), SITE(94524)), made(SHAPE(399), {Value(dir_63516), (on13_63518 ? Value((go4_63517 / 0.3)) : ({ 0.0; undefined; })), TX(6495), Value((num(get(K_63511, NM(123), SITE(94525))) * 6.0))})}; invoke(t139095, NM(946), SITE(94526), t139096, uint32_t(4)); }); });
}
return undefined;
}
// tiedhorse 63370
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K_63519 = c[0]; Value q2_63520 = c[1]; Value T4_63521 = c[2]; 
Value P14_63522 = ({ const Value t139098[] = {K_63519, q2_63520, T4_63521}; call(G.straight_1926, undefined, t139098, uint32_t(3)); }); Value wood4_63523 = ({ const Value t139099 = T4_63521; ({ const Value t139100[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t139099, NM(161), SITE(94527), t139100, uint32_t(1)); }); });
(void)({ const Value t139101 = P14_63522; ({ const Value t139102[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_63523, Value(Jmax(1.6, (0.1 * num(get(T4_63521, NM(235), SITE(94528))))))}; invoke(t139101, NM(246), SITE(94529), t139102, uint32_t(3)); }); });
{ double j_63524 = 0.0;
for (; ({ double t139106 = j_63524; (t139106 < (1.0 + double(i32((num(({ const Value t139104 = T4_63521; ({ const Value t139105[] = {Value(1.0)}; invoke(t139104, NM(126), SITE(94530), t139105, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_63524 = (j_63524 + 1.0))) {
(void)({ const Value t139107 = K_63519; ({ const Value t139108[] = {TX(1942), Value(({ double t139109 = (num(get(q2_63520, NM(77), SITE(94531))) - 1.2); (t139109 + (j_63524 * 2.6)); })), add(get(q2_63520, NM(108), SITE(94532)), Value(0.4)), made(SHAPE(1621), {Value((truthy(j_63524) ? (-1.0) : 1.0)), Value(0.28), ({ Value t139112 = listed({TX(7441), TX(7442), TX(441)}); element(t139112, double(i32((num(({ const Value t139110 = T4_63521; ({ const Value t139111[] = {Value((2.0 + j_63524))}; invoke(t139110, NM(126), SITE(94533), t139111, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7444), Value(({ double t139113 = (num(get(K_63519, NM(123), SITE(94534))) * 1.6); (t139113 + j_63524); }))})}; invoke(t139107, NM(946), SITE(94535), t139108, uint32_t(4)); }); });
} }
if (less(({ const Value t139114 = T4_63521; ({ const Value t139115[] = {Value(5.0)}; invoke(t139114, NM(126), SITE(94536), t139115, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t139116 = K_63519; ({ const Value t139117[] = {add(get(q2_63520, NM(77), SITE(94537)), Value(3.0)), get(q2_63520, NM(108), SITE(94538)), ({ Obj* t139118 = object(3); copyInto(t139118, ({ const Value t139119[] = {K_63519, Value(Jmod(num(get(q2_63520, NM(110), SITE(94539))), 61.0))}; call(G.cowboy_1928, undefined, t139119, uint32_t(2)); })); t139118->put(NM(113), TX(61)); t139118->put(NM(114), Value((-1.0))); Value{t139118}; })}; invoke(t139116, NM(125), SITE(94540), t139117, uint32_t(3)); }); });
}
return undefined;
}
// hitch 63454
Value w10217(const Call& c) { (void)c;      
return undefined;
}
// function 65739
Value w10382(const Call& c) { (void)c;     Value p_64245 = c[0]; 
return element(p_64245, 0.0);
}
// stonepier 66643
Value w10467(const Call& c) { Globals& G = *now_; (void)c;     Value K_64789 = c[0]; Value i_64790 = c[1]; Value T4_64791 = c[2]; 
Value o_64792 = ({ const Value t142053[] = {K_64789, i_64790, T4_64791, Value(0.0), Value(1.0)}; call(G.afloat2_1767, undefined, t142053, uint32_t(5)); });
if (!truthy(o_64792)) {
return undefined;
}
Value P14_64793 = ({ const Value t142054[] = {K_64789, get(o_64792, NM(830), SITE(96304))}; call(G.kit3_2039, undefined, t142054, uint32_t(2)); });
(void)({ const Value t142055 = P14_64793; ({ const Value t142056[] = {({ const Value t142057 = global(NM(154), SITE(96305)); ({ const Value t142058[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10468, "", 2, {}, 2))}; invoke(t142057, NM(100), SITE(96306), t142058, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t142055, NM(246), SITE(96307), t142056, uint32_t(3)); }); });
(void)({ const Value t142059 = P14_64793; ({ const Value t142060[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t142059, NM(82), SITE(96308), t142060, uint32_t(5)); }); });
(void)({ const Value t142061 = P14_64793; ({ const Value t142062[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t142061, NM(82), SITE(96309), t142062, uint32_t(5)); }); });
(void)({ const Value t142063 = P14_64793; ({ const Value t142064[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t142065 = P14_64793; ({ const Value t142066[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t142065, NM(249), SITE(96310), t142066, uint32_t(1)); }); })}; invoke(t142063, NM(245), SITE(96311), t142064, uint32_t(2)); }); });
for (Walk t142067(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t142067.next();) { const Value t142068 = listOf(t142067.now()); Value a2_64796 = element(t142068, 0.0); Value q2_64797 = element(t142068, 1.0);
{
double b_64798 = (0.08 * std::sin(num(add(get(K_64789, NM(123), SITE(96312)), a2_64796))));
(void)({ const Value t142069 = P14_64793; ({ const Value t142070[] = {listed({listed({Value((num(a2_64796) - 2.6)), Value(b_64798)}), listed({Value((num(a2_64796) - 2.8)), Value((0.9 + b_64798))}), listed({add(a2_64796, Value(2.0)), Value((0.9 + b_64798))}), listed({add(a2_64796, Value(3.2)), Value((1.0 + b_64798))}), listed({add(a2_64796, Value(2.4)), Value(b_64798)})}), q2_64797}; invoke(t142069, NM(245), SITE(96313), t142070, uint32_t(2)); }); });
(void)({ const Value t142071 = P14_64793; ({ const Value t142072[] = {listed({listed({Value((num(a2_64796) - 0.2)), Value((0.9 + b_64798))}), listed({a2_64796, Value((1.6 + b_64798))}), listed({add(a2_64796, Value(0.8)), Value((0.9 + b_64798))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t142071, NM(245), SITE(96314), t142072, uint32_t(2)); }); });
(void)({ const Value t142073[] = {K_64789, P14_64793, Value((num(a2_64796) - 2.6)), add(a2_64796, Value(2.6)), Value(0.6)}; call(G.mirror_403, undefined, t142073, uint32_t(5)); });
}
}
if (truthy(({ const Value t142074[] = {K_64789}; call(G.day6_2040, undefined, t142074, uint32_t(1)); }))) {
{
(void)({ const Value t142075 = P14_64793; ({ const Value t142076[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t142075, NM(82), SITE(96315), t142076, uint32_t(5)); }); });
(void)({ const Value t142077[] = {K_64789, get(i_64790, NM(108), SITE(96316)), ({ const Value t142078 = P14_64793; ({ const Value t142079[] = {Value((-7.0))}; invoke(t142078, NM(83), SITE(96317), t142079, uint32_t(1)); }); }), ({ const Value t142080 = P14_64793; ({ const Value t142081[] = {Value(1.4)}; invoke(t142080, NM(241), SITE(96318), t142081, uint32_t(1)); }); }), get(i_64790, NM(106), SITE(96319)), made(SHAPE(4), {TX(866), Value((-1.0))})}; call(G.manAt_2066, undefined, t142077, uint32_t(6)); });
}
}
(void)({ const double t142082 = 1.0; set(get(K_64789, NM(128), SITE(96320)), NM(45), Value(t142082), SITE(96321)); t142082; });
return undefined;
}
// hillletter 66902
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64953 = c[0]; Value i_64954 = c[1]; Value T4_64955 = c[2]; 
Value P14_64956 = ({ const Value t142511[] = {K_64953, T4_64955, made(SHAPE(807), {({ const Value t142512 = K_64953; ({ const Value t142513[] = {Value(0.5), get(T4_64955, NM(235), SITE(96546))}; invoke(t142512, NM(30), SITE(96547), t142513, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t142511, uint32_t(3)); }); Value l_64957 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_64961 = 0.0;
for (; (e_64961 <= 24.0); (e_64961 = (e_64961 + 1.0))) {
{
double a2_64962 = ((-264.0) + (e_64961 * 22.0));
(void)({ const Value t142515 = l_64957; ({ const Value t142516[] = {listed({Value(a2_64962), Value(((((100.0 * std::exp((-Jpow(((a2_64962 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_64962 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t142517[] = {get(i_64954, NM(106), SITE(96548)), Value(e_64961)}; call(G.hash_224, undefined, t142517, uint32_t(2)); })))))})}; invoke(t142515, NM(2), SITE(96549), t142516, uint32_t(1)); }); });
}
} }
(void)({ const Value t142518 = l_64957; ({ const Value t142519[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t142518, NM(2), SITE(96550), t142519, uint32_t(1)); }); });
(void)({ const Value t142520 = P14_64956; ({ const Value t142521[] = {l_64957, ({ const Value t142522 = K_64953; ({ const Value t142523[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t142522, NM(281), SITE(96551), t142523, uint32_t(2)); }); })}; invoke(t142520, NM(245), SITE(96552), t142521, uint32_t(2)); }); });
(void)({ const Value t142524[] = {K_64953, P14_64956, l_64957, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2052, undefined, t142524, uint32_t(5)); });
Value q2_64958 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_64959 = Jmod(num(get(i_64954, NM(106), SITE(96553))), 4.0); Value S37_64960 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_64959);
for (Walk t142525(S37_64960); t142525.next();) { Value p_64963 = t142525.now();
(void)({ const Value t142526 = P14_64956; ({ const Value t142527[] = {p_64963, q2_64958, Value(false)}; invoke(t142526, NM(245), SITE(96554), t142527, uint32_t(3)); }); });
}
return undefined;
}
// pivot 66990
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value K_65011 = c[0]; Value i_65012 = c[1]; Value T4_65013 = c[2]; 
Value P14_65014 = ({ const Value t142674[] = {K_65011, T4_65013, made(SHAPE(183), {Value((less(({ const Value t142675 = T4_65013; ({ const Value t142676[] = {Value(1.0)}; invoke(t142675, NM(126), SITE(96630), t142676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142674, uint32_t(3)); }); double n3_65015 = 6.0; double W8_65016 = 26.0; bool wet__65017 = (less(get(get(K_65011, NM(120), SITE(96631)), NM(104), SITE(96632)), Value(4.0), 1) && less(get(({ const Value t142677 = get(K_65011, NM(119), SITE(96633)); ({ const Value t142678[] = {get(i_65012, NM(77), SITE(96634)), Value(12.0)}; invoke(t142677, NM(53), SITE(96635), t142678, uint32_t(2)); }); }), NM(104), SITE(96636)), Value(4.0), 1));
(void)({ const Value t142679 = P14_65014; ({ const Value t142680[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142681 = K_65011; ({ const Value t142682[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t142681, NM(281), SITE(96637), t142682, uint32_t(2)); }); }), Value(false)}; invoke(t142679, NM(245), SITE(96638), t142680, uint32_t(3)); }); });
if (wet__65017) {
{ double e_65020 = 0.0;
for (; (e_65020 < (n3_65015 * 5.0)); (e_65020 = (e_65020 + 1.0))) {
{
double a2_65021 = ((-76.0) + ((e_65020 * W8_65016) / 5.0)); Value g_65022 = ({ const Value t142684 = get(K_65011, NM(128), SITE(96639)); ({ const Value t142685[] = {Value(0.0), ({ const Value t142686 = P14_65014; ({ const Value t142687[] = {Value(3.6)}; invoke(t142686, NM(241), SITE(96640), t142687, uint32_t(1)); }); }), Value(0.0), ({ const Value t142688 = P14_65014; ({ const Value t142689[] = {Value(0.0)}; invoke(t142688, NM(241), SITE(96641), t142689, uint32_t(1)); }); })}; invoke(t142684, NM(265), SITE(96642), t142685, uint32_t(4)); }); }); Value q2_65023 = ({ const Value t142690 = K_65011; ({ const Value t142691[] = {get(get(K_65011, NM(171), SITE(96643)), NM(78), SITE(96644)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_65011, NM(171), SITE(96645)), NM(263), SITE(96646))))))}; invoke(t142690, NM(234), SITE(96647), t142691, uint32_t(3)); }); }); double al_65024 = (0.16 + (0.05 * std::sin(({ double t142692 = (num(get(K_65011, NM(123), SITE(96648))) * 2.0); (t142692 + e_65020); }))));
(void)({ const Value t142693 = g_65022; ({ const Value t142694[] = {Value(0.0), ({ const Value t142695 = K_65011; ({ const Value t142696[] = {q2_65023, Value((al_65024 * 1.6))}; invoke(t142695, NM(233), SITE(96649), t142696, uint32_t(2)); }); })}; invoke(t142693, NM(43), SITE(96650), t142694, uint32_t(2)); }); });
(void)({ const Value t142697 = g_65022; ({ const Value t142698[] = {Value(1.0), ({ const Value t142699 = K_65011; ({ const Value t142700[] = {q2_65023, Value(0.0)}; invoke(t142699, NM(233), SITE(96651), t142700, uint32_t(2)); }); })}; invoke(t142697, NM(43), SITE(96652), t142698, uint32_t(2)); }); });
(void)({ const Value t142701 = P14_65014; ({ const Value t142702[] = {listed({listed({Value(a2_65021), Value(3.5)}), listed({Value((a2_65021 - 3.0)), Value(0.0)}), listed({Value((a2_65021 + 3.0)), Value(0.0)})})}; invoke(t142701, NM(244), SITE(96653), t142702, uint32_t(1)); }); });
(void)({ const Value t142703 = g_65022; set(get(K_65011, NM(128), SITE(96654)), NM(25), t142703, SITE(96655)); t142703; });
(void)({ const Value t142704 = get(K_65011, NM(128), SITE(96656)); invoke(t142704, NM(161), SITE(96657), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_65018 = Value(array()); Value low9_65019 = Value(array());
{ double e_65025 = 0.0;
for (; (e_65025 < n3_65015); (e_65025 = (e_65025 + 1.0))) {
{
double a2_65026 = ((-78.0) + (e_65025 * W8_65016)); Value l_65027 = Value(array());
{ double q2_65028 = 0.0;
for (; (q2_65028 <= 6.0); (q2_65028 = (q2_65028 + 1.0))) {
(void)({ const Value t142707 = l_65027; ({ const Value t142708[] = {listed({Value((a2_65026 + ((q2_65028 * W8_65016) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_65028) / 6.0)))))})}; invoke(t142707, NM(2), SITE(96658), t142708, uint32_t(1)); }); });
} }
(void)({ const Value t142709 = pipe6_65018; ({ const Value t142710[] = {l_65027}; invoke(t142709, NM(2), SITE(96659), t142710, uint32_t(1)); }); });
(void)({ const Value t142711 = low9_65019; ({ Arr* t142712 = array(2); t142712->push(listed({listed({Value(a2_65026), Value(3.6)}), listed({Value((a2_65026 + (W8_65016 * 0.3))), Value(3.0)}), listed({Value((a2_65026 + (W8_65016 * 0.7))), Value(3.0)}), listed({Value((a2_65026 + W8_65016)), Value(3.6)})})); spread(t142712, ({ const Value t142713 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142714[] = {Value(function(w10501, "", 1, {Value(a2_65026), Value(W8_65016)}, 2))}; invoke(t142713, NM(16), SITE(96660), t142714, uint32_t(1)); }); })); const Value t142712r = invoke(t142711, NM(2), SITE(96661), t142712->a, uint32_t(t142712->n)); keep(t142712); t142712r; }); });
}
} }
(void)({ const Value t142715 = P14_65014; ({ const Value t142716[] = {low9_65019, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t142715, NM(246), SITE(96662), t142716, uint32_t(3)); }); });
(void)({ const Value t142717 = P14_65014; ({ const Value t142718[] = {pipe6_65018, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_65014, NM(235), SITE(96663))))))}; invoke(t142717, NM(246), SITE(96664), t142718, uint32_t(3)); }); });
{ double e_65030 = 0.0;
for (; (e_65030 <= n3_65015); (e_65030 = (e_65030 + 1.0))) {
{
double a2_65031 = ((-78.0) + (e_65030 * W8_65016));
(void)({ const Value t142720 = P14_65014; ({ const Value t142721[] = {listed({listed({listed({Value((a2_65031 - 1.9)), Value(0.7)}), listed({Value(a2_65031), Value(3.7)}), listed({Value((a2_65031 + 1.9)), Value(0.7)}), listed({Value((a2_65031 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t142720, NM(246), SITE(96665), t142721, uint32_t(3)); }); });
for (Walk t142722(listed({Value((-1.9)), Value(1.9)})); t142722.next();) { Value d_65032 = t142722.now();
(void)({ const Value t142723 = P14_65014; ({ const Value t142724[] = {add(Value(a2_65031), d_65032), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t142723, NM(231), SITE(96666), t142724, uint32_t(4)); }); });
}
(void)({ const Value t142725 = P14_65014; ({ const Value t142726[] = {Value(a2_65031), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_65030 == n3_65015) ? 0.9 : 0.0))}; invoke(t142725, NM(257), SITE(96667), t142726, uint32_t(5)); }); });
}
} }
return undefined;
}
// tent 67233
Value w10535(const Call& c) { (void)c;     Value P14_65196 = c[0]; Value a2_65197 = c[1]; Value w_65198 = c[2]; Value h4_65199 = c[3]; Value q2_65200 = c[4]; 
(void)({ const Value t143121 = P14_65196; ({ const Value t143122[] = {listed({listed({Value((num(a2_65197) - (num(w_65198) / 2.0))), Value(0.0)}), listed({Value((num(a2_65197) - (num(w_65198) * 0.14))), h4_65199}), listed({add(a2_65197, Value((num(w_65198) * 0.16))), h4_65199}), listed({add(a2_65197, Value((num(w_65198) / 2.0))), Value(0.0)})}), q2_65200}; invoke(t143121, NM(245), SITE(96948), t143122, uint32_t(2)); }); });
(void)({ const Value t143123 = P14_65196; ({ const Value t143124[] = {listed({listed({Value((num(a2_65197) - (num(w_65198) * 0.12))), Value(0.0)}), listed({a2_65197, Value((num(h4_65199) * 0.8))}), listed({add(a2_65197, Value((num(w_65198) * 0.14))), Value(0.0)})}), ({ const Value t143125 = q2_65200; ({ const Value t143126[] = {Value(function(w10536, "", 1, {}, 2))}; invoke(t143125, NM(16), SITE(96949), t143126, uint32_t(1)); }); }), Value(false)}; invoke(t143123, NM(245), SITE(96950), t143124, uint32_t(3)); }); });
return undefined;
}
// lemonade 67707
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65497 = c[0]; Value q2_65498 = c[1]; Value T4_65499 = c[2]; 
Value P14_65500 = f126(K_65497, T4_65499, undefined);
if (truthy(({ const Value t143813[] = {K_65497}; call(G.out5_2062, undefined, t143813, uint32_t(1)); }))) {
(void)({ const Value t143814 = K_65497; ({ const Value t143815[] = {add(get(q2_65498, NM(77), SITE(97400)), Value(0.3)), add(get(q2_65498, NM(108), SITE(97401)), Value(0.5)), ({ const Value t143816[] = {K_65497, get(q2_65498, NM(110), SITE(97402)), made(SHAPE(1643), {Value(1.0), Value(0.78)})}; call(G.kids_401, undefined, t143816, uint32_t(3)); })}; invoke(t143814, NM(125), SITE(97403), t143815, uint32_t(3)); }); });
}
(void)({ const Value t143817 = P14_65500; ({ const Value t143818[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t143817, NM(82), SITE(97404), t143818, uint32_t(5)); }); });
(void)({ const Value t143819[] = {P14_65500, TX(7819), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2071, undefined, t143819, uint32_t(7)); });
(void)({ const Value t143820 = P14_65500; ({ const Value t143821[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t143820, NM(255), SITE(97405), t143821, uint32_t(5)); }); });
if (!truthy(({ const Value t143822[] = {K_65497}; call(G.out5_2062, undefined, t143822, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143823 = K_65497; ({ const Value t143824[] = {Value((num(get(q2_65498, NM(77), SITE(97406))) - 1.5)), get(q2_65498, NM(108), SITE(97407)), ({ const Value t143825[] = {K_65497, add(get(q2_65498, NM(110), SITE(97408)), Value(1.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}; call(G.kids_401, undefined, t143825, uint32_t(3)); })}; invoke(t143823, NM(125), SITE(97409), t143824, uint32_t(3)); }); });
(void)({ const Value t143826[] = {K_65497, q2_65498, Value(1.9), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2065, undefined, t143826, uint32_t(4)); });
return undefined;
}
// function 68239
Value w10651(const Call& c) { (void)c;   const Value a2_65828 = c.fn->held_()[0]; const Value d_65826 = c.fn->held_()[1]; const double w_65829 = num(c.fn->held_()[2]);  Value __65831 = c[0]; Value e_65832 = c[1]; 
return listed({({ Value t144660 = add(a2_65828, Value((0.4 * num(d_65826)))); add(t144660, Value((1.1 * std::cos(((num(e_65832) * 0.628) + w_65829))))); }), Value((3.1 + (0.3 * std::sin(((num(e_65832) * 0.628) + w_65829)))))});
}
// function 70607
Value w10909(const Call& c) { (void)c;   const Value K_67093 = c.fn->held_()[0]; const Value q2_67094 = c.fn->held_()[1];  Value X_67105 = c[0]; 
return ({ const Value t147452 = get(K_67093, NM(78), SITE(99488)); ({ const Value t147453[] = {X_67105, get(q2_67094, NM(108), SITE(99489))}; invoke(t147452, NM(53), SITE(99490), t147453, uint32_t(2)); }); });
}
// pumpWheel 70864
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_67260 = c[0]; Value P14_67261 = c[1]; Value mat5_67262 = c[2]; Value x_67263 = c[3]; Value t147918 = c[4]; if (t147918.undef()) t147918 = Value(8.4); Value h4_67264 = t147918; 
Value steel_67265 = ({ const Value t147919[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_67262, undefined, t147919, uint32_t(1)); });
(void)({ const Value t147920 = P14_67261; ({ const Value t147921[] = {listed({listed({listed({Value((num(x_67263) - 1.2)), Value(0.0)}), listed({x_67263, h4_67264})}), listed({listed({add(x_67263, Value(1.2)), Value(0.0)}), listed({x_67263, h4_67264})}), listed({listed({Value((num(x_67263) - 0.85)), Value((num(h4_67264) * 0.3))}), listed({add(x_67263, Value(0.85)), Value((num(h4_67264) * 0.3))})}), listed({listed({Value((num(x_67263) - 0.55)), Value((num(h4_67264) * 0.56))}), listed({add(x_67263, Value(0.55)), Value((num(h4_67264) * 0.56))})}), listed({listed({Value((num(x_67263) - 1.15)), Value(0.1)}), listed({add(x_67263, Value(0.8)), Value((num(h4_67264) * 0.3))})}), listed({listed({add(x_67263, Value(0.85)), Value((num(h4_67264) * 0.3))}), listed({Value((num(x_67263) - 0.55)), Value((num(h4_67264) * 0.56))})})}), steel_67265, Value(Jmax(1.0, (0.11 * num(get(P14_67261, NM(235), SITE(99794))))))}; invoke(t147920, NM(246), SITE(99795), t147921, uint32_t(3)); }); });
(void)({ const Value t147922 = P14_67261; ({ const Value t147923[] = {listed({listed({Value((num(x_67263) - 1.2)), add(h4_67264, Value(0.1))}), listed({Value((num(x_67263) - 3.1)), add(h4_67264, Value(0.8))}), listed({Value((num(x_67263) - 3.1)), Value((num(h4_67264) - 0.5))})}), steel_67265}; invoke(t147922, NM(245), SITE(99796), t147923, uint32_t(2)); }); });
(void)({ const Value t147924[] = {K_67260, P14_67261, x_67263, add(h4_67264, Value(0.1)), Value(1.7), Value(14.0), steel_67265}; call(G.wheel4_2180, undefined, t147924, uint32_t(7)); });
return undefined;
}
// function 71358
Value w10997(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67580 = c.fn->held_()[0]; const Value T4_67582 = c.fn->held_()[1]; const double W8_67588 = num(c.fn->held_()[2]); const Value m3_67587 = c.fn->held_()[3]; const Value PY_67585 = c.fn->held_()[4]; const Value i_67581 = c.fn->held_()[5];   
{ double j_67598 = 0.0;
for (; (j_67598 < 7.0); (j_67598 = (j_67598 + 1.0))) {
{
double a2_67599 = ((-0.6) + (j_67598 * 0.2));
Value P14_67600 = ({ const Value t149003[] = {K_67580, ({ Value t149004 = get(T4_67582, NM(83), SITE(100579)); add(t149004, Value(((a2_67599 * W8_67588) * num(m3_67587)))); }), Value(({ Value t149010 = ({ const Value t149005[] = {({ const Value t149006 = get(K_67580, NM(78), SITE(100580)); ({ const Value t149007[] = {add(get(i_67581, NM(77), SITE(100581)), Value((a2_67599 * W8_67588))), get(i_67581, NM(108), SITE(100582))}; invoke(t149006, NM(53), SITE(100583), t149007, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100584))}; call(PY_67585, undefined, t149005, uint32_t(2)); }); (num(t149010) - (((13.0 * (1.0 - (a2_67599 * a2_67599))) * (0.35 + (0.4 * num(({ const Value t149008 = T4_67582; ({ const Value t149009[] = {Value(j_67598)}; invoke(t149008, NM(126), SITE(100585), t149009, uint32_t(1)); }); }))))) * num(m3_67587))); })), Value(Jmax(num(m3_67587), 2.0)), get(T4_67582, NM(48), SITE(100586))}; call(G.pen4_1889, undefined, t149003, uint32_t(5)); });
(void)({ const Value t149011 = P14_67600; ({ const Value t149012[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t149013 = T4_67582; ({ const Value t149014[] = {({ Value t149016 = G.STRONG_2149; element(t149016, Jmod(num(({ double t149015 = (j_67598 * 2.0); add(Value(t149015), get(i_67581, NM(106), SITE(100587))); })), 9.0)); })}; invoke(t149013, NM(240), SITE(100588), t149014, uint32_t(1)); }); }), Value(false)}; invoke(t149011, NM(82), SITE(100589), t149012, uint32_t(6)); }); });
(void)({ const Value t149017 = P14_67600; ({ const Value t149018[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t149019 = T4_67582; ({ const Value t149020[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t149019, NM(240), SITE(100590), t149020, uint32_t(1)); }); })}; invoke(t149017, NM(231), SITE(100591), t149018, uint32_t(4)); }); });
(void)({ const Value t149021 = P14_67600; ({ const Value t149022[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t149023 = T4_67582; ({ const Value t149024[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t149023, NM(240), SITE(100592), t149024, uint32_t(1)); }); }), Value(false)}; invoke(t149021, NM(82), SITE(100593), t149022, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 72099
Value w11037(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_67841 = c.fn->held_()[0]; const Value w_67839 = c.fn->held_()[1]; const Value g_67838 = c.fn->held_()[2]; const Value always_67840 = c.fn->held_()[3];  Value K_67842 = c[0]; Value i_67843 = c[1]; Value T4_67844 = c[2]; 
Value f3_67845 = (truthy(({ const Value t149784 = heap5_67841; !truthy(t149784) ? t149784 : call(heap5_67841, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11038, "", 3, {w_67839, g_67838}, 2)) : g_67838);
if ((less(get(i_67843, NM(108), SITE(101069)), Value(92.0), 1) || (!truthy(always_67840) && !truthy(({ const Value t149785 = get(K_67842, NM(197), SITE(101070)); ({ const Value t149786[] = {Value(function(w11039, "", 1, {i_67843}, 2))}; invoke(t149785, NM(55), SITE(101071), t149786, uint32_t(1)); }); }))))) {
return ({ const Value t149787[] = {K_67842, i_67843, T4_67844}; call(f3_67845, undefined, t149787, uint32_t(3)); });
}
Value y_67847 = ({ const Value t149788 = K_67842; ({ const Value t149789[] = {({ const Value t149790 = get(K_67842, NM(119), SITE(101072)); ({ const Value t149791[] = {get(i_67843, NM(77), SITE(101073))}; invoke(t149790, NM(40), SITE(101074), t149791, uint32_t(1)); }); }), get(i_67843, NM(108), SITE(101075))}; invoke(t149788, NM(297), SITE(101076), t149789, uint32_t(2)); }); });
if (less(y_67847, Value(({ Value t149792 = get(T4_67844, NM(8), SITE(101077)); (num(t149792) - (0.1 * num(get(T4_67844, NM(235), SITE(101078))))); })), 1)) {
return ({ const Value t149793[] = {K_67842, i_67843, T4_67844}; call(f3_67845, undefined, t149793, uint32_t(3)); });
}
const Value t149794 = K_67842; needObject(t149794); Value c2_67848 = get(t149794, NM(128), SITE(101079)); Value Q2_67850 = ({ const Value t149795 = global(NM(50), SITE(101080)); ({ const Value t149796[] = {K_67842}; invoke(t149795, NM(1487), SITE(101081), t149796, uint32_t(1)); }); }); Value mat5_67851 = ({ const Value t149797[] = {K_67842}; call(G.near5_1887, undefined, t149797, uint32_t(1)); });
(void)({ const Value t149798 = Value(function(w11042, "", 3, {K_67842, c2_67848, i_67843}, 2)); set(Q2_67850, NM(125), t149798, SITE(101082)); t149798; });
(void)({ const Value t149799 = Value(function(w11044, "", 4, {K_67842, c2_67848, i_67843}, 2)); set(Q2_67850, NM(946), t149799, SITE(101083)); t149799; });
(void)({ const Value t149800 = Value(function(w11046, "", 3, {K_67842, i_67843}, 2)); set(Q2_67850, NM(1475), t149800, SITE(101084)); t149800; });
(void)({ const Value t149802 = ({ const Value t149801[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_67851, undefined, t149801, uint32_t(1)); }); set(c2_67848, NM(25), t149802, SITE(101085)); t149802; });
(void)({ const Value t149803 = c2_67848; ({ const Value t149804[] = {Value(({ Value t149805 = get(T4_67844, NM(83), SITE(101086)); (num(t149805) - (num(w_67839) * num(get(T4_67844, NM(235), SITE(101087))))); })), y_67847, Value(({ double t149806 = (2.0 * num(w_67839)); (t149806 * num(get(T4_67844, NM(235), SITE(101088)))); })), Value(((num(get(T4_67844, NM(8), SITE(101089))) - num(y_67847)) + 2.0))}; invoke(t149803, NM(44), SITE(101090), t149804, uint32_t(4)); }); });
(void)({ const Value t149808 = ({ const Value t149807[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_67851, undefined, t149807, uint32_t(1)); }); set(c2_67848, NM(25), t149808, SITE(101091)); t149808; });
(void)({ const Value t149809 = c2_67848; ({ const Value t149810[] = {Value(({ Value t149811 = get(T4_67844, NM(83), SITE(101092)); (num(t149811) - (num(w_67839) * num(get(T4_67844, NM(235), SITE(101093))))); })), y_67847, Value(({ double t149812 = (2.0 * num(w_67839)); (t149812 * num(get(T4_67844, NM(235), SITE(101094)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_67844, NM(235), SITE(101095))))))}; invoke(t149809, NM(44), SITE(101096), t149810, uint32_t(4)); }); });
(void)({ const Value t149813[] = {Q2_67850, i_67843, ({ Obj* t149814 = object(2); copyInto(t149814, T4_67844); t149814->put(NM(8), y_67847); Value{t149814}; })}; call(g_67838, undefined, t149813, uint32_t(3)); });
return undefined;
}
// function 72131
Value w11050(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67871 = c.fn->held_()[0];  Value X_67880 = c[0]; Value z_67881 = c[1]; Value o_67882 = c[2]; 
return ({ const Value t149859[] = {K_67871, null, Value(function(w11051, "", 1, {X_67880, z_67881, o_67882}, 2))}; call(G.alive_1679, undefined, t149859, uint32_t(3)); });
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
// taro 73074
Value w11180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151050[] = {Value(5.0), G.taro_2261}; call(G.set6_2246, undefined, t151050, uint32_t(2)); });
}
// function 74353
Value w11233(const Call& c) { (void)c;   const Value K_68842 = c.fn->held_()[0]; const Value i_68843 = c.fn->held_()[1];  Value X_68857 = c[0]; 
return ({ const Value t152569 = get(K_68842, NM(78), SITE(102774)); ({ const Value t152570[] = {X_68857, Value((num(get(i_68843, NM(108), SITE(102775))) - 2.0))}; invoke(t152569, NM(53), SITE(102776), t152570, uint32_t(2)); }); });
}
// noodles 74520
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68985 = c[0]; Value q2_68986 = c[1]; Value T4_68987 = c[2]; 
const Value t152934 = T4_68987; needObject(t152934); Value r_68988 = get(t152934, NM(126), SITE(102993)); Value m3_68989 = get(t152934, NM(235), SITE(102994)); Value P14_68990 = ({ const Value t152935[] = {K_68985, get(T4_68987, NM(7), SITE(102995)), get(T4_68987, NM(8), SITE(102996)), m3_68989, get(T4_68987, NM(239), SITE(102997))}; call(G.pen5_2238, undefined, t152935, uint32_t(5)); }); Value f3_68991 = get(T4_68987, NM(161), SITE(102998)); const Value t152936 = K_68985; needObject(t152936); Value c2_68992 = get(t152936, NM(128), SITE(102999)); Value L3_68993 = get(t152936, NM(171), SITE(103000)); Value time_68994 = get(t152936, NM(123), SITE(103001)); bool red_68995 = less(({ const Value t152937[] = {Value(1.0)}; call(r_68988, undefined, t152937, uint32_t(1)); }), Value(0.5), 0); Value st4_68996 = ({ const Value t152938[] = {(red_68995 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_68991, undefined, t152938, uint32_t(1)); });
(void)({ const Value t152939 = T4_68987; ({ const Value t152940[] = {get(T4_68987, NM(7), SITE(103002)), get(T4_68987, NM(8), SITE(103003)), Value(3.0)}; invoke(t152939, NM(315), SITE(103004), t152940, uint32_t(3)); }); });
(void)({ const double t152941 = 0.9; set(c2_68992, NM(162), Value(t152941), SITE(103005)); t152941; });
(void)({ const Value t152942 = P14_68990; ({ const Value t152943[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t152944[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_68991, undefined, t152944, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_68989))))}; invoke(t152942, NM(246), SITE(103006), t152943, uint32_t(3)); }); });
(void)({ const Value t152945[] = {K_68985, P14_68990, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t152946[] = {({ Value t152948 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t152948, double(i32((num(({ const Value t152947[] = {Value(2.0)}; call(r_68988, undefined, t152947, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_68991, undefined, t152946, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t152945, uint32_t(6)); });
(void)({ const Value t152949 = P14_68990; ({ const Value t152950[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t152951[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_68991, undefined, t152951, uint32_t(1)); })}; invoke(t152949, NM(82), SITE(103007), t152950, uint32_t(5)); }); });
(void)({ const Value t152952 = P14_68990; ({ const Value t152953[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t152954 = K_68985; ({ const Value t152955[] = {({ const Value t152956 = K_68985; ({ const Value t152957[] = {({ const Value t152958 = L3_68993; ({ const Value t152959[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t152958, NM(267), SITE(103008), t152959, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(L3_68993, NM(203), SITE(103009)))))}; invoke(t152956, NM(234), SITE(103010), t152957, uint32_t(3)); }); }), Value(0.6)}; invoke(t152954, NM(233), SITE(103011), t152955, uint32_t(2)); }); })}; invoke(t152952, NM(82), SITE(103012), t152953, uint32_t(5)); }); });
(void)({ const Value t152960 = P14_68990; ({ const Value t152961[] = {TX(8045), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t152962 = K_68985; ({ const Value t152963[] = {({ const Value t152964 = L3_68993; ({ const Value t152965[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t152964, NM(267), SITE(103013), t152965, uint32_t(1)); }); })}; invoke(t152962, NM(233), SITE(103014), t152963, uint32_t(1)); }); })}; invoke(t152960, NM(37), SITE(103015), t152961, uint32_t(5)); }); });
(void)({ const Value t152966 = P14_68990; ({ const Value t152967[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t152968[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_68991, undefined, t152968, uint32_t(1)); })}; invoke(t152966, NM(481), SITE(103016), t152967, uint32_t(2)); }); });
{ double e_68999 = 0.0;
for (; (e_68999 < 5.0); (e_68999 = (e_68999 + 1.0))) {
{
Value u_69000 = f58(time_68994, 0.22, e_68999, Value(5.0), undefined);
(void)({ Value t152977 = ({ const Value t152970 = P14_68990; ({ const Value t152971[] = {Value(((-1.65) + (0.3 * std::sin(({ double t152972 = (num(u_69000) * 5.0); (t152972 + e_68999); })))))}; invoke(t152970, NM(83), SITE(103017), t152971, uint32_t(1)); }); }); Value t152978 = ({ const Value t152973 = P14_68990; ({ const Value t152974[] = {Value((1.4 + (num(u_69000) * 1.7)))}; invoke(t152973, NM(241), SITE(103018), t152974, uint32_t(1)); }); }); double t152979 = ((0.14 + (num(u_69000) * 0.5)) * num(m3_68989)); Value t152980 = ({ const Value t152975 = K_68985; ({ const Value t152976[] = {get(L3_68993, NM(274), SITE(103019)), G.WHITE12_2228, Value(0.35)}; invoke(t152975, NM(234), SITE(103020), t152976, uint32_t(3)); }); }); double t152981 = (0.34 * (1.0 - num(u_69000))); f66(c2_68992, t152977, t152978, t152979, t152980, Value(t152981), Value(e_68999)); });
}
} }
(void)({ const Value t152982 = K_68985; ({ const Value t152983[] = {Value((num(get(q2_68986, NM(77), SITE(103021))) - 0.75)), add(get(q2_68986, NM(108), SITE(103022)), Value(0.3)), ({ Obj* t152984 = object(3); copyInto(t152984, ({ const Value t152985 = K_68985; ({ const Value t152986[] = {get(q2_68986, NM(110), SITE(103023))}; invoke(t152985, NM(353), SITE(103024), t152986, uint32_t(1)); }); })); t152984->put(NM(113), TX(625)); t152984->put(NM(114), Value((-1.0))); Value{t152984}; })}; invoke(t152982, NM(125), SITE(103025), t152983, uint32_t(3)); }); });
double h4_68997 = Jmod((Jmod(num(get(get(K_68985, NM(121), SITE(103026)), NM(122), SITE(103027))), 24.0) + 24.0), 24.0); bool eats_68998 = ((h4_68997 > 5.2) && (h4_68997 < 23.5));
for (Walk t152987(listed({Value(1.1), Value(3.1)})); t152987.next();) { Value a2_69001 = t152987.now();
{
(void)({ const Value t152988 = P14_68990; ({ const Value t152989[] = {Value((num(a2_69001) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_68996}; invoke(t152988, NM(82), SITE(103028), t152989, uint32_t(5)); }); });
(void)({ const Value t152990 = P14_68990; ({ const Value t152991[] = {listed({listed({listed({Value((num(a2_69001) - 0.33)), Value(0.0)}), listed({Value((num(a2_69001) - 0.33)), Value(0.42)})}), listed({listed({add(a2_69001, Value(0.33)), Value(0.0)}), listed({add(a2_69001, Value(0.33)), Value(0.42)})})}), st4_68996, Value(Jmax(1.0, (0.06 * num(m3_68989))))}; invoke(t152990, NM(246), SITE(103029), t152991, uint32_t(3)); }); });
(void)({ const Value t152992 = P14_68990; ({ const Value t152993[] = {Value((num(a2_69001) - 0.1)), Value(0.52), Value(0.08), ({ const Value t152994[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_68991, undefined, t152994, uint32_t(1)); }), Value(false)}; invoke(t152992, NM(231), SITE(103030), t152993, uint32_t(5)); }); });
for (Walk t152995(listed({Value((-0.72)), Value(0.72)})); t152995.next();) { Value d_69002 = t152995.now();
{
(void)({ const Value t152996[] = {P14_68990, add(a2_69001, d_69002), st4_68996}; call(G.stool_2294, undefined, t152996, uint32_t(3)); });
if ((eats_68998 && less(({ const Value t152997[] = {get(q2_68986, NM(110), SITE(103031)), Value(double(i32((num(a2_69001) * 9.0)) | i32(0.0))), Value((less(d_69002, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_224, undefined, t152997, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t152998 = K_68985; ({ const Value t152999[] = {({ Value t153000 = add(get(q2_68986, NM(77), SITE(103032)), a2_69001); add(t153000, Value((num(d_69002) * 1.08))); }), Value((num(get(q2_68986, NM(108), SITE(103033))) - 0.1)), ({ Obj* t153001 = object(4); copyInto(t153001, ({ const Value t153002 = K_68985; ({ const Value t153003[] = {Value(double(i32(num(({ Value t153005 = ({ Value t153004 = get(q2_68986, NM(110), SITE(103034)); add(t153004, Value((num(a2_69001) * 5.0))); }); add(t153005, Value((num(d_69002) * 3.0))); }))) | i32(0.0)))}; invoke(t153002, NM(353), SITE(103035), t153003, uint32_t(1)); }); })); t153001->put(NM(113), TX(866)); t153001->put(NM(114), Value((less(d_69002, Value(0.0), 0) ? 1.0 : (-1.0)))); t153001->put(NM(135), Value(0.86)); Value{t153001}; })}; invoke(t152998, NM(125), SITE(103036), t152999, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_68993, NM(203), SITE(103037)), Value(0.01), 1)) {
{
(void)({ const Value t153006[] = {K_68985, P14_68990, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM12_2229, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t153006, uint32_t(6)); });
(void)({ const Value t153007 = P14_68990; ({ const Value t153008[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_68987, NM(239), SITE(103038)), Value(0.7)}; invoke(t153007, NM(246), SITE(103039), t153008, uint32_t(3)); }); });
}
}
return undefined;
}
// function 74555
Value w11251(const Call& c) { (void)c;     Value a2_69012 = c[0]; 
return listed({listed({a2_69012, Value(0.0)}), listed({a2_69012, Value(2.3)})});
}
// fan 75414
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69446 = c[0]; Value x_69447 = c[1]; Value y_69448 = c[2]; Value r_69449 = c[3]; Value t154252 = c[4]; if (t154252.undef()) t154252 = Value(15.0); Value n3_69450 = t154252; 
Value l_69451 = Value(array());
{ double i_69452 = 0.0;
for (; ({ double t154254 = i_69452; (t154254 < (num(n3_69450) * 2.0)); }); (i_69452 = (i_69452 + 1.0))) {
{
double a2_69453 = ({ double t154256 = ({ double t154255 = i_69452; (t154255 / (num(n3_69450) * 2.0)); }); (t154256 * G.TAU40_2304); }); double q2_69454 = (truthy(double(i32(i_69452) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t154257[] = {s2_69446, Value(i_69452)}; call(G.hash_224, undefined, t154257, uint32_t(2)); })))));
(void)({ const Value t154258 = l_69451; ({ const Value t154259[] = {listed({add(x_69447, Value(((std::cos(a2_69453) * num(r_69449)) * q2_69454))), add(y_69448, Value((((std::sin(a2_69453) * num(r_69449)) * q2_69454) * 0.92)))})}; invoke(t154258, NM(2), SITE(103967), t154259, uint32_t(1)); }); });
}
} }
return l_69451;
}
// function 76588
Value w11374(const Call& c) { (void)c;     Value __69938 = c[0]; Value e_69939 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_69939) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_69939) * 2.2))), Value(10.8)})});
}
// longhorns 78526
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_71077 = c[0]; Value q2_71078 = c[1]; Value T4_71079 = c[2]; 
double dir_71080 = (less(({ const Value t158964 = T4_71079; ({ const Value t158965[] = {Value(1.0)}; invoke(t158964, NM(126), SITE(106741), t158965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158967 = listOf(({ const Value t158966[] = {K_71077, T4_71079, Value(0.7), Value(36.0)}; call(G.pace2_2375, undefined, t158966, uint32_t(4)); })); Value u_71081 = element(t158967, 0.0); Value a2_71082 = element(t158967, 1.0); double n3_71083 = (4.0 + double(i32((num(({ const Value t158968 = T4_71079; ({ const Value t158969[] = {Value(2.0)}; invoke(t158968, NM(126), SITE(106742), t158969, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158970[] = {K_71077, a2_71082, Value(function(w11530, "", 0, {Value(n3_71083), K_71077, q2_71078, Value(dir_71080), u_71081, T4_71079}, 2))}; call(G.faded_2376, undefined, t158970, uint32_t(3)); });
return undefined;
}
// tapthe 80384
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_71562 = c[0]; Value i_71563 = c[1]; Value T4_71564 = c[2]; 
Value P14_71565 = ({ const Value t160058[] = {K_71562, T4_71564, i_71563}; call(G.P03_2433, undefined, t160058, uint32_t(3)); }); Value mat5_71566 = ({ const Value t160059[] = {K_71562}; call(G.near6_2235, undefined, t160059, uint32_t(1)); }); const Value t160060 = K_71562; needObject(t160060); Value L3_71567 = get(t160060, NM(171), SITE(107349)); Value sd_71568 = get(i_71563, NM(106), SITE(107350)); Value wall4_71569 = ({ const Value t160061[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_71566, undefined, t160061, uint32_t(1)); }); double W8_71570 = 46.0; double F6_71571 = 3.2;
(void)({ const Value t160062 = P14_71565; ({ const Value t160063[] = {Value(((-W8_71570) / 2.0)), Value(0.0), Value(W8_71570), Value(((F6_71571 * 5.0) + 1.0)), wall4_71569}; invoke(t160062, NM(82), SITE(107351), t160063, uint32_t(5)); }); });
(void)({ const Value t160064 = P14_71565; ({ const Value t160065[] = {Value((((-W8_71570) / 2.0) - 0.3)), Value(((F6_71571 * 5.0) + 0.8)), Value((W8_71570 + 0.6)), Value(0.5), ({ const Value t160066[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_71566, undefined, t160066, uint32_t(1)); })}; invoke(t160064, NM(82), SITE(107352), t160065, uint32_t(5)); }); });
for (Walk t160067(listed({Value((-8.0)), Value(8.0)})); t160067.next();) { Value a2_71572 = t160067.now();
{
(void)({ const Value t160068 = P14_71565; ({ const Value t160069[] = {Value((num(a2_71572) - 1.6)), Value(0.0), Value(3.2), Value(((F6_71571 * 5.0) + 3.0)), ({ const Value t160070[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_71566, undefined, t160070, uint32_t(1)); })}; invoke(t160068, NM(82), SITE(107353), t160069, uint32_t(5)); }); });
{ double f3_71573 = 0.0;
for (; (f3_71573 < 4.0); (f3_71573 = (f3_71573 + 1.0))) {
(void)({ const Value t160072 = P14_71565; ({ const Value t160073[] = {Value((num(a2_71572) - 0.8)), Value((3.4 + (f3_71573 * F6_71571))), Value(1.6), Value(1.5), ({ const Value t160074 = K_71562; ({ const Value t160075[] = {({ const Value t160076 = K_71562; ({ const Value t160077[] = {({ const Value t160078 = L3_71567; ({ const Value t160079[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t160078, NM(267), SITE(107354), t160079, uint32_t(1)); }); }), G.WARM11_2197, Value((0.5 * num(get(L3_71567, NM(203), SITE(107355)))))}; invoke(t160076, NM(234), SITE(107356), t160077, uint32_t(3)); }); })}; invoke(t160074, NM(233), SITE(107357), t160075, uint32_t(1)); }); })}; invoke(t160072, NM(82), SITE(107358), t160073, uint32_t(5)); }); });
} }
(void)({ const Value t160080 = P14_71565; ({ const Value t160081[] = {Value((num(a2_71572) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t160082 = K_71562; ({ const Value t160083[] = {G.BLACK10_2199, Value(0.5)}; invoke(t160082, NM(233), SITE(107359), t160083, uint32_t(2)); }); })}; invoke(t160080, NM(82), SITE(107360), t160081, uint32_t(5)); }); });
}
}
{ Box* f3_71574 = box(Value(1.0));
for (bool t160084 = false;; t160084 = true) { if (t160084) { f3_71574 = box(f3_71574->v); (f3_71574->v = Value((num(f3_71574->v) + 1.0)));
 } if (!less(f3_71574->v, Value(5.0), 0)) break;
{ Box* e_71575 = box(Value(0.0));
for (bool t160085 = false;; t160085 = true) { if (t160085) { e_71575 = box(e_71575->v); (e_71575->v = Value((num(e_71575->v) + 1.0)));
 } if (!less(e_71575->v, Value(11.0), 0)) break;
{
double x_71576 = ((((-W8_71570) / 2.0) + 0.6) + (num(e_71575->v) * 4.12)); double y_71578 = (num(f3_71574->v) * F6_71571);
if ((std::fabs((std::fabs((x_71576 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160086 = P14_71565; ({ const Value t160087[] = {Value(x_71576), Value((y_71578 + 0.4)), Value(3.4), Value(2.2), ({ const Value t160088[] = {K_71562, f11674(1.0, sd_71568, f3_71574, e_71575)}; call(G.pane3_2237, undefined, t160088, uint32_t(2)); })}; invoke(t160086, NM(82), SITE(107361), t160087, uint32_t(5)); }); });
if (less(f11674(2.0, sd_71568, f3_71574, e_71575), Value(0.62), 0)) {
{
double o_71580 = (0.25 + (0.5 * num(f11674(3.0, sd_71568, f3_71574, e_71575))));
(void)({ const Value t160089 = P14_71565; ({ const Value t160090[] = {Value((x_71576 - 0.2)), Value((y_71578 - 0.15)), Value(3.8), Value(0.22), ({ const Value t160091[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_71566, undefined, t160091, uint32_t(1)); })}; invoke(t160089, NM(82), SITE(107362), t160090, uint32_t(5)); }); });
(void)({ const Value t160092 = P14_71565; ({ const Value t160093[] = {({ Arr* t160094 = array(3); t160094->push(listed({listed({Value((x_71576 - 0.2)), Value(y_71578)}), listed({Value((x_71576 - 0.2)), Value((y_71578 + 2.2))}), listed({Value((x_71576 + 3.6)), Value((y_71578 + 2.2))}), listed({Value((x_71576 + 3.6)), Value(y_71578)})})); spread(t160094, ({ const Value t160095 = global(NM(154), SITE(107363)); ({ const Value t160096[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11675, "", 2, {Value(x_71576), Value(y_71578)}, 2))}; invoke(t160095, NM(100), SITE(107364), t160096, uint32_t(2)); }); })); t160094->push(listed({listed({Value((x_71576 - 0.2)), Value((y_71578 + 1.1))}), listed({Value((x_71576 + 3.6)), Value((y_71578 + 1.1))})})); Value{t160094}; }), ({ const Value t160097[] = {({ Value t160098 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t160098, double(i32((num(f11674(4.0, sd_71568, f3_71574, e_71575)) * 3.0)) | i32(0.0))); })}; call(mat5_71566, undefined, t160097, uint32_t(1)); }), Value(0.9)}; invoke(t160092, NM(246), SITE(107365), t160093, uint32_t(3)); }); });
(void)({ const Value t160099 = P14_71565; ({ const Value t160100[] = {listed({listed({Value((x_71576 - 0.5)), Value((y_71578 + 2.5))}), listed({Value((x_71576 - 0.3)), Value((y_71578 + 2.75))}), listed({Value((x_71576 + 3.7)), Value((y_71578 + 2.75))}), listed({Value((x_71576 + 3.9)), Value((y_71578 + 2.5))})}), ({ const Value t160101[] = {({ Value t160102 = G.TIN2_2276; element(t160102, double(i32((num(f11674(5.0, sd_71568, f3_71574, e_71575)) * 5.0)) | i32(0.0))); })}; call(mat5_71566, undefined, t160101, uint32_t(1)); })}; invoke(t160099, NM(245), SITE(107366), t160100, uint32_t(2)); }); });
(void)({ o_71580; undefined; });
}
}
if (less(f11674(6.0, sd_71568, f3_71574, e_71575), Value(0.5), 0)) {
(void)({ const Value t160103 = P14_71565; ({ const Value t160104[] = {({ const Value t160105[] = {({ Value t160106 = e_71575->v; add(t160106, Value((num(f3_71574->v) * 9.0))); }), Value(((x_71576 + 0.6) + (2.0 * num(f11674(7.0, sd_71568, f3_71574, e_71575))))), Value((y_71578 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t160105, uint32_t(7)); }), ({ const Value t160107[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_71566, undefined, t160107, uint32_t(1)); })}; invoke(t160103, NM(245), SITE(107367), t160104, uint32_t(2)); }); });
}
if (less(f11674(8.0, sd_71568, f3_71574, e_71575), Value(0.4), 0)) {
(void)({ Value t160109 = made(SHAPE(450), {K_71562, P14_71565, mat5_71566, Value(double(i32(num(({ Value t160108 = add(sd_71568, Value((num(e_71575->v) * 5.0))); add(t160108, f3_71574->v); }))) & i32(4095.0)))}); f2676(t160109, (x_71576 + 1.7), (y_71578 + 1.9), 2.4, 4.0, G.CLOTHS_2201, 0.7); });
}
}
} }
} }
{ Box* e_71583 = box(Value(0.0));
for (bool t160110 = false;; t160110 = true) { if (t160110) { e_71583 = box(e_71583->v); (e_71583->v = Value((num(e_71583->v) + 1.0)));
 } if (!less(e_71583->v, Value(11.0), 0)) break;
{
double x_71584 = ((((-W8_71570) / 2.0) + 0.5) + (num(e_71583->v) * 4.12));
if ((std::fabs((std::fabs((x_71584 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160111 = P14_71565; ({ const Value t160112[] = {Value(x_71584), Value(0.1), Value(3.6), Value(2.5), ({ const Value t160113 = K_71562; ({ const Value t160114[] = {({ const Value t160115 = K_71562; ({ const Value t160116[] = {({ const Value t160117 = L3_71567; ({ const Value t160118[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t160117, NM(267), SITE(107368), t160118, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_71567, NM(203), SITE(107369)))))}; invoke(t160115, NM(234), SITE(107370), t160116, uint32_t(3)); }); })}; invoke(t160113, NM(233), SITE(107371), t160114, uint32_t(1)); }); })}; invoke(t160111, NM(82), SITE(107372), t160112, uint32_t(5)); }); });
{ double k_71587 = 0.0;
for (; (k_71587 < 4.0); (k_71587 = (k_71587 + 1.0))) {
(void)({ const Value t160120 = P14_71565; ({ const Value t160121[] = {Value(((x_71584 + 0.2) + (k_71587 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11676(k_71587, sd_71568, e_71583))))), ({ const Value t160122[] = {({ Value t160124 = G.FRUITS_2412; element(t160124, Jmod(num(({ double t160123 = (k_71587 * 3.0); add(Value(t160123), e_71583->v); })), 7.0)); })}; call(mat5_71566, undefined, t160122, uint32_t(1)); }), Value(false)}; invoke(t160120, NM(82), SITE(107373), t160121, uint32_t(6)); }); });
} }
(void)({ const Value t160125 = P14_71565; ({ const Value t160126[] = {listed({listed({Value((x_71584 - 0.2)), Value(2.9)}), listed({Value((x_71584 - 0.4)), Value(2.3)}), listed({Value((x_71584 + 4.0)), Value(2.3)}), listed({Value((x_71584 + 3.8)), Value(2.9)})}), ({ const Value t160127[] = {({ Value t160128 = G.CLOTHS_2201; element(t160128, double(i32((num(f11676(9.0, sd_71568, e_71583)) * 10.0)) | i32(0.0))); })}; call(mat5_71566, undefined, t160127, uint32_t(1)); })}; invoke(t160125, NM(245), SITE(107374), t160126, uint32_t(2)); }); });
}
} }
{ double e_71588 = 0.0;
for (; (e_71588 < 4.0); (e_71588 = (e_71588 + 1.0))) {
{
double x_71589 = ((-18.0) + (e_71588 * 12.0));
(void)({ const Value t160130 = P14_71565; ({ const Value t160131[] = {Value(x_71589), Value(((F6_71571 * 5.0) + 2.4)), Value(0.75), ({ const Value t160132[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71566, undefined, t160132, uint32_t(1)); })}; invoke(t160130, NM(231), SITE(107375), t160131, uint32_t(4)); }); });
(void)({ const Value t160133 = P14_71565; ({ const Value t160134[] = {Value((x_71589 - 0.75)), Value(((F6_71571 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t160135[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71566, undefined, t160135, uint32_t(1)); })}; invoke(t160133, NM(82), SITE(107376), t160134, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 80800
Value w11709(const Call& c) { (void)c;     Value q2_71685 = c[0]; 
return Value(!equal(element(q2_71685, 0.0), TX(846)));
}
// function 81990
Value w11781(const Call& c) { (void)c;   const double H6_71973 = num(c.fn->held_()[0]);  Value x_71989 = c[0]; 
return listed({listed({x_71989, Value((H6_71973 + 0.4))}), listed({x_71989, Value((H6_71973 + 1.4))})});
}
// villa 82187
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72150 = c[0]; Value i_72151 = c[1]; Value T4_72152 = c[2]; 
Value P14_72153 = ({ const Value t161277[] = {K_72150, i_72151, T4_72152}; call(G.begin_2476, undefined, t161277, uint32_t(3)); }); Value mat5_72154 = ({ const Value t161278[] = {K_72150}; call(G.near6_2235, undefined, t161278, uint32_t(1)); }); Value q2_72155 = ({ const Value t161279[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_72154, undefined, t161279, uint32_t(1)); }); Value tile_72156 = ({ const Value t161280[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_72154, undefined, t161280, uint32_t(1)); }); Value dark5_72157 = ({ const Value t161281 = K_72150; ({ const Value t161282[] = {({ const Value t161283 = K_72150; ({ const Value t161284[] = {({ const Value t161285 = get(K_72150, NM(171), SITE(108022)); ({ const Value t161286[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t161285, NM(267), SITE(108023), t161286, uint32_t(1)); }); }), G.WARM15_2466, Value((0.8 * num(({ const Value t161287 = get(K_72150, NM(171), SITE(108024)); ({ const Value t161288[] = {Value(0.4), Value(0.5)}; invoke(t161287, NM(269), SITE(108025), t161288, uint32_t(2)); }); }))))}; invoke(t161283, NM(234), SITE(108026), t161284, uint32_t(3)); }); })}; invoke(t161281, NM(233), SITE(108027), t161282, uint32_t(1)); }); });
(void)({ const Value t161289 = P14_72153; ({ const Value t161290[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_72155}; invoke(t161289, NM(82), SITE(108028), t161290, uint32_t(5)); }); });
(void)({ const Value t161291 = P14_72153; ({ const Value t161292[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_72156}; invoke(t161291, NM(245), SITE(108029), t161292, uint32_t(2)); }); });
(void)({ const Value t161293 = P14_72153; ({ const Value t161294[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_72155}; invoke(t161293, NM(82), SITE(108030), t161294, uint32_t(5)); }); });
(void)({ const Value t161295 = P14_72153; ({ const Value t161296[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_72156}; invoke(t161295, NM(245), SITE(108031), t161296, uint32_t(2)); }); });
{ double e_72158 = 0.0;
for (; (e_72158 < 5.0); (e_72158 = (e_72158 + 1.0))) {
{
double x_72159 = ((-11.6) + (e_72158 * 3.4));
(void)({ const Value t161298 = P14_72153; ({ const Value t161299[] = {listed({listed({Value(x_72159), Value(0.0)}), listed({Value(x_72159), Value(2.6)}), listed({Value(x_72159), Value(4.0), Value((x_72159 + 1.2)), Value(4.0)}), listed({Value((x_72159 + 2.4)), Value(4.0), Value((x_72159 + 2.4)), Value(2.6)}), listed({Value((x_72159 + 2.4)), Value(0.0)})}), dark5_72157}; invoke(t161298, NM(481), SITE(108032), t161299, uint32_t(2)); }); });
(void)({ const Value t161300 = P14_72153; ({ const Value t161301[] = {Value((x_72159 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t161302[] = {K_72150, ({ const Value t161303[] = {get(i_72151, NM(106), SITE(108033)), Value(e_72158)}; call(G.hash_224, undefined, t161303, uint32_t(2)); })}; call(G.pane3_2237, undefined, t161302, uint32_t(2)); })}; invoke(t161300, NM(82), SITE(108034), t161301, uint32_t(5)); }); });
}
} }
(void)({ const Value t161304 = P14_72153; ({ const Value t161305[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t161306[] = {K_72150, Value(0.3)}; call(G.pane3_2237, undefined, t161306, uint32_t(2)); })}; invoke(t161304, NM(481), SITE(108035), t161305, uint32_t(2)); }); });
(void)({ const Value t161307 = P14_72153; ({ const Value t161308[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t161309[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_72154, undefined, t161309, uint32_t(1)); })}; invoke(t161307, NM(82), SITE(108036), t161308, uint32_t(5)); }); });
for (Walk t161310(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t161310.next();) { const Value t161311 = listOf(t161310.now()); Value x_72160 = element(t161311, 0.0); Value h4_72161 = element(t161311, 1.0);
(void)({ double t161313 = double(i32(num(add(get(i_72151, NM(106), SITE(108037)), x_72160))) | i32(0.0)); f2910(K_72150, P14_72153, x_72160, h4_72161, Value(t161313), ({ const Value t161312[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_72154, undefined, t161312, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t161314[] = {K_72150, P14_72153, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161314, uint32_t(4)); });
return undefined;
}
// airboat 83131
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_72811 = c[0]; Value q2_72812 = c[1]; Value T4_72813 = c[2]; 
const Value t163509 = listOf(({ const Value t163505[] = {({ Value t163508 = get(K_72811, NM(123), SITE(109390)); add(t163508, Value((num(({ const Value t163506 = T4_72813; ({ const Value t163507[] = {Value(2.0)}; invoke(t163506, NM(126), SITE(109391), t163507, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2033, undefined, t163505, uint32_t(4)); })); Value u_72814 = element(t163509, 0.0); Value off3_72815 = element(t163509, 1.0); Value h4_72816 = element(t163509, 2.0); Value z_72817 = add(get(q2_72812, NM(108), SITE(109392)), off3_72815); Value X_72818 = add(get(q2_72812, NM(77), SITE(109393)), u_72814); double m3_72819 = ({ Value t163510 = get(K_72811, NM(181), SITE(109394)); (num(t163510) / num(add(z_72817, get(K_72811, NM(285), SITE(109395))))); }); Value x_72820 = ({ const Value t163511 = K_72811; ({ const Value t163512[] = {X_72818, z_72817}; invoke(t163511, NM(296), SITE(109396), t163512, uint32_t(2)); }); });
if ((less(x_72820, Value((num(get(get(K_72811, NM(82), SITE(109397)), NM(7), SITE(109398))) - 60.0)), 0) || less(x_72820, add(get(K_72811, NM(300), SITE(109399)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t163513 = 0.9; set(get(K_72811, NM(128), SITE(109400)), NM(162), Value(t163513), SITE(109401)); t163513; });
(void)({ Value t163520 = ({ const Value t163514[] = {K_72811, x_72820, ({ const Value t163515 = K_72811; ({ const Value t163516[] = {({ const Value t163517 = get(K_72811, NM(78), SITE(109402)); ({ const Value t163518[] = {X_72818, z_72817}; invoke(t163517, NM(53), SITE(109403), t163518, uint32_t(2)); }); }), z_72817}; invoke(t163515, NM(297), SITE(109404), t163516, uint32_t(2)); }); }), Value(m3_72819), get(T4_72813, NM(239), SITE(109405)), ({ const Value t163519[] = {h4_72816, Value(0.4)}; call(G.broad_2035, undefined, t163519, uint32_t(2)); })}; call(G.pen5_2238, undefined, t163514, uint32_t(6)); }); Value t163521 = Value(function(w11883, "", 1, {T4_72813}, 2)); f2914(K_72811, t163520, t163521, get(q2_72812, NM(110), SITE(109406)), u_72814, true); });
(void)({ const double t163522 = 1.0; set(get(K_72811, NM(128), SITE(109407)), NM(45), Value(t163522), SITE(109408)); t163522; });
return undefined;
}
// S_2 83291
Value f11903(Value l_72962, double k_72959) { 
return ({ const Value t163932 = l_72962; ({ const Value t163933[] = {Value(function(w11904, "", 1, {Value(k_72959)}, 2))}; invoke(t163932, NM(16), SITE(109692), t163933, uint32_t(1)); }); });
}
// rows_ 84357
Value w11953(const Call& c) { (void)c;     Value P14_73191 = c[0]; Value a2_73192 = c[1]; Value b_73193 = c[2]; Value n3_73194 = c[3]; Value y02_73195 = c[4]; Value y12_73196 = c[5]; 
return ({ const Value t164429 = global(NM(154), SITE(109985)); ({ const Value t164430[] = {made(SHAPE(11), {add(n3_73194, Value(1.0))}), Value(function(w11954, "", 2, {a2_73192, b_73193, n3_73194, y02_73195, y12_73196}, 2))}; invoke(t164429, NM(100), SITE(109986), t164430, uint32_t(2)); }); });
}
// function 85645
Value w12082(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74121 = num(c.fn->held_()[0]); const double h4_74119 = num(c.fn->held_()[1]); const double r_74118 = num(c.fn->held_()[2]); const double d_74110 = num(c.fn->held_()[3]);  Value __74126 = c[0]; Value e_74127 = c[1]; 
double a2_74128 = ({ double t167459 = (num(e_74127) / 9.0); (t167459 * G.TAU43_2531); });
return listed({listed({Value(f12080(cx_74121, d_74110)), Value((h4_74119 + 0.3))}), listed({Value(f12080((cx_74121 + (std::cos(a2_74128) * r_74118)), d_74110)), Value((h4_74119 + ((std::sin(a2_74128) * r_74118) * 0.4)))})});
}
// hoop 88344
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75177 = c[0]; 
(void)({ const Value t169580 = B12_75177; ({ const Value t169581[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t169580, NM(48), SITE(112765), t169581, uint32_t(3)); }); });
(void)({ const Value t169582 = B12_75177; ({ const Value t169583[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2700, Value(0.6)}; invoke(t169582, NM(82), SITE(112766), t169583, uint32_t(6)); }); });
(void)({ const Value t169584 = B12_75177; ({ const Value t169585[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t169584, NM(48), SITE(112767), t169585, uint32_t(3)); }); });
for (Walk t169586(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t169586.next();) { Value x_75178 = t169586.now();
(void)({ const Value t169587 = B12_75177; ({ const Value t169588[] = {listed({listed({x_75178, Value(6.2)}), listed({Value((1.32 + ((num(x_75178) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2700, Value(0.03), Value(0.8)}; invoke(t169587, NM(48), SITE(112768), t169588, uint32_t(4)); }); });
}
(void)({ const Value t169589 = B12_75177; ({ const Value t169590[] = {TX(8475), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t169589, NM(37), SITE(112769), t169590, uint32_t(5)); }); });
return undefined;
}
// tea 88476
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75257 = c[0]; 
(void)({ const Value t169782 = get(E2_75257, NM(633), SITE(112874)); ({ const Value t169783[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t169784 = E2_75257; ({ const Value t169785[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t169784, NM(173), SITE(112875), t169785, uint32_t(1)); }); }), Value(true)}; invoke(t169782, NM(82), SITE(112876), t169783, uint32_t(6)); }); });
for (Walk t169786(listed({Value((-0.8)), Value(0.75)})); t169786.next();) { Value x_75258 = t169786.now();
(void)({ const Value t169787 = get(E2_75257, NM(633), SITE(112877)); ({ const Value t169788[] = {listed({listed({listed({x_75258, Value(0.0)}), listed({x_75258, Value(0.7)})})}), ({ const Value t169789 = E2_75257; ({ const Value t169790[] = {G.POST_2720}; invoke(t169789, NM(173), SITE(112878), t169790, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_75257, NM(235), SITE(112879))))))}; invoke(t169787, NM(246), SITE(112880), t169788, uint32_t(3)); }); });
}
if (less(get(E2_75257, NM(923), SITE(112881)), Value(0.25), 1)) {
for (Walk t169791(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1009)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1010)})})); t169791.next();) { const Value t169792 = listOf(t169791.now()); Value k_75259 = element(t169792, 0.0); Value x_75260 = element(t169792, 1.0); Value d_75261 = element(t169792, 2.0); Value p_75262 = element(t169792, 3.0);
{
(void)({ const Value t169793 = get(E2_75257, NM(633), SITE(112882)); ({ const Value t169794[] = {Value((num(x_75260) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t169795 = E2_75257; ({ const Value t169796[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169795, NM(173), SITE(112883), t169796, uint32_t(1)); }); }), Value(true)}; invoke(t169793, NM(82), SITE(112884), t169794, uint32_t(6)); }); });
(void)({ const Value t169797 = E2_75257; ({ const Value t169798[] = {k_75259, x_75260, ({ Obj* t169799 = object(4); t169799->put(NM(113), p_75262); t169799->put(NM(114), d_75261); t169799->put(NM(145), Value(0.0)); copyInto(t169799, (equal(k_75259, Value(1.0)) ? made(SHAPE(1843), {TX(7830)}) : Value(0.0))); Value{t169799}; })}; invoke(t169797, NM(909), SITE(112885), t169798, uint32_t(3)); }); });
}
}
}
return undefined;
}
// BENCH 89316
Value w12426(const Call& c) { (void)c;     Value B12_75490 = c[0]; 
(void)({ const Value t170285 = B12_75490; ({ const Value t170286[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170285, NM(82), SITE(113250), t170286, uint32_t(5)); }); });
(void)({ const Value t170287 = B12_75490; ({ const Value t170288[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170287, NM(82), SITE(113251), t170288, uint32_t(5)); }); });
(void)({ const Value t170289 = B12_75490; ({ const Value t170290[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170289, NM(48), SITE(113252), t170290, uint32_t(3)); }); });
(void)({ const Value t170291 = B12_75490; ({ const Value t170292[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170291, NM(48), SITE(113253), t170292, uint32_t(3)); }); });
return undefined;
}
// roof 90527
Value w12457(const Call& c) { (void)c;   const Value h4_75572 = c.fn->held_()[0]; const Value w_75561 = c.fn->held_()[1];  Value X_75574 = c[0]; Value z_75575 = c[1]; 
return Value(f3021(h4_75572, X_75574, z_75575, get(w_75561, NM(106), SITE(113377))));
}
// may 90527
Value w12458(const Call& c) { (void)c;   const Value h4_75572 = c.fn->held_()[0]; const Value w_75561 = c.fn->held_()[1];  Value X_75576 = c[0]; Value z_75577 = c[1]; 
return Value((f3021(h4_75572, X_75576, z_75577, get(w_75561, NM(106), SITE(113378))) - 10.0));
}
// function 95475
Value w12797(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77354 = c.fn->held_()[0]; const Value P14_77355 = c.fn->held_()[1]; const Value G16_77358 = c.fn->held_()[2]; const double w_77364 = num(c.fn->held_()[3]); const double n3_77361 = num(c.fn->held_()[4]); const Value X_77359 = c.fn->held_()[5];   
return ({ const Value t174552[] = {K_77354, P14_77355, Value((num(G16_77358) * w_77364)), Value((num(G16_77358) * (1.0 - w_77364))), Value((n3_77361 + 2.0)), X_77359, f12795(2.0, n3_77361)}; call(G.pencil_3040, undefined, t174552, uint32_t(7)); });
}
// stretch 95863
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K_77407 = c[0]; Value X_77408 = c[1]; 
return Value(less(({ const Value t174592[] = {get(get(K_77407, NM(119), SITE(115641)), NM(106), SITE(115642)), Value(4720.0), Value(std::floor((num(X_77408) / 620.0)))}; call(G.hash_224, undefined, t174592, uint32_t(3)); }), Value(0.55), 0));
}
// beside 100442
Value w13149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79449 = c[0]; Value z_79450 = c[1]; Value s2_79451 = c[2]; 
double l_79452 = 0.0;
{ double e_79453 = 0.0;
for (; (e_79453 < 7.0); (e_79453 = (e_79453 + 1.0))) {
{
Value p_79454 = ({ const Value t179988 = self; ({ const Value t179989[] = {s2_79451, G.P11_3189}; invoke(t179988, NM(53), SITE(118554), t179989, uint32_t(2)); }); }); double c2_79455 = std::cos(num(get(p_79454, NM(95), SITE(118555)))); double n3_79456 = std::sin(num(get(p_79454, NM(95), SITE(118556)))); double dx_79457 = (num(x_79449) - num(get(p_79454, NM(7), SITE(118557)))); double dz_79458 = (num(z_79450) - num(get(p_79454, NM(108), SITE(118558)))); double d_79459 = ((dx_79457 * n3_79456) - (dz_79458 * c2_79455));
(void)(l_79452 = ((dx_79457 * c2_79455) + (dz_79458 * n3_79456)));
if ((std::fabs(d_79459) < 0.01)) {
break;
}
(void)(s2_79451 = ({ Value t179992 = s2_79451; add(t179992, ({ const Value t179990[] = {Value((d_79459 / Jmax(0.12, (1.0 - ({ Value t179991 = get(p_79454, NM(135), SITE(118559)); (num(t179991) * l_79452); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_220, undefined, t179990, uint32_t(3)); })); }));
}
} }
return listed({s2_79451, Value(l_79452)});
}
// function 101425
Value w13219(const Call& c) { (void)c;   const Value top2_79734 = c.fn->held_()[0]; const double most_79739 = num(c.fn->held_()[1]); const Value G16_79733 = c.fn->held_()[2];  Value q2_79753 = c[0]; Value i_79754 = c[1]; 
return Value(({ Value t180492 = element(top2_79734, i_79754); Jmin(num(t180492), Jmax(num(q2_79753), (f13218(i_79754, G16_79733) + most_79739))); }));
}
// ground 101449
Value w13227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79776 = c[0]; Value lat2_79777 = c[1]; 
Value c2_79778 = get(self, NM(128), SITE(118999)); Value p_79779 = ({ Obj* t180521 = object(4); t180521->put(NM(77), X_79776); t180521->put(NM(200), ({ const Value t180522 = get(c2_79778, NM(4), SITE(119000)); ({ const Value t180523[] = {X_79776}; invoke(t180522, NM(40), SITE(119001), t180523, uint32_t(1)); }); })); t180521->put(NM(1664), Value((num(({ const Value t180524[] = {({ const Value t180525 = get(c2_79778, NM(4), SITE(119002)); ({ const Value t180526[] = {X_79776}; invoke(t180525, NM(116), SITE(119003), t180526, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t180524, uint32_t(1)); })) - 30.0))); copyInto(t180521, ({ const Value t180527 = get(c2_79778, NM(122), SITE(119004)); ({ const Value t180528[] = {X_79776, Value(object())}; invoke(t180527, NM(981), SITE(119005), t180528, uint32_t(2)); }); })); Value{t180521}; }); Value h4_79780 = ({ const Value t180529 = c2_79778; ({ const Value t180530[] = {p_79779, Value((-1.0)), Value((-num(lat2_79777))), X_79776}; invoke(t180529, NM(1166), SITE(119006), t180530, uint32_t(4)); }); }); Value w_79781 = ({ const Value t180531 = c2_79778; ({ const Value t180532[] = {X_79776, ({ const Value t180533 = c2_79778; ({ const Value t180534[] = {p_79779, lat2_79777}; invoke(t180533, NM(3098), SITE(119007), t180534, uint32_t(2)); }); }), h4_79780}; invoke(t180531, NM(1471), SITE(119008), t180532, uint32_t(3)); }); });
return (equal(w_79781, null) ? h4_79780 : Value(Jmax(num(h4_79780), num(w_79781))));
}
// draw 101544
Value w13244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_79890 = c[0]; Value K_79891 = c[1]; Value s2_79892 = c[2]; Value time_79893 = c[3]; 
Value M7_79894 = construct(global(NM(396), SITE(119100)), nullptr, uint32_t(0));
for (Walk t180684(({ const Value t180685 = get(get(A3_79890, NM(1667), SITE(119101)), NM(197), SITE(119102)); invoke(t180685, NM(1296), SITE(119103), nullptr, uint32_t(0)); })); t180684.next();) { Value q2_79898 = t180684.now();
for (Walk t180686(get(q2_79898, NM(440), SITE(119104))); t180686.next();) { Value i_79899 = t180686.now();
if (truthy(({ Value t180688; t180688 = ({ const Value t180690 = ({ const Value t180689 = i_79899; if (t180689.none()) goto L180687; get(t180689, NM(790), SITE(119105)); }); if (t180690.none()) goto L180687; get(t180690, NM(505), SITE(119106)); }); L180687: t180688; }))) {
{
Value e_79900 = ({ const Value t180691 = M7_79894; ({ const Value t180692[] = {get(get(i_79899, NM(790), SITE(119107)), NM(77), SITE(119108))}; invoke(t180691, NM(176), SITE(119109), t180692, uint32_t(1)); }); });
if (!truthy(e_79900)) {
(void)({ const Value t180693 = M7_79894; ({ const Value t180694[] = {get(get(i_79899, NM(790), SITE(119110)), NM(77), SITE(119111)), (e_79900 = made(SHAPE(1939), {get(i_79899, NM(790), SITE(119112)), construct(global(NM(396), SITE(119113)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(119114)), nullptr, uint32_t(0))}))}; invoke(t180693, NM(179), SITE(119115), t180694, uint32_t(2)); }); });
}
(void)({ const Value t180695 = get(e_79900, NM(182), SITE(119116)); ({ const Value t180696[] = {get(q2_79898, NM(135), SITE(119117)), get(get(i_79899, NM(790), SITE(119118)), NM(182), SITE(119119))}; invoke(t180695, NM(179), SITE(119120), t180696, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_79899, NM(790), SITE(119121)), NM(394), SITE(119122)), SITE(119123)))) {
(void)({ const Value t180697 = get(e_79900, NM(112), SITE(119124)); ({ const Value t180698[] = {get(q2_79898, NM(135), SITE(119125)), get(get(i_79899, NM(790), SITE(119126)), NM(394), SITE(119127))}; invoke(t180697, NM(179), SITE(119128), t180698, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_79894, NM(177), SITE(119129)))) {
return Value(0.0);
}
Value L3_79895 = get(self, NM(171), SITE(119130)); Value T4_79896 = get(A3_79890, NM(1432), SITE(119131)); Value E2_79897 = get(A3_79890, NM(805), SITE(119132));
(void)({ const double t180699 = 0.0; set(L3_79895, NM(115), Value(t180699), SITE(119133)); t180699; });
(void)({ const Value t180701 = ({ Arr* t180700 = array(1); spread(t180700, E2_79897); Value{t180700}; }); set(self, NM(805), t180701, SITE(119134)); t180701; });
(void)({ const Value t180702 = Value(array()); set(self, NM(258), t180702, SITE(119135)); t180702; });
(void)({ const Value t180704 = ({ const Value t180703[] = {get(get(K_79891, NM(171), SITE(119136)), NM(203), SITE(119137)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t180703, uint32_t(3)); }); set(self, NM(203), t180704, SITE(119138)); t180704; });
for (Walk t180705(({ const Value t180707 = M7_79894; invoke(t180707, NM(1296), SITE(119141), nullptr, uint32_t(0)); })); t180705.next();) { const Value t180706 = t180705.now(); needObject(t180706); Value l_79901 = get(t180706, NM(183), SITE(119139)); Value h4_79902 = get(t180706, NM(182), SITE(119140));
{
if (truthy(get(l_79901, NM(1777), SITE(119142)))) {
{
(void)({ const Value t180708 = self; ({ const Value t180709[] = {l_79901, ({ const Value t180710 = M7_79894; ({ const Value t180711[] = {get(l_79901, NM(77), SITE(119143))}; invoke(t180710, NM(176), SITE(119144), t180711, uint32_t(1)); }); }), T4_79896, E2_79897, s2_79892, time_79893}; invoke(t180708, NM(1777), SITE(119145), t180709, uint32_t(6)); }); });
continue;
}
}
Value t_79903 = f63(l_79901, time_79893);
if (!truthy(t_79903)) {
continue;
}
Value r_79904 = Value(function(w13245, "r", 1, {l_79901}, 2)); double len2_79905 = (num(get(t_79903, NM(169), SITE(119146))) - 0.8); Value o_79906 = ({ Value t180713 = get(l_79901, NM(394), SITE(119147)); add(t180713, Value((less(get(l_79901, NM(299), SITE(119150)), Value(4.0), 1) ? (({ Value t180712 = get(t_79903, NM(114), SITE(119148)); (num(t180712) * num(get(l_79901, NM(299), SITE(119149)))); }) * 0.46) : 0.0))); }); double end_79907 = (num(get(l_79901, NM(345), SITE(119151))) - 6.0);
{ double j_79918 = 0.0;
for (; ({ double t180715 = j_79918; less(Value(t180715), get(t_79903, NM(115), SITE(119152)), 0); }); (j_79918 = (j_79918 + 1.0))) {
{
double X_79919 = ({ Value t180718 = get(t_79903, NM(7), SITE(119153)); (num(t180718) - ({ double t180717 = ({ Value t180716 = get(t_79903, NM(114), SITE(119154)); (num(t180716) * (j_79918 + 0.5)); }); (t180717 * num(get(t_79903, NM(169), SITE(119155)))); })); });
if ((((X_79919 < (num(s2_79892) - 160.0)) || less(Value(X_79919), add(s2_79892, Value(2500.0)), 1)) || (std::fabs((X_79919 - num(get(l_79901, NM(77), SITE(119156))))) > end_79907))) {
continue;
}
Value f3_79920 = f13246((X_79919 + ((num(get(t_79903, NM(114), SITE(119157))) * len2_79905) / 2.0)), h4_79902, l_79901, end_79907, T4_79896, o_79906, E2_79897); Value b_79921 = f13246((X_79919 - ((num(get(t_79903, NM(114), SITE(119158))) * len2_79905) / 2.0)), h4_79902, l_79901, end_79907, T4_79896, o_79906, E2_79897);
if ((!truthy(f3_79920) || !truthy(b_79921))) {
continue;
}
(void)({ const Value t180719 = self; ({ const Value t180720[] = {get(l_79901, NM(85), SITE(119159)), Value(j_79918), get(t_79903, NM(115), SITE(119160)), f3_79920, b_79921, r_79904, Value((X_79919 - num(s2_79892))), get(l_79901, NM(106), SITE(119161))}; invoke(t180719, NM(2675), SITE(119162), t180720, uint32_t(8)); }); });
}
} }
}
}
return get(L3_79895, NM(115), SITE(119163));
}
// washing 103191
Value w13337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80495 = c[0]; Value X12_80496 = c[1]; Value d_80497 = c[2]; Value y_80498 = c[3]; Value t181605 = c[4]; if (t181605.undef()) t181605 = Value(0.0); Value y02_80499 = t181605; 
for (Walk t181606(listed({X02_80495, X12_80496})); t181606.next();) { Value X_80503 = t181606.now();
(void)({ const Value t181607 = self; ({ const Value t181608[] = {X_80503, d_80497, y02_80499, add(y_80498, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181607, NM(460), SITE(119616), t181608, uint32_t(6)); }); });
}
(void)({ const Value t181609 = self; ({ const Value t181610[] = {X02_80495, y_80498, d_80497, X12_80496, Value((num(y_80498) - 0.04)), d_80497, Value(0.02), get(G.C2_3305, NM(203), SITE(119617))}; invoke(t181609, NM(576), SITE(119618), t181610, uint32_t(8)); }); });
Value x_80500 = add(X02_80495, Value(0.15)); double i_80501 = 0.0;
Value l_80502 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t181611 = x_80500; less(t181611, Value((num(X12_80496) - 0.3)), 0); })) {
{
double w_80504 = ((Jmod(i_80501, 3.0) == 1.0) ? 1.0 : 0.5); double h4_80505 = ((Jmod(i_80501, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_80506 = element(l_80502, Jmod((Jmod((i_80501 + Jround(num(X02_80495))), 6.0) + 6.0), 6.0));
if (less(add(x_80500, Value(w_80504)), X12_80496, 1)) {
break;
}
(void)({ const Value t181612 = self; ({ const Value t181613[] = {listed({listed({x_80500, Value(({ double t181614 = (num(y_80498) - h4_80505); (t181614 - (0.03 * double(i32(i_80501) & i32(1.0)))); })), Value((num(d_80497) - 0.04))}), listed({add(x_80500, Value(w_80504)), Value(({ double t181615 = (num(y_80498) - h4_80505); (t181615 + (0.04 * double(i32(i_80501) & i32(1.0)))); })), add(d_80497, Value(0.03))}), listed({add(x_80500, Value(w_80504)), y_80498, d_80497}), listed({x_80500, y_80498, d_80497})}), c2_80506}; invoke(t181612, NM(644), SITE(119619), t181613, uint32_t(2)); }); });
if (!(Jmod(i_80501, 3.0) == 1.0)) {
for (Walk t181616(listed({Value((-0.12)), Value(w_80504)})); t181616.next();) { Value e_80507 = t181616.now();
(void)({ const Value t181617 = self; ({ const Value t181618[] = {add(x_80500, e_80507), add(add(x_80500, e_80507), Value(0.12)), Value((num(y_80498) - 0.3)), Value((num(y_80498) - 0.04)), d_80497, ({ const Value t181619[] = {c2_80506, Value(0.92)}; call(G.dim6_3304, undefined, t181619, uint32_t(2)); })}; invoke(t181617, NM(341), SITE(119620), t181618, uint32_t(6)); }); });
}
}
(void)(x_80500 = add(x_80500, Value((w_80504 + 0.28))));
(i_80501 = (i_80501 + 1.0));
}
}
return undefined;
}
// tar4 105151
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value i_81259 = c[0]; Value s2_81260 = c[1]; 
double d_81261 = (num(s2_81260) - num(get(i_81259, NM(77), SITE(120712))));
return Value(({ double t183782 = (30.0 - num(({ const Value t183780[] = {Value(d_81261)}; call(G.verge_1008, undefined, t183780, uint32_t(1)); }))); (t183782 + (equal(get(i_81259, NM(56), SITE(120713)), TX(40)) ? (5.4 * num(({ const Value t183781[] = {Value(d_81261)}; call(G.bay3_3357, undefined, t183781, uint32_t(1)); }))) : 0.0)); }));
}
// up6 105162
double f13464(Value s2_81273, Value o_81274, Value sc_81262, Value out10_81265) { 
Value p_81275 = ({ const Value t183786 = sc_81262; ({ const Value t183787[] = {s2_81273, out10_81265}; invoke(t183786, NM(173), SITE(120716), t183787, uint32_t(2)); }); });
return (less(o_81274, add(get(p_81275, NM(1665), SITE(120719)), Value(0.05)), 1) ? ({ Value t183790 = ({ const Value t183788 = sc_81262; ({ const Value t183789[] = {p_81275, Value(1.0), o_81274, s2_81273}; invoke(t183788, NM(1166), SITE(120717), t183789, uint32_t(4)); }); }); (num(t183790) - num(get(p_81275, NM(200), SITE(120718)))); }) : 0.0);
}
Value w13464(const Call& c) { (void)c; const Value sc_81262 = c.fn->held_()[0]; const Value out10_81265 = c.fn->held_()[1]; return Value(f13464(c[0], c[1], sc_81262, out10_81265)); }
// rise 105838
Value w13530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81570 = c[0]; Value p_81571 = c[1]; Value d_81572 = c[2]; Value h4_81573 = c[3]; 
Value t_81574 = get(M7_81570, NM(122), SITE(121159));
if ((!truthy(t_81574) || less(d_81572, Value(10.0), 0))) {
return h4_81573;
}
double e_81575 = ({ double t184359 = ({ Value t184357 = get(t_81574, NM(77), SITE(121160)); (num(t184357) - num(get(p_81571, NM(77), SITE(121161)))); }); Jmax(t184359, ({ Value t184358 = get(p_81571, NM(77), SITE(121162)); (num(t184358) - num(get(t_81574, NM(75), SITE(121163)))); })); }); double R3_81576 = (26.0 + (30.0 * num(({ const Value t184360[] = {d_81572, Value(17.0), Value(90.0)}; call(G.ease_223, undefined, t184360, uint32_t(3)); }))));
if (((e_81575 < 0.0) || (e_81575 >= R3_81576))) {
return h4_81573;
}
double T4_81577 = Jmax(num(h4_81573), num(({ Value t184362 = get(p_81571, NM(200), SITE(121164)); add(t184362, Value((10.3 * (1.0 - num(({ const Value t184361[] = {d_81572, Value(40.0), Value(460.0)}; call(G.ease_223, undefined, t184361, uint32_t(3)); })))))); })));
return add(h4_81573, Value(({ double t184364 = (T4_81577 - num(h4_81573)); (t184364 * (1.0 - num(({ const Value t184363[] = {Value(e_81575), Value(0.0), Value(R3_81576)}; call(G.ease_223, undefined, t184363, uint32_t(3)); })))); })));
}
// lat 105846
Value w13531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81578 = c[0]; Value f3_81579 = c[1]; Value z_81580 = c[2]; 
return Value((less(side7_81578, Value(0.0), 0) ? (30.0 - num(z_81580)) : (num(add(get(f3_81579, NM(1677), SITE(121165)), z_81580)) - 35.6)));
}
// function 105994
Value w13565(const Call& c) { (void)c;     Value f3_81758 = c[0]; 
return Value(((-num(get(f3_81758, NM(1664), SITE(121349)))) - 0.5));
}
// e 106293
Value f13640(Value v_82178, Value c2_82179, Value L3_82099, Value p_82169, double h4_82176, Value q2_82170) { 
Value f3_82180 = f13634(v_82178);
(void)({ const Value t185272 = L3_82099; ({ const Value t185273[] = {f13636(p_82169, f3_82180, h4_82176), f13636(p_82169, f3_82180, (-h4_82176)), f13636(q2_82170, f3_82180, (-h4_82176)), f13636(q2_82170, f3_82180, h4_82176), c2_82179, Value(3.0)}; invoke(t185272, NM(1625), SITE(121615), t185273, uint32_t(6)); }); });
return undefined;
}
// off3 106340
Value f13651(Value q2_82251, Value side7_82239, Value stopNear_82234) { 
return Value(function(w13652, "", 2, {side7_82239, stopNear_82234, q2_82251}, 2));
}
// o 106408
Value w13663(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82305 = c.fn->held_()[0]; const Value z_82307 = c.fn->held_()[1];  Value f3_82321 = c[0]; 
return ({ const Value t185459 = self; ({ const Value t185460[] = {get(Q2_82305, NM(84), SITE(121756)), f3_82321, z_82307}; invoke(t185459, NM(394), SITE(121757), t185460, uint32_t(3)); }); });
}
// function 106487
Value w13709(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82472 = c[0]; 
return Value((num(({ const Value t185601[] = {f3_82472}; call(o_82468, undefined, t185601, uint32_t(1)); })) - 1.15));
}
// helper 108350
Value w13849(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6644;
}
// function 108495
Value w13867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83106 = c.fn->held_()[0]; const Value Q2_83105 = c.fn->held_()[1]; const Value dt_83100 = c.fn->held_()[2];  Value i_83113 = c[0]; 
return ({ const Value t186599[] = {element(get(P14_83106, NM(216), SITE(122746)), i_83113), element(get(Q2_83105, NM(216), SITE(122747)), i_83113), Value(f13866(11.0, dt_83100))}; call(G.mix8_3442, undefined, t186599, uint32_t(3)); });
}
// function 109192
Value w13900(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_83262 = c.fn->held_()[0]; const Value stands5_83265 = c.fn->held_()[1]; const Value B12_83276 = c.fn->held_()[2]; const Value t_83263 = c.fn->held_()[3];  Value q2_83277 = c[0]; Value i_83278 = c[1]; 
return ({ const Value t187107 = l_83262; ({ const Value t187108[] = {({ const Value t187109[] = {q2_83277, ({ const Value t187111 = ({ Value t187110 = get(self, NM(2554), SITE(123049)); element(t187110, get(B12_83276, NM(64), SITE(123050))); }); truthy(t187111) ? t187111 : Value(1.0); }), made(SHAPE(1996), {i_83278, Value(0.0), (equal(get(q2_83277, NM(135), SITE(123053)), TX(696)) ? ({ const Value t187112[] = {Value(std::sin(num(({ double t187113 = (num(t_83263) * 0.2); add(Value(t187113), get(q2_83277, NM(49), SITE(123051))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_223, undefined, t187112, uint32_t(3)); }) : (equal(get(q2_83277, NM(135), SITE(123052)), TX(1106)) ? ({ const Value t187114[] = {Value(std::sin((num(t_83263) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t187114, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_83277, NM(135), SITE(123054)), TX(513)) ? 1.0 : 0.0)), (truthy(get(q2_83277, NM(3164), SITE(123055))) ? TX(60) : ({ 0.0; undefined; })), Value((equal(get(q2_83277, NM(135), SITE(123059)), TX(696)) ? (truthy(double(i32(num(get(q2_83277, NM(49), SITE(123056)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t187116 = ({ Value t187115 = get(self, NM(2554), SITE(123057)); element(t187115, get(B12_83276, NM(64), SITE(123058))); }); truthy(t187116) ? t187116 : Value(1.0); })))))})}; call(stands5_83265, undefined, t187109, uint32_t(3)); })}; invoke(t187107, NM(2), SITE(123060), t187108, uint32_t(1)); }); });
}
// function 110703
Value w13989(const Call& c) { (void)c;   const Value s2_83665 = c.fn->held_()[0];  Value i_83666 = c[0]; 
return Value((less(s2_83665, get(i_83666, NM(77), SITE(124023)), 1) && less(s2_83665, get(i_83666, NM(75), SITE(124024)), 0)));
}
// U2 110805
Value f14002(Value q3_83755) { 
return listed({element(get(q3_83755, NM(221), SITE(124143)), 0.0), add(element(get(q3_83755, NM(221), SITE(124144)), 1.0), Value(0.7)), element(get(q3_83755, NM(221), SITE(124145)), 2.0)});
}
// function 111147
Value w14081(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84077 = c[0]; 
return Value((({ Value t188772 = X_84073->v; less(t188772, get(q2_84077, NM(77), SITE(124561)), 1); }) && ({ Value t188773 = X_84073->v; less(t188773, get(q2_84077, NM(75), SITE(124562)), 0); })));
}
// function 111370
Value w14130(const Call& c) { (void)c;   const double X_84364 = num(c.fn->held_()[0]);  Value q3_84387 = c[0]; 
return Value(((X_84364 > (num(get(q3_84387, NM(77), SITE(124968))) - 14.0)) && less(Value(X_84364), add(get(q3_84387, NM(75), SITE(124969)), Value(14.0)), 0)));
}
// function 111596
Value w14165(const Call& c) { (void)c;     Value p2_84552 = c[0]; 
return get(p2_84552, NM(200), SITE(125807));
}
// reset 112266
Value w14233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t190846 = 0.0; set(self, NM(2637), Value(t190846), SITE(126835)); t190846; });
(void)({ const Value t190847 = null; set(self, NM(1630), t190847, SITE(126836)); t190847; });
(void)({ const Value t190848 = null; set(self, NM(3215), t190848, SITE(126837)); t190848; });
(void)({ const Value t190849 = listed({null, null}); set(self, NM(135), t190849, SITE(126838)); t190849; });
(void)({ const double t190850 = 1.0; set(self, NM(122), Value(t190850), SITE(126839)); t190850; });
(void)({ const double t190851 = 0.0; set(self, NM(1136), Value(t190851), SITE(126840)); t190851; });
(void)({ const bool t190852 = true; set(self, NM(1273), Value(t190852), SITE(126841)); t190852; });
(void)({ const double t190853 = 0.0; set(self, NM(2710), Value(t190853), SITE(126842)); t190853; });
return undefined;
}
// map 112460
Value f14246(Value e_85185, Value yaw_85164) { Globals& G = *now_; 
return listed({({ const Value t191239[] = {Value((num(yaw_85164) - num(get(e_85185, NM(95), SITE(127235)))))}; call(G.wrap_3590, undefined, t191239, uint32_t(1)); }), Value(0.0), Value(({ Value t191240 = get(e_85185, NM(283), SITE(127236)); (num(t191240) / num(get(e_85185, NM(770), SITE(127237)))); })), Value(({ Value t191241 = get(e_85185, NM(283), SITE(127238)); (num(t191241) / num(get(e_85185, NM(200), SITE(127239)))); }))});
}
// back 114570
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85583 = c[0]; 
(void)({ const Value t192152 = P14_85583; ({ const Value t192153[] = {TX(8870), Value(0.5), TX(2505), Value(0.7)}; invoke(t192152, NM(183), SITE(127624), t192153, uint32_t(4)); }); });
(void)({ const Value t192154[] = {P14_85583, TX(8871)}; call(G.line5_3648, undefined, t192154, uint32_t(2)); });
(void)({ const Value t192155 = P14_85583; ({ const Value t192156[] = {({ const Value t192157[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3625, undefined, t192157, uint32_t(4)); }), TX(2510), Value(0.8)}; invoke(t192155, NM(181), SITE(127625), t192156, uint32_t(3)); }); });
(void)({ const Value t192158[] = {P14_85583, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8872), Value(false), Value(4.0)}; call(G.lam_6667, undefined, t192158, uint32_t(5)); });
(void)({ const Value t192159 = P14_85583; ({ const Value t192160[] = {({ const Value t192161[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3625, undefined, t192161, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192159, NM(181), SITE(127626), t192160, uint32_t(3)); }); });
(void)({ const Value t192162 = P14_85583; ({ const Value t192163[] = {TX(1421), ({ const Value t192164[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3625, undefined, t192164, uint32_t(5)); })}; invoke(t192162, NM(257), SITE(127627), t192163, uint32_t(2)); }); });
(void)({ const Value t192165 = P14_85583; ({ const Value t192166[] = {({ const Value t192167[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3626, undefined, t192167, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t192165, NM(96), SITE(127628), t192166, uint32_t(3)); }); });
return undefined;
}
// nose 114773
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85633 = c[0]; 
Value d_85634 = ({ const Value t192334[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3627, undefined, t192334, uint32_t(7)); });
(void)({ const Value t192335 = P14_85633; ({ const Value t192336[] = {d_85634, TX(1423)}; invoke(t192335, NM(181), SITE(127681), t192336, uint32_t(2)); }); });
(void)({ const Value t192337 = P14_85633; ({ const Value t192338[] = {d_85634, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192337, NM(236), SITE(127682), t192338, uint32_t(4)); }); });
(void)({ const Value t192339[] = {P14_85633, ({ const Value t192340[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3627, undefined, t192340, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3650, undefined, t192339, uint32_t(4)); });
for (Walk t192341(listed({Value(80.5), Value(89.5)})); t192341.next();) { Value y_85635 = t192341.now();
(void)({ const Value t192342 = P14_85633; ({ const Value t192343[] = {glue({TX(8880), y_85635, TX(8881), y_85635}), Value(2.0), TX(1423), Value(0.9)}; invoke(t192342, NM(183), SITE(127683), t192343, uint32_t(4)); }); });
}
{ double x_85636 = 9.0;
for (; (x_85636 < 54.0); (void)(x_85636 = (x_85636 + 9.0))) {
(void)({ const Value t192345 = P14_85633; ({ const Value t192346[] = {glue({TX(1643), Value(x_85636), TX(8882), Value(x_85636), TX(8883)}), Value(0.7), TX(2532), Value(0.8)}; invoke(t192345, NM(1804), SITE(127684), t192346, uint32_t(4)); }); });
} }
(void)({ Value t192348 = ({ const Value t192347[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3625, undefined, t192347, uint32_t(5)); }); f4563(P14_85633, t192348, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192349 = P14_85633; ({ const Value t192350[] = {TX(1857), ({ const Value t192351[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3624, undefined, t192351, uint32_t(6)); })}; invoke(t192349, NM(257), SITE(127685), t192350, uint32_t(2)); }); });
(void)({ const Value t192352 = P14_85633; ({ const Value t192353[] = {({ const Value t192354[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t192354, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t192352, NM(96), SITE(127686), t192353, uint32_t(3)); }); });
(void)({ const Value t192355 = P14_85633; ({ const Value t192356[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t192355, NM(573), SITE(127687), t192356, uint32_t(4)); }); });
return undefined;
}
// back 115210
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85708 = c[0]; 
(void)({ const Value t192891 = P14_85708; ({ const Value t192892[] = {({ const Value t192893[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3625, undefined, t192893, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.4)}; invoke(t192891, NM(183), SITE(127831), t192892, uint32_t(4)); }); });
(void)({ const Value t192894[] = {P14_85708, Value((-30.0)), Value(176.0), Value(40.0), TX(2532)}; call(G.spare_3671, undefined, t192894, uint32_t(5)); });
(void)({ const Value t192895[] = {P14_85708, ({ const Value t192896[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3625, undefined, t192896, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3668, undefined, t192895, uint32_t(5)); });
(void)({ const Value t192897 = P14_85708; ({ const Value t192898[] = {({ const Value t192899[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3625, undefined, t192899, uint32_t(4)); }), TX(2562), Value(0.55)}; invoke(t192897, NM(181), SITE(127832), t192898, uint32_t(3)); }); });
(void)({ const Value t192900[] = {P14_85708, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3669, undefined, t192900, uint32_t(6)); });
(void)({ const Value t192901 = P14_85708; ({ const Value t192902[] = {({ const Value t192903[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3625, undefined, t192903, uint32_t(5)); }), TX(2510)}; invoke(t192901, NM(181), SITE(127833), t192902, uint32_t(2)); }); });
(void)({ const Value t192904 = P14_85708; ({ const Value t192905[] = {({ const Value t192906[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3625, undefined, t192906, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192904, NM(236), SITE(127834), t192905, uint32_t(4)); }); });
(void)({ const Value t192907[] = {P14_85708, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8914), Value(false), Value(1.2), TX(2510)}; call(G.lam_6667, undefined, t192907, uint32_t(6)); });
(void)({ const Value t192908 = P14_85708; ({ const Value t192909[] = {({ const Value t192910[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3625, undefined, t192910, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192908, NM(96), SITE(127835), t192909, uint32_t(2)); }); });
(void)({ const Value t192911[] = {P14_85708, Value(73.0), TX(1830)}; call(G.plate4_6671, undefined, t192911, uint32_t(3)); });
(void)({ const Value t192912 = P14_85708; ({ const Value t192913[] = {({ const Value t192914[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3625, undefined, t192914, uint32_t(5)); }), TX(45)}; invoke(t192912, NM(96), SITE(127836), t192913, uint32_t(2)); }); });
(void)({ const Value t192915[] = {P14_85708, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3640, undefined, t192915, uint32_t(4)); });
return undefined;
}
// back 116000
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85827 = c[0]; 
(void)({ const Value t193810[] = {P14_85827, TX(8961)}; call(G.line5_3648, undefined, t193810, uint32_t(2)); });
(void)({ const Value t193811 = P14_85827; ({ const Value t193812[] = {({ const Value t193813[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3627, undefined, t193813, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193811, NM(181), SITE(128080), t193812, uint32_t(3)); }); });
(void)({ const Value t193814 = P14_85827; ({ const Value t193815[] = {({ const Value t193816[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3625, undefined, t193816, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t193814, NM(181), SITE(128081), t193815, uint32_t(3)); }); });
(void)({ const Value t193817[] = {P14_85827, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8962), Value(true), Value(3.0), TX(8813)}; call(G.lam_6667, undefined, t193817, uint32_t(6)); });
(void)({ const Value t193818 = P14_85827; ({ const Value t193819[] = {TX(1421), ({ const Value t193820[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3625, undefined, t193820, uint32_t(5)); })}; invoke(t193818, NM(257), SITE(128082), t193819, uint32_t(2)); }); });
(void)({ const Value t193821 = P14_85827; ({ const Value t193822[] = {({ const Value t193823[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3625, undefined, t193823, uint32_t(5)); }), TX(8813)}; invoke(t193821, NM(96), SITE(128083), t193822, uint32_t(2)); }); });
return undefined;
}
// function 117861
Value w14607(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86190 = c.fn->held_()[0]; const Value s2_86192 = c.fn->held_()[1];  const Value t195830 = listOf(c[0]); Value x_86193 = element(t195830, 0.0); Value y_86194 = element(t195830, 1.0); Value t195831 = element(t195830, 2.0); if (t195831.undef()) t195831 = Value(0.0); Value c2_86195 = t195831; 
if (truthy(get(get(P14_86190, NM(112), SITE(128733)), NM(540), SITE(128734)))) {
return undefined;
}
Value d_86196 = glue({TX(1643), ({ const Value t195832[] = {Value((num(x_86193) - (20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195832, uint32_t(1)); }), TX(1), ({ const Value t195833[] = {Value((num(y_86194) - (44.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195833, uint32_t(1)); }), TX(2526), ({ const Value t195834[] = {Value((num(x_86193) - (21.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195834, uint32_t(1)); }), TX(1), ({ const Value t195835[] = {Value((num(y_86194) - (20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195835, uint32_t(1)); }), TX(197), ({ const Value t195836[] = {Value((num(x_86193) - (10.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195836, uint32_t(1)); }), TX(1), ({ const Value t195837[] = {Value((num(y_86194) - (16.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195837, uint32_t(1)); }), TX(197), x_86193, TX(1), ({ const Value t195838[] = {Value((num(y_86194) - (15.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195838, uint32_t(1)); }), TX(2526), ({ const Value t195839[] = {add(x_86193, Value((10.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195839, uint32_t(1)); }), TX(1), ({ const Value t195840[] = {Value((num(y_86194) - (16.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195840, uint32_t(1)); }), TX(197), ({ const Value t195841[] = {add(x_86193, Value((21.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195841, uint32_t(1)); }), TX(1), ({ const Value t195842[] = {Value((num(y_86194) - (20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195842, uint32_t(1)); }), TX(197), ({ const Value t195843[] = {add(x_86193, Value((20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195843, uint32_t(1)); }), TX(1), ({ const Value t195844[] = {Value((num(y_86194) - (44.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195844, uint32_t(1)); }), TX(2503)});
(void)({ const Value t195845 = P14_86190; ({ const Value t195846[] = {d_86196, ({ Value t195847 = G.COATS22_3737; element(t195847, Jmod(num(c2_86195), 5.0)); })}; invoke(t195845, NM(181), SITE(128735), t195846, uint32_t(2)); }); });
(void)({ const Value t195848 = P14_86190; ({ const Value t195849[] = {({ const Value t195850[] = {x_86193, y_86194, Value((7.8 * num(s2_86192))), Value((10.0 * num(s2_86192)))}; call(G.ov_3626, undefined, t195850, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t195848, NM(181), SITE(128736), t195849, uint32_t(2)); }); });
(void)({ const Value t195851 = P14_86190; ({ const Value t195852[] = {d_86196, Value((num(y_86194) - (44.0 * num(s2_86192)))), Value((num(y_86194) - (14.0 * num(s2_86192)))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195851, NM(236), SITE(128737), t195852, uint32_t(4)); }); });
return undefined;
}
// function 118923
Value w14704(const Call& c) { (void)c;     const Value t196978 = listOf(c[0]); Value x_86399 = element(t196978, 0.0); Value y_86400 = element(t196978, 1.0); 
return glue({x_86399, TX(1), y_86400});
}
// function 121142
Value w14795(const Call& c) { (void)c;   const Value b_87030 = c.fn->held_()[0]; const double t_87031 = num(c.fn->held_()[1]);  Value q2_87032 = c[0]; Value i_87033 = c[1]; 
return add(q2_87032, Value(((num(element(b_87030, i_87033)) - num(q2_87032)) * t_87031)));
}
// function 124379
Value w14928(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87728 = c.fn->held_()[0]; const double c2_87730 = num(c.fn->held_()[1]); const double s2_87731 = num(c.fn->held_()[2]);  const Value t207753 = listOf(c[0]); Value r_87736 = element(t207753, 0.0); Value q2_87737 = element(t207753, 1.0); 
return ({ const Value t207754 = P14_87728; ({ const Value t207755[] = {({ Arr* t207756 = array(2); spread(t207756, ({ const Value t207759 = ({ const Value t207757 = f14927(r_87736, 0.0, c2_87730, s2_87731); ({ const Value t207758[] = {TX(1)}; invoke(t207757, NM(20), SITE(132829), t207758, uint32_t(1)); }); }); ({ const Value t207760[] = {global(NM(1043), SITE(132830))}; invoke(t207759, NM(16), SITE(132831), t207760, uint32_t(1)); }); })); t207756->push(q2_87737); const Value t207756r = call(G.ell_3832, undefined, t207756->a, uint32_t(t207756->n)); keep(t207756); t207756r; }), TX(1424)}; invoke(t207754, NM(181), SITE(132832), t207755, uint32_t(2)); }); });
}
// draw 124829
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87826 = c[0]; 
(void)({ const Value t208513 = P14_87826; ({ const Value t208514[] = {({ const Value t208515[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t208515, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208513, NM(183), SITE(133136), t208514, uint32_t(4)); }); });
(void)({ const Value t208516 = P14_87826; ({ const Value t208517[] = {({ const Value t208518[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t208518, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t208516, NM(183), SITE(133137), t208517, uint32_t(4)); }); });
Value H6_87827 = TX(11445);
(void)({ const Value t208519 = P14_87826; ({ const Value t208520[] = {H6_87827, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208519, NM(181), SITE(133138), t208520, uint32_t(2)); }); });
(void)({ const Value t208521 = P14_87826; ({ const Value t208522[] = {H6_87827, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t208521, NM(236), SITE(133139), t208522, uint32_t(4)); }); });
(void)({ const Value t208523 = P14_87826; ({ const Value t208524[] = {H6_87827, Value(0.4), TX(1424), Value(0.7)}; invoke(t208523, NM(183), SITE(133140), t208524, uint32_t(4)); }); });
(void)({ const Value t208525 = P14_87826; ({ const Value t208526[] = {({ const Value t208527[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3833, undefined, t208527, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t208525, NM(183), SITE(133141), t208526, uint32_t(4)); }); });
(void)({ const Value t208528 = P14_87826; ({ const Value t208529[] = {({ const Value t208530[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3832, undefined, t208530, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t208528, NM(181), SITE(133142), t208529, uint32_t(2)); }); });
return undefined;
}
// shell3 125059
Value w14962(const Call& c) { (void)c;     Value P14_87933 = c[0]; Value d_87934 = c[1]; Value hw_87935 = c[2]; Value h4_87936 = c[3]; Value t208896 = c[4]; if (t208896.undef()) t208896 = Value(object()); const Value t208897 = t208896; needObject(t208897); Value t208898 = get(t208897, NM(216), SITE(133290)); if (t208898.undef()) t208898 = Value(0.16); Value e_87937 = t208898; Value t208899 = get(t208897, NM(84), SITE(133291)); if (t208899.undef()) t208899 = Value(0.5); Value side7_87938 = t208899; Value t208900 = get(t208897, NM(1054), SITE(133292)); if (t208900.undef()) t208900 = Value(0.42); Value lo_87939 = t208900; Value t208901 = get(t208897, NM(13), SITE(133293)); if (t208901.undef()) t208901 = Value(0.28); Value top2_87940 = t208901; 
(void)({ const Value t208902 = P14_87933; ({ const Value t208903[] = {d_87934}; invoke(t208902, NM(181), SITE(133294), t208903, uint32_t(1)); }); });
(void)({ const Value t208904 = P14_87933; ({ const Value t208905[] = {d_87934, Value((-num(hw_87935))), hw_87935, listed({listed({Value(0.0), TX(1766), side7_87938}), listed({e_87937, TX(1766), Value(0.0)}), listed({Value((1.0 - num(e_87937))), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), side7_87938})})}; invoke(t208904, NM(1803), SITE(133295), t208905, uint32_t(4)); }); });
(void)({ const Value t208906 = P14_87933; ({ const Value t208907[] = {d_87934, Value(0.0), Value((num(h4_87936) * num(lo_87939))), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t208906, NM(236), SITE(133296), t208907, uint32_t(4)); }); });
(void)({ const Value t208908 = P14_87933; ({ const Value t208909[] = {d_87934, Value((num(h4_87936) * 0.5)), h4_87936, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), top2_87940})})}; invoke(t208908, NM(236), SITE(133297), t208909, uint32_t(4)); }); });
(void)({ const Value t208910 = P14_87933; ({ const Value t208911[] = {d_87934, Value(0.5), TX(2505), Value(0.5)}; invoke(t208910, NM(183), SITE(133298), t208911, uint32_t(4)); }); });
return undefined;
}
// front 125209
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88022 = c[0]; 
(void)({ const Value t209157 = P14_88022; ({ const Value t209158[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t209157, NM(539), SITE(133395), t209158, uint32_t(3)); }); });
(void)({ const Value t209159 = P14_88022; ({ const Value t209160[] = {TX(11546), TX(1424)}; invoke(t209159, NM(181), SITE(133396), t209160, uint32_t(2)); }); });
Value O2_88023 = ({ const Value t209161[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3862, undefined, t209161, uint32_t(1)); });
(void)({ const Value t209162[] = {P14_88022, O2_88023, Value(84.0), Value(137.0)}; call(G.shell3_3866, undefined, t209162, uint32_t(4)); });
(void)({ const Value t209163[] = {P14_88022, ({ const Value t209164[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3862, undefined, t209164, uint32_t(1)); }), ({ const Value t209165[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3862, undefined, t209165, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3867, undefined, t209163, uint32_t(6)); });
(void)({ const Value t209166 = P14_88022; ({ const Value t209167[] = {TX(11547), Value(0.9), TX(1424)}; invoke(t209166, NM(183), SITE(133397), t209167, uint32_t(3)); }); });
(void)({ const Value t209168 = P14_88022; ({ const Value t209169[] = {TX(11548), Value(0.9), TX(1424)}; invoke(t209168, NM(183), SITE(133398), t209169, uint32_t(3)); }); });
(void)({ const Value t209170 = P14_88022; ({ const Value t209171[] = {({ const Value t209172[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3862, undefined, t209172, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t209170, NM(236), SITE(133399), t209171, uint32_t(4)); }); });
(void)({ const Value t209173 = P14_88022; ({ const Value t209174[] = {TX(11549), Value(0.55), TX(2505), Value(0.8)}; invoke(t209173, NM(1804), SITE(133400), t209174, uint32_t(4)); }); });
(void)({ const Value t209175 = P14_88022; ({ const Value t209176[] = {TX(11550), Value(0.6), TX(2505), Value(0.5)}; invoke(t209175, NM(1804), SITE(133401), t209176, uint32_t(4)); }); });
(void)({ const Value t209177 = P14_88022; ({ const Value t209178[] = {TX(11551), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.05)})})}; invoke(t209177, NM(1805), SITE(133402), t209178, uint32_t(4)); }); });
(void)({ const Value t209179 = P14_88022; ({ const Value t209180[] = {TX(11552), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209179, NM(1805), SITE(133403), t209180, uint32_t(4)); }); });
Value G16_88024 = ({ const Value t209181[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3862, undefined, t209181, uint32_t(1)); });
(void)({ const Value t209182 = P14_88022; ({ const Value t209183[] = {G16_88024, TX(1424)}; invoke(t209182, NM(181), SITE(133404), t209183, uint32_t(2)); }); });
{ double y_88025 = 54.0;
for (; (y_88025 < 70.0); (void)(y_88025 = (y_88025 + 2.0))) {
(void)({ const Value t209185 = P14_88022; ({ const Value t209186[] = {glue({TX(11553), Value(y_88025), TX(2502), Value((((y_88025 < 57.0) || (y_88025 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_88025)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t209185, NM(1804), SITE(133405), t209186, uint32_t(4)); }); });
} }
(void)({ const Value t209187[] = {P14_88022, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3872, undefined, t209187, uint32_t(4)); });
(void)({ const Value t209188[] = {P14_88022, Value(61.4), Value(61.4), Value(7.5), TX(180)}; call(G.glassRound_3872, undefined, t209188, uint32_t(5)); });
(void)({ const Value t209189 = P14_88022; ({ const Value t209190[] = {({ const Value t209191[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3864, undefined, t209191, uint32_t(5)); }), TX(1423)}; invoke(t209189, NM(96), SITE(133406), t209190, uint32_t(2)); }); });
(void)({ const Value t209192 = P14_88022; ({ const Value t209193[] = {({ const Value t209194[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3864, undefined, t209194, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209192, NM(1805), SITE(133407), t209193, uint32_t(4)); }); });
(void)({ const Value t209195 = P14_88022; ({ const Value t209196[] = {({ const Value t209197[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3864, undefined, t209197, uint32_t(5)); }), TX(1424)}; invoke(t209195, NM(96), SITE(133408), t209196, uint32_t(2)); }); });
for (Walk t209198(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t209198.next();) { Value x_88026 = t209198.now();
(void)({ const Value t209199 = P14_88022; ({ const Value t209200[] = {glue({TX(1643), x_88026, TX(11554), x_88026, TX(11555)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209199, NM(1804), SITE(133409), t209200, uint32_t(4)); }); });
}
(void)({ const Value t209201 = P14_88022; ({ const Value t209202[] = {TX(11556), Value(1.0), TX(2505), Value(0.95)}; invoke(t209201, NM(183), SITE(133410), t209202, uint32_t(4)); }); });
(void)({ const Value t209203 = P14_88022; ({ const Value t209204[] = {({ const Value t209205[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3862, undefined, t209205, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1446), Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209203, NM(236), SITE(133411), t209204, uint32_t(4)); }); });
(void)({ const Value t209206 = P14_88022; ({ const Value t209207[] = {TX(11557), TX(1424)}; invoke(t209206, NM(181), SITE(133412), t209207, uint32_t(2)); }); });
(void)({ const Value t209208 = P14_88022; ({ const Value t209209[] = {TX(11558), TX(1424)}; invoke(t209208, NM(96), SITE(133413), t209209, uint32_t(2)); }); });
(void)({ const Value t209210 = P14_88022; ({ const Value t209211[] = {({ const Value t209212[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3864, undefined, t209212, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t209210, NM(96), SITE(133414), t209211, uint32_t(3)); }); });
(void)({ const Value t209213 = P14_88022; ({ const Value t209214[] = {TX(1857), ({ const Value t209215[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3864, undefined, t209215, uint32_t(5)); })}; invoke(t209213, NM(257), SITE(133415), t209214, uint32_t(2)); }); });
for (Walk t209216(listed({Value(57.0), Value(60.4), Value(63.8)})); t209216.next();) { Value x_88027 = t209216.now();
(void)({ const Value t209217 = P14_88022; ({ const Value t209218[] = {glue({TX(1643), x_88027, TX(11559), x_88027, TX(11560)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209217, NM(1804), SITE(133416), t209218, uint32_t(4)); }); });
}
(void)({ const Value t209219 = P14_88022; ({ const Value t209220[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t209219, NM(573), SITE(133417), t209220, uint32_t(4)); }); });
(void)({ const Value t209221 = P14_88022; ({ const Value t209222[] = {TX(11561), Value(0.5), TX(2505), Value(0.55)}; invoke(t209221, NM(183), SITE(133418), t209222, uint32_t(4)); }); });
(void)({ const Value t209223 = P14_88022; ({ const Value t209224[] = {({ const Value t209225[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3864, undefined, t209225, uint32_t(5)); }), TX(1424)}; invoke(t209223, NM(96), SITE(133419), t209224, uint32_t(2)); }); });
(void)({ const Value t209226 = P14_88022; ({ const Value t209227[] = {({ const Value t209228[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3864, undefined, t209228, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209226, NM(96), SITE(133420), t209227, uint32_t(2)); }); });
{ double x_88028 = 56.4;
for (; (x_88028 < 69.0); (void)(x_88028 = (x_88028 + 1.8))) {
(void)({ const Value t209230 = P14_88022; ({ const Value t209231[] = {glue({TX(1643), Value(x_88028), TX(11562), Value(x_88028), TX(11563)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209230, NM(1804), SITE(133421), t209231, uint32_t(4)); }); });
} }
for (Walk t209232(listed({Value(28.0), Value(30.4), Value(32.8)})); t209232.next();) { Value y_88029 = t209232.now();
(void)({ const Value t209233 = P14_88022; ({ const Value t209234[] = {glue({TX(11564), y_88029, TX(9902), y_88029}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t209233, NM(1804), SITE(133422), t209234, uint32_t(4)); }); });
}
(void)({ const Value t209235 = P14_88022; ({ const Value t209236[] = {({ const Value t209237[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3864, undefined, t209237, uint32_t(5)); }), TX(1424)}; invoke(t209235, NM(181), SITE(133423), t209236, uint32_t(2)); }); });
(void)({ const Value t209238 = P14_88022; ({ const Value t209239[] = {({ const Value t209240[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3864, undefined, t209240, uint32_t(5)); }), TX(1424)}; invoke(t209238, NM(181), SITE(133424), t209239, uint32_t(2)); }); });
for (Walk t209241(listed({Value((-7.6)), Value(7.6)})); t209241.next();) { Value x_88030 = t209241.now();
(void)({ const Value t209242 = P14_88022; ({ const Value t209243[] = {glue({TX(1643), x_88030, TX(11565), x_88030, TX(11566)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t209242, NM(183), SITE(133425), t209243, uint32_t(4)); }); });
}
(void)({ const Value t209244 = P14_88022; ({ const Value t209245[] = {({ const Value t209246[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3862, undefined, t209246, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.55), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t209244, NM(236), SITE(133426), t209245, uint32_t(4)); }); });
(void)({ const Value t209247 = P14_88022; ({ const Value t209248[] = {({ const Value t209249[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3864, undefined, t209249, uint32_t(5)); }), TX(1424)}; invoke(t209247, NM(181), SITE(133427), t209248, uint32_t(2)); }); });
for (Walk t209250(listed({Value((-7.6)), Value(7.6)})); t209250.next();) { Value x_88031 = t209250.now();
(void)({ const Value t209251 = P14_88022; ({ const Value t209252[] = {glue({TX(1643), x_88031, TX(11565), x_88031, TX(11566)}), Value(0.7), TX(1416), Value(1.0)}; invoke(t209251, NM(183), SITE(133428), t209252, uint32_t(4)); }); });
}
return undefined;
}
// front 125325
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88040 = c[0]; 
(void)({ const Value t209368 = P14_88040; ({ const Value t209369[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t209368, NM(539), SITE(133473), t209369, uint32_t(3)); }); });
(void)({ const Value t209370 = P14_88040; ({ const Value t209371[] = {TX(11599), TX(1424)}; invoke(t209370, NM(181), SITE(133474), t209371, uint32_t(2)); }); });
Value O2_88041 = ({ const Value t209372[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3862, undefined, t209372, uint32_t(1)); });
(void)({ const Value t209373[] = {P14_88040, O2_88041, Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3866, undefined, t209373, uint32_t(5)); });
(void)({ const Value t209374[] = {P14_88040, ({ const Value t209375[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3862, undefined, t209375, uint32_t(1)); }), ({ const Value t209376[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3862, undefined, t209376, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209374, uint32_t(6)); });
(void)({ const Value t209377 = P14_88040; ({ const Value t209378[] = {TX(11600), Value(1.0), TX(1424)}; invoke(t209377, NM(183), SITE(133475), t209378, uint32_t(3)); }); });
(void)({ const Value t209379 = P14_88040; ({ const Value t209380[] = {TX(11601), Value(1.0), TX(1424)}; invoke(t209379, NM(183), SITE(133476), t209380, uint32_t(3)); }); });
(void)({ const Value t209381 = P14_88040; ({ const Value t209382[] = {({ const Value t209383[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3862, undefined, t209383, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t209381, NM(236), SITE(133477), t209382, uint32_t(4)); }); });
(void)({ const Value t209384 = P14_88040; ({ const Value t209385[] = {TX(11602), Value(0.55), TX(2505), Value(0.8)}; invoke(t209384, NM(1804), SITE(133478), t209385, uint32_t(4)); }); });
(void)({ const Value t209386 = P14_88040; ({ const Value t209387[] = {TX(11603), Value(0.5), TX(2505), Value(0.4)}; invoke(t209386, NM(1804), SITE(133479), t209387, uint32_t(4)); }); });
(void)({ const Value t209388 = P14_88040; ({ const Value t209389[] = {TX(11604), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209388, NM(1805), SITE(133480), t209389, uint32_t(4)); }); });
(void)({ const Value t209390 = P14_88040; ({ const Value t209391[] = {({ const Value t209392[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209392, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209390, NM(181), SITE(133481), t209391, uint32_t(3)); }); });
(void)({ const Value t209393 = P14_88040; ({ const Value t209394[] = {({ const Value t209395[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209395, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209393, NM(181), SITE(133482), t209394, uint32_t(3)); }); });
(void)({ const Value t209396 = P14_88040; ({ const Value t209397[] = {({ const Value t209398[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3862, undefined, t209398, uint32_t(1)); }), TX(1424)}; invoke(t209396, NM(181), SITE(133483), t209397, uint32_t(2)); }); });
{ double y_88042 = 55.8;
for (; (y_88042 < 73.6); (void)(y_88042 = (y_88042 + 2.0))) {
(void)({ const Value t209400 = P14_88040; ({ const Value t209401[] = {glue({TX(11553), Value(y_88042), TX(2502), Value((((y_88042 > 57.0) && (y_88042 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_88042)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t209400, NM(1804), SITE(133484), t209401, uint32_t(4)); }); });
} }
(void)({ const Value t209402[] = {P14_88040, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3872, undefined, t209402, uint32_t(4)); });
(void)({ const Value t209403[] = {P14_88040, Value(62.0), Value(63.0), Value(8.3), TX(180)}; call(G.glassRound_3872, undefined, t209403, uint32_t(5)); });
(void)({ const Value t209404 = P14_88040; ({ const Value t209405[] = {({ const Value t209406[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3864, undefined, t209406, uint32_t(5)); }), TX(1423)}; invoke(t209404, NM(96), SITE(133485), t209405, uint32_t(2)); }); });
(void)({ const Value t209407 = P14_88040; ({ const Value t209408[] = {({ const Value t209409[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3864, undefined, t209409, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209407, NM(1805), SITE(133486), t209408, uint32_t(4)); }); });
(void)({ const Value t209410 = P14_88040; ({ const Value t209411[] = {({ const Value t209412[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3864, undefined, t209412, uint32_t(5)); }), TX(1424)}; invoke(t209410, NM(96), SITE(133487), t209411, uint32_t(2)); }); });
for (Walk t209413(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t209413.next();) { Value x_88043 = t209413.now();
(void)({ const Value t209414 = P14_88040; ({ const Value t209415[] = {glue({TX(1643), x_88043, TX(11605), x_88043, TX(11606)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209414, NM(1804), SITE(133488), t209415, uint32_t(4)); }); });
}
(void)({ const Value t209416 = P14_88040; ({ const Value t209417[] = {({ const Value t209418[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3862, undefined, t209418, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t209416, NM(236), SITE(133489), t209417, uint32_t(4)); }); });
(void)({ const Value t209419 = P14_88040; ({ const Value t209420[] = {TX(11607), Value(0.5), TX(1424), Value(0.8)}; invoke(t209419, NM(1804), SITE(133490), t209420, uint32_t(4)); }); });
(void)({ const Value t209421 = P14_88040; ({ const Value t209422[] = {({ const Value t209423[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3862, undefined, t209423, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t209421, NM(236), SITE(133491), t209422, uint32_t(4)); }); });
(void)({ const Value t209424 = P14_88040; ({ const Value t209425[] = {TX(11608), TX(1424)}; invoke(t209424, NM(96), SITE(133492), t209425, uint32_t(2)); }); });
(void)({ const Value t209426 = P14_88040; ({ const Value t209427[] = {TX(1857), TX(11609)}; invoke(t209426, NM(257), SITE(133493), t209427, uint32_t(2)); }); });
for (Walk t209428(listed({Value(36.8), Value(38.5), Value(40.2)})); t209428.next();) { Value y_88044 = t209428.now();
(void)({ const Value t209429 = P14_88040; ({ const Value t209430[] = {glue({TX(11610), y_88044, TX(9940), y_88044}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209429, NM(1804), SITE(133494), t209430, uint32_t(4)); }); });
}
(void)({ const Value t209431 = P14_88040; ({ const Value t209432[] = {({ const Value t209433[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3864, undefined, t209433, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209431, NM(96), SITE(133495), t209432, uint32_t(2)); }); });
{ double x_88045 = 41.0;
for (; (x_88045 < 54.0); (void)(x_88045 = (x_88045 + 1.8))) {
(void)({ const Value t209435 = P14_88040; ({ const Value t209436[] = {glue({TX(1643), Value(x_88045), TX(11611), Value(x_88045), TX(11612)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209435, NM(1804), SITE(133496), t209436, uint32_t(4)); }); });
} }
(void)({ const Value t209437 = P14_88040; ({ const Value t209438[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t209437, NM(573), SITE(133497), t209438, uint32_t(4)); }); });
(void)({ const Value t209439 = P14_88040; ({ const Value t209440[] = {({ const Value t209441[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3862, undefined, t209441, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t209439, NM(236), SITE(133498), t209440, uint32_t(4)); }); });
(void)({ const Value t209442 = P14_88040; ({ const Value t209443[] = {({ const Value t209444[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t209444, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209442, NM(96), SITE(133499), t209443, uint32_t(3)); }); });
(void)({ const Value t209445 = P14_88040; ({ const Value t209446[] = {({ const Value t209447[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t209447, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209445, NM(181), SITE(133500), t209446, uint32_t(3)); }); });
for (Walk t209448(listed({Value(24.4), Value(26.0)})); t209448.next();) { Value y_88046 = t209448.now();
(void)({ const Value t209449 = P14_88040; ({ const Value t209450[] = {glue({TX(11613), y_88046, TX(11614), y_88046}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t209449, NM(183), SITE(133501), t209450, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 126380
Value w15018(const Call& c) { (void)c;     Value P14_88252 = c[0]; 
Value d_88253 = TX(11970);
(void)({ const Value t211214 = P14_88252; ({ const Value t211215[] = {d_88253, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211214, NM(236), SITE(134188), t211215, uint32_t(4)); }); });
(void)({ const Value t211216 = P14_88252; ({ const Value t211217[] = {TX(11971), Value(0.6), TX(1355), Value(0.5)}; invoke(t211216, NM(183), SITE(134189), t211217, uint32_t(4)); }); });
(void)({ const Value t211218 = P14_88252; ({ const Value t211219[] = {TX(11972), Value(0.6), TX(1355), Value(0.5)}; invoke(t211218, NM(183), SITE(134190), t211219, uint32_t(4)); }); });
(void)({ const Value t211220 = P14_88252; ({ const Value t211221[] = {TX(11973), Value(0.8), TX(1424), Value(0.9)}; invoke(t211220, NM(183), SITE(134191), t211221, uint32_t(4)); }); });
return undefined;
}
// rear 129214
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88983 = c[0]; 
(void)({ const Value t216252 = P14_88983; ({ const Value t216253[] = {({ const Value t216254[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3784, undefined, t216254, uint32_t(4)); }), TX(1424)}; invoke(t216252, NM(181), SITE(136087), t216253, uint32_t(2)); }); });
(void)({ const Value t216255 = P14_88983; ({ const Value t216256[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t216255, NM(539), SITE(136088), t216256, uint32_t(3)); }); });
(void)({ const Value t216257[] = {P14_88983, ({ const Value t216258[] = {G.E51r_3931}; call(G.half2_3779, undefined, t216258, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3786, undefined, t216257, uint32_t(6)); });
Value T4_88984 = ({ const Value t216259[] = {TX(12963)}; call(G.half2_3779, undefined, t216259, uint32_t(1)); });
(void)({ const Value t216260 = P14_88983; ({ const Value t216261[] = {T4_88984, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t216260, NM(181), SITE(136089), t216261, uint32_t(2)); }); });
(void)({ const Value t216262 = P14_88983; ({ const Value t216263[] = {T4_88984, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t216262, NM(236), SITE(136090), t216263, uint32_t(4)); }); });
(void)({ const Value t216264 = P14_88983; ({ const Value t216265[] = {({ const Value t216266[] = {TX(12964)}; call(G.half2_3779, undefined, t216266, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t216264, NM(181), SITE(136091), t216265, uint32_t(3)); }); });
(void)({ const Value t216267 = P14_88983; ({ const Value t216268[] = {T4_88984, Value(0.7), TX(1424), Value(0.75)}; invoke(t216267, NM(183), SITE(136092), t216268, uint32_t(4)); }); });
for (Walk t216269(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t216269.next();) { const Value t216270 = listOf(t216269.now()); Value y_88986 = element(t216270, 0.0); Value a2_88987 = element(t216270, 1.0); Value b_88988 = element(t216270, 2.0);
{
Value d_88989 = ({ const Value t216271[] = {glue({b_88988, TX(1), Value((num(y_88986) - 1.1)), TX(9205), a2_88987, TX(1), Value((num(y_88986) - 1.1)), TX(9205), Value((num(a2_88987) - 1.4)), TX(1), add(y_88986, Value(1.0)), TX(9205), b_88988, TX(1), add(y_88986, Value(1.0)), TX(1396)})}; call(G.shut_3781, undefined, t216271, uint32_t(1)); });
(void)({ const Value t216272 = P14_88983; ({ const Value t216273[] = {d_88989, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t216272, NM(96), SITE(136093), t216273, uint32_t(2)); }); });
(void)({ const Value t216274 = P14_88983; ({ const Value t216275[] = {d_88989, Value(0.3), TX(1575), Value(0.4)}; invoke(t216274, NM(1804), SITE(136094), t216275, uint32_t(4)); }); });
}
}
(void)({ const Value t216276 = P14_88983; ({ const Value t216277[] = {({ const Value t216278[] = {TX(12965)}; call(G.half2_3779, undefined, t216278, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216276, NM(236), SITE(136095), t216277, uint32_t(4)); }); });
for (Walk t216279(listed({Value(85.2), Value(86.1)})); t216279.next();) { Value y_88990 = t216279.now();
(void)({ const Value t216280 = P14_88983; ({ const Value t216281[] = {glue({TX(12877), y_88990, TX(12966)}), Value(0.45), TX(1424), Value(0.75)}; invoke(t216280, NM(1804), SITE(136096), t216281, uint32_t(4)); }); });
}
Value M7_88985 = ({ const Value t216282[] = {TX(12967)}; call(G.half2_3779, undefined, t216282, uint32_t(1)); });
(void)({ const Value t216283 = P14_88983; ({ const Value t216284[] = {M7_88985, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216283, NM(181), SITE(136097), t216284, uint32_t(2)); }); });
(void)({ const Value t216285 = P14_88983; ({ const Value t216286[] = {({ const Value t216287[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3784, undefined, t216287, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216285, NM(181), SITE(136098), t216286, uint32_t(3)); }); });
(void)({ const Value t216288 = P14_88983; ({ const Value t216289[] = {({ const Value t216290[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3784, undefined, t216290, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216288, NM(181), SITE(136099), t216289, uint32_t(3)); }); });
(void)({ const Value t216291 = P14_88983; ({ const Value t216292[] = {({ const Value t216293[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3784, undefined, t216293, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t216291, NM(181), SITE(136100), t216292, uint32_t(3)); }); });
{ double y_88991 = 54.0; double q2_88992 = 0.0;
for (; (y_88991 < 78.0); (void)(y_88991 = (y_88991 + 1.5)), (q2_88992 = (q2_88992 + 1.0))) {
{ double x_88993 = (1.0 + (Jmod(q2_88992, 2.0) * 1.1));
for (; (x_88993 < 86.0); (void)(x_88993 = (x_88993 + 2.2))) {
(void)({ const Value t216296 = P14_88983; ({ const Value t216297[] = {({ const Value t216298[] = {Value(x_88993), Value(y_88991), Value(0.55), Value(0.4)}; call(G.ov2_3783, undefined, t216298, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t216296, NM(96), SITE(136101), t216297, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216299 = P14_88983; ({ const Value t216300[] = {M7_88985, Value(0.7), TX(2505), Value(0.8)}; invoke(t216299, NM(183), SITE(136102), t216300, uint32_t(4)); }); });
for (Walk t216301(listed({Value(58.8), Value(77.2)})); t216301.next();) { Value x_88994 = t216301.now();
{
(void)({ const Value t216302 = P14_88983; ({ const Value t216303[] = {({ const Value t216304[] = {x_88994, Value(65.6), Value(9.3)}; call(G.ov2_3783, undefined, t216304, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216302, NM(96), SITE(136103), t216303, uint32_t(2)); }); });
(void)({ const Value t216305 = P14_88983; ({ const Value t216306[] = {({ const Value t216307[] = {x_88994, Value(65.6), Value(9.0)}; call(G.ov2_3783, undefined, t216307, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t216305, NM(1804), SITE(136104), t216306, uint32_t(4)); }); });
}
}
(void)({ const Value t216308 = P14_88983; ({ const Value t216309[] = {TX(1857), ({ const Value t216310[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216310, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t216308, NM(257), SITE(136105), t216309, uint32_t(3)); }); });
(void)({ const Value t216311 = P14_88983; ({ const Value t216312[] = {({ const Value t216313[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3783, undefined, t216313, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216311, NM(1804), SITE(136106), t216312, uint32_t(4)); }); });
(void)({ const Value t216314 = P14_88983; ({ const Value t216315[] = {TX(2524), ({ const Value t216316[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3783, undefined, t216316, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t216314, NM(257), SITE(136107), t216315, uint32_t(3)); }); });
(void)({ const Value t216317 = P14_88983; ({ const Value t216318[] = {TX(46), ({ const Value t216319[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216319, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t216317, NM(257), SITE(136108), t216318, uint32_t(3)); }); });
(void)({ const Value t216320 = P14_88983; ({ const Value t216321[] = {({ const Value t216322[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3783, undefined, t216322, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216320, NM(1804), SITE(136109), t216321, uint32_t(4)); }); });
(void)({ const Value t216323 = P14_88983; ({ const Value t216324[] = {({ const Value t216325[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3783, undefined, t216325, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t216323, NM(96), SITE(136110), t216324, uint32_t(3)); }); });
for (Walk t216326(listed({Value(58.8), Value(77.2)})); t216326.next();) { Value x_88995 = t216326.now();
(void)({ const Value t216327 = P14_88983; ({ const Value t216328[] = {({ const Value t216329[] = {x_88995, Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216329, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216327, NM(1805), SITE(136111), t216328, uint32_t(4)); }); });
}
(void)({ const Value t216330 = P14_88983; ({ const Value t216331[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t216330, NM(573), SITE(136112), t216331, uint32_t(4)); }); });
(void)({ const Value t216332 = P14_88983; ({ const Value t216333[] = {({ const Value t216334[] = {TX(12968)}; call(G.half2_3779, undefined, t216334, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216332, NM(236), SITE(136113), t216333, uint32_t(4)); }); });
(void)({ const Value t216335 = P14_88983; ({ const Value t216336[] = {({ const Value t216337[] = {TX(12969)}; call(G.half2_3779, undefined, t216337, uint32_t(1)); }), TX(1424)}; invoke(t216335, NM(181), SITE(136114), t216336, uint32_t(2)); }); });
(void)({ const Value t216338 = P14_88983; ({ const Value t216339[] = {({ const Value t216340[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3784, undefined, t216340, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t216338, NM(96), SITE(136115), t216339, uint32_t(3)); }); });
(void)({ const Value t216341 = P14_88983; ({ const Value t216342[] = {({ const Value t216343[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3783, undefined, t216343, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t216341, NM(96), SITE(136116), t216342, uint32_t(2)); }); });
(void)({ const Value t216344 = P14_88983; ({ const Value t216345[] = {({ const Value t216346[] = {TX(12970)}; call(G.half2_3779, undefined, t216346, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216344, NM(236), SITE(136117), t216345, uint32_t(4)); }); });
(void)({ const Value t216347 = P14_88983; ({ const Value t216348[] = {({ const Value t216349[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3784, undefined, t216349, uint32_t(5)); }), TX(1424)}; invoke(t216347, NM(96), SITE(136118), t216348, uint32_t(2)); }); });
(void)({ const Value t216350 = P14_88983; ({ const Value t216351[] = {({ const Value t216352[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3784, undefined, t216352, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t216350, NM(96), SITE(136119), t216351, uint32_t(2)); }); });
(void)({ const Value t216353 = P14_88983; ({ const Value t216354[] = {({ const Value t216355[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3784, undefined, t216355, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216353, NM(1805), SITE(136120), t216354, uint32_t(4)); }); });
(void)({ const Value t216356 = P14_88983; ({ const Value t216357[] = {({ const Value t216358[] = {TX(12971)}; call(G.half2_3779, undefined, t216358, uint32_t(1)); }), TX(1424)}; invoke(t216356, NM(181), SITE(136121), t216357, uint32_t(2)); }); });
(void)({ const Value t216359 = P14_88983; ({ const Value t216360[] = {({ const Value t216361[] = {TX(12972)}; call(G.shut_3781, undefined, t216361, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t216359, NM(1805), SITE(136122), t216360, uint32_t(4)); }); });
(void)({ const Value t216362 = P14_88983; ({ const Value t216363[] = {({ const Value t216364[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3784, undefined, t216364, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216362, NM(181), SITE(136123), t216363, uint32_t(2)); }); });
(void)({ const Value t216365 = P14_88983; ({ const Value t216366[] = {({ const Value t216367[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3784, undefined, t216367, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216365, NM(183), SITE(136124), t216366, uint32_t(4)); }); });
(void)({ const Value t216368 = P14_88983; ({ const Value t216369[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t216368, NM(743), SITE(136125), t216369, uint32_t(4)); }); });
(void)({ const Value t216370 = P14_88983; ({ const Value t216371[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t216370, NM(743), SITE(136126), t216371, uint32_t(5)); }); });
return undefined;
}
// draw 130516
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89429 = c[0]; Value L3_89430 = c[1]; Value X_89431 = c[2]; 
const Value t218770 = listOf(({ const Value t218769[] = {P14_89429, L3_89430, X_89431, made(SHAPE(2086), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3953, undefined, t218769, uint32_t(4)); })); Value x_89432 = element(t218770, 0.0); Value y_89433 = element(t218770, 1.0);
(void)({ const Value t218771[] = {P14_89429, ({ const Value t218772[] = {Value((num(x_89432) * 0.72)), Value(0.0), Value((num(x_89432) * 0.22)), y_89433}; call(G.between4_3964, undefined, t218772, uint32_t(4)); }), Value(0.0), y_89433, Value(0.04)}; call(G.raise_3956, undefined, t218771, uint32_t(5)); });
(void)({ const Value t218773[] = {P14_89429, glue({TX(1643), ({ const Value t218774[] = {Value((num(x_89432) * 0.72))}; call(G.N5_3949, undefined, t218774, uint32_t(1)); }), TX(8818), ({ const Value t218775[] = {Value((num(x_89432) * 0.52))}; call(G.N5_3949, undefined, t218775, uint32_t(1)); }), TX(1), ({ const Value t218776[] = {Value((num(y_89433) * 0.4))}; call(G.N5_3949, undefined, t218776, uint32_t(1)); }), TX(2502), ({ const Value t218777[] = {Value((num(x_89432) * 0.22))}; call(G.N5_3949, undefined, t218777, uint32_t(1)); }), TX(1), ({ const Value t218778[] = {y_89433}; call(G.N5_3949, undefined, t218778, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3955, undefined, t218773, uint32_t(4)); });
(void)({ const Value t218779[] = {P14_89429, Value((num(x_89432) * 1.95)), Value((num(x_89432) * 1.8)), Value(0.0), add(L3_89430, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218779, uint32_t(8)); });
(void)({ const Value t218780[] = {P14_89429, glue({TX(1643), ({ const Value t218781[] = {Value((num(x_89432) * 1.62))}; call(G.N5_3949, undefined, t218781, uint32_t(1)); }), TX(8818), ({ const Value t218782[] = {Value((num(x_89432) * 1.32))}; call(G.N5_3949, undefined, t218782, uint32_t(1)); }), TX(1), ({ const Value t218783[] = {y_89433}; call(G.N5_3949, undefined, t218783, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3955, undefined, t218780, uint32_t(4)); });
return undefined;
}
// function 130777
Value w15225(const Call& c) { Globals& G = *now_; (void)c;   const Value X_89605 = c.fn->held_()[0]; const Value L3_89604 = c.fn->held_()[1];  const Value t219221 = listOf(c[0]); Value x_89610 = element(t219221, 0.0); Value d_89611 = element(t219221, 1.0); 
return glue({({ const Value t219222[] = {Value(Jmin(num(x_89610), (num(({ const Value t219223[] = {Value((num(L3_89604) - num(d_89611)))}; call(X_89605, undefined, t219223, uint32_t(1)); })) * 0.97)))}; call(G.N5_3949, undefined, t219222, uint32_t(1)); }), TX(1), ({ const Value t219224[] = {Value((num(L3_89604) - num(d_89611)))}; call(G.N5_3949, undefined, t219224, uint32_t(1)); })});
}
// function 131006
Value w15257(const Call& c) { (void)c;   const double g_89745 = num(c.fn->held_()[0]);  Value t_89746 = c[0]; 
return Value((num(t_89746) / g_89745));
}
// drop 131881
Value w15383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90169 = c[0]; 
Value q2_90170 = ({ const Value t220463 = get(self, NM(554), SITE(137941)); ({ const Value t220464[] = {k_90169}; invoke(t220463, NM(176), SITE(137942), t220464, uint32_t(1)); }); });
if (truthy(get(q2_90170, NM(122), SITE(137943)))) {
(void)({ const Value t220465 = get(self, NM(470), SITE(137944)); ({ const Value t220466[] = {get(q2_90170, NM(122), SITE(137945))}; invoke(t220465, NM(2), SITE(137946), t220466, uint32_t(1)); }); });
}
(void)({ const Value t220467 = get(self, NM(554), SITE(137947)); ({ const Value t220468[] = {k_90169}; invoke(t220467, NM(496), SITE(137948), t220468, uint32_t(1)); }); });
return undefined;
}
// constructor 132044
Value w15400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220727 = ({ const Value t220726[] = {Value(6000.0)}; construct(G.Heap_3585, t220726, uint32_t(1)); }); set(self, NM(171), t220727, SITE(138191)); t220727; });
(void)({ const Value t220728 = Value(array()); set(self, NM(258), t220728, SITE(138192)); t220728; });
return self;
}
// function 132286
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value e_90483 = c[0]; 
return ({ Value t221166 = G.BOARD2_2838; element(t221166, get(e_90483, NM(135), SITE(138522))); });
}
// outline 132530
Value w15451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90651 = c[0]; Value l_90652 = c[1]; 
Value S37_90653 = ({ const Value t221483 = self; Value t221482 = get(t221483, NM(77), SITE(138725)); if (!truthy(t221482)) { t221482 = ({ const Value t221484[] = {Value((54.0 * G.MOST13_4031))}; construct(global(NM(510), SITE(138727)), t221484, uint32_t(1)); }); set(t221483, NM(77), t221482, SITE(138726)); } t221482; });
double j_90654 = 0.0;
for (Walk t221485(l_90652); t221485.next();) { Value p_90655 = t221485.now();
{
if (((less(get(p_90655, NM(337), SITE(138728)), Value(160.0), 1) || less(get(p_90655, NM(337), SITE(138729)), Value(1.4), 0)) || ({ Value t221486 = get(p_90655, NM(181), SITE(138730)); equal(t221486, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_90656 = ({ Value t221487 = add(get(p_90655, NM(181), SITE(138731)), Value(0.02)); (num(t221487) / G.COLS4_4030); }); double u1_90657 = ({ Value t221488 = add(get(p_90655, NM(181), SITE(138732)), Value(0.98)); (num(t221488) / G.COLS4_4030); });
for (Walk t221489(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221489.next();) { const Value t221490 = listOf(t221489.now()); Value u_90658 = element(t221490, 0.0); Value v_90659 = element(t221490, 1.0);
{
(void)({ double t221493 = ({ const double t221491 = j_90654; j_90654 = (t221491 + 1.0); t221491; }); ({ const Value t221492 = get(p_90655, NM(7), SITE(138733)); put(S37_90653, Value(t221493), t221492); t221492; }); });
(void)({ double t221496 = ({ const double t221494 = j_90654; j_90654 = (t221494 + 1.0); t221494; }); ({ const Value t221495 = get(p_90655, NM(8), SITE(138734)); put(S37_90653, Value(t221496), t221495); t221495; }); });
(void)({ double t221499 = ({ const double t221497 = j_90654; j_90654 = (t221497 + 1.0); t221497; }); ({ const Value t221498 = get(p_90655, NM(4), SITE(138735)); put(S37_90653, Value(t221499), t221498); t221498; }); });
(void)({ double t221503 = ({ const double t221501 = j_90654; j_90654 = (t221501 + 1.0); t221501; }); ({ const double t221502 = (({ double t221500 = (truthy(u_90658) ? 1.0 : 0.0); (t221500 == (less(get(p_90655, NM(985), SITE(138736)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_90657 : u0_90656); put(S37_90653, Value(t221503), Value(t221502)); t221502; }); });
(void)({ double t221508 = ({ const double t221506 = j_90654; j_90654 = (t221506 + 1.0); t221506; }); ({ const double t221507 = ({ Value t221505 = ({ Value t221504 = get(p_90655, NM(115), SITE(138737)); add(t221504, Value((truthy(v_90659) ? 0.96 : 0.0))); }); (num(t221505) / G.KINDS_312); }); put(S37_90653, Value(t221508), Value(t221507)); t221507; }); });
(void)({ double t221512 = ({ const double t221510 = j_90654; j_90654 = (t221510 + 1.0); t221510; }); ({ const double t221511 = ({ double t221509 = (num(u_90658) - 0.5); (t221509 * G.WIDE12_4029); }); put(S37_90653, Value(t221512), Value(t221511)); t221511; }); });
(void)({ double t221516 = ({ const double t221514 = j_90654; j_90654 = (t221514 + 1.0); t221514; }); ({ const double t221515 = (truthy(v_90659) ? 0.0 : ({ double t221513 = G.HIGH2_4028; (t221513 * (1.0 - (5.0 / G.H5_4027))); })); put(S37_90653, Value(t221516), Value(t221515)); t221515; }); });
(void)({ const double t221518 = 0.0; put(S37_90653, Value(({ const double t221517 = j_90654; j_90654 = (t221517 + 1.0); t221517; })), Value(t221518)); t221518; });
(void)({ const double t221520 = 0.0; put(S37_90653, Value(({ const double t221519 = j_90654; j_90654 = (t221519 + 1.0); t221519; })), Value(t221520)); t221520; });
}
}
}
}
(void)({ const double t221521 = j_90654; set(self, NM(3280), Value(t221521), SITE(138738)); t221521; });
(void)({ const Value t221523 = ({ Arr* t221522 = array(1); spread(t221522, get(A3_90651, NM(805), SITE(138739))); Value{t221522}; }); set(self, NM(3281), t221523, SITE(138740)); t221523; });
return undefined;
}
// begin 133467
Value w15520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91167 = c[0]; 
(void)({ const double t222910 = 0.0; set(self, NM(115), Value(t222910), SITE(140099)); t222910; });
(void)({ const Value t222911 = A3_91167; set(self, NM(1385), t222911, SITE(140100)); t222911; });
return undefined;
}
// unit2 133937
Value w15552(const Call& c) { (void)c;     Value c2_91325 = c[0]; 
return listed({Value((num(element(c2_91325, 0.0)) / 255.0)), Value((num(element(c2_91325, 1.0)) / 255.0)), Value((num(element(c2_91325, 2.0)) / 255.0))});
}
// draw 134114
Value w15578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91454 = c[0]; Value box10_91455 = c[1]; Value st4_91456 = c[2]; 
const Value t223537 = box10_91455; needObject(t223537); Value w_91457 = get(t223537, NM(4), SITE(140521)); Value h4_91458 = get(t223537, NM(182), SITE(140522)); Value s2_91459 = get(st4_91456, NM(77), SITE(140523)); Value gl_91460 = get(self, NM(312), SITE(140524)); Value g_91461 = get(gl_91460, NM(236), SITE(140525)); Value T4_91462 = get(self, NM(1432), SITE(140526)); Value W8_91463 = get(self, NM(4), SITE(140527)); Value time_91464 = ({ const Value t223538 = get(st4_91456, NM(123), SITE(140528)); truthy(t223538) ? t223538 : Value(0.0); }); Value dt_91465 = ({ const Value t223539[] = {Value((num(time_91464) - num(get(self, NM(1271), SITE(140529))))), Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t223539, uint32_t(3)); });
(void)({ const Value t223540 = time_91464; set(self, NM(1271), t223540, SITE(140530)); t223540; });
if (truthy(({ const Value t223541 = gl_91460; invoke(t223541, NM(1122), SITE(140531), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_91466 = (std::fabs((num(s2_91459) - num(({ const Value t223542 = get(self, NM(1200), SITE(140532)); !t223542.none() ? t223542 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t223543 = s2_91459; set(self, NM(1200), t223543, SITE(140533)); t223543; });
if (less(time_91464, Value((num(({ const Value t223544 = get(self, NM(1125), SITE(140534)); !t223544.none() ? t223544 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t223545(({ const Value t223546[] = {self}; call(G.sc0_4110, undefined, t223546, uint32_t(1)); })); t223545.next();) { Value q2_91532 = t223545.now();
{
(void)({ const double t223547 = (-9.0); set(q2_91532, NM(1204), Value(t223547), SITE(140535)); t223547; });
if (truthy(get(q2_91532, NM(928), SITE(140536)))) {
(void)({ const double t223548 = (-9.0); set(q2_91532, NM(928), Value(t223548), SITE(140537)); t223548; });
}
}
}
}
(void)({ const Value t223549 = time_91464; set(self, NM(1125), t223549, SITE(140538)); t223549; });
if (truthy(({ const Value t223553 = ({ const Value t223552 = ({ const Value t223550 = T4_91462; ({ const Value t223551[] = {s2_91459}; invoke(t223550, NM(197), SITE(140539), t223551, uint32_t(1)); }); }); truthy(t223552) ? t223552 : Value(jumped_91466); }); truthy(t223553) ? t223553 : Value(!truthy(get(get(self, NM(1667), SITE(140540)), NM(2616), SITE(140541)))); }))) {
{
({ const Value t223554 = get(self, NM(1667), SITE(140542)); const Value t223556 = get(t223554, NM(2616), SITE(140543)); const double t223557 = (num(t223556) + 1.0); set(t223554, NM(2616), Value(t223557), SITE(140544)); t223557; });
(void)({ const Value t223558 = get(self, NM(1667), SITE(140545)); invoke(t223558, NM(178), SITE(140546), nullptr, uint32_t(0)); });
(void)({ const Value t223559 = listed({get(get(self, NM(1667), SITE(140547)), NM(2616), SITE(140548)), get(T4_91462, NM(98), SITE(140549))}); set(self, NM(2111), t223559, SITE(140550)); t223559; });
(void)({ const Value t223560 = get(self, NM(321), SITE(140551)); invoke(t223560, NM(3080), SITE(140552), nullptr, uint32_t(0)); });
(void)({ const Value t223561 = null; set(self, NM(602), t223561, SITE(140553)); t223561; });
}
}
bool cock_91467 = equal(get(st4_91456, NM(805), SITE(140554)), TX(13439)); bool hood_91468 = equal(get(st4_91456, NM(805), SITE(140555)), TX(2395)); bool in__91469 = (cock_91467 || hood_91468);
if (truthy(({ const Value t223562 = get(st4_91456, NM(790), SITE(140556)); !truthy(t223562) ? t223562 : Value(!truthy(get(st4_91456, NM(499), SITE(140557)))); }))) {
{
if ((!truthy(get(self, NM(988), SITE(140558))) || jumped_91466)) {
(void)({ const Value t223563 = self; ({ const Value t223564[] = {({ Obj* t223565 = object(2); copyInto(t223565, st4_91456); t223565->put(NM(53), Value(0.5)); Value{t223565}; }), get(({ const Value t223566 = T4_91462; ({ const Value t223567[] = {s2_91459, Value(object())}; invoke(t223566, NM(53), SITE(140559), t223567, uint32_t(2)); }); }), NM(95), SITE(140560))}; invoke(t223563, NM(3320), SITE(140561), t223564, uint32_t(2)); }); });
}
(void)({ const Value t223568 = get(self, NM(979), SITE(140562)); ({ const Value t223569[] = {self, get(self, NM(988), SITE(140563)), st4_91456}; invoke(t223568, NM(397), SITE(140564), t223569, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(140565)), NM(92), SITE(140566)))) {
(void)({ const Value t223570 = get(self, NM(1414), SITE(140567)); ({ const Value t223571[] = {self, get(self, NM(988), SITE(140568)), st4_91456}; invoke(t223570, NM(397), SITE(140569), t223571, uint32_t(3)); }); });
}
}
}
Box* hd_91470 = box(({ const bool t223575 = hood_91468; !t223575 ? Value(t223575) : ({ Value t223573; t223573 = get(({ const Value t223574 = get(get(self, NM(979), SITE(140570)), NM(846), SITE(140571)); if (t223574.none()) goto L223572; get(t223574, NM(221), SITE(140572)); }), NM(1279), SITE(140573)); L223572: t223573; }); }));
if (truthy(({ Value t223577; t223577 = ({ const Value t223578 = hd_91470->v; if (t223578.none()) goto L223576; get(t223578, NM(404), SITE(140574)); }); L223576: t223577; }))) {
{
Value q2_91533 = ({ const Value t223579[] = {hd_91470->v, Value((({ double t223582 = ((1.0 - num(({ const Value t223580 = get(st4_91456, NM(3321), SITE(140575)); !t223580.none() ? t223580 : Value((less(w_91457, h4_91458, 1) ? 0.36 : 0.4)); }))) * num(h4_91458)); (t223582 / (num(({ const Value t223581 = get(st4_91456, NM(181), SITE(140576)); !t223581.none() ? t223581 : Value((less(w_91457, h4_91458, 1) ? (num(h4_91458) * 0.86) : (num(w_91457) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3620, undefined, t223579, uint32_t(2)); });
(void)(hd_91470->v = made(SHAPE(657), {element(q2_91533, 0.0), Value((num(element(q2_91533, 1.0)) - 0.34))}));
}
}
Value back5_91471 = (cock_91467 ? Value((-0.1)) : (hood_91468 ? (truthy(hd_91470->v) ? get(hd_91470->v, NM(108), SITE(140577)) : Value((-1.0))) : ({ double t223585 = (6.4 - (0.9 * num(({ const Value t223583 = get(st4_91456, NM(197), SITE(140578)); truthy(t223583) ? t223583 : Value(0.0); })))); add(Value(t223585), ({ const Value t223584 = get(st4_91456, NM(533), SITE(140579)); truthy(t223584) ? t223584 : Value(0.0); })); }))); Value side7_91472 = ({ Value t223593 = (truthy(get(st4_91456, NM(790), SITE(140583))) ? get(get(self, NM(979), SITE(140580)), NM(84), SITE(140581)) : ({ const Value t223586 = get(st4_91456, NM(84), SITE(140582)); truthy(t223586) ? t223586 : Value(0.0); })); add(t223593, (cock_91467 ? Value(({ Value t223588 = ({ const Value t223587 = get(st4_91456, NM(538), SITE(140584)); truthy(t223587) ? t223587 : Value(0.0); }); (num(t223588) * (truthy(get(self, NM(12), SITE(140585))) ? (-1.0) : 1.0)); })) : ({ const Value t223592 = ({ Value t223590; t223590 = ({ const Value t223591 = hd_91470->v; if (t223591.none()) goto L223589; get(t223591, NM(7), SITE(140586)); }); L223589: t223590; }); truthy(t223592) ? t223592 : Value(0.0); }))); }); Value me_91473 = ({ const Value t223594 = T4_91462; ({ const Value t223595[] = {s2_91459, Value(object())}; invoke(t223594, NM(53), SITE(140587), t223595, uint32_t(2)); }); }); Value at14_91474 = ({ const Value t223596 = T4_91462; ({ const Value t223597[] = {Value((num(s2_91459) - num(back5_91471))), Value(object())}; invoke(t223596, NM(53), SITE(140588), t223597, uint32_t(2)); }); }); Value ahead3_91475 = ({ const Value t223598 = T4_91462; ({ const Value t223599[] = {add(s2_91459, Value(28.0)), Value(object())}; invoke(t223598, NM(53), SITE(140589), t223599, uint32_t(2)); }); }); Value up6_91476 = (cock_91467 ? ({ const Value t223600 = get(st4_91456, NM(428), SITE(140590)); truthy(t223600) ? t223600 : Value(1.12); }) : (hood_91468 ? ({ const Value t223601 = get(st4_91456, NM(3322), SITE(140591)); truthy(t223601) ? t223601 : (truthy(hd_91470->v) ? add(get(hd_91470->v, NM(8), SITE(140592)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t223602 = get(st4_91456, NM(645), SITE(140593)); truthy(t223602) ? t223602 : Value(0.0); })))); double gr_91477 = (({ Value t223607 = ({ const Value t223603 = W8_91463; ({ const Value t223604[] = {add(s2_91459, Value(40.0))}; invoke(t223603, NM(40), SITE(140594), t223604, uint32_t(1)); }); }); (num(t223607) - num(({ const Value t223605 = W8_91463; ({ const Value t223606[] = {Value((num(s2_91459) - 6.0))}; invoke(t223605, NM(40), SITE(140595), t223606, uint32_t(1)); }); }))); }) / 46.0); Value want_91478 = (in__91469 ? ({ Value t223608 = get(me_91473, NM(95), SITE(140596)); add(t223608, Value((truthy(get(st4_91456, NM(790), SITE(140599))) ? (num(get(get(self, NM(979), SITE(140597)), NM(363), SITE(140598))) * 0.5) : 0.0))); }) : ({ const Value t223609[] = {get(me_91473, NM(95), SITE(140600)), get(ahead3_91475, NM(95), SITE(140601)), Value(0.6)}; call(G.mix3_221, undefined, t223609, uint32_t(3)); }));
(void)({ const Value t223613 = (({ Value t223612 = get(st4_91456, NM(3323), SITE(140606)); !equal(t223612, ({ 0.0; undefined; })); }) ? get(st4_91456, NM(3323), SITE(140602)) : (equal(get(self, NM(602), SITE(140605)), null) ? want_91478 : ({ Value t223611 = get(self, NM(602), SITE(140603)); add(t223611, Value(({ double t223610 = (num(want_91478) - num(get(self, NM(602), SITE(140604)))); (t223610 * (1.0 - std::exp(((-num(dt_91465)) * (in__91469 ? 9.0 : 5.0))))); }))); }))); set(self, NM(602), t223613, SITE(140607)); t223613; });
(void)({ const Value t223617 = ((({ Value t223616 = get(self, NM(3010), SITE(140610)); equal(t223616, ({ 0.0; undefined; })); }) || jumped_91466) ? Value(gr_91477) : ({ Value t223615 = get(self, NM(3010), SITE(140608)); add(t223615, Value(({ double t223614 = (gr_91477 - num(get(self, NM(3010), SITE(140609)))); (t223614 * (1.0 - std::exp(((-num(dt_91465)) * 3.0)))); }))); })); set(self, NM(3010), t223617, SITE(140611)); t223617; });
Value yard3_91479 = (truthy(get(st4_91456, NM(790), SITE(140613))) ? ({ const Value t223618 = get(st4_91456, NM(854), SITE(140612)); truthy(t223618) ? t223618 : Value(0.0); }) : Value(0.0)); Value off3_91480 = (in__91469 ? side7_91472 : Value(({ double t223619 = ((num(side7_91472) - num(yard3_91479)) * 0.82); (t223619 + (num(yard3_91479) * 1.05)); }))); Value eye4_91481 = ({ const Value t223628 = listed({({ Value t223620 = get(at14_91474, NM(7), SITE(140614)); add(t223620, Value((std::cos(num(get(at14_91474, NM(95), SITE(140615)))) * num(off3_91480)))); }), ({ Value t223626 = ({ Value t223624 = add(Value(({ Value t223622 = get(at14_91474, NM(8), SITE(140616)); Jmax(num(t223622), ({ Value t223621 = get(me_91473, NM(8), SITE(140617)); (num(t223621) - (gr_91477 * num(back5_91471))); })); })), up6_91476); add(t223624, ({ const Value t223623 = get(st4_91456, NM(152), SITE(140618)); truthy(t223623) ? t223623 : Value(0.0); })); }); add(t223626, (truthy(({ const bool t223625 = in__91469; !t223625 ? Value(t223625) : get(st4_91456, NM(790), SITE(140621)); })) ? get(get(self, NM(979), SITE(140619)), NM(3306), SITE(140620)) : Value(0.0))); }), ({ Value t223627 = get(at14_91474, NM(108), SITE(140622)); add(t223627, Value((std::sin(num(get(at14_91474, NM(95), SITE(140623)))) * num(off3_91480)))); })}); set(self, NM(805), t223628, SITE(140624)); t223628; }); Value J4_91482 = ({ const Value t223631 = ({ const Value t223629 = self; ({ const Value t223630[] = {st4_91456, Value(cock_91467), Value(hood_91468), back5_91471, off3_91480, up6_91476}; invoke(t223629, NM(91), SITE(140625), t223630, uint32_t(6)); }); }); set(self, NM(2888), t223631, SITE(140626)); t223631; }); const Value t223632 = listOf(eye4_91481); Value ex_91483 = element(t223632, 0.0); Value ey_91484 = element(t223632, 1.0); Value ez_91485 = element(t223632, 2.0); Value pitch_91486 = ({ double t223635 = ({ double t223634 = (std::atan(num(get(self, NM(3010), SITE(140627)))) * 0.9); (t223634 + (truthy(({ const bool t223633 = in__91469; !t223633 ? Value(t223633) : get(st4_91456, NM(790), SITE(140630)); })) ? (num(get(get(self, NM(979), SITE(140628)), NM(604), SITE(140629))) * 0.7) : 0.0)); }); add(Value(t223635), (truthy(J4_91482) ? get(J4_91482, NM(169), SITE(140631)) : Value(0.0))); }); double hy2_91487 = (num(({ const Value t223636 = get(st4_91456, NM(3321), SITE(140632)); !t223636.none() ? t223636 : Value((less(w_91457, h4_91458, 1) ? 0.36 : 0.4)); })) * num(h4_91458)); Value f3_91488 = ({ const Value t223642 = get(st4_91456, NM(181), SITE(140633)); !t223642.none() ? t223642 : Value(({ double t223641 = ({ double t223639 = (less(w_91457, h4_91458, 1) ? (num(h4_91458) * 0.86) : (num(w_91457) * 0.76)); (t223639 * (1.0 - (0.15 * num(({ const Value t223637[] = {Value(std::fabs(num(({ const Value t223638 = get(st4_91456, NM(167), SITE(140634)); truthy(t223638) ? t223638 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_223, undefined, t223637, uint32_t(3)); }))))); }); (t223641 * (1.0 + (0.28 * num(({ const Value t223640 = get(st4_91456, NM(197), SITE(140635)); truthy(t223640) ? t223640 : Value(0.0); }))))); })); }); Value yaw_91489 = ({ Value t223643 = get(self, NM(602), SITE(140636)); add(t223643, (truthy(J4_91482) ? get(J4_91482, NM(602), SITE(140637)) : Value(0.0))); });
(void)({ const Value t223644 = listed({Value(std::sin(num(yaw_91489))), Value(0.0), Value((-std::cos(num(yaw_91489))))}); set(self, NM(1669), t223644, SITE(140638)); t223644; });
(void)({ const Value t223645 = listed({Value(std::cos(num(yaw_91489))), Value(0.0), Value(std::sin(num(yaw_91489)))}); set(self, NM(1470), t223645, SITE(140639)); t223645; });
if ((!truthy(get(self, NM(988), SITE(140640))) || jumped_91466)) {
(void)({ const Value t223646 = self; ({ const Value t223647[] = {({ Obj* t223648 = object(2); copyInto(t223648, st4_91456); t223648->put(NM(53), Value(0.5)); Value{t223648}; }), yaw_91489}; invoke(t223646, NM(3320), SITE(140641), t223647, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(115), SITE(140642))), 2.0) == 0.0)) {
(void)({ const Value t223649 = self; ({ const Value t223650[] = {({ Obj* t223651 = object(2); copyInto(t223651, st4_91456); t223651->put(NM(53), Value(0.5)); Value{t223651}; }), yaw_91489}; invoke(t223649, NM(3320), SITE(140643), t223650, uint32_t(2)); }); });
}
Value K_91490 = get(self, NM(988), SITE(140644)); Value L3_91491 = get(K_91490, NM(171), SITE(140645)); Value here3_91492 = get(K_91490, NM(120), SITE(140646)); Value open__91493 = ({ const Value t223652 = get(K_91490, NM(924), SITE(140647)); truthy(t223652) ? t223652 : here3_91492; }); double kin3_91494 = f25(W8_91463, s2_91459); Value tar__91495 = (truthy(get(self, NM(325), SITE(140652))) ? get(K_91490, NM(332), SITE(140648)) : Value(({ double t223654 = (0.3 * num(get(K_91490, NM(332), SITE(140649)))); Jmax(t223654, Jmin(1.0, num(({ const Value t223653 = get(open__91493, NM(2906), SITE(140650)); !t223653.none() ? t223653 : get(K_91490, NM(332), SITE(140651)); })))); }))); Value visible_91496 = (truthy(get(here3_91492, NM(453), SITE(140656))) ? Value((1.0 / num(({ const Value t223655[] = {Value((1.0 / num(get(open__91493, NM(184), SITE(140653))))), Value((1.0 / num(get(here3_91492, NM(184), SITE(140654))))), Value(kin3_91494)}; call(G.mix3_221, undefined, t223655, uint32_t(3)); })))) : get(here3_91492, NM(184), SITE(140655))); Value wet__91497 = ({ const Value t223656 = get(open__91493, NM(488), SITE(140657)); truthy(t223656) ? t223656 : Value(0.0); });
({ const Value t223657 = self; const Value t223659 = get(t223657, NM(115), SITE(140658)); const double t223660 = (num(t223659) + 1.0); set(t223657, NM(115), Value(t223660), SITE(140659)); t223660; });
Value sc_91498 = get(self, NM(1667), SITE(140660)); Value lit6_91499 = ({ const Value t223661[] = {({ const Value t223662 = L3_91491; ({ const Value t223663[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223662, NM(267), SITE(140661), t223663, uint32_t(1)); }); })}; call(G.unit2_4111, undefined, t223661, uint32_t(1)); });
if (truthy(({ const Value t223665 = ({ const Value t223664 = get(self, NM(2111), SITE(140662)); truthy(t223664) ? t223664 : Value((Jmod(num(get(self, NM(115), SITE(140663))), 6.0) == 1.0)); }); truthy(t223665) ? t223665 : get(st4_91456, NM(523), SITE(140664)); }))) {
{
Value q2_91534 = ({ const Value t223666 = self; ({ const Value t223667[] = {st4_91456}; invoke(t223666, NM(1070), SITE(140665), t223667, uint32_t(1)); }); });
(void)({ const Value t223668 = sc_91498; ({ const Value t223669[] = {({ Obj* t223670 = object(8); copyInto(t223670, q2_91534); t223670->put(NM(123), time_91464); t223670->put(NM(332), get(K_91490, NM(332), SITE(140666))); t223670->put(NM(333), get(K_91490, NM(333), SITE(140667))); t223670->put(NM(596), get(K_91490, NM(243), SITE(140668))); t223670->put(NM(204), lit6_91499); t223670->put(NM(203), get(L3_91491, NM(203), SITE(140669))); t223670->put(NM(3080), get(self, NM(2111), SITE(140670))); Value{t223670}; })}; invoke(t223668, NM(53), SITE(140671), t223669, uint32_t(1)); }); });
(void)({ const Value t223671 = null; set(self, NM(2111), t223671, SITE(140672)); t223671; });
}
}
Value dpr2_91500 = ({ const Value t223672 = get(st4_91456, NM(2591), SITE(140673)); truthy(t223672) ? t223672 : Value(Jmin(2.0, (num(get(get(c2_91454, NM(1497), SITE(140674)), NM(27), SITE(140675))) / Jmax(1.0, num(w_91457))))); }); double PW2_91501 = Jround((num(w_91457) * num(dpr2_91500))); double PH2_91502 = Jround((num(h4_91458) * num(dpr2_91500)));
if ((!equal(get(get(self, NM(631), SITE(140676)), NM(27), SITE(140677)), Value(PW2_91501)) || !equal(get(get(self, NM(631), SITE(140678)), NM(40), SITE(140679)), Value(PH2_91502)))) {
{
(void)({ const double t223673 = PW2_91501; set(get(self, NM(631), SITE(140680)), NM(27), Value(t223673), SITE(140681)); t223673; });
(void)({ const double t223674 = PH2_91502; set(get(self, NM(631), SITE(140682)), NM(40), Value(t223674), SITE(140683)); t223674; });
}
}
(void)({ const Value t223675 = g_91461; ({ const Value t223676[] = {Value(0.0), Value(0.0), Value(PW2_91501), Value(PH2_91502)}; invoke(t223675, NM(3219), SITE(140684), t223676, uint32_t(4)); }); });
(void)({ const Value t223677 = get(self, NM(321), SITE(140685)); ({ const Value t223678[] = {w_91457, h4_91458, f3_91488, dpr2_91500}; invoke(t223677, NM(177), SITE(140686), t223678, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3324), SITE(140687))) || !truthy(element(get(get(self, NM(321), SITE(140688)), NM(135), SITE(140689)), 0.0))) || jumped_91466)) {
(void)({ const Value t223679 = get(self, NM(321), SITE(140690)); ({ const Value t223680[] = {({ Obj* t223681 = object(3); copyInto(t223681, st4_91456); t223681->put(NM(58), Value(4.5)); t223681->put(NM(186), get(open__91493, NM(186), SITE(140691))); Value{t223681}; }), yaw_91489, dt_91465}; invoke(t223679, NM(397), SITE(140692), t223680, uint32_t(3)); }); });
}
if (truthy(({ const Value t223682 = get(st4_91456, NM(790), SITE(140693)); !truthy(t223682) ? t223682 : get(st4_91456, NM(930), SITE(140694)); }))) {
(void)({ const Value t223683 = get(self, NM(1667), SITE(140695)); ({ const Value t223684[] = {get(get(st4_91456, NM(930), SITE(140696)), NM(193), SITE(140697)), get(get(st4_91456, NM(930), SITE(140698)), NM(2210), SITE(140699))}; invoke(t223683, NM(930), SITE(140700), t223684, uint32_t(2)); }); });
}
if (truthy(get(st4_91456, NM(523), SITE(140701)))) {
(void)({ const Value t223685 = self; ({ const Value t223686[] = {get(st4_91456, NM(523), SITE(140702))}; invoke(t223685, NM(3325), SITE(140703), t223686, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_91456, NM(499), SITE(140704)))) {
(void)({ const Value t223687 = sc_91498; ({ const Value t223688[] = {Value((truthy(({ const bool t223689 = jumped_91466; t223689 ? Value(t223689) : get(self, NM(3324), SITE(140705)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3324), SITE(140706))) ? 11.0 : 5.0))}; invoke(t223687, NM(397), SITE(140707), t223688, uint32_t(3)); }); });
}
}
(void)({ const Value t223690 = null; set(gl_91460, NM(939), t223690, SITE(140708)); t223690; });
(void)({ const Value t223691 = get(self, NM(321), SITE(140709)); ({ const Value t223692[] = {gl_91460, get(sc_91498, NM(1321), SITE(140710)), get(st4_91456, NM(523), SITE(140711))}; invoke(t223691, NM(2410), SITE(140712), t223692, uint32_t(3)); }); });
(void)({ const Value t223693 = g_91461; ({ const Value t223694[] = {Value(0.0), Value(0.0), Value(PW2_91501), Value(PH2_91502)}; invoke(t223693, NM(3219), SITE(140713), t223694, uint32_t(4)); }); });
if (jumped_91466) {
{
(void)({ const Value t223696 = ({ const Value t223695 = global(NM(1028), SITE(140714)); invoke(t223695, NM(939), SITE(140715), nullptr, uint32_t(0)); }); set(self, NM(100), t223696, SITE(140716)); t223696; });
(void)({ const bool t223697 = true; set(self, NM(3324), Value(t223697), SITE(140717)); t223697; });
(void)({ const double t223698 = 0.0; set(self, NM(3326), Value(t223698), SITE(140718)); t223698; });
}
}
if (truthy(({ const bool t223708 = !truthy(get(st4_91456, NM(523), SITE(140719))); !t223708 ? Value(t223708) : ({ const bool t223707 = !truthy(({ const Value t223699 = sc_91498; ({ const Value t223700[] = {s2_91459, Value((truthy(get(self, NM(3324), SITE(140720))) ? 700.0 : 40.0))}; invoke(t223699, NM(524), SITE(140721), t223700, uint32_t(2)); }); })); t223707 ? Value(t223707) : ({ Value t223702; t223702 = ({ const Value t223703 = get(self, NM(325), SITE(140722)); if (t223703.none()) goto L223701; ({ const Value t223704[] = {s2_91459, Value(({ Value t223706 = ({ const Value t223705 = global(NM(1028), SITE(140723)); invoke(t223705, NM(939), SITE(140724), nullptr, uint32_t(0)); }); (num(t223706) - num(get(self, NM(100), SITE(140725)))); }))}; invoke(t223703, NM(1587), SITE(140726), t223704, uint32_t(2)); }); }); L223701: t223702; }); }); }))) {
return null;
}
if (truthy(({ const Value t223715 = ({ const Value t223712 = ({ const Value t223709 = get(self, NM(3324), SITE(140727)); !truthy(t223709) ? t223709 : Value(!truthy(get(st4_91456, NM(523), SITE(140728)))); }); !truthy(t223712) ? t223712 : Value(!truthy(({ const Value t223710 = sc_91498; ({ const Value t223711[] = {s2_91459}; invoke(t223710, NM(860), SITE(140729), t223711, uint32_t(1)); }); }))); }); !truthy(t223715) ? t223715 : Value((({ Value t223714 = ({ const Value t223713 = global(NM(1028), SITE(140730)); invoke(t223713, NM(939), SITE(140731), nullptr, uint32_t(0)); }); (num(t223714) - num(get(self, NM(100), SITE(140732)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t223716 = get(self, NM(3324), SITE(140733)); !truthy(t223716) ? t223716 : Value(!truthy(get(st4_91456, NM(523), SITE(140734)))); }))) {
{
Value now5_91535 = ({ const Value t223717 = global(NM(1028), SITE(140735)); invoke(t223717, NM(939), SITE(140736), nullptr, uint32_t(0)); }); Value n3_91536 = get(get(get(self, NM(1667), SITE(140737)), NM(337), SITE(140738)), NM(177), SITE(140739));
(void)({ const Value t223719 = self; Value t223718 = get(t223719, NM(3326), SITE(140740)); if (!truthy(t223718)) { t223718 = now5_91535; set(t223719, NM(3326), t223718, SITE(140741)); } t223718; });
if (!equal(n3_91536, get(self, NM(208), SITE(140742)))) {
{
(void)({ const Value t223720 = n3_91536; set(self, NM(208), t223720, SITE(140743)); t223720; });
(void)({ const Value t223721 = now5_91535; set(self, NM(3327), t223721, SITE(140744)); t223721; });
}
}
Value cars6_91537 = ({ const bool t223724 = !truthy(get(st4_91456, NM(790), SITE(140745))); t223724 ? Value(t223724) : ({ const Value t223722 = get(self, NM(979), SITE(140746)); ({ const Value t223723[] = {self, s2_91459}; invoke(t223722, NM(517), SITE(140747), t223723, uint32_t(2)); }); }); });
if ((((num(now5_91535) - num(get(self, NM(3326), SITE(140748)))) < 1200.0) && (!truthy(cars6_91537) || ({ double t223725 = (num(now5_91535) - num(get(self, NM(3327), SITE(140749)))); (t223725 < (truthy(n3_91536) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t223726 = false; set(self, NM(3324), Value(t223726), SITE(140750)); t223726; });
(void)({ const double t223727 = 0.0; set(self, NM(3326), Value(t223727), SITE(140751)); t223727; });
Value hor_91503 = ({ const Value t223728[] = {get(L3_91491, NM(274), SITE(140752))}; call(G.unit2_4111, undefined, t223728, uint32_t(1)); }); double F6_91504 = ((2.0 * num(f3_91488)) / num(w_91457)); Value roll4_91505 = ({ Value t223732 = ({ Value t223731 = ({ const Value t223729 = get(st4_91456, NM(544), SITE(140753)); truthy(t223729) ? t223729 : Value(0.0); }); add(t223731, Value((truthy(({ const bool t223730 = in__91469; !t223730 ? Value(t223730) : get(st4_91456, NM(790), SITE(140756)); })) ? (num(get(get(self, NM(979), SITE(140754)), NM(544), SITE(140755))) * 0.5) : 0.0))); }); add(t223732, (truthy(J4_91482) ? get(J4_91482, NM(544), SITE(140757)) : Value(0.0))); }); Value view10_91506 = ({ const Value t223733[] = {made(SHAPE(2157), {yaw_91489, pitch_91486, roll4_91505, Value(F6_91504), Value((num(w_91457) / num(h4_91458))), Value((1.0 - ((2.0 * hy2_91487) / num(h4_91458)))), Value((in__91469 ? 0.15 : 0.5))})}; call(G.lens3_6708, undefined, t223733, uint32_t(1)); }); double yh_91507 = (hy2_91487 + (std::tan(num(pitch_91486)) * num(f3_91488))); Value sunAz_91508 = get(get(get(K_91490, NM(321), SITE(140758)), NM(262), SITE(140759)), NM(327), SITE(140760)); Value white1_91509 = ({ const Value t223734[] = {({ const Value t223735 = L3_91491; ({ const Value t223736[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223735, NM(267), SITE(140761), t223736, uint32_t(1)); }); })}; call(G.unit2_4111, undefined, t223734, uint32_t(1)); }); Value M7_91510 = ({ const Value t223737[] = {get(W8_91463, NM(78), SITE(140762))}; call(G.marksOf_245, undefined, t223737, uint32_t(1)); }); Value road6_91511 = get(({ const Value t223738 = W8_91463; ({ const Value t223739[] = {s2_91459, get(st4_91456, NM(122), SITE(140763))}; invoke(t223738, NM(53), SITE(140764), t223739, uint32_t(2)); }); }), NM(412), SITE(140765)); Value kind3_91512 = (equal(road6_91511, TX(174)) ? TX(174) : (equal(road6_91511, TX(52)) ? TX(52) : TX(27))); Value dash_91513 = element(M7_91510, kind3_91512); double glowK_91514 = ({ double t223743 = (num(get(L3_91491, NM(1326), SITE(140766))) * 0.9); (t223743 + ({ double t223742 = (0.25 * num(({ const Value t223740 = get(L3_91491, NM(282), SITE(140767)); truthy(t223740) ? t223740 : Value(0.0); }))); (t223742 * (1.0 - num(({ const Value t223741[] = {get(K_91490, NM(323), SITE(140768)), Value(12.0), Value(40.0)}; call(G.ease_223, undefined, t223741, uint32_t(3)); })))); })); });
(void)({ const double t223744 = 0.0; set(gl_91460, NM(2624), Value(t223744), SITE(140769)); t223744; });
(void)({ const Value t223745 = null; set(gl_91460, NM(939), t223745, SITE(140770)); t223745; });
if (truthy(get(st4_91456, NM(790), SITE(140771)))) {
{
(void)({ const bool t223746 = (cock_91467 || (hood_91468 && !truthy(hd_91470->v))); set(self, NM(3311), Value(t223746), SITE(140772)); t223746; });
(void)({ const Value t223747 = self; ({ const Value t223748[] = {TX(13441), Value(function(w15579, "", 0, {K_91490, s2_91459, st4_91456, self}, 2))}; invoke(t223747, NM(301), SITE(140773), t223748, uint32_t(2)); }); });
}
} else {
(void)({ const double t223749 = 0.0; set(get(get(self, NM(979), SITE(140774)), NM(183), SITE(140775)), NM(54), Value(t223749), SITE(140776)); t223749; });
}
(void)({ const Value t223750 = get(self, NM(262), SITE(140777)); ({ const Value t223751[] = {self, K_91490, L3_91491, s2_91459, ({ const Value t223756 = ({ const Value t223752 = get(K_91490, NM(124), SITE(140778)); truthy(t223752) ? t223752 : get(here3_91492, NM(249), SITE(140779)); }); truthy(t223756) ? t223756 : ({ Value t223754; t223754 = ({ const Value t223755 = get(W8_91463, NM(1745), SITE(140780)); if (t223755.none()) goto L223753; get(t223755, NM(249), SITE(140781)); }); L223753: t223754; }); })}; invoke(t223750, NM(91), SITE(140782), t223751, uint32_t(5)); }); });
Value lamps3_91515 = ({ const Value t223757 = self; ({ const Value t223758[] = {K_91490, s2_91459, st4_91456, dt_91465, made(SHAPE(2158), {me_91473, side7_91472, Value(gr_91477)})}; invoke(t223757, NM(3329), SITE(140783), t223758, uint32_t(5)); }); });
(void)({ const Value t223759 = g_91461; ({ const Value t223760[] = {Value(0.0), Value(0.0), Value(PW2_91501), Value(PH2_91502)}; invoke(t223759, NM(3219), SITE(140784), t223760, uint32_t(4)); }); });
(void)({ const Value t223781 = ({ Obj* t223761 = object(17); t223761->put(NM(322), view10_91506); t223761->put(NM(204), ({ const Value t223762 = self; ({ const Value t223763[] = {L3_91491}; invoke(t223762, NM(3330), SITE(140785), t223763, uint32_t(1)); }); })); t223761->put(NM(3317), ({ const Value t223764 = self; ({ const Value t223765[] = {K_91490, L3_91491, here3_91492}; invoke(t223764, NM(889), SITE(140786), t223765, uint32_t(3)); }); })); t223761->put(NM(365), ({ Arr* t223766 = array(2); spread(t223766, hor_91503); t223766->push(Value(Jmax(30.0, num(visible_91496)))); Value{t223766}; })); t223761->put(NM(3271), ({ Arr* t223767 = array(2); spread(t223767, ({ const Value t223768[] = {({ const Value t223769 = get(L3_91491, NM(314), SITE(140787)); truthy(t223769) ? t223769 : get(L3_91491, NM(274), SITE(140788)); })}; call(G.unit2_4111, undefined, t223768, uint32_t(1)); })); t223767->push(Value((0.55 * num(get(L3_91491, NM(263), SITE(140789)))))); Value{t223767}; })); t223761->put(NM(314), listed({Value(std::sin(num(sunAz_91508))), Value((-std::cos(num(sunAz_91508)))), Value(glowK_91514), Value(0.0)})); t223761->put(NM(123), time_91464); t223761->put(NM(252), (truthy(get(W8_91463, NM(92), SITE(140799))) ? listed({Value(({ double t223774 = (truthy(({ Value t223771; t223771 = ({ const Value t223772 = get(W8_91463, NM(1745), SITE(140790)); if (t223772.none()) goto L223770; get(t223772, NM(249), SITE(140791)); }); L223770: t223771; })) ? 0.16 : 0.62); (t223774 * num(({ const Value t223773[] = {get(L3_91491, NM(203), SITE(140792)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t223773, uint32_t(3)); }))); })), Value(((num(get(get(W8_91463, NM(92), SITE(140793)), NM(77), SITE(140794))) - 40.0) - num(s2_91459))), Value((num(({ Value t223775 = get(get(W8_91463, NM(92), SITE(140795)), NM(77), SITE(140796)); add(t223775, get(get(W8_91463, NM(92), SITE(140797)), NM(75), SITE(140798))); })) - num(s2_91459)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t223761->put(NM(3274), white1_91509); t223761->put(NM(321), ({ const Value t223776[] = {({ const Value t223777 = L3_91491; ({ const Value t223778[] = {Value(0.0), Value(5.0)}; invoke(t223777, NM(321), SITE(140800), t223778, uint32_t(2)); }); })}; call(G.unit2_4111, undefined, t223776, uint32_t(1)); })); t223761->put(NM(13), ({ const Value t223779[] = {get(L3_91491, NM(13), SITE(140801))}; call(G.unit2_4111, undefined, t223779, uint32_t(1)); })); t223761->put(NM(231), ({ const Value t223780[] = {get(L3_91491, NM(231), SITE(140802))}; call(G.unit2_4111, undefined, t223780, uint32_t(1)); })); t223761->put(NM(276), Value(1.0)); t223761->put(NM(3270), Value(1.0)); t223761->put(NM(1785), Value(1.0)); copyInto(t223761, get(get(self, NM(262), SITE(140803)), NM(3291), SITE(140804))); copyInto(t223761, lamps3_91515); Value{t223761}; }); set(gl_91460, NM(3273), t223781, SITE(140805)); t223781; });
(void)({ const Value t223782 = null; set(gl_91460, NM(939), t223782, SITE(140806)); t223782; });
(void)({ Value t223784 = get(gl_91460, NM(3273), SITE(140809)); ({ const Value t223783 = get(get(gl_91460, NM(3273), SITE(140807)), NM(204), SITE(140808)); set(t223784, NM(3269), t223783, SITE(140810)); t223783; }); });
(void)({ const Value t223785 = get(self, NM(115), SITE(140811)); set(gl_91460, NM(2617), t223785, SITE(140812)); t223785; });
{
Value t_91538 = ({ const bool t223786 = hood_91468; !t223786 ? Value(t223786) : get(gl_91460, NM(3331), SITE(140813)); }); Value on13_91539 = ({ const Value t223789 = ({ const Value t223788 = t_91538; !truthy(t223788) ? t223788 : Value((({ Value t223787 = get(self, NM(115), SITE(140814)); (num(t223787) - num(get(t_91538, NM(53), SITE(140815)))); }) < 4.0)); }); !truthy(t223789) ? t223789 : Value(!truthy(get(self, NM(325), SITE(140816)))); });
(void)({ const Value t223790 = (truthy(on13_91539) ? listed({Value(1.0), Value((1.0 - ((yh_91507 - (0.004 * num(h4_91458))) / num(h4_91458)))), Value(Jmax(0.0, std::log2((PW2_91501 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_4117); set(self, NM(3332), t223790, SITE(140817)); t223790; });
if (truthy(on13_91539)) {
(void)({ const Value t223791 = gl_91460; ({ const Value t223792[] = {t_91538, Value(5.0)}; invoke(t223791, NM(919), SITE(140818), t223792, uint32_t(2)); }); });
}
}
(void)({ Value t223794; t223794 = ({ const Value t223795 = get(self, NM(325), SITE(140819)); if (t223795.none()) goto L223793; ({ const Value t223796[] = {get(gl_91460, NM(3273), SITE(140820)), K_91490, st4_91456, s2_91459}; invoke(t223795, NM(271), SITE(140821), t223796, uint32_t(4)); }); }); L223793: t223794; });
(void)({ const Value t223797 = g_91461; ({ Arr* t223798 = array(2); spread(t223798, hor_91503); t223798->push(Value(1.0)); const Value t223798r = invoke(t223797, NM(3296), SITE(140822), t223798->a, uint32_t(t223798->n)); keep(t223798); t223798r; }); });
(void)({ const Value t223799 = g_91461; ({ const Value t223800[] = {get(g_91461, NM(3220), SITE(140823))}; invoke(t223799, NM(3222), SITE(140824), t223800, uint32_t(1)); }); });
(void)({ const Value t223801 = g_91461; ({ const Value t223802[] = {Value(true)}; invoke(t223801, NM(1674), SITE(140825), t223802, uint32_t(1)); }); });
(void)({ const Value t223803 = g_91461; ({ const Value t223804[] = {Value(0.0)}; invoke(t223803, NM(3333), SITE(140826), t223804, uint32_t(1)); }); });
(void)({ const Value t223805 = g_91461; ({ const Value t223806[] = {Value(({ double t223808 = ({ Value t223807 = get(g_91461, NM(3301), SITE(140827)); double(i32(num(t223807)) | i32(num(get(g_91461, NM(3302), SITE(140828))))); }); double(i32(t223808) | i32(num(get(g_91461, NM(3334), SITE(140829))))); }))}; invoke(t223805, NM(178), SITE(140830), t223806, uint32_t(1)); }); });
(void)({ const Value t223809 = get(self, NM(321), SITE(140831)); ({ const Value t223810[] = {gl_91460, made(SHAPE(2159), {yaw_91489, f3_91488, w_91457, h4_91458, Value(yh_91507), roll4_91505, Value((1.0 - ((2.0 * hy2_91487) / num(h4_91458)))), hor_91503, Value((1.0 - num(({ const Value t223811[] = {visible_91496, Value(5000.0), Value(16000.0)}; call(G.ease_223, undefined, t223811, uint32_t(3)); })))), ({ const Value t223812[] = {visible_91496, Value(900.0), Value(4500.0)}; call(G.ease_223, undefined, t223812, uint32_t(3)); }), time_91464, get(L3_91491, NM(203), SITE(140832))})}; invoke(t223809, NM(307), SITE(140833), t223810, uint32_t(2)); }); });
(void)({ const Value t223813 = g_91461; ({ const Value t223814[] = {get(g_91461, NM(1672), SITE(140834))}; invoke(t223813, NM(1673), SITE(140835), t223814, uint32_t(1)); }); });
(void)({ const Value t223815 = g_91461; ({ const Value t223816[] = {get(g_91461, NM(3233), SITE(140836)), get(g_91461, NM(3234), SITE(140837))}; invoke(t223815, NM(3279), SITE(140838), t223816, uint32_t(2)); }); });
Value buried_91516 = ({ const Value t223818 = ({ const Value t223817 = get(K_91490, NM(124), SITE(140839)); !truthy(t223817) ? t223817 : get(here3_91492, NM(453), SITE(140840)); }); !truthy(t223818) ? t223818 : Value(((num(get(get(here3_91492, NM(453), SITE(140841)), NM(75), SITE(140842))) - num(s2_91459)) > 700.0)); });
(void)({ const Value t223819 = g_91461; ({ const Value t223820[] = {get(g_91461, NM(3223), SITE(140843))}; invoke(t223819, NM(1673), SITE(140844), t223820, uint32_t(1)); }); });
(void)({ const Value t223821 = g_91461; ({ const Value t223822[] = {get(g_91461, NM(3293), SITE(140845))}; invoke(t223821, NM(3294), SITE(140846), t223822, uint32_t(1)); }); });
(void)({ const Value t223823 = g_91461; ({ const Value t223824[] = {get(g_91461, NM(1672), SITE(140847))}; invoke(t223823, NM(3222), SITE(140848), t223824, uint32_t(1)); }); });
Value O2_91517 = Value(function(w15580, "O2", 1, {ex_91483, ey_91484, ez_91485}, 2));
(void)({ const Value t223825 = gl_91460; ({ const Value t223826[] = {TX(1763), made(SHAPE(2160), {view10_91506})}; invoke(t223825, NM(599), SITE(140849), t223826, uint32_t(2)); }); });
Value near13_91518 = ({ const Value t223831 = ({ const Value t223829 = ({ Arr* t223827 = array(1); spread(t223827, ({ const Value t223828 = get(sc_91498, NM(197), SITE(140850)); invoke(t223828, NM(1296), SITE(140851), nullptr, uint32_t(0)); })); Value{t223827}; }); ({ const Value t223830[] = {Value(function(w15581, "", 1, {s2_91459, back5_91471}, 2))}; invoke(t223829, NM(52), SITE(140852), t223830, uint32_t(1)); }); }); ({ const Value t223832[] = {Value(function(w15582, "", 2, {}, 2))}; invoke(t223831, NM(67), SITE(140853), t223832, uint32_t(1)); }); }); Value wide4_91519 = Value(array()); Value once3_91520 = ({ const Value t223833 = get(sc_91498, NM(1273), SITE(140854)); truthy(t223833) ? t223833 : get(st4_91456, NM(523), SITE(140855)); });
for (Walk t223834(({ const Value t223835 = get(sc_91498, NM(197), SITE(140856)); invoke(t223835, NM(1296), SITE(140857), nullptr, uint32_t(0)); })); t223834.next();) { Value q2_91544 = t223834.now();
(void)({ const double t223836 = 1.0; set(q2_91544, NM(1785), Value(t223836), SITE(140858)); t223836; });
}
for (Walk t223837(({ const Value t223838 = get(sc_91498, NM(299), SITE(140859)); invoke(t223838, NM(1296), SITE(140860), nullptr, uint32_t(0)); })); t223837.next();) { Value q2_91545 = t223837.now();
{
bool all6_91546 = true;
{ double k_91548 = 0.0;
for (; ({ double t223841 = k_91548; (t223841 < ({ double t223840 = G.DEEP3_3562; (t223840 / G.PIECE_3560); })); }); (k_91548 = (k_91548 + 1.0))) {
if ((!truthy(({ const Value t223842 = get(sc_91498, NM(197), SITE(140861)); ({ const Value t223843[] = {Value(({ double t223846 = ({ double t223845 = ({ Value t223844 = get(q2_91545, NM(135), SITE(140862)); (num(t223844) * G.DEEP3_3562); }); (t223845 / G.PIECE_3560); }); (t223846 + k_91548); }))}; invoke(t223842, NM(57), SITE(140863), t223843, uint32_t(1)); }); })) && ({ double t223851 = ({ double t223850 = (({ double t223849 = ({ double t223848 = ({ Value t223847 = get(q2_91545, NM(135), SITE(140864)); (num(t223847) * G.DEEP3_3562); }); (t223848 / G.PIECE_3560); }); (t223849 + k_91548); }) + 1.0); (t223850 * G.PIECE_3560); }); (t223851 > (num(s2_91459) - 40.0)); }))) {
(void)(all6_91546 = false);
}
} }
(void)({ const Value t223853 = q2_91545; Value t223852 = get(t223853, NM(1204), SITE(140865)); if (t223852.none()) { t223852 = (truthy(once3_91520) ? Value((-9.0)) : time_91464); set(t223853, NM(1204), t223852, SITE(140866)); } t223852; });
if (all6_91546) {
(void)({ const Value t223855 = q2_91545; Value t223854 = get(t223855, NM(928), SITE(140867)); if (t223854.none()) { t223854 = (truthy(once3_91520) ? Value((-9.0)) : time_91464); set(t223855, NM(928), t223854, SITE(140868)); } t223854; });
} else {
if ((({ Value t223856 = get(q2_91545, NM(928), SITE(140869)); !equal(t223856, ({ 0.0; undefined; })); }) && !truthy(get(q2_91545, NM(385), SITE(140870))))) {
{
(void)({ const Value t223857 = ({ 0.0; undefined; }); set(q2_91545, NM(928), t223857, SITE(140871)); t223857; });
(void)({ const double t223858 = (-9.0); set(q2_91545, NM(1204), Value(t223858), SITE(140872)); t223858; });
}
}
}
Value f4_91547 = (({ Value t223860 = get(q2_91545, NM(928), SITE(140874)); equal(t223860, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t223859[] = {Value(((num(time_91464) - num(get(q2_91545, NM(928), SITE(140873)))) / 1.2))}; call(G.clamp4_220, undefined, t223859, uint32_t(1)); }));
if (less(f4_91547, Value(1.0), 3)) {
{
if (truthy(get(q2_91545, NM(385), SITE(140875)))) {
(void)({ const Value t223861 = get(sc_91498, NM(299), SITE(140876)); ({ const Value t223862[] = {get(q2_91545, NM(135), SITE(140877))}; invoke(t223861, NM(496), SITE(140878), t223862, uint32_t(1)); }); });
}
continue;
}
}
{ double k_91549 = 0.0;
for (; ({ double t223865 = k_91549; (t223865 < ({ double t223864 = G.DEEP3_3562; (t223864 / G.PIECE_3560); })); }); (k_91549 = (k_91549 + 1.0))) {
{
Value n3_91550 = ({ const Value t223866 = get(sc_91498, NM(197), SITE(140879)); ({ const Value t223867[] = {Value(({ double t223870 = ({ double t223869 = ({ Value t223868 = get(q2_91545, NM(135), SITE(140880)); (num(t223868) * G.DEEP3_3562); }); (t223869 / G.PIECE_3560); }); (t223870 + k_91549); }))}; invoke(t223866, NM(176), SITE(140881), t223867, uint32_t(1)); }); });
if (truthy(n3_91550)) {
(void)({ const Value t223871 = f4_91547; set(n3_91550, NM(1785), t223871, SITE(140882)); t223871; });
}
}
} }
(void)({ const Value t223874 = (less(f4_91547, Value(0.0), 1) ? Value((-num(f4_91547))) : (({ Value t223873 = get(q2_91545, NM(928), SITE(140884)); !equal(t223873, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t223872[] = {Value(((num(time_91464) - num(get(q2_91545, NM(1204), SITE(140883)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_220, undefined, t223872, uint32_t(3)); }))); set(q2_91545, NM(1785), t223874, SITE(140885)); t223874; });
(void)({ const Value t223875 = wide4_91519; ({ const Value t223876[] = {q2_91545}; invoke(t223875, NM(2), SITE(140886), t223876, uint32_t(1)); }); });
}
}
(void)({ const bool t223877 = false; set(sc_91498, NM(1273), Value(t223877), SITE(140887)); t223877; });
Value wood4_91521 = ({ const Value t223882 = ({ const Value t223880 = ({ Arr* t223878 = array(1); spread(t223878, ({ const Value t223879 = get(sc_91498, NM(621), SITE(140888)); invoke(t223879, NM(1296), SITE(140889), nullptr, uint32_t(0)); })); Value{t223878}; }); ({ const Value t223881[] = {Value(function(w15583, "", 1, {s2_91459, back5_91471}, 2))}; invoke(t223880, NM(52), SITE(140890), t223881, uint32_t(1)); }); }); ({ const Value t223883[] = {Value(function(w15584, "", 2, {}, 2))}; invoke(t223882, NM(67), SITE(140891), t223883, uint32_t(1)); }); });
{ Value i_91554 = lengthOf(near13_91518, SITE(140892));
for (; truthy(({ const double t223885 = num(i_91554); i_91554 = Value((t223885 - 1.0)); t223885; })); ) {
{
Value q2_91555 = element(near13_91518, i_91554);
(void)({ const Value t223886 = gl_91460; ({ const Value t223887[] = {TX(2491), f15580(q2_91555, ex_91483, ey_91484, ez_91485)}; invoke(t223886, NM(179), SITE(140893), t223887, uint32_t(2)); }); });
(void)({ const Value t223888 = gl_91460; ({ const Value t223889[] = {TX(2490), get(q2_91555, NM(1785), SITE(140894))}; invoke(t223888, NM(179), SITE(140895), t223889, uint32_t(2)); }); });
(void)({ const Value t223890 = gl_91460; ({ const Value t223891[] = {get(q2_91555, NM(78), SITE(140896))}; invoke(t223890, NM(307), SITE(140897), t223891, uint32_t(1)); }); });
for (Walk t223892(get(q2_91555, NM(440), SITE(140898))); t223892.next();) { Value i2_91556 = t223892.now();
if (truthy(({ Value t223894; t223894 = ({ const Value t223895 = i2_91556; if (t223895.none()) goto L223893; get(t223895, NM(253), SITE(140899)); }); L223893: t223894; }))) {
(void)({ const Value t223896 = gl_91460; ({ const Value t223897[] = {get(i2_91556, NM(253), SITE(140900))}; invoke(t223896, NM(307), SITE(140901), t223897, uint32_t(1)); }); });
}
}
}
} }
for (Walk t223898(wide4_91519); t223898.next();) { Value q2_91557 = t223898.now();
{
(void)({ const Value t223899 = gl_91460; ({ const Value t223900[] = {TX(2491), f15580(q2_91557, ex_91483, ey_91484, ez_91485)}; invoke(t223899, NM(179), SITE(140902), t223900, uint32_t(2)); }); });
(void)({ const Value t223901 = gl_91460; ({ const Value t223902[] = {TX(2490), get(q2_91557, NM(1785), SITE(140903))}; invoke(t223901, NM(179), SITE(140904), t223902, uint32_t(2)); }); });
(void)({ const Value t223903 = gl_91460; ({ const Value t223904[] = {get(q2_91557, NM(78), SITE(140905))}; invoke(t223903, NM(307), SITE(140906), t223904, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(325), SITE(140907)))) {
(void)({ const Value t223905 = self; ({ const Value t223906[] = {TX(1577), Value(function(w15585, "", 0, {st4_91456, s2_91459, time_91464, self}, 2))}; invoke(t223905, NM(301), SITE(140908), t223906, uint32_t(2)); }); });
}
if (truthy(({ const bool t223909 = (!truthy(get(W8_91463, NM(92), SITE(140909))) && !truthy(get(self, NM(325), SITE(140910)))); !t223909 ? Value(t223909) : ({ const Value t223907 = self; ({ const Value t223908[] = {TX(13442), Value(function(w15586, "", 0, {K_91490, s2_91459, time_91464, self}, 2))}; invoke(t223907, NM(301), SITE(140911), t223908, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t223910 = gl_91460; ({ const Value t223911[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t223910, NM(179), SITE(140912), t223911, uint32_t(2)); }); });
(void)({ const Value t223912 = gl_91460; ({ const Value t223913[] = {TX(2490), Value(1.0)}; invoke(t223912, NM(179), SITE(140913), t223913, uint32_t(2)); }); });
(void)({ const Value t223914 = gl_91460; ({ const Value t223915[] = {TX(1763), get(get(get(self, NM(3303), SITE(140914)), NM(171), SITE(140915)), NM(181), SITE(140916)), Value((num(get(get(get(self, NM(3303), SITE(140917)), NM(171), SITE(140918)), NM(115), SITE(140919))) * 6.0))}; invoke(t223914, NM(790), SITE(140920), t223915, uint32_t(3)); }); });
}
}
(void)({ const Value t223916 = gl_91460; ({ const Value t223917[] = {TX(2787), made(SHAPE(2161), {({ Value t223919 = G.NAMED_4112; element(t223919, (equal(kind3_91512, TX(52)) ? ({ const Value t223918 = get(M7_91510, NM(1304), SITE(140921)); truthy(t223918) ? t223918 : get(M7_91510, NM(553), SITE(140922)); }) : get(M7_91510, NM(553), SITE(140923)))); }), ({ Value t223923 = G.NAMED_4112; element(t223923, ({ const Value t223922 = ({ const Value t223921 = ({ const bool t223920 = equal(kind3_91512, TX(52)); !t223920 ? Value(t223920) : get(M7_91510, NM(1304), SITE(140924)); }); truthy(t223921) ? t223921 : get(M7_91510, NM(978), SITE(140925)); }); truthy(t223922) ? t223922 : get(M7_91510, NM(553), SITE(140926)); })); }), Value((truthy(get(M7_91510, NM(1303), SITE(140927))) ? 1.0 : 0.0)), ({ Value t223924 = G.NAMED_4112; element(t223924, get(M7_91510, NM(187), SITE(140928))); }), listed({element(dash_91513, 0.0), element(dash_91513, 1.0), element(dash_91513, 0.0), element(dash_91513, 1.0)}), wet__91497, Value((num(tar__91495) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t223916, NM(599), SITE(140929), t223917, uint32_t(2)); }); });
for (Walk t223925(({ Arr* t223926 = array(2); spread(t223926, near13_91518); spread(t223926, wide4_91519); Value{t223926}; })); t223925.next();) { Value q2_91558 = t223925.now();
{
(void)({ const Value t223927 = gl_91460; ({ const Value t223928[] = {TX(2491), f15580(q2_91558, ex_91483, ey_91484, ez_91485)}; invoke(t223927, NM(179), SITE(140930), t223928, uint32_t(2)); }); });
(void)({ const Value t223929 = gl_91460; ({ const Value t223930[] = {TX(2490), get(q2_91558, NM(1785), SITE(140931))}; invoke(t223929, NM(179), SITE(140932), t223930, uint32_t(2)); }); });
if (truthy(get(q2_91558, NM(412), SITE(140933)))) {
(void)({ const Value t223931 = gl_91460; ({ const Value t223932[] = {get(q2_91558, NM(412), SITE(140934))}; invoke(t223931, NM(307), SITE(140935), t223932, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223933 = g_91461; ({ const Value t223934[] = {get(g_91461, NM(1672), SITE(140936))}; invoke(t223933, NM(1673), SITE(140937), t223934, uint32_t(1)); }); });
{
double cover3_91559 = (1.0 - (0.9 * num(({ const Value t223935[] = {Value(((num(tar__91495) * 1.4) - 0.2))}; call(G.clamp4_220, undefined, t223935, uint32_t(1)); }))));
if ((cover3_91559 > 0.1)) {
{
(void)({ const Value t223936 = g_91461; ({ const Value t223937[] = {get(g_91461, NM(3338), SITE(140938)), get(g_91461, NM(3339), SITE(140939)), get(g_91461, NM(3235), SITE(140940)), get(g_91461, NM(3233), SITE(140941))}; invoke(t223936, NM(3236), SITE(140942), t223937, uint32_t(4)); }); });
(void)({ const Value t223938 = g_91461; ({ const Value t223939[] = {Value(false)}; invoke(t223938, NM(1674), SITE(140943), t223939, uint32_t(1)); }); });
(void)({ const Value t223940 = g_91461; ({ const Value t223941[] = {get(g_91461, NM(3340), SITE(140944))}; invoke(t223940, NM(1673), SITE(140945), t223941, uint32_t(1)); }); });
(void)({ const Value t223942 = g_91461; ({ const Value t223943[] = {Value((-1.0)), Value((-2.0))}; invoke(t223942, NM(3341), SITE(140946), t223943, uint32_t(2)); }); });
double run9_91560 = (num(({ const Value t223944 = get(st4_91456, NM(167), SITE(140947)); truthy(t223944) ? t223944 : Value(0.0); })) * 0.01);
(void)({ const Value t223945 = gl_91460; ({ const Value t223946[] = {TX(8804), made(SHAPE(2162), {listed({Value((1.0 / (num(f3_91488) * num(dpr2_91500)))), Value((std::sin(num(get(me_91473, NM(95), SITE(140948)))) * run9_91560)), Value(((-std::cos(num(get(me_91473, NM(95), SITE(140949))))) * run9_91560)), Value((3.912 / Jmax(30.0, num(visible_91496))))}), Value(cover3_91559)})}; invoke(t223945, NM(599), SITE(140950), t223946, uint32_t(2)); }); });
for (Walk t223947(near13_91518); t223947.next();) { Value q2_91561 = t223947.now();
if (truthy(({ const Value t223949 = get(q2_91561, NM(2395), SITE(140951)); !truthy(t223949) ? t223949 : Value(({ Value t223948 = get(q2_91561, NM(77), SITE(140952)); less(t223948, add(s2_91459, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t223950 = gl_91460; ({ const Value t223951[] = {TX(2491), f15580(q2_91561, ex_91483, ey_91484, ez_91485)}; invoke(t223950, NM(179), SITE(140953), t223951, uint32_t(2)); }); });
(void)({ const Value t223952 = gl_91460; ({ const Value t223953[] = {get(q2_91561, NM(2395), SITE(140954))}; invoke(t223952, NM(307), SITE(140955), t223953, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223954 = g_91461; ({ const Value t223955[] = {get(g_91461, NM(3340), SITE(140956))}; invoke(t223954, NM(3222), SITE(140957), t223955, uint32_t(1)); }); });
(void)({ const Value t223956 = g_91461; ({ const Value t223957[] = {Value(true)}; invoke(t223956, NM(1674), SITE(140958), t223957, uint32_t(1)); }); });
(void)({ const Value t223958 = g_91461; ({ const Value t223959[] = {get(g_91461, NM(3233), SITE(140959)), get(g_91461, NM(3234), SITE(140960))}; invoke(t223958, NM(3279), SITE(140961), t223959, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_91463, NM(92), SITE(140962)))) {
{
(void)f4197(self, st4_91456);
(void)({ const Value t223960 = self; ({ const Value t223961[] = {TX(13443), Value(function(w15587, "", 0, {st4_91456, self}, 2))}; invoke(t223960, NM(301), SITE(140963), t223961, uint32_t(2)); }); });
(void)({ const Value t223962 = self; ({ const Value t223963[] = {TX(13444), Value(function(w15588, "", 0, {st4_91456, self}, 2))}; invoke(t223962, NM(301), SITE(140964), t223963, uint32_t(2)); }); });
(void)f4202(self, st4_91456);
}
}
for (Walk t223964(({ const Value t223966 = get(st4_91456, NM(3343), SITE(140965)); truthy(t223966) ? t223966 : Value(array()); })); t223964.next();) { const Value t223965 = listOf(t223964.now()); Value w2_91562 = element(t223965, 0.0); Value q2_91563 = element(t223965, 1.0);
(void)({ const Value t223967 = w2_91562; ({ const Value t223968[] = {self, q2_91563, L3_91491, Value((((num(s2_91459) - num(get(q2_91563, NM(53), SITE(140966)))) - num(back5_91471)) - 3.0))}; invoke(t223967, NM(1012), SITE(140967), t223968, uint32_t(4)); }); });
}
(void)({ const Value t223969 = self; ({ const Value t223970[] = {near13_91518, (truthy(buried_91516) ? Value(array()) : ({ const Value t223973 = ({ Arr* t223971 = array(1); spread(t223971, ({ const Value t223972 = get(sc_91498, NM(337), SITE(140968)); invoke(t223972, NM(1296), SITE(140969), nullptr, uint32_t(0)); })); Value{t223971}; }); ({ const Value t223974[] = {Value(function(w15589, "", 1, {s2_91459}, 2))}; invoke(t223973, NM(52), SITE(140970), t223974, uint32_t(1)); }); })), K_91490, L3_91491, lit6_91499, O2_91517, Value((G.SEE2_3561 * 0.98)), get(self, NM(325), SITE(140971))}; invoke(t223969, NM(976), SITE(140972), t223970, uint32_t(8)); }); });
if (truthy(get(st4_91456, NM(790), SITE(140973)))) {
(void)({ const Value t223975 = self; ({ const Value t223976[] = {TX(13445), Value(function(w15590, "", 0, {K_91490, L3_91491, self}, 2))}; invoke(t223975, NM(301), SITE(140974), t223976, uint32_t(2)); }); });
}
for (Walk t223977(({ const Value t223979 = get(st4_91456, NM(3343), SITE(140975)); truthy(t223979) ? t223979 : Value(array()); })); t223977.next();) { const Value t223978 = listOf(t223977.now()); Value w2_91565 = element(t223978, 0.0); Value q2_91566 = element(t223978, 1.0);
(void)({ const Value t223980 = w2_91565; ({ const Value t223981[] = {self, q2_91566}; invoke(t223980, NM(2951), SITE(140976), t223981, uint32_t(2)); }); });
}
(void)({ const Value t223982 = g_91461; ({ const Value t223983[] = {get(g_91461, NM(1672), SITE(140977))}; invoke(t223982, NM(1673), SITE(140978), t223983, uint32_t(1)); }); });
(void)({ const Value t223984 = get(K_91490, NM(124), SITE(140979)); set(self, NM(3344), t223984, SITE(140980)); t223984; });
(void)({ const Value t223985 = Value(array()); set(self, NM(461), t223985, SITE(140981)); t223985; });
{
Value on13_91567 = ({ const Value t223986[] = {get(L3_91491, NM(203), SITE(140982)), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t223986, uint32_t(3)); });
if (less(on13_91567, Value(0.02), 1)) {
{
for (Walk t223987(near13_91518); t223987.next();) { Value q2_91568 = t223987.now();
if (((num(get(q2_91568, NM(77), SITE(140983))) - num(s2_91459)) < 260.0)) {
{
for (Walk t223988(get(q2_91568, NM(258), SITE(140984))); t223988.next();) { Value l_91569 = t223988.now();
if (truthy(get(l_91569, NM(1676), SITE(140985)))) {
(void)({ const Value t223989 = get(self, NM(461), SITE(140986)); ({ const Value t223990[] = {listed({Value((num(({ Value t223991 = element(get(l_91569, NM(221), SITE(140987)), 0.0); add(t223991, get(q2_91568, NM(7), SITE(140988))); })) - num(ex_91483))), Value((num(({ Value t223992 = element(get(l_91569, NM(221), SITE(140989)), 1.0); add(t223992, get(q2_91568, NM(8), SITE(140990))); })) - num(ey_91484))), Value((num(({ Value t223993 = element(get(l_91569, NM(221), SITE(140991)), 2.0); add(t223993, get(q2_91568, NM(108), SITE(140992))); })) - num(ez_91485))), Value(({ double t223995 = (num(on13_91567) * Jmin(1.0, (num(get(l_91569, NM(95), SITE(140993))) / 0.7))); (t223995 * num(({ const Value t223994 = get(l_91569, NM(135), SITE(140994)); !t223994.none() ? t223994 : Value(1.0); }))); })), get(l_91569, NM(128), SITE(140995))})}; invoke(t223989, NM(2), SITE(140996), t223990, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t223996 = self; ({ const Value t223997[] = {s2_91459}; invoke(t223996, NM(2198), SITE(140997), t223997, uint32_t(1)); }); });
if (truthy(get(st4_91456, NM(1034), SITE(140998)))) {
{
Value q2_91570 = ({ const Value t223998 = T4_91462; ({ const Value t223999[] = {s2_91459, Value(object())}; invoke(t223998, NM(53), SITE(140999), t223999, uint32_t(2)); }); });
(void)({ const Value t224000 = self; ({ const Value t224001[] = {get(get(st4_91456, NM(1034), SITE(141000)), NM(537), SITE(141001)), listed({({ Value t224002 = get(q2_91570, NM(7), SITE(141002)); add(t224002, Value((std::cos(num(get(q2_91570, NM(95), SITE(141003)))) * num(side7_91472)))); }), get(q2_91570, NM(8), SITE(141004)), ({ Value t224003 = get(q2_91570, NM(108), SITE(141005)); add(t224003, Value((std::sin(num(get(q2_91570, NM(95), SITE(141006)))) * num(side7_91472)))); })}), ({ Value t224005 = get(q2_91570, NM(95), SITE(141007)); add(t224005, ({ const Value t224004 = get(get(st4_91456, NM(1034), SITE(141008)), NM(95), SITE(141009)); truthy(t224004) ? t224004 : Value(0.0); })); }), Value(std::atan(gr_91477)), Value(0.0), listed({get(K_91490, NM(1314), SITE(141010)), ({ const Value t224006 = get(get(st4_91456, NM(1034), SITE(141011)), NM(535), SITE(141012)); truthy(t224006) ? t224006 : Value(0.0); }), get(K_91490, NM(1314), SITE(141013))}), K_91490, L3_91491}; invoke(t224000, NM(6), SITE(141014), t224001, uint32_t(8)); }); });
}
}
(void)({ const Value t224007 = gl_91460; ({ const Value t224008[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t224007, NM(599), SITE(141015), t224008, uint32_t(2)); }); });

bool glowing_91523 = less(get(L3_91491, NM(203), SITE(141016)), Value(0.03), 1);
if (!truthy(buried_91516)) {
{
(void)f15593(Value(function(w15594, "", 1, {gl_91460, sc_91498, s2_91459, eye4_91481, lit6_91499, self}, 2)), glowing_91523, g_91461);
(void)({ const Value t224009 = gl_91460; ({ const Value t224010[] = {TX(508), listed({Value(0.0), Value(0.0)})}; invoke(t224009, NM(179), SITE(141017), t224010, uint32_t(2)); }); });
}
}
(void)({ const Value t224011 = gl_91460; ({ const Value t224012[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224011, NM(179), SITE(141018), t224012, uint32_t(2)); }); });
(void)({ const Value t224013 = gl_91460; ({ const Value t224014[] = {TX(13400), listed({Value(1.0), Value(0.0), Value((G.TREES3_3565 * 0.96)), Value(0.0)})}; invoke(t224013, NM(179), SITE(141019), t224014, uint32_t(2)); }); });
if (truthy(get(sc_91498, NM(2636), SITE(141020)))) {
{
(void)({ const Value t224015 = gl_91460; ({ const Value t224016[] = {({ const Value t224017 = get(sc_91498, NM(1321), SITE(141021)); ({ const Value t224018[] = {get(sc_91498, NM(2636), SITE(141022))}; invoke(t224017, NM(176), SITE(141023), t224018, uint32_t(1)); }); })}; invoke(t224015, NM(919), SITE(141024), t224016, uint32_t(1)); }); });
for (Walk t224019(wood4_91521); t224019.next();) { Value q2_91581 = t224019.now();
{
(void)({ const Value t224020 = g_91461; ({ const Value t224021[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_91581, NM(77), SITE(141025))) - num(s2_91459)) < 160.0))}; invoke(t224020, NM(3345), SITE(141026), t224021, uint32_t(4)); }); });
(void)({ const Value t224022 = gl_91460; ({ const Value t224023[] = {TX(2491), f15580(q2_91581, ex_91483, ey_91484, ez_91485)}; invoke(t224022, NM(179), SITE(141027), t224023, uint32_t(2)); }); });
(void)({ const Value t224024 = gl_91460; ({ const Value t224025[] = {get(q2_91581, NM(219), SITE(141028))}; invoke(t224024, NM(307), SITE(141029), t224025, uint32_t(1)); }); });
}
}
(void)({ const Value t224026 = g_91461; ({ const Value t224027[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224026, NM(3345), SITE(141030), t224027, uint32_t(4)); }); });
}
}
(void)({ Value t224029; t224029 = ({ const Value t224030 = get(self, NM(325), SITE(141031)); if (t224030.none()) goto L224028; ({ const Value t224031[] = {near13_91518, wide4_91519, O2_91517}; invoke(t224030, NM(337), SITE(141032), t224031, uint32_t(3)); }); }); L224028: t224029; });
if (truthy(get(self, NM(325), SITE(141033)))) {
{
(void)({ const Value t224032 = gl_91460; ({ const Value t224033[] = {TX(2420)}; invoke(t224032, NM(599), SITE(141034), t224033, uint32_t(1)); }); });
(void)({ const Value t224034 = gl_91460; ({ const Value t224035[] = {TX(13400), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)})}; invoke(t224034, NM(179), SITE(141035), t224035, uint32_t(2)); }); });
}
}
(void)f15593(Value(function(w15597, "", 1, {gl_91460, near13_91518, s2_91459, O2_91517, lit6_91499, ex_91483, ey_91484, ez_91485}, 2)), glowing_91523, g_91461);
(void)({ const Value t224036 = gl_91460; ({ const Value t224037[] = {TX(13400), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)})}; invoke(t224036, NM(179), SITE(141036), t224037, uint32_t(2)); }); });
(void)({ Value t224039; t224039 = ({ const Value t224040 = get(self, NM(325), SITE(141037)); if (t224040.none()) goto L224038; ({ const Value t224041[] = {near13_91518, wide4_91519, O2_91517}; invoke(t224040, NM(3346), SITE(141038), t224041, uint32_t(3)); }); }); L224038: t224039; });
(void)({ const Value t224042 = gl_91460; ({ const Value t224043[] = {TX(2420)}; invoke(t224042, NM(599), SITE(141039), t224043, uint32_t(1)); }); });
if (truthy(({ const Value t224044 = get(st4_91456, NM(790), SITE(141040)); !truthy(t224044) ? t224044 : Value(!truthy(get(W8_91463, NM(92), SITE(141041)))); }))) {
{
(void)({ const Value t224045 = gl_91460; ({ const Value t224046[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224045, NM(179), SITE(141042), t224046, uint32_t(2)); }); });
Value yard4_91587 = ({ const Value t224049 = ({ const Value t224047 = self; ({ const Value t224048[] = {TX(2848), Value(function(w15599, "", 0, {K_91490, st4_91456, s2_91459, self}, 2))}; invoke(t224047, NM(301), SITE(141043), t224048, uint32_t(2)); }); }); truthy(t224049) ? t224049 : Value(array()); }); Value alive2_91588 = ({ const Value t224052 = ({ const Value t224050 = self; ({ const Value t224051[] = {TX(4084), Value(function(w15600, "", 0, {K_91490, st4_91456, s2_91459, self}, 2))}; invoke(t224050, NM(301), SITE(141044), t224051, uint32_t(2)); }); }); truthy(t224052) ? t224052 : Value(array()); });
(void)({ const Value t224053 = self; ({ const Value t224054[] = {TX(1860), Value(function(w15601, "", 0, {K_91490, s2_91459, yard4_91587, alive2_91588, self}, 2))}; invoke(t224053, NM(301), SITE(141045), t224054, uint32_t(2)); }); });
(void)({ const Value t224055 = self; ({ const Value t224056[] = {TX(1816), Value(function(w15602, "", 0, {K_91490, st4_91456, s2_91459, self}, 2))}; invoke(t224055, NM(301), SITE(141046), t224056, uint32_t(2)); }); });
(void)({ const Value t224057 = self; ({ const Value t224058[] = {TX(13446), Value(function(w15603, "", 0, {st4_91456, lit6_91499, self}, 2))}; invoke(t224057, NM(301), SITE(141047), t224058, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t224062 = get(st4_91456, NM(790), SITE(141048)); !truthy(t224062) ? t224062 : ({ Value t224060; t224060 = ({ const Value t224061 = get(st4_91456, NM(92), SITE(141049)); if (t224061.none()) goto L224059; get(t224061, NM(1035), SITE(141050)); }); L224059: t224060; }); }))) {
{
(void)({ const Value t224063 = gl_91460; ({ const Value t224064[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224063, NM(179), SITE(141051), t224064, uint32_t(2)); }); });
(void)({ const Value t224065 = self; ({ const Value t224066[] = {TX(13447), Value(function(w15604, "", 0, {st4_91456, K_91490, L3_91491, self}, 2))}; invoke(t224065, NM(301), SITE(141052), t224066, uint32_t(2)); }); });
(void)({ const Value t224067 = self; ({ const Value t224068[] = {TX(1068), Value(function(w15605, "", 0, {st4_91456, self}, 2))}; invoke(t224067, NM(301), SITE(141053), t224068, uint32_t(2)); }); });
}
}
Value fwd_91525 = listed({Value(std::sin(num(get(me_91473, NM(95), SITE(141054))))), Value(0.0), Value((-std::cos(num(get(me_91473, NM(95), SITE(141055))))))}); Value rgt_91526 = listed({Value(std::cos(num(get(me_91473, NM(95), SITE(141056))))), Value(0.0), Value(std::sin(num(get(me_91473, NM(95), SITE(141057)))))}); double gust2_91527 = (truthy(get(here3_91492, NM(453), SITE(141059))) ? 0.0 : (truthy(get(here3_91492, NM(249), SITE(141058))) ? 0.5 : 1.0)); Value wind_91528 = ({ const Value t224069 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t224070[] = {Value(function(w15606, "", 1, {Value(gust2_91527), here3_91492, fwd_91525, rgt_91526}, 2))}; invoke(t224069, NM(16), SITE(141060), t224070, uint32_t(1)); }); }); Value v_91529 = ({ const Value t224071 = get(st4_91456, NM(167), SITE(141061)); truthy(t224071) ? t224071 : Value(0.0); });
(void)({ const Value t224072 = gl_91460; ({ const Value t224073[] = {TX(1742), made(SHAPE(2163), {Value(0.0), Value(150.0), ({ const Value t224074 = wind_91528; ({ const Value t224075[] = {Value(function(w15607, "", 1, {}, 2))}; invoke(t224074, NM(16), SITE(141062), t224075, uint32_t(1)); }); })})}; invoke(t224072, NM(599), SITE(141063), t224073, uint32_t(2)); }); });
for (Walk t224076(near13_91518); t224076.next();) { Value q2_91591 = t224076.now();
if (truthy(({ const Value t224078 = get(q2_91591, NM(833), SITE(141064)); !truthy(t224078) ? t224078 : Value(({ Value t224077 = get(q2_91591, NM(77), SITE(141065)); less(t224077, add(s2_91459, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t224079 = gl_91460; ({ const Value t224080[] = {get(q2_91591, NM(3265), SITE(141066))}; invoke(t224079, NM(919), SITE(141067), t224080, uint32_t(1)); }); });
(void)({ const Value t224081 = gl_91460; ({ const Value t224082[] = {TX(2491), f15580(q2_91591, ex_91483, ey_91484, ez_91485)}; invoke(t224081, NM(179), SITE(141068), t224082, uint32_t(2)); }); });
(void)({ const Value t224083 = gl_91460; ({ const Value t224084[] = {get(q2_91591, NM(833), SITE(141069))}; invoke(t224083, NM(307), SITE(141070), t224084, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_91463, NM(92), SITE(141071)))) {
{
(void)({ const Value t224085 = gl_91460; ({ const Value t224086[] = {TX(2483), made(SHAPE(2164), {Value(0.0), ({ const Value t224090 = ({ Value t224088; t224088 = ({ const Value t224089 = get(st4_91456, NM(92), SITE(141072)); if (t224089.none()) goto L224087; get(t224089, NM(1104), SITE(141073)); }); L224087: t224088; }); !t224090.none() ? t224090 : Value(0.2); })})}; invoke(t224085, NM(599), SITE(141074), t224086, uint32_t(2)); }); });
for (Walk t224091(near13_91518); t224091.next();) { Value q2_91592 = t224091.now();
if (truthy(({ const Value t224092 = get(q2_91592, NM(1453), SITE(141075)); !truthy(t224092) ? t224092 : get(q2_91592, NM(3266), SITE(141076)); }))) {
{
(void)({ const Value t224093 = gl_91460; ({ const Value t224094[] = {get(q2_91592, NM(3266), SITE(141077))}; invoke(t224093, NM(919), SITE(141078), t224094, uint32_t(1)); }); });
(void)({ const Value t224095 = gl_91460; ({ const Value t224096[] = {TX(2491), f15580(q2_91592, ex_91483, ey_91484, ez_91485)}; invoke(t224095, NM(179), SITE(141079), t224096, uint32_t(2)); }); });
(void)({ const Value t224097 = gl_91460; ({ const Value t224098[] = {get(q2_91592, NM(1453), SITE(141080))}; invoke(t224097, NM(307), SITE(141081), t224098, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t224099 = get(st4_91456, NM(790), SITE(141082)); !truthy(t224099) ? t224099 : Value(!truthy(get(st4_91456, NM(499), SITE(141083)))); }))) {
(void)({ const Value t224100 = self; ({ const Value t224101[] = {K_91490, L3_91491, st4_91456, s2_91459, side7_91472, wind_91528, time_91464}; invoke(t224100, NM(3347), SITE(141084), t224101, uint32_t(7)); }); });
}
double px3_91530 = (1.0 / (num(f3_91488) * num(dpr2_91500)));
(void)({ const Value t224102 = get(self, NM(1929), SITE(141085)); ({ const Value t224103[] = {self, K_91490, L3_91491, made(SHAPE(2165), {eye4_91481, listed({Value((num(element(fwd_91525, 0.0)) * num(v_91529))), Value((num(v_91529) * gr_91477)), Value((num(element(fwd_91525, 2.0)) * num(v_91529)))}), wind_91528, dt_91465, Value(px3_91530), get(self, NM(1669), SITE(141086)), Value((num(add(get(me_91473, NM(8), SITE(141087)), Value(0.02))) - num(ey_91484))), Value(gr_91477)})}; invoke(t224102, NM(307), SITE(141088), t224103, uint32_t(4)); }); });
(void)({ const Value t224104 = g_91461; ({ const Value t224105[] = {get(g_91461, NM(3276), SITE(141089))}; invoke(t224104, NM(3222), SITE(141090), t224105, uint32_t(1)); }); });
(void)({ const double t224106 = 0.0; set(self, NM(3318), Value(t224106), SITE(141091)); t224106; });
(void)({ const bool t224107 = !in__91469; set(self, NM(3312), Value(t224107), SITE(141092)); t224107; });
{
double k_91593 = (truthy(get(st4_91456, NM(790), SITE(141096))) ? ({ double t224113 = (truthy(({ Value t224111; t224111 = ({ const Value t224112 = get(W8_91463, NM(1745), SITE(141093)); if (t224112.none()) goto L224110; get(t224112, NM(249), SITE(141094)); }); L224110: t224111; })) ? (0.045 * num(({ const Value t224108[] = {v_91529, Value(9.0), Value(30.0)}; call(G.ease_223, undefined, t224108, uint32_t(3)); }))) : (0.17 * num(({ const Value t224109[] = {v_91529, Value(50.0), Value(90.0)}; call(G.ease_223, undefined, t224109, uint32_t(3)); })))); (t224113 * num(get(L3_91491, NM(203), SITE(141095)))); }) : 0.0);
(void)({ const double t224114 = k_91593; set(self, NM(382), Value(t224114), SITE(141097)); t224114; });
(void)({ const Value t224115 = ((k_91593 > 0.004) ? listed({Value(((num(element(fwd_91525, 0.0)) * num(v_91529)) * k_91593)), Value(((num(v_91529) * gr_91477) * k_91593)), Value(((num(element(fwd_91525, 2.0)) * num(v_91529)) * k_91593))}) : null); set(self, NM(824), t224115, SITE(141098)); t224115; });
}
(void)({ const Value t224116 = self; ({ const Value t224117[] = {near13_91518, K_91490, L3_91491, s2_91459, time_91464}; invoke(t224116, NM(72), SITE(141099), t224117, uint32_t(5)); }); });
(void)({ Value t224119; t224119 = ({ const Value t224120 = get(self, NM(325), SITE(141100)); if (t224120.none()) goto L224118; invoke(t224120, NM(1469), SITE(141101), nullptr, uint32_t(0)); }); L224118: t224119; });
if (truthy(get(W8_91463, NM(92), SITE(141102)))) {
(void)f4204(self, st4_91456);
}
for (Walk t224121(({ const Value t224123 = get(st4_91456, NM(3343), SITE(141103)); truthy(t224123) ? t224123 : Value(array()); })); t224121.next();) { const Value t224122 = listOf(t224121.now()); Value w2_91594 = element(t224122, 0.0); Value q2_91595 = element(t224122, 1.0);
(void)({ const Value t224124 = w2_91594; ({ const Value t224125[] = {self, q2_91595}; invoke(t224124, NM(3348), SITE(141104), t224125, uint32_t(2)); }); });
}
for (Walk t224126(({ const Value t224128 = get(get(self, NM(3303), SITE(141105)), NM(258), SITE(141106)); truthy(t224128) ? t224128 : Value(array()); })); t224126.next();) { const Value t224127 = listOf(t224126.now()); Value p_91596 = element(t224127, 0.0); Value c3_91597 = element(t224127, 1.0); Value a2_91598 = element(t224127, 2.0);
(void)({ const Value t224129 = self; ({ const Value t224130[] = {({ const Value t224131 = p_91596; ({ const Value t224132[] = {Value(function(w15608, "", 2, {self}, 2))}; invoke(t224131, NM(16), SITE(141107), t224132, uint32_t(1)); }); }), Value((1.1 + (({ Value t224133 = element(p_91596, 0.0); Jhypot(num(t224133), num(element(p_91596, 2.0))); }) * 0.006))), c3_91597, Value((num(a2_91598) * num(get(get(self, NM(3303), SITE(141108)), NM(203), SITE(141109)))))}; invoke(t224129, NM(826), SITE(141110), t224130, uint32_t(4)); }); });
}
if (truthy(get(st4_91456, NM(790), SITE(141111)))) {
(void)({ const Value t224134 = get(self, NM(979), SITE(141112)); ({ const Value t224135[] = {self, K_91490, L3_91491, time_91464}; invoke(t224134, NM(314), SITE(141113), t224135, uint32_t(4)); }); });
}
(void)({ const Value t224136 = g_91461; ({ const Value t224137[] = {Value(false)}; invoke(t224136, NM(1674), SITE(141114), t224137, uint32_t(1)); }); });
(void)({ const Value t224138 = g_91461; ({ const Value t224139[] = {get(g_91461, NM(3233), SITE(141115)), get(g_91461, NM(3278), SITE(141116))}; invoke(t224138, NM(3279), SITE(141117), t224139, uint32_t(2)); }); });
(void)({ const Value t224140 = gl_91460; ({ const Value t224141[] = {TX(13402)}; invoke(t224140, NM(599), SITE(141118), t224141, uint32_t(1)); }); });
(void)({ const Value t224142 = g_91461; ({ const Value t224143[] = {element(get(get(get(get(gl_91460, NM(221), SITE(141119)), NM(314), SITE(141120)), NM(853), SITE(141121)), NM(53), SITE(141122)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224142, NM(1675), SITE(141123), t224143, uint32_t(4)); }); });
(void)({ const Value t224144 = gl_91460; ({ const Value t224145[] = {TX(13402), get(self, NM(3315), SITE(141124)), get(self, NM(3318), SITE(141125))}; invoke(t224144, NM(790), SITE(141126), t224145, uint32_t(3)); }); });
(void)({ const Value t224146 = g_91461; ({ const Value t224147[] = {Value(true)}; invoke(t224146, NM(1674), SITE(141127), t224147, uint32_t(1)); }); });
(void)({ const Value t224148 = g_91461; ({ const Value t224149[] = {get(g_91461, NM(3233), SITE(141128)), get(g_91461, NM(3234), SITE(141129))}; invoke(t224148, NM(3279), SITE(141130), t224149, uint32_t(2)); }); });
(void)({ const Value t224150 = self; ({ const Value t224151[] = {gl_91460, g_91461, made(SHAPE(2166), {v_91529, f3_91488, w_91457, h4_91458, Value(yh_91507), Value(gr_91477), up6_91476, Value((num(get(me_91473, NM(95), SITE(141131))) - num(yaw_91489))), ({ const Value t224153 = ({ const bool t224152 = !cock_91467; !t224152 ? Value(t224152) : get(st4_91456, NM(790), SITE(141132)); }); !truthy(t224153) ? t224153 : get(get(self, NM(979), SITE(141133)), NM(846), SITE(141134)); }), ({ const bool t224154 = hood_91468; !t224154 ? Value(t224154) : hd_91470->v; }), K_91490, L3_91491})}; invoke(t224150, NM(336), SITE(141135), t224151, uint32_t(3)); }); });
if (truthy(({ const Value t224159 = ({ const Value t224158 = ({ Value t224156; t224156 = ({ const Value t224157 = get(W8_91463, NM(1745), SITE(141136)); if (t224157.none()) goto L224155; get(t224157, NM(249), SITE(141137)); }); L224155: t224156; }); !truthy(t224158) ? t224158 : Value(in__91469); }); !truthy(t224159) ? t224159 : get(st4_91456, NM(790), SITE(141138)); }))) {
(void)({ const Value t224160 = self; ({ const Value t224161[] = {TX(8750), Value(function(w15609, "", 0, {gl_91460, g_91461, s2_91459, me_91473, Value(hood_91468), Value(reinterpret_cast<uint64_t>(hd_91470), 0), Value(cock_91467), off3_91480, f3_91488, h4_91458, self}, 2))}; invoke(t224160, NM(301), SITE(141139), t224161, uint32_t(2)); }); });
}
if (truthy(get(W8_91463, NM(92), SITE(141140)))) {
{
(void)f4221(self, st4_91456, lit6_91499);
if (!in__91469) {
(void)f4224(self, st4_91456, lit6_91499);
}
}
}
for (Walk t224162(({ const Value t224164 = get(st4_91456, NM(3343), SITE(141141)); truthy(t224164) ? t224164 : Value(array()); })); t224162.next();) { const Value t224163 = listOf(t224162.now()); Value w2_91601 = element(t224163, 0.0); Value q2_91602 = element(t224163, 1.0);
{
(void)({ const Value t224165 = w2_91601; ({ const Value t224166[] = {self, q2_91602, time_91464, Value(in__91469)}; invoke(t224165, NM(806), SITE(141142), t224166, uint32_t(4)); }); });
if (!cock_91467) {
(void)({ const Value t224167 = w2_91601; ({ const Value t224168[] = {self, q2_91602, lit6_91499}; invoke(t224167, NM(569), SITE(141143), t224168, uint32_t(3)); }); });
}
}
}
(void)({ const Value t224169 = g_91461; ({ const Value t224170[] = {null}; invoke(t224169, NM(3224), SITE(141144), t224170, uint32_t(1)); }); });
(void)({ Value t224172; t224172 = ({ const Value t224173 = g_91461; const Value t224174 = get(t224173, NM(3349), SITE(141145)); if (t224174.none()) goto L224171; ({ const Value t224175[] = {get(g_91461, NM(3217), SITE(141146)), listed({get(g_91461, NM(3350), SITE(141147)), get(g_91461, NM(3351), SITE(141148))})}; call(t224174, t224173, t224175, uint32_t(2)); }); }); L224171: t224172; });
(void)({ Value t224178 = get(self, NM(631), SITE(141151)); ({ const Value t224177 = add(({ const Value t224176 = get(get(self, NM(631), SITE(141149)), NM(983), SITE(141150)); truthy(t224176) ? t224176 : Value(0.0); }), Value(1.0)); set(t224178, NM(983), t224177, SITE(141152)); t224177; }); });
if (truthy(({ const Value t224179 = get(st4_91456, NM(276), SITE(141153)); truthy(t224179) ? t224179 : Value(less(get(st4_91456, NM(609), SITE(141154)), Value(0.001), 2)); }))) {
(void)({ const Value t224180 = g_91461; invoke(t224180, NM(2621), SITE(141155), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t224181 = c2_91454; invoke(t224181, NM(31), SITE(141156), nullptr, uint32_t(0)); });
if (({ Value t224182 = get(st4_91456, NM(609), SITE(141157)); !equal(t224182, ({ 0.0; undefined; })); })) {
(void)({ const Value t224183 = get(st4_91456, NM(609), SITE(141158)); set(c2_91454, NM(45), t224183, SITE(141159)); t224183; });
}
(void)({ const bool t224184 = true; set(c2_91454, NM(1155), Value(t224184), SITE(141160)); t224184; });
if (truthy(get(self, NM(12), SITE(141161)))) {
{
(void)({ const Value t224185 = c2_91454; ({ const Value t224186[] = {add(Value((2.0 * num(get(box10_91455, NM(7), SITE(141162))))), w_91457), Value(0.0)}; invoke(t224185, NM(180), SITE(141163), t224186, uint32_t(2)); }); });
(void)({ const Value t224187 = c2_91454; ({ const Value t224188[] = {Value((-1.0)), Value(1.0)}; invoke(t224187, NM(155), SITE(141164), t224188, uint32_t(2)); }); });
}
}
(void)({ const Value t224189 = c2_91454; ({ const Value t224190[] = {get(self, NM(631), SITE(141165)), get(box10_91455, NM(7), SITE(141166)), get(box10_91455, NM(8), SITE(141167)), w_91457, h4_91458}; invoke(t224189, NM(46), SITE(141168), t224190, uint32_t(5)); }); });
(void)({ const Value t224191 = c2_91454; invoke(t224191, NM(38), SITE(141169), nullptr, uint32_t(0)); });
}
}
Value mixc16_91531 = get(K_91490, NM(234), SITE(141170));
if ((cock_91467 && (!truthy(get(self, NM(555), SITE(141171))) || (Jmod(num(get(self, NM(115), SITE(141172))), 20.0) == 0.0)))) {
(void)({ const Value t224194 = ({ const Value t224192 = self; ({ const Value t224193[] = {K_91490, L3_91491, s2_91459, tar__91495, visible_91496}; invoke(t224192, NM(3352), SITE(141173), t224193, uint32_t(5)); }); }); set(self, NM(555), t224194, SITE(141174)); t224194; });
}
if (cock_91467) {
(void)({ Value t224196 = get(self, NM(555), SITE(141176)); ({ const Value t224195 = (truthy(get(st4_91456, NM(790), SITE(141175))) ? f4662(self, K_91490, s2_91459, st4_91456) : null); set(t224196, NM(790), t224195, SITE(141177)); t224195; }); });
}
return made(SHAPE(2167), {here3_91492, (cock_91467 ? get(self, NM(555), SITE(141178)) : null), get(K_91490, NM(332), SITE(141179)), Value((num(w_91457) / 2.0)), Value((num(h4_91458) * 0.8)), Value((num(f3_91488) / num(back5_91471))), Value(false), null, L3_91491, Value(({ Value t224197 = get(K_91490, NM(1314), SITE(141180)); Jmax(num(t224197), num(get(K_91490, NM(1373), SITE(141181)))); })), get(K_91490, NM(1372), SITE(141182)), Value(function(w15610, "tone", 1, {}, 2)), TX(294), f3_91488, Value(yh_91507), Value(hy2_91487), get(gl_91460, NM(2624), SITE(141183)), mixc16_91531});
}
// function 135049
Value w15694(const Call& c) { (void)c;   const Value u_92133 = c.fn->held_()[0]; const Value v_92134 = c.fn->held_()[1];  const Value t225492 = listOf(c[0]); Value x_92151 = element(t225492, 0.0); Value y_92152 = element(t225492, 1.0); 
return listed({add(u_92133, x_92151), add(v_92134, y_92152)});
}
// wall3 136533
Value w15783(const Call& c) { (void)c;     Value D9_92438 = c[0]; Value q2_92439 = c[1]; Value P14_92440 = c[2]; Value far7_92441 = c[3]; 
Value m3_92442 = (truthy(far7_92441) ? ({ const Value t227256 = get(q2_92439, NM(3379), SITE(143008)); !t227256.none() ? t227256 : get(q2_92439, NM(1098), SITE(143009)); }) : get(q2_92439, NM(1098), SITE(143010))); Value sail2_92443 = (truthy(far7_92441) ? ({ const Value t227257 = get(q2_92439, NM(3380), SITE(143011)); !t227257.none() ? t227257 : get(q2_92439, NM(3381), SITE(143012)); }) : get(q2_92439, NM(3381), SITE(143013))); Value post2_92444 = (truthy(far7_92441) ? ({ const Value t227258 = get(q2_92439, NM(3382), SITE(143014)); !t227258.none() ? t227258 : get(q2_92439, NM(882), SITE(143015)); }) : get(q2_92439, NM(882), SITE(143016)));
if (truthy(get(q2_92439, NM(276), SITE(143017)))) {
return ({ const Value t227259 = q2_92439; ({ const Value t227260[] = {D9_92438, P14_92440, far7_92441}; invoke(t227259, NM(861), SITE(143018), t227260, uint32_t(3)); }); });
}
(void)({ Value t227262; t227262 = ({ const Value t227263 = q2_92439; const Value t227264 = get(t227263, NM(1316), SITE(143019)); if (t227264.none()) goto L227261; ({ const Value t227265[] = {D9_92438, P14_92440, far7_92441}; call(t227264, t227263, t227265, uint32_t(3)); }); }); L227261: t227262; });
if (truthy(m3_92442)) {
(void)({ const Value t227266 = D9_92438; ({ const Value t227267[] = {m3_92442}; invoke(t227266, NM(1098), SITE(143020), t227267, uint32_t(1)); }); });
}
(void)({ const Value t227268 = D9_92438; ({ const Value t227269[] = {get(q2_92439, NM(173), SITE(143021))}; invoke(t227268, NM(364), SITE(143022), t227269, uint32_t(1)); }); });
Value c2_92445 = get(P14_92440, NM(128), SITE(143023));
(void)({ const Value t227270 = c2_92445; invoke(t227270, NM(31), SITE(143024), nullptr, uint32_t(0)); });
(void)({ const Value t227271 = c2_92445; ({ const Value t227272[] = {({ const Value t227273[] = {get(D9_92438, NM(537), SITE(143025))}; construct(global(NM(369), SITE(143026)), t227273, uint32_t(1)); })}; invoke(t227271, NM(290), SITE(143027), t227272, uint32_t(1)); }); });
if (truthy(get(q2_92439, NM(544), SITE(143028)))) {
(void)({ const Value t227274 = D9_92438; ({ Arr* t227275 = array(1); spread(t227275, get(q2_92439, NM(544), SITE(143029))); const Value t227275r = invoke(t227274, NM(544), SITE(143030), t227275->a, uint32_t(t227275->n)); keep(t227275); t227275r; }); });
}
(void)({ Value t227277; t227277 = ({ const Value t227278 = q2_92439; const Value t227279 = get(t227278, NM(861), SITE(143031)); if (t227279.none()) goto L227276; ({ const Value t227280[] = {D9_92438, P14_92440, far7_92441}; call(t227279, t227278, t227280, uint32_t(3)); }); }); L227276: t227277; });
(void)({ const Value t227281 = P14_92440; ({ const Value t227282[] = {get(D9_92438, NM(537), SITE(143032)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1424), Value(1.0)}), listed({Value(0.45), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t227281, NM(236), SITE(143033), t227282, uint32_t(4)); }); });
(void)({ const Value t227283 = c2_92445; invoke(t227283, NM(38), SITE(143034), nullptr, uint32_t(0)); });
(void)({ const Value t227284 = D9_92438; ({ const Value t227285[] = {get(q2_92439, NM(3383), SITE(143035))}; invoke(t227284, NM(3383), SITE(143036), t227285, uint32_t(1)); }); });
(void)({ const Value t227286 = D9_92438; ({ const Value t227287[] = {get(q2_92439, NM(303), SITE(143037))}; invoke(t227286, NM(303), SITE(143038), t227287, uint32_t(1)); }); });
if (truthy(get(D9_92438, NM(276), SITE(143039)))) {
return ({ Value t227289; t227289 = ({ const Value t227290 = q2_92439; const Value t227291 = get(t227290, NM(1328), SITE(143040)); if (t227291.none()) goto L227288; ({ const Value t227292[] = {D9_92438, P14_92440, far7_92441}; call(t227291, t227290, t227292, uint32_t(3)); }); }); L227288: t227289; });
}
if (truthy(post2_92444)) {
(void)({ const Value t227293 = D9_92438; ({ Arr* t227294 = array(1); spread(t227294, post2_92444); const Value t227294r = invoke(t227293, NM(882), SITE(143041), t227294->a, uint32_t(t227294->n)); keep(t227294); t227294r; }); });
}
if (truthy(sail2_92443)) {
(void)({ const Value t227295 = D9_92438; ({ Arr* t227296 = array(1); spread(t227296, sail2_92443); const Value t227296r = invoke(t227295, NM(3381), SITE(143042), t227296->a, uint32_t(t227296->n)); keep(t227296); t227296r; }); });
}
(void)({ const Value t227297 = D9_92438; invoke(t227297, NM(3377), SITE(143043), nullptr, uint32_t(0)); });
(void)({ Value t227299; t227299 = ({ const Value t227300 = q2_92439; const Value t227301 = get(t227300, NM(1328), SITE(143044)); if (t227301.none()) goto L227298; ({ const Value t227302[] = {D9_92438, P14_92440, far7_92441}; call(t227301, t227300, t227302, uint32_t(3)); }); }); L227298: t227299; });
return undefined;
}
// layers 136734
Value w15816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_92530 = c[0]; Value H6_92531 = c[1]; Value k_92532 = c[2]; Value hy2_92533 = c[3]; Value i_92534 = c[4]; Value paint4_92535 = c[5]; Value L3_92536 = c[6]; Value own8_92537 = c[7]; Value t227427 = c[8]; if (t227427.undef()) t227427 = Value((num(W8_92530) / 2.0)); Value cx_92538 = t227427; Value t227428 = c[9]; if (t227428.undef()) t227428 = get(self, NM(533), SITE(143135)); Value back5_92539 = t227428; Value t227429 = c[10]; if (t227429.undef()) t227429 = get(self, NM(206), SITE(143136)); Value rim4_92540 = t227429; Value t227430 = c[11]; if (t227430.undef()) t227430 = get(self, NM(3393), SITE(143137)); Value behind6_92541 = t227430; 
Value E2_92542 = element(G.ENDS_3968, i_92534); Value C5_92543 = get(E2_92542, NM(1450), SITE(143138)); Value drawn2_92544 = (truthy(get(C5_92543, NM(3394), SITE(143139))) ? ({ Obj* t227431 = object(2); copyInto(t227431, C5_92543); t227431->put(NM(84), TX(9)); Value{t227431}; }) : C5_92543); Value f3_92545 = ({ const Value t227432 = self; ({ const Value t227433[] = {L3_92536}; invoke(t227432, NM(284), SITE(143140), t227433, uint32_t(1)); }); }); Value out10_92546 = Value(function(w15817, "out10", 1, {L3_92536}, 2)); const Value t227437 = listOf((truthy(lengthOf(G.COLOUR_3970, SITE(143146))) ? listed({({ const Value t227434[] = {get(paint4_92535, NM(128), SITE(143141))}; call(G.hex10_4152, undefined, t227434, uint32_t(1)); }), (truthy(get(paint4_92535, NM(13), SITE(143145))) ? ({ const Value t227435[] = {get(paint4_92535, NM(13), SITE(143142))}; call(G.hex10_4152, undefined, t227435, uint32_t(1)); }) : (truthy(get(paint4_92535, NM(497), SITE(143144))) ? ({ const Value t227436[] = {get(paint4_92535, NM(497), SITE(143143))}; call(G.hex10_4152, undefined, t227436, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_92547 = element(t227437, 0.0); Value trim_92548 = element(t227437, 1.0); Value o_92549 = made(SHAPE(2179), {body3_92547, trim_92548, behind6_92541, Value(array())});
if (equal(back5_92539, get(self, NM(533), SITE(143147)))) {
(void)({ const Value t227438 = get(o_92549, NM(2288), SITE(143148)); set(self, NM(2288), t227438, SITE(143149)); t227438; });
}
(void)({ const Value t227439 = W8_92530; set(back5_92539, NM(27), t227439, SITE(143150)); t227439; });
(void)({ const Value t227440 = H6_92531; set(back5_92539, NM(40), t227440, SITE(143151)); t227440; });
Value c2_92550 = ({ const Value t227441[] = {back5_92539}; call(G.blank2_4151, undefined, t227441, uint32_t(1)); });
(void)({ const Value t227442 = c2_92550; ({ const Value t227443[] = {(truthy(get(C5_92543, NM(3394), SITE(143152))) ? Value((-num(k_92532))) : k_92532), Value(0.0), Value(0.0), Value((-num(k_92532))), cx_92538, hy2_92533}; invoke(t227442, NM(1039), SITE(143153), t227443, uint32_t(6)); }); });
Value tall2_92551 = ({ const Value t227444[] = {made(SHAPE(534), {W8_92530, H6_92531})}; call(G.upright2_4153, undefined, t227444, uint32_t(1)); }); Value P14_92552 = ({ const Value t227445[] = {c2_92550, o_92549, f3_92545}; construct(G.Tinted_4161, t227445, uint32_t(3)); }); Value O2_92553 = ({ const Value t227446[] = {c2_92550, o_92549, out10_92546}; construct(G.Tinted_4161, t227446, uint32_t(3)); }); Value S37_92554 = (truthy(get(E2_92542, NM(637), SITE(143154))) ? null : f4683(i_92534, drawn2_92544, P14_92552, O2_92553));
if (truthy(get(self, NM(1117), SITE(143155)))) {
{
(void)({ const Value t227447 = c2_92550; invoke(t227447, NM(31), SITE(143156), nullptr, uint32_t(0)); });
(void)({ const Value t227448 = c2_92550; ({ const Value t227449[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143157)))))}; invoke(t227448, NM(180), SITE(143158), t227449, uint32_t(2)); }); });
}
}
(void)({ const Value t227450 = c2_92550; invoke(t227450, NM(31), SITE(143159), nullptr, uint32_t(0)); });
(void)({ Value t227452; t227452 = ({ const Value t227453 = S37_92554; if (t227453.none()) goto L227451; ({ const Value t227454[] = {c2_92550, TX(1109)}; invoke(t227453, NM(290), SITE(143160), t227454, uint32_t(2)); }); }); L227451: t227452; });
if (truthy(get(C5_92543, NM(2214), SITE(143161)))) {
{
(void)({ const bool t227455 = !truthy(get(E2_92542, NM(637), SITE(143162))); set(O2_92553, NM(1166), Value(t227455), SITE(143163)); t227455; });
(void)({ const Value t227456 = C5_92543; ({ const Value t227457[] = {O2_92553}; invoke(t227456, NM(2214), SITE(143164), t227457, uint32_t(1)); }); });
(void)({ const bool t227458 = false; set(O2_92553, NM(1166), Value(t227458), SITE(143165)); t227458; });
}
}
(void)f4624(O2_92553, get(own8_92537, NM(929), SITE(143166)));
(void)({ const Value t227459 = c2_92550; invoke(t227459, NM(38), SITE(143167), nullptr, uint32_t(0)); });
if (!truthy(get(E2_92542, NM(637), SITE(143168)))) {
(void)({ const Value t227460 = P14_92552; ({ const Value t227461[] = {TX(13712), TX(1424)}; invoke(t227460, NM(181), SITE(143169), t227461, uint32_t(2)); }); });
}
(void)({ const Value t227462 = c2_92550; invoke(t227462, NM(31), SITE(143170), nullptr, uint32_t(0)); });
(void)({ Value t227464; t227464 = ({ const Value t227465 = S37_92554; if (t227465.none()) goto L227463; ({ const Value t227466[] = {c2_92550, TX(13713)}; invoke(t227465, NM(290), SITE(143171), t227466, uint32_t(2)); }); }); L227463: t227464; });
{
Value up6_92558 = (truthy(({ const Value t227470 = ({ const Value t227468 = G.OWN7_4156; ({ const Value t227469[] = {i_92534}; invoke(t227468, NM(57), SITE(143172), t227469, uint32_t(1)); }); }); truthy(t227470) ? t227470 : get(E2_92542, NM(637), SITE(143173)); })) ? (truthy(tall2_92551) ? ({ const Value t227467 = element(G.TOP8_4157, i_92534); !t227467.none() ? t227467 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t227471 = c2_92550; invoke(t227471, NM(159), SITE(143174), nullptr, uint32_t(0)); });
(void)({ const Value t227472 = c2_92550; ({ const Value t227473[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_92558)}; invoke(t227472, NM(214), SITE(143175), t227473, uint32_t(4)); }); });
(void)({ const Value t227474 = c2_92550; invoke(t227474, NM(290), SITE(143176), nullptr, uint32_t(0)); });
}
(void)({ const Value t227475 = C5_92543; ({ const Value t227476[] = {P14_92552}; invoke(t227475, NM(955), SITE(143177), t227476, uint32_t(1)); }); });
(void)({ const Value t227477 = c2_92550; invoke(t227477, NM(38), SITE(143178), nullptr, uint32_t(0)); });
if (truthy(get(E2_92542, NM(637), SITE(143179)))) {
(void)({ const Value t227478[] = {P14_92552, i_92534}; call(G.seatOf_4163, undefined, t227478, uint32_t(2)); });
} else {
(void)({ const Value t227479[] = {P14_92552, i_92534, C5_92543}; call(G.foot5_4162, undefined, t227479, uint32_t(3)); });
}
(void)({ Value t227481; t227481 = ({ const Value t227482 = S37_92554; if (t227482.none()) goto L227480; ({ const Value t227483[] = {tall2_92551}; invoke(t227482, NM(307), SITE(143180), t227483, uint32_t(1)); }); }); L227480: t227481; });
if (truthy(get(self, NM(1117), SITE(143181)))) {
(void)({ const Value t227484 = c2_92550; invoke(t227484, NM(38), SITE(143182), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_92551) && !truthy(get(E2_92542, NM(637), SITE(143183)))) && !truthy(({ Value t227486; t227486 = ({ const Value t227487 = element(G.ART_1313, i_92534); if (t227487.none()) goto L227485; get(t227487, NM(371), SITE(143184)); }); L227485: t227486; }))) && !truthy(get(C5_92543, NM(371), SITE(143185))))) {
(void)({ double t227488 = (num(hy2_92533) / num(k_92532)); f4690(P14_92552, i_92534, t227488, get(drawn2_92544, NM(84), SITE(143186))); });
}
(void)({ const Value t227489 = c2_92550; ({ const Value t227490[] = {k_92532, Value(0.0), Value(0.0), k_92532, cx_92538, hy2_92533}; invoke(t227489, NM(1039), SITE(143187), t227490, uint32_t(6)); }); });
(void)({ const Value t227491 = get(self, NM(2129), SITE(143188)); ({ const Value t227492[] = {c2_92550, get(own8_92537, NM(314), SITE(143189)), ({ const Value t227493[] = {i_92534, C5_92543}; call(G.chief_192, undefined, t227493, uint32_t(2)); })}; invoke(t227491, NM(259), SITE(143190), t227492, uint32_t(3)); }); });
(void)({ const Value t227494 = get(self, NM(2129), SITE(143191)); ({ const Value t227495[] = {c2_92550, ({ Obj* t227496 = object(3); t227496->put(NM(284), f3_92545); t227496->put(NM(135), k_92532); copyInto(t227496, own8_92537); Value{t227496}; })}; invoke(t227494, NM(267), SITE(143192), t227495, uint32_t(2)); }); });
(void)({ const Value t227497 = c2_92550; invoke(t227497, NM(38), SITE(143193), nullptr, uint32_t(0)); });
double R3_92555 = ({ const double t227498 = std::ceil((num((truthy(get(E2_92542, NM(637), SITE(143196))) ? Value(92.0) : add(get(get(C5_92543, NM(539), SITE(143194)), NM(126), SITE(143195)), Value(3.0)))) * num(k_92532))); set(self, NM(90), Value(t227498), SITE(143197)); t227498; });
(void)({ const double t227500 = ({ const double t227499 = (R3_92555 * 2.0); set(rim4_92540, NM(40), Value(t227499), SITE(143198)); t227499; }); set(rim4_92540, NM(27), Value(t227500), SITE(143199)); t227500; });
Value r_92556 = ({ const Value t227501[] = {rim4_92540}; call(G.blank2_4151, undefined, t227501, uint32_t(1)); });
(void)({ const Value t227502 = r_92556; ({ const Value t227503[] = {k_92532, Value(0.0), Value(0.0), Value((-num(k_92532))), Value(R3_92555), Value(R3_92555)}; invoke(t227502, NM(1039), SITE(143200), t227503, uint32_t(6)); }); });
(void)({ const bool t227504 = true; set(o_92549, NM(839), Value(t227504), SITE(143201)); t227504; });
(void)({ const Value t227505 = get(C5_92543, NM(539), SITE(143202)); ({ const Value t227506[] = {({ const Value t227507[] = {r_92556, o_92549, f3_92545}; construct(G.Tinted_4161, t227507, uint32_t(3)); })}; invoke(t227505, NM(307), SITE(143203), t227506, uint32_t(1)); }); });
(void)({ const Value t227508 = r_92556; invoke(t227508, NM(38), SITE(143204), nullptr, uint32_t(0)); });
return undefined;
}
// wheelAt 136805
Value w15821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92578 = c[0]; 
Value C5_92579 = get(element(G.ENDS_3968, i_92578), NM(1450), SITE(143230)); Value w_92580 = get(C5_92579, NM(539), SITE(143231));
if (truthy(get(element(G.ENDS_3968, i_92578), NM(637), SITE(143232)))) {
return get(w_92580, NM(8), SITE(143233));
}
Value D9_92581 = ({ const Value t227544[] = {i_92578, C5_92579}; call(G.chief_192, undefined, t227544, uint32_t(2)); });
if (truthy(get(D9_92581, NM(539), SITE(143234)))) {
return Value(({ Value t227547 = get(w_92580, NM(8), SITE(143235)); Jmin(num(t227547), num(({ const Value t227545[] = {i_92578, get(w_92580, NM(7), SITE(143236)), add(get(w_92580, NM(126), SITE(143237)), Value(1.4)), ({ const Value t227546 = get(w_92580, NM(3010), SITE(143238)); truthy(t227546) ? t227546 : Value(1.0); })}; call(G.under_190, undefined, t227545, uint32_t(4)); }))); }));
}
double off3_92582 = std::fabs(({ Value t227548 = get(D9_92581, NM(7), SITE(143239)); (num(t227548) - num(get(w_92580, NM(7), SITE(143240)))); })); double dip2_92583 = ({ Value t227550 = get(w_92580, NM(126), SITE(143241)); (num(t227550) - std::sqrt(Jmax(0.0, (({ Value t227549 = get(w_92580, NM(126), SITE(143242)); (num(t227549) * num(get(w_92580, NM(126), SITE(143243)))); }) - (off3_92582 * off3_92582))))); });
return Value(({ Value t227557 = get(w_92580, NM(8), SITE(143244)); Value t227558 = ({ const Value t227551[] = {i_92578, get(w_92580, NM(7), SITE(143245)), add(get(w_92580, NM(126), SITE(143246)), Value(1.4)), ({ const Value t227552 = get(w_92580, NM(3010), SITE(143247)); truthy(t227552) ? t227552 : Value(1.0); })}; call(G.under_190, undefined, t227551, uint32_t(4)); }); Jmin(Jmin(num(t227557), num(t227558)), num((less(Value(off3_92582), get(w_92580, NM(126), SITE(143253)), 0) ? Value(({ double t227556 = ({ Value t227553 = get(D9_92581, NM(8), SITE(143248)); (num(t227553) - (num(get(D9_92581, NM(126), SITE(143249))) * 1.12)); }); (t227556 + ({ double t227555 = (dip2_92583 - num(get(w_92580, NM(126), SITE(143250)))); (t227555 * num(({ const Value t227554 = get(w_92580, NM(3010), SITE(143251)); truthy(t227554) ? t227554 : Value(1.0); }))); })); })) : get(w_92580, NM(8), SITE(143252))))); }));
}
// function 137005
Value w15838(const Call& c) { (void)c;   const Value b_92681 = c.fn->held_()[0]; const Value t_92682 = c.fn->held_()[1];  Value v_92683 = c[0]; Value i_92684 = c[1]; 
return add(v_92683, Value(((num(element(b_92681, i_92684)) - num(v_92683)) * num(t_92682))));
}
// function 141874
Value w16206(const Call& c) { (void)c;   const Value c2_94877 = c.fn->held_()[0];  Value h4_94878 = c[0]; 
return ({ const Value t234321 = h4_94878; const Value t234322 = element(t234321, Value(1.0)); ({ const Value t234323[] = {c2_94877}; call(t234322, t234321, t234323, uint32_t(1)); }); });
}
// clean2 141987
Value w16235(const Call& c) { Globals& G = *now_; (void)c;     Value v_94919 = c[0]; 
return ({ const Value t234475 = ({ const Value t234473 = ({ const Value t234472 = ({ const Value t234470 = ({ const Value t234468 = Value(toStr(({ const Value t234467 = v_94919; !t234467.none() ? t234467 : TX(2); }))); ({ const Value t234469[] = {regex(TX(13828), "g"), TX(197)}; invoke(t234468, NM(1536), SITE(149355), t234469, uint32_t(2)); }); }); ({ const Value t234471[] = {regex(TX(1388), "g"), TX(197)}; invoke(t234470, NM(1536), SITE(149356), t234471, uint32_t(2)); }); }); invoke(t234472, NM(1056), SITE(149357), nullptr, uint32_t(0)); }); ({ const Value t234474[] = {Value(0.0), Value(G.LONG7_4339)}; invoke(t234473, NM(211), SITE(149358), t234474, uint32_t(2)); }); }); invoke(t234475, NM(1056), SITE(149359), nullptr, uint32_t(0)); });
}
// function 143708
Value w16446(const Call& c) { (void)c;     Value e_95484 = c[0]; 
return Value((({ double t236847 = ({ double t236844 = ({ bool t236843 = (less(get(e_95484, NM(182), SITE(151576)), Value(1400.0), 1) && less(get(e_95484, NM(182), SITE(151577)), Value(2350.0), 0)); (double(t236843) * num(({ const Value t236841 = e_95484; ({ const Value t236842[] = {TX(14006)}; invoke(t236841, NM(53), SITE(151578), t236842, uint32_t(1)); }); }))); }); (t236844 * num(get(e_95484, NM(3663), SITE(151579)))); }); (t236847 * num(({ const Value t236845 = e_95484; ({ const Value t236846[] = {Value(85.0), Value(150.0)}; invoke(t236845, NM(395), SITE(151580), t236846, uint32_t(2)); }); }))); }) * 1.6));
}
// function 143835
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value e_95601 = c[0]; 
return Value((({ double t237717 = ({ double t237714 = ({ Value t237710 = ({ Value t237708 = ({ Value t237705 = ({ const Value t237701 = e_95601; ({ const Value t237702[] = {Value(1500.0)}; invoke(t237701, NM(197), SITE(151975), t237702, uint32_t(1)); }); }); add(t237705, Value((0.5 * num(({ const Value t237703 = e_95601; ({ const Value t237704[] = {TX(52)}; invoke(t237703, NM(53), SITE(151976), t237704, uint32_t(1)); }); }))))); }); add(t237708, ({ const Value t237706 = e_95601; ({ const Value t237707[] = {TX(2388), Value(1000.0)}; invoke(t237706, NM(2192), SITE(151977), t237707, uint32_t(2)); }); })); }); (num(t237710) * num(({ const Value t237709[] = {e_95601}; call(G.week_4390, undefined, t237709, uint32_t(1)); }))); }); (t237714 * num(({ Value t237713 = ({ const Value t237711[] = {e_95601, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4389, undefined, t237711, uint32_t(4)); }); add(t237713, ({ const Value t237712[] = {e_95601, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4389, undefined, t237712, uint32_t(4)); })); }))); }); (t237717 * ((equal(get(e_95601, NM(78), SITE(151979)), TX(35)) || equal(get(e_95601, NM(78), SITE(151980)), TX(42))) ? (1.0 - num(({ const Value t237715 = e_95601; ({ const Value t237716[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t237715, NM(395), SITE(151978), t237716, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 143902
Value w16619(const Call& c) { Globals& G = *now_; (void)c;     Value e_95660 = c[0]; 
return Value(({ Value t238009 = get(e_95660, NM(847), SITE(152130)); (num(t238009) * num(({ const Value t238007 = ({ const Value t238006[] = {Value(8.6), Value(16.4)}; call(G.run6_4405, undefined, t238006, uint32_t(2)); }); ({ const Value t238008[] = {e_95660}; call(t238007, undefined, t238008, uint32_t(1)); }); }))); }));
}
// old3 144457
Value w16827(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95974 = c.fn->held_()[0];  Value k2_95994 = c[0]; 
return Value((num(t_95974) - num(({ const Value t239752 = ({ const Value t239750 = get(self, NM(2876), SITE(153335)); ({ const Value t239751[] = {k2_95994}; invoke(t239750, NM(176), SITE(153336), t239751, uint32_t(1)); }); }); !t239752.none() ? t239752 : Value((-1000000000.0)); }))));
}
// hum 145264
Value w16919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96355 = c[0]; Value t241050 = c[1]; if (t241050.undef()) t241050 = Value((-44.0)); Value dB_96356 = t241050; Value t241051 = c[2]; if (t241051.undef()) t241051 = Value(3600.0); Value top2_96357 = t241051; 
if ((!truthy(get(self, NM(119), SITE(154562))) || !truthy(get(self, NM(2329), SITE(154563))))) {
return null;
}
if (!truthy(get(self, NM(1878), SITE(154564)))) {
{
if (!truthy(get(self, NM(1963), SITE(154565)))) {
(void)({ const Value t241052 = self; ({ const Value t241053[] = {({ const Value t241054 = get(self, NM(78), SITE(154566)); !t241054.none() ? t241054 : TX(35); })}; invoke(t241052, NM(570), SITE(154567), t241053, uint32_t(1)); }); });
}
return null;
}
}
Value l_96358 = ({ const Value t241055 = self; ({ const Value t241056[] = {k_96355}; invoke(t241055, NM(904), SITE(154568), t241056, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_96358, SITE(154569))) || !truthy(({ const Value t241057 = self; invoke(t241057, NM(790), SITE(154570), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_96359 = get(self, NM(1991), SITE(154571)); Value b_96360 = Value(object());
(void)({ const Value t241060 = ({ const Value t241058 = self; ({ const Value t241059[] = {element(l_96358, 0.0)}; invoke(t241058, NM(3647), SITE(154572), t241059, uint32_t(1)); }); }); ({ const Value t241061[] = {Value(function(w16920, "", 1, {b_96360, c2_96359, l_96358, top2_96357, dB_96356, self}, 2))}; invoke(t241060, NM(1219), SITE(154573), t241061, uint32_t(1)); }); });
return Value(function(w16922, "", 0, {b_96360, self}, 2));
}
// function 145273
Value w16920(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_96360 = c.fn->held_()[0]; const Value c2_96359 = c.fn->held_()[1]; const Value l_96358 = c.fn->held_()[2]; const Value top2_96357 = c.fn->held_()[3]; const Value dB_96356 = c.fn->held_()[4];  Value buf2_96361 = c[0]; 
if (truthy(({ const Value t241063 = ({ const bool t241062 = !truthy(buf2_96361); t241062 ? Value(t241062) : get(b_96360, NM(2131), SITE(154574)); }); truthy(t241063) ? t241063 : Value(!equal(c2_96359, get(self, NM(1991), SITE(154575)))); }))) {
return undefined;
}
Value s2_96362 = ({ const Value t241064 = c2_96359; invoke(t241064, NM(3648), SITE(154576), nullptr, uint32_t(0)); }); Value f3_96363 = ({ const Value t241065 = c2_96359; invoke(t241065, NM(3644), SITE(154577), nullptr, uint32_t(0)); }); Value g_96364 = ({ const Value t241066 = c2_96359; invoke(t241066, NM(3643), SITE(154578), nullptr, uint32_t(0)); }); const Value t241069 = listOf(({ const Value t241068 = get(({ Value t241067 = get(self, NM(3577), SITE(154579)); element(t241067, element(l_96358, 0.0)); }), NM(937), SITE(154580)); truthy(t241068) ? t241068 : listed({Value(0.0), get(buf2_96361, NM(3652), SITE(154581))}); })); Value u_96365 = element(t241069, 0.0); Value v_96366 = element(t241069, 1.0);
(void)({ const Value t241070 = buf2_96361; set(s2_96362, NM(1661), t241070, SITE(154582)); t241070; });
(void)({ const bool t241071 = true; set(s2_96362, NM(937), Value(t241071), SITE(154583)); t241071; });
(void)({ const Value t241072 = u_96365; set(s2_96362, NM(3657), t241072, SITE(154584)); t241072; });
(void)({ const Value t241073 = v_96366; set(s2_96362, NM(3658), t241073, SITE(154585)); t241073; });
(void)({ const Value t241074 = TX(13996); set(f3_96363, NM(89), t241074, SITE(154586)); t241074; });
(void)({ const Value t241075 = top2_96357; set(get(f3_96363, NM(3645), SITE(154587)), NM(495), t241075, SITE(154588)); t241075; });
(void)({ const double t241076 = 0.5; set(get(f3_96363, NM(1154), SITE(154589)), NM(495), Value(t241076), SITE(154590)); t241076; });
(void)({ const double t241077 = 0.0; set(get(g_96364, NM(627), SITE(154591)), NM(495), Value(t241077), SITE(154592)); t241077; });
(void)({ const Value t241078 = get(g_96364, NM(627), SITE(154593)); ({ const Value t241079[] = {Value(({ double t241082 = (({ Value t241081 = ({ const Value t241080[] = {add(dB_96356, Value(20.0))}; call(G.db2_4421, undefined, t241080, uint32_t(1)); }); (num(t241081) * num(get(self, NM(119), SITE(154594)))); }) / 0.8); (t241082 * num(get(self, NM(2329), SITE(154595)))); })), get(c2_96359, NM(3625), SITE(154596)), Value(0.5)}; invoke(t241078, NM(3627), SITE(154597), t241079, uint32_t(3)); }); });
(void)({ const Value t241083 = s2_96362; ({ const Value t241084[] = {f3_96363}; invoke(t241083, NM(3635), SITE(154598), t241084, uint32_t(1)); }); });
(void)({ const Value t241085 = f3_96363; ({ const Value t241086[] = {g_96364}; invoke(t241085, NM(3635), SITE(154599), t241086, uint32_t(1)); }); });
(void)({ const Value t241087 = g_96364; ({ const Value t241088[] = {get(c2_96359, NM(3633), SITE(154600))}; invoke(t241087, NM(3635), SITE(154601), t241088, uint32_t(1)); }); });
(void)({ const Value t241089 = Value(function(w16921, "", 0, {s2_96362, f3_96363, g_96364}, 2)); set(s2_96362, NM(3655), t241089, SITE(154602)); t241089; });
(void)({ const Value t241090 = s2_96362; ({ const Value t241091[] = {Value(0.0), u_96365}; invoke(t241090, NM(932), SITE(154603), t241091, uint32_t(2)); }); });
(void)({ const Value t241092 = s2_96362; set(b_96360, NM(845), t241092, SITE(154604)); t241092; });
(void)({ const Value t241093 = g_96364; set(b_96360, NM(627), t241093, SITE(154605)); t241093; });
return undefined;
}
// function 145346
Value w16930(const Call& c) { (void)c;      
return null;
}
// height 147891
Value f17210(Value X_97554, Value s2_97550, Value H6_97551, Value w_97549) { Globals& G = *now_; 
Value u_97555 = ({ const Value t244900[] = {Value((less(X_97554, s2_97550, 0) ? ((num(s2_97550) - 500.0) - num(X_97554)) : ((num(X_97554) - num(s2_97550)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_223, undefined, t244900, uint32_t(3)); });
return (less(u_97555, Value(0.0), 2) ? H6_97551 : ({ const Value t244901[] = {H6_97551, ({ const Value t244902 = w_97549; ({ const Value t244903[] = {X_97554}; invoke(t244902, NM(40), SITE(157915), t244903, uint32_t(1)); }); }), u_97555}; call(G.mix3_221, undefined, t244901, uint32_t(3)); }));
}
Value w17210(const Call& c) { (void)c; const Value s2_97550 = c.fn->held_()[0]; const Value H6_97551 = c.fn->held_()[1]; const Value w_97549 = c.fn->held_()[2]; return Value(f17210(c[0], s2_97550, H6_97551, w_97549)); }
// white2 147963
Value f17228(Value q2_97628, Value cover3_97610, Value snow2_97611) { Globals& G = *now_; 
return (less(cover3_97610, Value(0.01), 1) ? ({ const Value t245131[] = {q2_97628, snow2_97611, Value((0.9 * num(cover3_97610)))}; call(G.mixc2_1626, undefined, t245131, uint32_t(3)); }) : q2_97628);
}
// function 148683
Value w17324(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98192 = c.fn->held_()[0];  Value q2_98226 = c[0]; 
return Value(({ double t246393 = std::fabs((num(s2_98192) - num(get(q2_98226, NM(77), SITE(159257))))); less(Value(t246393), add(get(G.STOP_672, NM(100), SITE(159258)), Value(5.0)), 2); }));
}
// air 148892
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98280 = c[0]; 
double q2_98281 = (num(v_98280) / Jmax(6.0, num(({ const Value t246471 = get(self, NM(3791), SITE(159322)); truthy(t246471) ? t246471 : Value(20.0); }))));
return Value(({ double t246474 = ({ double t246473 = Jmin(num(get(self, NM(3788), SITE(159323))), 0.35); (t246473 * num(({ const Value t246472[] = {Value((num(v_98280) / 6.0))}; call(G.clamp24_4508, undefined, t246472, uint32_t(1)); }))); }); (t246474 + (Jmax(0.0, (num(get(self, NM(3788), SITE(159324))) - 0.35)) * Jmin(1.2, (q2_98281 * q2_98281)))); }));
}
// fresh 149161
Value w17349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246841 = Value(object()); set(self, NM(2038), t246841, SITE(159677)); t246841; });
return undefined;
}
// load 149506
Value w17384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247235 = ({ const Value t247234 = get(self, NM(1700), SITE(160174)); !truthy(t247234) ? t247234 : Value(!truthy(get(self, NM(1474), SITE(160175)))); }); !truthy(t247235) ? t247235 : Value(!truthy(get(self, NM(2696), SITE(160176)))); }))) {
(void)({ const Value t247240 = ({ const Value t247238 = ({ const Value t247236 = global(NM(2949), SITE(160177)); ({ const Value t247237[] = {G.ride_exports_4014}; invoke(t247236, NM(2950), SITE(160178), t247237, uint32_t(1)); }); }); ({ const Value t247239[] = {Value(function(w17385, "", 1, {self}, 2)), Value(function(w17386, "", 1, {self}, 2))}; invoke(t247238, NM(1219), SITE(160179), t247239, uint32_t(2)); }); }); set(self, NM(2696), t247240, SITE(160180)); t247240; });
}
return undefined;
}
// resting 149538
Value w17390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t247266; t247266 = ({ const Value t247267 = get(self, NM(441), SITE(160220)); if (t247267.none()) goto L247265; get(t247267, NM(520), SITE(160221)); }); L247265: t247266; }), TX(41)));
}
// settle 149570
Value w17396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98479 = c[0]; Value dt_98480 = c[1]; 
(void)({ const bool t247297 = ((!!truthy(({ Value t247295; t247295 = ({ const Value t247296 = get(self, NM(883), SITE(160252)); if (t247296.none()) goto L247294; get(t247296, NM(431), SITE(160253)); }); L247294: t247295; })) && (std::fabs(num(v_98479)) < 0.3)) && less(get(get(self, NM(883), SITE(160254)), NM(854), SITE(160255)), Value(9.0), 1)); set(self, NM(2823), Value(t247297), SITE(160256)); t247297; });
if (!truthy(get(self, NM(2823), SITE(160257)))) {
{
(void)({ const double t247298 = 0.0; set(self, NM(3797), Value(t247298), SITE(160258)); t247298; });
(void)({ const double t247299 = 0.0; set(self, NM(1096), Value(t247299), SITE(160259)); t247299; });
}
}
{
Value o_98482 = get(self, NM(924), SITE(160260)); Value a2_98483 = ({ Value t247301; t247301 = ({ const Value t247302 = o_98482; if (t247302.none()) goto L247300; get(t247302, NM(95), SITE(160261)); }); L247300: t247301; }); Value V3_98484 = ({ Value t247304; t247304 = ({ const Value t247305 = get(self, NM(873), SITE(160262)); if (t247305.none()) goto L247303; get(t247305, NM(322), SITE(160263)); }); L247303: t247304; });
if (truthy(({ const Value t247309 = ({ const Value t247306 = a2_98483; !truthy(t247306) ? t247306 : V3_98484; }); !truthy(t247309) ? t247309 : ({ const bool t247308 = ({ Value t247307 = get(a2_98483, NM(111), SITE(160264)); !equal(t247307, ({ 0.0; undefined; })); }); t247308 ? Value(t247308) : get(a2_98483, NM(952), SITE(160265)); }); }))) {
{
Value lo_98485 = add(element(V3_98484, 0.0), Value(4.5)); double hi_98486 = (num(element(V3_98484, 1.0)) - 4.5); double d_98487 = (less(get(a2_98483, NM(7), SITE(160269)), lo_98485, 0) ? (num(get(a2_98483, NM(7), SITE(160266))) - num(lo_98485)) : (less(get(a2_98483, NM(7), SITE(160268)), Value(hi_98486), 1) ? (num(get(a2_98483, NM(7), SITE(160267))) - hi_98486) : 0.0));
(void)({ const Value t247313 = ({ const Value t247310[] = {({ Value t247312 = get(self, NM(3797), SITE(160270)); add(t247312, Value(((num(({ const Value t247311[] = {Value(d_98487), Value((-3.0)), Value(3.0)}; call(G.clamp26_4530, undefined, t247311, uint32_t(3)); })) * num(dt_98480)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4530, undefined, t247310, uint32_t(3)); }); set(self, NM(3797), t247313, SITE(160271)); t247313; });
(void)({ const bool t247314 = true; set(self, NM(3801), Value(t247314), SITE(160272)); t247314; });
}
} else {
if (truthy(({ const bool t247315 = !truthy(o_98482); !t247315 ? Value(t247315) : get(self, NM(3801), SITE(160273)); }))) {
{
(void)({ const bool t247316 = false; set(self, NM(3801), Value(t247316), SITE(160274)); t247316; });
(void)({ const double t247317 = 0.0; set(self, NM(3797), Value(t247317), SITE(160275)); t247317; });
}
}
}
}

(void)({ const Value t247319 = (truthy(get(self, NM(2823), SITE(160277))) ? add(({ const Value t247318 = get(self, NM(523), SITE(160276)); truthy(t247318) ? t247318 : Value(0.0); }), dt_98480) : Value(0.0)); set(self, NM(523), t247319, SITE(160278)); t247319; });
(void)({ const Value t247327 = ({ Value t247325 = get(self, NM(833), SITE(160279)); double t247326 = (less(get(self, NM(523), SITE(160284)), Value(0.8), 1) ? (truthy(({ const Value t247324 = ({ const Value t247323 = ({ Value t247321; t247321 = ({ const Value t247322 = get(self, NM(873), SITE(160280)); if (t247322.none()) goto L247320; get(t247322, NM(299), SITE(160281)); }); L247320: t247321; }); !truthy(t247323) ? t247323 : Value(!truthy(get(self, NM(1096), SITE(160282)))); }); !truthy(t247324) ? t247324 : Value((std::fabs(num(get(self, NM(91), SITE(160283)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f17397(t247325, Value(t247326), (truthy(get(self, NM(2823), SITE(160285))) ? 1.3 : 0.9), dt_98480); }); set(self, NM(833), t247327, SITE(160286)); t247327; });
(void)({ const Value t247330 = ({ Value t247328 = get(self, NM(91), SITE(160287)); Value t247329 = get(self, NM(3797), SITE(160288)); f17397(t247328, t247329, (truthy(get(self, NM(2823), SITE(160289))) ? 0.12 : 0.6), dt_98480); }); set(self, NM(91), t247330, SITE(160290)); t247330; });
return undefined;
}
// tease 151544
Value w17566(const Call& c) { (void)c;      
return TX(14440);
}
// ask 151605
Value w17583(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14510), TX(14511), TX(14512)}), listed({TX(2783), TX(14513), TX(14514)})})});
}
// then 151821
Value w17650(const Call& c) { (void)c;     Value x_99142 = c[0]; Value k_99143 = c[1]; 
return (equal(k_99143, TX(2452)) ? listed({listed({TX(1392), TX(14748)}), listed({TX(2453), TX(14805), TX(14570)}), listed({TX(1392), TX(14806)}), listed({TX(2453), TX(14807), TX(13736)})}) : listed({listed({TX(2453), TX(14808), TX(13736)}), listed({TX(2), TX(14809)})}));
}
// function 153042
Value w17931(const Call& c) { (void)c;     Value x_99532 = c[0]; 
return Value(!looseEqual(x_99532, null));
}
// function 153068
Value w17933(const Call& c) { (void)c;     const Value t249742 = listOf(c[0]); Value n3_99535 = element(t249742, 0.0); Value name_99536 = element(t249742, 1.0); Value note2_99537 = element(t249742, 2.0); Value price2_99538 = element(t249742, 3.0); Value joke_99539 = element(t249742, 4.0); Value too_99540 = element(t249742, 5.0); 
return made(SHAPE(2464), {n3_99535, name_99536, note2_99537, price2_99538, Value(!!truthy(joke_99539)), listed({TX(2525), too_99540}), Value(true)});
}
// function 153455
Value w17997(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_99631 = c.fn->held_()[0];  Value id2_99634 = c[0]; 
return ({ const Value t249945 = get(element(G.RIVALS_4663, id2_99634), NM(2057), SITE(163042)); ({ const Value t249946[] = {cls_99631}; invoke(t249945, NM(277), SITE(163043), t249946, uint32_t(1)); }); });
}
// ok 153527
Value w18028(const Call& c) { (void)c;     Value s2_99664 = c[0]; 
return ({ const bool t249995 = less(get(s2_99664, NM(885), SITE(163082)), Value(300.0), 1); !t249995 ? Value(t249995) : lengthOf(get(s2_99664, NM(1391), SITE(163083)), SITE(163084)); });
}
// ok 153532
Value w18044(const Call& c) { (void)c;     Value s2_99670 = c[0]; 
return ({ const Value t250005 = get(s2_99670, NM(1391), SITE(163094)); ({ const Value t250006[] = {Value(function(w18045, "", 1, {s2_99670}, 2))}; invoke(t250005, NM(55), SITE(163095), t250006, uint32_t(1)); }); });
}
// function 153537
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99686 = c.fn->held_()[0];  Value c2_99687 = c[0]; 
return ({ const Value t250048 = ({ const Value t250045[] = {s2_99686, c2_99687}; call(G.fit_4778, undefined, t250045, uint32_t(2)); }); !truthy(t250048) ? t250048 : ({ const Value t250046 = get(c2_99687, NM(1911), SITE(163131)); ({ const Value t250047[] = {Value(function(w18072, "", 1, {}, 2))}; invoke(t250046, NM(55), SITE(163132), t250047, uint32_t(1)); }); }); });
}
// function 153539
Value w18077(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99690 = c.fn->held_()[0];  Value c2_99691 = c[0]; 
return ({ const bool t250058 = ({ Value t250056 = get(c2_99691, NM(49), SITE(163140)); equal(t250056, ({ Value t250053; t250053 = ({ const Value t250055 = ({ const Value t250054 = get(s2_99690, NM(769), SITE(163141)); if (t250054.none()) goto L250052; get(t250054, NM(236), SITE(163142)); }); if (t250055.none()) goto L250052; get(t250055, NM(930), SITE(163143)); }); L250052: t250053; })); }); !t250058 ? Value(t250058) : ({ const Value t250057[] = {s2_99690, c2_99691}; call(G.fit_4778, undefined, t250057, uint32_t(2)); }); });
}
// function 154308
Value w18164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99902 = c.fn->held_()[0];  Value c3_99934 = c[0]; 
return ({ const bool t251093 = (!truthy(get(c3_99934, NM(1914), SITE(163886))) && ({ Value t251090 = get(c3_99934, NM(924), SITE(163887)); less(t251090, ({ const Value t251089[] = {s2_99902}; call(G.stamp2_4713, undefined, t251089, uint32_t(1)); }), 2); })); !t251093 ? Value(t251093) : ({ const Value t251091 = get(c3_99934, NM(1911), SITE(163888)); ({ const Value t251092[] = {Value(function(w18165, "", 1, {}, 2))}; invoke(t251091, NM(55), SITE(163889), t251092, uint32_t(1)); }); }); });
}
// skyAt 154503
Value w18202(const Call& c) { Globals& G = *now_; (void)c;     Value e_100017 = c[0]; 
Value k_100018 = get(e_100017, NM(321), SITE(164088));
return ({ const Value t251310 = k_100018; !truthy(t251310) ? t251310 : made(SHAPE(534), {(truthy(get(e_100017, NM(488), SITE(164090))) ? TX(6941) : get(k_100018, NM(4), SITE(164089))), ({ const Value t251306[] = {Value(Jmod(num(({ Value t251309 = get(k_100018, NM(182), SITE(164091)); add(t251309, Value(({ Value t251308 = get(k_100018, NM(397), SITE(164092)); (num(t251308) * num((truthy(get(e_100017, NM(962), SITE(164099))) ? Value(({ double t251307 = Jmax(0.0, (num(get(e_100017, NM(15), SITE(164093))) - 1.0)); (t251307 + (((equal(get(e_100017, NM(1019), SITE(164094)), TX(3025)) && less(get(e_100017, NM(2090), SITE(164095)), Value(1.0), 0)) && !truthy(get(e_100017, NM(1324), SITE(164096)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_100017, NM(1912), SITE(164097)), SITE(164098))))); }))); })), 24.0))}; call(G.r2_4596, undefined, t251306, uint32_t(1)); })}); });
}
// landSeed 154507
Value w18203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100019 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t251311[] = {({ const Value t251312 = get(s2_100019, NM(106), SITE(164100)); truthy(t251312) ? t251312 : Value(1.0); }), Value(881.0)}; call(G.hash_224, undefined, t251311, uint32_t(2)); })) * 999999.0))));
}
// lent 154618
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100054 = c[0]; Value d_100055 = c[1]; 
return ({ Obj* t251390 = object(21); t251390->put(NM(49), TX(15345)); copyInto(t251390, (truthy(({ Value t251392; t251392 = ({ const Value t251393 = get(s2_100054, NM(1983), SITE(164157)); if (t251393.none()) goto L251391; get(t251393, NM(48), SITE(164158)); }); L251391: t251392; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); t251390->put(NM(110), get(d_100055, NM(110), SITE(164159))); t251390->put(NM(1839), Value(92.0)); t251390->put(NM(1846), Value(92.0)); t251390->put(NM(1918), Value(92.0)); t251390->put(NM(1920), Value(95.0)); t251390->put(NM(6), Value(95.0)); t251390->put(NM(1695), made(SHAPE(753), {get(({ Value t251394 = G.CARS4_4610; element(t251394, get(d_100055, NM(110), SITE(164160))); }), NM(94), SITE(164161)), Value(90.0)})); t251390->put(NM(870), Value(array())); t251390->put(NM(1911), Value(array())); t251390->put(NM(1500), Value(9999.0)); t251390->put(NM(531), Value(object())); t251390->put(NM(1921), Value(1.0)); t251390->put(NM(2047), made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t251390->put(NM(924), Value(0.0)); t251390->put(NM(1914), null); t251390->put(NM(1912), Value(array())); t251390->put(NM(1449), Value(0.0)); t251390->put(NM(1951), Value(true)); t251390->put(NM(2027), get(d_100055, NM(2027), SITE(164162))); Value{t251390}; });
}
// place6 155507
Value w18242(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100107 = c[0]; 
for (Walk t251490(listed({TX(3581), TX(3336), TX(15378)})); t251490.next();) { Value c2_100108 = t251490.now();
{
Value l_100109 = f4995(s2_100107, c2_100108); Value k_100110 = ({ const Value t251491 = l_100109; ({ const Value t251492[] = {Value(function(w18243, "", 1, {}, 2))}; invoke(t251491, NM(500), SITE(164239), t251492, uint32_t(1)); }); });
if (less(k_100110, Value(0.0), 3)) {
return glue({({ const Value t251493[] = {add(k_100110, Value(1.0))}; call(G.nth_4831, undefined, t251493, uint32_t(1)); }), TX(3474), get(element(G.CLASSES_4646, c2_100108), NM(64), SITE(164240))});
}
}
}
return TX(2);
}
// d 155666
Value f18294(Value v_100226, Value name_100227, Value note2_100228, Value e_100211) { Globals& G = *now_; 
return ({ const Value t252048[] = {glue({name_100227, TX(2680), ({ const Value t252049[] = {({ const Value t252050[] = {e_100211, v_100226}; call(G.clampDial_4826, undefined, t252050, uint32_t(2)); })}; call(G.sec5_4601, undefined, t252049, uint32_t(1)); })}), listed({TX(2168), ({ const Value t252051[] = {e_100211, v_100226}; call(G.clampDial_4826, undefined, t252051, uint32_t(2)); })}), made(SHAPE(2514), {((std::fabs((num(({ const Value t252053[] = {e_100211, v_100226}; call(G.clampDial_4826, undefined, t252053, uint32_t(2)); })) - num(v_100226))) < 0.006) ? note2_100228 : glue({TX(15878), (less(v_100226, ({ const Value t252052[] = {e_100211, v_100226}; call(G.clampDial_4826, undefined, t252052, uint32_t(2)); }), 1) ? TX(15879) : TX(15880)), TX(2801)})), ({ const Value t252054[] = {e_100211, v_100226}; call(G.clampDial_4826, undefined, t252054, uint32_t(2)); })})}; call(G.ch_4856, undefined, t252048, uint32_t(3)); });
}
// function 155695
Value w18316(const Call& c) { Globals& G = *now_; (void)c;     const Value t252220 = listOf(c[0]); Value k_100267 = element(t252220, 0.0); Value v_100268 = element(t252220, 1.0); 
return listed({({ const Value t252221[] = {k_100267}; call(G.cap3_4673, undefined, t252221, uint32_t(1)); }), ({ const Value t252222[] = {v_100268}; call(G.plus_4678, undefined, t252222, uint32_t(1)); })});
}
// function 155699
Value w18322(const Call& c) { Globals& G = *now_; (void)c;     const Value t252261 = listOf(c[0]); Value n3_100278 = element(t252261, 0.0); Value v_100279 = element(t252261, 1.0); 
return listed({({ const Value t252262[] = {n3_100278}; call(G.cap3_4673, undefined, t252262, uint32_t(1)); }), ({ const Value t252263[] = {v_100279}; call(G.money_4599, undefined, t252263, uint32_t(1)); })});
}
// function 155794
Value w18400(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100405 = c.fn->held_()[0];  Value v_100413 = c[0]; 
return ({ const Value t252906[] = {glue({TX(16137), ({ const Value t252907[] = {v_100413}; call(G.money_4599, undefined, t252907, uint32_t(1)); })}), listed({TX(3013), v_100413}), made(SHAPE(2492), {v_100413, glue({TX(16138), ({ const Value t252908[] = {Value((num(v_100413) * 1.12))}; call(G.money_4599, undefined, t252908, uint32_t(1)); }), TX(2801)}), (({ Value t252910 = get(get(s2_100405, NM(1925), SITE(165725)), NM(3892), SITE(165726)); less(t252910, ({ const Value t252909[] = {s2_100405}; call(G.stamp2_4713, undefined, t252909, uint32_t(1)); }), 1); }) ? TX(15520) : TX(2))})}; call(G.ch_4856, undefined, t252906, uint32_t(3)); });
}
// waiting 155834
Value w18410(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100432 = c[0]; 
return ({ const Value t252934 = G.TALE_4866; ({ const Value t252935[] = {s2_100432}; invoke(t252934, NM(1987), SITE(165755), t252935, uint32_t(1)); }); });
}
// over 155995
Value w18444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100513 = c[0]; Value t_100514 = c[1]; 
return ({ const Value t253199 = ({ const bool t253198 = (!truthy(get(r_100513, NM(412), SITE(166054))) && !!truthy(({ const Value t253196[] = {get(get(r_100513, NM(930), SITE(166055)), NM(110), SITE(166056))}; call(G.doomOf_93, undefined, t253196, uint32_t(1)); }))); !t253198 ? Value(t253198) : ({ const Value t253197[] = {get(get(self, NM(3526), SITE(166057)), NM(601), SITE(166058)), r_100513}; call(G.settled_4875, undefined, t253197, uint32_t(2)); }); }); !truthy(t253199) ? t253199 : Value((less(get(t_100514, NM(1839), SITE(166059)), Value(0.0), 2) || less(get(t_100514, NM(1846), SITE(166060)), Value(0.0), 2))); });
}
// factors 156076
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100544 = get(get(get(self, NM(3526), SITE(166217)), NM(601), SITE(166218)), NM(1783), SITE(166219)); Value d_100545 = (truthy(({ const Value t253319 = ({ const Value t253318 = r_100544; !truthy(t253318) ? t253318 : Value(!truthy(get(r_100544, NM(412), SITE(166222)))); }); !truthy(t253319) ? t253319 : get(get(r_100544, NM(336), SITE(166223)), NM(1982), SITE(166224)); })) ? ({ const Value t253316 = self; ({ const Value t253317[] = {get(r_100544, NM(336), SITE(166220))}; invoke(t253316, NM(856), SITE(166221), t253317, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_100544) ? listed({listed({Value(52.0), get(get(r_100544, NM(930), SITE(166225)), NM(1394), SITE(166226))}), listed({Value(53.0), get(get(r_100544, NM(930), SITE(166227)), NM(458), SITE(166228))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_100545))))}), listed({Value(76.0), ({ const Value t253320 = get(get(r_100544, NM(930), SITE(166229)), NM(787), SITE(166230)); truthy(t253320) ? t253320 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// hear 156149
Value w18471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100609 = c[0]; Value broke_100610 = c[1]; Value hand7_100611 = c[2]; 
const Value t253461 = get(self, NM(3526), SITE(166437)); needObject(t253461); Value S37_100612 = get(t253461, NM(601), SITE(166438)); Value host4_100613 = get(t253461, NM(2191), SITE(166439));
if (!truthy(car3_100609)) {
return ({ const Value t253462 = self; invoke(t253462, NM(2102), SITE(166440), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_100612, NM(1783), SITE(166441)))) {
return undefined;
}
if (!truthy(get(self, NM(1379), SITE(166442)))) {
(void)({ const Value t253463 = self; ({ const Value t253464[] = {made(SHAPE(2563), {Value(true), car3_100609, Value(true)})}; invoke(t253463, NM(371), SITE(166443), t253464, uint32_t(1)); }); });
}
(void)({ const Value t253465 = car3_100609; set(get(S37_100612, NM(1783), SITE(166444)), NM(930), t253465, SITE(166445)); t253465; });
(void)({ const Value t253466 = get(car3_100609, NM(110), SITE(166446)); set(S37_100612, NM(110), t253466, SITE(166447)); t253466; });
(void)({ const Value t253467 = ({ 0.0; undefined; }); set(S37_100612, NM(2320), t253467, SITE(166448)); t253467; });
(void)({ const Value t253468 = TX(2201); set(S37_100612, NM(1019), t253468, SITE(166449)); t253468; });
if (truthy(hand7_100611)) {
(void)({ const Value t253470 = ({ Obj* t253469 = object(2); copyInto(t253469, get(S37_100612, NM(2327), SITE(166450))); t253469->put(NM(508), Value(2.0)); Value{t253469}; }); set(S37_100612, NM(2327), t253470, SITE(166451)); t253470; });
}
(void)({ const Value t253471 = get(self, NM(3526), SITE(166452)); invoke(t253471, NM(3903), SITE(166453), nullptr, uint32_t(0)); });
(void)({ const Value t253472[] = {get(self, NM(193), SITE(166455))}; call(global(NM(2335), SITE(166454)), undefined, t253472, uint32_t(1)); });
(void)({ const Value t253473 = host4_100613; ({ const Value t253474[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t253473, NM(2317), SITE(166456), t253474, uint32_t(2)); }); });
if (truthy(hand7_100611)) {
{
(void)({ const Value t253475 = host4_100613; ({ const Value t253476[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253475, NM(2317), SITE(166457), t253476, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_100614 = ({ const Value t253477 = global(NM(1028), SITE(166458)); invoke(t253477, NM(939), SITE(166459), nullptr, uint32_t(0)); });
(void)({ const Value t253478 = host4_100613; ({ const Value t253479[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253478, NM(2317), SITE(166460), t253479, uint32_t(2)); }); });
(void)({ const Value t253480[] = {Value(function(w18472, "", 0, {host4_100613, self}, 2)), Value(500.0)}; call(global(NM(1030), SITE(166461)), undefined, t253480, uint32_t(2)); });
(void)({ const Value t253482 = ({ const Value t253481[] = {Value(function(w18473, "", 0, {host4_100613, t0_100614, broke_100610, S37_100612, car3_100609, self}, 2)), Value(60.0)}; call(global(NM(2338), SITE(166462)), undefined, t253481, uint32_t(2)); }); set(self, NM(193), t253482, SITE(166463)); t253482; });
return undefined;
}
// function 156769
Value w18514(const Call& c) { (void)c;   const Value c2_100667 = c.fn->held_()[0];  Value p_100668 = c[0]; 
(void)({ const Value t253613 = p_100668; ({ const Value t253614[] = {Value(0.041), Value(0.0), Value(function(w18515, "", 1, {}, 2))}; invoke(t253613, NM(431), SITE(166605), t253614, uint32_t(3)); }); });
{ double n3_100670 = 0.0;
for (; (n3_100670 < 3.0); (n3_100670 = (n3_100670 + 1.0))) {
{
Value f3_100671 = ({ Value t253616 = get(c2_100667, NM(122), SITE(166606)); f58(t253616, 0.32, n3_100670, Value(3.0), undefined); });
(void)({ const Value t253617 = p_100668; ({ const Value t253618[] = {Value((0.041 + (0.025 * std::sin(({ double t253620 = ({ double t253619 = (num(get(c2_100667, NM(122), SITE(166607))) * 1.6); (t253619 + (n3_100670 * 2.0)); }); (t253620 + (num(f3_100671) * 3.0)); }))))), Value((0.11 + (num(f3_100671) * 0.34))), Value((0.025 + (num(f3_100671) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_100671) * M_PI))))}; invoke(t253617, NM(314), SITE(166608), t253618, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 156901
Value w18544(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_100727 = c.fn->held_()[0]; const Value i_100720 = c.fn->held_()[1]; const Value s2_100716 = c.fn->held_()[2]; const Value n3_100726 = c.fn->held_()[3];  Value p2_100728 = c[0]; 
return ({ const Value t253790[] = {p2_100728, ({ Obj* t253791 = object(6); t253791->put(NM(126), Value((num(get(w_100727, NM(206), SITE(166821))) * 0.72))); t253791->put(NM(1025), Value((num(get(w_100727, NM(126), SITE(166822))) * 0.98))); t253791->put(NM(535), get(({ const Value t253792[] = {i_100720, get(self, NM(1021), SITE(166823))}; call(G.paintOf2_1261, undefined, t253792, uint32_t(2)); }), NM(535), SITE(166824))); t253791->put(NM(1120), Value(0.0)); t253791->put(NM(1071), Value(equal(get(get(self, NM(236), SITE(166825)), NM(56), SITE(166826)), TX(1226)))); copyInto(t253791, ({ const Value t253796 = ({ Value t253794; t253794 = ({ const Value t253795 = get(s2_100716, NM(2242), SITE(166827)); if (t253795.none()) goto L253793; element(t253795, n3_100726); }); L253793: t253794; }); truthy(t253796) ? t253796 : Value(0.0); })); Value{t253791}; })}; call(G.hub_1505, undefined, t253790, uint32_t(2)); });
}
// tugs 157360
Value w18596(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100910 = c[0]; Value b_100911 = c[1]; 
Value l_100912 = Value(array());
{ double q2_100913 = (M_PI / 14.0);
for (; ({ double t254230 = q2_100913; (t254230 < (num(b_100911) - 0.3)); }); (void)(q2_100913 = ({ double t254228 = q2_100913; (t254228 + (G.TAU28_1485 / 7.0)); }))) {
if (less(Value(q2_100913), a2_100910, 3)) {
(void)({ const Value t254231 = l_100912; ({ const Value t254232[] = {Value(q2_100913)}; invoke(t254231, NM(2), SITE(167221), t254232, uint32_t(1)); }); });
}
} }
return l_100912;
}
// state 157441
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4992;
}
// face3 157782
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value p_101043 = c[0]; Value t_101044 = c[1]; Value f3_101045 = c[2]; Value d_101046 = c[3]; Value up6_101047 = c[4]; Value ear_101048 = c[5]; 
(void)({ const Value t254569 = p_101043; ({ const Value t254570[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_101048)}), listed({Value((-0.015)), Value(0.06)})}), f3_101045}; invoke(t254569, NM(221), SITE(167424), t254570, uint32_t(2)); }); });
(void)({ const Value t254571 = p_101043; ({ const Value t254572[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_101045}; invoke(t254571, NM(221), SITE(167425), t254572, uint32_t(2)); }); });
(void)({ const Value t254573 = p_101043; ({ const Value t254574[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_101045}; invoke(t254573, NM(216), SITE(167426), t254574, uint32_t(5)); }); });
(void)({ const Value t254575 = p_101043; ({ const Value t254576[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16297), Value(0.0)}; invoke(t254575, NM(216), SITE(167427), t254576, uint32_t(6)); }); });
(void)({ const Value t254577 = p_101043; ({ const Value t254578[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16303), Value(0.0)}; invoke(t254577, NM(221), SITE(167428), t254578, uint32_t(3)); }); });
for (Walk t254579(listed({Value((-0.03)), Value(0.03)})); t254579.next();) { Value a2_101049 = t254579.now();
if (truthy(({ const Value t254580 = up6_101047; !truthy(t254580) ? t254580 : Value((Jmod(num(t_101044), 4.7) > 0.14)); }))) { (void)({ const Value t254581 = p_101043; ({ const Value t254582[] = {a2_101049, Value(0.018), Value(0.011), Value(0.012), TX(16304), G.INK10_4944, Value(0.004)}; invoke(t254581, NM(216), SITE(167429), t254582, uint32_t(7)); }); });
 } else { (void)({ const Value t254583 = p_101043; ({ const Value t254584[] = {listed({listed({Value((num(a2_101049) - 0.012)), Value(0.017)}), listed({a2_101049, Value(0.013)}), listed({add(a2_101049, Value(0.012)), Value(0.017)})}), d_101046, Value(0.006)}; invoke(t254583, NM(183), SITE(167430), t254584, uint32_t(3)); }); });
 }
}
(void)({ const Value t254585 = p_101043; ({ const Value t254586[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_101046, Value(0.008)}; invoke(t254585, NM(183), SITE(167431), t254586, uint32_t(3)); }); });
return undefined;
}
// function 158203
Value w18708(const Call& c) { (void)c;   const Value o_101141 = c.fn->held_()[0]; const double a2_101142 = num(c.fn->held_()[1]);  Value p_101143 = c[0]; 
return ({ const Value t254835 = p_101143; ({ const Value t254836[] = {Value(0.0), Value(0.0), Value(function(w18709, "", 1, {o_101141}, 2)), Value(a2_101142)}; invoke(t254835, NM(431), SITE(167598), t254836, uint32_t(4)); }); });
}
// blockAt 158287
Value w18734(const Call& c) { (void)c;     Value p_101200 = c[0]; Value hook_101201 = c[1]; Value t254960 = c[2]; if (t254960.undef()) t254960 = Value(0.0); Value a2_101202 = t254960; Value t254961 = c[3]; if (t254961.undef()) t254961 = Value(0.0); Value t_101203 = t254961; Value t254962 = c[4]; if (t254962.undef()) t254962 = Value(0.0); Value pull2_101204 = t254962; Value t254963 = c[5]; if (t254963.undef()) t254963 = Value(1.0); Value side7_101205 = t254963; 
for (Walk t254964(listed({Value((-0.07)), Value(0.07)})); t254964.next();) { Value d_101206 = t254964.now();
(void)({ const Value t254965 = p_101200; ({ const Value t254966[] = {d_101206, Value(0.035), Value(0.035), TX(1625)}; invoke(t254965, NM(112), SITE(167726), t254966, uint32_t(4)); }); });
}
(void)({ const Value t254967 = p_101200; ({ const Value t254968[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3980)}; invoke(t254967, NM(126), SITE(167727), t254968, uint32_t(5)); }); });
(void)({ const Value t254969 = p_101200; ({ const Value t254970[] = {Value(0.0), Value(0.0), Value(function(w18735, "", 1, {hook_101201, t_101203, pull2_101204, side7_101205}, 2)), a2_101202}; invoke(t254969, NM(431), SITE(167728), t254970, uint32_t(4)); }); });
return undefined;
}
// function 158525
Value w18771(const Call& c) { (void)c;   const Value P14_101310 = c.fn->held_()[0];  Value p_101314 = c[0]; 
return ({ const Value t255202 = p_101314; ({ const Value t255203[] = {Value((num(get(P14_101310, NM(447), SITE(167904))) - 0.3)), Value(1.2), Value(function(w18772, "", 1, {}, 2))}; invoke(t255202, NM(431), SITE(167905), t255203, uint32_t(3)); }); });
}
// function 160341
Value w19046(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101884 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101885 = c[0]; 
(void)({ const Value t256899 = p3_101885; ({ const Value t256900[] = {TX(16565), TX(1710), Value(0.0)}; invoke(t256899, NM(217), SITE(169121), t256900, uint32_t(3)); }); });
(void)({ const Value t256901 = p3_101885; ({ const Value t256902[] = {TX(16566), ({ Value t256903 = listed({TX(4140), TX(217), TX(4151), TX(1630), TX(1738), TX(4141), TX(3852)}); element(t256903, n3_101884->v); }), G.INK13_5082, Value(0.006)}; invoke(t256901, NM(217), SITE(169122), t256902, uint32_t(4)); }); });
(void)({ const Value t256904 = p3_101885; ({ const Value t256905[] = {TX(16567), (equal(n3_101884->v, Value(4.0)) ? TX(16568) : TX(1724)), Value(0.0)}; invoke(t256904, NM(217), SITE(169123), t256905, uint32_t(3)); }); });
(void)({ const Value t256906 = p3_101885; ({ const Value t256907[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4503), Value(0.008)}; invoke(t256906, NM(183), SITE(169124), t256907, uint32_t(3)); }); });
if (equal(n3_101884->v, Value(4.0))) {
(void)({ const Value t256908 = p3_101885; ({ const Value t256909[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(335), Value(0.004)}; invoke(t256908, NM(183), SITE(169125), t256909, uint32_t(3)); }); });
}
return undefined;
}
// tyres 160549
Value w19079(const Call& c) { Globals& G = *now_; (void)c;     Value p_101967 = c[0]; Value x02_101968 = c[1]; Value n3_101969 = c[2]; Value hit2_101970 = c[3]; Value near13_101971 = c[4]; 
{ double q2_101972 = 0.0;
for (; less(Value(q2_101972), n3_101969, 0); (q2_101972 = (q2_101972 + 1.0))) {
{
double x_101973 = ({ double t257184 = (num(x02_101968) - (0.58 * q2_101972)); (t257184 - (num((truthy(q2_101972) ? Value(0.0) : hit2_101970)) * 0.8)); });
{ double e_101974 = 0.0;
for (; (e_101974 < 4.0); (e_101974 = (e_101974 + 1.0))) {
{
double y_101975 = (e_101974 * 0.215); double j_101976 = ((q2_101972 == 0.0) ? ({ double t257186 = (num(hit2_101970) * 0.12); (t257186 * std::sin((e_101974 * 2.4))); }) : 0.0);
(void)({ const Value t257187 = p_101967; ({ const Value t257188[] = {Value(((x_101973 - 0.57) + j_101976)), Value(y_101975), Value(0.56), Value(0.21), TX(1710), G.INK13_5082, Value(0.08)}; invoke(t257187, NM(126), SITE(169304), t257188, uint32_t(7)); }); });
(void)({ const Value t257189 = p_101967; ({ const Value t257190[] = {Value(((x_101973 - 0.57) + j_101976)), Value((y_101975 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t257191 = q2_101972; (t257191 + e_101974); })) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t257189, NM(126), SITE(169305), t257190, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t257192 = p_101967; ({ const Value t257193[] = {Value((num(x02_101968) - (0.58 * num(n3_101969)))), Value(0.24), Value(({ double t257194 = ((0.58 * num(n3_101969)) - 0.02); (t257194 - (num(hit2_101970) * 0.5)); })), Value(0.05), TX(4121), Value(0.0)}; invoke(t257192, NM(126), SITE(169306), t257193, uint32_t(6)); }); });
return undefined;
}
// play 160716
Value w19126(const Call& c) { (void)c;   const Value d_102105 = c.fn->held_()[0];  Value c2_102106 = c[0]; 
return f5666(c2_102106, d_102105);
}
// low7 160798
Value w19130(const Call& c) { (void)c;     Value d_102110 = c[0]; 
return (equal(get(d_102110, NM(135), SITE(169482)), TX(1285)) ? made(SHAPE(2612), {Value((-0.05)), Value(true)}) : (equal(get(d_102110, NM(135), SITE(169481)), TX(2585)) ? made(SHAPE(2612), {Value((-0.025)), Value(true)}) : (equal(get(d_102110, NM(135), SITE(169480)), TX(4394)) ? made(SHAPE(2613), {Value(0.035)}) : Value(object()))));
}
// function 162282
Value w19227(const Call& c) { (void)c;   const Value x_102371 = c.fn->held_()[0]; const Value t_102368 = c.fn->held_()[1]; const bool sit2_102372 = truthy(c.fn->held_()[2]); const Value u_102370 = c.fn->held_()[3]; const bool back5_102369 = truthy(c.fn->held_()[4]);  Value p_102373 = c[0]; 
return ({ const Value t257939 = p_102373; ({ const Value t257940[] = {x_102371, Value(0.0), Value(function(w19228, "", 1, {t_102368, Value(sit2_102372), u_102370}, 2)), Value(0.0), Value((back5_102369 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t257939, NM(431), SITE(169777), t257940, uint32_t(6)); }); });
}
// far7 162309
Value f19234(Value t_102396, Value a2_102390, double v_102391) { 
return add(a2_102390, Value(({ double t258002 = ((v_102391 * 1.9) * num(t_102396)); (t258002 * (1.0 - Jmin(0.12, (num(t_102396) * 0.02)))); })));
}
// function 162418
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102488 = c[0]; 
const Value t258238 = c2_102488; needObject(t258238); Value P14_102489 = get(t258238, NM(633), SITE(170028)); Value w_102490 = ({ const Value t258239[] = {TX(2886), get(P14_102489, NM(447), SITE(170029))}; construct(G.Way2_4924, t258239, uint32_t(2)); });
(void)({ const Value t258248 = ({ const Value t258246 = ({ const Value t258244 = ({ const Value t258242 = ({ const Value t258240 = w_102490; ({ const Value t258241[] = {Value((-1.0))}; invoke(t258240, NM(644), SITE(170030), t258241, uint32_t(1)); }); }); ({ const Value t258243[] = {TX(61), Value(3.0)}; invoke(t258242, NM(922), SITE(170031), t258243, uint32_t(2)); }); }); ({ const Value t258245[] = {TX(61), Value(1.2), made(SHAPE(883), {made(SHAPE(907), {Value(0.5)})})}; invoke(t258244, NM(922), SITE(170032), t258245, uint32_t(3)); }); }); ({ const Value t258247[] = {TX(762), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.4)})})}; invoke(t258246, NM(922), SITE(170033), t258247, uint32_t(3)); }); }); invoke(t258248, NM(75), SITE(170034), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(10.0), listed({listed({Value(4.4), TX(2886), TX(16692)})}), Value(array()), Value(function(w19267, "at", 1, {P14_102489, w_102490}, 0))});
}
// function 162434
Value w19272(const Call& c) { (void)c;   const double a2_102499 = num(c.fn->held_()[0]); const Value f3_102505 = c.fn->held_()[1]; const double b_102506 = num(c.fn->held_()[2]);  Value p_102507 = c[0]; 
return ({ const Value t258287 = p_102507; ({ const Value t258288[] = {Value((a2_102499 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_102505) * num(f3_102505))))) + b_102506)), Value(function(w19273, "", 1, {f3_102505}, 2))}; invoke(t258287, NM(431), SITE(170061), t258288, uint32_t(3)); }); });
}
// function 163087
Value w19384(const Call& c) { (void)c;     Value a2_102780 = c[0]; Value b2_102781 = c[1]; 
return Value((num(a2_102780) - num(b2_102781)));
}
// function 163920
Value w19508(const Call& c) { (void)c;     Value p2_103181 = c[0]; 
for (Walk t260565(listed({Value(0.03), Value(0.022), Value(0.014)})); t260565.next();) { Value r_103182 = t260565.now();
(void)({ const Value t260566 = p2_103181; ({ const Value t260567[] = {Value(0.0), Value(0.0), Value((num(r_103182) * 0.72)), r_103182, Value(0.0), TX(16756), Value(0.006)}; invoke(t260566, NM(216), SITE(172252), t260567, uint32_t(7)); }); });
}
return undefined;
}
// engine 164071
Value w19551(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103248 = c.fn->held_()[0]; const Value c2_103254 = c.fn->held_()[1];  Value on13_103270 = c[0]; 
return ({ Value t260872; t260872 = ({ const Value t260873 = get(self, NM(3526), SITE(172532)); const Value t260874 = get(t260873, NM(1968), SITE(172533)); if (t260874.none()) goto L260871; ({ const Value t260875[] = {(truthy(on13_103270) ? f5112(next3_103248, c2_103254) : null)}; call(t260874, t260873, t260875, uint32_t(1)); }); }); L260871: t260872; });
}
// function 166950
Value w19948(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104739 = num(c.fn->held_()[0]); const Value tip2_104738 = c.fn->held_()[1]; const double H6_104740 = num(c.fn->held_()[2]); const double r_104741 = num(c.fn->held_()[3]); const Value q2_104731 = c.fn->held_()[4]; const Value arm3_104732 = c.fn->held_()[5];  Value p2_104744 = c[0]; 
return ({ const Value t264620 = p2_104744; ({ const Value t264621[] = {Value(((-W8_104739) * num(tip2_104738))), Value(0.0), Value(function(w19949, "", 1, {Value(W8_104739), Value(H6_104740), Value(r_104741), q2_104731, tip2_104738, arm3_104732, self}, 2))}; invoke(t264620, NM(431), SITE(175353), t264621, uint32_t(3)); }); });
}
// function 167235
Value w19983(const Call& c) { (void)c;     Value p3_104906 = c[0]; 
(void)({ const Value t265067 = p3_104906; ({ const Value t265068[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16884), Value(0.0)}; invoke(t265067, NM(216), SITE(175641), t265068, uint32_t(6)); }); });
(void)({ const Value t265069 = p3_104906; ({ const Value t265070[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t265069, NM(314), SITE(175642), t265070, uint32_t(5)); }); });
(void)({ const Value t265071 = p3_104906; ({ const Value t265072[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t265071, NM(314), SITE(175643), t265072, uint32_t(6)); }); });
return undefined;
}
// burst 167275
Value w19985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104920 = c[0]; Value u_104921 = c[1]; const Value t265077 = listOf(c[2]); Value at14_104922 = element(t265077, 0.0); Value a2_104923 = element(t265077, 1.0); Value b_104924 = element(t265077, 2.0); Value r_104925 = element(t265077, 3.0); Value col_104926 = element(t265077, 4.0); 
double n3_104927 = 38.0; Value c2_104928 = glue({TX(2404), col_104926, TX(21)});
if (less(u_104921, Value(0.5), 0)) {
(void)({ const Value t265078 = p_104920; ({ const Value t265079[] = {a2_104923, b_104924, Value(({ double t265080 = (num(r_104925) * 0.7); (t265080 * num(add(Value(0.4), u_104921))); })), col_104926, Value((0.5 * (1.0 - (num(u_104921) / 0.5))))}; invoke(t265078, NM(314), SITE(175645), t265079, uint32_t(5)); }); });
}
{ double i_104929 = 0.0;
for (; (i_104929 < n3_104927); (i_104929 = (i_104929 + 1.0))) {
{
double e_104930 = ({ double t265084 = ({ double t265082 = (i_104929 / n3_104927); (t265082 * num(G.TAU84_5385)); }); (t265084 + (num(({ const Value t265083[] = {Value(double(i32((num(at14_104922) * 10.0)) | i32(0.0))), Value(i_104929)}; call(G.hash_224, undefined, t265083, uint32_t(2)); })) * 0.2)); }); double v_104931 = (num(r_104925) * (0.62 + (0.42 * num(({ const Value t265085[] = {Value(51.0), Value(i_104929), Value(double(i32((num(at14_104922) * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265085, uint32_t(3)); }))))); double life_104932 = (1.35 + (0.7 * num(({ const Value t265086[] = {Value(52.0), Value(i_104929)}; call(G.hash_224, undefined, t265086, uint32_t(2)); })))); double q2_104933 = (num(u_104921) / life_104932);
if ((q2_104933 >= 1.0)) {
continue;
}

(void)({ const Value t265087 = p_104920; ({ const Value t265088[] = {Value(Jpow((1.0 - q2_104933), 0.8)), Value(function(w19987, "", 1, {u_104921, c2_104928, a2_104923, Value(e_104930), Value(v_104931), b_104924}, 2))}; invoke(t265087, NM(984), SITE(175646), t265088, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 168277
Value w20140(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168580
Value w20190(const Call& c) { (void)c;   const Value bw_105554 = c.fn->held_()[0]; const Value bh_105555 = c.fn->held_()[1]; const Value u_105573 = c.fn->held_()[2]; const Value big3_105553 = c.fn->held_()[3]; const Value t_105567 = c.fn->held_()[4];  Value p3_105575 = c[0]; 
return ({ double t266789 = (1.05 / num(big3_105553)); f5562(p3_105575, bw_105554, bh_105555, u_105573, t266789, (0.97 / num(big3_105553)), t_105567); });
}
// function 168617
Value w20197(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105585 = c[0]; 
(void)({ const Value t266822 = p3_105585; ({ const Value t266823[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3852), Value(0.01)}; invoke(t266822, NM(112), SITE(176362), t266823, uint32_t(6)); }); });
(void)({ const Value t266824 = p3_105585; ({ const Value t266825[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1661), G.INK20_5408, Value(0.0), Value(0.005)}; invoke(t266824, NM(126), SITE(176363), t266825, uint32_t(8)); }); });
(void)({ const Value t266826 = p3_105585; ({ const Value t266827[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4480), G.INK20_5408, Value(0.015), Value(0.005)}; invoke(t266826, NM(126), SITE(176364), t266827, uint32_t(8)); }); });
(void)({ const Value t266828 = p3_105585; ({ const Value t266829[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4073), G.INK20_5408, Value(0.008), Value(0.005)}; invoke(t266828, NM(126), SITE(176365), t266829, uint32_t(8)); }); });
return undefined;
}
// MUG 170418
Value w20466(const Call& c) { (void)c;     Value p_106382 = c[0]; Value a2_106383 = c[1]; Value b_106384 = c[2]; Value c2_106385 = c[3]; Value t268959 = c[4]; if (t268959.undef()) t268959 = Value(1.0); Value s2_106386 = t268959; 
return ({ const Value t268960 = p_106382; ({ const Value t268961[] = {a2_106383, b_106384, Value(function(w20467, "", 1, {c2_106385}, 2)), Value(0.0), s2_106386}; invoke(t268960, NM(431), SITE(177413), t268961, uint32_t(5)); }); });
}
// wrist 170733
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106610 = c[0]; 
return ({ const Value t269516[] = {Value(0.86), Value(0.0), Value(function(w20538, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w20540, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269516, uint32_t(4)); });
}
// function 170985
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value p_106774 = c[0]; Value w_106775 = c[1]; Value h4_106776 = c[2]; 
(void)({ const Value t269912[] = {p_106774, w_106775, h4_106776, TX(17755), TX(18009)}; call(G.night10_5427, undefined, t269912, uint32_t(5)); });
for (Walk t269913(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t269913.next();) { const Value t269914 = listOf(t269913.now()); Value a2_106777 = element(t269914, 0.0); Value b_106778 = element(t269914, 1.0); Value r_106779 = element(t269914, 2.0);
(void)({ const Value t269915 = p_106774; ({ const Value t269916[] = {a2_106777, Value((num(h4_106776) * num(b_106778))), r_106779, TX(18010), Value(0.0)}; invoke(t269915, NM(112), SITE(177864), t269916, uint32_t(5)); }); });
}
return undefined;
}
// act 171289
Value w20655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106951 = c[0]; Value t_106952 = c[1]; Value who4_106953 = c[2]; Value a2_106954 = c[3]; Value t270337 = c[4]; if (t270337.undef()) t270337 = Value(object()); Value o_106955 = t270337; Value t270338 = c[5]; if (t270338.undef()) t270338 = Value(0.0); Value y_106956 = t270338; 
if ((!truthy(get(o_106955, NM(1681), SITE(178109))) && !truthy(({ const Value t270339 = self; ({ const Value t270340[] = {who4_106953}; invoke(t270339, NM(57), SITE(178110), t270340, uint32_t(1)); }); })))) {
return null;
}
Value on13_106957 = ({ const Value t270341 = self; ({ const Value t270342[] = {who4_106953, t_106952}; invoke(t270341, NM(2285), SITE(178111), t270342, uint32_t(2)); }); });
Value x_106958 = a2_106954; Value go4_106959 = Value(object());
if (truthy(({ const bool t270348 = ({ Value t270343 = get(o_106955, NM(1644), SITE(178112)); !equal(t270343, ({ 0.0; undefined; })); }); !t270348 ? Value(t270348) : ({ Value t270345; t270345 = ({ const Value t270346 = get(self, NM(120), SITE(178113)); if (t270346.none()) goto L270344; ({ const Value t270347[] = {who4_106953}; invoke(t270346, NM(57), SITE(178114), t270347, uint32_t(1)); }); }); L270344: t270345; }); }))) {
} else {
if ((({ Value t270349 = get(o_106955, NM(1644), SITE(178115)); !equal(t270349, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1728), SITE(178116))))) {
{
Value f3_106964 = element(get(self, NM(457), SITE(178117)), who4_106953);
if (equal(f3_106964, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(523), SITE(178118)))) {
{
Value u_106965 = ({ const Value t270350[] = {Value(((num(t_106952) - num(f3_106964)) / 2.2))}; call(G.clamp51_5464, undefined, t270350, uint32_t(1)); }); double v_106966 = (1.0 - Jpow((1.0 - num(u_106965)), 2.0));
(void)(x_106958 = ({ const Value t270351[] = {get(o_106955, NM(1644), SITE(178119)), a2_106954, Value(v_106966)}; call(G.mix39_5465, undefined, t270351, uint32_t(3)); }));
if ((less(u_106965, Value(1.0), 0) && !truthy(get(o_106955, NM(538), SITE(178120))))) {
(void)(go4_106959 = made(SHAPE(2862), {Value(({ double t270352 = (num(x_106958) * 4.8); (t270352 * Jsign((num(a2_106954) - num(get(o_106955, NM(1644), SITE(178121)))))); })), Value((truthy(get(o_106955, NM(57), SITE(178122))) ? 1.0 : 0.0)), Value(Jsign((num(a2_106954) - num(get(o_106955, NM(1644), SITE(178123))))))}));
}
}
}
}
} else {
if (({ Value t270353 = get(o_106955, NM(1644), SITE(178124)); !equal(t270353, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_106960 = ({ Value t270355; t270355 = ({ const Value t270356 = get(self, NM(4018), SITE(178125)); if (t270356.none()) goto L270354; element(t270356, who4_106953); }); L270354: t270355; }); Value own8_106961 = element(G.DOES_5526, does_106960); Value pose3_106962 = (truthy(does_106960) ? ({ const Value t270360 = ({ Value t270358; t270358 = ({ const Value t270359 = own8_106961; if (t270359.none()) goto L270357; get(t270359, NM(113), SITE(178126)); }); L270357: t270358; }); truthy(t270360) ? t270360 : does_106960; }) : (truthy(on13_106957) ? ({ const Value t270363 = ({ const Value t270362 = get(o_106955, NM(967), SITE(178127)); truthy(t270362) ? t270362 : ({ Value t270361 = G.SAY4_5525; element(t270361, get(o_106955, NM(113), SITE(178128))); }); }); truthy(t270363) ? t270363 : (truthy(get(o_106955, NM(538), SITE(178129))) ? TX(1010) : TX(58)); }) : get(o_106955, NM(113), SITE(178130)))); Value q2_106963 = ({ Obj* t270364 = object(7); copyInto(t270364, ({ const Value t270365[] = {who4_106953}; call(G.LOOK7_5470, undefined, t270365, uint32_t(1)); })); copyInto(t270364, o_106955); copyInto(t270364, (truthy(get(o_106955, NM(1046), SITE(178131))) ? made(SHAPE(2863), {Value(0.0), TX(18059), Value(0.0)}) : Value(0.0))); t270364->put(NM(113), pose3_106962); t270364->put(NM(122), add(t_106952, Value((num(lengthOf(who4_106953, SITE(178132))) * 1.7)))); copyInto(t270364, own8_106961); copyInto(t270364, go4_106959); Value{t270364}; });
if (truthy(({ const Value t270366 = on13_106957; !truthy(t270366) ? t270366 : Value(equal(get(o_106955, NM(113), SITE(178133)), TX(1009))); }))) {
(void)({ const double t270367 = 0.0; set(q2_106963, NM(57), Value(t270367), SITE(178134)); t270367; });
}
if (truthy(get(o_106955, NM(542), SITE(178135)))) {
(void)({ const Value t270368 = p_106951; ({ const Value t270369[] = {x_106958, Value(0.3), Value(0.3), Value(0.04)}; invoke(t270368, NM(315), SITE(178136), t270369, uint32_t(4)); }); });
}
(void)({ const Value t270370[] = {p_106951, x_106958, who4_106953, q2_106963, ({ const Value t270371 = y_106956; truthy(t270371) ? t270371 : Value((truthy(get(o_106955, NM(542), SITE(178137))) ? 0.001 : 0.0)); })}; call(G.man2_5418, undefined, t270370, uint32_t(5)); });
if (truthy(get(o_106955, NM(1046), SITE(178138)))) {
(void)({ const Value t270372[] = {p_106951, x_106958, y_106956, Value(function(w20656, "", 2, {o_106955}, 2))}; call(G.px2_5290, undefined, t270372, uint32_t(4)); });
}
return x_106958;
}
// seen 171831
Value w20736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107115 = c[0]; Value was_107116 = c[1]; Value next3_107117 = c[2]; Value show4_107118 = c[3]; 
Value l_107119 = f5969(a2_107115, was_107116, next3_107117, show4_107118);
for (Walk t271097(l_107119); t271097.next();) { Value f3_107120 = t271097.now();
(void)f5975(get(get(self, NM(3526), SITE(178902)), NM(1518), SITE(178903)), next3_107117, f3_107120);
}
if (truthy(lengthOf(l_107119, SITE(178904)))) {
(void)({ const Value t271098 = l_107119; set(self, NM(494), t271098, SITE(178905)); t271098; });
}
return l_107119;
}
// home 172128
Value w20796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107247 = c[0]; 
Value s2_107248 = get(self, NM(77), SITE(179516)); Value now4_107249 = f5175(s2_107248); Value car3_107250 = get(now4_107249, NM(930), SITE(179517)); Value q2_107251 = get(self, NM(4031), SITE(179518)); Value out10_107252 = listed({(truthy(({ const Value t271630 = q2_107251; !truthy(t271630) ? t271630 : Value(({ Value t271629 = get(q2_107251, NM(1900), SITE(179522)); equal(t271629, get(s2_107248, NM(1900), SITE(179523))); })); })) ? ({ const Value t271627 = self; ({ const Value t271628[] = {get(q2_107251, NM(193), SITE(179519)), get(q2_107251, NM(2046), SITE(179520)), listed({TX(3023)})}; invoke(t271627, NM(870), SITE(179521), t271628, uint32_t(3)); }); }) : TX(2)), ({ const Value t271631 = self; invoke(t271631, NM(2072), SITE(179524), nullptr, uint32_t(0)); })});
Value fresh4_107253 = ({ const Value t271632 = get(now4_107249, NM(2157), SITE(179525)); !truthy(t271632) ? t271632 : Value(!truthy(get(get(now4_107249, NM(2157), SITE(179526)), NM(1946), SITE(179527)))); });
for (Walk t271633(get(now4_107249, NM(2158), SITE(179528))); t271633.next();) { Value g_107256 = t271633.now();
if ((equal(get(g_107256, NM(56), SITE(179529)), TX(866)) && !truthy(fresh4_107253))) {
(void)({ const Value t271634 = out10_107252; ({ const Value t271635[] = {Value((less(lengthOf(get(g_107256, NM(37), SITE(179530)), SITE(179531)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18191), ({ const Value t271636 = self; ({ const Value t271637[] = {g_107256}; invoke(t271636, NM(4040), SITE(179532), t271637, uint32_t(1)); }); }), TX(18168), ({ const Value t271638[] = {get(g_107256, NM(1938), SITE(179533))}; call(G.h3_5539, undefined, t271638, uint32_t(1)); }), TX(18192), ({ const Value t271639[] = {get(g_107256, NM(37), SITE(179534))}; call(G.h3_5539, undefined, t271639, uint32_t(1)); }), TX(18193), ({ const Value t271642 = ({ const Value t271640 = get(g_107256, NM(1952), SITE(179535)); ({ const Value t271641[] = {Value(function(w20797, "", 1, {self}, 2))}; invoke(t271640, NM(16), SITE(179536), t271641, uint32_t(1)); }); }); ({ const Value t271643[] = {TX(2)}; invoke(t271642, NM(17), SITE(179537), t271643, uint32_t(1)); }); }), TX(18136)})}; invoke(t271634, NM(318), SITE(179538), t271635, uint32_t(3)); }); });
}
}
if (truthy(get(now4_107249, NM(2157), SITE(179539)))) {
if (truthy(fresh4_107253)) { (void)({ const Value t271644 = out10_107252; ({ Arr* t271645 = array(4); t271645->push(Value(1.0)); t271645->push(Value(0.0)); t271645->push(({ const Value t271646 = get(self, NM(2341), SITE(179540)); ({ const Value t271647[] = {get(now4_107249, NM(2157), SITE(179541))}; invoke(t271646, NM(1728), SITE(179542), t271647, uint32_t(1)); }); })); spread(t271645, ({ const Value t271650 = ({ const Value t271648 = get(now4_107249, NM(2158), SITE(179543)); ({ const Value t271649[] = {Value(function(w20798, "", 1, {}, 2))}; invoke(t271648, NM(52), SITE(179544), t271649, uint32_t(1)); }); }); ({ const Value t271651[] = {Value(function(w20799, "", 1, {now4_107249}, 2))}; invoke(t271650, NM(16), SITE(179545), t271651, uint32_t(1)); }); })); const Value t271645r = invoke(t271644, NM(318), SITE(179546), t271645->a, uint32_t(t271645->n)); keep(t271645); t271645r; }); });
 } else { (void)({ const Value t271652 = out10_107252; ({ const Value t271653[] = {({ const Value t271654 = get(self, NM(2341), SITE(179547)); ({ const Value t271655[] = {get(now4_107249, NM(2157), SITE(179548))}; invoke(t271654, NM(1728), SITE(179549), t271655, uint32_t(1)); }); })}; invoke(t271652, NM(2), SITE(179550), t271653, uint32_t(1)); }); });
 }
}
if (truthy(car3_107250)) {
(void)({ const Value t271656 = out10_107252; ({ const Value t271657[] = {glue({TX(18194), (truthy(get(car3_107250, NM(1951), SITE(179552))) ? TX(18195) : glue({TX(18196), get(car3_107250, NM(49), SITE(179551)), TX(18197)})), TX(18198), ({ const Value t271658[] = {(truthy(get(car3_107250, NM(1951), SITE(179555))) ? ({ const Value t271659[] = {get(car3_107250, NM(110), SITE(179553))}; call(G.carName_4616, undefined, t271659, uint32_t(1)); }) : ({ const Value t271660[] = {get(car3_107250, NM(110), SITE(179554))}; call(G.ours2_4619, undefined, t271660, uint32_t(1)); }))}; call(G.h3_5539, undefined, t271658, uint32_t(1)); }), TX(16190), ({ const Value t271661[] = {made(SHAPE(1043), {get(car3_107250, NM(110), SITE(179556)), ({ const Value t271662[] = {car3_107250}; call(G.coatOf_4689, undefined, t271662, uint32_t(1)); })})}; call(G.pic_5532, undefined, t271661, uint32_t(1)); }), TX(17041), ({ const Value t271663[] = {get(now4_107249, NM(520), SITE(179557))}; call(G.h3_5539, undefined, t271663, uint32_t(1)); }), (truthy(({ const Value t271669 = ({ const Value t271667 = get(car3_107250, NM(1951), SITE(179559)); truthy(t271667) ? t271667 : Value(looseEqual(get(car3_107250, NM(1972), SITE(179560)), null)); }); truthy(t271669) ? t271669 : Value(!truthy(({ const Value t271668[] = {get(car3_107250, NM(110), SITE(179561))}; call(G.roadable_4686, undefined, t271668, uint32_t(1)); }))); })) ? TX(2) : glue({TX(197), ({ const Value t271664[] = {get(({ Value t271666 = G.FEEL_4730; element(t271666, ({ const Value t271665[] = {car3_107250}; call(G.feelAt_4731, undefined, t271665, uint32_t(1)); })); }), NM(64), SITE(179558))}; call(G.h3_5539, undefined, t271664, uint32_t(1)); }), TX(2801)})), TX(4801), ({ const Value t271670[] = {({ const Value t271671[] = {s2_107248, car3_107250}; call(G.asLeft_4862, undefined, t271671, uint32_t(2)); })}; call(G.bars4_5545, undefined, t271670, uint32_t(1)); }), TX(4841)})}; invoke(t271656, NM(2), SITE(179562), t271657, uint32_t(1)); }); });
} else {
(void)({ const Value t271672 = out10_107252; ({ const Value t271673[] = {glue({TX(18199), (truthy(lengthOf(get(s2_107248, NM(1391), SITE(179563)), SITE(179564))) ? TX(18200) : TX(18201)), TX(18202)})}; invoke(t271672, NM(2), SITE(179565), t271673, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_107248, NM(1391), SITE(179566)), SITE(179567)), Value(1.0), 1)) {
(void)({ const Value t271674 = out10_107252; ({ const Value t271675[] = {glue({TX(18203), ({ const Value t271680 = ({ const Value t271678 = ({ const Value t271676 = get(s2_107248, NM(1391), SITE(179568)); ({ const Value t271677[] = {Value(function(w20800, "", 1, {car3_107250}, 2))}; invoke(t271676, NM(52), SITE(179569), t271677, uint32_t(1)); }); }); ({ const Value t271679[] = {Value(function(w20801, "", 1, {}, 2))}; invoke(t271678, NM(16), SITE(179570), t271679, uint32_t(1)); }); }); ({ const Value t271681[] = {TX(2)}; invoke(t271680, NM(17), SITE(179571), t271681, uint32_t(1)); }); }), TX(2694)})}; invoke(t271674, NM(2), SITE(179572), t271675, uint32_t(1)); }); });
}
for (Walk t271682(get(now4_107249, NM(2158), SITE(179573))); t271682.next();) { Value g_107262 = t271682.now();
if (!equal(get(g_107262, NM(56), SITE(179574)), TX(866))) {
(void)({ const Value t271683 = out10_107252; ({ const Value t271684[] = {({ const Value t271685 = self; ({ const Value t271686[] = {TX(3934), get(g_107262, NM(1938), SITE(179575)), TX(2), TX(15717), Value(function(w20802, "", 0, {g_107262, self}, 2))}; invoke(t271685, NM(4041), SITE(179576), t271686, uint32_t(5)); }); })}; invoke(t271683, NM(2), SITE(179577), t271684, uint32_t(1)); }); });
}
}
for (Walk t271687(get(now4_107249, NM(2159), SITE(179578))); t271687.next();) { Value d_107264 = t271687.now();
{
Value x_107265 = get(d_107264, NM(2006), SITE(179579));
if (truthy(get(d_107264, NM(860), SITE(179580)))) {
continue;
}
Value rows3_107266 = (truthy(x_107265) ? listed({({ Obj* t271688 = object(2); copyInto(t271688, x_107265); t271688->put(NM(1953), glue({get(d_107264, NM(64), SITE(179581)), TX(2765), get(x_107265, NM(1953), SITE(179582))})); Value{t271688}; })}) : Value(array()));
(void)({ const Value t271689 = out10_107252; ({ const Value t271690[] = {glue({TX(18181), ({ const Value t271693 = ({ const Value t271691 = rows3_107266; ({ const Value t271692[] = {Value(function(w20804, "", 1, {self}, 2))}; invoke(t271691, NM(16), SITE(179583), t271692, uint32_t(1)); }); }); ({ const Value t271694[] = {TX(2)}; invoke(t271693, NM(17), SITE(179584), t271694, uint32_t(1)); }); }), (truthy(lengthOf(get(d_107264, NM(1614), SITE(179602)), SITE(179603))) ? ({ Value t271702 = (truthy(({ Value t271699 = get(self, NM(1828), SITE(179588)); element(t271699, get(d_107264, NM(64), SITE(179589))); })) ? ({ const Value t271697 = ({ const Value t271695 = get(d_107264, NM(1614), SITE(179585)); ({ const Value t271696[] = {Value(function(w20805, "", 1, {self}, 2))}; invoke(t271695, NM(16), SITE(179586), t271696, uint32_t(1)); }); }); ({ const Value t271698[] = {TX(2)}; invoke(t271697, NM(17), SITE(179587), t271698, uint32_t(1)); }); }) : TX(2)); add(t271702, glue({TX(18182), get(d_107264, NM(64), SITE(179590)), TX(18204), (truthy(x_107265) ? (truthy(({ Value t271700 = get(self, NM(1828), SITE(179594)); element(t271700, get(d_107264, NM(64), SITE(179595))); })) ? TX(18205) : glue({lengthOf(get(d_107264, NM(1614), SITE(179591)), SITE(179592)), TX(18206), get(d_107264, NM(64), SITE(179593))})) : glue({get(d_107264, NM(64), SITE(179596)), TX(2765), get(d_107264, NM(2054), SITE(179597))})), TX(18207), (truthy(({ Value t271701 = get(self, NM(1828), SITE(179598)); element(t271701, get(d_107264, NM(64), SITE(179599))); })) ? TX(4796) : TX(4795)), TX(18208)})); }) : (truthy(x_107265) ? TX(2) : glue({TX(18209), get(d_107264, NM(64), SITE(179600)), TX(2765), ({ const Value t271703[] = {get(d_107264, NM(2054), SITE(179601))}; call(G.h3_5539, undefined, t271703, uint32_t(1)); }), TX(2649)}))), TX(2694)})}; invoke(t271689, NM(2), SITE(179604), t271690, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_107249, NM(1189), SITE(179605)), SITE(179606)))) {
(void)({ const Value t271704 = out10_107252; ({ const Value t271705[] = {glue({TX(18181), ({ const Value t271708 = ({ const Value t271706 = get(now4_107249, NM(1189), SITE(179607)); ({ const Value t271707[] = {Value(function(w20806, "", 1, {self}, 2))}; invoke(t271706, NM(16), SITE(179608), t271707, uint32_t(1)); }); }); ({ const Value t271709[] = {TX(2)}; invoke(t271708, NM(17), SITE(179609), t271709, uint32_t(1)); }); }), TX(2694)})}; invoke(t271704, NM(2), SITE(179610), t271705, uint32_t(1)); }); });
}
for (Walk t271710(get(now4_107249, NM(2160), SITE(179611))); t271710.next();) { Value p_107270 = t271710.now();
(void)({ const Value t271711 = out10_107252; ({ const Value t271712[] = {glue({TX(18210), ({ const Value t271713[] = {get(p_107270, NM(1505), SITE(179612))}; call(G.h3_5539, undefined, t271713, uint32_t(1)); }), TX(18155), ({ const Value t271714[] = {get(p_107270, NM(37), SITE(179613))}; call(G.h3_5539, undefined, t271714, uint32_t(1)); }), TX(2762), get(p_107270, NM(939), SITE(179614)), TX(2744), get(p_107270, NM(1371), SITE(179615)), TX(15732), get(p_107270, NM(871), SITE(179616)), TX(16182)})}; invoke(t271711, NM(2), SITE(179617), t271712, uint32_t(1)); }); });
}
if (truthy(get(now4_107249, NM(2088), SITE(179618)))) {
(void)({ const Value t271715 = out10_107252; ({ const Value t271716[] = {glue({TX(18211), ({ const Value t271717[] = {get(now4_107249, NM(2088), SITE(179619))}; call(G.h3_5539, undefined, t271717, uint32_t(1)); }), TX(2649)})}; invoke(t271715, NM(2), SITE(179620), t271716, uint32_t(1)); }); });
}
Value wide4_107254 = ({ const Value t271720 = ({ const Value t271718 = get(get(self, NM(324), SITE(179621)), NM(18), SITE(179622)); ({ const Value t271719[] = {TX(4531)}; invoke(t271718, NM(2346), SITE(179623), t271719, uint32_t(1)); }); }); !truthy(t271720) ? t271720 : Value(less(global(NM(10), SITE(179624)), Value(520.0), 2)); }); Value tiles3_107255 = glue({TX(18212), ({ const Value t271723 = ({ const Value t271721 = get(now4_107249, NM(2162), SITE(179625)); ({ const Value t271722[] = {Value(function(w20807, "", 1, {}, 2))}; invoke(t271721, NM(16), SITE(179626), t271722, uint32_t(1)); }); }); ({ const Value t271724[] = {TX(2)}; invoke(t271723, NM(17), SITE(179627), t271724, uint32_t(1)); }); }), TX(2694)});
if (!truthy(wide4_107254)) {
(void)({ const Value t271725 = out10_107252; ({ const Value t271726[] = {tiles3_107255}; invoke(t271725, NM(2), SITE(179628), t271726, uint32_t(1)); }); });
}
if (truthy(get(now4_107249, NM(1895), SITE(179629)))) {
(void)({ const Value t271727 = out10_107252; ({ const Value t271728[] = {({ const Value t271729 = get(self, NM(2341), SITE(179630)); ({ const Value t271730[] = {get(now4_107249, NM(1895), SITE(179631))}; invoke(t271729, NM(1895), SITE(179632), t271730, uint32_t(1)); }); })}; invoke(t271727, NM(2), SITE(179633), t271728, uint32_t(1)); }); });
}
if (truthy(({ const bool t271732 = !truthy(({ const Value t271731[] = {s2_107248, TX(2892)}; call(G.hint_6824, undefined, t271731, uint32_t(2)); })); !t271732 ? Value(t271732) : lengthOf(get(s2_107248, NM(2035), SITE(179634)), SITE(179635)); }))) {
(void)({ const Value t271733 = out10_107252; ({ const Value t271734[] = {glue({TX(18211), ({ const Value t271735[] = {get(({ const Value t271736 = get(s2_107248, NM(2035), SITE(179636)); ({ const Value t271737[] = {Value((-1.0))}; invoke(t271736, NM(53), SITE(179637), t271737, uint32_t(1)); }); }), NM(122), SITE(179638))}; call(G.h3_5539, undefined, t271735, uint32_t(1)); }), TX(2649)})}; invoke(t271733, NM(2), SITE(179639), t271734, uint32_t(1)); }); });
}
return made(SHAPE(2882), {glue({TX(18213), get(s2_107248, NM(1900), SITE(179640)), TX(2744), Value(G.WEEKS_4593)}), glue({TX(3599), get(s2_107248, NM(395), SITE(179641))}), ({ const Value t271738 = out10_107252; ({ const Value t271739[] = {TX(2)}; invoke(t271738, NM(17), SITE(179642), t271739, uint32_t(1)); }); }), ({ Value t271752 = ({ Value t271742 = (truthy(wide4_107254) ? tiles3_107255 : TX(2)); add(t271742, ({ const Value t271740 = self; ({ const Value t271741[] = {get(now4_107249, NM(1961), SITE(179643)), get(get(now4_107249, NM(1961), SITE(179644)), NM(1133), SITE(179645))}; invoke(t271740, NM(1961), SITE(179646), t271741, uint32_t(2)); }); })); }); add(t271752, (truthy(get(now4_107249, NM(2161), SITE(179659))) ? glue({TX(18214), Value((num(({ const Value t271743 = get(self, NM(74), SITE(179647)); ({ const Value t271744[] = {get(now4_107249, NM(2161), SITE(179648))}; invoke(t271743, NM(2), SITE(179649), t271744, uint32_t(1)); }); })) - 1.0)), TX(4798), ({ const Value t271745[] = {get(get(now4_107249, NM(2161), SITE(179650)), NM(1953), SITE(179651))}; call(G.h3_5539, undefined, t271745, uint32_t(1)); }), (truthy(get(get(now4_107249, NM(2161), SITE(179657)), NM(1133), SITE(179658))) ? glue({TX(18089), ({ const Value t271750 = ({ const Value t271748 = ({ const Value t271746 = get(get(now4_107249, NM(2161), SITE(179652)), NM(1133), SITE(179653)); ({ const Value t271747[] = {TX(1864)}; invoke(t271746, NM(20), SITE(179654), t271747, uint32_t(1)); }); }); ({ const Value t271749[] = {Value(function(w20808, "", 1, {}, 2))}; invoke(t271748, NM(16), SITE(179655), t271749, uint32_t(1)); }); }); ({ const Value t271751[] = {TX(2)}; invoke(t271750, NM(17), SITE(179656), t271751, uint32_t(1)); }); }), TX(18075)}) : TX(2)), TX(4841)}) : TX(2))); })});
}
// function 172195
Value w20832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107320 = c[0]; 
return ({ const Value t271952 = self; ({ const Value t271953[] = {c2_107320}; invoke(t271952, NM(1380), SITE(179835), t271953, uint32_t(1)); }); });
}
// function 172274
Value w20874(const Call& c) { Globals& G = *now_; (void)c;     Value t_107422 = c[0]; 
return glue({TX(18170), ({ const Value t272198[] = {get(t_107422, NM(1938), SITE(180106))}; call(G.h3_5539, undefined, t272198, uint32_t(1)); }), TX(18169), (truthy(lengthOf(get(t_107422, NM(611), SITE(180110)), SITE(180111))) ? glue({TX(18350), ({ const Value t272201 = ({ const Value t272199 = get(t_107422, NM(611), SITE(180107)); ({ const Value t272200[] = {Value(function(w20875, "", 1, {}, 2))}; invoke(t272199, NM(16), SITE(180108), t272200, uint32_t(1)); }); }); ({ const Value t272202[] = {TX(2)}; invoke(t272201, NM(17), SITE(180109), t272202, uint32_t(1)); }); }), TX(18351)}) : TX(18352)), TX(2694)});
}
// function 173559
Value w21017(const Call& c) { Globals& G = *now_; (void)c;     Value j_107651 = c[0]; 
(void)(G.hornBook_5693 = j_107651);
(void)({ Value t273281 = G.tour_5823; ({ const Value t273280 = get(j_107651, NM(387), SITE(181157)); set(t273281, NM(387), t273280, SITE(181158)); t273280; }); });
return undefined;
}
// lampUp 173587
Value w21028(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t273330 = 0.0; set(G.lamps2_5698, NM(428), Value(t273330), SITE(181177)); t273330; });
return undefined;
}
// downDown 173745
Value w21056(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_5732 = ({ const Value t273447 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273447) ? t273447 : Value(!truthy(({ const Value t273446 = get(G.S36_5579, NM(1747), SITE(181295)); !truthy(t273446) ? t273446 : Value(equal(get(get(G.host3_5560, NM(939), SITE(181296)), NM(35), SITE(181297)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_5732)) {
return call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273448 = true; set(G.S36_5579, NM(1721), Value(t273448), SITE(181298)); t273448; });
(void)(G.byDown_5658 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// gearAuto 173761
Value w21059(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t273454 = !less(get(get(G.host3_5560, NM(939), SITE(181303)), NM(35), SITE(181304)), Value(0.0), 1); !t273454 ? Value(t273454) : get(G.S36_5579, NM(1747), SITE(181305)); }))) {
return call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273455 = true; set(G.S36_5579, NM(1721), Value(t273455), SITE(181306)); t273455; });
(void)({ const Value t273456 = G.host3_5560; ({ const Value t273457[] = {TX(4889), made(SHAPE(61), {Value((less(get(get(G.host3_5560, NM(939), SITE(181307)), NM(35), SITE(181308)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t273456, NM(2317), SITE(181309), t273457, uint32_t(2)); }); });
return undefined;
}
// togAbs 173956
Value w21099(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273611[] = {TX(4853)}; call(G.flip3_5759, undefined, t273611, uint32_t(1)); });
}
// sky 174149
Value w21145(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107768 = get(G.tour_5823, NM(179), SITE(181725)); bool own8_107769 = ({ Value t273852 = get(q2_107768, NM(410), SITE(181726)); equal(t273852, Value(G.MINE_1443)); });
return glue({(truthy(({ Value t273854; t273854 = get(({ const Value t273855 = get(G.tour_5823, NM(119), SITE(181727)); if (t273855.none()) goto L273853; get(t273855, NM(78), SITE(181728)); }), NM(848), SITE(181729)); L273853: t273854; })) ? TX(18540) : TX(2)), ({ const Value t273856[] = {TX(18544), TX(18545), G.HOURS2_4525, get(q2_107768, NM(102), SITE(181730)), TX(18632)}; call(G.ask_5786, undefined, t273856, uint32_t(5)); }), (looseEqual(get(G.tour_5823, NM(102), SITE(181733)), null) ? TX(2) : ({ const Value t273857[] = {TX(18633), TX(18634), Value(num(({ const Value t273858 = Value(Jmod(num(get(G.tour_5823, NM(102), SITE(181731))), 24.0)); ({ const Value t273859[] = {Value(1.0)}; invoke(t273858, NM(174), SITE(181732), t273859, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_5790, undefined, t273857, uint32_t(4)); })), ({ const Value t273860[] = {TX(18635), TX(18636), G.PACES_4526, get(q2_107768, NM(480), SITE(181734))}; call(G.ask_5786, undefined, t273860, uint32_t(4)); }), ({ const Value t273861[] = {TX(18541), TX(18542), G.SKIES2_4527, get(q2_107768, NM(410), SITE(181735)), ({ const Value t273865 = ({ Value t273863; t273863 = ({ const Value t273864 = get(G.tour_5823, NM(2241), SITE(181736)); if (t273864.none()) goto L273862; get(t273864, NM(48), SITE(181737)); }); L273862: t273863; }); truthy(t273865) ? t273865 : TX(2); })}; call(G.ask_5786, undefined, t273861, uint32_t(5)); }), TX(18610), (own8_107769 ? glue({({ const Value t273866[] = {TX(18637), TX(18638), get(q2_107768, NM(847), SITE(181738)), Value(1.0)}; call(G.slide3_5790, undefined, t273866, uint32_t(4)); }), ({ const Value t273867[] = {TX(18639), TX(6942), get(q2_107768, NM(103), SITE(181739)), Value(1.0), TX(18640)}; call(G.slide3_5790, undefined, t273867, uint32_t(5)); }), ({ const Value t273868[] = {TX(18641), TX(18642), get(q2_107768, NM(1147), SITE(181740)), Value(1.0)}; call(G.slide3_5790, undefined, t273868, uint32_t(4)); }), ({ const Value t273869[] = {TX(18643), TX(18644), get(q2_107768, NM(273), SITE(181741)), Value(1.0)}; call(G.slide3_5790, undefined, t273869, uint32_t(4)); }), ({ const Value t273870[] = {TX(18645), TX(14216), get(q2_107768, NM(1181), SITE(181742)), Value(1.0)}; call(G.slide3_5790, undefined, t273870, uint32_t(4)); })}) : TX(18646)), TX(18610), ({ const Value t273871[] = {TX(18647), TX(18648), ({ const Value t273872 = G.KINDS__1445; ({ const Value t273873[] = {Value(function(w21146, "", 1, {}, 2))}; invoke(t273872, NM(16), SITE(181743), t273873, uint32_t(1)); }); }), get(q2_107768, NM(321), SITE(181744)), TX(18649)}; call(G.ask_5786, undefined, t273871, uint32_t(5)); }), ({ const Value t273874[] = {TX(18650), TX(18651), G.SEASONS_4528, get(q2_107768, NM(1346), SITE(181745)), TX(18652)}; call(G.ask_5786, undefined, t273874, uint32_t(5)); })});
}
// function 174268
Value w21197(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107839 = c.fn->held_()[0];  Value k_107840 = c[0]; 
return Value(({ Value t274154 = element(get(G.S36_5579, NM(2327), SITE(181968)), k_107840); equal(t274154, element(l_107839, k_107840)); }));
}
// function 174892
Value w21322(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5760, undefined, nullptr, uint32_t(0));
}
// function 175484
Value w21357(const Call& c) { Globals& G = *now_; (void)c;     Value e_107975 = c[0]; 
Value l_107976 = ({ const Value t274831 = get(e_107975, NM(422), SITE(182593)); truthy(t274831) ? t274831 : Value(0.0); }); Value k_107977 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_107976);
(void)({ const Value t274832[] = {get(G.WARM_37, NM(1946), SITE(182595))}; call(global(NM(1214), SITE(182594)), undefined, t274832, uint32_t(1)); });
if (less(k_107977, get(G.WARM_37, NM(135), SITE(182596)), 2)) {
(void)({ const Value t274833 = k_107977; set(G.WARM_37, NM(135), t274833, SITE(182597)); t274833; });
} else {
(void)({ Value t274836 = G.WARM_37; ({ const Value t274835 = ({ const Value t274834[] = {Value(function(w21358, "", 0, {k_107977}, 2)), Value(60000.0)}; call(global(NM(1030), SITE(182598)), undefined, t274834, uint32_t(2)); }); set(t274836, NM(1946), t274835, SITE(182599)); t274835; }); });
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f165, "form.js:11 line"},
{(const void*)f166, "form.js:23 paint"},
{(const void*)f241, "alpsview.js:27 done2"},
{(const void*)w341, "road.js:138 function"},
{(const void*)w529, "figure.js:156 function"},
{(const void*)w530, "figure.js:156 function"},
{(const void*)w648, "figure.js:215 tyre"},
{(const void*)w778, "stationroom.js:81 function"},
{(const void*)w968, "stationlocal.js:92 function"},
{(const void*)w1053, "stationlocal.js:140 n"},
{(const void*)g1130, "stationwild.js:25 function"}, {(const void*)w1130, "stationwild.js:25 function"},
{(const void*)w1186, "stationwild.js:54 function"},
{(const void*)w1194, "stationwild.js:55 function"},
{(const void*)w1226, "stationwild.js:62 function"},
{(const void*)g1332, "stationmoonrest.js:18 function"}, {(const void*)w1332, "stationmoonrest.js:18 function"},
{(const void*)w1355, "stationmoonrest.js:38 function"},
{(const void*)g1372, "stationplays.js:17 sniff"}, {(const void*)w1372, "stationplays.js:17 sniff"},
{(const void*)g1431, "stationmoon.js:30 function"}, {(const void*)w1431, "stationmoon.js:30 function"},
{(const void*)w1471, "stationway.js:29 function"},
{(const void*)f1503, "africabeasts.js:98 trunk3"},
{(const void*)w1588, "carart.js:1222 function"},
{(const void*)f1614, "carart.js:1297 m3"},
{(const void*)g1704, "cloudpaint.js:58 box10"}, {(const void*)w1704, "cloudpaint.js:58 box10"},
{(const void*)f1719, "skylight.js:46 pool"},
{(const void*)w1801, "roadcut.js:21 function"},
{(const void*)w1827, "groundwork.js:19 function"},
{(const void*)w1830, "groundwork.js:22 function"},
{(const void*)w1850, "roadpaint.js:27 function"},
{(const void*)w1934, "light.js:56 function"},
{(const void*)f2000, "roadview.js:334 p"},
{(const void*)w2021, "roadview.js:366 function"},
{(const void*)f2106, "roadview.js:520 dust2"}, {(const void*)w2106, "roadview.js:520 dust2"},
{(const void*)f2147, "roadview.js:611 lift6"},
{(const void*)f2168, "roadview.js:649 plate5"},
{(const void*)f2202, "roadview.js:726 span7"},
{(const void*)w2366, "alpsvillage.js:37 function"},
{(const void*)f2436, "nevadaview.js:307 block2"},
{(const void*)f2459, "nevadaland.js:46 put6"},
{(const void*)f2466, "nevadaland.js:53 y"},
{(const void*)w2474, "nevadaland.js:64 function"},
{(const void*)w2596, "africahouses.js:23 tinhouse"},
{(const void*)f2761, "asiaview.js:167 bad"},
{(const void*)f2784, "asiaplaces.js:41 dome3"},
{(const void*)w2822, "asiaplaces.js:125 function"},
{(const void*)w2871, "africaplaces.js:108 function"},
{(const void*)f2882, "africaplaces.js:199 blanketman"},
{(const void*)w3030, "moontown.js:141 fig"},
{(const void*)w3037, "moontown.js:148 function"},
{(const void*)w3135, "mooncity.js:129 function"},
{(const void*)w3224, "mooncity.js:247 PX"},
{(const void*)f3256, "moonsky.js:68 h4"},
{(const void*)f3270, "moonlockview.js:67 G16"},
{(const void*)w3281, "moonlockview.js:90 function"},
{(const void*)f3283, "moonlockview.js:93 strip5"},
{(const void*)w3416, "japantokyo.js:15 function"},
{(const void*)f3438, "japantokyo.js:73 leg3"},
{(const void*)f3452, "japantokyo.js:113 vend"},
{(const void*)f3636, "japanlittles.js:41 strollers"},
{(const void*)f3651, "coarse.js:12 plot2"},
{(const void*)w3750, "borewall.js:36 function"},
{(const void*)w3856, "sites.js:340 function"},
{(const void*)f3901, "stop.js:38 canopy3"},
{(const void*)f3934, "form3.js:50 depth"},
{(const void*)w3945, "form3.js:69 function"},
{(const void*)f3971, "form3.js:145 hw"},
{(const void*)f4015, "form3.js:127 uv"}, {(const void*)w4015, "form3.js:127 uv"},
{(const void*)w4033, "form3.js:165 function"},
{(const void*)f4193, "meet.js:27 hall5"},
{(const void*)f4208, "meet.js:98 tone3"}, {(const void*)w4208, "meet.js:98 tone3"},
{(const void*)f4235, "lines.js:8 q2"},
{(const void*)w4356, "skin.js:39 function"},
{(const void*)w4376, "solid.js:20 at"},
{(const void*)w4386, "solid.js:23 function"},
{(const void*)f4452, "solid.js:74 fore2"},
{(const void*)f4597, "traffic.js:380 rack"},
{(const void*)f4666, "rear.js:27 lit6"},
{(const void*)w4847, "builder.js:123 function"},
{(const void*)f4913, "builder.js:95 seen2"}, {(const void*)w4913, "builder.js:95 seen2"},
{(const void*)w4918, "builder.js:99 function"},
{(const void*)f4987, "career.js:256 on13"},
{(const void*)w5149, "career.js:857 function"},
{(const void*)f5150, "career.js:863 endWeek"},
{(const void*)w5188, "career.js:923 function"},
{(const void*)w5200, "career.js:929 function"},
{(const void*)w5209, "career.js:941 function"},
{(const void*)w5236, "shopyard.js:26 function"},
{(const void*)w5287, "shoprudy.js:48 function"},
{(const void*)f5306, "shopmarta.js:15 still7"}, {(const void*)w5306, "shopmarta.js:15 still7"},
{(const void*)w5374, "shopollie.js:65 function"},
{(const void*)f5443, "shopdrive.js:34 at14"},
{(const void*)w5535, "shophome.js:71 function"},
{(const void*)w5540, "shophome.js:109 function"},
{(const void*)f5678, "shopshed.js:257 landed"}, {(const void*)w5678, "shopshed.js:257 landed"},
{(const void*)w5767, "shopacts.js:23 function"},
{(const void*)f5787, "shopacts.js:52 small10"},
{(const void*)w5788, "shopacts.js:54 at"},
{(const void*)w5832, "shopacts.js:121 at"},
{(const void*)f5914, "shopdeal.js:111 filmOf2"},
{(const void*)f6261, "dials2.js:15 wide4"},
{(const void*)w6267, "dials2.js:20 function"},
{(const void*)w6304, "dials2.js:122 live"},
{(const void*)w6436, "dials2.js:449 live"},
{(const void*)w6477, "dials.js:82 win"},
{(const void*)f6494, "dials.js:99 shape11"},
{(const void*)w6513, "dials.js:136 text"},
{(const void*)w6543, "dials.js:172 live"},
{(const void*)w6612, "dials.js:343 V"},
{(const void*)w6675, "dials.js:427 T"},
{(const void*)w6809, "clocks.js:206 reach"},
{(const void*)w6833, "clocks.js:225 set"},
{(const void*)w6953, "noise.js:2 mix3"},
{(const void*)w7043, "trains.js:8 n"},
{(const void*)w7076, "germanykit.js:5 snowOn"},
{(const void*)w7198, "germanchurches.js:6 win"},
{(const void*)w7395, "germanysights.js:4 river2"},
{(const void*)w7423, "germanysights.js:71 smock"},
{(const void*)w7507, "germanyland.js:42 terrace"},
{(const void*)w7567, "germanyregions.js:7 winter"},
{(const void*)w7622, "germanylittles.js:63 canoes"},
{(const void*)w7647, "germanylittles.js:103 flowerfield"},
{(const void*)w7762, "roaddrivers.js:17 warm4"},
{(const void*)w7774, "roadfast.js:14 taken"},
{(const void*)w7791, "roadfast.js:54 run"},
{(const void*)w7976, "traffic.js:20 usual"},
{(const void*)w8026, "roadlife.js:21 things3"},
{(const void*)w8101, "figure.js:77 cuffing"},
{(const void*)f8170, "fauna.js:13 f3"},
{(const void*)w8200, "wildkin.js:92 function"},
{(const void*)w8244, "roadside.js:49 function"},
{(const void*)w8267, "roadside.js:94 bay"},
{(const void*)w8270, "roadside.js:97 swing"},
{(const void*)w8306, "stationroom.js:20 constructor"},
{(const void*)w8331, "stationroom.js:47 function"},
{(const void*)w8447, "stationlocal.js:37 function"},
{(const void*)w8581, "stationlife.js:17 function"},
{(const void*)w8684, "stationlife.js:173 function"},
{(const void*)w8750, "stationlife.js:246 function"},
{(const void*)w8755, "stationlife.js:248 wheel2"},
{(const void*)w8810, "stationlife.js:266 kite"},
{(const void*)w8893, "bodylight.js:11 blur"},
{(const void*)w8965, "carart.js:1320 panes2"},
{(const void*)w9105, "roadage.js:53 function"},
{(const void*)w9176, "roadage.js:149 function"},
{(const void*)g9277, "clouds.js:143 relight"}, {(const void*)w9277, "clouds.js:143 relight"},
{(const void*)w9295, "weather.js:67 turn"},
{(const void*)w9508, "shopthings.js:44 wheel3"},
{(const void*)w9513, "shopthings.js:51 hub"},
{(const void*)w9530, "shopthings.js:94 boxjack"},
{(const void*)w9592, "shopwrecks.js:6 function"},
{(const void*)w9691, "light.js:25 near4"},
{(const void*)w9706, "light.js:150 stutter"},
{(const void*)f9760, "roadview.js:104 at14"},
{(const void*)w9767, "roadview.js:112 cactus"},
{(const void*)w9769, "roadview.js:115 joshua"},
{(const void*)w9858, "alpssights.js:100 cliffabbey"},
{(const void*)w9914, "alpsvillage.js:80 squares2"},
{(const void*)f9960, "alpsland.js:65 r"}, {(const void*)w9960, "alpsland.js:65 r"},
{(const void*)w9972, "alpsregions.js:5 open3"},
{(const void*)f10027, "alpslittles.js:47 r"},
{(const void*)w10059, "alps.js:21 snow"},
{(const void*)w10204, "nevadaview.js:273 cowboy"},
{(const void*)w10205, "nevadaview.js:274 tiedhorse"},
{(const void*)w10217, "nevadaview.js:285 hitch"},
{(const void*)w10382, "nevadasights.js:17 function"},
{(const void*)w10467, "nevadasights.js:114 stonepier"},
{(const void*)w10492, "nevadasights.js:141 hillletter"},
{(const void*)w10500, "nevadasights.js:153 pivot"},
{(const void*)w10535, "nevadalittles.js:22 tent"},
{(const void*)w10589, "nevadalittles.js:97 lemonade"},
{(const void*)w10651, "nevadalittles.js:166 function"},
{(const void*)w10909, "africalittles.js:76 function"},
{(const void*)w10939, "africaview.js:8 pumpWheel"},
{(const void*)w10997, "africaview.js:61 function"},
{(const void*)w11037, "stalls.js:14 function"},
{(const void*)w11050, "stalls.js:22 function"},
{(const void*)w11161, "asiaview.js:42 palm3"},
{(const void*)w11180, "asiaview.js:53 taro"},
{(const void*)w11233, "asiaview.js:287 function"},
{(const void*)w11249, "asiaview.js:308 noodles"},
{(const void*)w11251, "asiaview.js:311 function"},
{(const void*)w11308, "asiaplaces.js:12 fan"},
{(const void*)w11374, "asiaplaces.js:201 function"},
{(const void*)w11529, "africaplaces.js:223 longhorns"},
{(const void*)w11673, "asiabazaar.js:75 tapthe"},
{(const void*)w11709, "asia.js:62 function"},
{(const void*)w11781, "floridaview.js:149 function"},
{(const void*)w11796, "floridaview.js:169 villa"},
{(const void*)w11882, "floridaview.js:268 airboat"},
{(const void*)f11903, "floridaview.js:293 S_2"},
{(const void*)w11953, "floridaplaces.js:142 rows_"},
{(const void*)w12082, "floridaplaces.js:272 function"},
{(const void*)w12335, "moontown.js:58 hoop"},
{(const void*)w12357, "moontown.js:82 tea"},
{(const void*)w12426, "mooncity.js:88 BENCH"},
{(const void*)w12457, "mooncity.js:241 roof"},
{(const void*)w12458, "mooncity.js:241 may"},
{(const void*)w12797, "japantokyo.js:153 function"},
{(const void*)w12813, "japantokyo.js:208 stretch"},
{(const void*)w13149, "track.js:32 beside"},
{(const void*)w13219, "rails.js:15 function"},
{(const void*)w13227, "rails.js:22 ground"},
{(const void*)w13244, "rails.js:57 draw"},
{(const void*)w13337, "sites.js:88 washing"},
{(const void*)w13461, "stop.js:8 tar4"},
{(const void*)f13464, "stop.js:12 up6"}, {(const void*)w13464, "stop.js:12 up6"},
{(const void*)w13530, "moon.js:34 rise"},
{(const void*)w13531, "moon.js:35 lat"},
{(const void*)w13565, "moon.js:74 function"},
{(const void*)f13640, "moon.js:131 e"},
{(const void*)f13651, "moon.js:139 off3"},
{(const void*)w13663, "moon.js:152 o"},
{(const void*)w13709, "moon.js:161 function"},
{(const void*)w13849, "meet.js:1 helper"},
{(const void*)w13867, "lineup.js:35 function"},
{(const void*)w13900, "cast.js:35 function"},
{(const void*)w13989, "scene.js:100 function"},
{(const void*)f14002, "scene.js:112 U2"},
{(const void*)w14081, "scene.js:166 function"},
{(const void*)w14130, "scene.js:215 function"},
{(const void*)w14165, "scene.js:252 function"},
{(const void*)w14233, "sky.js:28 reset"},
{(const void*)f14246, "sky.js:65 map"},
{(const void*)w14364, "traffic.js:136 back"},
{(const void*)w14381, "traffic.js:174 nose"},
{(const void*)w14407, "traffic.js:231 back"},
{(const void*)w14474, "traffic.js:320 back"},
{(const void*)w14607, "traffic.js:567 function"},
{(const void*)w14704, "eight.js:15 function"},
{(const void*)w14795, "young.js:22 function"},
{(const void*)w14928, "street.js:318 function"},
{(const void*)w14943, "street.js:475 draw"},
{(const void*)w14962, "icons.js:9 shell3"},
{(const void*)w14979, "icons.js:80 front"},
{(const void*)w14983, "icons.js:139 front"},
{(const void*)w15018, "icons.js:564 bonnet"},
{(const void*)w15125, "cars2.js:271 rear"},
{(const void*)w15191, "hoods.js:39 draw"},
{(const void*)w15225, "hoods.js:87 function"},
{(const void*)w15257, "out.js:6 function"},
{(const void*)w15383, "herd.js:10 drop"},
{(const void*)w15400, "moonview.js:7 constructor"},
{(const void*)w15433, "moonview.js:75 function"},
{(const void*)w15451, "folk.js:21 outline"},
{(const void*)w15520, "fall.js:32 begin"},
{(const void*)w15552, "view.js:5 unit2"},
{(const void*)w15578, "view.js:35 draw"},
{(const void*)w15694, "room.js:65 function"},
{(const void*)w15783, "sides.js:7 wall3"},
{(const void*)w15816, "cab.js:45 layers"},
{(const void*)w15821, "cab.js:57 wheelAt"},
{(const void*)w15838, "glass.js:3 function"},
{(const void*)w16206, "order.js:7 function"},
{(const void*)w16235, "names.js:4 clean2"},
{(const void*)w16446, "surroundlife.js:41 function"},
{(const void*)w16563, "surroundlife.js:165 function"},
{(const void*)w16619, "surroundlife.js:210 function"},
{(const void*)w16827, "surround.js:241 old3"},
{(const void*)w16919, "station.js:140 hum"},
{(const void*)w16920, "station.js:142 function"},
{(const void*)w16930, "station.js:153 function"},
{(const void*)f17210, "venue.js:53 height"}, {(const void*)w17210, "venue.js:53 height"},
{(const void*)f17228, "venue.js:76 white2"},
{(const void*)w17324, "roaddock.js:24 function"},
{(const void*)w17334, "roadaid.js:13 air"},
{(const void*)w17349, "roadfeel.js:8 fresh"},
{(const void*)w17384, "tour.js:64 load"},
{(const void*)w17390, "tour.js:73 resting"},
{(const void*)w17396, "tour.js:81 settle"},
{(const void*)w17566, "story.js:74 tease"},
{(const void*)w17583, "story.js:106 ask"},
{(const void*)w17650, "story.js:234 then"},
{(const void*)w17931, "career.js:287 function"},
{(const void*)w17933, "career.js:297 function"},
{(const void*)w17997, "career.js:461 function"},
{(const void*)w18028, "career.js:491 ok"},
{(const void*)w18044, "career.js:496 ok"},
{(const void*)w18071, "career.js:501 function"},
{(const void*)w18077, "career.js:503 function"},
{(const void*)w18164, "career.js:618 function"},
{(const void*)w18202, "career.js:662 skyAt"},
{(const void*)w18203, "career.js:664 landSeed"},
{(const void*)w18221, "career.js:706 lent"},
{(const void*)w18242, "career.js:907 place6"},
{(const void*)f18294, "career.js:993 d"},
{(const void*)w18316, "career.js:1006 function"},
{(const void*)w18322, "career.js:1007 function"},
{(const void*)w18400, "career.js:1048 function"},
{(const void*)w18410, "career.js:1065 waiting"},
{(const void*)w18444, "careerrun.js:58 over"},
{(const void*)w18455, "careerrun.js:83 factors"},
{(const void*)w18471, "careerrun.js:112 hear"},
{(const void*)w18514, "shoprudy.js:68 function"},
{(const void*)w18544, "shopcar.js:13 function"},
{(const void*)w18596, "shopway.js:15 tugs"},
{(const void*)w18637, "shopollie.js:1 state"},
{(const void*)w18678, "shopollie.js:45 face3"},
{(const void*)w18708, "shopollie.js:103 function"},
{(const void*)w18734, "shopollie.js:116 blockAt"},
{(const void*)w18771, "shopollie.js:180 function"},
{(const void*)w19046, "shopshed.js:48 function"},
{(const void*)w19079, "shopshed.js:75 tyres"},
{(const void*)w19126, "shopshed.js:115 play"},
{(const void*)w19130, "shopshed.js:149 low7"},
{(const void*)w19227, "shoplife.js:25 function"},
{(const void*)f19234, "shoplife.js:28 far7"},
{(const void*)w19266, "shoplife.js:37 function"},
{(const void*)w19272, "shoplife.js:38 function"},
{(const void*)w19384, "shopsound.js:36 function"},
{(const void*)w19508, "shop.js:116 function"},
{(const void*)w19551, "shopview.js:48 engine"},
{(const void*)w19948, "tin.js:109 function"},
{(const void*)w19983, "lastweek.js:69 function"},
{(const void*)w19985, "lastweek.js:77 burst"},
{(const void*)w20140, "weekcard.js:147 function"},
{(const void*)w20190, "weekcard.js:182 function"},
{(const void*)w20197, "weekcard.js:186 function"},
{(const void*)w20466, "storyart.js:168 MUG"},
{(const void*)w20537, "storyart.js:196 wrist"},
{(const void*)w20590, "storyart.js:214 function"},
{(const void*)w20655, "storyart.js:255 act"},
{(const void*)w20736, "careerview.js:100 seen"},
{(const void*)w20796, "careerview.js:173 home"},
{(const void*)w20832, "careerview.js:203 function"},
{(const void*)w20874, "careerview.js:252 function"},
{(const void*)w21017, "main.js:268 function"},
{(const void*)w21028, "main.js:271 lampUp"},
{(const void*)w21056, "main.js:292 downDown"},
{(const void*)w21059, "main.js:294 gearAuto"},
{(const void*)w21099, "main.js:322 togAbs"},
{(const void*)w21145, "main.js:370 sky"},
{(const void*)w21197, "main.js:411 function"},
{(const void*)w21322, "main.js:500 function"},
{(const void*)w21357, "main.js:624 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
