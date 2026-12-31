#include "game.hpp"
// function 11264
Value w164(const Call& c) { (void)c;   const Value c2_8493 = c.fn->held_()[0]; const Value r_8642 = c.fn->held_()[1]; const Value css12_8494 = c.fn->held_()[2]; const Value q2_8643 = c.fn->held_()[3];  Value g_8652 = c[0]; Value e_8653 = c[1]; 
(void)({ const Value t1540 = c2_8493; invoke(t1540, NM(179), SITE(1009), nullptr, uint32_t(0)); });
{ double k_8654 = 0.0;
for (; ({ double t1542 = k_8654; less(Value(t1542), lengthOf(g_8652, SITE(1010)), 0); }); (void)(k_8654 = (k_8654 + 2.0))) {
(void)({ const Value t1543 = c2_8493; ({ const Value t1544[] = {element(g_8652, k_8654), element(g_8652, (k_8654 + 1.0)), r_8642, r_8642}; invoke(t1543, NM(244), SITE(1011), t1544, uint32_t(4)); }); });
} }
(void)({ const Value t1546 = ({ const Value t1545[] = {q2_8643, Value((num(e_8653) / 20.0))}; call(css12_8494, undefined, t1545, uint32_t(2)); }); set(c2_8493, NM(27), t1546, SITE(1012)); t1546; });
(void)({ const Value t1547 = c2_8493; invoke(t1547, NM(181), SITE(1013), nullptr, uint32_t(0)); });
return undefined;
}
// planted 11453
Value f173(Value K_8778, Value o_8779) { Globals& G = *now_; 
if (truthy(({ const Value t1848 = get(K_8778, NM(321), SITE(1181)); !truthy(t1848) ? t1848 : Value(({ Value t1847 = get(K_8778, NM(321), SITE(1182)); !equal(t1847, get(o_8779, NM(138), SITE(1183))); })); }))) {
return undefined;
}
const Value t1849 = K_8778; needObject(t1849); Value world_8780 = get(t1849, NM(149), SITE(1184)); Value land2_8781 = get(t1849, NM(79), SITE(1185)); Value PX_8782 = get(t1849, NM(322), SITE(1186)); Value PY_8783 = get(t1849, NM(323), SITE(1187)); Value f3_8784 = get(t1849, NM(201), SITE(1188)); Value dz_8785 = get(t1849, NM(313), SITE(1189)); double m3_8786 = (num(f3_8784) / num(add(get(o_8779, NM(138), SITE(1190)), dz_8785))); Value G17_8787 = ({ const Value t1850 = get(o_8779, NM(324), SITE(1191)); truthy(t1850) ? t1850 : Value(90.0); }); Value sd_8788 = ({ Value t1852 = get(world_8780, NM(136), SITE(1192)); add(t1852, ({ const Value t1851 = get(o_8779, NM(213), SITE(1193)); truthy(t1851) ? t1851 : Value(0.0); })); }); double x02_8789 = ({ Value t1857 = ({ Value t1855 = get(K_8778, NM(78), SITE(1194)); add(t1855, Value((({ double t1854 = (num(get(get(K_8778, NM(112), SITE(1195)), NM(7), SITE(1196))) - 40.0); (t1854 - num(({ const Value t1853[] = {get(K_8778, NM(78), SITE(1197)), get(o_8779, NM(138), SITE(1198))}; call(PX_8782, undefined, t1853, uint32_t(2)); }))); }) / m3_8786))); }); (num(t1857) - num(({ const Value t1856 = get(o_8779, NM(325), SITE(1199)); truthy(t1856) ? t1856 : Value(0.0); }))); }); Value x12_8790 = ({ Value t1862 = ({ Value t1860 = get(K_8778, NM(78), SITE(1200)); add(t1860, Value((({ Value t1859 = add(get(K_8778, NM(326), SITE(1201)), Value(40.0)); (num(t1859) - num(({ const Value t1858[] = {get(K_8778, NM(78), SITE(1202)), get(o_8779, NM(138), SITE(1203))}; call(PX_8782, undefined, t1858, uint32_t(2)); }))); }) / m3_8786))); }); add(t1862, ({ const Value t1861 = get(o_8779, NM(325), SITE(1204)); truthy(t1861) ? t1861 : Value(0.0); })); });
{ Box* g_8791 = box(Value(std::floor((x02_8789 / num(G17_8787)))));
for (bool t1863 = false;; t1863 = true) { if (t1863) { g_8791 = box(g_8791->v); (g_8791->v = Value((num(g_8791->v) + 1.0)));
 } if (!less(Value((num(g_8791->v) * num(G17_8787))), x12_8790, 2)) break;
{
double A3_8792 = (num(g_8791->v) * num(G17_8787)); double mid5_8793 = (A3_8792 + (num(G17_8787) / 2.0));
if (truthy(({ const bool t1874 = ((({ Value t1866 = ({ const Value t1864[] = {sd_8788, Value(1650.0), g_8791->v}; call(G.hash_259, undefined, t1864, uint32_t(3)); }); less(t1866, ({ const Value t1865 = get(o_8779, NM(61), SITE(1205)); !t1865.none() ? t1865 : Value(0.7); }), 1); }) && !truthy(({ Value t1868; t1868 = ({ const Value t1869 = o_8779; const Value t1870 = get(t1869, NM(327), SITE(1206)); if (t1870.none()) goto L1867; ({ const Value t1871[] = {g_8791->v}; call(t1870, t1869, t1871, uint32_t(1)); }); }); L1867: t1868; }))) || less(({ const Value t1872 = world_8780; ({ const Value t1873[] = {Value(mid5_8793), Value(function(w174, "", 1, {o_8779}, 2))}; invoke(t1872, NM(328), SITE(1207), t1873, uint32_t(2)); }); }), Value(0.8), 0)); t1874 ? Value(t1874) : get(K_8778, NM(154), SITE(1208)); }))) {
continue;
}
if (truthy(({ const bool t1877 = !truthy(get(o_8779, NM(129), SITE(1209))); !t1877 ? Value(t1877) : ({ const Value t1875 = get(K_8778, NM(217), SITE(1210)); ({ const Value t1876[] = {Value(function(w175, "", 1, {Value(A3_8792), G17_8787}, 2))}; invoke(t1875, NM(56), SITE(1211), t1876, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8794 = std::floor(({ double t1879 = (num(G17_8787) - num(({ const Value t1878 = get(o_8779, NM(329), SITE(1212)); !t1878.none() ? t1878 : Value(8.0); }))); (t1879 / num(get(o_8779, NM(330), SITE(1213)))); })); Value l_8795 = Value(array()); Value y02_8796 = ({ const Value t1880 = land2_8781; ({ const Value t1881[] = {Value(A3_8792), get(o_8779, NM(138), SITE(1214))}; invoke(t1880, NM(54), SITE(1215), t1881, uint32_t(2)); }); }); Value y12_8797 = ({ const Value t1882 = land2_8781; ({ const Value t1883[] = {Value(mid5_8793), get(o_8779, NM(138), SITE(1216))}; invoke(t1882, NM(54), SITE(1217), t1883, uint32_t(2)); }); }); Value y2_8798 = ({ const Value t1884 = land2_8781; ({ const Value t1885[] = {add(Value(A3_8792), G17_8787), get(o_8779, NM(138), SITE(1218))}; invoke(t1884, NM(54), SITE(1219), t1885, uint32_t(2)); }); });
{ double e_8801 = 0.0;
for (; (e_8801 < n3_8794); (e_8801 = (e_8801 + 1.0))) {
{
double X_8802 = ({ double t1889 = (A3_8792 + (num(({ const Value t1887 = get(o_8779, NM(329), SITE(1220)); !t1887.none() ? t1887 : Value(8.0); })) / 2.0)); (t1889 + ({ double t1888 = (e_8801 + 0.5); (t1888 * num(get(o_8779, NM(330), SITE(1221)))); })); }); Value x_8803 = ({ const Value t1890[] = {Value(X_8802), get(o_8779, NM(138), SITE(1222))}; call(PX_8782, undefined, t1890, uint32_t(2)); });
if ((((less(x_8803, Value(({ double t1892 = (num(get(get(K_8778, NM(112), SITE(1223)), NM(7), SITE(1224))) - 30.0); (t1892 - (num(({ const Value t1891 = get(o_8779, NM(325), SITE(1225)); truthy(t1891) ? t1891 : Value(12.0); })) * m3_8786)); })), 0) || less(x_8803, ({ Value t1894 = add(get(K_8778, NM(326), SITE(1226)), Value(30.0)); add(t1894, Value((num(({ const Value t1893 = get(o_8779, NM(325), SITE(1227)); truthy(t1893) ? t1893 : Value(12.0); })) * m3_8786))); }), 1)) || (less(get(o_8779, NM(138), SITE(1228)), Value(100.0), 0) && !truthy(({ const Value t1895 = K_8778; ({ const Value t1896[] = {Value(X_8802), Value(26.0)}; invoke(t1895, NM(331), SITE(1229), t1896, uint32_t(2)); }); })))) || less(({ const Value t1897 = land2_8781; ({ const Value t1898[] = {Value(X_8802), get(o_8779, NM(138), SITE(1230))}; invoke(t1897, NM(332), SITE(1231), t1898, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8804 = ((X_8802 - A3_8792) / num(G17_8787)); Value H6_8805 = ((u_8804 < 0.5) ? ({ const Value t1899[] = {y02_8796, y12_8797, Value((u_8804 * 2.0))}; call(G.mix3_256, undefined, t1899, uint32_t(3)); }) : ({ const Value t1900[] = {y12_8797, y2_8798, Value(((u_8804 * 2.0) - 1.0))}; call(G.mix3_256, undefined, t1900, uint32_t(3)); }));
(void)({ const Value t1901 = l_8795; ({ const Value t1902[] = {made(SHAPE(23), {x_8803, add(({ const Value t1903[] = {H6_8805, get(o_8779, NM(138), SITE(1232))}; call(PY_8783, undefined, t1903, uint32_t(2)); }), Value(1.5)), Value(X_8802), Value(e_8801), ({ const Value t1904[] = {sd_8788, g_8791->v, Value(e_8801)}; call(G.hash_259, undefined, t1904, uint32_t(3)); })})}; invoke(t1901, NM(2), SITE(1233), t1902, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8795, SITE(1234)))) {
(void)({ const Value t1905 = o_8779; ({ const Value t1906[] = {K_8778, l_8795, made(SHAPE(24), {Value(m3_8786), get(o_8779, NM(138), SITE(1235)), g_8791->v, Value(function(w176, "r", 1, {sd_8788, Value(reinterpret_cast<uint64_t>(g_8791), 0)}, 2)), ({ const Value t1907 = K_8778; ({ const Value t1908[] = {({ const Value t1909 = K_8778; ({ const Value t1910[] = {get(K_8778, NM(49), SITE(1236)), get(get(K_8778, NM(191), SITE(1237)), NM(302), SITE(1238)), ({ const Value t1911 = K_8778; ({ const Value t1912[] = {get(o_8779, NM(138), SITE(1239))}; invoke(t1911, NM(318), SITE(1240), t1912, uint32_t(1)); }); })}; invoke(t1909, NM(263), SITE(1241), t1910, uint32_t(3)); }); }), Value(0.5)}; invoke(t1907, NM(262), SITE(1242), t1908, uint32_t(2)); }); }), Value(function(w177, "fill", 1, {K_8778, o_8779}, 2))})}; invoke(t1905, NM(333), SITE(1243), t1906, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 16359
Value w278(const Call& c) { Globals& G = *now_; (void)c;     Value v_9721 = c[0]; Value i_9722 = c[1]; 
return ({ const Value t3940[] = {v_9721, element(G.GLASS2_696, i_9722), Value(0.56)}; call(G.mix3_256, undefined, t3940, uint32_t(3)); });
}
// function 18370
Value w306(const Call& c) { (void)c;     Value v_9926 = c[0]; 
return Value((num(v_9926) * 0.7));
}
// at15 26736
double f581(double k_11636, Value K_11547, Value row7_11550, double i0_11551, double j_11627, double side7_11583, double g_11564) { 
return ({ Value t7712 = get(K_11547, NM(656), SITE(5263)); (num(t7712) - (({ Value t7711 = ({ const Value t7709 = row7_11550; ({ const Value t7710[] = {Value(((i0_11551 + j_11627) + (side7_11583 * k_11636)))}; invoke(t7709, NM(54), SITE(5264), t7710, uint32_t(1)); }); }); (num(t7711) - num(get(K_11547, NM(657), SITE(5265)))); }) * g_11564)); });
}
// function 27392
Value w611(const Call& c) { (void)c;   const Value kit5_11781 = c.fn->held_()[0]; const Value o_11751 = c.fn->held_()[1]; const double R02_11794 = num(c.fn->held_()[2]); const Value skin3_11771 = c.fn->held_()[3]; const Value tint4_11756 = c.fn->held_()[4];   
return f616(kit5_11781, o_11751, R02_11794, skin3_11771, tint4_11756);
}
// balls 28052
Value w714(const Call& c) { (void)c;   const Value time_11922 = c.fn->held_()[0]; const Value disc_11919 = c.fn->held_()[1]; const Value S37_11920 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3];   
{ double i_11985 = 0.0;
for (; (i_11985 < 3.0); (i_11985 = (i_11985 + 1.0))) {
{
double u_11986 = Jmod(({ double t8926 = (num(time_11922) * 1.25); (t8926 + (i_11985 / 3.0)); }), 1.0);
(void)({ const Value t8927[] = {add(add(element(S37_11920, 0.0), Value(0.14)), Value((0.2 * u_11986))), Value(((num(element(S37_11920, 1.0)) - 0.1) + (((4.0 * u_11986) * (1.0 - u_11986)) * 0.75))), Value(0.045), ({ const Value t8928[] = {({ Value t8929 = listed({TX(484), TX(485), TX(535)}); element(t8929, i_11985); })}; call(tint4_11915, undefined, t8928, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8927, uint32_t(5)); });
}
} }
return undefined;
}
// eyeAt 29060
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_12020 = truthy(c.fn->held_()[0]); const double px3_12014 = num(c.fn->held_()[1]); const bool blink2_12037 = truthy(c.fn->held_()[2]); Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_12031 = c.fn->held_()[4]; const Value hcol_12030 = c.fn->held_()[5]; const Value iris_12317 = c.fn->held_()[6]; const Value q2_12010 = c.fn->held_()[7];  Value X_12321 = c[0]; Value Y_12322 = c[1]; Value r_12323 = c[2]; 
if ((!near13_12020 && (px3_12014 < 20.0))) {
return undefined;
}
if (blink2_12037) {
{
(void)({ const Value t10306 = c2_12004->v; invoke(t10306, NM(179), SITE(6771), nullptr, uint32_t(0)); });
(void)({ const Value t10307 = c2_12004->v; ({ const Value t10308[] = {Value((num(X_12321) - num(r_12323))), Y_12322}; invoke(t10307, NM(186), SITE(6772), t10308, uint32_t(2)); }); });
(void)({ const Value t10309 = c2_12004->v; ({ const Value t10310[] = {add(X_12321, r_12323), Value((num(Y_12322) - (num(r_12323) * 0.2)))}; invoke(t10309, NM(185), SITE(6773), t10310, uint32_t(2)); }); });
(void)({ const Value t10311 = ink2_12031; set(c2_12004->v, NM(178), t10311, SITE(6774)); t10311; });
(void)({ Value t10313 = c2_12004->v; ({ const double t10312 = (num(r_12323) * 0.5); set(t10313, NM(182), Value(t10312), SITE(6775)); t10312; }); });
(void)({ const Value t10314 = c2_12004->v; invoke(t10314, NM(183), SITE(6776), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t10315 = c2_12004->v; invoke(t10315, NM(179), SITE(6777), nullptr, uint32_t(0)); });
(void)({ const Value t10316 = c2_12004->v; ({ const Value t10317[] = {X_12321, Y_12322, Value((num(r_12323) * 1.18)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10316, NM(195), SITE(6778), t10317, uint32_t(5)); }); });
(void)({ Value t10320 = c2_12004->v; ({ const Value t10319 = ({ const Value t10318[] = {hcol_12030, TX(566), Value(0.5)}; call(G.blend3_1101, undefined, t10318, uint32_t(3)); }); set(t10320, NM(27), t10319, SITE(6779)); t10319; }); });
(void)({ const Value t10321 = c2_12004->v; invoke(t10321, NM(181), SITE(6780), nullptr, uint32_t(0)); });
(void)({ const Value t10322 = c2_12004->v; invoke(t10322, NM(179), SITE(6781), nullptr, uint32_t(0)); });
(void)({ const Value t10323 = c2_12004->v; ({ const Value t10324[] = {X_12321, Y_12322, r_12323, Value(0.0), Value(G.TAU16_1086)}; invoke(t10323, NM(195), SITE(6782), t10324, uint32_t(5)); }); });
(void)({ const Value t10325 = iris_12317; set(c2_12004->v, NM(27), t10325, SITE(6783)); t10325; });
(void)({ const Value t10326 = c2_12004->v; invoke(t10326, NM(181), SITE(6784), nullptr, uint32_t(0)); });
(void)({ const Value t10327 = c2_12004->v; invoke(t10327, NM(179), SITE(6785), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10329 = ({ const Value t10328 = get(q2_12010, NM(164), SITE(6786)); !truthy(t10328) ? t10328 : Value(!truthy(get(q2_12010, NM(830), SITE(6787)))); }); truthy(t10329) ? t10329 : get(q2_12010, NM(845), SITE(6788)); }))) {
(void)({ const Value t10330 = c2_12004->v; ({ const Value t10331[] = {X_12321, Y_12322, Value((truthy(get(q2_12010, NM(845), SITE(6789))) ? (num(r_12323) * 0.34) : (num(r_12323) * 0.75))), Value((truthy(get(q2_12010, NM(845), SITE(6790))) ? (num(r_12323) * 0.85) : (num(r_12323) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10330, NM(180), SITE(6791), t10331, uint32_t(7)); }); });
} else {
(void)({ const Value t10332 = c2_12004->v; ({ const Value t10333[] = {X_12321, Y_12322, Value((num(r_12323) * 0.74)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10332, NM(195), SITE(6792), t10333, uint32_t(5)); }); });
}
(void)({ const Value t10334 = TX(566); set(c2_12004->v, NM(27), t10334, SITE(6793)); t10334; });
(void)({ const Value t10335 = c2_12004->v; invoke(t10335, NM(181), SITE(6794), nullptr, uint32_t(0)); });
if ((px3_12014 > 34.0)) {
{
(void)({ const Value t10336 = c2_12004->v; invoke(t10336, NM(179), SITE(6795), nullptr, uint32_t(0)); });
(void)({ const Value t10337 = c2_12004->v; ({ const Value t10338[] = {add(X_12321, Value((num(r_12323) * 0.3))), add(Y_12322, Value((num(r_12323) * 0.4))), Value((num(r_12323) * 0.28)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10337, NM(195), SITE(6796), t10338, uint32_t(5)); }); });
(void)({ const Value t10339 = TX(622); set(c2_12004->v, NM(27), t10339, SITE(6797)); t10339; });
(void)({ const Value t10340 = c2_12004->v; invoke(t10340, NM(181), SITE(6798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring 30016
Value w771(const Call& c) { (void)c;   const bool fine_12556 = truthy(c.fn->held_()[0]); const Value al_12553 = c.fn->held_()[1]; const double edge5_12557 = num(c.fn->held_()[2]); Box* c2_12543 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_12547 = c.fn->held_()[4]; const double lw_12554 = num(c.fn->held_()[5]);   
if (!fine_12556) {
return undefined;
}
(void)({ Value t11272 = c2_12543->v; ({ const double t11271 = (num(al_12553) * edge5_12557); set(t11272, NM(30), Value(t11271), SITE(7316)); t11271; }); });
(void)({ Value t11275 = c2_12543->v; ({ const Value t11274 = ({ const Value t11273 = get(o_12547, NM(49), SITE(7317)); truthy(t11273) ? t11273 : TX(660); }); set(t11275, NM(178), t11274, SITE(7318)); t11274; }); });
(void)({ const double t11276 = (lw_12554 * 2.0); set(c2_12543->v, NM(182), Value(t11276), SITE(7319)); t11276; });
(void)({ const Value t11277 = c2_12543->v; invoke(t11277, NM(183), SITE(7320), nullptr, uint32_t(0)); });
(void)({ const Value t11278 = al_12553; set(c2_12543->v, NM(30), t11278, SITE(7321)); t11278; });
return undefined;
}
// slab3 32774
Value f885(Value xa_13420, Value xb_13421, Value za_13422, Value zb_13423, Value q2_13424, Value al_13425, Value X02_13389, Value X12_13390, Value c2_13382, Value PX_13387, Value PY_13388, Value world_13383, Value css12_13384) { if (missing(al_13425)) al_13425 = Value(1.0); 
if ((less(xb_13421, X02_13389, 0) || less(xa_13420, X12_13390, 1))) {
return undefined;
}
(void)({ const Value t13698 = c2_13382; invoke(t13698, NM(179), SITE(8842), nullptr, uint32_t(0)); });
(void)({ const Value t13699 = c2_13382; ({ const Value t13700[] = {({ const Value t13701[] = {xa_13420, za_13422}; call(PX_13387, undefined, t13701, uint32_t(2)); }), ({ const Value t13702[] = {({ const Value t13703 = world_13383; ({ const Value t13704[] = {xa_13420}; invoke(t13703, NM(42), SITE(8843), t13704, uint32_t(1)); }); }), za_13422}; call(PY_13388, undefined, t13702, uint32_t(2)); })}; invoke(t13699, NM(186), SITE(8844), t13700, uint32_t(2)); }); });
(void)({ const Value t13705 = c2_13382; ({ const Value t13706[] = {({ const Value t13707[] = {xb_13421, za_13422}; call(PX_13387, undefined, t13707, uint32_t(2)); }), ({ const Value t13708[] = {({ const Value t13709 = world_13383; ({ const Value t13710[] = {xb_13421}; invoke(t13709, NM(42), SITE(8845), t13710, uint32_t(1)); }); }), za_13422}; call(PY_13388, undefined, t13708, uint32_t(2)); })}; invoke(t13705, NM(185), SITE(8846), t13706, uint32_t(2)); }); });
(void)({ const Value t13711 = c2_13382; ({ const Value t13712[] = {({ const Value t13713[] = {xb_13421, zb_13423}; call(PX_13387, undefined, t13713, uint32_t(2)); }), ({ const Value t13714[] = {({ const Value t13715 = world_13383; ({ const Value t13716[] = {xb_13421}; invoke(t13715, NM(42), SITE(8847), t13716, uint32_t(1)); }); }), zb_13423}; call(PY_13388, undefined, t13714, uint32_t(2)); })}; invoke(t13711, NM(185), SITE(8848), t13712, uint32_t(2)); }); });
(void)({ const Value t13717 = c2_13382; ({ const Value t13718[] = {({ const Value t13719[] = {xa_13420, zb_13423}; call(PX_13387, undefined, t13719, uint32_t(2)); }), ({ const Value t13720[] = {({ const Value t13721 = world_13383; ({ const Value t13722[] = {xa_13420}; invoke(t13721, NM(42), SITE(8849), t13722, uint32_t(1)); }); }), zb_13423}; call(PY_13388, undefined, t13720, uint32_t(2)); })}; invoke(t13717, NM(185), SITE(8850), t13718, uint32_t(2)); }); });
(void)({ const Value t13723 = c2_13382; invoke(t13723, NM(184), SITE(8851), nullptr, uint32_t(0)); });
(void)({ const Value t13725 = ({ const Value t13724[] = {q2_13424, al_13425}; call(css12_13384, undefined, t13724, uint32_t(2)); }); set(c2_13382, NM(27), t13725, SITE(8852)); t13725; });
(void)({ const Value t13726 = c2_13382; invoke(t13726, NM(181), SITE(8853), nullptr, uint32_t(0)); });
return undefined;
}
Value w885(const Call& c) { (void)c; const Value X02_13389 = c.fn->held_()[0]; const Value X12_13390 = c.fn->held_()[1]; const Value c2_13382 = c.fn->held_()[2]; const Value PX_13387 = c.fn->held_()[3]; const Value PY_13388 = c.fn->held_()[4]; const Value world_13383 = c.fn->held_()[5]; const Value css12_13384 = c.fn->held_()[6]; return Value(f885(c[0], c[1], c[2], c[3], c[4], c[5], X02_13389, X12_13390, c2_13382, PX_13387, PY_13388, world_13383, css12_13384)); }
// function 34382
Value w1030(const Call& c) { (void)c;     Value S38_14028 = c[0]; 
return ({ Obj* t15597 = object(9); copyInto(t15597, ({ const Value t15598 = S38_14028; ({ const Value t15599[] = {TX(766)}; invoke(t15598, NM(949), SITE(9983), t15599, uint32_t(1)); }); })); t15597->put(NM(103), Value(9.0)); t15597->put(NM(104), TX(1074)); t15597->put(NM(91), TX(1075)); t15597->put(NM(97), TX(1075)); t15597->put(NM(700), TX(1076)); t15597->put(NM(712), Value(1.0)); t15597->put(NM(100), Value(0.0)); t15597->put(NM(93), Value(0.0)); Value{t15597}; });
}
// function 34598
static Sleeper g1067(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14095 = c[0]; 
Value s2_14096 = ({ const Value t16034 = S37_14095; ({ const Value t16035[] = {TX(13), TX(9)}; invoke(t16034, NM(959), SITE(10280), t16035, uint32_t(2)); }); }); Value a2_14097 = ({ const Value t16036 = S37_14095; ({ const Value t16037[] = {TX(812), s2_14096}; invoke(t16036, NM(960), SITE(10281), t16037, uint32_t(2)); }); }); Value b_14098 = ({ const Value t16038 = S37_14095; ({ const Value t16039[] = {TX(1107), get(a2_14097, NM(7), SITE(10282)), Value((num(get(S37_14095, NM(138), SITE(10283))) - 0.02))}; invoke(t16038, NM(967), SITE(10284), t16039, uint32_t(3)); }); }); double d_14099 = (equal(s2_14096, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t16041 = ({ const Value t16040 = TX(1108); set(a2_14097, NM(486), t16040, SITE(10285)); t16040; }); set(a2_14097, NM(143), t16041, SITE(10286)); t16041; });
(void)({ const double t16042 = 0.12; set(a2_14097, NM(679), Value(t16042), SITE(10287)); t16042; });
(void)({ const Value t16043 = S37_14095; ({ const Value t16044[] = {TX(1108), Value((-20.0)), a2_14097}; invoke(t16043, NM(943), SITE(10288), t16044, uint32_t(3)); }); });
Value roll4_14100 = Value(function(w1068, "roll4", 1, {a2_14097, Value(d_14099), S37_14095, b_14098}, 0));
(void)(co_await Each{({ const Value t16045[] = {get(S37_14095, NM(7), SITE(10289))}; call(roll4_14100, undefined, t16045, uint32_t(1)); })});
double t_14101 = 0.0;
Value good_14102 = ({ const Value t16046 = S37_14095; ({ const Value t16047[] = {Value(0.65)}; invoke(t16046, NM(253), SITE(10290), t16047, uint32_t(1)); }); });
while ((t_14101 < 1.0)) {
{
(void)(t_14101 = ({ double t16048 = t_14101; (t16048 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t16049 = a2_14097; const Value t16051 = get(t16049, NM(7), SITE(10291)); const Value t16052 = add(t16051, Value((d_14099 * 0.035))); set(t16049, NM(7), t16052, SITE(10292)); t16052; });
(void)({ const Value t16053 = get(a2_14097, NM(7), SITE(10293)); set(b_14098, NM(7), t16053, SITE(10294)); t16053; });
(void)({ const double t16055 = (0.12 + ({ double t16054 = (2.2 * t_14101); (t16054 * (1.0 - t_14101)); })); set(a2_14097, NM(679), Value(t16055), SITE(10295)); t16055; });
(void)({ const double t16057 = Jmax(0.0, ({ double t16056 = (1.9 * t_14101); (t16056 * (1.0 - t_14101)); })); set(b_14098, NM(679), Value(t16057), SITE(10296)); t16057; });
}
}
(void)({ const double t16058 = 0.0; set(b_14098, NM(679), Value(t16058), SITE(10297)); t16058; });
(void)({ const double t16059 = 0.12; set(a2_14097, NM(679), Value(t16059), SITE(10298)); t16059; });
if (!truthy(good_14102)) {
{
(void)({ const double t16060 = 0.0; set(a2_14097, NM(679), Value(t16060), SITE(10299)); t16060; });
(void)({ const double t16061 = 0.0; set(a2_14097, NM(486), Value(t16061), SITE(10300)); t16061; });
(void)({ const Value t16062 = S37_14095; ({ const Value t16063[] = {TX(1071), Value((-14.0)), a2_14097}; invoke(t16062, NM(943), SITE(10301), t16063, uint32_t(3)); }); });
(void)({ const Value t16064 = b_14098; const Value t16066 = get(t16064, NM(7), SITE(10302)); const Value t16067 = add(t16066, Value((d_14099 * 1.5))); set(t16064, NM(7), t16067, SITE(10303)); t16067; });
(void)(co_await Each{({ const Value t16068 = a2_14097; ({ const Value t16069[] = {TX(1109), Value(2.2)}; invoke(t16068, NM(962), SITE(10304), t16069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16070 = a2_14097; ({ const Value t16071[] = {TX(780), Value(2.0)}; invoke(t16070, NM(962), SITE(10305), t16071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16072 = a2_14097; ({ const Value t16073[] = {get(b_14098, NM(7), SITE(10306)), get(S37_14095, NM(138), SITE(10307))}; invoke(t16072, NM(958), SITE(10308), t16073, uint32_t(2)); }); })});
(void)({ const double t16074 = 0.12; set(a2_14097, NM(679), Value(t16074), SITE(10309)); t16074; });
(void)({ const Value t16076 = ({ const Value t16075 = TX(1108); set(a2_14097, NM(486), t16075, SITE(10310)); t16075; }); set(a2_14097, NM(143), t16076, SITE(10311)); t16076; });
}
} else {
if (truthy(({ const Value t16077 = S37_14095; ({ const Value t16078[] = {Value(0.4)}; invoke(t16077, NM(253), SITE(10312), t16078, uint32_t(1)); }); }))) {
(void)({ const Value t16079 = S37_14095; ({ const Value t16080[] = {TX(885), Value((-22.0)), a2_14097}; invoke(t16079, NM(943), SITE(10313), t16080, uint32_t(3)); }); });
}
}
(void)({ const Value t16081 = S37_14095; ({ const Value t16082[] = {TX(1108), Value((-20.0)), a2_14097}; invoke(t16081, NM(943), SITE(10314), t16082, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16083[] = {((d_14099 > 0.0) ? add(element(get(S37_14095, NM(347), SITE(10315)), 1.0), Value(2.0)) : Value((num(element(get(S37_14095, NM(347), SITE(10316)), 0.0)) - 2.0)))}; call(roll4_14100, undefined, t16083, uint32_t(1)); })});
co_return undefined;
}
Value w1067(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1067(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 34603
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_14097 = c.fn->held_()[0]; const double d_14099 = num(c.fn->held_()[1]); const Value S37_14095 = c.fn->held_()[2]; const Value b_14098 = c.fn->held_()[3]; Value x_14103 = c[0]; Value t16084 = c[1]; if (t16084.undef()) t16084 = Value(3.0); Value v_14104 = t16084; 
while ((((num(x_14103) - num(get(a2_14097, NM(7), SITE(10317)))) * d_14099) > 0.0)) {
{
Value dt_14105 = (co_await Rest{undefined});
if (truthy(({ const Value t16085 = get(S37_14095, NM(909), SITE(10318)); ({ const Value t16086[] = {add(get(a2_14097, NM(7), SITE(10319)), Value((d_14099 * 1.1))), get(a2_14097, NM(138), SITE(10320)), get(a2_14097, NM(7), SITE(10321)), get(a2_14097, NM(138), SITE(10322))}; invoke(t16085, NM(981), SITE(10323), t16086, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t16087 = a2_14097; const Value t16089 = get(t16087, NM(7), SITE(10324)); const Value t16090 = add(t16089, Value(((d_14099 * num(v_14104)) * num(dt_14105)))); set(t16087, NM(7), t16090, SITE(10325)); t16090; });
(void)({ const Value t16091 = get(a2_14097, NM(7), SITE(10326)); set(b_14098, NM(7), t16091, SITE(10327)); t16091; });
}
}
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34796
Value w1099(const Call& c) { (void)c;   const Value S37_14163 = c.fn->held_()[0];  Value a2_14165 = c[0]; Value i_14166 = c[1]; 
return ({ const Value t16458 = a2_14165; ({ const Value t16459[] = {add(Value((num(get(S37_14163, NM(7), SITE(10591))) - 1.0)), i_14166), get(S37_14163, NM(138), SITE(10592))}; invoke(t16458, NM(958), SITE(10593), t16459, uint32_t(2)); }); });
}
// function 34881
static Sleeper g1117(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14198 = c[0]; 
const Value t16618 = listOf(({ const Value t16617[] = {S37_14198, listed({TX(812), TX(766), TX(773)}), Value(2.0)}; call(G.group2_1348, undefined, t16617, uint32_t(3)); })); Value a2_14199 = element(t16618, 0.0); Value b_14200 = element(t16618, 1.0);
(void)(co_await Each{({ const Value t16619 = S37_14198; ({ const Value t16620[] = {({ const Value t16621 = a2_14199; ({ const Value t16622[] = {add(get(S37_14198, NM(7), SITE(10714)), Value(1.5)), get(S37_14198, NM(138), SITE(10715))}; invoke(t16621, NM(958), SITE(10716), t16622, uint32_t(2)); }); }), ({ const Value t16623 = b_14200; ({ const Value t16624[] = {Value((num(get(S37_14198, NM(7), SITE(10717))) - 1.5)), get(S37_14198, NM(138), SITE(10718))}; invoke(t16623, NM(958), SITE(10719), t16624, uint32_t(2)); }); })}; invoke(t16619, NM(299), SITE(10720), t16620, uint32_t(2)); }); })});
(void)({ const double t16625 = (-1.0); set(a2_14199, NM(144), Value(t16625), SITE(10721)); t16625; });
(void)({ const double t16626 = 1.0; set(b_14200, NM(144), Value(t16626), SITE(10722)); t16626; });
Value o_14201 = ({ const Value t16627 = S37_14198; ({ const Value t16628[] = {TX(1049), get(S37_14198, NM(7), SITE(10723)), get(S37_14198, NM(138), SITE(10724)), made(SHAPE(217), {TX(1143)})}; invoke(t16627, NM(967), SITE(10725), t16628, uint32_t(4)); }); });
{ double i_14202 = 0.0;
for (; (i_14202 < 10.0); (i_14202 = (i_14202 + 1.0))) {
{
const Value t16630 = listOf((truthy(double(i32(i_14202) & i32(1.0))) ? listed({a2_14199, b_14200}) : listed({b_14200, a2_14199}))); Value p_14203 = element(t16630, 0.0); Value q2_14204 = element(t16630, 1.0);
(void)({ const Value t16631 = S37_14198; ({ const Value t16632[] = {TX(1049), Value((-24.0)), p_14203}; invoke(t16631, NM(943), SITE(10726), t16632, uint32_t(3)); }); });
(void)({ const Value t16633 = S37_14198; ({ const Value t16634[] = {({ const Value t16635 = p_14203; ({ const Value t16636[] = {({ const Value t16637 = S37_14198; ({ const Value t16638[] = {TX(859), TX(1054), TX(1144)}; invoke(t16637, NM(959), SITE(10727), t16638, uint32_t(3)); }); }), Value(0.8)}; invoke(t16635, NM(962), SITE(10728), t16636, uint32_t(2)); }); })}; invoke(t16633, NM(342), SITE(10729), t16634, uint32_t(1)); }); });
double t_14205 = 0.0;
while ((t_14205 < 1.0)) {
{
(void)(t_14205 = ({ double t16639 = t_14205; (t16639 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t16643 = ({ Value t16642 = get(p_14203, NM(7), SITE(10730)); add(t16642, Value(({ double t16641 = ({ Value t16640 = get(q2_14204, NM(7), SITE(10731)); (num(t16640) - num(get(p_14203, NM(7), SITE(10732)))); }); (t16641 * t_14205); }))); }); set(o_14201, NM(7), t16643, SITE(10733)); t16643; });
(void)({ const double t16645 = (0.7 + ({ double t16644 = (7.0 * t_14205); (t16644 * (1.0 - t_14205)); })); set(o_14201, NM(679), Value(t16645), SITE(10734)); t16645; });
}
}
}
} }
(void)({ const double t16646 = 0.0; set(o_14201, NM(679), Value(t16646), SITE(10735)); t16646; });
(void)(co_await Each{({ const Value t16647 = S37_14198; ({ const Value t16648[] = {({ const Value t16649 = a2_14199; ({ const Value t16650[] = {TX(826), Value(2.0)}; invoke(t16649, NM(962), SITE(10736), t16650, uint32_t(2)); }); }), ({ const Value t16651 = b_14200; ({ const Value t16652[] = {TX(1031), Value(2.0)}; invoke(t16651, NM(962), SITE(10737), t16652, uint32_t(2)); }); })}; invoke(t16647, NM(299), SITE(10738), t16648, uint32_t(2)); }); })});
(void)({ const bool t16653 = true; set(o_14201, NM(968), Value(t16653), SITE(10739)); t16653; });
(void)(co_await Each{({ const Value t16654 = S37_14198; ({ const Value t16655[] = {({ const Value t16656 = a2_14199; ({ const Value t16657[] = {Value(1.0)}; invoke(t16656, NM(964), SITE(10740), t16657, uint32_t(1)); }); }), ({ const Value t16658 = b_14200; ({ const Value t16659[] = {Value((-1.0))}; invoke(t16658, NM(964), SITE(10741), t16659, uint32_t(1)); }); })}; invoke(t16654, NM(299), SITE(10742), t16655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1117(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1117(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 37801
static Sleeper g1463(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15088 = c[0]; Value car3_15089 = c[1]; 
Value N8_15090 = get(S37_15088, NM(979), SITE(14754)); Value work2_15091 = ({ const Value t22726 = listed({TX(1386), TX(1050), TX(1387), TX(1388), TX(1389)}); ({ const Value t22727[] = {get(get(car3_15089, NM(265), SITE(14755)), NM(163), SITE(14756))}; invoke(t22726, NM(305), SITE(14757), t22727, uint32_t(1)); }); }); Value who4_15092 = (truthy(({ const Value t22734 = work2_15091; !truthy(t22734) ? t22734 : ({ const Value t22732 = S37_15088; ({ const Value t22733[] = {Value(0.6)}; invoke(t22732, NM(253), SITE(14760), t22733, uint32_t(1)); }); }); })) ? ({ const Value t22728 = S37_15088; ({ const Value t22729[] = {TX(773), TX(782), TX(1091)}; invoke(t22728, NM(959), SITE(14758), t22729, uint32_t(3)); }); }) : ({ const Value t22730 = S37_15088; ({ const Value t22731[] = {TX(766), TX(991), TX(766), TX(991), TX(40), TX(765), TX(812), TX(1017)}; invoke(t22730, NM(959), SITE(14759), t22731, uint32_t(8)); }); })); Value d_15093 = ({ const Value t22735 = car3_15089; ({ const Value t22736[] = {who4_15092}; invoke(t22735, NM(964), SITE(14761), t22736, uint32_t(1)); }); }); Value others_15094 = (((equal(get(get(car3_15089, NM(265), SITE(14763)), NM(163), SITE(14764)), TX(1390)) || equal(get(get(car3_15089, NM(265), SITE(14765)), NM(163), SITE(14766)), TX(1391))) || equal(get(get(car3_15089, NM(265), SITE(14767)), NM(163), SITE(14768)), TX(1264))) ? Value(0.0) : ({ const Value t22737 = S37_15088; ({ const Value t22738[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t22737, NM(959), SITE(14762), t22738, uint32_t(7)); }); })); Value more7_15095 = Value(array());
{ double i_15098 = 0.0;
for (; less(Value(i_15098), others_15094, 0); (i_15098 = (i_15098 + 1.0))) {
(void)({ const Value t22740 = more7_15095; ({ const Value t22741[] = {({ const Value t22742 = S37_15088; ({ const Value t22743[] = {({ const Value t22744[] = {S37_15088, car3_15089, Value(i_15098), d_15093}; call(G.rider2_6542, undefined, t22744, uint32_t(4)); })}; invoke(t22742, NM(342), SITE(14769), t22743, uint32_t(1)); }); })}; invoke(t22740, NM(2), SITE(14770), t22741, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22748 = ({ const Value t22747 = ({ const Value t22745 = S37_15088; ({ const Value t22746[] = {Value(0.22)}; invoke(t22745, NM(253), SITE(14771), t22746, uint32_t(1)); }); }); !truthy(t22747) ? t22747 : Value(!truthy(work2_15091)); }); !truthy(t22748) ? t22748 : Value(!truthy(get(get(S37_15088, NM(909), SITE(14772)), NM(957), SITE(14773)))); }))) {
(void)({ const Value t22749 = more7_15095; ({ const Value t22750[] = {({ const Value t22751 = S37_15088; ({ const Value t22752[] = {({ const Value t22753[] = {S37_15088, car3_15089}; call(G.walkies_6543, undefined, t22753, uint32_t(2)); })}; invoke(t22751, NM(342), SITE(14774), t22752, uint32_t(1)); }); })}; invoke(t22749, NM(2), SITE(14775), t22750, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22754 = d_15093; ({ const Value t22755[] = {({ const Value t22756 = S37_15088; ({ const Value t22757[] = {TX(825), TX(1157), TX(69), TX(70)}; invoke(t22756, NM(959), SITE(14776), t22757, uint32_t(4)); }); }), ({ const Value t22758 = S37_15088; ({ const Value t22759[] = {Value(1.0), Value(3.0)}; invoke(t22758, NM(145), SITE(14777), t22759, uint32_t(2)); }); })}; invoke(t22754, NM(962), SITE(14778), t22755, uint32_t(2)); }); })});
Value X_15096 = add(get(car3_15089, NM(576), SITE(14779)), Value(0.5)); Value F6_15097 = (less(get(car3_15089, NM(138), SITE(14782)), Value(18.0), 1) ? get(car3_15089, NM(114), SITE(14780)) : get(car3_15089, NM(114), SITE(14781)));
if (!equal(get(get(S37_15088, NM(969), SITE(14783)), NM(57), SITE(14784)), TX(42))) {
{
(void)(co_await Each{({ const Value t22760 = d_15093; ({ const Value t22761[] = {X_15096, F6_15097}; invoke(t22760, NM(958), SITE(14785), t22761, uint32_t(2)); }); })});
(void)({ const double t22762 = (-1.0); set(d_15093, NM(144), Value(t22762), SITE(14786)); t22762; });
(void)(co_await Each{({ const Value t22763 = d_15093; ({ const Value t22764[] = {TX(107), Value(1.5)}; invoke(t22763, NM(962), SITE(14787), t22764, uint32_t(2)); }); })});
Value T5_15099 = ({ const Value t22765 = S37_15088; ({ const Value t22766[] = {Value(16.0), Value(44.0)}; invoke(t22765, NM(145), SITE(14788), t22766, uint32_t(2)); }); });
if (truthy(({ const Value t22767 = S37_15088; ({ const Value t22768[] = {Value(0.3)}; invoke(t22767, NM(253), SITE(14789), t22768, uint32_t(1)); }); }))) {
{
Value t0_15100 = get(S37_15088, NM(152), SITE(14790));
(void)(co_await Each{({ const Value t22769 = d_15093; ({ const Value t22770[] = {Value((num(get(car3_15089, NM(386), SITE(14791))) - 0.8)), F6_15097}; invoke(t22769, NM(958), SITE(14792), t22770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22771[] = {S37_15088, d_15093, car3_15089}; call(G.wash_6539, undefined, t22771, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22772 = S37_15088; ({ const Value t22773[] = {Value(function(w1464, "", 0, {S37_15088, t0_15100, T5_15099}, 2)), Value(60.0)}; invoke(t22772, NM(975), SITE(14793), t22773, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t22774 = S37_15088; ({ const Value t22775[] = {Value(0.2)}; invoke(t22774, NM(253), SITE(14794), t22775, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22776 = d_15093; ({ const Value t22777[] = {TX(107), Value((num(T5_15099) * 0.4)), made(SHAPE(119), {TX(1185)})}; invoke(t22776, NM(962), SITE(14795), t22777, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22778 = d_15093; ({ const Value t22779[] = {Value((num(get(car3_15089, NM(386), SITE(14796))) - 0.4)), F6_15097}; invoke(t22778, NM(958), SITE(14797), t22779, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22780[] = {S37_15088, d_15093, car3_15089}; call(G.oil_6540, undefined, t22780, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t22781 = d_15093; ({ const Value t22782[] = {TX(107), T5_15099, made(SHAPE(299), {TX(1185), Value(60.0)})}; invoke(t22781, NM(962), SITE(14798), t22782, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t22783 = S37_15088; ({ const Value t22784[] = {Value(0.12)}; invoke(t22783, NM(253), SITE(14799), t22784, uint32_t(1)); }); }))) {
{
(void)({ const Value t22785 = S37_15088; ({ const Value t22786[] = {TX(1090), Value((-22.0)), d_15093}; invoke(t22785, NM(943), SITE(14800), t22786, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22787 = d_15093; ({ const Value t22788[] = {TX(1031), Value(2.2)}; invoke(t22787, NM(962), SITE(14801), t22788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t22789 = S37_15088; ({ const Value t22790[] = {Value(0.1)}; invoke(t22789, NM(253), SITE(14802), t22790, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22791 = d_15093; ({ const Value t22792[] = {TX(780), Value(2.0)}; invoke(t22791, NM(962), SITE(14803), t22792, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t22793 = S37_15088; ({ const Value t22794[] = {Value(0.75)}; invoke(t22793, NM(253), SITE(14804), t22794, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22795 = d_15093; ({ const Value t22796[] = {({ const Value t22797 = S37_15088; ({ const Value t22798[] = {Value(9.0), Value(34.0)}; invoke(t22797, NM(145), SITE(14805), t22798, uint32_t(2)); }); })}; invoke(t22795, NM(387), SITE(14806), t22796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22799[] = {S37_15088, d_15093, car3_15089}; call(G.bought_6541, undefined, t22799, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t22800 = S37_15088; ({ const Value t22801[] = {Value(0.5)}; invoke(t22800, NM(253), SITE(14807), t22801, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22802 = d_15093; ({ const Value t22803[] = {({ const Value t22804 = S37_15088; ({ const Value t22805[] = {Value(14.0), Value(40.0)}; invoke(t22804, NM(145), SITE(14808), t22805, uint32_t(2)); }); })}; invoke(t22802, NM(387), SITE(14809), t22803, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t22806[] = {S37_15088, d_15093, ({ const Value t22807 = S37_15088; ({ const Value t22808[] = {Value(20.0), Value(60.0)}; invoke(t22807, NM(145), SITE(14810), t22808, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t22806, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t22809 = S37_15088; ({ const Value t22810[] = {Value(function(w1465, "", 0, {more7_15095}, 2)), Value(150.0)}; invoke(t22809, NM(975), SITE(14811), t22810, uint32_t(2)); }); })});
if (truthy(({ const Value t22811 = S37_15088; ({ const Value t22812[] = {Value(0.15)}; invoke(t22811, NM(253), SITE(14812), t22812, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22813 = d_15093; ({ const Value t22814[] = {Value((num(get(car3_15089, NM(576), SITE(14813))) - 0.5)), F6_15097}; invoke(t22813, NM(958), SITE(14814), t22814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22815 = d_15093; ({ const Value t22816[] = {TX(859), Value(1.6)}; invoke(t22815, NM(962), SITE(14815), t22816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22817 = d_15093; ({ const Value t22818[] = {TX(856), Value(1.5)}; invoke(t22817, NM(962), SITE(14816), t22818, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22819 = car3_15089; ({ const Value t22820[] = {d_15093}; invoke(t22819, NM(971), SITE(14817), t22820, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22821 = S37_15088; ({ const Value t22822[] = {Value(1.0)}; invoke(t22821, NM(894), SITE(14818), t22822, uint32_t(1)); }); })});
(void)({ const Value t22823 = car3_15089; invoke(t22823, NM(972), SITE(14819), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22824 = S37_15088; ({ const Value t22825[] = {Value(1.4)}; invoke(t22824, NM(894), SITE(14820), t22825, uint32_t(1)); }); })});
(void)({ const Value t22826 = car3_15089; invoke(t22826, NM(973), SITE(14821), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39424
Value w1543(const Call& c) { (void)c;     Value a2_15321 = c[0]; Value i_15322 = c[1]; 
return ({ const Value t24159 = a2_15321; ({ const Value t24160[] = {(truthy(i_15322) ? TX(69) : TX(565)), Value(3.0)}; invoke(t24159, NM(962), SITE(15690), t24160, uint32_t(2)); }); });
}
// c2 47843
Value f1748(Value v_16886, Value free4_16878, Value tone3_16731) { Globals& G = *now_; 
return (truthy(free4_16878) ? ({ const Value t27635[] = {v_16886}; call(tone3_16731, undefined, t27635, uint32_t(1)); }) : ({ const Value t27636[] = {({ const Value t27637[] = {TX(1605), v_16886, Value(0.24)}; call(G.mix5_1562, undefined, t27637, uint32_t(3)); })}; call(tone3_16731, undefined, t27636, uint32_t(1)); }));
}
// level2 51089
double f1818(double q2_17810) { 
return ((q2_17810 < 0.86) ? 0.0 : ((q2_17810 < 1.2) ? 1.2 : ((q2_17810 < 1.7) ? 1.7 : 2.4)));
}
// function 53055
Value w1855(const Call& c) { (void)c;     Value a2_18157 = c[0]; Value b_18158 = c[1]; 
return (({ Value t30360 = element(b_18158, 0.0); less(t30360, add(element(a2_18157, 0.0), Value(0.001)), 1); }) ? b_18158 : a2_18157);
}
// cutface 55210
Value f1881(Value K_18290, Value q2_18291, Value o_18292) { Globals& G = *now_; 
const Value t30807 = K_18290; needObject(t30807); Value c2_18293 = get(t30807, NM(159), SITE(20151)); Value css12_18294 = get(t30807, NM(262), SITE(20152)); Value mixc17_18295 = get(t30807, NM(263), SITE(20153)); Value L3_18296 = get(t30807, NM(191), SITE(20154)); Value PX_18297 = get(t30807, NM(322), SITE(20155)); Value PY_18298 = get(t30807, NM(323), SITE(20156)); Value world_18299 = get(t30807, NM(149), SITE(20157)); Value frost_18300 = get(t30807, NM(309), SITE(20158)); Value white2_18301 = get(t30807, NM(357), SITE(20159)); const Value t30808 = o_18292; needObject(t30808); Value pts3_18302 = get(t30808, NM(360), SITE(20160)); Value z_18303 = get(t30808, NM(138), SITE(20161)); Value m3_18304 = get(t30808, NM(264), SITE(20162)); Value a2_18305 = get(t30808, NM(125), SITE(20163)); Value b_18306 = get(t30808, NM(126), SITE(20164)); Value top3_18307 = get(t30808, NM(13), SITE(20165)); Value col_18308 = get(t30808, NM(193), SITE(20166)); Value ground5_18309 = get(t30808, NM(391), SITE(20167)); Value sno_18310 = get(t30808, NM(1315), SITE(20168)); Value crisp_18311 = get(t30808, NM(1316), SITE(20169)); Value blur3_18312 = get(t30808, NM(1317), SITE(20170)); bool soil_18313 = ({ Value t30810 = ({ const Value t30809[] = {get(get(world_18299, NM(79), SITE(20171)), NM(50), SITE(20172)), get(q2_18291, NM(57), SITE(20173))}; call(G.soilOf2_1844, undefined, t30809, uint32_t(2)); }); !equal(t30810, ({ 0.0; undefined; })); }); Value sd_18314 = get(world_18299, NM(136), SITE(20174)); Value dip2_18316 = (soil_18313 ? Value(0.0) : get(q2_18291, NM(882), SITE(20175))); double mid5_18317 = (num(({ Value t30811 = get(q2_18291, NM(125), SITE(20176)); add(t30811, get(q2_18291, NM(126), SITE(20177))); })) / 2.0); double day17_18318 = (0.3 + (0.7 * num(get(L3_18296, NM(292), SITE(20178))))); double high4_18319 = ((num(get(q2_18291, NM(454), SITE(20179))) * 1.35) + 0.4);
double yt_18320 = 1000000000.0; double yb_18321 = (-1000000000.0);
for (Walk t30812(pts3_18302); t30812.next();) { Value p_18331 = t30812.now();
{
(void)(yt_18320 = ({ double t30814 = yt_18320; Jmin(t30814, ({ Value t30813 = element(p_18331, 1.0); (num(t30813) - num(element(p_18331, 2.0))); })); }));
(void)(yb_18321 = ({ double t30815 = yb_18321; Jmax(t30815, num(element(p_18331, 1.0))); }));
}
}
Value x02_18322 = element(element(pts3_18302, 0.0), 0.0); Value x12_18323 = element(({ const Value t30816 = pts3_18302; ({ const Value t30817[] = {Value((-1.0))}; invoke(t30816, NM(54), SITE(20180), t30817, uint32_t(1)); }); }), 0.0);
{
Value g_18332 = ({ const Value t30818 = c2_18293; ({ const Value t30819[] = {Value(0.0), Value(yt_18320), Value(0.0), Value(yb_18321)}; invoke(t30818, NM(294), SITE(20181), t30819, uint32_t(4)); }); });
(void)({ const Value t30820 = g_18332; ({ const Value t30821[] = {Value(0.0), ({ const Value t30822[] = {({ const Value t30823[] = {col_18308, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc17_18295, undefined, t30823, uint32_t(3)); }), Value((0.55 * day17_18318))}; call(css12_18294, undefined, t30822, uint32_t(2)); })}; invoke(t30820, NM(45), SITE(20182), t30821, uint32_t(2)); }); });
(void)({ const Value t30824 = g_18332; ({ const Value t30825[] = {Value(0.45), ({ const Value t30826[] = {col_18308, Value(0.0)}; call(css12_18294, undefined, t30826, uint32_t(2)); })}; invoke(t30824, NM(45), SITE(20183), t30825, uint32_t(2)); }); });
(void)({ const Value t30827 = g_18332; ({ const Value t30828[] = {Value(1.0), ({ const Value t30829[] = {({ const Value t30830[] = {col_18308, G.BLACK6_1842, Value(0.55)}; call(mixc17_18295, undefined, t30830, uint32_t(3)); }), Value(0.62)}; call(css12_18294, undefined, t30829, uint32_t(2)); })}; invoke(t30827, NM(45), SITE(20184), t30828, uint32_t(2)); }); });
(void)({ const Value t30831 = g_18332; set(c2_18293, NM(27), t30831, SITE(20185)); t30831; });
(void)({ const Value t30832 = c2_18293; ({ const Value t30833[] = {x02_18322, Value((yt_18320 - 1.0)), Value((num(x12_18323) - num(x02_18322))), Value((({ double t30834 = yb_18321; (t30834 - yt_18320); }) + 4.0))}; invoke(t30832, NM(46), SITE(20186), t30833, uint32_t(4)); }); });
}

if (soil_18313) {
{
double v_18339 = (1.1 + (2.2 * num(({ const Value t30835[] = {get(q2_18291, NM(140), SITE(20187)), Value(31.0)}; call(G.hash_259, undefined, t30835, uint32_t(2)); }))));
(void)({ Value t30838 = Value(function(w1885, "", 1, {Value(v_18339), sd_18314, m3_18304}, 2)); Value t30839 = Value(function(w1886, "", 1, {sd_18314}, 2)); f1883(t30838, t30839, ({ const Value t30836[] = {({ const Value t30837[] = {col_18308, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc17_18295, undefined, t30837, uint32_t(3)); }), Value((0.3 * day17_18318))}; call(css12_18294, undefined, t30836, uint32_t(2)); }), c2_18293, pts3_18302, m3_18304); });
if (less(({ const Value t30840[] = {get(q2_18291, NM(140), SITE(20188)), Value(32.0)}; call(G.hash_259, undefined, t30840, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t30843 = Value(function(w1887, "", 1, {Value(v_18339), sd_18314, m3_18304}, 2)); Value t30844 = Value(function(w1888, "", 1, {sd_18314}, 2)); f1883(t30843, t30844, ({ const Value t30841[] = {({ const Value t30842[] = {col_18308, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc17_18295, undefined, t30842, uint32_t(3)); }), Value((0.3 * day17_18318))}; call(css12_18294, undefined, t30841, uint32_t(2)); }), c2_18293, pts3_18302, m3_18304); });
}
}
} else {
{ Box* e_18344 = box(Value((-9.0)));
for (bool t30845 = false;; t30845 = true) { if (t30845) { e_18344 = box(e_18344->v); (e_18344->v = Value((num(e_18344->v) + 1.0)));
 } if (!less(e_18344->v, Value(14.0), 0)) break;
{
double base10_18345 = ({ double t30847 = (num(e_18344->v) * 1.35); (t30847 + (0.7 * num(({ const Value t30846[] = {get(q2_18291, NM(140), SITE(20189)), e_18344->v}; call(G.hash_259, undefined, t30846, uint32_t(2)); })))); }); Value t_18346 = ({ const Value t30848[] = {get(q2_18291, NM(140), SITE(20190)), e_18344->v, Value(2.0)}; call(G.hash_259, undefined, t30848, uint32_t(3)); });
(void)({ Value t30852 = Value(function(w1889, "", 1, {Value(base10_18345), Value(mid5_18317), dip2_18316, sd_18314, Value(reinterpret_cast<uint64_t>(e_18344), 0), m3_18304}, 2)); Value t30853 = Value(function(w1890, "", 1, {t_18346, sd_18314, Value(reinterpret_cast<uint64_t>(e_18344), 0)}, 2)); f1883(t30852, t30853, ({ const Value t30849[] = {(less(t_18346, Value(0.5), 0) ? ({ const Value t30850[] = {col_18308, G.BLACK6_1842, Value(0.4)}; call(mixc17_18295, undefined, t30850, uint32_t(3)); }) : ({ const Value t30851[] = {col_18308, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc17_18295, undefined, t30851, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_18346) - 0.5))) * 2.0)) * day17_18318))}; call(css12_18294, undefined, t30849, uint32_t(2)); }), c2_18293, pts3_18302, m3_18304); });
}
} }
}
double side7_18325 = ({ Value t30858 = ({ const Value t30854[] = {({ const Value t30855 = get(L3_18296, NM(114), SITE(20191)); truthy(t30855) ? t30855 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t30854, uint32_t(3)); }); (num(t30858) * num(({ const Value t30856[] = {add(({ const Value t30857 = get(L3_18296, NM(310), SITE(20192)); truthy(t30857) ? t30857 : Value(0.0); }), Value(0.3))}; call(G.clamp4_255, undefined, t30856, uint32_t(1)); }))); }); double see3_18326 = ((0.4 + (0.6 * num(crisp_18311))) * day17_18318); Value tones_18327 = listed({Value(array()), Value(array())});
if (!soil_18313) {
{
double G17_18355 = 3.4; Value joints_18356 = Value(array());
{ double e_18359 = (-9.0);
for (; (e_18359 < 14.0); (e_18359 = (e_18359 + 1.0))) {
{ double i_18360 = (std::floor((num(a2_18305) / G17_18355)) - 1.0);
for (; ({ double t30861 = i_18360; (t30861 <= (num(b_18306) / G17_18355)); }); (i_18360 = (i_18360 + 1.0))) {
{
Value R4_18361 = ({ const Value t30862[] = {get(q2_18291, NM(140), SITE(20193)), Value(e_18359), Value(i_18360)}; call(G.hash_259, undefined, t30862, uint32_t(3)); });
if (less(R4_18361, Value(0.3), 1)) {
{
if (less(R4_18361, Value(0.62), 0)) {
(void)({ const Value t30863 = joints_18356; ({ const Value t30864[] = {listed({Value((({ double t30866 = i_18360; (t30866 + (0.5 * num(({ const Value t30865[] = {add(sd_18314, Value(e_18359)), Value(1090.0), Value(i_18360)}; call(G.hash_259, undefined, t30865, uint32_t(3)); })))); }) * G17_18355)), Value(e_18359), Value(((num(({ const Value t30867[] = {add(sd_18314, Value(e_18359)), Value(1092.0), Value(i_18360)}; call(G.hash_259, undefined, t30867, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t30863, NM(2), SITE(20194), t30864, uint32_t(1)); }); });
}
continue;
}
}
double X_18362 = (({ double t30869 = i_18360; (t30869 + (0.5 * num(({ const Value t30868[] = {add(sd_18314, Value(e_18359)), Value(1090.0), Value(i_18360)}; call(G.hash_259, undefined, t30868, uint32_t(3)); })))); }) * G17_18355); double W9_18363 = (G17_18355 * (0.45 + (0.8 * num(({ const Value t30870[] = {add(sd_18314, Value(e_18359)), Value(1091.0), Value(i_18360)}; call(G.hash_259, undefined, t30870, uint32_t(3)); }))))); double lo_18364 = f1894(Value(e_18359), Value(X_18362), q2_18291, mid5_18317, dip2_18316, sd_18314); double hi_18365 = f1894(Value((e_18359 + 1.0)), Value(X_18362), q2_18291, mid5_18317, dip2_18316, sd_18314); double lean5_18366 = ((num(({ const Value t30871[] = {add(sd_18314, Value(e_18359)), Value(1092.0), Value(i_18360)}; call(G.hash_259, undefined, t30871, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_18365 < 0.0) || (lo_18364 > high4_18319)) || ((hi_18365 - lo_18364) < 0.4))) {
continue;
}
double mid__18367 = (X_18362 + (W9_18363 * (0.35 + (0.3 * num(({ const Value t30872[] = {add(sd_18314, Value(e_18359)), Value(1093.0), Value(i_18360)}; call(G.hash_259, undefined, t30872, uint32_t(3)); }))))));
(void)({ const Value t30873 = element(tones_18327, (less(R4_18361, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t30874[] = {listed({f1891(Value(X_18362), Value(lo_18364), PX_18297, z_18303, m3_18304, PY_18298, world_18299), f1891(Value(mid__18367), Value(f1894(Value(e_18359), Value(mid__18367), q2_18291, mid5_18317, dip2_18316, sd_18314)), PX_18297, z_18303, m3_18304, PY_18298, world_18299), f1891(Value((X_18362 + W9_18363)), Value(f1894(Value(e_18359), Value((X_18362 + W9_18363)), q2_18291, mid5_18317, dip2_18316, sd_18314)), PX_18297, z_18303, m3_18304, PY_18298, world_18299), f1891(Value(((X_18362 + W9_18363) + lean5_18366)), Value(f1894(Value((e_18359 + 1.0)), Value(((X_18362 + W9_18363) + lean5_18366)), q2_18291, mid5_18317, dip2_18316, sd_18314)), PX_18297, z_18303, m3_18304, PY_18298, world_18299), f1891(Value((X_18362 + lean5_18366)), Value(f1894(Value((e_18359 + 1.0)), Value((X_18362 + lean5_18366)), q2_18291, mid5_18317, dip2_18316, sd_18314)), PX_18297, z_18303, m3_18304, PY_18298, world_18299)})}; invoke(t30873, NM(2), SITE(20195), t30874, uint32_t(1)); }); });
}
} }
} }
{ Box* e_18368 = box(Value((-9.0)));
for (bool t30875 = false;; t30875 = true) { if (t30875) { e_18368 = box(e_18368->v); (e_18368->v = Value((num(e_18368->v) + 1.0)));
 } if (!less(e_18368->v, Value(14.0), 0)) break;
if (less(({ const Value t30876[] = {get(q2_18291, NM(140), SITE(20196)), e_18368->v, Value(5.0)}; call(G.hash_259, undefined, t30876, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t30877 = c2_18293; invoke(t30877, NM(179), SITE(20197), nullptr, uint32_t(0)); });
(void)({ const Value t30878 = pts3_18302; ({ const Value t30879[] = {Value(function(w1896, "", 2, {c2_18293, Value(reinterpret_cast<uint64_t>(e_18368), 0), m3_18304, q2_18291, Value(mid5_18317), dip2_18316, sd_18314}, 2))}; invoke(t30878, NM(21), SITE(20198), t30879, uint32_t(1)); }); });
{ Value i_18373 = lengthOf(pts3_18302, SITE(20199));
for (; truthy(({ const double t30881 = num(i_18373); i_18373 = Value((t30881 - 1.0)); t30881; })); ) {
(void)({ const Value t30882 = c2_18293; ({ const Value t30883[] = {element(element(pts3_18302, i_18373), 0.0), Value(({ Value t30886 = element(element(pts3_18302, i_18373), 1.0); (num(t30886) - (({ double t30885 = ({ Value t30884 = e_18368->v; f1894(t30884, element(element(pts3_18302, i_18373), 3.0), q2_18291, mid5_18317, dip2_18316, sd_18314); }); (t30885 - f1895(element(element(pts3_18302, i_18373), 3.0), sd_18314, e_18368)); }) * num(m3_18304))); }))}; invoke(t30882, NM(185), SITE(20200), t30883, uint32_t(2)); }); });
} }
(void)({ const Value t30887 = c2_18293; invoke(t30887, NM(184), SITE(20201), nullptr, uint32_t(0)); });
(void)({ const Value t30890 = ({ const Value t30888[] = {({ const Value t30889[] = {col_18308, G.BLACK6_1842, Value(0.6)}; call(mixc17_18295, undefined, t30889, uint32_t(3)); }), Value((0.55 * see3_18326))}; call(css12_18294, undefined, t30888, uint32_t(2)); }); set(c2_18293, NM(27), t30890, SITE(20202)); t30890; });
(void)({ const Value t30891 = c2_18293; invoke(t30891, NM(181), SITE(20203), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t30892 = c2_18293; invoke(t30892, NM(179), SITE(20204), nullptr, uint32_t(0)); });
for (Walk t30893(joints_18356); t30893.next();) { const Value t30894 = listOf(t30893.now()); Value X_18374 = element(t30894, 0.0); Value e_18375 = element(t30894, 1.0); Value lean5_18376 = element(t30894, 2.0);
{
double v_18377 = f1894(e_18375, X_18374, q2_18291, mid5_18317, dip2_18316, sd_18314); double v2_18378 = ({ Value t30895 = add(e_18375, Value(1.0)); f1894(t30895, add(X_18374, lean5_18376), q2_18291, mid5_18317, dip2_18316, sd_18314); });
if (((v2_18378 < 0.0) || (v_18377 > high4_18319))) {
continue;
}
Value p_18379 = f1891(X_18374, Value(v_18377), PX_18297, z_18303, m3_18304, PY_18298, world_18299); Value q__18380 = f1891(add(add(X_18374, Value((num(lean5_18376) * 0.3))), Value(0.12)), Value(((v_18377 + v2_18378) / 2.0)), PX_18297, z_18303, m3_18304, PY_18298, world_18299); Value n3_18381 = f1891(add(X_18374, lean5_18376), Value(v2_18378), PX_18297, z_18303, m3_18304, PY_18298, world_18299);
(void)({ const Value t30896 = c2_18293; ({ const Value t30897[] = {element(p_18379, 0.0), element(p_18379, 1.0)}; invoke(t30896, NM(186), SITE(20205), t30897, uint32_t(2)); }); });
(void)({ const Value t30898 = c2_18293; ({ const Value t30899[] = {element(q__18380, 0.0), element(q__18380, 1.0)}; invoke(t30898, NM(185), SITE(20206), t30899, uint32_t(2)); }); });
(void)({ const Value t30900 = c2_18293; ({ const Value t30901[] = {element(n3_18381, 0.0), element(n3_18381, 1.0)}; invoke(t30900, NM(185), SITE(20207), t30901, uint32_t(2)); }); });
}
}
(void)({ const Value t30904 = ({ const Value t30902[] = {({ const Value t30903[] = {col_18308, G.BLACK6_1842, Value(0.5)}; call(mixc17_18295, undefined, t30903, uint32_t(3)); }), Value((0.5 * see3_18326))}; call(css12_18294, undefined, t30902, uint32_t(2)); }); set(c2_18293, NM(178), t30904, SITE(20208)); t30904; });
(void)({ const double t30905 = Jmax(0.6, (0.05 * num(m3_18304))); set(c2_18293, NM(182), Value(t30905), SITE(20209)); t30905; });
(void)({ const Value t30906 = c2_18293; invoke(t30906, NM(183), SITE(20210), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30907 = c2_18293; invoke(t30907, NM(179), SITE(20211), nullptr, uint32_t(0)); });
double G17_18382 = 4.4;
{ double i_18383 = (std::floor((num(a2_18305) / G17_18382)) - 1.0);
for (; ({ double t30909 = i_18383; (t30909 <= ((num(b_18306) / G17_18382) + 1.0)); }); (i_18383 = (i_18383 + 1.0))) {
{
if (less(({ const Value t30910[] = {get(q2_18291, NM(140), SITE(20212)), Value(i_18383), Value(7.0)}; call(G.hash_259, undefined, t30910, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_18384 = (({ double t30912 = i_18383; (t30912 + (0.7 * num(({ const Value t30911[] = {sd_18314, Value(1095.0), Value(i_18383)}; call(G.hash_259, undefined, t30911, uint32_t(3)); })))); }) * G17_18382); Value t_18385 = ({ const Value t30913[] = {Value(X_18384)}; call(top3_18307, undefined, t30913, uint32_t(1)); }); Value h4_18386 = ({ const Value t30914[] = {sd_18314, Value(1096.0), Value(i_18383)}; call(G.hash_259, undefined, t30914, uint32_t(3)); }); double H6_18387 = (num(t_18385) * (0.4 + (0.42 * num(({ const Value t30915[] = {sd_18314, Value(1097.0), Value(i_18383)}; call(G.hash_259, undefined, t30915, uint32_t(3)); }))))); double sw_18388 = (num(({ const Value t30916[] = {sd_18314, Value(1098.0), Value(i_18383)}; call(G.hash_259, undefined, t30916, uint32_t(3)); })) - 0.5); double w_18389 = (0.05 + (0.09 * num(h4_18386)));
if (less(t_18385, Value(2.0), 0)) {
continue;
}
Value P15_18390 = ({ const Value t30917 = listed({listed({Value((sw_18388 * 0.9)), Value(H6_18387)}), listed({Value(((sw_18388 * 0.5) + 0.16)), Value((H6_18387 * 0.74))}), listed({Value(((sw_18388 * 0.5) - 0.1)), Value((H6_18387 * 0.5))}), listed({Value(((sw_18388 * 0.1) + 0.12)), Value((H6_18387 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t30918[] = {Value(function(w1897, "", 1, {Value(X_18384)}, 2))}; invoke(t30917, NM(16), SITE(20213), t30918, uint32_t(1)); }); });
(void)({ const Value t30919 = P15_18390; ({ const Value t30920[] = {Value(function(w1898, "", 2, {Value(w_18389), c2_18293, PX_18297, z_18303, m3_18304, PY_18298, world_18299}, 2))}; invoke(t30919, NM(21), SITE(20214), t30920, uint32_t(1)); }); });
{ double e_18397 = 4.0;
for (; (e_18397 >= 0.0); (e_18397 = (e_18397 - 1.0))) {
{
Value g_18398 = ({ Value t30923 = ({ Value t30922 = element(element(P15_18390, e_18397), 0.0); add(t30922, Value(((w_18389 * e_18397) / 4.0))); }); f1891(t30923, element(element(P15_18390, e_18397), 1.0), PX_18297, z_18303, m3_18304, PY_18298, world_18299); });
(void)({ const Value t30924 = c2_18293; ({ const Value t30925[] = {element(g_18398, 0.0), element(g_18398, 1.0)}; invoke(t30924, NM(185), SITE(20215), t30925, uint32_t(2)); }); });
}
} }
if (less(h4_18386, Value(0.45), 1)) {
{
Value u_18399 = ({ Value t30926 = element(element(P15_18390, 2.0), 0.0); f1891(t30926, element(element(P15_18390, 2.0), 1.0), PX_18297, z_18303, m3_18304, PY_18298, world_18299); }); Value v_18400 = f1891(Value((X_18384 + (((sw_18388 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_18386)))))), Value((H6_18387 * 0.8)), PX_18297, z_18303, m3_18304, PY_18298, world_18299); Value k_18401 = ({ Value t30927 = add(element(element(P15_18390, 2.0), 0.0), Value(0.1)); f1891(t30927, Value((num(element(element(P15_18390, 2.0), 1.0)) - 0.3)), PX_18297, z_18303, m3_18304, PY_18298, world_18299); });
(void)({ const Value t30928 = c2_18293; ({ const Value t30929[] = {element(u_18399, 0.0), element(u_18399, 1.0)}; invoke(t30928, NM(186), SITE(20216), t30929, uint32_t(2)); }); });
(void)({ const Value t30930 = c2_18293; ({ const Value t30931[] = {element(v_18400, 0.0), element(v_18400, 1.0)}; invoke(t30930, NM(185), SITE(20217), t30931, uint32_t(2)); }); });
(void)({ const Value t30932 = c2_18293; ({ const Value t30933[] = {element(k_18401, 0.0), element(k_18401, 1.0)}; invoke(t30932, NM(185), SITE(20218), t30933, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t30936 = ({ const Value t30934[] = {({ const Value t30935[] = {col_18308, G.BLACK6_1842, Value(0.45)}; call(mixc17_18295, undefined, t30935, uint32_t(3)); }), Value((0.38 * see3_18326))}; call(css12_18294, undefined, t30934, uint32_t(2)); }); set(c2_18293, NM(27), t30936, SITE(20219)); t30936; });
(void)({ const Value t30937 = c2_18293; invoke(t30937, NM(181), SITE(20220), nullptr, uint32_t(0)); });
for (Walk t30938(listed({Value(0.0), Value(1.0)})); t30938.next();) { Value o2_18402 = t30938.now();
{
(void)({ const Value t30939 = c2_18293; invoke(t30939, NM(179), SITE(20221), nullptr, uint32_t(0)); });
double G22_18403 = 7.5;
{ double i_18404 = (std::floor((num(a2_18305) / G22_18403)) - 1.0);
for (; ({ double t30941 = i_18404; (t30941 <= ((num(b_18306) / G22_18403) + 1.0)); }); (i_18404 = (i_18404 + 1.0))) {
{
if (less(({ const Value t30942[] = {get(q2_18291, NM(140), SITE(20222)), Value(i_18404), Value(8.0)}; call(G.hash_259, undefined, t30942, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18405 = (({ double t30944 = i_18404; (t30944 + (0.6 * num(({ const Value t30943[] = {sd_18314, Value(1099.0), Value(i_18404)}; call(G.hash_259, undefined, t30943, uint32_t(3)); })))); }) * G22_18403); Value t_18406 = ({ const Value t30945[] = {Value(X_18405)}; call(top3_18307, undefined, t30945, uint32_t(1)); }); double W9_18407 = (1.6 + (2.4 * num(({ const Value t30946[] = {sd_18314, Value(1100.0), Value(i_18404)}; call(G.hash_259, undefined, t30946, uint32_t(3)); })))); double H6_18408 = ({ double t30948 = (num(t_18406) * 0.5); Jmin(t30948, (W9_18407 * (0.24 + (0.16 * num(({ const Value t30947[] = {sd_18314, Value(1101.0), Value(i_18404)}; call(G.hash_259, undefined, t30947, uint32_t(3)); })))))); }); Value l_18409 = f1891(Value((X_18405 - W9_18407)), Value((-0.1)), PX_18297, z_18303, m3_18304, PY_18298, world_18299); Value r__18410 = f1891(Value((X_18405 + W9_18407)), Value((-0.1)), PX_18297, z_18303, m3_18304, PY_18298, world_18299); Value h4_18411 = f1891(Value(X_18405), Value(H6_18408), PX_18297, z_18303, m3_18304, PY_18298, world_18299); Value f__18412 = f1891(Value((X_18405 + (0.25 * W9_18407))), Value((-0.1)), PX_18297, z_18303, m3_18304, PY_18298, world_18299);
if (less(t_18406, Value(2.0), 0)) {
continue;
}
(void)({ const Value t30949 = c2_18293; ({ const Value t30950[] = {element(h4_18411, 0.0), element(h4_18411, 1.0)}; invoke(t30949, NM(186), SITE(20223), t30950, uint32_t(2)); }); });
if (equal(o2_18402, Value(((side7_18325 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t30951 = c2_18293; ({ const Value t30952[] = {Value(({ Value t30953 = element(h4_18411, 0.0); (num(t30953) - ((W9_18407 * 0.42) * num(m3_18304))); })), element(h4_18411, 1.0), Value(({ Value t30954 = element(h4_18411, 0.0); (num(t30954) - ((W9_18407 * 0.55) * num(m3_18304))); })), ({ Value t30955 = element(h4_18411, 1.0); add(t30955, Value(((H6_18408 * 0.92) * num(m3_18304)))); }), element(l_18409, 0.0), element(l_18409, 1.0)}; invoke(t30951, NM(243), SITE(20224), t30952, uint32_t(6)); }); });
(void)({ const Value t30956 = c2_18293; ({ const Value t30957[] = {element(f__18412, 0.0), element(f__18412, 1.0)}; invoke(t30956, NM(185), SITE(20225), t30957, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30958 = c2_18293; ({ const Value t30959[] = {({ Value t30960 = element(h4_18411, 0.0); add(t30960, Value(((W9_18407 * 0.42) * num(m3_18304)))); }), element(h4_18411, 1.0), ({ Value t30961 = element(h4_18411, 0.0); add(t30961, Value(((W9_18407 * 0.55) * num(m3_18304)))); }), ({ Value t30962 = element(h4_18411, 1.0); add(t30962, Value(((H6_18408 * 0.92) * num(m3_18304)))); }), element(r__18410, 0.0), element(r__18410, 1.0)}; invoke(t30958, NM(243), SITE(20226), t30959, uint32_t(6)); }); });
(void)({ const Value t30963 = c2_18293; ({ const Value t30964[] = {element(f__18412, 0.0), element(f__18412, 1.0)}; invoke(t30963, NM(185), SITE(20227), t30964, uint32_t(2)); }); });
}
}
(void)({ const Value t30965 = c2_18293; invoke(t30965, NM(184), SITE(20228), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t30969 = ({ const Value t30966[] = {(truthy(o2_18402) ? ({ const Value t30967[] = {col_18308, G.BLACK6_1842, Value(0.16)}; call(mixc17_18295, undefined, t30967, uint32_t(3)); }) : ({ const Value t30968[] = {col_18308, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_18318))}; call(mixc17_18295, undefined, t30968, uint32_t(3)); })), Value(0.92)}; call(css12_18294, undefined, t30966, uint32_t(2)); }); set(c2_18293, NM(27), t30969, SITE(20229)); t30969; });
(void)({ const Value t30970 = c2_18293; invoke(t30970, NM(181), SITE(20230), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t30971 = tones_18327; ({ const Value t30972[] = {Value(function(w1899, "", 2, {Value(side7_18325), Value(see3_18326), c2_18293, css12_18294, mixc17_18295, col_18308}, 2))}; invoke(t30971, NM(21), SITE(20231), t30972, uint32_t(1)); }); });
if (less(crisp_18311, Value(0.04), 1)) {
{
Value deep4_18418 = ({ const Value t30973[] = {col_18308, G.BLACK6_1842, Value(0.52)}; call(mixc17_18295, undefined, t30973, uint32_t(3)); }); Value up6_18419 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_18313) {
for (Walk t30974(listed({Value(0.0), Value(1.0)})); t30974.next();) { Value lit7_18431 = t30974.now();
{
(void)({ const Value t30975 = c2_18293; invoke(t30975, NM(179), SITE(20232), nullptr, uint32_t(0)); });
(void)f1901(3.1, 1020.0, 0.34, Value(function(w1902, "", 3, {sd_18314, m3_18304, lit7_18431, dip2_18316, c2_18293, PX_18297, z_18303, PY_18298, world_18299}, 2)), a2_18305, b_18306, sd_18314, top3_18307, q2_18291);
(void)({ const Value t30978 = ({ const Value t30976[] = {(truthy(lit7_18431) ? ({ const Value t30977[] = {col_18308, up6_18419, Value((0.4 * day17_18318))}; call(mixc17_18295, undefined, t30977, uint32_t(3)); }) : deep4_18418), Value(((truthy(lit7_18431) ? 0.35 : 0.62) * num(crisp_18311)))}; call(css12_18294, undefined, t30976, uint32_t(2)); }); set(c2_18293, NM(27), t30978, SITE(20233)); t30978; });
(void)({ const Value t30979 = c2_18293; invoke(t30979, NM(181), SITE(20234), nullptr, uint32_t(0)); });
}
}
}
if (soil_18313) {
{
Value S37_18442 = Value(array()); double line8_18443 = (1.1 + (2.2 * num(({ const Value t30980[] = {get(q2_18291, NM(140), SITE(20235)), Value(31.0)}; call(G.hash_259, undefined, t30980, uint32_t(2)); }))));
(void)f1901(0.62, 1030.0, 0.5, Value(function(w1903, "", 3, {sd_18314, Value(line8_18443), S37_18442}, 2)), a2_18305, b_18306, sd_18314, top3_18307, q2_18291);
(void)f1901(1.25, 1040.0, 0.55, Value(function(w1904, "", 3, {sd_18314, S37_18442}, 2)), a2_18305, b_18306, sd_18314, top3_18307, q2_18291);
Value tint4_18445 = listed({({ const Value t30981[] = {({ const Value t30982[] = {({ const Value t30983 = L3_18296; ({ const Value t30984[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t30983, NM(296), SITE(20236), t30984, uint32_t(1)); }); }), Value(0.2)}; call(frost_18300, undefined, t30982, uint32_t(2)); }), col_18308, Value(0.35)}; call(mixc17_18295, undefined, t30981, uint32_t(3)); }), ({ const Value t30985[] = {({ const Value t30986[] = {({ const Value t30987 = L3_18296; ({ const Value t30988[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t30987, NM(296), SITE(20237), t30988, uint32_t(1)); }); }), Value(0.2)}; call(frost_18300, undefined, t30986, uint32_t(2)); }), col_18308, Value(0.35)}; call(mixc17_18295, undefined, t30985, uint32_t(3)); })});
(void)({ const Value t30989 = c2_18293; invoke(t30989, NM(179), SITE(20238), nullptr, uint32_t(0)); });
for (Walk t30990(S37_18442); t30990.next();) { Value s2_18472 = t30990.now();
(void)f1905(s2_18472, 0.0, (num(element(s2_18472, 2.0)) * 0.28), 1.18, m3_18304, c2_18293, PX_18297, z_18303, PY_18298, world_18299);
}
(void)({ const Value t30992 = ({ const Value t30991[] = {deep4_18418, Value((0.55 * num(crisp_18311)))}; call(css12_18294, undefined, t30991, uint32_t(2)); }); set(c2_18293, NM(27), t30992, SITE(20239)); t30992; });
(void)({ const Value t30993 = c2_18293; invoke(t30993, NM(181), SITE(20240), nullptr, uint32_t(0)); });
for (Walk t30994(listed({Value(0.0), Value(1.0)})); t30994.next();) { Value e_18473 = t30994.now();
{
(void)({ const Value t30995 = c2_18293; invoke(t30995, NM(179), SITE(20241), nullptr, uint32_t(0)); });
for (Walk t30996(S37_18442); t30996.next();) { Value s2_18474 = t30996.now();
if (equal(Value(double(i32(num(element(s2_18474, 3.0))) & i32(1.0))), e_18473)) {
(void)f1905(s2_18474, 0.0, 0.0, 1.0, m3_18304, c2_18293, PX_18297, z_18303, PY_18298, world_18299);
}
}
(void)({ const Value t30998 = ({ const Value t30997[] = {element(tint4_18445, e_18473), crisp_18311}; call(css12_18294, undefined, t30997, uint32_t(2)); }); set(c2_18293, NM(27), t30998, SITE(20242)); t30998; });
(void)({ const Value t30999 = c2_18293; invoke(t30999, NM(181), SITE(20243), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31000 = c2_18293; invoke(t31000, NM(179), SITE(20244), nullptr, uint32_t(0)); });
for (Walk t31001(S37_18442); t31001.next();) { Value s2_18475 = t31001.now();
(void)({ double t31002 = ((-0.12) * num(element(s2_18475, 2.0))); f1905(s2_18475, t31002, ((-0.26) * num(element(s2_18475, 2.0))), 0.6, m3_18304, c2_18293, PX_18297, z_18303, PY_18298, world_18299); });
}
(void)({ const Value t31005 = ({ const Value t31003[] = {({ const Value t31004[] = {element(tint4_18445, 0.0), up6_18419, Value((0.5 * day17_18318))}; call(mixc17_18295, undefined, t31004, uint32_t(3)); }), Value((0.5 * num(crisp_18311)))}; call(css12_18294, undefined, t31003, uint32_t(2)); }); set(c2_18293, NM(27), t31005, SITE(20245)); t31005; });
(void)({ const Value t31006 = c2_18293; invoke(t31006, NM(181), SITE(20246), nullptr, uint32_t(0)); });
}
}
if (soil_18313) {
{
for (Walk t31007(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t31007.next();) { const Value t31008 = listOf(t31007.now()); Value d_18476 = element(t31008, 0.0); Value al_18477 = element(t31008, 1.0);
{
(void)({ const Value t31009 = c2_18293; invoke(t31009, NM(179), SITE(20247), nullptr, uint32_t(0)); });
(void)({ const Value t31010 = pts3_18302; ({ const Value t31011[] = {Value(function(w1906, "", 2, {c2_18293}, 2))}; invoke(t31010, NM(21), SITE(20248), t31011, uint32_t(1)); }); });
{ Value i_18480 = lengthOf(pts3_18302, SITE(20249));
for (; truthy(({ const double t31013 = num(i_18480); i_18480 = Value((t31013 - 1.0)); t31013; })); ) {
{
Value p_18481 = element(pts3_18302, i_18480); Value X_18482 = element(p_18481, 3.0);
(void)({ const Value t31014 = c2_18293; ({ const Value t31015[] = {element(p_18481, 0.0), Value(({ double t31021 = ({ Value t31016 = element(p_18481, 1.0); (num(t31016) - num(element(p_18481, 2.0))); }); (t31021 + ({ Value t31020 = element(p_18481, 2.0); Jmin(num(t31020), ((num(d_18476) * ({ double t31019 = (0.62 + (0.22 * num(({ const Value t31017[] = {sd_18314, Value(987.0), Value((num(X_18482) / 2.6))}; call(G.noise_260, undefined, t31017, uint32_t(3)); })))); (t31019 + (0.16 * num(({ const Value t31018[] = {sd_18314, Value(988.0), Value((num(X_18482) / 0.9))}; call(G.noise_260, undefined, t31018, uint32_t(3)); })))); })) * num(m3_18304))); })); }))}; invoke(t31014, NM(185), SITE(20250), t31015, uint32_t(2)); }); });
}
} }
(void)({ const Value t31022 = c2_18293; invoke(t31022, NM(184), SITE(20251), nullptr, uint32_t(0)); });
(void)({ const Value t31025 = ({ const Value t31023[] = {({ const Value t31024[] = {col_18308, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc17_18295, undefined, t31024, uint32_t(3)); }), al_18477}; call(css12_18294, undefined, t31023, uint32_t(2)); }); set(c2_18293, NM(27), t31025, SITE(20252)); t31025; });
(void)({ const Value t31026 = c2_18293; invoke(t31026, NM(181), SITE(20253), nullptr, uint32_t(0)); });
}
}
if ((less(white2_18301, Value(0.4), 2) && less(m3_18304, Value(6.0), 1))) {
{
(void)({ const Value t31027 = c2_18293; invoke(t31027, NM(179), SITE(20254), nullptr, uint32_t(0)); });
(void)f1901(0.8, 1050.0, 0.5, Value(function(w1907, "", 3, {sd_18314, c2_18293, m3_18304, PX_18297, z_18303, PY_18298, world_18299}, 2)), a2_18305, b_18306, sd_18314, top3_18307, q2_18291);
(void)({ const Value t31030 = ({ const Value t31028[] = {({ const Value t31029[] = {col_18308, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc17_18295, undefined, t31029, uint32_t(3)); }), Value((0.6 * num(crisp_18311)))}; call(css12_18294, undefined, t31028, uint32_t(2)); }); set(c2_18293, NM(178), t31030, SITE(20255)); t31030; });
(void)({ const double t31031 = Jmax(0.7, (0.045 * num(m3_18304))); set(c2_18293, NM(182), Value(t31031), SITE(20256)); t31031; });
(void)({ const Value t31032 = c2_18293; invoke(t31032, NM(183), SITE(20257), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31033 = c2_18293; invoke(t31033, NM(179), SITE(20258), nullptr, uint32_t(0)); });
(void)f1901(2.3, 1060.0, 0.42, Value(function(w1908, "", 3, {sd_18314, c2_18293, m3_18304, PX_18297, z_18303, PY_18298, world_18299}, 2)), a2_18305, b_18306, sd_18314, top3_18307, q2_18291);
(void)({ const Value t31036 = ({ const Value t31034[] = {({ const Value t31035[] = {ground5_18309, G.BLACK6_1842, Value(0.12)}; call(mixc17_18295, undefined, t31035, uint32_t(3)); }), Value((0.9 * num(crisp_18311)))}; call(css12_18294, undefined, t31034, uint32_t(2)); }); set(c2_18293, NM(27), t31036, SITE(20259)); t31036; });
(void)({ const Value t31037 = c2_18293; invoke(t31037, NM(181), SITE(20260), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_18301, Value(0.4), 1)) {
{
(void)({ const Value t31038 = c2_18293; invoke(t31038, NM(179), SITE(20261), nullptr, uint32_t(0)); });
{ double e_18498 = (-9.0);
for (; (e_18498 < 14.0); (e_18498 = (e_18498 + 1.0))) {
{
double base10_18499 = (soil_18313 ? (0.6 + ((e_18498 + 9.0) * 1.5)) : ({ double t31041 = (e_18498 * 1.35); (t31041 + (0.7 * num(({ const Value t31040[] = {get(q2_18291, NM(140), SITE(20262)), Value(e_18498)}; call(G.hash_259, undefined, t31040, uint32_t(2)); })))); })); double th2_18500 = ((0.12 + (0.26 * num(({ const Value t31042[] = {get(q2_18291, NM(140), SITE(20263)), Value(e_18498), Value(3.0)}; call(G.hash_259, undefined, t31042, uint32_t(3)); })))) * num(white2_18301));
if ((soil_18313 && (base10_18499 > high4_18319))) {
break;
}
Value run9_18502 = Value(array()); double was_18503 = 0.0; Value last4_18504 = null;
for (Walk t31043(pts3_18302); t31043.next();) { Value p_18511 = t31043.now();
{
Value X_18512 = element(p_18511, 3.0); double on13_18513 = (num(({ const Value t31044[] = {sd_18314, Value((996.0 + double(i32(e_18498) & i32(3.0)))), Value(({ double t31045 = (num(X_18512) / (soil_18313 ? 2.4 : 5.0)); (t31045 + (e_18498 * 3.0)); }))}; call(G.noise_260, undefined, t31044, uint32_t(3)); })) - (soil_18313 ? 0.42 : (-0.06))); double y_18514 = ({ Value t31050 = element(p_18511, 1.0); (num(t31050) - (({ double t31049 = (base10_18499 + ((num(X_18512) - mid5_18317) * num(dip2_18316))); (t31049 + (soil_18313 ? (1.1 * num(({ const Value t31046[] = {sd_18314, Value((1070.0 + double(i32(e_18498) & i32(7.0)))), Value((num(X_18512) / 4.0))}; call(G.noise_260, undefined, t31046, uint32_t(3)); }))) : (0.5 * num(({ const Value t31047[] = {sd_18314, Value(995.0), Value(({ double t31048 = (num(X_18512) / 14.0); (t31048 + (e_18498 * 0.3)); }))}; call(G.noise_260, undefined, t31047, uint32_t(3)); }))))); }) * num(m3_18304))); });
if (truthy(({ const Value t31051 = last4_18504; !truthy(t31051) ? t31051 : Value(!((on13_18513 > 0.0) == (was_18503 > 0.0))); }))) {
{
double u_18515 = ({ double t31052 = was_18503; (t31052 / (was_18503 - on13_18513)); });
(void)({ const Value t31053 = run9_18502; ({ const Value t31054[] = {listed({({ const Value t31055[] = {element(last4_18504, 0.0), element(p_18511, 0.0), Value(u_18515)}; call(G.mix3_256, undefined, t31055, uint32_t(3)); }), ({ const Value t31056[] = {element(last4_18504, 1.0), Value(y_18514), Value(u_18515)}; call(G.mix3_256, undefined, t31056, uint32_t(3)); }), Value(0.0)})}; invoke(t31053, NM(2), SITE(20264), t31054, uint32_t(1)); }); });
if ((on13_18513 <= 0.0)) {
{
(void)f1909(run9_18502, c2_18293);
(void)(run9_18502 = Value(array()));
}
}
}
}
if ((on13_18513 > 0.0)) {
(void)({ const Value t31057 = run9_18502; ({ const Value t31058[] = {listed({element(p_18511, 0.0), Value(y_18514), Value(({ double t31060 = (th2_18500 * num(m3_18304)); (t31060 * num(({ const Value t31059[] = {Value(on13_18513), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t31059, uint32_t(3)); }))); }))})}; invoke(t31057, NM(2), SITE(20265), t31058, uint32_t(1)); }); });
}
(void)(was_18503 = on13_18513);
(void)(last4_18504 = listed({element(p_18511, 0.0), Value(y_18514)}));
}
}
(void)f1909(run9_18502, c2_18293);
}
} }
(void)({ const Value t31062 = ({ const Value t31061[] = {sno_18310, Value(0.85)}; call(css12_18294, undefined, t31061, uint32_t(2)); }); set(c2_18293, NM(27), t31062, SITE(20266)); t31062; });
(void)({ const Value t31063 = c2_18293; invoke(t31063, NM(181), SITE(20267), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t31064 = c2_18293; invoke(t31064, NM(179), SITE(20268), nullptr, uint32_t(0)); });
(void)({ const Value t31065 = c2_18293; ({ const Value t31066[] = {x02_18322, Value((yb_18321 + 4.0))}; invoke(t31065, NM(186), SITE(20269), t31066, uint32_t(2)); }); });
for (Walk t31067(pts3_18302); t31067.next();) { Value p_18518 = t31067.now();
(void)({ const Value t31068 = c2_18293; ({ const Value t31069[] = {element(p_18518, 0.0), Value(({ Value t31071 = element(p_18518, 1.0); (num(t31071) - ({ Value t31070 = element(p_18518, 2.0); Jmin(num(t31070), (f1911(element(p_18518, 3.0), sd_18314) * num(m3_18304))); })); }))}; invoke(t31068, NM(185), SITE(20270), t31069, uint32_t(2)); }); });
}
(void)({ const Value t31072 = c2_18293; ({ const Value t31073[] = {x12_18323, Value((yb_18321 + 4.0))}; invoke(t31072, NM(185), SITE(20271), t31073, uint32_t(2)); }); });
(void)({ const Value t31074 = c2_18293; invoke(t31074, NM(184), SITE(20272), nullptr, uint32_t(0)); });
(void)({ const Value t31077 = ({ const Value t31075[] = {(less(white2_18301, Value(0.4), 1) ? sno_18310 : ({ const Value t31076[] = {col_18308, G.BLACK6_1842, Value(0.18)}; call(mixc17_18295, undefined, t31076, uint32_t(3)); })), Value((less(white2_18301, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_18294, undefined, t31075, uint32_t(2)); }); set(c2_18293, NM(27), t31077, SITE(20273)); t31077; });
(void)({ const Value t31078 = c2_18293; invoke(t31078, NM(181), SITE(20274), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 56127
Value w1977(const Call& c) { (void)c;   const Value rim0_18919 = c.fn->held_()[0]; const Value Q5_18894 = c.fn->held_()[1];  Value i_18992 = c[0]; 
return Value(f1975(element(Q5_18894, i_18992)));
}
// H6 58909
double f2095(Value i_20207, Value P15_19893, Value V4_19894) { 
return ({ Value t35183 = element(P15_19893, i_20207); (num(t35183) - num(element(V4_19894, i_20207))); });
}
// at15 61202
Value f2268(Value X_21523, Box* PX_19791, Value zf_21515, Box* PY_19792, Value world_19757, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { 
return listed({f2357(X_21523, ({ const Value t38525[] = {X_21523}; call(zf_21515, undefined, t38525, uint32_t(1)); }), carX_19786, s2_19778, f3_19776, dz_19768), Value(({ Value t38529 = ({ const Value t38526 = world_19757; ({ const Value t38527[] = {X_21523}; invoke(t38526, NM(42), SITE(24634), t38527, uint32_t(1)); }); }); f2358(t38529, ({ const Value t38528[] = {X_21523}; call(zf_21515, undefined, t38528, uint32_t(1)); }), yh_19788, H0_19785, f3_19776, dz_19768); }))});
}
// board10 61550
Value f2302(Value X_21733, Value z_21734, Value up6_21735, Value W9_21736, Value H6_21737, Value fill_21738, Value rim4_21739, Value line_2_21740, Box* f3_19776, Box* dz_19768, Box* PX_19791, Box* PY_19792, Value world_19757, Box* smear_19856, Box* line8_19851, Box* c2_19755, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; if (missing(line_2_21740)) line_2_21740 = Value(1.0); 
double m3_21741 = (num(f3_19776->v) / num(add(z_21734, dz_19768->v))); Value x_21742 = f2357(X_21733, z_21734, carX_19786, s2_19778, f3_19776, dz_19768); double y_21743 = f2358(({ const Value t39029 = world_19757; ({ const Value t39030[] = {X_21733}; invoke(t39029, NM(42), SITE(24900), t39030, uint32_t(1)); }); }), z_21734, yh_19788, H0_19785, f3_19776, dz_19768); double blur3_21744 = ((num(smear_19856->v) * m3_21741) * 0.4);
(void)({ Value t39033 = c2_19755->v; ({ const Value t39032 = ({ const Value t39031[] = {line8_19851->v, Value(0.9)}; call(G.css2_1875, undefined, t39031, uint32_t(2)); }); set(t39033, NM(178), t39032, SITE(24901)); t39032; }); });
(void)({ const double t39034 = Jmax(1.4, (0.07 * m3_21741)); set(c2_19755->v, NM(182), Value(t39034), SITE(24902)); t39034; });
(void)({ const Value t39035 = c2_19755->v; invoke(t39035, NM(179), SITE(24903), nullptr, uint32_t(0)); });
(void)({ const Value t39036 = c2_19755->v; ({ const Value t39037[] = {x_21742, Value(y_21743)}; invoke(t39036, NM(186), SITE(24904), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_19755->v; ({ const Value t39039[] = {x_21742, Value((y_21743 - (num(up6_21735) * m3_21741)))}; invoke(t39038, NM(185), SITE(24905), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_19755->v; invoke(t39040, NM(183), SITE(24906), nullptr, uint32_t(0)); });
(void)({ Value t39043 = c2_19755->v; ({ const double t39042 = (1.0 - (0.55 * num(({ const Value t39041[] = {Value((blur3_21744 / 22.0))}; call(G.clamp4_255, undefined, t39041, uint32_t(1)); })))); set(t39043, NM(30), Value(t39042), SITE(24907)); t39042; }); });
(void)({ const Value t39044 = c2_19755->v; invoke(t39044, NM(179), SITE(24908), nullptr, uint32_t(0)); });
(void)({ const Value t39045 = c2_19755->v; ({ const Value t39046[] = {Value(((num(x_21742) - (num(W9_21736) / 2.0)) - (blur3_21744 / 2.0))), Value(((y_21743 - (num(up6_21735) * m3_21741)) - num(H6_21737))), add(W9_21736, Value(blur3_21744)), H6_21737}; invoke(t39045, NM(244), SITE(24909), t39046, uint32_t(4)); }); });
(void)({ const Value t39047 = fill_21738; set(c2_19755->v, NM(27), t39047, SITE(24910)); t39047; });
(void)({ const Value t39048 = c2_19755->v; invoke(t39048, NM(181), SITE(24911), nullptr, uint32_t(0)); });
(void)({ const Value t39049 = rim4_21739; set(c2_19755->v, NM(178), t39049, SITE(24912)); t39049; });
(void)({ const Value t39050 = line_2_21740; set(c2_19755->v, NM(182), t39050, SITE(24913)); t39050; });
(void)({ const Value t39051 = c2_19755->v; invoke(t39051, NM(183), SITE(24914), nullptr, uint32_t(0)); });
return listed({x_21742, Value(({ double t39052 = (y_21743 - (num(up6_21735) * m3_21741)); (t39052 - (num(H6_21737) / 2.0)); }))});
}
Value w2302(const Call& c) { (void)c; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19757 = c.fn->held_()[4]; Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2302(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_19776, dz_19768, PX_19791, PY_19792, world_19757, smear_19856, line8_19851, c2_19755, carX_19786, s2_19778, yh_19788, H0_19785)); }
// function 61913
Value w2467(const Call& c) { (void)c;   Box* mine5_20022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22620 = c[0]; 
return ({ const Value t40676 = mine5_20022->v; ({ const Value t40677[] = {q2_22620}; invoke(t40676, NM(312), SITE(25902), t40677, uint32_t(1)); }); });
}
// function 65987
Value w2571(const Call& c) { (void)c;     Value i_23288 = c[0]; 
return Value((!equal(get(i_23288, NM(57), SITE(26917)), TX(204)) || less(get(i_23288, NM(138), SITE(26918)), Value(90.0), 0)));
}
// hut4 67658
Value f2628(Value K_23728, Value x_23729, Value y_23730, Value m3_23731, Value o_23732) { Globals& G = *now_; 
const Value t42936 = K_23728; needObject(t42936); Value c2_23733 = get(t42936, NM(159), SITE(27444)); Value css12_23734 = get(t42936, NM(262), SITE(27445)); Value mixc17_23735 = get(t42936, NM(263), SITE(27446)); Value L3_23736 = get(t42936, NM(191), SITE(27447)); Value R4_23738 = get(({ const Value t42937 = get(K_23728, NM(149), SITE(27448)); ({ const Value t42938[] = {get(o_23732, NM(113), SITE(27449)), Value(12.0)}; invoke(t42937, NM(54), SITE(27450), t42938, uint32_t(2)); }); }), NM(403), SITE(27451));
(void)({ const Value t42943 = ({ const Value t42939[] = {({ const Value t42940[] = {get(K_23728, NM(49), SITE(27452)), get(L3_23736, NM(302), SITE(27453)), ({ const Value t42941 = K_23728; ({ const Value t42942[] = {get(o_23732, NM(138), SITE(27454))}; invoke(t42941, NM(318), SITE(27455), t42942, uint32_t(1)); }); })}; call(mixc17_23735, undefined, t42940, uint32_t(3)); }), Value(0.5)}; call(css12_23734, undefined, t42939, uint32_t(2)); }); set(c2_23733, NM(178), t42943, SITE(27456)); t42943; });
(void)({ const double t42944 = 0.7; set(c2_23733, NM(182), Value(t42944), SITE(27457)); t42944; });
Value W9_23744 = undefined;
if ((equal(R4_23738, TX(1994)) || equal(R4_23738, TX(39)))) {
{
(void)(W9_23744 = Value((15.0 + (5.0 * num(f2629(2.0, K_23728, o_23732))))));
bool two8_23753 = less(f2629(3.0, K_23728, o_23732), Value(0.5), 0); double H6_23754 = (two8_23753 ? 5.8 : 3.0); Value wall5_23755 = ({ Value t42945 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t42945, double(i32((num(f2629(4.0, K_23728, o_23732)) * 4.0)) | i32(0.0))); }); Value tile_23756 = ({ Value t42946 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t42946, double(i32((num(f2629(5.0, K_23728, o_23732)) * 3.0)) | i32(0.0))); });
(void)({ Value t42947 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_23754)}), listed({W9_23744, Value(H6_23754)}), listed({W9_23744, Value((-1.0))})}); f2634(t42947, f2630(wall5_23755, css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42948 = listed({listed({Value((-0.7)), Value(H6_23754)}), listed({Value(2.4), Value((H6_23754 + 2.0))}), listed({Value((num(W9_23744) - 2.4)), Value((H6_23754 + 2.0))}), listed({add(W9_23744, Value(0.7)), Value(H6_23754)})}); f2634(t42948, f2631(tile_23756, K_23728, css12_23734, mixc17_23735, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
if (two8_23753) {
{
(void)({ Value t42949 = listed({listed({W9_23744, Value((-1.0))}), listed({W9_23744, Value(2.8)}), listed({add(W9_23744, Value(6.0)), Value(2.8)}), listed({add(W9_23744, Value(6.0)), Value((-1.0))})}); f2634(t42949, f2630(wall5_23755, css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42950 = listed({listed({W9_23744, Value(2.8)}), listed({W9_23744, Value(4.2)}), listed({add(W9_23744, Value(5.0)), Value(4.2)}), listed({add(W9_23744, Value(6.6)), Value(2.8)})}); f2634(t42950, f2631(tile_23756, K_23728, css12_23734, mixc17_23735, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
}
}
(void)({ Value t42951 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_23744, Value(9.0)), Value(1.2)}), listed({add(W9_23744, Value(9.0)), Value((-1.0))})}); f2634(t42951, f2630(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
}
} else {
if ((equal(R4_23738, TX(1995)) || equal(R4_23738, TX(1996)))) {
{
(void)(W9_23744 = Value((9.0 + (4.0 * num(f2629(2.0, K_23728, o_23732))))));
Value log_23757 = ({ Value t42952 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t42952, double(i32((num(f2629(3.0, K_23728, o_23732)) * 3.0)) | i32(0.0))); });
(void)({ Value t42953 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23744) / 2.0)), Value((3.0 + (num(W9_23744) * 0.42)))}), listed({W9_23744, Value(3.0)}), listed({W9_23744, Value((-1.0))})}); f2634(t42953, f2630(log_23757, css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42954 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_23744) / 2.0)), Value((3.9 + (num(W9_23744) * 0.42)))}), listed({add(W9_23744, Value(1.0)), Value(2.4)}), listed({Value((num(W9_23744) / 2.0)), Value((3.0 + (num(W9_23744) * 0.42)))})}); f2634(t42954, f2631(listed({Value(92.0), Value(104.0), Value(92.0)}), K_23728, css12_23734, mixc17_23735, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42955 = listed({listed({Value((num(W9_23744) * 0.68)), Value(4.0)}), listed({Value((num(W9_23744) * 0.68)), Value((4.6 + (num(W9_23744) * 0.34)))}), listed({Value((num(W9_23744) * 0.8)), Value((4.6 + (num(W9_23744) * 0.34)))}), listed({Value((num(W9_23744) * 0.8)), Value(4.0)})}); f2634(t42955, f2630(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
}
} else {
if (equal(R4_23738, TX(1997))) {
{
(void)(W9_23744 = Value((12.0 + (3.0 * num(f2629(2.0, K_23728, o_23732))))));
(void)({ Value t42957 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_23744, Value(3.4)}), listed({W9_23744, Value((-0.6))})}); f2634(t42957, f2630(({ Value t42956 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t42956, double(i32((num(f2629(3.0, K_23728, o_23732)) * 3.0)) | i32(0.0))); }), css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42959 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_23744) - 2.0)), Value(6.0)}), listed({add(W9_23744, Value(0.6)), Value(3.3)})}); f2634(t42959, f2631(({ Value t42958 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t42958, double(i32((num(f2629(4.0, K_23728, o_23732)) * 3.0)) | i32(0.0))); }), K_23728, css12_23734, mixc17_23735, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
if (less(f2629(5.0, K_23728, o_23732), Value(0.7), 0)) {
{
(void)({ Value t42960 = listed({listed({add(W9_23744, Value(5.0)), Value((-0.6))}), listed({add(W9_23744, Value(5.0)), Value(5.0)}), listed({add(W9_23744, Value(11.0)), Value(8.6)}), listed({add(W9_23744, Value(17.0)), Value(5.0)}), listed({add(W9_23744, Value(17.0)), Value((-0.6))})}); f2634(t42960, f2630((less(f2629(6.0, K_23728, o_23732), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42961 = listed({listed({add(W9_23744, Value(4.4)), Value(4.7)}), listed({add(W9_23744, Value(11.0)), Value(9.2)}), listed({add(W9_23744, Value(17.6)), Value(4.7)}), listed({add(W9_23744, Value(11.0)), Value(8.4)})}); f2634(t42961, f2631(listed({Value(150.0), Value(146.0), Value(138.0)}), K_23728, css12_23734, mixc17_23735, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
}
}
}
} else {
if (equal(R4_23738, TX(1998))) {
{
(void)(W9_23744 = Value((7.0 + (3.0 * num(f2629(2.0, K_23728, o_23732))))));
Value wall5_23758 = ({ Value t42962 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t42962, double(i32((num(f2629(3.0, K_23728, o_23732)) * 4.0)) | i32(0.0))); });
(void)({ Value t42963 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23744) / 2.0)), Value(5.2)}), listed({W9_23744, Value(3.0)}), listed({W9_23744, Value((-2.0))})}); f2634(t42963, f2630(wall5_23758, css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42964 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_23744) / 2.0)), Value(5.7)}), listed({add(W9_23744, Value(0.6)), Value(2.7)}), listed({Value((num(W9_23744) / 2.0)), Value(5.1)})}); f2634(t42964, f2631(listed({Value(134.0), Value(112.0), Value(98.0)}), K_23728, css12_23734, mixc17_23735, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
}
} else {
{
(void)(W9_23744 = Value((12.0 + (5.0 * num(f2629(2.0, K_23728, o_23732))))));
(void)({ Value t42966 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_23744, Value(2.7)}), listed({W9_23744, Value((-0.6))})}); f2634(t42966, f2630(({ Value t42965 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t42965, double(i32((num(f2629(3.0, K_23728, o_23732)) * 3.0)) | i32(0.0))); }), css12_23734, mixc17_23735, K_23728, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
(void)({ Value t42968 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_23744) - 1.0)), Value(3.6)}), listed({add(W9_23744, Value(0.5)), Value(2.7)})}); f2634(t42968, f2631(({ Value t42967 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t42967, double(i32((num(f2629(4.0, K_23728, o_23732)) * 2.0)) | i32(0.0))); }), K_23728, css12_23734, mixc17_23735, o_23732, L3_23736), c2_23733, o_23732, x_23729, m3_23731, y_23730); });
}
}
}
}
}
if (less(get(o_23732, NM(224), SITE(27458)), Value(0.01), 1)) {
{
Value s2_23759 = ({ const Value t42969[] = {Value((1.4 * num(m3_23731))), Value(1.0), Value(2.2)}; call(G.clamp4_255, undefined, t42969, uint32_t(3)); });
(void)({ const Value t42971 = ({ const Value t42970[] = {G.WARM4_459, get(o_23732, NM(224), SITE(27459))}; call(css12_23734, undefined, t42970, uint32_t(2)); }); set(c2_23733, NM(27), t42971, SITE(27460)); t42971; });
(void)({ const Value t42972 = c2_23733; ({ const Value t42973[] = {f2632(Value((num(W9_23744) * 0.2)), x_23729, m3_23731), Value(f2633(Value(2.2), y_23730, m3_23731)), s2_23759, s2_23759}; invoke(t42972, NM(46), SITE(27461), t42973, uint32_t(4)); }); });
if (less(f2629(8.0, K_23728, o_23732), Value(0.6), 0)) {
(void)({ const Value t42974 = c2_23733; ({ const Value t42975[] = {f2632(Value((num(W9_23744) * 0.6)), x_23729, m3_23731), Value(f2633(Value(2.2), y_23730, m3_23731)), s2_23759, s2_23759}; invoke(t42974, NM(46), SITE(27462), t42975, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2628(const Call& c) { (void)c;  return Value(f2628(c[0], c[1], c[2], c[3], c[4])); }
// h4 67659
Value f2629(double q2_23745, Value K_23728, Value o_23732) { Globals& G = *now_; 
return ({ const Value t42976[] = {get(get(K_23728, NM(149), SITE(27463)), NM(136), SITE(27464)), Value((763.0 + q2_23745)), get(o_23732, NM(140), SITE(27465)), get(o_23732, NM(145), SITE(27466))}; call(G.hash_259, undefined, t42976, uint32_t(4)); });
}
// X 70585
Value f2697(Value l_24164, Value x_24158, double d_24160, double y_24159) { 
return ({ const Value t43929 = l_24164; ({ const Value t43930[] = {Value(function(w2698, "", 1, {x_24158, Value(d_24160), Value(y_24159)}, 2))}; invoke(t43929, NM(16), SITE(28021), t43930, uint32_t(1)); }); });
}
// function 72552
Value w2706(const Call& c) { (void)c;     Value a2_24225 = c[0]; Value b_24226 = c[1]; 
return Value(({ Value t44159 = lengthOf(b_24226, SITE(28133)); (num(t44159) - num(lengthOf(a2_24225, SITE(28134)))); }));
}
// r 72692
Value f2717(Value n3_24314, Value sd_24286, Value zr_24283, Box* g_24305) { Globals& G = *now_; 
return ({ const Value t44317[] = {sd_24286, ({ Value t44318 = add(Value(1920.0), n3_24314); add(t44318, Value(Jmod(num(zr_24283), 97.0))); }), g_24305->v}; call(G.hash_259, undefined, t44317, uint32_t(3)); });
}
Value w2717(const Call& c) { (void)c; const Value sd_24286 = c.fn->held_()[0]; const Value zr_24283 = c.fn->held_()[1]; Box* g_24305 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2717(c[0], sd_24286, zr_24283, g_24305)); }
// grav 75329
bool f2801(Value X_24877, Value world_24867, Value K_24854) { 
Value q2_24878 = ({ const Value t45581 = world_24867; ({ const Value t45582[] = {X_24877, get(get(K_24854, NM(151), SITE(29054)), NM(152), SITE(29055))}; invoke(t45581, NM(54), SITE(29056), t45582, uint32_t(2)); }); });
return equal(get(q2_24878, NM(514), SITE(29057)), TX(227));
}
// hung2 75676
Value f2819(Value S37_25018, double x_25019, double y_25020, double w_25021, double n3_25022, Value cols2_25023, double h4_25024) { Globals& G = *now_; if (missing(h4_25024)) h4_25024 = 0.8; 
const Value t45774 = S37_25018; needObject(t45774); Value P15_25025 = get(t45774, NM(677), SITE(29164)); Value mat5_25026 = get(t45774, NM(269), SITE(29165)); Value K_25027 = get(t45774, NM(1029), SITE(29166)); Value i_25028 = get(t45774, NM(140), SITE(29167));
{ double e_25029 = 0.0;
for (; (e_25029 < n3_25022); (e_25029 = (e_25029 + 1.0))) {
{
double a2_25030 = ((x_25019 - (w_25021 / 2.0)) + ((w_25021 * (e_25029 + 0.5)) / n3_25022)); double b_25031 = ((w_25021 / n3_25022) * 0.84); double s2_25032 = ({ double t45779 = (0.03 * std::sin(num(add(Value(({ double t45776 = (num(get(K_25027, NM(153), SITE(29168))) * 1.4); (t45776 + e_25029); })), i_25028)))); (t45779 * num(({ const Value t45777[] = {Value((num(({ const Value t45778 = get(get(K_25027, NM(150), SITE(29169)), NM(301), SITE(29170)); truthy(t45778) ? t45778 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_255, undefined, t45777, uint32_t(3)); }))); }); double hh_25033 = (h4_25024 * (0.8 + (0.35 * num(({ const Value t45780[] = {i_25028, Value(e_25029), Value(7.0)}; call(G.hash_259, undefined, t45780, uint32_t(3)); })))));
(void)({ const Value t45781 = P15_25025; ({ const Value t45782[] = {listed({listed({Value((a2_25030 - (b_25031 / 2.0))), Value(y_25020)}), listed({Value(((a2_25030 - (b_25031 / 2.0)) + s2_25032)), Value((y_25020 - hh_25033))}), listed({Value(((a2_25030 + (b_25031 / 2.0)) + s2_25032)), Value((y_25020 - hh_25033))}), listed({Value((a2_25030 + (b_25031 / 2.0))), Value(y_25020)})}), ({ const Value t45783[] = {element(cols2_25023, ({ double t45784 = double(i32(num(add(Value((e_25029 * 3.0)), i_25028))) & i32(1023.0)); Jmod(t45784, num(lengthOf(cols2_25023, SITE(29171)))); }))}; call(mat5_25026, undefined, t45783, uint32_t(1)); })}; invoke(t45781, NM(274), SITE(29172), t45782, uint32_t(2)); }); });
}
} }
return undefined;
}
// house3 78682
Value f2921(Value K_25801, Value P15_25802, Value r_25803, Value mat5_25804, Value i_25805, double W9_25806, Value X_25807) { Globals& G = *now_; 
const Value t47420 = K_25801; needObject(t47420); Value L3_25808 = get(t47420, NM(191), SITE(30161)); double fl_25809 = (1.0 + double(i32((Jpow(num(({ const Value t47421[] = {Value(1.0)}; call(r_25803, undefined, t47421, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_25810 = 3.5; double h4_25811 = 3.05; double top3_25812 = (H0_25810 + ((fl_25809 - 1.0) * h4_25811)); Value wall5_25813 = ({ const Value t47422[] = {({ Value t47424 = G.WASH_2536; element(t47424, double(i32((num(({ const Value t47423[] = {Value(2.0)}; call(r_25803, undefined, t47423, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25804, undefined, t47422, uint32_t(1)); }); Value trim_25814 = ({ const Value t47425[] = {({ Value t47427 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t47427, double(i32((num(({ const Value t47426[] = {Value(3.0)}; call(r_25803, undefined, t47426, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25804, undefined, t47425, uint32_t(1)); }); Value dark5_25815 = ({ const Value t47428[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_25804, undefined, t47428, uint32_t(1)); }); bool big3_25816 = less(get(P15_25802, NM(264), SITE(30162)), Value(5.0), 1); double t_25817 = Jmod((Jmod(num(get(get(K_25801, NM(151), SITE(30163)), NM(152), SITE(30164))), 24.0) + 24.0), 24.0); bool open11_25818 = ((t_25817 > (5.6 - (1.5 * num(({ const Value t47429[] = {Value(4.0)}; call(r_25803, undefined, t47429, uint32_t(1)); }))))) && (t_25817 < (21.0 + (3.0 * num(({ const Value t47430[] = {Value(5.0)}; call(r_25803, undefined, t47430, uint32_t(1)); })))))); Value col_25819 = ({ Value t47433 = G.NEON3_2487; element(t47433, ({ Value t47432 = G.COLS3_2488; element(t47432, double(i32((num(({ const Value t47431[] = {Value(6.0)}; call(r_25803, undefined, t47431, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_25820 = (W9_25806 + 0.03); double k5_25821 = double(i32((num(({ const Value t47434[] = {Value(26.0)}; call(r_25803, undefined, t47434, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_25809 == 1.0) && less(({ const Value t47435[] = {Value(7.0)}; call(r_25803, undefined, t47435, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t47436 = P15_25802; ({ const Value t47437[] = {Value(0.0), Value(0.0), Value(w_25820), Value(2.8), wall5_25813}; invoke(t47436, NM(112), SITE(30165), t47437, uint32_t(5)); }); });
(void)({ const Value t47438 = P15_25802; ({ const Value t47439[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_25820 - 0.5)), Value(4.6)}), listed({Value((w_25820 + 0.2)), Value(2.6)})}), ({ const Value t47440[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_25804, undefined, t47440, uint32_t(1)); })}; invoke(t47438, NM(274), SITE(30166), t47439, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t47441 = P15_25802; ({ const Value t47442[] = {Value(0.0), Value(0.0), Value(w_25820), Value(top3_25812), wall5_25813}; invoke(t47441, NM(112), SITE(30167), t47442, uint32_t(5)); }); });
(void)({ const Value t47443 = P15_25802; ({ const Value t47444[] = {Value((-0.05)), Value((top3_25812 - 0.1)), Value((w_25820 + 0.1)), Value(0.55), trim_25814}; invoke(t47443, NM(112), SITE(30168), t47444, uint32_t(5)); }); });
if (less(({ const Value t47445[] = {Value(8.0)}; call(r_25803, undefined, t47445, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t47446 = P15_25802; ({ const Value t47447[] = {Value((w_25820 * 0.55)), Value((top3_25812 + 0.45)), Value(1.5), Value(1.1), ({ const Value t47448[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_25804, undefined, t47448, uint32_t(1)); })}; invoke(t47446, NM(112), SITE(30169), t47447, uint32_t(5)); }); });
(void)({ const Value t47449 = P15_25802; ({ const Value t47450[] = {listed({listed({listed({Value((w_25820 * 0.6)), Value(top3_25812)}), listed({Value((w_25820 * 0.6)), Value((top3_25812 + 0.5))})}), listed({listed({Value(((w_25820 * 0.6) + 1.2)), Value(top3_25812)}), listed({Value(((w_25820 * 0.6) + 1.2)), Value((top3_25812 + 0.5))})})})}; invoke(t47449, NM(275), SITE(30170), t47450, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t47451[] = {Value(8.0)}; call(r_25803, undefined, t47451, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t47452 = P15_25802; ({ const Value t47453[] = {listed({listed({Value(0.3), Value((top3_25812 + 0.4))}), listed({Value(0.3), Value((top3_25812 + 2.4))}), listed({Value((w_25820 - 0.4)), Value((top3_25812 + 2.7))}), listed({Value((w_25820 - 0.4)), Value((top3_25812 + 0.4))})}), ({ const Value t47454 = K_25801; ({ const Value t47455[] = {({ const Value t47456 = K_25801; ({ const Value t47457[] = {({ const Value t47458 = L3_25808; ({ const Value t47459[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t47458, NM(296), SITE(30171), t47459, uint32_t(1)); }); }), get(L3_25808, NM(79), SITE(30172)), Value(0.3)}; invoke(t47456, NM(263), SITE(30173), t47457, uint32_t(3)); }); })}; invoke(t47454, NM(262), SITE(30174), t47455, uint32_t(1)); }); })}; invoke(t47452, NM(274), SITE(30175), t47453, uint32_t(2)); }); });
(void)({ const Value t47460 = P15_25802; ({ const Value t47461[] = {listed({listed({Value((-0.2)), Value((top3_25812 + 2.3))}), listed({Value((-0.2)), Value((top3_25812 + 2.5))}), listed({Value(w_25820), Value((top3_25812 + 2.9))}), listed({Value(w_25820), Value((top3_25812 + 2.7))})}), ({ const Value t47462[] = {({ Value t47464 = G.TIN3_2534; element(t47464, double(i32((num(({ const Value t47463[] = {Value(9.0)}; call(r_25803, undefined, t47463, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25804, undefined, t47462, uint32_t(1)); })}; invoke(t47460, NM(274), SITE(30176), t47461, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47465 = P15_25802; ({ const Value t47466[] = {listed({listed({listed({Value(0.8), Value((top3_25812 + 0.4))}), listed({Value(0.8), Value((top3_25812 + 3.4))})}), listed({listed({Value(0.3), Value((top3_25812 + 3.0))}), listed({Value(1.4), Value((top3_25812 + 3.0))})}), listed({listed({Value(0.4), Value((top3_25812 + 2.6))}), listed({Value(1.3), Value((top3_25812 + 2.6))})})})}; invoke(t47465, NM(275), SITE(30177), t47466, uint32_t(1)); }); });
}
}
}
}
{ double e_25824 = 1.0;
for (; (e_25824 < fl_25809); (e_25824 = (e_25824 + 1.0))) {
{
double y_25825 = (H0_25810 + ((e_25824 - 1.0) * h4_25811)); Value k_25826 = ({ const Value t47468[] = {Value((20.0 + e_25824))}; call(r_25803, undefined, t47468, uint32_t(1)); });
if (less(k_25826, Value(0.55), 0)) {
{
(void)({ const Value t47469 = P15_25802; ({ const Value t47470[] = {Value(0.7), Value((y_25825 + 0.15)), Value((w_25820 - 1.4)), Value(2.35), ({ const Value t47471[] = {K_25801, ({ const Value t47472[] = {Value((30.0 + e_25824))}; call(r_25803, undefined, t47472, uint32_t(1)); }), (less(({ const Value t47473[] = {Value((34.0 + e_25824))}; call(r_25803, undefined, t47473, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM14_2483)}; call(G.pane3_2491, undefined, t47471, uint32_t(3)); })}; invoke(t47469, NM(112), SITE(30178), t47470, uint32_t(5)); }); });
if (big3_25816) {
(void)({ const Value t47474 = P15_25802; ({ const Value t47475[] = {listed({listed({listed({Value((w_25820 / 2.0)), Value((y_25825 + 0.15))}), listed({Value((w_25820 / 2.0)), Value((y_25825 + 2.5))})})}), ({ const Value t47476 = K_25801; ({ const Value t47477[] = {G.BLACK11_2484, Value(0.35)}; invoke(t47476, NM(262), SITE(30179), t47477, uint32_t(2)); }); }), Value(0.7)}; invoke(t47474, NM(275), SITE(30180), t47475, uint32_t(3)); }); });
}
(void)({ const Value t47478 = P15_25802; ({ const Value t47479[] = {Value((-0.12)), Value((y_25825 - 0.08)), Value((w_25820 + 0.24)), Value(0.2), trim_25814}; invoke(t47478, NM(112), SITE(30181), t47479, uint32_t(5)); }); });
Value l_25827 = listed({listed({listed({Value(0.05), Value((y_25825 + 0.95))}), listed({Value((w_25820 - 0.05)), Value((y_25825 + 0.95))})})});
if (big3_25816) {
{ double q2_25828 = 0.0;
for (; (q2_25828 < 9.0); (q2_25828 = (q2_25828 + 1.0))) {
(void)({ const Value t47481 = l_25827; ({ const Value t47482[] = {listed({listed({Value((0.1 + ((q2_25828 * (w_25820 - 0.2)) / 8.0))), Value((y_25825 + 0.1))}), listed({Value((0.1 + ((q2_25828 * (w_25820 - 0.2)) / 8.0))), Value((y_25825 + 0.95))})})}; invoke(t47481, NM(2), SITE(30182), t47482, uint32_t(1)); }); });
} }
}
(void)({ const Value t47483 = P15_25802; ({ const Value t47484[] = {l_25827, (less(k_25826, Value(0.3), 0) ? trim_25814 : dark5_25815), Value(0.8)}; invoke(t47483, NM(275), SITE(30183), t47484, uint32_t(3)); }); });
if (less(({ const Value t47485[] = {Value((40.0 + e_25824))}; call(r_25803, undefined, t47485, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_25829 = (0.8 + (2.4 * num(({ const Value t47486[] = {Value((44.0 + e_25824))}; call(r_25803, undefined, t47486, uint32_t(1)); }))));
(void)({ const Value t47487 = P15_25802; ({ const Value t47488[] = {({ const Value t47489[] = {Value((e_25824 + (9.0 * k5_25821))), Value(x_25829), Value((y_25825 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2506, undefined, t47489, uint32_t(7)); }), ({ const Value t47490[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_25804, undefined, t47490, uint32_t(1)); }), Value(big3_25816)}; invoke(t47487, NM(274), SITE(30184), t47488, uint32_t(3)); }); });
(void)({ const Value t47491 = P15_25802; ({ const Value t47492[] = {Value((x_25829 - 0.42)), Value((y_25825 + 0.62)), Value(0.84), Value(0.3), ({ const Value t47493[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_25804, undefined, t47493, uint32_t(1)); }), Value(big3_25816)}; invoke(t47491, NM(112), SITE(30185), t47492, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t47494 = P15_25802; ({ const Value t47495[] = {Value(0.8), Value((y_25825 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47496[] = {K_25801, ({ const Value t47497[] = {Value((30.0 + e_25824))}; call(r_25803, undefined, t47497, uint32_t(1)); })}; call(G.pane3_2491, undefined, t47496, uint32_t(2)); })}; invoke(t47494, NM(112), SITE(30186), t47495, uint32_t(5)); }); });
(void)({ const Value t47498 = P15_25802; ({ const Value t47499[] = {Value((w_25820 - 2.0)), Value((y_25825 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47500[] = {K_25801, ({ const Value t47501[] = {Value((38.0 + e_25824))}; call(r_25803, undefined, t47501, uint32_t(1)); })}; call(G.pane3_2491, undefined, t47500, uint32_t(2)); })}; invoke(t47498, NM(112), SITE(30187), t47499, uint32_t(5)); }); });
if (less(({ const Value t47502[] = {Value((48.0 + e_25824))}; call(r_25803, undefined, t47502, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47503 = P15_25802; ({ const Value t47504[] = {Value(((w_25820 / 2.0) - 0.4)), Value((y_25825 + 0.3)), Value(0.8), Value(0.5), ({ const Value t47505[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_25804, undefined, t47505, uint32_t(1)); })}; invoke(t47503, NM(112), SITE(30188), t47504, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t47506[] = {Value((52.0 + e_25824))}; call(r_25803, undefined, t47506, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_25830 = 0.0;
for (; (q2_25830 < 4.0); (q2_25830 = (q2_25830 + 1.0))) {
(void)({ const Value t47508 = P15_25802; ({ const Value t47509[] = {Value((1.0 + (q2_25830 * 0.7))), Value((y_25825 + 0.5)), Value(0.45), Value(0.6), ({ const Value t47510[] = {({ Value t47511 = G.FRUIT3_2550; element(t47511, Jmod((k5_25821 + q2_25830), 5.0)); })}; call(mat5_25804, undefined, t47510, uint32_t(1)); }), Value(false)}; invoke(t47508, NM(112), SITE(30189), t47509, uint32_t(6)); }); });
} }
}
}
} }
if (open11_25818) {
{
(void)({ const Value t47512 = P15_25802; ({ const Value t47513[] = {Value(0.25), Value(0.1), Value((w_25820 - 0.5)), Value(2.55), ({ const Value t47514 = K_25801; ({ const Value t47515[] = {({ const Value t47516 = K_25801; ({ const Value t47517[] = {({ const Value t47518 = L3_25808; ({ const Value t47519[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t47518, NM(296), SITE(30190), t47519, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_25808, NM(223), SITE(30191)))))}; invoke(t47516, NM(263), SITE(30192), t47517, uint32_t(3)); }); })}; invoke(t47514, NM(262), SITE(30193), t47515, uint32_t(1)); }); })}; invoke(t47512, NM(112), SITE(30194), t47513, uint32_t(5)); }); });
{ double q2_25831 = 0.0;
for (; (q2_25831 < 7.0); (q2_25831 = (q2_25831 + 1.0))) {
(void)({ const Value t47521 = P15_25802; ({ const Value t47522[] = {Value((0.45 + (q2_25831 * 0.62))), Value((0.1 + (less(({ const Value t47523[] = {Value(10.0)}; call(r_25803, undefined, t47523, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_25831) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t47524[] = {i_25805, Value(q2_25831), Value(5.0)}; call(G.hash_259, undefined, t47524, uint32_t(3)); }))))), ({ const Value t47525[] = {({ Value t47526 = G.FRUIT3_2550; element(t47526, Jmod((k5_25821 + (q2_25831 * 3.0)), 5.0)); })}; call(mat5_25804, undefined, t47525, uint32_t(1)); }), Value(false)}; invoke(t47521, NM(112), SITE(30195), t47522, uint32_t(6)); }); });
} }
if (less(({ const Value t47527[] = {Value(11.0)}; call(r_25803, undefined, t47527, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47528 = K_25801; ({ const Value t47529[] = {add(X_25807, Value((w_25820 * 0.6))), Value(60.0), ({ Obj* t47530 = object(3); copyInto(t47530, ({ const Value t47531 = K_25801; ({ const Value t47532[] = {i_25805}; invoke(t47531, NM(378), SITE(30196), t47532, uint32_t(1)); }); })); t47530->put(NM(143), (less(({ const Value t47533[] = {Value(12.0)}; call(r_25803, undefined, t47533, uint32_t(1)); }), Value(0.4), 0) ? TX(969) : TX(70))); t47530->put(NM(144), Value((less(({ const Value t47534[] = {Value(13.0)}; call(r_25803, undefined, t47534, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47530}; })}; invoke(t47528, NM(156), SITE(30197), t47529, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47535 = P15_25802; ({ const Value t47536[] = {Value(0.25), Value(0.1), Value((w_25820 - 0.5)), Value(2.55), ({ const Value t47537[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_25804, undefined, t47537, uint32_t(1)); })}; invoke(t47535, NM(112), SITE(30198), t47536, uint32_t(5)); }); });
if (big3_25816) {
(void)({ const Value t47538 = P15_25802; ({ const Value t47539[] = {({ const Value t47540 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t47541[] = {Value(function(w2922, "", 1, {Value(w_25820)}, 2))}; invoke(t47540, NM(16), SITE(30199), t47541, uint32_t(1)); }); }), ({ const Value t47542 = K_25801; ({ const Value t47543[] = {G.BLACK11_2484, Value(0.22)}; invoke(t47542, NM(262), SITE(30200), t47543, uint32_t(2)); }); }), Value(0.6)}; invoke(t47538, NM(275), SITE(30201), t47539, uint32_t(3)); }); });
}
}
}
(void)({ const Value t47544[] = {K_25801, P15_25802, Value((-0.1)), Value((w_25820 + 0.2)), Value(2.72), ({ const Value t47545[] = {({ Value t47547 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t47547, double(i32((num(({ const Value t47546[] = {Value(14.0)}; call(r_25803, undefined, t47546, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25804, undefined, t47545, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2552, undefined, t47544, uint32_t(7)); });
Value name_25822 = ({ const Value t47548[] = {K_25801, X_25807, i_25805}; call(G.shopAt_2532, undefined, t47548, uint32_t(3)); });
if (less(({ const Value t47549[] = {Value(16.0)}; call(r_25803, undefined, t47549, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_25833 = double(i32((num(({ const Value t47550[] = {Value(17.0)}; call(r_25803, undefined, t47550, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t47551 = P15_25802; ({ const Value t47552[] = {Value(0.2), Value(3.02), Value((w_25820 - 0.4)), Value(0.72), ({ const Value t47553[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_25833)}; call(mat5_25804, undefined, t47553, uint32_t(1)); })}; invoke(t47551, NM(112), SITE(30202), t47552, uint32_t(5)); }); });
if (less(({ const Value t47554[] = {Value(18.0)}; call(r_25803, undefined, t47554, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47555[] = {K_25801, P15_25802, name_25822, Value((w_25820 / 2.0)), Value(3.18), ({ const Value t47556[] = {name_25822, Value((w_25820 - 0.7)), Value(0.52)}; call(G.fitOf_351, undefined, t47556, uint32_t(3)); }), ({ const Value t47557 = K_25801; ({ const Value t47558[] = {((kb_25833 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_25819, ({ const Value t47559[] = {get(L3_25808, NM(223), SITE(30203)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t47559, uint32_t(3)); })}; invoke(t47557, NM(263), SITE(30204), t47558, uint32_t(3)); }); }), Value((open11_25818 ? 1.0 : 0.2))}; call(G.neonText2_2495, undefined, t47555, uint32_t(8)); });
} else {
(void)({ const Value t47560 = P15_25802; ({ const Value t47561[] = {name_25822, Value((w_25820 / 2.0)), Value(3.18), ({ const Value t47562[] = {name_25822, Value((w_25820 - 0.7)), Value(0.5)}; call(G.fitOf_351, undefined, t47562, uint32_t(3)); }), ({ const Value t47563 = K_25801; ({ const Value t47564[] = {({ const Value t47565 = K_25801; ({ const Value t47566[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t47567 = K_25801; ({ const Value t47568[] = {G.WARM14_2483, G.WHITE13_2482, Value(0.4)}; invoke(t47567, NM(263), SITE(30205), t47568, uint32_t(3)); }); }), (open11_25818 ? get(L3_25808, NM(223), SITE(30206)) : Value(0.0))}; invoke(t47565, NM(263), SITE(30207), t47566, uint32_t(3)); }); }), Value(0.95)}; invoke(t47563, NM(262), SITE(30208), t47564, uint32_t(2)); }); })}; invoke(t47560, NM(39), SITE(30209), t47561, uint32_t(5)); }); });
}
}
}
Value TALL9_25823 = ({ const Value t47569[] = {get(K_25801, NM(149), SITE(30210)), X_25807, TX(103)}; call(G.wordAt_342, undefined, t47569, uint32_t(3)); });
if (truthy(({ const bool t47571 = ((fl_25809 > 2.0) && less(({ const Value t47570[] = {Value(19.0)}; call(r_25803, undefined, t47570, uint32_t(1)); }), Value(0.42), 0)); !t47571 ? Value(t47571) : TALL9_25823; }))) {
{
Value T5_25834 = ({ const Value t47572[] = {TALL9_25823, i_25805}; call(G.pickOf_344, undefined, t47572, uint32_t(2)); }); double n3_25835 = Jmin(num(lengthOf(T5_25834, SITE(30211))), 8.0); double sh3_25836 = 0.72; double y_25837 = (top3_25812 - 0.4); double on13_25838 = ((less(({ const Value t47573[] = {i_25805, Value(3.0)}; call(G.hash_259, undefined, t47573, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t47574[] = {i_25805, Value(std::floor((num(get(K_25801, NM(153), SITE(30212))) * 8.0)))}; call(G.hash_259, undefined, t47574, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t47575 = P15_25802; ({ const Value t47576[] = {Value((w_25820 - 0.95)), Value(((y_25837 - (n3_25835 * sh3_25836)) - 0.3)), Value(0.95), Value(((n3_25835 * sh3_25836) + 0.5)), ({ const Value t47577[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_25804, undefined, t47577, uint32_t(1)); })}; invoke(t47575, NM(112), SITE(30213), t47576, uint32_t(5)); }); });
{ double q2_25839 = 0.0;
for (; (q2_25839 < n3_25835); (q2_25839 = (q2_25839 + 1.0))) {
(void)({ const Value t47579[] = {K_25801, P15_25802, ({ const Value t47580 = element(T5_25834, q2_25839); invoke(t47580, NM(1598), SITE(30214), nullptr, uint32_t(0)); }), Value((w_25820 - 0.48)), Value(((y_25837 - ((q2_25839 + 1.0) * sh3_25836)) + 0.12)), Value(0.66), col_25819, Value(on13_25838)}; call(G.neonText2_2495, undefined, t47579, uint32_t(8)); });
} }
(void)({ const Value t47581[] = {K_25801, P15_25802, listed({listed({listed({Value((w_25820 - 0.95)), Value(((y_25837 - (n3_25835 * sh3_25836)) - 0.3))}), listed({Value((w_25820 - 0.95)), Value((y_25837 + 0.2))}), listed({Value(w_25820), Value((y_25837 + 0.2))}), listed({Value(w_25820), Value(((y_25837 - (n3_25835 * sh3_25836)) - 0.3))}), listed({Value((w_25820 - 0.95)), Value(((y_25837 - (n3_25835 * sh3_25836)) - 0.3))})})}), ({ Value t47584 = G.NEON3_2487; element(t47584, ({ Value t47583 = G.COLS3_2488; element(t47583, double(i32((num(({ const Value t47582[] = {Value(25.0)}; call(r_25803, undefined, t47582, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_25838)}; call(G.tube4_2494, undefined, t47581, uint32_t(6)); });
(void)({ const Value t47585[] = {K_25801, ({ const Value t47586 = P15_25802; ({ const Value t47587[] = {Value((w_25820 - 0.5))}; invoke(t47586, NM(113), SITE(30215), t47587, uint32_t(1)); }); }), ({ const Value t47588 = P15_25802; ({ const Value t47589[] = {Value((y_25837 - ((n3_25835 * sh3_25836) / 2.0)))}; invoke(t47588, NM(270), SITE(30216), t47589, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25802, NM(264), SITE(30217))))), col_25819, Value(((0.3 * num(get(L3_25808, NM(223), SITE(30218)))) * on13_25838))}; call(G.glow3_2493, undefined, t47585, uint32_t(6)); });
}
}
return undefined;
}
// lit7 80906
Value f2993(Value v_26513, Value mixc17_26482, Value tone3_26484, Value z_26473, Value L3_26483) { 
return ({ const Value t48960[] = {({ const Value t48961[] = {z_26473, ({ const Value t48962 = L3_26483; ({ const Value t48963[] = {v_26513}; invoke(t48962, NM(296), SITE(30993), t48963, uint32_t(1)); }); })}; call(tone3_26484, undefined, t48961, uint32_t(2)); }), get(L3_26483, NM(79), SITE(30994)), Value((0.1 + (0.34 * (1.0 - num(get(L3_26483, NM(292), SITE(30995)))))))}; call(mixc17_26482, undefined, t48960, uint32_t(3)); });
}
// herder 81891
Value f3025(Value K_26765, Value X_26766, Value z_26767, Value i_26768, double dir_26769, Value walk6_26770) { Globals& G = *now_; if (missing(dir_26769)) dir_26769 = 1.0; 
double s2_26771 = (equal(walk6_26770, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26770)) * 0.06)); Value q2_26772 = ({ Value t49539 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t49539, Jmod(double(i32(num(i_26768)) & i32(255.0)), 3.0)); });
(void)({ const Value t49540 = K_26765; ({ const Value t49541[] = {X_26766, z_26767, ({ Obj* t49542 = object(5); copyInto(t49542, ({ const Value t49543 = K_26765; ({ const Value t49544[] = {i_26768}; invoke(t49543, NM(378), SITE(31254), t49544, uint32_t(1)); }); })); t49542->put(NM(97), TX(2124)); t49542->put(NM(144), Value(dir_26769)); t49542->put(NM(141), walk6_26770); t49542->put(NM(163), Value(1.04)); Value{t49542}; })}; invoke(t49540, NM(156), SITE(31255), t49541, uint32_t(3)); }); });
Value P15_26773 = ({ const Value t49545[] = {K_26765, X_26766, z_26767, Value(dir_26769), listed({listed({Value(((-0.24) - s2_26771)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_26771)), Value(0.56)})}), q2_26772}; call(G.cloth_2631, undefined, t49545, uint32_t(6)); });
if (less(get(P15_26773, NM(264), SITE(31256)), Value(5.0), 1)) {
(void)({ const Value t49546 = P15_26773; ({ const Value t49547[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t49548 = K_26765; ({ const Value t49549[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t49548, NM(262), SITE(31257), t49549, uint32_t(2)); }); }), Value(0.7)}; invoke(t49546, NM(275), SITE(31258), t49547, uint32_t(3)); }); });
}
(void)({ const Value t49550 = P15_26773; ({ const Value t49551[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t49552 = K_26765; ({ const Value t49553[] = {({ const Value t49554 = K_26765; ({ const Value t49555[] = {({ const Value t49556 = get(K_26765, NM(191), SITE(31259)); ({ const Value t49557[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t49556, NM(296), SITE(31260), t49557, uint32_t(1)); }); }), get(get(K_26765, NM(191), SITE(31261)), NM(79), SITE(31262)), Value(0.2)}; invoke(t49554, NM(263), SITE(31263), t49555, uint32_t(3)); }); })}; invoke(t49552, NM(262), SITE(31264), t49553, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_26773, NM(264), SITE(31265))))))}; invoke(t49550, NM(275), SITE(31266), t49551, uint32_t(3)); }); });
return undefined;
}
// oldbridge 85165
Value f3039(Value K_26938) { Globals& G = *now_; 
const Value t49897 = K_26938; needObject(t49897); Value c2_26939 = get(t49897, NM(159), SITE(31462)); Value css12_26940 = get(t49897, NM(262), SITE(31463)); Value mixc17_26941 = get(t49897, NM(263), SITE(31464)); Value L3_26942 = get(t49897, NM(191), SITE(31465)); Value PX_26943 = get(t49897, NM(322), SITE(31466)); Value PY_26944 = get(t49897, NM(323), SITE(31467)); Value f3_26945 = get(t49897, NM(201), SITE(31468)); Value dz_26946 = get(t49897, NM(313), SITE(31469)); Value box10_26947 = get(t49897, NM(112), SITE(31470)); Value right_26948 = get(t49897, NM(326), SITE(31471)); double z_26949 = 104.0; double m3_26950 = (num(f3_26945) / num(add(Value(z_26949), dz_26946))); double deck4_26951 = 4.6; double G17_26952 = 13.0; Value near__26953 = ({ const Value t49898 = get(K_26938, NM(217), SITE(31472)); ({ const Value t49899[] = {Value(function(w3040, "", 1, {}, 2))}; invoke(t49898, NM(53), SITE(31473), t49899, uint32_t(1)); }); });
if (!truthy(lengthOf(near__26953, SITE(31474)))) {
return undefined;
}
for (Walk t49900(near__26953); t49900.next();) { Value b_26955 = t49900.now();
{
double a0_26956 = ({ Value t49904 = add(get(b_26955, NM(78), SITE(31475)), Value(40.0)); Jmax(num(t49904), (num(({ Value t49903 = get(K_26938, NM(78), SITE(31476)); add(t49903, Value((({ Value t49902 = get(box10_26947, NM(7), SITE(31477)); (num(t49902) - num(({ const Value t49901[] = {get(K_26938, NM(78), SITE(31478)), Value(z_26949)}; call(PX_26943, undefined, t49901, uint32_t(2)); }))); }) / m3_26950))); })) - 20.0)); }); double b0_26957 = ({ double t49907 = (num(get(b_26955, NM(76), SITE(31479))) - 40.0); Jmin(t49907, num(add(({ Value t49906 = get(K_26938, NM(78), SITE(31480)); add(t49906, Value(((num(right_26948) - num(({ const Value t49905[] = {get(K_26938, NM(78), SITE(31481)), Value(z_26949)}; call(PX_26943, undefined, t49905, uint32_t(2)); }))) / m3_26950))); }), Value(20.0)))); });
if ((b0_26957 <= a0_26956)) {
continue;
}
Value gone2_26958 = ({ Value t49910 = get(b_26955, NM(78), SITE(31482)); add(t49910, Value(({ Value t49909 = get(b_26955, NM(59), SITE(31483)); (num(t49909) * (0.38 + (0.24 * num(({ const Value t49908[] = {Value(double(i32(num(get(b_26955, NM(78), SITE(31484)))) | i32(0.0))), Value(9.0)}; call(G.hash_259, undefined, t49908, uint32_t(2)); }))))); }))); }); Value col_26960 = ({ const Value t49911 = K_26938; ({ const Value t49912[] = {Value(z_26949), ({ const Value t49913 = L3_26942; ({ const Value t49914[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t49913, NM(296), SITE(31485), t49914, uint32_t(1)); }); })}; invoke(t49911, NM(312), SITE(31486), t49912, uint32_t(2)); }); }); Value y_26961 = ({ const Value t49915[] = {Value(deck4_26951), Value(z_26949)}; call(PY_26944, undefined, t49915, uint32_t(2)); }); Value y02_26962 = ({ const Value t49916[] = {Value(0.0), Value(z_26949)}; call(PY_26944, undefined, t49916, uint32_t(2)); });
(void)({ const Value t49917 = c2_26939; invoke(t49917, NM(179), SITE(31487), nullptr, uint32_t(0)); });
{ double i_26964 = std::floor((a0_26956 / G17_26952));
for (; (i_26964 <= (b0_26957 / G17_26952)); (i_26964 = (i_26964 + 1.0))) {
{
double X_26965 = (i_26964 * G17_26952);
if ((less(Value(X_26965), add(get(b_26955, NM(78), SITE(31488)), Value(40.0)), 0) || (X_26965 > (num(get(b_26955, NM(76), SITE(31489))) - 40.0)))) {
continue;
}
Value x_26966 = ({ const Value t49919[] = {Value(X_26965), Value(z_26949)}; call(PX_26943, undefined, t49919, uint32_t(2)); }); double w_26967 = (1.5 * m3_26950);
if (!f3041(X_26965, gone2_26958, G17_26952)) {
(void)({ const Value t49920 = c2_26939; ({ const Value t49921[] = {Value((num(x_26966) - (w_26967 / 2.0))), add(y_26961, Value((0.9 * m3_26950))), Value(w_26967), Value(((num(y02_26962) - num(y_26961)) - (0.9 * m3_26950)))}; invoke(t49920, NM(244), SITE(31490), t49921, uint32_t(4)); }); });
} else {
(void)({ const Value t49922 = c2_26939; ({ const Value t49923[] = {Value((num(x_26966) - (w_26967 / 2.0))), add(y_26961, Value((2.6 * m3_26950))), Value(w_26967), Value(((num(y02_26962) - num(y_26961)) - (2.6 * m3_26950)))}; invoke(t49922, NM(244), SITE(31491), t49923, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t49926 = ({ const Value t49924[] = {({ const Value t49925[] = {col_26960, G.BLACK14_2728, Value(0.22)}; call(mixc17_26941, undefined, t49925, uint32_t(3)); })}; call(css12_26940, undefined, t49924, uint32_t(1)); }); set(c2_26939, NM(27), t49926, SITE(31492)); t49926; });
(void)({ const Value t49927 = c2_26939; invoke(t49927, NM(181), SITE(31493), nullptr, uint32_t(0)); });
(void)({ const Value t49929 = ({ const Value t49928[] = {get(K_26938, NM(49), SITE(31494)), Value(0.5)}; call(css12_26940, undefined, t49928, uint32_t(2)); }); set(c2_26939, NM(178), t49929, SITE(31495)); t49929; });
(void)({ const double t49930 = 0.8; set(c2_26939, NM(182), Value(t49930), SITE(31496)); t49930; });
(void)({ const Value t49931 = c2_26939; invoke(t49931, NM(183), SITE(31497), nullptr, uint32_t(0)); });
(void)({ const Value t49932 = c2_26939; invoke(t49932, NM(179), SITE(31498), nullptr, uint32_t(0)); });
for (Walk t49933(listed({listed({Value(a0_26956), Value(Jmin(b0_26957, (num(gone2_26958) - (G17_26952 * 1.5))))}), listed({Value(Jmax(a0_26956, num(add(gone2_26958, Value((G17_26952 * 1.5)))))), Value(b0_26957)})})); t49933.next();) { const Value t49934 = listOf(t49933.now()); Value p_26968 = element(t49934, 0.0); Value q2_26969 = element(t49934, 1.0);
if (less(q2_26969, p_26968, 1)) {
(void)({ const Value t49935 = c2_26939; ({ const Value t49936[] = {({ const Value t49937[] = {p_26968, Value(z_26949)}; call(PX_26943, undefined, t49937, uint32_t(2)); }), y_26961, Value(((num(q2_26969) - num(p_26968)) * m3_26950)), Value((1.0 * m3_26950))}; invoke(t49935, NM(244), SITE(31499), t49936, uint32_t(4)); }); });
}
}
(void)({ const Value t49939 = ({ const Value t49938[] = {col_26960}; call(css12_26940, undefined, t49938, uint32_t(1)); }); set(c2_26939, NM(27), t49939, SITE(31500)); t49939; });
(void)({ const Value t49940 = c2_26939; invoke(t49940, NM(181), SITE(31501), nullptr, uint32_t(0)); });
(void)({ const Value t49941 = c2_26939; invoke(t49941, NM(183), SITE(31502), nullptr, uint32_t(0)); });
(void)({ const Value t49942 = c2_26939; invoke(t49942, NM(179), SITE(31503), nullptr, uint32_t(0)); });
{ double i_26970 = std::floor((a0_26956 / 6.5));
for (; (i_26970 <= (b0_26957 / 6.5)); (i_26970 = (i_26970 + 1.0))) {
{
double X_26971 = (i_26970 * 6.5);
if ((((f3041(X_26971, gone2_26958, G17_26952) || f3041((X_26971 + 6.5), gone2_26958, G17_26952)) || less(Value(X_26971), add(get(b_26955, NM(78), SITE(31504)), Value(40.0)), 0)) || (X_26971 > (num(get(b_26955, NM(76), SITE(31505))) - 46.0)))) {
continue;
}
Value x_26972 = ({ const Value t49944[] = {Value(X_26971), Value(z_26949)}; call(PX_26943, undefined, t49944, uint32_t(2)); }); Value x2_26973 = ({ const Value t49945[] = {Value((X_26971 + 6.5)), Value(z_26949)}; call(PX_26943, undefined, t49945, uint32_t(2)); });
(void)({ const Value t49946 = c2_26939; ({ const Value t49947[] = {x_26972, y_26961}; invoke(t49946, NM(186), SITE(31506), t49947, uint32_t(2)); }); });
(void)({ const Value t49948 = c2_26939; ({ const Value t49949[] = {x_26972, Value((num(y_26961) - (1.1 * m3_26950)))}; invoke(t49948, NM(185), SITE(31507), t49949, uint32_t(2)); }); });
(void)({ const Value t49950 = c2_26939; ({ const Value t49951[] = {x_26972, Value((num(y_26961) - (1.0 * m3_26950)))}; invoke(t49950, NM(186), SITE(31508), t49951, uint32_t(2)); }); });
(void)({ const Value t49952 = c2_26939; ({ const Value t49953[] = {x2_26973, Value((num(y_26961) - (1.0 * m3_26950)))}; invoke(t49952, NM(185), SITE(31509), t49953, uint32_t(2)); }); });
(void)({ const Value t49954 = c2_26939; ({ const Value t49955[] = {x_26972, Value((num(y_26961) - (0.55 * m3_26950)))}; invoke(t49954, NM(186), SITE(31510), t49955, uint32_t(2)); }); });
(void)({ const Value t49956 = c2_26939; ({ const Value t49957[] = {x2_26973, Value((num(y_26961) - (0.55 * m3_26950)))}; invoke(t49956, NM(185), SITE(31511), t49957, uint32_t(2)); }); });
}
} }
(void)({ const Value t49962 = ({ const Value t49958[] = {({ const Value t49959[] = {({ const Value t49960 = L3_26942; ({ const Value t49961[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t49960, NM(296), SITE(31512), t49961, uint32_t(1)); }); }), get(L3_26942, NM(49), SITE(31513)), Value(0.3)}; call(mixc17_26941, undefined, t49959, uint32_t(3)); }), Value(0.75)}; call(css12_26940, undefined, t49958, uint32_t(2)); }); set(c2_26939, NM(178), t49962, SITE(31514)); t49962; });
(void)({ const double t49963 = 0.9; set(c2_26939, NM(182), Value(t49963), SITE(31515)); t49963; });
(void)({ const Value t49964 = c2_26939; invoke(t49964, NM(183), SITE(31516), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// groves3 85336
Value f3052(Value K_27113, Value n3_27114, Value z_27115, Value i0_27116, Value N8_27117, Value x02_27118, Value dx_27119, Value SP_27120, Value Y_27121) { Globals& G = *now_; 
const Value t50195 = K_27113; needObject(t50195); Value c2_27122 = get(t50195, NM(159), SITE(31689)); Value css12_27123 = get(t50195, NM(262), SITE(31690)); Value L3_27124 = get(t50195, NM(191), SITE(31691)); Value world_27125 = get(t50195, NM(149), SITE(31692)); Value PX_27126 = get(t50195, NM(322), SITE(31693)); Value PY_27127 = get(t50195, NM(323), SITE(31694)); Value land2_27128 = get(t50195, NM(79), SITE(31695)); Value f3_27129 = get(t50195, NM(201), SITE(31696)); Value dz_27130 = get(t50195, NM(313), SITE(31697)); Value G17_27131 = element(G.ROWS_2_2767, z_27115); double m3_27132 = (num(f3_27129) / num(add(z_27115, dz_27130))); double a2_27133 = (std::floor(((num(i0_27116) * num(dx_27119)) / num(G17_27131))) - 1.0); double b_27134 = (std::ceil(((num(add(i0_27116, N8_27117)) * num(dx_27119)) / num(G17_27131))) + 1.0); Value leaf4_27135 = ({ const Value t50196 = K_27113; ({ const Value t50197[] = {z_27115, ({ const Value t50198 = L3_27124; ({ const Value t50199[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t50198, NM(296), SITE(31698), t50199, uint32_t(1)); }); })}; invoke(t50196, NM(312), SITE(31699), t50197, uint32_t(2)); }); }); double d_27136 = Jmod(num(({ Value t50200 = get(world_27125, NM(376), SITE(31700)); add(t50200, Value((num(get(get(K_27113, NM(151), SITE(31701)), NM(152), SITE(31702))) / 24.0))); })), 365.0); double ripe_27137 = (((d_27136 > 300.0) || (d_27136 < 40.0)) ? 1.0 : ((d_27136 < 150.0) ? 0.7 : 0.12)); Value dots3_27138 = Value(array());
(void)({ const Value t50201 = c2_27122; invoke(t50201, NM(179), SITE(31703), nullptr, uint32_t(0)); });
double any2_27139 = 0.0;
{ double i_27140 = a2_27133;
for (; (i_27140 <= b_27134); (i_27140 = (i_27140 + 1.0))) {
{
double X_27141 = (i_27140 * num(G17_27131));
if ((((less(({ const Value t50203[] = {get(world_27125, NM(136), SITE(31704)), Value(1743.0), Value(i_27140), n3_27114}; call(G.hash_259, undefined, t50203, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t50204[] = {K_27113, Value(X_27141), TX(2130)}; call(G.share4_2762, undefined, t50204, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t50205[] = {K_27113, Value(X_27141), z_27115}; call(G.planted2_2768, undefined, t50205, uint32_t(3)); }))) || less(({ const Value t50206 = land2_27128; ({ const Value t50207[] = {Value(X_27141), z_27115}; invoke(t50206, NM(332), SITE(31705), t50207, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_27115, Value(100.0), 0) && !truthy(({ const Value t50208 = K_27113; ({ const Value t50209[] = {Value(X_27141), Value(26.0)}; invoke(t50208, NM(331), SITE(31706), t50209, uint32_t(2)); }); })))) {
continue;
}
double j_27142 = Jround((X_27141 / num(dx_27119))); Value h0_27143 = ({ Value t50212 = get(element(get(land2_27128, NM(655), SITE(31707)), n3_27114), NM(202), SITE(31708)); element(t50212, ({ const Value t50210 = land2_27128; ({ const Value t50211[] = {n3_27114, f3_27129, Value(j_27142)}; invoke(t50210, NM(1414), SITE(31709), t50211, uint32_t(3)); }); })); }); Value x_27144 = ({ const Value t50213[] = {Value(X_27141), z_27115}; call(PX_27126, undefined, t50213, uint32_t(2)); }); Value y_27145 = add(({ const Value t50214[] = {h0_27143, z_27115}; call(PY_27127, undefined, t50214, uint32_t(2)); }), Value(1.5)); double R4_27146 = ((1.9 + (0.5 * num(({ const Value t50215[] = {Value(i_27140), Value(4.0), n3_27114}; call(G.hash_259, undefined, t50215, uint32_t(3)); })))) * m3_27132);
if ((less(x_27144, Value((num(get(get(K_27113, NM(112), SITE(31710)), NM(7), SITE(31711))) - (R4_27146 * 2.0))), 0) || less(x_27144, add(get(K_27113, NM(326), SITE(31712)), Value((R4_27146 * 2.0))), 1))) {
continue;
}
(any2_27139 = (any2_27139 + 1.0));
Value g_27147 = ({ Value t50217 = G.BUSH_2769; element(t50217, ({ double t50216 = Jmod(num(add(Value((i_27140 * 7.0)), n3_27114)), 6.0); (t50216 + ((Jmod(num(add(Value((i_27140 * 7.0)), n3_27114)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_27115, Value(400.0), 1)) {
{
(void)({ const Value t50218 = c2_27122; ({ const Value t50219[] = {add(x_27144, Value((R4_27146 * 1.1))), y_27145}; invoke(t50218, NM(186), SITE(31713), t50219, uint32_t(2)); }); });
(void)({ const Value t50220 = c2_27122; ({ const Value t50221[] = {x_27144, Value((num(y_27145) - (R4_27146 * 0.9))), Value((R4_27146 * 1.1)), Value(R4_27146), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t50220, NM(180), SITE(31714), t50221, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t50222 = c2_27122; ({ Arr* t50223 = array(1); spread(t50223, f3053(0.0, x_27144, g_27147, R4_27146, y_27145)); const Value t50223r = invoke(t50222, NM(186), SITE(31715), t50223->a, uint32_t(t50223->n)); keep(t50223); t50223r; }); });
{ double e_27150 = 1.0;
for (; (e_27150 < 14.0); (e_27150 = (e_27150 + 1.0))) {
{
Value p_27151 = f3053(e_27150, x_27144, g_27147, R4_27146, y_27145); Value q2_27152 = f3053((e_27150 + 1.0), x_27144, g_27147, R4_27146, y_27145);
(void)({ const Value t50225 = c2_27122; ({ const Value t50226[] = {element(p_27151, 0.0), element(p_27151, 1.0), Value((num(({ Value t50227 = element(p_27151, 0.0); add(t50227, element(q2_27152, 0.0)); })) / 2.0)), Value((num(({ Value t50228 = element(p_27151, 1.0); add(t50228, element(q2_27152, 1.0)); })) / 2.0))}; invoke(t50225, NM(242), SITE(31716), t50226, uint32_t(4)); }); });
}
} }
(void)({ const Value t50229 = c2_27122; ({ Arr* t50230 = array(1); spread(t50230, f3053(14.0, x_27144, g_27147, R4_27146, y_27145)); const Value t50230r = invoke(t50229, NM(185), SITE(31717), t50230->a, uint32_t(t50230->n)); keep(t50230); t50230r; }); });
(void)({ const Value t50231 = c2_27122; ({ Arr* t50232 = array(3); t50232->push(x_27144); t50232->push(add(y_27145, Value((0.06 * R4_27146)))); spread(t50232, f3053(0.0, x_27144, g_27147, R4_27146, y_27145)); const Value t50232r = invoke(t50231, NM(242), SITE(31718), t50232->a, uint32_t(t50232->n)); keep(t50232); t50232r; }); });
}
}
if (less(z_27115, Value(300.0), 0)) {
{ double e_27153 = 0.0;
for (; ({ double t50234 = e_27153; (t50234 < ((less(z_27115, Value(100.0), 0) ? 9.0 : 4.0) * ripe_27137)); }); (e_27153 = (e_27153 + 1.0))) {
{
double q2_27154 = ({ Value t50236 = ({ const Value t50235[] = {Value(i_27140), Value(e_27153), Value(11.0)}; call(G.hash_259, undefined, t50235, uint32_t(3)); }); (num(t50236) * G.TAU43_2725); }); double p_27155 = (0.25 + (0.65 * num(({ const Value t50237[] = {Value(i_27140), Value(e_27153), Value(12.0)}; call(G.hash_259, undefined, t50237, uint32_t(3)); }))));
(void)({ const Value t50238 = dots3_27138; ({ const Value t50239[] = {listed({add(x_27144, Value(((std::cos(q2_27154) * R4_27146) * p_27155))), Value(((num(y_27145) - R4_27146) + ((std::sin(q2_27154) * R4_27146) * p_27155)))})}; invoke(t50238, NM(2), SITE(31719), t50239, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_27139)) {
return undefined;
}
(void)({ const Value t50241 = ({ const Value t50240[] = {leaf4_27135}; call(css12_27123, undefined, t50240, uint32_t(1)); }); set(c2_27122, NM(27), t50241, SITE(31720)); t50241; });
(void)({ const Value t50242 = c2_27122; invoke(t50242, NM(181), SITE(31721), nullptr, uint32_t(0)); });
(void)({ const Value t50248 = ({ const Value t50243[] = {({ const Value t50244 = K_27113; ({ const Value t50245[] = {get(K_27113, NM(49), SITE(31722)), get(L3_27124, NM(302), SITE(31723)), Value((num(({ const Value t50246 = K_27113; ({ const Value t50247[] = {z_27115}; invoke(t50246, NM(318), SITE(31724), t50247, uint32_t(1)); }); })) * 0.8))}; invoke(t50244, NM(263), SITE(31725), t50245, uint32_t(3)); }); }), Value(0.34)}; call(css12_27123, undefined, t50243, uint32_t(2)); }); set(c2_27122, NM(178), t50248, SITE(31726)); t50248; });
(void)({ const double t50249 = 0.8; set(c2_27122, NM(182), Value(t50249), SITE(31727)); t50249; });
(void)({ const Value t50250 = c2_27122; invoke(t50250, NM(183), SITE(31728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t50251 = lengthOf(dots3_27138, SITE(31729)); !truthy(t50251) ? t50251 : Value(less(get(L3_27124, NM(292), SITE(31730)), Value(0.03), 1)); }))) {
{
Value w_27156 = ({ const Value t50252[] = {Value((0.2 * m3_27132)), Value(1.0), Value(2.6)}; call(G.clamp4_255, undefined, t50252, uint32_t(3)); });
(void)({ const Value t50258 = ({ const Value t50253[] = {({ const Value t50254 = K_27113; ({ const Value t50255[] = {z_27115, ({ const Value t50256 = L3_27124; ({ const Value t50257[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t50256, NM(296), SITE(31731), t50257, uint32_t(1)); }); })}; invoke(t50254, NM(312), SITE(31732), t50255, uint32_t(2)); }); }), Value(0.95)}; call(css12_27123, undefined, t50253, uint32_t(2)); }); set(c2_27122, NM(27), t50258, SITE(31733)); t50258; });
for (Walk t50259(dots3_27138); t50259.next();) { const Value t50260 = listOf(t50259.now()); Value x_27157 = element(t50260, 0.0); Value y_27158 = element(t50260, 1.0);
(void)({ const Value t50261 = c2_27122; ({ const Value t50262[] = {Value((num(x_27157) - (num(w_27156) / 2.0))), Value((num(y_27158) - (num(w_27156) / 2.0))), w_27156, w_27156}; invoke(t50261, NM(46), SITE(31734), t50262, uint32_t(4)); }); });
}
}
}
return undefined;
}
// edge5 92552
Value f3202(double d2_28358, double n3_28346, double i0_28345, double dx_28344, Value ys_28348, Value c2_28337, double top3_28347, Value Q5_28333, Value z_28334, Value bottom2_28351, Value PX_28340) { Globals& G = *now_; 
{ double i_28359 = 0.0;
for (; (i_28359 < n3_28346); (i_28359 = (i_28359 + 1.0))) {
{
double X_28360 = ((i0_28345 + i_28359) * dx_28344); Value y_28361 = element(ys_28348, i_28359);
(void)({ const Value t53065 = c2_28337; const Value t53066 = element(t53065, (truthy(i_28359) ? TX(116) : TX(117))); ({ const Value t53067[] = {f3201(i_28359, PX_28340, i0_28345, dx_28344, z_28334), (less(y_28361, Value(top3_28347), 2) ? Value(top3_28347) : (less(({ const Value t53069 = Q5_28333; ({ const Value t53070[] = {Value(X_28360), z_28334}; invoke(t53069, NM(278), SITE(33376), t53070, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_28351 : Value((num(y_28361) - (d2_28358 * (1.0 + (0.7 * num(({ const Value t53068[] = {get(Q5_28333, NM(136), SITE(33375)), Value(7201.0), Value((X_28360 / (9.0 + (num(z_28334) * 0.04))))}; call(G.noise_260, undefined, t53068, uint32_t(3)); })))))))))}; call(t53066, t53065, t53067, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 93168
Value w3277(const Call& c) { (void)c;   const Value U2_28748 = c.fn->held_()[0]; const Value out10_28750 = c.fn->held_()[1]; const Value K_28746 = c.fn->held_()[2]; const Value Q5_28747 = c.fn->held_()[3];  Value i_28754 = c[0]; Value r_28755 = c[1]; 
double X_28756 = (num(add(i_28754, Value(0.5))) * 34.0);
if (truthy(({ const Value t54028 = U2_28748; ({ const Value t54029[] = {Value(X_28756), Value(58.0), Value(14.0)}; invoke(t54028, NM(1164), SITE(33965), t54029, uint32_t(3)); }); }))) {
(void)({ const Value t54030 = out10_28750; ({ const Value t54031[] = {listed({Value(57.6), Value(function(w3278, "", 0, {K_28746, Q5_28747, U2_28748, Value(X_28756), r_28755}, 2))})}; invoke(t54030, NM(2), SITE(33966), t54031, uint32_t(1)); }); });
}
return undefined;
}
// front6 93923
bool f3344(Value p_29279, Value K_29250, double Zc_29261, Value G17_29260) { 
return (({ double t55505 = ({ double t55502 = ({ Value t55500 = element(p_29279, 3.0); (num(t55500) * ({ Value t55499 = get(K_29250, NM(78), SITE(34835)); (num(t55499) - num(element(p_29279, 0.0))); })); }); (t55502 + ({ Value t55501 = element(p_29279, 4.0); (num(t55501) * (Zc_29261 - num(element(p_29279, 1.0)))); })); }); (t55505 + ({ Value t55504 = element(p_29279, 5.0); (num(t55504) * ({ double t55503 = (num(get(K_29250, NM(657), SITE(34836))) - num(G17_29260)); (t55503 - num(element(p_29279, 2.0))); })); })); }) > 0.0);
}
// function 95698
Value w3454(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_30061 = c.fn->held_()[0]; const Value K_30056 = c.fn->held_()[1]; const Value o_30057 = c.fn->held_()[2]; const Value seats2_30064 = c.fn->held_()[3];  Value cc_30071 = c[0]; Value dim15_30072 = c[1]; 
if (less(get(L3_30061, NM(223), SITE(35776)), Value(0.05), 1)) {
{
(void)({ const Value t57020 = ({ const Value t57018 = K_30056; ({ const Value t57019[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_30061, NM(223), SITE(35777)))))}; invoke(t57018, NM(262), SITE(35778), t57019, uint32_t(2)); }); }); set(cc_30071, NM(27), t57020, SITE(35779)); t57020; });
if (equal(get(o_30057, NM(163), SITE(35780)), TX(2279))) {
(void)({ const Value t57021 = cc_30071; ({ const Value t57022[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t57021, NM(46), SITE(35781), t57022, uint32_t(4)); }); });
} else {
if (equal(get(o_30057, NM(163), SITE(35782)), TX(2280))) {
for (Walk t57023(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t57023.next();) { Value x_30074 = t57023.now();
(void)({ const Value t57024 = cc_30071; ({ const Value t57025[] = {x_30074, Value(1.9), Value(1.4), Value(0.9)}; invoke(t57024, NM(46), SITE(35783), t57025, uint32_t(4)); }); });
}
} else {
(void)({ const Value t57026 = cc_30071; ({ const Value t57027[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t57026, NM(46), SITE(35784), t57027, uint32_t(4)); }); });
}
}
}
}
Value w_30073 = get(cc_30071, NM(182), SITE(35785));
{ Box* i_30075 = box(Value(0.0));
for (bool t57028 = false;; t57028 = true) { if (t57028) { i_30075 = box(i_30075->v); (i_30075->v = Value((num(i_30075->v) + 1.0)));
 } if (!({ Value t57029 = i_30075->v; less(t57029, lengthOf(seats2_30064, SITE(35786)), 0); })) break;
{

if (({ Value t57030 = f3455(0.0, o_30057, i_30075); less(t57030, Value((equal(get(o_30057, NM(163), SITE(35787)), TX(2279)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_30077 = element(seats2_30064, i_30075->v); double up6_30078 = (equal(get(o_30057, NM(163), SITE(35789)), TX(2279)) ? (((std::fabs(num(add(x_30077, Value(2.6)))) < 0.1) || (std::fabs((num(x_30077) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_30057, NM(163), SITE(35788)), TX(2280)) ? 0.52 : (-0.5))); double foot8_30079 = (equal(get(o_30057, NM(163), SITE(35790)), TX(2280)) ? 1.92 : (1.2 + ((up6_30078 < 0.0) ? (up6_30078 + 0.3) : 0.0))); double y_30080 = (1.62 + up6_30078);
(void)({ const Value t57033 = ({ const Value t57031[] = {({ Value t57032 = G.COATS5_3112; element(t57032, double(i32((num(f3455(1.0, o_30057, i_30075)) * 5.0)) | i32(0.0))); })}; call(dim15_30072, undefined, t57031, uint32_t(1)); }); set(cc_30071, NM(27), t57033, SITE(35791)); t57033; });
(void)({ const Value t57034 = cc_30071; invoke(t57034, NM(179), SITE(35792), nullptr, uint32_t(0)); });
(void)({ const Value t57035 = cc_30071; ({ const Value t57036[] = {Value((num(x_30077) - 0.24)), Value(foot8_30079)}; invoke(t57035, NM(186), SITE(35793), t57036, uint32_t(2)); }); });
(void)({ const Value t57037 = cc_30071; ({ const Value t57038[] = {Value((num(x_30077) - 0.24)), Value((y_30080 + 0.1)), x_30077, Value((y_30080 + 0.12))}; invoke(t57037, NM(242), SITE(35794), t57038, uint32_t(4)); }); });
(void)({ const Value t57039 = cc_30071; ({ const Value t57040[] = {add(x_30077, Value(0.24)), Value((y_30080 + 0.1)), add(x_30077, Value(0.24)), Value(foot8_30079)}; invoke(t57039, NM(242), SITE(35795), t57040, uint32_t(4)); }); });
(void)({ const Value t57041 = cc_30071; invoke(t57041, NM(181), SITE(35796), nullptr, uint32_t(0)); });
(void)({ const Value t57042 = cc_30071; invoke(t57042, NM(179), SITE(35797), nullptr, uint32_t(0)); });
(void)({ const Value t57043 = cc_30071; ({ const Value t57044[] = {add(x_30077, Value(0.02)), Value((y_30080 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU51_3109)}; invoke(t57043, NM(195), SITE(35798), t57044, uint32_t(5)); }); });
(void)({ const Value t57047 = ({ const Value t57045[] = {({ Value t57046 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t57046, double(i32((num(f3455(2.0, o_30057, i_30075)) * 3.0)) | i32(0.0))); })}; call(dim15_30072, undefined, t57045, uint32_t(1)); }); set(cc_30071, NM(27), t57047, SITE(35799)); t57047; });
(void)({ const Value t57048 = cc_30071; invoke(t57048, NM(181), SITE(35800), nullptr, uint32_t(0)); });
(void)({ const Value t57049 = cc_30071; invoke(t57049, NM(179), SITE(35801), nullptr, uint32_t(0)); });
(void)({ const Value t57050 = cc_30071; ({ const Value t57051[] = {Value((num(x_30077) - 0.02)), Value((y_30080 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t57050, NM(195), SITE(35802), t57051, uint32_t(5)); }); });
(void)({ const Value t57053 = ({ Value t57052 = G.HEADS_3111; element(t57052, double(i32((num(f3455(3.0, o_30057, i_30075)) * 5.0)) | i32(0.0))); }); set(cc_30071, NM(27), t57053, SITE(35803)); t57053; });
(void)({ const Value t57054 = cc_30071; const Value t57056 = get(t57054, NM(30), SITE(35804)); const double t57057 = (num(t57056) * (1.0 - (0.5 * num(get(L3_30061, NM(223), SITE(35805)))))); set(t57054, NM(30), Value(t57057), SITE(35806)); t57057; });
(void)({ const Value t57058 = cc_30071; invoke(t57058, NM(181), SITE(35807), nullptr, uint32_t(0)); });
(void)({ const Value t57059 = cc_30071; const Value t57061 = get(t57059, NM(30), SITE(35808)); const double t57062 = (num(t57061) / (1.0 - (0.5 * num(get(L3_30061, NM(223), SITE(35809)))))); set(t57059, NM(30), Value(t57062), SITE(35810)); t57062; });
}
} }
(void)({ const Value t57063 = w_30073; set(cc_30071, NM(182), t57063, SITE(35811)); t57063; });
return undefined;
}
// function 98905
Value w3608(const Call& c) { (void)c;     Value v_31313 = c[0]; 
return Value((num(v_31313) * 0.9));
}
// X 100572
double f3764(double u_32426, double a2_32409, Value L__32417, Value w_32413) { Globals& G = *now_; 
return ((a2_32409 + 0.15) + ({ double t62940 = (num(L__32417) * u_32426); (t62940 * num(({ const Value t62939[] = {Value(0.42), Value(1.0), w_32413}; call(G.mix3_256, undefined, t62939, uint32_t(3)); }))); }));
}
// sum5 104520
Value f3795(Value q2_32720) { 
return ({ Value t63584 = ({ Value t63583 = element(q2_32720, 0.0); add(t63583, element(q2_32720, 1.0)); }); add(t63584, element(q2_32720, 2.0)); });
}
// mantled 104611
double f3805(Value sc_32773, Value X_32774, Value z_32775, Value d_32776, Value slope2_32777) { Globals& G = *now_; 
Value id_32778 = get(get(get(sc_32773, NM(4), SITE(39241)), NM(79), SITE(39242)), NM(50), SITE(39243));
if ((((!equal(id_32778, TX(146)) && !equal(id_32778, TX(79))) || less(slope2_32777, Value(0.3), 0)) || less(d_32776, Value(4.0), 0))) {
return 0.0;
}
Value p_32779 = ({ const Value t63656 = get(sc_32773, NM(4), SITE(39244)); ({ const Value t63657[] = {X_32774, G.COVER_3475}; invoke(t63656, NM(328), SITE(39245), t63657, uint32_t(2)); }); }); Value sd_32780 = get(get(sc_32773, NM(4), SITE(39246)), NM(136), SITE(39247));
return ({ double t63664 = ({ Value t63660 = ({ const Value t63658[] = {d_32776, Value(4.0), Value(16.0)}; call(G.ease_258, undefined, t63658, uint32_t(3)); }); (num(t63660) * num(({ const Value t63659[] = {slope2_32777, Value(0.3), Value(0.5)}; call(G.ease_258, undefined, t63659, uint32_t(3)); }))); }); (t63664 * num(({ const Value t63661[] = {({ Value t63663 = add(p_32779, Value((0.55 * num(({ const Value t63662[] = {sd_32780, Value(1664.0), Value((num(X_32774) / 74.0)), Value((num(z_32775) / 58.0))}; call(G.noise2_261, undefined, t63662, uint32_t(4)); }))))); add(t63663, Value((0.5 * (num(slope2_32777) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_258, undefined, t63661, uint32_t(3)); }))); });
}
// function 105480
Value w3938(const Call& c) { (void)c;   const Value o_33878 = c.fn->held_()[0];   
return get(o_33878, NM(698), SITE(40469));
}
// function 105500
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33901 = c[0]; 
return ({ const Value t65511[] = {sc_33873, get(e_33901, NM(1029), SITE(40495))}; call(G.H_2_3540, undefined, t65511, uint32_t(2)); });
}
// function 105539
Value w3957(const Call& c) { (void)c;   const Value A3_33917 = c.fn->held_()[0];  Value e_33928 = c[0]; 
return ({ const Value t65538 = get(get(e_33928, NM(1029), SITE(40528)), NM(311), SITE(40529)); !truthy(t65538) ? t65538 : Value(({ Value t65537 = get(get(get(e_33928, NM(1029), SITE(40530)), NM(311), SITE(40531)), NM(50), SITE(40532)); equal(t65537, ({ Value t65535; t65535 = ({ const Value t65536 = A3_33917; if (t65536.none()) goto L65534; get(t65536, NM(50), SITE(40533)); }); L65534: t65535; })); })); });
}
// function 109674
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_35276 = c.fn->held_()[0]; const Value X_35408 = c.fn->held_()[1];  Value k_35411 = c[0]; 
return ({ Value t67833 = element(lime_35276, k_35411); add(t67833, Value(({ double t67832 = ((140.0 - num(element(lime_35276, k_35411))) * 0.5); (t67832 * num(({ const Value t67831[] = {Value((num(X_35408) / 90.0))}; call(G.clamp4_255, undefined, t67831, uint32_t(1)); }))); }))); });
}
// parkedAt 110476
Value f4245(Value w_36166, Value i_36167) { Globals& G = *now_; 
Value l_36168 = ({ const Value t68933 = G.kept8_3728; ({ const Value t68934[] = {i_36167}; invoke(t68933, NM(196), SITE(42245), t68934, uint32_t(1)); }); });
if (truthy(l_36168)) {
return l_36168;
}
(void)({ const Value t68935 = G.kept8_3728; ({ const Value t68936[] = {i_36167, (l_36168 = Value(array()))}; invoke(t68935, NM(199), SITE(42246), t68936, uint32_t(2)); }); });
if (!equal(get(i_36167, NM(57), SITE(42247)), TX(41))) {
return l_36168;
}
Value land2_36169 = get(get(w_36166, NM(79), SITE(42248)), NM(627), SITE(42249)); Value kinds4_36170 = ({ const Value t68945 = ({ const Value t68944 = ({ const Value t68943 = ({ const Value t68942 = ({ Value t68938; t68938 = ({ const Value t68939 = get(w_36166, NM(79), SITE(42250)); const Value t68940 = get(t68939, NM(384), SITE(42251)); if (t68940.none()) goto L68937; ({ const Value t68941[] = {w_36166, get(i_36167, NM(78), SITE(42252))}; call(t68940, t68939, t68941, uint32_t(2)); }); }); L68937: t68938; }); !truthy(t68942) ? t68942 : get(land2_36169, NM(1770), SITE(42253)); }); truthy(t68943) ? t68943 : get(land2_36169, NM(1435), SITE(42254)); }); truthy(t68944) ? t68944 : listed({listed({TX(2140), Value(2.0)}), listed({TX(2338), Value(2.0)}), listed({TX(2141), Value(2.0)}), listed({TX(2047), Value(1.4)}), listed({TX(2139), Value(1.6)})}); }); ({ const Value t68946[] = {Value(function(w4246, "", 1, {}, 2))}; invoke(t68945, NM(53), SITE(42255), t68946, uint32_t(1)); }); });
double n3_36172 = 0.0; Value last4_36173 = TX(2);
for (Walk t68947(G.BAYS_3716); t68947.next();) { const Value t68948 = listOf(t68947.now()); Value b0_36176 = element(t68948, 0.0); Value b1_36177 = element(t68948, 1.0);
{ Value q2_36178 = b0_36176; double e_36179 = 0.0;
for (; ({ Value t68952 = ({ Value t68951 = q2_36178; add(t68951, Value(G.BAY3_3713)); }); less(t68952, add(b1_36177, Value(0.1)), 2); }); (void)(q2_36178 = ({ Value t68949 = q2_36178; add(t68949, Value(G.BAY3_3713)); })), (e_36179 = (e_36179 + 1.0))) {
{
if ((less(f4247(({ double t68953 = e_36179; (t68953 + (less(b0_36176, Value(0.0), 1) ? 40.0 : 0.0)); }), w_36166, i_36167), Value(0.3), 1) || (n3_36172 > 5.0))) {
continue;
}
Value k_36180 = element(({ const Value t68954[] = {kinds4_36170, f4247(({ double t68955 = (100.0 + e_36179); (t68955 + (n3_36172 * 7.0)); }), w_36166, i_36167)}; call(G.pick2_929, undefined, t68954, uint32_t(2)); }), 0.0); Value paint4_36181 = ({ Value t68958 = get(land2_36169, NM(296), SITE(42256)); element(t68958, double(i32(({ Value t68957 = f4247(({ double t68956 = (200.0 + e_36179); (t68956 + (n3_36172 * 5.0)); }), w_36166, i_36167); (num(t68957) * num(lengthOf(get(land2_36169, NM(296), SITE(42257)), SITE(42258)))); })) | i32(0.0))); });
if (({ Value t68959 = add(k_36180, paint4_36181); equal(t68959, last4_36173); })) {
continue;
}
(void)(last4_36173 = add(k_36180, paint4_36181));
(n3_36172 = (n3_36172 + 1.0));
(void)({ const Value t68960 = l_36168; ({ const Value t68961[] = {made(SHAPE(633), {k_36180, TX(2), Value(1.0), ({ Value t68963 = ({ Value t68962 = get(i_36167, NM(78), SITE(42259)); add(t68962, q2_36178); }); add(t68963, Value((G.BAY3_3713 / 2.0))); }), Value(21.7), Value((less(f4247((300.0 + n3_36172), w_36166, i_36167), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_36181, TX(2500), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_36172))})}; invoke(t68960, NM(2), SITE(42260), t68961, uint32_t(1)); }); });
}
} }
}
return l_36168;
}
// uv 112663
Value f4330(Value t_36567, double y2_36568, Value w2_36569, Value U2_36412, double xs_36543, Value tube7_36542, Value card4_36401, double W9_36410, double T5_36411) { 
double k_36570 = (std::fabs((Jmod((Jmod(((num(t_36567) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_36570 = (-k_36570));
return f4303(Value((xs_36543 + (((truthy(tube7_36542) ? ((-0.04) + (0.15 * k_36570)) : ((0.97 * k_36570) * 0.5)) * 2.0) * num(w2_36569)))), Value(y2_36568), card4_36401, W9_36410, T5_36411);
}
// function 112844
Value w4365(const Call& c) { (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_36751 = num(c.fn->held_()[1]);   
return Value((num(B13_36434->v) - o_36751));
}
// function 113158
Value w4406(const Call& c) { (void)c;     Value s2_36999 = c[0]; Value i_37000 = c[1]; 
(void)({ const Value t70580 = i_37000; set(s2_36999, NM(1793), t70580, SITE(43872)); t70580; });
return undefined;
}
// function 113384
Value w4449(const Call& c) { (void)c;   const Value f3_37278 = c.fn->held_()[0]; const Value P15_37277 = c.fn->held_()[1];  Value x_37286 = c[0]; Value y_37287 = c[1]; 
Value s2_37288 = null;
for (Walk t70927(get(f3_37278, NM(203), SITE(44218))); t70927.next();) { Value e_37290 = t70927.now();
if ((((less(x_37286, Value((num(get(e_37290, NM(254), SITE(44219))) - 0.5)), 1) && less(x_37286, add(get(e_37290, NM(255), SITE(44220)), Value(0.5)), 0)) && ({ Value t70928 = (truthy(get(e_37290, NM(278), SITE(44224))) ? get(get(e_37290, NM(278), SITE(44221)), NM(257), SITE(44222)) : get(e_37290, NM(257), SITE(44223))); less(t70928, add(y_37287, Value(1.2)), 0); })) && !truthy(({ const Value t70930 = s2_37288; !truthy(t70930) ? t70930 : Value(({ Value t70929 = get(s2_37288, NM(257), SITE(44225)); less(t70929, get(e_37290, NM(257), SITE(44226)), 1); })); })))) {
(void)(s2_37288 = e_37290);
}
}
if (truthy(s2_37288)) {
return ({ const Value t70933 = ({ const Value t70931 = P15_37277; ({ const Value t70932[] = {s2_37288}; invoke(t70931, NM(6), SITE(44227), t70932, uint32_t(1)); }); }); ({ const Value t70934[] = {x_37286, y_37287, ({ Value t70935 = get(s2_37288, NM(126), SITE(44228)); add(t70935, Value((num(get(s2_37288, NM(900), SITE(44229))) / 2.0))); })}; invoke(t70933, NM(54), SITE(44230), t70934, uint32_t(3)); }); });
}
Value q2_37289 = ({ const Value t70936 = P15_37277; ({ const Value t70937[] = {x_37286, Value((num(get(f3_37278, NM(1779), SITE(44231))) - 0.4)), Value(false)}; invoke(t70936, NM(1204), SITE(44232), t70937, uint32_t(3)); }); });
return listed({element(q2_37289, 0.0), add(element(q2_37289, 1.0), y_37287), element(q2_37289, 2.0)});
}
// function 118737
Value w4738(const Call& c) { (void)c;     Value v_39043 = c[0]; 
return Value((num(v_39043) * 0.5));
}
// function 118742
Value w4742(const Call& c) { (void)c;   const Value c2_38986 = c.fn->held_()[0]; const double x_39040 = num(c.fn->held_()[1]); const double tw_38983 = num(c.fn->held_()[2]); const double kE_38985 = num(c.fn->held_()[3]); const double y_39041 = num(c.fn->held_()[4]); const double th2_38984 = num(c.fn->held_()[5]);  const Value t74630 = listOf(c[0]); Value a2_39053 = element(t74630, 0.0); Value b_39054 = element(t74630, 1.0); Value i_39055 = c[1]; 
return ({ const Value t74631 = c2_38986; const Value t74632 = element(t74631, (truthy(i_39055) ? TX(116) : TX(117))); ({ const Value t74633[] = {Value(f4739(a2_39053, x_39040, tw_38983, kE_38985)), Value(f4740(b_39054, y_39041, th2_38984, kE_38985))}; call(t74632, t74631, t74633, uint32_t(2)); }); });
}
// f3 119022
Value w4791(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// at15 119144
Value f4822(Value l_39452, Value m3_39227, double M7_39221, double x_39448) { Globals& G = *now_; 
{ double j_39453 = (num(m3_39227) - 1.0);
for (; (j_39453 > M7_39221); (j_39453 = (j_39453 - 1.0))) {
if (less(element(element(l_39452, (j_39453 - 1.0)), 0.0), Value(x_39448), 3)) {
return ({ const Value t75020[] = {element(element(l_39452, j_39453), 1.0), element(element(l_39452, (j_39453 - 1.0)), 1.0), Value(({ double t75022 = (x_39448 - num(element(element(l_39452, j_39453), 0.0))); (t75022 / Jmax(0.01, ({ Value t75021 = element(element(l_39452, (j_39453 - 1.0)), 0.0); (num(t75021) - num(element(element(l_39452, j_39453), 0.0))); }))); }))}; call(G.mix3_256, undefined, t75020, uint32_t(3)); });
}
} }
return element(element(l_39452, M7_39221), 1.0);
}
// function 119239
Value w4843(const Call& c) { (void)c;   const Value p_39546 = c.fn->held_()[0]; const Value a2_39554 = c.fn->held_()[1]; const double kS_38981 = num(c.fn->held_()[2]); const double S37_38973 = num(c.fn->held_()[3]); const double sideY_38982 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]);  Value v_39596 = c[0]; 
return (truthy(get(p_39546, NM(679), SITE(46678))) ? ({ Value t75105 = add(a2_39554, Value(3.0)); f4762(t75105, element(v_39596, 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); }) : listed({Value(0.0), Value(0.0)}));
}
// function 119484
Value w4888(const Call& c) { (void)c;     Value a2_39931 = c[0]; Value b_39932 = c[1]; 
return (({ double t75218 = ({ double t75216 = std::fabs(num(get(b_39932, NM(7), SITE(46725)))); (t75216 * num(get(b_39932, NM(157), SITE(46726)))); }); (t75218 > ({ double t75217 = std::fabs(num(get(a2_39931, NM(7), SITE(46727)))); (t75217 * num(get(a2_39931, NM(157), SITE(46728)))); })); }) ? b_39932 : a2_39931);
}
// function 123138
Value w4950(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40203 = c.fn->held_()[0];   
{ double i_40205 = (-3.0);
for (; (i_40205 < 6.0); (i_40205 = (i_40205 + 1.0))) {
(void)({ const Value t76152 = P15_40203; ({ const Value t76153[] = {({ const Value t76154[] = {listed({Value((-22.0)), Value((88.0 + (i_40205 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_40205 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_40205 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_40205 * 15.0)))})}; call(G.pp_4002, undefined, t76154, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t76152, NM(201), SITE(47131), t76153, uint32_t(2)); }); });
} }
return undefined;
}
// moonPools 137783
Value f4996(Value w_40458, double a2_40459, Value b_40460) { Globals& G = *now_; 
Value out10_40461 = Value(array()); Value T5_40462 = ({ const Value t76655 = get(({ const Value t76651 = w_40458; ({ const Value t76652[] = {Value((a2_40459 + 40.0))}; invoke(t76651, NM(117), SITE(47397), t76652, uint32_t(1)); }); }), NM(913), SITE(47398)); truthy(t76655) ? t76655 : get(({ const Value t76653 = w_40458; ({ const Value t76654[] = {b_40460}; invoke(t76653, NM(117), SITE(47399), t76654, uint32_t(1)); }); }), NM(913), SITE(47400)); }); Value C6_40463 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_40464 = ({ const Value t76658 = ({ const Value t76656 = w_40458; ({ const Value t76657[] = {Value((a2_40459 - 300.0)), add(b_40460, Value(300.0))}; invoke(t76656, NM(75), SITE(47401), t76657, uint32_t(2)); }); }); ({ const Value t76659[] = {Value(function(w4997, "", 1, {}, 2))}; invoke(t76658, NM(53), SITE(47402), t76659, uint32_t(1)); }); });
for (Walk t76660(({ Arr* t76662 = array(2); spread(t76662, ({ const Value t76665 = ({ const Value t76663 = (truthy(T5_40462) ? get(T5_40462, NM(77), SITE(47403)) : Value(array())); ({ const Value t76664[] = {Value(function(w4998, "", 1, {}, 2))}; invoke(t76663, NM(53), SITE(47404), t76664, uint32_t(1)); }); }); ({ const Value t76666[] = {Value(function(w4999, "", 1, {}, 2))}; invoke(t76665, NM(16), SITE(47405), t76666, uint32_t(1)); }); })); spread(t76662, ({ const Value t76668 = ({ const Value t76667[] = {w_40458, Value(a2_40459), b_40460}; call(G.domesNear_2934, undefined, t76667, uint32_t(3)); }); ({ const Value t76669[] = {Value(function(w5000, "", 1, {}, 2))}; invoke(t76668, NM(16), SITE(47406), t76669, uint32_t(1)); }); })); Value{t76662}; })); t76660.next();) { const Value t76661 = listOf(t76660.now()); Value x_40469 = element(t76661, 0.0); Value y_40470 = element(t76661, 1.0);
{ Box* i_40471 = box(Value(std::ceil((Jmax(a2_40459, num(x_40469)) / 11.0))));
for (bool t76670 = false;; t76670 = true) { if (t76670) { i_40471 = box(i_40471->v); (i_40471->v = Value((num(i_40471->v) + 1.0)));
 } if (!((num(i_40471->v) * 11.0) < Jmin(num(b_40460), num(y_40470)))) break;
{
double X_40472 = (num(i_40471->v) * 11.0);
if (truthy(lengthOf(({ const Value t76671[] = {w_40458, Value((X_40472 - 12.0)), Value((X_40472 + 12.0))}; call(G.locksNear_2907, undefined, t76671, uint32_t(3)); }), SITE(47407)))) {
continue;
}
Value S37_40473 = ({ const Value t76672 = w_40458; ({ const Value t76673[] = {Value(X_40472)}; invoke(t76672, NM(146), SITE(47408), t76673, uint32_t(1)); }); }); double near13_40474 = (30.0 - num(({ const Value t76674[] = {S37_40473}; call(G.nearOf_273, undefined, t76674, uint32_t(1)); })));
for (Walk t76675(listed({Value((-1.0)), Value(1.0)})); t76675.next();) { Value side7_40475 = t76675.now();
{

if (truthy(({ const bool t76679 = less(f5001(0.0, w_40458, side7_40475, i_40471), Value(0.7), 1); t76679 ? Value(t76679) : ({ const bool t76678 = less(side7_40475, Value(0.0), 1); !t76678 ? Value(t76678) : ({ const Value t76676 = stops2_40464; ({ const Value t76677[] = {Value(function(w5002, "", 1, {Value(X_40472)}, 2))}; invoke(t76676, NM(56), SITE(47409), t76677, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t76680 = out10_40461; ({ const Value t76681[] = {made(SHAPE(9), {Value((X_40472 + (6.0 * (num(f5001(1.0, w_40458, side7_40475, i_40471)) - 0.5)))), Value((less(side7_40475, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5001(2.0, w_40458, side7_40475, i_40471))))) : ((near13_40474 + 12.5) + (3.0 * num(f5001(2.0, w_40458, side7_40475, i_40471)))))), Value((6.0 + (5.0 * num(f5001(3.0, w_40458, side7_40475, i_40471))))), Value((5.0 + (2.5 * num(f5001(4.0, w_40458, side7_40475, i_40471))))), element(C6_40463, double(i32((num(f5001(5.0, w_40458, side7_40475, i_40471)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5001(6.0, w_40458, side7_40475, i_40471)))))})}; invoke(t76680, NM(2), SITE(47410), t76681, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_40471->v), 2.0) == 0.0)) {
(void)({ const Value t76682 = out10_40461; ({ const Value t76683[] = {made(SHAPE(9), {Value(X_40472), Value(((near13_40474 - 6.0) / 2.0)), Value(25.0), Value(((near13_40474 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t76682, NM(2), SITE(47411), t76683, uint32_t(1)); }); });
}
}
} }
}
return out10_40461;
}
// arm2 144203
Value f5060(Value c2_41049, Value a2_41050, double i_41051, double shx_41052, Value shy_41053, Value tint4_41054) { Globals& G = *now_; 
Value cloth4_41055 = (({ Value t77771 = tint4_41054; equal(t77771, get(get(a2_41050, NM(121), SITE(48163)), NM(49), SITE(48164))); }) ? get(get(a2_41050, NM(121), SITE(48159)), NM(181), SITE(48160)) : get(get(a2_41050, NM(121), SITE(48161)), NM(362), SITE(48162)));
(void)(tint4_41054 = get(get(a2_41050, NM(121), SITE(48165)), NM(49), SITE(48166)));
Value s2_41056 = get(a2_41050, NM(78), SITE(48167)); double r_41057 = (truthy(i_41051) ? 1.0 : (-1.0)); double h4_41058 = (9.0 + (i_41051 * 2.0)); double side7_41059 = std::fabs(G.Fs_4663); Value dx_41060 = element(s2_41056, h4_41058); Value dy_41061 = element(s2_41056, (h4_41058 + 1.0));
(void)({ double t77772 = (num(shy_41053) - 0.02); Value t77773 = add(Value(shx_41052), dx_41060); Value t77774 = add(Value((num(shy_41053) - 0.02)), dy_41061); double t77775 = G.UA_4632; f5058(Value(shx_41052), Value(t77772), t77773, t77774, Value(t77775), Value(G.FA_4633), Value((-1.0))); });
double wide4_41062 = (less(element(s2_41056, 13.0), Value(1.0), 1) ? (num(element(s2_41056, 13.0)) - 1.0) : 0.0); double close3_41063 = (less(element(s2_41056, 13.0), Value(0.0), 0) ? (-num(element(s2_41056, 13.0))) : 0.0); double o_41064 = (r_41057 * num(({ const Value t77776[] = {Value(0.16), Value(0.2), Value(side7_41059)}; call(G.mix13_4614, undefined, t77776, uint32_t(3)); }))); double q2_41065 = (r_41057 * num((truthy(wide4_41062) ? ({ const Value t77777[] = {Value(0.25), Value(0.46), Value(wide4_41062)}; call(G.mix13_4614, undefined, t77777, uint32_t(3)); }) : Value((truthy(close3_41063) ? ((close3_41063 / 2.0) + 0.02) : (less(dy_41061, Value(0.4), 1) ? 0.34 : (less(dy_41061, Value(0.05), 1) ? 0.13 : (less(dx_41060, Value(0.0), 0) ? 0.15 : ((less(dx_41060, Value(0.12), 1) && less(dy_41061, Value((-0.33)), 1)) ? 0.14 : (less(dx_41060, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_41066 = (r_41057 * (truthy(wide4_41062) ? 0.28 : ((less(dx_41060, Value(0.0), 0) && less(dy_41061, Value((-0.5)), 1)) ? 0.42 : ((less(dy_41061, Value(0.05), 1) && less(dy_41061, Value(0.4), 2)) ? 0.4 : (less(dy_41061, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t77784 = ({ const Value t77778[] = {Value(shx_41052), Value(o_41064)}; call(G.fx_4664, undefined, t77778, uint32_t(2)); }); Value t77785 = ({ const Value t77779[] = {Value((num(shy_41053) - 0.03))}; call(G.fy_4665, undefined, t77779, uint32_t(1)); }); Value t77786 = ({ const Value t77780[] = {element(G.J3_4658, 0.0), Value(e_41066)}; call(G.fx_4664, undefined, t77780, uint32_t(2)); }); Value t77787 = ({ const Value t77781[] = {element(G.J3_4658, 1.0)}; call(G.fy_4665, undefined, t77781, uint32_t(1)); }); Value t77788 = ({ const Value t77782[] = {element(G.J3_4658, 2.0), Value(q2_41065)}; call(G.fx_4664, undefined, t77782, uint32_t(2)); }); Value t77789 = ({ const Value t77783[] = {element(G.J3_4658, 3.0)}; call(G.fy_4665, undefined, t77783, uint32_t(1)); }); f5059(c2_41049, 0.078, t77784, t77785, t77786, t77787, t77788, t77789, tint4_41054, cloth4_41055); });
if ((i_41051 == 1.0)) {
{
(void)({ const Value t77791 = ({ const Value t77790[] = {element(G.J3_4658, 2.0), Value(q2_41065)}; call(G.fx_4664, undefined, t77790, uint32_t(2)); }); set(a2_41050, NM(1902), t77791, SITE(48168)); t77791; });
(void)({ const Value t77793 = ({ const Value t77792[] = {element(G.J3_4658, 3.0)}; call(G.fy_4665, undefined, t77792, uint32_t(1)); }); set(a2_41050, NM(651), t77793, SITE(48169)); t77793; });
}
} else {
{
(void)({ const Value t77795 = ({ const Value t77794[] = {element(G.J3_4658, 2.0), Value(q2_41065)}; call(G.fx_4664, undefined, t77794, uint32_t(2)); }); set(a2_41050, NM(1179), t77795, SITE(48170)); t77795; });
(void)({ const Value t77797 = ({ const Value t77796[] = {element(G.J3_4658, 3.0)}; call(G.fy_4665, undefined, t77796, uint32_t(1)); }); set(a2_41050, NM(1180), t77797, SITE(48171)); t77797; });
}
}
if (less(G.Fk_4661, Value(14.0), 3)) {
{
(void)({ const Value t77798 = get(get(a2_41050, NM(121), SITE(48172)), NM(89), SITE(48173)); set(c2_41049, NM(27), t77798, SITE(48174)); t77798; });
(void)({ const Value t77799 = tint4_41054; set(c2_41049, NM(178), t77799, SITE(48175)); t77799; });
(void)({ const double t77800 = 0.8; set(c2_41049, NM(182), Value(t77800), SITE(48176)); t77800; });
(void)({ const Value t77801 = c2_41049; invoke(t77801, NM(179), SITE(48177), nullptr, uint32_t(0)); });
(void)({ const Value t77802 = c2_41049; ({ const Value t77803[] = {({ const Value t77804[] = {element(G.J3_4658, 2.0), Value(q2_41065)}; call(G.fx_4664, undefined, t77804, uint32_t(2)); }), ({ const Value t77805[] = {element(G.J3_4658, 3.0)}; call(G.fy_4665, undefined, t77805, uint32_t(1)); }), Value((0.042 * num(G.Fk_4661))), Value(0.0), Value(G.TAU63_4608)}; invoke(t77802, NM(195), SITE(48178), t77803, uint32_t(5)); }); });
(void)({ const Value t77806 = c2_41049; invoke(t77806, NM(181), SITE(48179), nullptr, uint32_t(0)); });
(void)({ const Value t77807 = c2_41049; invoke(t77807, NM(183), SITE(48180), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 158434
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_41780 = c.fn->held_()[0];  Value t2_41790 = c[0]; 
return Value((less(get(t2_41790, NM(54), SITE(49311)), now4_41780, 2) && ({ Value t79288 = get(t2_41790, NM(145), SITE(49312)); less(t79288, lengthOf(get(({ Value t79287 = G.DOOMED_122; element(t79287, get(t2_41790, NM(163), SITE(49313))); }), NM(2023), SITE(49314)), SITE(49315)), 0); })));
}
// function 158498
Value w5197(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_41835 = c.fn->held_()[1]; Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_41838 = c.fn->held_()[3]; Box* cond2_41656 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_41840 = c.fn->held_()[5];  Value e_41845 = c[0]; 
return ({ const Value t79430[] = {(truthy(({ Value t79435; t79435 = ({ const Value t79436 = get(e_41845, NM(1135), SITE(49444)); if (t79436.none()) goto L79434; get(t79436, NM(299), SITE(49445)); }); L79434: t79435; })) ? TX(2935) : (truthy(({ Value t79432; t79432 = lengthOf(({ const Value t79433 = get(e_41845, NM(1135), SITE(49441)); if (t79433.none()) goto L79431; get(t79433, NM(898), SITE(49442)); }), SITE(49443)); L79431: t79432; })) ? TX(2936) : TX(2937))), listed({TX(2938), get(c2_41835, NM(50), SITE(49446)), get(e_41845, NM(50), SITE(49447))}), made(SHAPE(752), {Value((truthy(({ Value t79438; t79438 = ({ const Value t79439 = get(e_41845, NM(1135), SITE(49448)); if (t79439.none()) goto L79437; get(t79439, NM(299), SITE(49449)); }); L79437: t79438; })) ? G.GASKETS_4995 : 0.0)), Value((truthy(({ Value t79441; t79441 = ({ const Value t79442 = get(e_41845, NM(1135), SITE(49450)); if (t79442.none()) goto L79440; get(t79442, NM(299), SITE(49451)); }); L79440: t79441; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t79443[] = {get(q2_41838, NM(100), SITE(49452))}; call(cap4_41665->v, undefined, t79443, uint32_t(1)); }), TX(2764), (truthy(get(e_41845, NM(429), SITE(49454))) ? TX(2939) : ({ const Value t79444[] = {get(e_41845, NM(1994), SITE(49453))}; call(cond2_41656->v, undefined, t79444, uint32_t(1)); })), TX(2884)}), ({ const Value t79445 = off3_41840; truthy(t79445) ? t79445 : (truthy(get(c2_41835, NM(2037), SITE(49455))) ? TX(2940) : TX(2)); })})}; call(ch2_41654->v, undefined, t79430, uint32_t(3)); });
}
// rest 158274
Value w5247(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41642 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_41698 = c.fn->held_()[6]; const Value hit2_41650 = c.fn->held_()[7]; Box* HANDS2_41636 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41676 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_41657 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_41667 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_41668 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_41659 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_41675 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_41645 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_41677 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_41694 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_41976 = c[0]; Value id_41977 = c[1]; 
(void)({ const Value t79790[] = {s2_41976}; call(free4_41673, undefined, t79790, uint32_t(1)); });
Value c2_41978 = ({ const Value t79791[] = {s2_41976, id_41977}; call(own9_41648->v, undefined, t79791, uint32_t(2)); }); Value x_41979 = ({ const Value t79795 = ({ Value t79793; t79793 = ({ const Value t79794 = c2_41978; if (t79794.none()) goto L79792; get(t79794, NM(477), SITE(49815)); }); L79792: t79793; }); !truthy(t79795) ? t79795 : f5211(c2_41978); });
(void)({ const Value t79796[] = {({ const Value t79803 = ({ const Value t79799 = x_41979; !truthy(t79799) ? t79799 : Value(({ Value t79798 = get(c2_41978, NM(964), SITE(49816)); less(t79798, ({ const Value t79797[] = {s2_41976}; call(stamp3_41647->v, undefined, t79797, uint32_t(1)); }), 2); })); }); !truthy(t79803) ? t79803 : Value(!truthy(({ Value t79801; t79801 = ({ const Value t79802 = get(c2_41978, NM(1992), SITE(49817)); if (t79802.none()) goto L79800; get(t79802, NM(12), SITE(49818)); }); L79800: t79801; }))); }), TX(2894)}; call(need3_41644, undefined, t79796, uint32_t(2)); });
Value l_41980 = ({ const Value t79805 = get(({ Value t79804 = G.KITS_121; element(t79804, get(get(c2_41978, NM(477), SITE(49819)), NM(163), SITE(49820))); }), NM(670), SITE(49821)); ({ const Value t79806[] = {Value(function(w5248, "", 1, {c2_41978}, 2))}; invoke(t79805, NM(53), SITE(49822), t79806, uint32_t(1)); }); }); Value p_41981 = f5257(c2_41978, round53_41668, HANDS2_41636);
(void)({ const Value t79807[] = {s2_41976, get(p_41981, NM(507), SITE(49823))}; call(cash3_41642->v, undefined, t79807, uint32_t(2)); });
(void)({ const Value t79808[] = {s2_41976, Value((-num(get(p_41981, NM(507), SITE(49824))))), TX(3014)}; call(pay2_41641->v, undefined, t79808, uint32_t(3)); });
Value t_41982 = TX(2);
for (Walk t79809(l_41980); t79809.next();) { Value x2_41984 = t79809.now();
(void)(t_41982 = ({ Value t79811 = get(x2_41984, NM(50), SITE(49825)); f5162(s2_41976, c2_41978, t79811, ({ const Value t79810[] = {s2_41976, get(get(HANDS2_41636->v, NM(2055), SITE(49826)), NM(2050), SITE(49827))}; call(hit2_41650, undefined, t79810, uint32_t(2)); }), TX(2969), FAULTS2_41637, cap4_41665, the2_41659, canHave2_41675, bodily_41695, known4_41645, stamp3_41647, sponsorOffers2_41677, OWNED2_41694); }));
}
(void)({ const Value t79814 = ({ Value t79813 = ({ const Value t79812[] = {s2_41976}; call(stamp3_41647->v, undefined, t79812, uint32_t(1)); }); add(t79813, get(p_41981, NM(2039), SITE(49828))); }); set(c2_41978, NM(964), t79814, SITE(49829)); t79814; });
(void)({ const Value t79815 = listed({TX(2969), get(c2_41978, NM(964), SITE(49830))}); set(c2_41978, NM(54), t79815, SITE(49831)); t79815; });
(void)({ const Value t79816 = glue({TX(3016), t_41982}); set(c2_41978, NM(1955), t79816, SITE(49832)); t79816; });
(void)({ const Value t79817[] = {s2_41976, TX(2969), get(({ Value t79818 = G.KITS_121; element(t79818, get(get(c2_41978, NM(477), SITE(49833)), NM(163), SITE(49834))); }), NM(6), SITE(49835)), TX(3017), ({ const Value t79821 = ({ const Value t79819 = l_41980; ({ const Value t79820[] = {Value(function(w5249, "", 1, {}, 2))}; invoke(t79819, NM(500), SITE(49836), t79820, uint32_t(1)); }); }); ({ const Value t79822[] = {Value(0.0), Value(8.0)}; invoke(t79821, NM(231), SITE(49837), t79822, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_41676->v, undefined, t79817, uint32_t(7)); });
(void)({ const Value t79823[] = {s2_41976, glue({TX(3018), ({ const Value t79824[] = {get(({ Value t79825 = G.KITS_121; element(t79825, get(get(c2_41978, NM(477), SITE(49838)), NM(163), SITE(49839))); }), NM(6), SITE(49840))}; call(carName2_41657->v, undefined, t79824, uint32_t(1)); }), TX(3019), ({ const Value t79826[] = {get(p_41981, NM(507), SITE(49841))}; call(money2_41667->v, undefined, t79826, uint32_t(1)); }), TX(2845), get(p_41981, NM(2039), SITE(49842)), TX(3020)})}; call(note2_41640->v, undefined, t79823, uint32_t(2)); });
return undefined;
}
// willing 158374
Value f5265(Value s2_42015, Box* own9_41648, Box* stamp3_41647) { Globals& G = *now_; 
Value d_42016 = get(get(s2_42015, NM(2003), SITE(49908)), NM(2006), SITE(49909)); Value c2_42017 = ({ const Value t79913 = d_42016; !truthy(t79913) ? t79913 : ({ const Value t79912[] = {s2_42015, get(d_42016, NM(50), SITE(49910))}; call(own9_41648->v, undefined, t79912, uint32_t(2)); }); });
return ({ const Value t79924 = ({ const Value t79919 = ({ const Value t79918 = ({ const Value t79917 = ({ const bool t79914 = !!truthy(c2_42017); !t79914 ? Value(t79914) : f5210(s2_42015, c2_42017, stamp3_41647); }); !truthy(t79917) ? t79917 : Value(({ Value t79916 = get(c2_42017, NM(140), SITE(49911)); equal(t79916, get(({ Value t79915 = G.DOOMED_122; element(t79915, get(d_42016, NM(163), SITE(49912))); }), NM(6), SITE(49913))); })); }); !truthy(t79918) ? t79918 : Value(!truthy(get(c2_42017, NM(86), SITE(49914)))); }); !truthy(t79919) ? t79919 : Value(!truthy(get(c2_42017, NM(2035), SITE(49915)))); }); !truthy(t79924) ? t79924 : Value(({ Value t79923 = ({ Value t79921; t79921 = ({ const Value t79922 = get(s2_42015, NM(2036), SITE(49916)); if (t79922.none()) goto L79920; get(t79922, NM(131), SITE(49917)); }); L79920: t79921; }); !equal(t79923, get(c2_42017, NM(50), SITE(49918))); })); });
}
// standing2 159467
Value w5282(const Call& c) { (void)c;     Value x_42046 = c[0]; Value t79992 = c[1]; if (t79992.undef()) t79992 = Value(object()); const Value t79993 = t79992; needObject(t79993); Value t79994 = get(t79993, NM(292), SITE(49998)); if (t79994.undef()) t79994 = TX(3044); Value day17_42047 = t79994; Value t79995 = get(t79993, NM(2059), SITE(49999)); if (t79995.undef()) t79995 = TX(2); Value them_42048 = t79995; 
Value l_42049 = listed({TX(2538)}); Value s2_42050 = get(get(x_42046, NM(78), SITE(50000)), NM(2060), SITE(50001));
if ((!truthy(s2_42050) || equal(day17_42047, TX(3045)))) {
return ({ const Value t79996 = l_42049; ({ const Value t79997[] = {TX(231)}; invoke(t79996, NM(17), SITE(50002), t79997, uint32_t(1)); }); });
}
Value e_42051 = get(s2_42050, NM(76), SITE(50003)); bool open11_42052 = (({ Value t79998 = get(get(x_42046, NM(247), SITE(50004)), NM(2061), SITE(50005)); equal(t79998, ({ 0.0; undefined; })); }) && less(get(x_42046, NM(145), SITE(50006)), Value(24.0), 2));
if (!equal(them_42048, TX(2540))) {
{
if (!truthy(get(s2_42050, NM(49), SITE(50007)))) {
{
if (!truthy(({ const Value t79999 = e_42051; !truthy(t79999) ? t79999 : Value(less(get(x_42046, NM(145), SITE(50008)), Value(19.0), 3)); }))) {
(void)({ const Value t80000 = l_42049; ({ const Value t80001[] = {TX(2540)}; invoke(t80000, NM(2), SITE(50009), t80001, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_42051, TX(3046)) && equal(get(x_42046, NM(145), SITE(50010)), Value(20.0)))) {
(void)({ const Value t80002 = l_42049; ({ const Value t80003[] = {TX(2541)}; invoke(t80002, NM(2), SITE(50011), t80003, uint32_t(1)); }); });
} else {
if ((open11_42052 && (equal(e_42051, TX(3047)) || (equal(e_42051, TX(3048)) && less(get(x_42046, NM(145), SITE(50012)), Value(20.0), 1))))) {
(void)({ const Value t80004 = l_42049; ({ const Value t80005[] = {TX(2540)}; invoke(t80004, NM(2), SITE(50013), t80005, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t80007 = ({ Value t80006 = get(get(x_42046, NM(247), SITE(50014)), NM(2062), SITE(50015)); !equal(t80006, ({ 0.0; undefined; })); }); t80007 ? Value(t80007) : get(get(x_42046, NM(201), SITE(50016)), NM(2062), SITE(50017)); }))) {
(void)({ const Value t80008 = l_42049; ({ const Value t80009[] = {TX(2539)}; invoke(t80008, NM(2), SITE(50018), t80009, uint32_t(1)); }); });
}
return ({ const Value t80010 = l_42049; ({ const Value t80011[] = {TX(231)}; invoke(t80010, NM(17), SITE(50019), t80011, uint32_t(1)); }); });
}
// function 159633
Value w5298(const Call& c) { (void)c;   const Value q2_42127 = c.fn->held_()[0];  Value k2_42136 = c[0]; 
return Value(!truthy(({ const Value t80163 = q2_42127; ({ const Value t80164[] = {k2_42136}; invoke(t80163, NM(305), SITE(50154), t80164, uint32_t(1)); }); })));
}
// whoSells 160461
Value f5386(Value s2_42441, Value i_42442, Value mood_42443) { Globals& G = *now_; 
Value all6_42444 = ({ const Value t81109 = ({ const Value t81107 = element(G.SELLER_5195, mood_42443); ({ const Value t81108[] = {Value(function(w5387, "", 1, {i_42442}, 2))}; invoke(t81107, NM(53), SITE(50969), t81108, uint32_t(1)); }); }); ({ const Value t81110[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t81109, NM(16), SITE(50970), t81110, uint32_t(1)); }); }); Value had_42445 = ({ const Value t81112 = get(s2_42441, NM(2003), SITE(50973)); Value t81111 = get(t81112, NM(2159), SITE(50971)); if (!truthy(t81111)) { t81111 = Value(array()); set(t81112, NM(2159), t81111, SITE(50972)); } t81111; }); Value here3_42446 = ({ const Value t81113 = get(s2_42441, NM(1793), SITE(50974)); ({ const Value t81114[] = {Value(function(w5389, "", 1, {}, 2))}; invoke(t81113, NM(16), SITE(50975), t81114, uint32_t(1)); }); }); Value fresh4_42447 = ({ const Value t81115 = all6_42444; ({ const Value t81116[] = {Value(function(w5390, "", 1, {here3_42446, had_42445}, 2))}; invoke(t81115, NM(53), SITE(50976), t81116, uint32_t(1)); }); }); Value some2_42448 = (truthy(lengthOf(fresh4_42447, SITE(50978))) ? fresh4_42447 : ({ const Value t81117 = all6_42444; ({ const Value t81118[] = {Value(function(w5391, "", 1, {here3_42446, had_42445}, 2))}; invoke(t81117, NM(53), SITE(50977), t81118, uint32_t(1)); }); })); Value from3_42449 = ({ const Value t81119[] = {s2_42441, (truthy(lengthOf(some2_42448, SITE(50979))) ? some2_42448 : all6_42444)}; call(G.pick4_5033, undefined, t81119, uint32_t(2)); });
(void)({ const Value t81120 = had_42445; ({ const Value t81121[] = {from3_42449}; invoke(t81120, NM(2), SITE(50980), t81121, uint32_t(1)); }); });
if (less(lengthOf(had_42445, SITE(50981)), Value(12.0), 1)) {
(void)({ const Value t81122 = had_42445; invoke(t81122, NM(271), SITE(50982), nullptr, uint32_t(0)); });
}
return from3_42449;
}
// function 160498
Value w5400(const Call& c) { Globals& G = *now_; (void)c;     Value i_42471 = c[0]; 
return made(SHAPE(821), {i_42471, ({ const Value t81226[] = {Value(((num(get(element(G.CARS4_5039, i_42471), NM(2092), SITE(51080))) * 0.0075) + 45.0))}; call(G.round52_5029, undefined, t81226, uint32_t(1)); }), ({ const Value t81227[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_5039, i_42471), NM(2092), SITE(51081))) * 0.12)))}; call(G.round52_5029, undefined, t81227, uint32_t(1)); })});
}
// function 162335
Value w5494(const Call& c) { (void)c;     Value x_42851 = c[0]; 
return ({ const Value t82833 = regex(TX(3584), ""); ({ const Value t82834[] = {x_42851}; invoke(t82833, NM(230), SITE(52748), t82834, uint32_t(1)); }); });
}
// function 162581
Value w5524(const Call& c) { Globals& G = *now_; (void)c;     Value j_42944 = c[0]; 
return Value((!truthy(({ const Value t83215 = G.GONE_4728; ({ const Value t83216[] = {get(j_42944, NM(140), SITE(53122))}; invoke(t83215, NM(58), SITE(53123), t83216, uint32_t(1)); }); })) && !truthy(({ const Value t83217 = G.GONE_4728; ({ const Value t83218[] = {({ Value t83220; t83220 = ({ const Value t83221 = get(j_42944, NM(970), SITE(53124)); if (t83221.none()) goto L83219; get(t83221, NM(140), SITE(53125)); }); L83219: t83220; })}; invoke(t83217, NM(58), SITE(53126), t83218, uint32_t(1)); }); }))));
}
// function 162633
Value w5533(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_42953 = c.fn->held_()[0]; const Value s2_42952 = c.fn->held_()[1];  Value q2_42974 = c[0]; 
Value m3_42975 = (truthy(get(q2_42974, NM(950), SITE(53267))) ? listed({made(SHAPE(830), {TX(2)})}) : ({ const Value t83389 = refs_42953; ({ const Value t83390[] = {Value(function(w5534, "", 1, {s2_42952, q2_42974}, 2))}; invoke(t83389, NM(16), SITE(53266), t83390, uint32_t(1)); }); })); Value good_42976 = ({ const Value t83395 = ({ const Value t83391 = m3_42975; ({ const Value t83392[] = {Value(function(w5535, "", 1, {}, 2))}; invoke(t83391, NM(380), SITE(53268), t83392, uint32_t(1)); }); }); truthy(t83395) ? t83395 : ({ const Value t83393 = m3_42975; ({ const Value t83394[] = {Value(function(w5536, "", 1, {}, 2))}; invoke(t83393, NM(380), SITE(53269), t83394, uint32_t(1)); }); }); }); double fast_42977 = (truthy(({ const Value t83404 = get(q2_42974, NM(2169), SITE(53275)); !truthy(t83404) ? t83404 : ({ Value t83402; t83402 = ({ const Value t83403 = good_42976; if (t83403.none()) goto L83401; get(t83403, NM(970), SITE(53276)); }); L83401: t83402; }); })) ? ({ double t83400 = f5338(get(good_42976, NM(970), SITE(53270)), undefined, undefined); (t83400 / num(({ const Value t83396 = global(NM(14), SITE(53271)); ({ Arr* t83397 = array(1); spread(t83397, ({ const Value t83398 = get(q2_42974, NM(1427), SITE(53272)); ({ const Value t83399[] = {Value(function(w5537, "", 1, {}, 2))}; invoke(t83398, NM(16), SITE(53273), t83399, uint32_t(1)); }); })); const Value t83397r = invoke(t83396, NM(251), SITE(53274), t83397->a, uint32_t(t83397->n)); keep(t83397); t83397r; }); }))); }) : 1.0);
return made(SHAPE(869), {q2_42974, (truthy(good_42976) ? TX(2) : ({ const Value t83411 = element(({ const Value t83409 = ({ const Value t83407 = ({ const Value t83405 = m3_42975; ({ const Value t83406[] = {Value(function(w5538, "", 1, {}, 2))}; invoke(t83405, NM(16), SITE(53277), t83406, uint32_t(1)); }); }); ({ const Value t83408[] = {Value(function(w5539, "", 1, {}, 2))}; invoke(t83407, NM(53), SITE(53278), t83408, uint32_t(1)); }); }); ({ const Value t83410[] = {Value(function(w5540, "", 2, {}, 2))}; invoke(t83409, NM(68), SITE(53279), t83410, uint32_t(1)); }); }), 0.0); truthy(t83411) ? t83411 : TX(3737); })), (truthy(good_42976) ? ({ const Value t83412 = get(good_42976, NM(2172), SITE(53280)); !t83412.none() ? t83412 : Value(0.0); }) : ({ Value t83414 = get(q2_42974, NM(2094), SITE(53281)); add(t83414, ({ const Value t83413 = get(q2_42974, NM(2171), SITE(53282)); truthy(t83413) ? t83413 : Value(0.0); })); })), ({ const Value t83417 = ({ const Value t83416 = ({ const Value t83415 = get(q2_42974, NM(2169), SITE(53283)); !truthy(t83415) ? t83415 : Value((fast_42977 >= 1.04)); }); !truthy(t83416) ? t83416 : Value(!truthy(get(q2_42974, NM(2129), SITE(53284)))); }); !truthy(t83417) ? t83417 : Value(!truthy(get(q2_42974, NM(895), SITE(53285)))); }), Value(({ double t83429 = ({ double t83428 = ({ Value t83424 = ({ Value t83423 = ({ Value t83420 = ({ const Value t83418[] = {q2_42974}; call(G.RANK_5274, undefined, t83418, uint32_t(1)); }); add(t83420, Value((truthy(({ const Value t83419 = get(q2_42974, NM(2169), SITE(53286)); !truthy(t83419) ? t83419 : Value(less(get(get(s2_42952, NM(1990), SITE(53287)), NM(1002), SITE(53288)), Value(2.0), 1)); })) ? ((fast_42977 < 1.015) ? 5.0 : ((fast_42977 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t83423, Value((truthy(({ const Value t83422 = get(q2_42974, NM(2134), SITE(53289)); !truthy(t83422) ? t83422 : get(({ Value t83421 = get(s2_42952, NM(2107), SITE(53290)); element(t83421, get(q2_42974, NM(2134), SITE(53291))); }), NM(2135), SITE(53292)); })) ? 0.5 : 0.0))); }); (num(t83424) - (equal(get(q2_42974, NM(213), SITE(53293)), TX(3360)) ? 1.0 : 0.0)); }); (t83428 + (truthy(({ const Value t83427 = get(q2_42974, NM(1483), SITE(53294)); !truthy(t83427) ? t83427 : ({ const Value t83425 = refs_42953; ({ const Value t83426[] = {Value(function(w5541, "", 1, {s2_42952, q2_42974}, 2))}; invoke(t83425, NM(56), SITE(53295), t83426, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t83429 - (((equal(get(q2_42974, NM(57), SITE(53296)), TX(3338)) && !truthy(get(q2_42974, NM(1483), SITE(53297)))) && less(get(s2_42952, NM(65), SITE(53298)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// ground4 163747
Value f5638(Value x_43284, Value V4_43285, Value P15_43286, Value s2_43287, Value p_43288, Value R4_43289) { Globals& G = *now_; 
const Value t84131 = V4_43285; needObject(t84131); Value k_43290 = get(t84131, NM(163), SITE(53777)); Value X_43291 = get(t84131, NM(113), SITE(53778)); Value g_43292 = get(t84131, NM(8), SITE(53779)); Value w_43293 = get(t84131, NM(4), SITE(53780)); Value h4_43294 = get(t84131, NM(202), SITE(53781)); const Value t84132 = listOf(get(P15_43286, NM(401), SITE(53782))); Value a2_43295 = element(t84132, 0.0); Value b_43296 = element(t84132, 1.0);
Value G17_43297 = ({ const Value t84133 = x_43284; ({ const Value t84134[] = {Value(0.0), g_43292, Value(0.0), h4_43294}; invoke(t84133, NM(294), SITE(53783), t84134, uint32_t(4)); }); });
(void)({ const Value t84135 = G17_43297; ({ const Value t84136[] = {Value(0.0), TX(3939)}; invoke(t84135, NM(45), SITE(53784), t84136, uint32_t(2)); }); });
(void)({ const Value t84137 = G17_43297; ({ const Value t84138[] = {Value(0.5), TX(3940)}; invoke(t84137, NM(45), SITE(53785), t84138, uint32_t(2)); }); });
(void)({ const Value t84139 = G17_43297; ({ const Value t84140[] = {Value(1.0), TX(3941)}; invoke(t84139, NM(45), SITE(53786), t84140, uint32_t(2)); }); });
(void)({ const Value t84141 = G17_43297; set(x_43284, NM(27), t84141, SITE(53787)); t84141; });
(void)({ const Value t84142 = x_43284; ({ const Value t84143[] = {Value(0.0), g_43292, w_43293, Value((num(h4_43294) - num(g_43292)))}; invoke(t84142, NM(46), SITE(53788), t84143, uint32_t(4)); }); });
{ double n3_43299 = double(i32(((num(w_43293) * (num(h4_43294) - num(g_43292))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t84145 = n3_43299; n3_43299 = (t84145 - 1.0); t84145; })); ) {
{
(void)({ const Value t84147 = ({ Value t84146 = listed({TX(3942), TX(3943), TX(3944)}); element(t84146, Jmod(n3_43299, 3.0)); }); set(x_43284, NM(27), t84147, SITE(53789)); t84147; });
double r_43300 = (0.6 + (num(call(R4_43289, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84148 = x_43284; ({ const Value t84149[] = {Value((num(call(R4_43289, undefined, nullptr, uint32_t(0))) * num(w_43293))), ({ Value t84151 = add(g_43292, Value((0.16 * num(k_43290)))); add(t84151, Value(({ Value t84150 = call(R4_43289, undefined, nullptr, uint32_t(0)); (num(t84150) * (num(h4_43294) - num(g_43292))); }))); }), Value((r_43300 * 1.7)), Value(r_43300)}; invoke(t84148, NM(46), SITE(53790), t84149, uint32_t(4)); }); });
}
} }
{ double n3_43301 = 0.0;
for (; (n3_43301 < 16.0); (n3_43301 = (n3_43301 + 1.0))) {
{
(void)({ const Value t84153 = glue({TX(94), Value(double(i32((120.0 + (num(call(R4_43289, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R4_43289, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3945)}); set(x_43284, NM(27), t84153, SITE(53791)); t84153; });
(void)({ const Value t84154 = x_43284; invoke(t84154, NM(179), SITE(53792), nullptr, uint32_t(0)); });
(void)({ const Value t84155 = x_43284; ({ const Value t84156[] = {Value((num(call(R4_43289, undefined, nullptr, uint32_t(0))) * num(w_43293))), add(g_43292, Value(((0.3 + (num(call(R4_43289, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_43290)))), Value(((0.02 + (num(call(R4_43289, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_43290))), Value(((0.015 + (num(call(R4_43289, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_43290))), call(R4_43289, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU69_5313}; invoke(t84155, NM(180), SITE(53793), t84156, uint32_t(7)); }); });
(void)({ const Value t84157 = x_43284; invoke(t84157, NM(181), SITE(53794), nullptr, uint32_t(0)); });
}
} }

(void)({ double t84158 = (num(a2_43295) - 0.75); f5639(Value(t84158), 0.52, Value(function(w5641, "", 1, {}, 2)), 0.3, MISSING, p_43288, X_43291, g_43292, k_43290); });
(void)({ double t84159 = (num(a2_43295) - 1.35); f5639(Value(t84159), 0.95, Value(function(w5642, "", 1, {}, 2)), 1.2, MISSING, p_43288, X_43291, g_43292, k_43290); });
(void)({ Value t84160 = add(b_43296, Value(0.55)); f5639(t84160, 0.66, Value(function(w5643, "", 1, {}, 2)), (-0.7), MISSING, p_43288, X_43291, g_43292, k_43290); });
(void)({ Value t84161 = add(b_43296, Value(1.3)); f5639(t84161, 1.12, Value(function(w5644, "", 1, {}, 2)), MISSING, MISSING, p_43288, X_43291, g_43292, k_43290); });
if (equal(get(s2_43287, NM(2247), SITE(53795)), TX(723))) {
(void)({ Value t84162 = add(b_43296, Value(0.95)); f5639(t84162, 0.4, Value(function(w5645, "", 1, {}, 2)), 1.1, MISSING, p_43288, X_43291, g_43292, k_43290); });
}
(void)(G17_43297 = ({ const Value t84163 = x_43284; ({ const Value t84164[] = {Value(0.0), g_43292, Value(0.0), add(g_43292, Value((0.16 * num(k_43290))))}; invoke(t84163, NM(294), SITE(53796), t84164, uint32_t(4)); }); }));
(void)({ const Value t84165 = G17_43297; ({ const Value t84166[] = {Value(0.0), TX(3946)}; invoke(t84165, NM(45), SITE(53797), t84166, uint32_t(2)); }); });
(void)({ const Value t84167 = G17_43297; ({ const Value t84168[] = {Value(1.0), TX(3947)}; invoke(t84167, NM(45), SITE(53798), t84168, uint32_t(2)); }); });
(void)({ const Value t84169 = G17_43297; set(x_43284, NM(27), t84169, SITE(53799)); t84169; });
(void)({ const Value t84170 = x_43284; ({ const Value t84171[] = {Value(0.0), g_43292, w_43293, Value((0.16 * num(k_43290)))}; invoke(t84170, NM(46), SITE(53800), t84171, uint32_t(4)); }); });
{ double n3_43318 = double(i32((num(w_43293) / 5.0)) | i32(0.0));
for (; truthy(({ const double t84173 = n3_43318; n3_43318 = (t84173 - 1.0); t84173; })); ) {
{
(void)({ const Value t84174 = (truthy(double(i32(n3_43318) & i32(1.0))) ? TX(3948) : TX(3949)); set(x_43284, NM(27), t84174, SITE(53801)); t84174; });
(void)({ const Value t84175 = x_43284; ({ const Value t84176[] = {Value((num(call(R4_43289, undefined, nullptr, uint32_t(0))) * num(w_43293))), ({ Value t84177 = add(g_43292, Value(2.0)); add(t84177, Value(((num(call(R4_43289, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_43290)))); }), Value(1.6), Value(1.0)}; invoke(t84175, NM(46), SITE(53802), t84176, uint32_t(4)); }); });
}
} }
(void)({ const Value t84178 = TX(3950); set(x_43284, NM(27), t84178, SITE(53803)); t84178; });
(void)({ const Value t84179 = x_43284; ({ const Value t84180[] = {Value(0.0), g_43292, w_43293, Value(1.0)}; invoke(t84179, NM(46), SITE(53804), t84180, uint32_t(4)); }); });
(void)({ const Value t84181 = p_43288; ({ const Value t84182[] = {({ const Value t84183[] = {a2_43295}; call(X_43291, undefined, t84183, uint32_t(1)); }), g_43292, Value(function(w5646, "", 1, {b_43296, a2_43295}, 2))}; invoke(t84181, NM(54), SITE(53805), t84182, uint32_t(3)); }); });
return undefined;
}
// function 163785
Value w5645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43317 = c[0]; 
return ({ const Value t84206[] = {p2_43317, Value(0.14), TX(1754)}; call(G.spanner_1778, undefined, t84206, uint32_t(3)); });
}
// function 166044
Value w5821(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43989 = c[0]; 
(void)({ const Value t85866 = p2_43989; ({ const Value t85867[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t85868[] = {TX(3916)}; call(dim15_43889, undefined, t85868, uint32_t(1)); }), Value(0.04)}; invoke(t85866, NM(203), SITE(54751), t85867, uint32_t(3)); }); });
(void)({ const Value t85869 = p2_43989; ({ const Value t85870[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t85871[] = {TX(3916)}; call(dim15_43889, undefined, t85871, uint32_t(1)); }), Value(0.04)}; invoke(t85869, NM(203), SITE(54752), t85870, uint32_t(3)); }); });
(void)({ const Value t85872 = p2_43989; ({ const Value t85873[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t85874[] = {TX(4236)}; call(dim15_43889, undefined, t85874, uint32_t(1)); }), G.INK12_5441, Value(0.02)}; invoke(t85872, NM(157), SITE(54753), t85873, uint32_t(7)); }); });
(void)({ const Value t85875 = p2_43989; ({ const Value t85876[] = {TX(4237), Value(0.4), Value(1.06), Value(0.1), TX(4238)}; invoke(t85875, NM(152), SITE(54754), t85876, uint32_t(5)); }); });
(void)({ const Value t85877 = p2_43989; ({ const Value t85878[] = {TX(4239), Value(0.4), Value(0.9), Value(0.07), TX(4238)}; invoke(t85877, NM(152), SITE(54755), t85878, uint32_t(5)); }); });
(void)({ const Value t85879 = p2_43989; ({ const Value t85880[] = {TX(4240), Value(0.4), Value(0.77), Value(0.07), TX(4238)}; invoke(t85879, NM(152), SITE(54756), t85880, uint32_t(5)); }); });
(void)({ const Value t85881 = p2_43989; ({ const Value t85882[] = {TX(4241), Value(0.4), Value(0.64), Value(0.07), TX(4190)}; invoke(t85881, NM(152), SITE(54757), t85882, uint32_t(5)); }); });
return undefined;
}
// function 166689
Value w5850(const Call& c) { (void)c;   const Value s2_44038 = c.fn->held_()[0];  Value p2_44094 = c[0]; 
return ({ const Value t86277 = p2_44094; ({ const Value t86278[] = {Value(0.0), Value(0.0), Value(function(w5851, "", 1, {s2_44038}, 2)), Value(0.0), Value(0.95)}; invoke(t86277, NM(457), SITE(54977), t86278, uint32_t(5)); }); });
}
// function 166845
Value w5891(const Call& c) { (void)c;     Value p2_44157 = c[0]; 
(void)({ const Value t86519 = p2_44157; ({ const Value t86520[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4366), Value(1.0), Value(0.004)}; invoke(t86519, NM(157), SITE(55095), t86520, uint32_t(7)); }); });
(void)({ const Value t86521 = p2_44157; ({ const Value t86522[] = {TX(4390), Value(0.15), Value(0.125), Value(0.05), TX(3906)}; invoke(t86521, NM(152), SITE(55096), t86522, uint32_t(5)); }); });
(void)({ const Value t86523 = p2_44157; ({ const Value t86524[] = {TX(4391), Value(0.15), Value(0.07), Value(0.04), TX(3906)}; invoke(t86523, NM(152), SITE(55097), t86524, uint32_t(5)); }); });
(void)({ const Value t86525 = p2_44157; ({ const Value t86526[] = {TX(4392), Value(0.15), Value(0.02), Value(0.046), TX(3990)}; invoke(t86525, NM(152), SITE(55098), t86526, uint32_t(5)); }); });
return undefined;
}
// function 167050
Value w5894(const Call& c) { (void)c;     Value p2_44176 = c[0]; 
(void)({ const Value t86549 = p2_44176; ({ const Value t86550[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4340)}; invoke(t86549, NM(157), SITE(55136), t86550, uint32_t(5)); }); });
(void)({ const Value t86551 = p2_44176; ({ const Value t86552[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4394), Value(0.0)}; invoke(t86551, NM(157), SITE(55137), t86552, uint32_t(6)); }); });
(void)({ const Value t86553 = listed({listed({TX(3914), Value(0.1), TX(4395)}), listed({TX(4396), Value(0.2), TX(4397)}), listed({TX(4398), Value(0.3), TX(4161)})}); ({ const Value t86554[] = {Value(function(w5895, "", 1, {p2_44176}, 2))}; invoke(t86553, NM(21), SITE(55138), t86554, uint32_t(1)); }); });
(void)({ const Value t86555 = p2_44176; ({ const Value t86556[] = {TX(4399), Value(0.2), Value((-0.035)), Value(0.034), TX(4257)}; invoke(t86555, NM(152), SITE(55139), t86556, uint32_t(5)); }); });
return undefined;
}
// function 168061
Value w5975(const Call& c) { (void)c;     Value p2_44421 = c[0]; 
return ({ const Value t87185 = p2_44421; ({ const Value t87186[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1719), Value(0.035)}; invoke(t87185, NM(284), SITE(55466), t87186, uint32_t(3)); }); });
}
// function 168124
Value w5994(const Call& c) { (void)c;   const Value G17_44465 = c.fn->held_()[0];  Value q2_44482 = c[0]; 
return Value(function(w5995, "", 1, {G17_44465}, 2));
}
// view 168351
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const double c1_44715 = num(c.fn->held_()[0]); const double c22_44716 = num(c.fn->held_()[1]); const Value v_44711 = c.fn->held_()[2]; const Value m3_44713 = c.fn->held_()[3]; const Value G17_44710 = c.fn->held_()[4]; const Value P15_44709 = c.fn->held_()[5];  Value t_44720 = c[0]; 
return (truthy(({ const Value t87669[] = {t_44720, Value(c1_44715), Value(c22_44716)}; call(G.on6_5513, undefined, t87669, uint32_t(3)); })) ? (truthy(v_44711) ? listed({add(element(m3_44713, 0.0), Value(0.05)), element(m3_44713, 1.0), Value(5.2)}) : listed({add(get(G17_44710, NM(159), SITE(55817)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_44709, NM(159), SITE(55818)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 168355
Value w6078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44726 = c[0]; 
return ({ const Value t87690[] = {p2_44726, Value(0.6)}; call(G.sack_1827, undefined, t87690, uint32_t(2)); });
}
// function 168671
Value w6131(const Call& c) { (void)c;   const Value w_44959 = c.fn->held_()[0]; const Value G17_44957 = c.fn->held_()[1]; const Value n3_44958 = c.fn->held_()[2]; const Value c2_44956 = c.fn->held_()[3];  Value p2_44978 = c[0]; 
(void)({ const Value t88176 = p2_44978; ({ const Value t88177[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t88176, NM(340), SITE(56136), t88177, uint32_t(3)); }); });
(void)({ const Value t88178 = p2_44978; ({ const Value t88179[] = {Value(0.0), get(w_44959, NM(157), SITE(56137)), Value(function(w6132, "", 1, {G17_44957, n3_44958, c2_44956}, 2))}; invoke(t88178, NM(457), SITE(56138), t88179, uint32_t(3)); }); });
return undefined;
}
// rub 168872
Value f6185(Value c2_45159) { 
const Value t88473 = c2_45159; needObject(t88473); Value G17_45160 = get(t88473, NM(451), SITE(56291)); Value bike2_45161 = get(G17_45160, NM(92), SITE(56292)); Value X_45162 = (truthy(bike2_45161) ? add(get(G17_45160, NM(1993), SITE(56293)), Value(0.12)) : Value((({ Value t88474 = get(get(G17_45160, NM(386), SITE(56294)), NM(7), SITE(56295)); (num(t88474) - num(get(get(G17_45160, NM(386), SITE(56296)), NM(157), SITE(56297)))); }) - 0.3))); double y_45163 = (truthy(bike2_45161) ? (num(get(G17_45160, NM(454), SITE(56298))) * 0.62) : Jmax(0.42, num(add(get(G17_45160, NM(571), SITE(56299)), Value(0.3))))); double mx_45164 = (num(X_45162) - 0.62);
return made(SHAPE(891), {TX(553), listed({X_45162, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_45159, NM(949), SITE(56300)), TX(4017)})}), listed({listed({Value(0.0), TX(4598), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6186, "at", 1, {c2_45159, Value(mx_45164), X_45162, Value(y_45163)}, 0))});
}
// function 171434
Value w6250(const Call& c) { (void)c;   const Value P15_45469 = c.fn->held_()[0]; const double w_45486 = num(c.fn->held_()[1]);  Value p_45487 = c[0]; 
return ({ const Value t89054 = p_45487; ({ const Value t89055[] = {Value((num(get(P15_45469, NM(159), SITE(56712))) - 0.9)), Value(0.02), Value(function(w6251, "", 1, {Value(w_45486)}, 2))}; invoke(t89054, NM(457), SITE(56713), t89055, uint32_t(3)); }); });
}
// function 171434
Value w6251(const Call& c) { (void)c;   const double w_45486 = num(c.fn->held_()[0]);  Value p2_45488 = c[0]; 
(void)({ const Value t89056 = p2_45488; ({ const Value t89057[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_45486)), TX(1671), Value(0.0)}; invoke(t89056, NM(157), SITE(56714), t89057, uint32_t(6)); }); });
if ((w_45486 > 0.3)) {
{
(void)({ const Value t89058 = p2_45488; ({ const Value t89059[] = {Value(0.2), Value((0.9 * w_45486)), Value(1.2), Value(0.05), TX(1730), Value(0.0)}; invoke(t89058, NM(157), SITE(56715), t89059, uint32_t(6)); }); });
{ double n3_45489 = 0.0;
for (; (n3_45489 < 5.0); (n3_45489 = (n3_45489 + 1.0))) {
(void)({ const Value t89061 = p2_45488; ({ const Value t89062[] = {Value((0.26 + (n3_45489 * 0.22))), Value(((0.9 * w_45486) + 0.05)), Value(0.1), Value((0.16 * w_45486)), ({ Value t89063 = listed({TX(4220), TX(3933), TX(4221), TX(1724), TX(3951)}); element(t89063, n3_45489); }), Value(0.0)}; invoke(t89061, NM(157), SITE(56716), t89062, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t89064 = p2_45488; ({ const Value t89065[] = {Value(0.0), Value((2.03 * w_45486)), Value(1.66), Value(0.05), TX(4227), Value(0.0)}; invoke(t89064, NM(157), SITE(56717), t89065, uint32_t(6)); }); });
return undefined;
}
// function 171688
Value w6315(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45701 = c.fn->held_()[0]; const double B13_45697 = num(c.fn->held_()[1]); const Value d_45690 = c.fn->held_()[2];  Value p3_45722 = c[0]; 
return ({ const Value t89418[] = {p3_45722, Value(0.46), made(SHAPE(1067), {Value(less(t_45701, Value(B13_45697), 1)), Value(toStr(get(d_45690, NM(145), SITE(56978))))})}; call(G.trophy_5686, undefined, t89418, uint32_t(3)); });
}
// function 180232
Value w6394(const Call& c) { Globals& G = *now_; (void)c;   const Value r_46030 = c.fn->held_()[0]; const Value old3_46043 = c.fn->held_()[1];  const Value t90426 = listOf(c[0]); Value n3_46048 = element(t90426, 0.0); Value k_46049 = c[1]; 
Value s2_46050 = element(get(r_46030, NM(2407), SITE(57954)), k_46049); Value o_46051 = element(old3_46043, k_46049);
Value d_46052 = (truthy(({ const Value t90428 = s2_46050; !truthy(t90428) ? t90428 : o_46051; })) ? Value(({ Value t90427 = element(s2_46050, 0.0); (num(t90427) - num(element(o_46051, 0.0))); })) : null);
return glue({TX(2784), n3_46048, TX(4871), (truthy(s2_46050) ? ({ const Value t90429[] = {element(s2_46050, 0.0)}; call(G.f2_6047, undefined, t90429, uint32_t(1)); }) : TX(3502)), TX(4872), (truthy(s2_46050) ? ({ const Value t90430 = G.U_21; ({ const Value t90431[] = {element(s2_46050, 1.0), Value(1.0)}; invoke(t90430, NM(187), SITE(57955), t90431, uint32_t(2)); }); }) : TX(2)), TX(2785), (looseEqual(d_46052, null) ? TX(2) : ({ Value t90433 = (less(d_46052, Value(0.0), 1) ? TX(4873) : TX(4874)); add(t90433, ({ const Value t90432[] = {Value(std::fabs(num(d_46052)))}; call(G.f2_6047, undefined, t90432, uint32_t(1)); })); })), TX(2786)});
}
// angle 182865
Value w6453(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6208, NM(2489), SITE(59573));
}
// __export 2
Value w6459(const Call& c) { Globals& G = *now_; (void)c;     Value target_46263 = c[0]; Value all6_46264 = c[1]; Value name_46265{};
for (Keys t91909(all6_46264); t91909.next();) { name_46265 = t91909.now();
(void)({ const Value t91910[] = {target_46263, name_46265, made(SHAPE(1120), {element(all6_46264, name_46265), Value(true)})}; call(G.__defProp_1, undefined, t91910, uint32_t(3)); });
}
return undefined;
}
// contains 10
Value w6462(const Call& c) { (void)c;      
return Value(false);
}
// dec 74
Value w6486(const Call& c) { (void)c; Value self = c.self;    Value kind3_46280 = c[0]; Value t91932 = c[1]; if (t91932.undef()) t91932 = Value(0.0); Value d_46281 = t91932; 
return Value(Jmax(0.0, num(add(d_46281, ({ const Value t91933 = element(element(get(self, NM(595), SITE(59654)), kind3_46280), 3.0); truthy(t91933) ? t91933 : Value(0.0); })))));
}
// constructor 160
Value w6499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t91983 = c[0]; if (t91983.undef()) t91983 = Value(3.0); Value most_46318 = t91983; Value t91984 = c[1]; if (t91984.undef()) t91984 = Value(1.7); Value least_46319 = t91984; Value t91985 = c[2]; if (t91985.undef()) t91985 = most_46318; Value roll4_46320 = t91985; 
(void)({ const Value t91986 = most_46318; set(self, NM(13), t91986, SITE(59683)); t91986; });
(void)({ const Value t91987 = least_46319; set(self, NM(1583), t91987, SITE(59684)); t91987; });
(void)({ const Value t91988 = roll4_46320; set(self, NM(564), t91988, SITE(59685)); t91988; });
(void)({ const Value t91989 = most_46318; set(self, NM(3), t91989, SITE(59686)); t91989; });
(void)({ const double t91990 = 1.0; set(self, NM(163), Value(t91990), SITE(59687)); t91990; });
(void)({ const double t91991 = 0.0; set(self, NM(988), Value(t91991), SITE(59688)); t91991; });
(void)({ const double t91992 = 0.0; set(self, NM(936), Value(t91992), SITE(59689)); t91992; });
(void)({ const double t91993 = 0.0; set(self, NM(803), Value(t91993), SITE(59690)); t91993; });
(void)({ const double t91994 = 8.0; set(self, NM(894), Value(t91994), SITE(59691)); t91994; });
(void)({ const double t91995 = 16.0; set(self, NM(2510), Value(t91995), SITE(59692)); t91995; });
(void)({ const double t91996 = 0.0; set(self, NM(478), Value(t91996), SITE(59693)); t91996; });
(void)({ const double t91997 = 1000000000.0; set(self, NM(679), Value(t91997), SITE(59694)); t91997; });
(void)({ const double t91998 = 0.0; set(self, NM(1307), Value(t91998), SITE(59695)); t91998; });
(void)({ const bool t91999 = false; set(self, NM(2511), Value(t91999), SITE(59696)); t91999; });
(void)({ const bool t92000 = false; set(self, NM(2512), Value(t92000), SITE(59697)); t92000; });
(void)({ const double t92001 = 0.0; set(self, NM(486), Value(t92001), SITE(59698)); t92001; });
(void)({ const double t92002 = 0.0; set(self, NM(1174), Value(t92002), SITE(59699)); t92002; });
(void)({ const Value t92003 = null; set(self, NM(1236), t92003, SITE(59700)); t92003; });
(void)({ const double t92004 = 0.0; set(self, NM(2513), Value(t92004), SITE(59701)); t92004; });
(void)({ const double t92005 = 0.0; set(self, NM(1678), Value(t92005), SITE(59702)); t92005; });
(void)({ const double t92006 = 0.0; set(self, NM(145), Value(t92006), SITE(59703)); t92006; });
return self;
}
// plan 538
Value w6534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t92406 = get(self, NM(78), SITE(60134)); needObject(t92406); Value w_46424 = get(t92406, NM(4), SITE(60135)); Value h4_46425 = get(t92406, NM(202), SITE(60136)); double cols2_46426 = Jmax(1.0, Jmin(4.0, std::floor((num(w_46424) / 158.0)))); Value items_46427 = ({ const Value t92407 = get(self, NM(265), SITE(60137)); ({ const Value t92408[] = {Value(function(w6535, "", 1, {}, 2))}; invoke(t92407, NM(500), SITE(60138), t92408, uint32_t(1)); }); });
Value total2_46428 = ({ const Value t92409 = items_46427; ({ const Value t92410[] = {Value(function(w6537, "", 2, {}, 2)), Value(0.0)}; invoke(t92409, NM(469), SITE(60139), t92410, uint32_t(2)); }); });
Box* row7_46429 = box(Value(Jmin(40.0, (num(h4_46425) / (num(total2_46428) / cols2_46426))))); Value out10_46430 = undefined;
{ for (; less(row7_46429->v, Value(22.0), 1); (void)(row7_46429->v = Value((num(row7_46429->v) - 0.5)))) {
{
double fit4_46436 = (num(h4_46425) / num(row7_46429->v));
double col_46437 = 0.0; double y_46438 = 0.0;
(void)(out10_46430 = Value(array()));
for (Walk t92412(items_46427); t92412.next();) { Value it_46439 = t92412.now();
{
double k_46440 = (truthy(get(it_46439, NM(145), SITE(60140))) ? 0.72 : 1.0);
if ((({ double t92413 = (y_46438 + k_46440); (t92413 + (truthy(get(it_46439, NM(145), SITE(60141))) ? 1.0 : 0.0)); }) > (fit4_46436 + 0.02))) {
{
(col_46437 = (col_46437 + 1.0));
(void)(y_46438 = 0.0);
}
}
if ((col_46437 >= cols2_46426)) {
break;
}
(void)({ const Value t92414 = out10_46430; ({ const Value t92415[] = {({ Obj* t92416 = object(3); copyInto(t92416, it_46439); t92416->put(NM(193), Value(col_46437)); t92416->put(NM(8), Value(({ double t92417 = y_46438; (t92417 * num(row7_46429->v)); }))); Value{t92416}; })}; invoke(t92414, NM(2), SITE(60142), t92415, uint32_t(1)); }); });
(void)(y_46438 = (y_46438 + k_46440));
}
}
if (({ Value t92418 = lengthOf(out10_46430, SITE(60143)); equal(t92418, lengthOf(items_46427, SITE(60144))); })) {
break;
}
}
} }
if (({ Value t92422 = ({ Value t92420; t92420 = ({ const Value t92421 = out10_46430; if (t92421.none()) goto L92419; lengthOf(t92421, SITE(60145)); }); L92419: t92420; }); !equal(t92422, lengthOf(items_46427, SITE(60146))); })) {
{
Value l_46441 = ({ const Value t92423 = items_46427; ({ const Value t92424[] = {Value(function(w6538, "", 1, {}, 2))}; invoke(t92423, NM(53), SITE(60147), t92424, uint32_t(1)); }); });
double n3_46442 = Jmax(1.0, std::floor((num(w_46424) / 112.0))); double room8_46443 = (n3_46442 * Jmax(1.0, std::floor((num(h4_46425) / 19.0))));
if (less(lengthOf(l_46441, SITE(60148)), Value(room8_46443), 1)) {
{
Value twice_46446 = ({ const Value t92427 = ({ const Value t92425 = l_46441; ({ const Value t92426[] = {Value(function(w6539, "", 1, {self}, 2))}; invoke(t92425, NM(53), SITE(60149), t92426, uint32_t(1)); }); }); ({ const Value t92428[] = {Value(0.0), Value((num(lengthOf(l_46441, SITE(60150))) - room8_46443))}; invoke(t92427, NM(231), SITE(60151), t92428, uint32_t(2)); }); });
(void)(l_46441 = ({ const Value t92431 = ({ const Value t92429 = l_46441; ({ const Value t92430[] = {Value(function(w6540, "", 1, {twice_46446}, 2))}; invoke(t92429, NM(53), SITE(60152), t92430, uint32_t(1)); }); }); ({ const Value t92432[] = {Value(0.0), Value(room8_46443)}; invoke(t92431, NM(231), SITE(60153), t92432, uint32_t(2)); }); }));
}
}
double rows4_46444 = std::ceil((num(lengthOf(l_46441, SITE(60154))) / n3_46442));
(void)(row7_46429->v = Value((num(h4_46425) / rows4_46444)));
return made(SHAPE(1129), {Value(n3_46442), Value((num(w_46424) / n3_46442)), row7_46429->v, ({ const Value t92433 = l_46441; ({ const Value t92434[] = {Value(function(w6541, "", 2, {Value(rows4_46444), Value(reinterpret_cast<uint64_t>(row7_46429), 0)}, 2))}; invoke(t92433, NM(16), SITE(60155), t92434, uint32_t(1)); }); })});
}
}
return made(SHAPE(1129), {Value(cols2_46426), Value((num(w_46424) / cols2_46426)), row7_46429->v, out10_46430});
}
// draw 571
Value w6542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46451 = c[0]; Value dt_46452 = c[1]; 
Value x_46453 = ({ const Value t92447 = get(self, NM(78), SITE(60163)); invoke(t92447, NM(1225), SITE(60164), nullptr, uint32_t(0)); });
if ((!truthy(x_46453) || !truthy(get(self, NM(265), SITE(60165))))) {
return undefined;
}
if (truthy(({ const Value t92448 = get(get(self, NM(78), SITE(60166)), NM(2429), SITE(60167)); truthy(t92448) ? t92448 : Value(!truthy(get(self, NM(253), SITE(60168)))); }))) {
(void)({ const Value t92450 = ({ const Value t92449 = self; invoke(t92449, NM(473), SITE(60169), nullptr, uint32_t(0)); }); set(self, NM(253), t92450, SITE(60170)); t92450; });
}
const Value t92451 = get(self, NM(253), SITE(60171)); needObject(t92451); Value cw_46454 = get(t92451, NM(663), SITE(60172)); Value row7_46455 = get(t92451, NM(1414), SITE(60173)); Value out10_46456 = get(t92451, NM(964), SITE(60174)); double pad3_46457 = 8.0; bool tight2_46458 = less(row7_46455, Value(27.0), 0); Value big3_46459 = (tight2_46458 ? ({ const Value t92452[] = {Value((num(row7_46455) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t92452, uint32_t(3)); }) : Value(17.0)); Value small11_46460 = (tight2_46458 ? ({ const Value t92453[] = {Value((num(row7_46455) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t92453, uint32_t(3)); }) : Value(12.5)); double foot8_46461 = (tight2_46458 ? 4.0 : 6.0); double base10_46462 = (foot8_46461 + (tight2_46458 ? 3.5 : 5.0));
(void)({ const Value t92454 = get(self, NM(78), SITE(60175)); ({ const Value t92455[] = {Value(function(w6543, "", 1, {out10_46456, cw_46454, Value(pad3_46457), row7_46455, Value(base10_46462), small11_46460, Value(foot8_46461)}, 2))}; invoke(t92454, NM(2536), SITE(60176), t92455, uint32_t(1)); }); });
for (Walk t92456(out10_46456); t92456.next();) { Value i_46469 = t92456.now();
if (truthy(get(i_46469, NM(159), SITE(60177)))) {
{
const Value t92457 = listOf(get(i_46469, NM(159), SITE(60178))); Value k_46470 = element(t92457, 0.0); Value unit3_46471 = element(t92457, 2.0); Value dec_46472 = element(t92457, 3.0); Value top3_46473 = element(t92457, 4.0); Value warn_46474 = element(t92457, 5.0); Value alarm_46475 = element(t92457, 6.0); Value t92458 = element(t92457, 7.0); if (t92458.undef()) t92458 = Value(0.0); Value low9_46476 = t92458; Value t92459 = element(t92457, 8.0); if (t92459.undef()) t92459 = Value(1.0); Value mul_46477 = t92459; Value t92460 = element(t92457, 9.0); if (t92460.undef()) t92460 = Value(0.0); Value plus2_46478 = t92460; Value v_46479 = add(Value((num(({ const Value t92461 = element(t_46451, k_46470); !t92461.none() ? t92461 : Value(0.0); })) * num(mul_46477))), plus2_46478); double px3_46480 = ((num(get(i_46469, NM(193), SITE(60179))) * num(cw_46454)) + pad3_46457); double W9_46481 = (num(cw_46454) - (pad3_46457 * 2.0)); double y_46482 = (num(add(get(i_46469, NM(8), SITE(60180)), row7_46455)) - foot8_46461); double p_46484 = f6544(v_46479, low9_46476, top3_46473, W9_46481); double z_46485 = f6544((less(Value(0.0), low9_46476, 1) ? Value(0.0) : low9_46476), low9_46476, top3_46473, W9_46481);
Value c2_46486 = ({ const Value t92462[] = {k_46470, v_46479, warn_46474, alarm_46475}; call(G.worry_110, undefined, t92462, uint32_t(4)); });
Value pk_46487 = ({ const Value t92463 = element(get(self, NM(2535), SITE(60181)), k_46470); !t92463.none() ? t92463 : Value(p_46484); });
(void)(pk_46487 = (less(Value(p_46484), pk_46487, 1) ? Value(p_46484) : ({ Value t92465 = pk_46487; add(t92465, Value(({ double t92464 = (p_46484 - num(pk_46487)); (t92464 * Jmin(1.0, (num(dt_46452) * 0.7))); }))); })));
(void)({ Value t92467 = get(self, NM(2535), SITE(60182)); ({ const Value t92466 = pk_46487; put(t92467, k_46470, t92466); t92466; }); });
(void)({ const Value t92468 = c2_46486; set(x_46453, NM(27), t92468, SITE(60183)); t92468; });
(void)({ const Value t92469 = x_46453; ({ const Value t92470[] = {Value((px3_46480 + Jmin(p_46484, z_46485))), Value(y_46482), Value(std::fabs((p_46484 - z_46485))), Value(2.0)}; invoke(t92469, NM(46), SITE(60184), t92470, uint32_t(4)); }); });
(void)({ const Value t92471 = get(G.C_30, NM(279), SITE(60185)); set(x_46453, NM(27), t92471, SITE(60186)); t92471; });
(void)({ const Value t92472 = x_46453; ({ const Value t92473[] = {Value((num(add(Value(px3_46480), pk_46487)) - 0.5)), Value((y_46482 - (tight2_46458 ? 1.0 : 2.0))), Value(1.0), Value((tight2_46458 ? 4.0 : 5.0))}; invoke(t92472, NM(46), SITE(60187), t92473, uint32_t(4)); }); });
(void)({ const Value t92474 = get(G.C_30, NM(39), SITE(60188)); set(x_46453, NM(27), t92474, SITE(60189)); t92474; });
(void)({ const Value t92475 = x_46453; ({ const Value t92476[] = {Value(((px3_46480 + p_46484) - 1.0)), Value((y_46482 - (tight2_46458 ? 2.0 : 3.0))), Value(2.0), Value((tight2_46458 ? 5.0 : 7.0))}; invoke(t92475, NM(46), SITE(60190), t92476, uint32_t(4)); }); });
(void)({ const Value t92478 = ({ const Value t92477[] = {Value(Jmin(11.0, num(small11_46460)))}; call(G.F_31, undefined, t92477, uint32_t(1)); }); set(x_46453, NM(26), t92478, SITE(60191)); t92478; });
Value uw_46488 = get(({ const Value t92479 = x_46453; ({ const Value t92480[] = {unit3_46471}; invoke(t92479, NM(28), SITE(60192), t92480, uint32_t(1)); }); }), NM(29), SITE(60193));
(void)({ Value t92485 = ({ const Value t92481[] = {({ const Value t92482 = get(self, NM(803), SITE(60194)); ({ const Value t92483[] = {k_46470, v_46479, Value((num(top3_46473) - num(low9_46476))), dec_46472}; invoke(t92482, NM(54), SITE(60195), t92483, uint32_t(4)); }); }), dec_46472}; call(G.fix_32, undefined, t92481, uint32_t(2)); }); double t92486 = (((px3_46480 + W9_46481) - num(uw_46488)) - 4.0); Value t92487 = ({ const Value t92484[] = {big3_46459, Value(600.0)}; call(G.F_31, undefined, t92484, uint32_t(2)); }); f4(x_46453, t92485, Value(t92486), Value((y_46482 - (tight2_46458 ? 3.5 : 5.0))), t92487, (equal(c2_46486, get(G.C_30, NM(895), SITE(60197))) ? get(G.C_30, NM(39), SITE(60196)) : c2_46486), undefined); });
}
}
}
return undefined;
}
// block 689
Value w6552(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92547 = get(get(global(NM(5), SITE(60282)), NM(6), SITE(60283)), NM(18), SITE(60284)); ({ const Value t92548[] = {TX(4896)}; invoke(t92547, NM(2413), SITE(60285), t92548, uint32_t(1)); }); })) ? ({ const Value t92541[] = {Value((num(global(NM(9), SITE(60274))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t92541, uint32_t(3)); }) : Value(({ Value t92546 = (truthy(get(G.EYE_104, NM(1847), SITE(60277))) ? ({ const Value t92542[] = {Value((num(global(NM(9), SITE(60275))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t92542, uint32_t(3)); }) : ({ const Value t92543[] = {Value((num(global(NM(9), SITE(60276))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t92543, uint32_t(3)); })); (num(t92546) - (truthy(({ const Value t92544 = get(get(global(NM(5), SITE(60278)), NM(6), SITE(60279)), NM(18), SITE(60280)); ({ const Value t92545[] = {TX(4898)}; invoke(t92544, NM(2413), SITE(60281), t92545, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// function 759
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46546 = c.fn->held_()[0]; const Value calm2_46547 = c.fn->held_()[1];  Value c2_46551 = c[0]; 
return ({ const Value t92675[] = {c2_46551, t_46546, calm2_46547}; call(G.value_97, undefined, t92675, uint32_t(3)); });
}
// function 956
Value w6608(const Call& c) { (void)c;     Value q2_46709 = c[0]; 
return Value(less(element(q2_46709, 1.0), Value(99.5), 0));
}
// function 1354
Value w6662(const Call& c) { (void)c;   const Value d_46989 = c.fn->held_()[0];  Value n22_46990 = c[0]; Value i_46991 = c[1]; 
return Value((((num(n22_46990) * num(element(get(d_46989, NM(0), SITE(61241)), i_46991))) * M_PI) / 30000.0));
}
// cut3 2174
Value f6732(Value X_47450, double y_47451, double w_47452, double h4_47453, double c2_47454) { 
return listed({Value(((num(X_47450) - (w_47452 / 2.0)) + c2_47454)), Value((y_47451 - (h4_47453 / 2.0))), Value((num(add(X_47450, Value((w_47452 / 2.0)))) - c2_47454)), Value((y_47451 - (h4_47453 / 2.0))), add(X_47450, Value((w_47452 / 2.0))), Value(((y_47451 - (h4_47453 / 2.0)) + c2_47454)), add(X_47450, Value((w_47452 / 2.0))), Value(((y_47451 + (h4_47453 / 2.0)) - c2_47454)), Value((num(add(X_47450, Value((w_47452 / 2.0)))) - c2_47454)), Value((y_47451 + (h4_47453 / 2.0))), Value(((num(X_47450) - (w_47452 / 2.0)) + c2_47454)), Value((y_47451 + (h4_47453 / 2.0))), Value((num(X_47450) - (w_47452 / 2.0))), Value(((y_47451 + (h4_47453 / 2.0)) - c2_47454)), Value((num(X_47450) - (w_47452 / 2.0))), Value(((y_47451 - (h4_47453 / 2.0)) + c2_47454))});
}
// function 2202
Value w6735(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47465 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_47470 = c.fn->held_()[3]; const Value hub2_47471 = c.fn->held_()[4];  Value f3_47472 = c[0]; Value i_47473 = c[1]; 
const Value t94803 = listOf(element(get(self, NM(1192), SITE(61944)), i_47473)); Value X_47474 = element(t94803, 0.0); Value y_47475 = element(t94803, 1.0);
(void)({ const Value t94804 = p_47465; ({ const Value t94805[] = {X_47474, add(y_47475, Value(8.0)), ({ const Value t94806[] = {Value(((-56.0) + (112.0 * num(({ const Value t94807[] = {f3_47472, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t94807, uint32_t(3)); })))))}; call(clk2_47035, undefined, t94806, uint32_t(1)); }), TX(1038), Value(18.0), Value(2.0), N8_47470, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t94804, NM(593), SITE(61945), t94805, uint32_t(9)); }); });
(void)({ const Value t94808 = p_47465; ({ const Value t94809[] = {X_47474, add(y_47475, Value(8.0)), Value(3.6), hub2_47471}; invoke(t94808, NM(261), SITE(61946), t94809, uint32_t(4)); }); });
return undefined;
}
// back 2705
Value w6777(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47049 = c.fn->held_()[0]; const Value figured_47065 = c.fn->held_()[1]; const Value U2_47046 = c.fn->held_()[2]; const Value clk2_47035 = c.fn->held_()[3];  Value p_47769 = c[0]; Value S37_47770 = c[1]; Value D10_47771 = c[2]; 
Value W9_47772 = TX(5271); Value G17_47773 = TX(5679); Value x_47774 = get(p_47769, NM(7), SITE(62375));
(void)({ const Value t95535 = p_47769; ({ const Value t95536[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t95537 = p_47769; ({ const Value t95538[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5565), TX(5532)}; invoke(t95537, NM(1103), SITE(62376), t95538, uint32_t(6)); }); })}; invoke(t95535, NM(112), SITE(62377), t95536, uint32_t(6)); }); });
(void)({ const Value t95539 = x_47774; invoke(t95539, NM(35), SITE(62378), nullptr, uint32_t(0)); });
(void)({ const Value t95540 = x_47774; invoke(t95540, NM(179), SITE(62379), nullptr, uint32_t(0)); });
(void)({ const Value t95541 = x_47774; ({ const Value t95542[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t95541, NM(244), SITE(62380), t95542, uint32_t(4)); }); });
(void)({ const Value t95543 = x_47774; invoke(t95543, NM(316), SITE(62381), nullptr, uint32_t(0)); });
{ double i_47781 = 0.0;
for (; (i_47781 < 62.0); (i_47781 = (i_47781 + 1.0))) {
(void)({ const Value t95545 = p_47769; ({ const Value t95546[] = {(truthy(Jmod(i_47781, 2.0)) ? TX(2511) : TX(1581)), Value(1.6), Value(((-178.0) + (i_47781 * 5.8))), Value(70.0), Value((((-178.0) + (i_47781 * 5.8)) + 13.0)), Value(98.0)}; invoke(t95545, NM(49), SITE(62382), t95546, uint32_t(6)); }); });
} }
{ double i_47782 = 0.0;
for (; (i_47782 < 62.0); (i_47782 = (i_47782 + 1.0))) {
(void)({ const Value t95548 = p_47769; ({ const Value t95549[] = {TX(4192), Value(1.2), Value(((-165.0) + (i_47782 * 5.8))), Value(70.0), Value(((-178.0) + (i_47782 * 5.8))), Value(98.0)}; invoke(t95548, NM(49), SITE(62383), t95549, uint32_t(6)); }); });
} }
(void)({ const Value t95550 = x_47774; invoke(t95550, NM(40), SITE(62384), nullptr, uint32_t(0)); });
(void)({ const Value t95551 = p_47769; ({ const Value t95552[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5680)}; invoke(t95551, NM(244), SITE(62385), t95552, uint32_t(5)); }); });
(void)({ const Value t95553 = p_47769; ({ const Value t95554[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t95555 = p_47769; ({ const Value t95556[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5681), TX(5466), TX(1636)}; invoke(t95555, NM(1103), SITE(62386), t95556, uint32_t(7)); }); }), TX(5270), Value(1.4)}; invoke(t95553, NM(306), SITE(62387), t95554, uint32_t(5)); }); });
(void)({ const Value t95557 = p_47769; ({ const Value t95558[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5265), TX(5260), Value(1.2)}; invoke(t95557, NM(306), SITE(62388), t95558, uint32_t(5)); }); });
for (Walk t95559(listed({get(self, NM(191), SITE(62389)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(120), SITE(62390))})); t95559.next();) { const Value t95560 = listOf(t95559.now()); Value X_47783 = element(t95560, 0.0); Value y_47784 = element(t95560, 1.0); Value r4_47785 = element(t95560, 2.0);
{
(void)({ const Value t95561 = p_47769; ({ const Value t95562[] = {X_47783, y_47784, add(r4_47785, Value(7.0)), TX(5260)}; invoke(t95561, NM(261), SITE(62391), t95562, uint32_t(4)); }); });
(void)({ const Value t95563 = p_47769; ({ const Value t95564[] = {X_47783, y_47784, add(r4_47785, Value(6.0)), Value(1.2), TX(5432)}; invoke(t95563, NM(48), SITE(62392), t95564, uint32_t(5)); }); });
(void)({ const Value t95565 = p_47769; ({ const Value t95566[] = {X_47783, y_47784, add(r4_47785, Value(2.0)), TX(5387), TX(5589)}; invoke(t95565, NM(726), SITE(62393), t95566, uint32_t(5)); }); });
}
}
(void)({ const Value t95567 = p_47769; ({ const Value t95568[] = {S37_47770, Value(72.0), made(SHAPE(1161), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_47772, W9_47772, G17_47773}), TX(5581)})}; invoke(t95567, NM(2581), SITE(62394), t95568, uint32_t(3)); }); });
(void)({ const Value t95569 = p_47769; ({ const Value t95570[] = {S37_47770, get(S37_47770, NM(24), SITE(62395)), get(S37_47770, NM(250), SITE(62396)), Value(72.5), Value(4.6), TX(5682)}; invoke(t95569, NM(942), SITE(62397), t95570, uint32_t(6)); }); });
(void)({ const Value t95571 = p_47769; ({ const Value t95572[] = {S37_47770, Value(51.0), Value(13.0), W9_47772, made(SHAPE(1162), {SANS3_47049, TX(5613)})}; invoke(t95571, NM(2582), SITE(62398), t95572, uint32_t(5)); }); });
(void)({ const Value t95573 = p_47769; ({ const Value t95574[] = {TX(5683), Value(0.0), Value(36.0), Value(7.4), W9_47772, made(SHAPE(1165), {Value(40.0)})}; invoke(t95573, NM(108), SITE(62399), t95574, uint32_t(6)); }); });
(void)({ const Value t95575 = p_47769; ({ const Value t95576[] = {add(TX(5277), get(S37_47770, NM(2583), SITE(62400))), Value(0.0), Value(45.0), Value(6.8), W9_47772, made(SHAPE(1165), {Value(40.0)})}; invoke(t95575, NM(108), SITE(62401), t95576, uint32_t(6)); }); });
const Value t95577 = listOf(get(self, NM(120), SITE(62402))); Value a2_47775 = element(t95577, 0.0); Value b_47776 = element(t95577, 1.0); Value r_47777 = element(t95577, 2.0);
(void)({ const Value t95578[] = {p_47769, a2_47775, b_47776, add(r_47777, Value(1.0)), Value(200.0), made(SHAPE(1191), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_47049, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_47065, undefined, t95578, uint32_t(6)); });
(void)({ const Value t95579 = p_47769; ({ const Value t95580[] = {get(U2_47046, NM(145), SITE(62403)), a2_47775, Value((num(b_47776) - 16.0)), Value(6.8), W9_47772, made(SHAPE(1165), {Value(34.0)})}; invoke(t95579, NM(108), SITE(62404), t95580, uint32_t(6)); }); });
const Value t95581 = listOf(get(self, NM(191), SITE(62405))); Value l_47778 = element(t95581, 0.0); Value m3_47779 = element(t95581, 1.0); Value q2_47780 = element(t95581, 2.0);
{ double k_47786 = 0.0;
for (; (k_47786 <= 8.0); (k_47786 = (k_47786 + 1.0))) {
{
Value w_47787 = ({ const Value t95583[] = {Value((218.0 - (9.5 * k_47786)))}; call(clk2_47035, undefined, t95583, uint32_t(1)); }); double c2_47788 = std::cos(num(w_47787)); double s2_47789 = std::sin(num(w_47787)); bool e_47790 = (Jmod(k_47786, 4.0) == 0.0);
(void)({ const Value t95584 = p_47769; ({ const Value t95585[] = {((k_47786 < 1.0) ? TX(5581) : W9_47772), Value((e_47790 ? 2.6 : 1.3)), add(l_47778, Value((c2_47788 * num(q2_47780)))), add(m3_47779, Value((s2_47789 * num(q2_47780)))), add(l_47778, Value((c2_47788 * (num(q2_47780) - (e_47790 ? 9.0 : 6.0))))), add(m3_47779, Value((s2_47789 * (num(q2_47780) - (e_47790 ? 9.0 : 6.0)))))}; invoke(t95584, NM(49), SITE(62406), t95585, uint32_t(6)); }); });
if ((k_47786 == 0.0)) {
(void)({ const Value t95586 = p_47769; ({ const Value t95587[] = {TX(17), add(l_47778, Value((c2_47788 * (num(q2_47780) - 16.0)))), add(m3_47779, Value((s2_47789 * (num(q2_47780) - 16.0)))), Value(7.6), TX(5613), SANS3_47049}; invoke(t95586, NM(2580), SITE(62407), t95587, uint32_t(6)); }); });
}
if ((k_47786 == 8.0)) {
(void)({ const Value t95588 = p_47769; ({ const Value t95589[] = {TX(5684), add(l_47778, Value((c2_47788 * (num(q2_47780) - 17.0)))), add(m3_47779, Value((s2_47789 * (num(q2_47780) - 17.0)))), Value(7.2), W9_47772}; invoke(t95588, NM(108), SITE(62408), t95589, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t95590 = p_47769; ({ const Value t95591[] = {TX(5685), l_47778, add(m3_47779, Value(17.0)), Value(6.8), W9_47772, made(SHAPE(1165), {Value(34.0)})}; invoke(t95590, NM(108), SITE(62409), t95591, uint32_t(6)); }); });
(void)({ const Value t95592 = p_47769; ({ const Value t95593[] = {Value((num(l_47778) - 25.0)), Value((num(m3_47779) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5287), TX(5428), Value(1.0)}; invoke(t95592, NM(112), SITE(62410), t95593, uint32_t(8)); }); });
return undefined;
}
// back 2822
Value w6786(const Call& c) { (void)c; Value self = c.self;  const Value U2_47046 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value SANS3_47049 = c.fn->held_()[2];  Value p_47854 = c[0]; Value S37_47855 = c[1]; Value D10_47856 = c[2]; 
Value Y_47857 = TX(5700); Value A3_47858 = TX(5701); Value W9_47859 = TX(2573);
(void)({ const Value t95715 = p_47854; ({ const Value t95716[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t95717 = p_47854; ({ const Value t95718[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5436), TX(5702), TX(5703)}; invoke(t95717, NM(1103), SITE(62478), t95718, uint32_t(7)); }); }), TX(5337), Value(1.2)}; invoke(t95715, NM(112), SITE(62479), t95716, uint32_t(8)); }); });
for (Walk t95719(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t95719.next();) { const Value t95720 = listOf(t95719.now()); Value a2_47866 = element(t95720, 0.0); Value b_47867 = element(t95720, 1.0);
(void)({ const Value t95721 = p_47854; ({ const Value t95722[] = {a2_47866, b_47867, Value(3.8), add(a2_47866, b_47867)}; invoke(t95721, NM(2592), SITE(62480), t95722, uint32_t(4)); }); });
}
(void)({ const Value t95723 = p_47854; ({ const Value t95724[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t95725 = p_47854; ({ const Value t95726[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5704), TX(5387)}; invoke(t95725, NM(1103), SITE(62481), t95726, uint32_t(6)); }); })}; invoke(t95723, NM(261), SITE(62482), t95724, uint32_t(4)); }); });
(void)({ const Value t95727 = p_47854; ({ const Value t95728[] = {Value(76.0), Value(2.0), Value(91.0), TX(5346)}; invoke(t95727, NM(261), SITE(62483), t95728, uint32_t(4)); }); });
(void)({ const Value t95729 = p_47854; ({ const Value t95730[] = {Value(76.0), Value(2.0), Value(88.0), TX(5262), TX(5632)}; invoke(t95729, NM(726), SITE(62484), t95730, uint32_t(5)); }); });
(void)({ const Value t95731 = p_47854; ({ const Value t95732[] = {S37_47855, get(S37_47855, NM(24), SITE(62485)), get(S37_47855, NM(250), SITE(62486)), Value(84.0), Value(5.0), TX(5705)}; invoke(t95731, NM(942), SITE(62487), t95732, uint32_t(6)); }); });
(void)({ const Value t95733 = p_47854; ({ const Value t95734[] = {S37_47855, Value(84.0), made(SHAPE(1188), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_47857, Y_47857, TX(5706)}), Value(5.0), TX(5537)})}; invoke(t95733, NM(2581), SITE(62488), t95734, uint32_t(3)); }); });
(void)({ const Value t95735 = p_47854; ({ const Value t95736[] = {S37_47855, Value(60.0), Value(17.0), Y_47857, made(SHAPE(1162), {made(SHAPE(1135), {Value(0.56), Value(0.14), Value(1.0)}), TX(5634)})}; invoke(t95735, NM(2582), SITE(62489), t95736, uint32_t(5)); }); });
(void)({ const Value t95737 = p_47854; ({ const Value t95738[] = {add(TX(5326), get(S37_47855, NM(2583), SITE(62490))), Value(76.0), Value((-26.0)), Value(7.0), TX(5707), made(SHAPE(1165), {Value(54.0)})}; invoke(t95737, NM(108), SITE(62491), t95738, uint32_t(6)); }); });
(void)({ const Value t95739 = p_47854; ({ const Value t95740[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5708), TX(5709), Value(1.0)}; invoke(t95739, NM(298), SITE(62492), t95740, uint32_t(8)); }); });
if (!truthy(get(p_47854, NM(2179), SITE(62493)))) {
(void)({ const Value t95741 = p_47854; ({ const Value t95742[] = {get(U2_47046, NM(145), SITE(62494)), Value(100.0), Value(62.0), Value(6.4), TX(5710), made(SHAPE(123), {Value(5.0)})}; invoke(t95741, NM(108), SITE(62495), t95742, uint32_t(6)); }); });
}
(void)({ const Value t95743 = p_47854; ({ const Value t95744[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t95745 = p_47854; ({ const Value t95746[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5704), TX(5387)}; invoke(t95745, NM(1103), SITE(62496), t95746, uint32_t(6)); }); })}; invoke(t95743, NM(261), SITE(62497), t95744, uint32_t(4)); }); });
(void)({ const Value t95747 = p_47854; ({ const Value t95748[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5346)}; invoke(t95747, NM(261), SITE(62498), t95748, uint32_t(4)); }); });
(void)({ const Value t95749 = p_47854; ({ const Value t95750[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5262), TX(5632)}; invoke(t95749, NM(726), SITE(62499), t95750, uint32_t(5)); }); });
{ double k_47868 = 0.0;
for (; (k_47868 <= 20.0); (k_47868 = (k_47868 + 1.0))) {
{
Value w_47869 = ({ const Value t95752[] = {Value(((-60.0) + (12.0 * k_47868)))}; call(clk2_47035, undefined, t95752, uint32_t(1)); }); double c2_47870 = std::cos(num(w_47869)); double s2_47871 = std::sin(num(w_47869)); bool b_47872 = (Jmod(k_47868, 5.0) == 0.0);
(void)({ const Value t95753 = p_47854; ({ const Value t95754[] = {((k_47868 > 13.0) ? TX(5705) : A3_47858), Value((b_47872 ? 2.8 : 1.2)), Value(((-120.0) + (c2_47870 * 49.0))), Value(((-30.0) + (s2_47871 * 49.0))), Value(((-120.0) + (c2_47870 * (b_47872 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_47871 * (b_47872 ? 40.0 : 44.0))))}; invoke(t95753, NM(49), SITE(62500), t95754, uint32_t(6)); }); });
if (b_47872) {
(void)({ const Value t95755 = p_47854; ({ const Value t95756[] = {({ Value t95757 = listed({TX(10), TX(5711), TX(4678), TX(5712), TX(5713)}); element(t95757, (k_47868 / 5.0)); }), Value(((-120.0) + (c2_47870 * 29.0))), Value(((-30.0) + (s2_47871 * 29.0))), Value(11.0), A3_47858, ({ Obj* t95758 = object(2); copyInto(t95758, SANS3_47049); t95758->put(NM(2432), Value(20.0)); Value{t95758}; })}; invoke(t95755, NM(2580), SITE(62501), t95756, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95759 = p_47854; ({ const Value t95760[] = {TX(3117), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5714)}; invoke(t95759, NM(108), SITE(62502), t95760, uint32_t(5)); }); });
for (Walk t95761(listed({listed({Value((-150.0)), Value(5.0), TX(5237)}), listed({Value((-92.0)), Value(5.0), TX(5715)})})); t95761.next();) { const Value t95762 = listOf(t95761.now()); Value x_47873 = element(t95762, 0.0); Value n3_47874 = element(t95762, 1.0); Value l_47875 = element(t95762, 2.0);
{
(void)({ const Value t95763 = p_47854; ({ const Value t95764[] = {x_47873, Value(62.0), Value(27.0), ({ const Value t95765 = p_47854; ({ const Value t95766[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5704), TX(5387)}; invoke(t95765, NM(1103), SITE(62503), t95766, uint32_t(6)); }); })}; invoke(t95763, NM(261), SITE(62504), t95764, uint32_t(4)); }); });
(void)({ const Value t95767 = p_47854; ({ const Value t95768[] = {x_47873, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1192), {n3_47874, l_47875, W9_47859, TX(5287), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t95767, NM(92), SITE(62505), t95768, uint32_t(6)); }); });
}
}
(void)({ const Value t95769 = p_47854; ({ const Value t95770[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5708), TX(5709), Value(1.0)}; invoke(t95769, NM(112), SITE(62506), t95770, uint32_t(8)); }); });
(void)f6787(TX(5716), Value((-44.0)), Value((-42.0)), 38.0, p_47854);
for (Walk t95771(get(self, NM(191), SITE(62507))); t95771.next();) { const Value t95772 = listOf(t95771.now()); Value x_47876 = element(t95772, 0.0); Value y_47877 = element(t95772, 1.0); Value s2_47878 = element(t95772, 3.0);
(void)f6787(s2_47878, x_47876, add(y_47877, Value(15.4)), 38.0, p_47854);
}
(void)({ const Value t95773 = p_47854; ({ const Value t95774[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5708), TX(5709), Value(1.0)}; invoke(t95773, NM(112), SITE(62508), t95774, uint32_t(8)); }); });
return undefined;
}
// live 2923
Value w6793(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1];  Value p_47910 = c[0]; Value S37_47911 = c[1]; Value D10_47912 = c[2]; Value v_47913 = c[3]; 
Value t_47914 = get(v_47913, NM(152), SITE(62578)); Value I2_47915 = TX(5743); Value off3_47916 = TX(5744); Value on13_47917 = listed({({ const Value t95889 = get(v_47913, NM(131), SITE(62579)); !truthy(t95889) ? t95889 : Value((less(({ const Value t95887 = get(t_47914, NM(2538), SITE(62580)); !t95887.none() ? t95887 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t95888 = get(t_47914, NM(2539), SITE(62581)); truthy(t95888) ? t95888 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_47914, NM(2540), SITE(62582))))});
(void)({ const Value t95890 = listed({listed({Value(43.0), Value((-86.0)), TX(5745)}), listed({Value(149.0), Value((-86.0)), TX(5242)})}); ({ const Value t95891[] = {Value(function(w6794, "", 2, {p_47910, v_47913, on13_47917}, 2))}; invoke(t95890, NM(21), SITE(62583), t95891, uint32_t(1)); }); });
(void)({ const Value t95892 = p_47910; ({ const Value t95893[] = {get(v_47913, NM(940), SITE(62584)), Value(74.0), Value(56.0), Value(22.0), I2_47915, off3_47916, made(SHAPE(1195), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t95892, NM(2587), SITE(62585), t95893, uint32_t(7)); }); });
(void)({ const Value t95894 = p_47910; ({ const Value t95895[] = {get(v_47913, NM(38), SITE(62586)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t95896 = v_47913; ({ const Value t95897[] = {I2_47915, TX(5746)}; invoke(t95896, NM(268), SITE(62587), t95897, uint32_t(2)); }); }), off3_47916, made(SHAPE(1196), {Value(20.0), Value(0.08)})}; invoke(t95894, NM(2587), SITE(62588), t95895, uint32_t(7)); }); });
(void)({ const Value t95898 = p_47910; ({ const Value t95899[] = {Value(98.0), Value((-22.0)), ({ const Value t95900[] = {Value(((-120.0) + (240.0 * num(({ const Value t95901[] = {Value((num((truthy(get(v_47913, NM(131), SITE(62590))) ? ({ const Value t95902 = get(t_47914, NM(1991), SITE(62589)); truthy(t95902) ? t95902 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp54_47037, undefined, t95901, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95900, uint32_t(1)); }), TX(5280), Value(43.0), Value(4.0), TX(5747), Value(10.0)}; invoke(t95898, NM(593), SITE(62591), t95899, uint32_t(8)); }); });
(void)({ const Value t95903 = p_47910; ({ const Value t95904[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t95905 = p_47910; ({ const Value t95906[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5748), TX(4605)}; invoke(t95905, NM(1103), SITE(62592), t95906, uint32_t(6)); }); })}; invoke(t95903, NM(261), SITE(62593), t95904, uint32_t(4)); }); });
(void)({ const Value t95907 = p_47910; ({ const Value t95908[] = {Value((-66.0)), Value((-2.0)), ({ const Value t95909 = p_47910; ({ const Value t95910[] = {S37_47911, get(v_47913, NM(0), SITE(62594))}; invoke(t95909, NM(1421), SITE(62595), t95910, uint32_t(2)); }); }), TX(5280), Value(76.0), Value(5.4), TX(5747), Value(17.0)}; invoke(t95907, NM(593), SITE(62596), t95908, uint32_t(8)); }); });
(void)({ const Value t95911 = p_47910; ({ const Value t95912[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t95913 = p_47910; ({ const Value t95914[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5749), TX(4605)}; invoke(t95913, NM(1103), SITE(62597), t95914, uint32_t(6)); }); })}; invoke(t95911, NM(261), SITE(62598), t95912, uint32_t(4)); }); });
(void)({ const Value t95915 = p_47910; ({ const Value t95916[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5676)}; invoke(t95915, NM(48), SITE(62599), t95916, uint32_t(5)); }); });
return undefined;
}
// c 4769
Value w6929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48806 = c[0]; 
Value h4_48807 = ({ const Value t97668[] = {q2_48806}; call(G.hue_140, undefined, t97668, uint32_t(1)); });
return (((!truthy(get(self, NM(145), SITE(63682))) || less(get(h4_48807, NM(78), SITE(63683)), Value(0.26), 1)) || less(get(h4_48807, NM(203), SITE(63684)), Value(0.3), 0)) ? q2_48806 : ({ const Value t97669[] = {q2_48806, get(self, NM(145), SITE(63681)), Value(0.82)}; call(G.toward_143, undefined, t97669, uint32_t(3)); }));
}
// live 5925
Value w7032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49331 = c[0]; Value S37_49332 = c[1]; Value D10_49333 = c[2]; Value v_49334 = c[3]; 
Value t_49335 = get(v_49334, NM(152), SITE(64770)); Value V4_49336 = ({ const Value t99404 = self; ({ const Value t99405[] = {D10_49333}; invoke(t99404, NM(560), SITE(64771), t99405, uint32_t(1)); }); }); Value R4_49337 = TX(6204);
for (Walk t99406(listed({listed({Value((-74.0)), ({ const Value t99408[] = {t_49335}; call(G.water_147, undefined, t99408, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t99409[] = {t_49335, D10_49333}; call(G.fuel_148, undefined, t99409, uint32_t(2)); })})})); t99406.next();) { const Value t99407 = listOf(t99406.now()); Value m3_49338 = element(t99407, 0.0); Value f3_49339 = element(t99407, 1.0);
{
Value w_49340 = ({ const Value t99410[] = {Value((212.0 - (64.0 * num(({ const Value t99411[] = {f3_49339, Value((-0.02)), Value(1.02)}; call(G.clamp2_127, undefined, t99411, uint32_t(3)); })))))}; call(G.clk_128, undefined, t99410, uint32_t(1)); }); double c2_49341 = std::cos(num(w_49340)); double s2_49342 = std::sin(num(w_49340));
(void)({ const Value t99412 = p_49331; ({ const Value t99413[] = {R4_49337, Value(2.0), add(m3_49338, Value((c2_49341 * 59.0))), Value((s2_49342 * 59.0)), add(m3_49338, Value((c2_49341 * 51.0))), Value((s2_49342 * 51.0))}; invoke(t99412, NM(49), SITE(64772), t99413, uint32_t(6)); }); });
}
}
(void)({ const Value t99414 = p_49331; ({ const Value t99415[] = {get(v_49334, NM(38), SITE(64773)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t99416 = v_49334; ({ const Value t99417[] = {TX(6196), TX(1664)}; invoke(t99416, NM(268), SITE(64774), t99417, uint32_t(2)); }); }), made(SHAPE(1206), {Value(600.0), Value(26.0)})}; invoke(t99414, NM(39), SITE(64775), t99415, uint32_t(6)); }); });
(void)({ const Value t99418[] = {p_49331, get(v_49334, NM(940), SITE(64776)), Value(74.0), Value(27.0), Value(17.0), TX(6196), Value(34.0)}; call(G.num2_164, undefined, t99418, uint32_t(7)); });
(void)({ const Value t99424 = listed({listed({TX(5575), ({ const Value t99419 = get(v_49334, NM(131), SITE(64777)); !truthy(t99419) ? t99419 : Value(!truthy(get(t_49335, NM(2390), SITE(64778)))); })}), listed({TX(5575), ({ const Value t99422 = ({ const Value t99420 = get(v_49334, NM(131), SITE(64779)); !truthy(t99420) ? t99420 : get(t_49335, NM(2390), SITE(64780)); }); !truthy(t99422) ? t99422 : Value(less(({ const Value t99421 = get(t_49335, NM(2539), SITE(64781)); truthy(t99421) ? t99421 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t99423 = get(v_49334, NM(131), SITE(64782)); !truthy(t99423) ? t99423 : Value(!!truthy(get(t_49335, NM(2540), SITE(64783)))); })})}); ({ const Value t99425[] = {Value(function(w7033, "", 2, {p_49331}, 2))}; invoke(t99424, NM(21), SITE(64784), t99425, uint32_t(1)); }); });
for (Walk t99426(listed({listed({Value((-74.0)), ({ const Value t99428 = p_49331; ({ const Value t99429[] = {S37_49332, get(v_49334, NM(0), SITE(64785))}; invoke(t99428, NM(1421), SITE(64786), t99429, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t99430 = p_49331; ({ const Value t99431[] = {V4_49336, Value(({ Value t99432 = get(v_49334, NM(1904), SITE(64787)); (num(t99432) * num(get(G.U_21, NM(163), SITE(64788)))); }))}; invoke(t99430, NM(1421), SITE(64789), t99431, uint32_t(2)); }); })})})); t99426.next();) { const Value t99427 = listOf(t99426.now()); Value m3_49346 = element(t99427, 0.0); Value w_49347 = element(t99427, 1.0);
{
(void)({ const Value t99433 = p_49331; ({ const Value t99434[] = {m3_49346, Value(0.0), w_49347, TX(5280), Value(55.0), Value(3.6), R4_49337, Value(0.0)}; invoke(t99433, NM(593), SITE(64790), t99434, uint32_t(8)); }); });
(void)({ const Value t99435 = p_49331; ({ const Value t99436[] = {m3_49346, Value(0.0), Value(10.0), TX(5311)}; invoke(t99435, NM(261), SITE(64791), t99436, uint32_t(4)); }); });
(void)({ const Value t99437 = p_49331; ({ const Value t99438[] = {m3_49346, Value(0.0), Value(10.0), Value(0.9), TX(6205)}; invoke(t99437, NM(48), SITE(64792), t99438, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6034
Value w7041(const Call& c) { (void)c;   const Value v_49378 = c.fn->held_()[0];  Value f3_49379 = c[0]; 
return (truthy(({ const Value t99597 = v_49378; ({ const Value t99598[] = {f3_49379}; invoke(t99597, NM(224), SITE(64902), t99598, uint32_t(1)); }); })) ? TX(6232) : Value(0.0));
}
// constructor 7896
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_50326 = c[0]; 
(void)({ const Value t101836 = own9_50326; set(self, NM(124), t101836, SITE(66864)); t101836; });
(void)({ const Value t101838 = ({ const Value t101837[] = {null, Value(1.0)}; construct(G.Glass_206, t101837, uint32_t(2)); }); set(self, NM(253), t101838, SITE(66865)); t101838; });
(void)({ const double t101839 = 0.0; set(self, NM(110), Value(t101839), SITE(66866)); t101839; });
(void)({ const Value t101840 = made(SHAPE(1252), {Value(0.0), Value(0.0)}); set(self, NM(187), t101840, SITE(66867)); t101840; });
return self;
}
// mixed 7981
Value f7269(Value day17_50377, Value night11_50378, Value tone3_50368, Value glow4_50369) { Globals& G = *now_; 
Value q2_50379 = ({ const Value t102057[] = {({ const Value t102058[] = {day17_50377}; call(G.rgb_183, undefined, t102058, uint32_t(1)); })}; call(tone3_50368, undefined, t102057, uint32_t(1)); });
if ((!truthy(night11_50378) || less(glow4_50369, Value(0.02), 0))) {
return q2_50379;
}
Value n3_50380 = ({ const Value t102059[] = {night11_50378}; call(G.rgb_183, undefined, t102059, uint32_t(1)); });
return ({ const Value t102060 = q2_50379; ({ const Value t102061[] = {Value(function(w7270, "", 2, {n3_50380, glow4_50369}, 2))}; invoke(t102060, NM(16), SITE(67094), t102061, uint32_t(1)); }); });
}
// function 8480
Value w7326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102808 = self; ({ const Value t102809[] = {(truthy(get(global(NM(5), SITE(67796)), NM(992), SITE(67797))) ? TX(6541) : TX(6542))}; invoke(t102808, NM(2111), SITE(67798), t102809, uint32_t(1)); }); });
(void)({ const double t102810 = 0.0; set(self, NM(1307), Value(t102810), SITE(67799)); t102810; });
if (truthy(get(global(NM(5), SITE(67800)), NM(992), SITE(67801)))) {
(void)({ const Value t102811 = self; ({ const Value t102812[] = {Value(true)}; invoke(t102811, NM(2386), SITE(67802), t102812, uint32_t(1)); }); });
}
return undefined;
}
// glint 9539
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51296 = c[0]; Value x_51297 = c[1]; Value y_51298 = c[2]; Value k_51299 = c[3]; Value len2_51300 = c[4]; Value high4_51301 = c[5]; Value s2_51302 = c[6]; 
double v_51303 = std::fabs(num(get(self, NM(187), SITE(68902))));
if (((!truthy(get(self, NM(1493), SITE(68903))) || (v_51303 < 2.0)) || !truthy(get(self, NM(1029), SITE(68904))))) {
return undefined;
}
const Value t104157 = get(self, NM(1029), SITE(68905)); needObject(t104157); Value css12_51304 = get(t104157, NM(262), SITE(68906)); Value WARM28_51305 = get(t104157, NM(666), SITE(68907)); double X_51306 = ((Jround((num(s2_51302) / 12.0)) * 12.0) - num(s2_51302)); double a2_51307 = ({ double t104160 = (0.5 * (1.0 - (0.55 * num(({ const Value t104158[] = {Value(v_51303), Value(10.0), Value(60.0)}; call(G.ease_258, undefined, t104158, uint32_t(3)); }))))); (t104160 * (1.0 - num(({ const Value t104159[] = {Value(std::fabs(X_51306)), Value((num(len2_51300) * 0.4)), Value(((num(len2_51300) * 0.5) + 1.4))}; call(G.ease_258, undefined, t104159, uint32_t(3)); })))); });
if ((a2_51307 < 0.02)) {
return undefined;
}
(void)({ const Value t104161 = c2_51296; invoke(t104161, NM(35), SITE(68908), nullptr, uint32_t(0)); });
(void)({ const Value t104162 = TX(386); set(c2_51296, NM(237), t104162, SITE(68909)); t104162; });
double w_51308 = ((0.8 + (v_51303 * 0.012)) * num(k_51299)); Value px3_51309 = add(x_51297, Value((num(({ const Value t104163[] = {Value(X_51306), Value(((-num(len2_51300)) * 0.46)), Value((num(len2_51300) * 0.46))}; call(G.clamp4_255, undefined, t104163, uint32_t(3)); })) * num(k_51299)))); Value g_51310 = ({ const Value t104164 = c2_51296; ({ const Value t104165[] = {Value((num(px3_51309) - w_51308)), Value(0.0), add(px3_51309, Value(w_51308)), Value(0.0)}; invoke(t104164, NM(294), SITE(68910), t104165, uint32_t(4)); }); });
(void)({ const Value t104166 = g_51310; ({ const Value t104167[] = {Value(0.0), ({ const Value t104168[] = {WARM28_51305, Value(0.0)}; call(css12_51304, undefined, t104168, uint32_t(2)); })}; invoke(t104166, NM(45), SITE(68911), t104167, uint32_t(2)); }); });
(void)({ const Value t104169 = g_51310; ({ const Value t104170[] = {Value(0.5), ({ const Value t104171[] = {WARM28_51305, Value(a2_51307)}; call(css12_51304, undefined, t104171, uint32_t(2)); })}; invoke(t104169, NM(45), SITE(68912), t104170, uint32_t(2)); }); });
(void)({ const Value t104172 = g_51310; ({ const Value t104173[] = {Value(1.0), ({ const Value t104174[] = {WARM28_51305, Value(0.0)}; call(css12_51304, undefined, t104174, uint32_t(2)); })}; invoke(t104172, NM(45), SITE(68913), t104173, uint32_t(2)); }); });
(void)({ const Value t104175 = g_51310; set(c2_51296, NM(27), t104175, SITE(68914)); t104175; });
(void)({ const Value t104176 = c2_51296; ({ const Value t104177[] = {Value((num(px3_51309) - w_51308)), Value((num(y_51298) - ({ double t104178 = (num(high4_51301) * num(k_51299)); (t104178 * ((std::fabs(X_51306) < (num(len2_51300) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_51308 * 2.0)), Value(1.4)}; invoke(t104176, NM(46), SITE(68915), t104177, uint32_t(4)); }); });
(void)({ const Value t104179 = c2_51296; invoke(t104179, NM(40), SITE(68916), nullptr, uint32_t(0)); });
return undefined;
}
// see 11511
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value x_51649 = c[0]; Value y_51650 = c[1]; 
if (less(x_51649, G.x0_474, 0)) {
(void)(G.x0_474 = x_51649);
}
if (less(x_51649, G.x1_476, 1)) {
(void)(G.x1_476 = x_51649);
}
if (less(y_51650, G.y0_475, 0)) {
(void)(G.y0_475 = y_51650);
}
if (less(y_51650, G.y1_477, 1)) {
(void)(G.y1_477 = y_51650);
}
return undefined;
}
// ellipse 11669
Value w7552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51678 = c[0]; Value y_51679 = c[1]; Value r_51680 = c[2]; Value s2_51681 = c[3]; Value t_51682 = c[4]; Value a2_51683 = c[5]; Value b_51684 = c[6]; Value q2_51685 = c[7]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104666[] = {Value((num(x_51678) - num(r_51680))), Value((num(y_51679) - num(s2_51681)))}; call(G.see_484, undefined, t104666, uint32_t(2)); });
(void)({ const Value t104667[] = {add(x_51678, r_51680), add(y_51679, s2_51681)}; call(G.see_484, undefined, t104667, uint32_t(2)); });
(void)({ const Value t104668 = get(G.P2_471, NM(180), SITE(69242)); ({ const Value t104669[] = {self, x_51678, y_51679, r_51680, s2_51681, t_51682, a2_51683, b_51684, q2_51685}; invoke(t104668, NM(236), SITE(69243), t104669, uint32_t(9)); }); });
return undefined;
}
// rect 11676
Value w7553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51686 = c[0]; Value y_51687 = c[1]; Value w_51688 = c[2]; Value h4_51689 = c[3]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104670[] = {x_51686, y_51687}; call(G.see_484, undefined, t104670, uint32_t(2)); });
(void)({ const Value t104671[] = {add(x_51686, w_51688), add(y_51687, h4_51689)}; call(G.see_484, undefined, t104671, uint32_t(2)); });
(void)({ const Value t104672 = get(G.P2_471, NM(244), SITE(69244)); ({ const Value t104673[] = {self, x_51686, y_51687, w_51688, h4_51689}; invoke(t104672, NM(236), SITE(69245), t104673, uint32_t(5)); }); });
return undefined;
}
// ground 12006
Value w7589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51816 = c[0]; Value z_51817 = c[1]; Value h4_51818 = c[2]; 
if (((({ Value t104899 = get(self, NM(125), SITE(69471)); equal(t104899, ({ 0.0; undefined; })); }) || less(X_51816, get(self, NM(125), SITE(69472)), 0)) || less(X_51816, get(self, NM(126), SITE(69473)), 1))) {
(void)({ const Value t104900 = self; ({ const Value t104901[] = {X_51816, X_51816}; invoke(t104900, NM(75), SITE(69474), t104901, uint32_t(2)); }); });
}
for (Walk t104902(get(self, NM(203), SITE(69475))); t104902.next();) { Value b_51819 = t104902.now();
{
double a2_51820 = ({ double t104903 = std::fabs((num(X_51816) - num(get(b_51819, NM(78), SITE(69476))))); (t104903 / num(get(b_51819, NM(370), SITE(69477)))); });
if (({ double t104905 = (a2_51820 * num(get(b_51819, NM(370), SITE(69478)))); less(Value(t104905), ({ const Value t104904[] = {b_51819}; call(G.wide_513, undefined, t104904, uint32_t(1)); }), 1); })) {
continue;
}
double q2_51821 = (1.0 - num(({ const Value t104906[] = {Value(a2_51820), Value(1.0), Value(1.6)}; call(G.ease_258, undefined, t104906, uint32_t(3)); }))); Value S37_51822 = ({ const Value t104907 = self; ({ const Value t104908[] = {b_51819, X_51816}; invoke(t104907, NM(372), SITE(69479), t104908, uint32_t(2)); }); }); Value n3_51823 = (truthy(S37_51822) ? element(S37_51822, 0.0) : (truthy(get(get(b_51819, NM(163), SITE(69482)), NM(361), SITE(69483))) ? element(({ const Value t104909 = self; ({ const Value t104910[] = {b_51819, X_51816, Value(true)}; invoke(t104909, NM(372), SITE(69480), t104910, uint32_t(3)); }); }), 0.0) : get(b_51819, NM(594), SITE(69481)))); Value F6_51824 = (truthy(S37_51822) ? element(S37_51822, 1.0) : n3_51823); Value L3_51825 = get(b_51819, NM(191), SITE(69484));
if (truthy(({ const Value t104912 = ({ const Value t104911 = S37_51822; !truthy(t104911) ? t104911 : Value(less(z_51817, n3_51823, 3)); }); !truthy(t104912) ? t104912 : Value(less(z_51817, F6_51824, 2)); }))) {
{
(void)(h4_51818 = Value(({ double t104914 = ({ Value t104913 = h4_51818; Jmax(num(t104913), (num(L3_51825) - 9.0)); }); Jmin(t104914, (num(L3_51825) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_51819, NM(163), SITE(69485)), NM(361), SITE(69486))) && !equal(get(b_51819, NM(57), SITE(69487)), TX(2168)))) {
{
double u_51828 = ({ double t104915 = (num(X_51816) - num(get(b_51819, NM(78), SITE(69488)))); (t104915 / num(get(b_51819, NM(370), SITE(69489)))); }); double v_51829 = ({ double t104916 = std::log((num(z_51817) / num(get(b_51819, NM(594), SITE(69490))))); (t104916 / num(get(b_51819, NM(120), SITE(69491)))); }); double e_51830 = Jhypot(u_51828, v_51829); double g_51831 = (({ double t104917 = (u_51828 / num(get(b_51819, NM(370), SITE(69492)))); Jhypot(t104917, (v_51829 / (num(get(b_51819, NM(120), SITE(69493))) * num(z_51817)))); }) / Jmax(e_51830, 0.01)); double d_51832 = Jmax(0.0, ((e_51830 - 1.0) / Jmax(g_51831, 0.000001)));
(void)(h4_51818 = ({ const Value t104918[] = {h4_51818, Value(({ Value t104920 = h4_51818; Jmin(num(t104920), num(add(({ Value t104919 = add(L3_51825, Value((less(z_51817, F6_51824, 1) ? 1.6 : 0.6))); add(t104919, Value((d_51832 * (less(z_51817, get(b_51819, NM(594), SITE(69494)), 1) ? 0.2 : 0.1)))); }), Value(((d_51832 * d_51832) / 700.0))))); })), ({ const Value t104921[] = {z_51817, Value((num(get(b_51819, NM(217), SITE(69495))) * 0.6)), Value((num(get(b_51819, NM(217), SITE(69496))) * 0.95))}; call(G.ease_258, undefined, t104921, uint32_t(3)); })}; call(G.mix3_256, undefined, t104918, uint32_t(3)); }));
double D10_51833 = ({ double t104922 = (Jmax(0.0, (a2_51820 - 1.0)) * num(get(b_51819, NM(370), SITE(69497)))); (t104922 + (Jmax(0.0, (num(z_51817) - (3.0 * num(get(b_51819, NM(362), SITE(69498)))))) * 0.12)); });
(void)(h4_51818 = Value(({ Value t104923 = h4_51818; Jmax(num(t104923), ((num(add(L3_51825, Value(0.4))) - (D10_51833 * 0.12)) - ((D10_51833 * D10_51833) / 700.0))); })));
}
}
double away3_51826 = (Jmax(0.0, (a2_51820 - 1.0)) * num(get(b_51819, NM(370), SITE(69499)))); double side7_51827 = ((away3_51826 * 0.22) + ((away3_51826 * away3_51826) / 700.0));
if (less(z_51817, n3_51823, 0)) {
{
Value eye4_51834 = ({ Value t104926 = ({ const Value t104924 = get(self, NM(4), SITE(69500)); ({ const Value t104925[] = {X_51816}; invoke(t104924, NM(42), SITE(69501), t104925, uint32_t(1)); }); }); add(t104926, Value(G.EYE2_507)); }); double cap4_51835 = ({ Value t104928 = add(L3_51825, Value(0.4)); Jmax(num(t104928), ({ double t104927 = ((num(eye4_51834) - (((num(eye4_51834) - num(L3_51825)) * num(z_51817)) / num(n3_51823))) - 0.25); (t104927 - (num(z_51817) * 0.0012)); })); });
(void)(h4_51818 = ({ const Value t104929[] = {h4_51818, Value(Jmin(num(h4_51818), cap4_51835)), Value(q2_51821)}; call(G.mix3_256, undefined, t104929, uint32_t(3)); }));
if (truthy(({ const Value t104931 = ({ const Value t104930 = get(get(b_51819, NM(163), SITE(69502)), NM(361), SITE(69503)); !truthy(t104930) ? t104930 : Value(less(z_51817, Value((num(get(b_51819, NM(217), SITE(69504))) * 0.8)), 1)); }); !truthy(t104931) ? t104931 : Value(less(z_51817, Value(60.0), 1)); }))) {
(void)(h4_51818 = ({ const Value t104932[] = {h4_51818, Value(({ Value t104934 = h4_51818; Jmin(num(t104934), num(add(({ Value t104933 = add(L3_51825, Value(0.3)); add(t104933, Value(((num(n3_51823) - num(z_51817)) * 0.03))); }), Value(side7_51827)))); })), ({ const Value t104935[] = {z_51817, Value(60.0), Value(110.0)}; call(G.ease_258, undefined, t104935, uint32_t(3)); })}; call(G.mix3_256, undefined, t104932, uint32_t(3)); }));
}
if (truthy(S37_51822)) {
(void)(h4_51818 = Value(({ Value t104936 = h4_51818; Jmax(num(t104936), num(add(L3_51825, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_51819, NM(57), SITE(69505)), TX(2168))) {
{
if (truthy(get(get(b_51819, NM(163), SITE(69506)), NM(361), SITE(69507)))) {
(void)(h4_51818 = ({ const Value t104937[] = {h4_51818, Value(({ Value t104940 = h4_51818; Jmin(num(t104940), num(add(({ Value t104939 = ({ Value t104938 = add(L3_51825, Value(1.6)); add(t104938, Value(((num(z_51817) - num(F6_51824)) * 0.2))); }); add(t104939, Value((Jpow((num(z_51817) - num(F6_51824)), 2.0) / 900.0))); }), Value(side7_51827)))); })), Value(1.0)}; call(G.mix3_256, undefined, t104937, uint32_t(3)); }));
}
if (truthy(({ const Value t104941 = get(get(b_51819, NM(163), SITE(69508)), NM(361), SITE(69509)); !truthy(t104941) ? t104941 : Value(less(z_51817, Value((num(F6_51824) * 9.0)), 0)); }))) {
(void)(h4_51818 = ({ const Value t104942[] = {h4_51818, Value(({ Value t104944 = h4_51818; Jmax(num(t104944), num(({ Value t104943 = add(L3_51825, Value(1.0)); add(t104943, Value(Jmin(7.0, ((num(z_51817) - num(F6_51824)) * 0.012)))); }))); })), Value(q2_51821)}; call(G.mix3_256, undefined, t104942, uint32_t(3)); }));
}
}
}
}
}
}
return h4_51818;
}
// winevillage 12393
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value K_51904 = c[0]; Value i_51905 = c[1]; Value T5_51906 = c[2]; 
const Value t105053 = T5_51906; needObject(t105053); Value r_51907 = get(t105053, NM(157), SITE(69590)); Value R4_51908 = ({ const Value t105054[] = {K_51904}; call(G.river_534, undefined, t105054, uint32_t(1)); }); double g_51909 = ({ double t105055 = Jmax(num(get(T5_51906, NM(264), SITE(69591))), 1.05); (t105055 / num(get(T5_51906, NM(264), SITE(69592)))); }); double m3_51910 = (num(get(T5_51906, NM(264), SITE(69593))) * g_51909); Value X02_51911 = get(T5_51906, NM(113), SITE(69594)); double y02_51912 = ({ Value t105058 = get(T5_51906, NM(8), SITE(69595)); Jmin(num(t105058), num(({ const Value t105056 = K_51904; ({ const Value t105057[] = {(truthy(R4_51908) ? add(get(R4_51908, NM(448), SITE(69596)), Value(2.0)) : Value((-9.0))), get(i_51905, NM(138), SITE(69597))}; invoke(t105056, NM(323), SITE(69598), t105057, uint32_t(2)); }); }))); }); double n3_51913 = (9.0 + double(i32((num(({ const Value t105059[] = {Value(1.0)}; call(r_51907, undefined, t105059, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_51914 = Value(array());
{ double j_51918 = 0.0;
for (; (j_51918 < n3_51913); (j_51918 = (j_51918 + 1.0))) {
{
double a2_51919 = ({ double t105062 = ((j_51918 - (n3_51913 / 2.0)) * 10.4); (t105062 + (num(({ const Value t105061[] = {Value(2.0), Value(j_51918)}; call(r_51907, undefined, t105061, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_51919 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t105063 = l_51914; ({ const Value t105064[] = {listed({Value(a2_51919), Value((truthy(Jmod(j_51918, 2.0)) ? (5.0 + (3.0 * num(({ const Value t105065[] = {Value(3.0), Value(j_51918)}; call(r_51907, undefined, t105065, uint32_t(2)); })))) : 0.0)), Value(j_51918)})}; invoke(t105063, NM(2), SITE(69599), t105064, uint32_t(1)); }); });
}
} }
(void)({ const Value t105066 = l_51914; ({ const Value t105067[] = {Value(function(w7612, "", 2, {}, 2))}; invoke(t105066, NM(68), SITE(69600), t105067, uint32_t(1)); }); });
Value P15_51915 = ({ const Value t105068[] = {K_51904, X02_51911, Value(y02_51912), Value(m3_51910), get(T5_51906, NM(49), SITE(69601))}; call(G.pen_530, undefined, t105068, uint32_t(5)); }); Value wall5_51916 = listed({({ const Value t105069 = T5_51906; ({ const Value t105070[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t105069, NM(269), SITE(69602), t105070, uint32_t(1)); }); }), ({ const Value t105071 = K_51904; ({ const Value t105072[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t105073 = get(K_51904, NM(191), SITE(69603)); ({ const Value t105074[] = {({ const Value t105075[] = {Value(8.0)}; call(r_51907, undefined, t105075, uint32_t(1)); })}; invoke(t105073, NM(293), SITE(69604), t105074, uint32_t(1)); }); }))))}; invoke(t105071, NM(262), SITE(69605), t105072, uint32_t(2)); }); })}); Value slate_51917 = (less(get(K_51904, NM(357), SITE(69608)), Value(0.4), 1) ? ({ const Value t105076 = T5_51906; ({ const Value t105077[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105076, NM(269), SITE(69606), t105077, uint32_t(1)); }); }) : ({ const Value t105078 = T5_51906; ({ const Value t105079[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t105078, NM(269), SITE(69607), t105079, uint32_t(1)); }); }));
(void)({ const double t105080 = 0.8; set(get(K_51904, NM(159), SITE(69609)), NM(182), Value(t105080), SITE(69610)); t105080; });
for (Walk t105081(l_51914); t105081.next();) { const Value t105082 = listOf(t105081.now()); Value a2_51922 = element(t105082, 0.0); Value up6_51923 = element(t105082, 1.0); Value j_51924 = element(t105082, 2.0);
if (truthy(up6_51923)) {
(void)({ Value t105085 = add(X02_51911, Value((num(a2_51922) * m3_51910))); double t105086 = (y02_51912 - (num(up6_51923) * m3_51910)); f203(K_51904, t105085, Value(t105086), Value((m3_51910 * 0.95)), made(SHAPE(1284), {Value((7.5 + (3.0 * num(({ const Value t105083[] = {Value(4.0), j_51924}; call(r_51907, undefined, t105083, uint32_t(2)); }))))), Value(2.0), add(get(i_51905, NM(136), SITE(69611)), j_51924), get(T5_51906, NM(269), SITE(69612)), get(T5_51906, NM(49), SITE(69613)), Value(less(({ const Value t105084[] = {Value(6.0), j_51924}; call(r_51907, undefined, t105084, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105087 = P15_51915; ({ const Value t105088[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall5_51916}; invoke(t105087, NM(112), SITE(69614), t105088, uint32_t(5)); }); });
(void)({ const Value t105089 = P15_51915; ({ const Value t105090[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_51917}; invoke(t105089, NM(274), SITE(69615), t105090, uint32_t(2)); }); });
(void)({ const Value t105091 = P15_51915; ({ const Value t105092[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall5_51916}; invoke(t105091, NM(112), SITE(69616), t105092, uint32_t(5)); }); });
(void)({ const Value t105093 = P15_51915; ({ const Value t105094[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_51917}; invoke(t105093, NM(274), SITE(69617), t105094, uint32_t(2)); }); });
(void)({ const Value t105095 = P15_51915; ({ const Value t105096[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t105097[] = {K_51904, Value(0.1)}; call(G.pane_531, undefined, t105097, uint32_t(2)); }), Value(false)}; invoke(t105095, NM(112), SITE(69618), t105096, uint32_t(6)); }); });
for (Walk t105098(l_51914); t105098.next();) { const Value t105099 = listOf(t105098.now()); Value a2_51925 = element(t105099, 0.0); Value up6_51926 = element(t105099, 1.0); Value j_51927 = element(t105099, 2.0);
if (!truthy(up6_51926)) {
(void)({ Value t105103 = add(X02_51911, Value((num(a2_51925) * m3_51910))); f203(K_51904, t105103, Value(y02_51912), Value(m3_51910), made(SHAPE(1284), {Value((7.5 + (3.0 * num(({ const Value t105100[] = {Value(4.0), j_51927}; call(r_51907, undefined, t105100, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t105101[] = {Value(5.0), j_51927}; call(r_51907, undefined, t105101, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_51905, NM(136), SITE(69619)), j_51927), get(T5_51906, NM(269), SITE(69620)), get(T5_51906, NM(49), SITE(69621)), Value(less(({ const Value t105102[] = {Value(6.0), j_51927}; call(r_51907, undefined, t105102, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105104 = P15_51915; ({ const Value t105105[] = {Value((((-(n3_51913 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_51913 * 10.4) + 16.0)), Value(3.1), ({ const Value t105106 = T5_51906; ({ const Value t105107[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t105106, NM(269), SITE(69622), t105107, uint32_t(1)); }); })}; invoke(t105104, NM(112), SITE(69623), t105105, uint32_t(5)); }); });
return undefined;
}
// function 12637
Value w7628(const Call& c) { (void)c;   const Value l_52093 = c.fn->held_()[0]; const Value g_52094 = c.fn->held_()[1]; const Value go4_52090 = c.fn->held_()[2]; const double up6_52092 = num(c.fn->held_()[3]);  Value j_52095 = c[0]; 
Value a2_52096 = element(l_52093, j_52095); Value b_52097 = element(g_52094, j_52095); Value m3_52098 = ({ const Value t105665 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105666[] = {Value(function(w7629, "", 1, {a2_52096, b_52097, go4_52090}, 2))}; invoke(t105665, NM(16), SITE(69989), t105666, uint32_t(1)); }); }); Value n3_52099 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t105667 = m3_52098; ({ const Value t105668[] = {Value(function(w7630, "", 2, {n3_52099, Value(up6_52092)}, 2))}; invoke(t105667, NM(16), SITE(69990), t105668, uint32_t(1)); }); });
}
// over 12651
Value w7634(const Call& c) { (void)c;     Value terrace4_52112 = c[0]; 
return Value(function(w7635, "", 9, {terrace4_52112}, 2));
}
// kindAt 13193
Value w7679(const Call& c) { Globals& G = *now_; (void)c;     Value K_52369 = c[0]; Value z_52370 = c[1]; Value g_52371 = c[2]; Value G17_52372 = c[3]; 
Value type_52373 = get(({ const Value t106341 = get(K_52369, NM(149), SITE(70374)); ({ const Value t106342[] = {Value((num(add(g_52371, Value(0.5))) * num(G17_52372)))}; invoke(t106341, NM(117), SITE(70375), t106342, uint32_t(1)); }); }), NM(119), SITE(70376)); Value p_52374 = element(G.PLACES_569, type_52373);
return (truthy(({ const Value t106347 = p_52374; !truthy(t106347) ? t106347 : ({ const Value t106345 = element(p_52374, 0.0); ({ const Value t106346[] = {z_52370}; invoke(t106345, NM(305), SITE(70378), t106346, uint32_t(1)); }); }); })) ? ({ Value t106343 = get(K_52369, NM(149), SITE(70377)); Value t106344 = element(p_52374, 0.0); f224(t106343, type_52373, t106344, element(p_52374, 1.0), z_52370, g_52371, G17_52372); }) : null);
}
// cab 13526
Value w7715(const Call& c) { (void)c;     Value K_52535 = c[0]; Value X_52536 = c[1]; Value z_52537 = c[2]; Value t106699 = c[3]; if (t106699.undef()) t106699 = TX(2141); Value k_52538 = t106699; Value t106700 = c[4]; if (t106700.undef()) t106700 = TX(6580); Value paint4_52539 = t106700; 
return ({ const Value t106701 = K_52535; ({ const Value t106702[] = {made(SHAPE(461), {k_52538, X_52536, Value(1.0), Value(0.0), Value(4.6), paint4_52539, Value(0.0), Value(1.0), Value(true)}), z_52537, Value(function(w7716, "", 1, {K_52535, z_52537}, 2))}; invoke(t106701, NM(1510), SITE(70624), t106702, uint32_t(3)); }); });
}
// function 14092
Value w7796(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52836 = c.fn->held_()[0]; const Value F6_52830 = c.fn->held_()[1]; const Value B13_52825 = c.fn->held_()[2]; const Value u_52869 = c.fn->held_()[3]; const Value hi_52835 = c.fn->held_()[4]; const Value lo_52834 = c.fn->held_()[5];  Value x_52870 = c[0]; Value n3_52871 = c[1]; 
return ({ const Value t107568 = c2_52836; const Value t107569 = element(t107568, (truthy(n3_52871) ? TX(116) : TX(117))); ({ const Value t107570[] = {({ const Value t107571[] = {({ const Value t107572 = F6_52830; ({ const Value t107573[] = {x_52870}; invoke(t107572, NM(113), SITE(71195), t107573, uint32_t(1)); }); }), ({ const Value t107574 = B13_52825; ({ const Value t107575[] = {x_52870}; invoke(t107574, NM(113), SITE(71196), t107575, uint32_t(1)); }); }), u_52869}; call(G.mix3_256, undefined, t107571, uint32_t(3)); }), ({ const Value t107576[] = {({ const Value t107577 = F6_52830; ({ const Value t107578[] = {element(element(hi_52835, n3_52871), 1.0)}; invoke(t107577, NM(270), SITE(71197), t107578, uint32_t(1)); }); }), ({ const Value t107579 = B13_52825; ({ const Value t107580[] = {element(element(lo_52834, n3_52871), 1.0)}; invoke(t107579, NM(270), SITE(71198), t107580, uint32_t(1)); }); }), u_52869}; call(G.mix3_256, undefined, t107576, uint32_t(3)); })}; call(t107569, t107568, t107570, uint32_t(2)); }); });
}
// rise 14973
double f7882(Value a3_53350, double peak3_53321, double W9_53320, double h4_53319, Value i_53316, Value K_53315, Value P15_53318) { 
return ({ double t108925 = f7878(a3_53350, peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318); (t108925 - f7877(a3_53350, K_53315, i_53316, P15_53318)); });
}
// dam 15201
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value K_53509 = c[0]; Value i_53510 = c[1]; Value T5_53511 = c[2]; 
const Value t109263 = K_53509; needObject(t109263); Value c2_53512 = get(t109263, NM(159), SITE(72291)); Value css12_53513 = get(t109263, NM(262), SITE(72292)); Value L3_53514 = get(t109263, NM(191), SITE(72293)); const Value t109264 = T5_53511; needObject(t109264); Value m3_53515 = get(t109264, NM(264), SITE(72294)); Value X_53516 = get(t109264, NM(113), SITE(72295)); Value y_53517 = get(t109264, NM(8), SITE(72296)); double w_53518 = (95.0 + (60.0 * num(({ const Value t109265 = T5_53511; ({ const Value t109266[] = {Value(1.0)}; invoke(t109265, NM(157), SITE(72297), t109266, uint32_t(1)); }); })))); double h4_53519 = 62.0; double top3_53520 = (num(y_53517) - (h4_53519 * num(m3_53515)));

(void)({ const Value t109267 = c2_53512; invoke(t109267, NM(179), SITE(72298), nullptr, uint32_t(0)); });
(void)({ const Value t109268 = c2_53512; ({ const Value t109269[] = {Value((num(X_53516) - (w_53518 * num(m3_53515)))), Value(top3_53520)}; invoke(t109268, NM(186), SITE(72299), t109269, uint32_t(2)); }); });
(void)({ const Value t109270 = c2_53512; ({ const Value t109271[] = {X_53516, Value((top3_53520 + (5.0 * num(m3_53515)))), add(X_53516, Value((w_53518 * num(m3_53515)))), Value(top3_53520)}; invoke(t109270, NM(242), SITE(72300), t109271, uint32_t(4)); }); });
(void)({ const Value t109272 = c2_53512; ({ const Value t109273[] = {add(X_53516, Value(((w_53518 * 0.6) * num(m3_53515)))), add(y_53517, Value((6.0 * num(m3_53515))))}; invoke(t109272, NM(185), SITE(72301), t109273, uint32_t(2)); }); });
(void)({ const Value t109274 = c2_53512; ({ const Value t109275[] = {Value((num(X_53516) - ((w_53518 * 0.6) * num(m3_53515)))), add(y_53517, Value((6.0 * num(m3_53515))))}; invoke(t109274, NM(185), SITE(72302), t109275, uint32_t(2)); }); });
(void)({ const Value t109276 = c2_53512; invoke(t109276, NM(184), SITE(72303), nullptr, uint32_t(0)); });
(void)({ const Value t109279 = ({ const Value t109277 = T5_53511; ({ const Value t109278[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t109277, NM(269), SITE(72304), t109278, uint32_t(1)); }); }); set(c2_53512, NM(27), t109279, SITE(72305)); t109279; });
(void)({ const Value t109280 = c2_53512; invoke(t109280, NM(181), SITE(72306), nullptr, uint32_t(0)); });
(void)({ const Value t109281 = get(T5_53511, NM(49), SITE(72307)); set(c2_53512, NM(178), t109281, SITE(72308)); t109281; });
(void)({ const double t109282 = 0.8; set(c2_53512, NM(182), Value(t109282), SITE(72309)); t109282; });
(void)({ const Value t109283 = c2_53512; invoke(t109283, NM(183), SITE(72310), nullptr, uint32_t(0)); });
(void)({ const Value t109284 = c2_53512; invoke(t109284, NM(35), SITE(72311), nullptr, uint32_t(0)); });
(void)({ const double t109285 = 0.3; set(c2_53512, NM(30), Value(t109285), SITE(72312)); t109285; });
(void)({ const Value t109286 = c2_53512; invoke(t109286, NM(179), SITE(72313), nullptr, uint32_t(0)); });
{ double e_53526 = (-5.0);
for (; (e_53526 <= 5.0); (e_53526 = (e_53526 + 1.0))) {
{
(void)({ const Value t109288 = c2_53512; ({ const Value t109289[] = {add(X_53516, Value((((e_53526 * w_53518) * 0.17) * num(m3_53515)))), Value((top3_53520 + (3.0 * num(m3_53515))))}; invoke(t109288, NM(186), SITE(72314), t109289, uint32_t(2)); }); });
(void)({ const Value t109290 = c2_53512; ({ const Value t109291[] = {add(X_53516, Value((((e_53526 * w_53518) * 0.11) * num(m3_53515)))), add(y_53517, Value((4.0 * num(m3_53515))))}; invoke(t109290, NM(185), SITE(72315), t109291, uint32_t(2)); }); });
}
} }
(void)({ const Value t109292 = c2_53512; invoke(t109292, NM(183), SITE(72316), nullptr, uint32_t(0)); });
(void)({ const Value t109293 = c2_53512; invoke(t109293, NM(40), SITE(72317), nullptr, uint32_t(0)); });
(void)({ const Value t109297 = ({ const Value t109294[] = {({ const Value t109295 = K_53509; ({ const Value t109296[] = {get(L3_53514, NM(302), SITE(72318)), G.WHITE5_675, Value((0.3 + (0.5 * num(get(L3_53514, NM(292), SITE(72319))))))}; invoke(t109295, NM(263), SITE(72320), t109296, uint32_t(3)); }); }), Value(0.75)}; call(css12_53513, undefined, t109294, uint32_t(2)); }); set(c2_53512, NM(27), t109297, SITE(72321)); t109297; });
if (less(({ const Value t109298 = T5_53511; ({ const Value t109299[] = {Value(2.0)}; invoke(t109298, NM(157), SITE(72322), t109299, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t109300 = c2_53512; ({ const Value t109301[] = {Value((num(X_53516) - 1.0)), Value((top3_53520 + (3.0 * num(m3_53515)))), Value(2.2), Value((h4_53519 * num(m3_53515)))}; invoke(t109300, NM(46), SITE(72323), t109301, uint32_t(4)); }); });
}
(void)f7913((-1.0), c2_53512, X_53516, w_53518, m3_53515, y_53517, h4_53519, top3_53520, i_53510, K_53509, L3_53514, T5_53511, css12_53513);
(void)f7913(1.0, c2_53512, X_53516, w_53518, m3_53515, y_53517, h4_53519, top3_53520, i_53510, K_53509, L3_53514, T5_53511, css12_53513);
{ double e_53527 = (-6.0);
for (; (e_53527 <= 6.0); (e_53527 = (e_53527 + 1.0))) {
{
Value a2_53528 = ({ const Value t109303 = L3_53514; ({ const Value t109304[] = {Value(((e_53527 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t109303, NM(131), SITE(72324), t109304, uint32_t(4)); }); });
if (less(a2_53528, Value(0.01), 1)) {
(void)({ const Value t109306 = ({ const Value t109305[] = {G.WARM7_676, Value((0.8 * num(a2_53528)))}; call(css12_53513, undefined, t109305, uint32_t(2)); }); set(c2_53512, NM(27), t109306, SITE(72325)); t109306; });
(void)({ const Value t109307 = c2_53512; ({ const Value t109308[] = {add(X_53516, Value((((e_53527 * w_53518) * 0.15) * num(m3_53515)))), Value((top3_53520 - 1.5)), Value(1.2), Value(1.2)}; invoke(t109307, NM(46), SITE(72326), t109308, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cooling 16626
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value K_54068 = c[0]; Value i_54069 = c[1]; Value T5_54070 = c[2]; 
Value P15_54071 = f139(K_54068, T5_54070, made(SHAPE(210), {Value((less(({ const Value t111132 = T5_54070; ({ const Value t111133[] = {Value(1.0)}; invoke(t111132, NM(157), SITE(73697), t111133, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_54072 = (2.0 + double(i32((num(({ const Value t111134 = T5_54070; ({ const Value t111135[] = {Value(2.0)}; invoke(t111134, NM(157), SITE(73698), t111135, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t111136 = P15_54071; ({ const Value t111137[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t111136, NM(112), SITE(73699), t111137, uint32_t(5)); }); });
(void)({ const Value t111138 = P15_54071; ({ const Value t111139[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t111138, NM(280), SITE(73700), t111139, uint32_t(5)); }); });
(void)({ const Value t111140 = P15_54071; ({ const Value t111141[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t111140, NM(112), SITE(73701), t111141, uint32_t(5)); }); });
(void)({ const Value t111142 = P15_54071; ({ const Value t111143[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_54069, NM(136), SITE(73702)), made(SHAPE(1290), {Value(0.4)})}; invoke(t111142, NM(283), SITE(73703), t111143, uint32_t(10)); }); });
(void)({ const Value t111144[] = {P15_54071, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_708, undefined, t111144, uint32_t(4)); });
{ double e_54073 = 0.0;
for (; (e_54073 < n3_54072); (e_54073 = (e_54073 + 1.0))) {
(void)({ const Value t111146[] = {P15_54071, Value(((-46.0) - (e_54073 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t111147 = T5_54070; ({ const Value t111148[] = {Value(3.0)}; invoke(t111147, NM(157), SITE(73704), t111148, uint32_t(1)); }); }))))), ({ Value t111149 = get(i_54069, NM(136), SITE(73705)); add(t111149, Value(e_54073)); }), Value(0.5)}; call(G.cooling_707, undefined, t111146, uint32_t(6)); });
} }
(void)({ const Value t111150 = P15_54071; ({ const Value t111151[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t111150, NM(276), SITE(73706), t111151, uint32_t(6)); }); });
(void)({ const Value t111152 = P15_54071; ({ const Value t111153[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t111152, NM(274), SITE(73707), t111153, uint32_t(2)); }); });
return undefined;
}
// top3 17145
double f8011(Value a2_54362) { 
return (52.0 + (10.0 * std::cos((num(a2_54362) / 120.0))));
}
// function 17714
Value w8052(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54675 = c.fn->held_()[0]; const Value T5_54677 = c.fn->held_()[1]; const Value g_54678 = c.fn->held_()[2]; const Value i_54676 = c.fn->held_()[3];   
return ({ const Value t113156[] = {f139(K_54675, T5_54677, made(SHAPE(1335), {Value((num(g_54678) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_54676, NM(136), SITE(74899))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_462}; call(G.kirk_719, undefined, t113156, uint32_t(4)); });
}
// hopharvest 19370
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value K_55377 = c[0]; Value q2_55378 = c[1]; Value T5_55379 = c[2]; 
Value doy_55380 = ({ const Value t114591[] = {K_55377}; call(G.doyOf_467, undefined, t114591, uint32_t(1)); }); Value P15_55381 = f139(K_55377, T5_55379, undefined); bool on13_55382 = (less(doy_55380, Value(236.0), 1) && less(doy_55380, Value(264.0), 0));
if ((on13_55382 && less(get(get(K_55377, NM(191), SITE(75808)), NM(377), SITE(75809)), Value((-2.0)), 1))) {
{
(void)({ const Value t114592 = K_55377; ({ const Value t114593[] = {made(SHAPE(1317), {TX(1889), get(q2_55378, NM(78), SITE(75810)), Value(1.0), Value(0.0), Value(4.2), TX(6732), Value(0.0), Value(1.0)}), get(q2_55378, NM(138), SITE(75811)), get(T5_55379, NM(1470), SITE(75812))}; invoke(t114592, NM(1510), SITE(75813), t114593, uint32_t(3)); }); });
(void)({ const Value t114594 = P15_55381; ({ const Value t114595[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t114594, NM(112), SITE(75814), t114595, uint32_t(5)); }); });
for (Walk t114596(listed({Value((-7.6)), Value((-4.0))})); t114596.next();) { Value a2_55383 = t114596.now();
(void)({ const Value t114597 = P15_55381; ({ const Value t114598[] = {a2_55383, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t114597, NM(261), SITE(75815), t114598, uint32_t(4)); }); });
}
(void)({ const Value t114599 = P15_55381; ({ const Value t114600[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t114599, NM(274), SITE(75816), t114600, uint32_t(2)); }); });
(void)({ const Value t114601[] = {K_55377, q2_55378, Value((-9.6)), made(SHAPE(1346), {TX(719), Value(1.0), Value(2.0), TX(6717)})}; call(G.one2_781, undefined, t114601, uint32_t(4)); });
(void)({ const Value t114602[] = {K_55377, q2_55378, Value(3.4), made(SHAPE(4), {TX(1063), Value((-1.0))}), Value(1.0)}; call(G.one2_781, undefined, t114602, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114603 = P15_55381; ({ const Value t114604[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t114603, NM(112), SITE(75817), t114604, uint32_t(5)); }); });
{ double e_55384 = 0.0;
for (; (e_55384 < 3.0); (e_55384 = (e_55384 + 1.0))) {
(void)({ const Value t114606 = P15_55381; ({ const Value t114607[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_55384 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_55384 * 0.3)))})})}), get(P15_55381, NM(268), SITE(75818)), Value(0.7)}; invoke(t114606, NM(275), SITE(75819), t114607, uint32_t(3)); }); });
} }
(void)({ const Value t114608 = P15_55381; ({ const Value t114609[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t114608, NM(275), SITE(75820), t114609, uint32_t(3)); }); });
}
}
return undefined;
}
// function 21362
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value __55936 = c[0]; Value e_55937 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t115863[] = {Value(5.0), e_55937}; call(G.hash_259, undefined, t115863, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t115864[] = {Value(5.0), e_55937, Value(2.0)}; call(G.hash_259, undefined, t115864, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t115865[] = {Value(5.0), e_55937, Value(7.0)}; call(G.hash_259, undefined, t115865, uint32_t(3)); })) - 0.5)))});
}
// function 23468
Value w8426(const Call& c) { (void)c;   const Value s2_56313 = c.fn->held_()[0];  Value o_56331 = c[0]; 
return Value((less(get(o_56331, NM(78), SITE(77464)), s2_56313, 0) && ({ Value t116904 = get(o_56331, NM(78), SITE(77465)); less(t116904, Value((num(s2_56313) - 130.0)), 1); })));
}
// feel 24331
Value w8509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_56746 = c[0]; Value white2_56747 = c[1]; Value made4_56748 = c[2]; 
(void)({ const double t117960 = Jmax(0.45, ({ double t117959 = ({ double t117958 = (1.0 - (0.32 * Jmin(1.0, ({ Value t117956 = ({ const Value t117954 = get(here3_56746, NM(133), SITE(78600)); truthy(t117954) ? t117954 : Value(0.0); }); Jmax(num(t117956), (num(({ const Value t117955 = get(here3_56746, NM(519), SITE(78601)); truthy(t117955) ? t117955 : Value(0.0); })) * 0.8)); })))); (t117958 - (0.5 * num(({ const Value t117957 = white2_56747; truthy(t117957) ? t117957 : Value(0.0); })))); }); (t117959 * (equal(made4_56748, TX(29)) ? 0.75 : 1.0)); })); set(self, NM(686), Value(t117960), SITE(78602)); t117960; });
return undefined;
}
// soonAt 25252
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value y_57255 = c[0]; Value u_57256 = c[1]; Value to_57257 = c[2]; Value rate_57258 = c[3]; Value t_57259 = c[4]; 
double a2_57260 = Jmin(num(t_57259), 0.3); Value x_57261 = add(y_57255, Value((num(u_57256) * a2_57260))); double r_57262 = (num(rate_57258) * (num(t_57259) - a2_57260));
return add(x_57261, ({ const Value t119310[] = {Value((num(to_57257) - num(x_57261))), Value((-r_57262)), Value(r_57262)}; call(G.clamp4_255, undefined, t119310, uint32_t(3)); }));
}
// add 25512
Value w8621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57376 = c[0]; Value dir_57377 = c[1]; Value p_57378 = c[2]; Value lane3_57379 = c[3]; Value art2_57380 = c[4]; Value who4_57381 = c[5]; Value prep_57382 = c[6]; 
const Value t119680 = listOf(({ const Value t119679 = who4_57381; truthy(t119679) ? t119679 : ({ const Value t119677 = self; ({ const Value t119678[] = {p_57378}; invoke(t119677, NM(959), SITE(80346), t119678, uint32_t(1)); }); }); })); Value k0_57383 = element(t119680, 0.0); Value f3_57384 = element(t119680, 2.0); Value load_57385 = element(t119680, 3.0); Value own9_57386 = ({ const Value t119682 = ({ const bool t119681 = equal(Value(kindOf(k0_57383)), TX(1846)); !t119681 ? Value(t119681) : art2_57380; }); !truthy(t119682) ? t119682 : element(get(art2_57380, NM(1433), SITE(80347)), k0_57383); }); Value k_57387 = (truthy(own9_57386) ? k0_57383 : (equal(Value(kindOf(k0_57383)), TX(1846)) ? element(G.PLAIN2_1037, k0_57383) : k0_57383)); Value rear2_57388 = (equal(k_57387, TX(141)) ? element(({ const Value t119683[] = {({ const Value t119684 = get(get(self, NM(561), SITE(80348)), NM(2862), SITE(80349)); truthy(t119684) ? t119684 : G.TRAILERS_1049; }), ({ const Value t119685 = self; invoke(t119685, NM(1305), SITE(80350), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t119683, uint32_t(2)); }), 0.0) : (equal(k_57387, TX(403)) ? ({ Value t119687 = listed({TX(2141), TX(6823), TX(2139), TX(6824)}); element(t119687, double(i32((num(({ const Value t119686 = self; invoke(t119686, NM(1305), SITE(80351), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_57389 = (truthy(own9_57386) ? lengthOf(own9_57386, SITE(80352)) : get(f527(k_57387, rear2_57388), NM(59), SITE(80353))); bool slow5_57390 = ((equal(k_57387, TX(2057)) || equal(k_57387, TX(1889))) || equal(k_57387, TX(1890))); bool lit7_57391 = less(get(self, NM(223), SITE(80354)), Value(0.3), 1); bool wet7_57392 = (less(get(p_57378, NM(133), SITE(80355)), Value(0.3), 1) || less(get(p_57378, NM(134), SITE(80356)), Value(2.0), 0)); bool moto2_57393 = equal(get(p_57378, NM(438), SITE(80357)), TX(206)); Value q__57394 = ({ const Value t119688 = get(self, NM(4), SITE(80358)); ({ const Value t119689[] = {s2_57376}; invoke(t119688, NM(146), SITE(80359), t119689, uint32_t(1)); }); }); Value N8_57395 = ({ const Value t119690[] = {q__57394, dir_57377}; call(G.lanesOf_275, undefined, t119690, uint32_t(2)); });
if (((slow5_57390 && moto2_57393) || (equal(k_57387, TX(2057)) && (wet7_57392 || (lit7_57391 && less(({ const Value t119691 = self; invoke(t119691, NM(1305), SITE(80360), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_57396 = get(get(self, NM(561), SITE(80361)), NM(296), SITE(80362)); Value q0_57397 = ({ const Value t119695 = ({ Value t119693; t119693 = ({ const Value t119694 = get(get(self, NM(561), SITE(80363)), NM(1062), SITE(80364)); if (t119694.none()) goto L119692; element(t119694, k_57387); }); L119692: t119693; }); truthy(t119695) ? t119695 : element(G.COAT_952, k_57387); }); Value paint4_57398 = (truthy(({ const Value t119701 = global(NM(174), SITE(80369)); ({ const Value t119702[] = {q0_57397}; invoke(t119701, NM(1501), SITE(80370), t119702, uint32_t(1)); }); })) ? element(q0_57397, double(i32(({ Value t119697 = ({ const Value t119696 = self; invoke(t119696, NM(1305), SITE(80365), nullptr, uint32_t(0)); }); (num(t119697) * num(lengthOf(q0_57397, SITE(80366)))); })) | i32(0.0))) : ({ const Value t119700 = q0_57397; truthy(t119700) ? t119700 : element(c2_57396, double(i32(({ Value t119699 = ({ const Value t119698 = self; invoke(t119698, NM(1305), SITE(80367), nullptr, uint32_t(0)); }); (num(t119699) * num(lengthOf(c2_57396, SITE(80368)))); })) | i32(0.0))); })); Value o_57399 = made(SHAPE(1410), {k_57387, rear2_57388, Value(!!truthy(own9_57386)), dir_57377, s2_57376, len2_57389, Value((num(f3_57384) * (1.0 + ((slow5_57390 ? 0.1 : 0.13) * (num(({ const Value t119703 = self; invoke(t119703, NM(1305), SITE(80371), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_57379, paint4_57398, (equal(k_57387, TX(403)) ? TX(350) : element(c2_57396, double(i32(({ Value t119705 = ({ const Value t119704 = self; invoke(t119704, NM(1305), SITE(80372), nullptr, uint32_t(0)); }); (num(t119705) * num(lengthOf(c2_57396, SITE(80373)))); })) | i32(0.0)))), (truthy(({ const Value t119710 = ({ const Value t119708 = ({ const Value t119706 = G.CAMP_951; ({ const Value t119707[] = {k_57387}; invoke(t119706, NM(58), SITE(80374), t119707, uint32_t(1)); }); }); !truthy(t119708) ? t119708 : get(get(self, NM(561), SITE(80375)), NM(1116), SITE(80376)); }); !truthy(t119710) ? t119710 : Value(less(({ const Value t119709 = self; invoke(t119709, NM(1305), SITE(80377), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6825) : null), ({ const Value t119711 = G.CAMP_951; ({ const Value t119712[] = {k_57387}; invoke(t119711, NM(58), SITE(80378), t119712, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t119713 = self; invoke(t119713, NM(1305), SITE(80379), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(145), SITE(80380)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t119714 = self; invoke(t119714, NM(1305), SITE(80381), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__57394, Value(0.0)});
(void)({ Value t119715 = get(self, NM(561), SITE(80382)); f557(o_57399, k0_57383, t119715, get(self, NM(564), SITE(80383))); });
(void)({ const Value t119717 = ({ const Value t119716 = element(G.VOICE_955, k0_57383); truthy(t119716) ? t119716 : Value(0.0); }); set(o_57399, NM(1391), t119717, SITE(80384)); t119717; });
if (truthy(prep_57382)) {
(void)({ const Value t119718[] = {o_57399}; call(prep_57382, undefined, t119718, uint32_t(1)); });
} else {
if (truthy(({ const Value t119719 = self; ({ const Value t119720[] = {o_57399}; invoke(t119719, NM(2863), SITE(80385), t119720, uint32_t(1)); }); }))) {
{
{ double n3_57401 = 0.0;
for (; truthy(({ const bool t119724 = ((n3_57401 < 6.0) && !truthy(own9_57386)); !t119724 ? Value(t119724) : ({ const Value t119722 = self; ({ const Value t119723[] = {o_57399}; invoke(t119722, NM(2863), SITE(80386), t119723, uint32_t(1)); }); }); })); (n3_57401 = (n3_57401 + 1.0))) {
(void)({ const Value t119732 = ({ Value t119731 = (truthy(({ const Value t119725 = global(NM(174), SITE(80387)); ({ const Value t119726[] = {q0_57397}; invoke(t119725, NM(1501), SITE(80388), t119726, uint32_t(1)); }); })) ? q0_57397 : c2_57396); element(t119731, double(i32(({ Value t119730 = ({ const Value t119727 = self; invoke(t119727, NM(1305), SITE(80389), nullptr, uint32_t(0)); }); (num(t119730) * num(lengthOf((truthy(({ const Value t119728 = global(NM(174), SITE(80390)); ({ const Value t119729[] = {q0_57397}; invoke(t119728, NM(1501), SITE(80391), t119729, uint32_t(1)); }); })) ? q0_57397 : c2_57396), SITE(80392)))); })) | i32(0.0))); }); set(o_57399, NM(296), t119732, SITE(80393)); t119732; });
} }
if (truthy(({ const Value t119736 = ({ const Value t119733 = own9_57386; truthy(t119733) ? t119733 : Value(less(len2_57389, Value(5.6), 1)); }); !truthy(t119736) ? t119736 : ({ const Value t119734 = self; ({ const Value t119735[] = {o_57399}; invoke(t119734, NM(2863), SITE(80394), t119735, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_57400 = ({ const Value t119742 = load_57385; truthy(t119742) ? t119742 : (equal(Value(kindOf(get(get(self, NM(561), SITE(80400)), NM(1472), SITE(80401)))), TX(125)) ? ({ const Value t119737 = get(self, NM(561), SITE(80395)); ({ const Value t119738[] = {k_57387, get(self, NM(979), SITE(80396))}; invoke(t119737, NM(1472), SITE(80397), t119738, uint32_t(2)); }); }) : ({ Value t119740; t119740 = ({ const Value t119741 = get(get(self, NM(561), SITE(80398)), NM(1472), SITE(80399)); if (t119741.none()) goto L119739; element(t119741, k_57387); }); L119739: t119740; })); });
if (truthy(({ const Value t119745 = L3_57400; !truthy(t119745) ? t119745 : Value(({ Value t119744 = ({ const Value t119743 = self; invoke(t119743, NM(1305), SITE(80402), nullptr, uint32_t(0)); }); less(t119744, element(L3_57400, 1.0), 0); })); }))) {
(void)({ const Value t119748 = element(({ const Value t119746[] = {element(L3_57400, 0.0), ({ const Value t119747 = self; invoke(t119747, NM(1305), SITE(80403), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t119746, uint32_t(2)); }), 0.0); set(o_57399, NM(611), t119748, SITE(80404)); t119748; });
}
(void)({ const Value t119751 = ({ const Value t119749 = self; ({ const Value t119750[] = {o_57399, s2_57376}; invoke(t119749, NM(2818), SITE(80405), t119750, uint32_t(2)); }); }); set(o_57399, NM(187), t119751, SITE(80406)); t119751; });
for (Walk t119752(({ const Value t119756 = ({ Value t119754; t119754 = ({ const Value t119755 = get(self, NM(73), SITE(80407)); if (t119755.none()) goto L119753; get(t119755, NM(203), SITE(80408)); }); L119753: t119754; }); truthy(t119756) ? t119756 : Value(array()); })); t119752.next();) { Value i_57402 = t119752.now();
{
double x_57403 = ((num(get(i_57402, NM(78), SITE(80409))) - num(s2_57376)) * num(dir_57377));
if (truthy(({ const bool t119763 = ((x_57403 > 0.0) && (x_57403 < ((({ Value t119757 = get(o_57399, NM(187), SITE(80410)); (num(t119757) * num(get(o_57399, NM(187), SITE(80411)))); }) / 4.0) + 25.0))); !t119763 ? Value(t119763) : ({ Value t119759; t119759 = ({ const Value t119762 = ({ const Value t119760 = get(get(self, NM(73), SITE(80412)), NM(498), SITE(80413)); ({ const Value t119761[] = {get(i_57402, NM(78), SITE(80414))}; invoke(t119760, NM(196), SITE(80415), t119761, uint32_t(1)); }); }); if (t119762.none()) goto L119758; get(t119762, NM(24), SITE(80416)); }); L119758: t119759; }); }))) {
return null;
}
}
}
if ((((less(N8_57395, Value(2.0), 1) && !truthy(lane3_57379)) && !truthy(get(o_57399, NM(634), SITE(80417)))) && less(({ const Value t119764 = self; invoke(t119764, NM(1305), SITE(80418), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t119765 = (lane3_57379 = Value(1.0)); set(o_57399, NM(548), t119765, SITE(80419)); t119765; });
}
if (less(lane3_57379, N8_57395, 3)) {
(void)({ const Value t119766 = (lane3_57379 = Value((num(N8_57395) - 1.0))); set(o_57399, NM(548), t119766, SITE(80420)); t119766; });
}
(void)({ const Value t119769 = ({ const Value t119767 = self; ({ const Value t119768[] = {o_57399, lane3_57379, q__57394}; invoke(t119767, NM(475), SITE(80421), t119768, uint32_t(3)); }); }); set(o_57399, NM(54), t119769, SITE(80422)); t119769; });
(void)({ const Value t119770 = get(o_57399, NM(187), SITE(80423)); set(o_57399, NM(2383), t119770, SITE(80424)); t119770; });
if (!truthy(({ const Value t119771 = self; ({ const Value t119772[] = {o_57399}; invoke(t119771, NM(2820), SITE(80425), t119772, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t119773 = less(N8_57395, Value(2.0), 0); t119773 ? Value(t119773) : lane3_57379; }))) {
return null;
}
(void)({ const double t119774 = 1.0; set(o_57399, NM(548), Value(t119774), SITE(80426)); t119774; });
(void)({ const Value t119777 = ({ const Value t119775 = self; ({ const Value t119776[] = {o_57399, Value(1.0), q__57394}; invoke(t119775, NM(475), SITE(80427), t119776, uint32_t(3)); }); }); set(o_57399, NM(54), t119777, SITE(80428)); t119777; });
if (!truthy(({ const Value t119778 = self; ({ const Value t119779[] = {o_57399}; invoke(t119778, NM(2820), SITE(80429), t119779, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_57387, TX(1264))) {
{
(void)({ const Value t119781 = ({ const Value t119780[] = {o_57399, get(self, NM(203), SITE(80430))}; call(G.again2_854, undefined, t119780, uint32_t(2)); }); set(o_57399, NM(1594), t119781, SITE(80431)); t119781; });
(void)({ const Value t119786 = ({ const Value t119785 = ({ const bool t119783 = equal(get(get(get(self, NM(4), SITE(80432)), NM(79), SITE(80433)), NM(50), SITE(80434)), TX(79)); !t119783 ? Value(t119783) : ({ const Value t119782[] = {o_57399}; call(G.straw2_855, undefined, t119782, uint32_t(1)); }); }); !truthy(t119785) ? t119785 : Value(equal(({ const Value t119784[] = {get(self, NM(4), SITE(80435)), s2_57376}; call(G.peopleAt_337, undefined, t119784, uint32_t(2)); }), TX(922))); }); set(o_57399, NM(103), t119786, SITE(80436)); t119786; });
}
}
(void)({ const Value t119787 = get(self, NM(203), SITE(80437)); ({ const Value t119788[] = {o_57399}; invoke(t119787, NM(2), SITE(80438), t119788, uint32_t(1)); }); });
return o_57399;
}
// wipe 27068
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value t_57971 = c[0]; 
return made(SHAPE(646), {listed({Value((0.44 + (0.08 * num(({ const Value t121639[] = {Value((num(t_57971) * 4.0))}; call(G.sin2_1065, undefined, t121639, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t121640[] = {Value((num(t_57971) * 2.6))}; call(G.sin2_1065, undefined, t121640, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// gun 27130
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value t_58017 = c[0]; 
return made(SHAPE(1431), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t121716[] = {Value((num(t_58017) * 60.0))}; call(G.sin2_1065, undefined, t121716, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t121717[] = {Value((num(t_58017) * 70.0))}; call(G.sin2_1065, undefined, t121717, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// smooth 28091
Value w8816(const Call& c) { (void)c;     Value l_58059 = c[0]; Value t121788 = c[1]; if (t121788.undef()) t121788 = Value(0.5); Value k_58060 = t121788; 
Value s2_58061 = glue({TX(260), element(element(l_58059, 0.0), 0.0), TX(231), element(element(l_58059, 0.0), 1.0)});
Value n3_58062 = lengthOf(l_58059, SITE(82539));
{ double i_58065 = 0.0;
for (; less(Value(i_58065), n3_58062, 0); (i_58065 = (i_58065 + 1.0))) {
{
Value p_58066 = element(l_58059, Jmod((num(add(Value(i_58065), n3_58062)) - 1.0), num(n3_58062))); Value a2_58067 = element(l_58059, i_58065); Value b_58068 = element(l_58059, Jmod((i_58065 + 1.0), num(n3_58062))); Value q2_58069 = element(l_58059, Jmod((i_58065 + 2.0), num(n3_58062))); double t_58070 = (num(k_58060) / 3.0);
(void)(s2_58061 = ({ Value t121798 = s2_58061; add(t121798, glue({TX(1036), Value(f8817(({ Value t121791 = element(a2_58067, 0.0); add(t121791, Value((({ Value t121790 = element(b_58068, 0.0); (num(t121790) - num(element(p_58066, 0.0))); }) * t_58070))); }))), TX(231), Value(f8817(({ Value t121793 = element(a2_58067, 1.0); add(t121793, Value((({ Value t121792 = element(b_58068, 1.0); (num(t121792) - num(element(p_58066, 1.0))); }) * t_58070))); }))), TX(231), Value(f8817(Value(({ Value t121795 = element(b_58068, 0.0); (num(t121795) - (({ Value t121794 = element(q2_58069, 0.0); (num(t121794) - num(element(a2_58067, 0.0))); }) * t_58070)); })))), TX(231), Value(f8817(Value(({ Value t121797 = element(b_58068, 1.0); (num(t121797) - (({ Value t121796 = element(q2_58069, 1.0); (num(t121796) - num(element(a2_58067, 1.0))); }) * t_58070)); })))), TX(231), Value(f8817(element(b_58068, 0.0))), TX(231), Value(f8817(element(b_58068, 1.0)))})); }));
}
} }
return add(s2_58061, TX(3777));
}
// P5 28100
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58071 = c[0]; 
return (G.DOM3_1097 ? ({ const Value t121801[] = {s2_58071}; construct(global(NM(396), SITE(82541)), t121801, uint32_t(1)); }) : s2_58071);
}
// much 31181
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58327 = c[0]; 
return Value(({ Value t122219 = element(q2_58327, 1.0); (num(t122219) * (truthy(({ const Value t122217 = G.LAW_1209; ({ const Value t122218[] = {element(q2_58327, 0.0)}; invoke(t122217, NM(58), SITE(82756), t122218, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// path 31701
Value w8954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_58625 = c[0]; Value z0_58626 = c[1]; Value x12_58627 = c[2]; Value z1_58628 = c[3]; 
Value G17_58629 = get(get(self, NM(253), SITE(83206)), NM(451), SITE(83207)); Value m3_58630 = get(G.IN_1270, NM(906), SITE(83208)); Value out10_58631 = Value(array());
if (truthy(({ const Value t122827 = G17_58629; !truthy(t122827) ? t122827 : Value(((({ double t122825 = (num(z0_58626) - num(m3_58630)); (t122825 * (num(z1_58628) - num(m3_58630))); }) < 0.0) || less(({ const Value t122826[] = {Value((num(z0_58626) - num(m3_58630)))}; call(G.abs5_1263, undefined, t122826, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_58632 = ({ const Value t122832 = element(({ const Value t122830 = ({ const Value t122828 = listed({x02_58625, x12_58627, get(get(self, NM(253), SITE(83209)), NM(900), SITE(83210)), Value((num(element(G17_58629, 0.0)) - 0.4)), add(element(G17_58629, 1.0), Value(0.4))}); ({ const Value t122829[] = {Value(function(w8955, "", 1, {G17_58629, self}, 2))}; invoke(t122828, NM(53), SITE(83211), t122829, uint32_t(1)); }); }); ({ const Value t122831[] = {Value(function(w8956, "", 2, {x02_58625, x12_58627}, 2))}; invoke(t122830, NM(68), SITE(83212), t122831, uint32_t(1)); }); }), 0.0); !t122832.none() ? t122832 : get(get(self, NM(253), SITE(83213)), NM(900), SITE(83214)); });
(void)({ const Value t122833 = out10_58631; ({ const Value t122834[] = {listed({c2_58632, z0_58626}), listed({c2_58632, z1_58628})}; invoke(t122833, NM(2), SITE(83215), t122834, uint32_t(2)); }); });
}
}
(void)({ const Value t122835 = out10_58631; ({ const Value t122836[] = {listed({x12_58627, z1_58628})}; invoke(t122835, NM(2), SITE(83216), t122836, uint32_t(1)); }); });
return ({ const Value t122837 = out10_58631; ({ const Value t122838[] = {Value(function(w8957, "", 1, {}, 2))}; invoke(t122837, NM(16), SITE(83217), t122838, uint32_t(1)); }); });
}
// pay 31765
static Sleeper g8971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_58664 = c[0]; 
Value S37_58665 = get(a2_58664, NM(645), SITE(83347)); Value p_58666 = get(self, NM(253), SITE(83348));
if (!truthy(({ const Value t122954 = get(self, NM(595), SITE(83349)); ({ const Value t122955[] = {a2_58664}; invoke(t122954, NM(305), SITE(83350), t122955, uint32_t(1)); }); }))) {
(void)({ const Value t122956 = get(self, NM(595), SITE(83351)); ({ const Value t122957[] = {a2_58664}; invoke(t122956, NM(2), SITE(83352), t122957, uint32_t(1)); }); });
}
Value at15_58667 = Value((-1.0)); Value t_58668 = Value(0.0);
while ((less(t_58668, Value(50.0), 0) && !truthy(get(self, NM(2896), SITE(83353))))) {
{
Value n3_58670 = ({ const Value t122958 = get(self, NM(595), SITE(83354)); ({ const Value t122959[] = {a2_58664}; invoke(t122958, NM(382), SITE(83355), t122959, uint32_t(1)); }); });
if (less(n3_58670, Value(0.0), 0)) {
break;
}
if (!equal(n3_58670, at15_58667)) {
{
(void)(at15_58667 = n3_58670);
(void)(co_await Each{({ const Value t122960 = a2_58664; ({ const Value t122961[] = {Value(({ Value t122963 = get(p_58666, NM(901), SITE(83356)); (num(t122963) - ({ double t122962 = ((num(get(p_58666, NM(78), SITE(83357))) * 0.72) * num(n3_58670)); (t122962 * (less(n3_58670, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t122964 = get(G.IN_1270, NM(907), SITE(83358)); (num(t122964) - (0.16 * double(i32(num(n3_58670)) & i32(1.0)))); })), made(SHAPE(1478), {Value(true)})}; invoke(t122960, NM(958), SITE(83359), t122961, uint32_t(3)); }); })});
(void)({ const Value t122965 = get(p_58666, NM(78), SITE(83360)); set(a2_58664, NM(144), t122965, SITE(83361)); t122965; });
(void)({ const Value t122968 = (truthy(n3_58670) ? ({ const Value t122966 = S37_58665; ({ const Value t122967[] = {TX(69), TX(1045), TX(68)}; invoke(t122966, NM(959), SITE(83362), t122967, uint32_t(3)); }); }) : TX(67)); set(a2_58664, NM(143), t122968, SITE(83363)); t122968; });
}
} else {
if (!truthy(n3_58670)) {
break;
}
}
(void)(t_58668 = ({ Value t122969 = t_58668; add(t122969, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2896), SITE(83364)))) {
{
(void)({ const Value t122970 = a2_58664; set(self, NM(2895), t122970, SITE(83365)); t122970; });
(void)({ const Value t122971 = get(p_58666, NM(78), SITE(83366)); set(a2_58664, NM(144), t122971, SITE(83367)); t122971; });
(void)(co_await Each{({ const Value t122972 = a2_58664; ({ const Value t122973[] = {TX(67), ({ const Value t122974 = S37_58665; ({ const Value t122975[] = {Value(1.4), Value(3.0)}; invoke(t122974, NM(145), SITE(83368), t122975, uint32_t(2)); }); })}; invoke(t122972, NM(962), SITE(83369), t122973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t122976 = a2_58664; ({ const Value t122977[] = {TX(212), ({ const Value t122978 = S37_58665; ({ const Value t122979[] = {Value(1.0), Value(2.0)}; invoke(t122978, NM(145), SITE(83370), t122979, uint32_t(2)); }); })}; invoke(t122976, NM(962), SITE(83371), t122977, uint32_t(2)); }); })});
(void)({ const Value t122980 = S37_58665; ({ const Value t122981[] = {TX(6854), Value((-28.0)), a2_58664}; invoke(t122980, NM(943), SITE(83372), t122981, uint32_t(3)); }); });
(void)({ const Value t122983 = add(({ const Value t122982 = get(self, NM(2897), SITE(83373)); truthy(t122982) ? t122982 : Value(0.0); }), Value(1.0)); set(self, NM(2897), t122983, SITE(83374)); t122983; });
(void)(co_await Each{({ const Value t122984 = a2_58664; ({ const Value t122985[] = {TX(565), ({ const Value t122986 = S37_58665; ({ const Value t122987[] = {Value(0.8), Value(1.4)}; invoke(t122986, NM(145), SITE(83375), t122987, uint32_t(2)); }); })}; invoke(t122984, NM(962), SITE(83376), t122985, uint32_t(2)); }); })});
if (truthy(({ const Value t122988 = S37_58665; ({ const Value t122989[] = {Value(0.3)}; invoke(t122988, NM(253), SITE(83377), t122989, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t122990 = a2_58664; ({ const Value t122991[] = {TX(826), Value(1.6)}; invoke(t122990, NM(962), SITE(83378), t122991, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t122992 = null; set(self, NM(2895), t122992, SITE(83379)); t122992; });
(void)({ const Value t122993 = TX(70); set(a2_58664, NM(143), t122993, SITE(83380)); t122993; });
Value i_58669 = ({ const Value t122994 = get(self, NM(595), SITE(83381)); ({ const Value t122995[] = {a2_58664}; invoke(t122994, NM(382), SITE(83382), t122995, uint32_t(1)); }); });
if (less(i_58669, Value(0.0), 3)) {
(void)({ const Value t122996 = get(self, NM(595), SITE(83383)); ({ const Value t122997[] = {i_58669, Value(1.0)}; invoke(t122996, NM(343), SITE(83384), t122997, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32460
Value w9010(const Call& c) { (void)c;   const Value B13_58876 = c.fn->held_()[0]; const Value P15_58878 = c.fn->held_()[1];  Value q2_58888 = c[0]; Value e_58889 = c[1]; 
{ double g_58890 = 0.0;
for (; (g_58890 < 3.0); (g_58890 = (g_58890 + 1.0))) {
(void)({ const Value t123786 = B13_58876; ({ const Value t123787[] = {Value(({ double t123788 = ((-6.0) + (num(e_58889) * 1.05)); (t123788 + (g_58890 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_58890) & i32(1.0))))), Value(0.15), ({ const Value t123789[] = {q2_58888}; call(P15_58878, undefined, t123789, uint32_t(1)); })}; invoke(t123786, NM(261), SITE(83830), t123787, uint32_t(4)); }); });
} }
return undefined;
}
// function 32528
Value w9017(const Call& c) { (void)c;   const Value k_58932 = c.fn->held_()[0];  Value v_58933 = c[0]; 
return Value((num(v_58933) * num(k_58932)));
}
// function 33172
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59097 = c[0]; 
return made(SHAPE(1482), {({ const Value t124471[] = {get(a2_59097, NM(78), SITE(84210)), Value((30.0 - num(get(a2_59097, NM(138), SITE(84211))))), Value(0.4), Value(0.4)}; call(G.box3_1233, undefined, t124471, uint32_t(4)); }), Value(true), get(a2_59097, NM(125), SITE(84212))});
}
// function 33201
Value w9063(const Call& c) { (void)c;   const Value g_59132 = c.fn->held_()[0]; const Value lane3_59119 = c.fn->held_()[1];  Value q2_59133 = c[0]; 
return Value(((((!equal(q2_59133, g_59132) && equal(get(q2_59133, NM(548), SITE(84315)), lane3_59119)) && less(get(q2_59133, NM(152), SITE(84316)), Value(0.0), 3)) && ({ Value t124571 = get(q2_59133, NM(78), SITE(84317)); less(t124571, get(g_59132, NM(78), SITE(84318)), 1); })) && ({ Value t124572 = get(q2_59133, NM(78), SITE(84319)); less(t124572, get(g_59132, NM(954), SITE(84320)), 0); })));
}
// function 39817
Value w9282(const Call& c) { (void)c;   const Value R4_59841 = c.fn->held_()[0];   
return Value(less(get(R4_59841, NM(398), SITE(87157)), Value(0.05), 0));
}
// leave 40183
Value w9332(const Call& c) { (void)c; Value self = c.self;  const Value g_59981 = c.fn->held_()[0]; const Value L3_59982 = c.fn->held_()[1];   
(void)({ const bool t128678 = false; set(g_59981, NM(529), Value(t128678), SITE(87559)); t128678; });
(void)({ const Value t128679 = get(g_59981, NM(152), SITE(87560)); set(g_59981, NM(76), t128679, SITE(87561)); t128679; });
(void)({ const Value t128680 = L3_59982; ({ const Value t128681[] = {TX(4804), Value((-16.0)), self, Value(0.8)}; invoke(t128680, NM(943), SITE(87562), t128681, uint32_t(4)); }); });
return undefined;
}
// function 40390
Value w9349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60069 = c[0]; 
return Value(({ Value t129045 = get(a2_60069, NM(975), SITE(87929)); less(t129045, get(self, NM(152), SITE(87930)), 1); }));
}
// n3 40512
double f9374(double a2_60133, double b_60134, Value R4_60124) { 
return (a2_60133 + ((b_60134 - a2_60133) * num(call(R4_60124, undefined, nullptr, uint32_t(0)))));
}
// pick 40550
Value w9380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_60143 = c[0]; Value only2_60144 = c[1]; 
Value H6_60145 = get(self, NM(1973), SITE(88166)); Value all6_60146 = ({ const Value t129270 = G.PLAYS_1364; ({ const Value t129271[] = {Value(function(w9381, "", 1, {r_60143, only2_60144, self}, 2))}; invoke(t129270, NM(53), SITE(88167), t129271, uint32_t(1)); }); }); Value known4_60147 = ({ const Value t129272 = all6_60146; ({ const Value t129273[] = {Value(function(w9383, "", 1, {H6_60145}, 2))}; invoke(t129272, NM(53), SITE(88168), t129273, uint32_t(1)); }); }); Value base10_60148 = (truthy(lengthOf(known4_60147, SITE(88170))) ? ({ Arr* t129274 = array(1); spread(t129274, ({ const Value t129275 = known4_60147; ({ const Value t129276[] = {Value(function(w9384, "", 1, {H6_60145}, 2))}; invoke(t129275, NM(16), SITE(88169), t129276, uint32_t(1)); }); })); const Value t129274r = call(G.min8_1403, undefined, t129274->a, uint32_t(t129274->n)); keep(t129274); t129274r; }) : Value(0.0)); Value L3_60149 = ({ const Value t129279 = ({ const Value t129277 = all6_60146; ({ const Value t129278[] = {Value(function(w9385, "", 1, {H6_60145, base10_60148}, 2))}; invoke(t129277, NM(16), SITE(88171), t129278, uint32_t(1)); }); }); ({ const Value t129280[] = {Value(function(w9386, "", 2, {}, 2))}; invoke(t129279, NM(68), SITE(88172), t129280, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_60149, SITE(88173)))) {
return null;
}
Value few2_60150 = ({ const Value t129281 = L3_60149; ({ const Value t129282[] = {Value(function(w9387, "", 1, {L3_60149}, 2))}; invoke(t129281, NM(53), SITE(88174), t129282, uint32_t(1)); }); }); Value late3_60151 = ({ const Value t129283[] = {({ const Value t129289 = ({ const Value t129287 = ({ const Value t129285 = ({ Arr* t129284 = array(1); spread(t129284, L3_60149); Value{t129284}; }); ({ const Value t129286[] = {Value(function(w9388, "", 1, {}, 2))}; invoke(t129285, NM(53), SITE(88175), t129286, uint32_t(1)); }); }); ({ const Value t129288[] = {Value(function(w9389, "", 2, {}, 2))}; invoke(t129287, NM(68), SITE(88176), t129288, uint32_t(1)); }); }); ({ const Value t129290[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_60149, SITE(88177))) * 0.55)) | i32(0.0)))}; invoke(t129289, NM(231), SITE(88178), t129290, uint32_t(2)); }); })}; construct(global(NM(482), SITE(88179)), t129283, uint32_t(1)); }); Value F6_60152 = ({ const Value t129291 = few2_60150; ({ const Value t129292[] = {Value(function(w9390, "", 1, {late3_60151}, 2))}; invoke(t129291, NM(53), SITE(88180), t129292, uint32_t(1)); }); }); Value from3_60153 = (truthy(lengthOf(F6_60152, SITE(88181))) ? F6_60152 : few2_60150);
Value like_60154 = Value(function(w9391, "like", 1, {self}, 2));
if (!truthy(only2_60144)) {
(void)({ const Value t129293 = from3_60153; ({ const Value t129294[] = {Value(function(w9392, "", 2, {like_60154}, 2))}; invoke(t129293, NM(68), SITE(88182), t129294, uint32_t(1)); }); });
}
{ double n3_60172 = 0.0;
for (; truthy(({ const bool t129296 = (n3_60172 < 6.0); !t129296 ? Value(t129296) : lengthOf(from3_60153, SITE(88183)); })); (n3_60172 = (n3_60172 + 1.0))) {
{
const Value t129302 = listOf(({ const Value t129297 = from3_60153; ({ const Value t129298[] = {Value(double(i32(({ Value t129301 = (truthy(only2_60144) ? ({ const Value t129299 = self; invoke(t129299, NM(1305), SITE(88184), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t129300 = self; invoke(t129300, NM(1305), SITE(88185), nullptr, uint32_t(0)); })), 1.7))); (num(t129301) * num(lengthOf(from3_60153, SITE(88186)))); })) | i32(0.0))), Value(1.0)}; invoke(t129297, NM(343), SITE(88187), t129298, uint32_t(2)); }); })); Value q2_60173 = element(t129302, 0.0); Value spot6_60174 = ({ const Value t129303 = self; ({ const Value t129304[] = {get(q2_60173, NM(253), SITE(88188))}; invoke(t129303, NM(867), SITE(88189), t129304, uint32_t(1)); }); });
if (!truthy(spot6_60174)) {
continue;
}
(void)({ Value t129308 = get(get(q2_60173, NM(253), SITE(88193)), NM(50), SITE(88194)); ({ const Value t129307 = listed({add(element(get(q2_60173, NM(202), SITE(88190)), 0.0), Value(1.0)), ({ const Value t129306 = add(({ const Value t129305 = get(H6_60145, NM(54), SITE(88191)); truthy(t129305) ? t129305 : Value(0.0); }), Value(1.0)); set(H6_60145, NM(54), t129306, SITE(88192)); t129306; })}); put(H6_60145, t129308, t129307); t129307; }); });
(void)({ Value t129310; t129310 = ({ const Value t129311 = self; const Value t129312 = get(t129311, NM(2931), SITE(88195)); if (t129312.none()) goto L129309; ({ const Value t129313[] = {H6_60145}; call(t129312, t129311, t129313, uint32_t(1)); }); }); L129309: t129310; });
return ({ Obj* t129314 = object(2); copyInto(t129314, get(q2_60173, NM(253), SITE(88196))); t129314->put(NM(867), spot6_60174); Value{t129314}; });
}
} }
return null;
}
// function 40551
Value w9381(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_60143 = c.fn->held_()[0]; const Value only2_60144 = c.fn->held_()[1];  Value p_60155 = c[0]; 
return ({ const Value t129324 = ({ const Value t129321 = ({ const bool t129318 = equal(get(p_60155, NM(157), SITE(88197)), r_60143); !t129318 ? Value(t129318) : ({ const bool t129317 = !truthy(only2_60144); t129317 ? Value(t129317) : ({ const Value t129315 = only2_60144; ({ const Value t129316[] = {get(p_60155, NM(50), SITE(88198))}; invoke(t129315, NM(58), SITE(88199), t129316, uint32_t(1)); }); }); }); }); !truthy(t129321) ? t129321 : ({ const Value t129319 = self; ({ const Value t129320[] = {p_60155}; invoke(t129319, NM(2820), SITE(88200), t129320, uint32_t(1)); }); }); }); !truthy(t129324) ? t129324 : Value(!truthy(({ const Value t129322 = get(self, NM(2926), SITE(88201)); ({ const Value t129323[] = {Value(function(w9382, "", 1, {p_60155}, 2))}; invoke(t129322, NM(56), SITE(88202), t129323, uint32_t(1)); }); }))); });
}
// X 40807
Value f9440(Value v_60353, Value x_60345, Value m3_60347, Value d_60350) { 
return add(x_60345, Value(((num(v_60353) * num(m3_60347)) * num(d_60350))));
}
Value w9440(const Call& c) { (void)c; const Value x_60345 = c.fn->held_()[0]; const Value m3_60347 = c.fn->held_()[1]; const Value d_60350 = c.fn->held_()[2]; return Value(f9440(c[0], x_60345, m3_60347, d_60350)); }
// helicopter 41596
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60982 = c[0]; Value x_60983 = c[1]; Value y_60984 = c[2]; Value m3_60985 = c[3]; Value d_60986 = c[4]; Value o_60987 = c[5]; 
double k_60988 = Jmax(num(m3_60985), 0.8);
(void)({ const Value t130947 = c2_60982; invoke(t130947, NM(35), SITE(89340), nullptr, uint32_t(0)); });
(void)({ const Value t130948 = c2_60982; ({ const Value t130949[] = {x_60983, y_60984}; invoke(t130948, NM(200), SITE(89341), t130949, uint32_t(2)); }); });
(void)({ const Value t130950 = c2_60982; ({ const Value t130951[] = {Value((num(d_60986) * 0.07))}; invoke(t130950, NM(597), SITE(89342), t130951, uint32_t(1)); }); });
(void)({ const Value t130952 = c2_60982; ({ const Value t130953[] = {Value((num(d_60986) * k_60988)), Value(k_60988)}; invoke(t130952, NM(175), SITE(89343), t130953, uint32_t(2)); }); });
(void)({ const Value t130956 = ({ const Value t130954 = o_60987; ({ const Value t130955[] = {(less(get(o_60987, NM(1031), SITE(89344)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t130954, NM(193), SITE(89345), t130955, uint32_t(1)); }); }); set(c2_60982, NM(27), t130956, SITE(89346)); t130956; });
(void)({ const Value t130957 = get(o_60987, NM(268), SITE(89347)); set(c2_60982, NM(178), t130957, SITE(89348)); t130957; });
(void)({ const double t130958 = (0.7 / k_60988); set(c2_60982, NM(182), Value(t130958), SITE(89349)); t130958; });
(void)({ const Value t130959 = c2_60982; invoke(t130959, NM(179), SITE(89350), nullptr, uint32_t(0)); });
(void)({ const Value t130960 = c2_60982; ({ const Value t130961[] = {Value(2.9), Value(0.5)}; invoke(t130960, NM(186), SITE(89351), t130961, uint32_t(2)); }); });
(void)({ const Value t130962 = c2_60982; ({ const Value t130963[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t130962, NM(242), SITE(89352), t130963, uint32_t(4)); }); });
(void)({ const Value t130964 = c2_60982; ({ const Value t130965[] = {Value((-1.2)), Value((-1.1))}; invoke(t130964, NM(185), SITE(89353), t130965, uint32_t(2)); }); });
(void)({ const Value t130966 = c2_60982; ({ const Value t130967[] = {Value((-6.0)), Value((-0.6))}; invoke(t130966, NM(185), SITE(89354), t130967, uint32_t(2)); }); });
(void)({ const Value t130968 = c2_60982; ({ const Value t130969[] = {Value((-6.6)), Value((-1.8))}; invoke(t130968, NM(185), SITE(89355), t130969, uint32_t(2)); }); });
(void)({ const Value t130970 = c2_60982; ({ const Value t130971[] = {Value((-6.1)), Value((-1.8))}; invoke(t130970, NM(185), SITE(89356), t130971, uint32_t(2)); }); });
(void)({ const Value t130972 = c2_60982; ({ const Value t130973[] = {Value((-5.4)), Value((-0.2))}; invoke(t130972, NM(185), SITE(89357), t130973, uint32_t(2)); }); });
(void)({ const Value t130974 = c2_60982; ({ const Value t130975[] = {Value((-1.3)), Value(0.7)}; invoke(t130974, NM(185), SITE(89358), t130975, uint32_t(2)); }); });
(void)({ const Value t130976 = c2_60982; ({ const Value t130977[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t130976, NM(242), SITE(89359), t130977, uint32_t(4)); }); });
(void)({ const Value t130978 = c2_60982; invoke(t130978, NM(181), SITE(89360), nullptr, uint32_t(0)); });
(void)({ const Value t130979 = c2_60982; invoke(t130979, NM(183), SITE(89361), nullptr, uint32_t(0)); });
(void)({ const Value t130982 = ({ const Value t130980 = o_60987; ({ const Value t130981[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t130980, NM(193), SITE(89362), t130981, uint32_t(1)); }); }); set(c2_60982, NM(27), t130982, SITE(89363)); t130982; });
(void)({ const Value t130983 = c2_60982; invoke(t130983, NM(179), SITE(89364), nullptr, uint32_t(0)); });
(void)({ const Value t130984 = c2_60982; ({ const Value t130985[] = {Value(2.6), Value((-0.1))}; invoke(t130984, NM(186), SITE(89365), t130985, uint32_t(2)); }); });
(void)({ const Value t130986 = c2_60982; ({ const Value t130987[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t130986, NM(242), SITE(89366), t130987, uint32_t(4)); }); });
(void)({ const Value t130988 = c2_60982; ({ const Value t130989[] = {Value(0.5), Value((-0.98))}; invoke(t130988, NM(185), SITE(89367), t130989, uint32_t(2)); }); });
(void)({ const Value t130990 = c2_60982; ({ const Value t130991[] = {Value(0.5), Value((-0.1))}; invoke(t130990, NM(185), SITE(89368), t130991, uint32_t(2)); }); });
(void)({ const Value t130992 = c2_60982; invoke(t130992, NM(184), SITE(89369), nullptr, uint32_t(0)); });
(void)({ const Value t130993 = c2_60982; ({ const Value t130994[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t130993, NM(244), SITE(89370), t130994, uint32_t(4)); }); });
(void)({ const Value t130995 = c2_60982; invoke(t130995, NM(181), SITE(89371), nullptr, uint32_t(0)); });
(void)({ const Value t130996 = c2_60982; invoke(t130996, NM(179), SITE(89372), nullptr, uint32_t(0)); });
(void)({ const Value t130997 = c2_60982; ({ const Value t130998[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1433)}; invoke(t130997, NM(195), SITE(89373), t130998, uint32_t(5)); }); });
(void)({ const Value t130999 = c2_60982; ({ const Value t131000[] = {Value((-1.6)), Value(1.6)}; invoke(t130999, NM(186), SITE(89374), t131000, uint32_t(2)); }); });
(void)({ const Value t131001 = c2_60982; ({ const Value t131002[] = {Value(2.2), Value(1.6)}; invoke(t131001, NM(185), SITE(89375), t131002, uint32_t(2)); }); });
(void)({ const Value t131003 = c2_60982; ({ const Value t131004[] = {Value((-0.6)), Value(0.9)}; invoke(t131003, NM(186), SITE(89376), t131004, uint32_t(2)); }); });
(void)({ const Value t131005 = c2_60982; ({ const Value t131006[] = {Value((-0.7)), Value(1.6)}; invoke(t131005, NM(185), SITE(89377), t131006, uint32_t(2)); }); });
(void)({ const Value t131007 = c2_60982; ({ const Value t131008[] = {Value(1.2), Value(0.9)}; invoke(t131007, NM(186), SITE(89378), t131008, uint32_t(2)); }); });
(void)({ const Value t131009 = c2_60982; ({ const Value t131010[] = {Value(1.3), Value(1.6)}; invoke(t131009, NM(185), SITE(89379), t131010, uint32_t(2)); }); });
(void)({ const Value t131011 = c2_60982; ({ const Value t131012[] = {Value(0.0), Value((-1.2))}; invoke(t131011, NM(186), SITE(89380), t131012, uint32_t(2)); }); });
(void)({ const Value t131013 = c2_60982; ({ const Value t131014[] = {Value(0.0), Value((-1.8))}; invoke(t131013, NM(185), SITE(89381), t131014, uint32_t(2)); }); });
(void)({ const Value t131015 = c2_60982; invoke(t131015, NM(183), SITE(89382), nullptr, uint32_t(0)); });
double w_60989 = (5.4 * std::cos((num(get(o_60987, NM(153), SITE(89383))) * 31.0)));
(void)({ const double t131016 = 0.35; set(c2_60982, NM(30), Value(t131016), SITE(89384)); t131016; });
(void)({ const Value t131017 = get(o_60987, NM(268), SITE(89385)); set(c2_60982, NM(27), t131017, SITE(89386)); t131017; });
(void)({ const Value t131018 = c2_60982; ({ const Value t131019[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t131018, NM(46), SITE(89387), t131019, uint32_t(4)); }); });
(void)({ const double t131020 = 1.0; set(c2_60982, NM(30), Value(t131020), SITE(89388)); t131020; });
(void)({ const Value t131021 = c2_60982; invoke(t131021, NM(179), SITE(89389), nullptr, uint32_t(0)); });
(void)({ const Value t131022 = c2_60982; ({ const Value t131023[] = {Value((-w_60989)), Value((-1.85))}; invoke(t131022, NM(186), SITE(89390), t131023, uint32_t(2)); }); });
(void)({ const Value t131024 = c2_60982; ({ const Value t131025[] = {Value(w_60989), Value((-1.85))}; invoke(t131024, NM(185), SITE(89391), t131025, uint32_t(2)); }); });
(void)({ const Value t131026 = c2_60982; invoke(t131026, NM(183), SITE(89392), nullptr, uint32_t(0)); });
(void)({ const Value t131027 = c2_60982; invoke(t131027, NM(40), SITE(89393), nullptr, uint32_t(0)); });
if (less(get(o_60987, NM(223), SITE(89394)), Value(0.1), 1)) {
(void)({ const Value t131028[] = {c2_60982, x_60983, y_60984, o_60987}; call(G.blink_1436, undefined, t131028, uint32_t(4)); });
}
return undefined;
}
// cloudy 44133
Value w9593(const Call& c) { (void)c;     Value x_61295 = c[0]; Value w_61296 = c[1]; Value h4_61297 = c[2]; Value r_61298 = c[3]; Value cols2_61299 = c[4]; Value n3_61300 = c[5]; Value s2_61301 = c[6]; 
{ double i_61302 = 0.0;
for (; less(Value(i_61302), n3_61300, 0); (i_61302 = (i_61302 + 1.0))) {
{
double X_61303 = (num(call(r_61298, undefined, nullptr, uint32_t(0))) * num(w_61296)); double Y_61304 = (num(call(r_61298, undefined, nullptr, uint32_t(0))) * num(h4_61297)); double R4_61305 = (num(add(s2_61301, Value((num(call(r_61298, undefined, nullptr, uint32_t(0))) * num(s2_61301))))) * num(h4_61297)); Value g_61306 = ({ const Value t131635 = x_61295; ({ const Value t131636[] = {Value(X_61303), Value(Y_61304), Value(0.0), Value(X_61303), Value(Y_61304), Value(R4_61305)}; invoke(t131635, NM(44), SITE(89893), t131636, uint32_t(6)); }); }); Value c2_61307 = element(cols2_61299, ({ double t131637 = i_61302; Jmod(t131637, num(lengthOf(cols2_61299, SITE(89894)))); }));
(void)({ const Value t131638 = g_61306; ({ const Value t131639[] = {Value(0.0), add(c2_61307, TX(7006))}; invoke(t131638, NM(45), SITE(89895), t131639, uint32_t(2)); }); });
(void)({ const Value t131640 = g_61306; ({ const Value t131641[] = {Value(1.0), add(c2_61307, TX(2520))}; invoke(t131640, NM(45), SITE(89896), t131641, uint32_t(2)); }); });
(void)({ const Value t131642 = g_61306; set(x_61295, NM(27), t131642, SITE(89897)); t131642; });
(void)({ const Value t131643 = x_61295; ({ const Value t131644[] = {Value((X_61303 - R4_61305)), Value((Y_61304 - R4_61305)), Value((2.0 * R4_61305)), Value((2.0 * R4_61305))}; invoke(t131643, NM(46), SITE(89898), t131644, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 49367
Value w9859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62023 = c.fn->held_()[0]; const Value someLane_62028 = c.fn->held_()[1]; const Value on13_62026 = c.fn->held_()[2]; const Value line8_62027 = c.fn->held_()[3];  Value h4_62029 = c[0]; 
Value X_62030 = add(S03_62023, Value(({ Value t133087 = ({ const Value t133086[] = {Value(0.0)}; call(h4_62029, undefined, t133086, uint32_t(1)); }); (num(t133087) * G.CELL7_1584); }))); double l_62031 = (9.0 + (22.0 * num(({ const Value t133088[] = {Value(1.0)}; call(h4_62029, undefined, t133088, uint32_t(1)); })))); Value c2_62032 = ({ const Value t133089[] = {X_62030, ({ const Value t133090[] = {Value(2.0)}; call(h4_62029, undefined, t133090, uint32_t(1)); })}; call(someLane_62028, undefined, t133089, uint32_t(2)); }); double k_62033 = ((num(({ const Value t133091[] = {Value(3.0)}; call(h4_62029, undefined, t133091, uint32_t(1)); })) - 0.5) * 1.5); double b_62034 = (less(({ const Value t133092[] = {Value(4.0)}; call(h4_62029, undefined, t133092, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t133093[] = {X_62030, add(X_62030, Value(l_62031))}; call(on13_62026, undefined, t133093, uint32_t(2)); }))) {
return undefined;
}
for (Walk t133094(listed({Value((-G.TRACK_288)), Value(G.TRACK_288)})); t133094.next();) { Value u_62035 = t133094.now();
{
Value p_62036 = Value(array()); double e_62037 = (less(u_62035, Value(0.0), 1) ? (l_62031 * b_62034) : l_62031);
{ double i_62038 = 0.0;
for (; (i_62038 <= 5.0); (i_62038 = (i_62038 + 1.0))) {
{
Value s2_62039 = add(X_62030, Value(((e_62037 * i_62038) / 5.0))); Value q2_62040 = ({ const Value t133096 = get(self, NM(4), SITE(90622)); ({ const Value t133097[] = {s2_62039}; invoke(t133096, NM(146), SITE(90623), t133097, uint32_t(1)); }); });
(void)({ const Value t133098 = p_62036; ({ const Value t133099[] = {listed({s2_62039, ({ const Value t133100[] = {({ Value t133101 = add(c2_62032, u_62035); add(t133101, Value((k_62033 * Jpow((((i_62038 / 5.0) * e_62037) / l_62031), 2.0)))); }), Value((({ Value t133103 = ({ const Value t133102[] = {q2_62040}; call(G.nearOf_273, undefined, t133102, uint32_t(1)); }); (num(t133103) - G.OURS_264); }) + 0.2)), Value((({ Value t133105 = ({ const Value t133104[] = {q2_62040}; call(G.farOf_274, undefined, t133104, uint32_t(1)); }); (num(t133105) - G.OURS_264); }) - 0.2))}; call(G.clamp4_255, undefined, t133100, uint32_t(3)); })})}; invoke(t133098, NM(2), SITE(90624), t133099, uint32_t(1)); }); });
}
} }
(void)({ const Value t133106[] = {p_62036, Value(0.19), Value(0.7), made(SHAPE(1576), {Value(1.0)})}; call(line8_62027, undefined, t133106, uint32_t(4)); });
}
}
return undefined;
}
// function 51492
Value w9995(const Call& c) { (void)c;     Value a2_62991 = c[0]; Value e_62992 = c[1]; 
return add(a2_62991, element(e_62992, 1.0));
}
// dent 51862
Value w10017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_63129 = c[0]; 
Value h4_63130 = Value(function(w10018, "h4", 1, {i_63129, self}, 2)); Value w_63131 = get(self, NM(149), SITE(92057)); double s2_63132 = ({ double t135432 = ((num(i_63129) * G.CELL8_1703) + 8.0); (t135432 + ({ double t135431 = (G.CELL8_1703 - 16.0); (t135431 * num(({ const Value t135430[] = {Value(2102.0)}; call(h4_63130, undefined, t135430, uint32_t(1)); }))); })); }); Value r_63133 = ({ const Value t135433[] = {Value(2104.0)}; call(h4_63130, undefined, t135433, uint32_t(1)); }); Value q2_63134 = ({ const Value t135434 = w_63131; ({ const Value t135435[] = {Value(s2_63132)}; invoke(t135434, NM(146), SITE(92058), t135435, uint32_t(1)); }); }); double right_63135 = ({ double t135437 = G.OURS_264; (t135437 - num(({ const Value t135436[] = {q2_63134}; call(G.nearOf_273, undefined, t135436, uint32_t(1)); }))); }); double left_63136 = ({ double t135439 = G.OURS_264; (t135439 - num(({ const Value t135438[] = {q2_63134}; call(G.farOf_274, undefined, t135438, uint32_t(1)); }))); });
if (truthy(({ const Value t135453 = ({ const Value t135444 = lengthOf(({ const Value t135440 = w_63131; ({ const Value t135441[] = {Value((s2_63132 - 8.0)), Value((s2_63132 + 8.0)), TX(48)}; invoke(t135440, NM(75), SITE(92059), t135441, uint32_t(3)); }); }), SITE(92060)); truthy(t135444) ? t135444 : lengthOf(({ const Value t135442 = w_63131; ({ const Value t135443[] = {Value((s2_63132 - 8.0)), Value((s2_63132 + 8.0)), TX(65)}; invoke(t135442, NM(75), SITE(92061), t135443, uint32_t(3)); }); }), SITE(92062)); }); truthy(t135453) ? t135453 : ({ const Value t135445 = regex(TX(7117), ""); ({ const Value t135446[] = {({ const Value t135452 = ({ Value t135448; t135448 = ({ const Value t135449 = w_63131; const Value t135450 = get(t135449, NM(67), SITE(92063)); if (t135450.none()) goto L135447; ({ const Value t135451[] = {Value(s2_63132)}; call(t135450, t135449, t135451, uint32_t(1)); }); }); L135447: t135448; }); truthy(t135452) ? t135452 : TX(2); })}; invoke(t135445, NM(230), SITE(92064), t135446, uint32_t(1)); }); }); }))) {
return null;
}
double edge5_63137 = (((less(r_63133, Value(0.5), 1) && less(r_63133, Value(0.74), 0)) && (right_63135 < 2.6)) ? 1.0 : (less(r_63133, Value(0.9), 1) ? (-1.0) : 0.0)); double L3_63138 = (1.15 + (1.35 * Jpow(num(({ const Value t135454[] = {Value(2103.0)}; call(h4_63130, undefined, t135454, uint32_t(1)); })), 0.8))); double W9_63139 = Jmin((truthy(edge5_63137) ? (0.52 + (0.18 * num(({ const Value t135455[] = {Value(2105.0)}; call(h4_63130, undefined, t135455, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t135456[] = {Value(2105.0)}; call(h4_63130, undefined, t135456, uint32_t(1)); }))))), (L3_63138 * 0.5)); double way3_63141 = (less(({ const Value t135457[] = {Value(2107.0)}; call(h4_63130, undefined, t135457, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end_63142 = (({ Value t135462 = ({ const Value t135458 = w_63131; ({ const Value t135459[] = {Value((s2_63132 + 4.0))}; invoke(t135458, NM(42), SITE(92065), t135459, uint32_t(1)); }); }); less(t135462, ({ const Value t135460 = w_63131; ({ const Value t135461[] = {Value((s2_63132 - 4.0))}; invoke(t135460, NM(42), SITE(92066), t135461, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_63143 = (less(({ const Value t135463[] = {Value(2108.0)}; call(h4_63130, undefined, t135463, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_63144 = ((way3_63141 * L3_63138) * num(f10019(2109.0, 0.05, 0.2, h4_63130))); double y12_63145 = (y02_63144 - ((way3_63141 * L3_63138) * num(f10019(2110.0, 0.52, 0.68, h4_63130)))); double y2_63146 = (y02_63144 + ((way3_63141 * L3_63138) * num(f10019(2111.0, 0.42, 0.56, h4_63130)))); double side7_63147 = ((edge5_63137 * W9_63139) * 0.55);
Value B13_63148 = listed({Value((side7_63147 + (W9_63139 * num(f10019(2112.0, (-0.12), 0.12, h4_63130))))), Value(y02_63144), Value((W9_63139 * num(f10019(2113.0, 0.74, 0.88, h4_63130)))), Value((L3_63138 * num(f10019(2114.0, 0.36, 0.46, h4_63130)))), Value((truthy(edge5_63137) ? (side7_63147 - ((edge5_63137 * W9_63139) * 0.1)) : ((off3_63143 * W9_63139) * num(f10019(2115.0, 0.3, 0.55, h4_63130))))), Value(y12_63145), Value((W9_63139 * num(f10019(2116.0, 0.42, 0.62, h4_63130)))), Value((L3_63138 * num(f10019(2117.0, 0.22, 0.32, h4_63130)))), Value((truthy(edge5_63137) ? (side7_63147 + ((edge5_63137 * W9_63139) * 0.1)) : (((-off3_63143) * W9_63139) * num(f10019(2118.0, 0.35, 0.62, h4_63130))))), Value(y2_63146), Value((W9_63139 * num(f10019(2119.0, 0.32, 0.5, h4_63130)))), Value((L3_63138 * num(f10019(2120.0, 0.15, 0.25, h4_63130)))), Value((side7_63147 + ((off3_63143 * W9_63139) * num(f10019(2121.0, 0.05, 0.3, h4_63130))))), Value(((end_63142 * L3_63138) * num(f10019(2122.0, 0.78, 0.92, h4_63130)))), f10019(2123.0, 0.13, 0.19, h4_63130), Value((L3_63138 * num(f10019(2124.0, 0.22, 0.34, h4_63130))))});
double cut3_63149 = (edge5_63137 * W9_63139); double x_63150 = (truthy(edge5_63137) ? ((edge5_63137 > 0.0) ? ((right_63135 - 0.04) - W9_63139) : ((left_63136 + 0.04) + W9_63139)) : Jmax((left_63136 + (W9_63139 * 1.25)), Jmin((right_63135 - (W9_63139 * 1.25)), (less(r_63133, Value(0.27), 0) ? 0.78 : (less(r_63133, Value(0.5), 0) ? (-0.78) : (less(r_63133, Value(0.74), 0) ? 0.85 : ({ double t135464 = (-G.LANE_263); (t135464 + (less(r_63133, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
double len2_63151 = 0.0; double wide4_63152 = 0.0;
{ double j_63157 = 0.0;
for (; (j_63157 < 16.0); (void)(j_63157 = (j_63157 + 4.0))) {
{
(void)(len2_63151 = ({ double t135467 = len2_63151; Jmax(t135467, (({ double t135466 = std::fabs(num(element(B13_63148, (j_63157 + 1.0)))); (t135466 + (num(element(B13_63148, (j_63157 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_63152 = ({ double t135469 = wide4_63152; Jmax(t135469, (({ double t135468 = std::fabs(num(element(B13_63148, j_63157))); (t135468 + (num(element(B13_63148, (j_63157 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return made(SHAPE(1607), {i_63129, Value(s2_63132), Value(x_63150), Value(len2_63151), Value(wide4_63152), Value((0.6 + (5.0 * num(({ const Value t135470[] = {Value(2101.0)}; call(h4_63130, undefined, t135470, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t135471[] = {Value(2106.0)}; call(h4_63130, undefined, t135471, uint32_t(1)); })))), Value(cut3_63149), B13_63148, B13_63148, Value((-1.0)), Value(0.0)});
}
// things 52434
Value w10069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63383 = c[0]; 
Value out10_63384 = Value(array()); double G17_63385 = 620.0;
if (truthy(get(get(K_63383, NM(150), SITE(92643)), NM(481), SITE(92644)))) {
return out10_63384;
}
for (Walk t136216(get(self, NM(203), SITE(92645))); t136216.next();) { Value e_63386 = t136216.now();
if (less(get(e_63386, NM(138), SITE(92646)), Value(45.0), 3)) {
(void)({ const Value t136217 = out10_63384; ({ const Value t136218[] = {made(SHAPE(387), {get(e_63386, NM(138), SITE(92647)), Value(function(w10070, "draw", 0, {K_63383, e_63386, self}, 2))})}; invoke(t136217, NM(2), SITE(92648), t136218, uint32_t(1)); }); });
}
}
{ double i_63387 = std::floor(((num(get(K_63383, NM(147), SITE(92649))) - 90.0) / G17_63385));
for (; ({ double t136220 = i_63387; (t136220 <= std::ceil((num(add(get(K_63383, NM(148), SITE(92650)), Value(90.0))) / G17_63385))); }); (i_63387 = (i_63387 + 1.0))) {
{
Value y_63388 = ({ const Value t136221 = self; ({ const Value t136222[] = {K_63383, Value(i_63387)}; invoke(t136221, NM(1451), SITE(92651), t136222, uint32_t(2)); }); });
if (!truthy(y_63388)) {
continue;
}
Value x_63389 = ({ const Value t136223 = K_63383; ({ const Value t136224[] = {get(y_63388, NM(113), SITE(92652)), get(y_63388, NM(138), SITE(92653))}; invoke(t136223, NM(322), SITE(92654), t136224, uint32_t(2)); }); }); double m3_63390 = ({ Value t136226 = get(K_63383, NM(201), SITE(92655)); (num(t136226) / num(({ Value t136225 = get(y_63388, NM(138), SITE(92656)); add(t136225, get(K_63383, NM(313), SITE(92657))); }))); });
if ((((less(x_63389, Value((num(get(get(K_63383, NM(112), SITE(92658)), NM(7), SITE(92659))) - (14.0 * m3_63390))), 0) || less(x_63389, add(get(K_63383, NM(326), SITE(92660)), Value((14.0 * m3_63390))), 1)) || less(({ const Value t136227 = get(K_63383, NM(79), SITE(92661)); ({ const Value t136228[] = {get(y_63388, NM(113), SITE(92662)), get(y_63388, NM(138), SITE(92663))}; invoke(t136227, NM(332), SITE(92664), t136228, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_63388, NM(138), SITE(92665)), Value(52.0), 1) && (std::fabs(({ Value t136233 = ({ const Value t136229 = get(K_63383, NM(79), SITE(92666)); ({ const Value t136230[] = {Value((num(get(y_63388, NM(113), SITE(92667))) - 8.0)), get(y_63388, NM(138), SITE(92668))}; invoke(t136229, NM(54), SITE(92669), t136230, uint32_t(2)); }); }); (num(t136233) - num(({ const Value t136231 = get(K_63383, NM(79), SITE(92670)); ({ const Value t136232[] = {add(get(y_63388, NM(113), SITE(92671)), Value(8.0)), get(y_63388, NM(138), SITE(92672))}; invoke(t136231, NM(54), SITE(92673), t136232, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t136234 = out10_63384; ({ const Value t136235[] = {made(SHAPE(387), {get(y_63388, NM(138), SITE(92674)), Value(function(w10071, "draw", 0, {K_63383, y_63388, x_63389, Value(m3_63390), self}, 2))})}; invoke(t136234, NM(2), SITE(92675), t136235, uint32_t(1)); }); });
}
} }
return out10_63384;
}
// foot8 52964
Value w10115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_63579 = c.fn->held_()[0]; const double slim4_63594 = num(c.fn->held_()[1]); const Value time_63585 = c.fn->held_()[2]; const Value c2_63580 = c.fn->held_()[3]; const Value K_63578 = c.fn->held_()[4]; const Value z_63587 = c.fn->held_()[5]; const double m3_63588 = num(c.fn->held_()[6]); const Value soil_63599 = c.fn->held_()[7]; const double dusty2_63605 = num(c.fn->held_()[8]); const Value G17_63589 = c.fn->held_()[9];  Value front6_63637 = c[0]; Value a2_63638 = c[1]; 
double R4_63639 = (num(get(q2_63579, NM(157), SITE(93347))) * slim4_63594);
{ double i_63640 = 0.0;
for (; (i_63640 < 14.0); (i_63640 = (i_63640 + 1.0))) {
{
const Value t137113 = listOf(f62(time_63585, Value(0.45), Value(i_63640), Value(86.0))); Value u_63641 = element(t137113, 0.0); Value r_63642 = element(t137113, 1.0); double an2_63643 = ({ double t137116 = ({ Value t137115 = ({ const Value t137114[] = {Value(1.0)}; call(r_63642, undefined, t137114, uint32_t(1)); }); (num(t137115) * G.TAU27_1719); }); (t137116 + (num(time_63585) * 1.7)); }); bool F6_63644 = (std::sin(an2_63643) > 0.0);
if (!equal(Value(F6_63644), front6_63637)) {
continue;
}
double d_63645 = ((R4_63639 * (1.1 + (1.6 * num(u_63641)))) + 6.0);
(void)({ const Value t137117 = get(self, NM(187), SITE(93348)); ({ const Value t137118[] = {c2_63580, add(({ const Value t137119 = K_63578; ({ const Value t137120[] = {get(q2_63579, NM(113), SITE(93349)), z_63587}; invoke(t137119, NM(322), SITE(93350), t137120, uint32_t(2)); }); }), Value(((std::cos(an2_63643) * d_63645) * m3_63588))), f10109(Value((4.0 + ((34.0 * num(u_63641)) * (1.0 + (R4_63639 / 40.0))))), K_63578, G17_63589, z_63587), Value(((((R4_63639 * 1.1) + 20.0) * m3_63588) * (0.7 + (0.8 * num(u_63641))))), Value((((15.0 + (R4_63639 * 0.7)) * m3_63588) * num(add(Value(0.6), u_63641)))), soil_63599, Value(((num(a2_63638) * (1.0 - num(u_63641))) * dusty2_63605))}; invoke(t137117, NM(895), SITE(93351), t137118, uint32_t(7)); }); });
}
} }
return undefined;
}
// cut 53023
Value w10120(const Call& c) { (void)c;     Value dx_63673 = c[0]; Value dy_63674 = c[1]; Value max12_63675 = c[2]; 
return Value(Jmin(1.0, (num(max12_63675) / ({ const double t137134 = Jhypot(num(dx_63673), num(dy_63674)); truthy(t137134) ? t137134 : 1.0; }))));
}
// stone 55758
Value w10369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65204 = c[0]; 
const Value t140267 = K_65204; needObject(t140267); Value L3_65205 = get(t140267, NM(191), SITE(95631)); Value mixc17_65206 = get(t140267, NM(263), SITE(95632));
return ({ const Value t140268[] = {({ const Value t140269[] = {({ const Value t140270 = L3_65205; ({ const Value t140271[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t140270, NM(296), SITE(95633), t140271, uint32_t(1)); }); }), get(L3_65205, NM(79), SITE(95634)), Value((0.15 * num(get(L3_65205, NM(223), SITE(95635)))))}; call(mixc17_65206, undefined, t140269, uint32_t(3)); }), get(L3_65205, NM(302), SITE(95636)), Value(0.3)}; call(mixc17_65206, undefined, t140268, uint32_t(3)); });
}
// function 56540
Value w10406(const Call& c) { (void)c;     Value r_65412 = c[0]; 
return element(r_65412, 0.0);
}
// function 57770
Value w10476(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65834 = c.fn->held_()[0];  const Value t141518 = listOf(c[0]); Value x_65841 = element(t141518, 0.0); Value y_65842 = element(t141518, 1.0); Value i_65843 = c[1]; 
return listed({Value((num(x_65841) * 0.9)), Value(({ double t141520 = (num(y_65842) - 0.16); (t141520 - (0.1 * num(({ const Value t141519[] = {s2_65834, add(Value(30.0), i_65843)}; call(G.hash_259, undefined, t141519, uint32_t(2)); })))); }))});
}
// function 62678
Value w10520(const Call& c) { (void)c;   const Value h4_66053 = c.fn->held_()[0]; const Value a2_66051 = c.fn->held_()[1]; const double lean5_66055 = num(c.fn->held_()[2]); const Value b_66052 = c.fn->held_()[3];  Value __66061 = c[0]; Value e_66062 = c[1]; 
double u_66063 = ({ Value t141941 = add(e_66062, Value(0.6)); (num(t141941) / (num(h4_66053) * 2.2)); }); Value x_66064 = add(a2_66051, Value((lean5_66055 * u_66063))); double w_66065 = (0.24 - (0.08 * u_66063));
return listed({listed({Value((num(x_66064) - w_66065)), add(add(b_66052, Value((num(h4_66053) * u_66063))), Value(0.05))}), listed({x_66064, Value((num(add(b_66052, Value((num(h4_66053) * u_66063)))) - 0.05))}), listed({add(x_66064, Value(w_66065)), add(add(b_66052, Value((num(h4_66053) * u_66063))), Value(0.05))})});
}
// shape5 63499
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value X_66594 = c[0]; Value z_66595 = c[1]; Value base10_66596 = c[2]; Value k_66597 = c[3]; Value sd_66598 = c[4]; 
Value n3_66599 = ({ const Value t143443[] = {sd_66598, add(Value(1460.0), k_66597), Value((num(X_66594) / ((num(z_66595) * 0.4) + 160.0)))}; call(G.noise_260, undefined, t143443, uint32_t(3)); }); Value g_66600 = ({ const Value t143444[] = {sd_66598, add(Value(1461.0), k_66597), Value((num(X_66594) / ((num(z_66595) * 0.1) + 40.0)))}; call(G.noise_260, undefined, t143444, uint32_t(3)); }); double off3_66601 = Jmax(0.0, (num(z_66595) - 62.0)); double a2_66602 = ((0.185 * Jmin(off3_66601, 170.0)) + ((1.4 * num(n3_66599)) * Jmin(1.0, (off3_66601 / 60.0)))); double b_66603 = ({ double t143446 = ({ double t143445 = Jmax(0.0, (num(z_66595) - 250.0)); (t143445 * (0.15 + (0.09 * num(n3_66599)))); }); (t143446 + ((0.02 * Jmin(num(z_66595), 900.0)) * num(g_66600))); });
return (less(z_66595, Value(62.0), 0) ? base10_66596 : ({ Value t143447 = add(base10_66596, Value(a2_66602)); add(t143447, Value(Jmin(b_66603, (90.0 + (40.0 * num(n3_66599)))))); }));
}
// function 63622
Value w10610(const Call& c) { (void)c;   const Value s2_66700 = c.fn->held_()[0];  Value i_66701 = c[0]; 
return ({ const Value t143684[] = {({ const Value t143685 = s2_66700; ({ const Value t143686[] = {i_66701, add(i_66701, Value(2.0))}; invoke(t143685, NM(231), SITE(97727), t143686, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(97726)), undefined, t143684, uint32_t(2)); });
}
// H6 63749
Value f10620(double u_66744, Value K_66732, Value i_66733, double d_66735) { 
return add(add(({ const Value t143908 = get(K_66732, NM(79), SITE(97856)); ({ const Value t143909[] = {f10619(u_66744, i_66733, d_66735), Value(f10618(u_66744))}; invoke(t143908, NM(54), SITE(97857), t143909, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_66744 * 21.0))))));
}
// function 64260
Value w10685(const Call& c) { Globals& G = *now_; (void)c;     const Value t144467 = listOf(c[0]); Value k_67055 = element(t144467, 0.0); Value f3_67056 = element(t144467, 1.0); 
return listed({k_67055, (truthy(({ const Value t144469 = G.FLOAT_2089; ({ const Value t144470[] = {k_67055}; invoke(t144469, NM(305), SITE(98200), t144470, uint32_t(1)); }); })) ? f3_67056 : ({ const Value t144468[] = {f3_67056}; call(G.ashore_2090, undefined, t144468, uint32_t(1)); }))});
}
// lines 65472
Value w10810(const Call& c) { (void)c;   const Value c2_67509 = c.fn->held_()[0]; const Value X_67510 = c.fn->held_()[1]; const Value Y_67511 = c.fn->held_()[2]; const Value ink2_67507 = c.fn->held_()[3]; const Value x_67504 = c.fn->held_()[4]; const Value m3_67506 = c.fn->held_()[5]; const Value dir_67508 = c.fn->held_()[6]; const Value y_67505 = c.fn->held_()[7];  Value l_67518 = c[0]; Value col_67519 = c[1]; Value w_67520 = c[2]; 
(void)({ const Value t145432 = c2_67509; invoke(t145432, NM(179), SITE(98808), nullptr, uint32_t(0)); });
for (Walk t145433(l_67518); t145433.next();) { Value q2_67522 = t145433.now();
{ double i_67523 = 0.0;
for (; ({ double t145435 = i_67523; less(Value(t145435), lengthOf(q2_67522, SITE(98809)), 0); }); (i_67523 = (i_67523 + 1.0))) {
(void)({ const Value t145436 = c2_67509; const Value t145437 = element(t145436, (truthy(i_67523) ? TX(116) : TX(117))); ({ const Value t145438[] = {f10807(element(element(q2_67522, i_67523), 0.0), x_67504, m3_67506, dir_67508), Value(f10808(element(element(q2_67522, i_67523), 1.0), y_67505, m3_67506))}; call(t145437, t145436, t145438, uint32_t(2)); }); });
} }
}
(void)({ const Value t145440 = ({ const Value t145439 = col_67519; truthy(t145439) ? t145439 : ink2_67507; }); set(c2_67509, NM(178), t145440, SITE(98810)); t145440; });
Value o_67521 = get(c2_67509, NM(182), SITE(98811));
(void)({ const Value t145442 = ({ const Value t145441 = w_67520; truthy(t145441) ? t145441 : o_67521; }); set(c2_67509, NM(182), t145442, SITE(98812)); t145442; });
(void)({ const Value t145443 = c2_67509; invoke(t145443, NM(183), SITE(98813), nullptr, uint32_t(0)); });
(void)({ const Value t145444 = o_67521; set(c2_67509, NM(182), t145444, SITE(98814)); t145444; });
return undefined;
}
// cross 66834
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_68224 = c[0]; Value q2_68225 = c[1]; Value T5_68226 = c[2]; 
Value P15_68227 = ({ const Value t147522[] = {K_68224, q2_68225, T5_68226}; call(G.straight_2181, undefined, t147522, uint32_t(3)); }); Value w_68228 = ({ const Value t147523 = T5_68226; ({ const Value t147524[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t147523, NM(181), SITE(100108), t147524, uint32_t(1)); }); });
(void)({ const Value t147525 = P15_68227; ({ const Value t147526[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_68228}; invoke(t147525, NM(112), SITE(100109), t147526, uint32_t(5)); }); });
(void)({ const Value t147527 = P15_68227; ({ const Value t147528[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_68228}; invoke(t147527, NM(112), SITE(100110), t147528, uint32_t(5)); }); });
for (Walk t147529(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t147529.next();) { const Value t147530 = listOf(t147529.now()); Value a2_68229 = element(t147530, 0.0); Value b_68230 = element(t147530, 1.0); Value col_68231 = element(t147530, 2.0);
(void)({ const Value t147531 = P15_68227; ({ const Value t147532[] = {a2_68229, b_68230, Value(0.07), ({ const Value t147533 = T5_68226; ({ const Value t147534[] = {col_68231}; invoke(t147533, NM(181), SITE(100111), t147534, uint32_t(1)); }); })}; invoke(t147531, NM(261), SITE(100112), t147532, uint32_t(4)); }); });
}
return undefined;
}
// runs 67387
Value w11002(const Call& c) { (void)c;     Value N8_68570 = c[0]; Value on13_68571 = c[1]; Value f3_68572 = c[2]; 
double a2_68573 = (-1.0);
{ double i_68574 = 0.0;
for (; less(Value(i_68574), N8_68570, 2); (i_68574 = (i_68574 + 1.0))) {
{
Value q2_68575 = ({ const bool t148248 = less(Value(i_68574), N8_68570, 0); !t148248 ? Value(t148248) : ({ const Value t148247[] = {Value(i_68574)}; call(on13_68571, undefined, t148247, uint32_t(1)); }); });
if (truthy(({ const Value t148249 = q2_68575; !truthy(t148249) ? t148249 : Value((a2_68573 < 0.0)); }))) {
(void)(a2_68573 = i_68574);
}
if (truthy(({ const Value t148250 = q2_68575; truthy(t148250) ? t148250 : Value((a2_68573 < 0.0)); }))) {
continue;
}
if ((({ double t148251 = i_68574; (t148251 - a2_68573); }) > 2.0)) {
(void)({ const Value t148252[] = {Value(a2_68573), Value((i_68574 - 1.0))}; call(f3_68572, undefined, t148252, uint32_t(2)); });
}
(void)(a2_68573 = (-1.0));
}
} }
return undefined;
}
// species 68223
Value w11051(const Call& c) { (void)c;     Value r_68739 = c[0]; 
return (less(r_68739, Value(0.74), 0) ? listed({TX(7868), Value(3.6), Value(9.5)}) : (less(r_68739, Value(0.86), 0) ? listed({TX(7691), Value(1.0), Value(2.2)}) : (less(r_68739, Value(0.94), 0) ? listed({TX(7692), Value(0.8), Value(1.7)}) : listed({TX(7869), Value(2.0), Value(4.0)}))));
}
// cliffhouse 69482
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value K_69141 = c[0]; Value i_69142 = c[1]; Value T5_69143 = c[2]; 
Value P15_69144 = ({ const Value t149351[] = {K_69141, T5_69143, made(SHAPE(1329), {({ const Value t149352 = K_69141; ({ const Value t149353[] = {Value(0.95), get(T5_69143, NM(264), SITE(101149))}; invoke(t149352, NM(34), SITE(101150), t149353, uint32_t(2)); }); }), Value((less(({ const Value t149354 = T5_69143; ({ const Value t149355[] = {Value(1.0)}; invoke(t149354, NM(157), SITE(101151), t149355, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149351, uint32_t(3)); }); Value s2_69145 = get(i_69142, NM(136), SITE(101152)); Value l_69146 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_69148 = 0.0;
for (; (e_69148 <= 10.0); (e_69148 = (e_69148 + 1.0))) {
(void)({ const Value t149357 = l_69146; ({ const Value t149358[] = {listed({Value(((-66.0) + (e_69148 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t149359[] = {s2_69145, Value(e_69148)}; call(G.hash_259, undefined, t149359, uint32_t(2)); })))))})}; invoke(t149357, NM(2), SITE(101153), t149358, uint32_t(1)); }); });
} }
(void)({ const Value t149360 = l_69146; ({ const Value t149361[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t149360, NM(2), SITE(101154), t149361, uint32_t(7)); }); });
(void)({ const Value t149362[] = {K_69141, P15_69144, l_69146, G.RED10_2298, Value(9.0), Value(0.28)}; call(G.beds_2308, undefined, t149362, uint32_t(6)); });
(void)({ const Value t149363 = P15_69144; ({ const Value t149364[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t149363, NM(274), SITE(101155), t149364, uint32_t(3)); }); });
Value st4_69147 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_69149 = 0.0;
for (; (e_69149 < 9.0); (e_69149 = (e_69149 + 1.0))) {
{
double a2_69150 = ((-40.0) + (e_69149 * 9.4)); double h4_69151 = (4.0 + (6.0 * num(({ const Value t149366[] = {s2_69145, Value(e_69149), Value(4.0)}; call(G.hash_259, undefined, t149366, uint32_t(3)); })))); double w_69152 = (6.0 + (2.6 * num(({ const Value t149367[] = {s2_69145, Value(e_69149), Value(5.0)}; call(G.hash_259, undefined, t149367, uint32_t(3)); }))));
if ((e_69149 == 3.0)) {
{
(void)({ const Value t149368 = P15_69144; ({ const Value t149369[] = {Value(a2_69150), Value(14.0), Value(6.0), Value(13.0), st4_69147, Value(5.0)}; invoke(t149368, NM(284), SITE(101156), t149369, uint32_t(6)); }); });
(void)({ const Value t149370 = P15_69144; ({ const Value t149371[] = {Value((a2_69150 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1334), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149370, NM(283), SITE(101157), t149371, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t149372 = P15_69144; ({ const Value t149373[] = {Value(a2_69150), Value(14.0), Value(w_69152), Value(h4_69151), (truthy(double(i32(e_69149) & i32(1.0))) ? st4_69147 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t149372, NM(112), SITE(101158), t149373, uint32_t(5)); }); });
(void)({ const Value t149374 = P15_69144; ({ const Value t149375[] = {Value((a2_69150 + 1.4)), Value(15.4), Value(2.0), Value(((h4_69151 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1334), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149374, NM(283), SITE(101159), t149375, uint32_t(10)); }); });
}
} }
(void)({ const Value t149376 = P15_69144; ({ const Value t149377[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t149376, NM(275), SITE(101160), t149377, uint32_t(3)); }); });
(void)({ const Value t149378 = P15_69144; ({ const Value t149379[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t149378, NM(281), SITE(101161), t149379, uint32_t(3)); }); });
return undefined;
}
// roadcyclists 71389
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_70325 = c[0]; Value q2_70326 = c[1]; Value T5_70327 = c[2]; 
Value P15_70328 = f139(K_70325, T5_70327, undefined);
(void)({ const Value t152537 = P15_70328; ({ const Value t152538[] = {({ Arr* t152539 = array(2); t152539->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t152539, ({ const Value t152540 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t152541[] = {Value(function(w11338, "", 1, {}, 2))}; invoke(t152540, NM(16), SITE(103145), t152541, uint32_t(1)); }); })); Value{t152539}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T5_70327, NM(264), SITE(103146))))))}; invoke(t152537, NM(275), SITE(103147), t152538, uint32_t(3)); }); });
{ double e_70330 = 0.0;
for (; (e_70330 < 3.0); (e_70330 = (e_70330 + 1.0))) {
{
double a2_70331 = ((-2.4) + (e_70330 * 2.2));
(void)({ const Value t152543 = P15_70328; ({ const Value t152544[] = {Value((a2_70331 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t152543, NM(261), SITE(103148), t152544, uint32_t(4)); }); });
(void)({ const Value t152545 = P15_70328; ({ const Value t152546[] = {Value((a2_70331 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t152545, NM(261), SITE(103149), t152546, uint32_t(4)); }); });
(void)({ const Value t152547 = P15_70328; ({ const Value t152548[] = {listed({listed({listed({Value((a2_70331 - 0.5)), Value(0.34)}), listed({Value((a2_70331 - 0.15)), Value(0.85)}), listed({Value((a2_70331 + 0.38)), Value(0.85)}), listed({Value((a2_70331 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_70331 - 0.15)), Value(0.85)}), listed({Value(a2_70331), Value(0.32)}), listed({Value((a2_70331 + 0.38)), Value(0.85)})})}), ({ Value t152549 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t152549, e_70330); }), Value(1.4)}; invoke(t152547, NM(275), SITE(103150), t152548, uint32_t(3)); }); });
(void)({ const Value t152550 = P15_70328; ({ const Value t152551[] = {listed({listed({listed({Value((a2_70331 - 0.15)), Value(0.85)}), listed({Value((a2_70331 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_70331 - 0.3)), Value(0.98)}), listed({Value((a2_70331 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_70331 + 0.38)), Value(0.85)}), listed({Value((a2_70331 + 0.36)), Value(0.98)}), listed({Value((a2_70331 + 0.54)), Value(0.96)}), listed({Value((a2_70331 + 0.52)), Value(0.84)})})}), get(P15_70328, NM(268), SITE(103151)), Value(1.1)}; invoke(t152550, NM(275), SITE(103152), t152551, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152552[] = {K_70325}; call(G.out5_2319, undefined, t152552, uint32_t(1)); }))) {
{
(void)({ const Value t152553[] = {K_70325, q2_70326, Value(4.0), made(SHAPE(1749), {Value((-1.0)), TX(717), Value(4.0), TX(7991), TX(7540)})}; call(G.one4_2322, undefined, t152553, uint32_t(4)); });
(void)({ const Value t152554[] = {K_70325, q2_70326, Value(4.9), made(SHAPE(1750), {Value((-1.0)), Value(4.0), TX(7992), TX(7993)}), Value(1.0)}; call(G.one4_2322, undefined, t152554, uint32_t(5)); });
(void)({ const Value t152555[] = {K_70325, q2_70326, Value((-4.0)), made(SHAPE(1751), {Value(1.0), TX(68), Value(4.0), TX(6751)}), Value(2.0)}; call(G.one4_2322, undefined, t152555, uint32_t(5)); });
}
}
return undefined;
}
// h4 73243
Value f11488(double n4_71208, Value s2_71203) { Globals& G = *now_; 
return ({ const Value t154664[] = {s2_71203, Value(n4_71208)}; call(G.hash_259, undefined, t154664, uint32_t(2)); });
}
// all2 73424
Value w11542(const Call& c) { (void)c;     Value P15_71380 = c[0]; 
return Value(less(get(P15_71380, NM(264), SITE(104466)), Value(4.2), 1));
}
// goats 73607
Value w11548(const Call& c) { (void)c;     Value c2_71413 = c[0]; Value a2_71414 = c[1]; Value b_71415 = c[2]; Value y_71416 = c[3]; 
{ double i_71417 = 0.0;
for (; (i_71417 < 4.0); (i_71417 = (i_71417 + 1.0))) {
{
Value x_71418 = ({ Value t154940 = add(a2_71414, Value(0.25)); add(t154940, Value((({ double t154939 = ((num(b_71415) - num(a2_71414)) - 0.5); (t154939 * i_71417); }) / 3.0))); }); double d_71419 = (truthy(double(i32(i_71417) & i32(1.0))) ? (-1.0) : 1.0); Value h4_71420 = ({ Value t154941 = add(y_71416, Value(0.3)); add(t154941, Value((0.06 * Jmod(i_71417, 3.0)))); });
(void)({ const Value t154942 = c2_71413; ({ const Value t154943[] = {Value((num(x_71418) - (0.2 * d_71419))), y_71416}; invoke(t154942, NM(186), SITE(104489), t154943, uint32_t(2)); }); });
(void)({ const Value t154944 = c2_71413; ({ const Value t154945[] = {Value((num(x_71418) - (0.2 * d_71419))), Value((num(h4_71420) - 0.06))}; invoke(t154944, NM(185), SITE(104490), t154945, uint32_t(2)); }); });
(void)({ const Value t154946 = c2_71413; ({ const Value t154947[] = {add(x_71418, Value((0.1 * d_71419))), h4_71420}; invoke(t154946, NM(185), SITE(104491), t154947, uint32_t(2)); }); });
(void)({ const Value t154948 = c2_71413; ({ const Value t154949[] = {add(x_71418, Value((0.16 * d_71419))), add(h4_71420, Value(0.22))}; invoke(t154948, NM(185), SITE(104492), t154949, uint32_t(2)); }); });
(void)({ const Value t154950 = c2_71413; ({ const Value t154951[] = {add(x_71418, Value((0.1 * d_71419))), add(h4_71420, Value(0.42))}; invoke(t154950, NM(185), SITE(104493), t154951, uint32_t(2)); }); });
(void)({ const Value t154952 = c2_71413; ({ const Value t154953[] = {add(x_71418, Value((0.2 * d_71419))), add(h4_71420, Value(0.26))}; invoke(t154952, NM(185), SITE(104494), t154953, uint32_t(2)); }); });
(void)({ const Value t154954 = c2_71413; ({ const Value t154955[] = {add(x_71418, Value((0.38 * d_71419))), add(h4_71420, Value(0.14))}; invoke(t154954, NM(185), SITE(104495), t154955, uint32_t(2)); }); });
(void)({ const Value t154956 = c2_71413; ({ const Value t154957[] = {add(x_71418, Value((0.36 * d_71419))), add(h4_71420, Value(0.06))}; invoke(t154956, NM(185), SITE(104496), t154957, uint32_t(2)); }); });
(void)({ const Value t154958 = c2_71413; ({ const Value t154959[] = {add(x_71418, Value((0.24 * d_71419))), add(h4_71420, Value(0.06))}; invoke(t154958, NM(185), SITE(104497), t154959, uint32_t(2)); }); });
(void)({ const Value t154960 = c2_71413; ({ const Value t154961[] = {add(x_71418, Value((0.2 * d_71419))), y_71416}; invoke(t154960, NM(185), SITE(104498), t154961, uint32_t(2)); }); });
(void)({ const Value t154962 = c2_71413; invoke(t154962, NM(184), SITE(104499), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// hyenas 73807
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value K_71582 = c[0]; Value q2_71583 = c[1]; Value T5_71584 = c[2]; 
(void)f2753(K_71582, q2_71583, T5_71584, TX(1200), ({ const Value t155192[] = {T5_71584, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2416, undefined, t155192, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_71585 = 0.0;
for (; (j_71585 < 1.0); (j_71585 = (j_71585 + 1.0))) {
(void)f2759(K_71582, q2_71583, T5_71584, 10.0, 0.8);
} }
return undefined;
}
// sheepfold 74609
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K_72158 = c[0]; Value i_72159 = c[1]; Value T5_72160 = c[2]; 
if (!truthy(({ const Value t156918[] = {K_72158, i_72159, Value((-18.0)), Value(18.0)}; call(G.wide2_2436, undefined, t156918, uint32_t(4)); }))) {
return undefined;
}
Value P15_72161 = ({ const Value t156919[] = {K_72158, i_72159, T5_72160}; call(G.at6_2435, undefined, t156919, uint32_t(3)); }); Value s2_72162 = ({ const Value t156920 = T5_72160; ({ const Value t156921[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t156920, NM(269), SITE(105762), t156921, uint32_t(1)); }); });
(void)({ const Value t156922 = K_72158; ({ const Value t156923[] = {made(SHAPE(1812), {get(i_72159, NM(78), SITE(105763)), add(get(i_72159, NM(138), SITE(105764)), Value(1.0)), get(i_72159, NM(136), SITE(105765)), get(T5_72160, NM(157), SITE(105766)), TX(1336)}), TX(1336), made(SHAPE(1308), {Value(9.0), Value(16.0)})}; invoke(t156922, NM(1482), SITE(105767), t156923, uint32_t(3)); }); });
Value l_72163 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_72164 = 0.0;
for (; (e_72164 <= 22.0); (e_72164 = (e_72164 + 1.0))) {
(void)({ const Value t156925 = l_72163; ({ const Value t156926[] = {listed({Value(((-11.0) + e_72164)), Value((0.95 + (0.14 * num(({ const Value t156927[] = {get(i_72159, NM(136), SITE(105768)), Value(e_72164)}; call(G.hash_259, undefined, t156927, uint32_t(2)); })))))})}; invoke(t156925, NM(2), SITE(105769), t156926, uint32_t(1)); }); });
} }
(void)({ const Value t156928 = l_72163; ({ const Value t156929[] = {listed({Value(11.0), Value(0.0)})}; invoke(t156928, NM(2), SITE(105770), t156929, uint32_t(1)); }); });
(void)({ const Value t156930 = P15_72161; ({ const Value t156931[] = {l_72163, s2_72162}; invoke(t156930, NM(274), SITE(105771), t156931, uint32_t(2)); }); });
(void)({ const Value t156932 = P15_72161; ({ const Value t156933[] = {({ Arr* t156934 = array(2); t156934->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t156934, ({ const Value t156935 = global(NM(174), SITE(105772)); ({ const Value t156936[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w11701, "", 2, {}, 2))}; invoke(t156935, NM(130), SITE(105773), t156936, uint32_t(2)); }); })); Value{t156934}; }), ({ const Value t156937[] = {K_72158}; call(G.SKIRT_2432, undefined, t156937, uint32_t(1)); }), Value(0.7)}; invoke(t156932, NM(275), SITE(105774), t156933, uint32_t(3)); }); });
(void)({ const Value t156938[] = {K_72158, P15_72161, get(T5_72160, NM(269), SITE(105775)), get(i_72159, NM(136), SITE(105776)), made(SHAPE(1813), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6705, undefined, t156938, uint32_t(5)); });
(void)({ const Value t156939 = K_72158; ({ const Value t156940[] = {Value((num(get(i_72159, NM(78), SITE(105777))) - 13.0)), get(i_72159, NM(138), SITE(105778)), ({ Obj* t156941 = object(4); copyInto(t156941, ({ const Value t156942 = K_72158; ({ const Value t156943[] = {Value(Jmod(num(get(i_72159, NM(136), SITE(105779))), 47.0))}; invoke(t156942, NM(378), SITE(105780), t156943, uint32_t(1)); }); })); t156941->put(NM(103), Value(2.0)); t156941->put(NM(104), TX(8147)); t156941->put(NM(58), TX(1038)); Value{t156941}; })}; invoke(t156939, NM(156), SITE(105781), t156940, uint32_t(3)); }); });
(void)({ const Value t156944 = K_72158; ({ const Value t156945[] = {TX(608), Value((num(get(i_72159, NM(78), SITE(105782))) - 15.0)), get(i_72159, NM(138), SITE(105783)), made(SHAPE(1707), {Value(1.0), TX(8119), Value((num(get(K_72158, NM(153), SITE(105784))) * 5.0))})}; invoke(t156944, NM(986), SITE(105785), t156945, uint32_t(4)); }); });
return undefined;
}
// hens 75844
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72680 = c[0]; 
const Value t158516 = S37_72680; needObject(t158516); Value P15_72681 = get(t158516, NM(677), SITE(106816)); Value mat5_72682 = get(t158516, NM(269), SITE(106817)); Value K_72683 = get(t158516, NM(1029), SITE(106818)); Value cane2_72684 = ({ const Value t158517[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_72682, undefined, t158517, uint32_t(1)); });
(void)({ const Value t158518[] = {S37_72680, Value(0.2), ({ const Value t158519 = S37_72680; ({ const Value t158520[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158519, NM(959), SITE(106819), t158520, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t158518, uint32_t(3)); });
(void)({ const Value t158521 = S37_72680; ({ const Value t158522[] = {Value(function(w11809, "", 0, {P15_72681, K_72683, S37_72680, cane2_72684, mat5_72682}, 2))}; invoke(t158521, NM(1077), SITE(106820), t158522, uint32_t(1)); }); });
(void)({ const Value t158523[] = {S37_72680, Value(0.6)}; call(G.seller_2470, undefined, t158523, uint32_t(2)); });
(void)({ const Value t158524[] = {S37_72680, listed({Value((-2.4))})}; call(G.buyers_2471, undefined, t158524, uint32_t(2)); });
return undefined;
}
// function 75868
Value w11812(const Call& c) { (void)c;   const Value K_72694 = c.fn->held_()[0]; const Value S37_72691 = c.fn->held_()[1]; const Value P15_72692 = c.fn->held_()[2]; const Value mat5_72693 = c.fn->held_()[3];   
(void)({ const Value t158562 = K_72694; ({ const Value t158563[] = {made(SHAPE(1642), {Value((num(get(S37_72691, NM(113), SITE(106848))) - 0.2)), get(S37_72691, NM(138), SITE(106849)), Value(double(i32(num(get(S37_72691, NM(140), SITE(106850)))) & i32(4095.0))), get(S37_72691, NM(157), SITE(106851))}), TX(789), made(SHAPE(1308), {Value(4.0), Value(4.4)})}; invoke(t158562, NM(1482), SITE(106852), t158563, uint32_t(3)); }); });
(void)f2815(S37_72691, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t158564 = P15_72692; ({ const Value t158565[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t158566[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_72693, undefined, t158566, uint32_t(1)); })}; invoke(t158564, NM(274), SITE(106853), t158565, uint32_t(2)); }); });
(void)({ const Value t158567 = P15_72692; ({ const Value t158568[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t158569 = K_72694; ({ const Value t158570[] = {({ const Value t158571 = K_72694; ({ const Value t158572[] = {get(get(K_72694, NM(191), SITE(106854)), NM(302), SITE(106855)), get(get(K_72694, NM(191), SITE(106856)), NM(13), SITE(106857)), Value(0.4)}; invoke(t158571, NM(263), SITE(106858), t158572, uint32_t(3)); }); })}; invoke(t158569, NM(262), SITE(106859), t158570, uint32_t(1)); }); }), Value(false)}; invoke(t158567, NM(112), SITE(106860), t158568, uint32_t(6)); }); });
(void)({ const Value t158573 = K_72694; ({ const Value t158574[] = {add(get(S37_72691, NM(113), SITE(106861)), Value(3.0)), Value((num(get(S37_72691, NM(138), SITE(106862))) - 0.4)), ({ Obj* t158575 = object(5); copyInto(t158575, ({ const Value t158576 = K_72694; ({ const Value t158577[] = {Value(double(i32(num(get(S37_72691, NM(140), SITE(106863)))) & i32(1023.0)))}; invoke(t158576, NM(378), SITE(106864), t158577, uint32_t(1)); }); })); t158575->put(NM(58), TX(1038)); t158575->put(NM(144), Value((-1.0))); t158575->put(NM(103), Value(2.0)); t158575->put(NM(104), TX(2065)); Value{t158575}; })}; invoke(t158573, NM(156), SITE(106865), t158574, uint32_t(3)); }); });
return undefined;
}
// planters 78231
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value K_73900 = c[0]; Value q2_73901 = c[1]; Value T5_73902 = c[2]; 
Value k_73903 = element(f2843(({ const Value t161880[] = {K_73900}; call(G.dayOf_2490, undefined, t161880, uint32_t(1)); }), undefined), 0.0); bool gold2_73904 = (equal(k_73903, TX(2073)) || equal(k_73903, TX(2074))); double n3_73905 = (4.0 + double(i32((num(({ const Value t161881 = T5_73902; ({ const Value t161882[] = {Value(1.0)}; invoke(t161881, NM(157), SITE(108888), t161882, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_73906 = 0.0;
for (; (j_73906 < n3_73905); (j_73906 = (j_73906 + 1.0))) {
{
Value X_73907 = ({ Value t161887 = ({ Value t161884 = get(q2_73901, NM(78), SITE(108889)); add(t161884, Value(((j_73906 - (n3_73905 / 2.0)) * 2.4))); }); add(t161887, Value((0.5 * num(({ const Value t161885 = T5_73902; ({ const Value t161886[] = {Value((3.0 + j_73906))}; invoke(t161885, NM(157), SITE(108890), t161886, uint32_t(1)); }); }))))); }); bool up6_73908 = (std::sin(({ double t161888 = (num(get(K_73900, NM(153), SITE(108891))) * 0.21); (t161888 + (j_73906 * 1.9)); })) > 0.82);
(void)({ const Value t161889[] = {K_73900, X_73907, ({ Value t161890 = get(q2_73901, NM(138), SITE(108892)); add(t161890, Value(double(i32(j_73906) & i32(1.0)))); }), Value(({ double t161891 = (num(get(q2_73901, NM(140), SITE(108893))) * 3.0); (t161891 + j_73906); })), made(SHAPE(1706), {(up6_73908 ? TX(70) : TX(719)), Value((truthy(Jmod(j_73906, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2541, undefined, t161889, uint32_t(5)); });
const Value t161893 = listOf(({ const Value t161892[] = {K_73900, add(X_73907, Value(0.9)), get(q2_73901, NM(138), SITE(108894))}; call(G.foot4_2539, undefined, t161892, uint32_t(3)); })); Value x_73909 = element(t161893, 0.0); Value y_73910 = element(t161893, 1.0); Value m3_73911 = element(t161893, 2.0); Value P15_73912 = ({ const Value t161894[] = {K_73900, x_73909, y_73910, m3_73911, get(T5_73902, NM(268), SITE(108895))}; call(G.pen5_2492, undefined, t161894, uint32_t(5)); });
if ((less(m3_73911, Value(3.0), 1) && (Jmod(j_73906, 2.0) == 0.0))) {
(void)({ const Value t161895 = P15_73912; ({ const Value t161896[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t161897 = T5_73902; ({ const Value t161898[] = {(gold2_73904 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t161897, NM(181), SITE(108896), t161898, uint32_t(1)); }); })}; invoke(t161895, NM(274), SITE(108897), t161896, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// marabout 81525
Value w12216(const Call& c) { Globals& G = *now_; (void)c;     Value K_75476 = c[0]; Value i_75477 = c[1]; Value T5_75478 = c[2]; 
Value P15_75479 = ({ const Value t166272[] = {K_75476, T5_75478, Value(1.0), Value(1.0)}; call(G.P02_2606, undefined, t166272, uint32_t(4)); }); Value w_75480 = ({ const Value t166273 = T5_75478; ({ const Value t166274[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t166273, NM(269), SITE(111569), t166274, uint32_t(1)); }); });
(void)({ const Value t166275 = P15_75479; ({ const Value t166276[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_75480}; invoke(t166275, NM(112), SITE(111570), t166276, uint32_t(5)); }); });
for (Walk t166277(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t166277.next();) { Value a2_75481 = t166277.now();
(void)({ const Value t166278 = P15_75479; ({ const Value t166279[] = {listed({listed({a2_75481, Value(3.6)}), listed({add(a2_75481, Value(0.1)), Value(4.1)}), listed({add(a2_75481, Value(0.35)), Value(4.4)}), listed({add(a2_75481, Value(0.6)), Value(4.1)}), listed({add(a2_75481, Value(0.7)), Value(3.6)})}), w_75480}; invoke(t166278, NM(274), SITE(111571), t166279, uint32_t(2)); }); });
}
(void)({ const Value t166280 = P15_75479; ({ const Value t166281[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_75480}; invoke(t166280, NM(512), SITE(111572), t166281, uint32_t(2)); }); });
(void)({ const Value t166282 = P15_75479; ({ const Value t166283[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t166284 = T5_75478; ({ const Value t166285[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t166284, NM(269), SITE(111573), t166285, uint32_t(1)); }); })}; invoke(t166282, NM(261), SITE(111574), t166283, uint32_t(4)); }); });
(void)({ const Value t166286 = P15_75479; ({ const Value t166287[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t166288 = T5_75478; ({ const Value t166289[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t166288, NM(269), SITE(111575), t166289, uint32_t(1)); }); })}; invoke(t166286, NM(512), SITE(111576), t166287, uint32_t(2)); }); });
(void)({ const Value t166290 = P15_75479; ({ const Value t166291[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_75480}; invoke(t166290, NM(112), SITE(111577), t166291, uint32_t(5)); }); });
(void)({ const Value t166292 = P15_75479; ({ const Value t166293[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_75480}; invoke(t166292, NM(112), SITE(111578), t166293, uint32_t(5)); }); });
(void)({ Value t166294 = add(get(i_75477, NM(78), SITE(111579)), Value(7.0)); Value t166295 = add(get(i_75477, NM(138), SITE(111580)), Value(1.0)); double t166296 = double(i32(num(get(i_75477, NM(136), SITE(111581)))) & i32(7.0)); f2750(K_75476, TX(8139), t166294, t166295, Value(5.0), Value(t166296), get(T5_75478, NM(269), SITE(111582)), undefined, undefined); });
if (less(get(get(K_75476, NM(191), SITE(111583)), NM(223), SITE(111584)), Value(0.01), 1)) {
(void)({ const Value t166297[] = {K_75476, P15_75479, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2605, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t166297, uint32_t(6)); });
}
return undefined;
}
// berghouse 81848
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value K_75708 = c[0]; Value i_75709 = c[1]; Value T5_75710 = c[2]; 
Value P15_75711 = ({ const Value t167082[] = {K_75708, T5_75710, ({ const Value t167083[] = {T5_75710}; call(G.flip_2609, undefined, t167083, uint32_t(1)); })}; call(G.P02_2606, undefined, t167082, uint32_t(3)); }); const Value t167084 = T5_75710; needObject(t167084); Value r_75712 = get(t167084, NM(157), SITE(112049)); Value st4_75713 = ({ const Value t167085 = T5_75710; ({ const Value t167086[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t167085, NM(269), SITE(112050), t167086, uint32_t(1)); }); }); Value roof5_75714 = ({ const Value t167087 = T5_75710; ({ const Value t167088[] = {({ Value t167090 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t167090, double(i32((num(({ const Value t167089[] = {Value(2.0)}; call(r_75712, undefined, t167089, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167087, NM(269), SITE(112051), t167088, uint32_t(1)); }); });
(void)({ const Value t167091 = P15_75711; ({ const Value t167092[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_75713}; invoke(t167091, NM(112), SITE(112052), t167092, uint32_t(5)); }); });
(void)({ const Value t167093 = P15_75711; ({ const Value t167094[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof5_75714}; invoke(t167093, NM(274), SITE(112053), t167094, uint32_t(2)); }); });
for (Walk t167095(listed({Value((-7.5)), Value(7.5)})); t167095.next();) { Value a2_75715 = t167095.now();
{
(void)({ const Value t167096 = P15_75711; ({ const Value t167097[] = {listed({listed({Value((num(a2_75715) - 3.0)), Value(0.0)}), listed({Value((num(a2_75715) - 3.0)), Value(3.6)}), listed({a2_75715, Value(6.6)}), listed({add(a2_75715, Value(3.0)), Value(3.6)}), listed({add(a2_75715, Value(3.0)), Value(0.0)})}), st4_75713}; invoke(t167096, NM(274), SITE(112054), t167097, uint32_t(2)); }); });
(void)({ const Value t167098 = P15_75711; ({ const Value t167099[] = {listed({listed({listed({Value((num(a2_75715) - 3.5)), Value(3.2)}), listed({a2_75715, Value(6.9)}), listed({add(a2_75715, Value(3.5)), Value(3.2)})})}), roof5_75714, Value(Jmax(1.4, (0.4 * num(get(T5_75710, NM(264), SITE(112055))))))}; invoke(t167098, NM(275), SITE(112056), t167099, uint32_t(3)); }); });
(void)({ const Value t167100 = P15_75711; ({ const Value t167101[] = {Value((num(a2_75715) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t167102[] = {K_75708, ({ const Value t167103[] = {add(a2_75715, Value(20.0))}; call(r_75712, undefined, t167103, uint32_t(1)); })}; call(G.pane3_2491, undefined, t167102, uint32_t(2)); })}; invoke(t167100, NM(112), SITE(112057), t167101, uint32_t(5)); }); });
}
}
(void)({ const Value t167104 = P15_75711; ({ const Value t167105[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof5_75714}; invoke(t167104, NM(274), SITE(112058), t167105, uint32_t(2)); }); });
(void)({ const Value t167106 = P15_75711; ({ const Value t167107[] = {({ const Value t167108 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t167109[] = {Value(function(w12248, "", 1, {}, 2))}; invoke(t167108, NM(16), SITE(112059), t167109, uint32_t(1)); }); }), ({ const Value t167110 = T5_75710; ({ const Value t167111[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t167110, NM(269), SITE(112060), t167111, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_75710, NM(264), SITE(112061))))))}; invoke(t167106, NM(275), SITE(112062), t167107, uint32_t(3)); }); });
(void)({ const Value t167112 = P15_75711; ({ const Value t167113[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t167114 = T5_75710; ({ const Value t167115[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t167114, NM(269), SITE(112063), t167115, uint32_t(1)); }); })}; invoke(t167112, NM(112), SITE(112064), t167113, uint32_t(5)); }); });
(void)({ const Value t167116 = P15_75711; ({ const Value t167117[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t167118[] = {K_75708, ({ const Value t167119[] = {Value(5.0)}; call(r_75712, undefined, t167119, uint32_t(1)); })}; call(G.pane3_2491, undefined, t167118, uint32_t(2)); })}; invoke(t167116, NM(112), SITE(112065), t167117, uint32_t(5)); }); });
(void)({ const Value t167120 = P15_75711; ({ const Value t167121[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_75713}; invoke(t167120, NM(112), SITE(112066), t167121, uint32_t(5)); }); });
(void)({ const Value t167122[] = {K_75708, P15_75711, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2411, undefined, t167122, uint32_t(6)); });
for (Walk t167123(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t167123.next();) { Value a2_75717 = t167123.now();
(void)({ Value t167126 = ({ Value t167124 = get(i_75709, NM(78), SITE(112067)); add(t167124, Value((num(get(P15_75711, NM(144), SITE(112068))) * num(a2_75717)))); }); Value t167127 = add(get(i_75709, NM(138), SITE(112069)), Value(1.0)); double t167128 = (12.0 + (3.0 * num(({ const Value t167125[] = {add(a2_75717, Value(60.0))}; call(r_75712, undefined, t167125, uint32_t(1)); })))); double t167129 = double(i32(num(a2_75717)) & i32(7.0)); f2750(K_75708, TX(8146), t167126, t167127, Value(t167128), Value(t167129), get(T5_75710, NM(269), SITE(112070)), undefined, undefined); });
}
if (less(get(get(K_75708, NM(191), SITE(112071)), NM(223), SITE(112072)), Value(0.01), 1)) {
(void)({ const Value t167130[] = {K_75708, P15_75711, listed({listed({Value(0.0), Value(2.7)})}), G.WARM16_2602, Value(1.0), Value(3.4)}; call(G.lampRow_2548, undefined, t167130, uint32_t(6)); });
}
return undefined;
}
// dry 82234
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value d_76066 = c[0]; 
return Value((0.34 * (num(({ const Value t167849[] = {d_76066}; call(G.green2_2640, undefined, t167849, uint32_t(1)); })) - 0.72)));
}
// species 83377
Value w12348(const Call& c) { (void)c;     Value r_76106 = c[0]; 
return (less(r_76106, Value(0.2), 0) ? listed({TX(8279), Value(1.2), Value(3.0)}) : (less(r_76106, Value(0.5), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : (less(r_76106, Value(0.72), 0) ? listed({TX(8146), Value(9.0), Value(16.0)}) : (less(r_76106, Value(0.84), 0) ? listed({TX(8136), Value(1.4), Value(3.0)}) : listed({TX(124), Value(0.6), Value(2.4)})))));
}
// fruit 83534
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76144 = c[0]; 
const Value t167971 = S37_76144; needObject(t167971); Value P15_76145 = get(t167971, NM(677), SITE(112587)); Value mat5_76146 = get(t167971, NM(269), SITE(112588)); Value r_76147 = get(t167971, NM(157), SITE(112589));
if (less(({ const Value t167972[] = {Value(1.0)}; call(r_76147, undefined, t167972, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t167973[] = {S37_76144, Value(0.0), ({ const Value t167974 = S37_76144; ({ const Value t167975[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t167974, NM(959), SITE(112590), t167975, uint32_t(2)); }); }), made(SHAPE(1821), {(less(({ const Value t167976[] = {Value(3.0)}; call(r_76147, undefined, t167976, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE12_2453 : ({ 0.0; undefined; }))})}; call(G.sunshade_6726, undefined, t167973, uint32_t(4)); });
} else {
(void)({ const Value t167977[] = {S37_76144, Value(0.0), Value(3.8), Value(2.1), ({ const Value t167978 = S37_76144; ({ const Value t167979[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t167978, NM(959), SITE(112591), t167979, uint32_t(2)); }); })}; call(G.tarp_6725, undefined, t167977, uint32_t(5)); });
}
(void)({ const Value t167980[] = {S37_76144, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2461, undefined, t167980, uint32_t(4)); });
(void)({ const Value t167981 = S37_76144; ({ const Value t167982[] = {Value(function(w12362, "", 0, {S37_76144, r_76147}, 2))}; invoke(t167981, NM(1077), SITE(112592), t167982, uint32_t(1)); }); });
(void)({ const Value t167983[] = {S37_76144, Value(0.4)}; call(G.seller2_2674, undefined, t167983, uint32_t(2)); });
(void)({ const Value t167984[] = {S37_76144, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2675, undefined, t167984, uint32_t(2)); });
(void)({ const Value t167985 = S37_76144; ({ const Value t167986[] = {Value(0.0), Value(1.95)}; invoke(t167985, NM(1581), SITE(112593), t167986, uint32_t(2)); }); });
return undefined;
}
// seaoats 85020
Value w12509(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169029[] = {G.seaoats_2754}; call(G.soft4_2755, undefined, t169029, uint32_t(1)); });
}
// function 85758
Value w12547(const Call& c) { (void)c;     Value __76959 = c[0]; Value e_76960 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_76960) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_76960) * 4.0))), Value(1.7)})});
}
// panther 86719
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_77638 = c[0]; Value q2_77639 = c[1]; Value T5_77640 = c[2]; 
const Value t172144 = listOf(({ const Value t172140[] = {({ Value t172143 = get(K_77638, NM(153), SITE(115064)); add(t172143, Value((60.0 * num(({ const Value t172141 = T5_77640; ({ const Value t172142[] = {Value(1.0)}; invoke(t172141, NM(157), SITE(115065), t172142, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2770, undefined, t172140, uint32_t(3)); })); Value at15_77641 = element(t172144, 0.0); Value dir_77642 = element(t172144, 1.0);
(void)({ const Value t172145 = K_77638; ({ const Value t172146[] = {TX(8500), add(get(q2_77639, NM(78), SITE(115066)), at15_77641), get(q2_77639, NM(138), SITE(115067)), made(SHAPE(1879), {dir_77642, Value((num(get(K_77638, NM(153), SITE(115068))) * 5.0)), TX(8501), Value(0.2)})}; invoke(t172145, NM(986), SITE(115069), t172146, uint32_t(4)); }); });
return undefined;
}
// function 89681
Value w12882(const Call& c) { (void)c;     Value x_79157 = c[0]; 
return listed({listed({x_79157, Value(31.6)}), listed({x_79157, Value(32.5)})});
}
// locksNear 90709
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value w_79303 = c[0]; Value a2_79304 = c[1]; Value b_79305 = c[2]; 
Value out10_79306 = Value(array());
Value was_79307 = null;
for (Walk t176850(listed({a2_79304, Value((num(add(a2_79304, b_79305)) / 2.0)), b_79305})); t176850.next();) { Value s2_79308 = t176850.now();
{
Value l_79309 = ({ const Value t176851[] = {w_79303, s2_79308}; call(G.spot2_2905, undefined, t176851, uint32_t(2)); });
if (truthy(({ const Value t176852 = l_79309; !truthy(t176852) ? t176852 : Value(!equal(l_79309, was_79307)); }))) {
{
for (Walk t176853(l_79309); t176853.next();) { Value q2_79310 = t176853.now();
if (((less(get(q2_79310, NM(126), SITE(117736)), a2_79304, 1) && less(get(q2_79310, NM(125), SITE(117737)), b_79305, 0)) && !truthy(({ const Value t176854 = out10_79306; ({ const Value t176855[] = {q2_79310}; invoke(t176854, NM(305), SITE(117738), t176855, uint32_t(1)); }); })))) {
(void)({ const Value t176856 = out10_79306; ({ const Value t176857[] = {q2_79310}; invoke(t176856, NM(2), SITE(117739), t176857, uint32_t(1)); }); });
}
}
}
}
(void)(was_79307 = l_79309);
}
}
return out10_79306;
}
// reach4 90746
Value w12969(const Call& c) { (void)c;     Value v_79325 = c[0]; Value t176888 = c[1]; if (t176888.undef()) t176888 = Value(0.0); Value a2_79326 = t176888; 
Value u_79327 = add(v_79325, Value((Jmax(0.0, num(a2_79326)) * 0.8)));
return Value(({ double t176889 = ((num(u_79327) * 1.42) + 7.0); Jmax(t176889, Jmin(13.0, ((num(u_79327) * 3.0) + 6.0))); }));
}
// balconies 92777
Value w13171(const Call& c) { (void)c;     Value sd_80251 = c[0]; Value w_80252 = c[1]; Value h4_80253 = c[2]; 
Value l_80255 = Value(array());
{ double f3_80257 = 0.0;
for (; ({ double t178777 = f3_80257; (t178777 < Jround(((num(h4_80253) - 4.1) / 3.3))); }); (f3_80257 = (f3_80257 + 1.0))) {
if (less(f13172((20.0 + f3_80257), sd_80251), Value(0.62), 0)) {
(void)({ const Value t178778 = l_80255; ({ const Value t178779[] = {listed({Value(({ double t178780 = ((-num(w_80252)) / 2.0); (t178780 + (num(w_80252) * (0.06 + (0.3 * num(f13172((30.0 + f3_80257), sd_80251)))))); })), Value((num(w_80252) * (0.3 + (0.4 * num(f13172((40.0 + f3_80257), sd_80251)))))), Value((4.6 + (f3_80257 * 3.3)))})}; invoke(t178778, NM(2), SITE(118829), t178779, uint32_t(1)); }); });
}
} }
return l_80255;
}
// function 95300
Value w13280(const Call& c) { Globals& G = *now_; (void)c;   const Value k_80618 = c.fn->held_()[0]; const double wm_80620 = num(c.fn->held_()[1]); const double hm_80619 = num(c.fn->held_()[2]); Box* e_80613 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_80621 = c[0]; 
return ({ const Value t179563 = G.TOWER2_2958; const Value t179564 = element(t179563, k_80618); ({ const Value t179565[] = {B13_80621, Value(wm_80620), Value(hm_80619), Value((11.0 + Jmod(num(e_80613->v), 5.0)))}; call(t179564, t179563, t179565, uint32_t(4)); }); });
}
// rocketgarden 96835
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K_81281 = c[0]; Value i_81282 = c[1]; Value T5_81283 = c[2]; 
Value P15_81284 = ({ const Value t181485[] = {K_81281, i_81282, T5_81283}; call(G.begin2_3158, undefined, t181485, uint32_t(3)); }); Value mat5_81285 = ({ const Value t181486[] = {K_81281, T5_81283}; call(G.matOf_3175, undefined, t181486, uint32_t(2)); });
(void)({ const Value t181487 = P15_81284; ({ const Value t181488[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t181489[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_81285, undefined, t181489, uint32_t(1)); })}; invoke(t181487, NM(112), SITE(120392), t181488, uint32_t(5)); }); });
for (Walk t181490(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t181490.next();) { const Value t181491 = listOf(t181490.now()); Value x_81286 = element(t181491, 0.0); Value h4_81287 = element(t181491, 1.0); Value b_81288 = element(t181491, 2.0); Value f3_81289 = element(t181491, 3.0);
{
(void)f3500(K_81281, P15_81284, x_81286, h4_81287, mat5_81285, made(SHAPE(1949), {b_81288, f3_81289}));
(void)({ const Value t181492[] = {K_81281, P15_81284, x_81286, add(h4_81287, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_81286}; call(G.blinker_3176, undefined, t181492, uint32_t(7)); });
}
}
(void)({ const Value t181493 = P15_81284; ({ const Value t181494[] = {f3498(P15_81284, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t181493, NM(275), SITE(120393), t181494, uint32_t(3)); }); });
(void)({ const Value t181495 = P15_81284; ({ const Value t181496[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t181495, NM(275), SITE(120394), t181496, uint32_t(3)); }); });
if (less(get(get(K_81281, NM(191), SITE(120395)), NM(223), SITE(120396)), Value(0.02), 1)) {
for (Walk t181497(listed({Value((-30.0)), Value(30.0)})); t181497.next();) { Value x_81290 = t181497.now();
(void)({ const Value t181498[] = {K_81281, ({ const Value t181499 = P15_81284; ({ const Value t181500[] = {x_81290}; invoke(t181499, NM(113), SITE(120397), t181500, uint32_t(1)); }); }), ({ const Value t181501 = P15_81284; ({ const Value t181502[] = {Value(6.0)}; invoke(t181501, NM(270), SITE(120398), t181502, uint32_t(1)); }); }), Value((34.0 * num(get(P15_81284, NM(264), SITE(120399))))), G.WARM23_3147, Value((0.4 * num(get(get(K_81281, NM(191), SITE(120400)), NM(223), SITE(120401)))))}; call(G.glow3_2493, undefined, t181498, uint32_t(6)); });
}
}
return undefined;
}
// koi 97500
Value w13443(const Call& c) { (void)c;     Value d_81555 = c[0]; 
return Value((less(d_81555, Value(104.0), 1) && less(d_81555, Value(127.0), 0)));
}
// chaRow 97798
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81851 = c[0]; 
Value l_81852 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_81853 = (5.0 + Jmod(num(s2_81851), 3.0)); double p_81854 = (3.0 * num(({ const Value t182599[] = {s2_81851, Value(7.0)}; call(G.hash_259, undefined, t182599, uint32_t(2)); })));
{ double i_81855 = 0.0;
for (; (i_81855 <= 44.0); (i_81855 = (i_81855 + 1.0))) {
{
double a2_81856 = (M_PI * (1.0 - (i_81855 / 44.0))); double k_81857 = ({ double t182602 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_81853 * a2_81856) + p_81854))))) + (0.035 * (num(({ const Value t182601[] = {s2_81851, Value(i_81855)}; call(G.hash_259, undefined, t182601, uint32_t(2)); })) - 0.5))); (t182602 + (truthy(double(i32(i_81855) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_81858 = std::cos(a2_81856);
(void)({ const Value t182603 = l_81852; ({ const Value t182604[] = {listed({Value((((Jsign(q2_81858) * Jpow(std::fabs(q2_81858), 0.85)) * 0.72) * k_81857)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_81856), 0.72)) * k_81857)))})}; invoke(t182603, NM(2), SITE(121000), t182604, uint32_t(1)); }); });
}
} }
(void)({ const Value t182605 = l_81852; ({ const Value t182606[] = {listed({Value(0.54), Value(0.0)})}; invoke(t182605, NM(2), SITE(121001), t182606, uint32_t(1)); }); });
return l_81852;
}
// shape7 97843
Value w13496(const Call& c) { (void)c;     Value k_81887 = c[0]; Value f3_81888 = c[1]; Value t182642 = c[2]; if (t182642.undef()) t182642 = Value(6.0); Value n3_81889 = t182642; 
return Value(function(w13497, "", 3, {n3_81889, f3_81888}, 2));
}
// lookAt2 98367
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value K_82010 = c[0]; Value X_82011 = c[1]; 
return ({ const Value t182902[] = {get(K_82010, NM(149), SITE(121125)), X_82011}; call(G.lookOf_372, undefined, t182902, uint32_t(2)); });
}
// deckAt 99422
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value K_82210 = c[0]; Value X_82211 = c[1]; 
Value q2_82212 = ({ const Value t183141[] = {K_82210, X_82211}; call(G.lookAt2_3281, undefined, t183141, uint32_t(2)); });
return ({ const Value t183146 = ({ const bool t183143 = ((!!truthy(q2_82212) && equal(get(q2_82212, NM(121), SITE(121242)), TX(411))) && (std::fabs((num(X_82211) - num(get(q2_82212, NM(594), SITE(121243))))) > 130.0)); !t183143 ? Value(t183143) : ({ const Value t183142[] = {K_82210, X_82211}; call(G.stretch_3313, undefined, t183142, uint32_t(2)); }); }); !truthy(t183146) ? t183146 : ({ const Value t183144 = K_82210; ({ const Value t183145[] = {X_82211, Value(40.0)}; invoke(t183144, NM(331), SITE(121244), t183145, uint32_t(2)); }); }); });
}
// function 99483
Value w13569(const Call& c) { (void)c;   const Value X_82214 = c.fn->held_()[0]; const Value q2_82215 = c.fn->held_()[1]; const Value k_82216 = c.fn->held_()[2];  Value K2_82217 = c[0]; 
return ({ const Value t183150 = ({ const Value t183149 = K2_82217; Value t183148 = get(t183149, NM(1679), SITE(121245)); if (!truthy(t183148)) { t183148 = Value(array()); set(t183149, NM(1679), t183148, SITE(121246)); } t183148; }); ({ const Value t183151[] = {listed({X_82214, q2_82215, k_82216})}; invoke(t183150, NM(2), SITE(121247), t183151, uint32_t(1)); }); });
}
// at15 99874
Value f13584(double e_82313, Value z_82314, Value i_82304, Value x02_82305, Value x12_82306, double n3_82311, Value K_82303) { Globals& G = *now_; 
Value X_82315 = ({ Value t183330 = get(i_82304, NM(78), SITE(121326)); add(t183330, ({ const Value t183329[] = {x02_82305, x12_82306, Value((e_82313 / n3_82311))}; call(G.mix3_256, undefined, t183329, uint32_t(3)); })); });
return listed({({ const Value t183331 = K_82303; ({ const Value t183332[] = {X_82315, z_82314}; invoke(t183331, NM(322), SITE(121327), t183332, uint32_t(2)); }); }), add(({ const Value t183333 = K_82303; ({ const Value t183334[] = {(less(z_82314, Value(52.0), 0) ? ({ const Value t183335 = get(K_82303, NM(149), SITE(121328)); ({ const Value t183336[] = {X_82315}; invoke(t183335, NM(42), SITE(121329), t183336, uint32_t(1)); }); }) : ({ const Value t183337 = get(K_82303, NM(79), SITE(121330)); ({ const Value t183338[] = {X_82315, z_82314}; invoke(t183337, NM(54), SITE(121331), t183338, uint32_t(2)); }); })), z_82314}; invoke(t183333, NM(323), SITE(121332), t183334, uint32_t(2)); }); }), Value(1.0))});
}
// function 100836
Value w13625(const Call& c) { (void)c;   const double dir_82607 = num(c.fn->held_()[0]);  Value __82612 = c[0]; Value e_82613 = c[1]; 
return f13623(Value((num(e_82613) / 12.0)), dir_82607);
}
// laketorii 100997
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K_82726 = c[0]; Value i_82727 = c[1]; Value T5_82728 = c[2]; 
Value P15_82729 = ({ const Value t184428[] = {K_82726, get(T5_82728, NM(113), SITE(121888)), ({ const Value t184429 = K_82726; ({ const Value t184430[] = {Value(0.0), get(i_82727, NM(138), SITE(121889))}; invoke(t184429, NM(323), SITE(121890), t184430, uint32_t(2)); }); }), get(T5_82728, NM(264), SITE(121891)), get(T5_82728, NM(49), SITE(121892))}; call(G.pen6_3215, undefined, t184428, uint32_t(5)); });
(void)({ const Value t184431[] = {K_82726, P15_82729, Value(0.0), Value(9.0), G.VERM_3209, made(SHAPE(1968), {Value(1.0)})}; call(G.torii_3235, undefined, t184431, uint32_t(6)); });
(void)({ const Value t184432[] = {K_82726, P15_82729, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3353, undefined, t184432, uint32_t(4)); });
(void)({ const Value t184433 = P15_82729; ({ const Value t184434[] = {({ const Value t184435[] = {get(i_82727, NM(136), SITE(121893)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2506, undefined, t184435, uint32_t(7)); }), ({ const Value t184436 = T5_82728; ({ const Value t184437[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t184436, NM(269), SITE(121894), t184437, uint32_t(1)); }); })}; invoke(t184433, NM(274), SITE(121895), t184434, uint32_t(2)); }); });
return undefined;
}
// brewery 101159
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K_82848 = c[0]; Value i_82849 = c[1]; Value T5_82850 = c[2]; 
Value P15_82851 = ({ const Value t184826[] = {K_82848, T5_82850}; call(G.at7_3331, undefined, t184826, uint32_t(2)); }); Value f3_82852 = ({ const Value t184827[] = {K_82848}; call(G.near6_2489, undefined, t184827, uint32_t(1)); }); Value s2_82853 = get(i_82849, NM(136), SITE(122123));
(void)({ const Value t184828[] = {K_82848, P15_82851, Value((-14.0)), Value(9.0), s2_82853}; call(G.storehouse_3330, undefined, t184828, uint32_t(5)); });
(void)({ const Value t184829[] = {K_82848, P15_82851, Value(6.0), Value(9.0), add(s2_82853, Value(1.0))}; call(G.storehouse_3330, undefined, t184829, uint32_t(5)); });
(void)({ const Value t184830 = P15_82851; ({ const Value t184831[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t184832[] = {G.PLASTER4_3321}; call(f3_82852, undefined, t184832, uint32_t(1)); })}; invoke(t184830, NM(112), SITE(122124), t184831, uint32_t(5)); }); });
(void)({ const Value t184833[] = {K_82848, P15_82851, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t184834[] = {element(G.WOOD4_3320, 1.0)}; call(f3_82852, undefined, t184834, uint32_t(1)); }), s2_82853}; call(G.lattice2_3324, undefined, t184833, uint32_t(8)); });
(void)({ const Value t184835 = P15_82851; ({ const Value t184836[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t184837 = K_82848; ({ const Value t184838[] = {({ const Value t184839 = K_82848; ({ const Value t184840[] = {({ const Value t184841 = get(K_82848, NM(191), SITE(122125)); ({ const Value t184842[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t184841, NM(296), SITE(122126), t184842, uint32_t(1)); }); }), G.WARM24_3205, Value((0.8 * num(({ const Value t184843[] = {K_82848}; call(G.eve3_3224, undefined, t184843, uint32_t(1)); }))))}; invoke(t184839, NM(263), SITE(122127), t184840, uint32_t(3)); }); })}; invoke(t184837, NM(262), SITE(122128), t184838, uint32_t(1)); }); })}; invoke(t184835, NM(112), SITE(122129), t184836, uint32_t(5)); }); });
(void)({ const Value t184844[] = {K_82848, P15_82851, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2324)}; call(G.noren_3238, undefined, t184844, uint32_t(8)); });
(void)({ const Value t184845[] = {K_82848, P15_82851, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t184846[] = {element(G.TILE5_3319, 0.0)}; call(f3_82852, undefined, t184846, uint32_t(1)); }), made(SHAPE(564), {TX(190), Value(0.8), Value(0.6)})}; call(G.roof2_3233, undefined, t184845, uint32_t(8)); });
(void)({ const Value t184847 = P15_82851; ({ const Value t184848[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t184849[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_82852, undefined, t184849, uint32_t(1)); })}; invoke(t184847, NM(261), SITE(122130), t184848, uint32_t(4)); }); });
(void)({ const Value t184850 = P15_82851; ({ const Value t184851[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t184852[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_82852, undefined, t184852, uint32_t(1)); }), Value(1.0)}; invoke(t184850, NM(275), SITE(122131), t184851, uint32_t(3)); }); });
(void)({ const Value t184853 = P15_82851; ({ const Value t184854[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t184855[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_82852, undefined, t184855, uint32_t(1)); })}; invoke(t184853, NM(112), SITE(122132), t184854, uint32_t(5)); }); });
(void)({ const Value t184856[] = {K_82848, P15_82851, ({ Value t184858 = listed({TX(8785), TX(8786), TX(8787)}); element(t184858, ({ const Value t184857[] = {s2_82853, Value(3.0)}; call(G.mod2_3278, undefined, t184857, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t184859[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_82852, undefined, t184859, uint32_t(1)); })}; call(G.down2_3223, undefined, t184856, uint32_t(7)); });
if (less(({ const Value t184860 = T5_82850; ({ const Value t184861[] = {Value(2.0)}; invoke(t184860, NM(157), SITE(122133), t184861, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t184862[] = {K_82848, P15_82851, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_82853}; call(G.steam_3273, undefined, t184862, uint32_t(8)); });
}
{ double e_82854 = 0.0;
for (; (e_82854 < 4.0); (e_82854 = (e_82854 + 1.0))) {
{ double y_82855 = 0.0;
for (; ({ double t184865 = y_82855; (t184865 < (3.0 - ((e_82854 > 1.0) ? 1.0 : 0.0))); }); (y_82855 = (y_82855 + 1.0))) {
{
(void)({ const Value t184866 = P15_82851; ({ const Value t184867[] = {Value((((-4.4) + (e_82854 * 1.1)) + 7.4)), Value((y_82855 * 0.8)), Value(1.0), Value(0.78), ({ const Value t184868[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_82852, undefined, t184868, uint32_t(1)); })}; invoke(t184866, NM(112), SITE(122134), t184867, uint32_t(5)); }); });
(void)({ const Value t184869 = P15_82851; ({ const Value t184870[] = {listed({listed({listed({Value((3.0 + (e_82854 * 1.1))), Value(((y_82855 * 0.8) + 0.4))}), listed({Value((4.0 + (e_82854 * 1.1))), Value(((y_82855 * 0.8) + 0.4))})})}), ({ const Value t184871[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_82852, undefined, t184871, uint32_t(1)); }), Value(1.0)}; invoke(t184869, NM(275), SITE(122135), t184870, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// fire3 101480
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K_83079 = c[0]; Value P15_83080 = c[1]; Value a2_83081 = c[2]; Value s2_83082 = c[3]; 
Value n3_83083 = ({ const Value t185529[] = {Value(double(i32(num(s2_83082)) & i32(63.0))), Value(5.0), Value((num(get(K_83079, NM(153), SITE(122458))) * 4.0))}; call(G.noise_260, undefined, t185529, uint32_t(3)); });
Value n22_83084 = ({ const Value t185530[] = {Value(double(i32(num(s2_83082)) & i32(63.0))), Value(9.0), Value((num(get(K_83079, NM(153), SITE(122459))) * 5.0))}; call(G.noise_260, undefined, t185530, uint32_t(3)); }); double t_83085 = (0.06 * num(({ const Value t185531[] = {Value(double(i32(num(s2_83082)) & i32(63.0))), Value(2.0), Value((num(get(K_83079, NM(153), SITE(122460))) * 3.0))}; call(G.noise_260, undefined, t185531, uint32_t(3)); })));
(void)({ const Value t185532 = P15_83080; ({ const Value t185533[] = {listed({listed({Value((num(a2_83081) - 0.3)), Value(0.1)}), listed({Value((num(a2_83081) - 0.44)), Value(0.34), Value((num(a2_83081) - 0.2)), Value((0.56 + (0.12 * num(n22_83084))))}), listed({Value((num(a2_83081) - 0.2)), Value(0.4), Value((num(a2_83081) - 0.08)), Value(0.44)}), listed({Value((num(a2_83081) - 0.08)), Value(0.7), add(add(a2_83081, Value(0.04)), Value(t_83085)), Value((0.9 + (0.2 * num(n3_83083))))}), listed({add(a2_83081, Value(0.06)), Value(0.6), add(a2_83081, Value(0.16)), Value(0.46)}), listed({add(a2_83081, Value(0.24)), Value(0.5), add(a2_83081, Value(0.24)), Value((0.66 - (0.1 * num(n22_83084))))}), listed({add(a2_83081, Value(0.44)), Value(0.4), add(a2_83081, Value(0.3)), Value(0.1)})}), ({ const Value t185534 = K_83079; ({ const Value t185535[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t185534, NM(262), SITE(122461), t185535, uint32_t(2)); }); }), Value(false)}; invoke(t185532, NM(512), SITE(122462), t185533, uint32_t(3)); }); });
(void)({ const Value t185536 = P15_83080; ({ const Value t185537[] = {listed({listed({Value((num(a2_83081) - 0.16)), Value(0.1)}), listed({Value((num(a2_83081) - 0.22)), Value(0.3), Value((num(a2_83081) - 0.02)), Value((0.5 + (0.1 * num(n3_83083))))}), listed({add(a2_83081, Value(0.2)), Value(0.32), add(a2_83081, Value(0.16)), Value(0.1)})}), ({ const Value t185538 = K_83079; ({ const Value t185539[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t185538, NM(262), SITE(122463), t185539, uint32_t(2)); }); }), Value(false)}; invoke(t185536, NM(512), SITE(122464), t185537, uint32_t(3)); }); });
(void)({ const Value t185540 = P15_83080; ({ const Value t185541[] = {listed({listed({listed({Value((num(a2_83081) - 0.5)), Value(0.05)}), listed({add(a2_83081, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_83081) - 0.5)), Value(0.16)}), listed({add(a2_83081, Value(0.5)), Value(0.05)})})}), ({ const Value t185543 = ({ const Value t185542[] = {K_83079}; call(G.near6_2489, undefined, t185542, uint32_t(1)); }); ({ const Value t185544[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t185543, undefined, t185544, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_83080, NM(264), SITE(122465))))))}; invoke(t185540, NM(275), SITE(122466), t185541, uint32_t(3)); }); });
(void)({ const Value t185545[] = {K_83079, ({ const Value t185546 = P15_83080; ({ const Value t185547[] = {a2_83081}; invoke(t185546, NM(113), SITE(122467), t185547, uint32_t(1)); }); }), ({ const Value t185548 = P15_83080; ({ const Value t185549[] = {Value(0.5)}; invoke(t185548, NM(270), SITE(122468), t185549, uint32_t(1)); }); }), Value(({ double t185550 = (3.0 + (0.5 * num(n3_83083))); (t185550 * num(get(P15_83080, NM(264), SITE(122469)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t185551[] = {K_83079}; call(G.eve3_3224, undefined, t185551, uint32_t(1)); })))))}; call(G.glow3_2493, undefined, t185545, uint32_t(6)); });
return undefined;
}
// buskers 102337
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value K_83630 = c[0]; Value q2_83631 = c[1]; Value T5_83632 = c[2]; 
Value P15_83633 = ({ const Value t187106[] = {K_83630, T5_83632}; call(G.at8_3370, undefined, t187106, uint32_t(2)); }); Value f3_83634 = ({ const Value t187107[] = {K_83630}; call(G.near6_2489, undefined, t187107, uint32_t(1)); });
(void)({ const Value t187108 = T5_83632; ({ const Value t187109[] = {get(T5_83632, NM(7), SITE(123366)), get(T5_83632, NM(8), SITE(123367)), Value(1.2)}; invoke(t187108, NM(340), SITE(123368), t187109, uint32_t(3)); }); });
(void)({ const Value t187110 = K_83630; ({ const Value t187111[] = {get(q2_83631, NM(78), SITE(123369)), get(q2_83631, NM(138), SITE(123370)), ({ Obj* t187112 = object(3); copyInto(t187112, ({ const Value t187113 = K_83630; ({ const Value t187114[] = {get(q2_83631, NM(140), SITE(123371))}; invoke(t187113, NM(378), SITE(123372), t187114, uint32_t(1)); }); })); t187112->put(NM(143), TX(107)); t187112->put(NM(144), Value(1.0)); Value{t187112}; })}; invoke(t187110, NM(156), SITE(123373), t187111, uint32_t(3)); }); });
(void)({ const Value t187115 = P15_83633; ({ const Value t187116[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t187117[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_83634, undefined, t187117, uint32_t(1)); })}; invoke(t187115, NM(512), SITE(123374), t187116, uint32_t(2)); }); });
(void)({ const Value t187118 = P15_83633; ({ const Value t187119[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t187120[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_83634, undefined, t187120, uint32_t(1)); }), Value(1.4)}; invoke(t187118, NM(275), SITE(123375), t187119, uint32_t(3)); }); });
(void)({ const Value t187121 = P15_83633; ({ const Value t187122[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t187123[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_83634, undefined, t187123, uint32_t(1)); })}; invoke(t187121, NM(112), SITE(123376), t187122, uint32_t(5)); }); });
(void)({ const Value t187124 = P15_83633; ({ const Value t187125[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t187126[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_83634, undefined, t187126, uint32_t(1)); }), Value(0.9)}; invoke(t187124, NM(275), SITE(123377), t187125, uint32_t(3)); }); });
(void)({ const Value t187127[] = {K_83630, Value((num(get(q2_83631, NM(78), SITE(123378))) - 2.4)), Value((num(get(q2_83631, NM(138), SITE(123379))) - 0.2)), Value(3.0), get(q2_83631, NM(140), SITE(123380)), Value(2.0), made(SHAPE(210), {Value(1.0)})}; call(G.crowd_3333, undefined, t187127, uint32_t(7)); });
return undefined;
}
// shovellers 102705
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value K_83912 = c[0]; Value q2_83913 = c[1]; Value T5_83914 = c[2]; 
Value P15_83915 = ({ const Value t187894[] = {K_83912, T5_83914}; call(G.at8_3370, undefined, t187894, uint32_t(2)); }); Value w_83916 = ({ const Value t187895 = K_83912; ({ const Value t187896[] = {({ const Value t187897 = K_83912; ({ const Value t187898[] = {({ const Value t187899 = get(K_83912, NM(191), SITE(123814)); ({ const Value t187900[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t187899, NM(296), SITE(123815), t187900, uint32_t(1)); }); }), get(get(K_83912, NM(191), SITE(123816)), NM(79), SITE(123817)), Value(0.1)}; invoke(t187897, NM(263), SITE(123818), t187898, uint32_t(3)); }); })}; invoke(t187895, NM(262), SITE(123819), t187896, uint32_t(1)); }); }); Value f3_83917 = ({ const Value t187901[] = {K_83912}; call(G.near6_2489, undefined, t187901, uint32_t(1)); });
(void)({ const Value t187902 = P15_83915; ({ const Value t187903[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_83916}; invoke(t187902, NM(512), SITE(123820), t187903, uint32_t(2)); }); });
{ double j_83918 = 0.0;
for (; (j_83918 < 2.0); (j_83918 = (j_83918 + 1.0))) {
{
(void)({ const Value t187905 = K_83912; ({ const Value t187906[] = {({ Value t187907 = get(q2_83913, NM(78), SITE(123821)); add(t187907, Value((j_83918 * (-1.8)))); }), get(q2_83913, NM(138), SITE(123822)), ({ Obj* t187908 = object(6); copyInto(t187908, ({ const Value t187909 = K_83912; ({ const Value t187910[] = {({ Value t187911 = get(q2_83913, NM(140), SITE(123823)); add(t187911, Value(j_83918)); })}; invoke(t187909, NM(378), SITE(123824), t187910, uint32_t(1)); }); })); t187908->put(NM(143), TX(719)); t187908->put(NM(153), Value(({ double t187912 = (num(get(K_83912, NM(153), SITE(123825))) * 0.5); (t187912 + (j_83918 * 1.6)); }))); t187908->put(NM(144), Value(1.0)); t187908->put(NM(103), Value(3.0)); t187908->put(NM(104), ({ Value t187913 = listed({TX(8823), TX(8885)}); element(t187913, j_83918); })); Value{t187908}; })}; invoke(t187905, NM(156), SITE(123826), t187906, uint32_t(3)); }); });
(void)({ const Value t187914 = P15_83915; ({ const Value t187915[] = {listed({listed({listed({Value(((j_83918 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_83918 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t187916[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_83917, undefined, t187916, uint32_t(1)); }), Value(1.3)}; invoke(t187914, NM(275), SITE(123827), t187915, uint32_t(3)); }); });
(void)({ const Value t187917 = P15_83915; ({ const Value t187918[] = {Value(((j_83918 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t187919[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_83917, undefined, t187919, uint32_t(1)); })}; invoke(t187917, NM(112), SITE(123828), t187918, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 103554
Value w13882(const Call& c) { (void)c;     Value r_84191 = c[0]; 
return (less(r_84191, Value(0.3), 0) ? listed({TX(2376), Value(4.0), Value(8.0)}) : (less(r_84191, Value(0.56), 0) ? listed({TX(2337), Value(6.0), Value(12.0)}) : (less(r_84191, Value(0.78), 0) ? listed({TX(2396), Value(5.0), Value(8.0)}) : (less(r_84191, Value(0.9), 0) ? listed({TX(8731), Value(6.0), Value(11.0)}) : listed({TX(2413), Value(10.0), Value(16.0)})))));
}
// dryOf 104567
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value w_84550 = c[0]; Value doy_84551 = c[1]; 
return Value((truthy(({ const Value t189056 = get(get(w_84550, NM(79), SITE(124591)), NM(1377), SITE(124592)); truthy(t189056) ? t189056 : get(get(w_84550, NM(79), SITE(124593)), NM(888), SITE(124594)); })) ? 0.0 : ({ Value t189055 = ({ const Value t189053[] = {doy_84551, Value(318.0), Value(338.0)}; call(G.ease_258, undefined, t189053, uint32_t(3)); }); Jmax(num(t189055), (1.0 - num(({ const Value t189054[] = {doy_84551, Value(78.0), Value(112.0)}; call(G.ease_258, undefined, t189054, uint32_t(3)); })))); })));
}
// dim3 105282
Value w13992(const Call& c) { (void)c;     Value c2_84605 = c[0]; Value k_84606 = c[1]; 
return listed({Value((num(element(c2_84605, 0.0)) * num(k_84606))), Value((num(element(c2_84605, 1.0)) * num(k_84606))), Value((num(element(c2_84605, 2.0)) * num(k_84606)))});
}
// plane 105895
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84941 = c[0]; Value sc_84942 = c[1]; Value L3_84943 = c[2]; Value i_84944 = c[3]; 
const Value t189652 = T5_84941; needObject(t189652); Value a2_84945 = get(t189652, NM(125), SITE(124922)); Value box10_84946 = get(t189652, NM(112), SITE(124923)); Value m3_84947 = get(i_84944, NM(78), SITE(124924)); Value W9_84948 = G.PLANE_642; Value ochre_84949 = G.PLASTER_660; Value white2_84950 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_84951 = listed({get(W9_84948, NM(6), SITE(124925)), Value(6.4), Value(11.0), get(W9_84948, NM(622), SITE(124926))}); Value y_84954 = get(W9_84948, NM(913), SITE(124927));
for (Walk t189653(listed({Value((-1.0)), Value(1.0)})); t189653.next();) { Value e_84960 = t189653.now();
{
{ double n3_84963 = 0.0;
for (; (n3_84963 < 3.0); (n3_84963 = (n3_84963 + 1.0))) {
{
Value p_84964 = element(X_84951, n3_84963); Value q2_84965 = element(X_84951, (n3_84963 + 1.0)); const Value t189655 = listOf((less(e_84960, Value(0.0), 1) ? listed({p_84964, q2_84965}) : listed({q2_84965, p_84964}))); Value s2_84966 = element(t189655, 0.0); Value t_84967 = element(t189655, 1.0); Value S37_84968 = add(m3_84947, Value((num(e_84960) * num(s2_84966)))); Value V4_84969 = add(m3_84947, Value((num(e_84960) * num(t_84967))));
(void)({ const Value t189656 = L3_84943; ({ const Value t189657[] = {({ const Value t189658[] = {S37_84968, f14042(s2_84966, W9_84948), f14044(s2_84966, y_84954, W9_84948)}; call(a2_84945, undefined, t189658, uint32_t(3)); }), ({ const Value t189659[] = {S37_84968, f14043(s2_84966, W9_84948), f14044(s2_84966, y_84954, W9_84948)}; call(a2_84945, undefined, t189659, uint32_t(3)); }), ({ const Value t189660[] = {V4_84969, f14043(t_84967, W9_84948), f14044(t_84967, y_84954, W9_84948)}; call(a2_84945, undefined, t189660, uint32_t(3)); }), ({ const Value t189661[] = {V4_84969, f14042(t_84967, W9_84948), f14044(t_84967, y_84954, W9_84948)}; call(a2_84945, undefined, t189661, uint32_t(3)); }), ({ const Value t189662 = sc_84942; ({ const Value t189663[] = {ochre_84949}; invoke(t189662, NM(309), SITE(124928), t189663, uint32_t(1)); }); }), Value(3.0)}; invoke(t189656, NM(1660), SITE(124929), t189657, uint32_t(6)); }); });
(void)({ const Value t189664 = L3_84943; ({ const Value t189665[] = {({ const Value t189666[] = {V4_84969, f14042(t_84967, W9_84948), y_84954}; call(a2_84945, undefined, t189666, uint32_t(3)); }), ({ const Value t189667[] = {V4_84969, f14043(t_84967, W9_84948), y_84954}; call(a2_84945, undefined, t189667, uint32_t(3)); }), ({ const Value t189668[] = {S37_84968, f14043(s2_84966, W9_84948), y_84954}; call(a2_84945, undefined, t189668, uint32_t(3)); }), ({ const Value t189669[] = {S37_84968, f14042(s2_84966, W9_84948), y_84954}; call(a2_84945, undefined, t189669, uint32_t(3)); }), ({ const Value t189670[] = {ochre_84949, Value(0.86)}; call(G.dim4_3550, undefined, t189670, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189664, NM(1660), SITE(124930), t189665, uint32_t(6)); }); });
(void)({ const Value t189671 = L3_84943; ({ const Value t189672[] = {({ const Value t189673[] = {V4_84969, f14042(t_84967, W9_84948), y_84954}; call(a2_84945, undefined, t189673, uint32_t(3)); }), ({ const Value t189674[] = {S37_84968, f14042(s2_84966, W9_84948), y_84954}; call(a2_84945, undefined, t189674, uint32_t(3)); }), ({ const Value t189675[] = {S37_84968, f14042(s2_84966, W9_84948), f14044(s2_84966, y_84954, W9_84948)}; call(a2_84945, undefined, t189675, uint32_t(3)); }), ({ const Value t189676[] = {V4_84969, f14042(t_84967, W9_84948), f14044(t_84967, y_84954, W9_84948)}; call(a2_84945, undefined, t189676, uint32_t(3)); }), ({ const Value t189677[] = {ochre_84949, Value(0.86)}; call(G.dim4_3550, undefined, t189677, uint32_t(2)); }), Value(3.0)}; invoke(t189671, NM(1660), SITE(124931), t189672, uint32_t(6)); }); });
(void)({ const Value t189678 = L3_84943; ({ const Value t189679[] = {({ const Value t189680[] = {V4_84969, Value((num(f14042(t_84967, W9_84948)) - 0.02)), add(y_84954, Value(0.1))}; call(a2_84945, undefined, t189680, uint32_t(3)); }), ({ const Value t189681[] = {S37_84968, Value((num(f14042(s2_84966, W9_84948)) - 0.02)), add(y_84954, Value(0.1))}; call(a2_84945, undefined, t189681, uint32_t(3)); }), ({ const Value t189682[] = {S37_84968, Value((num(f14042(s2_84966, W9_84948)) - 0.02)), add(y_84954, Value(0.2))}; call(a2_84945, undefined, t189682, uint32_t(3)); }), ({ const Value t189683[] = {V4_84969, Value((num(f14042(t_84967, W9_84948)) - 0.02)), add(y_84954, Value(0.2))}; call(a2_84945, undefined, t189683, uint32_t(3)); }), white2_84950, Value(3.0)}; invoke(t189678, NM(1660), SITE(124932), t189679, uint32_t(6)); }); });
(void)({ const Value t189684 = L3_84943; ({ const Value t189685[] = {({ const Value t189686[] = {S37_84968, f14043(s2_84966, W9_84948), y_84954}; call(a2_84945, undefined, t189686, uint32_t(3)); }), ({ const Value t189687[] = {V4_84969, f14043(t_84967, W9_84948), y_84954}; call(a2_84945, undefined, t189687, uint32_t(3)); }), ({ const Value t189688[] = {V4_84969, f14043(t_84967, W9_84948), f14044(t_84967, y_84954, W9_84948)}; call(a2_84945, undefined, t189688, uint32_t(3)); }), ({ const Value t189689[] = {S37_84968, f14043(s2_84966, W9_84948), f14044(s2_84966, y_84954, W9_84948)}; call(a2_84945, undefined, t189689, uint32_t(3)); }), ({ const Value t189690[] = {ochre_84949, Value(0.9)}; call(G.dim4_3550, undefined, t189690, uint32_t(2)); }), Value(3.0)}; invoke(t189684, NM(1660), SITE(124933), t189685, uint32_t(6)); }); });
}
} }
Value x_84961 = add(m3_84947, Value((num(e_84960) * num(get(W9_84948, NM(622), SITE(124934)))))); Value o_84962 = listed({f14042(get(W9_84948, NM(622), SITE(124935)), W9_84948), f14043(get(W9_84948, NM(622), SITE(124936)), W9_84948)});
(void)({ const Value t189691 = L3_84943; ({ Arr* t189692 = array(3); spread(t189692, (less(e_84960, Value(0.0), 0) ? listed({({ const Value t189693[] = {x_84961, element(o_84962, 0.0), y_84954}; call(a2_84945, undefined, t189693, uint32_t(3)); }), ({ const Value t189694[] = {x_84961, element(o_84962, 1.0), y_84954}; call(a2_84945, undefined, t189694, uint32_t(3)); }), ({ const Value t189695[] = {x_84961, element(o_84962, 1.0), add(y_84954, get(W9_84948, NM(558), SITE(124937)))}; call(a2_84945, undefined, t189695, uint32_t(3)); }), ({ const Value t189696[] = {x_84961, element(o_84962, 0.0), add(y_84954, get(W9_84948, NM(558), SITE(124938)))}; call(a2_84945, undefined, t189696, uint32_t(3)); })}) : listed({({ const Value t189697[] = {x_84961, element(o_84962, 1.0), y_84954}; call(a2_84945, undefined, t189697, uint32_t(3)); }), ({ const Value t189698[] = {x_84961, element(o_84962, 0.0), y_84954}; call(a2_84945, undefined, t189698, uint32_t(3)); }), ({ const Value t189699[] = {x_84961, element(o_84962, 0.0), add(y_84954, get(W9_84948, NM(558), SITE(124939)))}; call(a2_84945, undefined, t189699, uint32_t(3)); }), ({ const Value t189700[] = {x_84961, element(o_84962, 1.0), add(y_84954, get(W9_84948, NM(558), SITE(124940)))}; call(a2_84945, undefined, t189700, uint32_t(3)); })}))); t189692->push((less(e_84960, Value(0.0), 0) ? ochre_84949 : ({ const Value t189701[] = {ochre_84949, Value(0.7)}; call(G.dim4_3550, undefined, t189701, uint32_t(2)); }))); t189692->push(Value(3.0)); const Value t189692r = invoke(t189691, NM(1660), SITE(124941), t189692->a, uint32_t(t189692->n)); keep(t189692); t189692r; }); });
}
}
(void)({ const Value t189702[] = {Value((num(m3_84947) - num(get(W9_84948, NM(6), SITE(124942))))), add(m3_84947, get(W9_84948, NM(6), SITE(124943))), Value(6.4), Value(27.3), Value((num(y_84954) - 0.1)), add(y_84954, Value(1.7)), ochre_84949}; call(box10_84946, undefined, t189702, uint32_t(7)); });
(void)({ const Value t189703 = L3_84943; ({ const Value t189704[] = {({ const Value t189705[] = {add(m3_84947, get(W9_84948, NM(6), SITE(124944))), Value(6.4), Value((num(y_84954) - 0.11))}; call(a2_84945, undefined, t189705, uint32_t(3)); }), ({ const Value t189706[] = {add(m3_84947, get(W9_84948, NM(6), SITE(124945))), Value(27.3), Value((num(y_84954) - 0.11))}; call(a2_84945, undefined, t189706, uint32_t(3)); }), ({ const Value t189707[] = {Value((num(m3_84947) - num(get(W9_84948, NM(6), SITE(124946))))), Value(27.3), Value((num(y_84954) - 0.11))}; call(a2_84945, undefined, t189707, uint32_t(3)); }), ({ const Value t189708[] = {Value((num(m3_84947) - num(get(W9_84948, NM(6), SITE(124947))))), Value(6.4), Value((num(y_84954) - 0.11))}; call(a2_84945, undefined, t189708, uint32_t(3)); }), ({ const Value t189709[] = {ochre_84949, Value(0.8)}; call(G.dim4_3550, undefined, t189709, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189703, NM(1660), SITE(124948), t189704, uint32_t(6)); }); });
for (Walk t189710(listed({Value((-num(get(W9_84948, NM(926), SITE(124949))))), get(W9_84948, NM(926), SITE(124950))})); t189710.next();) { Value x_84972 = t189710.now();
(void)({ const Value t189711[] = {Value((num(add(m3_84947, x_84972)) - 0.25)), add(add(m3_84947, x_84972), Value(0.25)), Value((G.P13_3549 - 0.25)), Value((G.P13_3549 + 0.25)), Value(0.15), Value((num(y_84954) - 0.1)), ochre_84949}; call(box10_84946, undefined, t189711, uint32_t(7)); });
}
(void)({ const Value t189712[] = {Value((num(m3_84947) - num(get(W9_84948, NM(6), SITE(124951))))), add(m3_84947, get(W9_84948, NM(6), SITE(124952))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_84954) - 0.1)), ochre_84949}; call(box10_84946, undefined, t189712, uint32_t(7)); });
for (Walk t189713(listed({Value(0.35), Value(0.8), Value(1.25)})); t189713.next();) { Value h4_84973 = t189713.now();
(void)({ const Value t189714[] = {T5_84941, L3_84943, Value(((num(m3_84947) - num(get(W9_84948, NM(6), SITE(124953)))) - 0.03)), add(add(m3_84947, get(W9_84948, NM(6), SITE(124954))), Value(0.03)), Value(6.37), Value(27.3), add(y_84954, h4_84973), add(add(y_84954, h4_84973), Value(0.1)), white2_84950}; call(G.ring3_3554, undefined, t189714, uint32_t(9)); });
}
Value nose2_84955 = listed({listed({Value((-num(get(W9_84948, NM(6), SITE(124955))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_84948, NM(6), SITE(124956)), Value(6.4)})});
{ double n3_84974 = 0.0;
for (; (n3_84974 < 4.0); (n3_84974 = (n3_84974 + 1.0))) {
{
const Value t189716 = listOf(element(nose2_84955, n3_84974)); Value p_84975 = element(t189716, 0.0); Value o_84976 = element(t189716, 1.0); const Value t189717 = listOf(element(nose2_84955, (n3_84974 + 1.0))); Value q2_84977 = element(t189717, 0.0); Value r_84978 = element(t189717, 1.0); Value k_84979 = ({ Value t189718 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t189718, n3_84974); });
(void)f14045((-0.1), 1.7, ({ const Value t189719[] = {ochre_84949, k_84979}; call(G.dim4_3550, undefined, t189719, uint32_t(2)); }), MISSING, L3_84943, a2_84945, m3_84947, q2_84977, r_84978, y_84954, p_84975, o_84976);
(void)f14045(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L3_84943, a2_84945, m3_84947, q2_84977, r_84978, y_84954, p_84975, o_84976);
(void)({ const Value t189720 = L3_84943; ({ const Value t189721[] = {({ const Value t189722[] = {add(m3_84947, p_84975), o_84976, add(y_84954, Value(1.7))}; call(a2_84945, undefined, t189722, uint32_t(3)); }), ({ const Value t189723[] = {add(m3_84947, p_84975), Value(6.4), add(y_84954, Value(1.7))}; call(a2_84945, undefined, t189723, uint32_t(3)); }), ({ const Value t189724[] = {add(m3_84947, q2_84977), Value(6.4), add(y_84954, Value(1.7))}; call(a2_84945, undefined, t189724, uint32_t(3)); }), ({ const Value t189725[] = {add(m3_84947, q2_84977), r_84978, add(y_84954, Value(1.7))}; call(a2_84945, undefined, t189725, uint32_t(3)); }), ({ const Value t189726 = sc_84942; ({ const Value t189727[] = {ochre_84949}; invoke(t189726, NM(309), SITE(124957), t189727, uint32_t(1)); }); }), Value(3.0)}; invoke(t189720, NM(1660), SITE(124958), t189721, uint32_t(6)); }); });
(void)({ const Value t189728 = L3_84943; ({ const Value t189729[] = {({ const Value t189730[] = {add(m3_84947, q2_84977), r_84978, Value((num(y_84954) - 0.1))}; call(a2_84945, undefined, t189730, uint32_t(3)); }), ({ const Value t189731[] = {add(m3_84947, q2_84977), Value(6.4), Value((num(y_84954) - 0.1))}; call(a2_84945, undefined, t189731, uint32_t(3)); }), ({ const Value t189732[] = {add(m3_84947, p_84975), Value(6.4), Value((num(y_84954) - 0.1))}; call(a2_84945, undefined, t189732, uint32_t(3)); }), ({ const Value t189733[] = {add(m3_84947, p_84975), o_84976, Value((num(y_84954) - 0.1))}; call(a2_84945, undefined, t189733, uint32_t(3)); }), ({ const Value t189734[] = {ochre_84949, Value(0.78)}; call(G.dim4_3550, undefined, t189734, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189728, NM(1660), SITE(124959), t189729, uint32_t(6)); }); });
}
} }
Value c0_84956 = add(y_84954, Value(1.7)); Value c1_84957 = add(c0_84956, Value(2.0));
(void)({ const Value t189735[] = {Value((num(m3_84947) - 3.0)), add(m3_84947, Value(3.0)), Value(8.2), Value(14.0), c0_84956, c1_84957, ochre_84949}; call(box10_84946, undefined, t189735, uint32_t(7)); });
(void)({ const Value t189736[] = {T5_84941, L3_84943, Value((num(m3_84947) - 3.03)), add(m3_84947, Value(3.03)), Value(8.17), Value(12.6), add(c0_84956, Value(0.7)), add(c0_84956, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring3_3554, undefined, t189736, uint32_t(9)); });
{

(void)({ Value t189737 = listed({Value((-3.04)), Value(8.16)}); f14046(t189737, listed({Value((-3.04)), Value(12.6)}), L3_84943, a2_84945, m3_84947, c0_84956); });
(void)({ Value t189738 = listed({Value(3.04), Value(8.16)}); f14046(t189738, listed({Value((-3.04)), Value(8.16)}), L3_84943, a2_84945, m3_84947, c0_84956); });
}
for (Walk t189739(listed({Value(0.45), Value(1.7)})); t189739.next();) { Value h4_84988 = t189739.now();
(void)({ const Value t189740[] = {T5_84941, L3_84943, Value((num(m3_84947) - 3.04)), add(m3_84947, Value(3.04)), Value(8.16), Value(14.0), add(c0_84956, h4_84988), add(add(c0_84956, h4_84988), Value(0.1)), white2_84950}; call(G.ring3_3554, undefined, t189740, uint32_t(9)); });
}
for (Walk t189741(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t189741.next();) { const Value t189742 = listOf(t189741.now()); Value o0_84989 = element(t189742, 0.0); Value o1_84990 = element(t189742, 1.0); Value h4_84991 = element(t189742, 2.0);
(void)({ const Value t189743[] = {Value((num(m3_84947) - 0.7)), add(m3_84947, Value(0.7)), o0_84989, o1_84990, Value((num(c1_84957) - 0.1)), add(add(y_84954, h4_84991), Value(1.7)), ochre_84949}; call(box10_84946, undefined, t189743, uint32_t(7)); });
}
for (Walk t189744(listed({Value(10.9), Value(12.3)})); t189744.next();) { Value o_84992 = t189744.now();
(void)({ const Value t189745[] = {Value((num(m3_84947) - 0.05)), add(m3_84947, Value(0.05)), Value((num(o_84992) - 0.05)), add(o_84992, Value(0.05)), add(y_84954, Value(9.9)), add(y_84954, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box10_84946, undefined, t189745, uint32_t(7)); });
}
for (Walk t189746(listed({Value(11.5), Value(10.9)})); t189746.next();) { Value q2_84993 = t189746.now();
(void)({ const Value t189747 = L3_84943; ({ const Value t189748[] = {({ const Value t189749[] = {Value((num(m3_84947) - 0.72)), Value(10.6), Value((num(add(y_84954, q2_84993)) - 2.0))}; call(a2_84945, undefined, t189749, uint32_t(3)); }), ({ const Value t189750[] = {Value((num(m3_84947) - 0.72)), Value(12.6), Value((num(add(y_84954, q2_84993)) - 2.0))}; call(a2_84945, undefined, t189750, uint32_t(3)); }), ({ const Value t189751[] = {Value((num(m3_84947) - 0.72)), Value(12.6), Value((num(add(y_84954, q2_84993)) - 1.9))}; call(a2_84945, undefined, t189751, uint32_t(3)); }), ({ const Value t189752[] = {Value((num(m3_84947) - 0.72)), Value(10.6), Value((num(add(y_84954, q2_84993)) - 1.9))}; call(a2_84945, undefined, t189752, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER2_3552)}; invoke(t189747, NM(1660), SITE(124960), t189748, uint32_t(6)); }); });
}
return y_84954;
}
// function 106462
Value w14079(const Call& c) { (void)c;   const Value G17_85122 = c.fn->held_()[0]; const Value F6_85117 = c.fn->held_()[1];  Value q2_85146 = c[0]; Value i_85147 = c[1]; 
return ({ double t189979 = Jmax(num(q2_85146), num(element(G17_85122, i_85147))); add(Value(t189979), get(F6_85117, NM(679), SITE(125077))); });
}
// parasol 107850
Value w14168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85691 = c[0]; Value d_85692 = c[1]; Value c2_85693 = c[2]; Value t190764 = c[3]; if (t190764.undef()) t190764 = Value(2.3); Value y_85694 = t190764; Value t190765 = c[4]; if (t190765.undef()) t190765 = Value(1.35); Value r_85695 = t190765; 
(void)({ const Value t190766 = self; ({ const Value t190767[] = {X_85691, d_85692}; invoke(t190766, NM(54), SITE(125576), t190767, uint32_t(2)); }); });
(void)({ const Value t190768 = self; ({ const Value t190769[] = {X_85691, d_85692, Value(0.0), add(y_85694, Value(0.35)), Value(0.05), get(G.C2_3649, NM(357), SITE(125577))}; invoke(t190768, NM(488), SITE(125578), t190769, uint32_t(6)); }); });
for (Walk t190770(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t190770.next();) { const Value t190771 = listOf(t190770.now()); Value a2_85696 = element(t190771, 0.0); Value b_85697 = element(t190771, 1.0); Value q2_85698 = element(t190771, 2.0);
(void)({ const Value t190772 = self; ({ const Value t190773[] = {listed({listed({add(X_85691, Value((num(a2_85696) * num(r_85695)))), y_85694, Value((num(d_85692) - 0.5))}), listed({add(X_85691, Value((num(b_85697) * num(r_85695)))), y_85694, Value((num(d_85692) - 0.5))}), listed({add(X_85691, Value((num(b_85697) * 0.06))), add(y_85694, Value(0.5)), d_85692}), listed({add(X_85691, Value((num(a2_85696) * 0.06))), add(y_85694, Value(0.5)), d_85692})}), ({ const Value t190774[] = {c2_85693, q2_85698}; call(G.dim8_3648, undefined, t190774, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t190772, NM(688), SITE(125579), t190773, uint32_t(4)); }); });
}
return undefined;
}
// tyres 108279
Value w14208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86023 = c[0]; Value d_86024 = c[1]; Value t191442 = c[2]; if (t191442.undef()) t191442 = Value(4.0); Value n3_86025 = t191442; 
(void)({ const Value t191443 = self; ({ const Value t191444[] = {X_86023, d_86024}; invoke(t191443, NM(54), SITE(125878), t191444, uint32_t(2)); }); });
{ double i_86026 = 0.0;
for (; less(Value(i_86026), n3_86025, 0); (i_86026 = (i_86026 + 1.0))) {
(void)({ const Value t191446 = self; ({ const Value t191447[] = {X_86023, add(X_86023, Value(0.62)), d_86024, add(d_86024, Value(0.62)), Value((i_86026 * 0.21)), Value(((i_86026 * 0.21) + 0.19)), ({ const Value t191448[] = {get(G.C2_3649, NM(793), SITE(125879)), Value((1.0 + (0.25 * double(i32(i_86026) & i32(1.0)))))}; call(G.dim8_3648, undefined, t191448, uint32_t(2)); })}; invoke(t191446, NM(112), SITE(125880), t191447, uint32_t(7)); }); });
} }
return undefined;
}
// crowdOn 108322
Value w14213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_86066 = c[0]; Value X12_86067 = c[1]; Value d_86068 = c[2]; Value y_86069 = c[3]; 
{ Value X_86070 = add(X02_86066, Value(0.3));
for (; less(X_86070, X12_86067, 0); (void)(X_86070 = add(X_86070, Value(0.62)))) {
if (({ Value t191506 = ({ const Value t191504 = self; invoke(t191504, NM(157), SITE(125910), nullptr, uint32_t(0)); }); less(t191506, Value((0.82 * num(({ const Value t191505 = get(self, NM(553), SITE(125911)); !t191505.none() ? t191505 : Value(1.0); })))), 0); })) {
(void)({ const Value t191507 = self; ({ const Value t191508[] = {({ Value t191510 = X_86070; add(t191510, Value((0.12 * (num(({ const Value t191509 = self; invoke(t191509, NM(157), SITE(125912), nullptr, uint32_t(0)); })) - 0.5)))); }), d_86068, y_86069, Value(1.0)}; invoke(t191507, NM(1692), SITE(125913), t191508, uint32_t(4)); }); });
}
} }
return undefined;
}
// free4 108990
bool f14272(Value a2_86439, Value b_86440, Value g_86432) { 
return !(less(a2_86439, add(element(g_86432, 1.0), Value(0.8)), 0) && less(b_86440, Value((num(element(g_86432, 0.0)) - 0.6)), 1));
}
// build 109226
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K_86509 = c[0]; Value X_86510 = c[1]; Value near13_86511 = c[2]; Value s2_86512 = c[3]; 
Value wallc_86513 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_86514 = get(K_86509, NM(145), SITE(126563)); Value ZONES_86515 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_86517 = add(get(K_86509, NM(311), SITE(126564)), Value(206.0));
(void)({ const Value t192877 = K_86509; ({ const Value t192878[] = {Value(8.0), Value(function(w14294, "", 2, {end_86517, K_86509, wallc_86513, ZONES_86515}, 2))}; invoke(t192877, NM(1004), SITE(126565), t192878, uint32_t(2)); }); });
(void)({ const Value t192879 = K_86509; ({ const Value t192880[] = {add(X_86510, Value(13.0)), Value(8.0)}; invoke(t192879, NM(54), SITE(126566), t192880, uint32_t(2)); }); });
(void)({ const Value t192881 = K_86509; ({ const Value t192882[] = {Value(8.0), Value(function(w14295, "", 3, {end_86517, K_86509, wallc_86513}, 2))}; invoke(t192881, NM(1004), SITE(126567), t192882, uint32_t(2)); }); });
(void)({ const Value t192883 = K_86509; ({ const Value t192884[] = {add(X_86510, Value(13.0)), Value(0.0)}; invoke(t192883, NM(54), SITE(126568), t192884, uint32_t(2)); }); });
{ double x_86535 = (num(X_86510) - 4.0);
for (; ({ double t192886 = x_86535; (t192886 < Jmin(num(add(X_86510, Value(30.0))), num(end_86517))); }); (void)(x_86535 = (x_86535 + 8.5))) {
{
double e_86536 = ({ double t192887 = (x_86535 + 8.5); Jmin(t192887, num(add(X_86510, Value(30.0)))); });
(void)({ const Value t192888 = K_86509; ({ const Value t192889[] = {Value(x_86535), Value(e_86536), Value(0.0), get(get(K_86509, NM(1810), SITE(126569)), NM(278), SITE(126570)), Value(17.0), ({ const Value t192890[] = {wallc_86513, Value(0.92)}; call(G.dim8_3648, undefined, t192890, uint32_t(2)); })}; invoke(t192888, NM(366), SITE(126571), t192889, uint32_t(6)); }); });
(void)({ const Value t192891 = K_86509; ({ const Value t192892[] = {Value(x_86535), Value(e_86536), Value(1.0), Value(1.5), Value(16.97), f14293(Value(x_86535), ZONES_86515)}; invoke(t192891, NM(366), SITE(126572), t192892, uint32_t(6)); }); });
}
} }
(void)({ const Value t192893 = K_86509; ({ const Value t192894[] = {Value((num(X_86510) - 4.0)), add(X_86510, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t192893, NM(366), SITE(126573), t192894, uint32_t(6)); }); });
(void)({ const Value t192895 = K_86509; ({ const Value t192896[] = {Value((num(X_86510) - 4.0)), add(X_86510, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t192895, NM(366), SITE(126574), t192896, uint32_t(6)); }); });
if (((Jmod(num(n3_86514), 2.0) == 0.0) && less(X_86510, end_86517, 0))) {
(void)({ const Value t192897 = K_86509; ({ const Value t192898[] = {TX(8940), add(X_86510, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f14293(X_86510, ZONES_86515), made(SHAPE(2019), {Value(0.2)})}; invoke(t192897, NM(1808), SITE(126575), t192898, uint32_t(7)); }); });
}
if (truthy(({ const double t192899 = Jmod(num(n3_86514), 2.0); !truthy(t192899) ? Value(t192899) : Value(less(X_86510, end_86517, 0)); }))) {
{
(void)({ const Value t192900 = K_86509; ({ const Value t192901[] = {add(X_86510, Value(6.0)), Value(16.0)}; invoke(t192900, NM(54), SITE(126576), t192901, uint32_t(2)); }); });
(void)({ const Value t192902 = K_86509; ({ const Value t192903[] = {add(X_86510, Value(5.0)), add(X_86510, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t192902, NM(112), SITE(126577), t192903, uint32_t(7)); }); });
(void)({ const Value t192904 = K_86509; ({ const Value t192905[] = {add(X_86510, Value(5.1)), add(X_86510, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t192904, NM(112), SITE(126578), t192905, uint32_t(7)); }); });
(void)({ const Value t192906 = K_86509; ({ const Value t192907[] = {add(X_86510, Value(5.1)), add(X_86510, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t192906, NM(366), SITE(126579), t192907, uint32_t(7)); }); });
(void)({ const Value t192908 = K_86509; ({ const Value t192909[] = {TX(8941), add(X_86510, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3649, NM(357), SITE(126580)), made(SHAPE(167), {Value(2.0)})}; invoke(t192908, NM(1808), SITE(126581), t192909, uint32_t(7)); }); });
(void)({ const Value t192910 = get(K_86509, NM(287), SITE(126582)); ({ const Value t192911[] = {made(SHAPE(649), {add(X_86510, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t192910, NM(2), SITE(126583), t192911, uint32_t(1)); }); });
}
}
double who4_86518 = (less(near13_86511, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t192912(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t192912.next();) { const Value t192913 = listOf(t192912.now()); Value d_86537 = element(t192913, 0.0); Value k_86538 = element(t192913, 1.0);
{ double x_86539 = (num(X_86510) - 3.0);
for (; ({ double t192915 = x_86539; less(Value(t192915), add(X_86510, Value(29.0)), 0); }); (void)(x_86539 = (x_86539 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_86539 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t192916 = x_86539; (t192916 > (num(end_86517) - 4.0)); }))) {
continue;
}
Value h4_86540 = ({ const Value t192917 = K_86509; invoke(t192917, NM(157), SITE(126584), nullptr, uint32_t(0)); }); Value h22_86541 = ({ const Value t192918 = K_86509; invoke(t192918, NM(157), SITE(126585), nullptr, uint32_t(0)); });
if (((less(d_86537, Value(2.0), 0) && (x_86539 > (-46.0))) && (x_86539 < 74.0))) {
continue;
}
if (less(h4_86540, Value((who4_86518 * (truthy(k_86538) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t192919 = K_86509; ({ const Value t192920[] = {Value(x_86539), d_86537, ({ const Value t192921[] = {({ Value t192922 = G.CARS2_3652; element(t192922, double(i32((num(h22_86541) * num(lengthOf(G.CARS2_3652, SITE(126586))))) | i32(0.0))); }), Value(0.9)}; call(G.dim8_3648, undefined, t192921, uint32_t(2)); }), Value(Jmod((num(h22_86541) * 7.0), 1.0))}; invoke(t192919, NM(575), SITE(126587), t192920, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t192923 = K_86509; ({ const Value t192924[] = {add(X_86510, Value(13.0)), Value(1.0)}; invoke(t192923, NM(54), SITE(126588), t192924, uint32_t(2)); }); });
if ((less(X_86510, Value((-45.0)), 1) && less(X_86510, Value(90.0), 0))) {
{
for (Walk t192925(((((num(X_86510) - 3.0) < 24.5) && less(add(X_86510, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_86510) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_86510) - 3.0), 24.5)), add(X_86510, Value(29.0))})}) : listed({listed({Value((num(X_86510) - 3.0)), Value(Jmin(num(add(X_86510, Value(29.0))), 90.0))})}))); t192925.next();) { const Value t192926 = listOf(t192925.now()); Value a2_86542 = element(t192926, 0.0); Value b_86543 = element(t192926, 1.0);
if (less(b_86543, add(a2_86542, Value(1.0)), 1)) {
{
(void)({ const double t192927 = (0.46 * num(near13_86511)); set(K_86509, NM(553), Value(t192927), SITE(126589)); t192927; });
(void)({ const Value t192928 = K_86509; ({ const Value t192929[] = {a2_86542, b_86543, Value(1.5), Value(0.8)}; invoke(t192928, NM(1748), SITE(126590), t192929, uint32_t(4)); }); });
(void)({ const double t192930 = (0.2 * num(near13_86511)); set(K_86509, NM(553), Value(t192930), SITE(126591)); t192930; });
(void)({ const Value t192931 = K_86509; ({ const Value t192932[] = {a2_86542, b_86543, Value(2.3), Value(1.1), Value(0.3)}; invoke(t192931, NM(1748), SITE(126592), t192932, uint32_t(5)); }); });
}
}
}
(void)({ const double t192933 = 1.0; set(K_86509, NM(553), Value(t192933), SITE(126593)); t192933; });
}
}
if ((less(s2_86512, Value(0.0), 0) && equal(n3_86514, Value(0.0)))) {
{
(void)({ const Value t192934 = K_86509; ({ const Value t192935[] = {add(X_86510, Value(2.0)), Value(1.2)}; invoke(t192934, NM(54), SITE(126594), t192935, uint32_t(2)); }); });
(void)({ const Value t192936 = K_86509; ({ const Value t192937[] = {add(X_86510, Value(1.6)), add(X_86510, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t192936, NM(112), SITE(126595), t192937, uint32_t(7)); }); });
(void)({ const Value t192938 = K_86509; ({ const Value t192939[] = {add(X_86510, Value(1.7)), add(X_86510, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t192938, NM(366), SITE(126596), t192939, uint32_t(6)); }); });
(void)({ const Value t192940 = K_86509; ({ const Value t192941[] = {add(X_86510, Value(1.7)), add(X_86510, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t192940, NM(366), SITE(126597), t192941, uint32_t(6)); }); });
(void)({ const Value t192942 = K_86509; ({ const Value t192943[] = {add(X_86510, Value(2.3)), add(X_86510, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t192942, NM(366), SITE(126598), t192943, uint32_t(7)); }); });
(void)({ const Value t192944 = K_86509; ({ const Value t192945[] = {add(X_86510, Value(1.75)), add(X_86510, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t192944, NM(112), SITE(126599), t192945, uint32_t(7)); }); });
(void)({ const Value t192946 = K_86509; ({ const Value t192947[] = {add(X_86510, Value(1.77)), add(X_86510, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3649, NM(1758), SITE(126600))}; invoke(t192946, NM(366), SITE(126601), t192947, uint32_t(6)); }); });
(void)({ const Value t192948 = K_86509; ({ const Value t192949[] = {add(X_86510, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t192948, NM(575), SITE(126602), t192949, uint32_t(4)); }); });
(void)({ const Value t192950 = K_86509; ({ const Value t192951[] = {add(X_86510, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t192950, NM(575), SITE(126603), t192951, uint32_t(4)); }); });
}
}
if ((less(s2_86512, Value(0.0), 0) && equal(n3_86514, Value(1.0)))) {
{
(void)({ const Value t192952 = K_86509; ({ const Value t192953[] = {add(X_86510, Value(9.0)), Value(3.0)}; invoke(t192952, NM(54), SITE(126604), t192953, uint32_t(2)); }); });
(void)({ const Value t192954 = K_86509; ({ const Value t192955[] = {add(X_86510, Value(7.0)), add(X_86510, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t192954, NM(112), SITE(126605), t192955, uint32_t(7)); }); });
(void)({ const Value t192956 = K_86509; ({ const Value t192957[] = {add(X_86510, Value(7.0)), add(X_86510, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t192956, NM(366), SITE(126606), t192957, uint32_t(6)); }); });
(void)({ const Value t192958 = K_86509; ({ const Value t192959[] = {add(X_86510, Value(7.1)), add(X_86510, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t192958, NM(366), SITE(126607), t192959, uint32_t(7)); }); });
for (Walk t192960(listed({Value(7.0), Value(8.8), Value(10.54)})); t192960.next();) { Value q2_86544 = t192960.now();
(void)({ const Value t192961 = K_86509; ({ const Value t192962[] = {add(X_86510, q2_86544), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t192961, NM(488), SITE(126608), t192962, uint32_t(6)); }); });
}
(void)({ const Value t192963 = K_86509; ({ const Value t192964[] = {add(X_86510, Value(6.8)), add(X_86510, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t192963, NM(112), SITE(126609), t192964, uint32_t(7)); }); });
(void)({ const Value t192965 = K_86509; ({ const Value t192966[] = {add(X_86510, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t192965, NM(1692), SITE(126610), t192966, uint32_t(4)); }); });
(void)({ const Value t192967 = K_86509; ({ const Value t192968[] = {TX(3930), add(X_86510, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3649, NM(223), SITE(126611))}; invoke(t192967, NM(1808), SITE(126612), t192968, uint32_t(6)); }); });
(void)({ const Value t192969 = get(K_86509, NM(287), SITE(126613)); ({ const Value t192970[] = {made(SHAPE(649), {add(X_86510, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t192969, NM(2), SITE(126614), t192970, uint32_t(1)); }); });
}
}
if ((less(s2_86512, Value(0.0), 1) && equal(n3_86514, Value(1.0)))) {
{
(void)({ const Value t192971 = K_86509; ({ const Value t192972[] = {add(X_86510, Value(9.0)), Value(14.0)}; invoke(t192971, NM(54), SITE(126615), t192972, uint32_t(2)); }); });
(void)({ const Value t192973 = K_86509; ({ const Value t192974[] = {add(X_86510, Value(5.0)), add(X_86510, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_86509, NM(1810), SITE(126616)), NM(278), SITE(126617)), ({ const Value t192975[] = {wallc_86513, Value(1.04)}; call(G.dim8_3648, undefined, t192975, uint32_t(2)); })}; invoke(t192973, NM(112), SITE(126618), t192974, uint32_t(7)); }); });
(void)({ const Value t192976 = K_86509; ({ const Value t192977[] = {add(X_86510, Value(7.6)), add(X_86510, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t192976, NM(366), SITE(126619), t192977, uint32_t(6)); }); });
(void)({ const Value t192978 = K_86509; ({ const Value t192979[] = {add(X_86510, Value(8.0)), add(X_86510, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t192978, NM(366), SITE(126620), t192979, uint32_t(7)); }); });
(void)({ const Value t192980 = K_86509; ({ const Value t192981[] = {add(X_86510, Value(7.7)), add(X_86510, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3649, NM(1758), SITE(126621))}; invoke(t192980, NM(366), SITE(126622), t192981, uint32_t(6)); }); });
(void)({ const Value t192982 = K_86509; ({ const Value t192983[] = {add(X_86510, Value(9.9)), add(X_86510, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3649, NM(1758), SITE(126623))}; invoke(t192982, NM(366), SITE(126624), t192983, uint32_t(6)); }); });
(void)({ const Value t192984 = K_86509; ({ const Value t192985[] = {add(X_86510, Value(8.7)), add(X_86510, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t192984, NM(366), SITE(126625), t192985, uint32_t(7)); }); });
(void)({ const Value t192986 = K_86509; ({ const Value t192987[] = {TX(8940), add(X_86510, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(167), {Value(2.0)})}; invoke(t192986, NM(1808), SITE(126626), t192987, uint32_t(7)); }); });
(void)({ const Value t192988 = get(K_86509, NM(287), SITE(126627)); ({ const Value t192989[] = {made(SHAPE(649), {add(X_86510, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t192988, NM(2), SITE(126628), t192989, uint32_t(1)); }); });
}
}
if ((less(s2_86512, Value(0.0), 0) && equal(n3_86514, Value(2.0)))) {
(void)({ const Value t192990 = K_86509; ({ const Value t192991[] = {add(X_86510, Value(3.4)), Value(8.8)}; invoke(t192990, NM(3195), SITE(126629), t192991, uint32_t(2)); }); });
}
if (((less(s2_86512, Value(0.0), 1) && (Jmod(num(n3_86514), 3.0) == 2.0)) && less(X_86510, Value((num(end_86517) - 40.0)), 0))) {
{
(void)({ const Value t192992 = K_86509; ({ const Value t192993[] = {add(X_86510, Value(12.0)), Value(13.0)}; invoke(t192992, NM(54), SITE(126630), t192993, uint32_t(2)); }); });
(void)({ const Value t192994 = K_86509; ({ const Value t192995[] = {add(X_86510, Value(2.0)), add(X_86510, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t192996[] = {wallc_86513, Value(0.8)}; call(G.dim8_3648, undefined, t192996, uint32_t(2)); })}; invoke(t192994, NM(444), SITE(126631), t192995, uint32_t(7)); }); });
(void)({ const Value t192997 = K_86509; ({ const Value t192998[] = {listed({listed({add(X_86510, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_86510, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_86510, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_86510, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t192999[] = {wallc_86513, Value(0.84)}; call(G.dim8_3648, undefined, t192999, uint32_t(2)); })}; invoke(t192997, NM(688), SITE(126632), t192998, uint32_t(2)); }); });
{ double i_86545 = 0.0;
for (; (i_86545 < 6.0); (i_86545 = (i_86545 + 1.0))) {
(void)({ const Value t193001 = K_86509; ({ const Value t193002[] = {listed({listed({({ Value t193003 = add(X_86510, Value(3.0)); add(t193003, Value((i_86545 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193004 = add(X_86510, Value(4.7)); add(t193004, Value((i_86545 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193005 = add(X_86510, Value(4.7)); add(t193005, Value((i_86545 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t193006 = add(X_86510, Value(3.0)); add(t193006, Value((i_86545 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_86545) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t193001, NM(688), SITE(126633), t193002, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// europe 110502
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value R4_86703 = c[0]; 
return (truthy(get(R4_86703, NM(3199), SITE(126847))) ? ({ const Value t193301[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_3730, undefined, t193301, uint32_t(2)); }) : (truthy(get(R4_86703, NM(416), SITE(126846))) ? ({ const Value t193302[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_3730, undefined, t193302, uint32_t(1)); }) : (truthy(get(R4_86703, NM(415), SITE(126845))) ? ({ const Value t193303[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_3730, undefined, t193303, uint32_t(2)); }) : (truthy(get(R4_86703, NM(2726), SITE(126844))) ? ({ const Value t193304[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_3730, undefined, t193304, uint32_t(2)); }) : (truthy(get(R4_86703, NM(2727), SITE(126843))) ? ({ const Value t193305[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_3730, undefined, t193305, uint32_t(2)); }) : null)))));
}
// function 110629
Value w14357(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G17_86758 = c.fn->held_()[0]; const Value pick7_86757 = c.fn->held_()[1]; const Value K_86755 = c.fn->held_()[2]; const Value name_86756 = c.fn->held_()[3];  Value c2_86759 = c[0]; 
Box* see3_86763 = box();
Value l_86760 = element(G17_86758, Jmod(num(pick7_86757), num(lengthOf(G17_86758, SITE(126945))))); Value sh3_86761 = ({ const Value t193458 = get(l_86760, NM(594), SITE(126946)); truthy(t193458) ? t193458 : l_86760; });
Box* W9_86762 = box(Value(1.0));
see3_86763->v = Value(function(w14358, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_86763), 0), Value(reinterpret_cast<uint64_t>(W9_86762), 0)}, 2));
(void)f14358(sh3_86761, see3_86763, W9_86762);
(void)({ const Value t193459 = W9_86762->v; set(self, NM(325), t193459, SITE(126947)); t193459; });
double k_86764 = (({ double t193460 = G.CELL15_3736; (t193460 / num(W9_86762->v)); }) * 0.97);
(void)({ const Value t193461 = c2_86759; ({ const Value t193462[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193461, NM(567), SITE(126948), t193462, uint32_t(6)); }); });
(void)({ const Value t193463 = c2_86759; invoke(t193463, NM(179), SITE(126949), nullptr, uint32_t(0)); });
(void)({ const Value t193464 = K_86755; ({ const Value t193465[] = {c2_86759, l_86760, Value((G.CELL15_3736 / 2.0)), Value((G.CELL15_3736 - 1.0)), Value(k_86764)}; invoke(t193464, NM(306), SITE(126950), t193465, uint32_t(5)); }); });
Value g_86765 = ({ const Value t193466 = c2_86759; ({ const Value t193467[] = {Value(0.0), Value(G.CELL15_3736), Value(0.0), Value((G.CELL15_3736 - k_86764))}; invoke(t193466, NM(294), SITE(126951), t193467, uint32_t(4)); }); });
(void)({ const Value t193468 = g_86765; ({ const Value t193469[] = {Value(0.0), TX(8950)}; invoke(t193468, NM(45), SITE(126952), t193469, uint32_t(2)); }); });
(void)({ const Value t193470 = g_86765; ({ const Value t193471[] = {Value(0.5), TX(8951)}; invoke(t193470, NM(45), SITE(126953), t193471, uint32_t(2)); }); });
(void)({ const Value t193472 = g_86765; ({ const Value t193473[] = {Value(1.0), TX(1458)}; invoke(t193472, NM(45), SITE(126954), t193473, uint32_t(2)); }); });
(void)({ const Value t193474 = g_86765; set(c2_86759, NM(27), t193474, SITE(126955)); t193474; });
(void)({ const Value t193475 = c2_86759; invoke(t193475, NM(181), SITE(126956), nullptr, uint32_t(0)); });
Value w_86766 = ({ const Value t193476[] = {name_86756, l_86760}; call(G.workOf_441, undefined, t193476, uint32_t(2)); });
if (truthy(w_86766)) {
{
(void)f14359(get(w_86766, NM(226), SITE(126957)), TX(8952), 1.0, c2_86759, k_86764);
(void)f14359(get(w_86766, NM(223), SITE(126958)), TX(8953), 0.5, c2_86759, k_86764);
(void)f14359(element(get(w_86766, NM(224), SITE(126959)), 1.0), TX(1458), 0.55, c2_86759, k_86764);
(void)f14359(element(get(w_86766, NM(225), SITE(126960)), 1.0), TX(1458), 0.5, c2_86759, k_86764);
}
}
if (!truthy(get(G17_86758, NM(304), SITE(126961)))) {
{
(void)({ const Value t193477 = TX(8954); set(c2_86759, NM(178), t193477, SITE(126962)); t193477; });
(void)({ const double t193478 = 1.0; set(c2_86759, NM(182), Value(t193478), SITE(126963)); t193478; });
(void)({ const Value t193479 = c2_86759; invoke(t193479, NM(183), SITE(126964), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 110845
Value w14385(const Call& c) { (void)c;   const Value a2_86928 = c.fn->held_()[0]; const Value b_86929 = c.fn->held_()[1];  Value h4_86939 = c[0]; 
return Value((({ Value t193789 = get(h4_86939, NM(126), SITE(127209)); less(t193789, Value((num(a2_86928) - 60.0)), 1); }) && ({ Value t193790 = get(h4_86939, NM(125), SITE(127210)); less(t193790, add(b_86929, Value(60.0)), 0); })));
}
// function 111444
Value w14526(const Call& c) { (void)c;     Value v_87703 = c[0]; 
return Value(less(v_87703, Value(0.4), 1));
}
// function 111477
Value w14541(const Call& c) { (void)c;   const Value o_87758 = c.fn->held_()[0]; const double e_87762 = num(c.fn->held_()[1]);  Value f3_87770 = c[0]; 
return add(({ const Value t194996[] = {f3_87770}; call(o_87758, undefined, t194996, uint32_t(1)); }), Value(e_87762));
}
// o 111490
Value w14546(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_87782 = c.fn->held_()[0]; const Value z_87784 = c.fn->held_()[1];  Value f3_87795 = c[0]; 
return ({ const Value t195025 = self; ({ const Value t195026[] = {get(Q5_87782, NM(114), SITE(127928)), f3_87795, z_87784}; invoke(t195025, NM(420), SITE(127929), t195026, uint32_t(3)); }); });
}
// look 111715
Value w14609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_88058 = (truthy(get(get(self, NM(595), SITE(128202)), NM(1619), SITE(128203))) ? (less(get(get(self, NM(595), SITE(128192)), NM(114), SITE(128193)), Value(0.0), 1) ? Value((num(get(get(self, NM(595), SITE(128188)), NM(125), SITE(128189))) - 20.0)) : add(get(get(self, NM(595), SITE(128190)), NM(126), SITE(128191)), Value(20.0))) : (({ Value t195344 = get(get(self, NM(595), SITE(128200)), NM(125), SITE(128201)); !equal(t195344, ({ 0.0; undefined; })); }) ? Value((num(({ Value t195343 = get(get(self, NM(595), SITE(128194)), NM(125), SITE(128195)); add(t195343, get(get(self, NM(595), SITE(128196)), NM(126), SITE(128197))); })) / 2.0)) : get(get(self, NM(595), SITE(128198)), NM(1099), SITE(128199)))); Value n3_88059 = ({ const Value t195345 = get(self, NM(1334), SITE(128204)); ({ const Value t195346[] = {s2_88058}; invoke(t195345, NM(3219), SITE(128205), t195346, uint32_t(1)); }); });
if ((std::fabs((num(n3_88059) - num(get(self, NM(145), SITE(128206))))) > 0.04)) {
{
(void)({ const Value t195347 = n3_88059; set(self, NM(145), t195347, SITE(128207)); t195347; });
if (truthy(get(self, NM(1955), SITE(128208)))) {
(void)({ const Value t195350 = ({ const Value t195348 = get(self, NM(75), SITE(128209)); ({ const Value t195349[] = {Value(function(w14610, "", 1, {}, 2))}; invoke(t195348, NM(53), SITE(128210), t195349, uint32_t(1)); }); }); set(self, NM(1670), t195350, SITE(128211)); t195350; });
}
}
}
return undefined;
}
// function 111738
Value w14612(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q5_88067 = c.fn->held_()[0]; const Value D10_88061 = c.fn->held_()[1]; const Value side7_88066 = c.fn->held_()[2];  Value what_88068 = c[0]; Value e_88069 = c[1]; 
if (truthy(({ const Value t195399 = ({ const bool t195398 = !equal(what_88068, TX(2191)); t195398 ? Value(t195398) : get(e_88069, NM(807), SITE(128275)); }); truthy(t195399) ? t195399 : Value(less(get(e_88069, NM(138), SITE(128276)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_88070 = ({ const Value t195400 = Q5_88067; ({ const Value t195401[] = {get(e_88069, NM(113), SITE(128277))}; invoke(t195400, NM(78), SITE(128278), t195401, uint32_t(1)); }); }); double k_88071 = std::floor((num(s2_88070) / G.CHUNK_3743));
Value d_88072 = ({ const Value t195402 = D10_88061; ({ const Value t195403[] = {get(e_88069, NM(213), SITE(128279))}; invoke(t195402, NM(196), SITE(128280), t195403, uint32_t(1)); }); });
if (!truthy(d_88072)) {
(void)({ const Value t195404 = D10_88061; ({ const Value t195405[] = {get(e_88069, NM(213), SITE(128281)), (d_88072 = made(SHAPE(2043), {get(e_88069, NM(213), SITE(128282)), get(e_88069, NM(4), SITE(128283)), get(e_88069, NM(1095), SITE(128284)), get(e_88069, NM(668), SITE(128285)), get(e_88069, NM(138), SITE(128286)), get(e_88069, NM(296), SITE(128287)), element(({ const Value t195406 = get(e_88069, NM(213), SITE(128288)); ({ const Value t195407[] = {TX(583)}; invoke(t195406, NM(20), SITE(128289), t195407, uint32_t(1)); }); }), 0.0)}))}; invoke(t195404, NM(199), SITE(128290), t195405, uint32_t(2)); }); });
}
(void)({ Value t195410 = d_88072; ({ const double t195409 = ({ Value t195408 = get(d_88072, NM(138), SITE(128291)); Jmin(num(t195408), num(get(e_88069, NM(138), SITE(128292)))); }); set(t195410, NM(138), Value(t195409), SITE(128293)); t195409; }); });
Value l_88073 = ({ const Value t195411 = get(self, NM(949), SITE(128294)); ({ const Value t195412[] = {Value(k_88071)}; invoke(t195411, NM(196), SITE(128295), t195412, uint32_t(1)); }); });
if (!truthy(l_88073)) {
(void)({ const Value t195413 = get(self, NM(949), SITE(128296)); ({ const Value t195414[] = {Value(k_88071), (l_88073 = Value(array()))}; invoke(t195413, NM(199), SITE(128297), t195414, uint32_t(2)); }); });
}
(void)({ const Value t195415 = l_88073; ({ const Value t195416[] = {made(SHAPE(2044), {d_88072, s2_88070, get(e_88069, NM(138), SITE(128298)), get(e_88069, NM(202), SITE(128299)), side7_88066, get(e_88069, NM(1026), SITE(128300))})}; invoke(t195415, NM(2), SITE(128301), t195416, uint32_t(1)); }); });
return undefined;
}
// data 112544
Value w14679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t195932[] = {get(self, NM(126), SITE(128742)), Value(0.0), Value((num(get(self, NM(145), SITE(128743))) * 32.0))}; construct(global(NM(1175), SITE(128744)), t195932, uint32_t(3)); });
}
// move 113913
Value w14755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88611 = c[0]; 
Value S37_88612 = get(self, NM(645), SITE(128966)); Value K_88613 = get(self, NM(1029), SITE(128967)); Value B13_88614 = get(self, NM(840), SITE(128968)); Value Z6_88615 = get(self, NM(667), SITE(128969)); Value wind_88616 = get(self, NM(301), SITE(128970));
{ double i_88617 = 0.0;
for (; ({ double t196234 = i_88617; less(Value(t196234), lengthOf(S37_88612, SITE(128971)), 0); }); (void)(i_88617 = (i_88617 + 9.0))) {
if (less(element(S37_88612, (i_88617 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t196239 = ({ const Value t196235 = S37_88612; const Value t196236 = Value((i_88617 + 5.0)); const Value t196237 = element(t196235, t196236); const Value t196238 = add(t196237, dt_88611); put(t196235, t196236, t196238); t196238; }); less(t196239, element(S37_88612, (i_88617 + 4.0)), 3); })) {
{
(void)({ const double t196240 = 0.0; put(S37_88612, Value((i_88617 + 4.0)), Value(t196240)); t196240; });
continue;
}
}
Value m3_88618 = ({ Value t196241 = G.SM_3836; element(t196241, element(S37_88612, (i_88617 + 6.0))); }); double d_88619 = std::exp(((-num(element(m3_88618, 5.0))) * num(dt_88611)));
(void)({ double t196243 = (i_88617 + 2.0); ({ const Value t196242 = add(wind_88616, Value(((num(element(S37_88612, (i_88617 + 2.0))) - num(wind_88616)) * d_88619))); put(S37_88612, Value(t196243), t196242); t196242; }); });
(void)({ double t196246 = (i_88617 + 3.0); ({ const double t196245 = ({ double t196244 = (num(element(S37_88612, (i_88617 + 3.0))) * d_88619); (t196244 + (num(element(m3_88618, 4.0)) * num(dt_88611))); }); put(S37_88612, Value(t196246), Value(t196245)); t196245; }); });
(void)({ const Value t196247 = S37_88612; const Value t196248 = Value(i_88617); const Value t196249 = element(t196247, t196248); const Value t196250 = add(t196249, Value((num(element(S37_88612, (i_88617 + 2.0))) * num(dt_88611)))); put(t196247, t196248, t196250); t196250; });
(void)({ double t196253 = (i_88617 + 1.0); ({ const double t196252 = Jmax(0.03, num(({ Value t196251 = element(S37_88612, (i_88617 + 1.0)); add(t196251, Value((num(element(S37_88612, (i_88617 + 3.0))) * num(dt_88611)))); }))); put(S37_88612, Value(t196253), Value(t196252)); t196252; }); });
}
}
} }
{ double i_88620 = 0.0;
for (; ({ double t196255 = i_88620; less(Value(t196255), lengthOf(K_88613, SITE(128972)), 0); }); (void)(i_88620 = (i_88620 + 6.0))) {
if (less(element(K_88613, (i_88620 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t196256 = K_88613; const Value t196257 = Value((i_88620 + 4.0)); const Value t196258 = element(t196256, t196257); const double t196259 = (num(t196258) - num(dt_88611)); put(t196256, t196257, Value(t196259)); t196259; });
{
double q2_88621 = std::exp(((-1.6) * num(dt_88611)));
(void)({ const Value t196260 = K_88613; const Value t196261 = Value((i_88620 + 2.0)); const Value t196262 = element(t196260, t196261); const double t196263 = (num(t196262) * q2_88621); put(t196260, t196261, Value(t196263)); t196263; });
(void)({ double t196266 = (i_88620 + 3.0); ({ const double t196265 = ({ double t196264 = (num(element(K_88613, (i_88620 + 3.0))) * q2_88621); (t196264 - (G.G12_3829 * num(dt_88611))); }); put(K_88613, Value(t196266), Value(t196265)); t196265; }); });
}
(void)({ const Value t196267 = K_88613; const Value t196268 = Value(i_88620); const Value t196269 = element(t196267, t196268); const Value t196270 = add(t196269, Value((num(element(K_88613, (i_88620 + 2.0))) * num(dt_88611)))); put(t196267, t196268, t196270); t196270; });
(void)({ const Value t196271 = K_88613; const Value t196272 = Value((i_88620 + 1.0)); const Value t196273 = element(t196271, t196272); const Value t196274 = add(t196273, Value((num(element(K_88613, (i_88620 + 3.0))) * num(dt_88611)))); put(t196271, t196272, t196274); t196274; });
if (less(element(K_88613, (i_88620 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t196275 = 0.0; put(K_88613, Value((i_88620 + 1.0)), Value(t196275)); t196275; });
(void)({ const Value t196276 = K_88613; const Value t196277 = Value((i_88620 + 3.0)); const Value t196278 = element(t196276, t196277); const double t196279 = (num(t196278) * (-0.35)); put(t196276, t196277, Value(t196279)); t196279; });
(void)({ const Value t196280 = K_88613; const Value t196281 = Value((i_88620 + 2.0)); const Value t196282 = element(t196280, t196281); const double t196283 = (num(t196282) * 0.7); put(t196280, t196281, Value(t196283)); t196283; });
}
}
}
}
} }
{ double i_88622 = 0.0;
for (; ({ double t196285 = i_88622; less(Value(t196285), lengthOf(B13_88614, SITE(128973)), 0); }); (void)(i_88622 = (i_88622 + 11.0))) {
if ((less(element(B13_88614, (i_88622 + 9.0)), Value(0.0), 1) && less(element(B13_88614, (i_88622 + 9.0)), Value(3.0), 0))) {
{
{
double j_88632 = ((i_88622 / 11.0) * 3.0);
(void)({ const Value t196286 = Z6_88615; const Value t196287 = Value(j_88632); const Value t196288 = element(t196286, t196287); const Value t196289 = add(t196288, Value((num(element(Z6_88615, (j_88632 + 1.0))) * num(dt_88611)))); put(t196286, t196287, t196289); t196289; });
if (equal(element(B13_88614, (i_88622 + 3.0)), Value(0.0))) {
(void)({ const Value t196290 = Z6_88615; const Value t196291 = Value((j_88632 + 1.0)); const Value t196292 = element(t196290, t196291); const double t196293 = (num(t196292) * std::exp(((-num(dt_88611)) * 4.0))); put(t196290, t196291, Value(t196293)); t196293; });
}
}
Value ty_88623 = element(B13_88614, (i_88622 + 8.0)); bool cap4_88624 = ((equal(ty_88623, get(G.BIT_3841, NM(108), SITE(128974))) || equal(ty_88623, get(G.BIT_3841, NM(38), SITE(128975)))) || equal(ty_88623, get(G.BIT_3841, NM(582), SITE(128976)))); bool round14_88625 = (cap4_88624 || equal(ty_88623, get(G.BIT_3841, NM(793), SITE(128977))));
if (equal(element(B13_88614, (i_88622 + 9.0)), Value(2.0))) {
{
(void)({ const Value t196294 = B13_88614; const Value t196295 = Value((i_88622 + 10.0)); const Value t196296 = element(t196294, t196295); const Value t196297 = add(t196296, dt_88611); put(t196294, t196295, t196297); t196297; });
double left_88633 = (2.3 - num(element(B13_88614, (i_88622 + 10.0))));
(void)({ const Value t196298 = B13_88614; const Value t196299 = Value(i_88622); const Value t196300 = element(t196298, t196299); const Value t196301 = add(t196300, Value((num(element(B13_88614, (i_88622 + 2.0))) * num(dt_88611)))); put(t196298, t196299, t196301); t196301; });
(void)({ const Value t196302 = B13_88614; const Value t196303 = Value((i_88622 + 2.0)); const Value t196304 = element(t196302, t196303); const double t196305 = (num(t196304) * std::exp(((-num(dt_88611)) * 2.2))); put(t196302, t196303, Value(t196305)); t196305; });
if ((left_88633 < 0.02)) {
{
(void)({ const double t196306 = 3.0; put(B13_88614, Value((i_88622 + 9.0)), Value(t196306)); t196306; });
(void)({ const double t196307 = 0.03; put(B13_88614, Value((i_88622 + 1.0)), Value(t196307)); t196307; });
}
} else {
(void)({ const Value t196308 = B13_88614; const Value t196309 = Value((i_88622 + 4.0)); const Value t196310 = element(t196308, t196309); const Value t196311 = add(t196310, Value((((5.2 * Jpow((left_88633 / 2.3), (-0.42))) * G.TAU57_3828) * num(dt_88611)))); put(t196308, t196309, t196311); t196311; });
}
continue;
}
}
double air_88626 = (((equal(ty_88623, get(G.BIT_3841, NM(1206), SITE(128978))) || equal(ty_88623, get(G.BIT_3841, NM(3229), SITE(128979)))) || equal(ty_88623, get(G.BIT_3841, NM(622), SITE(128980)))) ? 0.5 : 0.08); double V4_88627 = ({ Value t196312 = element(B13_88614, (i_88622 + 2.0)); Jhypot(num(t196312), num(element(B13_88614, (i_88622 + 3.0)))); }); double dr_88628 = std::exp(((((-air_88626) * V4_88627) * num(dt_88611)) * 0.12));
(void)({ const Value t196313 = B13_88614; const Value t196314 = Value((i_88622 + 2.0)); const Value t196315 = element(t196313, t196314); const double t196316 = (num(t196315) * dr_88628); put(t196313, t196314, Value(t196316)); t196316; });
(void)({ double t196319 = (i_88622 + 3.0); ({ const double t196318 = ({ double t196317 = (num(element(B13_88614, (i_88622 + 3.0))) * dr_88628); (t196317 - (G.G12_3829 * num(dt_88611))); }); put(B13_88614, Value(t196319), Value(t196318)); t196318; }); });
(void)({ const Value t196320 = B13_88614; const Value t196321 = Value(i_88622); const Value t196322 = element(t196320, t196321); const Value t196323 = add(t196322, Value((num(element(B13_88614, (i_88622 + 2.0))) * num(dt_88611)))); put(t196320, t196321, t196323); t196323; });
if (truthy(({ const Value t196327 = ({ const Value t196326 = get(self, NM(908), SITE(128981)); !truthy(t196326) ? t196326 : Value(({ Value t196325 = element(B13_88614, i_88622); less(t196325, Value((num(({ const Value t196324 = get(self, NM(3230), SITE(128982)); !t196324.none() ? t196324 : Value((num(get(get(self, NM(3231), SITE(128983)), NM(577), SITE(128984))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t196327) ? t196327 : Value(less(element(B13_88614, (i_88622 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t196328 = B13_88614; const Value t196329 = Value((i_88622 + 2.0)); const Value t196330 = element(t196328, t196329); const double t196331 = (num(t196330) * (-0.25)); put(t196328, t196329, Value(t196331)); t196331; });
}
(void)({ const Value t196332 = B13_88614; const Value t196333 = Value((i_88622 + 1.0)); const Value t196334 = element(t196332, t196333); const Value t196335 = add(t196334, Value((num(element(B13_88614, (i_88622 + 3.0))) * num(dt_88611)))); put(t196332, t196333, t196335); t196335; });
(void)({ const Value t196336 = B13_88614; const Value t196337 = Value((i_88622 + 4.0)); const Value t196338 = element(t196336, t196337); const Value t196339 = add(t196338, Value((num(element(B13_88614, (i_88622 + 5.0))) * num(dt_88611)))); put(t196336, t196337, t196339); t196339; });
Value low9_88629 = (round14_88625 ? element(B13_88614, (i_88622 + 6.0)) : Value(Jmax(0.015, ({ double t196341 = (({ double t196340 = std::fabs(std::sin(num(element(B13_88614, (i_88622 + 4.0))))); (t196340 * num(element(B13_88614, (i_88622 + 6.0)))); }) * 0.5); (t196341 + (num(element(B13_88614, (i_88622 + 7.0))) * 0.5)); }))));
if (less(element(B13_88614, (i_88622 + 1.0)), low9_88629, 3)) {
continue;
}
(void)({ const Value t196342 = low9_88629; put(B13_88614, Value((i_88622 + 1.0)), t196342); t196342; });
Value vy_88630 = element(B13_88614, (i_88622 + 3.0));
if (less(vy_88630, Value((-0.35)), 0)) {
{
(void)({ double t196345 = (i_88622 + 3.0); ({ const double t196344 = ({ double t196343 = (-num(vy_88630)); (t196343 * num(element(G.BOUNCE_3842, ty_88623))); }); put(B13_88614, Value(t196345), Value(t196344)); t196344; }); });
(void)({ const Value t196346 = B13_88614; const Value t196347 = Value((i_88622 + 2.0)); const Value t196348 = element(t196346, t196347); const double t196349 = (num(t196348) * (1.0 - (num(element(G.GRIP_3843, ty_88623)) * 0.4))); put(t196346, t196347, Value(t196349)); t196349; });
(void)({ double t196353 = (i_88622 + 5.0); ({ const double t196352 = (round14_88625 ? ({ double t196350 = (-num(element(B13_88614, (i_88622 + 2.0)))); (t196350 / num(element(B13_88614, (i_88622 + 6.0)))); }) : ({ double t196351 = (num(element(B13_88614, (i_88622 + 5.0))) * 0.6); (t196351 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B13_88614, Value(t196353), Value(t196352)); t196352; }); });
continue;
}
}
(void)({ const double t196354 = 0.0; put(B13_88614, Value((i_88622 + 3.0)), Value(t196354)); t196354; });
double f3_88631 = (({ double t196356 = ({ Value t196355 = element(G.GRIP_3843, ty_88623); (num(t196355) * G.G12_3829); }); (t196356 * (cap4_88624 ? 0.35 : (equal(ty_88623, get(G.BIT_3841, NM(793), SITE(128985))) ? 0.4 : 1.0))); }) * num(dt_88611));
(void)({ double t196359 = (i_88622 + 2.0); ({ const double t196358 = ((std::fabs(num(element(B13_88614, (i_88622 + 2.0)))) <= f3_88631) ? 0.0 : ({ Value t196357 = element(B13_88614, (i_88622 + 2.0)); (num(t196357) - (Jsign(num(element(B13_88614, (i_88622 + 2.0)))) * f3_88631)); })); put(B13_88614, Value(t196359), Value(t196358)); t196358; }); });
if (round14_88625) {
(void)({ double t196362 = (i_88622 + 5.0); ({ const double t196361 = ({ double t196360 = (-num(element(B13_88614, (i_88622 + 2.0)))); (t196360 / num(element(B13_88614, (i_88622 + 6.0)))); }); put(B13_88614, Value(t196362), Value(t196361)); t196361; }); });
} else {
{
double flat11_88634 = (Jround((num(element(B13_88614, (i_88622 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t196363 = B13_88614; const Value t196364 = Value((i_88622 + 4.0)); const Value t196365 = element(t196363, t196364); const Value t196366 = add(t196365, Value(({ double t196367 = (flat11_88634 - num(element(B13_88614, (i_88622 + 4.0)))); (t196367 * Jmin(1.0, (num(dt_88611) * 14.0))); }))); put(t196363, t196364, t196366); t196366; });
(void)({ const Value t196368 = B13_88614; const Value t196369 = Value((i_88622 + 5.0)); const Value t196370 = element(t196368, t196369); const double t196371 = (num(t196370) * std::exp(((-num(dt_88611)) * 12.0))); put(t196368, t196369, Value(t196371)); t196371; });
}
}
if (cap4_88624) {
{
if (((!truthy(get(self, NM(2058), SITE(128986))) || less(get(get(self, NM(2058), SITE(128987)), NM(152), SITE(128988)), Value(0.9), 1)) && (std::fabs(num(element(B13_88614, (i_88622 + 2.0)))) < 0.45))) {
{
(void)({ const double t196372 = 2.0; put(B13_88614, Value((i_88622 + 9.0)), Value(t196372)); t196372; });
(void)({ const double t196373 = 0.0; put(B13_88614, Value((i_88622 + 10.0)), Value(t196373)); t196373; });
(void)({ const double t196374 = 0.0; put(B13_88614, Value((i_88622 + 4.0)), Value(t196374)); t196374; });
}
}
}
} else {
if ((equal(element(B13_88614, (i_88622 + 2.0)), Value(0.0)) && (std::fabs(num(element(B13_88614, (i_88622 + 5.0)))) < 0.2))) {
{
(void)({ const double t196375 = 3.0; put(B13_88614, Value((i_88622 + 9.0)), Value(t196375)); t196375; });
if (!round14_88625) {
{
(void)({ double t196377 = (i_88622 + 4.0); ({ const double t196376 = (Jround((num(element(B13_88614, (i_88622 + 4.0))) / M_PI)) * M_PI); put(B13_88614, Value(t196377), Value(t196376)); t196376; }); });
(void)({ double t196379 = (i_88622 + 1.0); ({ const double t196378 = (num(element(B13_88614, (i_88622 + 7.0))) * 0.5); put(B13_88614, Value(t196379), Value(t196378)); t196378; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// go 114210
Value w14760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_88658 = c[0]; 
Value A3_88659 = get(self, NM(1822), SITE(129046)); Value h4_88660 = ({ const Value t196459 = get(self, NM(132), SITE(129047)); !t196459.none() ? t196459 : Value(0.0); }); Value l_88661 = ({ const Value t196464 = ({ const Value t196460 = A3_88659; ({ const Value t196461[] = {Value(function(w14761, "", 1, {which_88658}, 2))}; invoke(t196460, NM(380), SITE(129048), t196461, uint32_t(1)); }); }); truthy(t196464) ? t196464 : ((equal(get(self, NM(969), SITE(129053)), TX(214)) && (less(h4_88660, Value(16.3), 1) && less(h4_88660, Value(17.2), 0))) ? element(A3_88659, 0.0) : element(A3_88659, (equal(get(self, NM(145), SITE(129052)), Value(0.0)) ? 0.0 : double(i32(({ Value t196463 = ({ const Value t196462[] = {get(self, NM(136), SITE(129049)), Value(71.0), get(self, NM(145), SITE(129050))}; call(G.hash_259, undefined, t196462, uint32_t(3)); }); (num(t196463) * num(lengthOf(A3_88659, SITE(129051)))); })) | i32(0.0))))); });
({ const Value t196465 = self; const Value t196467 = get(t196465, NM(145), SITE(129054)); const double t196468 = (num(t196467) + 1.0); set(t196465, NM(145), Value(t196468), SITE(129055)); t196468; });
(void)({ const Value t196472 = ({ Obj* t196469 = object(5); copyInto(t196469, l_88661); t196469->put(NM(152), Value(0.0)); t196469->put(NM(130), ({ const Value t196471 = ({ Value t196470 = get(self, NM(2625), SITE(129056)); element(t196470, get(l_88661, NM(65), SITE(129057))); }); truthy(t196471) ? t196471 : Value(1.0); })); t196469->put(NM(892), Value(false)); t196469->put(NM(1063), Value(0.0)); Value{t196469}; }); set(self, NM(2053), t196472, SITE(129058)); t196472; });
(void)({ const Value t196473 = get(self, NM(1254), SITE(129059)); ({ const Value t196474[] = {TX(5096)}; invoke(t196473, NM(2), SITE(129060), t196474, uint32_t(1)); }); });
return l_88661;
}
// drop 115587
Value w14815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t196915(listed({get(self, NM(217), SITE(129444)), get(self, NM(325), SITE(129445)), get(self, NM(665), SITE(129446))})); t196915.next();) { Value m3_88826 = t196915.now();
{
for (Walk t196916(({ const Value t196917 = m3_88826; invoke(t196917, NM(1329), SITE(129447), nullptr, uint32_t(0)); })); t196916.next();) { Value q2_88827 = t196916.now();
(void)({ const Value t196918 = self; ({ const Value t196919[] = {q2_88827}; invoke(t196918, NM(498), SITE(129448), t196919, uint32_t(1)); }); });
}
(void)({ const Value t196920 = m3_88826; invoke(t196920, NM(198), SITE(129449), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1479), SITE(129450)))) {
{
(void)({ const Value t196921 = self; ({ const Value t196922[] = {get(get(self, NM(1479), SITE(129451)), NM(595), SITE(129452))}; invoke(t196921, NM(498), SITE(129453), t196922, uint32_t(1)); }); });
(void)({ const Value t196923 = null; set(self, NM(1479), t196923, SITE(129454)); t196923; });
}
}
for (Walk t196924(({ const Value t196925 = get(self, NM(483), SITE(129455)); invoke(t196925, NM(1329), SITE(129456), nullptr, uint32_t(0)); })); t196924.next();) { Value q2_88828 = t196924.now();
{
(void)({ Value t196927; t196927 = ({ const Value t196928 = get(q2_88828, NM(1730), SITE(129457)); if (t196928.none()) goto L196926; invoke(t196928, NM(498), SITE(129458), nullptr, uint32_t(0)); }); L196926: t196927; });
(void)({ const Value t196929 = get(self, NM(338), SITE(129459)); ({ const Value t196930[] = {get(q2_88828, NM(472), SITE(129460))}; invoke(t196929, NM(498), SITE(129461), t196930, uint32_t(1)); }); });
(void)({ const Value t196931 = get(self, NM(338), SITE(129462)); ({ const Value t196932[] = {get(q2_88828, NM(264), SITE(129463))}; invoke(t196931, NM(498), SITE(129464), t196932, uint32_t(1)); }); });
}
}
(void)({ const Value t196933 = get(self, NM(483), SITE(129465)); invoke(t196933, NM(198), SITE(129466), nullptr, uint32_t(0)); });
return undefined;
}
// function 116160
Value w14890(const Call& c) { (void)c;     Value q2_89325 = c[0]; 
return ({ const Value t197882 = get(q2_89325, NM(939), SITE(130193)); truthy(t197882) ? t197882 : Value(0.0); });
}
// open11 116492
Value f14958(Value p_89623, Value off3_89364) { 
return ({ const Value t198554 = off3_89364; ({ const Value t198555[] = {Value(function(w14959, "", 1, {p_89623}, 2))}; invoke(t198554, NM(56), SITE(130856), t198555, uint32_t(1)); }); });
}
// function 116800
Value w15024(const Call& c) { (void)c;   Box* X_89922 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_89923 = c[0]; 
return Value((({ Value t199188 = add(X_89922->v, Value(1.8)); less(t199188, get(q2_89923, NM(78), SITE(131380)), 1); }) && ({ Value t199189 = X_89922->v; less(t199189, add(get(q2_89923, NM(76), SITE(131381)), Value(0.1)), 0); })));
}
// up6 118123
double f15175(Value e_90998) { 
return ({ double t201567 = ({ Value t201566 = get(e_90998, NM(656), SITE(133985)); (num(t201566) - num(get(e_90998, NM(13), SITE(133986)))); }); (t201567 / num(get(e_90998, NM(3303), SITE(133987)))); });
}
// function 120084
Value w15277(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91350 = c.fn->held_()[0]; const Value P15_91348 = c.fn->held_()[1];   
for (Walk t202348((equal(Value(kindOf(k_91350)), TX(112)) ? ({ const Value t202350 = element(G.LIV_4035, k_91350); truthy(t202350) ? t202350 : Value(array()); }) : k_91350)); t202348.next();) { const Value t202349 = listOf(t202348.now()); Value a2_91351 = element(t202349, 0.0); Value b_91352 = element(t202349, 1.0); Value col_91353 = element(t202349, 2.0);
(void)({ const Value t202351 = P15_91348; ({ const Value t202352[] = {({ const Value t202353[] = {Value((-110.0)), a2_91351, Value(110.0), b_91352}; call(G.bx2_4003, undefined, t202353, uint32_t(4)); }), col_91353}; invoke(t202351, NM(201), SITE(134324), t202352, uint32_t(2)); }); });
}
return undefined;
}
// function 121461
Value w15386(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91603 = c.fn->held_()[0];   
(void)({ const Value t203969 = P15_91603; ({ const Value t203970[] = {({ const Value t203971[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4003, undefined, t203971, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t203969, NM(201), SITE(134784), t203970, uint32_t(2)); }); });
(void)({ const Value t203972 = P15_91603; ({ const Value t203973[] = {({ const Value t203974[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4003, undefined, t203974, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203972, NM(265), SITE(134785), t203973, uint32_t(4)); }); });
return undefined;
}
// nose 121656
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91625 = c[0]; 
(void)({ Value t204142 = ({ const Value t204141[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4002, undefined, t204141, uint32_t(4)); }); f4907(P15_91625, t204142, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t204143 = P15_91625; ({ const Value t204144[] = {({ const Value t204145[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov2_4004, undefined, t204145, uint32_t(3)); }), Value(0.5), TX(2616), Value(0.8)}; invoke(t204143, NM(569), SITE(134828), t204144, uint32_t(4)); }); });
(void)({ const Value t204146 = P15_91625; ({ const Value t204147[] = {TX(1946), ({ const Value t204148[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_4002, undefined, t204148, uint32_t(4)); })}; invoke(t204146, NM(286), SITE(134829), t204147, uint32_t(2)); }); });
Value d_91626 = ({ const Value t204149[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t204149, uint32_t(7)); });
(void)({ const Value t204150[] = {P15_91625, d_91626, Value(64.0), Value(86.0)}; call(G.hole2_4028, undefined, t204150, uint32_t(4)); });
(void)({ const Value t204151[] = {P15_91625, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1523), Value(0.85), Value(2.2)}; call(G.slats_4027, undefined, t204151, uint32_t(9)); });
(void)({ const Value t204152 = P15_91625; ({ const Value t204153[] = {d_91626, Value(1.1), TX(1523), Value(0.8)}; invoke(t204152, NM(203), SITE(134830), t204153, uint32_t(4)); }); });
(void)({ const Value t204154[] = {P15_91625, ({ const Value t204155[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_4005, undefined, t204155, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_4028, undefined, t204154, uint32_t(4)); });
(void)({ const Value t204156 = P15_91625; ({ const Value t204157[] = {({ const Value t204158[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov2_4004, undefined, t204158, uint32_t(4)); }), TX(242)}; invoke(t204156, NM(126), SITE(134831), t204157, uint32_t(2)); }); });
(void)f4919(P15_91625, 68.0, 36.0, 3.6);
return undefined;
}
// back 122421
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91762 = c[0]; 
(void)({ const Value t204781 = P15_91762; ({ const Value t204782[] = {({ const Value t204783[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov2_4004, undefined, t204783, uint32_t(4)); }), Value(1.0), TX(2589), Value(0.5)}; invoke(t204781, NM(203), SITE(135020), t204782, uint32_t(4)); }); });
(void)({ const Value t204784 = P15_91762; ({ const Value t204785[] = {({ const Value t204786[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov2_4004, undefined, t204786, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t204784, NM(201), SITE(135021), t204785, uint32_t(2)); }); });
Value f3_91763 = ({ const Value t204787[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_4002, undefined, t204787, uint32_t(4)); });
(void)({ const Value t204788 = P15_91762; ({ const Value t204789[] = {f3_91763, TX(2616)}; invoke(t204788, NM(201), SITE(135022), t204789, uint32_t(2)); }); });
(void)({ const Value t204790 = P15_91762; ({ const Value t204791[] = {f3_91763, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t204790, NM(265), SITE(135023), t204791, uint32_t(4)); }); });
(void)({ const Value t204792 = P15_91762; ({ const Value t204793[] = {f3_91763, Value(0.8), TX(242), Value(0.7)}; invoke(t204792, NM(203), SITE(135024), t204793, uint32_t(4)); }); });
(void)({ const Value t204794 = P15_91762; ({ const Value t204795[] = {({ const Value t204796[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx2_4003, undefined, t204796, uint32_t(5)); }), TX(2615)}; invoke(t204794, NM(201), SITE(135025), t204795, uint32_t(2)); }); });
(void)({ const Value t204797 = P15_91762; ({ const Value t204798[] = {TX(9188), Value(6.0), TX(2645), Value(1.0)}; invoke(t204797, NM(569), SITE(135026), t204798, uint32_t(4)); }); });
(void)({ const Value t204799 = P15_91762; ({ const Value t204800[] = {TX(9188), Value(0.8), TX(242), Value(0.5)}; invoke(t204799, NM(569), SITE(135027), t204800, uint32_t(4)); }); });
(void)({ const Value t204801 = P15_91762; ({ const Value t204802[] = {TX(9189), Value(4.0), TX(2645), Value(1.0)}; invoke(t204801, NM(569), SITE(135028), t204802, uint32_t(4)); }); });
Value g_91764 = ({ const Value t204803[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_4002, undefined, t204803, uint32_t(4)); });
(void)({ const Value t204804 = P15_91762; ({ const Value t204805[] = {g_91764, TX(2615)}; invoke(t204804, NM(201), SITE(135029), t204805, uint32_t(2)); }); });
(void)({ const Value t204806 = P15_91762; ({ const Value t204807[] = {g_91764, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t204806, NM(265), SITE(135030), t204807, uint32_t(4)); }); });
(void)({ const Value t204808 = P15_91762; ({ const Value t204809[] = {g_91764, Value(0.8), TX(242), Value(0.7)}; invoke(t204808, NM(203), SITE(135031), t204809, uint32_t(4)); }); });
Value h4_91765 = ({ const Value t204810[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_4002, undefined, t204810, uint32_t(4)); });
(void)({ const Value t204811 = P15_91762; ({ const Value t204812[] = {h4_91765, TX(2616)}; invoke(t204811, NM(201), SITE(135032), t204812, uint32_t(2)); }); });
(void)({ const Value t204813 = P15_91762; ({ const Value t204814[] = {h4_91765, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t204813, NM(265), SITE(135033), t204814, uint32_t(4)); }); });
(void)({ const Value t204815 = P15_91762; ({ const Value t204816[] = {h4_91765, Value(0.8), TX(242), Value(0.7)}; invoke(t204815, NM(203), SITE(135034), t204816, uint32_t(4)); }); });
(void)({ const Value t204817[] = {P15_91762, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2615)}; call(G.rungs_4047, undefined, t204817, uint32_t(7)); });
(void)f4944(P15_91762, 98.0, made(SHAPE(2132), {TX(407), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// slim2 122813
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91848 = c[0]; Value x_91849 = c[1]; Value y_91850 = c[2]; Value t205204 = c[3]; if (t205204.undef()) t205204 = Value(34.0); Value r_91851 = t205204; Value t205205 = c[4]; if (t205205.undef()) t205205 = TX(2634); Value col_91852 = t205205; 
(void)({ const Value t205206 = P15_91848; ({ const Value t205207[] = {({ const Value t205208[] = {Value((num(x_91849) - 2.2)), y_91850, add(x_91849, Value(2.2)), add(y_91850, Value((2.0 * num(r_91851)))), Value(2.0)}; call(G.bx2_4003, undefined, t205208, uint32_t(5)); }), col_91852}; invoke(t205206, NM(201), SITE(135154), t205207, uint32_t(2)); }); });
return undefined;
}
// nose 124473
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92180 = c[0]; 
(void)({ const Value t207224[] = {P15_92180, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_4127, undefined, t207224, uint32_t(5)); });
(void)({ const Value t207225[] = {P15_92180, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_4124, undefined, t207225, uint32_t(5)); });
(void)({ const Value t207226[] = {P15_92180, ({ const Value t207227[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx2_4003, undefined, t207227, uint32_t(4)); }), Value(function(w15616, "", 0, {P15_92180}, 2))}; call(G.inside10_4010, undefined, t207226, uint32_t(3)); });
for (Walk t207228(listed({Value(40.0), Value(84.0)})); t207228.next();) { Value x_92181 = t207228.now();
{
(void)({ const Value t207229 = P15_92180; ({ const Value t207230[] = {({ const Value t207231[] = {Value((num(x_92181) - 9.0)), Value(312.0), add(x_92181, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx2_4003, undefined, t207231, uint32_t(5)); }), TX(242)}; invoke(t207229, NM(126), SITE(135824), t207230, uint32_t(2)); }); });
(void)({ const Value t207232 = P15_92180; ({ const Value t207233[] = {({ const Value t207234[] = {Value((num(x_92181) - 7.0)), Value(313.4), add(x_92181, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx2_4003, undefined, t207234, uint32_t(5)); }), TX(1692)}; invoke(t207232, NM(126), SITE(135825), t207233, uint32_t(2)); }); });
}
}
return undefined;
}
// D10 126742
double f15705(Value p_92760, Value q2_92761) { 
return ({ const double t211780 = ({ double t211779 = ({ Value t211777 = element(p_92760, 0.0); (num(t211777) - num(element(q2_92761, 0.0))); }); Jhypot(t211779, ({ Value t211778 = element(p_92760, 1.0); (num(t211778) - num(element(q2_92761, 1.0))); })); }); truthy(t211780) ? t211780 : 0.000001; });
}
// pane5 126791
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92827 = c[0]; Value frame5_92828 = c[1]; Value glass3_92829 = c[2]; Value y02_92830 = c[3]; Value y12_92831 = c[4]; 
(void)({ const Value t211845 = P15_92827; ({ const Value t211846[] = {frame5_92828, TX(242)}; invoke(t211845, NM(201), SITE(137411), t211846, uint32_t(2)); }); });
(void)({ const Value t211847 = P15_92827; ({ const Value t211848[] = {glass3_92829, y02_92830, y12_92831, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1511)}), listed({Value(1.0), G.PANE_4167})})}; invoke(t211847, NM(265), SITE(137412), t211848, uint32_t(4)); }); });
return undefined;
}
// pane6 129167
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93357 = c[0]; Value frame5_93358 = c[1]; Value glass3_93359 = c[2]; Value y02_93360 = c[3]; Value y12_93361 = c[4]; Value t216643 = c[5]; if (t216643.undef()) t216643 = Value(array()); Value heads2_93362 = t216643; 
(void)({ const Value t216644 = P15_93357; ({ const Value t216645[] = {frame5_93358, TX(242)}; invoke(t216644, NM(201), SITE(139018), t216645, uint32_t(2)); }); });
(void)({ const Value t216646 = P15_93357; ({ const Value t216647[] = {glass3_93359, y02_93360, y12_93361, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t216646, NM(265), SITE(139019), t216647, uint32_t(4)); }); });
for (Walk t216648(heads2_93362); t216648.next();) { const Value t216649 = listOf(t216648.now()); Value x_93363 = element(t216649, 0.0); Value y_93364 = element(t216649, 1.0); Value w_93365 = element(t216649, 2.0); Value h4_93366 = element(t216649, 3.0);
(void)({ const Value t216650 = P15_93357; ({ const Value t216651[] = {({ const Value t216652[] = {x_93363, y_93364, w_93365, h4_93366, Value((Jmin(num(w_93365), num(h4_93366)) * 0.3))}; call(G.box7_4213, undefined, t216652, uint32_t(5)); }), TX(242), Value(0.34)}; invoke(t216650, NM(126), SITE(139020), t216651, uint32_t(3)); }); });
}
return undefined;
}
// front 129439
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93432 = c[0]; 
Value D10_93433 = ({ const Value t217055[] = {G.F10_4223}; call(G.sym_4210, undefined, t217055, uint32_t(1)); });
(void)({ const Value t217056 = P15_93432; ({ const Value t217057[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t217056, NM(582), SITE(139181), t217057, uint32_t(3)); }); });
(void)({ const Value t217058 = P15_93432; ({ const Value t217059[] = {TX(11209), TX(1517)}; invoke(t217058, NM(126), SITE(139182), t217059, uint32_t(2)); }); });
(void)({ const Value t217060 = P15_93432; ({ const Value t217061[] = {TX(11210), TX(1517)}; invoke(t217060, NM(201), SITE(139183), t217061, uint32_t(2)); }); });
(void)({ const Value t217062 = P15_93432; ({ const Value t217063[] = {D10_93433}; invoke(t217062, NM(201), SITE(139184), t217063, uint32_t(1)); }); });
(void)({ const Value t217064[] = {P15_93432, D10_93433, Value(87.0), Value(20.0), Value(144.0)}; call(G.round12_4214, undefined, t217064, uint32_t(5)); });
(void)({ const Value t217065[] = {P15_93432, TX(11211), TX(11212), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4217, undefined, t217065, uint32_t(6)); });
(void)({ const Value t217066 = P15_93432; ({ const Value t217067[] = {({ const Value t217068[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4213, undefined, t217068, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t217066, NM(201), SITE(139185), t217067, uint32_t(3)); }); });
(void)({ const Value t217069 = P15_93432; ({ const Value t217070[] = {TX(11213), Value(0.9), TX(242), Value(1.0)}; invoke(t217069, NM(203), SITE(139186), t217070, uint32_t(4)); }); });
(void)({ const Value t217071 = P15_93432; ({ const Value t217072[] = {TX(11214), Value(0.9), TX(242), Value(1.0)}; invoke(t217071, NM(203), SITE(139187), t217072, uint32_t(4)); }); });
Value N8_93434 = TX(11215);
(void)({ const Value t217073 = P15_93432; ({ const Value t217074[] = {N8_93434, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.35), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.2)})})}; invoke(t217073, NM(265), SITE(139188), t217074, uint32_t(4)); }); });
(void)({ const Value t217075 = P15_93432; ({ const Value t217076[] = {TX(11216), Value(0.55), TX(2589), Value(0.8)}; invoke(t217075, NM(569), SITE(139189), t217076, uint32_t(4)); }); });
(void)({ const Value t217077 = P15_93432; ({ const Value t217078[] = {TX(11217), Value(1.8), TX(1517), Value(0.3)}; invoke(t217077, NM(569), SITE(139190), t217078, uint32_t(4)); }); });
Value S37_93435 = TX(11218);
(void)({ const Value t217079 = P15_93432; ({ const Value t217080[] = {S37_93435}; invoke(t217079, NM(201), SITE(139191), t217080, uint32_t(1)); }); });
(void)({ const Value t217081 = P15_93432; ({ const Value t217082[] = {S37_93435, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.6), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t217081, NM(265), SITE(139192), t217082, uint32_t(4)); }); });
(void)({ const Value t217083 = P15_93432; ({ const Value t217084[] = {TX(11219), TX(242)}; invoke(t217083, NM(201), SITE(139193), t217084, uint32_t(2)); }); });
(void)({ const Value t217085 = P15_93432; ({ const Value t217086[] = {S37_93435, Value(0.45), TX(2589), Value(0.7)}; invoke(t217085, NM(203), SITE(139194), t217086, uint32_t(4)); }); });
Value G17_93436 = TX(11220);
(void)({ const Value t217087 = P15_93432; ({ const Value t217088[] = {TX(11221), TX(1517), Value(0.7)}; invoke(t217087, NM(201), SITE(139195), t217088, uint32_t(3)); }); });
(void)({ const Value t217089 = P15_93432; ({ const Value t217090[] = {G17_93436, TX(242)}; invoke(t217089, NM(201), SITE(139196), t217090, uint32_t(2)); }); });
for (Walk t217091(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t217091.next();) { Value y_93440 = t217091.now();
(void)({ const Value t217092 = P15_93432; ({ const Value t217093[] = {glue({TX(11222), y_93440, TX(11223), add(y_93440, Value(0.6)), TX(11224), add(y_93440, Value(0.6)), TX(11225), y_93440}), Value(0.45), TX(2594), Value(1.0)}; invoke(t217092, NM(203), SITE(139197), t217093, uint32_t(4)); }); });
}
(void)({ const Value t217094 = P15_93432; ({ const Value t217095[] = {G17_93436, Value(0.6), TX(2589), Value(0.8)}; invoke(t217094, NM(203), SITE(139198), t217095, uint32_t(4)); }); });
Value L3_93437 = TX(11226);
(void)({ const Value t217096 = P15_93432; ({ const Value t217097[] = {L3_93437, TX(242)}; invoke(t217096, NM(126), SITE(139199), t217097, uint32_t(2)); }); });
(void)({ const Value t217098 = P15_93432; ({ const Value t217099[] = {TX(11227), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t217098, NM(126), SITE(139200), t217099, uint32_t(2)); }); });
(void)({ const Value t217100 = P15_93432; ({ const Value t217101[] = {TX(1946), TX(11228), TX(1525)}; invoke(t217100, NM(286), SITE(139201), t217101, uint32_t(3)); }); });
(void)({ const Value t217102 = P15_93432; ({ const Value t217103[] = {TX(11229), TX(1525), Value(0.8)}; invoke(t217102, NM(126), SITE(139202), t217103, uint32_t(3)); }); });
(void)({ const Value t217104 = P15_93432; ({ const Value t217105[] = {({ const Value t217106[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_4212, undefined, t217106, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217104, NM(126), SITE(139203), t217105, uint32_t(2)); }); });
(void)({ const Value t217107 = P15_93432; ({ const Value t217108[] = {TX(9002), ({ const Value t217109[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_4212, undefined, t217109, uint32_t(3)); })}; invoke(t217107, NM(286), SITE(139204), t217108, uint32_t(2)); }); });
(void)({ const Value t217110 = P15_93432; ({ const Value t217111[] = {({ const Value t217112[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_4212, undefined, t217112, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217110, NM(126), SITE(139205), t217111, uint32_t(2)); }); });
(void)({ const Value t217113 = P15_93432; ({ const Value t217114[] = {TX(212), ({ const Value t217115[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_4212, undefined, t217115, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t217113, NM(286), SITE(139206), t217114, uint32_t(3)); }); });
(void)({ const Value t217116 = P15_93432; ({ const Value t217117[] = {({ const Value t217118[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_4212, undefined, t217118, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t217116, NM(126), SITE(139207), t217117, uint32_t(3)); }); });
(void)({ const Value t217119 = P15_93432; ({ const Value t217120[] = {({ const Value t217121[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_4212, undefined, t217121, uint32_t(3)); }), TX(1692)}; invoke(t217119, NM(126), SITE(139208), t217120, uint32_t(2)); }); });
(void)({ const Value t217122 = P15_93432; ({ const Value t217123[] = {L3_93437, Value(0.5), TX(2589), Value(0.8)}; invoke(t217122, NM(569), SITE(139209), t217123, uint32_t(4)); }); });
(void)({ const Value t217124 = P15_93432; ({ const Value t217125[] = {TX(11230), Value(0.9), TX(2589), Value(0.8)}; invoke(t217124, NM(203), SITE(139210), t217125, uint32_t(4)); }); });
Value M7_93438 = TX(11231);
(void)({ const Value t217126 = P15_93432; ({ const Value t217127[] = {M7_93438, TX(242)}; invoke(t217126, NM(201), SITE(139211), t217127, uint32_t(2)); }); });
(void)({ const Value t217128[] = {P15_93432, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2594), Value(1.2)}; call(G.bars4_4219, undefined, t217128, uint32_t(7)); });
(void)({ const Value t217129 = P15_93432; ({ const Value t217130[] = {M7_93438, Value(0.5), TX(2589), Value(0.7)}; invoke(t217129, NM(203), SITE(139212), t217130, uint32_t(4)); }); });
(void)({ const Value t217131 = P15_93432; ({ const Value t217132[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t217131, NM(614), SITE(139213), t217132, uint32_t(4)); }); });
Value C6_93439 = TX(11232);
(void)({ const Value t217133 = P15_93432; ({ const Value t217134[] = {C6_93439, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t217133, NM(1869), SITE(139214), t217134, uint32_t(4)); }); });
(void)({ const Value t217135 = P15_93432; ({ const Value t217136[] = {C6_93439, Value(0.5), TX(2589), Value(0.75)}; invoke(t217135, NM(569), SITE(139215), t217136, uint32_t(4)); }); });
(void)({ const Value t217137 = P15_93432; ({ const Value t217138[] = {TX(11233), Value(0.4), TX(2589), Value(0.6)}; invoke(t217137, NM(569), SITE(139216), t217138, uint32_t(4)); }); });
(void)({ const Value t217139 = P15_93432; ({ const Value t217140[] = {TX(11234), Value(0.5), TX(2589), Value(0.7)}; invoke(t217139, NM(569), SITE(139217), t217140, uint32_t(4)); }); });
(void)({ const Value t217141 = P15_93432; ({ const Value t217142[] = {TX(11235), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1456), Value(0.14)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t217141, NM(1869), SITE(139218), t217142, uint32_t(4)); }); });
(void)({ const Value t217143 = P15_93432; ({ const Value t217144[] = {TX(11236), TX(242)}; invoke(t217143, NM(126), SITE(139219), t217144, uint32_t(2)); }); });
(void)({ const Value t217145 = P15_93432; ({ const Value t217146[] = {TX(11237), Value(0.45), TX(2589), Value(0.55)}; invoke(t217145, NM(569), SITE(139220), t217146, uint32_t(4)); }); });
(void)({ const Value t217147 = P15_93432; ({ const Value t217148[] = {TX(11238), TX(242)}; invoke(t217147, NM(201), SITE(139221), t217148, uint32_t(2)); }); });
return undefined;
}
// rear 130504
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93635 = c[0]; 
Value D10_93636 = ({ const Value t218861[] = {G.B23_4236}; call(G.sym_4210, undefined, t218861, uint32_t(1)); }); Value T5_93637 = (truthy(get(get(P15_93635, NM(142), SITE(139908)), NM(1097), SITE(139909))) ? TX(2645) : TX(1544));
(void)({ const Value t218862 = P15_93635; ({ const Value t218863[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t218862, NM(582), SITE(139910), t218863, uint32_t(3)); }); });
(void)({ const Value t218864 = P15_93635; ({ const Value t218865[] = {TX(11627), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t218864, NM(201), SITE(139911), t218865, uint32_t(2)); }); });
(void)({ const Value t218866 = P15_93635; ({ const Value t218867[] = {TX(11628), Value(0.5), TX(2616), Value(0.7)}; invoke(t218866, NM(203), SITE(139912), t218867, uint32_t(4)); }); });
(void)({ const Value t218868 = P15_93635; ({ const Value t218869[] = {D10_93636, T5_93637}; invoke(t218868, NM(201), SITE(139913), t218869, uint32_t(2)); }); });
(void)f15873(D10_93636, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_93635);
(void)({ const Value t218870 = P15_93635; ({ const Value t218871[] = {TX(11629), TX(242), Value(0.6)}; invoke(t218870, NM(201), SITE(139914), t218871, uint32_t(3)); }); });
(void)({ const Value t218872 = P15_93635; ({ const Value t218873[] = {TX(11630), TX(1544)}; invoke(t218872, NM(126), SITE(139915), t218873, uint32_t(2)); }); });
(void)({ const Value t218874 = P15_93635; ({ const Value t218875[] = {TX(11630), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1517), Value(0.45)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t218874, NM(1869), SITE(139916), t218875, uint32_t(4)); }); });
(void)({ const Value t218876 = P15_93635; ({ const Value t218877[] = {TX(11631), Value(0.4), TX(242), Value(0.4)}; invoke(t218876, NM(569), SITE(139917), t218877, uint32_t(4)); }); });
Value C6_93639 = TX(11632);
(void)({ const Value t218878 = P15_93635; ({ const Value t218879[] = {C6_93639, TX(1544)}; invoke(t218878, NM(126), SITE(139918), t218879, uint32_t(2)); }); });
(void)({ const Value t218880 = P15_93635; ({ const Value t218881[] = {TX(11633), T5_93637}; invoke(t218880, NM(126), SITE(139919), t218881, uint32_t(2)); }); });
(void)({ const Value t218882 = P15_93635; ({ const Value t218883[] = {C6_93639, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t218882, NM(1869), SITE(139920), t218883, uint32_t(4)); }); });
(void)({ const Value t218884 = P15_93635; ({ const Value t218885[] = {TX(11634), TX(242)}; invoke(t218884, NM(126), SITE(139921), t218885, uint32_t(2)); }); });
{ double i_93647 = 0.0;
for (; (i_93647 < 4.0); (i_93647 = (i_93647 + 1.0))) {
(void)({ const Value t218887 = P15_93635; ({ const Value t218888[] = {glue({TX(260), Value((62.6 - i_93647)), TX(1), Value((55.6 - (i_93647 * 7.0))), TX(11635)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t218887, NM(569), SITE(139922), t218888, uint32_t(4)); }); });
} }
(void)({ const Value t218889 = P15_93635; ({ const Value t218890[] = {C6_93639, Value(0.4), TX(2589), Value(0.7)}; invoke(t218889, NM(569), SITE(139923), t218890, uint32_t(4)); }); });
Value O2_93640 = TX(11636);
(void)({ const Value t218891 = P15_93635; ({ const Value t218892[] = {O2_93640, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t218891, NM(201), SITE(139924), t218892, uint32_t(2)); }); });
(void)({ const Value t218893 = P15_93635; ({ const Value t218894[] = {O2_93640, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2616), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t218893, NM(265), SITE(139925), t218894, uint32_t(4)); }); });
(void)({ const Value t218895 = P15_93635; ({ const Value t218896[] = {TX(11637), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t218895, NM(201), SITE(139926), t218896, uint32_t(2)); }); });
(void)({ const Value t218897 = P15_93635; ({ const Value t218898[] = {({ const Value t218899[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4212, undefined, t218899, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t218897, NM(201), SITE(139927), t218898, uint32_t(2)); }); });
(void)({ const Value t218900 = P15_93635; ({ const Value t218901[] = {({ const Value t218902[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4212, undefined, t218902, uint32_t(3)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t218900, NM(203), SITE(139928), t218901, uint32_t(4)); }); });
(void)({ const Value t218903 = P15_93635; ({ const Value t218904[] = {({ const Value t218905[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_4212, undefined, t218905, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t218903, NM(201), SITE(139929), t218904, uint32_t(2)); }); });
(void)({ const Value t218906 = P15_93635; ({ const Value t218907[] = {TX(11638), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t218906, NM(569), SITE(139930), t218907, uint32_t(4)); }); });
(void)({ const Value t218908 = P15_93635; ({ const Value t218909[] = {TX(11639), Value(0.4), TX(2632), Value(0.6)}; invoke(t218908, NM(569), SITE(139931), t218909, uint32_t(4)); }); });
(void)({ const Value t218910 = P15_93635; ({ const Value t218911[] = {TX(11640), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t218910, NM(569), SITE(139932), t218911, uint32_t(4)); }); });
(void)({ const Value t218912 = P15_93635; ({ const Value t218913[] = {TX(11641), TX(2632)}; invoke(t218912, NM(201), SITE(139933), t218913, uint32_t(2)); }); });
(void)({ const Value t218914 = P15_93635; ({ const Value t218915[] = {TX(11642), Value(0.4), TX(2589), Value(0.7)}; invoke(t218914, NM(203), SITE(139934), t218915, uint32_t(4)); }); });
(void)({ const Value t218916 = P15_93635; ({ const Value t218917[] = {({ const Value t218918[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_4213, undefined, t218918, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t218916, NM(126), SITE(139935), t218917, uint32_t(2)); }); });
(void)({ const Value t218919 = P15_93635; ({ const Value t218920[] = {TX(1946), ({ const Value t218921[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_4213, undefined, t218921, uint32_t(5)); })}; invoke(t218919, NM(286), SITE(139936), t218920, uint32_t(2)); }); });
(void)({ const Value t218922 = P15_93635; ({ const Value t218923[] = {({ const Value t218924[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_4213, undefined, t218924, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t218922, NM(126), SITE(139937), t218923, uint32_t(2)); }); });
(void)({ const Value t218925 = P15_93635; ({ const Value t218926[] = {TX(47), ({ const Value t218927[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_4213, undefined, t218927, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t218925, NM(286), SITE(139938), t218926, uint32_t(3)); }); });
(void)({ const Value t218928 = P15_93635; ({ const Value t218929[] = {({ const Value t218930[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_4213, undefined, t218930, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t218928, NM(201), SITE(139939), t218929, uint32_t(2)); }); });
(void)({ const Value t218931 = P15_93635; ({ const Value t218932[] = {TX(1522), ({ const Value t218933[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_4213, undefined, t218933, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t218931, NM(286), SITE(139940), t218932, uint32_t(3)); }); });
if (!truthy(get(get(P15_93635, NM(142), SITE(139941)), NM(1019), SITE(139942)))) {
{
(void)({ const Value t218934 = P15_93635; ({ const Value t218935[] = {TX(11643), Value(1.6), TX(242), Value(1.0)}; invoke(t218934, NM(569), SITE(139943), t218935, uint32_t(4)); }); });
(void)({ const Value t218936 = P15_93635; ({ const Value t218937[] = {TX(11644), Value(0.35), TX(2616), Value(0.8)}; invoke(t218936, NM(569), SITE(139944), t218937, uint32_t(4)); }); });
Value W9_93648 = TX(11645);
(void)({ const Value t218938 = P15_93635; ({ const Value t218939[] = {W9_93648, TX(1544)}; invoke(t218938, NM(201), SITE(139945), t218939, uint32_t(2)); }); });
(void)({ const Value t218940 = P15_93635; ({ const Value t218941[] = {W9_93648, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1517), Value(0.85)}), listed({Value(0.45), TX(1517), Value(0.3)}), listed({Value(0.8), TX(1544), Value(0.0)}), listed({Value(0.9), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.9)})})}; invoke(t218940, NM(265), SITE(139946), t218941, uint32_t(4)); }); });
(void)({ const Value t218942 = P15_93635; ({ const Value t218943[] = {W9_93648, Value(0.4), TX(2589), Value(0.7)}; invoke(t218942, NM(203), SITE(139947), t218943, uint32_t(4)); }); });
(void)({ const Value t218944 = P15_93635; ({ const Value t218945[] = {TX(11646), Value(0.4), TX(2589), Value(0.4)}; invoke(t218944, NM(203), SITE(139948), t218945, uint32_t(4)); }); });
for (Walk t218946(listed({Value(1.0), Value((-1.0))})); t218946.next();) { Value s2_93649 = t218946.now();
{
(void)({ const Value t218947 = P15_93635; ({ const Value t218948[] = {glue({TX(260), Value((num(s2_93649) * 90.6)), TX(11647), Value((num(s2_93649) * 93.0)), TX(11647), Value((num(s2_93649) * 93.0)), TX(11648), Value((num(s2_93649) * 90.6)), TX(11649)}), TX(1544)}; invoke(t218947, NM(201), SITE(139949), t218948, uint32_t(2)); }); });
(void)({ const Value t218949 = P15_93635; ({ const Value t218950[] = {glue({TX(260), Value((num(s2_93649) * 90.6)), TX(11647), Value((num(s2_93649) * 93.0)), TX(11647), Value((num(s2_93649) * 93.0)), TX(11648), Value((num(s2_93649) * 90.6)), TX(11649)}), TX(1517), Value(0.3)}; invoke(t218949, NM(201), SITE(139950), t218950, uint32_t(3)); }); });
(void)({ const Value t218951 = P15_93635; ({ const Value t218952[] = {glue({TX(260), Value((num(s2_93649) * 90.6)), TX(11647), Value((num(s2_93649) * 93.0)), TX(11647), Value((num(s2_93649) * 93.0)), TX(11648), Value((num(s2_93649) * 90.6)), TX(11649)}), Value(0.35), TX(2589), Value(0.7)}; invoke(t218951, NM(203), SITE(139951), t218952, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t218953 = P15_93635; ({ const Value t218954[] = {TX(11650), TX(1544)}; invoke(t218953, NM(126), SITE(139952), t218954, uint32_t(2)); }); });
(void)({ const Value t218955 = P15_93635; ({ const Value t218956[] = {TX(11651), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t218955, NM(126), SITE(139953), t218956, uint32_t(2)); }); });
return undefined;
}
// function 130701
Value w15883(const Call& c) { (void)c;     Value n3_93720 = c[0]; 
return Value(num(({ const Value t219209 = n3_93720; ({ const Value t219210[] = {Value(2.0)}; invoke(t219209, NM(194), SITE(140047), t219210, uint32_t(1)); }); })));
}
// c2 132534
Value f15972(Value u_94209, Value v_94210, Value x02_94200, Box* x_94207, Value y12_94203, Value y02_94202, Value x12_94201, Value P15_94199, Value col_94205, Value a2_94206) { 
double k0_94211 = Jmax(0.0, ({ double t222329 = (num(x02_94200) - num(x_94207->v)); (t222329 / (num(y12_94203) - num(y02_94202))); })); double k1_94212 = Jmin(1.0, ({ double t222330 = (num(x12_94201) - num(x_94207->v)); (t222330 / (num(y12_94203) - num(y02_94202))); }));
if ((k1_94212 > k0_94211)) {
(void)({ const Value t222331 = P15_94199; ({ const Value t222332[] = {glue({TX(260), ({ Value t222333 = x_94207->v; add(t222333, Value(((num(y12_94203) - num(y02_94202)) * k0_94211))); }), TX(1), add(u_94209, Value(((num(v_94210) - num(u_94209)) * k0_94211))), TX(241), ({ Value t222334 = x_94207->v; add(t222334, Value(((num(y12_94203) - num(y02_94202)) * k1_94212))); }), TX(1), add(u_94209, Value(((num(v_94210) - num(u_94209)) * k1_94212)))}), Value(0.4), col_94205, a2_94206}; invoke(t222331, NM(569), SITE(141260), t222332, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 133120
Value w15994(const Call& c) { (void)c;     Value P15_94374 = c[0]; 
Value N8_94375 = TX(12512); Value T5_94376 = ({ const Value t223341 = N8_94375; ({ const Value t223342[] = {Value(0.0), Value((-2.0))}; invoke(t223341, NM(231), SITE(141655), t223342, uint32_t(2)); }); });
(void)({ const Value t223343 = P15_94374; ({ const Value t223344[] = {N8_94375, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t223343, NM(265), SITE(141656), t223344, uint32_t(4)); }); });
(void)({ const Value t223345 = P15_94374; ({ const Value t223346[] = {T5_94376, Value(0.4), TX(2589), Value(0.6)}; invoke(t223345, NM(203), SITE(141657), t223346, uint32_t(4)); }); });
(void)({ const Value t223347 = P15_94374; ({ const Value t223348[] = {TX(12513), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t223347, NM(265), SITE(141658), t223348, uint32_t(4)); }); });
(void)({ const Value t223349 = P15_94374; ({ const Value t223350[] = {TX(12514), Value(0.8), TX(1517), Value(0.4)}; invoke(t223349, NM(203), SITE(141659), t223350, uint32_t(4)); }); });
for (Walk t223351(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t223351.next();) { const Value t223352 = listOf(t223351.now()); Value a2_94377 = element(t223352, 0.0); Value b_94378 = element(t223352, 1.0);
{ double i_94379 = 0.0;
for (; (i_94379 < 5.0); (i_94379 = (i_94379 + 1.0))) {
(void)({ const Value t223354 = P15_94374; ({ const Value t223355[] = {glue({TX(260), Value((num(a2_94377) - (6.0 * num(b_94378)))), TX(1), Value(((-12.4) - (i_94379 * 0.7))), TX(241), add(a2_94377, Value((9.0 * num(b_94378)))), TX(1), Value(((-12.6) - (i_94379 * 0.7)))}), Value(0.35), TX(1517), Value(0.85)}; invoke(t223354, NM(203), SITE(141660), t223355, uint32_t(4)); }); });
} }
}
for (Walk t223356(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t223356.next();) { Value x_94380 = t223356.now();
(void)({ const Value t223357 = P15_94374; ({ const Value t223358[] = {glue({TX(260), x_94380, TX(12515), Value((num(x_94380) - 19.0)), TX(12516)}), Value(0.7), TX(2632), Value(0.95)}; invoke(t223357, NM(203), SITE(141661), t223358, uint32_t(4)); }); });
}
return undefined;
}
// function 134560
Value w16040(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_94734 = c.fn->held_()[0];   
(void)({ const Value t226032[] = {P15_94734, G.T55f_4306, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_4166, undefined, t226032, uint32_t(6)); });
(void)({ const Value t226033[] = {P15_94734, ({ const Value t226034[] = {TX(13029)}; call(G.half2_4159, undefined, t226034, uint32_t(1)); }), ({ const Value t226035[] = {TX(13030)}; call(G.half2_4159, undefined, t226035, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_4168, undefined, t226033, uint32_t(5)); });
(void)({ const Value t226036 = P15_94734; ({ const Value t226037[] = {({ const Value t226038[] = {TX(13031)}; call(G.shut_4161, undefined, t226038, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t226036, NM(126), SITE(142671), t226037, uint32_t(3)); }); });
(void)({ const Value t226039 = P15_94734; ({ const Value t226040[] = {({ const Value t226041[] = {TX(13032)}; call(G.shut_4161, undefined, t226041, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t226039, NM(126), SITE(142672), t226040, uint32_t(3)); }); });
(void)({ const Value t226042 = P15_94734; ({ const Value t226043[] = {({ const Value t226044[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_4164, undefined, t226044, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t226042, NM(201), SITE(142673), t226043, uint32_t(3)); }); });
(void)({ const Value t226045 = P15_94734; ({ const Value t226046[] = {({ const Value t226047[] = {TX(13033)}; call(G.run4_4162, undefined, t226047, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226045, NM(203), SITE(142674), t226046, uint32_t(4)); }); });
(void)({ const Value t226048 = P15_94734; ({ const Value t226049[] = {({ const Value t226050[] = {TX(13034)}; call(G.run4_4162, undefined, t226050, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226048, NM(203), SITE(142675), t226049, uint32_t(4)); }); });
(void)({ const Value t226051 = P15_94734; ({ const Value t226052[] = {({ const Value t226053[] = {TX(13035)}; call(G.half2_4159, undefined, t226053, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(0.5), TX(1456), Value(0.24)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t226051, NM(265), SITE(142676), t226052, uint32_t(4)); }); });
(void)({ const Value t226054 = P15_94734; ({ const Value t226055[] = {({ const Value t226056[] = {TX(13036)}; call(G.run4_4162, undefined, t226056, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.75)}; invoke(t226054, NM(569), SITE(142677), t226055, uint32_t(4)); }); });
(void)({ const Value t226057 = P15_94734; ({ const Value t226058[] = {({ const Value t226059[] = {TX(13037)}; call(G.shut_4161, undefined, t226059, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.36)})})}; invoke(t226057, NM(1869), SITE(142678), t226058, uint32_t(4)); }); });
(void)({ const Value t226060 = P15_94734; ({ const Value t226061[] = {({ const Value t226062[] = {TX(13038)}; call(G.run4_4162, undefined, t226062, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.75)}; invoke(t226060, NM(569), SITE(142679), t226061, uint32_t(4)); }); });
(void)({ const Value t226063 = P15_94734; ({ const Value t226064[] = {({ const Value t226065[] = {TX(13039)}; call(G.half2_4159, undefined, t226065, uint32_t(1)); }), TX(2589), Value(0.55)}; invoke(t226063, NM(201), SITE(142680), t226064, uint32_t(3)); }); });
return undefined;
}
// draw 136558
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95511 = c[0]; Value L3_95512 = c[1]; Value X_95513 = c[2]; 
const Value t229750 = listOf(({ const Value t229749[] = {P15_95511, L3_95512, X_95513, made(SHAPE(2165), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_4345, undefined, t229749, uint32_t(4)); })); Value x_95514 = element(t229750, 0.0); Value y_95515 = element(t229750, 1.0);
(void)({ const Value t229751[] = {P15_95511, Value((num(x_95514) * 0.52)), Value(6.0), Value(13.0), Value((num(x_95514) * 0.26)), Value(3.0)}; call(G.slits_4338, undefined, t229751, uint32_t(6)); });
(void)({ y_95515; undefined; });
return undefined;
}
// function 136735
Value w16207(const Call& c) { Globals& G = *now_; (void)c;   Box* u_95632 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_95636 = c.fn->held_()[1];  Value v_95639 = c[0]; 
return Value((num(v_95639) * num(({ const Value t229975[] = {u_95632->v, d_95636}; call(G.dot2_4354, undefined, t229975, uint32_t(2)); }))));
}
// at 137243
Value w16277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95883 = c[0]; 
(void)({ const Value t230500 = q2_95883; set(self, NM(1307), t230500, SITE(144443)); t230500; });
if (truthy(get(q2_95883, NM(2490), SITE(144444)))) {
(void)({ const Value t230501 = get(q2_95883, NM(2490), SITE(144445)); set(self, NM(1873), t230501, SITE(144446)); t230501; });
}
if (truthy(get(self, NM(163), SITE(144447)))) {
(void)({ const Value t230502 = get(self, NM(163), SITE(144448)); ({ const Value t230503[] = {made(SHAPE(274), {q2_95883})}; invoke(t230502, NM(2653), SITE(144449), t230503, uint32_t(1)); }); });
} else {
(void)({ const Value t230504 = get(self, NM(264), SITE(144450)); ({ const Value t230505[] = {q2_95883}; invoke(t230504, NM(54), SITE(144451), t230505, uint32_t(1)); }); });
}
return undefined;
}
// function 137264
Value w16280(const Call& c) { (void)c;   const Value now4_95889 = c.fn->held_()[0];  const Value t230535 = listOf(c[0]); Value q2_95891 = element(t230535, 1.0); 
return ({ const Value t230536 = get(q2_95891, NM(574), SITE(144485)); !truthy(t230536) ? t230536 : Value(((num(now4_95889) - num(get(q2_95891, NM(1164), SITE(144486)))) > 4000.0)); });
}
// function 137759
Value w16342(const Call& c) { (void)c;     Value c2_96193 = c[0]; 
return Value((num(c2_96193) / 255.0));
}
// function 138745
Value w16408(const Call& c) { (void)c;     Value i_96696 = c[0]; 
return Value(equal(get(i_96696, NM(57), SITE(146159)), TX(65)));
}
// ask 139198
Value w16431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96805 = c[0]; Value s2_96806 = c[1]; 
bool all6_96807 = true;
for (Walk t232865(({ const Value t232869 = ({ Value t232867; t232867 = ({ const Value t232868 = get(self, NM(561), SITE(146429)); if (t232868.none()) goto L232866; get(t232868, NM(203), SITE(146430)); }); L232866: t232867; }); truthy(t232869) ? t232869 : Value(array()); })); t232865.next();) { Value o_96808 = t232865.now();
{
double d_96809 = (num(get(o_96808, NM(78), SITE(146431))) - num(s2_96806));
if (((d_96809 < (-14.0)) || (d_96809 > 350.0))) {
continue;
}
const Value t232871 = listOf(({ const Value t232870[] = {o_96808, get(get(get(A3_96805, NM(4), SITE(146432)), NM(79), SITE(146433)), NM(50), SITE(146434))}; call(G.keyOf_4478, undefined, t232870, uint32_t(2)); })); Value key7_96810 = element(t232871, 0.0); Value spec2_96811 = element(t232871, 1.0);
if (!truthy(({ const Value t232872 = get(A3_96805, NM(1731), SITE(146435)); ({ const Value t232873[] = {key7_96810, spec2_96811}; invoke(t232872, NM(970), SITE(146436), t232873, uint32_t(2)); }); }))) {
(void)(all6_96807 = false);
}
}
}
return Value(all6_96807);
}
// glow 139320
Value w16450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96909 = c[0]; Value K_96910 = c[1]; Value L3_96911 = c[2]; Value time_96912 = c[3]; 
Value e_96913 = get(A3_96909, NM(846), SITE(146783)); double far7_96914 = Jmax(30.0, num(get(get(K_96910, NM(150), SITE(146784)), NM(204), SITE(146785)))); Value dark5_96915 = get(L3_96911, NM(223), SITE(146786)); double seen2_96916 = Jmax(num(dark5_96915), (0.8 * num(({ const Value t233195[] = {({ const Value t233196 = get(K_96910, NM(1405), SITE(146787)); truthy(t233196) ? t233196 : Value(0.0); })}; call(G.clamp4_255, undefined, t233195, uint32_t(1)); }))));
for (Walk t233197((truthy(({ const Value t233199 = get(self, NM(886), SITE(146791)); !truthy(t233199) ? t233199 : get(A3_96909, NM(3403), SITE(146792)); })) ? ({ Arr* t233198 = array(2); spread(t233198, get(self, NM(203), SITE(146788))); t233198->push(get(self, NM(886), SITE(146789))); Value{t233198}; }) : get(self, NM(203), SITE(146790)))); t233197.next();) { Value q2_96917 = t233197.now();
{
const Value t233200 = q2_96917; needObject(t233200); Value p_96918 = get(t233200, NM(253), SITE(146793)); Value o_96919 = get(t233200, NM(142), SITE(146794)); Value M7_96920 = ({ const Value t233201[] = {get(q2_96917, NM(125), SITE(146795)), get(q2_96917, NM(189), SITE(146796)), get(q2_96917, NM(564), SITE(146797))}; call(G.turnOf2_3999, undefined, t233201, uint32_t(3)); }); Value P15_96921 = Value(function(w16451, "P15", 3, {q2_96917, M7_96920}, 2)); double dist_96922 = ({ double t233204 = ({ Value t233202 = get(q2_96917, NM(7), SITE(146798)); (num(t233202) - num(element(e_96913, 0.0))); }); Jhypot(t233204, ({ Value t233203 = get(q2_96917, NM(138), SITE(146799)); (num(t233203) - num(element(e_96913, 2.0))); })); }); double air_96923 = std::exp((((-1.2) * dist_96922) / far7_96914)); double away3_96924 = ({ double t233209 = ({ double t233206 = ({ Value t233205 = element(e_96913, 0.0); (num(t233205) - num(get(q2_96917, NM(7), SITE(146800)))); }); (t233206 * num(element(M7_96920, 8.0))); }); (t233209 + ({ double t233208 = ({ Value t233207 = element(e_96913, 2.0); (num(t233207) - num(get(q2_96917, NM(138), SITE(146801)))); }); (t233208 * num(element(M7_96920, 10.0))); })); }); double see3_96925 = (away3_96924 / Jmax(1.0, dist_96922)); Value lit7_96926 = ({ const Value t233210 = get(q2_96917, NM(276), SITE(146802)); truthy(t233210) ? t233210 : Value(0.0); }); double grow3_96927 = (1.0 + (dist_96922 * 0.006)); double vo_96928 = (truthy(o_96919) ? ({ Value t233212 = ({ const Value t233211 = get(o_96919, NM(187), SITE(146803)); truthy(t233211) ? t233211 : Value(0.0); }); (num(t233212) * num(get(A3_96909, NM(409), SITE(146804)))); }) : 0.0); Value run9_96929 = (truthy(({ const Value t233216 = get(A3_96909, NM(865), SITE(146808)); !truthy(t233216) ? t233216 : o_96919; })) ? listed({({ Value t233213 = element(get(A3_96909, NM(865), SITE(146805)), 0.0); add(t233213, Value((num(element(M7_96920, 8.0)) * vo_96928))); }), ({ Value t233214 = element(get(A3_96909, NM(865), SITE(146806)), 1.0); add(t233214, Value((num(element(M7_96920, 9.0)) * vo_96928))); }), ({ Value t233215 = element(get(A3_96909, NM(865), SITE(146807)), 2.0); add(t233215, Value((num(element(M7_96920, 10.0)) * vo_96928))); })}) : null); bool last4_96930 = (!truthy(o_96919) || ({ Value t233224 = get(q2_96917, NM(145), SITE(146809)); equal(t233224, Value((num(({ const Value t233223 = ({ Value t233218; t233218 = ({ const Value t233222 = ({ const Value t233221 = ({ const Value t233219 = get(get(A3_96909, NM(1731), SITE(146810)), NM(1427), SITE(146811)); ({ const Value t233220[] = {element(get(o_96919, NM(3395), SITE(146812)), 0.0)}; invoke(t233219, NM(196), SITE(146813), t233220, uint32_t(1)); }); }); if (t233221.none()) goto L233217; get(t233221, NM(574), SITE(146814)); }); if (t233222.none()) goto L233217; lengthOf(t233222, SITE(146815)); }); L233217: t233218; }); truthy(t233223) ? t233223 : Value(1.0); })) - 1.0))); }));
if (((see3_96925 > 0.05) && last4_96930)) {
{
bool br_96934 = (truthy(o_96919) ? less(get(o_96919, NM(578), SITE(146816)), Value(0.3), 1) : less(get(q2_96917, NM(578), SITE(146817)), Value(0.05), 1));
for (Walk t233225(get(p_96918, NM(596), SITE(146818))); t233225.next();) { Value l_96935 = t233225.now();
{
Value two8_96936 = get(l_96935, NM(57), SITE(146819));
if ((((equal(two8_96936, TX(1946)) || equal(two8_96936, TX(2608))) || equal(two8_96936, TX(212))) || equal(two8_96936, TX(1589)))) {
continue;
}
double a2_96937 = ((((br_96934 && !equal(two8_96936, TX(192))) ? 0.85 : (((less(lit7_96926, Value(0.1), 1) && !equal(two8_96936, TX(4972))) && !equal(two8_96936, TX(1522))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_96916))) * air_96923);
if ((a2_96937 > 0.02)) {
{
bool mid5_96938 = equal(two8_96936, TX(1522)); Value r_96939 = (mid5_96938 ? Value(0.06) : ({ const Value t233226[] = {get(l_96935, NM(157), SITE(146820)), Value(0.05), Value(0.22)}; call(G.clamp4_255, undefined, t233226, uint32_t(3)); }));
(void)({ const Value t233227 = self; ({ const Value t233228[] = {A3_96909, P15_96921, l_96935, add(get(l_96935, NM(138), SITE(146821)), Value(0.04)), Value(((num(r_96939) * (br_96934 ? 3.4 : 2.4)) * grow3_96927)), G.RED18_4468, Value((mid5_96938 ? (a2_96937 * 0.7) : a2_96937)), run9_96929}; invoke(t233227, NM(2542), SITE(146822), t233228, uint32_t(8)); }); });
if ((br_96934 && !mid5_96938)) {
(void)({ const Value t233229 = self; ({ const Value t233230[] = {A3_96909, P15_96921, l_96935, add(get(l_96935, NM(138), SITE(146823)), Value(0.05)), Value(((num(r_96939) * 1.7) * grow3_96927)), G.HOT2_4467, Value(a2_96937)}; invoke(t233229, NM(2542), SITE(146824), t233230, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t233231 = (((see3_96925 > 0.05) && last4_96930) && (dist_96922 < 160.0)); !t233231 ? Value(t233231) : (truthy(o_96919) ? Value(less(get(o_96919, NM(1011), SITE(146825)), Value((-0.05)), 0)) : get(q2_96917, NM(576), SITE(146826))); }))) {
{
for (Walk t233232(get(p_96918, NM(596), SITE(146827))); t233232.next();) { Value l_96940 = t233232.now();
if (equal(get(l_96940, NM(57), SITE(146828)), TX(2608))) {
{
(void)({ const Value t233233 = self; ({ const Value t233234[] = {A3_96909, P15_96921, l_96940, add(get(l_96940, NM(138), SITE(146829)), Value(0.05)), Value(((Jmax(0.05, num(get(l_96940, NM(157), SITE(146830)))) * 2.6) * grow3_96927)), G.WHITE31_4471, Value(((0.55 + (0.35 * num(dark5_96915))) * air_96923))}; invoke(t233233, NM(2542), SITE(146831), t233234, uint32_t(7)); }); });
(void)({ const Value t233235 = self; ({ const Value t233236[] = {A3_96909, P15_96921, l_96940, add(get(l_96940, NM(138), SITE(146832)), Value(0.06)), Value(((Jmax(0.04, num(get(l_96940, NM(157), SITE(146833)))) * 1.2) * grow3_96927)), G.WHITE31_4471, Value((0.95 * air_96923))}; invoke(t233235, NM(2542), SITE(146834), t233236, uint32_t(7)); }); });
}
}
}
if ((less(dark5_96915, Value(0.1), 1) && (dist_96922 < 60.0))) {
(void)({ const Value t233237 = A3_96909; ({ const Value t233238[] = {f16451(Value(0.0), Value(0.04), Value(((num(get(p_96918, NM(59), SITE(146835))) / 2.0) + 1.0)), q2_96917, M7_96920), Value(1.8), G.WHITE31_4471, Value((0.16 * num(dark5_96915))), Value(true)}; invoke(t233237, NM(867), SITE(146836), t233238, uint32_t(5)); }); });
}
}
}
if ((((last4_96930 && (see3_96925 > 0.0)) && less(dark5_96915, Value(0.1), 1)) && (dist_96922 < 60.0))) {
{
bool br_96941 = (truthy(o_96919) ? less(get(o_96919, NM(578), SITE(146837)), Value(0.3), 1) : less(get(q2_96917, NM(578), SITE(146838)), Value(0.05), 1)); double a2_96942 = ((br_96941 ? 0.13 : (less(lit7_96926, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_96915));
if ((a2_96942 > 0.02)) {
(void)({ const Value t233239 = A3_96909; ({ const Value t233240[] = {f16451(Value(0.0), Value(0.04), Value(((num(get(p_96918, NM(59), SITE(146839))) / 2.0) + 0.5)), q2_96917, M7_96920), Value(1.5), G.RED18_4468, Value(a2_96942), Value(true)}; invoke(t233239, NM(867), SITE(146840), t233240, uint32_t(5)); }); });
}
}
}
if (((see3_96925 < (-0.05)) && (!truthy(o_96919) || equal(get(q2_96917, NM(145), SITE(146841)), Value(0.0))))) {
{
Value fl_96943 = ({ const Value t233244 = ({ Value t233242; t233242 = ({ const Value t233243 = o_96919; if (t233243.none()) goto L233241; get(t233243, NM(615), SITE(146842)); }); L233241: t233242; }); !truthy(t233244) ? t233244 : Value((Jmod((num(time_96912) * 5.0), 1.0) < 0.5)); }); double a2_96944 = (({ double t233245 = (num(lit7_96926) * (0.18 + (0.82 * num(dark5_96915)))); Jmax(t233245, (truthy(fl_96943) ? 1.0 : 0.0)); }) * air_96923);
if ((a2_96944 > 0.02)) {
{
for (Walk t233246(get(p_96918, NM(386), SITE(146843))); t233246.next();) { Value l_96945 = t233246.now();
if ((equal(get(l_96945, NM(57), SITE(146844)), TX(212)) || equal(get(l_96945, NM(57), SITE(146845)), TX(1589)))) {
(void)({ const Value t233247 = self; ({ const Value t233248[] = {A3_96909, P15_96921, l_96945, Value((num(get(l_96945, NM(138), SITE(146846))) - 0.04)), Value((({ Value t233250 = ({ const Value t233249[] = {get(l_96945, NM(157), SITE(146847)), Value(0.06), Value(0.2)}; call(G.clamp4_255, undefined, t233249, uint32_t(3)); }); (num(t233250) * (truthy(fl_96943) ? 7.0 : 4.2)); }) * grow3_96927)), G.WARM25_4466, Value((0.9 * a2_96944)), run9_96929}; invoke(t233247, NM(2542), SITE(146848), t233248, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t233255 = ({ const Value t233252 = o_96919; !truthy(t233252) ? t233252 : ({ const Value t233251 = get(o_96919, NM(613), SITE(146849)); truthy(t233251) ? t233251 : get(o_96919, NM(406), SITE(146850)); }); }); !truthy(t233255) ? t233255 : ({ const Value t233254 = get(o_96919, NM(613), SITE(146851)); truthy(t233254) ? t233254 : Value((Jmod(num(add(time_96912, Value((num(({ const Value t233253 = get(o_96919, NM(50), SITE(146852)); truthy(t233253) ? t233253 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_96946 = (truthy(get(o_96919, NM(613), SITE(146854))) ? 0.0 : (less(get(o_96919, NM(406), SITE(146853)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_96947 = (see3_96925 > 0.0);
if ((back5_96947 ? last4_96930 : equal(get(q2_96917, NM(145), SITE(146855)), Value(0.0)))) {
for (Walk t233256((truthy(right_96946) ? listed({Value(right_96946)}) : listed({Value((-1.0)), Value(1.0)}))); t233256.next();) { Value x_96948 = t233256.now();
{
Value l_96949 = (truthy(({ const Value t233262 = get(p_96918, NM(681), SITE(146859)); !truthy(t233262) ? t233262 : Value(!equal(({ Value t233260; t233260 = ({ const Value t233261 = get(o_96919, NM(3404), SITE(146860)); if (t233261.none()) goto L233259; get(t233261, NM(533), SITE(146861)); }); L233259: t233260; }), Value(0.0))); })) ? ({ const Value t233257 = (back5_96947 ? get(p_96918, NM(596), SITE(146856)) : get(p_96918, NM(386), SITE(146857))); ({ const Value t233258[] = {Value(function(w16452, "", 1, {}, 2))}; invoke(t233257, NM(380), SITE(146858), t233258, uint32_t(1)); }); }) : null); Value z_96950 = (truthy(l_96949) ? add(get(l_96949, NM(138), SITE(146862)), Value((back5_96947 ? 0.04 : (-0.04)))) : Value((back5_96947 ? ((num(get(p_96918, NM(59), SITE(146863))) / 2.0) + 0.03) : (((-num(get(p_96918, NM(59), SITE(146864)))) / 2.0) - 0.03))));
(void)({ const Value t233263 = A3_96909; ({ const Value t233264[] = {({ double t233266 = (num(x_96948) * (truthy(l_96949) ? std::fabs(num(get(l_96949, NM(7), SITE(146865)))) : (truthy(get(p_96918, NM(681), SITE(146867))) ? 0.17 : (num(get(p_96918, NM(4), SITE(146866))) * 0.4)))); f16451(Value(t233266), (truthy(l_96949) ? get(l_96949, NM(8), SITE(146868)) : ({ const Value t233265[] = {Value((num(get(p_96918, NM(202), SITE(146869))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_255, undefined, t233265, uint32_t(3)); })), z_96950, q2_96917, M7_96920); }), Value((0.17 * grow3_96927)), G.AMBER4_4469, Value((0.9 * air_96923))}; invoke(t233263, NM(867), SITE(146870), t233264, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t233270 = ({ Value t233268; t233268 = ({ const Value t233269 = o_96919; if (t233269.none()) goto L233267; get(t233269, NM(619), SITE(146871)); }); L233267: t233268; }); !truthy(t233270) ? t233270 : Value(equal(get(q2_96917, NM(145), SITE(146872)), Value(0.0))); }))) {
{
Value b_96952 = ({ const Value t233271 = get(p_96918, NM(617), SITE(146873)); truthy(t233271) ? t233271 : listed({Value(20.0), Value(55.0), Value(((num(get(p_96918, NM(202), SITE(146874))) * 100.0) + 4.0)), Value(((num(get(p_96918, NM(202), SITE(146875))) * 100.0) + 14.0))}); }); double n3_96953 = ((Jmod((num(time_96912) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_96954 = (equal(get(o_96919, NM(73), SITE(146876)), TX(46)) || ((equal(get(o_96919, NM(73), SITE(146877)), TX(385)) || equal(get(o_96919, NM(73), SITE(146878)), TX(47))) && (n3_96953 > 0.0)));
(void)({ const Value t233272 = A3_96909; ({ const Value t233273[] = {({ double t233276 = ((n3_96953 * num(({ Value t233274 = element(b_96952, 0.0); add(t233274, element(b_96952, 1.0)); }))) / 200.0); f16451(Value(t233276), Value((num(({ Value t233275 = element(b_96952, 2.0); add(t233275, element(b_96952, 3.0)); })) / 200.0)), Value(0.0), q2_96917, M7_96920); }), Value(((0.4 + (0.5 * num(dark5_96915))) * grow3_96927)), (red_96954 ? G.RED18_4468 : G.BLUE3_4470), Value((0.95 * air_96923))}; invoke(t233272, NM(867), SITE(146879), t233273, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_256; undefined; });
(void)({ G.ease_258; undefined; });
return undefined;
}
// function 139943
Value w16488(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4513;
}
// box 141072
Value w16622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_97938 = c[0]; Value h0_97939 = c[1]; Value b1_97940 = c[2]; Value h1_97941 = c[3]; Value t235858 = c[4]; if (t235858.undef()) t235858 = Value(1.0); Value r_97942 = t235858; 
double x_97943 = Jmin(num(r_97942), ((num(b1_97940) - num(b0_97938)) / 2.01)); double y_97944 = Jmin(num(r_97942), ((num(h1_97941) - num(h0_97939)) / 2.01));
return ({ const Value t235859 = listed({listed({add(b0_97938, Value(x_97943)), h0_97939}), listed({Value((num(b1_97940) - x_97943)), h0_97939}), listed({Value((num(b1_97940) - (x_97943 * 0.29))), add(h0_97939, Value((y_97944 * 0.29)))}), listed({b1_97940, add(h0_97939, Value(y_97944))}), listed({b1_97940, Value((num(h1_97941) - y_97944))}), listed({Value((num(b1_97940) - (x_97943 * 0.29))), Value((num(h1_97941) - (y_97944 * 0.29)))}), listed({Value((num(b1_97940) - x_97943)), h1_97941}), listed({add(b0_97938, Value(x_97943)), h1_97941}), listed({add(b0_97938, Value((x_97943 * 0.29))), Value((num(h1_97941) - (y_97944 * 0.29)))}), listed({b0_97938, Value((num(h1_97941) - y_97944))}), listed({b0_97938, add(h0_97939, Value(y_97944))}), listed({add(b0_97938, Value((x_97943 * 0.29))), add(h0_97939, Value((y_97944 * 0.29)))})}); ({ const Value t235860[] = {Value(function(w16623, "", 2, {}, 2))}; invoke(t235859, NM(16), SITE(148975), t235860, uint32_t(1)); }); });
}
// edge 141077
Value w16624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_97948 = c[0]; 
Value q2_97949 = get(self, NM(595), SITE(148976)); const Value t235862 = listOf(get(q2_97949, NM(208), SITE(148977))); Value uf_97950 = element(t235862, 0.0); Value vf_97951 = element(t235862, 1.0); const Value t235863 = listOf(get(q2_97949, NM(13), SITE(148978))); Value ut_97952 = element(t235863, 0.0); Value vt_97953 = element(t235863, 1.0); const Value t235865 = listOf(({ const Value t235864 = get(q2_97949, NM(325), SITE(148979)); truthy(t235864) ? t235864 : listed({Value(9.0), Value(12.0)}); })); Value wf_97954 = element(t235865, 0.0); Value wt_97955 = element(t235865, 1.0); double m3_97956 = ({ double t235866 = (num(add(vt_97953, Value(4.0))) - num(vf_97951)); (t235866 / (num(vt_97953) - num(vf_97951))); }); Value up6_97957 = listed({({ Value t235870 = ({ const Value t235867[] = {add(uf_97950, Value((num(wf_97954) / 2.0))), add(ut_97952, Value((num(wt_97955) / 2.0))), Value(m3_97956)}; call(G.mix11_4532, undefined, t235867, uint32_t(3)); }); add(t235870, Value(({ double t235869 = ({ double t235868 = (90.0 - num(vt_97953)); (t235868 * (num(ut_97952) - num(uf_97950))); }); (t235869 / (num(vt_97953) - num(vf_97951))); }))); }), Value(94.0)});
return (equal(kind3_97948, TX(1212)) ? listed({up6_97957, listed({add(uf_97950, Value((num(wf_97954) / 2.0))), vf_97951}), listed({add(uf_97950, Value((num(wf_97954) / 2.0))), Value((-120.0))})}) : ({ Arr* t235871 = array(5); t235871->push(up6_97957); t235871->push(listed({add(uf_97950, Value((num(wf_97954) / 2.0))), vf_97951})); t235871->push(listed({add(uf_97950, Value((num(wf_97954) / 2.0))), ({ const Value t235872 = self; ({ const Value t235873[] = {add(uf_97950, Value((num(wf_97954) / 2.0)))}; invoke(t235872, NM(13), SITE(148980), t235873, uint32_t(1)); }); })})); spread(t235871, ({ const Value t235875 = ({ const Value t235874[] = {get(self, NM(807), SITE(148981))}; call(G.list3_4533, undefined, t235874, uint32_t(1)); }); ({ const Value t235876[] = {Value(function(w16625, "", 1, {uf_97950}, 2))}; invoke(t235875, NM(53), SITE(148982), t235876, uint32_t(1)); }); })); t235871->push(listed({element(({ const Value t235878 = ({ const Value t235877[] = {get(self, NM(807), SITE(148983))}; call(G.list3_4533, undefined, t235877, uint32_t(1)); }); ({ const Value t235879[] = {Value((-1.0))}; invoke(t235878, NM(54), SITE(148984), t235879, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t235871}; }));
}
// function 141121
Value w16640(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_98020 = c.fn->held_()[0];  Value p_98023 = c[0]; Value i_98024 = c[1]; 
return listed({Value(({ Value t236033 = element(p_98023, 0.0); (num(t236033) * num(get(self, NM(78), SITE(149066)))); })), element(p_98023, 1.0), Value((equal(i_98024, Value(0.0)) || equal(i_98024, Value((num(lengthOf(b_98020, SITE(149067))) - 1.0)))))});
}
// door 141829
Value w16686(const Call& c) { (void)c;     Value D10_98204 = c[0]; 
Value T5_98205 = TX(13754);
(void)({ const Value t236902 = D10_98204; ({ const Value t236903[] = {T5_98205, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t236902, NM(201), SITE(149512), t236903, uint32_t(2)); }); });
(void)({ const Value t236904 = D10_98204; ({ const Value t236905[] = {T5_98205, listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t236904, NM(265), SITE(149513), t236905, uint32_t(2)); }); });
(void)({ const Value t236906 = D10_98204; ({ const Value t236907[] = {TX(13755), Value(0.45), TX(242), Value(0.8)}; invoke(t236906, NM(203), SITE(149514), t236907, uint32_t(4)); }); });
(void)({ const Value t236908 = D10_98204; ({ const Value t236909[] = {TX(13735), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t236908, NM(203), SITE(149515), t236909, uint32_t(4)); }); });
(void)({ const Value t236910 = D10_98204; ({ const Value t236911[] = {({ const Value t236912 = D10_98204; ({ const Value t236913[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t236912, NM(112), SITE(149516), t236913, uint32_t(5)); }); }), TX(242)}; invoke(t236910, NM(201), SITE(149517), t236911, uint32_t(2)); }); });
(void)({ const Value t236914 = D10_98204; ({ const Value t236915[] = {TX(13756), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t236914, NM(265), SITE(149518), t236915, uint32_t(3)); }); });
(void)({ const Value t236916 = D10_98204; ({ const Value t236917[] = {TX(13757), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t236916, NM(201), SITE(149519), t236917, uint32_t(4)); }); });
(void)({ const Value t236918 = D10_98204; ({ const Value t236919[] = {TX(13758), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t236918, NM(203), SITE(149520), t236919, uint32_t(5)); }); });
return undefined;
}
// foot5 142807
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98437 = c[0]; Value i_98438 = c[1]; Value C6_98439 = c[2]; 
Value w_98440 = get(C6_98439, NM(582), SITE(150105)); Value y_98441 = ({ const Value t238078 = G.Cab_4579; ({ const Value t238079[] = {i_98438}; invoke(t238078, NM(3480), SITE(150106), t238079, uint32_t(1)); }); });
if (!equal(i_98438, Value(5.0))) {
{
Value d_98442 = glue({TX(260), Value((num(get(w_98440, NM(7), SITE(150107))) - 4.2)), TX(1), y_98441, TX(241), add(get(w_98440, NM(7), SITE(150108)), Value(4.2)), TX(1), y_98441, TX(241), add(get(w_98440, NM(7), SITE(150109)), Value(5.4)), TX(13894), Value((num(get(w_98440, NM(7), SITE(150110))) - 5.4)), TX(13895)});
(void)({ const Value t238080 = P15_98437; ({ const Value t238081[] = {d_98442, Value((num(get(w_98440, NM(7), SITE(150111))) - 5.0)), add(get(w_98440, NM(7), SITE(150112)), Value(5.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t238080, NM(1868), SITE(150113), t238081, uint32_t(4)); }); });
}
}
(void)({ const Value t238082 = P15_98437; ({ const Value t238083[] = {TX(13896), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.22), TX(242), Value(0.3)}), listed({Value(0.44), TX(242), Value(0.93)}), listed({Value(0.6), TX(242), Value(1.0)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t238082, NM(265), SITE(150114), t238083, uint32_t(4)); }); });
return undefined;
}
// mix12 143125
Value w16790(const Call& c) { (void)c;     Value a2_98608 = c[0]; Value b_98609 = c[1]; Value t_98610 = c[2]; 
return ({ const Value t238629 = a2_98608; ({ const Value t238630[] = {Value(function(w16791, "", 2, {b_98609, t_98610}, 2))}; invoke(t238629, NM(16), SITE(150701), t238630, uint32_t(1)); }); });
}
// function 143225
Value w16801(const Call& c) { (void)c;   const Value x_98648 = c.fn->held_()[0];  Value a2_98670 = c[0]; Value b_98671 = c[1]; Value r_98672 = c[2]; Value s2_98673 = c[3]; 
(void)({ const Value t238809 = x_98648; ({ const Value t238810[] = {add(a2_98670, Value((num(r_98672) * 0.8))), add(b_98671, Value((num(s2_98673) * 0.1)))}; invoke(t238809, NM(186), SITE(150821), t238810, uint32_t(2)); }); });
(void)({ const Value t238811 = x_98648; ({ const Value t238812[] = {a2_98670, add(b_98671, Value((num(s2_98673) * 0.1))), Value((num(r_98672) * 0.8)), Value((num(s2_98673) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t238811, NM(180), SITE(150822), t238812, uint32_t(7)); }); });
return undefined;
}
// ease9 143632
Value w16826(const Call& c) { (void)c;     Value x_98807 = c[0]; 
return Value((less(x_98807, Value(0.0), 2) ? 0.0 : (less(x_98807, Value(1.0), 3) ? 1.0 : ({ double t238989 = (num(x_98807) * num(x_98807)); (t238989 * (3.0 - (2.0 * num(x_98807)))); }))));
}
// smooth2 143738
Value w16843(const Call& c) { (void)c;     Value T5_98846 = c[0]; Value i_98847 = c[1]; Value f3_98848 = c[2]; 
double n3_98849 = (num(lengthOf(T5_98846, SITE(151007))) - 1.0); Value b_98850 = element(T5_98846, i_98847); Value c2_98851 = element(T5_98846, Jmin(n3_98849, num(add(i_98847, Value(1.0))))); Value a2_98852 = (truthy(i_98847) ? element(T5_98846, (num(i_98847) - 1.0)) : b_98850); Value d_98853 = element(T5_98846, Jmin(n3_98849, num(add(i_98847, Value(2.0)))));
return add(b_98850, Value(({ double t239059 = (0.5 * num(f3_98848)); (t239059 * ({ double t239058 = (num(c2_98851) - num(a2_98852)); (t239058 + (num(f3_98848) * ({ double t239057 = (({ double t239056 = ({ double t239055 = (2.0 * num(a2_98852)); (t239055 - (5.0 * num(b_98850))); }); (t239056 + (4.0 * num(c2_98851))); }) - num(d_98853)); (t239057 + (num(f3_98848) * (num(add(Value((3.0 * (num(b_98850) - num(c2_98851)))), d_98853)) - num(a2_98852)))); }))); })); })));
}
// function 144920
Value w16936(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99246 = c[0]; 
return ({ const Value t240379 = self; ({ const Value t240380[] = {s2_99246}; invoke(t240379, NM(3560), SITE(151869), t240380, uint32_t(1)); }); });
}
// function 146363
Value w17021(const Call& c) { (void)c;   const Value q2_99962 = c.fn->held_()[0];  Value i_99963 = c[0]; 
return ({ const Value t242562[] = {({ const Value t242563 = element(q2_99962, 1.0); ({ const Value t242564[] = {i_99963, add(i_99963, Value(2.0))}; invoke(t242563, NM(231), SITE(153828), t242564, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(153827)), undefined, t242562, uint32_t(2)); });
}
// X 147574
double f17130(Value m3_100697, double eye4_100659, double k_100658) { 
return ((num(m3_100697) - eye4_100659) * k_100658);
}
Value w17130(const Call& c) { (void)c; const double eye4_100659 = num(c.fn->held_()[0]); const double k_100658 = num(c.fn->held_()[1]); return Value(f17130(c[0], eye4_100659, k_100658)); }
// function 148331
Value w17203(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_100934 = c.fn->held_()[0];  Value e_100935 = c[0]; 
Value b_100936 = ({ const Value t245381 = get(e_100935, NM(3647), SITE(156590)); ({ const Value t245382[] = {TX(14025)}; invoke(t245381, NM(3648), SITE(156591), t245382, uint32_t(1)); }); });
if (truthy(({ Value t245384; t245384 = get(({ const Value t245385 = b_100936; if (t245385.none()) goto L245383; get(t245385, NM(80), SITE(156592)); }), NM(68), SITE(156593)); L245383: t245384; }))) {
{
(void)({ const Value t245386 = get(app_100934, NM(1552), SITE(156594)); ({ const Value t245387[] = {TX(14026), get(get(b_100936, NM(80), SITE(156595)), NM(68), SITE(156596))}; invoke(t245386, NM(199), SITE(156597), t245387, uint32_t(2)); }); });
(void)({ const Value t245388 = self; ({ const Value t245389[] = {get(self, NM(140), SITE(156598))}; invoke(t245388, NM(398), SITE(156599), t245389, uint32_t(1)); }); });
}
} else {
if (truthy(b_100936)) {
{
(void)({ const Value t245390 = app_100934; ({ const Value t245391[] = {Value(num(get(get(b_100936, NM(80), SITE(156600)), NM(140), SITE(156601))))}; invoke(t245390, NM(959), SITE(156602), t245391, uint32_t(1)); }); });
(void)({ const Value t245392 = self; ({ const Value t245393[] = {Value(num(get(get(b_100936, NM(80), SITE(156603)), NM(140), SITE(156604))))}; invoke(t245392, NM(398), SITE(156605), t245393, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 149977
Value w17410(const Call& c) { (void)c;     Value e_101495 = c[0]; 
return Value((({ double t247766 = ({ Value t247763 = ({ const Value t247759 = e_101495; ({ const Value t247760[] = {TX(66)}; invoke(t247759, NM(54), SITE(158808), t247760, uint32_t(1)); }); }); (num(t247763) * num(({ const Value t247761 = e_101495; ({ const Value t247762[] = {Value((-2.0)), Value(4.0)}; invoke(t247761, NM(404), SITE(158809), t247762, uint32_t(2)); }); }))); }); (t247766 * num(add(Value(0.4), ({ const Value t247764 = e_101495; ({ const Value t247765[] = {Value(330.0), Value(170.0)}; invoke(t247764, NM(421), SITE(158810), t247765, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150041
Value w17469(const Call& c) { Globals& G = *now_; (void)c;     Value e_101554 = c[0]; 
return Value((({ Value t248156 = ({ Value t248153 = ({ const Value t248151[] = {e_101554, TX(1991)}; call(G.at13_4799, undefined, t248151, uint32_t(2)); }); add(t248153, Value((0.5 * num(({ const Value t248152[] = {e_101554, TX(14212), TX(6560), TX(14215), TX(14211)}; call(G.at13_4799, undefined, t248152, uint32_t(5)); }))))); }); (num(t248156) * num(({ Value t248155 = ({ Value t248154 = get(e_101554, NM(292), SITE(158996)); add(t248154, get(e_101554, NM(3763), SITE(158997))); }); add(t248155, get(e_101554, NM(3762), SITE(158998))); }))); }) * 0.6));
}
// function 150254
Value w17617(const Call& c) { (void)c;     Value e_101710 = c[0]; 
return Value(({ Value t249074 = ({ const Value t249070 = e_101710; ({ const Value t249071[] = {TX(187)}; invoke(t249070, NM(54), SITE(159415), t249071, uint32_t(1)); }); }); (num(t249074) * num(add(({ const Value t249072 = e_101710; ({ const Value t249073[] = {Value((-8.0)), Value(0.0)}; invoke(t249072, NM(404), SITE(159416), t249073, uint32_t(2)); }); }), Value(0.25)))); }));
}
// between 150418
Value w17748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250002 = listOf(c[0]); Value a2_101843 = element(t250002, 0.0); Value b_101844 = element(t250002, 1.0); 
return add(a2_101843, Value(({ double t250004 = (num(b_101844) - num(a2_101843)); (t250004 * num(({ const Value t250003 = self; invoke(t250003, NM(1305), SITE(159961), nullptr, uint32_t(0)); }))); })));
}
// function 151198
Value w17845(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_102226 = c.fn->held_()[0];  Value k_102228 = c[0]; 
return ({ const Value t251450 = ({ const bool t251442 = equal(k_102228, name_102226); t251442 ? Value(t251442) : ({ const Value t251441 = ({ const Value t251435 = k_102228; ({ const Value t251436[] = {name_102226}; invoke(t251435, NM(379), SITE(161294), t251436, uint32_t(1)); }); }); !truthy(t251441) ? t251441 : ({ const Value t251437 = regex(TX(14285), ""); ({ const Value t251438[] = {({ const Value t251439 = k_102228; ({ const Value t251440[] = {lengthOf(name_102226, SITE(161295))}; invoke(t251439, NM(231), SITE(161296), t251440, uint32_t(1)); }); })}; invoke(t251437, NM(230), SITE(161297), t251438, uint32_t(1)); }); }); }); }); !truthy(t251450) ? t251450 : ({ const Value t251449 = ({ const Value t251444 = ({ const Value t251443 = get(element(get(self, NM(3676), SITE(161298)), k_102228), NM(941), SITE(161299)); truthy(t251443) ? t251443 : listed({get(self, NM(79), SITE(161300))}); }); ({ const Value t251445[] = {get(self, NM(79), SITE(161301))}; invoke(t251444, NM(305), SITE(161302), t251445, uint32_t(1)); }); }); truthy(t251449) ? t251449 : ({ const bool t251448 = equal(get(self, NM(79), SITE(161303)), TX(408)); !t251448 ? Value(t251448) : ({ const Value t251446 = G.UNDER_GLASS_4843; ({ const Value t251447[] = {name_102226}; invoke(t251446, NM(58), SITE(161304), t251447, uint32_t(1)); }); }); }); }); });
}
// turn 152225
Value w17946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t252957 = c[0]; if (t252957.undef()) t252957 = Value(0.25); Value s2_102664 = t252957; 
if (truthy(({ const Value t252959 = get(self, NM(964), SITE(162766)); !truthy(t252959) ? t252959 : Value(({ Value t252958 = get(self, NM(2068), SITE(162767)); equal(t252958, get(get(self, NM(202), SITE(162768)), NM(2068), SITE(162769))); })); }))) {
{ try {
(void)({ const Value t252961 = get(get(self, NM(964), SITE(162770)), NM(671), SITE(162771)); ({ const Value t252962[] = {({ const Value t252963 = self; invoke(t252963, NM(671), SITE(162772), nullptr, uint32_t(0)); }), get(get(self, NM(2068), SITE(162773)), NM(3724), SITE(162774)), s2_102664}; invoke(t252961, NM(3726), SITE(162775), t252962, uint32_t(3)); }); });
(void)({ const Value t252964 = get(get(self, NM(366), SITE(162776)), NM(3744), SITE(162777)); ({ const Value t252965[] = {element(({ Value t252966 = G.PLACE3_4850; element(t252966, get(self, NM(769), SITE(162778))); }), 1.0), get(get(self, NM(2068), SITE(162779)), NM(3724), SITE(162780)), Value((num(s2_102664) / 3.0))}; invoke(t252964, NM(3726), SITE(162781), t252965, uint32_t(3)); }); });
}
 catch (Thrown& t252960) { (void)t252960; 
} }
}
return undefined;
}
// F6 152320
Value f17961(Value type_102710, Value f3_102711, double q2_102712, double dB_102713, Value c2_102700) { if (missing(q2_102712)) q2_102712 = 0.7; if (missing(dB_102713)) dB_102713 = 0.0; 
Value b_102714 = ({ const Value t253128 = c2_102700; invoke(t253128, NM(3743), SITE(162940), nullptr, uint32_t(0)); });
(void)({ const Value t253129 = type_102710; set(b_102714, NM(119), t253129, SITE(162941)); t253129; });
(void)({ const Value t253130 = f3_102711; set(get(b_102714, NM(3744), SITE(162942)), NM(526), t253130, SITE(162943)); t253130; });
(void)({ const double t253131 = q2_102712; set(get(b_102714, NM(1192), SITE(162944)), NM(526), Value(t253131), SITE(162945)); t253131; });
(void)({ const double t253132 = dB_102713; set(get(b_102714, NM(671), SITE(162946)), NM(526), Value(t253132), SITE(162947)); t253132; });
return b_102714;
}
// at 152456
static Sleeper g17978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_102758 = c[0]; 
if ((equal(id_102758, get(self, NM(969), SITE(163061))) || !truthy(id_102758))) {
co_return undefined;
}
(void)({ const Value t253246 = id_102758; set(self, NM(969), t253246, SITE(163062)); t253246; });
Value all6_102759 = (co_await Wait{({ const Value t253248 = self; Value t253247 = get(t253248, NM(999), SITE(163063)); if (!truthy(t253247)) { t253247 = ({ const Value t253253 = ({ const Value t253251 = ({ const Value t253249[] = {({ const Value t253250[] = {TX(14307), TX(13572)}; construct(global(NM(3348), SITE(163066)), t253250, uint32_t(2)); })}; call(global(NM(1244), SITE(163065)), undefined, t253249, uint32_t(1)); }); ({ const Value t253252[] = {Value(function(w17979, "", 1, {}, 2))}; invoke(t253251, NM(1255), SITE(163067), t253252, uint32_t(1)); }); }); ({ const Value t253254[] = {Value(function(w17980, "", 0, {}, 2))}; invoke(t253253, NM(2664), SITE(163068), t253254, uint32_t(1)); }); }); set(t253248, NM(999), t253247, SITE(163064)); } t253247; })});
if (!equal(get(self, NM(969), SITE(163069)), id_102758)) {
co_return undefined;
}
Value was_102760 = get(self, NM(677), SITE(163070)); Value d_102761 = element(all6_102759, id_102758);
(void)({ const Value t253255 = null; set(self, NM(677), t253255, SITE(163071)); t253255; });
if (truthy(d_102761)) {
{
Value V4_102763 = Value(object());
for (Walk t253256(({ const Value t253262 = global(NM(51), SITE(163072)); ({ const Value t253263[] = {get(d_102761, NM(275), SITE(163073))}; invoke(t253262, NM(52), SITE(163074), t253263, uint32_t(1)); }); })); t253256.next();) { const Value t253257 = listOf(t253256.now()); Value name_102764 = element(t253257, 0.0); const Value t253258 = listOf(element(t253257, 1.0)); Value text2_102765 = element(t253258, 0.0); Value t253259 = element(t253258, 1.0); if (t253259.undef()) t253259 = Value(0.0); Value rank_102766 = t253259; Value t253260 = element(t253258, 2.0); if (t253260.undef()) t253260 = TX(2467); Value mood_102767 = t253260; Value t253261 = element(t253258, 3.0); if (t253261.undef()) t253261 = Value(0.2); Value wild3_102768 = t253261; Value when2_102769 = element(t253258, 4.0);
(void)({ const Value t253271 = ({ const Value t253265 = V4_102763; const Value t253266 = ({ const Value t253267 = name_102764; ({ const Value t253268[] = {Value(0.0), ({ const Value t253269 = name_102764; ({ const Value t253270[] = {TX(2884)}; invoke(t253269, NM(1074), SITE(163075), t253270, uint32_t(1)); }); })}; invoke(t253267, NM(231), SITE(163076), t253268, uint32_t(2)); }); }); Value t253264 = element(t253265, t253266); if (!truthy(t253264)) { t253264 = Value(array()); put(t253265, t253266, t253264); } t253264; }); ({ const Value t253272[] = {made(SHAPE(2425), {add(add(id_102758, TX(129)), name_102764), name_102764, text2_102765, Value(Jmax(2.2, (num(lengthOf(text2_102765, SITE(163077))) / 17.0))), Value(true), rank_102766, mood_102767, wild3_102768, when2_102769})}; invoke(t253271, NM(2), SITE(163078), t253272, uint32_t(1)); }); });
}
(void)({ const Value t253273 = made(SHAPE(2426), {id_102758, Value(!!truthy(get(d_102761, NM(124), SITE(163079)))), get(d_102761, NM(1391), SITE(163080)), V4_102763}); set(self, NM(677), t253273, SITE(163081)); t253273; });
}
}
(void)({ const bool t253275 = !!truthy(({ const Value t253274 = get(self, NM(677), SITE(163082)); truthy(t253274) ? t253274 : was_102760; })); set(self, NM(592), Value(t253275), SITE(163083)); t253275; });
if (truthy(get(self, NM(2405), SITE(163084)))) {
{
if (truthy(({ const Value t253282 = ({ Value t253277; t253277 = ({ const Value t253278 = get(self, NM(677), SITE(163085)); if (t253278.none()) goto L253276; get(t253278, NM(124), SITE(163086)); }); L253276: t253277; }); truthy(t253282) ? t253282 : ({ Value t253280; t253280 = ({ const Value t253281 = was_102760; if (t253281.none()) goto L253279; get(t253281, NM(124), SITE(163087)); }); L253279: t253280; }); }))) {
{
(void)({ const Value t253283 = self; invoke(t253283, NM(2444), SITE(163088), nullptr, uint32_t(0)); });
(void)({ const Value t253284 = self; invoke(t253284, NM(611), SITE(163089), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(677), SITE(163090)))) {
(void)({ Value t253286; t253286 = ({ const Value t253287 = self; const Value t253288 = get(t253287, NM(168), SITE(163091)); if (t253288.none()) goto L253285; call(t253288, t253287, nullptr, uint32_t(0)); }); L253285: t253286; });
}
}
}
}
co_return undefined;
}
Value w17978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152888
Value w18082(const Call& c) { (void)c;   const Value d_103033 = c.fn->held_()[0];  Value n3_103034 = c[0]; Value q2_103035 = c[1]; 
return Value((((num(n3_103034) * num(element(get(d_103033, NM(0), SITE(163643)), q2_103035))) * M_PI) / 30000.0));
}
// tone3 154491
Value f18223(Value q2_103871, double e_103872, Value k_103873, Value t_103874, Value I2_103849, Value hz_103843, Value L3_103831, Value lit7_103834, double warm16_103846, Value cover3_103844, Value snow2_103837, Value here3_103832) { Globals& G = *now_; 
Value id_103875 = add(Value(({ double t256568 = ((({ double t256567 = ({ double t256566 = double(int32_t(u32(num(element(q2_103871, 0.0))) << (u32(16.0) & 31))); double(i32(t256566) | i32(double(int32_t(u32(num(element(q2_103871, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t256567) | i32(num(element(q2_103871, 2.0)))); }) * 32.0) + (e_103872 * 4.0)); (t256568 + (equal(k_103873, Value(2.0)) ? 2.0 : 0.0)); })), t_103874);
Value v_103876 = ({ const Value t256569 = I2_103849; ({ const Value t256570[] = {id_103875}; invoke(t256569, NM(196), SITE(165797), t256570, uint32_t(1)); }); });
if (({ Value t256571 = v_103876; equal(t256571, ({ 0.0; undefined; })); })) {
{
Value far8_103877 = f18221(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_103872), here3_103832); Value own9_103878 = (equal(k_103873, Value(2.0)) ? ({ const Value t256572[] = {({ const Value t256573 = L3_103831; ({ const Value t256574[] = {((less(element(q2_103871, 0.0), Value(200.0), 1) && less(element(q2_103871, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t256575[] = {q2_103871, Value(0.8)}; call(G.dim14_4897, undefined, t256575, uint32_t(2)); }))}; invoke(t256573, NM(296), SITE(165798), t256574, uint32_t(1)); }); }), q2_103871, lit7_103834}; call(G.mixc2_1876, undefined, t256572, uint32_t(3)); }) : ({ const Value t256576[] = {({ const Value t256577 = L3_103831; ({ const Value t256578[] = {q2_103871}; invoke(t256577, NM(296), SITE(165799), t256578, uint32_t(1)); }); }), q2_103871, Value((warm16_103846 * num(lit7_103834)))}; call(G.mixc2_1876, undefined, t256576, uint32_t(3)); }));
(void)({ const Value t256579 = I2_103849; ({ const Value t256580[] = {id_103875, (v_103876 = ({ const Value t256581[] = {({ const Value t256582[] = {(truthy(({ const Value t256584 = t_103874; !truthy(t256584) ? t256584 : Value(less(cover3_103844, Value(0.02), 1)); })) ? ({ const Value t256583[] = {own9_103878, snow2_103837, Value((0.88 * num(cover3_103844)))}; call(G.mixc2_1876, undefined, t256583, uint32_t(3)); }) : own9_103878), get(L3_103831, NM(302), SITE(165800)), Value((num(far8_103877) * (equal(k_103873, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1876, undefined, t256582, uint32_t(3)); })}; call(G.css2_1875, undefined, t256581, uint32_t(1)); }))}; invoke(t256579, NM(199), SITE(165801), t256580, uint32_t(2)); }); });
}
}
return v_103876;
}
// beside 156214
Value w18387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104640 = c[0]; 
return ({ const Value t258866 = ({ const Value t258864 = ({ const Value t258863 = get(f3_104640, NM(325), SITE(168299)); !truthy(t258863) ? t258863 : Value(!truthy(get(f3_104640, NM(398), SITE(168300)))); }); !truthy(t258864) ? t258864 : get(self, NM(1760), SITE(168301)); }); !truthy(t258866) ? t258866 : Value(equal(get(({ const Value t258865 = get(self, NM(3625), SITE(168302)); invoke(t258865, NM(3908), SITE(168303), nullptr, uint32_t(0)); }), NM(769), SITE(168304)), Value(0.0))); });
}
// filling 156444
Value f18420(Value X_104846, double Y_104847, Value x_104680, Box* fuel2_104723, Box* level2_104725) { Globals& G = *now_; 
(void)({ const Value t259651 = TX(12); set(x_104680, NM(27), t259651, SITE(169284)); t259651; });
(void)({ const Value t259652[] = {x_104680, fuel2_104723->v, X_104846, Value(Y_104847)}; call(G.ink_50, undefined, t259652, uint32_t(4)); });
(void)({ const Value t259653[] = {X_104846, Value(Y_104847)}; call(level2_104725->v, undefined, t259653, uint32_t(2)); });
return undefined;
}
// put7 156581
Value f18437(double y2_104908, Value L3_104909, Value L0__104910, Value L0_104734, double e_104707, Value x_104680, Value at15_104905, Value soft9_104705, Value range3_104740, Box* pour_104722, Box* fuel2_104723, Box* level2_104725) { if (missing(L0__104910)) L0__104910 = L0_104734; 
double W0_104911 = (e_104707 - num(L0__104910)); double air_104913 = (truthy(at15_104905) ? 5.0 : 11.0);
while ((less(lengthOf(L3_104909, SITE(169337)), Value(1.0), 1) && less(f18439(L3_104909, air_104913, x_104680), Value(W0_104911), 1))) {
{
Box* k_104921 = box(Value(0.0));
(void)({ const Value t259732 = L3_104909; ({ const Value t259733[] = {Value(function(w18441, "", 2, {L3_104909, Value(reinterpret_cast<uint64_t>(k_104921), 0)}, 2))}; invoke(t259732, NM(21), SITE(169338), t259733, uint32_t(1)); }); });
(void)({ const Value t259734 = L3_104909; ({ const Value t259735[] = {k_104921->v, Value(1.0)}; invoke(t259734, NM(343), SITE(169339), t259735, uint32_t(2)); }); });
}
}
double n3_104915 = (num(lengthOf(L3_104909, SITE(169340))) - 1.0); double gap3_104916 = (truthy(n3_104915) ? ((W0_104911 - num(({ const Value t259736 = L3_104909; ({ const Value t259737[] = {Value(function(w18442, "", 2, {x_104680}, 2)), Value(0.0)}; invoke(t259736, NM(469), SITE(169341), t259737, uint32_t(2)); }); }))) / n3_104915) : 0.0);
Box* X_104917 = box(L0__104910);
(void)({ const Value t259738 = L3_104909; ({ const Value t259739[] = {Value(function(w18443, "", 2, {soft9_104705, x_104680, Value(n3_104915), range3_104740, Value(e_104707), Value(y2_104908), Value(reinterpret_cast<uint64_t>(X_104917), 0), Value(reinterpret_cast<uint64_t>(pour_104722), 0), Value(reinterpret_cast<uint64_t>(fuel2_104723), 0), Value(reinterpret_cast<uint64_t>(level2_104725), 0), L3_104909, Value(gap3_104916)}, 2))}; invoke(t259738, NM(21), SITE(169342), t259739, uint32_t(1)); }); });
return undefined;
}
// lies3 156636
Value f18446(Value L3_104935) { 
return ({ const Value t259762 = L3_104935; ({ const Value t259763[] = {Value(function(w18447, "", 1, {}, 2))}; invoke(t259762, NM(16), SITE(169352), t259763, uint32_t(1)); }); });
}
// function 156701
Value w18448(const Call& c) { (void)c;   const Value lay3_104712 = c.fn->held_()[0]; const double y_104702 = num(c.fn->held_()[1]); const Value l1_104753 = c.fn->held_()[2];  Value L3_104948 = c[0]; Value k_104949 = c[1]; 
return ({ const Value t259764[] = {Value((y_104702 + (num(k_104949) * 18.0))), f18446(L3_104948), l1_104753}; call(lay3_104712, undefined, t259764, uint32_t(3)); });
}
// reset 156737
Value w18452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259784 = null; set(self, NM(594), t259784, SITE(169374)); t259784; });
(void)({ const double t259785 = 0.0; set(self, NM(964), Value(t259785), SITE(169375)); t259785; });
(void)({ const double t259786 = 0.0; set(self, NM(187), Value(t259786), SITE(169376)); t259786; });
(void)({ const double t259787 = 0.0; set(self, NM(152), Value(t259787), SITE(169377)); t259787; });
(void)({ const Value t259788 = null; set(self, NM(2489), t259788, SITE(169378)); t259788; });
return undefined;
}
// function 157069
Value w18480(const Call& c) { Globals& G = *now_; (void)c;     const Value t260174 = listOf(c[0]); Value w_105123 = element(t260174, 0.0); Value s2_105124 = element(t260174, 1.0); Value i_105125 = c[1]; 
return glue({TX(2791), ({ const Value t260175[] = {i_105125}; call(G.bars5_4970, undefined, t260175, uint32_t(1)); }), TX(14043), w_105123, TX(14538), s2_105124, TX(14540)});
}
// fill 157271
Value w18514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105182 = c[0]; Value j_105183 = c[1]; 
Value w_105184 = get(f3_105182, NM(3614), SITE(169900)); Value h4_105185 = get(f3_105182, NM(3660), SITE(169901)); Value c2_105186 = ({ const Value t260380 = f3_105182; ({ const Value t260381[] = {TX(19)}; invoke(t260380, NM(2436), SITE(169902), t260381, uint32_t(1)); }); });
if ((!truthy(w_105184) || !truthy(h4_105185))) {
return undefined;
}
double k_105187 = ({ double t260382 = (num(w_105184) / num(get(j_105183, NM(4), SITE(169903)))); Jmax(t260382, (num(h4_105185) / num(get(j_105183, NM(202), SITE(169904))))); }); double W9_105188 = (num(get(j_105183, NM(4), SITE(169905))) * k_105187); double H6_105189 = (num(get(j_105183, NM(202), SITE(169906))) * k_105187);
(void)({ Value t260386 = get(c2_105186, NM(22), SITE(169908)); ({ const Value t260385 = add(({ const Value t260383 = Value(W9_105188); ({ const Value t260384[] = {Value(1.0)}; invoke(t260383, NM(194), SITE(169907), t260384, uint32_t(1)); }); }), TX(8)); set(t260386, NM(29), t260385, SITE(169909)); t260385; }); });
(void)({ Value t260390 = get(c2_105186, NM(22), SITE(169911)); ({ const Value t260389 = add(({ const Value t260387 = Value(H6_105189); ({ const Value t260388[] = {Value(1.0)}; invoke(t260387, NM(194), SITE(169910), t260388, uint32_t(1)); }); }), TX(8)); set(t260390, NM(42), t260389, SITE(169912)); t260389; }); });
(void)({ Value t260394 = get(c2_105186, NM(22), SITE(169914)); ({ const Value t260393 = add(({ const Value t260391 = Value(((num(w_105184) - W9_105188) / 2.0)); ({ const Value t260392[] = {Value(1.0)}; invoke(t260391, NM(194), SITE(169913), t260392, uint32_t(1)); }); }), TX(8)); set(t260394, NM(12), t260393, SITE(169915)); t260393; }); });
(void)({ Value t260398 = get(c2_105186, NM(22), SITE(169917)); ({ const Value t260397 = add(({ const Value t260395 = Value(((num(h4_105185) - H6_105189) / 2.0)); ({ const Value t260396[] = {Value(1.0)}; invoke(t260395, NM(194), SITE(169916), t260396, uint32_t(1)); }); }), TX(8)); set(t260398, NM(13), t260397, SITE(169918)); t260397; }); });
(void)({ Value t260400 = get(f3_105182, NM(80), SITE(169919)); ({ const Value t260399 = add(add(w_105184, TX(2576)), h4_105185); set(t260400, NM(54), t260399, SITE(169920)); t260399; }); });
return undefined;
}
// none 158663
Value w18618(const Call& c) { (void)c;      
return TX(14742);
}
// tease 158899
Value w18687(const Call& c) { (void)c;      
return TX(15046);
}
// log 159373
Value w18830(const Call& c) { (void)c;      
return TX(15586);
}
// with 159379
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value x_105717 = c[0]; 
return made(SHAPE(2532), {glue({TX(15588), (truthy(({ const Value t261351[] = {x_105717}; call(G.comes_5007, undefined, t261351, uint32_t(1)); })) ? TX(15589) : TX(2))})});
}
// night9 159452
Value w18855(const Call& c) { (void)c;     Value x_105739 = c[0]; 
return Value(equal(({ Value t261369; t261369 = ({ const Value t261370 = get(get(x_105739, NM(78), SITE(170966)), NM(2060), SITE(170967)); if (t261370.none()) goto L261368; get(t261370, NM(76), SITE(170968)); }); L261368: t261369; }), TX(3047)));
}
// round52 159689
Value w18878(const Call& c) { (void)c;     Value v_105769 = c[0]; 
return Value((less(v_105769, Value(200.0), 0) ? (Jround((num(v_105769) / 5.0)) * 5.0) : (less(v_105769, Value(5000.0), 0) ? (Jround((num(v_105769) / 25.0)) * 25.0) : (Jround((num(v_105769) / 250.0)) * 250.0))));
}
// function 160571
Value w19049(const Call& c) { (void)c;     Value x_106086 = c[0]; Value y_106087 = c[1]; 
return Value((num(x_106086) - num(y_106087)));
}
// ok 160644
Value w19123(const Call& c) { (void)c;     Value s2_106134 = c[0]; 
return ({ const bool t262050 = ((!truthy(get(s2_106134, NM(2101), SITE(171448))) && !truthy(get(s2_106134, NM(2102), SITE(171449)))) && less(get(s2_106134, NM(2034), SITE(171450)), Value(0.0), 1)); !t262050 ? Value(t262050) : ({ const Value t262048 = get(s2_106134, NM(1427), SITE(171451)); ({ const Value t262049[] = {Value(function(w19124, "", 1, {s2_106134}, 2))}; invoke(t262048, NM(56), SITE(171452), t262049, uint32_t(1)); }); }); });
}
// function 161209
Value w19197(const Call& c) { (void)c;   const Value k_106340 = c.fn->held_()[0];  Value c3_106343 = c[0]; 
return Value(equal(get(c3_106343, NM(163), SITE(171981)), k_106340));
}
// function 162748
Value w19337(const Call& c) { (void)c;   const Value c2_106652 = c.fn->held_()[0];  Value x_106653 = c[0]; 
return Value(({ Value t263856 = get(x_106653, NM(50), SITE(173020)); equal(t263856, get(c2_106652, NM(50), SITE(173021))); }));
}
// function 162836
Value w19403(const Call& c) { (void)c;   const Value s2_106731 = c.fn->held_()[0]; const Value c2_106734 = c.fn->held_()[1];  Value m3_106779 = c[0]; 
return ({ const Value t264603 = listed({TX(2963), TX(2967), TX(2969)}); ({ const Value t264604[] = {Value(function(w19404, "", 1, {s2_106731, c2_106734, m3_106779}, 2))}; invoke(t264603, NM(16), SITE(173708), t264604, uint32_t(1)); }); });
}
// function 162899
Value w19446(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106849 = c.fn->held_()[0];  Value v_106856 = c[0]; 
return ({ const Value t264903[] = {(less(v_106856, get(get(s2_106849, NM(2036), SITE(174034)), NM(12), SITE(174035)), 3) ? TX(16403) : glue({TX(16404), ({ const Value t264904[] = {v_106856}; call(G.money_5028, undefined, t264904, uint32_t(1)); })})), listed({TX(16405), v_106856}), made(SHAPE(2611), {v_106856, (less(v_106856, get(get(s2_106849, NM(2036), SITE(174036)), NM(12), SITE(174037)), 3) ? TX(16406) : TX(16407))})}; call(G.ch_5285, undefined, t264903, uint32_t(3)); });
}
// short 162939
Value w19464(const Call& c) { Globals& G = *now_; (void)c;     Value i_106886 = c[0]; 
return ({ const Value t264947[] = {i_106886}; call(G.shortK_5131, undefined, t264947, uint32_t(1)); });
}
// lampOf 163309
Value w19529(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_5323;
}
// dayOf4 163484
Value w19537(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107069 = c[0]; 
return ({ const Value t265517[] = {Value(((std::sin(({ double t265518 = ((num(h4_107069) - 6.6) / 24.0); (t265518 * G.TAU29_1736); })) + 0.2) / 0.55))}; call(G.clamp8_1737, undefined, t265517, uint32_t(1)); });
}
// function 164335
Value w19615(const Call& c) { (void)c;     Value c2_107295 = c[0]; 
return ({ const Value t266097 = c2_107295; ({ const Value t266098[] = {TX(733), Value(function(w19616, "", 1, {c2_107295}, 2))}; invoke(t266097, NM(2285), SITE(175389), t266098, uint32_t(2)); }); });
}
// function 165602
Value w19807(const Call& c) { (void)c;   const Value x_107735 = c.fn->held_()[0]; const Value t_107737 = c.fn->held_()[1];  Value p_107738 = c[0]; 
(void)({ const Value t267121 = p_107738; ({ const Value t267122[] = {add(x_107735, Value(0.3)), Value(1.36), Value(function(w19808, "", 1, {t_107737}, 2)), Value((-0.5)), Value(0.95)}; invoke(t267121, NM(457), SITE(176164), t267122, uint32_t(5)); }); });
(void)({ const Value t267123 = p_107738; ({ const Value t267124[] = {add(x_107735, Value(0.52)), Value(1.02), Value(function(w19809, "", 1, {}, 2))}; invoke(t267123, NM(457), SITE(176165), t267124, uint32_t(3)); }); });
(void)({ const Value t267125 = p_107738; ({ const Value t267126[] = {listed({listed({add(x_107735, Value(0.54)), Value(1.36)}), listed({add(x_107735, Value(0.54)), Value(1.12)})}), TX(16639), Value(0.012)}; invoke(t267125, NM(203), SITE(176166), t267126, uint32_t(3)); }); });
return undefined;
}
// function 165680
Value w19834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107793 = c[0]; 
const Value t267302 = c2_107793; needObject(t267302); Value P15_107794 = get(t267302, NM(677), SITE(176293)); Value w_107795 = ({ const Value t267303[] = {TX(2968), get(P15_107794, NM(475), SITE(176294))}; construct(G.Way2_5353, t267303, uint32_t(2)); });
(void)({ const Value t267312 = ({ const Value t267310 = ({ const Value t267308 = ({ const Value t267306 = ({ const Value t267304 = w_107795; ({ const Value t267305[] = {Value(1.0)}; invoke(t267304, NM(688), SITE(176295), t267305, uint32_t(1)); }); }); ({ const Value t267307[] = {TX(70), Value(3.4), made(SHAPE(2665), {made(SHAPE(1425), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4019)})}; invoke(t267306, NM(962), SITE(176296), t267307, uint32_t(3)); }); }); ({ const Value t267309[] = {TX(4442), Value(2.4), made(SHAPE(927), {made(SHAPE(2666), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t267308, NM(962), SITE(176297), t267309, uint32_t(3)); }); }); ({ const Value t267311[] = {TX(910), Value(1.6)}; invoke(t267310, NM(962), SITE(176298), t267311, uint32_t(2)); }); }); invoke(t267312, NM(76), SITE(176299), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107795, NM(152), SITE(176300)), listed({listed({Value(4.0), TX(2968), TX(16649)})}), ({ const Value t267313 = G.RING_5431; ({ const Value t267314[] = {Value(function(w19835, "", 1, {}, 2))}; invoke(t267313, NM(16), SITE(176301), t267314, uint32_t(1)); }); }), Value(function(w19836, "at", 1, {w_107795, P15_107794}, 2))});
}
// rest 165760
Value w19877(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5500;
}
// on5 166307
Value w19939(const Call& c) { (void)c;     Value t_107950 = c[0]; Value a2_107951 = c[1]; Value b_107952 = c[2]; 
return Value((less(t_107950, a2_107951, 3) && less(t_107950, b_107952, 0)));
}
// function 167264
Value w20073(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167279
Value w20081(const Call& c) { (void)c;   Box* s2_108282 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108282->v = Value(Jmod((num(s2_108282->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// still 167405
Value w20090(const Call& c) { Globals& G = *now_; (void)c;     Value x_108294 = c[0]; Value V4_108295 = c[1]; Value P15_108296 = c[2]; Value s2_108297 = c[3]; Value shop2_108298 = c[4]; 
const Value t268776 = V4_108295; needObject(t268776); Value k_108299 = get(t268776, NM(163), SITE(177373)); Value X_108300 = get(t268776, NM(113), SITE(177374)); Value g_108301 = get(t268776, NM(8), SITE(177375)); Value w_108302 = get(t268776, NM(4), SITE(177376)); Value h4_108303 = get(t268776, NM(202), SITE(177377)); Value B13_108304 = get(V4_108295, NM(118), SITE(177378)); Value R4_108305 = ({ const Value t268777[] = {Value(23.0)}; call(G.rng6_5514, undefined, t268777, uint32_t(1)); }); Value p_108306 = ({ const Value t268778[] = {x_108294, k_108299}; construct(G.Pen2_1744, t268778, uint32_t(2)); }); double L3_108307 = ({ Value t268779 = get(P15_108296, NM(159), SITE(177379)); (num(t268779) - G.HALL3_5520); }); Value E2_108308 = ({ Value t268780 = get(P15_108296, NM(159), SITE(177380)); add(t268780, Value(G.HALL3_5520)); }); Value day17_108309 = ({ const Value t268781[] = {get(s2_108297, NM(132), SITE(177381))}; call(G.dayOf4_5312, undefined, t268781, uint32_t(1)); }); bool truck3_108310 = equal(get(get(shop2_108298, NM(595), SITE(177382)), NM(2006), SITE(177383)), TX(1387)); Value out10_108311 = glue({TX(2489), Value(double(i32(num(({ const Value t268782[] = {Value(16.0), Value(150.0), day17_108309}; call(G.mix25_5507, undefined, t268782, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t268783[] = {Value(22.0), Value(178.0), day17_108309}; call(G.mix25_5507, undefined, t268783, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t268784[] = {Value(34.0), Value(190.0), day17_108309}; call(G.mix25_5507, undefined, t268784, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t268785 = TX(16818); set(x_108294, NM(27), t268785, SITE(177384)); t268785; });
(void)({ const Value t268786 = x_108294; ({ const Value t268787[] = {Value(0.0), Value(0.0), w_108302, h4_108303}; invoke(t268786, NM(46), SITE(177385), t268787, uint32_t(4)); }); });
(void)({ const Value t268788 = out10_108311; set(x_108294, NM(27), t268788, SITE(177386)); t268788; });
(void)({ const Value t268789 = x_108294; ({ const Value t268790[] = {Value(({ Value t268792 = ({ const Value t268791[] = {Value(L3_108307)}; call(X_108300, undefined, t268791, uint32_t(1)); }); (num(t268792) - (0.6 * num(k_108299))); })), Value(0.0), Value((((num(E2_108308) - L3_108307) + 1.2) * num(k_108299))), B13_108304}; invoke(t268789, NM(46), SITE(177387), t268790, uint32_t(4)); }); });
(void)({ const Value t268793 = p_108306; ({ const Value t268794[] = {({ const Value t268795[] = {Value(L3_108307)}; call(X_108300, undefined, t268795, uint32_t(1)); }), B13_108304, Value(function(w20091, "", 1, {E2_108308, Value(L3_108307), R4_108305, Value(truck3_108310), day17_108309, shop2_108298}, 2))}; invoke(t268793, NM(54), SITE(177388), t268794, uint32_t(3)); }); });
(void)({ const Value t268796 = p_108306; ({ const Value t268797[] = {({ const Value t268798[] = {get(P15_108296, NM(159), SITE(177389))}; call(X_108300, undefined, t268798, uint32_t(1)); }), B13_108304, Value(function(w20097, "", 1, {Value(truck3_108310), shop2_108298}, 2))}; invoke(t268796, NM(54), SITE(177390), t268797, uint32_t(3)); }); });
Value G17_108312 = ({ const Value t268799 = x_108294; ({ const Value t268800[] = {Value(0.0), B13_108304, Value(0.0), g_108301}; invoke(t268799, NM(294), SITE(177391), t268800, uint32_t(4)); }); });
(void)({ const Value t268801 = G17_108312; ({ const Value t268802[] = {Value(0.0), TX(16819)}; invoke(t268801, NM(45), SITE(177392), t268802, uint32_t(2)); }); });
(void)({ const Value t268803 = G17_108312; ({ const Value t268804[] = {Value(1.0), TX(16820)}; invoke(t268803, NM(45), SITE(177393), t268804, uint32_t(2)); }); });
(void)({ const Value t268805 = G17_108312; set(x_108294, NM(27), t268805, SITE(177394)); t268805; });
(void)({ const Value t268806 = x_108294; ({ const Value t268807[] = {({ const Value t268808[] = {Value(L3_108307)}; call(X_108300, undefined, t268808, uint32_t(1)); }), B13_108304, Value(((num(E2_108308) - L3_108307) * num(k_108299))), Value((num(g_108301) - num(B13_108304)))}; invoke(t268806, NM(46), SITE(177395), t268807, uint32_t(4)); }); });
{ double n3_108349 = 0.0;
for (; (n3_108349 < 160.0); (n3_108349 = (n3_108349 + 1.0))) {
{
(void)({ const Value t268810 = (less(call(R4_108305, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16821) : TX(16822)); set(x_108294, NM(27), t268810, SITE(177396)); t268810; });
(void)({ const Value t268811 = x_108294; ({ const Value t268812[] = {({ Value t268815 = ({ const Value t268813[] = {Value(L3_108307)}; call(X_108300, undefined, t268813, uint32_t(1)); }); add(t268815, Value((({ Value t268814 = call(R4_108305, undefined, nullptr, uint32_t(0)); (num(t268814) * (num(E2_108308) - L3_108307)); }) * num(k_108299)))); }), add(B13_108304, Value(({ Value t268816 = call(R4_108305, undefined, nullptr, uint32_t(0)); (num(t268816) * (num(g_108301) - num(B13_108304))); }))), Value(5.0), Value(1.2)}; invoke(t268811, NM(46), SITE(177397), t268812, uint32_t(4)); }); });
}
} }
(void)({ const Value t268817 = TX(16823); set(x_108294, NM(27), t268817, SITE(177398)); t268817; });
(void)({ const Value t268818 = x_108294; ({ const Value t268819[] = {Value(0.0), g_108301, w_108302, Value((num(h4_108303) - num(g_108301)))}; invoke(t268818, NM(46), SITE(177399), t268819, uint32_t(4)); }); });
(void)({ const Value t268820 = TX(16824); set(x_108294, NM(27), t268820, SITE(177400)); t268820; });
(void)({ const Value t268821 = x_108294; ({ const Value t268822[] = {({ const Value t268823[] = {Value(L3_108307)}; call(X_108300, undefined, t268823, uint32_t(1)); }), g_108301, Value(((num(E2_108308) - L3_108307) * num(k_108299))), Value(1.0)}; invoke(t268821, NM(46), SITE(177401), t268822, uint32_t(4)); }); });
(void)({ const Value t268824 = p_108306; ({ const Value t268825[] = {({ const Value t268826[] = {get(P15_108296, NM(159), SITE(177402))}; call(X_108300, undefined, t268826, uint32_t(1)); }), g_108301, Value(function(w20105, "", 1, {shop2_108298, Value(truck3_108310)}, 2))}; invoke(t268824, NM(54), SITE(177403), t268825, uint32_t(3)); }); });
return undefined;
}
// function 167995
Value w20191(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108589 = c[0]; 
(void)({ const Value t269573 = p3_108589; ({ const Value t269574[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4521), G.INK14_5511, Value(0.06)}; invoke(t269573, NM(157), SITE(177836), t269574, uint32_t(7)); }); });
(void)({ const Value t269575 = p3_108589; ({ const Value t269576[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1803)}; invoke(t269575, NM(157), SITE(177837), t269576, uint32_t(5)); }); });
(void)({ const Value t269577 = p3_108589; ({ const Value t269578[] = {TX(16927), Value(0.0), TX(1803), Value(0.022)}; invoke(t269577, NM(247), SITE(177838), t269578, uint32_t(4)); }); });
(void)({ const Value t269579 = p3_108589; ({ const Value t269580[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4473), G.INK14_5511, Value(0.004)}; invoke(t269579, NM(157), SITE(177839), t269580, uint32_t(7)); }); });
(void)({ const Value t269581 = p3_108589; ({ const Value t269582[] = {TX(16928), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1803)}; invoke(t269581, NM(152), SITE(177840), t269582, uint32_t(5)); }); });
return undefined;
}
// bow3 168340
Value w20204(const Call& c) { Globals& G = *now_; (void)c;     Value p_108630 = c[0]; Value t269647 = c[1]; if (t269647.undef()) t269647 = Value(1.0); Value s2_108631 = t269647; 
for (Walk t269648(listed({Value((-1.0)), Value(1.0)})); t269648.next();) { Value d_108632 = t269648.now();
{
(void)({ const Value t269649 = p_108630; ({ const Value t269650[] = {glue({TX(1808), Value(((num(d_108632) * 0.07) * num(s2_108631))), TX(231), Value((0.09 * num(s2_108631))), TX(231), Value(((num(d_108632) * 0.13) * num(s2_108631))), TX(231), Value((0.05 * num(s2_108631))), TX(1623), Value(((num(d_108632) * 0.14) * num(s2_108631))), TX(231), Value(((-0.03) * num(s2_108631))), TX(16939)}), TX(16846), G.INK14_5511, Value(0.005)}; invoke(t269649, NM(247), SITE(177869), t269650, uint32_t(4)); }); });
(void)({ const Value t269651 = p_108630; ({ const Value t269652[] = {glue({TX(1808), Value(((num(d_108632) * 0.03) * num(s2_108631))), TX(231), Value(((-0.08) * num(s2_108631))), TX(231), Value(((num(d_108632) * 0.08) * num(s2_108631))), TX(231), Value(((-0.13) * num(s2_108631))), TX(1982), Value(((num(d_108632) * 0.045) * num(s2_108631))), TX(231), Value(((-0.14) * num(s2_108631))), TX(1623), Value(((num(d_108632) * 0.01) * num(s2_108631))), TX(231), Value(((-0.07) * num(s2_108631))), TX(16939)}), TX(16940), G.INK14_5511, Value(0.004)}; invoke(t269651, NM(247), SITE(177870), t269652, uint32_t(4)); }); });
}
}
(void)({ const Value t269653 = p_108630; ({ const Value t269654[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_108631))), TX(16941), G.INK14_5511, Value(0.004)}; invoke(t269653, NM(142), SITE(177871), t269654, uint32_t(6)); }); });
return undefined;
}
// function 169312
Value w20247(const Call& c) { (void)c;     Value q2_108749 = c[0]; 
return get(q2_108749, NM(152), SITE(177973));
}
// function 170690
Value w20498(const Call& c) { (void)c;     Value a2_109401 = c[0]; Value b_109402 = c[1]; 
return Value(({ double t271872 = ({ Value t271871 = ({ Value t271870 = get(a2_109401, NM(7), SITE(179866)); add(t271870, Value((num(get(a2_109401, NM(4), SITE(179867))) / 2.0))); }); (num(t271871) - num(get(b_109402, NM(7), SITE(179868)))); }); (t271872 - (num(get(b_109402, NM(4), SITE(179869))) / 2.0)); }));
}
// function 171066
Value w20567(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t272625 = get(self, NM(387), SITE(180608)); ({ const Value t272624 = Value(object()); set(t272625, NM(3944), t272624, SITE(180609)); t272624; }); });
return undefined;
}
// back 171347
Value w20621(const Call& c) { (void)c;     Value p_109776 = c[0]; Value P15_109777 = c[1]; 
return ({ const Value t273012 = p_109776; ({ const Value t273013[] = {Value((num(get(P15_109777, NM(326), SITE(180987))) - 0.42)), Value(0.02), Value(function(w20622, "", 1, {}, 2)), Value(0.18)}; invoke(t273012, NM(457), SITE(180988), t273013, uint32_t(4)); }); });
}
// function 172661
Value w20815(const Call& c) { (void)c;     Value p2_110454 = c[0]; 
return ({ const Value t274650 = p2_110454; ({ const Value t274651[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t274650, NM(239), SITE(182018), t274651, uint32_t(6)); }); });
}
// curve5 172740
Value w20824(const Call& c) { (void)c;     Value f3_110480 = c[0]; 
return ({ const Value t274688 = global(NM(174), SITE(182041)); ({ const Value t274689[] = {made(SHAPE(12), {Value(70.0)}), Value(function(w20825, "", 2, {f3_110480}, 2))}; invoke(t274688, NM(130), SITE(182042), t274689, uint32_t(2)); }); });
}
// function 172743
Value w20829(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110485 = c.fn->held_()[0]; const Value a2_110487 = c.fn->held_()[1]; const Value z_110489 = c.fn->held_()[2]; const Value b_110488 = c.fn->held_()[3]; const Value col_110490 = c.fn->held_()[4]; const Value w_110491 = c.fn->held_()[5];  Value c2_110492 = c[0]; Value n3_110493 = c[1]; 
return ({ const Value t274698[] = {p_110485, ({ const Value t274699 = element(G.HAND3_5784, c2_110492); ({ const Value t274700[] = {Value(function(w20830, "", 1, {a2_110487, n3_110493, z_110489, b_110488}, 2))}; invoke(t274699, NM(16), SITE(182044), t274700, uint32_t(1)); }); }), Value(1.0), col_110490, w_110491}; call(G.inked_5781, undefined, t274698, uint32_t(5)); });
}
// lay 173449
Value w20891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_110828 = c[0]; Value z_110829 = c[1]; Value f3_110830 = c[2]; Value t275779 = c[3]; if (t275779.undef()) t275779 = Value(0.0); Value dx_110831 = t275779; Value t275780 = c[4]; if (t275780.undef()) t275780 = Value(0.0); Value dy_110832 = t275780; 
const Value t275781 = self; needObject(t275781); Value x_110833 = get(t275781, NM(7), SITE(183103)); Value L3_110834 = get(t275781, NM(191), SITE(183104)); Value k_110835 = get(L3_110834, NM(163), SITE(183105)); Value cx_110836 = add((equal(Value(kindOf(n3_110828)), TX(1846)) ? element(get(L3_110834, NM(1099), SITE(183106)), n3_110828) : element(n3_110828, 0.0)), dx_110831); Value cy_110837 = add((equal(Value(kindOf(n3_110828)), TX(1846)) ? get(L3_110834, NM(1098), SITE(183107)) : element(n3_110828, 1.0)), dy_110832); double sh3_110838 = ({ double t275784 = ({ double t275783 = ({ double t275782 = G.F5_5769; (t275782 * ((num(get(self, NM(4), SITE(183108))) / 2.0) - num(cx_110836))); }); (t275783 / Jmax(60.0, (num(cy_110837) - num(get(L3_110834, NM(2533), SITE(183109)))))); }); (t275784 * num(get(L3_110834, NM(683), SITE(183110)))); });
(void)({ const Value t275785 = x_110833; invoke(t275785, NM(35), SITE(183111), nullptr, uint32_t(0)); });
(void)({ const Value t275786 = x_110833; ({ const Value t275787[] = {k_110835, Value(0.0), Value((num(k_110835) * sh3_110838)), Value(({ double t275788 = (-num(k_110835)); (t275788 * G.F5_5769); })), cx_110836, Value((num(cy_110837) - ({ double t275789 = (num(z_110829) * num(k_110835)); (t275789 * G.UP2_5770); })))}; invoke(t275786, NM(1533), SITE(183112), t275787, uint32_t(6)); }); });
(void)({ const Value t275791 = ({ const Value t275790 = TX(91); set(x_110833, NM(177), t275790, SITE(183113)); t275790; }); set(x_110833, NM(176), t275791, SITE(183114)); t275791; });
(void)({ const Value t275792[] = {({ const Value t275793[] = {x_110833, k_110835}; construct(G.Pen5_5762, t275793, uint32_t(2)); })}; call(f3_110830, undefined, t275792, uint32_t(1)); });
(void)({ const Value t275794 = x_110833; invoke(t275794, NM(40), SITE(183115), nullptr, uint32_t(0)); });
return undefined;
}
// function 174014
Value w20985(const Call& c) { (void)c;   const Value w_111147 = c.fn->held_()[0]; const Value h4_111148 = c.fn->held_()[1];  Value __111152 = c[0]; Value j_111153 = c[1]; 
return listed({Value(({ double t276549 = (num(w_111147) / 2.0); (t276549 - ((num(add(j_111153, Value(1.0))) * num(w_111147)) / 13.0)); })), Value(({ double t276550 = (-num(h4_111148)); (t276550 + (truthy(Jmod(num(j_111153), 2.0)) ? 0.004 : 0.0)); }))});
}
// long3 174509
Value w21048(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111441 = c[0]; 
return lengthOf(({ Value t277218 = G.ART_1559; element(t277218, get(q2_111441, NM(140), SITE(184072))); }), SITE(184073));
}
// till 174630
Value w21068(const Call& c) { (void)c;     Value p_111554 = c[0]; Value a2_111555 = c[1]; 
return ({ const Value t277438 = p_111554; ({ const Value t277439[] = {a2_111555, Value(0.99), Value(function(w21069, "", 1, {}, 2))}; invoke(t277438, NM(457), SITE(184153), t277439, uint32_t(3)); }); });
}
// back 174788
Value w21085(const Call& c) { Globals& G = *now_; (void)c;     Value p_111639 = c[0]; 
(void)({ const Value t277675 = p_111639; ({ const Value t277676[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4218), Value(0.0)}; invoke(t277675, NM(157), SITE(184252), t277676, uint32_t(6)); }); });
{ double i_111640 = 0.0;
for (; (i_111640 < 40.0); (i_111640 = (i_111640 + 1.0))) {
(void)({ const Value t277678 = p_111639; ({ const Value t277679[] = {Value((num(({ const Value t277680[] = {Value(1.0), Value(i_111640)}; call(G.hash_259, undefined, t277680, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t277681[] = {Value(2.0), Value(i_111640)}; call(G.hash_259, undefined, t277681, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t277682[] = {Value(3.0), Value(i_111640)}; call(G.hash_259, undefined, t277682, uint32_t(2)); })), Value(0.012), TX(17606), Value(0.0)}; invoke(t277678, NM(157), SITE(184253), t277679, uint32_t(6)); }); });
} }
(void)({ const Value t277683 = p_111639; ({ const Value t277684[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4243)}; invoke(t277683, NM(157), SITE(184254), t277684, uint32_t(5)); }); });
for (Walk t277685(listed({listed({Value(0.9), TX(17607)}), listed({Value(0.76), TX(17607)}), listed({Value(0.62), TX(17607)}), listed({Value(0.48), TX(17608)}), listed({Value(0.34), TX(17609)})})); t277685.next();) { const Value t277686 = listOf(t277685.now()); Value y_111641 = element(t277686, 0.0); Value c2_111642 = element(t277686, 1.0);
{
(void)({ const Value t277687 = p_111639; ({ const Value t277688[] = {Value(9.6), Value((num(y_111641) - 0.06)), Value(0.27), Value(0.12), TX(17610), G.INK21_5837, Value(0.02)}; invoke(t277687, NM(157), SITE(184255), t277688, uint32_t(7)); }); });
(void)({ const Value t277689 = p_111639; ({ const Value t277690[] = {Value(9.67), y_111641, Value(0.04), c2_111642, Value(0.0)}; invoke(t277689, NM(142), SITE(184256), t277690, uint32_t(5)); }); });
(void)({ const Value t277691 = p_111639; ({ const Value t277692[] = {Value(9.8), y_111641, Value(0.04), c2_111642, Value(0.0)}; invoke(t277691, NM(142), SITE(184257), t277692, uint32_t(5)); }); });
}
}
return undefined;
}
// function 175682
Value w21235(const Call& c) { (void)c;     Value p3_112021 = c[0]; 
return f5912(p3_112021, undefined);
}
// trees2 176197
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value p_112185 = c[0]; Value w_112186 = c[1]; Value y_112187 = c[2]; Value t279129 = c[3]; if (t279129.undef()) t279129 = TX(17820); Value c2_112188 = t279129; Value t279130 = c[4]; if (t279130.undef()) t279130 = Value(16.0); Value n3_112189 = t279130; 
{ double i_112190 = 0.0;
for (; less(Value(i_112190), n3_112189, 0); (i_112190 = (i_112190 + 1.0))) {
{
double r_112191 = (0.22 + (0.2 * num(({ const Value t279132[] = {Value(5.0), Value(i_112190)}; call(G.hash_259, undefined, t279132, uint32_t(2)); }))));
(void)({ const Value t279133 = p_112185; ({ const Value t279134[] = {Value(((({ double t279136 = (i_112190 + 0.5); (t279136 + (0.4 * (num(({ const Value t279135[] = {Value(6.0), Value(i_112190)}; call(G.hash_259, undefined, t279135, uint32_t(2)); })) - 0.5))); }) / num(n3_112189)) * num(w_112186))), add(y_112187, Value((r_112191 * 0.7))), Value(r_112191), c2_112188, Value(0.0)}; invoke(t279133, NM(142), SITE(184912), t279134, uint32_t(5)); }); });
}
} }
(void)({ const Value t279137 = p_112185; ({ const Value t279138[] = {Value((-0.1)), Value((num(y_112187) - 0.2)), add(w_112186, Value(0.2)), Value(0.32), c2_112188, Value(0.0)}; invoke(t279137, NM(157), SITE(184913), t279138, uint32_t(6)); }); });
return undefined;
}
// function 176303
Value w21310(const Call& c) { (void)c;     Value p2_112296 = c[0]; 
(void)({ const Value t279313 = p2_112296; ({ const Value t279314[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17841), Value(0.02)}; invoke(t279313, NM(203), SITE(184988), t279314, uint32_t(3)); }); });
for (Walk t279315(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t279315.next();) { const Value t279316 = listOf(t279315.now()); Value x_112297 = element(t279316, 0.0); Value y_112298 = element(t279316, 1.0); Value d_112299 = element(t279316, 2.0);
(void)({ const Value t279317 = p2_112296; ({ const Value t279318[] = {listed({listed({x_112297, y_112298}), listed({add(x_112297, Value((num(d_112299) * 0.11))), add(y_112298, Value(0.05))}), listed({add(x_112297, Value((num(d_112299) * 0.05))), add(y_112298, Value(0.01))}), listed({add(x_112297, Value((num(d_112299) * 0.1))), Value((num(y_112298) - 0.01))})}), TX(17842)}; invoke(t279317, NM(253), SITE(184989), t279318, uint32_t(2)); }); });
}
(void)({ const Value t279319 = p2_112296; ({ const Value t279320[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17842)}; invoke(t279319, NM(142), SITE(184990), t279320, uint32_t(4)); }); });
(void)({ const Value t279321 = p2_112296; ({ const Value t279322[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17843)}; invoke(t279321, NM(253), SITE(184991), t279322, uint32_t(2)); }); });
return undefined;
}
// back 176505
Value w21344(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112406 = c.fn->held_()[0];  Value p_112407 = c[0]; Value w_112408 = c[1]; Value h4_112409 = c[2]; 
(void)({ const Value t279621[] = {p_112407, w_112408, h4_112409, ({ Obj* t279622 = object(4); t279622->put(NM(206), Value(1.0)); t279622->put(NM(2369), Value(0.8)); t279622->put(NM(2370), Value(0.2)); copyInto(t279622, o_112406); Value{t279622}; })}; call(G.strip3_5929, undefined, t279621, uint32_t(4)); });
(void)({ const Value t279623[] = {p_112407, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1081), {get(o_112406, NM(86), SITE(185159))})}; call(G.rail2_5905, undefined, t279623, uint32_t(5)); });
(void)({ const Value t279624[] = {p_112407, Value(4.15), Value(0.42)}; call(G.eye3_5906, undefined, t279624, uint32_t(3)); });
(void)({ const Value t279625[] = {p_112407, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5907, undefined, t279625, uint32_t(4)); });
(void)({ const Value t279626[] = {p_112407, w_112408, Value(0.06), TX(17893), TX(17894), Value(70.0)}; call(G.grass2_5900, undefined, t279626, uint32_t(6)); });
return undefined;
}
// function 176666
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value p_112473 = c[0]; Value w_112474 = c[1]; Value h4_112475 = c[2]; Value q2_112476 = c[3]; 
(void)({ const Value t279853 = p_112473; ({ const Value t279854[] = {Value((-0.1)), Value((-0.2)), add(w_112474, Value(0.2)), add(h4_112475, Value(0.3)), TX(5793), Value(0.0)}; invoke(t279853, NM(157), SITE(185265), t279854, uint32_t(6)); }); });
{ double i_112477 = 0.0;
for (; (i_112477 < 700.0); (i_112477 = (i_112477 + 1.0))) {
(void)({ const Value t279856 = p_112473; ({ const Value t279857[] = {Value((num(({ const Value t279858[] = {Value(1.0), Value(i_112477)}; call(G.hash_259, undefined, t279858, uint32_t(2)); })) * num(w_112474))), Value(((-0.1) + ({ Value t279860 = ({ const Value t279859[] = {Value(2.0), Value(i_112477)}; call(G.hash_259, undefined, t279859, uint32_t(2)); }); (num(t279860) * num(add(h4_112475, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_112477, 2.0)) ? TX(17934) : TX(17935)), Value(0.0)}; invoke(t279856, NM(157), SITE(185266), t279857, uint32_t(6)); }); });
} }
(void)({ const Value t279861 = p_112473; ({ const Value t279862[] = {Value((-0.1)), Value(0.41), add(w_112474, Value(0.2)), Value(0.1), TX(17936), Value(0.0)}; invoke(t279861, NM(157), SITE(185267), t279862, uint32_t(6)); }); });
{ double i_112478 = 0.0;
for (; (i_112478 < 30.0); (i_112478 = (i_112478 + 1.0))) {
(void)({ const Value t279864 = p_112473; ({ const Value t279865[] = {Value((num(({ const Value t279866[] = {Value(i_112478), Value(3.0)}; call(G.hash_259, undefined, t279866, uint32_t(2)); })) * num(w_112474))), Value((0.41 + (0.1 * num(({ const Value t279867[] = {Value(i_112478), Value(4.0)}; call(G.hash_259, undefined, t279867, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5793), Value(0.0)}; invoke(t279864, NM(246), SITE(185268), t279865, uint32_t(6)); }); });
} }
if (truthy(({ const Value t279868 = q2_112476; ({ const Value t279869[] = {TX(3053), TX(214)}; invoke(t279868, NM(4125), SITE(185269), t279869, uint32_t(2)); }); }))) {
(void)({ const Value t279870 = p_112473; ({ const Value t279871[] = {Value((-0.1)), Value(0.13), Value(function(w21375, "", 1, {}, 2)), Value(0.012)}; invoke(t279870, NM(457), SITE(185270), t279871, uint32_t(4)); }); });
} else {
(void)({ const Value t279872 = p_112473; ({ const Value t279873[] = {Value((-0.1)), Value(0.13), Value(function(w21376, "", 1, {}, 2)), Value(0.012)}; invoke(t279872, NM(457), SITE(185271), t279873, uint32_t(4)); }); });
}
(void)({ const Value t279874 = p_112473; ({ const Value t279875[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4104), Value(0.016)}; invoke(t279874, NM(203), SITE(185272), t279875, uint32_t(3)); }); });
(void)({ const Value t279876[] = {p_112473, TX(17937), Value(0.8), Value(0.25), Value(0.11), TX(4104), Value(0.06)}; call(G.hand5_5936, undefined, t279876, uint32_t(7)); });
for (Walk t279877(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t279877.next();) { const Value t279878 = listOf(t279877.now()); Value a2_112486 = element(t279878, 0.0); Value b_112487 = element(t279878, 1.0);
{
(void)({ const Value t279879 = p_112473; ({ const Value t279880[] = {a2_112486, b_112487, Value(0.03), TX(17839), G.INK22_5892, Value(0.003)}; invoke(t279879, NM(142), SITE(185273), t279880, uint32_t(6)); }); });
(void)({ const Value t279881 = p_112473; ({ const Value t279882[] = {a2_112486, b_112487, Value(0.02), TX(17840), Value(0.0)}; invoke(t279881, NM(142), SITE(185274), t279882, uint32_t(5)); }); });
}
}
(void)({ const Value t279883 = p_112473; ({ const Value t279884[] = {Value(1.36), Value(0.6), Value(function(w21377, "", 1, {}, 2))}; invoke(t279883, NM(457), SITE(185275), t279884, uint32_t(3)); }); });
return undefined;
}
// MUG 177524
Value w21513(const Call& c) { (void)c;     Value p_112831 = c[0]; Value a2_112832 = c[1]; Value b_112833 = c[2]; Value c2_112834 = c[3]; Value t280965 = c[4]; if (t280965.undef()) t280965 = Value(1.0); Value s2_112835 = t280965; 
return ({ const Value t280966 = p_112831; ({ const Value t280967[] = {a2_112832, b_112833, Value(function(w21514, "", 1, {c2_112834}, 2)), Value(0.0), s2_112835}; invoke(t280966, NM(457), SITE(185739), t280967, uint32_t(5)); }); });
}
// function 178159
Value w21653(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113272 = c.fn->held_()[0];  Value p2_113273 = c[0]; 
if (less(u_113272, Value(1.0), 0)) {
(void)({ const Value t282027 = p2_113273; ({ const Value t282028[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18304), G.INK22_5892, Value(0.004), Value(0.002)}; invoke(t282027, NM(157), SITE(186227), t282028, uint32_t(8)); }); });
}
return undefined;
}
// function 178413
Value w21703(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113404 = c.fn->held_()[0];  Value c2_113416 = c[0]; Value k_113417 = c[1]; 
const Value t282379 = listOf((truthy(lengthOf(get(o_113404, NM(1087), SITE(186466)), SITE(186467))) ? get(o_113404, NM(1087), SITE(186465)) : listed({Value(0.03), Value(1.6)}))); Value hx7_113418 = element(t282379, 0.0); Value hy2_113419 = element(t282379, 1.0); double X_113420 = ({ double t282381 = (num(hx7_113418) * num(k_113417)); (t282381 * num(({ const Value t282380 = get(o_113404, NM(144), SITE(186468)); truthy(t282380) ? t282380 : Value(1.0); }))); }); double Y_113421 = ((-num(hy2_113419)) * num(k_113417));
(void)({ const Value t282382 = TX(434); set(c2_113416, NM(27), t282382, SITE(186469)); t282382; });
(void)({ const Value t282383 = G.INK22_5892; set(c2_113416, NM(178), t282383, SITE(186470)); t282383; });
(void)({ const double t282384 = Jmax(1.0, (0.012 * num(k_113417))); set(c2_113416, NM(182), Value(t282384), SITE(186471)); t282384; });
(void)({ const Value t282385 = c2_113416; invoke(t282385, NM(179), SITE(186472), nullptr, uint32_t(0)); });
(void)({ const Value t282386 = c2_113416; ({ const Value t282387[] = {Value(X_113420), Value(Y_113421), Value((0.155 * num(k_113417))), Value(0.0), G.TAU87_5891}; invoke(t282386, NM(195), SITE(186473), t282387, uint32_t(5)); }); });
(void)({ const Value t282388 = c2_113416; invoke(t282388, NM(181), SITE(186474), nullptr, uint32_t(0)); });
(void)({ const Value t282389 = c2_113416; invoke(t282389, NM(183), SITE(186475), nullptr, uint32_t(0)); });
(void)({ const Value t282390 = TX(311); set(c2_113416, NM(27), t282390, SITE(186476)); t282390; });
(void)({ const Value t282391 = c2_113416; invoke(t282391, NM(179), SITE(186477), nullptr, uint32_t(0)); });
(void)({ const Value t282392 = c2_113416; ({ const Value t282393[] = {Value((X_113420 + ((equal(get(o_113404, NM(144), SITE(186478)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_113417)))), Value((Y_113421 - (0.05 * num(k_113417)))), Value((0.14 * num(k_113417))), Value((0.085 * num(k_113417))), Value((0.02 * num(k_113417)))}; invoke(t282392, NM(1541), SITE(186479), t282393, uint32_t(5)); }); });
(void)({ const Value t282394 = c2_113416; invoke(t282394, NM(181), SITE(186480), nullptr, uint32_t(0)); });
return undefined;
}
// purse 179162
Value w21806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_113612 = get(self, NM(78), SITE(187624));
return glue({TX(18413), (less(get(s2_113612, NM(1963), SITE(187625)), Value(0.0), 0) ? TX(18386) : TX(2)), TX(4876), ({ const Value t283413[] = {get(s2_113612, NM(1963), SITE(187626))}; call(G.___5969, undefined, t283413, uint32_t(1)); }), TX(18414), get(s2_113612, NM(2034), SITE(187627)), TX(18415), ({ const Value t283416 = ({ const Value t283414 = global(NM(174), SITE(187628)); ({ const Value t283415[] = {made(SHAPE(12), {Value(G.EVENINGS_5023)}), Value(function(w21807, "", 2, {s2_113612}, 2))}; invoke(t283414, NM(130), SITE(187629), t283415, uint32_t(2)); }); }); ({ const Value t283417[] = {TX(2)}; invoke(t283416, NM(17), SITE(187630), t283417, uint32_t(1)); }); }), TX(18416)});
}
// function 179231
Value w21839(const Call& c) { (void)c;     Value q2_113692 = c[0]; 
return Value(equal(get(get(q2_113692, NM(970), SITE(187836)), NM(140), SITE(187837)), Value(9.0)));
}
// function 179238
Value w21845(const Call& c) { (void)c;     Value g_113707 = c[0]; 
return Value(equal(get(g_113707, NM(57), SITE(187992)), TX(969)));
}
// hand6 180593
Value w22056(const Call& c) { Globals& G = *now_; (void)c;     Value v_114092 = c[0]; 
if (equal(v_114092, G.handOn_6098)) {
return undefined;
}
(void)(G.handOn_6098 = v_114092);
(void)({ const Value t285243 = G.host3_5989; ({ const Value t285244[] = {TX(2815), made(SHAPE(1096), {Value(70.0), Value(num(v_114092))})}; invoke(t285243, NM(2386), SITE(189429), t285244, uint32_t(2)); }); });
(void)({ const Value t285245[] = {Value(10.0)}; call(G.buzz_6046, undefined, t285245, uint32_t(1)); });
return undefined;
}
// ears3 180972
Value w22134(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18752), (truthy(({ const Value t285536 = G.BIKE_6095; ({ const Value t285537[] = {get(G.S36_6008, NM(140), SITE(189690))}; invoke(t285536, NM(305), SITE(189691), t285537, uint32_t(1)); }); })) ? TX(2743) : TX(18753)), (truthy(({ Value t285539; t285539 = ({ const Value t285541 = ({ Value t285540 = G.ART_1559; element(t285540, get(G.S36_6008, NM(140), SITE(189692))); }); if (t285541.none()) goto L285538; get(t285541, NM(398), SITE(189693)); }); L285538: t285539; })) ? TX(18754) : TX(18755))});
}
// togDemo 181123
Value w22151(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_6008, NM(1060), SITE(189828)), TX(2870))) {
{
Value t_114160 = get(G.host3_5989, NM(979), SITE(189829));
if (truthy(({ Value t285655; t285655 = ({ const Value t285656 = get(G.tour_6259, NM(2482), SITE(189830)); if (t285656.none()) goto L285654; get(t285656, NM(1413), SITE(189831)); }); L285654: t285655; }))) {
return ({ const Value t285657 = get(G.tour_6259, NM(2482), SITE(189832)); invoke(t285657, NM(198), SITE(189833), nullptr, uint32_t(0)); });
}
Value no_114161 = (less(get(t_114160, NM(2448), SITE(189834)), Value(0.0), 1) ? TX(2) : ({ const Value t285658[] = {t_114160}; call(G.noCruise_6188, undefined, t285658, uint32_t(1)); }));
if (truthy(no_114161)) {
return ({ const Value t285659[] = {no_114161, TX(2), Value(2400.0)}; call(G.say4_7485, undefined, t285659, uint32_t(3)); });
}
return ({ const Value t285660 = G.host3_5989; ({ const Value t285661[] = {TX(4974), made(SHAPE(67), {Value((less(get(t_114160, NM(2448), SITE(189838)), Value(0.0), 1) ? 0.0 : ({ Value t285664 = ({ const Value t285662 = G.U_21; ({ const Value t285663[] = {get(t_114160, NM(1904), SITE(189835))}; invoke(t285662, NM(187), SITE(189836), t285663, uint32_t(1)); }); }); (num(t285664) / num(get(G.U_21, NM(163), SITE(189837)))); })))})}; invoke(t285660, NM(2386), SITE(189839), t285661, uint32_t(2)); }); });
}
}
(void)({ Value t285666 = G.S36_6008; ({ const bool t285665 = !truthy(get(G.S36_6008, NM(2392), SITE(189840))); set(t285666, NM(2392), Value(t285665), SITE(189841)); t285665; }); });
if (truthy(({ const Value t285667 = get(G.S36_6008, NM(2392), SITE(189842)); !truthy(t285667) ? t285667 : Value(!less(get(get(G.host3_5989, NM(979), SITE(189843)), NM(2390), SITE(189844)), Value(0.0), 1)); }))) {
(void)({ const Value t285668 = G.host3_5989; ({ const Value t285669[] = {TX(3259), made(SHAPE(1097), {Value(false)})}; invoke(t285668, NM(2386), SITE(189845), t285669, uint32_t(2)); }); });
}
(void)({ const Value t285670 = G.host3_5989; ({ const Value t285671[] = {TX(2815), made(SHAPE(1096), {Value(2.0), Value(num(get(G.S36_6008, NM(2392), SITE(189846))))})}; invoke(t285670, NM(2386), SITE(189847), t285671, uint32_t(2)); }); });
(void)f6417();
return undefined;
}
// function 181151
Value w22155(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_114163 = c.fn->held_()[0];  Value e_114166 = c[0]; 
if (equal(get(G.S36_6008, NM(347), SITE(189854)), TX(2870))) {
{
(void)f22154(e_114166);
{ try {
(void)({ const Value t285681 = f3_114163; ({ const Value t285682[] = {get(e_114166, NM(2424), SITE(189855))}; invoke(t285681, NM(2425), SITE(189856), t285682, uint32_t(1)); }); });
}
 catch (Thrown& t285680) { (void)t285680; 
} }
}
}
return undefined;
}
// sideWant 181234
Value w22161(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6008, NM(1077), SITE(189862)), NM(114), SITE(189863));
}
// function 181364
Value w22225(const Call& c) { Globals& G = *now_; (void)c;     const Value t286096 = listOf(c[0]); Value w2_114262 = element(t286096, 0.0); Value x_114263 = element(t286096, 1.0); Value d_114264 = element(t286096, 2.0); 
return listed({w2_114262, element(({ const Value t286097[] = {glue({TX(244), x_114263, d_114264})}; call(G.doing_6231, undefined, t286097, uint32_t(1)); }), 0.0)});
}
// function 181365
Value w22228(const Call& c) { Globals& G = *now_; (void)c;     const Value t286102 = listOf(c[0]); Value k_114268 = element(t286102, 0.0); Value n3_114269 = element(t286102, 1.0); 
return glue({TX(19138), k_114268, TX(4919), (truthy(({ const Value t286104 = ({ const Value t286103[] = {element(get(G.pad2_6284, NM(16), SITE(190274)), k_114268)}; call(G.codes_4975, undefined, t286103, uint32_t(1)); }); ({ const Value t286105[] = {G.chosen_6229}; invoke(t286104, NM(305), SITE(190275), t286105, uint32_t(1)); }); })) ? TX(2502) : TX(2)), TX(4876), n3_114269, TX(4920)});
}
// footwork 181372
Value w22232(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_114275 = call(G.feet3_6243, undefined, nullptr, uint32_t(0)); Value was_114276 = G.padFeet_6242;
if (equal(f3_114275, was_114276)) {
return undefined;
}
(void)({ const Value t286115 = G.pad2_6284; invoke(t286115, NM(3962), SITE(190280), nullptr, uint32_t(0)); });
(void)f6432();
if (truthy(({ const Value t286116 = get(G.S36_6008, NM(2405), SITE(190281)); !truthy(t286116) ? t286116 : Value(!truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t286117[] = {(equal(f3_114275, Value(2.0)) ? glue({TX(19141), ({ const Value t286118 = G.pad2_6284; ({ const Value t286119[] = {TX(14608)}; invoke(t286118, NM(65), SITE(190282), t286119, uint32_t(1)); }); }), TX(19142)}) : (equal(f3_114275, Value(1.0)) ? glue({TX(19143), ({ const Value t286120 = G.pad2_6284; ({ const Value t286121[] = {TX(14608)}; invoke(t286120, NM(65), SITE(190283), t286121, uint32_t(1)); }); }), TX(19144)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_7485, undefined, t286117, uint32_t(3)); });
}
return undefined;
}
// padPut 181379
Value w22233(const Call& c) { Globals& G = *now_; (void)c;     Value o_114277 = c[0]; 
Value c2_114278 = ({ Obj* t286122 = object(3); copyInto(t286122, ({ const Value t286123 = G.store4_4747; ({ const Value t286124[] = {TX(102), Value(object())}; invoke(t286123, NM(196), SITE(190284), t286124, uint32_t(2)); }); })); copyInto(t286122, o_114277); t286122->put(NM(187), Value(2.0)); Value{t286122}; }); Value base10_114279 = ({ const Value t286125[] = {get(c2_114278, NM(2451), SITE(190285)), ({ const Value t286126[] = {c2_114278}; call(G.feet3_6243, undefined, t286126, uint32_t(1)); })}; call(G.layout3_4981, undefined, t286125, uint32_t(2)); });
if (truthy(get(c2_114278, NM(16), SITE(190286)))) {
(void)({ const Value t286133 = ({ const Value t286127 = global(NM(51), SITE(190287)); ({ const Value t286128[] = {({ const Value t286131 = ({ const Value t286129 = global(NM(51), SITE(190288)); ({ const Value t286130[] = {get(c2_114278, NM(16), SITE(190289))}; invoke(t286129, NM(52), SITE(190290), t286130, uint32_t(1)); }); }); ({ const Value t286132[] = {Value(function(w22234, "", 1, {base10_114279}, 2))}; invoke(t286131, NM(53), SITE(190291), t286132, uint32_t(1)); }); })}; invoke(t286127, NM(1122), SITE(190292), t286128, uint32_t(1)); }); }); set(c2_114278, NM(16), t286133, SITE(190293)); t286133; });
}
(void)({ const Value t286134 = G.store4_4747; ({ const Value t286135[] = {TX(102), c2_114278}; invoke(t286134, NM(199), SITE(190294), t286135, uint32_t(2)); }); });
(void)f6432();
return undefined;
}
// function 181394
Value w22237(const Call& c) { (void)c;   const Value o_114285 = c.fn->held_()[0];  Value k_114287 = c[0]; 
return listed({k_114287, element(o_114285, k_114287)});
}
// function 182842
Value w22417(const Call& c) { (void)c;     Value q2_114433 = c[0]; 
return (truthy(({ Value t286912; t286912 = ({ const Value t286913 = get(q2_114433, NM(1509), SITE(190998)); if (t286913.none()) goto L286911; get(t286913, NM(2470), SITE(190999)); }); L286911: t286912; })) ? get(get(get(q2_114433, NM(1509), SITE(190992)), NM(511), SITE(190993)), NM(3), SITE(190994)) : get(get(get(q2_114433, NM(78), SITE(190995)), NM(511), SITE(190996)), NM(3), SITE(190997)));
}
// function 182973
Value w22427(const Call& c) { (void)c;     Value e_114449 = c[0]; 
return ({ const Value t286974 = e_114449; invoke(t286974, NM(2423), SITE(191074), nullptr, uint32_t(0)); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w164, "germanykit.js:31 function"},
{(const void*)f173, "germanykit.js:63 planted"},
{(const void*)w278, "window.js:9 function"},
{(const void*)w306, "germanyland.js:128 function"},
{(const void*)f581, "massif.js:33 at15"},
{(const void*)w611, "figure.js:174 function"},
{(const void*)w714, "figure.js:215 balls"},
{(const void*)w753, "fauna.js:222 eyeAt"},
{(const void*)w771, "wildkin.js:17 ring"},
{(const void*)f885, "roadstop.js:22 slab3"}, {(const void*)w885, "roadstop.js:22 slab3"},
{(const void*)w1030, "stationlocal.js:81 function"},
{(const void*)g1067, "stationlocal.js:109 function"}, {(const void*)w1067, "stationlocal.js:109 function"},
{(const void*)g1068, "stationlocal.js:109 roll4"}, {(const void*)w1068, "stationlocal.js:109 roll4"},
{(const void*)w1099, "stationlocal.js:125 function"},
{(const void*)g1117, "stationlocal.js:130 function"}, {(const void*)w1117, "stationlocal.js:130 function"},
{(const void*)g1463, "stationplays.js:34 visit"}, {(const void*)w1463, "stationplays.js:34 visit"},
{(const void*)w1543, "stationmoon.js:35 function"},
{(const void*)f1748, "carart.js:1390 c2"},
{(const void*)f1818, "clouds.js:189 level2"},
{(const void*)w1855, "weatherview.js:22 function"},
{(const void*)f1881, "roadcut.js:11 cutface"},
{(const void*)w1977, "roadpaint.js:67 function"},
{(const void*)f2095, "roadview.js:360 H6"},
{(const void*)f2268, "roadview.js:670 at15"},
{(const void*)f2302, "roadview.js:721 board10"}, {(const void*)w2302, "roadview.js:721 board10"},
{(const void*)w2467, "roadview.js:780 function"},
{(const void*)w2571, "nevadaview.js:131 function"},
{(const void*)f2628, "nevadaland.js:89 hut4"}, {(const void*)w2628, "nevadaland.js:89 hut4"},
{(const void*)f2629, "nevadaland.js:90 h4"},
{(const void*)f2697, "nevadasights.js:168 X"},
{(const void*)w2706, "nevadacity.js:132 function"},
{(const void*)f2717, "nevadacity.js:154 r"}, {(const void*)w2717, "nevadacity.js:154 r"},
{(const void*)f2801, "africaview.js:143 grav"},
{(const void*)f2819, "stalls.js:45 hung2"},
{(const void*)f2921, "asiaview.js:409 house3"},
{(const void*)f2993, "africaplaces.js:52 lit7"},
{(const void*)f3025, "africaplaces.js:196 herder"},
{(const void*)f3039, "floridaview.js:84 oldbridge"},
{(const void*)f3052, "floridaview.js:115 groves3"},
{(const void*)f3202, "mooncity.js:45 edge5"},
{(const void*)w3277, "mooncity.js:129 function"},
{(const void*)f3344, "mooncity.js:212 front6"},
{(const void*)w3454, "mooncars.js:31 function"},
{(const void*)w3608, "japantokyo.js:135 function"},
{(const void*)f3764, "japanplaces.js:11 X"},
{(const void*)f3795, "stamps.js:71 sum5"},
{(const void*)f3805, "coarse.js:34 mantled"},
{(const void*)w3938, "earth.js:70 function"},
{(const void*)w3947, "earth.js:75 function"},
{(const void*)w3957, "earth.js:82 function"},
{(const void*)w4162, "sites.js:335 function"},
{(const void*)f4245, "stop.js:84 parkedAt"},
{(const void*)f4330, "form3.js:159 uv"},
{(const void*)w4365, "form3.js:138 function"},
{(const void*)w4406, "houses.js:13 function"},
{(const void*)w4449, "houses.js:56 function"},
{(const void*)w4738, "solid.js:37 function"},
{(const void*)w4742, "solid.js:37 function"},
{(const void*)w4791, "solid.js:70 f3"},
{(const void*)f4822, "solid.js:83 at15"},
{(const void*)w4843, "solid.js:102 function"},
{(const void*)w4888, "solid.js:152 function"},
{(const void*)w4950, "traffic.js:520 function"},
{(const void*)f4996, "moonview.js:37 moonPools"},
{(const void*)f5060, "scene.js:204 arm2"},
{(const void*)w5180, "builder.js:88 function"},
{(const void*)w5197, "builder.js:118 function"},
{(const void*)w5247, "builder.js:51 rest"},
{(const void*)f5265, "builder.js:71 willing"},
{(const void*)w5282, "story.js:524 standing2"},
{(const void*)w5298, "story.js:573 function"},
{(const void*)f5386, "career.js:412 whoSells"},
{(const void*)w5400, "career.js:424 function"},
{(const void*)w5494, "career.js:840 function"},
{(const void*)w5524, "career.js:898 function"},
{(const void*)w5533, "career.js:923 function"},
{(const void*)f5638, "shoprudy.js:45 ground4"},
{(const void*)w5645, "shoprudy.js:50 function"},
{(const void*)w5821, "shopdrive.js:48 function"},
{(const void*)w5850, "shophome.js:55 function"},
{(const void*)w5891, "shophome.js:72 function"},
{(const void*)w5894, "shophome.js:109 function"},
{(const void*)w5975, "shopshed.js:193 function"},
{(const void*)w5994, "shopshed.js:219 function"},
{(const void*)w6075, "shopshed.js:294 view"},
{(const void*)w6078, "shopshed.js:296 function"},
{(const void*)w6131, "shopacts.js:39 function"},
{(const void*)f6185, "shopacts.js:119 rub"},
{(const void*)w6250, "shopdeal.js:77 function"},
{(const void*)w6251, "shopdeal.js:77 function"},
{(const void*)w6315, "shopbig.js:54 function"},
{(const void*)w6394, "main.js:186 function"},
{(const void*)w6453, "main.js:666 angle"},
{(const void*)w6459, "game:2 __export"},
{(const void*)w6462, "shim.js:2 contains"},
{(const void*)w6486, "units.js:21 dec"},
{(const void*)w6499, "draw.js:15 constructor"},
{(const void*)w6534, "draw.js:119 plan"},
{(const void*)w6542, "draw.js:134 draw"},
{(const void*)w6552, "draw.js:175 block"},
{(const void*)w6571, "draw.js:204 function"},
{(const void*)w6608, "draw.js:257 function"},
{(const void*)w6662, "draw.js:353 function"},
{(const void*)f6732, "dials2.js:152 cut3"},
{(const void*)w6735, "dials2.js:159 function"},
{(const void*)w6777, "dials2.js:269 back"},
{(const void*)w6786, "dials2.js:294 back"},
{(const void*)w6793, "dials2.js:316 live"},
{(const void*)w6929, "dials.js:134 c"},
{(const void*)w7032, "dials.js:351 live"},
{(const void*)w7041, "dials.js:370 function"},
{(const void*)w7257, "clocks.js:227 constructor"},
{(const void*)f7269, "clocks.js:244 mixed"},
{(const void*)w7326, "report.js:18 function"},
{(const void*)w7437, "motion.js:142 glint"},
{(const void*)w7541, "form.js:6 see"},
{(const void*)w7552, "form.js:40 ellipse"},
{(const void*)w7553, "form.js:40 rect"},
{(const void*)w7589, "water.js:72 ground"},
{(const void*)w7611, "germanyview.js:27 winevillage"},
{(const void*)w7628, "germanyview.js:86 function"},
{(const void*)w7634, "germanyview.js:88 over"},
{(const void*)w7679, "germanchurches.js:57 kindAt"},
{(const void*)w7715, "germanydom.js:56 cab"},
{(const void*)w7796, "pumproofs.js:69 function"},
{(const void*)f7882, "alpsview.js:63 rise"},
{(const void*)w7912, "alpsview.js:96 dam"},
{(const void*)w7983, "germanysights.js:37 cooling"},
{(const void*)f8011, "germanysights.js:97 top3"},
{(const void*)w8052, "germanysights.js:177 function"},
{(const void*)w8193, "germanylittles.js:52 hopharvest"},
{(const void*)w8312, "loads.js:31 function"},
{(const void*)w8426, "roadfast.js:60 function"},
{(const void*)w8509, "roadroom.js:14 feel"},
{(const void*)w8589, "roadhand.js:148 soonAt"},
{(const void*)w8621, "traffic.js:34 add"},
{(const void*)w8756, "figure.js:85 wipe"},
{(const void*)w8796, "figure.js:126 gun"},
{(const void*)w8816, "fauna.js:13 smooth"},
{(const void*)w8818, "fauna.js:14 P5"},
{(const void*)w8877, "roadside.js:25 much"},
{(const void*)w8954, "stationroom.js:22 path"},
{(const void*)g8971, "stationroom.js:33 pay"}, {(const void*)w8971, "stationroom.js:33 pay"},
{(const void*)w9010, "stationkinds.js:90 function"},
{(const void*)w9017, "stationkinds.js:110 function"},
{(const void*)w9054, "roadstop.js:117 function"},
{(const void*)w9063, "roadstop.js:128 function"},
{(const void*)w9282, "stationlife.js:45 function"},
{(const void*)w9332, "stationlife.js:106 leave"},
{(const void*)w9349, "stationlife.js:136 function"},
{(const void*)f9374, "stationlife.js:167 n3"},
{(const void*)w9380, "stationlife.js:176 pick"},
{(const void*)w9381, "stationlife.js:177 function"},
{(const void*)f9440, "stationlife.js:246 X"}, {(const void*)w9440, "stationlife.js:246 X"},
{(const void*)w9528, "roadsky.js:75 helicopter"},
{(const void*)w9593, "paint.js:73 cloudy"},
{(const void*)w9859, "roadage.js:130 function"},
{(const void*)w9995, "weather.js:83 function"},
{(const void*)w10017, "weather.js:182 dent"},
{(const void*)w10069, "wild.js:78 things"},
{(const void*)w10115, "wild.js:150 foot8"},
{(const void*)w10120, "weatherview.js:7 cut"},
{(const void*)w10369, "roaddust.js:51 stone"},
{(const void*)w10406, "light.js:51 function"},
{(const void*)w10476, "roadview.js:136 function"},
{(const void*)w10520, "alpssights.js:13 function"},
{(const void*)w10587, "alpsvillage.js:9 shape5"},
{(const void*)w10610, "alpsvillage.js:32 function"},
{(const void*)f10620, "alpsvillage.js:67 H6"},
{(const void*)w10685, "alpsland.js:95 function"},
{(const void*)w10810, "nevadaview.js:14 lines"},
{(const void*)w10932, "nevadaview.js:282 cross"},
{(const void*)w11002, "nevadaland.js:38 runs"},
{(const void*)w11051, "nevadaregions.js:17 species"},
{(const void*)w11137, "nevadasights.js:53 cliffhouse"},
{(const void*)w11337, "nevadalittles.js:127 roadcyclists"},
{(const void*)f11488, "africaplants.js:16 h4"},
{(const void*)w11542, "africahouses.js:12 all2"},
{(const void*)w11548, "africahouses.js:57 goats"},
{(const void*)w11587, "africalittles.js:44 hyenas"},
{(const void*)w11700, "africaview.js:46 sheepfold"},
{(const void*)w11808, "africamarket.js:23 hens"},
{(const void*)w11812, "africamarket.js:25 function"},
{(const void*)w12004, "asiaview.js:341 planters"},
{(const void*)w12216, "africaplaces.js:154 marabout"},
{(const void*)w12247, "africaplaces.js:188 berghouse"},
{(const void*)w12311, "africa.js:33 dry"},
{(const void*)w12348, "africa.js:172 species"},
{(const void*)w12361, "asiabazaar.js:15 fruit"},
{(const void*)w12509, "floridaview.js:31 seaoats"},
{(const void*)w12547, "floridaview.js:172 function"},
{(const void*)w12638, "floridaview.js:275 panther"},
{(const void*)w12882, "floridacity.js:53 function"},
{(const void*)w12958, "moonlock.js:21 locksNear"},
{(const void*)w12969, "moonlock.js:37 reach4"},
{(const void*)w13171, "mooncity.js:76 balconies"},
{(const void*)w13280, "moonsights.js:11 function"},
{(const void*)w13382, "dreamview.js:126 rocketgarden"},
{(const void*)w13443, "japankit.js:16 koi"},
{(const void*)w13492, "japankit.js:98 chaRow"},
{(const void*)w13496, "japankit.js:104 shape7"},
{(const void*)w13522, "japantokyo.js:10 lookAt2"},
{(const void*)w13567, "japantokyo.js:210 deckAt"},
{(const void*)w13569, "japantokyo.js:224 function"},
{(const void*)f13584, "japansights.js:7 at15"},
{(const void*)w13625, "japanplaces.js:40 function"},
{(const void*)w13635, "japanplaces.js:51 laketorii"},
{(const void*)w13650, "japanplaces.js:68 brewery"},
{(const void*)w13680, "japanplaces.js:100 fire3"},
{(const void*)w13770, "japanlittles.js:104 buskers"},
{(const void*)w13814, "japanlittles.js:148 shovellers"},
{(const void*)w13882, "japan.js:73 species"},
{(const void*)w13972, "coarse.js:9 dryOf"},
{(const void*)w13992, "earth.js:8 dim3"},
{(const void*)w14041, "roofs.js:63 plane"},
{(const void*)w14079, "rails.js:15 function"},
{(const void*)w14168, "sites.js:57 parasol"},
{(const void*)w14208, "sites.js:114 tyres"},
{(const void*)w14213, "sites.js:119 crowdOn"},
{(const void*)f14272, "sites.js:214 free4"},
{(const void*)w14292, "sites.js:251 build"},
{(const void*)w14339, "backs.js:10 europe"},
{(const void*)w14357, "close.js:19 function"},
{(const void*)w14385, "moon.js:23 function"},
{(const void*)w14526, "moon.js:150 function"},
{(const void*)w14541, "moon.js:155 function"},
{(const void*)w14546, "moon.js:157 o"},
{(const void*)w14609, "moon.js:190 look"},
{(const void*)w14612, "moon.js:194 function"},
{(const void*)w14679, "form3.js:97 data"},
{(const void*)w14755, "loose.js:50 move"},
{(const void*)w14760, "cast.js:17 go"},
{(const void*)w14815, "scene.js:38 drop"},
{(const void*)w14890, "scene.js:172 function"},
{(const void*)f14958, "scene.js:222 open11"},
{(const void*)w15024, "scene.js:278 function"},
{(const void*)f15175, "sky.js:70 up6"},
{(const void*)w15277, "traffic.js:114 function"},
{(const void*)w15386, "traffic.js:295 function"},
{(const void*)w15400, "traffic.js:322 nose"},
{(const void*)w15454, "traffic.js:431 back"},
{(const void*)w15489, "traffic.js:490 slim2"},
{(const void*)w15615, "traffic.js:676 nose"},
{(const void*)f15705, "young.js:7 D10"},
{(const void*)w15720, "young.js:20 pane5"},
{(const void*)w15822, "street.js:15 pane6"},
{(const void*)w15834, "street.js:128 front"},
{(const void*)w15872, "street.js:484 rear"},
{(const void*)w15883, "icons.js:3 function"},
{(const void*)f15972, "cars3.js:19 c2"},
{(const void*)w15994, "cars3.js:199 bonnet"},
{(const void*)w16040, "cars2.js:170 function"},
{(const void*)w16171, "hoods.js:107 draw"},
{(const void*)w16207, "out.js:29 function"},
{(const void*)w16277, "mirror.js:17 at"},
{(const void*)w16280, "mirror.js:21 function"},
{(const void*)w16342, "moonview.js:23 function"},
{(const void*)w16408, "sunmap.js:25 function"},
{(const void*)w16431, "others.js:34 ask"},
{(const void*)w16450, "others.js:59 glow"},
{(const void*)w16488, "hall.js:9 function"},
{(const void*)w16622, "room.js:34 box"},
{(const void*)w16624, "room.js:36 edge"},
{(const void*)w16640, "room.js:52 function"},
{(const void*)w16686, "eight.js:48 door"},
{(const void*)w16762, "cab.js:30 foot5"},
{(const void*)w16790, "glass.js:3 mix12"},
{(const void*)w16801, "glass.js:21 function"},
{(const void*)w16826, "scene.js:15 ease9"},
{(const void*)w16843, "scene.js:103 smooth2"},
{(const void*)w16936, "scene.js:399 function"},
{(const void*)w17021, "crash.js:9 function"},
{(const void*)f17130, "strip.js:47 X"}, {(const void*)w17130, "strip.js:47 X"},
{(const void*)w17203, "garage.js:20 function"},
{(const void*)w17410, "surroundlife.js:43 function"},
{(const void*)w17469, "surroundlife.js:105 function"},
{(const void*)w17617, "surround.js:51 function"},
{(const void*)w17748, "surround.js:178 between"},
{(const void*)w17845, "station.js:67 function"},
{(const void*)w17946, "radio.js:31 turn"},
{(const void*)f17961, "radio.js:53 F6"},
{(const void*)g17978, "announcer.js:38 at"}, {(const void*)w17978, "announcer.js:38 at"},
{(const void*)w18082, "stage.js:24 function"},
{(const void*)f18223, "venue.js:123 tone3"},
{(const void*)w18387, "tour.js:167 beside"},
{(const void*)f18420, "tour.js:211 filling"},
{(const void*)f18437, "tour.js:250 put7"},
{(const void*)f18446, "tour.js:262 lies3"},
{(const void*)w18448, "tour.js:280 function"},
{(const void*)w18452, "tilt.js:11 reset"},
{(const void*)w18480, "hello.js:28 function"},
{(const void*)w18514, "hello.js:57 fill"},
{(const void*)w18618, "story.js:82 none"},
{(const void*)w18687, "story.js:216 tease"},
{(const void*)w18830, "story.js:442 log"},
{(const void*)w18832, "story.js:445 with"},
{(const void*)w18855, "story.js:505 night9"},
{(const void*)w18878, "career.js:16 round52"},
{(const void*)w19049, "career.js:464 function"},
{(const void*)w19123, "career.js:503 ok"},
{(const void*)w19197, "career.js:595 function"},
{(const void*)w19337, "career.js:980 function"},
{(const void*)w19403, "career.js:1021 function"},
{(const void*)w19446, "career.js:1048 function"},
{(const void*)w19464, "career.js:1065 short"},
{(const void*)w19529, "shoprudy.js:1 lampOf"},
{(const void*)w19537, "shopyard.js:5 dayOf4"},
{(const void*)w19615, "shopmarta.js:35 function"},
{(const void*)w19807, "shopollie.js:177 function"},
{(const void*)w19834, "shopollie.js:184 function"},
{(const void*)w19877, "shophome.js:1 rest"},
{(const void*)w19939, "shophome.js:5 on5"},
{(const void*)w20073, "shophome.js:146 function"},
{(const void*)w20081, "shopshed.js:5 function"},
{(const void*)w20090, "shopshed.js:41 still"},
{(const void*)w20191, "shopshed.js:177 function"},
{(const void*)w20204, "shopshed.js:291 bow3"},
{(const void*)w20247, "shoplife.js:16 function"},
{(const void*)w20498, "shop.js:61 function"},
{(const void*)w20567, "shopview.js:18 function"},
{(const void*)w20621, "shopdeal.js:47 back"},
{(const void*)w20815, "firstplaces.js:162 function"},
{(const void*)w20824, "firstevening.js:29 curve5"},
{(const void*)w20829, "firstevening.js:32 function"},
{(const void*)w20891, "firstevening.js:161 lay"},
{(const void*)w20985, "tin.js:99 function"},
{(const void*)w21048, "weekcard.js:27 long3"},
{(const void*)w21068, "weekcard.js:52 till"},
{(const void*)w21085, "weekcard.js:77 back"},
{(const void*)w21235, "weekcard.js:182 function"},
{(const void*)w21288, "storyart.js:22 trees2"},
{(const void*)w21310, "storyart.js:40 function"},
{(const void*)w21344, "storyart.js:75 back"},
{(const void*)w21374, "storyart.js:94 function"},
{(const void*)w21513, "storyart.js:168 MUG"},
{(const void*)w21653, "storyart.js:219 function"},
{(const void*)w21703, "storyart.js:259 function"},
{(const void*)w21806, "careerview.js:137 purse"},
{(const void*)w21839, "careerview.js:170 function"},
{(const void*)w21845, "careerview.js:178 function"},
{(const void*)w22056, "main.js:259 hand6"},
{(const void*)w22134, "main.js:303 ears3"},
{(const void*)w22151, "main.js:325 togDemo"},
{(const void*)w22155, "main.js:329 function"},
{(const void*)w22161, "main.js:340 sideWant"},
{(const void*)w22225, "main.js:396 function"},
{(const void*)w22228, "main.js:397 function"},
{(const void*)w22232, "main.js:402 footwork"},
{(const void*)w22233, "main.js:403 padPut"},
{(const void*)w22237, "main.js:408 function"},
{(const void*)w22417, "main.js:661 function"},
{(const void*)w22427, "main.js:675 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
