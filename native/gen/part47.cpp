#include "game.hpp"
// leg3 9617
Value f56(double d_7805, double s2_7777, double co_7778, bool back5_7773, Value o_7771, double sway2_7785, double hip_7779, Value L3_7781) { 
double swing3_7806 = ((d_7805 > 0.0) ? s2_7777 : (-s2_7777)); double lift6_7807 = (Jmax(0.0, ((d_7805 > 0.0) ? co_7778 : (-co_7778))) * 0.12); double X_7808 = (d_7805 * 0.09); double y_7809 = ((0.05 + lift6_7807) + (((back5_7773 ? 0.045 : (-0.02)) * swing3_7806) * 0.6)); double kx2_7810 = (X_7808 * 1.12); double ky2_7811 = (0.46 + (lift6_7807 * 0.55)); Value bare6_7812 = ({ const Value t608 = get(o_7771, NM(88), SITE(494)); truthy(t608) ? t608 : get(o_7771, NM(89), SITE(495)); });
(void)({ Value t609 = listed({listed({Value(((d_7805 * 0.085) + sway2_7785)), Value((hip_7779 - 0.03))}), listed({Value(kx2_7810), Value(ky2_7811)}), listed({Value(X_7808), Value(y_7809)})}); f53(t609, 0.125, (truthy(bare6_7812) ? get(o_7771, NM(84), SITE(496)) : get(o_7771, NM(92), SITE(497))), L3_7781); });
if (truthy(get(o_7771, NM(88), SITE(498)))) {
(void)({ Value t610 = listed({listed({Value(((d_7805 * 0.085) + sway2_7785)), Value((hip_7779 - 0.03))}), listed({Value(kx2_7810), Value((ky2_7811 + 0.05))})}); f53(t610, 0.15, get(o_7771, NM(92), SITE(499)), L3_7781); });
}
(void)({ Value t612 = listed({listed({Value(X_7808), Value((y_7809 - 0.005))}), listed({Value((X_7808 + (d_7805 * 0.02))), Value(((y_7809 - 0.02) - (back5_7773 ? 0.0 : 0.015)))})}); f53(t612, 0.085, ({ const Value t611 = get(o_7771, NM(157), SITE(500)); truthy(t611) ? t611 : TX(68); }), L3_7781); });
return undefined;
}
// box 10632
Value w135(const Call& c) { (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8377 = c[0]; Value b_8378 = c[1]; Value w_8379 = c[2]; Value h4_8380 = c[3]; Value q2_8381 = c[4]; Value t1279 = c[5]; if (t1279.undef()) t1279 = Value(true); Value s2_8382 = t1279; 
(void)({ const Value t1280 = P15_8366->v; ({ const Value t1281[] = {listed({listed({a2_8377, b_8378}), listed({add(a2_8377, w_8379), b_8378}), listed({add(a2_8377, w_8379), add(b_8378, h4_8380)}), listed({a2_8377, add(b_8378, h4_8380)})}), q2_8381, s2_8382}; invoke(t1280, NM(260), SITE(874), t1281, uint32_t(3)); }); });
return undefined;
}
// line 11041
Value f167(Value x_8663, Value y_8664) { Globals& G = *now_; 
if (!G.has_449) {
{
(void)(G.has_449 = true);
(void)(G.ax_451 = x_8663);
(void)(G.ay_452 = y_8664);
(void)({ const Value t1856 = get(G.P2_434, NM(180), SITE(1209)); ({ const Value t1857[] = {G.c_436, x_8663, y_8664}; invoke(t1856, NM(241), SITE(1210), t1857, uint32_t(3)); }); });
return undefined;
}
}
double u_8665 = (num(x_8663) - num(G.ax_451)); double v_8666 = (num(y_8664) - num(G.ay_452)); double d_8667 = ({ double t1860 = ({ double t1858 = u_8665; (t1858 * u_8665); }); (t1860 + ({ double t1859 = v_8666; (t1859 * v_8666); })); });
if (((G.held_450 && !G.open_460) && ((({ double t1861 = d_8667; (t1861 < G.far_459); }) || (({ double t1864 = ({ double t1862 = G.lx_455; (t1862 * v_8666); }); (t1864 - ({ double t1863 = G.ly_456; (t1863 * u_8665); })); }) < 0.0)) || (({ double t1867 = ({ double t1865 = u_8665; (t1865 * G.hy_458); }); (t1867 - ({ double t1866 = v_8666; (t1866 * G.hx_457); })); }) < 0.0)))) {
{
(void)({ const Value t1868 = get(G.P2_434, NM(180), SITE(1211)); ({ const Value t1869[] = {G.c_436, G.px_453, G.py_454}; invoke(t1868, NM(241), SITE(1212), t1869, uint32_t(3)); }); });
(void)(G.ax_451 = G.px_453);
(void)(G.ay_452 = G.py_454);
(void)(G.held_450 = false);
(void)(u_8665 = (num(x_8663) - num(G.ax_451)));
(void)(v_8666 = (num(y_8664) - num(G.ay_452)));
(void)(d_8667 = ({ double t1872 = ({ double t1870 = u_8665; (t1870 * u_8665); }); (t1872 + ({ double t1871 = v_8666; (t1871 * v_8666); })); }));
}
}
double e_8668 = ({ double t1874 = G.THIN2_448; (t1874 / ({ Value t1873 = (less(G.kx_444, Value(0.0), 0) ? Value((-num(G.kx_444))) : G.kx_444); Jmax(num(t1873), num((less(G.ky_445, Value(0.0), 0) ? Value((-num(G.ky_445))) : G.ky_445))); })); }); double q2_8669 = (e_8668 / ({ const double t1875 = std::sqrt(d_8667); truthy(t1875) ? t1875 : 1e-9; })); double a2_8670 = ({ double t1876 = u_8665; (t1876 + (q2_8669 * v_8666)); }); double b_8671 = ({ double t1877 = v_8666; (t1877 - (q2_8669 * u_8665)); }); double g_8672 = ({ double t1878 = u_8665; (t1878 - (q2_8669 * v_8666)); }); double h4_8673 = ({ double t1879 = v_8666; (t1879 + (q2_8669 * u_8665)); });
if ((!G.held_450 || G.open_460)) {
{
(void)(G.held_450 = true);
(void)(G.open_460 = (d_8667 <= (e_8668 * e_8668)));
(void)(G.lx_455 = a2_8670);
(void)(G.ly_456 = b_8671);
(void)(G.hx_457 = g_8672);
(void)(G.hy_458 = h4_8673);
}
} else {
{
if ((({ double t1880 = (G.lx_455 * b_8671); (t1880 - (G.ly_456 * a2_8670)); }) > 0.0)) {
{
(void)(G.lx_455 = a2_8670);
(void)(G.ly_456 = b_8671);
}
}
if ((({ double t1881 = (g_8672 * G.hy_458); (t1881 - (h4_8673 * G.hx_457)); }) > 0.0)) {
{
(void)(G.hx_457 = g_8672);
(void)(G.hy_458 = h4_8673);
}
}
}
}
(void)(G.far_459 = d_8667);
(void)(G.px_453 = x_8663);
(void)(G.py_454 = y_8664);
return undefined;
}
// skyAt2 11721
Value f188(double u_8906, double w_8865, Value f3_8843, Value L3_8838, double el2_8869, Value mixc17_8837, Value here3_8847) { Globals& G = *now_; 
double x_8907 = (((u_8906 - 0.5) * w_8865) / num(f3_8843)); Value q2_8908 = (truthy(get(L3_8838, NM(336), SITE(1573))) ? ({ const Value t2331 = L3_8838; ({ const Value t2332[] = {Value(x_8907), Value(el2_8869)}; invoke(t2331, NM(336), SITE(1571), t2332, uint32_t(2)); }); }) : ({ const Value t2333 = L3_8838; ({ const Value t2334[] = {Value(u_8906)}; invoke(t2333, NM(363), SITE(1572), t2334, uint32_t(1)); }); }));
return ({ const Value t2335[] = {q2_8908, ({ const Value t2336[] = {get(L3_8838, NM(289), SITE(1574)), get(L3_8838, NM(13), SITE(1575)), Value(0.4)}; call(mixc17_8837, undefined, t2336, uint32_t(3)); }), Value((0.75 * num(({ const Value t2337[] = {get(here3_8847, NM(201), SITE(1576)), Value(0.35), Value(0.95)}; call(G.ease_227, undefined, t2337, uint32_t(3)); }))))}; call(mixc17_8837, undefined, t2335, uint32_t(3)); });
}
// cathedral 12856
Value f222(Value K_9192, Value T5_9193, Value seed2_9194) { Globals& G = *now_; 
Value P15_9195 = f128(K_9192, ({ const Value t2809[] = {K_9192, ({ Obj* t2810 = object(2); copyInto(t2810, T5_9193); t2810->put(NM(133), ({ const Value t2811 = get(T5_9193, NM(133), SITE(1839)); truthy(t2811) ? t2811 : Value(150.0); })); Value{t2810}; })}; call(G.lit3_547, undefined, t2809, uint32_t(2)); }), undefined); Value s2_9196 = ({ const Value t2812[] = {Value(0.94)}; call(G.stone_548, undefined, t2812, uint32_t(1)); }); Value glass3_9197 = ({ const Value t2813[] = {K_9192}; call(G.windowsLit_546, undefined, t2813, uint32_t(1)); }); Value S210_9198 = ({ const Value t2814[] = {Value(0.8)}; call(G.stone_548, undefined, t2814, uint32_t(1)); });
(void)({ const Value t2819 = ({ const Value t2815 = K_9192; ({ const Value t2816[] = {({ const Value t2817 = K_9192; ({ const Value t2818[] = {get(get(K_9192, NM(186), SITE(1840)), NM(78), SITE(1841)), G.BLACK2_423, Value(0.4)}; invoke(t2817, NM(249), SITE(1842), t2818, uint32_t(3)); }); }), Value(0.5)}; invoke(t2815, NM(248), SITE(1843), t2816, uint32_t(2)); }); }); set(P15_9195, NM(373), t2819, SITE(1844)); t2819; });
(void)f220(K_9192, P15_9195, 6.0, 27.0, 157.0, ({ const Value t2820[] = {Value(0.86)}; call(G.stone_548, undefined, t2820, uint32_t(1)); }));
(void)({ const Value t2821 = P15_9195; ({ const Value t2822[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_9196}; invoke(t2821, NM(107), SITE(1845), t2822, uint32_t(5)); }); });
(void)({ const Value t2823 = P15_9195; ({ const Value t2824[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2825 = P15_9195; ({ const Value t2826[] = {G.LEAD2_540}; invoke(t2825, NM(264), SITE(1846), t2826, uint32_t(1)); }); })}; invoke(t2823, NM(260), SITE(1847), t2824, uint32_t(2)); }); });
if (less(get(P15_9195, NM(250), SITE(1848)), Value(0.8), 1)) {
(void)({ const Value t2827 = P15_9195; ({ const Value t2828[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_9195, NM(250), SITE(1849))))))}; invoke(t2827, NM(261), SITE(1850), t2828, uint32_t(3)); }); });
}
Value l_9199 = Value(array()); Value pin_9200 = Value(array()); Value fly3_9201 = Value(array());
{ double e_9202 = 0.0;
for (; (e_9202 < 13.0); (e_9202 = (e_9202 + 1.0))) {
{
double a2_9203 = (36.0 + (e_9202 * 7.4));
if (((a2_9203 > 71.0) && (a2_9203 < 92.0))) {
continue;
}
(void)({ const Value t2830 = l_9199; ({ const Value t2831[] = {listed({Value((a2_9203 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2830, NM(2), SITE(1851), t2831, uint32_t(1)); }); });
if (less(get(P15_9195, NM(250), SITE(1852)), Value(1.4), 1)) {
(void)({ const Value t2832 = l_9199; ({ const Value t2833[] = {listed({Value((a2_9203 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2832, NM(2), SITE(1853), t2833, uint32_t(1)); }); });
}
(void)({ const Value t2834 = pin_9200; ({ const Value t2835[] = {listed({Value(a2_9203), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2834, NM(2), SITE(1854), t2835, uint32_t(1)); }); });
(void)({ const Value t2836 = fly3_9201; ({ const Value t2837[] = {listed({listed({Value(a2_9203), Value(34.0)}), listed({Value((a2_9203 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_9203 - 0.1)), Value(28.0)}), listed({Value((a2_9203 + 0.2)), Value(38.0)})})}; invoke(t2836, NM(2), SITE(1855), t2837, uint32_t(2)); }); });
}
} }
(void)({ const Value t2838[] = {P15_9195, l_9199, glass3_9197}; call(G.arches_544, undefined, t2838, uint32_t(3)); });
(void)({ const Value t2839 = P15_9195; ({ const Value t2840[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_9196}; invoke(t2839, NM(107), SITE(1856), t2840, uint32_t(5)); }); });
(void)({ const Value t2841 = P15_9195; ({ const Value t2842[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2843 = P15_9195; ({ const Value t2844[] = {G.LEAD2_540}; invoke(t2843, NM(264), SITE(1857), t2844, uint32_t(1)); }); })}; invoke(t2841, NM(260), SITE(1858), t2842, uint32_t(2)); }); });
(void)({ const Value t2845[] = {P15_9195, (truthy(lengthOf(({ const Value t2850 = l_9199; ({ const Value t2851[] = {Value(function(w223, "", 1, {}, 2))}; invoke(t2850, NM(52), SITE(1862), t2851, uint32_t(1)); }); }), SITE(1863))) ? ({ const Value t2846 = l_9199; ({ const Value t2847[] = {Value(function(w224, "", 1, {}, 2))}; invoke(t2846, NM(52), SITE(1859), t2847, uint32_t(1)); }); }) : ({ const Value t2848 = global(NM(169), SITE(1860)); ({ const Value t2849[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w225, "", 2, {}, 2))}; invoke(t2848, NM(125), SITE(1861), t2849, uint32_t(2)); }); })), glass3_9197}; call(G.arches_544, undefined, t2845, uint32_t(3)); });
{ double e_9208 = 0.0;
for (; (e_9208 < 13.0); (e_9208 = (e_9208 + 1.0))) {
{
double a2_9209 = (36.0 + (e_9208 * 7.4));
if (((a2_9209 > 71.0) && (a2_9209 < 92.0))) {
continue;
}
(void)({ const Value t2853 = P15_9195; ({ const Value t2854[] = {Value((a2_9209 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_9196, Value(less(get(P15_9195, NM(250), SITE(1864)), Value(1.2), 1))}; invoke(t2853, NM(107), SITE(1865), t2854, uint32_t(6)); }); });
}
} }
(void)({ const Value t2855 = P15_9195; ({ const Value t2856[] = {fly3_9201, S210_9198, Value(Jmax(1.2, (0.8 * num(get(P15_9195, NM(250), SITE(1866))))))}; invoke(t2855, NM(261), SITE(1867), t2856, uint32_t(3)); }); });
(void)({ const Value t2857[] = {P15_9195, pin_9200, S210_9198}; call(G.spikes_545, undefined, t2857, uint32_t(3)); });
(void)({ const Value t2858 = P15_9195; ({ const Value t2859[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_9196}; invoke(t2858, NM(107), SITE(1868), t2859, uint32_t(5)); }); });
(void)({ const Value t2860 = P15_9195; ({ const Value t2861[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_9196}; invoke(t2860, NM(260), SITE(1869), t2861, uint32_t(2)); }); });
(void)({ const Value t2862[] = {P15_9195, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_9197}; call(G.arches_544, undefined, t2862, uint32_t(3)); });
(void)({ const Value t2863[] = {P15_9195, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_9198}; call(G.spikes_545, undefined, t2863, uint32_t(3)); });
if (less(get(P15_9195, NM(250), SITE(1870)), Value(1.2), 1)) {
{
(void)({ const Value t2864 = P15_9195; ({ const Value t2865[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_9198, Value(1.2)}; invoke(t2864, NM(261), SITE(1871), t2865, uint32_t(3)); }); });
(void)({ const Value t2866 = P15_9195; ({ const Value t2867[] = {Value(82.5), Value(52.0), Value(3.0), glass3_9197}; invoke(t2866, NM(246), SITE(1872), t2867, uint32_t(4)); }); });
}
}
(void)({ const Value t2868 = P15_9195; ({ const Value t2869[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_9196}; invoke(t2868, NM(260), SITE(1873), t2869, uint32_t(2)); }); });
(void)({ const Value t2870 = P15_9195; ({ const Value t2871[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2872 = P15_9195; ({ const Value t2873[] = {G.LEAD2_540}; invoke(t2872, NM(264), SITE(1874), t2873, uint32_t(1)); }); })}; invoke(t2870, NM(260), SITE(1875), t2871, uint32_t(2)); }); });
(void)({ const Value t2874[] = {P15_9195, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_9197}; call(G.arches_544, undefined, t2874, uint32_t(3)); });
(void)({ const Value t2875 = P15_9195; ({ const Value t2876[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_9196}; invoke(t2875, NM(260), SITE(1876), t2876, uint32_t(2)); }); });
(void)({ const Value t2877[] = {P15_9195, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_9197}; call(G.arches_544, undefined, t2877, uint32_t(3)); });
(void)({ const Value t2878[] = {P15_9195, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_9198}; call(G.spikes_545, undefined, t2878, uint32_t(3)); });
(void)({ const Value t2879 = P15_9195; ({ const Value t2880[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_540}; invoke(t2879, NM(260), SITE(1877), t2880, uint32_t(2)); }); });
(void)({ const Value t2881[] = {P15_9195, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_540}; call(G.spikes_545, undefined, t2881, uint32_t(3)); });
(void)f220(K_9192, P15_9195, 0.0, 29.0, 157.0, s2_9196);
(void)({ const Value t2882 = P15_9195; ({ const Value t2883[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_9196}; invoke(t2882, NM(107), SITE(1878), t2883, uint32_t(5)); }); });
(void)({ const Value t2884[] = {P15_9195, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_9198}; call(G.spikes_545, undefined, t2884, uint32_t(3)); });
(void)({ seed2_9194; undefined; });
return undefined;
}
// function 17671
Value w279(const Call& c) { (void)c;     Value R4_9679 = c[0]; 
return Value((truthy(get(R4_9679, NM(391), SITE(2579))) ? 1.0 : 0.0));
}
// level_ 19925
double f320(Value a2_10038, Value b_10039, Box* REG_9886) { 
return (truthy(({ const Value t4969 = f374(a2_10038, TX(210), REG_9886); truthy(t4969) ? t4969 : f374(b_10039, TX(210), REG_9886); })) ? 0.0 : 0.012);
}
// cut3 20211
Value f363(Value a2_10224, Value b_10225, double v_10226, Value zones_10010) { 
return ({ const Value t5155 = zones_10010; ({ const Value t5156[] = {listed({a2_10224, Value(v_10226), b_10225})}; invoke(t5155, NM(2), SITE(3258), t5156, uint32_t(1)); }); });
}
// function 20224
Value w365(const Call& c) { (void)c;     Value z_10232 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_10232, 0.0)))), element(z_10232, 2.0)});
}
// function 20224
Value w366(const Call& c) { (void)c;     Value a2_10233 = c[0]; Value b_10234 = c[1]; 
return Value((num(a2_10233) - num(b_10234)));
}
// harp 27161
Value w652(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value tint4_11572 = c.fn->held_()[1]; const Value area5_11575 = c.fn->held_()[2];   
return ({ Value t8535 = add(element(S37_11577, 0.0), Value(0.12)); Value t8536 = add(element(S37_11577, 1.0), Value(0.13)); f579(t8535, t8536, 0.06, 0.045, ({ const Value t8534[] = {TX(427)}; call(tint4_11572, undefined, t8534, uint32_t(1)); }), undefined, area5_11575); });
}
// pan 27192
Value w660(const Call& c) { (void)c;   const Value tint4_11572 = c.fn->held_()[0]; const Value area5_11575 = c.fn->held_()[1]; const Value line8_11573 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value w_11570 = c.fn->held_()[4];   
(void)({ Value t8573 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f580(t8573, 0.025, ({ const Value t8572[] = {TX(85)}; call(tint4_11572, undefined, t8572, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8575 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f580(t8575, 0.025, ({ const Value t8574[] = {TX(85)}; call(tint4_11572, undefined, t8574, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8576[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8577[] = {TX(465)}; call(tint4_11572, undefined, t8577, uint32_t(1)); })}; call(area5_11575, undefined, t8576, uint32_t(2)); });
return undefined;
}
// layout 30860
Value f785(Value R4_12706, Value seed2_12707) { Globals& G = *now_; if (missing(seed2_12707)) seed2_12707 = Value(1.0); 
if (truthy(get(R4_12706, NM(463), SITE(8127)))) {
return get(R4_12706, NM(463), SITE(8128));
}
const Value t12501 = listOf(get(R4_12706, NM(886), SITE(8129))); Value dx_12708 = element(t12501, 0.0); Value dw_12709 = element(t12501, 1.0); Value D10_12710 = add(dx_12708, Value((num(dw_12709) / 2.0))); Value L3_12712 = f786((-1.0), R4_12706, D10_12710); Value Q5_12713 = f786(1.0, R4_12706, D10_12710); bool big3_12714 = less(({ const Value t12502[] = {L3_12712, Q5_12713}; call(G.max6_1203, undefined, t12502, uint32_t(2)); }), Value(8.5), 1); Value s2_12715 = ({ const Value t12504 = get(R4_12706, NM(109), SITE(8130)); truthy(t12504) ? t12504 : Value((big3_12714 ? (less(L3_12712, Q5_12713, 1) ? (-1.0) : 1.0) : (less(({ const Value t12503[] = {seed2_12707, Value(5.0)}; call(G.hash2_1212, undefined, t12503, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12716 = (-num(s2_12715)); Value own9_12717 = (less(s2_12715, Value(0.0), 0) ? L3_12712 : Q5_12713); Value other2_12718 = (less(s2_12715, Value(0.0), 0) ? Q5_12713 : L3_12712);
Value p_12719 = made(SHAPE(107), {D10_12710, s2_12715, add(D10_12710, Value((num(s2_12715) * num(({ const Value t12505[] = {Value((num(own9_12717) - 1.7)), Value((big3_12714 ? 3.3 : 2.9))}; call(G.min6_1202, undefined, t12505, uint32_t(2)); })))))});
(void)({ const double t12507 = ({ Value t12506 = get(p_12719, NM(555), SITE(8131)); (num(t12506) - (num(s2_12715) * 0.95)); }); set(p_12719, NM(888), Value(t12507), SITE(8132)); t12507; });
(void)({ const Value t12509 = ({ Value t12508 = get(p_12719, NM(555), SITE(8133)); add(t12508, Value((num(s2_12715) * 0.92))); }); set(p_12719, NM(889), t12509, SITE(8134)); t12509; });
Value G17_12720 = (big3_12714 ? listed({({ Value t12510 = get(p_12719, NM(555), SITE(8135)); add(t12510, Value((num(s2_12715) * 2.6))); }), ({ Value t12514 = get(p_12719, NM(555), SITE(8136)); add(t12514, Value((num(s2_12715) * num(({ const Value t12511[] = {Value(({ double t12513 = (num(own9_12717) - 1.2); (t12513 - num(({ const Value t12512[] = {Value((num(get(p_12719, NM(555), SITE(8137))) - num(D10_12710)))}; call(G.abs5_1204, undefined, t12512, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1202, undefined, t12511, uint32_t(2)); }))))); })}) : (less(other2_12718, Value(5.0), 1) ? listed({add(D10_12710, Value((o_12716 * 1.5))), add(D10_12710, Value((o_12716 * (num(other2_12718) - 2.2))))}) : null));
(void)({ const Value t12520 = (truthy(({ const Value t12519 = G17_12720; !truthy(t12519) ? t12519 : Value(less(({ const Value t12517[] = {Value(({ Value t12518 = element(G17_12720, 1.0); (num(t12518) - num(element(G17_12720, 0.0))); }))}; call(G.abs5_1204, undefined, t12517, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12515 = array(1); spread(t12515, G17_12720); const Value t12515r = call(G.min6_1202, undefined, t12515->a, uint32_t(t12515->n)); keep(t12515); t12515r; }), ({ Arr* t12516 = array(1); spread(t12516, G17_12720); const Value t12516r = call(G.max6_1203, undefined, t12516->a, uint32_t(t12516->n)); keep(t12516); t12516r; })}) : null); set(p_12719, NM(441), t12520, SITE(8138)); t12520; });
(void)({ const Value t12521 = (less(other2_12718, Value(2.6), 1) ? add(D10_12710, Value((o_12716 * (num(other2_12718) - 1.15)))) : null); set(p_12719, NM(550), t12521, SITE(8139)); t12521; });
(void)({ const Value t12522 = Value(array()); set(p_12719, NM(890), t12522, SITE(8140)); t12522; });
Value x_12721 = add(get(R4_12706, NM(120), SITE(8141)), Value(0.15)); double n3_12722 = 0.0;

while (({ Value t12523 = x_12721; less(t12523, Value((num(get(R4_12706, NM(121), SITE(8142))) - 0.8)), 0); })) {
{
Value w_12732 = ({ const Value t12524[] = {Value(({ double t12525 = (num(get(R4_12706, NM(121), SITE(8143))) - 0.1); (t12525 - num(x_12721)); })), Value((1.25 + (0.3 * num(({ const Value t12526[] = {seed2_12707, Value(11.0), Value(n3_12722)}; call(G.hash2_1212, undefined, t12526, uint32_t(3)); })))))}; call(G.min6_1202, undefined, t12524, uint32_t(2)); }); Value m3_12733 = ({ Value t12527 = x_12721; add(t12527, Value((num(w_12732) / 2.0))); }); Value k_12734 = (f787(m3_12733, 1.1, p_12719) ? TX(679) : (less(({ const Value t12530[] = {seed2_12707, Value(12.0), Value(n3_12722)}; call(G.hash2_1212, undefined, t12530, uint32_t(3)); }), Value(0.26), 0) ? TX(680) : (less(({ const Value t12529[] = {seed2_12707, Value(13.0), Value(n3_12722)}; call(G.hash2_1212, undefined, t12529, uint32_t(3)); }), Value(0.16), 0) ? TX(681) : (less(({ const Value t12528[] = {seed2_12707, Value(14.0), Value(n3_12722)}; call(G.hash2_1212, undefined, t12528, uint32_t(3)); }), Value(0.14), 0) ? TX(682) : TX(172)))));
(void)({ const Value t12531 = get(p_12719, NM(890), SITE(8144)); ({ const Value t12532[] = {made(SHAPE(108), {x_12721, w_12732, k_12734, Value(n3_12722)})}; invoke(t12531, NM(2), SITE(8145), t12532, uint32_t(1)); }); });
(void)(x_12721 = ({ Value t12533 = x_12721; add(t12533, add(w_12732, Value(0.04))); }));
(n3_12722 = (n3_12722 + 1.0));
}
}
Value free4_12724 = ({ const Value t12534 = get(p_12719, NM(890), SITE(8146)); ({ const Value t12535[] = {Value(function(w788, "", 1, {}, 2))}; invoke(t12534, NM(52), SITE(8147), t12535, uint32_t(1)); }); }); Value far7_12725 = ({ const Value t12536 = free4_12724; ({ const Value t12537[] = {Value(function(w789, "", 2, {D10_12710}, 2)), null}; invoke(t12536, NM(459), SITE(8148), t12537, uint32_t(2)); }); });
if (truthy(({ const Value t12538 = far7_12725; !truthy(t12538) ? t12538 : Value(less(lengthOf(free4_12724, SITE(8149)), Value(3.0), 1)); }))) {
(void)({ const Value t12539 = TX(683); set(far7_12725, NM(158), t12539, SITE(8150)); t12539; });
}
{
double one9_12738 = 0.0;
for (Walk t12540(get(p_12719, NM(890), SITE(8151))); t12540.next();) { Value u_12739 = t12540.now();
if (truthy(({ const bool t12542 = equal(get(u_12739, NM(158), SITE(8152)), TX(681)); !t12542 ? Value(t12542) : Value(({ const double t12541 = one9_12738; one9_12738 = (t12541 + 1.0); t12541; })); }))) {
(void)({ const Value t12543 = TX(172); set(u_12739, NM(158), t12543, SITE(8153)); t12543; });
}
}
}
for (Walk t12544(listed({TX(680), TX(681)})); t12544.next();) { Value k_12740 = t12544.now();
if ((less(lengthOf(free4_12724, SITE(8154)), Value(4.0), 1) && !truthy(({ const Value t12545 = free4_12724; ({ const Value t12546[] = {Value(function(w790, "", 1, {k_12740}, 2))}; invoke(t12545, NM(55), SITE(8155), t12546, uint32_t(1)); }); })))) {
{
Value u_12742 = ({ const Value t12547 = free4_12724; ({ const Value t12548[] = {Value(function(w791, "", 1, {}, 2))}; invoke(t12547, NM(370), SITE(8156), t12548, uint32_t(1)); }); });
if (truthy(u_12742)) {
(void)({ const Value t12549 = k_12740; set(u_12742, NM(158), t12549, SITE(8157)); t12549; });
}
}
}
}
(void)({ const Value t12551 = (truthy(far7_12725) ? ({ Value t12550 = get(far7_12725, NM(7), SITE(8158)); add(t12550, Value((num(get(far7_12725, NM(4), SITE(8159))) / 2.0))); }) : get(p_12719, NM(889), SITE(8160))); set(p_12719, NM(104), t12551, SITE(8161)); t12551; });
return ({ const Value t12552 = p_12719; set(R4_12706, NM(463), t12552, SITE(8162)); t12552; });
}
// function 32184
Value w878(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_13252 = c.fn->held_()[0]; const Value K_13250 = c.fn->held_()[1]; const Value i_13251 = c.fn->held_()[2]; const bool m3_13255 = truthy(c.fn->held_()[3]); const Value x_13254 = c.fn->held_()[4];  Value p_13257 = c[0]; Value n3_13258 = c[1]; 
return ({ const Value t13807 = B13_13252; ({ const Value t13808[] = {({ const Value t13812 = ({ const Value t13809[] = {get(K_13250, NM(144), SITE(8971)), get(i_13251, NM(77), SITE(8972)), p_13257}; call(G.moneyAt_305, undefined, t13809, uint32_t(3)); }); !t13812.none() ? t13812 : ({ const Value t13810 = (m3_13255 ? Value((num(p_13257) * 1.9)) : p_13257); ({ const Value t13811[] = {Value(2.0)}; invoke(t13810, NM(189), SITE(8973), t13811, uint32_t(1)); }); }); }), x_13254, Value((4.55 - (num(n3_13258) * 0.72))), Value(0.62), ({ const Value t13813 = K_13250; ({ const Value t13814[] = {(truthy(n3_13258) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13813, NM(248), SITE(8974), t13814, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13807, NM(37), SITE(8975), t13808, uint32_t(7)); }); });
}
// function 32814
Value w900(const Call& c) { (void)c;   const Value i_13341 = c.fn->held_()[0]; const Value ink_13349 = c.fn->held_()[1]; const Value z_13367 = c.fn->held_()[2];  Value K2_13378 = c[0]; 
return ({ const Value t14042 = f850(K2_13378, i_13341, ink_13349, undefined); ({ const Value t14043[] = {z_13367}; call(t14042, undefined, t14043, uint32_t(1)); }); });
}
// function 33691
Value w1012(const Call& c) { (void)c;     Value b_13725 = c[0]; 
return Value(({ const double t15549 = (-1.0); set(b_13725, NM(139), Value(t15549), SITE(10008)); t15549; }));
}
// function 33742
static Sleeper g1022(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13740 = c[0]; 
Value s2_13741 = ({ const Value t15658 = S37_13740; ({ const Value t15659[] = {Value((-1.0)), Value(1.0)}; invoke(t15658, NM(946), SITE(10077), t15659, uint32_t(2)); }); }); Value g_13742 = ({ const Value t15660 = S37_13740; ({ const Value t15661[] = {TX(1052), null, made(SHAPE(226), {(less(s2_13741, Value(0.0), 1) ? Value((num(element(get(S37_13740, NM(337), SITE(10078)), 0.0)) - 3.0)) : add(element(get(S37_13740, NM(337), SITE(10079)), 1.0), Value(3.0))), get(S37_13740, NM(133), SITE(10080)), ({ const Value t15662 = S37_13740; ({ const Value t15663[] = {Value(0.8), Value(1.1)}; invoke(t15662, NM(140), SITE(10081), t15663, uint32_t(2)); }); }), Value(3.0)})}; invoke(t15660, NM(948), SITE(10082), t15661, uint32_t(3)); }); });
(void)({ const Value t15664 = s2_13741; set(g_13742, NM(139), t15664, SITE(10083)); t15664; });
(void)(co_await Each{({ const Value t15665 = g_13742; ({ const Value t15666[] = {Value(({ Value t15667 = get(S37_13740, NM(7), SITE(10084)); (num(t15667) - (num(s2_13741) * 0.8)); })), get(S37_13740, NM(133), SITE(10085)), made(SHAPE(207), {Value(0.45)})}; invoke(t15665, NM(945), SITE(10086), t15666, uint32_t(3)); }); })});
Value a2_13743 = ({ const Value t15668 = S37_13740; ({ const Value t15669[] = {TX(727), (less(s2_13741, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15668, NM(947), SITE(10087), t15669, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15670 = a2_13743; ({ const Value t15671[] = {({ Value t15672 = get(S37_13740, NM(7), SITE(10088)); add(t15672, Value((num(s2_13741) * 3.4))); }), get(S37_13740, NM(133), SITE(10089))}; invoke(t15670, NM(945), SITE(10090), t15671, uint32_t(2)); }); })});
(void)({ const Value t15673 = S37_13740; ({ const Value t15674[] = {TX(1042), Value((-12.0)), a2_13743}; invoke(t15673, NM(930), SITE(10091), t15674, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15675 = a2_13743; ({ const Value t15676[] = {TX(983), Value(1.6), made(SHAPE(209), {Value((-num(s2_13741)))})}; invoke(t15675, NM(949), SITE(10092), t15676, uint32_t(3)); }); })});
(void)({ const double t15677 = (-num(s2_13741)); set(a2_13743, NM(139), Value(t15677), SITE(10093)); t15677; });
(void)(co_await Each{({ const Value t15678 = a2_13743; ({ const Value t15679[] = {TX(661), Value(4.0), made(SHAPE(118), {TX(63)})}; invoke(t15678, NM(949), SITE(10094), t15679, uint32_t(3)); }); })});
if (truthy(({ const Value t15680 = S37_13740; ({ const Value t15681[] = {Value(0.5)}; invoke(t15680, NM(236), SITE(10095), t15681, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t15682 = g_13742; ({ const Value t15683[] = {({ Value t15684 = get(g_13742, NM(7), SITE(10096)); add(t15684, Value((num(s2_13741) * 0.9))); }), get(S37_13740, NM(133), SITE(10097)), made(SHAPE(207), {Value(2.4)})}; invoke(t15682, NM(945), SITE(10098), t15683, uint32_t(3)); }); })});
(void)({ const Value t15685 = S37_13740; ({ const Value t15686[] = {TX(1052), Value((-10.0)), g_13742}; invoke(t15685, NM(930), SITE(10099), t15686, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15687 = a2_13743; ({ const Value t15688[] = {s2_13741, made(SHAPE(218), {Value(true)})}; invoke(t15687, NM(951), SITE(10100), t15688, uint32_t(2)); }); })});
}
} else {
{
Value b_13744 = ({ const Value t15689 = S37_13740; ({ const Value t15690[] = {({ Obj* t15691 = object(3); copyInto(t15691, ({ const Value t15692 = S37_13740; ({ const Value t15693[] = {TX(964)}; invoke(t15692, NM(936), SITE(10101), t15693, uint32_t(1)); }); })); t15691->put(NM(98), Value(2.0)); t15691->put(NM(99), TX(981)); Value{t15691}; }), (less(s2_13741, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15689, NM(947), SITE(10102), t15690, uint32_t(2)); }); });
(void)({ const Value t15694 = TX(667); set(b_13744, NM(57), t15694, SITE(10103)); t15694; });
(void)(co_await Each{({ const Value t15695 = b_13744; ({ const Value t15696[] = {({ Value t15697 = get(g_13742, NM(7), SITE(10104)); add(t15697, Value((num(s2_13741) * 1.9))); }), get(S37_13740, NM(133), SITE(10105))}; invoke(t15695, NM(945), SITE(10106), t15696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15698 = b_13744; ({ const Value t15699[] = {TX(668), Value(5.0), made(SHAPE(209), {Value((-num(s2_13741)))})}; invoke(t15698, NM(949), SITE(10107), t15699, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15700 = a2_13743; ({ const Value t15701[] = {TX(861), Value(1.5)}; invoke(t15700, NM(949), SITE(10108), t15701, uint32_t(2)); }); })});
(void)({ const Value t15702 = S37_13740; ({ const Value t15703[] = {({ const Value t15704 = a2_13743; ({ const Value t15705[] = {s2_13741}; invoke(t15704, NM(951), SITE(10109), t15705, uint32_t(1)); }); })}; invoke(t15702, NM(332), SITE(10110), t15703, uint32_t(1)); }); });
(void)({ const Value t15706 = S37_13740; ({ const Value t15707[] = {({ const Value t15708 = b_13744; ({ const Value t15709[] = {s2_13741}; invoke(t15708, NM(951), SITE(10111), t15709, uint32_t(1)); }); })}; invoke(t15706, NM(332), SITE(10112), t15707, uint32_t(1)); }); });
}
}
(void)({ const double t15710 = (-num(s2_13741)); set(g_13742, NM(139), Value(t15710), SITE(10113)); t15710; });
(void)(co_await Each{({ const Value t15711 = g_13742; ({ const Value t15712[] = {(less(s2_13741, Value(0.0), 1) ? Value((num(element(get(S37_13740, NM(337), SITE(10114)), 0.0)) - 3.0)) : add(element(get(S37_13740, NM(337), SITE(10115)), 1.0), Value(3.0))), get(S37_13740, NM(133), SITE(10116)), made(SHAPE(207), {Value(0.6)})}; invoke(t15711, NM(945), SITE(10117), t15712, uint32_t(3)); }); })});
(void)({ const bool t15713 = true; set(g_13742, NM(955), Value(t15713), SITE(10118)); t15713; });
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33937
Value w1044(const Call& c) { (void)c;     Value S37_13793 = c[0]; 
return ({ Obj* t16020 = object(5); copyInto(t16020, ({ const Value t16021 = S37_13793; ({ const Value t16022[] = {TX(715)}; invoke(t16021, NM(936), SITE(10353), t16022, uint32_t(1)); }); })); t16020->put(NM(98), Value(2.0)); t16020->put(NM(99), TX(1078)); t16020->put(NM(697), Value(1.0)); t16020->put(NM(683), TX(1079)); Value{t16020}; });
}
// function 34856
Value w1187(const Call& c) { (void)c;   const Value o_14105 = c.fn->held_()[0];   
return get(o_14105, NM(955), SITE(11750));
}
// function 35424
static Sleeper g1250(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14239 = c.fn->held_()[0]; const Value D10_14237 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19343 = a2_14239; ({ const Value t19344[] = {add(D10_14237, Value(0.4)), Value(25.6), made(SHAPE(264), {Value(true), Value(true)})}; invoke(t19343, NM(945), SITE(12614), t19344, uint32_t(3)); }); })});
(void)({ const double t19345 = (-1.0); set(a2_14239, NM(139), Value(t19345), SITE(12615)); t19345; });
(void)({ const Value t19347 = ({ const Value t19346 = TX(983); set(a2_14239, NM(476), t19346, SITE(12616)); t19346; }); set(a2_14239, NM(138), t19347, SITE(12617)); t19347; });
co_return undefined;
}
Value w1250(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1250(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35441
static Sleeper g1251(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14236 = c.fn->held_()[0]; const Value g_14238 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19348 = S37_14236; ({ const Value t19349[] = {Value(1.0)}; invoke(t19348, NM(881), SITE(12618), t19349, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19350 = g_14238; ({ const Value t19351[] = {Value((num(element(get(S37_14236, NM(337), SITE(12619)), 0.0)) - 4.0)), get(G.Z_1307, NM(136), SITE(12620)), made(SHAPE(207), {Value(0.8)})}; invoke(t19350, NM(945), SITE(12621), t19351, uint32_t(3)); }); })});
co_return undefined;
}
Value w1251(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1251(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35646
Value w1276(const Call& c) { (void)c;     Value q2_14297 = c[0]; Value i_14298 = c[1]; 
return Value(({ const double t19785 = (truthy(i_14298) ? (-1.0) : 1.0); set(q2_14297, NM(139), Value(t19785), SITE(12928)); t19785; }));
}
// function 36131
Value w1337(const Call& c) { (void)c;   const Value S37_14451 = c.fn->held_()[0];  Value a2_14461 = c[0]; Value i_14462 = c[1]; 
return ({ const Value t20719 = a2_14461; ({ const Value t20720[] = {Value(({ double t20721 = (num(get(S37_14451, NM(7), SITE(13489))) - 0.9); (t20721 + (num(i_14462) * 1.8)); })), get(S37_14451, NM(133), SITE(13490))}; invoke(t20719, NM(945), SITE(13491), t20720, uint32_t(2)); }); });
}
// function 38314
Value w1448(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14850 = c.fn->held_()[0];  Value a2_14855 = c[0]; Value i_14856 = c[1]; 
return ({ const Value t23153 = a2_14855; ({ const Value t23154[] = {Value(({ double t23155 = (num(get(S37_14850, NM(7), SITE(15068))) - 2.4); (t23155 + (num(i_14856) * 0.6)); })), get(S37_14850, NM(133), SITE(15069)), G.slow3_1319}; invoke(t23153, NM(945), SITE(15070), t23154, uint32_t(3)); }); });
}
// function 43074
Value w1597(const Call& c) { (void)c;     Value a2_15716 = c[0]; 
return listed({element(a2_15716, 0.0), element(a2_15716, 1.0), add(element(a2_15716, 1.0), Value(4.0))});
}
// function 46220
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15971 = c.fn->held_()[0];  Value t_16007 = c[0]; 
if (equal(element(t_16007, 0.0), TX(1446))) {
{
const Value t26137 = listOf(({ const Value t26135 = ({ const Value t26133 = t_16007; ({ const Value t26134[] = {Value(1.0)}; invoke(t26133, NM(226), SITE(17273), t26134, uint32_t(1)); }); }); ({ const Value t26136[] = {TX(1)}; invoke(t26135, NM(20), SITE(17274), t26136, uint32_t(1)); }); })); Value n3_16014 = element(t26137, 0.0); Value R4_16015 = element(t26137, 1.0); Value a2_16016 = element(t26137, 2.0); Value b_16017 = element(t26137, 3.0); Value t26138 = element(t26137, 4.0); if (t26138.undef()) t26138 = Value(0.0); Value dx_16018 = t26138; Value t26139 = element(t26137, 5.0); if (t26139.undef()) t26139 = Value(0.0); Value dy_16019 = t26139; Value c3_16020 = element(ax2_15971, (equal(n3_16014, TX(1400)) ? (num(lengthOf(ax2_15971, SITE(17275))) - 1.0) : (equal(n3_16014, TX(1447)) ? 1.0 : 0.0)));
return made(SHAPE(323), {Value(1.0), Value(({ double t26140 = (num(get(c3_16020, NM(7), SITE(17276))) * 100.0); (t26140 + num(dx_16018)); })), Value(({ double t26141 = (num(get(c3_16020, NM(152), SITE(17277))) * 100.0); (t26141 + num(dy_16019)); })), Value(num(R4_16015)), Value(num(a2_16016)), Value(num(b_16017))});
}
}
Value e_16008 = ({ const Value t26142 = t_16007; ({ const Value t26143[] = {TX(1448)}; invoke(t26142, NM(372), SITE(17278), t26143, uint32_t(1)); }); }); Value on13_16009 = ({ const Value t26144 = t_16007; ({ const Value t26145[] = {TX(1449)}; invoke(t26144, NM(1089), SITE(17279), t26145, uint32_t(1)); }); }); Value c2_16010 = ({ const Value t26149 = ({ const Value t26148 = ({ const Value t26146 = t_16007; ({ const Value t26147[] = {TX(1450)}; invoke(t26146, NM(1089), SITE(17280), t26147, uint32_t(1)); }); }); truthy(t26148) ? t26148 : Value(less(e_16008, Value(0.0), 1)); }); truthy(t26149) ? t26149 : on13_16009; }); const Value t26155 = listOf(({ const Value t26150[] = {(less(e_16008, Value(0.0), 1) ? ({ const Value t26151 = t_16007; ({ const Value t26152[] = {Value(0.0), e_16008}; invoke(t26151, NM(226), SITE(17281), t26152, uint32_t(2)); }); }) : (truthy(c2_16010) ? ({ const Value t26153 = t_16007; ({ const Value t26154[] = {Value(0.0), Value((-1.0))}; invoke(t26153, NM(226), SITE(17282), t26154, uint32_t(2)); }); }) : t_16007))}; call(G.num3_1479, undefined, t26150, uint32_t(1)); })); Value x_16011 = element(t26155, 0.0); Value y_16012 = element(t26155, 1.0); Value r_16013 = element(t26155, 2.0);
return made(SHAPE(324), {x_16011, y_16012, r_16013, on13_16009, Value((less(e_16008, Value(0.0), 1) ? num(({ const Value t26156 = t_16007; ({ const Value t26157[] = {add(e_16008, Value(1.0)), Value((-1.0))}; invoke(t26156, NM(226), SITE(17283), t26157, uint32_t(2)); }); })) : 0.0)), ({ const Value t26158 = c2_16010; truthy(t26158) ? t26158 : Value(less(r_16013, Value(0.0), 1)); })});
}
// sweep 46997
Value f1704(Value q2_16516, double w_16517, double al_16518, double d2_16519, Value lit7_16405, Value ctx_16370, double u_16396, Value topL_16401, Value footL_16402, Value lum2_16391, Value fill_16390, Value d_16377, Value base10_16398) { 
for (Walk t27300(lit7_16405); t27300.next();) { Value l_16520 = t27300.now();
{
if (truthy(({ const Value t27301 = element(l_16520, 5.0); !truthy(t27301) ? t27301 : Value(less(element(l_16520, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t27302 = ctx_16370; invoke(t27302, NM(31), SITE(18141), nullptr, uint32_t(0)); });
(void)({ const Value t27303 = ctx_16370; ({ const Value t27304[] = {Value(((num(element(l_16520, 0.0)) * d2_16519) / u_16396)), Value(((num(element(l_16520, 1.0)) * d2_16519) / u_16396))}; invoke(t27303, NM(195), SITE(18142), t27304, uint32_t(2)); }); });
(void)({ const Value t27305 = f1691(l_16520, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_16370, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377); set(ctx_16370, NM(173), t27305, SITE(18143)); t27305; });
(void)f1687(Value(w_16517), Value(({ double t27306 = (al_16518 * num(element(l_16520, 2.0))); (t27306 * (truthy(element(l_16520, 5.0)) ? 0.55 : 1.0)); })), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27307 = ctx_16370; ({ const Value t27308[] = {q2_16516}; invoke(t27307, NM(178), SITE(18144), t27308, uint32_t(1)); }); });
(void)({ const Value t27309 = ctx_16370; invoke(t27309, NM(38), SITE(18145), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 49366
Value w1762(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17057 = c.fn->held_()[0]; const double W9_17047 = num(c.fn->held_()[1]); const double e_17058 = num(c.fn->held_()[2]);  Value x_17059 = c[0]; Value y_17060 = c[1]; Value o_17061 = c[2]; 
(void)({ const Value t28820[] = {x_17059, y_17060, o_17061}; call(q2_17057, undefined, t28820, uint32_t(3)); });
(void)(G.A_1564 = Value(({ Value t28824 = G.A_1564; (num(t28824) * ({ Value t28823 = ({ const Value t28821[] = {Value(Jmin(num(x_17059), (W9_17047 - num(x_17059)))), Value(0.0), Value(e_17058)}; call(G.ease_227, undefined, t28821, uint32_t(3)); }); (num(t28823) * (1.0 - num(({ const Value t28822[] = {y_17060, Value(0.95), Value(0.998)}; call(G.ease_227, undefined, t28822, uint32_t(3)); })))); })); })));
return undefined;
}
// drawOut 54375
Value f1840(Value x_17938, Value place9_17939, Value X_17940, Value Y_17941, Value k_17942, Value o_17943) { Globals& G = *now_; if (missing(o_17943)) o_17943 = Value(object()); 
Value q2_17944 = element(G.OUT2_1771, place9_17939);
if (!truthy(q2_17944)) {
return undefined;
}
if (!truthy(G.W3_1773)) {
{
(void)call(G.fetchOut_1775, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17945 = element(G.ART_1499, place9_17939);
(void)({ const Value t30515 = x_17938; invoke(t30515, NM(31), SITE(20004), nullptr, uint32_t(0)); });
if (less(get(o_17943, NM(139), SITE(20005)), Value(0.0), 0)) {
{
(void)({ const Value t30516 = x_17938; ({ const Value t30517[] = {X_17940, Value(0.0)}; invoke(t30516, NM(195), SITE(20006), t30517, uint32_t(2)); }); });
(void)({ const Value t30518 = x_17938; ({ const Value t30519[] = {Value((-1.0)), Value(1.0)}; invoke(t30518, NM(170), SITE(20007), t30519, uint32_t(2)); }); });
(void)({ const Value t30520 = x_17938; ({ const Value t30521[] = {Value((-num(X_17940))), Value(0.0)}; invoke(t30520, NM(195), SITE(20008), t30521, uint32_t(2)); }); });
}
}
(void)({ const Value t30524 = ({ const Value t30522 = G.W3_1773; ({ const Value t30523[] = {x_17938, k_17942}; invoke(t30522, NM(1302), SITE(20009), t30523, uint32_t(2)); }); }); ({ const Value t30525[] = {X_17940, Y_17941, Value(function(w1841, "", 1, {q2_17944, A3_17945, o_17943}, 2))}; invoke(t30524, NM(53), SITE(20010), t30525, uint32_t(3)); }); });
(void)({ const Value t30526 = x_17938; invoke(t30526, NM(38), SITE(20011), nullptr, uint32_t(0)); });
return undefined;
}
// ocean 57654
bool f2051(Value world_19414, Box* s2_19435, Box* L3_19469, Box* here3_19440, Box* c2_19412, Box* yh_19445, Box* bot_19446, Value box10_19413, Box* w_19417, Box* sunEl_19452, Box* right_19447, Box* k_19432, Box* pale2_19507, Box* view10_19450, Box* f3_19433, Value st4_19415, Box* sky2_19451, Box* PX_19448, Box* PY_19449, Box* dz_19425, Box* time_19427, Box* WX_19470, Box* H0_19442, Box* carX_19443) { Globals& G = *now_; 
const Value t34685 = listOf(({ const Value t34683 = world_19414; ({ const Value t34684[] = {s2_19435->v}; invoke(t34683, NM(416), SITE(22525), t34684, uint32_t(1)); }); })); Value a2_19820 = element(t34685, 0.0); Value b_19821 = element(t34685, 1.0); Value t_19822 = element(t34685, 2.0);
Value W_2_19823 = get(get(world_19414, NM(78), SITE(22526)), NM(349), SITE(22527));
Value deep5_19824 = ({ const Value t34686[] = {get(L3_19469->v, NM(78), SITE(22528)), (truthy(W_2_19823) ? ({ const Value t34687[] = {({ const Value t34689 = ({ const Value t34688 = element(W_2_19823, a2_19820); truthy(t34688) ? t34688 : element(W_2_19823, b_19821); }); truthy(t34689) ? t34689 : element(W_2_19823, TX(2)); }), ({ const Value t34691 = ({ const Value t34690 = element(W_2_19823, b_19821); truthy(t34690) ? t34690 : element(W_2_19823, a2_19820); }); truthy(t34691) ? t34691 : element(W_2_19823, TX(2)); }), t_19822}; call(G.mixc2_1816, undefined, t34687, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t34692 = get(L3_19469->v, NM(278), SITE(22529)); (num(t34692) * (0.9 - (0.45 * num(get(here3_19440->v, NM(201), SITE(22530)))))); }))}; call(G.mixc2_1816, undefined, t34686, uint32_t(3)); });
{
Value a__19832 = ({ Value t34694; t34694 = ({ const Value t34696 = get(({ const Value t34695[] = {world_19414}; call(G.heavenOf_1624, undefined, t34695, uint32_t(1)); }), NM(115), SITE(22531)); if (t34696.none()) goto L34693; get(t34696, NM(120), SITE(22532)); }); L34693: t34694; }); double shut3_19833 = (truthy(a__19832) ? ({ Value t34699 = ({ const Value t34697[] = {get(here3_19440->v, NM(201), SITE(22533)), Value(0.5), Value(0.95)}; call(G.ease_227, undefined, t34697, uint32_t(3)); }); (num(t34699) * (1.0 - num(({ const Value t34698[] = {a__19832}; call(G.openOf_1595, undefined, t34698, uint32_t(1)); })))); }) : 0.0);
if ((shut3_19833 > 0.02)) {
(void)(deep5_19824 = ({ const Value t34700[] = {deep5_19824, ({ const Value t34701[] = {get(L3_19469->v, NM(78), SITE(22534)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_19469->v, NM(278), SITE(22535)))))}; call(G.mixc2_1816, undefined, t34701, uint32_t(3)); }), Value((0.72 * shut3_19833))}; call(G.mixc2_1816, undefined, t34700, uint32_t(3)); }));
}
}
Value g_19825 = ({ const Value t34702 = c2_19412->v; ({ const Value t34703[] = {Value(0.0), yh_19445->v, Value(0.0), bot_19446->v}; invoke(t34702, NM(280), SITE(22536), t34703, uint32_t(4)); }); });
(void)({ const Value t34704 = g_19825; ({ const Value t34705[] = {Value(0.0), ({ const Value t34706[] = {({ const Value t34707[] = {({ const Value t34708[] = {get(L3_19469->v, NM(289), SITE(22537)), get(L3_19469->v, NM(13), SITE(22538)), Value(0.3)}; call(G.mixc2_1816, undefined, t34708, uint32_t(3)); }), deep5_19824, Value((0.3 * num(get(L3_19469->v, NM(278), SITE(22539)))))}; call(G.mixc2_1816, undefined, t34707, uint32_t(3)); })}; call(G.css2_1815, undefined, t34706, uint32_t(1)); })}; invoke(t34704, NM(43), SITE(22540), t34705, uint32_t(2)); }); });
(void)({ const Value t34709 = g_19825; ({ const Value t34710[] = {Value(0.3), ({ const Value t34711[] = {({ const Value t34712[] = {get(L3_19469->v, NM(13), SITE(22541)), deep5_19824, Value((0.35 + (0.5 * num(get(L3_19469->v, NM(278), SITE(22542))))))}; call(G.mixc2_1816, undefined, t34712, uint32_t(3)); })}; call(G.css2_1815, undefined, t34711, uint32_t(1)); })}; invoke(t34709, NM(43), SITE(22543), t34710, uint32_t(2)); }); });
(void)({ const Value t34713 = g_19825; ({ const Value t34714[] = {Value(1.0), ({ const Value t34715[] = {({ const Value t34716[] = {({ const Value t34717[] = {get(L3_19469->v, NM(78), SITE(22544)), deep5_19824, get(L3_19469->v, NM(278), SITE(22545))}; call(G.mixc2_1816, undefined, t34717, uint32_t(3)); }), get(L3_19469->v, NM(78), SITE(22546)), Value(0.35)}; call(G.mixc2_1816, undefined, t34716, uint32_t(3)); })}; call(G.css2_1815, undefined, t34715, uint32_t(1)); })}; invoke(t34713, NM(43), SITE(22547), t34714, uint32_t(2)); }); });
(void)({ const Value t34718 = g_19825; set(c2_19412->v, NM(25), t34718, SITE(22548)); t34718; });
(void)({ const Value t34719 = c2_19412->v; ({ const Value t34720[] = {get(box10_19413, NM(7), SITE(22549)), yh_19445->v, w_19417->v, Value((num(bot_19446->v) - num(yh_19445->v)))}; invoke(t34719, NM(44), SITE(22550), t34720, uint32_t(4)); }); });
{
double q2_19834 = (0.74 * (1.0 - (0.6 * num(({ const Value t34721[] = {sunEl_19452->v, Value(4.0), Value(22.0)}; call(G.ease_227, undefined, t34721, uint32_t(3)); }))))); Value g2_19835 = ({ const Value t34722 = c2_19412->v; ({ const Value t34723[] = {get(box10_19413, NM(7), SITE(22551)), Value(0.0), right_19447->v, Value(0.0)}; invoke(t34722, NM(280), SITE(22552), t34723, uint32_t(4)); }); });
{ double i_19837 = 0.0;
for (; (i_19837 <= 4.0); (i_19837 = (i_19837 + 1.0))) {
(void)({ const Value t34725 = g2_19835; ({ const Value t34726[] = {Value((i_19837 / 4.0)), ({ const Value t34727[] = {({ const Value t34728[] = {({ const Value t34729 = L3_19469->v; ({ const Value t34730[] = {Value((i_19837 / 4.0))}; invoke(t34729, NM(363), SITE(22553), t34730, uint32_t(1)); }); }), get(L3_19469->v, NM(78), SITE(22554)), Value((0.3 - (0.16 * num(get(L3_19469->v, NM(649), SITE(22555))))))}; call(G.mixc2_1816, undefined, t34728, uint32_t(3)); }), Value((q2_19834 + (0.2 * num(get(L3_19469->v, NM(649), SITE(22556))))))}; call(G.css2_1815, undefined, t34727, uint32_t(2)); })}; invoke(t34725, NM(43), SITE(22557), t34726, uint32_t(2)); }); });
} }
(void)({ const Value t34731 = g2_19835; set(c2_19412->v, NM(25), t34731, SITE(22558)); t34731; });
double deepY_19836 = Jmin(num(bot_19446->v), num(add(yh_19445->v, Value(((26.0 * num(k_19432->v)) / 14.0)))));
(void)({ const double t34732 = 0.127; set(c2_19412->v, NM(45), Value(t34732), SITE(22559)); t34732; });
{ double e_19838 = 1.0;
for (; (e_19838 < 13.0); (e_19838 = (e_19838 + 1.0))) {
(void)({ const Value t34734 = c2_19412->v; ({ const Value t34735[] = {get(box10_19413, NM(7), SITE(22560)), yh_19445->v, w_19417->v, Value(((({ double t34736 = (deepY_19836 - num(yh_19445->v)); (t34736 * e_19838); }) / 12.0) * 1.15))}; invoke(t34734, NM(44), SITE(22561), t34735, uint32_t(4)); }); });
} }
(void)({ const double t34737 = 1.0; set(c2_19412->v, NM(45), Value(t34737), SITE(22562)); t34737; });
}
(void)({ Value t34740 = c2_19412->v; ({ const Value t34739 = ({ const Value t34738[] = {pale2_19507->v, Value(0.5)}; call(G.css2_1815, undefined, t34738, uint32_t(2)); }); set(t34740, NM(25), t34739, SITE(22563)); t34739; }); });
(void)({ const Value t34741 = c2_19412->v; ({ const Value t34742[] = {get(box10_19413, NM(7), SITE(22564)), Value((num(yh_19445->v) - 0.4)), w_19417->v, Value(0.8)}; invoke(t34741, NM(44), SITE(22565), t34742, uint32_t(4)); }); });
const Value t34745 = listOf(({ Value t34744 = get(sky2_19451->v, NM(277), SITE(22566)); f2052(t34744, (0.8 * num(({ const Value t34743[] = {sunEl_19452->v, Value((-0.6)), Value(1.0)}; call(G.ease_227, undefined, t34743, uint32_t(3)); }))), view10_19450, box10_19413, w_19417, f3_19433, st4_19415, here3_19440); })); Value gx_19827 = element(t34745, 0.0); Value on13_19828 = element(t34745, 1.0); const Value t34750 = listOf(({ Value t34749 = get(sky2_19451->v, NM(340), SITE(22567)); f2052(t34749, ({ double t34748 = ({ Value t34746 = get(get(sky2_19451->v, NM(340), SITE(22568)), NM(219), SITE(22569)); (num(t34746) * num(get(L3_19469->v, NM(341), SITE(22570)))); }); (t34748 * num(({ const Value t34747[] = {get(get(sky2_19451->v, NM(340), SITE(22571)), NM(339), SITE(22572)), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t34747, uint32_t(3)); }))); }), view10_19450, box10_19413, w_19417, f3_19433, st4_19415, here3_19440); })); Value gm_19829 = element(t34750, 0.0); Value om_19830 = element(t34750, 1.0); Value wave_19831 = ({ const Value t34751[] = {get(L3_19469->v, NM(48), SITE(22573)), G.WHITE9_1891, Value((0.25 + (0.3 * num(get(L3_19469->v, NM(278), SITE(22574))))))}; call(G.mixc2_1816, undefined, t34751, uint32_t(3)); });
if (((num(on13_19828) * num(get(L3_19469->v, NM(649), SITE(22575)))) > 0.02)) {
{
double R4_19842 = (num(w_19417->v) * 0.16); Value g3_19843 = ({ const Value t34752 = c2_19412->v; ({ const Value t34753[] = {Value((num(gx_19827) - R4_19842)), Value(0.0), add(gx_19827, Value(R4_19842)), Value(0.0)}; invoke(t34752, NM(280), SITE(22576), t34753, uint32_t(4)); }); });
for (Walk t34754(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t34754.next();) { const Value t34755 = listOf(t34754.now()); Value u_19844 = element(t34755, 0.0); Value q2_19845 = element(t34755, 1.0);
(void)({ const Value t34756 = g3_19843; ({ const Value t34757[] = {u_19844, ({ const Value t34758[] = {({ const Value t34759[] = {get(L3_19469->v, NM(246), SITE(22577)), G.WHITE9_1891, Value(0.2)}; call(G.mixc2_1816, undefined, t34759, uint32_t(3)); }), Value(({ double t34760 = ((0.55 * num(q2_19845)) * num(on13_19828)); (t34760 * num(get(L3_19469->v, NM(649), SITE(22578)))); }))}; call(G.css2_1815, undefined, t34758, uint32_t(2)); })}; invoke(t34756, NM(43), SITE(22579), t34757, uint32_t(2)); }); });
}
(void)({ const Value t34761 = g3_19843; set(c2_19412->v, NM(25), t34761, SITE(22580)); t34761; });
(void)({ const Value t34762 = c2_19412->v; ({ const Value t34763[] = {Value((num(gx_19827) - R4_19842)), yh_19445->v, Value((2.0 * R4_19842)), Value((num(bot_19446->v) - num(yh_19445->v)))}; invoke(t34762, NM(44), SITE(22581), t34763, uint32_t(4)); }); });
}
}
(void)({ Value t34765 = made(SHAPE(407), {c2_19412->v, box10_19413, right_19447->v, yh_19445->v}); f1771(t34765, ({ const Value t34764[] = {world_19414}; call(G.heavenOf_1624, undefined, t34764, uint32_t(1)); }), bot_19446->v); });
{
Value K_19846 = made(SHAPE(408), {c2_19412->v, G.css2_1815, G.mixc2_1816, L3_19469->v, PX_19448->v, PY_19449->v, box10_19413, right_19447->v, s2_19435->v, f3_19433->v, dz_19425->v, time_19427->v, here3_19440->v, st4_19415, sky2_19451->v, view10_19450->v, sunEl_19452->v, world_19414}); double r_19847 = Jmax(0.14, num(({ const Value t34766[] = {K_19846}; call(G.roughOf_483, undefined, t34766, uint32_t(1)); })));
(void)({ const Value t34767 = c2_19412->v; invoke(t34767, NM(174), SITE(22582), nullptr, uint32_t(0)); });
(void)({ const Value t34768 = c2_19412->v; ({ const Value t34769[] = {get(box10_19413, NM(7), SITE(22583)), yh_19445->v, w_19417->v, Value((num(bot_19446->v) - num(yh_19445->v)))}; invoke(t34768, NM(229), SITE(22584), t34769, uint32_t(4)); }); });
(void)f180(K_19846, 0.8);
(void)({ const Value t34770[] = {K_19846, made(SHAPE(409), {(truthy(WX_19470->v) ? ({ const Value t34771 = get(WX_19470->v, NM(397), SITE(22585)); truthy(t34771) ? t34771 : Value(0.0); }) : Value(0.0)), ({ const Value t34772[] = {Value(({ double t34773 = (num(H0_19442->v) * num(f3_19433->v)); (t34773 / Jmax(4.0, (num(bot_19446->v) - num(yh_19445->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_224, undefined, t34772, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_19847), (truthy(W_2_19823) ? ({ const Value t34776 = ({ const Value t34775 = ({ const Value t34774 = element(W_2_19823, a2_19820); truthy(t34774) ? t34774 : element(W_2_19823, b_19821); }); truthy(t34775) ? t34775 : element(W_2_19823, TX(2)); }); truthy(t34776) ? t34776 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_6289, undefined, t34770, uint32_t(2)); });
}
if ((less(get(L3_19469->v, NM(218), SITE(22586)), Value(0.95), 0) && less(get(here3_19440->v, NM(201), SITE(22587)), Value(0.97), 0))) {
{ double i_19848 = 0.0;
for (; (i_19848 < 2.0); (i_19848 = (i_19848 + 1.0))) {
{
double z_19849 = (900.0 + (1500.0 * num(({ const Value t34778[] = {get(world_19414, NM(131), SITE(22588)), Value(870.0), Value(i_19848)}; call(G.hash_228, undefined, t34778, uint32_t(3)); })))); double gap3_19850 = (z_19849 * 1.9); double sway2_19851 = (60.0 + (0.35 * gap3_19850));
{ double n3_19852 = std::floor((((num(s2_19435->v) - (({ double t34780 = ((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(22589)))) + 30.0); (t34780 * num(add(Value(z_19849), dz_19425->v))); }) / num(f3_19433->v))) - sway2_19851) / gap3_19850));
for (; ({ double t34782 = n3_19852; (t34782 <= std::ceil((num(add(add(s2_19435->v, Value((({ double t34781 = ((num(right_19447->v) - num(carX_19443->v)) + 30.0); (t34781 * num(add(Value(z_19849), dz_19425->v))); }) / num(f3_19433->v)))), Value(sway2_19851))) / gap3_19850))); }); (n3_19852 = (n3_19852 + 1.0))) {
{
Value X_19853 = f2318(Value(({ double t34786 = (({ double t34784 = n3_19852; (t34784 + ((num(({ const Value t34783[] = {get(world_19414, NM(131), SITE(22590)), Value((871.0 + i_19848)), Value(n3_19852)}; call(G.hash_228, undefined, t34783, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_19850); (t34786 + (std::sin(({ double t34785 = (num(time_19427->v) * 0.02); (t34785 + i_19848); })) * 60.0)); })), Value(z_19849), carX_19443, s2_19435, f3_19433, dz_19425); double y_19854 = num(add(yh_19445->v, Value(({ double t34787 = (num(H0_19442->v) * num(f3_19433->v)); (t34787 / num(add(Value(z_19849), dz_19425->v))); })))); double q2_19855 = Jmax(4.5, ({ double t34788 = (11.0 * num(f3_19433->v)); (t34788 / num(add(Value(z_19849), dz_19425->v))); }));
if ((less(({ const Value t34789[] = {get(world_19414, NM(131), SITE(22591)), Value((873.0 + i_19848)), Value(n3_19852)}; call(G.hash_228, undefined, t34789, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_19854), bot_19446->v, 1))) {
continue;
}
double sail2_19856 = ({ double t34792 = (0.9 * (1.0 - num(({ const Value t34790[] = {get(L3_19469->v, NM(218), SITE(22592)), Value(0.5), Value(0.95)}; call(G.ease_227, undefined, t34790, uint32_t(3)); })))); (t34792 * (1.0 - num(({ const Value t34791[] = {get(here3_19440->v, NM(201), SITE(22593)), Value(0.85), Value(0.97)}; call(G.ease_227, undefined, t34791, uint32_t(3)); })))); });
(void)({ Value t34798 = c2_19412->v; ({ const Value t34797 = ({ const Value t34793[] = {({ const Value t34794[] = {({ const Value t34795 = L3_19469->v; ({ const Value t34796[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t34795, NM(219), SITE(22594), t34796, uint32_t(1)); }); }), G.WHITE9_1891, Value((0.3 * num(get(L3_19469->v, NM(278), SITE(22595)))))}; call(G.mixc2_1816, undefined, t34794, uint32_t(3)); }), Value(sail2_19856)}; call(G.css2_1815, undefined, t34793, uint32_t(2)); }); set(t34798, NM(25), t34797, SITE(22596)); t34797; }); });
(void)({ const Value t34799 = c2_19412->v; invoke(t34799, NM(174), SITE(22597), nullptr, uint32_t(0)); });
(void)({ const Value t34800 = c2_19412->v; ({ const Value t34801[] = {X_19853, Value((y_19854 - 1.0))}; invoke(t34800, NM(181), SITE(22598), t34801, uint32_t(2)); }); });
(void)({ const Value t34802 = c2_19412->v; ({ const Value t34803[] = {X_19853, Value((y_19854 - (q2_19855 * 1.5)))}; invoke(t34802, NM(180), SITE(22599), t34803, uint32_t(2)); }); });
(void)({ const Value t34804 = c2_19412->v; ({ const Value t34805[] = {add(X_19853, Value((q2_19855 * 0.62))), Value((y_19854 - 1.0))}; invoke(t34804, NM(180), SITE(22600), t34805, uint32_t(2)); }); });
(void)({ const Value t34806 = c2_19412->v; ({ const Value t34807[] = {Value((num(X_19853) - 0.8)), Value((y_19854 - 1.0))}; invoke(t34806, NM(181), SITE(22601), t34807, uint32_t(2)); }); });
(void)({ const Value t34808 = c2_19412->v; ({ const Value t34809[] = {Value((num(X_19853) - 0.8)), Value((y_19854 - (q2_19855 * 1.2)))}; invoke(t34808, NM(180), SITE(22602), t34809, uint32_t(2)); }); });
(void)({ const Value t34810 = c2_19412->v; ({ const Value t34811[] = {Value((num(X_19853) - (q2_19855 * 0.4))), Value((y_19854 - 1.0))}; invoke(t34810, NM(180), SITE(22603), t34811, uint32_t(2)); }); });
(void)({ const Value t34812 = c2_19412->v; invoke(t34812, NM(176), SITE(22604), nullptr, uint32_t(0)); });
(void)({ Value t34815 = c2_19412->v; ({ const Value t34814 = ({ const Value t34813[] = {get(L3_19469->v, NM(78), SITE(22605)), Value((sail2_19856 / 0.9))}; call(G.css2_1815, undefined, t34813, uint32_t(2)); }); set(t34815, NM(25), t34814, SITE(22606)); t34814; }); });
(void)({ const Value t34816 = c2_19412->v; ({ const Value t34817[] = {Value((num(X_19853) - (q2_19855 * 0.5))), Value((y_19854 - 1.0)), Value((q2_19855 * 1.15)), Value(1.3)}; invoke(t34816, NM(44), SITE(22607), t34817, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// H6 58091
double f2056(Value i_19864, Value P15_19550, Value V4_19551) { 
return ({ Value t34907 = element(P15_19550, i_19864); (num(t34907) - num(element(V4_19551, i_19864))); });
}
// sideStreets 58393
Value f2090(Value za_20134, Value zb_20135, Value Ha_20136, Value Hb_20137, Box* near13_19556, Value box10_19413, Box* right_19447, Box* c2_19412, Box* tone3_19512, Box* line8_19508, Box* L3_19469, Box* airy2_19510, Box* PX_19448, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* frost_19502, Box* snowy7_19501, Box* white2_19463, Box* ground5_19505, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
for (Walk t35302(near13_19556->v); t35302.next();) { Value i_20138 = t35302.now();
{
if (!equal(get(i_20138, NM(56), SITE(22837)), TX(219))) {
continue;
}
Value p_20139 = f2088(get(i_20138, NM(77), SITE(22838)), za_20134, zb_20135, Ha_20136, Hb_20137, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
if (((({ double t35304 = ({ Value t35303 = element(element(p_20139, 1.0), 0.0); Jmax(num(t35303), num(element(element(p_20139, 2.0), 0.0))); }); less(Value(t35304), get(box10_19413, NM(7), SITE(22839)), 0); }) || less(Value(({ Value t35305 = element(element(p_20139, 0.0), 0.0); Jmin(num(t35305), num(element(element(p_20139, 3.0), 0.0))); })), right_19447->v, 1)) || ({ Value t35306 = element(element(p_20139, 2.0), 1.0); less(t35306, element(element(p_20139, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t35307 = c2_19412->v; invoke(t35307, NM(174), SITE(22840), nullptr, uint32_t(0)); });
(void)({ const Value t35308 = c2_19412->v; ({ Arr* t35309 = array(1); spread(t35309, element(p_20139, 0.0)); const Value t35309r = invoke(t35308, NM(181), SITE(22841), t35309->a, uint32_t(t35309->n)); keep(t35309); t35309r; }); });
{ double e_20140 = 1.0;
for (; (e_20140 < 4.0); (e_20140 = (e_20140 + 1.0))) {
(void)({ const Value t35311 = c2_19412->v; ({ Arr* t35312 = array(1); spread(t35312, element(p_20139, e_20140)); const Value t35312r = invoke(t35311, NM(180), SITE(22842), t35312->a, uint32_t(t35312->n)); keep(t35312); t35312r; }); });
} }
(void)({ const Value t35313 = c2_19412->v; invoke(t35313, NM(179), SITE(22843), nullptr, uint32_t(0)); });
if (less(za_20134, Value(60.5), 1)) {
{
Value g_20141 = ({ const Value t35314 = c2_19412->v; ({ const Value t35315[] = {Value(0.0), Value(({ Value t35316 = element(element(p_20139, 0.0), 1.0); Jmin(num(t35316), num(element(element(p_20139, 1.0), 1.0))); })), Value(0.0), Value(({ Value t35317 = element(element(p_20139, 2.0), 1.0); Jmax(num(t35317), num(element(element(p_20139, 3.0), 1.0))); }))}; invoke(t35314, NM(280), SITE(22844), t35315, uint32_t(4)); }); });
(void)({ const Value t35318 = g_20141; ({ const Value t35319[] = {Value(0.0), ({ const Value t35320[] = {f2339(za_20134, f2087(frost_19502, L3_19469, snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t35320, uint32_t(1)); })}; invoke(t35318, NM(43), SITE(22845), t35319, uint32_t(2)); }); });
(void)({ const Value t35321 = g_20141; ({ const Value t35322[] = {Value(1.0), ({ const Value t35323[] = {(less(zb_20135, Value(60.0), 1) ? f2339(zb_20135, f2087(frost_19502, L3_19469, snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440) : f2087(frost_19502, L3_19469, snowy7_19501, white2_19463))}; call(G.css2_1815, undefined, t35323, uint32_t(1)); })}; invoke(t35321, NM(43), SITE(22846), t35322, uint32_t(2)); }); });
(void)({ const Value t35324 = g_20141; set(c2_19412->v, NM(25), t35324, SITE(22847)); t35324; });
}
} else {
(void)({ Value t35327 = c2_19412->v; ({ const Value t35326 = ({ const Value t35325[] = {f2087(frost_19502, L3_19469, snowy7_19501, white2_19463)}; call(G.css2_1815, undefined, t35325, uint32_t(1)); }); set(t35327, NM(25), t35326, SITE(22848)); t35326; }); });
}
(void)({ const Value t35328[] = {Value(function(w2091, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t35328, uint32_t(1)); });
(void)({ const Value t35329 = c2_19412->v; invoke(t35329, NM(174), SITE(22849), nullptr, uint32_t(0)); });
(void)({ const Value t35330 = c2_19412->v; ({ Arr* t35331 = array(1); spread(t35331, element(p_20139, 0.0)); const Value t35331r = invoke(t35330, NM(181), SITE(22850), t35331->a, uint32_t(t35331->n)); keep(t35331); t35331r; }); });
(void)({ const Value t35332 = c2_19412->v; ({ Arr* t35333 = array(1); spread(t35333, element(p_20139, 3.0)); const Value t35333r = invoke(t35332, NM(180), SITE(22851), t35333->a, uint32_t(t35333->n)); keep(t35333); t35333r; }); });
(void)({ const Value t35334 = c2_19412->v; ({ Arr* t35335 = array(1); spread(t35335, element(p_20139, 1.0)); const Value t35335r = invoke(t35334, NM(181), SITE(22852), t35335->a, uint32_t(t35335->n)); keep(t35335); t35335r; }); });
(void)({ const Value t35336 = c2_19412->v; ({ Arr* t35337 = array(1); spread(t35337, element(p_20139, 2.0)); const Value t35337r = invoke(t35336, NM(180), SITE(22853), t35337->a, uint32_t(t35337->n)); keep(t35337); t35337r; }); });
(void)({ Value t35341 = c2_19412->v; ({ const Value t35340 = ({ const Value t35338[] = {({ const Value t35339[] = {line8_19508->v, get(L3_19469->v, NM(78), SITE(22854)), Value(0.3)}; call(G.mixc2_1816, undefined, t35339, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2337(za_20134, st4_19415, here3_19440)))))}; call(G.css2_1815, undefined, t35338, uint32_t(2)); }); set(t35341, NM(173), t35340, SITE(22855)); t35340; }); });
(void)({ const double t35342 = 1.0; set(c2_19412->v, NM(177), Value(t35342), SITE(22856)); t35342; });
(void)({ const Value t35343 = c2_19412->v; invoke(t35343, NM(178), SITE(22857), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// base_ 58487
Value f2097(double X_20195, Value world_19414) { 
return ({ const Value t35482 = world_19414; ({ const Value t35483[] = {Value(X_20195)}; invoke(t35482, NM(40), SITE(22924), t35483, uint32_t(1)); }); });
}
// headland 58518
Value f2100(double n3_20218, Value z_20219, double dx_20220, double i0_20221, double N8_20222, Value x02_20223, Box* B13_19573, Box* Y_19572, Value RIM3_19576, Box* RG_19426, Box* ra_19464, Box* rb_19465, Value world_19414, Box* c2_19412, Box* SP_19514, Box* airy2_19510, Box* time_19427, Box* L3_19469, Box* f3_19433, Box* dz_19425, Box* tone3_19512, Box* rock3_19506, Value J4_19574, Box* ground5_19505, Value st4_19415, Box* here3_19440) { 
double m3_20224 = (num(f3_19433->v) / num(add(z_20219, dz_19425->v))); Value r_20225 = f2339(z_20219, rock3_19506->v, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440);
double a2_20226 = (-1.0);
{ double i_20246 = 0.0;
for (; (i_20246 <= N8_20222); (i_20246 = (i_20246 + 1.0))) {
{
bool on13_20247 = (((i_20246 < N8_20222) && (({ Value t35517 = element(B13_19573->v, i_20246); (num(t35517) - num(element(Y_19572->v, i_20246))); }) > 3.0)) && !truthy(element(J4_19574, i_20246)));
if ((on13_20247 && (a2_20226 < 0.0))) {
(void)(a2_20226 = i_20246);
}
if ((!on13_20247 && (a2_20226 >= 0.0))) {
{
(void)({ double t35518 = a2_20226; f2101(t35518, (i_20246 - 1.0), m3_20224, B13_19573, Y_19572, RIM3_19576, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221, c2_19412, x02_20223, SP_19514, r_20225, z_20219, airy2_19510, time_19427, L3_19469, st4_19415, here3_19440); });
(void)(a2_20226 = (-1.0));
}
}
}
} }
return undefined;
}
// face6 58529
Value f2101(double a3_20228, double b_20229, double m3_20224, Box* B13_19573, Box* Y_19572, Value RIM3_19576, Box* RG_19426, Box* ra_19464, Box* rb_19465, Value world_19414, double n3_20218, double i0_20221, Box* c2_19412, Value x02_20223, Box* SP_19514, Value r_20225, Value z_20219, Box* airy2_19510, Box* time_19427, Box* L3_19469, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
if (((b_20229 - a3_20228) < 2.0)) {
return undefined;
}
Value cap5_20230 = ({ const Value t35519[] = {Value((3.4 * m3_20224)), Value(1.0), Value(9.0)}; call(G.clamp4_224, undefined, t35519, uint32_t(3)); });
(void)({ const Value t35520 = c2_19412->v; invoke(t35520, NM(174), SITE(22935), nullptr, uint32_t(0)); });
{ double i_20234 = a3_20228;
for (; (i_20234 <= b_20229); (i_20234 = (i_20234 + 1.0))) {
(void)({ const Value t35522 = c2_19412->v; ({ const Value t35523[] = {add(x02_20223, Value(({ double t35524 = i_20234; (t35524 * num(SP_19514->v)); }))), f2102(i_20234, B13_19573, Y_19572, RIM3_19576, cap5_20230, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221)}; invoke(t35522, NM(180), SITE(22936), t35523, uint32_t(2)); }); });
} }
{ double i_20235 = b_20229;
for (; (i_20235 >= a3_20228); (i_20235 = (i_20235 - 1.0))) {
(void)({ const Value t35526 = c2_19412->v; ({ const Value t35527[] = {add(x02_20223, Value(({ double t35528 = i_20235; (t35528 * num(SP_19514->v)); }))), element(B13_19573->v, i_20235)}; invoke(t35526, NM(180), SITE(22937), t35527, uint32_t(2)); }); });
} }
(void)({ const Value t35529 = c2_19412->v; invoke(t35529, NM(179), SITE(22938), nullptr, uint32_t(0)); });
(void)({ Value t35532 = c2_19412->v; ({ const Value t35531 = ({ const Value t35530[] = {r_20225}; call(G.css2_1815, undefined, t35530, uint32_t(1)); }); set(t35532, NM(25), t35531, SITE(22939)); t35531; }); });
(void)({ const Value t35533[] = {Value(function(w2103, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.row_465, undefined, t35533, uint32_t(1)); });
(void)({ const Value t35534 = c2_19412->v; invoke(t35534, NM(174), SITE(22940), nullptr, uint32_t(0)); });
{ double e_20236 = 1.0;
for (; (e_20236 < 6.0); (e_20236 = (e_20236 + 1.0))) {
{
bool pen7_20237 = false;
{ double i_20238 = a3_20228;
for (; (i_20238 <= b_20229); (i_20238 = (i_20238 + 1.0))) {
{
double hh_20239 = ({ Value t35537 = element(B13_19573->v, i_20238); (num(t35537) - num(f2102(i_20238, B13_19573, Y_19572, RIM3_19576, cap5_20230, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221))); }); double d_20240 = ({ double t35540 = ({ double t35538 = ((e_20236 / 6.0) * 34.0); (t35538 * (less(z_20219, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_20219)) + 0.25))); }); (t35540 + (3.0 * num(({ const Value t35539[] = {get(world_19414, NM(131), SITE(22941)), Value((744.0 + e_20236)), Value(((i0_20221 + i_20238) / 6.0))}; call(G.noise_229, undefined, t35539, uint32_t(3)); })))); });
if (((d_20240 > (hh_20239 - 1.5)) || less(({ const Value t35541[] = {get(world_19414, NM(131), SITE(22942)), Value((750.0 + e_20236)), Value((((i0_20221 + i_20238) / 7.0) + (n3_20218 * 9.0)))}; call(G.noise_229, undefined, t35541, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_20237 = false);
continue;
}
}
if (pen7_20237) { (void)({ const Value t35542 = c2_19412->v; ({ const Value t35543[] = {add(x02_20223, Value(({ double t35544 = i_20238; (t35544 * num(SP_19514->v)); }))), add(f2102(i_20238, B13_19573, Y_19572, RIM3_19576, cap5_20230, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221), Value(d_20240))}; invoke(t35542, NM(180), SITE(22943), t35543, uint32_t(2)); }); });
 } else { (void)({ const Value t35545 = c2_19412->v; ({ const Value t35546[] = {add(x02_20223, Value(({ double t35547 = i_20238; (t35547 * num(SP_19514->v)); }))), add(f2102(i_20238, B13_19573, Y_19572, RIM3_19576, cap5_20230, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221), Value(d_20240))}; invoke(t35545, NM(181), SITE(22944), t35546, uint32_t(2)); }); });
 }
(void)(pen7_20237 = true);
}
} }
}
} }
{ double i_20241 = (a3_20228 + 1.0);
for (; (i_20241 < b_20229); (i_20241 = (i_20241 + 1.0))) {
if (less(({ const Value t35549[] = {get(world_19414, NM(131), SITE(22945)), Value(757.0), Value((i0_20221 + i_20241)), Value(n3_20218)}; call(G.hash_228, undefined, t35549, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_20242 = ({ Value t35550 = element(B13_19573->v, i_20241); (num(t35550) - num(f2102(i_20241, B13_19573, Y_19572, RIM3_19576, cap5_20230, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221))); });
(void)({ const Value t35551 = c2_19412->v; ({ const Value t35552[] = {add(x02_20223, Value(({ double t35553 = i_20241; (t35553 * num(SP_19514->v)); }))), add(f2102(i_20241, B13_19573, Y_19572, RIM3_19576, cap5_20230, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221), Value((hh_20242 * 0.1)))}; invoke(t35551, NM(181), SITE(22946), t35552, uint32_t(2)); }); });
(void)({ const Value t35554 = c2_19412->v; ({ const Value t35555[] = {add(add(x02_20223, Value(({ double t35556 = i_20241; (t35556 * num(SP_19514->v)); }))), Value(2.0)), ({ Value t35558 = f2102(i_20241, B13_19573, Y_19572, RIM3_19576, cap5_20230, RG_19426, ra_19464, rb_19465, world_19414, n3_20218, i0_20221); add(t35558, Value((hh_20242 * (0.3 + (0.5 * num(({ const Value t35557[] = {get(world_19414, NM(131), SITE(22947)), Value(758.0), Value((i0_20221 + i_20241))}; call(G.hash_228, undefined, t35557, uint32_t(3)); }))))))); })}; invoke(t35554, NM(180), SITE(22948), t35555, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35562 = c2_19412->v; ({ const Value t35561 = ({ const Value t35559[] = {({ const Value t35560[] = {r_20225, G.BLACK7_1894, Value(0.55)}; call(G.mixc2_1816, undefined, t35560, uint32_t(3)); }), Value((0.5 * (1.0 - f2337(z_20219, st4_19415, here3_19440))))}; call(G.css2_1815, undefined, t35559, uint32_t(2)); }); set(t35562, NM(173), t35561, SITE(22949)); t35561; }); });
(void)({ const double t35563 = 0.8; set(c2_19412->v, NM(177), Value(t35563), SITE(22950)); t35563; });
(void)({ const Value t35564 = c2_19412->v; invoke(t35564, NM(178), SITE(22951), nullptr, uint32_t(0)); });
(void)({ const Value t35565 = c2_19412->v; invoke(t35565, NM(174), SITE(22952), nullptr, uint32_t(0)); });

{ double i_20244 = a3_20228;
for (; (i_20244 <= b_20229); (i_20244 = (i_20244 + 1.0))) {
(void)({ const Value t35567 = c2_19412->v; ({ const Value t35568[] = {add(x02_20223, Value(({ double t35569 = i_20244; (t35569 * num(SP_19514->v)); }))), Value(({ Value t35570 = element(B13_19573->v, i_20244); (num(t35570) - (f2104(i_20244, world_19414, n3_20218, i0_20221, time_19427, z_20219) * 1.5)); }))}; invoke(t35567, NM(180), SITE(22953), t35568, uint32_t(2)); }); });
} }
{ double i_20245 = b_20229;
for (; (i_20245 >= a3_20228); (i_20245 = (i_20245 - 1.0))) {
(void)({ const Value t35572 = c2_19412->v; ({ const Value t35573[] = {add(x02_20223, Value(({ double t35574 = i_20245; (t35574 * num(SP_19514->v)); }))), ({ Value t35575 = element(B13_19573->v, i_20245); add(t35575, Value((f2104(i_20245, world_19414, n3_20218, i0_20221, time_19427, z_20219) * 0.5))); })}; invoke(t35572, NM(180), SITE(22954), t35573, uint32_t(2)); }); });
} }
(void)({ const Value t35576 = c2_19412->v; invoke(t35576, NM(179), SITE(22955), nullptr, uint32_t(0)); });
(void)({ Value t35580 = c2_19412->v; ({ const Value t35579 = ({ const Value t35577[] = {({ const Value t35578[] = {get(L3_19469->v, NM(48), SITE(22956)), G.WHITE9_1891, Value((0.8 * num(get(L3_19469->v, NM(278), SITE(22957)))))}; call(G.mixc2_1816, undefined, t35578, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_19469->v, NM(278), SITE(22958))))))}; call(G.css2_1815, undefined, t35577, uint32_t(2)); }); set(t35580, NM(25), t35579, SITE(22959)); t35579; }); });
(void)({ const Value t35581 = c2_19412->v; invoke(t35581, NM(176), SITE(22960), nullptr, uint32_t(0)); });
return undefined;
}
// track3 60419
Value f2233(Value q2_21202, Value world_19414, Box* land2_19430, Box* PX_19448, Box* PY_19449, Box* L3_19469, Box* ground5_19505, Box* c2_19412, Box* frost_19502, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* snowy7_19501, Box* white2_19463) { Globals& G = *now_; 
double z0_21203 = (num(f2362(get(q2_21202, NM(77), SITE(24506)), world_19414)) - 0.02); Value z1_21204 = add(get(q2_21202, NM(133), SITE(24507)), Value(1.5));
Value col_21206 = ({ const Value t38264[] = {({ const Value t38265 = L3_19469->v; ({ const Value t38266[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t38265, NM(282), SITE(24508), t38266, uint32_t(1)); }); }), ground5_19505->v, Value(0.45)}; call(G.mixc2_1816, undefined, t38264, uint32_t(3)); });
(void)f2235((-1.0), (-0.32), 0.85, c2_19412, z0_21203, z1_21204, frost_19502, col_21206, q2_21202, world_19414, land2_19430, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, snowy7_19501, white2_19463);
(void)f2235(0.32, 1.0, 0.85, c2_19412, z0_21203, z1_21204, frost_19502, col_21206, q2_21202, world_19414, land2_19430, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, snowy7_19501, white2_19463);
(void)f2235((-0.32), 0.32, 0.4, c2_19412, z0_21203, z1_21204, frost_19502, col_21206, q2_21202, world_19414, land2_19430, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, snowy7_19501, white2_19463);
return undefined;
}
// high4 60456
double f2242(Value X_21244, Value up__21232, Value tip2_21234) { 
return (num(up__21232) * num((truthy(tip2_21234) ? ({ const Value t38386[] = {X_21244}; call(tip2_21234, undefined, t38386, uint32_t(1)); }) : Value(1.0))));
}
// base10 60546
double f2255(Value X_21300, Value world_19414, Value a2_21272) { 
return ({ double t38630 = Jround(num(({ const Value t38628 = world_19414; ({ const Value t38629[] = {a2_21272}; invoke(t38628, NM(40), SITE(24714), t38629, uint32_t(1)); }); }))); (t38630 + (0.05 * (num(X_21300) - num(a2_21272)))); });
}
// laneTxt 60750
Value f2264(Value t_21402, Value x_21403, Value y_21404, Value col_21405, Value size2_21406, Value w2_21407, Box* c2_19412) { Globals& G = *now_; 
(void)({ Value t38779 = c2_19412->v; ({ const Value t38778 = ({ const Value t38777[] = {size2_21406, w2_21407}; call(G.F_31, undefined, t38777, uint32_t(2)); }); set(t38779, NM(24), t38778, SITE(24785)); t38778; }); });
(void)({ const Value t38780 = TX(11); set(c2_19412->v, NM(28), t38780, SITE(24786)); t38780; });
(void)({ const Value t38781 = col_21405; set(c2_19412->v, NM(25), t38781, SITE(24787)); t38781; });
(void)({ const Value t38782 = c2_19412->v; ({ const Value t38783[] = {t_21402, x_21403, y_21404}; invoke(t38782, NM(29), SITE(24788), t38783, uint32_t(3)); }); });
(void)({ const Value t38784 = TX(12); set(c2_19412->v, NM(28), t38784, SITE(24789)); t38784; });
return undefined;
}
Value w2264(const Call& c) { (void)c; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2264(c[0], c[1], c[2], c[3], c[4], c[5], c2_19412)); }
// span7 61196
Value f2304(double z2_21657, Box* s2_19435, Box* carX_19443, Value box10_19413, Box* dz_19425, Box* f3_19433, Box* right_19447) { 
return listed({Value(((num(s2_19435->v) - (({ double t39873 = (num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(25479)))); (t39873 * num(add(Value(z2_21657), dz_19425->v))); }) / num(f3_19433->v))) - 1.0)), add(add(s2_19435->v, Value((({ double t39874 = (num(right_19447->v) - num(carX_19443->v)); (t39874 * num(add(Value(z2_21657), dz_19425->v))); }) / num(f3_19433->v)))), Value(1.0))});
}
// fan3 57227
Value f2322(Value x_21846, Value y_21847, Value ux_21848, Value uy_21849, Value most_21850, Box* facing_19456, Box* sunX_19454, Box* yh_19445) { Globals& G = *now_; 
return ((less(facing_19456->v, Value(0.0), 1) && less(uy_21849, Value(0.0), 1)) ? ({ const Value t39941[] = {ux_21848, ({ const Value t39942[] = {Value(({ double t39943 = (num(uy_21849) * (num(x_21846) - num(sunX_19454->v))); (t39943 / Jmax(6.0, (num(y_21847) - num(yh_19445->v)))); })), Value((-num(most_21850))), most_21850}; call(G.clamp4_224, undefined, t39942, uint32_t(3)); }), facing_19456->v}; call(G.mix3_225, undefined, t39941, uint32_t(3)); }) : ux_21848);
}
// part2 57230
Value f2323(Value q2_21851, Box* RG_19426, Box* ra_19464, Box* rt_19466, Box* rb_19465) { 
return ({ double t39944 = (truthy(element(element(RG_19426->v, ra_19464->v), q2_21851)) ? (1.0 - num(rt_19466->v)) : 0.0); add(Value(t39944), (truthy(element(element(RG_19426->v, rb_19465->v), q2_21851)) ? rt_19466->v : Value(0.0))); });
}
// tracks 60318
Value w2416(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__19554 = c.fn->held_()[0]; const double M7_19549 = num(c.fn->held_()[1]);   
Value q2_22247 = element(Q__19554, double(i32(M7_19549) >> (u32(1.0) & 31))); Value out11_22248 = Value(array());
{ double k2_22249 = 0.0;
for (; ({ double t40358 = k2_22249; less(Value(t40358), ({ const Value t40357[] = {q2_22247}; call(G.tracksOf_259, undefined, t40357, uint32_t(1)); }), 0); }); (k2_22249 = (k2_22249 + 1.0))) {
{
Value l_22250 = Value(array());
{ double i_22251 = 0.0;
for (; (i_22251 <= M7_19549); (i_22251 = (i_22251 + 1.0))) {
(void)({ const Value t40360 = l_22250; ({ const Value t40361[] = {({ const Value t40362[] = {element(Q__19554, i_22251), Value(k2_22249)}; call(G.trackZ_258, undefined, t40362, uint32_t(2)); })}; invoke(t40360, NM(2), SITE(25756), t40361, uint32_t(1)); }); });
} }
(void)({ const Value t40363 = out11_22248; ({ const Value t40364[] = {l_22250}; invoke(t40363, NM(2), SITE(25757), t40364, uint32_t(1)); }); });
}
} }
return out11_22248;
}
// rough 64843
Value f2506(Value a2_22722, Value i_22723, Value o_22694) { Globals& G = *now_; 
return add(a2_22722, Value((0.016 * (num(({ const Value t41421[] = {get(o_22694, NM(131), SITE(26568)), add(Value(20.0), i_22723)}; call(G.hash_228, undefined, t41421, uint32_t(2)); })) - 0.5))));
}
// function 65025
Value w2517(const Call& c) { (void)c;     Value q2_22856 = c[0]; 
return Value((truthy(get(q2_22856, NM(1402), SITE(26727))) ? 1.0 : 0.0));
}
// at15 65100
Value f2527(double e_22904, Value Y_22892, Value K_22884, Value i0_22887, Value dx_22890, Value z_22886, Value n3_22885) { 
return ({ const Value t41707 = element(Y_22892, e_22904); !t41707.none() ? t41707 : ({ const Value t41703 = K_22884; ({ const Value t41704[] = {element(({ const Value t41705 = get(K_22884, NM(78), SITE(26750)); ({ const Value t41706[] = {Value((num(add(i0_22887, Value(e_22904))) * num(dx_22890))), z_22886, add(Value(700.0), n3_22885)}; invoke(t41705, NM(40), SITE(26751), t41706, uint32_t(3)); }); }), 0.0), z_22886}; invoke(t41703, NM(312), SITE(26752), t41704, uint32_t(2)); }); }); });
}
// g 71859
double f2692(Value X_24015, Value K_23991) { 
return ({ Value t44131 = ({ const Value t44127 = get(K_23991, NM(144), SITE(28216)); ({ const Value t44128[] = {X_24015}; invoke(t44127, NM(40), SITE(28217), t44128, uint32_t(1)); }); }); (num(t44131) - num(({ const Value t44129 = get(K_23991, NM(144), SITE(28218)); ({ const Value t44130[] = {get(K_23991, NM(77), SITE(28219))}; invoke(t44129, NM(40), SITE(28220), t44130, uint32_t(1)); }); }))); });
}
// Q5 73401
Value f2724(Value a2_24259, Value K_24249, Value X_24250, Value z_24251) { Globals& G = *now_; 
return ({ const Value t44626[] = {K_24249, add(X_24250, a2_24259), z_24251}; call(G.spot_2346, undefined, t44626, uint32_t(3)); });
}
Value w2724(const Call& c) { (void)c; const Value K_24249 = c.fn->held_()[0]; const Value X_24250 = c.fn->held_()[1]; const Value z_24251 = c.fn->held_()[2]; return Value(f2724(c[0], K_24249, X_24250, z_24251)); }
// hut5 74253
Value w2742(const Call& c) { Globals& G = *now_; (void)c;     Value K_24327 = c[0]; Value x_24328 = c[1]; Value y_24329 = c[2]; Value m3_24330 = c[3]; const Value t44826 = c[4]; needObject(t44826); Value i_24331 = get(t44826, NM(135), SITE(28598)); Value n3_24332 = get(t44826, NM(140), SITE(28599)); Value lit7_24333 = get(t44826, NM(219), SITE(28600)); Value z_24334 = get(t44826, NM(133), SITE(28601)); 
Value P15_24335 = ({ const Value t44827[] = {K_24327, x_24328, y_24329, m3_24330, ({ const Value t44828 = K_24327; ({ const Value t44829[] = {({ const Value t44830 = K_24327; ({ const Value t44831[] = {({ const Value t44832 = K_24327; ({ const Value t44833[] = {get(get(K_24327, NM(186), SITE(28602)), NM(78), SITE(28603)), G.BLACK9_2342, Value(0.5)}; invoke(t44832, NM(249), SITE(28604), t44833, uint32_t(3)); }); }), get(get(K_24327, NM(186), SITE(28605)), NM(289), SITE(28606)), ({ const Value t44834 = K_24327; ({ const Value t44835[] = {z_24334}; invoke(t44834, NM(307), SITE(28607), t44835, uint32_t(1)); }); })}; invoke(t44830, NM(249), SITE(28608), t44831, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t44836 = K_24327; ({ const Value t44837[] = {z_24334}; invoke(t44836, NM(307), SITE(28609), t44837, uint32_t(1)); }); })))))}; invoke(t44828, NM(248), SITE(28610), t44829, uint32_t(2)); }); })}; call(G.pen4_2081, undefined, t44827, uint32_t(5)); }); Value mat5_24336 = Value(function(w2743, "mat5", 1, {K_24327, z_24334}, 2)); Value h4_24337 = ({ const Value t44838[] = {get(get(K_24327, NM(144), SITE(28611)), NM(131), SITE(28612)), Value(765.0), i_24331}; call(G.hash_228, undefined, t44838, uint32_t(3)); });
(void)({ Value t44840 = get(K_24327, NM(154), SITE(28614)); ({ const Value t44839 = get(P15_24335, NM(254), SITE(28613)); set(t44840, NM(173), t44839, SITE(28615)); t44839; }); });
(void)({ const double t44841 = 0.7; set(get(K_24327, NM(154), SITE(28616)), NM(177), Value(t44841), SITE(28617)); t44841; });
{ double e_24339 = 0.0;
for (; ({ double t44843 = e_24339; (t44843 < (1.0 + double(i32((num(h4_24337) * 3.0)) | i32(0.0)))); }); (e_24339 = (e_24339 + 1.0))) {
if (less(({ const Value t44844[] = {i_24331, Value(e_24339), n3_24332}; call(G.hash_228, undefined, t44844, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t44845[] = {K_24327, P15_24335, mat5_24336, Value(({ double t44846 = (num(i_24331) * 5.0); (t44846 + e_24339); })), made(SHAPE(462), {Value((e_24339 * 6.4)), lit7_24333})}; call(G.rondavel_6605, undefined, t44845, uint32_t(5)); });
 } else { (void)({ const Value t44847[] = {K_24327, P15_24335, mat5_24336, Value(({ double t44848 = (num(i_24331) * 5.0); (t44848 + e_24339); })), made(SHAPE(463), {Value(((e_24339 * 6.4) - 2.0)), Value(5.6), lit7_24333, Value(false)})}; call(G.tinhouse_6606, undefined, t44847, uint32_t(5)); });
 }
} }
return undefined;
}
// function 76018
Value w2833(const Call& c) { (void)c;   const Value c2_25006 = c.fn->held_()[0]; const Value q2_25062 = c.fn->held_()[1]; const double a2_25060 = num(c.fn->held_()[2]);  Value p_25063 = c[0]; Value i_25064 = c[1]; 
return ({ const Value t46243 = c2_25006; const Value t46244 = element(t46243, (truthy(i_25064) ? TX(106) : TX(107))); ({ const Value t46245[] = {element(p_25063, 0.0), Value(({ Value t46248 = element(p_25063, 1.0); (num(t46248) - (({ double t46247 = (truthy(({ const Value t46246 = i_25064; !truthy(t46246) ? t46246 : Value(less(i_25064, Value((num(lengthOf(q2_25062, SITE(29498))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t46247 * Jmin(num(element(p_25063, 3.0)), 11.0)); }) * a2_25060)); }))}; call(t46244, t46243, t46245, uint32_t(2)); }); });
}
// seen2 76116
bool f2846(Value q2_25159, Value K_25116, double W9_25138) { 
return (({ Value t46526 = element(q2_25159, 0.0); less(t46526, Value((num(get(get(K_25116, NM(107), SITE(29676)), NM(7), SITE(29677))) - (W9_25138 * 1.5))), 1); }) && ({ Value t46527 = element(q2_25159, 0.0); less(t46527, add(get(K_25116, NM(315), SITE(29678)), Value((W9_25138 * 1.5))), 0); }));
}
// stilt 76412
Value f2870(Value K_25374, Value P15_25375, double a2_25376, double w_25377, double up6_25378, Value r_25379, double u_25380, Value mat5_25381, Value o_25382) { Globals& G = *now_; if (missing(o_25382)) o_25382 = Value(object()); 
Value wood4_25383 = ({ const Value t46870[] = {({ Value t46872 = G.TEAK_2472; element(t46872, double(i32((num(({ const Value t46871[] = {Value(u_25380)}; call(r_25379, undefined, t46871, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25381, undefined, t46870, uint32_t(1)); }); Value old3_25384 = ({ const Value t46873[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_25381, undefined, t46873, uint32_t(1)); }); Value roof5_25385 = ({ const Value t46874[] = {(less(({ const Value t46878[] = {Value((u_25380 + 1.0))}; call(r_25379, undefined, t46878, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t46876 = G.TIN2_2471; element(t46876, double(i32((num(({ const Value t46875[] = {Value((u_25380 + 2.0))}; call(r_25379, undefined, t46875, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t46877[] = {Value((u_25380 + 1.0))}; call(r_25379, undefined, t46877, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_25381, undefined, t46874, uint32_t(1)); }); double h4_25386 = (2.3 + (0.4 * num(({ const Value t46879[] = {Value((u_25380 + 3.0))}; call(r_25379, undefined, t46879, uint32_t(1)); })))); Value paint4_25387 = (less(({ const Value t46883[] = {Value((u_25380 + 4.0))}; call(r_25379, undefined, t46883, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t46880[] = {({ Value t46882 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t46882, double(i32((num(({ const Value t46881[] = {Value((u_25380 + 5.0))}; call(r_25379, undefined, t46881, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25381, undefined, t46880, uint32_t(1)); }) : wood4_25383); Value down5_25388 = ({ const Value t46884 = get(o_25382, NM(793), SITE(29894)); truthy(t46884) ? t46884 : Value(0.0); }); Value l_25389 = Value(array()); double n3_25390 = Jmax(2.0, Jround((w_25377 / 2.2)));
{ double e_25391 = 0.0;
for (; (e_25391 <= n3_25390); (e_25391 = (e_25391 + 1.0))) {
(void)({ const Value t46886 = l_25389; ({ const Value t46887[] = {listed({listed({Value((a2_25376 + ((w_25377 * e_25391) / n3_25390))), Value((-num(down5_25388)))}), listed({Value(({ double t46889 = (a2_25376 + ((w_25377 * e_25391) / n3_25390)); (t46889 + (0.05 * (num(({ const Value t46888[] = {Value(((u_25380 + 6.0) + e_25391))}; call(r_25379, undefined, t46888, uint32_t(1)); })) - 0.5))); })), Value(up6_25378)})})}; invoke(t46886, NM(2), SITE(29895), t46887, uint32_t(1)); }); });
} }
(void)({ const Value t46890 = P15_25375; ({ const Value t46891[] = {l_25389, old3_25384, Value(Jmax(1.0, (0.16 * num(get(P15_25375, NM(250), SITE(29896))))))}; invoke(t46890, NM(261), SITE(29897), t46891, uint32_t(3)); }); });
if (((up6_25378 > 1.6) && less(get(P15_25375, NM(250), SITE(29898)), Value(2.0), 1))) {
(void)({ const Value t46892 = P15_25375; ({ const Value t46893[] = {listed({listed({listed({Value(a2_25376), Value((up6_25378 * 0.3))}), listed({Value((a2_25376 + (w_25377 / n3_25390))), Value((up6_25378 * 0.95))})}), listed({listed({Value((a2_25376 + w_25377)), Value((up6_25378 * 0.3))}), listed({Value(((a2_25376 + w_25377) - (w_25377 / n3_25390))), Value((up6_25378 * 0.95))})})}), old3_25384, Value(0.8)}; invoke(t46892, NM(261), SITE(29899), t46893, uint32_t(3)); }); });
}
(void)({ const Value t46894 = P15_25375; ({ const Value t46895[] = {Value((a2_25376 - 0.5)), Value((up6_25378 - 0.16)), Value((w_25377 + 1.0)), Value(0.26), old3_25384}; invoke(t46894, NM(107), SITE(29900), t46895, uint32_t(5)); }); });
(void)({ const Value t46896 = P15_25375; ({ const Value t46897[] = {add(Value(a2_25376), ({ const Value t46898 = get(o_25382, NM(1584), SITE(29901)); !t46898.none() ? t46898 : Value(1.6); })), Value((up6_25378 + 0.1)), Value((w_25377 - num(({ const Value t46899 = get(o_25382, NM(1584), SITE(29902)); !t46899.none() ? t46899 : Value(1.6); })))), Value(h4_25386), paint4_25387}; invoke(t46896, NM(107), SITE(29903), t46897, uint32_t(5)); }); });
if (less(get(P15_25375, NM(250), SITE(29904)), Value(3.0), 1)) {
{
Value b_25392 = Value(array());
{ double y_25393 = (up6_25378 + 0.5);
for (; (y_25393 < (up6_25378 + h4_25386)); (void)(y_25393 = (y_25393 + 0.42))) {
(void)({ const Value t46901 = b_25392; ({ const Value t46902[] = {listed({listed({Value((a2_25376 + 1.6)), Value(y_25393)}), listed({Value((a2_25376 + w_25377)), Value(y_25393)})})}; invoke(t46901, NM(2), SITE(29905), t46902, uint32_t(1)); }); });
} }
(void)({ const Value t46903 = P15_25375; ({ const Value t46904[] = {b_25392, ({ const Value t46905 = K_25374; ({ const Value t46906[] = {G.BLACK11_2421, Value(0.15)}; invoke(t46905, NM(248), SITE(29906), t46906, uint32_t(2)); }); }), Value(0.6)}; invoke(t46903, NM(261), SITE(29907), t46904, uint32_t(3)); }); });
}
}
(void)({ const Value t46907 = P15_25375; ({ const Value t46908[] = {Value((a2_25376 + (w_25377 * 0.44))), Value((up6_25378 + 0.1)), Value(0.8), Value(1.8), ({ const Value t46909[] = {K_25374, ({ const Value t46910[] = {Value((u_25380 + 12.0))}; call(r_25379, undefined, t46910, uint32_t(1)); }), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t46909, uint32_t(3)); })}; invoke(t46907, NM(107), SITE(29908), t46908, uint32_t(5)); }); });
(void)({ const Value t46911 = P15_25375; ({ const Value t46912[] = {Value((a2_25376 + (w_25377 * 0.7))), Value((up6_25378 + 0.9)), Value(0.9), Value(0.9), ({ const Value t46913[] = {K_25374, ({ const Value t46914[] = {Value((u_25380 + 13.0))}; call(r_25379, undefined, t46914, uint32_t(1)); }), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t46913, uint32_t(3)); })}; invoke(t46911, NM(107), SITE(29909), t46912, uint32_t(5)); }); });
(void)({ const Value t46915 = P15_25375; ({ const Value t46916[] = {listed({listed({listed({Value((a2_25376 - 0.4)), Value((up6_25378 + 0.95))}), listed({Value((a2_25376 + 1.6)), Value((up6_25378 + 0.95))})}), listed({listed({Value((a2_25376 - 0.3)), Value(up6_25378)}), listed({Value((a2_25376 - 0.3)), Value((up6_25378 + h4_25386))})}), listed({listed({Value((a2_25376 + 0.6)), Value(up6_25378)}), listed({Value((a2_25376 + 0.6)), Value((up6_25378 + 0.95))})})}), old3_25384, Value(Jmax(0.8, (0.09 * num(get(P15_25375, NM(250), SITE(29910))))))}; invoke(t46915, NM(261), SITE(29911), t46916, uint32_t(3)); }); });
if (less(({ const Value t46917[] = {Value((u_25380 + 7.0))}; call(r_25379, undefined, t46917, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t46918 = P15_25375; ({ const Value t46919[] = {listed({listed({Value((a2_25376 - 0.9)), Value(((up6_25378 + h4_25386) - 0.1))}), listed({Value((a2_25376 - 0.1)), Value(((up6_25378 + h4_25386) + 1.5))}), listed({Value(((a2_25376 + w_25377) + 0.1)), Value(((up6_25378 + h4_25386) + 1.5))}), listed({Value(((a2_25376 + w_25377) + 0.9)), Value(((up6_25378 + h4_25386) - 0.1))})}), roof5_25385}; invoke(t46918, NM(260), SITE(29912), t46919, uint32_t(2)); }); });
} else {
(void)({ const Value t46920 = P15_25375; ({ const Value t46921[] = {listed({listed({Value((a2_25376 - 0.8)), Value(((up6_25378 + h4_25386) - 0.2))}), listed({Value((a2_25376 + (w_25377 / 2.0))), Value(((up6_25378 + h4_25386) + 1.9))}), listed({Value(((a2_25376 + w_25377) + 0.8)), Value(((up6_25378 + h4_25386) - 0.2))})}), roof5_25385}; invoke(t46920, NM(260), SITE(29913), t46921, uint32_t(2)); }); });
}
if (less(get(P15_25375, NM(250), SITE(29914)), Value(3.0), 1)) {
{
Value b_25394 = Value(array());
{ double e_25395 = 1.0;
for (; (e_25395 < 8.0); (e_25395 = (e_25395 + 1.0))) {
(void)({ const Value t46923 = b_25394; ({ const Value t46924[] = {listed({listed({({ const Value t46925[] = {Value((a2_25376 - 0.8)), Value(((a2_25376 + w_25377) + 0.8)), Value((e_25395 / 8.0))}; call(G.mix3_225, undefined, t46925, uint32_t(3)); }), Value((up6_25378 + h4_25386))}), listed({({ const Value t46926[] = {Value((a2_25376 - 0.1)), Value(((a2_25376 + w_25377) + 0.1)), Value((e_25395 / 8.0))}; call(G.mix3_225, undefined, t46926, uint32_t(3)); }), Value(((up6_25378 + h4_25386) + 1.3))})})}; invoke(t46923, NM(2), SITE(29915), t46924, uint32_t(1)); }); });
} }
if (less(({ const Value t46927[] = {Value((u_25380 + 7.0))}; call(r_25379, undefined, t46927, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t46928 = P15_25375; ({ const Value t46929[] = {b_25394, ({ const Value t46930 = K_25374; ({ const Value t46931[] = {G.BLACK11_2421, Value(0.14)}; invoke(t46930, NM(248), SITE(29916), t46931, uint32_t(2)); }); }), Value(0.6)}; invoke(t46928, NM(261), SITE(29917), t46929, uint32_t(3)); }); });
}
}
}
if (((up6_25378 > 1.0) && !truthy(down5_25388))) {
{
(void)({ const Value t46932 = P15_25375; ({ const Value t46933[] = {listed({listed({listed({Value((a2_25376 - 0.4)), Value(0.0)}), listed({Value((a2_25376 + 0.5)), Value(up6_25378)})}), listed({listed({Value((a2_25376 + 0.1)), Value(0.0)}), listed({Value((a2_25376 + 1.0)), Value(up6_25378)})}), listed({listed({Value((a2_25376 - 0.15)), Value((up6_25378 * 0.3))}), listed({Value((a2_25376 + 0.35)), Value((up6_25378 * 0.3))})}), listed({listed({Value((a2_25376 + 0.15)), Value((up6_25378 * 0.62))}), listed({Value((a2_25376 + 0.68)), Value((up6_25378 * 0.62))})})}), old3_25384, Value(1.0)}; invoke(t46932, NM(261), SITE(29918), t46933, uint32_t(3)); }); });
}
}
return undefined;
}
// shoals 84207
Value f2992(Value K_26503) { Globals& G = *now_; 
const Value t49452 = K_26503; needObject(t49452); Value c2_26504 = get(t49452, NM(154), SITE(31229)); Value css12_26505 = get(t49452, NM(248), SITE(31230)); Value mixc17_26506 = get(t49452, NM(249), SITE(31231)); Value L3_26507 = get(t49452, NM(186), SITE(31232)); Value PX_26508 = get(t49452, NM(311), SITE(31233)); Value PY_26509 = get(t49452, NM(312), SITE(31234)); Value f3_26510 = get(t49452, NM(196), SITE(31235)); Value dz_26511 = get(t49452, NM(300), SITE(31236)); Value box10_26512 = get(t49452, NM(107), SITE(31237)); Value right_26513 = get(t49452, NM(315), SITE(31238)); Value sd_26514 = get(get(K_26503, NM(144), SITE(31239)), NM(131), SITE(31240));
if (less(get(L3_26507, NM(278), SITE(31241)), Value(0.02), 0)) {
return undefined;
}
Value pale2_26515 = ({ const Value t49453[] = {({ const Value t49454 = L3_26507; ({ const Value t49455[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t49454, NM(282), SITE(31242), t49455, uint32_t(1)); }); }), get(L3_26507, NM(289), SITE(31243)), Value(0.25)}; call(mixc17_26506, undefined, t49453, uint32_t(3)); }); Value dark5_26516 = ({ const Value t49456[] = {({ const Value t49457 = L3_26507; ({ const Value t49458[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t49457, NM(282), SITE(31244), t49458, uint32_t(1)); }); }), get(L3_26507, NM(78), SITE(31245)), Value(0.2)}; call(mixc17_26506, undefined, t49456, uint32_t(3)); });
{ Box* e_26517 = box(Value(0.0));
for (bool t49459 = false;; t49459 = true) { if (t49459) { e_26517 = box(e_26517->v); (e_26517->v = Value((num(e_26517->v) + 1.0)));
 } if (!less(e_26517->v, Value(7.0), 0)) break;
{
double z_26518 = (150.0 * Jpow(1.42, num(e_26517->v))); double G17_26519 = (z_26518 * 0.95); double m3_26520 = (num(f3_26510) / num(add(Value(z_26518), dz_26511))); Value y_26521 = ({ const Value t49460[] = {Value(0.0), Value(z_26518)}; call(PY_26509, undefined, t49460, uint32_t(2)); });
if ((less(y_26521, get(K_26503, NM(309), SITE(31246)), 1) || less(y_26521, add(get(K_26503, NM(642), SITE(31247)), Value(2.0)), 0))) {
continue;
}
{ Box* i_26522 = box(Value(std::floor((((({ Value t49463 = get(box10_26512, NM(7), SITE(31248)); (num(t49463) - num(({ const Value t49462[] = {Value(0.0), Value(z_26518)}; call(PX_26508, undefined, t49462, uint32_t(2)); }))); }) / m3_26520) - G17_26519) / G17_26519))));
for (bool t49461 = false;; t49461 = true) { if (t49461) { i_26522 = box(i_26522->v); (i_26522->v = Value((num(i_26522->v) + 1.0)));
 } if (!({ Value t49465 = i_26522->v; less(t49465, Value(((((num(right_26513) - num(({ const Value t49464[] = {Value(0.0), Value(z_26518)}; call(PX_26508, undefined, t49464, uint32_t(2)); }))) / m3_26520) + G17_26519) / G17_26519)), 2); })) break;
{

if (less(f2993(0.0, sd_26514, e_26517, i_26522), Value(0.62), 1)) {
continue;
}
double X_26524 = (num(({ Value t49466 = i_26522->v; add(t49466, f2993(1.0, sd_26514, e_26517, i_26522)); })) * G17_26519); double a2_26525 = ({ double t49470 = ({ double t49469 = ({ Value t49467 = get(L3_26507, NM(278), SITE(31249)); (num(t49467) * (less(f2993(2.0, sd_26514, e_26517, i_26522), Value(0.55), 0) ? 0.3 : 0.26)); }); (t49469 * num(({ const Value t49468[] = {K_26503, Value(X_26524), TX(222)}; call(G.share4_2698, undefined, t49468, uint32_t(3)); }))); }); (t49470 * (1.0 - (0.5 * num(get(get(K_26503, NM(145), SITE(31250)), NM(201), SITE(31251)))))); });
if ((a2_26525 < 0.02)) {
continue;
}
Value x_26526 = ({ const Value t49471[] = {Value(X_26524), Value(z_26518)}; call(PX_26508, undefined, t49471, uint32_t(2)); }); double w_26527 = ((G17_26519 * m3_26520) * (0.3 + (0.4 * num(f2993(3.0, sd_26514, e_26517, i_26522))))); double h4_26528 = Jmax(1.0, ({ double t49473 = (num(({ const Value t49472[] = {Value(0.0), Value((z_26518 * 0.86))}; call(PY_26509, undefined, t49472, uint32_t(2)); })) - num(y_26521)); (t49473 * (0.5 + (0.7 * num(f2993(4.0, sd_26514, e_26517, i_26522))))); }));
(void)({ const Value t49475 = ({ const Value t49474[] = {(less(f2993(2.0, sd_26514, e_26517, i_26522), Value(0.55), 0) ? pale2_26515 : dark5_26516), Value(a2_26525)}; call(css12_26505, undefined, t49474, uint32_t(2)); }); set(c2_26504, NM(25), t49475, SITE(31252)); t49475; });
(void)({ const Value t49476 = c2_26504; invoke(t49476, NM(174), SITE(31253), nullptr, uint32_t(0)); });
(void)({ const Value t49477 = c2_26504; ({ const Value t49478[] = {x_26526, y_26521, Value(w_26527), Value(h4_26528), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t49477, NM(175), SITE(31254), t49478, uint32_t(7)); }); });
(void)({ const Value t49479 = c2_26504; ({ const Value t49480[] = {add(x_26526, Value((w_26527 * (0.5 - num(f2993(5.0, sd_26514, e_26517, i_26522)))))), add(y_26521, Value((h4_26528 * 0.5))), Value((w_26527 * 0.7)), Value((h4_26528 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t49479, NM(175), SITE(31255), t49480, uint32_t(7)); }); });
(void)({ const Value t49481 = c2_26504; invoke(t49481, NM(176), SITE(31256), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// r 84431
Value f3010(double e_26759, Value world_26739, Value n3_26730, Box* i_26750) { Globals& G = *now_; 
return ({ const Value t49876[] = {get(world_26739, NM(131), SITE(31544)), Value(((1730.0 + e_26759) + (num(n3_26730) * 7.0))), i_26750->v}; call(G.hash_228, undefined, t49876, uint32_t(3)); });
}
// function 88729
Value w3097(const Call& c) { (void)c;     Value __27571 = c[0]; Value e_27572 = c[1]; 
return listed({listed({Value((6.0 + (num(e_27572) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_27572) * 4.0))), Value(5.1)})});
}
// overDome 93137
Value f3312(Value K_29012, Value n3_29013, Value z_29014, Value z2_29015) { Globals& G = *now_; 
Value list5_29016 = ({ const Value t55253[] = {get(K_29012, NM(144), SITE(34731)), Value((num(get(K_29012, NM(77), SITE(34732))) - 3200.0)), add(get(K_29012, NM(77), SITE(34733)), Value(3200.0))}; call(G.domesNear_2870, undefined, t55253, uint32_t(3)); });
if (!truthy(lengthOf(list5_29016, SITE(34734)))) {
return undefined;
}
const Value t55254 = K_29012; needObject(t55254); Value L3_29017 = get(t55254, NM(186), SITE(34735)); Value P15_29018 = Value(function(w3313, "P15", 1, {K_29012, L3_29017}, 2));
for (Walk t55255(list5_29016); t55255.next();) { Value d_29020 = t55255.now();
{
Value Q5_29021 = ({ const Value t55256[] = {get(K_29012, NM(144), SITE(34736)), d_29020}; call(G.domePlace_2942, undefined, t55256, uint32_t(2)); }); const Value t55259 = listOf(({ const Value t55257[] = {K_29012, Value(Jmin(num(z_29014), num(({ Value t55258 = get(d_29020, NM(1646), SITE(34737)); add(t55258, get(d_29020, NM(115), SITE(34738))); })))), Value(0.0)}; call(G.span3_2934, undefined, t55257, uint32_t(3)); })); Value x02_29022 = element(t55259, 0.0); Value x12_29023 = element(t55259, 1.0);
if ((({ Value t55261 = ({ Value t55260 = get(d_29020, NM(1088), SITE(34739)); add(t55260, get(d_29020, NM(115), SITE(34740))); }); less(t55261, Value((num(x02_29022) - 200.0)), 0); }) || ({ double t55263 = ({ Value t55262 = get(d_29020, NM(1088), SITE(34741)); (num(t55262) - num(get(d_29020, NM(115), SITE(34742)))); }); less(Value(t55263), add(x12_29023, Value(200.0)), 1); }))) {
continue;
}
Value far7_29024 = ({ Value t55264 = get(d_29020, NM(1646), SITE(34743)); add(t55264, get(d_29020, NM(115), SITE(34744))); });
if ((less(z_29014, far7_29024, 1) && less(z2_29015, far7_29024, 2))) {
(void)f3302(K_29012, Q5_29021, TX(702));
}
(void)f3311(K_29012, Q5_29021, far7_29024, z_29014, z2_29015, P15_29018);
}
}
return undefined;
}
// h4 93532
Value f3361(double i_29298, Value C6_29271) { Globals& G = *now_; 
return ({ const Value t55732[] = {get(C6_29271, NM(49), SITE(35095)), Value(i_29298)}; call(G.hash_228, undefined, t55732, uint32_t(2)); });
}
// function 93612
Value w3364(const Call& c) { Globals& G = *now_; (void)c;   const double q2_29354 = num(c.fn->held_()[0]); const double d_29341 = num(c.fn->held_()[1]); const Value m3_29352 = c.fn->held_()[2]; const double R4_29353 = num(c.fn->held_()[3]);  Value i_29356 = c[0]; 
double a2_29357 = ((q2_29354 + ((d_29341 > 0.0) ? 0.0 : M_PI)) + ((num(i_29356) * G.TAU49_2979) / 3.0));
return listed({add(element(m3_29352, 0.0), Value(((std::cos(a2_29357) * R4_29353) * 1.25))), add(element(m3_29352, 1.0), Value(((std::sin(a2_29357) * R4_29353) * 0.52)))});
}
// dishOn 95689
Value f3456(Value K_30097, Value P15_30098, double x_30099, Value y_30100, Value R4_30101, Value a2_30102, Value fill_30103, Value foot8_30104) { 
double u_30105 = std::cos(num(a2_30102)); double v_30106 = std::sin(num(a2_30102));
if (truthy(foot8_30104)) {
(void)({ const Value t57561 = P15_30098; ({ const Value t57562[] = {listed({listed({Value((x_30099 - (num(R4_30101) * 0.32))), Value(0.0)}), listed({Value((x_30099 - (num(R4_30101) * 0.1))), y_30100}), listed({Value((x_30099 + (num(R4_30101) * 0.1))), y_30100}), listed({Value((x_30099 + (num(R4_30101) * 0.32))), Value(0.0)})}), foot8_30104}; invoke(t57561, NM(260), SITE(36201), t57562, uint32_t(2)); }); });
}
Value l_30108 = Value(array());
{ double i_30111 = 0.0;
for (; (i_30111 <= 14.0); (i_30111 = (i_30111 + 1.0))) {
{
double e_30112 = ((i_30111 / 7.0) - 1.0);
(void)({ const Value t57564 = l_30108; ({ const Value t57565[] = {({ double t57566 = (((num(R4_30101) * 0.34) * e_30112) * e_30112); f3457(t57566, Value((e_30112 * num(R4_30101))), x_30099, u_30105, v_30106, y_30100); })}; invoke(t57564, NM(2), SITE(36202), t57565, uint32_t(1)); }); });
}
} }
(void)({ const Value t57567 = P15_30098; ({ const Value t57568[] = {l_30108, fill_30103}; invoke(t57567, NM(260), SITE(36203), t57568, uint32_t(2)); }); });
(void)({ const Value t57569 = P15_30098; ({ const Value t57570[] = {listed({listed({({ double t57571 = (num(R4_30101) * 0.34); f3457(t57571, Value((-num(R4_30101))), x_30099, u_30105, v_30106, y_30100); }), f3457((num(R4_30101) * 0.8), Value(0.0), x_30099, u_30105, v_30106, y_30100), f3457((num(R4_30101) * 0.34), R4_30101, x_30099, u_30105, v_30106, y_30100)}), listed({f3457(0.0, Value(0.0), x_30099, u_30105, v_30106, y_30100), f3457((num(R4_30101) * 0.8), Value(0.0), x_30099, u_30105, v_30106, y_30100)})}), null, Value(0.8)}; invoke(t57569, NM(261), SITE(36204), t57570, uint32_t(3)); }); });
(void)({ const Value t57572 = P15_30098; ({ Arr* t57573 = array(4); spread(t57573, f3457((num(R4_30101) * 0.8), Value(0.0), x_30099, u_30105, v_30106, y_30100)); t57573->push(Value((num(R4_30101) * 0.06))); t57573->push(fill_30103); t57573->push(Value(false)); const Value t57573r = invoke(t57572, NM(246), SITE(36205), t57573->a, uint32_t(t57573->n)); keep(t57573); t57573r; }); });
return undefined;
}
// woods3 97342
Value f3503(Value K_30450, Value n3_30451, Value z_30452, Value i0_30453, Value N8_30454, Value x02_30455, Value dx_30456, Value SP_30457, Value Y_30458) { Globals& G = *now_; 
const Value t58248 = K_30450; needObject(t58248); Value c2_30459 = get(t58248, NM(154), SITE(36598)); Value L3_30460 = get(t58248, NM(186), SITE(36599)); Value css12_30461 = get(t58248, NM(248), SITE(36600)); Value mixc17_30462 = get(t58248, NM(249), SITE(36601)); Value world_30463 = get(t58248, NM(144), SITE(36602)); Value land2_30464 = get(t58248, NM(78), SITE(36603)); Value PY_30465 = get(t58248, NM(312), SITE(36604)); Value tone3_30466 = get(t58248, NM(299), SITE(36605)); Value G17_30467 = element(G.CROWN_3206, z_30452); double m3_30468 = ({ Value t58249 = get(K_30450, NM(196), SITE(36606)); (num(t58249) / num(add(z_30452, get(K_30450, NM(300), SITE(36607))))); }); Value sd_30469 = get(world_30463, NM(131), SITE(36608)); Value R4_30470 = element(get(land2_30464, NM(641), SITE(36609)), n3_30451); double a2_30471 = (std::floor(((num(i0_30453) * num(dx_30456)) / num(G17_30467))) - 13.0); double b_30472 = (std::ceil(((num(add(i0_30453, N8_30454)) * num(dx_30456)) / num(G17_30467))) + 13.0); Value W_2_30473 = construct(global(NM(412), SITE(36610)), nullptr, uint32_t(0)); Value fall3_30476 = ({ const Value t58250[] = {K_30450}; call(G.seasonHue_3207, undefined, t58250, uint32_t(1)); }); Value top3_30477 = Value(array()); Value kind3_30478 = Value(array()); Value all6_30479 = Value(array()); Value TH2_30480 = Value(array()); Value low9_30481 = (truthy(({ const Value t58254 = get(({ Value t58252 = get(K_30450, NM(389), SITE(36611)); element(t58252, get(K_30450, NM(390), SITE(36612))); }), NM(477), SITE(36613)); truthy(t58254) ? t58254 : get(({ Value t58253 = get(K_30450, NM(389), SITE(36614)); element(t58253, get(K_30450, NM(392), SITE(36615))); }), NM(477), SITE(36616)); })) ? ({ const Value t58251[] = {Value(0.6), z_30452}; call(PY_30465, undefined, t58251, uint32_t(2)); }) : Value(1000000000.0)); Value B13_30482 = get(get(world_30463, NM(78), SITE(36617)), NM(1004), SITE(36618)); Value room8_30483 = ({ const Value t58259 = ({ const Value t58257 = ({ const Value t58255 = get(K_30450, NM(212), SITE(36619)); ({ const Value t58256[] = {Value(function(w3508, "", 1, {z_30452, world_30463}, 2))}; invoke(t58255, NM(52), SITE(36620), t58256, uint32_t(1)); }); }); ({ const Value t58258[] = {Value(function(w3509, "", 1, {B13_30482, z_30452}, 2))}; invoke(t58257, NM(16), SITE(36621), t58258, uint32_t(1)); }); }); ({ const Value t58260[] = {({ const Value t58263 = ({ const Value t58261 = get(K_30450, NM(212), SITE(36622)); ({ const Value t58262[] = {Value(function(w3510, "", 1, {}, 2))}; invoke(t58261, NM(52), SITE(36623), t58262, uint32_t(1)); }); }); ({ const Value t58264[] = {Value(function(w3511, "", 1, {z_30452}, 2))}; invoke(t58263, NM(16), SITE(36624), t58264, uint32_t(1)); }); })}; invoke(t58259, NM(402), SITE(36625), t58260, uint32_t(1)); }); });
bool any2_30484 = false; double left_30485 = 16.0;
{ double i_30507 = a2_30471;
for (; (i_30507 <= b_30472); (i_30507 = (i_30507 + 1.0))) {
{
double X_30508 = (i_30507 * num(G17_30467)); Value H6_30509 = f3506(((X_30508 / num(dx_30456)) - num(i0_30453)), R4_30470, land2_30464, n3_30451, K_30450, i0_30453); double k0_30510 = std::floor((X_30508 / 160.0)); double up6_30511 = (num(H6_30509) - num(({ const Value t58266 = world_30463; ({ const Value t58267[] = {Value(X_30508)}; invoke(t58266, NM(40), SITE(36626), t58267, uint32_t(1)); }); }))); Value D10_30512 = f3502(world_30463, n3_30451, i_30507, X_30508); Value g_30513 = get(D10_30512, NM(251), SITE(36627)); Value p_30514 = ({ const Value t58268[] = {f3504(k0_30510, W_2_30473, world_30463), f3504((k0_30510 + 1.0), W_2_30473, world_30463), Value(((X_30508 / 160.0) - k0_30510))}; call(G.mix3_225, undefined, t58268, uint32_t(3)); });
(void)({ double t58273 = (i_30507 - a2_30471); ({ const double t58272 = (less(p_30514, Value(0.05), 0) ? 0.0 : ({ Value t58271 = ({ const Value t58269[] = {Value((up6_30511 + (7.0 * num(g_30513)))), Value(3.5), Value(9.0)}; call(G.ease_227, undefined, t58269, uint32_t(3)); }); (num(t58271) * num(({ const Value t58270[] = {add(p_30514, Value((num(g_30513) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_227, undefined, t58270, uint32_t(3)); }))); })); put(top3_30477, Value(t58273), Value(t58272)); t58272; }); });
for (Walk t58274(room8_30483); t58274.next();) { const Value t58275 = listOf(t58274.now()); Value S37_30515 = element(t58275, 0.0); Value W9_30516 = element(t58275, 1.0);
{
double e_30517 = (std::fabs((X_30508 - num(S37_30515))) - num(W9_30516));
if ((e_30517 < 14.0)) {
(void)({ const Value t58276 = top3_30477; const Value t58277 = Value((i_30507 - a2_30471)); const Value t58278 = element(t58276, t58277); const double t58279 = (num(t58278) * num(({ const Value t58280[] = {Value((e_30517 / 14.0))}; call(G.clamp4_224, undefined, t58280, uint32_t(1)); }))); put(t58276, t58277, Value(t58279)); t58279; });
}
}
}
(void)({ double t58282 = (i_30507 - a2_30471); ({ const Value t58281 = get(D10_30512, NM(56), SITE(36628)); put(kind3_30478, Value(t58282), t58281); t58281; }); });
(void)({ const Value t58283 = D10_30512; put(all6_30479, Value((i_30507 - a2_30471)), t58283); t58283; });
if (less(element(top3_30477, (i_30507 - a2_30471)), Value(0.1), 1)) {
(void)(any2_30484 = true);
}
}
} }
if (!any2_30484) {
return undefined;
}
Value z2_30486 = element(made(SHAPE(548), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_30452); double dx2_30487 = ({ double t58284 = (5.0 * num(z2_30486)); (t58284 / num(get(K_30450, NM(196), SITE(36629)))); }); Value n22_30488 = add(n3_30451, Value(1.0)); Value R22_30489 = element(get(land2_30464, NM(641), SITE(36630)), n22_30488); Value p0_30490 = ({ const Value t58285 = K_30450; ({ const Value t58286[] = {get(K_30450, NM(77), SITE(36631)), z2_30486}; invoke(t58285, NM(311), SITE(36632), t58286, uint32_t(2)); }); }); double bands_30493 = (less(z_30452, Value(1000.0), 1) ? 6.0 : (less(z_30452, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_30494 = listed({({ const Value t58287[] = {z_30452, ({ const Value t58288 = K_30450; ({ const Value t58289[] = {({ const Value t58290 = L3_30460; ({ const Value t58291[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t58290, NM(282), SITE(36633), t58291, uint32_t(1)); }); }), Value(0.8)}; invoke(t58288, NM(296), SITE(36634), t58289, uint32_t(2)); }); })}; call(tone3_30466, undefined, t58287, uint32_t(2)); }), ({ const Value t58292[] = {z_30452, ({ const Value t58293 = K_30450; ({ const Value t58294[] = {({ const Value t58295 = L3_30460; ({ const Value t58296[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t58295, NM(282), SITE(36635), t58296, uint32_t(1)); }); }), Value(0.8)}; invoke(t58293, NM(296), SITE(36636), t58294, uint32_t(2)); }); })}; call(tone3_30466, undefined, t58292, uint32_t(2)); }), ({ const Value t58297[] = {z_30452, ({ const Value t58298 = K_30450; ({ const Value t58299[] = {({ const Value t58300 = L3_30460; ({ const Value t58301[] = {element(fall3_30476, 0.0)}; invoke(t58300, NM(282), SITE(36637), t58301, uint32_t(1)); }); }), Value(0.9)}; invoke(t58298, NM(296), SITE(36638), t58299, uint32_t(2)); }); })}; call(tone3_30466, undefined, t58297, uint32_t(2)); }), ({ const Value t58302[] = {z_30452, ({ const Value t58303 = K_30450; ({ const Value t58304[] = {({ const Value t58305 = L3_30460; ({ const Value t58306[] = {element(fall3_30476, 1.0)}; invoke(t58305, NM(282), SITE(36639), t58306, uint32_t(1)); }); }), Value(0.9)}; invoke(t58303, NM(296), SITE(36640), t58304, uint32_t(2)); }); })}; call(tone3_30466, undefined, t58302, uint32_t(2)); })});
(void)({ const Value t58307 = c2_30459; invoke(t58307, NM(31), SITE(36641), nullptr, uint32_t(0)); });
(void)({ const double t58308 = 0.7; set(c2_30459, NM(177), Value(t58308), SITE(36642)); t58308; });

{ Box* q2_30526 = box(Value(0.0));
for (bool t58309 = false;; t58309 = true) { if (t58309) { q2_30526 = box(q2_30526->v); (q2_30526->v = Value((num(q2_30526->v) + 1.0)));
 } if (!less(q2_30526->v, Value(bands_30493), 0)) break;
{
Value sets2_30527 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_30528 = box(Value(a2_30471));
for (bool t58310 = false;; t58310 = true) { if (t58310) { i_30528 = box(i_30528->v); (i_30528->v = Value((num(i_30528->v) + 1.0)));
 } if (!less(i_30528->v, Value(b_30472), 2)) break;
{
Value t_30529 = ({ Value t58311 = i_30528->v; f3514(num(t58311), num(q2_30526->v), a2_30471, b_30472, TH2_30480, all6_30479, sd_30469, n3_30451, top3_30477); });
if (less(t_30529, Value(0.1), 0)) {
continue;
}
Value H_3_30530 = get(element(all6_30479, (num(i_30528->v) - a2_30471)), NM(197), SITE(36643)); double X_30532 = (num(({ Value t58313 = ({ Value t58312 = i_30528->v; add(t58312, Value((0.5 * double(i32(num(q2_30526->v)) & i32(1.0))))); }); add(t58313, Value((0.5 * (num(f3515(0.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530)) - 0.5)))); })) * num(G17_30467)); double u_30533 = ((X_30532 / num(dx_30456)) - num(i0_30453)); double j_30534 = std::floor(u_30533); Value y_30535 = ({ Value t58318 = (((j_30534 >= 0.0) && (j_30534 < (num(N8_30454) - 1.0))) ? ({ const Value t58314[] = {element(Y_30458, j_30534), element(Y_30458, (j_30534 + 1.0)), Value((u_30533 - j_30534))}; call(G.mix3_225, undefined, t58314, uint32_t(3)); }) : ({ const Value t58315[] = {f3506(u_30533, R4_30470, land2_30464, n3_30451, K_30450, i0_30453), z_30452}; call(PY_30465, undefined, t58315, uint32_t(2)); })); add(t58318, Value(({ double t58317 = (({ double t58316 = (num(q2_30526->v) * num(G17_30467)); (t58316 * (0.8 + (0.28 * num(q2_30526->v)))); }) * m3_30468); (t58317 * (1.0 + (0.35 * (num(f3515(5.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530)) - 0.5)))); }))); }); bool leafy_30536 = less(({ Value t58319 = element(kind3_30478, (num(i_30528->v) - a2_30471)); add(t58319, Value((0.5 * (num(f3515(7.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530)) - 0.5)))); }), Value((-0.05)), 2); double T5_30537 = ({ double t58320 = (((!leafy_30536 ? (15.0 + (8.0 * num(f3515(1.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530)))) : (9.0 + (5.0 * num(f3515(1.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530))))) * m3_30468) * num(t_30529)); (t58320 * (0.8 + (0.07 * num(q2_30526->v)))); });
if (truthy(({ const Value t58331 = ({ const Value t58327 = ({ const Value t58324 = ({ const bool t58323 = ({ double t58321 = (num(y_30535) - T5_30537); less(Value(t58321), get(K_30450, NM(309), SITE(36644)), 1); }); t58323 ? Value(t58323) : ({ const Value t58322 = q2_30526->v; !truthy(t58322) ? t58322 : Value(less(t_30529, Value(0.75), 0)); }); }); truthy(t58324) ? t58324 : Value(less(y_30535, low9_30481, 1)); }); truthy(t58327) ? t58327 : ({ const Value t58326 = q2_30526->v; !truthy(t58326) ? t58326 : Value(({ double t58325 = (num(y_30535) - T5_30537); less(Value(t58325), f3513(X_30532, PY_30465, R22_30489, land2_30464, n22_30488, K_30450, dx2_30487, z2_30486, z_30452, p0_30490), 1); })); }); }); truthy(t58331) ? t58331 : Value((less(q2_30526->v, Value(3.0), 1) && less(y_30535, ({ const Value t58328[] = {add(({ const Value t58329 = world_30463; ({ const Value t58330[] = {Value(X_30532)}; invoke(t58329, NM(40), SITE(36645), t58330, uint32_t(1)); }); }), Value(2.0)), z_30452}; call(PY_30465, undefined, t58328, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_30538 = (!leafy_30536 ? (less(f3515(2.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3515(2.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t58332 = element(sets2_30527, k_30538); ({ const Value t58333[] = {({ const Value t58334 = K_30450; ({ const Value t58335[] = {Value(X_30532), z_30452}; invoke(t58334, NM(311), SITE(36646), t58335, uint32_t(2)); }); }), y_30535, Value(T5_30537), f3515(3.0, sd_30469, n3_30451, i_30528, q2_30526, H_3_30530), Value((((less(add(q2_30526->v, Value(1.0)), Value(bands_30493), 0) && less(add(y_30535, Value(((num(G17_30467) * (0.8 + (0.28 * num(q2_30526->v)))) * m3_30468))), low9_30481, 0)) && (({ Value t58339 = ({ double t58336 = (num(i_30528->v) - 1.0); f3514(t58336, num(add(q2_30526->v, Value(1.0))), a2_30471, b_30472, TH2_30480, all6_30479, sd_30469, n3_30451, top3_30477); }); Value t58340 = ({ Value t58337 = i_30528->v; f3514(num(t58337), num(add(q2_30526->v, Value(1.0))), a2_30471, b_30472, TH2_30480, all6_30479, sd_30469, n3_30451, top3_30477); }); Jmin(Jmin(num(t58339), num(t58340)), num(({ Value t58338 = add(i_30528->v, Value(1.0)); f3514(num(t58338), num(add(q2_30526->v, Value(1.0))), a2_30471, b_30472, TH2_30480, all6_30479, sd_30469, n3_30451, top3_30477); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_30479, (num(i_30528->v) - a2_30471)), NM(951), SITE(36647))}; invoke(t58332, NM(2), SITE(36648), t58333, uint32_t(6)); }); });
}
} }
{ double k_30540 = 0.0;
for (; (k_30540 < 4.0); (k_30540 = (k_30540 + 1.0))) {
{
Value l_30541 = element(sets2_30527, k_30540);
if (!truthy(lengthOf(l_30541, SITE(36649)))) {
continue;
}
(void)({ const Value t58342 = c2_30459; invoke(t58342, NM(174), SITE(36650), nullptr, uint32_t(0)); });
{ double e_30542 = 0.0;
for (; ({ double t58344 = e_30542; less(Value(t58344), lengthOf(l_30541, SITE(36651)), 0); }); (void)(e_30542 = (e_30542 + 6.0))) {
{
Value x_30543 = element(l_30541, e_30542); Value y_30544 = element(l_30541, (e_30542 + 1.0)); Value T5_30545 = element(l_30541, (e_30542 + 2.0)); Value r_30546 = element(l_30541, (e_30542 + 3.0)); Value foot8_30547 = element(l_30541, (e_30542 + 4.0)); double u_30548 = Jmax(0.35, (num(T5_30545) * 0.035)); double W9_30549 = ({ double t58346 = ({ double t58345 = (num(G17_30467) * m3_30468); (t58345 * ((k_30540 < 2.0) ? 0.56 : 0.78)); }); (t58346 * (0.9 + (0.3 * num(r_30546)))); }); double F6_30550 = Jmin(num(low9_30481), num(add(y_30544, Value(((1.1 * num(G17_30467)) * m3_30468)))));
Value O2_30551 = null;
if (truthy(({ const bool t58347 = equal(get(c2_30459, NM(327), SITE(36652)), Value(true)); !t58347 ? Value(t58347) : get(G.KEPT_389, NM(126), SITE(36653)); }))) {
{
Value out10_30552 = element(l_30541, (e_30542 + 5.0)); Value was_30553 = element(out10_30552, q2_30526->v);
if (truthy(({ const Value t58353 = ({ const Value t58352 = ({ const Value t58351 = ({ const Value t58350 = ({ const Value t58348 = was_30553; !truthy(t58348) ? t58348 : Value(equal(get(was_30553, NM(250), SITE(36654)), Value(m3_30468))); }); !truthy(t58350) ? t58350 : Value(({ Value t58349 = get(was_30553, NM(158), SITE(36655)); equal(t58349, Value(k_30540)); })); }); !truthy(t58351) ? t58351 : Value(equal(get(was_30553, NM(203), SITE(36656)), foot8_30547)); }); !truthy(t58352) ? t58352 : Value((std::fabs((num(get(was_30553, NM(550), SITE(36657))) - num(T5_30545))) < 0.02)); }); !truthy(t58353) ? t58353 : Value((std::fabs(num(add(Value((num(get(was_30553, NM(298), SITE(36658))) - F6_30550)), y_30544))) < 0.02)); }))) {
{
if (truthy(({ const Value t58356 = get(was_30553, NM(215), SITE(36659)); !truthy(t58356) ? t58356 : ({ const Value t58354 = c2_30459; ({ const Value t58355[] = {get(was_30553, NM(215), SITE(36660)), x_30543, y_30544}; invoke(t58354, NM(1660), SITE(36661), t58355, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_30551 = was_30553);
}
} else {
(void)({ Value t58358 = q2_30526->v; ({ const Value t58357 = made(SHAPE(549), {Value(m3_30468), Value(k_30540), foot8_30547, T5_30545, Value((F6_30550 - num(y_30544))), null}); put(out10_30552, t58358, t58357); t58357; }); });
}
}
}
if ((k_30540 < 2.0)) {
{
if (truthy(foot8_30547)) {
{
(void)({ const Value t58359 = c2_30459; ({ const Value t58360[] = {Value((num(x_30543) - u_30548)), y_30544}; invoke(t58359, NM(181), SITE(36662), t58360, uint32_t(2)); }); });
(void)({ const Value t58361 = c2_30459; ({ const Value t58362[] = {Value((num(x_30543) - u_30548)), Value((num(y_30544) - (num(T5_30545) * 0.1)))}; invoke(t58361, NM(180), SITE(36663), t58362, uint32_t(2)); }); });
(void)({ const Value t58363 = c2_30459; ({ const Value t58364[] = {Value((num(x_30543) - (W9_30549 * 0.55))), Value((num(y_30544) - (num(T5_30545) * 0.07)))}; invoke(t58363, NM(180), SITE(36664), t58364, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58365 = c2_30459; ({ const Value t58366[] = {Value((num(x_30543) - W9_30549)), Value(F6_30550)}; invoke(t58365, NM(181), SITE(36665), t58366, uint32_t(2)); }); });
}
(void)({ const Value t58367 = c2_30459; ({ const Value t58368[] = {Value((num(x_30543) - (W9_30549 * 0.96))), Value((num(y_30544) - (num(T5_30545) * (truthy(foot8_30547) ? 0.13 : 0.3))))}; invoke(t58367, NM(180), SITE(36666), t58368, uint32_t(2)); }); });
(void)({ const Value t58369 = c2_30459; ({ const Value t58370[] = {Value((num(x_30543) - (W9_30549 * 0.5))), Value((num(y_30544) - (num(T5_30545) * 0.74)))}; invoke(t58369, NM(180), SITE(36667), t58370, uint32_t(2)); }); });
(void)({ const Value t58371 = c2_30459; ({ const Value t58372[] = {add(x_30543, Value(((W9_30549 * 0.1) * (num(r_30546) - 0.5)))), Value((num(y_30544) - num(T5_30545)))}; invoke(t58371, NM(180), SITE(36668), t58372, uint32_t(2)); }); });
(void)({ const Value t58373 = c2_30459; ({ const Value t58374[] = {add(x_30543, Value((W9_30549 * 0.52))), Value((num(y_30544) - (num(T5_30545) * 0.7)))}; invoke(t58373, NM(180), SITE(36669), t58374, uint32_t(2)); }); });
(void)({ const Value t58375 = c2_30459; ({ const Value t58376[] = {add(x_30543, Value(W9_30549)), Value((num(y_30544) - (num(T5_30545) * (truthy(foot8_30547) ? 0.11 : 0.26))))}; invoke(t58375, NM(180), SITE(36670), t58376, uint32_t(2)); }); });
if (truthy(foot8_30547)) {
{
(void)({ const Value t58377 = c2_30459; ({ const Value t58378[] = {add(x_30543, Value((W9_30549 * 0.5))), Value((num(y_30544) - (num(T5_30545) * 0.06)))}; invoke(t58377, NM(180), SITE(36671), t58378, uint32_t(2)); }); });
(void)({ const Value t58379 = c2_30459; ({ const Value t58380[] = {add(x_30543, Value(u_30548)), Value((num(y_30544) - (num(T5_30545) * 0.1)))}; invoke(t58379, NM(180), SITE(36672), t58380, uint32_t(2)); }); });
(void)({ const Value t58381 = c2_30459; ({ const Value t58382[] = {add(x_30543, Value(u_30548)), y_30544}; invoke(t58381, NM(180), SITE(36673), t58382, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58383 = c2_30459; ({ const Value t58384[] = {add(x_30543, Value(W9_30549)), Value(F6_30550)}; invoke(t58383, NM(180), SITE(36674), t58384, uint32_t(2)); }); });
}
}
} else {
{
double o_30554 = (((num(r_30546) - 0.5) * W9_30549) * 0.7); double H6_30555 = (num(T5_30545) * (0.86 + (0.3 * num(r_30546))));
if (truthy(foot8_30547)) {
{
(void)({ const Value t58385 = c2_30459; ({ const Value t58386[] = {Value((num(x_30543) - u_30548)), y_30544}; invoke(t58385, NM(181), SITE(36675), t58386, uint32_t(2)); }); });
(void)({ const Value t58387 = c2_30459; ({ const Value t58388[] = {Value((num(x_30543) - u_30548)), Value((num(y_30544) - (num(T5_30545) * 0.16)))}; invoke(t58387, NM(180), SITE(36676), t58388, uint32_t(2)); }); });
(void)({ const Value t58389 = c2_30459; ({ const Value t58390[] = {Value((num(x_30543) - (W9_30549 * 0.95))), Value((num(y_30544) - (num(T5_30545) * 0.06))), Value((num(x_30543) - (W9_30549 * 1.02))), Value((num(y_30544) - (H6_30555 * 0.3)))}; invoke(t58389, NM(227), SITE(36677), t58390, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t58391 = c2_30459; ({ const Value t58392[] = {Value((num(x_30543) - (W9_30549 * 0.6))), Value(F6_30550)}; invoke(t58391, NM(181), SITE(36678), t58392, uint32_t(2)); }); });
(void)({ const Value t58393 = c2_30459; ({ const Value t58394[] = {Value((num(x_30543) - (W9_30549 * 1.12))), add(y_30544, Value((num(T5_30545) * 0.1))), Value((num(x_30543) - (W9_30549 * 1.02))), Value((num(y_30544) - (H6_30555 * 0.22)))}; invoke(t58393, NM(227), SITE(36679), t58394, uint32_t(4)); }); });
}
}
(void)({ const Value t58395 = c2_30459; ({ const Value t58396[] = {Value((num(x_30543) - (W9_30549 * 1.04))), Value((num(y_30544) - (H6_30555 * 0.56))), Value(((num(x_30543) - (W9_30549 * 0.62)) + (o_30554 * 0.4))), Value((num(y_30544) - (H6_30555 * 0.6)))}; invoke(t58395, NM(227), SITE(36680), t58396, uint32_t(4)); }); });
(void)({ const Value t58397 = c2_30459; ({ const Value t58398[] = {Value(((num(x_30543) - (W9_30549 * 0.6)) + o_30554)), Value((num(y_30544) - (H6_30555 * 0.96))), Value(((num(x_30543) - (W9_30549 * 0.12)) + o_30554)), Value((num(y_30544) - (H6_30555 * 0.98)))}; invoke(t58397, NM(227), SITE(36681), t58398, uint32_t(4)); }); });
(void)({ const Value t58399 = c2_30459; ({ const Value t58400[] = {add(add(x_30543, Value((W9_30549 * 0.38))), Value(o_30554)), Value((num(y_30544) - (H6_30555 * 1.02))), add(add(x_30543, Value((W9_30549 * 0.48))), Value((o_30554 * 0.5))), Value((num(y_30544) - (H6_30555 * 0.7)))}; invoke(t58399, NM(227), SITE(36682), t58400, uint32_t(4)); }); });
(void)({ const Value t58401 = c2_30459; ({ const Value t58402[] = {add(x_30543, Value((W9_30549 * 0.98))), Value((num(y_30544) - (H6_30555 * 0.68))), add(x_30543, Value((W9_30549 * 1.02))), Value((num(y_30544) - (H6_30555 * 0.26)))}; invoke(t58401, NM(227), SITE(36683), t58402, uint32_t(4)); }); });
if (truthy(foot8_30547)) {
{
(void)({ const Value t58403 = c2_30459; ({ const Value t58404[] = {add(x_30543, Value((W9_30549 * 0.95))), Value((num(y_30544) - (num(T5_30545) * 0.05))), add(x_30543, Value(u_30548)), Value((num(y_30544) - (num(T5_30545) * 0.16)))}; invoke(t58403, NM(227), SITE(36684), t58404, uint32_t(4)); }); });
(void)({ const Value t58405 = c2_30459; ({ const Value t58406[] = {add(x_30543, Value(u_30548)), y_30544}; invoke(t58405, NM(180), SITE(36685), t58406, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58407 = c2_30459; ({ const Value t58408[] = {add(x_30543, Value((W9_30549 * 1.1))), add(y_30544, Value((num(T5_30545) * 0.08))), add(x_30543, Value((W9_30549 * 0.62))), Value(F6_30550)}; invoke(t58407, NM(227), SITE(36686), t58408, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t58409 = O2_30551; !truthy(t58409) ? t58409 : Value((left_30485 > 0.0)); }))) {
{
(left_30485 = (left_30485 - 1.0));
(void)({ Value t58413 = O2_30551; ({ const Value t58412 = ({ const Value t58410 = c2_30459; ({ const Value t58411[] = {x_30543, y_30544}; invoke(t58410, NM(668), SITE(36687), t58411, uint32_t(2)); }); }); set(t58413, NM(215), t58412, SITE(36688)); t58412; }); });
}
}
}
} }
(void)({ const Value t58417 = ({ const Value t58414[] = {({ const Value t58415[] = {element(base10_30494, k_30540), G.BLACK20_3142, Value((0.05 + (0.055 * Jmod(({ double t58416 = (num(q2_30526->v) * 2.0); (t58416 + k_30540); }), 3.0))))}; call(mixc17_30462, undefined, t58415, uint32_t(3)); })}; call(css12_30461, undefined, t58414, uint32_t(1)); }); set(c2_30459, NM(25), t58417, SITE(36689)); t58417; });
(void)({ const Value t58418 = c2_30459; invoke(t58418, NM(176), SITE(36690), nullptr, uint32_t(0)); });
if ((less(z_30452, Value(120.0), 0) && less(get(L3_30460, NM(278), SITE(36691)), Value(0.3), 1))) {
{
(void)({ const Value t58421 = ({ const Value t58419[] = {({ const Value t58420[] = {element(base10_30494, k_30540), G.BLACK20_3142, Value(0.3)}; call(mixc17_30462, undefined, t58420, uint32_t(3)); }), Value(0.5)}; call(css12_30461, undefined, t58419, uint32_t(2)); }); set(c2_30459, NM(173), t58421, SITE(36692)); t58421; });
(void)({ const Value t58422 = c2_30459; invoke(t58422, NM(178), SITE(36693), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t58423 = c2_30459; invoke(t58423, NM(38), SITE(36694), nullptr, uint32_t(0)); });
return undefined;
}
// function 98957
Value w3669(const Call& c) { (void)c;   const Value G17_31620 = c.fn->held_()[0];  Value __31623 = c[0]; Value e_31624 = c[1]; 
return listed({listed({Value(((num(e_31624) * num(G17_31620)) / 8.0)), Value(0.0)}), listed({Value(((num(e_31624) * num(G17_31620)) / 8.0)), Value(1.2)})});
}
// a2 105194
Value f3985(Value s2_33981, Value o_33982, Value h4_33983, Value sc_33972, Value out10_33974) { Globals& G = *now_; 
Value p_33984 = ({ const Value t65819 = sc_33972; ({ const Value t65820[] = {s2_33981, out10_33974}; invoke(t65819, NM(188), SITE(40872), t65820, uint32_t(2)); }); }); Value l_33985 = ({ const Value t65821[] = {p_33984, o_33982}; call(G.bow2_3389, undefined, t65821, uint32_t(2)); });
return listed({({ Value t65822 = get(p_33984, NM(7), SITE(40873)); add(t65822, Value((num(get(p_33984, NM(154), SITE(40874))) * num(l_33985)))); }), add(Value(({ Value t65823 = get(p_33984, NM(215), SITE(40875)); (num(t65823) - num(get(out10_33974, NM(8), SITE(40876)))); })), h4_33983), ({ Value t65824 = get(p_33984, NM(133), SITE(40877)); add(t65824, Value((num(get(p_33984, NM(140), SITE(40878))) * num(l_33985)))); })});
}
// lerp 106014
Value f4027(Value q2_34334, Value r4_34335, double t2_34336) { 
return ({ const Value t66402 = q2_34334; ({ const Value t66403[] = {Value(function(w4028, "", 2, {r4_34335, Value(t2_34336)}, 2))}; invoke(t66402, NM(16), SITE(41137), t66403, uint32_t(1)); }); });
}
// put7 108885
Value f4140(Value p_35202, double nx_35203, double nz_35204, double h4_35205, Value c2_35206, Value V4_35185) { 
return ({ const Value t67741 = V4_35185; ({ const Value t67742[] = {element(p_35202, 0.0), element(p_35202, 1.0), element(p_35202, 2.0), Value(nx_35203), Value(nz_35204), Value(h4_35205), c2_35206}; invoke(t67741, NM(2), SITE(41730), t67742, uint32_t(7)); }); });
}
// t 108982
Value f4158(Value x_35326, Value q2_35316) { 
double u_35327 = ({ double t67866 = (num(x_35326) - num(get(q2_35316, NM(236), SITE(41763)))); (t67866 / ({ Value t67865 = get(q2_35316, NM(152), SITE(41764)); (num(t67865) - num(get(q2_35316, NM(236), SITE(41765)))); })); });
return ({ Value t67868 = get(q2_35316, NM(1318), SITE(41766)); add(t67868, Value((({ Value t67867 = get(q2_35316, NM(1320), SITE(41767)); (num(t67867) - num(get(q2_35316, NM(1318), SITE(41768)))); }) * u_35327))); });
}
// P15 109181
Value f4180(double x_35531, Value y_35532, Value at15_35519, Value f3_35528, Value p_35518) { 
return ({ const Value t68108[] = {f3_35528, Value(x_35531), add(get(p_35518, NM(215), SITE(41919)), y_35532)}; call(at15_35519, undefined, t68108, uint32_t(3)); });
}
// function 111787
Value w4295(const Call& c) { (void)c;     Value a2_36317 = c[0]; Value b_36318 = c[1]; 
return Value((num(a2_36317) - num(b_36318)));
}
// function 111787
Value w4300(const Call& c) { (void)c;   const Value w_36306 = c.fn->held_()[0];  Value v_36326 = c[0]; 
return Value(less(v_36326, Value((num(w_36306) * 1.1)), 1));
}
// level2 113451
Value f4445(Value X_37229, Value m3_37222) { Globals& G = *now_; 
return ({ const Value t71290[] = {Value((less(X_37229, get(m3_37222, NM(77), SITE(44518)), 0) ? ((num(get(m3_37222, NM(77), SITE(44515))) - 500.0) - num(X_37229)) : (({ double t71291 = (num(X_37229) - num(get(m3_37222, NM(77), SITE(44516)))); (t71291 - num(get(m3_37222, NM(75), SITE(44517)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_227, undefined, t71290, uint32_t(3)); });
}
// arena 113489
Value f4458(Value sc_37242, Value L3_37243, Value out10_37244) { Globals& G = *now_; 
Value m3_37245 = get(get(sc_37242, NM(4), SITE(44526)), NM(117), SITE(44527)); Value S03_37246 = get(m3_37245, NM(77), SITE(44528)); double a2_37247 = (num(get(out10_37244, NM(77), SITE(44529))) - num(S03_37246)); Value b_37248 = add(Value(a2_37247), get(out10_37244, NM(58), SITE(44530))); Value cache2_37249 = construct(global(NM(412), SITE(44531)), nullptr, uint32_t(0));


Value E2_37258 = get(m3_37245, NM(75), SITE(44532)); Value F6_37259 = get(m3_37245, NM(1753), SITE(44533)); Value S37_37260 = ({ const Value t71310[] = {get(sc_37242, NM(4), SITE(44534))}; call(G.siteOf_3597, undefined, t71310, uint32_t(1)); }); bool home2_37261 = equal(S37_37260, get(G.SITES_3588, NM(465), SITE(44535)));
(void)({ const Value t71312 = out10_37244; Value t71311 = get(t71312, NM(273), SITE(44536)); if (!truthy(t71311)) { t71311 = Value(array()); set(t71312, NM(273), t71311, SITE(44537)); } t71311; });
{ double X_37397 = a2_37247;
for (; less(Value(X_37397), b_37248, 0); (void)(X_37397 = (X_37397 + 10.0))) {
{
if ((less(Value((X_37397 + 5.0)), E2_37258, 1) || ({ double t71314 = (X_37397 + 5.0); (t71314 < (-G.BACK2_3796)); }))) {
{
if (truthy(get(S37_37260, NM(264), SITE(44538)))) {
{
if ((({ double t71315 = X_37397; less(Value(t71315), add(E2_37258, Value(20.0)), 0); }) && ({ double t71316 = X_37397; (t71316 > ((-G.BACK2_3796) - 30.0)); }))) {
(void)({ double t71317 = X_37397; double t71318 = (X_37397 + 10.0); double t71319 = (G.EL2_3791 - 0.01); double t71320 = (G.ER2_3792 + 0.01); f4482(Value(t71317), Value(t71318), t71319, Value(t71320), Value((-0.01)), get(S37_37260, NM(306), SITE(44539)), 0.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
continue;
}
}
(void)({ double t71328 = X_37397; double t71329 = (X_37397 + 10.0); double t71330 = (G.EL2_3791 - 0.01); double t71331 = (G.ER2_3792 + 0.01); double t71332 = ((less(Value((X_37397 + 5.0)), E2_37258, 1) && ({ double t71321 = X_37397; less(Value(t71321), add(E2_37258, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4482(Value(t71328), Value(t71329), t71330, Value(t71331), Value(t71332), f4480(((less(Value((X_37397 + 5.0)), E2_37258, 1) && ({ double t71327 = X_37397; less(Value(t71327), add(E2_37258, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t71322 = sc_37242; ({ const Value t71323[] = {get(({ Value t71326 = get(get(sc_37242, NM(78), SITE(44540)), NM(389), SITE(44541)); element(t71326, element(({ const Value t71324 = get(sc_37242, NM(4), SITE(44542)); ({ const Value t71325[] = {add(S03_37246, Value(X_37397))}; invoke(t71324, NM(416), SITE(44543), t71325, uint32_t(1)); }); }), 0.0)); }), NM(381), SITE(44544))}; invoke(t71322, NM(966), SITE(44545), t71323, uint32_t(1)); }); })), sc_37242), 0.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
if ((({ double t71333 = (X_37397 + 5.0); less(Value(t71333), add(E2_37258, Value(30.0)), 1); }) || ({ double t71334 = (X_37397 + 5.0); (t71334 < (-G.BACK2_3796)); }))) {
continue;
}
}
}
if (home2_37261) {
for (Walk t71335(listed({Value((-1.0)), Value(1.0)})); t71335.next();) { Value s2_37398 = t71335.now();
{
double o_37399 = (less(s2_37398, Value(0.0), 0) ? (G.EL2_3791 - 0.15) : (G.ER2_3792 + 0.15)); double i_37400 = std::floor((X_37397 / 10.0)); Value p_37401 = ({ const Value t71336[] = {Value(77.0), Value(i_37400), add(s2_37398, Value(2.0))}; call(G.hash_228, undefined, t71336, uint32_t(3)); }); Value paint4_37402 = (((X_37397 < 140.0) || (std::fabs((X_37397 - num(F6_37259))) < 90.0)) ? Value(double(i32(i_37400) & i32(1.0))) : Value((Jmod(i_37400, 5.0) == 0.0))); Value c2_37403 = (truthy(paint4_37402) ? ({ Value t71337 = G.PANEL4_3814; element(t71337, double(i32((num(p_37401) * 5.0)) | i32(0.0))); }) : G.CONC3_3807);
(void)({ double t71338 = X_37397; double t71339 = (X_37397 + 10.0); f4481(Value(t71338), Value(t71339), o_37399, Value(o_37399), 0.0, Value(0.16), f4478(G.CONC3_3807, 0.55), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71340 = X_37397; double t71341 = (X_37397 + 10.0); f4481(Value(t71340), Value(t71341), o_37399, Value(o_37399), 0.16, Value(0.92), f4478(c2_37403, 0.92), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71342 = X_37397; double t71343 = (X_37397 + 10.0); double t71344 = (o_37399 + (num(s2_37398) * 0.32)); f4482(Value(t71342), Value(t71343), o_37399, Value(t71344), Value(0.92), f4480(f4478(G.CONC3_3807, 1.12), sc_37242), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71345 = X_37397; double t71346 = (X_37397 + 10.0); double t71347 = (o_37399 + (num(s2_37398) * 0.32)); double t71348 = (o_37399 + (num(s2_37398) * 0.32)); f4481(Value(t71345), Value(t71346), t71347, Value(t71348), 0.0, Value(0.92), f4478(G.CONC3_3807, 0.6), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71349 = X_37397; double t71350 = (X_37397 + 10.0); double t71351 = (o_37399 + (num(s2_37398) * 0.32)); double t71352 = (o_37399 + (num(s2_37398) * (G.OFF_3805 + 9.0))); f4482(Value(t71349), Value(t71350), t71351, Value(t71352), Value(0.0), f4480(G.TAR_3810, sc_37242), 0.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
}
}
}
} }
Value seats2_37262 = Value(array());
(void)f4459(S37_37260, E2_37258, a2_37247, b_37248, L3_37243, F6_37259, home2_37261, m3_37245, sc_37242, S03_37246, seats2_37262, out10_37244, cache2_37249);

if (home2_37261) {
{ Box* n3_37406 = box(Value(std::ceil(((a2_37247 - 4.0) / G.G13_3799))));
for (bool t71353 = false;; t71353 = true) { if (t71353) { n3_37406 = box(n3_37406->v); (n3_37406->v = Value((num(n3_37406->v) + 1.0)));
 } if (!less(Value((({ Value t71354 = n3_37406->v; (num(t71354) * G.G13_3799); }) + 4.0)), b_37248, 0)) break;
for (Walk t71355(listed({Value((-1.0)), Value(1.0)})); t71355.next();) { Value s2_37407 = t71355.now();
{
double X_37408 = (({ Value t71356 = n3_37406->v; (num(t71356) * G.G13_3799); }) + 4.0);
if (((X_37408 < (-40.0)) || less(Value(X_37408), add(F6_37259, Value(70.0)), 1))) {
continue;
}
double o0_37409 = ({ double t71357 = (less(s2_37407, Value(0.0), 0) ? G.EL2_3791 : G.ER2_3792); (t71357 + (num(s2_37407) * G.OFF_3805)); }); double kind3_37410 = f4484(num(n3_37406->v), s2_37407); double X12_37411 = (X_37408 + G.W5_3800);
if (!truthy(kind3_37410)) {
continue;
}
{ double r_37415 = 0.0;
for (; ({ double t71359 = r_37415; (t71359 < G.ROWS7_3801); }); (r_37415 = (r_37415 + 1.0))) {
{
double o_37416 = (o0_37409 + ({ double t71360 = (num(s2_37407) * r_37415); (t71360 * G.DEEP3_3803); })); double y_37417 = ({ double t71362 = G.LOW9_3804; (t71362 + ({ double t71361 = r_37415; (t71361 * G.RISE4_3802); })); });
(void)({ double t71364 = (truthy(r_37415) ? (y_37417 - G.RISE4_3802) : 0.0); f4481(Value(X_37408), Value(X12_37411), o_37416, Value(o_37416), t71364, Value(y_37417), ({ Value t71363 = G.SEAT4_3809; f4478(t71363, (truthy(r_37415) ? 0.78 : 0.62)); }), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71365 = (o_37416 + (num(s2_37407) * G.DEEP3_3803)); f4482(Value(X_37408), Value(X12_37411), o_37416, Value(t71365), Value(y_37417), f4480(f4478(G.SEAT4_3809, 1.06), sc_37242), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71366 = (o_37416 + (num(s2_37407) * G.DEEP3_3803)); f4481(Value(X_37408), Value(X_37408), o_37416, Value(t71366), 0.0, Value(y_37417), f4478(G.CONC3_3807, 0.7), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
} }
double oB_37412 = (o0_37409 + ({ double t71367 = (num(s2_37407) * G.ROWS7_3801); (t71367 * G.DEEP3_3803); })); double top3_37413 = ({ double t71369 = G.LOW9_3804; (t71369 + ({ double t71368 = (G.ROWS7_3801 - 1.0); (t71368 * G.RISE4_3802); })); });
(void)({ double t71370 = (oB_37412 + (num(s2_37407) * 0.12)); f4481(Value(X_37408), Value(X_37408), oB_37412, Value(t71370), 0.0, Value((top3_37413 + 1.1)), f4478(G.CONC3_3807, 0.6), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)f4481(Value(X_37408), Value(X12_37411), oB_37412, Value(oB_37412), top3_37413, Value((top3_37413 + 1.1)), f4478(({ Value t71372 = G.PANEL4_3814; element(t71372, double(i32((num(({ const Value t71371[] = {Value(8.0), n3_37406->v, add(s2_37407, Value(2.0))}; call(G.hash_228, undefined, t71371, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
(void)({ double t71373 = (o0_37409 - (num(s2_37407) * 0.1)); double t71374 = (o0_37409 - (num(s2_37407) * 0.1)); double t71375 = (G.LOW9_3804 + 0.5); double t71376 = (G.LOW9_3804 + 0.56); f4481(Value(X_37408), Value(X12_37411), t71373, Value(t71374), t71375, Value(t71376), G.STEEL6_3808, MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
{ double q2_37418 = 0.0;
for (; (q2_37418 <= 5.0); (q2_37418 = (q2_37418 + 1.0))) {
(void)({ double t71380 = (X_37408 + (({ double t71378 = q2_37418; (t71378 * G.W5_3800); }) / 5.0)); double t71381 = ((X_37408 + (({ double t71379 = q2_37418; (t71379 * G.W5_3800); }) / 5.0)) + 0.07); double t71382 = (o0_37409 - (num(s2_37407) * 0.1)); double t71383 = (o0_37409 - (num(s2_37407) * 0.1)); double t71384 = (G.LOW9_3804 + 0.5); f4481(Value(t71380), Value(t71381), t71382, Value(t71383), 0.0, Value(t71384), G.STEEL6_3808, MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
} }
if ((kind3_37410 == 2.0)) {
{
double y_37419 = (top3_37413 + 3.3);
for (Walk t71385(listed({Value(0.0), Value(0.5), Value(1.0)})); t71385.next();) { Value q2_37421 = t71385.now();
(void)({ double t71386 = (X_37408 + (num(q2_37421) * (G.W5_3800 - 0.3))); double t71387 = ((X_37408 + (num(q2_37421) * (G.W5_3800 - 0.3))) + 0.3); double t71388 = (oB_37412 - (num(s2_37407) * 0.3)); f4483(t71386, Value(t71387), t71388, Value(oB_37412), top3_37413, y_37419, f4478(G.STEEL6_3808, 0.8), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
double e_37420 = (o0_37409 + (num(s2_37407) * 0.4));
(void)({ double t71389 = (oB_37412 + (num(s2_37407) * 0.4)); f4482(Value((X_37408 - 0.4)), Value((X12_37411 + 0.4)), e_37420, Value(t71389), Value(y_37419), f4478(G.STEEL6_3808, 0.55), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ const Value t71390 = L3_37243; ({ const Value t71391[] = {f4477(Value((X_37408 - 0.4)), Value(e_37420), Value(y_37419), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(Value((X_37408 - 0.4)), Value((oB_37412 + (num(s2_37407) * 0.4))), Value(y_37419), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(Value((X_37408 - 0.4)), Value((oB_37412 + (num(s2_37407) * 0.4))), Value((y_37419 + 0.3)), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(Value((X_37408 - 0.4)), Value(e_37420), Value((y_37419 + 0.55)), out10_37244, cache2_37249, sc_37242, S03_37246), G.WHITE29_3813}; invoke(t71390, NM(1650), SITE(44546), t71391, uint32_t(5)); }); });
(void)f4481(Value((X_37408 - 0.4)), Value((X12_37411 + 0.4)), e_37420, Value(e_37420), y_37419, Value((y_37419 + 0.55)), f4478(({ Value t71393 = G.PANEL4_3814; element(t71393, double(i32((num(({ const Value t71392[] = {Value(8.0), n3_37406->v, add(s2_37407, Value(2.0))}; call(G.hash_228, undefined, t71392, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
}
}
double full_37414 = (0.93 - (0.5 * Jpow(num(({ const Value t71394[] = {Value((std::fabs((X_37408 - (num(F6_37259) * 0.15))) / Jmax(250.0, num(F6_37259))))}; call(G.clamp4_224, undefined, t71394, uint32_t(1)); })), 1.5)));
{ Box* r_37422 = box(Value(0.0));
for (bool t71395 = false;; t71395 = true) { if (t71395) { r_37422 = box(r_37422->v); (r_37422->v = Value((num(r_37422->v) + 1.0)));
 } if (!({ Value t71396 = r_37422->v; less(t71396, Value(G.ROWS7_3801), 0); })) break;
{ Box* i_37423 = box(Value(0.0));
for (bool t71397 = false;; t71397 = true) { if (t71397) { i_37423 = box(i_37423->v); (i_37423->v = Value((num(i_37423->v) + 1.0)));
 } if (!less(i_37423->v, Value(40.0), 0)) break;
{

if (less(f4485(1.0, n3_37406, s2_37407, r_37422, i_37423), Value((full_37414 * 0.86)), 1)) {
continue;
}
Value q2_37425 = ({ double t71403 = ((X_37408 + 0.5) + (({ Value t71399 = ({ Value t71398 = add(i_37423->v, Value(0.25)); add(t71398, Value((0.5 * num(f4485(2.0, n3_37406, s2_37407, r_37422, i_37423))))); }); (num(t71399) * (G.W5_3800 - 1.0)); }) / 40.0)); double t71404 = (o0_37409 + (num(s2_37407) * (({ Value t71400 = r_37422->v; (num(t71400) * G.DEEP3_3803); }) + 0.42))); f4477(Value(t71403), Value(t71404), Value(({ double t71402 = G.LOW9_3804; (t71402 + ({ Value t71401 = r_37422->v; (num(t71401) * G.RISE4_3802); })); })), out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ const Value t71405 = seats2_37262; ({ const Value t71406[] = {listed({q2_37425, Value(double(i32(({ Value t71407 = f4485(3.0, n3_37406, s2_37407, r_37422, i_37423); (num(t71407) * G.FANS_3552); })) | i32(0.0))), f4485(4.0, n3_37406, s2_37407, r_37422, i_37423), f4485(5.0, n3_37406, s2_37407, r_37422, i_37423)})}; invoke(t71405, NM(2), SITE(44547), t71406, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_37261) {
{ double n3_37427 = std::ceil(((a2_37247 - 1.5) / G.G13_3799));
for (; less(Value((({ double t71409 = n3_37427; (t71409 * G.G13_3799); }) + 1.5)), b_37248, 0); (n3_37427 = (n3_37427 + 1.0))) {
{
double X_37428 = (({ double t71410 = n3_37427; (t71410 * G.G13_3799); }) + 1.5);
if (((X_37428 < (-40.0)) || less(Value(X_37428), E2_37258, 1))) {
continue;
}
for (Walk t71411(listed({Value((-1.0)), Value(1.0)})); t71411.next();) { Value s2_37429 = t71411.now();
{
double o_37430 = ({ double t71412 = (less(s2_37429, Value(0.0), 0) ? G.EL2_3791 : G.ER2_3792); (t71412 + (num(s2_37429) * 1.5)); });
(void)f4483((X_37428 - 0.11), Value((X_37428 + 0.11)), (o_37430 - 0.11), Value((o_37430 + 0.11)), 0.0, 10.4, G.STEEL6_3808, MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
(void)({ double t71413 = (o_37430 - (num(s2_37429) * 0.55)); double t71414 = (o_37430 - (num(s2_37429) * 0.2)); f4483((X_37428 - 0.9), Value((X_37428 + 0.9)), t71413, Value(t71414), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ const Value t71415 = get(out10_37244, NM(273), SITE(44548)); ({ const Value t71416[] = {made(SHAPE(606), {f4477(Value(X_37428), Value((o_37430 - (num(s2_37429) * 0.6))), Value(10.4), out10_37244, cache2_37249, sc_37242, S03_37246), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_37427 * 2.0)), s2_37429), f4477(Value(X_37428), Value((o_37430 - (num(s2_37429) * 4.4))), Value(0.05), out10_37244, cache2_37249, sc_37242, S03_37246)})}; invoke(t71415, NM(2), SITE(44549), t71416, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t71417 = f4479(Value(G.TREE2_3798), a2_37247, b_37248); !t71417 ? Value(t71417) : get(S37_37260, NM(579), SITE(44550)); }))) {
{
{
Value K_37433 = ({ const Value t71418[] = {Value(0.0), Value((-1.0)), S37_37260}; construct(G.Kit_3582, t71418, uint32_t(3)); });
(void)({ const double t71419 = 1.0; set(K_37433, NM(1750), Value(t71419), SITE(44551)); t71419; });
(void)({ const Value t71420 = K_37433; ({ const Value t71421[] = {Value((G.TREE2_3798 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t71420, NM(1799), SITE(44552), t71421, uint32_t(4)); }); });
for (Walk t71422(get(K_37433, NM(196), SITE(44553))); t71422.next();) { Value f3_37434 = t71422.now();
(void)({ const Value t71423 = L3_37243; ({ Arr* t71424 = array(3); spread(t71424, ({ const Value t71425 = get(f3_37434, NM(236), SITE(44554)); ({ const Value t71426[] = {Value(function(w4486, "", 1, {out10_37244, cache2_37249, sc_37242, S03_37246}, 2))}; invoke(t71425, NM(16), SITE(44555), t71426, uint32_t(1)); }); })); t71424->push(get(f3_37434, NM(154), SITE(44556))); t71424->push(get(f3_37434, NM(158), SITE(44557))); const Value t71424r = invoke(t71423, NM(1650), SITE(44558), t71424->a, uint32_t(t71424->n)); keep(t71424); t71424r; }); });
}
}
double o_37431 = G.MID2_3797; Value bam_37432 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t71427(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t71427.next();) { const Value t71428 = listOf(t71427.now()); Value e_37436 = element(t71428, 0.0); Value l_37437 = element(t71428, 1.0);
(void)({ const Value t71429 = L3_37243; ({ const Value t71430[] = {({ double t71431 = (G.TREE2_3798 - 0.05); f4477(Value(t71431), Value((num(add(Value(o_37431), e_37436)) - 0.03)), Value(0.0), out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71432 = (G.TREE2_3798 - 0.05); f4477(Value(t71432), add(add(Value(o_37431), e_37436), Value(0.03)), Value(0.0), out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71433 = (G.TREE2_3798 - 0.05); f4477(Value(t71433), add(add(add(Value(o_37431), e_37436), Value(0.03)), l_37437), Value(3.0), out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71434 = (G.TREE2_3798 - 0.05); f4477(Value(t71434), add(Value((num(add(Value(o_37431), e_37436)) - 0.03)), l_37437), Value(3.0), out10_37244, cache2_37249, sc_37242, S03_37246); }), bam_37432, Value(3.0)}; invoke(t71429, NM(1650), SITE(44559), t71430, uint32_t(6)); }); });
}
(void)({ double t71435 = (G.TREE2_3798 - 0.08); double t71436 = (G.TREE2_3798 + 0.02); f4483(t71435, Value(t71436), (o_37431 - 0.3), Value((o_37431 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71437 = (G.TREE2_3798 - 0.085); double t71438 = (G.TREE2_3798 - 0.085); f4481(Value(t71437), Value(t71438), (o_37431 - 0.24), Value((o_37431 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
{ double i_37438 = 0.0;
for (; (i_37438 < 7.0); (i_37438 = (i_37438 + 1.0))) {
for (Walk t71440(listed({Value((-0.145)), Value(0.145)})); t71440.next();) { Value e_37439 = t71440.now();
{
(void)({ double t71442 = (G.TREE2_3798 - 0.1); Value t71443 = add(Value(o_37431), e_37439); Value t71444 = ({ const Value t71441[] = {Value(i_37438)}; call(G.ROW5_3793, undefined, t71441, uint32_t(1)); }); double t71445 = ((i_37438 < 2.0) ? 0.1 : 0.125); f4470(t71442, t71443, t71444, t71445, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71447 = (G.TREE2_3798 - 0.115); Value t71448 = add(Value(o_37431), e_37439); Value t71449 = ({ const Value t71446[] = {Value(i_37438)}; call(G.ROW5_3793, undefined, t71446, uint32_t(1)); }); double t71450 = ((i_37438 < 2.0) ? 0.08 : 0.1); f4470(t71447, t71448, t71449, t71450, ((i_37438 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37438 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37438 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
}
} }
for (Walk t71451(listed({Value((-1.0)), Value(1.0)})); t71451.next();) { Value e_37440 = t71451.now();
{ double i_37441 = 0.0;
for (; (i_37441 < 3.0); (i_37441 = (i_37441 + 1.0))) {
(void)({ double t71455 = ({ double t71453 = (G.TREE2_3798 - 0.3); (t71453 + (i_37441 * 0.3)); }); double t71456 = ({ double t71454 = (G.TREE2_3798 - 0.02); (t71454 + (i_37441 * 0.3)); }); double t71457 = ((o_37431 + (num(e_37440) * 0.36)) - 0.12); double t71458 = ((o_37431 + (num(e_37440) * 0.36)) + 0.12); f4483(t71455, Value(t71456), t71457, Value(t71458), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
} }
}
}
} else {
if (f4479(Value(G.TREE2_3798), a2_37247, b_37248)) {
{
double o_37442 = G.MID2_3797;
(void)({ double t71459 = (G.TREE2_3798 - 0.06); double t71460 = (G.TREE2_3798 + 0.06); f4483(t71459, Value(t71460), (o_37442 - 0.06), Value((o_37442 + 0.06)), 0.0, 0.8, G.STEEL6_3808, MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71461 = (G.TREE2_3798 - 0.35); double t71462 = (G.TREE2_3798 + 0.35); f4483(t71461, Value(t71462), (o_37442 - 0.3), Value((o_37442 + 0.3)), 0.0, 0.12, f4478(G.CONC3_3807, 0.8), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71463 = (G.TREE2_3798 - 0.1); double t71464 = (G.TREE2_3798 + 0.1); f4483(t71463, Value(t71464), (o_37442 - 0.29), Value((o_37442 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
{ double i_37443 = 0.0;
for (; (i_37443 < 7.0); (i_37443 = (i_37443 + 1.0))) {
for (Walk t71466(listed({Value((-0.145)), Value(0.145)})); t71466.next();) { Value e_37444 = t71466.now();
(void)({ double t71468 = (G.TREE2_3798 - 0.115); Value t71469 = add(Value(o_37442), e_37444); Value t71470 = ({ const Value t71467[] = {Value(i_37443)}; call(G.ROW5_3793, undefined, t71467, uint32_t(1)); }); double t71471 = ((i_37443 < 2.0) ? 0.085 : 0.105); f4470(t71468, t71469, t71470, t71471, ((i_37443 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37443 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37443 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
} }
}
}
}
if (f4479(Value(0.0), a2_37247, b_37248)) {
for (Walk t71472(G.BOXES3_3790); t71472.next();) { Value o_37445 = t71472.now();
{
double m4_37446 = (G.FIRST3_3735 / 2.0);
(void)({ double t71473 = (num(o_37445) - 0.13); Value t71474 = add(o_37445, Value(0.13)); f4483((m4_37446 - 0.21), Value((m4_37446 + 0.21)), t71473, t71474, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71475 = (num(o_37445) - 0.07); Value t71476 = add(o_37445, Value(0.07)); f4483((m4_37446 - 0.16), Value((m4_37446 + 0.16)), t71475, t71476, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
}
}
if (f4479(Value(0.0), a2_37247, b_37248)) {
for (Walk t71477(listed({Value(0.0), Value(G.FIRST3_3735)})); t71477.next();) { Value X_37447 = t71477.now();
for (Walk t71478(G.BOXES3_3790); t71478.next();) { Value o_37448 = t71478.now();
{
(void)({ double t71479 = (num(X_37447) - 0.035); Value t71480 = add(X_37447, Value(0.035)); double t71481 = (num(o_37448) - 0.05); Value t71482 = add(o_37448, Value(0.05)); f4483(t71479, t71480, t71481, t71482, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71483 = (num(X_37447) - 0.036); double t71484 = (num(X_37447) - 0.036); double t71485 = (num(o_37448) - 0.05); Value t71486 = add(o_37448, Value(0.05)); f4481(Value(t71483), Value(t71484), t71485, t71486, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
}
}
}
if (truthy(({ const bool t71487 = f4479(F6_37259, a2_37247, b_37248); !t71487 ? Value(t71487) : get(S37_37260, NM(264), SITE(44560)); }))) {
{
double n3_37449 = 22.0; double w_37450 = (({ double t71488 = G.ER2_3792; (t71488 - G.EL2_3791); }) / n3_37449);
{ double i_37451 = 0.0;
for (; (i_37451 < n3_37449); (i_37451 = (i_37451 + 1.0))) {
for (Walk t71490(listed({Value(0.0), Value(1.0)})); t71490.next();) { Value j_37452 = t71490.now();
(void)({ double t71495 = (num(F6_37259) - 0.06); double t71496 = (num(F6_37259) - 0.06); double t71497 = ({ double t71491 = G.EL2_3791; (t71491 + (i_37451 * w_37450)); }); double t71498 = ({ double t71492 = G.EL2_3791; (t71492 + ((i_37451 + 1.0) * w_37450)); }); double t71499 = ({ double t71493 = (num(get(S37_37260, NM(264), SITE(44561))) - 0.32); (t71493 + (num(j_37452) * 0.14)); }); double t71500 = ({ double t71494 = (num(get(S37_37260, NM(264), SITE(44562))) - 0.18); (t71494 + (num(j_37452) * 0.14)); }); f4481(Value(t71495), Value(t71496), t71497, Value(t71498), t71499, Value(t71500), (truthy(double(i32(num(add(Value(i_37451), j_37452))) & i32(1.0))) ? G.WHITE29_3813 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
} }
}
} else {
if (truthy(({ const bool t71501 = f4479(F6_37259, a2_37247, b_37248); !t71501 ? Value(t71501) : get(S37_37260, NM(579), SITE(44563)); }))) {
(void)f4472(L3_37243, F6_37259, out10_37244, cache2_37249, sc_37242, S03_37246);
} else {
if (f4479(F6_37259, a2_37247, b_37248)) {
{
for (Walk t71502(listed({Value((G.EL2_3791 - 0.9)), Value((G.ER2_3792 + 0.9))})); t71502.next();) { Value o_37455 = t71502.now();
(void)({ double t71503 = (num(F6_37259) - 0.3); Value t71504 = add(F6_37259, Value(0.3)); double t71505 = (num(o_37455) - 0.3); Value t71506 = add(o_37455, Value(0.3)); f4483(t71503, t71504, t71505, t71506, 0.0, 7.5, f4478(G.STEEL6_3808, 0.9), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
double n3_37453 = 24.0; double w_37454 = ((({ double t71507 = G.ER2_3792; (t71507 - G.EL2_3791); }) + 2.4) / n3_37453);
{ double i_37456 = 0.0;
for (; (i_37456 < n3_37453); (i_37456 = (i_37456 + 1.0))) {
{ double j_37457 = 0.0;
for (; (j_37457 < 3.0); (j_37457 = (j_37457 + 1.0))) {
(void)({ double t71513 = (num(F6_37259) - 0.31); double t71514 = (num(F6_37259) - 0.31); double t71515 = ({ double t71510 = (G.EL2_3791 - 1.2); (t71510 + (i_37456 * w_37454)); }); double t71516 = ({ double t71511 = (G.EL2_3791 - 1.2); (t71511 + ((i_37456 + 1.0) * w_37454)); }); double t71517 = (5.9 + (j_37457 * w_37454)); double t71518 = (5.9 + ((j_37457 + 1.0) * w_37454)); f4481(Value(t71513), Value(t71514), t71515, Value(t71516), t71517, Value(t71518), (truthy(double(i32(({ double t71512 = i_37456; (t71512 + j_37457); })) & i32(1.0))) ? G.WHITE29_3813 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
} }
} }
(void)({ double t71519 = (num(F6_37259) - 0.31); Value t71520 = add(F6_37259, Value(0.31)); double t71521 = (G.EL2_3791 - 1.2); double t71522 = (G.ER2_3792 + 1.2); f4482(Value(t71519), t71520, t71521, Value(t71522), Value(5.9), G.DARK9_3811, MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
{ double i_37458 = 0.0;
for (; (i_37458 < 4.0); (i_37458 = (i_37458 + 1.0))) {
(void)({ const Value t71524 = get(out10_37244, NM(273), SITE(44564)); ({ const Value t71525[] = {made(SHAPE(606), {({ double t71527 = (num(F6_37259) - 0.5); f4477(Value(t71527), Value(({ double t71526 = (G.EL2_3791 + 1.3); (t71526 + (i_37458 * 2.6)); })), Value(5.8), out10_37244, cache2_37249, sc_37242, S03_37246); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t71529 = (num(F6_37259) - 1.0); f4477(Value(t71529), Value(({ double t71528 = (G.EL2_3791 + 1.3); (t71528 + (i_37458 * 2.6)); })), Value(0.05), out10_37244, cache2_37249, sc_37242, S03_37246); })})}; invoke(t71524, NM(2), SITE(44565), t71525, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_37262, SITE(44566)))) {
{
Value B13_37459 = ({ const Value t71530[] = {Value(((num(lengthOf(seats2_37262, SITE(44567))) * 6.0) * 24.0))}; construct(global(NM(1800), SITE(44568)), t71530, uint32_t(1)); }); Value f3_37460 = ({ const Value t71531[] = {B13_37459}; construct(global(NM(528), SITE(44569)), t71531, uint32_t(1)); }); Value u_37461 = ({ const Value t71532[] = {B13_37459}; construct(global(NM(1165), SITE(44570)), t71532, uint32_t(1)); });
double n3_37462 = 0.0;
for (Walk t71533(seats2_37262); t71533.next();) { const Value t71534 = listOf(t71533.now()); Value q2_37463 = element(t71534, 0.0); Value kind3_37464 = element(t71534, 1.0); Value die2_37465 = element(t71534, 2.0); Value h4_37466 = element(t71534, 3.0);
for (Walk t71535(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71535.next();) { const Value t71536 = listOf(t71535.now()); Value x_37467 = element(t71536, 0.0); Value y_37468 = element(t71536, 1.0);
{
double i_37469 = (n3_37462 * 6.0); double j_37470 = ((n3_37462 * 24.0) + 20.0);
(void)({ const Value t71537 = element(q2_37463, 0.0); put(f3_37460, Value(i_37469), t71537); t71537; });
(void)({ const Value t71538 = element(q2_37463, 1.0); put(f3_37460, Value((i_37469 + 1.0)), t71538); t71538; });
(void)({ const Value t71539 = element(q2_37463, 2.0); put(f3_37460, Value((i_37469 + 2.0)), t71539); t71539; });
(void)({ const Value t71540 = x_37467; put(f3_37460, Value((i_37469 + 3.0)), t71540); t71540; });
(void)({ const Value t71541 = y_37468; put(f3_37460, Value((i_37469 + 4.0)), t71541); t71541; });
(void)({ const Value t71542 = kind3_37464; put(u_37461, Value(j_37470), t71542); t71542; });
(void)({ const double t71543 = (num(die2_37465) * 255.0); put(u_37461, Value((j_37470 + 1.0)), Value(t71543)); t71543; });
(void)({ const double t71544 = (num(h4_37466) * 255.0); put(u_37461, Value((j_37470 + 2.0)), Value(t71544)); t71544; });
(void)({ const double t71545 = 255.0; put(u_37461, Value((j_37470 + 3.0)), Value(t71545)); t71545; });
(n3_37462 = (n3_37462 + 1.0));
}
}
}
(void)({ const Value t71549 = ({ const Value t71546 = get(sc_37242, NM(327), SITE(44571)); ({ const Value t71547[] = {TX(2529), ({ const Value t71548[] = {B13_37459}; construct(global(NM(1165), SITE(44572)), t71548, uint32_t(1)); })}; invoke(t71546, NM(1784), SITE(44573), t71547, uint32_t(2)); }); }); set(out10_37244, NM(1480), t71549, SITE(44574)); t71549; });
}
}
return undefined;
}
Value w4458(const Call& c) { (void)c;  return Value(f4458(c[0], c[1], c[2])); }
// function 114317
Value w4566(const Call& c) { (void)c;   const Value name_37979 = c.fn->held_()[0];  Value R4_37983 = c[0]; 
return Value((truthy(element(R4_37983, name_37979)) ? 1.0 : 0.0));
}
// leaf4 114342
Value f4574(double i2_38038, Value sc_37971, Value l_37990, double z_37986, Value side7_37984, Value sd_37977) { 
return ({ const Value t72665 = ({ const Value t72661 = sc_37971; ({ const Value t72662[] = {({ const Value t72663 = sc_37971; ({ const Value t72664[] = {get(element(l_37990, i2_38038), NM(77), SITE(45332)), Value(z_37986), side7_37984}; invoke(t72663, NM(1437), SITE(45333), t72664, uint32_t(3)); }); }), Value(0.5)}; invoke(t72661, NM(296), SITE(45334), t72662, uint32_t(2)); }); }); ({ const Value t72666[] = {Value(function(w4575, "", 1, {sd_37977, l_37990, Value(i2_38038), Value(z_37986)}, 2))}; invoke(t72665, NM(16), SITE(45335), t72666, uint32_t(1)); }); });
}
// function 117276
Value w4604(const Call& c) { (void)c;   const double reach7_38217 = num(c.fn->held_()[0]); const Value plan9_38208 = c.fn->held_()[1]; const Value from3_38210 = c.fn->held_()[2]; const Value len2_38209 = c.fn->held_()[3];  Value dir_38228 = c[0]; 
Value l_38229 = Value(array());
{ double d_38230 = 0.0;
for (; (d_38230 < reach7_38217); (void)(d_38230 = (d_38230 + 0.5))) {
(void)({ const Value t72855 = l_38229; ({ const Value t72856[] = {Value(std::fabs(({ Value t72861 = ({ const Value t72857[] = {({ Value t72858 = (less(dir_38228, Value(0.0), 1) ? from3_38210 : len2_38209); add(t72858, Value((num(dir_38228) * (d_38230 + 0.5)))); })}; call(plan9_38208, undefined, t72857, uint32_t(1)); }); (num(t72861) - num(({ const Value t72859[] = {({ Value t72860 = (less(dir_38228, Value(0.0), 1) ? from3_38210 : len2_38209); add(t72860, Value((num(dir_38228) * d_38230))); })}; call(plan9_38208, undefined, t72859, uint32_t(1)); }))); })))}; invoke(t72855, NM(2), SITE(45426), t72856, uint32_t(1)); }); });
} }
return l_38229;
}
// function 117489
Value w4648(const Call& c) { (void)c;     Value v_38489 = c[0]; 
return v_38489;
}
// function 117516
Value w4650(const Call& c) { (void)c;   const Value A3_38501 = c.fn->held_()[0];  Value a2_38502 = c[0]; 
return made(SHAPE(679), {Value((({ Value t73206 = get(a2_38502, NM(7), SITE(45633)); (num(t73206) - num(get(A3_38501, NM(563), SITE(45634)))); }) * 100.0)), Value((num(get(a2_38502, NM(152), SITE(45635))) * 100.0))});
}
// X 117636
double f4682(Value z_38653, double kS_38605) { 
return (num(add(Value(3.0), z_38653)) * kS_38605);
}
// function 118357
Value w4827(const Call& c) { (void)c;   Box* topH_38638 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_38603 = c.fn->held_()[1]; const Value m3_39504 = c.fn->held_()[2]; const Value liftH_38636 = c.fn->held_()[3]; const Value Ol_38611 = c.fn->held_()[4];  Value __39508 = c[0]; Value i_39509 = c[1]; 
return Value((num(f4825(((num(i_39509) * 5.0) + 0.5), topH_38638, len2_38603, m3_39504, liftH_38636, Ol_38611)) / 100.0));
}
// folk2 119001
Value f4868(Value P15_39669, Value x_39670, Value y_39671, double s2_39672, Value coat3_39673, Value skin3_39674, Value hair_39675, Value face5_39676) { Globals& G = *now_; if (missing(s2_39672)) s2_39672 = 1.0; if (missing(coat3_39673)) coat3_39673 = TX(2555); if (missing(skin3_39674)) skin3_39674 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_39675)) hair_39675 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face5_39676)) face5_39676 = Value(false); 
if (truthy(get(get(P15_39669, NM(137), SITE(46631)), NM(569), SITE(46632)))) {
return undefined;
}
Value d_39677 = glue({TX(1694), ({ const Value t75135[] = {Value((num(x_39670) - (22.0 * s2_39672)))}; call(G.N4_3920, undefined, t75135, uint32_t(1)); }), TX(1), ({ const Value t75136[] = {Value((num(y_39671) - (38.0 * s2_39672)))}; call(G.N4_3920, undefined, t75136, uint32_t(1)); }), TX(2571), ({ const Value t75137[] = {Value((num(x_39670) - (23.0 * s2_39672)))}; call(G.N4_3920, undefined, t75137, uint32_t(1)); }), TX(1), ({ const Value t75138[] = {Value((num(y_39671) - (20.0 * s2_39672)))}; call(G.N4_3920, undefined, t75138, uint32_t(1)); }), TX(220), ({ const Value t75139[] = {Value((num(x_39670) - (12.0 * s2_39672)))}; call(G.N4_3920, undefined, t75139, uint32_t(1)); }), TX(1), ({ const Value t75140[] = {Value((num(y_39671) - (16.0 * s2_39672)))}; call(G.N4_3920, undefined, t75140, uint32_t(1)); }), TX(220), x_39670, TX(1), ({ const Value t75141[] = {Value((num(y_39671) - (15.0 * s2_39672)))}; call(G.N4_3920, undefined, t75141, uint32_t(1)); }), TX(2571), ({ const Value t75142[] = {add(x_39670, Value((12.0 * s2_39672)))}; call(G.N4_3920, undefined, t75142, uint32_t(1)); }), TX(1), ({ const Value t75143[] = {Value((num(y_39671) - (16.0 * s2_39672)))}; call(G.N4_3920, undefined, t75143, uint32_t(1)); }), TX(220), ({ const Value t75144[] = {add(x_39670, Value((23.0 * s2_39672)))}; call(G.N4_3920, undefined, t75144, uint32_t(1)); }), TX(1), ({ const Value t75145[] = {Value((num(y_39671) - (20.0 * s2_39672)))}; call(G.N4_3920, undefined, t75145, uint32_t(1)); }), TX(220), ({ const Value t75146[] = {add(x_39670, Value((22.0 * s2_39672)))}; call(G.N4_3920, undefined, t75146, uint32_t(1)); }), TX(1), ({ const Value t75147[] = {Value((num(y_39671) - (38.0 * s2_39672)))}; call(G.N4_3920, undefined, t75147, uint32_t(1)); }), TX(2548)});
(void)({ const Value t75148 = P15_39669; ({ const Value t75149[] = {d_39677, coat3_39673}; invoke(t75148, NM(196), SITE(46633), t75149, uint32_t(2)); }); });
(void)({ const Value t75150 = P15_39669; ({ const Value t75151[] = {d_39677, Value((num(y_39671) - (38.0 * s2_39672))), Value((num(y_39671) - (14.0 * s2_39672))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t75150, NM(251), SITE(46634), t75151, uint32_t(4)); }); });
(void)({ const Value t75152 = P15_39669; ({ const Value t75153[] = {({ const Value t75154[] = {Value((num(x_39670) - (4.0 * s2_39672))), Value((num(y_39671) - (18.0 * s2_39672))), add(x_39670, Value((4.0 * s2_39672))), Value((num(y_39671) - (8.0 * s2_39672))), Value(2.0)}; call(G.bx_3923, undefined, t75154, uint32_t(5)); }), skin3_39674}; invoke(t75152, NM(196), SITE(46635), t75153, uint32_t(2)); }); });
(void)({ const Value t75155 = P15_39669; ({ const Value t75156[] = {({ const Value t75157[] = {x_39670, y_39671, Value((8.0 * s2_39672)), Value((10.6 * s2_39672))}; call(G.ov_3924, undefined, t75157, uint32_t(4)); }), (truthy(face5_39676) ? skin3_39674 : hair_39675)}; invoke(t75155, NM(196), SITE(46636), t75156, uint32_t(2)); }); });
if (truthy(face5_39676)) {
(void)({ const Value t75158 = P15_39669; ({ const Value t75159[] = {glue({TX(1694), ({ const Value t75160[] = {Value((num(x_39670) - (8.4 * s2_39672)))}; call(G.N4_3920, undefined, t75160, uint32_t(1)); }), TX(1), ({ const Value t75161[] = {add(y_39671, Value((1.0 * s2_39672)))}; call(G.N4_3920, undefined, t75161, uint32_t(1)); }), TX(2571), ({ const Value t75162[] = {Value((num(x_39670) - (9.0 * s2_39672)))}; call(G.N4_3920, undefined, t75162, uint32_t(1)); }), TX(1), ({ const Value t75163[] = {add(y_39671, Value((14.0 * s2_39672)))}; call(G.N4_3920, undefined, t75163, uint32_t(1)); }), TX(220), ({ const Value t75164[] = {add(x_39670, Value((9.0 * s2_39672)))}; call(G.N4_3920, undefined, t75164, uint32_t(1)); }), TX(1), ({ const Value t75165[] = {add(y_39671, Value((14.0 * s2_39672)))}; call(G.N4_3920, undefined, t75165, uint32_t(1)); }), TX(220), ({ const Value t75166[] = {add(x_39670, Value((8.4 * s2_39672)))}; call(G.N4_3920, undefined, t75166, uint32_t(1)); }), TX(1), ({ const Value t75167[] = {add(y_39671, Value((1.0 * s2_39672)))}; call(G.N4_3920, undefined, t75167, uint32_t(1)); }), TX(2571), ({ const Value t75168[] = {add(x_39670, Value((5.0 * s2_39672)))}; call(G.N4_3920, undefined, t75168, uint32_t(1)); }), TX(1), ({ const Value t75169[] = {add(y_39671, Value((6.0 * s2_39672)))}; call(G.N4_3920, undefined, t75169, uint32_t(1)); }), TX(220), ({ const Value t75170[] = {Value((num(x_39670) - (5.0 * s2_39672)))}; call(G.N4_3920, undefined, t75170, uint32_t(1)); }), TX(1), ({ const Value t75171[] = {add(y_39671, Value((6.0 * s2_39672)))}; call(G.N4_3920, undefined, t75171, uint32_t(1)); }), TX(220), ({ const Value t75172[] = {Value((num(x_39670) - (8.4 * s2_39672)))}; call(G.N4_3920, undefined, t75172, uint32_t(1)); }), TX(1), ({ const Value t75173[] = {add(y_39671, Value((1.0 * s2_39672)))}; call(G.N4_3920, undefined, t75173, uint32_t(1)); }), TX(2548)}), hair_39675}; invoke(t75158, NM(196), SITE(46637), t75159, uint32_t(2)); }); });
} else {
(void)({ const Value t75174 = P15_39669; ({ const Value t75175[] = {({ const Value t75176[] = {x_39670, Value((num(y_39671) - (8.6 * s2_39672))), Value((4.6 * s2_39672)), Value((3.0 * s2_39672))}; call(G.ov_3924, undefined, t75176, uint32_t(4)); }), skin3_39674}; invoke(t75174, NM(196), SITE(46638), t75175, uint32_t(2)); }); });
}
return undefined;
}
// function 120730
Value w4884(const Call& c) { (void)c;     Value v_39733 = c[0]; 
return add(v_39733, Value(((255.0 - num(v_39733)) * 0.28)));
}
// on13 142186
Value f4998(Value r_40524, double deg_40525, Value B13_40500) { 
double a2_40526 = ((deg_40525 * M_PI) / 180.0);
return listed({({ Value t77238 = get(B13_40500, NM(152), SITE(47873)); add(t77238, Value((num(r_40524) * std::sin(a2_40526)))); }), ({ Value t77239 = get(B13_40500, NM(53), SITE(47874)); add(t77239, Value((num(r_40524) * std::cos(a2_40526)))); })});
}
// builder 156720
Value f5105(Value K_41248) { Globals& G = *now_; 
Box* HANDS2_41250 = box();
Box* FAULTS2_41251 = box();
Box* GEAR2_41252 = box();
Box* RIVALS2_41253 = box();
Box* note2_41254 = box();
Box* pay2_41255 = box();
Box* cash3_41256 = box();
Box* known4_41259 = box();
Box* stamp3_41261 = box();
Box* own9_41262 = box();
Box* ready7_41263 = box();
Box* between6_41265 = box();
Box* pick7_41266 = box();
Box* die2_41267 = box();
Box* ch2_41268 = box();
Box* go4_41269 = box();
Box* cond2_41270 = box();
Box* carName2_41271 = box();
Box* ours3_41272 = box();
Box* the2_41273 = box();
Box* a2_41275 = box();
Box* makeCar2_41276 = box();
Box* he2_41277 = box();
Box* his2_41278 = box();
Box* cap4_41279 = box();
Box* low9_41280 = box();
Box* money2_41281 = box();
Box* round53_41282 = box();
Box* clamp54_41283 = box();
Box* sec7_41284 = box();
Box* par_41285 = box();
Box* needs2_41286 = box();
Box* worth3_41288 = box();
Box* canHave2_41289 = box();
Box* show4_41290 = box();
Box* sponsorOffers2_41291 = box();
Box* OWNED2_41308 = box();
Box* bodily_41309 = box();
Box* fell_41317 = box();
Value did_41312 = Value(function(w5110, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0), Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(the2_41273), 0), Value(reinterpret_cast<uint64_t>(canHave2_41289), 0), Value(reinterpret_cast<uint64_t>(bodily_41309), 0), Value(reinterpret_cast<uint64_t>(known4_41259), 0), Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41291), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41308), 0)}, 0));
fell_41317->v = Value(function(w5119, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0)}, 0));
Value answer3_41322 = Value(function(w5124, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(a2_41275), 0), Value(reinterpret_cast<uint64_t>(own9_41262), 0), Value(reinterpret_cast<uint64_t>(cash3_41256), 0), Value(reinterpret_cast<uint64_t>(pay2_41255), 0), Value(reinterpret_cast<uint64_t>(worth3_41288), 0), Value(reinterpret_cast<uint64_t>(bodily_41309), 0), Value(reinterpret_cast<uint64_t>(show4_41290), 0), Value(reinterpret_cast<uint64_t>(money2_41281), 0), Value(reinterpret_cast<uint64_t>(between6_41265), 0), Value(reinterpret_cast<uint64_t>(known4_41259), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41308), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41276), 0), Value(reinterpret_cast<uint64_t>(pick7_41266), 0), Value(reinterpret_cast<uint64_t>(carName2_41271), 0), Value(reinterpret_cast<uint64_t>(low9_41280), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 0));
Value week2_41323 = Value(function(w5126, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(die2_41267), 0), Value(reinterpret_cast<uint64_t>(own9_41262), 0), Value(reinterpret_cast<uint64_t>(fell_41317), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_41253), 0), Value(reinterpret_cast<uint64_t>(he2_41277), 0), Value(reinterpret_cast<uint64_t>(his2_41278), 0), Value(reinterpret_cast<uint64_t>(a2_41275), 0)}, 0));
Value door4_41329 = Value(function(w5132, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(die2_41267), 0)}, 0));
Value page4_41330 = Value(function(w5137, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_41262), 0), K_41248, Value(reinterpret_cast<uint64_t>(ours3_41272), 0), Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(sec7_41284), 0), Value(reinterpret_cast<uint64_t>(par_41285), 0), Value(reinterpret_cast<uint64_t>(ch2_41268), 0), Value(reinterpret_cast<uint64_t>(go4_41269), 0), Value(reinterpret_cast<uint64_t>(money2_41281), 0), Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(low9_41280), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41250), 0), Value(reinterpret_cast<uint64_t>(ready7_41263), 0), Value(reinterpret_cast<uint64_t>(cond2_41270), 0), Value(reinterpret_cast<uint64_t>(round53_41282), 0), Value(reinterpret_cast<uint64_t>(clamp54_41283), 0), Value(reinterpret_cast<uint64_t>(needs2_41286), 0), Value(reinterpret_cast<uint64_t>(GEAR2_41252), 0), Value(reinterpret_cast<uint64_t>(die2_41267), 0)}, 0));
Value wonder_41334 = Value(function(w5153, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(ours3_41272), 0), K_41248, Value(reinterpret_cast<uint64_t>(ch2_41268), 0)}, 0));
const Value t78611 = K_41248; needObject(t78611); Value CARS5_41249 = get(t78611, NM(1934), SITE(48703)); HANDS2_41250->v = get(t78611, NM(1935), SITE(48704)); FAULTS2_41251->v = get(t78611, NM(1936), SITE(48705)); GEAR2_41252->v = get(t78611, NM(1937), SITE(48706)); RIVALS2_41253->v = get(t78611, NM(1938), SITE(48707)); note2_41254->v = get(t78611, NM(495), SITE(48708)); pay2_41255->v = get(t78611, NM(888), SITE(48709)); cash3_41256->v = get(t78611, NM(733), SITE(48710)); Value evening2_41257 = get(t78611, NM(1939), SITE(48711)); Value need3_41258 = get(t78611, NM(1395), SITE(48712)); known4_41259->v = get(t78611, NM(1940), SITE(48713)); Value learn2_41260 = get(t78611, NM(1941), SITE(48714)); stamp3_41261->v = get(t78611, NM(1365), SITE(48715)); own9_41262->v = get(t78611, NM(119), SITE(48716)); ready7_41263->v = get(t78611, NM(1942), SITE(48717)); Value hit2_41264 = get(t78611, NM(883), SITE(48718)); between6_41265->v = get(t78611, NM(1401), SITE(48719)); pick7_41266->v = get(t78611, NM(946), SITE(48720)); die2_41267->v = get(t78611, NM(1943), SITE(48721)); ch2_41268->v = get(t78611, NM(1181), SITE(48722)); go4_41269->v = get(t78611, NM(945), SITE(48723)); cond2_41270->v = get(t78611, NM(1944), SITE(48724)); carName2_41271->v = get(t78611, NM(1945), SITE(48725)); ours3_41272->v = get(t78611, NM(130), SITE(48726)); the2_41273->v = get(t78611, NM(1946), SITE(48727)); Value The2_41274 = get(t78611, NM(1947), SITE(48728)); a2_41275->v = get(t78611, NM(120), SITE(48729)); makeCar2_41276->v = get(t78611, NM(1948), SITE(48730)); he2_41277->v = get(t78611, NM(803), SITE(48731)); his2_41278->v = get(t78611, NM(1949), SITE(48732)); cap4_41279->v = get(t78611, NM(103), SITE(48733)); low9_41280->v = get(t78611, NM(468), SITE(48734)); money2_41281->v = get(t78611, NM(1950), SITE(48735)); round53_41282->v = get(t78611, NM(1951), SITE(48736)); clamp54_41283->v = get(t78611, NM(1507), SITE(48737)); sec7_41284->v = get(t78611, NM(1841), SITE(48738)); par_41285->v = get(t78611, NM(1922), SITE(48739)); needs2_41286->v = get(t78611, NM(1952), SITE(48740)); Value free4_41287 = get(t78611, NM(488), SITE(48741)); worth3_41288->v = get(t78611, NM(1953), SITE(48742)); canHave2_41289->v = get(t78611, NM(1954), SITE(48743)); show4_41290->v = get(t78611, NM(1064), SITE(48744)); sponsorOffers2_41291->v = get(t78611, NM(1955), SITE(48745));





OWNED2_41308->v = listed({TX(2771), TX(1165), TX(2772), TX(2773), TX(2774), TX(356), TX(2417), TX(2607), TX(2775), TX(2423), TX(2776), TX(2777), TX(2778), TX(2779), TX(2780), TX(2781), TX(2782), TX(2783)}); bodily_41309->v = Value(function(w5175, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2));



Value A3_41315 = made(SHAPE(729), {Value(function(w5181, "rumour", 2, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, evening2_41257, Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(the2_41273), 0)}, 0)), Value(function(w5183, "engine", 4, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, Value(reinterpret_cast<uint64_t>(ready7_41263), 0), evening2_41257, Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0), Value(reinterpret_cast<uint64_t>(show4_41290), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(the2_41273), 0), Value(reinterpret_cast<uint64_t>(cash3_41256), 0), Value(reinterpret_cast<uint64_t>(pay2_41255), 0), Value(reinterpret_cast<uint64_t>(between6_41265), 0), Value(reinterpret_cast<uint64_t>(canHave2_41289), 0), hit2_41264, Value(reinterpret_cast<uint64_t>(pick7_41266), 0), Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(money2_41281), 0), Value(reinterpret_cast<uint64_t>(stamp3_41261), 0)}, 0)), Value(function(w5188, "begin", 3, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, Value(reinterpret_cast<uint64_t>(ready7_41263), 0), Value(reinterpret_cast<uint64_t>(cash3_41256), 0), Value(reinterpret_cast<uint64_t>(pay2_41255), 0), K_41248, Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(bodily_41309), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41308), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 0)), Value(function(w5194, "step", 4, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(cash3_41256), 0), Value(reinterpret_cast<uint64_t>(pay2_41255), 0), K_41248, Value(reinterpret_cast<uint64_t>(note2_41254), 0), The2_41274, hit2_41264, did_41312, Value(reinterpret_cast<uint64_t>(HANDS2_41250), 0), Value(reinterpret_cast<uint64_t>(show4_41290), 0), Value(reinterpret_cast<uint64_t>(clamp54_41283), 0), Value(reinterpret_cast<uint64_t>(round53_41282), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0), Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(the2_41273), 0), Value(reinterpret_cast<uint64_t>(canHave2_41289), 0), Value(reinterpret_cast<uint64_t>(bodily_41309), 0), Value(reinterpret_cast<uint64_t>(known4_41259), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41291), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41308), 0)}, 0)), Value(function(w5195, "rest", 2, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(cash3_41256), 0), Value(reinterpret_cast<uint64_t>(pay2_41255), 0), did_41312, hit2_41264, Value(reinterpret_cast<uint64_t>(HANDS2_41250), 0), Value(reinterpret_cast<uint64_t>(show4_41290), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(carName2_41271), 0), Value(reinterpret_cast<uint64_t>(money2_41281), 0), Value(reinterpret_cast<uint64_t>(round53_41282), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0), Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(the2_41273), 0), Value(reinterpret_cast<uint64_t>(canHave2_41289), 0), Value(reinterpret_cast<uint64_t>(bodily_41309), 0), Value(reinterpret_cast<uint64_t>(known4_41259), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41291), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41308), 0)}, 0)), Value(function(w5198, "unswap", 2, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(cash3_41256), 0), Value(reinterpret_cast<uint64_t>(pay2_41255), 0), K_41248}, 0)), Value(function(w5200, "sellengine", 2, {free4_41287, need3_41258, Value(reinterpret_cast<uint64_t>(pay2_41255), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(money2_41281), 0), Value(reinterpret_cast<uint64_t>(round53_41282), 0)}, 0)), Value(function(w5203, "dream", 3, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(between6_41265), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(die2_41267), 0)}, 0)), Value(function(w5204, "idle", 2, {free4_41287, Value(reinterpret_cast<uint64_t>(own9_41262), 0), need3_41258, Value(reinterpret_cast<uint64_t>(ready7_41263), 0), Value(reinterpret_cast<uint64_t>(fell_41317), 0), Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0)}, 0))});

Value SITS3_41320 = made(SHAPE(730), {made(SHAPE(731), {Value(2.0), Value(function(w5209, "ok", 0, {}, 2))}), made(SHAPE(731), {Value(2.0), Value(function(w5210, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41262), 0), Value(reinterpret_cast<uint64_t>(stamp3_41261), 0)}, 2))}), made(SHAPE(731), {Value(2.0), Value(function(w5211, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41262), 0), Value(reinterpret_cast<uint64_t>(stamp3_41261), 0)}, 2))}), made(SHAPE(731), {Value(2.0), Value(function(w5212, "ok", 0, {}, 2))})});

Value late3_41324 = Value(function(w5214, "late3", 1, {answer3_41322, Value(reinterpret_cast<uint64_t>(stamp3_41261), 0), Value(reinterpret_cast<uint64_t>(note2_41254), 0), Value(reinterpret_cast<uint64_t>(a2_41275), 0), Value(reinterpret_cast<uint64_t>(own9_41262), 0), Value(reinterpret_cast<uint64_t>(cash3_41256), 0), Value(reinterpret_cast<uint64_t>(pay2_41255), 0), Value(reinterpret_cast<uint64_t>(worth3_41288), 0), Value(reinterpret_cast<uint64_t>(bodily_41309), 0), Value(reinterpret_cast<uint64_t>(show4_41290), 0), Value(reinterpret_cast<uint64_t>(money2_41281), 0), Value(reinterpret_cast<uint64_t>(between6_41265), 0), Value(reinterpret_cast<uint64_t>(known4_41259), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41308), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41276), 0), Value(reinterpret_cast<uint64_t>(pick7_41266), 0), Value(reinterpret_cast<uint64_t>(carName2_41271), 0), Value(reinterpret_cast<uint64_t>(low9_41280), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0)}, 2));
Value seen2_41325 = Value(function(w5215, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_41270), 0)}, 2));


Value shelfGroup_41335 = Value(function(w5221, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(ch2_41268), 0), Value(reinterpret_cast<uint64_t>(cond2_41270), 0), Value(reinterpret_cast<uint64_t>(round53_41282), 0)}, 2));
return made(SHAPE(732), {A3_41315, SITS3_41320, week2_41323, late3_41324, answer3_41322, did_41312, fell_41317->v, seen2_41325, door4_41329, page4_41330, wonder_41334, shelfGroup_41335, Value(function(w5226, "price", 1, {}, 2)), Value(function(w5227, "stepOf", 1, {}, 2)), G.kitOf_96, G.doomOf_97, G.bodyOf_91, G.engineOf_92});
}
// plan9 157138
Value f5142(Value s2_41448, Value c2_41449, Value k_41450, Value base10_41451, Box* ready7_41263, Box* ch2_41268, Box* cap4_41279, Box* cond2_41270, Box* ours3_41272, Box* sec7_41284, Box* par_41285, Box* money2_41281, Box* stamp3_41261, Box* needs2_41286, Value K_41248, Box* GEAR2_41252) { Globals& G = *now_; 
Value q2_41452 = element(G.KITS_94, k_41450); Value mine5_41453 = ({ const Value t78962 = f5154(s2_41448); ({ const Value t78963[] = {Value(function(w5143, "", 1, {k_41450}, 2))}; invoke(t78962, NM(52), SITE(49146), t78963, uint32_t(1)); }); }); Value off3_41454 = (truthy(f5158(s2_41448, c2_41449, stamp3_41261)) ? (truthy(get(c2_41449, NM(2022), SITE(49150))) ? TX(2869) : (({ Value t78967 = ({ Value t78965; t78965 = ({ const Value t78966 = get(s2_41448, NM(2023), SITE(49147)); if (t78966.none()) goto L78964; get(t78966, NM(126), SITE(49148)); }); L78964: t78965; }); equal(t78967, get(c2_41449, NM(49), SITE(49149))); }) ? TX(2886) : TX(2))) : TX(2856)); Value donors_41455 = ({ const Value t78968 = get(s2_41448, NM(1417), SITE(49151)); ({ const Value t78969[] = {Value(function(w5144, "", 1, {c2_41449, q2_41452, Value(reinterpret_cast<uint64_t>(ready7_41263), 0), s2_41448}, 2))}; invoke(t78968, NM(52), SITE(49152), t78969, uint32_t(1)); }); }); Value g_41456 = get(base10_41451, NM(2019), SITE(49153));
if (truthy(lengthOf(mine5_41453, SITE(49154)))) {
(void)({ const Value t78970 = g_41456; ({ const Value t78971[] = {made(SHAPE(749), {TX(2887), TX(2888), ({ const Value t78972 = mine5_41453; ({ const Value t78973[] = {Value(function(w5145, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41268), 0), c2_41449, Value(reinterpret_cast<uint64_t>(cap4_41279), 0), q2_41452, Value(reinterpret_cast<uint64_t>(cond2_41270), 0), off3_41454}, 2))}; invoke(t78972, NM(16), SITE(49155), t78973, uint32_t(1)); }); })})}; invoke(t78970, NM(2), SITE(49156), t78971, uint32_t(1)); }); });
}
(void)({ const Value t78974 = g_41456; ({ const Value t78975[] = {made(SHAPE(749), {(truthy(lengthOf(mine5_41453, SITE(49157))) ? TX(2889) : TX(2890)), (truthy(lengthOf(mine5_41453, SITE(49158))) ? TX(2) : TX(2891)), ({ Arr* t78976 = array(2); spread(t78976, ({ const Value t78977 = listed({TX(2892), TX(2893)}); ({ const Value t78978[] = {Value(function(w5146, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41268), 0), q2_41452, c2_41449, k_41450, s2_41448, off3_41454}, 2))}; invoke(t78977, NM(16), SITE(49159), t78978, uint32_t(1)); }); })); spread(t78976, ({ const Value t78979 = donors_41455; ({ const Value t78980[] = {Value(function(w5147, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41268), 0), Value(reinterpret_cast<uint64_t>(ours3_41272), 0), c2_41449, k_41450, q2_41452, s2_41448, off3_41454}, 2))}; invoke(t78979, NM(16), SITE(49160), t78980, uint32_t(1)); }); })); Value{t78976}; })})}; invoke(t78974, NM(2), SITE(49161), t78975, uint32_t(1)); }); });
(void)({ const Value t78981 = g_41456; ({ const Value t78982[] = {({ Value t78983 = Value(array()); f5217(k_41450, t78983, (truthy(lengthOf(mine5_41453, SITE(49162))) ? TX(2788) : TX(2)), Value(false), money2_41281); })}; invoke(t78981, NM(2), SITE(49163), t78982, uint32_t(1)); }); });
return ({ Obj* t78984 = object(6); copyInto(t78984, base10_41451); t78984->put(NM(435), Value(0.0)); t78984->put(NM(2002), get(q2_41452, NM(64), SITE(49164))); t78984->put(NM(37), ({ const Value t78985 = glue({get(q2_41452, NM(37), SITE(49165)), TX(220), f5219(s2_41448, c2_41449, get(q2_41452, NM(956), SITE(49166)), needs2_41286, par_41285, K_41248, sec7_41284, GEAR2_41252)}); invoke(t78985, NM(1086), SITE(49167), nullptr, uint32_t(0)); })); t78984->put(NM(562), listed({TX(1165), Value(toStr(get(c2_41449, NM(49), SITE(49168))))})); t78984->put(NM(1897), listed({listed({TX(2863), glue({({ const Value t78986[] = {({ const Value t78987[] = {get(c2_41449, NM(135), SITE(49169))}; call(par_41285->v, undefined, t78987, uint32_t(1)); })}; call(sec7_41284->v, undefined, t78986, uint32_t(1)); }), TX(2729)})}), listed({TX(2894), glue({({ const Value t78988[] = {({ const Value t78989[] = {get(q2_41452, NM(956), SITE(49170))}; call(par_41285->v, undefined, t78989, uint32_t(1)); })}; call(sec7_41284->v, undefined, t78988, uint32_t(1)); }), TX(2729)})}), listed({TX(2895), Value(toStr(({ const Value t78990[] = {k_41450}; call(G.eveningsOf_4911, undefined, t78990, uint32_t(1)); })))}), listed({TX(2896), ({ const Value t78991[] = {({ const Value t78992[] = {k_41450}; call(G.partsOf2_4910, undefined, t78992, uint32_t(1)); })}; call(money2_41281->v, undefined, t78991, uint32_t(1)); })})})); Value{t78984}; });
}
// bark2 158268
Value f5242(Value s2_41734, Value id_41735, Value how_41736, Value m3_41737, Box* ctx_41669, Box* n3_41668, Value D10_41667) { Globals& G = *now_; if (missing(m3_41737)) m3_41737 = Value(object()); 
Value l_41738 = ({ Value t79697; t79697 = ({ const Value t79698 = element(G.BARKS_4932, id_41735); if (t79698.none()) goto L79696; element(t79698, how_41736); }); L79696: t79697; });
if (!truthy(l_41738)) {
return TX(2);
}
Value st4_41739 = get(s2_41734, NM(2047), SITE(49866)); Value x_41740 = ({ Obj* t79699 = object(4); copyInto(t79699, f5251(s2_41734, n3_41668, D10_41667)); t79699->put(NM(2061), ({ Value t79702 = ({ const Value t79700 = get(m3_41737, NM(4), SITE(49867)); truthy(t79700) ? t79700 : Value(0.0); }); add(t79702, ({ const Value t79701 = get(m3_41737, NM(198), SITE(49868)); truthy(t79701) ? t79701 : Value(0.0); })); })); t79699->put(NM(351), ({ const Value t79703 = get(m3_41737, NM(351), SITE(49869)); truthy(t79703) ? t79703 : Value(0.0); })); t79699->put(NM(1360), ({ const Value t79704 = get(m3_41737, NM(1360), SITE(49870)); !t79704.none() ? t79704 : Value(2.0); })); Value{t79699}; }); Value q2_41741 = (truthy(st4_41739) ? ({ const Value t79706 = get(st4_41739, NM(581), SITE(49871)); const Value t79707 = add(id_41735, how_41736); Value t79705 = element(t79706, t79707); if (!truthy(t79705)) { t79705 = Value(array()); put(t79706, t79707, t79705); } t79705; }) : Value(array())); Value can5_41742 = ({ const Value t79710 = ({ const Value t79708 = l_41738; ({ const Value t79709[] = {Value(function(w5243, "", 2, {}, 2))}; invoke(t79708, NM(16), SITE(49872), t79709, uint32_t(1)); }); }); ({ const Value t79711[] = {Value(function(w5244, "", 1, {l_41738, x_41740}, 2))}; invoke(t79710, NM(52), SITE(49873), t79711, uint32_t(1)); }); });
Value free4_41743 = ({ const Value t79712 = can5_41742; ({ const Value t79713[] = {Value(function(w5245, "", 1, {q2_41741}, 2))}; invoke(t79712, NM(52), SITE(49874), t79713, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_41743, SITE(49875)))) {
{
(void)({ const Value t79714 = q2_41741; ({ const Value t79715[] = {Value(0.0), Value((num(lengthOf(q2_41741, SITE(49876))) - 1.0))}; invoke(t79714, NM(333), SITE(49877), t79715, uint32_t(2)); }); });
(void)(free4_41743 = ({ const Value t79716 = can5_41742; ({ const Value t79717[] = {Value(function(w5246, "", 1, {q2_41741}, 2))}; invoke(t79716, NM(52), SITE(49878), t79717, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_41743, SITE(49879)))) {
(void)(free4_41743 = can5_41742);
}
}
}
Value own9_41744 = ({ const Value t79718 = free4_41743; ({ const Value t79719[] = {Value(function(w5247, "", 1, {l_41738}, 2))}; invoke(t79718, NM(52), SITE(49880), t79719, uint32_t(1)); }); }); Value k_41745 = (truthy(lengthOf(own9_41744, SITE(49888))) ? element(own9_41744, 0.0) : ({ Value t79726 = free4_41743; element(t79726, std::floor(({ Value t79725 = ({ const Value t79720[] = {({ const Value t79721 = get(s2_41734, NM(131), SITE(49881)); truthy(t79721) ? t79721 : Value(1.0); }), get(x_41740, NM(1365), SITE(49882)), get(get(s2_41734, NM(1977), SITE(49883)), NM(989), SITE(49884)), ({ Value t79724 = lengthOf(id_41735, SITE(49885)); add(t79724, ({ const Value t79722 = how_41736; ({ const Value t79723[] = {Value(0.0)}; invoke(t79722, NM(166), SITE(49886), t79723, uint32_t(1)); }); })); })}; call(G.hash_228, undefined, t79720, uint32_t(4)); }); (num(t79725) * num(lengthOf(free4_41743, SITE(49887)))); }))); }));
(void)({ const Value t79727 = q2_41741; ({ const Value t79728[] = {k_41745}; invoke(t79727, NM(2), SITE(49889), t79728, uint32_t(1)); }); });
return element(element(l_41738, k_41745), 0.0);
}
Value w5242(const Call& c) { (void)c; Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2]; return Value(f5242(c[0], c[1], c[2], c[3], ctx_41669, n3_41668, D10_41667)); }
// atThePump 158908
Value f5310(Value s2_41969, Value car3_41970) { Globals& G = *now_; 
Value now4_41971 = ({ const Value t80319[] = {s2_41969}; call(G.stamp2_5055, undefined, t80319, uint32_t(1)); }); Value about2_41972 = ({ const Value t80322 = ({ const Value t80320 = global(NM(50), SITE(50378)); ({ const Value t80321[] = {G.RIVALS_5005}; invoke(t80320, NM(458), SITE(50379), t80321, uint32_t(1)); }); }); ({ const Value t80323[] = {Value(function(w5311, "", 1, {s2_41969, now4_41971}, 2))}; invoke(t80322, NM(52), SITE(50380), t80323, uint32_t(1)); }); }); Value l_41973 = Value(array());
if ((((!truthy(get(car3_41970, NM(2015), SITE(50381))) && !truthy(get(s2_41969, NM(2088), SITE(50382)))) && !truthy(get(s2_41969, NM(2089), SITE(50383)))) && less(get(s2_41969, NM(2021), SITE(50384)), Value(0.0), 1))) {
{
Value id_41977 = ({ const Value t80324[] = {s2_41969, ({ const Value t80325 = about2_41972; ({ const Value t80326[] = {Value(function(w5312, "", 1, {s2_41969, now4_41971, car3_41970}, 2))}; invoke(t80325, NM(52), SITE(50385), t80326, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80324, uint32_t(2)); });
if (truthy(id_41977)) {
(void)({ const Value t80327 = l_41973; ({ const Value t80328[] = {made(SHAPE(806), {TX(3085), id_41977, f5351(s2_41969, id_41977, car3_41970)})}; invoke(t80327, NM(2), SITE(50386), t80328, uint32_t(1)); }); });
}
}
}
{
Value id_41980 = ({ const Value t80329[] = {s2_41969, ({ const Value t80330 = about2_41972; ({ const Value t80331[] = {Value(function(w5314, "", 1, {s2_41969}, 2))}; invoke(t80330, NM(52), SITE(50387), t80331, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80329, uint32_t(2)); });
if (truthy(id_41980)) {
(void)({ const Value t80332 = l_41973; ({ const Value t80333[] = {made(SHAPE(807), {TX(3086), id_41980})}; invoke(t80332, NM(2), SITE(50388), t80333, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_41969, NM(428), SITE(50389)), SITE(50390)), Value(2.0), 0)) {
{
Value j_41982 = f5304(s2_41969, undefined);
if (truthy(j_41982)) {
(void)({ const Value t80334 = l_41973; ({ const Value t80335[] = {made(SHAPE(808), {TX(3087), j_41982})}; invoke(t80334, NM(2), SITE(50391), t80335, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_41969, NM(1782), SITE(50392)), SITE(50393)), Value(7.0), 0)) {
{
Value i_41983 = ({ const Value t80336[] = {s2_41969, ({ const Value t80341 = ({ const Value t80339 = ({ const Value t80337 = global(NM(50), SITE(50394)); ({ const Value t80338[] = {G.CARS4_4952}; invoke(t80337, NM(458), SITE(50395), t80338, uint32_t(1)); }); }); ({ const Value t80340[] = {global(NM(1073), SITE(50396))}; invoke(t80339, NM(16), SITE(50397), t80340, uint32_t(1)); }); }); ({ const Value t80342[] = {Value(function(w5315, "", 1, {s2_41969}, 2))}; invoke(t80341, NM(52), SITE(50398), t80342, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80336, uint32_t(2)); }); Value c2_41984 = f5331(s2_41969, i_41983, undefined);
(void)({ const Value t80345 = ({ const Value t80343[] = {Value(({ double t80344 = (f5285(get(c2_41984, NM(957), SITE(50399))) * 0.97); Jmax(t80344, (num(get(c2_41984, NM(535), SITE(50400))) * 0.9)); }))}; call(G.round52_4942, undefined, t80343, uint32_t(1)); }); set(c2_41984, NM(535), t80345, SITE(50401)); t80345; });
(void)({ const Value t80346 = TX(3088); set(c2_41984, NM(2105), t80346, SITE(50402)); t80346; });
(void)({ const Value t80347 = TX(3089); set(c2_41984, NM(125), t80347, SITE(50403)); t80347; });
(void)({ const Value t80348 = add(now4_41971, Value(1.0)); set(c2_41984, NM(894), t80348, SITE(50404)); t80348; });
(void)({ const Value t80349 = l_41973; ({ const Value t80350[] = {made(SHAPE(809), {TX(3090), c2_41984})}; invoke(t80349, NM(2), SITE(50405), t80350, uint32_t(1)); }); });
}
}
if (less(({ const Value t80351 = get(car3_41970, NM(2036), SITE(50406)); truthy(t80351) ? t80351 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t80352 = l_41973; ({ const Value t80353[] = {made(SHAPE(166), {TX(3091)})}; invoke(t80352, NM(2), SITE(50407), t80353, uint32_t(1)); }); });
}
if (truthy(({ const Value t80358 = ({ const Value t80356 = ({ const Value t80354[] = {car3_41970}; call(G.hornOf_5069, undefined, t80354, uint32_t(1)); }); !truthy(t80356) ? t80356 : Value(less(get(({ const Value t80355[] = {get(car3_41970, NM(815), SITE(50408))}; call(G.hornAt_5068, undefined, t80355, uint32_t(1)); }), NM(496), SITE(50409)), Value(60.0), 3)); }); !truthy(t80358) ? t80358 : Value(!truthy(({ Value t80357 = get(s2_41969, NM(1990), SITE(50410)); element(t80357, add(TX(358), get(s2_41969, NM(411), SITE(50411)))); }))); }))) {
(void)({ const Value t80359 = l_41973; ({ const Value t80360[] = {made(SHAPE(166), {TX(3092)}), made(SHAPE(166), {TX(3092)})}; invoke(t80359, NM(2), SITE(50412), t80360, uint32_t(2)); }); });
}
Value q2_41974 = ({ const Value t80361[] = {s2_41969, l_41973}; call(G.pick4_4946, undefined, t80361, uint32_t(2)); });
if (!truthy(q2_41974)) {
return undefined;
}
Value r_41975 = ({ Value t80362 = G.RIVALS_5005; element(t80362, get(q2_41974, NM(49), SITE(50413))); });
(void)({ const Value t80377 = ({ Obj* t80363 = object(6); copyInto(t80363, q2_41974); t80363->put(NM(49), ({ const Value t80364 = get(q2_41974, NM(49), SITE(50414)); truthy(t80364) ? t80364 : null; })); t80363->put(NM(2002), ({ Value t80368 = made(SHAPE(810), {glue({({ Value t80366; t80366 = ({ const Value t80367 = r_41975; if (t80367.none()) goto L80365; get(t80367, NM(140), SITE(50415)); }); L80365: t80366; }), TX(3093)}), TX(3094), TX(3095), TX(3096), TX(3097), TX(3098)}); element(t80368, get(q2_41974, NM(158), SITE(50416))); })); t80363->put(NM(37), ({ const Value t80369 = made(SHAPE(810), {Value(function(w5316, "prace", 0, {r_41975, car3_41970, q2_41974}, 2)), Value(function(w5317, "ptip", 0, {r_41975}, 2)), Value(function(w5318, "pjob", 0, {q2_41974}, 2)), Value(function(w5319, "pcar", 0, {q2_41974}, 2)), Value(function(w5320, "phood", 0, {}, 2)), Value(function(w5321, "phorn", 0, {car3_41970}, 2))}); const Value t80370 = element(t80369, get(q2_41974, NM(158), SITE(50417))); call(t80370, t80369, nullptr, uint32_t(0)); })); t80363->put(NM(120), ({ Value t80375 = made(SHAPE(810), {listed({TX(3099), TX(3100)}), listed({TX(3101), glue({TX(3102), ({ const Value t80371[] = {({ Value t80373; t80373 = ({ const Value t80374 = r_41975; if (t80374.none()) goto L80372; get(t80374, NM(140), SITE(50418)); }); L80372: t80373; })}; call(G.short_5101, undefined, t80371, uint32_t(1)); }), TX(3103)})}), listed({TX(3104), TX(3105)}), listed({TX(3106), TX(3107)}), listed({TX(3108), TX(3109)}), listed({TX(3110), TX(3111)})}); element(t80375, get(q2_41974, NM(158), SITE(50419))); })); t80363->put(NM(121), ({ Value t80376 = made(SHAPE(810), {listed({TX(3112), TX(3113)}), listed({TX(3114), TX(3113)}), listed({TX(3115), TX(3113)}), listed({TX(3116), TX(3113)}), listed({TX(3116), TX(3117)}), listed({TX(3118), TX(3113)})}); element(t80376, get(q2_41974, NM(158), SITE(50420))); })); Value{t80363}; }); set(s2_41969, NM(798), t80377, SITE(50421)); t80377; });
return undefined;
}
// function 159104
Value w5335(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42056 = c.fn->held_()[0];  Value l_42064 = c[0]; 
return ({ const Value t80695[] = {i_42056, l_42064}; call(G.sellsFor_5110, undefined, t80695, uint32_t(2)); });
}
// function 160309
Value w5381(const Call& c) { (void)c;   const Value out10_42220 = c.fn->held_()[0];  Value g_42221 = c[0]; Value k_42222 = c[1]; 
return ({ const Value t81211 = out10_42220; ({ const Value t81212[] = {add(TX(3329), k_42222)}; invoke(t81211, NM(2), SITE(51176), t81212, uint32_t(1)); }); });
}
// function 162823
Value w5599(const Call& c) { (void)c;     Value q2_42969 = c[0]; 
return Value((num(element(({ const Value t83866 = q2_42969; ({ const Value t83867[] = {TX(1)}; invoke(t83866, NM(20), SITE(53631), t83867, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 163577
Value w5665(const Call& c) { (void)c;     Value p2_43242 = c[0]; 
(void)({ const Value t84411 = p2_43242; ({ const Value t84412[] = {TX(4014), TX(4015)}; invoke(t84411, NM(232), SITE(53971), t84412, uint32_t(2)); }); });
{ double n3_43243 = 0.0;
for (; (n3_43243 < 11.0); (n3_43243 = (n3_43243 + 1.0))) {
(void)({ const Value t84414 = p2_43242; ({ const Value t84415[] = {listed({listed({Value((0.15 + (n3_43243 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_43243 * 0.3))), Value(0.33)})}), TX(4016), Value(0.01)}; invoke(t84414, NM(198), SITE(53972), t84415, uint32_t(3)); }); });
} }
(void)({ const Value t84416 = p2_43242; ({ const Value t84417[] = {Value(2.7), Value(0.18), Value(0.1), TX(4017), Value(0.0)}; invoke(t84416, NM(137), SITE(53973), t84417, uint32_t(5)); }); });
(void)({ const Value t84418 = p2_43242; ({ const Value t84419[] = {Value(2.7), Value(0.18), Value(0.06), TX(2491), Value(0.0)}; invoke(t84418, NM(137), SITE(53974), t84419, uint32_t(5)); }); });
(void)({ const Value t84420 = p2_43242; ({ const Value t84421[] = {Value(2.7), Value(0.18), Value(0.025), TX(4018), Value(0.0)}; invoke(t84420, NM(137), SITE(53975), t84421, uint32_t(5)); }); });
return undefined;
}
// function 163753
Value w5690(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43314 = c[0]; 
(void)({ const Value t84624 = p2_43314; ({ const Value t84625[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_5291 - 0.74)), ({ const Value t84626 = p2_43314; ({ const Value t84627[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4089)}), listed({Value(0.35), TX(4090)}), listed({Value(1.0), TX(4091)})}; invoke(t84626, NM(251), SITE(54072), t84627, uint32_t(7)); }); }), Value(0.0)}; invoke(t84624, NM(152), SITE(54073), t84625, uint32_t(6)); }); });
for (Walk t84628(listed({Value(1.5), Value(2.4)})); t84628.next();) { Value y_43315 = t84628.now();
(void)({ const Value t84629 = p2_43314; ({ const Value t84630[] = {Value((-0.075)), y_43315, Value(0.15), Value(0.04), TX(4092)}; invoke(t84629, NM(152), SITE(54074), t84630, uint32_t(5)); }); });
}
(void)({ const Value t84631 = p2_43314; ({ const Value t84632[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1687)}; invoke(t84631, NM(152), SITE(54075), t84632, uint32_t(5)); }); });
return undefined;
}
// garden2 163866
Value f5696(Value p_43323, double w_43324, double h4_43325, Value s2_43326, Value t_43327) { Globals& G = *now_; 
Value d_43328 = ({ const Value t84651[] = {({ const Value t84652 = get(s2_43326, NM(127), SITE(54082)); !t84652.none() ? t84652 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t84651, uint32_t(1)); }); Value wet7_43329 = ({ const Value t84653 = get(s2_43326, NM(508), SITE(54083)); truthy(t84653) ? t84653 : Value(0.0); }); Value up6_43331 = ({ const Value t84654[] = {({ const Value t84655[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_43328}; call(G.mixc15_5326, undefined, t84655, uint32_t(3)); }), ({ const Value t84656 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t84657[] = {Value(function(w5699, "", 1, {d_43328}, 2))}; invoke(t84656, NM(16), SITE(54084), t84657, uint32_t(1)); }); }), Value((truthy(wet7_43329) ? 0.7 : 0.0))}; call(G.mixc15_5326, undefined, t84654, uint32_t(3)); }); Value lo_43332 = ({ const Value t84658[] = {({ const Value t84659[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_43328}; call(G.mixc15_5326, undefined, t84659, uint32_t(3)); }), ({ const Value t84660 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t84661[] = {Value(function(w5700, "", 1, {d_43328}, 2))}; invoke(t84660, NM(16), SITE(54085), t84661, uint32_t(1)); }); }), Value((truthy(wet7_43329) ? 0.7 : 0.0))}; call(G.mixc15_5326, undefined, t84658, uint32_t(3)); }); Value z_43333 = get(s2_43326, NM(1370), SITE(54086));
(void)({ const Value t84662 = p_43323; ({ const Value t84663[] = {Value(0.0), Value(0.0), Value(w_43324), Value(h4_43325), Value(function(w5701, "", 1, {Value(w_43324), Value(h4_43325), lo_43332, up6_43331, wet7_43329, z_43333, t_43327, s2_43326, d_43328}, 2))}; invoke(t84662, NM(305), SITE(54087), t84663, uint32_t(5)); }); });
for (Walk t84664(listed({Value(1.0), Value(2.0)})); t84664.next();) { Value a2_43361 = t84664.now();
(void)({ const Value t84665 = p_43323; ({ const Value t84666[] = {Value((((w_43324 * num(a2_43361)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_43325), TX(4073), Value(0.0)}; invoke(t84665, NM(152), SITE(54088), t84666, uint32_t(6)); }); });
}
for (Walk t84667(listed({Value(1.0), Value(2.0), Value(3.0)})); t84667.next();) { Value b_43362 = t84667.now();
(void)({ const Value t84668 = p_43323; ({ const Value t84669[] = {Value(0.0), Value(({ double t84670 = ((h4_43325 * num(b_43362)) / 4.0); (t84670 - (equal(b_43362, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_43324), Value((equal(b_43362, Value(2.0)) ? 0.04 : 0.022)), TX(4073), Value(0.0)}; invoke(t84668, NM(152), SITE(54089), t84669, uint32_t(6)); }); });
}
(void)({ const Value t84671 = p_43323; ({ const Value t84672[] = {listed({listed({Value(0.05), Value((h4_43325 * 0.95))}), listed({Value(0.16), Value((h4_43325 * 0.6))})}), TX(4100), Value(0.04)}; invoke(t84671, NM(198), SITE(54090), t84672, uint32_t(3)); }); });
return undefined;
}
// function 165248
Value w5789(const Call& c) { (void)c;     Value p3_43689 = c[0]; 
(void)({ const Value t85810 = p3_43689; ({ const Value t85811[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4271), Value(1.0), Value(0.02)}; invoke(t85810, NM(152), SITE(54693), t85811, uint32_t(7)); }); });
(void)({ const Value t85812 = p3_43689; ({ const Value t85813[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(233), Value(1.0), Value(0.02)}; invoke(t85812, NM(152), SITE(54694), t85813, uint32_t(7)); }); });
{ double n3_43690 = 0.0;
for (; (n3_43690 < 4.0); (n3_43690 = (n3_43690 + 1.0))) {
(void)({ const Value t85815 = p3_43689; ({ const Value t85816[] = {Value((0.06 + (n3_43690 * 0.06))), Value(0.06), Value(0.014), TX(1712), Value(0.0)}; invoke(t85815, NM(137), SITE(54695), t85816, uint32_t(5)); }); });
} }
return undefined;
}
// x 166777
double f5948(Value t_44112) { Globals& G = *now_; 
return ((-9.0) * ({ double t86850 = (1.0 - (num(({ const Value t86848[] = {Value(Jmin(1.0, (num(t_44112) / 4.0)))}; call(G.ease17_5422, undefined, t86848, uint32_t(1)); })) * 0.2)); (t86850 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t86849[] = {Value((num(t_44112) / 4.0))}; call(G.clamp40_5421, undefined, t86849, uint32_t(1)); }))), 2.0)))); }));
}
// at 166793
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44128 = num(c.fn->held_()[0]); const double t1_44129 = num(c.fn->held_()[1]); const Value X_44127 = c.fn->held_()[2]; const Value d_44124 = c.fn->held_()[3]; const Value G17_44126 = c.fn->held_()[4]; const double x02_44131 = num(c.fn->held_()[5]);  Value t_44134 = c[0]; 
bool run9_44135 = less(t_44134, Value(0.6), 1); Value u_44136 = ({ const Value t86869[] = {Value(((num(t_44134) - t0_44128) / (t1_44129 - t0_44128)))}; call(G.clamp40_5421, undefined, t86869, uint32_t(1)); }); double f3_44137 = (num(u_44136) * num(u_44136)); double sag_44138 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t86870[] = {Value((((num(t_44134) - t0_44128) + 0.5) / 0.4))}; call(G.clamp40_5421, undefined, t86870, uint32_t(1)); }))), 3.0)))); double up6_44139 = ({ Value t86875 = ({ const Value t86871[] = {Value(sag_44138), Value(G.UP_5449), ({ const Value t86872[] = {t_44134, Value(t0_44128), Value((t0_44128 + 0.5))}; call(G.S19_5425, undefined, t86872, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86871, uint32_t(3)); }); (num(t86875) - ({ double t86874 = ({ double t86873 = (0.012 * std::sin(((num(t_44134) - t0_44128) * 9.0))); (t86873 * std::exp(((-Jmax(0.0, (num(t_44134) - t0_44128))) * 1.8))); }); (t86874 * (less(t_44134, Value(t0_44128), 1) ? 1.0 : 0.0)); })); }); double j_44140 = (run9_44135 ? (0.013 * std::sin((num(t_44134) * 31.0))) : 0.0); Value y_44141 = ({ Value t86876 = listed({listed({Value(0.0), X_44127, TX(807)}), listed({Value((t0_44128 + 0.2)), X_44127, TX(983)}), listed({Value(9.0), X_44127, TX(65)}), listed({Value(10.4), X_44127, TX(1044)})}); f5622(t_44134, TX(2925), t86876, made(SHAPE(209), {Value((-1.0))})); }); Value z_44142 = ({ Value t86877 = listed({listed({Value(0.0), add(X_44127, Value(0.85)), TX(997)}), listed({Value((t0_44128 + 0.4)), add(X_44127, Value(0.85)), TX(725)}), listed({Value(9.0), add(X_44127, Value(0.85)), TX(807)})}); f5622(t_44134, TX(2821), t86877, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(953), {made(SHAPE(954), {Value(run9_44135), Value(up6_44139), Value((less(t_44134, Value(t0_44128), 0) ? j_44140 : 0.0))}), listed({z_44142, y_44141}), (less(t_44134, Value(t0_44128), 0) ? listed({({ const Value t86878[] = {d_44124, G17_44126, Value(sag_44138), Value(0.0), Value(j_44140), made(SHAPE(955), {Value(run9_44135), t_44134, Value(less(t_44134, Value((t0_44128 - 0.5)), 1))})}; call(G.ghost_5450, undefined, t86878, uint32_t(6)); })}) : listed({({ const Value t86879[] = {d_44124, G17_44126, Value(up6_44139), Value(0.0), Value(0.0), made(SHAPE(945), {Value(1.0)})}; call(G.ghost_5450, undefined, t86879, uint32_t(6)); })})), (less(t_44134, Value(t0_44128), 0) ? Value(array()) : listed({Value(function(w5957, "", 1, {u_44136, G17_44126, Value(x02_44131), Value(f3_44137), Value(run9_44135), t_44134, Value(j_44140)}, 2))})), made(SHAPE(956), {Value(Jmin(num(t_44134), 5.0)), ({ const Value t86880[] = {t_44134, Value(6.0), Value(8.0)}; call(G.S19_5425, undefined, t86880, uint32_t(3)); })}), Value(function(w5959, "fx", 2, {Value(run9_44135), G17_44126, d_44124, t_44134, Value(t1_44129), Value(x02_44131)}, 2))});
}
// function 167000
Value w6028(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44342 = c[0]; 
(void)({ const Value t87264[] = {p2_44342, Value(0.46)}; call(G.packed_1770, undefined, t87264, uint32_t(2)); });
(void)({ const Value t87265 = p2_44342; ({ const Value t87266[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4493), Value(0.0)}; invoke(t87265, NM(236), SITE(55575), t87266, uint32_t(3)); }); });
(void)({ const Value t87267 = p2_44342; ({ const Value t87268[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4494), Value(0.05)}; invoke(t87267, NM(198), SITE(55576), t87268, uint32_t(3)); }); });
return undefined;
}
// function 167020
Value w6035(const Call& c) { (void)c;   const Value c2_44354 = c.fn->held_()[0];  Value q2_44359 = c[0]; 
return Value(({ Value t87358 = get(q2_44359, NM(49), SITE(55623)); equal(t87358, ({ Value t87356; t87356 = ({ const Value t87357 = c2_44354; if (t87357.none()) goto L87355; get(t87357, NM(49), SITE(55624)); }); L87355: t87356; })); }));
}
// function 167198
Value w6058(const Call& c) { (void)c;   const Value wx_44488 = c.fn->held_()[0];  Value p3_44506 = c[0]; 
(void)({ const Value t87579 = p3_44506; ({ const Value t87580[] = {wx_44488, Value(1.12), Value(0.8), Value(0.82), ({ const Value t87581 = p3_44506; ({ const Value t87582[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4532)}), listed({Value(1.0), TX(4533)})}; invoke(t87581, NM(251), SITE(55795), t87582, uint32_t(6)); }); }), Value(0.0)}; invoke(t87579, NM(152), SITE(55796), t87580, uint32_t(6)); }); });
return undefined;
}
// function 167315
Value w6080(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44571 = c.fn->held_()[0]; const Value n3_44572 = c.fn->held_()[1]; const Value c2_44570 = c.fn->held_()[2];  Value p3_44593 = c[0]; 
return ({ const Value t87752[] = {p3_44593, get(G17_44571, NM(135), SITE(55876)), n3_44572, Value(0.4), get(c2_44570, NM(1049), SITE(55877))}; call(G.wheel4_1692, undefined, t87752, uint32_t(5)); });
}
// function 167456
Value w6120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44732 = c[0]; 
return ({ const Value t87972[] = {p2_44732}; call(G.silencer_1708, undefined, t87972, uint32_t(1)); });
}
// fx 167507
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_44767 = c.fn->held_()[0]; const double wx_44763 = num(c.fn->held_()[1]); const double wy_44764 = num(c.fn->held_()[2]); const Value t_44766 = c.fn->held_()[3];  Value x_44770 = c[0]; Value V4_44771 = c[1]; Value X_44772 = c[2]; 
if (truthy(arc2_44767)) {
(void)({ const Value t88042[] = {x_44770, ({ const Value t88043[] = {Value(wx_44763)}; call(X_44772, undefined, t88043, uint32_t(1)); }), Value(({ Value t88044 = get(V4_44771, NM(8), SITE(56025)); (num(t88044) - (wy_44764 * num(get(V4_44771, NM(158), SITE(56026))))); })), get(V4_44771, NM(158), SITE(56027)), t_44766, Value(22.0), Value(0.7)}; call(G.sparks2_5245, undefined, t88042, uint32_t(7)); });
}
return undefined;
}
// function 170062
Value w6195(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45062 = c.fn->held_()[0]; const Value d_45057 = c.fn->held_()[1];  Value p_45080 = c[0]; 
return ({ const Value t88590[] = {p_45080, f3_45062, get(d_45057, NM(250), SITE(56416))}; call(G.tread2_5574, undefined, t88590, uint32_t(3)); });
}
// function 170170
Value w6217(const Call& c) { (void)c;   const Value n3_45175 = c.fn->held_()[0];  Value l2_45180 = c[0]; 
return Value(!truthy(({ const Value t88812 = get(n3_45175, NM(1782), SITE(56590)); ({ const Value t88813[] = {Value(function(w6218, "", 1, {l2_45180}, 2))}; invoke(t88812, NM(55), SITE(56591), t88813, uint32_t(1)); }); })));
}
// DAWN 176058
Value f6305(double go4_45536) { 
return made(SHAPE(1083), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_45536 == 1.0) ? listed({listed({Value(0.3), TX(1185), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4767), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4767), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4768), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4769), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6306, "back", 3, {}, 2)), Value(function(w6307, "live", 3, {Value(go4_45536)}, 2))});
}
// setRival 178529
Value f6334() { Globals& G = *now_; 
Value b_45608 = ({ const Value t89822[] = {get(G.S36_5921, NM(135), SITE(57508))}; call(G.best_5951, undefined, t89822, uint32_t(1)); }); Value c2_45609 = ({ Value t89823 = G.cars5_5899; element(t89823, get(G.S36_5921, NM(135), SITE(57509))); }); Value tr_45610 = ({ const Value t89824[] = {get(G.S36_5921, NM(135), SITE(57510))}; call(G.track2_5926, undefined, t89824, uint32_t(1)); }); Value mine5_45611 = ({ const Value t89826 = ({ const bool t89825 = equal(get(G.S36_5921, NM(1808), SITE(57511)), TX(4791)); !t89825 ? Value(t89825) : b_45608; }); !truthy(t89826) ? t89826 : get(G.venue_6168, NM(365), SITE(57512)); });
(void)({ const Value t89827 = null; set(G.S36_5921, NM(2398), t89827, SITE(57513)); t89827; });
if ((!equal(get(G.S36_5921, NM(1047), SITE(57514)), TX(38)) || equal(get(G.S36_5921, NM(1808), SITE(57515)), TX(3279)))) {
{
(void)({ const Value t89828 = G.host3_5902; ({ const Value t89829[] = {TX(2847), made(SHAPE(1104), {Value((-1.0))})}; invoke(t89828, NM(2374), SITE(57516), t89829, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5921, NM(1834), SITE(57517)))) {
{
Value r_45617 = ({ Value t89832 = G.S36_5921; ({ const Value t89831 = ({ const Value t89830 = G.runs4_6175; invoke(t89830, NM(1808), SITE(57518), nullptr, uint32_t(0)); }); set(t89832, NM(2398), t89831, SITE(57519)); t89831; }); });
if (truthy(r_45617)) {
{
(void)({ const Value t89834 = ({ const Value t89833[] = {get(r_45617, NM(135), SITE(57520))}; call(G.shape10_4630, undefined, t89833, uint32_t(1)); }); set(r_45617, NM(56), t89834, SITE(57521)); t89834; });
(void)({ const Value t89837 = ({ const Value t89835[] = {get(r_45617, NM(56), SITE(57522)), ({ const Value t89836[] = {get(r_45617, NM(64), SITE(57523))}; call(G.idOf_1453, undefined, t89836, uint32_t(1)); }), null}; call(G.other_1456, undefined, t89835, uint32_t(3)); }); set(r_45617, NM(1049), t89837, SITE(57524)); t89837; });
}
}
(void)({ const Value t89838 = G.host3_5902; ({ const Value t89839[] = {TX(2847), (truthy(r_45617) ? get(r_45617, NM(2374), SITE(57525)) : made(SHAPE(1104), {Value((-1.0))}))}; invoke(t89838, NM(2374), SITE(57526), t89839, uint32_t(2)); }); });
return undefined;
}
}
Value g_45612 = (truthy(mine5_45611) ? f5071(get(b_45608, NM(1010), SITE(57527)), MISSING) : ({ const Value t89840 = G.venue_6168; ({ const Value t89841[] = {({ const Value t89842[] = {f5071(get(c2_45609, NM(1010), SITE(57528)), MISSING), ({ Value t89843 = G.SKILL_5954; element(t89843, get(G.S36_5921, NM(2399), SITE(57529))); })}; call(G.paced_5955, undefined, t89842, uint32_t(2)); }), get(G.S36_5921, NM(135), SITE(57530))}; invoke(t89840, NM(975), SITE(57531), t89841, uint32_t(2)); }); })); Value car3_45613 = f6314(get(G.S36_5921, NM(135), SITE(57532)), TX(38)); Value own9_45614 = (truthy(mine5_45611) ? car3_45613 : ({ Obj* t89844 = object(3); copyInto(t89844, car3_45613); t89844->put(NM(1926), get(get(c2_45609, NM(1196), SITE(57533)), NM(1926), SITE(57534))); t89844->put(NM(2362), get(c2_45609, NM(2362), SITE(57535))); Value{t89844}; })); Value pos_45615 = ({ Value t89846 = get(tr_45610, NM(1753), SITE(57536)); f5076(g_45612, t89846, ({ Value t89845 = get(tr_45610, NM(1753), SITE(57537)); add(t89845, get(tr_45610, NM(1924), SITE(57538))); })); }); Value v_45616 = (truthy(({ const Value t89849 = mine5_45611; !truthy(t89849) ? t89849 : get(b_45608, NM(0), SITE(57544)); })) ? made(SHAPE(724), {get(b_45608, NM(0), SITE(57539)), get(b_45608, NM(1927), SITE(57540))}) : ({ Value t89847 = get(own9_45614, NM(2362), SITE(57541)); Value t89848 = get(c2_45609, NM(2400), SITE(57542)); f5078(own9_45614, t89847, t89848, pos_45615, get(tr_45610, NM(1753), SITE(57543))); }));
(void)({ Value t89853 = G.S36_5921; ({ const Value t89852 = made(SHAPE(1105), {(truthy(mine5_45611) ? TX(4792) : TX(4793)), pos_45615, ({ const Value t89850[] = {get(G.S36_5921, NM(135), SITE(57545))}; call(G.shape10_4630, undefined, t89850, uint32_t(1)); }), ({ const Value t89851[] = {pos_45615, get(tr_45610, NM(1753), SITE(57546))}; call(G.crossing_4689, undefined, t89851, uint32_t(2)); })}); set(t89853, NM(2398), t89852, SITE(57547)); t89852; }); });
(void)({ const Value t89854 = G.host3_5902; ({ const Value t89855[] = {TX(2847), made(SHAPE(1106), {get(G.S36_5921, NM(135), SITE(57548)), ({ Value t89858 = get(own9_45614, NM(1925), SITE(57549)); add(t89858, Value(({ Value t89857 = get(c2_45609, NM(2400), SITE(57550)); (num(t89857) * ({ Value t89856 = get(own9_45614, NM(1906), SITE(57551)); (num(t89856) - num(get(own9_45614, NM(1925), SITE(57552)))); })); }))); }), pos_45615, get(v_45616, NM(0), SITE(57553)), get(v_45616, NM(1927), SITE(57554))})}; invoke(t89854, NM(2374), SITE(57555), t89855, uint32_t(2)); }); });
return undefined;
}
// querySelector 11
Value w6412(const Call& c) { (void)c;      
return null;
}
// num 76
Value w6433(const Call& c) { (void)c; Value self = c.self;    Value kind3_45888 = c[0]; Value v_45889 = c[1]; Value t91473 = c[2]; if (t91473.undef()) t91473 = Value(0.0); Value d_45890 = t91473; 
return ({ const Value t91480 = ({ const Value t91476 = ({ const Value t91474 = self; ({ const Value t91475[] = {kind3_45888, v_45889}; invoke(t91474, NM(317), SITE(59348), t91475, uint32_t(2)); }); }); ({ const Value t91477[] = {({ const Value t91478 = self; ({ const Value t91479[] = {kind3_45888, d_45890}; invoke(t91478, NM(2494), SITE(59349), t91479, uint32_t(2)); }); })}; invoke(t91476, NM(189), SITE(59350), t91477, uint32_t(1)); }); }); ({ const Value t91481[] = {regex(TX(5076), ""), TX(2)}; invoke(t91480, NM(1561), SITE(59351), t91481, uint32_t(2)); }); });
}
// fit 323
Value w6455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_45945 = ({ const Value t91716 = get(self, NM(339), SITE(59578)); invoke(t91716, NM(11), SITE(59579), nullptr, uint32_t(0)); }); double d_45946 = ({ Value t91718 = (truthy(get(self, NM(500), SITE(59582))) ? get(get(self, NM(500), SITE(59580)), NM(3), SITE(59581)) : Value(3.0)); Jmin(num(t91718), num(({ const Value t91717 = global(NM(1141), SITE(59583)); truthy(t91717) ? t91717 : Value(1.0); }))); }); double w_45947 = Jround(num(get(r_45945, NM(27), SITE(59584)))); double h4_45948 = Jround(num(get(r_45945, NM(40), SITE(59585))));
if ((!truthy(w_45947) || !truthy(h4_45948))) {
{
(void)({ const double t91720 = ({ const double t91719 = 0.0; set(self, NM(197), Value(t91719), SITE(59586)); t91719; }); set(self, NM(4), Value(t91720), SITE(59587)); t91720; });
return undefined;
}
}
if (((equal(Value(w_45947), get(self, NM(4), SITE(59588))) && equal(Value(h4_45948), get(self, NM(197), SITE(59589)))) && equal(Value(d_45946), get(self, NM(232), SITE(59590))))) {
return undefined;
}
(void)({ const double t91721 = w_45947; set(self, NM(4), Value(t91721), SITE(59591)); t91721; });
(void)({ const double t91722 = h4_45948; set(self, NM(197), Value(t91722), SITE(59592)); t91722; });
(void)({ const double t91723 = d_45946; set(self, NM(232), Value(t91723), SITE(59593)); t91723; });
(void)({ const bool t91724 = true; set(self, NM(2417), Value(t91724), SITE(59594)); t91724; });
(void)({ Value t91726; t91726 = ({ const Value t91727 = self; const Value t91728 = get(t91727, NM(2515), SITE(59595)); if (t91728.none()) goto L91725; call(t91728, t91727, nullptr, uint32_t(0)); }); L91725: t91726; });
return undefined;
}
// function 505
Value w6475(const Call& c) { Globals& G = *now_; (void)c;     const Value t91919 = listOf(c[0]); Value n3_46016 = element(t91919, 0.0); Value l_46017 = element(t91919, 1.0); 
return listed({n3_46016, ({ const Value t91920 = l_46017; ({ const Value t91921[] = {G.read_54}; invoke(t91920, NM(16), SITE(59802), t91921, uint32_t(1)); }); })});
}
// function 893
Value w6535(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_46254 = num(c.fn->held_()[0]); const Value x_46251 = c.fn->held_()[1]; const double cnt_46258 = num(c.fn->held_()[2]); const double W9_46257 = num(c.fn->held_()[3]); const double dx_46259 = num(c.fn->held_()[4]); const Value t_46250 = c.fn->held_()[5]; const Value w_46252 = c.fn->held_()[6];  const Value t92426 = listOf(c[0]); Value k_46264 = element(t92426, 0.0); Value top3_46265 = element(t92426, 2.0); Value col_46266 = element(t92426, 3.0); Value low9_46267 = element(t92426, 4.0); Value mul_46268 = element(t92426, 5.0); Value unit3_46269 = element(t92426, 6.0); Value t92427 = element(t92426, 7.0); if (t92427.undef()) t92427 = Value(0.0); Value plus2_46270 = t92427; Value dec_46271 = element(t92426, 8.0); Value q2_46272 = c[1]; 
double y02_46273 = ((num(add(q2_46272, Value(1.0))) * lh_46254) - 4.0); double H6_46274 = (lh_46254 - 9.0); Value B13_46275 = element(get(self, NM(2534), SITE(60296)), k_46264);
(void)({ const Value t92428 = col_46266; set(x_46251, NM(173), t92428, SITE(60297)); t92428; });
(void)({ const double t92429 = 1.5; set(x_46251, NM(177), Value(t92429), SITE(60298)); t92429; });
(void)({ const Value t92430 = TX(86); set(x_46251, NM(171), t92430, SITE(60299)); t92430; });
(void)({ const Value t92431 = x_46251; invoke(t92431, NM(174), SITE(60300), nullptr, uint32_t(0)); });
{ double j_46278 = 0.0;
for (; (j_46278 < cnt_46258); (j_46278 = (j_46278 + 1.0))) {
{
Value v2_46279 = element(B13_46275, ({ double t92434 = ({ double t92433 = (num(get(self, NM(135), SITE(60301))) - cnt_46258); (t92433 + j_46278); }); Jmod(t92434, num(get(self, NM(140), SITE(60302)))); })); double px3_46280 = (W9_46257 - (((cnt_46258 - 1.0) - j_46278) * dx_46259)); double py2_46281 = (y02_46273 - (num(({ const Value t92435[] = {Value(({ double t92436 = (num(v2_46279) - num(low9_46267)); (t92436 / (num(top3_46265) - num(low9_46267))); }))}; call(G.clamp_34, undefined, t92435, uint32_t(1)); })) * H6_46274));
if (truthy(j_46278)) { (void)({ const Value t92437 = x_46251; ({ const Value t92438[] = {Value(px3_46280), Value(py2_46281)}; invoke(t92437, NM(180), SITE(60303), t92438, uint32_t(2)); }); });
 } else { (void)({ const Value t92439 = x_46251; ({ const Value t92440[] = {Value(px3_46280), Value(py2_46281)}; invoke(t92439, NM(181), SITE(60304), t92440, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t92441 = x_46251; invoke(t92441, NM(178), SITE(60305), nullptr, uint32_t(0)); });
Value v_46276 = ({ const Value t92442 = element(t_46250, k_46264); !t92442.none() ? t92442 : Value(0.0); });
(void)({ const Value t92443 = col_46266; set(x_46251, NM(25), t92443, SITE(60306)); t92443; });
(void)({ const Value t92444 = x_46251; invoke(t92444, NM(174), SITE(60307), nullptr, uint32_t(0)); });
(void)({ const Value t92445 = x_46251; ({ const Value t92446[] = {Value(W9_46257), Value((y02_46273 - (num(({ const Value t92447[] = {Value(({ double t92448 = (num(v_46276) - num(low9_46267)); (t92448 / (num(top3_46265) - num(low9_46267))); }))}; call(G.clamp_34, undefined, t92447, uint32_t(1)); })) * H6_46274))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t92445, NM(190), SITE(60308), t92446, uint32_t(5)); }); });
(void)({ const Value t92449 = x_46251; invoke(t92449, NM(176), SITE(60309), nullptr, uint32_t(0)); });
Value D10_46277 = ({ const Value t92450 = dec_46271; !t92450.none() ? t92450 : Value((equal(k_46264, TX(1410)) ? 2.0 : 0.0)); });
(void)({ Value t92455 = ({ const Value t92451[] = {({ const Value t92452 = get(self, NM(789), SITE(60310)); ({ const Value t92453[] = {k_46264, add(Value((num(v_46276) * num(mul_46268))), plus2_46270), Value(((num(top3_46265) - num(low9_46267)) * num(mul_46268))), D10_46277}; invoke(t92452, NM(53), SITE(60311), t92453, uint32_t(4)); }); }), D10_46277}; call(G.fix_32, undefined, t92451, uint32_t(2)); }); double t92456 = (num(w_46252) - 2.0); double t92457 = ((num(q2_46272) * lh_46254) + Jmin((lh_46254 - 4.0), 32.0)); Value t92458 = ({ const Value t92454[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t92454, uint32_t(2)); }); f4(x_46251, t92455, Value(t92456), Value(t92457), t92458, get(G.C_30, NM(37), SITE(60312)), undefined); });
if ((lh_46254 > 52.0)) {
(void)({ const Value t92459[] = {x_46251, unit3_46269, Value((num(w_46252) - 2.0)), Value(((num(q2_46272) * lh_46254) + 45.0)), Value(11.0), get(G.C_30, NM(265), SITE(60313)), TX(9)}; call(G.label_52, undefined, t92459, uint32_t(7)); });
}
return undefined;
}
// live 1373
Value w6597(const Call& c) { (void)c;   const Value press3_46404 = c.fn->held_()[0]; const Value oilP2_46400 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value clamp54_46399 = c.fn->held_()[4]; const Value TALL9_46412 = c.fn->held_()[5]; const Value num22_46406 = c.fn->held_()[6]; const Value clk2_46397 = c.fn->held_()[7]; const Value TOP13_46419 = c.fn->held_()[8]; const Value bodyOf3_46409 = c.fn->held_()[9]; const Value U2_46408 = c.fn->held_()[10];  Value p_46596 = c[0]; Value S37_46597 = c[1]; Value D10_46598 = c[2]; Value v_46599 = c[3]; 
Value t_46600 = get(v_46599, NM(147), SITE(60771));
(void)({ const Value t93119 = listed({({ const Value t93115[] = {t_46600, D10_46598}; call(press3_46404, undefined, t93115, uint32_t(2)); }), ({ const Value t93116[] = {t_46600}; call(oilP2_46400, undefined, t93116, uint32_t(1)); }), ({ const Value t93117[] = {t_46600}; call(water5_46402, undefined, t93117, uint32_t(1)); }), ({ const Value t93118[] = {t_46600, D10_46598}; call(fuel2_46403, undefined, t93118, uint32_t(2)); })}); ({ const Value t93120[] = {Value(function(w6598, "", 2, {clamp54_46399, p_46596}, 2))}; invoke(t93119, NM(21), SITE(60772), t93120, uint32_t(1)); }); });
(void)({ const Value t93121 = p_46596; ({ const Value t93122[] = {get(v_46599, NM(35), SITE(60773)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t93123 = v_46599; ({ const Value t93124[] = {TX(4569), TX(5319)}; invoke(t93123, NM(254), SITE(60774), t93124, uint32_t(2)); }); }), ({ Obj* t93125 = object(2); copyInto(t93125, TALL9_46412); t93125->put(NM(2518), Value(20.0)); Value{t93125}; })}; invoke(t93121, NM(2565), SITE(60775), t93122, uint32_t(6)); }); });
(void)({ const Value t93126[] = {p_46596, get(v_46599, NM(927), SITE(60776)), Value(68.0), Value(37.0), Value(18.0), TX(4569), Value(40.0)}; call(num22_46406, undefined, t93126, uint32_t(7)); });
for (Walk t93127(listed({listed({Value(68.0), ({ const Value t93129[] = {Value(((-130.0) + (260.0 * num(f6571(v_46599, f6567(D10_46598, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93129, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t93130 = p_46596; ({ const Value t93131[] = {S37_46597, get(v_46599, NM(0), SITE(60777))}; invoke(t93130, NM(1411), SITE(60778), t93131, uint32_t(2)); }); })})})); t93127.next();) { const Value t93128 = listOf(t93127.now()); Value x_46604 = element(t93128, 0.0); Value w_46605 = element(t93128, 1.0);
{
(void)({ const Value t93132 = p_46596; ({ const Value t93133[] = {x_46604, Value((-12.0)), w_46605, TX(5252), Value(56.0), Value(4.0), TX(5320), Value(0.0)}; invoke(t93132, NM(579), SITE(60779), t93133, uint32_t(8)); }); });
(void)({ const Value t93134 = p_46596; ({ const Value t93135[] = {x_46604, Value((-12.0)), Value(10.0), TX(1591)}; invoke(t93134, NM(246), SITE(60780), t93135, uint32_t(4)); }); });
(void)({ const Value t93136 = p_46596; ({ const Value t93137[] = {x_46604, Value((-12.0)), Value(10.0), Value(1.0), TX(1730)}; invoke(t93136, NM(47), SITE(60781), t93137, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2521
Value w6682(const Call& c) { (void)c; Value self = c.self;  const Value water5_46402 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2];  Value p_47241 = c[0]; Value S37_47242 = c[1]; Value D10_47243 = c[2]; Value v_47244 = c[3]; 
Value t_47245 = get(v_47244, NM(147), SITE(61750)); Value N8_47246 = TX(5664); Value R02_47247 = TX(5665); Value off3_47248 = TX(5666); Value on13_47249 = listed({Value(!!truthy(get(t_47245, NM(2579), SITE(61751)))), ({ const Value t94808 = get(v_47244, NM(126), SITE(61752)); !truthy(t94808) ? t94808 : Value(less(({ const Value t94807 = get(t_47245, NM(2572), SITE(61753)); !t94807.none() ? t94807 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t94810 = get(v_47244, NM(126), SITE(61754)); !truthy(t94810) ? t94810 : Value(less(({ const Value t94809 = get(t_47245, NM(2538), SITE(61755)); truthy(t94809) ? t94809 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t94811 = get(self, NM(186), SITE(61756)); ({ const Value t94812[] = {Value(function(w6683, "", 2, {p_47241, v_47244, on13_47249}, 2))}; invoke(t94811, NM(21), SITE(61757), t94812, uint32_t(1)); }); });
(void)({ const Value t94813 = p_47241; ({ const Value t94814[] = {get(v_47244, NM(927), SITE(61758)), Value(110.0), Value(39.0), Value(21.0), R02_47247, off3_47248, made(SHAPE(1190), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t94813, NM(2573), SITE(61759), t94814, uint32_t(7)); }); });
(void)({ const Value t94815 = p_47241; ({ const Value t94816[] = {(truthy(get(v_47244, NM(126), SITE(61761))) ? Value(Jround(num(({ const Value t94817 = get(t_47245, NM(2434), SITE(61760)); !t94817.none() ? t94817 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_47247, off3_47248, made(SHAPE(1190), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t94815, NM(2573), SITE(61762), t94816, uint32_t(7)); }); });
(void)({ const Value t94818 = p_47241; ({ const Value t94819[] = {get(v_47244, NM(35), SITE(61763)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t94820 = v_47244; ({ const Value t94821[] = {R02_47247, TX(5667)}; invoke(t94820, NM(254), SITE(61764), t94821, uint32_t(2)); }); }), off3_47248, made(SHAPE(1191), {Value(20.0), Value(0.08)})}; invoke(t94818, NM(2573), SITE(61765), t94819, uint32_t(7)); }); });
(void)({ const Value t94822 = p_47241; ({ const Value t94823[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t94824[] = {t_47245}; call(water5_46402, undefined, t94824, uint32_t(1)); }), TX(5668)}; invoke(t94822, NM(2571), SITE(61766), t94823, uint32_t(7)); }); });
(void)({ const Value t94825 = p_47241; ({ const Value t94826[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t94827[] = {Value((num(({ const Value t94828 = get(t_47245, NM(2538), SITE(61767)); truthy(t94828) ? t94828 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp54_46399, undefined, t94827, uint32_t(3)); }), TX(5668)}; invoke(t94825, NM(2571), SITE(61768), t94826, uint32_t(7)); }); });
(void)({ const Value t94829 = p_47241; ({ const Value t94830[] = {Value((-120.0)), Value((-30.0)), ({ const Value t94831[] = {Value(((-60.0) + (240.0 * num(({ const Value t94832[] = {Value((num((truthy(get(v_47244, NM(126), SITE(61770))) ? ({ const Value t94833 = get(t_47245, NM(1978), SITE(61769)); truthy(t94833) ? t94833 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp54_46399, undefined, t94832, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94831, uint32_t(1)); }), TX(5223), Value(44.0), Value(4.0), N8_47246, Value(9.0)}; invoke(t94829, NM(579), SITE(61771), t94830, uint32_t(8)); }); });
(void)({ const Value t94834 = p_47241; ({ const Value t94835[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5669)}; invoke(t94834, NM(246), SITE(61772), t94835, uint32_t(4)); }); });
(void)({ const Value t94836 = p_47241; ({ const Value t94837[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5280)}; invoke(t94836, NM(47), SITE(61773), t94837, uint32_t(5)); }); });
(void)({ const Value t94838 = p_47241; ({ const Value t94839[] = {Value(76.0), Value(2.0), ({ const Value t94840 = p_47241; ({ const Value t94841[] = {S37_47242, get(v_47244, NM(0), SITE(61774))}; invoke(t94840, NM(1411), SITE(61775), t94841, uint32_t(2)); }); }), TX(5223), Value(76.0), Value(6.0), N8_47246, Value(15.0)}; invoke(t94838, NM(579), SITE(61776), t94839, uint32_t(8)); }); });
(void)({ const Value t94842 = p_47241; ({ const Value t94843[] = {Value(76.0), Value(2.0), Value(14.0), TX(5669)}; invoke(t94842, NM(246), SITE(61777), t94843, uint32_t(4)); }); });
(void)({ const Value t94844 = p_47241; ({ const Value t94845[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5280)}; invoke(t94844, NM(47), SITE(61778), t94845, uint32_t(5)); }); });
return undefined;
}
// function 2713
Value w6700(const Call& c) { (void)c;   const Value p_47350 = c.fn->held_()[0];  const Value t95139 = listOf(c[0]); Value c2_47363 = element(t95139, 0.0); Value on13_47364 = element(t95139, 1.0); Value i_47365 = c[1]; 
return ({ const Value t95140 = p_47350; ({ const Value t95141[] = {Value(((-21.0) + (num(i_47365) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_47364) ? c2_47363 : TX(5475))}; invoke(t95140, NM(107), SITE(61951), t95141, uint32_t(6)); }); });
}
// win 4162
Value w6789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47966 = restArgs(c, 0); 
if (!truthy(get(self, NM(2166), SITE(62658)))) {
(void)({ const Value t96314 = self; ({ Arr* t96315 = array(1); spread(t96315, q2_47966); const Value t96315r = invoke(t96314, NM(107), SITE(62659), t96315->a, uint32_t(t96315->n)); keep(t96315); t96315r; }); });
}
return undefined;
}
// lin 4194
Value w6792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_47980 = c[0]; Value y02_47981 = c[1]; Value x12_47982 = c[2]; Value y12_47983 = c[3]; Value s2_47984 = restArgs(c, 4); 
Value g_47985 = ({ const Value t96342 = get(self, NM(7), SITE(62677)); ({ const Value t96343[] = {x02_47980, y02_47981, x12_47982, y12_47983}; invoke(t96342, NM(280), SITE(62678), t96343, uint32_t(4)); }); });
(void)({ const Value t96344 = s2_47984; ({ const Value t96345[] = {Value(function(w6793, "", 2, {g_47985, s2_47984}, 2))}; invoke(t96344, NM(21), SITE(62679), t96345, uint32_t(1)); }); });
return g_47985;
}
// function 4196
Value w6793(const Call& c) { (void)c;   const Value g_47985 = c.fn->held_()[0]; const Value s2_47984 = c.fn->held_()[1];  Value c2_47986 = c[0]; Value i_47987 = c[1]; 
return ({ const Value t96346 = g_47985; ({ const Value t96347[] = {Value((num(i_47987) / (num(lengthOf(s2_47984, SITE(62680))) - 1.0))), c2_47986}; invoke(t96346, NM(43), SITE(62681), t96347, uint32_t(2)); }); });
}
// function 4208
Value w6797(const Call& c) { (void)c;   const Value g_47996 = c.fn->held_()[0];  Value s2_47997 = c[0]; 
return ({ const Value t96358 = g_47996; ({ Arr* t96359 = array(1); spread(t96359, s2_47997); const Value t96359r = invoke(t96358, NM(43), SITE(62691), t96359->a, uint32_t(t96359->n)); keep(t96359); t96359r; }); });
}
// small 4392
Value w6815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48128 = c[0]; Value py2_48129 = c[1]; Value r_48130 = c[2]; Value a0_48131 = c[3]; Value a1_48132 = c[4]; Value t96625 = c[5]; if (t96625.undef()) t96625 = Value(object()); Value o_48133 = t96625; 
Value n3_48134 = ({ const Value t96626 = get(o_48133, NM(140), SITE(62877)); truthy(t96626) ? t96626 : Value(4.0); });
(void)({ const Value t96627 = self; ({ const Value t96628[] = {px3_48128, py2_48129, r_48130, ({ const Value t96629 = get(o_48133, NM(221), SITE(62878)); truthy(t96629) ? t96629 : TX(5204); })}; invoke(t96627, NM(246), SITE(62879), t96628, uint32_t(4)); }); });
(void)({ const Value t96630 = self; ({ Arr* t96631 = array(4); t96631->push(px3_48128); t96631->push(py2_48129); t96631->push(Value((num(r_48130) - num(({ const Value t96632 = get(o_48133, NM(2569), SITE(62880)); truthy(t96632) ? t96632 : Value(1.6); }))))); spread(t96631, ({ const Value t96633 = get(o_48133, NM(674), SITE(62881)); truthy(t96633) ? t96633 : listed({TX(5225), TX(5213)}); })); const Value t96631r = invoke(t96630, NM(712), SITE(62882), t96631->a, uint32_t(t96631->n)); keep(t96631); t96631r; }); });
{ double i_48135 = 0.0;
for (; less(Value(i_48135), n3_48134, 2); (i_48135 = (i_48135 + 1.0))) {
{
Value a2_48136 = ({ const Value t96635[] = {({ const Value t96636[] = {a0_48131, a1_48132, Value((i_48135 / num(n3_48134)))}; call(G.mix_102, undefined, t96636, uint32_t(3)); })}; call(G.clk_101, undefined, t96635, uint32_t(1)); }); double c2_48137 = std::cos(num(a2_48136)); double s2_48138 = std::sin(num(a2_48136)); double R4_48139 = ({ double t96638 = (num(r_48130) - num(({ const Value t96637 = get(o_48133, NM(2569), SITE(62883)); truthy(t96637) ? t96637 : Value(1.6); }))); (t96638 - (num(r_48130) * 0.07)); });
(void)({ const Value t96639 = self; ({ const Value t96640[] = {(truthy(({ const Value t96644 = get(o_48133, NM(82), SITE(62886)); !truthy(t96644) ? t96644 : Value(({ double t96643 = i_48135; (t96643 >= (num(n3_48134) - num(({ const Value t96642 = get(o_48133, NM(2592), SITE(62887)); !t96642.none() ? t96642 : Value(1.0); })))); })); })) ? get(o_48133, NM(82), SITE(62884)) : ({ const Value t96641 = get(o_48133, NM(254), SITE(62885)); truthy(t96641) ? t96641 : TX(5825); })), Value((truthy(Jmod(i_48135, 2.0)) ? (num(r_48130) * 0.035) : (num(r_48130) * 0.06))), add(px3_48128, Value((c2_48137 * R4_48139))), add(py2_48129, Value((s2_48138 * R4_48139))), add(px3_48128, Value(((c2_48137 * R4_48139) * 0.8))), add(py2_48129, Value(((s2_48138 * R4_48139) * 0.8)))}; invoke(t96639, NM(48), SITE(62888), t96640, uint32_t(6)); }); });
}
} }
if (truthy(get(o_48133, NM(64), SITE(62889)))) {
(void)({ const Value t96645 = self; ({ const Value t96646[] = {get(o_48133, NM(64), SITE(62890)), px3_48128, add(py2_48129, Value((num(r_48130) * num(({ const Value t96647 = get(o_48133, NM(1083), SITE(62891)); truthy(t96647) ? t96647 : Value(0.52); }))))), ({ const Value t96648 = get(o_48133, NM(2570), SITE(62892)); truthy(t96648) ? t96648 : Value((num(r_48130) * 0.34)); }), ({ const Value t96650 = ({ const Value t96649 = get(o_48133, NM(1541), SITE(62893)); truthy(t96649) ? t96649 : get(o_48133, NM(254), SITE(62894)); }); truthy(t96650) ? t96650 : TX(5209); }), made(SHAPE(122), {Value(6.6)})}; invoke(t96645, NM(103), SITE(62895), t96646, uint32_t(6)); }); });
}
return undefined;
}
// crystal 4433
Value w6824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48170 = c[0]; 
Value h4_48171 = ({ const Value t96696[] = {q2_48170}; call(G.hue_113, undefined, t96696, uint32_t(1)); });
return Value((((({ Value t96697 = get(h4_48171, NM(251), SITE(62921)); (num(t96697) - num(get(h4_48171, NM(152), SITE(62922)))); }) >= 6.0) && (({ Value t96698 = get(h4_48171, NM(251), SITE(62923)); (num(t96698) - num(get(h4_48171, NM(121), SITE(62924)))); }) >= 7.0)) && less(get(h4_48171, NM(198), SITE(62925)), Value(0.4), 1)));
}
// side7 5355
Value f6913(double x02_48588, double y02_48589, double x12_48590, double y12_48591, double n3_48592, Value edge5_48584, Box* s2_48582) { Globals& G = *now_; 
{ double i_48593 = 0.0;
for (; (i_48593 < n3_48592); (i_48593 = (i_48593 + 1.0))) {
(void)({ const Value t98172 = edge5_48584; ({ const Value t98173[] = {({ Value t98175 = ({ const Value t98174[] = {Value(x02_48588), Value(x12_48590), Value((i_48593 / n3_48592))}; call(G.mix_102, undefined, t98174, uint32_t(3)); }); add(t98175, Value((f6912(s2_48582) * 5.0))); }), ({ Value t98177 = ({ const Value t98176[] = {Value(y02_48589), Value(y12_48591), Value((i_48593 / n3_48592))}; call(G.mix_102, undefined, t98176, uint32_t(3)); }); add(t98177, Value((f6912(s2_48582) * 5.0))); })}; invoke(t98172, NM(2), SITE(63839), t98173, uint32_t(2)); }); });
} }
return undefined;
}
// function 6040
Value w6983(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48919 = c.fn->held_()[0]; const Value S37_48917 = c.fn->held_()[1]; const Value p_48916 = c.fn->held_()[2];  Value i_48920 = c[0]; Value f3_48921 = c[1]; 
if (truthy(({ const Value t99108 = v_48919; ({ const Value t99109[] = {Value((num(f3_48921) * num(get(S37_48917, NM(303), SITE(64448)))))}; invoke(t99108, NM(219), SITE(64449), t99109, uint32_t(1)); }); }))) {
(void)({ const Value t99110 = self; ({ const Value t99111[] = {p_48916, f3_48921, (({ double t99112 = (num(f3_48921) * num(get(S37_48917, NM(303), SITE(64450)))); less(Value(t99112), get(S37_48917, NM(1126), SITE(64451)), 3); }) ? TX(6275) : TX(6276))}; invoke(t99110, NM(1626), SITE(64452), t99111, uint32_t(3)); }); });
}
return undefined;
}
// Y 6162
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48967 = c[0]; Value r_48968 = c[1]; Value now4_48969 = c[2]; 
double a2_48970 = (({ double t99280 = (num(r_48968) - num(now4_48969)); (t99280 / num(get(S37_48967, NM(2591), SITE(64562)))); }) * 0.56);
return listed({Value(a2_48970), Value(((-78.0) * std::sin(num(({ const Value t99281[] = {Value(a2_48970), Value((-1.5)), Value(1.5)}; call(G.clamp2_100, undefined, t99281, uint32_t(3)); })))))});
}
// place 6482
Value w7030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_49095 = c[0]; 
const Value t99694 = get(self, NM(77), SITE(64857)); needObject(t99694); Value w_49096 = get(t99694, NM(4), SITE(64858)); double h4_49097 = ({ Value t99696 = get(get(self, NM(77), SITE(64859)), NM(197), SITE(64860)); (num(t99696) - num(({ const Value t99695 = get(self, NM(30), SITE(64861)); truthy(t99695) ? t99695 : Value(0.0); }))); }); Value D10_49098 = get(self, NM(232), SITE(64862)); Value S37_49099 = get(self, NM(631), SITE(64863)); const Value t99698 = listOf((truthy(get(self, NM(30), SITE(64864))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t99697[] = {w_49096}; call(G.berth_75, undefined, t99697, uint32_t(1)); }))); Value sl_49100 = element(t99698, 0.0); Value sr_49101 = element(t99698, 1.0); Value eight_49102 = (truthy(get(self, NM(30), SITE(64865))) ? Value(0.0) : call(G.eights_72, undefined, nullptr, uint32_t(0))); double tight2_49103 = ((((!truthy(get(self, NM(30), SITE(64866))) && less(get(G.HUD_63, NM(233), SITE(64867)), Value(0.0), 1)) && less(global(NM(9), SITE(64868)), Value(760.0), 2)) && less(global(NM(10), SITE(64869)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_49096) * 0.185)))) + 8.0) : 0.0); double W9_49104 = (({ double t99700 = ((num(w_49096) - num(sl_49100)) - num(sr_49101)); (t99700 - (truthy(eight_49102) ? 0.0 : (truthy(({ const Value t99699 = get(self, NM(30), SITE(64870)); truthy(t99699) ? t99699 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_49100) ? 16.0 : 8.0) : 0.0))); }) - tight2_49103); double small11_49105 = (truthy(({ const Value t99703 = ({ const Value t99702 = sl_49100; !truthy(t99702) ? t99702 : Value(less(w_49096, Value(380.0), 0)); }); !truthy(t99703) ? t99703 : Value((h4_49097 < 220.0)); })) ? (truthy(({ const Value t99701 = get(G.EYE_77, NM(1834), SITE(64872)); !truthy(t99701) ? t99701 : Value(less(get(G.HUD_63, NM(202), SITE(64873)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(202), SITE(64871))) / 2.0)) : 80.0) : 118.0); double T5_49106 = 17.0; double B13_49107 = 16.0; Value ar_49108 = get(D10_49098, NM(2560), SITE(64874)); Value bar3_49109 = ({ const Value t99704 = get(D10_49098, NM(576), SITE(64875)); !t99704.none() ? t99704 : Value((less(ar_49108, Value(1.02), 2) ? 62.0 : (num(ar_49108) * 100.0))); });
double H6_49110 = Jmin((((h4_49097 - T5_49106) - B13_49107) - 2.0), (W9_49104 / num(ar_49108)));
Value edge5_49111 = ({ const Value t99706 = ({ const Value t99705 = get(G.EYE_77, NM(1834), SITE(64876)); !truthy(t99705) ? t99705 : Value(less(get(G.HUD_63, NM(202), SITE(64877)), Value(0.0), 1)); }); !truthy(t99706) ? t99706 : Value(!truthy(get(self, NM(30), SITE(64878)))); });
if (truthy(edge5_49111)) {
(void)(H6_49110 = ({ double t99707 = H6_49110; Jmin(t99707, (num(get(G.HUD_63, NM(202), SITE(64879))) / num(ar_49108))); }));
}
double up6_49113 = 0.0;
if ((((!truthy(row7_49095) && !truthy(get(self, NM(791), SITE(64880)))) && !truthy(({ const Value t99708 = edge5_49111; !truthy(t99708) ? t99708 : Value(less(get(G.HUD_63, NM(202), SITE(64881)), Value(W9_49104), 0)); }))) && ({ double t99709 = H6_49110; (t99709 < (W9_49104 / num(ar_49108))); }))) {
{
double G17_49121 = Jmin(((h4_49097 - B13_49107) - 3.0), (W9_49104 / num(ar_49108)));
if (({ double t99710 = (((num(bar3_49109) * G17_49121) / 200.0) + 48.0); (t99710 < Jmin(((W9_49104 / 2.0) + 2.0), Jmax(((G17_49121 * num(ar_49108)) / 2.0), small11_49105))); })) {
{
(void)(up6_49113 = 1.0);
(void)(H6_49110 = G17_49121);
}
}
}
}
if (((!truthy(get(D10_49098, NM(1806), SITE(64882))) && !truthy(get(D10_49098, NM(2018), SITE(64883)))) && !truthy(get(D10_49098, NM(49), SITE(64884))))) {
{
Value i_49122 = ({ const Value t99711[] = {get(get(self, NM(957), SITE(64885)), NM(135), SITE(64886))}; call(G.bodyOf_91, undefined, t99711, uint32_t(1)); }); Value P15_49123 = element(G.PAIR_145, i_49122); Value R4_49124 = (truthy(P15_49123) ? element(P15_49123, 2.0) : Value(({ double t99713 = (num(get(S37_49099, NM(152), SITE(64887))) * 1.17); (t99713 * num(({ const Value t99712 = element(G.CLEAN_144, i_49122); truthy(t99712) ? t99712 : Value(1.0); }))); }))); Value least_49125 = ({ Value t99714 = G.LEAST_147; element(t99714, (less(global(NM(10), SITE(64888)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_49126 = std::floor(Jmin(Jmin((((h4_49097 - T5_49106) - B13_49107) - 2.0), W9_49104), num((truthy(edge5_49111) ? get(G.HUD_63, NM(202), SITE(64889)) : Value(W9_49104))))); Value both_49127 = (less(global(NM(10), SITE(64890)), Value(520.0), 2) ? Value(120.0) : least_49125); double two8_49128 = (truthy(P15_49123) ? Jmin(room8_49126, std::floor(((W9_49104 - 6.0) / 2.0))) : 0.0); double was_49129 = (({ double t99715 = (2.0 * num(R4_49124)); (t99715 * std::floor(H6_49110)); }) / 200.0); Value small__49130 = add(least_49125, Value((less(least_49125, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_49129), small__49130, 0) || (less(Value(two8_49128), both_49127, 3) && (two8_49128 > (was_49129 * 1.12))))) {
{
double d_49131 = Jmin(210.0, (less(Value(two8_49128), both_49127, 3) ? two8_49128 : room8_49126)); double n3_49132 = (less(Value(two8_49128), both_49127, 3) ? 2.0 : 1.0); double wide4_49133 = ((d_49131 * n3_49132) + ((n3_49132 - 1.0) * 6.0)); double half6_49134 = ({ double t99716 = (truthy(eight_49102) ? 80.0 : ((W9_49104 / 2.0) + 2.0)); Jmin(t99716, (truthy(get(self, NM(791), SITE(64891))) ? small11_49105 : Jmax((wide4_49133 / 2.0), small11_49105))); }); double cx2_49135 = f7031(half6_49134, edge5_49111, sl_49100, w_49096, sr_49101); double top4_49136 = Jmax(0.0, Jround(((((h4_49097 - d_49131) - T5_49106) - B13_49107) / 2.0))); double cy2_49137 = ((top4_49136 + T5_49106) + (d_49131 / 2.0)); Value faces3_49138 = Value(array()); Value q2_49139 = ({ const Value t99717 = P15_49123; truthy(t99717) ? t99717 : listed({get(S37_49099, NM(7), SITE(64892)), get(S37_49099, NM(8), SITE(64893)), R4_49124}); });
{ double f3_49140 = 0.0;
for (; (f3_49140 < n3_49132); (f3_49140 = (f3_49140 + 1.0))) {
{
const Value t99721 = listOf(({ const Value t99719 = q2_49139; ({ const Value t99720[] = {Value((f3_49140 * 3.0))}; invoke(t99719, NM(226), SITE(64894), t99720, uint32_t(1)); }); })); Value a2_49141 = element(t99721, 0.0); Value b_49142 = element(t99721, 1.0); Value r_49143 = element(t99721, 2.0); double k2_49144 = ((d_49131 / 2.0) / num(r_49143)); double m3_49145 = (cx2_49135 + ((n3_49132 < 2.0) ? 0.0 : (((({ bool t99723 = ({ Value t99722 = element(q2_49139, 0.0); less(t99722, element(q2_49139, 3.0), 0); }); (t99723 == (f3_49140 == 0.0)); }) ? (-1.0) : 1.0) * (d_49131 + 6.0)) / 2.0)));
(void)({ const Value t99724 = faces3_49138; ({ const Value t99725[] = {made(SHAPE(1235), {Value((m3_49145 - (num(a2_49141) * k2_49144))), Value((cy2_49137 - (num(b_49142) * k2_49144))), Value(k2_49144), Value(m3_49145), Value(cy2_49137), Value((d_49131 / 2.0))})}; invoke(t99724, NM(2), SITE(64895), t99725, uint32_t(1)); }); });
}
} }
return made(SHAPE(1236), {Value(cx2_49135), Value(cy2_49137), get(element(faces3_49138, 0.0), NM(158), SITE(64896)), faces3_49138, Value(d_49131), Value(half6_49134), Value((truthy(get(self, NM(791), SITE(64897))) ? 0.0 : top4_49136)), Value((truthy(eight_49102) ? h4_49097 : (((top4_49136 + T5_49106) + d_49131) + B13_49107))), Value(W9_49104)});
}
}
}
}
(void)(H6_49110 = std::floor(H6_49110));
double all6_49114 = ({ double t99726 = (H6_49110 + B13_49107); (t99726 + (truthy(up6_49113) ? 1.0 : T5_49106)); }); double top3_49115 = Jmax(0.0, Jround(((h4_49097 - all6_49114) / 2.0))); double k_49116 = (H6_49110 / 200.0); double half5_49117 = ({ double t99727 = (truthy(eight_49102) ? 80.0 : ((W9_49104 / 2.0) + 2.0)); Jmin(t99727, (truthy(get(self, NM(791), SITE(64898))) ? small11_49105 : Jmax(((H6_49110 * num(ar_49108)) / 2.0), small11_49105))); });
double cx_49118 = f7031(half5_49117, edge5_49111, sl_49100, w_49096, sr_49101); double cy_49119 = ({ double t99728 = (top3_49115 + (truthy(up6_49113) ? 1.0 : T5_49106)); (t99728 + (H6_49110 / 2.0)); });
return made(SHAPE(1236), {Value(cx_49118), Value(cy_49119), Value(k_49116), listed({made(SHAPE(1237), {Value(cx_49118), Value(cy_49119), Value(k_49116)})}), Value(H6_49110), Value(half5_49117), Value((truthy(get(self, NM(791), SITE(64899))) ? 0.0 : (truthy(up6_49113) ? Jmax(0.0, top3_49115) : top3_49115))), Value((truthy(eight_49102) ? h4_49097 : (({ double t99729 = (top3_49115 + (truthy(up6_49113) ? 1.0 : T5_49106)); (t99729 + H6_49110); }) + B13_49107))), Value(W9_49104)});
}
// state 6824
Value w7057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49301 = c[0]; Value t_49302 = c[1]; Value L3_49303 = c[2]; 
bool slides_49304 = (std::fabs(num(get(t_49302, NM(2057), SITE(65425)))) > 0.3); double turns_49305 = std::fabs(num(get(t_49302, NM(2607), SITE(65426))));
Value s2_49306 = (!truthy(get(t_49302, NM(1420), SITE(65450))) ? null : (truthy(get(t_49302, NM(2447), SITE(65449))) ? listed({TX(6371), get(G.C_30, NM(36), SITE(65427))}) : (!truthy(get(t_49302, NM(2378), SITE(65448))) ? listed({TX(6372), get(G.C_30, NM(36), SITE(65428))}) : (truthy(get(t_49302, NM(2134), SITE(65447))) ? listed({TX(6373), get(G.C_30, NM(1126), SITE(65429))}) : (truthy(get(t_49302, NM(1985), SITE(65446))) ? listed({TX(6374), get(G.C_30, NM(1126), SITE(65430))}) : (truthy(get(t_49302, NM(1714), SITE(65445))) ? listed({TX(6375), get(G.C_30, NM(36), SITE(65431))}) : (truthy(get(t_49302, NM(2400), SITE(65444))) ? listed({TX(6376), TX(6377)}) : (truthy(get(t_49302, NM(1907), SITE(65443))) ? listed({TX(6378), get(G.C_30, NM(1126), SITE(65432))}) : (((slides_49304 && (turns_49305 > 6.0)) && (turns_49305 > std::fabs(num(get(t_49302, NM(1891), SITE(65442)))))) ? listed({TX(6379), get(G.C_30, NM(36), SITE(65433))}) : (((slides_49304 && (std::fabs(num(get(t_49302, NM(1891), SITE(65440)))) > 5.0)) && (turns_49305 < std::fabs(num(get(t_49302, NM(1891), SITE(65441)))))) ? listed({TX(6380), get(G.C_30, NM(36), SITE(65434))}) : (truthy(get(t_49302, NM(2597), SITE(65439))) ? listed({TX(6381), get(G.C_30, NM(882), SITE(65435))}) : ((less(get(t_49302, NM(579), SITE(65437)), Value(0.05), 1) && less(get(t_49302, NM(1891), SITE(65438)), Value(3.0), 1)) ? listed({TX(6382), get(G.C_30, NM(1126), SITE(65436))}) : null))))))))))));
if (!truthy(s2_49306)) {
return undefined;
}
double room8_49307 = (({ Value t100199 = get(self, NM(2533), SITE(65451)); (num(t100199) - num(get(self, NM(1327), SITE(65452)))); }) - 12.0);
double q2_49309 = f7058(element(s2_49306, 0.0), x_49301, room8_49307);
if ((q2_49309 < 9.9)) {
{
Value k_49311 = ({ Value t100200 = G.SHORT2_143; element(t100200, element(s2_49306, 0.0)); });
if ((!truthy(k_49311) || ((q2_49309 = f7058(k_49311, x_49301, room8_49307)) < 9.9))) {
return undefined;
}
(void)({ const Value t100201 = k_49311; put(s2_49306, Value(0.0), t100201); t100201; });
}
}
(void)({ const Value t100203 = ({ const Value t100202[] = {Value(q2_49309), Value(600.0)}; call(G.F_31, undefined, t100202, uint32_t(2)); }); set(x_49301, NM(24), t100203, SITE(65453)); t100203; });
(void)({ const Value t100204 = TX(11); set(x_49301, NM(28), t100204, SITE(65454)); t100204; });
(void)({ const Value t100205 = TX(2477); set(x_49301, NM(1790), t100205, SITE(65455)); t100205; });
(void)({ const Value t100206 = element(s2_49306, 1.0); set(x_49301, NM(25), t100206, SITE(65456)); t100206; });
(void)({ const Value t100207 = x_49301; ({ const Value t100208[] = {element(s2_49306, 0.0), Value((num(({ Value t100209 = get(self, NM(1327), SITE(65457)); add(t100209, get(self, NM(2533), SITE(65458))); })) / 2.0)), Value((num(get(L3_49303, NM(1933), SITE(65459))) - 3.0))}; invoke(t100207, NM(29), SITE(65460), t100208, uint32_t(3)); }); });
(void)({ const Value t100210 = TX(12); set(x_49301, NM(28), t100210, SITE(65461)); t100210; });
return undefined;
}
// lamp8 6846
Value f7060(Value px3_49330, double r_49331, Value c2_49332, Value lit8_49333, Value x_49312, Value y_49323) { Globals& G = *now_; 
if (truthy(lit8_49333)) {
{
(void)({ const double t100246 = 0.22; set(x_49312, NM(45), Value(t100246), SITE(65490)); t100246; });
(void)({ const Value t100247 = c2_49332; set(x_49312, NM(25), t100247, SITE(65491)); t100247; });
(void)({ const Value t100248 = x_49312; invoke(t100248, NM(174), SITE(65492), nullptr, uint32_t(0)); });
(void)({ const Value t100249 = x_49312; ({ const Value t100250[] = {px3_49330, y_49323, Value((r_49331 * 1.5)), Value(0.0), Value(G.TAU2_99)}; invoke(t100249, NM(190), SITE(65493), t100250, uint32_t(5)); }); });
(void)({ const Value t100251 = x_49312; invoke(t100251, NM(176), SITE(65494), nullptr, uint32_t(0)); });
(void)({ const double t100252 = 1.0; set(x_49312, NM(45), Value(t100252), SITE(65495)); t100252; });
}
}
(void)({ const Value t100253 = (truthy(lit8_49333) ? c2_49332 : TX(258)); set(x_49312, NM(25), t100253, SITE(65496)); t100253; });
(void)({ const Value t100254 = x_49312; invoke(t100254, NM(174), SITE(65497), nullptr, uint32_t(0)); });
(void)({ const Value t100255 = x_49312; ({ const Value t100256[] = {px3_49330, y_49323, Value(r_49331), Value(0.0), Value(G.TAU2_99)}; invoke(t100255, NM(190), SITE(65498), t100256, uint32_t(5)); }); });
(void)({ const Value t100257 = x_49312; invoke(t100257, NM(176), SITE(65499), nullptr, uint32_t(0)); });
(void)({ const Value t100258 = (truthy(lit8_49333) ? c2_49332 : TX(5322)); set(x_49312, NM(173), t100258, SITE(65500)); t100258; });
(void)({ const double t100259 = 1.0; set(x_49312, NM(177), Value(t100259), SITE(65501)); t100259; });
(void)({ const Value t100260 = x_49312; invoke(t100260, NM(178), SITE(65502), nullptr, uint32_t(0)); });
return undefined;
}
// mix2 6906
Value w7063(const Call& c) { (void)c;     Value a2_49348 = c[0]; Value b_49349 = c[1]; Value f3_49350 = c[2]; 
return add(a2_49348, Value(((num(b_49349) - num(a2_49348)) * num(f3_49350))));
}
// mid 8010
Value w7198(const Call& c) { Globals& G = *now_; (void)c;     Value l_49972 = c[0]; Value f3_49973 = c[1]; 
if (!truthy(lengthOf(l_49972, SITE(66763)))) {
return Value(0.0);
}
Value a2_49974 = ({ const Value t101598 = ({ const Value t101597 = l_49972; invoke(t101597, NM(226), SITE(66764), nullptr, uint32_t(0)); }); ({ const Value t101599[] = {Value(function(w7199, "", 2, {}, 2))}; invoke(t101598, NM(67), SITE(66765), t101599, uint32_t(1)); }); });
return ({ const Value t101600[] = {element(a2_49974, ({ double t101601 = (num(lengthOf(a2_49974, SITE(66766))) - 1.0); Jmin(t101601, double(i32((num(lengthOf(a2_49974, SITE(66767))) * num(f3_49973))) | i32(0.0))); }))}; call(G.r1_204, undefined, t101600, uint32_t(1)); });
}
// off 8354
Value w7252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t102060 = 0.0; set(self, NM(147), Value(t102060), SITE(67213)); t102060; });
(void)({ const double t102061 = 0.0; set(self, NM(158), Value(t102061), SITE(67214)); t102061; });
(void)({ const double t102062 = 0.0; set(self, NM(1540), Value(t102062), SITE(67215)); t102062; });
(void)({ const bool t102063 = false; set(self, NM(1064), Value(t102063), SITE(67216)); t102063; });
(void)({ const double t102064 = 0.0; set(self, NM(541), Value(t102064), SITE(67217)); t102064; });
(void)({ const Value t102065 = TX(2); set(self, NM(37), t102065, SITE(67218)); t102065; });
return undefined;
}
// reset 8722
Value w7299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102402 = null; set(self, NM(2432), t102402, SITE(67422)); t102402; });
return undefined;
}
// n 9761
Value w7384(const Call& c) { (void)c;      
return Value(16.0);
}
// draw 12542
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51622 = c[0]; Value r_51623 = c[1]; Value s2_51624 = c[2]; 
(void)({ const Value t105040 = P15_51622; ({ const Value t105041[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_510}; invoke(t105040, NM(107), SITE(69361), t105041, uint32_t(5)); }); });
(void)({ const Value t105042 = P15_51622; ({ const Value t105043[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t105044 = P15_51622; ({ const Value t105045[] = {G.SLATE2_515}; invoke(t105044, NM(264), SITE(69362), t105045, uint32_t(1)); }); })}; invoke(t105042, NM(260), SITE(69363), t105043, uint32_t(2)); }); });
{ double e_51625 = 0.0;
for (; (e_51625 < 3.0); (e_51625 = (e_51625 + 1.0))) {
{
double a2_51626 = (13.0 + (e_51625 * 11.0));
(void)({ const Value t105047 = P15_51622; ({ const Value t105048[] = {listed({listed({Value(a2_51626), Value((-2.0))}), listed({Value(a2_51626), Value(13.0)}), listed({Value((a2_51626 + 4.6)), Value(21.5)}), listed({Value((a2_51626 + 9.2)), Value(13.0)}), listed({Value((a2_51626 + 9.2)), Value((-2.0))})}), G.RED3_510}; invoke(t105047, NM(260), SITE(69364), t105048, uint32_t(2)); }); });
(void)({ const Value t105049 = P15_51622; ({ const Value t105050[] = {listed({listed({listed({Value(a2_51626), Value(13.0)}), listed({Value((a2_51626 + 4.6)), Value(21.5)}), listed({Value((a2_51626 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_51622, NM(250), SITE(69365))))))}; invoke(t105049, NM(261), SITE(69366), t105050, uint32_t(3)); }); });
(void)({ const Value t105051[] = {P15_51622, listed({listed({Value((a2_51626 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_525}; call(G.gothic_524, undefined, t105051, uint32_t(3)); });
(void)({ const Value t105052[] = {P15_51622, Value((a2_51626 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_51624, Value(e_51625)), Value(0.3)}; call(G.win_519, undefined, t105052, uint32_t(9)); });
}
} }
(void)({ const Value t105053 = P15_51622; ({ const Value t105054[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_510}; invoke(t105053, NM(107), SITE(69367), t105054, uint32_t(5)); }); });
for (Walk t105055(listed({Value(12.0), Value(24.0), Value(35.0)})); t105055.next();) { Value b_51627 = t105055.now();
(void)({ const Value t105056 = P15_51622; ({ const Value t105057[] = {listed({listed({listed({Value(0.0), b_51627}), listed({Value(10.0), b_51627})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_51622, NM(250), SITE(69368))))))}; invoke(t105056, NM(261), SITE(69369), t105057, uint32_t(3)); }); });
}
(void)({ const Value t105058[] = {P15_51622, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_525}; call(G.gothic_524, undefined, t105058, uint32_t(3)); });
(void)({ const Value t105059[] = {P15_51622, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_521, undefined, t105059, uint32_t(4)); });
(void)({ const Value t105060 = P15_51622; ({ const Value t105061[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t105062 = P15_51622; ({ const Value t105063[] = {G.COPPER_514}; invoke(t105062, NM(264), SITE(69370), t105063, uint32_t(1)); }); })}; invoke(t105060, NM(260), SITE(69371), t105061, uint32_t(2)); }); });
for (Walk t105064(listed({Value((-0.4)), Value(8.2)})); t105064.next();) { Value a2_51628 = t105064.now();
{
(void)({ const Value t105065 = P15_51622; ({ const Value t105066[] = {a2_51628, Value(33.0), Value(2.2), Value(5.0), G.RED3_510}; invoke(t105065, NM(107), SITE(69372), t105066, uint32_t(5)); }); });
(void)({ const Value t105067[] = {P15_51622, a2_51628, Value(38.0), Value(2.2), Value(6.4), G.COPPER_514, Value(0.2)}; call(G.tri_518, undefined, t105067, uint32_t(7)); });
}
}
(void)({ const Value t105068[] = {P15_51622, Value(5.0), Value(63.0)}; call(G.cross_520, undefined, t105068, uint32_t(3)); });
return undefined;
}
// wet 13003
Value w7595(const Call& c) { (void)c;     Value K_51813 = c[0]; 
return ({ const Value t105537 = get(({ Value t105535 = get(K_51813, NM(389), SITE(69655)); element(t105535, get(K_51813, NM(390), SITE(69656))); }), NM(437), SITE(69657)); truthy(t105537) ? t105537 : get(({ Value t105536 = get(K_51813, NM(389), SITE(69658)); element(t105536, get(K_51813, NM(392), SITE(69659))); }), NM(437), SITE(69660)); });
}
// on13 13897
Value f7726(Value q2_52412, Value K_52390, Value L3_52394) { 
return ({ const Value t107250 = K_52390; ({ const Value t107251[] = {({ const Value t107252 = K_52390; ({ const Value t107253[] = {({ const Value t107254 = L3_52394; ({ const Value t107255[] = {q2_52412}; invoke(t107254, NM(282), SITE(70730), t107255, uint32_t(1)); }); }), q2_52412, Value((0.9 * num(get(L3_52394, NM(218), SITE(70731)))))}; invoke(t107252, NM(249), SITE(70732), t107253, uint32_t(3)); }); })}; invoke(t107250, NM(248), SITE(70733), t107251, uint32_t(1)); }); });
}
// gasometer 16065
Value w7863(const Call& c) { Globals& G = *now_; (void)c;     Value K_53329 = c[0]; Value i_53330 = c[1]; Value T5_53331 = c[2]; 
Value P15_53332 = f128(K_53329, T5_53331, made(SHAPE(1285), {Value(1.0)})); bool big3_53333 = less(({ const Value t109913 = T5_53331; ({ const Value t109914[] = {Value(1.0)}; invoke(t109913, NM(152), SITE(72691), t109914, uint32_t(1)); }); }), Value(0.6), 0); double w_53334 = (big3_53333 ? 68.0 : 45.0); double h4_53335 = (big3_53333 ? 112.0 : 66.0); Value q2_53336 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t109915 = P15_53332; ({ const Value t109916[] = {Value(((-w_53334) / 2.0)), Value(0.0), Value(w_53334), Value(h4_53335), q2_53336}; invoke(t109915, NM(270), SITE(72692), t109916, uint32_t(5)); }); });
(void)({ const Value t109917 = P15_53332; ({ const Value t109918[] = {listed({listed({Value(((-w_53334) / 2.0)), Value(h4_53335)}), listed({Value(((-w_53334) * 0.3)), Value((h4_53335 + (w_53334 * 0.07)))}), listed({Value((w_53334 * 0.3)), Value((h4_53335 + (w_53334 * 0.07)))}), listed({Value((w_53334 / 2.0)), Value(h4_53335)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t109917, NM(260), SITE(72693), t109918, uint32_t(2)); }); });
Value l_53337 = Value(array());
{ double e_53338 = 1.0;
for (; (e_53338 < 10.0); (e_53338 = (e_53338 + 1.0))) {
{
double a2_53339 = (((-std::cos(((e_53338 / 10.0) * M_PI))) * w_53334) / 2.0);
(void)({ const Value t109920 = l_53337; ({ const Value t109921[] = {listed({listed({Value(a2_53339), Value(0.0)}), listed({Value(a2_53339), Value(h4_53335)})})}; invoke(t109920, NM(2), SITE(72694), t109921, uint32_t(1)); }); });
}
} }
{ double e_53340 = 1.0;
for (; (e_53340 < 8.0); (e_53340 = (e_53340 + 1.0))) {
(void)({ const Value t109923 = l_53337; ({ const Value t109924[] = {listed({listed({Value(((-w_53334) / 2.0)), Value(((h4_53335 * e_53340) / 8.0))}), listed({Value((w_53334 / 2.0)), Value(((h4_53335 * e_53340) / 8.0))})})}; invoke(t109923, NM(2), SITE(72695), t109924, uint32_t(1)); }); });
} }
(void)({ const Value t109925 = P15_53332; ({ const Value t109926[] = {l_53337, ({ const Value t109927 = K_53329; ({ const Value t109928[] = {({ const Value t109929 = K_53329; ({ const Value t109930[] = {get(get(K_53329, NM(186), SITE(72696)), NM(78), SITE(72697)), G.BLACK2_423, Value(0.4)}; invoke(t109929, NM(249), SITE(72698), t109930, uint32_t(3)); }); }), Value(0.32)}; invoke(t109927, NM(248), SITE(72699), t109928, uint32_t(2)); }); }), Value(0.7)}; invoke(t109925, NM(261), SITE(72700), t109926, uint32_t(3)); }); });
(void)({ const Value t109931 = P15_53332; ({ const Value t109932[] = {Value(((w_53334 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_424}; invoke(t109931, NM(107), SITE(72701), t109932, uint32_t(5)); }); });
(void)({ const Value t109933 = P15_53332; ({ const Value t109934[] = {Value(((w_53334 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_53330, NM(131), SITE(72702))}; invoke(t109933, NM(269), SITE(72703), t109934, uint32_t(9)); }); });
{ double e_53341 = 0.0;
for (; (e_53341 < 9.0); (e_53341 = (e_53341 + 1.0))) {
(void)({ const Value t109936 = P15_53332; ({ const Value t109937[] = {Value((((e_53341 - 4.0) * w_53334) / 9.0)), Value((h4_53335 + (w_53334 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_53341 * 0.02)))}; invoke(t109936, NM(272), SITE(72704), t109937, uint32_t(6)); }); });
} }
(void)({ const Value t109938 = P15_53332; ({ const Value t109939[] = {Value(0.0), Value((h4_53335 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t109938, NM(272), SITE(72705), t109939, uint32_t(5)); }); });
return undefined;
}
// tw 16496
Value f7888(double a2_53570, double b_53571, double d_53572, double h4_53573, double c2_53574, Value P15_53566, Value w_53567, Value s2_53568) { 
(void)({ const Value t110681 = P15_53566; ({ const Value t110682[] = {Value(a2_53570), Value(b_53571), Value(d_53572), Value(h4_53573), w_53567}; invoke(t110681, NM(270), SITE(73156), t110682, uint32_t(5)); }); });
(void)({ const Value t110683 = P15_53566; ({ const Value t110684[] = {listed({listed({Value((a2_53570 - 0.7)), Value((b_53571 + h4_53573))}), listed({Value((a2_53570 + (d_53572 / 2.0))), Value(((b_53571 + h4_53573) + c2_53574))}), listed({Value(((a2_53570 + d_53572) + 0.7)), Value((b_53571 + h4_53573))})}), ({ const Value t110685 = P15_53566; ({ const Value t110686[] = {s2_53568}; invoke(t110685, NM(264), SITE(73157), t110686, uint32_t(1)); }); })}; invoke(t110683, NM(260), SITE(73158), t110684, uint32_t(2)); }); });
return undefined;
}
// elevated 16599
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value K_53624 = c[0]; Value i_53625 = c[1]; Value T5_53626 = c[2]; 
Value P15_53627 = f128(K_53624, T5_53626, made(SHAPE(1285), {Value(1.0)})); Value g_53628 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_53629 = 190.0; Value l_53630 = Value(array()); Value z_53631 = get(i_53625, NM(133), SITE(73253));
{ double a2_53633 = (-W9_53629);
for (; (a2_53633 <= W9_53629); (void)(a2_53633 = (a2_53633 + 16.0))) {
(void)({ const Value t110869 = l_53630; ({ const Value t110870[] = {listed({listed({Value(a2_53633), Value((truthy(get(get(K_53624, NM(146), SITE(73254)), NM(1365), SITE(73255))) ? (-50.0) : 0.0))}), listed({Value(a2_53633), Value(5.2)})}), listed({listed({Value((a2_53633 - 2.4)), Value(5.2)}), listed({Value(a2_53633), Value(3.4)}), listed({Value((a2_53633 + 2.4)), Value(5.2)})})}; invoke(t110869, NM(2), SITE(73256), t110870, uint32_t(2)); }); });
} }
(void)({ const Value t110871 = P15_53627; ({ const Value t110872[] = {l_53630, g_53628, Value(Jmax(1.4, (0.5 * num(get(T5_53626, NM(250), SITE(73257))))))}; invoke(t110871, NM(261), SITE(73258), t110872, uint32_t(3)); }); });
Value x_53632 = ({ const Value t110873[] = {K_53624, Value(1500.0), Value(11.0), ({ const Value t110874 = T5_53626; ({ const Value t110875[] = {Value(1.0)}; invoke(t110874, NM(152), SITE(73259), t110875, uint32_t(1)); }); }), Value((less(({ const Value t110876 = T5_53626; ({ const Value t110877[] = {Value(2.0)}; invoke(t110876, NM(152), SITE(73260), t110877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t110873, uint32_t(5)); });
{ double e_53634 = 0.0;
for (; (e_53634 < 6.0); (e_53634 = (e_53634 + 1.0))) {
{
Value a2_53635 = add(x_53632, Value(((e_53634 - 3.0) * 13.2)));
if ((std::fabs(num(a2_53635)) > (W9_53629 + 60.0))) {
continue;
}
(void)({ const Value t110879 = P15_53627; ({ const Value t110880[] = {a2_53635, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t110879, NM(107), SITE(73261), t110880, uint32_t(5)); }); });
(void)({ const Value t110881 = P15_53627; ({ const Value t110882[] = {add(a2_53635, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(453), {Value(1.0)})}; invoke(t110881, NM(269), SITE(73262), t110882, uint32_t(10)); }); });
(void)({ const Value t110883 = P15_53627; ({ const Value t110884[] = {a2_53635, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t110883, NM(107), SITE(73263), t110884, uint32_t(6)); }); });
(void)({ const Value t110885 = P15_53627; ({ const Value t110886[] = {add(a2_53635, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t110885, NM(263), SITE(73264), t110886, uint32_t(6)); }); });
}
} }
(void)({ const Value t110887 = P15_53627; ({ const Value t110888[] = {Value((-W9_53629)), Value(5.2), Value((W9_53629 * 2.0)), Value(1.7), g_53628}; invoke(t110887, NM(107), SITE(73265), t110888, uint32_t(5)); }); });
(void)({ const Value t110889 = P15_53627; ({ const Value t110890[] = {listed({listed({Value((-W9_53629)), Value(5.2)}), listed({Value(W9_53629), Value(5.2)})}), listed({listed({Value((-W9_53629)), Value(6.9)}), listed({Value(W9_53629), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t110889, NM(271), SITE(73266), t110890, uint32_t(5)); }); });
(void)({ z_53631; undefined; });
return undefined;
}
// fountain 18052
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value K_54416 = c[0]; Value X_54417 = c[1]; Value z_54418 = c[2]; Value h4_54419 = c[3]; 
double m3_54420 = ({ Value t112882 = get(K_54416, NM(196), SITE(74458)); (num(t112882) / num(add(z_54418, get(K_54416, NM(300), SITE(74459))))); }); Value P15_54421 = f128(K_54416, made(SHAPE(38), {({ const Value t112883 = K_54416; ({ const Value t112884[] = {X_54417, z_54418}; invoke(t112883, NM(311), SITE(74460), t112884, uint32_t(2)); }); }), add(({ const Value t112885 = K_54416; ({ const Value t112886[] = {({ const Value t112887 = get(K_54416, NM(144), SITE(74461)); ({ const Value t112888[] = {X_54417}; invoke(t112887, NM(40), SITE(74462), t112888, uint32_t(1)); }); }), z_54418}; invoke(t112885, NM(312), SITE(74463), t112886, uint32_t(2)); }); }), Value(2.0)), Value(m3_54420), ({ const Value t112889[] = {K_54416}; call(G.near_492, undefined, t112889, uint32_t(1)); }), get(K_54416, NM(254), SITE(74464)), Value(function(w8011, "r", 0, {h4_54419}, 2))}), undefined);
(void)({ const Value t112890 = P15_54421; ({ const Value t112891[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t112890, NM(107), SITE(74465), t112891, uint32_t(5)); }); });
(void)({ const Value t112892 = P15_54421; ({ const Value t112893[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t112892, NM(270), SITE(74466), t112893, uint32_t(5)); }); });
(void)({ const Value t112894 = P15_54421; ({ const Value t112895[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t112894, NM(107), SITE(74467), t112895, uint32_t(5)); }); });
(void)({ const Value t112896 = P15_54421; ({ const Value t112897[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_54420)))}; invoke(t112896, NM(261), SITE(74468), t112897, uint32_t(3)); }); });
(void)({ const Value t112898 = P15_54421; ({ const Value t112899[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t112898, NM(260), SITE(74469), t112899, uint32_t(2)); }); });
(void)({ const Value t112900 = P15_54421; ({ const Value t112901[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t112900, NM(260), SITE(74470), t112901, uint32_t(2)); }); });
(void)({ const Value t112902 = P15_54421; ({ const Value t112903[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t112902, NM(246), SITE(74471), t112903, uint32_t(4)); }); });
if (less(get(get(K_54416, NM(145), SITE(74472)), NM(129), SITE(74473)), Value(1.0), 1)) {
for (Walk t112904(listed({Value((-1.0)), Value(1.0)})); t112904.next();) { Value d_54422 = t112904.now();
{
(void)({ const Value t112905 = get(P15_54421, NM(154), SITE(74474)); invoke(t112905, NM(174), SITE(74475), nullptr, uint32_t(0)); });
(void)({ const Value t112906 = get(P15_54421, NM(154), SITE(74476)); ({ const Value t112907[] = {({ const Value t112908 = P15_54421; ({ const Value t112909[] = {Value((num(d_54422) * 0.5))}; invoke(t112908, NM(108), SITE(74477), t112909, uint32_t(1)); }); }), ({ const Value t112910 = P15_54421; ({ const Value t112911[] = {Value(3.6)}; invoke(t112910, NM(256), SITE(74478), t112911, uint32_t(1)); }); })}; invoke(t112906, NM(181), SITE(74479), t112907, uint32_t(2)); }); });
(void)({ const Value t112912 = get(P15_54421, NM(154), SITE(74480)); ({ const Value t112913[] = {({ const Value t112914 = P15_54421; ({ const Value t112915[] = {Value((num(d_54422) * 1.7))}; invoke(t112914, NM(108), SITE(74481), t112915, uint32_t(1)); }); }), ({ const Value t112916 = P15_54421; ({ const Value t112917[] = {Value(3.8)}; invoke(t112916, NM(256), SITE(74482), t112917, uint32_t(1)); }); }), ({ const Value t112918 = P15_54421; ({ const Value t112919[] = {Value((num(d_54422) * 2.1))}; invoke(t112918, NM(108), SITE(74483), t112919, uint32_t(1)); }); }), ({ const Value t112920 = P15_54421; ({ const Value t112921[] = {Value(1.1)}; invoke(t112920, NM(256), SITE(74484), t112921, uint32_t(1)); }); })}; invoke(t112912, NM(227), SITE(74485), t112913, uint32_t(4)); }); });
(void)({ Value t112927 = get(P15_54421, NM(154), SITE(74490)); ({ const Value t112926 = ({ const Value t112922 = K_54416; ({ const Value t112923[] = {({ const Value t112924 = K_54416; ({ const Value t112925[] = {get(get(K_54416, NM(186), SITE(74486)), NM(289), SITE(74487)), G.WHITE2_421, Value(0.5)}; invoke(t112924, NM(249), SITE(74488), t112925, uint32_t(3)); }); }), Value(0.7)}; invoke(t112922, NM(248), SITE(74489), t112923, uint32_t(2)); }); }); set(t112927, NM(173), t112926, SITE(74491)); t112926; }); });
(void)({ const double t112928 = 1.2; set(get(P15_54421, NM(154), SITE(74492)), NM(177), Value(t112928), SITE(74493)); t112928; });
(void)({ const Value t112929 = get(P15_54421, NM(154), SITE(74494)); invoke(t112929, NM(178), SITE(74495), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// amber 18759
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value K_54615 = c[0]; Value q2_54616 = c[1]; Value T5_54617 = c[2]; 
if (!truthy(({ const Value t113331[] = {K_54615}; call(G.out_742, undefined, t113331, uint32_t(1)); }))) {
return undefined;
}
{ double e_54618 = 0.0;
for (; (e_54618 < 3.0); (e_54618 = (e_54618 + 1.0))) {
{
Value g_54619 = ({ const Value t113333[] = {K_54615, Value(14.0), Value(0.5), Value((num(({ const Value t113334 = T5_54617; ({ const Value t113335[] = {Value(e_54618)}; invoke(t113334, NM(152), SITE(74773), t113335, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113333, uint32_t(4)); });
(void)({ const Value t113336 = K_54615; ({ const Value t113337[] = {({ Value t113339 = ({ Value t113338 = get(q2_54616, NM(77), SITE(74774)); add(t113338, Value(((e_54618 - 1.0) * 7.0))); }); add(t113339, get(g_54619, NM(7), SITE(74775))); }), get(q2_54616, NM(133), SITE(74776)), ({ Obj* t113340 = object(6); copyInto(t113340, ({ const Value t113341 = K_54615; ({ const Value t113342[] = {({ Value t113343 = get(q2_54616, NM(135), SITE(74777)); add(t113343, Value(e_54618)); })}; invoke(t113341, NM(368), SITE(74778), t113342, uint32_t(1)); }); })); t113340->put(NM(138), TX(666)); t113340->put(NM(57), TX(990)); t113340->put(NM(139), get(g_54619, NM(139), SITE(74779))); t113340->put(NM(98), Value(3.0)); t113340->put(NM(99), ({ Value t113344 = listed({TX(6607), TX(6664), TX(6665)}); element(t113344, e_54618); })); Value{t113340}; })}; invoke(t113336, NM(151), SITE(74780), t113337, uint32_t(3)); }); });
}
} }
(void)({ G.art_6277; undefined; });
return undefined;
}
// plan 23922
Value w8407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_56170 = get(self, NM(550), SITE(78047)); Value q2_56171 = get(T5_56170, NM(485), SITE(78048)); Value a2_56172 = get(self, NM(1459), SITE(78049)); Value fast_56173 = get(T5_56170, NM(976), SITE(78050)); double top3_56174 = ({ double t117168 = (truthy(fast_56173) ? 1.55 : 0.95); Jmin(t117168, (std::fabs(num(get(T5_56170, NM(182), SITE(78051)))) * 0.11)); }); double acc_56175 = (truthy(fast_56173) ? 2.6 : 1.05);
Value x_56176 = get(T5_56170, NM(951), SITE(78052)); Value u_56177 = get(T5_56170, NM(1488), SITE(78053));
{ double i_56178 = 0.0;
for (; ({ double t117170 = i_56178; (t117170 <= G.SEE_966); }); (i_56178 = (i_56178 + 1.0))) {
{
(void)({ double t117174 = i_56178; ({ const Value t117173 = ({ const Value t117171 = self; ({ const Value t117172[] = {x_56176, q2_56171}; invoke(t117171, NM(8), SITE(78054), t117172, uint32_t(2)); }); }); put(a2_56172, Value(t117174), t117173); t117173; }); });
{ double j_56179 = 0.0;
for (; (j_56179 < 2.0); (j_56179 = (j_56179 + 1.0))) {
{
double d_56180 = ({ Value t117176 = get(self, NM(2794), SITE(78055)); (num(t117176) - num(x_56176)); }); Value w_56181 = ({ const Value t117177[] = {Value((Jsign(d_56180) * Jmin((4.5 * std::fabs(d_56180)), std::sqrt(((1.7 * acc_56175) * std::fabs(d_56180)))))), Value((-top3_56174)), Value(top3_56174)}; call(G.clamp4_224, undefined, t117177, uint32_t(3)); });
double b_56182 = (({ double t117178 = (((std::fabs(num(w_56181)) < std::fabs(num(u_56177))) || ((num(w_56181) * num(u_56177)) < 0.0)) ? Jmax(acc_56175, 2.2) : acc_56175); (t117178 * G.STEP2_965); }) / 2.0);
(void)(u_56177 = ({ Value t117180 = u_56177; add(t117180, ({ const Value t117179[] = {Value((num(w_56181) - num(u_56177))), Value((-b_56182)), Value(b_56182)}; call(G.clamp4_224, undefined, t117179, uint32_t(3)); })); }));
(void)(x_56176 = ({ Value t117182 = x_56176; add(t117182, Value((({ Value t117181 = u_56177; (num(t117181) * G.STEP2_965); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// pick0 24689
Value w8464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56549 = c[0]; 
Value M7_56550 = get(get(self, NM(550), SITE(79307)), NM(615), SITE(79308)); Value k_56551 = get(({ Value t118355 = get(get(get(self, NM(4), SITE(79309)), NM(78), SITE(79310)), NM(408), SITE(79311)); element(t118355, get(p_56549, NM(393), SITE(79312))); }), NM(615), SITE(79313)); Value l_56552 = element(M7_56550, (truthy(({ const Value t118358 = get(p_56549, NM(124), SITE(79317)); truthy(t118358) ? t118358 : Value(equal(get(p_56549, NM(428), SITE(79318)), TX(56))); })) ? TX(56) : (truthy(({ const Value t118357 = ({ const Value t118356 = k_56551; !truthy(t118356) ? t118356 : element(M7_56550, k_56551); }); !truthy(t118357) ? t118357 : Value(!equal(get(p_56549, NM(428), SITE(79316)), TX(196))); })) ? k_56551 : (truthy(element(M7_56550, get(p_56549, NM(428), SITE(79315)))) ? get(p_56549, NM(428), SITE(79314)) : TX(27)))));
return ({ const Value t118359[] = {(truthy(({ const Value t118362 = l_56552; ({ const Value t118363[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t118362, NM(55), SITE(79320), t118363, uint32_t(1)); }); })) ? ({ const Value t118360 = l_56552; ({ const Value t118361[] = {Value(function(w8466, "", 1, {self}, 2))}; invoke(t118360, NM(52), SITE(79319), t118361, uint32_t(1)); }); }) : l_56552), ({ const Value t118364 = self; invoke(t118364, NM(1295), SITE(79321), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118359, uint32_t(2)); });
}
// pee 26207
Value w8573(const Call& c) { Globals& G = *now_; (void)c;     Value t_57128 = c[0]; 
return made(SHAPE(1413), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t120273[] = {t_57128, Value(7.0), Value(1.2)}; call(G.tog_1017, undefined, t120273, uint32_t(3)); })))))});
}
// between 29168
Value w8688(const Call& c) { (void)c;     Value a2_57382 = c[0]; Value b_57383 = c[1]; Value k_57384 = c[2]; 
return (less(k_57384, Value(0.0), 2) ? a2_57382 : (less(k_57384, Value(1.0), 3) ? b_57383 : ({ const Value t120689 = a2_57382; ({ const Value t120690[] = {Value(function(w8689, "", 2, {b_57383, k_57384}, 2))}; invoke(t120689, NM(16), SITE(81621), t120690, uint32_t(1)); }); })));
}
// macaqueWalk 29941
Value w8704(const Call& c) { (void)c;      
return Value(0.4);
}
// cell 30450
Value w8735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_57572 = c[0]; Value side7_57573 = c[1]; 
return ({ const Value t121024[] = {({ Value t121025 = get(self, NM(115), SITE(81848)); element(t121025, (less(side7_57573, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_57572, Value(function(w8736, "", 0, {n3_57572, side7_57573, self}, 2))}; call(G.keep_1152, undefined, t121024, uint32_t(3)); });
}
// bait 31680
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value K_58093 = c[0]; Value i_58094 = c[1]; Value B13_58095 = c[2]; Value T5_58096 = c[3]; 
Value P15_58097 = get(T5_58096, NM(663), SITE(82830)); Value wall5_58098 = ({ Value t122501 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t122501, Jmod(num(get(i_58094, NM(131), SITE(82831))), 3.0)); }); Value tin_58099 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_58100 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t122502 = B13_58095; ({ const Value t122503[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t122504[] = {({ const Value t122505 = wall5_58098; ({ const Value t122506[] = {Value(function(w8862, "", 1, {}, 2))}; invoke(t122505, NM(16), SITE(82832), t122506, uint32_t(1)); }); })}; call(P15_58097, undefined, t122504, uint32_t(1)); })}; invoke(t122502, NM(229), SITE(82833), t122503, uint32_t(5)); }); });
(void)({ const Value t122507 = B13_58095; ({ const Value t122508[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t122509[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_58097, undefined, t122509, uint32_t(1)); })}; invoke(t122507, NM(293), SITE(82834), t122508, uint32_t(2)); }); });
(void)({ const Value t122510 = B13_58095; ({ const Value t122511[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t122512[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_58097, undefined, t122512, uint32_t(1)); })}; invoke(t122510, NM(229), SITE(82835), t122511, uint32_t(5)); }); });
(void)({ const Value t122513 = B13_58095; ({ const Value t122514[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t122515[] = {wall5_58098}; call(P15_58097, undefined, t122515, uint32_t(1)); })}; invoke(t122513, NM(229), SITE(82836), t122514, uint32_t(5)); }); });
if (less(get(B13_58095, NM(250), SITE(82837)), Value(6.0), 1)) {
(void)({ const Value t122516 = B13_58095; ({ const Value t122517[] = {({ const Value t122518[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows_1222, undefined, t122518, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t122516, NM(261), SITE(82838), t122517, uint32_t(3)); }); });
}
(void)({ const Value t122519 = B13_58095; ({ const Value t122520[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t122521[] = {wall5_58098}; call(P15_58097, undefined, t122521, uint32_t(1)); })}; invoke(t122519, NM(293), SITE(82839), t122520, uint32_t(2)); }); });
(void)({ const Value t122522 = B13_58095; ({ const Value t122523[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t122524[] = {tin_58099}; call(P15_58097, undefined, t122524, uint32_t(1)); })}; invoke(t122522, NM(293), SITE(82840), t122523, uint32_t(2)); }); });
(void)({ const Value t122525 = T5_58096; ({ const Value t122526[] = {B13_58095}; invoke(t122525, NM(435), SITE(82841), t122526, uint32_t(1)); }); });
(void)({ const Value t122527 = B13_58095; ({ const Value t122528[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t122529[] = {tin_58099}; call(P15_58097, undefined, t122529, uint32_t(1)); })}; invoke(t122527, NM(293), SITE(82842), t122528, uint32_t(2)); }); });
(void)({ const Value t122530 = B13_58095; ({ const Value t122531[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t122532[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_58097, undefined, t122532, uint32_t(1)); }), Value(false)}; invoke(t122530, NM(229), SITE(82843), t122531, uint32_t(6)); }); });
for (Walk t122533(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t122533.next();) { Value x_58102 = t122533.now();
(void)({ const Value t122534 = B13_58095; ({ const Value t122535[] = {x_58102, Value(0.0), Value(0.16), Value(2.7), ({ const Value t122536[] = {white2_58100}; call(P15_58097, undefined, t122536, uint32_t(1)); })}; invoke(t122534, NM(229), SITE(82844), t122535, uint32_t(5)); }); });
}
(void)({ const Value t122537 = B13_58095; ({ const Value t122538[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t122539[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_58097, undefined, t122539, uint32_t(1)); })}; invoke(t122537, NM(229), SITE(82845), t122538, uint32_t(5)); }); });
(void)({ const Value t122540 = B13_58095; ({ const Value t122541[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t122542[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_58097, undefined, t122542, uint32_t(1)); })}; invoke(t122540, NM(293), SITE(82846), t122541, uint32_t(2)); }); });
(void)({ const Value t122543 = B13_58095; ({ const Value t122544[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t122545[] = {white2_58100}; call(P15_58097, undefined, t122545, uint32_t(1)); })}; invoke(t122543, NM(246), SITE(82847), t122544, uint32_t(4)); }); });
(void)({ const Value t122546[] = {K_58093, B13_58095, T5_58096, TX(6803), Value((-0.1)), Value(4.3), Value(0.66), white2_58100}; call(G.say2_1221, undefined, t122546, uint32_t(8)); });
(void)({ const Value t122547 = B13_58095; ({ const Value t122548[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t122549[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_58097, undefined, t122549, uint32_t(1)); })}; invoke(t122547, NM(229), SITE(82848), t122548, uint32_t(5)); }); });
(void)({ const Value t122550 = B13_58095; ({ const Value t122551[] = {TX(6791), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t122552 = K_58093; ({ const Value t122553[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t122552, NM(248), SITE(82849), t122553, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t122550, NM(37), SITE(82850), t122551, uint32_t(7)); }); });
{ double e_58103 = 0.0;
for (; (e_58103 < 5.0); (e_58103 = (e_58103 + 1.0))) {
{
double x_58104 = ({ double t122555 = (10.1 + (Jmod(e_58103, 3.0) * 0.92)); (t122555 + ((e_58103 > 2.0) ? 0.4 : 0.0)); }); double y_58105 = ((e_58103 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t122556 = B13_58095; ({ const Value t122557[] = {Value(x_58104), Value(y_58105), Value(0.86), Value(0.6), ({ const Value t122558[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_58097, undefined, t122558, uint32_t(1)); })}; invoke(t122556, NM(229), SITE(82851), t122557, uint32_t(5)); }); });
(void)({ const Value t122559 = B13_58095; ({ const Value t122560[] = {listed({listed({listed({Value(x_58104), Value(y_58105)}), listed({Value((x_58104 + 0.86)), Value((y_58105 + 0.6))})}), listed({listed({Value((x_58104 + 0.86)), Value(y_58105)}), listed({Value(x_58104), Value((y_58105 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t122559, NM(261), SITE(82852), t122560, uint32_t(3)); }); });
}
} }
if (!truthy(get(T5_58096, NM(414), SITE(82853)))) {
{
for (Walk t122561(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t122561.next();) { const Value t122562 = listOf(t122561.now()); Value x_58106 = element(t122562, 0.0); Value d_58107 = element(t122562, 1.0);
{
double a2_58108 = (0.07 * std::sin(num(add(Value((num(get(K_58093, NM(148), SITE(82854))) * 1.3)), x_58106))));
(void)({ const Value t122563 = B13_58095; ({ const Value t122564[] = {listed({listed({f8863((-0.1), 0.04, x_58106, d_58107, a2_58108), f8863(0.35, 0.0, x_58106, d_58107, a2_58108), f8863(0.8, 0.06, x_58106, d_58107, a2_58108)}), listed({f8863(0.05, 0.02, x_58106, d_58107, a2_58108), f8863(0.0, 0.5, x_58106, d_58107, a2_58108), f8863((-0.22), 1.25, x_58106, d_58107, a2_58108)}), listed({f8863(0.6, 0.02, x_58106, d_58107, a2_58108), f8863(0.6, 0.46, x_58106, d_58107, a2_58108), f8863(0.0, 0.46, x_58106, d_58107, a2_58108)}), listed({f8863(0.62, 0.7, x_58106, d_58107, a2_58108), f8863((-0.05), 0.7, x_58106, d_58107, a2_58108)})}), Value(Jmax(1.2, (0.07 * num(get(B13_58095, NM(250), SITE(82855)))))), Value(1.0), white2_58100}; invoke(t122563, NM(261), SITE(82856), t122564, uint32_t(4)); }); });
}
}
(void)({ const Value t122565 = B13_58095; ({ const Value t122566[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t122567[] = {white2_58100}; call(P15_58097, undefined, t122567, uint32_t(1)); })}; invoke(t122565, NM(293), SITE(82857), t122566, uint32_t(2)); }); });
(void)({ const Value t122568 = B13_58095; ({ const Value t122569[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t122570[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_58097, undefined, t122570, uint32_t(1)); }), Value(false)}; invoke(t122568, NM(293), SITE(82858), t122569, uint32_t(3)); }); });
(void)({ const Value t122571 = B13_58095; ({ const Value t122572[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t122573[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_58097, undefined, t122573, uint32_t(1)); })}; invoke(t122571, NM(229), SITE(82859), t122572, uint32_t(5)); }); });
(void)({ const Value t122574 = B13_58095; ({ const Value t122575[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t122576[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_58097, undefined, t122576, uint32_t(1)); })}; invoke(t122574, NM(229), SITE(82860), t122575, uint32_t(5)); }); });
(void)({ const Value t122577 = B13_58095; ({ const Value t122578[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t122579[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58097, undefined, t122579, uint32_t(1)); })}; invoke(t122577, NM(246), SITE(82861), t122578, uint32_t(4)); }); });
(void)({ const Value t122580 = B13_58095; ({ const Value t122581[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t122580, NM(261), SITE(82862), t122581, uint32_t(4)); }); });
}
}
return undefined;
}
// meal 35741
Value w8998(const Call& c) { (void)c;     Value t124485 = c[0]; if (t124485.undef()) t124485 = Value(object()); Value o_58633 = t124485; 
return Value(function(w8999, "", 1, {o_58633}, 0));
}
// own4 38765
Value w9118(const Call& c) { (void)c;     Value a2_58973 = c[0]; Value b_58974 = c[1]; 
return Value(({ Value t126728 = get(a2_58973, NM(631), SITE(85995)); equal(t126728, get(b_58974, NM(631), SITE(85996))); }));
}
// into 39375
static Sleeper g9180(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_59177 = c.fn->held_()[0]; const Value g_59176 = c.fn->held_()[1]; Value a2_59184 = c[0]; Value t127376 = c[1]; if (t127376.undef()) t127376 = Value(0.0); Value seat3_59185 = t127376; 
(void)(co_await Each{({ const Value t127377 = a2_59184; ({ const Value t127378[] = {Value(({ Value t127379 = add(get(self, NM(7), SITE(86550)), Value(0.3)); (num(t127379) - (num(seat3_59185) * 0.9)); })), ({ Value t127380 = get(self, NM(109), SITE(86551)); add(t127380, Value((num(seat3_59185) * 0.05))); })}; invoke(t127377, NM(945), SITE(86552), t127378, uint32_t(2)); }); })});
(void)({ const Value t127381 = L3_59177; ({ const Value t127382[] = {(truthy(({ const Value t127383 = L3_59177; ({ const Value t127384[] = {Value(0.5)}; invoke(t127383, NM(236), SITE(86553), t127384, uint32_t(1)); }); })) ? TX(1121) : TX(1220)), Value((-14.0)), self}; invoke(t127381, NM(930), SITE(86554), t127382, uint32_t(3)); }); });
(void)({ const bool t127385 = true; set(a2_59184, NM(955), Value(t127385), SITE(86555)); t127385; });
if (!truthy(seat3_59185)) {
(void)({ const bool t127386 = true; set(g_59176, NM(987), Value(t127386), SITE(86556)); t127386; });
}
co_return undefined;
}
Value w9180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39589
Value w9199(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_59264 = c[0]; 
return Value(({ Value t127756 = get(a2_59264, NM(962), SITE(86928)); less(t127756, get(self, NM(147), SITE(86929)), 1); }));
}
// box 40012
Value w9292(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59544 = c.fn->held_()[0]; const Value X_59546 = c.fn->held_()[1]; const Value Y_59547 = c.fn->held_()[2]; const Value m3_59542 = c.fn->held_()[3]; const Value line8_59543 = c.fn->held_()[4]; const Value x_59540 = c.fn->held_()[5]; const Value d_59545 = c.fn->held_()[6]; const Value y_59541 = c.fn->held_()[7];  Value u_59550 = c[0]; Value v_59551 = c[1]; Value w_59552 = c[2]; Value h4_59553 = c[3]; Value col_59554 = c[4]; Value t128451 = c[5]; if (t128451.undef()) t128451 = Value(true); Value ink_59555 = t128451; 
(void)({ const Value t128452 = c2_59544; invoke(t128452, NM(174), SITE(87580), nullptr, uint32_t(0)); });
(void)({ const Value t128453 = c2_59544; ({ const Value t128454[] = {({ const Value t128455[] = {f9290(u_59550, x_59540, m3_59542, d_59545), f9290(add(u_59550, w_59552), x_59540, m3_59542, d_59545)}; call(G.min8_1344, undefined, t128455, uint32_t(2)); }), Value(f9291(add(v_59551, h4_59553), y_59541, m3_59542)), Value((num(({ const Value t128456[] = {w_59552}; call(G.abs7_1346, undefined, t128456, uint32_t(1)); })) * num(m3_59542))), Value((num(h4_59553) * num(m3_59542)))}; invoke(t128453, NM(229), SITE(87581), t128454, uint32_t(4)); }); });
(void)({ const Value t128457 = col_59554; set(c2_59544, NM(25), t128457, SITE(87582)); t128457; });
(void)({ const Value t128458 = c2_59544; invoke(t128458, NM(176), SITE(87583), nullptr, uint32_t(0)); });
if (truthy(ink_59555)) {
{
(void)({ const Value t128459 = line8_59543; set(c2_59544, NM(173), t128459, SITE(87584)); t128459; });
(void)({ const double t128460 = 0.8; set(c2_59544, NM(177), Value(t128460), SITE(87585)); t128460; });
(void)({ const Value t128461 = c2_59544; invoke(t128461, NM(178), SITE(87586), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// herds 41796
Value w9412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60375 = c[0]; Value b_60376 = c[1]; 
Value l_60377 = Value(array());
for (Walk t130142(({ const Value t130143 = get(self, NM(818), SITE(88747)); invoke(t130143, NM(1319), SITE(88748), nullptr, uint32_t(0)); })); t130142.next();) { Value g_60378 = t130142.now();
if (truthy(({ const Value t130148 = ({ const Value t130146 = ({ const Value t130144 = get(g_60378, NM(130), SITE(88749)); truthy(t130144) ? t130144 : get(g_60378, NM(1618), SITE(88750)); }); !truthy(t130146) ? t130146 : Value(less(({ Value t130145 = get(g_60378, NM(77), SITE(88751)); add(t130145, get(g_60378, NM(360), SITE(88752))); }), a2_60375, 1)); }); !truthy(t130148) ? t130148 : Value(less(Value(({ Value t130147 = get(g_60378, NM(77), SITE(88753)); (num(t130147) - num(get(g_60378, NM(360), SITE(88754)))); })), b_60376, 0)); }))) {
(void)({ const Value t130149 = l_60377; ({ const Value t130150[] = {made(SHAPE(1536), {get(g_60378, NM(77), SITE(88755)), get(g_60378, NM(360), SITE(88756)), get(g_60378, NM(130), SITE(88757)), get(g_60378, NM(1618), SITE(88758)), Value(true)})}; invoke(t130149, NM(2), SITE(88759), t130150, uint32_t(1)); }); });
}
}
return l_60377;
}
// function 48374
Value w9666(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60985 = c.fn->held_()[0];  Value X_61011 = c[0]; 
return Value((({ Value t131406 = ({ const Value t131403[] = {({ const Value t131404 = w_60985; ({ const Value t131405[] = {X_61011}; invoke(t131404, NM(141), SITE(89480), t131405, uint32_t(1)); }); })}; call(G.base_239, undefined, t131403, uint32_t(1)); }); (num(t131406) - G.OURS_233); }) - 2.4));
}
// function 48384
Value w9672(const Call& c) { (void)c;   const Value o_61021 = c.fn->held_()[0];   
return add(o_61021, Value(0.3));
}
// function 48552
Value w9706(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value someLane_61052 = c.fn->held_()[1]; const Value on13_61061 = c.fn->held_()[2]; const Value area5_61044 = c.fn->held_()[3]; const Value j_61034 = c.fn->held_()[4]; const bool slabs2_61054 = truthy(c.fn->held_()[5]); const Value w_61036 = c.fn->held_()[6]; const Value free4_61046 = c.fn->held_()[7]; const Value N8_61039 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61211 = c[0]; 
double X_61212 = (S03_61038 + ({ Value t131782 = ({ const Value t131781[] = {Value(0.0)}; call(h4_61211, undefined, t131781, uint32_t(1)); }); (num(t131782) * G.CELL7_1524); })); double o_61213 = ({ double t131785 = f9686(Value(X_61212), ({ const Value t131783[] = {Value(1.0)}; call(h4_61211, undefined, t131783, uint32_t(1)); }), w_61036); (t131785 + ((num(({ const Value t131784[] = {Value(2.0)}; call(h4_61211, undefined, t131784, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9688(Value((X_61212 - 2.0)), Value((X_61212 + 2.0)), free4_61046, N8_61039))) {
(void)({ Value t131793 = ({ const Value t131786 = self; ({ const Value t131787[] = {Value(X_61212), Value(o_61213), Value((0.16 + (0.2 * num(({ const Value t131788[] = {Value(3.0)}; call(h4_61211, undefined, t131788, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t131789[] = {Value(4.0)}; call(h4_61211, undefined, t131789, uint32_t(1)); }))))), ({ double t131792 = (num(j_61034) * 5.0); add(Value(t131792), ({ const Value t131790[] = {Value((num(({ const Value t131791[] = {Value(5.0)}; call(h4_61211, undefined, t131791, uint32_t(1)); })) * 900.0))}; call(G.floor4_1528, undefined, t131790, uint32_t(1)); })); })}; invoke(t131786, NM(1845), SITE(89617), t131787, uint32_t(5)); }); }); f9676(t131793, Value((slabs2_61054 ? 0.76 : 0.82)), made(SHAPE(223), {Value(0.5)}), out10_61035); });
}
return undefined;
}
// function 50714
Value w9851(const Call& c) { (void)c;     Value e_62200 = c[0]; 
return Value(less(element(e_62200, 1.0), Value(0.0), 1));
}
// when 51237
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62403 = c[0]; 
return ({ const Value t134333[] = {get(q2_62403, NM(146), SITE(91186)), Value(0.28), Value(0.8)}; call(G.ease_227, undefined, t134333, uint32_t(3)); });
}
// garden 51642
Value w9921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62583 = c[0]; Value y_62584 = c[1]; Value x_62585 = c[2]; Value m3_62586 = c[3]; 
const Value t134949 = K_62583; needObject(t134949); Value c2_62587 = get(t134949, NM(154), SITE(91675)); Value here3_62588 = get(t134949, NM(145), SITE(91676)); Value L3_62589 = get(t134949, NM(186), SITE(91677)); Value time_62590 = get(t134949, NM(148), SITE(91678)); Value q2_62591 = ({ const Value t134952 = get(self, NM(581), SITE(91679)); truthy(t134952) ? t134952 : ({ const Value t134950 = self; ({ const Value t134951[] = {here3_62588}; invoke(t134950, NM(538), SITE(91680), t134951, uint32_t(1)); }); }); }); Value P15_62592 = Value(function(w9922, "P15", 2, {K_62583, y_62584, self}, 2)); Value at15_62593 = Value(function(w9923, "at15", 1, {K_62583, y_62584, self}, 2)); Value h4_62594 = get(y_62584, NM(197), SITE(91681)); Value st4_62595 = get(q2_62591, NM(146), SITE(91682)); bool west_62596 = equal(get(y_62584, NM(236), SITE(91683)), TX(1404)); bool plain11_62597 = (!equal(get(y_62584, NM(236), SITE(91684)), TX(35)) && !west_62596); double blow3_62598 = ({ double t134954 = (less(get(here3_62588, NM(288), SITE(91685)), Value(0.0), 1) ? (-1.0) : 1.0); (t134954 * num(({ const Value t134953[] = {Value((std::fabs(num(get(here3_62588, NM(288), SITE(91686)))) / 14.0))}; call(G.clamp4_224, undefined, t134953, uint32_t(1)); }))); });
(void)({ const Value t134956 = ({ const Value t134955 = TX(86); set(c2_62587, NM(172), t134955, SITE(91687)); t134955; }); set(c2_62587, NM(171), t134956, SITE(91688)); t134956; });
(void)({ const Value t134957 = get(K_62583, NM(254), SITE(91689)); set(c2_62587, NM(173), t134957, SITE(91690)); t134957; });
Value wh_62601 = ({ const Value t134958[] = {get(here3_62588, NM(873), SITE(91691)), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t134958, uint32_t(3)); }); bool white2_62602 = less(wh_62601, Value(0.02), 1); Value snow2_62603 = ({ const Value t134959[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_62601}; call(P15_62592, undefined, t134959, uint32_t(2)); });
if (!plain11_62597) {
(void)f9924(Value((west_62596 ? (-7.0) : (-5.6))), Value(function(w9926, "", 0, {P15_62592, Value(west_62596), h4_62594, c2_62587, Value(white2_62602), snow2_62603, L3_62589, K_62583}, 2)), undefined, c2_62587, x_62585, m3_62586, at15_62593);
}
(void)f9924(Value(0.0), Value(function(w9927, "", 0, {c2_62587, Value(blow3_62598), wh_62601, q2_62591, L3_62589, h4_62594, time_62590, P15_62592, K_62583, st4_62595, self}, 2)), undefined, c2_62587, x_62585, m3_62586, at15_62593);
if (plain11_62597) {
return undefined;
}
Value fallen_62604 = ({ const Value t134960[] = {st4_62595, Value(0.26), Value(0.4)}; call(G.ease_227, undefined, t134960, uint32_t(3)); }); double side7_62605 = ((blow3_62598 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t134961(listed({Value(5.2), Value(7.4)})); t134961.next();) { Value X_62625 = t134961.now();
(void)({ Value t134963 = Value(function(w9928, "", 0, {st4_62595, h4_62594, X_62625, c2_62587, Value(side7_62605), P15_62592, self}, 2)); f9924(X_62625, t134963, Value(({ double t134962 = (1.0 - num(wh_62601)); (t134962 * f9925(0.55, 0.62, undefined, st4_62595)); })), c2_62587, x_62585, m3_62586, at15_62593); });
}
}
(void)f9924(Value(6.3), Value(function(w9929, "", 0, {P15_62592, c2_62587, Value(side7_62605), fallen_62604, st4_62595, Value(white2_62602), snow2_62603}, 2)), undefined, c2_62587, x_62585, m3_62586, at15_62593);
(void)({ Value t134966 = Value(function(w9930, "", 0, {c2_62587, here3_62588, L3_62589, st4_62595, P15_62592, h4_62594}, 2)); f9924(Value(6.3), t134966, Value(({ double t134965 = ({ double t134964 = (1.0 - num(wh_62601)); (t134964 * f9925(0.26, 0.34, undefined, st4_62595)); }); (t134965 * f9925(0.35, 0.6, get(q2_62591, NM(128), SITE(91692)), st4_62595)); })), c2_62587, x_62585, m3_62586, at15_62593); });
(void)f9924(Value(3.8), Value(function(w9931, "", 0, {Value(west_62596), c2_62587, Value(blow3_62598), time_62590, P15_62592, here3_62588, self}, 2)), undefined, c2_62587, x_62585, m3_62586, at15_62593);
(void)({ Value t134967 = Value(function(w9932, "", 0, {c2_62587, Value(side7_62605), st4_62595, P15_62592, Value(white2_62602), snow2_62603, self}, 2)); f9924(Value((west_62596 ? (-11.2) : (-8.1))), t134967, Value(f9925(0.44, 0.5, undefined, st4_62595)), c2_62587, x_62585, m3_62586, at15_62593); });
if (less(({ const Value t134968[] = {Value(5.0)}; call(h4_62594, undefined, t134968, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t134969 = Value(function(w9933, "", 0, {c2_62587, Value(side7_62605), st4_62595, time_62590, P15_62592, snow2_62603}, 2)); f9924(Value(11.0), t134969, Value(f9925(0.5, 0.56, undefined, st4_62595)), c2_62587, x_62585, m3_62586, at15_62593); });
}
if (less(({ const Value t134970[] = {Value(6.0)}; call(h4_62594, undefined, t134970, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t134972 = Value(function(w9934, "", 0, {c2_62587, P15_62592, h4_62594, self}, 2)); f9924(Value(9.4), t134972, ({ const Value t134971[] = {get(here3_62588, NM(2958), SITE(91693)), Value(1.4), Value(2.4)}; call(G.ease_227, undefined, t134971, uint32_t(3)); }), c2_62587, x_62585, m3_62586, at15_62593); });
}
return undefined;
}
// front 52826
Value w10016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63353 = c[0]; Value A3_63354 = c[1]; 
(void)({ const Value t136770 = self; ({ const Value t136771[] = {K_63353}; invoke(t136770, NM(116), SITE(93192), t136771, uint32_t(1)); }); });
if (((({ Value t136772 = get(get(K_63353, NM(146), SITE(93193)), NM(56), SITE(93194)); !equal(t136772, ({ 0.0; undefined; })); }) && !truthy(get(get(K_63353, NM(145), SITE(93195)), NM(471), SITE(93196)))) && less(get(get(K_63353, NM(145), SITE(93197)), NM(128), SITE(93198)), Value(0.03), 1))) {
{
Value g_63376 = ({ const Value t136773 = self; ({ const Value t136774[] = {made(SHAPE(1611), {Value(true), get(get(K_63353, NM(146), SITE(93199)), NM(56), SITE(93200))})}; invoke(t136773, NM(281), SITE(93201), t136774, uint32_t(1)); }); });
if (truthy(({ Value t136776; t136776 = ({ const Value t136777 = g_63376; if (t136777.none()) goto L136775; get(t136777, NM(4), SITE(93202)); }); L136775: t136776; }))) {
{
const Value t136778 = K_63353; needObject(t136778); Value c3_63377 = get(t136778, NM(154), SITE(93203)); Value H6_63378 = get(get(self, NM(4), SITE(93204)), NM(40), SITE(93205));
(void)({ const Value t136779 = c3_63377; invoke(t136779, NM(31), SITE(93206), nullptr, uint32_t(0)); });
(void)({ const Value t136780 = c3_63377; ({ const Value t136781[] = {get(A3_63354, NM(1214), SITE(93207)), get(A3_63354, NM(1525), SITE(93208))}; invoke(t136780, NM(195), SITE(93209), t136781, uint32_t(2)); }); });
(void)({ const Value t136782 = c3_63377; ({ const Value t136783[] = {Value((-std::atan((({ Value t136786 = ({ const Value t136784[] = {add(get(K_63353, NM(872), SITE(93210)), Value(1.3))}; call(H6_63378, undefined, t136784, uint32_t(1)); }); (num(t136786) - num(({ const Value t136785[] = {Value((num(get(K_63353, NM(872), SITE(93211))) - 1.3))}; call(H6_63378, undefined, t136785, uint32_t(1)); }))); }) / 2.6))))}; invoke(t136782, NM(583), SITE(93212), t136783, uint32_t(1)); }); });
(void)({ const Value t136787 = get(self, NM(1071), SITE(93213)); ({ const Value t136788[] = {K_63353, get(g_63376, NM(4), SITE(93214)), get(A3_63354, NM(872), SITE(93215)), Value((0.5 + (0.5 * std::sin(({ Value t136791 = ({ const Value t136789 = get(self, NM(1071), SITE(93216)); ({ const Value t136790[] = {get(K_63353, NM(145), SITE(93217))}; invoke(t136789, NM(847), SITE(93218), t136790, uint32_t(1)); }); }); (num(t136791) * G.TAU28_1668); }))))), ({ const Value t136792[] = {get(get(K_63353, NM(145), SITE(93219)), NM(128), SITE(93220)), Value(0.03), Value(0.1)}; call(G.ease_227, undefined, t136792, uint32_t(3)); })}; invoke(t136787, NM(2991), SITE(93221), t136788, uint32_t(5)); }); });
(void)({ const Value t136793 = c3_63377; invoke(t136793, NM(38), SITE(93222), nullptr, uint32_t(0)); });
}
}
}
}
const Value t136794 = K_63353; needObject(t136794); Value c2_63355 = get(t136794, NM(154), SITE(93223)); Value box10_63356 = get(t136794, NM(107), SITE(93224)); Value t136795 = get(t136794, NM(4), SITE(93225)); if (t136795.undef()) t136795 = get(box10_63356, NM(4), SITE(93226)); Value w_63357 = t136795; Value right_63358 = get(t136794, NM(315), SITE(93227)); Value css12_63359 = get(t136794, NM(248), SITE(93228)); Value mixc17_63360 = get(t136794, NM(249), SITE(93229)); Value L3_63361 = get(t136794, NM(186), SITE(93230)); Value here3_63362 = get(t136794, NM(145), SITE(93231)); Value f3_63363 = get(t136794, NM(196), SITE(93232)); Value dz_63364 = get(t136794, NM(300), SITE(93233)); Value time_63365 = get(t136794, NM(148), SITE(93234)); Value WHITE34_63366 = get(t136794, NM(1051), SITE(93235)); Value LAMP9_63367 = get(t136794, NM(1353), SITE(93236)); Value PX_63368 = get(t136794, NM(311), SITE(93237)); Value PY_63369 = get(t136794, NM(312), SITE(93238)); Value world_63370 = get(t136794, NM(144), SITE(93239)); Value bot_63371 = get(t136794, NM(309), SITE(93240)); Value yh_63372 = get(t136794, NM(642), SITE(93241)); Value h4_63373 = get(box10_63356, NM(197), SITE(93242)); Value W_2_63374 = get(box10_63356, NM(4), SITE(93243));
(void)({ w_63357; undefined; });
(void)({ const Value t136796 = self; ({ const Value t136797[] = {K_63353, A3_63354}; invoke(t136796, NM(3002), SITE(93244), t136797, uint32_t(2)); }); });
Value V4_63375 = get(here3_63362, NM(199), SITE(93245));
if ((less(V4_63375, Value(1500.0), 0) && !truthy(get(here3_63362, NM(471), SITE(93246))))) {
{
Value k_63379 = ({ const Value t136798[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V4_63375)))))}; call(G.clamp4_224, undefined, t136798, uint32_t(1)); }); Value col_63380 = get(L3_63361, NM(289), SITE(93247));
Value g_63381 = ({ const Value t136799 = c2_63355; ({ const Value t136800[] = {get(box10_63356, NM(7), SITE(93248)), Value(0.0), right_63358, Value(0.0)}; invoke(t136799, NM(280), SITE(93249), t136800, uint32_t(4)); }); });
Value near13_63382 = ({ const Value t136801[] = {Value((({ Value t136802 = get(A3_63354, NM(1214), SITE(93250)); (num(t136802) - num(get(box10_63356, NM(7), SITE(93251)))); }) / num(W_2_63374))), Value(0.1), Value(0.9)}; call(G.clamp4_224, undefined, t136801, uint32_t(3)); });
(void)({ const Value t136803 = g_63381; ({ const Value t136804[] = {Value(0.0), ({ const Value t136805[] = {col_63380, Value((0.62 * num(k_63379)))}; call(css12_63359, undefined, t136805, uint32_t(2)); })}; invoke(t136803, NM(43), SITE(93252), t136804, uint32_t(2)); }); });
(void)({ const Value t136806 = g_63381; ({ const Value t136807[] = {Value(Jmax(0.0, (num(near13_63382) - 0.22))), ({ const Value t136808[] = {col_63380, Value((0.3 * num(k_63379)))}; call(css12_63359, undefined, t136808, uint32_t(2)); })}; invoke(t136806, NM(43), SITE(93253), t136807, uint32_t(2)); }); });
(void)({ const Value t136809 = g_63381; ({ const Value t136810[] = {near13_63382, ({ const Value t136811[] = {col_63380, Value((0.16 * num(k_63379)))}; call(css12_63359, undefined, t136811, uint32_t(2)); })}; invoke(t136809, NM(43), SITE(93254), t136810, uint32_t(2)); }); });
(void)({ const Value t136812 = g_63381; ({ const Value t136813[] = {Value(Jmin(1.0, num(add(near13_63382, Value(0.28))))), ({ const Value t136814[] = {col_63380, Value((0.36 * num(k_63379)))}; call(css12_63359, undefined, t136814, uint32_t(2)); })}; invoke(t136812, NM(43), SITE(93255), t136813, uint32_t(2)); }); });
(void)({ const Value t136815 = g_63381; ({ const Value t136816[] = {Value(1.0), ({ const Value t136817[] = {col_63380, Value((0.74 * num(k_63379)))}; call(css12_63359, undefined, t136817, uint32_t(2)); })}; invoke(t136815, NM(43), SITE(93256), t136816, uint32_t(2)); }); });
(void)({ const Value t136818 = g_63381; set(c2_63355, NM(25), t136818, SITE(93257)); t136818; });
(void)({ const Value t136819 = c2_63355; ({ const Value t136820[] = {get(box10_63356, NM(7), SITE(93258)), get(box10_63356, NM(8), SITE(93259)), W_2_63374, h4_63373}; invoke(t136819, NM(44), SITE(93260), t136820, uint32_t(4)); }); });
if (less(get(here3_63362, NM(695), SITE(93261)), Value(0.05), 1)) {
{
Value y_63383 = ({ const Value t136821 = get(K_63353, NM(309), SITE(93262)); !t136821.none() ? t136821 : add(get(box10_63356, NM(8), SITE(93263)), h4_63373); }); Value y02_63384 = ({ const Value t136822[] = {get(here3_63362, NM(40), SITE(93264)), Value(27.5)}; call(PY_63369, undefined, t136822, uint32_t(2)); });
(void)({ const Value t136826 = ({ const Value t136823[] = {({ const Value t136824 = L3_63361; ({ const Value t136825[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t136824, NM(282), SITE(93265), t136825, uint32_t(1)); }); }), Value((0.34 * num(get(here3_63362, NM(695), SITE(93266)))))}; call(css12_63359, undefined, t136823, uint32_t(2)); }); set(c2_63355, NM(25), t136826, SITE(93267)); t136826; });
(void)({ const Value t136827 = c2_63355; ({ const Value t136828[] = {get(box10_63356, NM(7), SITE(93268)), y02_63384, W_2_63374, Value(Jmax(0.0, (num(add(get(box10_63356, NM(8), SITE(93269)), h4_63373)) - num(y02_63384))))}; invoke(t136827, NM(44), SITE(93270), t136828, uint32_t(4)); }); });
(void)({ y_63383; undefined; });
}
}
if ((less(get(here3_63362, NM(1175), SITE(93271)), Value(0.2), 1) || less(get(here3_63362, NM(204), SITE(93272)), Value(0.1), 1))) {
{
Value lump2_63385 = (less(get(here3_63362, NM(204), SITE(93275)), Value(0.1), 1) ? get(here3_63362, NM(204), SITE(93273)) : ({ const Value t136829[] = {get(here3_63362, NM(1175), SITE(93274)), Value(0.2), Value(0.8)}; call(G.ease_227, undefined, t136829, uint32_t(3)); })); Value col2_63386 = ({ const Value t136830[] = {get(L3_63361, NM(289), SITE(93276)), (less(get(here3_63362, NM(204), SITE(93278)), Value(0.1), 1) ? get(L3_63361, NM(13), SITE(93277)) : WHITE34_63366), Value((less(get(here3_63362, NM(204), SITE(93280)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_63361, NM(278), SITE(93279))))))}; call(mixc17_63360, undefined, t136830, uint32_t(3)); });
{ double i_63387 = 0.0;
for (; (i_63387 < 7.0); (i_63387 = (i_63387 + 1.0))) {
{
double G17_63388 = (80.0 + (50.0 * num(({ const Value t136832[] = {Value(26.0), Value(i_63387)}; call(G.hash_228, undefined, t136832, uint32_t(2)); })))); const Value t136837 = listOf(({ const Value t136833[] = {({ const Value t136834[] = {Value(22.0), Value(i_63387)}; call(G.hash_228, undefined, t136834, uint32_t(2)); }), Value(G17_63388), Value(({ Value t136836 = ({ Value t136835 = get(self, NM(77), SITE(93281)); add(t136835, Value((num(get(self, NM(1219), SITE(93282))) * 0.6))); }); (num(t136836) - (num(time_63365) * 0.4)); }))}; call(G.pass_1665, undefined, t136833, uint32_t(3)); })); Value d_63389 = element(t136837, 0.0); Value j_63390 = element(t136837, 1.0); double X_63391 = ((num(d_63389) - (G17_63388 / 2.0)) + 12.0); double z_63392 = (15.0 + (26.0 * num(({ const Value t136838[] = {Value(21.0), Value(i_63387), j_63390}; call(G.hash_228, undefined, t136838, uint32_t(3)); })))); double m3_63393 = (num(f3_63363) / num(add(Value(z_63392), dz_63364))); Value x_63394 = add(get(A3_63354, NM(1214), SITE(93283)), Value((X_63391 * m3_63393))); Value y_63395 = ({ const Value t136839[] = {({ Value t136841 = add(get(here3_63362, NM(40), SITE(93284)), Value(1.2)); add(t136841, Value((2.6 * num(({ const Value t136840[] = {Value(23.0), Value(i_63387), j_63390}; call(G.hash_228, undefined, t136840, uint32_t(3)); }))))); }), Value(z_63392)}; call(PY_63369, undefined, t136839, uint32_t(2)); });
(void)({ double t136844 = ((12.0 + (18.0 * num(({ const Value t136842[] = {Value(24.0), Value(i_63387), j_63390}; call(G.hash_228, undefined, t136842, uint32_t(3)); })))) * m3_63393); double t136845 = ((1.4 + (2.6 * num(({ const Value t136843[] = {Value(25.0), Value(i_63387), j_63390}; call(G.hash_228, undefined, t136843, uint32_t(3)); })))) * m3_63393); f1813(c2_63355, x_63394, y_63395, Value(t136844), Value(t136845), col2_63386, Value((0.3 * num(lump2_63385)))); });
}
} }
}
}
if (truthy(({ const Value t136846 = get(A3_63354, NM(273), SITE(93285)); !truthy(t136846) ? t136846 : Value(!truthy(get(K_63353, NM(1495), SITE(93286)))); }))) {
{
Value x_63396 = ({ Value t136848 = get(A3_63354, NM(1214), SITE(93287)); add(t136848, Value(({ double t136847 = (num(get(A3_63354, NM(58), SITE(93288))) * 0.48); (t136847 * num(get(A3_63354, NM(872), SITE(93289)))); }))); }); double y_63397 = ({ Value t136849 = get(A3_63354, NM(1525), SITE(93290)); (num(t136849) - (0.7 * num(get(A3_63354, NM(872), SITE(93291))))); });
(void)({ Value t136851 = add(x_63396, Value((1.2 * num(get(A3_63354, NM(872), SITE(93292)))))); double t136852 = (3.4 * num(get(A3_63354, NM(872), SITE(93293)))); double t136853 = (1.8 * num(get(A3_63354, NM(872), SITE(93294)))); f1813(c2_63355, t136851, Value(y_63397), Value(t136852), Value(t136853), LAMP9_63367, Value(({ double t136850 = (0.5 * num(k_63379)); (t136850 * (0.35 + (0.65 * num(get(L3_63361, NM(218), SITE(93295)))))); }))); });
for (Walk t136854(get(A3_63354, NM(1007), SITE(93296))); t136854.next();) { Value o_63398 = t136854.now();
if ((less(get(o_63398, NM(139), SITE(93297)), Value(0.0), 0) && !truthy(get(o_63398, NM(879), SITE(93298))))) {
{
Value z_63399 = ({ const Value t136855 = A3_63354; ({ const Value t136856[] = {o_63398}; invoke(t136855, NM(1426), SITE(93299), t136856, uint32_t(1)); }); }); double m3_63400 = (num(f3_63363) / num(add(z_63399, dz_63364)));
(void)({ Value t136863 = ({ const Value t136857[] = {Value(({ Value t136858 = get(o_63398, NM(77), SITE(93300)); (num(t136858) - (num(get(o_63398, NM(58), SITE(93301))) * 0.5)); })), z_63399}; call(PX_63368, undefined, t136857, uint32_t(2)); }); Value t136864 = ({ const Value t136859[] = {add(({ const Value t136860 = world_63370; ({ const Value t136861[] = {get(o_63398, NM(77), SITE(93302))}; invoke(t136860, NM(40), SITE(93303), t136861, uint32_t(1)); }); }), Value(0.7)), z_63399}; call(PY_63369, undefined, t136859, uint32_t(2)); }); f1813(c2_63355, t136863, t136864, Value((3.2 * m3_63400)), Value((2.0 * m3_63400)), LAMP9_63367, Value(({ double t136862 = (0.55 * num(k_63379)); (t136862 * (0.35 + (0.65 * num(get(L3_63361, NM(218), SITE(93304)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_63362, NM(471), SITE(93305)))) {
{
if (less(get(here3_63362, NM(128), SITE(93306)), Value(0.015), 1)) {
(void)({ const Value t136865 = self; ({ const Value t136866[] = {K_63353, A3_63354}; invoke(t136865, NM(1882), SITE(93307), t136866, uint32_t(2)); }); });
}
if (less(get(here3_63362, NM(1281), SITE(93308)), Value(0.03), 1)) {
(void)({ const Value t136867 = self; ({ const Value t136868[] = {K_63353, A3_63354}; invoke(t136867, NM(3003), SITE(93309), t136868, uint32_t(2)); }); });
}
if (less(get(here3_63362, NM(204), SITE(93310)), Value(0.06), 1)) {
(void)({ const Value t136869 = self; ({ const Value t136870[] = {K_63353}; invoke(t136869, NM(3004), SITE(93311), t136870, uint32_t(1)); }); });
}
(void)({ const Value t136871 = self; ({ const Value t136872[] = {K_63353, A3_63354}; invoke(t136871, NM(3005), SITE(93312), t136872, uint32_t(2)); }); });
}
}
return undefined;
}
// at 53162
Value w10036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_63724 = c[0]; Value Y_63725 = c[1]; Value f3_63726 = c[2]; Value t137312 = c[3]; if (t137312.undef()) t137312 = Value(object()); Value o_63727 = t137312; 
Value x_63728 = get(self, NM(7), SITE(93631));
(void)({ const Value t137313 = x_63728; invoke(t137313, NM(31), SITE(93632), nullptr, uint32_t(0)); });
(void)({ const Value t137314 = x_63728; ({ const Value t137315[] = {X_63724, Y_63725}; invoke(t137314, NM(195), SITE(93633), t137315, uint32_t(2)); }); });
(void)({ const Value t137316 = x_63728; ({ const Value t137317[] = {Value(({ double t137321 = ({ Value t137319 = get(self, NM(158), SITE(93634)); (num(t137319) * num(({ const Value t137318 = get(o_63727, NM(139), SITE(93635)); truthy(t137318) ? t137318 : Value(1.0); }))); }); (t137321 * num(({ const Value t137320 = get(o_63727, NM(77), SITE(93636)); truthy(t137320) ? t137320 : Value(1.0); }))); })), Value(({ double t137323 = (-num(get(self, NM(158), SITE(93637)))); (t137323 * num(({ const Value t137322 = get(o_63727, NM(77), SITE(93638)); truthy(t137322) ? t137322 : Value(1.0); }))); }))}; invoke(t137316, NM(170), SITE(93639), t137317, uint32_t(2)); }); });
if (truthy(get(o_63727, NM(666), SITE(93640)))) {
(void)({ const Value t137324 = x_63728; ({ const Value t137325[] = {get(o_63727, NM(666), SITE(93641))}; invoke(t137324, NM(583), SITE(93642), t137325, uint32_t(1)); }); });
}
Value was_63729 = get(self, NM(158), SITE(93643));
if (truthy(get(o_63727, NM(77), SITE(93644)))) {
(void)({ const Value t137326 = self; const Value t137328 = get(t137326, NM(158), SITE(93645)); const double t137329 = (num(t137328) * num(get(o_63727, NM(77), SITE(93646)))); set(t137326, NM(158), Value(t137329), SITE(93647)); t137329; });
}
(void)({ const Value t137331 = ({ const Value t137330 = TX(86); set(x_63728, NM(172), t137330, SITE(93648)); t137330; }); set(x_63728, NM(171), t137331, SITE(93649)); t137331; });
(void)({ const Value t137332[] = {self}; call(f3_63726, undefined, t137332, uint32_t(1)); });
(void)({ const Value t137333 = was_63729; set(self, NM(158), t137333, SITE(93650)); t137333; });
(void)({ const Value t137334 = x_63728; invoke(t137334, NM(38), SITE(93651), nullptr, uint32_t(0)); });
return undefined;
}
// function 53211
Value w10042(const Call& c) { (void)c;   const Value x_63754 = c.fn->held_()[0];  Value p_63755 = c[0]; Value i_63756 = c[1]; 
return (truthy(i_63756) ? ({ const Value t137375 = x_63754; ({ const Value t137376[] = {element(p_63755, 0.0), element(p_63755, 1.0)}; invoke(t137375, NM(180), SITE(93680), t137376, uint32_t(2)); }); }) : ({ const Value t137377 = x_63754; ({ const Value t137378[] = {element(p_63755, 0.0), element(p_63755, 1.0)}; invoke(t137377, NM(181), SITE(93681), t137378, uint32_t(2)); }); }));
}
// bottles 53625
Value w10085(const Call& c) { Globals& G = *now_; (void)c;     Value p_63935 = c[0]; 
(void)({ const Value t137804 = p_63935; ({ const Value t137805[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t137804, NM(330), SITE(93929), t137805, uint32_t(3)); }); });
for (Walk t137806(listed({listed({Value((-0.13)), Value(1.3), TX(1681)}), listed({Value(0.12), Value(1.12), TX(3866)})})); t137806.next();) { const Value t137807 = listOf(t137806.now()); Value a2_63936 = element(t137807, 0.0); Value h4_63937 = element(t137807, 1.0); Value c2_63938 = element(t137807, 2.0);
{
(void)({ const Value t137808 = p_63935; ({ const Value t137809[] = {Value((num(a2_63936) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_63937) - 0.25)), ({ const Value t137810 = p_63935; ({ const Value t137811[] = {Value((num(a2_63936) - 0.1)), Value(0.0), add(a2_63936, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7100)}), listed({Value(0.35), c2_63938}), listed({Value(1.0), TX(7101)})}; invoke(t137810, NM(251), SITE(93930), t137811, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t137808, NM(152), SITE(93931), t137809, uint32_t(7)); }); });
(void)({ const Value t137812 = p_63935; ({ const Value t137813[] = {Value((num(a2_63936) - 0.03)), Value((num(h4_63937) - 0.15)), Value(0.06), Value(0.1), TX(3881)}; invoke(t137812, NM(152), SITE(93932), t137813, uint32_t(5)); }); });
(void)({ const Value t137814 = p_63935; ({ const Value t137815[] = {add(a2_63936, Value(0.05)), Value((num(h4_63937) - 0.08)), Value(0.035), TX(378)}; invoke(t137814, NM(137), SITE(93933), t137815, uint32_t(4)); }); });
}
}
(void)({ const Value t137816 = p_63935; ({ const Value t137817[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5617), Value(0.04)}; invoke(t137816, NM(270), SITE(93934), t137817, uint32_t(3)); }); });
(void)({ const Value t137818 = p_63935; ({ const Value t137819[] = {Value(0.24), Value(0.1), Value(0.1), TX(233)}; invoke(t137818, NM(137), SITE(93935), t137819, uint32_t(4)); }); });
(void)({ const Value t137820 = p_63935; ({ const Value t137821[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1682), Value(0.02)}; invoke(t137820, NM(198), SITE(93936), t137821, uint32_t(3)); }); });
(void)({ const Value t137822 = p_63935; ({ const Value t137823[] = {TX(7102), Value(0.0), G.RED7_1691, Value(0.018)}; invoke(t137822, NM(232), SITE(93937), t137823, uint32_t(4)); }); });
(void)({ const Value t137824 = p_63935; ({ const Value t137825[] = {TX(7103), Value(0.0), TX(4018), Value(0.018)}; invoke(t137824, NM(232), SITE(93938), t137825, uint32_t(4)); }); });
return undefined;
}
// can 53687
Value w10092(const Call& c) { (void)c;     Value p_63959 = c[0]; Value t137908 = c[1]; if (t137908.undef()) t137908 = TX(7115); Value c2_63960 = t137908; 
(void)({ const Value t137909 = p_63959; ({ const Value t137910[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_63960, Value(1.0), Value(0.01)}; invoke(t137909, NM(152), SITE(93983), t137910, uint32_t(7)); }); });
(void)({ const Value t137911 = p_63959; ({ const Value t137912[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1712), Value(0.0)}; invoke(t137911, NM(152), SITE(93984), t137912, uint32_t(6)); }); });
return undefined;
}
// pan 53932
Value w10129(const Call& c) { (void)c;     Value p_64085 = c[0]; Value t138318 = c[1]; if (t138318.undef()) t138318 = Value(object()); Value s2_64086 = t138318; 
(void)({ const Value t138319 = p_64085; ({ const Value t138320[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t138319, NM(330), SITE(94215), t138320, uint32_t(3)); }); });
(void)({ const Value t138321 = p_64085; ({ const Value t138322[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1680)}; invoke(t138321, NM(236), SITE(94216), t138322, uint32_t(2)); }); });
if (truthy(get(s2_64086, NM(2257), SITE(94217)))) {
(void)({ const Value t138323 = p_64085; ({ const Value t138324[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7218), Value(0.0)}; invoke(t138323, NM(231), SITE(94218), t138324, uint32_t(6)); }); });
}
return undefined;
}
// function 54136
Value w10153(const Call& c) { (void)c;   const Value hx7_64127 = c.fn->held_()[0]; const Value G17_64123 = c.fn->held_()[1]; const Value hy2_64128 = c.fn->held_()[2]; const Value f3_64131 = c.fn->held_()[3];  Value p2_64132 = c[0]; 
return ({ const Value t138415 = p2_64132; ({ const Value t138416[] = {Value((-num(hx7_64127))), Value((num(get(G17_64123, NM(152), SITE(94260))) - num(hy2_64128))), f3_64131}; invoke(t138415, NM(447), SITE(94261), t138416, uint32_t(3)); }); });
}
// warbird 54144
Value w10157(const Call& c) { (void)c;     Value p_64138 = c[0]; Value G17_64139 = c[1]; Value t138426 = c[2]; if (t138426.undef()) t138426 = Value(0.0); Value pitch_64140 = t138426; Value t138427 = c[3]; if (t138427.undef()) t138427 = Value(0.0); Value j_64141 = t138427; Value t138428 = c[4]; if (t138428.undef()) t138428 = Value(object()); Value o_64142 = t138428; 
return ({ const Value t138429 = p_64138; ({ const Value t138430[] = {Value(0.0), get(G17_64139, NM(152), SITE(94267)), Value(function(w10158, "", 1, {G17_64139, j_64141, o_64142}, 2)), pitch_64140}; invoke(t138429, NM(447), SITE(94268), t138430, uint32_t(4)); }); });
}
// under4 56214
Value w10273(const Call& c) { (void)c;     Value K_64649 = c[0]; Value P15_64650 = c[1]; Value f3_64651 = c[2]; 
if (truthy(get(K_64649, NM(518), SITE(94857)))) {
(void)({ const Value t139401 = get(get(K_64649, NM(518), SITE(94858)), NM(900), SITE(94859)); ({ const Value t139402[] = {f3_64651}; invoke(t139401, NM(2), SITE(94860), t139402, uint32_t(1)); }); });
} else {
(void)({ const Value t139403[] = {K_64649, P15_64650}; call(f3_64651, undefined, t139403, uint32_t(2)); });
}
return undefined;
}
// lean 56572
Value w10286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_64703 = c[0]; Value z_64704 = c[1]; Value side7_64705 = c[2]; 
double k_64706 = ((num(({ const Value t139562[] = {Value(double(i32(num(get(b_64703, NM(77), SITE(95016)))) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t139562, uint32_t(2)); })) - 0.5) * 0.9); double bow4_64707 = ((less(z_64704, Value(56.0), 1) && !truthy(get(b_64703, NM(388), SITE(95019)))) ? ({ double t139566 = ({ double t139564 = Jmin(70.0, (num(get(b_64703, NM(58), SITE(95017))) * 0.3)); (t139564 * num(({ const Value t139563[] = {z_64704, Value(56.0), Value(170.0)}; call(G.ease_227, undefined, t139563, uint32_t(3)); }))); }); (t139566 * num(({ const Value t139565[] = {Value(double(i32(num(get(b_64703, NM(77), SITE(95018)))) | i32(0.0))), Value((less(side7_64705, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_64704) / 130.0))}; call(G.noise_229, undefined, t139565, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side7_64705) ? ({ double t139567 = ((-num(side7_64705)) * k_64706); (t139567 * num((less(z_64704, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_64704) - 30.0)) * 53.0) / 23.0)) : z_64704))); }) : (less(z_64704, Value((G.FAR5_1888 + 2.0)), 1) ? (num(z_64704) * k_64706) : 0.0)) + bow4_64707));
}
// valley 56639
Value w10291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64780 = c[0]; Value z_64781 = c[1]; Value t139718 = c[2]; if (t139718.undef()) t139718 = Value(0.0); Value side7_64782 = t139718; 
Value d_64783 = (truthy(get(get(get(self, NM(4), SITE(95066)), NM(78), SITE(95067)), NM(153), SITE(95068))) ? ({ const Value t139719 = self; ({ const Value t139720[] = {X_64780, z_64781}; invoke(t139719, NM(3025), SITE(95065), t139720, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(118), SITE(95069)))) {
return d_64783;
}
Value w_64784 = get(self, NM(4), SITE(95070));
if ((({ Value t139721 = get(self, NM(2701), SITE(95071)); equal(t139721, ({ 0.0; undefined; })); }) || (std::fabs((num(X_64780) - num(get(self, NM(2701), SITE(95072))))) > 2000.0))) {
{
(void)({ const Value t139722 = X_64780; set(self, NM(2701), t139722, SITE(95073)); t139722; });
(void)({ const Value t139725 = ({ const Value t139723 = w_64784; ({ const Value t139724[] = {Value((num(X_64780) - 5200.0)), add(X_64780, Value(5200.0)), TX(60)}; invoke(t139723, NM(74), SITE(95074), t139724, uint32_t(3)); }); }); set(self, NM(1405), t139725, SITE(95075)); t139725; });
}
}
for (Walk t139726(get(self, NM(1405), SITE(95076))); t139726.next();) { Value b_64785 = t139726.now();
{
if (truthy(get(b_64785, NM(388), SITE(95077)))) {
{
if (less(z_64781, Value(2600.0), 1)) {
continue;
}
double e2_64795 = ({ double t139727 = (num(X_64780) - num(get(b_64785, NM(77), SITE(95078)))); Jmin(t139727, (num(get(b_64785, NM(75), SITE(95079))) - num(X_64780))); });
if ((e2_64795 > 0.0)) {
(void)(d_64783 = Value(({ Value t139733 = d_64783; Jmax(num(t139733), ({ double t139732 = ({ Value t139730 = get(b_64785, NM(469), SITE(95080)); Jmax(num(t139730), num(add(({ const Value t139728 = w_64784; ({ const Value t139729[] = {X_64780}; invoke(t139728, NM(40), SITE(95081), t139729, uint32_t(1)); }); }), Value(2.5)))); }); (t139732 * num(({ const Value t139731[] = {Value(e2_64795), Value(0.0), Value(34.0)}; call(G.ease_227, undefined, t139731, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_64781, Value(2600.0), 1)) {
continue;
}
Value f3_64786 = ({ const Value t139734 = self; ({ const Value t139735[] = {b_64785, X_64780, z_64781, side7_64782}; invoke(t139734, NM(3026), SITE(95082), t139735, uint32_t(4)); }); });
if (less(f3_64786, Value(0.0), 2)) {
continue;
}
double e_64787 = ({ double t139736 = (num(X_64780) - num(get(b_64785, NM(77), SITE(95083)))); Jmin(t139736, (num(get(b_64785, NM(75), SITE(95084))) - num(X_64780))); }); double off3_64788 = Jmax(0.0, (num(z_64781) - (less(side7_64782, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_64789 = get(w_64784, NM(131), SITE(95085)); Value free4_64790 = ({ const Value t139737[] = {Value(off3_64788), Value(5.0), Value(13.0)}; call(G.ease_227, undefined, t139737, uint32_t(3)); }); Value rib_64792 = ((off3_64788 > 3.5) ? ({ Value t139740 = ({ const Value t139738[] = {sd_64789, add(Value(2651.0), side7_64782), Value((num(add(X_64780, Value((0.3 * off3_64788)))) / 31.0))}; call(G.noise_229, undefined, t139738, uint32_t(3)); }); add(t139740, Value((0.45 * num(({ const Value t139739[] = {sd_64789, add(Value(2654.0), side7_64782), Value(((num(X_64780) - (0.4 * off3_64788)) / 13.0))}; call(G.noise_229, undefined, t139739, uint32_t(3)); }))))); }) : Value(0.0)); double toe_64793 = (3.5 + (4.0 * num(({ const Value t139741[] = {rib_64792, Value((-0.05)), Value(0.7)}; call(G.ease_227, undefined, t139741, uint32_t(3)); })))); double most_64794 = ({ double t139752 = ({ double t139746 = (Jmax(0.0, (off3_64788 - toe_64793)) * ({ double t139744 = (1.3 - (0.22 * num(({ const Value t139742[] = {rib_64792, Value(0.0), Value(0.8)}; call(G.clamp4_224, undefined, t139742, uint32_t(3)); })))); (t139744 - (0.55 * num(({ const Value t139743[] = {rib_64792, Value((-0.8)), Value(0.0)}; call(G.clamp4_224, undefined, t139743, uint32_t(3)); })))); })); (t139746 + ((e_64787 > 0.0) ? (1.2 * (1.0 - num(({ const Value t139745[] = {Value(off3_64788), Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t139745, uint32_t(3)); })))) : 0.0)); }); (t139752 + ({ double t139751 = f10292(((e_64787 + (num(free4_64790) * (({ double t139749 = (7.0 * num(({ const Value t139747[] = {sd_64789, add(Value(2657.0), side7_64782), Value((num(z_64781) / 19.0))}; call(G.noise_229, undefined, t139747, uint32_t(3)); }))); (t139749 + (3.0 * num(({ const Value t139748[] = {sd_64789, add(Value(2660.0), side7_64782), Value((num(z_64781) / 7.0))}; call(G.noise_229, undefined, t139748, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_64790); (t139751 * num(({ const Value t139750[] = {Value(2.4), Value(2.0), free4_64790}; call(G.mix3_225, undefined, t139750, uint32_t(3)); }))); })); });
(void)(d_64783 = Value(({ Value t139755 = d_64783; Jmax(num(t139755), Jmin(most_64794, ({ double t139754 = (num(get(b_64785, NM(469), SITE(95086))) * num(f3_64786)); (t139754 * (1.0 - num(({ const Value t139753[] = {z_64781, Value(500.0), Value(2600.0)}; call(G.ease_227, undefined, t139753, uint32_t(3)); })))); }))); })));
}
}
return d_64783;
}
// turning 57036
Value w10335(const Call& c) { (void)c;     Value l_65089 = c[0]; 
return ({ const Value t140277 = l_65089; ({ const Value t140278[] = {Value(function(w10336, "", 3, {l_65089}, 2)), Value(0.0)}; invoke(t140277, NM(459), SITE(95441), t140278, uint32_t(2)); }); });
}
// LANDS 61784
Value w10357(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_3382;
}
// at15 62476
Value f10412(double u_65662, Value i_65648, double z1_65655, Value K_65647, Value s0_65654, double dir_65650) { 
double z_65663 = ({ Value t141895 = get(i_65648, NM(133), SITE(96386)); (num(t141895) * Jpow((z1_65655 / num(get(i_65648, NM(133), SITE(96387)))), u_65662)); }); double m3_65664 = ({ Value t141896 = get(K_65647, NM(196), SITE(96388)); (num(t141896) / num(add(Value(z_65663), get(K_65647, NM(300), SITE(96389))))); }); Value a2_65665 = add(s0_65654, Value((dir_65650 * (13.0 + (0.42 * (z_65663 - num(get(i_65648, NM(133), SITE(96390)))))))));
return made(SHAPE(1634), {Value(m3_65664), ({ const Value t141897 = K_65647; ({ const Value t141898[] = {a2_65665, Value(z_65663)}; invoke(t141897, NM(311), SITE(96391), t141898, uint32_t(2)); }); }), ({ const Value t141899 = K_65647; ({ const Value t141900[] = {({ const Value t141901 = get(K_65647, NM(78), SITE(96392)); ({ const Value t141902[] = {a2_65665, Value(z_65663)}; invoke(t141901, NM(53), SITE(96393), t141902, uint32_t(2)); }); }), Value(z_65663)}; invoke(t141899, NM(312), SITE(96394), t141900, uint32_t(2)); }); })});
}
// crystals 64007
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_66477 = c[0]; Value q2_66478 = c[1]; Value T5_66479 = c[2]; 
Value P15_66480 = f128(K_66477, T5_66479, undefined);
(void)({ const Value t143615[] = {P15_66480, Value((-1.4)), Value(2.8)}; call(G.table4_2050, undefined, t143615, uint32_t(3)); });
{ double e_66481 = 0.0;
for (; (e_66481 < 7.0); (e_66481 = (e_66481 + 1.0))) {
{
double a2_66482 = ((-1.2) + (e_66481 * 0.38)); double h4_66483 = (0.16 + (0.22 * num(({ const Value t143617[] = {get(q2_66478, NM(135), SITE(97479)), Value(e_66481)}; call(G.hash_228, undefined, t143617, uint32_t(2)); }))));
(void)({ const Value t143618 = P15_66480; ({ const Value t143619[] = {listed({listed({Value((a2_66482 - 0.09)), Value(0.8)}), listed({Value((a2_66482 - 0.06)), Value((0.8 + (h4_66483 * 0.7)))}), listed({Value(a2_66482), Value((0.8 + h4_66483))}), listed({Value((a2_66482 + 0.08)), Value((0.8 + (h4_66483 * 0.66)))}), listed({Value((a2_66482 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_66481, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t143618, NM(260), SITE(97480), t143619, uint32_t(2)); }); });
}
} }
(void)({ const Value t143620[] = {P15_66480, TX(7470), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2054, undefined, t143620, uint32_t(7)); });
if (truthy(({ const Value t143621[] = {K_66477}; call(G.out4_2045, undefined, t143621, uint32_t(1)); }))) {
{
(void)({ const Value t143622[] = {K_66477, q2_66478, Value((-2.3)), made(SHAPE(1645), {Value(1.0), Value(2.0), TX(6622)})}; call(G.one3_2048, undefined, t143622, uint32_t(4)); });
(void)({ const Value t143623[] = {K_66477, q2_66478, Value(2.4), made(SHAPE(209), {Value((-1.0))}), Value(1.0)}; call(G.one3_2048, undefined, t143623, uint32_t(5)); });
}
}
return undefined;
}
// snowcat 64131
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_66552 = c[0]; Value q2_66553 = c[1]; Value T5_66554 = c[2]; 
if (!truthy(({ const Value t143789[] = {K_66552}; call(G.snowy3_2047, undefined, t143789, uint32_t(1)); }))) {
return undefined;
}
Value g_66555 = (less(get(get(K_66552, NM(186), SITE(97599)), NM(367), SITE(97600)), Value((-1.0)), 0) ? ({ const Value t143790[] = {K_66552, Value(50.0), Value(2.4), Value((num(({ const Value t143791 = T5_66554; ({ const Value t143792[] = {Value(1.0)}; invoke(t143791, NM(152), SITE(97598), t143792, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143790, uint32_t(4)); }) : made(SHAPE(1660), {Value(0.0), Value(1.0)})); const Value t143796 = listOf(({ const Value t143793 = T5_66554; ({ const Value t143794[] = {({ Value t143795 = get(q2_66553, NM(77), SITE(97601)); add(t143795, get(g_66555, NM(7), SITE(97602))); })}; invoke(t143793, NM(53), SITE(97603), t143794, uint32_t(1)); }); })); Value x_66556 = element(t143796, 0.0); Value y_66557 = element(t143796, 1.0); Value P15_66558 = ({ Value t143798 = ({ Obj* t143797 = object(3); copyInto(t143797, T5_66554); t143797->put(NM(7), x_66556); t143797->put(NM(8), y_66557); Value{t143797}; }); f128(K_66552, t143798, made(SHAPE(209), {get(g_66555, NM(139), SITE(97604))})); });
(void)({ const Value t143799 = P15_66558; ({ const Value t143800[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t143799, NM(260), SITE(97605), t143800, uint32_t(2)); }); });
(void)({ const Value t143801 = P15_66558; ({ const Value t143802[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t143801, NM(107), SITE(97606), t143802, uint32_t(5)); }); });
(void)({ const Value t143803 = P15_66558; ({ const Value t143804[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t143805 = K_66552; ({ const Value t143806[] = {({ const Value t143807 = K_66552; ({ const Value t143808[] = {({ const Value t143809 = get(K_66552, NM(186), SITE(97607)); ({ const Value t143810[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t143809, NM(282), SITE(97608), t143810, uint32_t(1)); }); }), G.WARM4_422, Value((0.4 * num(get(get(K_66552, NM(186), SITE(97609)), NM(218), SITE(97610)))))}; invoke(t143807, NM(249), SITE(97611), t143808, uint32_t(3)); }); })}; invoke(t143805, NM(248), SITE(97612), t143806, uint32_t(1)); }); })}; invoke(t143803, NM(260), SITE(97613), t143804, uint32_t(2)); }); });
(void)({ const Value t143811 = P15_66558; ({ const Value t143812[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_66558, NM(250), SITE(97614))))))}; invoke(t143811, NM(261), SITE(97615), t143812, uint32_t(3)); }); });
(void)({ const Value t143813 = P15_66558; ({ const Value t143814[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t143813, NM(260), SITE(97616), t143814, uint32_t(2)); }); });
(void)({ const Value t143815 = P15_66558; ({ const Value t143816[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t143815, NM(107), SITE(97617), t143816, uint32_t(5)); }); });
(void)({ const Value t143817 = P15_66558; ({ const Value t143818[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t143817, NM(272), SITE(97618), t143818, uint32_t(6)); }); });
(void)({ const Value t143819 = P15_66558; ({ const Value t143820[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t143819, NM(274), SITE(97619), t143820, uint32_t(6)); }); });
return undefined;
}
// neonText 64660
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_66724 = c[0]; Value P15_66725 = c[1]; Value t_66726 = c[2]; Value a2_66727 = c[3]; Value b_66728 = c[4]; Value h4_66729 = c[5]; Value col_66730 = c[6]; Value t144164 = c[7]; if (t144164.undef()) t144164 = Value(1.0); Value on13_66731 = t144164; Value t144165 = c[8]; if (t144165.undef()) t144165 = TX(11); Value al_66732 = t144165; 
double n3_66733 = (num(get(get(K_66724, NM(186), SITE(97821)), NM(218), SITE(97822))) * num(on13_66731)); const Value t144166 = K_66724; needObject(t144166); Value c2_66734 = get(t144166, NM(154), SITE(97823));
if (((num(h4_66729) * num(get(P15_66725, NM(250), SITE(97824)))) < 3.4)) {
return undefined;
}
(void)({ const Value t144169 = ({ const Value t144167 = K_66724; ({ const Value t144168[] = {Value((num(h4_66729) * num(get(P15_66725, NM(250), SITE(97825))))), Value(700.0)}; invoke(t144167, NM(298), SITE(97826), t144168, uint32_t(2)); }); }); set(c2_66734, NM(24), t144169, SITE(97827)); t144169; });
(void)({ const Value t144170 = al_66732; set(c2_66734, NM(28), t144170, SITE(97828)); t144170; });
Value q2_66735 = ({ const Value t144171[] = {Value(n3_66733), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t144171, uint32_t(3)); });
if ((n3_66733 > 0.02)) {
{
(void)({ const Value t144174 = ({ const Value t144172 = K_66724; ({ const Value t144173[] = {col_66730, Value((0.3 * n3_66733))}; invoke(t144172, NM(248), SITE(97829), t144173, uint32_t(2)); }); }); set(c2_66734, NM(173), t144174, SITE(97830)); t144174; });
(void)({ const double t144175 = 3.0; set(c2_66734, NM(177), Value(t144175), SITE(97831)); t144175; });
(void)({ const Value t144176 = c2_66734; ({ const Value t144177[] = {t_66726, ({ const Value t144178 = P15_66725; ({ const Value t144179[] = {a2_66727}; invoke(t144178, NM(108), SITE(97832), t144179, uint32_t(1)); }); }), ({ const Value t144180 = P15_66725; ({ const Value t144181[] = {b_66728}; invoke(t144180, NM(256), SITE(97833), t144181, uint32_t(1)); }); })}; invoke(t144176, NM(1791), SITE(97834), t144177, uint32_t(3)); }); });
}
}
(void)({ const Value t144194 = ({ const Value t144182 = K_66724; ({ const Value t144183[] = {({ const Value t144184 = K_66724; ({ const Value t144185[] = {({ const Value t144186 = K_66724; ({ const Value t144187[] = {({ const Value t144188 = get(K_66724, NM(186), SITE(97835)); ({ const Value t144189[] = {({ const Value t144190 = K_66724; ({ const Value t144191[] = {col_66730, G.WHITE10_2074, Value(0.3)}; invoke(t144190, NM(249), SITE(97836), t144191, uint32_t(3)); }); })}; invoke(t144188, NM(282), SITE(97837), t144189, uint32_t(1)); }); }), get(get(K_66724, NM(186), SITE(97838)), NM(78), SITE(97839)), Value(0.15)}; invoke(t144186, NM(249), SITE(97840), t144187, uint32_t(3)); }); }), ({ const Value t144192 = K_66724; ({ const Value t144193[] = {col_66730, G.WHITE10_2074, Value(0.45)}; invoke(t144192, NM(249), SITE(97841), t144193, uint32_t(3)); }); }), q2_66735}; invoke(t144184, NM(249), SITE(97842), t144185, uint32_t(3)); }); }), Value((1.0 - ((num(q2_66735) * 0.7) * (1.0 - n3_66733))))}; invoke(t144182, NM(248), SITE(97843), t144183, uint32_t(2)); }); }); set(c2_66734, NM(25), t144194, SITE(97844)); t144194; });
(void)({ const Value t144195 = c2_66734; ({ const Value t144196[] = {t_66726, ({ const Value t144197 = P15_66725; ({ const Value t144198[] = {a2_66727}; invoke(t144197, NM(108), SITE(97845), t144198, uint32_t(1)); }); }), ({ const Value t144199 = P15_66725; ({ const Value t144200[] = {b_66728}; invoke(t144199, NM(256), SITE(97846), t144200, uint32_t(1)); }); })}; invoke(t144195, NM(29), SITE(97847), t144196, uint32_t(3)); }); });
(void)({ const Value t144201 = TX(12); set(c2_66734, NM(28), t144201, SITE(97848)); t144201; });
(void)({ const double t144202 = 1.0; set(c2_66734, NM(177), Value(t144202), SITE(97849)); t144202; });
return undefined;
}
// function 65662
Value w10726(const Call& c) { (void)c;   const Value c2_67130 = c.fn->held_()[0]; const Value P15_67133 = c.fn->held_()[1];  Value p_67141 = c[0]; Value e_67142 = c[1]; 
return ({ const Value t145446 = c2_67130; const Value t145447 = element(t145446, (truthy(e_67142) ? TX(106) : TX(107))); ({ const Value t145448[] = {({ const Value t145449 = P15_67133; ({ const Value t145450[] = {element(p_67141, 0.0)}; invoke(t145449, NM(108), SITE(98541), t145450, uint32_t(1)); }); }), ({ const Value t145451 = P15_67133; ({ const Value t145452[] = {element(p_67141, 1.0)}; invoke(t145451, NM(256), SITE(98542), t145452, uint32_t(1)); }); })}; call(t145447, t145446, t145448, uint32_t(2)); }); });
}
// d 65804
Value f10743(Value q2_67252, Value K_67239, Value L3_67245) { 
return ({ const Value t145809 = K_67239; ({ const Value t145810[] = {({ const Value t145811 = K_67239; ({ const Value t145812[] = {({ const Value t145813 = L3_67245; ({ const Value t145814[] = {({ const Value t145815 = K_67239; ({ const Value t145816[] = {q2_67252}; invoke(t145815, NM(1499), SITE(98816), t145816, uint32_t(1)); }); })}; invoke(t145813, NM(282), SITE(98817), t145814, uint32_t(1)); }); }), get(L3_67245, NM(78), SITE(98818)), Value((0.2 * num(get(L3_67245, NM(218), SITE(98819)))))}; invoke(t145811, NM(249), SITE(98820), t145812, uint32_t(3)); }); })}; invoke(t145809, NM(248), SITE(98821), t145810, uint32_t(1)); }); });
}
// function 66391
Value w10809(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_67578 = c.fn->held_()[0]; const Value b_67579 = c.fn->held_()[1];  Value doy_67580 = c[0]; 
double on13_67581 = ({ Value t146748 = ({ const Value t146746[] = {doy_67580, Value(254.0), Value(272.0)}; call(G.ease_227, undefined, t146746, uint32_t(3)); }); (num(t146748) * (1.0 - num(({ const Value t146747[] = {doy_67580, Value(292.0), Value(308.0)}; call(G.ease_227, undefined, t146747, uint32_t(3)); })))); }); Value off3_67582 = ({ Value t146751 = ({ const Value t146749[] = {doy_67580, Value(292.0), Value(308.0)}; call(G.ease_227, undefined, t146749, uint32_t(3)); }); add(t146751, Value((1.0 - num(({ const Value t146750[] = {doy_67580, Value(120.0), Value(150.0)}; call(G.ease_227, undefined, t146750, uint32_t(3)); }))))); }); Value dry6_67583 = ({ const Value t146752 = a2_67578; ({ const Value t146753[] = {Value(function(w10810, "", 2, {}, 2))}; invoke(t146752, NM(16), SITE(99455), t146753, uint32_t(1)); }); });
return ({ const Value t146754 = a2_67578; ({ const Value t146755[] = {Value(function(w10811, "", 2, {dry6_67583, off3_67582, b_67579, Value(on13_67581)}, 2))}; invoke(t146754, NM(16), SITE(99456), t146755, uint32_t(1)); }); });
}
// hue2 66849
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value K_67757 = c[0]; Value k_67758 = c[1]; Value t146948 = c[2]; if (t146948.undef()) t146948 = Value(26.0); Value slow5_67759 = t146948; 
double u_67760 = ({ double t146949 = (num(get(K_67757, NM(148), SITE(99490))) / num(slow5_67759)); (t146949 + (num(k_67758) * 3.7)); }); double i_67761 = std::floor(u_67760); Value t_67762 = ({ const Value t146950[] = {Value((u_67760 - i_67761)), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t146950, uint32_t(3)); });
return ({ const Value t146951 = K_67757; ({ const Value t146952[] = {({ Value t146953 = G.HUES2_2166; element(t146953, Jmod((Jmod(num(add(Value((i_67761 * 3.0)), k_67758)), 7.0) + 7.0), 7.0)); }), ({ Value t146954 = G.HUES2_2166; element(t146954, Jmod((Jmod(num(add(Value(((i_67761 + 1.0) * 3.0)), k_67758)), 7.0) + 7.0), 7.0)); }), t_67762}; invoke(t146951, NM(249), SITE(99491), t146952, uint32_t(3)); }); });
}
// function 69353
Value w11039(const Call& c) { (void)c;     Value a2_68717 = c[0]; 
return listed({listed({Value((num(a2_68717) * 0.8)), Value(21.0)}), listed({Value((num(a2_68717) * 1.2)), Value(27.0)})});
}
// lemonade 70283
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value K_69337 = c[0]; Value q2_69338 = c[1]; Value T5_69339 = c[2]; 
Value P15_69340 = f128(K_69337, T5_69339, undefined);
if (truthy(({ const Value t150787[] = {K_69337}; call(G.out5_2256, undefined, t150787, uint32_t(1)); }))) {
(void)({ const Value t150788 = K_69337; ({ const Value t150789[] = {add(get(q2_69338, NM(77), SITE(101880)), Value(0.3)), add(get(q2_69338, NM(133), SITE(101881)), Value(0.5)), ({ const Value t150790[] = {K_69337, get(q2_69338, NM(135), SITE(101882)), made(SHAPE(1692), {Value(1.0), Value(0.78)})}; call(G.kids_431, undefined, t150790, uint32_t(3)); })}; invoke(t150788, NM(151), SITE(101883), t150789, uint32_t(3)); }); });
}
(void)({ const Value t150791 = P15_69340; ({ const Value t150792[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t150791, NM(107), SITE(101884), t150792, uint32_t(5)); }); });
(void)({ const Value t150793[] = {P15_69340, TX(7898), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2265, undefined, t150793, uint32_t(7)); });
(void)({ const Value t150794 = P15_69340; ({ const Value t150795[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t150794, NM(270), SITE(101885), t150795, uint32_t(5)); }); });
if (!truthy(({ const Value t150796[] = {K_69337}; call(G.out5_2256, undefined, t150796, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t150797 = K_69337; ({ const Value t150798[] = {Value((num(get(q2_69338, NM(77), SITE(101886))) - 1.5)), get(q2_69338, NM(133), SITE(101887)), ({ const Value t150799[] = {K_69337, add(get(q2_69338, NM(135), SITE(101888)), Value(1.0)), made(SHAPE(1335), {Value(1.0), TX(1015)})}; call(G.kids_431, undefined, t150799, uint32_t(3)); })}; invoke(t150797, NM(151), SITE(101889), t150798, uint32_t(3)); }); });
(void)({ const Value t150800[] = {K_69337, q2_69338, Value(1.9), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one4_2259, undefined, t150800, uint32_t(4)); });
return undefined;
}
// muledeer 70419
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value K_69405 = c[0]; Value q2_69406 = c[1]; Value T5_69407 = c[2]; 
(void)({ const Value t150998[] = {K_69405, q2_69406, (less(({ const Value t150999 = T5_69407; ({ const Value t151000[] = {Value(2.0)}; invoke(t150999, NM(152), SITE(101993), t151000, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1878) : TX(1877)), Value((2.0 + double(i32((num(({ const Value t151001 = T5_69407; ({ const Value t151002[] = {Value(1.0)}; invoke(t151001, NM(152), SITE(101994), t151002, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1735), {TX(1877), listed({TX(7875), TX(7906)}), Value(0.86)})}; call(G.flock_2269, undefined, t150998, uint32_t(6)); });
return undefined;
}
// beachchairs 70502
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value K_69466 = c[0]; Value q2_69467 = c[1]; Value T5_69468 = c[2]; 
if (!truthy(({ const Value t151153[] = {K_69466, q2_69467}; call(G.byWater_2254, undefined, t151153, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t151154[] = {K_69466}; call(G.day7_2258, undefined, t151154, uint32_t(1)); })) || less(get(get(K_69466, NM(145), SITE(102095)), NM(128), SITE(102096)), Value(0.3), 1))) {
return undefined;
}
Value P15_69469 = f128(K_69466, T5_69468, undefined);
{ double e_69470 = 0.0;
for (; (e_69470 < 4.0); (e_69470 = (e_69470 + 1.0))) {
{
double a2_69471 = ((-4.0) + (e_69470 * 2.2));
(void)({ const Value t151156 = P15_69469; ({ const Value t151157[] = {listed({listed({listed({Value((a2_69471 - 0.44)), Value(0.42)}), listed({Value((a2_69471 + 0.26)), Value(0.34)}), listed({Value((a2_69471 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_69471 - 0.4)), Value(0.0)}), listed({Value((a2_69471 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_69471 + 0.3)), Value(0.0)}), listed({Value((a2_69471 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_69471 - 0.44)), Value(0.66)}), listed({Value((a2_69471 + 0.38)), Value(0.62)})})}), ({ Value t151158 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t151158, double(i32(e_69470) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T5_69468, NM(250), SITE(102097))))))}; invoke(t151156, NM(261), SITE(102098), t151157, uint32_t(3)); }); });
if (!(e_69470 == 2.0)) {
(void)({ const Value t151159[] = {K_69466, q2_69467, Value((a2_69471 + 0.06)), made(SHAPE(1739), {({ Value t151160 = listed({TX(1067), TX(921), TX(921), TX(1065)}); element(t151160, e_69470); }), ((e_69470 == 3.0) ? TX(859) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_69470) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_69470)}; call(G.doer_2261, undefined, t151159, uint32_t(5)); });
}
}
} }
return undefined;
}
// function 70522
Value w11176(const Call& c) { (void)c;     Value a2_69481 = c[0]; 
return listed({listed({a2_69481, Value(0.0)}), listed({a2_69481, Value(0.96)})});
}
// function 70586
Value w11184(const Call& c) { (void)c;     const Value t151259 = listOf(c[0]); Value a2_69512 = element(t151259, 0.0); Value b_69513 = element(t151259, 1.0); 
return listed({Value(({ double t151260 = (num(a2_69512) * 0.95); (t151260 - (num(b_69513) * 0.3)); })), Value(({ double t151261 = (4.8 + (num(b_69513) * 0.95)); (t151261 + (num(a2_69512) * 0.3)); }))});
}
// digteam 70736
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_69607 = c[0]; Value q2_69608 = c[1]; Value T5_69609 = c[2]; 
Value P15_69610 = f128(K_69607, T5_69609, undefined);
(void)({ const Value t151489 = P15_69610; ({ const Value t151490[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t151489, NM(260), SITE(102296), t151490, uint32_t(2)); }); });
(void)({ const Value t151491 = P15_69610; ({ const Value t151492[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T5_69609, NM(250), SITE(102297))))))}; invoke(t151491, NM(261), SITE(102298), t151492, uint32_t(3)); }); });
(void)({ const Value t151493 = P15_69610; ({ const Value t151494[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t151493, NM(263), SITE(102299), t151494, uint32_t(5)); }); });
(void)({ const Value t151495[] = {P15_69610, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2266, undefined, t151495, uint32_t(5)); });
(void)({ const Value t151496[] = {K_69607, q2_69608, Value((-2.4)), made(SHAPE(1338), {TX(666), Value(1.0), Value(2.0), TX(6692)})}; call(G.one4_2259, undefined, t151496, uint32_t(4)); });
(void)({ const Value t151497[] = {K_69607, q2_69608, Value(2.8), made(SHAPE(1338), {TX(666), Value((-1.0)), Value(2.0), TX(6692)}), Value(1.0)}; call(G.one4_2259, undefined, t151497, uint32_t(5)); });
(void)({ const Value t151498[] = {K_69607, q2_69608, Value(5.4), made(SHAPE(213), {Value((-1.0)), TX(664)}), Value(2.0)}; call(G.one4_2259, undefined, t151498, uint32_t(5)); });
return undefined;
}
// cattleherd 70835
Value w11213(const Call& c) { (void)c;     Value K_69684 = c[0]; Value q2_69685 = c[1]; 
(void)({ const Value t151665 = K_69684; ({ const Value t151666[] = {q2_69685, TX(6593), made(SHAPE(1278), {Value(10.0), Value(26.0), listed({listed({TX(1035)}), listed({TX(7954)}), listed({TX(7955), TX(7527)}), listed({TX(7907)})})})}; invoke(t151665, NM(1473), SITE(102398), t151666, uint32_t(3)); }); });
return undefined;
}
// atRoad 70991
Value w11231(const Call& c) { (void)c;     Value K_69773 = c[0]; Value i_69774 = c[1]; Value T5_69775 = c[2]; 
return ({ Obj* t151925 = object(2); copyInto(t151925, T5_69775); t151925->put(NM(8), ({ const Value t151926 = K_69773; ({ const Value t151927[] = {({ const Value t151928 = get(K_69773, NM(144), SITE(102578)); ({ const Value t151929[] = {get(i_69774, NM(77), SITE(102579))}; invoke(t151928, NM(40), SITE(102580), t151929, uint32_t(1)); }); }), get(i_69774, NM(133), SITE(102581))}; invoke(t151926, NM(312), SITE(102582), t151927, uint32_t(2)); }); })); Value{t151925}; });
}
// pool2 71031
Value w11244(const Call& c) { (void)c;     Value K_69839 = c[0]; Value P15_69840 = c[1]; Value a2_69841 = c[2]; Value w_69842 = c[3]; Value t151996 = c[4]; if (t151996.undef()) t151996 = Value(0.5); Value y_69843 = t151996; 
(void)({ const Value t151997 = P15_69840; ({ const Value t151998[] = {Value((num(a2_69841) - 0.6)), Value((-1.4)), add(w_69842, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t151997, NM(107), SITE(102630), t151998, uint32_t(5)); }); });
(void)({ const Value t151999 = P15_69840; ({ const Value t152000[] = {listed({listed({a2_69841, y_69843}), listed({add(a2_69841, Value(1.4)), add(y_69843, Value(0.7))}), listed({Value((num(add(a2_69841, w_69842)) - 1.4)), add(y_69843, Value(0.7))}), listed({add(a2_69841, w_69842), y_69843})}), ({ const Value t152001 = K_69839; ({ const Value t152002[] = {({ const Value t152003 = K_69839; ({ const Value t152004[] = {({ const Value t152005 = K_69839; ({ const Value t152006[] = {get(get(K_69839, NM(186), SITE(102631)), NM(289), SITE(102632)), ({ const Value t152007 = get(K_69839, NM(186), SITE(102633)); ({ const Value t152008[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t152007, NM(282), SITE(102634), t152008, uint32_t(1)); }); }), Value(0.4)}; invoke(t152005, NM(249), SITE(102635), t152006, uint32_t(3)); }); }), get(get(K_69839, NM(186), SITE(102636)), NM(78), SITE(102637)), Value(0.2)}; invoke(t152003, NM(249), SITE(102638), t152004, uint32_t(3)); }); })}; invoke(t152001, NM(248), SITE(102639), t152002, uint32_t(1)); }); }), Value(false)}; invoke(t151999, NM(260), SITE(102640), t152000, uint32_t(3)); }); });
return undefined;
}
// h4 71572
Value f11283(double q2_70169, Value i_70145, Box* e_70165, Value z_70151) { Globals& G = *now_; 
return ({ const Value t153034[] = {get(i_70145, NM(131), SITE(103234)), e_70165->v, add(add(Value(q2_70169), z_70151), Value(40.0))}; call(G.hash_228, undefined, t153034, uint32_t(3)); });
}
// function 74738
Value w11614(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71723 = c.fn->held_()[0];  Value n3_71736 = c[0]; Value X_71737 = c[1]; Value z_71738 = c[2]; Value o_71739 = c[3]; 
return ({ const Value t156902[] = {K_71723, null, Value(function(w11615, "", 1, {X_71737, z_71738, n3_71736, o_71739}, 2))}; call(G.alive_1869, undefined, t156902, uint32_t(3)); });
}
// tea 75073
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71867 = c[0]; 
const Value t157312 = S37_71867; needObject(t157312); Value P15_71868 = get(t157312, NM(663), SITE(105888)); Value mat5_71869 = get(t157312, NM(255), SITE(105889)); Value K_71870 = get(t157312, NM(1016), SITE(105890));
(void)({ const Value t157313[] = {S37_71867, Value(0.0), Value(3.4), Value(2.15), ({ const Value t157314 = S37_71867; ({ const Value t157315[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157314, NM(946), SITE(105891), t157315, uint32_t(2)); }); })}; call(G.tarp_6627, undefined, t157313, uint32_t(5)); });
(void)({ const Value t157316[] = {S37_71867, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2398, undefined, t157316, uint32_t(4)); });
(void)({ const Value t157317 = P15_71868; ({ const Value t157318[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t157319[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_71869, undefined, t157319, uint32_t(1)); })}; invoke(t157317, NM(260), SITE(105892), t157318, uint32_t(2)); }); });
(void)({ const Value t157320 = S37_71867; ({ const Value t157321[] = {Value(function(w11659, "", 0, {P15_71868, S37_71867, K_71870}, 2))}; invoke(t157320, NM(1064), SITE(105893), t157321, uint32_t(1)); }); });
(void)f2782(S37_71867, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t157322 = S37_71867; ({ const Value t157323[] = {Value((-0.3)), Value(2.0)}; invoke(t157322, NM(1572), SITE(105894), t157323, uint32_t(2)); }); });
return undefined;
}
// pen5 75393
Value w11698(const Call& c) { (void)c;     Value K_71992 = c[0]; Value x_71993 = c[1]; Value y_71994 = c[2]; Value m3_71995 = c[3]; Value ink_71996 = c[4]; Value t157718 = c[5]; if (t157718.undef()) t157718 = Value(1.0); Value dir_71997 = t157718; 
const Value t157719 = K_71992; needObject(t157719); Value c2_71998 = get(t157719, NM(154), SITE(106125)); Value X_71999 = Value(function(w11699, "X", 1, {x_71993, m3_71995, dir_71997}, 2)); Value Y_72000 = Value(function(w11700, "Y", 1, {y_71994, m3_71995}, 2));
return made(SHAPE(1819), {X_71999, Y_72000, m3_71995, ink_71996, dir_71997, Value(function(w11701, "area", 2, {c2_71998, X_71999, Y_72000, ink_71996, x_71993, m3_71995, dir_71997, y_71994}, 0)), Value(function(w11702, "lines", 3, {c2_71998, X_71999, Y_72000, ink_71996, x_71993, m3_71995, dir_71997, y_71994}, 0)), Value(function(w11703, "curve", 2, {c2_71998, X_71999, Y_72000, ink_71996, x_71993, m3_71995, dir_71997, y_71994}, 0)), Value(function(w11704, "box", 6, {}, 0)), Value(function(w11705, "disc", 5, {c2_71998, X_71999, Y_72000, m3_71995, ink_71996, x_71993, dir_71997, y_71994}, 0)), Value(function(w11706, "text", 5, {m3_71995, K_71992, c2_71998, X_71999, Y_72000, x_71993, dir_71997, y_71994}, 0))});
}
// bloom 75524
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72093 = c[0]; Value s2_72094 = c[1]; Value x_72095 = c[2]; Value y_72096 = c[3]; Value rx_72097 = c[4]; Value ry_72098 = c[5]; Value a2_72099 = c[6]; Value b_72100 = c[7]; 
{ double e_72101 = 0.0;
for (; (e_72101 < 11.0); (e_72101 = (e_72101 + 1.0))) {
{
Value q2_72102 = ({ double t157892 = (e_72101 * 2.4); add(Value(t157892), ({ const Value t157891[] = {s2_72094, Value(e_72101)}; call(G.hash_228, undefined, t157891, uint32_t(2)); })); }); double d_72103 = std::sqrt(((e_72101 + 0.5) / 11.0)); double k_72104 = (0.24 + (0.14 * num(({ const Value t157893[] = {s2_72094, Value(e_72101), Value(3.0)}; call(G.hash_228, undefined, t157893, uint32_t(3)); }))));
(void)({ const Value t157894 = P15_72093; ({ const Value t157895[] = {({ const Value t157896[] = {add(s2_72094, Value(e_72101)), add(x_72095, Value((((std::cos(num(q2_72102)) * num(rx_72097)) * d_72103) * 0.86))), add(y_72096, Value((((std::sin(num(q2_72102)) * num(ry_72098)) * d_72103) * 0.86))), Value((num(rx_72097) * k_72104)), Value(((num(ry_72098) * k_72104) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t157896, uint32_t(7)); }), (truthy(Jmod(e_72101, 3.0)) ? a2_72099 : b_72100), Value(false)}; invoke(t157894, NM(260), SITE(106232), t157895, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75739
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72270 = c[0]; 
return ({ const Value t158180[] = {add(s2_72270, Value(9.0))}; call(G.thicket_2455, undefined, t158180, uint32_t(1)); });
}
// function 77690
Value w11865(const Call& c) { (void)c;   const double hop2_73283 = num(c.fn->held_()[0]);  Value e_73288 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_73288) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_73288) * 0.55))), Value((1.55 + ((hop2_73283 * 0.2) * num(e_73288))))})});
}
// PT 78080
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K_73358 = c[0]; Value i_73359 = c[1]; Value T5_73360 = c[2]; 
(void)({ const double t161389 = 0.9; set(get(K_73358, NM(154), SITE(108500)), NM(177), Value(t161389), SITE(108501)); t161389; });
return ({ const Value t161390[] = {K_73358, get(T5_73360, NM(108), SITE(108502)), add(({ const Value t161391 = K_73358; ({ const Value t161392[] = {({ const Value t161393 = get(K_73358, NM(144), SITE(108503)); ({ const Value t161394[] = {get(i_73359, NM(77), SITE(108504))}; invoke(t161393, NM(40), SITE(108505), t161394, uint32_t(1)); }); }), get(i_73359, NM(133), SITE(108506))}; invoke(t161391, NM(312), SITE(108507), t161392, uint32_t(2)); }); }), Value(2.0)), get(T5_73360, NM(250), SITE(108508)), get(T5_73360, NM(48), SITE(108509))}; call(G.pen5_2429, undefined, t161390, uint32_t(5)); });
}
// function 79250
Value w11949(const Call& c) { (void)c;     Value e_73843 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_73843) * 0.64))), Value((num(e_73843) * 0.48))}), listed({Value((-19.6)), Value((num(e_73843) * 0.48))})});
}
// tukrank 79739
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_74196 = c[0]; Value q2_74197 = c[1]; Value T5_74198 = c[2]; 
double n3_74199 = (3.0 + double(i32((num(({ const Value t163847 = T5_74198; ({ const Value t163848[] = {Value(1.0)}; invoke(t163847, NM(152), SITE(109951), t163848, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74200 = 0.0;
for (; (e_74200 < n3_74199); (e_74200 = (e_74200 + 1.0))) {
(void)({ const Value t163850 = K_74196; ({ const Value t163851[] = {made(SHAPE(502), {TX(2044), ({ Value t163852 = get(q2_74197, NM(135), SITE(109952)); add(t163852, Value(e_74200)); }), ({ Value t163853 = get(q2_74197, NM(77), SITE(109953)); add(t163853, Value(((e_74200 - (n3_74199 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t163855 = listed({TX(8113), TX(8125), TX(8126), TX(8124), TX(8179)}); element(t163855, Jmod(double(i32(num(({ Value t163854 = get(q2_74197, NM(135), SITE(109954)); add(t163854, Value(e_74200)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_74197, NM(133), SITE(109955)), ({ const Value t163856[] = {K_74196, q2_74197}; call(G.verge3_2530, undefined, t163856, uint32_t(2)); })}; invoke(t163850, NM(1501), SITE(109956), t163851, uint32_t(3)); }); });
} }
(void)({ const Value t163857 = K_74196; ({ const Value t163858[] = {Value(((num(get(q2_74197, NM(77), SITE(109957))) - (n3_74199 * 2.4)) - 1.0)), get(q2_74197, NM(133), SITE(109958)), ({ Obj* t163859 = object(4); copyInto(t163859, ({ const Value t163860 = K_74196; ({ const Value t163861[] = {get(q2_74197, NM(135), SITE(109959))}; invoke(t163860, NM(368), SITE(109960), t163861, uint32_t(1)); }); })); t163859->put(NM(138), TX(921)); t163859->put(NM(567), TX(1099)); t163859->put(NM(139), Value(1.0)); Value{t163859}; })}; invoke(t163857, NM(151), SITE(109961), t163858, uint32_t(3)); }); });
(void)({ const Value t163862 = K_74196; ({ const Value t163863[] = {Value(((num(get(q2_74197, NM(77), SITE(109962))) - (n3_74199 * 2.4)) - 2.6)), get(q2_74197, NM(133), SITE(109963)), ({ Obj* t163864 = object(3); copyInto(t163864, ({ const Value t163865 = K_74196; ({ const Value t163866[] = {add(get(q2_74197, NM(135), SITE(109964)), Value(1.0))}; invoke(t163865, NM(368), SITE(109965), t163866, uint32_t(1)); }); })); t163864->put(NM(138), TX(63)); t163864->put(NM(139), Value(1.0)); Value{t163864}; })}; invoke(t163862, NM(151), SITE(109966), t163863, uint32_t(3)); }); });
return undefined;
}
// lakes 79895
Value w12009(const Call& c) { (void)c;     Value sd_74311 = c[0]; Value X_74312 = c[1]; 
double G17_74313 = 8600.0; double i_74314 = std::floor((num(X_74312) / G17_74313));
return ({ const Value t164061 = ({ const Value t164059 = listed({Value((i_74314 - 1.0)), Value(i_74314), Value((i_74314 + 1.0))}); ({ const Value t164060[] = {Value(function(w12010, "", 1, {sd_74311}, 2))}; invoke(t164059, NM(52), SITE(110087), t164060, uint32_t(1)); }); }); ({ const Value t164062[] = {Value(function(w12011, "", 1, {sd_74311, Value(G17_74313)}, 2))}; invoke(t164061, NM(16), SITE(110088), t164062, uint32_t(1)); }); });
}
// function 80772
Value w12061(const Call& c) { (void)c;   const Value K_74683 = c.fn->held_()[0]; const Value i_74684 = c.fn->held_()[1];   
{ double e_74701 = 0.0;
for (; (e_74701 < 4.0); (e_74701 = (e_74701 + 1.0))) {
(void)({ double t165169 = ({ double t165167 = (num(get(i_74684, NM(77), SITE(110667))) - 20.0); (t165167 + (e_74701 * 13.0)); }); double t165170 = (num(get(i_74684, NM(133), SITE(110668))) - 2.0); Value t165171 = ({ Value t165168 = get(i_74684, NM(131), SITE(110669)); add(t165168, Value(e_74701)); }); f2986(K_74683, Value(t165169), Value(t165170), t165171, Value((truthy(double(i32(e_74701) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 80934
Value w12078(const Call& c) { (void)c;     Value a2_74814 = c[0]; 
return listed({a2_74814, Value(4.0)});
}
// species 81687
Value w12157(const Call& c) { (void)c;     Value r_75219 = c[0]; 
return (less(r_75219, Value(0.22), 0) ? listed({TX(8207), Value(2.4), Value(4.4)}) : (less(r_75219, Value(0.4), 0) ? listed({TX(2028), Value(5.0), Value(9.0)}) : (less(r_75219, Value(0.56), 0) ? listed({TX(8075), Value(9.0), Value(17.0)}) : (less(r_75219, Value(0.7), 0) ? listed({TX(8043), Value(1.4), Value(2.3)}) : (less(r_75219, Value(0.8), 0) ? listed({TX(77), Value(4.0), Value(7.0)}) : (less(r_75219, Value(0.88), 0) ? listed({TX(8065), Value(1.4), Value(3.0)}) : listed({TX(8202), Value(1.8), Value(3.6)})))))));
}
// function 82960
Value w12242(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75411 = c.fn->held_()[0]; const Value i_75417 = c.fn->held_()[1];  Value n3_75420 = c[0]; 
return (equal(n3_75420, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t166996[] = {sd_75411, Value(2101.0), i_75417}; call(G.hash_228, undefined, t166996, uint32_t(3)); }))))) : (equal(n3_75420, Value(7.0)) ? Value(0.9) : ({ const Value t166997[] = {sd_75411, add(Value(2100.0), n3_75420), i_75417}; call(G.hash_228, undefined, t166997, uint32_t(3)); })));
}
// function 85230
Value w12412(const Call& c) { (void)c;   const Value time_76299 = c.fn->held_()[0]; const double R4_76307 = num(c.fn->held_()[1]);  Value __76317 = c[0]; Value e_76318 = c[1]; 
double a2_76319 = ({ double t169493 = ((num(e_76318) / 8.0) * M_PI); (t169493 + (num(time_76299) * 0.06)); });
return listed({listed({Value((50.0 - (R4_76307 * std::cos(a2_76319)))), Value((27.0 - (R4_76307 * std::sin(a2_76319))))}), listed({Value((50.0 + (R4_76307 * std::cos(a2_76319)))), Value((27.0 + (R4_76307 * std::sin(a2_76319))))})});
}
// roof 86250
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value K_76933 = c[0]; Value i_76934 = c[1]; Value B13_76935 = c[2]; Value T5_76936 = c[3]; Value box10_76937 = c[4]; 
Value P15_76938 = ({ const Value t171257[] = {K_76933, ({ const Value t171258 = B13_76935; ({ const Value t171259[] = {Value(0.0)}; invoke(t171258, NM(108), SITE(114369), t171259, uint32_t(1)); }); }), ({ const Value t171260 = B13_76935; ({ const Value t171261[] = {Value(0.0)}; invoke(t171260, NM(256), SITE(114370), t171261, uint32_t(1)); }); }), get(B13_76935, NM(250), SITE(114371)), get(T5_76936, NM(254), SITE(114372))}; call(G.pen5_2429, undefined, t171257, uint32_t(5)); }); Value F6_76939 = ({ const Value t171262[] = {Value(22.0)}; call(box10_76937, undefined, t171262, uint32_t(1)); }); double y_76940 = 4.9; const Value t171263 = K_76933; needObject(t171263); Value c2_76942 = get(t171263, NM(154), SITE(114373)); Value L3_76943 = get(t171263, NM(186), SITE(114374));
for (Walk t171264(listed({Value((-11.5)), Value(11.5)})); t171264.next();) { Value a2_76945 = t171264.now();
(void)({ const Value t171265 = P15_76938; ({ const Value t171266[] = {Value((num(a2_76945) - 0.3)), Value(0.0), Value(0.6), Value(y_76940), f12504(listed({Value(238.0), Value(236.0), Value(228.0)}), K_76933, T5_76936)}; invoke(t171265, NM(107), SITE(114375), t171266, uint32_t(5)); }); });
}
(void)({ const Value t171267 = c2_76942; invoke(t171267, NM(174), SITE(114376), nullptr, uint32_t(0)); });
(void)({ const Value t171268 = c2_76942; ({ const Value t171269[] = {({ const Value t171270 = B13_76935; ({ const Value t171271[] = {Value((-13.0))}; invoke(t171270, NM(108), SITE(114377), t171271, uint32_t(1)); }); }), ({ const Value t171272 = B13_76935; ({ const Value t171273[] = {Value(y_76940)}; invoke(t171272, NM(256), SITE(114378), t171273, uint32_t(1)); }); })}; invoke(t171268, NM(181), SITE(114379), t171269, uint32_t(2)); }); });
(void)({ const Value t171274 = c2_76942; ({ const Value t171275[] = {({ const Value t171276 = B13_76935; ({ const Value t171277[] = {Value(13.0)}; invoke(t171276, NM(108), SITE(114380), t171277, uint32_t(1)); }); }), ({ const Value t171278 = B13_76935; ({ const Value t171279[] = {Value(y_76940)}; invoke(t171278, NM(256), SITE(114381), t171279, uint32_t(1)); }); })}; invoke(t171274, NM(180), SITE(114382), t171275, uint32_t(2)); }); });
(void)({ const Value t171280 = c2_76942; ({ const Value t171281[] = {({ const Value t171282 = F6_76939; ({ const Value t171283[] = {Value(13.0)}; invoke(t171282, NM(108), SITE(114383), t171283, uint32_t(1)); }); }), ({ const Value t171284 = F6_76939; ({ const Value t171285[] = {Value(y_76940)}; invoke(t171284, NM(256), SITE(114384), t171285, uint32_t(1)); }); })}; invoke(t171280, NM(180), SITE(114385), t171281, uint32_t(2)); }); });
(void)({ const Value t171286 = c2_76942; ({ const Value t171287[] = {({ const Value t171288 = F6_76939; ({ const Value t171289[] = {Value((-13.0))}; invoke(t171288, NM(108), SITE(114386), t171289, uint32_t(1)); }); }), ({ const Value t171290 = F6_76939; ({ const Value t171291[] = {Value(y_76940)}; invoke(t171290, NM(256), SITE(114387), t171291, uint32_t(1)); }); })}; invoke(t171286, NM(180), SITE(114388), t171287, uint32_t(2)); }); });
(void)({ const Value t171292 = c2_76942; invoke(t171292, NM(179), SITE(114389), nullptr, uint32_t(0)); });
(void)({ const Value t171299 = ({ const Value t171293 = K_76933; ({ const Value t171294[] = {({ const Value t171295 = K_76933; ({ const Value t171296[] = {({ const Value t171297 = T5_76936; ({ const Value t171298[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t171297, NM(663), SITE(114390), t171298, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_76943, NM(218), SITE(114391)))))}; invoke(t171295, NM(249), SITE(114392), t171296, uint32_t(3)); }); })}; invoke(t171293, NM(248), SITE(114393), t171294, uint32_t(1)); }); }); set(c2_76942, NM(25), t171299, SITE(114394)); t171299; });
(void)({ const Value t171300 = c2_76942; invoke(t171300, NM(176), SITE(114395), nullptr, uint32_t(0)); });
(void)({ const Value t171301 = P15_76938; ({ const Value t171302[] = {Value((-13.6)), Value((y_76940 - 0.1)), Value(27.2), Value(1.4), f12504(listed({Value(242.0), Value(240.0), Value(232.0)}), K_76933, T5_76936)}; invoke(t171301, NM(107), SITE(114396), t171302, uint32_t(5)); }); });
(void)({ const Value t171303 = P15_76938; ({ const Value t171304[] = {Value((-13.6)), Value((y_76940 + 0.1)), Value(27.2), Value(0.28), ({ const Value t171305 = K_76933; ({ const Value t171306[] = {({ const Value t171307 = T5_76936; ({ const Value t171308[] = {get(T5_76936, NM(892), SITE(114397))}; invoke(t171307, NM(663), SITE(114398), t171308, uint32_t(1)); }); })}; invoke(t171305, NM(248), SITE(114399), t171306, uint32_t(1)); }); }), Value(false)}; invoke(t171303, NM(107), SITE(114400), t171304, uint32_t(6)); }); });
(void)({ const Value t171309 = P15_76938; ({ const Value t171310[] = {Value((-13.6)), Value((y_76940 + 0.5)), Value(27.2), Value(0.28), f12504(listed({Value(92.0), Value(160.0), Value(164.0)}), K_76933, T5_76936), Value(false)}; invoke(t171309, NM(107), SITE(114401), t171310, uint32_t(6)); }); });
(void)({ const Value t171311 = P15_76938; ({ const Value t171312[] = {TX(123), Value(0.0), Value((y_76940 + 0.16)), Value(0.9), ({ const Value t171313 = K_76933; ({ const Value t171314[] = {({ const Value t171315 = K_76933; ({ const Value t171316[] = {({ const Value t171317 = T5_76936; ({ const Value t171318[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t171317, NM(663), SITE(114402), t171318, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t171319[] = {get(L3_76943, NM(218), SITE(114403)), Value(0.02), Value(0.5)}; call(G.ease_227, undefined, t171319, uint32_t(3)); })}; invoke(t171315, NM(249), SITE(114404), t171316, uint32_t(3)); }); })}; invoke(t171313, NM(248), SITE(114405), t171314, uint32_t(1)); }); })}; invoke(t171311, NM(37), SITE(114406), t171312, uint32_t(5)); }); });
(void)({ const Value t171320[] = {K_76933, P15_76938, listed({listed({listed({Value((-13.6)), Value((y_76940 + 1.32))}), listed({Value(13.6), Value((y_76940 + 1.32))})})}), ({ Value t171322 = G.NEON3_2424; element(t171322, ({ Value t171321 = G.TUBES_2668; element(t171321, Jmod(num(get(i_76934, NM(131), SITE(114407))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2431, undefined, t171320, uint32_t(5)); });
if (less(get(L3_76943, NM(218), SITE(114408)), Value(0.01), 1)) {
{
(void)({ const Value t171326 = ({ const Value t171323 = K_76933; ({ const Value t171324[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t171325[] = {get(L3_76943, NM(218), SITE(114409)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t171325, uint32_t(3)); }))))}; invoke(t171323, NM(248), SITE(114410), t171324, uint32_t(2)); }); }); set(c2_76942, NM(25), t171326, SITE(114411)); t171326; });
{ double e_76946 = (-10.0);
for (; (e_76946 <= 10.0); (void)(e_76946 = (e_76946 + 4.0))) {
(void)({ const Value t171328 = c2_76942; ({ const Value t171329[] = {({ const Value t171330 = B13_76935; ({ const Value t171331[] = {Value(e_76946)}; invoke(t171330, NM(108), SITE(114412), t171331, uint32_t(1)); }); }), ({ const Value t171332 = B13_76935; ({ const Value t171333[] = {Value((y_76940 - 0.16))}; invoke(t171332, NM(256), SITE(114413), t171333, uint32_t(1)); }); }), Value((1.8 * num(get(B13_76935, NM(250), SITE(114414))))), Value(1.7)}; invoke(t171328, NM(44), SITE(114415), t171329, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// PT3 86386
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value K_76959 = c[0]; Value i_76960 = c[1]; Value T5_76961 = c[2]; Value t171341 = c[3]; if (t171341.undef()) t171341 = Value(1.0); Value dir_76962 = t171341; 
(void)({ const double t171342 = 0.9; set(get(K_76959, NM(154), SITE(114424)), NM(177), Value(t171342), SITE(114425)); t171342; });
return ({ const Value t171343[] = {K_76959, get(T5_76961, NM(108), SITE(114426)), add(({ const Value t171344 = K_76959; ({ const Value t171345[] = {({ const Value t171346 = get(K_76959, NM(144), SITE(114427)); ({ const Value t171347[] = {get(i_76960, NM(77), SITE(114428))}; invoke(t171346, NM(40), SITE(114429), t171347, uint32_t(1)); }); }), get(i_76960, NM(133), SITE(114430))}; invoke(t171344, NM(312), SITE(114431), t171345, uint32_t(2)); }); }), Value(2.0)), get(T5_76961, NM(250), SITE(114432)), get(T5_76961, NM(48), SITE(114433)), dir_76962}; call(G.pen5_2429, undefined, t171343, uint32_t(6)); });
}
// dunes2 86461
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value X_77043 = c[0]; Value z_77044 = c[1]; Value base10_77045 = c[2]; Value k_77046 = c[3]; Value sd_77047 = c[4]; Value w_77048 = c[5]; Value land2_77049 = c[6]; 
(void)({ const Value t171479 = land2_77049; ({ const Value t171480[] = {X_77043, Value(1000000000.0), Value(0.0)}; invoke(t171479, NM(357), SITE(114508), t171480, uint32_t(3)); }); });
Value shore6_77050 = ({ const Value t171481[] = {land2_77049, X_77043, add(({ const Value t171482[] = {sd_77047, X_77043}; call(G.SHORE_2434, undefined, t171482, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2750, undefined, t171481, uint32_t(4)); }); Value n3_77051 = ({ const Value t171483[] = {sd_77047, k_77046, X_77043, z_77044}; call(G.roll3_2748, undefined, t171483, uint32_t(4)); });
if (less(z_77044, shore6_77050, 0)) {
{
double top3_77052 = ({ double t171493 = ({ double t171491 = (({ Value t171486 = ({ const Value t171484[] = {z_77044, Value(58.0), Value(68.0)}; call(G.ease_227, undefined, t171484, uint32_t(3)); }); (num(t171486) * (1.0 - num(({ const Value t171485[] = {z_77044, Value(76.0), Value(92.0)}; call(G.ease_227, undefined, t171485, uint32_t(3)); })))); }) * 3.4); (t171491 * num(({ const Value t171487[] = {({ Value t171490 = ({ const Value t171488[] = {sd_77047, Value(1625.0), Value((num(X_77043) / 95.0))}; call(G.noise_229, undefined, t171488, uint32_t(3)); }); add(t171490, Value((0.4 * num(({ const Value t171489[] = {sd_77047, Value(1626.0), Value((num(X_77043) / 31.0))}; call(G.noise_229, undefined, t171489, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_227, undefined, t171487, uint32_t(3)); }))); }); (t171493 * (1.0 - (0.97 * num(({ const Value t171492[] = {w_77048, X_77043}; call(G.low5_2754, undefined, t171492, uint32_t(2)); }))))); });
return ({ Value t171498 = add(({ const Value t171494[] = {Value((num(base10_77045) - 0.5)), ({ const Value t171495[] = {Value(Jmax(2.2, (num(base10_77045) - 3.2))), Value(0.9), ({ const Value t171496[] = {z_77044, Value(66.0), shore6_77050}; call(G.ease_227, undefined, t171496, uint32_t(3)); })}; call(G.mix3_225, undefined, t171495, uint32_t(3)); }), ({ const Value t171497[] = {z_77044, Value(40.0), Value(58.0)}; call(G.ease_227, undefined, t171497, uint32_t(3)); })}; call(G.mix3_225, undefined, t171494, uint32_t(3)); }), Value(top3_77052)); add(t171498, Value((0.2 * num(n3_77051)))); });
}
}
return Value(((less(z_77044, Value(5000.0), 1) && less(({ const Value t171499[] = {sd_77047, add(k_77046, Value(200.0)), Value((num(X_77043) / 3400.0))}; call(G.noise_229, undefined, t171499, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_77044))) : (-8.0)));
}
// brickfort 87467
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_77401 = c[0]; Value i_77402 = c[1]; Value T5_77403 = c[2]; 
Value P15_77404 = ({ const Value t172552[] = {K_77401, T5_77403}; call(G.P04_2737, undefined, t172552, uint32_t(2)); }); const Value t172553 = T5_77403; needObject(t172553); Value mat5_77405 = get(t172553, NM(255), SITE(115048)); Value br_77406 = ({ const Value t172554[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_77405, undefined, t172554, uint32_t(1)); }); Value dk_77407 = ({ const Value t172555[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_77405, undefined, t172555, uint32_t(1)); }); Value g_77408 = ({ const Value t172556[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_77405, undefined, t172556, uint32_t(1)); });
(void)({ const Value t172557 = P15_77404; ({ const Value t172558[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_77406}; invoke(t172557, NM(260), SITE(115049), t172558, uint32_t(2)); }); });
(void)({ const Value t172559 = P15_77404; ({ const Value t172560[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_77408}; invoke(t172559, NM(260), SITE(115050), t172560, uint32_t(2)); }); });
{ double e_77410 = 0.0;
for (; (e_77410 < 13.0); (e_77410 = (e_77410 + 1.0))) {
{
double x_77411 = ((-39.0) + (e_77410 * 6.5));
if ((e_77410 == 6.0)) {
continue;
}
(void)({ const Value t172562 = P15_77404; ({ const Value t172563[] = {listed({listed({Value((x_77411 - 1.9)), Value(0.4)}), listed({Value((x_77411 - 1.9)), Value(3.0)}), listed({Value(x_77411), Value(5.4), Value((x_77411 + 1.9)), Value(3.0)}), listed({Value((x_77411 + 1.9)), Value(0.4)})}), dk_77407}; invoke(t172562, NM(501), SITE(115051), t172563, uint32_t(2)); }); });
}
} }
(void)({ const Value t172564 = P15_77404; ({ const Value t172565[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t172566[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_77405, undefined, t172566, uint32_t(1)); })}; invoke(t172564, NM(107), SITE(115052), t172565, uint32_t(5)); }); });
(void)({ const Value t172567 = P15_77404; ({ const Value t172568[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_77407}; invoke(t172567, NM(501), SITE(115053), t172568, uint32_t(2)); }); });
(void)({ const Value t172569 = P15_77404; ({ const Value t172570[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t172571[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_77405, undefined, t172571, uint32_t(1)); }), Value(false)}; invoke(t172569, NM(107), SITE(115054), t172570, uint32_t(6)); }); });
(void)({ const Value t172572 = P15_77404; ({ const Value t172573[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t172574[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_77405, undefined, t172574, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_77404, NM(250), SITE(115055))))))}; invoke(t172572, NM(261), SITE(115056), t172573, uint32_t(3)); }); });
(void)({ const Value t172575 = P15_77404; ({ const Value t172576[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t172577[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_77405, undefined, t172577, uint32_t(1)); })}; invoke(t172575, NM(107), SITE(115057), t172576, uint32_t(5)); }); });
(void)({ const Value t172578 = P15_77404; ({ const Value t172579[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t172580[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_77405, undefined, t172580, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_77404, NM(250), SITE(115058))))))}; invoke(t172578, NM(261), SITE(115059), t172579, uint32_t(3)); }); });
(void)({ const Value t172581 = P15_77404; ({ const Value t172582[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t172583[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_77405, undefined, t172583, uint32_t(1)); })}; invoke(t172581, NM(107), SITE(115060), t172582, uint32_t(5)); }); });
(void)({ const Value t172584 = P15_77404; ({ const Value t172585[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t172586[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_77405, undefined, t172586, uint32_t(1)); }), Value(1.4)}; invoke(t172584, NM(261), SITE(115061), t172585, uint32_t(3)); }); });
double s2_77409 = (0.3 * std::sin((num(get(K_77401, NM(148), SITE(115062))) * 2.0)));
{ double e_77412 = 0.0;
for (; (e_77412 < 5.0); (e_77412 = (e_77412 + 1.0))) {
(void)({ const Value t172588 = P15_77404; ({ const Value t172589[] = {listed({listed({Value(0.0), Value((18.8 - (e_77412 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_77412 * 0.7)) + s2_77409))}), listed({Value(5.6), Value(((18.8 - (e_77412 * 0.7)) - (s2_77409 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_77412 * 0.7)) - (s2_77409 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_77412 * 0.7)) + s2_77409))}), listed({Value(0.0), Value((18.1 - (e_77412 * 0.7)))})}), ({ const Value t172590[] = {(truthy(double(i32(e_77412) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_77405, undefined, t172590, uint32_t(1)); }), Value(false)}; invoke(t172588, NM(260), SITE(115063), t172589, uint32_t(3)); }); });
} }
(void)({ const Value t172591 = P15_77404; ({ const Value t172592[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t172593[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_77405, undefined, t172593, uint32_t(1)); }), Value(false)}; invoke(t172591, NM(107), SITE(115064), t172592, uint32_t(6)); }); });
return undefined;
}
// x 88260
double f12659(double u_77990, double a2_77984, double d_77987) { 
return (a2_77984 + (u_77990 * d_77987));
}
// park4 88610
bool f12691(Value q2_78200, Value sd_78196) { Globals& G = *now_; 
return less(({ const Value t175056[] = {sd_78196, Value(2700.0), q2_78200}; call(G.hash_228, undefined, t175056, uint32_t(3)); }), Value(0.74), 1);
}
// function 88766
Value w12712(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78256 = c.fn->held_()[0]; const Value K_78255 = c.fn->held_()[1]; const double z_78257 = num(c.fn->held_()[2]);  Value i_78260 = c[0]; Value X_78261 = c[1]; Value m3_78262 = c[2]; 
double b_78263 = std::floor(({ Value t175175 = add(X_78261, Value(9.0)); (num(t175175) / G.BLOCK_2792); })); Value kind3_78264 = ({ const Value t175176[] = {sd_78256, Value(b_78263)}; call(G.kindOf5_2794, undefined, t175176, uint32_t(2)); });
if (truthy(({ const Value t175185 = ({ const bool t175183 = (!truthy(({ const Value t175177[] = {K_78255, add(X_78261, Value(9.0))}; call(G.isCity_2796, undefined, t175177, uint32_t(2)); })) || !truthy(({ const Value t175178[] = {K_78255, add(X_78261, Value(9.0))}; call(G.inTown_2795, undefined, t175178, uint32_t(2)); }))); t175183 ? Value(t175183) : ({ const Value t175182 = ({ const bool t175180 = equal(kind3_78264, TX(8490)); !t175180 ? Value(t175180) : ({ const Value t175179[] = {K_78255, Value(((b_78263 * G.BLOCK_2792) + 72.0)), Value(40.0)}; call(G.free_2798, undefined, t175179, uint32_t(3)); }); }); !truthy(t175182) ? t175182 : ({ const Value t175181[] = {K_78255, Value(((b_78263 * G.BLOCK_2792) + 72.0)), Value(150.0)}; call(G.inTown_2795, undefined, t175181, uint32_t(3)); }); }); }); truthy(t175185) ? t175185 : Value(!truthy(({ const Value t175184[] = {K_78255, add(X_78261, Value(9.0)), Value(10.0)}; call(G.free_2798, undefined, t175184, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_78264, TX(98))) {
{
if ((Jmod(Jmod((Jmod(num(i_78260), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3095(K_78255, i_78260, X_78261, m3_78262);
}
return undefined;
}
}
(void)({ const double t175186 = 0.9; set(get(K_78255, NM(154), SITE(116484)), NM(177), Value(t175186), SITE(116485)); t175186; });
(void)({ Value t175197 = ({ const Value t175187[] = {K_78255, ({ const Value t175188 = K_78255; ({ const Value t175189[] = {X_78261, Value(z_78257)}; invoke(t175188, NM(311), SITE(116486), t175189, uint32_t(2)); }); }), add(({ const Value t175190 = K_78255; ({ const Value t175191[] = {({ const Value t175192 = get(K_78255, NM(144), SITE(116487)); ({ const Value t175193[] = {add(X_78261, Value(9.0))}; invoke(t175192, NM(40), SITE(116488), t175193, uint32_t(1)); }); }), Value(z_78257)}; invoke(t175190, NM(312), SITE(116489), t175191, uint32_t(2)); }); }), Value(2.0)), m3_78262, ({ const Value t175194 = K_78255; ({ const Value t175195[] = {get(K_78255, NM(48), SITE(116490)), Value(0.7)}; invoke(t175194, NM(248), SITE(116491), t175195, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t175187, uint32_t(5)); }); Value t175198 = Value(function(w12713, "", 1, {sd_78256, i_78260}, 2)); f3036(K_78255, t175197, t175198, ({ const Value t175196[] = {K_78255}; call(G.near6_2426, undefined, t175196, uint32_t(1)); }), i_78260, Value(18.0), X_78261); });
(void)({ const Value t175199[] = {K_78255, i_78260, X_78261, m3_78262}; call(G.terrace3_2804, undefined, t175199, uint32_t(4)); });
return undefined;
}
// function 89057
Value w12741(const Call& c) { (void)c;     Value e_78360 = c[0]; 
return Value(less(get(get(e_78360, NM(145), SITE(116591)), NM(128), SITE(116592)), Value(0.3), 0));
}
// function 90162
Value w12818(const Call& c) { (void)c;   const Value s2_78527 = c.fn->held_()[0];  Value h4_78528 = c[0]; 
return Value((less(s2_78527, get(h4_78528, NM(120), SITE(116811)), 3) && less(s2_78527, get(h4_78528, NM(121), SITE(116812)), 2)));
}
// campus 90830
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78991 = c[0]; Value w_78992 = c[1]; Value h4_78993 = c[2]; Value sd_78994 = c[3]; Value n3_78995 = c[4]; 
double H6_78997 = Jmin(num(h4_78993), 12.5); Value brick2_78998 = ({ Value t176444 = (truthy(double(i32(num(n3_78995)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t176444, (less(f12900(1.0, sd_78994), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_78999 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_79000 = Jmod((Jmod(num(n3_78995), 7.0) + 7.0), 7.0); Value what_79001 = element(({ Value t176445 = G.FACULTY_2912; element(t176445, Jmod((Jmod(std::floor((num(n3_78995) / 7.0)), 3.0) + 3.0), 3.0)); }), t_79000);
(void)({ const Value t176446 = B13_78991; ({ const Value t176447[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_78997), brick2_78998}; invoke(t176446, NM(107), SITE(117204), t176447, uint32_t(5)); }); });
(void)({ const Value t176448 = B13_78991; ({ const Value t176449[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_78999}; invoke(t176448, NM(107), SITE(117205), t176449, uint32_t(5)); }); });
(void)({ const Value t176450 = B13_78991; ({ const Value t176451[] = {Value((-7.2)), Value((H6_78997 - 0.5)), Value(14.4), Value(0.5), stone3_78999}; invoke(t176450, NM(107), SITE(117206), t176451, uint32_t(5)); }); });
double f3_79002 = Jmax(1.0, Jround(((H6_78997 - 1.4) / 4.4))); double hh_79003 = ((H6_78997 - 1.6) / f3_79002);
{ double i_79005 = 0.0;
for (; (i_79005 < f3_79002); (i_79005 = (i_79005 + 1.0))) {
{ double e_79006 = 0.0;
for (; (e_79006 < 5.0); (e_79006 = (e_79006 + 1.0))) {
{
if (((e_79006 == 2.0) && !truthy(i_79005))) {
continue;
}
double X_79007 = ((-6.4) + (e_79006 * 2.85)); double Y_79008 = (1.3 + (i_79005 * hh_79003));
(void)({ const Value t176454 = B13_78991; ({ const Value t176455[] = {Value((X_79007 - 0.12)), Value((Y_79008 - 0.12)), Value(1.64), Value(((hh_79003 * 0.74) + 0.24)), stone3_78999, Value(0.2)}; invoke(t176454, NM(107), SITE(117207), t176455, uint32_t(6)); }); });
(void)({ const Value t176456 = B13_78991; ({ const Value t176457[] = {Value(X_79007), Value(Y_79008), Value(1.4), Value((hh_79003 * 0.74)), ({ const Value t176458 = B13_78991; ({ const Value t176459[] = {(truthy(Jmod(e_79006, 3.0)) ? G.WARM20_2877 : G.COOL2_2878), Value(0.95), Value(0.34)}; invoke(t176458, NM(126), SITE(117208), t176459, uint32_t(3)); }); }), Value(0.5)}; invoke(t176456, NM(107), SITE(117209), t176457, uint32_t(6)); }); });
(void)({ const Value t176460 = B13_78991; ({ const Value t176461[] = {listed({listed({Value((X_79007 + 0.7)), Value(Y_79008)}), listed({Value((X_79007 + 0.7)), Value((Y_79008 + (hh_79003 * 0.74)))})}), stone3_78999, Value(0.07)}; invoke(t176460, NM(48), SITE(117210), t176461, uint32_t(3)); }); });
(void)({ const Value t176462 = B13_78991; ({ const Value t176463[] = {listed({listed({Value(X_79007), Value((Y_79008 + (hh_79003 * 0.4)))}), listed({Value((X_79007 + 1.4)), Value((Y_79008 + (hh_79003 * 0.4)))})}), stone3_78999, Value(0.06)}; invoke(t176462, NM(48), SITE(117211), t176463, uint32_t(3)); }); });
if ((!truthy(t_79000) && !truthy(i_79005))) {
{ double k_79009 = 0.0;
for (; (k_79009 < 4.0); (k_79009 = (k_79009 + 1.0))) {
(void)({ const Value t176465 = B13_78991; ({ const Value t176466[] = {Value(((X_79007 + 0.08) + (k_79009 * 0.32))), Value((Y_79008 + 0.1)), Value(0.26), Value((hh_79003 * 0.28)), ({ const Value t176467[] = {B13_78991, ({ Value t176469 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t176469, double(i32(({ double t176468 = k_79009; (t176468 + e_79006); })) & i32(3.0))); })}; call(G.dim_2903, undefined, t176467, uint32_t(2)); }), Value(0.0)}; invoke(t176465, NM(107), SITE(117212), t176466, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t176470 = B13_78991; ({ const Value t176471[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_78999, Value(0.5)}; invoke(t176470, NM(260), SITE(117213), t176471, uint32_t(3)); }); });
(void)({ const Value t176472 = B13_78991; ({ const Value t176473[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_78999}; invoke(t176472, NM(107), SITE(117214), t176473, uint32_t(5)); }); });
for (Walk t176474(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t176474.next();) { Value x_79010 = t176474.now();
(void)({ const Value t176475 = B13_78991; ({ const Value t176476[] = {x_79010, Value(0.3), Value(0.24), Value(3.0), stone3_78999, Value(0.3)}; invoke(t176475, NM(107), SITE(117215), t176476, uint32_t(6)); }); });
}
(void)({ const Value t176477 = B13_78991; ({ const Value t176478[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t176477, NM(107), SITE(117216), t176478, uint32_t(6)); }); });
(void)({ const Value t176479 = B13_78991; ({ const Value t176480[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_78999}; invoke(t176479, NM(107), SITE(117217), t176480, uint32_t(5)); }); });
(void)({ const Value t176481 = B13_78991; ({ const Value t176482[] = {what_79001, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B13_78991, NM(140), SITE(117218))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t176481, NM(37), SITE(117219), t176482, uint32_t(5)); }); });
if (less(f12900(3.0, sd_78994), Value(0.5), 0)) {
{ double y_79011 = 0.0;
for (; (y_79011 < (H6_78997 * 0.8)); (void)(y_79011 = (y_79011 + 0.62))) {
(void)({ const Value t176484 = B13_78991; ({ const Value t176485[] = {Value((-7.1)), Value(y_79011), Value((1.1 + ({ double t176487 = (1.5 * num(({ const Value t176486[] = {sd_78994, Value(77.0), Value(double(i32((y_79011 * 10.0)) | i32(0.0)))}; call(G.hash_228, undefined, t176486, uint32_t(3)); }))); (t176487 * (1.0 - (y_79011 / H6_78997))); }))), Value(0.8), add(sd_78994, Value((y_79011 > 3.0))), Value(1.6)}; invoke(t176484, NM(71), SITE(117220), t176485, uint32_t(6)); }); });
} }
}
if ((t_79000 == 4.0)) {
{
(void)({ const Value t176488 = B13_78991; ({ const Value t176489[] = {Value((-2.6)), Value(H6_78997), Value(5.2), Value(0.8), stone3_78999}; invoke(t176488, NM(107), SITE(117221), t176489, uint32_t(5)); }); });
(void)({ const Value t176490 = B13_78991; ({ const Value t176491[] = {listed({listed({Value((-2.6)), Value((H6_78997 + 0.8))}), listed({Value((-2.6)), Value((H6_78997 + 3.6)), Value(0.0), Value((H6_78997 + 3.6))}), listed({Value(2.6), Value((H6_78997 + 3.6)), Value(2.6), Value((H6_78997 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t176490, NM(260), SITE(117222), t176491, uint32_t(2)); }); });
(void)({ const Value t176492 = B13_78991; ({ const Value t176493[] = {listed({listed({Value(0.3), Value((H6_78997 + 0.8))}), listed({Value(0.4), Value((H6_78997 + 3.1))}), listed({Value(1.1), Value((H6_78997 + 2.8))}), listed({Value(1.1), Value((H6_78997 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t176492, NM(260), SITE(117223), t176493, uint32_t(3)); }); });
(void)({ const Value t176494 = B13_78991; ({ const Value t176495[] = {listed({listed({Value(0.7), Value((H6_78997 + 1.4))}), listed({Value(1.9), Value((H6_78997 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t176494, NM(48), SITE(117224), t176495, uint32_t(3)); }); });
}
} else {
if ((t_79000 == 6.0)) {
{
(void)({ const Value t176496 = B13_78991; ({ const Value t176497[] = {listed({listed({Value((-4.0)), Value(H6_78997)}), listed({Value((-4.0)), Value((H6_78997 + 1.6))}), listed({Value(0.0), Value((H6_78997 + 2.8))}), listed({Value(4.0), Value((H6_78997 + 1.6))}), listed({Value(4.0), Value(H6_78997)})}), ({ const Value t176498 = B13_78991; ({ const Value t176499[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t176498, NM(126), SITE(117225), t176499, uint32_t(3)); }); }), Value(0.6)}; invoke(t176496, NM(260), SITE(117226), t176497, uint32_t(3)); }); });
(void)({ const Value t176500 = B13_78991; ({ const Value t176501[] = {Value((-3.6)), Value(H6_78997), Value(7.2), Value(1.4), sd_78994, Value(1.2)}; invoke(t176500, NM(71), SITE(117227), t176501, uint32_t(6)); }); });
}
} else {
(void)({ const Value t176502 = B13_78991; ({ const Value t176503[] = {Value((-7.0)), Value(H6_78997), Value(14.0), Value(0.9), sd_78994, Value(0.7)}; invoke(t176502, NM(71), SITE(117228), t176503, uint32_t(6)); }); });
}
}
return undefined;
}
// more 92262
Value w13019(const Call& c) { (void)c;     Value K_79438 = c[0]; Value Q5_79439 = c[1]; Value U2_79440 = c[2]; 
return f3230(K_79438, Q5_79439, 52.0, U2_79440);
}
// function 95339
Value w13173(const Call& c) { (void)c;   const Value s2_80177 = c.fn->held_()[0];  Value q2_80180 = c[0]; 
return Value((less(s2_80177, Value((num(get(q2_80180, NM(120), SITE(118984))) - 210.0)), 1) && less(s2_80177, add(get(q2_80180, NM(121), SITE(118985)), Value(300.0)), 0)));
}
// take 96915
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80974 = c[0]; 
Value m3_80975 = Value(array());
{ double i_80977 = 0.0;
for (; (i_80977 < 7.0); (i_80977 = (i_80977 + 1.0))) {
{
double u_80978 = (((i_80977 / 6.0) * 2.0) - 1.0); double L3_80979 = (0.8 + (0.2 * num(({ const Value t181192[] = {s2_80974, Value(i_80977), Value(2.0)}; call(G.hash_228, undefined, t181192, uint32_t(3)); })))); double a2_80980 = ((u_80978 * 0.1) + (0.05 * (num(({ const Value t181193[] = {s2_80974, Value(i_80977)}; call(G.hash_228, undefined, t181193, uint32_t(2)); })) - 0.5))); double x12_80981 = ((u_80978 * 0.13) + ((std::sin(a2_80980) * L3_80979) * 0.7)); double y12_80982 = (L3_80979 * 0.82); double x2_80983 = (x12_80981 + ((u_80978 >= 0.0) ? 0.1 : (-0.1))); double y2_80984 = L3_80979;
(void)({ const Value t181194 = m3_80975; ({ const Value t181195[] = {({ const Value t181196[] = {Value((u_80978 * 0.13)), Value(0.0), Value(x12_80981), Value(y12_80982), Value(0.007), Value(0.005)}; call(G.stick3_2440, undefined, t181196, uint32_t(6)); }), ({ const Value t181197[] = {Value(x12_80981), Value(y12_80982), Value(x2_80983), Value((y2_80984 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2440, undefined, t181197, uint32_t(6)); })}; invoke(t181194, NM(2), SITE(119946), t181195, uint32_t(2)); }); });
{ double e_80985 = 0.0;
for (; (e_80985 < 6.0); (e_80985 = (e_80985 + 1.0))) {
{
double v_80986 = (0.42 + (0.11 * e_80985));
(void)({ const Value t181199 = m3_80975; ({ const Value t181200[] = {({ const Value t181201[] = {Value(({ double t181203 = ({ double t181202 = (num(s2_80974) * 9.0); (t181202 + (i_80977 * 7.0)); }); (t181203 + e_80985); })), ({ Value t181206 = ({ const Value t181204[] = {Value((u_80978 * 0.13)), Value(x12_80981), Value(v_80986)}; call(G.mix3_225, undefined, t181204, uint32_t(3)); }); add(t181206, Value((0.09 * (num(({ const Value t181205[] = {s2_80974, Value(i_80977), Value((e_80985 + 9.0))}; call(G.hash_228, undefined, t181205, uint32_t(3)); })) - 0.5)))); }), Value(((y12_80982 * v_80986) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2443, undefined, t181201, uint32_t(7)); })}; invoke(t181199, NM(2), SITE(119947), t181200, uint32_t(1)); }); });
}
} }
(void)({ const Value t181207 = m3_80975; ({ const Value t181208[] = {({ const Value t181209[] = {Value(({ double t181210 = (num(s2_80974) * 7.0); (t181210 + i_80977); })), Value(x2_80983), Value((y2_80984 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2443, undefined, t181209, uint32_t(7)); })}; invoke(t181207, NM(2), SITE(119948), t181208, uint32_t(1)); }); });
}
} }
Value g_80976 = ({ const Value t181211[] = {m3_80975}; call(G.many3_2439, undefined, t181211, uint32_t(1)); });
(void)({ const double t181212 = 16.0; set(g_80976, NM(1446), Value(t181212), SITE(119949)); t181212; });
(void)({ const Value t181213 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_80976, NM(352), t181213, SITE(119950)); t181213; });
return g_80976;
}
// function 98197
Value w13393(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81319 = c.fn->held_()[0]; const Value P15_81320 = c.fn->held_()[1]; const Value G17_81323 = c.fn->held_()[2]; const double n3_81326 = num(c.fn->held_()[3]); const Value X_81324 = c.fn->held_()[4];   
return ({ const Value t181751[] = {K_81319, P15_81320, Value(0.0), Value((num(G17_81323) * 0.5)), Value(n3_81326), X_81324}; call(G.townhouse2_3244, undefined, t181751, uint32_t(6)); });
}
// localtrain 99799
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value K_81613 = c[0]; Value i_81614 = c[1]; Value T5_81615 = c[2]; 
const Value t182297 = K_81613; needObject(t182297); Value c2_81616 = get(t182297, NM(154), SITE(120471)); Value L3_81617 = get(t182297, NM(186), SITE(120472)); Value z_81618 = get(i_81614, NM(133), SITE(120473)); double A3_81619 = 900.0; double m3_81620 = ({ Value t182298 = get(K_81613, NM(196), SITE(120474)); (num(t182298) / num(add(z_81618, get(K_81613, NM(300), SITE(120475))))); }); Value f3_81622 = get(T5_81615, NM(255), SITE(120476)); double xa_81623 = ({ double t182303 = (num(get(i_81614, NM(77), SITE(120477))) - A3_81619); Jmax(t182303, (({ Value t182302 = get(K_81613, NM(77), SITE(120478)); (num(t182302) - (({ Value t182301 = ({ const Value t182299 = K_81613; ({ const Value t182300[] = {get(K_81613, NM(77), SITE(120479)), z_81618}; invoke(t182299, NM(311), SITE(120480), t182300, uint32_t(2)); }); }); (num(t182301) - num(get(get(K_81613, NM(107), SITE(120481)), NM(7), SITE(120482)))); }) / m3_81620)); }) - 12.0)); }); double xb_81624 = ({ Value t182308 = add(get(i_81614, NM(77), SITE(120483)), Value(A3_81619)); Jmin(num(t182308), num(add(({ Value t182307 = get(K_81613, NM(77), SITE(120484)); add(t182307, Value((({ Value t182306 = get(K_81613, NM(315), SITE(120485)); (num(t182306) - num(({ const Value t182304 = K_81613; ({ const Value t182305[] = {get(K_81613, NM(77), SITE(120486)), z_81618}; invoke(t182304, NM(311), SITE(120487), t182305, uint32_t(2)); }); }))); }) / m3_81620))); }), Value(12.0)))); });
double n3_81625 = 14.0;
if ((xb_81624 > xa_81623)) {
{
(void)({ const Value t182309 = c2_81616; invoke(t182309, NM(174), SITE(120488), nullptr, uint32_t(0)); });
{ double e_81631 = 0.0;
for (; (e_81631 <= n3_81625); (e_81631 = (e_81631 + 1.0))) {
(void)({ const Value t182311 = c2_81616; ({ const Value t182312[] = {f13442(({ const Value t182313[] = {Value(xa_81623), Value(xb_81624), Value((e_81631 / n3_81625))}; call(G.mix3_225, undefined, t182313, uint32_t(3)); }), K_81613, z_81618), f13441(({ const Value t182314[] = {Value(xa_81623), Value(xb_81624), Value((e_81631 / n3_81625))}; call(G.mix3_225, undefined, t182314, uint32_t(3)); }), K_81613, z_81618)}; invoke(t182311, NM(180), SITE(120489), t182312, uint32_t(2)); }); });
} }
{ double e_81632 = n3_81625;
for (; (e_81632 >= 0.0); (e_81632 = (e_81632 - 1.0))) {
(void)({ const Value t182316 = c2_81616; ({ const Value t182317[] = {f13442(({ const Value t182318[] = {Value(xa_81623), Value(xb_81624), Value((e_81632 / n3_81625))}; call(G.mix3_225, undefined, t182318, uint32_t(3)); }), K_81613, z_81618), add(f13441(({ const Value t182319[] = {Value(xa_81623), Value(xb_81624), Value((e_81632 / n3_81625))}; call(G.mix3_225, undefined, t182319, uint32_t(3)); }), K_81613, z_81618), Value((2.4 * m3_81620)))}; invoke(t182316, NM(180), SITE(120490), t182317, uint32_t(2)); }); });
} }
(void)({ const Value t182320 = c2_81616; invoke(t182320, NM(179), SITE(120491), nullptr, uint32_t(0)); });
(void)({ const Value t182322 = ({ const Value t182321[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_81622, undefined, t182321, uint32_t(1)); }); set(c2_81616, NM(25), t182322, SITE(120492)); t182322; });
(void)({ const Value t182323 = c2_81616; invoke(t182323, NM(176), SITE(120493), nullptr, uint32_t(0)); });
(void)({ const Value t182324 = c2_81616; invoke(t182324, NM(174), SITE(120494), nullptr, uint32_t(0)); });
{ double e_81633 = 0.0;
for (; (e_81633 <= n3_81625); (e_81633 = (e_81633 + 1.0))) {
(void)({ const Value t182326 = c2_81616; ({ const Value t182327[] = {f13442(({ const Value t182328[] = {Value(xa_81623), Value(xb_81624), Value((e_81633 / n3_81625))}; call(G.mix3_225, undefined, t182328, uint32_t(3)); }), K_81613, z_81618), Value((num(f13441(({ const Value t182329[] = {Value(xa_81623), Value(xb_81624), Value((e_81633 / n3_81625))}; call(G.mix3_225, undefined, t182329, uint32_t(3)); }), K_81613, z_81618)) - 1.0))}; invoke(t182326, NM(180), SITE(120495), t182327, uint32_t(2)); }); });
} }
(void)({ const Value t182331 = ({ const Value t182330[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_81622, undefined, t182330, uint32_t(1)); }); set(c2_81616, NM(173), t182331, SITE(120496)); t182331; });
(void)({ const double t182332 = Jmax(1.2, (0.3 * m3_81620)); set(c2_81616, NM(177), Value(t182332), SITE(120497)); t182332; });
(void)({ const Value t182333 = c2_81616; invoke(t182333, NM(178), SITE(120498), nullptr, uint32_t(0)); });
Value t_81629 = f65(i_81614, get(K_81613, NM(148), SITE(120499))); Value col_81630 = ({ Value t182335 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t182335, ({ const Value t182334[] = {get(i_81614, NM(131), SITE(120500)), Value(4.0)}; call(G.mod2_3213, undefined, t182334, uint32_t(2)); })); });
if (truthy(t_81629)) {
{ double e_81634 = 0.0;
for (; ({ double t182337 = e_81634; less(Value(t182337), get(t_81629, NM(140), SITE(120501)), 0); }); (e_81634 = (e_81634 + 1.0))) {
{
double X_81635 = ({ Value t182340 = get(t_81629, NM(7), SITE(120502)); (num(t182340) - ({ Value t182339 = get(t_81629, NM(139), SITE(120503)); (num(t182339) * (10.0 + ({ double t182338 = e_81634; (t182338 * num(get(t_81629, NM(184), SITE(120504)))); }))); })); });
if (((((X_81635 < (num(get(i_81614, NM(77), SITE(120505))) - A3_81619)) || less(Value(X_81635), add(get(i_81614, NM(77), SITE(120506)), Value(A3_81619)), 1)) || (X_81635 < (xa_81623 - 10.0))) || (X_81635 > (xb_81624 + 10.0)))) {
continue;
}
(void)({ const Value t182341 = c2_81616; invoke(t182341, NM(31), SITE(120507), nullptr, uint32_t(0)); });
(void)({ const Value t182342 = c2_81616; ({ const Value t182343[] = {f13442(Value(X_81635), K_81613, z_81618), Value((num(f13441(Value(X_81635), K_81613, z_81618)) - 1.5))}; invoke(t182342, NM(195), SITE(120508), t182343, uint32_t(2)); }); });
(void)({ const Value t182344 = c2_81616; ({ const Value t182345[] = {Value((-std::atan((({ Value t182350 = ({ const Value t182346 = get(K_81613, NM(78), SITE(120509)); ({ const Value t182347[] = {Value((X_81635 + 6.0)), z_81618}; invoke(t182346, NM(53), SITE(120510), t182347, uint32_t(2)); }); }); (num(t182350) - num(({ const Value t182348 = get(K_81613, NM(78), SITE(120511)); ({ const Value t182349[] = {Value((X_81635 - 6.0)), z_81618}; invoke(t182348, NM(53), SITE(120512), t182349, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t182344, NM(583), SITE(120513), t182345, uint32_t(1)); }); });
Value P15_81636 = ({ const Value t182351[] = {K_81613, Value(0.0), Value(0.0), Value(m3_81620), get(T5_81615, NM(48), SITE(120514))}; call(G.pen6_3150, undefined, t182351, uint32_t(5)); });
(void)({ const Value t182352 = P15_81636; ({ const Value t182353[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t182354[] = {col_81630}; call(f3_81622, undefined, t182354, uint32_t(1)); })}; invoke(t182352, NM(107), SITE(120515), t182353, uint32_t(5)); }); });
(void)({ const Value t182355 = P15_81636; ({ const Value t182356[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t182357[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_81622, undefined, t182357, uint32_t(1)); }), Value(false)}; invoke(t182355, NM(107), SITE(120516), t182356, uint32_t(6)); }); });
(void)({ const Value t182358 = P15_81636; ({ const Value t182359[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t182360[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_81622, undefined, t182360, uint32_t(1)); })}; invoke(t182358, NM(107), SITE(120517), t182359, uint32_t(5)); }); });
{ double q2_81637 = 0.0;
for (; (q2_81637 < 7.0); (q2_81637 = (q2_81637 + 1.0))) {
(void)({ const Value t182362 = P15_81636; ({ const Value t182363[] = {Value(((-7.0) + (q2_81637 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t182364 = K_81613; ({ const Value t182365[] = {({ const Value t182366 = K_81613; ({ const Value t182367[] = {({ const Value t182368 = L3_81617; ({ const Value t182369[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t182368, NM(282), SITE(120518), t182369, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t182370[] = {K_81613}; call(G.eve3_3159, undefined, t182370, uint32_t(1)); })}; invoke(t182366, NM(249), SITE(120519), t182367, uint32_t(3)); }); })}; invoke(t182364, NM(248), SITE(120520), t182365, uint32_t(1)); }); }), Value(false)}; invoke(t182362, NM(107), SITE(120521), t182363, uint32_t(6)); }); });
} }
for (Walk t182371(listed({Value((-9.0)), Value(7.8)})); t182371.next();) { Value q2_81638 = t182371.now();
(void)({ const Value t182372 = P15_81636; ({ const Value t182373[] = {q2_81638, Value(1.1), Value(1.2), Value(2.2), ({ const Value t182374[] = {({ const Value t182375 = K_81613; ({ const Value t182376[] = {col_81630, G.WHITE24_3139, Value(0.25)}; invoke(t182375, NM(249), SITE(120522), t182376, uint32_t(3)); }); })}; call(f3_81622, undefined, t182374, uint32_t(1)); })}; invoke(t182372, NM(107), SITE(120523), t182373, uint32_t(5)); }); });
}
(void)({ const Value t182377 = P15_81636; ({ const Value t182378[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t182379[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_81622, undefined, t182379, uint32_t(1)); })}; invoke(t182377, NM(107), SITE(120524), t182378, uint32_t(5)); }); });
(void)({ const Value t182380 = P15_81636; ({ const Value t182381[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t182382[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_81622, undefined, t182382, uint32_t(1)); })}; invoke(t182380, NM(107), SITE(120525), t182381, uint32_t(5)); }); });
if ((e_81634 == 0.0)) {
(void)({ const Value t182383[] = {K_81613, ({ const Value t182384 = P15_81636; ({ const Value t182385[] = {Value((num(get(t_81629, NM(139), SITE(120526))) * 9.6))}; invoke(t182384, NM(108), SITE(120527), t182385, uint32_t(1)); }); }), ({ const Value t182386 = P15_81636; ({ const Value t182387[] = {Value(1.6)}; invoke(t182386, NM(256), SITE(120528), t182387, uint32_t(1)); }); }), Value((3.0 * m3_81620)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t182388[] = {K_81613}; call(G.eve3_3159, undefined, t182388, uint32_t(1)); })))))}; call(G.glow3_2430, undefined, t182383, uint32_t(6)); });
}
(void)({ const Value t182389 = c2_81616; invoke(t182389, NM(38), SITE(120529), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t182390(listed({Value((-1.0)), Value(1.0)})); t182390.next();) { Value e_81639 = t182390.now();
{
Value X_81640 = ({ Value t182391 = get(i_81614, NM(77), SITE(120530)); add(t182391, Value((num(e_81639) * A3_81619))); }); Value x_81641 = f13442(X_81640, K_81613, z_81618);
if ((less(x_81641, Value((num(get(get(K_81613, NM(107), SITE(120531)), NM(7), SITE(120532))) - (60.0 * m3_81620))), 0) || less(x_81641, add(get(K_81613, NM(315), SITE(120533)), Value((60.0 * m3_81620))), 1))) {
continue;
}
Value P15_81642 = ({ const Value t182392[] = {K_81613, x_81641, add(f13441(X_81640, K_81613, z_81618), Value((2.0 * m3_81620))), Value(m3_81620), get(T5_81615, NM(48), SITE(120534))}; call(G.pen6_3150, undefined, t182392, uint32_t(5)); });
{ double k_81643 = 0.0;
for (; (k_81643 < 14.0); (k_81643 = (k_81643 + 1.0))) {
(void)({ const Value t182394[] = {K_81613, P15_81642, Value(((-26.0) + (k_81643 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t182395 = T5_81615; ({ const Value t182396[] = {Value((70.0 + k_81643))}; invoke(t182395, NM(152), SITE(120535), t182396, uint32_t(1)); }); }))))), ({ Value t182397 = listed({TX(2372), TX(8660), TX(8661)}); element(t182397, Jmod(k_81643, 3.0)); }), ({ const Value t182398[] = {({ Value t182399 = get(i_81614, NM(131), SITE(120536)); add(t182399, Value(k_81643)); }), Value(6.0)}; call(G.mod2_3213, undefined, t182398, uint32_t(2)); })}; call(G.grow2_3200, undefined, t182394, uint32_t(6)); });
} }
}
}
return undefined;
}
// oysterrafts 100243
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value K_81948 = c[0]; Value i_81949 = c[1]; Value T5_81950 = c[2]; 
{ double e_81953 = 0.0;
for (; (e_81953 < 5.0); (e_81953 = (e_81953 + 1.0))) {
for (Walk t183337(listed({Value(0.0), Value(1.0)})); t183337.next();) { Value k_81954 = t183337.now();
{
Value z2_81955 = ({ Value t183338 = get(i_81949, NM(133), SITE(121002)); add(t183338, Value((16.0 * num(k_81954)))); }); Value P16_81956 = ({ const Value t183339[] = {K_81948, ({ const Value t183340 = K_81948; ({ const Value t183341[] = {Value(({ double t183343 = ({ double t183342 = (num(get(i_81949, NM(77), SITE(121003))) - 60.0); (t183342 + (e_81953 * 27.0)); }); (t183343 + (num(k_81954) * 12.0)); })), z2_81955}; invoke(t183340, NM(311), SITE(121004), t183341, uint32_t(2)); }); }), Value((num(({ const Value t183344 = K_81948; ({ const Value t183345[] = {Value(0.0), z2_81955}; invoke(t183344, NM(312), SITE(121005), t183345, uint32_t(2)); }); })) - 0.1)), Value(({ Value t183346 = get(K_81948, NM(196), SITE(121006)); (num(t183346) / num(add(z2_81955, get(K_81948, NM(300), SITE(121007))))); })), get(T5_81950, NM(48), SITE(121008))}; call(G.pen6_3150, undefined, t183339, uint32_t(5)); });
(void)({ const Value t183347 = P16_81956; ({ const Value t183348[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t183349 = T5_81950; ({ const Value t183350[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t183349, NM(255), SITE(121009), t183350, uint32_t(1)); }); })}; invoke(t183347, NM(107), SITE(121010), t183348, uint32_t(5)); }); });
(void)({ const Value t183351 = P16_81956; ({ const Value t183352[] = {({ const Value t183353 = global(NM(169), SITE(121011)); ({ const Value t183354[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13481, "", 2, {}, 2))}; invoke(t183353, NM(125), SITE(121012), t183354, uint32_t(2)); }); }), ({ const Value t183355 = T5_81950; ({ const Value t183356[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t183355, NM(255), SITE(121013), t183356, uint32_t(1)); }); }), Value(1.0)}; invoke(t183351, NM(261), SITE(121014), t183352, uint32_t(3)); }); });
}
}
} }
double z_81951 = (num(get(i_81949, NM(133), SITE(121015))) - 6.0); Value P15_81952 = ({ const Value t183357[] = {K_81948, ({ const Value t183358 = K_81948; ({ const Value t183359[] = {add(get(i_81949, NM(77), SITE(121016)), Value(8.0)), Value(z_81951)}; invoke(t183358, NM(311), SITE(121017), t183359, uint32_t(2)); }); }), ({ const Value t183360 = K_81948; ({ const Value t183361[] = {Value(0.0), Value(z_81951)}; invoke(t183360, NM(312), SITE(121018), t183361, uint32_t(2)); }); }), Value(({ Value t183362 = get(K_81948, NM(196), SITE(121019)); (num(t183362) / num(add(Value(z_81951), get(K_81948, NM(300), SITE(121020))))); })), get(T5_81950, NM(48), SITE(121021))}; call(G.pen6_3150, undefined, t183357, uint32_t(5)); });
(void)({ const Value t183363[] = {K_81948, P15_81952, get(i_81949, NM(131), SITE(121022)), get(T5_81950, NM(255), SITE(121023))}; call(G.boat3_3286, undefined, t183363, uint32_t(4)); });
if (less(get(get(K_81948, NM(186), SITE(121024)), NM(278), SITE(121025)), Value(0.3), 1)) {
(void)get(K_81948, NM(151), SITE(121026));
}
return undefined;
}
// luckycat 101481
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K_82773 = c[0]; Value q2_82774 = c[1]; Value T5_82775 = c[2]; 
Value P15_82776 = ({ const Value t185752[] = {K_82773, T5_82775}; call(G.at8_3305, undefined, t185752, uint32_t(2)); }); Value f3_82777 = ({ const Value t185753[] = {K_82773}; call(G.near6_2426, undefined, t185753, uint32_t(1)); }); Value w_82778 = ({ const Value t185754[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_82777, undefined, t185754, uint32_t(1)); }); Value r_82779 = ({ const Value t185755[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_82777, undefined, t185755, uint32_t(1)); }); Value g_82780 = ({ const Value t185756[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_82777, undefined, t185756, uint32_t(1)); }); double up6_82781 = (0.14 * std::sin((num(get(K_82773, NM(148), SITE(122335))) * 2.6)));
(void)({ const Value t185757 = T5_82775; ({ const Value t185758[] = {get(T5_82775, NM(7), SITE(122336)), get(T5_82775, NM(8), SITE(122337)), Value(0.7)}; invoke(t185757, NM(330), SITE(122338), t185758, uint32_t(3)); }); });
(void)({ const Value t185759 = P15_82776; ({ const Value t185760[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t185761[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_82777, undefined, t185761, uint32_t(1)); })}; invoke(t185759, NM(107), SITE(122339), t185760, uint32_t(5)); }); });
(void)({ const Value t185762 = P15_82776; ({ const Value t185763[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_82778}; invoke(t185762, NM(501), SITE(122340), t185763, uint32_t(2)); }); });
(void)({ const Value t185764 = P15_82776; ({ const Value t185765[] = {Value(0.0), Value(1.62), Value(0.44), w_82778}; invoke(t185764, NM(246), SITE(122341), t185765, uint32_t(4)); }); });
(void)({ const Value t185766 = P15_82776; ({ const Value t185767[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_82778}; invoke(t185766, NM(260), SITE(122342), t185767, uint32_t(2)); }); });
(void)({ const Value t185768 = P15_82776; ({ const Value t185769[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_82778}; invoke(t185768, NM(260), SITE(122343), t185769, uint32_t(2)); }); });
(void)({ const Value t185770 = P15_82776; ({ const Value t185771[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_82781))})})}), w_82778, Value(Jmax(2.4, (0.2 * num(get(P15_82776, NM(250), SITE(122344))))))}; invoke(t185770, NM(261), SITE(122345), t185771, uint32_t(3)); }); });
(void)({ const Value t185772 = P15_82776; ({ const Value t185773[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_82779, Value(Jmax(1.6, (0.1 * num(get(P15_82776, NM(250), SITE(122346))))))}; invoke(t185772, NM(261), SITE(122347), t185773, uint32_t(3)); }); });
(void)({ const Value t185774 = P15_82776; ({ const Value t185775[] = {Value(0.0), Value(1.18), Value(0.1), g_82780, Value(false)}; invoke(t185774, NM(246), SITE(122348), t185775, uint32_t(5)); }); });
(void)({ const Value t185776 = P15_82776; ({ const Value t185777[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_82780}; invoke(t185776, NM(107), SITE(122349), t185777, uint32_t(5)); }); });
(void)({ const Value t185778 = P15_82776; ({ const Value t185779[] = {TX(8787), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t185780[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_82777, undefined, t185780, uint32_t(1)); })}; invoke(t185778, NM(37), SITE(122350), t185779, uint32_t(5)); }); });
(void)({ const Value t185781 = P15_82776; ({ const Value t185782[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t185783[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_82777, undefined, t185783, uint32_t(1)); }), Value(1.1)}; invoke(t185781, NM(261), SITE(122351), t185782, uint32_t(3)); }); });
return undefined;
}
// function 101804
Value w13645(const Call& c) { (void)c;     Value __83026 = c[0]; Value e_83027 = c[1]; 
return listed({add(Value((-6.0)), e_83027), Value((3.3 - (0.5 * std::sin(((num(e_83027) / 12.0) * M_PI)))))});
}
// bloom2 101886
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value K_83080 = c[0]; Value q2_83081 = c[1]; Value T5_83082 = c[2]; Value col_83083 = c[3]; Value a2_83084 = c[4]; Value h4_83085 = c[5]; 
Value P15_83086 = ({ const Value t186603[] = {K_83080, T5_83082}; call(G.at8_3305, undefined, t186603, uint32_t(2)); }); Value f3_83087 = ({ const Value t186604[] = {K_83080}; call(G.near6_2426, undefined, t186604, uint32_t(1)); }); double n3_83088 = 60.0; Value l_83089 = Value(array());
{ double e_83090 = 0.0;
for (; (e_83090 < n3_83088); (e_83090 = (e_83090 + 1.0))) {
{
double x_83091 = ((-10.0) + ((20.0 * num(({ double t186607 = e_83090; add(Value(t186607), ({ const Value t186606[] = {get(q2_83081, NM(135), SITE(122813)), Value(e_83090)}; call(G.hash_228, undefined, t186606, uint32_t(2)); })); }))) / n3_83088));
(void)({ const Value t186608 = l_83089; ({ const Value t186609[] = {listed({listed({Value(x_83091), Value(0.0)}), listed({Value((x_83091 + (0.05 * std::sin(({ double t186610 = (num(get(K_83080, NM(148), SITE(122814))) * 1.4); (t186610 + e_83090); }))))), Value((num(h4_83085) * (0.6 + (0.4 * num(({ const Value t186611[] = {get(q2_83081, NM(135), SITE(122815)), Value(e_83090), Value(2.0)}; call(G.hash_228, undefined, t186611, uint32_t(3)); }))))))})})}; invoke(t186608, NM(2), SITE(122816), t186609, uint32_t(1)); }); });
}
} }
(void)({ const Value t186612 = P15_83086; ({ const Value t186613[] = {l_83089, ({ const Value t186614[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_83087, undefined, t186614, uint32_t(1)); }), Value(1.0)}; invoke(t186612, NM(261), SITE(122817), t186613, uint32_t(3)); }); });
if (less(a2_83084, Value(0.05), 1)) {
{
const Value t186615 = K_83080; needObject(t186615); Value c2_83092 = get(t186615, NM(154), SITE(122818));
(void)({ const Value t186622 = ({ const Value t186616 = K_83080; ({ const Value t186617[] = {({ const Value t186618 = K_83080; ({ const Value t186619[] = {({ const Value t186620 = get(K_83080, NM(186), SITE(122819)); ({ const Value t186621[] = {col_83083}; invoke(t186620, NM(282), SITE(122820), t186621, uint32_t(1)); }); }), get(get(K_83080, NM(186), SITE(122821)), NM(78), SITE(122822)), Value(0.12)}; invoke(t186618, NM(249), SITE(122823), t186619, uint32_t(3)); }); }), a2_83084}; invoke(t186616, NM(248), SITE(122824), t186617, uint32_t(2)); }); }); set(c2_83092, NM(25), t186622, SITE(122825)); t186622; });
(void)({ const Value t186623 = c2_83092; invoke(t186623, NM(174), SITE(122826), nullptr, uint32_t(0)); });
for (Walk t186624(l_83089); t186624.next();) { const Value t186625 = listOf(t186624.now()); const Value t186626 = listOf(element(t186625, 1.0)); Value x_83093 = element(t186626, 0.0); Value y_83094 = element(t186626, 1.0);
{
double d_83095 = Jmax(0.8, (0.055 * num(get(P15_83086, NM(250), SITE(122827))))); Value v_83096 = ({ const Value t186627[] = {Value(double(i32((num(x_83093) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3213, undefined, t186627, uint32_t(2)); });
{ double e_83097 = 0.0;
for (; (e_83097 < 4.0); (e_83097 = (e_83097 + 1.0))) {
{
Value X_83098 = ({ const Value t186629 = P15_83086; ({ const Value t186630[] = {add(x_83093, Value((0.1 * ((num(({ const Value t186631[] = {add(Value((e_83097 * 3.0)), v_83096), Value(5.0)}; call(G.mod2_3213, undefined, t186631, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t186629, NM(108), SITE(122828), t186630, uint32_t(1)); }); }); Value Y_83099 = ({ const Value t186632 = P15_83086; ({ const Value t186633[] = {Value((num(y_83094) - (e_83097 * 0.07)))}; invoke(t186632, NM(256), SITE(122829), t186633, uint32_t(1)); }); });
(void)({ const Value t186634 = c2_83092; ({ const Value t186635[] = {add(X_83098, Value(d_83095)), Y_83099}; invoke(t186634, NM(181), SITE(122830), t186635, uint32_t(2)); }); });
(void)({ const Value t186636 = c2_83092; ({ const Value t186637[] = {X_83098, Y_83099, Value(d_83095), Value(0.0), Value(7.0)}; invoke(t186636, NM(190), SITE(122831), t186637, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t186638 = c2_83092; invoke(t186638, NM(176), SITE(122832), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fair4 102307
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value e_83202 = c[0]; 
return ({ const Value t186882 = ({ const Value t186881[] = {e_83202}; call(G.day16_3347, undefined, t186881, uint32_t(1)); }); !truthy(t186882) ? t186882 : Value(less(get(get(e_83202, NM(145), SITE(122971)), NM(128), SITE(122972)), Value(0.15), 0)); });
}
// species 102547
Value w13714(const Call& c) { (void)c;     Value r_83326 = c[0]; 
return (less(r_83326, Value(0.5), 0) ? listed({TX(2372), Value(12.0), Value(22.0)}) : (less(r_83326, Value(0.78), 0) ? listed({TX(8660), Value(7.0), Value(13.0)}) : (less(r_83326, Value(0.9), 0) ? listed({TX(8661), Value(8.0), Value(13.0)}) : listed({TX(2355), Value(5.0), Value(8.0)}))));
}
// one 103479
Value w13782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83597 = c[0]; 
Value c2_83598 = get(get(self, NM(234), SITE(123416)), NM(154), SITE(123417)); double z_83599 = 150.0; double n3_83600 = 8.0; double T5_83601 = ({ double t187500 = G.TREE_3392; (t187500 * num(get(q2_83597, NM(192), SITE(123418)))); }); double high4_83602 = 10.0; double k_83603 = 2.0; double m3_83604 = ((T5_83601 / k_83603) / high4_83602); Value hour_83605 = get(self, NM(127), SITE(123419));
(void)({ const double t187501 = 12.4; set(self, NM(127), Value(t187501), SITE(123420)); t187501; });
(void)({ const Value t187502 = c2_83598; ({ const Value t187503[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t187502, NM(1069), SITE(123421), t187503, uint32_t(6)); }); });
(void)({ const Value t187504 = c2_83598; ({ const Value t187505[] = {Value(0.0), Value(0.0), Value(G.TREE_3392), Value(G.TREE_3392)}; invoke(t187504, NM(1822), SITE(123422), t187505, uint32_t(4)); }); });
(void)({ const Value t187506 = c2_83598; invoke(t187506, NM(31), SITE(123423), nullptr, uint32_t(0)); });
(void)({ const Value t187507 = Value(function(w13783, "", 0, {}, 2)); set(c2_83598, NM(305), t187507, SITE(123424)); t187507; });
{ Finally fin_187508([&] {
(void)eraseName(c2_83598, NM(305));
(void)({ const Value t187509 = c2_83598; invoke(t187509, NM(38), SITE(123425), nullptr, uint32_t(0)); });
(void)({ const Value t187510 = hour_83605; set(self, NM(127), t187510, SITE(123426)); t187510; });
});
try {
(void)({ const Value t187512 = self; ({ const Value t187513[] = {c2_83598, Value(1200.0), Value(100000.0), made(SHAPE(1984), {({ const Value t187514 = get(self, NM(53), SITE(123427)); !t187514.none() ? t187514 : Value(0.0); }), Value(((m3_83604 * z_83599) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w13784, "", 1, {c2_83598, Value(n3_83600), Value(z_83599), q2_83597, Value(high4_83602), Value(k_83603)}, 2))}; invoke(t187512, NM(2073), SITE(123428), t187513, uint32_t(5)); }); });
}
 catch (Thrown& t187511) { (void)t187511; Value e_83639 = t187511.v;
(void)({ const Value t187515 = global(NM(2338), SITE(123429)); ({ const Value t187516[] = {TX(279), get(q2_83597, NM(64), SITE(123430)), get(e_83639, NM(2652), SITE(123431))}; invoke(t187515, NM(36), SITE(123432), t187516, uint32_t(3)); }); });
} }
(void)({ const Value t187517 = get(self, NM(327), SITE(123433)); ({ const Value t187518[] = {get(self, NM(2690), SITE(123434)), get(c2_83598, NM(1523), SITE(123435)), Value(({ double t187519 = Jmod(num(get(q2_83597, NM(140), SITE(123436))), 8.0); (t187519 * G.TREE_3392); })), Value(({ double t187520 = double(i32(num(get(q2_83597, NM(140), SITE(123437)))) >> (u32(3.0) & 31)); (t187520 * G.TREE_3392); })), Value(false)}; invoke(t187517, NM(176), SITE(123438), t187518, uint32_t(5)); }); });
return undefined;
}
// pines 104380
Value w13826(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83730 = c[0]; Value X_83731 = c[1]; 
if (!equal(get(get(get(sc_83730, NM(4), SITE(123562)), NM(78), SITE(123563)), NM(49), SITE(123564)), TX(74))) {
return Value(0.0);
}
const Value t187685 = listOf(({ const Value t187683 = get(sc_83730, NM(4), SITE(123565)); ({ const Value t187684[] = {X_83731}; invoke(t187683, NM(416), SITE(123566), t187684, uint32_t(1)); }); })); Value a2_83732 = element(t187685, 0.0); Value b_83733 = element(t187685, 1.0); Value t_83734 = element(t187685, 2.0); Value R4_83735 = get(get(sc_83730, NM(78), SITE(123567)), NM(389), SITE(123568));
return ({ const Value t187686[] = {Value((truthy(get(element(R4_83735, a2_83732), NM(1579), SITE(123569))) ? 1.0 : 0.0)), Value((truthy(get(element(R4_83735, b_83733), NM(1579), SITE(123570))) ? 1.0 : 0.0)), t_83734}; call(G.mix3_225, undefined, t187686, uint32_t(3)); });
}
// b 104877
Value f13852(Value v_83920, Value d_83921, Value a2_83889, Value m3_83891, double y2_83917) { 
return ({ const Value t187973[] = {add(m3_83891, element(v_83920, 0.0)), element(v_83920, 1.0), add(Value(y2_83917), d_83921)}; call(a2_83889, undefined, t187973, uint32_t(3)); });
}
// line 105492
Value w13898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84215 = c[0]; 
Value l_84216 = ({ const Value t188461 = get(self, NM(250), SITE(123944)); ({ const Value t188462[] = {get(g_84215, NM(77), SITE(123945))}; invoke(t188461, NM(191), SITE(123946), t188462, uint32_t(1)); }); });
if (truthy(l_84216)) {
return l_84216;
}
Value F6_84217 = ({ Value t188463 = G.LINES_3518; element(t188463, get(g_84215, NM(110), SITE(123947))); }); Value c2_84218 = get(self, NM(154), SITE(123948)); Value z_84219 = ({ const Value t188464 = self; ({ const Value t188465[] = {g_84215, F6_84217}; invoke(t188464, NM(3160), SITE(123949), t188465, uint32_t(2)); }); }); double lat2_84220 = (30.0 - num(z_84219)); double n3_84221 = std::ceil(({ Value t188466 = add(get(F6_84217, NM(360), SITE(123950)), Value(100.0)); (num(t188466) / G.GAP2_3519); })); Value G17_84222 = Value(array()); Value top3_84223 = Value(array()); Value S37_84224 = Value(array());
{ double e_84230 = (-n3_84221);
for (; (e_84230 <= n3_84221); (e_84230 = (e_84230 + 1.0))) {
{
Value X_84231 = ({ Value t188469 = get(g_84215, NM(77), SITE(123951)); add(t188469, Value(({ double t188468 = e_84230; (t188468 * G.GAP2_3519); }))); });
(void)({ const Value t188470 = G17_84222; ({ const Value t188471[] = {({ const Value t188472 = self; ({ const Value t188473[] = {X_84231, Value(lat2_84220)}; invoke(t188472, NM(381), SITE(123952), t188473, uint32_t(2)); }); })}; invoke(t188470, NM(2), SITE(123953), t188471, uint32_t(1)); }); });
if (truthy(({ const Value t188474 = lengthOf(S37_84224, SITE(123954)); !truthy(t188474) ? t188474 : Value(double(i32(e_84230) & i32(1.0))); }))) {
(void)({ const Value t188475 = S37_84224; ({ const Value t188476[] = {element(S37_84224, (num(lengthOf(S37_84224, SITE(123955))) - 1.0))}; invoke(t188475, NM(2), SITE(123956), t188476, uint32_t(1)); }); });
} else {
{
Value eye4_84232 = add(({ const Value t188477 = get(c2_84218, NM(4), SITE(123957)); ({ const Value t188478[] = {X_84231}; invoke(t188477, NM(40), SITE(123958), t188478, uint32_t(1)); }); }), Value(2.0));
double t_84233 = (-9.0);
for (Walk t188479(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t188479.next();) { Value u_84234 = t188479.now();
(void)(t_84233 = ({ double t188482 = t_84233; Jmax(t188482, ((num(({ const Value t188480 = self; ({ const Value t188481[] = {X_84231, Value((lat2_84220 * num(u_84234)))}; invoke(t188480, NM(381), SITE(123959), t188481, uint32_t(2)); }); })) - num(eye4_84232)) / num(u_84234))); }));
}
(void)({ const Value t188483 = S37_84224; ({ const Value t188484[] = {add(add(eye4_84232, Value(t_84233)), Value(1.0))}; invoke(t188483, NM(2), SITE(123960), t188484, uint32_t(1)); }); });
}
}
}
} }
Value N8_84225 = lengthOf(G17_84222, SITE(123961)); double d_84226 = ({ Value t188485 = get(F6_84217, NM(3161), SITE(123962)); (num(t188485) * G.GAP2_3519); }); double most_84228 = (truthy(get(F6_84217, NM(92), SITE(123963))) ? 14.0 : 17.0);
{ double i_84239 = 0.0;
for (; less(Value(i_84239), N8_84225, 0); (i_84239 = (i_84239 + 1.0))) {
(void)({ const Value t188487 = top3_84223; ({ const Value t188488[] = {Value(({ Value t188491 = element(G17_84222, i_84239); Jmax(num(t188491), ({ double t188490 = ({ Value t188489 = element(S37_84224, i_84239); (num(t188489) - num(get(F6_84217, NM(665), SITE(123964)))); }); Jmin(t188490, (f13899(Value(i_84239), G17_84222) + most_84228)); })); }))}; invoke(t188487, NM(2), SITE(123965), t188488, uint32_t(1)); }); });
} }
{ double i_84240 = 1.0;
for (; less(Value(i_84240), N8_84225, 0); (i_84240 = (i_84240 + 1.0))) {
(void)({ double t188495 = i_84240; ({ const double t188494 = ({ Value t188493 = element(top3_84223, i_84240); Jmax(num(t188493), (num(element(top3_84223, (i_84240 - 1.0))) - d_84226)); }); put(top3_84223, Value(t188495), Value(t188494)); t188494; }); });
} }
{ double i_84241 = (num(N8_84225) - 2.0);
for (; (i_84241 >= 0.0); (i_84241 = (i_84241 - 1.0))) {
(void)({ double t188499 = i_84241; ({ const double t188498 = ({ Value t188497 = element(top3_84223, i_84241); Jmax(num(t188497), (num(element(top3_84223, (i_84241 + 1.0))) - d_84226)); }); put(top3_84223, Value(t188499), Value(t188498)); t188498; }); });
} }
Value H6_84229 = ({ const Value t188500 = G17_84222; ({ const Value t188501[] = {Value(function(w13900, "", 2, {top3_84223, Value(most_84228), G17_84222}, 2))}; invoke(t188500, NM(16), SITE(123966), t188501, uint32_t(1)); }); });
{ double r_84244 = 0.0;
for (; (r_84244 < 6.0); (r_84244 = (r_84244 + 1.0))) {
{ double i_84245 = 1.0;
for (; ({ double t188504 = i_84245; (t188504 < (num(N8_84225) - 1.0)); }); (i_84245 = (i_84245 + 1.0))) {
(void)({ Value t188511 = H6_84229; double t188512 = i_84245; ({ const double t188510 = (num(({ Value t188509 = ({ Value t188507 = ({ Value t188505 = H6_84229; element(t188505, (i_84245 - 1.0)); }); add(t188507, Value((2.0 * num(({ Value t188506 = H6_84229; element(t188506, i_84245); }))))); }); add(t188509, ({ Value t188508 = H6_84229; element(t188508, (i_84245 + 1.0)); })); })) / 4.0); put(t188511, Value(t188512), Value(t188510)); t188510; }); });
} }
} }
(void)(H6_84229 = ({ const Value t188513 = H6_84229; ({ const Value t188514[] = {Value(function(w13901, "", 2, {G17_84222, F6_84217}, 2))}; invoke(t188513, NM(16), SITE(123967), t188514, uint32_t(1)); }); }));
(void)(l_84216 = ({ Obj* t188515 = object(9); copyInto(t188515, F6_84217); t188515->put(NM(110), get(g_84215, NM(110), SITE(123968))); t188515->put(NM(77), get(g_84215, NM(77), SITE(123969))); t188515->put(NM(133), z_84219); t188515->put(NM(131), get(g_84215, NM(131), SITE(123970))); t188515->put(NM(410), Value(lat2_84220)); t188515->put(NM(140), Value(n3_84221)); t188515->put(NM(215), H6_84229); t188515->put(NM(441), G17_84222); Value{t188515}; }));
if (less(get(get(self, NM(250), SITE(123971)), NM(192), SITE(123972)), Value(40.0), 1)) {
(void)({ const Value t188516 = get(self, NM(250), SITE(123973)); invoke(t188516, NM(193), SITE(123974), nullptr, uint32_t(0)); });
}
(void)({ const Value t188517 = get(self, NM(250), SITE(123975)); ({ const Value t188518[] = {get(g_84215, NM(77), SITE(123976)), l_84216}; invoke(t188517, NM(194), SITE(123977), t188518, uint32_t(2)); }); });
return l_84216;
}
// sh3 105696
Value f13935(Value c3_84471, double k_84472) { 
return ({ const Value t188865 = c3_84471; ({ const Value t188866[] = {Value(function(w13936, "", 1, {Value(k_84472)}, 2))}; invoke(t188865, NM(16), SITE(124222), t188866, uint32_t(1)); }); });
}
// sock 106924
Value w13993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84807 = c[0]; Value d_84808 = c[1]; 
(void)({ const Value t189341 = self; ({ const Value t189342[] = {X_84807, d_84808}; invoke(t189341, NM(53), SITE(124492), t189342, uint32_t(2)); }); });
(void)({ const Value t189343 = self; ({ const Value t189344[] = {X_84807, d_84808, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3574, NM(347), SITE(124493))}; invoke(t189343, NM(478), SITE(124494), t189344, uint32_t(6)); }); });
{ double i_84809 = 0.0;
for (; (i_84809 < 5.0); (i_84809 = (i_84809 + 1.0))) {
{
Value a2_84810 = add(X_84807, Value((i_84809 * 0.62))); Value b_84811 = add(a2_84810, Value(0.62)); double r0_84812 = (0.42 - (i_84809 * 0.05)); double r12_84813 = (r0_84812 - 0.05); double y_84814 = (5.75 - (i_84809 * 0.1));
(void)({ const Value t189346 = self; ({ const Value t189347[] = {listed({listed({a2_84810, Value((y_84814 - r0_84812)), d_84808}), listed({b_84811, Value(((y_84814 - 0.1) - r12_84813)), d_84808}), listed({b_84811, Value(((y_84814 - 0.1) + r12_84813)), d_84808}), listed({a2_84810, Value((y_84814 + r0_84812)), d_84808})}), (truthy(double(i32(i_84809) & i32(1.0))) ? get(G.C2_3574, NM(347), SITE(124495)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t189346, NM(674), SITE(124496), t189347, uint32_t(2)); }); });
}
} }
return undefined;
}
// hut 107063
Value w14013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84951 = c[0]; Value d_84952 = c[1]; Value w_84953 = c[2]; Value h4_84954 = c[3]; Value c2_84955 = c[4]; Value trim_84956 = c[5]; Value t189544 = c[6]; if (t189544.undef()) t189544 = Value(object()); const Value t189545 = t189544; needObject(t189545); Value t189546 = get(t189545, NM(153), SITE(124583)); if (t189546.undef()) t189546 = Value(5.0); Value deep4_84957 = t189546; Value t189547 = get(t189545, NM(886), SITE(124584)); if (t189547.undef()) t189547 = Value(0.24); Value door4_84958 = t189547; Value t189548 = get(t189545, NM(1584), SITE(124585)); if (t189548.undef()) t189548 = Value(0.0); Value porch_84959 = t189548; Value t189549 = get(t189545, NM(48), SITE(124586)); if (t189549.undef()) t189549 = Value(0.0); Value line8_84960 = t189549; Value t189550 = get(t189545, NM(536), SITE(124587)); if (t189550.undef()) t189550 = Value(0.0); Value tank3_84961 = t189550; 
(void)({ const Value t189551 = self; ({ const Value t189552[] = {add(X_84951, Value((num(w_84953) / 2.0))), d_84952}; invoke(t189551, NM(53), SITE(124588), t189552, uint32_t(2)); }); });
Value D10_84962 = add(d_84952, deep4_84957);
(void)({ const Value t189553 = self; ({ const Value t189554[] = {X_84951, add(X_84951, w_84953), d_84952, D10_84962, Value(0.0), h4_84954, c2_84955}; invoke(t189553, NM(107), SITE(124589), t189554, uint32_t(7)); }); });
(void)({ const Value t189555 = self; ({ const Value t189556[] = {X_84951, add(X_84951, w_84953), Value(0.0), Value(0.72), Value((num(d_84952) - 0.02)), ({ const Value t189557[] = {trim_84956, Value(0.82)}; call(G.dim8_3573, undefined, t189557, uint32_t(2)); })}; invoke(t189555, NM(356), SITE(124590), t189556, uint32_t(6)); }); });
(void)({ const Value t189558 = self; ({ const Value t189559[] = {Value((num(X_84951) - 0.02)), d_84952, D10_84962, Value(0.0), Value(0.72), ({ const Value t189560[] = {trim_84956, Value(0.68)}; call(G.dim8_3573, undefined, t189560, uint32_t(2)); })}; invoke(t189558, NM(109), SITE(124591), t189559, uint32_t(6)); }); });
Value q2_84963 = add(X_84951, Value((num(w_84953) * num(door4_84958))));
(void)({ const Value t189561 = self; ({ const Value t189562[] = {Value((num(q2_84963) - 0.5)), add(q2_84963, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_84952) - 0.04)), ({ const Value t189563[] = {trim_84956, Value(1.1)}; call(G.dim8_3573, undefined, t189563, uint32_t(2)); })}; invoke(t189561, NM(356), SITE(124592), t189562, uint32_t(6)); }); });
(void)({ const Value t189564 = self; ({ const Value t189565[] = {Value((num(q2_84963) - 0.42)), add(q2_84963, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_84952) - 0.05)), ({ const Value t189566[] = {get(G.C2_3574, NM(651), SITE(124593)), Value(0.7)}; call(G.dim8_3573, undefined, t189566, uint32_t(2)); })}; invoke(t189564, NM(356), SITE(124594), t189565, uint32_t(6)); }); });
for (Walk t189567((less(w_84953, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t189567.next();) { Value u_84965 = t189567.now();
{
Value x_84966 = add(X_84951, Value((num(w_84953) * num(u_84965))));
(void)({ const Value t189568 = self; ({ const Value t189569[] = {Value((num(x_84966) - 0.52)), add(x_84966, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_84952) - 0.04)), ({ const Value t189570[] = {trim_84956, Value(1.1)}; call(G.dim8_3573, undefined, t189570, uint32_t(2)); })}; invoke(t189568, NM(356), SITE(124595), t189569, uint32_t(6)); }); });
(void)({ const Value t189571 = self; ({ const Value t189572[] = {Value((num(x_84966) - 0.42)), add(x_84966, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_84952) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t189571, NM(356), SITE(124596), t189572, uint32_t(6)); }); });
{ double i_84967 = 1.0;
for (; (i_84967 < 4.0); (i_84967 = (i_84967 + 1.0))) {
(void)({ const Value t189574 = self; ({ const Value t189575[] = {Value((({ double t189576 = (num(x_84966) - 0.42); (t189576 + (i_84967 * 0.21)); }) - 0.012)), Value((({ double t189577 = (num(x_84966) - 0.42); (t189577 + (i_84967 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_84952) - 0.06)), get(G.C2_3574, NM(1748), SITE(124597))}; invoke(t189574, NM(356), SITE(124598), t189575, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t189578 = self; ({ const Value t189579[] = {Value((num(X_84951) - 0.03)), add(d_84952, Value((num(deep4_84957) * 0.4))), add(add(d_84952, Value((num(deep4_84957) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t189578, NM(109), SITE(124599), t189579, uint32_t(6)); }); });
double R4_84964 = 0.46;
(void)({ const Value t189580 = self; ({ const Value t189581[] = {X_84951, add(X_84951, w_84953), h4_84954, add(h4_84954, Value(R4_84964)), d_84952, ({ const Value t189582[] = {c2_84955, Value(0.98)}; call(G.dim8_3573, undefined, t189582, uint32_t(2)); })}; invoke(t189580, NM(356), SITE(124600), t189581, uint32_t(6)); }); });
(void)({ const Value t189583 = self; ({ const Value t189584[] = {X_84951, add(X_84951, w_84953), h4_84954, add(h4_84954, Value(R4_84964)), D10_84962, ({ const Value t189585[] = {c2_84955, Value(0.7)}; call(G.dim8_3573, undefined, t189585, uint32_t(2)); })}; invoke(t189583, NM(356), SITE(124601), t189584, uint32_t(6)); }); });
(void)({ const Value t189586 = self; ({ const Value t189587[] = {X_84951, d_84952, D10_84962, h4_84954, add(h4_84954, Value(R4_84964)), ({ const Value t189588[] = {c2_84955, Value(0.76)}; call(G.dim8_3573, undefined, t189588, uint32_t(2)); })}; invoke(t189586, NM(109), SITE(124602), t189587, uint32_t(6)); }); });
(void)({ const Value t189589 = self; ({ const Value t189590[] = {add(X_84951, w_84953), d_84952, D10_84962, h4_84954, add(h4_84954, Value(R4_84964)), ({ const Value t189591[] = {c2_84955, Value(0.82)}; call(G.dim8_3573, undefined, t189591, uint32_t(2)); })}; invoke(t189589, NM(109), SITE(124603), t189590, uint32_t(6)); }); });
(void)({ const Value t189592 = self; ({ const Value t189593[] = {Value((num(X_84951) - 0.04)), add(add(X_84951, w_84953), Value(0.04)), Value((num(h4_84954) - 0.1)), add(h4_84954, Value(0.02)), Value((num(d_84952) - 0.05)), ({ const Value t189594[] = {trim_84956, Value(0.95)}; call(G.dim8_3573, undefined, t189594, uint32_t(2)); })}; invoke(t189592, NM(356), SITE(124604), t189593, uint32_t(6)); }); });
{
Value x_84968 = add(X_84951, Value((num(w_84953) * 0.38))); double y_84969 = ((2.42 < (num(h4_84954) - 0.3)) ? 2.42 : 1.6);
{ double i_84970 = 0.0;
for (; (i_84970 < 5.0); (i_84970 = (i_84970 + 1.0))) {
{
double a2_84971 = (i_84970 * 1.2566);
(void)({ const Value t189596 = self; ({ const Value t189597[] = {add(x_84968, Value((std::cos(a2_84971) * 0.17))), Value((y_84969 + (std::sin(a2_84971) * 0.17))), Value(0.1), Value((num(d_84952) - 0.03)), ({ const Value t189598[] = {trim_84956, Value(1.15)}; call(G.dim8_3573, undefined, t189598, uint32_t(2)); })}; invoke(t189596, NM(246), SITE(124605), t189597, uint32_t(5)); }); });
}
} }
(void)({ const Value t189599 = self; ({ const Value t189600[] = {x_84968, Value(y_84969), Value(0.09), Value((num(d_84952) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t189599, NM(246), SITE(124606), t189600, uint32_t(5)); }); });
}
if (truthy(porch_84959)) {
{
for (Walk t189601(listed({Value(0.05), Value(0.5), Value(0.95)})); t189601.next();) { Value e_84972 = t189601.now();
(void)({ const Value t189602 = self; ({ const Value t189603[] = {add(X_84951, Value((num(w_84953) * num(e_84972)))), Value((num(d_84952) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t189604[] = {get(G.C2_3574, NM(651), SITE(124607)), Value(0.9)}; call(G.dim8_3573, undefined, t189604, uint32_t(2)); })}; invoke(t189602, NM(478), SITE(124608), t189603, uint32_t(6)); }); });
}
(void)({ const Value t189605 = self; ({ const Value t189606[] = {Value((num(X_84951) - 0.2)), add(add(X_84951, w_84953), Value(0.2)), Value((num(d_84952) - 2.2)), d_84952, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t189605, NM(434), SITE(124609), t189606, uint32_t(7)); }); });
{ double i_84973 = 0.0;
for (; ({ double t189608 = i_84973; (t189608 < (num(w_84953) / 0.5)); }); (i_84973 = (i_84973 + 1.0))) {
(void)({ const Value t189609 = self; ({ const Value t189610[] = {Value(({ double t189611 = (num(X_84951) - 0.15); (t189611 + (i_84973 * 0.5)); })), ({ Value t189612 = add(X_84951, Value(0.1)); add(t189612, Value((i_84973 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_84952) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t189609, NM(356), SITE(124610), t189610, uint32_t(6)); }); });
} }
(void)({ const Value t189613 = self; ({ const Value t189614[] = {add(X_84951, Value(0.2)), Value((num(add(X_84951, w_84953)) - 0.2)), Value((num(d_84952) - 1.6)), d_84952, Value(0.0), Value(0.3), ({ const Value t189615[] = {c2_84955, Value(0.8)}; call(G.dim8_3573, undefined, t189615, uint32_t(2)); })}; invoke(t189613, NM(107), SITE(124611), t189614, uint32_t(7)); }); });
}
}
if (truthy(tank3_84961)) {
{
(void)({ const Value t189616 = self; ({ const Value t189617[] = {Value((num(add(X_84951, w_84953)) - 1.5)), Value((num(add(X_84951, w_84953)) - 0.5)), add(d_84952, Value(2.0)), add(d_84952, Value(3.0)), h4_84954, add(h4_84954, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t189616, NM(107), SITE(124612), t189617, uint32_t(7)); }); });
}
}
if (truthy(line8_84960)) {
(void)({ const Value t189618 = self; ({ const Value t189619[] = {add(X_84951, Value(0.3)), Value((num(add(X_84951, w_84953)) - 1.9)), add(d_84952, Value(1.6)), add(h4_84954, Value(1.5)), h4_84954}; invoke(t189618, NM(3164), SITE(124613), t189619, uint32_t(5)); }); });
}
return undefined;
}
// palm 107348
Value w14032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85134 = c[0]; Value d_85135 = c[1]; Value h4_85136 = c[2]; 
(void)({ const Value t190007 = self; ({ const Value t190008[] = {X_85134, d_85135}; invoke(t190007, NM(53), SITE(124786), t190008, uint32_t(2)); }); });
double lean5_85137 = (0.8 * (num(({ const Value t190009 = self; invoke(t190009, NM(152), SITE(124787), nullptr, uint32_t(0)); })) - 0.5)); Value T5_85138 = add(X_85134, Value(((lean5_85137 * num(h4_85136)) * 0.3)));
{ double i_85139 = 0.0;
for (; (i_85139 < 4.0); (i_85139 = (i_85139 + 1.0))) {
{
double u_85140 = (i_85139 / 4.0); double v_85141 = ((i_85139 + 1.0) / 4.0); double w_85142 = (0.17 - (0.02 * i_85139));
(void)({ const Value t190011 = self; ({ const Value t190012[] = {listed({listed({Value((num(f14033(u_85140, X_85134, lean5_85137, h4_85136)) - w_85142)), Value((num(h4_85136) * u_85140)), d_85135}), listed({add(f14033(u_85140, X_85134, lean5_85137, h4_85136), Value(w_85142)), Value((num(h4_85136) * u_85140)), d_85135}), listed({add(f14033(v_85141, X_85134, lean5_85137, h4_85136), Value((w_85142 * 0.9))), Value((num(h4_85136) * v_85141)), d_85135}), listed({Value((num(f14033(v_85141, X_85134, lean5_85137, h4_85136)) - (w_85142 * 0.9))), Value((num(h4_85136) * v_85141)), d_85135})}), ({ const Value t190013[] = {get(G.C2_3574, NM(224), SITE(124788)), Value((truthy(double(i32(i_85139) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim8_3573, undefined, t190013, uint32_t(2)); })}; invoke(t190011, NM(674), SITE(124789), t190012, uint32_t(2)); }); });
}
} }
{ double i_85145 = 0.0;
for (; (i_85145 < 9.0); (i_85145 = (i_85145 + 1.0))) {
{
double a2_85146 = ((((i_85145 / 9.0) * M_PI) * 2.0) + 0.3); double L3_85147 = (2.1 + (0.5 * num(({ const Value t190015 = self; invoke(t190015, NM(152), SITE(124790), nullptr, uint32_t(0)); })))); double x_85148 = (std::cos(a2_85146) * L3_85147); double z_85149 = ((std::sin(a2_85146) * L3_85147) * 0.8); double up6_85150 = (0.35 + (0.3 * num(({ const Value t190016 = self; invoke(t190016, NM(152), SITE(124791), nullptr, uint32_t(0)); })))); double dn_85151 = (0.5 + (0.5 * num(({ const Value t190017 = self; invoke(t190017, NM(152), SITE(124792), nullptr, uint32_t(0)); })))); double w_85152 = 0.26; Value c2_85153 = ({ const Value t190018[] = {get(G.C2_3574, NM(877), SITE(124793)), Value((0.8 + (0.35 * num(({ const Value t190019 = self; invoke(t190019, NM(152), SITE(124794), nullptr, uint32_t(0)); })))))}; call(G.dim8_3573, undefined, t190018, uint32_t(2)); });
(void)({ const Value t190020 = self; ({ const Value t190021[] = {listed({listed({T5_85138, h4_85136, d_85135}), listed({add(T5_85138, Value((x_85148 * 0.5))), Value((num(add(h4_85136, Value(up6_85150))) - w_85152)), add(d_85135, Value((z_85149 * 0.5)))}), listed({add(T5_85138, Value((x_85148 * 0.55))), add(add(h4_85136, Value(up6_85150)), Value((w_85152 * 0.7))), add(d_85135, Value((z_85149 * 0.55)))}), listed({T5_85138, add(h4_85136, Value(0.12)), d_85135})}), c2_85153, Value(3.0), Value(1.0)}; invoke(t190020, NM(674), SITE(124795), t190021, uint32_t(4)); }); });
(void)({ const Value t190022 = self; ({ const Value t190023[] = {listed({listed({add(T5_85138, Value((x_85148 * 0.5))), Value((num(add(h4_85136, Value(up6_85150))) - w_85152)), add(d_85135, Value((z_85149 * 0.5)))}), listed({add(T5_85138, Value(x_85148)), Value(((num(add(h4_85136, Value(up6_85150))) - dn_85151) - 0.3)), add(d_85135, Value(z_85149))}), listed({add(T5_85138, Value(x_85148)), Value(((num(add(h4_85136, Value(up6_85150))) - dn_85151) - 0.2)), add(d_85135, Value(z_85149))}), listed({add(T5_85138, Value((x_85148 * 0.55))), add(add(h4_85136, Value(up6_85150)), Value((w_85152 * 0.7))), add(d_85135, Value((z_85149 * 0.55)))})}), ({ const Value t190024[] = {c2_85153, Value(0.88)}; call(G.dim8_3573, undefined, t190024, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t190022, NM(674), SITE(124796), t190023, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 110105
Value w14259(const Call& c) { (void)c;     Value f3_86266 = c[0]; 
return add(get(f3_86266, NM(1704), SITE(126375)), Value(0.8));
}
// at15 110274
Value f14293(Value p_86505, Value o_86506, Value y_86507, Value pt_86488) { 
return ({ const Value t193090[] = {p_86505, o_86506, Value((num(y_86507) - num(get(p_86505, NM(215), SITE(126529)))))}; call(pt_86488, undefined, t193090, uint32_t(3)); });
}
Value w14293(const Call& c) { (void)c; const Value pt_86488 = c.fn->held_()[0]; return Value(f14293(c[0], c[1], c[2], pt_86488)); }
// function 110565
Value w14385(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0]; const Value e_86926 = c.fn->held_()[1];  Value f3_86929 = c[0]; 
return add(({ const Value t193609[] = {f3_86929}; call(o_86918, undefined, t193609, uint32_t(1)); }), e_86926);
}
// step 112597
Value w14552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_87595 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_87601 = c[0]; Value pos_87602 = c[1]; Value phase2_87603 = c[2]; 
if ((less(pos_87602, Value((num(get(self, NM(1226), SITE(127737))) - 3.0)), 0) || less(phase2_87603, get(self, NM(2698), SITE(127738)), 0))) {
(void)({ const Value t194603 = self; invoke(t194603, NM(945), SITE(127739), nullptr, uint32_t(0)); });
}
(void)({ const Value t194604 = pos_87602; set(self, NM(1226), t194604, SITE(127740)); t194604; });
(void)({ const Value t194605 = phase2_87603; set(self, NM(2698), t194605, SITE(127741)); t194605; });
(void)({ const Value t194606 = self; const Value t194608 = get(t194606, NM(147), SITE(127742)); const Value t194609 = add(t194608, dt_87601); set(t194606, NM(147), t194609, SITE(127743)); t194609; });
Value what_87604 = ({ const Value t194611 = ({ const Value t194610[] = {pos_87602, phase2_87603}; call(G.call_3741, undefined, t194610, uint32_t(2)); }); set(self, NM(110), t194611, SITE(127744)); t194611; }); Value Q5_87606 = ({ const Value t194612 = _Helper_87595->v; ({ const Value t194613[] = {what_87604, get(self, NM(147), SITE(127745)), pos_87602}; invoke(t194612, NM(518), SITE(127746), t194613, uint32_t(3)); }); }); Value P15_87607 = ({ const Value t194615 = self; Value t194614 = get(t194615, NM(663), SITE(127747)); if (!truthy(t194614)) { t194614 = Q5_87606; set(t194615, NM(663), t194614, SITE(127748)); } t194614; });
(void)({ const Value t194616 = get(Q5_87606, NM(196), SITE(127749)); set(self, NM(196), t194616, SITE(127750)); t194616; });
(void)({ const Value t194622 = made(SHAPE(2038), {({ const Value t194617 = listed({Value(0.0), Value(1.0)}); ({ const Value t194618[] = {Value(function(w14554, "", 1, {P15_87607, Q5_87606, dt_87601}, 2))}; invoke(t194617, NM(16), SITE(127751), t194618, uint32_t(1)); }); }), ({ const Value t194619 = listed({Value(0.0), Value(1.0)}); ({ const Value t194620[] = {Value(function(w14555, "", 1, {P15_87607, Q5_87606, dt_87601}, 2))}; invoke(t194619, NM(16), SITE(127752), t194620, uint32_t(1)); }); }), ({ const Value t194621[] = {get(P15_87607, NM(232), SITE(127753)), get(Q5_87606, NM(232), SITE(127754)), Value(f14553(8.0, dt_87601))}; call(G.mix8_3732, undefined, t194621, uint32_t(3)); })}); set(self, NM(663), t194622, SITE(127755)); t194622; });
bool flee_87608 = less(pos_87602, Value((num(get(self, NM(77), SITE(127756))) - 1.9)), 1); double so_87609 = ((equal(what_87604, TX(2494)) || flee_87608) ? 2.75 : 1.5); double ss_87610 = Jmax(3.4, num(add(pos_87602, Value(2.9)))); Value mo_87611 = ({ const Value t194623[] = {Value((so_87609 - num(get(self, NM(137), SITE(127757))))), Value(((-1.5) * num(dt_87601))), Value(((flee_87608 ? 3.4 : 1.5) * num(dt_87601)))}; call(G.clamp12_3731, undefined, t194623, uint32_t(3)); }); Value ms_87612 = ({ const Value t194624[] = {Value((ss_87610 - num(get(self, NM(77), SITE(127758))))), Value(((-1.2) * num(dt_87601))), Value((1.8 * num(dt_87601)))}; call(G.clamp12_3731, undefined, t194624, uint32_t(3)); });
(void)({ const Value t194625 = self; const Value t194627 = get(t194625, NM(137), SITE(127759)); const Value t194628 = add(t194627, mo_87611); set(t194625, NM(137), t194628, SITE(127760)); t194628; });
(void)({ const Value t194629 = self; const Value t194631 = get(t194629, NM(77), SITE(127761)); const Value t194632 = add(t194631, ms_87612); set(t194629, NM(77), t194632, SITE(127762)); t194632; });
(void)({ const Value t194635 = (((std::fabs(num(mo_87611)) + std::fabs(num(ms_87612))) > (0.3 * num(dt_87601))) ? ({ Value t194634 = ({ const Value t194633 = get(self, NM(136), SITE(127763)); truthy(t194633) ? t194633 : Value(0.0); }); add(t194634, Value((num(dt_87601) * 8.5))); }) : Value(0.0)); set(self, NM(136), t194635, SITE(127764)); t194635; });
(void)({ const bool t194636 = (std::fabs(num(mo_87611)) > (0.3 * num(dt_87601))); set(self, NM(109), Value(t194636), SITE(127765)); t194636; });
return undefined;
}
// over 113291
Value w14582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87765 = c[0]; 
return Value(({ Value t195093 = ({ const Value t195092 = get(q2_87765, NM(250), SITE(128032)); truthy(t195092) ? t195092 : Value(0.0); }); Jmin(num(t195093), G.WAY3_3786); }));
}
// bankAt 114935
Value w14678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88153 = c[0]; Value side7_88154 = c[1]; Value o_88155 = c[2]; Value X_88156 = c[3]; 
Value C6_88157 = get(self, NM(1626), SITE(128765));
(void)({ const Value t195974 = null; set(C6_88157, NM(120), t195974, SITE(128766)); t195974; });
Value h4_88158 = ({ const Value t195975 = self; ({ const Value t195976[] = {p_88153, side7_88154, o_88155, X_88156}; invoke(t195975, NM(1194), SITE(128767), t195976, uint32_t(4)); }); }); Value A3_88159 = get(C6_88157, NM(120), SITE(128768)); Value B13_88160 = get(C6_88157, NM(121), SITE(128769)); Value j_88161 = get(C6_88157, NM(371), SITE(128770)); Value v_88162 = get(C6_88157, NM(182), SITE(128771)); Value u_88163 = get(C6_88157, NM(878), SITE(128772));
if (truthy(({ const bool t195977 = (!truthy(A3_88159) || !truthy(B13_88160)); t195977 ? Value(t195977) : get(self, NM(340), SITE(128773)); }))) {
return h4_88158;
}
Value wets_88164 = listed({({ const Value t195978 = self; ({ const Value t195979[] = {A3_88159, side7_88154, j_88161}; invoke(t195978, NM(3248), SITE(128774), t195979, uint32_t(3)); }); }), ({ const Value t195980 = self; ({ const Value t195981[] = {A3_88159, side7_88154, add(j_88161, Value(1.0))}; invoke(t195980, NM(3248), SITE(128775), t195981, uint32_t(3)); }); }), ({ const Value t195982 = self; ({ const Value t195983[] = {B13_88160, side7_88154, j_88161}; invoke(t195982, NM(3248), SITE(128776), t195983, uint32_t(3)); }); }), ({ const Value t195984 = self; ({ const Value t195985[] = {B13_88160, side7_88154, add(j_88161, Value(1.0))}; invoke(t195984, NM(3248), SITE(128777), t195985, uint32_t(3)); }); })});
if (truthy(({ const Value t195986 = wets_88164; ({ const Value t195987[] = {Value(function(w14679, "", 1, {}, 2))}; invoke(t195986, NM(319), SITE(128778), t195987, uint32_t(1)); }); }))) {
return h4_88158;
}
double n3_88165 = (less(side7_88154, Value(0.0), 0) ? 0.0 : 1.0); Value line8_88166 = Value(function(w14680, "line8", 3, {Value(n3_88165), j_88161, v_88162, side7_88154, self}, 2));
Value a2_88167 = ({ const Value t195988[] = {A3_88159, element(wets_88164, 0.0), element(wets_88164, 1.0)}; call(line8_88166, undefined, t195988, uint32_t(3)); }); Value b_88168 = ({ const Value t195989[] = {B13_88160, element(wets_88164, 2.0), element(wets_88164, 3.0)}; call(line8_88166, undefined, t195989, uint32_t(3)); });
return ((equal(a2_88167, null) || equal(b_88168, null)) ? null : ({ const Value t195990[] = {a2_88167, b_88168, u_88163}; call(G.mix3_225, undefined, t195990, uint32_t(3)); }));
}
// floor 115007
Value w14684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88222 = c[0]; Value x_88223 = c[1]; Value z_88224 = c[2]; Value s2_88225 = c[3]; 
const Value t196089 = listOf(({ const Value t196087 = get(self, NM(147), SITE(128849)); ({ const Value t196088[] = {add(x_88223, get(out10_88222, NM(7), SITE(128850))), add(z_88224, get(out10_88222, NM(133), SITE(128851))), s2_88225}; invoke(t196087, NM(2372), SITE(128852), t196088, uint32_t(3)); }); })); Value X_88226 = element(t196089, 0.0); Value l_88227 = element(t196089, 1.0); Value p_88228 = ({ const Value t196090 = self; ({ const Value t196091[] = {X_88226, out10_88222}; invoke(t196090, NM(188), SITE(128853), t196091, uint32_t(2)); }); }); Value o_88229 = ({ const Value t196092[] = {p_88228, l_88227}; call(G.unbow_3391, undefined, t196092, uint32_t(2)); }); double side7_88230 = (less(o_88229, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_88229))), add(((side7_88230 < 0.0) ? get(p_88228, NM(1688), SITE(128856)) : get(p_88228, NM(1689), SITE(128857))), Value(0.1)), 0) ? get(p_88228, NM(215), SITE(128854)) : ({ const Value t196093 = self; ({ const Value t196094[] = {p_88228, Value(side7_88230), Value(std::fabs(num(o_88229))), X_88226}; invoke(t196093, NM(1194), SITE(128855), t196094, uint32_t(4)); }); }));
}
// lift6 115729
double f14832(Value X_88932, Value g_88915, Value to_88918) { 
double u_88933 = 0.0;
if (!truthy(get(g_88915, NM(56), SITE(130182)))) {
for (Walk t197566(to_88918); t197566.next();) { Value i_88934 = t197566.now();
(void)(u_88933 = ({ double t197567 = u_88933; Jmax(t197567, (1.0 - ((less(X_88932, add(get(i_88934, NM(77), SITE(130186)), Value(0.1)), 2) ? (num(get(i_88934, NM(77), SITE(130183))) - num(X_88932)) : (less(X_88932, Value((num(get(i_88934, NM(75), SITE(130185))) - 0.1)), 3) ? (num(X_88932) - num(get(i_88934, NM(75), SITE(130184)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_88933);
}
// function 115787
Value w14841(const Call& c) { (void)c;     Value v_88990 = c[0]; 
return Value((num(v_88990) * 0.94));
}
// plant 115803
Value w14844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89004 = c[0]; Value S03_89005 = c[1]; const Value t197602 = c[2]; needObject(t197602); Value tun_89006 = get(t197602, NM(1700), SITE(130208)); Value bri_89007 = get(t197602, NM(1701), SITE(130209)); Value town2_89008 = get(t197602, NM(124), SITE(130210)); Value stops2_89009 = get(t197602, NM(1702), SITE(130211)); 
Value w_89010 = get(self, NM(4), SITE(130212)); Value st4_89011 = get(self, NM(146), SITE(130213)); Value all6_89012 = ({ const Value t197604 = out10_89004; Value t197603 = get(t197604, NM(285), SITE(130214)); if (!truthy(t197603)) { t197603 = Value(array()); set(t197604, NM(285), t197603, SITE(130215)); } t197603; }); Value S110_89013 = add(S03_89005, Value(100.0)); Value Z6_89014 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_89015 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_89016 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_89017 = get(st4_89011, NM(78), SITE(130216));
if (!truthy(land2_89017)) {
return undefined;
}
Value w2_89018 = get(st4_89011, NM(4), SITE(130217)); Value ch2_89019 = ({ const Value t197605 = w2_89018; ({ const Value t197606[] = {add(S03_89005, Value(50.0))}; invoke(t197605, NM(112), SITE(130218), t197606, uint32_t(1)); }); }); Value RGN_89021 = Value(function(w14846, "RGN", 1, {w_89010, self}, 2));
Value domes2_89022 = ({ const Value t197612 = ({ Value t197608; t197608 = ({ const Value t197611 = ({ const Value t197609 = get(self, NM(340), SITE(130219)); if (t197609.none()) goto L197607; ({ const Value t197610[] = {S03_89005, S110_89013}; invoke(t197609, NM(212), SITE(130220), t197610, uint32_t(2)); }); }); if (t197611.none()) goto L197607; get(t197611, NM(3194), SITE(130221)); }); L197607: t197608; }); truthy(t197612) ? t197612 : Value(array()); }); Value rl2_89023 = ({ const Value t197617 = ({ Value t197614; t197614 = ({ const Value t197615 = get(self, NM(1096), SITE(130222)); if (t197615.none()) goto L197613; ({ const Value t197616[] = {S03_89005, S110_89013}; invoke(t197615, NM(212), SITE(130223), t197616, uint32_t(2)); }); }); L197613: t197614; }); truthy(t197617) ? t197617 : Value(array()); });
for (Walk t197618(listed({Value((-1.0)), Value(1.0)})); t197618.next();) { Value side7_89030 = t197618.now();
{ double r_89031 = 0.0;
for (; (r_89031 < 5.0); (r_89031 = (r_89031 + 1.0))) {
{
Value n3_89032 = element(n0_89016, r_89031); Value z_89033 = element(Z6_89014, r_89031); Value slot_89034 = element(S37_89015, r_89031);
Value g_89035 = ({ const Value t197620 = st4_89011; ({ const Value t197621[] = {n3_89032, add(S03_89005, Value(50.0))}; invoke(t197620, NM(1695), SITE(130224), t197621, uint32_t(2)); }); });
if (!truthy(g_89035)) {
continue;
}
{ double i_89036 = std::ceil((num(S03_89005) / num(slot_89034)));
for (; less(Value((i_89036 * num(slot_89034))), S110_89013, 0); (i_89036 = (i_89036 + 1.0))) {
{ double e_89037 = 0.0;
for (; (e_89037 < 3.0); (e_89037 = (e_89037 + 1.0))) {
{
Value thick_89038 = ({ const Value t197624[] = {Value(((num(({ const Value t197625[] = {Value(f14845(i_89036, slot_89034))}; call(RGN_89021, undefined, t197625, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_224, undefined, t197624, uint32_t(1)); }); bool more7_89039 = (e_89037 > 0.0);
if ((more7_89039 && less(({ const Value t197626[] = {get(w_89010, NM(131), SITE(130225)), Value(36.0), Value(i_89036), Value(({ double t197628 = ({ double t197627 = r_89031; (t197627 + (7.0 * e_89037)); }); (t197628 + (less(side7_89030, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_228, undefined, t197626, uint32_t(4)); }), thick_89038, 1))) {
continue;
}
double X02_89040 = ((i_89036 + 0.3) * num(slot_89034)); double mir2_89041 = ((less(side7_89030, Value(0.0), 1) || more7_89039) ? ({ double t197630 = Jround(((num(({ Value t197629 = get(ch2_89019, NM(123), SITE(130226)); add(t197629, get(ch2_89019, NM(75), SITE(130227))); })) - X02_89040) / num(slot_89034))); (t197630 + (e_89037 * 97.0)); }) : i_89036);
Value o_89042 = ({ const Value t197631[] = {Value(mir2_89041)}; call(g_89035, undefined, t197631, uint32_t(1)); });
if (!truthy(o_89042)) {
continue;
}
Value X_89043 = ((less(side7_89030, Value(0.0), 1) || more7_89039) ? Value((X02_89040 + ({ double t197634 = (num(slot_89034) * 0.6); (t197634 * num(({ const Value t197632[] = {get(w_89010, NM(131), SITE(130228)), Value(33.0), Value(i_89036), Value(({ double t197633 = r_89031; (t197633 + (9.0 * e_89037)); }))}; call(G.hash_228, undefined, t197632, uint32_t(4)); }))); }))) : get(o_89042, NM(108), SITE(130229)));
if (truthy(({ const Value t197651 = ({ const Value t197647 = ({ const Value t197644 = ({ const Value t197641 = ({ const bool t197638 = (less(X_89043, S03_89005, 0) || less(X_89043, S110_89013, 3)); t197638 ? Value(t197638) : ({ const Value t197637 = get(self, NM(340), SITE(130230)); !truthy(t197637) ? t197637 : ({ const Value t197635 = get(out10_89004, NM(74), SITE(130231)); ({ const Value t197636[] = {Value(function(w14847, "", 1, {X_89043}, 2))}; invoke(t197635, NM(55), SITE(130232), t197636, uint32_t(1)); }); }); }); }); truthy(t197641) ? t197641 : ({ const Value t197639 = tun_89006; ({ const Value t197640[] = {Value(function(w14848, "", 1, {X_89043}, 2))}; invoke(t197639, NM(55), SITE(130233), t197640, uint32_t(1)); }); }); }); truthy(t197644) ? t197644 : ({ const Value t197642 = bri_89007; ({ const Value t197643[] = {Value(function(w14849, "", 1, {X_89043, z_89033}, 2))}; invoke(t197642, NM(55), SITE(130234), t197643, uint32_t(1)); }); }); }); truthy(t197647) ? t197647 : ({ const Value t197645 = stops2_89009; ({ const Value t197646[] = {Value(function(w14850, "", 1, {X_89043, side7_89030, z_89033}, 2))}; invoke(t197645, NM(55), SITE(130235), t197646, uint32_t(1)); }); }); }); truthy(t197651) ? t197651 : ({ const bool t197650 = (r_89031 < 2.0); !t197650 ? Value(t197650) : ({ const Value t197648 = town2_89008; ({ const Value t197649[] = {Value(function(w14851, "", 1, {X_89043}, 2))}; invoke(t197648, NM(55), SITE(130236), t197649, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_89044 = ({ const Value t197652 = self; ({ const Value t197653[] = {X_89043, out10_89004}; invoke(t197652, NM(188), SITE(130237), t197653, uint32_t(2)); }); }); double wide4_89045 = ((num(element(Z6_89014, (r_89031 + 1.0))) - num(z_89033)) * 0.8); Value zz_89046 = add(z_89033, Value((wide4_89045 * num(({ const Value t197654[] = {get(w_89010, NM(131), SITE(130238)), Value((34.0 + (100.0 * e_89037))), Value(i_89036), Value(({ double t197655 = (r_89031 * 2.0); (t197655 + (less(side7_89030, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_228, undefined, t197654, uint32_t(4)); }))))); Value lat2_89047 = (less(side7_89030, Value(0.0), 0) ? Value((30.0 - num(zz_89046))) : ({ Value t197656 = get(p_89044, NM(1689), SITE(130239)); add(t197656, Value(Jmax(2.5, (num(zz_89046) - 47.5)))); }));
if (truthy(({ const Value t197659 = ({ const Value t197657 = get(w_89010, NM(117), SITE(130240)); !truthy(t197657) ? t197657 : Value((std::fabs(num(lat2_89047)) < 34.0)); }); !truthy(t197659) ? t197659 : ({ const Value t197658[] = {w_89010, X_89043}; call(G.near11_3806, undefined, t197658, uint32_t(2)); }); }))) {
continue;
}
Value zt_89048 = ({ const Value t197660 = self; ({ const Value t197661[] = {p_89044, lat2_89047}; invoke(t197660, NM(1697), SITE(130241), t197661, uint32_t(2)); }); }); Value h4_89049 = ({ const Value t197662 = self; ({ const Value t197663[] = {p_89044, side7_89030, Value(std::fabs(num(lat2_89047))), X_89043}; invoke(t197662, NM(1699), SITE(130242), t197663, uint32_t(4)); }); });
if (equal(h4_89049, null)) {
continue;
}
if (truthy(({ const Value t197664 = domes2_89022; ({ const Value t197665[] = {Value(function(w14852, "", 1, {X_89043, side7_89030, zt_89048}, 2))}; invoke(t197664, NM(55), SITE(130243), t197665, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_89030, Value(0.0), 0) && !equal(({ const Value t197666 = self; ({ const Value t197667[] = {X_89043, zt_89048, h4_89049}; invoke(t197666, NM(1497), SITE(130244), t197667, uint32_t(3)); }); }), null)) || less(h4_89049, Value((num(get(p_89044, NM(215), SITE(130245))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t197670 = ((std::fabs(num(lat2_89047)) > (equal(get(get(w_89010, NM(78), SITE(130246)), NM(49), SITE(130247)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(340), SITE(130248)))); !t197670 ? Value(t197670) : ({ const Value t197668 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t197669[] = {Value(function(w14853, "", 1, {X_89043, out10_89004, p_89044, side7_89030, lat2_89047, h4_89049, w_89010, self}, 2))}; invoke(t197668, NM(55), SITE(130249), t197669, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t197676 = (less(side7_89030, Value(0.0), 0) && ({ double t197671 = (-num(lat2_89047)); less(Value(t197671), add(get(p_89044, NM(1688), SITE(130250)), Value(3.0)), 0); })); t197676 ? Value(t197676) : ({ const Value t197675 = ({ const bool t197672 = less(side7_89030, Value(0.0), 0); !t197672 ? Value(t197672) : lengthOf(rl2_89023, SITE(130251)); }); !truthy(t197675) ? t197675 : Value(less(({ const Value t197673 = get(self, NM(1096), SITE(130252)); ({ const Value t197674[] = {rl2_89023, X_89043, Value((30.0 - num(lat2_89047)))}; invoke(t197673, NM(193), SITE(130253), t197674, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_89050 = ({ Value t197678 = (less(get(self, NM(347), SITE(130254)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t197678, ({ const Value t197677 = get(st4_89011, NM(1370), SITE(130255)); truthy(t197677) ? t197677 : TX(2); })); }); Value q2_89051 = ({ const Value t197679 = st4_89011; ({ const Value t197680[] = {get(o_89042, NM(64), SITE(130256)), Value(std::floor((num(get(o_89042, NM(946), SITE(130257))) * 4.0))), Value(double(i32(num(get(o_89042, NM(371), SITE(130258)))) & i32(1.0))), dress9_89050}; invoke(t197679, NM(276), SITE(130259), t197680, uint32_t(4)); }); }); double T5_89052 = ({ Value t197681 = get(o_89042, NM(444), SITE(130260)); (num(t197681) * ((r_89031 < 2.0) ? 1.05 : 1.0)); }); double half5_89053 = ((T5_89052 * 0.5) / num(get(q2_89051, NM(192), SITE(130261)))); Value lb_89054 = ({ const Value t197682[] = {p_89044, lat2_89047}; call(G.bow2_3389, undefined, t197682, uint32_t(2)); }); Value x_89055 = ({ Value t197683 = get(p_89044, NM(7), SITE(130262)); add(t197683, Value((num(get(p_89044, NM(154), SITE(130263))) * num(lb_89054)))); }); Value zq_89056 = ({ Value t197684 = get(p_89044, NM(133), SITE(130264)); add(t197684, Value((num(get(p_89044, NM(140), SITE(130265))) * num(lb_89054)))); }); double y02_89057 = ({ double t197687 = ({ double t197685 = (num(h4_89049) - num(get(out10_89004, NM(8), SITE(130266)))); (t197685 - ((T5_89052 * 0.06) / num(get(q2_89051, NM(192), SITE(130267))))); }); (t197687 - (truthy(({ const bool t197686 = (std::fabs(num(lat2_89047)) > 60.0); t197686 ? Value(t197686) : get(self, NM(340), SITE(130268)); })) ? 0.5 : 0.3)); }); double y12_89058 = (y02_89057 + (T5_89052 / num(get(q2_89051, NM(192), SITE(130269))))); double fl_89059 = (less(({ const Value t197688[] = {get(w_89010, NM(131), SITE(130270)), Value(35.0), Value(i_89036), Value(r_89031)}; call(G.hash_228, undefined, t197688, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_89004, NM(1696), SITE(130271)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t197690 = add(({ const Value t197689 = get(out10_89004, NM(1696), SITE(130272)); truthy(t197689) ? t197689 : Value(0.0); }), Value(1.0)); set(out10_89004, NM(1696), t197690, SITE(130273)); t197690; });
Value a2_89060 = listed({Value((num(x_89055) - (num(get(p_89044, NM(154), SITE(130274))) * half5_89053))), Value(y02_89057), Value((num(zq_89056) - (num(get(p_89044, NM(140), SITE(130275))) * half5_89053)))}); Value b_89061 = listed({add(x_89055, Value((num(get(p_89044, NM(154), SITE(130276))) * half5_89053))), Value(y02_89057), add(zq_89056, Value((num(get(p_89044, NM(140), SITE(130277))) * half5_89053)))}); Value u0_89062 = add(get(q2_89051, NM(878), SITE(130278)), Value(((fl_89059 > 0.0) ? 0.001 : 0.124))); Value u1_89063 = add(get(q2_89051, NM(878), SITE(130279)), Value(((fl_89059 > 0.0) ? 0.124 : 0.001))); Value v0_89064 = add(get(q2_89051, NM(182), SITE(130280)), Value(0.124)); Value v1_89065 = add(get(q2_89051, NM(182), SITE(130281)), Value(0.001));
(void)({ const Value t197691 = all6_89012; ({ const Value t197692[] = {listed({X_89043, ({ Arr* t197693 = array(24); spread(t197693, a2_89060); t197693->push(u0_89062); t197693->push(v0_89064); spread(t197693, b_89061); t197693->push(u1_89063); t197693->push(v0_89064); t197693->push(element(b_89061, 0.0)); t197693->push(Value(y12_89058)); t197693->push(element(b_89061, 2.0)); t197693->push(u1_89063); t197693->push(v1_89065); spread(t197693, a2_89060); t197693->push(u0_89062); t197693->push(v0_89064); t197693->push(element(b_89061, 0.0)); t197693->push(Value(y12_89058)); t197693->push(element(b_89061, 2.0)); t197693->push(u1_89063); t197693->push(v1_89065); t197693->push(element(a2_89060, 0.0)); t197693->push(Value(y12_89058)); t197693->push(element(a2_89060, 2.0)); t197693->push(u0_89062); t197693->push(v1_89065); Value{t197693}; })})}; invoke(t197691, NM(2), SITE(130282), t197692, uint32_t(1)); }); });
if (((r_89031 < 3.0) && !truthy(get(self, NM(340), SITE(130283))))) {
{
double o1_89074 = std::fabs(num(lat2_89047)); double g1_89075 = (num(({ const Value t197694[] = {Value((({ Value t197699 = ({ const Value t197695 = self; ({ const Value t197696[] = {p_89044, side7_89030, Value((o1_89074 + 3.0)), X_89043}; invoke(t197695, NM(1194), SITE(130284), t197696, uint32_t(4)); }); }); (num(t197699) - num(({ const Value t197697 = self; ({ const Value t197698[] = {p_89044, side7_89030, Value(Jmax((o1_89074 - 3.0), 0.1)), X_89043}; invoke(t197697, NM(1194), SITE(130285), t197698, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t197694, uint32_t(3)); })) * num(side7_89030)); Value g2_89076 = ({ const Value t197700[] = {Value((({ Value t197705 = ({ const Value t197701 = w_89010; ({ const Value t197702[] = {add(X_89043, Value(6.0))}; invoke(t197701, NM(40), SITE(130286), t197702, uint32_t(1)); }); }); (num(t197705) - num(({ const Value t197703 = w_89010; ({ const Value t197704[] = {Value((num(X_89043) - 6.0))}; invoke(t197703, NM(40), SITE(130287), t197704, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t197700, uint32_t(3)); }); double gx_89077 = ({ double t197706 = (num(get(p_89044, NM(154), SITE(130288))) * g1_89075); (t197706 + (num(get(p_89044, NM(140), SITE(130289))) * num(g2_89076))); }); double gz_89078 = ({ double t197707 = (num(get(p_89044, NM(140), SITE(130290))) * g1_89075); (t197707 - (num(get(p_89044, NM(154), SITE(130291))) * num(g2_89076))); }); double y_89079 = (num(h4_89049) - num(get(out10_89004, NM(8), SITE(130292)))); Value V4_89080 = ({ const Value t197709 = out10_89004; Value t197708 = get(t197709, NM(3233), SITE(130293)); if (!truthy(t197708)) { t197708 = Value(array()); set(t197709, NM(3233), t197708, SITE(130294)); } t197708; });
for (Walk t197710(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t197710.next();) { const Value t197711 = listOf(t197710.now()); Value m3_89081 = element(t197711, 0.0); Value t_89082 = element(t197711, 1.0);
(void)({ const Value t197712 = V4_89080; ({ const Value t197713[] = {x_89055, Value(y_89079), zq_89056, (less(m3_89081, Value(0.0), 0) ? u0_89062 : u1_89063), (truthy(t_89082) ? v1_89065 : v0_89064), Value((num(m3_89081) * half5_89053)), Value(({ double t197714 = (num(t_89082) * T5_89052); (t197714 / num(get(q2_89051, NM(192), SITE(130295)))); })), Value(gx_89077), Value(gz_89078)}; invoke(t197712, NM(2), SITE(130296), t197713, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t197715 = lengthOf(bri_89007, SITE(130297)); !truthy(t197715) ? t197715 : Value(!truthy(get(w_89010, NM(117), SITE(130298)))); }))) {
{
(void)({ const Value t197717 = out10_89004; Value t197716 = get(t197717, NM(1692), SITE(130299)); if (!truthy(t197716)) { t197716 = ({ const Value t197718[] = {Value(600.0)}; construct(G.Heap_3882, t197718, uint32_t(1)); }); set(t197717, NM(1692), t197716, SITE(130300)); } t197716; });
(void)f3808(self, out10_89004, S03_89005, S110_89013, all6_89012, bri_89007);
(void)f3805(self, out10_89004, S03_89005, S110_89013, bri_89007);
}
}
if (((equal(get(get(w_89010, NM(78), SITE(130301)), NM(49), SITE(130302)), TX(136)) || equal(get(get(w_89010, NM(78), SITE(130303)), NM(49), SITE(130304)), TX(74))) && !truthy(get(w_89010, NM(117), SITE(130305))))) {
{
Value on13_89083 = made(SHAPE(2058), {tun_89006, bri_89007, town2_89008, stops2_89009});
if (equal(get(get(w_89010, NM(78), SITE(130306)), NM(49), SITE(130307)), TX(74))) {
{
(void)({ const Value t197720 = out10_89004; Value t197719 = get(t197720, NM(1692), SITE(130308)); if (!truthy(t197719)) { t197719 = ({ const Value t197721[] = {Value(600.0)}; construct(G.Heap_3882, t197721, uint32_t(1)); }); set(t197720, NM(1692), t197719, SITE(130309)); } t197719; });
(void)({ const Value t197722[] = {self, out10_89004, S03_89005, S110_89013, on13_89083, rl2_89023}; call(G.blocks3_6946, undefined, t197722, uint32_t(6)); });
}
}
(void)({ const Value t197723[] = {self, out10_89004, S03_89005, S110_89013, all6_89012, on13_89083, rl2_89023}; call(G.brush_6947, undefined, t197723, uint32_t(7)); });
(void)({ const Value t197724[] = {self, out10_89004, S03_89005, S110_89013, all6_89012, on13_89083, rl2_89023}; call(G.mantle_6943, undefined, t197724, uint32_t(7)); });
}
}
if (((equal(get(get(w_89010, NM(78), SITE(130310)), NM(49), SITE(130311)), TX(136)) && !truthy(get(w_89010, NM(117), SITE(130312)))) && less(({ const Value t197725 = w_89010; ({ const Value t197726[] = {add(S03_89005, Value(50.0)), Value(function(w14854, "", 1, {}, 2))}; invoke(t197725, NM(317), SITE(130313), t197726, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t197727 = self; ({ const Value t197728[] = {out10_89004, S03_89005, S110_89013, tun_89006, all6_89012}; invoke(t197727, NM(2272), SITE(130314), t197728, uint32_t(5)); }); });
}
if (truthy(({ const bool t197729 = !truthy(get(self, NM(340), SITE(130315))); !t197729 ? Value(t197729) : lengthOf(tun_89006, SITE(130316)); }))) {
(void)({ const Value t197730 = self; ({ const Value t197731[] = {out10_89004, S03_89005, S110_89013, tun_89006, all6_89012, RGN_89021, rl2_89023}; invoke(t197730, NM(3266), SITE(130317), t197731, uint32_t(7)); }); });
}
return undefined;
}
// function 116175
Value w14901(const Call& c) { (void)c;   const Value st4_89313 = c.fn->held_()[0];  Value K_89370 = c[0]; 
return ({ const Value t198603 = get(get(st4_89313, NM(4), SITE(131335)), NM(78), SITE(131336)); ({ const Value t198604[] = {K_89370}; invoke(t198603, NM(571), SITE(131337), t198604, uint32_t(1)); }); });
}
// function 117182
Value w15010(const Call& c) { (void)c;     Value n3_90107 = c[0]; 
return Value(Jround((num(n3_90107) * 0.92)));
}
// nose 118721
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90336 = c[0]; 
Value d_90337 = ({ const Value t200481[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3923, undefined, t200481, uint32_t(5)); });
(void)({ const Value t200482[] = {P15_90336, d_90337, Value(50.0), Value(72.0)}; call(G.hole2_3948, undefined, t200482, uint32_t(4)); });
(void)({ const Value t200483[] = {P15_90336, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2577), Value(0.5)}; call(G.slats_3947, undefined, t200483, uint32_t(8)); });
(void)({ const Value t200484 = P15_90336; ({ const Value t200485[] = {d_90337, Value(1.0), TX(1476), Value(0.8)}; invoke(t200484, NM(198), SITE(133054), t200485, uint32_t(4)); }); });
(void)f4854(P15_90336, TX(202), Value(58.0), 61.0, 8.4, TX(1476), undefined);
(void)({ const Value t200486 = P15_90336; ({ const Value t200487[] = {TX(1905), ({ const Value t200488[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3923, undefined, t200488, uint32_t(5)); })}; invoke(t200486, NM(272), SITE(133055), t200487, uint32_t(2)); }); });
(void)({ const Value t200489 = P15_90336; ({ const Value t200490[] = {({ const Value t200491[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3923, undefined, t200491, uint32_t(4)); }), TX(2555)}; invoke(t200489, NM(121), SITE(133056), t200490, uint32_t(2)); }); });
return undefined;
}
// face 119091
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90389 = c[0]; 
Value k_90390 = ({ const Value t200810 = get(get(P15_90389, NM(137), SITE(133150)), NM(591), SITE(133151)); truthy(t200810) ? t200810 : TX(297); }); Value c2_90391 = element(made(SHAPE(2105), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_90390);
if (truthy(c2_90391)) {
(void)({ const Value t200811 = P15_90389; ({ const Value t200812[] = {TX(8986), c2_90391, Value(0.95)}; invoke(t200811, NM(121), SITE(133152), t200812, uint32_t(3)); }); });
}
if (equal(k_90390, TX(324))) {
(void)({ const Value t200813[] = {P15_90389, G.WAGON_3953, listed({listed({Value(18.0), Value(53.0), c2_90391})})}; call(G.livery_3956, undefined, t200813, uint32_t(3)); });
}
return undefined;
}
// lamps 121114
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90731 = c[0]; 
(void)({ Value t202921 = ({ const Value t202920[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3922, undefined, t202920, uint32_t(4)); }); f4855(P16_90731, t202921, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202922 = P16_90731; ({ const Value t202923[] = {TX(1905), ({ const Value t202924[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3922, undefined, t202924, uint32_t(4)); })}; invoke(t202922, NM(272), SITE(133744), t202923, uint32_t(2)); }); });
(void)({ const Value t202925 = P16_90731; ({ const Value t202926[] = {({ const Value t202927[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3924, undefined, t202927, uint32_t(3)); }), TX(1477)}; invoke(t202925, NM(121), SITE(133745), t202926, uint32_t(2)); }); });
(void)f4867(P16_90731, 76.0, 60.0, 4.0);
return undefined;
}
// nose 121309
Value w15260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90773 = c[0]; 
(void)({ const Value t203139 = P15_90773; ({ const Value t203140[] = {({ const Value t203141[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3923, undefined, t203141, uint32_t(4)); }), TX(1477), Value(0.3)}; invoke(t203139, NM(196), SITE(133816), t203140, uint32_t(3)); }); });
(void)f4891(P15_90773, made(SHAPE(2119), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2577)}), Value(function(w15261, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t203142[] = {P15_90773, Value(53.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7080, undefined, t203142, uint32_t(5)); });
(void)({ const Value t203143[] = {P15_90773, Value(86.0), Value(278.0), TX(1479)}; call(G.tops_4002, undefined, t203143, uint32_t(4)); });
return undefined;
}
// back 121655
Value w15290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90850 = c[0]; 
(void)({ const Value t203469 = P15_90850; ({ const Value t203470[] = {({ const Value t203471[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3922, undefined, t203471, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t203469, NM(251), SITE(133921), t203470, uint32_t(4)); }); });
{ double x_90851 = 14.0;
for (; (x_90851 < 116.0); (void)(x_90851 = (x_90851 + 25.0))) {
(void)({ const Value t203473 = P15_90850; ({ const Value t203474[] = {glue({TX(1694), Value(x_90851), TX(9135), ({ const Value t203475[] = {Value((x_90851 * 1.07))}; call(G.N4_3920, undefined, t203475, uint32_t(1)); }), TX(9136)}), Value(3.0), TX(1470), Value(0.8)}; invoke(t203473, NM(1855), SITE(133922), t203474, uint32_t(4)); }); });
(void)({ const Value t203476 = P15_90850; ({ const Value t203477[] = {glue({TX(1694), Value((x_90851 + 1.8)), TX(9135), ({ const Value t203478[] = {Value(((x_90851 * 1.07) + 1.8))}; call(G.N4_3920, undefined, t203478, uint32_t(1)); }), TX(9136)}), Value(0.7), TX(1628), Value(0.35)}; invoke(t203476, NM(1855), SITE(133923), t203477, uint32_t(4)); }); });
} }
(void)({ const Value t203479 = P15_90850; ({ const Value t203480[] = {({ const Value t203481[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3923, undefined, t203481, uint32_t(5)); }), TX(1409)}; invoke(t203479, NM(196), SITE(133924), t203480, uint32_t(2)); }); });
(void)({ const Value t203482 = P15_90850; ({ const Value t203483[] = {({ const Value t203484[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3923, undefined, t203484, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t203482, NM(198), SITE(133925), t203483, uint32_t(4)); }); });
(void)({ const Value t203485 = P15_90850; ({ const Value t203486[] = {({ const Value t203487[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3923, undefined, t203487, uint32_t(5)); }), Value(1.0), TX(2550), Value(0.8)}; invoke(t203485, NM(198), SITE(133926), t203486, uint32_t(4)); }); });
(void)f4895(P15_90850, Value(126.0), MISSING);
(void)({ const Value t203488[] = {P15_90850, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_4012, undefined, t203488, uint32_t(4)); });
return undefined;
}
// function 123491
Value w15433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91205 = c.fn->held_()[0];   
Value shut3_91206 = ({ const Value t205659 = regex(TX(9268), ""); ({ const Value t205660[] = {t_91205}; invoke(t205659, NM(225), SITE(134626), t205660, uint32_t(1)); }); });
return f4911(({ const Value t205661[] = {({ const Value t205662 = t_91205; ({ const Value t205663[] = {regex(TX(9268), ""), TX(2)}; invoke(t205662, NM(1561), SITE(134627), t205663, uint32_t(2)); }); })}; call(G.pts2_4051, undefined, t205661, uint32_t(1)); }), shut3_91206);
}
// function 125765
Value w15539(const Call& c) { (void)c;     Value p_91904 = c[0]; 
return element(p_91904, 1.0);
}
// bonnet 126703
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92085 = c[0]; 
Value b_92086 = ({ const Value t212313[] = {TX(10578)}; call(G.shut_4079, undefined, t212313, uint32_t(1)); });
(void)({ const Value t212314 = P15_92085; ({ const Value t212315[] = {b_92086, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t212314, NM(251), SITE(136904), t212315, uint32_t(4)); }); });
(void)({ const Value t212316 = P15_92085; ({ const Value t212317[] = {({ const Value t212318[] = {TX(10579)}; call(G.run4_4080, undefined, t212318, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212316, NM(198), SITE(136905), t212317, uint32_t(4)); }); });
(void)({ const Value t212319 = P15_92085; ({ const Value t212320[] = {({ const Value t212321[] = {TX(10580)}; call(G.run4_4080, undefined, t212321, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t212319, NM(198), SITE(136906), t212320, uint32_t(4)); }); });
return undefined;
}
// function 128075
Value w15623(const Call& c) { (void)c;   const Value p_92327 = c.fn->held_()[0]; const Value j_92334 = c.fn->held_()[1];  Value a2_92335 = c[0]; Value v_92336 = c[1]; Value m3_92337 = c[2]; 
return add(a2_92335, Value((num(v_92336) * num(element(p_92327, add(Value((num(m3_92337) * 2.0)), j_92334))))));
}
// bonnet 128416
Value w15642(const Call& c) { (void)c;     Value P15_92449 = c[0]; 
(void)({ const Value t215520 = P15_92449; ({ const Value t215521[] = {TX(11175), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t215520, NM(251), SITE(138004), t215521, uint32_t(4)); }); });
(void)({ const Value t215522 = P15_92449; ({ const Value t215523[] = {TX(11176), Value(0.4), TX(2550), Value(0.6)}; invoke(t215522, NM(198), SITE(138005), t215523, uint32_t(4)); }); });
Value S37_92450 = TX(11177);
(void)({ const Value t215524 = P15_92449; ({ const Value t215525[] = {S37_92450}; invoke(t215524, NM(196), SITE(138006), t215525, uint32_t(1)); }); });
(void)({ const Value t215526 = P15_92449; ({ const Value t215527[] = {S37_92450, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t215526, NM(251), SITE(138007), t215527, uint32_t(4)); }); });
(void)({ const Value t215528 = P15_92449; ({ const Value t215529[] = {S37_92450, Value(0.4), TX(2550), Value(0.6)}; invoke(t215528, NM(198), SITE(138008), t215529, uint32_t(4)); }); });
(void)({ const Value t215530 = P15_92449; ({ const Value t215531[] = {TX(11178), Value(0.9), TX(1477), Value(1.0)}; invoke(t215530, NM(198), SITE(138009), t215531, uint32_t(4)); }); });
(void)({ const Value t215532 = P15_92449; ({ const Value t215533[] = {TX(11179), Value(0.9), TX(1477), Value(1.0)}; invoke(t215532, NM(198), SITE(138010), t215533, uint32_t(4)); }); });
return undefined;
}
// draw 128946
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92543 = c[0]; 
(void)({ const Value t216422 = P15_92543; ({ const Value t216423[] = {({ const Value t216424[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_4130, undefined, t216424, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t216422, NM(198), SITE(138364), t216423, uint32_t(4)); }); });
(void)({ const Value t216425 = P15_92543; ({ const Value t216426[] = {({ const Value t216427[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4130, undefined, t216427, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t216425, NM(198), SITE(138365), t216426, uint32_t(4)); }); });
(void)({ const Value t216428 = P15_92543; ({ const Value t216429[] = {({ const Value t216430[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4130, undefined, t216430, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t216428, NM(198), SITE(138366), t216429, uint32_t(4)); }); });
for (Walk t216431(listed({Value(10.0), Value(170.0), Value(270.0)})); t216431.next();) { Value a2_92544 = t216431.now();
{
double c2_92545 = std::cos(((num(a2_92544) * M_PI) / 180.0)); double s2_92546 = std::sin(((num(a2_92544) * M_PI) / 180.0));
Value S37_92548 = glue({TX(1694), f15662(Value(3.0), 2.2, c2_92545, s2_92546), TX(2547), f15662(Value(17.8), 2.7, c2_92545, s2_92546), TX(2547), f15662(Value(17.8), (-2.7), c2_92545, s2_92546), TX(2547), f15662(Value(3.0), (-2.2), c2_92545, s2_92546), TX(2548)});
(void)({ const Value t216432 = P15_92543; ({ const Value t216433[] = {S37_92548, TX(2594)}; invoke(t216432, NM(196), SITE(138367), t216433, uint32_t(2)); }); });
(void)({ const Value t216434 = P15_92543; ({ const Value t216435[] = {S37_92548, Value(0.35), TX(2550), Value(0.5)}; invoke(t216434, NM(198), SITE(138368), t216435, uint32_t(4)); }); });
(void)({ const Value t216436 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t216437[] = {Value(function(w15663, "", 1, {P15_92543, Value(c2_92545), Value(s2_92546)}, 2))}; invoke(t216436, NM(21), SITE(138369), t216437, uint32_t(1)); }); });
}
}
(void)({ const Value t216438 = P15_92543; ({ const Value t216439[] = {({ const Value t216440[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4130, undefined, t216440, uint32_t(3)); }), TX(2594)}; invoke(t216438, NM(196), SITE(138370), t216439, uint32_t(2)); }); });
(void)({ const Value t216441 = P15_92543; ({ const Value t216442[] = {({ const Value t216443[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4130, undefined, t216443, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t216441, NM(198), SITE(138371), t216442, uint32_t(4)); }); });
(void)({ const Value t216444 = P15_92543; ({ const Value t216445[] = {({ const Value t216446[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_4130, undefined, t216446, uint32_t(3)); }), TX(1477)}; invoke(t216444, NM(196), SITE(138372), t216445, uint32_t(2)); }); });
(void)({ const Value t216447 = P15_92543; ({ const Value t216448[] = {({ const Value t216449[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_4130, undefined, t216449, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.9)}; invoke(t216447, NM(198), SITE(138373), t216448, uint32_t(4)); }); });
return undefined;
}
// dash 130123
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92885 = c[0]; 
(void)({ const Value t218479[] = {P15_92885, TX(11811), Value((-28.0)), Value((-15.8))}; call(G.lid3_4174, undefined, t218479, uint32_t(4)); });
(void)({ const Value t218480 = P15_92885; ({ const Value t218481[] = {TX(11812), Value(0.5), TX(1477), Value(0.8)}; invoke(t218480, NM(198), SITE(139181), t218481, uint32_t(4)); }); });
(void)({ const Value t218482 = P15_92885; ({ const Value t218483[] = {TX(11813), Value(0.5), TX(1477), Value(0.7)}; invoke(t218482, NM(198), SITE(139182), t218483, uint32_t(4)); }); });
Value c2_92886 = TX(11814);
(void)({ const Value t218484 = P15_92885; ({ const Value t218485[] = {c2_92886, TX(1477)}; invoke(t218484, NM(196), SITE(139183), t218485, uint32_t(2)); }); });
(void)({ const Value t218486 = P15_92885; ({ const Value t218487[] = {c2_92886, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t218486, NM(251), SITE(139184), t218487, uint32_t(4)); }); });
(void)({ const Value t218488 = P15_92885; ({ const Value t218489[] = {c2_92886, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t218488, NM(198), SITE(139185), t218489, uint32_t(4)); }); });
(void)({ const Value t218490 = P15_92885; ({ const Value t218491[] = {TX(11815), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t218490, NM(196), SITE(139186), t218491, uint32_t(2)); }); });
(void)({ const Value t218492 = P15_92885; ({ const Value t218493[] = {TX(11816), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t218492, NM(196), SITE(139187), t218493, uint32_t(2)); }); });
(void)({ const Value t218494 = P15_92885; ({ const Value t218495[] = {TX(11817), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t218494, NM(198), SITE(139188), t218495, uint32_t(4)); }); });
(void)({ const Value t218496 = P15_92885; ({ const Value t218497[] = {({ const Value t218498[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_4162, undefined, t218498, uint32_t(5)); }), TX(1477)}; invoke(t218496, NM(196), SITE(139189), t218497, uint32_t(2)); }); });
(void)({ const Value t218499 = P15_92885; ({ const Value t218500[] = {({ const Value t218501[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_4162, undefined, t218501, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t218499, NM(251), SITE(139190), t218500, uint32_t(4)); }); });
(void)({ const Value t218502 = P15_92885; ({ const Value t218503[] = {({ const Value t218504[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_4163, undefined, t218504, uint32_t(3)); }), TX(2594)}; invoke(t218502, NM(196), SITE(139191), t218503, uint32_t(2)); }); });
(void)({ const Value t218505 = P15_92885; ({ const Value t218506[] = {({ const Value t218507[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_4163, undefined, t218507, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t218505, NM(196), SITE(139192), t218506, uint32_t(2)); }); });
for (Walk t218508(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t218508.next();) { Value x_92887 = t218508.now();
(void)({ const Value t218509 = P15_92885; ({ const Value t218510[] = {({ const Value t218511[] = {Value((num(x_92887) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_4162, undefined, t218511, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t218509, NM(196), SITE(139193), t218510, uint32_t(2)); }); });
}
(void)({ const Value t218512[] = {P15_92885, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4171, undefined, t218512, uint32_t(6)); });
(void)({ const Value t218513[] = {P15_92885, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_4171, undefined, t218513, uint32_t(6)); });
(void)({ const Value t218514[] = {P15_92885, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4171, undefined, t218514, uint32_t(6)); });
(void)({ const Value t218515 = P15_92885; ({ const Value t218516[] = {({ const Value t218517[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_4162, undefined, t218517, uint32_t(5)); }), TX(1477)}; invoke(t218515, NM(196), SITE(139194), t218516, uint32_t(2)); }); });
{ double i_92888 = 0.0;
for (; (i_92888 < 6.0); (i_92888 = (i_92888 + 1.0))) {
(void)({ const Value t218519 = P15_92885; ({ const Value t218520[] = {({ const Value t218521[] = {Value(((-56.0) + (i_92888 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_4162, undefined, t218521, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218519, NM(196), SITE(139195), t218520, uint32_t(2)); }); });
} }
(void)({ const Value t218522 = P15_92885; ({ const Value t218523[] = {({ const Value t218524[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_4162, undefined, t218524, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t218522, NM(196), SITE(139196), t218523, uint32_t(2)); }); });
(void)({ const Value t218525 = P15_92885; ({ const Value t218526[] = {({ const Value t218527[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_4163, undefined, t218527, uint32_t(3)); }), TX(2594)}; invoke(t218525, NM(196), SITE(139197), t218526, uint32_t(2)); }); });
(void)({ const Value t218528 = P15_92885; ({ const Value t218529[] = {({ const Value t218530[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_4162, undefined, t218530, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t218528, NM(196), SITE(139198), t218529, uint32_t(2)); }); });
(void)({ const Value t218531[] = {P15_92885, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_4171, undefined, t218531, uint32_t(6)); });
(void)({ const Value t218532 = P15_92885; ({ const Value t218533[] = {TX(11818), Value(0.5), TX(1477), Value(0.7)}; invoke(t218532, NM(198), SITE(139199), t218533, uint32_t(4)); }); });
(void)({ const Value t218534[] = {P15_92885, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_4175, undefined, t218534, uint32_t(5)); });
return undefined;
}
// dash 131156
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93122 = c[0]; 
(void)({ const Value t220258[] = {P15_93122, TX(12145), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4174, undefined, t220258, uint32_t(5)); });
(void)({ const Value t220259 = P15_93122; ({ const Value t220260[] = {TX(12146), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t220259, NM(196), SITE(139866), t220260, uint32_t(2)); }); });
(void)({ const Value t220261 = P15_93122; ({ const Value t220262[] = {TX(12147), TX(1477)}; invoke(t220261, NM(121), SITE(139867), t220262, uint32_t(2)); }); });
(void)({ const Value t220263 = P15_93122; ({ const Value t220264[] = {TX(12148), Value(0.4), TX(1477), Value(0.7)}; invoke(t220263, NM(1855), SITE(139868), t220264, uint32_t(4)); }); });
(void)({ const Value t220265 = P15_93122; ({ const Value t220266[] = {({ const Value t220267[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4162, undefined, t220267, uint32_t(5)); }), TX(1477)}; invoke(t220265, NM(121), SITE(139869), t220266, uint32_t(2)); }); });
(void)({ const Value t220268 = P15_93122; ({ const Value t220269[] = {({ const Value t220270[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_4162, undefined, t220270, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t220268, NM(121), SITE(139870), t220269, uint32_t(2)); }); });
(void)({ const Value t220271 = P15_93122; ({ const Value t220272[] = {({ const Value t220273[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4162, undefined, t220273, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t220271, NM(1855), SITE(139871), t220272, uint32_t(4)); }); });
(void)({ const Value t220274 = P15_93122; ({ const Value t220275[] = {TX(12149), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t220274, NM(121), SITE(139872), t220275, uint32_t(2)); }); });
Value h4_93123 = TX(12150);
(void)({ const Value t220276 = P15_93122; ({ const Value t220277[] = {h4_93123, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t220276, NM(121), SITE(139873), t220277, uint32_t(2)); }); });
(void)({ const Value t220278 = P15_93122; ({ const Value t220279[] = {h4_93123, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t220278, NM(1856), SITE(139874), t220279, uint32_t(4)); }); });
(void)({ const Value t220280 = P15_93122; ({ const Value t220281[] = {h4_93123, Value(0.35), TX(1477), Value(0.8)}; invoke(t220280, NM(1855), SITE(139875), t220281, uint32_t(4)); }); });
(void)({ const Value t220282 = P15_93122; ({ const Value t220283[] = {TX(12151), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t220282, NM(121), SITE(139876), t220283, uint32_t(2)); }); });
(void)({ const Value t220284 = P15_93122; ({ const Value t220285[] = {({ const Value t220286[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_4163, undefined, t220286, uint32_t(3)); }), TX(1477)}; invoke(t220284, NM(196), SITE(139877), t220285, uint32_t(2)); }); });
(void)({ const Value t220287 = P15_93122; ({ const Value t220288[] = {({ const Value t220289[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4163, undefined, t220289, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t220287, NM(196), SITE(139878), t220288, uint32_t(2)); }); });
(void)({ const Value t220290 = P15_93122; ({ const Value t220291[] = {({ const Value t220292[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4163, undefined, t220292, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220290, NM(251), SITE(139879), t220291, uint32_t(4)); }); });
(void)({ const Value t220293 = P15_93122; ({ const Value t220294[] = {({ const Value t220295[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_4163, undefined, t220295, uint32_t(3)); }), TX(1477)}; invoke(t220293, NM(196), SITE(139880), t220294, uint32_t(2)); }); });
Value b_93124 = TX(12152);
(void)({ const Value t220296 = P15_93122; ({ const Value t220297[] = {b_93124, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t220296, NM(121), SITE(139881), t220297, uint32_t(2)); }); });
(void)({ const Value t220298 = P15_93122; ({ const Value t220299[] = {b_93124, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220298, NM(1856), SITE(139882), t220299, uint32_t(4)); }); });
(void)({ const Value t220300 = P15_93122; ({ const Value t220301[] = {b_93124, Value(0.35), TX(1477), Value(0.8)}; invoke(t220300, NM(1855), SITE(139883), t220301, uint32_t(4)); }); });
for (Walk t220302(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t220302.next();) { const Value t220303 = listOf(t220302.now()); Value x_93125 = element(t220303, 0.0); Value y_93126 = element(t220303, 1.0);
{
(void)({ const Value t220304 = P15_93122; ({ const Value t220305[] = {({ const Value t220306[] = {x_93125, y_93126, Value(2.9)}; call(G.el_4163, undefined, t220306, uint32_t(3)); }), TX(1477)}; invoke(t220304, NM(121), SITE(139884), t220305, uint32_t(2)); }); });
(void)({ const Value t220307 = P15_93122; ({ const Value t220308[] = {({ const Value t220309[] = {x_93125, y_93126, Value(2.5)}; call(G.el_4163, undefined, t220309, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t220307, NM(1855), SITE(139885), t220308, uint32_t(4)); }); });
(void)({ const Value t220310 = P15_93122; ({ const Value t220311[] = {({ const Value t220312[] = {x_93125, y_93126, Value(1.6)}; call(G.el_4163, undefined, t220312, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220310, NM(121), SITE(139886), t220311, uint32_t(2)); }); });
(void)({ const Value t220313 = P15_93122; ({ const Value t220314[] = {({ const Value t220315[] = {x_93125, y_93126, Value(1.6)}; call(G.el_4163, undefined, t220315, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t220313, NM(1855), SITE(139887), t220314, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 132376
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93467 = c[0]; 
Value D10_93468 = ({ const Value t222311[] = {G.B40_4205}; call(G.sym_4128, undefined, t222311, uint32_t(1)); }); Value Q5_93469 = TX(12570);
(void)({ const Value t222312 = P15_93467; ({ const Value t222313[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t222312, NM(568), SITE(140676), t222313, uint32_t(3)); }); });
(void)({ const Value t222314[] = {P15_93467, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4134, undefined, t222314, uint32_t(4)); });
(void)({ const Value t222315 = P15_93467; ({ const Value t222316[] = {({ const Value t222317[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_4131, undefined, t222317, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t222315, NM(196), SITE(140677), t222316, uint32_t(2)); }); });
(void)({ const Value t222318 = P15_93467; ({ const Value t222319[] = {Q5_93469, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t222318, NM(121), SITE(140678), t222319, uint32_t(2)); }); });
(void)({ const Value t222320 = P15_93467; ({ const Value t222321[] = {D10_93468}; invoke(t222320, NM(196), SITE(140679), t222321, uint32_t(1)); }); });
(void)({ const Value t222322[] = {P15_93467, D10_93468, Value(88.0), Value(27.0), Value(141.6)}; call(G.round12_4132, undefined, t222322, uint32_t(5)); });
(void)({ const Value t222323 = P15_93467; ({ const Value t222324[] = {Q5_93469, Value(0.3), TX(2550), Value(0.7)}; invoke(t222323, NM(1855), SITE(140680), t222324, uint32_t(4)); }); });
Value W9_93470 = TX(12571);
(void)({ const Value t222325 = P15_93467; ({ const Value t222326[] = {W9_93470, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t222325, NM(196), SITE(140681), t222326, uint32_t(2)); }); });
(void)({ const Value t222327 = P15_93467; ({ const Value t222328[] = {TX(12572), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t222327, NM(251), SITE(140682), t222328, uint32_t(4)); }); });
for (Walk t222329(listed({Value((-36.0)), Value(36.0)})); t222329.next();) { Value x_93479 = t222329.now();
(void)({ const Value t222330 = P15_93467; ({ const Value t222331[] = {({ const Value t222332[] = {x_93479, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_4131, undefined, t222332, uint32_t(5)); }), TX(1477), Value(0.3)}; invoke(t222330, NM(196), SITE(140683), t222331, uint32_t(3)); }); });
}
{ double y_93480 = 100.0;
for (; (y_93480 < 132.0); (void)(y_93480 = (y_93480 + 2.6))) {
(void)({ const Value t222334 = P15_93467; ({ const Value t222335[] = {glue({TX(1694), Value(((-55.0) + ((y_93480 - 98.0) * 0.125))), TX(1), Value(y_93480), TX(2547), Value((55.0 - ((y_93480 - 98.0) * 0.125))), TX(1), Value(y_93480)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t222334, NM(198), SITE(140684), t222335, uint32_t(4)); }); });
} }
(void)({ const Value t222336 = P15_93467; ({ const Value t222337[] = {W9_93470, Value(0.5), TX(2550), Value(0.8)}; invoke(t222336, NM(198), SITE(140685), t222337, uint32_t(4)); }); });
(void)({ const Value t222338 = P15_93467; ({ const Value t222339[] = {TX(12573), Value(0.9), TX(1477)}; invoke(t222338, NM(198), SITE(140686), t222339, uint32_t(3)); }); });
(void)({ const Value t222340 = P15_93467; ({ const Value t222341[] = {TX(12574), Value(0.6), TX(1477), Value(0.9)}; invoke(t222340, NM(198), SITE(140687), t222341, uint32_t(4)); }); });
(void)({ const Value t222342 = P15_93467; ({ const Value t222343[] = {({ const Value t222344[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_4130, undefined, t222344, uint32_t(4)); }), TX(1477)}; invoke(t222342, NM(196), SITE(140688), t222343, uint32_t(2)); }); });
Value G17_93471 = TX(12575);
(void)({ const Value t222345 = P15_93467; ({ const Value t222346[] = {G17_93471, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.6), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t222345, NM(251), SITE(140689), t222346, uint32_t(4)); }); });
(void)({ const Value t222347 = P15_93467; ({ const Value t222348[] = {TX(12576), Value(0.5), TX(2550), Value(0.8)}; invoke(t222347, NM(198), SITE(140690), t222348, uint32_t(4)); }); });
Value N8_93472 = TX(12577);
(void)({ const Value t222349 = P15_93467; ({ const Value t222350[] = {N8_93472, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.02)}), listed({Value(0.8), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t222349, NM(251), SITE(140691), t222350, uint32_t(4)); }); });
(void)({ const Value t222351 = P15_93467; ({ const Value t222352[] = {N8_93472, Value(0.35), TX(2550), Value(0.5)}; invoke(t222351, NM(198), SITE(140692), t222352, uint32_t(4)); }); });
Value Y_93473 = TX(12578);
(void)({ const Value t222353 = P15_93467; ({ const Value t222354[] = {Y_93473, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t222353, NM(251), SITE(140693), t222354, uint32_t(4)); }); });
(void)({ const Value t222355 = P15_93467; ({ const Value t222356[] = {Y_93473, Value(0.4), TX(2550), Value(0.6)}; invoke(t222355, NM(198), SITE(140694), t222356, uint32_t(4)); }); });
(void)({ const Value t222357 = P15_93467; ({ const Value t222358[] = {({ const Value t222359[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_4131, undefined, t222359, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t222357, NM(196), SITE(140695), t222358, uint32_t(3)); }); });
(void)({ const Value t222360 = P15_93467; ({ const Value t222361[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t222360, NM(600), SITE(140696), t222361, uint32_t(4)); }); });
(void)({ const Value t222362 = P15_93467; ({ const Value t222363[] = {({ const Value t222364[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_4131, undefined, t222364, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t222362, NM(196), SITE(140697), t222363, uint32_t(3)); }); });
(void)({ const Value t222365 = P15_93467; ({ const Value t222366[] = {({ const Value t222367[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_4131, undefined, t222367, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t222365, NM(196), SITE(140698), t222366, uint32_t(3)); }); });
(void)({ const Value t222368 = P15_93467; ({ const Value t222369[] = {({ const Value t222370[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_4131, undefined, t222370, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t222368, NM(196), SITE(140699), t222369, uint32_t(3)); }); });


Value L3_93476 = f15812(66.0, 136.4);
(void)({ const Value t222371 = P15_93467; ({ const Value t222372[] = {L3_93476, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t222371, NM(121), SITE(140700), t222372, uint32_t(2)); }); });
(void)({ const Value t222373 = P15_93467; ({ const Value t222374[] = {TX(46), f15812(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t222373, NM(272), SITE(140701), t222374, uint32_t(3)); }); });
(void)({ const Value t222375 = P15_93467; ({ const Value t222376[] = {TX(1905), f15812(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t222375, NM(272), SITE(140702), t222376, uint32_t(3)); }); });
(void)({ const Value t222377 = P15_93467; ({ const Value t222378[] = {TX(2569), f15812(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t222377, NM(272), SITE(140703), t222378, uint32_t(3)); }); });
(void)({ const Value t222379 = P15_93467; ({ const Value t222380[] = {TX(46), f15812(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t222379, NM(272), SITE(140704), t222380, uint32_t(3)); }); });
(void)({ const Value t222381 = P15_93467; ({ const Value t222382[] = {f15812(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t222381, NM(121), SITE(140705), t222382, uint32_t(2)); }); });
{ double y_93494 = 68.0;
for (; (y_93494 < 135.0); (void)(y_93494 = (y_93494 + 1.9))) {
(void)({ const Value t222384 = P15_93467; ({ const Value t222385[] = {glue({TX(1694), add(f15811(y_93494, 0.0), Value(0.6)), TX(1), Value(y_93494), TX(2547), Value((num(f15811(y_93494, 1.0)) - 0.6)), TX(1), Value(y_93494)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t222384, NM(1855), SITE(140706), t222385, uint32_t(4)); }); });
} }
(void)({ const Value t222386 = P15_93467; ({ const Value t222387[] = {L3_93476, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t222386, NM(1856), SITE(140707), t222387, uint32_t(4)); }); });
(void)({ const Value t222388 = P15_93467; ({ const Value t222389[] = {L3_93476, Value(0.5), TX(2550), Value(0.85)}; invoke(t222388, NM(1855), SITE(140708), t222389, uint32_t(4)); }); });
Value U2_93477 = TX(12579);
(void)({ const Value t222390 = P15_93467; ({ const Value t222391[] = {U2_93477, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t222390, NM(196), SITE(140709), t222391, uint32_t(2)); }); });
(void)({ const Value t222392 = P15_93467; ({ const Value t222393[] = {U2_93477, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t222392, NM(251), SITE(140710), t222393, uint32_t(4)); }); });
(void)({ const Value t222394 = P15_93467; ({ const Value t222395[] = {U2_93477, Value(0.4), TX(2550), Value(0.8)}; invoke(t222394, NM(198), SITE(140711), t222395, uint32_t(4)); }); });
(void)({ const Value t222396 = P15_93467; ({ const Value t222397[] = {TX(12580), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.14)})})}; invoke(t222396, NM(251), SITE(140712), t222397, uint32_t(4)); }); });
(void)({ const Value t222398 = P15_93467; ({ const Value t222399[] = {TX(12581), Value(0.35), TX(2550), Value(0.4)}; invoke(t222398, NM(198), SITE(140713), t222399, uint32_t(4)); }); });
(void)({ const Value t222400 = P15_93467; ({ const Value t222401[] = {TX(12582), Value(0.4), TX(2550), Value(0.5)}; invoke(t222400, NM(198), SITE(140714), t222401, uint32_t(4)); }); });
(void)({ const Value t222402 = P15_93467; ({ const Value t222403[] = {({ const Value t222404[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_4131, undefined, t222404, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t222402, NM(196), SITE(140715), t222403, uint32_t(3)); }); });
(void)({ const Value t222405 = P15_93467; ({ const Value t222406[] = {({ const Value t222407[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_4131, undefined, t222407, uint32_t(5)); }), TX(1477), Value(0.75)}; invoke(t222405, NM(196), SITE(140716), t222406, uint32_t(3)); }); });
(void)({ const Value t222408 = P15_93467; ({ const Value t222409[] = {TX(12583), Value(0.4), TX(2550), Value(0.4)}; invoke(t222408, NM(1855), SITE(140717), t222409, uint32_t(4)); }); });
(void)({ const Value t222410 = P15_93467; ({ const Value t222411[] = {TX(12584), TX(1477)}; invoke(t222410, NM(196), SITE(140718), t222411, uint32_t(2)); }); });
(void)({ const Value t222412 = P15_93467; ({ const Value t222413[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t222412, NM(772), SITE(140719), t222413, uint32_t(5)); }); });
Value R4_93478 = TX(12585);
(void)({ const Value t222414 = P15_93467; ({ const Value t222415[] = {R4_93478}; invoke(t222414, NM(196), SITE(140720), t222415, uint32_t(1)); }); });
(void)({ const Value t222416 = P15_93467; ({ const Value t222417[] = {R4_93478, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t222416, NM(251), SITE(140721), t222417, uint32_t(4)); }); });
(void)({ const Value t222418 = P15_93467; ({ const Value t222419[] = {TX(12586), Value(0.5), TX(2550), Value(0.8)}; invoke(t222418, NM(198), SITE(140722), t222419, uint32_t(4)); }); });
return undefined;
}
// X 132408
Value f15811(double y_93481, double f3_93482) { 
Value o_93483 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_93484 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_93485 = (truthy(f3_93482) ? o_93483 : i_93484);
double k_93486 = 0.0;
while ((({ double t222420 = k_93486; (t222420 < (num(lengthOf(t_93485, SITE(140723))) - 2.0)); }) && less(Value(y_93481), element(element(t_93485, (k_93486 + 1.0)), 0.0), 1))) {
(k_93486 = (k_93486 + 1.0));
}
const Value t222421 = listOf(listed({element(t_93485, k_93486), element(t_93485, (k_93486 + 1.0))})); Value a2_93487 = element(t222421, 0.0); Value b_93488 = element(t222421, 1.0);
return ({ Value t222426 = element(a2_93487, 1.0); add(t222426, Value(({ double t222425 = ({ double t222423 = ({ Value t222422 = element(b_93488, 1.0); (num(t222422) - num(element(a2_93487, 1.0))); }); (t222423 * (y_93481 - num(element(a2_93487, 0.0)))); }); (t222425 / ({ Value t222424 = element(b_93488, 0.0); (num(t222424) - num(element(a2_93487, 0.0))); })); }))); });
}
// draw 133593
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93759 = c[0]; 
(void)({ const Value t224575[] = {P15_93759, Value(3.4), Value(25.0)}; call(G.stalks_4091, undefined, t224575, uint32_t(3)); });
Value c2_93760 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t224576(listed({Value((-1.0)), Value(1.0)})); t224576.next();) { Value k_93762 = t224576.now();
{
(void)({ const Value t224577[] = {P15_93759, listed({listed({Value((num(k_93762) * 4.0)), Value(2.4)}), listed({Value((num(k_93762) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_93760}; call(G.spoke2_4089, undefined, t224577, uint32_t(5)); });
(void)({ const Value t224578 = P15_93759; ({ const Value t224579[] = {glue({TX(1694), Value((num(k_93762) * 8.0)), TX(12998), Value((num(k_93762) * 16.4)), TX(12999)}), Value(0.4), TX(1628), Value(0.25)}; invoke(t224578, NM(198), SITE(141511), t224579, uint32_t(4)); }); });
}
}
(void)({ const Value t224580[] = {P15_93759, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_93760}; call(G.spoke2_4089, undefined, t224580, uint32_t(5)); });
(void)({ const Value t224581[] = {P15_93759, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_4088, undefined, t224581, uint32_t(4)); });
Value h4_93761 = ({ const Value t224582[] = {TX(13000)}; call(G.half2_4077, undefined, t224582, uint32_t(1)); });
(void)({ const Value t224583 = P15_93759; ({ const Value t224584[] = {h4_93761, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t224583, NM(251), SITE(141512), t224584, uint32_t(4)); }); });
(void)({ const Value t224585 = P15_93759; ({ const Value t224586[] = {h4_93761, Value(0.45), TX(1477), Value(0.8)}; invoke(t224585, NM(198), SITE(141513), t224586, uint32_t(4)); }); });
(void)({ const Value t224587 = P15_93759; ({ const Value t224588[] = {({ const Value t224589[] = {TX(13001)}; call(G.half2_4077, undefined, t224589, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.5)}; invoke(t224587, NM(198), SITE(141514), t224588, uint32_t(4)); }); });
return undefined;
}
// draw 135320
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94395 = c[0]; Value L3_94396 = c[1]; Value X_94397 = c[2]; 
const Value t227819 = listOf(({ const Value t227818[] = {P15_94395, L3_94396, X_94397, made(SHAPE(2139), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_4251, undefined, t227818, uint32_t(4)); })); Value x_94398 = element(t227819, 0.0); Value y_94399 = element(t227819, 1.0);
(void)({ const Value t227820[] = {P15_94395, ({ const Value t227821[] = {Value((num(x_94398) * 0.84)), Value(0.0), Value((num(x_94398) * 0.36)), Value((num(y_94399) - 2.0))}; call(G.between4_4262, undefined, t227821, uint32_t(4)); }), Value(0.0), y_94399, Value(0.08)}; call(G.raise_4254, undefined, t227820, uint32_t(5)); });
(void)({ const Value t227822[] = {P15_94395, ({ const Value t227823[] = {Value((num(x_94398) * 0.84)), Value(0.0), Value((num(x_94398) * 0.36)), Value((num(y_94399) - 2.0))}; call(G.two7_4260, undefined, t227823, uint32_t(4)); }), Value(0.34)}; call(G.fold_4253, undefined, t227822, uint32_t(3)); });
for (Walk t227824(listed({Value((-1.0)), Value(1.0)})); t227824.next();) { Value s2_94400 = t227824.now();
(void)({ const Value t227825[] = {P15_94395, listed({listed({Value(((num(s2_94400) * num(x_94398)) * 0.05)), Value((num(L3_94396) * 0.42))}), listed({Value(((num(s2_94400) * num(x_94398)) * 0.46)), Value((num(L3_94396) * 0.36))}), listed({Value(((num(s2_94400) * num(x_94398)) * 0.4)), Value((num(L3_94396) * 0.56))}), listed({Value(((num(s2_94400) * num(x_94398)) * 0.05)), Value((num(L3_94396) * 0.6))})}), made(SHAPE(2158), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_4255, undefined, t227825, uint32_t(3)); });
}
(void)({ const Value t227826[] = {P15_94395, listed({listed({Value((num(x_94398) * 0.6)), Value((num(L3_94396) * 0.5))}), listed({Value((num(x_94398) * 0.8)), Value((num(L3_94396) * 0.42))}), listed({Value((num(x_94398) * 0.76)), Value((num(L3_94396) * 0.56))})}), made(SHAPE(2159), {Value(1.0), Value(0.3)})}; call(G.hole3_4255, undefined, t227826, uint32_t(3)); });
return undefined;
}
// function 135353
Value w15962(const Call& c) { (void)c;   const Value X_94420 = c.fn->held_()[0]; const Value L3_94419 = c.fn->held_()[1];  const Value t227928 = listOf(c[0]); Value x_94428 = element(t227928, 0.0); Value d_94429 = element(t227928, 1.0); 
return listed({Value(Jmin(num(x_94428), (num(({ const Value t227929[] = {Value((num(L3_94419) - num(d_94429)))}; call(X_94420, undefined, t227929, uint32_t(1)); })) * 0.97))), Value((num(L3_94419) - num(d_94429)))});
}
// warbird 135684
Value w16024(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94681 = c[0]; const Value t228371 = c[1]; needObject(t228371); Value top3_94682 = get(t228371, NM(13), SITE(142721)); Value tail3_94683 = c[2]; 
Value z0_94684 = ({ const Value t228372[] = {Value(2.32), tail3_94683}; call(G.at10_4277, undefined, t228372, uint32_t(2)); }); Value z1_94685 = ({ const Value t228373[] = {Value(3.86), tail3_94683}; call(G.at10_4277, undefined, t228373, uint32_t(2)); }); double n3_94686 = 8.0; Value edge5_94687 = ({ const Value t228374 = global(NM(169), SITE(142722)); ({ const Value t228375[] = {made(SHAPE(12), {Value((n3_94686 + 1.0))}), Value(function(w16025, "", 2, {z0_94684, z1_94685, Value(n3_94686)}, 2))}; invoke(t228374, NM(125), SITE(142723), t228375, uint32_t(2)); }); });
(void)({ const Value t228376 = s2_94681; ({ const Value t228377[] = {({ const Value t228378 = edge5_94687; ({ const Value t228379[] = {Value(function(w16026, "", 1, {top3_94682}, 2))}; invoke(t228378, NM(16), SITE(142724), t228379, uint32_t(1)); }); }), TX(1470)}; invoke(t228376, NM(3321), SITE(142725), t228377, uint32_t(2)); }); });
for (Walk t228380(listed({Value((-1.0)), Value(1.0)})); t228380.next();) { Value d_94691 = t228380.now();
{
double C6_94692 = std::cos((M_PI / 6.0)); double S37_94693 = std::sin((M_PI / 6.0));
Value a2_94696 = ({ const Value t228381[] = {Value(2.38), tail3_94683}; call(G.at10_4277, undefined, t228381, uint32_t(2)); }); Value b_94697 = ({ const Value t228382[] = {Value(3.81), tail3_94683}; call(G.at10_4277, undefined, t228382, uint32_t(2)); });
(void)({ const Value t228383 = s2_94681; ({ const Value t228384[] = {listed({f16028(a2_94696, 0.86, d_94691, C6_94692, S37_94693), f16028(add(a2_94696, Value(5.0)), 1.0, d_94691, C6_94692, S37_94693), f16028(Value((num(b_94697) - 5.0)), 1.0, d_94691, C6_94692, S37_94693), f16028(b_94697, 0.86, d_94691, C6_94692, S37_94693)}), TX(13492)}; invoke(t228383, NM(3321), SITE(142726), t228384, uint32_t(2)); }); });
{ double i_94705 = 0.0;
for (; (i_94705 < 9.0); (i_94705 = (i_94705 + 1.0))) {
for (Walk t228386(listed({Value((-1.0)), Value(1.0)})); t228386.next();) { Value e_94706 = t228386.now();
{
Value p_94707 = ({ double t228388 = (num(e_94706) * 10.4); f16027(t228388, Value(1.2), ({ Value t228387 = add(a2_94696, Value(6.0)); add(t228387, Value((i_94705 * 16.3))); }), d_94691, C6_94692, S37_94693); }); Value q2_94708 = ({ double t228390 = (num(e_94706) * 12.0); f16027(t228390, Value(1.2), ({ Value t228389 = add(a2_94696, Value(6.0)); add(t228389, Value((i_94705 * 16.3))); }), d_94691, C6_94692, S37_94693); });
(void)({ const Value t228391 = s2_94681; ({ const Value t228392[] = {listed({p_94707, q2_94708}), Value(1.0), TX(2594), made(SHAPE(1001), {Value(6.0)})}; invoke(t228391, NM(744), SITE(142727), t228392, uint32_t(4)); }); });
}
}
} }
{ double i_94709 = 0.0;
for (; (i_94709 < 6.0); (i_94709 = (i_94709 + 1.0))) {
{
Value z_94710 = ({ const Value t228394[] = {Value((2.52 + (i_94709 * 0.228))), tail3_94683}; call(G.at10_4277, undefined, t228394, uint32_t(2)); });
(void)({ const Value t228395 = s2_94681; ({ const Value t228396[] = {listed({listed({Value((num(d_94691) * 33.0)), Value(88.0), add(z_94710, Value(6.0))}), listed({Value((num(d_94691) * 41.0)), Value(92.5), add(z_94710, Value(4.0))}), listed({Value((num(d_94691) * 46.0)), Value(98.0), Value((num(z_94710) - 1.5))}), listed({Value((num(d_94691) * 48.5)), Value(102.0), Value((num(z_94710) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2802), made(SHAPE(2164), {TX(1470)})}; invoke(t228395, NM(744), SITE(142728), t228396, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t228397 = s2_94681; ({ const Value t228398[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t228399[] = {Value(2.42), tail3_94683}; call(G.at10_4277, undefined, t228399, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t228400[] = {Value(3.76), tail3_94683}; call(G.at10_4277, undefined, t228400, uint32_t(2)); })})}), Value(6.5), TX(173), made(SHAPE(1001), {Value(10.0)})}; invoke(t228397, NM(744), SITE(142729), t228398, uint32_t(4)); }); });
{ double i_94711 = 0.0;
for (; (i_94711 < 3.0); (i_94711 = (i_94711 + 1.0))) {
(void)({ const Value t228402 = s2_94681; ({ const Value t228403[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t228404[] = {Value((2.65 + (i_94711 * 0.456))), tail3_94683}; call(G.at10_4277, undefined, t228404, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t228405[] = {Value((2.65 + (i_94711 * 0.456))), tail3_94683}; call(G.at10_4277, undefined, t228405, uint32_t(2)); })})}), Value(4.0), TX(173), made(SHAPE(1001), {Value(8.0)})}; invoke(t228402, NM(744), SITE(142730), t228403, uint32_t(4)); }); });
} }
return undefined;
}
// function 136513
Value w16123(const Call& c) { Globals& G = *now_; (void)c;   const Value K_94987 = c.fn->held_()[0]; const Value g_95014 = c.fn->held_()[1];   
return f1562(K_94987, ({ Value t229324 = get(g_95014, NM(77), SITE(143638)); (num(t229324) - G.SIGN2_1396); }), g_95014);
}
// beam 138222
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95899 = c[0]; Value A3_95900 = c[1]; Value K_95901 = c[2]; Value L3_95902 = c[3]; 
return (truthy(({ const Value t231529 = ({ const Value t231528[] = {o_95899}; call(G.unlit_4388, undefined, t231528, uint32_t(1)); }); truthy(t231529) ? t231529 : Value((less(get(o_95899, NM(147), SITE(145510)), Value(2.0), 1) && !truthy(get(o_95899, NM(955), SITE(145511))))); })) ? Value(0.0) : ({ const Value t231526[] = {L3_95902, ({ const Value t231527[] = {get(get(A3_95900, NM(4), SITE(145506)), NM(131), SITE(145507)), Value(991.0), Value(double(i32(num(get(o_95899, NM(49), SITE(145508)))) | i32(0.0)))}; call(G.hash_228, undefined, t231527, uint32_t(3)); }), get(K_95901, NM(1395), SITE(145509))}; call(G.driver2_1855, undefined, t231526, uint32_t(3)); }));
}
// slim3 138460
Value w16276(const Call& c) { Globals& G = *now_; (void)c;     Value o_96085 = c[0]; 
return Value(less(({ const Value t231868[] = {o_96085}; call(G.halfOf_957, undefined, t231868, uint32_t(1)); }), Value(0.5), 0));
}
// beside4 138471
Value w16277(const Call& c) { Globals& G = *now_; (void)c;     Value w_96086 = c[0]; Value s2_96087 = c[1]; Value A3_96088 = c[2]; 
double k_96089 = std::floor((num(s2_96087) / G.LOT_4421)); Value S37_96090 = get(A3_96088, NM(2914), SITE(145804));
if ((equal(({ Value t231870; t231870 = ({ const Value t231871 = S37_96090; if (t231871.none()) goto L231869; get(t231871, NM(158), SITE(145805)); }); L231869: t231870; }), Value(k_96089)) && equal(get(S37_96090, NM(4), SITE(145806)), w_96086))) {
return S37_96090;
}
Value n3_96091 = ({ const Value t231872 = made(SHAPE(2209), {Value(k_96089), w_96086, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_96088, NM(2914), t231872, SITE(145807)); t231872; }); Value id_96092 = get(get(w_96086, NM(78), SITE(145808)), NM(49), SITE(145809)); double a2_96093 = ((num(s2_96087) - G.BACK3_4420) - 6.0); Value b_96094 = add(s2_96087, Value(G.LOT_4421)); Value G17_96095 = element(G.GROWS_4419, id_96092);
if ((!truthy(G17_96095) || !truthy(element(G.TOWN3_4417, id_96092)))) {
return n3_96091;
}
Value shut3_96096 = ({ Arr* t231873 = array(2); spread(t231873, ({ const Value t231874 = w_96086; ({ const Value t231875[] = {Value(a2_96093), b_96094, TX(47)}; invoke(t231874, NM(74), SITE(145810), t231875, uint32_t(3)); }); })); spread(t231873, ({ const Value t231876 = w_96086; ({ const Value t231877[] = {Value(a2_96093), b_96094, TX(60)}; invoke(t231876, NM(74), SITE(145811), t231877, uint32_t(3)); }); })); Value{t231873}; });
(void)({ const Value t231878 = element(G17_96095, 2.0); set(n3_96091, NM(71), t231878, SITE(145812)); t231878; });
(void)({ const Value t231879 = element(G17_96095, 3.0); set(n3_96091, NM(3388), t231879, SITE(145813)); t231879; });
Value rows4_96098 = f32(w_96086, Value(a2_96093), b_96094);
for (Walk t231880(rows4_96098); t231880.next();) { Value t_96106 = t231880.now();
{
Value type_96107 = ({ const Value t231885 = ({ const Value t231884 = get(t_96106, NM(116), SITE(145814)); truthy(t231884) ? t231884 : get(({ const Value t231881 = w_96086; ({ const Value t231882[] = {Value((({ double t231883 = Jmax(num(get(t_96106, NM(120), SITE(145815))), a2_96093); (t231883 + Jmin(num(get(t_96106, NM(121), SITE(145816))), num(b_96094))); }) / 2.0))}; invoke(t231881, NM(112), SITE(145817), t231882, uint32_t(1)); }); }), NM(114), SITE(145818)); }); truthy(t231885) ? t231885 : TX(2); }); Value H6_96108 = (truthy(({ const Value t231886 = G.HIGH3_4418; ({ const Value t231887[] = {type_96107}; invoke(t231886, NM(225), SITE(145819), t231887, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4415}) : element(G.TOWN3_4417, id_96092)); Value g_96109 = ({ const Value t231888[] = {get(t_96106, NM(116), SITE(145820))}; call(G.lotOf_336, undefined, t231888, uint32_t(1)); });
(void)({ const Value t231889 = element(H6_96108, 2.0); set(n3_96091, NM(1018), t231889, SITE(145821)); t231889; });
{ double i_96110 = std::floor((Jmax(num(get(t_96106, NM(120), SITE(145822))), a2_96093) / num(g_96109)));
for (; ({ double t231891 = (i_96110 * num(g_96109)); (t231891 < Jmin(num(get(t_96106, NM(121), SITE(145823))), num(b_96094))); }); (i_96110 = (i_96110 + 1.0))) {
for (Walk t231892(listed({Value((-1.0)), Value(1.0)})); t231892.next();) { Value side7_96111 = t231892.now();
{
double p_96112 = ({ Value t231893 = get(t_96106, NM(120), SITE(145824)); Jmax(num(t231893), (i_96110 * num(g_96109))); }); double q2_96113 = ({ Value t231894 = get(t_96106, NM(121), SITE(145825)); Jmin(num(t231894), num(add(Value((i_96110 * num(g_96109))), g_96109))); });
if (truthy(({ const Value t231897 = ({ const bool t231895 = ((q2_96113 - p_96112) < 3.0); t231895 ? Value(t231895) : f16278(((p_96112 + q2_96113) / 2.0), shut3_96096); }); truthy(t231897) ? t231897 : Value(less(({ const Value t231896[] = {get(w_96086, NM(131), SITE(145826)), Value(881.0), Value(i_96110), side7_96111}; call(G.hash_228, undefined, t231896, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t231898 = get(n3_96091, NM(111), SITE(145827)); ({ const Value t231899[] = {listed({Value(p_96112), Value(q2_96113), side7_96111, ({ const Value t231900[] = {element(H6_96108, 0.0), element(H6_96108, 1.0), ({ const Value t231901[] = {get(w_96086, NM(131), SITE(145828)), Value(882.0), Value(i_96110), side7_96111}; call(G.hash_228, undefined, t231901, uint32_t(4)); })}; call(G.mix3_225, undefined, t231900, uint32_t(3)); }), Value(double(i32((num(({ const Value t231902[] = {get(w_96086, NM(131), SITE(145829)), Value(883.0), Value(i_96110), side7_96111}; call(G.hash_228, undefined, t231902, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t231898, NM(2), SITE(145830), t231899, uint32_t(1)); }); });
}
}
} }
{ double X_96114 = (std::ceil((Jmax(num(get(t_96106, NM(120), SITE(145831))), a2_96093) / 35.0)) * 35.0);
for (; ({ double t231904 = X_96114; (t231904 < Jmin(num(get(t_96106, NM(121), SITE(145832))), num(b_96094))); }); (void)(X_96114 = (X_96114 + 35.0))) {
(void)({ const Value t231905 = get(n3_96091, NM(273), SITE(145833)); ({ const Value t231906[] = {Value(X_96114)}; invoke(t231905, NM(2), SITE(145834), t231906, uint32_t(1)); }); });
} }
}
}
const Value t231909 = listOf(({ const Value t231907 = w_96086; ({ const Value t231908[] = {Value((num(s2_96087) - 40.0))}; invoke(t231907, NM(416), SITE(145835), t231908, uint32_t(1)); }); })); Value ra_96099 = element(t231909, 0.0); Value rb_96100 = element(t231909, 1.0); Value u_96101 = element(t231909, 2.0); Value R4_96102 = get(get(w_96086, NM(78), SITE(145836)), NM(408), SITE(145837)); double thick_96103 = Jmin(1.0, num(({ const Value t231910[] = {({ const Value t231914 = ({ Value t231912; t231912 = ({ const Value t231913 = element(R4_96102, ra_96099); if (t231913.none()) goto L231911; get(t231913, NM(234), SITE(145838)); }); L231911: t231912; }); truthy(t231914) ? t231914 : Value(0.0); }), ({ const Value t231918 = ({ Value t231916; t231916 = ({ const Value t231917 = element(R4_96102, rb_96100); if (t231917.none()) goto L231915; get(t231917, NM(234), SITE(145839)); }); L231915: t231916; }); truthy(t231918) ? t231918 : Value(0.0); }), u_96101}; call(G.mix3_225, undefined, t231910, uint32_t(3)); })));
{ double i_96115 = std::floor((a2_96093 / 8.0));
for (; less(Value((i_96115 * 8.0)), b_96094, 0); (i_96115 = (i_96115 + 1.0))) {
for (Walk t231920(listed({Value((-1.0)), Value(1.0)})); t231920.next();) { Value side7_96116 = t231920.now();
{ double r_96117 = 0.0;
for (; (r_96117 < 2.0); (r_96117 = (r_96117 + 1.0))) {
{
double X_96118 = (num(({ double t231923 = i_96115; add(Value(t231923), ({ const Value t231922[] = {get(w_96086, NM(131), SITE(145840)), Value((884.0 + r_96117)), Value(i_96115), side7_96116}; call(G.hash_228, undefined, t231922, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t231928 = ({ const bool t231925 = less(({ const Value t231924[] = {get(w_96086, NM(131), SITE(145841)), Value((886.0 + r_96117)), Value(i_96115), side7_96116}; call(G.hash_228, undefined, t231924, uint32_t(4)); }), Value((thick_96103 * 0.92)), 1); t231925 ? Value(t231925) : f16278(X_96118, shut3_96096); }); truthy(t231928) ? t231928 : ({ const Value t231926 = rows4_96098; ({ const Value t231927[] = {Value(function(w16280, "", 1, {Value(X_96118)}, 2))}; invoke(t231926, NM(55), SITE(145842), t231927, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t231929 = get(n3_96091, NM(234), SITE(145843)); ({ const Value t231930[] = {listed({Value(X_96118), side7_96116, Value(({ double t231932 = (7.0 + (13.0 * r_96117)); (t231932 + (8.0 * num(({ const Value t231931[] = {get(w_96086, NM(131), SITE(145844)), Value((888.0 + r_96117)), Value(i_96115), side7_96116}; call(G.hash_228, undefined, t231931, uint32_t(4)); })))); })), ({ const Value t231933[] = {element(G17_96095, 0.0), element(G17_96095, 1.0), ({ const Value t231934[] = {get(w_96086, NM(131), SITE(145845)), Value((890.0 + r_96117)), Value(i_96115), side7_96116}; call(G.hash_228, undefined, t231934, uint32_t(4)); })}; call(G.mix3_225, undefined, t231933, uint32_t(3)); })})}; invoke(t231929, NM(2), SITE(145846), t231930, uint32_t(1)); }); });
}
} }
}
} }
return n3_96091;
}
// function 139448
Value w16364(const Call& c) { Globals& G = *now_; (void)c;   const Value i_96490 = c.fn->held_()[0];  Value v_96491 = c[0]; Value k_96492 = c[1]; 
return ({ const Value t233279[] = {Value((num(v_96491) / Jmax(0.04, num(element(get(i_96490, NM(219), SITE(147031)), k_96492))))), Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t233279, uint32_t(3)); });
}
// door 141154
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97281 = c[0]; 
(void)({ const Value t235771 = D10_97281; ({ const Value t235772[] = {TX(13755), Value(0.8), TX(1476), Value(0.9)}; invoke(t235771, NM(198), SITE(148529), t235772, uint32_t(4)); }); });
(void)({ const Value t235773 = D10_97281; ({ const Value t235774[] = {TX(13756), Value(0.3), TX(1477), Value(0.7)}; invoke(t235773, NM(198), SITE(148530), t235774, uint32_t(4)); }); });
(void)({ const Value t235775 = D10_97281; ({ const Value t235776[] = {({ const Value t235777 = D10_97281; ({ const Value t235778[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t235777, NM(15), SITE(148531), t235778, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t235775, NM(196), SITE(148532), t235776, uint32_t(4)); }); });
(void)({ const Value t235779 = D10_97281; ({ const Value t235780[] = {TX(13757), Value(1.6), TX(1476), Value(1.0), Value(3.0)}; invoke(t235779, NM(198), SITE(148533), t235780, uint32_t(5)); }); });
(void)({ const Value t235781 = D10_97281; ({ const Value t235782[] = {TX(13758), Value(0.35), TX(1628), Value(0.5), Value(3.0)}; invoke(t235781, NM(198), SITE(148534), t235782, uint32_t(5)); }); });
(void)({ const Value t235783[] = {D10_97281, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1476)}; call(G.crank4_4467, undefined, t235783, uint32_t(6)); });
(void)({ const Value t235784 = D10_97281; ({ const Value t235785[] = {TX(13759), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t235784, NM(196), SITE(148535), t235785, uint32_t(4)); }); });
(void)({ const Value t235786 = D10_97281; ({ const Value t235787[] = {TX(13760), Value(0.7), TX(1476), Value(0.8), Value(5.0)}; invoke(t235786, NM(198), SITE(148536), t235787, uint32_t(5)); }); });
{ double i_97282 = 0.0;
for (; (i_97282 < 5.0); (i_97282 = (i_97282 + 1.0))) {
(void)({ const Value t235789 = D10_97281; ({ const Value t235790[] = {listed({listed({Value(5.0), Value((31.0 + (i_97282 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_97282 * 2.0)))})}), Value(0.35), TX(1477), Value(0.45)}; invoke(t235789, NM(198), SITE(148537), t235790, uint32_t(4)); }); });
} }
(void)({ const Value t235791 = D10_97281; ({ const Value t235792[] = {TX(13761), Value(0.5), TX(2594), Value(0.6)}; invoke(t235791, NM(198), SITE(148538), t235792, uint32_t(4)); }); });
return undefined;
}
// function 142000
Value w16586(const Call& c) { (void)c;     Value g_97579 = c[0]; 
return get(g_97579, NM(568), SITE(149451));
}
// on 145290
Value w16826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(147), SITE(152620)), Value(0.0), 3));
}
// function 145836
Value w16861(const Call& c) { Globals& G = *now_; (void)c;     Value v_99383 = c[0]; 
return ({ const Value t241890[] = {add(v_99383, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_4605, undefined, t241890, uint32_t(3)); });
}
// showing 146072
Value w16880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1411), SITE(153615))) && less(get(self, NM(158), SITE(153616)), Value(0.5), 1)) && !!truthy(get(self, NM(1154), SITE(153617)))));
}
// get 146991
Value w16974(const Call& c) { Globals& G = *now_; (void)c;     Value k_99842 = c[0]; Value d_99843 = c[1]; 
return ({ const Value t243426[] = {add(({ const Value t243427[] = {get(G.D8_4661, NM(966), SITE(155073))}; call(G.pre_4657, undefined, t243427, uint32_t(1)); }), k_99842), d_99843}; call(G.read4_4654, undefined, t243426, uint32_t(2)); });
}
// chip2 147141
Value w16997(const Call& c) { (void)c;     Value p_99874 = c[0]; 
return glue({TX(13952), (truthy(get(p_99874, NM(13), SITE(155180))) ? glue({TX(13953), get(p_99874, NM(13), SITE(155177)), TX(13954), get(p_99874, NM(154), SITE(155178)), TX(13955)}) : get(p_99874, NM(154), SITE(155179))), TX(13956)});
}
// set 147763
Value w17067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244158 = c[0]; if (t244158.undef()) t244158 = Value(object()); const Value t244159 = t244158; needObject(t244159); Value volume_100071 = get(t244159, NM(2385), SITE(155844)); Value level2_100072 = get(t244159, NM(438), SITE(155845)); Value t244160 = get(t244159, NM(3654), SITE(155846)); if (t244160.undef()) t244160 = ({ Value t244162; t244162 = ({ const Value t244163 = element(G.LEVEL8_4709, level2_100072); if (t244163.none()) goto L244161; get(t244163, NM(3654), SITE(155847)); }); L244161: t244162; }); Value involved_100073 = t244160; Value t244164 = get(t244159, NM(1071), SITE(155848)); if (t244164.undef()) t244164 = ({ Value t244166; t244166 = ({ const Value t244167 = element(G.LEVEL8_4709, level2_100072); if (t244167.none()) goto L244165; get(t244167, NM(1071), SITE(155849)); }); L244165: t244166; }); Value wild3_100074 = t244164; Value mic_100075 = get(t244159, NM(755), SITE(155850)); 
if (!looseEqual(volume_100071, null)) {
(void)({ const Value t244169 = ({ const Value t244168[] = {Value(num(volume_100071)), Value(0.0), Value(1.5)}; call(G.lim2_4706, undefined, t244168, uint32_t(3)); }); set(self, NM(2385), t244169, SITE(155851)); t244169; });
}
if (!looseEqual(involved_100073, null)) {
(void)({ const Value t244171 = ({ const Value t244170[] = {Value(num(involved_100073))}; call(G.lim2_4706, undefined, t244170, uint32_t(1)); }); set(self, NM(3654), t244171, SITE(155852)); t244171; });
}
if (!looseEqual(wild3_100074, null)) {
(void)({ const Value t244173 = ({ const Value t244172[] = {Value(num(wild3_100074))}; call(G.lim2_4706, undefined, t244172, uint32_t(1)); }); set(self, NM(1071), t244173, SITE(155853)); t244173; });
}
if (!looseEqual(mic_100075, null)) {
(void)({ const double t244174 = double(i32(num(mic_100075)) | i32(0.0)); set(self, NM(755), Value(t244174), SITE(155854)); t244174; });
}
if (!truthy(({ const Value t244175 = self; invoke(t244175, NM(3668), SITE(155855), nullptr, uint32_t(0)); }))) {
(void)({ const Value t244176 = self; invoke(t244176, NM(2433), SITE(155856), nullptr, uint32_t(0)); });
}
return undefined;
}
// react 148321
Value w17105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_100183 = c[0]; Value g_100184 = c[1]; Value o_100185 = c[2]; 
if (((less(get(self, NM(3654), SITE(156506)), Value(0.15), 0) && less(pri_100183, Value(3.0), 0)) && ({ Value t244880 = ({ const Value t244879 = self; invoke(t244879, NM(1295), SITE(156507), nullptr, uint32_t(0)); }); less(t244880, Value((num(get(self, NM(3654), SITE(156508))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t244881 = self; ({ const Value t244882[] = {pri_100183, g_100184, o_100185}; invoke(t244881, NM(919), SITE(156509), t244882, uint32_t(3)); }); });
}
// beds 148670
Value w17162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_100362 = get(self, NM(3655), SITE(157131));
if (!truthy(({ const Value t245507 = self; invoke(t245507, NM(145), SITE(157132), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2341), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_100363 = ({ Value t245509 = ({ const Value t245508[] = {Value(((-21.0) + (2.5 * num(S37_100362))))}; call(G.db_4707, undefined, t245508, uint32_t(1)); }); (num(t245509) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3654), SITE(157133))) * 1.6))))); }); Value idle5_100364 = ({ const Value t245510[] = {Value((1.25 - (({ Value t245513 = get(self, NM(147), SITE(157134)); (num(t245513) - ({ Value t245512 = ({ const Value t245511 = get(self, NM(3671), SITE(157135)); truthy(t245511) ? t245511 : Value(0.0); }); Jmax(num(t245512), num(get(get(self, NM(966), SITE(157136)), NM(3667), SITE(157137)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4706, undefined, t245510, uint32_t(2)); });
return made(SHAPE(2341), {Value((({ double t245515 = ({ double t245514 = (many4_100363 * (0.45 + (0.75 * num(get(self, NM(3658), SITE(157138)))))); (t245514 * (1.0 - (0.86 * num(get(self, NM(3659), SITE(157139)))))); }); (t245515 * (1.0 - (0.95 * num(get(self, NM(2201), SITE(157140)))))); }) * num(idle5_100364))), Value(({ double t245516 = ((many4_100363 * 0.5) * num(get(self, NM(3659), SITE(157141)))); (t245516 * (truthy(get(self, NM(2201), SITE(157142))) ? 0.0 : 1.0)); })), Value(({ double t245520 = ({ double t245519 = ((many4_100363 * 0.8) * num(({ const Value t245517[] = {Value(((num(get(self, NM(3660), SITE(157143))) - 2.0) / 3.0))}; call(G.lim2_4706, undefined, t245517, uint32_t(1)); }))); (t245519 * num(({ const Value t245518[] = {Value((num(get(self, NM(2201), SITE(157144))) * 1.5))}; call(G.lim2_4706, undefined, t245518, uint32_t(1)); }))); }); (t245520 * (truthy(get(self, NM(2201), SITE(157145))) ? 1.0 : 0.0)); })), Value(({ double t245527 = (less(S37_100362, Value(1.0), 1) ? ({ double t245525 = ({ double t245524 = ({ double t245523 = Jpow(num(({ const Value t245521[] = {Value(((num(get(self, NM(3658), SITE(157146))) - 0.32) * 1.6))}; call(G.lim2_4706, undefined, t245521, uint32_t(1)); })), 1.3); (t245523 * (truthy(({ const Value t245522 = get(self, NM(2201), SITE(157147)); truthy(t245522) ? t245522 : get(self, NM(3659), SITE(157148)); })) ? 0.0 : 1.0)); }); (t245524 * (0.4 + (0.6 * num(get(self, NM(1071), SITE(157149)))))); }); (t245525 * (less(S37_100362, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t245527 * num(({ const Value t245526[] = {Value((-3.0))}; call(G.db_4707, undefined, t245526, uint32_t(1)); }))); }))});
}
// function 148722
Value w17165(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_100381 = c.fn->held_()[0];  Value b_100384 = c[0]; 
(void)({ const Value t245622 = b_100384; set(L3_100381, NM(121), t245622, SITE(157243)); t245622; });
(void)({ const bool t245623 = false; set(L3_100381, NM(950), Value(t245623), SITE(157244)); t245623; });
if (!truthy(b_100384)) {
(void)({ const Value t245624 = add(get(self, NM(147), SITE(157245)), Value(60.0)); set(L3_100381, NM(1583), t245624, SITE(157246)); t245624; });
}
return undefined;
}
// function 148786
Value w17204(const Call& c) { (void)c;     Value e_100434 = c[0]; 
return Value((({ double t245923 = ({ double t245920 = ({ bool t245918 = (less(get(e_100434, NM(197), SITE(157393)), Value(900.0), 1) && less(get(e_100434, NM(197), SITE(157394)), Value(1950.0), 0)); (double(t245918) * num(({ const Value t245916 = e_100434; ({ const Value t245917[] = {TX(1902)}; invoke(t245916, NM(53), SITE(157395), t245917, uint32_t(1)); }); }))); }); (t245920 * num(({ Value t245919 = get(e_100434, NM(3739), SITE(157396)); add(t245919, get(e_100434, NM(3740), SITE(157397))); }))); }); (t245923 * num(add(Value(0.3), ({ const Value t245921 = e_100434; ({ const Value t245922[] = {Value(250.0), Value(125.0)}; invoke(t245921, NM(411), SITE(157398), t245922, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148818
Value w17233(const Call& c) { (void)c;     Value e_100463 = c[0]; 
return Value((({ double t246136 = ({ Value t246133 = ({ const Value t246130 = e_100463; ({ const Value t246131[] = {TX(2089), TX(14133), TX(56)}; invoke(t246130, NM(53), SITE(157498), t246131, uint32_t(3)); }); }); (num(t246133) * num(({ Value t246132 = get(e_100463, NM(341), SITE(157499)); add(t246132, Value((0.3 * num(get(e_100463, NM(3740), SITE(157500)))))); }))); }); (t246136 * num(add(Value(0.4), ({ const Value t246134 = e_100463; ({ const Value t246135[] = {Value(30.0), Value(260.0)}; invoke(t246134, NM(411), SITE(157501), t246135, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148945
Value w17350(const Call& c) { Globals& G = *now_; (void)c;     Value e_100580 = c[0]; 
return Value(({ Value t246952 = ({ const Value t246948[] = {e_100580}; call(G.big2_4723, undefined, t246948, uint32_t(1)); }); (num(t246952) * ({ double t246951 = ({ double t246950 = ({ double t246949 = (0.35 * num(get(e_100580, NM(341), SITE(157878)))); (t246949 + (0.9 * num(get(e_100580, NM(278), SITE(157879))))); }); (t246950 + (0.8 * num(get(e_100580, NM(3740), SITE(157880))))); }); (t246951 + (0.5 * num(get(e_100580, NM(3739), SITE(157881))))); })); }));
}
// function 149082
Value w17430(const Call& c) { (void)c;     Value e_100668 = c[0]; 
return Value(({ double t247385 = ({ double t247384 = (equal(get(e_100668, NM(78), SITE(158087)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t247379 = e_100668; ({ const Value t247380[] = {Value(2200.0)}; invoke(t247379, NM(212), SITE(158085), t247380, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t247381 = e_100668; ({ const Value t247382[] = {Value(2200.0)}; invoke(t247381, NM(212), SITE(158086), t247382, uint32_t(1)); }); }))))); (t247384 * ({ double t247383 = (0.7 + (0.8 * num(get(e_100668, NM(3740), SITE(158088))))); (t247383 + (0.5 * num(get(e_100668, NM(341), SITE(158089))))); })); }); (t247385 * double(less(get(e_100668, NM(197), SITE(158090)), Value(1900.0), 0))); }));
}
// function 149179
Value w17531(const Call& c) { Globals& G = *now_; (void)c;     Value e_100769 = c[0]; 
return Value(({ double t248074 = ({ double t248071 = ({ double t248070 = ({ double t248067 = ({ Value t248064 = ({ const Value t248061 = e_100769; ({ const Value t248062[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t248061, NM(411), SITE(158467), t248062, uint32_t(3)); }); }); (num(t248064) * num(({ const Value t248063[] = {get(e_100769, NM(129), SITE(158468)), Value(23.0), Value(28.0)}; call(G.up4_4734, undefined, t248063, uint32_t(3)); }))); }); (t248067 * num(({ const Value t248065 = e_100769; ({ const Value t248066[] = {Value(2.0), Value(12.0)}; invoke(t248065, NM(394), SITE(158469), t248066, uint32_t(2)); }); }))); }); (t248070 * num(({ const Value t248068 = e_100769; ({ const Value t248069[] = {TX(1902), TX(204), TX(56)}; invoke(t248068, NM(53), SITE(158470), t248069, uint32_t(3)); }); }))); }); (t248071 * (equal(get(e_100769, NM(393), SITE(158471)), TX(14152)) ? 0.3 : 1.0)); }); (t248074 * num(({ const Value t248072 = e_100769; ({ const Value t248073[] = {Value(41.0)}; invoke(t248072, NM(70), SITE(158472), t248073, uint32_t(1)); }); }))); }));
}
// function 149180
Value w17536(const Call& c) { Globals& G = *now_; (void)c;     Value e_100774 = c[0]; 
return Value(({ double t248115 = ({ double t248113 = ({ Value t248110 = ({ Value t248107 = get(e_100774, NM(341), SITE(158491)); add(t248107, Value((0.7 * num(get(e_100774, NM(3740), SITE(158492)))))); }); (num(t248110) * num(({ const Value t248108 = e_100774; ({ const Value t248109[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t248108, NM(411), SITE(158493), t248109, uint32_t(3)); }); }))); }); (t248113 * num(({ const Value t248111 = e_100774; ({ const Value t248112[] = {TX(2089), TX(14133), TX(56)}; invoke(t248111, NM(53), SITE(158494), t248112, uint32_t(3)); }); }))); }); (t248115 * num(({ const Value t248114[] = {get(e_100774, NM(129), SITE(158495)), Value(14.0), Value(20.0)}; call(G.up4_4734, undefined, t248114, uint32_t(3)); }))); }));
}
// old3 149486
Value w17578(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_100898 = c.fn->held_()[0];  Value k2_100914 = c[0]; 
return Value((num(t_100898) - num(({ const Value t248757 = ({ const Value t248755 = get(self, NM(2940), SITE(159095)); ({ const Value t248756[] = {k2_100914}; invoke(t248755, NM(191), SITE(159096), t248756, uint32_t(1)); }); }); !t248757.none() ? t248757 : Value((-1000000000.0)); }))));
}
// function 150172
Value w17656(const Call& c) { (void)c;     Value p_101236 = c[0]; 
return Value((!equal(get(p_101236, NM(2156), SITE(160144)), TX(227)) || equal(get(p_101236, NM(158), SITE(160145)), TX(14222))));
}
// eddies 150558
Value w17701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_101371 = c[0]; Value seed2_101372 = c[1]; Value t250400 = c[2]; if (t250400.undef()) t250400 = Value(0.0); Value h4_101373 = t250400; 
Value t_101374 = get(self, NM(147), SITE(160706)); double n3_101375 = ({ double t250405 = ({ double t250403 = (std::sin(({ double t250401 = (num(t_101374) * 1.27); (t250401 + (num(seed2_101372) * 5.0)); })) * 0.4); (t250403 + (std::sin(({ double t250402 = (num(t_101374) * 3.1); (t250402 + (num(seed2_101372) * 11.0)); })) * 0.3)); }); (t250405 + (std::sin(({ double t250404 = (num(t_101374) * 0.43); (t250404 + (num(seed2_101372) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t250410 = Jmin(1.0, (num(d_101371) / 800.0)); (t250410 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t250409 = ({ Value t250407; t250407 = ({ const Value t250408 = get(get(self, NM(3786), SITE(160707)), NM(231), SITE(160708)); if (t250408.none()) goto L250406; get(t250408, NM(288), SITE(160709)); }); L250406: t250407; }); !t250409.none() ? t250409 : Value(3.0); })))))); }) * ((0.9 * n3_101375) - 0.35))));
}
// now 151287
Value w17776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t251457; t251457 = ({ const Value t251458 = get(self, NM(663), SITE(161690)); if (t251458.none()) goto L251456; get(t251458, NM(119), SITE(161691)); }); L251456: t251457; })) ? ({ Obj* t251455 = object(1); { const Name k_ = nameOf(get(get(self, NM(663), SITE(161685)), NM(49), SITE(161686))); t251455->put(k_, get(get(self, NM(663), SITE(161687)), NM(549), SITE(161688))); } Value{t251455}; }) : get(self, NM(182), SITE(161689)));
}
// function 151324
Value w17787(const Call& c) { (void)c;   const Value file2_101734 = c.fn->held_()[0];  Value r_101740 = c[0]; 
if (!truthy(get(r_101740, NM(1241), SITE(161782)))) {
throw Thrown{({ Value t251597 = add(file2_101734, TX(220)); add(t251597, get(r_101740, NM(2689), SITE(161783))); })};
}
return ({ const Value t251598 = r_101740; invoke(t251598, NM(3706), SITE(161784), nullptr, uint32_t(0)); });
}
// function 154368
Value w18117(const Call& c) { (void)c;   const Value type_103368 = c.fn->held_()[0];  Value g2_103377 = c[0]; 
return Value(equal(element(g2_103377, 0.0), type_103368));
}
// watch 154512
Value w18132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103404 = c[0]; 
(void)({ const double t256266 = ({ const double t256265 = ({ const double t256264 = ({ const double t256263 = 0.0; set(self, NM(1125), Value(t256263), SITE(165936)); t256263; }); set(self, NM(3873), Value(t256264), SITE(165937)); t256264; }); set(self, NM(116), Value(t256265), SITE(165938)); t256265; }); set(self, NM(859), Value(t256266), SITE(165939)); t256266; });
Box* at15_103405 = box(null); Box* tap_103406 = box(Value(0.0));
(void)({ const Value t256267 = TX(226); set(get(el2_103404, NM(22), SITE(165940)), NM(3874), t256267, SITE(165941)); t256267; });
Value end_103407 = Value(function(w18133, "end", 1, {Value(reinterpret_cast<uint64_t>(at15_103405), 0), Value(reinterpret_cast<uint64_t>(tap_103406), 0), self}, 2));
Box* go4_103408 = box(null);
(void)({ const Value t256268 = el2_103404; ({ const Value t256269[] = {TX(4851), Value(function(w18134, "", 1, {Value(reinterpret_cast<uint64_t>(go4_103408), 0), Value(reinterpret_cast<uint64_t>(at15_103405), 0), el2_103404, self}, 2))}; invoke(t256268, NM(2410), SITE(165942), t256269, uint32_t(2)); }); });
(void)({ const Value t256270 = el2_103404; ({ const Value t256271[] = {TX(4852), Value(function(w18135, "", 1, {Value(reinterpret_cast<uint64_t>(go4_103408), 0), Value(reinterpret_cast<uint64_t>(at15_103405), 0), self}, 2))}; invoke(t256270, NM(2410), SITE(165943), t256271, uint32_t(2)); }); });
(void)({ const Value t256272 = el2_103404; ({ const Value t256273[] = {TX(4853), end_103407}; invoke(t256272, NM(2410), SITE(165944), t256273, uint32_t(2)); }); });
(void)({ const Value t256274 = el2_103404; ({ const Value t256275[] = {TX(4854), end_103407}; invoke(t256274, NM(2410), SITE(165945), t256275, uint32_t(2)); }); });
return undefined;
}
// up6 155748
Value w18270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_103979 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_104004 = c[0]; 
if ((!truthy(f3_103979->v) || ({ Value t258118 = get(e_104004, NM(2414), SITE(167995)); !equal(t258118, get(f3_103979->v, NM(49), SITE(167996))); }))) {
return undefined;
}
Value q2_104005 = f3_103979->v; Value a2_104006 = get(self, NM(1470), SITE(167997));
(void)(f3_103979->v = null);
(void)({ const Value t258119 = ({ 0.0; undefined; }); set(self, NM(1470), t258119, SITE(167998)); t258119; });
if (!truthy(get(q2_104005, NM(126), SITE(167999)))) {
return undefined;
}
double d_104007 = (num(a2_104006) - num(get(q2_104005, NM(53), SITE(168000)))); double fast_104008 = ((((std::fabs(num(get(q2_104005, NM(182), SITE(168001)))) > 0.35) && (({ Value t258121 = ({ const Value t258120 = global(NM(1058), SITE(168002)); invoke(t258120, NM(966), SITE(168003), nullptr, uint32_t(0)); }); (num(t258121) - num(get(q2_104005, NM(147), SITE(168004)))); }) < 120.0)) && !(Jsign(num(get(q2_104005, NM(182), SITE(168005)))) == Jsign(d_104007))) ? Jsign(d_104007) : 0.0);
(void)({ const Value t258122 = a2_104006; set(self, NM(53), t258122, SITE(168006)); t258122; });
(void)({ const Value t258123 = self; ({ const Value t258124[] = {Value(({ double t258126 = Jround(num(get(q2_104005, NM(53), SITE(168007)))); (t258126 + ({ const double t258125 = fast_104008; truthy(t258125) ? t258125 : ((std::fabs(d_104007) > 0.4) ? Jsign(d_104007) : 0.0); })); }))}; invoke(t258123, NM(945), SITE(168008), t258124, uint32_t(1)); }); });
(void)({ const Value t258127[] = {Value(function(w18271, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(1060), SITE(168009)), undefined, t258127, uint32_t(2)); });
return undefined;
}
// monthOf 156712
Value w18361(const Call& c) { Globals& G = *now_; (void)c;     Value week2_104346 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t259090[] = {week2_104346}; call(G.yearDay_4904, undefined, t259090, uint32_t(1)); })) - 1.0) / 30.44))));
}
// eveningsOf 156719
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value k_104350 = c[0]; 
return ({ const Value t259093 = get(element(G.KITS_94, k_104350), NM(656), SITE(168878)); ({ const Value t259094[] = {Value(function(w18365, "", 2, {}, 2)), Value(0.0)}; invoke(t259093, NM(459), SITE(168879), t259094, uint32_t(2)); }); });
}
// ask 157229
Value w18375(const Call& c) { (void)c;      
return listed({TX(14571), listed({listed({TX(9), TX(14572), TX(14573)}), listed({TX(14574), TX(14575), TX(14576)})})});
}
// log 157329
Value w18405(const Call& c) { (void)c;     Value x_104390 = c[0]; Value k_104391 = c[1]; 
return (equal(k_104391, TX(3274)) ? TX(14695) : TX(14696));
}
// with 157335
Value w18407(const Call& c) { (void)c;      
return made(SHAPE(2505), {TX(14698)});
}
// ask 157633
Value w18500(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15058), listed({listed({TX(3002), TX(15059), glue({({ const Value t259164[] = {G.FOOT3_4913}; call(G.cap2_4915, undefined, t259164, uint32_t(1)); }), TX(2846)})}), listed({TX(2528), TX(14855), TX(15060)})})});
}
// with 158021
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value x_104585 = c[0]; 
return made(SHAPE(2515), {glue({TX(15517), (truthy(({ const Value t259257[] = {x_104585}; call(G.comes_4920, undefined, t259257, uint32_t(1)); })) ? TX(15518) : TX(2))})});
}
// known2 158612
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104729 = c[0]; Value d_104730 = c[1]; 
(void)({ const Value t259449 = ({ const Value t259448[] = {add(get(s2_104729, NM(64), SITE(169336)), d_104730), Value(0.0), Value(100.0)}; call(G.clamp31_4937, undefined, t259448, uint32_t(3)); }); set(s2_104729, NM(64), t259449, SITE(169337)); t259449; });
return undefined;
}
// win 159200
Value w18822(const Call& c) { (void)c;      
return made(SHAPE(2530), {TX(1457), Value(1.0), TX(15577)});
}
// free2 159398
Value w18914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105016 = c[0]; 
(void)({ const Value t259971[] = {Value(((!truthy(get(s2_105016, NM(2098), SITE(169739))) && !truthy(get(s2_105016, NM(2057), SITE(169740)))) && !truthy(get(s2_105016, NM(499), SITE(169741))))), TX(15629)}; call(G.need2_5128, undefined, t259971, uint32_t(2)); });
return undefined;
}
// function 161210
Value w19068(const Call& c) { Globals& G = *now_; (void)c;     const Value t261393 = listOf(c[0]); Value k_105417 = element(t261393, 0.0); Value x_105418 = element(t261393, 1.0); 
return listed({k_105417, ({ const Value t261394[] = {x_105418}; call(G.renamed_5183, undefined, t261394, uint32_t(1)); })});
}
// out 161573
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105734 = c[0]; Value id_105735 = c[1]; Value w_105736 = c[2]; 
Value m3_105737 = element(get(s2_105734, NM(2014), SITE(172332)), id_105735);
if (truthy(m3_105737)) {
(void)({ const double t262829 = ({ Value t262828 = get(m3_105737, NM(951), SITE(172333)); Jmax(num(t262828), num((truthy(w_105736) ? add(add(({ const Value t262826[] = {s2_105734}; call(G.stamp2_5055, undefined, t262826, uint32_t(1)); }), Value(1.0)), w_105736) : Value((({ Value t262827 = get(s2_105734, NM(411), SITE(172334)); (num(t262827) * G.WEEKS_4935); }) + 1.0))))); }); set(m3_105737, NM(951), Value(t262829), SITE(172335)); t262829; });
}
return undefined;
}
// honk 161828
Value w19283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105858 = c[0]; 
const Value t263226 = get(self, NM(3602), SITE(172822)); needObject(t263226); Value host4_105859 = get(t263226, NM(2253), SITE(172823)); Value S37_105860 = get(t263226, NM(631), SITE(172824));
if ((!truthy(n3_105858) && !truthy(get(self, NM(3998), SITE(172825))))) {
return undefined;
}
(void)({ const Value t263227[] = {get(self, NM(3999), SITE(172827))}; call(global(NM(1240), SITE(172826)), undefined, t263227, uint32_t(1)); });
if (truthy(n3_105858)) {
{
(void)({ const Value t263229 = ({ const Value t263228 = global(NM(1058), SITE(172828)); invoke(t263228, NM(966), SITE(172829), nullptr, uint32_t(0)); }); set(self, NM(3998), t263229, SITE(172830)); t263229; });
(void)f19284(76.0, n3_105858, host4_105859);
(void)f19284(75.0, Value(1.0), host4_105859);
}
} else {
if (truthy(get(self, NM(3998), SITE(172831)))) {
{
double t_105864 = ({ Value t263231 = add(get(self, NM(3998), SITE(172832)), Value(450.0)); (num(t263231) - num(({ const Value t263230 = global(NM(1058), SITE(172833)); invoke(t263230, NM(966), SITE(172834), nullptr, uint32_t(0)); }))); });
if ((t_105864 > 0.0)) {
{
(void)({ const Value t263233 = ({ const Value t263232[] = {Value(function(w19285, "", 0, {self}, 2)), Value(t_105864)}; call(global(NM(1060), SITE(172835)), undefined, t263232, uint32_t(2)); }); set(self, NM(3999), t263233, SITE(172836)); t263233; });
return undefined;
}
}
(void)({ const double t263234 = 0.0; set(self, NM(3998), Value(t263234), SITE(172837)); t263234; });
(void)f19284(75.0, Value(0.0), host4_105859);
(void)({ const Value t263236 = ({ const Value t263235[] = {Value(function(w19286, "", 0, {S37_105860, host4_105859}, 2)), Value(900.0)}; call(global(NM(1060), SITE(172838)), undefined, t263235, uint32_t(2)); }); set(self, NM(3999), t263236, SITE(172839)); t263236; });
}
}
}
return undefined;
}
// function 162202
Value w19319(const Call& c) { (void)c;   Box* s2_105938 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_105938->v = Value(Jmod((num(s2_105938->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 162721
Value w19378(const Call& c) { (void)c;     Value q2_106095 = c[0]; 
return Value((num(q2_106095) / 100.0));
}
// function 163242
Value w19480(const Call& c) { (void)c;   const Value x_106277 = c.fn->held_()[0]; const Value pull2_106279 = c.fn->held_()[1];  Value p_106280 = c[0]; 
(void)({ const Value t264207 = p_106280; ({ const Value t264208[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t264207, NM(330), SITE(173880), t264208, uint32_t(3)); }); });
for (Walk t264209(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t264209.next();) { const Value t264210 = listOf(t264209.now()); Value a2_106281 = element(t264210, 0.0); Value r_106282 = element(t264210, 1.0);
(void)({ const Value t264211 = p_106280; ({ const Value t264212[] = {({ Value t264213 = add(x_106277, a2_106281); add(t264213, Value((0.012 * num(pull2_106279)))); }), Value(0.0), Value(function(w19481, "", 1, {}, 2)), add(r_106282, Value((0.05 * num(pull2_106279))))}; invoke(t264211, NM(447), SITE(173881), t264212, uint32_t(4)); }); });
}
return undefined;
}
// at 164283
Value w19601(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_106632 = c.fn->held_()[0]; const Value w_106631 = c.fn->held_()[1]; const Value P15_106629 = c.fn->held_()[2];  Value t_106633 = c[0]; 
double u_106634 = ({ Value t265130 = ({ const Value t265128[] = {t_106633, add(t0_106632, Value(0.2)), add(t0_106632, Value(0.9))}; call(G.S17_5288, undefined, t265128, uint32_t(3)); }); (num(t265130) * (1.0 - num(({ const Value t265129[] = {t_106633, add(t0_106632, Value(2.4)), add(t0_106632, Value(3.0))}; call(G.S17_5288, undefined, t265129, uint32_t(3)); })))); });
return made(SHAPE(2644), {({ const Value t265131 = w_106631; ({ const Value t265132[] = {t_106633}; invoke(t265131, NM(53), SITE(174514), t265132, uint32_t(1)); }); }), ((u_106634 > 0.02) ? listed({Value(function(w19602, "", 1, {P15_106629, Value(u_106634)}, 2))}) : Value(array()))});
}
// at 164355
Value w19625(const Call& c) { (void)c;   const Value w_106688 = c.fn->held_()[0];  Value t_106689 = c[0]; 
return made(SHAPE(2645), {({ const Value t265323 = w_106688; ({ const Value t265324[] = {t_106689}; invoke(t265323, NM(53), SITE(174642), t265324, uint32_t(1)); }); })});
}
// light4 164475
Value w19685(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106710 = c[0]; Value t265358 = c[1]; if (t265358.undef()) t265358 = Value(0.0); Value lamps3_106711 = t265358; 
Value d_106712 = ({ const Value t265359[] = {({ const Value t265360 = get(s2_106710, NM(127), SITE(174677)); !t265360.none() ? t265360 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t265359, uint32_t(1)); }); Value dusk4_106713 = ({ const Value t265361[] = {Value((1.0 - (std::fabs((num(d_106712) - 0.45)) * 2.6)))}; call(G.clamp38_5352, undefined, t265361, uint32_t(1)); }); double grey2_106714 = (truthy(get(s2_106710, NM(508), SITE(174678))) ? 0.7 : 0.0);
return made(SHAPE(2655), {d_106712, dusk4_106713, Value(function(w19686, "dim", 1, {lamps3_106711, d_106712, dusk4_106713}, 2)), ({ const Value t265362[] = {({ const Value t265363[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_106712}; call(G.mixc16_5360, undefined, t265363, uint32_t(3)); }), ({ const Value t265364 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t265365[] = {Value(function(w19688, "", 1, {d_106712}, 2))}; invoke(t265364, NM(16), SITE(174679), t265365, uint32_t(1)); }); }), Value(grey2_106714)}; call(G.mixc16_5360, undefined, t265362, uint32_t(3)); }), ({ const Value t265366[] = {({ const Value t265367[] = {({ const Value t265368[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_106712}; call(G.mixc16_5360, undefined, t265368, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_106713) * (1.0 - grey2_106714)))}; call(G.mixc16_5360, undefined, t265367, uint32_t(3)); }), ({ const Value t265369 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t265370[] = {Value(function(w19689, "", 1, {d_106712}, 2))}; invoke(t265369, NM(16), SITE(174680), t265370, uint32_t(1)); }); }), Value(grey2_106714)}; call(G.mixc16_5360, undefined, t265366, uint32_t(3)); })});
}
// function 164808
Value w19693(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106730 = c.fn->held_()[0];  Value p_106731 = c[0]; 
Value s2_106732 = get(c2_106730, NM(77), SITE(174731)); Value d_106733 = ({ const Value t265414[] = {({ const Value t265415 = get(s2_106732, NM(127), SITE(174732)); !t265415.none() ? t265415 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t265414, uint32_t(1)); }); Value lit7_106734 = ({ const bool t265416 = less(d_106733, Value(0.5), 0); t265416 ? Value(t265416) : get(s2_106732, NM(508), SITE(174733)); }); double j_106735 = (truthy(get(s2_106732, NM(136), SITE(174735))) ? (std::sin((num(get(c2_106730, NM(147), SITE(174734))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t265417 = p_106731; ({ const Value t265418[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit7_106734) ? TX(16590) : TX(16591))}; invoke(t265417, NM(152), SITE(174736), t265418, uint32_t(5)); }); });
(void)({ const Value t265419 = p_106731; ({ const Value t265420[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit7_106734) ? TX(4653) : TX(16592)), Value(0.0)}; invoke(t265419, NM(152), SITE(174737), t265420, uint32_t(6)); }); });
(void)({ const Value t265421 = listed({listed({TX(4116), Value(0.16)}), listed({TX(3899), Value(0.36)}), listed({TX(3874), Value(0.56)}), listed({TX(4323), Value(0.78)}), listed({TX(16508), Value(1.0)})}); ({ const Value t265422[] = {Value(function(w19694, "", 2, {s2_106732, p_106731, Value(j_106735)}, 2))}; invoke(t265421, NM(21), SITE(174738), t265422, uint32_t(1)); }); });
(void)({ const Value t265423 = p_106731; ({ const Value t265424[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit7_106734) ? TX(16593) : TX(16594)), Value(0.0)}; invoke(t265423, NM(152), SITE(174739), t265424, uint32_t(6)); }); });
(void)({ const Value t265425 = p_106731; ({ const Value t265426[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit7_106734) ? TX(16508) : TX(16595)), Value(0.0)}; invoke(t265425, NM(137), SITE(174740), t265426, uint32_t(5)); }); });
(void)({ const Value t265427 = p_106731; ({ const Value t265428[] = {glue({TX(16596), Value(0.3), TX(16597), Value((0.18 + (truthy(get(s2_106732, NM(2294), SITE(174741))) ? 0.1 : 0.0))), TX(16598)}), TX(16599), Value(0.0)}; invoke(t265427, NM(232), SITE(174742), t265428, uint32_t(3)); }); });
(void)({ const Value t265429 = p_106731; ({ const Value t265430[] = {TX(16600), TX(16599), Value(0.0)}; invoke(t265429, NM(232), SITE(174743), t265430, uint32_t(3)); }); });
if (truthy(get(s2_106732, NM(2294), SITE(174744)))) {
{
(void)({ const Value t265431 = p_106731; ({ const Value t265432[] = {TX(16601), TX(4314), G.INK12_5354, Value(0.01)}; invoke(t265431, NM(232), SITE(174745), t265432, uint32_t(4)); }); });
(void)({ const Value t265433 = p_106731; ({ const Value t265434[] = {Value(0.36), Value(0.38), Value(0.1), TX(4184), G.INK12_5354, Value(0.01)}; invoke(t265433, NM(137), SITE(174746), t265434, uint32_t(6)); }); });
(void)({ const Value t265435 = p_106731; ({ const Value t265436[] = {TX(16602), TX(6201), Value(0.0)}; invoke(t265435, NM(232), SITE(174747), t265436, uint32_t(3)); }); });
}
}
(void)({ const Value t265437 = p_106731; ({ const Value t265438[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4159), Value(0.0)}; invoke(t265437, NM(152), SITE(174748), t265438, uint32_t(6)); }); });
(void)({ const Value t265439 = p_106731; ({ const Value t265440[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4510), Value(0.05)}; invoke(t265439, NM(198), SITE(174749), t265440, uint32_t(3)); }); });
return undefined;
}
// cold2 165042
Value w19733(const Call& c) { Globals& G = *now_; (void)c;     Value p_106846 = c[0]; Value t_106847 = c[1]; Value t265722 = c[2]; if (t265722.undef()) t265722 = Value(object()); Value s2_106848 = t265722; 
(void)({ const Value t265723 = p_106846; ({ const Value t265724[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t265723, NM(330), SITE(175002), t265724, uint32_t(3)); }); });
(void)({ const Value t265725 = p_106846; ({ const Value t265726[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t265727 = p_106846; ({ const Value t265728[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16639)}), listed({Value(0.35), TX(16640)}), listed({Value(1.0), TX(16641)})}; invoke(t265727, NM(251), SITE(175003), t265728, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t265725, NM(152), SITE(175004), t265726, uint32_t(7)); }); });
(void)({ const Value t265729 = p_106846; ({ const Value t265730[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_5375, Value(0.01)}; invoke(t265729, NM(198), SITE(175005), t265730, uint32_t(3)); }); });
for (Walk t265731(listed({Value(0.62), Value(0.92)})); t265731.next();) { Value y_106849 = t265731.now();
(void)({ const Value t265732 = p_106846; ({ const Value t265733[] = {Value(0.05), y_106849, Value(0.025), Value(0.16), TX(4271), Value(1.0), Value(0.01)}; invoke(t265732, NM(152), SITE(175006), t265733, uint32_t(7)); }); });
}
if (truthy(get(s2_106848, NM(388), SITE(175007)))) {
{
(void)({ const Value t265734 = p_106846; ({ const Value t265735[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16642), Value(1.0), Value(0.01)}; invoke(t265734, NM(152), SITE(175008), t265735, uint32_t(7)); }); });
(void)({ const Value t265736 = p_106846; ({ const Value t265737[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t265736, NM(329), SITE(175009), t265737, uint32_t(5)); }); });
for (Walk t265738(listed({Value(0.3), Value(0.55)})); t265738.next();) { Value y_106850 = t265738.now();
(void)({ const Value t265739 = p_106846; ({ const Value t265740[] = {listed({listed({Value(0.04), y_106850}), listed({Value(0.51), y_106850})}), TX(4087), Value(0.008)}; invoke(t265739, NM(198), SITE(175010), t265740, uint32_t(3)); }); });
}
(void)({ const Value t265741 = p_106846; ({ const Value t265742[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3866)}; invoke(t265741, NM(152), SITE(175011), t265742, uint32_t(5)); }); });
(void)({ const Value t265743 = p_106846; ({ const Value t265744[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16643)}; invoke(t265743, NM(152), SITE(175012), t265744, uint32_t(5)); }); });
(void)({ const Value t265745 = p_106846; ({ const Value t265746[] = {Value(0.36), Value(0.55), Value(function(w19734, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t265745, NM(447), SITE(175013), t265746, uint32_t(5)); }); });
(void)({ const Value t265747 = p_106846; ({ const Value t265748[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4219)}; invoke(t265747, NM(152), SITE(175014), t265748, uint32_t(5)); }); });
(void)({ const Value t265749 = p_106846; ({ const Value t265750[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16644), Value(1.0), Value(0.01)}; invoke(t265749, NM(152), SITE(175015), t265750, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t265751 = p_106846; ({ const Value t265752[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4371), TX(3811), Value(0.0), Value(0.004)}; invoke(t265751, NM(152), SITE(175016), t265752, uint32_t(8)); }); });
(void)({ const Value t265753 = listed({TX(16645), TX(16646), TX(16647), TX(16648)}); ({ const Value t265754[] = {Value(function(w19735, "", 2, {p_106846}, 2))}; invoke(t265753, NM(21), SITE(175017), t265754, uint32_t(1)); }); });
(void)({ const Value t265755 = p_106846; ({ const Value t265756[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4286), Value(0.005)}; invoke(t265755, NM(198), SITE(175018), t265756, uint32_t(3)); }); });
(void)({ const Value t265757 = p_106846; ({ const Value t265758[] = {Value(0.27), Value(0.775), Value(0.014), TX(3939)}; invoke(t265757, NM(137), SITE(175019), t265758, uint32_t(4)); }); });
(void)({ const Value t265759 = listed({listed({TX(1786), Value(0.36), Value(1.12), TX(1673)}), listed({TX(3939), Value(0.3), Value(1.06), TX(5189)}), listed({TX(4277), Value(0.42), Value(1.02), TX(1450)})}); ({ const Value t265760[] = {Value(function(w19736, "", 1, {p_106846}, 2))}; invoke(t265759, NM(21), SITE(175020), t265760, uint32_t(1)); }); });
(void)({ const Value t265761 = p_106846; ({ const Value t265762[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16649), TX(4219), Value(0.0), Value(0.012)}; invoke(t265761, NM(152), SITE(175021), t265762, uint32_t(8)); }); });
(void)({ const Value t265763 = p_106846; ({ const Value t265764[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(922), {Value(1.0)})}; invoke(t265763, NM(957), SITE(175022), t265764, uint32_t(5)); }); });
(void)({ const Value t265765 = p_106846; ({ const Value t265766[] = {Value(0.18), Value(0.335), Value(0.012), TX(16650)}; invoke(t265765, NM(137), SITE(175023), t265766, uint32_t(4)); }); });
return undefined;
}
// trestle 165069
Value w19737(const Call& c) { (void)c;     Value p_106858 = c[0]; 
(void)({ const Value t265773 = p_106858; ({ const Value t265774[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t265773, NM(330), SITE(175026), t265774, uint32_t(3)); }); });
for (Walk t265775(listed({Value(0.16), Value(1.2)})); t265775.next();) { Value a2_106859 = t265775.now();
{
(void)({ const Value t265776 = p_106858; ({ const Value t265777[] = {listed({listed({Value((num(a2_106859) - 0.1)), Value(0.0)}), listed({a2_106859, Value(0.74)})}), TX(4096), Value(0.04)}; invoke(t265776, NM(198), SITE(175027), t265777, uint32_t(3)); }); });
(void)({ const Value t265778 = p_106858; ({ const Value t265779[] = {listed({listed({add(a2_106859, Value(0.14)), Value(0.0)}), listed({add(a2_106859, Value(0.04)), Value(0.74)})}), TX(4096), Value(0.04)}; invoke(t265778, NM(198), SITE(175028), t265779, uint32_t(3)); }); });
(void)({ const Value t265780 = p_106858; ({ const Value t265781[] = {listed({listed({Value((num(a2_106859) - 0.06)), Value(0.3)}), listed({add(a2_106859, Value(0.1)), Value(0.3)})}), TX(4031), Value(0.03)}; invoke(t265780, NM(198), SITE(175029), t265781, uint32_t(3)); }); });
}
}
(void)({ const Value t265782 = p_106858; ({ const Value t265783[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t265784 = p_106858; ({ const Value t265785[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16651)}), listed({Value(1.0), TX(16652)})}; invoke(t265784, NM(251), SITE(175030), t265785, uint32_t(6)); }); })}; invoke(t265782, NM(152), SITE(175031), t265783, uint32_t(5)); }); });
(void)({ const Value t265786 = p_106858; ({ const Value t265787[] = {Value(1.3), Value(0.77), Value(0.02), TX(3895)}; invoke(t265786, NM(137), SITE(175032), t265787, uint32_t(4)); }); });
(void)({ const Value t265788 = p_106858; ({ const Value t265789[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16653), Value(0.0)}; invoke(t265788, NM(152), SITE(175033), t265789, uint32_t(6)); }); });
(void)({ const Value t265790 = listed({listed({Value(0.44), TX(4111), TX(16654)}), listed({Value(0.66), TX(16655), TX(16656)}), listed({Value(0.88), TX(4215), TX(16657)})}); ({ const Value t265791[] = {Value(function(w19738, "", 2, {p_106858}, 2))}; invoke(t265790, NM(21), SITE(175034), t265791, uint32_t(1)); }); });
return undefined;
}
// function 165584
Value w19774(const Call& c) { (void)c;     Value c2_106964 = c[0]; 
return ({ const Value t266114 = c2_106964; ({ const Value t266115[] = {TX(4226), Value(function(w19775, "", 1, {c2_106964}, 2))}; invoke(t266114, NM(2272), SITE(175221), t266115, uint32_t(2)); }); });
}
// hired 165758
Value w19805(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107027 = c[0]; Value H6_107028 = c[1]; 
return (truthy(({ const Value t266282[] = {H6_107028, TX(2197)}; call(G.has8_5389, undefined, t266282, uint32_t(2)); })) ? a2_107027 : ({ Obj* t266281 = object(2); copyInto(t266281, a2_107027); t266281->put(NM(53), Value(function(w19806, "at", 1, {a2_107027}, 2))); Value{t266281}; }));
}
// function 165897
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_107135 = c.fn->held_()[0];  Value c2_107137 = c[0]; 
return (truthy(get(get(c2_107137, NM(663), SITE(175628)), NM(951), SITE(175629))) ? ({ const Value t266637 = get(G.STORIES2_5417, NM(1799), SITE(175627)); const Value t266638 = element(t266637, Value(1.0)); ({ const Value t266639[] = {c2_107137}; call(t266638, t266637, t266639, uint32_t(1)); }); }) : ({ const Value t266640[] = {c2_107137}; call(f3_107135, undefined, t266640, uint32_t(1)); }));
}
// extras 165923
Value w19864(const Call& c) { (void)c;      
return undefined;
}
// function 167615
Value w20011(const Call& c) { Globals& G = *now_; (void)c;     const Value t267675 = listOf(c[0]); Value t_107590 = element(t267675, 0.0); Value q2_107591 = tail(t267675, 1); 
return ({ Arr* t267676 = array(2); t267676->push(Value(Jmax(0.6, (num(t_107590) - G.HALF8_5498)))); spread(t267676, q2_107591); Value{t267676}; });
}
// function 168072
Value w20066(const Call& c) { (void)c;     Value c2_107717 = c[0]; 
return get(get(c2_107717, NM(441), SITE(176436)), NM(957), SITE(176437));
}
// function 168289
Value w20130(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107912 = c[0]; 
const Value t268436 = c2_107912; needObject(t268436); Value P15_107913 = get(t268436, NM(663), SITE(176848)); double x_107914 = (num(get(get(get(P15_107913, NM(53), SITE(176849)), NM(662), SITE(176850)), NM(7), SITE(176851))) - 0.22); Value k_107915 = ({ const Value t268437[] = {TX(1000), Value((num(get(P15_107913, NM(12), SITE(176852))) - 0.5)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t268437, uint32_t(3)); }); Value h4_107916 = ({ const Value t268438[] = {TX(2931), get(P15_107913, NM(465), SITE(176853))}; construct(G.Way2_5266, t268438, uint32_t(2)); });
(void)({ const Value t268441 = ({ const Value t268439 = k_107915; ({ const Value t268440[] = {Value(x_107914), Value(1.1)}; invoke(t268439, NM(945), SITE(176854), t268440, uint32_t(2)); }); }); ({ const Value t268442[] = {Value(1.0)}; invoke(t268441, NM(674), SITE(176855), t268442, uint32_t(1)); }); });
Value t0_107917 = get(k_107915, NM(147), SITE(176856));
(void)({ const Value t268449 = ({ const Value t268447 = ({ const Value t268445 = ({ const Value t268443 = k_107915; ({ const Value t268444[] = {TX(4125), Value(4.6), made(SHAPE(118), {TX(3975)})}; invoke(t268443, NM(949), SITE(176857), t268444, uint32_t(3)); }); }); ({ const Value t268446[] = {TX(861), Value(2.6)}; invoke(t268445, NM(949), SITE(176858), t268446, uint32_t(2)); }); }); ({ const Value t268448[] = {Value((num(get(P15_107913, NM(12), SITE(176859))) - 0.5)), Value(1.2)}; invoke(t268447, NM(945), SITE(176860), t268448, uint32_t(2)); }); }); ({ const Value t268450[] = {Value(1.0)}; invoke(t268449, NM(75), SITE(176861), t268450, uint32_t(1)); }); });
return made(SHAPE(2640), {get(k_107915, NM(147), SITE(176862)), listed({listed({Value(((((x_107914 - num(get(P15_107913, NM(12), SITE(176863)))) + 0.5) / 1.1) + 4.8)), TX(1000), TX(16912)})}), ({ const Value t268454 = ({ const Value t268452 = ({ const Value t268451[] = {add(t0_107917, Value(0.1)), add(t0_107917, Value(4.5))}; call(G.backs2_5261, undefined, t268451, uint32_t(2)); }); ({ const Value t268453[] = {Value(function(w20131, "", 2, {}, 2))}; invoke(t268452, NM(52), SITE(176864), t268453, uint32_t(1)); }); }); ({ const Value t268455[] = {Value(function(w20132, "", 1, {}, 2))}; invoke(t268454, NM(16), SITE(176865), t268455, uint32_t(1)); }); }), Value(function(w20133, "at", 1, {k_107915, Value(x_107914), t0_107917}, 2))});
}
// at 168294
Value w20133(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107915 = c.fn->held_()[0]; const double x_107914 = num(c.fn->held_()[1]); const Value t0_107917 = c.fn->held_()[2];  Value t_107921 = c[0]; 
Value m3_107922 = ({ const Value t268456 = k_107915; ({ const Value t268457[] = {t_107921}; invoke(t268456, NM(53), SITE(176866), t268457, uint32_t(1)); }); });
if (equal(({ Value t268459; t268459 = ({ const Value t268460 = m3_107922; if (t268460.none()) goto L268458; get(t268460, NM(138), SITE(176867)); }); L268458: t268459; }), TX(4125))) {
(void)f5623(m3_107922, Value((x_107914 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t268462 = ((num(t_107921) - num(t0_107917)) - 0.1); (t268462 / (num(G.TAU78_5509) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t268461[] = {t_107921, add(t0_107917, Value(0.1))}; call(G.swing2_5260, undefined, t268461, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1070), {listed({m3_107922})});
}
// function 168307
Value w20140(const Call& c) { (void)c;      
return Value(1.0);
}
// takes 168733
Value w20186(const Call& c) { Globals& G = *now_; (void)c;     Value I2_108031 = c[0]; Value k_108032 = c[1]; 
return (truthy(element(G.NAMES12_5543, k_108032)) ? ({ const Value t268778 = element(G.NAMES12_5543, k_108032); ({ const Value t268779[] = {Value(function(w20187, "", 1, {I2_108031}, 2))}; invoke(t268778, NM(52), SITE(177155), t268779, uint32_t(1)); }); }) : ({ const Value t268782 = ({ const Value t268780 = global(NM(50), SITE(177156)); ({ const Value t268781[] = {I2_108031}; invoke(t268780, NM(458), SITE(177157), t268781, uint32_t(1)); }); }); ({ const Value t268783[] = {Value(function(w20188, "", 1, {k_108032}, 2))}; invoke(t268782, NM(52), SITE(177158), t268783, uint32_t(1)); }); }));
}
// function 169141
Value w20242(const Call& c) { (void)c;     Value l_108196 = c[0]; 
return element(l_108196, 2.0);
}
// idler 169592
Value w20317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108428 = c[0]; 
Value m3_108429 = ({ Value t270325 = get(self, NM(435), SITE(178693)); double t270326 = Jmax(0.0, ({ Value t270324 = get(self, NM(147), SITE(178694)); (num(t270324) - num(get(self, NM(3665), SITE(178695)))); })); f6169(t270325, t270326, get(self, NM(463), SITE(178696)), s2_108428); }); double j_108430 = (({ Value t270328 = get(s2_108428, NM(2819), SITE(178699)); equal(t270328, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t270327 = get(self, NM(147), SITE(178697)); (num(t270327) - num(get(s2_108428, NM(2819), SITE(178698)))); }));
return (((j_108430 < 0.9) && equal(get(self, NM(435), SITE(178700)), TX(2929))) ? ({ Obj* t270329 = object(4); copyInto(t270329, m3_108429); t270329->put(NM(57), null); t270329->put(NM(138), TX(983)); t270329->put(NM(663), made(SHAPE(272), {Value((0.16 * std::sin((num(({ const Value t270330[] = {Value((j_108430 / 0.45))}; call(G.clamp44_5548, undefined, t270330, uint32_t(1)); })) * M_PI))))})); Value{t270329}; }) : m3_108429);
}
// function 170013
Value w20409(const Call& c) { (void)c;   const Value c2_108659 = c.fn->held_()[0]; const Value t_108660 = c.fn->held_()[1]; const Value kick_108661 = c.fn->held_()[2];  Value p_108663 = c[0]; 
return ({ const Value t270953 = p_108663; ({ const Value t270954[] = {Value((num(get(get(c2_108659, NM(663), SITE(179295)), NM(154), SITE(179296))) - 0.9)), Value(0.02), Value(function(w20410, "", 1, {t_108660, kick_108661}, 2))}; invoke(t270953, NM(447), SITE(179297), t270954, uint32_t(3)); }); });
}
// play 170166
Value w20436(const Call& c) { (void)c;   const Value d_108720 = c.fn->held_()[0];  Value c2_108721 = c[0]; 
return f6208(c2_108721, d_108720);
}
// cam 170829
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109032 = c[0]; 
return made(SHAPE(224), {Value((0.62 + (0.1 * std::sin((num(get(c2_109032, NM(550), SITE(179827))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t271746[] = {get(c2_109032, NM(147), SITE(179828)), Value(4.2), Value(9.0)}; call(G.st_5625, undefined, t271746, uint32_t(3)); })))))});
}
// rag 172178
Value f20688(double i_109780) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t273860[] = {Value(7.0), Value(i_109780)}; call(G.hash_228, undefined, t273860, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t273861[] = {Value(8.0), Value(i_109780)}; call(G.hash_228, undefined, t273861, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t273862[] = {Value(9.0), Value(i_109780)}; call(G.hash_228, undefined, t273862, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 173310
Value w20856(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110455 = c.fn->held_()[0];  Value p2_110467 = c[0]; 
return ({ const Value t275447 = p2_110467; ({ const Value t275448[] = {get(q2_110455, NM(135), SITE(182478)), Value(((-num(({ const Value t275449[] = {q2_110455}; call(G.mid4_5763, undefined, t275449, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(870), {Value(0.0), Value(1.0)})}; invoke(t275447, NM(957), SITE(182479), t275448, uint32_t(5)); }); });
}
// function 173322
Value w20857(const Call& c) { Globals& G = *now_; (void)c;   const double w_110458 = num(c.fn->held_()[0]); const Value k_110456 = c.fn->held_()[1];  Value p2_110468 = c[0]; 
double W9_110469 = (w_110458 / num(k_110456));
{ double i_110470 = 0.0;
for (; (i_110470 < 15.0); (i_110470 = (i_110470 + 1.0))) {
{
double a2_110471 = (0.3 + ((W9_110469 - 0.6) * num(({ const Value t275451[] = {Value(i_110470), Value(2.0)}; call(G.hash_228, undefined, t275451, uint32_t(2)); })))); double l_110472 = (0.25 + (0.7 * num(({ const Value t275452[] = {Value(i_110470), Value(3.0)}; call(G.hash_228, undefined, t275452, uint32_t(2)); }))));
(void)({ const Value t275453 = p2_110468; ({ const Value t275454[] = {listed({listed({Value(a2_110471), Value(0.05)}), listed({Value((a2_110471 + (0.16 * (num(({ const Value t275455[] = {Value(i_110470), Value(4.0)}; call(G.hash_228, undefined, t275455, uint32_t(2)); })) - 0.5)))), Value(l_110472)})}), (truthy(Jmod(i_110470, 2.0)) ? TX(17516) : TX(17517)), Value(0.025)}; invoke(t275453, NM(198), SITE(182480), t275454, uint32_t(3)); }); });
}
} }
(void)({ const Value t275456 = p2_110468; ({ const Value t275457[] = {Value(0.0), Value(0.02), Value(W9_110469), Value(0.02), TX(17518), Value(0.0)}; invoke(t275456, NM(152), SITE(182481), t275457, uint32_t(6)); }); });
return undefined;
}
// live 173650
Value w20905(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110587 = c.fn->held_()[0];  Value p_110591 = c[0]; Value t_110592 = c[1]; 
double h4_110593 = (num(({ const Value t275807[] = {get(q2_110587, NM(872), SITE(182623))}; call(G.long3_5762, undefined, t275807, uint32_t(1)); })) / 2.0); double a2_110594 = (3.3 + h4_110593); double l_110595 = ((a2_110594 - h4_110593) - 0.55); double r_110596 = ((a2_110594 + h4_110593) + 0.5); bool back5_110597 = (less(t_110592, Value(2.7), 1) && less(t_110592, Value(4.9), 0));

if (less(t_110592, Value(2.7), 0)) {
{
(void)({ const Value t275808[] = {p_110591, get(q2_110587, NM(872), SITE(182624)), Value(a2_110594)}; call(G.auto_5764, undefined, t275808, uint32_t(3)); });
(void)f20906(back5_110597, p_110591, t_110592, r_110596, l_110595);
}
} else {
if (back5_110597) {
{
(void)f20906(back5_110597, p_110591, t_110592, r_110596, l_110595);
(void)({ const Value t275809[] = {p_110591, get(q2_110587, NM(872), SITE(182625)), Value(a2_110594)}; call(G.auto_5764, undefined, t275809, uint32_t(3)); });
}
} else {
{
(void)({ const Value t275810[] = {p_110591, get(q2_110587, NM(872), SITE(182626)), Value(a2_110594)}; call(G.auto_5764, undefined, t275810, uint32_t(3)); });
Value u_110600 = ({ const Value t275811[] = {t_110592, Value(6.2), Value(7.0)}; call(G.st3_5707, undefined, t275811, uint32_t(3)); });
(void)({ const Value t275812[] = {p_110591, Value(l_110595), TX(4616), ({ Obj* t275813 = object(4); t275813->put(NM(147), t_110592); t275813->put(NM(139), Value(1.0)); t275813->put(NM(138), TX(807)); copyInto(t275813, (truthy(u_110600) ? made(SHAPE(925), {made(SHAPE(1440), {listed({Value((0.1 + (0.24 * num(u_110600)))), Value(((-0.42) + (0.24 * num(u_110600))))}), listed({Value((0.2 * num(u_110600))), Value(((-0.42) + (0.16 * num(u_110600))))}), Value((less(u_110600, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t275813}; })}; call(G.man2_5760, undefined, t275812, uint32_t(4)); });
if (less(u_110600, Value(0.3), 1)) {
(void)({ const Value t275814 = p_110591; ({ const Value t275815[] = {Value(((l_110595 + 0.1) + (0.24 * num(u_110600)))), Value(((1.42 - 0.42) + (0.24 * num(u_110600)))), Value(function(w20908, "", 1, {}, 2))}; invoke(t275814, NM(447), SITE(182627), t275815, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t275816[] = {p_110591, Value(Jmin(9.7, (r_110596 + 1.1))), TX(2925), made(SHAPE(2799), {add(t_110592, Value(3.0)), Value((-1.0)), TX(997)})}; call(G.man2_5760, undefined, t275816, uint32_t(4)); });
return undefined;
}
// live 173980
Value w20957(const Call& c) { (void)c;      
return Value(0.0);
}
// live 174015
Value w20963(const Call& c) { Globals& G = *now_; (void)c;     Value p_110752 = c[0]; Value t_110753 = c[1]; 
(void)({ const Value t276227 = p_110752; ({ const Value t276228[] = {Value(0.55), Value(0.02), Value(function(w20964, "", 1, {}, 2))}; invoke(t276227, NM(447), SITE(182796), t276228, uint32_t(3)); }); });
Value u_110754 = ({ const Value t276229[] = {t_110753, Value(3.9), Value(4.9)}; call(G.st3_5707, undefined, t276229, uint32_t(3)); }); double x_110755 = 3.35;
(void)({ const Value t276230 = p_110752; ({ const Value t276231[] = {Value(x_110755), Value(0.02), Value(function(w20965, "", 1, {u_110754}, 2))}; invoke(t276230, NM(447), SITE(182797), t276231, uint32_t(3)); }); });
(void)({ const Value t276232[] = {p_110752, t_110753, TX(17620), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_110753, Value(1.5), 0) ? made(SHAPE(1335), {Value((-1.0)), TX(997)}) : made(SHAPE(2814), {Value((-1.0)), made(SHAPE(1427), {listed({({ const Value t276233[] = {Value(0.3), Value(0.2), u_110754}; call(G.mix38_5752, undefined, t276233, uint32_t(3)); }), ({ Value t276235 = ({ const Value t276234[] = {Value((-0.5)), Value((-0.56)), u_110754}; call(G.mix38_5752, undefined, t276234, uint32_t(3)); }); add(t276235, Value((less(t_110753, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t276236[] = {Value(0.3), Value((-0.02)), u_110754}; call(G.mix38_5752, undefined, t276236, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_5761, undefined, t276232, uint32_t(5)); });
return undefined;
}
// function 174095
Value w20982(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110786 = c[0]; 
(void)({ const Value t276371 = p3_110786; ({ const Value t276372[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4521), G.INK21_5750, Value(0.02)}; invoke(t276371, NM(152), SITE(182840), t276372, uint32_t(7)); }); });
(void)({ const Value t276373 = p3_110786; ({ const Value t276374[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17640), G.INK21_5750}; invoke(t276373, NM(152), SITE(182841), t276374, uint32_t(6)); }); });
return undefined;
}
// eye3 174867
Value w21072(const Call& c) { Globals& G = *now_; (void)c;     Value p_111084 = c[0]; Value a2_111085 = c[1]; Value y_111086 = c[2]; Value t277087 = c[3]; if (t277087.undef()) t277087 = Value(object()); Value o_111087 = t277087; 
(void)({ const Value t277088 = p_111084; ({ const Value t277089[] = {Value((num(a2_111085) - 0.035)), y_111086, Value(0.07), Value(0.5), TX(1687)}; invoke(t277088, NM(152), SITE(183207), t277089, uint32_t(5)); }); });
(void)({ const Value t277090 = p_111084; ({ const Value t277091[] = {Value((num(a2_111085) - 0.13)), add(y_111086, Value(0.5)), Value(0.26), Value(0.17), TX(4521), G.INK22_5805, Value(0.02)}; invoke(t277090, NM(152), SITE(183208), t277091, uint32_t(7)); }); });
(void)({ const Value t277092 = p_111084; ({ const Value t277093[] = {add(a2_111085, Value(0.06)), add(y_111086, Value(0.585)), Value(0.045), TX(1572)}; invoke(t277092, NM(137), SITE(183209), t277093, uint32_t(4)); }); });
(void)({ const Value t277094 = p_111084; ({ const Value t277095[] = {add(a2_111085, Value(0.06)), add(y_111086, Value(0.585)), Value(0.022), (equal(get(o_111087, NM(126), SITE(183210)), Value(0.0)) ? TX(17760) : TX(5789)), Value(0.0)}; invoke(t277094, NM(137), SITE(183211), t277095, uint32_t(5)); }); });
return undefined;
}
// function 176013
Value w21274(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111629 = c[0]; 
(void)({ const Value t278743 = p2_111629; ({ const Value t278744[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18040), G.INK22_5805, Value(0.02)}; invoke(t278743, NM(152), SITE(183949), t278744, uint32_t(7)); }); });
(void)({ const Value t278745 = p2_111629; ({ const Value t278746[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18040), G.INK22_5805, Value(0.006)}; invoke(t278745, NM(152), SITE(183950), t278746, uint32_t(7)); }); });
return undefined;
}
// tapehands 176225
Value w21311(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111751 = c[0]; 
return ({ const Value t278964[] = {Value(0.86), Value(0.0), Value(function(w21312, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3980), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18008), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w21313, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t278964, uint32_t(4)); });
}
// pic 176980
Value w21471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_112249 = c[0]; Value t280171 = c[1]; if (t280171.undef()) t280171 = TX(2); Value here3_112250 = t280171; 
(void)({ const Value t280172 = name_112249; set(self, NM(64), t280172, SITE(184641)); t280172; });
(void)({ const Value t280173 = Value(object()); set(self, NM(475), t280173, SITE(184642)); t280173; });
(void)({ const Value t280177 = ({ const Value t280174[] = {({ const Value t280175 = here3_112250; ({ const Value t280176[] = {TX(220)}; invoke(t280175, NM(20), SITE(184643), t280176, uint32_t(1)); }); })}; construct(global(NM(472), SITE(184644)), t280174, uint32_t(1)); }); set(self, NM(145), t280177, SITE(184645)); t280177; });
(void)({ const Value t280178 = Value(object()); set(self, NM(4106), t280178, SITE(184646)); t280178; });
for (Walk t280179(get(self, NM(145), SITE(184647))); t280179.next();) { Value q2_112251 = t280179.now();
if (({ Value t280181 = ({ const Value t280180[] = {q2_112251}; call(G.LOOK7_5812, undefined, t280180, uint32_t(1)); }); !equal(t280181, get(G.LOOKS5_5512, NM(937), SITE(184648))); })) {
(void)({ Value t280183; t280183 = ({ const Value t280184 = get(self, NM(1065), SITE(184649)); if (t280184.none()) goto L280182; ({ const Value t280185[] = {q2_112251}; invoke(t280184, NM(247), SITE(184650), t280185, uint32_t(1)); }); }); L280182: t280183; });
}
}
(void)({ const Value t280186 = null; set(self, NM(936), t280186, SITE(184651)); t280186; });
(void)({ const Value t280187 = ({ 0.0; undefined; }); set(self, NM(2166), t280187, SITE(184652)); t280187; });
(void)({ const Value t280191 = ({ const Value t280189 = ({ const Value t280188 = element(G.PLACES8_5851, name_112249); truthy(t280188) ? t280188 : get(G.PLACES8_5851, NM(4110), SITE(184653)); }); ({ const Value t280190[] = {made(SHAPE(2921), {get(self, NM(317), SITE(184654)), get(self, NM(946), SITE(184655))})}; call(t280189, undefined, t280190, uint32_t(1)); }); }); set(self, NM(442), t280191, SITE(184656)); t280191; });
(void)({ const double t280193 = (truthy(({ const Value t280192 = get(self, NM(1720), SITE(184657)); truthy(t280192) ? t280192 : get(self, NM(541), SITE(184658)); })) ? 30.0 : 0.0); set(self, NM(147), Value(t280193), SITE(184659)); t280193; });
(void)({ const double t280194 = 0.0; set(self, NM(1925), Value(t280194), SITE(184660)); t280194; });
(void)({ const double t280195 = 0.0; set(self, NM(3698), Value(t280195), SITE(184661)); t280195; });
(void)({ const Value t280200 = made(SHAPE(2920), {Value(0.0), ({ const Value t280198 = ({ const Value t280197 = ({ const Value t280196 = get(get(self, NM(442), SITE(184662)), NM(2179), SITE(184663)); truthy(t280196) ? t280196 : Value(array()); }); invoke(t280197, NM(226), SITE(184664), nullptr, uint32_t(0)); }); ({ const Value t280199[] = {Value(function(w21472, "", 2, {}, 2))}; invoke(t280198, NM(67), SITE(184665), t280199, uint32_t(1)); }); })}); set(self, NM(663), t280200, SITE(184666)); t280200; });
(void)({ const Value t280205 = ({ Arr* t280201 = array(1); spread(t280201, ({ const Value t280202[] = {({ const Value t280203 = get(get(self, NM(663), SITE(184667)), NM(2179), SITE(184668)); ({ const Value t280204[] = {Value(function(w21473, "", 1, {}, 2))}; invoke(t280203, NM(16), SITE(184669), t280204, uint32_t(1)); }); })}; construct(global(NM(472), SITE(184670)), t280202, uint32_t(1)); })); Value{t280201}; }); set(self, NM(1960), t280205, SITE(184671)); t280205; });
(void)({ const Value t280206 = null; set(self, NM(113), t280206, SITE(184672)); t280206; });
(void)({ const bool t280207 = true; set(self, NM(1299), Value(t280207), SITE(184673)); t280207; });
return undefined;
}
// box10 177979
Value w21671(const Call& c) { (void)c;   const Value on13_112676 = c.fn->held_()[0];  Value x_112680 = c[0]; const Value t281943 = listOf(c[1]); Value y_112681 = element(t281943, 0.0); Value hh_112682 = element(t281943, 1.0); Value id_112683 = c[2]; Value t_112684 = c[3]; 
return glue({TX(4917), x_112680, TX(4918), y_112681, TX(18500), hh_112682, TX(18501), (truthy(({ const Value t281951 = on13_112676; ({ const Value t281952[] = {id_112683}; invoke(t281951, NM(292), SITE(186518), t281952, uint32_t(1)); }); })) ? TX(2461) : (truthy(({ const Value t281950 = ({ const Value t281946 = ({ const Value t281944 = on13_112676; ({ const Value t281945[] = {TX(2535)}; invoke(t281944, NM(292), SITE(186516), t281945, uint32_t(1)); }); }); !truthy(t281946) ? t281946 : Value(equal(id_112683, TX(613))); }); truthy(t281950) ? t281950 : ({ const Value t281949 = ({ const Value t281947 = on13_112676; ({ const Value t281948[] = {TX(5812)}; invoke(t281947, NM(292), SITE(186517), t281948, uint32_t(1)); }); }); !truthy(t281949) ? t281949 : Value(equal(id_112683, TX(2430))); }); })) ? TX(3279) : TX(2))), TX(4921), (truthy(t_112684) ? glue({TX(18502), add(x_112680, Value(15.0)), TX(4918), add(add(y_112681, Value((num(hh_112682) / 2.0))), Value(3.0)), TX(4881), (truthy(({ const Value t281953 = on13_112676; ({ const Value t281954[] = {id_112683}; invoke(t281953, NM(292), SITE(186519), t281954, uint32_t(1)); }); })) ? TX(2461) : TX(2)), TX(4839), t_112684, TX(18503)}) : TX(2))});
}
// function 178409
Value w21767(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282557 = G.fresh3_5940; invoke(t282557, NM(535), SITE(187143), nullptr, uint32_t(0)); });
}
// function 179019
Value w21811(const Call& c) { (void)c;   Box* id_112921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_112920 = c.fn->held_()[1]; Box* gone2_112923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_112922 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_112916 = c.fn->held_()[4]; const Value out10_112919 = c.fn->held_()[5];  Value e_112927 = c[0]; 
if ((({ Value t282975 = get(e_112927, NM(2414), SITE(187500)); !equal(t282975, id_112921->v); }) || !truthy(call(can5_112920, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_112928 = (truthy(gone2_112923->v) ? 4.0 : 18.0); bool off3_112930 = (((({ double t282977 = ({ Value t282976 = get(r_112922->v, NM(12), SITE(187501)); (num(t282976) - num(get(e_112927, NM(2408), SITE(187502)))); }); f21812(t282977, get(r_112922->v, NM(12), SITE(187503)), m3_112928); }) || ({ double t282980 = ({ Value t282978 = get(e_112927, NM(2408), SITE(187504)); (num(t282978) - num(get(r_112922->v, NM(315), SITE(187505)))); }); f21812(t282980, Value(({ Value t282979 = global(NM(9), SITE(187506)); (num(t282979) - num(get(r_112922->v, NM(315), SITE(187507)))); })), m3_112928); })) || ({ double t282982 = ({ Value t282981 = get(r_112922->v, NM(13), SITE(187508)); (num(t282981) - num(get(e_112927, NM(2409), SITE(187509)))); }); f21812(t282982, get(r_112922->v, NM(13), SITE(187510)), m3_112928); })) || ({ double t282985 = ({ Value t282983 = get(e_112927, NM(2409), SITE(187511)); (num(t282983) - num(get(r_112922->v, NM(1933), SITE(187512)))); }); f21812(t282985, Value(({ Value t282984 = global(NM(10), SITE(187513)); (num(t282984) - num(get(r_112922->v, NM(1933), SITE(187514)))); })), m3_112928); }));
if (!equal(Value(off3_112930), gone2_112923->v)) {
(void)f21809(off3_112930, gone2_112923, el2_112916, out10_112919);
}
return undefined;
}
// stays 179058
Value w21817(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_112939 = G.maybe_5986;
if (!truthy(m3_112939)) {
return undefined;
}
(void)(G.maybe_5986 = null);
(void)(G.late2_5987 = null);
(void)({ const Value t283001[] = {get(m3_112939, NM(147), SITE(187529))}; call(global(NM(1240), SITE(187528)), undefined, t283001, uint32_t(1)); });
(void)({ const Value t283002 = G.eaten_5985; ({ const Value t283003[] = {get(get(m3_112939, NM(231), SITE(187530)), NM(2414), SITE(187531))}; invoke(t283002, NM(247), SITE(187532), t283003, uint32_t(1)); }); });
(void)({ const Value t283004 = get(get(m3_112939, NM(121), SITE(187533)), NM(18), SITE(187534)); ({ const Value t283005[] = {TX(3003)}; invoke(t283004, NM(2431), SITE(187535), t283005, uint32_t(1)); }); });
(void)({ const Value t283006[] = {get(m3_112939, NM(522), SITE(187536)), get(m3_112939, NM(231), SITE(187537))}; call(G.handTo_5983, undefined, t283006, uint32_t(2)); });
return undefined;
}
// pull 179303
Value w21844(const Call& c) { Globals& G = *now_; (void)c;     Value v_112968 = c[0]; 
(void)(G.drawn_6032 = v_112968);
if ((less(v_112968, Value(0.3), 1) && !G.pulled_6015)) {
{
(void)(G.pulled_6015 = true);
(void)(G.handAt_6011 = ({ const Value t283191 = global(NM(1058), SITE(187757)); invoke(t283191, NM(966), SITE(187758), nullptr, uint32_t(0)); }));
(void)(G.wasSet_6016 = G.handOn_6010);
}
} else {
if ((less(v_112968, Value(0.3), 2) && G.pulled_6015)) {
{
(void)(G.pulled_6015 = false);
if ((G.handSelf_6013 && !truthy(G.wasSet_6016))) {
return undefined;
}
(void)(G.handSelf_6013 = false);
}
}
}
if (truthy(({ const bool t283192 = G.handSelf_6013; !t283192 ? Value(t283192) : G.handOn_6010; }))) {
return undefined;
}
(void)(G.handOn_6010 = Value(less(v_112968, Value(0.0), 1)));
(void)({ const Value t283193 = G.host3_5902; ({ const Value t283194[] = {TX(2777), made(SHAPE(1094), {Value(70.0), v_112968})}; invoke(t283193, NM(2374), SITE(187759), t283194, uint32_t(2)); }); });
return undefined;
}
// function 179461
Value w21873(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t283324 = call(G.live2_6008, undefined, nullptr, uint32_t(0)); !truthy(t283324) ? t283324 : Value(!truthy(call(G.burnable_6062, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t283322 = G.host3_5902; ({ const Value t283323[] = {TX(3080)}; invoke(t283322, NM(2374), SITE(187861), t283323, uint32_t(1)); }); }) : call(G.aDown_6059, undefined, nullptr, uint32_t(0)));
}
// function 179979
Value w22009(const Call& c) { (void)c;   const Value base10_113146 = c.fn->held_()[0];  const Value t284018 = listOf(c[0]); Value a2_113147 = element(t284018, 0.0); Value q2_113148 = element(t284018, 1.0); 
return Value(!equal(q2_113148, element(base10_113146, a2_113147)));
}
// shift 180506
Value w22093(const Call& c) { Globals& G = *now_; (void)c;     Value v_113217 = c[0]; 
(void)({ const Value t284450 = v_113217; set(G.S36_5921, NM(2422), t284450, SITE(188946)); t284450; });
(void)({ const Value t284451 = G.store4_4662; ({ const Value t284452[] = {TX(4870), v_113217}; invoke(t284451, NM(194), SITE(188947), t284452, uint32_t(2)); }); });
(void)f6325();
(void)f6364();
return undefined;
}
// function 180688
Value w22166(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t284645 = !equal(get(G.S36_5921, NM(1047), SITE(189079)), TX(38)); !t284645 ? Value(t284645) : call(G.togDemo_6107, undefined, nullptr, uint32_t(0)); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f56, "townfolk.js:67 leg3"},
{(const void*)w135, "germanykit.js:11 box"},
{(const void*)f167, "form.js:11 line"},
{(const void*)f188, "waterface.js:40 skyAt2"},
{(const void*)f222, "germanydom.js:22 cathedral"},
{(const void*)w279, "germanyland.js:82 function"},
{(const void*)f320, "road.js:71 level_"},
{(const void*)f363, "road.js:156 cut3"},
{(const void*)w365, "road.js:159 function"},
{(const void*)w366, "road.js:159 function"},
{(const void*)w652, "figure.js:213 harp"},
{(const void*)w660, "figure.js:215 pan"},
{(const void*)f785, "stationroom.js:10 layout"},
{(const void*)w878, "roadstop.js:73 function"},
{(const void*)w900, "restplace.js:41 function"},
{(const void*)w1012, "stationlocal.js:93 function"},
{(const void*)g1022, "stationlocal.js:99 function"}, {(const void*)w1022, "stationlocal.js:99 function"},
{(const void*)w1044, "stationlocal.js:115 function"},
{(const void*)w1187, "stationwild.js:31 function"},
{(const void*)g1250, "stationwild.js:57 function"}, {(const void*)w1250, "stationwild.js:57 function"},
{(const void*)g1251, "stationwild.js:57 function"}, {(const void*)w1251, "stationwild.js:57 function"},
{(const void*)w1276, "stationwild.js:64 function"},
{(const void*)w1337, "stationrest.js:63 function"},
{(const void*)w1448, "stationmoon.js:17 function"},
{(const void*)w1597, "bodylight.js:34 function"},
{(const void*)w1624, "carart.js:1184 function"},
{(const void*)f1704, "carart.js:1384 sweep"},
{(const void*)w1762, "cloudpaint.js:190 f3"},
{(const void*)f1840, "outside.js:15 drawOut"},
{(const void*)f2051, "roadview.js:276 ocean"},
{(const void*)f2056, "roadview.js:360 H6"},
{(const void*)f2090, "roadview.js:401 sideStreets"},
{(const void*)f2097, "roadview.js:413 base_"},
{(const void*)f2100, "roadview.js:418 headland"},
{(const void*)f2101, "roadview.js:420 face6"},
{(const void*)f2233, "roadview.js:676 track3"},
{(const void*)f2242, "roadview.js:684 high4"},
{(const void*)f2255, "roadview.js:696 base10"},
{(const void*)f2264, "roadview.js:722 laneTxt"}, {(const void*)w2264, "roadview.js:722 laneTxt"},
{(const void*)f2304, "roadview.js:809 span7"},
{(const void*)f2322, "roadview.js:194 fan3"},
{(const void*)f2323, "roadview.js:197 part2"},
{(const void*)w2416, "roadview.js:658 tracks"},
{(const void*)f2506, "nevadaview.js:77 rough"},
{(const void*)w2517, "nevadaview.js:111 function"},
{(const void*)f2527, "nevadaview.js:125 at15"},
{(const void*)f2692, "nevadacity.js:160 g"},
{(const void*)f2724, "africalittles.js:106 Q5"}, {(const void*)w2724, "africalittles.js:106 Q5"},
{(const void*)w2742, "africaview.js:100 hut5"},
{(const void*)w2833, "asiaview.js:127 function"},
{(const void*)f2846, "asiaview.js:145 seen2"},
{(const void*)f2870, "asiaview.js:199 stilt"},
{(const void*)f2992, "floridaview.js:65 shoals"},
{(const void*)f3010, "floridaview.js:107 r"},
{(const void*)w3097, "floridacity.js:38 function"},
{(const void*)f3312, "mooncity.js:223 overDome"},
{(const void*)f3361, "moonsky.js:68 h4"},
{(const void*)w3364, "moonsky.js:80 function"},
{(const void*)f3456, "dreamview.js:97 dishOn"},
{(const void*)f3503, "japankit.js:169 woods3"},
{(const void*)w3669, "japantowns.js:40 function"},
{(const void*)f3985, "roofs.js:135 a2"},
{(const void*)f4027, "portal.js:54 lerp"},
{(const void*)f4140, "mend.js:15 put7"},
{(const void*)f4158, "mend.js:25 t"},
{(const void*)f4180, "stakes.js:11 P15"},
{(const void*)w4295, "form3.js:122 function"},
{(const void*)w4300, "form3.js:122 function"},
{(const void*)f4445, "meet.js:8 level2"},
{(const void*)f4458, "meet.js:16 arena"}, {(const void*)w4458, "meet.js:16 arena"},
{(const void*)w4566, "cliffs.js:7 function"},
{(const void*)f4574, "cliffs.js:17 leaf4"},
{(const void*)w4604, "skin.js:10 function"},
{(const void*)w4648, "skin.js:39 function"},
{(const void*)w4650, "solid.js:8 function"},
{(const void*)f4682, "solid.js:34 X"},
{(const void*)w4827, "solid.js:142 function"},
{(const void*)f4868, "traffic.js:110 folk2"},
{(const void*)w4884, "traffic.js:350 function"},
{(const void*)f4998, "fork.js:14 on13"},
{(const void*)f5105, "builder.js:12 builder"},
{(const void*)f5142, "builder.js:116 plan9"},
{(const void*)f5242, "story.js:572 bark2"}, {(const void*)w5242, "story.js:572 bark2"},
{(const void*)f5310, "career.js:357 atThePump"},
{(const void*)w5335, "career.js:413 function"},
{(const void*)w5381, "career.js:689 function"},
{(const void*)w5599, "shopcar.js:48 function"},
{(const void*)w5665, "shopollie.js:55 function"},
{(const void*)w5690, "shopollie.js:72 function"},
{(const void*)f5696, "shopollie.js:88 garden2"},
{(const void*)w5789, "shophome.js:48 function"},
{(const void*)f5948, "shopshed.js:223 x"},
{(const void*)w5956, "shopshed.js:231 at"},
{(const void*)w6028, "shopshed.js:296 function"},
{(const void*)w6035, "shopshed.js:301 function"},
{(const void*)w6058, "shoppaint.js:65 function"},
{(const void*)w6080, "shopacts.js:39 function"},
{(const void*)w6120, "shopacts.js:91 function"},
{(const void*)w6132, "shopacts.js:113 fx"},
{(const void*)w6195, "shopdeal.js:68 function"},
{(const void*)w6217, "shopdeal.js:112 function"},
{(const void*)f6305, "storyart.js:153 DAWN"},
{(const void*)f6334, "main.js:112 setRival"},
{(const void*)w6412, "shim.js:2 querySelector"},
{(const void*)w6433, "units.js:22 num"},
{(const void*)w6455, "draw.js:48 fit"},
{(const void*)w6475, "draw.js:110 function"},
{(const void*)w6535, "draw.js:223 function"},
{(const void*)w6597, "dials2.js:64 live"},
{(const void*)w6682, "dials2.js:303 live"},
{(const void*)w6700, "dials2.js:341 function"},
{(const void*)w6789, "dials.js:82 win"},
{(const void*)w6792, "dials.js:85 lin"},
{(const void*)w6793, "dials.js:85 function"},
{(const void*)w6797, "dials.js:87 function"},
{(const void*)w6815, "dials.js:124 small"},
{(const void*)w6824, "dials.js:135 crystal"},
{(const void*)f6913, "dials.js:317 side7"},
{(const void*)w6983, "dials.js:422 function"},
{(const void*)w6997, "dials.js:438 Y"},
{(const void*)w7030, "dials.js:500 place"},
{(const void*)w7057, "dials.js:577 state"},
{(const void*)f7060, "dials.js:584 lamp8"},
{(const void*)w7063, "clocks.js:6 mix2"},
{(const void*)w7198, "report.js:7 mid"},
{(const void*)w7252, "ready.js:16 off"},
{(const void*)w7299, "motion.js:40 reset"},
{(const void*)w7384, "trains.js:8 n"},
{(const void*)w7553, "germanchurches.js:26 draw"},
{(const void*)w7595, "germanydom.js:51 wet"},
{(const void*)f7726, "germanystation.js:95 on13"},
{(const void*)w7863, "germanysights.js:24 gasometer"},
{(const void*)f7888, "germanysights.js:83 tw"},
{(const void*)w7892, "germanysights.js:92 elevated"},
{(const void*)w8010, "germanyland.js:162 fountain"},
{(const void*)w8068, "germanylittles.js:34 amber"},
{(const void*)w8407, "roadhand.js:37 plan"},
{(const void*)w8464, "traffic.js:28 pick0"},
{(const void*)w8573, "figure.js:52 pee"},
{(const void*)w8688, "wildkin.js:9 between"},
{(const void*)w8704, "wildkin.js:139 macaqueWalk"},
{(const void*)w8735, "roadside.js:46 cell"},
{(const void*)w8861, "stationkinds.js:97 bait"},
{(const void*)w8998, "stationrest.js:28 meal"},
{(const void*)w9118, "stationway.js:34 own4"},
{(const void*)g9180, "stationlife.js:106 into"}, {(const void*)w9180, "stationlife.js:106 into"},
{(const void*)w9199, "stationlife.js:136 function"},
{(const void*)w9292, "stationlife.js:247 box"},
{(const void*)w9412, "roadherd.js:56 herds"},
{(const void*)w9666, "roadage.js:78 function"},
{(const void*)w9672, "roadage.js:81 function"},
{(const void*)w9706, "roadage.js:125 function"},
{(const void*)w9851, "weather.js:89 function"},
{(const void*)w9881, "wild.js:12 when"},
{(const void*)w9921, "wild.js:82 garden"},
{(const void*)w10016, "weatherview.js:132 front"},
{(const void*)w10036, "shopthings.js:21 at"},
{(const void*)w10042, "shopthings.js:26 function"},
{(const void*)w10085, "shopthings.js:97 bottles"},
{(const void*)w10092, "shopthings.js:105 can"},
{(const void*)w10129, "shopthings.js:136 pan"},
{(const void*)w10153, "shopwrecks.js:67 function"},
{(const void*)w10157, "shopwrecks.js:71 warbird"},
{(const void*)w10273, "stills.js:10 under4"},
{(const void*)w10286, "roadview.js:44 lean"},
{(const void*)w10291, "roadview.js:63 valley"},
{(const void*)w10335, "roadview.js:151 turning"},
{(const void*)w10357, "index.js:1 LANDS"},
{(const void*)f10412, "alpssights.js:91 at15"},
{(const void*)w10595, "alpslittles.js:60 crystals"},
{(const void*)w10608, "alpslittles.js:83 snowcat"},
{(const void*)w10659, "nevadaview.js:21 neonText"},
{(const void*)w10726, "nevadaview.js:228 function"},
{(const void*)f10743, "nevadaview.js:255 d"},
{(const void*)w10809, "nevadaland.js:6 function"},
{(const void*)w10849, "nevadaland.js:101 hue2"},
{(const void*)w11039, "nevadasights.js:128 function"},
{(const void*)w11149, "nevadalittles.js:97 lemonade"},
{(const void*)w11163, "nevadalittles.js:112 muledeer"},
{(const void*)w11173, "nevadalittles.js:125 beachchairs"},
{(const void*)w11176, "nevadalittles.js:127 function"},
{(const void*)w11184, "nevadalittles.js:134 function"},
{(const void*)w11200, "nevadalittles.js:154 digteam"},
{(const void*)w11213, "nevadalittles.js:169 cattleherd"},
{(const void*)w11231, "nevadacity.js:6 atRoad"},
{(const void*)w11244, "nevadacity.js:15 pool2"},
{(const void*)f11283, "nevadacity.js:110 h4"},
{(const void*)w11614, "stalls.js:22 function"},
{(const void*)w11658, "africamarket.js:31 tea"},
{(const void*)w11698, "asiaview.js:11 pen5"},
{(const void*)w11719, "asiaview.js:37 bloom"},
{(const void*)w11757, "asiaview.js:61 function"},
{(const void*)w11865, "asiaview.js:380 function"},
{(const void*)w11883, "asiaplaces.js:8 PT"},
{(const void*)w11949, "asiaplaces.js:199 function"},
{(const void*)w11989, "asiaplaces.js:248 tukrank"},
{(const void*)w12009, "africaplaces.js:24 lakes"},
{(const void*)w12061, "africaplaces.js:164 function"},
{(const void*)w12078, "africaplaces.js:182 function"},
{(const void*)w12157, "africa.js:75 species"},
{(const void*)w12242, "asiabazaar.js:58 function"},
{(const void*)w12412, "floridaview.js:205 function"},
{(const void*)w12503, "floridaview.js:354 roof"},
{(const void*)w12508, "floridaplaces.js:7 PT3"},
{(const void*)w12525, "floridaplaces.js:30 dunes2"},
{(const void*)w12577, "floridaplaces.js:183 brickfort"},
{(const void*)f12659, "floridaplaces.js:262 x"},
{(const void*)f12691, "floridacity.js:7 park4"},
{(const void*)w12712, "floridacity.js:44 function"},
{(const void*)w12741, "florida.js:41 function"},
{(const void*)w12818, "moonplace.js:28 function"},
{(const void*)w12899, "moontown.js:36 campus"},
{(const void*)w13019, "mooncity.js:123 more"},
{(const void*)w13173, "moonrest.js:48 function"},
{(const void*)w13324, "japankit.js:97 take"},
{(const void*)w13393, "japantokyo.js:156 function"},
{(const void*)w13440, "japanplaces.js:25 localtrain"},
{(const void*)w13480, "japanplaces.js:63 oysterrafts"},
{(const void*)w13606, "japanlittles.js:105 luckycat"},
{(const void*)w13645, "japanlittles.js:144 function"},
{(const void*)w13655, "japanlittles.js:154 bloom2"},
{(const void*)w13683, "japan.js:4 fair4"},
{(const void*)w13714, "japan.js:61 species"},
{(const void*)w13782, "stamps.js:54 one"},
{(const void*)w13826, "earth.js:20 pines"},
{(const void*)f13852, "roofs.js:37 b"},
{(const void*)w13898, "rails.js:13 line"},
{(const void*)f13935, "rails.js:74 sh3"},
{(const void*)w13993, "sites.js:60 sock"},
{(const void*)w14013, "sites.js:83 hut"},
{(const void*)w14032, "sites.js:116 palm"},
{(const void*)w14259, "moon.js:74 function"},
{(const void*)f14293, "moon.js:111 at15"}, {(const void*)w14293, "moon.js:111 at15"},
{(const void*)w14385, "moon.js:158 function"},
{(const void*)w14552, "lineup.js:34 step"},
{(const void*)w14582, "cast.js:30 over"},
{(const void*)w14678, "scene.js:116 bankAt"},
{(const void*)w14684, "scene.js:131 floor"},
{(const void*)f14832, "scene.js:259 lift6"},
{(const void*)w14841, "scene.js:268 function"},
{(const void*)w14844, "scene.js:272 plant"},
{(const void*)w14901, "scene.js:340 function"},
{(const void*)w15010, "pen.js:35 function"},
{(const void*)w15067, "traffic.js:75 nose"},
{(const void*)w15093, "traffic.js:129 face"},
{(const void*)w15247, "traffic.js:406 lamps"},
{(const void*)w15260, "traffic.js:426 nose"},
{(const void*)w15290, "traffic.js:471 back"},
{(const void*)w15433, "eight.js:12 function"},
{(const void*)w15539, "young.js:33 function"},
{(const void*)w15570, "young.js:362 bonnet"},
{(const void*)w15623, "street.js:5 function"},
{(const void*)w15642, "street.js:145 bonnet"},
{(const void*)w15661, "street.js:316 draw"},
{(const void*)w15724, "icons.js:228 dash"},
{(const void*)w15761, "icons.js:642 dash"},
{(const void*)w15810, "cars3.js:283 rear"},
{(const void*)f15811, "cars3.js:291 X"},
{(const void*)w15854, "cars2.js:204 draw"},
{(const void*)w15954, "hoods.js:81 draw"},
{(const void*)w15962, "hoods.js:87 function"},
{(const void*)w16024, "out.js:42 warbird"},
{(const void*)w16123, "herd.js:19 function"},
{(const void*)w16252, "others.js:55 beam"},
{(const void*)w16276, "rear.js:6 slim3"},
{(const void*)w16277, "rear.js:12 beside4"},
{(const void*)w16364, "view.js:89 function"},
{(const void*)w16517, "cars3.js:8 door"},
{(const void*)w16586, "cab.js:74 function"},
{(const void*)w16826, "crash.js:15 on"},
{(const void*)w16861, "crash.js:122 function"},
{(const void*)w16880, "ride.js:27 showing"},
{(const void*)w16974, "profile.js:8 get"},
{(const void*)w16997, "garage.js:16 chip2"},
{(const void*)w17067, "crowd.js:44 set"},
{(const void*)w17105, "crowd.js:211 react"},
{(const void*)w17162, "crowd.js:293 beds"},
{(const void*)w17165, "crowd.js:314 function"},
{(const void*)w17204, "surroundlife.js:42 function"},
{(const void*)w17233, "surroundlife.js:73 function"},
{(const void*)w17350, "surroundlife.js:197 function"},
{(const void*)w17430, "surround.js:69 function"},
{(const void*)w17531, "surround.js:165 function"},
{(const void*)w17536, "surround.js:166 function"},
{(const void*)w17578, "surround.js:231 old3"},
{(const void*)w17656, "station.js:100 function"},
{(const void*)w17701, "station.js:175 eddies"},
{(const void*)w17776, "announcer.js:44 now"},
{(const void*)w17787, "announcer.js:57 function"},
{(const void*)w18117, "tour.js:25 function"},
{(const void*)w18132, "tour.js:51 watch"},
{(const void*)w18270, "hello.js:33 up6"},
{(const void*)w18361, "yearday.js:4 monthOf"},
{(const void*)w18364, "builder.js:10 eveningsOf"},
{(const void*)w18375, "story.js:37 ask"},
{(const void*)w18405, "story.js:95 log"},
{(const void*)w18407, "story.js:100 with"},
{(const void*)w18500, "story.js:268 ask"},
{(const void*)w18612, "story.js:445 with"},
{(const void*)w18706, "career.js:192 known2"},
{(const void*)w18822, "career.js:460 win"},
{(const void*)w18914, "career.js:545 free2"},
{(const void*)w19068, "career.js:895 function"},
{(const void*)w19233, "career.js:1064 out"},
{(const void*)w19283, "careerrun.js:85 honk"},
{(const void*)w19319, "shoprudy.js:6 function"},
{(const void*)w19378, "shopcar.js:33 function"},
{(const void*)w19480, "shopunder.js:23 function"},
{(const void*)w19601, "shopollie.js:181 at"},
{(const void*)w19625, "shopollie.js:187 at"},
{(const void*)w19685, "shopdrive.js:26 light4"},
{(const void*)w19693, "shopdrive.js:60 function"},
{(const void*)w19733, "shophome.js:27 cold2"},
{(const void*)w19737, "shophome.js:29 trestle"},
{(const void*)w19774, "shophome.js:91 function"},
{(const void*)w19805, "shophome.js:123 hired"},
{(const void*)w19845, "shophome.js:144 function"},
{(const void*)w19864, "shopshed.js:5 extras"},
{(const void*)w20011, "shopacts.js:169 function"},
{(const void*)w20066, "shoplife.js:28 function"},
{(const void*)w20130, "shoplife.js:49 function"},
{(const void*)w20133, "shoplife.js:49 at"},
{(const void*)w20140, "shoplife.js:55 function"},
{(const void*)w20186, "shopsound.js:18 takes"},
{(const void*)w20242, "shop.js:30 function"},
{(const void*)w20317, "shop.js:105 idler"},
{(const void*)w20409, "shopdeal.js:54 function"},
{(const void*)w20436, "shopdeal.js:107 play"},
{(const void*)w20531, "firstplaces.js:61 cam"},
{(const void*)f20688, "firstevening.js:176 rag"},
{(const void*)w20856, "weekcard.js:58 function"},
{(const void*)w20857, "weekcard.js:58 function"},
{(const void*)w20905, "weekcard.js:111 live"},
{(const void*)w20957, "weekcard.js:144 live"},
{(const void*)w20963, "weekcard.js:147 live"},
{(const void*)w20982, "weekcard.js:157 function"},
{(const void*)w21072, "storyart.js:28 eye3"},
{(const void*)w21274, "storyart.js:148 function"},
{(const void*)w21311, "storyart.js:179 tapehands"},
{(const void*)w21471, "storyart.js:246 pic"},
{(const void*)w21671, "careerview.js:228 box10"},
{(const void*)w21767, "main.js:85 function"},
{(const void*)w21811, "main.js:223 function"},
{(const void*)w21817, "main.js:227 stays"},
{(const void*)w21844, "main.js:268 pull"},
{(const void*)w21873, "main.js:287 function"},
{(const void*)w22009, "main.js:400 function"},
{(const void*)w22093, "main.js:480 shift"},
{(const void*)w22166, "main.js:504 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
