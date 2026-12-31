#include "game.hpp"
// of3 10034
Value f52(Value l_7954, double e_7955, Value h4_7945, Value n3_7942, Value land2_7941) { 
return element(l_7954, double(i32(({ Value t572 = f51(Value(e_7955), n3_7942, land2_7941); (num(t572) * num(lengthOf(l_7954, SITE(453)))); })) | i32(0.0)));
}
// dab 10462
Value f74(Value c2_8105, Value x_8106, Value y_8107, double rx_8108, Value ry_8109, Value paint4_8110, double a2_8111) { Globals& G = *now_; 
(void)({ const Value t745 = ({ const Value t743[] = {({ const Value t744[] = {Value(a2_8111), Value(5.0)}; call(G.each_423, undefined, t744, uint32_t(2)); })}; call(paint4_8110, undefined, t743, uint32_t(1)); }); set(c2_8105, NM(27), t745, SITE(595)); t745; });
{ double e_8112 = 0.0;
for (; (e_8112 < 5.0); (e_8112 = (e_8112 + 1.0))) {
{
double k_8113 = (0.5 + (0.22 * e_8112));
(void)({ const Value t747 = c2_8105; invoke(t747, NM(180), SITE(596), nullptr, uint32_t(0)); });
(void)({ const Value t748 = c2_8105; ({ const Value t749[] = {x_8106, y_8107, Value((rx_8108 * k_8113)), Value((num(ry_8109) * k_8113)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t748, NM(181), SITE(597), t749, uint32_t(7)); }); });
(void)({ const Value t750 = c2_8105; invoke(t750, NM(182), SITE(598), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10710
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double r_8248 = num(c.fn->held_()[0]); Box* y02_8225 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_8228 = num(c.fn->held_()[2]); const Value wood4_8222 = c.fn->held_()[3]; const Value out10_8217 = c.fn->held_()[4]; const double s2_8215 = num(c.fn->held_()[5]); const Value leafy_8221 = c.fn->held_()[6];  Value l_8283 = c[0]; Value n3_8284 = c[1]; 
double left_8285 = 0.0;
{ double e_8286 = 0.0; double j_8287 = (num(lengthOf(l_8283, SITE(747))) - 1.0);
for (; ({ double t1024 = e_8286; less(Value(t1024), lengthOf(l_8283, SITE(748)), 0); }); (void)(j_8287 = ({ const double t1022 = e_8286; e_8286 = (t1022 + 1.0); t1022; }))) {
{
Value p_8288 = element(l_8283, j_8287); Value q2_8289 = element(l_8283, e_8286); double d_8290 = ({ const double t1028 = ({ double t1027 = ({ Value t1025 = element(q2_8289, 0.0); (num(t1025) - num(element(p_8288, 0.0))); }); Jhypot(t1027, ({ Value t1026 = element(q2_8289, 1.0); (num(t1026) - num(element(p_8288, 1.0))); })); }); truthy(t1028) ? t1028 : 0.000001; });
double u_8291 = left_8285;
{ for (; (u_8291 < d_8290); ) {
{
Value x_8292 = ({ const Value t1030[] = {element(p_8288, 0.0), element(q2_8289, 0.0), Value((u_8291 / d_8290))}; call(G.mix3_257, undefined, t1030, uint32_t(3)); }); Value y_8293 = ({ const Value t1031[] = {element(p_8288, 1.0), element(q2_8289, 1.0), Value((u_8291 / d_8290))}; call(G.mix3_257, undefined, t1031, uint32_t(3)); }); double k_8294 = ({ double t1033 = ({ double t1032 = (num(n3_8284) * 97.0); (t1032 + (e_8286 * 13.0)); }); (t1033 + double(i32(((u_8291 / r_8248) * 5.0)) | i32(0.0))); }); double z_8295 = (r_8248 * (0.1 + (0.15 * num(f94(Value(k_8294), 31.0, s2_8215))))); double w_8296 = (r_8248 * (0.26 + (0.22 * num(f94(Value(k_8294), 32.0, s2_8215)))));
(void)(u_8291 = ({ double t1034 = u_8291; (t1034 + (w_8296 * (1.3 + (1.6 * num(f94(Value(k_8294), 33.0, s2_8215)))))); }));
if (less(y_8293, add(y02_8225->v, Value((0.06 * H6_8228))), 0)) {
continue;
}
double ax2_8297 = (({ Value t1035 = element(q2_8289, 0.0); (num(t1035) - num(element(p_8288, 0.0))); }) / d_8290); double ay2_8298 = (({ Value t1036 = element(q2_8289, 1.0); (num(t1036) - num(element(p_8288, 1.0))); }) / d_8290);
Box* nx_8299 = box(Value(ay2_8298)); Box* ny_8300 = box(Value((-ax2_8297)));
if (truthy(({ Value t1037 = add(x_8292, Value((num(nx_8299->v) * 0.02))); f92(t1037, add(y_8293, Value((num(ny_8300->v) * 0.02))), y02_8225, leafy_8221); }))) {
{
(void)(nx_8299->v = Value((-num(nx_8299->v))));
(void)(ny_8300->v = Value((-num(ny_8300->v))));
if (truthy(({ Value t1038 = add(x_8292, Value((num(nx_8299->v) * 0.02))); f92(t1038, add(y_8293, Value((num(ny_8300->v) * 0.02))), y02_8225, leafy_8221); }))) {
continue;
}
}
}
if (truthy(({ const Value t1039 = wood4_8222; ({ const Value t1040[] = {Value(function(w98, "", 1, {x_8292, Value(reinterpret_cast<uint64_t>(nx_8299), 0), y_8293, Value(reinterpret_cast<uint64_t>(ny_8300), 0)}, 2))}; invoke(t1039, NM(56), SITE(749), t1040, uint32_t(1)); }); }))) {
continue;
}
double t_8301 = ((num(f94(Value(k_8294), 30.0, s2_8215)) - 0.5) * 0.8);
(void)({ const Value t1041 = get(out10_8217, NM(227), SITE(750)); ({ const Value t1042[] = {listed({f99((-1.0), (-0.6), x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99(((-0.6) + (t_8301 * 0.3)), 0.8, x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99((0.0 + (t_8301 * 0.4)), 0.72, x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99((0.5 + (t_8301 * 0.4)), 0.95, x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300), f99(1.0, (-0.6), x_8292, ax2_8297, w_8296, nx_8299, z_8295, y_8293, ay2_8298, ny_8300)})}; invoke(t1041, NM(2), SITE(751), t1042, uint32_t(1)); }); });
}
} }
(void)(left_8285 = (u_8291 - d_8290));
}
} }
return undefined;
}
// function 10726
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8292 = c.fn->held_()[0]; Box* nx_8299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8293 = c.fn->held_()[2]; Box* ny_8300 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8303 = c[0]; 
return ({ const Value t1043[] = {t2_8303, Value((num(x_8292) - (num(nx_8299->v) * 0.02))), Value((num(y_8293) - (num(ny_8300->v) * 0.02)))}; call(G.inside2_438, undefined, t1043, uint32_t(3)); });
}
// planted 11473
Value f173(Value K_8855, Value o_8856) { Globals& G = *now_; 
if (truthy(({ const Value t1849 = get(K_8855, NM(322), SITE(1182)); !truthy(t1849) ? t1849 : Value(({ Value t1848 = get(K_8855, NM(322), SITE(1183)); !equal(t1848, get(o_8856, NM(139), SITE(1184))); })); }))) {
return undefined;
}
const Value t1850 = K_8855; needObject(t1850); Value world_8857 = get(t1850, NM(150), SITE(1185)); Value land2_8858 = get(t1850, NM(79), SITE(1186)); Value PX_8859 = get(t1850, NM(323), SITE(1187)); Value PY_8860 = get(t1850, NM(324), SITE(1188)); Value f3_8861 = get(t1850, NM(202), SITE(1189)); Value dz_8862 = get(t1850, NM(314), SITE(1190)); double m3_8863 = (num(f3_8861) / num(add(get(o_8856, NM(139), SITE(1191)), dz_8862))); Value G17_8864 = ({ const Value t1851 = get(o_8856, NM(325), SITE(1192)); truthy(t1851) ? t1851 : Value(90.0); }); Value sd_8865 = ({ Value t1853 = get(world_8857, NM(137), SITE(1193)); add(t1853, ({ const Value t1852 = get(o_8856, NM(214), SITE(1194)); truthy(t1852) ? t1852 : Value(0.0); })); }); double x02_8866 = ({ Value t1858 = ({ Value t1856 = get(K_8855, NM(78), SITE(1195)); add(t1856, Value((({ double t1855 = (num(get(get(K_8855, NM(113), SITE(1196)), NM(7), SITE(1197))) - 40.0); (t1855 - num(({ const Value t1854[] = {get(K_8855, NM(78), SITE(1198)), get(o_8856, NM(139), SITE(1199))}; call(PX_8859, undefined, t1854, uint32_t(2)); }))); }) / m3_8863))); }); (num(t1858) - num(({ const Value t1857 = get(o_8856, NM(326), SITE(1200)); truthy(t1857) ? t1857 : Value(0.0); }))); }); Value x12_8867 = ({ Value t1863 = ({ Value t1861 = get(K_8855, NM(78), SITE(1201)); add(t1861, Value((({ Value t1860 = add(get(K_8855, NM(327), SITE(1202)), Value(40.0)); (num(t1860) - num(({ const Value t1859[] = {get(K_8855, NM(78), SITE(1203)), get(o_8856, NM(139), SITE(1204))}; call(PX_8859, undefined, t1859, uint32_t(2)); }))); }) / m3_8863))); }); add(t1863, ({ const Value t1862 = get(o_8856, NM(326), SITE(1205)); truthy(t1862) ? t1862 : Value(0.0); })); });
{ Box* g_8868 = box(Value(std::floor((x02_8866 / num(G17_8864)))));
for (bool t1864 = false;; t1864 = true) { if (t1864) { g_8868 = box(g_8868->v); (g_8868->v = Value((num(g_8868->v) + 1.0)));
 } if (!less(Value((num(g_8868->v) * num(G17_8864))), x12_8867, 2)) break;
{
double A3_8869 = (num(g_8868->v) * num(G17_8864)); double mid5_8870 = (A3_8869 + (num(G17_8864) / 2.0));
if (truthy(({ const bool t1875 = ((({ Value t1867 = ({ const Value t1865[] = {sd_8865, Value(1650.0), g_8868->v}; call(G.hash_260, undefined, t1865, uint32_t(3)); }); less(t1867, ({ const Value t1866 = get(o_8856, NM(61), SITE(1206)); !t1866.none() ? t1866 : Value(0.7); }), 1); }) && !truthy(({ Value t1869; t1869 = ({ const Value t1870 = o_8856; const Value t1871 = get(t1870, NM(328), SITE(1207)); if (t1871.none()) goto L1868; ({ const Value t1872[] = {g_8868->v}; call(t1871, t1870, t1872, uint32_t(1)); }); }); L1868: t1869; }))) || less(({ const Value t1873 = world_8857; ({ const Value t1874[] = {Value(mid5_8870), Value(function(w174, "", 1, {o_8856}, 2))}; invoke(t1873, NM(329), SITE(1208), t1874, uint32_t(2)); }); }), Value(0.8), 0)); t1875 ? Value(t1875) : get(K_8855, NM(155), SITE(1209)); }))) {
continue;
}
if (truthy(({ const bool t1878 = !truthy(get(o_8856, NM(130), SITE(1210))); !t1878 ? Value(t1878) : ({ const Value t1876 = get(K_8855, NM(218), SITE(1211)); ({ const Value t1877[] = {Value(function(w175, "", 1, {Value(A3_8869), G17_8864}, 2))}; invoke(t1876, NM(56), SITE(1212), t1877, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8871 = std::floor(({ double t1880 = (num(G17_8864) - num(({ const Value t1879 = get(o_8856, NM(330), SITE(1213)); !t1879.none() ? t1879 : Value(8.0); }))); (t1880 / num(get(o_8856, NM(331), SITE(1214)))); })); Value l_8872 = Value(array()); Value y02_8873 = ({ const Value t1881 = land2_8858; ({ const Value t1882[] = {Value(A3_8869), get(o_8856, NM(139), SITE(1215))}; invoke(t1881, NM(54), SITE(1216), t1882, uint32_t(2)); }); }); Value y12_8874 = ({ const Value t1883 = land2_8858; ({ const Value t1884[] = {Value(mid5_8870), get(o_8856, NM(139), SITE(1217))}; invoke(t1883, NM(54), SITE(1218), t1884, uint32_t(2)); }); }); Value y2_8875 = ({ const Value t1885 = land2_8858; ({ const Value t1886[] = {add(Value(A3_8869), G17_8864), get(o_8856, NM(139), SITE(1219))}; invoke(t1885, NM(54), SITE(1220), t1886, uint32_t(2)); }); });
{ double e_8878 = 0.0;
for (; (e_8878 < n3_8871); (e_8878 = (e_8878 + 1.0))) {
{
double X_8879 = ({ double t1890 = (A3_8869 + (num(({ const Value t1888 = get(o_8856, NM(330), SITE(1221)); !t1888.none() ? t1888 : Value(8.0); })) / 2.0)); (t1890 + ({ double t1889 = (e_8878 + 0.5); (t1889 * num(get(o_8856, NM(331), SITE(1222)))); })); }); Value x_8880 = ({ const Value t1891[] = {Value(X_8879), get(o_8856, NM(139), SITE(1223))}; call(PX_8859, undefined, t1891, uint32_t(2)); });
if ((((less(x_8880, Value(({ double t1893 = (num(get(get(K_8855, NM(113), SITE(1224)), NM(7), SITE(1225))) - 30.0); (t1893 - (num(({ const Value t1892 = get(o_8856, NM(326), SITE(1226)); truthy(t1892) ? t1892 : Value(12.0); })) * m3_8863)); })), 0) || less(x_8880, ({ Value t1895 = add(get(K_8855, NM(327), SITE(1227)), Value(30.0)); add(t1895, Value((num(({ const Value t1894 = get(o_8856, NM(326), SITE(1228)); truthy(t1894) ? t1894 : Value(12.0); })) * m3_8863))); }), 1)) || (less(get(o_8856, NM(139), SITE(1229)), Value(100.0), 0) && !truthy(({ const Value t1896 = K_8855; ({ const Value t1897[] = {Value(X_8879), Value(26.0)}; invoke(t1896, NM(332), SITE(1230), t1897, uint32_t(2)); }); })))) || less(({ const Value t1898 = land2_8858; ({ const Value t1899[] = {Value(X_8879), get(o_8856, NM(139), SITE(1231))}; invoke(t1898, NM(333), SITE(1232), t1899, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8881 = ((X_8879 - A3_8869) / num(G17_8864)); Value H6_8882 = ((u_8881 < 0.5) ? ({ const Value t1900[] = {y02_8873, y12_8874, Value((u_8881 * 2.0))}; call(G.mix3_257, undefined, t1900, uint32_t(3)); }) : ({ const Value t1901[] = {y12_8874, y2_8875, Value(((u_8881 * 2.0) - 1.0))}; call(G.mix3_257, undefined, t1901, uint32_t(3)); }));
(void)({ const Value t1902 = l_8872; ({ const Value t1903[] = {made(SHAPE(23), {x_8880, add(({ const Value t1904[] = {H6_8882, get(o_8856, NM(139), SITE(1233))}; call(PY_8860, undefined, t1904, uint32_t(2)); }), Value(1.5)), Value(X_8879), Value(e_8878), ({ const Value t1905[] = {sd_8865, g_8868->v, Value(e_8878)}; call(G.hash_260, undefined, t1905, uint32_t(3)); })})}; invoke(t1902, NM(2), SITE(1234), t1903, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8872, SITE(1235)))) {
(void)({ const Value t1906 = o_8856; ({ const Value t1907[] = {K_8855, l_8872, made(SHAPE(24), {Value(m3_8863), get(o_8856, NM(139), SITE(1236)), g_8868->v, Value(function(w176, "r", 1, {sd_8865, Value(reinterpret_cast<uint64_t>(g_8868), 0)}, 2)), ({ const Value t1908 = K_8855; ({ const Value t1909[] = {({ const Value t1910 = K_8855; ({ const Value t1911[] = {get(K_8855, NM(49), SITE(1237)), get(get(K_8855, NM(192), SITE(1238)), NM(303), SITE(1239)), ({ const Value t1912 = K_8855; ({ const Value t1913[] = {get(o_8856, NM(139), SITE(1240))}; invoke(t1912, NM(319), SITE(1241), t1913, uint32_t(1)); }); })}; invoke(t1910, NM(264), SITE(1242), t1911, uint32_t(3)); }); }), Value(0.5)}; invoke(t1908, NM(263), SITE(1243), t1909, uint32_t(2)); }); }), Value(function(w177, "fill", 1, {K_8855, o_8856}, 2))})}; invoke(t1906, NM(334), SITE(1244), t1907, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// chop 12083
Value f184(Value here3_8925, Value t_8926) { Globals& G = *now_; 
double h4_8927 = Jmod((Jmod(num(t_8926), 24.0) + 24.0), 24.0); double day17_8928 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8927 - 14.8) / 4.3), 2.0))))); Value v_8929 = ({ const Value t2015 = get(here3_8925, NM(345), SITE(1329)); !t2015.none() ? t2015 : Value(2.0); }); Value k_8930 = ({ const Value t2016[] = {Value(day17_8928), Value(1.0), ({ const Value t2017[] = {v_8929, Value(5.0), Value(11.0)}; call(G.ease_259, undefined, t2017, uint32_t(3)); })}; call(G.mix3_257, undefined, t2016, uint32_t(3)); });
return ({ const Value t2018[] = {({ const Value t2019[] = {Value(({ double t2021 = (num(v_8929) * num(k_8930)); (t2021 + (0.5 * num(({ const Value t2020 = get(here3_8925, NM(134), SITE(1330)); truthy(t2020) ? t2020 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_259, undefined, t2019, uint32_t(3)); })}; call(G.clamp4_256, undefined, t2018, uint32_t(1)); });
}
// modern 13470
Value f239(Value P15_9449, double a2_9450, double w_9451, double h4_9452, double i_9453, Value m3_9454, Value shops_9455) { 
Value q2_9457 = ({ Value t2981 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2981, double(i32((num(f240(1.0, i_9453)) * 5.0)) | i32(0.0))); }); double g_9458 = (truthy(shops_9455) ? 3.8 : 1.0); double fl_9459 = Jmax(1.0, std::floor(((h4_9452 - g_9458) / 2.72))); double up6_9460 = (((h4_9452 - g_9458) - 0.3) / fl_9459); double n3_9461 = Jmax(2.0, Jround((w_9451 / 2.6)));
(void)({ const Value t2982 = P15_9449; ({ const Value t2983[] = {Value(a2_9450), Value((-1.0)), Value(w_9451), Value((h4_9452 + 1.0)), q2_9457}; invoke(t2982, NM(113), SITE(1941), t2983, uint32_t(5)); }); });
(void)({ const Value t2984 = P15_9449; ({ const Value t2985[] = {Value((a2_9450 - 0.3)), Value(h4_9452), Value((w_9451 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2984, NM(113), SITE(1942), t2985, uint32_t(5)); }); });
if (less(f240(2.0, i_9453), Value(0.4), 0)) {
(void)({ const Value t2986 = P15_9449; ({ const Value t2987[] = {Value((a2_9450 + (w_9451 * 0.2))), Value((h4_9452 + 0.4)), Value((w_9451 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2986, NM(113), SITE(1943), t2987, uint32_t(5)); }); });
}
if ((less(m3_9454, Value(3.0), 1) && less(f240(3.0, i_9453), Value(0.5), 0))) {
(void)({ const Value t2988 = P15_9449; ({ const Value t2989[] = {Value((a2_9450 + (w_9451 * 0.42))), Value(g_9458), Value((w_9451 * 0.16)), Value((h4_9452 - g_9458)), ({ const Value t2990 = q2_9457; ({ const Value t2991[] = {Value(function(w241, "", 1, {}, 2))}; invoke(t2990, NM(16), SITE(1944), t2991, uint32_t(1)); }); }), Value(false)}; invoke(t2988, NM(113), SITE(1945), t2989, uint32_t(6)); }); });
}
(void)({ const Value t2992 = P15_9449; ({ const Value t2993[] = {Value((a2_9450 + 0.7)), Value((g_9458 + 0.7)), Value(n3_9461), Value(fl_9459), Value(((w_9451 - 1.0) / n3_9461)), Value(up6_9460), Value(1.5), Value(1.5), Value(((i_9453 * 3.0) + 5.0)), (less(m3_9454, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2992, NM(284), SITE(1946), t2993, uint32_t(10)); }); });
if ((less(m3_9454, Value(3.0), 1) && less(f240(4.0, i_9453), Value(0.45), 0))) {
{ double f3_9464 = 0.0;
for (; (f3_9464 < fl_9459); (f3_9464 = (f3_9464 + 1.0))) {
(void)({ const Value t2995 = P15_9449; ({ const Value t2996[] = {Value((a2_9450 + 0.4)), Value(((g_9458 + 0.35) + (f3_9464 * up6_9460))), Value((((w_9451 - 1.0) / n3_9461) + 2.1)), Value(0.95), ({ Value t2997 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2997, double(i32((num(f240(5.0, i_9453)) * 3.0)) | i32(0.0))); })}; invoke(t2995, NM(113), SITE(1947), t2996, uint32_t(5)); }); });
} }
}
return undefined;
}
// done2 14675
Value f260(Value f3_9611, Value c2_9590, Value wall5_9597, Value fl_9596, Value css12_9591) { 
(void)({ const Value t3466 = c2_9590; invoke(t3466, NM(185), SITE(2244), nullptr, uint32_t(0)); });
(void)({ const Value t3467 = f3_9611; set(c2_9590, NM(27), t3467, SITE(2245)); t3467; });
(void)({ const Value t3468 = c2_9590; invoke(t3468, NM(182), SITE(2246), nullptr, uint32_t(0)); });
if ((equal(f3_9611, wall5_9597) && less(fl_9596, Value(0.01), 1))) {
{
(void)({ const Value t3470 = ({ const Value t3469[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_9596)))}; call(css12_9591, undefined, t3469, uint32_t(2)); }); set(c2_9590, NM(27), t3470, SITE(2247)); t3470; });
(void)({ const Value t3471 = c2_9590; invoke(t3471, NM(182), SITE(2248), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3472 = c2_9590; invoke(t3472, NM(184), SITE(2249), nullptr, uint32_t(0)); });
return undefined;
}
// rise 16312
double f274(double X_9754, double A3_9745, Value g_9712, Value B13_9746, Value sd_9747) { Globals& G = *now_; 
return ({ double t3810 = ({ Value t3806 = ({ const Value t3804[] = {Value(X_9754), Value(A3_9745), add(get(g_9712, NM(78), SITE(2490)), Value(10.0))}; call(G.ease_259, undefined, t3804, uint32_t(3)); }); (num(t3806) * (1.0 - num(({ const Value t3805[] = {Value(X_9754), Value((num(get(g_9712, NM(76), SITE(2491))) - 10.0)), B13_9746}; call(G.ease_259, undefined, t3805, uint32_t(3)); })))); }); (t3810 * ({ double t3809 = (12.0 + (3.4 * num(({ const Value t3807[] = {sd_9747, Value(850.0), Value((X_9754 / 60.0))}; call(G.noise_261, undefined, t3807, uint32_t(3)); })))); (t3809 + (1.1 * num(({ const Value t3808[] = {sd_9747, Value(851.0), Value((X_9754 / 13.0))}; call(G.noise_261, undefined, t3808, uint32_t(3)); })))); })); });
}
// function 22381
Value w523(const Call& c) { (void)c;     Value p_11170 = c[0]; 
return element(p_11170, 0.0);
}
// function 25960
Value w586(const Call& c) { (void)c;     Value x_11812 = c[0]; 
return (truthy(({ const Value t7400[] = {x_11812}; call(global(NM(627), SITE(4673)), undefined, t7400, uint32_t(1)); })) ? x_11812 : Value(num(x_11812)));
}
// tubes 28026
Value f703(Value c2_12563, Value l_12564, Value T5_12565, Value paint4_12566, Value w_12567) { Globals& G = *now_; 
(void)({ const Value t9723 = TX(91); set(c2_12563, NM(178), t9723, SITE(6416)); t9723; });
for (Walk t9724(l_12564); t9724.next();) { const Value t9725 = listOf(t9724.now()); Value a2_12568 = element(t9725, 0.0); Value b_12569 = element(t9725, 1.0); Value x_12570 = element(t9725, 2.0); Value y_12571 = element(t9725, 3.0); Value t_12572 = element(t9725, 4.0); Value col_12573 = element(t9725, 5.0);
{
(void)({ const Value t9727 = (truthy(col_12573) ? ({ const Value t9726[] = {col_12573}; call(T5_12565, undefined, t9726, uint32_t(1)); }) : paint4_12566); set(c2_12563, NM(179), t9727, SITE(6417)); t9727; });
(void)({ const Value t9729 = ({ const Value t9728[] = {t_12572, Value((num(w_12567) * 0.9))}; call(G.max_995, undefined, t9728, uint32_t(2)); }); set(c2_12563, NM(183), t9729, SITE(6418)); t9729; });
(void)({ const Value t9730[] = {c2_12563, listed({listed({a2_12568, b_12569}), listed({x_12570, y_12571})})}; call(G.line2_1007, undefined, t9730, uint32_t(2)); });
(void)({ const Value t9731 = c2_12563; invoke(t9731, NM(184), SITE(6419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ink2 28247
Value f714(Value p_12649, Value f3_12650, double W9_12651, double A3_12652, Value c2_12623, Value al_12640, double w_12638) { if (missing(W9_12651)) W9_12651 = 1.0; if (missing(A3_12652)) A3_12652 = 1.0; 
if (!truthy(p_12649)) {
return undefined;
}
if (truthy(f3_12650)) {
{
(void)({ const Value t9999 = f3_12650; set(c2_12623, NM(27), t9999, SITE(6679)); t9999; });
(void)({ const Value t10000 = c2_12623; ({ const Value t10001[] = {p_12649}; invoke(t10000, NM(182), SITE(6680), t10001, uint32_t(1)); }); });
}
}
if (truthy(W9_12651)) {
{
(void)({ const double t10002 = (num(al_12640) * A3_12652); set(c2_12623, NM(30), Value(t10002), SITE(6681)); t10002; });
(void)({ const double t10003 = (w_12638 * W9_12651); set(c2_12623, NM(183), Value(t10003), SITE(6682)); t10003; });
(void)({ const Value t10004 = c2_12623; ({ const Value t10005[] = {p_12649}; invoke(t10004, NM(184), SITE(6683), t10005, uint32_t(1)); }); });
(void)({ const Value t10006 = al_12640; set(c2_12623, NM(30), t10006, SITE(6684)); t10006; });
}
}
return undefined;
}
// carton 33836
Value w801(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value S37_13332 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7]; const Value line9_13328 = c.fn->held_()[8];   
(void)({ double t11754 = (num(x_13335) - 0.035); f795(Value(t11754), Value((num(y_13336) - 0.05)), 0.085, 0.13, it_13337, undefined, area5_13330); });
(void)({ double t11756 = (num(x_13335) - 0.035); double t11757 = (num(y_13336) - 0.01); f795(Value(t11756), Value(t11757), 0.085, 0.04, ({ const Value t11755[] = {TX(672)}; call(tint4_13327, undefined, t11755, uint32_t(1)); }), Value(false), area5_13330); });
(void)({ Value t11758 = add(x_13335, Value(0.02)); f798(t11758, add(y_13336, Value(0.08)), S37_13332, tint4_13327, c2_13324, w_13325, line9_13328); });
return undefined;
}
// trumpet 34090
Value w866(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t12056 = listed({listed({add(element(S37_13332, 0.0), Value(0.14)), add(element(S37_13332, 1.0), Value(0.16))}), listed({add(element(S37_13332, 0.0), Value(0.55)), add(element(S37_13332, 1.0), Value(0.14))})}); f796(t12056, 0.035, ({ const Value t12055[] = {TX(747)}; call(tint4_13327, undefined, t12055, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12057[] = {listed({listed({add(element(S37_13332, 0.0), Value(0.52)), add(element(S37_13332, 1.0), Value(0.15))}), listed({add(element(S37_13332, 0.0), Value(0.66)), add(element(S37_13332, 1.0), Value(0.23))}), listed({add(element(S37_13332, 0.0), Value(0.66)), add(element(S37_13332, 1.0), Value(0.05))})}), ({ const Value t12058[] = {TX(747)}; call(tint4_13327, undefined, t12058, uint32_t(1)); })}; call(area5_13330, undefined, t12057, uint32_t(2)); });
return undefined;
}
// function 36318
Value w960(const Call& c) { (void)c;   const Value base10_13996 = c.fn->held_()[0]; Box* c2_13986 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_14020 = c.fn->held_()[2]; const Value fine_13999 = c.fn->held_()[3]; const double walks2_13992 = num(c.fn->held_()[4]);   
(void)({ const Value t14812 = base10_13996; set(c2_13986->v, NM(27), t14812, SITE(9671)); t14812; });
(void)({ const Value t14813 = c2_13986->v; ({ const Value t14814[] = {body3_14020}; invoke(t14813, NM(182), SITE(9672), t14814, uint32_t(1)); }); });
if (truthy(fine_13999)) {
{
Value g_14068 = ({ const Value t14815 = c2_13986->v; ({ const Value t14816[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_13992) ? 0.24 : 0.0))}; invoke(t14815, NM(295), SITE(9673), t14816, uint32_t(4)); }); });
(void)({ const Value t14817 = g_14068; ({ const Value t14818[] = {Value(0.0), TX(908)}; invoke(t14817, NM(45), SITE(9674), t14818, uint32_t(2)); }); });
(void)({ const Value t14819 = g_14068; ({ const Value t14820[] = {Value(0.4), TX(828)}; invoke(t14819, NM(45), SITE(9675), t14820, uint32_t(2)); }); });
(void)({ const Value t14821 = g_14068; ({ const Value t14822[] = {Value(1.0), TX(909)}; invoke(t14821, NM(45), SITE(9676), t14822, uint32_t(2)); }); });
(void)({ const Value t14823 = g_14068; set(c2_13986->v, NM(27), t14823, SITE(9677)); t14823; });
(void)({ const Value t14824 = c2_13986->v; ({ const Value t14825[] = {body3_14020}; invoke(t14824, NM(182), SITE(9678), t14825, uint32_t(1)); }); });
}
}
return undefined;
}
// function 38261
Value w1034(const Call& c) { (void)c;     Value e_14652 = c[0]; Value g_14653 = c[1]; 
return Value(({ Value t16628 = element(g_14653, 0.0); (num(t16628) - num(element(e_14652, 0.0))); }));
}
// function 38281
Value w1035(const Call& c) { (void)c;   const Value x_14661 = c.fn->held_()[0]; const Value w_14663 = c.fn->held_()[1]; const Value m3_14665 = c.fn->held_()[2]; const Value y_14662 = c.fn->held_()[3]; const Value h4_14664 = c.fn->held_()[4];  Value __14666 = c[0]; Value e_14667 = c[1]; 
return listed({listed({add(x_14661, Value(((num(add(e_14667, Value(1.0))) * num(w_14663)) / num(m3_14665)))), y_14662}), listed({add(x_14661, Value(((num(add(e_14667, Value(1.0))) * num(w_14663)) / num(m3_14665)))), add(y_14662, h4_14664)})});
}
// near13 39667
Value f1099(Value X_15064, Value i_15038) { Globals& G = *now_; 
return ({ const Value t17469[] = {Value((num(X_15064) - num(get(i_15038, NM(78), SITE(11433)))))}; call(G.tarmac_1355, undefined, t17469, uint32_t(1)); });
}
Value w1099(const Call& c) { (void)c; const Value i_15038 = c.fn->held_()[0]; return Value(f1099(c[0], i_15038)); }
// far7 39667
Value f1100(Value X_15065, Value i_15038) { Globals& G = *now_; 
double d_15066 = std::fabs((num(X_15065) - num(get(i_15038, NM(78), SITE(11434)))));
return ({ const Value t17470[] = {Value(G.KERB2_1459), Value(Jmin(28.1, num(({ Value t17473 = ({ const Value t17471[] = {Value(d_15066)}; call(G.laneZ2_1458, undefined, t17471, uint32_t(1)); }); add(t17473, ({ const Value t17472[] = {Value(d_15066)}; call(G.inner_1352, undefined, t17472, uint32_t(1)); })); })))), ({ const Value t17474[] = {Value(d_15066), Value(44.0), Value(78.0)}; call(G.ease_259, undefined, t17474, uint32_t(3)); })}; call(G.mix3_257, undefined, t17470, uint32_t(3)); });
}
Value w1100(const Call& c) { (void)c; const Value i_15038 = c.fn->held_()[0]; return Value(f1100(c[0], i_15038)); }
// local 40206
Value f1154(Value P15_15311) { Globals& G = *now_; 
Value E2_15312 = listed({TX(36), TX(43)}); Value EU_15313 = listed({TX(36)}); Value AL_15314 = listed({TX(43)}); Value NV3_15315 = listed({TX(35)}); Value FL_15316 = listed({TX(34)}); Value AS2_15317 = listed({TX(79)}); Value AF_15318 = listed({TX(62)}); Value JP_15319 = listed({TX(146)}); Value MO_15320 = listed({TX(64)});
(void)({ const Value t17963[] = {TX(990), Value(0.0), made(SHAPE(137), {listed({TX(991), TX(642), TX(992)}), E2_15312, TX(993), Value(4.6), Value(9.0)}), call(G.picnic_1474, undefined, nullptr, uint32_t(0))}; call(P15_15311, undefined, t17963, uint32_t(4)); });
(void)({ const Value t17964[] = {TX(994), Value(0.0), made(SHAPE(138), {E2_15312, listed({TX(993), TX(71)}), Value(2.6)}), ({ const Value t17965[] = {listed({TX(40), TX(995), TX(996)}), listed({listed({TX(678), Value(2.0), Value(3.0), made(SHAPE(139), {TX(949), TX(997), Value((-30.0))})}), listed({TX(998), Value(8.0), Value(14.0), made(SHAPE(140), {TX(949)})}), listed({TX(999), Value(8.0), Value(14.0), made(SHAPE(140), {TX(1000)})}), listed({TX(998), Value(6.0), Value(10.0), made(SHAPE(140), {TX(949)})})})}; call(G.steps_1467, undefined, t17965, uint32_t(2)); })}; call(P15_15311, undefined, t17964, uint32_t(4)); });
(void)({ const Value t17966[] = {TX(1001), Value(0.0), made(SHAPE(141), {listed({TX(36), TX(43), TX(35), TX(34), TX(79), TX(62), TX(146)}), TX(1002), TX(41), Value(3.5), Value(10.0)}), ({ const Value t17967[] = {listed({TX(1003), TX(996)}), listed({listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1004), TX(1005), Value((-22.0))})}), listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1004), TX(1005), Value((-22.0))})}), listed({TX(1006), Value(2.0), Value(3.0)}), listed({TX(212), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1004), TX(1005), Value((-22.0))})})})}; call(G.steps_1467, undefined, t17967, uint32_t(2)); })}; call(P15_15311, undefined, t17966, uint32_t(4)); });
(void)({ const Value t17968[] = {TX(1007), Value(0.0), made(SHAPE(142), {listed({TX(991), TX(642)}), E2_15312, TX(71)}), ({ const Value t17969[] = {TX(1008), listed({listed({TX(999), Value(10.0), Value(20.0), made(SHAPE(143), {TX(1007), TX(1009)})}), listed({TX(1010), Value(1.5), Value(2.0)})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t17969, uint32_t(3)); })}; call(P15_15311, undefined, t17968, uint32_t(4)); });
(void)({ const Value t17970[] = {TX(1011), Value(0.0), made(SHAPE(145), {listed({TX(991), TX(642)}), E2_15312, TX(71), TX(41)}), ({ const Value t17971[] = {listed({TX(1012), TX(1003), TX(996)}), listed({listed({TX(999), Value(9.0), Value(16.0), made(SHAPE(143), {TX(1013), TX(1014)})}), listed({TX(1015), Value(1.5), Value(2.0), made(SHAPE(140), {TX(1016)})}), listed({TX(998), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1017)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t17971, uint32_t(3)); })}; call(P15_15311, undefined, t17970, uint32_t(4)); });
(void)({ const Value t17972[] = {TX(1018), Value(1.0), made(SHAPE(138), {({ Arr* t17973 = array(2); spread(t17973, E2_15312); t17973->push(TX(34)); Value{t17973}; }), listed({TX(993), TX(1002)}), Value(4.0)}), Value(function(w1155, "", 1, {}, 0))}; call(P15_15311, undefined, t17972, uint32_t(4)); });
(void)({ const Value t17974[] = {TX(1019), Value(1.0), made(SHAPE(138), {({ Arr* t17975 = array(2); spread(t17975, E2_15312); t17975->push(TX(62)); Value{t17975}; }), listed({TX(993), TX(1002), TX(348)}), Value(4.0)}), Value(function(w1156, "", 1, {}, 0))}; call(P15_15311, undefined, t17974, uint32_t(4)); });
(void)({ const Value t17976[] = {TX(1020), Value(1.0), made(SHAPE(146), {({ Arr* t17977 = array(3); spread(t17977, E2_15312); t17977->push(TX(62)); t17977->push(TX(35)); Value{t17977}; }), listed({TX(1002), TX(348)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1157, "", 1, {}, 0))}; call(P15_15311, undefined, t17976, uint32_t(4)); });
(void)({ const Value t17978[] = {TX(1021), Value(0.0), made(SHAPE(147), {E2_15312, TX(71), TX(41), Value(true)}), Value(function(w1165, "", 1, {}, 0))}; call(P15_15311, undefined, t17978, uint32_t(4)); });
(void)({ const Value t17979[] = {TX(640), Value(0.0), made(SHAPE(148), {E2_15312, TX(1022), Value(1.0), TX(1023)}), Value(function(w1166, "", 1, {}, 0))}; call(P15_15311, undefined, t17979, uint32_t(4)); });
(void)({ const Value t17980[] = {TX(1024), Value(0.0), made(SHAPE(149), {E2_15312, listed({TX(348), TX(993), TX(1002)}), Value(1.0), Value(true)}), Value(function(w1167, "", 1, {}, 0))}; call(P15_15311, undefined, t17980, uint32_t(4)); });
(void)({ const Value t17981[] = {TX(1025), Value(0.0), made(SHAPE(150), {E2_15312, listed({TX(71), TX(993)}), Value(3.0), Value(14.0)}), Value(function(w1172, "", 1, {}, 0))}; call(P15_15311, undefined, t17981, uint32_t(4)); });
(void)({ const Value t17982[] = {TX(1026), Value(1.0), made(SHAPE(150), {EU_15313, TX(993), Value(4.0), Value(21.0)}), Value(function(w1173, "", 1, {}, 0))}; call(P15_15311, undefined, t17982, uint32_t(4)); });
(void)({ const Value t17983[] = {TX(1027), Value(0.0), made(SHAPE(138), {({ Arr* t17984 = array(3); spread(t17984, E2_15312); t17984->push(TX(35)); t17984->push(TX(34)); Value{t17984}; }), listed({TX(993), TX(71)}), Value(5.5)}), Value(function(w1174, "", 1, {}, 0))}; call(P15_15311, undefined, t17983, uint32_t(4)); });
(void)({ const Value t17985[] = {TX(1028), Value(1.0), made(SHAPE(138), {({ Arr* t17986 = array(2); spread(t17986, E2_15312); t17986->push(TX(62)); Value{t17986}; }), listed({TX(993), TX(348)}), Value(8.0)}), Value(function(w1179, "", 1, {}, 0))}; call(P15_15311, undefined, t17985, uint32_t(4)); });
(void)({ const Value t17987[] = {TX(1029), Value(0.0), made(SHAPE(151), {E2_15312, TX(1002), Value(1.0), Value(true)}), ({ const Value t17988[] = {TX(1008), listed({listed({TX(1015), Value(6.0), Value(10.0), made(SHAPE(140), {TX(1030)})}), listed({TX(1031), Value(2.0), Value(4.0)}), listed({TX(1015), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1030)})}), listed({TX(1032), Value(1.5), Value(2.0), made(SHAPE(152), {TX(1032)})})})}; call(G.steps_1467, undefined, t17988, uint32_t(2)); })}; call(P15_15311, undefined, t17987, uint32_t(4)); });
(void)({ const Value t17989[] = {TX(1033), Value(0.0), made(SHAPE(153), {listed({TX(991), TX(642), TX(992), TX(1034)}), E2_15312, TX(71), Value(5.0), Value(true), Value(3.4), Value(function(w1182, "when", 1, {}, 2))}), ({ const Value t17990[] = {made(SHAPE(154), {made(SHAPE(155), {TX(1035), TX(1036), Value(1.0), listed({TX(1035), TX(1037)})}), TX(1038), TX(949), TX(1008)}), TX(998)}; call(G.stall_1470, undefined, t17990, uint32_t(2)); })}; call(P15_15311, undefined, t17989, uint32_t(4)); });
(void)({ const Value t17991[] = {TX(1039), Value(1.0), made(SHAPE(156), {({ Arr* t17992 = array(2); spread(t17992, E2_15312); t17992->push(TX(34)); Value{t17992}; }), TX(1022), Value(1.0), Value(17.0), TX(1023)}), Value(function(w1183, "", 1, {}, 0))}; call(P15_15311, undefined, t17991, uint32_t(4)); });
(void)({ const Value t17993[] = {TX(1040), Value(2.0), made(SHAPE(138), {E2_15312, listed({TX(993), TX(71)}), Value(4.0)}), ({ const Value t17994[] = {TX(1041), made(SHAPE(157), {Value(0.8), TX(1042)})}; call(G.oddPet_1472, undefined, t17994, uint32_t(2)); })}; call(P15_15311, undefined, t17993, uint32_t(4)); });
(void)({ const Value t17995[] = {TX(1043), Value(2.0), made(SHAPE(138), {E2_15312, TX(993), Value(4.0)}), ({ const Value t17996[] = {TX(1044), made(SHAPE(158), {Value(0.6), TX(1045), Value(1.0)})}; call(G.oddPet_1472, undefined, t17996, uint32_t(2)); })}; call(P15_15311, undefined, t17995, uint32_t(4)); });
(void)({ const Value t17997[] = {TX(1046), Value(1.0), made(SHAPE(159), {AL_15314, listed({TX(348), TX(993)}), Value(1.0)}), ({ const Value t17998[] = {TX(781), made(SHAPE(160), {Value(function(w1189, "n", 1, {}, 2)), listed({TX(1047), TX(1048), TX(1049)}), listed({TX(1050), TX(781)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1468, undefined, t17998, uint32_t(2)); })}; call(P15_15311, undefined, t17997, uint32_t(4)); });
(void)({ const Value t17999[] = {TX(1051), Value(1.0), made(SHAPE(161), {listed({TX(1034), TX(1052)}), AL_15314, listed({TX(993), TX(1002), TX(71)}), Value(4.0), Value(true)}), Value(function(w1190, "", 1, {}, 0))}; call(P15_15311, undefined, t17999, uint32_t(4)); });
(void)({ const Value t18000[] = {TX(1053), Value(0.0), made(SHAPE(138), {AL_15314, listed({TX(993), TX(1002)}), Value(4.0)}), Value(function(w1195, "", 1, {}, 0))}; call(P15_15311, undefined, t18000, uint32_t(4)); });
(void)({ const Value t18001[] = {TX(1054), Value(0.0), made(SHAPE(162), {AL_15314, listed({TX(1002), TX(71)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t18002[] = {Value(function(w1201, "", 1, {}, 2)), listed({listed({TX(1055), Value(3.0), Value(3.5)}), listed({TX(998), Value(6.0), Value(9.0), made(SHAPE(140), {TX(949)})}), listed({TX(1056), Value(2.0), Value(3.0), made(SHAPE(152), {TX(1057)})})}), made(SHAPE(163), {TX(954), Value(0.0)})}; call(G.steps_1467, undefined, t18002, uint32_t(3)); })}; call(P15_15311, undefined, t18001, uint32_t(4)); });
(void)({ const Value t18003[] = {TX(1058), Value(2.0), made(SHAPE(164), {listed({TX(1034)}), AL_15314, listed({TX(993), TX(348)}), Value(6.0)}), Value(function(w1202, "", 1, {}, 0))}; call(P15_15311, undefined, t18003, uint32_t(4)); });
(void)({ const Value t18004[] = {TX(1059), Value(2.0), made(SHAPE(164), {listed({TX(1034), TX(642)}), AL_15314, listed({TX(993), TX(1002)}), Value(3.0)}), ({ const Value t18005[] = {Value(function(w1203, "", 1, {}, 2)), listed({listed({TX(1060), Value(0.1), Value(0.2)}), listed({TX(1061), Value(6.0), Value(9.0), made(SHAPE(165), {TX(1062), Value((-14.0))})}), listed({TX(69), Value(3.0), Value(4.0)}), listed({TX(1056), Value(2.0), Value(3.0), made(SHAPE(152), {TX(1057)})})})}; call(G.steps_1467, undefined, t18005, uint32_t(2)); })}; call(P15_15311, undefined, t18004, uint32_t(4)); });
(void)({ const Value t18006[] = {TX(1063), Value(2.0), made(SHAPE(159), {AL_15314, listed({TX(1002), TX(993)}), Value(1.0)}), ({ const Value t18007[] = {TX(809), made(SHAPE(166), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1468, undefined, t18007, uint32_t(2)); })}; call(P15_15311, undefined, t18006, uint32_t(4)); });
(void)({ const Value t18008[] = {TX(1064), Value(1.0), made(SHAPE(167), {E2_15312, listed({TX(348), TX(993), TX(71)}), Value(1.0), Value(true), Value(true)}), Value(function(w1204, "", 1, {}, 0))}; call(P15_15311, undefined, t18008, uint32_t(4)); });
(void)({ const Value t18009[] = {TX(1065), Value(1.0), made(SHAPE(168), {E2_15312, listed({TX(993), TX(71)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t18010[] = {TX(1066), made(SHAPE(169), {Value(0.25), listed({TX(1067)}), Value(4.0)})}; call(G.beastBy_1468, undefined, t18010, uint32_t(2)); })}; call(P15_15311, undefined, t18009, uint32_t(4)); });
(void)({ const Value t18011[] = {TX(1068), Value(1.0), made(SHAPE(170), {TX(1069), E2_15312, listed({TX(71), TX(993)}), Value(6.0), Value(3.0)}), ({ const Value t18012[] = {made(SHAPE(171), {TX(40), made(SHAPE(172), {Value(2.0), TX(1070), TX(1071), ({ 0.0; undefined; })}), TX(1068), TX(1072), Value(false), TX(1068), TX(259)})}; call(G.busker_1471, undefined, t18012, uint32_t(1)); })}; call(P15_15311, undefined, t18011, uint32_t(4)); });
(void)({ const Value t18013[] = {TX(1073), Value(1.0), made(SHAPE(170), {TX(1069), NV3_15315, listed({TX(71), TX(993)}), Value(6.5), Value(5.0)}), ({ const Value t18014[] = {made(SHAPE(173), {made(SHAPE(174), {Value(9.0), TX(1074), Value(1.0), TX(746), TX(1075), TX(1076)}), TX(1077), TX(1078), TX(1079), TX(1080), Value(1.0)})}; call(G.busker_1471, undefined, t18014, uint32_t(1)); })}; call(P15_15311, undefined, t18013, uint32_t(4)); });
(void)({ const Value t18015[] = {TX(1081), Value(2.0), made(SHAPE(170), {TX(1069), NV3_15315, listed({TX(71), TX(993)}), Value(7.0), Value(5.0)}), Value(function(w1205, "", 1, {}, 0))}; call(P15_15311, undefined, t18015, uint32_t(4)); });
(void)({ const Value t18016[] = {TX(1082), Value(1.0), made(SHAPE(175), {TX(1069), NV3_15315, listed({TX(71), TX(993)}), Value(4.5)}), ({ const Value t18017[] = {made(SHAPE(176), {TX(1083), made(SHAPE(140), {({ 0.0; undefined; })}), TX(1084), TX(1085), Value(false), TX(1082), Value(30.0), Value(60.0)})}; call(G.busker_1471, undefined, t18017, uint32_t(1)); })}; call(P15_15311, undefined, t18016, uint32_t(4)); });
(void)({ const Value t18018[] = {TX(1083), Value(0.0), made(SHAPE(138), {NV3_15315, listed({TX(71), TX(993)}), Value(2.4)}), ({ const Value t18019[] = {TX(1083), listed({listed({TX(1086), Value(4.0), Value(7.0)}), listed({TX(1087), Value(8.0), Value(16.0), made(SHAPE(140), {TX(1088)})}), listed({TX(1089), Value(1.0), Value(1.5)}), listed({TX(1006), Value(3.0), Value(5.0)}), listed({TX(1090), Value(0.5), Value(0.8), made(SHAPE(177), {TX(1091), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1467, undefined, t18019, uint32_t(2)); })}; call(P15_15311, undefined, t18018, uint32_t(4)); });
(void)({ const Value t18020[] = {TX(1092), Value(1.0), made(SHAPE(138), {NV3_15315, listed({TX(993), TX(348), TX(1002)}), Value(5.0)}), Value(function(w1216, "", 1, {}, 0))}; call(P15_15311, undefined, t18020, uint32_t(4)); });
(void)({ const Value t18021[] = {TX(1093), Value(2.0), made(SHAPE(138), {NV3_15315, TX(993), Value(6.0)}), Value(function(w1217, "", 1, {}, 0))}; call(P15_15311, undefined, t18021, uint32_t(4)); });
(void)({ const Value t18022[] = {TX(1094), Value(1.0), made(SHAPE(159), {NV3_15315, listed({TX(993), TX(348), TX(1002)}), Value(1.0)}), ({ const Value t18023[] = {TX(1095), made(SHAPE(178), {Value(function(w1218, "n", 1, {}, 2)), listed({TX(1096)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1097), TX(1098)})})}; call(G.beastBy_1468, undefined, t18023, uint32_t(2)); })}; call(P15_15311, undefined, t18022, uint32_t(4)); });
(void)({ const Value t18024[] = {TX(1099), Value(1.0), made(SHAPE(159), {NV3_15315, listed({TX(348), TX(993)}), Value(1.0)}), ({ const Value t18025[] = {TX(1100), made(SHAPE(179), {Value(1.6), Value(2.0), listed({TX(1100)}), Value((-20.0))})}; call(G.beastBy_1468, undefined, t18025, uint32_t(2)); })}; call(P15_15311, undefined, t18024, uint32_t(4)); });
(void)({ const Value t18026[] = {TX(1101), Value(1.0), made(SHAPE(159), {NV3_15315, listed({TX(1002), TX(993), TX(348)}), Value(1.0)}), ({ const Value t18027[] = {TX(1101), made(SHAPE(180), {Value(3.4), Value(2.0)})}; call(G.beastBy_1468, undefined, t18027, uint32_t(2)); })}; call(P15_15311, undefined, t18026, uint32_t(4)); });
(void)({ const Value t18028[] = {TX(1102), Value(2.0), made(SHAPE(150), {NV3_15315, listed({TX(993), TX(1002)}), Value(4.0), Value(16.0)}), Value(function(w1219, "", 1, {}, 0))}; call(P15_15311, undefined, t18028, uint32_t(4)); });
(void)({ const Value t18029[] = {TX(1103), Value(0.0), made(SHAPE(181), {NV3_15315, listed({TX(1002), TX(71)}), Value(function(w1220, "when", 1, {}, 2))}), ({ const Value t18030[] = {TX(1008), listed({listed({TX(354), Value(3.0), Value(5.0)}), listed({TX(1015), Value(2.0), Value(3.0), made(SHAPE(140), {TX(1104)})}), listed({TX(1032), Value(1.5), Value(2.0), made(SHAPE(152), {TX(1032)})}), listed({TX(1010), Value(2.0), Value(3.0)})})}; call(G.steps_1467, undefined, t18030, uint32_t(2)); })}; call(P15_15311, undefined, t18029, uint32_t(4)); });
(void)({ const Value t18031[] = {TX(1105), Value(0.0), made(SHAPE(182), {NV3_15315, TX(71), TX(41)}), ({ const Value t18032[] = {listed({TX(1012), TX(1083), TX(996)}), listed({listed({TX(999), Value(8.0), Value(14.0), made(SHAPE(143), {TX(1013), TX(1106)})}), listed({TX(998), Value(5.0), Value(9.0), made(SHAPE(183), {TX(1017), TX(1107)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t18032, uint32_t(3)); })}; call(P15_15311, undefined, t18031, uint32_t(4)); });
(void)({ const Value t18033[] = {TX(1108), Value(0.0), made(SHAPE(138), {({ Arr* t18034 = array(2); spread(t18034, NV3_15315); t18034->push(TX(34)); Value{t18034}; }), TX(1002), Value(4.0)}), Value(function(w1221, "", 1, {}, 0))}; call(P15_15311, undefined, t18033, uint32_t(4)); });
(void)({ const Value t18035[] = {TX(1109), Value(2.0), made(SHAPE(138), {NV3_15315, listed({TX(71), TX(993)}), Value(3.4)}), Value(function(w1225, "", 1, {}, 0))}; call(P15_15311, undefined, t18035, uint32_t(4)); });
(void)({ const Value t18036[] = {TX(1110), Value(1.0), made(SHAPE(138), {NV3_15315, listed({TX(993), TX(348)}), Value(3.0)}), ({ const Value t18037[] = {Value(function(w1229, "", 1, {}, 2)), listed({listed({TX(1111), Value(2.0), Value(3.0)}), listed({TX(1112), Value(6.0), Value(10.0), made(SHAPE(140), {TX(259)})}), listed({TX(361), Value(1.5), Value(2.0)}), listed({TX(1113), Value(2.0), Value(3.0), made(SHAPE(177), {TX(1062), Value((-14.0)), Value(0.4)})}), listed({TX(1114), Value(2.0), Value(3.0)})})}; call(G.steps_1467, undefined, t18037, uint32_t(2)); })}; call(P15_15311, undefined, t18036, uint32_t(4)); });
(void)({ const Value t18038[] = {TX(1115), Value(2.0), made(SHAPE(138), {NV3_15315, TX(71), Value(5.0)}), Value(function(w1230, "", 1, {}, 0))}; call(P15_15311, undefined, t18038, uint32_t(4)); });
(void)({ const Value t18039[] = {TX(1116), Value(1.0), made(SHAPE(184), {({ Arr* t18040 = array(4); spread(t18040, FL_15316); t18040->push(TX(35)); t18040->push(TX(79)); t18040->push(TX(62)); Value{t18040}; }), listed({TX(1002), TX(71), TX(993)}), Value(24.0), Value(3.0)}), Value(function(w1235, "", 1, {}, 0))}; call(P15_15311, undefined, t18039, uint32_t(4)); });
(void)({ const Value t18041[] = {TX(1117), Value(0.0), made(SHAPE(185), {FL_15316, listed({TX(71), TX(1002)}), Value(18.0)}), ({ const Value t18042[] = {Value(function(w1236, "", 1, {}, 2)), listed({listed({TX(998), Value(7.0), Value(12.0), made(SHAPE(143), {TX(949), TX(1118)})}), listed({TX(1119), Value(3.0), Value(5.0)}), listed({TX(68), Value(5.0), Value(9.0), made(SHAPE(140), {TX(68)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t18042, uint32_t(3)); })}; call(P15_15311, undefined, t18041, uint32_t(4)); });
(void)({ const Value t18043[] = {TX(1120), Value(1.0), made(SHAPE(150), {FL_15316, listed({TX(993), TX(348)}), Value(7.0), Value(12.0)}), Value(function(w1237, "", 1, {}, 0))}; call(P15_15311, undefined, t18043, uint32_t(4)); });
(void)({ const Value t18044[] = {TX(1121), Value(1.0), made(SHAPE(159), {FL_15316, listed({TX(993), TX(348), TX(1002)}), Value(1.0)}), ({ const Value t18045[] = {TX(1121), made(SHAPE(186), {Value(function(w1238, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1468, undefined, t18045, uint32_t(2)); })}; call(P15_15311, undefined, t18044, uint32_t(4)); });
(void)({ const Value t18046[] = {TX(1122), Value(1.0), made(SHAPE(150), {({ Arr* t18047 = array(2); spread(t18047, FL_15316); t18047->push(TX(36)); Value{t18047}; }), listed({TX(71), TX(1002)}), Value(4.0), Value(8.0)}), Value(function(w1239, "", 1, {}, 0))}; call(P15_15311, undefined, t18046, uint32_t(4)); });
(void)({ const Value t18048[] = {TX(1123), Value(1.0), made(SHAPE(187), {FL_15316, TX(1002), Value(1.0), TX(41)}), ({ const Value t18049[] = {TX(1124), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1469, undefined, t18049, uint32_t(2)); })}; call(P15_15311, undefined, t18048, uint32_t(4)); });
(void)({ const Value t18050[] = {TX(1125), Value(0.0), made(SHAPE(189), {({ Arr* t18051 = array(2); spread(t18051, FL_15316); t18051->push(TX(36)); Value{t18051}; }), TX(1002), Value(1.0), TX(41), Value(true)}), Value(function(w1240, "", 1, {}, 0))}; call(P15_15311, undefined, t18050, uint32_t(4)); });
(void)({ const Value t18052[] = {TX(926), Value(1.0), made(SHAPE(190), {({ Arr* t18053 = array(2); spread(t18053, FL_15316); t18053->push(TX(79)); Value{t18053}; }), listed({TX(71), TX(993), TX(1002)}), Value(1.0), Value(16.0)}), ({ const Value t18054[] = {TX(926), made(SHAPE(180), {Value(0.5), Value(5.0)})}; call(G.beastBy_1468, undefined, t18054, uint32_t(2)); })}; call(P15_15311, undefined, t18052, uint32_t(4)); });
(void)({ const Value t18055[] = {TX(1126), Value(0.0), made(SHAPE(149), {FL_15316, listed({TX(993), TX(1002), TX(348)}), Value(1.0), Value(true)}), ({ const Value t18056[] = {TX(890), made(SHAPE(186), {Value(function(w1241, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1468, undefined, t18056, uint32_t(2)); })}; call(P15_15311, undefined, t18055, uint32_t(4)); });
(void)({ const Value t18057[] = {TX(1127), Value(1.0), made(SHAPE(191), {TX(1069), listed({TX(1128)}), FL_15316, listed({TX(71), TX(993)}), Value(6.0), Value(14.0)}), ({ const Value t18058[] = {made(SHAPE(192), {TX(996), made(SHAPE(193), {Value(2.0), TX(1129), TX(1130), Value(1.0), ({ 0.0; undefined; })}), TX(1131), TX(981), TX(1127), TX(1132)})}; call(G.busker_1471, undefined, t18058, uint32_t(1)); })}; call(P15_15311, undefined, t18057, uint32_t(4)); });
(void)({ const Value t18059[] = {TX(1133), Value(1.0), made(SHAPE(170), {TX(1069), FL_15316, listed({TX(71), TX(993)}), Value(5.5), Value(16.0)}), ({ const Value t18060[] = {made(SHAPE(192), {TX(1042), made(SHAPE(194), {TX(1134), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1077), TX(1078), TX(1133), TX(259)})}; call(G.busker_1471, undefined, t18060, uint32_t(1)); })}; call(P15_15311, undefined, t18059, uint32_t(4)); });
(void)({ const Value t18061[] = {TX(1135), Value(0.0), made(SHAPE(150), {FL_15316, listed({TX(1002), TX(71)}), Value(3.0), Value(17.0)}), ({ const Value t18062[] = {Value(function(w1242, "", 1, {}, 2)), listed({listed({TX(998), Value(6.0), Value(9.0), made(SHAPE(140), {TX(1136)})}), listed({TX(1137), Value(3.0), Value(5.0)}), listed({TX(1138), Value(1.5), Value(2.0)})}), made(SHAPE(163), {TX(1139), Value(0.0)})}; call(G.steps_1467, undefined, t18062, uint32_t(3)); })}; call(P15_15311, undefined, t18061, uint32_t(4)); });
(void)({ const Value t18063[] = {TX(1140), Value(0.0), made(SHAPE(195), {({ Arr* t18064 = array(3); spread(t18064, FL_15316); t18064->push(TX(35)); t18064->push(TX(36)); Value{t18064}; }), listed({TX(1002), TX(71)}), Value(3.0), Value(1.0)}), Value(function(w1243, "", 1, {}, 0))}; call(P15_15311, undefined, t18063, uint32_t(4)); });
(void)({ const Value t18065[] = {TX(1141), Value(0.0), made(SHAPE(150), {FL_15316, listed({TX(71), TX(993)}), Value(4.0), Value(14.0)}), Value(function(w1245, "", 1, {}, 0))}; call(P15_15311, undefined, t18065, uint32_t(4)); });
(void)({ const Value t18066[] = {TX(1142), Value(1.0), made(SHAPE(150), {FL_15316, TX(993), Value(5.0), Value(14.0)}), Value(function(w1253, "", 1, {}, 0))}; call(P15_15311, undefined, t18066, uint32_t(4)); });
(void)({ const Value t18067[] = {TX(1143), Value(0.0), made(SHAPE(150), {FL_15316, listed({TX(1002), TX(993)}), Value(3.0), Value(22.0)}), Value(function(w1254, "", 1, {}, 0))}; call(P15_15311, undefined, t18067, uint32_t(4)); });
(void)({ const Value t18068[] = {TX(1144), Value(2.0), made(SHAPE(138), {FL_15316, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1255, "", 1, {}, 0))}; call(P15_15311, undefined, t18068, uint32_t(4)); });
(void)({ const Value t18069[] = {TX(1145), Value(1.0), made(SHAPE(150), {({ Arr* t18070 = array(3); spread(t18070, FL_15316); t18070->push(TX(35)); t18070->push(TX(62)); Value{t18070}; }), listed({TX(1002), TX(993)}), Value(5.0), Value(14.0)}), Value(function(w1256, "", 1, {}, 0))}; call(P15_15311, undefined, t18069, uint32_t(4)); });
(void)({ const Value t18071[] = {TX(1146), Value(0.0), made(SHAPE(138), {FL_15316, TX(1002), Value(3.0)}), ({ const Value t18072[] = {Value(function(w1259, "", 1, {}, 2)), listed({listed({TX(800), Value(1.6), Value(2.0)}), listed({TX(67), Value(4.0), Value(6.0)}), listed({TX(1113), Value(1.0), Value(1.5), made(SHAPE(196), {Value(0.3)})}), listed({TX(998), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1017)})})}), made(SHAPE(163), {TX(254), Value(0.0)})}; call(G.steps_1467, undefined, t18072, uint32_t(3)); })}; call(P15_15311, undefined, t18071, uint32_t(4)); });
(void)({ const Value t18073[] = {TX(1147), Value(0.0), made(SHAPE(197), {FL_15316, TX(71), TX(1148), Value(3.0)}), Value(function(w1260, "", 1, {}, 0))}; call(P15_15311, undefined, t18073, uint32_t(4)); });
(void)({ const Value t18074[] = {TX(1149), Value(0.0), made(SHAPE(161), {listed({TX(1150), TX(1151), TX(1152), TX(1153)}), AS2_15317, TX(71), Value(5.0), Value(true)}), ({ const Value t18075[] = {made(SHAPE(198), {made(SHAPE(199), {TX(1154), Value(1.0), TX(1149), listed({TX(1155), TX(761), TX(739)})}), TX(1156), TX(1157)})}; call(G.stall_1470, undefined, t18075, uint32_t(1)); })}; call(P15_15311, undefined, t18074, uint32_t(4)); });
(void)({ const Value t18076[] = {TX(1158), Value(0.0), made(SHAPE(164), {listed({TX(1150), TX(1151), TX(1152)}), AS2_15317, listed({TX(71), TX(1002)}), Value(5.0)}), ({ const Value t18077[] = {made(SHAPE(200), {made(SHAPE(201), {TX(1159), TX(1158), listed({TX(1160), TX(1161), TX(739), TX(1162)})}), TX(995), TX(1163)})}; call(G.stall_1470, undefined, t18077, uint32_t(1)); })}; call(P15_15311, undefined, t18076, uint32_t(4)); });
(void)({ const Value t18078[] = {TX(1164), Value(0.0), made(SHAPE(137), {listed({TX(1150), TX(1151)}), AS2_15317, TX(71), Value(5.0), Value(18.0)}), ({ const Value t18079[] = {made(SHAPE(202), {made(SHAPE(201), {TX(1165), TX(1166), listed({TX(1167), TX(1168)})}), TX(1042), Value(function(w1261, "guest", 1, {}, 2)), TX(949)}), TX(998)}; call(G.stall_1470, undefined, t18079, uint32_t(2)); })}; call(P15_15311, undefined, t18078, uint32_t(4)); });
(void)({ const Value t18080[] = {TX(1169), Value(0.0), made(SHAPE(161), {listed({TX(1170), TX(1153), TX(1171), TX(1172), TX(1173), TX(1174)}), ({ Arr* t18081 = array(2); spread(t18081, AS2_15317); spread(t18081, AF_15318); Value{t18081}; }), TX(71), Value(5.0), Value(true)}), ({ const Value t18082[] = {made(SHAPE(200), {made(SHAPE(199), {TX(93), Value(1.0), TX(1166), listed({TX(682), TX(1175), TX(1176)})}), TX(996), TX(949)}), TX(998)}; call(G.stall_1470, undefined, t18082, uint32_t(2)); })}; call(P15_15311, undefined, t18080, uint32_t(4)); });
(void)({ const Value t18083[] = {TX(1177), Value(1.0), made(SHAPE(203), {listed({TX(1151), TX(1152), TX(1153)}), AS2_15317, listed({TX(1002), TX(71), TX(348)}), Value(5.0), Value(1.0), Value(function(w1262, "when", 1, {}, 2))}), Value(function(w1263, "", 1, {}, 0))}; call(P15_15311, undefined, t18083, uint32_t(4)); });
(void)({ const Value t18084[] = {TX(1178), Value(1.0), made(SHAPE(164), {listed({TX(1150), TX(1151), TX(1152), TX(1171)}), AS2_15317, TX(1002), Value(4.0)}), Value(function(w1269, "", 1, {}, 0))}; call(P15_15311, undefined, t18084, uint32_t(4)); });
(void)({ const Value t18085[] = {TX(1179), Value(1.0), made(SHAPE(164), {listed({TX(1150), TX(1151)}), AS2_15317, listed({TX(71), TX(993)}), Value(5.0)}), Value(function(w1274, "", 1, {}, 0))}; call(P15_15311, undefined, t18085, uint32_t(4)); });
(void)({ const Value t18086[] = {TX(1180), Value(0.0), made(SHAPE(164), {listed({TX(1150)}), AS2_15317, listed({TX(993), TX(348)}), Value(5.0)}), Value(function(w1279, "", 1, {}, 0))}; call(P15_15311, undefined, t18086, uint32_t(4)); });
(void)({ const Value t18087[] = {TX(1181), Value(1.0), made(SHAPE(164), {listed({TX(1151), TX(1170), TX(1171)}), AS2_15317, listed({TX(71), TX(1002)}), Value(5.0)}), Value(function(w1284, "", 1, {}, 0))}; call(P15_15311, undefined, t18087, uint32_t(4)); });
(void)({ const Value t18088[] = {TX(1182), Value(0.0), made(SHAPE(149), {AS2_15317, listed({TX(1002), TX(71), TX(993)}), Value(1.0), Value(true)}), Value(function(w1286, "", 1, {}, 0))}; call(P15_15311, undefined, t18088, uint32_t(4)); });
(void)({ const Value t18089[] = {TX(1183), Value(0.0), made(SHAPE(138), {AS2_15317, listed({TX(71)}), Value(3.0)}), Value(function(w1292, "", 1, {}, 0))}; call(P15_15311, undefined, t18089, uint32_t(4)); });
(void)({ const Value t18090[] = {TX(1184), Value(1.0), made(SHAPE(164), {listed({TX(1151), TX(1153), TX(1152)}), AS2_15317, listed({TX(993), TX(348)}), Value(5.0)}), Value(function(w1293, "", 1, {}, 0))}; call(P15_15311, undefined, t18090, uint32_t(4)); });
(void)({ const Value t18091[] = {TX(1185), Value(1.0), made(SHAPE(204), {TX(1069), listed({TX(1150), TX(1170)}), AS2_15317, listed({TX(71), TX(993)}), Value(5.0)}), ({ const Value t18092[] = {made(SHAPE(192), {TX(40), made(SHAPE(205), {Value(4.0), TX(1074), ({ 0.0; undefined; })}), TX(1186), TX(1085), TX(1185), TX(1132)})}; call(G.busker_1471, undefined, t18092, uint32_t(1)); })}; call(P15_15311, undefined, t18091, uint32_t(4)); });
(void)({ const Value t18093[] = {TX(1187), Value(2.0), made(SHAPE(204), {TX(1069), listed({TX(1171)}), AS2_15317, listed({TX(71), TX(993)}), Value(6.0)}), ({ const Value t18094[] = {made(SHAPE(192), {TX(996), made(SHAPE(206), {TX(746), TX(1188), ({ 0.0; undefined; })}), TX(1189), TX(981), TX(1187), TX(1132)})}; call(G.busker_1471, undefined, t18094, uint32_t(1)); })}; call(P15_15311, undefined, t18093, uint32_t(4)); });
(void)({ const Value t18095[] = {TX(1190), Value(0.0), made(SHAPE(161), {listed({TX(1150), TX(1151), TX(1152), TX(1171)}), AS2_15317, listed({TX(71), TX(993)}), Value(3.0), Value(true)}), ({ const Value t18096[] = {Value(function(w1294, "", 1, {}, 2)), listed({listed({TX(68), Value(6.0), Value(10.0), made(SHAPE(140), {TX(68)})}), listed({TX(998), Value(6.0), Value(9.0), made(SHAPE(140), {TX(949)})}), listed({TX(1055), Value(3.0), Value(3.5)})})}; call(G.steps_1467, undefined, t18096, uint32_t(2)); })}; call(P15_15311, undefined, t18095, uint32_t(4)); });
(void)({ const Value t18097[] = {TX(1191), Value(2.0), made(SHAPE(164), {listed({TX(1150)}), AS2_15317, listed({TX(1002), TX(993), TX(348)}), Value(7.0)}), Value(function(w1295, "", 1, {}, 0))}; call(P15_15311, undefined, t18097, uint32_t(4)); });
(void)({ const Value t18098[] = {TX(1192), Value(0.0), made(SHAPE(164), {listed({TX(1150), TX(1151)}), AS2_15317, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1301, "", 1, {}, 0))}; call(P15_15311, undefined, t18098, uint32_t(4)); });
(void)({ const Value t18099[] = {TX(1193), Value(1.0), made(SHAPE(204), {TX(1069), listed({TX(1174)}), AF_15318, listed({TX(71), TX(993)}), Value(6.0)}), ({ const Value t18100[] = {made(SHAPE(192), {TX(996), made(SHAPE(207), {TX(1037), TX(1194)}), TX(981), TX(981), TX(1193), TX(1132)})}; call(G.busker_1471, undefined, t18100, uint32_t(1)); })}; call(P15_15311, undefined, t18099, uint32_t(4)); });
(void)({ const Value t18101[] = {TX(1195), Value(1.0), made(SHAPE(204), {TX(1069), listed({TX(1196), TX(1173)}), AF_15318, listed({TX(71), TX(993)}), Value(5.0)}), ({ const Value t18102[] = {made(SHAPE(208), {TX(40), made(SHAPE(140), {({ 0.0; undefined; })}), TX(60), TX(1197), TX(1195), Value((-15.0))})}; call(G.busker_1471, undefined, t18102, uint32_t(1)); })}; call(P15_15311, undefined, t18101, uint32_t(4)); });
(void)({ const Value t18103[] = {TX(1198), Value(2.0), made(SHAPE(204), {TX(1069), listed({TX(1196)}), AF_15318, listed({TX(71), TX(993)}), Value(7.0)}), Value(function(w1302, "", 1, {}, 0))}; call(P15_15311, undefined, t18103, uint32_t(4)); });
(void)({ const Value t18104[] = {TX(1199), Value(0.0), made(SHAPE(209), {listed({TX(1173), TX(1200), TX(1196), TX(1174)}), AF_15318, listed({TX(1002), TX(348), TX(71)}), Value(1.0), Value(true)}), Value(function(w1308, "", 1, {}, 0))}; call(P15_15311, undefined, t18104, uint32_t(4)); });
(void)({ const Value t18105[] = {TX(1201), Value(0.0), made(SHAPE(138), {AF_15318, listed({TX(71), TX(1002)}), Value(5.0)}), Value(function(w1309, "", 1, {}, 0))}; call(P15_15311, undefined, t18105, uint32_t(4)); });
(void)({ const Value t18106[] = {TX(1202), Value(0.0), made(SHAPE(209), {listed({TX(1173), TX(1196), TX(1203), TX(1174)}), AF_15318, listed({TX(1002), TX(993), TX(348)}), Value(1.0), Value(true)}), ({ const Value t18107[] = {TX(1204), made(SHAPE(210), {Value(function(w1311, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1204)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1468, undefined, t18107, uint32_t(2)); })}; call(P15_15311, undefined, t18106, uint32_t(4)); });
(void)({ const Value t18108[] = {TX(1205), Value(1.0), made(SHAPE(211), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, listed({TX(993), TX(348), TX(1002)}), Value(1.0)}), ({ const Value t18109[] = {TX(1206), made(SHAPE(212), {Value(function(w1312, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1207)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1468, undefined, t18109, uint32_t(2)); })}; call(P15_15311, undefined, t18108, uint32_t(4)); });
(void)({ const Value t18110[] = {TX(1208), Value(1.0), made(SHAPE(211), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, listed({TX(348), TX(993), TX(1002)}), Value(1.0)}), Value(function(w1313, "", 1, {}, 0))}; call(P15_15311, undefined, t18110, uint32_t(4)); });
(void)({ const Value t18111[] = {TX(1209), Value(1.0), made(SHAPE(213), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, TX(1002), Value(1.0), TX(41)}), ({ const Value t18112[] = {TX(1210), made(SHAPE(152), {listed({TX(1211)})})}; call(G.roofBird_1469, undefined, t18112, uint32_t(2)); })}; call(P15_15311, undefined, t18111, uint32_t(4)); });
(void)({ const Value t18113[] = {TX(1212), Value(1.0), made(SHAPE(214), {listed({TX(1173)}), AF_15318, TX(1002), Value(1.0), TX(41), Value(true)}), ({ const Value t18114[] = {TX(1213), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1469, undefined, t18114, uint32_t(2)); })}; call(P15_15311, undefined, t18113, uint32_t(4)); });
(void)({ const Value t18115[] = {TX(1214), Value(1.0), made(SHAPE(213), {listed({TX(1173), TX(1196), TX(1203), TX(1174), TX(641)}), ({ Arr* t18116 = array(2); spread(t18116, AF_15318); t18116->push(TX(35)); Value{t18116}; }), TX(1002), Value(1.0), TX(41)}), ({ const Value t18117[] = {TX(1215), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1469, undefined, t18117, uint32_t(2)); })}; call(P15_15311, undefined, t18115, uint32_t(4)); });
(void)({ const Value t18118[] = {TX(1216), Value(1.0), made(SHAPE(211), {listed({TX(1196), TX(1203)}), AF_15318, listed({TX(993), TX(348)}), Value(1.0)}), ({ const Value t18119[] = {TX(1217), made(SHAPE(215), {Value(function(w1315, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1468, undefined, t18119, uint32_t(2)); })}; call(P15_15311, undefined, t18118, uint32_t(4)); });
(void)({ const Value t18120[] = {TX(558), Value(0.0), made(SHAPE(164), {listed({TX(1173), TX(1196), TX(1203)}), AF_15318, listed({TX(1002), TX(71)}), Value(5.0)}), Value(function(w1316, "", 1, {}, 0))}; call(P15_15311, undefined, t18120, uint32_t(4)); });
(void)({ const Value t18121[] = {TX(1218), Value(0.0), made(SHAPE(216), {AF_15318, TX(1002), Value(3.0), Value(true)}), ({ const Value t18122[] = {listed({TX(996), TX(1003), TX(1219)}), listed({listed({TX(212), Value(4.0), Value(7.0)}), listed({TX(1015), Value(2.0), Value(3.0)}), listed({TX(212), Value(4.0), Value(6.0)}), listed({TX(1006), Value(2.0), Value(3.0)})}), made(SHAPE(140), {TX(1220)})}; call(G.steps_1467, undefined, t18122, uint32_t(3)); })}; call(P15_15311, undefined, t18121, uint32_t(4)); });
(void)({ const Value t18123[] = {TX(1221), Value(1.0), made(SHAPE(217), {listed({TX(1173), TX(1200), TX(1196)}), AF_15318, TX(1022), Value(1.0), TX(1023)}), Value(function(w1322, "", 1, {}, 0))}; call(P15_15311, undefined, t18123, uint32_t(4)); });
(void)({ const Value t18124[] = {TX(1222), Value(1.0), made(SHAPE(138), {({ Arr* t18125 = array(2); spread(t18125, AF_15318); t18125->push(TX(79)); Value{t18125}; }), TX(71), Value(3.0)}), Value(function(w1326, "", 1, {}, 0))}; call(P15_15311, undefined, t18124, uint32_t(4)); });
Value moonhop_15321 = Value(function(w1327, "moonhop", 3, {}, 0));
Value CREW_15322 = made(SHAPE(218), {TX(1223), TX(1224), Value(1.0), TX(1225), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_15323 = listed({TX(1226), TX(1227), TX(1228), TX(1229), TX(1230)});
(void)({ const Value t18126[] = {TX(1231), Value(0.0), made(SHAPE(219), {JP_15319, TX(1002), TX(41), Value(3.4), Value(true)}), Value(function(w1328, "", 1, {CREW_15322}, 0))}; call(P15_15311, undefined, t18126, uint32_t(4)); });
(void)({ const Value t18127[] = {TX(1232), Value(0.0), made(SHAPE(219), {JP_15319, listed({TX(1002), TX(71)}), TX(41), Value(3.4), Value(true)}), Value(function(w1329, "", 1, {CREW_15322}, 0))}; call(P15_15311, undefined, t18127, uint32_t(4)); });
(void)({ const Value t18128[] = {TX(1233), Value(0.0), made(SHAPE(220), {JP_15319, TX(71), Value(true), Value(1.0)}), Value(function(w1330, "", 1, {}, 0))}; call(P15_15311, undefined, t18128, uint32_t(4)); });
(void)({ const Value t18129[] = {TX(1234), Value(1.0), made(SHAPE(138), {JP_15319, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1331, "", 1, {}, 0))}; call(P15_15311, undefined, t18129, uint32_t(4)); });
(void)({ const Value t18130[] = {TX(1235), Value(1.0), made(SHAPE(221), {Value(false), JP_15319, listed({TX(1002), TX(993), TX(348)}), Value(4.6)}), Value(function(w1332, "", 1, {}, 0))}; call(P15_15311, undefined, t18130, uint32_t(4)); });
(void)({ const Value t18131[] = {TX(1236), Value(1.0), made(SHAPE(150), {JP_15319, TX(71), Value(3.0), Value(8.0)}), Value(function(w1338, "", 1, {KIMONO_15323}, 0))}; call(P15_15311, undefined, t18131, uint32_t(4)); });
(void)({ const Value t18132[] = {TX(1237), Value(0.0), made(SHAPE(222), {JP_15319, TX(71), Value(3.4), Value(false)}), Value(function(w1340, "", 1, {}, 0))}; call(P15_15311, undefined, t18132, uint32_t(4)); });
(void)({ const Value t18133[] = {TX(1238), Value(1.0), made(SHAPE(216), {JP_15319, listed({TX(71), TX(348)}), Value(2.4), Value(true)}), Value(function(w1345, "", 1, {}, 0))}; call(P15_15311, undefined, t18133, uint32_t(4)); });
(void)({ const Value t18134[] = {TX(1239), Value(0.0), made(SHAPE(216), {JP_15319, listed({TX(71), TX(1002)}), Value(3.0), Value(true)}), ({ const Value t18135[] = {listed({TX(1003), TX(995), TX(1240)}), listed({listed({TX(953), Value(9.0), Value(15.0), made(SHAPE(139), {TX(952), TX(953), Value((-25.0))})}), listed({TX(212), Value(2.0), Value(3.0)}), listed({TX(953), Value(6.0), Value(10.0), made(SHAPE(139), {TX(952), TX(953), Value((-26.0))})}), listed({TX(1241), Value(1.7), Value(1.7)})}), made(SHAPE(223), {TX(250), TX(250)})}; call(G.steps_1467, undefined, t18135, uint32_t(3)); })}; call(P15_15311, undefined, t18134, uint32_t(4)); });
(void)({ const Value t18136[] = {TX(1242), Value(0.0), made(SHAPE(159), {JP_15319, listed({TX(71), TX(993), TX(348)}), Value(1.0)}), ({ const Value t18137[] = {TX(1243), made(SHAPE(180), {Value(0.6), Value(7.0)})}; call(G.beastBy_1468, undefined, t18137, uint32_t(2)); })}; call(P15_15311, undefined, t18136, uint32_t(4)); });
(void)({ const Value t18138[] = {TX(1244), Value(0.0), made(SHAPE(224), {JP_15319, listed({TX(71), TX(348)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t18139[] = {listed({TX(1012), TX(1245), TX(1003), TX(1042)}), listed({listed({TX(999), Value(14.0), Value(24.0), made(SHAPE(139), {TX(1156), TX(1246), Value((-24.0))})}), listed({TX(69), Value(2.0), Value(3.0)}), listed({TX(998), Value(3.0), Value(5.0), made(SHAPE(140), {TX(949)})})}), made(SHAPE(144), {TX(250)})}; call(G.steps_1467, undefined, t18139, uint32_t(3)); })}; call(P15_15311, undefined, t18138, uint32_t(4)); });
(void)({ const Value t18140[] = {TX(1247), Value(0.0), made(SHAPE(225), {JP_15319, listed({TX(993), TX(348), TX(1002)}), TX(42), Value(3.4), Value(false)}), Value(function(w1346, "", 1, {}, 0))}; call(P15_15311, undefined, t18140, uint32_t(4)); });
(void)({ const Value t18141[] = {TX(1248), Value(0.0), made(SHAPE(226), {MO_15320, listed({TX(1002), TX(993), TX(71)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1347, "", 1, {moonhop_15321}, 0))}; call(P15_15311, undefined, t18141, uint32_t(4)); });
(void)({ const Value t18142[] = {TX(1249), Value(1.0), made(SHAPE(227), {MO_15320, TX(993), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1348, "", 1, {}, 0))}; call(P15_15311, undefined, t18142, uint32_t(4)); });
(void)({ const Value t18143[] = {TX(1250), Value(1.0), made(SHAPE(227), {MO_15320, TX(993), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1349, "", 1, {}, 0))}; call(P15_15311, undefined, t18143, uint32_t(4)); });
(void)({ const Value t18144[] = {TX(1251), Value(0.0), made(SHAPE(227), {MO_15320, listed({TX(993), TX(1002), TX(348)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t18145[] = {TX(996), listed({listed({TX(1112), Value(4.0), Value(7.0)}), listed({TX(1252), Value(4.0), Value(6.0), made(SHAPE(140), {TX(60)})}), listed({TX(1253), Value(4.0), Value(6.0), made(SHAPE(140), {TX(1016)})}), listed({TX(800), Value(2.0), Value(3.0)})}), made(SHAPE(228), {made(SHAPE(229), {Value(0.8)})})}; call(G.steps_1467, undefined, t18145, uint32_t(3)); })}; call(P15_15311, undefined, t18144, uint32_t(4)); });
(void)({ const Value t18146[] = {TX(1254), Value(0.0), made(SHAPE(227), {MO_15320, listed({TX(71), TX(1002)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1350, "", 1, {}, 0))}; call(P15_15311, undefined, t18146, uint32_t(4)); });
return undefined;
}
// function 40386
Value w1177(const Call& c) { (void)c;   const Value S37_15373 = c.fn->held_()[0];  Value a2_15380 = c[0]; 
Value p_15381 = ({ const Value t18554 = S37_15373; ({ const Value t18555[] = {TX(1087), TX(1056), TX(1273), TX(998), TX(67), TX(1086)}; invoke(t18554, NM(1063), SITE(12005), t18555, uint32_t(6)); }); });
return ({ const Value t18556 = a2_15380; ({ const Value t18557[] = {p_15381, ({ const Value t18558 = S37_15373; ({ const Value t18559[] = {Value(3.0), Value(7.0)}; invoke(t18558, NM(146), SITE(12006), t18559, uint32_t(2)); }); }), made(SHAPE(140), {(equal(p_15381, TX(1087)) ? TX(1088) : (equal(p_15381, TX(998)) ? TX(949) : ({ 0.0; undefined; })))})}; invoke(t18556, NM(1066), SITE(12007), t18557, uint32_t(3)); }); });
}
// function 40399
Value w1180(const Call& c) { (void)c;   const Value S37_15383 = c.fn->held_()[0];  Value a2_15387 = c[0]; Value i_15388 = c[1]; 
return ({ const Value t18604 = a2_15387; ({ const Value t18605[] = {Value(({ double t18606 = (num(get(S37_15383, NM(7), SITE(12038))) - 3.0); (t18606 + (num(i_15388) * 3.0)); })), get(S37_15383, NM(139), SITE(12039))}; invoke(t18604, NM(1062), SITE(12040), t18605, uint32_t(2)); }); });
}
// function 40898
static Sleeper g1269(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15562 = c[0]; 
Value a2_15563 = ({ const Value t19613 = S37_15562; ({ const Value t19614[] = {TX(996), TX(13)}; invoke(t19613, NM(1064), SITE(12738), t19614, uint32_t(2)); }); }); Value T5_15564 = ({ const Value t19615 = S37_15562; ({ const Value t19616[] = {listed({TX(1360)}), listed({TX(1361)}), listed({TX(1362)})}; invoke(t19615, NM(1063), SITE(12739), t19616, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19617 = a2_15563; ({ const Value t19618[] = {get(S37_15562, NM(7), SITE(12740)), get(S37_15562, NM(139), SITE(12741))}; invoke(t19617, NM(1062), SITE(12742), t19618, uint32_t(2)); }); })});
Value c2_15565 = ({ const Value t19619 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19620[] = {Value(function(w1270, "", 1, {S37_15562}, 2))}; invoke(t19619, NM(16), SITE(12743), t19620, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19621 = a2_15563; ({ const Value t19622[] = {TX(212), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t19621, NM(1066), SITE(12744), t19622, uint32_t(3)); }); })});
(void)({ const Value t19623 = S37_15562; ({ const Value t19624[] = {TX(1363), Value((-14.0)), element(c2_15565, 1.0)}; invoke(t19623, NM(1048), SITE(12745), t19624, uint32_t(3)); }); });
Value l_15566 = ({ const Value t19625 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19626[] = {Value(function(w1271, "", 1, {S37_15562, T5_15564}, 2))}; invoke(t19625, NM(16), SITE(12746), t19626, uint32_t(1)); }); });
(void)({ const double t19627 = 1.0; set(element(c2_15565, 2.0), NM(1086), Value(t19627), SITE(12747)); t19627; });
(void)({ const double t19628 = 0.0; set(element(c2_15565, 2.0), NM(664), Value(t19628), SITE(12748)); t19628; });
(void)({ const Value t19629 = element(c2_15565, 2.0); const Value t19631 = get(t19629, NM(7), SITE(12749)); const Value t19632 = add(t19631, Value(0.9)); set(t19629, NM(7), t19632, SITE(12750)); t19632; });
(void)(co_await Each{({ const Value t19633 = S37_15562; ({ Arr* t19634 = array(2); t19634->push(({ const Value t19635 = a2_15563; ({ const Value t19636[] = {TX(1259), Value(1.4)}; invoke(t19635, NM(1066), SITE(12751), t19636, uint32_t(2)); }); })); spread(t19634, ({ const Value t19637 = l_15566; ({ const Value t19638[] = {Value(function(w1272, "", 2, {S37_15562}, 2))}; invoke(t19637, NM(16), SITE(12752), t19638, uint32_t(1)); }); })); const Value t19634r = invoke(t19633, NM(300), SITE(12753), t19634->a, uint32_t(t19634->n)); keep(t19634); t19634r; }); })});
for (Walk t19639(l_15566); t19639.next();) { Value h4_15571 = t19639.now();
{
(void)(co_await Each{({ const Value t19640 = a2_15563; ({ const Value t19641[] = {Value((num(get(h4_15571, NM(7), SITE(12754))) - 0.4)), get(S37_15562, NM(139), SITE(12755)), made(SHAPE(240), {Value(true)})}; invoke(t19640, NM(1062), SITE(12756), t19641, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19642 = a2_15563; ({ const Value t19643[] = {TX(212), Value(0.8)}; invoke(t19642, NM(1066), SITE(12757), t19643, uint32_t(2)); }); })});
if (truthy(({ const Value t19644 = S37_15562; ({ const Value t19645[] = {Value(0.6)}; invoke(t19644, NM(254), SITE(12758), t19645, uint32_t(1)); }); }))) {
{
(void)({ const Value t19646 = S37_15562; ({ const Value t19647[] = {TX(1363), Value((-16.0)), h4_15571}; invoke(t19646, NM(1048), SITE(12759), t19647, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19648 = h4_15571; ({ const Value t19649[] = {({ Value t19652 = get(h4_15571, NM(7), SITE(12760)); add(t19652, ({ const Value t19650 = S37_15562; ({ const Value t19651[] = {Value((-2.0)), Value(2.0)}; invoke(t19650, NM(146), SITE(12761), t19651, uint32_t(2)); }); })); }), get(h4_15571, NM(139), SITE(12762)), made(SHAPE(229), {Value(3.0)})}; invoke(t19648, NM(1062), SITE(12763), t19649, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19653 = a2_15563; ({ const Value t19654[] = {get(h4_15571, NM(7), SITE(12764)), get(S37_15562, NM(139), SITE(12765)), made(SHAPE(240), {Value(true)})}; invoke(t19653, NM(1062), SITE(12766), t19654, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19655 = a2_15563; ({ const Value t19656[] = {TX(1364), Value(0.8)}; invoke(t19655, NM(1066), SITE(12767), t19656, uint32_t(2)); }); })});
}
}
(void)({ const bool t19657 = true; set(h4_15571, NM(1070), Value(t19657), SITE(12768)); t19657; });
}
}
(void)(co_await Each{({ const Value t19658 = a2_15563; ({ const Value t19659[] = {get(S37_15562, NM(7), SITE(12769)), get(S37_15562, NM(139), SITE(12770))}; invoke(t19658, NM(1062), SITE(12771), t19659, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19660 = a2_15563; ({ const Value t19661[] = {TX(1006), Value(3.0)}; invoke(t19660, NM(1066), SITE(12772), t19661, uint32_t(2)); }); })});
(void)({ const Value t19662 = c2_15565; ({ const Value t19663[] = {Value(function(w1273, "", 1, {}, 2))}; invoke(t19662, NM(21), SITE(12773), t19663, uint32_t(1)); }); });
(void)({ const Value t19664 = TX(1261); set(a2_15563, NM(58), t19664, SITE(12774)); t19664; });
(void)({ const Value t19666 = ({ const Value t19665 = TX(1262); set(a2_15563, NM(487), t19665, SITE(12775)); t19665; }); set(a2_15563, NM(144), t19666, SITE(12776)); t19666; });
(void)(co_await Each{({ const Value t19667 = a2_15563; ({ const Value t19668[] = {Value((-1.0)), made(SHAPE(236), {Value(true)})}; invoke(t19667, NM(581), SITE(12777), t19668, uint32_t(2)); }); })});
co_return undefined;
}
Value w1269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41077
Value w1303(const Call& c) { (void)c;     Value S38_15634 = c[0]; 
return ({ Obj* t20039 = object(4); copyInto(t20039, ({ const Value t20040 = S38_15634; ({ const Value t20041[] = {({ const Value t20042 = S38_15634; ({ const Value t20043[] = {TX(1219), TX(996), TX(1219)}; invoke(t20042, NM(1063), SITE(13040), t20043, uint32_t(3)); }); })}; invoke(t20040, NM(696), SITE(13041), t20041, uint32_t(1)); }); })); t20039->put(NM(92), TX(761)); t20039->put(NM(95), Value(1.0)); t20039->put(NM(98), TX(1160)); Value{t20039}; });
}
// function 42314
static Sleeper g1456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15982 = c[0]; 
(void)({ const bool t22725 = true; set(S37_15982, NM(326), Value(t22725), SITE(14851)); t22725; });
Value e_15983 = ({ const Value t22726 = S37_15982; ({ const Value t22727[] = {TX(1482), null, made(SHAPE(289), {Value((num(element(get(S37_15982, NM(348), SITE(14852)), 0.0)) - 5.0)), get(S37_15982, NM(139), SITE(14853)), Value(5.0)})}; invoke(t22726, NM(1065), SITE(14854), t22727, uint32_t(3)); }); }); Value k_15984 = ({ const Value t22728 = S37_15982; ({ const Value t22729[] = {TX(1483), null, made(SHAPE(289), {Value((num(element(get(S37_15982, NM(348), SITE(14855)), 0.0)) - 8.0)), Value((num(get(S37_15982, NM(139), SITE(14856))) - 0.3)), Value(3.0)})}; invoke(t22728, NM(1065), SITE(14857), t22729, uint32_t(3)); }); }); Value l_15985 = ({ const Value t22730[] = {S37_15982, TX(1008), Value(3.0), TX(9)}; call(G.group3_1478, undefined, t22730, uint32_t(4)); });
(void)({ const Value t22731 = S37_15982; ({ const Value t22732[] = {({ const Value t22733 = S37_15982; ({ Arr* t22734 = array(1); spread(t22734, ({ const Value t22735 = l_15985; ({ const Value t22736[] = {Value(function(w1457, "", 2, {S37_15982}, 2))}; invoke(t22735, NM(16), SITE(14858), t22736, uint32_t(1)); }); })); const Value t22734r = invoke(t22733, NM(300), SITE(14859), t22734->a, uint32_t(t22734->n)); keep(t22734); t22734r; }); })}; invoke(t22731, NM(343), SITE(14860), t22732, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22737 = S37_15982; ({ const Value t22738[] = {({ const Value t22739 = e_15983; ({ const Value t22740[] = {Value((num(get(S37_15982, NM(7), SITE(14861))) - 1.0)), get(S37_15982, NM(139), SITE(14862)), made(SHAPE(229), {Value(1.1)})}; invoke(t22739, NM(1062), SITE(14863), t22740, uint32_t(3)); }); }), ({ const Value t22741 = k_15984; ({ const Value t22742[] = {Value((num(get(S37_15982, NM(7), SITE(14864))) - 4.4)), Value((num(get(S37_15982, NM(139), SITE(14865))) - 0.3)), made(SHAPE(229), {Value(1.1)})}; invoke(t22741, NM(1062), SITE(14866), t22742, uint32_t(3)); }); })}; invoke(t22737, NM(300), SITE(14867), t22738, uint32_t(2)); }); })});
(void)({ const Value t22743 = S37_15982; ({ const Value t22744[] = {TX(1482), Value((-6.0)), e_15983}; invoke(t22743, NM(1048), SITE(14868), t22744, uint32_t(3)); }); });
(void)({ const double t22745 = 0.7; set(e_15983, NM(916), Value(t22745), SITE(14869)); t22745; });
(void)({ const Value t22746 = S37_15982; ({ const Value t22747[] = {TX(1315), Value((-16.0)), e_15983}; invoke(t22746, NM(1048), SITE(14870), t22747, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22748 = S37_15982; ({ const Value t22749[] = {Value(6.0)}; invoke(t22748, NM(1001), SITE(14871), t22749, uint32_t(1)); }); })});
(void)({ const double t22750 = 0.8; set(k_15984, NM(916), Value(t22750), SITE(14872)); t22750; });
(void)(co_await Each{({ const Value t22751 = S37_15982; ({ const Value t22752[] = {Value(5.0)}; invoke(t22751, NM(1001), SITE(14873), t22752, uint32_t(1)); }); })});
(void)({ const double t22754 = ({ const double t22753 = 0.0; set(k_15984, NM(916), Value(t22753), SITE(14874)); t22753; }); set(e_15983, NM(916), Value(t22754), SITE(14875)); t22754; });
(void)({ const Value t22755 = S37_15982; ({ const Value t22756[] = {TX(1482), Value((-8.0)), e_15983}; invoke(t22755, NM(1048), SITE(14876), t22756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22757 = S37_15982; ({ Arr* t22758 = array(3); t22758->push(({ const Value t22759 = Value(function(w1459, "", 0, {e_15983, S37_15982}, 0)); call(t22759, undefined, nullptr, uint32_t(0)); })); t22758->push(({ const Value t22760 = Value(function(w1460, "", 0, {k_15984, S37_15982}, 0)); call(t22760, undefined, nullptr, uint32_t(0)); })); spread(t22758, ({ const Value t22761 = l_15985; ({ const Value t22762[] = {Value(function(w1461, "", 1, {S37_15982}, 2))}; invoke(t22761, NM(16), SITE(14877), t22762, uint32_t(1)); }); })); const Value t22758r = invoke(t22757, NM(300), SITE(14878), t22758->a, uint32_t(t22758->n)); keep(t22758); t22758r; }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42542
static Sleeper g1486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16036 = c[0]; 
Value b_16037 = ({ const Value t23172 = S37_16036; ({ const Value t23173[] = {TX(1437), null, made(SHAPE(289), {Value((num(element(get(S37_16036, NM(348), SITE(15178)), 0.0)) - 3.0)), get(S37_16036, NM(139), SITE(15179)), Value(3.0)})}; invoke(t23172, NM(1065), SITE(15180), t23173, uint32_t(3)); }); }); Value k_16038 = ({ const Value t23174 = S37_16036; ({ const Value t23175[] = {TX(1276), TX(13)}; invoke(t23174, NM(1064), SITE(15181), t23175, uint32_t(2)); }); });
(void)({ const Value t23176 = k_16038; const Value t23178 = get(t23176, NM(7), SITE(15182)); const double t23179 = (num(t23178) - 5.0); set(t23176, NM(7), Value(t23179), SITE(15183)); t23179; });
(void)({ const Value t23180 = TX(1266); set(k_16038, NM(58), t23180, SITE(15184)); t23180; });
(void)({ const Value t23181 = S37_16036; ({ const Value t23182[] = {TX(781), Value((-12.0)), b_16037}; invoke(t23181, NM(1048), SITE(15185), t23182, uint32_t(3)); }); });
(void)({ const Value t23183 = S37_16036; ({ const Value t23184[] = {({ const Value t23185 = k_16038; ({ const Value t23186[] = {Value((num(get(S37_16036, NM(7), SITE(15186))) - 3.0)), get(S37_16036, NM(139), SITE(15187)), made(SHAPE(240), {Value(true)})}; invoke(t23185, NM(1062), SITE(15188), t23186, uint32_t(3)); }); })}; invoke(t23183, NM(343), SITE(15189), t23184, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23187 = b_16037; ({ const Value t23188[] = {get(S37_16036, NM(7), SITE(15190)), get(S37_16036, NM(139), SITE(15191)), made(SHAPE(229), {Value(1.6)})}; invoke(t23187, NM(1062), SITE(15192), t23188, uint32_t(3)); }); })});
(void)({ const double t23189 = 1.0; set(b_16037, NM(916), Value(t23189), SITE(15193)); t23189; });
Value a2_16039 = ({ const Value t23190 = S37_16036; ({ const Value t23191[] = {TX(1240), TX(9)}; invoke(t23190, NM(1064), SITE(15194), t23191, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23192 = a2_16039; ({ const Value t23193[] = {add(get(S37_16036, NM(7), SITE(15195)), Value(3.0)), get(S37_16036, NM(139), SITE(15196))}; invoke(t23192, NM(1062), SITE(15197), t23193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23194 = a2_16039; ({ const Value t23195[] = {TX(1259), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t23194, NM(1066), SITE(15198), t23195, uint32_t(3)); }); })});
(void)({ const double t23196 = 0.0; set(b_16037, NM(916), Value(t23196), SITE(15199)); t23196; });
Value p_16040 = ({ const Value t23197 = S37_16036; ({ const Value t23198[] = {TX(29), Value((num(get(b_16037, NM(7), SITE(15200))) - 1.2)), get(S37_16036, NM(139), SITE(15201)), Value(200.0), made(SHAPE(245), {Value(2.6)})}; invoke(t23197, NM(1075), SITE(15202), t23198, uint32_t(5)); }); });
(void)({ p_16040; undefined; });
(void)({ const Value t23199 = S37_16036; ({ const Value t23200[] = {TX(1290), Value((-14.0)), k_16038}; invoke(t23199, NM(1048), SITE(15203), t23200, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23201 = S37_16036; ({ const Value t23202[] = {({ const Value t23203 = a2_16039; ({ const Value t23204[] = {TX(1256), Value(3.0)}; invoke(t23203, NM(1066), SITE(15204), t23204, uint32_t(2)); }); }), ({ const Value t23205 = k_16038; ({ const Value t23206[] = {TX(1114), Value(3.0)}; invoke(t23205, NM(1066), SITE(15205), t23206, uint32_t(2)); }); })}; invoke(t23201, NM(300), SITE(15206), t23202, uint32_t(2)); }); })});
(void)({ const Value t23207 = S37_16036; ({ const Value t23208[] = {({ const Value t23209 = a2_16039; ({ const Value t23210[] = {Value(1.0)}; invoke(t23209, NM(581), SITE(15207), t23210, uint32_t(1)); }); })}; invoke(t23207, NM(343), SITE(15208), t23208, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23211 = S37_16036; ({ const Value t23212[] = {({ const Value t23213 = Value(function(w1487, "", 0, {b_16037, S37_16036}, 0)); call(t23213, undefined, nullptr, uint32_t(0)); }), ({ const Value t23214 = Value(function(w1488, "", 0, {S37_16036, k_16038}, 0)); call(t23214, undefined, nullptr, uint32_t(0)); })}; invoke(t23211, NM(300), SITE(15209), t23212, uint32_t(2)); }); })});
co_return undefined;
}
Value w1486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42574
Value w1490(const Call& c) { (void)c;   const Value X_16045 = c.fn->held_()[0]; const Value z_16046 = c.fn->held_()[1];  Value q2_16047 = c[0]; Value i_16048 = c[1]; 
return ({ const Value t23306 = q2_16047; ({ const Value t23307[] = {Value((num(add(X_16045, Value(4.0))) - num(i_16048))), z_16046, made(SHAPE(240), {Value(true)})}; invoke(t23306, NM(1062), SITE(15266), t23307, uint32_t(3)); }); });
}
// function 45248
Value w1663(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16603 = c.fn->held_()[0];  Value a2_16608 = c[0]; Value i_16609 = c[1]; 
return ({ const Value t26676 = a2_16608; ({ const Value t26677[] = {Value(({ double t26678 = (num(get(S37_16603, NM(7), SITE(17407))) - 2.4); (t26678 + (num(i_16609) * 0.6)); })), get(S37_16603, NM(139), SITE(17408)), G.slow3_1505}; invoke(t26676, NM(1062), SITE(17409), t26677, uint32_t(3)); }); });
}
// function 45365
Value w1681(const Call& c) { (void)c;     Value a2_16643 = c[0]; 
return ({ const Value t26938 = ({ 0.0; undefined; }); set(a2_16643, NM(58), t26938, SITE(17584)); t26938; });
}
// function 45659
Value w1731(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_16780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_16782 = c.fn->held_()[1];  Value a2_16786 = c[0]; Value b_16787 = c[1]; 
return (({ Value t27498 = ({ Value t27494 = ({ const Value t27492[] = {Value((num(b_16787) - num(x2_16780->v)))}; call(G.abs6_1512, undefined, t27492, uint32_t(1)); }); add(t27494, Value((num(({ const Value t27493[] = {Value((num(b_16787) - num(X_16782)))}; call(G.abs6_1512, undefined, t27493, uint32_t(1)); })) * 0.5))); }); less(t27498, ({ Value t27497 = ({ const Value t27495[] = {Value((num(a2_16786) - num(x2_16780->v)))}; call(G.abs6_1512, undefined, t27495, uint32_t(1)); }); add(t27497, Value((num(({ const Value t27496[] = {Value((num(a2_16786) - num(X_16782)))}; call(G.abs6_1512, undefined, t27496, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_16787 : a2_16786);
}
// reach4 49040
Value f1787(Value B13_17223) { 
double len2_17224 = 0.0; double wide4_17225 = 0.0;
{ double j_17226 = 0.0;
for (; (j_17226 < 16.0); (void)(j_17226 = (j_17226 + 4.0))) {
{
(void)(len2_17224 = ({ double t28626 = len2_17224; Jmax(t28626, (({ double t28625 = std::fabs(num(element(B13_17223, (j_17226 + 1.0)))); (t28625 + (num(element(B13_17223, (j_17226 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_17225 = ({ double t28628 = wide4_17225; Jmax(t28628, (({ double t28627 = std::fabs(num(element(B13_17223, j_17226))); (t28627 + (num(element(B13_17223, (j_17226 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len2_17224), Value(wide4_17225)});
}
// heaven 51145
Value f1816(Value K_17858) { Globals& G = *now_; 
const Value t29761 = K_17858; needObject(t29761); Value c2_17859 = get(t29761, NM(160), SITE(19408)); Value L3_17860 = get(t29761, NM(192), SITE(19409)); Value box10_17861 = get(t29761, NM(113), SITE(19410)); Value right_17862 = get(t29761, NM(327), SITE(19411)); Value w_17863 = get(t29761, NM(4), SITE(19412)); Value yh_17864 = get(t29761, NM(776), SITE(19413)); Value f3_17865 = get(t29761, NM(202), SITE(19414)); Value dz_17866 = get(t29761, NM(314), SITE(19415)); Value s2_17867 = get(t29761, NM(78), SITE(19416)); Value st4_17868 = get(t29761, NM(152), SITE(19417)); Value time_17869 = get(t29761, NM(154), SITE(19418)); Value here3_17870 = get(t29761, NM(151), SITE(19419)); Value world_17871 = get(t29761, NM(150), SITE(19420)); Value carX_17872 = get(t29761, NM(1223), SITE(19421)); Value H6_17873 = ({ const Value t29762[] = {world_17871}; call(G.heavenOf_1694, undefined, t29762, uint32_t(1)); });
(void)({ const Value t29764 = K_17858; Value t29763 = get(t29764, NM(348), SITE(19422)); if (t29763.none()) { t29763 = Value((num(({ const Value t29765 = world_17871; ({ const Value t29766[] = {s2_17867}; invoke(t29765, NM(438), SITE(19424), t29766, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29764, NM(348), t29763, SITE(19423)); } t29763; });
(void)({ const Value t29767 = H6_17873; ({ const Value t29768[] = {K_17858}; invoke(t29767, NM(1224), SITE(19425), t29768, uint32_t(1)); }); });
Value a2_17874 = get(get(H6_17873, NM(121), SITE(19426)), NM(126), SITE(19427)); Value cx_17875 = ({ Value t29769 = get(box10_17861, NM(7), SITE(19428)); add(t29769, Value((num(w_17863) / 2.0))); }); double sandy2_17876 = (1.0 - num(({ const Value t29770[] = {({ const Value t29771 = get(here3_17870, NM(210), SITE(19429)); truthy(t29771) ? t29771 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t29770, uint32_t(3)); }))); double clear2_17877 = ((1.0 - num(get(L3_17860, NM(1184), SITE(19430)))) * sandy2_17876); Value rain2_17878 = ({ const Value t29772 = get(here3_17870, NM(134), SITE(19431)); truthy(t29772) ? t29772 : Value(0.0); });
if ((clear2_17877 < 0.02)) {
{
(void)({ const Value t29773 = H6_17873; invoke(t29773, NM(1225), SITE(19432), nullptr, uint32_t(0)); });
return get(H6_17873, NM(121), SITE(19433));
}
}
if (less(get(get(H6_17873, NM(121), SITE(19434)), NM(1220), SITE(19435)), Value(0.02), 1)) {
(void)f1829(K_17858, (num(get(get(H6_17873, NM(121), SITE(19436)), NM(1220), SITE(19437))) * clear2_17877));
}
Value stay_17879 = get(st4_17868, NM(1058), SITE(19438)); Value S03_17880 = (truthy(stay_17879) ? get(stay_17879, NM(78), SITE(19439)) : s2_17867); Value da_17881 = (truthy(stay_17879) ? get(stay_17879, NM(1226), SITE(19440)) : Value(0.0)); Value STILL2_17882 = made(SHAPE(341), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_17884 = (num(w_17863) * 0.3); double up6_17885 = (((num(yh_17864) - num(get(box10_17861, NM(8), SITE(19441)))) / num(f3_17865)) * 1.16); double tall2_17887 = ({ const double t29777 = (({ double t29776 = f1818(up6_17885); less(Value(t29776), ({ const Value t29775 = get(H6_17873, NM(580), SITE(19443)); !t29775.none() ? t29775 : Value((-1.0)); }), 1); }) ? f1818(up6_17885) : ({ Value t29774 = get(H6_17873, NM(580), SITE(19442)); Jmin(num(t29774), f1818((up6_17885 * 1.15))); })); set(H6_17873, NM(580), Value(t29777), SITE(19444)); t29777; });
Box* drawn2_17888 = box(Value(0.0));
(void)({ const Value t29778 = Value(array()); set(H6_17873, NM(1227), t29778, SITE(19445)); t29778; });
Value calm2_17889 = Value(array());
Value near13_17891 = ({ const Value t29781 = ({ const Value t29779 = G.ROWS2_1681; ({ const Value t29780[] = {Value(function(w1820, "", 1, {a2_17874}, 2))}; invoke(t29779, NM(53), SITE(19446), t29780, uint32_t(1)); }); }); ({ const Value t29782[] = {Value((-1.0))}; invoke(t29781, NM(54), SITE(19447), t29782, uint32_t(1)); }); });
(void)({ const Value t29783 = Value(array()); set(H6_17873, NM(709), t29783, SITE(19448)); t29783; });
(void)f1807(K_17858, (num(({ const Value t29784[] = {Value(({ double t29786 = (({ Value t29785 = get(a2_17874, NM(1182), SITE(19449)); Jmax(num(t29785), num(get(a2_17874, NM(690), SITE(19450)))); }) * 1.1); (t29786 + (0.35 * num(get(a2_17874, NM(1183), SITE(19451))))); }))}; call(G.clamp4_256, undefined, t29784, uint32_t(1)); })) * clear2_17877), rain2_17878);
Box* SPOT2_17893 = box(STILL2_17882);

for (Walk t29787(G.ROWS2_1681); t29787.next();) { Value r_17967 = t29787.now();
{ double gen_17968 = 0.0;
for (; ({ double t29790 = gen_17968; (t29790 < (truthy(({ const Value t29789 = stay_17879; !truthy(t29789) ? t29789 : Value(!truthy(get(r_17967, NM(1203), SITE(19452)))); })) ? 2.0 : 1.0)); }); (gen_17968 = (gen_17968 + 1.0))) {
{
Value am_17969 = element(a2_17874, get(r_17967, NM(57), SITE(19453)));
if (!less(am_17969, Value(0.015), 1)) {
continue;
}
bool plane2_17970 = !!truthy(get(r_17967, NM(1203), SITE(19454))); Value N8_17971 = (SPOT2_17893->v = f1817(r_17967, gen_17968, stay_17879, STILL2_17882, da_17881, dz_17866, H6_17873));
if (truthy(({ const double t29792 = gen_17968; !truthy(t29792) ? Value(t29792) : Value((({ Value t29791 = get(N8_17971, NM(254), SITE(19455)); (num(t29791) * num(get(N8_17971, NM(189), SITE(19456)))); }) < (-1100.0))); }))) {
continue;
}
Value z_17972 = (plane2_17970 ? Value((num(get(r_17967, NM(1203), SITE(19457))) / 0.3)) : get(N8_17971, NM(787), SITE(19458))); double m3_17973 = (num(f3_17865) / num(add(z_17972, dz_17866))); Value gap3_17974 = (plane2_17970 ? Value((({ Value t29793 = get(r_17967, NM(326), SITE(19459)); (num(t29793) * num(get(r_17967, NM(424), SITE(19460)))); }) * num(z_17972))) : get(r_17967, NM(330), SITE(19461))); double t1_17975 = (plane2_17970 ? ({ Value t29794 = element(get(r_17967, NM(153), SITE(19462)), 1.0); Jmax(num(t29794), (equal(get(r_17967, NM(57), SITE(19463)), TX(1687)) ? 0.0 : tall2_17887)); }) : 0.0); double wide4_17976 = (plane2_17970 ? ((num(get(r_17967, NM(326), SITE(19464))) * 2.0) * num(f3_17865)) : (num(element(get(r_17967, NM(4), SITE(19465)), 1.0)) * m3_17973)); double dr_17977 = ({ double t29803 = ({ double t29801 = ({ Value t29797 = ({ Value t29795 = get(H6_17873, NM(1228), SITE(19466)); element(t29795, get(r_17967, NM(1229), SITE(19467))); }); (num(t29797) * num(({ const Value t29796 = get(r_17967, NM(765), SITE(19468)); truthy(t29796) ? t29796 : Value(1.0); }))); }); (t29801 + ({ double t29800 = (({ Value t29799 = get(st4_17868, NM(153), SITE(19469)); (num(t29799) * num((truthy(({ const Value t29798 = stay_17879; !truthy(t29798) ? t29798 : Value(!plane2_17970); })) ? Value((num(get(r_17967, NM(139), SITE(19470))) * 0.12)) : z_17972))); }) * 0.5); (t29800 * (truthy(get(r_17967, NM(1229), SITE(19471))) ? 1.0 : 0.8)); })); }); (t29803 + (num(gap3_17974) * num(({ const Value t29802[] = {get(H6_17873, NM(137), SITE(19472)), add(Value(3100.0), get(r_17967, NM(1222), SITE(19473)))}; call(G.hash_260, undefined, t29802, uint32_t(2)); })))); }); double more8_17978 = (1.0 + std::ceil(((((wide4_17976 * 0.5) + soon2_17884) / m3_17973) / num(gap3_17974))));
Value s1_17979 = add(S03_17880, (plane2_17970 ? Value((num(da_17881) * num(add(z_17972, dz_17866)))) : get(N8_17971, NM(143), SITE(19474)))); double i0_17980 = (std::floor((({ Value t29804 = add(s1_17979, Value(dr_17977)); (num(t29804) - ((num(carX_17872) - num(get(box10_17861, NM(7), SITE(19475)))) / m3_17973)); }) / num(gap3_17974))) - more8_17978); double i1_17981 = (std::ceil((num(({ Value t29805 = add(s1_17979, Value(dr_17977)); add(t29805, Value(((num(right_17862) - num(carX_17872)) / m3_17973))); })) / num(gap3_17974))) + more8_17978);
{ double i_17982 = i0_17980;
for (; (i_17982 <= i1_17981); (i_17982 = (i_17982 + 1.0))) {
{
double I2_17983 = ({ double t29807 = i_17982; (t29807 + (num(get(N8_17971, NM(146), SITE(19476))) * 7919.0)); }); bool heap5_17985 = (equal(get(r_17967, NM(57), SITE(19477)), TX(1686)) || equal(get(r_17967, NM(57), SITE(19478)), TX(1685))); double at15_17986 = ({ double t29810 = (i_17982 * num(gap3_17974)); (t29810 + (plane2_17970 ? 0.0 : ({ double t29809 = ((num(f1825(1.0, H6_17873, r_17967, I2_17983)) - 0.5) * num(gap3_17974)); (t29809 * num(({ const Value t29808 = get(r_17967, NM(1230), SITE(19479)); truthy(t29808) ? t29808 : Value((truthy(get(r_17967, NM(1231), SITE(19480))) ? 0.42 : 0.85)); }))); }))); }); Value thick_17987 = (heap5_17985 ? ({ const Value t29811[] = {Value(0.35), Value(1.2), ({ const Value t29812[] = {({ const Value t29813[] = {get(H6_17873, NM(137), SITE(19481)), Value(3305.0), Value(((at15_17986 / 10500.0) + (num(z_17972) / 6100.0)))}; call(G.noise_261, undefined, t29813, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_259, undefined, t29812, uint32_t(3)); })}; call(G.mix3_257, undefined, t29811, uint32_t(3)); }) : Value(1.0)); double die2_17988 = ({ Value t29815 = f1825(0.0, H6_17873, r_17967, I2_17983); (num(t29815) / (num(({ const Value t29814 = get(r_17967, NM(61), SITE(19482)); truthy(t29814) ? t29814 : Value(1.0); })) * num(thick_17987))); });
if ((die2_17988 > 1.0)) {
continue;
}
Value X_17989 = add(carX_17872, Value((((at15_17986 - dr_17977) - num(s1_17979)) * m3_17973))); double come_17990 = ({ Value t29819 = (plane2_17970 ? ({ const Value t29816[] = {am_17969, Value((die2_17988 * 0.28)), Value(((die2_17988 * 0.28) + 0.42))}; call(G.ease_259, undefined, t29816, uint32_t(3)); }) : ({ const Value t29817[] = {Value((((num(am_17969) * 1.12) - die2_17988) / 0.16))}; call(G.clamp4_256, undefined, t29817, uint32_t(1)); })); (num(t29819) * (equal(get(r_17967, NM(57), SITE(19485)), TX(1677)) ? f1821(r_17967, X_17989, f1825(2.0, H6_17873, r_17967, I2_17983), near13_17891, f3_17865, dz_17866, H6_17873, st4_17868, stay_17879, S03_17880, carX_17872, a2_17874, STILL2_17882, da_17881) : (truthy(({ const bool t29818 = heap5_17985; t29818 ? Value(t29818) : get(r_17967, NM(1231), SITE(19484)); })) ? f1819(X_17989, z_17972, get(r_17967, NM(57), SITE(19483)), calm2_17889, stay_17879) : 1.0))); });
if ((come_17990 <= 0.0)) {
continue;
}
double id_17991 = ((num(get(r_17967, NM(1222), SITE(19486))) * 1000000.0) + Jmod((Jmod(I2_17983, 100000.0) + 100000.0), 100000.0)); double seed2_17992 = double(i32((num(({ const Value t29820[] = {get(H6_17873, NM(137), SITE(19487)), add(Value(3190.0), get(r_17967, NM(1222), SITE(19488))), Value(I2_17983)}; call(G.hash_260, undefined, t29820, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_17970) {
{
(void)({ Value t29823 = get(r_17967, NM(57), SITE(19489)); Value t29824 = get(r_17967, NM(1232), SITE(19490)); f1823(r_17967, t29823, id_17991, seed2_17992, z_17972, m3_17973, X_17989, Value(0.0), Value(0.0), Value(0.0), come_17990, t29824, ({ Obj* t29821 = object(6); t29821->put(NM(1175), element(get(r_17967, NM(153), SITE(19491)), 0.0)); t29821->put(NM(1176), Value(t1_17975)); t29821->put(NM(326), get(r_17967, NM(326), SITE(19492))); t29821->put(NM(198), ({ const Value t29822 = get(r_17967, NM(198), SITE(19493)); truthy(t29822) ? t29822 : Value(1.0); })); t29821->put(NM(533), Value(0.2)); copyInto(t29821, get(r_17967, NM(254), SITE(19494))); Value{t29821}; }), Value(wide4_17976), Value(t1_17975), f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
continue;
}
}
Value u_17993 = f1825(2.0, H6_17873, r_17967, I2_17983); Value ww_17994 = ((heap5_17985 || equal(get(r_17967, NM(57), SITE(19500)), TX(1682))) ? Value(({ Value t29826 = element(get(r_17967, NM(4), SITE(19495)), 0.0); (num(t29826) / (1.0 - (num(u_17993) * (1.0 - ({ Value t29825 = element(get(r_17967, NM(4), SITE(19496)), 0.0); (num(t29825) / num(element(get(r_17967, NM(4), SITE(19497)), 1.0))); }))))); })) : ({ const Value t29827[] = {element(get(r_17967, NM(4), SITE(19498)), 0.0), element(get(r_17967, NM(4), SITE(19499)), 1.0), Value(Jpow(num(u_17993), 1.5))}; call(G.mix3_257, undefined, t29827, uint32_t(3)); })); double hh_17995 = ({ Value t29830 = get(r_17967, NM(203), SITE(19501)); (num(t29830) * num((heap5_17985 ? ({ const Value t29828[] = {Value(0.72), Value(1.22), f1825(3.0, H6_17873, r_17967, I2_17983)}; call(G.mix3_257, undefined, t29828, uint32_t(3)); }) : (equal(get(r_17967, NM(57), SITE(19502)), TX(1682)) ? ({ const Value t29829[] = {Value(0.78), Value(1.16), f1825(3.0, H6_17873, r_17967, I2_17983)}; call(G.mix3_257, undefined, t29829, uint32_t(3)); }) : Value(1.0))))); }); Value alt_17996 = ({ const Value t29831[] = {element(get(r_17967, NM(1233), SITE(19503)), 0.0), element(get(r_17967, NM(1233), SITE(19504)), 1.0), f1825(4.0, H6_17873, r_17967, I2_17983)}; call(G.mix3_257, undefined, t29831, uint32_t(3)); });
if (!truthy(get(r_17967, NM(1231), SITE(19505)))) {
{
(void)({ Value t29832 = get(r_17967, NM(57), SITE(19506)); double t29833 = (truthy(get(r_17967, NM(580), SITE(19508))) ? (num(get(r_17967, NM(580), SITE(19507))) / num(ww_17994)) : hh_17995); Value t29834 = get(r_17967, NM(1232), SITE(19509)); f1823(r_17967, t29832, id_17991, seed2_17992, z_17972, m3_17973, X_17989, ww_17994, Value(t29833), alt_17996, come_17990, t29834, ((equal(get(r_17967, NM(57), SITE(19510)), TX(1686)) && less(element(get(r_17967, NM(4), SITE(19511)), 0.0), Value(4000.0), 1)) ? made(SHAPE(342), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
continue;
}
}
bool cb_17997 = equal(get(r_17967, NM(57), SITE(19512)), TX(1677)); double half6_17998 = ((num(ww_17994) * m3_17973) * (cb_17997 ? 0.62 : 0.9));
if ((({ Value t29835 = add(X_17989, Value((half6_17998 * 4.0))); less(t29835, Value((num(get(box10_17861, NM(7), SITE(19513))) - soon2_17884)), 0); }) || ({ double t29836 = (num(X_17989) - (half6_17998 * 4.0)); less(Value(t29836), add(right_17862, Value(soon2_17884)), 1); }))) {
continue;
}
Value l_17999 = f1813(get(H6_17873, NM(137), SITE(19514)), r_17967, I2_17983, ww_17994);
Value old3_18001 = f1825(6.0, H6_17873, r_17967, I2_17983); double hour_18002 = Jmod((Jmod(num(get(st4_17868, NM(153), SITE(19515))), 24.0) + 24.0), 24.0); Value age2_18003 = (cb_17997 ? ({ const Value t29837[] = {({ Value t29843 = ({ const Value t29838[] = {Value(0.05), Value(1.15), ({ const Value t29839[] = {old3_18001, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29840[] = {Value(hour_18002), Value(13.0), Value(17.0)}; call(G.ease_259, undefined, t29840, uint32_t(3)); })))))}; call(G.ease_259, undefined, t29839, uint32_t(3)); })}; call(G.mix3_257, undefined, t29838, uint32_t(3)); }); add(t29843, Value((0.85 * num(({ const Value t29841[] = {old3_18001, Value((0.97 - (0.3 * num(({ const Value t29842[] = {Value(hour_18002), Value(17.0), Value(20.5)}; call(G.ease_259, undefined, t29842, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_259, undefined, t29841, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t29837, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29844 = l_17999; ({ const Value t29845[] = {Value(function(w1827, "", 2, {z_17972, f3_17865, dz_17866, r_17967, Value(id_17991), Value(seed2_17992), stay_17879, X_17989, Value(m3_17973), carX_17872, Value(at15_17986), Value(dr_17977), s2_17867, Value(come_17990), yh_17864, box10_17861, Value(soon2_17884), right_17862, here3_17870, Value(clear2_17877), L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, Value(reinterpret_cast<uint64_t>(SPOT2_17893), 0), Value(reinterpret_cast<uint64_t>(drawn2_17888), 0), time_17869, c2_17859}, 2))}; invoke(t29844, NM(21), SITE(19516), t29845, uint32_t(1)); }); });
(void)({ Value t29846 = get(r_17967, NM(57), SITE(19517)); Value t29847 = get(r_17967, NM(1232), SITE(19518)); f1823(r_17967, t29846, id_17991, seed2_17992, z_17972, m3_17973, X_17989, ww_17994, Value(hh_17995), alt_17996, come_17990, t29847, (cb_17997 ? made(SHAPE(343), {Value(1.0), age2_18003}) : ({ 0.0; undefined; })), undefined, undefined, f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
(void)({ const Value t29848 = l_17999; ({ const Value t29849[] = {Value(function(w1828, "", 2, {z_17972, f3_17865, dz_17866, r_17967, Value(id_17991), Value(seed2_17992), stay_17879, X_17989, Value(m3_17973), carX_17872, Value(at15_17986), Value(dr_17977), s2_17867, Value(come_17990), yh_17864, box10_17861, Value(soon2_17884), right_17862, here3_17870, Value(clear2_17877), L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, Value(reinterpret_cast<uint64_t>(SPOT2_17893), 0), Value(reinterpret_cast<uint64_t>(drawn2_17888), 0), time_17869, c2_17859}, 2))}; invoke(t29848, NM(21), SITE(19519), t29849, uint32_t(1)); }); });
(void)({ const Value t29850 = calm2_17889; ({ const Value t29851[] = {listed({add(X_17989, Value((cb_17997 ? ((num(ww_17994) * m3_17973) * 0.1) : 0.0))), Value((half6_17998 * (cb_17997 ? 1.25 : 1.5))), z_17972, Value((come_17990 * (cb_17997 ? 1.0 : 0.55)))})}; invoke(t29850, NM(2), SITE(19520), t29851, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29852 = 1.0; set(c2_17859, NM(30), Value(t29852), SITE(19521)); t29852; });
(void)({ const Value t29853 = drawn2_17888->v; set(H6_17873, NM(1234), t29853, SITE(19522)); t29853; });
(void)({ const Value t29854 = H6_17873; invoke(t29854, NM(1225), SITE(19523), nullptr, uint32_t(0)); });
return get(H6_17873, NM(121), SITE(19524));
}
// function 52143
Value w1850(const Call& c) { (void)c;     Value d_18215 = c[0]; 
return ({ Value t30245 = ({ const Value t30243 = d_18215; invoke(t30243, NM(1303), SITE(19854), nullptr, uint32_t(0)); }); add(t30245, Value((num(({ const Value t30244 = d_18215; invoke(t30244, NM(1304), SITE(19855), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 56127
Value w1946(const Call& c) { (void)c;   const Value m3_18874 = c.fn->held_()[0];  Value v_18880 = c[0]; Value i_18881 = c[1]; 
return Value(((num(v_18880) * Jround((num(element(get(m3_18874, NM(202), SITE(20683)), i_18881)) * 24.0))) / 24.0));
}
// slabs 56233
Value f1957(Value K_18937, Value R5_18938, Value a2_18939, Value b_18940, Value calm2_18941, Value near13_18942, Value far7_18943) { Globals& G = *now_; 
const Value t31719 = K_18937; needObject(t31719); Value c2_18944 = get(t31719, NM(160), SITE(20699)); Value PX_18945 = get(t31719, NM(323), SITE(20700)); Value PY_18946 = get(t31719, NM(324), SITE(20701)); Value world_18947 = get(t31719, NM(150), SITE(20702)); Value css12_18948 = get(t31719, NM(263), SITE(20703)); Value BLACK22_18949 = get(t31719, NM(1163), SITE(20704)); Value H6_18950 = get(world_18947, NM(42), SITE(20705)); Value Q6_18951 = ({ const Value t31720 = world_18947; ({ const Value t31721[] = {Value((num(add(a2_18939, b_18940)) / 2.0))}; invoke(t31720, NM(147), SITE(20706), t31721, uint32_t(1)); }); });
(void)({ const Value t31722 = c2_18944; invoke(t31722, NM(180), SITE(20707), nullptr, uint32_t(0)); });
{ double l_18952 = 1.0;
for (; ({ double t31724 = l_18952; less(Value(t31724), add(get(Q6_18951, NM(146), SITE(20708)), Value(0.5)), 0); }); (l_18952 = (l_18952 + 1.0))) {
(void)({ const Value t31725[] = {K_18937, R5_18938, Value(({ double t31727 = G.OURS_265; (t31727 + ({ double t31726 = G.LANE_264; (t31726 * (l_18952 - 0.5)); })); })), Value(function(w1958, "", 1, {R5_18938, a2_18939, b_18940}, 2))}; call(G.path2_1878, undefined, t31725, uint32_t(4)); });
} }
(void)({ const Value t31729 = ({ const Value t31728[] = {BLACK22_18949, Value(0.28)}; call(css12_18948, undefined, t31728, uint32_t(2)); }); set(c2_18944, NM(179), t31729, SITE(20709)); t31729; });
(void)({ const double t31730 = 0.8; set(c2_18944, NM(183), Value(t31730), SITE(20710)); t31730; });
(void)({ const Value t31731 = c2_18944; invoke(t31731, NM(184), SITE(20711), nullptr, uint32_t(0)); });
if (less(calm2_18941, Value(0.03), 1)) {
{
(void)({ const Value t31732 = c2_18944; invoke(t31732, NM(180), SITE(20712), nullptr, uint32_t(0)); });
{ double X_18955 = (std::ceil((num(a2_18939) / 5.0)) * 5.0);
for (; less(Value(X_18955), b_18940, 2); (void)(X_18955 = (X_18955 + 5.0))) {
{
Value n3_18956 = ({ const Value t31734[] = {Value(X_18955)}; call(near13_18942, undefined, t31734, uint32_t(1)); }); Value e_18957 = ({ const Value t31735[] = {Value(X_18955)}; call(far7_18943, undefined, t31735, uint32_t(1)); }); Value y_18958 = ({ const Value t31736[] = {Value(X_18955)}; call(H6_18950, undefined, t31736, uint32_t(1)); });
(void)({ const Value t31737 = c2_18944; ({ const Value t31738[] = {({ const Value t31739[] = {Value(X_18955), n3_18956}; call(PX_18945, undefined, t31739, uint32_t(2)); }), ({ const Value t31740[] = {y_18958, n3_18956}; call(PY_18946, undefined, t31740, uint32_t(2)); })}; invoke(t31737, NM(187), SITE(20713), t31738, uint32_t(2)); }); });
(void)({ const Value t31741 = c2_18944; ({ const Value t31742[] = {({ const Value t31743[] = {Value(X_18955), e_18957}; call(PX_18945, undefined, t31743, uint32_t(2)); }), ({ const Value t31744[] = {y_18958, e_18957}; call(PY_18946, undefined, t31744, uint32_t(2)); })}; invoke(t31741, NM(186), SITE(20714), t31742, uint32_t(2)); }); });
}
} }
(void)({ const Value t31746 = ({ const Value t31745[] = {BLACK22_18949, Value((0.52 * num(calm2_18941)))}; call(css12_18948, undefined, t31745, uint32_t(2)); }); set(c2_18944, NM(179), t31746, SITE(20715)); t31746; });
(void)({ const double t31747 = 1.15; set(c2_18944, NM(183), Value(t31747), SITE(20716)); t31747; });
(void)({ const Value t31748 = c2_18944; invoke(t31748, NM(184), SITE(20717), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wide4 56423
bool f2001(Value q2_19162) { 
return less(({ Value t32105 = get(q2_19162, NM(146), SITE(20921)); add(t32105, get(q2_19162, NM(265), SITE(20922))); }), Value(2.1), 1);
}
// function 57083
Value w2060(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value o_19616 = c[0]; 
return ({ const Value t32974[] = {({ const Value t32975 = L3_19406; ({ const Value t32976[] = {o_19616}; invoke(t32975, NM(297), SITE(21250), t32976, uint32_t(1)); }); }), ({ const Value t32977[] = {({ const Value t32978 = L3_19406; ({ const Value t32979[] = {o_19616}; invoke(t32978, NM(225), SITE(21251), t32979, uint32_t(1)); }); }), get(L3_19406, NM(262), SITE(21252)), Value(0.34)}; call(G.mixc2_1897, undefined, t32977, uint32_t(3)); }), Value((0.85 * num(get(L3_19406, NM(1363), SITE(21253)))))}; call(G.mixc2_1897, undefined, t32974, uint32_t(3)); });
}
// beams 57443
Value f2071(Value K_19766, double wood4_19767) { Globals& G = *now_; 
const Value t33193 = K_19766; needObject(t33193); Value c2_19768 = get(t33193, NM(160), SITE(21372)); Value css12_19769 = get(t33193, NM(263), SITE(21373)); Value L3_19770 = get(t33193, NM(192), SITE(21374)); Value here3_19771 = get(t33193, NM(151), SITE(21375)); Value PX_19772 = get(t33193, NM(323), SITE(21376)); Value PY_19773 = get(t33193, NM(324), SITE(21377)); Value s2_19774 = get(t33193, NM(78), SITE(21378)); Value f3_19775 = get(t33193, NM(202), SITE(21379)); Value dz_19776 = get(t33193, NM(314), SITE(21380)); Value box10_19777 = get(t33193, NM(113), SITE(21381)); Value right_19778 = get(t33193, NM(327), SITE(21382)); Value world_19779 = get(t33193, NM(150), SITE(21383)); double thick_19780 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_19771, NM(205), SITE(21384))))) * 260.0))); double a2_19781 = ({ double t33204 = ({ double t33202 = ({ double t33200 = ({ double t33197 = ({ double t33195 = (wood4_19767 * num(get(L3_19770, NM(311), SITE(21385)))); (t33195 * num(({ const Value t33194[] = {get(L3_19770, NM(350), SITE(21386)), Value((-0.2)), Value(3.5)}; call(G.ease_259, undefined, t33194, uint32_t(3)); }))); }); (t33197 * (1.0 - num(({ const Value t33196[] = {get(L3_19770, NM(350), SITE(21387)), Value(26.0), Value(42.0)}; call(G.ease_259, undefined, t33196, uint32_t(3)); })))); }); (t33200 * num(({ const Value t33198[] = {Value((((thick_19780 - 0.03) * 2.2) + (0.5 * num(({ const Value t33199 = get(K_19766, NM(1366), SITE(21388)); truthy(t33199) ? t33199 : Value(0.0); })))))}; call(G.clamp4_256, undefined, t33198, uint32_t(1)); }))); }); (t33202 * (1.0 - num(({ const Value t33201[] = {get(L3_19770, NM(1184), SITE(21389)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t33201, uint32_t(3)); })))); }); (t33204 * (1.0 - num(({ const Value t33203[] = {get(K_19766, NM(188), SITE(21390)), Value(45.0), Value(80.0)}; call(G.ease_259, undefined, t33203, uint32_t(3)); })))); });
if ((a2_19781 < 0.02)) {
return undefined;
}
if (truthy(get(K_19766, NM(1322), SITE(21391)))) {
return undefined;
}
Value V5_19782 = f2070(K_19766); double z_19783 = 64.0; Value Z6_19784 = add(Value(z_19783), dz_19776); double m3_19785 = (num(f3_19775) / num(Z6_19784)); double G17_19786 = 13.0; double i0_19787 = (std::floor(((num(s2_19774) - (({ Value t33206 = ({ const Value t33205[] = {s2_19774, Value(z_19783)}; call(PX_19772, undefined, t33205, uint32_t(2)); }); (num(t33206) - num(get(box10_19777, NM(7), SITE(21392)))); }) / m3_19785)) / G17_19786)) - 9.0); double i1_19788 = (std::ceil((num(add(s2_19774, Value(((num(right_19778) - num(({ const Value t33207[] = {s2_19774, Value(z_19783)}; call(PX_19772, undefined, t33207, uint32_t(2)); }))) / m3_19785)))) / G17_19786)) + 9.0); double si_19789 = std::sin(Jmax(num(get(V5_19782, NM(350), SITE(21393))), 0.02)); bool toward2_19790 = less(get(V5_19782, NM(1062), SITE(21394)), Value(0.0), 1); double wide4_19791 = ((num(right_19778) - num(get(box10_19777, NM(7), SITE(21395)))) * 0.75);
{ double i_19792 = i0_19787;
for (; (i_19792 <= i1_19788); (i_19792 = (i_19792 + 1.0))) {
{
Value r_19793 = ({ const Value t33209[] = {get(world_19779, NM(137), SITE(21396)), Value(891.0), Value(i_19792)}; call(G.hash_260, undefined, t33209, uint32_t(3)); });
if (less(r_19793, Value(0.62), 1)) {
continue;
}
double X_19794 = (num(({ double t33211 = i_19792; add(Value(t33211), ({ const Value t33210[] = {get(world_19779, NM(137), SITE(21397)), Value(892.0), Value(i_19792)}; call(G.hash_260, undefined, t33210, uint32_t(3)); })); })) * G17_19786); double high4_19795 = (4.0 + (6.0 * num(({ const Value t33212[] = {get(world_19779, NM(137), SITE(21398)), Value(893.0), Value(i_19792)}; call(G.hash_260, undefined, t33212, uint32_t(3)); }))));
if (less(({ Value t33214; t33214 = ({ const Value t33215 = get(K_19766, NM(79), SITE(21399)); if (t33215.none()) goto L33213; const Value t33216 = get(t33215, NM(333), SITE(21400)); if (t33216.none()) goto L33213; ({ const Value t33217[] = {Value(X_19794), Value(z_19783)}; call(t33216, t33215, t33217, uint32_t(2)); }); }); L33213: t33214; }), Value(3.0), 1)) {
continue;
}
Value x02_19796 = ({ const Value t33218[] = {Value(X_19794), Value(z_19783)}; call(PX_19772, undefined, t33218, uint32_t(2)); }); Value y02_19797 = ({ const Value t33219[] = {add(({ const Value t33220 = world_19779; ({ const Value t33221[] = {Value(X_19794)}; invoke(t33220, NM(42), SITE(21401), t33221, uint32_t(1)); }); }), Value(high4_19795)), Value(z_19783)}; call(PY_19773, undefined, t33219, uint32_t(2)); }); double t_19798 = Jmin(Jmin((high4_19795 / si_19789), 75.0), (toward2_19790 ? ({ double t33222 = (num(Z6_19784) - 24.0); (t33222 / num(get(V5_19782, NM(1062), SITE(21402)))); }) : 75.0)); double k_19799 = (num(Z6_19784) / (num(Z6_19784) - (t_19798 * num(get(V5_19782, NM(1062), SITE(21403)))))); Value x12_19800 = ({ Value t33223 = get(V5_19782, NM(7), SITE(21404)); add(t33223, Value(((num(x02_19796) - num(get(V5_19782, NM(7), SITE(21405)))) * k_19799))); }); Value y12_19801 = ({ Value t33224 = get(V5_19782, NM(8), SITE(21406)); add(t33224, Value(((num(y02_19797) - num(get(V5_19782, NM(8), SITE(21407)))) * k_19799))); }); double w_19802 = ((0.5 + (1.9 * num(r_19793))) * m3_19785);
if (((Jmax(num(x02_19796), num(x12_19800)) < (num(get(box10_19777, NM(7), SITE(21408))) - 40.0)) || less(Value(Jmin(num(x02_19796), num(x12_19800))), add(right_19778, Value(40.0)), 1))) {
continue;
}
double dx_19803 = (num(x12_19800) - num(x02_19796)); double dy_19804 = (num(y12_19801) - num(y02_19797)); double len2_19805 = Jhypot(dx_19803, dy_19804);
if ((len2_19805 < 6.0)) {
continue;
}
double nx_19806 = ((-dy_19804) / len2_19805); double ny_19807 = (dx_19803 / len2_19805); double far7_19808 = (({ double t33225 = (num(x02_19796) - num(get(V5_19782, NM(7), SITE(21409)))); Jhypot(t33225, (num(y02_19797) - num(get(V5_19782, NM(8), SITE(21410))))); }) / wide4_19791); double al_19809 = (a2_19781 * (toward2_19790 ? (0.35 + (0.65 * std::exp(((-far7_19808) * far7_19808)))) : 0.3)); Value g_19810 = ({ const Value t33226 = c2_19768; ({ const Value t33227[] = {x02_19796, y02_19797, x12_19800, y12_19801}; invoke(t33226, NM(295), SITE(21411), t33227, uint32_t(4)); }); });
for (Walk t33228(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t33228.next();) { const Value t33229 = listOf(t33228.now()); Value u_19811 = element(t33229, 0.0); Value q2_19812 = element(t33229, 1.0);
(void)({ const Value t33230 = g_19810; ({ const Value t33231[] = {u_19811, ({ const Value t33232[] = {get(L3_19770, NM(262), SITE(21412)), Value((num(q2_19812) * al_19809))}; call(css12_19769, undefined, t33232, uint32_t(2)); })}; invoke(t33230, NM(45), SITE(21413), t33231, uint32_t(2)); }); });
}
(void)({ const Value t33233 = g_19810; set(c2_19768, NM(27), t33233, SITE(21414)); t33233; });
for (Walk t33234(listed({Value(1.0), Value(0.55)})); t33234.next();) { Value e_19813 = t33234.now();
{
double p_19814 = (w_19802 * num(e_19813)); double q2_19815 = (p_19814 * k_19799);
(void)({ const Value t33235 = c2_19768; invoke(t33235, NM(180), SITE(21415), nullptr, uint32_t(0)); });
(void)({ const Value t33236 = c2_19768; ({ const Value t33237[] = {Value((num(x02_19796) - (nx_19806 * p_19814))), Value((num(y02_19797) - (ny_19807 * p_19814)))}; invoke(t33236, NM(187), SITE(21416), t33237, uint32_t(2)); }); });
(void)({ const Value t33238 = c2_19768; ({ const Value t33239[] = {add(x02_19796, Value((nx_19806 * p_19814))), add(y02_19797, Value((ny_19807 * p_19814)))}; invoke(t33238, NM(186), SITE(21417), t33239, uint32_t(2)); }); });
(void)({ const Value t33240 = c2_19768; ({ const Value t33241[] = {add(x12_19800, Value((nx_19806 * q2_19815))), add(y12_19801, Value((ny_19807 * q2_19815)))}; invoke(t33240, NM(186), SITE(21418), t33241, uint32_t(2)); }); });
(void)({ const Value t33242 = c2_19768; ({ const Value t33243[] = {Value((num(x12_19800) - (nx_19806 * q2_19815))), Value((num(y12_19801) - (ny_19807 * q2_19815)))}; invoke(t33242, NM(186), SITE(21419), t33243, uint32_t(2)); }); });
(void)({ const Value t33244 = c2_19768; invoke(t33244, NM(185), SITE(21420), nullptr, uint32_t(0)); });
(void)({ const Value t33245 = c2_19768; invoke(t33245, NM(182), SITE(21421), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 58210
Value w2079(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19887 = c.fn->held_()[0];  Value q2_19889 = c[0]; 
return ({ const Value t33369 = ({ const Value t33366 = G.DOGGY_2009; ({ const Value t33367[] = {get(q2_19889, NM(65), SITE(21515))}; invoke(t33366, NM(58), SITE(21516), t33367, uint32_t(1)); }); }); !truthy(t33369) ? t33369 : Value((std::fabs(({ Value t33368 = get(q2_19889, NM(78), SITE(21517)); (num(t33368) - num(get(get(l_19887, NM(748), SITE(21518)), NM(78), SITE(21519)))); })) < 130.0)); });
}
// function 60079
Value w2186(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36743 = c2_19900->v; invoke(t36743, NM(182), SITE(23595), nullptr, uint32_t(0)); });
}
// function 61420
Value w2267(const Call& c) { (void)c;   const double X_21638 = num(c.fn->held_()[0]);  Value i_21639 = c[0]; 
return Value(((equal(get(i_21639, NM(57), SITE(24603)), TX(61)) && less(Value(X_21638), get(i_21639, NM(78), SITE(24604)), 1)) && less(Value(X_21638), get(i_21639, NM(76), SITE(24605)), 0)));
}
// self2 62186
Value f2341(Box* lamps3_19970, Box* highK_19968, Box* here3_19928, Box* own9_19908, Box* len2_19919, Box* PX_19936, Box* zMe_20150, Value world_19902, Box* PY_19937, Box* lampK_19967, Box* thick_19976, Box* glare2_19974, Box* L3_19957, Box* me_20151, Box* c2_19900, Box* myX_20163, Box* carY_20162, Box* vel_19909, Box* stopK_19969, Box* WX_19958, Box* bored_19925, Value st4_19903, Box* T5_20148, Box* v_19910, Box* pitch_20164, Box* mine5_20167, Box* out10_20149, Box* time_19915, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* bore2_19964, Box* SOFT9_19960, Box* onGround_19963, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* land2_19918, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* eye4_19929) { Globals& G = *now_; 
if (truthy(lamps3_19970->v)) {
{
double reach8_22087 = ({ Value t39692 = ({ const Value t39691[] = {Value(75.0), Value(120.0), highK_19968->v}; call(G.mix3_257, undefined, t39691, uint32_t(3)); }); Jmin(num(t39692), (14.0 + (0.9 * num(get(here3_19928->v, NM(205), SITE(25357)))))); }); Value X_22088 = add(own9_19908->v, Value((num(len2_19919->v) * 0.46))); Value fx2_22089 = f2364(X_22088, zMe_20150->v, carX_19931, s2_19923, f3_19921, dz_19913); Value X3_22090 = add(X_22088, Value(20.0)); Value H02_22091 = ({ const Value t39693 = world_19902; ({ const Value t39694[] = {X_22088}; invoke(t39693, NM(42), SITE(25358), t39694, uint32_t(1)); }); });
double air__22093 = ({ double t39704 = ({ double t39697 = ({ double t39695 = (Jmax(num(lampK_19967->v), num(highK_19968->v)) * (1.0 + (0.6 * num(highK_19968->v)))); (t39695 * (0.03 + (0.42 * num(thick_19976->v)))); }); (t39697 * num(({ const Value t39696[] = {Value(0.3), Value(1.0), glare2_19974->v}; call(G.mix3_257, undefined, t39696, uint32_t(3)); }))); }); (t39704 * (truthy(({ const Value t39703 = get(L3_19957->v, NM(1387), SITE(25359)); !truthy(t39703) ? t39703 : Value(!truthy(({ Value t39699; t39699 = ({ const Value t39700 = get(world_19902, NM(79), SITE(25360)); const Value t39701 = get(t39700, NM(385), SITE(25361)); if (t39701.none()) goto L39698; ({ const Value t39702[] = {world_19902, X_22088}; call(t39701, t39700, t39702, uint32_t(2)); }); }); L39698: t39699; }))); })) ? 0.0 : 1.0)); }); double hi_22094 = ((num(({ const Value t39705[] = {Value(1.7), Value(3.6), highK_19968->v}; call(G.mix3_257, undefined, t39705, uint32_t(3)); })) * reach8_22087) / 75.0); double y02_22095 = f2365(add(H02_22091, Value(0.66)), zMe_20150->v, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ double t39706 = (reach8_22087 * num(me_20151->v)); double t39707 = (hi_22094 * num(me_20151->v)); f2340(fx2_22089, y02_22095, Value(1.0), t39706, t39707, (f2342(num(zMe_20150->v), PY_19937, world_19902, X3_22090, H02_22091, PX_19936, X_22088, yh_19933, H0_19930, f3_19921, dz_19913, carX_19931, s2_19923) - std::atan(((hi_22094 - 0.9) / (reach8_22087 / 2.0)))), (air__22093 * 1.5), undefined, c2_19900); });
}
}

(void)f2319(myX_20163->v, num(carY_20162->v), (num(len2_19919->v) * num(me_20151->v)), zMe_20150->v, undefined, f3_19921, dz_19913, world_19902, L3_19957, bore2_19964, SOFT9_19960, onGround_19963, s2_19923, carX_19931, PX_19936, PY_19937, c2_19900, yh_19933, H0_19930);
(void)({ Value t39709; t39709 = ({ const Value t39710 = get(world_19902, NM(79), SITE(25362)); const Value t39711 = get(t39710, NM(1496), SITE(25363)); if (t39711.none()) goto L39708; ({ const Value t39712[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(434), {own9_19908->v, vel_19909->v, Value(1.0), len2_19919->v, Value(true)}), myX_20163->v, carY_20162->v, me_20151->v, zMe_20150->v}; call(t39711, t39710, t39712, uint32_t(6)); }); }); L39708: t39709; });
if (truthy(lamps3_19970->v)) {
(void)({ Value t39713 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39714 = add(myX_20163->v, Value(((num(len2_19919->v) * 0.47) * num(me_20151->v)))); double t39715 = (num(carY_20162->v) - (0.66 * num(me_20151->v))); double t39716 = (4.0 * num(me_20151->v)); Value t39717 = G.LAMP4_1974; f2072(t39713, t39714, t39715, t39716, t39717, ((0.7 * Jmax(num(lampK_19967->v), num(highK_19968->v))) * (0.2 + (0.8 * num(glare2_19974->v))))); });
}
if (less(stopK_19969->v, Value(0.01), 1)) {
(void)({ Value t39718 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); double t39719 = (num(myX_20163->v) - ((num(len2_19919->v) * 0.485) * num(me_20151->v))); f2075(t39718, t39719, num(carY_20162->v), num(me_20151->v), stopK_19969->v, get(here3_19928->v, NM(520), SITE(25364))); });
}
if (truthy(({ const Value t39720 = WX_19958->v; !truthy(t39720) ? t39720 : Value(((truthy(bored_19925->v) ? f25(world_19902, own9_19908->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t39721 = WX_19958->v; ({ const Value t39722[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), myX_20163->v, carY_20162->v, me_20151->v, len2_19919->v}; invoke(t39721, NM(1499), SITE(25365), t39722, uint32_t(5)); }); });
}
if (truthy(get(st4_19903, NM(1072), SITE(25366)))) {
{
(void)({ const Value t39723 = c2_19900->v; invoke(t39723, NM(35), SITE(25367), nullptr, uint32_t(0)); });
(void)f2323(Value(1.0), Value((num(get(T5_20148->v, NM(1500), SITE(25368))) * 3.7)), v_19910->v, myX_20163->v, num(carY_20162->v), undefined, c2_19900, eye4_19929);
(void)({ const Value t39724[] = {Value(function(w2344, "", 0, {st4_19903, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(myX_20163), 0), Value(reinterpret_cast<uint64_t>(carY_20162), 0), Value(reinterpret_cast<uint64_t>(me_20151), 0), Value(reinterpret_cast<uint64_t>(pitch_20164), 0), Value(reinterpret_cast<uint64_t>(mine5_20167), 0)}, 2))}; call(G.plain_506, undefined, t39724, uint32_t(1)); });
(void)({ const Value t39725 = c2_19900->v; invoke(t39725, NM(40), SITE(25369), nullptr, uint32_t(0)); });
}
}
if (less(highK_19968->v, Value(0.01), 1)) {
(void)({ Value t39726 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39727 = add(myX_20163->v, Value(((num(len2_19919->v) * 0.475) * num(me_20151->v)))); f2074(t39726, t39727, (num(carY_20162->v) - (0.66 * num(me_20151->v))), num(me_20151->v), highK_19968->v); });
}
if (truthy(({ const Value t39731 = ({ const bool t39730 = !equal(get(st4_19903, NM(1434), SITE(25370)), Value(false)); !t39730 ? Value(t39730) : ({ const Value t39729 = ({ const Value t39728 = get(st4_19903, NM(983), SITE(25371)); truthy(t39728) ? t39728 : Value(((!truthy(get(st4_19903, NM(706), SITE(25372))) && less(out10_20149->v, Value((-0.6)), 0)) && less(v_19910->v, Value(8.0), 0))); }); truthy(t39729) ? t39729 : Value(((std::fabs((num(get(T5_20148->v, NM(564), SITE(25373))) - num(out10_20149->v))) > 0.12) && less(v_19910->v, Value(1.0), 1))); }); }); !truthy(t39731) ? t39731 : Value((Jmod(num(time_19915->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t39732 = c2_19900->v; invoke(t39732, NM(35), SITE(25374), nullptr, uint32_t(0)); });
(void)({ const Value t39733 = c2_19900->v; ({ const Value t39734[] = {myX_20163->v, carY_20162->v}; invoke(t39733, NM(201), SITE(25375), t39734, uint32_t(2)); }); });
(void)({ const Value t39735 = c2_19900->v; ({ const Value t39736[] = {Value((-num(pitch_20164->v)))}; invoke(t39735, NM(650), SITE(25376), t39736, uint32_t(1)); }); });
(void)({ Value t39739 = c2_19900->v; ({ const Value t39738 = ({ const Value t39737[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1896, undefined, t39737, uint32_t(1)); }); set(t39739, NM(27), t39738, SITE(25377)); t39738; }); });
(void)({ const Value t39740 = c2_19900->v; ({ const Value t39741[] = {Value((((-num(len2_19919->v)) * 0.485) * num(me_20151->v))), Value(((-0.72) * num(me_20151->v))), Value(2.2), Value(2.0)}; invoke(t39740, NM(46), SITE(25378), t39741, uint32_t(4)); }); });
(void)({ const Value t39742 = c2_19900->v; ({ const Value t39743[] = {Value(((num(len2_19919->v) * 0.47) * num(me_20151->v))), Value(((-0.66) * num(me_20151->v))), Value(2.2), Value(2.0)}; invoke(t39742, NM(46), SITE(25379), t39743, uint32_t(4)); }); });
(void)({ const Value t39744 = c2_19900->v; invoke(t39744, NM(40), SITE(25380), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2341(const Call& c) { (void)c; Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_20150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19902 = c.fn->held_()[7]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_20151 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_20163 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_20162 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_19969 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_19925 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19903 = c.fn->held_()[21]; Box* T5_20148 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_20164 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_20167 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_20149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_19964 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_19901 = c.fn->held_()[44]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2341(lamps3_19970, highK_19968, here3_19928, own9_19908, len2_19919, PX_19936, zMe_20150, world_19902, PY_19937, lampK_19967, thick_19976, glare2_19974, L3_19957, me_20151, c2_19900, myX_20163, carY_20162, vel_19909, stopK_19969, WX_19958, bored_19925, st4_19903, T5_20148, v_19910, pitch_20164, mine5_20167, out10_20149, time_19915, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, bore2_19964, SOFT9_19960, onGround_19963, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, eye4_19929)); }
// curb2 62258
Value f2345(Value rested_20105, Box* X02_20035, Box* X12_20036, Box* near13_20044, Box* f3_19921, Box* dz_19913, Box* smear_20001, Box* PX_19936, Box* PY_19937, Value world_19902, Box* L3_19957, Box* line9_19996, Box* c2_19900, Value box10_19901, Box* glare2_19974, Box* land2_19918, Box* white2_19951, Box* here3_19928, Box* bare6_19948, Box* autumn2_19947, Box* sunEl_19940, Box* doy_19946, Box* rests_19904, Box* airy2_19998, Box* tone3_20000, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* RG_19914, Box* v_19910, Box* s2_19923, Box* frost_19990, Box* LEAFS2_19985, Box* stroll2_20112, Box* carX_19931, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* right_19935, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* pale2_19995, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007, Box* WX_19958, Box* note2_20005, Box* gone__19916, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { Globals& G = *now_; 
for (Walk t39766(({ double t39767 = (num(X02_20035->v) - 20.0); f2229(Value(t39767), add(X12_20036->v, Value(20.0)), Value(1.0), land2_19918, L3_19957, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946); })); t39766.next();) { Value q2_22103 = t39766.now();
if (truthy(({ const bool t39769 = ({ Value t39768 = get(q2_22103, NM(706), SITE(25389)); equal(t39768, get(G.BAY_1318, NM(1501), SITE(25390))); }); !t39769 ? Value(t39769) : f2464(get(q2_22103, NM(78), SITE(25391)), near13_20044); }))) {
(void)f2235(({ Obj* t39770 = object(2); copyInto(t39770, q2_22103); t39770->put(NM(139), Value(({ Value t39771 = f2409(get(q2_22103, NM(78), SITE(25392)), world_19902); (num(t39771) - num(get(G.BAY_1318, NM(1501), SITE(25393)))); }))); Value{t39770}; }), rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
}
for (Walk t39772(near13_20044->v); t39772.next();) { Value t_22104 = t39772.now();
if ((equal(get(t_22104, NM(57), SITE(25394)), TX(61)) && !truthy(get(t_22104, NM(125), SITE(25395))))) {
{ Box* X_22105 = box(Value((std::ceil((({ Value t39775 = ({ const Value t39774[] = {t_22104, near13_20044->v, Value(20.0)}; call(G.begins_376, undefined, t39774, uint32_t(3)); }); Jmax(num(t39775), (num(X02_20035->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t39773 = false;; t39773 = true) { if (t39773) { X_22105 = box(X_22105->v); (void)(X_22105->v = add(X_22105->v, Value(70.0)));
 } if (!({ Value t39777 = X_22105->v; less(t39777, Value(({ double t39776 = (num(get(t_22104, NM(76), SITE(25396))) - 20.0); Jmin(t39776, num(add(X12_20036->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t39778 = near13_20044->v; ({ const Value t39779[] = {Value(function(w2346, "", 1, {Value(reinterpret_cast<uint64_t>(X_22105), 0)}, 2))}; invoke(t39778, NM(56), SITE(25397), t39779, uint32_t(1)); }); }))) {
continue;
}
double z_22106 = (num(f2409(X_22105->v, world_19902)) - 1.3); double m3_22107 = (num(f3_19921->v) / num(add(Value(z_22106), dz_19913->v))); double soft9_22108 = ((num(smear_20001->v) * m3_22107) * 0.35); double q2_22109 = (1.0 / (1.0 + (soft9_22108 / 14.0))); Value x_22110 = f2364(X_22105->v, Value(z_22106), carX_19931, s2_19923, f3_19921, dz_19913); double y_22111 = f2365(({ const Value t39780 = world_19902; ({ const Value t39781[] = {X_22105->v}; invoke(t39780, NM(42), SITE(25398), t39781, uint32_t(1)); }); }), Value(z_22106), yh_19933, H0_19930, f3_19921, dz_19913); double top3_22112 = (y_22111 - (8.0 * m3_22107)); Value on13_22113 = ({ const Value t39782[] = {L3_19957->v, ({ const Value t39783[] = {get(world_19902, NM(137), SITE(25399)), Value(1400.0), Value(Jround((num(X_22105->v) / 35.0)))}; call(G.hash_260, undefined, t39783, uint32_t(3)); })}; call(G.street_1935, undefined, t39782, uint32_t(2)); });
(void)({ Value t39787 = c2_19900->v; ({ const Value t39786 = ({ const Value t39784[] = {({ const Value t39785[] = {line9_19996->v, G.WHITE9_1972, Value(0.1)}; call(G.mixc2_1897, undefined, t39785, uint32_t(3)); }), Value((0.85 * q2_22109))}; call(G.css2_1896, undefined, t39784, uint32_t(2)); }); set(t39787, NM(179), t39786, SITE(25400)); t39786; }); });
(void)({ const double t39788 = (Jmax(1.5, (0.13 * m3_22107)) + (soft9_22108 * 0.3)); set(c2_19900->v, NM(183), Value(t39788), SITE(25401)); t39788; });
(void)({ const Value t39789 = c2_19900->v; invoke(t39789, NM(180), SITE(25402), nullptr, uint32_t(0)); });
(void)({ const Value t39790 = c2_19900->v; ({ const Value t39791[] = {x_22110, Value(y_22111)}; invoke(t39790, NM(187), SITE(25403), t39791, uint32_t(2)); }); });
(void)({ const Value t39792 = c2_19900->v; ({ const Value t39793[] = {x_22110, Value((top3_22112 + 1.0))}; invoke(t39792, NM(186), SITE(25404), t39793, uint32_t(2)); }); });
(void)({ const Value t39794 = c2_19900->v; invoke(t39794, NM(184), SITE(25405), nullptr, uint32_t(0)); });
if ((top3_22112 < (num(get(box10_19901, NM(8), SITE(25406))) - 4.0))) {
continue;
}
(void)({ Value t39800 = c2_19900->v; ({ const Value t39799 = ({ const Value t39795[] = {({ const Value t39796[] = {line9_19996->v, ({ const Value t39797[] = {G.WARM10_1971, G.WHITE9_1972, Value(0.35)}; call(G.mixc2_1897, undefined, t39797, uint32_t(3)); }), on13_22113}; call(G.mixc2_1897, undefined, t39796, uint32_t(3)); }), ({ const Value t39798[] = {Value(q2_22109), Value((0.45 + (0.55 * q2_22109))), on13_22113}; call(G.mix3_257, undefined, t39798, uint32_t(3)); })}; call(G.css2_1896, undefined, t39795, uint32_t(2)); }); set(t39800, NM(27), t39799, SITE(25407)); t39799; }); });
(void)({ const Value t39801 = c2_19900->v; ({ const Value t39802[] = {Value(((num(x_22110) - (0.7 * m3_22107)) - (soft9_22108 / 2.0))), Value(top3_22112), Value(((1.4 * m3_22107) + soft9_22108)), Value(2.8)}; invoke(t39801, NM(46), SITE(25408), t39802, uint32_t(4)); }); });
if (less(on13_22113, Value(0.01), 1)) {
(void)({ Value t39804 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39805 = G.WARM10_1971; f2072(t39804, x_22110, top3_22112, (7.0 * m3_22107), t39805, (({ double t39803 = (0.6 * num(on13_22113)); (t39803 * (0.12 + (0.88 * num(glare2_19974->v)))); }) * q2_22109)); });
}
}
} }
}
}
return undefined;
}
// thing 58902
Value w2431(const Call& c) { (void)c;   Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_19987 = c.fn->held_()[8]; const Value line__19997 = c.fn->held_()[9]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_19901 = c.fn->held_()[18]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_19903 = c.fn->held_()[24]; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__19916 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_22546 = c[0]; 
return f2213(q2_22546, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
// function 61407
Value w2461(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__20042 = c.fn->held_()[1]; const double M7_20037 = num(c.fn->held_()[2]); const Value edge5_20122 = c.fn->held_()[3]; const Value back5_20123 = c.fn->held_()[4]; const Value A3_20040 = c.fn->held_()[5]; const Value N__20041 = c.fn->held_()[6]; const Value P15_20038 = c.fn->held_()[7]; const double dX_20034 = num(c.fn->held_()[8]); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_20026 = c.fn->held_()[10]; const Value asphalt_20120 = c.fn->held_()[11]; Box* stop2_20048 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_20032 = c.fn->held_()[15]; const Value st4_19903 = c.fn->held_()[16]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19901 = c.fn->held_()[25]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_19902 = c.fn->held_()[27]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t40704 = WX_19958->v; ({ const Value t40705[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(438), {Value(function(w2462, "tracks", 0, {Q__20042, Value(M7_20037)}, 2)), edge5_20122, back5_20123, A3_20040, N__20041, P15_20038, Value(M7_20037), Value(dX_20034), FARS2_20030->v, Value(G.NEAR5_1968), lane3_20026, asphalt_20120, stop2_20048->v, blocked_20050->v, near13_20044->v, Q__20042, DIRTY_20032})}; invoke(t40704, NM(439), SITE(25919), t40705, uint32_t(2)); }); });
}
// function 67310
Value w2592(const Call& c) { Globals& G = *now_; (void)c;   const double X_23510 = num(c.fn->held_()[0]);  Value q3_23516 = c[0]; 
return Value((((equal(get(q3_23516, NM(57), SITE(27054)), TX(204)) && less(get(q3_23516, NM(139), SITE(27055)), Value(90.0), 0)) && ((X_23510 + 14.0) > ({ Value t42278 = get(q3_23516, NM(78), SITE(27056)); (num(t42278) - num(element(({ const Value t42277 = ({ Value t42276 = G.WIDE5_2211; element(t42276, get(q3_23516, NM(116), SITE(27057))); }); truthy(t42277) ? t42277 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_23510), ({ Value t42281 = get(q3_23516, NM(78), SITE(27058)); add(t42281, element(({ const Value t42280 = ({ Value t42279 = G.WIDE5_2211; element(t42279, get(q3_23516, NM(116), SITE(27059))); }); truthy(t42280) ? t42280 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 67676
Value w2608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23613 = c.fn->held_()[0]; const Value x02_23605 = c.fn->held_()[1]; const Value SP_23607 = c.fn->held_()[2]; const Value Y_23608 = c.fn->held_()[3]; const Value K_23601 = c.fn->held_()[4]; const Value bands_23610 = c.fn->held_()[5]; const Value z_23602 = c.fn->held_()[6]; const double wave_23612 = num(c.fn->held_()[7]); const double m3_23617 = num(c.fn->held_()[8]); const Value sd_23615 = c.fn->held_()[9]; const Value i0_23603 = c.fn->held_()[10]; const Value dx_23606 = c.fn->held_()[11]; const Value css12_23614 = c.fn->held_()[12]; const double al_23611 = num(c.fn->held_()[13]);  Value a2_23619 = c[0]; Value b_23620 = c[1]; 
(void)({ const Value t42580 = c2_23613; invoke(t42580, NM(35), SITE(27200), nullptr, uint32_t(0)); });
(void)({ const Value t42581 = c2_23613; invoke(t42581, NM(180), SITE(27201), nullptr, uint32_t(0)); });
(void)({ const Value t42582 = c2_23613; ({ const Value t42583[] = {add(x02_23605, Value((num(a2_23619) * num(SP_23607)))), element(Y_23608, a2_23619)}; invoke(t42582, NM(187), SITE(27202), t42583, uint32_t(2)); }); });
{ Value i_23621 = add(a2_23619, Value(1.0));
for (; less(i_23621, b_23620, 2); (i_23621 = Value((num(i_23621) + 1.0)))) {
(void)({ const Value t42585 = c2_23613; ({ const Value t42586[] = {add(x02_23605, Value((num(i_23621) * num(SP_23607)))), element(Y_23608, i_23621)}; invoke(t42585, NM(186), SITE(27203), t42586, uint32_t(2)); }); });
} }
(void)({ const Value t42587 = c2_23613; ({ const Value t42588[] = {add(x02_23605, Value((num(b_23620) * num(SP_23607)))), add(get(K_23601, NM(321), SITE(27204)), Value(4.0))}; invoke(t42587, NM(186), SITE(27205), t42588, uint32_t(2)); }); });
(void)({ const Value t42589 = c2_23613; ({ const Value t42590[] = {add(x02_23605, Value((num(a2_23619) * num(SP_23607)))), add(get(K_23601, NM(321), SITE(27206)), Value(4.0))}; invoke(t42589, NM(186), SITE(27207), t42590, uint32_t(2)); }); });
(void)({ const Value t42591 = c2_23613; invoke(t42591, NM(185), SITE(27208), nullptr, uint32_t(0)); });
(void)({ const Value t42592 = c2_23613; invoke(t42592, NM(317), SITE(27209), nullptr, uint32_t(0)); });
for (Walk t42593(bands_23610); t42593.next();) { const Value t42594 = listOf(t42593.now()); Value h0_23622 = element(t42594, 0.0); Value h1_23623 = element(t42594, 1.0); Value q2_23624 = element(t42594, 2.0); Value key7_23625 = element(t42594, 3.0);
{
Value y02_23626 = ({ const Value t42595 = K_23601; ({ const Value t42596[] = {h0_23622, z_23602}; invoke(t42595, NM(324), SITE(27210), t42596, uint32_t(2)); }); }); Value y12_23627 = ({ const Value t42597 = K_23601; ({ const Value t42598[] = {h1_23623, z_23602}; invoke(t42597, NM(324), SITE(27211), t42598, uint32_t(2)); }); });
if (((((num(y02_23626) - num(y12_23627)) < 0.5) || less(y12_23627, get(K_23601, NM(321), SITE(27212)), 1)) || less(y02_23626, Value((num(get(K_23601, NM(776), SITE(27213))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t42599 = c2_23613; invoke(t42599, NM(180), SITE(27214), nullptr, uint32_t(0)); });
double st4_23628 = 3.0;
{ Value i_23629 = a2_23619;
for (; ({ Value t42601 = i_23629; less(t42601, add(b_23620, Value(st4_23628)), 2); }); (void)(i_23629 = add(i_23629, Value(st4_23628)))) {
{
double e_23630 = Jmin(num(i_23629), num(b_23620));
(void)({ const Value t42602 = c2_23613; ({ const Value t42603[] = {add(x02_23605, Value((e_23630 * num(SP_23607)))), add(y12_23627, Value((((wave_23612 * m3_23617) * 3.0) * num(({ const Value t42604[] = {sd_23615, add(Value(1780.0), key7_23625), Value(({ double t42605 = (num(add(i0_23603, Value(e_23630))) * num(dx_23606)); (t42605 / ((num(z_23602) * 0.1) + 20.0)); }))}; call(G.noise_261, undefined, t42604, uint32_t(3)); })))))}; invoke(t42602, NM(186), SITE(27215), t42603, uint32_t(2)); }); });
}
} }
{ Value i_23631 = b_23620;
for (; ({ Value t42607 = i_23631; less(t42607, Value((num(a2_23619) - st4_23628)), 3); }); (void)(i_23631 = Value((num(i_23631) - st4_23628)))) {
{
double e_23632 = Jmax(num(i_23631), num(a2_23619));
(void)({ const Value t42608 = c2_23613; ({ const Value t42609[] = {add(x02_23605, Value((e_23632 * num(SP_23607)))), add(y02_23626, Value((((wave_23612 * m3_23617) * 3.0) * num(({ const Value t42610[] = {sd_23615, add(Value(1781.0), key7_23625), Value(({ double t42611 = (num(add(i0_23603, Value(e_23632))) * num(dx_23606)); (t42611 / ((num(z_23602) * 0.1) + 20.0)); }))}; call(G.noise_261, undefined, t42610, uint32_t(3)); })))))}; invoke(t42608, NM(186), SITE(27216), t42609, uint32_t(2)); }); });
}
} }
(void)({ const Value t42612 = c2_23613; invoke(t42612, NM(185), SITE(27217), nullptr, uint32_t(0)); });
(void)({ const Value t42620 = ({ const Value t42613[] = {({ const Value t42614 = K_23601; ({ const Value t42615[] = {z_23602, ({ const Value t42616 = K_23601; ({ const Value t42617[] = {({ const Value t42618 = get(K_23601, NM(192), SITE(27218)); ({ const Value t42619[] = {q2_23624}; invoke(t42618, NM(297), SITE(27219), t42619, uint32_t(1)); }); }), Value(0.8)}; invoke(t42616, NM(310), SITE(27220), t42617, uint32_t(2)); }); })}; invoke(t42614, NM(313), SITE(27221), t42615, uint32_t(2)); }); }), Value(al_23611)}; call(css12_23614, undefined, t42613, uint32_t(2)); }); set(c2_23613, NM(27), t42620, SITE(27222)); t42620; });
(void)({ const Value t42621 = c2_23613; invoke(t42621, NM(182), SITE(27223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42622 = c2_23613; invoke(t42622, NM(40), SITE(27224), nullptr, uint32_t(0)); });
return undefined;
}
// at15 67725
Value f2613(Value q2_23659, Value K_23633, Box* x_23653, Value PX_23636) { 
return ({ Value t42697 = get(K_23633, NM(78), SITE(27268)); add(t42697, Value(({ double t42696 = ({ double t42695 = ({ Value t42694 = x_23653->v; (num(t42694) - num(({ const Value t42693[] = {get(K_23633, NM(78), SITE(27269)), Value(30.0)}; call(PX_23636, undefined, t42693, uint32_t(2)); }))); }); (t42695 * num(add(q2_23659, get(K_23633, NM(314), SITE(27270))))); }); (t42696 / num(get(K_23633, NM(202), SITE(27271)))); }))); });
}
// function 72791
Value w2708(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24332 = c.fn->held_()[0]; const double w_24327 = num(c.fn->held_()[1]); const double a2_24326 = num(c.fn->held_()[2]);  Value K2_24335 = c[0]; Value P16_24336 = c[1]; 
const Value t44048 = K2_24335; needObject(t44048); Value c2_24337 = get(t44048, NM(160), SITE(28083)); Value L5_24338 = get(t44048, NM(192), SITE(28084)); double w92_24339 = (0.9 * num(get(P16_24336, NM(265), SITE(28085)))); double h9_24340 = (1.7 * num(get(P16_24336, NM(265), SITE(28086))));
{ double j_24341 = 0.0;
for (; (j_24341 < 7.0); (j_24341 = (j_24341 + 1.0))) {
{
(void)({ const Value t44050 = c2_24337; invoke(t44050, NM(180), SITE(28087), nullptr, uint32_t(0)); });
{ double e_24342 = Jmod((({ double t44052 = j_24341; (t44052 - Jmod(num(s2_24332), 7.0)); }) + 7.0), 7.0);
for (; (e_24342 < (w_24327 / 1.7)); (void)(e_24342 = (e_24342 + 7.0))) {
(void)({ const Value t44053 = c2_24337; ({ const Value t44054[] = {({ const Value t44055 = P16_24336; ({ const Value t44056[] = {Value(((a2_24326 + 0.5) + (e_24342 * 1.7)))}; invoke(t44055, NM(114), SITE(28088), t44056, uint32_t(1)); }); }), ({ const Value t44057 = P16_24336; ({ const Value t44058[] = {Value(2.0)}; invoke(t44057, NM(271), SITE(28089), t44058, uint32_t(1)); }); }), Value(w92_24339), Value(h9_24340)}; invoke(t44053, NM(245), SITE(28090), t44054, uint32_t(4)); }); });
} }
(void)({ const Value t44066 = ({ const Value t44059 = K2_24335; ({ const Value t44060[] = {({ const Value t44061 = K2_24335; ({ const Value t44062[] = {({ const Value t44063 = L5_24338; ({ const Value t44064[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t44063, NM(297), SITE(28091), t44064, uint32_t(1)); }); }), ({ const Value t44065[] = {K2_24335, Value(j_24341), Value(9.0)}; call(G.hue2_2251, undefined, t44065, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_24338, NM(224), SITE(28092))))))}; invoke(t44061, NM(264), SITE(28093), t44062, uint32_t(3)); }); })}; invoke(t44059, NM(263), SITE(28094), t44060, uint32_t(1)); }); }); set(c2_24337, NM(27), t44066, SITE(28095)); t44066; });
(void)({ const Value t44067 = c2_24337; invoke(t44067, NM(182), SITE(28096), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// skyrow 72955
Value f2722(Value K_24427, Value zr_24428) { Globals& G = *now_; 
if (!truthy(({ const Value t44327 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t44328[] = {zr_24428}; invoke(t44327, NM(306), SITE(28246), t44328, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_24429 = ({ const Value t44330 = get(({ Value t44329 = get(K_24427, NM(400), SITE(28247)); element(t44329, get(K_24427, NM(401), SITE(28248))); }), NM(1576), SITE(28249)); truthy(t44330) ? t44330 : Value(0.0); }); Value B13_24430 = ({ const Value t44332 = get(({ Value t44331 = get(K_24427, NM(400), SITE(28250)); element(t44331, get(K_24427, NM(403), SITE(28251))); }), NM(1576), SITE(28252)); truthy(t44332) ? t44332 : Value(0.0); });
if ((!truthy(A3_24429) && !truthy(B13_24430))) {
return undefined;
}
Value sd_24431 = get(get(K_24427, NM(150), SITE(28253)), NM(137), SITE(28254)); Value L3_24432 = get(K_24427, NM(192), SITE(28255)); Value set8_24433 = element(made(SHAPE(458), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_24428); const Value t44333 = listOf(set8_24433); Value z_24434 = element(t44333, 0.0); Value G17_24435 = element(t44333, 1.0); Value lo_24436 = element(t44333, 2.0); Value hi_24437 = element(t44333, 3.0); double m3_24439 = ({ Value t44334 = get(K_24427, NM(202), SITE(28256)); (num(t44334) / num(add(z_24434, get(K_24427, NM(314), SITE(28257))))); }); Value xl_24440 = ({ const Value t44335 = K_24427; ({ const Value t44336[] = {get(K_24427, NM(78), SITE(28258)), z_24434}; invoke(t44335, NM(323), SITE(28259), t44336, uint32_t(2)); }); }); double a2_24441 = (std::floor((({ Value t44337 = get(K_24427, NM(78), SITE(28260)); (num(t44337) - ((num(xl_24440) - num(get(get(K_24427, NM(113), SITE(28261)), NM(7), SITE(28262)))) / m3_24439)); }) / num(G17_24435))) - 1.0); double b_24442 = (std::ceil((num(({ Value t44338 = get(K_24427, NM(78), SITE(28263)); add(t44338, Value(((num(get(K_24427, NM(327), SITE(28264))) - num(xl_24440)) / m3_24439))); })) / num(G17_24435))) + 1.0);
double mid5_24443 = 0.0;
{ Box* g_24450 = box(Value(a2_24441));
for (bool t44339 = false;; t44339 = true) { if (t44339) { g_24450 = box(g_24450->v); (g_24450->v = Value((num(g_24450->v) + 1.0)));
 } if (!less(g_24450->v, Value(b_24442), 2)) break;
{
Value r_24451 = Value(function(w2724, "r", 1, {sd_24431, zr_24428, Value(reinterpret_cast<uint64_t>(g_24450), 0)}, 2)); double X_24452 = (num(({ Value t44340 = g_24450->v; add(t44340, Value((0.3 * num(f2724(Value(1.0), sd_24431, zr_24428, g_24450))))); })) * num(G17_24435)); double W9_24453 = (num(G17_24435) * (0.42 + (0.4 * num(f2724(Value(2.0), sd_24431, zr_24428, g_24450))))); Value crowd4_24454 = (less(zr_24428, Value(1000.0), 0) ? Value(0.5) : ({ const Value t44341[] = {({ const Value t44342[] = {sd_24431, Value(1921.0), Value((X_24452 / (num(z_24434) * 1.6)))}; call(G.noise_261, undefined, t44342, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_259, undefined, t44341, uint32_t(3)); }));
if (((f2723(X_24452, K_24427, zr_24428) < 0.6) || ({ Value t44343 = f2724(Value(0.0), sd_24431, zr_24428, g_24450); less(t44343, Value((0.35 + (0.6 * num(crowd4_24454)))), 1); }))) {
continue;
}
double H6_24455 = ({ Value t44345 = ({ const Value t44344[] = {lo_24436, hi_24437, Value(Jpow(num(f2724(Value(3.0), sd_24431, zr_24428, g_24450)), 1.5))}; call(G.mix3_257, undefined, t44344, uint32_t(3)); }); (num(t44345) * (0.55 + (0.45 * num(crowd4_24454)))); }); Value x_24456 = ({ const Value t44346 = K_24427; ({ const Value t44347[] = {Value(X_24452), z_24434}; invoke(t44346, NM(323), SITE(28265), t44347, uint32_t(2)); }); }); Value y_24457 = add(({ const Value t44348 = K_24427; ({ const Value t44349[] = {({ const Value t44350 = get(K_24427, NM(79), SITE(28266)); ({ const Value t44351[] = {Value((X_24452 + (W9_24453 / 2.0))), z_24434}; invoke(t44350, NM(54), SITE(28267), t44351, uint32_t(2)); }); }), z_24434}; invoke(t44348, NM(324), SITE(28268), t44349, uint32_t(2)); }); }), Value(2.0));
(mid5_24443 = (mid5_24443 + 1.0));
if ((less(x_24456, add(get(K_24427, NM(327), SITE(28269)), Value(20.0)), 1) || ({ Value t44352 = add(x_24456, Value((W9_24453 * m3_24439))); less(t44352, Value((num(get(get(K_24427, NM(113), SITE(28270)), NM(7), SITE(28271))) - 20.0)), 0); }))) {
continue;
}
Value mk_24458 = Value(function(w2725, "mk", 1, {x_24456, y_24457, Value(m3_24439), z_24434, L3_24432, zr_24428, r_24451}, 2));
if (less(zr_24428, Value(480.0), 2)) {
{
(void)({ const Value t44353 = K_24427; ({ const Value t44354[] = {glue({TX(2045), zr_24428, TX(129), g_24450->v}), x_24456, y_24457, Value(m3_24439), listed({Value((-2.0)), Value((H6_24455 + 6.0)), Value((W9_24453 + 3.0)), Value(31.0)}), Value(function(w2726, "", 2, {Value(W9_24453), Value(H6_24455), r_24451, Value(reinterpret_cast<uint64_t>(g_24450), 0), zr_24428, sd_24431}, 2)), mk_24458}; invoke(t44353, NM(673), SITE(28272), t44354, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t44355 = K_24427; ({ const Value t44356[] = {glue({TX(2045), zr_24428, TX(129), g_24450->v}), x_24456, y_24457, Value(m3_24439), listed({Value(((-3.0) / m3_24439)), Value((H6_24455 + (3.0 / m3_24439))), Value((W9_24453 + (3.0 / m3_24439))), Value(10.0)}), Value(function(w2727, "", 2, {r_24451, Value(H6_24455), Value(W9_24453), L3_24432, Value(reinterpret_cast<uint64_t>(g_24450), 0), Value(m3_24439), sd_24431, zr_24428}, 2)), mk_24458}; invoke(t44355, NM(673), SITE(28273), t44356, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t44359 = ({ const Value t44358 = ({ const double t44357 = mid5_24443; !truthy(t44357) ? Value(t44357) : Value(less(get(L3_24432, NM(224), SITE(28274)), Value(0.05), 1)); }); !truthy(t44358) ? t44358 : Value(less(zr_24428, Value(900.0), 3)); }); !truthy(t44359) ? t44359 : Value(!truthy(get(K_24427, NM(415), SITE(28275)))); }))) {
{
Value y_24477 = ({ const Value t44360 = K_24427; ({ const Value t44361[] = {({ const Value t44362 = get(K_24427, NM(79), SITE(28276)); ({ const Value t44363[] = {get(K_24427, NM(78), SITE(28277)), z_24434}; invoke(t44362, NM(54), SITE(28278), t44363, uint32_t(2)); }); }), z_24434}; invoke(t44360, NM(324), SITE(28279), t44361, uint32_t(2)); }); }); double al_24478 = ({ double t44365 = ({ Value t44364 = get(L3_24432, NM(224), SITE(28280)); (num(t44364) * Jmin(1.0, (mid5_24443 / 6.0))); }); (t44365 * (less(zr_24428, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_24479 = get(K_24427, NM(160), SITE(28281)); Value g_24480 = ({ const Value t44366 = c2_24479; ({ const Value t44367[] = {Value(0.0), Value((num(y_24477) - 90.0)), Value(0.0), add(y_24477, Value(6.0))}; invoke(t44366, NM(295), SITE(28282), t44367, uint32_t(4)); }); });
(void)({ const Value t44368 = g_24480; ({ const Value t44369[] = {Value(0.0), ({ const Value t44370 = K_24427; ({ const Value t44371[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t44370, NM(263), SITE(28283), t44371, uint32_t(2)); }); })}; invoke(t44368, NM(45), SITE(28284), t44369, uint32_t(2)); }); });
(void)({ const Value t44372 = g_24480; ({ const Value t44373[] = {Value(1.0), ({ const Value t44374 = K_24427; ({ const Value t44375[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_24478)}; invoke(t44374, NM(263), SITE(28285), t44375, uint32_t(2)); }); })}; invoke(t44372, NM(45), SITE(28286), t44373, uint32_t(2)); }); });
(void)({ const Value t44376 = g_24480; set(c2_24479, NM(27), t44376, SITE(28287)); t44376; });
(void)({ const Value t44377 = c2_24479; ({ const Value t44378[] = {get(get(K_24427, NM(113), SITE(28288)), NM(7), SITE(28289)), Value((num(y_24477) - 90.0)), Value(({ Value t44379 = get(K_24427, NM(327), SITE(28290)); (num(t44379) - num(get(get(K_24427, NM(113), SITE(28291)), NM(7), SITE(28292)))); })), Value(96.0)}; invoke(t44377, NM(46), SITE(28293), t44378, uint32_t(4)); }); });
}
}
return undefined;
}
// function 75411
Value w2792(const Call& c) { (void)c;     Value q2_24859 = c[0]; 
return Value((truthy(get(q2_24859, NM(448), SITE(28856))) ? 1.0 : 0.0));
}
// function 76433
Value w2842(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0]; const double H6_25267 = num(c.fn->held_()[1]);  Value __25268 = c[0]; Value e_25269 = c[1]; 
return listed({listed({Value((num(w_25230) * (0.04 + (0.185 * num(e_25269))))), Value((H6_25267 + 0.3))}), listed({Value((num(w_25230) * (0.04 + (0.185 * num(e_25269))))), Value((H6_25267 + (truthy(Jmod(num(e_25269), 2.0)) ? 1.9 : 1.6)))})});
}
// r 77265
Value f2893(double n3_25636, Value sd_25588, Value q2_25630, Box* e_25631) { Globals& G = *now_; 
return ({ const Value t46863[] = {sd_25588, Value((1944.0 + n3_25636)), element(q2_25630, 3.0), e_25631->v}; call(G.hash_260, undefined, t46863, uint32_t(4)); });
}
// function 78836
Value w2919(const Call& c) { (void)c;     Value e_25853 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_25853) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_25853) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_25853) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_25853) / 6.0) * M_PI)))))})});
}
// r 79605
Value f2964(Value n3_26294, Value world_26268, Box* i_26290) { Globals& G = *now_; 
return ({ const Value t48310[] = {get(world_26268, NM(137), SITE(30608)), add(Value(2400.0), n3_26294), i_26290->v}; call(G.hash_260, undefined, t48310, uint32_t(3)); });
}
Value w2964(const Call& c) { (void)c; const Value world_26268 = c.fn->held_()[0]; Box* i_26290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2964(c[0], world_26268, i_26290)); }
// citystreet 79810
Value f2980(Value K_26458) { Globals& G = *now_; 
const Value t48701 = K_26458; needObject(t48701); Value world_26459 = get(t48701, NM(150), SITE(30808)); Value right_26460 = get(t48701, NM(327), SITE(30809)); Value box10_26461 = get(t48701, NM(113), SITE(30810)); Value PX_26462 = get(t48701, NM(323), SITE(30811)); Value PY_26463 = get(t48701, NM(324), SITE(30812)); Value f3_26464 = get(t48701, NM(202), SITE(30813)); Value dz_26465 = get(t48701, NM(314), SITE(30814)); Value s2_26466 = get(t48701, NM(78), SITE(30815)); Value around2_26467 = get(t48701, NM(218), SITE(30816)); Value clearOf_26468 = get(t48701, NM(332), SITE(30817)); Value c2_26469 = get(t48701, NM(160), SITE(30818)); double z_26470 = 62.0; double m3_26471 = (num(f3_26464) / num(add(Value(z_26470), dz_26465))); double G17_26472 = 24.0; double a2_26473 = (std::floor(((num(s2_26466) - ((({ Value t48703 = ({ const Value t48702[] = {s2_26466, Value(z_26470)}; call(PX_26462, undefined, t48702, uint32_t(2)); }); (num(t48703) - num(get(box10_26461, NM(7), SITE(30819)))); }) + 40.0) / m3_26471)) / G17_26472)) - 1.0); double b_26474 = std::ceil((num(add(s2_26466, Value((((num(right_26460) - num(({ const Value t48704[] = {s2_26466, Value(z_26470)}; call(PX_26462, undefined, t48704, uint32_t(2)); }))) + 40.0) / m3_26471)))) / G17_26472)); Value mat5_26475 = ({ const Value t48705[] = {K_26458}; call(G.near6_2510, undefined, t48705, uint32_t(1)); }); Value ink2_26476 = ({ const Value t48706 = K_26458; ({ const Value t48707[] = {get(K_26458, NM(49), SITE(30820)), Value(0.6)}; invoke(t48706, NM(263), SITE(30821), t48707, uint32_t(2)); }); }); Value wide4_26477 = made(SHAPE(475), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t48708 = 0.9; set(c2_26469, NM(183), Value(t48708), SITE(30822)); t48708; });
{ Box* i_26479 = box(Value(a2_26473));
for (bool t48709 = false;; t48709 = true) { if (t48709) { i_26479 = box(i_26479->v); (i_26479->v = Value((num(i_26479->v) + 1.0)));
 } if (!less(i_26479->v, Value(b_26474), 2)) break;
{
double X_26480 = (num(i_26479->v) * G17_26472); Value r_26481 = Value(function(w2981, "r", 1, {world_26459, Value(reinterpret_cast<uint64_t>(i_26479), 0)}, 2)); Value t2_26482 = ({ const Value t48710[] = {K_26458, Value(X_26480), Value((X_26480 + 18.0))}; call(G.homeAt_374, undefined, t48710, uint32_t(3)); });
if (truthy(({ const bool t48714 = ((!truthy(t2_26482) || less(f2981(Value(0.0), world_26459, i_26479), Value(0.97), 1)) || !truthy(({ const Value t48711[] = {Value((X_26480 + 11.0)), Value(27.0)}; call(clearOf_26468, undefined, t48711, uint32_t(2)); }))); t48714 ? Value(t48714) : ({ const Value t48712 = around2_26467; ({ const Value t48713[] = {Value(function(w2982, "", 1, {Value(X_26480), wide4_26477}, 2))}; invoke(t48712, NM(56), SITE(30823), t48713, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26483 = ({ const Value t48715[] = {Value(X_26480), Value(z_26470)}; call(PX_26462, undefined, t48715, uint32_t(2)); }); Value y_26484 = add(({ const Value t48716[] = {({ const Value t48717 = world_26459; ({ const Value t48718[] = {Value((X_26480 + 11.0))}; invoke(t48717, NM(42), SITE(30824), t48718, uint32_t(1)); }); }), Value(z_26470)}; call(PY_26463, undefined, t48716, uint32_t(2)); }), Value(2.0));
(void)({ const Value t48719[] = {K_26458, glue({TX(2095), i_26479->v}), x_26483, y_26484, Value(m3_26471), listed({Value((-6.0)), Value(130.0), Value((G17_26472 + 22.0)), Value(2.0)}), Value(function(w2983, "", 2, {r_26481, Value(reinterpret_cast<uint64_t>(i_26479), 0), Value(G17_26472), Value(X_26480)}, 2)), Value(function(w2984, "", 1, {x_26483, y_26484, Value(m3_26471), ink2_26476}, 2))}; call(G.kept4_1952, undefined, t48719, uint32_t(8)); });
}
} }
Value t_26478 = ({ const Value t48720 = around2_26467; ({ const Value t48721[] = {Value(function(w2985, "", 1, {s2_26466}, 2))}; invoke(t48720, NM(381), SITE(30825), t48721, uint32_t(1)); }); });
if (truthy(t_26478)) {
(void)f2974(K_26458, t_26478);
}
return undefined;
}
// pick6 81285
double f3011(Value u_26756, Value i_26742) { 
return ({ double t49247 = (double(i32((num(u_26756) * 2.0)) | i32(0.0)) * 2.0); (t49247 + double(i32(num(i_26742)) & i32(1.0))); });
}
// function 81370
Value w3019(const Call& c) { (void)c;   const double a2_26814 = num(c.fn->held_()[0]);  Value __26816 = c[0]; Value k_26817 = c[1]; 
return listed({listed({Value(((a2_26814 + 0.3) + (num(k_26817) * 0.4))), Value(0.2)}), listed({Value(((a2_26814 + 0.3) + (num(k_26817) * 0.4))), Value(2.6)})});
}
// hanging 92728
Value f3199(Value K_28403, Value Q6_28404, double z_28405, Value o_28406) { Globals& G = *now_; 
const Value t52917 = listOf(({ const Value t52916[] = {K_28403, Value(z_28405), Value(40.0)}; call(G.span3_3019, undefined, t52916, uint32_t(3)); })); Value x02_28407 = element(t52917, 0.0); Value x12_28408 = element(t52917, 1.0); double m3_28409 = ({ Value t52918 = get(K_28403, NM(202), SITE(33264)); (num(t52918) / num(add(Value(z_28405), get(K_28403, NM(314), SITE(33265))))); }); Value see3_28410 = add(({ const Value t52919[] = {K_28403, Value(z_28405)}; call(G.up2_3032, undefined, t52919, uint32_t(2)); }), Value(5.0));
{ Box* i_28411 = box(Value(std::floor((num(x02_28407) / num(get(o_28406, NM(1639), SITE(33266)))))));
for (bool t52920 = false;; t52920 = true) { if (t52920) { i_28411 = box(i_28411->v); (i_28411->v = Value((num(i_28411->v) + 1.0)));
 } if (!({ Value t52921 = i_28411->v; less(t52921, Value(std::ceil((num(x12_28408) / num(get(o_28406, NM(1639), SITE(33267)))))), 2); })) break;
{

if (({ Value t52923 = f3200(0.0, Q6_28404, z_28405, i_28411); less(t52923, ({ const Value t52922 = get(o_28406, NM(61), SITE(33268)); !t52922.none() ? t52922 : Value(0.4); }), 1); })) {
continue;
}
double X_28413 = ({ Value t52925 = ({ Value t52924 = add(i_28411->v, Value(0.5)); add(t52924, Value((0.3 * (num(f3200(1.0, Q6_28404, z_28405, i_28411)) - 0.5)))); }); (num(t52925) * num(get(o_28406, NM(1639), SITE(33269)))); }); Value R5_28414 = ({ const Value t52926 = Q6_28404; ({ const Value t52927[] = {Value(X_28413), Value(z_28405)}; invoke(t52926, NM(279), SITE(33270), t52927, uint32_t(2)); }); }); Value D10_28415 = ({ double t52930 = double(i32((num(f3200(2.0, Q6_28404, z_28405, i_28411)) * 5.0)) | i32(0.0)); f3190(Q6_28404, Value((z_28405 + 1.0)), t52930, ({ Obj* t52928 = object(2); copyInto(t52928, o_28406); t52928->put(NM(57), ({ const Value t52929 = get(o_28406, NM(57), SITE(33271)); truthy(t52929) ? t52929 : TX(2186); })); Value{t52928}; })); });
if ((((less(R5_28414, ({ Value t52932 = get(D10_28415, NM(203), SITE(33272)); add(t52932, ({ const Value t52931 = get(o_28406, NM(499), SITE(33273)); !t52931.none() ? t52931 : Value(34.0); })); }), 0) || less(Value(((num(R5_28414) - num(get(D10_28415, NM(203), SITE(33274)))) - 8.0)), see3_28410, 1)) || less(Value(X_28413), add(({ const Value t52933 = Q6_28404; ({ const Value t52934[] = {Value(z_28405)}; invoke(t52933, NM(126), SITE(33275), t52934, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_28413 > (num(({ const Value t52935 = Q6_28404; ({ const Value t52936[] = {Value(z_28405)}; invoke(t52935, NM(127), SITE(33276), t52936, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t52937[] = {K_28403, glue({get(D10_28415, NM(57), SITE(33277)), TX(333), get(D10_28415, NM(4), SITE(33278)), TX(333), get(D10_28415, NM(203), SITE(33279)), TX(333), get(D10_28415, NM(1636), SITE(33280))}), Value((num(get(D10_28415, NM(4), SITE(33281))) * 1.5)), Value(((-num(get(D10_28415, NM(203), SITE(33282)))) - 24.0)), Value(9.0), ({ const Value t52938 = K_28403; ({ const Value t52939[] = {Value(X_28413), Value(z_28405)}; invoke(t52938, NM(323), SITE(33283), t52939, uint32_t(2)); }); }), ({ const Value t52940 = K_28403; ({ const Value t52941[] = {add(add(add(({ const Value t52942 = Q6_28404; ({ const Value t52943[] = {Value(X_28413)}; invoke(t52942, NM(392), SITE(33284), t52943, uint32_t(1)); }); }), R5_28414), Value(5.0)), Value((z_28405 * 0.015))), Value(z_28405)}; invoke(t52940, NM(324), SITE(33285), t52941, uint32_t(2)); }); }), Value(m3_28409), Value(function(w3201, "", 1, {D10_28415}, 2))}; call(G.lay_6900, undefined, t52937, uint32_t(9)); });
}
} }
return undefined;
}
// night7 94423
Value w3398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29607 = c[0]; Value r_29608 = c[1]; const Value t55784 = listOf(c[2]); Value a2_29609 = element(t55784, 0.0); Value k_29610 = element(t55784, 1.0); Value t55785 = c[3]; if (t55785.undef()) t55785 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_29611 = t55785; Value t55786 = c[4]; if (t55786.undef()) t55786 = Value(0.95); Value deep4_29612 = t55786; 
(void)({ const Value t55787 = c2_29607; invoke(t55787, NM(35), SITE(35064), nullptr, uint32_t(0)); });
(void)({ const Value t55788 = c2_29607; ({ const Value t55789[] = {a2_29609}; invoke(t55788, NM(650), SITE(35065), t55789, uint32_t(1)); }); });
{ double i_29613 = 0.0;
for (; (i_29613 < 6.0); (i_29613 = (i_29613 + 1.0))) {
{
Value e_29614 = ({ const Value t55791[] = {Value(({ double t55792 = (1.0 - (2.0 * num(k_29610))); (t55792 + ((i_29613 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t55791, uint32_t(3)); });
(void)({ const Value t55793 = c2_29607; invoke(t55793, NM(180), SITE(35066), nullptr, uint32_t(0)); });
(void)({ const Value t55794 = c2_29607; ({ const Value t55795[] = {Value(0.0), Value(0.0), add(r_29608, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t55794, NM(196), SITE(35067), t55795, uint32_t(5)); }); });
(void)({ const Value t55796 = c2_29607; ({ const Value t55797[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_29614)) * num(add(r_29608, Value(0.7))))), add(r_29608, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_29614, Value(0.0), 0))}; invoke(t55796, NM(181), SITE(35068), t55797, uint32_t(8)); }); });
(void)({ const Value t55799 = ({ const Value t55798[] = {dark5_29611, Value((1.0 - Jpow((1.0 - num(deep4_29612)), (1.0 / 5.0))))}; call(G.css2_1896, undefined, t55798, uint32_t(2)); }); set(c2_29607, NM(27), t55799, SITE(35069)); t55799; });
(void)({ const Value t55800 = c2_29607; invoke(t55800, NM(182), SITE(35070), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55801 = c2_29607; invoke(t55801, NM(40), SITE(35071), nullptr, uint32_t(0)); });
return undefined;
}
// flash2 94756
Value f3412(Value K_29807) { Globals& G = *now_; 
const Value t56145 = K_29807; needObject(t56145); Value w_29808 = get(t56145, NM(150), SITE(35282)); Value time_29809 = get(t56145, NM(154), SITE(35283)); Value s2_29810 = get(t56145, NM(78), SITE(35284)); Value c2_29811 = get(t56145, NM(160), SITE(35285)); Value L3_29812 = get(t56145, NM(192), SITE(35286)); Value f3_29813 = get(t56145, NM(202), SITE(35287)); Value dz_29814 = get(t56145, NM(314), SITE(35288)); Value e_29815 = f3392(get(w_29808, NM(137), SITE(35289)), TX(2241), time_29809);
if (!truthy(e_29815)) {
return undefined;
}
Value m3_29816 = ({ const Value t56146 = G.kept6_3081; ({ const Value t56147[] = {w_29808}; invoke(t56146, NM(197), SITE(35290), t56147, uint32_t(1)); }); });
if (!truthy(m3_29816)) {
(void)({ const Value t56148 = G.kept6_3081; ({ const Value t56149[] = {w_29808, (m3_29816 = Value(object()))}; invoke(t56148, NM(200), SITE(35291), t56149, uint32_t(2)); }); });
}
if (({ Value t56153 = ({ Value t56151; t56151 = ({ const Value t56152 = get(m3_29816, NM(672), SITE(35292)); if (t56152.none()) goto L56150; get(t56152, NM(146), SITE(35293)); }); L56150: t56151; }); !equal(t56153, get(e_29815, NM(146), SITE(35294))); })) {
(void)({ Value t56157 = m3_29816; ({ const Value t56156 = made(SHAPE(530), {get(e_29815, NM(146), SITE(35295)), add(s2_29810, Value(((num(({ const Value t56154 = e_29815; ({ const Value t56155[] = {Value(4.0)}; invoke(t56154, NM(158), SITE(35296), t56155, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t56157, NM(672), t56156, SITE(35297)); t56156; }); });
}
Value X_29817 = get(get(m3_29816, NM(672), SITE(35298)), NM(114), SITE(35299)); double z_29818 = 3300.0; Value x_29819 = ({ const Value t56158 = K_29807; ({ const Value t56159[] = {X_29817, Value(z_29818)}; invoke(t56158, NM(323), SITE(35300), t56159, uint32_t(2)); }); }); Value y_29820 = ({ const Value t56160 = K_29807; ({ const Value t56161[] = {({ const Value t56162 = get(K_29807, NM(79), SITE(35301)); ({ const Value t56163[] = {X_29817, Value(z_29818)}; invoke(t56162, NM(54), SITE(35302), t56163, uint32_t(2)); }); }), Value(z_29818)}; invoke(t56160, NM(324), SITE(35303), t56161, uint32_t(2)); }); }); double k_29821 = (num(f3_29813) / num(add(Value(z_29818), dz_29814))); Value t_29822 = get(e_29815, NM(153), SITE(35304));
if ((std::fabs((num(X_29817) - num(s2_29810))) > 5000.0)) {
return undefined;
}
if (less(t_29822, Value(0.5), 0)) {
{
double a2_29826 = (less(t_29822, Value(0.06), 0) ? (num(t_29822) / 0.06) : std::exp(((-(num(t_29822) - 0.06)) * 8.0)));
(void)({ const Value t56164[] = {c2_29811, x_29819, Value((num(y_29820) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_29826)}; call(G.lamp6_3083, undefined, t56164, uint32_t(6)); });
(void)({ const Value t56165[] = {c2_29811, x_29819, Value((num(y_29820) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29826)}; call(G.dot_3084, undefined, t56165, uint32_t(6)); });
}
}
Value col_29823 = ({ const Value t56166[] = {({ const Value t56167 = L3_29812; ({ const Value t56168[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t56167, NM(297), SITE(35305), t56168, uint32_t(1)); }); }), get(L3_29812, NM(79), SITE(35306)), Value(0.1)}; call(G.mixc2_1897, undefined, t56166, uint32_t(3)); }); double V5_29824 = (34.0 + (16.0 * num(({ const Value t56169 = e_29815; ({ const Value t56170[] = {Value(5.0)}; invoke(t56169, NM(158), SITE(35307), t56170, uint32_t(1)); }); })))); double g_29825 = 1.62;
{ Box* i_29827 = box(Value(0.0));
for (bool t56171 = false;; t56171 = true) { if (t56171) { i_29827 = box(i_29827->v); (i_29827->v = Value((num(i_29827->v) + 1.0)));
 } if (!less(i_29827->v, Value(60.0), 0)) break;
{
double v_29829 = (V5_29824 * (0.35 + (0.65 * num(f3413(1.0, w_29808, e_29815, i_29827))))); double a2_29830 = (0.72 + (0.24 * (num(f3413(2.0, w_29808, e_29815, i_29827)) - 0.5))); double d_29831 = (truthy(double(i32(num(i_29827->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_29832 = ({ double t56172 = ((v_29829 * std::sin(a2_29830)) * num(t_29822)); (t56172 - (((g_29825 / 2.0) * num(t_29822)) * num(t_29822))); });
if ((h4_29832 < 0.0)) {
continue;
}
double o_29833 = ({ double t56173 = (((v_29829 * std::cos(a2_29830)) * num(t_29822)) * d_29831); (t56173 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3413(3.0, w_29808, e_29815, i_29827)), 2.0)))))); });
(void)({ const Value t56175 = ({ const Value t56174[] = {col_29823, Value((0.5 * (1.0 - ((0.5 * num(t_29822)) / 60.0))))}; call(G.css2_1896, undefined, t56174, uint32_t(2)); }); set(c2_29811, NM(27), t56175, SITE(35308)); t56175; });
double q2_29834 = (1.1 + (num(t_29822) * 0.03));
(void)({ const Value t56176 = c2_29811; ({ const Value t56177[] = {Value((num(add(x_29819, Value((o_29833 * k_29821)))) - (q2_29834 / 2.0))), Value(((num(y_29820) - (h4_29832 * k_29821)) - (q2_29834 / 2.0))), Value(q2_29834), Value(q2_29834)}; invoke(t56176, NM(46), SITE(35309), t56177, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 96617
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value o_30443 = c.fn->held_()[0];  Value n3_30466 = c[0]; Value q2_30467 = c[1]; 
return ({ const Value t57622[] = {({ const Value t57623 = get(o_30443, NM(50), SITE(36157)); truthy(t57623) ? t57623 : Value(5.0); }), q2_30467, n3_30466}; call(G.hash_260, undefined, t57622, uint32_t(3)); });
}
// g 99617
Value f3670(Value X_31795, Value world_31771) { 
return add(({ const Value t60736 = world_31771; ({ const Value t60737[] = {X_31795}; invoke(t60736, NM(42), SITE(37793), t60737, uint32_t(1)); }); }), Value(0.12));
}
// commuter 100517
Value f3744(Value K_32347, Value P15_32348, double x_32349, double dir_32350, bool head6_32351, bool tail3_32352, Value k_32353) { Globals& G = *now_; 
Value f3_32354 = ({ const Value t62265[] = {K_32347}; call(G.near6_2510, undefined, t62265, uint32_t(1)); }); Value q2_32355 = ({ Value t62266 = G.LINE2_3361; element(t62266, double(i32(num(k_32353)) & i32(3.0))); }); const Value t62267 = K_32347; needObject(t62267); Value L3_32356 = get(t62267, NM(192), SITE(38497)); double a2_32357 = (x_32349 - 9.9);
if ((({ Value t62270 = ({ const Value t62268 = P15_32348; ({ const Value t62269[] = {Value((a2_32357 + 20.0))}; invoke(t62268, NM(114), SITE(38498), t62269, uint32_t(1)); }); }); less(t62270, Value((num(get(get(K_32347, NM(113), SITE(38499)), NM(7), SITE(38500))) - 5.0)), 0); }) || ({ Value t62273 = ({ const Value t62271 = P15_32348; ({ const Value t62272[] = {Value(a2_32357)}; invoke(t62271, NM(114), SITE(38501), t62272, uint32_t(1)); }); }); less(t62273, add(get(K_32347, NM(327), SITE(38502)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t62274 = P15_32348; ({ const Value t62275[] = {Value(a2_32357), Value(1.0), Value(19.8), Value(2.75), ({ const Value t62276[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_32354, undefined, t62276, uint32_t(1)); })}; invoke(t62274, NM(113), SITE(38503), t62275, uint32_t(5)); }); });
(void)({ const Value t62277 = P15_32348; ({ const Value t62278[] = {Value(a2_32357), Value(3.3), Value(19.8), Value(0.3), ({ const Value t62279[] = {q2_32355}; call(f3_32354, undefined, t62279, uint32_t(1)); }), Value(false)}; invoke(t62277, NM(113), SITE(38504), t62278, uint32_t(6)); }); });
(void)({ const Value t62280 = P15_32348; ({ const Value t62281[] = {Value(a2_32357), Value(1.5), Value(19.8), Value(0.22), ({ const Value t62282[] = {q2_32355}; call(f3_32354, undefined, t62282, uint32_t(1)); }), Value(false)}; invoke(t62280, NM(113), SITE(38505), t62281, uint32_t(6)); }); });
Value l_32358 = ({ const Value t62283 = K_32347; ({ const Value t62284[] = {({ const Value t62285 = K_32347; ({ const Value t62286[] = {({ const Value t62287 = K_32347; ({ const Value t62288[] = {({ const Value t62289 = L3_32356; ({ const Value t62290[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t62289, NM(297), SITE(38506), t62290, uint32_t(1)); }); }), get(L3_32356, NM(303), SITE(38507)), Value(0.25)}; invoke(t62287, NM(264), SITE(38508), t62288, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t62291[] = {K_32347}; call(G.eve3_3242, undefined, t62291, uint32_t(1)); }))))}; invoke(t62285, NM(264), SITE(38509), t62286, uint32_t(3)); }); })}; invoke(t62283, NM(263), SITE(38510), t62284, uint32_t(1)); }); });
{ double e_32359 = 0.0;
for (; (e_32359 < 4.0); (e_32359 = (e_32359 + 1.0))) {
{
(void)({ const Value t62293 = P15_32348; ({ const Value t62294[] = {Value(((a2_32357 + 1.0) + (e_32359 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t62295[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_32354, undefined, t62295, uint32_t(1)); })}; invoke(t62293, NM(113), SITE(38511), t62294, uint32_t(5)); }); });
(void)({ const Value t62296 = P15_32348; ({ const Value t62297[] = {Value(((a2_32357 + 1.15) + (e_32359 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_32358, Value(false)}; invoke(t62296, NM(113), SITE(38512), t62297, uint32_t(6)); }); });
(void)({ const Value t62298 = P15_32348; ({ const Value t62299[] = {Value(((a2_32357 + 2.7) + (e_32359 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_32358, Value(false)}; invoke(t62298, NM(113), SITE(38513), t62299, uint32_t(6)); }); });
}
} }
if ((head6_32351 || tail3_32352)) {
{
double e_32360 = ((((head6_32351 ? 1.0 : (-1.0)) * dir_32350) > 0.0) ? (a2_32357 + 18.9) : (a2_32357 - 0.05));
(void)({ const Value t62300 = P15_32348; ({ const Value t62301[] = {Value(e_32360), Value(2.2), Value(0.95), Value(1.2), ({ const Value t62302[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_32354, undefined, t62302, uint32_t(1)); })}; invoke(t62300, NM(113), SITE(38514), t62301, uint32_t(5)); }); });
if ((less(({ const Value t62303[] = {K_32347}; call(G.eve3_3242, undefined, t62303, uint32_t(1)); }), Value(0.05), 1) || head6_32351)) {
(void)({ const Value t62304[] = {K_32347, ({ const Value t62305 = P15_32348; ({ const Value t62306[] = {Value(((((head6_32351 ? 1.0 : (-1.0)) * dir_32350) > 0.0) ? (a2_32357 + 19.9) : a2_32357))}; invoke(t62305, NM(114), SITE(38515), t62306, uint32_t(1)); }); }), ({ const Value t62307 = P15_32348; ({ const Value t62308[] = {Value(1.6)}; invoke(t62307, NM(271), SITE(38516), t62308, uint32_t(1)); }); }), Value((2.4 * num(get(P15_32348, NM(265), SITE(38517))))), (head6_32351 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED16_3226), Value((0.3 + (0.5 * num(({ const Value t62309[] = {K_32347}; call(G.eve3_3242, undefined, t62309, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t62304, uint32_t(6)); });
}
}
}
(void)({ const Value t62310 = P15_32348; ({ const Value t62311[] = {Value((a2_32357 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62312[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32354, undefined, t62312, uint32_t(1)); })}; invoke(t62310, NM(113), SITE(38518), t62311, uint32_t(5)); }); });
(void)({ const Value t62313 = P15_32348; ({ const Value t62314[] = {Value((a2_32357 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62315[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32354, undefined, t62315, uint32_t(1)); })}; invoke(t62313, NM(113), SITE(38519), t62314, uint32_t(5)); }); });
(void)({ const Value t62316 = P15_32348; ({ const Value t62317[] = {listed({listed({listed({Value((a2_32357 + 9.0)), Value(3.75)}), listed({Value((a2_32357 + 9.8)), Value(4.7)}), listed({Value((a2_32357 + 10.6)), Value(3.75)})})}), ({ const Value t62318[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_32354, undefined, t62318, uint32_t(1)); }), Value(1.0)}; invoke(t62316, NM(276), SITE(38520), t62317, uint32_t(3)); }); });
return undefined;
}
// function 101886
Value w3783(const Call& c) { (void)c;     Value v_32660 = c[0]; 
return Value((num(v_32660) * 0.9));
}
// r 102982
Value f3787(double n3_32708, double id_32703) { Globals& G = *now_; 
return ({ const Value t63409[] = {Value(id_32703), Value(n3_32708), Value(91.0)}; call(G.hash_260, undefined, t63409, uint32_t(3)); });
}
// function 104841
Value w3819(const Call& c) { (void)c;   const double sun_32959 = num(c.fn->held_()[0]); Box* e_32953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32954 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_32929 = c.fn->held_()[3];  Value v_32962 = c[0]; 
return Value(({ double t63697 = (num(v_32962) * sun_32959); (t63697 * (0.96 + (0.08 * num(({ Value t63696 = add(Value(30.0), e_32953->v); f3816(t63696, i_32954->v, seed2_32929); }))))); }));
}
// e 105307
Value f3890(double k_33606, Value side7_33602) { 
return Value(function(w3891, "", 1, {side7_33602, Value(k_33606)}, 2));
}
// function 105744
Value w3971(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34044 = c[0]; 
return ({ const Value t65514[] = {sc_33970, get(e_34044, NM(1130), SITE(40526))}; call(G.A__3553, undefined, t65514, uint32_t(2)); });
}
// ringP 107105
Value f4067(double i_34694, Value k_34695, Value A3_34637, double am_34644, double half6_34643) { 
const Value t66568 = listOf(element(A3_34637, i_34694)); Value x_34696 = element(t66568, 0.0); Value y_34697 = element(t66568, 1.0); double dx_34698 = (num(x_34696) - am_34644); double dy_34699 = Jmax(0.0, (num(y_34697) - 2.75)); double n3_34700 = ({ const double t66569 = Jhypot((dx_34698 / half6_34643), (dy_34699 / 2.95)); truthy(t66569) ? t66569 : 1.0; }); double nx_34701 = ((dx_34698 / half6_34643) / n3_34700); double ny_34702 = ((dy_34699 / 2.95) / n3_34700); double g_34703 = ({ const double t66570 = Jhypot(nx_34701, ny_34702); truthy(t66570) ? t66570 : 1.0; });
return listed({add(x_34696, Value(((nx_34701 / g_34703) * num(k_34695)))), add(y_34697, Value(((ny_34702 / g_34703) * num(k_34695))))});
}
// function 109761
Value w4144(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0]; const Value L3_35326 = c.fn->held_()[1]; const Value R5_35327 = c.fn->held_()[2];  Value i_35369 = c[0]; Value X_35370 = c[1]; Value h4_35371 = c[2]; 
if (less(({ const Value t67651[] = {Value(0.0)}; call(h4_35371, undefined, t67651, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t67652 = out10_35325; ({ const Value t67653[] = {made(SHAPE(617), {listed({listed({X_35370, L3_35326}), listed({add(X_35370, Value(0.5)), add(Value((-3.0)), ({ const Value t67654[] = {Value(1.0)}; call(h4_35371, undefined, t67654, uint32_t(1)); }))}), listed({add(X_35370, Value(0.2)), R5_35327})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t67652, NM(2), SITE(41692), t67653, uint32_t(1)); }); });
}
return undefined;
}
// P15 110318
Value f4224(double x_35953, Value y_35954, Value at15_35941, Value f3_35950, Value p_35940) { 
return ({ const Value t68336[] = {f3_35950, Value(x_35953), add(get(p_35940, NM(221), SITE(41990)), y_35954)}; call(at15_35941, undefined, t68336, uint32_t(3)); });
}
// h4 110632
Value f4248(Value o_36258, Value top3_36248, Value o0_36245) { 
return add(top3_36248, Value(((num(o_36258) - num(o0_36245)) * 0.055)));
}
// function 113576
Value w4453(const Call& c) { (void)c;   const Value at15_37362 = c.fn->held_()[0]; const Value x_37357 = c.fn->held_()[1]; const Value q2_37356 = c.fn->held_()[2];  const Value t70808 = listOf(c[0]); Value b_37373 = element(t70808, 0.0); Value h4_37374 = element(t70808, 1.0); 
return ({ const Value t70809[] = {add(x_37357, get(q2_37356, NM(139), SITE(44120))), h4_37374, b_37373}; call(at15_37362, undefined, t70809, uint32_t(3)); });
}
// function 118599
Value w4672(const Call& c) { (void)c;     Value q2_38730 = c[0]; 
return Value(less(q2_38730, Value(0.0), 2));
}
// deep4 118865
double f4725(Value q2_39032, double k_39011) { 
return (({ Value t73601 = element(q2_39032, 1.0); (num(t73601) - num(element(q2_39032, 0.0))); }) / k_39011);
}
// put_ 119095
Value f4760(double X_39225, double Y_39226, double a3_39227, double b_39228, double wN_39208, Value D10_39214) { Globals& G = *now_; 
double q2_39229 = (((Y_39226 * wN_39208) + X_39225) * 4.0);
(void)({ const Value t74621 = ({ const Value t74620[] = {Value((128.0 + (a3_39227 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t74620, uint32_t(3)); }); put(D10_39214, Value(q2_39229), t74621); t74621; });
(void)({ const Value t74623 = ({ const Value t74622[] = {Value((128.0 + (b_39228 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t74622, uint32_t(3)); }); put(D10_39214, Value((q2_39229 + 1.0)), t74623); t74623; });
return undefined;
}
// card4 119166
Value f4771(double z_39299, double r_39300, double dir_39301, double X_39295, double Y_39296, Value put7_39121, Value V5_39120, Value len2_39081, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
Value a2_39302 = listed({Value((-X_39295)), Value(0.0), Value(z_39299)}); Value b_39303 = listed({Value(X_39295), Value(0.0), Value(z_39299)}); Value d_39304 = listed({Value(X_39295), Value(Y_39296), Value(z_39299)}); Value e_39305 = listed({Value((-X_39295)), Value(Y_39296), Value(z_39299)}); double m3_39306 = (truthy(r_39300) ? 2.0 : 1.0); Value n3_39308 = listed({Value(0.0), Value(0.0), Value(((dir_39301 > 0.0) ? (-1.0) : 1.0))});
for (Walk t74646(listed({a2_39302, b_39303, d_39304, a2_39302, d_39304, e_39305})); t74646.next();) { Value p_39310 = t74646.now();
(void)f4770(p_39310, f4772(p_39310, dir_39301, r_39300, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077), Value(6.0), Value(m3_39306), n3_39308, V5_39120, len2_39081);
}
return undefined;
}
// function 119824
Value w4904(const Call& c) { (void)c;   const Value r_40059 = c.fn->held_()[0];  Value q2_40066 = c[0]; 
return ({ Arr* t75208 = array(2); spread(t75208, q2_40066); t75208->push(add(r_40059, Value(1.0))); Value{t75208}; });
}
// stern 122282
Value f4946(Value P15_40263, double top3_40264, Value o_40265) { Globals& G = *now_; if (missing(o_40265)) o_40265 = Value(object()); 
Value w_40266 = ({ const Value t75853 = get(o_40265, NM(4), SITE(47000)); !t75853.none() ? t75853 : Value(118.0); }); Value y_40267 = ({ const Value t75854 = get(o_40265, NM(8), SITE(47001)); !t75854.none() ? t75854 : Value((top3_40264 - 20.0)); }); Value t_40268 = ({ const Value t75855 = get(o_40265, NM(120), SITE(47002)); truthy(t75855) ? t75855 : TX(2597); });
(void)({ const Value t75856 = P15_40263; ({ const Value t75857[] = {({ const Value t75858[] = {Value((num(w_40266) - 54.0)), Value(20.0), Value((num(w_40266) - 4.0)), Value((top3_40264 - 6.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75858, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75856, NM(127), SITE(47003), t75857, uint32_t(2)); }); });
(void)({ const Value t75859 = P15_40263; ({ const Value t75860[] = {({ const Value t75861[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_40264)}; call(G.bx2_4025, undefined, t75861, uint32_t(4)); }), TX(2581)}; invoke(t75859, NM(127), SITE(47004), t75860, uint32_t(2)); }); });
(void)({ const Value t75862[] = {P15_40263, Value((top3_40264 - 12.0)), w_40266}; call(G.deck3_4109, undefined, t75862, uint32_t(3)); });
(void)({ const Value t75863 = P15_40263; ({ const Value t75864[] = {({ const Value t75865[] = {Value((num(w_40266) - 44.0)), Value((num(y_40267) - 14.0)), w_40266, add(y_40267, Value(2.0)), Value(2.0)}; call(G.bx2_4025, undefined, t75865, uint32_t(5)); }), TX(2581)}; invoke(t75863, NM(127), SITE(47005), t75864, uint32_t(2)); }); });
(void)({ const Value t75866[] = {P15_40263, listed({listed({Value((num(w_40266) - 42.0)), Value((num(y_40267) - 12.0))}), listed({Value((num(w_40266) - 2.0)), Value((num(y_40267) - 12.0))}), listed({Value((num(w_40266) - 2.0)), y_40267}), listed({Value((num(w_40266) - 42.0)), y_40267})}), TX(2604), Value(false), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t75866, uint32_t(6)); });
if (!equal(get(o_40265, NM(741), SITE(47006)), Value(0.0))) {
{
Value d_40269 = ({ const Value t75867[] = {Value(((-num(w_40266)) + 8.0)), Value(42.0), Value((num(w_40266) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx2_4025, undefined, t75867, uint32_t(5)); });
(void)({ const Value t75868 = P15_40263; ({ const Value t75869[] = {d_40269, TX(2603)}; invoke(t75868, NM(202), SITE(47007), t75869, uint32_t(2)); }); });
(void)({ const Value t75870 = P15_40263; ({ const Value t75871[] = {d_40269, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75870, NM(266), SITE(47008), t75871, uint32_t(4)); }); });
}
}
(void)({ const Value t75872[] = {P15_40263, Value((num(y_40267) - 6.0)), t_40268, ({ const Value t75873 = get(o_40265, NM(1881), SITE(47009)); !t75873.none() ? t75873 : Value(((-num(w_40266)) * 0.28)); }), get(o_40265, NM(318), SITE(47010))}; call(G.plate5_7256, undefined, t75872, uint32_t(5)); });
return undefined;
}
// prop 144636
Value f5072(Value c2_41291, Value a2_41292, Value k_41293) { Globals& G = *now_; 
bool left_41294 = (equal(get(a2_41292, NM(58), SITE(48332)), TX(2693)) || equal(get(a2_41292, NM(58), SITE(48333)), TX(343))); Value x_41295 = (left_41294 ? get(a2_41292, NM(1178), SITE(48334)) : get(a2_41292, NM(1905), SITE(48335))); Value y_41296 = (left_41294 ? get(a2_41292, NM(1179), SITE(48336)) : get(a2_41292, NM(772), SITE(48337))); double d_41297 = ((G.Fc_4693 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t78008 = (less(k_41293, Value(14.0), 0) ? 1.0 : 1.2); set(c2_41291, NM(183), Value(t78008), SITE(48338)); t78008; });
(void)({ const Value t78009 = get(get(a2_41292, NM(122), SITE(48339)), NM(49), SITE(48340)); set(c2_41291, NM(179), t78009, SITE(48341)); t78009; });
(void)({ const Value t78012 = ({ const Value t78011 = ({ Value t78010 = made(SHAPE(718), {TX(698), TX(698), get(get(a2_41292, NM(122), SITE(48342)), NM(104), SITE(48343)), TX(2698), TX(2699), TX(2700), TX(2701)}); element(t78010, get(a2_41292, NM(58), SITE(48344))); }); truthy(t78011) ? t78011 : TX(2702); }); set(c2_41291, NM(27), t78012, SITE(48345)); t78012; });
(void)({ const Value t78013 = c2_41291; invoke(t78013, NM(180), SITE(48346), nullptr, uint32_t(0)); });
if (equal(get(a2_41292, NM(58), SITE(48347)), TX(949))) {
{
(void)({ const Value t78014 = c2_41291; ({ const Value t78015[] = {Value((num(x_41295) - (0.045 * num(k_41293)))), Value((num(y_41296) - (0.1 * num(k_41293)))), Value((0.09 * num(k_41293))), Value((0.11 * num(k_41293)))}; invoke(t78014, NM(245), SITE(48348), t78015, uint32_t(4)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48349)), TX(2703))) {
(void)({ double t78016 = (num(y_41296) - (0.04 * num(k_41293))); f5071(c2_41291, x_41295, t78016, (0.12 * num(k_41293)), 0.3); });
}
if (equal(get(a2_41292, NM(58), SITE(48350)), TX(1017))) {
{
double w_41298 = (0.28 * num(k_41293)); double h4_41299 = (0.33 * num(k_41293)); Value t_41300 = add(y_41296, Value((0.05 * num(k_41293))));
(void)({ const Value t78017 = c2_41291; ({ const Value t78018[] = {Value((num(x_41295) - (w_41298 * 0.5))), t_41300, Value(w_41298), Value(h4_41299)}; invoke(t78017, NM(245), SITE(48351), t78018, uint32_t(4)); }); });
(void)({ const Value t78019 = c2_41291; ({ const Value t78020[] = {Value((num(x_41295) - (w_41298 * 0.28))), t_41300}; invoke(t78019, NM(187), SITE(48352), t78020, uint32_t(2)); }); });
(void)({ const Value t78021 = c2_41291; ({ const Value t78022[] = {Value((num(x_41295) - (w_41298 * 0.2))), y_41296}; invoke(t78021, NM(186), SITE(48353), t78022, uint32_t(2)); }); });
(void)({ const Value t78023 = c2_41291; ({ const Value t78024[] = {add(x_41295, Value((w_41298 * 0.2))), y_41296}; invoke(t78023, NM(186), SITE(48354), t78024, uint32_t(2)); }); });
(void)({ const Value t78025 = c2_41291; ({ const Value t78026[] = {add(x_41295, Value((w_41298 * 0.28))), t_41300}; invoke(t78025, NM(186), SITE(48355), t78026, uint32_t(2)); }); });
(void)({ const Value t78027 = c2_41291; ({ const Value t78028[] = {Value((num(x_41295) - (w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.22)))}; invoke(t78027, NM(187), SITE(48356), t78028, uint32_t(2)); }); });
(void)({ const Value t78029 = c2_41291; ({ const Value t78030[] = {add(x_41295, Value((w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.8)))}; invoke(t78029, NM(186), SITE(48357), t78030, uint32_t(2)); }); });
(void)({ const Value t78031 = c2_41291; ({ const Value t78032[] = {add(x_41295, Value((w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.22)))}; invoke(t78031, NM(187), SITE(48358), t78032, uint32_t(2)); }); });
(void)({ const Value t78033 = c2_41291; ({ const Value t78034[] = {Value((num(x_41295) - (w_41298 * 0.32))), add(t_41300, Value((h4_41299 * 0.8)))}; invoke(t78033, NM(186), SITE(48359), t78034, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48360)), TX(2693))) {
{
(void)({ const Value t78035 = c2_41291; ({ const Value t78036[] = {x_41295, add(y_41296, Value((0.11 * num(k_41293)))), Value((0.145 * num(k_41293))), Value(0.0), Value(G.TAU62_4642)}; invoke(t78035, NM(196), SITE(48361), t78036, uint32_t(5)); }); });
(void)({ const Value t78037 = c2_41291; ({ const Value t78038[] = {add(x_41295, Value(((d_41297 * 0.02) * num(k_41293)))), add(y_41296, Value((0.06 * num(k_41293))))}; invoke(t78037, NM(187), SITE(48362), t78038, uint32_t(2)); }); });
(void)({ const Value t78039 = c2_41291; ({ const Value t78040[] = {add(x_41295, Value(((d_41297 * 0.14) * num(k_41293)))), add(y_41296, Value((0.07 * num(k_41293))))}; invoke(t78039, NM(186), SITE(48363), t78040, uint32_t(2)); }); });
(void)({ const Value t78041 = c2_41291; ({ const Value t78042[] = {add(x_41295, Value(((d_41297 * 0.02) * num(k_41293)))), add(y_41296, Value((0.15 * num(k_41293))))}; invoke(t78041, NM(187), SITE(48364), t78042, uint32_t(2)); }); });
(void)({ const Value t78043 = c2_41291; ({ const Value t78044[] = {add(x_41295, Value(((d_41297 * 0.14) * num(k_41293)))), add(y_41296, Value((0.14 * num(k_41293))))}; invoke(t78043, NM(186), SITE(48365), t78044, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48366)), TX(343))) {
{
(void)({ const Value t78045 = c2_41291; ({ const Value t78046[] = {x_41295, add(y_41296, Value((0.15 * num(k_41293)))), Value((0.19 * num(k_41293))), Value(0.0), Value(G.TAU62_4642)}; invoke(t78045, NM(196), SITE(48367), t78046, uint32_t(5)); }); });
(void)({ const Value t78047 = c2_41291; ({ const Value t78048[] = {add(x_41295, Value((0.06 * num(k_41293)))), add(y_41296, Value((0.15 * num(k_41293))))}; invoke(t78047, NM(187), SITE(48368), t78048, uint32_t(2)); }); });
(void)({ const Value t78049 = c2_41291; ({ const Value t78050[] = {x_41295, add(y_41296, Value((0.15 * num(k_41293)))), Value((0.06 * num(k_41293))), Value(0.0), Value(G.TAU62_4642)}; invoke(t78049, NM(196), SITE(48369), t78050, uint32_t(5)); }); });
{ double n3_41301 = 0.0;
for (; (n3_41301 < 5.0); (n3_41301 = (n3_41301 + 1.0))) {
{
double e_41302 = ((({ double t78052 = n3_41301; (t78052 * G.TAU62_4642); }) / 5.0) + 0.3);
(void)({ const Value t78053 = c2_41291; ({ const Value t78054[] = {add(x_41295, Value(((std::cos(e_41302) * 0.06) * num(k_41293)))), add(y_41296, Value(((0.15 + (std::sin(e_41302) * 0.06)) * num(k_41293))))}; invoke(t78053, NM(187), SITE(48370), t78054, uint32_t(2)); }); });
(void)({ const Value t78055 = c2_41291; ({ const Value t78056[] = {add(x_41295, Value(((std::cos(e_41302) * 0.17) * num(k_41293)))), add(y_41296, Value(((0.15 + (std::sin(e_41302) * 0.17)) * num(k_41293))))}; invoke(t78055, NM(186), SITE(48371), t78056, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_41292, NM(58), SITE(48372)), TX(2704))) {
{
double X_41303 = (num(x_41295) - ((d_41297 * 0.22) * num(k_41293)));
(void)({ const Value t78057 = c2_41291; ({ const Value t78058[] = {Value((X_41303 - (0.08 * num(k_41293)))), Value((num(y_41296) - (0.02 * num(k_41293)))), Value((0.16 * num(k_41293))), Value((0.44 * num(k_41293))), Value((0.05 * num(k_41293)))}; invoke(t78057, NM(1544), SITE(48373), t78058, uint32_t(5)); }); });
(void)({ const Value t78059 = c2_41291; ({ const Value t78060[] = {Value(X_41303), Value((num(y_41296) - (0.02 * num(k_41293))))}; invoke(t78059, NM(187), SITE(48374), t78060, uint32_t(2)); }); });
(void)({ const Value t78061 = c2_41291; ({ const Value t78062[] = {Value(X_41303), Value((num(y_41296) - (0.08 * num(k_41293))))}; invoke(t78061, NM(186), SITE(48375), t78062, uint32_t(2)); }); });
(void)({ const Value t78063 = c2_41291; ({ const Value t78064[] = {Value((X_41303 + ((d_41297 * 0.1) * num(k_41293)))), Value((num(y_41296) - (0.16 * num(k_41293)))), add(x_41295, Value(((d_41297 * 0.06) * num(k_41293)))), Value((num(y_41296) - (0.02 * num(k_41293))))}; invoke(t78063, NM(243), SITE(48376), t78064, uint32_t(4)); }); });
(void)({ const Value t78065 = c2_41291; ({ const Value t78066[] = {add(x_41295, Value(((d_41297 * 0.22) * num(k_41293)))), Value((num(y_41296) - (0.01 * num(k_41293))))}; invoke(t78065, NM(186), SITE(48377), t78066, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48378)), TX(952))) {
{
(void)({ const Value t78067 = c2_41291; ({ const Value t78068[] = {Value((num(x_41295) - ((d_41297 * 0.3) * num(k_41293)))), Value((num(y_41296) - (0.42 * num(k_41293))))}; invoke(t78067, NM(187), SITE(48379), t78068, uint32_t(2)); }); });
(void)({ const Value t78069 = c2_41291; ({ const Value t78070[] = {add(x_41295, Value(((d_41297 * 0.34) * num(k_41293)))), add(y_41296, Value((0.5 * num(k_41293))))}; invoke(t78069, NM(186), SITE(48380), t78070, uint32_t(2)); }); });
(void)({ const Value t78071 = c2_41291; ({ const Value t78072[] = {add(x_41295, Value(((d_41297 * 0.14) * num(k_41293)))), add(y_41296, Value((0.55 * num(k_41293))))}; invoke(t78071, NM(187), SITE(48381), t78072, uint32_t(2)); }); });
(void)({ const Value t78073 = c2_41291; ({ const Value t78074[] = {add(x_41295, Value(((d_41297 * 0.54) * num(k_41293)))), add(y_41296, Value((0.55 * num(k_41293))))}; invoke(t78073, NM(186), SITE(48382), t78074, uint32_t(2)); }); });
}
}
if (equal(get(a2_41292, NM(58), SITE(48383)), TX(68))) {
(void)({ const Value t78075 = c2_41291; ({ const Value t78076[] = {Value((num(x_41295) - (0.025 * num(k_41293)))), Value((num(y_41296) - (0.08 * num(k_41293)))), Value((0.05 * num(k_41293))), Value((0.14 * num(k_41293)))}; invoke(t78075, NM(245), SITE(48384), t78076, uint32_t(4)); }); });
}
if (!equal(get(a2_41292, NM(58), SITE(48385)), TX(952))) {
(void)({ const Value t78077 = c2_41291; invoke(t78077, NM(182), SITE(48386), nullptr, uint32_t(0)); });
}
(void)({ const Value t78078 = c2_41291; invoke(t78078, NM(184), SITE(48387), nullptr, uint32_t(0)); });
return undefined;
}
// function 148531
Value w5117(const Call& c) { (void)c;     Value e_41521 = c[0]; 
return Value((num(get(e_41521, NM(7), SITE(48721))) - 0.02));
}
// on13 158412
Value f5171(Value f3_41893, Box* canHave2_41818, Value place9_41883) { 
return ({ const Value t79111 = ({ const Value t79110[] = {place9_41883}; call(canHave2_41818->v, undefined, t79110, uint32_t(1)); }); ({ const Value t79112[] = {f3_41893}; invoke(t79111, NM(306), SITE(49138), t79112, uint32_t(1)); }); });
}
// fell 158620
Value f5176(Value s2_41898, Value c2_41899, Value where_41900, Box* stamp3_41790, Box* note2_41783) { Globals& G = *now_; 
Value D10_41901 = ({ Value t79121 = G.DOOMED_123; element(t79121, get(c2_41899, NM(2009), SITE(49147))); });
(void)({ const double t79122 = 0.0; put(c2_41899, get(D10_41901, NM(533), SITE(49148)), Value(t79122)); t79122; });
Value d_41902 = get(get(s2_41898, NM(2006), SITE(49149)), NM(2009), SITE(49150));
if (truthy(d_41902)) {
(void)({ const Value t79123 = global(NM(51), SITE(49151)); ({ const Value t79124[] = {d_41902, made(SHAPE(740), {TX(2825), add(({ const Value t79125[] = {s2_41898}; call(stamp3_41790->v, undefined, t79125, uint32_t(1)); }), Value(1.0))})}; invoke(t79123, NM(454), SITE(49152), t79124, uint32_t(2)); }); });
}
(void)({ const Value t79126[] = {s2_41898, ({ const Value t79127 = element(get(D10_41901, NM(1721), SITE(49153)), where_41900); truthy(t79127) ? t79127 : get(get(D10_41901, NM(1721), SITE(49154)), NM(439), SITE(49155)); }), TX(2826)}; call(note2_41783->v, undefined, t79126, uint32_t(3)); });
return get(D10_41901, NM(2010), SITE(49156));
}
Value w5176(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5176(c[0], c[1], c[2], stamp3_41790, note2_41783)); }
// next3 158366
Value f5216(Value c2_42031) { Globals& G = *now_; 
return ({ const Value t79528 = get(({ Value t79527 = G.KITS_122; element(t79527, get(get(c2_42031, NM(478), SITE(49594)), NM(164), SITE(49595))); }), NM(789), SITE(49596)); ({ const Value t79529[] = {Value(function(w5217, "", 1, {c2_42031}, 2))}; invoke(t79528, NM(381), SITE(49597), t79529, uint32_t(1)); }); });
}
// rest 158556
Value w5252(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_41841 = c.fn->held_()[6]; const Value hit3_41793 = c.fn->held_()[7]; Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_41800 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_41820 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_42119 = c[0]; Value id_42120 = c[1]; 
(void)({ const Value t79776[] = {s2_42119}; call(free4_41816, undefined, t79776, uint32_t(1)); });
Value c2_42121 = ({ const Value t79777[] = {s2_42119, id_42120}; call(own9_41791->v, undefined, t79777, uint32_t(2)); }); Value x_42122 = ({ const Value t79781 = ({ Value t79779; t79779 = ({ const Value t79780 = c2_42121; if (t79780.none()) goto L79778; get(t79780, NM(478), SITE(49821)); }); L79778: t79779; }); !truthy(t79781) ? t79781 : f5216(c2_42121); });
(void)({ const Value t79782[] = {({ const Value t79789 = ({ const Value t79785 = x_42122; !truthy(t79785) ? t79785 : Value(({ Value t79784 = get(c2_42121, NM(581), SITE(49822)); less(t79784, ({ const Value t79783[] = {s2_42119}; call(stamp3_41790->v, undefined, t79783, uint32_t(1)); }), 2); })); }); !truthy(t79789) ? t79789 : Value(!truthy(({ Value t79787; t79787 = ({ const Value t79788 = get(c2_42121, NM(1995), SITE(49823)); if (t79788.none()) goto L79786; get(t79788, NM(12), SITE(49824)); }); L79786: t79787; }))); }), TX(2883)}; call(need3_41787, undefined, t79782, uint32_t(2)); });
Value l_42123 = ({ const Value t79791 = get(({ Value t79790 = G.KITS_122; element(t79790, get(get(c2_42121, NM(478), SITE(49825)), NM(164), SITE(49826))); }), NM(789), SITE(49827)); ({ const Value t79792[] = {Value(function(w5253, "", 1, {c2_42121}, 2))}; invoke(t79791, NM(53), SITE(49828), t79792, uint32_t(1)); }); }); Value p_42124 = f5262(c2_42121, round53_41811, HANDS2_41779);
(void)({ const Value t79793[] = {s2_42119, get(p_42124, NM(508), SITE(49829))}; call(cash3_41785->v, undefined, t79793, uint32_t(2)); });
(void)({ const Value t79794[] = {s2_42119, Value((-num(get(p_42124, NM(508), SITE(49830))))), TX(3003)}; call(pay2_41784->v, undefined, t79794, uint32_t(3)); });
Value t_42125 = TX(2);
for (Walk t79795(l_42123); t79795.next();) { Value x2_42127 = t79795.now();
(void)(t_42125 = ({ Value t79797 = get(x2_42127, NM(50), SITE(49831)); f5167(s2_42119, c2_42121, t79797, ({ const Value t79796[] = {s2_42119, get(get(HANDS2_41779->v, NM(2057), SITE(49832)), NM(2052), SITE(49833))}; call(hit3_41793, undefined, t79796, uint32_t(2)); }), TX(2958), FAULTS2_41780, cap4_41808, the2_41802, canHave2_41818, bodily_41838, known5_41788, stamp3_41790, sponsorOffers2_41820, OWNED2_41837); }));
}
(void)({ const Value t79800 = ({ Value t79799 = ({ const Value t79798[] = {s2_42119}; call(stamp3_41790->v, undefined, t79798, uint32_t(1)); }); add(t79799, get(p_42124, NM(2041), SITE(49834))); }); set(c2_42121, NM(581), t79800, SITE(49835)); t79800; });
(void)({ const Value t79801 = listed({TX(2958), get(c2_42121, NM(581), SITE(49836))}); set(c2_42121, NM(54), t79801, SITE(49837)); t79801; });
(void)({ const Value t79802 = glue({TX(3005), t_42125}); set(c2_42121, NM(1958), t79802, SITE(49838)); t79802; });
(void)({ const Value t79803[] = {s2_42119, TX(2958), get(({ Value t79804 = G.KITS_122; element(t79804, get(get(c2_42121, NM(478), SITE(49839)), NM(164), SITE(49840))); }), NM(6), SITE(49841)), TX(3006), ({ const Value t79807 = ({ const Value t79805 = l_42123; ({ const Value t79806[] = {Value(function(w5254, "", 1, {}, 2))}; invoke(t79805, NM(501), SITE(49842), t79806, uint32_t(1)); }); }); ({ const Value t79808[] = {Value(0.0), Value(8.0)}; invoke(t79807, NM(232), SITE(49843), t79808, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_41819->v, undefined, t79803, uint32_t(7)); });
(void)({ const Value t79809[] = {s2_42119, glue({TX(3007), ({ const Value t79810[] = {get(({ Value t79811 = G.KITS_122; element(t79811, get(get(c2_42121, NM(478), SITE(49844)), NM(164), SITE(49845))); }), NM(6), SITE(49846))}; call(carName2_41800->v, undefined, t79810, uint32_t(1)); }), TX(3008), ({ const Value t79812[] = {get(p_42124, NM(508), SITE(49847))}; call(money2_41810->v, undefined, t79812, uint32_t(1)); }), TX(2834), get(p_42124, NM(2041), SITE(49848)), TX(3009)})}; call(note2_41783->v, undefined, t79809, uint32_t(2)); });
return undefined;
}
// pay 160224
Value f5338(Value s2_42379, Value v_42380, Value what_42381) { 
(void)(v_42380 = Value(Jround(num(v_42380))));
(void)({ const Value t80375 = s2_42379; const Value t80377 = get(t80375, NM(1966), SITE(50390)); const Value t80378 = add(t80377, v_42380); set(t80375, NM(1966), t80378, SITE(50391)); t80378; });
(void)({ Value t80382 = get(s2_42379, NM(2027), SITE(50393)); ({ const Value t80381 = ({ Value t80380 = ({ const Value t80379 = element(get(s2_42379, NM(2027), SITE(50392)), what_42381); truthy(t80379) ? t80379 : Value(0.0); }); add(t80380, v_42380); }); put(t80382, what_42381, t80381); t80381; }); });
if (truthy(v_42380)) {
{
(void)({ const Value t80385 = ({ const Value t80384 = s2_42379; Value t80383 = get(t80384, NM(2125), SITE(50394)); if (!truthy(t80383)) { t80383 = Value(array()); set(t80384, NM(2125), t80383, SITE(50395)); } t80383; }); ({ const Value t80386[] = {listed({what_42381, v_42380})}; invoke(t80385, NM(2), SITE(50396), t80386, uint32_t(1)); }); });
if (truthy(get(s2_42379, NM(2113), SITE(50397)))) {
(void)({ const Value t80389 = ({ const Value t80388 = get(s2_42379, NM(2113), SITE(50400)); Value t80387 = get(t80388, NM(2125), SITE(50398)); if (!truthy(t80387)) { t80387 = Value(array()); set(t80388, NM(2125), t80387, SITE(50399)); } t80387; }); ({ const Value t80390[] = {listed({what_42381, v_42380})}; invoke(t80389, NM(2), SITE(50401), t80390, uint32_t(1)); }); });
}
}
}
return v_42380;
}
Value w5338(const Call& c) { (void)c;  return Value(f5338(c[0], c[1], c[2])); }
// function 160980
Value w5429(const Call& c) { (void)c;   const Value what_42704 = c.fn->held_()[0];  Value x_42717 = c[0]; 
return Value(!equal(get(x_42717, NM(202), SITE(51337)), what_42704));
}
// nextRound 162102
Value f5460(Value s2_42809) { Globals& G = *now_; 
Value e_42810 = get(s2_42809, NM(2113), SITE(51731));
if (truthy(({ const Value t81905 = ({ const Value t81904 = get(e_42810, NM(15), SITE(51732)); !truthy(t81904) ? t81904 : Value(!equal(get(e_42810, NM(57), SITE(51733)), TX(3300))); }); !truthy(t81905) ? t81905 : Value(!equal(get(e_42810, NM(57), SITE(51734)), TX(3243))); }))) {
{
(void)({ const Value t81906 = f5465(s2_42809, e_42810, (truthy(get(e_42810, NM(2187), SITE(51736))) ? get(e_42810, NM(2178), SITE(51735)) : TX(2952))); set(e_42810, NM(2179), t81906, SITE(51737)); t81906; });
if (truthy(get(e_42810, NM(2187), SITE(51738)))) {
{
Value k2_42812 = ({ const Value t81912 = ({ const Value t81910 = ({ const Value t81907[] = {s2_42809, ({ const Value t81908 = get(e_42810, NM(2179), SITE(51739)); ({ const Value t81909[] = {Value(function(w5461, "", 2, {}, 2))}; invoke(t81908, NM(16), SITE(51740), t81909, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81907, uint32_t(2)); }); ({ const Value t81911[] = {Value(function(w5462, "", 2, {e_42810}, 2))}; invoke(t81910, NM(68), SITE(51741), t81911, uint32_t(1)); }); }); ({ const Value t81913[] = {Value(function(w5463, "", 1, {e_42810}, 2))}; invoke(t81912, NM(53), SITE(51742), t81913, uint32_t(1)); }); }); Value at15_42813 = ({ const Value t81916 = ({ const Value t81914 = k2_42812; ({ const Value t81915[] = {Value(function(w5464, "", 1, {e_42810}, 2))}; invoke(t81914, NM(381), SITE(51743), t81915, uint32_t(1)); }); }); !t81916.none() ? t81916 : element(k2_42812, 0.0); });
(void)({ const Value t81917 = TX(2952); put(get(e_42810, NM(2179), SITE(51744)), at15_42813, t81917); t81917; });
(void)({ const bool t81918 = false; set(e_42810, NM(2187), Value(t81918), SITE(51745)); t81918; });
}
}
}
}
({ const Value t81919 = e_42810; const Value t81921 = get(t81919, NM(15), SITE(51746)); const double t81922 = (num(t81921) + 1.0); set(t81919, NM(15), Value(t81922), SITE(51747)); t81922; });
Value k_42811 = ({ const Value t81923 = get(e_42810, NM(2179), SITE(51748)); ({ const Value t81924[] = {TX(2952)}; invoke(t81923, NM(383), SITE(51749), t81924, uint32_t(1)); }); });
if (!equal(get(e_42810, NM(57), SITE(51750)), TX(3300))) {
(void)({ const Value t81927 = ({ const Value t81926 = ({ Value t81925 = get(e_42810, NM(2179), SITE(51751)); element(t81925, double(i32(num(k_42811)) ^ i32(1.0))); }); !t81926.none() ? t81926 : null; }); set(e_42810, NM(2178), t81927, SITE(51752)); t81927; });
}
(void)({ const Value t81928 = TX(3387); set(e_42810, NM(1820), t81928, SITE(51753)); t81928; });
(void)({ const Value t81929 = TX(2); set(e_42810, NM(1158), t81929, SITE(51754)); t81929; });
(void)({ const Value t81930 = null; set(e_42810, NM(1983), t81930, SITE(51755)); t81930; });
(void)({ const Value t81934 = ({ const Value t81933 = ({ const Value t81932 = ({ const Value t81931 = null; set(e_42810, NM(2126), t81931, SITE(51756)); t81931; }); set(e_42810, NM(2188), t81932, SITE(51757)); t81932; }); set(e_42810, NM(2189), t81933, SITE(51758)); t81933; }); set(e_42810, NM(2190), t81934, SITE(51759)); t81934; });
(void)({ const Value t81935 = (truthy(get(e_42810, NM(2178), SITE(51760))) ? f5468(s2_42809, e_42810, undefined) : null); set(e_42810, NM(2061), t81935, SITE(51761)); t81935; });
(void)({ const Value t81942 = (truthy(({ const Value t81941 = ({ const Value t81940[] = {get(e_42810, NM(2178), SITE(51767))}; call(G.isRival_5177, undefined, t81940, uint32_t(1)); }); !truthy(t81941) ? t81941 : Value(!truthy(get(e_42810, NM(2186), SITE(51768)))); })) ? ({ const Value t81936 = G.TALE_5326; ({ const Value t81937[] = {s2_42809, get(e_42810, NM(2178), SITE(51762)), TX(246), ({ Obj* t81938 = object(2); copyInto(t81938, ({ Value t81939 = get(s2_42809, NM(2029), SITE(51763)); element(t81939, get(e_42810, NM(2178), SITE(51764))); })); t81938->put(NM(1374), get(e_42810, NM(1374), SITE(51765))); Value{t81938}; })}; invoke(t81936, NM(228), SITE(51766), t81937, uint32_t(4)); }); }) : TX(2)); set(e_42810, NM(2191), t81942, SITE(51769)); t81942; });
(void)({ const Value t81943 = TX(2); set(e_42810, NM(2192), t81943, SITE(51770)); t81943; });
return undefined;
}
// function 162862
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value h4_43086 = c[0]; 
return Value(!truthy(({ const Value t83199 = G.GONE_4759; ({ const Value t83200[] = {get(h4_43086, NM(141), SITE(53126))}; invoke(t83199, NM(58), SITE(53127), t83200, uint32_t(1)); }); })));
}
// function 162916
Value w5542(const Call& c) { Globals& G = *now_; (void)c;     Value i_43124 = c[0]; 
return element(get(element(G.T4_5075, i_43124), NM(1938), SITE(53311)), 2.0);
}
// function 162925
Value w5553(const Call& c) { (void)c;     Value x_43141 = c[0]; 
return element(x_43141, 1.0);
}
// function 164005
Value w5628(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43412 = c[0]; 
(void)({ const Value t84086[] = {p2_43412, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3908), (truthy(get(s2_43345, NM(2252), SITE(53767))) ? TX(3923) : TX(3924))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3925), (truthy(get(s2_43345, NM(2252), SITE(53768))) ? TX(3924) : TX(3923))})})}; call(G.tins_1811, undefined, t84086, uint32_t(2)); });
return undefined;
}
// planks 164096
Value f5654(Value p_43469, Value P15_43470, Value open11_43471) { 
const Value t84222 = listOf(get(P15_43470, NM(402), SITE(53834))); Value a2_43472 = element(t84222, 0.0); Value b_43473 = element(t84222, 1.0); double L3_43474 = (num(b_43473) - num(a2_43472)); double n3_43475 = 11.0; double w_43476 = (L3_43474 / n3_43475);
{ double i_43477 = 0.0;
for (; (i_43477 < n3_43475); (i_43477 = (i_43477 + 1.0))) {
if (!truthy(open11_43471)) {
(void)({ const Value t84224 = p_43469; ({ const Value t84225[] = {Value(((i_43477 * w_43476) + 0.006)), Value((-0.055)), Value((w_43476 - 0.012)), Value(0.052), ({ Value t84226 = listed({TX(3956), TX(3905), TX(3957)}); element(t84226, Jmod(i_43477, 3.0)); })}; invoke(t84224, NM(158), SITE(53835), t84225, uint32_t(5)); }); });
}
} }
(void)({ const Value t84227 = p_43469; ({ const Value t84228[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1723)}; invoke(t84227, NM(158), SITE(53836), t84228, uint32_t(5)); }); });
(void)({ const Value t84229 = p_43469; ({ const Value t84230[] = {Value(L3_43474), Value((-0.06)), Value(0.05), Value(0.06), TX(1723)}; invoke(t84229, NM(158), SITE(53837), t84230, uint32_t(5)); }); });
return undefined;
}
Value w5654(const Call& c) { (void)c;  return Value(f5654(c[0], c[1], c[2])); }
// wall5 166155
Value f5804(Value f3_44066, Value p_44028, Value X_44023, Value a0_44041, Value B13_44027) { 
return ({ const Value t85532 = p_44028; ({ const Value t85533[] = {({ const Value t85534[] = {a0_44041}; call(X_44023, undefined, t85534, uint32_t(1)); }), B13_44027, f3_44066}; invoke(t85532, NM(54), SITE(54621), t85533, uint32_t(3)); }); });
}
// function 166335
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44133 = c[0]; 
for (Walk t85869(listed({Value(0.04), Value(2.12)})); t85869.next();) { Value a2_44134 = t85869.now();
(void)({ const Value t85870 = p2_44133; ({ const Value t85871[] = {a2_44134, Value(0.0), Value(0.05), Value(2.05), ({ const Value t85872[] = {TX(1747)}; call(dim15_44032, undefined, t85872, uint32_t(1)); })}; invoke(t85870, NM(158), SITE(54764), t85871, uint32_t(5)); }); });
}
(void)({ const Value t85873 = p2_44133; ({ const Value t85874[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t85875[] = {TX(4231)}; call(dim15_44032, undefined, t85875, uint32_t(1)); })}; invoke(t85873, NM(254), SITE(54765), t85874, uint32_t(2)); }); });
{ double a2_44135 = (-0.1);
for (; (a2_44135 < 2.2); (void)(a2_44135 = (a2_44135 + 0.3))) {
(void)({ const Value t85877 = p2_44133; ({ const Value t85878[] = {listed({listed({Value(a2_44135), Value(1.98)}), listed({Value((a2_44135 + 0.3)), Value(1.98)}), listed({Value((a2_44135 + 0.15)), Value(1.84)})}), ({ const Value t85879[] = {TX(4231)}; call(dim15_44032, undefined, t85879, uint32_t(1)); }), G.INK12_5472, Value(0.008)}; invoke(t85877, NM(254), SITE(54766), t85878, uint32_t(4)); }); });
} }
(void)({ const Value t85880 = p2_44133; ({ const Value t85881[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t85882[] = {TX(4232)}; call(dim15_44032, undefined, t85882, uint32_t(1)); })}; invoke(t85880, NM(158), SITE(54767), t85881, uint32_t(5)); }); });
for (Walk t85883(listed({Value(0.45), Value(1.6)})); t85883.next();) { Value a2_44136 = t85883.now();
(void)({ const Value t85884 = p2_44133; ({ const Value t85885[] = {listed({listed({a2_44136, Value(0.0)}), listed({a2_44136, Value(0.72)})}), ({ const Value t85886[] = {TX(1723)}; call(dim15_44032, undefined, t85886, uint32_t(1)); }), Value(0.03)}; invoke(t85884, NM(204), SITE(54768), t85885, uint32_t(3)); }); });
}
(void)({ const Value t85887 = p2_44133; ({ const Value t85888[] = {Value(1.2), Value(0.77), Value(function(w5828, "", 1, {}, 2))}; invoke(t85887, NM(458), SITE(54769), t85888, uint32_t(3)); }); });
(void)({ const Value t85889 = p2_44133; ({ const Value t85890[] = {Value(0.8), Value(0.77), Value(function(w5829, "", 1, {}, 2))}; invoke(t85889, NM(458), SITE(54770), t85890, uint32_t(3)); }); });
(void)({ const Value t85891 = p2_44133; ({ const Value t85892[] = {Value(1.75), Value(0.31), Value(function(w5830, "", 1, {dim15_44032}, 2))}; invoke(t85891, NM(458), SITE(54771), t85892, uint32_t(3)); }); });
return undefined;
}
// at 168171
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44456 = c.fn->held_()[0]; const Value y_44457 = c.fn->held_()[1]; const Value X_44455 = c.fn->held_()[2];  Value t_44459 = c[0]; 
Value u_44460 = ({ const Value t86981[] = {t_44459, Value(3.0), Value(4.2)}; call(G.S19_5543, undefined, t86981, uint32_t(3)); }); Value M7_44461 = listed({({ const Value t86982 = r_44456; ({ const Value t86983[] = {t_44459}; invoke(t86982, NM(54), SITE(55334), t86983, uint32_t(1)); }); }), ({ const Value t86984 = y_44457; ({ const Value t86985[] = {t_44459}; invoke(t86984, NM(54), SITE(55335), t86985, uint32_t(1)); }); })});
if (truthy(({ const Value t86986[] = {t_44459, Value(3.0), Value(4.2)}; call(G.on6_5544, undefined, t86986, uint32_t(3)); }))) {
(void)({ Value t86989 = element(M7_44461, 0.0); Value t86990 = ({ const Value t86987[] = {add(X_44455, Value(0.55)), add(X_44455, Value(0.82)), u_44460}; call(G.mix25_5538, undefined, t86987, uint32_t(3)); }); Value t86991 = ({ const Value t86988[] = {Value(0.95), Value(0.92), u_44460}; call(G.mix25_5538, undefined, t86988, uint32_t(3)); }); f5680(t86989, t86990, t86991, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86992[] = {t_44459, Value(4.2), Value(12.2)}; call(G.on6_5544, undefined, t86992, uint32_t(3)); }))) {
(void)({ Value t86993 = element(M7_44461, 0.0); Value t86994 = add(X_44455, Value(0.84)); f5680(t86993, t86994, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44459, Value(12.3), 1)) {
(void)({ const Value t86995 = TX(1320); set(element(M7_44461, 1.0), NM(144), t86995, SITE(55336)); t86995; });
}
return made(SHAPE(930), {Value(1.0), M7_44461, listed({Value(function(w5951, "", 1, {X_44455}, 2))}), listed({Value(function(w5953, "", 1, {t_44459, X_44455, u_44460}, 2))})});
}
// fx 168360
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44580 = c.fn->held_()[0]; const bool v_44571 = truthy(c.fn->held_()[1]); const Value G17_44570 = c.fn->held_()[2]; const Value d_44568 = c.fn->held_()[3]; const double dx_44581 = num(c.fn->held_()[4]); const double dead2_44573 = num(c.fn->held_()[5]);  Value x__44586 = c[0]; Value V5_44587 = c[1]; 
if ((less(t_44580, Value(4.5), 0) || !v_44571)) {
(void)({ const Value t87192[] = {x__44586, V5_44587, G17_44570, get(d_44568, NM(141), SITE(55496)), t_44580, Value(dx_44581), (v_44571 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_44571 ? (0.7 * (1.0 - num(({ const Value t87193[] = {t_44580, Value(2.5), Value(4.5)}; call(G.S19_5543, undefined, t87193, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5575, undefined, t87192, uint32_t(8)); });
}
if (truthy(({ const bool t87195 = !v_44571; !t87195 ? Value(t87195) : ({ const Value t87194[] = {t_44580, Value((dead2_44573 + 0.5)), Value(4.0)}; call(G.on6_5544, undefined, t87194, uint32_t(3)); }); }))) {
(void)({ const Value t87196[] = {x__44586, ({ const Value t87197 = V5_44587; ({ const Value t87198[] = {Value(((num(get(G17_44570, NM(716), SITE(55497))) - 0.3) + dx_44581))}; invoke(t87197, NM(114), SITE(55498), t87198, uint32_t(1)); }); }), Value(({ Value t87199 = get(V5_44587, NM(8), SITE(55499)); (num(t87199) - (0.05 * num(get(V5_44587, NM(164), SITE(55500))))); })), get(V5_44587, NM(164), SITE(55501)), t_44580, Value(14.0), Value(0.8)}; call(G.sparks2_5363, undefined, t87196, uint32_t(7)); });
}
return undefined;
}
// at 168433
Value w6013(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44657 = num(c.fn->held_()[0]); const double t1_44658 = num(c.fn->held_()[1]); const Value X_44656 = c.fn->held_()[2]; const Value d_44653 = c.fn->held_()[3]; const Value G17_44655 = c.fn->held_()[4]; const double x02_44660 = num(c.fn->held_()[5]);  Value t_44663 = c[0]; 
bool run9_44664 = less(t_44663, Value(0.6), 1); Value u_44665 = ({ const Value t87283[] = {Value(((num(t_44663) - t0_44657) / (t1_44658 - t0_44657)))}; call(G.clamp40_5539, undefined, t87283, uint32_t(1)); }); double f3_44666 = (num(u_44665) * num(u_44665)); double sag_44667 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t87284[] = {Value((((num(t_44663) - t0_44657) + 0.5) / 0.4))}; call(G.clamp40_5539, undefined, t87284, uint32_t(1)); }))), 3.0)))); double up6_44668 = ({ Value t87289 = ({ const Value t87285[] = {Value(sag_44667), Value(G.UP_5567), ({ const Value t87286[] = {t_44663, Value(t0_44657), Value((t0_44657 + 0.5))}; call(G.S19_5543, undefined, t87286, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87285, uint32_t(3)); }); (num(t87289) - ({ double t87288 = ({ double t87287 = (0.012 * std::sin(((num(t_44663) - t0_44657) * 9.0))); (t87287 * std::exp(((-Jmax(0.0, (num(t_44663) - t0_44657))) * 1.8))); }); (t87288 * (less(t_44663, Value(t0_44657), 1) ? 1.0 : 0.0)); })); }); double j_44669 = (run9_44664 ? (0.013 * std::sin((num(t_44663) * 31.0))) : 0.0); Value y_44670 = ({ Value t87290 = listed({listed({Value(0.0), X_44656, TX(1086)}), listed({Value((t0_44657 + 0.2)), X_44656, TX(1259)}), listed({Value(9.0), X_44656, TX(70)}), listed({Value(10.4), X_44656, TX(1320)})}); f5679(t_44663, TX(2952), t87290, made(SHAPE(231), {Value((-1.0))})); }); Value z_44671 = ({ Value t87291 = listed({listed({Value(0.0), add(X_44656, Value(0.85)), TX(1273)}), listed({Value((t0_44657 + 0.4)), add(X_44656, Value(0.85)), TX(1006)}), listed({Value(9.0), add(X_44656, Value(0.85)), TX(1086)})}); f5679(t_44663, TX(2848), t87291, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(955), {made(SHAPE(956), {Value(run9_44664), Value(up6_44668), Value((less(t_44663, Value(t0_44657), 0) ? j_44669 : 0.0))}), listed({z_44671, y_44670}), (less(t_44663, Value(t0_44657), 0) ? listed({({ const Value t87292[] = {d_44653, G17_44655, Value(sag_44667), Value(0.0), Value(j_44669), made(SHAPE(957), {Value(run9_44664), t_44663, Value(less(t_44663, Value((t0_44657 - 0.5)), 1))})}; call(G.ghost_5568, undefined, t87292, uint32_t(6)); })}) : listed({({ const Value t87293[] = {d_44653, G17_44655, Value(up6_44668), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5568, undefined, t87293, uint32_t(6)); })})), (less(t_44663, Value(t0_44657), 0) ? Value(array()) : listed({Value(function(w6014, "", 1, {u_44665, G17_44655, Value(x02_44660), Value(f3_44666), Value(run9_44664), t_44663, Value(j_44669)}, 2))})), made(SHAPE(958), {Value(Jmin(num(t_44663), 5.0)), ({ const Value t87294[] = {t_44663, Value(6.0), Value(8.0)}; call(G.S19_5543, undefined, t87294, uint32_t(3)); })}), Value(function(w6016, "fx", 2, {Value(run9_44664), G17_44655, d_44653, t_44663, Value(t1_44658), Value(x02_44660)}, 2))});
}
// function 168452
Value w6022(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44690 = c.fn->held_()[0]; const double t0_44682 = num(c.fn->held_()[1]); const double x02_44683 = num(c.fn->held_()[2]); const Value G17_44680 = c.fn->held_()[3];  Value p_44694 = c[0]; 
double u_44695 = ((num(t_44690) - t0_44682) / 0.28);
if ((u_44695 < 1.0)) {
(void)({ const Value t87331 = p_44694; ({ const Value t87332[] = {f6019(t_44690, x02_44683, G17_44680, t0_44682), Value(((0.39 * (1.0 - (u_44695 * u_44695))) - 0.03)), Value(function(w6023, "", 1, {t_44690}, 2)), Value(0.035)}; invoke(t87331, NM(458), SITE(55598), t87332, uint32_t(4)); }); });
} else {
(void)({ const Value t87333[] = {p_44694, f6019(t_44690, x02_44683, G17_44680, t0_44682), made(SHAPE(959), {Value(1.0), t_44690}), Value((0.006 * std::sin((num(t_44690) * 31.0))))}; call(G.dropped_5570, undefined, t87333, uint32_t(4)); });
}
return undefined;
}
// function 169066
Value w6166(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45206 = c.fn->held_()[0]; const double down5_45218 = num(c.fn->held_()[1]);  Value p3_45227 = c[0]; 
return ({ const Value t88325[] = {p3_45227, made(SHAPE(893), {get(G17_45206, NM(147), SITE(56235)), Value((down5_45218 > 0.5))})}; call(G.gearbox_1785, undefined, t88325, uint32_t(2)); });
}
// hand2 171738
Value f6258(Value a2_45634, Value b_45635, Value t_45636, Value t0_45637, Value what_45638) { Globals& G = *now_; 
Value u_45639 = ({ const Value t89057[] = {t_45636, t0_45637, add(t0_45637, Value(0.9))}; call(G.S24_5687, undefined, t89057, uint32_t(3)); }); Value x_45640 = ({ const Value t89058[] = {({ Value t89059 = get(a2_45634, NM(7), SITE(56726)); add(t89059, Value((0.4 * num(get(a2_45634, NM(145), SITE(56727)))))); }), ({ Value t89060 = get(b_45635, NM(7), SITE(56728)); add(t89060, Value((0.4 * num(get(b_45635, NM(145), SITE(56729)))))); }), u_45639}; call(G.mix30_5684, undefined, t89058, uint32_t(3)); });
for (Walk t89061(listed({listed({a2_45634, Value((less(t_45636, Value((num(t0_45637) - 0.5)), 1) && less(t_45636, add(t0_45637, Value(1.0)), 0)))}), listed({b_45635, Value((less(t_45636, Value((num(t0_45637) - 0.2)), 1) && less(t_45636, add(t0_45637, Value(1.5)), 0)))})})); t89061.next();) { const Value t89062 = listOf(t89061.now()); Value m3_45641 = element(t89062, 0.0); Value k_45642 = element(t89062, 1.0);
if (truthy(k_45642)) {
{
(void)({ const Value t89063 = TX(70); set(m3_45641, NM(144), t89063, SITE(56730)); t89063; });
(void)f5680(m3_45641, (((less(u_45639, Value(0.0), 1) && less(u_45639, Value(1.0), 0)) || equal(m3_45641, (less(u_45639, Value(0.5), 0) ? a2_45634 : b_45635))) ? x_45640 : ({ Value t89064 = get(m3_45641, NM(7), SITE(56731)); add(t89064, Value((0.4 * num(get(m3_45641, NM(145), SITE(56732)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_45636, Value((num(t0_45637) - 0.5)), 1) && less(t_45636, add(t0_45637, Value(1.4)), 0)) ? Value(function(w6259, "", 1, {x_45640, what_45638}, 2)) : null);
}
// function 172030
Value w6325(const Call& c) { (void)c;   const Value c2_45879 = c.fn->held_()[0];  Value q2_45882 = c[0]; 
return Value(({ Value t89485 = get(q2_45882, NM(50), SITE(57076)); equal(t89485, ({ Value t89483; t89483 = ({ const Value t89484 = c2_45879; if (t89484.none()) goto L89482; get(t89484, NM(50), SITE(57077)); }); L89482: t89483; })); }));
}
// T5 176377
Value f6351(Value q2_46035, double W9_46036, double w_46031, Value p_46022, Value k_46029) { if (missing(W9_46036)) W9_46036 = w_46031; 
return ({ const Value t89840 = p_46022; ({ const Value t89841[] = {q2_46035, k_46029, Value(W9_46036)}; invoke(t89840, NM(285), SITE(57369), t89841, uint32_t(3)); }); });
}
// roomy 688
Value w6554(const Call& c) { (void)c;      
return ({ const Value t92574 = get(get(global(NM(5), SITE(60308)), NM(6), SITE(60309)), NM(18), SITE(60310)); ({ const Value t92575[] = {TX(4888)}; invoke(t92574, NM(2414), SITE(60311), t92575, uint32_t(1)); }); });
}
// function 808
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46731 = c.fn->held_()[0]; const Value calm2_46735 = c.fn->held_()[1];  Value c2_46738 = c[0]; 
return ({ const Value t92775[] = {c2_46738, t_46731, calm2_46735}; call(G.value_98, undefined, t92775, uint32_t(3)); });
}
// X 1291
double f6655(double i_47101, double a2_47085, double b_47086, Value w_47082) { 
return (((i_47101 - a2_47085) / ((b_47086 - 1.0) - a2_47085)) * num(w_47082));
}
// function 1689
Value w6709(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47382 = c.fn->held_()[0];  Value f3_47387 = c[0]; Value i_47388 = c[1]; 
return ({ const Value t94123 = p_47382; ({ Arr* t94124 = array(6); spread(t94124, element(get(self, NM(221), SITE(61575)), i_47388)); t94124->push(Value(20.5)); t94124->push(Value((-125.0))); t94124->push(Value(125.0)); t94124->push(f3_47387); t94124->push(TX(5335)); const Value t94124r = invoke(t94123, NM(2588), SITE(61576), t94124->a, uint32_t(t94124->n)); keep(t94124); t94124r; }); });
}
// function 2754
Value w6788(const Call& c) { (void)c;   const Value p_47954 = c.fn->held_()[0]; const Value l_47960 = c.fn->held_()[1]; const Value m3_47961 = c.fn->held_()[2];  const Value t95695 = listOf(c[0]); Value c2_47966 = element(t95695, 0.0); Value on13_47967 = element(t95695, 1.0); Value i_47968 = c[1]; 
return ({ const Value t95696 = p_47954; ({ const Value t95697[] = {Value(({ double t95698 = (num(l_47960) - 15.0); (t95698 + (num(i_47968) * 15.0)); })), Value((num(m3_47961) - 28.0)), Value(4.8), (truthy(on13_47967) ? c2_47966 : TX(535))}; invoke(t95696, NM(262), SITE(62494), t95697, uint32_t(4)); }); });
}
// live 3237
Value w6830(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_48272 = c[0]; Value S37_48273 = c[1]; Value D10_48274 = c[2]; Value v_48275 = c[3]; 
Value t_48276 = get(v_48275, NM(153), SITE(62901)); Value N8_48277 = TX(5799); Value hub2_48278 = TX(1796);
(void)({ const Value t96424 = listed({({ const Value t96422[] = {t_48276, D10_48274}; call(fuel2_47198, undefined, t96422, uint32_t(2)); }), ({ const Value t96423[] = {t_48276}; call(water5_47197, undefined, t96423, uint32_t(1)); })}); ({ const Value t96425[] = {Value(function(w6831, "", 2, {p_48272, clk2_47192, clamp54_47194, N8_48277, hub2_48278, self}, 2))}; invoke(t96424, NM(21), SITE(62902), t96425, uint32_t(1)); }); });
(void)({ const Value t96431 = listed({listed({TX(5569), ({ const Value t96426 = get(v_48275, NM(132), SITE(62903)); !truthy(t96426) ? t96426 : Value(!truthy(get(t_48276, NM(2391), SITE(62904)))); })}), listed({TX(5569), ({ const Value t96429 = ({ const Value t96427 = get(v_48275, NM(132), SITE(62905)); !truthy(t96427) ? t96427 : get(t_48276, NM(2391), SITE(62906)); }); !truthy(t96429) ? t96429 : Value(less(({ const Value t96428 = get(t_48276, NM(2541), SITE(62907)); truthy(t96428) ? t96428 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96430 = get(v_48275, NM(132), SITE(62908)); !truthy(t96430) ? t96430 : Value(!!truthy(get(t_48276, NM(2542), SITE(62909)))); })}), listed({TX(5569), Value(!!truthy(get(t_48276, NM(681), SITE(62910))))})}); ({ const Value t96432[] = {Value(function(w6832, "", 2, {p_48272}, 2))}; invoke(t96431, NM(21), SITE(62911), t96432, uint32_t(1)); }); });
(void)f6680(p_48272, get(v_48275, NM(1045), SITE(62912)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96433 = p_48272; ({ const Value t96434[] = {get(v_48275, NM(38), SITE(62913)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t96435 = v_48275; ({ const Value t96436[] = {TX(5784), TX(5580)}; invoke(t96435, NM(269), SITE(62914), t96436, uint32_t(2)); }); }), ({ Obj* t96437 = object(2); copyInto(t96437, SANS3_47206); t96437->put(NM(2433), Value(14.0)); Value{t96437}; })}; invoke(t96433, NM(2582), SITE(62915), t96434, uint32_t(6)); }); });
for (Walk t96438(listed({listed({Value((-54.0)), ({ const Value t96440[] = {Value(((-112.0) + (224.0 * num(f6685(v_48275, f6681(D10_48274, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96440, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t96441 = p_48272; ({ const Value t96442[] = {S37_48273, get(v_48275, NM(0), SITE(62916))}; invoke(t96441, NM(1425), SITE(62917), t96442, uint32_t(2)); }); })})})); t96438.next();) { const Value t96439 = listOf(t96438.now()); Value X_48287 = element(t96439, 0.0); Value w_48288 = element(t96439, 1.0);
{
(void)({ const Value t96443 = p_48272; ({ const Value t96444[] = {X_48287, Value(12.0), w_48288, TX(5302), Value(48.0), Value(3.0), N8_48277, Value(0.0)}; invoke(t96443, NM(681), SITE(62918), t96444, uint32_t(8)); }); });
(void)({ const Value t96445 = p_48272; ({ const Value t96446[] = {X_48287, Value(12.0), Value(10.0), hub2_48278}; invoke(t96445, NM(262), SITE(62919), t96446, uint32_t(4)); }); });
(void)({ const Value t96447 = p_48272; ({ const Value t96448[] = {X_48287, Value(12.0), Value(10.0), Value(0.8), TX(5800)}; invoke(t96447, NM(48), SITE(62920), t96448, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 4259
Value w6881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_48572 = c[0]; Value k_48573 = c[1]; 
(void)({ const Value t97034 = x_48572; set(self, NM(7), t97034, SITE(63261)); t97034; });
(void)({ const Value t97035 = k_48573; set(self, NM(164), t97035, SITE(63262)); t97035; });
return self;
}
// live 5830
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value p_49430 = c[0]; Value S37_49431 = c[1]; Value D10_49432 = c[2]; Value v_49433 = c[3]; 
(void)({ const Value t99314 = p_49430; ({ const Value t99315[] = {get(v_49433, NM(38), SITE(64740)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t99316 = v_49433; ({ const Value t99317[] = {TX(6175), TX(6176)}; invoke(t99316, NM(269), SITE(64741), t99317, uint32_t(2)); }); }), TX(6177), made(SHAPE(1166), {Value(52.0)})}; invoke(t99314, NM(972), SITE(64742), t99315, uint32_t(7)); }); });
(void)({ const Value t99318 = p_49430; ({ const Value t99319[] = {get(v_49433, NM(1045), SITE(64743)), Value(90.0), Value(59.5), Value(18.5), TX(6175), TX(6177), made(SHAPE(1167), {Value(3.0), Value(60.0)})}; invoke(t99318, NM(972), SITE(64744), t99319, uint32_t(7)); }); });
(void)({ const Value t99320 = p_49430; ({ const Value t99321[] = {get(v_49433, NM(2590), SITE(64745)), Value(90.0), Value(77.0), Value(8.4), TX(6178)}; invoke(t99320, NM(39), SITE(64746), t99321, uint32_t(5)); }); });
(void)({ const Value t99322 = p_49430; ({ const Value t99323[] = {Value(55.0), Value((-52.0)), ({ const Value t99324[] = {Value(((-70.0) + (140.0 * num(({ const Value t99325[] = {({ const Value t99326[] = {get(v_49433, NM(153), SITE(64747))}; call(G.water_148, undefined, t99326, uint32_t(1)); })}; call(G.clamp2_128, undefined, t99325, uint32_t(1)); })))))}; call(G.clk_129, undefined, t99324, uint32_t(1)); }), TX(5302), Value(18.0), Value(2.8), TX(6179), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t99322, NM(681), SITE(64748), t99323, uint32_t(9)); }); });
(void)({ const Value t99327 = p_49430; ({ const Value t99328[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6180)}; invoke(t99327, NM(262), SITE(64749), t99328, uint32_t(4)); }); });
(void)({ const Value t99329 = p_49430; ({ const Value t99330[] = {Value(105.0), Value((-35.0)), ({ const Value t99331[] = {Value(((-70.0) + (140.0 * num(({ const Value t99332[] = {get(v_49433, NM(153), SITE(64750)), D10_49432}; call(G.fuel_149, undefined, t99332, uint32_t(2)); })))))}; call(G.clk_129, undefined, t99331, uint32_t(1)); }), TX(5302), Value(18.0), Value(2.8), TX(6179), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t99329, NM(681), SITE(64751), t99330, uint32_t(9)); }); });
(void)({ const Value t99333 = p_49430; ({ const Value t99334[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6180)}; invoke(t99333, NM(262), SITE(64752), t99334, uint32_t(4)); }); });
(void)({ const Value t99335 = p_49430; ({ const Value t99336[] = {Value((-42.0)), Value(6.0), ({ const Value t99337 = p_49430; ({ const Value t99338[] = {S37_49431, get(v_49433, NM(0), SITE(64753))}; invoke(t99337, NM(1425), SITE(64754), t99338, uint32_t(2)); }); }), TX(5273), Value(80.0), Value(4.8), TX(6179), Value(0.0)}; invoke(t99335, NM(681), SITE(64755), t99336, uint32_t(8)); }); });
(void)({ const Value t99339 = p_49430; ({ const Value t99340[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6181)}; invoke(t99339, NM(262), SITE(64756), t99340, uint32_t(4)); }); });
(void)({ const Value t99341 = p_49430; ({ const Value t99342[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6182)}; invoke(t99341, NM(48), SITE(64757), t99342, uint32_t(5)); }); });
return undefined;
}
// back 5999
Value w7045(const Call& c) { (void)c; Value self = c.self;    Value p_49523 = c[0]; Value S37_49524 = c[1]; 
Value x_49525 = get(p_49523, NM(7), SITE(64902));
(void)({ const Value t99578 = p_49523; ({ const Value t99579[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t99578, NM(113), SITE(64903), t99579, uint32_t(6)); }); });
(void)({ const Value t99580 = p_49523; ({ const Value t99581[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t99580, NM(2609), SITE(64904), t99581, uint32_t(5)); }); });
(void)({ const Value t99582 = p_49523; ({ const Value t99583[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6011), Value(1.4)}; invoke(t99582, NM(113), SITE(64905), t99583, uint32_t(8)); }); });
for (Walk t99584(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t99584.next();) { const Value t99585 = listOf(t99584.now()); Value a2_49527 = element(t99585, 0.0); Value b_49528 = element(t99585, 1.0);
(void)({ const Value t99586 = p_49523; ({ const Value t99587[] = {a2_49527, b_49528, Value(4.4), Value((num(a2_49527) * num(b_49528)))}; invoke(t99586, NM(2594), SITE(64906), t99587, uint32_t(4)); }); });
}

(void)f7046(113.0, TX(5280), TX(6225), x_49525);
(void)({ const Value t99588 = x_49525; invoke(t99588, NM(35), SITE(64907), nullptr, uint32_t(0)); });
(void)({ const Value t99589 = x_49525; ({ const Value t99590[] = {Value(0.0), Value(2.0)}; invoke(t99589, NM(201), SITE(64908), t99590, uint32_t(2)); }); });
(void)({ const Value t99591 = x_49525; ({ const Value t99592[] = {Value(0.94), Value(0.94)}; invoke(t99591, NM(176), SITE(64909), t99592, uint32_t(2)); }); });
(void)f7046(113.0, ({ const Value t99593 = p_49523; ({ const Value t99594[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6226), TX(6227)}; invoke(t99593, NM(618), SITE(64910), t99594, uint32_t(6)); }); }), undefined, x_49525);
(void)({ const Value t99595 = x_49525; invoke(t99595, NM(40), SITE(64911), nullptr, uint32_t(0)); });
(void)({ const Value t99596 = self; ({ const Value t99597[] = {p_49523, S37_49524, Value(function(w7047, "", 0, {}, 2))}; invoke(t99596, NM(196), SITE(64912), t99597, uint32_t(3)); }); });
(void)({ const Value t99598 = p_49523; ({ const Value t99599[] = {S37_49524, get(S37_49524, NM(24), SITE(64913)), get(S37_49524, NM(251), SITE(64914)), Value(98.6), Value(2.0), TX(6228)}; invoke(t99598, NM(1047), SITE(64915), t99599, uint32_t(6)); }); });
(void)({ const Value t99600 = p_49523; ({ const Value t99601[] = {S37_49524, Value(67.0), Value(14.0), TX(6228), made(SHAPE(1232), {made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t99602 = get(S37_49524, NM(251), SITE(64916)); (num(t99602) / num(get(S37_49524, NM(2605), SITE(64917)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t99600, NM(2584), SITE(64918), t99601, uint32_t(5)); }); });
for (Walk t99603(listed({Value((-1.0)), Value(1.0)})); t99603.next();) { Value m3_49532 = t99603.now();
(void)({ const Value t99604 = p_49523; ({ const Value t99605[] = {TX(6228), Value(1.2), Value((num(m3_49532) * 25.0)), Value(12.0), Value((num(m3_49532) * 25.0)), Value(47.0)}; invoke(t99604, NM(49), SITE(64919), t99605, uint32_t(6)); }); });
}
(void)({ const Value t99606 = p_49523; ({ const Value t99607[] = {TX(6228), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t99606, NM(49), SITE(64920), t99607, uint32_t(6)); }); });
(void)({ const Value t99608 = p_49523; ({ const Value t99609[] = {TX(6229), Value((-86.0)), Value(60.5), Value(8.0), TX(6228), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t99608, NM(109), SITE(64921), t99609, uint32_t(6)); }); });
(void)({ const Value t99610 = p_49523; ({ const Value t99611[] = {TX(6230), Value(20.0), Value(60.5), Value(8.0), TX(6228), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t99610, NM(109), SITE(64922), t99611, uint32_t(6)); }); });
for (Walk t99612(listed({listed({Value((-93.0)), TX(6231)}), listed({Value((-31.0)), TX(6232)}), listed({Value(31.0), TX(6233)}), listed({Value(93.0), TX(6234)})})); t99612.next();) { const Value t99613 = listOf(t99612.now()); Value px3_49533 = element(t99613, 0.0); Value s2_49534 = element(t99613, 1.0);
{
(void)({ const Value t99614 = p_49523; ({ const Value t99615[] = {Value((num(px3_49533) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6235)}; invoke(t99614, NM(113), SITE(64923), t99615, uint32_t(6)); }); });
(void)({ const double t99616 = 0.9; set(get(p_49523, NM(7), SITE(64924)), NM(30), Value(t99616), SITE(64925)); t99616; });
(void)({ const Value t99617 = p_49523; ({ const Value t99618[] = {s2_49534, px3_49533, Value(87.8), Value(8.0), TX(6236), made(SHAPE(1197), {TX(5716), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t99617, NM(109), SITE(64926), t99618, uint32_t(6)); }); });
(void)({ const double t99619 = 1.0; set(get(p_49523, NM(7), SITE(64927)), NM(30), Value(t99619), SITE(64928)); t99619; });
}
}
return undefined;
}
// under 7876
Value w7260(const Call& c) { Globals& G = *now_; (void)c;     Value i_50461 = c[0]; Value x_50462 = c[1]; Value r_50463 = c[2]; Value tilt2_50464 = c[3]; 
double y_50465 = INFINITY;
for (Walk t101875(({ const Value t101877[] = {i_50461}; call(G.large_219, undefined, t101877, uint32_t(1)); })); t101875.next();) { const Value t101876 = listOf(t101875.now()); Value a2_50466 = element(t101876, 0.0); Value b_50467 = element(t101876, 1.0); Value q2_50468 = element(t101876, 2.0); Value a0_50469 = element(t101876, 3.0); Value a1_50470 = element(t101876, 4.0);
{ double j_50471 = 0.0;
for (; (j_50471 <= 16.0); (j_50471 = (j_50471 + 1.0))) {
{
Value g_50472 = ({ const Value t101879[] = {({ const Value t101880[] = {a0_50469, a1_50470, Value((j_50471 / 16.0))}; call(G.mix2_181, undefined, t101880, uint32_t(3)); })}; call(G.rad_182, undefined, t101879, uint32_t(1)); }); double X_50473 = (num(add(a2_50466, Value(((std::cos(num(g_50472)) * num(q2_50468)) * 0.8)))) - num(x_50462)); double Y_50474 = ((num(b_50467) - ((std::sin(num(g_50472)) * num(q2_50468)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_50473)), r_50463, 0)) {
(void)(y_50465 = ({ double t101881 = y_50465; Jmin(t101881, (Y_50474 - (num(tilt2_50464) * std::sqrt(((num(r_50463) * num(r_50463)) - (X_50473 * X_50473)))))); }));
}
}
} }
}
return Value(y_50465);
}
// function 8489
Value w7331(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50845 = c[0]; 
return ({ const Value t102866 = self; ({ const Value t102867[] = {TX(5039), t_50845}; invoke(t102866, NM(2670), SITE(67853), t102867, uint32_t(2)); }); });
}
// function 8626
Value w7349(const Call& c) { (void)c;     const Value t103059 = listOf(c[0]); Value k_50886 = element(t103059, 0.0); Value v_50887 = element(t103059, 1.0); 
return add(k_50886, Value(Jround(num(v_50887))));
}
// den 9599
Value w7451(const Call& c) { (void)c;     Value k_51486 = c[0]; Value v_51487 = c[1]; Value c2_51488 = c[2]; 
return (less(k_51486, Value(0.0), 1) ? ({ const Value t104260 = v_51487; ({ const Value t104261[] = {Value(function(w7452, "", 2, {c2_51488, k_51486}, 2))}; invoke(t104260, NM(16), SITE(68989), t104261, uint32_t(1)); }); }) : v_51487);
}
// plain 11832
Value w7579(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51889 = c[0]; 
(G.off_480 = (G.off_480 + 1.0));
(void)({ const Value t104802 = global(NM(342), SITE(69368)); ({ const Value t104803[] = {Value(1.0)}; invoke(t104802, NM(706), SITE(69369), t104803, uint32_t(1)); }); });
{ Finally fin_104804([&] {
(G.off_480 = (G.off_480 - 1.0));
(void)({ const Value t104805 = global(NM(342), SITE(69370)); ({ const Value t104806[] = {Value((-1.0))}; invoke(t104805, NM(706), SITE(69371), t104806, uint32_t(1)); }); });
});
{
return call(f3_51889, undefined, nullptr, uint32_t(0));
}
}
}
// on13 13353
Value f7703(double y_52617, double u_52618, Value hue3_52619, Box* g_52613, Value css12_52604, Value mixc17_52605, Value b_52615, double k_52614, Value v_52606) { 
return ({ const Value t106605 = g_52613->v; ({ const Value t106606[] = {Value(y_52617), ({ const Value t106607[] = {({ const Value t106608[] = {b_52615, ({ const Value t106609 = hue3_52619; ({ const Value t106610[] = {Value(function(w7704, "", 1, {Value(k_52614)}, 2))}; invoke(t106609, NM(16), SITE(70567), t106610, uint32_t(1)); }); }), Value((u_52618 * num(v_52606)))}; call(mixc17_52605, undefined, t106608, uint32_t(3)); })}; call(css12_52604, undefined, t106607, uint32_t(1)); })}; invoke(t106605, NM(45), SITE(70568), t106606, uint32_t(2)); }); });
}
// function 13369
Value w7706(const Call& c) { (void)c;   const Value k_52621 = c.fn->held_()[0];  Value v_52623 = c[0]; 
return Value((num(v_52623) * num(k_52621)));
}
// function 16819
Value w8002(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_54324 = c.fn->held_()[0];  const Value t111493 = listOf(c[0]); Value a2_54330 = element(t111493, 0.0); Value h4_54331 = element(t111493, 1.0); Value k_54332 = element(t111493, 2.0); 
double w_54333 = 13.0; double b_54334 = (num(h4_54331) * 0.5); Value wall5_54335 = (equal(k_54332, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t111494 = P15_54324; ({ const Value t111495[] = {add(a2_54330, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall5_54335}; invoke(t111494, NM(113), SITE(73931), t111495, uint32_t(5)); }); });
(void)({ const Value t111496 = P15_54324; ({ const Value t111497[] = {listed({listed({add(a2_54330, Value(9.0)), Value(24.0)}), listed({add(a2_54330, Value(14.0)), Value(38.0)}), listed({add(a2_54330, Value(50.0)), Value(38.0)}), listed({add(a2_54330, Value(55.0)), Value(24.0)})}), ({ const Value t111498 = P15_54324; ({ const Value t111499[] = {G.COPPER2_714}; invoke(t111498, NM(279), SITE(73932), t111499, uint32_t(1)); }); })}; invoke(t111496, NM(275), SITE(73933), t111497, uint32_t(2)); }); });
(void)({ const Value t111500 = P15_54324; ({ const Value t111501[] = {a2_54330, Value(0.0), Value(w_54333), Value(b_54334), wall5_54335}; invoke(t111500, NM(113), SITE(73934), t111501, uint32_t(5)); }); });
(void)({ const Value t111502 = P15_54324; ({ const Value t111503[] = {listed({listed({a2_54330, Value(0.0)}), listed({a2_54330, Value(b_54334)}), listed({add(a2_54330, Value(w_54333)), Value(b_54334)}), listed({add(a2_54330, Value(w_54333)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_54332) * 0.05)))}; invoke(t111502, NM(282), SITE(73935), t111503, uint32_t(3)); }); });
if (equal(k_54332, Value(2.0))) {
{
(void)({ const Value t111504 = P15_54324; ({ const Value t111505[] = {listed({listed({Value((num(a2_54330) - 1.0)), Value(b_54334)}), listed({add(a2_54330, Value(2.0)), Value((b_54334 + 8.0))}), listed({add(a2_54330, Value(2.0)), Value((b_54334 + 16.0))}), listed({a2_54330, Value((b_54334 + 18.0))}), listed({add(a2_54330, Value(3.0)), Value((b_54334 + 27.0))}), listed({add(a2_54330, Value(5.2)), Value((b_54334 + 30.0))}), listed({add(a2_54330, Value((w_54333 / 2.0))), h4_54331}), listed({add(a2_54330, Value(7.8)), Value((b_54334 + 30.0))}), listed({add(a2_54330, Value(10.0)), Value((b_54334 + 27.0))}), listed({add(a2_54330, Value(13.0)), Value((b_54334 + 18.0))}), listed({add(a2_54330, Value(11.0)), Value((b_54334 + 16.0))}), listed({add(a2_54330, Value(11.0)), Value((b_54334 + 8.0))}), listed({add(a2_54330, Value(14.0)), Value(b_54334)})}), G.COPPER2_714}; invoke(t111504, NM(275), SITE(73936), t111505, uint32_t(2)); }); });
}
} else {
if (equal(k_54332, Value(3.0))) {
{
(void)({ const Value t111506 = P15_54324; ({ const Value t111507[] = {listed({listed({Value((num(a2_54330) - 1.0)), Value(b_54334)}), listed({Value((num(a2_54330) - 1.4)), Value((b_54334 + 5.0))}), listed({add(a2_54330, Value(2.0)), Value((b_54334 + 12.0))}), listed({add(a2_54330, Value(3.6)), Value((b_54334 + 13.0))}), listed({add(a2_54330, Value(3.6)), Value((b_54334 + 20.0))}), listed({add(a2_54330, Value(2.6)), Value((b_54334 + 24.0))}), listed({add(a2_54330, Value((w_54333 / 2.0))), h4_54331}), listed({add(a2_54330, Value(10.4)), Value((b_54334 + 24.0))}), listed({add(a2_54330, Value(9.4)), Value((b_54334 + 20.0))}), listed({add(a2_54330, Value(9.4)), Value((b_54334 + 13.0))}), listed({add(a2_54330, Value(11.0)), Value((b_54334 + 12.0))}), listed({add(a2_54330, Value(14.4)), Value((b_54334 + 5.0))}), listed({add(a2_54330, Value(14.0)), Value(b_54334)})}), G.COPPER2_714}; invoke(t111506, NM(275), SITE(73937), t111507, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111508 = P15_54324; ({ const Value t111509[] = {listed({listed({Value((num(a2_54330) - 0.8)), Value(b_54334)}), listed({add(a2_54330, Value((w_54333 / 2.0))), h4_54331}), listed({add(add(a2_54330, Value(w_54333)), Value(0.8)), Value(b_54334)})}), (truthy(k_54332) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_714)}; invoke(t111508, NM(275), SITE(73938), t111509, uint32_t(2)); }); });
}
}
(void)({ const Value t111510 = P15_54324; ({ const Value t111511[] = {add(a2_54330, Value((w_54333 / 2.0))), Value((b_54334 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t111510, NM(262), SITE(73939), t111511, uint32_t(5)); }); });
return undefined;
}
// avenue 17943
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value K_55030 = c[0]; Value l_55031 = c[1]; Value T5_55032 = c[2]; 
const Value t113575 = K_55030; needObject(t113575); Value c2_55033 = get(t113575, NM(160), SITE(75147)); Value css12_55034 = get(t113575, NM(263), SITE(75148)); Value mixc17_55035 = get(t113575, NM(264), SITE(75149)); Value L3_55036 = get(t113575, NM(192), SITE(75150)); const Value t113576 = T5_55032; needObject(t113576); Value m3_55037 = get(t113576, NM(265), SITE(75151)); bool naked_55038 = less(get(K_55030, NM(305), SITE(75152)), Value(0.5), 1);
for (Walk t113577(l_55031); t113577.next();) { Value p_55039 = t113577.now();
{
double h4_55040 = ((13.0 + (4.0 * num(get(p_55039, NM(203), SITE(75153))))) * num(m3_55037)); Value sh3_55041 = ({ Value t113579 = get(get(K_55030, NM(304), SITE(75154)), NM(15), SITE(75155)); element(t113579, double(i32(({ double t113578 = (num(get(p_55039, NM(141), SITE(75156))) * 5.0); (t113578 + double(i32((num(get(p_55039, NM(203), SITE(75157))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_55038) {
{
(void)({ const Value t113586 = ({ const Value t113580[] = {({ const Value t113581[] = {({ const Value t113582 = K_55030; ({ const Value t113583[] = {get(T5_55032, NM(139), SITE(75158)), ({ const Value t113584 = L3_55036; ({ const Value t113585[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t113584, NM(297), SITE(75159), t113585, uint32_t(1)); }); })}; invoke(t113582, NM(313), SITE(75160), t113583, uint32_t(2)); }); }), get(L3_55036, NM(79), SITE(75161)), Value((0.4 * (1.0 - num(get(L3_55036, NM(293), SITE(75162))))))}; call(mixc17_55035, undefined, t113581, uint32_t(3)); })}; call(css12_55034, undefined, t113580, uint32_t(1)); }); set(c2_55033, NM(179), t113586, SITE(75163)); t113586; });
(void)({ const Value t113587 = TX(91); set(c2_55033, NM(178), t113587, SITE(75164)); t113587; });
for (Walk t113588(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t113588.next();) { const Value t113589 = listOf(t113588.now()); Value lo_55044 = element(t113589, 0.0); Value hi_55045 = element(t113589, 1.0); Value thick_55046 = element(t113589, 2.0);
{
(void)({ const Value t113590 = c2_55033; invoke(t113590, NM(180), SITE(75165), nullptr, uint32_t(0)); });
for (Walk t113591(({ Value t113593 = get(get(K_55030, NM(304), SITE(75166)), NM(305), SITE(75167)); element(t113593, Jmod((Jmod(num(get(p_55039, NM(141), SITE(75168))), 6.0) + 6.0), 6.0)); })); t113591.next();) { const Value t113592 = listOf(t113591.now()); Value a2_55047 = element(t113592, 0.0); Value b_55048 = element(t113592, 1.0); Value e_55049 = element(t113592, 2.0); Value g_55050 = element(t113592, 3.0); Value deep4_55051 = element(t113592, 4.0);
if ((less(deep4_55051, lo_55044, 3) && less(deep4_55051, hi_55045, 2))) {
{
(void)({ const Value t113594 = c2_55033; ({ const Value t113595[] = {({ Value t113596 = get(p_55039, NM(7), SITE(75169)); add(t113596, Value((num(a2_55047) * h4_55040))); }), Value(({ Value t113597 = get(p_55039, NM(8), SITE(75170)); (num(t113597) - (num(b_55048) * h4_55040)); }))}; invoke(t113594, NM(187), SITE(75171), t113595, uint32_t(2)); }); });
(void)({ const Value t113598 = c2_55033; ({ const Value t113599[] = {({ Value t113600 = get(p_55039, NM(7), SITE(75172)); add(t113600, Value((num(e_55049) * h4_55040))); }), Value(({ Value t113601 = get(p_55039, NM(8), SITE(75173)); (num(t113601) - (num(g_55050) * h4_55040)); }))}; invoke(t113598, NM(186), SITE(75174), t113599, uint32_t(2)); }); });
}
}
}
(void)({ const double t113602 = Jmax(1.0, (num(thick_55046) * num(m3_55037))); set(c2_55033, NM(183), Value(t113602), SITE(75175)); t113602; });
(void)({ const Value t113603 = c2_55033; invoke(t113603, NM(184), SITE(75176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113604 = TX(320); set(c2_55033, NM(178), t113604, SITE(75177)); t113604; });
}
} else {
{
(void)({ const Value t113605 = c2_55033; invoke(t113605, NM(180), SITE(75178), nullptr, uint32_t(0)); });
(void)({ const Value t113606 = K_55030; ({ const Value t113607[] = {c2_55033, sh3_55041, get(p_55039, NM(7), SITE(75179)), get(p_55039, NM(8), SITE(75180)), Value(h4_55040)}; invoke(t113606, NM(307), SITE(75181), t113607, uint32_t(5)); }); });
(void)({ const Value t113616 = ({ const Value t113608[] = {({ const Value t113609[] = {({ const Value t113610 = K_55030; ({ const Value t113611[] = {get(T5_55032, NM(139), SITE(75182)), ({ const Value t113612 = L3_55036; ({ const Value t113613[] = {({ const Value t113614[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t113615 = get(K_55030, NM(309), SITE(75183)); (num(t113615) * (0.5 + (0.5 * num(get(p_55039, NM(203), SITE(75184)))))); }))}; call(mixc17_55035, undefined, t113614, uint32_t(3)); })}; invoke(t113612, NM(297), SITE(75185), t113613, uint32_t(1)); }); })}; invoke(t113610, NM(313), SITE(75186), t113611, uint32_t(2)); }); }), get(L3_55036, NM(79), SITE(75187)), Value((0.45 * (1.0 - num(get(L3_55036, NM(293), SITE(75188))))))}; call(mixc17_55035, undefined, t113609, uint32_t(3)); })}; call(css12_55034, undefined, t113608, uint32_t(1)); }); set(c2_55033, NM(27), t113616, SITE(75189)); t113616; });
(void)({ const Value t113617 = c2_55033; invoke(t113617, NM(182), SITE(75190), nullptr, uint32_t(0)); });
(void)({ const Value t113618 = get(T5_55032, NM(269), SITE(75191)); set(c2_55033, NM(179), t113618, SITE(75192)); t113618; });
(void)({ const double t113619 = 0.7; set(c2_55033, NM(183), Value(t113619), SITE(75193)); t113619; });
(void)({ const Value t113620 = c2_55033; invoke(t113620, NM(35), SITE(75194), nullptr, uint32_t(0)); });
(void)({ const Value t113621 = c2_55033; const Value t113623 = get(t113621, NM(30), SITE(75195)); const double t113624 = (num(t113623) * 0.45); set(t113621, NM(30), Value(t113624), SITE(75196)); t113624; });
(void)({ const Value t113625 = c2_55033; invoke(t113625, NM(184), SITE(75197), nullptr, uint32_t(0)); });
(void)({ const Value t113626 = c2_55033; invoke(t113626, NM(40), SITE(75198), nullptr, uint32_t(0)); });
(void)({ const Value t113627 = c2_55033; invoke(t113627, NM(180), SITE(75199), nullptr, uint32_t(0)); });
(void)({ const Value t113628 = K_55030; ({ const Value t113629[] = {c2_55033, sh3_55041, Value((num(get(p_55039, NM(7), SITE(75200))) - (0.02 * h4_55040))), Value((num(get(p_55039, NM(8), SITE(75201))) - (0.26 * h4_55040))), Value((h4_55040 * 0.66))}; invoke(t113628, NM(307), SITE(75202), t113629, uint32_t(5)); }); });
(void)({ const Value t113631 = ({ const Value t113630[] = {G.WHITE2_459, Value((0.055 * num(get(L3_55036, NM(293), SITE(75203)))))}; call(css12_55034, undefined, t113630, uint32_t(2)); }); set(c2_55033, NM(27), t113631, SITE(75204)); t113631; });
(void)({ const Value t113632 = c2_55033; invoke(t113632, NM(182), SITE(75205), nullptr, uint32_t(0)); });
}
}
double w_55042 = (0.34 * num(m3_55037));
(void)({ const Value t113635 = ({ const Value t113633 = T5_55032; ({ const Value t113634[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t113633, NM(182), SITE(75206), t113634, uint32_t(1)); }); }); set(c2_55033, NM(27), t113635, SITE(75207)); t113635; });

(void)f8088(0.0, 4.2, w_55042, c2_55033, p_55039, m3_55037);
(void)({ const Value t113638 = ({ const Value t113636 = T5_55032; ({ const Value t113637[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t113636, NM(182), SITE(75208), t113637, uint32_t(1)); }); }); set(c2_55033, NM(27), t113638, SITE(75209)); t113638; });
(void)f8088(0.4, 1.9, w_55042, c2_55033, p_55039, m3_55037);
}
}
return undefined;
}
// shed 18063
Value w8097(const Call& c) { (void)c;     Value P15_55108 = c[0]; Value r_55109 = c[1]; Value s2_55110 = c[2]; 
double w_55111 = (60.0 + (50.0 * num(({ const Value t113759[] = {Value(2.0)}; call(r_55109, undefined, t113759, uint32_t(1)); })))); Value q2_55112 = ({ Value t113761 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t113761, double(i32((num(({ const Value t113760[] = {Value(3.0)}; call(r_55109, undefined, t113760, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t113762 = P15_55108; ({ const Value t113763[] = {Value(((-w_55111) / 2.0)), Value((-1.0)), Value(w_55111), Value(10.0), Value(2.4), q2_55112, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t113762, NM(96), SITE(75258), t113763, uint32_t(8)); }); });
(void)({ const Value t113764 = P15_55108; ({ const Value t113765[] = {Value((((-w_55111) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_55111 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_55110, made(SHAPE(1336), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t113764, NM(284), SITE(75259), t113765, uint32_t(10)); }); });
if (less(({ const Value t113766[] = {Value(4.0)}; call(r_55109, undefined, t113766, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t113767 = P15_55108; ({ const Value t113768[] = {Value(((w_55111 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t113767, NM(285), SITE(75260), t113768, uint32_t(6)); }); });
}
return undefined;
}
// snackstand 19548
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value K_55645 = c[0]; Value q2_55646 = c[1]; Value T5_55647 = c[2]; 
Value P15_55648 = f139(K_55645, T5_55647, undefined);
(void)({ const Value t114896 = T5_55647; ({ const Value t114897[] = {get(T5_55647, NM(7), SITE(75998)), get(T5_55647, NM(8), SITE(75999)), Value(2.6)}; invoke(t114896, NM(341), SITE(76000), t114897, uint32_t(3)); }); });
(void)({ const Value t114898 = P15_55648; ({ const Value t114899[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t114902 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t114902, double(i32((num(({ const Value t114900 = T5_55647; ({ const Value t114901[] = {Value(1.0)}; invoke(t114900, NM(158), SITE(76001), t114901, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t114898, NM(113), SITE(76002), t114899, uint32_t(5)); }); });
(void)({ const Value t114903 = P15_55648; ({ const Value t114904[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t114905 = K_55645; ({ const Value t114906[] = {({ const Value t114907 = K_55645; ({ const Value t114908[] = {({ const Value t114909 = get(K_55645, NM(192), SITE(76003)); ({ const Value t114910[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t114909, NM(297), SITE(76004), t114910, uint32_t(1)); }); }), G.WARM4_460, Value((0.85 * num(({ const Value t114911 = get(K_55645, NM(192), SITE(76005)); ({ const Value t114912[] = {({ const Value t114913 = T5_55647; ({ const Value t114914[] = {Value(2.0)}; invoke(t114913, NM(158), SITE(76006), t114914, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114911, NM(132), SITE(76007), t114912, uint32_t(4)); }); }))))}; invoke(t114907, NM(264), SITE(76008), t114908, uint32_t(3)); }); })}; invoke(t114905, NM(263), SITE(76009), t114906, uint32_t(1)); }); })}; invoke(t114903, NM(113), SITE(76010), t114904, uint32_t(5)); }); });
(void)({ const Value t114915[] = {P15_55648, K_55645, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_55646, NM(141), SITE(76011))}; call(G.inside3_789, undefined, t114915, uint32_t(7)); });
(void)({ const Value t114916 = P15_55648; ({ const Value t114917[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114916, NM(113), SITE(76012), t114917, uint32_t(5)); }); });
(void)({ const Value t114918 = P15_55648; ({ const Value t114919[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t114918, NM(113), SITE(76013), t114919, uint32_t(5)); }); });
(void)({ const Value t114920 = P15_55648; ({ const Value t114921[] = {TX(6734), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t114920, NM(39), SITE(76014), t114921, uint32_t(5)); }); });
(void)({ const Value t114922 = P15_55648; ({ const Value t114923[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_55648, NM(269), SITE(76015)), Value(1.4)}; invoke(t114922, NM(276), SITE(76016), t114923, uint32_t(3)); }); });
(void)({ const Value t114924 = P15_55648; ({ const Value t114925[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t114924, NM(290), SITE(76017), t114925, uint32_t(7)); }); });
for (Walk t114926(listed({Value(3.4), Value(5.0)})); t114926.next();) { Value a2_55649 = t114926.now();
{
(void)({ const Value t114927 = P15_55648; ({ const Value t114928[] = {listed({listed({listed({a2_55649, Value(0.0)}), listed({a2_55649, Value(1.05)})})}), get(P15_55648, NM(269), SITE(76018)), Value(1.1)}; invoke(t114927, NM(276), SITE(76019), t114928, uint32_t(3)); }); });
(void)({ const Value t114929 = P15_55648; ({ const Value t114930[] = {a2_55649, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t114929, NM(278), SITE(76020), t114930, uint32_t(5)); }); });
}
}
if ((less(get(get(K_55645, NM(192), SITE(76021)), NM(378), SITE(76022)), Value((-12.0)), 1) && less(get(get(K_55645, NM(151), SITE(76023)), NM(134), SITE(76024)), Value(0.4), 0))) {
{ double e_55650 = 0.0;
for (; (e_55650 < 5.0); (e_55650 = (e_55650 + 1.0))) {
(void)({ const Value t114932[] = {K_55645, q2_55646, ({ Value t114933 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t114933, e_55650); }), made(SHAPE(235), {Value((((e_55650 == 0.0) || (e_55650 > 2.0)) ? 1.0 : (-1.0))), ((e_55650 < 3.0) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_55650)}; call(G.one2_783, undefined, t114932, uint32_t(5)); });
} }
}
return undefined;
}
// species 20007
Value w8259(const Call& c) { (void)c;     Value r_55898 = c[0]; 
return (less(r_55898, Value(0.62), 0) ? listed({TX(91), Value(9.0), Value(16.0)}) : (less(r_55898, Value(0.78), 0) ? listed({TX(1857), Value(16.0), Value(25.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// function 20322
Value w8274(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_55921 = c[0]; 
return Value(less(f8271(a2_55913, b_55914, c2_55915, n3_55916), p_55921, 0));
}
// altaz 21024
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value ha_55924 = c[0]; Value dec_55925 = c[1]; Value lat2_55926 = c[2]; 
double s2_55927 = ((std::sin(num(lat2_55926)) * std::sin(num(dec_55925))) + ((std::cos(num(lat2_55926)) * std::cos(num(dec_55925))) * std::cos(num(ha_55924)))); double el2_55928 = std::asin(num(({ const Value t115660[] = {Value(s2_55927), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t115660, uint32_t(3)); })));
return made(SHAPE(1368), {Value(el2_55928), Value(std::atan2(((-std::cos(num(dec_55925))) * std::sin(num(ha_55924))), ((std::sin(num(dec_55925)) * std::cos(num(lat2_55926))) - ((std::cos(num(dec_55925)) * std::sin(num(lat2_55926))) * std::cos(num(ha_55924))))))});
}
// tipOf 21128
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56011 = c[0]; Value j_56012 = c[1]; 
return Value(({ double t115773 = (num(j_56012) / G.G3_837); (t115773 / (1.0 + ({ double t115772 = ({ double t115771 = (num(a2_56011) * num(a2_56011)); (t115771 / G.G3_837); }); (t115772 / G.G3_837); }))); }));
}
// cloudy 22890
Value w8357(const Call& c) { (void)c;     Value x_56222 = c[0]; Value w_56223 = c[1]; Value h4_56224 = c[2]; Value r_56225 = c[3]; Value cols3_56226 = c[4]; Value n3_56227 = c[5]; Value s2_56228 = c[6]; 
{ double i_56229 = 0.0;
for (; less(Value(i_56229), n3_56227, 0); (i_56229 = (i_56229 + 1.0))) {
{
double X_56230 = (num(call(r_56225, undefined, nullptr, uint32_t(0))) * num(w_56223)); double Y_56231 = (num(call(r_56225, undefined, nullptr, uint32_t(0))) * num(h4_56224)); double R5_56232 = (num(add(s2_56228, Value((num(call(r_56225, undefined, nullptr, uint32_t(0))) * num(s2_56228))))) * num(h4_56224)); Value g_56233 = ({ const Value t116122 = x_56222; ({ const Value t116123[] = {Value(X_56230), Value(Y_56231), Value(0.0), Value(X_56230), Value(Y_56231), Value(R5_56232)}; invoke(t116122, NM(44), SITE(76641), t116123, uint32_t(6)); }); }); Value c2_56234 = element(cols3_56226, ({ double t116124 = i_56229; Jmod(t116124, num(lengthOf(cols3_56226, SITE(76642)))); }));
(void)({ const Value t116125 = g_56233; ({ const Value t116126[] = {Value(0.0), add(c2_56234, TX(6785))}; invoke(t116125, NM(45), SITE(76643), t116126, uint32_t(2)); }); });
(void)({ const Value t116127 = g_56233; ({ const Value t116128[] = {Value(1.0), add(c2_56234, TX(2508))}; invoke(t116127, NM(45), SITE(76644), t116128, uint32_t(2)); }); });
(void)({ const Value t116129 = g_56233; set(x_56222, NM(27), t116129, SITE(76645)); t116129; });
(void)({ const Value t116130 = x_56222; ({ const Value t116131[] = {Value((X_56230 - R5_56232)), Value((Y_56231 - R5_56232)), Value((2.0 * R5_56232)), Value((2.0 * R5_56232))}; invoke(t116130, NM(46), SITE(76646), t116131, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 22921
Value w8359(const Call& c) { (void)c;     Value x_56247 = c[0]; Value w_56248 = c[1]; Value h4_56249 = c[2]; Value r_56250 = c[3]; 
double W9_56251 = 160.0; double H6_56252 = Jround(((160.0 * num(h4_56249)) / num(w_56248))); Value o_56253 = ({ const Value t116158 = x_56247; ({ const Value t116159[] = {Value(W9_56251), Value(H6_56252)}; invoke(t116158, NM(791), SITE(76660), t116159, uint32_t(2)); }); }); Value q2_56254 = ({ const Value t116160 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t116161[] = {Value(function(w8360, "", 0, {r_56250}, 2))}; invoke(t116160, NM(16), SITE(76661), t116161, uint32_t(1)); }); });
{ double j_56256 = 0.0;
for (; (j_56256 < H6_56252); (j_56256 = (j_56256 + 1.0))) {
{ double i_56257 = 0.0;
for (; (i_56257 < W9_56251); (i_56257 = (i_56257 + 1.0))) {
{
double u_56258 = (i_56257 / 26.0); double v_56259 = (j_56256 / 26.0);
for (Walk t116164(q2_56254); t116164.next();) { const Value t116165 = listOf(t116164.now()); Value a2_56263 = element(t116165, 0.0); Value b_56264 = element(t116165, 1.0); Value c3_56265 = element(t116165, 2.0); Value d_56266 = element(t116165, 3.0);
{
double U2_56267 = ({ double t116166 = u_56258; (t116166 + (0.8 * std::sin(num(add(Value(((v_56259 * num(c3_56265)) * 1.4)), a2_56263))))); });
(void)(v_56259 = ({ double t116167 = v_56259; (t116167 + (0.8 * std::sin(num(add(Value(((u_56258 * num(d_56266)) * 1.4)), b_56264))))); }));
(void)(u_56258 = U2_56267);
}
}
double t_56260 = ({ double t116168 = (u_56258 * 0.55); (t116168 + (v_56259 * 0.4)); }); double k_56261 = (({ double t116169 = (j_56256 * W9_56251); (t116169 + i_56257); }) * 4.0); double dark5_56262 = (0.62 + (0.2 * std::sin(v_56259)));
(void)({ const double t116170 = ((255.0 * dark5_56262) * (0.36 + (0.34 * std::cos((6.283 * t_56260))))); put(get(o_56253, NM(587), SITE(76662)), Value(k_56261), Value(t116170)); t116170; });
(void)({ const double t116171 = ((255.0 * dark5_56262) * (0.36 + (0.34 * std::cos((6.283 * (t_56260 + 0.33)))))); put(get(o_56253, NM(587), SITE(76663)), Value((k_56261 + 1.0)), Value(t116171)); t116171; });
(void)({ const double t116172 = ((255.0 * dark5_56262) * (0.45 + (0.36 * std::cos((6.283 * (t_56260 + 0.62)))))); put(get(o_56253, NM(587), SITE(76664)), Value((k_56261 + 2.0)), Value(t116172)); t116172; });
(void)({ const double t116173 = 255.0; put(get(o_56253, NM(587), SITE(76665)), Value((k_56261 + 3.0)), Value(t116173)); t116173; });
}
} }
} }
Value c2_56255 = ({ const Value t116174 = global(NM(5), SITE(76666)); ({ const Value t116175[] = {TX(19)}; invoke(t116174, NM(41), SITE(76667), t116175, uint32_t(1)); }); });
(void)({ const double t116176 = W9_56251; set(c2_56255, NM(29), Value(t116176), SITE(76668)); t116176; });
(void)({ const double t116177 = H6_56252; set(c2_56255, NM(42), Value(t116177), SITE(76669)); t116177; });
(void)({ const Value t116180 = ({ const Value t116178 = c2_56255; ({ const Value t116179[] = {TX(20)}; invoke(t116178, NM(43), SITE(76670), t116179, uint32_t(1)); }); }); ({ const Value t116181[] = {o_56253, Value(0.0), Value(0.0)}; invoke(t116180, NM(593), SITE(76671), t116181, uint32_t(3)); }); });
(void)({ const Value t116182 = TX(435); set(x_56247, NM(689), t116182, SITE(76672)); t116182; });
(void)({ const Value t116183 = x_56247; ({ const Value t116184[] = {c2_56255, Value(0.0), Value(0.0), w_56248, h4_56249}; invoke(t116183, NM(47), SITE(76673), t116184, uint32_t(5)); }); });
return undefined;
}
// function 23000
Value w8370(const Call& c) { (void)c;   const Value g_56316 = c.fn->held_()[0];  const Value t116264 = listOf(c[0]); Value c2_56317 = element(t116264, 0.0); Value p_56318 = element(t116264, 1.0); 
return ({ const Value t116265 = g_56316; ({ const Value t116266[] = {p_56318, c2_56317}; invoke(t116265, NM(45), SITE(76713), t116266, uint32_t(2)); }); });
}
// function 26364
Value w8456(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_56579 = c.fn->held_()[0];  Value q2_56583 = c[0]; 
return Value(less(({ const Value t116874[] = {element(q2_56583, 0.0), c2_56579}; call(G.apart2_988, undefined, t116874, uint32_t(2)); }), Value(125.0), 1));
}
// figureAt 29294
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value w_56854 = c[0]; Value s2_56855 = c[1]; 
return (equal(({ const Value t117489[] = {w_56854, s2_56855}; call(G.kitAt_1084, undefined, t117489, uint32_t(2)); }), TX(644)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 29677
Value w8594(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_57061 = c.fn->held_()[0]; const Value t_57062 = c.fn->held_()[1];  Value q2_57076 = c[0]; 
if (less(get(q2_57076, NM(146), SITE(78204)), Value(0.0), 1)) {
{
({ const Value t118140 = q2_57076; const Value t118142 = get(t118140, NM(146), SITE(78205)); const double t118143 = (num(t118142) - 1.0); set(t118140, NM(146), Value(t118143), SITE(78206)); t118143; });
(void)({ const Value t118144 = out10_57061; ({ const Value t118145[] = {made(SHAPE(1401), {get(q2_57076, NM(50), SITE(78207)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t118144, NM(2), SITE(78208), t118145, uint32_t(1)); }); });
}
}
if ((((num(t_57062) - num(get(q2_57076, NM(153), SITE(78209)))) < 0.7) && less(t_57062, get(q2_57076, NM(153), SITE(78210)), 3))) {
return Value(true);
}
(void)({ const Value t118146 = get(self, NM(499), SITE(78211)); ({ const Value t118147[] = {get(q2_57076, NM(50), SITE(78212))}; invoke(t118146, NM(2), SITE(78213), t118147, uint32_t(1)); }); });
return Value(false);
}
// solve 29934
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57207 = c[0]; Value dt_57208 = c[1]; Value st4_57209 = c[2]; Value s2_57210 = c[3]; Value v_57211 = c[4]; 
Value T5_57212 = get(self, NM(562), SITE(78596)); Value l_57213 = get(T5_57212, NM(204), SITE(78597)); bool me_57214 = equal(M7_57207, T5_57212); Value dir_57215 = get(M7_57207, NM(145), SITE(78598)); Value sm_57216 = get(M7_57207, NM(78), SITE(78599)); double vm_57217 = Jmax(0.0, num(get(M7_57207, NM(188), SITE(78600)))); Value all6_57218 = (me_57214 ? l_57213 : ({ Arr* t118467 = array(2); spread(t118467, l_57213); t118467->push(T5_57212); Value{t118467}; }));
Value E2_57219 = null; double tm_57220 = 99.0;
Value foes_57221 = Value(array());
for (Walk t118468(all6_57218); t118468.next();) { Value o_57231 = t118468.now();
{
if (truthy(({ const Value t118472 = ({ const bool t118469 = (equal(o_57231, M7_57207) || equal(get(o_57231, NM(145), SITE(78601)), dir_57215)); t118469 ? Value(t118469) : get(o_57231, NM(553), SITE(78602)); }); truthy(t118472) ? t118472 : ({ const bool t118471 = equal(o_57231, T5_57212); !t118471 ? Value(t118471) : ({ const Value t118470 = get(st4_57209, NM(706), SITE(78603)); truthy(t118470) ? t118470 : Value((less(get(T5_57212, NM(581), SITE(78604)), Value((-0.9)), 0) && less(v_57211, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t118473 = self; ({ const Value t118474[] = {o_57231}; invoke(t118473, NM(549), SITE(78605), t118474, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_57231, NM(188), SITE(78606)), Value(1.0), 1))) {
continue;
}
double d_57232 = ({ double t118476 = ((num(get(o_57231, NM(78), SITE(78607))) - num(sm_57216)) * num(dir_57215)); (t118476 - (num(({ Value t118475 = get(o_57231, NM(59), SITE(78608)); add(t118475, get(M7_57207, NM(59), SITE(78609))); })) / 2.0)); });
if ((d_57232 < ((-num(({ Value t118477 = get(o_57231, NM(59), SITE(78610)); add(t118477, get(M7_57207, NM(59), SITE(78611))); }))) - 1.0))) {
continue;
}
double t_57233 = (d_57232 / Jmax(2.0, (vm_57217 + Jmax(0.0, num(get(o_57231, NM(188), SITE(78612)))))));
(void)({ const Value t118478 = foes_57221; ({ const Value t118479[] = {listed({o_57231, Value(t_57233)})}; invoke(t118478, NM(2), SITE(78613), t118479, uint32_t(1)); }); });
if ((t_57233 < tm_57220)) {
{
(void)(tm_57220 = t_57233);
(void)(E2_57219 = o_57231);
}
}
}
}
if ((!truthy(E2_57219) || (tm_57220 > 3.6))) {
return undefined;
}

Value by3_57223 = null; Value soon2_57224 = null; Value ahead3_57225 = null;
double ma_57226 = Jmax(0.0, tm_57220);
for (Walk t118480(all6_57218); t118480.next();) { Value o_57235 = t118480.now();
{
if (truthy(({ const Value t118485 = ({ const Value t118482 = ({ const bool t118481 = (equal(o_57235, M7_57207) || !equal(get(o_57235, NM(145), SITE(78614)), dir_57215)); t118481 ? Value(t118481) : get(o_57235, NM(553), SITE(78615)); }); truthy(t118482) ? t118482 : Value(((equal(o_57235, T5_57212) && less(get(T5_57212, NM(581), SITE(78616)), Value((-0.9)), 0)) && less(v_57211, Value(2.0), 0))); }); truthy(t118485) ? t118485 : Value(less(({ const Value t118483 = self; ({ const Value t118484[] = {o_57235}; invoke(t118483, NM(549), SITE(78617), t118484, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_57236 = ((num(get(o_57235, NM(78), SITE(78618))) - num(sm_57216)) * num(dir_57215)); double rel_57237 = (Jmax(0.0, num(get(o_57235, NM(188), SITE(78619)))) - vm_57217);
if ((std::fabs(d_57236) < (f8619(o_57235, M7_57207) + 1.2))) {
(void)(by3_57223 = o_57235);
} else {
if (((d_57236 > 0.0) && (!truthy(ahead3_57225) || (d_57236 < ((num(get(ahead3_57225, NM(78), SITE(78620))) - num(sm_57216)) * num(dir_57215)))))) {
(void)(ahead3_57225 = o_57235);
}
}
if (((std::fabs((d_57236 + (rel_57237 * ma_57226))) < (f8619(o_57235, M7_57207) + 2.4)) || ((d_57236 > 0.0) && ((d_57236 + (rel_57237 * ma_57226)) < f8619(o_57235, M7_57207))))) {
(void)(soon2_57224 = o_57235);
}
}
}
if (!equal(E2_57219, T5_57212)) {
{
Value f3_57238 = (me_57214 ? ({ const Value t118486 = T5_57212; ({ const Value t118487[] = {E2_57219, Value(tm_57220)}; invoke(t118486, NM(2815), SITE(78621), t118487, uint32_t(2)); }); }) : Value((tm_57220 < 2.4)));
(void)({ Value t118491 = E2_57219; ({ const double t118490 = ({ Value t118489 = ({ const Value t118488 = get(E2_57219, NM(225), SITE(78622)); truthy(t118488) ? t118488 : Value(0.0); }); Jmax(num(t118489), (truthy(f3_57238) ? 0.12 : 0.0)); }); set(t118491, NM(225), Value(t118490), SITE(78623)); t118490; }); });
if (truthy(({ const bool t118492 = me_57214; !t118492 ? Value(t118492) : f3_57238; }))) {
(void)({ const bool t118493 = true; set(E2_57219, NM(1444), Value(t118493), SITE(78624)); t118493; });
}
}
}
bool clear2_57227 = (!truthy(by3_57223) && !truthy(soon2_57224)); Value B13_57228 = ({ const Value t118494 = by3_57223; truthy(t118494) ? t118494 : soon2_57224; }); double tail3_57229 = (truthy(B13_57228) ? ({ double t118496 = ({ double t118495 = (f8619(B13_57228, M7_57207) + 1.6); (t118495 + ((num(get(B13_57228, NM(78), SITE(78625))) - num(sm_57216)) * num(dir_57215))); }); (t118496 / Jmax(0.5, (vm_57217 - Jmax(0.0, num(get(B13_57228, NM(188), SITE(78626))))))); }) : 0.0);
if (clear2_57227) {
{
if (((tm_57220 < 3.4) || (me_57214 && less(get(T5_57212, NM(564), SITE(78627)), Value(0.3), 0)))) {
{
if (({ double t118499 = tm_57220; (t118499 < (me_57214 ? 2.6 : Jmax(2.6, num(add(({ const Value t118497 = self; ({ const Value t118498[] = {M7_57207, Value(0.0)}; invoke(t118497, NM(2593), SITE(78628), t118498, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t118500 = self; ({ const Value t118501[] = {M7_57207, Value(tm_57220)}; invoke(t118500, NM(653), SITE(78629), t118501, uint32_t(2)); }); });
}
}
}
if ((tm_57220 < (me_57214 ? 1.3 : 1.9))) {
(void)({ const Value t118502 = self; ({ const Value t118503[] = {E2_57219, Value(tm_57220)}; invoke(t118502, NM(370), SITE(78630), t118503, uint32_t(2)); }); });
}
(void)({ const Value t118504 = self; ({ const Value t118505[] = {M7_57207, E2_57219, Value(tm_57220), st4_57209}; invoke(t118504, NM(939), SITE(78631), t118505, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t118506 = self; ({ const Value t118507[] = {M7_57207, E2_57219, Value(tm_57220), st4_57209}; invoke(t118506, NM(939), SITE(78632), t118507, uint32_t(4)); }); });
if (truthy(({ const Value t118508 = B13_57228; !truthy(t118508) ? t118508 : Value(((tail3_57229 + 0.55) < tm_57220)); }))) {
return undefined;
}
if (truthy(({ const Value t118514 = ({ const Value t118510 = ({ const Value t118509 = B13_57228; !truthy(t118509) ? t118509 : Value(!equal(B13_57228, T5_57212)); }); !truthy(t118510) ? t118510 : Value(equal(get(B13_57228, NM(145), SITE(78633)), dir_57215)); }); !truthy(t118514) ? t118514 : Value(({ double t118513 = tm_57220; less(Value(t118513), add(({ const Value t118511 = self; ({ const Value t118512[] = {B13_57228, Value(G.OUT_1116)}; invoke(t118511, NM(2593), SITE(78634), t118512, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t118515 = self; ({ const Value t118516[] = {B13_57228, Value(G.OUT_1116), Value(0.3), Value(true)}; invoke(t118515, NM(2072), SITE(78635), t118516, uint32_t(4)); }); });
}
if ((tm_57220 > 1.75)) {
return undefined;
}
Value q2_57230 = get(self, NM(1760), SITE(78636));
if (((!truthy(q2_57230) || !equal(get(q2_57230, NM(1338), SITE(78637)), M7_57207)) || ({ Value t118517 = get(q2_57230, NM(453), SITE(78638)); !equal(t118517, E2_57219); }))) {
{
if (((me_57214 || equal(E2_57219, T5_57212)) || equal(B13_57228, T5_57212))) {
({ const Value t118518 = get(self, NM(1888), SITE(78639)); const Value t118520 = get(t118518, NM(1760), SITE(78640)); const double t118521 = (num(t118520) + 1.0); set(t118518, NM(1760), Value(t118521), SITE(78641)); t118521; });
}
(void)(q2_57230 = ({ const Value t118524 = made(SHAPE(1407), {M7_57207, E2_57219, B13_57228, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t118522 = self; invoke(t118522, NM(1305), SITE(78642), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t118523 = self; invoke(t118523, NM(1305), SITE(78643), nullptr, uint32_t(0)); })))))}); set(self, NM(1760), t118524, SITE(78644)); t118524; }));
}
} else {
(void)({ Value t118526 = q2_57230; ({ const double t118525 = Jmax(num(get(q2_57230, NM(153), SITE(78645))), 0.6); set(t118526, NM(153), Value(t118525), SITE(78646)); t118525; }); });
}
(void)({ const Value t118527 = self; ({ const Value t118528[] = {M7_57207, Value(G.LEFT_1115), Value(0.3), Value(true)}; invoke(t118527, NM(2072), SITE(78647), t118528, uint32_t(4)); }); });
(void)({ const Value t118529 = self; ({ const Value t118530[] = {B13_57228, Value(G.OUT_1116), get(q2_57230, NM(127), SITE(78648)), Value(true)}; invoke(t118529, NM(2072), SITE(78649), t118530, uint32_t(4)); }); });
for (Walk t118531(foes_57221); t118531.next();) { const Value t118532 = listOf(t118531.now()); Value o_57239 = element(t118532, 0.0); Value t_57240 = element(t118532, 1.0);
if (less(t_57240, Value(Jmax(1.75, num((equal(o_57239, T5_57212) ? Value(0.0) : add(({ const Value t118533 = self; ({ const Value t118534[] = {o_57239, Value(G.OUT_1116)}; invoke(t118533, NM(2593), SITE(78650), t118534, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t118535 = self; ({ const Value t118536[] = {o_57239, Value(G.OUT_1116), get(q2_57230, NM(247), SITE(78651)), Value(true)}; invoke(t118535, NM(2072), SITE(78652), t118536, uint32_t(4)); }); });
}
}
if ((!equal(B13_57228, T5_57212) && less(get(B13_57228, NM(188), SITE(78653)), Value((vm_57217 - 4.0)), 1))) {
(void)({ const double t118538 = Jmax(num(({ const Value t118537 = get(B13_57228, NM(2000), SITE(78654)); truthy(t118537) ? t118537 : Value(0.0); })), 0.2); set(B13_57228, NM(2000), Value(t118538), SITE(78655)); t118538; });
}
if (!equal(E2_57219, T5_57212)) {
(void)({ Value t118541 = E2_57219; ({ const double t118540 = Jmax(num(({ const Value t118539 = get(E2_57219, NM(2000), SITE(78656)); truthy(t118539) ? t118539 : Value(0.0); })), 0.4); set(t118541, NM(2000), Value(t118540), SITE(78657)); t118540; }); });
}
return undefined;
}
// near13 29951
double f8619(Value o_57234, Value M7_57207) { 
return (num(({ Value t118542 = get(o_57234, NM(59), SITE(78658)); add(t118542, get(M7_57207, NM(59), SITE(78659))); })) / 2.0);
}
// fresh 30118
Value w8632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t118663 = 0.0; set(get(self, NM(204), SITE(78812)), NM(55), Value(t118663), SITE(78813)); t118663; });
(void)({ Value t118666 = get(self, NM(2820), SITE(78815)); ({ const double t118665 = ({ const double t118664 = 0.0; put(get(self, NM(2820), SITE(78814)), Value(1.0), Value(t118664)); t118664; }); put(t118666, Value(0.0), Value(t118665)); t118665; }); });
return undefined;
}
// slimmer 31520
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value o_58017 = c[0]; 
return Value(less(({ const Value t120573[] = {o_58017}; call(G.halfOf_1136, undefined, t120573, uint32_t(1)); }), Value(0.5), 0));
}
// P4 32677
Value w8823(const Call& c) { (void)c;     Value t_58515 = c[0]; 
return ({ const Value t122497[] = {t_58515}; construct(global(NM(397), SITE(83044)), t122497, uint32_t(1)); });
}
// heavy 33198
Value w8904(const Call& c) { (void)c;      
return made(SHAPE(934), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// spray 33204
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value t_58662 = c[0]; 
return made(SHAPE(646), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t122729[] = {Value((num(t_58662) * 2.0))}; call(G.sin2_1192, undefined, t122729, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// torque 33276
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value t_58716 = c[0]; 
double u_58717 = (0.5 - (0.5 * num(({ const Value t122812[] = {Value((num(t_58716) * 3.0))}; call(G.cos2_1193, undefined, t122812, uint32_t(1)); }))));
return made(SHAPE(1451), {Value(0.5), Value((0.2 + (0.1 * u_58717))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_58717)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// bend 34345
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_58777 = c[0]; Value ay2_58778 = c[1]; Value bx3_58779 = c[2]; Value by3_58780 = c[3]; Value la_58781 = c[4]; Value lb_58782 = c[5]; Value sg_58783 = c[6]; 
double dx_58784 = (num(bx3_58779) - num(ax2_58777)); double dy_58785 = (num(by3_58780) - num(ay2_58778)); Value d_58786 = ({ const Value t122938 = ({ const Value t122937[] = {Value(dx_58784), Value(dy_58785)}; call(G.hypot3_1221, undefined, t122937, uint32_t(2)); }); truthy(t122938) ? t122938 : Value(0.000001); });
double m3_58787 = (num(add(la_58781, lb_58782)) * 0.9995);
if (less(d_58786, Value(m3_58787), 1)) {
(void)(d_58786 = Value(m3_58787));
}
Value a2_58788 = ({ const Value t122939[] = {Value(({ double t122943 = ({ double t122942 = ({ double t122940 = (num(la_58781) * num(la_58781)); (t122940 - (num(lb_58782) * num(lb_58782))); }); (t122942 + ({ Value t122941 = d_58786; (num(t122941) * num(d_58786)); })); }); (t122943 / (2.0 * num(d_58786))); })), Value((-num(la_58781))), la_58781}; call(G.clamp4_256, undefined, t122939, uint32_t(3)); }); Value h4_58789 = ({ const Value t122944[] = {({ const Value t122945[] = {Value(0.0), Value(({ double t122946 = (num(la_58781) * num(la_58781)); (t122946 - (num(a2_58788) * num(a2_58788))); }))}; call(G.max3_1217, undefined, t122945, uint32_t(2)); })}; call(G.sqrt3_1219, undefined, t122944, uint32_t(1)); }); Value l_58790 = ({ const Value t122948 = ({ const Value t122947[] = {Value(dx_58784), Value(dy_58785)}; call(G.hypot3_1221, undefined, t122947, uint32_t(2)); }); truthy(t122948) ? t122948 : Value(0.000001); });
(void)(dx_58784 = (dx_58784 / num(l_58790)));
(void)(dy_58785 = (dy_58785 / num(l_58790)));
return listed({Value(({ Value t122949 = add(ax2_58777, Value((dx_58784 * num(a2_58788)))); (num(t122949) - ((dy_58785 * num(h4_58789)) * num(sg_58783))); })), ({ Value t122950 = add(ay2_58778, Value((dy_58785 * num(a2_58788)))); add(t122950, Value(((dx_58784 * num(h4_58789)) * num(sg_58783)))); })});
}
// reach_ 34371
Value w8974(const Call& c) { (void)c;     Value q2_58792 = c[0]; Value run9_58793 = c[1]; Value duty_58794 = c[2]; 
return Value(({ double t122963 = ({ Value t122962 = get(q2_58792, NM(424), SITE(83171)); (num(t122962) * (truthy(run9_58793) ? 1.4 : 1.25)); }); (t122963 * num(add(duty_58794, Value(0.36)))); }));
}
// rails 37423
Value w9048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59121 = c[0]; Value b_59122 = c[1]; Value side7_59123 = c[2]; 
Value out10_59124 = Value(array());
{ double i_59125 = std::floor((num(a2_59121) / G.STEP3_1321));
for (; less(Value(({ double t123479 = i_59125; (t123479 * G.STEP3_1321); })), b_59122, 0); (i_59125 = (i_59125 + 1.0))) {
if (truthy(({ const Value t123480 = self; ({ const Value t123481[] = {Value(i_59125), side7_59123}; invoke(t123480, NM(132), SITE(83475), t123481, uint32_t(2)); }); }))) {
{
Value l_59126 = ({ const Value t123482 = out10_59124; ({ const Value t123483[] = {Value((-1.0))}; invoke(t123482, NM(54), SITE(83476), t123483, uint32_t(1)); }); });
if (truthy(({ const Value t123486 = l_59126; !truthy(t123486) ? t123486 : Value(({ Value t123485 = element(l_59126, 1.0); equal(t123485, Value(({ double t123484 = i_59125; (t123484 * G.STEP3_1321); }))); })); }))) {
(void)({ const Value t123487 = l_59126; const Value t123488 = Value(1.0); const Value t123489 = element(t123487, t123488); const Value t123490 = add(t123489, Value(G.STEP3_1321)); put(t123487, t123488, t123490); t123490; });
} else {
(void)({ const Value t123491 = out10_59124; ({ const Value t123492[] = {listed({Value(({ double t123493 = i_59125; (t123493 * G.STEP3_1321); })), Value(({ double t123494 = (i_59125 + 1.0); (t123494 * G.STEP3_1321); }))})}; invoke(t123491, NM(2), SITE(83477), t123492, uint32_t(1)); }); });
}
}
}
} }
return out10_59124;
}
// function 37856
Value w9117(const Call& c) { (void)c;     Value u_59338 = c[0]; 
return Value((!equal(get(u_59338, NM(164), SITE(83872)), TX(964)) && !equal(get(u_59338, NM(164), SITE(83873)), TX(967))));
}
// constructor 39257
Value w9201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59777 = c[0]; 
(void)({ const Value t125470 = w_59777; set(self, NM(4), t125470, SITE(84700)); t125470; });
(void)({ const Value t125471 = Value(array()); set(self, NM(204), t125471, SITE(84701)); t125471; });
(void)({ const Value t125472 = null; set(self, NM(141), t125472, SITE(84702)); t125472; });
(void)({ const double t125473 = 0.0; set(self, NM(132), Value(t125473), SITE(84703)); t125473; });
(void)({ const double t125474 = 0.0; set(self, NM(146), Value(t125474), SITE(84704)); t125474; });
(void)({ const Value t125475 = null; set(self, NM(939), t125475, SITE(84705)); t125475; });
(void)({ const Value t125476 = null; set(self, NM(439), t125476, SITE(84706)); t125476; });
(void)({ const double t125477 = 0.0; set(self, NM(2181), Value(t125477), SITE(84707)); t125477; });
return self;
}
// rear 39575
Value w9238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59941 = c[0]; Value i_59942 = c[1]; Value m3_59943 = c[2]; 
double x_59944 = ({ Value t126143 = get(g_59941, NM(78), SITE(85446)); (num(t126143) - (({ double t126142 = std::cos(num(get(g_59941, NM(767), SITE(85447)))); (t126142 * num(add(get(g_59941, NM(59), SITE(85448)), m3_59943))); }) / 2.0)); }); Value y_59945 = ({ const Value t126144[] = {Value((x_59944 - num(get(i_59942, NM(78), SITE(85449))))), Value(({ Value t126146 = get(g_59941, NM(706), SITE(85450)); (num(t126146) - (({ double t126145 = std::sin(num(get(g_59941, NM(767), SITE(85451)))); (t126145 * num(add(get(g_59941, NM(59), SITE(85452)), m3_59943))); }) / 2.0)); }))}; call(G.lat_1353, undefined, t126144, uint32_t(2)); });
return ({ const Value t126147[] = {Value(x_59944), y_59945, m3_59943, ({ const Value t126148[] = {g_59941}; call(G.width_1359, undefined, t126148, uint32_t(1)); }), get(g_59941, NM(767), SITE(85453))}; call(G.box3_1360, undefined, t126147, uint32_t(5)); });
}
// stall 40068
Value w9270(const Call& c) { (void)c;     Value o_60048 = c[0]; Value t126469 = c[1]; if (t126469.undef()) t126469 = TX(999); Value eat_60049 = t126469; 
return Value(function(w9271, "", 1, {o_60048, eat_60049}, 0));
}
// still 45963
Value w9435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t129289 = ({ 0.0; undefined; }); set(self, NM(142), t129289, SITE(87759)); t129289; });
(void)({ const bool t129290 = false; set(self, NM(362), Value(t129290), SITE(87760)); t129290; });
(void)({ const Value t129291 = null; set(self, NM(1125), t129291, SITE(87761)); t129291; });
return undefined;
}
// function 46219
Value w9459(const Call& c) { Globals& G = *now_; (void)c;   Box* X_60629 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_60628 = c.fn->held_()[1]; const Value z_60625 = c.fn->held_()[2];  Value g_60634 = c[0]; 
return ({ const Value t129647[] = {g_60634, ({ Value t129648 = X_60629->v; add(t129648, get(P15_60628, NM(78), SITE(88049))); }), z_60625, Value(((num(({ const Value t129649[] = {g_60634}; call(G.width_1359, undefined, t129649, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1548, undefined, t129647, uint32_t(5)); });
}
// dash 46320
Value w9484(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0]; const Value L3_60670 = c.fn->held_()[1];   
(void)({ const bool t129768 = false; set(g_60669, NM(530), Value(t129768), SITE(88152)); t129768; });
(void)({ const Value t129769 = get(g_60669, NM(153), SITE(88153)); set(g_60669, NM(76), t129769, SITE(88154)); t129769; });
(void)({ const bool t129770 = true; set(g_60669, NM(1090), Value(t129770), SITE(88155)); t129770; });
(void)({ const Value t129771 = L3_60670; ({ const Value t129772[] = {TX(4793), Value((-10.0)), self}; invoke(t129771, NM(1048), SITE(88156), t129772, uint32_t(3)); }); });
return undefined;
}
// function 46676
Value w9529(const Call& c) { (void)c;     Value S37_60827 = c[0]; 
return get(S37_60827, NM(326), SITE(88715));
}
// function 46684
Value w9535(const Call& c) { (void)c;   const Value H6_60833 = c.fn->held_()[0];  Value p_60846 = c[0]; 
return element(element(H6_60833, get(p_60846, NM(50), SITE(88800))), 0.0);
}
// grill 47381
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K_61580 = c[0]; Value a2_61581 = c[1]; Value x_61582 = c[2]; Value y_61583 = c[3]; Value m3_61584 = c[4]; Value t_61585 = c[5]; Value line9_61586 = c[6]; 
Value P15_61587 = ({ const Value t131569[] = {K_61580, a2_61581, x_61582, y_61583, m3_61584, line9_61586}; call(G.pen2_1554, undefined, t131569, uint32_t(6)); });
(void)({ const Value t131570 = P15_61587; ({ const Value t131571[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t131572[] = {TX(2209)}; call(t_61585, undefined, t131572, uint32_t(1)); })}; invoke(t131570, NM(49), SITE(89540), t131571, uint32_t(2)); }); });
(void)({ const Value t131573 = P15_61587; ({ const Value t131574[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t131575[] = {TX(2209)}; call(t_61585, undefined, t131575, uint32_t(1)); })}; invoke(t131573, NM(49), SITE(89541), t131574, uint32_t(2)); }); });
(void)({ const Value t131576 = P15_61587; ({ const Value t131577[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t131578[] = {TX(6986)}; call(t_61585, undefined, t131578, uint32_t(1)); })}; invoke(t131576, NM(307), SITE(89542), t131577, uint32_t(2)); }); });
{ double i_61588 = 0.0;
for (; (i_61588 < 4.0); (i_61588 = (i_61588 + 1.0))) {
(void)({ const Value t131580 = P15_61587; ({ const Value t131581[] = {Value(((-0.26) + (i_61588 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t131582[] = {TX(7061)}; call(t_61585, undefined, t131582, uint32_t(1)); }), Value(false)}; invoke(t131580, NM(113), SITE(89543), t131581, uint32_t(6)); }); });
} }
(void)({ const Value t131583 = G.THINGS_1557; ({ const Value t131584[] = {K_61580, made(SHAPE(1554), {Value(0.9), Value(0.25), Value(1.0)}), x_61582, y_61583, m3_61584, t_61585}; invoke(t131583, NM(290), SITE(89544), t131584, uint32_t(6)); }); });
return undefined;
}
// blown 48949
Value w9720(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6699;
}
// function 49142
Value w9809(const Call& c) { (void)c;     Value i_61920 = c[0]; 
return Value((equal(get(i_61920, NM(57), SITE(90452)), TX(41)) || (equal(get(i_61920, NM(57), SITE(90453)), TX(42)) && ({ Value t132611 = get(i_61920, NM(137), SITE(90454)); !equal(t132611, ({ 0.0; undefined; })); }))));
}
// function 49465
Value w9877(const Call& c) { (void)c;   const Value b_62295 = c.fn->held_()[0]; const Value u_62296 = c.fn->held_()[1]; const Value c2_62287 = c.fn->held_()[2]; Box* i_62293 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_62289 = num(c.fn->held_()[4]);  Value v_62299 = c[0]; Value k_62300 = c[1]; 
return ({ Value t133303 = add(v_62299, Value(((num(element(b_62295, k_62300)) - num(v_62299)) * num(u_62296)))); add(t133303, Value((0.02 * ({ double t133302 = ({ Value t133301 = add(v_62299, element(b_62295, k_62300)); (num(t133301) - num(element(element(c2_62287, Jmod((num(add(i_62293->v, Value(n3_62289))) - 1.0), n3_62289)), k_62300))); }); (t133302 - num(element(element(c2_62287, Jmod(num(add(i_62293->v, Value(2.0))), n3_62289)), k_62300))); })))); });
}
// calm 49915
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62604 = c[0]; Value y_62605 = c[1]; 
return ({ const Value t133789[] = {y_62605, Value(0.52), Value(0.74)}; call(G.ease_259, undefined, t133789, uint32_t(3)); });
}
// sc 49993
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62656 = c[0]; Value seed2_62657 = c[1]; Value ph_62658 = c[2]; 
Value r_62659 = ({ const Value t133879[] = {seed2_62657, Value(14.0)}; call(G.dice3_1638, undefined, t133879, uint32_t(2)); }); Value l_62660 = Value(array()); double n3_62661 = std::ceil((num(W9_62656) * 1.8)); Value slope2_62662 = ({ const Value t133880[] = {Value((-0.05)), Value(0.05)}; call(r_62659, undefined, t133880, uint32_t(2)); }); Value gap3_62663 = ({ const Value t133881[] = {Value(0.2), Value(0.9)}; call(r_62659, undefined, t133881, uint32_t(2)); });
{ double i_62664 = 0.0;
for (; (i_62664 < n3_62661); (i_62664 = (i_62664 + 1.0))) {
{
double u_62665 = (num(({ double t133884 = i_62664; add(Value(t133884), ({ const Value t133883[] = {Value(0.05), Value(0.95)}; call(r_62659, undefined, t133883, uint32_t(2)); })); })) / n3_62661); double e_62666 = Jpow(std::sin((M_PI * u_62665)), 0.7);
if (((std::fabs((u_62665 - num(gap3_62663))) < 0.05) && less(call(r_62659, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_62667 = ({ double t133886 = (0.3 + ((num(slope2_62662) * (u_62665 - 0.5)) * num(W9_62656))); add(Value(t133886), ({ const Value t133885[] = {Value((-0.07)), Value(0.1)}; call(r_62659, undefined, t133885, uint32_t(2)); })); });
(void)({ const Value t133887 = l_62660; ({ const Value t133888[] = {listed({Value((num(W9_62656) * (0.09 + (0.82 * u_62665)))), y_62667, Value((num(({ const Value t133889[] = {Value(0.3), Value(0.9)}; call(r_62659, undefined, t133889, uint32_t(2)); })) * (0.3 + (0.7 * e_62666)))), ({ const Value t133890[] = {Value(0.0), Value(0.1)}; call(r_62659, undefined, t133890, uint32_t(2)); })})}; invoke(t133887, NM(2), SITE(90857), t133888, uint32_t(1)); }); });
if (less(call(r_62659, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t133891 = l_62660; ({ const Value t133892[] = {listed({Value((num(W9_62656) * (0.12 + (0.76 * u_62665)))), add(y_62667, ({ const Value t133893[] = {Value(0.04), Value(0.2)}; call(r_62659, undefined, t133893, uint32_t(2)); })), Value((num(({ const Value t133894[] = {Value(0.2), Value(0.5)}; call(r_62659, undefined, t133894, uint32_t(2)); })) * e_62666)), ({ const Value t133895[] = {Value(0.02), Value(0.12)}; call(r_62659, undefined, t133895, uint32_t(2)); })})}; invoke(t133891, NM(2), SITE(90858), t133892, uint32_t(1)); }); });
}
}
} }
return ({ const Value t133896[] = {W9_62656, l_62660, seed2_62657, ph_62658, made(SHAPE(1591), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6664, undefined, t133896, uint32_t(5)); });
}
// hook 50069
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62762 = c[0]; Value seed2_62763 = c[1]; Value ph_62764 = c[2]; 
Value r_62765 = ({ const Value t134009[] = {seed2_62763, Value(19.0)}; call(G.dice3_1638, undefined, t134009, uint32_t(2)); }); Value l_62766 = Value(array()); double n3_62767 = Jround(((num(W9_62762) * 1.6) + 1.5)); double d_62768 = ({ call(r_62765, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_62769 = 0.0;
for (; (i_62769 < n3_62767); (i_62769 = (i_62769 + 1.0))) {
{
Value L3_62770 = ({ const Value t134011[] = {Value(0.5), Value(1.05)}; call(r_62765, undefined, t134011, uint32_t(2)); }); double hx7_62771 = (num(W9_62762) * (0.1 + ((0.62 * num(({ double t134013 = i_62769; add(Value(t134013), ({ const Value t134012[] = {Value(0.1), Value(0.9)}; call(r_62765, undefined, t134012, uint32_t(2)); })); }))) / n3_62767)));
(void)({ const Value t134014 = l_62766; ({ const Value t134015[] = {listed({Value(((d_62768 > 0.0) ? hx7_62771 : (num(W9_62762) - hx7_62771))), ({ const Value t134016[] = {Value(0.52), Value(0.82)}; call(r_62765, undefined, t134016, uint32_t(2)); }), L3_62770, Value(({ Value t134018 = ({ const Value t134017[] = {Value(0.26), Value(0.44)}; call(r_62765, undefined, t134017, uint32_t(2)); }); (num(t134018) * (0.5 + (0.5 * num(L3_62770)))); })), ({ const Value t134019[] = {Value(0.045), Value(0.085)}; call(r_62765, undefined, t134019, uint32_t(2)); }), ({ const Value t134020[] = {Value(0.0), Value(9.0)}; call(r_62765, undefined, t134020, uint32_t(2)); }), ({ const Value t134021[] = {Value(0.7), Value(1.0)}; call(r_62765, undefined, t134021, uint32_t(2)); })})}; invoke(t134014, NM(2), SITE(90861), t134015, uint32_t(1)); }); });
}
} }
return Value(function(w9943, "", 2, {l_62766, ph_62764, Value(d_62768)}, 2));
}
// bell2 50644
Value w9976(const Call& c) { (void)c;     Value x_63050 = c[0]; const Value t134348 = listOf(c[1]); Value m3_63051 = element(t134348, 0.0); Value w_63052 = element(t134348, 1.0); 
return Value(std::exp((-Jpow(((num(x_63050) - num(m3_63051)) / num(w_63052)), 2.0))));
}
// line 51643
Value w10029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t135033 = get(self, NM(2962), SITE(91640)); equal(t135033, Value(G.LIVE2_1697)); })) {
return (truthy(get(self, NM(942), SITE(91647))) ? glue({get(get(self, NM(1071), SITE(91641)), NM(65), SITE(91642)), TX(7098), Value(Jround(num(get(get(self, NM(942), SITE(91643)), NM(135), SITE(91644))))), TX(7099), G.CREDIT_1707}) : glue({TX(7100), get(get(self, NM(1071), SITE(91645)), NM(65), SITE(91646)), TX(7101), G.CREDIT_1707}));
}
Value n3_63277 = get(self, NM(577), SITE(91648)); Value T5_63278 = ({ const Value t135037 = ({ Value t135035; t135035 = ({ const Value t135036 = get(self, NM(1311), SITE(91649)); if (t135036.none()) goto L135034; get(t135036, NM(135), SITE(91650)); }); L135034: t135035; }); !t135037.none() ? t135037 : Value(10.0); });
if ((((equal(n3_63277, TX(7102)) || equal(n3_63277, TX(7093))) || equal(n3_63277, TX(7088))) && less(get(self, NM(538), SITE(91651)), Value(14.0), 1))) {
return TX(7103);
}
if ((equal(n3_63277, TX(7094)) && !truthy(get(self, NM(509), SITE(91652))))) {
return TX(7104);
}
return (({ Value t135038 = get(self, NM(2962), SITE(91654)); equal(t135038, Value(G.RANDOM_1698)); }) ? get(self, NM(65), SITE(91653)) : TX(2));
}
// function 52719
Value w10108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_63680 = c.fn->held_()[0]; const Value h4_63679 = c.fn->held_()[1]; const Value X_63710 = c.fn->held_()[2]; const Value c2_63672 = c.fn->held_()[3]; const double side7_63690 = num(c.fn->held_()[4]); const Value P15_63677 = c.fn->held_()[5];   
Value f3_63711 = ({ const Value t136637[] = {st4_63680, Value((0.24 + (0.08 * num(({ const Value t136638[] = {add(Value(30.0), X_63710)}; call(h4_63679, undefined, t136638, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t136639[] = {add(Value(30.0), X_63710)}; call(h4_63679, undefined, t136639, uint32_t(1)); })))))}; call(G.ease_259, undefined, t136637, uint32_t(3)); });
(void)({ const Value t136640 = c2_63672; ({ const Value t136641[] = {Value(((side7_63690 * num(f3_63711)) * 1.5))}; invoke(t136640, NM(650), SITE(92950), t136641, uint32_t(1)); }); });
(void)({ const Value t136642 = c2_63672; ({ const Value t136643[] = {Value(0.0), Value((num(f3_63711) * 0.2))}; invoke(t136642, NM(201), SITE(92951), t136643, uint32_t(2)); }); });
(void)({ const Value t136644 = c2_63672; ({ const Value t136645[] = {Value((less(X_63710, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t136644, NM(176), SITE(92952), t136645, uint32_t(2)); }); });
(void)({ const Value t136646 = self; ({ const Value t136647[] = {c2_63672, ({ const Value t136648[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_63677, undefined, t136648, uint32_t(1)); }), Value(0.0)}; invoke(t136646, NM(718), SITE(92953), t136647, uint32_t(3)); }); });
return undefined;
}
// wiper 52987
Value w10126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63786 = c[0]; Value g_63787 = c[1]; Value m3_63788 = c[2]; Value u_63789 = c[3]; Value t137022 = c[4]; if (t137022.undef()) t137022 = Value(1.0); Value a2_63790 = t137022; 
if (less(a2_63790, Value(0.02), 0)) {
return undefined;
}
const Value t137023 = K_63786; needObject(t137023); Value c2_63791 = get(t137023, NM(160), SITE(93249)); Value was_63792 = get(c2_63791, NM(30), SITE(93250)); double k_63793 = (0.22 + (0.6 * num(u_63789))); double x02_63794 = (num(add(element(g_63787, 0.0), Value(0.03))) * num(m3_63788)); double y02_63795 = ((-num(add(element(g_63787, 1.0), Value(0.02)))) * num(m3_63788)); double x12_63796 = ({ double t137025 = (num(({ const Value t137024[] = {element(g_63787, 0.0), element(g_63787, 2.0), Value(k_63793)}; call(G.mix3_257, undefined, t137024, uint32_t(3)); })) * num(m3_63788)); (t137025 + (0.05 * num(m3_63788))); }); double y12_63797 = ({ double t137027 = ((-num(({ const Value t137026[] = {element(g_63787, 1.0), element(g_63787, 3.0), Value(k_63793)}; call(G.mix3_257, undefined, t137026, uint32_t(3)); }))) * num(m3_63788)); (t137027 - (0.05 * num(m3_63788))); });
(void)({ const double t137028 = (num(was_63792) * num(a2_63790)); set(c2_63791, NM(30), Value(t137028), SITE(93251)); t137028; });
(void)({ const Value t137031 = ({ const Value t137029 = K_63786; ({ const Value t137030[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t137029, NM(263), SITE(93252), t137030, uint32_t(2)); }); }); set(c2_63791, NM(179), t137031, SITE(93253)); t137031; });
(void)({ const double t137032 = Jmax(1.5, (0.07 * num(m3_63788))); set(c2_63791, NM(183), Value(t137032), SITE(93254)); t137032; });
(void)({ const Value t137033 = TX(91); set(c2_63791, NM(178), t137033, SITE(93255)); t137033; });
(void)({ const Value t137034 = c2_63791; invoke(t137034, NM(180), SITE(93256), nullptr, uint32_t(0)); });
(void)({ const Value t137035 = c2_63791; ({ const Value t137036[] = {Value(x02_63794), Value(y02_63795)}; invoke(t137035, NM(187), SITE(93257), t137036, uint32_t(2)); }); });
(void)({ const Value t137037 = c2_63791; ({ const Value t137038[] = {Value(x12_63796), Value(y12_63797)}; invoke(t137037, NM(186), SITE(93258), t137038, uint32_t(2)); }); });
(void)({ const Value t137039 = c2_63791; invoke(t137039, NM(184), SITE(93259), nullptr, uint32_t(0)); });
(void)({ const Value t137040 = get(K_63786, NM(269), SITE(93260)); set(c2_63791, NM(179), t137040, SITE(93261)); t137040; });
(void)({ const double t137041 = 0.7; set(c2_63791, NM(183), Value(t137041), SITE(93262)); t137041; });
(void)({ const Value t137042 = c2_63791; invoke(t137042, NM(184), SITE(93263), nullptr, uint32_t(0)); });
(void)({ const Value t137043 = was_63792; set(c2_63791, NM(30), t137043, SITE(93264)); t137043; });
return undefined;
}
// function 53025
Value w10131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63800 = c.fn->held_()[0]; const double left_63819 = num(c.fn->held_()[1]); const Value X_63818 = c.fn->held_()[2]; const Value e_63816 = c.fn->held_()[3]; const Value time_63803 = c.fn->held_()[4]; const Value here3_63802 = c.fn->held_()[5];   
Value was_63820 = get(get(K_63800, NM(160), SITE(93310)), NM(30), SITE(93311));
(void)({ Value t137085 = get(K_63800, NM(160), SITE(93312)); ({ const double t137084 = (num(was_63820) * num(({ const Value t137083[] = {Value(left_63819), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t137083, uint32_t(3)); }))); set(t137085, NM(30), Value(t137084), SITE(93313)); t137084; }); });
(void)({ const Value t137086 = K_63800; ({ const Value t137087[] = {X_63818, get(e_63816, NM(139), SITE(93314)), ({ Obj* t137088 = object(5); copyInto(t137088, ({ const Value t137089 = K_63800; ({ const Value t137090[] = {get(e_63816, NM(50), SITE(93315))}; invoke(t137089, NM(379), SITE(93316), t137090, uint32_t(1)); }); })); t137088->put(NM(142), Value(((num(time_63803) - num(get(e_63816, NM(1175), SITE(93317)))) * 11.0))); t137088->put(NM(362), Value(true)); t137088->put(NM(145), Value((-num(get(e_63816, NM(115), SITE(93318)))))); t137088->put(NM(995), Value(true)); Value{t137088}; })}; invoke(t137086, NM(157), SITE(93319), t137087, uint32_t(3)); }); });
double m3_63821 = ({ Value t137092 = get(K_63800, NM(202), SITE(93320)); (num(t137092) / num(({ Value t137091 = get(e_63816, NM(139), SITE(93321)); add(t137091, get(K_63800, NM(314), SITE(93322))); }))); }); Value x_63822 = ({ const Value t137093 = K_63800; ({ const Value t137094[] = {X_63818, get(e_63816, NM(139), SITE(93323))}; invoke(t137093, NM(323), SITE(93324), t137094, uint32_t(2)); }); }); Value y_63823 = ({ const Value t137095 = K_63800; ({ const Value t137096[] = {({ const Value t137097 = get(self, NM(4), SITE(93325)); ({ const Value t137098[] = {X_63818}; invoke(t137097, NM(42), SITE(93326), t137098, uint32_t(1)); }); }), get(e_63816, NM(139), SITE(93327))}; invoke(t137095, NM(324), SITE(93328), t137096, uint32_t(2)); }); });
if (less(get(here3_63802, NM(520), SITE(93329)), Value(0.4), 1)) {
{
double s2_63824 = std::fabs(std::sin(((num(time_63803) - num(get(e_63816, NM(1175), SITE(93330)))) * 11.0)));
(void)({ Value t137104 = get(K_63800, NM(160), SITE(93336)); ({ const Value t137103 = ({ const Value t137099 = K_63800; ({ const Value t137100[] = {({ const Value t137101 = K_63800; ({ const Value t137102[] = {get(get(K_63800, NM(192), SITE(93331)), NM(303), SITE(93332)), get(K_63800, NM(1162), SITE(93333)), Value(0.5)}; invoke(t137101, NM(264), SITE(93334), t137102, uint32_t(3)); }); }), Value((0.7 * s2_63824))}; invoke(t137099, NM(263), SITE(93335), t137100, uint32_t(2)); }); }); set(t137104, NM(179), t137103, SITE(93337)); t137103; }); });
(void)({ const double t137105 = 0.9; set(get(K_63800, NM(160), SITE(93338)), NM(183), Value(t137105), SITE(93339)); t137105; });
(void)({ const Value t137106 = get(K_63800, NM(160), SITE(93340)); invoke(t137106, NM(180), SITE(93341), nullptr, uint32_t(0)); });
for (Walk t137107(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t137107.next();) { Value a2_63825 = t137107.now();
{
(void)({ const Value t137108 = get(K_63800, NM(160), SITE(93342)); ({ const Value t137109[] = {add(x_63822, Value(((num(a2_63825) * 0.25) * m3_63821))), Value((num(y_63823) - (0.05 * m3_63821)))}; invoke(t137108, NM(187), SITE(93343), t137109, uint32_t(2)); }); });
(void)({ const Value t137110 = get(K_63800, NM(160), SITE(93344)); ({ const Value t137111[] = {add(x_63822, Value(((num(a2_63825) * 0.5) * m3_63821))), Value((num(y_63823) - ((0.1 + (0.22 * s2_63824)) * m3_63821)))}; invoke(t137110, NM(186), SITE(93345), t137111, uint32_t(2)); }); });
}
}
(void)({ const Value t137112 = get(K_63800, NM(160), SITE(93346)); invoke(t137112, NM(184), SITE(93347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137113 = was_63820; set(get(K_63800, NM(160), SITE(93348)), NM(30), t137113, SITE(93349)); t137113; });
return undefined;
}
// track3 53483
Value f10170(Value z_64139, double w_64140, Value c2_64119, Value R5_64118) { 
(void)({ const Value t137831 = c2_64119; invoke(t137831, NM(180), SITE(93979), nullptr, uint32_t(0)); });
(void)({ const Value t137832 = R5_64118; ({ const Value t137833[] = {({ const Value t137834 = z_64139; ({ const Value t137835[] = {Value(function(w10171, "", 1, {Value(w_64140)}, 2))}; invoke(t137834, NM(16), SITE(93980), t137835, uint32_t(1)); }); })}; invoke(t137832, NM(208), SITE(93981), t137833, uint32_t(1)); }); });
(void)({ const Value t137836 = R5_64118; ({ const Value t137837[] = {({ const Value t137838 = z_64139; ({ const Value t137839[] = {Value(function(w10172, "", 1, {Value(w_64140)}, 2))}; invoke(t137838, NM(16), SITE(93982), t137839, uint32_t(1)); }); })}; invoke(t137836, NM(653), SITE(93983), t137837, uint32_t(1)); }); });
(void)({ const Value t137840 = c2_64119; invoke(t137840, NM(185), SITE(93984), nullptr, uint32_t(0)); });
return undefined;
}
// seen 53825
Value w10196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_64449 = c[0]; 
return add(own9_64449, ({ const Value t138336 = get(self, NM(1069), SITE(94402)); truthy(t138336) ? t138336 : Value(0.0); }));
}
// stand2 54419
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value p_64978 = c[0]; Value t139165 = c[1]; if (t139165.undef()) t139165 = Value(0.36); Value h4_64979 = t139165; 
(void)({ const Value t139166 = p_64978; ({ const Value t139167[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(7130)}; invoke(t139166, NM(254), SITE(95047), t139167, uint32_t(2)); }); });
(void)({ const Value t139168 = p_64978; ({ const Value t139169[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(7131), Value(0.0)}; invoke(t139168, NM(254), SITE(95048), t139169, uint32_t(3)); }); });
(void)({ const Value t139170 = p_64978; ({ const Value t139171[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_64979) - 0.2))), G.STEEL3_1765}; invoke(t139170, NM(158), SITE(95049), t139171, uint32_t(5)); }); });
(void)({ const Value t139172 = p_64978; ({ const Value t139173[] = {glue({TX(7143), h4_64979, TX(7144), Value((num(h4_64979) - 0.035)), TX(7145), h4_64979, TX(7146), Value((num(h4_64979) - 0.012)), TX(7147)}), TX(1723)}; invoke(t139172, NM(248), SITE(95050), t139173, uint32_t(2)); }); });
return undefined;
}
// function 54848
Value w10290(const Call& c) { (void)c;   const Value p_65125 = c.fn->held_()[0];  const Value t139713 = listOf(c[0]); Value a2_65127 = element(t139713, 0.0); Value w_65128 = element(t139713, 1.0); Value h4_65129 = element(t139713, 2.0); Value c2_65130 = element(t139713, 3.0); Value t_65131 = element(t139713, 4.0); 
(void)({ const Value t139714 = p_65125; ({ const Value t139715[] = {a2_65127, Value(0.0), w_65128, h4_65129, ({ const Value t139716 = p_65125; ({ const Value t139717[] = {a2_65127, Value(0.0), add(a2_65127, w_65128), Value(0.0), listed({Value(0.0), TX(5255)}), listed({Value(0.3), c2_65130}), listed({Value(1.0), TX(4576)})}; invoke(t139716, NM(266), SITE(95332), t139717, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t139714, NM(158), SITE(95333), t139715, uint32_t(7)); }); });
if (truthy(t_65131)) {
{
(void)({ const Value t139718 = p_65125; ({ const Value t139719[] = {add(a2_65127, Value(0.008)), Value((num(h4_65129) * 0.3)), Value((num(w_65128) - 0.016)), Value((num(h4_65129) * 0.36)), TX(3926), Value(0.0)}; invoke(t139718, NM(158), SITE(95334), t139719, uint32_t(6)); }); });
(void)({ const Value t139720 = p_65125; ({ const Value t139721[] = {t_65131, add(a2_65127, Value((num(w_65128) / 2.0))), Value((num(h4_65129) * 0.38)), Value((num(h4_65129) * 0.22)), TX(4070)}; invoke(t139720, NM(153), SITE(95335), t139721, uint32_t(5)); }); });
}
}
return undefined;
}
// function 54904
Value w10297(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65161 = c[0]; 
return ({ const Value t139814[] = {p2_65161, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139814, uint32_t(5)); });
}
// blown 55204
Value w10344(const Call& c) { (void)c;     Value p_65267 = c[0]; Value G17_65268 = c[1]; Value t140060 = c[2]; if (t140060.undef()) t140060 = Value(0.0); Value pitch_65269 = t140060; Value t140061 = c[3]; if (t140061.undef()) t140061 = Value(0.0); Value j_65270 = t140061; Value t140062 = c[4]; if (t140062.undef()) t140062 = Value(object()); Value o_65271 = t140062; 
return ({ const Value t140063 = p_65267; ({ const Value t140064[] = {Value(0.0), get(G17_65268, NM(158), SITE(95521)), Value(function(w10345, "", 1, {G17_65268, j_65270, o_65271}, 2)), pitch_65269}; invoke(t140063, NM(458), SITE(95522), t140064, uint32_t(4)); }); });
}
// vinehamlet 63547
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_66753 = c[0]; Value i_66754 = c[1]; Value T5_66755 = c[2]; 
Value P15_66756 = f139(K_66753, T5_66755, made(SHAPE(850), {({ const Value t143324 = K_66753; ({ const Value t143325[] = {Value(0.7), get(T5_66755, NM(265), SITE(97490))}; invoke(t143324, NM(34), SITE(97491), t143325, uint32_t(2)); }); })})); double n3_66757 = (6.0 + double(i32((num(({ const Value t143326 = T5_66755; ({ const Value t143327[] = {Value(1.0)}; invoke(t143326, NM(158), SITE(97492), t143327, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66758 = 1.0;
for (; (q2_66758 >= 0.0); (q2_66758 = (q2_66758 - 1.0))) {
{
if (!truthy(q2_66758)) {
{
(void)({ const Value t143329 = P15_66756; ({ const Value t143330[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t143329, NM(96), SITE(97493), t143330, uint32_t(8)); }); });
(void)({ const Value t143331 = P15_66756; ({ const Value t143332[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_66754, NM(137), SITE(97494)), Value(60.0)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t143331, NM(284), SITE(97495), t143332, uint32_t(10)); }); });
(void)({ const Value t143333[] = {P15_66756, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_66754, NM(137), SITE(97496)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2046, undefined, t143333, uint32_t(8)); });
}
}
{ double e_66759 = 0.0;
for (; ({ double t143335 = e_66759; (t143335 < (n3_66757 - (q2_66758 * 2.0))); }); (e_66759 = (e_66759 + 1.0))) {
{
double a2_66760 = ({ double t143340 = (({ double t143336 = (e_66759 - (n3_66757 / 2.0)); (t143336 + q2_66758); }) * 12.0); (t143340 + (5.0 * num(({ const Value t143337 = T5_66755; ({ const Value t143338[] = {Value(2.0), Value(({ double t143339 = e_66759; (t143339 + (q2_66758 * 9.0)); }))}; invoke(t143337, NM(158), SITE(97497), t143338, uint32_t(2)); }); })))); }); double b_66761 = ((q2_66758 * 6.0) - 1.0); double w_66762 = (8.0 + (3.0 * num(({ const Value t143341 = T5_66755; ({ const Value t143342[] = {Value(3.0), Value(({ double t143343 = e_66759; (t143343 + (q2_66758 * 9.0)); }))}; invoke(t143341, NM(158), SITE(97498), t143342, uint32_t(2)); }); })))); bool stone3_66763 = less(({ const Value t143344 = T5_66755; ({ const Value t143345[] = {Value(4.0), Value(({ double t143346 = e_66759; (t143346 + (q2_66758 * 9.0)); }))}; invoke(t143344, NM(158), SITE(97499), t143345, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_66763) {
(void)({ const Value t143347 = P15_66756; ({ const Value t143348[] = {Value(a2_66760), Value(b_66761), Value(w_66762), Value(7.6), Value(3.0), ({ Value t143351 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t143351, double(i32((num(({ const Value t143349 = T5_66755; ({ const Value t143350[] = {Value(5.0), Value(e_66759)}; invoke(t143349, NM(158), SITE(97500), t143350, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t143347, NM(283), SITE(97501), t143348, uint32_t(8)); }); });
} else {
{
(void)({ const Value t143352 = P15_66756; ({ const Value t143353[] = {Value(a2_66760), Value(b_66761), Value(w_66762), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t143352, NM(283), SITE(97502), t143353, uint32_t(8)); }); });
(void)({ const Value t143354 = P15_66756; ({ const Value t143355[] = {Value(a2_66760), Value(b_66761), Value(w_66762), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t143354, NM(113), SITE(97503), t143355, uint32_t(5)); }); });
}
}
(void)({ const Value t143356 = P15_66756; ({ const Value t143357[] = {Value((a2_66760 + 1.4)), Value((b_66761 + 1.4)), Value(2.0), Value(2.0), Value((w_66762 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t143359 = ({ Value t143358 = get(i_66754, NM(137), SITE(97504)); add(t143358, Value(e_66759)); }); add(t143359, Value((q2_66758 * 20.0))); })}; invoke(t143356, NM(284), SITE(97505), t143357, uint32_t(9)); }); });
if (!truthy(q2_66758)) {
(void)({ const Value t143360 = P15_66756; ({ const Value t143361[] = {Value(((a2_66760 + (w_66762 / 2.0)) - 0.6)), Value(b_66761), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t143360, NM(113), SITE(97506), t143361, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// sailboats 63744
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_66870 = c[0]; Value i_66871 = c[1]; Value T5_66872 = c[2]; 
(void)({ const Value t143693 = get(K_66870, NM(160), SITE(97753)); invoke(t143693, NM(35), SITE(97754), nullptr, uint32_t(0)); });
(void)({ const Value t143694 = G.sights3_716; ({ const Value t143695[] = {K_66870, i_66871, T5_66872}; invoke(t143694, NM(3056), SITE(97755), t143695, uint32_t(3)); }); });
(void)({ const Value t143696 = get(K_66870, NM(160), SITE(97756)); invoke(t143696, NM(40), SITE(97757), nullptr, uint32_t(0)); });
return undefined;
}
// share 64263
Value w10690(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67221 = c.fn->held_()[0]; const Value K_67212 = c.fn->held_()[1];  Value X_67229 = c[0]; 
return Value(({ Value t144619 = ({ const Value t144615[] = {({ const Value t144616[] = {sd_67221, Value(1671.0), Value((num(X_67229) / 640.0))}; call(G.noise_261, undefined, t144616, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_259, undefined, t144615, uint32_t(3)); }); (num(t144619) * num(({ const Value t144617 = get(K_67212, NM(150), SITE(98311)); ({ const Value t144618[] = {X_67229, Value(function(w10691, "", 1, {}, 2))}; invoke(t144617, NM(329), SITE(98312), t144618, uint32_t(2)); }); }))); }));
}
// function 64530
Value w10715(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67350 = c.fn->held_()[0];  Value K_67351 = c[0]; Value i_67352 = c[1]; Value T5_67353 = c[2]; 
if (!truthy(({ const Value t144748[] = {K_67351, i_67352}; call(G.wet3_2109, undefined, t144748, uint32_t(2)); }))) {
return ({ const Value t144749[] = {K_67351, i_67352, T5_67353}; call(f3_67350, undefined, t144749, uint32_t(3)); });
}
Value z_67354 = add(({ const Value t144750[] = {get(K_67351, NM(150), SITE(98415)), get(i_67352, NM(78), SITE(98416))}; call(G.far2_543, undefined, t144750, uint32_t(2)); }), Value(24.0));
if (less(z_67354, Value(200.0), 0)) {
return undefined;
}
double m3_67355 = ({ Value t144751 = get(K_67351, NM(202), SITE(98417)); (num(t144751) / num(add(z_67354, get(K_67351, NM(314), SITE(98418))))); });
(void)({ const Value t144752[] = {K_67351, ({ Obj* t144753 = object(2); copyInto(t144753, i_67352); t144753->put(NM(139), z_67354); Value{t144753}; }), ({ Obj* t144754 = object(5); copyInto(t144754, T5_67353); t144754->put(NM(114), ({ const Value t144755 = K_67351; ({ const Value t144756[] = {get(i_67352, NM(78), SITE(98419)), z_67354}; invoke(t144755, NM(323), SITE(98420), t144756, uint32_t(2)); }); })); t144754->put(NM(8), add(({ const Value t144757 = K_67351; ({ const Value t144758[] = {({ const Value t144759 = get(K_67351, NM(79), SITE(98421)); ({ const Value t144760[] = {get(i_67352, NM(78), SITE(98422)), z_67354}; invoke(t144759, NM(54), SITE(98423), t144760, uint32_t(2)); }); }), z_67354}; invoke(t144757, NM(324), SITE(98424), t144758, uint32_t(2)); }); }), Value(1.0))); t144754->put(NM(265), Value(m3_67355)); t144754->put(NM(270), ({ const Value t144761[] = {K_67351, z_67354}; call(G.near23_2096, undefined, t144761, uint32_t(2)); })); Value{t144754}; })}; call(f3_67350, undefined, t144752, uint32_t(3)); });
return undefined;
}
// r 65068
Value f10774(double a2_67569, double b_67570, double t_67565, double up6_67564) { 
return listed({Value(((0.5 + (a2_67569 * std::cos(t_67565))) - (b_67570 * std::sin(t_67565)))), Value(((up6_67564 + ((a2_67569 * std::sin(t_67565)) * 0.8)) + ((b_67570 * std::cos(t_67565)) * 0.8)))});
}
// function 65132
Value w10782(const Call& c) { (void)c;   const Value l_67601 = c.fn->held_()[0]; const Value c2_67602 = c.fn->held_()[1]; const Value T5_67598 = c.fn->held_()[2];  const Value t145240 = listOf(c[0]); Value x_67607 = element(t145240, 0.0); Value y_67608 = element(t145240, 1.0); Value e_67609 = c[1]; 
if (truthy(e_67609)) {
{
const Value t145241 = listOf(element(l_67601, (num(e_67609) - 1.0))); Value a2_67610 = element(t145241, 0.0); Value b_67611 = element(t145241, 1.0);
(void)({ const Value t145242 = c2_67602; ({ const Value t145243[] = {Value((num(add(a2_67610, x_67607)) / 2.0)), Value(({ double t145244 = (num(add(b_67611, y_67608)) / 2.0); (t145244 + (0.3 * num(get(T5_67598, NM(265), SITE(98731))))); })), x_67607, y_67608}; invoke(t145242, NM(243), SITE(98732), t145243, uint32_t(4)); }); });
}
} else {
(void)({ const Value t145245 = c2_67602; ({ const Value t145246[] = {x_67607, y_67608}; invoke(t145245, NM(187), SITE(98733), t145246, uint32_t(2)); }); });
}
return undefined;
}
// Y 65731
double f10839(Value b_67814, Value y_67806, Value m3_67807) { 
return (num(y_67806) - (num(b_67814) * num(m3_67807)));
}
Value w10839(const Call& c) { (void)c; const Value y_67806 = c.fn->held_()[0]; const Value m3_67807 = c.fn->held_()[1]; return Value(f10839(c[0], y_67806, m3_67807)); }
// dusk2 66074
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_68001 = c[0]; 
double e_68002 = (num(get(get(get(K_68001, NM(347), SITE(99147)), NM(292), SITE(99148)), NM(350), SITE(99149))) / 0.01745);
return Value(({ double t146007 = ({ Value t146006 = ({ const Value t146004[] = {Value(e_68002), Value((-2.5)), Value(1.0)}; call(G.ease_259, undefined, t146004, uint32_t(3)); }); (num(t146006) * (1.0 - num(({ const Value t146005[] = {Value(e_68002), Value(5.0), Value(13.0)}; call(G.ease_259, undefined, t146005, uint32_t(3)); })))); }); (t146007 * (1.0 - (num(get(get(K_68001, NM(151), SITE(99150)), NM(207), SITE(99151))) * 0.8))); }));
}
// coyote 67008
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value K_68435 = c[0]; Value q2_68436 = c[1]; Value T5_68437 = c[2]; 
Value howls_68438 = ({ const Value t147573[] = {K_68435, ({ const Value t147574 = T5_68437; ({ const Value t147575[] = {Value(5.0)}; invoke(t147574, NM(158), SITE(100160), t147575, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2197, undefined, t147573, uint32_t(4)); });
(void)({ const Value t147576[] = {K_68435, howls_68438, Value(function(w10946, "", 0, {K_68435, q2_68436, T5_68437}, 2))}; call(G.shown_2198, undefined, t147576, uint32_t(3)); });
double span7_68439 = 70.0; double t_68440 = Jmod(num(({ double t147579 = (num(get(K_68435, NM(154), SITE(100161))) * 0.055); add(Value(t147579), ({ const Value t147577 = T5_68437; ({ const Value t147578[] = {Value(1.0)}; invoke(t147577, NM(158), SITE(100162), t147578, uint32_t(1)); }); })); })), 1.0); double go4_68441 = ((t_68440 < 0.4) ? ((t_68440 / 0.4) * 0.5) : ((t_68440 < 0.55) ? 0.5 : (0.5 + (((t_68440 - 0.55) / 0.45) * 0.5)))); bool on13_68442 = ((t_68440 < 0.4) || (t_68440 > 0.55)); double dir_68443 = (less(({ const Value t147580 = T5_68437; ({ const Value t147581[] = {Value(2.0)}; invoke(t147580, NM(158), SITE(100163), t147581, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_68444 = add(get(q2_68436, NM(78), SITE(100164)), Value(((dir_68443 * (go4_68441 - 0.5)) * span7_68439)));
(void)({ const Value t147582[] = {K_68435, Value((1.0 - num(howls_68438))), Value(function(w10947, "", 0, {K_68435, X_68444, q2_68436, Value(dir_68443), Value(on13_68442), Value(go4_68441), Value(span7_68439)}, 2))}; call(G.shown_2198, undefined, t147582, uint32_t(3)); });
return undefined;
}
// dip 68947
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value z_69065 = c[0]; 
return Value((232.0 * num(({ const Value t148853[] = {z_69065, Value(5000.0), Value(14500.0)}; call(G.ease_259, undefined, t148853, uint32_t(3)); }))));
}
// marina 70110
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value K_69639 = c[0]; Value i_69640 = c[1]; Value T5_69641 = c[2]; 
Value o_69642 = ({ const Value t150252[] = {K_69639, i_69640, T5_69641, Value(0.0), Value(1.0)}; call(G.afloat2_2040, undefined, t150252, uint32_t(5)); });
if (!truthy(o_69642)) {
return undefined;
}
Value P15_69643 = ({ const Value t150253[] = {K_69639, get(o_69642, NM(562), SITE(101766)), made(SHAPE(850), {Value(Jmax(1.0, (2.6 / num(get(o_69642, NM(265), SITE(101767))))))})}; call(G.kit3_2317, undefined, t150253, uint32_t(3)); });
(void)({ const Value t150254 = P15_69643; ({ const Value t150255[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t150254, NM(113), SITE(101768), t150255, uint32_t(5)); }); });
{ double e_69644 = 0.0;
for (; (e_69644 < 3.0); (e_69644 = (e_69644 + 1.0))) {
{
double a2_69645 = ((-44.0) + (e_69644 * 19.0));
(void)({ const Value t150257 = P15_69643; ({ const Value t150258[] = {({ const Value t150259 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t150260[] = {Value(function(w11199, "", 1, {Value(a2_69645)}, 2))}; invoke(t150259, NM(16), SITE(101769), t150260, uint32_t(1)); }); }), get(P15_69643, NM(269), SITE(101770)), Value(1.0)}; invoke(t150257, NM(276), SITE(101771), t150258, uint32_t(3)); }); });
(void)({ const Value t150261 = P15_69643; ({ const Value t150262[] = {listed({listed({Value((a2_69645 - 1.0)), Value(4.0)}), listed({Value((a2_69645 + 8.4)), Value(5.2)}), listed({Value((a2_69645 + 17.8)), Value(4.0)}), listed({Value((a2_69645 + 17.8)), Value(3.6)}), listed({Value((a2_69645 - 1.0)), Value(3.6)})}), ({ const Value t150263 = P15_69643; ({ const Value t150264[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t150263, NM(279), SITE(101772), t150264, uint32_t(1)); }); })}; invoke(t150261, NM(275), SITE(101773), t150262, uint32_t(2)); }); });
{ double q2_69647 = 0.0;
for (; (q2_69647 < 3.0); (q2_69647 = (q2_69647 + 1.0))) {
{
double b_69648 = ((a2_69645 + 0.6) + (q2_69647 * 5.7)); double h4_69649 = (0.9 + (0.3 * num(({ const Value t150266[] = {get(i_69640, NM(137), SITE(101774)), Value(e_69644), Value(q2_69647)}; call(G.hash_260, undefined, t150266, uint32_t(3)); }))));
(void)({ const Value t150267 = P15_69643; ({ const Value t150268[] = {listed({listed({Value(b_69648), Value(0.1)}), listed({Value((b_69648 - 0.2)), Value(h4_69649)}), listed({Value((b_69648 + 3.4)), Value(h4_69649)}), listed({Value((b_69648 + 4.8)), Value(0.8)}), listed({Value((b_69648 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150267, NM(275), SITE(101775), t150268, uint32_t(2)); }); });
(void)({ const Value t150269 = P15_69643; ({ const Value t150270[] = {listed({listed({Value((b_69648 + 0.9)), Value(h4_69649)}), listed({Value((b_69648 + 1.3)), Value((h4_69649 + 0.8))}), listed({Value((b_69648 + 2.8)), Value((h4_69649 + 0.7))}), listed({Value((b_69648 + 3.4)), Value(h4_69649)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t150269, NM(275), SITE(101776), t150270, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t150271 = P15_69643; ({ const Value t150272[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t150271, NM(113), SITE(101777), t150272, uint32_t(5)); }); });
(void)({ const Value t150273 = P15_69643; ({ const Value t150274[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t150273, NM(113), SITE(101778), t150274, uint32_t(5)); }); });
(void)({ const Value t150275 = P15_69643; ({ const Value t150276[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_69640, NM(137), SITE(101779)), made(SHAPE(460), {Value(0.9)})}; invoke(t150275, NM(284), SITE(101780), t150276, uint32_t(10)); }); });
(void)({ const Value t150277 = P15_69643; ({ const Value t150278[] = {TX(7923), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t150277, NM(39), SITE(101781), t150278, uint32_t(5)); }); });
{ double e_69650 = 0.0;
for (; (e_69650 < 6.0); (e_69650 = (e_69650 + 1.0))) {
(void)({ const Value t150280 = P15_69643; ({ const Value t150281[] = {Value((17.0 + (e_69650 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t150280, NM(287), SITE(101782), t150281, uint32_t(4)); }); });
} }
for (Walk t150282(listed({Value(36.0), Value(41.0)})); t150282.next();) { Value a2_69651 = t150282.now();
(void)({ const Value t150283 = P15_69643; ({ const Value t150284[] = {listed({listed({listed({a2_69651, Value(0.0)}), listed({a2_69651, Value(11.0)})}), listed({listed({a2_69651, Value(2.0)}), listed({add(a2_69651, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t150283, NM(276), SITE(101783), t150284, uint32_t(3)); }); });
}
(void)({ const Value t150285 = P15_69643; ({ const Value t150286[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t150285, NM(275), SITE(101784), t150286, uint32_t(2)); }); });
(void)({ const Value t150287 = P15_69643; ({ const Value t150288[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150287, NM(275), SITE(101785), t150288, uint32_t(2)); }); });
(void)({ const Value t150289[] = {K_69639, P15_69643, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_471, undefined, t150289, uint32_t(5)); });
(void)({ const double t150290 = 1.0; set(get(K_69639, NM(160), SITE(101786)), NM(30), Value(t150290), SITE(101787)); t150290; });
return undefined;
}
// pivot 70712
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K_70000 = c[0]; Value i_70001 = c[1]; Value T5_70002 = c[2]; 
Value P15_70003 = ({ const Value t151308[] = {K_70000, T5_70002, made(SHAPE(231), {Value((less(({ const Value t151309 = T5_70002; ({ const Value t151310[] = {Value(1.0)}; invoke(t151309, NM(158), SITE(102376), t151310, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151308, uint32_t(3)); }); double n3_70004 = 6.0; double W9_70005 = 26.0; bool wet__70006 = (less(get(get(K_70000, NM(151), SITE(102377)), NM(135), SITE(102378)), Value(4.0), 1) && less(get(({ const Value t151311 = get(K_70000, NM(150), SITE(102379)); ({ const Value t151312[] = {get(i_70001, NM(78), SITE(102380)), Value(12.0)}; invoke(t151311, NM(54), SITE(102381), t151312, uint32_t(2)); }); }), NM(135), SITE(102382)), Value(4.0), 1));
(void)({ const Value t151313 = P15_70003; ({ const Value t151314[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t151315 = K_70000; ({ const Value t151316[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t151315, NM(310), SITE(102383), t151316, uint32_t(2)); }); }), Value(false)}; invoke(t151313, NM(275), SITE(102384), t151314, uint32_t(3)); }); });
if (wet__70006) {
{ double e_70009 = 0.0;
for (; (e_70009 < (n3_70004 * 5.0)); (e_70009 = (e_70009 + 1.0))) {
{
double a2_70010 = ((-76.0) + ((e_70009 * W9_70005) / 5.0)); Value g_70011 = ({ const Value t151318 = get(K_70000, NM(160), SITE(102385)); ({ const Value t151319[] = {Value(0.0), ({ const Value t151320 = P15_70003; ({ const Value t151321[] = {Value(3.6)}; invoke(t151320, NM(271), SITE(102386), t151321, uint32_t(1)); }); }), Value(0.0), ({ const Value t151322 = P15_70003; ({ const Value t151323[] = {Value(0.0)}; invoke(t151322, NM(271), SITE(102387), t151323, uint32_t(1)); }); })}; invoke(t151318, NM(295), SITE(102388), t151319, uint32_t(4)); }); }); Value q2_70012 = ({ const Value t151324 = K_70000; ({ const Value t151325[] = {get(get(K_70000, NM(192), SITE(102389)), NM(79), SITE(102390)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_70000, NM(192), SITE(102391)), NM(293), SITE(102392))))))}; invoke(t151324, NM(264), SITE(102393), t151325, uint32_t(3)); }); }); double al_70013 = (0.16 + (0.05 * std::sin(({ double t151326 = (num(get(K_70000, NM(154), SITE(102394))) * 2.0); (t151326 + e_70009); }))));
(void)({ const Value t151327 = g_70011; ({ const Value t151328[] = {Value(0.0), ({ const Value t151329 = K_70000; ({ const Value t151330[] = {q2_70012, Value((al_70013 * 1.6))}; invoke(t151329, NM(263), SITE(102395), t151330, uint32_t(2)); }); })}; invoke(t151327, NM(45), SITE(102396), t151328, uint32_t(2)); }); });
(void)({ const Value t151331 = g_70011; ({ const Value t151332[] = {Value(1.0), ({ const Value t151333 = K_70000; ({ const Value t151334[] = {q2_70012, Value(0.0)}; invoke(t151333, NM(263), SITE(102397), t151334, uint32_t(2)); }); })}; invoke(t151331, NM(45), SITE(102398), t151332, uint32_t(2)); }); });
(void)({ const Value t151335 = P15_70003; ({ const Value t151336[] = {listed({listed({Value(a2_70010), Value(3.5)}), listed({Value((a2_70010 - 3.0)), Value(0.0)}), listed({Value((a2_70010 + 3.0)), Value(0.0)})})}; invoke(t151335, NM(274), SITE(102399), t151336, uint32_t(1)); }); });
(void)({ const Value t151337 = g_70011; set(get(K_70000, NM(160), SITE(102400)), NM(27), t151337, SITE(102401)); t151337; });
(void)({ const Value t151338 = get(K_70000, NM(160), SITE(102402)); invoke(t151338, NM(182), SITE(102403), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_70007 = Value(array()); Value low9_70008 = Value(array());
{ double e_70014 = 0.0;
for (; (e_70014 < n3_70004); (e_70014 = (e_70014 + 1.0))) {
{
double a2_70015 = ((-78.0) + (e_70014 * W9_70005)); Value l_70016 = Value(array());
{ double q2_70017 = 0.0;
for (; (q2_70017 <= 6.0); (q2_70017 = (q2_70017 + 1.0))) {
(void)({ const Value t151341 = l_70016; ({ const Value t151342[] = {listed({Value((a2_70015 + ((q2_70017 * W9_70005) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_70017) / 6.0)))))})}; invoke(t151341, NM(2), SITE(102404), t151342, uint32_t(1)); }); });
} }
(void)({ const Value t151343 = pipe6_70007; ({ const Value t151344[] = {l_70016}; invoke(t151343, NM(2), SITE(102405), t151344, uint32_t(1)); }); });
(void)({ const Value t151345 = low9_70008; ({ Arr* t151346 = array(2); t151346->push(listed({listed({Value(a2_70015), Value(3.6)}), listed({Value((a2_70015 + (W9_70005 * 0.3))), Value(3.0)}), listed({Value((a2_70015 + (W9_70005 * 0.7))), Value(3.0)}), listed({Value((a2_70015 + W9_70005)), Value(3.6)})})); spread(t151346, ({ const Value t151347 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t151348[] = {Value(function(w11254, "", 1, {Value(a2_70015), Value(W9_70005)}, 2))}; invoke(t151347, NM(16), SITE(102406), t151348, uint32_t(1)); }); })); const Value t151346r = invoke(t151345, NM(2), SITE(102407), t151346->a, uint32_t(t151346->n)); keep(t151346); t151346r; }); });
}
} }
(void)({ const Value t151349 = P15_70003; ({ const Value t151350[] = {low9_70008, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t151349, NM(276), SITE(102408), t151350, uint32_t(3)); }); });
(void)({ const Value t151351 = P15_70003; ({ const Value t151352[] = {pipe6_70007, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_70003, NM(265), SITE(102409))))))}; invoke(t151351, NM(276), SITE(102410), t151352, uint32_t(3)); }); });
{ double e_70019 = 0.0;
for (; (e_70019 <= n3_70004); (e_70019 = (e_70019 + 1.0))) {
{
double a2_70020 = ((-78.0) + (e_70019 * W9_70005));
(void)({ const Value t151354 = P15_70003; ({ const Value t151355[] = {listed({listed({listed({Value((a2_70020 - 1.9)), Value(0.7)}), listed({Value(a2_70020), Value(3.7)}), listed({Value((a2_70020 + 1.9)), Value(0.7)}), listed({Value((a2_70020 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t151354, NM(276), SITE(102411), t151355, uint32_t(3)); }); });
for (Walk t151356(listed({Value((-1.9)), Value(1.9)})); t151356.next();) { Value d_70021 = t151356.now();
(void)({ const Value t151357 = P15_70003; ({ const Value t151358[] = {add(Value(a2_70020), d_70021), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t151357, NM(262), SITE(102412), t151358, uint32_t(4)); }); });
}
(void)({ const Value t151359 = P15_70003; ({ const Value t151360[] = {Value(a2_70020), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_70019 == n3_70004) ? 0.9 : 0.0))}; invoke(t151359, NM(287), SITE(102413), t151360, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 73372
Value w11502(const Call& c) { (void)c;     Value r_71402 = c[0]; 
return (less(r_71402, Value(0.6), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_71402, Value(0.82), 0) ? listed({TX(7865), Value(2.0), Value(4.6)}) : listed({TX(7688), Value(0.8), Value(1.8)})));
}
// at6 74572
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K_72229 = c[0]; Value i_72230 = c[1]; Value T5_72231 = c[2]; Value t156522 = c[3]; if (t156522.undef()) t156522 = Value(0.0); Value a2_72232 = t156522; 
Value P15_72233 = ({ const Value t156523[] = {K_72229, add(get(i_72230, NM(78), SITE(105507)), a2_72232), get(i_72230, NM(139), SITE(105508)), get(T5_72231, NM(49), SITE(105509))}; call(G.spot_2430, undefined, t156523, uint32_t(4)); });
(void)({ const double t156524 = 0.9; set(get(K_72229, NM(160), SITE(105510)), NM(183), Value(t156524), SITE(105511)); t156524; });
(void)({ Value t156526 = get(K_72229, NM(160), SITE(105513)); ({ const Value t156525 = get(T5_72231, NM(49), SITE(105512)); set(t156526, NM(179), t156525, SITE(105514)); t156525; }); });
return P15_72233;
}
// function 75864
Value w11809(const Call& c) { (void)c;   const Value K2_72889 = c.fn->held_()[0]; const Value n3_72885 = c.fn->held_()[1]; const Value X_72886 = c.fn->held_()[2]; const Value z_72887 = c.fn->held_()[3]; const Value o_72888 = c.fn->held_()[4];   
return ({ const Value t158563 = K2_72889; ({ const Value t158564[] = {n3_72885, X_72886, z_72887, o_72888}; invoke(t158563, NM(1087), SITE(106916), t158564, uint32_t(4)); }); });
}
// function 76866
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73422 = c[0]; 
return ({ const Value t159849[] = {add(s2_73422, Value(9.0))}; call(G.thicket_2539, undefined, t159849, uint32_t(1)); });
}
// function 76880
Value w11954(const Call& c) { (void)c;     const Value t159860 = listOf(c[0]); Value x_73427 = element(t159860, 0.0); Value y_73428 = element(t159860, 1.0); 
return glue({TX(260), Value((num(x_73427) - 0.17)), TX(231), Value((num(y_73428) - 0.62)), TX(1709), Value((num(y_73428) - 0.24)), TX(462), x_73427, TX(231), Value((num(y_73428) - 0.1)), TX(231), add(x_73427, Value(0.17)), TX(231), Value((num(y_73428) - 0.24)), TX(1709), Value((num(y_73428) - 0.62)), TX(8173), add(x_73427, Value(0.12)), TX(231), y_73428, TX(8174), add(x_73427, Value(0.12)), TX(231), add(y_73428, Value(0.01)), TX(3766)});
}
// factory 78165
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value K_73979 = c[0]; Value i_73980 = c[1]; Value T5_73981 = c[2]; 
const Value t161526 = T5_73981; needObject(t161526); Value r_73982 = get(t161526, NM(158), SITE(108674)); Value P15_73983 = ({ const Value t161527[] = {K_73979, get(T5_73981, NM(114), SITE(108675)), add(get(T5_73981, NM(8), SITE(108676)), Value(1.0)), get(T5_73981, NM(265), SITE(108677)), get(T5_73981, NM(49), SITE(108678))}; call(G.pen5_2513, undefined, t161527, uint32_t(5)); }); Value q2_73984 = ({ const Value t161528 = T5_73981; ({ const Value t161529[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t161528, NM(270), SITE(108679), t161529, uint32_t(1)); }); }); const Value t161530 = K_73979; needObject(t161530); Value c2_73985 = get(t161530, NM(160), SITE(108680)); Value L3_73986 = get(t161530, NM(192), SITE(108681));
(void)({ const double t161531 = 0.9; set(c2_73985, NM(183), Value(t161531), SITE(108682)); t161531; });
(void)({ const Value t161532 = P15_73983; ({ const Value t161533[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_73984}; invoke(t161532, NM(113), SITE(108683), t161533, uint32_t(5)); }); });
Value l_73987 = Value(array());
{ double e_73988 = 0.0;
for (; (e_73988 < 12.0); (e_73988 = (e_73988 + 1.0))) {
(void)({ const Value t161535 = l_73987; ({ const Value t161536[] = {listed({Value(((-48.0) + (e_73988 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_73988 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_73988 * 8.0))), Value(8.0)})}; invoke(t161535, NM(2), SITE(108684), t161536, uint32_t(3)); }); });
} }
(void)({ const Value t161537 = P15_73983; ({ const Value t161538[] = {({ Arr* t161539 = array(2); spread(t161539, l_73987); t161539->push(listed({Value(48.0), Value(8.0)})); Value{t161539}; }), ({ const Value t161540 = T5_73981; ({ const Value t161541[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t161540, NM(270), SITE(108685), t161541, uint32_t(1)); }); })}; invoke(t161537, NM(275), SITE(108686), t161538, uint32_t(2)); }); });
{ double e_73989 = 0.0;
for (; (e_73989 < 14.0); (e_73989 = (e_73989 + 1.0))) {
(void)({ const Value t161543 = P15_73983; ({ const Value t161544[] = {Value(((-45.0) + (e_73989 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t161545[] = {K_73979, ({ const Value t161546[] = {Value(e_73989)}; call(r_73982, undefined, t161546, uint32_t(1)); })}; call(G.pane3_2512, undefined, t161545, uint32_t(2)); }), Value(false)}; invoke(t161543, NM(113), SITE(108687), t161544, uint32_t(6)); }); });
} }
(void)({ const Value t161547 = P15_73983; ({ const Value t161548[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t161549 = T5_73981; ({ const Value t161550[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t161549, NM(270), SITE(108688), t161550, uint32_t(1)); }); })}; invoke(t161547, NM(113), SITE(108689), t161548, uint32_t(5)); }); });
(void)({ const Value t161551 = P15_73983; ({ const Value t161552[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t161553 = T5_73981; ({ const Value t161554[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t161553, NM(270), SITE(108690), t161554, uint32_t(1)); }); })}; invoke(t161551, NM(113), SITE(108691), t161552, uint32_t(5)); }); });
if (equal(({ const Value t161555[] = {get(K_73979, NM(150), SITE(108692)), get(i_73980, NM(78), SITE(108693))}; call(G.peopleAt_338, undefined, t161555, uint32_t(2)); }), TX(1150))) {
(void)({ const Value t161556 = P15_73983; ({ const Value t161557[] = {TX(8185), Value(7.0), Value(9.3), Value(2.6), ({ const Value t161558 = K_73979; ({ const Value t161559[] = {G.WHITE13_2503, Value((0.5 + (0.5 * num(get(L3_73986, NM(224), SITE(108694))))))}; invoke(t161558, NM(263), SITE(108695), t161559, uint32_t(2)); }); })}; invoke(t161556, NM(39), SITE(108696), t161557, uint32_t(5)); }); });
}
if (less(get(L3_73986, NM(224), SITE(108697)), Value(0.01), 1)) {
(void)({ const Value t161560[] = {K_73979, P15_73983, ({ const Value t161561 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t161562[] = {Value(function(w12012, "", 1, {}, 2))}; invoke(t161561, NM(16), SITE(108698), t161562, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t161560, uint32_t(6)); });
}
return undefined;
}
// coveredbridge 79991
Value w12109(const Call& c) { Globals& G = *now_; (void)c;     Value K_74734 = c[0]; Value i_74735 = c[1]; Value T5_74736 = c[2]; 
Value P15_74737 = ({ const Value t163635[] = {K_74734, i_74735, ({ Obj* t163636 = object(2); copyInto(t163636, T5_74736); t163636->put(NM(265), Value((num(get(T5_74736, NM(265), SITE(110089))) * 0.82))); Value{t163636}; })}; call(G.PT_2591, undefined, t163635, uint32_t(3)); }); const Value t163637 = K_74734; needObject(t163637); Value c2_74738 = get(t163637, NM(160), SITE(110090)); Value L3_74739 = get(t163637, NM(192), SITE(110091)); Value st4_74740 = ({ const Value t163638 = T5_74736; ({ const Value t163639[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t163638, NM(270), SITE(110092), t163639, uint32_t(1)); }); }); Value pink_74741 = ({ const Value t163640 = T5_74736; ({ const Value t163641[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t163640, NM(270), SITE(110093), t163641, uint32_t(1)); }); }); Value tile_74742 = ({ const Value t163642 = T5_74736; ({ const Value t163643[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t163642, NM(270), SITE(110094), t163643, uint32_t(1)); }); }); Value wood4_74743 = ({ const Value t163644 = T5_74736; ({ const Value t163645[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t163644, NM(270), SITE(110095), t163645, uint32_t(1)); }); });
(void)({ const Value t163646 = P15_74737; ({ const Value t163647[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_74740}; invoke(t163646, NM(275), SITE(110096), t163647, uint32_t(2)); }); });
for (Walk t163648(listed({Value((-5.2)), Value(5.2)})); t163648.next();) { Value a2_74744 = t163648.now();
{
(void)({ const Value t163649 = P15_74737; ({ const Value t163650[] = {listed({listed({Value((num(a2_74744) - 3.6)), Value(0.0)}), listed({Value((num(a2_74744) - 3.6)), Value(2.3), a2_74744, Value(2.6)}), listed({add(a2_74744, Value(3.6)), Value(2.3), add(a2_74744, Value(3.6)), Value(0.0)})}), ({ const Value t163651 = K_74734; ({ const Value t163652[] = {({ const Value t163653 = K_74734; ({ const Value t163654[] = {G.BLACK12_2587, get(L3_74739, NM(79), SITE(110097)), Value(0.4)}; invoke(t163653, NM(264), SITE(110098), t163654, uint32_t(3)); }); }), Value(0.8)}; invoke(t163651, NM(263), SITE(110099), t163652, uint32_t(2)); }); })}; invoke(t163649, NM(513), SITE(110100), t163650, uint32_t(2)); }); });
(void)({ const Value t163655 = P15_74737; ({ const Value t163656[] = {Value((num(a2_74744) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_74740}; invoke(t163655, NM(113), SITE(110101), t163656, uint32_t(5)); }); });
(void)({ const Value t163657 = P15_74737; ({ const Value t163658[] = {Value((num(a2_74744) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_74740}; invoke(t163657, NM(113), SITE(110102), t163658, uint32_t(5)); }); });
if (less(get(T5_74736, NM(265), SITE(110103)), Value(3.0), 1)) {
(void)({ const Value t163659 = P15_74737; ({ const Value t163660[] = {({ const Value t163661 = global(NM(175), SITE(110104)); ({ const Value t163662[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12110, "", 2, {a2_74744}, 2))}; invoke(t163661, NM(131), SITE(110105), t163662, uint32_t(2)); }); }), ({ const Value t163663[] = {K_74734, Value(0.2)}; call(G.shade5_2590, undefined, t163663, uint32_t(2)); }), Value(0.8)}; invoke(t163659, NM(276), SITE(110106), t163660, uint32_t(3)); }); });
}
}
}
(void)({ const Value t163664 = P15_74737; ({ const Value t163665[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_74741}; invoke(t163664, NM(113), SITE(110107), t163665, uint32_t(5)); }); });
{ double e_74747 = 0.0;
for (; (e_74747 < 7.0); (e_74747 = (e_74747 + 1.0))) {
{
double a2_74748 = ((-9.4) + (e_74747 * 2.9));
(void)({ const Value t163667 = P15_74737; ({ const Value t163668[] = {Value(a2_74748), Value(3.9), Value(1.5), Value(1.7), ({ const Value t163669[] = {K_74734, Value((0.1 + (0.1 * e_74747))), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163669, uint32_t(3)); })}; invoke(t163667, NM(113), SITE(110108), t163668, uint32_t(5)); }); });
(void)({ const Value t163670 = P15_74737; ({ const Value t163671[] = {({ const Value t163672 = listed({Value(0.5), Value(1.0)}); ({ const Value t163673[] = {Value(function(w12111, "", 1, {Value(a2_74748)}, 2))}; invoke(t163672, NM(16), SITE(110109), t163673, uint32_t(1)); }); }), wood4_74743, Value(1.0)}; invoke(t163670, NM(276), SITE(110110), t163671, uint32_t(3)); }); });
}
} }
(void)({ const Value t163674 = P15_74737; ({ const Value t163675[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_74742}; invoke(t163674, NM(513), SITE(110111), t163675, uint32_t(2)); }); });
if (less(get(T5_74736, NM(265), SITE(110112)), Value(3.0), 1)) {
(void)({ const Value t163676 = P15_74737; ({ const Value t163677[] = {({ const Value t163678 = global(NM(175), SITE(110113)); ({ const Value t163679[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w12112, "", 2, {}, 2))}; invoke(t163678, NM(131), SITE(110114), t163679, uint32_t(2)); }); }), ({ const Value t163680[] = {K_74734, Value(0.18)}; call(G.shade5_2590, undefined, t163680, uint32_t(2)); }), Value(0.6)}; invoke(t163676, NM(276), SITE(110115), t163677, uint32_t(3)); }); });
}
for (Walk t163681(listed({Value((-1.0)), Value(1.0)})); t163681.next();) { Value d_74752 = t163681.now();
(void)({ const Value t163682 = P15_74737; ({ const Value t163683[] = {listed({listed({Value((num(d_74752) * 10.6)), Value(8.2)}), listed({Value((num(d_74752) * 11.6)), Value(8.2), Value((num(d_74752) * 11.8)), Value(9.2)})}), null, wood4_74743}; invoke(t163682, NM(513), SITE(110116), t163683, uint32_t(3)); }); });
}
(void)({ const Value t163684 = P15_74737; ({ const Value t163685[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_74741}; invoke(t163684, NM(113), SITE(110117), t163685, uint32_t(5)); }); });
(void)({ const Value t163686 = P15_74737; ({ const Value t163687[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t163688 = T5_74736; ({ const Value t163689[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t163688, NM(270), SITE(110118), t163689, uint32_t(1)); }); })}; invoke(t163686, NM(113), SITE(110119), t163687, uint32_t(5)); }); });
(void)({ const Value t163690 = P15_74737; ({ const Value t163691[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t163692[] = {K_74734, Value(0.05), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163692, uint32_t(3)); })}; invoke(t163690, NM(113), SITE(110120), t163691, uint32_t(5)); }); });
for (Walk t163693(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t163693.next();) { Value a2_74753 = t163693.now();
(void)({ const Value t163694[] = {K_74734, P15_74737, a2_74753, Value(5.4), ({ Value t163695 = G.NEON3_2508; element(t163695, (less(a2_74753, Value(0.0), 0) ? TX(46) : TX(2064))); }), Value(0.34)}; call(G.silk_2609, undefined, t163694, uint32_t(6)); });
}
for (Walk t163696(listed({Value((-1.0)), Value(1.0)})); t163696.next();) { Value d_74754 = t163696.now();
(void)({ const Value t163697 = P15_74737; ({ const Value t163698[] = {listed({listed({Value((num(d_74754) * 13.0)), Value(1.4)}), listed({Value((num(d_74754) * 13.0)), Value(2.5)}), listed({Value((num(d_74754) * 24.0)), Value(2.2)}), listed({Value((num(d_74754) * 24.0)), Value(1.2)})}), st4_74740}; invoke(t163697, NM(275), SITE(110121), t163698, uint32_t(2)); }); });
}
if (less(get(T5_74736, NM(265), SITE(110122)), Value(3.0), 1)) {
(void)({ const Value t163699 = K_74734; ({ const Value t163700[] = {add(get(i_74735, NM(78), SITE(110123)), Value(17.0)), Value((num(get(i_74735, NM(139), SITE(110124))) - 2.0)), ({ Obj* t163701 = object(3); copyInto(t163701, ({ const Value t163702 = K_74734; ({ const Value t163703[] = {get(i_74735, NM(137), SITE(110125))}; invoke(t163702, NM(379), SITE(110126), t163703, uint32_t(1)); }); })); t163701->put(NM(145), Value((-1.0))); t163701->put(NM(58), TX(950)); Value{t163701}; })}; invoke(t163699, NM(157), SITE(110127), t163700, uint32_t(3)); }); });
}
if (less(get(L3_74739, NM(224), SITE(110128)), Value(0.01), 1)) {
(void)({ const Value t163704[] = {K_74734, ({ const Value t163705 = P15_74737; ({ const Value t163706[] = {Value(0.0)}; invoke(t163705, NM(114), SITE(110129), t163706, uint32_t(1)); }); }), ({ const Value t163707 = P15_74737; ({ const Value t163708[] = {Value(5.0)}; invoke(t163707, NM(271), SITE(110130), t163708, uint32_t(1)); }); }), Value((12.0 * num(get(T5_74736, NM(265), SITE(110131))))), G.WARM15_2586, Value((0.22 * num(get(L3_74739, NM(224), SITE(110132)))))}; call(G.glow3_2514, undefined, t163704, uint32_t(6)); });
}
(void)({ c2_74738; undefined; });
return undefined;
}
// glasshouses 80201
Value w12132(const Call& c) { Globals& G = *now_; (void)c;     Value K_74894 = c[0]; Value i_74895 = c[1]; Value T5_74896 = c[2]; 
const Value t164173 = T5_74896; needObject(t164173); Value r_74897 = get(t164173, NM(158), SITE(110370)); const Value t164174 = K_74894; needObject(t164174); Value L3_74898 = get(t164174, NM(192), SITE(110371)); Value c2_74899 = get(t164174, NM(160), SITE(110372)); Value P15_74900 = ({ const Value t164175[] = {K_74894, T5_74896}; call(G.P0_2589, undefined, t164175, uint32_t(2)); }); double n3_74901 = 9.0;
{ double y_74902 = 2.0;
for (; (y_74902 >= 0.0); (y_74902 = (y_74902 - 1.0))) {
{
double b_74903 = (y_74902 * 3.4);
{ double e_74904 = 0.0;
for (; (e_74904 < n3_74901); (e_74904 = (e_74904 + 1.0))) {
{
double a2_74905 = ({ double t164178 = ((e_74904 - (n3_74901 / 2.0)) * 8.4); (t164178 + (y_74902 * 2.0)); }); Value k_74906 = ({ const Value t164179[] = {get(i_74895, NM(137), SITE(110373)), Value(y_74902), Value(e_74904)}; call(G.hash_260, undefined, t164179, uint32_t(3)); }); Value q2_74907 = (less(k_74906, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_74906, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t164180 = P15_74900; ({ const Value t164181[] = {listed({listed({Value(a2_74905), Value(b_74903)}), listed({Value(a2_74905), Value((b_74903 + 2.4))}), listed({Value((a2_74905 + 0.4)), Value((b_74903 + 4.4)), Value((a2_74905 + 4.0)), Value((b_74903 + 4.5))}), listed({Value((a2_74905 + 7.6)), Value((b_74903 + 4.4)), Value((a2_74905 + 8.0)), Value((b_74903 + 2.4))}), listed({Value((a2_74905 + 8.0)), Value(b_74903)})}), ({ const Value t164182 = K_74894; ({ const Value t164183[] = {({ const Value t164184 = K_74894; ({ const Value t164185[] = {({ const Value t164186 = K_74894; ({ const Value t164187[] = {({ const Value t164188 = L3_74898; ({ const Value t164189[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t164188, NM(297), SITE(110374), t164189, uint32_t(1)); }); }), get(L3_74898, NM(303), SITE(110375)), Value(0.25)}; invoke(t164186, NM(264), SITE(110376), t164187, uint32_t(3)); }); }), q2_74907, Value(({ double t164192 = (0.75 * num(get(L3_74898, NM(224), SITE(110377)))); (t164192 * num(({ const Value t164190 = L3_74898; ({ const Value t164191[] = {k_74906, Value(0.4)}; invoke(t164190, NM(299), SITE(110378), t164191, uint32_t(2)); }); }))); }))}; invoke(t164184, NM(264), SITE(110379), t164185, uint32_t(3)); }); })}; invoke(t164182, NM(263), SITE(110380), t164183, uint32_t(1)); }); })}; invoke(t164180, NM(513), SITE(110381), t164181, uint32_t(2)); }); });
if (less(get(T5_74896, NM(265), SITE(110382)), Value(1.8), 1)) {
(void)({ const Value t164193 = P15_74900; ({ const Value t164194[] = {listed({listed({listed({Value((a2_74905 + 2.6)), Value(b_74903)}), listed({Value((a2_74905 + 2.6)), Value((b_74903 + 4.3))})}), listed({listed({Value((a2_74905 + 5.4)), Value(b_74903)}), listed({Value((a2_74905 + 5.4)), Value((b_74903 + 4.3))})}), listed({listed({Value(a2_74905), Value((b_74903 + 2.4))}), listed({Value((a2_74905 + 8.0)), Value((b_74903 + 2.4))})})}), ({ const Value t164195 = K_74894; ({ const Value t164196[] = {get(K_74894, NM(49), SITE(110383)), Value(0.3)}; invoke(t164195, NM(263), SITE(110384), t164196, uint32_t(2)); }); }), Value(0.7)}; invoke(t164193, NM(276), SITE(110385), t164194, uint32_t(3)); }); });
}
(void)({ const Value t164197 = P15_74900; ({ const Value t164198[] = {Value((a2_74905 + 0.5)), Value((b_74903 + 0.1)), Value(7.0), Value(0.9), ({ const Value t164199 = T5_74896; ({ const Value t164200[] = {({ Value t164203 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t164203, Jmod(num(({ double t164202 = ({ double t164201 = e_74904; (t164201 + y_74902); }); add(Value(t164202), get(i_74895, NM(137), SITE(110386))); })), 4.0)); })}; invoke(t164199, NM(270), SITE(110387), t164200, uint32_t(1)); }); }), Value(false)}; invoke(t164197, NM(113), SITE(110388), t164198, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_74898, NM(224), SITE(110389)), Value(0.01), 1)) {
(void)({ const Value t164204[] = {K_74894, ({ const Value t164205 = P15_74900; ({ const Value t164206[] = {Value(0.0)}; invoke(t164205, NM(114), SITE(110390), t164206, uint32_t(1)); }); }), ({ const Value t164207 = P15_74900; ({ const Value t164208[] = {Value(6.0)}; invoke(t164207, NM(271), SITE(110391), t164208, uint32_t(1)); }); }), Value((40.0 * num(get(T5_74896, NM(265), SITE(110392))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_74898, NM(224), SITE(110393)))))}; call(G.glow3_2514, undefined, t164204, uint32_t(6)); });
}
(void)({ r_74897; undefined; });
(void)({ c2_74899; undefined; });
return undefined;
}
// function 80511
Value w12158(const Call& c) { (void)c;     const Value t164904 = listOf(c[0]); Value x_75137 = element(t164904, 0.0); Value b_75138 = element(t164904, 1.0); 
return listed({x_75137, Value(Jmax((-0.2), num(b_75138)))});
}
// marabout 81753
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value K_75777 = c[0]; Value i_75778 = c[1]; Value T5_75779 = c[2]; 
Value P15_75780 = ({ const Value t166567[] = {K_75777, T5_75779, Value(1.0), Value(1.0)}; call(G.P02_2627, undefined, t166567, uint32_t(4)); }); Value w_75781 = ({ const Value t166568 = T5_75779; ({ const Value t166569[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t166568, NM(270), SITE(111794), t166569, uint32_t(1)); }); });
(void)({ const Value t166570 = P15_75780; ({ const Value t166571[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_75781}; invoke(t166570, NM(113), SITE(111795), t166571, uint32_t(5)); }); });
for (Walk t166572(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t166572.next();) { Value a2_75782 = t166572.now();
(void)({ const Value t166573 = P15_75780; ({ const Value t166574[] = {listed({listed({a2_75782, Value(3.6)}), listed({add(a2_75782, Value(0.1)), Value(4.1)}), listed({add(a2_75782, Value(0.35)), Value(4.4)}), listed({add(a2_75782, Value(0.6)), Value(4.1)}), listed({add(a2_75782, Value(0.7)), Value(3.6)})}), w_75781}; invoke(t166573, NM(275), SITE(111796), t166574, uint32_t(2)); }); });
}
(void)({ const Value t166575 = P15_75780; ({ const Value t166576[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_75781}; invoke(t166575, NM(513), SITE(111797), t166576, uint32_t(2)); }); });
(void)({ const Value t166577 = P15_75780; ({ const Value t166578[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t166579 = T5_75779; ({ const Value t166580[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t166579, NM(270), SITE(111798), t166580, uint32_t(1)); }); })}; invoke(t166577, NM(262), SITE(111799), t166578, uint32_t(4)); }); });
(void)({ const Value t166581 = P15_75780; ({ const Value t166582[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t166583 = T5_75779; ({ const Value t166584[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t166583, NM(270), SITE(111800), t166584, uint32_t(1)); }); })}; invoke(t166581, NM(513), SITE(111801), t166582, uint32_t(2)); }); });
(void)({ const Value t166585 = P15_75780; ({ const Value t166586[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_75781}; invoke(t166585, NM(113), SITE(111802), t166586, uint32_t(5)); }); });
(void)({ const Value t166587 = P15_75780; ({ const Value t166588[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_75781}; invoke(t166587, NM(113), SITE(111803), t166588, uint32_t(5)); }); });
(void)({ Value t166589 = add(get(i_75778, NM(78), SITE(111804)), Value(7.0)); Value t166590 = add(get(i_75778, NM(139), SITE(111805)), Value(1.0)); double t166591 = double(i32(num(get(i_75778, NM(137), SITE(111806)))) & i32(7.0)); f2757(K_75777, TX(8135), t166589, t166590, Value(5.0), Value(t166591), get(T5_75779, NM(270), SITE(111807)), undefined, undefined); });
if (less(get(get(K_75777, NM(192), SITE(111808)), NM(224), SITE(111809)), Value(0.01), 1)) {
(void)({ const Value t166592[] = {K_75777, P15_75780, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2626, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t166592, uint32_t(6)); });
}
return undefined;
}
// species 82825
Value w12354(const Call& c) { (void)c;     Value r_76380 = c[0]; 
return (less(r_76380, Value(0.26), 0) ? listed({TX(8132), Value(1.6), Value(3.4)}) : (less(r_76380, Value(0.5), 0) ? listed({TX(8275), Value(1.0), Value(2.4)}) : (less(r_76380, Value(0.74), 0) ? listed({TX(8269), Value(1.6), Value(3.4)}) : (less(r_76380, Value(0.86), 0) ? listed({TX(8131), Value(4.0), Value(8.0)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// function 86017
Value w12581(const Call& c) { (void)c;     Value x_77279 = c[0]; 
return listed({listed({listed({x_77279, Value(2.3)}), listed({Value((num(x_77279) - 1.2)), Value(1.7)}), listed({Value((num(x_77279) - 1.0)), Value(0.6)})}), listed({listed({add(x_77279, Value(0.4)), Value(2.3)}), listed({add(x_77279, Value(1.0)), Value(1.5)}), listed({add(x_77279, Value(1.4)), Value(0.6)})})});
}
// beachcart 86620
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K_77667 = c[0]; Value q2_77668 = c[1]; Value T5_77669 = c[2]; 
Value P15_77670 = ({ const Value t171676[] = {K_77667, T5_77669}; call(G.small6_2759, undefined, t171676, uint32_t(2)); }); Value f3_77671 = get(T5_77669, NM(182), SITE(114758)); const Value t171677 = T5_77669; needObject(t171677); Value r_77672 = get(t171677, NM(158), SITE(114759));
(void)({ const Value t171678[] = {K_77667, P15_77670, Value(0.2), Value(3.0), ({ const Value t171679[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_77671, undefined, t171679, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2795, undefined, t171678, uint32_t(6)); });
(void)({ const Value t171680 = P15_77670; ({ const Value t171681[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t171682[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77671, undefined, t171682, uint32_t(1)); })}; invoke(t171680, NM(113), SITE(114760), t171681, uint32_t(5)); }); });
(void)({ const Value t171683 = P15_77670; ({ const Value t171684[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t171685[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_77671, undefined, t171685, uint32_t(1)); }), Value(false)}; invoke(t171683, NM(113), SITE(114761), t171684, uint32_t(6)); }); });
(void)({ const Value t171686 = P15_77670; ({ const Value t171687[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t171688[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77671, undefined, t171688, uint32_t(1)); })}; invoke(t171686, NM(262), SITE(114762), t171687, uint32_t(4)); }); });
(void)({ const Value t171689 = P15_77670; ({ const Value t171690[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t171691[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77671, undefined, t171691, uint32_t(1)); })}; invoke(t171689, NM(262), SITE(114763), t171690, uint32_t(4)); }); });
(void)({ const Value t171692 = P15_77670; ({ const Value t171693[] = {({ Value t171695 = listed({TX(8462), TX(8463), TX(8464)}); element(t171695, double(i32((num(({ const Value t171694[] = {Value(1.0)}; call(r_77672, undefined, t171694, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t171696 = K_77667; ({ const Value t171697[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t171696, NM(263), SITE(114764), t171697, uint32_t(1)); }); })}; invoke(t171692, NM(39), SITE(114765), t171693, uint32_t(5)); }); });
(void)({ const Value t171698 = K_77667; ({ const Value t171699[] = {Value((num(get(q2_77668, NM(78), SITE(114766))) - 2.2)), get(q2_77668, NM(139), SITE(114767)), ({ Obj* t171700 = object(3); copyInto(t171700, ({ const Value t171701 = K_77667; ({ const Value t171702[] = {get(q2_77668, NM(141), SITE(114768))}; invoke(t171701, NM(379), SITE(114769), t171702, uint32_t(1)); }); })); t171700->put(NM(104), Value(2.0)); t171700->put(NM(105), TX(8263)); Value{t171700}; })}; invoke(t171698, NM(157), SITE(114770), t171699, uint32_t(3)); }); });
(void)({ const Value t171703[] = {K_77667, add(get(q2_77668, NM(78), SITE(114771)), Value(2.4)), get(q2_77668, NM(139), SITE(114772)), add(get(q2_77668, NM(141), SITE(114773)), Value(7.0)), made(SHAPE(1714), {Value(0.7), Value((-1.0))})}; call(G.swim_2765, undefined, t171703, uint32_t(5)); });
return undefined;
}
// jogger 86731
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K_77770 = c[0]; Value q2_77771 = c[1]; Value T5_77772 = c[2]; 
const Value t171934 = listOf(({ const Value t171930[] = {({ Value t171933 = get(K_77770, NM(154), SITE(114933)); add(t171933, Value((num(({ const Value t171931 = T5_77772; ({ const Value t171932[] = {Value(2.0)}; invoke(t171931, NM(158), SITE(114934), t171932, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2791, undefined, t171930, uint32_t(3)); })); Value at15_77773 = element(t171934, 0.0); Value dir_77774 = element(t171934, 1.0);
(void)({ const Value t171935[] = {K_77770, add(get(q2_77771, NM(78), SITE(114935)), at15_77773), get(q2_77771, NM(139), SITE(114936)), get(q2_77771, NM(141), SITE(114937)), made(SHAPE(1878), {Value(0.0), Value(1.0), ({ Value t171936 = listed({TX(8474), TX(8475), TX(8476)}); element(t171936, Jmod(double(u32(num(get(q2_77771, NM(141), SITE(114938)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8471), TX(2172), dir_77774, Value((num(get(K_77770, NM(154), SITE(114939))) * 9.5)), Value(1.0)})}; call(G.swim_2765, undefined, t171935, uint32_t(5)); });
return undefined;
}
// flats 86811
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_77829 = c[0]; Value q2_77830 = c[1]; Value T5_77831 = c[2]; 
Value z_77832 = get(q2_77830, NM(139), SITE(115073)); double m3_77833 = ({ Value t172114 = get(K_77829, NM(202), SITE(115074)); (num(t172114) / num(add(z_77832, get(K_77829, NM(314), SITE(115075))))); }); Value P15_77834 = ({ const Value t172115[] = {K_77829, ({ const Value t172116 = K_77829; ({ const Value t172117[] = {({ Value t172118 = get(q2_77830, NM(78), SITE(115076)); add(t172118, Value((3.0 * std::sin((num(get(K_77829, NM(154), SITE(115077))) * 0.04))))); }), z_77832}; invoke(t172116, NM(323), SITE(115078), t172117, uint32_t(2)); }); }), ({ const Value t172119 = K_77829; ({ const Value t172120[] = {Value(0.0), z_77832}; invoke(t172119, NM(324), SITE(115079), t172120, uint32_t(2)); }); }), Value(m3_77833), get(T5_77831, NM(269), SITE(115080))}; call(G.pen5_2513, undefined, t172115, uint32_t(5)); }); Value f3_77835 = get(T5_77831, NM(182), SITE(115081));
(void)({ const Value t172121[] = {K_77829, P15_77834, Value(0.0), Value(5.6), ({ const Value t172122[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_77835, undefined, t172122, uint32_t(1)); }), made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2745, undefined, t172121, uint32_t(6)); });
(void)({ const Value t172123 = P15_77834; ({ const Value t172124[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T5_77831, NM(269), SITE(115082)), Value(1.0)}; invoke(t172123, NM(276), SITE(115083), t172124, uint32_t(3)); }); });

(void)f12652((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_77834, f3_77835, m3_77833);
(void)f12652(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_77834, f3_77835, m3_77833);
(void)({ const Value t172125 = P15_77834; ({ const Value t172126[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t172127 = K_77829; ({ const Value t172128[] = {get(K_77829, NM(49), SITE(115084)), Value(0.7)}; invoke(t172127, NM(263), SITE(115085), t172128, uint32_t(2)); }); }), Value(0.8)}; invoke(t172125, NM(276), SITE(115086), t172126, uint32_t(3)); }); });
return undefined;
}
// stonefort 88402
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K_78472 = c[0]; Value i_78473 = c[1]; Value T5_78474 = c[2]; 
Value P15_78475 = ({ const Value t173895[] = {K_78472, T5_78474}; call(G.P04_2822, undefined, t173895, uint32_t(2)); }); const Value t173896 = T5_78474; needObject(t173896); Value mat5_78476 = get(t173896, NM(270), SITE(116159)); Value r_78477 = get(t173896, NM(158), SITE(116160)); Value st4_78478 = ({ const Value t173897[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_78476, undefined, t173897, uint32_t(1)); }); Value dk_78479 = ({ const Value t173898[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_78476, undefined, t173898, uint32_t(1)); }); Value g_78480 = ({ const Value t173899[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_78476, undefined, t173899, uint32_t(1)); });
(void)({ const Value t173900 = P15_78475; ({ const Value t173901[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_78480, Value(false)}; invoke(t173900, NM(275), SITE(116161), t173901, uint32_t(3)); }); });
(void)({ const Value t173902 = P15_78475; ({ const Value t173903[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_78479}; invoke(t173902, NM(275), SITE(116162), t173903, uint32_t(2)); }); });
for (Walk t173904(listed({Value((-1.0)), Value(1.0)})); t173904.next();) { Value d_78482 = t173904.now();
{
(void)({ const Value t173905 = P15_78475; ({ const Value t173906[] = {listed({listed({Value((num(d_78482) * 24.0)), Value(0.4)}), listed({Value((num(d_78482) * 27.0)), Value(10.0)}), listed({Value((num(d_78482) * 50.0)), Value(10.0)}), listed({Value((num(d_78482) * 55.0)), Value(0.4)})}), st4_78478}; invoke(t173905, NM(275), SITE(116163), t173906, uint32_t(2)); }); });
(void)({ const Value t173907 = P15_78475; ({ const Value t173908[] = {listed({listed({Value((num(d_78482) * 50.0)), Value(10.0)}), listed({Value((num(d_78482) * 55.0)), Value(0.4)}), listed({Value((num(d_78482) * 58.0)), Value(0.4)}), listed({Value((num(d_78482) * 53.0)), Value(10.0)})}), dk_78479}; invoke(t173907, NM(275), SITE(116164), t173908, uint32_t(2)); }); });
(void)({ const Value t173909 = P15_78475; ({ const Value t173910[] = {Value((less(d_78482, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_78479}; invoke(t173909, NM(113), SITE(116165), t173910, uint32_t(5)); }); });
(void)({ const Value t173911 = P15_78475; ({ const Value t173912[] = {({ const Value t173913[] = {P15_78475, Value((num(d_78482) * 29.0)), Value((num(d_78482) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2862, undefined, t173913, uint32_t(6)); }), st4_78478, Value(Jmax(1.6, (1.8 * num(get(P15_78475, NM(265), SITE(116166))))))}; invoke(t173911, NM(276), SITE(116167), t173912, uint32_t(3)); }); });
double x_78483 = (num(d_78482) * 50.6);
(void)({ const Value t173914 = P15_78475; ({ const Value t173915[] = {Value((x_78483 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_78478}; invoke(t173914, NM(113), SITE(116168), t173915, uint32_t(5)); }); });
(void)({ const Value t173916 = P15_78475; ({ const Value t173917[] = {Value((x_78483 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t173918[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_78476, undefined, t173918, uint32_t(1)); }), Value(false)}; invoke(t173916, NM(113), SITE(116169), t173917, uint32_t(6)); }); });
(void)({ const Value t173919 = P15_78475; ({ const Value t173920[] = {listed({listed({Value((x_78483 - 1.8)), Value(13.0)}), listed({Value((x_78483 - 1.4)), Value(15.0), Value(x_78483), Value(15.2)}), listed({Value((x_78483 + 1.4)), Value(15.0), Value((x_78483 + 1.8)), Value(13.0)})}), st4_78478}; invoke(t173919, NM(513), SITE(116170), t173920, uint32_t(2)); }); });
(void)({ const Value t173921 = P15_78475; ({ const Value t173922[] = {Value(x_78483), Value(15.5), Value(0.35), st4_78478}; invoke(t173921, NM(262), SITE(116171), t173922, uint32_t(4)); }); });
}
}
(void)({ const Value t173923 = P15_78475; ({ const Value t173924[] = {({ const Value t173925[] = {P15_78475, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2862, undefined, t173925, uint32_t(6)); }), dk_78479, Value(Jmax(1.6, (1.8 * num(get(P15_78475, NM(265), SITE(116172))))))}; invoke(t173923, NM(276), SITE(116173), t173924, uint32_t(3)); }); });
if (less(get(P15_78475, NM(265), SITE(116174)), Value(1.0), 1)) {
{ double e_78484 = 0.0;
for (; (e_78484 < 22.0); (e_78484 = (e_78484 + 1.0))) {
{
double x_78485 = ((num(({ const Value t173927[] = {Value(e_78484)}; call(r_78477, undefined, t173927, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t173928 = P15_78475; ({ const Value t173929[] = {listed({listed({listed({Value(x_78485), Value((1.0 + (7.0 * num(({ const Value t173930[] = {Value((e_78484 + 30.0))}; call(r_78477, undefined, t173930, uint32_t(1)); })))))}), listed({Value((x_78485 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t173931[] = {Value((e_78484 + 30.0))}; call(r_78477, undefined, t173931, uint32_t(1)); })))))})})}), ({ const Value t173932[] = {K_78472, Value(0.12)}; call(G.dark2_2824, undefined, t173932, uint32_t(2)); }), Value(0.9)}; invoke(t173928, NM(276), SITE(116175), t173929, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t173933 = P15_78475; ({ const Value t173934[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t173935[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_78476, undefined, t173935, uint32_t(1)); })}; invoke(t173933, NM(113), SITE(116176), t173934, uint32_t(5)); }); });
(void)({ const Value t173936 = P15_78475; ({ const Value t173937[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_78478}; invoke(t173936, NM(275), SITE(116177), t173937, uint32_t(2)); }); });
(void)({ const Value t173938 = P15_78475; ({ const Value t173939[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t173940[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_78476, undefined, t173940, uint32_t(1)); })}; invoke(t173938, NM(113), SITE(116178), t173939, uint32_t(5)); }); });
(void)({ const Value t173941 = P15_78475; ({ const Value t173942[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t173943[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78476, undefined, t173943, uint32_t(1)); }), Value(1.5)}; invoke(t173941, NM(276), SITE(116179), t173942, uint32_t(3)); }); });
double s2_78481 = (0.3 * std::sin((num(get(K_78472, NM(154), SITE(116180))) * 2.2)));
(void)({ const Value t173944 = P15_78475; ({ const Value t173945[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_78481))}), listed({Value(18.0), Value((20.8 - (s2_78481 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_78481 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_78481))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t173946[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_78476, undefined, t173946, uint32_t(1)); })}; invoke(t173944, NM(275), SITE(116181), t173945, uint32_t(2)); }); });
(void)({ const Value t173947 = P15_78475; ({ const Value t173948[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t173949[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_78476, undefined, t173949, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_78475, NM(265), SITE(116182))))))}; invoke(t173947, NM(276), SITE(116183), t173948, uint32_t(3)); }); });
for (Walk t173950(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t173950.next();) { Value x_78486 = t173950.now();
(void)({ const Value t173951 = P15_78475; ({ const Value t173952[] = {listed({listed({listed({x_78486, Value(10.6)}), listed({add(x_78486, Value(2.6)), Value(11.2)})})}), ({ const Value t173953[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_78476, undefined, t173953, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_78475, NM(265), SITE(116184))))))}; invoke(t173951, NM(276), SITE(116185), t173952, uint32_t(3)); }); });
}
(void)({ const Value t173954[] = {K_78472, P15_78475, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t173954, uint32_t(6)); });
if (less(get(get(K_78472, NM(192), SITE(116186)), NM(224), SITE(116187)), Value(0.01), 1)) {
for (Walk t173955(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t173955.next();) { Value x_78487 = t173955.now();
(void)({ const Value t173956[] = {K_78472, ({ const Value t173957 = P15_78475; ({ const Value t173958[] = {x_78487}; invoke(t173957, NM(114), SITE(116188), t173958, uint32_t(1)); }); }), ({ const Value t173959 = P15_78475; ({ const Value t173960[] = {Value(4.0)}; invoke(t173959, NM(271), SITE(116189), t173960, uint32_t(1)); }); }), Value((16.0 * num(get(P15_78475, NM(265), SITE(116190))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_78472, NM(192), SITE(116191)), NM(224), SITE(116192)))))}; call(G.glow3_2514, undefined, t173956, uint32_t(6)); });
}
}
if (truthy(({ const Value t173961[] = {K_78472}; call(G.day13_2827, undefined, t173961, uint32_t(1)); }))) {
{ double e_78488 = 0.0;
for (; (e_78488 < 5.0); (e_78488 = (e_78488 + 1.0))) {
(void)({ const Value t173963 = K_78472; ({ const Value t173964[] = {Value(({ double t173967 = (num(get(i_78473, NM(78), SITE(116193))) - 14.0); (t173967 + ({ double t173966 = (e_78488 * 6.0); (t173966 * num(({ const Value t173965[] = {Value((70.0 + e_78488))}; call(r_78477, undefined, t173965, uint32_t(1)); }))); })); })), Value(({ double t173968 = (num(get(i_78473, NM(139), SITE(116194))) - 3.0); (t173968 - e_78488); })), ({ Obj* t173969 = object(3); copyInto(t173969, ({ const Value t173970 = K_78472; ({ const Value t173971[] = {({ Value t173972 = get(i_78473, NM(137), SITE(116195)); add(t173972, Value(e_78488)); })}; invoke(t173970, NM(379), SITE(116196), t173971, uint32_t(1)); }); })); t173969->put(NM(145), Value((less(({ const Value t173973[] = {Value((80.0 + e_78488))}; call(r_78477, undefined, t173973, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t173969->put(NM(58), ((e_78488 == 2.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t173969}; })}; invoke(t173963, NM(157), SITE(116197), t173964, uint32_t(3)); }); });
} }
}
return undefined;
}
// trailerpark 89021
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K_78916 = c[0]; Value i_78917 = c[1]; Value T5_78918 = c[2]; 
Value P15_78919 = ({ const Value t175373[] = {K_78916, T5_78918}; call(G.P04_2822, undefined, t175373, uint32_t(2)); }); const Value t175374 = T5_78918; needObject(t175374); Value mat5_78920 = get(t175374, NM(270), SITE(116917)); Value r_78921 = get(t175374, NM(158), SITE(116918));
{ double e_78922 = 0.0;
for (; (e_78922 < 5.0); (e_78922 = (e_78922 + 1.0))) {
{
double a2_78923 = ((-48.0) + (e_78922 * 20.0)); double k_78924 = Jmod(num(({ Value t175376 = get(i_78917, NM(137), SITE(116919)); add(t175376, Value(e_78922)); })), 4.0); Value q2_78925 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_78924); double w_78926 = (13.0 + (2.0 * num(({ const Value t175377[] = {Value(e_78922)}; call(r_78921, undefined, t175377, uint32_t(1)); }))));
if (truthy(({ const bool t175378 = (k_78924 == 2.0); !t175378 ? Value(t175378) : Value(double(i32(e_78922) & i32(1.0))); }))) {
{
(void)({ const Value t175379 = P15_78919; ({ const Value t175380[] = {listed({listed({Value(a2_78923), Value(0.7)}), listed({Value((a2_78923 - 0.8)), Value(2.9), Value((a2_78923 + 2.0)), Value(3.2)}), listed({Value((a2_78923 + 7.0)), Value(3.4)}), listed({Value((a2_78923 + 10.0)), Value(3.2), Value((a2_78923 + 9.0)), Value(0.7)})}), ({ const Value t175381[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_78920, undefined, t175381, uint32_t(1)); })}; invoke(t175379, NM(513), SITE(116920), t175380, uint32_t(2)); }); });
(void)({ const Value t175382 = P15_78919; ({ const Value t175383[] = {Value((a2_78923 + 4.4)), Value(0.5), Value(0.45), ({ const Value t175384[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78920, undefined, t175384, uint32_t(1)); })}; invoke(t175382, NM(262), SITE(116921), t175383, uint32_t(4)); }); });
(void)({ const Value t175385 = P15_78919; ({ const Value t175386[] = {listed({listed({listed({Value((a2_78923 + 9.0)), Value(0.8)}), listed({Value((a2_78923 + 11.0)), Value(0.7)})})}), ({ const Value t175387[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_78920, undefined, t175387, uint32_t(1)); }), Value(1.4)}; invoke(t175385, NM(276), SITE(116922), t175386, uint32_t(3)); }); });
for (Walk t175388(listed({Value(1.4), Value(6.0)})); t175388.next();) { Value x_78927 = t175388.now();
(void)({ const Value t175389 = P15_78919; ({ const Value t175390[] = {add(Value(a2_78923), x_78927), Value(1.7), Value(1.8), Value(0.9), ({ const Value t175391[] = {K_78916, ({ const Value t175392[] = {add(Value(e_78922), x_78927)}; call(r_78921, undefined, t175392, uint32_t(1)); })}; call(G.pane3_2512, undefined, t175391, uint32_t(2)); })}; invoke(t175389, NM(113), SITE(116923), t175390, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t175393 = P15_78919; ({ const Value t175394[] = {Value(a2_78923), Value(0.7), Value(w_78926), Value(2.7), ({ const Value t175395[] = {q2_78925}; call(mat5_78920, undefined, t175395, uint32_t(1)); })}; invoke(t175393, NM(113), SITE(116924), t175394, uint32_t(5)); }); });
(void)({ const Value t175396 = P15_78919; ({ const Value t175397[] = {Value(a2_78923), Value(1.0), Value(w_78926), Value(0.7), ({ const Value t175398[] = {({ Value t175400 = G.TRIMS_2860; element(t175400, Jmod(num(({ double t175399 = e_78922; add(Value(t175399), get(i_78917, NM(137), SITE(116925))); })), 4.0)); })}; call(mat5_78920, undefined, t175398, uint32_t(1)); }), Value(false)}; invoke(t175396, NM(113), SITE(116926), t175397, uint32_t(6)); }); });
(void)({ const Value t175401 = P15_78919; ({ const Value t175402[] = {listed({listed({Value((a2_78923 - 0.3)), Value(3.3)}), listed({Value((a2_78923 + 0.3)), Value(3.8)}), listed({Value(((a2_78923 + w_78926) - 0.3)), Value(3.8)}), listed({Value(((a2_78923 + w_78926) + 0.3)), Value(3.3)})}), ({ const Value t175403[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_78920, undefined, t175403, uint32_t(1)); })}; invoke(t175401, NM(275), SITE(116927), t175402, uint32_t(2)); }); });
if (less(get(P15_78919, NM(265), SITE(116928)), Value(3.0), 1)) {
(void)({ const Value t175404 = P15_78919; ({ const Value t175405[] = {({ const Value t175406[] = {P15_78919, Value(a2_78923), Value((a2_78923 + w_78926)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2862, undefined, t175406, uint32_t(6)); }), ({ const Value t175407[] = {K_78916, Value(0.2)}; call(G.dark2_2824, undefined, t175407, uint32_t(2)); }), Value(1.0)}; invoke(t175404, NM(276), SITE(116929), t175405, uint32_t(3)); }); });
}
for (Walk t175408(listed({Value(0.06), Value(0.3), Value(0.74)})); t175408.next();) { Value u_78928 = t175408.now();
{
(void)({ const Value t175409 = P15_78919; ({ const Value t175410[] = {Value((a2_78923 + (w_78926 * num(u_78928)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t175411[] = {K_78916, ({ const Value t175412[] = {get(i_78917, NM(137), SITE(116930)), Value(e_78922), Value(double(i32((num(u_78928) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t175412, uint32_t(3)); })}; call(G.pane3_2512, undefined, t175411, uint32_t(2)); })}; invoke(t175409, NM(113), SITE(116931), t175410, uint32_t(5)); }); });
if (less(({ const Value t175413[] = {Value(({ double t175414 = (e_78922 * 3.0); (t175414 + (num(u_78928) * 10.0)); }))}; call(r_78921, undefined, t175413, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t175415 = P15_78919; ({ const Value t175416[] = {listed({listed({Value(((a2_78923 + (w_78926 * num(u_78928))) - 0.1)), Value(3.1)}), listed({Value(((a2_78923 + (w_78926 * num(u_78928))) - 0.5)), Value(2.6)}), listed({Value(((a2_78923 + (w_78926 * num(u_78928))) + 2.2)), Value(2.6)}), listed({Value(((a2_78923 + (w_78926 * num(u_78928))) + 1.8)), Value(3.1)})}), ({ const Value t175417[] = {({ Value t175420 = G.SHADE_2754; element(t175420, Jmod(num(({ Value t175419 = ({ double t175418 = e_78922; add(Value(t175418), get(i_78917, NM(137), SITE(116932))); }); add(t175419, Value(double(i32((num(u_78928) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_78920, undefined, t175417, uint32_t(1)); })}; invoke(t175415, NM(275), SITE(116933), t175416, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175421 = P15_78919; ({ const Value t175422[] = {Value((a2_78923 + (w_78926 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t175423[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_78920, undefined, t175423, uint32_t(1)); })}; invoke(t175421, NM(113), SITE(116934), t175422, uint32_t(5)); }); });
(void)({ const Value t175424 = P15_78919; ({ const Value t175425[] = {listed({listed({Value((a2_78923 + (w_78926 * 0.5))), Value(0.7)}), listed({Value(((a2_78923 + (w_78926 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_78923 + (w_78926 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_78923 + (w_78926 * 0.62))), Value(0.7)})}), ({ const Value t175426[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_78920, undefined, t175426, uint32_t(1)); })}; invoke(t175424, NM(275), SITE(116935), t175425, uint32_t(2)); }); });
}
}
(void)({ const Value t175427 = P15_78919; ({ const Value t175428[] = {listed({listed({listed({Value(((a2_78923 + w_78926) + 0.4)), Value(0.0)}), listed({Value(((a2_78923 + w_78926) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_78923 + w_78926) + 3.0)), Value(0.0)}), listed({Value(((a2_78923 + w_78926) + 3.0)), Value(2.4)})})}), ({ const Value t175429[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_78920, undefined, t175429, uint32_t(1)); }), Value(1.2)}; invoke(t175427, NM(276), SITE(116936), t175428, uint32_t(3)); }); });
(void)({ const Value t175430 = P15_78919; ({ const Value t175431[] = {listed({listed({Value(((a2_78923 + w_78926) - 0.2)), Value(2.9)}), listed({Value(((a2_78923 + w_78926) + 3.4)), Value(2.5)}), listed({Value(((a2_78923 + w_78926) + 3.4)), Value(2.3)}), listed({Value(((a2_78923 + w_78926) - 0.2)), Value(2.6)})}), ({ const Value t175432[] = {({ Value t175434 = G.SHADE_2754; element(t175434, Jmod(num(({ double t175433 = (e_78922 * 2.0); add(Value(t175433), get(i_78917, NM(137), SITE(116937))); })), 6.0)); })}; call(mat5_78920, undefined, t175432, uint32_t(1)); })}; invoke(t175430, NM(275), SITE(116938), t175431, uint32_t(2)); }); });
if (less(({ const Value t175435[] = {Value((30.0 + e_78922))}; call(r_78921, undefined, t175435, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t175436[] = {P15_78919, Value(((a2_78923 + w_78926) + 1.6)), ({ const Value t175437[] = {({ Value t175438 = G.SHADE_2754; element(t175438, e_78922); })}; call(mat5_78920, undefined, t175437, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2794, undefined, t175436, uint32_t(4)); });
if (truthy(({ const Value t175439[] = {K_78916}; call(G.day13_2827, undefined, t175439, uint32_t(1)); }))) {
(void)({ const Value t175440 = K_78916; ({ const Value t175441[] = {add(add(add(get(i_78917, NM(78), SITE(116939)), Value(a2_78923)), Value(w_78926)), Value(2.6)), Value((num(get(i_78917, NM(139), SITE(116940))) - 1.0)), ({ Obj* t175442 = object(3); copyInto(t175442, ({ const Value t175443 = K_78916; ({ const Value t175444[] = {({ Value t175445 = get(i_78917, NM(137), SITE(116941)); add(t175445, Value(e_78922)); })}; invoke(t175443, NM(379), SITE(116942), t175444, uint32_t(1)); }); })); t175442->put(NM(144), (less(({ const Value t175446[] = {Value((40.0 + e_78922))}; call(r_78921, undefined, t175446, uint32_t(1)); }), Value(0.5), 0) ? TX(70) : TX(1291))); t175442->put(NM(145), Value((-1.0))); Value{t175442}; })}; invoke(t175440, NM(157), SITE(116943), t175441, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t175447[] = {Value((50.0 + e_78922))}; call(r_78921, undefined, t175447, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_78929 = 0.0;
for (; (p_78929 < 2.0); (p_78929 = (p_78929 + 1.0))) {
{
double x_78930 = ((a2_78923 + 2.0) + (p_78929 * 1.1));
(void)({ const Value t175449 = P15_78919; ({ const Value t175450[] = {listed({listed({listed({Value(x_78930), Value(0.0)}), listed({Value((x_78930 + 0.04)), Value(0.6)})})}), ({ const Value t175451[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_78920, undefined, t175451, uint32_t(1)); }), Value(0.9)}; invoke(t175449, NM(276), SITE(116944), t175450, uint32_t(3)); }); });
(void)({ const Value t175452 = P15_78919; ({ const Value t175453[] = {listed({listed({Value((x_78930 - 0.3)), Value(0.62)}), listed({Value(x_78930), Value(0.98), Value((x_78930 + 0.3)), Value(0.7)}), listed({Value((x_78930 + 0.1)), Value(0.5), Value((x_78930 - 0.3)), Value(0.62)})}), ({ const Value t175454[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78920, undefined, t175454, uint32_t(1)); })}; invoke(t175452, NM(513), SITE(116945), t175453, uint32_t(2)); }); });
(void)({ const Value t175455 = P15_78919; ({ const Value t175456[] = {listed({listed({listed({Value((x_78930 + 0.28)), Value(0.72)}), listed({Value((x_78930 + 0.36)), Value(1.1)}), listed({Value((x_78930 + 0.5)), Value(1.0)})})}), ({ const Value t175457[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78920, undefined, t175457, uint32_t(1)); }), Value(1.4)}; invoke(t175455, NM(276), SITE(116946), t175456, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_78922) & i32(1.0)))) {
(void)({ double t175461 = (9.0 + (3.0 * num(({ const Value t175458[] = {Value((60.0 + e_78922))}; call(r_78921, undefined, t175458, uint32_t(1)); })))); Value t175462 = ({ Value t175459 = get(i_78917, NM(137), SITE(116947)); add(t175459, Value(e_78922)); }); f3061(K_78916, P15_78919, Value((a2_78923 - 2.6)), Value(t175461), t175462, ({ const Value t175460[] = {G.LEAF2_2818}; call(mat5_78920, undefined, t175460, uint32_t(1)); }), TX(2134)); });
}
}
} }
(void)({ const Value t175463[] = {K_78916, P15_78919, ({ const Value t175464 = global(NM(175), SITE(116948)); ({ const Value t175465[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12818, "", 2, {}, 2))}; invoke(t175464, NM(131), SITE(116949), t175465, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(1.4)}; call(G.lampRow_2569, undefined, t175463, uint32_t(6)); });
return undefined;
}
// coffeewindow 89421
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value K_79212 = c[0]; Value q2_79213 = c[1]; Value T5_79214 = c[2]; 
Value P15_79215 = ({ const Value t176283[] = {K_79212, T5_79214}; call(G.S0_2864, undefined, t176283, uint32_t(2)); }); Value f3_79216 = get(T5_79214, NM(182), SITE(117431));
(void)({ const Value t176284 = P15_79215; ({ const Value t176285[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t176286[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_79216, undefined, t176286, uint32_t(1)); })}; invoke(t176284, NM(113), SITE(117432), t176285, uint32_t(5)); }); });
(void)({ const Value t176287 = P15_79215; ({ const Value t176288[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t176289 = K_79212; ({ const Value t176290[] = {({ const Value t176291 = K_79212; ({ const Value t176292[] = {({ const Value t176293 = get(K_79212, NM(192), SITE(117433)); ({ const Value t176294[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t176293, NM(297), SITE(117434), t176294, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_79212, NM(192), SITE(117435)), NM(224), SITE(117436)))))}; invoke(t176291, NM(264), SITE(117437), t176292, uint32_t(3)); }); })}; invoke(t176289, NM(263), SITE(117438), t176290, uint32_t(1)); }); })}; invoke(t176287, NM(113), SITE(117439), t176288, uint32_t(5)); }); });
(void)({ const Value t176295 = P15_79215; ({ const Value t176296[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t176297[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_79216, undefined, t176297, uint32_t(1)); })}; invoke(t176295, NM(113), SITE(117440), t176296, uint32_t(5)); }); });
(void)({ const Value t176298 = P15_79215; ({ const Value t176299[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t176300[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_79216, undefined, t176300, uint32_t(1)); })}; invoke(t176298, NM(275), SITE(117441), t176299, uint32_t(2)); }); });
(void)({ const Value t176301 = P15_79215; ({ const Value t176302[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t176303[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_79216, undefined, t176303, uint32_t(1)); }), Value(1.2)}; invoke(t176301, NM(276), SITE(117442), t176302, uint32_t(3)); }); });
(void)({ const Value t176304 = P15_79215; ({ const Value t176305[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t176306[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_79216, undefined, t176306, uint32_t(1)); })}; invoke(t176304, NM(113), SITE(117443), t176305, uint32_t(5)); }); });
(void)({ const Value t176307 = P15_79215; ({ const Value t176308[] = {TX(8549), Value(0.0), Value(3.12), Value(0.42), ({ const Value t176309[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_79216, undefined, t176309, uint32_t(1)); })}; invoke(t176307, NM(39), SITE(117444), t176308, uint32_t(5)); }); });
(void)({ const Value t176310[] = {K_79212, P15_79215, Value(0.4), Value(1.1), ({ const Value t176311[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_79216, undefined, t176311, uint32_t(1)); }), ({ const Value t176312[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79216, undefined, t176312, uint32_t(1)); })}; call(G.body_2832, undefined, t176310, uint32_t(6)); });
{ double e_79217 = 0.0;
for (; (e_79217 < 3.0); (e_79217 = (e_79217 + 1.0))) {
(void)({ const Value t176314 = P15_79215; ({ const Value t176315[] = {Value(((-1.4) + (e_79217 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t176316[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_79216, undefined, t176316, uint32_t(1)); }), Value(false)}; invoke(t176314, NM(113), SITE(117445), t176315, uint32_t(6)); }); });
} }
{ double e_79218 = 0.0;
for (; (e_79218 < 4.0); (e_79218 = (e_79218 + 1.0))) {
(void)({ const Value t176318 = K_79212; ({ const Value t176319[] = {({ Value t176321 = get(q2_79213, NM(78), SITE(117446)); add(t176321, ({ Value t176320 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t176320, e_79218); })); }), Value((num(get(q2_79213, NM(139), SITE(117447))) - 0.4)), ({ Obj* t176322 = object(6); copyInto(t176322, ({ const Value t176323 = K_79212; ({ const Value t176324[] = {({ Value t176325 = get(q2_79213, NM(141), SITE(117448)); add(t176325, Value(e_79218)); })}; invoke(t176323, NM(379), SITE(117449), t176324, uint32_t(1)); }); })); t176322->put(NM(145), ({ Value t176326 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t176326, e_79218); })); t176322->put(NM(144), ((e_79218 == 1.0) ? TX(1291) : TX(70))); t176322->put(NM(58), ((e_79218 == 2.0) ? TX(949) : ({ 0.0; undefined; }))); t176322->put(NM(104), Value(double(i32(e_79218) & i32(1.0)))); t176322->put(NM(105), TX(8550)); Value{t176322}; })}; invoke(t176318, NM(157), SITE(117450), t176319, uint32_t(3)); }); });
} }
if (less(({ const Value t176327 = T5_79214; ({ const Value t176328[] = {Value(5.0)}; invoke(t176327, NM(158), SITE(117451), t176328, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t176329 = K_79212; ({ const Value t176330[] = {add(get(q2_79213, NM(78), SITE(117452)), Value(5.0)), get(q2_79213, NM(139), SITE(117453)), ({ Obj* t176331 = object(4); copyInto(t176331, ({ const Value t176332 = K_79212; ({ const Value t176333[] = {add(get(q2_79213, NM(141), SITE(117454)), Value(7.0))}; invoke(t176332, NM(379), SITE(117455), t176333, uint32_t(1)); }); })); t176331->put(NM(144), TX(1197)); t176331->put(NM(718), TX(1261)); t176331->put(NM(145), Value((-1.0))); Value{t176331}; })}; invoke(t176329, NM(157), SITE(117456), t176330, uint32_t(3)); }); });
for (Walk t176334(listed({Value(4.3), Value(4.62)})); t176334.next();) { Value a2_79219 = t176334.now();
(void)({ const Value t176335 = P15_79215; ({ const Value t176336[] = {listed({listed({a2_79219, Value(0.3)}), listed({Value((num(a2_79219) - 0.03)), Value(0.72)}), listed({add(a2_79219, Value(0.29)), Value(0.72)}), listed({add(a2_79219, Value(0.26)), Value(0.3)})}), ({ const Value t176337[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_79216, undefined, t176337, uint32_t(1)); })}; invoke(t176335, NM(275), SITE(117457), t176336, uint32_t(2)); }); });
}
}
}
return undefined;
}
// peanuts 89584
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_79325 = c[0]; Value q2_79326 = c[1]; Value T5_79327 = c[2]; 
Value P15_79328 = ({ const Value t176640[] = {K_79325, T5_79327}; call(G.S0_2864, undefined, t176640, uint32_t(2)); }); Value f3_79329 = get(T5_79327, NM(182), SITE(117624));
(void)({ const Value t176641 = T5_79327; ({ const Value t176642[] = {get(T5_79327, NM(7), SITE(117625)), get(T5_79327, NM(8), SITE(117626)), Value(2.0)}; invoke(t176641, NM(341), SITE(117627), t176642, uint32_t(3)); }); });
(void)({ const Value t176643 = P15_79328; ({ const Value t176644[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t176645[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_79329, undefined, t176645, uint32_t(1)); })}; invoke(t176643, NM(275), SITE(117628), t176644, uint32_t(2)); }); });
(void)({ const Value t176646 = P15_79328; ({ const Value t176647[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t176648[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_79329, undefined, t176648, uint32_t(1)); }), Value(1.2)}; invoke(t176646, NM(276), SITE(117629), t176647, uint32_t(3)); }); });
(void)({ const Value t176649 = P15_79328; ({ const Value t176650[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t176651[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79329, undefined, t176651, uint32_t(1)); })}; invoke(t176649, NM(513), SITE(117630), t176650, uint32_t(2)); }); });
(void)({ const Value t176652 = P15_79328; ({ const Value t176653[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t176654[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79329, undefined, t176654, uint32_t(1)); }), Value(1.4)}; invoke(t176652, NM(276), SITE(117631), t176653, uint32_t(3)); }); });
{ double e_79330 = 0.0;
for (; (e_79330 < 4.0); (e_79330 = (e_79330 + 1.0))) {
{
Value u_79331 = ({ Value t176656 = get(K_79325, NM(154), SITE(117632)); f61(t176656, 0.3, e_79330, Value(4.0), undefined); });
(void)({ Value t176665 = get(K_79325, NM(160), SITE(117633)); Value t176666 = ({ const Value t176657 = P15_79328; ({ const Value t176658[] = {Value((0.2 * std::sin(({ double t176659 = (e_79330 * 3.0); (t176659 + (num(u_79331) * 3.0)); }))))}; invoke(t176657, NM(114), SITE(117634), t176658, uint32_t(1)); }); }); Value t176667 = ({ const Value t176660 = P15_79328; ({ const Value t176661[] = {Value((1.15 + (num(u_79331) * 1.4)))}; invoke(t176660, NM(271), SITE(117635), t176661, uint32_t(1)); }); }); double t176668 = ({ double t176662 = (0.16 + (0.4 * num(u_79331))); (t176662 * num(get(T5_79327, NM(265), SITE(117636)))); }); Value t176669 = ({ const Value t176663 = K_79325; ({ const Value t176664[] = {get(get(K_79325, NM(192), SITE(117637)), NM(303), SITE(117638)), G.WHITE17_2814, Value(((0.6 * num(get(get(K_79325, NM(192), SITE(117639)), NM(293), SITE(117640)))) + 0.2))}; invoke(t176663, NM(264), SITE(117641), t176664, uint32_t(3)); }); }); double t176670 = (0.4 * (1.0 - num(u_79331))); f69(t176665, t176666, t176667, t176668, t176669, Value(t176670), Value(e_79330)); });
}
} }
(void)({ const Value t176671 = K_79325; ({ const Value t176672[] = {add(get(q2_79326, NM(78), SITE(117642)), Value(1.1)), get(q2_79326, NM(139), SITE(117643)), ({ Obj* t176673 = object(3); copyInto(t176673, ({ const Value t176674 = K_79325; ({ const Value t176675[] = {get(q2_79326, NM(141), SITE(117644))}; invoke(t176674, NM(379), SITE(117645), t176675, uint32_t(1)); }); })); t176673->put(NM(144), TX(951)); t176673->put(NM(145), Value((-1.0))); Value{t176673}; })}; invoke(t176671, NM(157), SITE(117646), t176672, uint32_t(3)); }); });
(void)({ const Value t176676 = P15_79328; ({ const Value t176677[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t176678[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_79329, undefined, t176678, uint32_t(1)); })}; invoke(t176676, NM(113), SITE(117647), t176677, uint32_t(5)); }); });
(void)({ const Value t176679 = P15_79328; ({ const Value t176680[] = {TX(8555), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t176681[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79329, undefined, t176681, uint32_t(1)); })}; invoke(t176679, NM(39), SITE(117648), t176680, uint32_t(5)); }); });
(void)({ const Value t176682 = P15_79328; ({ const Value t176683[] = {TX(8556), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t176684[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79329, undefined, t176684, uint32_t(1)); })}; invoke(t176682, NM(39), SITE(117649), t176683, uint32_t(5)); }); });
return undefined;
}
// function 90509
Value w12959(const Call& c) { (void)c;     Value e_79542 = c[0]; 
return Value((less(get(e_79542, NM(359), SITE(117887)), Value(110.0), 1) && less(get(e_79542, NM(359), SITE(117888)), Value(300.0), 0)));
}
// hall 91706
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79978 = c[0]; Value w_79979 = c[1]; Value h4_79980 = c[2]; Value sd_79981 = c[3]; 
double n3_79982 = 4.0; double W9_79983 = (num(w_79979) / n3_79982);
(void)({ const Value t177795 = B13_79978; ({ const Value t177796[] = {Value(((-num(w_79979)) / 2.0)), Value(0.0), w_79979, Value((num(h4_79980) * 0.72)), ({ Value t177797 = G.STONE3_2969; element(t177797, Jmod(num(add(sd_79981, Value(3.0))), 5.0)); })}; invoke(t177795, NM(113), SITE(118351), t177796, uint32_t(5)); }); });
{ double i_79984 = 0.0;
for (; (i_79984 < n3_79982); (i_79984 = (i_79984 + 1.0))) {
{
double x_79985 = ({ double t177799 = ((-num(w_79979)) / 2.0); (t177799 + (i_79984 * W9_79983)); });
(void)({ const Value t177800 = B13_79978; ({ const Value t177801[] = {listed({listed({Value(x_79985), Value((num(h4_79980) * 0.72))}), listed({Value((x_79985 + (W9_79983 * 0.2))), h4_79980}), listed({Value((x_79985 + W9_79983)), Value((num(h4_79980) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t177800, NM(275), SITE(118352), t177801, uint32_t(2)); }); });
(void)({ const Value t177802 = B13_79978; ({ const Value t177803[] = {listed({listed({Value((x_79985 + 0.4)), Value((num(h4_79980) * 0.74))}), listed({Value((x_79985 + (W9_79983 * 0.2))), Value((num(h4_79980) * 0.97))}), listed({Value((x_79985 + (W9_79983 * 0.26))), Value((num(h4_79980) * 0.92))}), listed({Value((x_79985 + (W9_79983 * 0.1))), Value((num(h4_79980) * 0.74))})}), ({ const Value t177804 = B13_79978; ({ const Value t177805[] = {G.WARM20_2962, Value(0.9), Value(0.3)}; invoke(t177804, NM(132), SITE(118353), t177805, uint32_t(3)); }); }), Value(0.0)}; invoke(t177802, NM(275), SITE(118354), t177803, uint32_t(3)); }); });
}
} }
(void)({ const Value t177806 = B13_79978; ({ const Value t177807[] = {Value((((-num(w_79979)) / 2.0) + 1.0)), Value(((num(w_79979) / 2.0) - 1.0)), Value((num(h4_79980) * 0.4)), Value((num(h4_79980) * 0.66)), Value(4.0), Value((num(h4_79980) * 0.13)), Value(0.8), Value(0.6), sd_79981, Value(0.86)}; invoke(t177806, NM(1643), SITE(118355), t177807, uint32_t(10)); }); });
{ double i_79986 = 0.0;
for (; (i_79986 < 3.0); (i_79986 = (i_79986 + 1.0))) {
{
double x_79987 = ({ double t177809 = ((-num(w_79979)) * 0.36); (t177809 + ((i_79986 * num(w_79979)) * 0.3)); });
(void)({ const Value t177810 = B13_79978; ({ const Value t177811[] = {Value(x_79987), Value(0.0), Value((num(w_79979) * 0.16)), Value((num(h4_79980) * 0.3)), ({ const Value t177812 = B13_79978; ({ const Value t177813[] = {G.AMBER_2966, Value(0.8), Value(0.25)}; invoke(t177812, NM(132), SITE(118356), t177813, uint32_t(3)); }); }), Value(0.5)}; invoke(t177810, NM(113), SITE(118357), t177811, uint32_t(6)); }); });
}
} }
(void)({ const Value t177814 = B13_79978; ({ const Value t177815[] = {add(TX(8634), Value((1.0 + Jmod(num(sd_79981), 9.0)))), Value((num(w_79979) * 0.22)), Value((num(h4_79980) * 0.52)), Value((num(h4_79980) * 0.12)), G.WARM20_2962}; invoke(t177814, NM(39), SITE(118358), t177815, uint32_t(5)); }); });
return undefined;
}
// tiles2 91825
Value w13086(const Call& c) { (void)c;     Value B13_80083 = c[0]; Value l_80084 = c[1]; Value q2_80085 = c[2]; 
(void)({ const Value t177983 = B13_80083; ({ const Value t177984[] = {l_80084, q2_80085, Value(0.5)}; invoke(t177983, NM(275), SITE(118422), t177984, uint32_t(3)); }); });
const Value t177985 = B13_80083; needObject(t177985); Value c2_80086 = get(t177985, NM(160), SITE(118423)); Value xs_80087 = ({ const Value t177986 = l_80084; ({ const Value t177987[] = {Value(function(w13087, "", 1, {}, 2))}; invoke(t177986, NM(16), SITE(118424), t177987, uint32_t(1)); }); }); Value ys_80088 = ({ const Value t177988 = l_80084; ({ const Value t177989[] = {Value(function(w13088, "", 1, {}, 2))}; invoke(t177988, NM(16), SITE(118425), t177989, uint32_t(1)); }); }); double x02_80089 = num(({ const Value t177990 = global(NM(14), SITE(118426)); ({ Arr* t177991 = array(1); spread(t177991, xs_80087); const Value t177991r = invoke(t177990, NM(252), SITE(118427), t177991->a, uint32_t(t177991->n)); keep(t177991); t177991r; }); })); double x12_80090 = num(({ const Value t177992 = global(NM(14), SITE(118428)); ({ Arr* t177993 = array(1); spread(t177993, xs_80087); const Value t177993r = invoke(t177992, NM(251), SITE(118429), t177993->a, uint32_t(t177993->n)); keep(t177993); t177993r; }); })); double y02_80091 = num(({ const Value t177994 = global(NM(14), SITE(118430)); ({ Arr* t177995 = array(1); spread(t177995, ys_80088); const Value t177995r = invoke(t177994, NM(252), SITE(118431), t177995->a, uint32_t(t177995->n)); keep(t177995); t177995r; }); })); double y12_80092 = num(({ const Value t177996 = global(NM(14), SITE(118432)); ({ Arr* t177997 = array(1); spread(t177997, ys_80088); const Value t177997r = invoke(t177996, NM(251), SITE(118433), t177997->a, uint32_t(t177997->n)); keep(t177997); t177997r; }); }));
(void)({ const Value t177998 = c2_80086; invoke(t177998, NM(35), SITE(118434), nullptr, uint32_t(0)); });
(void)({ const Value t177999 = B13_80083; ({ const Value t178000[] = {l_80084}; invoke(t177999, NM(274), SITE(118435), t178000, uint32_t(1)); }); });
(void)({ const Value t178001 = c2_80086; invoke(t178001, NM(185), SITE(118436), nullptr, uint32_t(0)); });
(void)({ const Value t178002 = c2_80086; invoke(t178002, NM(317), SITE(118437), nullptr, uint32_t(0)); });
{ double y_80095 = (y02_80091 + 0.34);
for (; (y_80095 < y12_80092); (void)(y_80095 = (y_80095 + 0.34))) {
(void)({ const Value t178004 = B13_80083; ({ const Value t178005[] = {listed({listed({Value(x02_80089), Value(y_80095)}), listed({Value(x12_80090), Value(y_80095)})}), null, Value(0.0), Value(0.22)}; invoke(t178004, NM(49), SITE(118438), t178005, uint32_t(4)); }); });
} }
(void)({ const Value t178006 = c2_80086; invoke(t178006, NM(40), SITE(118439), nullptr, uint32_t(0)); });
return undefined;
}
// function 92128
Value w13119(const Call& c) { (void)c;     Value p_80266 = c[0]; Value i_80267 = c[1]; 
return (equal(i_80267, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_80266);
}
// shed 92175
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80289 = c[0]; Value w_80290 = c[1]; Value h4_80291 = c[2]; Value sd_80292 = c[3]; 
Value q2_80293 = ({ Value t178497 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t178497, Jmod(num(sd_80292), 3.0)); });
(void)({ const Value t178498 = B13_80289; ({ const Value t178499[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_80293}; invoke(t178498, NM(113), SITE(118623), t178499, uint32_t(5)); }); });
{ double x_80294 = (-3.0);
for (; (x_80294 < 3.0); (void)(x_80294 = (x_80294 + 0.4))) {
(void)({ const Value t178501 = B13_80289; ({ const Value t178502[] = {listed({listed({Value(x_80294), Value(0.0)}), listed({Value(x_80294), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t178501, NM(49), SITE(118624), t178502, uint32_t(4)); }); });
} }
(void)({ const Value t178503[] = {B13_80289, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2991, undefined, t178503, uint32_t(3)); });
(void)({ const Value t178504 = B13_80289; ({ const Value t178505[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t178504, NM(113), SITE(118625), t178505, uint32_t(6)); }); });
(void)({ const Value t178506 = B13_80289; ({ const Value t178507[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t178508[] = {B13_80289, ({ const Value t178509 = q2_80293; ({ const Value t178510[] = {Value(function(w13126, "", 1, {}, 2))}; invoke(t178509, NM(16), SITE(118626), t178510, uint32_t(1)); }); })}; call(G.dim_2988, undefined, t178508, uint32_t(2)); })}; invoke(t178506, NM(113), SITE(118627), t178507, uint32_t(5)); }); });
(void)({ const Value t178511[] = {B13_80289, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2989, undefined, t178511, uint32_t(5)); });
(void)({ const Value t178512 = B13_80289; ({ const Value t178513[] = {({ Value t178514 = listed({TX(8660), TX(8661), TX(8662)}); element(t178514, Jmod(num(sd_80292), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE18_2982}; invoke(t178512, NM(39), SITE(118628), t178513, uint32_t(5)); }); });
return undefined;
}
// function 92529
Value w13172(const Call& c) { (void)c;     Value a2_80475 = c[0]; Value e_80476 = c[1]; 
return add(a2_80475, element(e_80476, 1.0));
}
// ground 93383
Value w13224(const Call& c) { (void)c;      
return Value((-0.3));
}
// farcity 95495
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K_80895 = c[0]; Value i_80896 = c[1]; Value T5_80897 = c[2]; 
const Value t179763 = K_80895; needObject(t179763); Value c2_80898 = get(t179763, NM(160), SITE(119433)); Value L3_80899 = get(t179763, NM(192), SITE(119434)); Value m3_80900 = get(T5_80897, NM(265), SITE(119435)); Value X_80901 = get(T5_80897, NM(114), SITE(119436)); double R5_80903 = ((330.0 + (190.0 * num(f13309(1.0, i_80896)))) * num(m3_80900)); double H6_80904 = (R5_80903 * 0.42); Value y_80905 = add(get(T5_80897, NM(8), SITE(119437)), Value(2.0)); Value n3_80906 = get(L3_80899, NM(224), SITE(119438));
if ((({ Value t179764 = add(X_80901, Value((R5_80903 * 1.8))); less(t179764, get(get(K_80895, NM(113), SITE(119439)), NM(7), SITE(119440)), 0); }) || ({ double t179765 = (num(X_80901) - (R5_80903 * 1.8)); less(Value(t179765), get(K_80895, NM(327), SITE(119441)), 1); }))) {
return undefined;
}
if (less(n3_80906, Value(0.02), 1)) {
{
(void)({ const Value t179766 = c2_80898; invoke(t179766, NM(35), SITE(119442), nullptr, uint32_t(0)); });
(void)({ const Value t179767 = c2_80898; ({ const Value t179768[] = {X_80901, y_80905}; invoke(t179767, NM(201), SITE(119443), t179768, uint32_t(2)); }); });
(void)({ const Value t179769 = c2_80898; ({ const Value t179770[] = {Value(1.0), Value(0.16)}; invoke(t179769, NM(176), SITE(119444), t179770, uint32_t(2)); }); });
(void)({ const Value t179771[] = {K_80895, Value(0.0), Value(0.0), Value((R5_80903 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_80906)))}; call(G.glow3_2514, undefined, t179771, uint32_t(6)); });
(void)({ const Value t179772 = c2_80898; invoke(t179772, NM(40), SITE(119445), nullptr, uint32_t(0)); });
}
}

(void)f13310(1.0, MISSING, c2_80898, X_80901, R5_80903, y_80905, H6_80904);
(void)({ const Value t179781 = ({ const Value t179773 = K_80895; ({ const Value t179774[] = {({ const Value t179775 = K_80895; ({ const Value t179776[] = {({ const Value t179777 = K_80895; ({ const Value t179778[] = {({ const Value t179779 = L3_80899; ({ const Value t179780[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t179779, NM(297), SITE(119446), t179780, uint32_t(1)); }); }), get(L3_80899, NM(79), SITE(119447)), Value(0.3)}; invoke(t179777, NM(264), SITE(119448), t179778, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_80906)))}; invoke(t179775, NM(264), SITE(119449), t179776, uint32_t(3)); }); }), Value(0.8)}; invoke(t179773, NM(263), SITE(119450), t179774, uint32_t(2)); }); }); set(c2_80898, NM(27), t179781, SITE(119451)); t179781; });
(void)({ const Value t179782 = c2_80898; invoke(t179782, NM(182), SITE(119452), nullptr, uint32_t(0)); });
(void)({ const Value t179783 = c2_80898; invoke(t179783, NM(35), SITE(119453), nullptr, uint32_t(0)); });
(void)f13310(0.985, MISSING, c2_80898, X_80901, R5_80903, y_80905, H6_80904);
(void)({ const Value t179784 = c2_80898; invoke(t179784, NM(317), SITE(119454), nullptr, uint32_t(0)); });
if (less(n3_80906, Value(0.02), 1)) {
{
Value g_80913 = ({ const Value t179785 = c2_80898; ({ const Value t179786[] = {Value(0.0), Value((num(y_80905) - H6_80904)), Value(0.0), y_80905}; invoke(t179785, NM(295), SITE(119455), t179786, uint32_t(4)); }); });
(void)({ const Value t179787 = g_80913; ({ const Value t179788[] = {Value(0.0), ({ const Value t179789 = K_80895; ({ const Value t179790[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_80906)))}; invoke(t179789, NM(263), SITE(119456), t179790, uint32_t(2)); }); })}; invoke(t179787, NM(45), SITE(119457), t179788, uint32_t(2)); }); });
(void)({ const Value t179791 = g_80913; ({ const Value t179792[] = {Value(1.0), ({ const Value t179793 = K_80895; ({ const Value t179794[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_80906)))}; invoke(t179793, NM(263), SITE(119458), t179794, uint32_t(2)); }); })}; invoke(t179791, NM(45), SITE(119459), t179792, uint32_t(2)); }); });
(void)({ const Value t179795 = g_80913; set(c2_80898, NM(27), t179795, SITE(119460)); t179795; });
(void)({ const Value t179796 = c2_80898; ({ const Value t179797[] = {Value((num(X_80901) - R5_80903)), Value((num(y_80905) - H6_80904)), Value((2.0 * R5_80903)), Value(H6_80904)}; invoke(t179796, NM(46), SITE(119461), t179797, uint32_t(4)); }); });
}
}
{ Box* e_80914 = box(Value(0.0));
for (bool t179798 = false;; t179798 = true) { if (t179798) { e_80914 = box(e_80914->v); (e_80914->v = Value((num(e_80914->v) + 1.0)));
 } if (!less(e_80914->v, Value(15.0), 0)) break;
{
double u_80915 = (((num(add(e_80914->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_80916 = (Jpow(std::sin(std::acos(u_80915)), 0.86) * H6_80904); double h4_80917 = Jmin((top3_80916 * 0.82), ((30.0 + ((110.0 * num(({ const Value t179799[] = {get(i_80896, NM(137), SITE(119462)), e_80914->v, Value(2.0)}; call(G.hash_260, undefined, t179799, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_80915))))) * num(m3_80900))); double w_80918 = ((14.0 + (14.0 * num(({ const Value t179800[] = {get(i_80896, NM(137), SITE(119463)), e_80914->v, Value(3.0)}; call(G.hash_260, undefined, t179800, uint32_t(3)); })))) * num(m3_80900)); Value k_80919 = ({ Value t179802 = listed({TX(8710), TX(981), TX(2224), TX(2225), TX(2226)}); element(t179802, double(i32((num(({ const Value t179801[] = {get(i_80896, NM(137), SITE(119464)), e_80914->v, Value(4.0)}; call(G.hash_260, undefined, t179801, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_80920 = Jmax(16.0, (Jround(((h4_80917 / num(m3_80900)) / 12.0)) * 12.0)); double wm_80921 = Jmax(12.0, (Jround(((w_80918 / num(m3_80900)) / 4.0)) * 4.0));
(void)({ const Value t179803[] = {K_80895, glue({TX(8711), k_80919, TX(333), Value(wm_80921), TX(333), Value(hm_80920), TX(333), Value(Jmod(num(e_80914->v), 5.0))}), Value((wm_80921 * 1.4)), Value((-2.0)), Value((hm_80920 + 8.0)), add(X_80901, Value((u_80915 * R5_80903))), y_80905, m3_80900, Value(function(w13311, "", 1, {k_80919, Value(wm_80921), Value(hm_80920), Value(reinterpret_cast<uint64_t>(e_80914), 0)}, 2))}; call(G.lay_6900, undefined, t179803, uint32_t(9)); });
}
} }
(void)({ const Value t179810 = ({ const Value t179804 = K_80895; ({ const Value t179805[] = {({ const Value t179806 = K_80895; ({ const Value t179807[] = {({ const Value t179808 = L3_80899; ({ const Value t179809[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t179808, NM(297), SITE(119465), t179809, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_80906)))}; invoke(t179806, NM(264), SITE(119466), t179807, uint32_t(3)); }); })}; invoke(t179804, NM(263), SITE(119467), t179805, uint32_t(1)); }); }); set(c2_80898, NM(27), t179810, SITE(119468)); t179810; });
(void)({ const Value t179811 = c2_80898; ({ const Value t179812[] = {Value((num(X_80901) - R5_80903)), Value((num(y_80905) - (7.0 * num(m3_80900)))), Value((2.0 * R5_80903)), Value(9.0)}; invoke(t179811, NM(46), SITE(119469), t179812, uint32_t(4)); }); });
(void)({ const Value t179813 = c2_80898; invoke(t179813, NM(40), SITE(119470), nullptr, uint32_t(0)); });
(void)({ const Value t179820 = ({ const Value t179814 = K_80895; ({ const Value t179815[] = {({ const Value t179816 = K_80895; ({ const Value t179817[] = {({ const Value t179818 = L3_80899; ({ const Value t179819[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179818, NM(297), SITE(119471), t179819, uint32_t(1)); }); }), G.WHITE21_3123, Value((0.3 * num(n3_80906)))}; invoke(t179816, NM(264), SITE(119472), t179817, uint32_t(3)); }); }), Value(0.6)}; invoke(t179814, NM(263), SITE(119473), t179815, uint32_t(2)); }); }); set(c2_80898, NM(179), t179820, SITE(119474)); t179820; });
(void)({ const double t179821 = 0.9; set(c2_80898, NM(183), Value(t179821), SITE(119475)); t179821; });
(void)f13310(1.0, MISSING, c2_80898, X_80901, R5_80903, y_80905, H6_80904);
(void)({ const Value t179822 = c2_80898; invoke(t179822, NM(184), SITE(119476), nullptr, uint32_t(0)); });
(void)({ const Value t179823 = c2_80898; invoke(t179823, NM(180), SITE(119477), nullptr, uint32_t(0)); });
for (Walk t179824(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t179824.next();) { Value u_80923 = t179824.now();
{ double e_80924 = 0.0;
for (; (e_80924 <= 10.0); (e_80924 = (e_80924 + 1.0))) {
{
double a2_80925 = (((e_80924 / 10.0) * M_PI) / 2.0); Value x_80926 = add(X_80901, Value(((num(u_80923) * R5_80903) * std::cos(a2_80925)))); double yy_80927 = (num(y_80905) - (Jpow(std::sin(a2_80925), 0.86) * H6_80904));
(void)({ const Value t179826 = c2_80898; const Value t179827 = element(t179826, (truthy(e_80924) ? TX(116) : TX(117))); ({ const Value t179828[] = {x_80926, Value(yy_80927)}; call(t179827, t179826, t179828, uint32_t(2)); }); });
}
} }
}
for (Walk t179829(listed({Value(0.4), Value(0.75)})); t179829.next();) { Value v_80928 = t179829.now();
{
double h4_80929 = (Jpow(std::sin(num(v_80928)), 0.86) * H6_80904);
(void)({ const Value t179830 = c2_80898; ({ const Value t179831[] = {Value((num(X_80901) - (R5_80903 * std::cos(num(v_80928))))), Value((num(y_80905) - h4_80929))}; invoke(t179830, NM(187), SITE(119478), t179831, uint32_t(2)); }); });
(void)({ const Value t179832 = c2_80898; ({ const Value t179833[] = {add(X_80901, Value((R5_80903 * std::cos(num(v_80928))))), Value((num(y_80905) - h4_80929))}; invoke(t179832, NM(186), SITE(119479), t179833, uint32_t(2)); }); });
}
}
(void)({ const Value t179840 = ({ const Value t179834 = K_80895; ({ const Value t179835[] = {({ const Value t179836 = K_80895; ({ const Value t179837[] = {({ const Value t179838 = L3_80899; ({ const Value t179839[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179838, NM(297), SITE(119480), t179839, uint32_t(1)); }); }), G.WHITE21_3123, Value(0.3)}; invoke(t179836, NM(264), SITE(119481), t179837, uint32_t(3)); }); }), Value(0.3)}; invoke(t179834, NM(263), SITE(119482), t179835, uint32_t(2)); }); }); set(c2_80898, NM(179), t179840, SITE(119483)); t179840; });
(void)({ const double t179841 = 0.7; set(c2_80898, NM(183), Value(t179841), SITE(119484)); t179841; });
(void)({ const Value t179842 = c2_80898; invoke(t179842, NM(184), SITE(119485), nullptr, uint32_t(0)); });
if (less(get(L3_80899, NM(311), SITE(119486)), Value(0.1), 1)) {
{
(void)({ const Value t179845 = ({ const Value t179843 = K_80895; ({ const Value t179844[] = {G.WHITE21_3123, Value((0.7 * num(get(L3_80899, NM(311), SITE(119487)))))}; invoke(t179843, NM(263), SITE(119488), t179844, uint32_t(2)); }); }); set(c2_80898, NM(179), t179845, SITE(119489)); t179845; });
(void)({ const double t179846 = 2.0; set(c2_80898, NM(183), Value(t179846), SITE(119490)); t179846; });
(void)({ const Value t179847 = c2_80898; invoke(t179847, NM(180), SITE(119491), nullptr, uint32_t(0)); });
double a0_80930 = (less(get(L3_80899, NM(115), SITE(119492)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_80931 = 0.0;
for (; (e_80931 <= 8.0); (e_80931 = (e_80931 + 1.0))) {
{
double u_80932 = (a0_80930 + ((e_80931 / 8.0) * 0.45));
(void)({ const Value t179849 = c2_80898; ({ const Value t179850[] = {add(X_80901, Value(((std::cos(u_80932) * R5_80903) * 0.93))), Value((num(y_80905) - ((Jpow(std::sin(u_80932), 0.86) * H6_80904) * 0.93)))}; invoke(t179849, NM(186), SITE(119493), t179850, uint32_t(2)); }); });
}
} }
(void)({ const Value t179851 = c2_80898; invoke(t179851, NM(184), SITE(119494), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bigflag 97130
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K_81652 = c[0]; Value q2_81653 = c[1]; Value T5_81654 = c[2]; 
Value P15_81655 = ({ const Value t181955[] = {K_81652, T5_81654}; call(G.small8_3177, undefined, t181955, uint32_t(2)); }); Value c2_81656 = ({ Value t181956 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t181956, Jmod(num(get(q2_81653, NM(141), SITE(120738))), 3.0)); });
(void)({ const Value t181957 = P15_81655; ({ const Value t181958[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t181957, NM(276), SITE(120739), t181958, uint32_t(3)); }); });
(void)({ const Value t181959 = P15_81655; ({ const Value t181960[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t181962 = ({ const Value t181961 = get(T5_81654, NM(182), SITE(120740)); truthy(t181961) ? t181961 : Value(function(w13422, "", 1, {K_81652}, 2)); }); ({ const Value t181963[] = {c2_81656}; call(t181962, undefined, t181963, uint32_t(1)); }); })}; invoke(t181959, NM(513), SITE(120741), t181960, uint32_t(2)); }); });
(void)({ const Value t181964 = P15_81655; ({ const Value t181965[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t181966 = K_81652; ({ const Value t181967[] = {G.WHITE23_3166, Value(0.9)}; invoke(t181966, NM(263), SITE(120742), t181967, uint32_t(2)); }); }), Value(false)}; invoke(t181964, NM(262), SITE(120743), t181965, uint32_t(5)); }); });
return undefined;
}
// suitrack 97240
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K_81731 = c[0]; Value q2_81732 = c[1]; Value T5_81733 = c[2]; 
Value P15_81734 = ({ const Value t182189[] = {K_81731, T5_81733}; call(G.small8_3177, undefined, t182189, uint32_t(2)); }); Value f3_81735 = get(T5_81733, NM(182), SITE(120915));
(void)({ const Value t182190 = P15_81734; ({ const Value t182191[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t182192[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_81735, undefined, t182192, uint32_t(1)); })}; invoke(t182190, NM(113), SITE(120916), t182191, uint32_t(5)); }); });
(void)({ const Value t182193 = P15_81734; ({ const Value t182194[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t182195[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_81735, undefined, t182195, uint32_t(1)); })}; invoke(t182193, NM(113), SITE(120917), t182194, uint32_t(5)); }); });
(void)({ const Value t182196 = P15_81734; ({ const Value t182197[] = {TX(8723), Value(0.0), Value(2.58), Value(0.3), ({ const Value t182198 = K_81731; ({ const Value t182199[] = {G.WHITE23_3166, Value(0.9)}; invoke(t182198, NM(263), SITE(120918), t182199, uint32_t(2)); }); })}; invoke(t182196, NM(39), SITE(120919), t182197, uint32_t(5)); }); });
for (Walk t182200(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t182200.next();) { Value x_81736 = t182200.now();
(void)({ Value t182206 = ({ const Value t182201 = P15_81734; ({ const Value t182202[] = {x_81736}; invoke(t182201, NM(114), SITE(120920), t182202, uint32_t(1)); }); }); Value t182207 = ({ const Value t182203 = P15_81734; ({ const Value t182204[] = {Value(0.25)}; invoke(t182203, NM(271), SITE(120921), t182204, uint32_t(1)); }); }); double t182208 = (num(get(T5_81733, NM(265), SITE(120922))) * 0.95); f3469(K_81731, t182206, t182207, t182208, made(SHAPE(1960), {Value(1.0), Value(({ double t182205 = (num(get(q2_81732, NM(141), SITE(120923))) * 5.0); (t182205 + (num(x_81736) * 10.0)); })), TX(69), Value(true)})); });
}
return undefined;
}
// chigi 97844
Value w13501(const Call& c) { (void)c;     Value K_82003 = c[0]; Value P15_82004 = c[1]; Value x_82005 = c[2]; Value R5_82006 = c[3]; Value y_82007 = c[4]; Value col_82008 = c[5]; Value t182650 = c[6]; if (t182650.undef()) t182650 = Value(1.0); Value k_82009 = t182650; 
(void)({ const Value t182651 = P15_82004; ({ const Value t182652[] = {({ const Value t182653 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t182654[] = {Value(function(w13502, "", 1, {x_82005, R5_82006, k_82009, y_82007}, 2))}; invoke(t182653, NM(501), SITE(121134), t182654, uint32_t(1)); }); }), col_82008, Value(Jmax(1.0, ({ double t182655 = (0.16 * num(k_82009)); (t182655 * num(get(P15_82004, NM(265), SITE(121135)))); })))}; invoke(t182651, NM(276), SITE(121136), t182652, uint32_t(3)); }); });
double n3_82010 = 5.0;
{ double i_82012 = 0.0;
for (; (i_82012 < n3_82010); (i_82012 = (i_82012 + 1.0))) {
(void)({ const Value t182657 = P15_82004; ({ const Value t182658[] = {Value(({ Value t182659 = add(x_82005, Value((((i_82012 - ((n3_82010 - 1.0) / 2.0)) * num(R5_82006)) * 0.34))); (num(t182659) - (0.3 * num(k_82009))); })), add(y_82007, Value(0.22)), Value((0.6 * num(k_82009))), Value((0.28 * num(k_82009))), col_82008, Value(less(get(P15_82004, NM(265), SITE(121137)), Value(8.0), 1))}; invoke(t182657, NM(113), SITE(121138), t182658, uint32_t(6)); }); });
} }
return undefined;
}
// grow2 98076
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value K_82221 = c[0]; Value P15_82222 = c[1]; Value a2_82223 = c[2]; Value h4_82224 = c[3]; Value name_82225 = c[4]; Value s2_82226 = c[5]; Value q2_82227 = c[6]; Value t183016 = c[7]; if (t183016.undef()) t183016 = Value(0.0); Value y02_82228 = t183016; Value t183017 = c[8]; if (t183017.undef()) t183017 = Value(1.0); Value w_82229 = t183017; 
const Value t183018 = K_82221; needObject(t183018); Value c2_82230 = get(t183018, NM(160), SITE(121249)); Value g_82231 = ({ const Value t183019[] = {name_82225, s2_82226}; call(G.treeOf_3279, undefined, t183019, uint32_t(2)); }); Value l_82232 = (truthy(({ const Value t183021 = get(g_82231, NM(229), SITE(121254)); !truthy(t183021) ? t183021 : Value(((num(h4_82224) * num(get(P15_82222, NM(265), SITE(121255)))) > 16.0)); })) ? get(g_82231, NM(229), SITE(121250)) : (truthy(get(g_82231, NM(363), SITE(121253))) ? listed({get(g_82231, NM(363), SITE(121251))}) : ({ const Value t183020 = get(g_82231, NM(229), SITE(121252)); truthy(t183020) ? t183020 : listed({g_82231}); }))); Value at15_82233 = Value(function(w13537, "at15", 1, {P15_82222, a2_82223, h4_82224, w_82229, y02_82228}, 2));
Value col_82235 = ({ const Value t183029 = ({ const Value t183028 = ({ const Value t183025 = q2_82227; truthy(t183025) ? t183025 : ({ Value t183023; t183023 = ({ const Value t183024 = get(K_82221, NM(3145), SITE(121256)); if (t183024.none()) goto L183022; element(t183024, name_82225); }); L183022: t183023; }); }); truthy(t183028) ? t183028 : element(({ const Value t183026[] = {get(get(K_82221, NM(79), SITE(121257)), NM(999), SITE(121258)), ({ const Value t183027[] = {K_82221}; call(G.dayOf2_3230, undefined, t183027, uint32_t(1)); })}; call(G.season3_3282, undefined, t183026, uint32_t(2)); }), name_82225); }); truthy(t183029) ? t183029 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t183030 = c2_82230; invoke(t183030, NM(180), SITE(121259), nullptr, uint32_t(0)); });
for (Walk t183031(l_82232); t183031.next();) { Value e_82241 = t183031.now();
if (less(lengthOf(e_82241, SITE(121260)), Value(2.0), 1)) {
(void)f13538(e_82241, c2_82230, at15_82233);
}
}
(void)({ const Value t183037 = (equal(Value(kindOf(col_82235)), TX(112)) ? col_82235 : ({ const Value t183033 = ({ const Value t183032[] = {K_82221}; call(G.near6_2510, undefined, t183032, uint32_t(1)); }); ({ const Value t183034[] = {(truthy(get(K_82221, NM(310), SITE(121262))) ? ({ const Value t183035 = K_82221; ({ const Value t183036[] = {col_82235, Value(0.7)}; invoke(t183035, NM(310), SITE(121261), t183036, uint32_t(2)); }); }) : col_82235)}; call(t183033, undefined, t183034, uint32_t(1)); }); })); set(c2_82230, NM(27), t183037, SITE(121263)); t183037; });
(void)({ const Value t183038 = c2_82230; invoke(t183038, NM(182), SITE(121264), nullptr, uint32_t(0)); });
if (truthy(({ const Value t183039 = get(g_82231, NM(230), SITE(121265)); !truthy(t183039) ? t183039 : Value(((num(h4_82224) * num(get(P15_82222, NM(265), SITE(121266)))) > 16.0)); }))) {
{
(void)({ const Value t183040 = c2_82230; invoke(t183040, NM(180), SITE(121267), nullptr, uint32_t(0)); });
(void)f13538(get(g_82231, NM(230), SITE(121268)), c2_82230, at15_82233);
(void)({ const Value t183044 = ({ const Value t183042 = ({ const Value t183041[] = {K_82221}; call(G.near6_2510, undefined, t183041, uint32_t(1)); }); ({ const Value t183043[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t183042, undefined, t183043, uint32_t(1)); }); }); set(c2_82230, NM(27), t183044, SITE(121269)); t183044; });
(void)({ const Value t183045 = c2_82230; invoke(t183045, NM(182), SITE(121270), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// whole 98562
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82313 = c[0]; Value f3_82314 = c[1]; Value K_82315 = c[2]; Value P15_82316 = c[3]; Value a2_82317 = c[4]; Value w_82318 = c[5]; Value s2_82319 = c[6]; Value X_82320 = c[7]; Value o_82321 = restArgs(c, 8); 
return ({ const Value t183198[] = {K_82315, glue({n3_82313, s2_82319, TX(129), Value(Jround(num(add(X_82320, a2_82317))))}), ({ const Value t183199 = P15_82316; ({ const Value t183200[] = {Value(0.0)}; invoke(t183199, NM(114), SITE(121351), t183200, uint32_t(1)); }); }), ({ const Value t183201 = P15_82316; ({ const Value t183202[] = {Value(0.0)}; invoke(t183201, NM(271), SITE(121352), t183202, uint32_t(1)); }); }), get(P15_82316, NM(265), SITE(121353)), listed({Value((num(a2_82317) - 5.0)), Value(90.0), add(add(a2_82317, w_82318), Value(5.0)), Value(2.0)}), Value(function(w13555, "", 2, {f3_82314, a2_82317, w_82318, s2_82319, X_82320, o_82321}, 2)), Value(function(w13556, "", 1, {P15_82316}, 2))}; call(G.kept4_1952, undefined, t183198, uint32_t(8)); });
}
// towers 101946
Value w13741(const Call& c) { Globals& G = *now_; (void)c;     Value t_83527 = c[0]; 
return Value(Jmin(1.0, ({ double t186098 = ({ double t186096 = ({ double t186094 = (0.05 + (0.8 * num(({ const Value t186092[] = {t_83527, Value(8.4), Value(0.9)}; call(G.bump_3405, undefined, t186092, uint32_t(3)); })))); (t186094 + (0.8 * num(({ const Value t186093[] = {t_83527, Value(12.4), Value(0.8)}; call(G.bump_3405, undefined, t186093, uint32_t(3)); })))); }); (t186096 + (0.9 * num(({ const Value t186095[] = {t_83527, Value(18.4), Value(1.3)}; call(G.bump_3405, undefined, t186095, uint32_t(3)); })))); }); (t186098 + (0.3 * num(({ const Value t186097[] = {t_83527, Value(15.0), Value(3.0)}; call(G.bump_3405, undefined, t186097, uint32_t(3)); })))); })));
}
// kimonos 102381
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K_83831 = c[0]; Value q2_83832 = c[1]; Value T5_83833 = c[2]; 
double n3_83834 = (1.0 + double(i32((num(({ const Value t187044 = T5_83833; ({ const Value t187045[] = {Value(3.0)}; invoke(t187044, NM(158), SITE(123388), t187045, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_83835 = ({ const Value t187046 = G.WHEN_3235; ({ const Value t187047[] = {({ const Value t187048[] = {K_83831}; call(G.dayOf2_3230, undefined, t187048, uint32_t(1)); })}; invoke(t187046, NM(1694), SITE(123389), t187047, uint32_t(1)); }); }); bool still12_83836 = less(({ const Value t187049 = T5_83833; ({ const Value t187050[] = {Value(4.0)}; invoke(t187049, NM(158), SITE(123390), t187050, uint32_t(1)); }); }), Value(0.3), 0); bool par_83837 = ((less(get(get(K_83831, NM(192), SITE(123391)), NM(293), SITE(123392)), Value(0.7), 1) && less(get(get(K_83831, NM(151), SITE(123393)), NM(207), SITE(123394)), Value(0.5), 0)) && less(({ const Value t187051 = T5_83833; ({ const Value t187052[] = {Value(5.0)}; invoke(t187051, NM(158), SITE(123395), t187052, uint32_t(1)); }); }), Value(0.45), 0));
Value one9_83838 = Value(function(w13786, "one9", 4, {K_83831, q2_83832, summer3_83835, Value(par_83837), T5_83833}, 2));
if (still12_83836) {
{ double j_83846 = 0.0;
for (; (j_83846 < n3_83834); (j_83846 = (j_83846 + 1.0))) {
(void)({ Value t187055 = ({ Value t187054 = get(q2_83832, NM(78), SITE(123396)); add(t187054, Value((j_83846 * 0.9))); }); double t187056 = j_83846; f13786(t187055, Value(t187056), Value((truthy(double(i32(j_83846) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_83831, q2_83832, summer3_83835, par_83837, T5_83833); });
} }
} else {
(void)({ const Value t187057[] = {K_83831, q2_83832, T5_83833, Value(n3_83834), Value(44.0), Value(0.75), one9_83838}; call(G.walkers3_3392, undefined, t187057, uint32_t(7)); });
}
return undefined;
}
// city3 103377
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value X_84397 = c[0]; Value z_84398 = c[1]; Value base10_84399 = c[2]; Value k_84400 = c[3]; Value sd_84401 = c[4]; 
return Value(({ double t188576 = (num(base10_84399) - 0.5); (t188576 + (less(z_84398, Value(9000.0), 1) ? (260.0 * num(({ const Value t188575[] = {sd_84401, add(k_84400, Value(100.0)), X_84397, Value((num(z_84398) * 0.3))}; call(G.ribs2_3439, undefined, t188575, uint32_t(4)); }))) : 0.0)); }));
}
// put7 104421
Value f13968(Value n3_84724, Box* text2_84666, bool left_84722, Value own9_84721, Value out10_84662) { 
return Value(function(w13969, "", 3, {Value(reinterpret_cast<uint64_t>(text2_84666), 0), Value(left_84722), own9_84721, n3_84724, out10_84662}, 2));
}
// p 106080
Value f14078(double x_85263, double y_85264, Value a2_85202, double s2_85215, double d_85257, double o_85216, Value g_85217) { 
return ({ const Value t189953[] = {Value((s2_85215 + d_85257)), Value((o_85216 + x_85263)), add(g_85217, Value(y_85264))}; call(a2_85202, undefined, t189953, uint32_t(3)); });
}
// clear 106755
Value w14139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85588 = c[0]; Value X_85589 = c[1]; Value z_85590 = c[2]; 
double k_85591 = 1.0;
for (Walk t190443(lines5_85588); t190443.next();) { Value l_85592 = t190443.now();
if (({ double t190444 = std::fabs((num(X_85589) - num(get(l_85592, NM(78), SITE(125437))))); (t190444 < (num(get(l_85592, NM(371), SITE(125438))) - 20.0)); })) {
(void)(k_85591 = ({ double t190446 = k_85591; Jmin(t190446, num(({ const Value t190445[] = {Value(std::fabs((num(z_85590) - num(get(l_85592, NM(139), SITE(125439)))))), add(get(l_85592, NM(326), SITE(125440)), Value(5.0)), add(get(l_85592, NM(326), SITE(125441)), Value(7.0))}; call(G.ease_259, undefined, t190445, uint32_t(3)); }))); }));
}
}
return Value(k_85591);
}
// each4 108610
Value f14266(Value A3_86465, Value B13_86466, double w_86467, Value fn_86468, Value a2_86454, Value b_86455, Value g_86456, Value S37_86459) { 
{ double i_86469 = Jmax(0.0, std::ceil((((num(a2_86454) - num(A3_86465)) / w_86467) - 0.000001)));
for (; (less(add(A3_86465, Value((i_86469 * w_86467))), Value((Jmin(num(b_86455), num(B13_86466)) - 0.000001)), 0) && less(add(add(A3_86465, Value((i_86469 * w_86467))), Value((w_86467 * 0.7))), B13_86466, 0)); (i_86469 = (i_86469 + 1.0))) {
{
Value X_86470 = add(A3_86465, Value((i_86469 * w_86467)));
if (truthy(({ const Value t191944 = ({ const Value t191943 = g_86456; !truthy(t191943) ? t191943 : Value(({ Value t191942 = add(X_86470, Value(w_86467)); less(t191942, add(element(g_86456, 0.0), Value(0.2)), 1); })); }); !truthy(t191944) ? t191944 : Value(less(X_86470, Value((num(element(g_86456, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t191945[] = {X_86470, Value(i_86469), Value(function(w14267, "", 0, {X_86470, S37_86459}, 2))}; call(fn_86468, undefined, t191945, uint32_t(3)); });
}
} }
return undefined;
}
// up 108752
Value w14293(const Call& c) { (void)c;      
return TX(8926);
}
// a2 108767
Value f14296(double i_86619) { 
return listed({Value(std::sin(((i_86619 * M_PI) / 8.0))), Value(std::cos(((i_86619 * M_PI) / 8.0)))});
}
// one9 109712
Value f14342(double a2_86896, double l_86897, double w_86898) { 
double s2_86899 = std::sin(a2_86896); double c2_86900 = std::cos(a2_86896);
return ({ const Value t193404 = listed({listed({Value((-0.16)), Value((-w_86898))}), listed({Value((-0.16)), Value(w_86898)}), listed({Value(l_86897), Value((w_86898 * 0.6))}), listed({Value(l_86897), Value(((-w_86898) * 0.6))})}); ({ const Value t193405[] = {Value(function(w14343, "", 1, {Value(s2_86899), Value(c2_86900)}, 2))}; invoke(t193404, NM(16), SITE(126950), t193405, uint32_t(1)); }); });
}
// idOf2 109972
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value w_86910 = c[0]; 
return (truthy(({ Value t193445 = G.SITES_3684; element(t193445, ({ Value t193443; t193443 = ({ const Value t193444 = w_86910; if (t193444.none()) goto L193442; get(t193444, NM(1810), SITE(126970)); }); L193442: t193443; })); })) ? get(w_86910, NM(1810), SITE(126967)) : ({ const Value t193441 = ({ Value t193440 = G.LANDS3_3685; element(t193440, ({ Value t193438; t193438 = get(({ const Value t193439 = w_86910; if (t193439.none()) goto L193437; get(t193439, NM(79), SITE(126968)); }), NM(50), SITE(126969)); L193437: t193438; })); }); truthy(t193441) ? t193441 : TX(3406); }));
}
// function 111043
Value w14426(const Call& c) { (void)c;   const Value a2_87254 = c.fn->held_()[0]; const Value b_87255 = c.fn->held_()[1];  Value d_87264 = c[0]; 
return Value((({ Value t194075 = ({ Value t194074 = get(d_87264, NM(613), SITE(127443)); add(t194074, get(d_87264, NM(121), SITE(127444))); }); less(t194075, Value((num(a2_87254) - 60.0)), 1); }) && ({ double t194077 = ({ Value t194076 = get(d_87264, NM(613), SITE(127445)); (num(t194076) - num(get(d_87264, NM(121), SITE(127446)))); }); less(Value(t194077), add(b_87255, Value(60.0)), 0); })));
}
// function 111169
Value w14456(const Call& c) { (void)c;     Value p_87402 = c[0]; Value q2_87403 = c[1]; 
return Value(({ Value t194270 = get(p_87402, NM(126), SITE(127636)); (num(t194270) - num(get(q2_87403, NM(126), SITE(127637)))); }));
}
// add10 111537
Value f14543(Value p_87888, Value q2_87889, double k2_87890) { 
return listed({({ Value t195041 = element(p_87888, 0.0); add(t195041, Value((num(element(q2_87889, 0.0)) * k2_87890))); }), ({ Value t195042 = element(p_87888, 1.0); add(t195042, Value((num(element(q2_87889, 1.0)) * k2_87890))); }), ({ Value t195043 = element(p_87888, 2.0); add(t195043, Value((num(element(q2_87889, 2.0)) * k2_87890))); })});
}
// at15 111659
Value f14572(Value p_88050, Value o2_88051, Value y_88052, Value pt_88040) { 
return ({ const Value t195243[] = {p_88050, o2_88051, Value((num(y_88052) - num(get(p_88050, NM(221), SITE(128117)))))}; call(pt_88040, undefined, t195243, uint32_t(3)); });
}
Value w14572(const Call& c) { (void)c; const Value pt_88040 = c.fn->held_()[0]; return Value(f14572(c[0], c[1], c[2], pt_88040)); }
// o 111691
Value w14588(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88108 = c.fn->held_()[0]; const Value z_88110 = c.fn->held_()[1];  Value f3_88121 = c[0]; 
return ({ const Value t195314 = self; ({ const Value t195315[] = {get(Q6_88108, NM(115), SITE(128166)), f3_88121, z_88110}; invoke(t195314, NM(421), SITE(128167), t195315, uint32_t(3)); }); });
}
// function 111738
Value w14617(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88200 = c[0]; 
return add(({ const Value t195384[] = {f3_88200}; call(o_88195, undefined, t195384, uint32_t(1)); }), Value(1.15));
}
// work 111826
Value w14639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88350 = c[0]; Value s2_88351 = c[1]; Value budget_88352 = c[2]; 
Value t0_88353 = ({ const Value t195540 = global(NM(576), SITE(128319)); invoke(t195540, NM(577), SITE(128320), nullptr, uint32_t(0)); });
double n3_88355 = 0.0;
if ((({ Value t195541 = get(self, NM(133), SITE(128321)); equal(t195541, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t195543 = get(self, NM(133), SITE(128322)); (num(t195543) - num(({ const Value t195542 = get(get(self, NM(152), SITE(128323)), NM(133), SITE(128324)); !t195542.none() ? t195542 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t195545 = ({ const Value t195544 = get(get(self, NM(152), SITE(128325)), NM(133), SITE(128326)); !t195544.none() ? t195544 : Value(13.0); }); set(self, NM(133), t195545, SITE(128327)); t195545; });
for (Walk t195546(({ const Value t195547 = get(self, NM(2646), SITE(128328)); invoke(t195547, NM(1333), SITE(128329), nullptr, uint32_t(0)); })); t195546.next();) { Value A3_88357 = t195546.now();
(void)({ const Value t195548 = A3_88357; invoke(t195548, NM(122), SITE(128330), nullptr, uint32_t(0)); });
}
}
}
Value l_88356 = ({ const Value t195551 = ({ Arr* t195549 = array(1); spread(t195549, ({ const Value t195550 = get(self, NM(2646), SITE(128331)); invoke(t195550, NM(1333), SITE(128332), nullptr, uint32_t(0)); })); Value{t195549}; }); ({ const Value t195552[] = {Value(function(w14641, "", 2, {s2_88351}, 2))}; invoke(t195551, NM(68), SITE(128333), t195552, uint32_t(1)); }); });
for (Walk t195553(l_88356); t195553.next();) { Value A3_88360 = t195553.now();
while ((!truthy(get(A3_88360, NM(1958), SITE(128334))) && f14640(t0_88353, budget_88352))) {
{
(void)({ const Value t195554 = A3_88360; invoke(t195554, NM(424), SITE(128335), nullptr, uint32_t(0)); });
(n3_88355 = (n3_88355 + 1.0));
}
}
}
for (Walk t195555(listed({get(sc_88350, NM(218), SITE(128336)), get(sc_88350, NM(326), SITE(128337))})); t195555.next();) { Value map_88361 = t195555.now();
for (Walk t195556(({ const Value t195557 = map_88361; invoke(t195557, NM(1333), SITE(128338), nullptr, uint32_t(0)); })); t195556.next();) { Value q2_88362 = t195556.now();
for (Walk t195558(get(q2_88362, NM(467), SITE(128339))); t195558.next();) { Value i_88363 = t195558.now();
if ((!truthy(get(i_88363, NM(1004), SITE(128340))) && f14640(t0_88353, budget_88352))) {
{
if (truthy(({ const bool t195559 = equal(get(i_88363, NM(57), SITE(128341)), TX(2754)); !t195559 ? Value(t195559) : get(get(i_88363, NM(1425), SITE(128342)), NM(1958), SITE(128343)); }))) {
{
(void)({ const bool t195560 = true; set(i_88363, NM(1004), Value(t195560), SITE(128344)); t195560; });
Value v_88364 = ({ const Value t195561 = get(i_88363, NM(1425), SITE(128345)); ({ const Value t195562[] = {sc_88350, q2_88362, i_88363}; invoke(t195561, NM(1797), SITE(128346), t195562, uint32_t(3)); }); });
if (truthy(lengthOf(v_88364, SITE(128347)))) {
{
(void)({ const Value t195563 = made(SHAPE(2047), {get(get(i_88363, NM(1425), SITE(128348)), NM(153), SITE(128349)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w14642, "free", 0, {}, 0))}); set(i_88363, NM(1730), t195563, SITE(128350)); t195563; });
(void)({ const Value t195567 = ({ const Value t195564 = get(self, NM(339), SITE(128351)); ({ const Value t195565[] = {TX(8683), ({ const Value t195566[] = {v_88364}; construct(global(NM(540), SITE(128352)), t195566, uint32_t(1)); })}; invoke(t195564, NM(1797), SITE(128353), t195565, uint32_t(2)); }); }); set(i_88363, NM(265), t195567, SITE(128354)); t195567; });
}
}
(n3_88355 = (n3_88355 + 1.0));
}
} else {
if ((equal(get(i_88363, NM(57), SITE(128355)), TX(646)) && equal(map_88361, get(sc_88350, NM(218), SITE(128356))))) {
{
(void)({ const Value t195568 = self; ({ const Value t195569[] = {sc_88350, q2_88362, i_88363}; invoke(t195568, NM(1538), SITE(128357), t195569, uint32_t(3)); }); });
(n3_88355 = (n3_88355 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t195570(l_88356); t195570.next();) { Value A3_88365 = t195570.now();
while (truthy(({ const Value t195575 = ({ const Value t195574 = get(A3_88365, NM(1958), SITE(128358)); !truthy(t195574) ? t195574 : ({ Value t195572; t195572 = ({ const Value t195573 = get(A3_88365, NM(1670), SITE(128359)); if (t195573.none()) goto L195571; lengthOf(t195573, SITE(128360)); }); L195571: t195572; }); }); !truthy(t195575) ? t195575 : Value(f14640(t0_88353, budget_88352)); }))) {
{
(void)({ const Value t195576 = A3_88365; invoke(t195576, NM(3223), SITE(128361), nullptr, uint32_t(0)); });
(n3_88355 = (n3_88355 + 1.0));
}
}
}
return Value(n3_88355);
}
// function 111939
Value w14654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_88393 = c.fn->held_()[0]; const Value D10_88387 = c.fn->held_()[1]; const Value side7_88392 = c.fn->held_()[2];  Value what_88394 = c[0]; Value e_88395 = c[1]; 
if (truthy(({ const Value t195688 = ({ const bool t195687 = !equal(what_88394, TX(2183)); t195687 ? Value(t195687) : get(e_88395, NM(919), SITE(128513)); }); truthy(t195688) ? t195688 : Value(less(get(e_88395, NM(139), SITE(128514)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_88396 = ({ const Value t195689 = Q6_88393; ({ const Value t195690[] = {get(e_88395, NM(114), SITE(128515))}; invoke(t195689, NM(78), SITE(128516), t195690, uint32_t(1)); }); }); double k_88397 = std::floor((num(s2_88396) / G.CHUNK_3764));
Value d_88398 = ({ const Value t195691 = D10_88387; ({ const Value t195692[] = {get(e_88395, NM(214), SITE(128517))}; invoke(t195691, NM(197), SITE(128518), t195692, uint32_t(1)); }); });
if (!truthy(d_88398)) {
(void)({ const Value t195693 = D10_88387; ({ const Value t195694[] = {get(e_88395, NM(214), SITE(128519)), (d_88398 = made(SHAPE(2049), {get(e_88395, NM(214), SITE(128520)), get(e_88395, NM(4), SITE(128521)), get(e_88395, NM(608), SITE(128522)), get(e_88395, NM(609), SITE(128523)), get(e_88395, NM(139), SITE(128524)), get(e_88395, NM(297), SITE(128525)), element(({ const Value t195695 = get(e_88395, NM(214), SITE(128526)); ({ const Value t195696[] = {TX(333)}; invoke(t195695, NM(20), SITE(128527), t195696, uint32_t(1)); }); }), 0.0)}))}; invoke(t195693, NM(200), SITE(128528), t195694, uint32_t(2)); }); });
}
(void)({ Value t195699 = d_88398; ({ const double t195698 = ({ Value t195697 = get(d_88398, NM(139), SITE(128529)); Jmin(num(t195697), num(get(e_88395, NM(139), SITE(128530)))); }); set(t195699, NM(139), Value(t195698), SITE(128531)); t195698; }); });
Value l_88399 = ({ const Value t195700 = get(self, NM(696), SITE(128532)); ({ const Value t195701[] = {Value(k_88397)}; invoke(t195700, NM(197), SITE(128533), t195701, uint32_t(1)); }); });
if (!truthy(l_88399)) {
(void)({ const Value t195702 = get(self, NM(696), SITE(128534)); ({ const Value t195703[] = {Value(k_88397), (l_88399 = Value(array()))}; invoke(t195702, NM(200), SITE(128535), t195703, uint32_t(2)); }); });
}
(void)({ const Value t195704 = l_88399; ({ const Value t195705[] = {made(SHAPE(2050), {d_88398, s2_88396, get(e_88395, NM(139), SITE(128536)), get(e_88395, NM(203), SITE(128537)), side7_88392, get(e_88395, NM(1127), SITE(128538))})}; invoke(t195704, NM(2), SITE(128539), t195705, uint32_t(1)); }); });
return undefined;
}
// mesh 112123
Value w14668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88486 = c[0]; Value out10_88487 = c[1]; Value i_88488 = c[2]; 
Value V5_88489 = Value(array()); Value N8_88490 = get(self, NM(3225), SITE(128694)); Value NH2_88491 = get(self, NM(3226), SITE(128695)); Value T5_88492 = get(self, NM(1338), SITE(128696)); double o0_88493 = (({ Value t195868 = get(i_88488, NM(164), SITE(128697)); (num(t195868) * G.CHUNK_3764); }) - 60.0); Value l_88494 = ({ const Value t195876 = ({ const Value t195874 = ({ const Value t195872 = ({ const Value t195871 = ({ const Value t195869 = get(self, NM(696), SITE(128698)); ({ const Value t195870[] = {get(i_88488, NM(164), SITE(128699))}; invoke(t195869, NM(197), SITE(128700), t195870, uint32_t(1)); }); }); truthy(t195871) ? t195871 : Value(array()); }); ({ const Value t195873[] = {Value(function(w14669, "", 1, {}, 2))}; invoke(t195872, NM(53), SITE(128701), t195873, uint32_t(1)); }); }); ({ const Value t195875[] = {Value(function(w14670, "", 1, {Value(o0_88493)}, 2))}; invoke(t195874, NM(16), SITE(128702), t195875, uint32_t(1)); }); }); ({ const Value t195877[] = {Value(function(w14671, "", 2, {}, 2))}; invoke(t195876, NM(68), SITE(128703), t195877, uint32_t(1)); }); });
for (Walk t195878(l_88494); t195878.next();) { const Value t195879 = listOf(t195878.now()); Value e_88499 = element(t195879, 1.0);
{
const Value t195880 = e_88499; needObject(t195880); Value d_88500 = get(t195880, NM(248), SITE(128704)); Value s2_88501 = get(t195880, NM(78), SITE(128705)); Value side7_88502 = get(t195880, NM(115), SITE(128706));
if (truthy(({ const bool t195883 = (less(side7_88502, Value(0.0), 1) && less(get(e_88499, NM(139), SITE(128707)), Value(130.0), 0)); !t195883 ? Value(t195883) : ({ const Value t195881 = get(i_88488, NM(1712), SITE(128708)); ({ const Value t195882[] = {Value(function(w14672, "", 1, {s2_88501}, 2))}; invoke(t195881, NM(56), SITE(128709), t195882, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_88503 = ({ const Value t195884 = sc_88486; ({ const Value t195885[] = {s2_88501, out10_88487}; invoke(t195884, NM(194), SITE(128710), t195885, uint32_t(2)); }); }); bool wall5_88504 = equal(get(d_88500, NM(57), SITE(128711)), TX(1409)); Value lat2_88505 = ({ const Value t195886 = T5_88492; ({ const Value t195887[] = {side7_88502, f3_88503, (wall5_88504 ? Value((num(get(e_88499, NM(139), SITE(128712))) - 33.0)) : get(e_88499, NM(139), SITE(128713)))}; invoke(t195886, NM(421), SITE(128714), t195887, uint32_t(3)); }); }); Value o_88506 = ({ const Value t195888[] = {f3_88503, lat2_88505}; call(G.bow2_3475, undefined, t195888, uint32_t(2)); }); Value x_88507 = ({ Value t195889 = get(f3_88503, NM(7), SITE(128715)); add(t195889, Value((num(get(f3_88503, NM(160), SITE(128716))) * num(o_88506)))); }); Value z_88508 = ({ Value t195890 = get(f3_88503, NM(139), SITE(128717)); add(t195890, Value((num(get(f3_88503, NM(146), SITE(128718))) * num(o_88506)))); }); double y_88509 = ({ Value t195891 = get(e_88499, NM(203), SITE(128719)); (num(t195891) - num(get(out10_88487, NM(8), SITE(128720)))); }); const Value t195892 = listOf(get(d_88500, NM(113), SITE(128721))); Value a2_88512 = element(t195892, 0.0); Value b0_88513 = element(t195892, 1.0); Value b_88514 = element(t195892, 2.0); Value t_88515 = element(t195892, 3.0);
if ((!wall5_88504 && !truthy(get(d_88500, NM(1866), SITE(128722))))) {
{
for (Walk t195893(listed({listed({a2_88512, b0_88513}), listed({b_88514, b0_88513}), listed({b_88514, t_88515}), listed({a2_88512, b0_88513}), listed({b_88514, t_88515}), listed({a2_88512, t_88515})})); t195893.next();) { const Value t195894 = listOf(t195893.now()); Value m3_88523 = element(t195894, 0.0); Value h4_88524 = element(t195894, 1.0);
(void)({ const Value t195895 = V5_88489; ({ const Value t195896[] = {x_88507, add(Value(y_88509), h4_88524), z_88508, Value(f14673(m3_88523, d_88500, e_88499, N8_88490)), Value(f14674(h4_88524, d_88500, NH2_88491)), m3_88523, Value(1.0)}; invoke(t195895, NM(2), SITE(128723), t195896, uint32_t(7)); }); });
}
continue;
}
}
Value F7_88516 = Value(function(w14675, "F7", 5, {side7_88502, V5_88489, x_88507, f3_88503, Value(y_88509), z_88508, b0_88513, t_88515, d_88500, e_88499, N8_88490, NH2_88491}, 2));
double deep4_88518 = (equal(get(d_88500, NM(57), SITE(128724)), TX(986)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_88514) - num(a2_88512)) * 0.4)))); double near13_88519 = (less(side7_88502, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_88500, NM(1866), SITE(128725)))) {
for (Walk t195897(get(d_88500, NM(1866), SITE(128726))); t195897.next();) { Value g_88536 = t195897.now();
{
Value m3_88537 = element(g_88536, near13_88519); Value w_88538 = add(m3_88537, Value(({ double t195899 = (less(side7_88502, Value(0.0), 0) ? 1.0 : (-1.0)); (t195899 * Jmin(deep4_88518, (({ Value t195898 = element(g_88536, 3.0); (num(t195898) - num(element(g_88536, 2.0))); }) * 0.9))); })));
(void)({ Value t195900 = listed({m3_88537, Value(deep4_88518), element(g_88536, 0.0), w_88538, Value(0.7)}); Value t195901 = listed({m3_88537, Value(0.02), element(g_88536, 0.0), m3_88537, Value(0.7)}); Value t195902 = listed({m3_88537, Value(0.02), element(g_88536, 1.0), m3_88537, Value(0.7)}); f14676(t195900, t195901, t195902, listed({m3_88537, Value(deep4_88518), element(g_88536, 1.0), w_88538, Value(0.7)}), F7_88516); });
if (equal(get(d_88500, NM(57), SITE(128727)), TX(2186))) {
(void)({ Value t195903 = listed({element(g_88536, 2.0), Value(0.02), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 2.0), Value(0.42)}); Value t195904 = listed({element(g_88536, 3.0), Value(0.02), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 3.0), Value(0.42)}); Value t195905 = listed({element(g_88536, 3.0), Value(deep4_88518), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 3.0), Value(0.42)}); f14676(t195903, t195904, t195905, listed({element(g_88536, 2.0), Value(deep4_88518), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 2.0), Value(0.42)}), F7_88516); });
}
}
}
}
(void)({ Value t195906 = listed({a2_88512, Value(0.0), b0_88513, a2_88512, Value(1.0)}); Value t195907 = listed({b_88514, Value(0.0), b0_88513, b_88514, Value(1.0)}); Value t195908 = listed({b_88514, Value(0.0), t_88515, b_88514, Value(1.0)}); f14676(t195906, t195907, t195908, listed({a2_88512, Value(0.0), t_88515, a2_88512, Value(1.0)}), F7_88516); });
}
}
return V5_88489;
}
// span5 112226
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value p_88649 = c[0]; Value y_88650 = c[1]; 
double a2_88651 = 1000000000.0; double b_88652 = (-1000000000.0);
{ double i_88653 = 0.0; double j_88654 = (num(lengthOf(p_88649, SITE(128844))) - 1.0);
for (; ({ double t196035 = i_88653; less(Value(t196035), lengthOf(p_88649, SITE(128845)), 0); }); (void)(j_88654 = ({ const double t196033 = i_88653; i_88653 = (t196033 + 1.0); t196033; }))) {
{
const Value t196036 = listOf(element(p_88649, j_88654)); Value x02_88655 = element(t196036, 0.0); Value y02_88656 = element(t196036, 1.0); const Value t196037 = listOf(element(p_88649, i_88653)); Value x12_88657 = element(t196037, 0.0); Value y12_88658 = element(t196037, 1.0);
if (equal(y02_88656, y12_88658)) {
{
if (less(({ const Value t196038[] = {Value((num(y02_88656) - num(y_88650)))}; call(G.abs10_3787, undefined, t196038, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_88651 = Jmin(Jmin(a2_88651, num(x02_88655)), num(x12_88657)));
(void)(b_88652 = Jmax(Jmax(b_88652, num(x02_88655)), num(x12_88657)));
}
}
continue;
}
}
double t_88659 = ({ double t196039 = (num(y_88650) - num(y02_88656)); (t196039 / (num(y12_88658) - num(y02_88656))); });
if (((t_88659 < 0.0) || (t_88659 > 1.0))) {
continue;
}
Value x_88660 = add(x02_88655, Value(((num(x12_88657) - num(x02_88655)) * t_88659)));
(void)(a2_88651 = Jmin(a2_88651, num(x_88660)));
(void)(b_88652 = Jmax(b_88652, num(x_88660)));
}
} }
return (({ double t196040 = a2_88651; (t196040 > b_88652); }) ? null : listed({Value(a2_88651), Value(b_88652)}));
}
// key2 113306
Value w14734(const Call& c) { (void)c;     Value q2_88793 = c[0]; 
return ({ const Value t196295 = ({ const Value t196293 = listed({get(q2_88793, NM(255), SITE(129024)), get(q2_88793, NM(257), SITE(129025)), get(q2_88793, NM(256), SITE(129026)), get(q2_88793, NM(258), SITE(129027))}); ({ const Value t196294[] = {Value(function(w14735, "", 1, {}, 2))}; invoke(t196293, NM(16), SITE(129028), t196294, uint32_t(1)); }); }); invoke(t196295, NM(17), SITE(129029), nullptr, uint32_t(0)); });
}
// lights 113650
Value w14760(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_7225;
}
// clear 114037
Value w14791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196445 = get(self, NM(766), SITE(129171)); ({ const Value t196446[] = {Value(0.0)}; invoke(t196445, NM(182), SITE(129172), t196446, uint32_t(1)); }); });
(void)({ const Value t196447 = get(self, NM(1130), SITE(129173)); ({ const Value t196448[] = {Value(0.0)}; invoke(t196447, NM(182), SITE(129174), t196448, uint32_t(1)); }); });
(void)({ const Value t196449 = get(self, NM(644), SITE(129175)); ({ const Value t196450[] = {Value(0.0)}; invoke(t196449, NM(182), SITE(129176), t196450, uint32_t(1)); }); });
(void)({ const double t196453 = ({ const double t196452 = ({ const double t196451 = 0.0; set(self, NM(3232), Value(t196451), SITE(129177)); t196451; }); set(self, NM(3233), Value(t196452), SITE(129178)); t196452; }); set(self, NM(2625), Value(t196453), SITE(129179)); t196453; });
(void)({ const Value t196454 = get(self, NM(563), SITE(129180)); ({ const Value t196455[] = {Value(0.0)}; invoke(t196454, NM(182), SITE(129181), t196455, uint32_t(1)); }); });
return undefined;
}
// puff 114044
Value w14792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88891 = c[0]; Value x_88892 = c[1]; Value y_88893 = c[2]; Value vx_88894 = c[3]; Value vy_88895 = c[4]; Value life_88896 = c[5]; Value t196456 = c[6]; if (t196456.undef()) t196456 = Value(1.0); Value size2_88897 = t196456; 
Value s2_88898 = get(self, NM(766), SITE(129182)); double i_88899 = (num(get(self, NM(2625), SITE(129183))) * 9.0);
(void)({ const double t196458 = ({ Value t196457 = add(get(self, NM(2625), SITE(129184)), Value(1.0)); Jmod(num(t196457), G.NS2_3858); }); set(self, NM(2625), Value(t196458), SITE(129185)); t196458; });
(void)({ const Value t196459 = x_88892; put(s2_88898, Value(i_88899), t196459); t196459; });
(void)({ const Value t196460 = y_88893; put(s2_88898, Value((i_88899 + 1.0)), t196460); t196460; });
(void)({ const Value t196461 = vx_88894; put(s2_88898, Value((i_88899 + 2.0)), t196461); t196461; });
(void)({ const Value t196462 = vy_88895; put(s2_88898, Value((i_88899 + 3.0)), t196462); t196462; });
(void)({ const Value t196463 = life_88896; put(s2_88898, Value((i_88899 + 4.0)), t196463); t196463; });
(void)({ const double t196464 = 0.0; put(s2_88898, Value((i_88899 + 5.0)), Value(t196464)); t196464; });
(void)({ const Value t196465 = type_88891; put(s2_88898, Value((i_88899 + 6.0)), t196465); t196465; });
(void)({ const Value t196466 = size2_88897; put(s2_88898, Value((i_88899 + 7.0)), t196466); t196466; });
(void)({ const double t196468 = ({ Value t196467 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); (num(t196467) * G.TAU56_3849); }); put(s2_88898, Value((i_88899 + 8.0)), Value(t196468)); t196468; });
return undefined;
}
// boards9 114926
Value w14814(const Call& c) { (void)c;     Value m3_89028 = c[0]; Value a2_89029 = c[1]; Value b_89030 = c[2]; 
Value l_89031 = Value(array());
{ double X_89032 = 100.0;
for (; ({ double t196922 = X_89032; (t196922 < (num(get(m3_89028, NM(1763), SITE(129447))) - 20.0)); }); (void)(X_89032 = (X_89032 + 100.0))) {
(void)({ const Value t196923 = l_89031; ({ const Value t196924[] = {listed({Value(X_89032), add(Value(X_89032), TX(1843)), Value(0.0)})}; invoke(t196923, NM(2), SITE(129448), t196924, uint32_t(1)); }); });
} }
for (Walk t196925(listed({Value(100.0), Value(50.0)})); t196925.next();) { Value q2_89033 = t196925.now();
if (({ double t196926 = (num(get(m3_89028, NM(76), SITE(129449))) - num(q2_89033)); less(Value(t196926), add(get(m3_89028, NM(1763), SITE(129450)), Value(20.0)), 1); })) {
(void)({ const Value t196927 = l_89031; ({ const Value t196928[] = {listed({Value((num(get(m3_89028, NM(76), SITE(129451))) - num(q2_89033))), add(q2_89033, TX(1843)), Value(1.0)})}; invoke(t196927, NM(2), SITE(129452), t196928, uint32_t(1)); }); });
}
}
return ({ const Value t196929 = l_89031; ({ const Value t196930[] = {Value(function(w14815, "", 1, {m3_89028, a2_89029, b_89030}, 2))}; invoke(t196929, NM(53), SITE(129453), t196930, uint32_t(1)); }); });
}
// colsOf 116074
Value w14898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89369 = c[0]; 
return (truthy(({ const Value t197661 = self; ({ const Value t197662[] = {k_89369}; invoke(t197661, NM(1718), SITE(130034), t197662, uint32_t(1)); }); })) ? G.DALED_3967 : G.NEARD_3965);
}
// function 116362
Value w14934(const Call& c) { (void)c;     Value q2_89654 = c[0]; 
return ({ const Value t198176 = get(q2_89654, NM(1044), SITE(130433)); truthy(t198176) ? t198176 : Value(0.0); });
}
// function 116581
Value w14978(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_89876 = c.fn->held_()[0]; const double f3_89877 = num(c.fn->held_()[1]);  Value v_89878 = c[0]; Value i2_89879 = c[1]; 
return ({ const Value t198810[] = {v_89878, element(get(B13_89876, NM(254), SITE(131050)), i2_89879), Value(f3_89877)}; call(G.mix3_257, undefined, t198810, uint32_t(3)); });
}
// function 116698
Value w15004(const Call& c) { (void)c;     Value i_89955 = c[0]; 
return Value(equal(get(i_89955, NM(57), SITE(131102)), TX(230)));
}
// function 117728
Value w15162(const Call& c) { (void)c;   const Value r0_90942 = c.fn->held_()[0];   
return r0_90942;
}
// bare 117849
Value w15181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91126 = c[0]; Value t201117 = c[1]; if (t201117.undef()) t201117 = Value(0.0); Value lead_91127 = t201117; 
double B13_91128 = ((num(s2_91126) - 30.0) + Jmin(0.0, num(lead_91127))); Value E2_91129 = add(add(s2_91126, Value(300.0)), Value(Jmax(0.0, num(lead_91127))));
{ double k_91130 = std::floor((B13_91128 / G.PIECE_3950));
for (; ({ double t201119 = k_91130; (t201119 <= std::floor((num(E2_91129) / G.PIECE_3950))); }); (k_91130 = (k_91130 + 1.0))) {
if (!truthy(({ const Value t201120 = get(self, NM(218), SITE(133400)); ({ const Value t201121[] = {Value(k_91130)}; invoke(t201120, NM(58), SITE(133401), t201121, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_91131 = std::floor((B13_91128 / G.WOOD6_3954));
for (; ({ double t201123 = k_91131; (t201123 <= std::floor((num(E2_91129) / G.WOOD6_3954))); }); (k_91131 = (k_91131 + 1.0))) {
if (!truthy(({ const Value t201124 = get(self, NM(785), SITE(133402)); ({ const Value t201125[] = {Value(k_91131)}; invoke(t201124, NM(58), SITE(133403), t201125, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t201126(({ const Value t201127 = get(self, NM(218), SITE(133404)); invoke(t201127, NM(1333), SITE(133405), nullptr, uint32_t(0)); })); t201126.next();) { Value q2_91132 = t201126.now();
if ((less(get(q2_91132, NM(78), SITE(133406)), E2_91129, 0) && less(({ Value t201128 = get(q2_91132, NM(78), SITE(133407)); add(t201128, Value(G.PIECE_3950)); }), Value(B13_91128), 1))) {
{
for (Walk t201129(get(q2_91132, NM(467), SITE(133408))); t201129.next();) { Value i_91133 = t201129.now();
if ((((!truthy(get(i_91133, NM(1004), SITE(133409))) && !truthy(get(i_91133, NM(1798), SITE(133410)))) && less(get(i_91133, NM(114), SITE(133411)), E2_91129, 0)) && ((num(get(i_91133, NM(114), SITE(133412))) - num(s2_91126)) > Jmin((-50.0), num(lead_91127))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// lid 120728
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91786 = c[0]; 
(void)({ const Value t203094 = P15_91786; ({ const Value t203095[] = {({ const Value t203096[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx2_4025, undefined, t203096, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t203094, NM(202), SITE(134737), t203095, uint32_t(3)); }); });
(void)({ const Value t203097 = P15_91786; ({ const Value t203098[] = {({ const Value t203099[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx2_4025, undefined, t203099, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t203097, NM(202), SITE(134738), t203098, uint32_t(3)); }); });
return undefined;
}
// trunk2 123382
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92267 = c[0]; Value y02_92268 = c[1]; Value y12_92269 = c[2]; Value x02_92270 = c[3]; Value x12_92271 = c[4]; Value col_92272 = c[5]; 
if (truthy(({ const Value t205972 = P15_92267; invoke(t205972, NM(161), SITE(135589), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_92273 = glue({TX(260), Value((-num(x02_92270))), TX(1), y02_92268, TX(2599), Value(((-num(x02_92270)) * 0.9)), TX(1), ({ const Value t205973[] = {y02_92268, y12_92269, Value(0.35)}; call(G.I_4023, undefined, t205973, uint32_t(3)); }), TX(231), Value(((-num(x12_92271)) * 0.86)), TX(1), ({ const Value t205974[] = {y02_92268, y12_92269, Value(0.5)}; call(G.I_4023, undefined, t205974, uint32_t(3)); }), TX(231), Value((-num(x12_92271))), TX(1), Value((num(y12_92269) - 9.0)), TX(2599), Value(((-num(x12_92271)) * 0.96)), TX(1), Value((num(y12_92269) - 1.0)), TX(231), Value(((-num(x12_92271)) * 0.5)), TX(1), add(y12_92269, Value(2.0)), TX(2627), add(y12_92269, Value(4.0)), TX(2599), Value((num(x12_92271) * 0.5)), TX(1), add(y12_92269, Value(2.0)), TX(231), Value((num(x12_92271) * 0.96)), TX(1), Value((num(y12_92269) - 1.0)), TX(231), x12_92271, TX(1), Value((num(y12_92269) - 9.0)), TX(2599), Value((num(x12_92271) * 0.86)), TX(1), ({ const Value t205975[] = {y02_92268, y12_92269, Value(0.5)}; call(G.I_4023, undefined, t205975, uint32_t(3)); }), TX(231), Value((num(x02_92270) * 0.9)), TX(1), ({ const Value t205976[] = {y02_92268, y12_92269, Value(0.35)}; call(G.I_4023, undefined, t205976, uint32_t(3)); }), TX(231), x02_92270, TX(1), y02_92268, TX(262)});
(void)({ const Value t205977 = P15_92267; ({ const Value t205978[] = {d_92273, col_92272}; invoke(t205977, NM(202), SITE(135590), t205978, uint32_t(2)); }); });
(void)({ const Value t205979 = P15_92267; ({ const Value t205980[] = {d_92273, y02_92268, add(y12_92269, Value(4.0)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t205979, NM(266), SITE(135591), t205980, uint32_t(4)); }); });
(void)({ const Value t205981 = P15_92267; ({ const Value t205982[] = {d_92273, Value((-num(x12_92271))), x12_92271, listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.25), TX(242), Value(0.0)}), listed({Value(0.75), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t205981, NM(1868), SITE(135592), t205982, uint32_t(4)); }); });
return d_92273;
}
// lid 124601
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92504 = c[0]; 
(void)({ const Value t207460 = P15_92504; ({ const Value t207461[] = {({ const Value t207462[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4025, undefined, t207462, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207460, NM(202), SITE(136122), t207461, uint32_t(3)); }); });
return undefined;
}
// rear 124790
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92566 = c[0]; 
Value B13_92567 = ({ const Value t207625[] = {G.S02_4163, TX(9334)}; call(G.hull4_4158, undefined, t207625, uint32_t(2)); });
(void)({ const Value t207626 = P15_92566; ({ const Value t207627[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t207626, NM(719), SITE(136176), t207627, uint32_t(3)); }); });
(void)({ const Value t207628 = P15_92566; ({ const Value t207629[] = {({ const Value t207630[] = {TX(9335)}; call(G.m_4157, undefined, t207630, uint32_t(1)); }), TX(242)}; invoke(t207628, NM(202), SITE(136177), t207629, uint32_t(2)); }); });
(void)({ const Value t207631 = P15_92566; ({ const Value t207632[] = {B13_92567}; invoke(t207631, NM(202), SITE(136178), t207632, uint32_t(1)); }); });
(void)({ const Value t207633[] = {P15_92566, B13_92567, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round11_4161, undefined, t207633, uint32_t(6)); });
(void)({ const Value t207634 = P15_92566; ({ const Value t207635[] = {({ const Value t207636[] = {TX(9336)}; call(G.m_4157, undefined, t207636, uint32_t(1)); }), TX(242)}; invoke(t207634, NM(202), SITE(136179), t207635, uint32_t(2)); }); });
(void)({ const Value t207637 = P15_92566; ({ const Value t207638[] = {({ const Value t207639[] = {TX(9337)}; call(G.m_4157, undefined, t207639, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t207637, NM(266), SITE(136180), t207638, uint32_t(4)); }); });
(void)({ const Value t207640 = P15_92566; ({ const Value t207641[] = {({ const Value t207642[] = {TX(9338)}; call(G.s_4156, undefined, t207642, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(289), Value(0.06)}), listed({Value(0.7), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t207640, NM(1869), SITE(136181), t207641, uint32_t(4)); }); });
(void)({ const Value t207643 = P15_92566; ({ const Value t207644[] = {({ const Value t207645[] = {TX(9339)}; call(G.s_4156, undefined, t207645, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t207643, NM(570), SITE(136182), t207644, uint32_t(4)); }); });
(void)({ const Value t207646 = P15_92566; ({ const Value t207647[] = {({ const Value t207648[] = {TX(9340)}; call(G.s_4156, undefined, t207648, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t207646, NM(1869), SITE(136183), t207647, uint32_t(4)); }); });
(void)({ const Value t207649 = P15_92566; ({ const Value t207650[] = {({ const Value t207651[] = {TX(9341)}; call(G.m_4157, undefined, t207651, uint32_t(1)); }), TX(387)}; invoke(t207649, NM(202), SITE(136184), t207650, uint32_t(2)); }); });
(void)({ const Value t207652 = P15_92566; ({ const Value t207653[] = {({ const Value t207654[] = {TX(9341)}; call(G.m_4157, undefined, t207654, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.45), TX(356), Value(0.15)}), listed({Value(0.7), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t207652, NM(266), SITE(136185), t207653, uint32_t(4)); }); });
(void)({ const Value t207655 = P15_92566; ({ const Value t207656[] = {({ const Value t207657[] = {TX(9342)}; call(G.m_4157, undefined, t207657, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t207655, NM(266), SITE(136186), t207656, uint32_t(4)); }); });
(void)({ const Value t207658 = P15_92566; ({ const Value t207659[] = {({ const Value t207660[] = {TX(9343)}; call(G.s_4156, undefined, t207660, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.75)}; invoke(t207658, NM(204), SITE(136187), t207659, uint32_t(4)); }); });
Value H6_92568 = ({ const Value t207661[] = {TX(9344)}; call(G.m_4157, undefined, t207661, uint32_t(1)); });
(void)({ const Value t207662 = P15_92566; ({ const Value t207663[] = {H6_92568, TX(356), Value(0.5)}; invoke(t207662, NM(202), SITE(136188), t207663, uint32_t(3)); }); });
(void)({ const Value t207664 = P15_92566; ({ const Value t207665[] = {H6_92568, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1850), Value(0.15)}), listed({Value(0.3), TX(356), Value(0.0)}), listed({Value(0.75), TX(1850), Value(0.25)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t207664, NM(266), SITE(136189), t207665, uint32_t(4)); }); });
(void)({ const Value t207666[] = {P15_92566, B13_92567, Value(74.0), Value(81.0), TX(289), Value(0.22)}; call(G.band5_4162, undefined, t207666, uint32_t(6)); });
(void)({ const Value t207667 = P15_92566; ({ const Value t207668[] = {({ const Value t207669[] = {TX(9345)}; call(G.s_4156, undefined, t207669, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.55)}; invoke(t207667, NM(570), SITE(136190), t207668, uint32_t(4)); }); });
(void)({ const Value t207670 = P15_92566; ({ const Value t207671[] = {TX(9346), Value(0.5), TX(2576), Value(0.8)}; invoke(t207670, NM(204), SITE(136191), t207671, uint32_t(4)); }); });
(void)({ const Value t207672 = P15_92566; ({ const Value t207673[] = {TX(9347), Value(0.4), TX(2576), Value(0.7)}; invoke(t207672, NM(570), SITE(136192), t207673, uint32_t(4)); }); });
(void)({ const Value t207674 = P15_92566; ({ const Value t207675[] = {({ const Value t207676[] = {TX(9348)}; call(G.s_4156, undefined, t207676, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t207674, NM(570), SITE(136193), t207675, uint32_t(4)); }); });
for (Walk t207677(listed({TX(9349), TX(9350)})); t207677.next();) { Value L3_92570 = t207677.now();
{
(void)({ const Value t207678 = P15_92566; ({ const Value t207679[] = {({ const Value t207680[] = {L3_92570}; call(G.s_4156, undefined, t207680, uint32_t(1)); }), TX(2619)}; invoke(t207678, NM(127), SITE(136194), t207679, uint32_t(2)); }); });
(void)({ const Value t207681 = P15_92566; ({ const Value t207682[] = {({ const Value t207683[] = {L3_92570}; call(G.s_4156, undefined, t207683, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t207681, NM(570), SITE(136195), t207682, uint32_t(4)); }); });
}
}
for (Walk t207684(listed({TX(9351), TX(9352)})); t207684.next();) { Value L3_92571 = t207684.now();
{
(void)({ const Value t207685 = P15_92566; ({ const Value t207686[] = {TX(47), ({ const Value t207687[] = {L3_92571}; call(G.s_4156, undefined, t207687, uint32_t(1)); })}; invoke(t207685, NM(287), SITE(136196), t207686, uint32_t(2)); }); });
(void)({ const Value t207688 = P15_92566; ({ const Value t207689[] = {({ const Value t207690[] = {L3_92571}; call(G.s_4156, undefined, t207690, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8997), Value(0.85)}), listed({Value(0.35), TX(8997), Value(0.2)}), listed({Value(0.8), TX(8997), Value(0.0)}), listed({Value(1.0), TX(8997), Value(0.6)})})}; invoke(t207688, NM(1869), SITE(136197), t207689, uint32_t(4)); }); });
}
}
for (Walk t207691(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t207691.next();) { const Value t207692 = listOf(t207691.now()); Value a2_92572 = element(t207692, 0.0); Value b_92573 = element(t207692, 1.0);
(void)({ const Value t207693 = P15_92566; ({ const Value t207694[] = {glue({TX(260), a2_92572, TX(9353), add(a2_92572, Value(1.2)), TX(9354), add(a2_92572, Value(3.4)), TX(9355), Value((num(add(a2_92572, b_92573)) / 2.0)), TX(9356), Value((num(b_92573) - 3.4)), TX(9355), Value((num(b_92573) - 1.2)), TX(9354), b_92573, TX(9357)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t207693, NM(570), SITE(136198), t207694, uint32_t(4)); }); });
}
(void)({ const Value t207695 = P15_92566; ({ const Value t207696[] = {TX(362), ({ const Value t207697[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_4160, undefined, t207697, uint32_t(5)); }), TX(8997)}; invoke(t207695, NM(287), SITE(136199), t207696, uint32_t(3)); }); });
(void)({ const Value t207698 = P15_92566; ({ const Value t207699[] = {({ const Value t207700[] = {TX(9358)}; call(G.m_4157, undefined, t207700, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.7), TX(356), Value(0.35)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t207698, NM(266), SITE(136200), t207699, uint32_t(4)); }); });
(void)({ const Value t207701 = P15_92566; ({ const Value t207702[] = {TX(9359), Value(0.4), TX(2576), Value(0.7)}; invoke(t207701, NM(204), SITE(136201), t207702, uint32_t(4)); }); });
(void)({ const Value t207703 = P15_92566; ({ const Value t207704[] = {TX(9360), Value(0.35), TX(2576), Value(0.4)}; invoke(t207703, NM(570), SITE(136202), t207704, uint32_t(4)); }); });
(void)({ const Value t207705 = P15_92566; ({ const Value t207706[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t207705, NM(631), SITE(136203), t207706, uint32_t(4)); }); });
(void)({ const Value t207707 = P15_92566; ({ const Value t207708[] = {({ const Value t207709[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_4160, undefined, t207709, uint32_t(5)); }), TX(242)}; invoke(t207707, NM(127), SITE(136204), t207708, uint32_t(2)); }); });
(void)({ const Value t207710 = P15_92566; ({ const Value t207711[] = {TX(2595), ({ const Value t207712[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_4160, undefined, t207712, uint32_t(5)); })}; invoke(t207710, NM(287), SITE(136205), t207711, uint32_t(2)); }); });
(void)({ const Value t207713 = P15_92566; ({ const Value t207714[] = {({ const Value t207715[] = {TX(9361)}; call(G.s_4156, undefined, t207715, uint32_t(1)); }), TX(8997)}; invoke(t207713, NM(127), SITE(136206), t207714, uint32_t(2)); }); });
(void)({ const Value t207716 = P15_92566; ({ const Value t207717[] = {({ const Value t207718[] = {TX(9361)}; call(G.s_4156, undefined, t207718, uint32_t(1)); }), Value(0.25), TX(2576), Value(0.6)}; invoke(t207716, NM(570), SITE(136207), t207717, uint32_t(4)); }); });
(void)({ const Value t207719[] = {P15_92566, B13_92567, Value(50.0), Value(58.0), TX(289), Value(0.22)}; call(G.band5_4162, undefined, t207719, uint32_t(6)); });
(void)({ const Value t207720 = P15_92566; ({ const Value t207721[] = {({ const Value t207722[] = {TX(9362)}; call(G.s_4156, undefined, t207722, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t207720, NM(204), SITE(136208), t207721, uint32_t(4)); }); });
Value D10_92569 = ({ const Value t207723[] = {TX(9363)}; call(G.m_4157, undefined, t207723, uint32_t(1)); });
(void)({ const Value t207724 = P15_92566; ({ const Value t207725[] = {D10_92569, TX(2581)}; invoke(t207724, NM(202), SITE(136209), t207725, uint32_t(2)); }); });
(void)({ const Value t207726 = P15_92566; ({ const Value t207727[] = {D10_92569, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t207726, NM(266), SITE(136210), t207727, uint32_t(4)); }); });
(void)({ const Value t207728 = P15_92566; ({ const Value t207729[] = {({ const Value t207730[] = {TX(9364)}; call(G.m_4157, undefined, t207730, uint32_t(1)); }), TX(242)}; invoke(t207728, NM(202), SITE(136211), t207729, uint32_t(2)); }); });
{ double x_92574 = 1.5;
for (; (x_92574 < 77.0); (void)(x_92574 = (x_92574 + 2.6))) {
(void)({ const Value t207732 = P15_92566; ({ const Value t207733[] = {glue({TX(260), Value(x_92574), TX(1), Value((43.8 - (x_92574 * 0.012))), TX(241), Value(x_92574), TX(1), Value((46.6 - (x_92574 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t207732, NM(570), SITE(136212), t207733, uint32_t(4)); }); });
} }
(void)({ const Value t207734 = P15_92566; ({ const Value t207735[] = {({ const Value t207736[] = {TX(9365)}; call(G.s_4156, undefined, t207736, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t207734, NM(204), SITE(136213), t207735, uint32_t(4)); }); });
for (Walk t207737(listed({Value(15.0), Value(44.0)})); t207737.next();) { Value x_92575 = t207737.now();
{
(void)({ const Value t207738 = P15_92566; ({ const Value t207739[] = {({ const Value t207740[] = {glue({Value((num(x_92575) - 1.1)), TX(9366), add(x_92575, Value(1.1)), TX(9366), add(x_92575, Value(0.4)), TX(9367), Value((num(x_92575) - 1.6)), TX(9368)})}; call(G.s_4156, undefined, t207740, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t207738, NM(127), SITE(136214), t207739, uint32_t(2)); }); });
(void)({ const Value t207741 = P15_92566; ({ const Value t207742[] = {glue({TX(260), add(x_92575, Value(1.1)), TX(9291), add(x_92575, Value(0.4)), TX(9369)}), Value(0.5), TX(242), Value(0.8)}; invoke(t207741, NM(570), SITE(136215), t207742, uint32_t(4)); }); });
}
}
(void)({ const Value t207743 = P15_92566; ({ const Value t207744[] = {({ const Value t207745[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring4_4159, undefined, t207745, uint32_t(4)); }), TX(242)}; invoke(t207743, NM(127), SITE(136216), t207744, uint32_t(2)); }); });
(void)({ const Value t207746 = P15_92566; ({ const Value t207747[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t207746, NM(898), SITE(136217), t207747, uint32_t(3)); }); });
(void)({ const Value t207748 = P15_92566; ({ const Value t207749[] = {({ const Value t207750[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring4_4159, undefined, t207750, uint32_t(3)); }), Value(0.9), TX(363), Value(0.95)}; invoke(t207748, NM(570), SITE(136218), t207749, uint32_t(4)); }); });
(void)({ const Value t207751 = P15_92566; ({ const Value t207752[] = {({ const Value t207753[] = {TX(9370)}; call(G.s_4156, undefined, t207753, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t207751, NM(570), SITE(136219), t207752, uint32_t(4)); }); });
return undefined;
}
// rear 127349
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93322 = c[0]; 
(void)({ const Value t212834 = P15_93322; ({ const Value t212835[] = {({ const Value t212836[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_4186, undefined, t212836, uint32_t(4)); }), TX(242)}; invoke(t212834, NM(202), SITE(137973), t212835, uint32_t(2)); }); });
(void)({ const Value t212837 = P15_93322; ({ const Value t212838[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t212837, NM(719), SITE(137974), t212838, uint32_t(3)); }); });
(void)({ const Value t212839 = P15_93322; ({ const Value t212840[] = {({ const Value t212841[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_4186, undefined, t212841, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212839, NM(202), SITE(137975), t212840, uint32_t(2)); }); });
(void)({ const Value t212842[] = {P15_93322, ({ const Value t212843[] = {G.E53r_4212}; call(G.half2_4181, undefined, t212843, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_4188, undefined, t212842, uint32_t(6)); });
(void)({ const Value t212844 = P15_93322; ({ const Value t212845[] = {({ const Value t212846[] = {TX(10346)}; call(G.shut_4183, undefined, t212846, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t212844, NM(127), SITE(137976), t212845, uint32_t(3)); }); });
(void)({ const Value t212847 = P15_93322; ({ const Value t212848[] = {({ const Value t212849[] = {TX(10347)}; call(G.run4_4184, undefined, t212849, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t212847, NM(570), SITE(137977), t212848, uint32_t(4)); }); });
(void)({ const Value t212850[] = {P15_93322, ({ const Value t212851[] = {TX(10348)}; call(G.half2_4181, undefined, t212851, uint32_t(1)); }), ({ const Value t212852[] = {TX(10349)}; call(G.half2_4181, undefined, t212852, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane6_4190, undefined, t212850, uint32_t(5)); });
(void)({ const Value t212853 = P15_93322; ({ const Value t212854[] = {({ const Value t212855[] = {TX(10350)}; call(G.half2_4181, undefined, t212855, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t212853, NM(266), SITE(137978), t212854, uint32_t(4)); }); });
(void)({ const Value t212856 = P15_93322; ({ const Value t212857[] = {({ const Value t212858[] = {TX(10351)}; call(G.shut_4183, undefined, t212858, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t212856, NM(202), SITE(137979), t212857, uint32_t(3)); }); });
(void)({ const Value t212859 = P15_93322; ({ const Value t212860[] = {TX(10352), Value(1.2), TX(242)}; invoke(t212859, NM(204), SITE(137980), t212860, uint32_t(3)); }); });
(void)({ const Value t212861 = P15_93322; ({ const Value t212862[] = {({ const Value t212863[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov3_4185, undefined, t212863, uint32_t(4)); }), TX(242)}; invoke(t212861, NM(202), SITE(137981), t212862, uint32_t(2)); }); });
(void)({ const Value t212864 = P15_93322; ({ const Value t212865[] = {({ const Value t212866[] = {TX(10353)}; call(G.half2_4181, undefined, t212866, uint32_t(1)); }), TX(2619)}; invoke(t212864, NM(202), SITE(137982), t212865, uint32_t(2)); }); });
(void)({ const Value t212867 = P15_93322; ({ const Value t212868[] = {({ const Value t212869[] = {TX(10354)}; call(G.half2_4181, undefined, t212869, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t212867, NM(202), SITE(137983), t212868, uint32_t(2)); }); });
(void)({ const Value t212870 = P15_93322; ({ const Value t212871[] = {({ const Value t212872[] = {TX(10355)}; call(G.shut_4183, undefined, t212872, uint32_t(1)); }), TX(356)}; invoke(t212870, NM(127), SITE(137984), t212871, uint32_t(2)); }); });
(void)({ const Value t212873 = P15_93322; ({ const Value t212874[] = {({ const Value t212875[] = {TX(10356)}; call(G.shut_4183, undefined, t212875, uint32_t(1)); }), TX(242), Value(0.4)}; invoke(t212873, NM(127), SITE(137985), t212874, uint32_t(3)); }); });
(void)({ const Value t212876 = P15_93322; ({ const Value t212877[] = {({ const Value t212878[] = {TX(10357)}; call(G.half2_4181, undefined, t212878, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t212876, NM(202), SITE(137986), t212877, uint32_t(3)); }); });
Value W9_93323 = ({ const Value t212879[] = {TX(10358)}; call(G.half2_4181, undefined, t212879, uint32_t(1)); });
(void)({ const Value t212880 = P15_93322; ({ const Value t212881[] = {W9_93323}; invoke(t212880, NM(202), SITE(137987), t212881, uint32_t(1)); }); });
(void)({ const Value t212882 = P15_93322; ({ const Value t212883[] = {W9_93323, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.45), TX(356), Value(0.1)}), listed({Value(0.8), TX(289), Value(0.25)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t212882, NM(266), SITE(137988), t212883, uint32_t(4)); }); });
(void)({ const Value t212884 = P15_93322; ({ const Value t212885[] = {W9_93323, Value(0.4), TX(2576), Value(0.7)}; invoke(t212884, NM(204), SITE(137989), t212885, uint32_t(4)); }); });
(void)({ const Value t212886 = P15_93322; ({ const Value t212887[] = {({ const Value t212888[] = {TX(10359)}; call(G.half2_4181, undefined, t212888, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.26)}), listed({Value(0.7), TX(356), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t212886, NM(266), SITE(137990), t212887, uint32_t(4)); }); });
(void)({ const Value t212889 = P15_93322; ({ const Value t212890[] = {({ const Value t212891[] = {TX(10360)}; call(G.half2_4181, undefined, t212891, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212889, NM(266), SITE(137991), t212890, uint32_t(4)); }); });
(void)({ const Value t212892 = P15_93322; ({ const Value t212893[] = {({ const Value t212894[] = {TX(10361)}; call(G.arch2_4182, undefined, t212894, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t212892, NM(204), SITE(137992), t212893, uint32_t(4)); }); });
Value H6_93324 = ({ const Value t212895[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_4186, undefined, t212895, uint32_t(5)); });
(void)({ const Value t212896 = P15_93322; ({ const Value t212897[] = {H6_93324}; invoke(t212896, NM(202), SITE(137993), t212897, uint32_t(1)); }); });
(void)({ const Value t212898 = P15_93322; ({ const Value t212899[] = {H6_93324, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(0.25), TX(356), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.5)})})}; invoke(t212898, NM(266), SITE(137994), t212899, uint32_t(4)); }); });
(void)({ const Value t212900 = P15_93322; ({ const Value t212901[] = {H6_93324, Value(0.4), TX(2576), Value(0.6)}; invoke(t212900, NM(204), SITE(137995), t212901, uint32_t(4)); }); });
(void)({ const Value t212902 = P15_93322; ({ const Value t212903[] = {({ const Value t212904[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_4186, undefined, t212904, uint32_t(5)); }), TX(1850), Value(0.55)}; invoke(t212902, NM(202), SITE(137996), t212903, uint32_t(3)); }); });
(void)({ const Value t212905 = P15_93322; ({ const Value t212906[] = {TX(2595), ({ const Value t212907[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_4186, undefined, t212907, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t212905, NM(287), SITE(137997), t212906, uint32_t(3)); }); });
for (Walk t212908(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t212908.next();) { Value y_93326 = t212908.now();
(void)({ const Value t212909 = P15_93322; ({ const Value t212910[] = {glue({TX(10362), y_93326, TX(10363)}), Value(0.25), TX(242), Value(0.3)}; invoke(t212909, NM(570), SITE(137998), t212910, uint32_t(4)); }); });
}
(void)({ const Value t212911 = P15_93322; ({ const Value t212912[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t212911, NM(631), SITE(137999), t212912, uint32_t(4)); }); });
(void)({ const Value t212913 = P15_93322; ({ const Value t212914[] = {({ const Value t212915[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4186, undefined, t212915, uint32_t(5)); }), TX(242)}; invoke(t212913, NM(202), SITE(138000), t212914, uint32_t(2)); }); });
(void)({ const Value t212916 = P15_93322; ({ const Value t212917[] = {({ const Value t212918[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4186, undefined, t212918, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t212916, NM(204), SITE(138001), t212917, uint32_t(4)); }); });
(void)({ const Value t212919 = P15_93322; ({ const Value t212920[] = {({ const Value t212921[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_4186, undefined, t212921, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t212919, NM(202), SITE(138002), t212920, uint32_t(2)); }); });
(void)({ const Value t212922 = P15_93322; ({ const Value t212923[] = {({ const Value t212924[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov3_4185, undefined, t212924, uint32_t(3)); }), TX(2619)}; invoke(t212922, NM(202), SITE(138003), t212923, uint32_t(2)); }); });
(void)({ const Value t212925 = P15_93322; ({ const Value t212926[] = {({ const Value t212927[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4186, undefined, t212927, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t212925, NM(202), SITE(138004), t212926, uint32_t(2)); }); });
(void)({ const Value t212928 = P15_93322; ({ const Value t212929[] = {({ const Value t212930[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4186, undefined, t212930, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t212928, NM(204), SITE(138005), t212929, uint32_t(4)); }); });
(void)({ const Value t212931 = P15_93322; ({ const Value t212932[] = {({ const Value t212933[] = {TX(10364)}; call(G.shut_4183, undefined, t212933, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t212931, NM(127), SITE(138006), t212932, uint32_t(3)); }); });
(void)({ const Value t212934 = P15_93322; ({ const Value t212935[] = {TX(192), ({ const Value t212936[] = {TX(10365)}; call(G.shut_4183, undefined, t212936, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t212934, NM(287), SITE(138007), t212935, uint32_t(3)); }); });
(void)({ const Value t212937 = P15_93322; ({ const Value t212938[] = {TX(1937), ({ const Value t212939[] = {TX(10366)}; call(G.shut_4183, undefined, t212939, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t212937, NM(287), SITE(138008), t212938, uint32_t(3)); }); });
(void)({ const Value t212940 = P15_93322; ({ const Value t212941[] = {TX(47), ({ const Value t212942[] = {TX(10367)}; call(G.shut_4183, undefined, t212942, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t212940, NM(287), SITE(138009), t212941, uint32_t(3)); }); });
for (Walk t212943(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t212943.next();) { Value y_93327 = t212943.now();
(void)({ const Value t212944 = P15_93322; ({ const Value t212945[] = {glue({TX(2606), y_93327, TX(10368)}), Value(0.22), TX(242), Value(0.32)}; invoke(t212944, NM(570), SITE(138010), t212945, uint32_t(4)); }); });
}
(void)({ const Value t212946 = P15_93322; ({ const Value t212947[] = {({ const Value t212948[] = {TX(10369)}; call(G.shut_4183, undefined, t212948, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t212946, NM(1869), SITE(138011), t212947, uint32_t(4)); }); });
Value B13_93325 = ({ const Value t212949[] = {TX(10370)}; call(G.half2_4181, undefined, t212949, uint32_t(1)); });
(void)({ const Value t212950 = P15_93322; ({ const Value t212951[] = {B13_93325}; invoke(t212950, NM(202), SITE(138012), t212951, uint32_t(1)); }); });
(void)({ const Value t212952 = P15_93322; ({ const Value t212953[] = {B13_93325, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.53), TX(356), Value(0.55)}), listed({Value(0.55), TX(356), Value(0.16)}), listed({Value(0.88), TX(289), Value(0.06)}), listed({Value(0.9), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t212952, NM(266), SITE(138013), t212953, uint32_t(4)); }); });
(void)({ const Value t212954 = P15_93322; ({ const Value t212955[] = {({ const Value t212956[] = {TX(10371)}; call(G.arch2_4182, undefined, t212956, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.95)}; invoke(t212954, NM(204), SITE(138014), t212955, uint32_t(4)); }); });
(void)({ const Value t212957 = P15_93322; ({ const Value t212958[] = {({ const Value t212959[] = {TX(10372)}; call(G.arch2_4182, undefined, t212959, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t212957, NM(204), SITE(138015), t212958, uint32_t(4)); }); });
(void)({ const Value t212960 = P15_93322; ({ const Value t212961[] = {({ const Value t212962[] = {TX(10373)}; call(G.run4_4184, undefined, t212962, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t212960, NM(570), SITE(138016), t212961, uint32_t(4)); }); });
(void)({ const Value t212963 = P15_93322; ({ const Value t212964[] = {({ const Value t212965[] = {TX(10374)}; call(G.half2_4181, undefined, t212965, uint32_t(1)); }), TX(242)}; invoke(t212963, NM(202), SITE(138017), t212964, uint32_t(2)); }); });
(void)({ const Value t212966 = P15_93322; ({ const Value t212967[] = {TX(10375), Value(1.2), TX(356)}; invoke(t212966, NM(204), SITE(138018), t212967, uint32_t(3)); }); });
(void)({ const Value t212968 = P15_93322; ({ const Value t212969[] = {({ const Value t212970[] = {TX(10376)}; call(G.shut_4183, undefined, t212970, uint32_t(1)); }), TX(242)}; invoke(t212968, NM(202), SITE(138019), t212969, uint32_t(2)); }); });
(void)({ const Value t212971 = P15_93322; ({ const Value t212972[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t212971, NM(898), SITE(138020), t212972, uint32_t(5)); }); });
(void)({ const Value t212973 = P15_93322; ({ const Value t212974[] = {({ const Value t212975[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov3_4185, undefined, t212975, uint32_t(4)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t212973, NM(204), SITE(138021), t212974, uint32_t(4)); }); });
(void)({ const Value t212976 = P15_93322; ({ const Value t212977[] = {({ const Value t212978[] = {TX(10377)}; call(G.run4_4184, undefined, t212978, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t212976, NM(570), SITE(138022), t212977, uint32_t(4)); }); });
(void)({ const Value t212979 = P15_93322; ({ const Value t212980[] = {({ const Value t212981[] = {TX(10378)}; call(G.shut_4183, undefined, t212981, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212979, NM(1869), SITE(138023), t212980, uint32_t(4)); }); });
(void)({ const Value t212982 = P15_93322; ({ const Value t212983[] = {({ const Value t212984[] = {TX(10379)}; call(G.run4_4184, undefined, t212984, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t212982, NM(570), SITE(138024), t212983, uint32_t(4)); }); });
return undefined;
}
// draw 128278
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93463 = c[0]; 
Value c2_93464 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t214880[] = {P15_93463, Value(5.0), Value(25.0)}; call(G.stalks_4195, undefined, t214880, uint32_t(3)); });
Value h4_93465 = ({ const Value t214881[] = {TX(10770)}; call(G.half2_4181, undefined, t214881, uint32_t(1)); });
(void)({ const Value t214882 = P15_93463; ({ const Value t214883[] = {h4_93465, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_93464}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214882, NM(266), SITE(138647), t214883, uint32_t(4)); }); });
(void)({ const Value t214884 = P15_93463; ({ const Value t214885[] = {({ const Value t214886[] = {TX(10771)}; call(G.run4_4184, undefined, t214886, uint32_t(1)); }), Value(0.4), TX(242), Value(0.5)}; invoke(t214884, NM(570), SITE(138648), t214885, uint32_t(4)); }); });
(void)({ const Value t214887 = P15_93463; ({ const Value t214888[] = {({ const Value t214889[] = {TX(10772)}; call(G.arch2_4182, undefined, t214889, uint32_t(1)); }), Value(0.3), TX(242), Value(0.4)}; invoke(t214887, NM(204), SITE(138649), t214888, uint32_t(4)); }); });
(void)({ const Value t214890[] = {P15_93463, Value(18.8), Value(3.2), c2_93464}; call(G.rim2_4192, undefined, t214890, uint32_t(4)); });
(void)({ const Value t214891 = P15_93463; ({ const Value t214892[] = {({ const Value t214893[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov3_4185, undefined, t214893, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214891, NM(204), SITE(138650), t214892, uint32_t(4)); }); });
(void)({ const Value t214894 = P15_93463; ({ const Value t214895[] = {({ const Value t214896[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov3_4185, undefined, t214896, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t214894, NM(266), SITE(138651), t214895, uint32_t(4)); }); });
return undefined;
}
// draw 128640
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93529 = c[0]; 
Value c2_93530 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t215613 = P15_93529; ({ const Value t215614[] = {({ const Value t215615[] = {TX(10886)}; call(G.run4_4184, undefined, t215615, uint32_t(1)); }), Value(3.2), c2_93530, Value(1.0)}; invoke(t215613, NM(570), SITE(138892), t215614, uint32_t(4)); }); });
(void)({ const Value t215616 = P15_93529; ({ const Value t215617[] = {({ const Value t215618[] = {TX(10887)}; call(G.run4_4184, undefined, t215618, uint32_t(1)); }), Value(3.2), c2_93530, Value(1.0)}; invoke(t215616, NM(570), SITE(138893), t215617, uint32_t(4)); }); });
(void)({ const Value t215619 = P15_93529; ({ const Value t215620[] = {({ const Value t215621[] = {TX(10888)}; call(G.run4_4184, undefined, t215621, uint32_t(1)); }), Value(0.4), TX(263), Value(0.2)}; invoke(t215619, NM(570), SITE(138894), t215620, uint32_t(4)); }); });
(void)({ const Value t215622[] = {P15_93529, Value(23.4), Value(2.6), c2_93530}; call(G.rim2_4192, undefined, t215622, uint32_t(4)); });
Value p_93531 = ({ const Value t215623[] = {TX(10889)}; call(G.half2_4181, undefined, t215623, uint32_t(1)); });
(void)({ const Value t215624 = P15_93529; ({ const Value t215625[] = {p_93531, c2_93530}; invoke(t215624, NM(202), SITE(138895), t215625, uint32_t(2)); }); });
(void)({ const Value t215626 = P15_93529; ({ const Value t215627[] = {p_93531, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t215626, NM(266), SITE(138896), t215627, uint32_t(4)); }); });
(void)({ const Value t215628 = P15_93529; ({ const Value t215629[] = {p_93531, Value(0.4), TX(242), Value(0.7)}; invoke(t215628, NM(204), SITE(138897), t215629, uint32_t(4)); }); });
(void)({ const Value t215630 = P15_93529; ({ const Value t215631[] = {({ const Value t215632[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov3_4185, undefined, t215632, uint32_t(4)); }), Value(0.4), TX(2603), Value(0.6)}; invoke(t215630, NM(204), SITE(138898), t215631, uint32_t(4)); }); });
return undefined;
}
// dim15 130648
Value f15909(Value d_93973, double y02_93974, double y12_93975, Value s2_93976, Value P15_93967) { 
return ({ const Value t219128 = P15_93967; ({ const Value t219129[] = {d_93973, Value(y02_93974), Value(y12_93975), ({ const Value t219130 = s2_93976; ({ const Value t219131[] = {Value(function(w15910, "", 1, {}, 2))}; invoke(t219130, NM(16), SITE(140229), t219131, uint32_t(1)); }); })}; invoke(t219128, NM(266), SITE(140230), t219129, uint32_t(4)); }); });
}
// box10 131671
Value f15966(double x02_94268, double x12_94269, double y02_94270, double y12_94271, Value P15_94263) { Globals& G = *now_; 
return ({ const Value t220895 = P15_94263; ({ const Value t220896[] = {({ const Value t220897[] = {Value(x02_94268), Value(y02_94270), Value((x12_94269 - x02_94268)), Value((y12_94271 - y02_94270)), Value(0.6)}; call(G.rr_4266, undefined, t220897, uint32_t(5)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t220895, NM(204), SITE(140900), t220896, uint32_t(4)); }); });
}
// light 132609
Value w16001(const Call& c) { (void)c;     Value t_94491 = c[0]; Value lamps3_94492 = c[1]; 
return Value(!!truthy(lamps3_94492));
}
// front 133871
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94870 = c[0]; 
Value D10_94871 = ({ const Value t224599[] = {G.F42_4315}; call(G.sym_4232, undefined, t224599, uint32_t(1)); });
(void)({ const Value t224600 = P15_94870; ({ const Value t224601[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t224600, NM(719), SITE(142359), t224601, uint32_t(3)); }); });
(void)({ const Value t224602 = P15_94870; ({ const Value t224603[] = {TX(12702), TX(387)}; invoke(t224602, NM(127), SITE(142360), t224603, uint32_t(2)); }); });
(void)({ const Value t224604 = P15_94870; ({ const Value t224605[] = {TX(12702), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t224604, NM(1869), SITE(142361), t224605, uint32_t(4)); }); });
(void)({ const Value t224606[] = {P15_94870, Value(126.0), Value(12.0), Value(20.0)}; call(G.under9_4238, undefined, t224606, uint32_t(4)); });
(void)({ const Value t224607 = P15_94870; ({ const Value t224608[] = {D10_94871}; invoke(t224607, NM(202), SITE(142362), t224608, uint32_t(1)); }); });
(void)({ const Value t224609[] = {P15_94870, D10_94871, Value(91.0), Value(13.0), Value(113.6)}; call(G.round12_4236, undefined, t224609, uint32_t(5)); });
Value W9_94872 = TX(12703);
(void)({ const Value t224610[] = {P15_94870, W9_94872, TX(12704), Value(72.0), Value(109.0)}; call(G.pane7_4239, undefined, t224610, uint32_t(5)); });
(void)({ const Value t224611 = P15_94870; ({ const Value t224612[] = {W9_94872, Value(0.5), TX(2581), Value(0.9)}; invoke(t224611, NM(204), SITE(142363), t224612, uint32_t(4)); }); });
Value R5_94873 = TX(12705);
(void)({ const Value t224613 = P15_94870; ({ const Value t224614[] = {R5_94873}; invoke(t224613, NM(202), SITE(142364), t224614, uint32_t(1)); }); });
(void)({ const Value t224615 = P15_94870; ({ const Value t224616[] = {R5_94873, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224615, NM(266), SITE(142365), t224616, uint32_t(4)); }); });
(void)({ const Value t224617 = P15_94870; ({ const Value t224618[] = {TX(12706), TX(242)}; invoke(t224617, NM(202), SITE(142366), t224618, uint32_t(2)); }); });
(void)({ const Value t224619 = P15_94870; ({ const Value t224620[] = {R5_94873, Value(0.4), TX(2576), Value(0.6)}; invoke(t224619, NM(204), SITE(142367), t224620, uint32_t(4)); }); });
(void)({ const Value t224621 = P15_94870; ({ const Value t224622[] = {TX(12707), Value(1.5), TX(242), Value(1.0)}; invoke(t224621, NM(204), SITE(142368), t224622, uint32_t(4)); }); });
(void)({ const Value t224623 = P15_94870; ({ const Value t224624[] = {TX(12708), Value(0.5), TX(2603), Value(0.7)}; invoke(t224623, NM(204), SITE(142369), t224624, uint32_t(4)); }); });
(void)({ const Value t224625 = P15_94870; ({ const Value t224626[] = {({ const Value t224627[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_4234, undefined, t224627, uint32_t(3)); }), TX(242)}; invoke(t224625, NM(202), SITE(142370), t224626, uint32_t(2)); }); });
(void)({ const Value t224628 = P15_94870; ({ const Value t224629[] = {TX(12709), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t224628, NM(1869), SITE(142371), t224629, uint32_t(4)); }); });
(void)({ const Value t224630 = P15_94870; ({ const Value t224631[] = {TX(12710), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(1.0), TX(356), Value(0.34)})})}; invoke(t224630, NM(1869), SITE(142372), t224631, uint32_t(4)); }); });
Value N8_94874 = TX(12711);
(void)({ const Value t224632 = P15_94870; ({ const Value t224633[] = {N8_94874, Value(0.55), TX(2576), Value(0.8)}; invoke(t224632, NM(204), SITE(142373), t224633, uint32_t(4)); }); });
(void)({ const Value t224634 = P15_94870; ({ const Value t224635[] = {add(N8_94874, TX(262)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.06)})})}; invoke(t224634, NM(266), SITE(142374), t224635, uint32_t(4)); }); });
Value H6_94875 = TX(12712);
(void)({ const Value t224636 = P15_94870; ({ const Value t224637[] = {H6_94875, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(356), Value(0.06)}), listed({Value(0.7), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t224636, NM(266), SITE(142375), t224637, uint32_t(4)); }); });
(void)({ const Value t224638 = P15_94870; ({ const Value t224639[] = {TX(12713), TX(242), Value(0.9)}; invoke(t224638, NM(202), SITE(142376), t224639, uint32_t(3)); }); });
(void)({ const Value t224640 = P15_94870; ({ const Value t224641[] = {H6_94875, Value(0.4), TX(2576), Value(0.65)}; invoke(t224640, NM(204), SITE(142377), t224641, uint32_t(4)); }); });
Value L3_94876 = TX(12714);
(void)({ const Value t224642 = P15_94870; ({ const Value t224643[] = {L3_94876, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t224642, NM(127), SITE(142378), t224643, uint32_t(2)); }); });
(void)({ const Value t224644 = P15_94870; ({ const Value t224645[] = {L3_94876, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t224644, NM(1869), SITE(142379), t224645, uint32_t(4)); }); });
for (Walk t224646(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(212)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(212)})})); t224646.next();) { const Value t224647 = listOf(t224646.now()); Value x_94879 = element(t224647, 0.0); Value y_94880 = element(t224647, 1.0); Value r_94881 = element(t224647, 2.0); Value k_94882 = element(t224647, 3.0);
{
(void)({ const Value t224648 = P15_94870; ({ const Value t224649[] = {({ const Value t224650[] = {x_94879, y_94880, add(r_94881, Value(0.7))}; call(G.ell_4234, undefined, t224650, uint32_t(3)); }), TX(242)}; invoke(t224648, NM(127), SITE(142380), t224649, uint32_t(2)); }); });
(void)({ const Value t224651 = P15_94870; ({ const Value t224652[] = {({ const Value t224653[] = {x_94879, y_94880, r_94881}; call(G.ell_4234, undefined, t224653, uint32_t(3)); }), TX(363)}; invoke(t224651, NM(127), SITE(142381), t224652, uint32_t(2)); }); });
(void)({ const Value t224654 = P15_94870; ({ const Value t224655[] = {k_94882, ({ const Value t224656[] = {x_94879, y_94880, Value((num(r_94881) - 1.0))}; call(G.ell_4234, undefined, t224656, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t224654, NM(287), SITE(142382), t224655, uint32_t(3)); }); });
{ double i_94883 = (-4.0);
for (; (i_94883 < 5.0); (void)(i_94883 = (i_94883 + 1.6))) {
(void)({ const Value t224658 = P15_94870; ({ const Value t224659[] = {glue({TX(260), add(x_94879, Value(i_94883)), TX(1), Value((num(y_94880) - std::sqrt((33.0 - ({ double t224660 = i_94883; (t224660 * i_94883); }))))), TX(241), add(x_94879, Value(i_94883)), TX(1), add(y_94880, Value(std::sqrt((33.0 - ({ double t224661 = i_94883; (t224661 * i_94883); })))))}), Value(0.16), TX(2603), Value(0.5)}; invoke(t224658, NM(570), SITE(142383), t224659, uint32_t(4)); }); });
} }
(void)({ const Value t224662 = P15_94870; ({ const Value t224663[] = {({ const Value t224664[] = {x_94879, y_94880, Value(1.9)}; call(G.ell_4234, undefined, t224664, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t224662, NM(127), SITE(142384), t224663, uint32_t(3)); }); });
(void)({ const Value t224665 = P15_94870; ({ const Value t224666[] = {({ const Value t224667[] = {x_94879, y_94880, r_94881}; call(G.ell_4234, undefined, t224667, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t224665, NM(570), SITE(142385), t224666, uint32_t(4)); }); });
}
}
(void)({ const Value t224668 = P15_94870; ({ const Value t224669[] = {L3_94876, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t224668, NM(1869), SITE(142386), t224669, uint32_t(4)); }); });
(void)({ const Value t224670 = P15_94870; ({ const Value t224671[] = {L3_94876, Value(0.5), TX(2576), Value(0.85)}; invoke(t224670, NM(570), SITE(142387), t224671, uint32_t(4)); }); });
Value I2_94877 = TX(12715);
(void)({ const Value t224672 = P15_94870; ({ const Value t224673[] = {I2_94877, TX(242)}; invoke(t224672, NM(127), SITE(142388), t224673, uint32_t(2)); }); });
(void)({ const Value t224674 = P15_94870; ({ const Value t224675[] = {TX(1937), TX(12716), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t224674, NM(287), SITE(142389), t224675, uint32_t(3)); }); });
(void)({ const Value t224676 = P15_94870; ({ const Value t224677[] = {TX(8999), TX(12717), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t224676, NM(287), SITE(142390), t224677, uint32_t(3)); }); });
(void)({ const Value t224678 = P15_94870; ({ const Value t224679[] = {I2_94877, Value(0.35), TX(2576), Value(0.7)}; invoke(t224678, NM(570), SITE(142391), t224679, uint32_t(4)); }); });
(void)({ const Value t224680 = P15_94870; ({ const Value t224681[] = {({ const Value t224682[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4235, undefined, t224682, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t224680, NM(202), SITE(142392), t224681, uint32_t(2)); }); });
(void)({ const Value t224683 = P15_94870; ({ const Value t224684[] = {({ const Value t224685[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4235, undefined, t224685, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t224683, NM(204), SITE(142393), t224684, uint32_t(4)); }); });
(void)({ const Value t224686 = P15_94870; ({ const Value t224687[] = {TX(12718), Value(0.4), TX(2576), Value(0.6)}; invoke(t224686, NM(570), SITE(142394), t224687, uint32_t(4)); }); });
(void)({ const Value t224688 = P15_94870; ({ const Value t224689[] = {({ const Value t224690[] = {TX(12719)}; call(G.sym_4232, undefined, t224690, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224688, NM(266), SITE(142395), t224689, uint32_t(4)); }); });
Value O2_94878 = TX(12720);
(void)({ const Value t224691 = P15_94870; ({ const Value t224692[] = {O2_94878, TX(242)}; invoke(t224691, NM(127), SITE(142396), t224692, uint32_t(2)); }); });
{ double y_94884 = 23.6;
for (; (y_94884 < 30.6); (void)(y_94884 = (y_94884 + 1.5))) {
(void)({ const Value t224694 = P15_94870; ({ const Value t224695[] = {glue({TX(12721), Value(y_94884), TX(12722), Value(y_94884)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t224694, NM(570), SITE(142397), t224695, uint32_t(4)); }); });
} }
(void)({ const Value t224696 = P15_94870; ({ const Value t224697[] = {O2_94878, Value(0.5), TX(2576), Value(0.8)}; invoke(t224696, NM(570), SITE(142398), t224697, uint32_t(4)); }); });
(void)({ const Value t224698 = P15_94870; ({ const Value t224699[] = {TX(12723), TX(242)}; invoke(t224698, NM(127), SITE(142399), t224699, uint32_t(2)); }); });
(void)({ const Value t224700 = P15_94870; ({ const Value t224701[] = {TX(12724), TX(242)}; invoke(t224700, NM(127), SITE(142400), t224701, uint32_t(2)); }); });
(void)({ const Value t224702 = P15_94870; ({ const Value t224703[] = {({ const Value t224704[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_4234, undefined, t224704, uint32_t(4)); }), TX(242)}; invoke(t224702, NM(202), SITE(142401), t224703, uint32_t(2)); }); });
for (Walk t224705(listed({Value(13.0), Value(21.0)})); t224705.next();) { Value x_94885 = t224705.now();
(void)({ const Value t224706 = P15_94870; ({ const Value t224707[] = {({ const Value t224708[] = {x_94885, Value(28.6), Value(0.7)}; call(G.ell_4234, undefined, t224708, uint32_t(3)); }), TX(242)}; invoke(t224706, NM(127), SITE(142402), t224707, uint32_t(2)); }); });
}
(void)({ const Value t224709 = P15_94870; ({ const Value t224710[] = {TX(12725), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t224709, NM(1869), SITE(142403), t224710, uint32_t(4)); }); });
if (!truthy(get(get(P15_94870, NM(143), SITE(142404)), NM(1120), SITE(142405)))) {
{
Value T5_94886 = TX(12726);
(void)({ const Value t224711 = P15_94870; ({ const Value t224712[] = {TX(12727), TX(387)}; invoke(t224711, NM(127), SITE(142406), t224712, uint32_t(2)); }); });
(void)({ const Value t224713 = P15_94870; ({ const Value t224714[] = {T5_94886, TX(387)}; invoke(t224713, NM(127), SITE(142407), t224714, uint32_t(2)); }); });
(void)({ const Value t224715 = P15_94870; ({ const Value t224716[] = {T5_94886, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224715, NM(1869), SITE(142408), t224716, uint32_t(4)); }); });
(void)({ const Value t224717 = P15_94870; ({ const Value t224718[] = {T5_94886, Value(0.4), TX(2576), Value(0.6)}; invoke(t224717, NM(570), SITE(142409), t224718, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 135506
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95233 = c[0]; 
(void)({ const Value t227745[] = {P15_95233, Value(3.6), Value(25.0)}; call(G.stalks_4195, undefined, t227745, uint32_t(3)); });
Value c2_95234 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t227746(listed({Value((-1.0)), Value(1.0)})); t227746.next();) { Value k_95236 = t227746.now();
(void)({ const Value t227747[] = {P15_95233, listed({listed({Value((num(k_95236) * 5.0)), Value(1.4)}), listed({Value((num(k_95236) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_95234}; call(G.spoke2_4193, undefined, t227747, uint32_t(5)); });
}
(void)({ const Value t227748[] = {P15_95233, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_95234}; call(G.spoke2_4193, undefined, t227748, uint32_t(5)); });
(void)({ const Value t227749[] = {P15_95233, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_95234}; call(G.spoke2_4193, undefined, t227749, uint32_t(5)); });
(void)({ const Value t227750[] = {P15_95233, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4192, undefined, t227750, uint32_t(4)); });
Value h4_95235 = ({ const Value t227751[] = {TX(13274)}; call(G.half2_4181, undefined, t227751, uint32_t(1)); });
(void)({ const Value t227752 = P15_95233; ({ const Value t227753[] = {h4_95235, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t227752, NM(266), SITE(143459), t227753, uint32_t(4)); }); });
(void)({ const Value t227754 = P15_95233; ({ const Value t227755[] = {h4_95235, Value(0.45), TX(242), Value(0.8)}; invoke(t227754, NM(204), SITE(143460), t227755, uint32_t(4)); }); });
(void)({ const Value t227756 = P15_95233; ({ const Value t227757[] = {({ const Value t227758[] = {TX(13275)}; call(G.arch2_4182, undefined, t227758, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t227756, NM(204), SITE(143461), t227757, uint32_t(4)); }); });
return undefined;
}
// function 136190
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95473 = c[0]; 
return glue({({ const Value t229013[] = {element(q2_95473, 0.0)}; call(G.N5_4351, undefined, t229013, uint32_t(1)); }), TX(1), ({ const Value t229014[] = {element(q2_95473, 1.0)}; call(G.N5_4351, undefined, t229014, uint32_t(1)); })});
}
// function 137105
Value w16288(const Call& c) { (void)c;   const Value set8_96136 = c.fn->held_()[0];  Value l_96139 = c[0]; 
return Value(({ Value t230297 = get(l_96139, NM(50), SITE(144334)); equal(t230297, get(set8_96136, NM(79), SITE(144335))); }));
}
// car 137360
Value w16315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_96206 = c[0]; Value spec2_96207 = c[1]; 
Value q2_96208 = ({ const Value t230575 = get(self, NM(1431), SITE(144700)); ({ const Value t230576[] = {key7_96206}; invoke(t230575, NM(197), SITE(144701), t230576, uint32_t(1)); }); });
if (!truthy(q2_96208)) {
{
(void)({ const Value t230577 = get(self, NM(1431), SITE(144702)); ({ const Value t230578[] = {key7_96206, (q2_96208 = made(SHAPE(2195), {null}))}; invoke(t230577, NM(200), SITE(144703), t230578, uint32_t(2)); }); });
Value m3_96209 = ({ Obj* t230579 = object(2); t230579->put(NM(214), key7_96206); copyInto(t230579, spec2_96207); Value{t230579}; });
if (truthy(get(self, NM(164), SITE(144704)))) {
(void)({ const Value t230580 = get(self, NM(164), SITE(144705)); ({ const Value t230581[] = {made(SHAPE(2196), {m3_96209})}; invoke(t230580, NM(2655), SITE(144706), t230581, uint32_t(1)); }); });
} else {
(void)({ const Value t230582 = get(self, NM(265), SITE(144707)); ({ const Value t230583[] = {m3_96209}; invoke(t230582, NM(1072), SITE(144708), t230583, uint32_t(1)); }); });
}
}
}
(void)({ Value t230586 = q2_96208; ({ const Value t230585 = ({ const Value t230584 = global(NM(576), SITE(144709)); invoke(t230584, NM(577), SITE(144710), nullptr, uint32_t(0)); }); set(t230586, NM(709), t230585, SITE(144711)); t230585; }); });
return get(q2_96208, NM(715), SITE(144712));
}
// beat 137634
Value w16346(const Call& c) { (void)c;     Value q2_96296 = c[0]; 
return Value(({ double t230870 = (less(get(q2_96296, NM(1881), SITE(144958)), Value(260.0), 1) ? 1.0 : (less(get(q2_96296, NM(1881), SITE(144957)), Value(110.0), 1) ? 2.0 : (less(get(q2_96296, NM(1881), SITE(144956)), Value(45.0), 1) ? 3.0 : 6.0))); (t230870 * (truthy(get(q2_96296, NM(1089), SITE(144959))) ? 2.0 : 1.0)); }));
}
// constructor 139337
Value w16465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232775 = Value(array()); set(self, NM(204), t232775, SITE(146528)); t232775; });
(void)({ const Value t232776 = null; set(self, NM(994), t232776, SITE(146529)); t232776; });
(void)({ const double t232777 = 0.0; set(self, NM(565), Value(t232777), SITE(146530)); t232777; });
(void)({ const double t232778 = 0.0; set(self, NM(769), Value(t232778), SITE(146531)); t232778; });
(void)({ const Value t232779 = null; set(self, NM(188), t232779, SITE(146532)); t232779; });
(void)({ const double t232780 = 0.0; set(self, NM(143), Value(t232780), SITE(146533)); t232780; });
(void)({ const double t232781 = 0.0; set(self, NM(563), Value(t232781), SITE(146534)); t232781; });
(void)({ const double t232782 = 0.0; set(self, NM(115), Value(t232782), SITE(146535)); t232782; });
(void)({ const double t232783 = 0.0; set(self, NM(2828), Value(t232783), SITE(146536)); t232783; });
(void)({ const double t232785 = ({ const double t232784 = 0.0; set(self, NM(3402), Value(t232784), SITE(146537)); t232784; }); set(self, NM(3403), Value(t232785), SITE(146538)); t232785; });
return self;
}
// function 139504
Value w16482(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97208 = c.fn->held_()[0]; const Value H6_97197 = c.fn->held_()[1];   
return ({ const Value t233240[] = {o_97208, H6_97197}; call(G.stands2_4509, undefined, t233240, uint32_t(2)); });
}
// function 140659
Value w16587(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2];   
return ({ const Value t234981 = get(self, NM(2179), SITE(148517)); ({ const Value t234982[] = {self, K_97683, st4_97648, s2_97652}; invoke(t234981, NM(75), SITE(148518), t234982, uint32_t(4)); }); });
}
// door 142096
Value w16729(const Call& c) { (void)c;     Value D10_98571 = c[0]; 
(void)({ const Value t237101 = D10_98571; ({ const Value t237102[] = {TX(13703), Value(0.5), TX(242), Value(0.75)}; invoke(t237101, NM(204), SITE(149886), t237102, uint32_t(4)); }); });
(void)({ const Value t237103 = D10_98571; ({ const Value t237104[] = {({ const Value t237105 = D10_98571; ({ const Value t237106[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t237105, NM(113), SITE(149887), t237106, uint32_t(5)); }); }), TX(242)}; invoke(t237103, NM(202), SITE(149888), t237104, uint32_t(2)); }); });
(void)({ const Value t237107 = D10_98571; ({ const Value t237108[] = {TX(13704), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t237107, NM(266), SITE(149889), t237108, uint32_t(3)); }); });
(void)({ const Value t237109 = D10_98571; ({ const Value t237110[] = {({ const Value t237111 = D10_98571; ({ const Value t237112[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t237111, NM(15), SITE(149890), t237112, uint32_t(3)); }); }), TX(242)}; invoke(t237109, NM(202), SITE(149891), t237110, uint32_t(2)); }); });
(void)({ const Value t237113 = D10_98571; ({ const Value t237114[] = {({ const Value t237115 = D10_98571; ({ const Value t237116[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t237115, NM(15), SITE(149892), t237116, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7)}; invoke(t237113, NM(48), SITE(149893), t237114, uint32_t(4)); }); });
(void)({ const Value t237117 = D10_98571; ({ const Value t237118[] = {TX(13705), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t237117, NM(202), SITE(149894), t237118, uint32_t(4)); }); });
(void)({ const Value t237119 = D10_98571; ({ const Value t237120[] = {TX(13705), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.1)})}), Value(5.0)}; invoke(t237119, NM(266), SITE(149895), t237120, uint32_t(3)); }); });
(void)({ const Value t237121 = D10_98571; ({ const Value t237122[] = {TX(13706), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t237121, NM(202), SITE(149896), t237122, uint32_t(4)); }); });
(void)({ const Value t237123 = D10_98571; ({ const Value t237124[] = {TX(13707), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t237123, NM(204), SITE(149897), t237124, uint32_t(5)); }); });
(void)({ const Value t237125 = D10_98571; ({ const Value t237126[] = {({ const Value t237127 = D10_98571; ({ const Value t237128[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t237127, NM(15), SITE(149898), t237128, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t237125, NM(202), SITE(149899), t237126, uint32_t(2)); }); });
return undefined;
}
// door 142320
Value w16748(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98637 = c[0]; 
(void)({ const Value t237435 = D10_98637; ({ const Value t237436[] = {({ const Value t237437 = D10_98637; ({ const Value t237438[] = {Value(0.0), Value(60.0)}; invoke(t237437, NM(1205), SITE(150046), t237438, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t237435, NM(266), SITE(150047), t237436, uint32_t(2)); }); });
(void)({ const Value t237439 = D10_98637; ({ const Value t237440[] = {TX(13586), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237439, NM(204), SITE(150048), t237440, uint32_t(4)); }); });
Value I2_98638 = TX(13737);
(void)({ const Value t237441 = D10_98637; ({ const Value t237442[] = {I2_98638, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t237441, NM(202), SITE(150049), t237442, uint32_t(2)); }); });
(void)({ const Value t237443 = D10_98637; ({ const Value t237444[] = {I2_98638, listed({listed({Value(0.0), TX(242), Value(0.62)}), listed({Value(0.7), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t237443, NM(266), SITE(150050), t237444, uint32_t(2)); }); });
(void)({ const Value t237445 = D10_98637; ({ const Value t237446[] = {I2_98638, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237445, NM(48), SITE(150051), t237446, uint32_t(4)); }); });
(void)({ const Value t237447 = D10_98637; ({ const Value t237448[] = {({ const Value t237449 = D10_98637; ({ const Value t237450[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237449, NM(113), SITE(150052), t237450, uint32_t(5)); }); }), TX(242)}; invoke(t237447, NM(202), SITE(150053), t237448, uint32_t(2)); }); });
(void)({ const Value t237451 = D10_98637; ({ const Value t237452[] = {({ const Value t237453 = D10_98637; ({ const Value t237454[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237453, NM(113), SITE(150054), t237454, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237451, NM(48), SITE(150055), t237452, uint32_t(4)); }); });
(void)({ const Value t237455 = D10_98637; ({ const Value t237456[] = {({ const Value t237457 = D10_98637; ({ const Value t237458[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t237457, NM(113), SITE(150056), t237458, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t237455, NM(202), SITE(150057), t237456, uint32_t(4)); }); });
for (Walk t237459(listed({Value(22.0), Value(24.4)})); t237459.next();) { Value h4_98639 = t237459.now();
(void)({ const Value t237460 = D10_98637; ({ const Value t237461[] = {listed({listed({Value(22.0), h4_98639}), listed({Value(60.0), h4_98639})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t237460, NM(204), SITE(150058), t237461, uint32_t(4)); }); });
}
(void)({ const Value t237462[] = {D10_98637, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4582, undefined, t237462, uint32_t(6)); });
return undefined;
}
// unlike 143070
Value w16806(const Call& c) { (void)c;     Value a2_98813 = c[0]; Value b_98814 = c[1]; 
if (({ Value t238268 = get(a2_98813, NM(458), SITE(150481)); !equal(t238268, get(b_98814, NM(458), SITE(150482))); })) {
return Value(true);
}
if (truthy(get(a2_98813, NM(458), SITE(150483)))) {
return Value(false);
}
double most2_98815 = 0.0;
for (Walk t238269(listed({TX(1597), TX(13841), TX(1847), TX(2859)})); t238269.next();) { Value k_98816 = t238269.now();
(void)(most2_98815 = ({ double t238275 = most2_98815; Jmax(t238275, ({ double t238274 = ({ double t238272 = std::fabs(({ Value t238270 = element(element(a2_98813, k_98816), 0.0); (num(t238270) - num(element(element(b_98814, k_98816), 0.0))); })); (t238272 + std::fabs(({ Value t238271 = element(element(a2_98813, k_98816), 1.0); (num(t238271) - num(element(element(b_98814, k_98816), 1.0))); }))); }); (t238274 + std::fabs(({ Value t238273 = element(element(a2_98813, k_98816), 2.0); (num(t238273) - num(element(element(b_98814, k_98816), 2.0))); }))); })); }));
}
return Value((most2_98815 > 24.0));
}
// function 145160
Value w16971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99598 = c[0]; 
return ({ const Value t240527 = self; ({ const Value t240528[] = {s2_99598}; invoke(t240527, NM(3571), SITE(152226), t240528, uint32_t(1)); }); });
}
// beam 145633
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99820 = c[0]; Value v_99821 = c[1]; 
Value k_99822 = get(v_99821, NM(164), SITE(153019));
{ double i_99823 = 0.0;
for (; (i_99823 < 2.0); (i_99823 = (i_99823 + 1.0))) {
{
double m3_99824 = (truthy(i_99823) ? 0.0 : (-0.178)); bool on13_99825 = (less(get(self, NM(716), SITE(153020)), Value((m3_99824 - 0.02)), 3) && (({ Value t241401 = get(self, NM(716), SITE(153021)); (num(t241401) - ({ Value t241400 = get(get(self, NM(3236), SITE(153022)), NM(716), SITE(153023)); (num(t241400) - num(get(get(self, NM(3236), SITE(153024)), NM(665), SITE(153025)))); })); }) < m3_99824)); Value p_99826 = ({ const Value t241402 = v_99821; ({ const Value t241403[] = {Value(m3_99824)}; invoke(t241402, NM(114), SITE(153026), t241403, uint32_t(1)); }); }); double h4_99827 = Jmax(4.0, (0.1 * num(k_99822)));
(void)({ const Value t241404 = TX(5172); set(x_99820, NM(179), t241404, SITE(153027)); t241404; });
(void)({ const double t241405 = 1.0; set(x_99820, NM(183), Value(t241405), SITE(153028)); t241405; });
(void)({ const Value t241406 = x_99820; invoke(t241406, NM(180), SITE(153029), nullptr, uint32_t(0)); });
(void)({ const Value t241407 = x_99820; ({ const Value t241408[] = {p_99826, get(v_99821, NM(8), SITE(153030))}; invoke(t241407, NM(187), SITE(153031), t241408, uint32_t(2)); }); });
(void)({ const Value t241409 = x_99820; ({ const Value t241410[] = {p_99826, Value((num(get(v_99821, NM(8), SITE(153032))) - h4_99827))}; invoke(t241409, NM(186), SITE(153033), t241410, uint32_t(2)); }); });
(void)({ const Value t241411 = x_99820; invoke(t241411, NM(184), SITE(153034), nullptr, uint32_t(0)); });
(void)({ const Value t241412 = (on13_99825 ? TX(402) : TX(2498)); set(x_99820, NM(27), t241412, SITE(153035)); t241412; });
(void)({ const Value t241413 = x_99820; invoke(t241413, NM(180), SITE(153036), nullptr, uint32_t(0)); });
(void)({ const Value t241414 = x_99820; ({ const Value t241415[] = {p_99826, Value((num(get(v_99821, NM(8), SITE(153037))) - h4_99827)), Value(Jmax(1.1, (0.04 * num(k_99822)))), Value(0.0), Value(G.TAU62_4642)}; invoke(t241414, NM(196), SITE(153038), t241415, uint32_t(5)); }); });
(void)({ const Value t241416 = x_99820; invoke(t241416, NM(182), SITE(153039), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 146955
Value w17079(const Call& c) { (void)c;     Value v_100537 = c[0]; 
return Value((num(v_100537) / 255.0));
}
// lost 147345
Value w17107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_100762 = c[0]; 
(void)({ const Value t243739 = ({ const Value t243737 = ({ const Value t243736 = get(self, NM(1984), SITE(155122)); truthy(t243736) ? t243736 : Value(array()); }); ({ const Value t243738[] = {Value(function(w17108, "", 1, {now4_100762}, 2))}; invoke(t243737, NM(53), SITE(155123), t243738, uint32_t(1)); }); }); set(self, NM(1984), t243739, SITE(155124)); t243739; });
(void)({ const Value t243740 = get(self, NM(1984), SITE(155125)); ({ const Value t243741[] = {now4_100762}; invoke(t243740, NM(2), SITE(155126), t243741, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1984), SITE(155127)), SITE(155128)), Value(2.0), 1)) {
(void)({ const Value t243742 = TX(13900); set(self, NM(2210), t243742, SITE(155129)); t243742; });
}
return undefined;
}
// function 147440
Value w17122(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100809 = c.fn->held_()[0]; const Value r_100811 = c.fn->held_()[1]; const Value t_100810 = c.fn->held_()[2]; const Value b_100812 = c.fn->held_()[3];  const Value t243857 = listOf(c[0]); Value x_100813 = element(t243857, 0.0); Value y_100814 = element(t243857, 1.0); Value q2_100815 = element(t243857, 2.0); 
return Value(({ double t243861 = ({ double t243860 = (num(({ const Value t243858[] = {x_100813, l_100809, r_100811}; call(G.clamp21_4735, undefined, t243858, uint32_t(3)); })) - num(x_100813)); Jhypot(t243860, (num(({ const Value t243859[] = {y_100814, t_100810, b_100812}; call(G.clamp21_4735, undefined, t243859, uint32_t(3)); })) - num(y_100814))); }); (t243861 < (num(q2_100815) * 0.94)); }));
}
// function 148728
Value w17268(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_101371 = num(c.fn->held_()[0]); const Value inp_101369 = c.fn->held_()[1]; const Value t_101340 = c.fn->held_()[2]; const Value k_101370 = c.fn->held_()[3];   
if ((g_101371 >= 0.0)) {
(void)({ Value t245812 = get(t_101340, NM(2383), SITE(157258)); ({ const double t245811 = num(get(inp_101369, NM(527), SITE(157257))); put(t245812, Value(g_101371), Value(t245811)); t245811; }); });
} else {
(void)({ const double t245813 = num(get(inp_101369, NM(527), SITE(157259))); put(t_101340, k_101370, Value(t245813)); t245813; });
}
(void)({ const Value t245814 = self; invoke(t245814, NM(35), SITE(157260), nullptr, uint32_t(0)); });
return undefined;
}
// decode 149984
Value w17390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101736 = c[0]; 
return ({ const Value t247352 = ({ const Value t247350 = ({ const Value t247348 = self; ({ const Value t247349[] = {id_101736}; invoke(t247348, NM(1244), SITE(158754), t247349, uint32_t(1)); }); }); ({ const Value t247351[] = {Value(function(w17391, "", 1, {self}, 2))}; invoke(t247350, NM(1255), SITE(158755), t247351, uint32_t(1)); }); }); ({ const Value t247353[] = {Value(function(w17393, "", 0, {}, 2))}; invoke(t247352, NM(2666), SITE(158756), t247353, uint32_t(1)); }); });
}
// function 150233
Value w17480(const Call& c) { Globals& G = *now_; (void)c;     Value e_101878 = c[0]; 
return Value(({ double t248151 = ({ Value t248148 = ({ const Value t248146[] = {e_101878, TX(7860), TX(14150), TX(14152)}; call(G.at13_4830, undefined, t248146, uint32_t(4)); }); (num(t248148) * ({ double t248147 = (num(get(e_101878, NM(3773), SITE(159279))) * 1.3); (t248147 + (0.4 * num(get(e_101878, NM(293), SITE(159280))))); })); }); (t248151 * num(({ const Value t248149 = e_101878; ({ const Value t248150[] = {Value(58.0), Value(215.0)}; invoke(t248149, NM(422), SITE(159281), t248150, uint32_t(2)); }); }))); }));
}
// function 150241
Value w17487(const Call& c) { Globals& G = *now_; (void)c;     Value e_101885 = c[0]; 
return Value((({ double t248197 = ({ double t248194 = ({ double t248192 = ({ Value t248189 = ({ const Value t248185 = G.SOUTH2_4836; ({ const Value t248186[] = {get(e_101885, NM(404), SITE(159296))}; invoke(t248185, NM(306), SITE(159297), t248186, uint32_t(1)); }); }); (num(t248189) * num(({ const Value t248187 = e_101885; ({ const Value t248188[] = {TX(8137), TX(1882), TX(61), TX(97), TX(1845), TX(1831)}; invoke(t248187, NM(54), SITE(159298), t248188, uint32_t(6)); }); }))); }); (t248192 * (truthy(({ const Value t248190 = e_101885; ({ const Value t248191[] = {TX(1828)}; invoke(t248190, NM(54), SITE(159299), t248191, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t248194 * num(({ Value t248193 = get(e_101885, NM(352), SITE(159300)); add(t248193, Value((0.4 * num(get(e_101885, NM(3774), SITE(159301)))))); }))); }); (t248197 * num(add(Value(0.4), ({ const Value t248195 = e_101885; ({ const Value t248196[] = {Value(100.0), Value(240.0)}; invoke(t248195, NM(422), SITE(159302), t248196, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150327
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value e_101965 = c[0]; 
return Value((({ double t248800 = ({ Value t248796 = ({ const Value t248793[] = {e_101965, TX(2113), TX(8133), TX(14157), TX(14186), TX(8164), TX(1982)}; call(G.at13_4830, undefined, t248793, uint32_t(7)); }); (num(t248796) * num(add(({ const Value t248794 = e_101965; ({ const Value t248795[] = {Value(1600.0)}; invoke(t248794, NM(218), SITE(159568), t248795, uint32_t(1)); }); }), Value(0.4)))); }); (t248800 * num(({ Value t248799 = ({ const Value t248797[] = {e_101965, Value(6.0), Value(9.0)}; call(G.hours_4831, undefined, t248797, uint32_t(3)); }); add(t248799, Value((0.8 * num(({ const Value t248798[] = {e_101965, Value(15.5), Value(18.4)}; call(G.hours_4831, undefined, t248798, uint32_t(3)); }))))); }))); }) * 0.8));
}
// wet4 150351
Value w17588(const Call& c) { (void)c;     Value e_101986 = c[0]; 
return Value((truthy(get(e_101986, NM(1365), SITE(159637))) ? 1.0 : 0.0));
}
// up4 150414
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value x_102038 = c[0]; Value a2_102039 = c[1]; Value b_102040 = c[2]; 
Value t_102041 = ({ const Value t249070[] = {Value(({ double t249071 = (num(x_102038) - num(a2_102039)); (t249071 / (num(b_102040) - num(a2_102039))); }))}; call(G.lim4_4849, undefined, t249070, uint32_t(1)); });
return Value(({ double t249072 = (num(t_102041) * num(t_102041)); (t249072 * (3.0 - (2.0 * num(t_102041)))); }));
}
// function 150477
Value w17657(const Call& c) { (void)c;     Value e_102063 = c[0]; 
return Value((({ double t249243 = ({ double t249240 = ({ bool t249237 = less(get(e_102063, NM(203), SITE(159783)), Value(1500.0), 1); (double(t249237) * num(({ const Value t249235 = e_102063; ({ const Value t249236[] = {TX(14144)}; invoke(t249235, NM(54), SITE(159784), t249236, uint32_t(1)); }); }))); }); (t249240 * num(({ const Value t249238 = e_102063; ({ const Value t249239[] = {Value(4.0), Value(12.0)}; invoke(t249238, NM(405), SITE(159785), t249239, uint32_t(2)); }); }))); }); (t249243 * num(({ const Value t249241 = e_102063; ({ const Value t249242[] = {Value(118.0), Value(272.0)}; invoke(t249241, NM(422), SITE(159786), t249242, uint32_t(2)); }); }))); }) * 1.5));
}
// function 150497
Value w17676(const Call& c) { (void)c;     Value e_102082 = c[0]; 
return Value((({ bool t249395 = equal(get(e_102082, NM(404), SITE(159872)), TX(6947)); (double(t249395) * num(({ const Value t249393 = e_102082; ({ const Value t249394[] = {Value(0.0), Value(5.0)}; invoke(t249393, NM(405), SITE(159873), t249394, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150510
Value w17687(const Call& c) { (void)c;     Value e_102093 = c[0]; 
return Value(({ Value t249475 = ({ const Value t249471 = e_102093; ({ const Value t249472[] = {TX(61), TX(214), TX(8137), TX(1882)}; invoke(t249471, NM(54), SITE(159913), t249472, uint32_t(4)); }); }); (num(t249475) * num(({ const Value t249473 = e_102093; ({ const Value t249474[] = {Value((-2.0)), Value(3.0)}; invoke(t249473, NM(405), SITE(159914), t249474, uint32_t(2)); }); }))); }));
}
// cools 151081
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102436 = c[0]; Value dt_102437 = c[1]; 
Value t_102438 = get(self, NM(153), SITE(161114));
if (truthy(get(o_102436, NM(2391), SITE(161115)))) {
{
(void)({ const double t251016 = Jmin(1.0, num(({ Value t251015 = ({ const Value t251014 = get(self, NM(88), SITE(161116)); truthy(t251014) ? t251014 : Value(0.0); }); add(t251015, Value((num(dt_102437) / 90.0))); }))); set(self, NM(88), Value(t251016), SITE(161117)); t251016; });
(void)({ const Value t251019 = ({ Value t251018 = add(t_102438, Value(7.0)); add(t251018, Value((6.0 * num(({ const Value t251017 = self; invoke(t251017, NM(1305), SITE(161118), nullptr, uint32_t(0)); }))))); }); set(self, NM(3805), t251019, SITE(161119)); t251019; });
return undefined;
}
}
if (!less(get(self, NM(88), SITE(161120)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t251021 = Jmax(0.0, ({ Value t251020 = get(self, NM(88), SITE(161121)); (num(t251020) - (num(dt_102437) / 190.0)); })); set(self, NM(88), Value(t251021), SITE(161122)); t251021; });
if (((less(get(self, NM(553), SITE(161123)), Value(2.0), 0) || less(get(self, NM(88), SITE(161124)), Value(0.12), 0)) || less(t_102438, ({ const Value t251022 = get(self, NM(3805), SITE(161125)); !t251022.none() ? t251022 : Value(0.0); }), 0))) {
return undefined;
}
Value k_102439 = ({ Value t251025 = ({ const Value t251023 = self; ({ const Value t251024[] = {TX(14202)}; invoke(t251023, NM(3801), SITE(161126), t251024, uint32_t(1)); }); }); element(t251025, (less(get(self, NM(88), SITE(161127)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t251029 = ({ Value t251028 = add(t_102438, Value(15.0)); add(t251028, Value(({ double t251027 = (30.0 * (1.0 - num(get(self, NM(88), SITE(161128))))); (t251027 * num(add(Value(1.0), ({ const Value t251026 = self; invoke(t251026, NM(1305), SITE(161129), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3805), t251029, SITE(161130)); t251029; });
if (truthy(k_102439)) {
{
(void)({ Value t251031; t251031 = ({ const Value t251032 = get(self, NM(143), SITE(161131)); const Value t251033 = get(t251032, NM(3732), SITE(161132)); if (t251033.none()) goto L251030; ({ const Value t251034[] = {k_102439, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(88), SITE(161133)))))))}; call(t251033, t251032, t251034, uint32_t(2)); }); }); L251030: t251031; });
(void)({ Value t251036; t251036 = ({ const Value t251037 = self; const Value t251038 = get(t251037, NM(1993), SITE(161134)); if (t251038.none()) goto L251035; ({ const Value t251039[] = {made(SHAPE(2377), {t_102438, k_102439})}; call(t251038, t251037, t251039, uint32_t(1)); }); }); L251035: t251036; });
}
}
return undefined;
}
// news 152796
Value w18041(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_103189 = c.fn->held_()[0];  Value q2_103194 = c[0]; 
return Value(({ Value t253672 = ({ const Value t253670 = element(q2_103194, 2.0); ({ const Value t253671[] = {Value(function(w18042, "", 2, {q2_103194, lim9_103189, self}, 2)), Value(0.0)}; invoke(t253670, NM(470), SITE(163611), t253671, uint32_t(2)); }); }); (num(t253672) / num(lengthOf(element(q2_103194, 2.0), SITE(163612)))); }));
}
// write 152930
Value w18088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_103308 = c[0]; Value w_103309 = c[1]; Value cut3_103310 = c[2]; 
if (truthy(cut3_103310)) {
(void)({ const Value t253967 = self; invoke(t253967, NM(1878), SITE(163826), nullptr, uint32_t(0)); });
}
if (less(ms_103308, Value(20.0), 0)) {
(void)({ Value t253969; t253969 = ({ const Value t253970 = self; const Value t253971 = get(t253970, NM(3871), SITE(163827)); if (t253971.none()) goto L253968; ({ Arr* t253972 = array(1); spread(t253972, w_103309); const Value t253972r = call(t253971, t253970, t253972->a, uint32_t(t253972->n)); keep(t253972); t253972r; }); }); L253968: t253969; });
} else {
(void)({ const Value t253975 = ({ const Value t253974 = self; Value t253973 = get(t253974, NM(2264), SITE(163828)); if (!truthy(t253973)) { t253973 = Value(array()); set(t253974, NM(2264), t253973, SITE(163829)); } t253973; }); ({ const Value t253976[] = {({ const Value t253977[] = {Value(function(w18089, "", 0, {w_103309, self}, 2)), ms_103308}; call(global(NM(579), SITE(163830)), undefined, t253977, uint32_t(2)); })}; invoke(t253975, NM(2), SITE(163831), t253976, uint32_t(1)); }); });
}
return undefined;
}
// function 153325
Value w18139(const Call& c) { (void)c;   const Value n3_103478 = c.fn->held_()[0];  Value m3_103479 = c[0]; Value kw_103480 = c[1]; Value i_103481 = c[2]; 
Value v_103482 = (truthy(n3_103478) ? Value(({ double t254477 = ((num(kw_103480) * 30000.0) / M_PI); (t254477 / (num(i_103481) * 100.0)); })) : kw_103480);
return ((less(i_103481, Value(3.0), 1) && less(v_103482, element(m3_103479, 1.0), 1)) ? listed({Value((num(i_103481) * 100.0)), v_103482}) : m3_103479);
}
// PY 154448
double f18224(Value H7_103983, Value z_103984, Box* yh_103943, double up6_103959, double f3_103955, double dz_103956) { 
return ({ Value t256168 = yh_103943->v; (num(t256168) - ({ double t256167 = ((num(H7_103983) - up6_103959) * f3_103955); (t256167 / num(add(z_103984, Value(dz_103956)))); })); });
}
Value w18224(const Call& c) { (void)c; Box* yh_103943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_103959 = num(c.fn->held_()[1]); const double f3_103955 = num(c.fn->held_()[2]); const double dz_103956 = num(c.fn->held_()[3]); return Value(f18224(c[0], c[1], yh_103943, up6_103959, f3_103955, dz_103956)); }
// function 158238
Value w18617(const Call& c) { (void)c;      
return undefined;
}
// know 158847
Value w18630(const Call& c) { (void)c;     Value x_105857 = c[0]; 
return Value(!!truthy(get(get(x_105857, NM(202), SITE(171053)), NM(2079), SITE(171054))));
}
// ask 158992
Value w18669(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14732), TX(14733), TX(14734)}), listed({TX(2855), TX(14735), TX(14736)})})});
}
// none 159590
Value w18843(const Call& c) { (void)c;      
return TX(15443);
}
// tease 159597
Value w18844(const Call& c) { (void)c;      
return TX(15444);
}
// ollieDoes 160144
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value i_106205 = c[0]; Value part2_106206 = c[1]; 
return Value(((equal(part2_106206, TX(60)) || equal(part2_106206, TX(2980))) || (less(get(element(G.CARS4_5070, i_106205), NM(422), SITE(171473)), Value(1996.0), 0) && !equal(part2_106206, TX(2824)))));
}
// trapOf 160330
Value w18983(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106267 = c[0]; Value et_106268 = c[1]; Value t261818 = c[2]; if (t261818.undef()) t261818 = Value(2.0); Value dist_106269 = t261818; 
return Value((({ Value t261821 = element(get(({ Value t261819 = G.T4_5075; element(t261819, get(car3_106267, NM(141), SITE(171555))); }), NM(1939), SITE(171556)), dist_106269); (num(t261821) * num(element(get(({ Value t261820 = G.T4_5075; element(t261820, get(car3_106267, NM(141), SITE(171557))); }), NM(1938), SITE(171558)), dist_106269))); }) / num(et_106268)));
}
// function 160358
Value w19000(const Call& c) { (void)c;   const Value dist_106306 = c.fn->held_()[0];  Value l2_106312 = c[0]; 
return Value(equal(get(l2_106312, NM(248), SITE(171610)), dist_106306));
}
// ok 160921
Value w19139(const Call& c) { (void)c;     Value s2_106487 = c[0]; 
return Value((less(get(s2_106487, NM(1981), SITE(171855)), Value(3.0), 1) && looseEqual(get(get(s2_106487, NM(2006), SITE(171856)), NM(2155), SITE(171857)), null)));
}
// dials 162842
Value w19324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106904 = c[0]; Value c2_106905 = c[1]; 
Value l_106906 = ({ const Value t263679[] = {c2_106905}; call(G.tuneLimits_5285, undefined, t263679, uint32_t(1)); }); Value o_106907 = Value(array());
for (Walk t263680(listed({listed({TX(4583), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(5011)}), listed({TX(4974), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5134)})})); t263680.next();) { const Value t263681 = listOf(t263680.now()); Value k_106908 = element(t263681, 0.0); Value list5_106909 = element(t263681, 1.0); Value name_106910 = element(t263681, 2.0);
if (({ Value t263682 = element(element(l_106906, k_106908), 1.0); less(t263682, Value((equal(k_106908, TX(4583)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t263683(list5_106909); t263683.next();) { Value v_106911 = t263683.now();
if (!equal(({ const Value t263687 = ({ Value t263685; t263685 = ({ const Value t263686 = get(c2_106905, NM(200), SITE(172979)); if (t263686.none()) goto L263684; element(t263686, k_106908); }); L263684: t263685; }); !t263687.none() ? t263687 : Value((equal(k_106908, TX(4583)) ? 0.0 : 1.0)); }), v_106911)) {
(void)({ const Value t263688 = o_106907; ({ const Value t263689[] = {({ const Value t263690[] = {glue({name_106910, TX(231), ((equal(k_106908, TX(4583)) && !truthy(v_106911)) ? TX(3306) : add(Value(Jround((num(v_106911) * 100.0))), TX(4881)))}), listed({TX(2804), get(c2_106905, NM(50), SITE(172980)), k_106908, v_106911}), made(SHAPE(753), {(equal(k_106908, TX(4583)) ? (less(v_106911, Value(0.2), 1) ? TX(15897) : (truthy(v_106911) ? TX(15898) : TX(2))) : (less(v_106911, Value(1.1), 1) ? TX(15899) : TX(2)))})}; call(G.ch_5316, undefined, t263690, uint32_t(3)); })}; invoke(t263688, NM(2), SITE(172981), t263689, uint32_t(1)); }); });
}
}
}
}
}
return o_106907;
}
// place6 162894
Value w19328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106918 = c[0]; 
for (Walk t263709(listed({TX(3651), TX(3407), TX(15598)})); t263709.next();) { Value c2_106919 = t263709.now();
{
Value l_106920 = f5354(s2_106918, c2_106919); Value k_106921 = ({ const Value t263710 = l_106920; ({ const Value t263711[] = {Value(function(w19329, "", 1, {}, 2))}; invoke(t263710, NM(471), SITE(172992), t263711, uint32_t(1)); }); });
if (less(k_106921, Value(0.0), 3)) {
return glue({({ const Value t263712[] = {add(k_106921, Value(1.0))}; call(G.nth_5291, undefined, t263712, uint32_t(1)); }), TX(3544), get(element(G.CLASSES_5106, c2_106919), NM(65), SITE(172993))});
}
}
}
return TX(2);
}
// hit3 163396
Value w19535(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_107327 = c.fn->held_()[0];  Value k_107342 = c[0]; 
if (truthy(({ const Value t265488 = get(r_107327, NM(1983), SITE(174902)); ({ const Value t265489[] = {k_107342}; invoke(t265488, NM(58), SITE(174903), t265489, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t265490 = get(r_107327, NM(1983), SITE(174904)); ({ const Value t265491[] = {k_107342}; invoke(t265490, NM(241), SITE(174905), t265491, uint32_t(1)); }); });
Value x_107343 = ({ Value t265493; t265493 = ({ const Value t265494 = get(get(r_107327, NM(1652), SITE(174906)), NM(2019), SITE(174907)); if (t265494.none()) goto L265492; ({ const Value t265495[] = {Value(function(w19536, "", 1, {k_107342}, 2))}; invoke(t265494, NM(381), SITE(174908), t265495, uint32_t(1)); }); }); L265492: t265493; });
if (truthy(x_107343)) {
{
(void)({ const bool t265496 = true; set(x_107343, NM(2409), Value(t265496), SITE(174909)); t265496; });
(void)({ const Value t265497 = get(self, NM(3636), SITE(174910)); ({ const Value t265498[] = {get(x_107343, NM(153), SITE(174911)), TX(5039), Value(6000.0)}; invoke(t265497, NM(1108), SITE(174912), t265498, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163556
Value w19559(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_107424 = c.fn->held_()[0]; const Value t0_107425 = c.fn->held_()[1]; const Value broke_107421 = c.fn->held_()[2]; const Value S37_107423 = c.fn->held_()[3]; const Value car3_107420 = c.fn->held_()[4];   
Value t_107426 = get(host4_107424, NM(577), SITE(175219));
if (((((num(({ const Value t265705 = global(NM(576), SITE(175220)); invoke(t265705, NM(577), SITE(175221), nullptr, uint32_t(0)); })) - num(t0_107425)) > 900.0) && less(get(t_107426, NM(2391), SITE(175222)), Value(0.0), 1)) || ((num(({ const Value t265706 = global(NM(576), SITE(175223)); invoke(t265706, NM(577), SITE(175224), nullptr, uint32_t(0)); })) - num(t0_107425)) > 9000.0))) {
{
(void)({ const Value t265707 = host4_107424; ({ const Value t265708[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t265707, NM(2387), SITE(175225), t265708, uint32_t(2)); }); });
(void)({ const Value t265709[] = {get(self, NM(214), SITE(175227))}; call(global(NM(2404), SITE(175226)), undefined, t265709, uint32_t(1)); });
if (truthy(broke_107421)) {
(void)({ const Value t265711 = ({ const Value t265710[] = {Value(function(w19560, "", 0, {host4_107424, S37_107423, car3_107420, broke_107421, self}, 2)), Value(200.0)}; call(global(NM(2407), SITE(175228)), undefined, t265710, uint32_t(2)); }); set(self, NM(214), t265711, SITE(175229)); t265711; });
}
}
}
return undefined;
}
// still 164230
Value w19625(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_7432;
}
// function 164617
Value w19654(const Call& c) { (void)c;     Value c2_107662 = c[0]; 
return ({ const Value t266317 = c2_107662; ({ const Value t266318[] = {TX(965), Value(function(w19655, "", 1, {c2_107662}, 2))}; invoke(t266317, NM(2286), SITE(175829), t266318, uint32_t(2)); }); });
}
// function 165648
Value w19814(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107986 = c.fn->held_()[0];  Value p2_107992 = c[0]; 
(void)({ const Value t267150[] = {p2_107992, made(SHAPE(814), {get(c2_107986, NM(153), SITE(176448))})}; call(G.mouse_1816, undefined, t267150, uint32_t(2)); });
(void)({ const Value t267151 = p2_107992; ({ const Value t267152[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4330), TX(4057), Value(0.003)}; invoke(t267151, NM(158), SITE(176449), t267152, uint32_t(7)); }); });
return undefined;
}
// function 166004
Value w19887(const Call& c) { (void)c;     Value c2_108194 = c[0]; 
return ({ const Value t267659 = get(c2_108194, NM(1119), SITE(176822)); truthy(t267659) ? t267659 : get(get(c2_108194, NM(452), SITE(176823)), NM(93), SITE(176824)); });
}
// css 166058
Value w19927(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5479;
}
// S18 166588
Value w19977(const Call& c) { Globals& G = *now_; (void)c;     Value t_108314 = c[0]; Value a2_108315 = c[1]; Value b_108316 = c[2]; 
return ({ const Value t267935[] = {Value(({ double t267936 = (num(t_108314) - num(a2_108315)); (t267936 / (num(b_108316) - num(a2_108315))); }))}; call(G.ease16_5492, undefined, t267935, uint32_t(1)); });
}
// has9 166601
Value w19986(const Call& c) { Globals& G = *now_; (void)c;     Value H6_108326 = c[0]; Value k_108327 = c[1]; 
return Value(({ Value t267966 = ({ const Value t267963 = ({ Value t267961; t267961 = ({ const Value t267962 = H6_108326; if (t267962.none()) goto L267960; get(t267962, NM(2050), SITE(177117)); }); L267960: t267961; }); !t267963.none() ? t267963 : Value(25.0); }); less(t267966, element(({ const Value t267964 = G.OWNED_5506; ({ const Value t267965[] = {Value(function(w19987, "", 1, {k_108327}, 2))}; invoke(t267964, NM(381), SITE(177118), t267965, uint32_t(1)); }); }), 0.0), 3); }));
}
// trestle 166709
Value w19996(const Call& c) { (void)c;     Value p_108357 = c[0]; 
(void)({ const Value t268087 = p_108357; ({ const Value t268088[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t268087, NM(341), SITE(177188), t268088, uint32_t(3)); }); });
for (Walk t268089(listed({Value(0.16), Value(1.2)})); t268089.next();) { Value a2_108358 = t268089.now();
{
(void)({ const Value t268090 = p_108357; ({ const Value t268091[] = {listed({listed({Value((num(a2_108358) - 0.1)), Value(0.0)}), listed({a2_108358, Value(0.74)})}), TX(4123), Value(0.04)}; invoke(t268090, NM(204), SITE(177189), t268091, uint32_t(3)); }); });
(void)({ const Value t268092 = p_108357; ({ const Value t268093[] = {listed({listed({add(a2_108358, Value(0.14)), Value(0.0)}), listed({add(a2_108358, Value(0.04)), Value(0.74)})}), TX(4123), Value(0.04)}; invoke(t268092, NM(204), SITE(177190), t268093, uint32_t(3)); }); });
(void)({ const Value t268094 = p_108357; ({ const Value t268095[] = {listed({listed({Value((num(a2_108358) - 0.06)), Value(0.3)}), listed({add(a2_108358, Value(0.1)), Value(0.3)})}), TX(4058), Value(0.03)}; invoke(t268094, NM(204), SITE(177191), t268095, uint32_t(3)); }); });
}
}
(void)({ const Value t268096 = p_108357; ({ const Value t268097[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t268098 = p_108357; ({ const Value t268099[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16665)}), listed({Value(1.0), TX(16666)})}; invoke(t268098, NM(266), SITE(177192), t268099, uint32_t(6)); }); })}; invoke(t268096, NM(158), SITE(177193), t268097, uint32_t(5)); }); });
(void)({ const Value t268100 = p_108357; ({ const Value t268101[] = {Value(1.3), Value(0.77), Value(0.02), TX(3922)}; invoke(t268100, NM(143), SITE(177194), t268101, uint32_t(4)); }); });
(void)({ const Value t268102 = p_108357; ({ const Value t268103[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16667), Value(0.0)}; invoke(t268102, NM(158), SITE(177195), t268103, uint32_t(6)); }); });
(void)({ const Value t268104 = listed({listed({Value(0.44), TX(4138), TX(16668)}), listed({Value(0.66), TX(16669), TX(16670)}), listed({Value(0.88), TX(4242), TX(16671)})}); ({ const Value t268105[] = {Value(function(w19997, "", 2, {p_108357}, 2))}; invoke(t268104, NM(21), SITE(177196), t268105, uint32_t(1)); }); });
return undefined;
}
// pinion 166776
Value w20006(const Call& c) { (void)c;     Value p_108380 = c[0]; 
(void)({ const Value t268202 = p_108380; ({ const Value t268203[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268202, NM(158), SITE(177242), t268203, uint32_t(5)); }); });
(void)({ const Value t268204 = p_108380; ({ const Value t268205[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16693)}; invoke(t268204, NM(158), SITE(177243), t268205, uint32_t(5)); }); });
(void)({ const Value t268206 = p_108380; ({ const Value t268207[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16689)}; invoke(t268206, NM(254), SITE(177244), t268207, uint32_t(2)); }); });
for (Walk t268208(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t268208.next();) { const Value t268209 = listOf(t268208.now()); Value a2_108381 = element(t268209, 0.0); Value b_108382 = element(t268209, 1.0);
(void)({ const Value t268210 = p_108380; ({ const Value t268211[] = {(truthy(b_108382) ? listed({listed({Value(0.132), add(a2_108381, Value(0.004))}), listed({Value(0.2), add(a2_108381, Value(0.01))}), listed({Value(0.2), add(a2_108381, Value(0.02))}), listed({Value(0.132), add(a2_108381, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_108381) - 0.006))}), listed({Value(0.19), Value((num(a2_108381) - 0.008))}), listed({Value(0.16), add(a2_108381, Value(0.004))})})), (truthy(b_108382) ? TX(1747) : TX(4050)), Value(1.0), Value(0.003)}; invoke(t268210, NM(254), SITE(177245), t268211, uint32_t(4)); }); });
}
(void)({ const Value t268212 = p_108380; ({ const Value t268213[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4297), Value(0.008)}; invoke(t268212, NM(204), SITE(177246), t268213, uint32_t(3)); }); });
(void)({ const Value t268214 = p_108380; ({ const Value t268215[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268214, NM(158), SITE(177247), t268215, uint32_t(7)); }); });
(void)({ const Value t268216 = p_108380; ({ const Value t268217[] = {TX(16694), Value(0.272), Value(0.063), Value(0.022), TX(4378)}; invoke(t268216, NM(153), SITE(177248), t268217, uint32_t(5)); }); });
(void)({ const Value t268218 = p_108380; ({ const Value t268219[] = {TX(16695), Value(0.272), Value(0.036), Value(0.022), TX(4378)}; invoke(t268218, NM(153), SITE(177249), t268219, uint32_t(5)); }); });
return undefined;
}
// function 167254
Value w20048(const Call& c) { (void)c;   const Value c2_108483 = c.fn->held_()[0];  Value p_108484 = c[0]; 
(void)({ const Value t268485 = p_108484; ({ const Value t268486[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16734), Value(1.0), Value(0.02)}; invoke(t268485, NM(158), SITE(177441), t268486, uint32_t(7)); }); });
(void)({ const Value t268487 = p_108484; ({ const Value t268488[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_108483, NM(153), SITE(177442))), 8.0) < 0.14) ? TX(6284) : TX(16735)), Value(0.0)}; invoke(t268487, NM(143), SITE(177443), t268488, uint32_t(5)); }); });
return undefined;
}
// function 167422
Value w20070(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108538 = c.fn->held_()[0]; const Value run9_108540 = c.fn->held_()[1];  Value p2_108543 = c[0]; 
(void)({ const Value t268644[] = {p2_108543, t_108538, run9_108540}; call(G.mowed_5521, undefined, t268644, uint32_t(3)); });
if (truthy(run9_108540)) {
{ double n3_108544 = 0.0;
for (; (n3_108544 < 3.0); (n3_108544 = (n3_108544 + 1.0))) {
{
Value u_108545 = f61(t_108538, 1.2, n3_108544, Value(3.0), undefined);
(void)({ const Value t268646 = p2_108543; ({ const Value t268647[] = {Value((0.2 + (num(u_108545) * 0.3))), Value((0.4 + (num(u_108545) * 0.4))), Value((0.05 + (num(u_108545) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_108545))))}; invoke(t268646, NM(240), SITE(177589), t268647, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 167483
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108587 = c[0]; 
const Value t268779 = c2_108587; needObject(t268779); Value P15_108588 = get(t268779, NM(794), SITE(177677)); Value w_108589 = ({ const Value t268780[] = {TX(2952), get(P15_108588, NM(476), SITE(177678))}; construct(G.Way2_5384, t268780, uint32_t(2)); }); double x_108590 = (num(get(P15_108588, NM(160), SITE(177679))) - 0.7);
(void)({ const Value t268783 = ({ const Value t268781 = w_108589; ({ const Value t268782[] = {add(get(P15_108588, NM(204), SITE(177680)), Value(0.1)), Value(1.1)}; invoke(t268781, NM(1062), SITE(177681), t268782, uint32_t(2)); }); }); ({ const Value t268784[] = {Value(1.0)}; invoke(t268783, NM(801), SITE(177682), t268784, uint32_t(1)); }); });
Value t0_108591 = get(w_108589, NM(153), SITE(177683));
(void)({ const Value t268801 = ({ const Value t268799 = ({ const Value t268797 = ({ const Value t268795 = ({ const Value t268793 = ({ const Value t268791 = ({ const Value t268789 = ({ const Value t268787 = ({ const Value t268785 = w_108589; ({ const Value t268786[] = {TX(1259), Value(1.1)}; invoke(t268785, NM(1066), SITE(177684), t268786, uint32_t(2)); }); }); ({ const Value t268788[] = {Value(x_108590), Value(1.2)}; invoke(t268787, NM(1062), SITE(177685), t268788, uint32_t(2)); }); }); ({ const Value t268790[] = {Value(1.0)}; invoke(t268789, NM(801), SITE(177686), t268790, uint32_t(1)); }); }); ({ const Value t268792[] = {TX(1446), Value(1.2)}; invoke(t268791, NM(1066), SITE(177687), t268792, uint32_t(2)); }); }); ({ const Value t268794[] = {TX(1390), Value(3.8), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t268793, NM(1066), SITE(177688), t268794, uint32_t(3)); }); }); ({ const Value t268796[] = {TX(1086), Value(1.4)}; invoke(t268795, NM(1066), SITE(177689), t268796, uint32_t(2)); }); }); ({ const Value t268798[] = {TX(1114), Value(2.0)}; invoke(t268797, NM(1066), SITE(177690), t268798, uint32_t(2)); }); }); ({ const Value t268800[] = {get(P15_108588, NM(476), SITE(177691)), Value(1.1)}; invoke(t268799, NM(1062), SITE(177692), t268800, uint32_t(2)); }); }); invoke(t268801, NM(76), SITE(177693), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108589, NM(153), SITE(177694)), Value(array()), listed({listed({add(t0_108591, Value((M_PI / 9.0))), TX(16754), Value((-5.0)), Value(0.45)})}), Value(function(w20088, "at", 1, {t0_108591, w_108589, P15_108588}, 2))});
}
// at 169740
Value w20337(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109246 = c.fn->held_()[0]; const Value t0_109247 = c.fn->held_()[1]; const double x_109245 = num(c.fn->held_()[2]);  Value t_109249 = c[0]; 
return made(SHAPE(2708), {({ const Value t270316 = w_109246; ({ const Value t270317[] = {t_109249}; invoke(t270316, NM(54), SITE(178670), t270317, uint32_t(1)); }); }), made(SHAPE(2717), {(less(t_109249, add(t0_109247, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_109249, add(t0_109247, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t270318[] = {t_109249, t0_109247, add(t0_109247, Value(1.8))}; call(G.on9_5629, undefined, t270318, uint32_t(3)); })) ? listed({Value(function(w20338, "", 1, {t_109249, t0_109247, Value(x_109245)}, 2))}) : Value(array()))});
}
// function 169803
Value w20351(const Call& c) { (void)c;     Value c2_109298 = c[0]; 
return get(get(c2_109298, NM(452), SITE(178779)), NM(1072), SITE(178780));
}
// function 170117
Value w20429(const Call& c) { (void)c;   const Value file2_109465 = c.fn->held_()[0];  Value r_109469 = c[0]; 
if (!truthy(get(r_109469, NM(1251), SITE(179143)))) {
throw Thrown{({ Value t270887 = add(file2_109465, TX(231)); add(t270887, get(r_109469, NM(2704), SITE(179144))); })};
}
return ({ const Value t270888 = r_109469; invoke(t270888, NM(3740), SITE(179145), nullptr, uint32_t(0)); });
}
// clock3 170259
Value w20441(const Call& c) { (void)c;      
return Value((num(({ const Value t271087 = global(NM(576), SITE(179313)); invoke(t271087, NM(577), SITE(179314), nullptr, uint32_t(0)); })) / 1000.0));
}
// drop 170576
Value w20481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109639 = c[0]; Value t271431 = c[1]; if (t271431.undef()) t271431 = Value(0.06); Value s2_109640 = t271431; 
(void)({ const Value t271432 = get(self, NM(1396), SITE(179611)); ({ const Value t271433[] = {v_109639}; invoke(t271432, NM(528), SITE(179612), t271433, uint32_t(1)); }); });
if (truthy(({ const bool t271434 = !truthy(get(v_109639, NM(993), SITE(179613))); t271434 ? Value(t271434) : get(v_109639, NM(1070), SITE(179614)); }))) {
return undefined;
}
Value a2_109641 = get(get(v_109639, NM(2070), SITE(179615)), NM(3735), SITE(179616));
{ try {
if (({ Value t271436 = get(v_109639, NM(131), SITE(179617)); less(t271436, add(a2_109641, Value(0.005)), 1); })) {
{
(void)({ const Value t271437 = null; set(get(v_109639, NM(993), SITE(179618)), NM(3765), t271437, SITE(179619)); t271437; });
(void)({ const Value t271438 = get(v_109639, NM(993), SITE(179620)); invoke(t271438, NM(1085), SITE(179621), nullptr, uint32_t(0)); });
(void)({ const Value t271439 = get(v_109639, NM(266), SITE(179622)); invoke(t271439, NM(3672), SITE(179623), nullptr, uint32_t(0)); });
(void)({ const bool t271440 = true; set(v_109639, NM(1070), Value(t271440), SITE(179624)); t271440; });
return undefined;
}
}
(void)({ const Value t271441 = get(get(v_109639, NM(266), SITE(179625)), NM(790), SITE(179626)); ({ const Value t271442[] = {a2_109641}; invoke(t271441, NM(3736), SITE(179627), t271442, uint32_t(1)); }); });
(void)({ const Value t271443 = get(get(v_109639, NM(266), SITE(179628)), NM(790), SITE(179629)); ({ const Value t271444[] = {get(v_109639, NM(504), SITE(179630)), a2_109641}; invoke(t271443, NM(3760), SITE(179631), t271444, uint32_t(2)); }); });
(void)({ const Value t271445 = get(get(v_109639, NM(266), SITE(179632)), NM(790), SITE(179633)); ({ const Value t271446[] = {Value(0.0), add(a2_109641, s2_109640)}; invoke(t271445, NM(3761), SITE(179634), t271446, uint32_t(2)); }); });
(void)({ const Value t271447 = get(v_109639, NM(993), SITE(179635)); ({ const Value t271448[] = {add(add(a2_109641, s2_109640), Value(0.02))}; invoke(t271447, NM(1085), SITE(179636), t271448, uint32_t(1)); }); });
}
 catch (Thrown& t271435) { (void)t271435; 
} }
return undefined;
}
// function 170962
Value w20535(const Call& c) { (void)c;     Value a2_109764 = c[0]; Value b_109765 = c[1]; 
return Value(({ Value t272075 = element(a2_109764, 0.0); (num(t272075) - num(element(b_109765, 0.0))); }));
}
// function 171000
Value w20542(const Call& c) { (void)c;      
return Value(0.02);
}
// engineOf 171347
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value k_110004 = c[0]; 
return ({ Value t272836; t272836 = ({ const Value t272837 = element(G.KITS_122, k_110004); if (t272837.none()) goto L272835; get(t272837, NM(1917), SITE(181044)); }); L272835: t272836; });
}
// label 171460
Value w20638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_110082 = !!truthy(get(get(self, NM(388), SITE(181287)), NM(362), SITE(181288)));
(void)({ const Value t273095 = get(get(self, NM(113), SITE(181289)), NM(18), SITE(181290)); ({ const Value t273096[] = {TX(16989), Value(run9_110082)}; invoke(t273095, NM(19), SITE(181291), t273096, uint32_t(2)); }); });
(void)({ const Value t273097 = get(self, NM(4115), SITE(181292)); ({ const Value t273098[] = {TX(51), (run9_110082 ? TX(16990) : glue({({ const Value t273100 = ({ Value t273099 = G.ROOM12_5672; element(t273099, get(get(self, NM(388), SITE(181293)), NM(446), SITE(181294))); }); truthy(t273100) ? t273100 : TX(16991); }), TX(16992)}))}; invoke(t273097, NM(81), SITE(181295), t273098, uint32_t(2)); }); });
return undefined;
}
// pipe5 171530
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value G17_110100 = c[0]; 
return ({ const Value t273158 = ({ Value t273155; t273155 = ({ const Value t273157 = get(({ Value t273156 = G.ART_971; element(t273156, get(G17_110100, NM(141), SITE(181363))); }), NM(603), SITE(181364)); if (t273157.none()) goto L273154; element(t273157, 0.0); }); L273154: t273155; }); truthy(t273158) ? t273158 : made(SHAPE(93), {add(get(G17_110100, NM(665), SITE(181365)), Value(0.1)), Value(0.3)}); });
}
// function 171639
Value w20663(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110149 = c[0]; 
(void)({ const Value t273245 = p2_110149; ({ const Value t273246[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4384), G.INK15_5686, Value(0.02)}; invoke(t273245, NM(158), SITE(181434), t273246, uint32_t(7)); }); });
(void)({ const Value t273247 = p2_110149; ({ const Value t273248[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17013), G.INK15_5686, Value(0.01)}; invoke(t273247, NM(158), SITE(181435), t273248, uint32_t(7)); }); });
return undefined;
}
// function 171990
Value w20710(const Call& c) { Globals& G = *now_; (void)c;   const Value u_110266 = c.fn->held_()[0]; const Value d_110265 = c.fn->held_()[1];  Value p2_110267 = c[0]; 
(void)({ const Value t273437 = p2_110267; ({ const Value t273438[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4340), G.INK16_5712, Value(0.1)}; invoke(t273437, NM(158), SITE(181575), t273438, uint32_t(7)); }); });

(void)({ const Value t273439 = p2_110267; ({ const Value t273440[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4211), G.INK16_5712, Value(0.1)}; invoke(t273439, NM(158), SITE(181576), t273440, uint32_t(7)); }); });
(void)f20711((-0.05), 0.07, 0.56, 0.115, p2_110267);
(void)f20711((-0.03), (-0.04), 0.64, 0.12, p2_110267);
(void)f20711((-0.04), (-0.155), 0.58, 0.115, p2_110267);
(void)f20711((-0.07), (-0.255), 0.44, 0.1, p2_110267);
(void)({ const Value t273441 = p2_110267; ({ const Value t273442[] = {Value((-0.3)), Value(0.06), Value(function(w20713, "", 1, {}, 2)), Value(0.62)}; invoke(t273441, NM(458), SITE(181577), t273442, uint32_t(4)); }); });
for (Walk t273443(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t273443.next();) { const Value t273444 = listOf(t273443.now()); Value a2_110276 = element(t273444, 0.0); Value b_110277 = element(t273444, 1.0); Value w_110278 = element(t273444, 2.0);
(void)({ const Value t273445 = p2_110267; ({ const Value t273446[] = {listed({listed({a2_110276, b_110277}), listed({add(a2_110276, w_110278), add(b_110277, Value(0.012))})}), TX(17045), Value(0.02)}; invoke(t273445, NM(204), SITE(181578), t273446, uint32_t(3)); }); });
}
for (Walk t273447(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t273447.next();) { const Value t273448 = listOf(t273447.now()); Value a2_110279 = element(t273448, 0.0); Value b_110280 = element(t273448, 1.0);
(void)({ const Value t273449 = p2_110267; ({ const Value t273450[] = {a2_110279, Value((num(b_110280) - 0.035)), Value(0.05), Value(0.07), TX(17046), Value(0.0), Value(0.02)}; invoke(t273449, NM(158), SITE(181579), t273450, uint32_t(7)); }); });
}
Value X_110269 = ({ const Value t273451[] = {Value(0.85), Value(0.19), u_110266}; call(G.mix31_5710, undefined, t273451, uint32_t(3)); });
(void)({ const Value t273452 = p2_110267; ({ const Value t273453[] = {X_110269, Value((-0.112)), Value(0.075), Value(0.144), TX(17030), G.INK16_5712, Value(0.02)}; invoke(t273452, NM(158), SITE(181580), t273453, uint32_t(7)); }); });
(void)({ const Value t273454 = p2_110267; ({ const Value t273455[] = {Value((num(X_110269) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4510), G.INK16_5712, Value(0.012)}; invoke(t273454, NM(158), SITE(181581), t273455, uint32_t(7)); }); });
(void)({ const Value t273456 = p2_110267; ({ const Value t273457[] = {get(d_110265, NM(912), SITE(181582)), add(X_110269, Value(0.037)), Value((-0.06)), Value(0.05), TX(17047), TX(11), Value(600.0)}; invoke(t273456, NM(153), SITE(181583), t273457, uint32_t(7)); }); });
if (less(u_110266, Value(0.97), 1)) {
{ double n3_110281 = 0.0;
for (; (n3_110281 < 4.0); (n3_110281 = (n3_110281 + 1.0))) {
(void)({ const Value t273459 = p2_110267; ({ const Value t273460[] = {listed({listed({({ Value t273461 = add(X_110269, Value(0.04)); add(t273461, Value((0.1 * std::cos(((n3_110281 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_110281 * 1.57) + 0.8)))))}), listed({({ Value t273462 = add(X_110269, Value(0.04)); add(t273462, Value((0.16 * std::cos(((n3_110281 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_110281 * 1.57) + 0.8)))))})}), TX(17048), Value(0.012)}; invoke(t273459, NM(204), SITE(181584), t273460, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 172160
Value w20744(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_110345 = c[0]; 
return ({ const Value t273689 = G.Film_5732; ({ const Value t273690[] = {q2_110345, ({ const Value t273691 = self; ({ const Value t273692[] = {q2_110345}; invoke(t273691, NM(1072), SITE(181781), t273692, uint32_t(1)); }); })}; invoke(t273689, NM(2978), SITE(181782), t273690, uint32_t(2)); }); });
}
// lamp 173699
Value w20928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275948 = self; needObject(t275948); Value x_111187 = get(t275948, NM(7), SITE(183495)); Value L3_111188 = get(t275948, NM(192), SITE(183496)); Value T5_111189 = get(t275948, NM(562), SITE(183497)); Value q2_111190 = get(L3_111188, NM(287), SITE(183498)); double y_111191 = ({ Value t275951 = get(q2_111190, NM(8), SITE(183499)); (num(t275951) - ({ Value t275950 = get(get(self, NM(1380), SITE(183500)), NM(569), SITE(183501)); (num(t275950) * num(({ Value t275949 = get(q2_111190, NM(8), SITE(183502)); add(t275949, Value((num(get(q2_111190, NM(158), SITE(183503))) * 2.2))); }))); })); }); double a2_111192 = ({ double t275952 = (0.0042 * std::sin((num(T5_111189) * 0.71))); (t275952 + (0.0028 * std::sin(((num(T5_111189) * 0.43) + 1.3)))); }); Value p_111193 = ({ const Value t275953[] = {x_111187, get(q2_111190, NM(158), SITE(183504))}; construct(G.Pen5_5793, t275953, uint32_t(2)); });
if ((y_111191 < ((-num(get(q2_111190, NM(158), SITE(183505)))) * 1.9))) {
return undefined;
}
(void)({ const Value t275954 = x_111187; invoke(t275954, NM(35), SITE(183506), nullptr, uint32_t(0)); });
(void)({ const Value t275955 = x_111187; ({ const Value t275956[] = {get(q2_111190, NM(7), SITE(183507)), Value((-40.0))}; invoke(t275955, NM(201), SITE(183508), t275956, uint32_t(2)); }); });
(void)({ const Value t275957 = x_111187; ({ const Value t275958[] = {Value(a2_111192)}; invoke(t275957, NM(650), SITE(183509), t275958, uint32_t(1)); }); });
(void)({ const Value t275959 = p_111193; ({ const Value t275960[] = {Value(0.0), Value((y_111191 + 40.0)), Value(function(w20929, "", 1, {Value(y_111191), q2_111190}, 2))}; invoke(t275959, NM(54), SITE(183510), t275960, uint32_t(3)); }); });
(void)({ const Value t275961 = x_111187; invoke(t275961, NM(40), SITE(183511), nullptr, uint32_t(0)); });
return undefined;
}
// note 173792
Value w20943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111254 = c[0]; Value top3_111255 = c[1]; 
(void)({ const Value t276119 = p_111254; ({ const Value t276120[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_111255) ? TX(17337) : TX(17338)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t276119, NM(158), SITE(183621), t276120, uint32_t(8)); }); });
if (!truthy(top3_111255)) {
return undefined;
}
(void)({ const Value t276121 = p_111254; ({ const Value t276122[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17339), Value(0.002), Value(0.0012)}; invoke(t276121, NM(158), SITE(183622), t276122, uint32_t(8)); }); });
(void)({ const Value t276123 = p_111254; ({ const Value t276124[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17340), TX(17341), Value(0.0012)}; invoke(t276123, NM(247), SITE(183623), t276124, uint32_t(7)); }); });
(void)({ const Value t276125 = p_111254; ({ const Value t276126[] = {Value(0.0), Value(0.003), Value(0.009), TX(17342), Value(0.0)}; invoke(t276125, NM(143), SITE(183624), t276126, uint32_t(5)); }); });
(void)({ const Value t276127 = p_111254; ({ const Value t276128[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17342), Value(0.0)}; invoke(t276127, NM(247), SITE(183625), t276128, uint32_t(6)); }); });
(void)({ const Value t276129 = p_111254; ({ const Value t276130[] = {TX(5249), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17343)}; invoke(t276129, NM(153), SITE(183626), t276130, uint32_t(5)); }); });
(void)({ const Value t276131 = p_111254; ({ const Value t276132[] = {TX(5249), Value(0.05), Value((-0.008)), Value(0.026), TX(17343)}; invoke(t276131, NM(153), SITE(183627), t276132, uint32_t(5)); }); });
return undefined;
}
// paper 173862
Value w20964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_111322 = equal(get(self, NM(132), SITE(183664)), TX(3085)); Value t_111323 = (on13_111322 ? get(self, NM(153), SITE(183665)) : Value(0.0)); Value u_111324 = (!looseEqual(get(self, NM(1350), SITE(183667)), null) ? ({ const Value t276236[] = {get(self, NM(1350), SITE(183666)), Value(0.05), Value(0.95)}; call(G.st2_5799, undefined, t276236, uint32_t(3)); }) : Value(0.0)); Value k_111325 = get(get(self, NM(192), SITE(183668)), NM(164), SITE(183669)); double w_111326 = 0.15; double h4_111327 = 0.196;
(void)({ const Value t276237 = self; ({ const Value t276238[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t276237, NM(4133), SITE(183670), t276238, uint32_t(6)); }); });
Value sheet10_111328 = Value(function(w20965, "sheet10", 4, {Value(w_111326), Value(h4_111327), self}, 2));
(void)({ const Value t276239[] = {Value(0.05), TX(17359), Value(0.0)}; call(sheet10_111328, undefined, t276239, uint32_t(3)); });
(void)({ const Value t276240[] = {Value((-0.035)), TX(17360), Value(0.002), Value(function(w20968, "", 1, {Value(w_111326), Value(h4_111327), u_111324, self}, 2))}; call(sheet10_111328, undefined, t276240, uint32_t(4)); });
double c2_111329 = std::cos((-0.035)); double s2_111330 = std::sin((-0.035)); Value q2_111331 = ({ const Value t276241 = get(self, NM(269), SITE(183671)); truthy(t276241) ? t276241 : listed({Value(0.0), Value(0.0)}); }); Value px3_111332 = add(element(q2_111331, 0.0), Value(0.004)); double py2_111333 = ((num(element(q2_111331, 1.0)) - (h4_111327 / 2.0)) + 0.03); double over23_111334 = (!looseEqual(get(self, NM(1350), SITE(183672)), null) ? 0.003 : 0.014); Value tip2_111335 = listed({Value((((num(px3_111332) * c2_111329) - (py2_111333 * s2_111330)) - 0.012)), Value(((num(px3_111332) * s2_111330) + (py2_111333 * c2_111329))), Value(over23_111334)}); Value end_111336 = listed({add(element(tip2_111335, 0.0), Value(0.055)), add(element(tip2_111335, 1.0), Value(0.03)), Value((0.115 + over23_111334))}); Value up6_111337 = (on13_111322 ? ({ const Value t276242[] = {t_111323, Value(0.15), Value(0.55)}; call(G.st2_5799, undefined, t276242, uint32_t(3)); }) : Value(0.0)); Value A3_111338 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B13_111339 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_111341 = f20970(A3_111338, tip2_111335, up6_111337); Value b_111342 = f20970(B13_111339, end_111336, up6_111337); Value P15_111343 = Value(function(w20972, "P15", 1, {self}, 2)); Value x_111344 = get(self, NM(7), SITE(183673)); const Value t276244 = listOf(({ const Value t276243[] = {a2_111341}; call(P15_111343, undefined, t276243, uint32_t(1)); })); Value x02_111345 = element(t276244, 0.0); Value y02_111346 = element(t276244, 1.0); const Value t276246 = listOf(({ const Value t276245[] = {b_111342}; call(P15_111343, undefined, t276245, uint32_t(1)); })); Value x12_111347 = element(t276246, 0.0); Value y12_111348 = element(t276246, 1.0); const Value t276248 = listOf(({ const Value t276247[] = {listed({element(a2_111341, 0.0), element(a2_111341, 1.0), Value(0.0)})}; call(P15_111343, undefined, t276247, uint32_t(1)); })); Value g0_111349 = element(t276248, 0.0); Value h0_111350 = element(t276248, 1.0); const Value t276252 = listOf(({ const Value t276249[] = {listed({({ Value t276250 = add(element(b_111342, 0.0), Value(0.012)); add(t276250, Value((0.02 * num(up6_111337)))); }), Value(({ Value t276251 = element(b_111342, 1.0); (num(t276251) - (0.02 * num(up6_111337))); })), Value(0.0)})}; call(P15_111343, undefined, t276249, uint32_t(1)); })); Value g1_111351 = element(t276252, 0.0); Value h1_111352 = element(t276252, 1.0);
(void)({ const Value t276253 = TX(91); set(x_111344, NM(178), t276253, SITE(183674)); t276253; });
(void)({ const Value t276254 = TX(17361); set(x_111344, NM(179), t276254, SITE(183675)); t276254; });
(void)({ const double t276255 = (0.009 * num(k_111325)); set(x_111344, NM(183), Value(t276255), SITE(183676)); t276255; });
(void)({ const Value t276256 = x_111344; invoke(t276256, NM(180), SITE(183677), nullptr, uint32_t(0)); });
(void)({ const Value t276257 = x_111344; ({ const Value t276258[] = {add(g0_111349, Value(1.0)), add(h0_111350, Value(1.0))}; invoke(t276257, NM(187), SITE(183678), t276258, uint32_t(2)); }); });
(void)({ const Value t276259 = x_111344; ({ const Value t276260[] = {add(g1_111351, Value(1.0)), add(h1_111352, Value(1.0))}; invoke(t276259, NM(186), SITE(183679), t276260, uint32_t(2)); }); });
(void)({ const Value t276261 = x_111344; invoke(t276261, NM(184), SITE(183680), nullptr, uint32_t(0)); });

(void)({ const Value t276262 = TX(320); set(x_111344, NM(178), t276262, SITE(183681)); t276262; });
(void)f20974(0.0, 0.12, 0.0065, G.INK18_5795, x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.02, 0.12, 0.004, TX(3922), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)({ const Value t276263 = TX(91); set(x_111344, NM(178), t276263, SITE(183682)); t276263; });
(void)f20974(0.13, 0.97, 0.0135, G.INK18_5795, x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.13, 0.97, 0.0105, TX(17362), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.16, 0.94, 0.003, TX(17363), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)({ const Value t276264 = TX(320); set(x_111344, NM(178), t276264, SITE(183683)); t276264; });
(void)f20974(0.5, 0.54, 0.0125, TX(3922), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.58, 0.92, 0.003, TX(3922), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
return undefined;
}
// function 174250
Value w21017(const Call& c) { (void)c;   const Value q2_111486 = c.fn->held_()[0];  Value o2_111493 = c[0]; 
return ({ const Value t276693 = o2_111493; ({ const Value t276694[] = {get(q2_111486, NM(141), SITE(184021)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(719), {get(q2_111486, NM(1160), SITE(184022))})}; invoke(t276693, NM(1072), SITE(184023), t276694, uint32_t(5)); }); });
}
// function 174810
Value w21093(const Call& c) { (void)c;   const Value n3_111840 = c.fn->held_()[0]; const Value t_111837 = c.fn->held_()[1]; const Value rate_111841 = c.fn->held_()[2]; const Value seed2_111847 = c.fn->held_()[3]; const Value way3_111845 = c.fn->held_()[4]; const Value up6_111846 = c.fn->held_()[5]; const Value size2_111842 = c.fn->held_()[6]; const Value col_111843 = c.fn->held_()[7]; const Value al_111844 = c.fn->held_()[8];  Value x_111848 = c[0]; Value k_111849 = c[1]; 
{ double i_111850 = 0.0;
for (; less(Value(i_111850), n3_111840, 0); (i_111850 = (i_111850 + 1.0))) {
{
const Value t277477 = listOf(f62(t_111837, rate_111841, Value(i_111850), seed2_111847)); Value u_111851 = element(t277477, 0.0); Value r_111852 = element(t277477, 1.0);
(void)({ double t277481 = (({ double t277479 = (num(way3_111845) * num(u_111851)); (t277479 + (0.12 * (num(({ const Value t277478[] = {Value(1.0)}; call(r_111852, undefined, t277478, uint32_t(1)); })) - 0.5))); }) * num(k_111849)); double t277482 = ((-(num(up6_111846) * num(u_111851))) * num(k_111849)); double t277483 = ((num(size2_111842) * num(add(Value(0.35), u_111851))) * num(k_111849)); double t277484 = ({ double t277480 = (num(al_111844) * Jmin(1.0, (num(u_111851) * 6.0))); (t277480 * (1.0 - num(u_111851))); }); f69(x_111848, Value(t277481), Value(t277482), t277483, col_111843, Value(t277484), Value(i_111850)); });
}
} }
return undefined;
}
// function 175176
Value w21140(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112041 = c.fn->held_()[0]; const Value h4_112042 = c.fn->held_()[1]; const Value c2_112043 = c.fn->held_()[2];  Value p2_112045 = c[0]; 
(void)({ const Value t278003 = p2_112045; ({ const Value t278004[] = {Value(0.0), Value(0.0), w_112041, h4_112042, c2_112043, G.INK21_5868, Value(0.004)}; invoke(t278003, NM(158), SITE(184733), t278004, uint32_t(7)); }); });
(void)({ const Value t278005[] = {(truthy(get(p2_112045, NM(458), SITE(184734))) ? p2_112045 : p2_112045), Value(0.03), Value((num(h4_112042) - 0.06)), Value((num(w_112041) - 0.07)), Value(4.0)}; call(G.lines4_5902, undefined, t278005, uint32_t(5)); });
(void)({ const Value t278006 = p2_112045; ({ const Value t278007[] = {Value((num(w_112041) / 2.0)), Value((num(h4_112042) - 0.015)), Value(0.012), TX(17070), Value(0.0)}; invoke(t278006, NM(143), SITE(184735), t278007, uint32_t(5)); }); });
return undefined;
}
// oil 175522
Value w21202(const Call& c) { (void)c;     Value q2_112196 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(8.6), listed({TX(3406), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4444), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1316), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4587), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4466), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w21203, "live", 2, {q2_112196}, 2))});
}
// over 177190
Value w21456(const Call& c) { (void)c;     Value p_112934 = c[0]; 
return ({ const Value t280423 = p_112934; ({ const Value t280424[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t280423, NM(240), SITE(185842), t280424, uint32_t(5)); }); });
}
// back 177618
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value p_113109 = c[0]; Value w_113110 = c[1]; Value h4_113111 = c[2]; 
(void)({ const Value t280982[] = {p_113109, w_113110, h4_113111, listed({TX(17795), TX(17796)}), made(SHAPE(2128), {TX(17797)})}; call(G.room6_5952, undefined, t280982, uint32_t(5)); });
(void)({ const Value t280983[] = {p_113109, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18044), TX(18045)}; call(G.window_2_5950, undefined, t280983, uint32_t(7)); });
(void)({ const Value t280984 = p_113109; ({ const Value t280985[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t280986 = p_113109; ({ const Value t280987[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17801)}), listed({Value(0.3), TX(17802)}), listed({Value(1.0), TX(17803)})}; invoke(t280986, NM(266), SITE(186077), t280987, uint32_t(7)); }); }), G.INK22_5923, Value(0.05)}; invoke(t280984, NM(158), SITE(186078), t280985, uint32_t(7)); }); });
(void)({ const Value t280988 = p_113109; ({ const Value t280989[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4181), Value(0.0)}; invoke(t280988, NM(158), SITE(186079), t280989, uint32_t(6)); }); });
(void)({ const Value t280990 = p_113109; ({ const Value t280991[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17804), G.INK22_5923, Value(0.003), Value(0.006)}; invoke(t280990, NM(158), SITE(186080), t280991, uint32_t(8)); }); });
return undefined;
}
// function 177843
Value w21566(const Call& c) { (void)c;     Value p2_113241 = c[0]; 
(void)({ const Value t281255 = p2_113241; ({ const Value t281256[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t281255, NM(1072), SITE(186214), t281256, uint32_t(5)); }); });
(void)({ const Value t281257 = p2_113241; ({ const Value t281258[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t281257, NM(240), SITE(186215), t281258, uint32_t(5)); }); });
return undefined;
}
// wrist 178116
Value w21623(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113426 = c[0]; 
return ({ const Value t281736[] = {Value(0.86), Value(0.0), Value(function(w21624, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4784), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w21626, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281736, uint32_t(4)); });
}
// live 178580
Value w21726(const Call& c) { Globals& G = *now_; (void)c;     Value p_113738 = c[0]; Value t_113739 = c[1]; Value q3_113740 = c[2]; 
Value y_113741 = get(q3_113740, NM(221), SITE(186772));
(void)({ Value t282449 = ({ const Value t282446[] = {q3_113740, Value(1.25)}; call(G.pit2_5970, undefined, t282446, uint32_t(2)); }); f6342(p_113738, TX(2848), 0.62, t282449, 1.25, made(SHAPE(2939), {t_113739, TX(4760), ({ const Value t282447 = q3_113740; ({ const Value t282448[] = {TX(2848), t_113739}; invoke(t282447, NM(2357), SITE(186773), t282448, uint32_t(2)); }); }), ((Jmod(num(t_113739), 6.0) < 3.4) ? TX(2797) : TX(2)), Value((-0.8)), (less(t_113739, Value(5.0), 1) ? TX(4720) : TX(2))})); });
{ double i_113742 = 0.0;
for (; (i_113742 < 14.0); (i_113742 = (i_113742 + 1.0))) {
{
double u_113743 = Jmod(num(({ double t282452 = (num(t_113739) * 0.04); add(Value(t282452), ({ const Value t282451[] = {Value(i_113742), Value(5.0)}; call(G.hash_260, undefined, t282451, uint32_t(2)); })); })), 1.0);
(void)({ const Value t282453 = p_113738; ({ const Value t282454[] = {Value(({ double t282458 = (0.5 + (0.9 * num(({ const Value t282455[] = {Value(i_113742), Value(1.0)}; call(G.hash_260, undefined, t282455, uint32_t(2)); })))); (t282458 + (0.05 * num(({ const Value t282456[] = {Value(({ double t282457 = (num(t_113739) * 0.5); (t282457 + i_113742); }))}; call(G.sin11_5926, undefined, t282456, uint32_t(1)); })))); })), Value((num(y_113741) * u_113743)), Value(0.004), TX(18274), Value(0.0)}; invoke(t282453, NM(143), SITE(186774), t282454, uint32_t(5)); }); });
}
} }
return undefined;
}
// keys 178918
Value w21769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_113861 = get(self, NM(203), SITE(187263)); Value f3_113862 = get(self, NM(209), SITE(187264)); Value more8_113863 = lengthOf(get(self, NM(276), SITE(187265)), SITE(187266));
(void)({ const Value t282932 = get(f3_113862, NM(18), SITE(187267)); ({ const Value t282933[] = {TX(18298), Value(((!truthy(more8_113863) && !truthy(get(self, NM(2409), SITE(187268)))) && less(({ const Value t282937 = ({ Value t282935; t282935 = lengthOf(({ const Value t282936 = get(self, NM(547), SITE(187269)); if (t282936.none()) goto L282934; get(t282936, NM(2031), SITE(187270)); }), SITE(187271)); L282934: t282935; }); truthy(t282937) ? t282937 : Value(0.0); }), Value(2.0), 1)))}; invoke(t282932, NM(19), SITE(187272), t282933, uint32_t(2)); }); });
if (truthy(more8_113863)) {
{
if (!equal(get(get(f3_113862, NM(80), SITE(187273)), NM(4140), SITE(187274)), TX(18299))) {
(void)({ const Value t282938 = glue({TX(18300), get(self, NM(50), SITE(187275)), TX(18301)}); set(f3_113862, NM(83), t282938, SITE(187276)); t282938; });
}
(void)({ const Value t282939 = TX(18299); set(get(f3_113862, NM(80), SITE(187277)), NM(4140), t282939, SITE(187278)); t282939; });
return undefined;
}
}
(void)({ const Value t282940 = TX(2); set(get(f3_113862, NM(80), SITE(187279)), NM(4140), t282940, SITE(187280)); t282940; });
(void)({ const Value t282942 = ({ const Value t282941 = global(NM(576), SITE(187281)); invoke(t282941, NM(577), SITE(187282), nullptr, uint32_t(0)); }); set(self, NM(2042), t282942, SITE(187283)); t282942; });
if (truthy(get(self, NM(2409), SITE(187284)))) {
(void)({ const Value t282943 = TX(18302); set(f3_113862, NM(83), t282943, SITE(187285)); t282943; });
} else {
(void)({ const Value t282949 = glue({(truthy(get(get(self, NM(547), SITE(187288)), NM(39), SITE(187289))) ? glue({TX(2780), ({ const Value t282944[] = {get(get(self, NM(547), SITE(187286)), NM(39), SITE(187287))}; call(h4_113861, undefined, t282944, uint32_t(1)); }), TX(2722)}) : TX(2)), TX(14482), ({ const Value t282947 = ({ const Value t282945 = get(get(self, NM(547), SITE(187290)), NM(2031), SITE(187291)); ({ const Value t282946[] = {Value(function(w21770, "", 1, {h4_113861}, 2))}; invoke(t282945, NM(16), SITE(187292), t282946, uint32_t(1)); }); }); ({ const Value t282948[] = {TX(2)}; invoke(t282947, NM(17), SITE(187293), t282948, uint32_t(1)); }); }), TX(2767)}); set(f3_113862, NM(83), t282949, SITE(187294)); t282949; });
}
(void)({ Value t282951 = get(self, NM(2166), SITE(187297)); ({ const Value t282950 = get(get(self, NM(2166), SITE(187295)), NM(4148), SITE(187296)); set(t282951, NM(2438), t282950, SITE(187298)); t282950; }); });
(void)({ const Value t282952 = self; invoke(t282952, NM(2588), SITE(187299), nullptr, uint32_t(0)); });
return undefined;
}
// bars6 179042
Value w21792(const Call& c) { (void)c;     Value c2_113891 = c[0]; 
return glue({TX(18321), ({ const Value t283052 = ({ const Value t283050 = listed({listed({TX(2732), get(c2_113891, NM(1917), SITE(187401))}), listed({TX(2750), get(c2_113891, NM(1924), SITE(187402))}), listed({TX(4918), get(c2_113891, NM(1999), SITE(187403))}), listed({TX(2765), ({ const Value t283049 = get(get(c2_113891, NM(1755), SITE(187404)), NM(12), SITE(187405)); !t283049.none() ? t283049 : get(c2_113891, NM(1755), SITE(187406)); })})}); ({ const Value t283051[] = {Value(function(w21793, "", 1, {}, 2))}; invoke(t283050, NM(16), SITE(187407), t283051, uint32_t(1)); }); }); ({ const Value t283053[] = {TX(2)}; invoke(t283052, NM(17), SITE(187408), t283053, uint32_t(1)); }); }), TX(2767)});
}
// function 179223
Value w21824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(526), SITE(187679))) ? ({ const Value t283329 = self; invoke(t283329, NM(1037), SITE(187677), nullptr, uint32_t(0)); }) : ({ const Value t283330 = self; ({ const Value t283331[] = {Value(true)}; invoke(t283330, NM(334), SITE(187678), t283331, uint32_t(1)); }); }));
}
// function 179454
Value w21859(const Call& c) { (void)c;     Value q2_114013 = c[0]; 
return element(q2_114013, 1.0);
}
// function 179515
Value w21884(const Call& c) { (void)c;     Value g_114074 = c[0]; 
return Value(equal(get(g_114074, NM(57), SITE(188428)), TX(1197)));
}
// function 179566
Value w21913(const Call& c) { (void)c;     Value c2_114131 = c[0]; 
return get(c2_114131, NM(2040), SITE(188586));
}
// function 179677
Value w21972(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_114253 = c.fn->held_()[0];   
return ({ const Value t284504 = ({ const Value t284502 = more8_114253; ({ const Value t284503[] = {Value(function(w21973, "", 1, {self}, 2))}; invoke(t284502, NM(16), SITE(188946), t284503, uint32_t(1)); }); }); ({ const Value t284505[] = {TX(2)}; invoke(t284504, NM(17), SITE(188947), t284505, uint32_t(1)); }); });
}
// curveOf 179922
Value w22016(const Call& c) { Globals& G = *now_; (void)c;     Value i_114345 = c[0]; 
Value t_114346 = ({ const Value t284811[] = {i_114345}; call(G.tuneOf_6047, undefined, t284811, uint32_t(1)); }); Value k_114347 = glue({get(t_114346, NM(1994), SITE(189234)), TX(333), get(t_114346, NM(1923), SITE(189235))});
Value s2_114348 = ({ const Value t284812 = G.store4_4778; ({ const Value t284813[] = {add(TX(13972), i_114345), null}; invoke(t284812, NM(197), SITE(189236), t284813, uint32_t(2)); }); });
return (truthy(({ const Value t284814 = s2_114348; !truthy(t284814) ? t284814 : Value(equal(get(s2_114348, NM(214), SITE(189238)), k_114347)); })) ? get(s2_114348, NM(2003), SITE(189237)) : null);
}
// function 181282
Value w22180(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114517 = c.fn->held_()[0]; const Value s2_114515 = c.fn->held_()[1];   
return ({ const bool t285801 = equal(get(e_114517, NM(84), SITE(190171)), s2_114515); !t285801 ? Value(t285801) : ({ const Value t285800[] = {e_114517}; call(G.atLine_6211, undefined, t285800, uint32_t(1)); }); });
}
// here3 181621
Value f22240(Value v_114607, bool many4_114599, Value q2_114598) { Globals& G = *now_; 
return (many4_114599 ? ({ const Value t286037 = get(q2_114598, NM(132), SITE(190382)); ({ const Value t286038[] = {v_114607}; invoke(t286037, NM(306), SITE(190383), t286038, uint32_t(1)); }); }) : ({ const Value t286039[] = {v_114607, get(q2_114598, NM(132), SITE(190384))}; call(G.isOn_6258, undefined, t286039, uint32_t(2)); }));
}
// function 181902
Value w22360(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_114769 = c.fn->held_()[0];  Value e_114771 = c[0]; 
Value q2_114772 = ({ const Value t286778 = second4_114769; ({ const Value t286779[] = {get(e_114771, NM(2425), SITE(191024))}; invoke(t286778, NM(197), SITE(191025), t286779, uint32_t(1)); }); });
(void)({ const Value t286780 = second4_114769; ({ const Value t286781[] = {get(e_114771, NM(2425), SITE(191026))}; invoke(t286780, NM(528), SITE(191027), t286781, uint32_t(1)); }); });
if ((!truthy(({ Value t286783; t286783 = ({ const Value t286784 = q2_114772; if (t286784.none()) goto L286782; element(t286784, 0.0); }); L286782: t286783; })) || (({ double t286787 = ({ Value t286785 = get(e_114771, NM(2420), SITE(191028)); (num(t286785) - num(element(q2_114772, 1.0))); }); Jhypot(t286787, ({ Value t286786 = get(e_114771, NM(2421), SITE(191029)); (num(t286786) - num(element(q2_114772, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_6325 = false);
(void)({ const Value t286788[] = {Value(function(w22361, "", 0, {q2_114772}, 2)), Value(30.0)}; call(global(NM(579), SITE(191030)), undefined, t286788, uint32_t(2)); });
return undefined;
}
// function 182584
Value w22485(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6039, NM(1158), SITE(191454)), TX(2273)) && !truthy(({ const Value t287319 = get(G.body2_6013, NM(18), SITE(191455)); ({ const Value t287320[] = {TX(5001)}; invoke(t287319, NM(2414), SITE(191456), t287320, uint32_t(1)); }); })))) {
return call(G.togDemo_6228, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t287321[] = {G.againT_6351}; call(global(NM(1250), SITE(191457)), undefined, t287321, uint32_t(1)); });
if (((equal(get(G.S36_6039, NM(1158), SITE(191458)), TX(39)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_6351 = ({ const Value t287322[] = {G.again3_6354, Value(600.0)}; call(global(NM(579), SITE(191459)), undefined, t287322, uint32_t(2)); }));
} else {
(void)call(G.again3_6354, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// spoken 182691
Value w22507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114885 = c[0]; 
for (Walk t287418(G.KEYS3_6359); t287418.next();) { const Value t287419 = listOf(t287418.now()); Value q2_114886 = element(t287419, 0.0); Value a2_114887 = element(t287419, 1.0); Value w_114888 = element(t287419, 2.0); Value t287420 = element(t287419, 3.0); if (t287420.undef()) t287420 = TX(2); Value z_114889 = t287420;
if (truthy(({ const Value t287421 = q2_114886; ({ const Value t287422[] = {s2_114885}; invoke(t287421, NM(231), SITE(191524), t287422, uint32_t(1)); }); }))) {
{
Value n3_114890 = ({ const Value t287423 = G.pad2_6356; ({ const Value t287424[] = {element(({ const Value t287425[] = {element(get(G.pad2_6356, NM(16), SITE(191525)), a2_114887)}; call(G.codes_5006, undefined, t287425, uint32_t(1)); }), 0.0)}; invoke(t287423, NM(65), SITE(191526), t287424, uint32_t(1)); }); });
return (truthy(n3_114890) ? ({ const Value t287426 = s2_114885; ({ const Value t287427[] = {q2_114886, add(add(w_114888, n3_114890), z_114889)}; invoke(t287426, NM(1573), SITE(191527), t287427, uint32_t(2)); }); }) : s2_114885);
}
}
}
return s2_114885;
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f52, "townfolk.js:57 of3"},
{(const void*)f74, "shadows.js:14 dab"},
{(const void*)w97, "leafwork.js:28 function"},
{(const void*)w98, "leafwork.js:28 function"},
{(const void*)f173, "germanykit.js:63 planted"},
{(const void*)f184, "water.js:89 chop"},
{(const void*)f239, "germanydom.js:38 modern"},
{(const void*)f260, "alpsview.js:27 done2"},
{(const void*)f274, "alpsview.js:186 rise"},
{(const void*)w523, "carforms.js:384 function"},
{(const void*)w586, "carart.js:1235 function"},
{(const void*)f703, "roadfine.js:77 tubes"},
{(const void*)f714, "roadcars.js:94 ink2"},
{(const void*)w801, "figure.js:205 carton"},
{(const void*)w866, "figure.js:213 trumpet"},
{(const void*)w960, "wildkin.js:56 function"},
{(const void*)w1034, "stationroom.js:100 function"},
{(const void*)w1035, "stationroom.js:106 function"},
{(const void*)f1099, "restplace.js:23 near13"}, {(const void*)w1099, "restplace.js:23 near13"},
{(const void*)f1100, "restplace.js:23 far7"}, {(const void*)w1100, "restplace.js:23 far7"},
{(const void*)f1154, "stationlocal.js:42 local"},
{(const void*)w1177, "stationlocal.js:61 function"},
{(const void*)w1180, "stationlocal.js:62 function"},
{(const void*)g1269, "stationlocal.js:124 function"}, {(const void*)w1269, "stationlocal.js:124 function"},
{(const void*)w1303, "stationlocal.js:139 function"},
{(const void*)g1456, "stationwild.js:56 function"}, {(const void*)w1456, "stationwild.js:56 function"},
{(const void*)g1486, "stationwild.js:63 function"}, {(const void*)w1486, "stationwild.js:63 function"},
{(const void*)w1490, "stationwild.js:64 function"},
{(const void*)w1663, "stationmoon.js:17 function"},
{(const void*)w1681, "stationmoon.js:25 function"},
{(const void*)w1731, "stationway.js:29 function"},
{(const void*)f1787, "blobs.js:8 reach4"},
{(const void*)f1816, "clouds.js:179 heaven"},
{(const void*)w1850, "weather.js:257 function"},
{(const void*)w1946, "roadpaint.js:27 function"},
{(const void*)f1957, "roadpaint.js:42 slabs"},
{(const void*)f2001, "roadpaint.js:76 wide4"},
{(const void*)w2060, "light.js:129 function"},
{(const void*)f2071, "lightview.js:17 beams"},
{(const void*)w2079, "roadview.js:166 function"},
{(const void*)w2186, "roadview.js:491 function"},
{(const void*)w2267, "roadview.js:662 function"},
{(const void*)f2341, "roadview.js:782 self2"}, {(const void*)w2341, "roadview.js:782 self2"},
{(const void*)f2345, "roadview.js:801 curb2"},
{(const void*)w2431, "roadview.js:313 thing"},
{(const void*)w2461, "roadview.js:658 function"},
{(const void*)w2592, "nevadaview.js:315 function"},
{(const void*)w2608, "nevadaland.js:41 function"},
{(const void*)f2613, "nevadaland.js:47 at15"},
{(const void*)w2708, "nevadacity.js:126 function"},
{(const void*)f2722, "nevadacity.js:152 skyrow"},
{(const void*)w2792, "africaview.js:107 function"},
{(const void*)w2842, "africamarket.js:67 function"},
{(const void*)f2893, "asiaview.js:148 r"},
{(const void*)w2919, "asiaview.js:386 function"},
{(const void*)f2964, "asiaplaces.js:104 r"}, {(const void*)w2964, "asiaplaces.js:104 r"},
{(const void*)f2980, "asiaplaces.js:137 citystreet"},
{(const void*)f3011, "africaplaces.js:90 pick6"},
{(const void*)w3019, "africaplaces.js:101 function"},
{(const void*)f3199, "mooncity.js:38 hanging"},
{(const void*)w3398, "moonsky.js:37 night7"},
{(const void*)f3412, "moonsky.js:85 flash2"},
{(const void*)w3492, "dreamview.js:58 r"},
{(const void*)f3670, "japantokyo.js:217 g"},
{(const void*)f3744, "japansights.js:75 commuter"},
{(const void*)w3783, "japanlittles.js:23 function"},
{(const void*)f3787, "japancars.js:23 r"},
{(const void*)w3819, "coarse.js:52 function"},
{(const void*)f3890, "bridges.js:16 e"},
{(const void*)w3971, "earth.js:85 function"},
{(const void*)f4067, "portal.js:43 ringP"},
{(const void*)w4144, "sites.js:315 function"},
{(const void*)f4224, "stakes.js:11 P15"},
{(const void*)f4248, "stop.js:73 h4"},
{(const void*)w4453, "houses.js:52 function"},
{(const void*)w4672, "skin.js:15 function"},
{(const void*)f4725, "solid.js:19 deep4"},
{(const void*)f4760, "solid.js:48 put_"},
{(const void*)f4771, "solid.js:59 card4"},
{(const void*)w4904, "traffic.js:26 function"},
{(const void*)f4946, "traffic.js:394 stern"},
{(const void*)f5072, "scene.js:237 prop"},
{(const void*)w5117, "garage.js:12 function"},
{(const void*)f5171, "builder.js:30 on13"},
{(const void*)f5176, "builder.js:62 fell"}, {(const void*)w5176, "builder.js:62 fell"},
{(const void*)f5216, "builder.js:14 next3"},
{(const void*)w5252, "builder.js:51 rest"},
{(const void*)f5338, "career.js:188 pay"}, {(const void*)w5338, "career.js:188 pay"},
{(const void*)w5429, "career.js:534 function"},
{(const void*)f5460, "career.js:726 nextRound"},
{(const void*)w5528, "career.js:898 function"},
{(const void*)w5542, "career.js:923 function"},
{(const void*)w5553, "career.js:926 function"},
{(const void*)w5628, "shoprudy.js:39 function"},
{(const void*)f5654, "shoprudy.js:56 planks"}, {(const void*)w5654, "shoprudy.js:56 planks"},
{(const void*)f5804, "shopdrive.js:34 wall5"},
{(const void*)w5827, "shopdrive.js:48 function"},
{(const void*)w5950, "shopshed.js:143 at"},
{(const void*)w5988, "shopshed.js:201 fx"},
{(const void*)w6013, "shopshed.js:231 at"},
{(const void*)w6022, "shopshed.js:240 function"},
{(const void*)w6166, "shopacts.js:76 function"},
{(const void*)f6258, "shopdeal.js:84 hand2"},
{(const void*)w6325, "shopbig.js:72 function"},
{(const void*)f6351, "storynear.js:89 T5"},
{(const void*)w6554, "draw.js:175 roomy"},
{(const void*)w6585, "draw.js:219 function"},
{(const void*)f6655, "draw.js:334 X"},
{(const void*)w6709, "dials2.js:57 function"},
{(const void*)w6788, "dials2.js:276 function"},
{(const void*)w6830, "dials2.js:376 live"},
{(const void*)w6881, "dials.js:36 constructor"},
{(const void*)w7033, "dials.js:332 live"},
{(const void*)w7045, "dials.js:363 back"},
{(const void*)w7260, "clocks.js:217 under"},
{(const void*)w7331, "report.js:17 function"},
{(const void*)w7349, "report.js:37 function"},
{(const void*)w7451, "shelter.js:18 den"},
{(const void*)w7579, "form.js:55 plain"},
{(const void*)f7703, "germanydom.js:20 on13"},
{(const void*)w7706, "germanydom.js:21 function"},
{(const void*)w8002, "germanysights.js:62 function"},
{(const void*)w8087, "germanyland.js:36 avenue"},
{(const void*)w8097, "germanyland.js:48 shed"},
{(const void*)w8218, "germanylittles.js:76 snackstand"},
{(const void*)w8259, "europe.js:29 species"},
{(const void*)w8274, "road.js:7 function"},
{(const void*)w8277, "road.js:242 altaz"},
{(const void*)w8295, "roadlean.js:14 tipOf"},
{(const void*)w8357, "paint.js:73 cloudy"},
{(const void*)w8359, "paint.js:76 draw"},
{(const void*)w8370, "paint.js:82 function"},
{(const void*)w8456, "carart.js:1340 function"},
{(const void*)w8543, "roadkit.js:72 figureAt"},
{(const void*)w8594, "roadfast.js:83 function"},
{(const void*)w8618, "roadclose.js:60 solve"},
{(const void*)f8619, "roadclose.js:62 near13"},
{(const void*)w8632, "roadknown.js:7 fresh"},
{(const void*)w8754, "traffic.js:14 slimmer"},
{(const void*)w8823, "roadlife.js:4 P4"},
{(const void*)w8904, "figure.js:82 heavy"},
{(const void*)w8910, "figure.js:88 spray"},
{(const void*)w8957, "figure.js:136 torque"},
{(const void*)w8972, "fauna.js:99 bend"},
{(const void*)w8974, "fauna.js:108 reach_"},
{(const void*)w9048, "roadside.js:61 rails"},
{(const void*)w9117, "stationroom.js:26 function"},
{(const void*)w9201, "roadstop.js:110 constructor"},
{(const void*)w9238, "roadstop.js:181 rear"},
{(const void*)w9270, "stationlocal.js:20 stall"},
{(const void*)w9435, "stationlife.js:47 still"},
{(const void*)w9459, "stationlife.js:88 function"},
{(const void*)w9484, "stationlife.js:106 dash"},
{(const void*)w9529, "stationlife.js:174 function"},
{(const void*)w9535, "stationlife.js:177 function"},
{(const void*)w9662, "stationlife.js:267 grill"},
{(const void*)w9720, "shopwrecks.js:1 blown"},
{(const void*)w9809, "roadage.js:53 function"},
{(const void*)w9877, "roadage.js:144 function"},
{(const void*)w9930, "cloudpaint.js:94 calm"},
{(const void*)w9935, "cloudpaint.js:123 sc"},
{(const void*)w9942, "cloudpaint.js:142 hook"},
{(const void*)w9976, "clouds.js:50 bell2"},
{(const void*)w10029, "weather.js:99 line"},
{(const void*)w10108, "wild.js:90 function"},
{(const void*)w10126, "wild.js:130 wiper"},
{(const void*)w10131, "wild.js:136 function"},
{(const void*)f10170, "weatherview.js:83 track3"},
{(const void*)w10196, "weatherview.js:136 seen"},
{(const void*)w10248, "shopthings.js:58 stand2"},
{(const void*)w10290, "shopthings.js:119 function"},
{(const void*)w10297, "shopthings.js:127 function"},
{(const void*)w10344, "shopwrecks.js:78 blown"},
{(const void*)w10595, "alpssights.js:84 vinehamlet"},
{(const void*)w10608, "alpssights.js:105 sailboats"},
{(const void*)w10690, "alpsland.js:30 share"},
{(const void*)w10715, "alpsland.js:94 function"},
{(const void*)f10774, "alpslittles.js:47 r"},
{(const void*)w10782, "alpslittles.js:58 function"},
{(const void*)f10839, "nevadaview.js:12 Y"}, {(const void*)w10839, "nevadaview.js:12 Y"},
{(const void*)w10880, "nevadaview.js:91 dusk2"},
{(const void*)w10945, "nevadaview.js:269 coyote"},
{(const void*)w11098, "nevadacanyon.js:10 dip"},
{(const void*)w11198, "nevadasights.js:88 marina"},
{(const void*)w11253, "nevadasights.js:153 pivot"},
{(const void*)w11502, "nevada.js:57 species"},
{(const void*)w11689, "africaview.js:7 at6"},
{(const void*)w11809, "stalls.js:22 function"},
{(const void*)w11951, "asiaview.js:61 function"},
{(const void*)w11954, "asiaview.js:76 function"},
{(const void*)w12011, "asiaview.js:297 factory"},
{(const void*)w12109, "asiaplaces.js:168 coveredbridge"},
{(const void*)w12132, "asiaplaces.js:189 glasshouses"},
{(const void*)w12158, "asiaplaces.js:214 function"},
{(const void*)w12247, "africaplaces.js:154 marabout"},
{(const void*)w12354, "africa.js:80 species"},
{(const void*)w12581, "floridaview.js:176 function"},
{(const void*)w12629, "floridaview.js:234 beachcart"},
{(const void*)w12641, "floridaview.js:246 jogger"},
{(const void*)w12651, "floridaview.js:257 flats"},
{(const void*)w12761, "floridaplaces.js:170 stonefort"},
{(const void*)w12817, "floridaplaces.js:226 trailerpark"},
{(const void*)w12863, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12880, "floridaplaces.js:294 peanuts"},
{(const void*)w12959, "florida.js:81 function"},
{(const void*)w13069, "moonstamp.js:74 hall"},
{(const void*)w13086, "moontown.js:16 tiles2"},
{(const void*)w13119, "moontown.js:61 function"},
{(const void*)w13125, "moontown.js:67 shed"},
{(const void*)w13172, "moontown.js:135 function"},
{(const void*)w13224, "mooncity.js:127 ground"},
{(const void*)w13308, "moonsights.js:8 farcity"},
{(const void*)w13421, "dreamview.js:145 bigflag"},
{(const void*)w13432, "dreamview.js:161 suitrack"},
{(const void*)w13501, "japankit.js:71 chigi"},
{(const void*)w13536, "japankit.js:116 grow2"},
{(const void*)w13554, "japantokyo.js:18 whole"},
{(const void*)w13741, "japanlittles.js:40 towers"},
{(const void*)w13785, "japanlittles.js:89 kimonos"},
{(const void*)w13890, "japan.js:11 city3"},
{(const void*)f13968, "stamps.js:30 put7"},
{(const void*)f14078, "roofs.js:64 p"},
{(const void*)w14139, "rails.js:48 clear"},
{(const void*)f14266, "sites.js:137 each4"},
{(const void*)w14293, "sites.js:162 up"},
{(const void*)f14296, "sites.js:165 a2"},
{(const void*)f14342, "sites.js:306 one9"},
{(const void*)w14346, "sites.js:358 idOf2"},
{(const void*)w14426, "moon.js:23 function"},
{(const void*)w14456, "moon.js:53 function"},
{(const void*)f14543, "moon.js:130 add10"},
{(const void*)f14572, "moon.js:152 at15"}, {(const void*)w14572, "moon.js:152 at15"},
{(const void*)w14588, "moon.js:157 o"},
{(const void*)w14617, "moon.js:161 function"},
{(const void*)w14639, "moon.js:172 work"},
{(const void*)w14654, "moon.js:194 function"},
{(const void*)w14668, "moon.js:220 mesh"},
{(const void*)w14697, "form3.js:8 span5"},
{(const void*)w14734, "houses.js:4 key2"},
{(const void*)w14760, "meet.js:1 lights"},
{(const void*)w14791, "loose.js:41 clear"},
{(const void*)w14792, "loose.js:42 puff"},
{(const void*)w14814, "meet.js:76 boards9"},
{(const void*)w14898, "scene.js:106 colsOf"},
{(const void*)w14934, "scene.js:174 function"},
{(const void*)w14978, "scene.js:201 function"},
{(const void*)w15004, "scene.js:225 function"},
{(const void*)w15162, "scene.js:415 function"},
{(const void*)w15181, "scene.js:442 bare"},
{(const void*)w15358, "traffic.js:184 lid"},
{(const void*)w15556, "traffic.js:536 trunk2"},
{(const void*)w15645, "traffic.js:670 lid"},
{(const void*)w15673, "eight.js:34 rear"},
{(const void*)w15782, "young.js:143 rear"},
{(const void*)w15814, "young.js:485 draw"},
{(const void*)w15826, "young.js:595 draw"},
{(const void*)f15909, "street.js:485 dim15"},
{(const void*)f15966, "icons.js:365 box10"},
{(const void*)w16001, "tells.js:5 light"},
{(const void*)w16047, "cars3.js:357 front"},
{(const void*)w16103, "cars2.js:441 draw"},
{(const void*)w16140, "hoods.js:16 function"},
{(const void*)w16288, "maker.js:15 function"},
{(const void*)w16315, "mirror.js:19 car"},
{(const void*)w16346, "herd.js:6 beat"},
{(const void*)w16465, "others.js:20 constructor"},
{(const void*)w16482, "others.js:53 function"},
{(const void*)w16587, "view.js:78 function"},
{(const void*)w16729, "eight.js:57 door"},
{(const void*)w16748, "icons.js:28 door"},
{(const void*)w16806, "cab.js:38 unlike"},
{(const void*)w16971, "scene.js:397 function"},
{(const void*)w16995, "scene.js:530 beam"},
{(const void*)w17079, "crash.js:87 function"},
{(const void*)w17107, "ride.js:18 lost"},
{(const void*)w17122, "ride.js:49 function"},
{(const void*)w17268, "garage.js:65 function"},
{(const void*)w17390, "crowd.js:278 decode"},
{(const void*)w17480, "surroundlife.js:80 function"},
{(const void*)w17487, "surroundlife.js:88 function"},
{(const void*)w17567, "surroundlife.js:172 function"},
{(const void*)w17588, "surroundlife.js:197 wet4"},
{(const void*)w17635, "surround.js:6 up4"},
{(const void*)w17657, "surround.js:56 function"},
{(const void*)w17676, "surround.js:76 function"},
{(const void*)w17687, "surround.js:88 function"},
{(const void*)w17845, "surround.js:271 cools"},
{(const void*)w18041, "announcer.js:69 news"},
{(const void*)w18088, "announcer.js:107 write"},
{(const void*)w18139, "stage.js:75 function"},
{(const void*)f18224, "venue.js:76 PY"}, {(const void*)w18224, "venue.js:76 PY"},
{(const void*)w18617, "rumble.js:41 function"},
{(const void*)w18630, "story.js:24 know"},
{(const void*)w18669, "story.js:106 ask"},
{(const void*)w18843, "story.js:405 none"},
{(const void*)w18844, "story.js:410 tease"},
{(const void*)w18950, "career.js:128 ollieDoes"},
{(const void*)w18983, "career.js:232 trapOf"},
{(const void*)w19000, "career.js:245 function"},
{(const void*)w19139, "career.js:498 ok"},
{(const void*)w19324, "career.js:890 dials"},
{(const void*)w19328, "career.js:907 place6"},
{(const void*)w19535, "careerrun.js:62 hit3"},
{(const void*)w19559, "careerrun.js:114 function"},
{(const void*)w19625, "shopmarta.js:1 still"},
{(const void*)w19654, "shopmarta.js:35 function"},
{(const void*)w19814, "shopollie.js:110 function"},
{(const void*)w19887, "shopollie.js:188 function"},
{(const void*)w19927, "shopdrive.js:1 css"},
{(const void*)w19977, "shophome.js:5 S18"},
{(const void*)w19986, "shophome.js:12 has9"},
{(const void*)w19996, "shophome.js:29 trestle"},
{(const void*)w20006, "shophome.js:35 pinion"},
{(const void*)w20048, "shophome.js:97 function"},
{(const void*)w20070, "shophome.js:130 function"},
{(const void*)w20087, "shophome.js:136 function"},
{(const void*)w20337, "shoplife.js:32 at"},
{(const void*)w20351, "shoplife.js:36 function"},
{(const void*)w20429, "shopvoice.js:46 function"},
{(const void*)w20441, "shopvoice.js:75 clock3"},
{(const void*)w20481, "shopsound.js:55 drop"},
{(const void*)w20535, "shop.js:59 function"},
{(const void*)w20542, "shop.js:64 function"},
{(const void*)w20602, "shopview.js:18 engineOf"},
{(const void*)w20638, "shopview.js:50 label"},
{(const void*)w20647, "shopdeal.js:17 pipe5"},
{(const void*)w20663, "shopdeal.js:48 function"},
{(const void*)w20710, "shopbig.js:57 function"},
{(const void*)w20744, "shopfilm.js:41 function"},
{(const void*)w20928, "firstevening.js:155 lamp"},
{(const void*)w20943, "firstevening.js:173 note"},
{(const void*)w20964, "firstevening.js:185 paper"},
{(const void*)w21017, "tin.js:87 function"},
{(const void*)w21093, "weekcard.js:30 function"},
{(const void*)w21140, "weekcard.js:94 function"},
{(const void*)w21202, "weekcard.js:134 oil"},
{(const void*)w21456, "storyart.js:116 over"},
{(const void*)w21526, "storyart.js:144 back"},
{(const void*)w21566, "storyart.js:175 function"},
{(const void*)w21623, "storyart.js:196 wrist"},
{(const void*)w21726, "storyart.js:231 live"},
{(const void*)w21769, "storyview.js:56 keys"},
{(const void*)w21792, "careerview.js:65 bars6"},
{(const void*)w21824, "careerview.js:101 function"},
{(const void*)w21859, "careerview.js:146 function"},
{(const void*)w21884, "careerview.js:178 function"},
{(const void*)w21913, "careerview.js:201 function"},
{(const void*)w21972, "careerview.js:259 function"},
{(const void*)w22016, "main.js:44 curveOf"},
{(const void*)w22180, "main.js:306 function"},
{(const void*)f22240, "main.js:375 here3"},
{(const void*)w22360, "main.js:461 function"},
{(const void*)w22485, "main.js:553 function"},
{(const void*)w22507, "main.js:565 spoken"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
