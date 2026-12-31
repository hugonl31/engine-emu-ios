#include "game.hpp"
// go4 10997
Value f117(Value c2_8483, Value x_8484, Value y_8485, Value r_8486, Box* cur_8470, Box* subs_8469, Box* M7_8468) { Globals& G = *now_; 
if (!truthy(cur_8470->v)) {
{
(void)({ const Value t1188 = subs_8469->v; ({ const Value t1189[] = {(cur_8470->v = Value(array()))}; invoke(t1188, NM(2), SITE(837), t1189, uint32_t(1)); }); });
}
}
if (truthy(r_8486)) {
(void)({ const double t1190 = 1.0; set(cur_8470->v, NM(15), Value(t1190), SITE(838)); t1190; });
}
if (({ Value t1191 = lengthOf(cur_8470->v, SITE(839)); less(t1191, Value(G.MOST3_464), 0); })) {
(void)({ const Value t1192 = cur_8470->v; ({ const Value t1193[] = {f116(c2_8483, x_8484, y_8485, M7_8468)}; invoke(t1192, NM(2), SITE(840), t1193, uint32_t(1)); }); });
} else {
(void)({ const double t1194 = 1.0; set(cur_8470->v, NM(254), Value(t1194), SITE(841)); t1194; });
}
return undefined;
}
// planted 11523
Value f174(Value K_8890, Value o_8891) { Globals& G = *now_; 
if (truthy(({ const Value t1876 = get(K_8890, NM(327), SITE(1204)); !truthy(t1876) ? t1876 : Value(({ Value t1875 = get(K_8890, NM(327), SITE(1205)); !equal(t1875, get(o_8891, NM(146), SITE(1206))); })); }))) {
return undefined;
}
const Value t1877 = K_8890; needObject(t1877); Value world_8892 = get(t1877, NM(157), SITE(1207)); Value land2_8893 = get(t1877, NM(79), SITE(1208)); Value PX_8894 = get(t1877, NM(328), SITE(1209)); Value PY_8895 = get(t1877, NM(329), SITE(1210)); Value f3_8896 = get(t1877, NM(208), SITE(1211)); Value dz_8897 = get(t1877, NM(319), SITE(1212)); double m3_8898 = (num(f3_8896) / num(add(get(o_8891, NM(146), SITE(1213)), dz_8897))); Value G17_8899 = ({ const Value t1878 = get(o_8891, NM(330), SITE(1214)); truthy(t1878) ? t1878 : Value(90.0); }); Value sd_8900 = ({ Value t1880 = get(world_8892, NM(144), SITE(1215)); add(t1880, ({ const Value t1879 = get(o_8891, NM(220), SITE(1216)); truthy(t1879) ? t1879 : Value(0.0); })); }); double x02_8901 = ({ Value t1885 = ({ Value t1883 = get(K_8890, NM(78), SITE(1217)); add(t1883, Value((({ double t1882 = (num(get(get(K_8890, NM(84), SITE(1218)), NM(7), SITE(1219))) - 40.0); (t1882 - num(({ const Value t1881[] = {get(K_8890, NM(78), SITE(1220)), get(o_8891, NM(146), SITE(1221))}; call(PX_8894, undefined, t1881, uint32_t(2)); }))); }) / m3_8898))); }); (num(t1885) - num(({ const Value t1884 = get(o_8891, NM(331), SITE(1222)); truthy(t1884) ? t1884 : Value(0.0); }))); }); Value x12_8902 = ({ Value t1890 = ({ Value t1888 = get(K_8890, NM(78), SITE(1223)); add(t1888, Value((({ Value t1887 = add(get(K_8890, NM(332), SITE(1224)), Value(40.0)); (num(t1887) - num(({ const Value t1886[] = {get(K_8890, NM(78), SITE(1225)), get(o_8891, NM(146), SITE(1226))}; call(PX_8894, undefined, t1886, uint32_t(2)); }))); }) / m3_8898))); }); add(t1890, ({ const Value t1889 = get(o_8891, NM(331), SITE(1227)); truthy(t1889) ? t1889 : Value(0.0); })); });
{ Box* g_8903 = box(Value(std::floor((x02_8901 / num(G17_8899)))));
for (bool t1891 = false;; t1891 = true) { if (t1891) { g_8903 = box(g_8903->v); (g_8903->v = Value((num(g_8903->v) + 1.0)));
 } if (!less(Value((num(g_8903->v) * num(G17_8899))), x12_8902, 2)) break;
{
double A3_8904 = (num(g_8903->v) * num(G17_8899)); double mid5_8905 = (A3_8904 + (num(G17_8899) / 2.0));
if (truthy(({ const bool t1902 = ((({ Value t1894 = ({ const Value t1892[] = {sd_8900, Value(1650.0), g_8903->v}; call(G.hash_260, undefined, t1892, uint32_t(3)); }); less(t1894, ({ const Value t1893 = get(o_8891, NM(61), SITE(1228)); !t1893.none() ? t1893 : Value(0.7); }), 1); }) && !truthy(({ Value t1896; t1896 = ({ const Value t1897 = o_8891; const Value t1898 = get(t1897, NM(333), SITE(1229)); if (t1898.none()) goto L1895; ({ const Value t1899[] = {g_8903->v}; call(t1898, t1897, t1899, uint32_t(1)); }); }); L1895: t1896; }))) || less(({ const Value t1900 = world_8892; ({ const Value t1901[] = {Value(mid5_8905), Value(function(w175, "", 1, {o_8891}, 2))}; invoke(t1900, NM(334), SITE(1230), t1901, uint32_t(2)); }); }), Value(0.8), 0)); t1902 ? Value(t1902) : get(K_8890, NM(162), SITE(1231)); }))) {
continue;
}
if (truthy(({ const bool t1905 = !truthy(get(o_8891, NM(138), SITE(1232))); !t1905 ? Value(t1905) : ({ const Value t1903 = get(K_8890, NM(224), SITE(1233)); ({ const Value t1904[] = {Value(function(w176, "", 1, {Value(A3_8904), G17_8899}, 2))}; invoke(t1903, NM(56), SITE(1234), t1904, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8906 = std::floor(({ double t1907 = (num(G17_8899) - num(({ const Value t1906 = get(o_8891, NM(335), SITE(1235)); !t1906.none() ? t1906 : Value(8.0); }))); (t1907 / num(get(o_8891, NM(336), SITE(1236)))); })); Value l_8907 = Value(array()); Value y02_8908 = ({ const Value t1908 = land2_8893; ({ const Value t1909[] = {Value(A3_8904), get(o_8891, NM(146), SITE(1237))}; invoke(t1908, NM(54), SITE(1238), t1909, uint32_t(2)); }); }); Value y12_8909 = ({ const Value t1910 = land2_8893; ({ const Value t1911[] = {Value(mid5_8905), get(o_8891, NM(146), SITE(1239))}; invoke(t1910, NM(54), SITE(1240), t1911, uint32_t(2)); }); }); Value y2_8910 = ({ const Value t1912 = land2_8893; ({ const Value t1913[] = {add(Value(A3_8904), G17_8899), get(o_8891, NM(146), SITE(1241))}; invoke(t1912, NM(54), SITE(1242), t1913, uint32_t(2)); }); });
{ double e_8913 = 0.0;
for (; (e_8913 < n3_8906); (e_8913 = (e_8913 + 1.0))) {
{
double X_8914 = ({ double t1917 = (A3_8904 + (num(({ const Value t1915 = get(o_8891, NM(335), SITE(1243)); !t1915.none() ? t1915 : Value(8.0); })) / 2.0)); (t1917 + ({ double t1916 = (e_8913 + 0.5); (t1916 * num(get(o_8891, NM(336), SITE(1244)))); })); }); Value x_8915 = ({ const Value t1918[] = {Value(X_8914), get(o_8891, NM(146), SITE(1245))}; call(PX_8894, undefined, t1918, uint32_t(2)); });
if ((((less(x_8915, Value(({ double t1920 = (num(get(get(K_8890, NM(84), SITE(1246)), NM(7), SITE(1247))) - 30.0); (t1920 - (num(({ const Value t1919 = get(o_8891, NM(331), SITE(1248)); truthy(t1919) ? t1919 : Value(12.0); })) * m3_8898)); })), 0) || less(x_8915, ({ Value t1922 = add(get(K_8890, NM(332), SITE(1249)), Value(30.0)); add(t1922, Value((num(({ const Value t1921 = get(o_8891, NM(331), SITE(1250)); truthy(t1921) ? t1921 : Value(12.0); })) * m3_8898))); }), 1)) || (less(get(o_8891, NM(146), SITE(1251)), Value(100.0), 0) && !truthy(({ const Value t1923 = K_8890; ({ const Value t1924[] = {Value(X_8914), Value(26.0)}; invoke(t1923, NM(337), SITE(1252), t1924, uint32_t(2)); }); })))) || less(({ const Value t1925 = land2_8893; ({ const Value t1926[] = {Value(X_8914), get(o_8891, NM(146), SITE(1253))}; invoke(t1925, NM(338), SITE(1254), t1926, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8916 = ((X_8914 - A3_8904) / num(G17_8899)); Value H6_8917 = ((u_8916 < 0.5) ? ({ const Value t1927[] = {y02_8908, y12_8909, Value((u_8916 * 2.0))}; call(G.mix3_257, undefined, t1927, uint32_t(3)); }) : ({ const Value t1928[] = {y12_8909, y2_8910, Value(((u_8916 * 2.0) - 1.0))}; call(G.mix3_257, undefined, t1928, uint32_t(3)); }));
(void)({ const Value t1929 = l_8907; ({ const Value t1930[] = {made(SHAPE(23), {x_8915, add(({ const Value t1931[] = {H6_8917, get(o_8891, NM(146), SITE(1255))}; call(PY_8895, undefined, t1931, uint32_t(2)); }), Value(1.5)), Value(X_8914), Value(e_8913), ({ const Value t1932[] = {sd_8900, g_8903->v, Value(e_8913)}; call(G.hash_260, undefined, t1932, uint32_t(3)); })})}; invoke(t1929, NM(2), SITE(1256), t1930, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8907, SITE(1257)))) {
(void)({ const Value t1933 = o_8891; ({ const Value t1934[] = {K_8890, l_8907, made(SHAPE(24), {Value(m3_8898), get(o_8891, NM(146), SITE(1258)), g_8903->v, Value(function(w177, "r", 1, {sd_8900, Value(reinterpret_cast<uint64_t>(g_8903), 0)}, 2)), ({ const Value t1935 = K_8890; ({ const Value t1936[] = {({ const Value t1937 = K_8890; ({ const Value t1938[] = {get(K_8890, NM(49), SITE(1259)), get(get(K_8890, NM(198), SITE(1260)), NM(308), SITE(1261)), ({ const Value t1939 = K_8890; ({ const Value t1940[] = {get(o_8891, NM(146), SITE(1262))}; invoke(t1939, NM(324), SITE(1263), t1940, uint32_t(1)); }); })}; invoke(t1937, NM(269), SITE(1264), t1938, uint32_t(3)); }); }), Value(0.5)}; invoke(t1935, NM(268), SITE(1265), t1936, uint32_t(2)); }); }), Value(function(w178, "fill", 1, {K_8890, o_8891}, 2))})}; invoke(t1933, NM(339), SITE(1266), t1934, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// r 11537
Value w177(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8900 = c.fn->held_()[0]; Box* g_8903 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8918 = c[0]; 
return ({ const Value t1944[] = {sd_8900, add(Value(1651.0), q2_8918), g_8903->v}; call(G.hash_260, undefined, t1944, uint32_t(3)); });
}
// q2 14604
Value f255(Value l_9597, Value f3_9598, Value s2_9599, Value c2_9564, Value x_9560, Value m3_9562, Value y_9561) { if (missing(s2_9599)) s2_9599 = Value(true); 
(void)({ const Value t3361 = c2_9564; invoke(t3361, NM(186), SITE(2182), nullptr, uint32_t(0)); });
(void)({ const Value t3362 = l_9597; ({ const Value t3363[] = {Value(function(w256, "", 2, {c2_9564, x_9560, m3_9562, y_9561}, 2))}; invoke(t3362, NM(21), SITE(2183), t3363, uint32_t(1)); }); });
(void)({ const Value t3364 = c2_9564; invoke(t3364, NM(191), SITE(2184), nullptr, uint32_t(0)); });
(void)({ const Value t3365 = f3_9598; set(c2_9564, NM(27), t3365, SITE(2185)); t3365; });
(void)({ const Value t3366 = c2_9564; invoke(t3366, NM(188), SITE(2186), nullptr, uint32_t(0)); });
if (truthy(s2_9599)) {
(void)({ const Value t3367 = c2_9564; invoke(t3367, NM(190), SITE(2187), nullptr, uint32_t(0)); });
}
return undefined;
}
// h4 18240
Value f292(double q2_9937, Value sd_9920, Value o_9915) { Globals& G = *now_; 
return ({ const Value t4137[] = {sd_9920, Value((763.0 + q2_9937)), get(o_9915, NM(148), SITE(2652)), get(o_9915, NM(153), SITE(2653))}; call(G.hash_260, undefined, t4137, uint32_t(4)); });
}
// grade 20510
Value f335(double m3_10229, Value H6_10233, Value X_10227, Value G17_10234) { 
{ double i_10304 = 0.0;
for (; (i_10304 < m3_10229); (i_10304 = (i_10304 + 1.0))) {
(void)({ double t5085 = i_10304; ({ const double t5084 = ({ double t5083 = ({ Value t5081 = element(H6_10233, (i_10304 + 1.0)); (num(t5081) - num(element(H6_10233, i_10304))); }); (t5083 / ({ Value t5082 = element(X_10227, (i_10304 + 1.0)); (num(t5082) - num(element(X_10227, i_10304))); })); }); put(G17_10234, Value(t5085), Value(t5084)); t5084; }); });
} }
return undefined;
}
// nameOf2 20447
Value f424(Value t_10635) { Globals& G = *now_; 
return ({ const Value t5454 = element(G.SAME_450, t_10635); truthy(t5454) ? t5454 : t_10635; });
}
// function 26317
Value w621(const Call& c) { (void)c;   const Value k_12028 = c.fn->held_()[0];  Value f3_12029 = c[0]; 
return Value(equal(get(f3_12029, NM(57), SITE(4889)), k_12028));
}
// function 27579
Value w687(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_12061 = c.fn->held_()[0];  Value c2_12423 = c[0]; 
return ({ const Value t9343[] = {c2_12423, get(P16_12061, NM(167), SITE(6158))}; call(G.rubyOf_996, undefined, t9343, uint32_t(2)); });
}
// all6 32836
Value f756(Value c2_13004, Value Y_13002, double N8_12999, Value bot_13003, Value x02_13000, double SP_13001) { 
(void)({ const Value t10933 = c2_13004; invoke(t10933, NM(186), SITE(7482), nullptr, uint32_t(0)); });
(void)({ const Value t10934 = c2_13004; ({ const Value t10935[] = {f754(0.0, x02_13000, SP_13001), element(Y_13002, 0.0)}; invoke(t10934, NM(193), SITE(7483), t10935, uint32_t(2)); }); });
{ double i_13042 = 1.0;
for (; (i_13042 < N8_12999); (i_13042 = (i_13042 + 1.0))) {
(void)({ const Value t10937 = c2_13004; ({ const Value t10938[] = {f754(i_13042, x02_13000, SP_13001), element(Y_13002, i_13042)}; invoke(t10937, NM(192), SITE(7484), t10938, uint32_t(2)); }); });
} }
(void)({ const Value t10939 = c2_13004; ({ const Value t10940[] = {f754(N8_12999, x02_13000, SP_13001), bot_13003}; invoke(t10939, NM(192), SITE(7485), t10940, uint32_t(2)); }); });
(void)({ const Value t10941 = c2_13004; ({ const Value t10942[] = {f754(0.0, x02_13000, SP_13001), bot_13003}; invoke(t10941, NM(192), SITE(7486), t10942, uint32_t(2)); }); });
(void)({ const Value t10943 = c2_13004; invoke(t10943, NM(191), SITE(7487), nullptr, uint32_t(0)); });
return undefined;
}
// function 33410
Value w771(const Call& c) { (void)c;   const bool big4_13207 = truthy(c.fn->held_()[0]); const Value l_13255 = c.fn->held_()[1]; const double w_13201 = num(c.fn->held_()[2]); const Value line9_13204 = c.fn->held_()[3]; const Value c2_13194 = c.fn->held_()[4]; const Value cols3_13256 = c.fn->held_()[5];   
if (big4_13207) {
{
(void)f769(({ const Value t11336 = l_13255; ({ const Value t11337[] = {Value(function(w772, "", 1, {}, 2))}; invoke(t11336, NM(53), SITE(7736), t11337, uint32_t(1)); }); }), (1.3 * w_13201), 0.0, c2_13194);
(void)({ const Value t11338 = line9_13204; set(c2_13194, NM(27), t11338, SITE(7737)); t11338; });
(void)({ const Value t11339 = c2_13194; invoke(t11339, NM(188), SITE(7738), nullptr, uint32_t(0)); });
}
}
for (Walk t11340(cols3_13256); t11340.next();) { Value q2_13271 = t11340.now();
{
(void)f769(({ const Value t11341 = l_13255; ({ const Value t11342[] = {Value(function(w773, "", 1, {q2_13271}, 2))}; invoke(t11341, NM(53), SITE(7739), t11342, uint32_t(1)); }); }), 0.0, (1.1 * w_13201), c2_13194);
(void)({ const Value t11343 = q2_13271; set(c2_13194, NM(27), t11343, SITE(7740)); t11343; });
(void)({ const Value t11344 = c2_13194; invoke(t11344, NM(188), SITE(7741), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// head6 34868
Value f910(double X_13671, double Y_13672, Value N8_13518, Value ha_13519, double hs_13516) { Globals& G = *now_; 
return listed({({ Value t12995 = element(N8_13518, 0.0); add(t12995, Value((({ double t12994 = (X_13671 * num(({ const Value t12992[] = {ha_13519}; call(G.cos3_1234, undefined, t12992, uint32_t(1)); }))); (t12994 - (Y_13672 * num(({ const Value t12993[] = {ha_13519}; call(G.sin3_1233, undefined, t12993, uint32_t(1)); })))); }) * hs_13516))); }), ({ Value t12999 = element(N8_13518, 1.0); add(t12999, Value((({ double t12998 = (X_13671 * num(({ const Value t12996[] = {ha_13519}; call(G.sin3_1233, undefined, t12996, uint32_t(1)); }))); (t12998 + (Y_13672 * num(({ const Value t12997[] = {ha_13519}; call(G.cos3_1234, undefined, t12997, uint32_t(1)); })))); }) * hs_13516))); })});
}
// function 35157
Value w928(const Call& c) { (void)c;   Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_13456 = c.fn->held_()[1]; const Value line9_13470 = c.fn->held_()[2]; const double lw_13469 = num(c.fn->held_()[3]);   
(void)({ const Value t13247 = c2_13451->v; invoke(t13247, NM(186), SITE(8760), nullptr, uint32_t(0)); });
(void)({ const Value t13248 = c2_13451->v; ({ const Value t13249[] = {Value((-0.22)), Value(0.99)}; invoke(t13248, NM(193), SITE(8761), t13249, uint32_t(2)); }); });
(void)({ const Value t13250 = c2_13451->v; ({ const Value t13251[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t13250, NM(248), SITE(8762), t13251, uint32_t(4)); }); });
(void)({ const Value t13252 = c2_13451->v; ({ const Value t13253[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t13252, NM(248), SITE(8763), t13253, uint32_t(4)); }); });
(void)({ const Value t13254 = c2_13451->v; ({ const Value t13255[] = {Value(0.19), Value(1.16)}; invoke(t13254, NM(192), SITE(8764), t13255, uint32_t(2)); }); });
(void)({ const Value t13256 = c2_13451->v; ({ const Value t13257[] = {Value(0.22), Value(1.02)}; invoke(t13256, NM(192), SITE(8765), t13257, uint32_t(2)); }); });
(void)({ const Value t13258 = c2_13451->v; ({ const Value t13259[] = {Value(0.14), Value(0.74)}; invoke(t13258, NM(192), SITE(8766), t13259, uint32_t(2)); }); });
(void)({ const Value t13260 = c2_13451->v; ({ const Value t13261[] = {Value((-0.14)), Value(0.74)}; invoke(t13260, NM(192), SITE(8767), t13261, uint32_t(2)); }); });
(void)({ const Value t13262 = c2_13451->v; invoke(t13262, NM(191), SITE(8768), nullptr, uint32_t(0)); });
(void)({ Value t13266 = c2_13451->v; ({ const Value t13265 = (truthy(get(o_13456, NM(323), SITE(8770))) ? ({ const Value t13263 = o_13456; ({ const Value t13264[] = {TX(848)}; invoke(t13263, NM(323), SITE(8769), t13264, uint32_t(1)); }); }) : TX(848)); set(t13266, NM(27), t13265, SITE(8771)); t13265; }); });
(void)({ const Value t13267 = c2_13451->v; invoke(t13267, NM(188), SITE(8772), nullptr, uint32_t(0)); });
(void)({ const Value t13268 = line9_13470; set(c2_13451->v, NM(185), t13268, SITE(8773)); t13268; });
(void)({ const double t13269 = lw_13469; set(c2_13451->v, NM(189), Value(t13269), SITE(8774)); t13269; });
(void)({ const Value t13270 = c2_13451->v; invoke(t13270, NM(190), SITE(8775), nullptr, uint32_t(0)); });
(void)({ const Value t13271 = c2_13451->v; invoke(t13271, NM(186), SITE(8776), nullptr, uint32_t(0)); });
(void)({ const Value t13272 = c2_13451->v; ({ const Value t13273[] = {Value(0.0), Value(0.76)}; invoke(t13272, NM(193), SITE(8777), t13273, uint32_t(2)); }); });
(void)({ const Value t13274 = c2_13451->v; ({ const Value t13275[] = {Value(0.02), Value(0.5)}; invoke(t13274, NM(192), SITE(8778), t13275, uint32_t(2)); }); });
(void)({ const double t13276 = 0.02; set(c2_13451->v, NM(189), Value(t13276), SITE(8779)); t13276; });
(void)({ Value t13280 = c2_13451->v; ({ const Value t13279 = (truthy(get(o_13456, NM(323), SITE(8781))) ? ({ const Value t13277 = o_13456; ({ const Value t13278[] = {TX(849)}; invoke(t13277, NM(323), SITE(8780), t13278, uint32_t(1)); }); }) : TX(849)); set(t13280, NM(185), t13279, SITE(8782)); t13279; }); });
(void)({ const Value t13281 = c2_13451->v; invoke(t13281, NM(190), SITE(8783), nullptr, uint32_t(0)); });
return undefined;
}
// legs 36602
Value f965(double f3_14154, bool go4_14138, double ph_14139, Box* c2_14124, Value fine_14134, Value K_14129, Value base10_14132) { Globals& G = *now_; 
double d_14155 = (truthy(f3_14154) ? 0.06 : 0.0); Value a2_14157 = f966((truthy(f3_14154) ? 0.5 : 0.0), 0.07, go4_14138, f3_14154, ph_14139); Value h4_14158 = f966((truthy(f3_14154) ? 0.0 : 0.5), 0.08, go4_14138, f3_14154, ph_14139); Value W9_14159 = listed({add(Value((0.17 + d_14155)), element(a2_14157, 0.0)), add(Value(0.024), element(a2_14157, 1.0))}); Value F7_14160 = listed({add(Value(((-0.235) + d_14155)), element(h4_14158, 0.0)), add(Value(0.03), element(h4_14158, 1.0))}); Value el2_14161 = listed({Value(((0.055 + d_14155) + (num(element(a2_14157, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_14157, 1.0)) * 0.5)))}); Value kn_14162 = listed({Value((((-0.125) + d_14155) + (num(element(h4_14158, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_14158, 1.0)) * 0.4)))});
(void)({ const Value t15133 = c2_14124->v; invoke(t15133, NM(186), SITE(9871), nullptr, uint32_t(0)); });
(void)({ Value t15134 = c2_14124->v; Value t15135 = listed({listed({Value((0.13 + d_14155)), Value(0.185)}), listed({Value((0.09 + d_14155)), Value(0.15)}), el2_14161}); f893(t15134, t15135, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t15138 = c2_14124->v; Value t15139 = listed({el2_14161, listed({({ const Value t15136[] = {element(el2_14161, 0.0), element(W9_14159, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15136, uint32_t(3)); }), ({ const Value t15137[] = {element(el2_14161, 1.0), element(W9_14159, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15137, uint32_t(3)); })}), W9_14159}); f893(t15138, t15139, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t15140 = c2_14124->v; Value t15141 = listed({listed({Value(((-0.27) + d_14155)), Value(0.15)}), listed({Value(((-0.2) + d_14155)), Value(0.165)}), kn_14162}); f893(t15140, t15141, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t15144 = c2_14124->v; Value t15145 = listed({kn_14162, listed({({ const Value t15142[] = {element(kn_14162, 0.0), element(F7_14160, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t15142, uint32_t(3)); }), ({ const Value t15143[] = {element(kn_14162, 1.0), element(F7_14160, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t15143, uint32_t(3)); })}), F7_14160}); f893(t15144, t15145, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t15146 = c2_14124->v; Value t15147 = listed({F7_14160, listed({add(element(F7_14160, 0.0), Value(0.05)), Value((num(element(F7_14160, 1.0)) - 0.012))})}); f893(t15146, t15147, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_14134)) {
{
(void)({ const Value t15148 = K_14129; invoke(t15148, NM(48), SITE(9872), nullptr, uint32_t(0)); });
Value col_14166 = (truthy(f3_14154) ? ({ const Value t15149[] = {base10_14132, TX(803), Value(0.38)}; call(G.blend3_1247, undefined, t15149, uint32_t(3)); }) : ({ const Value t15150[] = {base10_14132, TX(942), Value(0.12)}; call(G.blend3_1247, undefined, t15150, uint32_t(3)); }));
(void)({ const Value t15151 = K_14129; ({ const Value t15152[] = {col_14166}; invoke(t15151, NM(188), SITE(9873), t15152, uint32_t(1)); }); });
(void)({ const Value t15153 = c2_14124->v; invoke(t15153, NM(186), SITE(9874), nullptr, uint32_t(0)); });
for (Walk t15154(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t15154.next();) { const Value t15155 = listOf(t15154.now()); Value e_14167 = element(t15155, 0.0); Value g_14168 = element(t15155, 1.0);
{
(void)({ const Value t15156 = c2_14124->v; ({ const Value t15157[] = {Value((num(element(W9_14159, 0.0)) - 0.004)), element(W9_14159, 1.0)}; invoke(t15156, NM(193), SITE(9875), t15157, uint32_t(2)); }); });
(void)({ const Value t15158 = c2_14124->v; ({ const Value t15159[] = {({ Value t15160 = element(W9_14159, 0.0); add(t15160, Value((num(e_14167) * 0.5))); }), add(element(W9_14159, 1.0), Value(0.012)), add(element(W9_14159, 0.0), e_14167), ({ const Value t15161[] = {Value(0.005), add(Value((num(element(W9_14159, 1.0)) - 0.02)), g_14168)}; call(G.max4_1287, undefined, t15161, uint32_t(2)); })}; invoke(t15158, NM(248), SITE(9876), t15159, uint32_t(4)); }); });
}
}
for (Walk t15162(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t15162.next();) { const Value t15163 = listOf(t15162.now()); Value e_14169 = element(t15163, 0.0); Value g_14170 = element(t15163, 1.0);
{
(void)({ const Value t15164 = c2_14124->v; ({ const Value t15165[] = {add(element(F7_14160, 0.0), Value(0.04)), Value((num(element(F7_14160, 1.0)) - 0.01))}; invoke(t15164, NM(193), SITE(9877), t15165, uint32_t(2)); }); });
(void)({ const Value t15166 = c2_14124->v; ({ const Value t15167[] = {({ Value t15168 = element(F7_14160, 0.0); add(t15168, Value((num(e_14169) * 0.7))); }), add(element(F7_14160, 1.0), Value(0.012)), add(element(F7_14160, 0.0), e_14169), ({ const Value t15169[] = {Value(0.005), add(Value((num(element(F7_14160, 1.0)) - 0.024)), g_14170)}; call(G.max4_1287, undefined, t15169, uint32_t(2)); })}; invoke(t15166, NM(248), SITE(9878), t15167, uint32_t(4)); }); });
}
}
(void)({ const Value t15170 = K_14129; ({ const Value t15171[] = {col_14166, Value(0.0095)}; invoke(t15170, NM(339), SITE(9879), t15171, uint32_t(2)); }); });
}
} else {
(void)({ const Value t15172 = K_14129; ({ const Value t15173[] = {(truthy(f3_14154) ? get(K_14129, NM(368), SITE(9880)) : base10_14132)}; invoke(t15172, NM(188), SITE(9881), t15173, uint32_t(1)); }); });
}
return undefined;
}
// function 37322
Value w988(const Call& c) { (void)c;     Value q2_14389 = c[0]; 
return f984(q2_14389, false);
}
// function 40344
static Sleeper g1165(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15369 = c.fn->held_()[0]; const Value i_15383 = c.fn->held_()[1]; const Value a2_15382 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18357 = S37_15369; ({ const Value t18358[] = {Value((num(i_15383) * 0.3))}; invoke(t18357, NM(1004), SITE(11874), t18358, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18359 = a2_15382; ({ const Value t18360[] = {Value(1.0), made(SHAPE(229), {Value((1.0 - (0.05 * num(i_15383))))})}; invoke(t18359, NM(585), SITE(11875), t18360, uint32_t(2)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40514
Value w1195(const Call& c) { (void)c;     Value a2_15449 = c[0]; 
return ({ const Value t18736 = a2_15449; ({ const Value t18737[] = {TX(1308), Value(2.0)}; invoke(t18736, NM(1069), SITE(12130), t18737, uint32_t(2)); }); });
}
// n 40753
Value w1239(const Call& c) { (void)c;     Value S37_15533 = c[0]; 
return ({ const Value t19264 = S37_15533; ({ const Value t19265[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t19264, NM(1066), SITE(12480), t19265, uint32_t(4)); }); });
}
// function 41037
Value w1289(const Call& c) { (void)c;   const Value S37_15629 = c.fn->held_()[0];  Value c2_15637 = c[0]; 
return Value(({ const double t19858 = (truthy(({ const Value t19856 = S37_15629; ({ const Value t19857[] = {Value(0.7)}; invoke(t19856, NM(259), SITE(12910), t19857, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_15637, NM(919), Value(t19858), SITE(12911)); t19858; }));
}
// function 41382
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15762 = c[0]; 
Value a2_15763 = ({ const Value t20657 = S37_15762; ({ const Value t20658[] = {TX(1013), TX(13)}; invoke(t20657, NM(1067), SITE(13443), t20658, uint32_t(2)); }); });
(void)({ const Value t20659 = TX(1362); set(a2_15763, NM(58), t20659, SITE(13444)); t20659; });
(void)(co_await Each{({ const Value t20660 = a2_15763; ({ const Value t20661[] = {get(S37_15762, NM(7), SITE(13445)), get(S37_15762, NM(146), SITE(13446)), made(SHAPE(229), {Value(0.8)})}; invoke(t20660, NM(1065), SITE(13447), t20661, uint32_t(3)); }); })});
(void)({ const double t20662 = 1.0; set(a2_15763, NM(152), Value(t20662), SITE(13448)); t20662; });
Value b_15764 = ({ const Value t20663 = S37_15762; ({ const Value t20664[] = {TX(1294), add(get(S37_15762, NM(7), SITE(13449)), Value(0.6)), get(S37_15762, NM(146), SITE(13450))}; invoke(t20663, NM(688), SITE(13451), t20664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20665 = a2_15763; ({ const Value t20666[] = {TX(1363), Value(2.4)}; invoke(t20665, NM(1069), SITE(13452), t20666, uint32_t(2)); }); })});
double t_15765 = 0.0;
while ((t_15765 < 1.0)) {
{
(void)(t_15765 = ({ double t20667 = t_15765; (t20667 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t20668 = b_15764; const Value t20670 = get(t20668, NM(7), SITE(13453)); const Value t20671 = add(t20670, Value(0.06)); set(t20668, NM(7), t20671, SITE(13454)); t20671; });
(void)({ const double t20672 = (9.0 * t_15765); set(b_15764, NM(668), Value(t20672), SITE(13455)); t20672; });
}
}
(void)({ const bool t20673 = true; set(b_15764, NM(1073), Value(t20673), SITE(13456)); t20673; });
(void)(co_await Each{({ const Value t20674 = a2_15763; ({ const Value t20675[] = {TX(1023), Value(4.0)}; invoke(t20674, NM(1069), SITE(13457), t20675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20676 = a2_15763; ({ const Value t20677[] = {TX(1130), Value(2.0)}; invoke(t20676, NM(1069), SITE(13458), t20677, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20678 = a2_15763; ({ const Value t20679[] = {Value((-1.0)), made(SHAPE(229), {Value(0.8)})}; invoke(t20678, NM(585), SITE(13459), t20679, uint32_t(2)); }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41438
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15774 = c.fn->held_()[0]; Box* i_15776 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t20710 = S37_15774; ({ const Value t20711[] = {Value((num(i_15776->v) * 0.5))}; invoke(t20710, NM(1004), SITE(13477), t20711, uint32_t(1)); }); })});
Value a2_15777 = ({ const Value t20712 = S37_15774; ({ const Value t20713[] = {TX(1025), TX(268), get(G.Z_1512, NM(149), SITE(13478))}; invoke(t20712, NM(1067), SITE(13479), t20713, uint32_t(3)); }); });
(void)({ const Value t20715 = ({ const Value t20714 = TX(378); set(a2_15777, NM(151), t20714, SITE(13480)); t20714; }); set(a2_15777, NM(492), t20715, SITE(13481)); t20715; });
if (equal(i_15776->v, Value(0.0))) {
(void)({ const Value t20716 = S37_15774; ({ const Value t20717[] = {TX(1335), Value((-14.0)), a2_15777}; invoke(t20716, NM(1051), SITE(13482), t20717, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20718 = a2_15777; ({ const Value t20719[] = {({ Value t20725 = get(a2_15777, NM(7), SITE(13483)); add(t20725, Value(({ Value t20724 = ({ const Value t20720 = S37_15774; ({ const Value t20721[] = {Value((-1.0)), Value(1.0)}; invoke(t20720, NM(1066), SITE(13484), t20721, uint32_t(2)); }); }); (num(t20724) * num(({ const Value t20722 = S37_15774; ({ const Value t20723[] = {Value(3.0), Value(5.0)}; invoke(t20722, NM(153), SITE(13485), t20723, uint32_t(2)); }); }))); }))); }), get(G.Z_1512, NM(149), SITE(13486)), made(SHAPE(263), {Value(true), Value(true)})}; invoke(t20718, NM(1065), SITE(13487), t20719, uint32_t(3)); }); })});
(void)({ const double t20726 = 0.0; set(a2_15777, NM(492), Value(t20726), SITE(13488)); t20726; });
(void)(co_await Each{({ const Value t20727 = a2_15777; ({ const Value t20728[] = {TX(230), ({ const Value t20729 = S37_15774; ({ const Value t20730[] = {Value(5.0), Value(9.0)}; invoke(t20729, NM(153), SITE(13489), t20730, uint32_t(2)); }); })}; invoke(t20727, NM(1069), SITE(13490), t20728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20731 = a2_15777; ({ const Value t20732[] = {TX(1077), Value(6.0), made(SHAPE(140), {TX(86)})}; invoke(t20731, NM(1069), SITE(13491), t20732, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20733 = a2_15777; invoke(t20733, NM(585), SITE(13492), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41746
static Sleeper g1392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15867 = c[0]; 
Value v_15868 = (co_await Each{({ const Value t21480 = S37_15867; ({ const Value t21481[] = {made(SHAPE(277), {TX(1456)})}; invoke(t21480, NM(1075), SITE(13961), t21481, uint32_t(1)); }); })});
if (!truthy(v_15868)) {
co_return undefined;
}
Value a2_15869 = ({ const Value t21482 = v_15868; ({ const Value t21483[] = {TX(1025)}; invoke(t21482, NM(585), SITE(13962), t21483, uint32_t(1)); }); });
(void)({ const Value t21484 = S37_15867; ({ const Value t21485[] = {({ const Value t21486 = a2_15869; ({ const Value t21487[] = {Value(16.0)}; invoke(t21486, NM(393), SITE(13963), t21487, uint32_t(1)); }); })}; invoke(t21484, NM(348), SITE(13964), t21485, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21488 = S37_15867; ({ const Value t21489[] = {Value(9.0)}; invoke(t21488, NM(1004), SITE(13965), t21489, uint32_t(1)); }); })});
Value off3_15870 = ({ const Value t21490 = S37_15867; ({ const Value t21491[] = {TX(1476), v_15868, Value((-12.0))}; invoke(t21490, NM(1082), SITE(13966), t21491, uint32_t(3)); }); }); Value b_15871 = ({ const Value t21492 = S37_15867; ({ const Value t21493[] = {TX(1477), get(v_15868, NM(7), SITE(13967)), Value((num(get(v_15868, NM(146), SITE(13968))) - 0.1)), made(SHAPE(283), {Value(((num(get(v_15868, NM(59), SITE(13969))) / 2.0) - 0.3))})}; invoke(t21492, NM(688), SITE(13970), t21493, uint32_t(4)); }); }); Value n3_15872 = ({ const Value t21494 = S37_15867; ({ const Value t21495[] = {TX(1025), ({ const Value t21496 = S37_15867; ({ const Value t21497[] = {TX(13), TX(9)}; invoke(t21496, NM(1066), SITE(13971), t21497, uint32_t(2)); }); })}; invoke(t21494, NM(1067), SITE(13972), t21495, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21498 = n3_15872; ({ const Value t21499[] = {Value((num(get(v_15868, NM(657), SITE(13973))) - 1.5)), get(v_15868, NM(123), SITE(13974))}; invoke(t21498, NM(1065), SITE(13975), t21499, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21500 = n3_15872; ({ const Value t21501[] = {TX(371), Value(4.0)}; invoke(t21500, NM(1069), SITE(13976), t21501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21502 = n3_15872; ({ const Value t21503[] = {TX(1131), Value(2.0)}; invoke(t21502, NM(1069), SITE(13977), t21503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21504 = S37_15867; ({ const Value t21505[] = {Value(function(w1393, "", 0, {a2_15869}, 2)), Value(40.0)}; invoke(t21504, NM(1080), SITE(13978), t21505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21506 = a2_15869; ({ const Value t21507[] = {add(get(v_15868, NM(7), SITE(13979)), Value(0.6)), get(v_15868, NM(123), SITE(13980)), made(SHAPE(240), {Value(true)})}; invoke(t21506, NM(1065), SITE(13981), t21507, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21508 = a2_15869; ({ const Value t21509[] = {TX(817), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t21508, NM(1069), SITE(13982), t21509, uint32_t(3)); }); })});
(void)call(off3_15870, undefined, nullptr, uint32_t(0));
(void)({ const bool t21510 = true; set(b_15871, NM(1073), Value(t21510), SITE(13983)); t21510; });
(void)({ const Value t21511 = S37_15867; ({ const Value t21512[] = {TX(1478), Value((-14.0)), v_15868}; invoke(t21511, NM(1051), SITE(13984), t21512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21513 = S37_15867; ({ const Value t21514[] = {({ const Value t21515 = a2_15869; ({ const Value t21516[] = {TX(1131), Value(2.0)}; invoke(t21515, NM(1069), SITE(13985), t21516, uint32_t(2)); }); }), ({ const Value t21517 = n3_15872; ({ const Value t21518[] = {TX(1290), Value(2.0)}; invoke(t21517, NM(1069), SITE(13986), t21518, uint32_t(2)); }); })}; invoke(t21513, NM(305), SITE(13987), t21514, uint32_t(2)); }); })});
(void)({ const Value t21519 = S37_15867; ({ const Value t21520[] = {({ const Value t21521 = n3_15872; invoke(t21521, NM(585), SITE(13988), nullptr, uint32_t(0)); })}; invoke(t21519, NM(348), SITE(13989), t21520, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21522 = v_15868; ({ const Value t21523[] = {a2_15869}; invoke(t21522, NM(1076), SITE(13990), t21523, uint32_t(1)); }); })});
(void)({ const Value t21524 = v_15868; invoke(t21524, NM(1077), SITE(13991), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21525 = S37_15867; ({ const Value t21526[] = {Value(1.4)}; invoke(t21525, NM(1004), SITE(13992), t21526, uint32_t(1)); }); })});
(void)({ const Value t21527 = v_15868; invoke(t21527, NM(1078), SITE(13993), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41926
Value w1422(const Call& c) { (void)c;   const Value n3_15918 = c.fn->held_()[0]; const Value l_15919 = c.fn->held_()[1];  Value a2_15935 = c[0]; 
(void)({ const double t21974 = 0.0; set(a2_15935, NM(492), Value(t21974), SITE(14322)); t21974; });
(void)({ const Value t21975 = ((equal(n3_15918, Value(1.0)) || !equal(a2_15935, element(l_15919, 0.0))) ? TX(1490) : TX(1486)); set(a2_15935, NM(58), t21975, SITE(14323)); t21975; });
return undefined;
}
// function 42290
Value w1446(const Call& c) { (void)c;   const Value S37_15994 = c.fn->held_()[0]; const Value s2_15995 = c.fn->held_()[1];  Value a2_16003 = c[0]; 
return (({ Value t22641 = get(get(S37_15994, NM(1074), SITE(14777)), NM(1008), SITE(14778)); !equal(t22641, ({ 0.0; undefined; })); }) ? ({ const Value t22637 = a2_16003; ({ const Value t22638[] = {made(SHAPE(240), {Value(true)})}; invoke(t22637, NM(481), SITE(14775), t22638, uint32_t(1)); }); }) : ({ const Value t22639 = a2_16003; ({ const Value t22640[] = {s2_15995, made(SHAPE(240), {Value(true)})}; invoke(t22639, NM(585), SITE(14776), t22640, uint32_t(2)); }); }));
}
// pose3 42691
Value f1503(Value p_16112, Value secs2_16113, Value o_16114, Value S37_16100, Value a2_16105) { if (missing(o_16114)) o_16114 = Value(object()); 
Value t0_16115 = get(S37_16100, NM(160), SITE(15379));
return ({ const Value t23455 = a2_16105; ({ const Value t23456[] = {p_16112, Value(function(w1504, "", 0, {S37_16100, t0_16115, secs2_16113}, 2)), ({ Obj* t23457 = object(2); t23457->put(NM(3), Value(60.0)); copyInto(t23457, o_16114); Value{t23457}; })}; invoke(t23455, NM(1069), SITE(15380), t23456, uint32_t(3)); }); });
}
// reach4 49090
Value f1788(Value B13_17258) { 
double len2_17259 = 0.0; double wide4_17260 = 0.0;
{ double j_17261 = 0.0;
for (; (j_17261 < 16.0); (void)(j_17261 = (j_17261 + 4.0))) {
{
(void)(len2_17259 = ({ double t28653 = len2_17259; Jmax(t28653, (({ double t28652 = std::fabs(num(element(B13_17258, (j_17261 + 1.0)))); (t28652 + (num(element(B13_17258, (j_17261 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_17260 = ({ double t28655 = wide4_17260; Jmax(t28655, (({ double t28654 = std::fabs(num(element(B13_17258, j_17261))); (t28654 + (num(element(B13_17258, (j_17261 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len2_17259), Value(wide4_17260)});
}
// function 55523
Value w1901(const Call& c) { (void)c;   const Value c2_18455 = c.fn->held_()[0]; Box* e_18530 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_18466 = c.fn->held_()[2]; const Value q2_18453 = c.fn->held_()[3]; const double mid5_18479 = num(c.fn->held_()[4]); const Value dip2_18478 = c.fn->held_()[5]; const Value sd_18476 = c.fn->held_()[6];  Value p_18533 = c[0]; Value i_18534 = c[1]; 
return ({ const Value t31169 = c2_18455; const Value t31170 = element(t31169, (truthy(i_18534) ? TX(134) : TX(135))); ({ const Value t31171[] = {element(p_18533, 0.0), Value(({ Value t31173 = element(p_18533, 1.0); (num(t31173) - (({ Value t31172 = e_18530->v; f1899(t31172, element(p_18533, 3.0), q2_18453, mid5_18479, dip2_18478, sd_18476); }) * num(m3_18466))); }))}; call(t31170, t31169, t31171, uint32_t(2)); }); });
}
// function 57083
Value w2051(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19472 = c.fn->held_()[0]; const Value own__19470 = c.fn->held_()[1]; const Value az_19409 = c.fn->held_()[2]; const Value angle_19403 = c.fn->held_()[3]; const double D10_19402 = num(c.fn->held_()[4]);  Value x_19629 = c[0]; Value ve_19630 = c[1]; 
(void)f2047(x_19629, one9_19472, 0.0, own__19470, az_19409, angle_19403, D10_19402);
return ({ Arr* t32969 = array(1); spread(t32969, f2048(0.0, ({ const Value t32970[] = {ve_19630, Value(0.3), Value(45.0)}; call(G.clamp4_256, undefined, t32970, uint32_t(3)); }), one9_19472)); const Value t32969r = call(G.rgb5_1927, undefined, t32969->a, uint32_t(t32969->n)); keep(t32969); t32969r; });
}
// side7 59388
Value f2123(Value j_20558, double way__20559, bool up6_20560, double k2_20551, double u0_20549, Value x02_20464, Box* SP_20037, Value Y2_20465, double u1_20550, Box* land2_19953, double i0_20462, double dx_20461, Value z_20460, double M_2_20523, Box* c2_19935, Value world_19937, double n3_20459, Value way3_20513, Value from3_20468, Box* PX_19971, Value z2_20476, Box* PY_19972, Value R5_20469, Box* f3_19956, Value R22_20478, double dx2_20477, double G17_20520, Box* carX_19966, Box* s2_19958, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* bot_19969) { Globals& G = *now_; 
if (!truthy(k2_20551)) {
return undefined;
}
Value A4_20561 = (truthy(u0_20549) ? f2120(j_20558, u0_20549, i0_20462, dx_20461, way3_20513, from3_20468, world_19937, n3_20459, x02_20464, SP_20037, PX_19971, z2_20476, Y2_20465, PY_19972, R5_20469, land2_19953, f3_19956, z_20460, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965) : listed({add(x02_20464, Value((num(j_20558) * num(SP_20037->v)))), element(Y2_20465, j_20558)})); Value E2_20562 = f2121(j_20558, u1_20550, k2_20551, R5_20469, land2_19953, n3_20459, f3_19956, i0_20462, way3_20513, dx_20461, M_2_20523, world_19937, bot_19969, z_20460, from3_20468, x02_20464, SP_20037, PX_19971, z2_20476, Y2_20465, PY_19972, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965); double wide4_20563 = std::fabs(({ Value t35551 = element(E2_20562, 0.0); (num(t35551) - num(element(A4_20561, 0.0))); })); double L__20564 = ({ const double t35553 = Jhypot(wide4_20563, ({ Value t35552 = element(E2_20562, 1.0); (num(t35552) - num(element(A4_20561, 1.0))); })); truthy(t35553) ? t35553 : 1.0; }); Value foot_2_20565 = ({ const Value t35554[] = {({ const Value t35555 = land2_19953->v; ({ const Value t35556[] = {Value((num(add(Value(i0_20462), j_20558)) * dx_20461)), z_20460}; invoke(t35555, NM(338), SITE(22940), t35556, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_259, undefined, t35554, uint32_t(3)); }); double t_20566 = Jmin(24.0, std::floor((L__20564 / (2.2 * M_2_20523))));
{ double g_20567 = 1.0;
for (; (g_20567 < t_20566); (g_20567 = (g_20567 + 1.0))) {
{
double v2_20568 = (up6_20560 ? (1.0 - (g_20567 / t_20566)) : (g_20567 / t_20566));
double G_2_20569 = (up6_20560 ? (t_20566 - g_20567) : g_20567);
(void)({ const Value t35558 = c2_19935->v; ({ const Value t35559[] = {({ Value t35562 = ({ const Value t35560[] = {element(A4_20561, 0.0), element(E2_20562, 0.0), Value(v2_20568)}; call(G.mix3_257, undefined, t35560, uint32_t(3)); }); add(t35562, Value((((((way__20559 * k2_20551) * M_2_20523) * 1.5) * num(({ const Value t35561[] = {get(world_19937, NM(144), SITE(22941)), Value((1753.0 + n3_20459)), Value(((num(add(Value(i0_20462), j_20558)) * 8.0) + G_2_20569))}; call(G.hash_260, undefined, t35561, uint32_t(3)); }))) * (1.0 - (wide4_20563 / L__20564))))); }), Value(({ Value t35568 = ({ const Value t35563[] = {element(A4_20561, 1.0), element(E2_20562, 1.0), Value(v2_20568)}; call(G.mix3_257, undefined, t35563, uint32_t(3)); }); (num(t35568) - ({ double t35567 = (((num(foot_2_20565) * wide4_20563) / L__20564) * M_2_20523); (t35567 * ({ double t35566 = (1.4 + (2.6 * num(({ const Value t35564[] = {get(world_19937, NM(144), SITE(22942)), Value((1757.0 + n3_20459)), Value(((num(add(Value(i0_20462), j_20558)) * 8.0) + (G_2_20569 * 0.45)))}; call(G.noise_261, undefined, t35564, uint32_t(3)); })))); (t35566 + (1.2 * num(({ const Value t35565[] = {get(world_19937, NM(144), SITE(22943)), Value((1758.0 + n3_20459)), Value(((num(add(Value(i0_20462), j_20558)) * 8.0) + (G_2_20569 * 1.3)))}; call(G.noise_261, undefined, t35565, uint32_t(3)); })))); })); })); }))}; invoke(t35558, NM(192), SITE(22944), t35559, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 59799
Value w2167(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36161 = c2_19935->v; invoke(t36161, NM(188), SITE(23230), nullptr, uint32_t(0)); });
}
// function 60785
Value w2227(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_21371 = num(c.fn->held_()[2]); const double m3_21220 = num(c.fn->held_()[3]); Box* y_21222 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T6_21372 = num(c.fn->held_()[5]);  const Value t37681 = listOf(c[0]); Value a2_21374 = element(t37681, 0.0); Value b_21375 = element(t37681, 1.0); Value j_21376 = c[1]; 
return ({ const Value t37682 = c2_19935->v; const Value t37683 = element(t37682, (truthy(j_21376) ? TX(134) : TX(135))); ({ const Value t37684[] = {({ Value t37685 = X_21221->v; add(t37685, Value((((num(a2_21374) * W9_21371) * 0.5) * m3_21220))); }), Value(({ Value t37686 = y_21222->v; (num(t37686) - ((num(b_21375) * T6_21372) * m3_21220)); }))}; call(t37683, t37682, t37684, uint32_t(2)); }); });
}
// top3 61455
double f2266(double X_21670, Value world_19937, Box* white2_19986) { Globals& G = *now_; 
Value h5_21671 = ({ const Value t38492 = world_19937; ({ const Value t38493[] = {Value(X_21670)}; invoke(t38492, NM(42), SITE(24615), t38493, uint32_t(1)); }); }); double high4_21672 = ({ double t38498 = ({ Value t38497 = ({ const Value t38494[] = {h5_21671, Value(1500.0), Value(2150.0)}; call(G.ease_259, undefined, t38494, uint32_t(3)); }); (num(t38497) * num(({ const Value t38495[] = {({ const Value t38496[] = {get(world_19937, NM(144), SITE(24616)), Value(830.0), Value((X_21670 / 700.0))}; call(G.noise_261, undefined, t38496, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t38495, uint32_t(3)); }))); }); (t38498 * (less(white2_19986->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t38503 = (({ double t38501 = (0.32 + (0.22 * num(({ const Value t38499[] = {get(world_19937, NM(144), SITE(24617)), Value(831.0), Value((X_21670 / 7.0))}; call(G.noise_261, undefined, t38499, uint32_t(3)); })))); (t38501 + (0.1 * num(({ const Value t38500[] = {get(world_19937, NM(144), SITE(24618)), Value(832.0), Value((X_21670 / 1.7))}; call(G.noise_261, undefined, t38500, uint32_t(3)); })))); }) * num(white2_19986->v)); (t38503 + (high4_21672 * (1.7 + (0.25 * num(({ const Value t38502[] = {get(world_19937, NM(144), SITE(24619)), Value(833.0), Value((X_21670 / 60.0))}; call(G.noise_261, undefined, t38502, uint32_t(3)); })))))); });
}
// lift6 61650
Value f2296(Value X_21814, Value world_19937) { 
return ({ const Value t38989 = world_19937; ({ const Value t38990[] = {X_21814}; invoke(t38989, NM(42), SITE(24896), t38990, uint32_t(1)); }); });
}
// board10 61859
Value f2310(Value X_21913, Value z_21914, Value up6_21915, Value W9_21916, Value H6_21917, Value fill_21918, Value rim4_21919, Value line_2_21920, Box* f3_19956, Box* dz_19948, Box* PX_19971, Box* PY_19972, Value world_19937, Box* smear_20036, Box* line9_20031, Box* c2_19935, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; if (missing(line_2_21920)) line_2_21920 = Value(1.0); 
double m3_21921 = (num(f3_19956->v) / num(add(z_21914, dz_19948->v))); Value x_21922 = f2365(X_21913, z_21914, carX_19966, s2_19958, f3_19956, dz_19948); double y_21923 = f2366(({ const Value t39130 = world_19937; ({ const Value t39131[] = {X_21913}; invoke(t39130, NM(42), SITE(24956), t39131, uint32_t(1)); }); }), z_21914, yh_19968, H0_19965, f3_19956, dz_19948); double blur3_21924 = ((num(smear_20036->v) * m3_21921) * 0.4);
(void)({ Value t39134 = c2_19935->v; ({ const Value t39133 = ({ const Value t39132[] = {line9_20031->v, Value(0.9)}; call(G.css2_1915, undefined, t39132, uint32_t(2)); }); set(t39134, NM(185), t39133, SITE(24957)); t39133; }); });
(void)({ const double t39135 = Jmax(1.4, (0.07 * m3_21921)); set(c2_19935->v, NM(189), Value(t39135), SITE(24958)); t39135; });
(void)({ const Value t39136 = c2_19935->v; invoke(t39136, NM(186), SITE(24959), nullptr, uint32_t(0)); });
(void)({ const Value t39137 = c2_19935->v; ({ const Value t39138[] = {x_21922, Value(y_21923)}; invoke(t39137, NM(193), SITE(24960), t39138, uint32_t(2)); }); });
(void)({ const Value t39139 = c2_19935->v; ({ const Value t39140[] = {x_21922, Value((y_21923 - (num(up6_21915) * m3_21921)))}; invoke(t39139, NM(192), SITE(24961), t39140, uint32_t(2)); }); });
(void)({ const Value t39141 = c2_19935->v; invoke(t39141, NM(190), SITE(24962), nullptr, uint32_t(0)); });
(void)({ Value t39144 = c2_19935->v; ({ const double t39143 = (1.0 - (0.55 * num(({ const Value t39142[] = {Value((blur3_21924 / 22.0))}; call(G.clamp4_256, undefined, t39142, uint32_t(1)); })))); set(t39144, NM(30), Value(t39143), SITE(24963)); t39143; }); });
(void)({ const Value t39145 = c2_19935->v; invoke(t39145, NM(186), SITE(24964), nullptr, uint32_t(0)); });
(void)({ const Value t39146 = c2_19935->v; ({ const Value t39147[] = {Value(((num(x_21922) - (num(W9_21916) / 2.0)) - (blur3_21924 / 2.0))), Value(((y_21923 - (num(up6_21915) * m3_21921)) - num(H6_21917))), add(W9_21916, Value(blur3_21924)), H6_21917}; invoke(t39146, NM(250), SITE(24965), t39147, uint32_t(4)); }); });
(void)({ const Value t39148 = fill_21918; set(c2_19935->v, NM(27), t39148, SITE(24966)); t39148; });
(void)({ const Value t39149 = c2_19935->v; invoke(t39149, NM(188), SITE(24967), nullptr, uint32_t(0)); });
(void)({ const Value t39150 = rim4_21919; set(c2_19935->v, NM(185), t39150, SITE(24968)); t39150; });
(void)({ const Value t39151 = line_2_21920; set(c2_19935->v, NM(189), t39151, SITE(24969)); t39151; });
(void)({ const Value t39152 = c2_19935->v; invoke(t39152, NM(190), SITE(24970), nullptr, uint32_t(0)); });
return listed({x_21922, Value(({ double t39153 = (y_21923 - (num(up6_21915) * m3_21921)); (t39153 - (num(H6_21917) / 2.0)); }))});
}
Value w2310(const Call& c) { (void)c; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19937 = c.fn->held_()[4]; Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2310(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_19956, dz_19948, PX_19971, PY_19972, world_19937, smear_20036, line9_20031, c2_19935, carX_19966, s2_19958, yh_19968, H0_19965)); }
// self2 62224
Value f2342(Box* lamps3_20005, Box* highK_20003, Box* here3_19963, Box* own9_19943, Box* len2_19954, Box* PX_19971, Box* zMe_20185, Value world_19937, Box* PY_19972, Box* lampK_20002, Box* thick_20011, Box* glare2_20009, Box* L3_19992, Box* me_20186, Box* c2_19935, Box* myX_20198, Box* carY_20197, Box* vel_19944, Box* stopK_20004, Box* WX_19993, Box* bored_19960, Value st4_19938, Box* T5_20183, Box* v_19945, Box* pitch_20199, Box* mine5_20202, Box* out10_20184, Box* time_19950, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* bore2_19999, Box* SOFT9_19995, Box* onGround_19998, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Box* land2_19953, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here__19990, Box* sky2_19974, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042, Box* eye4_19964) { Globals& G = *now_; 
if (truthy(lamps3_20005->v)) {
{
double reach8_22122 = ({ Value t39719 = ({ const Value t39718[] = {Value(75.0), Value(120.0), highK_20003->v}; call(G.mix3_257, undefined, t39718, uint32_t(3)); }); Jmin(num(t39719), (14.0 + (0.9 * num(get(here3_19963->v, NM(211), SITE(25379)))))); }); Value X_22123 = add(own9_19943->v, Value((num(len2_19954->v) * 0.46))); Value fx2_22124 = f2365(X_22123, zMe_20185->v, carX_19966, s2_19958, f3_19956, dz_19948); Value X3_22125 = add(X_22123, Value(20.0)); Value H02_22126 = ({ const Value t39720 = world_19937; ({ const Value t39721[] = {X_22123}; invoke(t39720, NM(42), SITE(25380), t39721, uint32_t(1)); }); });
double air__22128 = ({ double t39731 = ({ double t39724 = ({ double t39722 = (Jmax(num(lampK_20002->v), num(highK_20003->v)) * (1.0 + (0.6 * num(highK_20003->v)))); (t39722 * (0.03 + (0.42 * num(thick_20011->v)))); }); (t39724 * num(({ const Value t39723[] = {Value(0.3), Value(1.0), glare2_20009->v}; call(G.mix3_257, undefined, t39723, uint32_t(3)); }))); }); (t39731 * (truthy(({ const Value t39730 = get(L3_19992->v, NM(1390), SITE(25381)); !truthy(t39730) ? t39730 : Value(!truthy(({ Value t39726; t39726 = ({ const Value t39727 = get(world_19937, NM(79), SITE(25382)); const Value t39728 = get(t39727, NM(390), SITE(25383)); if (t39728.none()) goto L39725; ({ const Value t39729[] = {world_19937, X_22123}; call(t39728, t39727, t39729, uint32_t(2)); }); }); L39725: t39726; }))); })) ? 0.0 : 1.0)); }); double hi_22129 = ((num(({ const Value t39732[] = {Value(1.7), Value(3.6), highK_20003->v}; call(G.mix3_257, undefined, t39732, uint32_t(3)); })) * reach8_22122) / 75.0); double y02_22130 = f2366(add(H02_22126, Value(0.66)), zMe_20185->v, yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ double t39733 = (reach8_22122 * num(me_20186->v)); double t39734 = (hi_22129 * num(me_20186->v)); f2341(fx2_22124, y02_22130, Value(1.0), t39733, t39734, (f2343(num(zMe_20185->v), PY_19972, world_19937, X3_22125, H02_22126, PX_19971, X_22123, yh_19968, H0_19965, f3_19956, dz_19948, carX_19966, s2_19958) - std::atan(((hi_22129 - 0.9) / (reach8_22122 / 2.0)))), (air__22128 * 1.5), undefined, c2_19935); });
}
}

(void)f2320(myX_20198->v, num(carY_20197->v), (num(len2_19954->v) * num(me_20186->v)), zMe_20185->v, undefined, f3_19956, dz_19948, world_19937, L3_19992, bore2_19999, SOFT9_19995, onGround_19998, s2_19958, carX_19966, PX_19971, PY_19972, c2_19935, yh_19968, H0_19965);
(void)({ Value t39736; t39736 = ({ const Value t39737 = get(world_19937, NM(79), SITE(25384)); const Value t39738 = get(t39737, NM(1498), SITE(25385)); if (t39738.none()) goto L39735; ({ const Value t39739[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), made(SHAPE(434), {own9_19943->v, vel_19944->v, Value(1.0), len2_19954->v, Value(true)}), myX_20198->v, carY_20197->v, me_20186->v, zMe_20185->v}; call(t39738, t39737, t39739, uint32_t(6)); }); }); L39735: t39736; });
if (truthy(lamps3_20005->v)) {
(void)({ Value t39740 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t39741 = add(myX_20198->v, Value(((num(len2_19954->v) * 0.47) * num(me_20186->v)))); double t39742 = (num(carY_20197->v) - (0.66 * num(me_20186->v))); double t39743 = (4.0 * num(me_20186->v)); Value t39744 = G.LAMP4_1993; f2073(t39740, t39741, t39742, t39743, t39744, ((0.7 * Jmax(num(lampK_20002->v), num(highK_20003->v))) * (0.2 + (0.8 * num(glare2_20009->v))))); });
}
if (less(stopK_20004->v, Value(0.01), 1)) {
(void)({ Value t39745 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); double t39746 = (num(myX_20198->v) - ((num(len2_19954->v) * 0.485) * num(me_20186->v))); f2076(t39745, t39746, num(carY_20197->v), num(me_20186->v), stopK_20004->v, get(here3_19963->v, NM(525), SITE(25386))); });
}
if (truthy(({ const Value t39747 = WX_19993->v; !truthy(t39747) ? t39747 : Value(((truthy(bored_19960->v) ? f25(world_19937, own9_19943->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t39748 = WX_19993->v; ({ const Value t39749[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), myX_20198->v, carY_20197->v, me_20186->v, len2_19954->v}; invoke(t39748, NM(1501), SITE(25387), t39749, uint32_t(5)); }); });
}
if (truthy(get(st4_19938, NM(1075), SITE(25388)))) {
{
(void)({ const Value t39750 = c2_19935->v; invoke(t39750, NM(35), SITE(25389), nullptr, uint32_t(0)); });
(void)f2324(Value(1.0), Value((num(get(T5_20183->v, NM(1502), SITE(25390))) * 3.7)), v_19945->v, myX_20198->v, num(carY_20197->v), undefined, c2_19935, eye4_19964);
(void)({ const Value t39751[] = {Value(function(w2345, "", 0, {st4_19938, Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(myX_20198), 0), Value(reinterpret_cast<uint64_t>(carY_20197), 0), Value(reinterpret_cast<uint64_t>(me_20186), 0), Value(reinterpret_cast<uint64_t>(pitch_20199), 0), Value(reinterpret_cast<uint64_t>(mine5_20202), 0)}, 2))}; call(G.plain_525, undefined, t39751, uint32_t(1)); });
(void)({ const Value t39752 = c2_19935->v; invoke(t39752, NM(40), SITE(25391), nullptr, uint32_t(0)); });
}
}
if (less(highK_20003->v, Value(0.01), 1)) {
(void)({ Value t39753 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t39754 = add(myX_20198->v, Value(((num(len2_19954->v) * 0.475) * num(me_20186->v)))); f2075(t39753, t39754, (num(carY_20197->v) - (0.66 * num(me_20186->v))), num(me_20186->v), highK_20003->v); });
}
if (truthy(({ const Value t39758 = ({ const bool t39757 = !equal(get(st4_19938, NM(1437), SITE(25392)), Value(false)); !t39757 ? Value(t39757) : ({ const Value t39756 = ({ const Value t39755 = get(st4_19938, NM(986), SITE(25393)); truthy(t39755) ? t39755 : Value(((!truthy(get(st4_19938, NM(710), SITE(25394))) && less(out10_20184->v, Value((-0.6)), 0)) && less(v_19945->v, Value(8.0), 0))); }); truthy(t39756) ? t39756 : Value(((std::fabs((num(get(T5_20183->v, NM(568), SITE(25395))) - num(out10_20184->v))) > 0.12) && less(v_19945->v, Value(1.0), 1))); }); }); !truthy(t39758) ? t39758 : Value((Jmod(num(time_19950->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t39759 = c2_19935->v; invoke(t39759, NM(35), SITE(25396), nullptr, uint32_t(0)); });
(void)({ const Value t39760 = c2_19935->v; ({ const Value t39761[] = {myX_20198->v, carY_20197->v}; invoke(t39760, NM(207), SITE(25397), t39761, uint32_t(2)); }); });
(void)({ const Value t39762 = c2_19935->v; ({ const Value t39763[] = {Value((-num(pitch_20199->v)))}; invoke(t39762, NM(654), SITE(25398), t39763, uint32_t(1)); }); });
(void)({ Value t39766 = c2_19935->v; ({ const Value t39765 = ({ const Value t39764[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1915, undefined, t39764, uint32_t(1)); }); set(t39766, NM(27), t39765, SITE(25399)); t39765; }); });
(void)({ const Value t39767 = c2_19935->v; ({ const Value t39768[] = {Value((((-num(len2_19954->v)) * 0.485) * num(me_20186->v))), Value(((-0.72) * num(me_20186->v))), Value(2.2), Value(2.0)}; invoke(t39767, NM(46), SITE(25400), t39768, uint32_t(4)); }); });
(void)({ const Value t39769 = c2_19935->v; ({ const Value t39770[] = {Value(((num(len2_19954->v) * 0.47) * num(me_20186->v))), Value(((-0.66) * num(me_20186->v))), Value(2.2), Value(2.0)}; invoke(t39769, NM(46), SITE(25401), t39770, uint32_t(4)); }); });
(void)({ const Value t39771 = c2_19935->v; invoke(t39771, NM(40), SITE(25402), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2342(const Call& c) { (void)c; Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_20003 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_20185 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19937 = c.fn->held_()[7]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_20186 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_20198 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_20197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_20004 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_19960 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19938 = c.fn->held_()[21]; Box* T5_20183 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_20199 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_20202 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_20184 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_19999 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_19998 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_19936 = c.fn->held_()[44]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_19964 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2342(lamps3_20005, highK_20003, here3_19963, own9_19943, len2_19954, PX_19971, zMe_20185, world_19937, PY_19972, lampK_20002, thick_20011, glare2_20009, L3_19992, me_20186, c2_19935, myX_20198, carY_20197, vel_19944, stopK_20004, WX_19993, bored_19960, st4_19938, T5_20183, v_19945, pitch_20199, mine5_20202, out10_20184, time_19950, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, bore2_19999, SOFT9_19995, onGround_19998, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here__19990, sky2_19974, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042, eye4_19964)); }
// at15 62555
Value f2360(Value X_22322, Value u_22323, Box* PX_19971, double z_22170, Box* PY_19972, double m3_22171, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value world_19937, Box* yh_19968, Box* H0_19965) { 
return listed({f2365(X_22322, Value(z_22170), carX_19966, s2_19958, f3_19956, dz_19948), Value(({ double t40293 = f2366(Value(f2356(X_22322, world_19937)), Value(z_22170), yh_19968, H0_19965, f3_19956, dz_19948); (t40293 - (num(u_22323) * m3_22171)); }))});
}
// function 61445
Value w2462(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__20077 = c.fn->held_()[1]; const double M7_20072 = num(c.fn->held_()[2]); const Value edge5_20157 = c.fn->held_()[3]; const Value back5_20158 = c.fn->held_()[4]; const Value A3_20075 = c.fn->held_()[5]; const Value N__20076 = c.fn->held_()[6]; const Value P16_20073 = c.fn->held_()[7]; const double dX_20069 = num(c.fn->held_()[8]); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_20061 = c.fn->held_()[10]; const Value asphalt_20155 = c.fn->held_()[11]; Box* stop2_20083 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_20085 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_20067 = c.fn->held_()[15]; const Value st4_19938 = c.fn->held_()[16]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19936 = c.fn->held_()[25]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_19937 = c.fn->held_()[27]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t40731 = WX_19993->v; ({ const Value t40732[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), made(SHAPE(438), {Value(function(w2463, "tracks", 0, {Q__20077, Value(M7_20072)}, 2)), edge5_20157, back5_20158, A3_20075, N__20076, P16_20073, Value(M7_20072), Value(dX_20069), FARS2_20065->v, Value(G.NEAR5_1987), lane3_20061, asphalt_20155, stop2_20083->v, blocked_20085->v, near13_20079->v, Q__20077, DIRTY_20067})}; invoke(t40731, NM(444), SITE(25941), t40732, uint32_t(2)); }); });
}
// function 62801
Value w2504(const Call& c) { (void)c;   const Value stops2_22930 = c.fn->held_()[0]; const double per_22912 = num(c.fn->held_()[1]);  Value q2_22977 = c[0]; Value i_22978 = c[1]; 
Value o_22979 = element(stops2_22930, add(i_22978, Value(1.0))); double d_22980 = (truthy(o_22979) ? (11.5 - (({ Value t41174 = get(o_22979, NM(78), SITE(26341)); (num(t41174) - num(get(q2_22977, NM(78), SITE(26342)))); }) / per_22912)) : 0.0);
if ((d_22980 > 0.0)) {
{
(void)({ const Value t41175 = q2_22977; const Value t41177 = get(t41175, NM(1545), SITE(26343)); const double t41178 = (num(t41177) - (d_22980 / 2.0)); set(t41175, NM(1545), Value(t41178), SITE(26344)); t41178; });
(void)({ const Value t41179 = o_22979; const Value t41181 = get(t41179, NM(1545), SITE(26345)); const Value t41182 = add(t41181, Value((d_22980 / 2.0))); set(t41179, NM(1545), t41182, SITE(26346)); t41182; });
}
}
return undefined;
}
// function 64549
Value w2541(const Call& c) { (void)c;   const double w_23167 = num(c.fn->held_()[0]);  Value __23180 = c[0]; Value q2_23181 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_23181) * 0.43)))}), listed({Value((w_23167 - 0.6)), Value((1.2 + (num(q2_23181) * 0.43)))})});
}
// hotel 68071
Value f2643(Value K_23940, Value P16_23941, Value W9_23942, Value H6_23943, Value k_23944, double s2_23945, Value name_23946) { Globals& G = *now_; if (missing(name_23946)) name_23946 = TX(2); 
Value q2_23948 = ({ Value t43100 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t43100, double(i32((num(f2644(1.0, s2_23945)) * 7.0)) | i32(0.0))); }); Value q22_23949 = ({ const Value t43101 = q2_23948; ({ const Value t43102[] = {Value(function(w2645, "", 1, {}, 2))}; invoke(t43101, NM(16), SITE(27541), t43102, uint32_t(1)); }); }); double C6_23950 = Jmod(s2_23945, 17.0); double low9_23951 = (-30.0);
if (equal(k_23944, Value(0.0))) {
{
(void)({ const Value t43103 = P16_23941; ({ const Value t43104[] = {listed({listed({Value(0.0), Value(low9_23951)}), listed({Value(0.0), Value((num(H6_23943) * 0.94))}), listed({Value((num(W9_23942) * 0.5)), H6_23943}), listed({W9_23942, Value((num(H6_23943) * 0.94))}), listed({W9_23942, Value(low9_23951)})}), q2_23948}; invoke(t43103, NM(280), SITE(27542), t43104, uint32_t(2)); }); });
(void)({ const Value t43105 = P16_23941; ({ const Value t43106[] = {listed({listed({Value((num(W9_23942) * 0.5)), H6_23943}), listed({W9_23942, Value((num(H6_23943) * 0.94))}), listed({W9_23942, Value(low9_23951)}), listed({Value((num(W9_23942) * 0.5)), Value(low9_23951)})}), Value(0.16)}; invoke(t43105, NM(285), SITE(27543), t43106, uint32_t(2)); }); });
(void)({ const Value t43107[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, Value((num(H6_23943) * 0.93))}; call(G.floors_2272, undefined, t43107, uint32_t(6)); });
(void)({ const Value t43108[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, Value((num(H6_23943) * 0.9)), Value(s2_23945)}; call(G.rooms_2273, undefined, t43108, uint32_t(7)); });
(void)({ const Value t43109[] = {K_23940, P16_23941, listed({listed({listed({Value(0.0), Value((num(H6_23943) * 0.94))}), listed({Value((num(W9_23942) * 0.5)), H6_23943}), listed({W9_23942, Value((num(H6_23943) * 0.94))})})}), Value(C6_23950)}; call(G.lightLine_2271, undefined, t43109, uint32_t(4)); });
if (truthy(name_23946)) {
(void)({ const Value t43110 = P16_23941; ({ const Value t43111[] = {name_23946, Value((num(W9_23942) * 0.5)), Value((num(H6_23943) * 0.86)), Value((num(W9_23942) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_23940, NM(198), SITE(27544)), NM(230), SITE(27545))))))}; invoke(t43110, NM(39), SITE(27546), t43111, uint32_t(7)); }); });
}
}
} else {
if (equal(k_23944, Value(1.0))) {
{
double n3_23957 = 3.0;
{ double e_23958 = 0.0;
for (; (e_23958 < n3_23957); (e_23958 = (e_23958 + 1.0))) {
{
double a2_23959 = ((num(W9_23942) * e_23958) / n3_23957); double h4_23960 = (num(H6_23943) * (0.8 + (0.1 * e_23958)));
(void)({ const Value t43113 = P16_23941; ({ const Value t43114[] = {Value(a2_23959), Value(low9_23951), Value(((num(W9_23942) / n3_23957) + 0.4)), Value((h4_23960 - low9_23951)), (truthy(double(i32(e_23958) & i32(1.0))) ? q22_23949 : q2_23948)}; invoke(t43113, NM(84), SITE(27547), t43114, uint32_t(5)); }); });
(void)({ const Value t43115[] = {K_23940, P16_23941, Value(a2_23959), Value(0.0), Value((num(W9_23942) / n3_23957)), Value(h4_23960)}; call(G.floors_2272, undefined, t43115, uint32_t(6)); });
(void)({ const Value t43116[] = {K_23940, P16_23941, Value(a2_23959), Value(0.0), Value((num(W9_23942) / n3_23957)), Value((h4_23960 - 4.0)), Value((s2_23945 + e_23958))}; call(G.rooms_2273, undefined, t43116, uint32_t(7)); });
(void)({ const Value t43117[] = {K_23940, P16_23941, listed({listed({listed({Value(a2_23959), Value(h4_23960)}), listed({Value((a2_23959 + (num(W9_23942) / n3_23957))), Value(h4_23960)})})}), Value(double(i32((s2_23945 + e_23958)) & i32(15.0)))}; call(G.lightLine_2271, undefined, t43117, uint32_t(4)); });
}
} }
(void)({ const Value t43118 = P16_23941; ({ const Value t43119[] = {Value((num(W9_23942) * 0.92)), Value(0.0), Value((num(W9_23942) * 0.08)), H6_23943, Value(0.2)}; invoke(t43118, NM(286), SITE(27548), t43119, uint32_t(5)); }); });
}
} else {
if (equal(k_23944, Value(2.0))) {
{
Value g_23961 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_23962 = listed({listed({Value(0.0), Value(low9_23951)}), listed({Value(0.0), Value((num(H6_23943) * 0.9))})});
{ double e_23963 = 0.0;
for (; (e_23963 <= 10.0); (e_23963 = (e_23963 + 1.0))) {
(void)({ const Value t43121 = l_23962; ({ const Value t43122[] = {listed({Value(((num(W9_23942) * e_23963) / 10.0)), Value((num(H6_23943) * (0.9 + (0.1 * std::sin(((M_PI * e_23963) / 10.0))))))})}; invoke(t43121, NM(2), SITE(27549), t43122, uint32_t(1)); }); });
} }
(void)({ const Value t43123 = l_23962; ({ const Value t43124[] = {listed({W9_23942, Value(low9_23951)})}; invoke(t43123, NM(2), SITE(27550), t43124, uint32_t(1)); }); });
(void)({ const Value t43125 = P16_23941; ({ const Value t43126[] = {l_23962, (less(f2644(2.0, s2_23945), Value(0.5), 0) ? g_23961 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t43125, NM(280), SITE(27551), t43126, uint32_t(2)); }); });
(void)({ const Value t43127 = P16_23941; ({ const Value t43128[] = {listed({listed({Value((num(W9_23942) * 0.7)), Value((num(H6_23943) * 0.98))}), listed({W9_23942, Value((num(H6_23943) * 0.9))}), listed({W9_23942, Value(low9_23951)}), listed({Value((num(W9_23942) * 0.7)), Value(low9_23951)})}), Value(0.2)}; invoke(t43127, NM(285), SITE(27552), t43128, uint32_t(2)); }); });
(void)({ const Value t43129[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, Value((num(H6_23943) * 0.9))}; call(G.floors_2272, undefined, t43129, uint32_t(6)); });
(void)({ const Value t43130 = P16_23941; ({ const Value t43131[] = {({ const Value t43132 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t43133[] = {Value(function(w2646, "", 1, {W9_23942, H6_23943}, 2))}; invoke(t43132, NM(16), SITE(27553), t43133, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t43130, NM(281), SITE(27554), t43131, uint32_t(3)); }); });
(void)({ const Value t43134[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, Value((num(H6_23943) * 0.88)), Value(s2_23945)}; call(G.rooms_2273, undefined, t43134, uint32_t(7)); });
(void)({ const Value t43135[] = {K_23940, P16_23941, listed({({ const Value t43136 = l_23962; ({ const Value t43137[] = {Value(1.0), Value((-1.0))}; invoke(t43136, NM(237), SITE(27555), t43137, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2271, undefined, t43135, uint32_t(4)); });
}
} else {
if (equal(k_23944, Value(3.0))) {
{
(void)({ const Value t43138 = P16_23941; ({ const Value t43139[] = {Value(0.0), Value(low9_23951), W9_23942, Value(((num(H6_23943) * 0.7) - low9_23951)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t43138, NM(84), SITE(27556), t43139, uint32_t(5)); }); });
(void)({ const Value t43140[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, Value((num(H6_23943) * 0.7))}; call(G.floors_2272, undefined, t43140, uint32_t(6)); });
(void)({ const Value t43141[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, Value((num(H6_23943) * 0.66)), Value(s2_23945)}; call(G.rooms_2273, undefined, t43141, uint32_t(7)); });
for (Walk t43142(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t43142.next();) { const Value t43143 = listOf(t43142.now()); Value u_23965 = element(t43143, 0.0); Value h4_23966 = element(t43143, 1.0); Value w_23967 = element(t43143, 2.0);
{
double a2_23968 = (num(W9_23942) * num(u_23965)); double w__23969 = (num(W9_23942) * num(w_23967)); Value t_23970 = ({ Value t43144 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t43144, Jmod(double(i32((s2_23945 + (num(u_23965) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t43145 = P16_23941; ({ const Value t43146[] = {Value(a2_23968), Value((num(H6_23943) * 0.6)), Value(w__23969), Value((num(H6_23943) * (num(h4_23966) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t43145, NM(84), SITE(27557), t43146, uint32_t(5)); }); });
(void)({ const Value t43147 = P16_23941; ({ const Value t43148[] = {Value((a2_23968 + (w__23969 * 0.3))), Value((num(H6_23943) * (num(h4_23966) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__23969 * 0.4)), Value((num(H6_23943) * 0.04)), Value((s2_23945 + (num(u_23965) * 30.0))), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t43147, NM(289), SITE(27558), t43148, uint32_t(10)); }); });
(void)({ const Value t43149 = P16_23941; ({ const Value t43150[] = {listed({listed({Value((a2_23968 - (w__23969 * 0.1))), Value((num(H6_23943) * (num(h4_23966) - 0.14)))}), listed({Value((a2_23968 + (w__23969 / 2.0))), Value((num(H6_23943) * num(h4_23966)))}), listed({Value((a2_23968 + (w__23969 * 1.1))), Value((num(H6_23943) * (num(h4_23966) - 0.14)))})}), t_23970}; invoke(t43149, NM(280), SITE(27559), t43150, uint32_t(2)); }); });
}
}
(void)({ const Value t43151 = P16_23941; ({ const Value t43152[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_23943) * 0.7))}), listed({W9_23942, Value((num(H6_23943) * 0.7))}), listed({W9_23942, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t43151, NM(287), SITE(27560), t43152, uint32_t(3)); }); });
}
} else {
if (equal(k_23944, Value(4.0))) {
{
double n3_23971 = 6.0; double st4_23972 = (num(H6_23943) / n3_23971);
{ double e_23973 = 0.0;
for (; (e_23973 < n3_23971); (e_23973 = (e_23973 + 1.0))) {
{
double u_23974 = ((e_23973 / n3_23971) * 0.44);
(void)({ const Value t43154 = P16_23941; ({ const Value t43155[] = {Value((num(W9_23942) * u_23974)), Value(({ double t43156 = (e_23973 * st4_23972); (t43156 + (truthy(e_23973) ? 0.0 : low9_23951)); })), Value((num(W9_23942) * (1.0 - (2.0 * u_23974)))), Value(((st4_23972 + 1.0) - (truthy(e_23973) ? 0.0 : low9_23951))), listed({Value((74.0 - (e_23973 * 3.0))), Value((82.0 - (e_23973 * 3.0))), Value((92.0 - (e_23973 * 3.0)))})}; invoke(t43154, NM(84), SITE(27561), t43155, uint32_t(5)); }); });
(void)({ const Value t43157[] = {K_23940, P16_23941, listed({listed({listed({Value((num(W9_23942) * u_23974)), Value(((e_23973 + 1.0) * st4_23972))}), listed({Value((num(W9_23942) * (1.0 - u_23974))), Value(((e_23973 + 1.0) * st4_23972))})})}), Value(Jmod((s2_23945 + e_23973), 13.0))}; call(G.lightLine_2271, undefined, t43157, uint32_t(4)); });
(void)({ const Value t43158[] = {K_23940, P16_23941, Value((num(W9_23942) * u_23974)), Value((e_23973 * st4_23972)), Value((num(W9_23942) * (1.0 - (2.0 * u_23974)))), Value(st4_23972), Value((s2_23945 + e_23973))}; call(G.rooms_2273, undefined, t43158, uint32_t(7)); });
}
} }
(void)({ const Value t43159 = P16_23941; ({ const Value t43160[] = {listed({listed({Value((num(W9_23942) * 0.5)), H6_23943}), listed({W9_23942, Value(0.0)}), listed({Value((num(W9_23942) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t43159, NM(285), SITE(27562), t43160, uint32_t(2)); }); });
}
} else {
if (equal(k_23944, Value(5.0))) {
{
(void)({ const Value t43161 = P16_23941; ({ const Value t43162[] = {Value(0.0), Value(low9_23951), W9_23942, Value((num(H6_23943) - low9_23951)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t43161, NM(84), SITE(27563), t43162, uint32_t(5)); }); });
(void)({ const Value t43163[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, H6_23943}; call(G.floors_2272, undefined, t43163, uint32_t(6)); });
(void)({ const Value t43164[] = {K_23940, P16_23941, Value(0.0), Value(0.0), W9_23942, Value((num(H6_23943) - 6.0)), Value(s2_23945)}; call(G.rooms_2273, undefined, t43164, uint32_t(7)); });
(void)({ const Value t43165 = P16_23941; ({ const Value t43166[] = {Value((-1.0)), Value((num(H6_23943) - 5.0)), add(W9_23942, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t43165, NM(84), SITE(27564), t43166, uint32_t(5)); }); });
(void)({ const Value t43167 = P16_23941; ({ const Value t43168[] = {Value((num(W9_23942) * 0.82)), Value(0.0), Value((num(W9_23942) * 0.18)), H6_23943, Value(0.2)}; invoke(t43167, NM(286), SITE(27565), t43168, uint32_t(5)); }); });
Value c1_23975 = ({ Value t43169 = G.NEON2_2181; element(t43169, element(G.COLS2_2214, Jmod(s2_23945, 6.0))); });
{ double e_23976 = 0.0;
for (; (e_23976 < 5.0); (e_23976 = (e_23976 + 1.0))) {
(void)({ const Value t43171[] = {K_23940, P16_23941, listed({listed({listed({Value((num(W9_23942) * (0.14 + (0.18 * e_23976)))), Value(8.0)}), listed({Value((num(W9_23942) * (0.14 + (0.18 * e_23976)))), Value((num(H6_23943) - 8.0))})})}), c1_23975, Value(1.2)}; call(G.lightLine_2271, undefined, t43171, uint32_t(5)); });
} }
}
} else {
{
Value t_23977 = listed({listed({Value(0.0), Value((num(H6_23943) * 0.82))}), listed({Value((num(W9_23942) * 0.36)), H6_23943}), listed({Value((num(W9_23942) * 0.7)), Value((num(H6_23943) * 0.9))})});
for (Walk t43172(t_23977); t43172.next();) { const Value t43173 = listOf(t43172.now()); Value a2_23978 = element(t43173, 0.0); Value h4_23979 = element(t43173, 1.0);
{
double w_23980 = (num(W9_23942) * 0.32);
(void)({ const Value t43174 = P16_23941; ({ const Value t43175[] = {listed({listed({a2_23978, Value(low9_23951)}), listed({a2_23978, Value((num(h4_23979) - (w_23980 * 0.3)))}), listed({add(a2_23978, Value((w_23980 * 0.2))), h4_23979}), listed({add(a2_23978, Value((w_23980 * 0.8))), h4_23979}), listed({add(a2_23978, Value(w_23980)), Value((num(h4_23979) - (w_23980 * 0.3)))}), listed({add(a2_23978, Value(w_23980)), Value(low9_23951)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t43174, NM(280), SITE(27566), t43175, uint32_t(2)); }); });
(void)({ const Value t43176 = P16_23941; ({ const Value t43177[] = {listed({listed({add(a2_23978, Value((w_23980 * 0.6))), Value(0.0)}), listed({add(a2_23978, Value((w_23980 * 0.6))), h4_23979}), listed({add(a2_23978, Value((w_23980 * 0.8))), h4_23979}), listed({add(a2_23978, Value(w_23980)), Value((num(h4_23979) - (w_23980 * 0.3)))}), listed({add(a2_23978, Value(w_23980)), Value(0.0)})}), Value(0.18)}; invoke(t43176, NM(285), SITE(27567), t43177, uint32_t(2)); }); });
(void)({ const Value t43178[] = {K_23940, P16_23941, a2_23978, Value(0.0), Value(w_23980), Value((num(h4_23979) - (w_23980 * 0.3)))}; call(G.floors_2272, undefined, t43178, uint32_t(6)); });
(void)({ const Value t43179[] = {K_23940, P16_23941, a2_23978, Value(0.0), Value(w_23980), Value((num(h4_23979) - (w_23980 * 0.4))), add(Value(s2_23945), a2_23978)}; call(G.rooms_2273, undefined, t43179, uint32_t(7)); });
(void)({ const Value t43180[] = {K_23940, P16_23941, listed({listed({listed({add(a2_23978, Value((w_23980 * 0.2))), h4_23979}), listed({add(a2_23978, Value((w_23980 * 0.8))), h4_23979})})}), Value(Jmod(double(i32(num(add(Value(s2_23945), a2_23978))) | i32(0.0)), 11.0))}; call(G.lightLine_2271, undefined, t43180, uint32_t(4)); });
}
}
for (Walk t43181(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t43181.next();) { const Value t43182 = listOf(t43181.now()); Value a2_23981 = element(t43182, 0.0); Value w_23982 = element(t43182, 1.0);
(void)({ const Value t43183 = P16_23941; ({ const Value t43184[] = {Value((num(W9_23942) * num(a2_23981))), Value((num(H6_23943) * 0.5)), Value((num(W9_23942) * num(w_23982))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t43183, NM(84), SITE(27568), t43184, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_23952 = ({ const Value t43185 = element(made(SHAPE(453), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_23944); truthy(t43185) ? t43185 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__23953 = (less(f2644(8.0, s2_23945), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__23953)) {
(void)f2647(K_23940, P16_23941, glow__23953, k_23944, W9_23942, H6_23943, tops2_23952);
} else {
(void)({ const Value t43186[] = {K_23940, P16_23941, Value(function(w2649, "", 2, {Value(C6_23950), k_23944, W9_23942, H6_23943, tops2_23952}, 2))}; call(G.alive_1969, undefined, t43186, uint32_t(3)); });
}
if (less(H6_23943, Value(60.0), 1)) {
{
(void)({ const Value t43187 = P16_23941; ({ const Value t43188[] = {Value((num(W9_23942) * 0.3)), add(H6_23943, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t43187, NM(292), SITE(27569), t43188, uint32_t(6)); }); });
(void)({ const Value t43189 = P16_23941; ({ const Value t43190[] = {Value((num(W9_23942) * 0.7)), add(H6_23943, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t43189, NM(292), SITE(27570), t43190, uint32_t(6)); }); });
}
}
return undefined;
}
// function 68307
Value w2672(const Call& c) { (void)c;   const double w_24100 = num(c.fn->held_()[0]); const double h4_24099 = num(c.fn->held_()[1]); const Value K3_24103 = c.fn->held_()[2];  Value e_24105 = c[0]; 
return listed({Value((((10.0 - (w_24100 / 2.0)) + 0.5) + (num(e_24105) * 1.07))), Value((h4_24099 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_24103, NM(161), SITE(27787))) * 2.0) - num(e_24105))))))});
}
// function 72886
Value w2718(const Call& c) { Globals& G = *now_; (void)c;   const Value X_24392 = c.fn->held_()[0]; const Value r_24390 = c.fn->held_()[1];  Value K3_24417 = c[0]; 
return ({ const Value t44262[] = {K3_24417, made(SHAPE(457), {X_24392}), Value(58.4), ({ Arr* t44263 = array(2); t44263->push(listed({Value((3.0 + (5.0 * num(({ const Value t44264[] = {Value(10.0)}; call(r_24390, undefined, t44264, uint32_t(1)); }))))), TX(2055), ({ Value t44266 = listed({TX(2056), TX(2057), TX(2058)}); element(t44266, double(i32((num(({ const Value t44265[] = {Value(11.0)}; call(r_24390, undefined, t44265, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t44263, (less(({ const Value t44270[] = {Value(12.0)}; call(r_24390, undefined, t44270, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t44267[] = {Value(13.0)}; call(r_24390, undefined, t44267, uint32_t(1)); }))))), TX(1631), ({ Value t44269 = listed({TX(2059), TX(2060), TX(2061)}); element(t44269, double(i32((num(({ const Value t44268[] = {Value(14.0)}; call(r_24390, undefined, t44268, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t44263}; })}; call(G.cars3_2382, undefined, t44262, uint32_t(4)); });
}
// function 73017
Value w2728(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24486 = c.fn->held_()[0]; const double H6_24490 = num(c.fn->held_()[1]); const double W9_24488 = num(c.fn->held_()[2]); const Value L3_24467 = c.fn->held_()[3]; Box* g_24485 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_24474 = num(c.fn->held_()[5]); const Value sd_24466 = c.fn->held_()[6]; const Value zr_24463 = c.fn->held_()[7];  Value K2_24498 = c[0]; Value P16_24499 = c[1]; 
Value q2_24500 = ({ Value t44429 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t44429, double(i32((num(f2725(Value(5.0), sd_24466, zr_24463, g_24485)) * 5.0)) | i32(0.0))); }); double k_24501 = double(i32((num(f2725(Value(4.0), sd_24466, zr_24463, g_24485)) * 5.0)) | i32(0.0));
(void)({ const Value t44430 = P16_24499; ({ const Value t44431[] = {((k_24501 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24490 * 0.9))}), listed({Value((W9_24488 * 0.3)), Value(H6_24490)}), listed({Value((W9_24488 * 0.7)), Value(H6_24490)}), listed({Value(W9_24488), Value((H6_24490 * 0.9))}), listed({Value(W9_24488), Value((-9.0))})}) : ((k_24501 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24490 * 0.7))}), listed({Value((W9_24488 * 0.4)), Value((H6_24490 * 0.7))}), listed({Value((W9_24488 * 0.4)), Value(H6_24490)}), listed({Value((W9_24488 * 0.8)), Value(H6_24490)}), listed({Value((W9_24488 * 0.8)), Value((H6_24490 * 0.82))}), listed({Value(W9_24488), Value((H6_24490 * 0.82))}), listed({Value(W9_24488), Value((-9.0))})}) : ((k_24501 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24490 * 0.8))}), listed({Value((W9_24488 * 0.5)), Value(H6_24490)}), listed({Value(W9_24488), Value((H6_24490 * 0.86))}), listed({Value(W9_24488), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_24490)}), listed({Value(W9_24488), Value(H6_24490)}), listed({Value(W9_24488), Value((-9.0))})})))), q2_24500}; invoke(t44430, NM(280), SITE(28338), t44431, uint32_t(2)); }); });
if (less(get(L3_24467, NM(230), SITE(28339)), Value(0.02), 0)) {
return undefined;
}
Value l_24502 = get(get(K2_24498, NM(198), SITE(28340)), NM(230), SITE(28341));
if (less(f2725(Value(6.0), sd_24466, zr_24463, g_24485), Value(0.5), 0)) {
(void)f2729(K2_24498, P16_24499, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_24490, W9_24488);
} else {
(void)({ const Value t44432[] = {K2_24498, P16_24499, Value(function(w2730, "", 2, {Value(reinterpret_cast<uint64_t>(g_24485), 0), Value(H6_24490), Value(W9_24488)}, 2))}; call(G.alive_1969, undefined, t44432, uint32_t(3)); });
}
{ double e_24509 = 0.0;
for (; (e_24509 < 7.0); (e_24509 = (e_24509 + 1.0))) {
(void)({ const Value t44434 = P16_24499; ({ const Value t44435[] = {Value((W9_24488 * (0.1 + (0.8 * num(({ const Value t44436[] = {g_24485->v, Value(e_24509), Value(1.0)}; call(G.hash_260, undefined, t44436, uint32_t(3)); })))))), Value(((H6_24490 * 0.72) * num(({ const Value t44437[] = {g_24485->v, Value(e_24509), Value(2.0)}; call(G.hash_260, undefined, t44437, uint32_t(3)); })))), ({ const Value t44438[] = {Value(((2.4 * m3_24474) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_256, undefined, t44438, uint32_t(3)); }), G.WARM4_479, Value(0.75), ({ const Value t44439[] = {g_24485->v, Value(e_24509), Value(3.0)}; call(G.hash_260, undefined, t44439, uint32_t(3)); })}; invoke(t44434, NM(292), SITE(28342), t44435, uint32_t(6)); }); });
} }
(void)({ const Value t44440[] = {K2_24498, P16_24499, Value(function(w2731, "", 2, {Value(H6_24490), Value(W9_24488), Value(reinterpret_cast<uint64_t>(g_24485), 0), l_24502}, 2))}; call(G.alive_1969, undefined, t44440, uint32_t(3)); });
(void)({ const Value t44441 = P16_24499; ({ const Value t44442[] = {Value((W9_24488 / 2.0)), Value(H6_24490), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t44441, NM(292), SITE(28343), t44442, uint32_t(5)); }); });
return undefined;
}
// function 73039
Value w2734(const Call& c) { (void)c;   const double Xa_24521 = num(c.fn->held_()[0]); const Value Xb_24522 = c.fn->held_()[1];  Value q3_24536 = c[0]; 
return Value((((equal(get(q3_24536, NM(57), SITE(28406)), TX(79)) && !truthy(get(q3_24536, NM(133), SITE(28407)))) && less(get(q3_24536, NM(76), SITE(28408)), Value(Xa_24521), 1)) && less(get(q3_24536, NM(78), SITE(28409)), Xb_24522, 0)));
}
// lockWord 91218
Value f3172(Value w_28237, Value s2_28238) { Globals& G = *now_; 
Value q2_28239 = ({ const Value t52579[] = {w_28237, s2_28238}; call(G.lockAt_2946, undefined, t52579, uint32_t(2)); });
if (!truthy(q2_28239)) {
return TX(2);
}
Value S37_28240 = ({ const Value t52580[] = {w_28237, q2_28239}; call(G.lockState_2954, undefined, t52580, uint32_t(2)); }); Value i_28241 = ({ const Value t52581[] = {q2_28239, s2_28238}; call(G.roomAt_2950, undefined, t52581, uint32_t(2)); });
if (!truthy(get(q2_28239, NM(123), SITE(33029)))) {
return TX(2194);
}
double h4_28242 = Jround((1013.0 * num(f3149(w_28237, s2_28238, undefined))));
return ((less(i_28241, Value(0.0), 0) || less(i_28241, get(q2_28239, NM(1625), SITE(33032)), 3)) ? TX(2) : ({ Value t52582 = glue({TX(2195), Value(h4_28242), TX(2196)}); add(t52582, (less(element(get(S37_28240, NM(253), SITE(33031)), i_28241), Value(0.02), 1) ? TX(2197) : (less(element(get(S37_28240, NM(253), SITE(33030)), i_28241), Value((-0.02)), 0) ? TX(2198) : TX(2)))); }));
}
Value w3172(const Call& c) { (void)c;  return Value(f3172(c[0], c[1])); }
// q2 92980
Value f3219(Value l_28620, double i_28621, Value id_28613) { 
return element(l_28620, double(i32(({ Value t53365 = f3218(i_28621, id_28613); (num(t53365) * num(lengthOf(l_28620, SITE(33561)))); })) | i32(0.0)));
}
// function 93292
Value w3254(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28725 = c.fn->held_()[0]; const double X_28801 = num(c.fn->held_()[1]); const double z_28803 = num(c.fn->held_()[2]); const Value busy3_28720 = c.fn->held_()[3]; const Value time_28718 = c.fn->held_()[4]; const Value r_28800 = c.fn->held_()[5]; const Value K_28713 = c.fn->held_()[6]; const Value seen2_28723 = c.fn->held_()[7]; const Value Q6_28714 = c.fn->held_()[8];   
(void)f3238(TX(2220), Value(X_28801), Value(z_28803), Value(6.0), Value(3.0), Value(1.0), G.PLAY_3066, seen2_28723, K_28713, Q6_28714);
if (less(busy3_28720, Value(0.4), 1)) {
{ double e_28813 = 0.0;
for (; (e_28813 < 3.0); (e_28813 = (e_28813 + 1.0))) {
{
double u_28814 = (std::sin(({ double t53827 = (num(time_28718) * (0.5 + (0.2 * num(({ const Value t53826[] = {Value((6.0 + e_28813))}; call(r_28800, undefined, t53826, uint32_t(1)); }))))); (t53827 + (e_28813 * 2.0)); })) * 2.6);
(void)f3220(K_28713, Value((X_28801 + u_28814)), Value((z_28803 - 0.3)), ({ Obj* t53828 = object(7); copyInto(t53828, f3217(Value(std::floor((num(({ const Value t53829[] = {Value((9.0 + e_28813))}; call(r_28800, undefined, t53829, uint32_t(1)); })) * 1000000.0))))); t53828->put(NM(87), Value(0.62)); t53828->put(NM(367), Value((e_28813 == 1.0))); t53828->put(NM(149), Value(Jmod(({ double t53830 = (num(time_28718) * 6.0); (t53830 + e_28813); }), 10000.0))); t53828->put(NM(152), Value(((std::cos(({ double t53832 = (num(time_28718) * (0.5 + (0.2 * num(({ const Value t53831[] = {Value((6.0 + e_28813))}; call(r_28800, undefined, t53831, uint32_t(1)); }))))); (t53832 + (e_28813 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t53828->put(NM(173), Value(0.0)); t53828->put(NM(50), Value(e_28813)); Value{t53828}; }), MISSING);
}
} }
}
return undefined;
}
// F7 93622
Value f3305(double z_29057, Value q2_29058, double u_29059, Value mixc17_29037, Value fog_29049, Value L3_29035) { 
return ({ const Value t54550[] = {f3304(q2_29058, mixc17_29037, L3_29035), fog_29049, Value(u_29059)}; call(mixc17_29037, undefined, t54550, uint32_t(3)); });
}
// function 94653
Value w3407(const Call& c) { (void)c;   const double r_29756 = num(c.fn->held_()[0]); const Value li_29758 = c.fn->held_()[1];  Value g_29759 = c[0]; 
return f3400(g_29759, r_29756, li_29758);
}
// section 95289
Value f3427(Value K_30025, Value P16_30026, double a2_30027, double b_30028, double seal_30029) { Globals& G = *now_; if (missing(seal_30029)) seal_30029 = 0.0; 
if (((b_30028 - a2_30027) < 0.02)) {
return undefined;
}
(void)({ const Value t56614 = P16_30026; ({ const Value t56615[] = {Value((-G.T22_3133)), Value(a2_30027), Value((2.0 * G.T22_3133)), Value((b_30028 - a2_30027)), ({ const Value t56616[] = {K_30025, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3114, undefined, t56616, uint32_t(3)); }), Value(true)}; invoke(t56614, NM(84), SITE(35541), t56615, uint32_t(6)); }); });
if (less(get(P16_30026, NM(270), SITE(35542)), Value(9.0), 1)) {
{
Value l_30030 = Value(array());
{ double y_30031 = (std::ceil((a2_30027 / 0.3)) * 0.3);
for (; (y_30031 < (b_30028 - 0.05)); (void)(y_30031 = (y_30031 + 0.3))) {
(void)({ const Value t56618 = l_30030; ({ const Value t56619[] = {listed({listed({Value(((-G.T22_3133) + 0.05)), Value(y_30031)}), listed({Value(0.0), Value(Jmin(b_30028, (y_30031 + 0.14)))}), listed({Value((G.T22_3133 - 0.05)), Value(y_30031)})})}; invoke(t56618, NM(2), SITE(35543), t56619, uint32_t(1)); }); });
} }
(void)({ const Value t56620 = P16_30026; ({ const Value t56621[] = {l_30030, ({ const Value t56622[] = {K_30025, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3114, undefined, t56622, uint32_t(3)); }), Value(0.8)}; invoke(t56620, NM(281), SITE(35544), t56621, uint32_t(3)); }); });
}
}
if (truthy(seal_30029)) {
(void)({ const Value t56623 = P16_30026; ({ const Value t56624[] = {Value((-G.T22_3133)), Value(((seal_30029 > 0.0) ? (b_30028 - 0.12) : a2_30027)), Value((2.0 * G.T22_3133)), Value(0.12), ({ const Value t56625[] = {K_30025, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3114, undefined, t56625, uint32_t(3)); }), Value(false)}; invoke(t56623, NM(84), SITE(35545), t56624, uint32_t(6)); }); });
}
return undefined;
}
// fronts13 97307
Value f3509(Value K_30615) { Globals& G = *now_; 
Box* mat5_30632 = box();
if (!truthy(({ const Value t57897[] = {K_30615, TX(79)}; call(G.either2_3197, undefined, t57897, uint32_t(2)); }))) {
return undefined;
}
const Value t57898 = K_30615; needObject(t57898); Value world_30616 = get(t57898, NM(157), SITE(36330)); Value right_30617 = get(t57898, NM(332), SITE(36331)); Value box10_30618 = get(t57898, NM(84), SITE(36332)); Value PX_30619 = get(t57898, NM(328), SITE(36333)); Value PY_30620 = get(t57898, NM(329), SITE(36334)); Value f3_30621 = get(t57898, NM(208), SITE(36335)); Value dz_30622 = get(t57898, NM(319), SITE(36336)); Value s2_30623 = get(t57898, NM(78), SITE(36337)); Value around2_30624 = get(t57898, NM(224), SITE(36338)); Value clearOf_30625 = get(t57898, NM(337), SITE(36339)); Value c2_30626 = get(t57898, NM(167), SITE(36340)); Value L3_30627 = get(t57898, NM(198), SITE(36341)); double z_30628 = 60.0; double m3_30629 = (num(f3_30621) / num(add(Value(z_30628), dz_30622))); double G17_30630 = 21.0; Value ink2_30631 = ({ const Value t57899 = K_30615; ({ const Value t57900[] = {get(K_30615, NM(49), SITE(36342)), Value(0.7)}; invoke(t57899, NM(268), SITE(36343), t57900, uint32_t(2)); }); }); mat5_30632->v = Value(function(w3510, "mat5", 1, {K_30615, Value(reinterpret_cast<uint64_t>(mat5_30632), 0)}, 2));
(void)({ const Value t57901 = Value(function(w3511, "", 1, {K_30615, L3_30627}, 2)); set(mat5_30632->v, NM(1666), t57901, SITE(36344)); t57901; });
{ Box* i_30635 = box(Value((std::floor(((num(s2_30623) - ((({ Value t57904 = ({ const Value t57903[] = {s2_30623, Value(z_30628)}; call(PX_30619, undefined, t57903, uint32_t(2)); }); (num(t57904) - num(get(box10_30618, NM(7), SITE(36345)))); }) + 60.0) / m3_30629)) / G17_30630)) - 1.0)));
for (bool t57902 = false;; t57902 = true) { if (t57902) { i_30635 = box(i_30635->v); (i_30635->v = Value((num(i_30635->v) + 1.0)));
 } if (!({ Value t57906 = i_30635->v; less(t57906, Value(std::ceil((num(add(s2_30623, Value((((num(right_30617) - num(({ const Value t57905[] = {s2_30623, Value(z_30628)}; call(PX_30619, undefined, t57905, uint32_t(2)); }))) + 40.0) / m3_30629)))) / G17_30630))), 2); })) break;
{
double X_30636 = (num(i_30635->v) * G17_30630); Value r_30637 = Value(function(w3512, "r", 1, {world_30616, Value(reinterpret_cast<uint64_t>(i_30635), 0)}, 2)); Value t_30638 = ({ const Value t57907[] = {K_30615, Value(X_30636)}; call(G.homeAt_393, undefined, t57907, uint32_t(2)); });
if (truthy(({ const bool t57911 = ((!truthy(t_30638) || less(f3512(Value(0.0), world_30616, i_30635), Value(0.92), 1)) || !truthy(({ const Value t57908[] = {Value((X_30636 + (G17_30630 / 2.0))), Value(28.0)}; call(clearOf_30625, undefined, t57908, uint32_t(2)); }))); t57911 ? Value(t57911) : ({ const Value t57909 = around2_30624; ({ const Value t57910[] = {Value(function(w3513, "", 1, {Value(X_30636), Value(G17_30630)}, 2))}; invoke(t57909, NM(56), SITE(36346), t57910, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t57912 = 0.9; set(c2_30626, NM(189), Value(t57912), SITE(36347)); t57912; });
(void)({ const Value t57913 = ink2_30631; set(c2_30626, NM(185), t57913, SITE(36348)); t57913; });
Value P16_30639 = ({ const Value t57914[] = {K_30615, ({ const Value t57915[] = {Value(X_30636), Value(z_30628)}; call(PX_30619, undefined, t57915, uint32_t(2)); }), add(({ const Value t57916[] = {({ const Value t57917 = world_30616; ({ const Value t57918[] = {Value((X_30636 + (G17_30630 / 2.0)))}; invoke(t57917, NM(42), SITE(36349), t57918, uint32_t(1)); }); }), Value(z_30628)}; call(PY_30620, undefined, t57916, uint32_t(2)); }), Value(2.0)), Value(m3_30629), ink2_30631}; call(G.pen5_2532, undefined, t57914, uint32_t(5)); });
(void)({ Value t57920 = i_30635->v; f3514(K_30615, P16_30639, r_30637, mat5_30632->v, num(t57920), G17_30630, ({ Value t57919 = G.SIGNS_3218; element(t57919, Jmod((Jmod((num(i_30635->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3509(const Call& c) { (void)c;  return Value(f3509(c[0])); }
// own9 97321
double f3515(double j_30659, Value K_30642) { Globals& G = *now_; 
return double(i32((num(({ const Value t58022[] = {get(get(K_30642, NM(157), SITE(36390)), NM(144), SITE(36391)), Value(3701.0), Value(j_30659)}; call(G.hash_260, undefined, t58022, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 97321
Value w3517(const Call& c) { (void)c;   const double i_30646 = num(c.fn->held_()[0]); const Value K_30642 = c.fn->held_()[1];  Value q2_30661 = c[0]; 
return Value((!equal(q2_30661, Value(f3515((i_30646 - 1.0), K_30642))) && !equal(q2_30661, Value(f3515((i_30646 + 1.0), K_30642)))));
}
// leg3 98858
Value f3587(double a2_31233, double b_31234, Value col_31235, double q2_31236, double lw_31229, Value P16_31224) { if (missing(q2_31236)) q2_31236 = lw_31229; 
Value l_31237 = listed({Value(array()), Value(array())});
{ double h4_31238 = a2_31233;
for (; (h4_31238 <= b_31234); (void)(h4_31238 = (h4_31238 + ((b_31234 - a2_31233) / 8.0)))) {
{
(void)({ const Value t59138 = element(l_31237, 0.0); ({ const Value t59139[] = {listed({Value((-num(f3586(h4_31238)))), Value(h4_31238)})}; invoke(t59138, NM(2), SITE(37112), t59139, uint32_t(1)); }); });
(void)({ const Value t59140 = element(l_31237, 1.0); ({ const Value t59141[] = {listed({f3586(h4_31238), Value(h4_31238)})}; invoke(t59140, NM(2), SITE(37113), t59141, uint32_t(1)); }); });
}
} }
(void)({ const Value t59142 = P16_31224; ({ const Value t59143[] = {l_31237, col_31235, Value(q2_31236)}; invoke(t59142, NM(281), SITE(37114), t59143, uint32_t(3)); }); });
return undefined;
}
// flats_ 99122
Value f3609(Value K_31425, Value P16_31426, Value a2_31427, Value w_31428, Value s2_31429, Value X_31430, Value fl_31431, Value Z6_31432) { Globals& G = *now_; if (missing(Z6_31432)) Z6_31432 = Value(G.FZ_3314); 
const Value t59668 = K_31425; needObject(t59668); Value L3_31433 = get(t59668, NM(198), SITE(37319)); Value f3_31434 = ({ const Value t59669[] = {K_31425}; call(G.near6_2529, undefined, t59669, uint32_t(1)); }); double h4_31436 = 2.95; double g_31437 = 3.6; double top3_31438 = (g_31437 + (num(fl_31431) * h4_31436)); Value ti_31439 = ({ Value t59670 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t59670, double(i32((num(f3610(1.0, s2_31429)) * 5.0)) | i32(0.0))); }); double n3_31440 = Jmax(2.0, double(i32((num(w_31428) / 3.4)) | i32(0.0))); bool fine_31441 = ((less(get(get(K_31425, NM(158), SITE(37320)), NM(141), SITE(37321)), Value(0.05), 0) && less(get(L3_31433, NM(298), SITE(37322)), Value(0.4), 1)) && less(({ const Value t59671[] = {K_31425}; call(G.hourOf_3250, undefined, t59671, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t59672[] = {K_31425, P16_31426, X_31430, a2_31427, w_31428, Value(top3_31438), Z6_31432, Value(11.0), ({ const Value t59673[] = {({ const Value t59674 = ti_31439; ({ const Value t59675[] = {Value(function(w3611, "", 1, {}, 2))}; invoke(t59674, NM(16), SITE(37323), t59675, uint32_t(1)); }); })}; call(f3_31434, undefined, t59673, uint32_t(1)); })}; call(G.flank2_3322, undefined, t59672, uint32_t(9)); });
(void)({ const Value t59676 = P16_31426; ({ const Value t59677[] = {a2_31427, Value(0.0), w_31428, Value(top3_31438), ({ const Value t59678[] = {ti_31439}; call(f3_31434, undefined, t59678, uint32_t(1)); })}; invoke(t59676, NM(84), SITE(37324), t59677, uint32_t(5)); }); });
(void)({ const Value t59679[] = {K_31425, P16_31426, add(a2_31427, Value(0.2)), Value(g_31437), Value((num(w_31428) - 0.4)), Value((num(fl_31431) * h4_31436)), Value((n3_31440 * 2.0)), fl_31431, s2_31429, made(SHAPE(558), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3268, undefined, t59679, uint32_t(10)); });
Value rail3_31442 = ({ const Value t59680[] = {({ const Value t59681 = ti_31439; ({ const Value t59682[] = {Value(function(w3612, "", 1, {}, 2))}; invoke(t59681, NM(16), SITE(37325), t59682, uint32_t(1)); }); })}; call(f3_31434, undefined, t59680, uint32_t(1)); });
{ double e_31446 = 0.0;
for (; less(Value(e_31446), fl_31431, 0); (e_31446 = (e_31446 + 1.0))) {
{
(void)({ const Value t59684 = P16_31426; ({ const Value t59685[] = {add(a2_31427, Value(0.1)), Value(((g_31437 + (e_31446 * h4_31436)) + 0.08)), Value((num(w_31428) - 0.2)), Value(0.92), rail3_31442, Value(false)}; invoke(t59684, NM(84), SITE(37326), t59685, uint32_t(6)); }); });
if (less(get(P16_31426, NM(270), SITE(37327)), Value(5.0), 1)) {
{ double k_31447 = 0.0;
for (; (k_31447 < n3_31440); (k_31447 = (k_31447 + 1.0))) {
{
Value v_31448 = ({ const Value t59687[] = {s2_31429, Value(e_31446), Value((k_31447 + 9.0))}; call(G.hash_260, undefined, t59687, uint32_t(3)); });
if ((fine_31441 && less(v_31448, Value(0.22), 0))) {
(void)({ const Value t59688 = P16_31426; ({ const Value t59689[] = {({ Value t59690 = add(a2_31427, Value(0.4)); add(t59690, Value(((k_31447 * num(w_31428)) / n3_31440))); }), Value(((g_31437 + (e_31446 * h4_31436)) + 0.2)), Value(((num(w_31428) / n3_31440) * 0.5)), Value(0.9), ({ const Value t59691[] = {({ const Value t59692[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_31448) * 4.5))}; call(G.pickOf3_3316, undefined, t59692, uint32_t(2)); })}; call(f3_31434, undefined, t59691, uint32_t(1)); }), Value(false)}; invoke(t59688, NM(84), SITE(37328), t59689, uint32_t(6)); }); });
} else {
if (less(v_31448, Value(0.8), 1)) {
(void)({ const Value t59693 = P16_31426; ({ const Value t59694[] = {({ Value t59695 = add(a2_31427, Value(0.3)); add(t59695, Value((((k_31447 + 0.6) * num(w_31428)) / n3_31440))); }), Value(((g_31437 + (e_31446 * h4_31436)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t59696[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_31434, undefined, t59696, uint32_t(1)); }), Value(false)}; invoke(t59693, NM(84), SITE(37329), t59694, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t59697 = P16_31426; ({ const Value t59698[] = {({ const Value t59701 = ({ const Value t59699 = global(NM(181), SITE(37330)); ({ const Value t59700[] = {made(SHAPE(12), {Value((n3_31440 + 1.0))}), Value(function(w3613, "", 2, {a2_31427, w_31428, Value(n3_31440), Value(g_31437), Value(top3_31438)}, 2))}; invoke(t59699, NM(139), SITE(37331), t59700, uint32_t(2)); }); }); ({ const Value t59702[] = {({ const Value t59703 = global(NM(181), SITE(37332)); ({ const Value t59704[] = {made(SHAPE(12), {fl_31431}), Value(function(w3614, "", 2, {a2_31427, Value(g_31437), Value(h4_31436), w_31428}, 2))}; invoke(t59703, NM(139), SITE(37333), t59704, uint32_t(2)); }); })}; invoke(t59701, NM(418), SITE(37334), t59702, uint32_t(1)); }); }), ({ const Value t59705[] = {K_31425, Value(0.22)}; call(G.shade7_3269, undefined, t59705, uint32_t(2)); }), Value(0.7)}; invoke(t59697, NM(281), SITE(37335), t59698, uint32_t(3)); }); });
(void)({ const Value t59706 = P16_31426; ({ const Value t59707[] = {Value((num(a2_31427) - 0.05)), Value(top3_31438), add(w_31428, Value(0.1)), Value(0.5), ({ const Value t59708[] = {({ const Value t59709 = ti_31439; ({ const Value t59710[] = {Value(function(w3615, "", 1, {}, 2))}; invoke(t59709, NM(16), SITE(37336), t59710, uint32_t(1)); }); })}; call(f3_31434, undefined, t59708, uint32_t(1)); })}; invoke(t59706, NM(84), SITE(37337), t59707, uint32_t(5)); }); });
if (less(f3610(2.0, s2_31429), Value(0.5), 0)) {
(void)({ const Value t59711 = P16_31426; ({ const Value t59712[] = {add(a2_31427, Value((num(w_31428) * 0.3))), Value((top3_31438 + 0.5)), Value(2.6), Value(2.1), ({ const Value t59713[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_31434, undefined, t59713, uint32_t(1)); })}; invoke(t59711, NM(84), SITE(37338), t59712, uint32_t(5)); }); });
}
if (less(f3610(3.0, s2_31429), Value(0.5), 0)) {
{
(void)({ Value t59714 = add(a2_31427, Value(0.2)); double t59715 = (num(w_31428) * 0.5); f3593(K_31425, P16_31426, t59714, t59715, g_31437, add(s2_31429, Value(5.0)), X_31430, undefined); });
(void)({ const Value t59716 = P16_31426; ({ const Value t59717[] = {add(a2_31427, Value((num(w_31428) * 0.56))), Value(0.0), Value((num(w_31428) * 0.4)), Value((g_31437 - 0.6)), ({ const Value t59718 = K_31425; ({ const Value t59719[] = {({ const Value t59720 = K_31425; ({ const Value t59721[] = {({ const Value t59722 = L3_31433; ({ const Value t59723[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t59722, NM(302), SITE(37339), t59723, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t59724[] = {K_31425}; call(G.eve3_3261, undefined, t59724, uint32_t(1)); }))))}; invoke(t59720, NM(269), SITE(37340), t59721, uint32_t(3)); }); })}; invoke(t59718, NM(268), SITE(37341), t59719, uint32_t(1)); }); })}; invoke(t59716, NM(84), SITE(37342), t59717, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59725 = P16_31426; ({ const Value t59726[] = {add(a2_31427, Value(0.2)), Value(0.0), Value((num(w_31428) - 0.4)), Value((g_31437 - 0.3)), ({ const Value t59727[] = {({ const Value t59728 = ti_31439; ({ const Value t59729[] = {Value(function(w3616, "", 1, {}, 2))}; invoke(t59728, NM(16), SITE(37343), t59729, uint32_t(1)); }); })}; call(f3_31434, undefined, t59727, uint32_t(1)); })}; invoke(t59725, NM(84), SITE(37344), t59726, uint32_t(5)); }); });
(void)({ const Value t59730 = P16_31426; ({ const Value t59731[] = {add(a2_31427, Value((num(w_31428) * 0.4))), Value(0.0), Value((num(w_31428) * 0.2)), Value(2.5), ({ const Value t59732 = K_31425; ({ const Value t59733[] = {({ const Value t59734 = K_31425; ({ const Value t59735[] = {({ const Value t59736 = L3_31433; ({ const Value t59737[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59736, NM(302), SITE(37345), t59737, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t59738[] = {K_31425}; call(G.eve3_3261, undefined, t59738, uint32_t(1)); }))))}; invoke(t59734, NM(269), SITE(37346), t59735, uint32_t(3)); }); })}; invoke(t59732, NM(268), SITE(37347), t59733, uint32_t(1)); }); })}; invoke(t59730, NM(84), SITE(37348), t59731, uint32_t(5)); }); });
{ double e_31455 = 0.0;
for (; (e_31455 < 3.0); (e_31455 = (e_31455 + 1.0))) {
(void)({ const Value t59740 = P16_31426; ({ const Value t59741[] = {({ const Value t59742[] = {Value(({ double t59743 = (num(s2_31429) * 3.0); (t59743 + e_31455); })), add(a2_31427, Value((num(w_31428) * (0.1 + (0.12 * e_31455))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t59742, uint32_t(7)); }), ({ const Value t59744[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_31434, undefined, t59744, uint32_t(1)); }), Value(false)}; invoke(t59740, NM(280), SITE(37349), t59741, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3609(const Call& c) { (void)c;  return Value(f3609(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 99136
Value w3614(const Call& c) { (void)c;   const Value a2_31427 = c.fn->held_()[0]; const double g_31437 = num(c.fn->held_()[1]); const double h4_31436 = num(c.fn->held_()[2]); const Value w_31428 = c.fn->held_()[3];  Value __31451 = c[0]; Value e_31452 = c[1]; 
return listed({listed({add(a2_31427, Value(0.1)), Value(((g_31437 + (num(e_31452) * h4_31436)) + 1.0))}), listed({Value((num(add(a2_31427, w_31428)) - 0.1)), Value(((g_31437 + (num(e_31452) * h4_31436)) + 1.0))})});
}
// function 99175
Value w3625(const Call& c) { (void)c;   const Value a2_31481 = c.fn->held_()[0]; const Value w_31482 = c.fn->held_()[1];  Value __31493 = c[0]; Value e_31494 = c[1]; Value l_31495 = c[2]; 
Value x_31496 = ({ Value t59851 = add(a2_31481, Value(0.8)); add(t59851, Value(({ double t59850 = ((num(w_31482) - 1.6) * num(e_31494)); (t59850 / Jmax(3.0, (double(i32((num(w_31482) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_31496, Value(4.0)}), listed({x_31496, Value(5.2)})});
}
// signal 100259
Value f3720(Value K_32144, Value P16_32145, double a2_32146, double kind3_32147, Value s2_32148) { Globals& G = *now_; 
Value f3_32149 = ({ const Value t61605[] = {K_32144}; call(G.near6_2529, undefined, t61605, uint32_t(1)); }); Value st4_32150 = ({ const Value t61611 = ({ Value t61607; t61607 = ({ const Value t61608 = get(K_32144, NM(157), SITE(38222)); const Value t61609 = get(t61608, NM(1690), SITE(38223)); if (t61609.none()) goto L61606; ({ const Value t61610[] = {get(K_32144, NM(78), SITE(38224)), s2_32148}; call(t61609, t61608, t61610, uint32_t(2)); }); }); L61606: t61607; }); !t61611.none() ? t61611 : Value(0.0); });
if (!truthy(kind3_32147)) {
{
(void)({ const Value t61612 = P16_32145; ({ const Value t61613[] = {listed({listed({listed({Value(a2_32146), Value(0.0)}), listed({Value(a2_32146), Value(5.7)})}), listed({listed({Value(a2_32146), Value(5.5)}), listed({Value((a2_32146 + 2.6)), Value(5.7)})})}), ({ const Value t61614[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32149, undefined, t61614, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P16_32145, NM(270), SITE(38225))))))}; invoke(t61612, NM(281), SITE(38226), t61613, uint32_t(3)); }); });
(void)({ const Value t61615 = P16_32145; ({ const Value t61616[] = {Value((a2_32146 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t61617[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32149, undefined, t61617, uint32_t(1)); })}; invoke(t61615, NM(84), SITE(38227), t61616, uint32_t(5)); }); });
(void)({ const Value t61618 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t61619[] = {Value(function(w3721, "", 2, {Value(a2_32146), st4_32150, P16_32145, K_32144, f3_32149}, 2))}; invoke(t61618, NM(21), SITE(38228), t61619, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t61620 = P16_32145; ({ const Value t61621[] = {listed({listed({listed({Value(a2_32146), Value(0.0)}), listed({Value(a2_32146), Value(3.3)})})}), ({ const Value t61622[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32149, undefined, t61622, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P16_32145, NM(270), SITE(38229))))))}; invoke(t61620, NM(281), SITE(38230), t61621, uint32_t(3)); }); });
(void)({ const Value t61623 = P16_32145; ({ const Value t61624[] = {Value((a2_32146 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t61625[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32149, undefined, t61625, uint32_t(1)); })}; invoke(t61623, NM(84), SITE(38231), t61624, uint32_t(5)); }); });
bool go4_32155 = equal(st4_32150, Value(0.0));
(void)({ const Value t61626 = P16_32145; ({ const Value t61627[] = {Value((a2_32146 - 0.15)), Value((go4_32155 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t61628 = K_32144; ({ const Value t61629[] = {(go4_32155 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t61628, NM(268), SITE(38232), t61629, uint32_t(1)); }); }), Value(false)}; invoke(t61626, NM(84), SITE(38233), t61627, uint32_t(6)); }); });
(void)({ const Value t61630[] = {K_32144, ({ const Value t61631 = P16_32145; ({ const Value t61632[] = {Value(a2_32146)}; invoke(t61631, NM(122), SITE(38234), t61632, uint32_t(1)); }); }), ({ const Value t61633 = P16_32145; ({ const Value t61634[] = {Value((go4_32155 ? 2.7 : 3.1))}; invoke(t61633, NM(276), SITE(38235), t61634, uint32_t(1)); }); }), Value((1.1 * num(get(P16_32145, NM(270), SITE(38236))))), (go4_32155 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t61635[] = {K_32144}; call(G.eve3_3261, undefined, t61635, uint32_t(1)); })))))}; call(G.glow3_2533, undefined, t61630, uint32_t(6)); });
}
}
return undefined;
}
// marks2 105321
Value f3884(Value w_33586, Value land2_33587, Value a2_33588, Value b_33589, Value fine_33590) { Globals& G = *now_; 
Value l_33591 = Value(array());
for (Walk t64638((truthy(get(w_33586, NM(131), SITE(39810))) ? G.NONE3_3542 : ({ const Value t64639 = w_33586; ({ const Value t64640[] = {Value((num(a2_33588) - 180.0)), add(b_33589, Value(180.0)), TX(83)}; invoke(t64639, NM(75), SITE(39809), t64640, uint32_t(3)); }); }))); t64638.next();) { Value q2_33592 = t64638.now();
{
for (Walk t64641(listed({listed({get(q2_33592, NM(78), SITE(39811)), Value(1.0)}), listed({get(q2_33592, NM(76), SITE(39812)), Value((-1.0))})})); t64641.next();) { const Value t64642 = listOf(t64641.now()); Value m3_33593 = element(t64642, 0.0); Value dir_33594 = element(t64642, 1.0);
for (Walk t64643(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t64643.next();) { Value e_33595 = t64643.now();
(void)({ const Value t64644 = l_33591; ({ const Value t64645[] = {add(m3_33593, Value((num(dir_33594) * num(e_33595))))}; invoke(t64644, NM(2), SITE(39813), t64645, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_33592, NM(404), SITE(39814))) && less(get(q2_33592, NM(485), SITE(39815)), Value(4.0), 1))) {
(void)({ const Value t64646 = l_33591; ({ Arr* t64647 = array(1); spread(t64647, ({ const Value t64648 = f3840(land2_33587, q2_33592); ({ const Value t64649[] = {Value(function(w3885, "", 2, {fine_33590}, 2))}; invoke(t64648, NM(53), SITE(39816), t64649, uint32_t(1)); }); })); const Value t64647r = invoke(t64646, NM(2), SITE(39817), t64647->a, uint32_t(t64647->n)); keep(t64647); t64647r; }); });
}
}
}
return l_33591;
}
// to2 105873
double f4005(Value p_34238, double bx3_34179, double bz_34180) { 
return ({ double t65768 = (num(element(p_34238, 0.0)) * bx3_34179); (t65768 + (num(element(p_34238, 2.0)) * bz_34180)); });
}
// facet 105892
Value f4007(Value p_34243, Value q2_34244, Value r_34245, double bx3_34179, double bz_34180, Value Q6_34154, double dx_34174, double dz_34175) { Globals& G = *now_; 
Value u_34246 = listed({Value(({ Value t65770 = element(q2_34244, 0.0); (num(t65770) - num(element(p_34243, 0.0))); })), Value(({ Value t65771 = element(q2_34244, 1.0); (num(t65771) - num(element(p_34243, 1.0))); })), Value(({ Value t65772 = element(q2_34244, 2.0); (num(t65772) - num(element(p_34243, 2.0))); }))}); Value v_34247 = listed({Value(({ Value t65773 = element(r_34245, 0.0); (num(t65773) - num(element(p_34243, 0.0))); })), Value(({ Value t65774 = element(r_34245, 1.0); (num(t65774) - num(element(p_34243, 1.0))); })), Value(({ Value t65775 = element(r_34245, 2.0); (num(t65775) - num(element(p_34243, 2.0))); }))}); double nx_34248 = ({ double t65778 = ({ Value t65776 = element(u_34246, 1.0); (num(t65776) * num(element(v_34247, 2.0))); }); (t65778 - ({ Value t65777 = element(u_34246, 2.0); (num(t65777) * num(element(v_34247, 1.0))); })); }); double ny_34249 = ({ double t65781 = ({ Value t65779 = element(u_34246, 2.0); (num(t65779) * num(element(v_34247, 0.0))); }); (t65781 - ({ Value t65780 = element(u_34246, 0.0); (num(t65780) * num(element(v_34247, 2.0))); })); }); double nz_34250 = ({ double t65784 = ({ Value t65782 = element(u_34246, 0.0); (num(t65782) * num(element(v_34247, 1.0))); }); (t65784 - ({ Value t65783 = element(u_34246, 1.0); (num(t65783) * num(element(v_34247, 0.0))); })); }); double l_34251 = ({ const double t65785 = Jhypot({nx_34248, ny_34249, nz_34250}); truthy(t65785) ? t65785 : 1.0; }); double s2_34252 = ((((nx_34248 * bx3_34179) + (nz_34250 * bz_34180)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t65786[] = {Value((1.0 + (num(get(Q6_34154, NM(136), SITE(40779))) * ((0.42 * (((s2_34252 * ny_34249) / l_34251) - 0.28)) + (((0.3 * s2_34252) * ((nx_34248 * dx_34174) + (nz_34250 * dz_34175))) / l_34251))))), Value(0.58), Value(1.3)}; call(G.clamp4_256, undefined, t65786, uint32_t(3)); });
}
// function 107364
Value w4099(const Call& c) { (void)c;     Value u_34996 = c[0]; 
return Value((1.0 - num(u_34996)));
}
// function 112381
Value w4265(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36369 = c.fn->held_()[0];  Value s3_36380 = c[0]; 
return Value(((((((!truthy(get(s3_36380, NM(284), SITE(42671))) && ({ Value t69256 = get(s3_36380, NM(13), SITE(42672)); less(t69256, Value((0.3 * num(get(s3_36380, NM(484), SITE(42673))))), 0); })) && ({ Value t69258 = ({ const Value t69257[] = {get(s3_36380, NM(260), SITE(42674)), get(s3_36380, NM(261), SITE(42675)), get(q2_36369, NM(260), SITE(42676)), get(q2_36369, NM(261), SITE(42677))}; call(G.cross3_3815, undefined, t69257, uint32_t(4)); }); less(t69258, Value((0.92 * num(get(s3_36380, NM(4), SITE(42678))))), 1); })) && ({ Value t69259 = get(q2_36369, NM(263), SITE(42679)); less(t69259, Value((num(get(s3_36380, NM(263), SITE(42680))) - 0.2)), 1); })) && ({ Value t69260 = get(q2_36369, NM(263), SITE(42681)); less(t69260, add(get(s3_36380, NM(263), SITE(42682)), Value(1.6)), 0); })) && ({ Value t69261 = get(q2_36369, NM(260), SITE(42683)); less(t69261, Value((num(get(s3_36380, NM(260), SITE(42684))) - 2.5)), 1); })) && ({ Value t69262 = get(q2_36369, NM(261), SITE(42685)); less(t69262, add(get(s3_36380, NM(261), SITE(42686)), Value(2.5)), 0); })));
}
// w 112876
Value f4324(Value x_36653, double ha_36643, double hb_36644, Value a2_36641, Value b_36642) { Globals& G = *now_; 
return ({ const Value t69927[] = {Value(ha_36643), Value(hb_36644), ({ const Value t69928[] = {Value(({ double t69929 = (num(x_36653) - num(a2_36641)); (t69929 / (num(b_36642) - num(a2_36641))); }))}; call(G.clamp4_256, undefined, t69928, uint32_t(1)); })}; call(G.mix3_257, undefined, t69927, uint32_t(3)); });
}
// uv 112902
Value f4337(Value t_36704, double y2_36705, Value w2_36706, Value U2_36549, double xs_36680, Value tube7_36679, Value card4_36538, double W9_36547, double T5_36548) { 
double k_36707 = (std::fabs((Jmod((Jmod(((num(t_36704) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_36707 = (-k_36707));
return f4310(Value((xs_36680 + (((truthy(tube7_36679) ? ((-0.04) + (0.15 * k_36707)) : ((0.97 * k_36707) * 0.5)) * 2.0) * num(w2_36706)))), Value(y2_36705), card4_36538, W9_36547, T5_36548);
}
// back5 113031
Value f4362(Value x_36850, Value sx_36851, Value n3_36852, Value col2_36853, double high4_36854, Value s2_36559, Value f3_36537, Box* B13_36571, Box* D10_36572, Value tone3_36540, Value V5_36541, Box* at15_36565) { Globals& G = *now_; 
Value d_36858 = add(B13_36571->v, Value((num(D10_36572->v) * (0.5 + (0.25 * num(f4363(1.0, s2_36559, sx_36851))))))); Value y_36859 = get(s2_36559, NM(262), SITE(43463)); double top3_36860 = ({ Value t70075 = get(s2_36559, NM(263), SITE(43464)); Jmin(Jmin(num(t70075), num(add(y_36859, get(s2_36559, NM(209), SITE(43465))))), high4_36854); });
(void)({ Value t70077 = add(B13_36571->v, D10_36572->v); Value t70078 = add(y_36859, Value(0.45)); f4366(B13_36571->v, t70077, y_36859, t70078, ({ const Value t70076[] = {col2_36853, Value(0.7)}; call(G.dark3_3839, undefined, t70076, uint32_t(2)); }), MISSING, x_36850, sx_36851, n3_36852, f3_36537, V5_36541, at15_36565); });
(void)({ Value t70080 = add(B13_36571->v, D10_36572->v); f4366(B13_36571->v, t70080, Value((top3_36860 - 0.28)), Value(top3_36860), ({ const Value t70079[] = {col2_36853, Value(0.82)}; call(G.dark3_3839, undefined, t70079, uint32_t(2)); }), MISSING, x_36850, sx_36851, n3_36852, f3_36537, V5_36541, at15_36565); });
(void)({ double t70082 = (num(d_36858) - 0.62); Value t70083 = add(d_36858, Value(0.62)); Value t70084 = add(y_36859, Value(2.2)); f4366(Value(t70082), t70083, y_36859, t70084, ({ const Value t70081[] = {col2_36853, Value(0.55)}; call(G.dark3_3839, undefined, t70081, uint32_t(2)); }), 2.0, x_36850, sx_36851, n3_36852, f3_36537, V5_36541, at15_36565); });
(void)({ double t70090 = (num(d_36858) - 0.5); Value t70091 = add(d_36858, Value(0.5)); Value t70092 = add(y_36859, Value(2.1)); f4366(Value(t70090), t70091, y_36859, t70092, ({ const Value t70089 = ({ Value t70086; t70086 = ({ const Value t70087 = get(tone3_36540, NM(1008), SITE(43466)); if (t70087.none()) goto L70085; element(t70087, (less(f4363(2.0, s2_36559, sx_36851), Value(0.5), 0) ? 0.0 : 1.0)); }); L70085: t70086; }); truthy(t70089) ? t70089 : ({ const Value t70088[] = {col2_36853, Value(0.7)}; call(G.dark3_3839, undefined, t70088, uint32_t(2)); }); }), 3.0, x_36850, sx_36851, n3_36852, f3_36537, V5_36541, at15_36565); });
Value e2_36861 = add(B13_36571->v, Value((num(D10_36572->v) * (0.16 + (0.14 * num(f4363(3.0, s2_36559, sx_36851)))))));
if (!truthy(({ Value t70094; t70094 = ({ const Value t70095 = get(f3_36537, NM(538), SITE(43467)); if (t70095.none()) goto L70093; ({ const Value t70096[] = {Value(function(w4367, "", 1, {x_36850, y_36859, e2_36861}, 2))}; invoke(t70095, NM(56), SITE(43468), t70096, uint32_t(1)); }); }); L70093: t70094; }))) {
(void)({ Value t70099 = add(e2_36861, Value(1.2)); Value t70100 = add(y_36859, Value(1.75)); Value t70101 = add(y_36859, Value(2.35)); f4366(e2_36861, t70099, t70100, t70101, ({ const Value t70097[] = {({ const Value t70098 = get(tone3_36540, NM(1041), SITE(43469)); truthy(t70098) ? t70098 : col2_36853; }), Value(0.38)}; call(G.dark3_3839, undefined, t70097, uint32_t(2)); }), 1.0, x_36850, sx_36851, n3_36852, f3_36537, V5_36541, at15_36565); });
}
return undefined;
}
// carla 114294
Value w4482(const Call& c) { Globals& G = *now_; (void)c;     Value K_37603 = c[0]; const Value t71272 = c[1]; needObject(t71272); Value X_37604 = get(t71272, NM(122), SITE(44450)); Value d_37605 = get(t71272, NM(253), SITE(44451)); 
(void)({ const Value t71273 = K_37603; ({ const Value t71274[] = {X_37604, d_37605}; invoke(t71273, NM(54), SITE(44452), t71274, uint32_t(2)); }); });

(void)({ Value t71275 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4483(t71275, get(G.C3_3894, NM(107), SITE(44453)), MISSING, K_37603, X_37604, d_37605); });
(void)({ Value t71277 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4483(t71277, ({ const Value t71276[] = {get(G.C3_3894, NM(107), SITE(44454)), Value(0.9)}; call(G.dim11_3893, undefined, t71276, uint32_t(2)); }), MISSING, K_37603, X_37604, d_37605); });
(void)({ Value t71279 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4483(t71279, ({ const Value t71278[] = {get(G.C3_3894, NM(107), SITE(44455)), Value(0.9)}; call(G.dim11_3893, undefined, t71278, uint32_t(2)); }), MISSING, K_37603, X_37604, d_37605); });
(void)({ Value t71280 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4483(t71280, get(G.C3_3894, NM(1807), SITE(44456)), MISSING, K_37603, X_37604, d_37605); });
(void)({ Value t71281 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4483(t71281, get(G.C3_3894, NM(1807), SITE(44457)), MISSING, K_37603, X_37604, d_37605); });
(void)({ Value t71282 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4483(t71282, get(G.C3_3894, NM(1163), SITE(44458)), 0.01, K_37603, X_37604, d_37605); });
(void)({ Value t71283 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4483(t71283, get(G.C3_3894, NM(101), SITE(44459)), 0.015, K_37603, X_37604, d_37605); });
(void)({ Value t71285 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4483(t71285, ({ const Value t71284[] = {get(G.C3_3894, NM(1163), SITE(44460)), Value(0.84)}; call(G.dim11_3893, undefined, t71284, uint32_t(2)); }), 0.02, K_37603, X_37604, d_37605); });
(void)({ Value t71287 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4483(t71287, ({ const Value t71286[] = {get(G.C3_3894, NM(1163), SITE(44461)), Value(0.9)}; call(G.dim11_3893, undefined, t71286, uint32_t(2)); }), 0.025, K_37603, X_37604, d_37605); });
(void)({ const Value t71288 = K_37603; ({ const Value t71289[] = {add(X_37604, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_37605) - 0.035)), get(G.C3_3894, NM(817), SITE(44462))}; invoke(t71288, NM(267), SITE(44463), t71289, uint32_t(5)); }); });
(void)({ Value t71291 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4483(t71291, ({ const Value t71290[] = {get(G.C3_3894, NM(99), SITE(44464)), Value(0.85)}; call(G.dim11_3893, undefined, t71290, uint32_t(2)); }), 0.01, K_37603, X_37604, d_37605); });
(void)({ const Value t71292 = K_37603; ({ const Value t71293[] = {add(X_37604, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_37605) - 0.012)), get(G.C3_3894, NM(169), SITE(44465))}; invoke(t71292, NM(267), SITE(44466), t71293, uint32_t(5)); }); });
(void)({ const Value t71294 = K_37603; ({ const Value t71295[] = {Value((num(X_37604) - 0.01)), Value(1.63), Value(0.105), Value((num(d_37605) - 0.02)), get(G.C3_3894, NM(99), SITE(44467))}; invoke(t71294, NM(267), SITE(44468), t71295, uint32_t(5)); }); });
(void)({ Value t71296 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4483(t71296, get(G.C3_3894, NM(169), SITE(44469)), 0.03, K_37603, X_37604, d_37605); });
(void)({ Value t71298 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4483(t71298, ({ const Value t71297[] = {get(G.C3_3894, NM(169), SITE(44470)), Value(0.9)}; call(G.dim11_3893, undefined, t71297, uint32_t(2)); }), 0.008, K_37603, X_37604, d_37605); });
return undefined;
}
// list 114698
Value w4515(const Call& c) { (void)c;   const Value w_37734 = c.fn->held_()[0];  Value a2_37749 = c[0]; Value b_37750 = c[1]; Value kind3_37751 = c[2]; 
return (truthy(({ const Value t71634 = kind3_37751; !truthy(t71634) ? t71634 : Value(!equal(kind3_37751, TX(222))); })) ? Value(array()) : ({ const Value t71632 = w_37734; ({ const Value t71633[] = {a2_37749, b_37750, TX(222)}; invoke(t71632, NM(75), SITE(44723), t71633, uint32_t(3)); }); }));
}
// places2 114789
Value f4518(Value S37_37773, Value E2_37771, double a2_37760, Value b_37761, Value L3_37756, Value F7_37772, bool home2_37774, Value m3_37758, Value sc_37755, Value S03_37759, Value seats2_37775, Value out10_37757, Value cache2_37762) { Globals& G = *now_; 
if (truthy(get(S37_37773, NM(284), SITE(44777)))) {
(void)f4519(S37_37773, E2_37771, a2_37760, b_37761, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
}
Value wide4_37780 = ({ const Value t71882 = get(S37_37773, NM(331), SITE(44778)); truthy(t71882) ? t71882 : Value(12.1); });
{ double X_37796 = a2_37760;
for (; less(Value(X_37796), b_37761, 0); (void)(X_37796 = (X_37796 + 20.0))) {
if ((({ double t71884 = X_37796; less(Value(t71884), add(E2_37771, Value(40.0)), 0); }) && ({ double t71885 = X_37796; (t71885 > ((-G.BACK2_3915) - 20.0)); }))) {
for (Walk t71886(listed({Value((-1.0)), Value(1.0)})); t71886.next();) { Value s2_37797 = t71886.now();
{
double o_37798 = (less(s2_37797, Value(0.0), 0) ? G.EL2_3910 : G.ER2_3911);
(void)({ double t71887 = X_37796; double t71888 = (X_37796 + 20.0); double t71889 = (o_37798 + (num(s2_37797) * (truthy(get(S37_37773, NM(284), SITE(44779))) ? 17.2 : 12.2))); f4541(Value(t71887), Value(t71888), o_37798, Value(t71889), Value((-0.005)), f4520(X_37796, S37_37773, sc_37755), 0.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
}
}
} }
(void)({ wide4_37780; undefined; });
for (Walk t71890(listed({Value((-1.0)), Value(1.0)})); t71890.next();) { Value s2_37799 = t71890.now();
{ Box* n3_37800 = box(Value(std::floor(((a2_37760 - 45.0) / G.G13_3918))));
for (bool t71891 = false;; t71891 = true) { if (t71891) { n3_37800 = box(n3_37800->v); (n3_37800->v = Value((num(n3_37800->v) + 1.0)));
 } if (!less(Value((({ Value t71892 = n3_37800->v; (num(t71892) * G.G13_3918); }) - 10.0)), b_37761, 0)) break;
{
Value K_37801 = f4136(S37_37773, n3_37800->v, s2_37799, F7_37772, 1.0);
if (truthy(({ const bool t71893 = home2_37774; !t71893 ? Value(t71893) : get(m3_37758, NM(700), SITE(44780)); }))) {
{
if ((less(s2_37799, Value(0.0), 0) && equal(n3_37800->v, Value(1.0)))) {
{
(void)({ const Value t71896 = ({ const Value t71894 = get(K_37801, NM(208), SITE(44781)); ({ const Value t71895[] = {Value(function(w4521, "", 1, {}, 2))}; invoke(t71894, NM(53), SITE(44782), t71895, uint32_t(1)); }); }); set(K_37801, NM(208), t71896, SITE(44783)); t71896; });
(void)({ const double t71897 = 0.0; set(get(K_37801, NM(164), SITE(44784)), NM(55), Value(t71897), SITE(44785)); t71897; });
}
}
(void)f4479(K_37801, f4478(m3_37758, get(m3_37758, NM(700), SITE(44786))));
}
}
Value low9_37803 = construct(global(NM(428), SITE(44787)), nullptr, uint32_t(0));
for (Walk t71898(get(K_37801, NM(208), SITE(44788))); t71898.next();) { Value f3_37812 = t71898.now();
{
double X_37813 = (num(({ Value t71899 = element(element(get(f3_37812, NM(259), SITE(44789)), 0.0), 0.0); add(t71899, element(element(get(f3_37812, NM(259), SITE(44790)), 2.0), 0.0)); })) / 2.0);
if (!f4538(Value(X_37813), a2_37760, b_37761)) {
continue;
}
Value y_37814 = f4523(get(f3_37812, NM(271), SITE(44791)), S37_37773, low9_37803, a2_37760, b_37761, sc_37755, s2_37799, S03_37759, cache2_37762, out10_37757); Value q2_37815 = ({ const Value t71900 = get(f3_37812, NM(259), SITE(44792)); ({ const Value t71901[] = {Value(function(w4524, "", 1, {y_37814, s2_37799, out10_37757, cache2_37762, sc_37755, S03_37759}, 2))}; invoke(t71900, NM(16), SITE(44793), t71901, uint32_t(1)); }); });
(void)({ const Value t71902 = L3_37756; ({ const Value t71903[] = {element(q2_37815, 0.0), element(q2_37815, 1.0), element(q2_37815, 2.0), element(q2_37815, 3.0), (truthy(get(f3_37812, NM(160), SITE(44802))) ? f4539(get(f3_37812, NM(167), SITE(44794)), sc_37755) : (((equal(get(f3_37812, NM(87), SITE(44797)), Value(2.0)) && (std::fabs(({ Value t71906 = element(element(get(f3_37812, NM(259), SITE(44798)), 1.0), 0.0); (num(t71906) - num(element(element(get(f3_37812, NM(259), SITE(44799)), 0.0), 0.0))); })) > 0.5)) && (({ Value t71907 = element(element(get(f3_37812, NM(259), SITE(44800)), 2.0), 1.0); (num(t71907) - num(element(element(get(f3_37812, NM(259), SITE(44801)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t71904 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71905[] = {Value(function(w4525, "", 1, {f3_37812}, 2))}; invoke(t71904, NM(16), SITE(44795), t71905, uint32_t(1)); }); }) : get(f3_37812, NM(167), SITE(44796)))), get(f3_37812, NM(87), SITE(44803))}; invoke(t71902, NM(1665), SITE(44804), t71903, uint32_t(6)); }); });
}
}
(void)({ const Value t71908 = get(K_37801, NM(164), SITE(44805)); ({ const Value t71909[] = {Value(function(w4526, "", 1, {seats2_37775, Value(a2_37760), b_37761, s2_37799, S37_37773, low9_37803, sc_37755, S03_37759, cache2_37762, out10_37757}, 2))}; invoke(t71908, NM(21), SITE(44806), t71909, uint32_t(1)); }); });
(void)({ const Value t71910 = get(K_37801, NM(293), SITE(44807)); ({ const Value t71911[] = {Value(function(w4527, "", 2, {S37_37773, out10_37757, Value(reinterpret_cast<uint64_t>(n3_37800), 0), s2_37799, Value(a2_37760), b_37761, cache2_37762, sc_37755, S03_37759}, 2))}; invoke(t71910, NM(21), SITE(44808), t71911, uint32_t(1)); }); });
}
} }
}
{
double n3_37827 = 0.0;
for (Walk t71912(f4137(S37_37773, Value(a2_37760), Value(Jmin(num(b_37761), num(E2_37771))), F7_37772)); t71912.next();) { Value q2_37828 = t71912.now();
if (truthy(({ const Value t71915 = ({ const Value t71913 = get(q2_37828, NM(167), SITE(44809)); !truthy(t71913) ? t71913 : Value(f4538(element(element(get(q2_37828, NM(259), SITE(44810)), 0.0), 0.0), a2_37760, b_37761)); }); !truthy(t71915) ? t71915 : Value(({ Value t71914 = element(element(get(q2_37828, NM(259), SITE(44811)), 1.0), 0.0); less(t71914, Value((-G.BACK2_3915)), 1); })); }))) {
{
double h4_37829 = (truthy(get(q2_37828, NM(146), SITE(44813))) ? (0.01 + (0.004 * num(get(q2_37828, NM(146), SITE(44812))))) : (0.008 + (0.004 * Jmod(({ const double t71916 = n3_37827; n3_37827 = (t71916 + 1.0); t71916; }), 3.0))));
(void)({ const Value t71917 = L3_37756; ({ Arr* t71918 = array(3); spread(t71918, ({ const Value t71919 = get(q2_37828, NM(259), SITE(44814)); ({ const Value t71920[] = {Value(function(w4528, "", 2, {Value(h4_37829), q2_37828, out10_37757, cache2_37762, sc_37755, S03_37759}, 2))}; invoke(t71919, NM(16), SITE(44815), t71920, uint32_t(1)); }); })); t71918->push(f4539(get(q2_37828, NM(167), SITE(44816)), sc_37755)); t71918->push(Value(0.0)); const Value t71918r = invoke(t71917, NM(1665), SITE(44817), t71918->a, uint32_t(t71918->n)); keep(t71918); t71918r; }); });
}
}
}
}
if (equal(get(S37_37773, NM(67), SITE(44818)), Value(1.0))) {
{
Value lime_37833 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t71921(listed({Value((G.EL2_3910 + 0.2)), Value((G.ER2_3911 - 0.2)), Value(G.MID2_3916)})); t71921.next();) { Value o_37834 = t71921.now();
{ double X_37835 = (std::ceil((a2_37760 / 5.0)) * 5.0);
for (; less(Value(X_37835), b_37761, 0); (void)(X_37835 = (X_37835 + 5.0))) {
if ((({ double t71923 = X_37835; (t71923 > (-G.BACK2_3915)); }) && less(Value(X_37835), E2_37771, 0))) {
(void)({ double t71925 = X_37835; double t71926 = ({ double t71924 = X_37835; (t71924 + (equal(o_37834, Value(G.MID2_3916)) ? 2.4 : 5.0)); }); double t71927 = (num(o_37834) - 0.05); f4541(Value(t71925), Value(t71926), t71927, add(o_37834, Value(0.05)), Value(0.012), lime_37833, 3.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
} }
}
if (f4538(Value(0.0), a2_37760, b_37761)) {
{
(void)({ double t71928 = (G.EL2_3910 + 0.2); f4541(Value((-0.1)), Value(0.1), t71928, Value((G.ER2_3911 - 0.2)), Value(0.014), lime_37833, 3.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71929 = (G.EL2_3910 + 0.2); f4541(Value((-0.4)), Value((-0.34)), t71929, Value((G.ER2_3911 - 0.2)), Value(0.014), lime_37833, 3.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
}
if (f4538(F7_37772, a2_37760, b_37761)) {
{ double i_37836 = 0.0;
for (; (i_37836 < 16.0); (i_37836 = (i_37836 + 1.0))) {
for (Walk t71931(listed({Value(0.0), Value(1.0)})); t71931.next();) { Value j_37837 = t71931.now();
(void)({ Value t71934 = add(F7_37772, Value((num(j_37837) * 0.6))); Value t71935 = add(add(F7_37772, Value((num(j_37837) * 0.6))), Value(0.6)); double t71936 = ({ double t71932 = (G.EL2_3910 + 0.2); (t71932 + (i_37836 * 0.62)); }); double t71937 = (({ double t71933 = (G.EL2_3910 + 0.2); (t71933 + (i_37836 * 0.62)); }) + 0.62); f4541(t71934, t71935, t71936, Value(t71937), Value(0.014), (truthy(double(i32(num(add(Value(i_37836), j_37837))) & i32(1.0))) ? lime_37833 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
} }
}
}
}
return undefined;
}
// function 114825
Value w4527(const Call& c) { (void)c;   const Value S37_37773 = c.fn->held_()[0]; const Value out10_37757 = c.fn->held_()[1]; Box* n3_37800 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_37799 = c.fn->held_()[3]; const double a2_37760 = num(c.fn->held_()[4]); const Value b_37761 = c.fn->held_()[5]; const Value cache2_37762 = c.fn->held_()[6]; const Value sc_37755 = c.fn->held_()[7]; const Value S03_37759 = c.fn->held_()[8];  Value e_37825 = c[0]; Value i_37826 = c[1]; 
if (truthy(({ const bool t72007 = f4538(get(e_37825, NM(122), SITE(44834)), a2_37760, b_37761); !t72007 ? Value(t72007) : ({ const Value t72006 = ({ const bool t72005 = !truthy(get(e_37825, NM(102), SITE(44835))); t72005 ? Value(t72005) : get(S37_37773, NM(284), SITE(44836)); }); truthy(t72006) ? t72006 : Value((Jmod(num(i_37826), 2.0) == 0.0)); }); }))) {
(void)({ const Value t72008 = get(out10_37757, NM(293), SITE(44837)); ({ const Value t72009[] = {({ Obj* t72010 = object(7); t72010->put(NM(259), ({ Value t72011 = get(e_37825, NM(122), SITE(44838)); Value t72012 = f4522(get(e_37825, NM(253), SITE(44839)), s2_37799); f4536(t72011, t72012, get(e_37825, NM(8), SITE(44840)), out10_37757, cache2_37762, sc_37755, S03_37759); })); t72010->put(NM(165), get(e_37825, NM(165), SITE(44841))); t72010->put(NM(167), get(e_37825, NM(167), SITE(44842))); t72010->put(NM(134), get(e_37825, NM(134), SITE(44843))); t72010->put(NM(220), add(Value((num(n3_37800->v) * 2.0)), s2_37799)); copyInto(t72010, get(e_37825, NM(1654), SITE(44844))); copyInto(t72010, (truthy(get(e_37825, NM(1729), SITE(44848))) ? made(SHAPE(656), {({ Value t72014 = get(e_37825, NM(122), SITE(44845)); f4536(t72014, f4522(Value(({ Value t72013 = get(e_37825, NM(253), SITE(44846)); (num(t72013) - num(get(e_37825, NM(1729), SITE(44847)))); })), s2_37799), Value(0.05), out10_37757, cache2_37762, sc_37755, S03_37759); })}) : Value(object()))); Value{t72010}; })}; invoke(t72008, NM(2), SITE(44849), t72009, uint32_t(1)); }); });
}
return undefined;
}
// face5 114726
Value f4540(Value X02_37885, Value X12_37886, double o0_37887, Value o1_37888, double y02_37889, Value y12_37890, Value c2_37891, double k_37892, Value L3_37756, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { if (missing(k_37892)) k_37892 = 3.0; 
return ({ const Value t72071 = L3_37756; ({ const Value t72072[] = {f4536(X02_37885, Value(o0_37887), Value(y02_37889), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(X12_37886, o1_37888, Value(y02_37889), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(X12_37886, o1_37888, y12_37890, out10_37757, cache2_37762, sc_37755, S03_37759), f4536(X02_37885, Value(o0_37887), y12_37890, out10_37757, cache2_37762, sc_37755, S03_37759), c2_37891, Value(k_37892)}; invoke(t72071, NM(1665), SITE(44868), t72072, uint32_t(6)); }); });
}
// V5 115230
Value f4576(Value p_38206, double u_38207, double v_38208, Value b_38200, Value e_38198) { 
return ({ const Value t72550 = b_38200; ({ const Value t72551[] = {Value(({ Value t72552 = element(p_38206, 0.0); (num(t72552) - num(element(e_38198, 0.0))); })), Value(({ Value t72553 = element(p_38206, 1.0); (num(t72553) - num(element(e_38198, 1.0))); })), Value(({ Value t72554 = element(p_38206, 2.0); (num(t72554) - num(element(e_38198, 2.0))); })), Value(u_38207), Value(v_38208)}; invoke(t72550, NM(2), SITE(45242), t72551, uint32_t(5)); }); });
}
// line9 115270
Value w4586(const Call& c) { (void)c;   const Value g_38231 = c.fn->held_()[0]; const double x02_38227 = num(c.fn->held_()[1]); const double u_38228 = num(c.fn->held_()[2]);  Value l_38241 = restArgs(c, 0); 
return ({ const Value t72600 = l_38241; ({ const Value t72601[] = {Value(function(w4587, "", 2, {g_38231, Value(x02_38227), Value(u_38228)}, 2))}; invoke(t72600, NM(21), SITE(45270), t72601, uint32_t(1)); }); });
}
// r 115480
Value f4618(double n4_38453, Value w_38438, Box* i_38447) { Globals& G = *now_; 
return ({ const Value t72879[] = {get(w_38438, NM(144), SITE(45462)), Value((4700.0 + n4_38453)), i_38447->v}; call(G.hash_260, undefined, t72879, uint32_t(3)); });
}
// spot6 115599
Value f4647(double X_38622, Value z_38623, Value side7_38624, Value sc_38572, Value out10_38576) { 
Value p_38625 = ({ const Value t73131 = sc_38572; ({ const Value t73132[] = {Value(X_38622), out10_38576}; invoke(t73131, NM(200), SITE(45593), t73132, uint32_t(2)); }); }); double o_38626 = (less(side7_38624, Value(0.0), 0) ? (num(z_38623) - 30.0) : (num(add(get(p_38625, NM(1701), SITE(45594)), z_38623)) - 47.5));
return made(SHAPE(669), {p_38625, Value(o_38626), ({ const Value t73133 = sc_38572; ({ const Value t73134[] = {p_38625, side7_38624, Value(o_38626), Value(X_38622)}; invoke(t73133, NM(1206), SITE(45595), t73134, uint32_t(4)); }); }), Value(function(w4648, "e", 1, {p_38625, side7_38624, Value(o_38626), out10_38576}, 2))});
}
// e 115601
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const Value p_38625 = c.fn->held_()[0]; const Value side7_38624 = c.fn->held_()[1]; const double o_38626 = num(c.fn->held_()[2]); const Value out10_38576 = c.fn->held_()[3];  Value h4_38627 = c[0]; 
Value b_38628 = ({ const Value t73135[] = {p_38625, Value((num(side7_38624) * o_38626))}; call(G.bow2_3494, undefined, t73135, uint32_t(2)); });
return listed({({ Value t73136 = get(p_38625, NM(7), SITE(45596)); add(t73136, Value((num(get(p_38625, NM(167), SITE(45597))) * num(b_38628)))); }), Value((num(h4_38627) - num(get(out10_38576, NM(8), SITE(45598))))), ({ Value t73137 = get(p_38625, NM(146), SITE(45599)); add(t73137, Value((num(get(p_38625, NM(153), SITE(45600))) * num(b_38628)))); })});
}
// front 118617
Value w4669(const Call& c) { (void)c;   const Value front6_38735 = c.fn->held_()[0]; const Value base10_38724 = c.fn->held_()[1]; const double N8_38728 = num(c.fn->held_()[2]);  Value y_38757 = c[0]; 
return f4662(front6_38735, y_38757, base10_38724, N8_38728);
}
// function 118921
Value w4734(const Call& c) { (void)c;     Value p_39096 = c[0]; 
return listed({element(p_39096, 0.0), element(p_39096, 1.0)});
}
// function 119346
Value w4812(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39104 = c.fn->held_()[0];  Value p_39531 = c[0]; 
return Value(({ double t74924 = std::fabs(num(element(p_39531, 0.0))); (t74924 - num(({ const Value t74923[] = {get(E2_39104, NM(973), SITE(46592)), element(p_39531, 2.0)}; call(G.line4_4037, undefined, t74923, uint32_t(2)); }))); }));
}
// function 119747
Value w4896(const Call& c) { (void)c;     Value v_40070 = c[0]; 
return Value((num(v_40070) / 255.0));
}
// function 119855
Value w4910(const Call& c) { (void)c;     Value p_40116 = c[0]; 
return element(p_40116, 1.0);
}
// function 137589
Value w4988(const Call& c) { Globals& G = *now_; (void)c;     Value e_40538 = c[0]; 
return ({ const Value t76495 = G.SPECIAL_4422; ({ const Value t76496[] = {element(e_40538, 1.0)}; invoke(t76495, NM(58), SITE(47323), t76496, uint32_t(1)); }); });
}
// arm2 144465
Value f5066(Value c2_41227, Value a2_41228, double i_41229, double shx_41230, Value shy_41231, Value tint4_41232) { Globals& G = *now_; 
Value cloth4_41233 = (({ Value t77782 = tint4_41232; equal(t77782, get(get(a2_41228, NM(130), SITE(48190)), NM(49), SITE(48191))); }) ? get(get(a2_41228, NM(130), SITE(48186)), NM(188), SITE(48187)) : get(get(a2_41228, NM(130), SITE(48188)), NM(368), SITE(48189)));
(void)(tint4_41232 = get(get(a2_41228, NM(130), SITE(48192)), NM(49), SITE(48193)));
Value s2_41234 = get(a2_41228, NM(78), SITE(48194)); double r_41235 = (truthy(i_41229) ? 1.0 : (-1.0)); double h4_41236 = (9.0 + (i_41229 * 2.0)); double side7_41237 = std::fabs(G.Fs_4713); Value dx_41238 = element(s2_41234, h4_41236); Value dy_41239 = element(s2_41234, (h4_41236 + 1.0));
(void)({ double t77783 = (num(shy_41231) - 0.02); Value t77784 = add(Value(shx_41230), dx_41238); Value t77785 = add(Value((num(shy_41231) - 0.02)), dy_41239); double t77786 = G.UA_4682; f5064(Value(shx_41230), Value(t77783), t77784, t77785, Value(t77786), Value(G.FA_4683), Value((-1.0))); });
double wide4_41240 = (less(element(s2_41234, 13.0), Value(1.0), 1) ? (num(element(s2_41234, 13.0)) - 1.0) : 0.0); double close3_41241 = (less(element(s2_41234, 13.0), Value(0.0), 0) ? (-num(element(s2_41234, 13.0))) : 0.0); double o_41242 = (r_41235 * num(({ const Value t77787[] = {Value(0.16), Value(0.2), Value(side7_41237)}; call(G.mix13_4667, undefined, t77787, uint32_t(3)); }))); double q2_41243 = (r_41235 * num((truthy(wide4_41240) ? ({ const Value t77788[] = {Value(0.25), Value(0.46), Value(wide4_41240)}; call(G.mix13_4667, undefined, t77788, uint32_t(3)); }) : Value((truthy(close3_41241) ? ((close3_41241 / 2.0) + 0.02) : (less(dy_41239, Value(0.4), 1) ? 0.34 : (less(dy_41239, Value(0.05), 1) ? 0.13 : (less(dx_41238, Value(0.0), 0) ? 0.15 : ((less(dx_41238, Value(0.12), 1) && less(dy_41239, Value((-0.33)), 1)) ? 0.14 : (less(dx_41238, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_41244 = (r_41235 * (truthy(wide4_41240) ? 0.28 : ((less(dx_41238, Value(0.0), 0) && less(dy_41239, Value((-0.5)), 1)) ? 0.42 : ((less(dy_41239, Value(0.05), 1) && less(dy_41239, Value(0.4), 2)) ? 0.4 : (less(dy_41239, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t77795 = ({ const Value t77789[] = {Value(shx_41230), Value(o_41242)}; call(G.fx_4714, undefined, t77789, uint32_t(2)); }); Value t77796 = ({ const Value t77790[] = {Value((num(shy_41231) - 0.03))}; call(G.fy_4715, undefined, t77790, uint32_t(1)); }); Value t77797 = ({ const Value t77791[] = {element(G.J3_4708, 0.0), Value(e_41244)}; call(G.fx_4714, undefined, t77791, uint32_t(2)); }); Value t77798 = ({ const Value t77792[] = {element(G.J3_4708, 1.0)}; call(G.fy_4715, undefined, t77792, uint32_t(1)); }); Value t77799 = ({ const Value t77793[] = {element(G.J3_4708, 2.0), Value(q2_41243)}; call(G.fx_4714, undefined, t77793, uint32_t(2)); }); Value t77800 = ({ const Value t77794[] = {element(G.J3_4708, 3.0)}; call(G.fy_4715, undefined, t77794, uint32_t(1)); }); f5065(c2_41227, 0.078, t77795, t77796, t77797, t77798, t77799, t77800, tint4_41232, cloth4_41233); });
if ((i_41229 == 1.0)) {
{
(void)({ const Value t77802 = ({ const Value t77801[] = {element(G.J3_4708, 2.0), Value(q2_41243)}; call(G.fx_4714, undefined, t77801, uint32_t(2)); }); set(a2_41228, NM(1907), t77802, SITE(48195)); t77802; });
(void)({ const Value t77804 = ({ const Value t77803[] = {element(G.J3_4708, 3.0)}; call(G.fy_4715, undefined, t77803, uint32_t(1)); }); set(a2_41228, NM(775), t77804, SITE(48196)); t77804; });
}
} else {
{
(void)({ const Value t77806 = ({ const Value t77805[] = {element(G.J3_4708, 2.0), Value(q2_41243)}; call(G.fx_4714, undefined, t77805, uint32_t(2)); }); set(a2_41228, NM(1181), t77806, SITE(48197)); t77806; });
(void)({ const Value t77808 = ({ const Value t77807[] = {element(G.J3_4708, 3.0)}; call(G.fy_4715, undefined, t77807, uint32_t(1)); }); set(a2_41228, NM(1182), t77808, SITE(48198)); t77808; });
}
}
if (less(G.Fk_4711, Value(14.0), 3)) {
{
(void)({ const Value t77809 = get(get(a2_41228, NM(130), SITE(48199)), NM(99), SITE(48200)); set(c2_41227, NM(27), t77809, SITE(48201)); t77809; });
(void)({ const Value t77810 = tint4_41232; set(c2_41227, NM(185), t77810, SITE(48202)); t77810; });
(void)({ const double t77811 = 0.8; set(c2_41227, NM(189), Value(t77811), SITE(48203)); t77811; });
(void)({ const Value t77812 = c2_41227; invoke(t77812, NM(186), SITE(48204), nullptr, uint32_t(0)); });
(void)({ const Value t77813 = c2_41227; ({ const Value t77814[] = {({ const Value t77815[] = {element(G.J3_4708, 2.0), Value(q2_41243)}; call(G.fx_4714, undefined, t77815, uint32_t(2)); }), ({ const Value t77816[] = {element(G.J3_4708, 3.0)}; call(G.fy_4715, undefined, t77816, uint32_t(1)); }), Value((0.042 * num(G.Fk_4711))), Value(0.0), Value(G.TAU62_4661)}; invoke(t77813, NM(202), SITE(48205), t77814, uint32_t(5)); }); });
(void)({ const Value t77817 = c2_41227; invoke(t77817, NM(188), SITE(48206), nullptr, uint32_t(0)); });
(void)({ const Value t77818 = c2_41227; invoke(t77818, NM(190), SITE(48207), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tell 160858
Value f5419(Value t_42698, Value mood_42699, Value s2_42694) { Globals& G = *now_; 
(void)({ const Value t81369[] = {s2_42694, t_42698, mood_42699}; call(G.note_5155, undefined, t81369, uint32_t(3)); });
if (truthy(get(s2_42694, NM(2115), SITE(51222)))) {
(void)({ const Value t81372 = ({ const Value t81371 = get(s2_42694, NM(2115), SITE(51225)); Value t81370 = get(t81371, NM(1793), SITE(51223)); if (!truthy(t81370)) { t81370 = Value(array()); set(t81371, NM(1793), t81370, SITE(51224)); } t81370; }); ({ const Value t81373[] = {t_42698}; invoke(t81372, NM(2), SITE(51226), t81373, uint32_t(1)); }); });
} else {
(void)({ const Value t81375 = made(SHAPE(824), {({ const Value t81374[] = {s2_42694}; call(G.stamp2_5192, undefined, t81374, uint32_t(1)); }), t_42698}); set(s2_42694, NM(2169), t81375, SITE(51227)); t81375; });
}
return undefined;
}
// function 162588
Value w5498(const Call& c) { (void)c;     Value x_43025 = c[0]; 
return ({ const Value t82840 = regex(TX(3586), ""); ({ const Value t82841[] = {x_43025}; invoke(t82840, NM(88), SITE(52773), t82841, uint32_t(1)); }); });
}
// function 162920
Value w5559(const Call& c) { (void)c;     Value c2_43181 = c[0]; 
return Value(!truthy(({ const Value t83465 = get(c2_43181, NM(710), SITE(53361)); !truthy(t83465) ? t83465 : ({ const Value t83463 = regex(TX(3745), ""); ({ const Value t83464[] = {get(c2_43181, NM(710), SITE(53362))}; invoke(t83463, NM(88), SITE(53363), t83464, uint32_t(1)); }); }); })));
}
// at 164920
Value w5702(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43703 = c.fn->held_()[0]; const double x_43709 = num(c.fn->held_()[1]); const double d_43708 = num(c.fn->held_()[2]); const double y02_43707 = num(c.fn->held_()[3]); const double X_43706 = num(c.fn->held_()[4]); const Value HITS_43711 = c.fn->held_()[5]; const Value up6_43705 = c.fn->held_()[6]; const double fl_43710 = num(c.fn->held_()[7]);  Value t_43712 = c[0]; 
Value f3_43713 = ({ const Value t84634[] = {Value(((num(t_43712) - 0.75) / 0.33))}; call(G.clamp36_5407, undefined, t84634, uint32_t(1)); }); Value u_43714 = ({ const Value t84635[] = {t_43712, Value(1.9), Value(2.8)}; call(G.S16_5409, undefined, t84635, uint32_t(3)); }); Value m3_43715 = ({ const Value t84636[] = {t_43712, get(c2_43703, NM(700), SITE(54150)), Value(x_43709), Value(d_43708), made(SHAPE(140), {(less(t_43712, Value(0.75), 0) ? TX(4022) : (less(t_43712, Value(2.9), 1) ? TX(4016) : ({ 0.0; undefined; })))})}; call(G.lies2_5416, undefined, t84636, uint32_t(5)); }); Value y_43716 = (less(t_43712, Value(1.7), 0) ? ({ const Value t84637[] = {Value(y02_43707), Value(0.02), Value((num(f3_43713) * num(f3_43713)))}; call(G.mix21_5406, undefined, t84637, uint32_t(3)); }) : ({ const Value t84638[] = {Value(0.1), Value(y02_43707), u_43714}; call(G.mix21_5406, undefined, t84638, uint32_t(3)); }));
if (less(t_43712, Value(0.75), 0)) {
(void)({ const Value t84639[] = {m3_43715, Value((X_43706 + 0.3)), Value(((y02_43707 - 0.04) - num(({ const Value t84640[] = {t_43712, HITS_43711, Value(0.14)}; call(G.blow2_5401, undefined, t84640, uint32_t(3)); }))))}; call(G.reach6_5412, undefined, t84639, uint32_t(3)); });
} else {
if (less(t_43712, Value(2.9), 1)) {
(void)({ const Value t84641[] = {m3_43715, Value((X_43706 + 0.3)), Value(((y02_43707 + 0.04) + (0.03 * num(({ const Value t84642[] = {t_43712, Value(2.95)}; call(G.swing2_5397, undefined, t84642, uint32_t(2)); })))))}; call(G.reach6_5412, undefined, t84641, uint32_t(3)); });
} else {
if (less(t_43712, Value(1.7), 0)) {
(void)({ const Value t84643[] = {m3_43715, Value((X_43706 + 0.36)), Value(0.34)}; call(G.reach6_5412, undefined, t84643, uint32_t(3)); });
} else {
(void)({ const Value t84644[] = {m3_43715, Value((X_43706 + 0.34)), add(y_43716, Value(0.08)), Value(1.0)}; call(G.reach6_5412, undefined, t84644, uint32_t(4)); });
}
}
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43705}), listed({m3_43715}), listed({({ const Value t84645[] = {Value(x_43709), Value(d_43708)}; call(G.board8_5413, undefined, t84645, uint32_t(2)); })}), listed({Value(function(w5703, "", 1, {Value(X_43706), Value(fl_43710), t_43712, y_43716, f3_43713, HITS_43711}, 2))})});
}
// swap 165830
Value f5789(Value c2_43999) { Globals& G = *now_; 
const Value t85323 = c2_43999; needObject(t85323); Value G17_44000 = get(t85323, NM(457), SITE(54506)); Value i1_44001 = ({ const Value t85324 = get(c2_43999, NM(2274), SITE(54507)); !t85324.none() ? t85324 : get(G17_44000, NM(148), SITE(54508)); }); Value i2_44002 = ({ const Value t85325 = get(c2_43999, NM(2275), SITE(54509)); !t85325.none() ? t85325 : get(G17_44000, NM(148), SITE(54510)); }); Value H1_44003 = element(({ const Value t85326[] = {i1_44001}; call(G.engineSize_1803, undefined, t85326, uint32_t(1)); }), 1.0); Value H22_44004 = element(({ const Value t85327[] = {i2_44002}; call(G.engineSize_1803, undefined, t85327, uint32_t(1)); }), 1.0); Value d_44005 = ({ const Value t85328[] = {G17_44000}; call(G.side5_5476, undefined, t85328, uint32_t(1)); }); double y02_44006 = (0.24 + G.DECK3_5432); Value clear2_44007 = add(({ Value t85329 = get(G17_44000, NM(2259), SITE(54511)); add(t85329, Value(G.DECK3_5432)); }), Value(0.12)); Value far7_44008 = (less(d_44005, Value(0.0), 1) ? get(G17_44000, NM(720), SITE(54512)) : get(G17_44000, NM(669), SITE(54513))); Value mx_44009 = add(far7_44008, Value((num(d_44005) * 0.62))); Value near13_44010 = listed({({ Value t85330 = get(G17_44000, NM(1998), SITE(54514)); add(t85330, Value((num(d_44005) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_44011 = listed({get(G17_44000, NM(167), SITE(54515)), Value(1.25), Value(1.05)});
return made(SHAPE(913), {TX(2829), listed({Value(3.75), Value(8.7)}), Value(function(w5790, "view", 1, {near13_44010, all6_44011}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2972), TX(2829)}), listed({Value(8.7), TX(2972), TX(2837)}), listed({Value(11.3), TX(2972), TX(4168)})}), ({ Arr* t85331 = array(6); spread(t85331, ({ const Value t85332[] = {Value(0.3), Value(2.1)}; call(G.hauled_5479, undefined, t85332, uint32_t(2)); })); t85331->push(listed({Value(2.36), TX(4023), Value((-5.0)), Value(0.5), Value(3.64)})); t85331->push(listed({Value(3.86), TX(4023), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t85331, ({ const Value t85333[] = {Value(5.4), Value(7.0)}; call(G.hauled_5479, undefined, t85333, uint32_t(2)); })); t85331->push(listed({Value(7.58), TX(4023), Value((-5.0)), Value(0.5), Value(8.53)})); t85331->push(listed({Value(11.4), TX(1130)})); Value{t85331}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5791, "at", 1, {Value(y02_44006), clear2_44007, far7_44008, d_44005, mx_44009, G17_44000, i1_44001, i2_44002, H1_44003, H22_44004}, 0))});
}
Value w5789(const Call& c) { (void)c;  return Value(f5789(c[0])); }
// function 166334
Value w5830(const Call& c) { (void)c;     Value p3_44173 = c[0]; 
(void)({ const Value t85919 = p3_44173; ({ const Value t85920[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4204)}; invoke(t85919, NM(165), SITE(54793), t85920, uint32_t(5)); }); });
(void)({ const Value t85921 = p3_44173; ({ const Value t85922[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4204)}; invoke(t85921, NM(165), SITE(54794), t85922, uint32_t(5)); }); });
(void)({ const Value t85923 = p3_44173; ({ const Value t85924[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4247), Value(0.0)}; invoke(t85923, NM(165), SITE(54795), t85924, uint32_t(6)); }); });
return undefined;
}
// function 168428
Value w6016(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44699 = truthy(c.fn->held_()[0]); const Value t_44698 = c.fn->held_()[1];  Value p2_44708 = c[0]; 
return ({ const Value t87325[] = {p2_44708, made(SHAPE(957), {Value(run9_44699), t_44698, Value(1.0)})}; call(G.hung_1859, undefined, t87325, uint32_t(2)); });
}
// function 168886
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const double from3_45093 = num(c.fn->held_()[0]);  Value n4_45098 = c[0]; 
return listed({Value(((from3_45093 + 0.02) + (num(n4_45098) * G.NUT2_5623))), (less(n4_45098, Value(4.0), 0) ? TX(4580) : TX(4579))});
}
// at 169065
Value w6170(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45265 = c.fn->held_()[0]; const Value c2_45264 = c.fn->held_()[1]; const Value mx_45267 = c.fn->held_()[2]; const Value d_45266 = c.fn->held_()[3]; const double gx_45268 = num(c.fn->held_()[4]);  Value t_45269 = c[0]; 
Value out10_45270 = ({ const Value t88359[] = {t_45269, Value(0.75), Value(1.2)}; call(G.S21_5620, undefined, t88359, uint32_t(3)); }); Value away3_45271 = ({ const Value t88360[] = {t_45269, Value(2.0), Value(2.35)}; call(G.S21_5620, undefined, t88360, uint32_t(3)); }); Value put7_45272 = ({ const Value t88361[] = {t_45269, Value(2.75), Value(3.15)}; call(G.S21_5620, undefined, t88361, uint32_t(3)); }); Value y_45273 = get(G17_45265, NM(2259), SITE(56259)); Value m3_45274 = ({ Value t88362 = get(c2_45264, NM(700), SITE(56260)); Value t88363 = listed({listed({Value(0.0), mx_45267, TX(1458)}), listed({Value(0.7), mx_45267, TX(4166)}), listed({Value(2.35), mx_45267, TX(4166)}), listed({Value(3.15), mx_45267, TX(1458)}), listed({Value(4.0), mx_45267, TX(4445)})}); f5680(t_45269, t88362, t88363, made(SHAPE(231), {Value((-num(d_45266)))})); }); Value hy2_45275 = (less(t_45269, Value(2.35), 0) ? ({ const Value t88364[] = {Value((num(y_45273) - 0.1)), Value(1.36), out10_45270}; call(G.mix27_5616, undefined, t88364, uint32_t(3)); }) : ({ const Value t88365[] = {Value(1.36), Value((num(y_45273) - 0.1)), put7_45272}; call(G.mix27_5616, undefined, t88365, uint32_t(3)); })); Value hx7_45276 = ({ const Value t88366[] = {Value((gx_45268 - (num(d_45266) * 0.06))), Value((num(mx_45267) - (num(d_45266) * 0.44))), (less(t_45269, Value(2.35), 0) ? out10_45270 : Value((1.0 - num(put7_45272))))}; call(G.mix27_5616, undefined, t88366, uint32_t(3)); });
if ((less(t_45269, Value(0.7), 1) && less(t_45269, Value(3.15), 0))) {
(void)({ Value t88367 = add(hx7_45276, Value((num(d_45266) * 0.03))); Value t88368 = add(hy2_45275, Value(0.02)); f5681(m3_45274, t88367, t88368, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)({ const Value t88369 = made(SHAPE(1023), {Value(0.6)}); set(m3_45274, NM(797), t88369, SITE(56261)); t88369; });
(void)f5681(m3_45274, Value(gx_45268), add(y_45273, Value((less(t_45269, Value(4.0), 0) ? (0.035 * num(({ const Value t88370[] = {t_45269, Value((less(t_45269, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_5397, undefined, t88370, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t88371 = TX(4016); set(m3_45274, NM(58), t88371, SITE(56262)); t88371; });
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88374 = ({ const Value t88372[] = {t_45269, Value(0.08), Value(0.38)}; call(G.S21_5620, undefined, t88372, uint32_t(3)); }); (num(t88374) * (less(t_45269, Value(4.1), 1) ? (1.0 - num(({ const Value t88373[] = {t_45269, Value(4.1), Value(4.45)}; call(G.S21_5620, undefined, t88373, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_45274}), listed({Value(function(w6171, "", 1, {t_45269, hx7_45276, hy2_45275}, 2))})});
}
// function 171804
Value w6277(const Call& c) { (void)c;   const Value s2_45738 = c.fn->held_()[0];  Value q3_45748 = c[0]; 
return ({ const Value t89259 = get(q3_45748, NM(2162), SITE(56884)); !truthy(t89259) ? t89259 : Value(!truthy(({ Value t89255; t89255 = ({ const Value t89258 = ({ const Value t89256 = get(s2_45738, NM(1795), SITE(56885)); ({ const Value t89257[] = {Value(function(w6278, "", 1, {q3_45748}, 2))}; invoke(t89256, NM(386), SITE(56886), t89257, uint32_t(1)); }); }); if (t89258.none()) goto L89254; get(t89258, NM(2162), SITE(56887)); }); L89254: t89255; }))); });
}
// function 171942
Value w6316(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_45869 = c.fn->held_()[0]; const Value d_45868 = c.fn->held_()[1]; const Value t_45879 = c.fn->held_()[2]; const double A3_45874 = num(c.fn->held_()[3]);  Value p_45885 = c[0]; 
return ({ const Value t89395[] = {p_45885, get(P16_45869, NM(167), SITE(56988)), Value(1.3), d_45868, ({ const Value t89396[] = {t_45879, Value((A3_45874 + 0.3)), Value((A3_45874 + 1.7))}; call(G.S35_5732, undefined, t89396, uint32_t(3)); })}; call(G.ring5_5742, undefined, t89395, uint32_t(5)); });
}
// filmsFor 172213
Value f6329(Value a2_45928, Value s2_45929, Value n3_45930, Value show4_45931) { 
Value l_45932 = Value(array());
for (Walk t89512(listed({Value(function(w6330, "", 0, {a2_45928, s2_45929, n3_45930, show4_45931}, 2)), Value(function(w6331, "", 0, {a2_45928, s2_45929, n3_45930}, 2)), Value(function(w6332, "", 0, {a2_45928, s2_45929, n3_45930}, 2))})); t89512.next();) { Value f3_45933 = t89512.now();
{ try {
Value q2_45934 = call(f3_45933, undefined, nullptr, uint32_t(0));
if (truthy(q2_45934)) {
(void)({ const Value t89514 = l_45932; ({ const Value t89515[] = {q2_45934}; invoke(t89514, NM(2), SITE(57102), t89515, uint32_t(1)); }); });
}
}
 catch (Thrown& t89513) { (void)t89513; Value e_45935 = t89513.v;
(void)({ const Value t89516 = global(NM(2354), SITE(57103)); ({ const Value t89517[] = {TX(4701), e_45935}; invoke(t89516, NM(32), SITE(57104), t89517, uint32_t(2)); }); });
} }
}
for (Walk t89518(l_45932); t89518.next();) { Value f3_45936 = t89518.now();
{
Value c2_45937 = (equal(get(f3_45936, NM(50), SITE(57115)), TX(4541)) ? ({ const Value t89519 = get(n3_45930, NM(1434), SITE(57105)); ({ const Value t89520[] = {Value((-1.0))}; invoke(t89519, NM(54), SITE(57106), t89520, uint32_t(1)); }); }) : (equal(get(f3_45936, NM(50), SITE(57114)), TX(4667)) ? ({ const Value t89521 = get(n3_45930, NM(1434), SITE(57107)); ({ const Value t89522[] = {Value((-1.0))}; invoke(t89521, NM(54), SITE(57108), t89522, uint32_t(1)); }); }) : (equal(get(f3_45936, NM(50), SITE(57113)), TX(2837)) ? ({ const Value t89523 = get(n3_45930, NM(1434), SITE(57109)); ({ const Value t89524[] = {Value(function(w6333, "", 1, {f3_45936}, 2))}; invoke(t89523, NM(386), SITE(57110), t89524, uint32_t(1)); }); }) : ({ const Value t89525 = get(s2_45929, NM(1434), SITE(57111)); ({ const Value t89526[] = {Value(function(w6334, "", 1, {f3_45936}, 2))}; invoke(t89525, NM(386), SITE(57112), t89526, uint32_t(1)); }); }))));
if (less(({ Value t89528; t89528 = ({ const Value t89529 = c2_45937; if (t89529.none()) goto L89527; get(t89529, NM(1919), SITE(57116)); }); L89527: t89528; }), Value(0.0), 1)) {
(void)({ const Value t89530 = f5472(n3_45930, c2_45937); set(f3_45936, NM(2355), t89530, SITE(57117)); t89530; });
}
}
}
return l_45932;
}
// function 182248
Value w6426(const Call& c) { Globals& G = *now_; (void)c;     Value k_46309 = c[0]; 
return glue({TX(4961), Value(((num(k_46309) * 4.0) + 0.5)), TX(4962), Value((11.0 - (2.5 * num(k_46309)))), TX(4963), Value((4.0 + (2.5 * num(k_46309)))), TX(4964), Value((less(k_46309, get(G.S36_6058, NM(454), SITE(58453)), 2) ? 1.0 : 0.28)), TX(4965)});
}
// function 1358
Value w6671(const Call& c) { (void)c;   const Value d_47182 = c.fn->held_()[0];  Value n22_47183 = c[0]; Value i_47184 = c[1]; 
return Value((((num(n22_47183) * num(element(get(d_47182, NM(0), SITE(61295)), i_47184))) * M_PI) / 30000.0));
}
// max 1657
Value w6705(const Call& c) { (void)c;     Value r_47404 = c[0]; 
return Value(((std::ceil(((num(r_47404) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 1739
Value w6714(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47245 = c.fn->held_()[0];  Value p_47437 = c[0]; Value S37_47438 = c[1]; Value D10_47439 = c[2]; 
Value x_47440 = get(p_47437, NM(7), SITE(61600));
(void)({ const Value t94187 = p_47437; ({ const Value t94188[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5345), TX(5385), Value(1.4)}; invoke(t94187, NM(312), SITE(61601), t94188, uint32_t(5)); }); });
(void)({ const Value t94189 = p_47437; ({ const Value t94190[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t94191 = p_47437; ({ const Value t94192[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5386), TX(5387), TX(5388), TX(5389), TX(5390)}; invoke(t94191, NM(622), SITE(61602), t94192, uint32_t(9)); }); })}; invoke(t94189, NM(84), SITE(61603), t94190, uint32_t(6)); }); });
(void)({ const Value t94193 = x_47440; invoke(t94193, NM(35), SITE(61604), nullptr, uint32_t(0)); });
(void)({ const Value t94194 = x_47440; invoke(t94194, NM(322), SITE(61605), nullptr, uint32_t(0)); });
{ double i_47441 = 0.0;
for (; (i_47441 < 78.0); (i_47441 = (i_47441 + 1.0))) {
(void)({ const Value t94196 = p_47437; ({ const Value t94197[] = {(truthy(Jmod(i_47441, 3.0)) ? TX(5391) : TX(5392)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_47441 * 2.0))), Value(160.0), Value(((-72.0) + (i_47441 * 2.0)))}; invoke(t94196, NM(49), SITE(61606), t94197, uint32_t(6)); }); });
} }
(void)({ const Value t94198 = x_47440; invoke(t94198, NM(40), SITE(61607), nullptr, uint32_t(0)); });
(void)({ const Value t94199 = p_47437; ({ const Value t94200[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5293)}; invoke(t94199, NM(267), SITE(61608), t94200, uint32_t(4)); }); });
(void)({ const Value t94201 = p_47437; ({ const Value t94202[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5393)}; invoke(t94201, NM(48), SITE(61609), t94202, uint32_t(5)); }); });
(void)({ const Value t94203 = p_47437; ({ const Value t94204[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5345), TX(4629)}; invoke(t94203, NM(841), SITE(61610), t94204, uint32_t(5)); }); });
(void)({ const Value t94205 = p_47437; ({ const Value t94206[] = {S37_47438, get(S37_47438, NM(24), SITE(61611)), get(S37_47438, NM(256), SITE(61612)), Value(73.5), Value(3.4), TX(5394)}; invoke(t94205, NM(1050), SITE(61613), t94206, uint32_t(6)); }); });
(void)({ const Value t94207 = p_47437; ({ const Value t94208[] = {S37_47438, Value(75.0), made(SHAPE(1168), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5395), TX(5395), TX(5396)})})}; invoke(t94207, NM(2585), SITE(61614), t94208, uint32_t(3)); }); });
(void)({ const Value t94209 = p_47437; ({ const Value t94210[] = {S37_47438, Value(53.0), Value(13.5), TX(5395), made(SHAPE(1166), {ITAL_47245, TX(5397)})}; invoke(t94209, NM(2586), SITE(61615), t94210, uint32_t(5)); }); });
(void)({ const Value t94211 = p_47437; ({ const Value t94212[] = {add(TX(5398), get(S37_47438, NM(2587), SITE(61616))), Value(0.0), Value(18.0), Value(7.6), TX(5399)}; invoke(t94211, NM(118), SITE(61617), t94212, uint32_t(5)); }); });
(void)({ const Value t94213 = listed({TX(5355), TX(5357), TX(5400), TX(5354), TX(5237), TX(5358)}); ({ const Value t94214[] = {Value(function(w6715, "", 2, {p_47437, self}, 2))}; invoke(t94213, NM(21), SITE(61618), t94214, uint32_t(1)); }); });
(void)({ const Value t94215 = p_47437; ({ const Value t94216[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5293), TX(5401), Value(1.4)}; invoke(t94215, NM(304), SITE(61619), t94216, uint32_t(8)); }); });
{ double i_47444 = 0.0;
for (; (i_47444 < 9.0); (i_47444 = (i_47444 + 1.0))) {
if (((i_47444 < 3.0) || (i_47444 > 5.0))) {
{
double q2_47445 = ((-140.0) + (i_47444 * 35.0));
(void)({ const Value t94218 = p_47437; ({ const Value t94219[] = {Value(q2_47445), Value(64.0), Value(5.4), ({ const Value t94220 = p_47437; ({ const Value t94221[] = {Value(q2_47445), Value(64.0), Value(6.0)}; invoke(t94220, NM(1760), SITE(61620), t94221, uint32_t(3)); }); })}; invoke(t94218, NM(267), SITE(61621), t94219, uint32_t(4)); }); });
(void)({ const Value t94222 = p_47437; ({ const Value t94223[] = {TX(2810), Value(2.8), Value(q2_47445), Value(64.0), Value(q2_47445), Value((55.0 + (double(i32(i_47444) & i32(1.0)) * 18.0)))}; invoke(t94222, NM(49), SITE(61622), t94223, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 1754
Value w6715(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47437 = c.fn->held_()[0];  Value n3_47442 = c[0]; Value i_47443 = c[1]; 
return ({ const Value t94224 = p_47437; ({ Arr* t94225 = array(5); spread(t94225, element(get(self, NM(227), SITE(61623)), i_47443)); t94225->push(Value(18.6)); t94225->push(Value((-125.0))); t94225->push(Value(125.0)); t94225->push(made(SHAPE(1167), {Value(4.0), n3_47442, TX(1813), Value(1.6), TX(5395), Value(7.2), Value(0.56), ((equal(i_47443, Value(0.0)) || equal(i_47443, Value(3.0))) ? TX(5394) : null)})); const Value t94225r = invoke(t94224, NM(102), SITE(61624), t94225->a, uint32_t(t94225->n)); keep(t94225); t94225r; }); });
}
// max 2552
Value w6773(const Call& c) { (void)c;      
return Value(11000.0);
}
// weave 4596
Value w6919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48870 = c[0]; Value t_48871 = c[1]; Value w_48872 = c[2]; Value h4_48873 = c[3]; Value t97450 = c[4]; if (t97450.undef()) t97450 = Value(4.0); Value k_48874 = t97450; 
Value x_48875 = get(self, NM(7), SITE(63536));
(void)({ const Value t97451 = x_48875; invoke(t97451, NM(35), SITE(63537), nullptr, uint32_t(0)); });
(void)({ const Value t97452 = x_48875; invoke(t97452, NM(322), SITE(63538), nullptr, uint32_t(0)); });
(void)({ const Value t97453 = self; ({ const Value t97454[] = {l_48870, t_48871, w_48872, h4_48873, TX(582)}; invoke(t97453, NM(250), SITE(63539), t97454, uint32_t(5)); }); });
{ double j_48876 = 0.0;
for (; less(Value((j_48876 * num(k_48874))), h4_48873, 0); (j_48876 = (j_48876 + 1.0))) {
{ double i_48877 = double(i32(j_48876) & i32(1.0));
for (; less(Value((i_48877 * num(k_48874))), w_48872, 0); (void)(i_48877 = (i_48877 + 2.0))) {
(void)({ const Value t97457 = self; ({ const Value t97458[] = {add(l_48870, Value((i_48877 * num(k_48874)))), add(t_48871, Value((j_48876 * num(k_48874)))), k_48874, k_48874, (truthy(double(i32(j_48876) & i32(2.0))) ? TX(5845) : TX(5883))}; invoke(t97457, NM(250), SITE(63540), t97458, uint32_t(5)); }); });
} }
} }
(void)({ const Value t97459 = x_48875; invoke(t97459, NM(40), SITE(63541), nullptr, uint32_t(0)); });
return undefined;
}
// up 5548
Value w7012(const Call& c) { (void)c;     Value f3_49349 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_49349) * 1.5)))));
}
// live 6095
Value w7060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49603 = c[0]; Value S37_49604 = c[1]; Value D10_49605 = c[2]; Value v_49606 = c[3]; 
(void)({ const Value t99721[] = {Value(34.0), Value(function(w7061, "", 2, {v_49606, S37_49604, p_49603, self}, 2))}; call(G.rowOf_167, undefined, t99721, uint32_t(2)); });
double k_49607 = (truthy(get(v_49606, NM(88), SITE(64996))) ? 1.0 : (truthy(get(v_49606, NM(81), SITE(64995))) ? ({ Value t99722 = get(v_49606, NM(1909), SITE(64992)); (num(t99722) / num(get(get(D10_49605, NM(1075), SITE(64993)), NM(2383), SITE(64994)))); }) : 0.0));
(void)({ const Value t99723[] = {Value(20.0), Value(function(w7062, "", 2, {Value(k_49607), p_49603, self}, 2))}; call(G.rowOf_167, undefined, t99723, uint32_t(2)); });
(void)({ const Value t99724 = p_49603; ({ const Value t99725[] = {get(v_49606, NM(1048), SITE(64997)), Value(38.0), Value(30.0), Value(29.0), TX(6259), TX(6257), made(SHAPE(1199), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t99724, NM(2591), SITE(64998), t99725, uint32_t(7)); }); });
(void)({ const Value t99726 = p_49603; ({ const Value t99727[] = {get(v_49606, NM(2592), SITE(64999)), Value(32.0), Value(55.0), Value(9.0), TX(6255)}; invoke(t99726, NM(39), SITE(65000), t99727, uint32_t(5)); }); });
(void)({ const Value t99728 = p_49603; ({ const Value t99729[] = {get(v_49606, NM(38), SITE(65001)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t99730 = v_49606; ({ const Value t99731[] = {TX(6259), TX(6260)}; invoke(t99730, NM(274), SITE(65002), t99731, uint32_t(2)); }); }), TX(6257), made(SHAPE(1234), {Value(0.2)})}; invoke(t99728, NM(2591), SITE(65003), t99729, uint32_t(7)); }); });
return undefined;
}
// function 6183
Value w7069(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49640 = c.fn->held_()[0];  Value f3_49645 = c[0]; Value i_49646 = c[1]; 
Value a2_49647 = ({ const Value t99859[] = {Value(((-76.0) + (num(i_49646) * 38.0)))}; call(G.clk_129, undefined, t99859, uint32_t(1)); });
(void)({ const Value t99860 = p_49640; ({ const Value t99861[] = {Value((std::cos(num(a2_49647)) * 68.0)), Value((4.0 + (std::sin(num(a2_49647)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_49645, TX(5311), Value(0.12)}; invoke(t99860, NM(2590), SITE(65078), t99861, uint32_t(8)); }); });
return undefined;
}
// cell 6379
Value w7095(const Call& c) { (void)c; Value self = c.self;    Value p_49741 = c[0]; Value f3_49742 = c[1]; Value c2_49743 = c[2]; 
(void)({ const Value t100134 = p_49741; ({ const Value t100135[] = {Value((num(({ const Value t100136 = self; ({ const Value t100137[] = {f3_49742}; invoke(t100136, NM(122), SITE(65261), t100137, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t100138 = self; ({ const Value t100139[] = {f3_49742}; invoke(t100138, NM(566), SITE(65262), t100139, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_49742)))), c2_49743}; invoke(t100134, NM(250), SITE(65263), t100135, uint32_t(5)); }); });
return undefined;
}
// function 7317
Value w7185(const Call& c) { (void)c;   const Value c2_50233 = c.fn->held_()[0];  Value i_50235 = c[0]; 
return ({ const Value t101425[] = {({ const Value t101426 = c2_50233; ({ const Value t101427[] = {i_50235, add(i_50235, Value(2.0))}; invoke(t101426, NM(237), SITE(66490), t101427, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(66489)), undefined, t101425, uint32_t(2)); });
}
// v 7351
Value w7198(const Call& c) { (void)c;     Value t_50255 = c[0]; 
return ({ const Value t101467 = get(t_50255, NM(0), SITE(66512)); truthy(t101467) ? t101467 : Value(0.0); });
}
// clear 8439
Value w7323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102774 = Value(array()); set(self, NM(1346), t102774, SITE(67760)); t102774; });
(void)({ const Value t102775 = Value(array()); set(self, NM(133), t102775, SITE(67761)); t102775; });
(void)({ const Value t102776 = Value(object()); set(self, NM(719), t102776, SITE(67762)); t102776; });
(void)({ const Value t102777 = Value(array()); set(self, NM(1092), t102777, SITE(67763)); t102777; });
(void)({ const Value t102778 = Value(array()); set(self, NM(2647), t102778, SITE(67764)); t102778; });
(void)({ const double t102779 = 0.0; set(self, NM(1425), Value(t102779), SITE(67765)); t102779; });
(void)({ const double t102780 = 0.0; set(self, NM(82), Value(t102780), SITE(67766)); t102780; });
(void)({ const double t102781 = 0.0; set(self, NM(668), Value(t102781), SITE(67767)); t102781; });
(void)({ const double t102782 = 0.0; set(self, NM(2648), Value(t102782), SITE(67768)); t102782; });
(void)({ const Value t102783 = call(G.now_234, undefined, nullptr, uint32_t(0)); set(self, NM(139), t102783, SITE(67769)); t102783; });
(void)({ const Value t102784 = null; set(self, NM(2649), t102784, SITE(67770)); t102784; });
return undefined;
}
// patch6 8838
Value f7387(Value cx_51030, Value cy_51031, double rx_51032, double ry_51033, Value c2_51034, double s2_51035, Value x_51007, double a2_51015) { Globals& G = *now_; 
(void)({ const Value t103380 = x_51007; invoke(t103380, NM(35), SITE(68307), nullptr, uint32_t(0)); });
(void)({ const Value t103381 = x_51007; ({ const Value t103382[] = {cx_51030, cy_51031}; invoke(t103381, NM(207), SITE(68308), t103382, uint32_t(2)); }); });
(void)({ const Value t103383 = x_51007; ({ const Value t103384[] = {Value(1.0), Value((ry_51033 / rx_51032))}; invoke(t103383, NM(182), SITE(68309), t103384, uint32_t(2)); }); });
Value w_51036 = ({ const Value t103385 = x_51007; ({ const Value t103386[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_51032)}; invoke(t103385, NM(44), SITE(68310), t103386, uint32_t(6)); }); });
(void)({ const Value t103387 = w_51036; ({ const Value t103388[] = {Value(0.0), ({ const Value t103389[] = {c2_51034, Value((s2_51035 * a2_51015))}; call(G.rgb2_253, undefined, t103389, uint32_t(2)); })}; invoke(t103387, NM(45), SITE(68311), t103388, uint32_t(2)); }); });
(void)({ const Value t103390 = w_51036; ({ const Value t103391[] = {Value(0.45), ({ const Value t103392[] = {c2_51034, Value(((s2_51035 * a2_51015) * 0.62))}; call(G.rgb2_253, undefined, t103392, uint32_t(2)); })}; invoke(t103390, NM(45), SITE(68312), t103391, uint32_t(2)); }); });
(void)({ const Value t103393 = w_51036; ({ const Value t103394[] = {Value(1.0), ({ const Value t103395[] = {c2_51034, Value(0.0)}; call(G.rgb2_253, undefined, t103395, uint32_t(2)); })}; invoke(t103393, NM(45), SITE(68313), t103394, uint32_t(2)); }); });
(void)({ const Value t103396 = w_51036; set(x_51007, NM(27), t103396, SITE(68314)); t103396; });
(void)({ const Value t103397 = x_51007; ({ const Value t103398[] = {Value((-rx_51032)), Value((-rx_51032)), Value((rx_51032 * 2.0)), Value((rx_51032 * 2.0))}; invoke(t103397, NM(46), SITE(68315), t103398, uint32_t(4)); }); });
(void)({ const Value t103399 = x_51007; invoke(t103399, NM(40), SITE(68316), nullptr, uint32_t(0)); });
return undefined;
}
// road 9291
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51226 = c[0]; 
(void)({ const Value t103801 = K_51226; set(self, NM(1133), t103801, SITE(68596)); t103801; });
Value q2_51227 = ({ const Value t103802[] = {Value(std::fabs(num(get(K_51226, NM(194), SITE(68597))))), Value(6.0), Value(26.0)}; call(G.ease_259, undefined, t103802, uint32_t(3)); });
if ((!truthy(get(self, NM(1498), SITE(68598))) || less(q2_51227, Value(0.02), 0))) {
return undefined;
}
const Value t103803 = K_51226; needObject(t103803); Value c2_51228 = get(t103803, NM(167), SITE(68599)); Value PX_51229 = get(t103803, NM(328), SITE(68600)); Value PY_51230 = get(t103803, NM(329), SITE(68601)); Value world_51231 = get(t103803, NM(157), SITE(68602)); Value X02_51232 = get(t103803, NM(155), SITE(68603)); Value X12_51233 = get(t103803, NM(156), SITE(68604)); Value css12_51234 = get(t103803, NM(268), SITE(68605)); Value mixc17_51235 = get(t103803, NM(269), SITE(68606)); Value L3_51236 = get(t103803, NM(198), SITE(68607)); Value s0_51237 = get(t103803, NM(78), SITE(68608)); double sm_51238 = (std::fabs(num(get(K_51226, NM(194), SITE(68609)))) * 0.034); Value q0_51239 = ({ const Value t103804 = world_51231; ({ const Value t103805[] = {s0_51237}; invoke(t103804, NM(154), SITE(68610), t103805, uint32_t(1)); }); }); Value Z6_51240 = ({ const Value t103806 = G.STREAKS_296; ({ const Value t103807[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t103810 = ({ const Value t103808[] = {q0_51239, Value(1.0)}; call(G.lanesOf_276, undefined, t103808, uint32_t(2)); }); add(t103810, ({ const Value t103809[] = {q0_51239, Value((-1.0))}; call(G.lanesOf_276, undefined, t103809, uint32_t(2)); })); }))))))}; invoke(t103806, NM(237), SITE(68611), t103807, uint32_t(2)); }); });
for (Walk t103811(listed({Value(0.0), Value(1.0)})); t103811.next();) { Value two8_51241 = t103811.now();
{
(void)({ const Value t103812 = c2_51228; invoke(t103812, NM(186), SITE(68612), nullptr, uint32_t(0)); });
{ Value e_51242 = two8_51241;
for (; ({ Value t103814 = e_51242; less(t103814, lengthOf(Z6_51240, SITE(68613)), 0); }); (void)(e_51242 = add(e_51242, Value(2.0)))) {
{
const Value t103815 = listOf(element(Z6_51240, e_51242)); Value lane3_51243 = element(t103815, 0.0); Value side7_51244 = element(t103815, 1.0); double gap3_51245 = (9.0 + (3.0 * num(e_51242))); Value n__51246 = ({ const Value t103816[] = {q0_51239, Value(1.0)}; call(G.lanesOf_276, undefined, t103816, uint32_t(2)); });
{ double i_51247 = std::floor(((num(X02_51232) - 4.0) / gap3_51245));
for (; ({ double t103818 = (i_51247 * gap3_51245); less(Value(t103818), add(X12_51233, Value(4.0)), 0); }); (i_51247 = (i_51247 + 1.0))) {
{
Value r_51248 = ({ const Value t103819[] = {get(world_51231, NM(144), SITE(68614)), add(Value(1500.0), e_51242), Value(i_51247)}; call(G.hash_260, undefined, t103819, uint32_t(3)); });
if (less(r_51248, Value(0.72), 1)) {
continue;
}
double X_51249 = (({ double t103820 = i_51247; (t103820 + (num(r_51248) / 0.72)); }) * gap3_51245); Value z_51250 = ({ const Value t103821[] = {({ const Value t103822 = world_51231; ({ const Value t103823[] = {Value(X_51249)}; invoke(t103822, NM(154), SITE(68615), t103823, uint32_t(1)); }); }), lane3_51243, side7_51244, n__51246}; call(G.streak_297, undefined, t103821, uint32_t(4)); }); double l_51251 = (0.25 + (sm_51238 * (0.6 + (0.72 * num(({ const Value t103824[] = {get(world_51231, NM(144), SITE(68616)), add(Value(1510.0), e_51242), Value(i_51247)}; call(G.hash_260, undefined, t103824, uint32_t(3)); })))))); Value a2_51252 = ({ const Value t103825[] = {Value((X_51249 - l_51251)), z_51250}; call(PX_51229, undefined, t103825, uint32_t(2)); }); Value b_51253 = ({ const Value t103826[] = {Value((X_51249 + l_51251)), z_51250}; call(PX_51229, undefined, t103826, uint32_t(2)); });
if ((less(b_51253, get(get(K_51226, NM(84), SITE(68617)), NM(7), SITE(68618)), 0) || less(a2_51252, get(K_51226, NM(332), SITE(68619)), 1))) {
continue;
}
(void)({ const Value t103827 = c2_51228; ({ const Value t103828[] = {a2_51252, ({ const Value t103829[] = {({ const Value t103830 = world_51231; ({ const Value t103831[] = {Value((X_51249 - l_51251))}; invoke(t103830, NM(42), SITE(68620), t103831, uint32_t(1)); }); }), z_51250}; call(PY_51230, undefined, t103829, uint32_t(2)); })}; invoke(t103827, NM(193), SITE(68621), t103828, uint32_t(2)); }); });
(void)({ const Value t103832 = c2_51228; ({ const Value t103833[] = {b_51253, ({ const Value t103834[] = {({ const Value t103835 = world_51231; ({ const Value t103836[] = {Value((X_51249 + l_51251))}; invoke(t103835, NM(42), SITE(68622), t103836, uint32_t(1)); }); }), z_51250}; call(PY_51230, undefined, t103834, uint32_t(2)); })}; invoke(t103832, NM(192), SITE(68623), t103833, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103840 = ({ const Value t103837[] = {(truthy(two8_51241) ? ({ const Value t103838[] = {get(L3_51236, NM(49), SITE(68624)), G.WHITE_295, Value((0.3 * num(get(L3_51236, NM(298), SITE(68625)))))}; call(mixc17_51235, undefined, t103838, uint32_t(3)); }) : G.BLACK_294), Value(({ double t103839 = ((truthy(two8_51241) ? 0.13 : 0.3) * num(q2_51227)); (t103839 * (0.45 + (0.55 * Jmax(num(get(L3_51236, NM(298), SITE(68626))), 0.3)))); }))}; call(css12_51234, undefined, t103837, uint32_t(2)); }); set(c2_51228, NM(185), t103840, SITE(68627)); t103840; });
(void)({ const double t103841 = 1.1; set(c2_51228, NM(189), Value(t103841), SITE(68628)); t103841; });
(void)({ const Value t103842 = c2_51228; invoke(t103842, NM(190), SITE(68629), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103843 = self; ({ const Value t103844[] = {K_51226, q2_51227}; invoke(t103843, NM(1895), SITE(68630), t103844, uint32_t(2)); }); });
return undefined;
}
// function 12708
Value w7643(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_52298 = c.fn->held_()[0]; const Value b_52299 = c.fn->held_()[1]; const Value go4_52292 = c.fn->held_()[2];  Value q2_52302 = c[0]; 
return ({ const Value t105747[] = {element(a2_52298, q2_52302), element(b_52299, q2_52302), go4_52292}; call(G.mix3_257, undefined, t105747, uint32_t(3)); });
}
// dykesheep 13000
Value w7668(const Call& c) { (void)c;     Value K_52449 = c[0]; Value q2_52450 = c[1]; Value T5_52451 = c[2]; 
(void)({ const Value t106035 = K_52449; ({ const Value t106036[] = {q2_52450, TX(1581), made(SHAPE(1290), {Value((9.0 + double(i32((num(({ const Value t106037 = T5_52451; ({ const Value t106038[] = {Value(1.0)}; invoke(t106037, NM(165), SITE(70268), t106038, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6598), TX(6598)}), listed({TX(6599), TX(6599)}), listed({TX(6599), TX(6600)})})})}; invoke(t106035, NM(1487), SITE(70269), t106036, uint32_t(3)); }); });
return undefined;
}
// draw 13087
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52513 = c[0]; Value r_52514 = c[1]; Value s2_52515 = c[2]; 
Value q2_52516 = (less(({ const Value t106182[] = {Value(1.0)}; call(r_52514, undefined, t106182, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_566 : G.GREY_574); Value R5_52517 = (less(({ const Value t106183[] = {Value(2.0)}; call(r_52514, undefined, t106183, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_572 : G.TILE2_573);
(void)({ const Value t106184[] = {P16_52513, Value(43.0), Value(15.0), Value(18.0), q2_52516, R5_52517, add(s2_52515, Value(5.0))}; call(G.apse_579, undefined, t106184, uint32_t(7)); });
(void)({ const Value t106185 = P16_52513; ({ const Value t106186[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_52516}; invoke(t106185, NM(84), SITE(70333), t106186, uint32_t(5)); }); });
(void)({ const Value t106187 = P16_52513; ({ const Value t106188[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t106189 = P16_52513; ({ const Value t106190[] = {R5_52517}; invoke(t106189, NM(284), SITE(70334), t106190, uint32_t(1)); }); })}; invoke(t106187, NM(280), SITE(70335), t106188, uint32_t(2)); }); });
(void)({ const Value t106191[] = {P16_52513, ({ const Value t106192 = global(NM(181), SITE(70336)); ({ const Value t106193[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w7682, "", 2, {}, 2))}; invoke(t106192, NM(139), SITE(70337), t106193, uint32_t(2)); }); }), G.DARK2_582}; call(G.gothic_581, undefined, t106191, uint32_t(3)); });
(void)({ const Value t106194[] = {P16_52513, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_52515, Value(0.3)}; call(G.win_576, undefined, t106194, uint32_t(9)); });
{ double e_52520 = 0.0;
for (; (e_52520 < 8.0); (e_52520 = (e_52520 + 1.0))) {
{
(void)({ const Value t106196 = P16_52513; ({ const Value t106197[] = {Value((12.0 + (e_52520 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_52516}; invoke(t106196, NM(84), SITE(70338), t106197, uint32_t(5)); }); });
(void)({ const Value t106198[] = {P16_52513, Value((12.0 + (e_52520 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_52516, Value(0.1)}; call(G.tri_575, undefined, t106198, uint32_t(7)); });
}
} }
(void)({ const Value t106199 = P16_52513; ({ const Value t106200[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_52516}; invoke(t106199, NM(84), SITE(70339), t106200, uint32_t(5)); }); });
(void)({ const Value t106201[] = {P16_52513, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_582}; call(G.gothic_581, undefined, t106201, uint32_t(3)); });
(void)({ const Value t106202[] = {P16_52513, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_578, undefined, t106202, uint32_t(4)); });
for (Walk t106203(listed({Value(0.0), Value(10.0)})); t106203.next();) { Value a2_52521 = t106203.now();
{
(void)({ const Value t106204 = P16_52513; ({ const Value t106205[] = {a2_52521, Value((-2.0)), Value(1.4), Value(44.0), q2_52516}; invoke(t106204, NM(84), SITE(70340), t106205, uint32_t(5)); }); });
(void)({ const Value t106206[] = {P16_52513, a2_52521, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_572, Value(0.1)}; call(G.tri_575, undefined, t106206, uint32_t(7)); });
}
}
(void)({ const Value t106207 = P16_52513; ({ const Value t106208[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t106209 = P16_52513; ({ const Value t106210[] = {(less(({ const Value t106211[] = {Value(3.0)}; call(r_52514, undefined, t106211, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_571 : G.SLATE2_572)}; invoke(t106209, NM(284), SITE(70341), t106210, uint32_t(1)); }); })}; invoke(t106207, NM(280), SITE(70342), t106208, uint32_t(2)); }); });
(void)({ const Value t106212[] = {P16_52513, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_577, undefined, t106212, uint32_t(4)); });
return undefined;
}
// on13 13403
Value f7708(double y_52654, double u_52655, Value hue3_52656, Box* g_52650, Value css12_52641, Value mixc17_52642, Value b_52652, double k_52651, Value v_52643) { 
return ({ const Value t106609 = g_52650->v; ({ const Value t106610[] = {Value(y_52654), ({ const Value t106611[] = {({ const Value t106612[] = {b_52652, ({ const Value t106613 = hue3_52656; ({ const Value t106614[] = {Value(function(w7709, "", 1, {Value(k_52651)}, 2))}; invoke(t106613, NM(16), SITE(70552), t106614, uint32_t(1)); }); }), Value((u_52655 * num(v_52643)))}; call(mixc17_52642, undefined, t106612, uint32_t(3)); })}; call(css12_52641, undefined, t106611, uint32_t(1)); })}; invoke(t106609, NM(45), SITE(70553), t106610, uint32_t(2)); }); });
}
// function 13545
Value w7718(const Call& c) { (void)c;   const Value l_52687 = c.fn->held_()[0]; const Value T5_52688 = c.fn->held_()[1];  Value p_52693 = c[0]; 
return listed({listed({Value(f7717(p_52693, l_52687, T5_52688)), Value((-0.2))}), listed({Value(f7717(p_52693, l_52687, T5_52688)), Value(1.05)})});
}
// function 13610
Value w7734(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52744 = c.fn->held_()[0]; const Value K_52743 = c.fn->held_()[1];  Value z_52749 = c[0]; 
{ double e_52750 = 0.0;
for (; (e_52750 < 6.0); (e_52750 = (e_52750 + 1.0))) {
if (less(({ const Value t106819[] = {get(i_52744, NM(144), SITE(70708)), Value(e_52750), Value(3.0)}; call(G.hash_260, undefined, t106819, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t106820[] = {K_52743, Value(({ double t106821 = (num(get(i_52744, NM(78), SITE(70709))) - 30.0); (t106821 + (e_52750 * 6.2)); })), z_52749, (truthy(double(i32(e_52750) & i32(1.0))) ? TX(2055) : TX(2150))}; call(G.cab_614, undefined, t106820, uint32_t(4)); });
}
} }
return undefined;
}
// function 14085
Value w7798(const Call& c) { (void)c;      
return Value(4.97);
}
// below 14212
Value w7817(const Call& c) { (void)c;     Value K_53122 = c[0]; Value P16_53123 = c[1]; Value q2_53124 = c[2]; 
return ({ const Value t107747 = K_53122; ({ const Value t107748[] = {({ const Value t107749 = K_53122; ({ const Value t107750[] = {({ const Value t107751[] = {({ const Value t107752 = q2_53124; ({ const Value t107753[] = {Value(function(w7818, "", 1, {}, 2))}; invoke(t107752, NM(16), SITE(71336), t107753, uint32_t(1)); }); })}; call(P16_53123, undefined, t107751, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K_53122, NM(198), SITE(71337)), NM(230), SITE(71338)))))}; invoke(t107749, NM(269), SITE(71339), t107750, uint32_t(3)); }); })}; invoke(t107747, NM(268), SITE(71340), t107748, uint32_t(1)); }); });
}
// farm 14856
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value K_53418 = c[0]; Value i_53419 = c[1]; Value T5_53420 = c[2]; 
const Value t108568 = T5_53420; needObject(t108568); Value m3_53421 = get(t108568, NM(270), SITE(71806)); Value r_53422 = get(t108568, NM(165), SITE(71807));
(void)({ Value t108570 = get(T5_53420, NM(122), SITE(71808)); Value t108571 = add(get(T5_53420, NM(8), SITE(71809)), Value(1.0)); f251(K_53418, t108570, t108571, m3_53421, made(SHAPE(1309), {Value((14.0 + (4.0 * num(({ const Value t108569[] = {Value(1.0)}; call(r_53422, undefined, t108569, uint32_t(1)); }))))), Value(2.0), get(i_53419, NM(144), SITE(71810)), Value(true), get(T5_53420, NM(275), SITE(71811)), get(T5_53420, NM(49), SITE(71812))})); });
(void)({ const Value t108572[] = {K_53418, ({ Value t108573 = get(T5_53420, NM(122), SITE(71813)); add(t108573, Value((24.0 * num(m3_53421)))); }), add(get(T5_53420, NM(8), SITE(71814)), Value(1.0)), Value((num(m3_53421) * 1.5)), add(get(i_53419, NM(144), SITE(71815)), Value(1.0)), get(T5_53420, NM(275), SITE(71816))}; call(G.hut_707, undefined, t108572, uint32_t(6)); });
if (less(({ const Value t108574[] = {Value(2.0)}; call(r_53422, undefined, t108574, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t108575 = K_53418; needObject(t108575); Value c2_53423 = get(t108575, NM(167), SITE(71817));
(void)({ const Value t108578 = ({ const Value t108576 = T5_53420; ({ const Value t108577[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t108576, NM(275), SITE(71818), t108577, uint32_t(1)); }); }); set(c2_53423, NM(27), t108578, SITE(71819)); t108578; });
(void)({ const Value t108579 = get(T5_53420, NM(49), SITE(71820)); set(c2_53423, NM(185), t108579, SITE(71821)); t108579; });
(void)({ const Value t108580 = c2_53423; invoke(t108580, NM(186), SITE(71822), nullptr, uint32_t(0)); });
(void)({ const Value t108581 = c2_53423; ({ const Value t108582[] = {Value(({ Value t108583 = get(T5_53420, NM(122), SITE(71823)); (num(t108583) - (6.0 * num(m3_53421))); })), Value(({ Value t108584 = get(T5_53420, NM(8), SITE(71824)); (num(t108584) - (9.0 * num(m3_53421))); })), Value((3.6 * num(m3_53421))), Value((9.4 * num(m3_53421)))}; invoke(t108581, NM(250), SITE(71825), t108582, uint32_t(4)); }); });
(void)({ const Value t108585 = c2_53423; ({ const Value t108586[] = {Value(({ Value t108587 = get(T5_53420, NM(122), SITE(71826)); (num(t108587) - (4.2 * num(m3_53421))); })), Value(({ Value t108588 = get(T5_53420, NM(8), SITE(71827)); (num(t108588) - (9.0 * num(m3_53421))); })), Value((1.8 * num(m3_53421))), Value(M_PI), Value(0.0)}; invoke(t108585, NM(202), SITE(71828), t108586, uint32_t(5)); }); });
(void)({ const Value t108589 = c2_53423; invoke(t108589, NM(188), SITE(71829), nullptr, uint32_t(0)); });
(void)({ const Value t108590 = c2_53423; invoke(t108590, NM(190), SITE(71830), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// redtrain 14947
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value K_53477 = c[0]; Value i_53478 = c[1]; Value T5_53479 = c[2]; 
const Value t108752 = K_53477; needObject(t108752); Value c2_53480 = get(t108752, NM(167), SITE(71953)); Value css12_53481 = get(t108752, NM(268), SITE(71954)); Value L3_53482 = get(t108752, NM(198), SITE(71955)); const Value t108753 = T5_53479; needObject(t108753); Value m3_53483 = get(t108753, NM(270), SITE(71956)); Value r_53484 = get(t108753, NM(165), SITE(71957)); Value z_53485 = get(i_53478, NM(146), SITE(71958)); const Value t108754 = f67(i_53478, get(K_53477, NM(161), SITE(71959))); needObject(t108754); Value X02_53486 = get(t108754, NM(7), SITE(71960)); Value dir_53487 = get(t108754, NM(152), SITE(71961)); Value n3_53488 = get(t108754, NM(153), SITE(71962)); double va_53489 = (num(get(i_53478, NM(78), SITE(71963))) - 75.0); Value vb_53490 = add(get(i_53478, NM(78), SITE(71964)), Value(75.0)); Value deck4_53491 = add(({ const Value t108755 = get(K_53477, NM(79), SITE(71965)); ({ const Value t108756[] = {get(i_53478, NM(78), SITE(71966)), z_53485}; invoke(t108755, NM(54), SITE(71967), t108756, uint32_t(2)); }); }), Value(13.0));
for (Walk t108757(listed({Value((-1.0)), Value(1.0)})); t108757.next();) { Value d_53499 = t108757.now();
{
Value A3_53500 = ({ Value t108758 = get(i_53478, NM(78), SITE(71968)); add(t108758, Value((num(d_53499) * 74.0))); });
if ((({ double t108760 = ({ Value t108759 = element(f7890(A3_53500, Value(0.0), K_53477, z_53485), 0.0); Jmax(num(t108759), num(element(f7890(add(A3_53500, Value((num(d_53499) * 152.0))), Value(0.0), K_53477, z_53485), 0.0))); }); less(Value(t108760), get(get(K_53477, NM(84), SITE(71969)), NM(7), SITE(71970)), 0); }) || ({ double t108762 = ({ Value t108761 = element(f7890(A3_53500, Value(0.0), K_53477, z_53485), 0.0); Jmin(num(t108761), num(element(f7890(add(A3_53500, Value((num(d_53499) * 152.0))), Value(0.0), K_53477, z_53485), 0.0))); }); less(Value(t108762), get(K_53477, NM(332), SITE(71971)), 1); }))) {
continue;
}
(void)({ const Value t108763 = c2_53480; invoke(t108763, NM(186), SITE(71972), nullptr, uint32_t(0)); });
{ double e_53501 = 0.0;
for (; (e_53501 <= 12.0); (e_53501 = (e_53501 + 1.0))) {
(void)({ const Value t108765 = c2_53480; ({ Arr* t108766 = array(1); spread(t108766, ({ Value t108767 = add(A3_53500, Value(((num(d_53499) * e_53501) * 12.7))); f7890(t108767, f7889(add(A3_53500, Value(((num(d_53499) * e_53501) * 12.7))), i_53478, K_53477, z_53485, deck4_53491), K_53477, z_53485); })); const Value t108766r = invoke(t108765, NM(192), SITE(71973), t108766->a, uint32_t(t108766->n)); keep(t108766); t108766r; }); });
} }
{ double e_53502 = 12.0;
for (; (e_53502 >= 0.0); (e_53502 = (e_53502 - 1.0))) {
(void)({ const Value t108769 = c2_53480; ({ Arr* t108770 = array(1); spread(t108770, ({ Value t108773 = add(A3_53500, Value(((num(d_53499) * e_53502) * 12.7))); f7890(t108773, Value((num(({ const Value t108771 = get(K_53477, NM(79), SITE(71974)); ({ const Value t108772[] = {add(A3_53500, Value(((num(d_53499) * e_53502) * 12.7))), z_53485}; invoke(t108771, NM(54), SITE(71975), t108772, uint32_t(2)); }); })) - 1.5)), K_53477, z_53485); })); const Value t108770r = invoke(t108769, NM(192), SITE(71976), t108770->a, uint32_t(t108770->n)); keep(t108770); t108770r; }); });
} }
(void)({ const Value t108774 = c2_53480; invoke(t108774, NM(191), SITE(71977), nullptr, uint32_t(0)); });
(void)({ const Value t108775 = get(T5_53479, NM(1330), SITE(71978)); set(c2_53480, NM(27), t108775, SITE(71979)); t108775; });
(void)({ const Value t108776 = c2_53480; invoke(t108776, NM(188), SITE(71980), nullptr, uint32_t(0)); });
}
}
if ((({ Value t108777 = element(f7890(vb_53490, Value(0.0), K_53477, z_53485), 0.0); less(t108777, Value((num(get(get(K_53477, NM(84), SITE(71981)), NM(7), SITE(71982))) - 20.0)), 1); }) && ({ Value t108778 = element(f7890(Value(va_53489), Value(0.0), K_53477, z_53485), 0.0); less(t108778, add(get(K_53477, NM(332), SITE(71983)), Value(20.0)), 0); }))) {
{
(void)({ const Value t108779 = c2_53480; invoke(t108779, NM(186), SITE(71984), nullptr, uint32_t(0)); });
(void)({ const Value t108780 = c2_53480; ({ Arr* t108781 = array(1); spread(t108781, f7890(Value(va_53489), deck4_53491, K_53477, z_53485)); const Value t108781r = invoke(t108780, NM(193), SITE(71985), t108781->a, uint32_t(t108781->n)); keep(t108781); t108781r; }); });
(void)({ const Value t108782 = c2_53480; ({ Arr* t108783 = array(1); spread(t108783, f7890(vb_53490, deck4_53491, K_53477, z_53485)); const Value t108783r = invoke(t108782, NM(192), SITE(71986), t108783->a, uint32_t(t108783->n)); keep(t108783); t108783r; }); });
(void)({ const Value t108784 = c2_53480; ({ Arr* t108785 = array(1); spread(t108785, f7890(vb_53490, Value((num(deck4_53491) - 1.4)), K_53477, z_53485)); const Value t108785r = invoke(t108784, NM(192), SITE(71987), t108785->a, uint32_t(t108785->n)); keep(t108785); t108785r; }); });
{ double e_53503 = 6.0;
for (; (e_53503 >= 0.0); (e_53503 = (e_53503 - 1.0))) {
{
double a2_53504 = (va_53489 + (((e_53503 + 0.5) * 150.0) / 7.0));
(void)({ const Value t108787 = c2_53480; ({ Arr* t108788 = array(1); spread(t108788, f7890(Value((a2_53504 + 8.6)), Value((num(deck4_53491) - 8.0)), K_53477, z_53485)); const Value t108788r = invoke(t108787, NM(192), SITE(71988), t108788->a, uint32_t(t108788->n)); keep(t108788); t108788r; }); });
(void)({ const Value t108789 = c2_53480; ({ Arr* t108790 = array(1); spread(t108790, f7890(Value((a2_53504 + 8.6)), Value(f7891((a2_53504 + 8.6), K_53477, z_53485)), K_53477, z_53485)); const Value t108790r = invoke(t108789, NM(192), SITE(71989), t108790->a, uint32_t(t108790->n)); keep(t108790); t108790r; }); });
(void)({ const Value t108791 = c2_53480; ({ Arr* t108792 = array(1); spread(t108792, f7890(Value((a2_53504 + 8.6)), Value((num(deck4_53491) - 8.0)), K_53477, z_53485)); const Value t108792r = invoke(t108791, NM(192), SITE(71990), t108792->a, uint32_t(t108792->n)); keep(t108792); t108792r; }); });
const Value t108793 = listOf(f7890(Value(a2_53504), Value((num(deck4_53491) - 8.0)), K_53477, z_53485)); Value x12_53506 = element(t108793, 0.0); Value y12_53507 = element(t108793, 1.0);
(void)({ const Value t108794 = c2_53480; ({ const Value t108795[] = {x12_53506, y12_53507, Value((8.6 * num(m3_53483))), Value(0.0), Value(M_PI), Value(true)}; invoke(t108794, NM(202), SITE(71991), t108795, uint32_t(6)); }); });
(void)({ const Value t108796 = c2_53480; ({ Arr* t108797 = array(1); spread(t108797, f7890(Value((a2_53504 - 8.6)), Value(f7891((a2_53504 - 8.6), K_53477, z_53485)), K_53477, z_53485)); const Value t108797r = invoke(t108796, NM(192), SITE(71992), t108797->a, uint32_t(t108797->n)); keep(t108797); t108797r; }); });
(void)({ const Value t108798 = c2_53480; ({ Arr* t108799 = array(1); spread(t108799, f7890(Value((a2_53504 - 10.7)), Value(f7891((a2_53504 - 10.0), K_53477, z_53485)), K_53477, z_53485)); const Value t108799r = invoke(t108798, NM(192), SITE(71993), t108799->a, uint32_t(t108799->n)); keep(t108799); t108799r; }); });
if (truthy(e_53503)) {
(void)({ const Value t108800 = c2_53480; ({ Arr* t108801 = array(1); spread(t108801, f7890(Value((a2_53504 - 12.8)), Value(f7891((a2_53504 - 12.0), K_53477, z_53485)), K_53477, z_53485)); const Value t108801r = invoke(t108800, NM(192), SITE(71994), t108801->a, uint32_t(t108801->n)); keep(t108801); t108801r; }); });
}
}
} }
(void)({ const Value t108802 = c2_53480; ({ Arr* t108803 = array(1); spread(t108803, f7890(Value(va_53489), Value((num(deck4_53491) - 1.4)), K_53477, z_53485)); const Value t108803r = invoke(t108802, NM(192), SITE(71995), t108803->a, uint32_t(t108803->n)); keep(t108803); t108803r; }); });
(void)({ const Value t108804 = c2_53480; invoke(t108804, NM(191), SITE(71996), nullptr, uint32_t(0)); });
(void)({ const Value t108807 = ({ const Value t108805 = T5_53479; ({ const Value t108806[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t108805, NM(275), SITE(71997), t108806, uint32_t(1)); }); }); set(c2_53480, NM(27), t108807, SITE(71998)); t108807; });
(void)({ const Value t108808 = c2_53480; invoke(t108808, NM(188), SITE(71999), nullptr, uint32_t(0)); });
(void)({ const Value t108809 = get(T5_53479, NM(49), SITE(72000)); set(c2_53480, NM(185), t108809, SITE(72001)); t108809; });
(void)({ const double t108810 = 0.7; set(c2_53480, NM(189), Value(t108810), SITE(72002)); t108810; });
(void)({ const Value t108811 = c2_53480; invoke(t108811, NM(190), SITE(72003), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108812 = c2_53480; invoke(t108812, NM(186), SITE(72004), nullptr, uint32_t(0)); });
bool up6_53494 = true;
{ double X_53509 = ({ double t108815 = (num(get(i_53478, NM(78), SITE(72005))) - 900.0); Jmax(t108815, ({ Value t108814 = get(K_53477, NM(155), SITE(72006)); (num(t108814) - ((900.0 * num(z_53485)) / 420.0)); })); });
for (; ({ double t108816 = X_53509; less(Value(t108816), add(get(i_53478, NM(78), SITE(72007)), Value(900.0)), 0); }); (void)(X_53509 = (X_53509 + 30.0))) {
{
const Value t108818 = listOf(({ double t108817 = X_53509; f7890(Value(t108817), f7889(Value(X_53509), i_53478, K_53477, z_53485, deck4_53491), K_53477, z_53485); })); Value x_53510 = element(t108818, 0.0); Value y_53511 = element(t108818, 1.0);
if ((less(x_53510, Value((num(get(get(K_53477, NM(84), SITE(72008)), NM(7), SITE(72009))) - 40.0)), 0) || less(x_53510, add(get(K_53477, NM(332), SITE(72010)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t108819 = get(K_53477, NM(79), SITE(72011)); ({ const Value t108820[] = {Value(X_53509), z_53485}; invoke(t108819, NM(338), SITE(72012), t108820, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t108821 = X_53509; (t108821 - num(get(i_53478, NM(78), SITE(72013)))); })) > 90.0))) {
{
(void)(up6_53494 = true);
continue;
}
}
(void)({ const Value t108822 = c2_53480; const Value t108823 = element(t108822, (up6_53494 ? TX(135) : TX(134))); ({ const Value t108824[] = {x_53510, y_53511}; call(t108823, t108822, t108824, uint32_t(2)); }); });
(void)(up6_53494 = false);
}
} }
(void)({ const Value t108828 = ({ const Value t108825[] = {({ const Value t108826 = K_53477; ({ const Value t108827[] = {get(get(K_53477, NM(198), SITE(72014)), NM(49), SITE(72015)), get(L3_53482, NM(308), SITE(72016)), get(T5_53479, NM(398), SITE(72017))}; invoke(t108826, NM(269), SITE(72018), t108827, uint32_t(3)); }); }), Value(0.5)}; call(css12_53481, undefined, t108825, uint32_t(2)); }); set(c2_53480, NM(185), t108828, SITE(72019)); t108828; });
(void)({ const double t108829 = 0.8; set(c2_53480, NM(189), Value(t108829), SITE(72020)); t108829; });
(void)({ const Value t108830 = c2_53480; invoke(t108830, NM(190), SITE(72021), nullptr, uint32_t(0)); });
{ double j_53512 = 0.0;
for (; less(Value(j_53512), n3_53488, 0); (j_53512 = (j_53512 + 1.0))) {
{
double wx_53513 = (num(X02_53486) - ((num(dir_53487) * j_53512) * 17.4)); Value a2_53514 = f7890(Value((wx_53513 - 8.3)), f7889(Value((wx_53513 - 8.3)), i_53478, K_53477, z_53485, deck4_53491), K_53477, z_53485); Value b_53515 = f7890(Value((wx_53513 + 8.3)), f7889(Value((wx_53513 + 8.3)), i_53478, K_53477, z_53485, deck4_53491), K_53477, z_53485); double q2_53516 = (1.0 - num(({ const Value t108832[] = {Value(std::fabs((wx_53513 - num(get(i_53478, NM(78), SITE(72022)))))), Value(1900.0), Value(2250.0)}; call(G.ease_259, undefined, t108832, uint32_t(3)); })));
if ((((q2_53516 <= 0.0) || ({ double t108834 = ({ Value t108833 = element(a2_53514, 0.0); Jmax(num(t108833), num(element(b_53515, 0.0))); }); less(Value(t108834), get(get(K_53477, NM(84), SITE(72023)), NM(7), SITE(72024)), 0); })) || ({ double t108836 = ({ Value t108835 = element(a2_53514, 0.0); Jmin(num(t108835), num(element(b_53515, 0.0))); }); less(Value(t108836), get(K_53477, NM(332), SITE(72025)), 1); }))) {
continue;
}
(void)({ const Value t108837 = c2_53480; invoke(t108837, NM(35), SITE(72026), nullptr, uint32_t(0)); });
(void)({ const Value t108838 = c2_53480; const Value t108840 = get(t108838, NM(30), SITE(72027)); const double t108841 = (num(t108840) * q2_53516); set(t108838, NM(30), Value(t108841), SITE(72028)); t108841; });
(void)({ const Value t108842 = c2_53480; ({ const Value t108843[] = {Value((num(({ Value t108844 = element(a2_53514, 0.0); add(t108844, element(b_53515, 0.0)); })) / 2.0)), Value((num(({ Value t108845 = element(a2_53514, 1.0); add(t108845, element(b_53515, 1.0)); })) / 2.0))}; invoke(t108842, NM(207), SITE(72029), t108843, uint32_t(2)); }); });
(void)({ const Value t108846 = c2_53480; ({ const Value t108847[] = {Value(({ double t108850 = ({ Value t108848 = element(b_53515, 1.0); (num(t108848) - num(element(a2_53514, 1.0))); }); std::atan2(t108850, ({ Value t108849 = element(b_53515, 0.0); (num(t108849) - num(element(a2_53514, 0.0))); })); }))}; invoke(t108846, NM(654), SITE(72030), t108847, uint32_t(1)); }); });
double W9_53517 = (16.6 * num(m3_53483)); double h4_53518 = (3.5 * num(m3_53483));
(void)({ const Value t108853 = ({ const Value t108851 = T5_53479; ({ const Value t108852[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t108851, NM(275), SITE(72031), t108852, uint32_t(1)); }); }); set(c2_53480, NM(27), t108853, SITE(72032)); t108853; });
(void)({ const Value t108854 = get(T5_53479, NM(49), SITE(72033)); set(c2_53480, NM(185), t108854, SITE(72034)); t108854; });
(void)({ const double t108855 = 0.7; set(c2_53480, NM(189), Value(t108855), SITE(72035)); t108855; });
(void)({ const Value t108856 = c2_53480; invoke(t108856, NM(186), SITE(72036), nullptr, uint32_t(0)); });
(void)({ const Value t108857 = c2_53480; ({ const Value t108858[] = {Value(((-W9_53517) / 2.0)), Value(((-h4_53518) - (0.4 * num(m3_53483)))), Value(W9_53517), Value(h4_53518)}; invoke(t108857, NM(250), SITE(72037), t108858, uint32_t(4)); }); });
(void)({ const Value t108859 = c2_53480; invoke(t108859, NM(188), SITE(72038), nullptr, uint32_t(0)); });
(void)({ const Value t108860 = c2_53480; invoke(t108860, NM(190), SITE(72039), nullptr, uint32_t(0)); });
(void)({ const Value t108865 = ({ const Value t108861[] = {({ const Value t108862[] = {K_53477, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t108863 = L3_53482; ({ const Value t108864[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t108863, NM(81), SITE(72040), t108864, uint32_t(4)); }); }))))}; call(G.lamp_704, undefined, t108862, uint32_t(3)); })}; call(css12_53481, undefined, t108861, uint32_t(1)); }); set(c2_53480, NM(27), t108865, SITE(72041)); t108865; });
double g_53519 = Jmax(3.0, double(i32((W9_53517 / 3.2)) | i32(0.0)));
{ double e_53520 = 0.0;
for (; (e_53520 < Jmin(g_53519, 7.0)); (e_53520 = (e_53520 + 1.0))) {
(void)({ const Value t108867 = c2_53480; ({ const Value t108868[] = {Value((((-W9_53517) * 0.44) + (((e_53520 * W9_53517) * 0.88) / Jmin(g_53519, 7.0)))), Value(((-h4_53518) * 0.86)), Value((((W9_53517 * 0.88) / Jmin(g_53519, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_53518 * 0.36)))}; invoke(t108867, NM(46), SITE(72042), t108868, uint32_t(4)); }); });
} }
if (!truthy(j_53512)) {
{
(void)({ const Value t108870 = ({ const Value t108869[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_53482, NM(230), SITE(72043))))))}; call(css12_53481, undefined, t108869, uint32_t(2)); }); set(c2_53480, NM(27), t108870, SITE(72044)); t108870; });
(void)({ const Value t108871 = c2_53480; ({ const Value t108872[] = {Value((((num(dir_53487) * W9_53517) / 2.0) - 1.0)), Value(((-h4_53518) * 0.4)), Value(2.0), Value(1.6)}; invoke(t108871, NM(46), SITE(72045), t108872, uint32_t(4)); }); });
}
}
(void)({ const Value t108873 = c2_53480; invoke(t108873, NM(40), SITE(72046), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// villagers 15976
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value K_53993 = c[0]; Value q2_53994 = c[1]; Value T5_53995 = c[2]; 
(void)({ const Value t110324 = K_53993; ({ const Value t110325[] = {q2_53994, Value(45.0), Value(1.25), ({ Obj* t110326 = object(3); copyInto(t110326, ({ const Value t110327 = K_53993; ({ const Value t110328[] = {get(q2_53994, NM(148), SITE(73098))}; invoke(t110327, NM(384), SITE(73099), t110328, uint32_t(1)); }); })); t110326->put(NM(113), Value((less(get(K_53993, NM(363), SITE(73101)), Value(0.4), 1) ? 3.0 : (less(({ const Value t110329 = T5_53995; ({ const Value t110330[] = {Value(3.0)}; invoke(t110329, NM(165), SITE(73100), t110330, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t110326->put(NM(114), ({ Value t110331 = G.HATS_712; element(t110331, Jmod(std::fabs(num(get(q2_53994, NM(148), SITE(73102)))), 5.0)); })); Value{t110326}; }), (less(({ const Value t110332 = T5_53995; ({ const Value t110333[] = {Value(4.0)}; invoke(t110332, NM(165), SITE(73103), t110333, uint32_t(1)); }); }), Value(0.3), 0) ? TX(858) : null), (less(({ const Value t110336 = T5_53995; ({ const Value t110337[] = {Value(5.0)}; invoke(t110336, NM(165), SITE(73106), t110337, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t110334 = K_53993; ({ const Value t110335[] = {add(get(q2_53994, NM(148), SITE(73104)), Value(9.0))}; invoke(t110334, NM(384), SITE(73105), t110335, uint32_t(1)); }); }) : null)}; invoke(t110324, NM(1517), SITE(73107), t110325, uint32_t(6)); }); });
if (less(({ const Value t110338 = T5_53995; ({ const Value t110339[] = {Value(6.0)}; invoke(t110338, NM(165), SITE(73108), t110339, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t110340 = K_53993; ({ const Value t110341[] = {add(get(q2_53994, NM(78), SITE(73109)), Value(7.0)), get(q2_53994, NM(146), SITE(73110)), ({ Obj* t110342 = object(3); copyInto(t110342, ({ const Value t110343 = K_53993; ({ const Value t110344[] = {add(get(q2_53994, NM(148), SITE(73111)), Value(4.0))}; invoke(t110343, NM(384), SITE(73112), t110344, uint32_t(1)); }); })); t110342->put(NM(151), TX(88)); t110342->put(NM(152), Value((-1.0))); Value{t110342}; })}; invoke(t110340, NM(164), SITE(73113), t110341, uint32_t(3)); }); });
(void)({ const Value t110345 = K_53993; ({ const Value t110346[] = {add(get(q2_53994, NM(78), SITE(73114)), Value(8.1)), get(q2_53994, NM(146), SITE(73115)), ({ Obj* t110347 = object(3); copyInto(t110347, ({ const Value t110348 = K_53993; ({ const Value t110349[] = {add(get(q2_53994, NM(148), SITE(73116)), Value(5.0))}; invoke(t110348, NM(384), SITE(73117), t110349, uint32_t(1)); }); })); t110347->put(NM(151), TX(86)); t110347->put(NM(152), Value((-1.0))); Value{t110347}; })}; invoke(t110345, NM(164), SITE(73118), t110346, uint32_t(3)); }); });
}
return undefined;
}
// function 17292
Value w8035(const Call& c) { (void)c;   const double a2_54619 = num(c.fn->held_()[0]); const double w_54621 = num(c.fn->held_()[1]); const double h4_54620 = num(c.fn->held_()[2]);  Value q2_54625 = c[0]; 
return listed({listed({Value((a2_54619 - (w_54621 * 0.42))), Value(((h4_54620 * num(q2_54625)) / 6.0))}), listed({Value((a2_54619 + (w_54621 * 0.36))), Value((((h4_54620 * num(q2_54625)) / 6.0) + 1.0))})});
}
// has 18185
Value w8117(const Call& c) { (void)c;     Value R5_55216 = c[0]; 
return get(R5_55216, NM(2738), SITE(75373));
}
// share 18210
Value w8126(const Call& c) { (void)c;   const Value C6_55248 = c.fn->held_()[0]; const Value sd_55213 = c.fn->held_()[1]; const Value K_55204 = c.fn->held_()[2]; const Value k_55247 = c.fn->held_()[3];  Value X_55249 = c[0]; Value zz_55250 = c[1]; 
return Value(({ Value t113962 = ({ const Value t113958 = C6_55248; ({ const Value t113959[] = {sd_55213, X_55249, zz_55250}; invoke(t113958, NM(61), SITE(75380), t113959, uint32_t(3)); }); }); (num(t113962) * num(({ const Value t113960 = get(K_55204, NM(157), SITE(75381)); ({ const Value t113961[] = {X_55249, Value(function(w8127, "", 1, {k_55247}, 2))}; invoke(t113960, NM(334), SITE(75382), t113961, uint32_t(2)); }); }))); }));
}
// day 18713
Value w8163(const Call& c) { (void)c;     Value e_55388 = c[0]; 
return Value(less(get(e_55388, NM(354), SITE(75573)), Value((-4.0)), 1));
}
// juniper 19997
Value w8258(const Call& c) { (void)c;     Value set8_55905 = c[0]; Value h4_55906 = c[1]; 
return ({ const Value t115606[] = {Value(5.0), Value(function(w8259, "", 1, {h4_55906}, 2))}; call(set8_55905, undefined, t115606, uint32_t(2)); });
}
// species 20306
Value w8271(const Call& c) { (void)c;     Value r_55943 = c[0]; 
return (less(r_55943, Value(0.85), 0) ? listed({TX(137), Value(9.0), Value(22.0)}) : listed({TX(115), Value(1.0), Value(2.5)}));
}
// soft2 22518
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56216 = c[0]; Value b_56217 = c[1]; Value v_56218 = c[2]; 
(void)(v_56218 = ({ const Value t116053[] = {Value(({ double t116054 = (num(v_56218) - num(a2_56216)); (t116054 / (num(b_56217) - num(a2_56216))); }))}; call(G.clamp5_908, undefined, t116053, uint32_t(1)); }));
return Value(({ double t116056 = ({ Value t116055 = v_56218; (num(t116055) * num(v_56218)); }); (t116056 * (3.0 - (2.0 * num(v_56218)))); }));
}
// lamp2 22779
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56240 = c[0]; Value dim15_56241 = c[1]; 
double up6_56242 = ({ double t116094 = std::sin(({ Value t116093 = ({ const Value t116092[] = {add(f3_56240, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_908, undefined, t116092, uint32_t(3)); }); (num(t116093) * G.RAD3_907); })); (t116094 / std::sin((48.0 * G.RAD3_907))); }); Value seen2_56243 = ({ const Value t116095[] = {Value((2.0 * num(f3_56240)))}; call(G.round3_913, undefined, t116095, uint32_t(1)); }); double coat3_56244 = ({ double t116098 = (0.05 + (0.15 * num(({ const Value t116096[] = {Value(5.0), Value(14.0), f3_56240}; call(G.soft2_909, undefined, t116096, uint32_t(3)); })))); (t116098 + (0.3 * Jpow(std::sin(({ double t116097 = Jmax(0.0, (num(f3_56240) - 3.0)); (t116097 * G.RAD3_907); })), 2.0))); });
return listed({({ const Value t116099[] = {Value(({ double t116101 = (coat3_56244 * num(seen2_56243)); (t116101 + (0.08 * num(({ const Value t116100[] = {Value(20.0), Value(70.0), f3_56240}; call(G.soft2_909, undefined, t116100, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_908, undefined, t116099, uint32_t(3)); }), ({ const Value t116102[] = {Value(({ double t116106 = ((up6_56242 < 1.0) ? (((1.0 - up6_56242) * 0.82) * num(dim15_56241)) : 0.0); (t116106 + ({ double t116105 = (0.1 * (1.0 - num(({ const Value t116103[] = {Value(0.03), Value(0.3), seen2_56243}; call(G.soft2_909, undefined, t116103, uint32_t(3)); })))); (t116105 * num(({ const Value t116104[] = {Value((-24.0)), Value((-4.0)), f3_56240}; call(G.soft2_909, undefined, t116104, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_908, undefined, t116102, uint32_t(3)); })});
}
// function 26418
Value w8463(const Call& c) { (void)c;     Value t2_56639 = c[0]; 
return ({ const Value t116905 = ({ const Value t116903 = t2_56639; ({ const Value t116904[] = {TX(1)}; invoke(t116903, NM(20), SITE(77035), t116904, uint32_t(1)); }); }); ({ const Value t116906[] = {global(NM(601), SITE(77036))}; invoke(t116905, NM(16), SITE(77037), t116906, uint32_t(1)); }); });
}
// box 28211
Value w8499(const Call& c) { (void)c;     Value c2_56722 = c[0]; Value a2_56723 = c[1]; Value b_56724 = c[2]; Value y_56725 = c[3]; 
(void)({ const Value t117045 = c2_56722; ({ const Value t117046[] = {a2_56723, add(y_56725, Value(0.1))}; invoke(t117045, NM(193), SITE(77098), t117046, uint32_t(2)); }); });
(void)({ const Value t117047 = c2_56722; ({ const Value t117048[] = {a2_56723, add(y_56725, Value(0.38)), add(a2_56723, Value(0.2)), add(y_56725, Value(0.4))}; invoke(t117047, NM(248), SITE(77099), t117048, uint32_t(4)); }); });
(void)({ const Value t117049 = c2_56722; ({ const Value t117050[] = {Value((num(b_56724) - 0.3)), add(y_56725, Value(0.4))}; invoke(t117049, NM(192), SITE(77100), t117050, uint32_t(2)); }); });
(void)({ const Value t117051 = c2_56722; ({ const Value t117052[] = {add(b_56724, Value(0.2)), add(y_56725, Value(0.34)), add(b_56724, Value(0.3)), add(y_56725, Value(0.1))}; invoke(t117051, NM(248), SITE(77101), t117052, uint32_t(4)); }); });
(void)({ const Value t117053 = c2_56722; invoke(t117053, NM(191), SITE(77102), nullptr, uint32_t(0)); });
return Value(true);
}
// flash 28970
Value w8530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_56842 = get(self, NM(566), SITE(77426)); Value s2_56843 = get(T5_56842, NM(78), SITE(77427));
(void)({ const double t117403 = Jmin(6.0, num(add(get(self, NM(2268), SITE(77428)), Value(1.0)))); set(self, NM(2268), Value(t117403), SITE(77429)); t117403; });
if (less(get(self, NM(2268), SITE(77430)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t117404 = self; ({ const Value t117405[] = {Value(true)}; invoke(t117404, NM(551), SITE(77431), t117405, uint32_t(1)); }); });
double n3_56844 = 0.0;
for (Walk t117406(get(T5_56842, NM(210), SITE(77432))); t117406.next();) { Value o_56845 = t117406.now();
{
double d_56846 = (num(get(o_56845, NM(78), SITE(77433))) - num(s2_56843));
if (truthy(({ const Value t117412 = ({ const Value t117410 = ({ const Value t117407 = get(o_56845, NM(557), SITE(77434)); truthy(t117407) ? t117407 : get(o_56845, NM(746), SITE(77435)); }); truthy(t117410) ? t117410 : ({ const Value t117408 = G.SILENT_1074; ({ const Value t117409[] = {get(o_56845, NM(87), SITE(77436))}; invoke(t117408, NM(58), SITE(77437), t117409, uint32_t(1)); }); }); }); truthy(t117412) ? t117412 : Value(!truthy((less(get(o_56845, NM(152), SITE(77439)), Value(0.0), 0) ? Value(((d_56846 > 12.0) && (d_56846 < 150.0))) : ({ const Value t117411 = get(o_56845, NM(768), SITE(77438)); !truthy(t117411) ? t117411 : Value((std::fabs(d_56846) < 25.0)); })))); }))) {
continue;
}
if (((n3_56844 < 2.0) && ({ Value t117415 = ({ const Value t117413 = self; invoke(t117413, NM(1308), SITE(77440), nullptr, uint32_t(0)); }); less(t117415, ({ const Value t117414 = get(get(get(self, NM(1194), SITE(77441)), NM(1984), SITE(77442)), NM(986), SITE(77443)); !t117414.none() ? t117414 : Value(0.22); }), 0); }))) {
{
(n3_56844 = (n3_56844 + 1.0));
(void)({ const Value t117416 = get(self, NM(2027), SITE(77444)); ({ const Value t117417[] = {made(SHAPE(1390), {o_56845, Value((0.4 + (0.7 * num(({ const Value t117418 = self; invoke(t117418, NM(1308), SITE(77445), nullptr, uint32_t(0)); }))))), Value(function(w8531, "do", 1, {}, 2))})}; invoke(t117416, NM(2), SITE(77446), t117417, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// in 29388
Value w8554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56898 = c[0]; Value b_56899 = c[1]; 
return add(a2_56898, Value(({ double t117519 = (num(b_56899) - num(a2_56898)); (t117519 * num(({ const Value t117518 = self; invoke(t117518, NM(1308), SITE(77568), nullptr, uint32_t(0)); }))); })));
}
// solve 29984
Value w8623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57244 = c[0]; Value dt_57245 = c[1]; Value st4_57246 = c[2]; Value s2_57247 = c[3]; Value v_57248 = c[4]; 
Value T5_57249 = get(self, NM(566), SITE(78581)); Value l_57250 = get(T5_57249, NM(210), SITE(78582)); bool me_57251 = equal(M7_57244, T5_57249); Value dir_57252 = get(M7_57244, NM(152), SITE(78583)); Value sm_57253 = get(M7_57244, NM(78), SITE(78584)); double vm_57254 = Jmax(0.0, num(get(M7_57244, NM(194), SITE(78585)))); Value all6_57255 = (me_57251 ? l_57250 : ({ Arr* t118471 = array(2); spread(t118471, l_57250); t118471->push(T5_57249); Value{t118471}; }));
Value E2_57256 = null; double tm_57257 = 99.0;
Value foes_57258 = Value(array());
for (Walk t118472(all6_57255); t118472.next();) { Value o_57268 = t118472.now();
{
if (truthy(({ const Value t118476 = ({ const bool t118473 = (equal(o_57268, M7_57244) || equal(get(o_57268, NM(152), SITE(78586)), dir_57252)); t118473 ? Value(t118473) : get(o_57268, NM(557), SITE(78587)); }); truthy(t118476) ? t118476 : ({ const bool t118475 = equal(o_57268, T5_57249); !t118475 ? Value(t118475) : ({ const Value t118474 = get(st4_57246, NM(710), SITE(78588)); truthy(t118474) ? t118474 : Value((less(get(T5_57249, NM(585), SITE(78589)), Value((-0.9)), 0) && less(v_57248, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t118477 = self; ({ const Value t118478[] = {o_57268}; invoke(t118477, NM(553), SITE(78590), t118478, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_57268, NM(194), SITE(78591)), Value(1.0), 1))) {
continue;
}
double d_57269 = ({ double t118480 = ((num(get(o_57268, NM(78), SITE(78592))) - num(sm_57253)) * num(dir_57252)); (t118480 - (num(({ Value t118479 = get(o_57268, NM(59), SITE(78593)); add(t118479, get(M7_57244, NM(59), SITE(78594))); })) / 2.0)); });
if ((d_57269 < ((-num(({ Value t118481 = get(o_57268, NM(59), SITE(78595)); add(t118481, get(M7_57244, NM(59), SITE(78596))); }))) - 1.0))) {
continue;
}
double t_57270 = (d_57269 / Jmax(2.0, (vm_57254 + Jmax(0.0, num(get(o_57268, NM(194), SITE(78597)))))));
(void)({ const Value t118482 = foes_57258; ({ const Value t118483[] = {listed({o_57268, Value(t_57270)})}; invoke(t118482, NM(2), SITE(78598), t118483, uint32_t(1)); }); });
if ((t_57270 < tm_57257)) {
{
(void)(tm_57257 = t_57270);
(void)(E2_57256 = o_57268);
}
}
}
}
if ((!truthy(E2_57256) || (tm_57257 > 3.6))) {
return undefined;
}

Value by3_57260 = null; Value soon2_57261 = null; Value ahead3_57262 = null;
double ma_57263 = Jmax(0.0, tm_57257);
for (Walk t118484(all6_57255); t118484.next();) { Value o_57272 = t118484.now();
{
if (truthy(({ const Value t118489 = ({ const Value t118486 = ({ const bool t118485 = (equal(o_57272, M7_57244) || !equal(get(o_57272, NM(152), SITE(78599)), dir_57252)); t118485 ? Value(t118485) : get(o_57272, NM(557), SITE(78600)); }); truthy(t118486) ? t118486 : Value(((equal(o_57272, T5_57249) && less(get(T5_57249, NM(585), SITE(78601)), Value((-0.9)), 0)) && less(v_57248, Value(2.0), 0))); }); truthy(t118489) ? t118489 : Value(less(({ const Value t118487 = self; ({ const Value t118488[] = {o_57272}; invoke(t118487, NM(553), SITE(78602), t118488, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_57273 = ((num(get(o_57272, NM(78), SITE(78603))) - num(sm_57253)) * num(dir_57252)); double rel_57274 = (Jmax(0.0, num(get(o_57272, NM(194), SITE(78604)))) - vm_57254);
if ((std::fabs(d_57273) < (f8624(o_57272, M7_57244) + 1.2))) {
(void)(by3_57260 = o_57272);
} else {
if (((d_57273 > 0.0) && (!truthy(ahead3_57262) || (d_57273 < ((num(get(ahead3_57262, NM(78), SITE(78605))) - num(sm_57253)) * num(dir_57252)))))) {
(void)(ahead3_57262 = o_57272);
}
}
if (((std::fabs((d_57273 + (rel_57274 * ma_57263))) < (f8624(o_57272, M7_57244) + 2.4)) || ((d_57273 > 0.0) && ((d_57273 + (rel_57274 * ma_57263)) < f8624(o_57272, M7_57244))))) {
(void)(soon2_57261 = o_57272);
}
}
}
if (!equal(E2_57256, T5_57249)) {
{
Value f3_57275 = (me_57251 ? ({ const Value t118490 = T5_57249; ({ const Value t118491[] = {E2_57256, Value(tm_57257)}; invoke(t118490, NM(2817), SITE(78606), t118491, uint32_t(2)); }); }) : Value((tm_57257 < 2.4)));
(void)({ Value t118495 = E2_57256; ({ const double t118494 = ({ Value t118493 = ({ const Value t118492 = get(E2_57256, NM(231), SITE(78607)); truthy(t118492) ? t118492 : Value(0.0); }); Jmax(num(t118493), (truthy(f3_57275) ? 0.12 : 0.0)); }); set(t118495, NM(231), Value(t118494), SITE(78608)); t118494; }); });
if (truthy(({ const bool t118496 = me_57251; !t118496 ? Value(t118496) : f3_57275; }))) {
(void)({ const bool t118497 = true; set(E2_57256, NM(1447), Value(t118497), SITE(78609)); t118497; });
}
}
}
bool clear2_57264 = (!truthy(by3_57260) && !truthy(soon2_57261)); Value B13_57265 = ({ const Value t118498 = by3_57260; truthy(t118498) ? t118498 : soon2_57261; }); double tail3_57266 = (truthy(B13_57265) ? ({ double t118500 = ({ double t118499 = (f8624(B13_57265, M7_57244) + 1.6); (t118499 + ((num(get(B13_57265, NM(78), SITE(78610))) - num(sm_57253)) * num(dir_57252))); }); (t118500 / Jmax(0.5, (vm_57254 - Jmax(0.0, num(get(B13_57265, NM(194), SITE(78611))))))); }) : 0.0);
if (clear2_57264) {
{
if (((tm_57257 < 3.4) || (me_57251 && less(get(T5_57249, NM(568), SITE(78612)), Value(0.3), 0)))) {
{
if (({ double t118503 = tm_57257; (t118503 < (me_57251 ? 2.6 : Jmax(2.6, num(add(({ const Value t118501 = self; ({ const Value t118502[] = {M7_57244, Value(0.0)}; invoke(t118501, NM(2595), SITE(78613), t118502, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t118504 = self; ({ const Value t118505[] = {M7_57244, Value(tm_57257)}; invoke(t118504, NM(657), SITE(78614), t118505, uint32_t(2)); }); });
}
}
}
if ((tm_57257 < (me_57251 ? 1.3 : 1.9))) {
(void)({ const Value t118506 = self; ({ const Value t118507[] = {E2_57256, Value(tm_57257)}; invoke(t118506, NM(375), SITE(78615), t118507, uint32_t(2)); }); });
}
(void)({ const Value t118508 = self; ({ const Value t118509[] = {M7_57244, E2_57256, Value(tm_57257), st4_57246}; invoke(t118508, NM(942), SITE(78616), t118509, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t118510 = self; ({ const Value t118511[] = {M7_57244, E2_57256, Value(tm_57257), st4_57246}; invoke(t118510, NM(942), SITE(78617), t118511, uint32_t(4)); }); });
if (truthy(({ const Value t118512 = B13_57265; !truthy(t118512) ? t118512 : Value(((tail3_57266 + 0.55) < tm_57257)); }))) {
return undefined;
}
if (truthy(({ const Value t118518 = ({ const Value t118514 = ({ const Value t118513 = B13_57265; !truthy(t118513) ? t118513 : Value(!equal(B13_57265, T5_57249)); }); !truthy(t118514) ? t118514 : Value(equal(get(B13_57265, NM(152), SITE(78618)), dir_57252)); }); !truthy(t118518) ? t118518 : Value(({ double t118517 = tm_57257; less(Value(t118517), add(({ const Value t118515 = self; ({ const Value t118516[] = {B13_57265, Value(G.OUT_1135)}; invoke(t118515, NM(2595), SITE(78619), t118516, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t118519 = self; ({ const Value t118520[] = {B13_57265, Value(G.OUT_1135), Value(0.3), Value(true)}; invoke(t118519, NM(2074), SITE(78620), t118520, uint32_t(4)); }); });
}
if ((tm_57257 > 1.75)) {
return undefined;
}
Value q2_57267 = get(self, NM(1762), SITE(78621));
if (((!truthy(q2_57267) || !equal(get(q2_57267, NM(1341), SITE(78622)), M7_57244)) || ({ Value t118521 = get(q2_57267, NM(458), SITE(78623)); !equal(t118521, E2_57256); }))) {
{
if (((me_57251 || equal(E2_57256, T5_57249)) || equal(B13_57265, T5_57249))) {
({ const Value t118522 = get(self, NM(1890), SITE(78624)); const Value t118524 = get(t118522, NM(1762), SITE(78625)); const double t118525 = (num(t118524) + 1.0); set(t118522, NM(1762), Value(t118525), SITE(78626)); t118525; });
}
(void)(q2_57267 = ({ const Value t118528 = made(SHAPE(1408), {M7_57244, E2_57256, B13_57265, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t118526 = self; invoke(t118526, NM(1308), SITE(78627), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t118527 = self; invoke(t118527, NM(1308), SITE(78628), nullptr, uint32_t(0)); })))))}); set(self, NM(1762), t118528, SITE(78629)); t118528; }));
}
} else {
(void)({ Value t118530 = q2_57267; ({ const double t118529 = Jmax(num(get(q2_57267, NM(160), SITE(78630))), 0.6); set(t118530, NM(160), Value(t118529), SITE(78631)); t118529; }); });
}
(void)({ const Value t118531 = self; ({ const Value t118532[] = {M7_57244, Value(G.LEFT_1134), Value(0.3), Value(true)}; invoke(t118531, NM(2074), SITE(78632), t118532, uint32_t(4)); }); });
(void)({ const Value t118533 = self; ({ const Value t118534[] = {B13_57265, Value(G.OUT_1135), get(q2_57267, NM(135), SITE(78633)), Value(true)}; invoke(t118533, NM(2074), SITE(78634), t118534, uint32_t(4)); }); });
for (Walk t118535(foes_57258); t118535.next();) { const Value t118536 = listOf(t118535.now()); Value o_57276 = element(t118536, 0.0); Value t_57277 = element(t118536, 1.0);
if (less(t_57277, Value(Jmax(1.75, num((equal(o_57276, T5_57249) ? Value(0.0) : add(({ const Value t118537 = self; ({ const Value t118538[] = {o_57276, Value(G.OUT_1135)}; invoke(t118537, NM(2595), SITE(78635), t118538, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t118539 = self; ({ const Value t118540[] = {o_57276, Value(G.OUT_1135), get(q2_57267, NM(252), SITE(78636)), Value(true)}; invoke(t118539, NM(2074), SITE(78637), t118540, uint32_t(4)); }); });
}
}
if ((!equal(B13_57265, T5_57249) && less(get(B13_57265, NM(194), SITE(78638)), Value((vm_57254 - 4.0)), 1))) {
(void)({ const double t118542 = Jmax(num(({ const Value t118541 = get(B13_57265, NM(2002), SITE(78639)); truthy(t118541) ? t118541 : Value(0.0); })), 0.2); set(B13_57265, NM(2002), Value(t118542), SITE(78640)); t118542; });
}
if (!equal(E2_57256, T5_57249)) {
(void)({ Value t118545 = E2_57256; ({ const double t118544 = Jmax(num(({ const Value t118543 = get(E2_57256, NM(2002), SITE(78641)); truthy(t118543) ? t118543 : Value(0.0); })), 0.4); set(t118545, NM(2002), Value(t118544), SITE(78642)); t118544; }); });
}
return undefined;
}
// halts 30129
Value w8635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57309 = c[0]; Value back5_57310 = c[1]; Value R5_57311 = c[2]; Value time_57312 = c[3]; 
Value T5_57313 = get(self, NM(566), SITE(78763)); Value w_57314 = get(T5_57313, NM(4), SITE(78764)); Value l_57315 = ({ const Value t118643 = ({ const Value t118641 = w_57314; ({ const Value t118642[] = {Value((num(s2_57309) - num(back5_57310))), add(s2_57309, R5_57311), TX(248)}; invoke(t118641, NM(75), SITE(78765), t118642, uint32_t(3)); }); }); set(self, NM(210), t118643, SITE(78766)); t118643; }); Value out10_57316 = Value(array());
for (Walk t118644(l_57315); t118644.next();) { Value i_57317 = t118644.now();
{
const Value t118645 = listOf(f23(i_57317, time_57312, get(w_57314, NM(79), SITE(78767)))); Value c2_57318 = element(t118645, 0.0); Value left_57319 = element(t118645, 1.0);
Value F7_57320 = ({ const Value t118646 = get(self, NM(504), SITE(78768)); ({ const Value t118647[] = {get(i_57317, NM(78), SITE(78769))}; invoke(t118646, NM(203), SITE(78770), t118647, uint32_t(1)); }); });
if (!truthy(F7_57320)) {
{
if (less(get(get(self, NM(504), SITE(78771)), NM(204), SITE(78772)), Value(30.0), 1)) {
(void)({ const Value t118648 = get(self, NM(504), SITE(78773)); invoke(t118648, NM(205), SITE(78774), nullptr, uint32_t(0)); });
}
(void)({ const Value t118649 = get(self, NM(504), SITE(78775)); ({ const Value t118650[] = {get(i_57317, NM(78), SITE(78776)), (F7_57320 = construct(global(NM(488), SITE(78777)), nullptr, uint32_t(0)))}; invoke(t118649, NM(206), SITE(78778), t118650, uint32_t(2)); }); });
}
}
if (equal(c2_57318, TX(44))) {
{
(void)({ const Value t118651 = F7_57320; invoke(t118651, NM(205), SITE(78779), nullptr, uint32_t(0)); });
(void)({ const bool t118652 = false; set(F7_57320, NM(24), Value(t118652), SITE(78780)); t118652; });
continue;
}
}
if (!truthy(get(F7_57320, NM(24), SITE(78781)))) {
{
(void)({ const bool t118653 = true; set(F7_57320, NM(24), Value(t118653), SITE(78782)); t118653; });
for (Walk t118654(get(T5_57313, NM(210), SITE(78783))); t118654.next();) { Value o_57321 = t118654.now();
{
double x_57322 = ({ double t118657 = (({ double t118656 = ({ Value t118655 = get(i_57317, NM(78), SITE(78784)); (num(t118655) - num(get(o_57321, NM(78), SITE(78785)))); }); (t118656 * num(get(o_57321, NM(152), SITE(78786)))); }) - 7.5); (t118657 - (num(get(o_57321, NM(59), SITE(78787))) / 2.0)); });
if (((x_57322 > (-2.0)) && (((({ Value t118658 = get(o_57321, NM(194), SITE(78788)); (num(t118658) * num(get(o_57321, NM(194), SITE(78789)))); }) / 2.0) / Jmax(0.1, (x_57322 - 1.0))) > 2.6))) {
(void)({ const Value t118659 = F7_57320; ({ const Value t118660[] = {o_57321}; invoke(t118659, NM(246), SITE(78790), t118660, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t118661 = out10_57316; ({ const Value t118662[] = {made(SHAPE(1412), {get(i_57317, NM(78), SITE(78791)), Value(1.0), Value(true), Value(true), F7_57320, Value(true), left_57319})}; invoke(t118661, NM(2), SITE(78792), t118662, uint32_t(1)); }); });
}
}
return out10_57316;
}
// function 31094
Value w8728(const Call& c) { (void)c;   const Value o_57819 = c.fn->held_()[0]; const Value a2_57824 = c.fn->held_()[1]; const Value z_57825 = c.fn->held_()[2]; const Value h4_57823 = c.fn->held_()[3];  Value e2_57832 = c[0]; 
return Value(((({ Value t119877 = get(get(e2_57832, NM(730), SITE(79990)), NM(152), SITE(79991)); !equal(t119877, get(o_57819, NM(152), SITE(79992))); }) && !(({ double t119878 = (Jmin(num(a2_57824), num(z_57825)) - num(h4_57823)); less(Value(t119878), add(get(e2_57832, NM(135), SITE(79993)), Value(0.05)), 1); }) || ({ Value t119879 = add(Value(Jmax(num(a2_57824), num(z_57825))), h4_57823); less(t119879, Value((num(get(e2_57832, NM(134), SITE(79994))) - 0.05)), 0); }))) && !(({ double t119880 = (num(a2_57824) - num(h4_57823)); less(Value(t119880), get(e2_57832, NM(135), SITE(79995)), 1); }) || ({ Value t119881 = add(a2_57824, h4_57823); less(t119881, get(e2_57832, NM(134), SITE(79996)), 0); }))));
}
// push 31621
Value w8763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58056 = c[0]; Value sure3_58057 = c[1]; 
if (({ Value t120634 = lengthOf(get(self, NM(1376), SITE(80783)), SITE(80784)); less(t120634, Value((truthy(sure3_58057) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t120635 = get(self, NM(1376), SITE(80785)); ({ const Value t120636[] = {q2_58056}; invoke(t120635, NM(2), SITE(80786), t120636, uint32_t(1)); }); });
}
return undefined;
}
// yields 31868
Value w8796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58201 = c[0]; Value a2_58202 = c[1]; Value dt_58203 = c[2]; 
bool w_58204 = false;
for (Walk t121056(get(self, NM(2873), SITE(81193))); t121056.next();) { Value x_58205 = t121056.now();
{
if (({ Value t121057 = get(o_58201, NM(78), SITE(81194)); less(t121057, add(get(x_58205, NM(78), SITE(81195)), Value(2.0)), 0); })) {
continue;
}
Value E2_58206 = (truthy(get(x_58205, NM(1199), SITE(81203))) ? ({ Value t121059 = add(({ Value t121058 = get(x_58205, NM(78), SITE(81196)); add(t121058, Value((num(get(x_58205, NM(59), SITE(81197))) / 2.0))); }), Value(8.0)); add(t121059, Value((2.0 * num(get(x_58205, NM(194), SITE(81198)))))); }) : Value((({ double t121064 = ({ Value t121063 = ({ const Value t121060 = self; ({ const Value t121061[] = {x_58205}; invoke(t121060, NM(2872), SITE(81199), t121061, uint32_t(1)); }); }); Jmax(num(t121063), num(({ Value t121062 = get(x_58205, NM(78), SITE(81200)); add(t121062, get(x_58205, NM(194), SITE(81201))); }))); }); (t121064 + (num(get(x_58205, NM(59), SITE(81202))) / 2.0)); }) + 3.0))); double g_58207 = (({ Value t121065 = get(o_58201, NM(78), SITE(81204)); (num(t121065) - (num(get(o_58201, NM(59), SITE(81205))) / 2.0)); }) - num(E2_58206)); Value T5_58208 = (truthy(get(x_58205, NM(1199), SITE(81214))) ? Value(6.0) : ({ const Value t121066 = self; ({ const Value t121067[] = {x_58205, Value(({ double t121072 = ({ double t121068 = (-num(get(self, NM(59), SITE(81206)))); (t121068 - num(get(x_58205, NM(59), SITE(81207)))); }); Jmax(t121072, ({ double t121071 = ({ Value t121069 = get(self, NM(78), SITE(81208)); (num(t121069) - num(get(x_58205, NM(78), SITE(81209)))); }); (t121071 - (num(({ Value t121070 = get(x_58205, NM(59), SITE(81210)); add(t121070, get(self, NM(59), SITE(81211))); })) / 2.0)); })); })), ({ const Value t121073 = self; ({ const Value t121074[] = {x_58205}; invoke(t121073, NM(2309), SITE(81212), t121074, uint32_t(1)); }); })}; invoke(t121066, NM(2874), SITE(81213), t121067, uint32_t(3)); }); }));
if ((less(get(o_58201, NM(194), SITE(81215)), Value(0.5), 1) && ({ double t121075 = (g_58207 / num(get(o_58201, NM(194), SITE(81216)))); less(Value(t121075), add(T5_58208, Value(1.0)), 1); }))) {
continue;
}
double b_58209 = 2.2; double va_58210 = std::sqrt(((2.0 * b_58209) * Jmax(0.0, g_58207)));
if (less(Value(va_58210), add(get(o_58201, NM(194), SITE(81217)), Value(3.0)), 1)) {
continue;
}
(void)(w_58204 = true);
if (less(({ const Value t121076 = get(o_58201, NM(2875), SITE(81218)); truthy(t121076) ? t121076 : Value(0.0); }), Value(20.0), 0)) {
{
(void)(a2_58202 = Value(({ Value t121079 = a2_58202; Jmin(num(t121079), num(({ const Value t121077[] = {Value(({ double t121078 = (((g_58207 > 0.0) && less(get(o_58201, NM(194), SITE(81219)), Value(0.5), 1)) ? (-b_58209) : ((g_58207 > 0.0) ? 0.0 : (-7.0))); (t121078 + ((va_58210 - num(get(o_58201, NM(194), SITE(81220)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_256, undefined, t121077, uint32_t(3)); }))); })));
(void)({ const double t121080 = 0.0; set(o_58201, NM(2876), Value(t121080), SITE(81221)); t121080; });
}
}
}
}
if (!w_58204) {
(void)({ const double t121081 = 0.0; set(o_58201, NM(2875), Value(t121081), SITE(81222)); t121081; });
} else {
if (less(get(o_58201, NM(194), SITE(81223)), Value(0.5), 0)) {
(void)({ const Value t121083 = add(({ const Value t121082 = get(o_58201, NM(2875), SITE(81224)); truthy(t121082) ? t121082 : Value(0.0); }), dt_58203); set(o_58201, NM(2875), t121083, SITE(81225)); t121083; });
}
}
return a2_58202;
}
// function 37891
Value w9113(const Call& c) { (void)c;     const Value t123936 = listOf(c[0]); Value x_59361 = element(t123936, 0.0); Value z_59362 = element(t123936, 1.0); 
return listed({x_59361, z_59362, Value(true)});
}
// function 38024
Value w9136(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2902), SITE(84067))));
}
// flat2 39170
Value w9192(const Call& c) { (void)c;     Value h4_59740 = c[0]; Value th2_59741 = c[1]; Value t125202 = c[2]; if (t125202.undef()) t125202 = Value(17.0); Value w_59742 = t125202; Value t125203 = c[3]; if (t125203.undef()) t125203 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_59743 = t125203; 
return Value(function(w9193, "", 5, {w_59742, th2_59741, q2_59743}, 2));
}
// function 39784
Value w9258(const Call& c) { Globals& G = *now_; (void)c;   const Value b_60011 = c.fn->held_()[0]; const Value u_60012 = c.fn->held_()[1];  Value v_60013 = c[0]; Value q2_60014 = c[1]; 
return add(v_60013, Value(({ double t126222 = (num(element(b_60011, q2_60014)) - num(v_60013)); (t126222 * num(({ const Value t126221[] = {u_60012}; call(G.clamp4_256, undefined, t126221, uint32_t(1)); }))); })));
}
// function 44683
Value w9363(const Call& c) { (void)c;     Value a2_60334 = c[0]; 
return ({ const Value t128003 = a2_60334; ({ const Value t128004[] = {Value(1.0)}; invoke(t128003, NM(585), SITE(86805), t128004, uint32_t(1)); }); });
}
// function 44724
static Sleeper g9367(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60343 = c[0]; 
Value a2_60344 = ({ const Value t128068 = S37_60343; ({ const Value t128069[] = {TX(1025)}; invoke(t128068, NM(1067), SITE(86849), t128069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128070 = a2_60344; ({ const Value t128071[] = {get(S37_60343, NM(7), SITE(86850)), get(S37_60343, NM(146), SITE(86851))}; invoke(t128070, NM(1065), SITE(86852), t128071, uint32_t(2)); }); })});
(void)({ const Value t128072 = S37_60343; ({ const Value t128073[] = {TX(1300), Value((-24.0)), a2_60344}; invoke(t128072, NM(1051), SITE(86853), t128073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128074 = a2_60344; ({ const Value t128075[] = {TX(1032), Value(2.2)}; invoke(t128074, NM(1069), SITE(86854), t128075, uint32_t(2)); }); })});
if (truthy(({ const Value t128076 = S37_60343; ({ const Value t128077[] = {Value(0.35)}; invoke(t128076, NM(259), SITE(86855), t128077, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128078 = a2_60344; ({ const Value t128079[] = {TX(1103), Value(2.0)}; invoke(t128078, NM(1069), SITE(86856), t128079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128080 = a2_60344; ({ const Value t128081[] = {TX(1496), Value(1.6)}; invoke(t128080, NM(1069), SITE(86857), t128081, uint32_t(2)); }); })});
(void)({ const Value t128082 = S37_60343; ({ const Value t128083[] = {TX(1333), Value((-16.0)), a2_60344}; invoke(t128082, NM(1051), SITE(86858), t128083, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128084 = a2_60344; ({ const Value t128085[] = {TX(1106), Value(1.6)}; invoke(t128084, NM(1069), SITE(86859), t128085, uint32_t(2)); }); })});
(void)({ const Value t128086 = S37_60343; ({ const Value t128087[] = {TX(1333), Value((-16.0)), a2_60344}; invoke(t128086, NM(1051), SITE(86860), t128087, uint32_t(3)); }); });
}
}
(void)({ const Value t128088 = S37_60343; ({ const Value t128089[] = {TX(1403), Value((-18.0)), a2_60344, Value(0.4)}; invoke(t128088, NM(1051), SITE(86861), t128089, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128090 = a2_60344; ({ const Value t128091[] = {TX(1128), Value(1.8)}; invoke(t128090, NM(1069), SITE(86862), t128091, uint32_t(2)); }); })});
(void)({ const Value t128092 = S37_60343; ({ const Value t128093[] = {TX(1124), Value((-24.0)), a2_60344, Value(0.6)}; invoke(t128092, NM(1051), SITE(86863), t128093, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128094 = a2_60344; ({ const Value t128095[] = {TX(1015), ({ const Value t128096 = S37_60343; ({ const Value t128097[] = {Value(5.0), Value(10.0)}; invoke(t128096, NM(153), SITE(86864), t128097, uint32_t(2)); }); }), made(SHAPE(140), {TX(1034)})}; invoke(t128094, NM(1069), SITE(86865), t128095, uint32_t(3)); }); })});
if (truthy(({ const Value t128098 = S37_60343; ({ const Value t128099[] = {Value(0.15)}; invoke(t128098, NM(259), SITE(86866), t128099, uint32_t(1)); }); }))) {
(void)({ const Value t128100 = S37_60343; ({ const Value t128101[] = {TX(1285), Value((-22.0)), a2_60344}; invoke(t128100, NM(1051), SITE(86867), t128101, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t128102 = a2_60344; invoke(t128102, NM(585), SITE(86868), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cap 46690
Value w9528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_60846 = get(self, NM(2122), SITE(88660));
return (!truthy(M7_60846) ? Value(1.0) : (truthy(get(M7_60846, NM(918), SITE(88662))) ? Value(1.0) : get(M7_60846, NM(3), SITE(88661))));
}
// way 46851
Value w9568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_60986 = box(c[0]); Box* z0_60987 = box(c[1]); Value x12_60988 = c[2]; Value z1_60989 = c[3]; Value a2_60990 = c[4]; Value into2_60991 = c[5]; 
Value R5_60992 = get(self, NM(451), SITE(88985));
if (truthy(({ const Value t130604 = R5_60992; !truthy(t130604) ? t130604 : ({ const Value t130603 = ({ Value t130601; t130601 = ({ const Value t130602 = a2_60990; if (t130602.none()) goto L130600; get(t130602, NM(463), SITE(88986)); }); L130600: t130601; }); truthy(t130603) ? t130603 : into2_60991; }); }))) {
{
Value D10_61000 = get(get(self, NM(1074), SITE(88987)), NM(1008), SITE(88988));
if (truthy(({ const Value t130605 = get(a2_60990, NM(463), SITE(88989)); !truthy(t130605) ? t130605 : into2_60991; }))) {
return ({ const Value t130606 = R5_60992; ({ const Value t130607[] = {x02_60986->v, z0_60987->v, x12_60988, z1_60989}; invoke(t130606, NM(279), SITE(88990), t130607, uint32_t(4)); }); });
}
if (truthy(get(a2_60990, NM(463), SITE(88991)))) {
return ({ Arr* t130608 = array(3); spread(t130608, ({ const Value t130609 = R5_60992; ({ const Value t130610[] = {x02_60986->v, z0_60987->v, D10_61000, get(G.IN_1416, NM(392), SITE(88992))}; invoke(t130609, NM(279), SITE(88993), t130610, uint32_t(4)); }); })); t130608->push(listed({D10_61000, Value(24.35)})); spread(t130608, ({ const Value t130611 = self; ({ const Value t130612[] = {D10_61000, Value(24.35), x12_60988, z1_60989}; invoke(t130611, NM(120), SITE(88994), t130612, uint32_t(4)); }); })); Value{t130608}; });
}
return ({ Arr* t130613 = array(3); spread(t130613, ({ const Value t130614 = self; ({ const Value t130615[] = {x02_60986->v, z0_60987->v, D10_61000, Value(24.35)}; invoke(t130614, NM(120), SITE(88995), t130615, uint32_t(4)); }); })); t130613->push(listed({D10_61000, get(G.IN_1416, NM(392), SITE(88996)), Value(true)})); spread(t130613, ({ const Value t130616 = R5_60992; ({ const Value t130617[] = {D10_61000, get(G.IN_1416, NM(392), SITE(88997)), x12_60988, z1_60989}; invoke(t130616, NM(279), SITE(88998), t130617, uint32_t(4)); }); })); Value{t130613}; });
}
}
Value B13_60993 = Value(array());
if (truthy(get(self, NM(997), SITE(88999)))) {
(void)({ const Value t130618 = B13_60993; ({ const Value t130619[] = {listed({get(get(self, NM(997), SITE(89000)), NM(146), SITE(89001)), Value((({ Value t130620 = get(get(self, NM(997), SITE(89002)), NM(7), SITE(89003)); (num(t130620) - (num(get(get(self, NM(997), SITE(89004)), NM(59), SITE(89005))) / 2.0)); }) - 0.5)), add(({ Value t130621 = get(get(self, NM(997), SITE(89006)), NM(7), SITE(89007)); add(t130621, Value((num(get(get(self, NM(997), SITE(89008)), NM(59), SITE(89009))) / 2.0))); }), Value(0.5))})}; invoke(t130618, NM(2), SITE(89010), t130619, uint32_t(1)); }); });
}
for (Walk t130622(get(get(self, NM(1442), SITE(89011)), NM(210), SITE(89012))); t130622.next();) { Value g_61001 = t130622.now();
if (((less(get(g_61001, NM(160), SITE(89013)), Value(0.0), 3) && !truthy(get(g_61001, NM(1073), SITE(89014)))) || less(get(g_61001, NM(194), SITE(89015)), Value(0.1), 0))) {
(void)({ const Value t130623 = B13_60993; ({ const Value t130624[] = {listed({Value((30.0 - num(get(g_61001, NM(710), SITE(89016))))), Value((({ double t130626 = ({ Value t130625 = get(g_61001, NM(78), SITE(89017)); (num(t130625) - num(get(get(self, NM(1074), SITE(89018)), NM(78), SITE(89019)))); }); (t130626 - (num(get(g_61001, NM(59), SITE(89020))) / 2.0)); }) - 0.45)), Value((({ double t130628 = ({ Value t130627 = get(g_61001, NM(78), SITE(89021)); (num(t130627) - num(get(get(self, NM(1074), SITE(89022)), NM(78), SITE(89023)))); }); (t130628 + (num(get(g_61001, NM(59), SITE(89024))) / 2.0)); }) + 0.45)), ({ const Value t130629[] = {Value(1.28), Value(((num(({ const Value t130630[] = {g_61001}; call(G.width_1378, undefined, t130630, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1550, undefined, t130629, uint32_t(2)); })})}; invoke(t130623, NM(2), SITE(89025), t130624, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1074), SITE(89026)), NM(372), SITE(89027)))) {
(void)({ const Value t130631 = B13_60993; ({ const Value t130632[] = {get(get(self, NM(1074), SITE(89028)), NM(372), SITE(89029))}; invoke(t130631, NM(2), SITE(89030), t130632, uint32_t(1)); }); });
}
{ double i_61002 = 0.0;
for (; ({ double t130634 = i_61002; less(Value(t130634), lengthOf(B13_60993, SITE(89031)), 0); }); (i_61002 = (i_61002 + 1.0))) {
{ double j_61003 = 0.0;
for (; ({ double t130636 = j_61003; less(Value(t130636), lengthOf(B13_60993, SITE(89032)), 0); }); (j_61003 = (j_61003 + 1.0))) {
{
Value p_61004 = element(B13_60993, i_61002); Value q2_61005 = element(B13_60993, j_61003);
if (((((({ double t130637 = i_61002; !(t130637 == j_61003); }) && less(({ const Value t130638[] = {Value(({ Value t130639 = element(p_61004, 0.0); (num(t130639) - num(element(q2_61005, 0.0))); }))}; call(G.abs7_1551, undefined, t130638, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t130640 = element(p_61004, 1.0); less(t130640, add(element(q2_61005, 2.0), Value(0.1)), 0); })) && ({ Value t130641 = element(q2_61005, 1.0); less(t130641, add(element(p_61004, 2.0), Value(0.1)), 0); })) && (({ Value t130642 = element(p_61004, 1.0); !equal(t130642, element(q2_61005, 1.0)); }) || ({ Value t130643 = element(p_61004, 2.0); !equal(t130643, element(q2_61005, 2.0)); })))) {
{
(void)({ double t130650 = i_61002; ({ const Value t130649 = listed({element(p_61004, 0.0), ({ const Value t130644[] = {element(p_61004, 1.0), element(q2_61005, 1.0)}; call(G.min8_1549, undefined, t130644, uint32_t(2)); }), ({ const Value t130645[] = {element(p_61004, 2.0), element(q2_61005, 2.0)}; call(G.max8_1550, undefined, t130645, uint32_t(2)); }), ({ const Value t130646[] = {({ const Value t130647 = element(p_61004, 3.0); truthy(t130647) ? t130647 : Value(1.28); }), ({ const Value t130648 = element(q2_61005, 3.0); truthy(t130648) ? t130648 : Value(1.28); })}; call(G.max8_1550, undefined, t130646, uint32_t(2)); })}); put(B13_60993, Value(t130650), t130649); t130649; }); });
(void)({ double t130652 = j_61003; ({ const Value t130651 = listed({element(q2_61005, 0.0), element(element(B13_60993, i_61002), 1.0), element(element(B13_60993, i_61002), 2.0), element(element(B13_60993, i_61002), 3.0)}); put(B13_60993, Value(t130652), t130651); t130651; }); });
(void)(i_61002 = (-1.0));
break;
}
}
}
} }
} }
Value out10_60994 = Value(array()); Value beside6_60995 = ({ const Value t130653 = B13_60993; ({ const Value t130654[] = {Value(function(w9569, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60987), 0), Value(reinterpret_cast<uint64_t>(x02_60986), 0)}, 2))}; invoke(t130653, NM(386), SITE(89033), t130654, uint32_t(1)); }); }); Value nose2_60996 = (truthy(beside6_60995) ? null : ({ const Value t130655 = B13_60993; ({ const Value t130656[] = {Value(function(w9570, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60987), 0), Value(reinterpret_cast<uint64_t>(x02_60986), 0), x12_60988}, 2))}; invoke(t130655, NM(386), SITE(89034), t130656, uint32_t(1)); }); }));
if (truthy(beside6_60995)) {
{
(void)(z0_60987->v = ({ Value t130661 = element(beside6_60995, 0.0); add(t130661, Value(({ double t130660 = ({ const double t130658 = Jsign(({ Value t130657 = z0_60987->v; (num(t130657) - num(element(beside6_60995, 0.0))); })); truthy(t130658) ? t130658 : 1.0; }); (t130660 * num(add(({ const Value t130659 = element(beside6_60995, 3.0); truthy(t130659) ? t130659 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t130662 = out10_60994; ({ const Value t130663[] = {listed({x02_60986->v, z0_60987->v})}; invoke(t130662, NM(2), SITE(89035), t130663, uint32_t(1)); }); });
}
}
if (truthy(nose2_60996)) {
{
const Value t130664 = listOf(nose2_60996); Value zb_61012 = element(t130664, 0.0); Value a3_61013 = element(t130664, 1.0); Value b_61014 = element(t130664, 2.0); Value t130665 = element(t130664, 3.0); if (t130665.undef()) t130665 = Value(1.28); Value h4_61015 = t130665; Value e_61016 = (less(x02_60986->v, a3_61013, 2) ? ({ const Value t130666[] = {x02_60986->v, a3_61013}; call(G.min8_1549, undefined, t130666, uint32_t(2)); }) : ({ const Value t130667[] = {x02_60986->v, b_61014}; call(G.max8_1550, undefined, t130667, uint32_t(2)); })); double sg_61017 = ({ const double t130668 = Jsign((num(z1_60989) - num(zb_61012))); truthy(t130668) ? t130668 : 1.0; });
(void)({ const Value t130669 = out10_60994; ({ const Value t130670[] = {listed({e_61016, add(zb_61012, Value((sg_61017 * num(h4_61015))))})}; invoke(t130669, NM(2), SITE(89036), t130670, uint32_t(1)); }); });
(void)(x02_60986->v = e_61016);
(void)(z0_60987->v = add(zb_61012, Value((sg_61017 * num(h4_61015)))));
}
}
Value cross5_60997 = ({ const Value t130673 = ({ const Value t130671 = B13_60993; ({ const Value t130672[] = {Value(function(w9571, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60987), 0), z1_60989}, 2))}; invoke(t130671, NM(53), SITE(89037), t130672, uint32_t(1)); }); }); ({ const Value t130674[] = {Value(function(w9572, "", 2, {Value(reinterpret_cast<uint64_t>(z0_60987), 0)}, 2))}; invoke(t130673, NM(68), SITE(89038), t130674, uint32_t(1)); }); });
Box* x_60998 = box(x02_60986->v); Box* z_60999 = box(z0_60987->v);
for (Walk t130675(cross5_60997); t130675.next();) { const Value t130676 = listOf(t130675.now()); Value zb_61021 = element(t130676, 0.0); Value a3_61022 = element(t130676, 1.0); Value b_61023 = element(t130676, 2.0); Value t130677 = element(t130676, 3.0); if (t130677.undef()) t130677 = Value(1.28); Value h4_61024 = t130677;
{
Value U2_61026 = f9573(Value((num(zb_61021) - 0.65)), x_60998, x12_60988, z_60999, z1_60989); Value V5_61027 = f9573(add(zb_61021, Value(0.65)), x_60998, x12_60988, z_60999, z1_60989);
if ((less(({ const Value t130678[] = {U2_61026, V5_61027}; call(G.max8_1550, undefined, t130678, uint32_t(2)); }), a3_61022, 1) && less(({ const Value t130679[] = {U2_61026, V5_61027}; call(G.min8_1549, undefined, t130679, uint32_t(2)); }), b_61023, 0))) {
{
Value e_61029 = (({ Value t130686 = ({ Value t130682 = ({ const Value t130680[] = {Value((num(x_60998->v) - num(a3_61022)))}; call(G.abs7_1551, undefined, t130680, uint32_t(1)); }); add(t130682, ({ const Value t130681[] = {Value((num(x12_60988) - num(a3_61022)))}; call(G.abs7_1551, undefined, t130681, uint32_t(1)); })); }); less(t130686, ({ Value t130685 = ({ const Value t130683[] = {Value((num(x_60998->v) - num(b_61023)))}; call(G.abs7_1551, undefined, t130683, uint32_t(1)); }); add(t130685, ({ const Value t130684[] = {Value((num(x12_60988) - num(b_61023)))}; call(G.abs7_1551, undefined, t130684, uint32_t(1)); })); }), 0); }) ? a3_61022 : b_61023); double sg_61030 = Jsign((num(z1_60989) - num(z0_60987->v)));
(void)({ const Value t130687 = out10_60994; ({ const Value t130688[] = {listed({e_61029, Value((num(zb_61021) - (sg_61030 * num(h4_61024))))}), listed({e_61029, add(zb_61021, Value((sg_61030 * num(h4_61024))))})}; invoke(t130687, NM(2), SITE(89039), t130688, uint32_t(2)); }); });
(void)(x_60998->v = e_61029);
(void)(z_60999->v = add(zb_61021, Value((sg_61030 * num(h4_61024)))));
}
}
}
}
(void)({ const Value t130689 = out10_60994; ({ const Value t130690[] = {listed({x12_60988, z1_60989})}; invoke(t130689, NM(2), SITE(89040), t130690, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1074), SITE(89041)), NM(57), SITE(89042)), TX(42)) && !truthy(get(self, NM(435), SITE(89043)))) ? ({ Value t130691 = x02_60986->v; f1728(t130691, z0_60987->v, out10_60994); }) : out10_60994);
}
// function 46901
Value w9575(const Call& c) { (void)c;     Value a2_61032 = c[0]; 
return ({ const Value t130716 = ({ const Value t130715 = get(a2_61032, NM(463), SITE(89048)); !truthy(t130715) ? t130715 : Value(!truthy(get(a2_61032, NM(1096), SITE(89049)))); }); !truthy(t130716) ? t130716 : Value(!truthy(get(a2_61032, NM(1073), SITE(89050)))); });
}
// star 49011
Value w9737(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6720;
}
// line9 49294
Value f9843(Value p_62089, Value wide4_62090, Value f3_62091, Value o_62092, Value out10_62053) { Globals& G = *now_; if (missing(o_62092)) o_62092 = Value(object()); 
if (less(lengthOf(p_62089, SITE(90635)), Value(1.0), 1)) {
{
Value a2_62093 = Value(1000000000000.0); Value b_62094 = Value((-1000000000000.0));
for (Walk t132934(p_62089); t132934.next();) { Value q2_62095 = t132934.now();
{
(void)(a2_62093 = ({ const Value t132935[] = {a2_62093, element(q2_62095, 0.0)}; call(G.min9_1620, undefined, t132935, uint32_t(2)); }));
(void)(b_62094 = ({ const Value t132936[] = {b_62094, element(q2_62095, 0.0)}; call(G.max9_1621, undefined, t132936, uint32_t(2)); }));
}
}
(void)({ const Value t132937 = out10_62053; ({ const Value t132938[] = {({ Obj* t132939 = object(8); t132939->put(NM(160), TX(857)); t132939->put(NM(259), p_62089); t132939->put(NM(4), wide4_62090); t132939->put(NM(208), (equal(Value(kindOf(f3_62091)), TX(1856)) ? listed({f3_62091, f3_62091, f3_62091}) : f3_62091)); t132939->put(NM(134), a2_62093); t132939->put(NM(135), b_62094); t132939->put(NM(501), Value(0.0)); copyInto(t132939, o_62092); Value{t132939}; })}; invoke(t132937, NM(2), SITE(90636), t132938, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9843(const Call& c) { (void)c; const Value out10_62053 = c.fn->held_()[0]; return Value(f9843(c[0], c[1], c[2], c[3], out10_62053)); }
// near13 49307
double f9845(Value X_62100, Value w_62054) { Globals& G = *now_; 
return ({ Value t132948 = ({ const Value t132945[] = {({ const Value t132946 = w_62054; ({ const Value t132947[] = {X_62100}; invoke(t132946, NM(154), SITE(90641), t132947, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t132945, uint32_t(1)); }); (num(t132948) - G.OURS_265); });
}
Value w9845(const Call& c) { (void)c; const Value w_62054 = c.fn->held_()[0]; return Value(f9845(c[0], w_62054)); }
// function 49392
Value w9865(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62056 = num(c.fn->held_()[0]); const Value someLane_62070 = c.fn->held_()[1]; const Value on13_62082 = c.fn->held_()[2]; const Value pit3_62071 = c.fn->held_()[3]; const Value D10_62079 = c.fn->held_()[4]; const Value w_62054 = c.fn->held_()[5]; const Value free4_62064 = c.fn->held_()[6]; const Value N8_62057 = c.fn->held_()[7];  Value h4_62206 = c[0]; Value i_62207 = c[1]; 
double X_62208 = (S03_62056 + ({ Value t133085 = ({ const Value t133084[] = {Value(0.0)}; call(h4_62206, undefined, t133084, uint32_t(1)); }); (num(t133085) * G.CELL7_1613); })); double o_62209 = ({ double t133091 = f9852(Value(X_62208), ({ const Value t133086[] = {Value(1.0)}; call(h4_62206, undefined, t133086, uint32_t(1)); }), w_62054); (t133091 + ({ double t133090 = ({ double t133088 = (less(({ const Value t133087[] = {Value(2.0)}; call(h4_62206, undefined, t133087, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133088 * G.TRACK_289); }); (t133090 * (0.8 + (0.4 * num(({ const Value t133089[] = {Value(3.0)}; call(h4_62206, undefined, t133089, uint32_t(1)); }))))); })); }); double n3_62210 = (less(({ const Value t133092[] = {Value(4.0)}; call(h4_62206, undefined, t133092, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9859(Value((X_62208 - 3.0)), Value((X_62208 + 5.0)), free4_62064, N8_62057))) {
{ Box* e_62211 = box(Value(0.0));
for (bool t133093 = false;; t133093 = true) { if (t133093) { e_62211 = box(e_62211->v); (e_62211->v = Value((num(e_62211->v) + 1.0)));
 } if (!less(e_62211->v, Value(n3_62210), 0)) break;
(void)({ const Value t133094[] = {Value(1.0), Value((X_62208 + ({ Value t133096 = e_62211->v; (num(t133096) * (1.1 + (1.3 * num(({ const Value t133095[] = {Value(5.0)}; call(h4_62206, undefined, t133095, uint32_t(1)); }))))); }))), Value((o_62209 + (({ Value t133098 = e_62211->v; (num(t133098) * (num(({ const Value t133097[] = {Value(6.0)}; call(h4_62206, undefined, t133097, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t133102 = Value(function(w9866, "", 1, {h4_62206, Value(reinterpret_cast<uint64_t>(e_62211), 0)}, 2)); double t133103 = (0.26 + ({ double t133100 = (0.3 * num(({ const Value t133099[] = {Value(7.0)}; call(h4_62206, undefined, t133099, uint32_t(1)); }))); (t133100 / num(add(Value(1.0), e_62211->v))); })); f9856(t133102, t133103, (1.0 + (0.7 * num(({ const Value t133101[] = {Value(8.0)}; call(h4_62206, undefined, t133101, uint32_t(1)); }))))); }), made(SHAPE(1574), {Value(({ double t133105 = (num(D10_62079) * 0.86); (t133105 + (0.16 * num(({ const Value t133104[] = {Value(10.0)}; call(h4_62206, undefined, t133104, uint32_t(1)); })))); }))})}; call(pit3_62071, undefined, t133094, uint32_t(5)); });
} }
}
return undefined;
}
// function 50207
Value w9962(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62941 = num(c.fn->held_()[0]); const double sa_62942 = num(c.fn->held_()[1]); const Value s0_62943 = c.fn->held_()[2]; const Value s1_62944 = c.fn->held_()[3]; const Value ph_62938 = c.fn->held_()[4];  Value U2_62945 = c[0]; Value Z6_62946 = c[1]; Value lod_62947 = c[2]; 
double x_62948 = ({ double t134165 = (num(U2_62945) * ca_62941); (t134165 + (num(Z6_62946) * sa_62942)); }); double y_62949 = ({ double t134166 = ((-num(U2_62945)) * sa_62942); (t134166 + (num(Z6_62946) * ca_62941)); }); Value m3_62950 = ({ const Value t134167[] = {add(Value((x_62948 * 0.07)), s0_62943), ({ Value t134168 = add(Value((y_62949 * 0.16)), s1_62944); add(t134168, Value((num(ph_62938) * 0.004))); })}; call(G.fb_1651, undefined, t134167, uint32_t(2)); }); Value n3_62951 = ({ const Value t134169[] = {add(Value((x_62948 * 0.22)), s1_62944), Value(((y_62949 * 0.55) + (0.2 * num(m3_62950))))}; call(G.fb_1651, undefined, t134169, uint32_t(2)); }); Value f3_62952 = ({ const Value t134170[] = {Value((x_62948 * 0.8)), add(Value((y_62949 * 2.2)), s0_62943)}; call(G.fb_1651, undefined, t134170, uint32_t(2)); });
(void)(G.A_1653 = ({ const Value t134171[] = {Value(({ double t134172 = (0.8 + (0.38 * num(m3_62950))); (t134172 + ((0.22 * num(n3_62951)) * num(lod_62947))); }))}; call(G.clamp4_256, undefined, t134171, uint32_t(1)); }));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = ({ const Value t134173[] = {Value(({ double t134175 = ({ double t134174 = (0.4 + (0.6 * num(m3_62950))); (t134174 + ((0.42 * num(n3_62951)) * num(lod_62947))); }); (t134175 + ((0.12 * num(f3_62952)) * num(lod_62947))); }))}; call(G.clamp4_256, undefined, t134173, uint32_t(1)); }));
return undefined;
}
// function 50777
Value w9985(const Call& c) { (void)c;     const Value t134358 = listOf(c[0]); Value z_63099 = element(t134358, 0.0); Value gap3_63100 = element(t134358, 1.0); Value w_63101 = element(t134358, 2.0); 
return made(SHAPE(1596), {TX(7107), z_63099, gap3_63100, w_63101, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// h 52652
Value w10100(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63686 = c.fn->held_()[0]; const Value i_63683 = c.fn->held_()[1];  Value n3_63692 = c[0]; 
return ({ const Value t136466[] = {S37_63686, add(Value(1310.0), n3_63692), i_63683}; call(G.hash_260, undefined, t136466, uint32_t(3)); });
}
// sunk 53716
Value w10189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64336 = c[0]; Value A3_64337 = c[1]; 
const Value t138066 = K_64336; needObject(t138066); Value c2_64338 = get(t138066, NM(167), SITE(94122)); Value css12_64339 = get(t138066, NM(268), SITE(94123)); Value mixc17_64340 = get(t138066, NM(269), SITE(94124)); Value L3_64341 = get(t138066, NM(198), SITE(94125)); Value PX_64342 = get(t138066, NM(328), SITE(94126)); Value PY_64343 = get(t138066, NM(329), SITE(94127)); Value WHITE34_64344 = get(t138066, NM(1165), SITE(94128)); Value time_64345 = get(t138066, NM(161), SITE(94129));
for (Walk t138067(({ const Value t138068 = get(self, NM(1895), SITE(94130)); truthy(t138068) ? t138068 : Value(array()); })); t138067.next();) { Value q2_64346 = t138067.now();
{
if (((({ Value t138070 = ({ Value t138069 = get(K_64336, NM(997), SITE(94131)); add(t138069, get(A3_64337, NM(59), SITE(94132))); }); less(t138070, get(q2_64346, NM(139), SITE(94133)), 0); }) || ({ double t138072 = ({ Value t138071 = get(K_64336, NM(997), SITE(94134)); (num(t138071) - num(get(A3_64337, NM(59), SITE(94135)))); }); less(Value(t138072), get(q2_64346, NM(80), SITE(94136)), 1); })) || (({ Value t138075 = get(q2_64346, NM(13), SITE(94137)); (num(t138075) - num(({ const Value t138073 = get(self, NM(4), SITE(94138)); ({ const Value t138074[] = {get(K_64336, NM(997), SITE(94139))}; invoke(t138073, NM(42), SITE(94140), t138074, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_64347 = (num(get(A3_64337, NM(1444), SITE(94141))) - 1.0); Value y02_64348 = ({ const Value t138076[] = {get(q2_64346, NM(13), SITE(94142)), Value(z_64347)}; call(PY_64343, undefined, t138076, uint32_t(2)); }); Value y12_64349 = ({ const Value t138077[] = {get(q2_64346, NM(13), SITE(94143)), Value(24.5)}; call(PY_64343, undefined, t138077, uint32_t(2)); }); Value g_64350 = ({ const Value t138078 = c2_64338; ({ const Value t138079[] = {Value(0.0), y02_64348, Value(0.0), y12_64349}; invoke(t138078, NM(300), SITE(94144), t138079, uint32_t(4)); }); }); Value mud_64351 = ({ const Value t138080[] = {({ const Value t138081 = L3_64341; ({ const Value t138082[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t138081, NM(302), SITE(94145), t138082, uint32_t(1)); }); }), get(L3_64341, NM(308), SITE(94146)), Value(0.42)}; call(mixc17_64340, undefined, t138080, uint32_t(3)); }); double a2_64352 = ({ Value t138083 = get(K_64336, NM(155), SITE(94147)); Jmax(num(t138083), num(get(q2_64346, NM(139), SITE(94148)))); }); double b_64353 = ({ Value t138084 = get(K_64336, NM(156), SITE(94149)); Jmin(num(t138084), num(get(q2_64346, NM(80), SITE(94150)))); });
(void)({ const Value t138085 = g_64350; ({ const Value t138086[] = {Value(0.0), ({ const Value t138087[] = {mud_64351, Value(0.92)}; call(css12_64339, undefined, t138087, uint32_t(2)); })}; invoke(t138085, NM(45), SITE(94151), t138086, uint32_t(2)); }); });
(void)({ const Value t138088 = g_64350; ({ const Value t138089[] = {Value(1.0), ({ const Value t138090[] = {mud_64351, Value(0.0)}; call(css12_64339, undefined, t138090, uint32_t(2)); })}; invoke(t138088, NM(45), SITE(94152), t138089, uint32_t(2)); }); });
(void)({ const Value t138091 = g_64350; set(c2_64338, NM(27), t138091, SITE(94153)); t138091; });
(void)({ const Value t138092 = c2_64338; invoke(t138092, NM(186), SITE(94154), nullptr, uint32_t(0)); });
(void)({ const Value t138093 = c2_64338; ({ const Value t138094[] = {({ const Value t138095[] = {Value(a2_64352), Value(z_64347)}; call(PX_64342, undefined, t138095, uint32_t(2)); }), ({ const Value t138096[] = {get(q2_64346, NM(13), SITE(94155)), Value(z_64347)}; call(PY_64343, undefined, t138096, uint32_t(2)); })}; invoke(t138093, NM(193), SITE(94156), t138094, uint32_t(2)); }); });
for (Walk t138097(((b_64353 > a2_64352) ? ({ const Value t138098 = K_64336; ({ const Value t138099[] = {Value(a2_64352), Value(b_64353), Value(1.2)}; invoke(t138098, NM(399), SITE(94157), t138099, uint32_t(3)); }); }) : Value(array()))); t138097.next();) { Value X2_64357 = t138097.now();
{
(void)({ const Value t138100 = c2_64338; ({ const Value t138101[] = {({ const Value t138102[] = {X2_64357, Value(z_64347)}; call(PX_64342, undefined, t138102, uint32_t(2)); }), add(y02_64348, Value((0.7 * std::sin(({ double t138103 = (num(X2_64357) * 1.3); (t138103 + (num(time_64345) * 3.0)); })))))}; invoke(t138100, NM(192), SITE(94158), t138101, uint32_t(2)); }); });
}
}
(void)({ const Value t138104 = c2_64338; ({ const Value t138105[] = {({ const Value t138106[] = {Value(b_64353), Value(24.5)}; call(PX_64342, undefined, t138106, uint32_t(2)); }), y12_64349}; invoke(t138104, NM(192), SITE(94159), t138105, uint32_t(2)); }); });
(void)({ const Value t138107 = c2_64338; ({ const Value t138108[] = {({ const Value t138109[] = {Value(a2_64352), Value(24.5)}; call(PX_64342, undefined, t138109, uint32_t(2)); }), y12_64349}; invoke(t138107, NM(192), SITE(94160), t138108, uint32_t(2)); }); });
(void)({ const Value t138110 = c2_64338; invoke(t138110, NM(191), SITE(94161), nullptr, uint32_t(0)); });
(void)({ const Value t138111 = c2_64338; invoke(t138111, NM(188), SITE(94162), nullptr, uint32_t(0)); });
(void)({ const Value t138114 = ({ const Value t138112[] = {({ const Value t138113[] = {get(L3_64341, NM(308), SITE(94163)), WHITE34_64344, Value(0.5)}; call(mixc17_64340, undefined, t138113, uint32_t(3)); }), Value(0.5)}; call(css12_64339, undefined, t138112, uint32_t(2)); }); set(c2_64338, NM(185), t138114, SITE(94164)); t138114; });
(void)({ const double t138115 = 0.9; set(c2_64338, NM(189), Value(t138115), SITE(94165)); t138115; });
(void)({ const Value t138116 = c2_64338; invoke(t138116, NM(186), SITE(94166), nullptr, uint32_t(0)); });
Value m3_64354 = get(A3_64337, NM(997), SITE(94167)); Value v_64355 = ({ const Value t138117[] = {Value((num(get(K_64336, NM(194), SITE(94168))) / 12.0))}; call(G.clamp4_256, undefined, t138117, uint32_t(1)); }); Value X_64356 = ({ Value t138118 = get(A3_64337, NM(1226), SITE(94169)); add(t138118, Value(((num(get(A3_64337, NM(59), SITE(94170))) * 0.5) * num(m3_64354)))); });
(void)({ const Value t138119 = c2_64338; ({ const Value t138120[] = {add(X_64356, Value((((6.0 * num(v_64355)) * num(m3_64354)) * 0.3))), Value((num(y02_64348) - 1.0))}; invoke(t138119, NM(193), SITE(94171), t138120, uint32_t(2)); }); });
(void)({ const Value t138121 = c2_64338; ({ const Value t138122[] = {X_64356, add(y02_64348, Value(1.0)), Value((num(X_64356) - ((num(get(A3_64337, NM(59), SITE(94172))) * num(m3_64354)) * 1.1))), ({ Value t138123 = add(y02_64348, Value(3.0)); add(t138123, Value((5.0 * num(v_64355)))); })}; invoke(t138121, NM(248), SITE(94173), t138122, uint32_t(4)); }); });
(void)({ const Value t138124 = c2_64338; invoke(t138124, NM(190), SITE(94174), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// w 54256
Value w10222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64860 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t138936 = c[0]; if (t138936.undef()) t138936 = Value(0.0); Value m3_64877 = t138936; 
return Value(Jmax(num(m3_64877), ({ double t138937 = (0.9 / num(get(self, NM(87), SITE(94864)))); (t138937 / std::sqrt(num(get(_Pen_64860->v, NM(146), SITE(94865))))); })));
}
// mug 54743
Value w10275(const Call& c) { Globals& G = *now_; (void)c;     Value p_65095 = c[0]; Value t139473 = c[1]; if (t139473.undef()) t139473 = Value(object()); Value s2_65096 = t139473; 
(void)({ const Value t139474 = p_65095; ({ const Value t139475[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t139476 = get(s2_65096, NM(167), SITE(95172)); truthy(t139476) ? t139476 : TX(3940); }), Value(1.0), Value(0.008)}; invoke(t139474, NM(165), SITE(95173), t139475, uint32_t(7)); }); });
if (!equal(get(s2_65096, NM(2334), SITE(95174)), Value(0.0))) {
(void)({ const Value t139477 = p_65095; ({ const Value t139478[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139479 = get(s2_65096, NM(167), SITE(95175)); truthy(t139479) ? t139479 : TX(3940); }), Value(0.014)}; invoke(t139477, NM(202), SITE(95176), t139478, uint32_t(7)); }); });
}
if (truthy(get(s2_65096, NM(322), SITE(95177)))) {
{
(void)({ const Value t139480 = p_65095; ({ const Value t139481[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139482 = get(s2_65096, NM(167), SITE(95178)); truthy(t139482) ? t139482 : TX(3940); }), Value(0.014)}; invoke(t139480, NM(202), SITE(95179), t139481, uint32_t(7)); }); });
for (Walk t139483(listed({Value(0.017), Value(0.08)})); t139483.next();) { Value y_65097 = t139483.now();
{
(void)({ const Value t139484 = p_65095; ({ const Value t139485[] = {listed({listed({Value((-0.043)), y_65097}), listed({Value(0.05), y_65097})}), TX(544), Value(0.011)}; invoke(t139484, NM(210), SITE(95180), t139485, uint32_t(3)); }); });
(void)({ const Value t139486 = p_65095; ({ const Value t139487[] = {listed({listed({Value((-0.042)), add(y_65097, Value(0.002))}), listed({Value(0.05), add(y_65097, Value(0.002))})}), TX(3842), Value(0.005)}; invoke(t139486, NM(210), SITE(95181), t139487, uint32_t(3)); }); });
(void)({ const Value t139488 = p_65095; ({ const Value t139489[] = {Value((-0.014)), Value((num(y_65097) - 0.008)), Value(0.028), Value(0.016), TX(1764), Value(0.8)}; invoke(t139488, NM(165), SITE(95182), t139489, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_65096, NM(2256), SITE(95183)))) {
(void)({ const Value t139490 = p_65095; ({ const Value t139491[] = {TX(7207), Value(0.0), Value(0.035), Value(0.03), G.RED7_1790}; invoke(t139490, NM(160), SITE(95184), t139491, uint32_t(5)); }); });
}
return undefined;
}
// mesh 55407
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value p_65385 = c[0]; Value x_65386 = c[1]; Value push_65387 = c[2]; Value near13_65388 = c[3]; 
double y12_65389 = 2.0;
for (Walk t140249((truthy(near13_65388) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t140249.next();) { Value q2_65392 = t140249.now();
{
Value l_65393 = Value(array());
{ double y_65394 = 0.0;
for (; (y_65394 <= (y12_65389 + 0.01)); (void)(y_65394 = (y_65394 + 0.1))) {
(void)({ const Value t140251 = l_65393; ({ const Value t140252[] = {listed({({ Value t140253 = f10373(y_65394, x_65386, push_65387, y12_65389, near13_65388); add(t140253, Value((num(q2_65392) * (1.0 - (0.25 * num(push_65387)))))); }), Value(y_65394)})}; invoke(t140251, NM(2), SITE(95614), t140252, uint32_t(1)); }); });
} }
(void)({ const Value t140254 = p_65385; ({ const Value t140255[] = {l_65393, TX(7403), Value(0.04)}; invoke(t140254, NM(210), SITE(95615), t140255, uint32_t(3)); }); });
(void)({ const Value t140256 = p_65385; ({ const Value t140257[] = {l_65393, TX(1822), Value(0.026)}; invoke(t140256, NM(210), SITE(95616), t140257, uint32_t(3)); }); });
}
}
{ double y_65395 = 0.12;
for (; (y_65395 < y12_65389); (void)(y_65395 = (y_65395 + 0.22))) {
(void)({ const Value t140259 = p_65385; ({ const Value t140260[] = {listed({listed({f10373(y_65395, x_65386, push_65387, y12_65389, near13_65388), Value(y_65395)}), listed({({ Value t140262 = f10373(y_65395, x_65386, push_65387, y12_65389, near13_65388); add(t140262, Value(({ double t140261 = (truthy(near13_65388) ? 0.52 : 0.4); (t140261 * (1.0 - (0.25 * num(push_65387)))); }))); }), Value((y_65395 + 0.02))})}), TX(1823), Value(0.02)}; invoke(t140259, NM(210), SITE(95617), t140260, uint32_t(3)); }); });
} }
if (truthy(near13_65388)) {
{
(void)({ const Value t140263 = p_65385; ({ const Value t140264[] = {add(x_65386, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1837), G.INK5_1848, Value(0.02)}; invoke(t140263, NM(165), SITE(95618), t140264, uint32_t(7)); }); });
{ double y_65396 = 0.2;
for (; (y_65396 < 2.1); (void)(y_65396 = (y_65396 + 0.4))) {
(void)({ const Value t140266 = p_65385; ({ const Value t140267[] = {add(x_65386, Value(0.56)), Value(y_65396), Value(0.1), Value(0.16), TX(1813), Value(0.0)}; invoke(t140266, NM(165), SITE(95619), t140267, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// tarCol 56099
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value K_65624 = c[0]; Value q2_65625 = c[1]; 
return ({ const Value t140677[] = {K_65624, q2_65625, Value((0.1 + (0.06 * (1.0 - num(get(get(K_65624, NM(198), SITE(95953)), NM(357), SITE(95954)))))))}; call(G.mixc__1901, undefined, t140677, uint32_t(3)); });
}
// function 56846
Value w10441(const Call& c) { Globals& G = *now_; (void)c;     Value r_65747 = c[0]; 
Value o_65748 = Value(array());
{ double i_65749 = 1.0;
for (; ({ double t140865 = i_65749; less(Value(t140865), lengthOf(r_65747, SITE(96003)), 0); }); (void)(i_65749 = (i_65749 + 3.0))) {
(void)({ const Value t140866 = o_65748; ({ const Value t140867[] = {element(r_65747, i_65749), Value(({ Value t140869 = element(r_65747, (i_65749 + 1.0)); (num(t140869) * std::cos(({ Value t140868 = element(r_65747, (i_65749 + 2.0)); (num(t140868) * G.RAD6_1918); }))); })), Value(({ Value t140871 = element(r_65747, (i_65749 + 1.0)); (num(t140871) * std::sin(({ Value t140870 = element(r_65747, (i_65749 + 2.0)); (num(t140870) * G.RAD6_1918); }))); }))}; invoke(t140866, NM(2), SITE(96004), t140867, uint32_t(3)); }); });
} }
return o_65748;
}
// swing 57327
Value w10457(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_65800 = c[0]; Value view10_65801 = c[1]; 
return ({ Obj* t140996 = object(4); copyInto(t140996, sky2_65800); t140996->put(NM(297), ({ Obj* t140997 = object(3); copyInto(t140997, get(sky2_65800, NM(297), SITE(96061))); t140997->put(NM(1662), get(get(sky2_65800, NM(297), SITE(96062)), NM(358), SITE(96063))); t140997->put(NM(358), add(view10_65801, ({ const Value t140998[] = {Value((num(get(get(sky2_65800, NM(297), SITE(96064)), NM(358), SITE(96065))) - num(view10_65801)))}; call(G.squeeze_1965, undefined, t140998, uint32_t(1)); }))); Value{t140997}; })); t140996->put(NM(356), ({ Obj* t140999 = object(2); copyInto(t140999, get(sky2_65800, NM(356), SITE(96066))); t140999->put(NM(358), add(view10_65801, ({ const Value t141000[] = {Value((num(get(get(sky2_65800, NM(356), SITE(96067)), NM(358), SITE(96068))) - num(view10_65801)))}; call(G.squeeze_1965, undefined, t141000, uint32_t(1)); }))); Value{t140999}; })); t140996->put(NM(547), ({ Value t141002; t141002 = ({ const Value t141003 = get(sky2_65800, NM(547), SITE(96069)); if (t141003.none()) goto L141001; ({ const Value t141004[] = {Value(function(w10458, "", 1, {view10_65801}, 2))}; invoke(t141003, NM(16), SITE(96070), t141004, uint32_t(1)); }); }); L141001: t141002; })); Value{t140996}; });
}
// tan 57927
Value w10497(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_66066 = c.fn->held_()[0]; const Value H6_66072 = c.fn->held_()[1];  Value q2_66075 = c[0]; 
return Value(((num(({ const Value t141665 = self; ({ const Value t141666[] = {get(i_66066, NM(78), SITE(96552)), q2_66075}; invoke(t141665, NM(54), SITE(96553), t141666, uint32_t(2)); }); })) - num(H6_66072)) / num(q2_66075)));
}
// way3 63283
Value f10576(Value u2_66588, Value z0_66578, Value i_66575, double d_66579, Value K_66574) { 
double z_66589 = (num(z0_66578) * (1.0 + (1.9 * num(u2_66588)))); Value X_66590 = ({ Value t142814 = get(i_66575, NM(78), SITE(97181)); add(t142814, Value((d_66579 * ({ double t142813 = ((-70.0) + (260.0 * num(u2_66588))); (t142813 + (26.0 * std::sin((num(u2_66588) * 5.0)))); })))); }); double m3_66591 = ({ Value t142815 = get(K_66574, NM(208), SITE(97182)); (num(t142815) / num(add(Value(z_66589), get(K_66574, NM(319), SITE(97183))))); });
return listed({({ const Value t142816 = K_66574; ({ const Value t142817[] = {X_66590, Value(z_66589)}; invoke(t142816, NM(328), SITE(97184), t142817, uint32_t(2)); }); }), ({ const Value t142818 = K_66574; ({ const Value t142819[] = {({ const Value t142820 = get(K_66574, NM(79), SITE(97185)); ({ const Value t142821[] = {X_66590, Value(z_66589)}; invoke(t142820, NM(54), SITE(97186), t142821, uint32_t(2)); }); }), Value(z_66589)}; invoke(t142818, NM(329), SITE(97187), t142819, uint32_t(2)); }); }), Value(m3_66591)});
}
// threepeaks 63330
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_66609 = c[0]; Value i_66610 = c[1]; Value T5_66611 = c[2]; 
Value g_66612 = ({ const Value t142822 = K_66609; ({ const Value t142823[] = {Value(0.3), get(T5_66611, NM(270), SITE(97188)), Value(2.6)}; invoke(t142822, NM(34), SITE(97189), t142823, uint32_t(3)); }); }); Value P16_66613 = f140(K_66609, T5_66611, made(SHAPE(1333), {g_66612, Value((less(({ const Value t142824 = T5_66611; ({ const Value t142825[] = {Value(1.0)}; invoke(t142824, NM(165), SITE(97190), t142825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142826[] = {K_66609, P16_66613, Value(330.0), Value(64.0), get(i_66610, NM(144), SITE(97191))}; call(G.scree_2067, undefined, t142826, uint32_t(5)); });
(void)({ const Value t142827[] = {K_66609, P16_66613, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_66610, NM(144), SITE(97192)), Value(1.0))}; call(G.tower2_2066, undefined, t142827, uint32_t(6)); });
(void)({ const Value t142828[] = {K_66609, P16_66613, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_66610, NM(144), SITE(97193)), Value(2.0))}; call(G.tower2_2066, undefined, t142828, uint32_t(6)); });
(void)({ const Value t142829[] = {K_66609, P16_66613, Value(150.0), Value(150.0), Value(214.0), add(get(i_66610, NM(144), SITE(97194)), Value(3.0))}; call(G.tower2_2066, undefined, t142829, uint32_t(6)); });
(void)({ const Value t142830[] = {K_66609, P16_66613, Value(40.0), Value(110.0), Value(252.0), add(get(i_66610, NM(144), SITE(97195)), Value(4.0))}; call(G.tower2_2066, undefined, t142830, uint32_t(6)); });
(void)({ const Value t142831[] = {K_66609, P16_66613, Value(300.0), Value(34.0), add(get(i_66610, NM(144), SITE(97196)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2067, undefined, t142831, uint32_t(6)); });
return undefined;
}
// mat5 63807
Value f10615(Value q2_66918, Value a2_66919, Value css12_66913, Value mixc17_66914, Value K_66911, Value z_66912, Value L3_66915, double dark5_66916) { if (missing(a2_66919)) a2_66919 = Value(1.0); 
return ({ const Value t143708[] = {({ const Value t143709[] = {({ const Value t143710 = K_66911; ({ const Value t143711[] = {z_66912, ({ const Value t143712 = L3_66915; ({ const Value t143713[] = {q2_66918}; invoke(t143712, NM(302), SITE(97744), t143713, uint32_t(1)); }); })}; invoke(t143710, NM(318), SITE(97745), t143711, uint32_t(2)); }); }), get(L3_66915, NM(79), SITE(97746)), Value(dark5_66916)}; call(mixc17_66914, undefined, t143709, uint32_t(3)); }), a2_66919}; call(css12_66913, undefined, t143708, uint32_t(2)); });
}
Value w10615(const Call& c) { (void)c; const Value css12_66913 = c.fn->held_()[0]; const Value mixc17_66914 = c.fn->held_()[1]; const Value K_66911 = c.fn->held_()[2]; const Value z_66912 = c.fn->held_()[3]; const Value L3_66915 = c.fn->held_()[4]; const double dark5_66916 = num(c.fn->held_()[5]); return Value(f10615(c[0], c[1], css12_66913, mixc17_66914, K_66911, z_66912, L3_66915, dark5_66916)); }
// netboats 64881
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_67477 = c[0]; Value q2_67478 = c[1]; Value T5_67479 = c[2]; 
Value P16_67480 = f140(K_67477, T5_67479, undefined);
{ double e_67482 = 0.0;
for (; (e_67482 < 2.0); (e_67482 = (e_67482 + 1.0))) {
{
double a2_67483 = ((-5.0) + (e_67482 * 5.4)); Value c2_67484 = ({ Value t144848 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t144848, Jmod(double(i32(num(({ double t144847 = e_67482; add(Value(t144847), get(q2_67478, NM(148), SITE(98488))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t144849 = P16_67480; ({ const Value t144850[] = {listed({listed({Value((a2_67483 - 2.2)), Value(0.95)}), listed({Value((a2_67483 - 1.6)), Value(0.0)}), listed({Value((a2_67483 + 1.5)), Value(0.0)}), listed({Value((a2_67483 + 2.4)), Value(1.1)}), listed({Value((a2_67483 + 0.4)), Value(0.78)})}), c2_67484}; invoke(t144849, NM(280), SITE(98489), t144850, uint32_t(2)); }); });
(void)({ const Value t144851 = P16_67480; ({ const Value t144852[] = {listed({listed({listed({Value((a2_67483 - 2.1)), Value(0.82)}), listed({Value((a2_67483 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t144851, NM(281), SITE(98490), t144852, uint32_t(3)); }); });
}
} }
(void)({ const Value t144853 = P16_67480; ({ const Value t144854[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t144853, NM(281), SITE(98491), t144854, uint32_t(3)); }); });
Value l_67481 = Value(array());
{ double e_67485 = 0.0;
for (; (e_67485 <= 12.0); (e_67485 = (e_67485 + 1.0))) {
(void)({ const Value t144856 = l_67481; ({ const Value t144857[] = {listed({listed({Value((4.0 + (e_67485 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_67485 * 0.4))), Value((0.55 + (0.2 * std::sin(e_67485))))})})}; invoke(t144856, NM(2), SITE(98492), t144857, uint32_t(1)); }); });
} }
(void)({ const Value t144858 = P16_67480; ({ const Value t144859[] = {l_67481, ({ const Value t144860 = K_67477; ({ const Value t144861[] = {({ const Value t144862 = get(K_67477, NM(198), SITE(98493)); ({ const Value t144863[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t144862, NM(302), SITE(98494), t144863, uint32_t(1)); }); }), Value(0.8)}; invoke(t144860, NM(268), SITE(98495), t144861, uint32_t(2)); }); }), Value(0.8)}; invoke(t144858, NM(281), SITE(98496), t144859, uint32_t(3)); }); });
if (truthy(({ const Value t144864[] = {K_67477}; call(G.out4_2148, undefined, t144864, uint32_t(1)); }))) {
{
(void)({ const Value t144865[] = {K_67477, q2_67478, Value(7.0), made(SHAPE(1350), {TX(968), Value((-1.0)), Value(2.0), TX(730)})}; call(G.one3_2151, undefined, t144865, uint32_t(4)); });
(void)({ const Value t144866 = K_67477; ({ const Value t144867[] = {add(get(q2_67478, NM(78), SITE(98497)), Value(8.4)), get(q2_67478, NM(146), SITE(98498)), ({ const Value t144868[] = {K_67477, get(q2_67478, NM(148), SITE(98499)), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_488, undefined, t144868, uint32_t(3)); })}; invoke(t144866, NM(164), SITE(98500), t144867, uint32_t(3)); }); });
}
}
return undefined;
}
// cold 65330
Value w10802(const Call& c) { (void)c;     Value e_67733 = c[0]; 
return Value(less(get(e_67733, NM(363), SITE(98852)), Value(0.5), 1));
}
// stick 65863
Value w10857(const Call& c) { (void)c;     Value x02_67918 = c[0]; Value y02_67919 = c[1]; Value x12_67920 = c[2]; Value y12_67921 = c[3]; Value w0_67922 = c[4]; Value t145852 = c[5]; if (t145852.undef()) t145852 = w0_67922; Value w1_67923 = t145852; 
double d_67924 = ({ const double t145854 = ({ double t145853 = (num(x12_67920) - num(x02_67918)); Jhypot(t145853, (num(y12_67921) - num(y02_67919))); }); truthy(t145854) ? t145854 : 1.0; }); double a2_67925 = ((-(num(y12_67921) - num(y02_67919))) / d_67924); double b_67926 = ((num(x12_67920) - num(x02_67918)) / d_67924);
return listed({listed({add(x02_67918, Value((a2_67925 * num(w0_67922)))), add(y02_67919, Value((b_67926 * num(w0_67922))))}), listed({add(x12_67920, Value((a2_67925 * num(w1_67923)))), add(y12_67921, Value((b_67926 * num(w1_67923))))}), listed({Value((num(x12_67920) - (a2_67925 * num(w1_67923)))), Value((num(y12_67921) - (b_67926 * num(w1_67923))))}), listed({Value((num(x02_67918) - (a2_67925 * num(w0_67922)))), Value((num(y02_67919) - (b_67926 * num(w0_67922))))})});
}
// vultures 67067
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_68497 = c[0]; Value q2_68498 = c[1]; Value T5_68499 = c[2]; 
Value P16_68500 = ({ const Value t147611[] = {K_68497, q2_68498, T5_68499}; call(G.straight_2221, undefined, t147611, uint32_t(3)); });
(void)({ const Value t147612 = P16_68500; ({ const Value t147613[] = {({ const Value t147614 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t147615[] = {Value(function(w10955, "", 1, {}, 2))}; invoke(t147614, NM(16), SITE(100166), t147615, uint32_t(1)); }); }), ({ const Value t147616 = T5_68499; ({ const Value t147617[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t147616, NM(188), SITE(100167), t147617, uint32_t(1)); }); }), Value(1.3)}; invoke(t147612, NM(281), SITE(100168), t147613, uint32_t(3)); }); });
(void)({ const Value t147618 = P16_68500; ({ const Value t147619[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t147620 = T5_68499; ({ const Value t147621[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t147620, NM(188), SITE(100169), t147621, uint32_t(1)); }); })}; invoke(t147618, NM(280), SITE(100170), t147619, uint32_t(2)); }); });
bool near__68501 = ((std::fabs(({ Value t147622 = get(q2_68498, NM(78), SITE(100171)); (num(t147622) - num(get(K_68497, NM(78), SITE(100172)))); })) < 45.0) && less(get(K_68497, NM(194), SITE(100173)), Value(9.0), 1)); double n3_68502 = (3.0 + double(i32((num(({ const Value t147623 = T5_68499; ({ const Value t147624[] = {Value(1.0)}; invoke(t147623, NM(165), SITE(100174), t147624, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_68504 = 0.0;
for (; (j_68504 < n3_68502); (j_68504 = (j_68504 + 1.0))) {
{
double a2_68505 = ({ double t147628 = ((-2.2) + (j_68504 * 1.5)); (t147628 + (0.6 * num(({ const Value t147626 = T5_68499; ({ const Value t147627[] = {Value((10.0 + j_68504))}; invoke(t147626, NM(165), SITE(100175), t147627, uint32_t(1)); }); })))); }); double fly3_68506 = (near__68501 ? 1.0 : 0.0);
if (truthy(fly3_68506)) {
{
double u_68507 = Jmod(({ double t147629 = (num(get(K_68497, NM(161), SITE(100176))) * 0.5); (t147629 + (j_68504 * 0.3)); }), 1.0);
(void)({ const Value t147630 = get(K_68497, NM(167), SITE(100177)); invoke(t147630, NM(186), SITE(100178), nullptr, uint32_t(0)); });
(void)({ const Value t147631 = K_68497; ({ const Value t147632[] = {get(K_68497, NM(167), SITE(100179)), ({ const Value t147633 = P16_68500; ({ const Value t147634[] = {Value((a2_68505 * 1.6))}; invoke(t147633, NM(122), SITE(100180), t147634, uint32_t(1)); }); }), ({ const Value t147635 = P16_68500; ({ const Value t147636[] = {Value(((2.2 + j_68504) + (2.0 * u_68507)))}; invoke(t147635, NM(276), SITE(100181), t147636, uint32_t(1)); }); }), Value((0.95 * num(get(T5_68499, NM(270), SITE(100182))))), Value(({ double t147637 = (num(get(K_68497, NM(161), SITE(100183))) * 15.0); (t147637 + j_68504); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t147631, NM(1523), SITE(100184), t147632, uint32_t(8)); }); });
(void)({ Value t147641 = get(K_68497, NM(167), SITE(100186)); ({ const Value t147640 = ({ const Value t147638 = K_68497; ({ const Value t147639[] = {G.BLACK8_2179, Value(0.9)}; invoke(t147638, NM(268), SITE(100185), t147639, uint32_t(2)); }); }); set(t147641, NM(185), t147640, SITE(100187)); t147640; }); });
(void)({ Value t147643 = get(K_68497, NM(167), SITE(100189)); ({ const double t147642 = Jmax(1.6, (0.16 * num(get(T5_68499, NM(270), SITE(100188))))); set(t147643, NM(189), Value(t147642), SITE(100190)); t147642; }); });
(void)({ const Value t147644 = get(K_68497, NM(167), SITE(100191)); invoke(t147644, NM(190), SITE(100192), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t147645 = K_68497; ({ const Value t147646[] = {TX(1232), add(get(q2_68498, NM(78), SITE(100193)), Value(a2_68505)), Value((num(get(q2_68498, NM(146), SITE(100194))) - 0.5)), made(SHAPE(1690), {Value((truthy(double(i32(j_68504) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t147647 = (num(get(K_68497, NM(161), SITE(100195))) * 1.2); (t147647 + (j_68504 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7653), ({ const Value t147648 = K_68497; ({ const Value t147649[] = {({ const Value t147650 = get(K_68497, NM(198), SITE(100196)); ({ const Value t147651[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t147650, NM(302), SITE(100197), t147651, uint32_t(1)); }); })}; invoke(t147648, NM(268), SITE(100198), t147649, uint32_t(1)); }); })})}; invoke(t147645, NM(1090), SITE(100199), t147646, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// dogs 67107
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value K_68526 = c[0]; Value q2_68527 = c[1]; Value T5_68528 = c[2]; 
Value P16_68529 = ({ const Value t147706[] = {K_68526, q2_68527, T5_68528}; call(G.straight_2221, undefined, t147706, uint32_t(3)); });
Value lies3_68530 = (less(({ const Value t147710 = T5_68528; ({ const Value t147711[] = {Value(1.0)}; invoke(t147710, NM(165), SITE(100243), t147711, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t147707[] = {K_68526, ({ const Value t147708 = T5_68528; ({ const Value t147709[] = {Value(5.0)}; invoke(t147708, NM(165), SITE(100242), t147709, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2216, undefined, t147707, uint32_t(4)); }));
(void)({ const Value t147712[] = {K_68526, lies3_68530, Value(function(w10960, "", 0, {K_68526, P16_68529, q2_68527, T5_68528}, 2))}; call(G.shown_2217, undefined, t147712, uint32_t(3)); });
if (less(lies3_68530, Value(0.985), 0)) {
{
double u_68531 = Jmod(num(({ double t147715 = (num(get(K_68526, NM(161), SITE(100244))) / 30.0); add(Value(t147715), ({ const Value t147713 = T5_68528; ({ const Value t147714[] = {Value(3.0)}; invoke(t147713, NM(165), SITE(100245), t147714, uint32_t(1)); }); })); })), 2.0); double go4_68532 = (((u_68531 < 1.0) ? u_68531 : (2.0 - u_68531)) * 34.0); double dir_68533 = ((u_68531 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t147716[] = {K_68526, Value((1.0 - num(lies3_68530))), Value(function(w10961, "", 0, {K_68526, q2_68527, Value(go4_68532), Value(dir_68533)}, 2))}; call(G.shown_2217, undefined, t147716, uint32_t(3)); });
}
}
return undefined;
}
// palmtree 67660
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68886 = c[0]; 
double lean5_68887 = ((num(({ const Value t148508[] = {s2_68886, Value(1.0)}; call(G.hash_260, undefined, t148508, uint32_t(2)); })) - 0.5) * 0.06); Value m3_68888 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_68887 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_68887 - 0.009)), Value(0.9)}), listed({Value((lean5_68887 + 0.009)), Value(0.9)}), listed({Value(((lean5_68887 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t148509[] = {s2_68886, Value(lean5_68887), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_2252, undefined, t148509, uint32_t(7)); })});
{ double e_68890 = 0.0;
for (; (e_68890 < 13.0); (e_68890 = (e_68890 + 1.0))) {
{
double a2_68891 = ((-2.05) + ((4.1 * e_68890) / 12.0)); double L3_68892 = (0.115 * (0.86 + (0.28 * num(({ const Value t148511[] = {s2_68886, Value(e_68890), Value(4.0)}; call(G.hash_260, undefined, t148511, uint32_t(3)); }))))); double x_68893 = (lean5_68887 + (std::sin(a2_68891) * L3_68892)); double y_68894 = (0.915 + ((std::cos(a2_68891) * L3_68892) * 0.8));
(void)({ const Value t148512 = m3_68888; ({ const Value t148513[] = {listed({listed({Value(lean5_68887), Value(0.925)}), listed({add(({ const Value t148514[] = {Value(lean5_68887), Value(x_68893), Value(0.55)}; call(G.mix3_257, undefined, t148514, uint32_t(3)); }), Value(0.012)), add(({ const Value t148515[] = {Value(0.925), Value(y_68894), Value(0.5)}; call(G.mix3_257, undefined, t148515, uint32_t(3)); }), Value(0.016))}), listed({Value(x_68893), Value(y_68894)}), listed({Value((num(({ const Value t148516[] = {Value(lean5_68887), Value(x_68893), Value(0.55)}; call(G.mix3_257, undefined, t148516, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t148517[] = {Value(0.925), Value(y_68894), Value(0.5)}; call(G.mix3_257, undefined, t148517, uint32_t(3)); })) - 0.012))})})}; invoke(t148512, NM(2), SITE(100711), t148513, uint32_t(1)); }); });
}
} }
Value g_68889 = ({ const Value t148518[] = {m3_68888}; call(G.group6_2254, undefined, t148518, uint32_t(1)); });
(void)({ const Value t148519 = listed({element(m3_68888, 0.0)}); set(g_68889, NM(788), t148519, SITE(100712)); t148519; });
return g_68889;
}
// function 68245
Value w11057(const Call& c) { Globals& G = *now_; (void)c;   const Value p_69003 = c.fn->held_()[0]; const Value T5_69002 = c.fn->held_()[1];  Value K3_69006 = c[0]; Value P17_69007 = c[1]; 
return ({ const Value t148724 = P17_69007; ({ const Value t148725[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t148726[] = {K3_69006, Value((double(i32(num(({ Value t148727 = get(p_69003, NM(148), SITE(100824)); add(t148727, get(T5_69002, NM(271), SITE(100825))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2270, undefined, t148726, uint32_t(3)); }), Value(0.16)}; invoke(t148724, NM(294), SITE(100826), t148725, uint32_t(5)); }); });
}
// marina 70148
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value K_69672 = c[0]; Value i_69673 = c[1]; Value T5_69674 = c[2]; 
Value o_69675 = ({ const Value t150250[] = {K_69672, i_69673, T5_69674, Value(0.0), Value(1.0)}; call(G.afloat2_2059, undefined, t150250, uint32_t(5)); });
if (!truthy(o_69675)) {
return undefined;
}
Value P16_69676 = ({ const Value t150251[] = {K_69672, get(o_69675, NM(566), SITE(101740)), made(SHAPE(850), {Value(Jmax(1.0, (2.6 / num(get(o_69675, NM(270), SITE(101741))))))})}; call(G.kit3_2336, undefined, t150251, uint32_t(3)); });
(void)({ const Value t150252 = P16_69676; ({ const Value t150253[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t150252, NM(84), SITE(101742), t150253, uint32_t(5)); }); });
{ double e_69677 = 0.0;
for (; (e_69677 < 3.0); (e_69677 = (e_69677 + 1.0))) {
{
double a2_69678 = ((-44.0) + (e_69677 * 19.0));
(void)({ const Value t150255 = P16_69676; ({ const Value t150256[] = {({ const Value t150257 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t150258[] = {Value(function(w11202, "", 1, {Value(a2_69678)}, 2))}; invoke(t150257, NM(16), SITE(101743), t150258, uint32_t(1)); }); }), get(P16_69676, NM(274), SITE(101744)), Value(1.0)}; invoke(t150255, NM(281), SITE(101745), t150256, uint32_t(3)); }); });
(void)({ const Value t150259 = P16_69676; ({ const Value t150260[] = {listed({listed({Value((a2_69678 - 1.0)), Value(4.0)}), listed({Value((a2_69678 + 8.4)), Value(5.2)}), listed({Value((a2_69678 + 17.8)), Value(4.0)}), listed({Value((a2_69678 + 17.8)), Value(3.6)}), listed({Value((a2_69678 - 1.0)), Value(3.6)})}), ({ const Value t150261 = P16_69676; ({ const Value t150262[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t150261, NM(284), SITE(101746), t150262, uint32_t(1)); }); })}; invoke(t150259, NM(280), SITE(101747), t150260, uint32_t(2)); }); });
{ double q2_69680 = 0.0;
for (; (q2_69680 < 3.0); (q2_69680 = (q2_69680 + 1.0))) {
{
double b_69681 = ((a2_69678 + 0.6) + (q2_69680 * 5.7)); double h4_69682 = (0.9 + (0.3 * num(({ const Value t150264[] = {get(i_69673, NM(144), SITE(101748)), Value(e_69677), Value(q2_69680)}; call(G.hash_260, undefined, t150264, uint32_t(3)); }))));
(void)({ const Value t150265 = P16_69676; ({ const Value t150266[] = {listed({listed({Value(b_69681), Value(0.1)}), listed({Value((b_69681 - 0.2)), Value(h4_69682)}), listed({Value((b_69681 + 3.4)), Value(h4_69682)}), listed({Value((b_69681 + 4.8)), Value(0.8)}), listed({Value((b_69681 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150265, NM(280), SITE(101749), t150266, uint32_t(2)); }); });
(void)({ const Value t150267 = P16_69676; ({ const Value t150268[] = {listed({listed({Value((b_69681 + 0.9)), Value(h4_69682)}), listed({Value((b_69681 + 1.3)), Value((h4_69682 + 0.8))}), listed({Value((b_69681 + 2.8)), Value((h4_69682 + 0.7))}), listed({Value((b_69681 + 3.4)), Value(h4_69682)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t150267, NM(280), SITE(101750), t150268, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t150269 = P16_69676; ({ const Value t150270[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t150269, NM(84), SITE(101751), t150270, uint32_t(5)); }); });
(void)({ const Value t150271 = P16_69676; ({ const Value t150272[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t150271, NM(84), SITE(101752), t150272, uint32_t(5)); }); });
(void)({ const Value t150273 = P16_69676; ({ const Value t150274[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_69673, NM(144), SITE(101753)), made(SHAPE(460), {Value(0.9)})}; invoke(t150273, NM(289), SITE(101754), t150274, uint32_t(10)); }); });
(void)({ const Value t150275 = P16_69676; ({ const Value t150276[] = {TX(7948), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t150275, NM(39), SITE(101755), t150276, uint32_t(5)); }); });
{ double e_69683 = 0.0;
for (; (e_69683 < 6.0); (e_69683 = (e_69683 + 1.0))) {
(void)({ const Value t150278 = P16_69676; ({ const Value t150279[] = {Value((17.0 + (e_69683 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t150278, NM(292), SITE(101756), t150279, uint32_t(4)); }); });
} }
for (Walk t150280(listed({Value(36.0), Value(41.0)})); t150280.next();) { Value a2_69684 = t150280.now();
(void)({ const Value t150281 = P16_69676; ({ const Value t150282[] = {listed({listed({listed({a2_69684, Value(0.0)}), listed({a2_69684, Value(11.0)})}), listed({listed({a2_69684, Value(2.0)}), listed({add(a2_69684, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t150281, NM(281), SITE(101757), t150282, uint32_t(3)); }); });
}
(void)({ const Value t150283 = P16_69676; ({ const Value t150284[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t150283, NM(280), SITE(101758), t150284, uint32_t(2)); }); });
(void)({ const Value t150285 = P16_69676; ({ const Value t150286[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150285, NM(280), SITE(101759), t150286, uint32_t(2)); }); });
(void)({ const Value t150287[] = {K_69672, P16_69676, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_490, undefined, t150287, uint32_t(5)); });
(void)({ const double t150288 = 1.0; set(get(K_69672, NM(167), SITE(101760)), NM(30), Value(t150288), SITE(101761)); t150288; });
return undefined;
}
// function 70788
Value w11260(const Call& c) { (void)c;     Value a2_70068 = c[0]; 
return listed({listed({a2_70068, Value(0.0)}), listed({a2_70068, Value(8.4)})});
}
// farmhouse 70835
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_70093 = c[0]; Value i_70094 = c[1]; Value T5_70095 = c[2]; 
Value P16_70096 = ({ const Value t151473[] = {K_70093, T5_70095, made(SHAPE(231), {Value((less(({ const Value t151474 = T5_70095; ({ const Value t151475[] = {Value(1.0)}; invoke(t151474, NM(165), SITE(102456), t151475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151473, uint32_t(3)); }); Value W9_70097 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t151476 = P16_70096; ({ const Value t151477[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_70097, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t151476, NM(288), SITE(102457), t151477, uint32_t(8)); }); });
(void)({ const Value t151478 = P16_70096; ({ const Value t151479[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_70097, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t151478, NM(105), SITE(102458), t151479, uint32_t(8)); }); });
(void)({ const Value t151480 = P16_70096; ({ const Value t151481[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_70094, NM(144), SITE(102459))}; invoke(t151480, NM(289), SITE(102460), t151481, uint32_t(9)); }); });
(void)({ const Value t151482 = P16_70096; ({ const Value t151483[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_70094, NM(144), SITE(102461)), Value(1.0))}; invoke(t151482, NM(289), SITE(102462), t151483, uint32_t(9)); }); });
(void)({ const Value t151484 = P16_70096; ({ const Value t151485[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_70094, NM(144), SITE(102463)), Value(2.0))}; invoke(t151484, NM(289), SITE(102464), t151485, uint32_t(9)); }); });
(void)({ const Value t151486 = P16_70096; ({ const Value t151487[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t151486, NM(280), SITE(102465), t151487, uint32_t(2)); }); });
(void)({ const Value t151488 = P16_70096; ({ const Value t151489[] = {({ const Value t151490 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t151491[] = {Value(function(w11268, "", 1, {}, 2))}; invoke(t151490, NM(16), SITE(102466), t151491, uint32_t(1)); }); }), W9_70097, Value(1.4)}; invoke(t151488, NM(281), SITE(102467), t151489, uint32_t(3)); }); });
(void)({ const Value t151492 = P16_70096; ({ const Value t151493[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t151492, NM(288), SITE(102468), t151493, uint32_t(8)); }); });
(void)({ const Value t151494 = P16_70096; ({ const Value t151495[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t151494, NM(84), SITE(102469), t151495, uint32_t(5)); }); });
(void)({ const Value t151496 = P16_70096; ({ const Value t151497[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_70097, Value(1.2)}; invoke(t151496, NM(281), SITE(102470), t151497, uint32_t(3)); }); });
(void)({ const Value t151498 = P16_70096; ({ const Value t151499[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t151498, NM(84), SITE(102471), t151499, uint32_t(5)); }); });
Value l_70098 = Value(array());
(void)({ const Value t151500 = P16_70096; ({ const Value t151501[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t151500, NM(281), SITE(102472), t151501, uint32_t(3)); }); });
Value w_70099 = ({ const Value t151502 = K_70093; ({ const Value t151503[] = {TX(7955), Value((0.6 + (num(({ const Value t151504 = get(get(K_70093, NM(158), SITE(102473)), NM(350), SITE(102474)); truthy(t151504) ? t151504 : Value(3.0); })) * 0.3)))}; invoke(t151502, NM(396), SITE(102475), t151503, uint32_t(2)); }); });
{ double e_70101 = 0.0;
for (; (e_70101 < 10.0); (e_70101 = (e_70101 + 1.0))) {
(void)({ const Value t151506 = l_70098; ({ const Value t151507[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_70099, Value((({ double t151508 = e_70101; (t151508 * G.TAU7_477); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_70099, Value((({ double t151509 = e_70101; (t151509 * G.TAU7_477); }) / 10.0))))))))})})}; invoke(t151506, NM(2), SITE(102476), t151507, uint32_t(1)); }); });
} }
(void)({ const Value t151510 = P16_70096; ({ const Value t151511[] = {l_70098, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t151510, NM(281), SITE(102477), t151511, uint32_t(3)); }); });
(void)({ const Value t151512 = P16_70096; ({ const Value t151513[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t151512, NM(280), SITE(102478), t151513, uint32_t(2)); }); });
for (Walk t151514(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t151514.next();) { const Value t151515 = listOf(t151514.now()); Value a2_70102 = element(t151515, 0.0); Value h4_70103 = element(t151515, 1.0);
(void)({ const Value t151516 = P16_70096; ({ const Value t151517[] = {a2_70102, Value((-0.4)), h4_70103, TX(109), Value(double(i32(num(a2_70102)) & i32(7.0)))}; invoke(t151516, NM(296), SITE(102479), t151517, uint32_t(5)); }); });
}
(void)({ const Value t151518[] = {K_70093, i_70094, Value((num(get(i_70094, NM(146), SITE(102480))) - 1.0)), listed({listed({Value(4.0), TX(1631), ({ Value t151519 = G.PAINT_2346; element(t151519, Jmod(num(get(i_70094, NM(144), SITE(102481))), 7.0)); })})})}; call(G.cars2_2343, undefined, t151518, uint32_t(4)); });
if (truthy(({ const Value t151520[] = {K_70093}; call(G.day6_2337, undefined, t151520, uint32_t(1)); }))) {
{
(void)({ const Value t151521 = K_70093; ({ const Value t151522[] = {TX(858), Value((num(get(i_70094, NM(78), SITE(102482))) - 3.0)), Value((num(get(i_70094, NM(146), SITE(102483))) - 1.0)), made(SHAPE(1713), {Value((-1.0)), TX(7956), Value((num(get(K_70093, NM(161), SITE(102484))) * 7.0))})}; invoke(t151521, NM(1090), SITE(102485), t151522, uint32_t(4)); }); });
{ double e_70104 = 0.0;
for (; (e_70104 < 5.0); (e_70104 = (e_70104 + 1.0))) {
(void)({ const Value t151524 = P16_70096; ({ const Value t151525[] = {Value((12.6 + (e_70104 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t151526 = (num(get(K_70093, NM(161), SITE(102486))) * 2.0); (t151526 + e_70104); }))))), Value(0.8), Value(0.9), ({ Value t151527 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t151527, Jmod(e_70104, 3.0)); }), Value(false)}; invoke(t151524, NM(84), SITE(102487), t151525, uint32_t(6)); }); });
} }
(void)({ const Value t151528 = P16_70096; ({ const Value t151529[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P16_70096, NM(274), SITE(102488)), Value(0.8)}; invoke(t151528, NM(281), SITE(102489), t151529, uint32_t(3)); }); });
}
}
return undefined;
}
// one4 70950
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_70155 = c[0]; Value q2_70156 = c[1]; Value d_70157 = c[2]; Value o_70158 = c[3]; Value t151660 = c[4]; if (t151660.undef()) t151660 = Value(0.0); Value i_70159 = t151660; 
if (equal(get(o_70158, NM(151), SITE(102587)), TX(1214))) {
(void)({ const Value t151661[] = {K_70155, add(get(q2_70156, NM(78), SITE(102588)), d_70157), get(q2_70156, NM(146), SITE(102589)), ({ const Value t151662 = get(o_70158, NM(152), SITE(102590)); truthy(t151662) ? t151662 : Value(1.0); }), add(get(q2_70156, NM(148), SITE(102591)), i_70159)}; call(G.chair_2356, undefined, t151661, uint32_t(5)); });
}
(void)({ const Value t151663 = K_70155; ({ const Value t151664[] = {add(get(q2_70156, NM(78), SITE(102592)), d_70157), get(q2_70156, NM(146), SITE(102593)), ({ Obj* t151665 = object(2); copyInto(t151665, ({ const Value t151666 = K_70155; ({ const Value t151667[] = {add(Value((num(get(q2_70156, NM(148), SITE(102594))) * 3.0)), i_70159)}; invoke(t151666, NM(384), SITE(102595), t151667, uint32_t(1)); }); })); copyInto(t151665, o_70158); Value{t151665}; })}; invoke(t151663, NM(164), SITE(102596), t151664, uint32_t(3)); }); });
return undefined;
}
// function 71508
Value w11349(const Call& c) { (void)c;     const Value t152542 = listOf(c[0]); Value a2_70542 = element(t152542, 0.0); Value b_70543 = element(t152542, 1.0); 
return listed({a2_70542, Value((5.6 - num(b_70543)))});
}
// swimmers 71576
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value K_70574 = c[0]; Value q2_70575 = c[1]; Value T5_70576 = c[2]; 
if (!truthy(({ const Value t152621[] = {K_70574, q2_70575}; call(G.byWater_2357, undefined, t152621, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t152622[] = {K_70574}; call(G.out5_2359, undefined, t152622, uint32_t(1)); }))) {
return undefined;
}
Value P16_70577 = f140(K_70574, T5_70576, undefined);
{ double e_70578 = 0.0;
for (; (e_70578 < 3.0); (e_70578 = (e_70578 + 1.0))) {
{
(void)({ const Value t152624 = P16_70577; ({ const Value t152625[] = {Value(((-4.0) + (e_70578 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t152626 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t152626, e_70578); }), Value(false)}; invoke(t152624, NM(84), SITE(103218), t152625, uint32_t(6)); }); });
(void)({ const Value t152627[] = {K_70574, q2_70575, Value(((-3.0) + (e_70578 * 2.7))), made(SHAPE(1747), {((e_70578 == 1.0) ? TX(1308) : TX(1214)), TX(7993), Value((truthy(double(i32(e_70578) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_70578)}; call(G.one4_2362, undefined, t152627, uint32_t(5)); });
}
} }
(void)({ const Value t152628 = K_70574; ({ const Value t152629[] = {add(get(q2_70575, NM(78), SITE(103219)), Value(5.0)), get(q2_70575, NM(146), SITE(103220)), ({ const Value t152630[] = {K_70574, get(q2_70575, NM(148), SITE(103221)), made(SHAPE(1748), {Value(1.0), TX(7994), TX(1308)})}; call(G.kids_488, undefined, t152630, uint32_t(3)); })}; invoke(t152628, NM(164), SITE(103222), t152629, uint32_t(3)); }); });
(void)({ const Value t152631 = P16_70577; ({ const Value t152632[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t152631, NM(267), SITE(103223), t152632, uint32_t(4)); }); });
(void)({ const Value t152633 = P16_70577; ({ const Value t152634[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t152633, NM(267), SITE(103224), t152634, uint32_t(5)); }); });
return undefined;
}
// function 72616
Value w11465(const Call& c) { (void)c;     Value __71245 = c[0]; Value e_71246 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_71246) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_71246) * 4.0))), Value(1.9)})});
}
// h4 73624
Value f11534(double n3_71613, Value s2_71609) { Globals& G = *now_; 
return ({ const Value t155045[] = {s2_71609, Value(n3_71613)}; call(G.hash_260, undefined, t155045, uint32_t(2)); });
}
// gum 73697
Value w11558(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155125[] = {Value(6.0), G.gum_2424}; call(G.set6_2411, undefined, t155125, uint32_t(2)); });
}
// spot 73738
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K_71708 = c[0]; Value X_71709 = c[1]; Value z_71710 = c[2]; Value t155167 = c[3]; if (t155167.undef()) t155167 = get(K_71708, NM(274), SITE(104661)); Value ink2_71711 = t155167; Value t155168 = c[4]; if (t155168.undef()) t155168 = Value(1.0); Value dir_71712 = t155168; Value y_71713 = c[5]; 
return ({ const Value t155169[] = {K_71708, ({ const Value t155170 = K_71708; ({ const Value t155171[] = {X_71709, z_71710}; invoke(t155170, NM(328), SITE(104662), t155171, uint32_t(2)); }); }), ({ const Value t155173 = y_71713; !t155173.none() ? t155173 : ({ const Value t155172[] = {K_71708, X_71709, z_71710}; call(G.floor5_2448, undefined, t155172, uint32_t(3)); }); }), Value(({ Value t155174 = get(K_71708, NM(208), SITE(104663)); (num(t155174) / num(add(z_71710, get(K_71708, NM(319), SITE(104664))))); })), ink2_71711, dir_71712}; call(G.pen4_2184, undefined, t155169, uint32_t(6)); });
}
// each 74067
Value w11610(const Call& c) { (void)c;     Value j_71863 = c[0]; Value r_71864 = c[1]; 
return made(SHAPE(1787), {Value(!(Jmod(num(j_71863), 5.0) == 0.0))});
}
// bikeman 74225
Value w11644(const Call& c) { (void)c;     Value K_72017 = c[0]; Value q2_72018 = c[1]; Value T5_72019 = c[2]; 
double far7_72020 = 90.0; double v_72021 = 4.2; double u_72022 = Jmod(num(({ double t155679 = ((num(get(K_72017, NM(161), SITE(104957))) * v_72021) / far7_72020); add(Value(t155679), ({ const Value t155677 = T5_72019; ({ const Value t155678[] = {Value(1.0)}; invoke(t155677, NM(165), SITE(104958), t155678, uint32_t(1)); }); })); })), 2.0); double dir_72023 = ((u_72022 < 1.0) ? 1.0 : (-1.0)); double a2_72024 = (((u_72022 < 1.0) ? u_72022 : (2.0 - u_72022)) * far7_72020); Value k_72025 = ({ const Value t155680 = T5_72019; ({ const Value t155681[] = {Value(2.0)}; invoke(t155680, NM(165), SITE(104959), t155681, uint32_t(1)); }); });
(void)({ double t155682 = (num(add(get(q2_72018, NM(78), SITE(104960)), Value(a2_72024))) - (far7_72020 / 2.0)); Value t155683 = get(q2_72018, NM(146), SITE(104961)); Value t155684 = Value(function(w11645, "", 1, {k_72025, T5_72019}, 2)); f2764(K_72017, t155682, t155683, dir_72023, a2_72024, t155684, get(q2_72018, NM(148), SITE(104962))); });
return undefined;
}
// function 74273
Value w11651(const Call& c) { (void)c;   const Value T5_72052 = c.fn->held_()[0];  Value o_72057 = c[0]; 
return ({ const Value t155814 = T5_72052; ({ const Value t155815[] = {o_72057}; invoke(t155814, NM(188), SITE(105039), t155815, uint32_t(1)); }); });
}
// charcoal 74374
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_72128 = c[0]; Value q2_72129 = c[1]; Value T5_72130 = c[2]; 
Value P16_72131 = ({ const Value t156086[] = {K_72128, q2_72129, T5_72130}; call(G.straight2_2455, undefined, t156086, uint32_t(3)); });
{ double e_72132 = 0.0;
for (; (e_72132 < 5.0); (e_72132 = (e_72132 + 1.0))) {
{
double a2_72133 = ((-1.8) + (e_72132 * 0.8)); double h4_72134 = (1.0 + (0.2 * num(({ const Value t156088 = T5_72130; ({ const Value t156089[] = {Value((e_72132 + 5.0))}; invoke(t156088, NM(165), SITE(105211), t156089, uint32_t(1)); }); }))));
(void)({ const Value t156090 = P16_72131; ({ const Value t156091[] = {listed({listed({Value((a2_72133 - 0.3)), Value(0.0)}), listed({Value((a2_72133 - 0.34)), Value((h4_72134 * 0.7))}), listed({Value((a2_72133 - 0.2)), Value(h4_72134)}), listed({Value((a2_72133 + 0.2)), Value(h4_72134)}), listed({Value((a2_72133 + 0.34)), Value((h4_72134 * 0.7))}), listed({Value((a2_72133 + 0.3)), Value(0.0)})}), ({ const Value t156092 = T5_72130; ({ const Value t156093[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t156092, NM(188), SITE(105212), t156093, uint32_t(1)); }); })}; invoke(t156090, NM(280), SITE(105213), t156091, uint32_t(2)); }); });
(void)({ const Value t156094 = P16_72131; ({ const Value t156095[] = {listed({listed({Value((a2_72133 - 0.2)), Value(h4_72134)}), listed({Value((a2_72133 - 0.1)), Value((h4_72134 + 0.2))}), listed({Value((a2_72133 + 0.12)), Value((h4_72134 + 0.2))}), listed({Value((a2_72133 + 0.2)), Value(h4_72134)})}), ({ const Value t156096 = T5_72130; ({ const Value t156097[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t156096, NM(188), SITE(105214), t156097, uint32_t(1)); }); })}; invoke(t156094, NM(280), SITE(105215), t156095, uint32_t(2)); }); });
}
} }
(void)({ const Value t156098[] = {K_72128, ({ const Value t156099[] = {K_72128, get(q2_72129, NM(148), SITE(105216)), Value((-1.3))}; call(G.day10_2438, undefined, t156099, uint32_t(3)); }), Value(function(w11667, "", 0, {K_72128, q2_72129}, 2))}; call(G.show_2440, undefined, t156098, uint32_t(3)); });
return undefined;
}
// bamboo 76904
Value w11941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159826[] = {Value(5.0), ({ const Value t159827[] = {G.bamboo_2551}; call(G.mid3_2561, undefined, t159827, uint32_t(1)); })}; call(G.set7_2540, undefined, t159826, uint32_t(2)); });
}
// buffaloking 78489
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_74229 = c[0]; Value q2_74230 = c[1]; Value T5_74231 = c[2]; 
(void)({ const Value t162153 = K_74229; ({ const Value t162154[] = {TX(1454), get(q2_74230, NM(78), SITE(109070)), get(q2_74230, NM(146), SITE(109071)), made(SHAPE(1840), {Value(1.0), Value(0.1), TX(8230), get(K_74229, NM(161), SITE(109072)), TX(8231)})}; invoke(t162153, NM(1090), SITE(109073), t162154, uint32_t(4)); }); });
Value P16_74232 = ({ const Value t162155[] = {K_74229, get(T5_74231, NM(7), SITE(109074)), get(T5_74231, NM(8), SITE(109075)), get(T5_74231, NM(270), SITE(109076)), get(T5_74231, NM(274), SITE(109077))}; call(G.pen5_2532, undefined, t162155, uint32_t(5)); });
(void)({ const Value t162156 = P16_74232; ({ const Value t162157[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t162158 = T5_74231; ({ const Value t162159[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t162158, NM(188), SITE(109078), t162159, uint32_t(1)); }); })}; invoke(t162156, NM(518), SITE(109079), t162157, uint32_t(2)); }); });
(void)({ const Value t162160 = P16_74232; ({ const Value t162161[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t162162 = T5_74231; ({ const Value t162163[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t162162, NM(188), SITE(109080), t162163, uint32_t(1)); }); })}; invoke(t162160, NM(518), SITE(109081), t162161, uint32_t(3)); }); });
{ double e_74233 = 0.0;
for (; (e_74233 < 5.0); (e_74233 = (e_74233 + 1.0))) {
(void)({ const Value t162165 = K_74229; ({ const Value t162166[] = {({ Value t162168 = get(q2_74230, NM(78), SITE(109082)); add(t162168, ({ Value t162167 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t162167, e_74233); })); }), Value((num(get(q2_74230, NM(146), SITE(109083))) - 0.5)), ({ Obj* t162169 = object(5); copyInto(t162169, ({ const Value t162170 = K_74229; ({ const Value t162171[] = {({ Value t162172 = get(q2_74230, NM(148), SITE(109084)); add(t162172, Value(e_74233)); })}; invoke(t162170, NM(384), SITE(109085), t162171, uint32_t(1)); }); })); t162169->put(NM(152), Value(((e_74233 < 2.0) ? 1.0 : (-1.0)))); t162169->put(NM(151), ((e_74233 == 3.0) ? TX(88) : TX(1308))); t162169->put(NM(58), ((e_74233 == 3.0) ? TX(967) : ({ 0.0; undefined; }))); t162169->put(NM(87), Value(((e_74233 == 4.0) ? 0.66 : 1.0))); Value{t162169}; })}; invoke(t162165, NM(164), SITE(109086), t162166, uint32_t(3)); }); });
} }
return undefined;
}
// lookout 78696
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value K_74392 = c[0]; Value q2_74393 = c[1]; Value T5_74394 = c[2]; 
Value P16_74395 = ({ const Value t162592[] = {K_74392, get(T5_74394, NM(7), SITE(109409)), get(T5_74394, NM(8), SITE(109410)), get(T5_74394, NM(270), SITE(109411)), get(T5_74394, NM(274), SITE(109412))}; call(G.pen5_2532, undefined, t162592, uint32_t(5)); }); Value f3_74396 = get(T5_74394, NM(188), SITE(109413)); const Value t162593 = T5_74394; needObject(t162593); Value r_74397 = get(t162593, NM(165), SITE(109414)); Value l_74398 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t162594 = 0.9; set(get(K_74392, NM(167), SITE(109415)), NM(189), Value(t162594), SITE(109416)); t162594; });
{ double a2_74399 = (-7.0);
for (; (a2_74399 <= 7.0); (void)(a2_74399 = (a2_74399 + 2.0))) {
(void)({ const Value t162596 = l_74398; ({ const Value t162597[] = {listed({listed({Value(a2_74399), Value(0.0)}), listed({Value(a2_74399), Value(0.95)})})}; invoke(t162596, NM(2), SITE(109417), t162597, uint32_t(1)); }); });
} }
(void)({ const Value t162598 = K_74392; ({ const Value t162599[] = {Value((num(get(q2_74393, NM(78), SITE(109418))) - 5.0)), add(get(q2_74393, NM(146), SITE(109419)), Value(0.2)), ({ Obj* t162600 = object(3); copyInto(t162600, ({ const Value t162601 = K_74392; ({ const Value t162602[] = {add(get(q2_74393, NM(148), SITE(109420)), Value(1.0))}; invoke(t162601, NM(384), SITE(109421), t162602, uint32_t(1)); }); })); t162600->put(NM(151), TX(1308)); t162600->put(NM(152), Value(1.0)); Value{t162600}; })}; invoke(t162598, NM(164), SITE(109422), t162599, uint32_t(3)); }); });
(void)({ const Value t162603 = K_74392; ({ const Value t162604[] = {Value((num(get(q2_74393, NM(78), SITE(109423))) - 5.8)), add(get(q2_74393, NM(146), SITE(109424)), Value(0.2)), ({ Obj* t162605 = object(3); copyInto(t162605, ({ const Value t162606 = K_74392; ({ const Value t162607[] = {add(get(q2_74393, NM(148), SITE(109425)), Value(2.0))}; invoke(t162606, NM(384), SITE(109426), t162607, uint32_t(1)); }); })); t162605->put(NM(151), TX(88)); t162605->put(NM(152), Value(1.0)); Value{t162605}; })}; invoke(t162603, NM(164), SITE(109427), t162604, uint32_t(3)); }); });
(void)({ const Value t162608 = P16_74395; ({ const Value t162609[] = {l_74398, ({ const Value t162610[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_74396, undefined, t162610, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T5_74394, NM(270), SITE(109428))))))}; invoke(t162608, NM(281), SITE(109429), t162609, uint32_t(3)); }); });
(void)({ const Value t162611 = K_74392; ({ const Value t162612[] = {Value((num(get(q2_74393, NM(78), SITE(109430))) - 3.0)), Value((num(get(q2_74393, NM(146), SITE(109431))) - 0.4)), ({ Obj* t162613 = object(3); copyInto(t162613, ({ const Value t162614 = K_74392; ({ const Value t162615[] = {get(q2_74393, NM(148), SITE(109432))}; invoke(t162614, NM(384), SITE(109433), t162615, uint32_t(1)); }); })); t162613->put(NM(58), TX(967)); t162613->put(NM(152), Value((-1.0))); Value{t162613}; })}; invoke(t162611, NM(164), SITE(109434), t162612, uint32_t(3)); }); });
{ double e_74400 = 0.0;
for (; (e_74400 < 3.0); (e_74400 = (e_74400 + 1.0))) {
(void)({ const Value t162617[] = {K_74392, ({ Value t162618 = add(get(q2_74393, NM(78), SITE(109435)), Value(1.0)); add(t162618, Value((e_74400 * 1.1))); }), Value((num(get(q2_74393, NM(146), SITE(109436))) - 0.6)), Value(({ double t162620 = double(i32((num(({ const Value t162619[] = {Value(3.0)}; call(r_74397, undefined, t162619, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t162620 + e_74400); }))}; call(G.scoot_2595, undefined, t162617, uint32_t(4)); });
} }
if (less(({ const Value t162621[] = {Value(1.0)}; call(r_74397, undefined, t162621, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t162622 = P16_74395; ({ const Value t162623[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t162624[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_74396, undefined, t162624, uint32_t(1)); })}; invoke(t162622, NM(84), SITE(109437), t162623, uint32_t(5)); }); });
(void)({ const Value t162625 = P16_74395; ({ const Value t162626[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T5_74394, NM(274), SITE(109438)), Value(1.2)}; invoke(t162625, NM(281), SITE(109439), t162626, uint32_t(3)); }); });
(void)({ const Value t162627 = P16_74395; ({ const Value t162628[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t162629[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_74396, undefined, t162629, uint32_t(1)); })}; invoke(t162627, NM(280), SITE(109440), t162628, uint32_t(2)); }); });
(void)({ const Value t162630 = K_74392; ({ const Value t162631[] = {add(get(q2_74393, NM(78), SITE(109441)), Value(7.2)), get(q2_74393, NM(146), SITE(109442)), ({ Obj* t162632 = object(3); copyInto(t162632, ({ const Value t162633 = K_74392; ({ const Value t162634[] = {add(get(q2_74393, NM(148), SITE(109443)), Value(5.0))}; invoke(t162633, NM(384), SITE(109444), t162634, uint32_t(1)); }); })); t162632->put(NM(151), TX(88)); t162632->put(NM(152), Value((-1.0))); Value{t162632}; })}; invoke(t162630, NM(164), SITE(109445), t162631, uint32_t(3)); }); });
}
}
return undefined;
}
// B3 79121
Value w12077(const Call& c) { (void)c;     Value w_74535 = c[0]; Value d_74536 = c[1]; Value h4_74537 = c[2]; Value m3_74538 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_74535, d_74536, h4_74537}), m3_74538});
}
// S7 79122
Value w12078(const Call& c) { (void)c;     Value w_74539 = c[0]; Value d_74540 = c[1]; Value h4_74541 = c[2]; Value at15_74542 = c[3]; Value m3_74543 = restArgs(c, 4); 
return made(SHAPE(1851), {listed({w_74539, d_74540, h4_74541}), at15_74542, m3_74543});
}
// function 79896
Value w12103(const Call& c) { (void)c;   const double b_74682 = num(c.fn->held_()[0]);  Value e_74683 = c[0]; 
return listed({listed({listed({Value((b_74682 + (num(e_74683) * 4.0))), Value(0.3)}), listed({Value((b_74682 + (num(e_74683) * 4.0))), Value(0.9)})}), listed({listed({Value(b_74682), Value((0.4 + (double(i32(num(e_74683)) & i32(1.0)) * 0.4)))}), listed({Value((b_74682 + 12.0)), Value((0.4 + (double(i32(num(e_74683)) & i32(1.0)) * 0.4)))})})});
}
// monkeybridge 80542
Value w12159(const Call& c) { Globals& G = *now_; (void)c;     Value K_75155 = c[0]; Value i_75156 = c[1]; Value T5_75157 = c[2]; 
const Value t164848 = T5_75157; needObject(t164848); Value r_75158 = get(t164848, NM(165), SITE(110746)); Value y_75159 = add(({ const Value t164849 = K_75155; ({ const Value t164850[] = {Value(3.0), get(i_75156, NM(146), SITE(110747))}; invoke(t164849, NM(329), SITE(110748), t164850, uint32_t(2)); }); }), Value(1.0)); Value P16_75160 = ({ const Value t164851[] = {K_75155, get(T5_75157, NM(122), SITE(110749)), y_75159, get(T5_75157, NM(270), SITE(110750)), get(T5_75157, NM(49), SITE(110751))}; call(G.pen5_2532, undefined, t164851, uint32_t(5)); }); const Value t164852 = K_75155; needObject(t164852); Value c2_75161 = get(t164852, NM(167), SITE(110752));
(void)({ const double t164853 = 0.9; set(c2_75161, NM(189), Value(t164853), SITE(110753)); t164853; });

for (Walk t164854(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t164854.next();) { Value a2_75172 = t164854.now();
(void)f12160(add(a2_75172, Value((2.0 * num(({ const Value t164855[] = {Value(double(i32(std::fabs(num(a2_75172))) | i32(0.0)))}; call(r_75158, undefined, t164855, uint32_t(1)); }))))), i_75156, P16_75160, T5_75157);
}
for (Walk t164856(listed({Value((-12.4)), Value(12.2)})); t164856.next();) { Value a2_75173 = t164856.now();
(void)f12160(a2_75173, i_75156, P16_75160, T5_75157);
}
Value wood4_75163 = ({ const Value t164857 = T5_75157; ({ const Value t164858[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t164857, NM(275), SITE(110754), t164858, uint32_t(1)); }); }); Value l_75164 = Value(array());
{ double e_75174 = 0.0;
for (; (e_75174 <= 10.0); (e_75174 = (e_75174 + 1.0))) {
(void)({ const Value t164860 = l_75164; ({ const Value t164861[] = {listed({Value(((-11.0) + (e_75174 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_75174 / 10.0) * M_PI)))))})}; invoke(t164860, NM(2), SITE(110755), t164861, uint32_t(1)); }); });
} }
(void)({ const Value t164862 = P16_75160; ({ const Value t164863[] = {listed({l_75164}), wood4_75163, Value(Jmax(1.3, (0.22 * num(get(T5_75157, NM(270), SITE(110756))))))}; invoke(t164862, NM(281), SITE(110757), t164863, uint32_t(3)); }); });
(void)({ const Value t164864 = P16_75160; ({ const Value t164865[] = {({ Arr* t164866 = array(2); t164866->push(({ const Value t164867 = l_75164; ({ const Value t164868[] = {Value(function(w12162, "", 1, {}, 2))}; invoke(t164867, NM(16), SITE(110758), t164868, uint32_t(1)); }); })); spread(t164866, ({ const Value t164869 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t164870[] = {Value(function(w12163, "", 1, {l_75164}, 2))}; invoke(t164869, NM(506), SITE(110759), t164870, uint32_t(1)); }); })); Value{t164866}; }), wood4_75163, Value(Jmax(1.0, (0.1 * num(get(T5_75157, NM(270), SITE(110760))))))}; invoke(t164864, NM(281), SITE(110761), t164865, uint32_t(3)); }); });
if ((less(get(get(K_75155, NM(198), SITE(110762)), NM(230), SITE(110763)), Value(0.75), 0) && less(get(T5_75157, NM(270), SITE(110764)), Value(1.6), 1))) {
{
double u_75178 = (0.5 + (0.42 * std::sin((num(get(K_75155, NM(161), SITE(110765))) * 0.12)))); double a2_75179 = ((-11.0) + (22.0 * u_75178)); double b_75180 = (1.4 + (2.0 * std::sin((u_75178 * M_PI)))); Value Q6_75181 = ({ const Value t164871[] = {K_75155, ({ const Value t164872 = P16_75160; ({ const Value t164873[] = {Value(a2_75179)}; invoke(t164872, NM(122), SITE(110766), t164873, uint32_t(1)); }); }), ({ const Value t164874 = P16_75160; ({ const Value t164875[] = {Value(b_75180)}; invoke(t164874, NM(276), SITE(110767), t164875, uint32_t(1)); }); }), get(T5_75157, NM(270), SITE(110768)), get(T5_75157, NM(49), SITE(110769)), Value(((std::cos((num(get(K_75155, NM(161), SITE(110770))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t164871, uint32_t(6)); }); double s2_75182 = (std::sin((num(get(K_75155, NM(161), SITE(110771))) * 3.0)) * 0.2);
(void)({ const Value t164876 = Q6_75181; ({ const Value t164877[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_75182), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_75182)), Value(0.0)})})}), ({ const Value t164878 = T5_75157; ({ const Value t164879[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t164878, NM(275), SITE(110772), t164879, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_75157, NM(270), SITE(110773))))))}; invoke(t164876, NM(281), SITE(110774), t164877, uint32_t(3)); }); });
(void)({ const Value t164880 = Q6_75181; ({ const Value t164881[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t164882 = T5_75157; ({ const Value t164883[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t164882, NM(275), SITE(110775), t164883, uint32_t(1)); }); })}; invoke(t164880, NM(280), SITE(110776), t164881, uint32_t(2)); }); });
(void)({ const Value t164884[] = {K_75155, ({ const Value t164885 = Q6_75181; ({ const Value t164886[] = {Value(0.0)}; invoke(t164885, NM(122), SITE(110777), t164886, uint32_t(1)); }); }), ({ const Value t164887 = Q6_75181; ({ const Value t164888[] = {Value(0.0)}; invoke(t164887, NM(276), SITE(110778), t164888, uint32_t(1)); }); }), get(T5_75157, NM(270), SITE(110779)), Value(1.66), Value(0.27), get(i_75156, NM(146), SITE(110780))}; call(G.cone4_2577, undefined, t164884, uint32_t(7)); });
}
}
(void)({ const Value t164889[] = {K_75155, P16_75160, Value((2.0 + (3.0 * std::sin((num(get(K_75155, NM(161), SITE(110781))) * 0.06))))), Value(5.0), ({ const Value t164890 = T5_75157; ({ const Value t164891[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t164890, NM(275), SITE(110782), t164891, uint32_t(1)); }); })}; call(G.boat_2584, undefined, t164889, uint32_t(5)); });
if (less(get(get(K_75155, NM(198), SITE(110783)), NM(230), SITE(110784)), Value(0.01), 1)) {
(void)({ const Value t164892[] = {K_75155, P16_75160, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2573, Value(0.8), Value(2.4)}; call(G.lampRow_2588, undefined, t164892, uint32_t(6)); });
}
return undefined;
}
// strawhat 82170
Value w12286(const Call& c) { (void)c;     Value K_76069 = c[0]; Value P16_76070 = c[1]; Value x_76071 = c[2]; Value y_76072 = c[3]; 

(void)({ const Value t167490 = P16_76070; ({ const Value t167491[] = {listed({listed({Value((num(x_76071) - 0.3)), y_76072}), listed({Value((num(x_76071) - 0.06)), add(y_76072, Value(0.26))}), listed({x_76071, add(y_76072, Value(0.4))}), listed({add(x_76071, Value(0.06)), add(y_76072, Value(0.26))}), listed({add(x_76071, Value(0.3)), y_76072})}), f12287(listed({Value(206.0), Value(176.0), Value(114.0)}), K_76069)}; invoke(t167490, NM(280), SITE(112321), t167491, uint32_t(2)); }); });
(void)({ const Value t167492 = P16_76070; ({ const Value t167493[] = {x_76071, add(y_76072, Value(0.42)), Value(0.05), f12287(listed({Value(150.0), Value(116.0), Value(72.0)}), K_76069), Value(false)}; invoke(t167492, NM(267), SITE(112322), t167493, uint32_t(5)); }); });
return undefined;
}
// function 82436
Value w12319(const Call& c) { Globals& G = *now_; (void)c;   const Value b_76282 = c.fn->held_()[0]; const Value t_76283 = c.fn->held_()[1];  Value q2_76284 = c[0]; Value i_76285 = c[1]; 
return ({ const Value t168018[] = {q2_76284, element(b_76282, i_76285), t_76283}; call(G.mix3_257, undefined, t168018, uint32_t(3)); });
}
// snowline 83377
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value d_76431 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t168152[] = {Value(std::fabs((Jmod(num(add(d_76431, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_259, undefined, t168152, uint32_t(3)); })))));
}
// function 83877
Value w12406(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76504 = c.fn->held_()[0];  Value __76510 = c[0]; Value e_76511 = c[1]; 
return listed({listed({Value((0.95 + (num(e_76511) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_76511) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t168402[] = {get(S37_76504, NM(148), SITE(112861)), e_76511}; call(G.hash_260, undefined, t168402, uint32_t(2)); })))))})});
}
// P03 84097
Value w12442(const Call& c) { Globals& G = *now_; (void)c;     Value K_76623 = c[0]; Value T5_76624 = c[1]; Value i_76625 = c[2]; 
(void)({ const double t168688 = 0.9; set(get(K_76623, NM(167), SITE(113036)), NM(189), Value(t168688), SITE(113037)); t168688; });
return ({ const Value t168689[] = {K_76623, get(T5_76624, NM(122), SITE(113038)), add(({ const Value t168690 = K_76623; ({ const Value t168691[] = {({ const Value t168692 = get(K_76623, NM(157), SITE(113039)); ({ const Value t168693[] = {get(i_76625, NM(78), SITE(113040))}; invoke(t168692, NM(42), SITE(113041), t168693, uint32_t(1)); }); }), get(i_76625, NM(146), SITE(113042))}; invoke(t168690, NM(329), SITE(113043), t168691, uint32_t(2)); }); }), Value(1.0)), get(T5_76624, NM(270), SITE(113044)), get(T5_76624, NM(49), SITE(113045))}; call(G.pen5_2532, undefined, t168689, uint32_t(5)); });
}
// regions7 84223
Value w12454(const Call& c) { (void)c;     Value town2_76703 = c[0]; 
Value people9_76704 = listed({listed({TX(8310), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8311), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8312), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8313), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1439), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8314), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w12455, "", 1, {}, 2))})});
Value own9_76705 = ({ Obj* t168954 = object(7); copyInto(t168954, town2_76703); t168954->put(NM(61), Value(2.4)); t168954->put(NM(517), Value(8.5)); t168954->put(NM(496), Value(true)); t168954->put(NM(1597), Value(0.3)); t168954->put(NM(491), listed({Value(900.0), Value(1400.0)})); t168954->put(NM(255), Value(0.1)); Value{t168954}; });
return made(SHAPE(1872), {({ Obj* t168955 = object(5); copyInto(t168955, own9_76705); t168955->put(NM(65), TX(8315)); t168955->put(NM(130), TX(2079)); t168955->put(NM(489), listed({listed({TX(8316), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8317), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8318), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8319), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1196), Value(76.0), Value(80.0), Value(1.0)})})); t168955->put(NM(102), ({ Arr* t168956 = array(2); spread(t168956, people9_76704); t168956->push(listed({TX(8320), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w12456, "", 1, {}, 2))})); Value{t168956}; })); Value{t168955}; }), ({ Obj* t168957 = object(6); copyInto(t168957, own9_76705); t168957->put(NM(65), TX(8321)); t168957->put(NM(130), TX(8306)); t168957->put(NM(61), Value(1.8)); t168957->put(NM(489), listed({listed({TX(8306), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8322), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8319), Value(64.0), Value(68.0), Value(1.0)})})); t168957->put(NM(102), ({ Arr* t168958 = array(2); spread(t168958, people9_76704); t168958->push(listed({TX(1194), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12457, "", 1, {}, 2))})); Value{t168958}; })); Value{t168957}; })});
}
// flat5 84244
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value X_76724 = c[0]; Value z_76725 = c[1]; Value base10_76726 = c[2]; Value k_76727 = c[3]; Value sd_76728 = c[4]; 
Value n3_76729 = ({ const Value t168967[] = {sd_76728, k_76727, X_76724, Value(((num(z_76725) * 0.42) + 230.0)), Value(((num(z_76725) * 0.15) + 70.0)), Value(((num(z_76725) * 0.05) + 22.0))}; call(G.N3_2745, undefined, t168967, uint32_t(6)); }); double low9_76730 = ({ double t168968 = (num(base10_76726) - 0.9); (t168968 + ((Jmin(num(z_76725), 900.0) * 0.0012) * num(n3_76729))); });
if (less(z_76725, Value(3000.0), 0)) {
return Value(low9_76730);
}
Value on13_76731 = ({ const Value t168969[] = {({ const Value t168970[] = {sd_76728, add(k_76727, Value(160.0)), Value((num(X_76724) / 13000.0))}; call(G.noise_261, undefined, t168970, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_259, undefined, t168969, uint32_t(3)); }); Value r_76732 = ({ const Value t168971[] = {sd_76728, add(k_76727, Value(100.0)), X_76724, Value(((num(z_76725) * 0.3) + 900.0))}; call(G.ridge5_2746, undefined, t168971, uint32_t(4)); });
return Value((low9_76730 + ({ double t168973 = (num(on13_76731) * (less(z_76725, Value(5000.0), 0) ? 60.0 : (less(z_76725, Value(9000.0), 0) ? 190.0 : (less(z_76725, Value(20000.0), 0) ? 520.0 : 980.0)))); (t168973 * ({ double t168972 = (0.25 + ((0.6 * num(r_76732)) * num(r_76732))); (t168972 + (0.3 * num(n3_76729))); })); })));
}
// function 85032
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value k_76813 = c[0]; 
return listed({k_76813, ({ const Value t169043 = G.TOWNS3_2761; const Value t169044 = element(t169043, ({ const Value t169045[] = {TX(97), k_76813}; call(G.peopleOf_352, undefined, t169045, uint32_t(2)); })); ({ const Value t169046[] = {k_76813}; call(t169044, t169043, t169046, uint32_t(1)); }); })});
}
// marina 86010
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K_77278 = c[0]; Value i_77279 = c[1]; Value T5_77280 = c[2]; 
const Value t170136 = T5_77280; needObject(t170136); Value r_77281 = get(t170136, NM(165), SITE(113831)); const Value t170137 = K_77278; needObject(t170137); Value c2_77282 = get(t170137, NM(167), SITE(113832)); Value L3_77283 = get(t170137, NM(198), SITE(113833)); Value time_77284 = get(t170137, NM(161), SITE(113834)); Value P16_77285 = ({ const Value t170138[] = {K_77278, i_77279, T5_77280}; call(G.float_2779, undefined, t170138, uint32_t(3)); }); Value mat5_77286 = ({ const Value t170139[] = {K_77278}; call(G.near6_2529, undefined, t170139, uint32_t(1)); });
{ double e_77287 = 8.0;
for (; (e_77287 >= 0.0); (e_77287 = (e_77287 - 1.0))) {
{
Value x_77288 = ({ double t170142 = ((-21.0) + (e_77287 * 5.4)); add(Value(t170142), ({ const Value t170141[] = {Value(e_77287)}; call(r_77281, undefined, t170141, uint32_t(1)); })); }); double b_77289 = (0.12 * std::sin(({ double t170143 = (num(time_77284) * 0.9); (t170143 + e_77287); }))); bool sail2_77290 = less(({ const Value t170144[] = {Value((20.0 + e_77287))}; call(r_77281, undefined, t170144, uint32_t(1)); }), Value(0.4), 0); Value col_77291 = ({ const Value t170145[] = {(truthy(Jmod(e_77287, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t170146 = G.TRIM_2771; element(t170146, Jmod(e_77287, 5.0)); }))}; call(mat5_77286, undefined, t170145, uint32_t(1)); });
Value B_2_77292 = ({ const Value t170147[] = {K_77278, ({ const Value t170148 = P16_77285; ({ const Value t170149[] = {Value(0.0)}; invoke(t170148, NM(122), SITE(113835), t170149, uint32_t(1)); }); }), ({ const Value t170150 = P16_77285; ({ const Value t170151[] = {Value(b_77289)}; invoke(t170150, NM(276), SITE(113836), t170151, uint32_t(1)); }); }), get(P16_77285, NM(270), SITE(113837)), get(P16_77285, NM(274), SITE(113838))}; call(G.pen5_2532, undefined, t170147, uint32_t(5)); });
(void)({ const Value t170152[] = {K_77278, B_2_77292, x_77288, Value(6.4), col_77291, made(SHAPE(517), {Value(1.0)})}; call(G.boat2_2764, undefined, t170152, uint32_t(6)); });
if (sail2_77290) {
(void)({ const Value t170153 = B_2_77292; ({ const Value t170154[] = {listed({listed({listed({x_77288, Value(1.2)}), listed({x_77288, Value((11.0 + (3.0 * num(({ const Value t170155[] = {Value((30.0 + e_77287))}; call(r_77281, undefined, t170155, uint32_t(1)); })))))})}), listed({listed({x_77288, Value(2.3)}), listed({Value((num(x_77288) - 2.6)), Value(2.4)})})}), ({ const Value t170156 = K_77278; ({ const Value t170157[] = {({ const Value t170158 = K_77278; ({ const Value t170159[] = {({ const Value t170160 = get(K_77278, NM(198), SITE(113839)); ({ const Value t170161[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t170160, NM(302), SITE(113840), t170161, uint32_t(1)); }); }), get(K_77278, NM(49), SITE(113841)), Value(0.3)}; invoke(t170158, NM(269), SITE(113842), t170159, uint32_t(3)); }); })}; invoke(t170156, NM(268), SITE(113843), t170157, uint32_t(1)); }); }), Value(1.0)}; invoke(t170153, NM(281), SITE(113844), t170154, uint32_t(3)); }); });
} else {
{
(void)({ const Value t170162 = B_2_77292; ({ const Value t170163[] = {listed({listed({Value((num(x_77288) - 1.4)), Value(1.2)}), listed({Value((num(x_77288) - 1.1)), Value(2.7)}), listed({add(x_77288, Value(0.8)), Value(2.7)}), listed({add(x_77288, Value(1.5)), Value(1.2)})}), ({ const Value t170164[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_77286, undefined, t170164, uint32_t(1)); })}; invoke(t170162, NM(280), SITE(113845), t170163, uint32_t(2)); }); });
(void)({ const Value t170165 = B_2_77292; ({ const Value t170166[] = {listed({listed({Value((num(x_77288) - 0.9)), Value(1.7)}), listed({Value((num(x_77288) - 0.8)), Value(2.4)}), listed({add(x_77288, Value(0.7)), Value(2.4)}), listed({add(x_77288, Value(1.0)), Value(1.7)})}), ({ const Value t170167 = K_77278; ({ const Value t170168[] = {({ const Value t170169 = K_77278; ({ const Value t170170[] = {({ const Value t170171 = L3_77283; ({ const Value t170172[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t170171, NM(302), SITE(113846), t170172, uint32_t(1)); }); }), G.WARM17_2767, Value((0.5 * num(get(L3_77283, NM(230), SITE(113847)))))}; invoke(t170169, NM(269), SITE(113848), t170170, uint32_t(3)); }); })}; invoke(t170167, NM(268), SITE(113849), t170168, uint32_t(1)); }); }), Value(false)}; invoke(t170165, NM(280), SITE(113850), t170166, uint32_t(3)); }); });
if (truthy(double(i32(e_77287) & i32(1.0)))) {
(void)({ const Value t170173 = B_2_77292; ({ const Value t170174[] = {listed({listed({listed({Value((num(x_77288) - 0.8)), Value(2.7)}), listed({Value((num(x_77288) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_77288) - 0.2)), Value(2.7)}), listed({Value((num(x_77288) - 2.0)), Value(6.4)})})}), ({ const Value t170175 = K_77278; ({ const Value t170176[] = {get(K_77278, NM(49), SITE(113851)), Value(0.7)}; invoke(t170175, NM(268), SITE(113852), t170176, uint32_t(2)); }); }), Value(0.8)}; invoke(t170173, NM(281), SITE(113853), t170174, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t170177 = P16_77285; ({ const Value t170178[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t170179[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_77286, undefined, t170179, uint32_t(1)); })}; invoke(t170177, NM(84), SITE(113854), t170178, uint32_t(5)); }); });
(void)({ const Value t170180 = P16_77285; ({ const Value t170181[] = {({ const Value t170182 = global(NM(181), SITE(113855)); ({ const Value t170183[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12581, "", 2, {}, 2))}; invoke(t170182, NM(139), SITE(113856), t170183, uint32_t(2)); }); }), ({ const Value t170184[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_77286, undefined, t170184, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P16_77285, NM(270), SITE(113857))))))}; invoke(t170180, NM(281), SITE(113858), t170181, uint32_t(3)); }); });
(void)({ const Value t170185 = P16_77285; ({ const Value t170186[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t170187[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_77286, undefined, t170187, uint32_t(1)); })}; invoke(t170185, NM(84), SITE(113859), t170186, uint32_t(5)); }); });
(void)({ const Value t170188 = P16_77285; ({ const Value t170189[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t170190[] = {element(G.TIN4_2775, 0.0)}; call(mat5_77286, undefined, t170190, uint32_t(1)); })}; invoke(t170188, NM(280), SITE(113860), t170189, uint32_t(2)); }); });
(void)({ const Value t170191 = P16_77285; ({ const Value t170192[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t170193[] = {K_77278, ({ const Value t170194[] = {Value(3.0)}; call(r_77281, undefined, t170194, uint32_t(1)); })}; call(G.pane3_2531, undefined, t170193, uint32_t(2)); })}; invoke(t170191, NM(84), SITE(113861), t170192, uint32_t(5)); }); });
(void)({ const Value t170195 = P16_77285; ({ const Value t170196[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t170197[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_77286, undefined, t170197, uint32_t(1)); })}; invoke(t170195, NM(84), SITE(113862), t170196, uint32_t(5)); }); });
(void)({ const Value t170198 = P16_77285; ({ const Value t170199[] = {TX(8443), Value(20.0), Value(2.92), Value(0.5), ({ const Value t170200 = K_77278; ({ const Value t170201[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t170200, NM(268), SITE(113863), t170201, uint32_t(1)); }); })}; invoke(t170198, NM(39), SITE(113864), t170199, uint32_t(5)); }); });
(void)({ const Value t170202[] = {K_77278, P16_77285, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2527, NM(1576), SITE(113865)), Value(1.2)}; call(G.tube4_2534, undefined, t170202, uint32_t(5)); });
{ double e_77295 = 0.0;
for (; (e_77295 < 3.0); (e_77295 = (e_77295 + 1.0))) {
if (less(({ const Value t170204[] = {Value((50.0 + e_77295))}; call(r_77281, undefined, t170204, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t170205 = K_77278; ({ const Value t170206[] = {TX(1141), Value(({ double t170207 = (num(get(i_77279, NM(78), SITE(113866))) - 20.0); (t170207 + (e_77295 * 12.0)); })), get(i_77279, NM(146), SITE(113867)), made(SHAPE(1874), {({ const Value t170208 = P16_77285; ({ const Value t170209[] = {Value(1.7)}; invoke(t170208, NM(276), SITE(113868), t170209, uint32_t(1)); }); }), Value((less(({ const Value t170210[] = {Value((54.0 + e_77295))}; call(r_77281, undefined, t170210, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8444)})}; invoke(t170205, NM(1090), SITE(113869), t170206, uint32_t(4)); }); });
}
} }
(void)({ const Value t170211[] = {K_77278, P16_77285, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t170211, uint32_t(4)); });
return undefined;
}
// whitebirds 86933
Value w12664(const Call& c) { (void)c;     Value K_77922 = c[0]; Value q2_77923 = c[1]; Value T5_77924 = c[2]; 
double n3_77925 = (5.0 + double(i32((num(({ const Value t172311 = T5_77924; ({ const Value t172312[] = {Value(1.0)}; invoke(t172311, NM(165), SITE(115175), t172312, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_77926 = 0.0;
for (; (j_77926 < n3_77925); (j_77926 = (j_77926 + 1.0))) {
(void)({ const Value t172314 = K_77922; ({ const Value t172315[] = {(less(({ const Value t172316 = T5_77924; ({ const Value t172317[] = {Value((40.0 + j_77926))}; invoke(t172316, NM(165), SITE(115176), t172317, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8226) : TX(907)), ({ Value t172320 = get(q2_77923, NM(78), SITE(115177)); add(t172320, Value(((num(({ const Value t172318 = T5_77924; ({ const Value t172319[] = {Value((3.0 + j_77926))}; invoke(t172318, NM(165), SITE(115178), t172319, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t172323 = get(q2_77923, NM(146), SITE(115179)); (num(t172323) - (3.0 * num(({ const Value t172321 = T5_77924; ({ const Value t172322[] = {Value((14.0 + j_77926))}; invoke(t172321, NM(165), SITE(115180), t172322, uint32_t(1)); }); })))); })), made(SHAPE(1689), {Value((less(({ const Value t172324 = T5_77924; ({ const Value t172325[] = {Value((24.0 + j_77926))}; invoke(t172324, NM(165), SITE(115181), t172325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8518)})}; invoke(t172314, NM(1090), SITE(115182), t172315, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstand 86998
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value K_77986 = c[0]; Value q2_77987 = c[1]; Value T5_77988 = c[2]; 
Value P16_77989 = ({ const Value t172466[] = {K_77986, T5_77988}; call(G.small6_2778, undefined, t172466, uint32_t(2)); }); Value f3_77990 = get(T5_77988, NM(188), SITE(115292)); const Value t172467 = T5_77988; needObject(t172467); Value r_77991 = get(t172467, NM(165), SITE(115293));
(void)({ const Value t172468 = T5_77988; ({ const Value t172469[] = {get(T5_77988, NM(7), SITE(115294)), get(T5_77988, NM(8), SITE(115295)), Value(3.0)}; invoke(t172468, NM(346), SITE(115296), t172469, uint32_t(3)); }); });
(void)({ const Value t172470 = P16_77989; ({ const Value t172471[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t172472[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_77990, undefined, t172472, uint32_t(1)); }), Value(1.6)}; invoke(t172470, NM(281), SITE(115297), t172471, uint32_t(3)); }); });
(void)({ const Value t172473 = P16_77989; ({ const Value t172474[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t172475[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_77990, undefined, t172475, uint32_t(1)); })}; invoke(t172473, NM(280), SITE(115298), t172474, uint32_t(2)); }); });
{ double e_77992 = 0.0;
for (; (e_77992 < 6.0); (e_77992 = (e_77992 + 1.0))) {
if (truthy(double(i32(e_77992) & i32(1.0)))) {
(void)({ const Value t172477 = P16_77989; ({ const Value t172478[] = {listed({listed({Value(((-2.9) + (e_77992 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_77992 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_77992 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_77992 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t172479[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77990, undefined, t172479, uint32_t(1)); }), Value(false)}; invoke(t172477, NM(280), SITE(115299), t172478, uint32_t(3)); }); });
}
} }
(void)({ const Value t172480 = K_77986; ({ const Value t172481[] = {add(get(q2_77987, NM(78), SITE(115300)), Value(0.4)), add(get(q2_77987, NM(146), SITE(115301)), Value(0.6)), ({ Obj* t172482 = object(3); copyInto(t172482, ({ const Value t172483 = K_77986; ({ const Value t172484[] = {get(q2_77987, NM(148), SITE(115302))}; invoke(t172483, NM(384), SITE(115303), t172484, uint32_t(1)); }); })); t172482->put(NM(113), Value(2.0)); t172482->put(NM(114), TX(8524)); Value{t172482}; })}; invoke(t172480, NM(164), SITE(115304), t172481, uint32_t(3)); }); });
(void)({ const Value t172485 = P16_77989; ({ const Value t172486[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t172487[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_77990, undefined, t172487, uint32_t(1)); })}; invoke(t172485, NM(84), SITE(115305), t172486, uint32_t(5)); }); });
{ double e_77993 = 0.0;
for (; (e_77993 < 11.0); (e_77993 = (e_77993 + 1.0))) {
(void)({ const Value t172489 = P16_77989; ({ const Value t172490[] = {Value(((-2.05) + (e_77993 * 0.41))), Value((1.08 + (double(i32(e_77993) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t172491[] = {({ Value t172492 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t172492, Jmod(double(i32((e_77993 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_77990, undefined, t172491, uint32_t(1)); }), Value(false)}; invoke(t172489, NM(267), SITE(115306), t172490, uint32_t(5)); }); });
} }
(void)({ const Value t172493 = P16_77989; ({ const Value t172494[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t172495[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_77990, undefined, t172495, uint32_t(1)); })}; invoke(t172493, NM(84), SITE(115307), t172494, uint32_t(5)); }); });
(void)({ const Value t172496 = P16_77989; ({ const Value t172497[] = {({ Value t172499 = listed({TX(8525), TX(8526), TX(8527), TX(8528)}); element(t172499, double(i32((num(({ const Value t172498[] = {Value(1.0)}; call(r_77991, undefined, t172498, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t172500 = K_77986; ({ const Value t172501[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t172500, NM(268), SITE(115308), t172501, uint32_t(1)); }); })}; invoke(t172496, NM(39), SITE(115309), t172497, uint32_t(5)); }); });
(void)({ const Value t172502[] = {K_77986, made(SHAPE(462), {TX(1631), Value((num(get(q2_77987, NM(78), SITE(115310))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t172503 = G.COATS4_2782; element(t172503, double(i32(num(get(q2_77987, NM(148), SITE(115311)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77987, NM(146), SITE(115312))) - 0.4)), (less(get(q2_77987, NM(146), SITE(115315)), Value(52.0), 0) ? get(get(K_77986, NM(157), SITE(115313)), NM(42), SITE(115314)) : Value(function(w12675, "", 1, {K_77986, q2_77987}, 2)))}; call(G.park_2781, undefined, t172502, uint32_t(4)); });
return undefined;
}
// low5 87573
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value w_78225 = c[0]; Value X_78226 = c[1]; 
if (!truthy(({ Value t173124; t173124 = ({ const Value t173125 = w_78225; if (t173125.none()) goto L173123; get(t173125, NM(75), SITE(115738)); }); L173123: t173124; }))) {
return Value(0.0);
}
Value m3_78227 = ({ const Value t173126 = G.LOW6_2857; ({ const Value t173127[] = {w_78225}; invoke(t173126, NM(203), SITE(115739), t173127, uint32_t(1)); }); });
if (!truthy(m3_78227)) {
(void)({ const Value t173128 = G.LOW6_2857; ({ const Value t173129[] = {w_78225, (m3_78227 = construct(global(NM(428), SITE(115740)), nullptr, uint32_t(0)))}; invoke(t173128, NM(206), SITE(115741), t173129, uint32_t(2)); }); });
}
double k_78228 = std::floor((num(X_78226) / 2000.0));
Value l_78229 = ({ const Value t173130 = m3_78227; ({ const Value t173131[] = {Value(k_78228)}; invoke(t173130, NM(203), SITE(115742), t173131, uint32_t(1)); }); });
if (!truthy(l_78229)) {
{
if (less(get(m3_78227, NM(204), SITE(115743)), Value(60.0), 1)) {
(void)({ const Value t173132 = m3_78227; invoke(t173132, NM(205), SITE(115744), nullptr, uint32_t(0)); });
}
(void)({ const Value t173133 = m3_78227; ({ const Value t173134[] = {Value(k_78228), (l_78229 = ({ const Value t173139 = ({ const Value t173137 = ({ const Value t173135 = w_78225; ({ const Value t173136[] = {Value(((k_78228 * 2000.0) - 300.0)), Value(((k_78228 * 2000.0) + 2300.0)), TX(222)}; invoke(t173135, NM(75), SITE(115745), t173136, uint32_t(3)); }); }); ({ const Value t173138[] = {Value(function(w12721, "", 1, {}, 2))}; invoke(t173137, NM(53), SITE(115746), t173138, uint32_t(1)); }); }); ({ const Value t173140[] = {Value(function(w12722, "", 1, {}, 2))}; invoke(t173139, NM(16), SITE(115747), t173140, uint32_t(1)); }); }))}; invoke(t173133, NM(206), SITE(115748), t173134, uint32_t(2)); }); });
}
}
double o_78230 = 0.0;
for (Walk t173141(l_78229); t173141.next();) { const Value t173142 = listOf(t173141.now()); Value s2_78233 = element(t173142, 0.0); Value W9_78234 = element(t173142, 1.0);
(void)(o_78230 = ({ double t173144 = o_78230; Jmax(t173144, (1.0 - num(({ const Value t173143[] = {Value(std::fabs((num(X_78226) - num(s2_78233)))), W9_78234, add(W9_78234, Value(55.0))}; call(G.ease_259, undefined, t173143, uint32_t(3)); })))); }));
}
return Value(o_78230);
}
// function 87581
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value i_78231 = c[0]; 
return ({ Value t173145 = G.SHORES2_2856; element(t173145, get(i_78231, NM(124), SITE(115749))); });
}
// function 88293
Value w12747(const Call& c) { (void)c;   const double W9_78405 = num(c.fn->held_()[0]);  Value __78410 = c[0]; Value e_78411 = c[1]; 
double x_78412 = (((-W9_78405) + 8.0) + ((num(e_78411) * ((W9_78405 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_78412), Value(2.0)}), listed({Value((x_78412 * 1.02)), Value((26.0 - (Jpow((x_78412 / W9_78405), 2.0) * 7.0)))})});
}
// trailerpark 89059
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_78949 = c[0]; Value i_78950 = c[1]; Value T5_78951 = c[2]; 
Value P16_78952 = ({ const Value t175371[] = {K_78949, T5_78951}; call(G.P04_2841, undefined, t175371, uint32_t(2)); }); const Value t175372 = T5_78951; needObject(t175372); Value mat5_78953 = get(t175372, NM(275), SITE(116891)); Value r_78954 = get(t175372, NM(165), SITE(116892));
{ double e_78955 = 0.0;
for (; (e_78955 < 5.0); (e_78955 = (e_78955 + 1.0))) {
{
double a2_78956 = ((-48.0) + (e_78955 * 20.0)); double k_78957 = Jmod(num(({ Value t175374 = get(i_78950, NM(144), SITE(116893)); add(t175374, Value(e_78955)); })), 4.0); Value q2_78958 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_78957); double w_78959 = (13.0 + (2.0 * num(({ const Value t175375[] = {Value(e_78955)}; call(r_78954, undefined, t175375, uint32_t(1)); }))));
if (truthy(({ const bool t175376 = (k_78957 == 2.0); !t175376 ? Value(t175376) : Value(double(i32(e_78955) & i32(1.0))); }))) {
{
(void)({ const Value t175377 = P16_78952; ({ const Value t175378[] = {listed({listed({Value(a2_78956), Value(0.7)}), listed({Value((a2_78956 - 0.8)), Value(2.9), Value((a2_78956 + 2.0)), Value(3.2)}), listed({Value((a2_78956 + 7.0)), Value(3.4)}), listed({Value((a2_78956 + 10.0)), Value(3.2), Value((a2_78956 + 9.0)), Value(0.7)})}), ({ const Value t175379[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_78953, undefined, t175379, uint32_t(1)); })}; invoke(t175377, NM(518), SITE(116894), t175378, uint32_t(2)); }); });
(void)({ const Value t175380 = P16_78952; ({ const Value t175381[] = {Value((a2_78956 + 4.4)), Value(0.5), Value(0.45), ({ const Value t175382[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78953, undefined, t175382, uint32_t(1)); })}; invoke(t175380, NM(267), SITE(116895), t175381, uint32_t(4)); }); });
(void)({ const Value t175383 = P16_78952; ({ const Value t175384[] = {listed({listed({listed({Value((a2_78956 + 9.0)), Value(0.8)}), listed({Value((a2_78956 + 11.0)), Value(0.7)})})}), ({ const Value t175385[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_78953, undefined, t175385, uint32_t(1)); }), Value(1.4)}; invoke(t175383, NM(281), SITE(116896), t175384, uint32_t(3)); }); });
for (Walk t175386(listed({Value(1.4), Value(6.0)})); t175386.next();) { Value x_78960 = t175386.now();
(void)({ const Value t175387 = P16_78952; ({ const Value t175388[] = {add(Value(a2_78956), x_78960), Value(1.7), Value(1.8), Value(0.9), ({ const Value t175389[] = {K_78949, ({ const Value t175390[] = {add(Value(e_78955), x_78960)}; call(r_78954, undefined, t175390, uint32_t(1)); })}; call(G.pane3_2531, undefined, t175389, uint32_t(2)); })}; invoke(t175387, NM(84), SITE(116897), t175388, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t175391 = P16_78952; ({ const Value t175392[] = {Value(a2_78956), Value(0.7), Value(w_78959), Value(2.7), ({ const Value t175393[] = {q2_78958}; call(mat5_78953, undefined, t175393, uint32_t(1)); })}; invoke(t175391, NM(84), SITE(116898), t175392, uint32_t(5)); }); });
(void)({ const Value t175394 = P16_78952; ({ const Value t175395[] = {Value(a2_78956), Value(1.0), Value(w_78959), Value(0.7), ({ const Value t175396[] = {({ Value t175398 = G.TRIMS_2879; element(t175398, Jmod(num(({ double t175397 = e_78955; add(Value(t175397), get(i_78950, NM(144), SITE(116899))); })), 4.0)); })}; call(mat5_78953, undefined, t175396, uint32_t(1)); }), Value(false)}; invoke(t175394, NM(84), SITE(116900), t175395, uint32_t(6)); }); });
(void)({ const Value t175399 = P16_78952; ({ const Value t175400[] = {listed({listed({Value((a2_78956 - 0.3)), Value(3.3)}), listed({Value((a2_78956 + 0.3)), Value(3.8)}), listed({Value(((a2_78956 + w_78959) - 0.3)), Value(3.8)}), listed({Value(((a2_78956 + w_78959) + 0.3)), Value(3.3)})}), ({ const Value t175401[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_78953, undefined, t175401, uint32_t(1)); })}; invoke(t175399, NM(280), SITE(116901), t175400, uint32_t(2)); }); });
if (less(get(P16_78952, NM(270), SITE(116902)), Value(3.0), 1)) {
(void)({ const Value t175402 = P16_78952; ({ const Value t175403[] = {({ const Value t175404[] = {P16_78952, Value(a2_78956), Value((a2_78956 + w_78959)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2881, undefined, t175404, uint32_t(6)); }), ({ const Value t175405[] = {K_78949, Value(0.2)}; call(G.dark2_2843, undefined, t175405, uint32_t(2)); }), Value(1.0)}; invoke(t175402, NM(281), SITE(116903), t175403, uint32_t(3)); }); });
}
for (Walk t175406(listed({Value(0.06), Value(0.3), Value(0.74)})); t175406.next();) { Value u_78961 = t175406.now();
{
(void)({ const Value t175407 = P16_78952; ({ const Value t175408[] = {Value((a2_78956 + (w_78959 * num(u_78961)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t175409[] = {K_78949, ({ const Value t175410[] = {get(i_78950, NM(144), SITE(116904)), Value(e_78955), Value(double(i32((num(u_78961) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t175410, uint32_t(3)); })}; call(G.pane3_2531, undefined, t175409, uint32_t(2)); })}; invoke(t175407, NM(84), SITE(116905), t175408, uint32_t(5)); }); });
if (less(({ const Value t175411[] = {Value(({ double t175412 = (e_78955 * 3.0); (t175412 + (num(u_78961) * 10.0)); }))}; call(r_78954, undefined, t175411, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t175413 = P16_78952; ({ const Value t175414[] = {listed({listed({Value(((a2_78956 + (w_78959 * num(u_78961))) - 0.1)), Value(3.1)}), listed({Value(((a2_78956 + (w_78959 * num(u_78961))) - 0.5)), Value(2.6)}), listed({Value(((a2_78956 + (w_78959 * num(u_78961))) + 2.2)), Value(2.6)}), listed({Value(((a2_78956 + (w_78959 * num(u_78961))) + 1.8)), Value(3.1)})}), ({ const Value t175415[] = {({ Value t175418 = G.SHADE_2773; element(t175418, Jmod(num(({ Value t175417 = ({ double t175416 = e_78955; add(Value(t175416), get(i_78950, NM(144), SITE(116906))); }); add(t175417, Value(double(i32((num(u_78961) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_78953, undefined, t175415, uint32_t(1)); })}; invoke(t175413, NM(280), SITE(116907), t175414, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175419 = P16_78952; ({ const Value t175420[] = {Value((a2_78956 + (w_78959 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t175421[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_78953, undefined, t175421, uint32_t(1)); })}; invoke(t175419, NM(84), SITE(116908), t175420, uint32_t(5)); }); });
(void)({ const Value t175422 = P16_78952; ({ const Value t175423[] = {listed({listed({Value((a2_78956 + (w_78959 * 0.5))), Value(0.7)}), listed({Value(((a2_78956 + (w_78959 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_78956 + (w_78959 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_78956 + (w_78959 * 0.62))), Value(0.7)})}), ({ const Value t175424[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_78953, undefined, t175424, uint32_t(1)); })}; invoke(t175422, NM(280), SITE(116909), t175423, uint32_t(2)); }); });
}
}
(void)({ const Value t175425 = P16_78952; ({ const Value t175426[] = {listed({listed({listed({Value(((a2_78956 + w_78959) + 0.4)), Value(0.0)}), listed({Value(((a2_78956 + w_78959) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_78956 + w_78959) + 3.0)), Value(0.0)}), listed({Value(((a2_78956 + w_78959) + 3.0)), Value(2.4)})})}), ({ const Value t175427[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_78953, undefined, t175427, uint32_t(1)); }), Value(1.2)}; invoke(t175425, NM(281), SITE(116910), t175426, uint32_t(3)); }); });
(void)({ const Value t175428 = P16_78952; ({ const Value t175429[] = {listed({listed({Value(((a2_78956 + w_78959) - 0.2)), Value(2.9)}), listed({Value(((a2_78956 + w_78959) + 3.4)), Value(2.5)}), listed({Value(((a2_78956 + w_78959) + 3.4)), Value(2.3)}), listed({Value(((a2_78956 + w_78959) - 0.2)), Value(2.6)})}), ({ const Value t175430[] = {({ Value t175432 = G.SHADE_2773; element(t175432, Jmod(num(({ double t175431 = (e_78955 * 2.0); add(Value(t175431), get(i_78950, NM(144), SITE(116911))); })), 6.0)); })}; call(mat5_78953, undefined, t175430, uint32_t(1)); })}; invoke(t175428, NM(280), SITE(116912), t175429, uint32_t(2)); }); });
if (less(({ const Value t175433[] = {Value((30.0 + e_78955))}; call(r_78954, undefined, t175433, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t175434[] = {P16_78952, Value(((a2_78956 + w_78959) + 1.6)), ({ const Value t175435[] = {({ Value t175436 = G.SHADE_2773; element(t175436, e_78955); })}; call(mat5_78953, undefined, t175435, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2813, undefined, t175434, uint32_t(4)); });
if (truthy(({ const Value t175437[] = {K_78949}; call(G.day13_2846, undefined, t175437, uint32_t(1)); }))) {
(void)({ const Value t175438 = K_78949; ({ const Value t175439[] = {add(add(add(get(i_78950, NM(78), SITE(116913)), Value(a2_78956)), Value(w_78959)), Value(2.6)), Value((num(get(i_78950, NM(146), SITE(116914))) - 1.0)), ({ Obj* t175440 = object(3); copyInto(t175440, ({ const Value t175441 = K_78949; ({ const Value t175442[] = {({ Value t175443 = get(i_78950, NM(144), SITE(116915)); add(t175443, Value(e_78955)); })}; invoke(t175441, NM(384), SITE(116916), t175442, uint32_t(1)); }); })); t175440->put(NM(151), (less(({ const Value t175444[] = {Value((40.0 + e_78955))}; call(r_78954, undefined, t175444, uint32_t(1)); }), Value(0.5), 0) ? TX(88) : TX(1308))); t175440->put(NM(152), Value((-1.0))); Value{t175440}; })}; invoke(t175438, NM(164), SITE(116917), t175439, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t175445[] = {Value((50.0 + e_78955))}; call(r_78954, undefined, t175445, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_78962 = 0.0;
for (; (p_78962 < 2.0); (p_78962 = (p_78962 + 1.0))) {
{
double x_78963 = ((a2_78956 + 2.0) + (p_78962 * 1.1));
(void)({ const Value t175447 = P16_78952; ({ const Value t175448[] = {listed({listed({listed({Value(x_78963), Value(0.0)}), listed({Value((x_78963 + 0.04)), Value(0.6)})})}), ({ const Value t175449[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_78953, undefined, t175449, uint32_t(1)); }), Value(0.9)}; invoke(t175447, NM(281), SITE(116918), t175448, uint32_t(3)); }); });
(void)({ const Value t175450 = P16_78952; ({ const Value t175451[] = {listed({listed({Value((x_78963 - 0.3)), Value(0.62)}), listed({Value(x_78963), Value(0.98), Value((x_78963 + 0.3)), Value(0.7)}), listed({Value((x_78963 + 0.1)), Value(0.5), Value((x_78963 - 0.3)), Value(0.62)})}), ({ const Value t175452[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78953, undefined, t175452, uint32_t(1)); })}; invoke(t175450, NM(518), SITE(116919), t175451, uint32_t(2)); }); });
(void)({ const Value t175453 = P16_78952; ({ const Value t175454[] = {listed({listed({listed({Value((x_78963 + 0.28)), Value(0.72)}), listed({Value((x_78963 + 0.36)), Value(1.1)}), listed({Value((x_78963 + 0.5)), Value(1.0)})})}), ({ const Value t175455[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78953, undefined, t175455, uint32_t(1)); }), Value(1.4)}; invoke(t175453, NM(281), SITE(116920), t175454, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_78955) & i32(1.0)))) {
(void)({ double t175459 = (9.0 + (3.0 * num(({ const Value t175456[] = {Value((60.0 + e_78955))}; call(r_78954, undefined, t175456, uint32_t(1)); })))); Value t175460 = ({ Value t175457 = get(i_78950, NM(144), SITE(116921)); add(t175457, Value(e_78955)); }); f3062(K_78949, P16_78952, Value((a2_78956 - 2.6)), Value(t175459), t175460, ({ const Value t175458[] = {G.LEAF2_2837}; call(mat5_78953, undefined, t175458, uint32_t(1)); }), TX(2151)); });
}
}
} }
(void)({ const Value t175461[] = {K_78949, P16_78952, ({ const Value t175462 = global(NM(181), SITE(116922)); ({ const Value t175463[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12821, "", 2, {}, 2))}; invoke(t175462, NM(139), SITE(116923), t175463, uint32_t(2)); }); }), G.WARM18_2834, Value(1.0), Value(1.4)}; call(G.lampRow_2588, undefined, t175461, uint32_t(6)); });
return undefined;
}
// coffeewindow 89459
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value K_79245 = c[0]; Value q2_79246 = c[1]; Value T5_79247 = c[2]; 
Value P16_79248 = ({ const Value t176281[] = {K_79245, T5_79247}; call(G.S0_2883, undefined, t176281, uint32_t(2)); }); Value f3_79249 = get(T5_79247, NM(188), SITE(117405));
(void)({ const Value t176282 = P16_79248; ({ const Value t176283[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t176284[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_79249, undefined, t176284, uint32_t(1)); })}; invoke(t176282, NM(84), SITE(117406), t176283, uint32_t(5)); }); });
(void)({ const Value t176285 = P16_79248; ({ const Value t176286[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t176287 = K_79245; ({ const Value t176288[] = {({ const Value t176289 = K_79245; ({ const Value t176290[] = {({ const Value t176291 = get(K_79245, NM(198), SITE(117407)); ({ const Value t176292[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t176291, NM(302), SITE(117408), t176292, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_79245, NM(198), SITE(117409)), NM(230), SITE(117410)))))}; invoke(t176289, NM(269), SITE(117411), t176290, uint32_t(3)); }); })}; invoke(t176287, NM(268), SITE(117412), t176288, uint32_t(1)); }); })}; invoke(t176285, NM(84), SITE(117413), t176286, uint32_t(5)); }); });
(void)({ const Value t176293 = P16_79248; ({ const Value t176294[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t176295[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_79249, undefined, t176295, uint32_t(1)); })}; invoke(t176293, NM(84), SITE(117414), t176294, uint32_t(5)); }); });
(void)({ const Value t176296 = P16_79248; ({ const Value t176297[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t176298[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_79249, undefined, t176298, uint32_t(1)); })}; invoke(t176296, NM(280), SITE(117415), t176297, uint32_t(2)); }); });
(void)({ const Value t176299 = P16_79248; ({ const Value t176300[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t176301[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_79249, undefined, t176301, uint32_t(1)); }), Value(1.2)}; invoke(t176299, NM(281), SITE(117416), t176300, uint32_t(3)); }); });
(void)({ const Value t176302 = P16_79248; ({ const Value t176303[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t176304[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_79249, undefined, t176304, uint32_t(1)); })}; invoke(t176302, NM(84), SITE(117417), t176303, uint32_t(5)); }); });
(void)({ const Value t176305 = P16_79248; ({ const Value t176306[] = {TX(8574), Value(0.0), Value(3.12), Value(0.42), ({ const Value t176307[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_79249, undefined, t176307, uint32_t(1)); })}; invoke(t176305, NM(39), SITE(117418), t176306, uint32_t(5)); }); });
(void)({ const Value t176308[] = {K_79245, P16_79248, Value(0.4), Value(1.1), ({ const Value t176309[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_79249, undefined, t176309, uint32_t(1)); }), ({ const Value t176310[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79249, undefined, t176310, uint32_t(1)); })}; call(G.body_2851, undefined, t176308, uint32_t(6)); });
{ double e_79250 = 0.0;
for (; (e_79250 < 3.0); (e_79250 = (e_79250 + 1.0))) {
(void)({ const Value t176312 = P16_79248; ({ const Value t176313[] = {Value(((-1.4) + (e_79250 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t176314[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_79249, undefined, t176314, uint32_t(1)); }), Value(false)}; invoke(t176312, NM(84), SITE(117419), t176313, uint32_t(6)); }); });
} }
{ double e_79251 = 0.0;
for (; (e_79251 < 4.0); (e_79251 = (e_79251 + 1.0))) {
(void)({ const Value t176316 = K_79245; ({ const Value t176317[] = {({ Value t176319 = get(q2_79246, NM(78), SITE(117420)); add(t176319, ({ Value t176318 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t176318, e_79251); })); }), Value((num(get(q2_79246, NM(146), SITE(117421))) - 0.4)), ({ Obj* t176320 = object(6); copyInto(t176320, ({ const Value t176321 = K_79245; ({ const Value t176322[] = {({ Value t176323 = get(q2_79246, NM(148), SITE(117422)); add(t176323, Value(e_79251)); })}; invoke(t176321, NM(384), SITE(117423), t176322, uint32_t(1)); }); })); t176320->put(NM(152), ({ Value t176324 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t176324, e_79251); })); t176320->put(NM(151), ((e_79251 == 1.0) ? TX(1308) : TX(88))); t176320->put(NM(58), ((e_79251 == 2.0) ? TX(966) : ({ 0.0; undefined; }))); t176320->put(NM(113), Value(double(i32(e_79251) & i32(1.0)))); t176320->put(NM(114), TX(8575)); Value{t176320}; })}; invoke(t176316, NM(164), SITE(117424), t176317, uint32_t(3)); }); });
} }
if (less(({ const Value t176325 = T5_79247; ({ const Value t176326[] = {Value(5.0)}; invoke(t176325, NM(165), SITE(117425), t176326, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t176327 = K_79245; ({ const Value t176328[] = {add(get(q2_79246, NM(78), SITE(117426)), Value(5.0)), get(q2_79246, NM(146), SITE(117427)), ({ Obj* t176329 = object(4); copyInto(t176329, ({ const Value t176330 = K_79245; ({ const Value t176331[] = {add(get(q2_79246, NM(148), SITE(117428)), Value(7.0))}; invoke(t176330, NM(384), SITE(117429), t176331, uint32_t(1)); }); })); t176329->put(NM(151), TX(1214)); t176329->put(NM(722), TX(1278)); t176329->put(NM(152), Value((-1.0))); Value{t176329}; })}; invoke(t176327, NM(164), SITE(117430), t176328, uint32_t(3)); }); });
for (Walk t176332(listed({Value(4.3), Value(4.62)})); t176332.next();) { Value a2_79252 = t176332.now();
(void)({ const Value t176333 = P16_79248; ({ const Value t176334[] = {listed({listed({a2_79252, Value(0.3)}), listed({Value((num(a2_79252) - 0.03)), Value(0.72)}), listed({add(a2_79252, Value(0.29)), Value(0.72)}), listed({add(a2_79252, Value(0.26)), Value(0.3)})}), ({ const Value t176335[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_79249, undefined, t176335, uint32_t(1)); })}; invoke(t176333, NM(280), SITE(117431), t176334, uint32_t(2)); }); });
}
}
}
return undefined;
}
// lampOf 91302
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value w_79733 = c[0]; Value s2_79734 = c[1]; 
Value t_79735 = get(({ const Value t177294[] = {w_79733, s2_79734}; call(G.chapter_2962, undefined, t177294, uint32_t(2)); }), NM(1022), SITE(118066));
if (!truthy(t_79735)) {
return Value(0.0);
}
double v_79736 = 0.1;
for (Walk t177295(get(t_79735, NM(77), SITE(118067))); t177295.next();) { Value h4_79737 = t177295.now();
(void)(v_79736 = ({ double t177301 = v_79736; Jmax(t177301, num(({ const Value t177296[] = {Value(0.1), ({ Value t177297 = G.LAMP5_2970; element(t177297, get(h4_79737, NM(57), SITE(118068))); }), Value(({ Value t177300 = ({ const Value t177298[] = {Value((num(s2_79734) - num(get(h4_79737, NM(134), SITE(118069))))), Value((-30.0)), Value(170.0)}; call(G.ease_259, undefined, t177298, uint32_t(3)); }); (num(t177300) * num(({ const Value t177299[] = {Value((num(get(h4_79737, NM(135), SITE(118070))) - num(s2_79734))), Value((-30.0)), Value(170.0)}; call(G.ease_259, undefined, t177299, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t177296, uint32_t(3)); }))); }));
}
return Value(v_79736);
}
// q 91371
Value w13031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79780 = c[0]; Value a2_79781 = c[1]; 
return ({ const Value t177362[] = {(truthy(get(self, NM(153), SITE(118112))) ? listed({Value(((num(element(v_79780, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_79780, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_79780, 2.0)) * 0.25) + 17.0))}) : v_79780), a2_79781}; call(G.css3_2979, undefined, t177362, uint32_t(2)); });
}
// ball3 92252
Value w13135(const Call& c) { (void)c;     Value E2_80356 = c[0]; Value x_80357 = c[1]; Value y_80358 = c[2]; Value t178553 = c[3]; if (t178553.undef()) t178553 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_80359 = t178553; Value t178554 = c[4]; if (t178554.undef()) t178554 = Value(0.11); Value R5_80360 = t178554; 
return ({ const Value t178555 = get(E2_80356, NM(797), SITE(118631)); ({ const Value t178556[] = {x_80357, y_80358, R5_80360, ({ const Value t178557 = E2_80356; ({ const Value t178558[] = {q2_80359}; invoke(t178557, NM(200), SITE(118632), t178558, uint32_t(1)); }); }), Value(true)}; invoke(t178555, NM(267), SITE(118633), t178556, uint32_t(5)); }); });
}
// more 93387
Value w13215(const Call& c) { (void)c;     Value K_80626 = c[0]; Value Q6_80627 = c[1]; Value U2_80628 = c[2]; 
return f3277(K_80626, Q6_80627, 57.4, U2_80628);
}
// panelAt 95047
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80841 = c[0]; Value i_80842 = c[1]; Value j_80843 = c[2]; 
Value u_80844 = ({ const Value t179648[] = {q2_80841, i_80842}; call(G.role_3116, undefined, t179648, uint32_t(2)); }); Value l_80845 = element(G.ORDER_3126, u_80844); double n3_80846 = Jround(({ double t179651 = ({ Value t179650 = ({ Value t179649 = get(q2_80841, NM(1624), SITE(119346)); element(t179649, add(i_80842, Value(1.0))); }); (num(t179650) - num(element(get(q2_80841, NM(1624), SITE(119347)), i_80842))); }); (t179651 / G.P12_3112); })); bool back5_80847 = less(get(q2_80841, NM(123), SITE(119348)), Value(0.0), 0);
Value k_80848 = element(l_80845, ({ Value t179652 = (back5_80847 ? Value(((n3_80846 - 1.0) - num(j_80843))) : j_80843); Jmod(num(t179652), num(lengthOf(l_80845, SITE(119349)))); }));
if ((equal(k_80848, TX(216)) && !equal(get(q2_80841, NM(57), SITE(119350)), TX(366)))) {
(void)(k_80848 = (truthy(Jmod(num(j_80843), 2.0)) ? TX(2278) : TX(2280)));
}
return k_80848;
}
// PY 95469
Value w13294(const Call& c) { (void)c;   const Value S37_80887 = c.fn->held_()[0];  Value y_80891 = c[0]; 
return Value(((-num(y_80891)) * num(S37_80887)));
}
// function 95566
Value w13314(const Call& c) { Globals& G = *now_; (void)c;   const Value k_80952 = c.fn->held_()[0]; const double wm_80954 = num(c.fn->held_()[1]); const double hm_80953 = num(c.fn->held_()[2]); Box* e_80947 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_80955 = c[0]; 
return ({ const Value t179856 = G.TOWER2_2998; const Value t179857 = element(t179856, k_80952); ({ const Value t179858[] = {B13_80955, Value(wm_80954), Value(hm_80953), Value((11.0 + Jmod(num(e_80947->v), 5.0)))}; call(t179857, t179856, t179858, uint32_t(4)); }); });
}
// function 96883
Value w13401(const Call& c) { (void)c;   const double W9_81480 = num(c.fn->held_()[0]);  Value __81485 = c[0]; Value e_81486 = c[1]; 
double x_81487 = ((-W9_81480) + (((2.0 * W9_81480) * num(e_81486)) / 30.0));
return listed({Value(x_81487), Value(f13400(x_81487, W9_81480))});
}
// function 98603
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_82349 = c.fn->held_()[0];  Value K2_82357 = c[0]; 
return ({ const Value t183203[] = {K2_82357, ({ const Value t183204 = P16_82349; ({ const Value t183205[] = {Value(0.0)}; invoke(t183204, NM(122), SITE(121330), t183205, uint32_t(1)); }); }), ({ const Value t183206 = P16_82349; ({ const Value t183207[] = {Value(0.0)}; invoke(t183206, NM(276), SITE(121331), t183207, uint32_t(1)); }); }), get(P16_82349, NM(270), SITE(121332)), get(P16_82349, NM(274), SITE(121333))}; call(G.pen6_3252, undefined, t183203, uint32_t(5)); });
}
// pencil 99062
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value l_82480 = restArgs(c, 0); 
return ({ Arr* t183379 = array(3); t183379->push(TX(4711)); t183379->push(G.pencil__7052); spread(t183379, l_82480); const Value t183379r = call(G.whole_3319, undefined, t183379->a, uint32_t(t183379->n)); keep(t183379); t183379r; });
}
// factoryhall 101027
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K_82915 = c[0]; Value i_82916 = c[1]; Value T5_82917 = c[2]; 
Value P16_82918 = ({ const Value t184318[] = {K_82915, T5_82917}; call(G.at7_3368, undefined, t184318, uint32_t(2)); }); Value q2_82919 = get(T5_82917, NM(275), SITE(121903)); Value s2_82920 = get(i_82916, NM(144), SITE(121904));
(void)({ const Value t184319 = P16_82918; ({ const Value t184320[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t184321[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_82919, undefined, t184321, uint32_t(1)); })}; invoke(t184319, NM(84), SITE(121905), t184320, uint32_t(5)); }); });
(void)({ const Value t184322 = P16_82918; ({ const Value t184323[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t184324[] = {({ Value t184326 = G.BAND_3248; element(t184326, ({ const Value t184325[] = {s2_82920, Value(7.0)}; call(G.mod2_3315, undefined, t184325, uint32_t(2)); })); })}; call(q2_82919, undefined, t184324, uint32_t(1)); }), Value(false)}; invoke(t184322, NM(84), SITE(121906), t184323, uint32_t(6)); }); });
(void)({ const Value t184327 = P16_82918; ({ const Value t184328[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t184329[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_82919, undefined, t184329, uint32_t(1)); })}; invoke(t184327, NM(84), SITE(121907), t184328, uint32_t(5)); }); });
(void)({ const Value t184330 = P16_82918; ({ const Value t184331[] = {({ Value t184333 = listed({TX(8789), TX(8790), TX(8791)}); element(t184333, ({ const Value t184332[] = {s2_82920, Value(3.0)}; call(G.mod2_3315, undefined, t184332, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t184334[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_82919, undefined, t184334, uint32_t(1)); })}; invoke(t184330, NM(39), SITE(121908), t184331, uint32_t(5)); }); });
(void)({ const Value t184335[] = {K_82915, P16_82918, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_82920, made(SHAPE(1973), {Value(0.9)})}; call(G.panes4_3268, undefined, t184335, uint32_t(10)); });
(void)({ const Value t184336 = P16_82918; ({ const Value t184337[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t184338[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_82919, undefined, t184338, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P16_82918, NM(270), SITE(121909))))))}; invoke(t184336, NM(281), SITE(121910), t184337, uint32_t(3)); }); });
(void)({ const Value t184339[] = {K_82915, P16_82918, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_82920}; call(G.steam_3310, undefined, t184339, uint32_t(8)); });
(void)({ const Value t184340[] = {K_82915, P16_82918, ({ const Value t184341 = global(NM(181), SITE(121911)); ({ const Value t184342[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13654, "", 2, {}, 2))}; invoke(t184341, NM(139), SITE(121912), t184342, uint32_t(2)); }); }), s2_82920}; call(G.trees_3373, undefined, t184340, uint32_t(4)); });
return undefined;
}
// hex5 101918
Value w13730(const Call& c) { (void)c;     Value q2_83491 = c[0]; 
return add(TX(550), ({ const Value t185972 = ({ const Value t185970 = q2_83491; ({ const Value t185971[] = {Value(function(w13731, "", 1, {}, 2))}; invoke(t185970, NM(16), SITE(122761), t185971, uint32_t(1)); }); }); ({ const Value t185973[] = {TX(2)}; invoke(t185972, NM(17), SITE(122762), t185973, uint32_t(1)); }); }));
}
// nanohana 102858
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value K_84186 = c[0]; Value q2_84187 = c[1]; Value T5_84188 = c[2]; 
(void)({ const Value t188029[] = {K_84186, q2_84187, T5_84188, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t188030 = G.WHEN_3254; ({ const Value t188031[] = {({ const Value t188032[] = {K_84186}; call(G.dayOf2_3249, undefined, t188032, uint32_t(1)); })}; invoke(t188030, NM(3163), SITE(123923), t188031, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3428, undefined, t188029, uint32_t(6)); });
return undefined;
}
// function 103474
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value e_84514 = c[0]; 
return ({ const Value t188666 = ({ const Value t188664[] = {e_84514}; call(G.night8_3450, undefined, t188664, uint32_t(1)); }); !truthy(t188666) ? t188666 : ({ const Value t188665[] = {e_84514}; call(G.dry4_3454, undefined, t188665, uint32_t(1)); }); });
}
// back 104211
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_84582 = c[0]; 
while (less(get(self, NM(270), SITE(124313)), m3_84582, 1)) {
{
double N8_84583 = 1000.0; double m0_84584 = (num(get(self, NM(270), SITE(124314))) - N8_84583);
if (less(add(get(self, NM(150), SITE(124315)), Value(m0_84584)), Value(1.0), 0)) {
(void)({ const Value t188804 = self; ({ const Value t188805[] = {Value((N8_84583 + (G.BLOCK2_3486 * 4.0))), Value(0.0)}; invoke(t188804, NM(451), SITE(124316), t188805, uint32_t(2)); }); });
}
Value i0_84585 = add(get(self, NM(150), SITE(124317)), Value(m0_84584)); Value s2_84586 = ({ Value t188806 = get(self, NM(137), SITE(124318)); add(t188806, Value((m0_84584 * G.STEP9_3485))); });
(void)({ const Value t188807 = ({ const Value t188811 = self; ({ const Value t188812[] = {s2_84586}; invoke(t188811, NM(1072), SITE(124321), t188812, uint32_t(1)); }); }); const Value t188808 = listOf(t188807); ({ const Value t188809 = element(t188808, 0.0); put(get(self, NM(1428), SITE(124319)), i0_84585, t188809); t188809; }); ({ const Value t188810 = element(t188808, 1.0); put(get(self, NM(1133), SITE(124320)), i0_84585, t188810); t188810; }); t188807; });
{ double n3_84587 = 1.0;
for (; (n3_84587 < N8_84583); (n3_84587 = (n3_84587 + 1.0))) {
{
Value i_84588 = add(i0_84585, Value(n3_84587));
(void)({ Value t188825 = get(self, NM(1133), SITE(124326)); ({ const Value t188824 = ({ const Value t188814[] = {({ Value t188815 = get(self, NM(1133), SITE(124322)); element(t188815, (num(i_84588) - 1.0)); }), ({ Value t188816 = get(self, NM(1428), SITE(124323)); element(t188816, (num(i_84588) - 1.0)); }), ({ const Value t188817 = self; ({ const Value t188818[] = {add(s2_84586, Value(({ double t188819 = n3_84587; (t188819 * G.STEP9_3485); })))}; invoke(t188817, NM(3165), SITE(124324), t188818, uint32_t(1)); }); }), ({ const Value t188820 = self; ({ const Value t188821[] = {Value(({ Value t188823 = add(s2_84586, Value(({ double t188822 = n3_84587; (t188822 * G.STEP9_3485); }))); (num(t188823) - G.STEP9_3485); }))}; invoke(t188820, NM(3165), SITE(124325), t188821, uint32_t(1)); }); })}; call(G.turn3_3491, undefined, t188814, uint32_t(4)); }); put(t188825, i_84588, t188824); t188824; }); });
(void)({ Value t188830 = get(self, NM(1428), SITE(124329)); ({ const Value t188829 = ({ Value t188828 = ({ Value t188826 = get(self, NM(1428), SITE(124327)); element(t188826, (num(i_84588) - 1.0)); }); add(t188828, Value(({ Value t188827 = element(get(self, NM(1133), SITE(124328)), i_84588); (num(t188827) * G.STEP9_3485); }))); }); put(t188830, i_84588, t188829); t188829; }); });
}
} }
{ Value i_84589 = add(i0_84585, Value(N8_84583));
for (; less(i_84589, i0_84585, 1); (i_84589 = Value((num(i_84589) - 1.0)))) {
{
double a2_84590 = (num(({ Value t188834 = ({ Value t188832 = get(self, NM(1428), SITE(124330)); element(t188832, i_84589); }); add(t188834, ({ Value t188833 = get(self, NM(1428), SITE(124331)); element(t188833, (num(i_84589) - 1.0)); })); })) / 2.0);
(void)({ Value t188838 = get(self, NM(122), SITE(124333)); double t188839 = (num(i_84589) - 1.0); ({ const double t188837 = ({ Value t188836 = ({ Value t188835 = get(self, NM(122), SITE(124332)); element(t188835, i_84589); }); (num(t188836) - (std::sin(a2_84590) * G.STEP9_3485)); }); put(t188838, Value(t188839), Value(t188837)); t188837; }); });
(void)({ Value t188843 = get(self, NM(790), SITE(124335)); double t188844 = (num(i_84589) - 1.0); ({ const Value t188842 = ({ Value t188841 = ({ Value t188840 = get(self, NM(790), SITE(124334)); element(t188840, i_84589); }); add(t188841, Value((std::cos(a2_84590) * G.STEP9_3485))); }); put(t188843, Value(t188844), t188842); t188842; }); });
}
} }
(void)({ const double t188845 = m0_84584; set(self, NM(270), Value(t188845), SITE(124336)); t188845; });
}
}
return undefined;
}
// atanh 104318
Value w13945(const Call& c) { (void)c;     Value x_84638 = c[0]; 
return Value((0.5 * std::log(({ Value t188930 = add(Value(1.0), x_84638); (num(t188930) / (1.0 - num(x_84638))); }))));
}
// pick 104505
Value w13974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_84695 = c.fn->held_()[0]; const double TW_84690 = num(c.fn->held_()[1]); const double TH2_84691 = num(c.fn->held_()[2]); const double X02_84706 = num(c.fn->held_()[3]); const double sx_84708 = num(c.fn->held_()[4]); const double Y12_84707 = num(c.fn->held_()[5]); const double sy_84709 = num(c.fn->held_()[6]); Box* tone3_84675 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_84768 = c[0]; Value y_84769 = c[1]; 
Value d_84770 = get(({ const Value t189135 = self; Value t189134 = get(t189135, NM(975), SITE(124598)); if (!truthy(t189134)) { t189134 = ({ const Value t189136 = out10_84695; ({ const Value t189137[] = {Value(0.0), Value(0.0), Value(TW_84690), Value(TH2_84691)}; invoke(t189136, NM(596), SITE(124600), t189137, uint32_t(4)); }); }); set(t189135, NM(975), t189134, SITE(124599)); } t189134; }), NM(591), SITE(124601)); Value x02_84771 = ({ const Value t189138[] = {Value((Jround(((num(x_84768) - X02_84706) * sx_84708)) - 1.0)), Value(0.0), Value((TW_84690 - 3.0))}; call(G.clamp4_256, undefined, t189138, uint32_t(3)); }); Value y02_84772 = ({ const Value t189139[] = {Value((Jround(((Y12_84707 - num(y_84769)) * sy_84709)) - 1.0)), Value(0.0), Value((TH2_84691 - 3.0))}; call(G.clamp4_256, undefined, t189139, uint32_t(3)); });
Value a2_84773 = Value(0.0); double r_84774 = 0.0; double g_84775 = 0.0; double b_84776 = 0.0;
{ double e_84777 = 0.0;
for (; (e_84777 < 9.0); (e_84777 = (e_84777 + 1.0))) {
{
double i_84778 = (num(({ Value t189141 = add(Value((num(add(y02_84772, Value(double(i32((e_84777 / 3.0)) | i32(0.0))))) * TW_84690)), x02_84771); add(t189141, Value(Jmod(e_84777, 3.0))); })) * 4.0); Value k2_84779 = element(d_84770, (i_84778 + 3.0));
(void)(a2_84773 = add(a2_84773, k2_84779));
(void)(r_84774 = ({ double t189142 = r_84774; (t189142 + (num(element(d_84770, i_84778)) * num(k2_84779))); }));
(void)(g_84775 = ({ double t189143 = g_84775; (t189143 + (num(element(d_84770, (i_84778 + 1.0))) * num(k2_84779))); }));
(void)(b_84776 = ({ double t189144 = b_84776; (t189144 + (num(element(d_84770, (i_84778 + 2.0))) * num(k2_84779))); }));
}
} }
return (truthy(a2_84773) ? listed({Value(({ double t189145 = r_84774; (t189145 / num(a2_84773)); })), Value(({ double t189146 = g_84775; (t189146 / num(a2_84773)); })), Value(({ double t189147 = b_84776; (t189147 / num(a2_84773)); }))}) : get(tone3_84675->v, NM(1041), SITE(124602)));
}
// sizeOf 104582
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84806 = c[0]; 
Value S37_84807 = get(self, NM(3172), SITE(124668)); double most2_84808 = (truthy(({ const Value t189210 = G.SMALL5_3498; ({ const Value t189211[] = {name_84806}; invoke(t189210, NM(58), SITE(124669), t189211, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T5_84809 = ({ const Value t189213 = self; Value t189212 = get(t189213, NM(3173), SITE(124670)); if (!truthy(t189212)) { t189212 = construct(global(NM(428), SITE(124672)), nullptr, uint32_t(0)); set(t189213, NM(3173), t189212, SITE(124671)); } t189212; });
if (!truthy(S37_84807)) {
return Value(most2_84808);
}
Value v_84810 = ({ const Value t189214 = T5_84809; ({ const Value t189215[] = {name_84806}; invoke(t189214, NM(203), SITE(124673), t189215, uint32_t(1)); }); });
if (({ Value t189216 = v_84810; equal(t189216, ({ 0.0; undefined; })); })) {
{
Box* w_84811 = box(Value(0.1)); Box* h4_84812 = box(Value(1.0));

(void)f13984(element(S37_84807, name_84806), w_84811, h4_84812);
(void)f13984(element(S37_84807, add(name_84806, TX(136))), w_84811, h4_84812);
(void)({ const Value t189217 = T5_84809; ({ const Value t189218[] = {name_84806, (v_84810 = Value(({ double t189219 = (0.455 / num(w_84811->v)); Jmin(Jmin(most2_84808, t189219), (0.955 / num(h4_84812->v))); })))}; invoke(t189217, NM(206), SITE(124674), t189218, uint32_t(2)); }); });
}
}
return v_84810;
}
// function 106575
Value w14117(const Call& c) { (void)c;   const Value s2_85464 = c.fn->held_()[0];  Value g_85465 = c[0]; 
return Value((less(s2_85464, get(g_85465, NM(78), SITE(125236)), 1) && less(s2_85464, get(g_85465, NM(76), SITE(125237)), 0)));
}
// W9 106735
Value f14137(Value q2_85565, Value o_85543) { 
return listed({Value(Jmod(num(get(q2_85565, NM(78), SITE(125409))), 4000.0)), o_85543});
}
// cart 108339
Value w14241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86279 = c[0]; Value d_86280 = c[1]; Value t191450 = c[2]; if (t191450.undef()) t191450 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_86281 = t191450; 
(void)({ const Value t191451 = self; ({ const Value t191452[] = {add(X_86279, Value(2.0)), d_86280}; invoke(t191451, NM(54), SITE(125961), t191452, uint32_t(2)); }); });
Value D10_86282 = add(d_86280, Value(1.5)); Value w_86283 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t191453 = self; ({ const Value t191454[] = {X_86279, add(X_86279, Value(2.9)), add(d_86280, Value(0.1)), Value((num(D10_86282) - 0.1)), Value(0.92), Value(1.02), w_86283}; invoke(t191453, NM(84), SITE(125962), t191454, uint32_t(7)); }); });
for (Walk t191455(listed({add(d_86280, Value(0.12)), Value((num(D10_86282) - 0.12))})); t191455.next();) { Value e_86284 = t191455.now();
{
(void)({ const Value t191456 = self; ({ const Value t191457[] = {X_86279, Value(1.42), e_86284, add(X_86279, Value(2.9)), Value(1.42), e_86284, Value(0.07), w_86283}; invoke(t191456, NM(85), SITE(125963), t191457, uint32_t(8)); }); });
{ double i_86285 = 0.0;
for (; (i_86285 < 6.0); (i_86285 = (i_86285 + 1.0))) {
(void)({ const Value t191459 = self; ({ const Value t191460[] = {({ Value t191461 = add(X_86279, Value(0.1)); add(t191461, Value((i_86285 * 0.54))); }), e_86284, Value(1.02), Value(1.45), Value(0.05), ({ const Value t191462[] = {w_86283, Value(0.9)}; call(G.dim8_3688, undefined, t191462, uint32_t(2)); })}; invoke(t191459, NM(494), SITE(125964), t191460, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191463 = self; ({ const Value t191464[] = {add(X_86279, Value(2.9)), Value(0.95), add(d_86280, Value(0.5)), add(X_86279, Value(5.2)), Value(0.16), add(d_86280, Value(0.72)), Value(0.1), w_86283}; invoke(t191463, NM(85), SITE(125965), t191464, uint32_t(8)); }); });
(void)({ const Value t191465 = self; ({ const Value t191466[] = {add(X_86279, Value(2.9)), Value(0.95), Value((num(D10_86282) - 0.5)), add(X_86279, Value(5.2)), Value(0.16), Value((num(D10_86282) - 0.72)), Value(0.1), ({ const Value t191467[] = {w_86283, Value(0.9)}; call(G.dim8_3688, undefined, t191467, uint32_t(2)); })}; invoke(t191465, NM(85), SITE(125966), t191466, uint32_t(8)); }); });
(void)({ const Value t191468 = self; ({ const Value t191469[] = {add(X_86279, Value(5.1)), Value(0.14), add(d_86280, Value(0.1)), add(X_86279, Value(5.22)), Value(0.14), Value((num(D10_86282) - 0.1)), Value(0.1), ({ const Value t191470[] = {w_86283, Value(1.1)}; call(G.dim8_3688, undefined, t191470, uint32_t(2)); })}; invoke(t191468, NM(85), SITE(125967), t191469, uint32_t(8)); }); });
for (Walk t191471(listed({d_86280, D10_86282})); t191471.next();) { Value e_86286 = t191471.now();
{
{ double i_86287 = 0.0;
for (; (i_86287 < 10.0); (i_86287 = (i_86287 + 1.0))) {
{
double a2_86288 = (((i_86287 / 10.0) * M_PI) * 2.0); double b_86289 = (a2_86288 + (M_PI / 5.0)); double r_86290 = 0.74;
(void)({ const Value t191473 = self; ({ const Value t191474[] = {add(add(X_86279, Value(1.4)), Value((std::cos(a2_86288) * r_86290))), Value((0.72 + (std::sin(a2_86288) * r_86290))), e_86286, add(add(X_86279, Value(1.4)), Value((std::cos(b_86289) * r_86290))), Value((0.72 + (std::sin(b_86289) * r_86290))), e_86286, Value(0.1), ({ const Value t191475[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim8_3688, undefined, t191475, uint32_t(2)); })}; invoke(t191473, NM(85), SITE(125968), t191474, uint32_t(8)); }); });
if ((i_86287 < 5.0)) {
(void)({ const Value t191476 = self; ({ const Value t191477[] = {Value((num(add(X_86279, Value(1.4))) - (std::cos(a2_86288) * r_86290))), Value((0.74 - (std::sin(a2_86288) * r_86290))), e_86286, add(add(X_86279, Value(1.4)), Value((std::cos(a2_86288) * r_86290))), Value((0.74 + (std::sin(a2_86288) * r_86290))), e_86286, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t191476, NM(85), SITE(125969), t191477, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t191478 = self; ({ const Value t191479[] = {add(X_86279, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_86286) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t191478, NM(267), SITE(125970), t191479, uint32_t(5)); }); });
}
}
if (truthy(load_86281)) {
{
(void)({ const Value t191480 = self; ({ const Value t191481[] = {add(X_86279, Value(0.9)), Value(1.45), add(d_86280, Value(0.75)), Value(0.72), load_86281, Value(0.8)}; invoke(t191480, NM(867), SITE(125971), t191481, uint32_t(6)); }); });
(void)({ const Value t191482 = self; ({ const Value t191483[] = {add(X_86279, Value(1.95)), Value(1.5), add(d_86280, Value(0.75)), Value(0.78), ({ const Value t191484[] = {load_86281, Value(1.05)}; call(G.dim8_3688, undefined, t191484, uint32_t(2)); }), Value(0.8)}; invoke(t191482, NM(867), SITE(125972), t191483, uint32_t(6)); }); });
}
}
return undefined;
}
// function 108719
Value w14285(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value lime_86490 = c.fn->held_()[1]; const Value bam_86491 = c.fn->held_()[2];  Value X_86579 = c[0]; Value i_86580 = c[1]; Value h4_86581 = c[2]; 
Value E2_86582 = add(X_86579, Value(4.2));
(void)({ double t192059 = (1.05 + (0.3 * num(call(h4_86581, undefined, nullptr, uint32_t(0))))); f14272(X_86579, 0.25, t192059, (0.24 * (num(({ const Value t192058[] = {Value(1.0)}; call(h4_86581, undefined, t192058, uint32_t(1)); })) - 0.5)), K_86486, bam_86491); });
(void)({ double t192061 = (0.16 + (0.22 * num(({ const Value t192060[] = {Value(2.0)}; call(h4_86581, undefined, t192060, uint32_t(1)); })))); f14273(X_86579, E2_86582, 0.25, 0.92, 0.92, t192061, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_86486); });
{ double e_86583 = 1.0;
for (; (e_86583 < 6.0); (e_86583 = (e_86583 + 1.0))) {
if (less(({ const Value t192063[] = {Value(3.0), Value(e_86583)}; call(h4_86581, undefined, t192063, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_86584 = (e_86583 / 6.0); double y_86585 = (0.93 - (((4.0 * u_86584) * (1.0 - u_86584)) * 0.25));
(void)({ const Value t192064 = K_86486; ({ const Value t192065[] = {listed({listed({add(X_86579, Value((4.2 * u_86584))), Value(y_86585), Value(0.24)}), listed({add(add(X_86579, Value((4.2 * u_86584))), Value(0.1)), Value(y_86585), Value(0.24)}), listed({add(add(X_86579, Value((4.2 * u_86584))), Value(0.08)), Value((y_86585 - 0.26)), Value(0.24)}), listed({add(add(X_86579, Value((4.2 * u_86584))), Value(0.03)), Value((y_86585 - 0.3)), Value(0.24)})}), ({ Value t192066 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_86490, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t192066, Jmod(num(add(i_86580, Value(e_86583))), 4.0)); })}; invoke(t192064, NM(804), SITE(126220), t192065, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// reeds 108780
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value K_86627 = c[0]; Value a2_86628 = c[1]; Value b_86629 = c[2]; Value d_86630 = c[3]; 
{ double X_86631 = (std::ceil((num(a2_86628) / 2.0)) * 2.0);
for (; less(Value(X_86631), b_86629, 0); (void)(X_86631 = (X_86631 + 2.0))) {
{
Value c2_86632 = ({ const Value t192121[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t192122[] = {Value(81.0), Value(X_86631), add(get(K_86627, NM(78), SITE(126245)), Value(2.0))}; call(G.hash_260, undefined, t192122, uint32_t(3)); })))))}; call(G.dim8_3688, undefined, t192121, uint32_t(2)); });
(void)({ const Value t192123 = K_86627; ({ const Value t192124[] = {Value(X_86631), Value((X_86631 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t192125[] = {Value(82.0), Value(X_86631), add(get(K_86627, NM(78), SITE(126246)), Value(2.0))}; call(G.hash_260, undefined, t192125, uint32_t(3)); }))))), d_86630, c2_86632}; invoke(t192123, NM(372), SITE(126247), t192124, uint32_t(6)); }); });
for (Walk t192126(listed({Value(0.25), Value(0.62)})); t192126.next();) { Value y_86633 = t192126.now();
(void)({ const Value t192127 = K_86627; ({ const Value t192128[] = {Value(X_86631), Value((X_86631 + 1.98)), y_86633, add(y_86633, Value(0.05)), Value((num(d_86630) - 0.02)), ({ const Value t192129[] = {c2_86632, Value(0.72)}; call(G.dim8_3688, undefined, t192129, uint32_t(2)); })}; invoke(t192127, NM(372), SITE(126248), t192128, uint32_t(6)); }); });
}
(void)({ const Value t192130 = K_86627; ({ const Value t192131[] = {Value(X_86631), Value((num(d_86630) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3689, NM(236), SITE(126249))}; invoke(t192130, NM(494), SITE(126250), t192131, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 110208
Value w14356(const Call& c) { (void)c;   const Value s2_86964 = c.fn->held_()[0];  Value a2_86971 = c[0]; Value b_86972 = c[1]; 
return Value(({ double t193523 = std::fabs((num(get(a2_86971, NM(122), SITE(127009))) - num(s2_86964))); (t193523 - std::fabs((num(get(b_86972, NM(122), SITE(127010))) - num(s2_86964)))); }));
}
// alps 110742
Value w14385(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87063 = c[0]; 
return (truthy(get(R5_87063, NM(1548), SITE(127060))) ? ({ const Value t193591[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_3770, undefined, t193591, uint32_t(3)); }) : null);
}
// function 111088
Value w14432(const Call& c) { (void)c;     Value q2_87301 = c[0]; 
return made(SHAPE(480), {get(q2_87301, NM(134), SITE(127425)), get(q2_87301, NM(135), SITE(127426))});
}
// function 111700
Value w14579(const Call& c) { (void)c;   const Value o_88077 = c.fn->held_()[0];  Value f3_88093 = c[0]; 
return add(({ const Value t195245[] = {f3_88093}; call(o_88077, undefined, t195245, uint32_t(1)); }), Value(2.2));
}
// function 111732
Value w14595(const Call& c) { (void)c;   const Value o_88152 = c.fn->held_()[0];  Value f3_88159 = c[0]; 
return Value((num(({ const Value t195316[] = {f3_88159}; call(o_88152, undefined, t195316, uint32_t(1)); })) - 0.7));
}
// A3 111756
Value f14611(Value d_88211, Value o_88212, Value y_88213, Value pt_88204, Value f3_88205, Value side7_88208, double last4_88206) { 
Value p_88214 = ({ const Value t195365[] = {f3_88205, Value((num(side7_88208) * (last4_88206 - num(o_88212)))), y_88213}; call(pt_88204, undefined, t195365, uint32_t(3)); });
return listed({({ Value t195366 = element(p_88214, 0.0); add(t195366, Value((num(get(f3_88205, NM(153), SITE(128169))) * num(d_88211)))); }), element(p_88214, 1.0), Value(({ Value t195367 = element(p_88214, 2.0); (num(t195367) - (num(get(f3_88205, NM(167), SITE(128170))) * num(d_88211))); }))});
}
// lights 113688
Value w14763(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_7248;
}
// function 115909
Value w14874(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_89222 = c.fn->held_()[0]; const Value z_89223 = c.fn->held_()[1];   
return ({ Value t197343 = get(self, NM(4), SITE(129782)); Value t197344 = get(self, NM(79), SITE(129783)); f992(t197343, t197344, X_89222, z_89223, get(self, NM(356), SITE(129784))); });
}
// function 116095
Value w14898(const Call& c) { (void)c;     Value t_89394 = c[0]; 
return listed({Value((num(get(t_89394, NM(78), SITE(129976))) - 56.0)), Value((num(get(t_89394, NM(78), SITE(129977))) - 40.0)), Value((num(get(t_89394, NM(78), SITE(129978))) - 26.0)), Value((num(get(t_89394, NM(78), SITE(129979))) - 16.0)), Value((num(get(t_89394, NM(78), SITE(129980))) - 9.0)), Value((num(get(t_89394, NM(78), SITE(129981))) - 4.0)), Value((num(get(t_89394, NM(78), SITE(129982))) - 0.01)), add(get(t_89394, NM(78), SITE(129983)), Value(0.01)), Value((num(get(t_89394, NM(76), SITE(129984))) - 0.01)), add(get(t_89394, NM(76), SITE(129985)), Value(0.01)), add(get(t_89394, NM(76), SITE(129986)), Value(4.0)), add(get(t_89394, NM(76), SITE(129987)), Value(9.0)), add(get(t_89394, NM(76), SITE(129988)), Value(16.0)), add(get(t_89394, NM(76), SITE(129989)), Value(26.0)), add(get(t_89394, NM(76), SITE(129990)), Value(40.0)), add(get(t_89394, NM(76), SITE(129991)), Value(56.0))});
}
// sheet 116256
Value w14917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89517 = c[0]; Value side7_89518 = c[1]; Value o_89519 = c[2]; Value X_89520 = c[3]; 
double d_89521 = (num(o_89519) - num((less(side7_89518, Value(0.0), 0) ? get(p_89517, NM(1700), SITE(130202)) : get(p_89517, NM(1701), SITE(130203))))); double k_89522 = std::floor((num(X_89520) / G.PIECE_3969)); Value D10_89523 = ({ const Value t197888 = self; ({ const Value t197889[] = {Value(k_89522)}; invoke(t197888, NM(3268), SITE(130204), t197889, uint32_t(1)); }); }); double N8_89524 = (num(lengthOf(D10_89523, SITE(130205))) - 1.0);
if (((d_89521 <= 0.0) || less(Value(d_89521), element(D10_89523, N8_89524), 3))) {
{
Value q2_89544 = (equal(X_89520, get(p_89517, NM(78), SITE(130206))) ? p_89517 : ({ Obj* t197890 = object(2); copyInto(t197890, p_89517); t197890->put(NM(78), X_89520); Value{t197890}; }));
return ({ const Value t197891 = self; ({ const Value t197892[] = {q2_89544, side7_89518, o_89519, ({ const Value t197893 = self; ({ const Value t197894[] = {p_89517, Value((num(side7_89518) * num(o_89519)))}; invoke(t197893, NM(1709), SITE(130207), t197894, uint32_t(2)); }); })}; invoke(t197891, NM(918), SITE(130208), t197892, uint32_t(4)); }); });
}
}
Value l_89525 = ({ const Value t197895 = self; ({ const Value t197896[] = {Value(k_89522)}; invoke(t197895, NM(3270), SITE(130209), t197896, uint32_t(1)); }); });
double i_89526 = 0.0; double e_89527 = (num(lengthOf(l_89525, SITE(130210))) - 1.0);
while ((({ double t197897 = e_89527; (t197897 - i_89526); }) > 1.0)) {
{
double m3_89545 = double(i32(({ double t197898 = i_89526; (t197898 + e_89527); })) >> (u32(1.0) & 31));
if (less(get(element(l_89525, m3_89545), NM(78), SITE(130211)), X_89520, 2)) {
(void)(i_89526 = m3_89545);
} else {
(void)(e_89527 = m3_89545);
}
}
}
Box* A3_89528 = box(element(l_89525, i_89526)); Box* B13_89529 = box(element(l_89525, (i_89526 + 1.0)));
double n3_89530 = (less(side7_89518, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_89531 = ({ const Value t197901 = ({ const Value t197899 = get(A3_89528->v, NM(612), SITE(130212)); truthy(t197899) ? t197899 : get(B13_89529->v, NM(612), SITE(130213)); }); !truthy(t197901) ? t197901 : Value(less(Value(d_89521), element(D10_89523, ({ const Value t197900[] = {D10_89523}; call(G.outer_3979, undefined, t197900, uint32_t(1)); })), 1)); });
if (truthy(wide4_89531)) {
{
(void)(A3_89528->v = ({ const Value t197902 = get(A3_89528->v, NM(612), SITE(130214)); truthy(t197902) ? t197902 : A3_89528->v; }));
(void)(B13_89529->v = ({ const Value t197903 = get(B13_89529->v, NM(613), SITE(130215)); truthy(t197903) ? t197903 : B13_89529->v; }));
}
}
Value u_89532 = ({ const Value t197904[] = {Value(({ double t197906 = (num(X_89520) - num(get(A3_89528->v, NM(78), SITE(130216)))); (t197906 / ({ Value t197905 = get(B13_89529->v, NM(78), SITE(130217)); (num(t197905) - num(get(A3_89528->v, NM(78), SITE(130218)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197904, uint32_t(3)); }); double r_89533 = std::fabs(num(({ const Value t197907[] = {p_89517, Value((num(side7_89518) * num(o_89519)))}; call(G.bow2_3494, undefined, t197907, uint32_t(2)); }))); Value at15_89534 = Value(function(w14918, "at15", 1, {Value(reinterpret_cast<uint64_t>(A3_89528), 0), side7_89518, Value(reinterpret_cast<uint64_t>(B13_89529), 0), Value(n3_89530), u_89532, self}, 2));
double j_89535 = (N8_89524 - 1.0);
while (((j_89535 > 0.0) && less(element(D10_89523, j_89535), Value(d_89521), 1))) {
(j_89535 = (j_89535 - 1.0));
}
while (((j_89535 > 0.0) && less(({ const Value t197908[] = {Value(j_89535)}; call(at15_89534, undefined, t197908, uint32_t(1)); }), Value(r_89533), 1))) {
(j_89535 = (j_89535 - 1.0));
}
while (((j_89535 < (N8_89524 - 1.0)) && less(({ const Value t197909[] = {Value((j_89535 + 1.0))}; call(at15_89534, undefined, t197909, uint32_t(1)); }), Value(r_89533), 0))) {
(j_89535 = (j_89535 + 1.0));
}
Value r0_89536 = ({ const Value t197910[] = {Value(j_89535)}; call(at15_89534, undefined, t197910, uint32_t(1)); }); Value r12_89537 = ({ const Value t197911[] = {Value((j_89535 + 1.0))}; call(at15_89534, undefined, t197911, uint32_t(1)); }); Value v_89538 = (((num(r12_89537) - num(r0_89536)) > 0.01) ? ({ const Value t197912[] = {Value(({ double t197913 = (r_89533 - num(r0_89536)); (t197913 / (num(r12_89537) - num(r0_89536))); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197912, uint32_t(3)); }) : Value(0.0)); Value a2_89539 = ({ Value t197914 = element(get(A3_89528->v, NM(209), SITE(130219)), n3_89530); element(t197914, j_89535); }); Value c2_89540 = ({ Value t197915 = element(get(B13_89529->v, NM(209), SITE(130220)), n3_89530); element(t197915, (j_89535 + 1.0)); }); Value f3_89541 = ({ Value t197916 = element(get(A3_89528->v, NM(209), SITE(130221)), n3_89530); element(t197916, (j_89535 + 1.0)); }); Value b_89542 = ({ Value t197917 = element(get(B13_89529->v, NM(209), SITE(130222)), n3_89530); element(t197917, j_89535); });
Value C6_89543 = get(self, NM(1641), SITE(130223));
(void)({ const Value t197918 = A3_89528->v; set(C6_89543, NM(134), t197918, SITE(130224)); t197918; });
(void)({ const Value t197919 = B13_89529->v; set(C6_89543, NM(135), t197919, SITE(130225)); t197919; });
(void)({ const double t197920 = j_89535; set(C6_89543, NM(387), Value(t197920), SITE(130226)); t197920; });
(void)({ const Value t197921 = u_89532; set(C6_89543, NM(573), t197921, SITE(130227)); t197921; });
(void)({ const Value t197922 = v_89538; set(C6_89543, NM(194), t197922, SITE(130228)); t197922; });
if (truthy(({ const Value t197925 = wide4_89531; !truthy(t197925) ? t197925 : Value(({ double t197924 = j_89535; equal(Value(t197924), ({ const Value t197923[] = {D10_89523}; call(G.outer_3979, undefined, t197923, uint32_t(1)); })); })); }))) {
{
double m3_89547 = ({ double t197933 = ({ Value t197931 = get(element(l_89525, double(i32(num(({ Value t197930 = ({ const Value t197926 = l_89525; ({ const Value t197927[] = {A3_89528->v}; invoke(t197926, NM(388), SITE(130229), t197927, uint32_t(1)); }); }); add(t197930, ({ const Value t197928 = l_89525; ({ const Value t197929[] = {B13_89529->v}; invoke(t197928, NM(388), SITE(130230), t197929, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(78), SITE(130231)); (num(t197931) - num(get(A3_89528->v, NM(78), SITE(130232)))); }); (t197933 / ({ Value t197932 = get(B13_89529->v, NM(78), SITE(130233)); (num(t197932) - num(get(A3_89528->v, NM(78), SITE(130234)))); })); });
if (less(u_89532, Value((m3_89547 * (1.0 - num(v_89538)))), 2)) {
return ({ Value t197934 = add(a2_89539, Value((num(v_89538) * (num(f3_89541) - num(a2_89539))))); add(t197934, Value((num(u_89532) * (num(b_89542) - num(a2_89539))))); });
}
if (less(u_89532, Value((m3_89547 + ((1.0 - m3_89547) * num(v_89538)))), 3)) {
return Value(({ Value t197936 = add(b_89542, Value((num(v_89538) * (num(c2_89540) - num(b_89542))))); (num(t197936) - ({ double t197935 = (1.0 - num(u_89532)); (t197935 * (num(b_89542) - num(a2_89539))); })); }));
}
double w_89548 = (num(u_89532) - ((1.0 - num(v_89538)) * m3_89547));
return Value(({ double t197940 = ({ double t197939 = ({ double t197938 = (1.0 - num(v_89538)); (t197938 * num(({ const Value t197937[] = {a2_89539, b_89542, Value(m3_89547)}; call(G.mix3_257, undefined, t197937, uint32_t(3)); }))); }); (t197939 + (w_89548 * num(c2_89540))); }); (t197940 + ((num(v_89538) - w_89548) * num(f3_89541))); }));
}
}
return (less(side7_89518, Value(0.0), 1) ? (less(v_89538, u_89532, 1) ? ({ Value t197941 = add(a2_89539, Value((num(v_89538) * (num(f3_89541) - num(a2_89539))))); add(t197941, Value((num(u_89532) * (num(c2_89540) - num(f3_89541))))); }) : ({ Value t197942 = add(a2_89539, Value((num(u_89532) * (num(b_89542) - num(a2_89539))))); add(t197942, Value((num(v_89538) * (num(c2_89540) - num(b_89542))))); })) : (less(add(u_89532, v_89538), Value(1.0), 0) ? ({ Value t197943 = add(a2_89539, Value((num(u_89532) * (num(b_89542) - num(a2_89539))))); add(t197943, Value((num(v_89538) * (num(f3_89541) - num(a2_89539))))); }) : ({ Value t197946 = add(c2_89540, Value(({ double t197944 = (1.0 - num(u_89532)); (t197944 * (num(f3_89541) - num(c2_89540))); }))); add(t197946, Value(({ double t197945 = (1.0 - num(v_89538)); (t197945 * (num(b_89542) - num(c2_89540))); }))); })));
}
// vanface 120619
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91799 = c[0]; Value t202941 = c[1]; if (t202941.undef()) t202941 = Value(88.0); Value W9_91800 = t202941; 
(void)({ Value t202943 = ({ const Value t202942[] = {listed({Value((num(W9_91800) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_91800) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_91800, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_91800) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_91800) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_4043, undefined, t202942, uint32_t(5)); }); double t202944 = (num(W9_91800) - 18.0); f4913(P16_91799, t202943, Value(76.0), Value(104.0), Value(t202944), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202945 = P16_91799; ({ const Value t202946[] = {TX(1954), ({ const Value t202947[] = {listed({Value((num(W9_91800) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_91800, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_91800, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_91800, Value(100.0), Value(3.0)})}; call(G.pp_4043, undefined, t202947, uint32_t(4)); })}; invoke(t202945, NM(292), SITE(134648), t202946, uint32_t(2)); }); });
return undefined;
}
// lid 120642
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91801 = c[0]; 
(void)({ const Value t202948[] = {P16_91801, ({ const Value t202949[] = {G.PICK_4094}; call(G.shell2_4049, undefined, t202949, uint32_t(1)); }), Value(function(w15353, "", 0, {P16_91801}, 2))}; call(G.inside9_4051, undefined, t202948, uint32_t(3)); });
(void)({ const Value t202950 = P16_91801; ({ const Value t202951[] = {({ const Value t202952[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx2_4044, undefined, t202952, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(373)}), listed({Value(1.0), TX(307)})})}; invoke(t202950, NM(271), SITE(134649), t202951, uint32_t(4)); }); });
return undefined;
}
// function 121161
Value w15387(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91887 = c.fn->held_()[0];   
(void)({ const Value t203648 = P16_91887; ({ const Value t203649[] = {({ const Value t203650[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx2_4044, undefined, t203650, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t203648, NM(208), SITE(134837), t203649, uint32_t(2)); }); });
(void)({ const Value t203651 = P16_91887; ({ const Value t203652[] = {({ const Value t203653[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx2_4044, undefined, t203653, uint32_t(5)); }), TX(260), Value(0.5)}; invoke(t203651, NM(208), SITE(134838), t203652, uint32_t(3)); }); });
return undefined;
}
// nose 122191
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92060 = c[0]; 
(void)f4944(P16_92060, 0.0);
(void)({ const Value t204709 = P16_92060; ({ const Value t204710[] = {({ const Value t204711[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx2_4044, undefined, t204711, uint32_t(4)); }), TX(2598)}; invoke(t204709, NM(135), SITE(135138), t204710, uint32_t(2)); }); });
return undefined;
}
// function 123745
Value w15576(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_92366 = c.fn->held_()[0]; const Value s2_92368 = c.fn->held_()[1];  const Value t206460 = listOf(c[0]); Value x_92369 = element(t206460, 0.0); Value y_92370 = element(t206460, 1.0); Value t206461 = element(t206460, 2.0); if (t206461.undef()) t206461 = Value(0.0); Value c2_92371 = t206461; 
if (truthy(get(get(P16_92366, NM(150), SITE(135765)), NM(724), SITE(135766)))) {
return undefined;
}
Value d_92372 = glue({TX(278), ({ const Value t206462[] = {Value((num(x_92369) - (20.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206462, uint32_t(1)); }), TX(1), ({ const Value t206463[] = {Value((num(y_92370) - (44.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206463, uint32_t(1)); }), TX(2616), ({ const Value t206464[] = {Value((num(x_92369) - (21.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206464, uint32_t(1)); }), TX(1), ({ const Value t206465[] = {Value((num(y_92370) - (20.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206465, uint32_t(1)); }), TX(249), ({ const Value t206466[] = {Value((num(x_92369) - (10.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206466, uint32_t(1)); }), TX(1), ({ const Value t206467[] = {Value((num(y_92370) - (16.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206467, uint32_t(1)); }), TX(249), x_92369, TX(1), ({ const Value t206468[] = {Value((num(y_92370) - (15.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206468, uint32_t(1)); }), TX(2616), ({ const Value t206469[] = {add(x_92369, Value((10.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206469, uint32_t(1)); }), TX(1), ({ const Value t206470[] = {Value((num(y_92370) - (16.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206470, uint32_t(1)); }), TX(249), ({ const Value t206471[] = {add(x_92369, Value((21.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206471, uint32_t(1)); }), TX(1), ({ const Value t206472[] = {Value((num(y_92370) - (20.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206472, uint32_t(1)); }), TX(249), ({ const Value t206473[] = {add(x_92369, Value((20.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206473, uint32_t(1)); }), TX(1), ({ const Value t206474[] = {Value((num(y_92370) - (44.0 * num(s2_92368))))}; call(G.N4_4041, undefined, t206474, uint32_t(1)); }), TX(280)});
(void)({ const Value t206475 = P16_92366; ({ const Value t206476[] = {d_92372, ({ Value t206477 = G.COATS22_4158; element(t206477, Jmod(num(c2_92371), 5.0)); })}; invoke(t206475, NM(208), SITE(135767), t206476, uint32_t(2)); }); });
(void)({ const Value t206478 = P16_92366; ({ const Value t206479[] = {({ const Value t206480[] = {x_92369, y_92370, Value((7.8 * num(s2_92368))), Value((10.0 * num(s2_92368)))}; call(G.ov2_4045, undefined, t206480, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t206478, NM(208), SITE(135768), t206479, uint32_t(2)); }); });
(void)({ const Value t206481 = P16_92366; ({ const Value t206482[] = {d_92372, Value((num(y_92370) - (44.0 * num(s2_92368)))), Value((num(y_92370) - (14.0 * num(s2_92368)))), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.15)})})}; invoke(t206481, NM(271), SITE(135769), t206482, uint32_t(4)); }); });
return undefined;
}
// back 124395
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92495 = c[0]; 
(void)({ const Value t207192[] = {P16_92495, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_4168, undefined, t207192, uint32_t(5)); });
(void)({ const Value t207193 = P16_92495; ({ const Value t207194[] = {TX(9342), Value(1.6), TX(373), Value(0.9)}; invoke(t207193, NM(210), SITE(136000), t207194, uint32_t(4)); }); });
(void)({ const Value t207195[] = {P16_92495, ({ const Value t207196[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_4046, undefined, t207196, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_4087, undefined, t207195, uint32_t(5)); });
(void)({ const Value t207197 = P16_92495; ({ const Value t207198[] = {({ const Value t207199[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx2_4044, undefined, t207199, uint32_t(5)); }), Value(0.8), TX(2593), Value(0.7)}; invoke(t207197, NM(210), SITE(136001), t207198, uint32_t(4)); }); });
(void)({ const Value t207200[] = {P16_92495, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_4107, undefined, t207200, uint32_t(6)); });
(void)({ const Value t207201[] = {P16_92495, TX(47), ({ const Value t207202[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx2_4044, undefined, t207202, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207201, uint32_t(3)); });
(void)({ const Value t207203[] = {P16_92495, TX(1954), ({ const Value t207204[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx2_4044, undefined, t207204, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207203, uint32_t(3)); });
(void)({ const Value t207205 = P16_92495; ({ const Value t207206[] = {TX(379), ({ const Value t207207[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx2_4044, undefined, t207207, uint32_t(5)); })}; invoke(t207205, NM(292), SITE(136002), t207206, uint32_t(2)); }); });
(void)({ const Value t207208[] = {P16_92495, Value(66.0), Value(100.0), TX(2620), Value(125.0), Value(118.0)}; call(G.bump2_7278, undefined, t207208, uint32_t(6)); });
(void)({ const Value t207209 = P16_92495; ({ const Value t207210[] = {TX(2612), ({ const Value t207211[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx2_4044, undefined, t207211, uint32_t(5)); })}; invoke(t207209, NM(292), SITE(136003), t207210, uint32_t(2)); }); });
(void)({ const Value t207212 = P16_92495; ({ const Value t207213[] = {({ const Value t207214[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx2_4044, undefined, t207214, uint32_t(4)); }), TX(2598)}; invoke(t207212, NM(135), SITE(136004), t207213, uint32_t(2)); }); });
return undefined;
}
// rear 124813
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92596 = c[0]; 
Value B13_92597 = ({ const Value t207602[] = {G.S02_4182, TX(9359)}; call(G.hull4_4177, undefined, t207602, uint32_t(2)); });
(void)({ const Value t207603 = P16_92596; ({ const Value t207604[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t207603, NM(723), SITE(136120), t207604, uint32_t(3)); }); });
(void)({ const Value t207605 = P16_92596; ({ const Value t207606[] = {({ const Value t207607[] = {TX(9360)}; call(G.m_4176, undefined, t207607, uint32_t(1)); }), TX(260)}; invoke(t207605, NM(208), SITE(136121), t207606, uint32_t(2)); }); });
(void)({ const Value t207608 = P16_92596; ({ const Value t207609[] = {B13_92597}; invoke(t207608, NM(208), SITE(136122), t207609, uint32_t(1)); }); });
(void)({ const Value t207610[] = {P16_92596, B13_92597, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round12_4180, undefined, t207610, uint32_t(6)); });
(void)({ const Value t207611 = P16_92596; ({ const Value t207612[] = {({ const Value t207613[] = {TX(9361)}; call(G.m_4176, undefined, t207613, uint32_t(1)); }), TX(260)}; invoke(t207611, NM(208), SITE(136123), t207612, uint32_t(2)); }); });
(void)({ const Value t207614 = P16_92596; ({ const Value t207615[] = {({ const Value t207616[] = {TX(9362)}; call(G.m_4176, undefined, t207616, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t207614, NM(271), SITE(136124), t207615, uint32_t(4)); }); });
(void)({ const Value t207617 = P16_92596; ({ const Value t207618[] = {({ const Value t207619[] = {TX(9363)}; call(G.s_4175, undefined, t207619, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(307), Value(0.06)}), listed({Value(0.7), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t207617, NM(1871), SITE(136125), t207618, uint32_t(4)); }); });
(void)({ const Value t207620 = P16_92596; ({ const Value t207621[] = {({ const Value t207622[] = {TX(9364)}; call(G.s_4175, undefined, t207622, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t207620, NM(574), SITE(136126), t207621, uint32_t(4)); }); });
(void)({ const Value t207623 = P16_92596; ({ const Value t207624[] = {({ const Value t207625[] = {TX(9365)}; call(G.s_4175, undefined, t207625, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.7), TX(307), Value(0.18)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t207623, NM(1871), SITE(136127), t207624, uint32_t(4)); }); });
(void)({ const Value t207626 = P16_92596; ({ const Value t207627[] = {({ const Value t207628[] = {TX(9366)}; call(G.m_4176, undefined, t207628, uint32_t(1)); }), TX(404)}; invoke(t207626, NM(208), SITE(136128), t207627, uint32_t(2)); }); });
(void)({ const Value t207629 = P16_92596; ({ const Value t207630[] = {({ const Value t207631[] = {TX(9366)}; call(G.m_4176, undefined, t207631, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.45), TX(373), Value(0.15)}), listed({Value(0.7), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t207629, NM(271), SITE(136129), t207630, uint32_t(4)); }); });
(void)({ const Value t207632 = P16_92596; ({ const Value t207633[] = {({ const Value t207634[] = {TX(9367)}; call(G.m_4176, undefined, t207634, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.7)})})}; invoke(t207632, NM(271), SITE(136130), t207633, uint32_t(4)); }); });
(void)({ const Value t207635 = P16_92596; ({ const Value t207636[] = {({ const Value t207637[] = {TX(9368)}; call(G.s_4175, undefined, t207637, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.75)}; invoke(t207635, NM(210), SITE(136131), t207636, uint32_t(4)); }); });
Value H6_92598 = ({ const Value t207638[] = {TX(9369)}; call(G.m_4176, undefined, t207638, uint32_t(1)); });
(void)({ const Value t207639 = P16_92596; ({ const Value t207640[] = {H6_92598, TX(373), Value(0.5)}; invoke(t207639, NM(208), SITE(136132), t207640, uint32_t(3)); }); });
(void)({ const Value t207641 = P16_92596; ({ const Value t207642[] = {H6_92598, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1867), Value(0.15)}), listed({Value(0.3), TX(373), Value(0.0)}), listed({Value(0.75), TX(1867), Value(0.25)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t207641, NM(271), SITE(136133), t207642, uint32_t(4)); }); });
(void)({ const Value t207643[] = {P16_92596, B13_92597, Value(74.0), Value(81.0), TX(307), Value(0.22)}; call(G.band5_4181, undefined, t207643, uint32_t(6)); });
(void)({ const Value t207644 = P16_92596; ({ const Value t207645[] = {({ const Value t207646[] = {TX(9370)}; call(G.s_4175, undefined, t207646, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.55)}; invoke(t207644, NM(574), SITE(136134), t207645, uint32_t(4)); }); });
(void)({ const Value t207647 = P16_92596; ({ const Value t207648[] = {TX(9371), Value(0.5), TX(2593), Value(0.8)}; invoke(t207647, NM(210), SITE(136135), t207648, uint32_t(4)); }); });
(void)({ const Value t207649 = P16_92596; ({ const Value t207650[] = {TX(9372), Value(0.4), TX(2593), Value(0.7)}; invoke(t207649, NM(574), SITE(136136), t207650, uint32_t(4)); }); });
(void)({ const Value t207651 = P16_92596; ({ const Value t207652[] = {({ const Value t207653[] = {TX(9373)}; call(G.s_4175, undefined, t207653, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t207651, NM(574), SITE(136137), t207652, uint32_t(4)); }); });
for (Walk t207654(listed({TX(9374), TX(9375)})); t207654.next();) { Value L3_92600 = t207654.now();
{
(void)({ const Value t207655 = P16_92596; ({ const Value t207656[] = {({ const Value t207657[] = {L3_92600}; call(G.s_4175, undefined, t207657, uint32_t(1)); }), TX(2636)}; invoke(t207655, NM(135), SITE(136138), t207656, uint32_t(2)); }); });
(void)({ const Value t207658 = P16_92596; ({ const Value t207659[] = {({ const Value t207660[] = {L3_92600}; call(G.s_4175, undefined, t207660, uint32_t(1)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t207658, NM(574), SITE(136139), t207659, uint32_t(4)); }); });
}
}
for (Walk t207661(listed({TX(9376), TX(9377)})); t207661.next();) { Value L3_92601 = t207661.now();
{
(void)({ const Value t207662 = P16_92596; ({ const Value t207663[] = {TX(47), ({ const Value t207664[] = {L3_92601}; call(G.s_4175, undefined, t207664, uint32_t(1)); })}; invoke(t207662, NM(292), SITE(136140), t207663, uint32_t(2)); }); });
(void)({ const Value t207665 = P16_92596; ({ const Value t207666[] = {({ const Value t207667[] = {L3_92601}; call(G.s_4175, undefined, t207667, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(9022), Value(0.85)}), listed({Value(0.35), TX(9022), Value(0.2)}), listed({Value(0.8), TX(9022), Value(0.0)}), listed({Value(1.0), TX(9022), Value(0.6)})})}; invoke(t207665, NM(1871), SITE(136141), t207666, uint32_t(4)); }); });
}
}
for (Walk t207668(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t207668.next();) { const Value t207669 = listOf(t207668.now()); Value a2_92602 = element(t207669, 0.0); Value b_92603 = element(t207669, 1.0);
(void)({ const Value t207670 = P16_92596; ({ const Value t207671[] = {glue({TX(278), a2_92602, TX(9378), add(a2_92602, Value(1.2)), TX(9379), add(a2_92602, Value(3.4)), TX(9380), Value((num(add(a2_92602, b_92603)) / 2.0)), TX(9381), Value((num(b_92603) - 3.4)), TX(9380), Value((num(b_92603) - 1.2)), TX(9379), b_92603, TX(9382)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t207670, NM(574), SITE(136142), t207671, uint32_t(4)); }); });
}
(void)({ const Value t207672 = P16_92596; ({ const Value t207673[] = {TX(379), ({ const Value t207674[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_4179, undefined, t207674, uint32_t(5)); }), TX(9022)}; invoke(t207672, NM(292), SITE(136143), t207673, uint32_t(3)); }); });
(void)({ const Value t207675 = P16_92596; ({ const Value t207676[] = {({ const Value t207677[] = {TX(9383)}; call(G.m_4176, undefined, t207677, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(0.7), TX(373), Value(0.35)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t207675, NM(271), SITE(136144), t207676, uint32_t(4)); }); });
(void)({ const Value t207678 = P16_92596; ({ const Value t207679[] = {TX(9384), Value(0.4), TX(2593), Value(0.7)}; invoke(t207678, NM(210), SITE(136145), t207679, uint32_t(4)); }); });
(void)({ const Value t207680 = P16_92596; ({ const Value t207681[] = {TX(9385), Value(0.35), TX(2593), Value(0.4)}; invoke(t207680, NM(574), SITE(136146), t207681, uint32_t(4)); }); });
(void)({ const Value t207682 = P16_92596; ({ const Value t207683[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t207682, NM(635), SITE(136147), t207683, uint32_t(4)); }); });
(void)({ const Value t207684 = P16_92596; ({ const Value t207685[] = {({ const Value t207686[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_4179, undefined, t207686, uint32_t(5)); }), TX(260)}; invoke(t207684, NM(135), SITE(136148), t207685, uint32_t(2)); }); });
(void)({ const Value t207687 = P16_92596; ({ const Value t207688[] = {TX(2612), ({ const Value t207689[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_4179, undefined, t207689, uint32_t(5)); })}; invoke(t207687, NM(292), SITE(136149), t207688, uint32_t(2)); }); });
(void)({ const Value t207690 = P16_92596; ({ const Value t207691[] = {({ const Value t207692[] = {TX(9386)}; call(G.s_4175, undefined, t207692, uint32_t(1)); }), TX(9022)}; invoke(t207690, NM(135), SITE(136150), t207691, uint32_t(2)); }); });
(void)({ const Value t207693 = P16_92596; ({ const Value t207694[] = {({ const Value t207695[] = {TX(9386)}; call(G.s_4175, undefined, t207695, uint32_t(1)); }), Value(0.25), TX(2593), Value(0.6)}; invoke(t207693, NM(574), SITE(136151), t207694, uint32_t(4)); }); });
(void)({ const Value t207696[] = {P16_92596, B13_92597, Value(50.0), Value(58.0), TX(307), Value(0.22)}; call(G.band5_4181, undefined, t207696, uint32_t(6)); });
(void)({ const Value t207697 = P16_92596; ({ const Value t207698[] = {({ const Value t207699[] = {TX(9387)}; call(G.s_4175, undefined, t207699, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t207697, NM(210), SITE(136152), t207698, uint32_t(4)); }); });
Value D10_92599 = ({ const Value t207700[] = {TX(9388)}; call(G.m_4176, undefined, t207700, uint32_t(1)); });
(void)({ const Value t207701 = P16_92596; ({ const Value t207702[] = {D10_92599, TX(2598)}; invoke(t207701, NM(208), SITE(136153), t207702, uint32_t(2)); }); });
(void)({ const Value t207703 = P16_92596; ({ const Value t207704[] = {D10_92599, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t207703, NM(271), SITE(136154), t207704, uint32_t(4)); }); });
(void)({ const Value t207705 = P16_92596; ({ const Value t207706[] = {({ const Value t207707[] = {TX(9389)}; call(G.m_4176, undefined, t207707, uint32_t(1)); }), TX(260)}; invoke(t207705, NM(208), SITE(136155), t207706, uint32_t(2)); }); });
{ double x_92604 = 1.5;
for (; (x_92604 < 77.0); (void)(x_92604 = (x_92604 + 2.6))) {
(void)({ const Value t207709 = P16_92596; ({ const Value t207710[] = {glue({TX(278), Value(x_92604), TX(1), Value((43.8 - (x_92604 * 0.012))), TX(259), Value(x_92604), TX(1), Value((46.6 - (x_92604 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t207709, NM(574), SITE(136156), t207710, uint32_t(4)); }); });
} }
(void)({ const Value t207711 = P16_92596; ({ const Value t207712[] = {({ const Value t207713[] = {TX(9390)}; call(G.s_4175, undefined, t207713, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t207711, NM(210), SITE(136157), t207712, uint32_t(4)); }); });
for (Walk t207714(listed({Value(15.0), Value(44.0)})); t207714.next();) { Value x_92605 = t207714.now();
{
(void)({ const Value t207715 = P16_92596; ({ const Value t207716[] = {({ const Value t207717[] = {glue({Value((num(x_92605) - 1.1)), TX(9391), add(x_92605, Value(1.1)), TX(9391), add(x_92605, Value(0.4)), TX(9392), Value((num(x_92605) - 1.6)), TX(9393)})}; call(G.s_4175, undefined, t207717, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t207715, NM(135), SITE(136158), t207716, uint32_t(2)); }); });
(void)({ const Value t207718 = P16_92596; ({ const Value t207719[] = {glue({TX(278), add(x_92605, Value(1.1)), TX(9316), add(x_92605, Value(0.4)), TX(9394)}), Value(0.5), TX(260), Value(0.8)}; invoke(t207718, NM(574), SITE(136159), t207719, uint32_t(4)); }); });
}
}
(void)({ const Value t207720 = P16_92596; ({ const Value t207721[] = {({ const Value t207722[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring4_4178, undefined, t207722, uint32_t(4)); }), TX(260)}; invoke(t207720, NM(135), SITE(136160), t207721, uint32_t(2)); }); });
(void)({ const Value t207723 = P16_92596; ({ const Value t207724[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t207723, NM(901), SITE(136161), t207724, uint32_t(3)); }); });
(void)({ const Value t207725 = P16_92596; ({ const Value t207726[] = {({ const Value t207727[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring4_4178, undefined, t207727, uint32_t(3)); }), Value(0.9), TX(380), Value(0.95)}; invoke(t207725, NM(574), SITE(136162), t207726, uint32_t(4)); }); });
(void)({ const Value t207728 = P16_92596; ({ const Value t207729[] = {({ const Value t207730[] = {TX(9395)}; call(G.s_4175, undefined, t207730, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t207728, NM(574), SITE(136163), t207729, uint32_t(4)); }); });
return undefined;
}
// bonnet 125261
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92677 = c[0]; 
Value d_92678 = ({ const Value t208579[] = {TX(9603)}; call(G.s_4175, undefined, t208579, uint32_t(1)); });
(void)({ const Value t208580 = P16_92677; ({ const Value t208581[] = {d_92678}; invoke(t208580, NM(208), SITE(136456), t208581, uint32_t(1)); }); });
(void)({ const Value t208582 = P16_92677; ({ const Value t208583[] = {d_92678, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t208582, NM(271), SITE(136457), t208583, uint32_t(4)); }); });
(void)({ const Value t208584 = P16_92677; ({ const Value t208585[] = {({ const Value t208586[] = {TX(9604)}; call(G.s_4175, undefined, t208586, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.7)}; invoke(t208584, NM(210), SITE(136458), t208585, uint32_t(4)); }); });
(void)({ const Value t208587 = P16_92677; ({ const Value t208588[] = {({ const Value t208589[] = {TX(9605)}; call(G.s_4175, undefined, t208589, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.7)}; invoke(t208587, NM(210), SITE(136459), t208588, uint32_t(4)); }); });
return undefined;
}
// function 130203
Value w15894(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_93897 = c.fn->held_()[0]; const double c2_93899 = num(c.fn->held_()[1]); const double s2_93900 = num(c.fn->held_()[2]);  const Value t218240 = listOf(c[0]); Value r_93905 = element(t218240, 0.0); Value q2_93906 = element(t218240, 1.0); 
return ({ const Value t218241 = P16_93897; ({ const Value t218242[] = {({ Arr* t218243 = array(2); spread(t218243, ({ const Value t218246 = ({ const Value t218244 = f15893(r_93905, 0.0, c2_93899, s2_93900); ({ const Value t218245[] = {TX(1)}; invoke(t218244, NM(20), SITE(139816), t218245, uint32_t(1)); }); }); ({ const Value t218247[] = {global(NM(601), SITE(139817))}; invoke(t218246, NM(16), SITE(139818), t218247, uint32_t(1)); }); })); t218243->push(q2_93906); const Value t218243r = call(G.ell_4253, undefined, t218243->a, uint32_t(t218243->n)); keep(t218243); t218243r; }), TX(260)}; invoke(t218241, NM(208), SITE(139819), t218242, uint32_t(2)); }); });
}
// draw 130341
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93930 = c[0]; 
Value o_93931 = ({ const Value t218446[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t218446, uint32_t(3)); });
(void)({ const Value t218447 = P16_93930; ({ const Value t218448[] = {o_93931, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t218447, NM(210), SITE(139901), t218448, uint32_t(4)); }); });
(void)({ const Value t218449 = P16_93930; ({ const Value t218450[] = {({ const Value t218451[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4253, undefined, t218451, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t218449, NM(210), SITE(139902), t218450, uint32_t(4)); }); });
Value H6_93932 = TX(11503);
(void)({ const Value t218452 = P16_93930; ({ const Value t218453[] = {H6_93932, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t218452, NM(208), SITE(139903), t218453, uint32_t(2)); }); });
(void)({ const Value t218454 = P16_93930; ({ const Value t218455[] = {H6_93932, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t218454, NM(271), SITE(139904), t218455, uint32_t(4)); }); });
(void)({ const Value t218456 = P16_93930; ({ const Value t218457[] = {H6_93932, Value(0.4), TX(260), Value(0.7)}; invoke(t218456, NM(210), SITE(139905), t218457, uint32_t(4)); }); });
(void)({ const Value t218458 = P16_93930; ({ const Value t218459[] = {TX(11504), TX(260), Value(0.8)}; invoke(t218458, NM(208), SITE(139906), t218459, uint32_t(3)); }); });
(void)({ const Value t218460 = P16_93930; ({ const Value t218461[] = {TX(11505), Value(0.4), TX(260), Value(0.6)}; invoke(t218460, NM(574), SITE(139907), t218461, uint32_t(4)); }); });
(void)({ const Value t218462 = P16_93930; ({ const Value t218463[] = {({ const Value t218464[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4253, undefined, t218464, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t218462, NM(208), SITE(139908), t218463, uint32_t(2)); }); });
(void)({ const Value t218465 = P16_93930; ({ const Value t218466[] = {({ const Value t218467[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4253, undefined, t218467, uint32_t(3)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t218465, NM(210), SITE(139909), t218466, uint32_t(4)); }); });
return undefined;
}
// sp 131554
Value f15962(Value a2_94267, Value w_94268, Value P16_94265) { 
double q2_94269 = ((num(a2_94267) * M_PI) / 180.0); double c2_94270 = std::cos(q2_94269); double s2_94271 = std::sin(q2_94269); Value d_94273 = glue({TX(278), f15963(4.0, 2.4, c2_94270, s2_94271), TX(259), f15963(15.0, 1.5, c2_94270, s2_94271), TX(279), f15963(18.0, 1.6, c2_94270, s2_94271), TX(249), f15963(19.4, 3.8, c2_94270, s2_94271), TX(259), f15963(19.4, (-3.8), c2_94270, s2_94271), TX(279), f15963(18.0, (-1.6), c2_94270, s2_94271), TX(249), f15963(15.0, (-1.5), c2_94270, s2_94271), TX(259), f15963(4.0, (-2.4), c2_94270, s2_94271), TX(280)});
(void)({ const Value t220615 = P16_94265; ({ const Value t220616[] = {d_94273, TX(2619)}; invoke(t220615, NM(208), SITE(140745), t220616, uint32_t(2)); }); });
(void)({ const Value t220617 = P16_94265; ({ const Value t220618[] = {d_94273, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t220617, NM(271), SITE(140746), t220618, uint32_t(4)); }); });
(void)({ const Value t220619 = P16_94265; ({ const Value t220620[] = {d_94273, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t220619, NM(210), SITE(140747), t220620, uint32_t(4)); }); });
(void)({ const Value t220621 = P16_94265; ({ const Value t220622[] = {glue({TX(278), f15963(5.0, 0.0, c2_94270, s2_94271), TX(259), f15963(16.0, 0.0, c2_94270, s2_94271)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t220621, NM(210), SITE(140748), t220622, uint32_t(4)); }); });
return undefined;
}
// X 132015
double f15979(double x_94378, Value s2_94375) { 
return (33.0 + (num(s2_94375) * x_94378));
}
// draw 132236
Value w15986(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94422 = c[0]; 
Value d_94423 = TX(12163);
(void)({ const Value t221744 = P16_94422; ({ const Value t221745[] = {d_94423, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t221744, NM(208), SITE(141192), t221745, uint32_t(2)); }); });
(void)({ const Value t221746 = P16_94422; ({ const Value t221747[] = {d_94423, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t221746, NM(271), SITE(141193), t221747, uint32_t(4)); }); });
(void)({ const Value t221748 = P16_94422; ({ const Value t221749[] = {d_94423, Value(0.45), TX(260), Value(0.85)}; invoke(t221748, NM(210), SITE(141194), t221749, uint32_t(4)); }); });
(void)({ const Value t221750 = P16_94422; ({ const Value t221751[] = {TX(12164), Value(0.35), TX(260), Value(0.7)}; invoke(t221750, NM(210), SITE(141195), t221751, uint32_t(4)); }); });
(void)({ const Value t221752[] = {P16_94422, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_4296, undefined, t221752, uint32_t(5)); });
(void)({ const Value t221753 = P16_94422; ({ const Value t221754[] = {({ const Value t221755[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4286, undefined, t221755, uint32_t(3)); }), TX(260)}; invoke(t221753, NM(208), SITE(141196), t221754, uint32_t(2)); }); });
(void)({ const Value t221756 = P16_94422; ({ const Value t221757[] = {({ const Value t221758[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4286, undefined, t221758, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221756, NM(210), SITE(141197), t221757, uint32_t(4)); }); });
return undefined;
}
// mesh3 132279
Value f15988(double q2_94434, double x02_94435, double x12_94436, double y02_94437, double y12_94438, double w_94439, double h4_94440, Value c3_94441, double a2_94442, Value P16_94424) { 
Value p_94443 = TX(2);
double n3_94444 = (w_94439 / 2.0);
{ double i_94445 = 0.0; Box* x_94446 = box(Value(x02_94435));
for (bool t221904 = false;; t221904 = true) { if (t221904) { x_94446 = box(x_94446->v); (void)(x_94446->v = add(x_94446->v, Value((n3_94444 * 1.5))));
(i_94445 = (i_94445 + 1.0));
 } if (!less(x_94446->v, Value(x12_94436), 0)) break;
{ Box* y_94447 = box(Value((y02_94437 + (truthy(Jmod(i_94445, 2.0)) ? (h4_94440 / 2.0) : 0.0))));
for (bool t221905 = false;; t221905 = true) { if (t221905) { y_94447 = box(y_94447->v); (void)(y_94447->v = add(y_94447->v, Value(h4_94440)));
 } if (!less(y_94447->v, Value(y12_94438), 0)) break;
{
Value v_94448 = ({ const Value t221906 = listed({listed({Value(n3_94444), Value(0.0)}), listed({Value((n3_94444 / 2.0)), Value((h4_94440 / 2.0))}), listed({Value(((-n3_94444) / 2.0)), Value((h4_94440 / 2.0))}), listed({Value((-n3_94444)), Value(0.0)}), listed({Value(((-n3_94444) / 2.0)), Value(((-h4_94440) / 2.0))})}); ({ const Value t221907[] = {Value(function(w15989, "", 1, {Value(reinterpret_cast<uint64_t>(x_94446), 0), Value(reinterpret_cast<uint64_t>(y_94447), 0)}, 2))}; invoke(t221906, NM(16), SITE(141254), t221907, uint32_t(1)); }); });
(void)(p_94443 = ({ Value t221910 = p_94443; add(t221910, add(add(TX(278), ({ const Value t221908 = v_94448; ({ const Value t221909[] = {TX(259)}; invoke(t221908, NM(17), SITE(141255), t221909, uint32_t(1)); }); })), TX(249))); }));
}
} }
} }
(void)({ const Value t221911 = P16_94424; ({ const Value t221912[] = {p_94443, Value(q2_94434), c3_94441, Value(a2_94442)}; invoke(t221911, NM(574), SITE(141256), t221912, uint32_t(4)); }); });
return undefined;
}
// front 133894
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94900 = c[0]; 
Value D10_94901 = ({ const Value t224576[] = {G.F42_4334}; call(G.sym_4251, undefined, t224576, uint32_t(1)); });
(void)({ const Value t224577 = P16_94900; ({ const Value t224578[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t224577, NM(723), SITE(142303), t224578, uint32_t(3)); }); });
(void)({ const Value t224579 = P16_94900; ({ const Value t224580[] = {TX(12727), TX(404)}; invoke(t224579, NM(135), SITE(142304), t224580, uint32_t(2)); }); });
(void)({ const Value t224581 = P16_94900; ({ const Value t224582[] = {TX(12727), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t224581, NM(1871), SITE(142305), t224582, uint32_t(4)); }); });
(void)({ const Value t224583[] = {P16_94900, Value(126.0), Value(12.0), Value(20.0)}; call(G.under9_4257, undefined, t224583, uint32_t(4)); });
(void)({ const Value t224584 = P16_94900; ({ const Value t224585[] = {D10_94901}; invoke(t224584, NM(208), SITE(142306), t224585, uint32_t(1)); }); });
(void)({ const Value t224586[] = {P16_94900, D10_94901, Value(91.0), Value(13.0), Value(113.6)}; call(G.round13_4255, undefined, t224586, uint32_t(5)); });
Value W9_94902 = TX(12728);
(void)({ const Value t224587[] = {P16_94900, W9_94902, TX(12729), Value(72.0), Value(109.0)}; call(G.pane7_4258, undefined, t224587, uint32_t(5)); });
(void)({ const Value t224588 = P16_94900; ({ const Value t224589[] = {W9_94902, Value(0.5), TX(2598), Value(0.9)}; invoke(t224588, NM(210), SITE(142307), t224589, uint32_t(4)); }); });
Value R5_94903 = TX(12730);
(void)({ const Value t224590 = P16_94900; ({ const Value t224591[] = {R5_94903}; invoke(t224590, NM(208), SITE(142308), t224591, uint32_t(1)); }); });
(void)({ const Value t224592 = P16_94900; ({ const Value t224593[] = {R5_94903, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t224592, NM(271), SITE(142309), t224593, uint32_t(4)); }); });
(void)({ const Value t224594 = P16_94900; ({ const Value t224595[] = {TX(12731), TX(260)}; invoke(t224594, NM(208), SITE(142310), t224595, uint32_t(2)); }); });
(void)({ const Value t224596 = P16_94900; ({ const Value t224597[] = {R5_94903, Value(0.4), TX(2593), Value(0.6)}; invoke(t224596, NM(210), SITE(142311), t224597, uint32_t(4)); }); });
(void)({ const Value t224598 = P16_94900; ({ const Value t224599[] = {TX(12732), Value(1.5), TX(260), Value(1.0)}; invoke(t224598, NM(210), SITE(142312), t224599, uint32_t(4)); }); });
(void)({ const Value t224600 = P16_94900; ({ const Value t224601[] = {TX(12733), Value(0.5), TX(2620), Value(0.7)}; invoke(t224600, NM(210), SITE(142313), t224601, uint32_t(4)); }); });
(void)({ const Value t224602 = P16_94900; ({ const Value t224603[] = {({ const Value t224604[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_4253, undefined, t224604, uint32_t(3)); }), TX(260)}; invoke(t224602, NM(208), SITE(142314), t224603, uint32_t(2)); }); });
(void)({ const Value t224605 = P16_94900; ({ const Value t224606[] = {TX(12734), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t224605, NM(1871), SITE(142315), t224606, uint32_t(4)); }); });
(void)({ const Value t224607 = P16_94900; ({ const Value t224608[] = {TX(12735), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(373), Value(0.05)}), listed({Value(1.0), TX(373), Value(0.34)})})}; invoke(t224607, NM(1871), SITE(142316), t224608, uint32_t(4)); }); });
Value N8_94904 = TX(12736);
(void)({ const Value t224609 = P16_94900; ({ const Value t224610[] = {N8_94904, Value(0.55), TX(2593), Value(0.8)}; invoke(t224609, NM(210), SITE(142317), t224610, uint32_t(4)); }); });
(void)({ const Value t224611 = P16_94900; ({ const Value t224612[] = {add(N8_94904, TX(280)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.06)})})}; invoke(t224611, NM(271), SITE(142318), t224612, uint32_t(4)); }); });
Value H6_94905 = TX(12737);
(void)({ const Value t224613 = P16_94900; ({ const Value t224614[] = {H6_94905, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(373), Value(0.06)}), listed({Value(0.7), TX(1867), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.9)})})}; invoke(t224613, NM(271), SITE(142319), t224614, uint32_t(4)); }); });
(void)({ const Value t224615 = P16_94900; ({ const Value t224616[] = {TX(12738), TX(260), Value(0.9)}; invoke(t224615, NM(208), SITE(142320), t224616, uint32_t(3)); }); });
(void)({ const Value t224617 = P16_94900; ({ const Value t224618[] = {H6_94905, Value(0.4), TX(2593), Value(0.65)}; invoke(t224617, NM(210), SITE(142321), t224618, uint32_t(4)); }); });
Value L3_94906 = TX(12739);
(void)({ const Value t224619 = P16_94900; ({ const Value t224620[] = {L3_94906, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t224619, NM(135), SITE(142322), t224620, uint32_t(2)); }); });
(void)({ const Value t224621 = P16_94900; ({ const Value t224622[] = {L3_94906, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t224621, NM(1871), SITE(142323), t224622, uint32_t(4)); }); });
for (Walk t224623(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(230)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(230)})})); t224623.next();) { const Value t224624 = listOf(t224623.now()); Value x_94909 = element(t224624, 0.0); Value y_94910 = element(t224624, 1.0); Value r_94911 = element(t224624, 2.0); Value k_94912 = element(t224624, 3.0);
{
(void)({ const Value t224625 = P16_94900; ({ const Value t224626[] = {({ const Value t224627[] = {x_94909, y_94910, add(r_94911, Value(0.7))}; call(G.ell_4253, undefined, t224627, uint32_t(3)); }), TX(260)}; invoke(t224625, NM(135), SITE(142324), t224626, uint32_t(2)); }); });
(void)({ const Value t224628 = P16_94900; ({ const Value t224629[] = {({ const Value t224630[] = {x_94909, y_94910, r_94911}; call(G.ell_4253, undefined, t224630, uint32_t(3)); }), TX(380)}; invoke(t224628, NM(135), SITE(142325), t224629, uint32_t(2)); }); });
(void)({ const Value t224631 = P16_94900; ({ const Value t224632[] = {k_94912, ({ const Value t224633[] = {x_94909, y_94910, Value((num(r_94911) - 1.0))}; call(G.ell_4253, undefined, t224633, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t224631, NM(292), SITE(142326), t224632, uint32_t(3)); }); });
{ double i_94913 = (-4.0);
for (; (i_94913 < 5.0); (void)(i_94913 = (i_94913 + 1.6))) {
(void)({ const Value t224635 = P16_94900; ({ const Value t224636[] = {glue({TX(278), add(x_94909, Value(i_94913)), TX(1), Value((num(y_94910) - std::sqrt((33.0 - ({ double t224637 = i_94913; (t224637 * i_94913); }))))), TX(259), add(x_94909, Value(i_94913)), TX(1), add(y_94910, Value(std::sqrt((33.0 - ({ double t224638 = i_94913; (t224638 * i_94913); })))))}), Value(0.16), TX(2620), Value(0.5)}; invoke(t224635, NM(574), SITE(142327), t224636, uint32_t(4)); }); });
} }
(void)({ const Value t224639 = P16_94900; ({ const Value t224640[] = {({ const Value t224641[] = {x_94909, y_94910, Value(1.9)}; call(G.ell_4253, undefined, t224641, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t224639, NM(135), SITE(142328), t224640, uint32_t(3)); }); });
(void)({ const Value t224642 = P16_94900; ({ const Value t224643[] = {({ const Value t224644[] = {x_94909, y_94910, r_94911}; call(G.ell_4253, undefined, t224644, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t224642, NM(574), SITE(142329), t224643, uint32_t(4)); }); });
}
}
(void)({ const Value t224645 = P16_94900; ({ const Value t224646[] = {L3_94906, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t224645, NM(1871), SITE(142330), t224646, uint32_t(4)); }); });
(void)({ const Value t224647 = P16_94900; ({ const Value t224648[] = {L3_94906, Value(0.5), TX(2593), Value(0.85)}; invoke(t224647, NM(574), SITE(142331), t224648, uint32_t(4)); }); });
Value I2_94907 = TX(12740);
(void)({ const Value t224649 = P16_94900; ({ const Value t224650[] = {I2_94907, TX(260)}; invoke(t224649, NM(135), SITE(142332), t224650, uint32_t(2)); }); });
(void)({ const Value t224651 = P16_94900; ({ const Value t224652[] = {TX(1954), TX(12741), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t224651, NM(292), SITE(142333), t224652, uint32_t(3)); }); });
(void)({ const Value t224653 = P16_94900; ({ const Value t224654[] = {TX(9024), TX(12742), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t224653, NM(292), SITE(142334), t224654, uint32_t(3)); }); });
(void)({ const Value t224655 = P16_94900; ({ const Value t224656[] = {I2_94907, Value(0.35), TX(2593), Value(0.7)}; invoke(t224655, NM(574), SITE(142335), t224656, uint32_t(4)); }); });
(void)({ const Value t224657 = P16_94900; ({ const Value t224658[] = {({ const Value t224659[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4254, undefined, t224659, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t224657, NM(208), SITE(142336), t224658, uint32_t(2)); }); });
(void)({ const Value t224660 = P16_94900; ({ const Value t224661[] = {({ const Value t224662[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4254, undefined, t224662, uint32_t(5)); }), Value(0.3), TX(2636), Value(0.7)}; invoke(t224660, NM(210), SITE(142337), t224661, uint32_t(4)); }); });
(void)({ const Value t224663 = P16_94900; ({ const Value t224664[] = {TX(12743), Value(0.4), TX(2593), Value(0.6)}; invoke(t224663, NM(574), SITE(142338), t224664, uint32_t(4)); }); });
(void)({ const Value t224665 = P16_94900; ({ const Value t224666[] = {({ const Value t224667[] = {TX(12744)}; call(G.sym_4251, undefined, t224667, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t224665, NM(271), SITE(142339), t224666, uint32_t(4)); }); });
Value O2_94908 = TX(12745);
(void)({ const Value t224668 = P16_94900; ({ const Value t224669[] = {O2_94908, TX(260)}; invoke(t224668, NM(135), SITE(142340), t224669, uint32_t(2)); }); });
{ double y_94914 = 23.6;
for (; (y_94914 < 30.6); (void)(y_94914 = (y_94914 + 1.5))) {
(void)({ const Value t224671 = P16_94900; ({ const Value t224672[] = {glue({TX(12746), Value(y_94914), TX(12747), Value(y_94914)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t224671, NM(574), SITE(142341), t224672, uint32_t(4)); }); });
} }
(void)({ const Value t224673 = P16_94900; ({ const Value t224674[] = {O2_94908, Value(0.5), TX(2593), Value(0.8)}; invoke(t224673, NM(574), SITE(142342), t224674, uint32_t(4)); }); });
(void)({ const Value t224675 = P16_94900; ({ const Value t224676[] = {TX(12748), TX(260)}; invoke(t224675, NM(135), SITE(142343), t224676, uint32_t(2)); }); });
(void)({ const Value t224677 = P16_94900; ({ const Value t224678[] = {TX(12749), TX(260)}; invoke(t224677, NM(135), SITE(142344), t224678, uint32_t(2)); }); });
(void)({ const Value t224679 = P16_94900; ({ const Value t224680[] = {({ const Value t224681[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_4253, undefined, t224681, uint32_t(4)); }), TX(260)}; invoke(t224679, NM(208), SITE(142345), t224680, uint32_t(2)); }); });
for (Walk t224682(listed({Value(13.0), Value(21.0)})); t224682.next();) { Value x_94915 = t224682.now();
(void)({ const Value t224683 = P16_94900; ({ const Value t224684[] = {({ const Value t224685[] = {x_94915, Value(28.6), Value(0.7)}; call(G.ell_4253, undefined, t224685, uint32_t(3)); }), TX(260)}; invoke(t224683, NM(135), SITE(142346), t224684, uint32_t(2)); }); });
}
(void)({ const Value t224686 = P16_94900; ({ const Value t224687[] = {TX(12750), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.05)})})}; invoke(t224686, NM(1871), SITE(142347), t224687, uint32_t(4)); }); });
if (!truthy(get(get(P16_94900, NM(150), SITE(142348)), NM(1123), SITE(142349)))) {
{
Value T5_94916 = TX(12751);
(void)({ const Value t224688 = P16_94900; ({ const Value t224689[] = {TX(12752), TX(404)}; invoke(t224688, NM(135), SITE(142350), t224689, uint32_t(2)); }); });
(void)({ const Value t224690 = P16_94900; ({ const Value t224691[] = {T5_94916, TX(404)}; invoke(t224690, NM(135), SITE(142351), t224691, uint32_t(2)); }); });
(void)({ const Value t224692 = P16_94900; ({ const Value t224693[] = {T5_94916, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t224692, NM(1871), SITE(142352), t224693, uint32_t(4)); }); });
(void)({ const Value t224694 = P16_94900; ({ const Value t224695[] = {T5_94916, Value(0.4), TX(2593), Value(0.6)}; invoke(t224694, NM(574), SITE(142353), t224695, uint32_t(4)); }); });
}
}
return undefined;
}
// lens2 134282
Value w16063(const Call& c) { (void)c;     Value P16_95015 = c[0]; Value d_95016 = c[1]; Value y02_95017 = c[2]; Value y12_95018 = c[3]; 
return ({ const Value t225224 = P16_95015; ({ const Value t225225[] = {d_95016, y02_95017, y12_95018, listed({listed({Value(0.0), TX(260), Value(0.22)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t225224, NM(1871), SITE(142562), t225225, uint32_t(4)); }); });
}
// add9 136787
Value w16216(const Call& c) { (void)c;     Value a2_95889 = c[0]; Value b_95890 = c[1]; Value t229823 = c[2]; if (t229823.undef()) t229823 = Value(1.0); Value k_95891 = t229823; 
return ({ const Value t229824 = a2_95889; ({ const Value t229825[] = {Value(function(w16217, "", 2, {b_95890, k_95891}, 2))}; invoke(t229824, NM(16), SITE(144003), t229825, uint32_t(1)); }); });
}
// function 136880
Value w16249(const Call& c) { Globals& G = *now_; (void)c;   const Value e_96001 = c.fn->held_()[0];  Value i_96006 = c[0]; 
return ({ const Value t230017[] = {get(e_96001, NM(259), SITE(144116)), element(get(e_96001, NM(210), SITE(144117)), i_96006), get(e_96001, NM(730), SITE(144118))}; call(G.add9_4393, undefined, t230017, uint32_t(3)); });
}
// hex9 139766
Value w16509(const Call& c) { (void)c;     Value h4_97432 = c[0]; 
Value v_97433 = ({ const Value t233563[] = {({ const Value t233565 = Value(toStr(({ const Value t233564 = h4_97432; truthy(t233564) ? t233564 : TX(13522); }))); ({ const Value t233566[] = {Value(1.0), Value(7.0)}; invoke(t233565, NM(237), SITE(147255), t233566, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(147254)), undefined, t233563, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_97433)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_97433)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_97433)) & i32(255.0)))});
}
// function 140176
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value o_97539 = c[0]; 
return ({ const Value t233819[] = {o_97539, Value(0.7)}; call(G.put5_4566, undefined, t233819, uint32_t(2)); });
}
// shine_ 141136
Value w16636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98137 = c[0]; Value po_98138 = c[1]; Value pc_98139 = c[2]; Value L3_98140 = c[3]; Value cheap_98141 = c[4]; Value own9_98142 = c[5]; Value t235678 = c[6]; if (t235678.undef()) t235678 = Value(0.0); Value up6_98143 = t235678; 
Value night11_98144 = ({ const Value t235679[] = {get(L3_98140, NM(230), SITE(149125)), Value(0.25), Value(0.7)}; call(G.ease_259, undefined, t235679, uint32_t(3)); });
(void)(up6_98143 = Value((num(up6_98143) * num(night11_98144))));
if (truthy(({ const Value t235681 = ({ const bool t235680 = less(night11_98144, Value(0.02), 0); t235680 ? Value(t235680) : get(self, NM(3449), SITE(149126)); }); !truthy(t235681) ? t235681 : Value(less(up6_98143, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t235685 = cheap_98141; truthy(t235685) ? t235685 : Value(!truthy(({ Value t235683; t235683 = ({ const Value t235684 = get(self, NM(495), SITE(149127)); if (t235684.none()) goto L235682; lengthOf(t235684, SITE(149128)); }); L235682: t235683; }))); }))) {
return undefined;
}
}
}
Value n3_98145 = Value(array());
double sum5_98146 = 0.0;
Value c2_98147 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_98148 = (num(night11_98144) * (truthy(get(self, NM(3449), SITE(149129))) ? (0.12 * num(({ const Value t235686[] = {up6_98143, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t235686, uint32_t(3)); }))) : (truthy(own9_98142) ? 0.2 : 0.12)));
if (truthy(({ const Value t235690 = ({ Value t235688; t235688 = ({ const Value t235689 = get(self, NM(495), SITE(149130)); if (t235689.none()) goto L235687; lengthOf(t235689, SITE(149131)); }); L235687: t235688; }); !truthy(t235690) ? t235690 : Value(!truthy(cheap_98141)); }))) {
for (Walk t235691(get(self, NM(495), SITE(149132))); t235691.next();) { Value l_98153 = t235691.now();
{
double d_98154 = ({ double t235694 = ({ Value t235692 = element(l_98153, 0.0); (num(t235692) - num(element(at15_98137, 0.0))); }); Jhypot(t235694, ({ Value t235693 = element(l_98153, 2.0); (num(t235693) - num(element(at15_98137, 2.0))); })); }); double w_98155 = ({ Value t235696 = element(l_98153, 3.0); (num(t235696) * (1.0 - num(({ const Value t235695[] = {Value(d_98154), Value(18.0), Value(52.0)}; call(G.ease_259, undefined, t235695, uint32_t(3)); })))); });
if ((w_98155 > 0.002)) {
(void)({ const Value t235697 = n3_98145; ({ const Value t235698[] = {listed({Value(d_98154), l_98153, Value(w_98155)})}; invoke(t235697, NM(2), SITE(149133), t235698, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235699 = n3_98145; ({ const Value t235700[] = {Value(function(w16637, "", 2, {}, 2))}; invoke(t235699, NM(68), SITE(149134), t235700, uint32_t(1)); }); });
Value next3_98149 = ({ const Value t235704 = ({ Value t235702; t235702 = ({ const Value t235703 = element(n3_98145, 3.0); if (t235703.none()) goto L235701; element(t235703, 0.0); }); L235701: t235702; }); !t235704.none() ? t235704 : Value(99.0); });
(void)({ const double t235705 = Jmin(num(lengthOf(n3_98145, SITE(149135))), 3.0); set(n3_98145, NM(55), Value(t235705), SITE(149136)); t235705; });
for (Walk t235706(n3_98145); t235706.next();) { Value q2_98158 = t235706.now();
{
(void)({ const Value t235707 = q2_98158; const Value t235708 = Value(2.0); const Value t235709 = element(t235707, t235708); const double t235710 = (num(t235709) * (1.0 - num(({ const Value t235711[] = {element(q2_98158, 0.0), Value((0.7 * num(next3_98149))), next3_98149}; call(G.ease_259, undefined, t235711, uint32_t(3)); })))); put(t235707, t235708, Value(t235710)); t235710; });
Value l_98159 = element(q2_98158, 1.0); double e_98160 = ({ double t235714 = (num(element(q2_98158, 2.0)) * 62.0); (t235714 / (({ double t235713 = Jpow(num(element(q2_98158, 0.0)), 2.0); (t235713 + Jpow(({ Value t235712 = element(l_98159, 1.0); (num(t235712) - num(element(at15_98137, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t235715 = e_98160; put(q2_98158, Value(3.0), Value(t235715)); t235715; });
(void)(sum5_98146 = (sum5_98146 + e_98160));
}
}
double k_98150 = (0.72 / (1.0 + (0.9 * sum5_98146)));

if (less(up6_98143, Value(0.001), 1)) {
{
Value f3_98164 = ({ const Value t235716[] = {up6_98143, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t235716, uint32_t(3)); }); double u_98165 = (-num(element(at15_98137, 0.0))); double v_98166 = (-num(element(at15_98137, 2.0))); double r_98167 = ({ const double t235717 = Jhypot(u_98165, v_98166); truthy(t235717) ? t235717 : 1.0; }); Value X_98168 = ({ const Value t235718[] = {add(element(at15_98137, 0.0), Value(((u_98165 / r_98167) * 18.0))), add(element(at15_98137, 0.0), Value(((u_98165 / r_98167) * 2.2))), f3_98164}; call(G.mix3_257, undefined, t235718, uint32_t(3)); }); Value Y_98169 = ({ const Value t235719[] = {add(element(at15_98137, 1.0), Value(30.0)), add(element(at15_98137, 1.0), Value(0.8)), f3_98164}; call(G.mix3_257, undefined, t235719, uint32_t(3)); }); Value Z6_98170 = ({ const Value t235720[] = {add(element(at15_98137, 2.0), Value(((v_98166 / r_98167) * 18.0))), add(element(at15_98137, 2.0), Value(((v_98166 / r_98167) * 2.2))), f3_98164}; call(G.mix3_257, undefined, t235720, uint32_t(3)); }); double q2_98171 = (({ double t235722 = ({ double t235721 = Jpow((num(X_98168) - num(element(at15_98137, 0.0))), 2.0); (t235721 + Jpow(((num(Y_98169) - num(element(at15_98137, 1.0))) - 1.4), 2.0)); }); (t235722 + Jpow((num(Z6_98170) - num(element(at15_98137, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t235723 = po_98138; ({ const Value t235724[] = {listed({X_98168, Y_98169, Z6_98170, Value((((sky2_98148 + (0.95 * num(up6_98143))) * q2_98171) / 62.0))}), Value(0.0)}; invoke(t235723, NM(206), SITE(149137), t235724, uint32_t(2)); }); });
(void)f16638(sky2_98148, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_98147);
(void)({ double t235725 = (0.95 * num(up6_98143)); f16638(t235725, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_98147); });
}
} else {
if ((sky2_98148 > 0.001)) {
{
double u_98172 = (-num(element(at15_98137, 0.0))); double v_98173 = (-num(element(at15_98137, 2.0))); double r_98174 = ({ const double t235726 = Jhypot(u_98172, v_98173); truthy(t235726) ? t235726 : 1.0; }); Value X_98175 = add(element(at15_98137, 0.0), Value(((u_98172 / r_98174) * 18.0))); Value Y_98176 = add(element(at15_98137, 1.0), Value(30.0)); Value Z6_98177 = add(element(at15_98137, 2.0), Value(((v_98173 / r_98174) * 18.0)));
(void)({ const Value t235727 = po_98138; ({ const Value t235728[] = {listed({X_98175, Y_98176, Z6_98177, Value(((sky2_98148 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t235727, NM(206), SITE(149138), t235728, uint32_t(2)); }); });
(void)f16638(sky2_98148, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_98147);
}
}
}
(void)({ const Value t235729 = n3_98145; ({ const Value t235730[] = {Value(function(w16639, "", 2, {po_98138, Value(k_98150), c2_98147}, 2))}; invoke(t235729, NM(21), SITE(149139), t235730, uint32_t(1)); }); });
if (truthy(({ const bool t235731 = !truthy(element(po_98138, 3.0)); !t235731 ? Value(t235731) : lengthOf(n3_98145, SITE(149140)); }))) {
(void)({ const double t235732 = 0.0001; put(po_98138, Value(3.0), Value(t235732)); t235732; });
}
double all6_98152 = ({ const double t235734 = ({ double t235733 = (sky2_98148 + (0.95 * num(up6_98143))); (t235733 + (sum5_98146 * k_98150)); }); truthy(t235734) ? t235734 : 1.0; });
{ double i_98182 = 0.0;
for (; (i_98182 < 3.0); (i_98182 = (i_98182 + 1.0))) {
(void)({ double t235737 = i_98182; ({ const double t235736 = (num(element(c2_98147, i_98182)) / all6_98152); put(pc_98139, Value(t235737), Value(t235736)); t235736; }); });
} }
return undefined;
}
// seat2 143022
Value w16791(const Call& c) { Globals& G = *now_; (void)c;     Value i_98810 = c[0]; 
Value C6_98811 = ({ Value t238193; t238193 = ({ const Value t238194 = element(G.ENDS2_4389, i_98810); if (t238194.none()) goto L238192; get(t238194, NM(1491), SITE(150371)); }); L238192: t238193; });
return Value((truthy(({ const bool t238195 = !truthy(C6_98811); t238195 ? Value(t238195) : get(element(G.ENDS2_4389, i_98810), NM(577), SITE(150374)); })) ? 0.0 : (equal(get(C6_98811, NM(123), SITE(150373)), TX(13)) ? (-0.35) : (equal(get(C6_98811, NM(123), SITE(150372)), TX(9)) ? 0.35 : 0.0))));
}
// sheet 143700
Value w16855(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_7341;
}
// T5 146127
Value f17016(Value p_100103, Value ox_100085, Value k_100087, Value y_100086, Box* m3_100096) { 
Value X_100104 = add(ox_100085, Value((num(element(p_100103, 0.0)) * num(k_100087)))); double Y_100105 = (num(y_100086) - (num(element(p_100103, 1.0)) * num(k_100087)));
return listed({({ double t242060 = ({ double t242059 = (num(element(m3_100096->v, 0.0)) * num(X_100104)); (t242059 + (num(element(m3_100096->v, 2.0)) * Y_100105)); }); add(Value(t242060), element(m3_100096->v, 4.0)); }), ({ double t242062 = ({ double t242061 = (num(element(m3_100096->v, 1.0)) * num(X_100104)); (t242061 + (num(element(m3_100096->v, 3.0)) * Y_100105)); }); add(Value(t242062), element(m3_100096->v, 5.0)); })});
}
Value w17016(const Call& c) { (void)c; const Value ox_100085 = c.fn->held_()[0]; const Value k_100087 = c.fn->held_()[1]; const Value y_100086 = c.fn->held_()[2]; Box* m3_100096 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f17016(c[0], ox_100085, k_100087, y_100086, m3_100096)); }
// body3 146130
Value f17017(Value x_100084, Value l_100098, Value r_100099) { 
(void)({ const Value t242063 = x_100084; invoke(t242063, NM(186), SITE(153645), nullptr, uint32_t(0)); });
for (Walk t242064(l_100098); t242064.next();) { Value p_100106 = t242064.now();
(void)({ const Value t242065 = x_100084; ({ const Value t242066[] = {element(p_100106, 0.0), element(p_100106, 1.0)}; invoke(t242065, NM(192), SITE(153646), t242066, uint32_t(2)); }); });
}
{ Value i_100107 = lengthOf(r_100099, SITE(153647));
for (; truthy(({ const double t242068 = num(i_100107); i_100107 = Value((t242068 - 1.0)); t242068; })); ) {
(void)({ const Value t242069 = x_100084; ({ const Value t242070[] = {element(element(r_100099, i_100107), 0.0), element(element(r_100099, i_100107), 1.0)}; invoke(t242069, NM(192), SITE(153648), t242070, uint32_t(2)); }); });
} }
(void)({ const Value t242071 = x_100084; invoke(t242071, NM(191), SITE(153649), nullptr, uint32_t(0)); });
return undefined;
}
// function 146221
Value w17025(const Call& c) { (void)c;   const Value n3_100140 = c.fn->held_()[0]; const Value x_100124 = c.fn->held_()[1]; const Value ox_100125 = c.fn->held_()[2]; const Value k_100127 = c.fn->held_()[3]; const Value y_100126 = c.fn->held_()[4];  Value p_100154 = c[0]; Value i_100155 = c[1]; 
return ({ const Value t242138 = ({ const Value t242135 = i_100155; !truthy(t242135) ? t242135 : Value(less(i_100155, Value((num(n3_100140) - 1.0)), 0)); }); !truthy(t242138) ? t242138 : ({ const Value t242136 = x_100124; ({ const Value t242137[] = {add(ox_100125, Value((num(element(p_100154, 0.0)) * num(k_100127)))), Value((num(y_100126) - ((num(element(p_100154, 1.0)) - 0.012) * num(k_100127))))}; invoke(t242136, NM(192), SITE(153701), t242137, uint32_t(2)); }); }); });
}
// Y 146422
double f17045(Value q2_100250, Value y_100243, Value k_100242) { 
return (num(y_100243) - (num(q2_100250) * num(k_100242)));
}
// function 147173
Value w17096(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100769 = c.fn->held_()[0]; const double turn6_100774 = num(c.fn->held_()[1]); const double W9_100771 = num(c.fn->held_()[2]); const double H6_100772 = num(c.fn->held_()[3]); const double m3_100770 = num(c.fn->held_()[4]);  Value c2_100775 = c[0]; 
Value f3_100776 = get(a2_100769, NM(804), SITE(155006)); Value L3_100777 = get(a2_100769, NM(130), SITE(155007)); Value hm_100778 = get(a2_100769, NM(603), SITE(155008));
(void)({ const Value t243651 = add(f3_100776, Value(turn6_100774)); set(a2_100769, NM(804), t243651, SITE(155009)); t243651; });
(void)({ const Value t243652 = get(a2_100769, NM(127), SITE(155010)); set(a2_100769, NM(130), t243652, SITE(155011)); t243652; });
(void)({ const Value t243653 = G.people7_4724; ({ const Value t243654[] = {c2_100775, Value((W9_100771 / 2.0)), Value((H6_100772 - 10.0)), Value(m3_100770), a2_100769}; invoke(t243653, NM(1525), SITE(155012), t243654, uint32_t(5)); }); });
(void)({ const Value t243655 = f3_100776; set(a2_100769, NM(804), t243655, SITE(155013)); t243655; });
(void)({ const Value t243656 = L3_100777; set(a2_100769, NM(130), t243656, SITE(155014)); t243656; });
(void)({ const Value t243657 = hm_100778; set(a2_100769, NM(603), t243657, SITE(155015)); t243657; });
return undefined;
}
// paint 147741
Value w17163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100999 = c[0]; Value rival_101000 = c[1]; Value dt_101001 = c[2]; 
if (truthy(({ const bool t244307 = !truthy(get(self, NM(1514), SITE(155729))); !t244307 ? Value(t244307) : ({ const Value t244302 = get(get(self, NM(78), SITE(155730)), NM(517), SITE(155731)); ({ const Value t244303[] = {({ const Value t244304 = G.TICK_240; invoke(t244304, NM(54), SITE(155732), nullptr, uint32_t(0)); }), ({ const Value t244306 = get(t_100999, NM(1445), SITE(155733)); !t244306.none() ? t244306 : Value((num(({ const Value t244305 = get(t_100999, NM(1909), SITE(155734)); truthy(t244305) ? t244305 : Value(0.0); })) / 3.6)); })}; invoke(t244302, NM(429), SITE(155735), t244303, uint32_t(2)); }); }); }))) {
(void)({ const Value t244308 = get(self, NM(78), SITE(155736)); invoke(t244308, NM(2435), SITE(155737), nullptr, uint32_t(0)); });
}
{
Value A3_101045 = get(self, NM(527), SITE(155738)); Value B13_101046 = get(get(global(NM(5), SITE(155739)), NM(6), SITE(155740)), NM(18), SITE(155741));
(void)({ const Value t244309 = G.EYE_105; const Value t244311 = get(t244309, NM(36), SITE(155742)); const Value t244312 = add(t244311, Value(((truthy(({ const Value t244319 = A3_101045; !truthy(t244319) ? t244319 : Value(!truthy(({ const Value t244317 = B13_101046; ({ const Value t244318[] = {TX(2540)}; invoke(t244317, NM(2416), SITE(155745), t244318, uint32_t(1)); }); }))); })) ? ({ Value t244316 = ({ const Value t244313[] = {Value((((num(({ Value t244315 = ({ Value t244314 = element(A3_101045, 0.0); add(t244314, element(A3_101045, 1.0)); }); add(t244315, element(A3_101045, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_4762, undefined, t244313, uint32_t(1)); }); (num(t244316) - num(get(G.EYE_105, NM(36), SITE(155743)))); }) : (-num(get(G.EYE_105, NM(36), SITE(155744))))) * 0.06))); set(t244309, NM(36), t244312, SITE(155746)); t244312; });
Value on14_101047 = ({ const Value t244320 = B13_101046; ({ const Value t244321[] = {TX(384)}; invoke(t244320, NM(2416), SITE(155747), t244321, uint32_t(1)); }); });
if ((truthy(on14_101047) ? less(get(G.EYE_105, NM(36), SITE(155748)), Value(0.35), 0) : less(get(G.EYE_105, NM(36), SITE(155749)), Value(0.65), 1))) {
(void)({ const Value t244322 = B13_101046; ({ const Value t244323[] = {TX(384), Value(!truthy(on14_101047))}; invoke(t244322, NM(19), SITE(155750), t244323, uint32_t(2)); }); });
}
}
Value x_101002 = ({ const Value t244324 = get(self, NM(78), SITE(155751)); invoke(t244324, NM(1227), SITE(155752), nullptr, uint32_t(0)); });
if ((!truthy(x_101002) || !truthy(get(self, NM(1474), SITE(155753))))) {
return undefined;
}
const Value t244325 = get(self, NM(78), SITE(155754)); needObject(t244325); Value w_101003 = get(t244325, NM(4), SITE(155755)); Value h4_101004 = get(t244325, NM(209), SITE(155756)); Value hh_101005 = add(h4_101004, get(get(self, NM(78), SITE(155757)), NM(669), SITE(155758))); Value FIN_101006 = get(get(self, NM(1474), SITE(155759)), NM(1765), SITE(155760)); Value end_101007 = add(FIN_101006, get(get(self, NM(1474), SITE(155761)), NM(1942), SITE(155762))); Value pos_101008 = ({ const Value t244326 = get(t_100999, NM(1821), SITE(155763)); truthy(t244326) ? t244326 : Value(0.0); }); Value f3_101009 = ({ const Value t244327 = self; invoke(t244327, NM(303), SITE(155764), nullptr, uint32_t(0)); }); Value wide4_101010 = get(f3_101009, NM(331), SITE(155765)); Value menus_101011 = ({ const Value t244332 = ({ const Value t244328 = get(get(global(NM(5), SITE(155766)), NM(6), SITE(155767)), NM(18), SITE(155768)); ({ const Value t244329[] = {TX(5104)}; invoke(t244328, NM(2416), SITE(155769), t244329, uint32_t(1)); }); }); truthy(t244332) ? t244332 : Value(!truthy(({ const Value t244330 = get(get(global(NM(5), SITE(155770)), NM(6), SITE(155771)), NM(18), SITE(155772)); ({ const Value t244331[] = {TX(4970)}; invoke(t244330, NM(2416), SITE(155773), t244331, uint32_t(1)); }); }))); }); bool over23_101012 = (!truthy(wide4_101010) && less(get(f3_101009, NM(13), SITE(155774)), Value(0.0), 1)); double mapH_101013 = (truthy(wide4_101010) ? 48.0 : (truthy(({ const Value t244334 = get(G.HUD_66, NM(254), SITE(155775)); !truthy(t244334) ? t244334 : Value(!truthy(({ const Value t244333 = get(G.HUD_66, NM(1654), SITE(155776)); !truthy(t244333) ? t244333 : Value(less(global(NM(10), SITE(155777)), Value(680.0), 1)); }))); })) ? 0.0 : (over23_101012 ? 50.0 : Jmin(58.0, (num(h4_101004) * 0.34))))); Value menu_101014 = ({ const Value t244335 = wide4_101010; !truthy(t244335) ? t244335 : menus_101011; }); Value veil4_101015 = ({ const Value t244339 = (({ Value t244338 = get(self, NM(987), SITE(155780)); equal(t244338, ({ 0.0; undefined; })); }) ? Value(num(menus_101011)) : ({ Value t244337 = get(self, NM(987), SITE(155778)); add(t244337, Value(({ double t244336 = (num(menus_101011) - num(get(self, NM(987), SITE(155779)))); (t244336 * Jmin(1.0, (num(dt_101001) * 6.0))); }))); })); set(self, NM(987), t244339, SITE(155781)); t244339; }); Value roof5_101016 = ({ const Value t244344 = ({ const Value t244341 = ({ const bool t244340 = over23_101012; !t244340 ? Value(t244340) : Value(mapH_101013); }); !truthy(t244341) ? t244341 : Value(!truthy(get(f3_101009, NM(2052), SITE(155782)))); }); !truthy(t244344) ? t244344 : ({ const Value t244342 = get(get(global(NM(5), SITE(155783)), NM(6), SITE(155784)), NM(18), SITE(155785)); ({ const Value t244343[] = {TX(4899)}; invoke(t244342, NM(2416), SITE(155786), t244343, uint32_t(1)); }); }); }); double crown3_101017 = (over23_101012 ? ({ Value t244345 = get(f3_101009, NM(13), SITE(155787)); (num(t244345) - num((truthy(roof5_101016) ? add(get(f3_101009, NM(1420), SITE(155788)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_101018 = ({ const Value t244352 = ({ const Value t244347 = ({ const Value t244346 = wide4_101010; !truthy(t244346) ? t244346 : Value(!truthy(get(f3_101009, NM(624), SITE(155789)))); }); !truthy(t244347) ? t244347 : get(self, NM(1762), SITE(155790)); }); !truthy(t244352) ? t244352 : Value(equal(({ Value t244349; t244349 = get(({ const Value t244350 = self; const Value t244351 = get(t244350, NM(3637), SITE(155791)); if (t244351.none()) goto L244348; call(t244351, t244350, nullptr, uint32_t(0)); }), NM(1383), SITE(155792)); L244348: t244349; }), Value(0.0))); }); Value map_101019 = Value(function(w17164, "map", 0, {roof5_101016, Value(over23_101012), Value(mapH_101013), h4_101004, Value(crown3_101017), menu_101014, wide4_101010, t_100999, x_101002, w_101003, f3_101009, rival_101000, end_101007, FIN_101006, side7_101018, self}, 2));
(void)({ Value t244358 = (!truthy(wide4_101010) ? null : (truthy(({ const bool t244357 = less(get(G.HUD_66, NM(254), SITE(155805)), Value(2.0), 1); !t244357 ? Value(t244357) : get(f3_101009, NM(404), SITE(155806)); })) ? ({ const Value t244353 = self; ({ const Value t244354[] = {get(f3_101009, NM(210), SITE(155793)), Value((num(w_101003) - num(get(f3_101009, NM(165), SITE(155794))))), Value((num(h4_101004) - 12.0)), get(f3_101009, NM(624), SITE(155795))}; invoke(t244353, NM(49), SITE(155796), t244354, uint32_t(4)); }); }) : (less(get(G.HUD_66, NM(254), SITE(155804)), Value(2.0), 1) ? made(SHAPE(2312), {Value((num(w_101003) * 0.25)), Value((num(w_101003) * 0.5)), Value((num(h4_101004) - num((truthy(get(f3_101009, NM(2052), SITE(155798))) ? Value(12.0) : get(f3_101009, NM(1111), SITE(155797))))))}) : ({ const Value t244355 = self; ({ const Value t244356[] = {get(f3_101009, NM(210), SITE(155799)), Value((num(w_101003) - num(get(f3_101009, NM(165), SITE(155800))))), Value((num(h4_101004) - num(get(f3_101009, NM(1111), SITE(155801))))), get(f3_101009, NM(624), SITE(155802))}; invoke(t244355, NM(49), SITE(155803), t244356, uint32_t(4)); }); })))); f2(t244358, get(get(self, NM(78), SITE(155807)), NM(355), SITE(155808))); });
if ((!truthy(wide4_101010) && !over23_101012)) {
(void)call(map_101019, undefined, nullptr, uint32_t(0));
}
Value top3_101020 = (truthy(wide4_101010) ? Value(4.0) : (over23_101012 ? add(get(f3_101009, NM(13), SITE(155809)), Value((truthy(mapH_101013) ? 68.0 : 16.0))) : Value((mapH_101013 + 10.0)))); double high4_101021 = (over23_101012 ? 0.0 : (num(top3_101020) - 4.0)); double H6_101022 = (num(h4_101004) - num(top3_101020)); Value tall2_101023 = ({ const Value t244359 = wide4_101010; truthy(t244359) ? t244359 : Value((H6_101022 > 230.0)); }); Value sky2_101024 = (truthy(wide4_101010) ? get(f3_101009, NM(13), SITE(155810)) : (over23_101012 ? Value(((crown3_101017 + mapH_101013) + 8.0)) : top3_101020)); double k0_101025 = ({ Value t244362 = (truthy(wide4_101010) ? ({ const Value t244360[] = {Value((num(w_101003) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_4762, undefined, t244360, uint32_t(3)); }) : Value((truthy(tall2_101023) ? 17.0 : (less(w_101003, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t244362), (((H6_101022 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t244361 = G.ART_990; element(t244361, get(self, NM(57), SITE(155811))); }), NM(42), SITE(155812)))))); }); Value sc_101026 = get(self, NM(2069), SITE(155813)); bool on13_101027 = less(get(sc_101026, NM(454), SITE(155814)), Value(0.0), 1);
(void)({ const Value t244363 = sc_101026; ({ const Value t244364[] = {t_100999, dt_101001, pos_101008}; invoke(t244363, NM(429), SITE(155815), t244364, uint32_t(3)); }); });
Value cam_101028 = ({ const Value t244365 = self; ({ const Value t244366[] = {({ const Value t244367 = sc_101026; invoke(t244367, NM(1448), SITE(155816), nullptr, uint32_t(0)); }), t_100999, dt_101001, w_101003, Value(k0_101025)}; invoke(t244365, NM(3638), SITE(155817), t244366, uint32_t(5)); }); }); Value mo_101029 = get(self, NM(1379), SITE(155818)); Value a2_101030 = ({ Value t244368 = G.ART_990; element(t244368, get(self, NM(57), SITE(155819))); }); Value at15_101031 = (on13_101027 ? get(cam_101028, NM(54), SITE(155820)) : Value(0.36)); bool quiet4_101032 = ((std::fabs((num(get(cam_101028, NM(1380), SITE(155821))) - 1.0)) < 0.02) && less(get(t_100999, NM(1822), SITE(155822)), Value(4.0), 0));
(void)({ const Value t244369 = mo_101029; ({ const Value t244370[] = {t_100999, dt_101001, made(SHAPE(2313), {at15_101031, Value(Jmin(0.3, ((num(lengthOf(a2_101030, SITE(155823))) * k0_101025) / num(w_101003)))), Value(0.08), get(element(get(a2_101030, NM(592), SITE(155824)), 0.0), NM(165), SITE(155825)), Value(0.1)})}; invoke(t244369, NM(429), SITE(155826), t244370, uint32_t(3)); }); });
Value hold4_101033 = ({ const Value t244371 = mo_101029; ({ const Value t244372[] = {(truthy(({ const Value t244374 = ({ const Value t244373 = rival_101000; !truthy(t244373) ? t244373 : Value(less(get(t_100999, NM(1822), SITE(155828)), Value(2.0), 3)); }); !truthy(t244374) ? t244374 : Value(quiet4_101032); })) ? Value((num(get(rival_101000, NM(1821), SITE(155827))) - num(pos_101008))) : null), Value(k0_101025), w_101003, at15_101031, lengthOf(a2_101030, SITE(155829)), dt_101001}; invoke(t244371, NM(74), SITE(155830), t244372, uint32_t(6)); }); }); double k_101034 = ({ double t244376 = ({ double t244375 = (k0_101025 * num(get(cam_101028, NM(1380), SITE(155831)))); Jmin(t244375, Jmax(k0_101025, ((H6_101022 * 0.86) / Jmax(1.0, num(get(cam_101028, NM(584), SITE(155832))))))); }); (t244376 * (truthy(get(mo_101029, NM(81), SITE(155834))) ? (Jmin(1.0, num(get(mo_101029, NM(368), SITE(155833)))) * num(hold4_101033)) : 1.0)); }); double eye4_101035 = ({ double t244380 = (on13_101027 ? ({ Value t244377 = get(cam_101028, NM(3522), SITE(155835)); (num(t244377) - ((num(get(cam_101028, NM(54), SITE(155836))) * num(w_101003)) / k_101034)); }) : (num(pos_101008) - ((num(w_101003) * 0.36) / k_101034))); (t244380 - num((truthy(get(mo_101029, NM(81), SITE(155838))) ? ({ const Value t244378 = mo_101029; ({ const Value t244379[] = {w_101003, Value(k_101034)}; invoke(t244378, NM(1381), SITE(155837), t244379, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_101036 = Value(function(w17167, "X", 1, {Value(eye4_101035), Value(k_101034)}, 2)); double near13_101037 = (truthy(wide4_101010) ? (num(h4_101004) * num(get(f3_101009, NM(484), SITE(155839)))) : ({ Value t244382 = add(top3_101020, Value(({ double t244381 = (H6_101022 - num(get(f3_101009, NM(704), SITE(155840)))); (t244381 * (less(get(G.HUD_66, NM(254), SITE(155841)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Jmin(num(t244382), num(((less(get(f3_101009, NM(516), SITE(155843)), Value(200.0), 1) && !truthy(get(self, NM(1762), SITE(155844)))) ? Value((num(get(f3_101009, NM(516), SITE(155842))) - 16.0)) : h4_101004))); })); Value lane3_101038 = listed({Value((near13_101037 - (truthy(tall2_101023) ? Jmin((H6_101022 * 0.46), (4.7 * k0_101025)) : (H6_101022 * 0.46)))), Value(near13_101037)});
(void)({ const Value t244383 = listed({Value(f17167(Value((num(pos_101008) - num(lengthOf(a2_101030, SITE(155845))))), eye4_101035, k_101034)), Value((near13_101037 - (num(get(a2_101030, NM(42), SITE(155846))) * k_101034))), Value(f17167(pos_101008, eye4_101035, k_101034)), Value(near13_101037)}); set(self, NM(1801), t244383, SITE(155847)); t244383; });
bool help_101039 = ((less(get(self, NM(1492), SITE(155848)), Value(0.0), 1) && less(get(t_100999, NM(1822), SITE(155849)), Value(2.0), 2)) && less(pos_101008, Value(30.0), 0));
if (help_101039) {
(void)({ const Value t244384 = get(self, NM(1833), SITE(155850)); ({ const Value t244385[] = {dt_101001, pos_101008, ({ const Value t244386 = get(t_100999, NM(1822), SITE(155851)); truthy(t244386) ? t244386 : Value(0.0); })}; invoke(t244384, NM(429), SITE(155852), t244385, uint32_t(3)); }); });
}
{
double to2_101074 = ((less(get(t_100999, NM(1822), SITE(155853)), Value(2.0), 0) && less(pos_101008, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_101075 = ({ const Value t244387 = get(self, NM(984), SITE(155854)); !t244387.none() ? t244387 : Value(to2_101074); });
(void)({ const Value t244389 = add(o_101075, ({ const Value t244388[] = {Value((to2_101074 - num(o_101075))), Value(((-num(dt_101001)) * 1.1)), Value((num(dt_101001) * 0.6))}; call(G.clamp22_4762, undefined, t244388, uint32_t(3)); })); set(self, NM(984), t244389, SITE(155855)); t244389; });
}
Value ve_101040 = (truthy(({ Value t244391; t244391 = ({ const Value t244392 = get(self, NM(3629), SITE(155857)); if (t244392.none()) goto L244390; get(t244392, NM(158), SITE(155858)); }); L244390: t244391; })) ? get(self, NM(3629), SITE(155856)) : null); Value cheer_101041 = ({ const Value t244393 = self; ({ const Value t244394[] = {t_100999, dt_101001}; invoke(t244393, NM(2122), SITE(155859), t244394, uint32_t(2)); }); });
if (truthy(ve_101040)) {
(void)({ const Value t244395 = cheer_101041; set(ve_101040, NM(684), t244395, SITE(155860)); t244395; });
}
Value flat11_101042 = Value(function(w17168, "flat11", 0, {x_101002, dt_101001, mo_101029, Value(k_101034), Value(high4_101021), w_101003, hh_101005, lane3_101038, ve_101040, t_100999, top3_101020, Value(eye4_101035), Value(on13_101027), cam_101028, Value(k0_101025), FIN_101006, X_101036, end_101007, sky2_101024, wide4_101010, h4_101004, f3_101009, Value(H6_101022), rival_101000, pos_101008, sc_101026, Value(help_101039), a2_101030, self}, 2));
Value ride6_101043 = ({ const Value t244396 = self; ({ const Value t244397[] = {ve_101040, FIN_101006, end_101007}; invoke(t244396, NM(430), SITE(155861), t244397, uint32_t(3)); }); });
if (!truthy(ride6_101043)) {
{
(void)call(flat11_101042, undefined, nullptr, uint32_t(0));
(void)({ const Value t244403 = (truthy(({ Value t244400; t244400 = ({ const Value t244402 = ({ const Value t244401 = ve_101040; if (t244401.none()) goto L244399; get(t244401, NM(1133), SITE(155864)); }); if (t244402.none()) goto L244399; get(t244402, NM(198), SITE(155865)); }); L244399: t244400; })) ? ({ const Value t244398[] = {get(get(ve_101040, NM(1133), SITE(155862)), NM(198), SITE(155863))}; call(G.within_324, undefined, t244398, uint32_t(1)); }) : null); set(self, NM(527), t244403, SITE(155866)); t244403; });
}
} else {
{
Value R5_101104 = get(self, NM(129), SITE(155867)); Value g_101105 = ({ const Value t244408 = ({ Value t244405; t244405 = ({ const Value t244406 = self; const Value t244407 = get(t244406, NM(3637), SITE(155868)); if (t244407.none()) goto L244404; call(t244407, t244406, nullptr, uint32_t(0)); }); L244404: t244405; }); truthy(t244408) ? t244408 : Value(object()); }); Value c2_101106 = get(sc_101026, NM(1839), SITE(155869)); Value v_101107 = ({ const Value t244410 = get(t_100999, NM(1445), SITE(155870)); !t244410.none() ? t244410 : Value((num(({ const Value t244409 = get(t_100999, NM(1909), SITE(155871)); truthy(t244409) ? t244409 : Value(0.0); })) / 3.6)); }); Value coat3_101108 = ({ const Value t244415 = rival_101000; !truthy(t244415) ? t244415 : ({ const Value t244412 = rival_101000; Value t244411 = get(t244412, NM(1163), SITE(155872)); if (!truthy(t244411)) { t244411 = ({ const Value t244413[] = {get(rival_101000, NM(57), SITE(155874)), ({ const Value t244414[] = {get(rival_101000, NM(65), SITE(155875))}; call(G.idOf_944, undefined, t244414, uint32_t(1)); })}; call(G.other_947, undefined, t244413, uint32_t(2)); }); set(t244412, NM(1163), t244411, SITE(155873)); } t244411; }); });
(void)({ const Value t244416 = get(ve_101040, NM(161), SITE(155876)); set(R5_101104, NM(161), t244416, SITE(155877)); t244416; });
Value hurt_101109 = ({ const Value t244417 = self; ({ const Value t244418[] = {t_100999, rival_101000, dt_101001, get(R5_101104, NM(78), SITE(155878))}; invoke(t244417, NM(499), SITE(155879), t244418, uint32_t(4)); }); }); Value W9_101110 = (truthy(({ const Value t244423 = ({ const Value t244419 = get(sc_101026, NM(2062), SITE(155881)); !truthy(t244419) ? t244419 : get(sc_101026, NM(454), SITE(155882)); }); truthy(t244423) ? t244423 : ({ Value t244421; t244421 = ({ const Value t244422 = get(self, NM(1481), SITE(155883)); if (t244422.none()) goto L244420; get(t244422, NM(133), SITE(155884)); }); L244420: t244421; }); })) ? get(self, NM(1481), SITE(155880)) : null);
(void)({ const Value t244425 = (truthy(W9_101110) ? ({ const Value t244424 = get(W9_101110, NM(516), SITE(155885)); truthy(t244424) ? t244424 : Value(less(pos_101008, Value(0.0), 0)); }) : Value((less(get(sc_101026, NM(454), SITE(155886)), Value(0.0), 1) && (less(lengthOf(get(sc_101026, NM(168), SITE(155887)), SITE(155888)), Value(0.0), 1) || !!truthy(get(sc_101026, NM(2175), SITE(155889))))))); set(R5_101104, NM(585), t244425, SITE(155890)); t244425; });
if (truthy(({ const Value t244426 = rival_101000; !truthy(t244426) ? t244426 : Value(less(dt_101001, Value(0.0), 1)); }))) {
{
Value o_101118 = ({ const Value t244428 = self; Value t244427 = get(t244428, NM(3636), SITE(155891)); if (!truthy(t244427)) { t244427 = made(SHAPE(2314), {get(rival_101000, NM(1821), SITE(155893)), Value(0.0)}); set(t244428, NM(3636), t244427, SITE(155892)); } t244427; });
if ((std::fabs(({ Value t244429 = get(rival_101000, NM(1821), SITE(155894)); (num(t244429) - num(get(o_101118, NM(259), SITE(155895)))); })) > 30.0)) {
(void)({ const double t244430 = 0.0; set(o_101118, NM(194), Value(t244430), SITE(155896)); t244430; });
} else {
(void)({ const Value t244431 = o_101118; const Value t244433 = get(t244431, NM(194), SITE(155897)); const Value t244434 = add(t244433, Value(({ double t244437 = ({ double t244436 = (({ Value t244435 = get(rival_101000, NM(1821), SITE(155898)); (num(t244435) - num(get(o_101118, NM(259), SITE(155899)))); }) / num(dt_101001)); (t244436 - num(get(o_101118, NM(194), SITE(155900)))); }); (t244437 * Jmin(1.0, (num(dt_101001) * 8.0))); }))); set(t244431, NM(194), t244434, SITE(155901)); t244434; });
}
(void)({ const double t244440 = ((({ Value t244439 = get(o_101118, NM(194), SITE(155902)); less(t244439, Value((num(({ const Value t244438 = get(o_101118, NM(4), SITE(155903)); !t244438.none() ? t244438 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_101000, NM(1821), SITE(155904)), FIN_101006, 1)) ? 1.0 : 0.0); set(self, NM(3639), Value(t244440), SITE(155905)); t244440; });
(void)({ const Value t244441 = get(o_101118, NM(194), SITE(155906)); set(o_101118, NM(4), t244441, SITE(155907)); t244441; });
(void)({ const Value t244442 = get(rival_101000, NM(1821), SITE(155908)); set(o_101118, NM(259), t244442, SITE(155909)); t244442; });
}
}
Value dead2_101111 = ({ const Value t244443 = W9_101110; !truthy(t244443) ? t244443 : Value(less(get(get(W9_101110, NM(259), SITE(155910)), NM(1908), SITE(155911)), Value(0.12), 1)); }); Value st4_101112 = made(SHAPE(2315), {({ double t244445 = ({ Value t244444 = add(get(R5_101104, NM(78), SITE(155912)), pos_101008); (num(t244444) - (num(lengthOf(a2_101030, SITE(155913))) / 2.0)); }); add(Value(t244445), (truthy(W9_101110) ? get(get(W9_101110, NM(259), SITE(155914)), NM(399), SITE(155915)) : Value(0.0))); }), v_101107, get(ve_101040, NM(161), SITE(155916)), get(get(self, NM(3630), SITE(155917)), NM(140), SITE(155918)), get(self, NM(57), SITE(155919)), lengthOf(a2_101030, SITE(155920)), Value((({ Value t244446 = get(t_100999, NM(1437), SITE(155921)); equal(t244446, ({ 0.0; undefined; })); }) || less(get(t_100999, NM(1437), SITE(155922)), Value(0.0), 1))), ({ const Value t244447 = sc_101026; ({ const Value t244448[] = {t_100999, get(R5_101104, NM(78), SITE(155923)), ({ const Value t244452 = ({ Value t244450; t244450 = get(({ const Value t244451 = get(ride6_101043, NM(1428), SITE(155924)); if (t244451.none()) goto L244449; get(t244451, NM(1124), SITE(155925)); }), NM(123), SITE(155926)); L244449: t244450; }); truthy(t244452) ? t244452 : Value(0.0); })}; invoke(t244447, NM(1198), SITE(155927), t244448, uint32_t(3)); }); }), mo_101029, ({ const Value t244453 = get(sc_101026, NM(293), SITE(155928)); !truthy(t244453) ? t244453 : made(SHAPE(2316), {(truthy(dead2_101111) ? Value(0.0) : get(get(sc_101026, NM(293), SITE(155929)), NM(484), SITE(155930))), (truthy(dead2_101111) ? Value(0.0) : get(get(sc_101026, NM(293), SITE(155931)), NM(460), SITE(155932))), get(get(sc_101026, NM(293), SITE(155933)), NM(670), SITE(155934)), get(get(sc_101026, NM(293), SITE(155935)), NM(657), SITE(155936))}); }), made(SHAPE(2317), {get(ve_101040, NM(590), SITE(155937)), ({ const Value t244454 = get(t_100999, NM(1822), SITE(155938)); truthy(t244454) ? t244454 : Value(0.0); }), ({ const Value t244455 = get(t_100999, NM(296), SITE(155939)); truthy(t244455) ? t244455 : Value(0.0); }), ({ const Value t244456 = get(t_100999, NM(1820), SITE(155940)); truthy(t244456) ? t244456 : Value(0.0); }), get(self, NM(1804), SITE(155941)), cheer_101041, pos_101008, (help_101039 ? get(self, NM(1833), SITE(155942)) : null), (truthy(({ const Value t244457 = c2_101106; !truthy(t244457) ? t244457 : Value(!truthy(get(c2_101106, NM(2169), SITE(155943)))); })) ? c2_101106 : null), ({ const Value t244462 = rival_101000; !truthy(t244462) ? t244462 : made(SHAPE(2318), {get(rival_101000, NM(1481), SITE(155944)), get(rival_101000, NM(57), SITE(155945)), coat3_101108, get(rival_101000, NM(1821), SITE(155946)), ({ const Value t244461 = ({ Value t244459; t244459 = ({ const Value t244460 = get(self, NM(3636), SITE(155947)); if (t244460.none()) goto L244458; get(t244460, NM(194), SITE(155948)); }); L244458: t244459; }); truthy(t244461) ? t244461 : Value(0.0); }), get(self, NM(3639), SITE(155949))}); })})});
double B13_101113 = (H6_101022 + 4.0); double was_101114 = (less(w_101003, Value(B13_101113), 1) ? (B13_101113 * 0.86) : (num(w_101003) * 0.76)); double lens0_101115 = Jmin((was_101114 * 1.25), (num(w_101003) * 0.76)); Value far7_101116 = made(SHAPE(2319), {Value(lens0_101115), Value((1.0 - (((((less(w_101003, Value(B13_101113), 1) ? 0.64 : 0.6) * B13_101113) * lens0_101115) / was_101114) / num(h4_101004))))});
if ((less(get(f3_101009, NM(516), SITE(155950)), Value(200.0), 1) && !truthy(get(g_101105, NM(1383), SITE(155951))))) {
{
double low9_101119 = ((num(get(f3_101009, NM(516), SITE(155952))) - 6.0) - high4_101021);
(void)({ const double t244463 = Jmin((lens0_101115 * 0.92), (low9_101119 * 0.5)); set(far7_101116, NM(3627), Value(t244463), SITE(155953)); t244463; });
(void)({ const double t244466 = ({ double t244465 = (low9_101119 - ({ Value t244464 = get(far7_101116, NM(3627), SITE(155954)); (num(t244464) * G.TYRE2_4768); })); (t244465 / (num(h4_101004) - high4_101021)); }); set(far7_101116, NM(308), Value(t244466), SITE(155955)); t244466; });
}
} else {
if (!truthy(get(g_101105, NM(1383), SITE(155956)))) {
{
double box10_101120 = (num(h4_101004) - high4_101021); double low9_101121 = ((box10_101120 - num(get(f3_101009, NM(704), SITE(155957)))) - Jmax(22.0, (box10_101120 * 0.07)));
(void)({ const double t244467 = Jmin(num(get(far7_101116, NM(3627), SITE(155958))), (low9_101121 * 0.56)); set(far7_101116, NM(3627), Value(t244467), SITE(155959)); t244467; });
(void)({ const double t244470 = ({ Value t244469 = get(far7_101116, NM(308), SITE(155960)); Jmin(num(t244469), ((low9_101121 - ({ Value t244468 = get(far7_101116, NM(3627), SITE(155961)); (num(t244468) * G.TYRE2_4768); })) / box10_101120)); }); set(far7_101116, NM(308), Value(t244470), SITE(155962)); t244470; });
}
}
}
(void)({ const Value t244471 = x_101002; invoke(t244471, NM(35), SITE(155963), nullptr, uint32_t(0)); });
(void)({ const Value t244472 = x_101002; invoke(t244472, NM(186), SITE(155964), nullptr, uint32_t(0)); });
(void)({ const Value t244473 = x_101002; ({ const Value t244474[] = {Value(0.0), Value(high4_101021), w_101003, Value((num(hh_101005) - high4_101021))}; invoke(t244473, NM(250), SITE(155965), t244474, uint32_t(4)); }); });
(void)({ const Value t244475 = x_101002; invoke(t244475, NM(322), SITE(155966), nullptr, uint32_t(0)); });
Value lit33_101117 = ({ const Value t244476 = ride6_101043; ({ const Value t244477[] = {x_101002, made(SHAPE(2320), {Value(0.0), Value(high4_101021), w_101003, Value((num(h4_101004) - high4_101021)), get(get(self, NM(78), SITE(155967)), NM(669), SITE(155968))}), st4_101112, ({ Obj* t244478 = object(16); copyInto(t244478, (over23_101012 ? far7_101116 : Value(object()))); t244478->put(NM(704), get(f3_101009, NM(704), SITE(155969))); t244478->put(NM(215), Value(({ double t244482 = (((equal(get(g_101105, NM(1383), SITE(155971)), Value(2.0)) && less(get(G.HUD_66, NM(254), SITE(155972)), Value(3.0), 0)) && less(get(f3_101009, NM(516), SITE(155973)), Value(200.0), 1)) ? ((num(h4_101004) - num(get(f3_101009, NM(516), SITE(155970)))) + 14.0) : 0.0); Jmax(t244482, num(({ Value t244481 = add(Value(6.0), get(f3_101009, NM(704), SITE(155974))); add(t244481, (equal(get(g_101105, NM(1383), SITE(155978)), Value(2.0)) ? ({ const Value t244480 = ({ const Value t244479[] = {Value(1.0)}; call(G.stoop_65, undefined, t244479, uint32_t(1)); }); truthy(t244480) ? t244480 : Value(((over23_101012 && (equal(get(G.HUD_66, NM(254), SITE(155976)), Value(1.0)) || equal(get(G.HUD_66, NM(254), SITE(155977)), Value(2.0)))) ? (less(global(NM(10), SITE(155975)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t244478->put(NM(504), Value((over23_101012 && less(get(G.HUD_66, NM(254), SITE(155979)), Value(2.0), 1)))); t244478->put(NM(1481), (on13_101027 ? get(self, NM(1481), SITE(155980)) : null)); t244478->put(NM(3448), hurt_101109); t244478->put(NM(1383), ({ const Value t244483 = get(g_101105, NM(1383), SITE(155981)); truthy(t244483) ? t244483 : Value(0.0); })); t244478->put(NM(160), t_100999); t244478->put(NM(2287), get(self, NM(1075), SITE(155982))); t244478->put(NM(224), Value(({ Value t244486 = ({ const Value t244484[] = {({ const Value t244485 = get(self, NM(984), SITE(155983)); truthy(t244485) ? t244485 : Value(0.0); })}; call(G.ease11_4764, undefined, t244484, uint32_t(1)); }); (num(t244486) * (truthy(wide4_101010) ? 0.4 : 1.0)); }))); t244478->put(NM(331), wide4_101010); t244478->put(NM(1849), Value(1.0)); t244478->put(NM(455), Value(function(w17171, "floor", 0, {f3_101009}, 2))); t244478->put(NM(2052), get(f3_101009, NM(2052), SITE(155984))); t244478->put(NM(231), Value((truthy(({ const Value t244488 = ({ const Value t244487 = get(sc_101026, NM(293), SITE(155985)); !truthy(t244487) ? t244487 : Value(!truthy(dead2_101111)); }); !truthy(t244488) ? t244488 : Value((less(get(get(sc_101026, NM(293), SITE(155986)), NM(484), SITE(155987)), Value(0.3), 1) || less(get(get(sc_101026, NM(293), SITE(155988)), NM(460), SITE(155989)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t244478->put(NM(2293), get(self, NM(2293), SITE(155990))); Value{t244478}; }), flat11_101042}; invoke(t244476, NM(339), SITE(155991), t244477, uint32_t(5)); }); });
if (truthy(({ Value t244490; t244490 = ({ const Value t244491 = lit33_101117; if (t244491.none()) goto L244489; get(t244491, NM(247), SITE(155992)); }); L244489: t244490; }))) {
(void)({ const Value t244493 = ({ const Value t244492[] = {get(lit33_101117, NM(247), SITE(155993))}; call(G.within_324, undefined, t244492, uint32_t(1)); }); set(self, NM(527), t244493, SITE(155994)); t244493; });
}
if (less(get(self, NM(2293), SITE(155995)), Value(0.01), 1)) {
(void)({ const Value t244494 = self; const Value t244496 = get(t244494, NM(2293), SITE(155996)); const double t244497 = (num(t244496) * (1.0 - (num(dt_101001) * 3.0))); set(t244494, NM(2293), Value(t244497), SITE(155997)); t244497; });
}
if (truthy(({ const Value t244511 = ({ const Value t244503 = ({ const Value t244502 = ({ const Value t244501 = ({ const Value t244500 = get(ride6_101043, NM(2474), SITE(155998)); !truthy(t244500) ? t244500 : ({ const bool t244499 = !truthy(get(G.HUD_66, NM(254), SITE(155999))); t244499 ? Value(t244499) : ({ const Value t244498 = get(G.HUD_66, NM(1654), SITE(156000)); !truthy(t244498) ? t244498 : Value((mapH_101013 > 0.0)); }); }); }); !truthy(t244501) ? t244501 : rival_101000; }); !truthy(t244502) ? t244502 : Value((std::fabs((num(get(rival_101000, NM(1821), SITE(156001))) - num(pos_101008))) > 25.0)); }); !truthy(t244503) ? t244503 : Value(less(get(t_100999, NM(1822), SITE(156002)), Value(3.0), 0)); }); !truthy(t244511) ? t244511 : Value(!truthy(({ const Value t244510 = ({ const bool t244506 = !truthy(wide4_101010); !t244506 ? Value(t244506) : ({ const Value t244504 = get(get(global(NM(5), SITE(156003)), NM(6), SITE(156004)), NM(18), SITE(156005)); ({ const Value t244505[] = {TX(4899)}; invoke(t244504, NM(2416), SITE(156006), t244505, uint32_t(1)); }); }); }); !truthy(t244510) ? t244510 : Value(({ Value t244509 = add(sky2_101024, Value(26.0)); less(t244509, ({ const Value t244507 = ride6_101043; ({ const Value t244508[] = {Value(0.0), Value((num(w_101003) * 0.5))}; invoke(t244507, NM(2360), SITE(156007), t244508, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t244513 = ({ const Value t244512[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t244512, uint32_t(2)); }); set(x_101002, NM(26), t244513, SITE(156008)); t244513; });
Value s2_101122 = glue({get(rival_101000, NM(65), SITE(156009)), TX(249), ({ const Value t244514 = Value(std::fabs((num(get(rival_101000, NM(1821), SITE(156010))) - num(pos_101008)))); ({ const Value t244515[] = {Value(0.0)}; invoke(t244514, NM(201), SITE(156011), t244515, uint32_t(1)); }); }), TX(13938), (less(get(rival_101000, NM(1821), SITE(156012)), pos_101008, 0) ? TX(5006) : TX(4945))});
(void)({ const Value t244516 = ve_101040; ({ const Value t244517[] = {x_101002, s2_101122, add(get(f3_101009, NM(3640), SITE(156013)), Value(8.0)), add(sky2_101024, Value((truthy(wide4_101010) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(156014))}; invoke(t244516, NM(39), SITE(156015), t244517, uint32_t(5)); }); });
}
}
(void)({ const Value t244518 = x_101002; invoke(t244518, NM(40), SITE(156016), nullptr, uint32_t(0)); });
}
}
{
Value c2_101123 = ({ const Value t244520 = self; Value t244519 = get(t244520, NM(998), SITE(156017)); if (!truthy(t244519)) { t244519 = construct(G.Cover_255, nullptr, uint32_t(0)); set(t244520, NM(998), t244519, SITE(156018)); } t244519; }); Value K_101124 = ({ Value t244522; t244522 = ({ const Value t244523 = ve_101040; if (t244523.none()) goto L244521; get(t244523, NM(1133), SITE(156019)); }); L244521: t244522; }); Value B13_101125 = made(SHAPE(2320), {Value(0.0), Value(high4_101021), w_101003, Value((num(h4_101004) - high4_101021)), get(get(self, NM(78), SITE(156020)), NM(669), SITE(156021))});
if (less(({ const Value t244524 = c2_101123; ({ const Value t244525[] = {({ const Value t244530 = ({ const Value t244526 = get(self, NM(1762), SITE(156022)); !truthy(t244526) ? t244526 : Value(!truthy(get(get(self, NM(3630), SITE(156023)), NM(3631), SITE(156024)))); }); !truthy(t244530) ? t244530 : Value(!truthy(({ Value t244528; t244528 = ({ const Value t244529 = get(self, NM(129), SITE(156025)); if (t244529.none()) goto L244527; get(t244529, NM(585), SITE(156026)); }); L244527: t244528; }))); }), ride6_101043, ({ const Value t244532 = get(t_100999, NM(1445), SITE(156027)); !t244532.none() ? t244532 : Value((num(({ const Value t244531 = get(t_100999, NM(1909), SITE(156028)); truthy(t244531) ? t244531 : Value(0.0); })) / 3.6)); }), dt_101001}; invoke(t244524, NM(429), SITE(156029), t244525, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t244533 = c2_101123; ({ const Value t244534[] = {x_101002, B13_101125, ({ Value t244536; t244536 = ({ const Value t244537 = K_101124; if (t244537.none()) goto L244535; get(t244537, NM(198), SITE(156030)); }); L244535: t244536; }), ({ Value t244539; t244539 = ({ const Value t244540 = ve_101040; if (t244540.none()) goto L244538; get(t244540, NM(1345), SITE(156031)); }); L244538: t244539; }), ({ const Value t244544 = ({ Value t244542; t244542 = ({ const Value t244543 = ride6_101043; if (t244543.none()) goto L244541; get(t244543, NM(308), SITE(156032)); }); L244541: t244542; }); !t244544.none() ? t244544 : Value((truthy(wide4_101010) ? 0.32 : 0.5)); })}; invoke(t244533, NM(339), SITE(156033), t244534, uint32_t(5)); }); });
}
}
bool cab3_101044 = (!!truthy(({ Value t244546; t244546 = ({ const Value t244547 = ride6_101043; if (t244547.none()) goto L244545; get(t244547, NM(2474), SITE(156034)); }); L244545: t244546; })) && equal(({ Value t244549; t244549 = get(({ const Value t244550 = self; const Value t244551 = get(t244550, NM(3637), SITE(156035)); if (t244551.none()) goto L244548; call(t244551, t244550, nullptr, uint32_t(0)); }), NM(1383), SITE(156036)); L244548: t244549; }), Value(2.0)));
if (truthy(wide4_101010)) {
{
Value q2_101126 = ({ const Value t244552 = x_101002; ({ const Value t244553[] = {Value(0.0), Value((num(h4_101004) * 0.56)), Value(0.0), h4_101004}; invoke(t244552, NM(300), SITE(156037), t244553, uint32_t(4)); }); });
(void)({ const Value t244554 = q2_101126; ({ const Value t244555[] = {Value(0.0), TX(5191)}; invoke(t244554, NM(45), SITE(156038), t244555, uint32_t(2)); }); });
(void)({ const Value t244556 = q2_101126; ({ const Value t244557[] = {Value(0.24), glue({TX(21), (cab3_101044 ? Value(0.0) : ({ Value t244558 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t244558, get(G.HUD_66, NM(254), SITE(156039))); })), TX(22)})}; invoke(t244556, NM(45), SITE(156040), t244557, uint32_t(2)); }); });
(void)({ const Value t244559 = q2_101126; ({ const Value t244560[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_66, NM(254), SITE(156042)), Value(2.0), 1) ? Value(0.0) : (cab3_101044 ? Value(0.3) : ({ Value t244561 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t244561, get(G.HUD_66, NM(254), SITE(156041))); }))), TX(22)})}; invoke(t244559, NM(45), SITE(156043), t244560, uint32_t(2)); }); });
(void)({ const Value t244562 = q2_101126; set(x_101002, NM(27), t244562, SITE(156044)); t244562; });
(void)({ const Value t244563 = x_101002; ({ const Value t244564[] = {Value(0.0), Value((num(h4_101004) * 0.56)), w_101003, Value((num(h4_101004) * 0.44))}; invoke(t244563, NM(46), SITE(156045), t244564, uint32_t(4)); }); });
Value u_101127 = ({ const Value t244565 = x_101002; ({ const Value t244566[] = {Value(0.0), Value(0.0), Value(0.0), sky2_101024}; invoke(t244565, NM(300), SITE(156046), t244566, uint32_t(4)); }); });
(void)({ const Value t244567 = u_101127; ({ const Value t244568[] = {Value(0.0), TX(13939)}; invoke(t244567, NM(45), SITE(156047), t244568, uint32_t(2)); }); });
(void)({ const Value t244569 = u_101127; ({ const Value t244570[] = {Value(1.0), TX(5191)}; invoke(t244569, NM(45), SITE(156048), t244570, uint32_t(2)); }); });
(void)({ const Value t244571 = u_101127; set(x_101002, NM(27), t244571, SITE(156049)); t244571; });
(void)({ const Value t244572 = x_101002; ({ const Value t244573[] = {Value(0.0), Value(0.0), w_101003, sky2_101024}; invoke(t244572, NM(46), SITE(156050), t244573, uint32_t(4)); }); });
(void)call(map_101019, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t244574[] = {({ Value t244576; t244576 = get(({ const Value t244577 = self; const Value t244578 = get(t244577, NM(3637), SITE(156051)); if (t244578.none()) goto L244575; call(t244578, t244577, nullptr, uint32_t(0)); }), NM(1383), SITE(156052)); L244575: t244576; }), ride6_101043}; call(G.glare_93, undefined, t244574, uint32_t(2)); });
if (truthy(({ const Value t244580 = ({ const bool t244579 = over23_101012; !t244579 ? Value(t244579) : get(f3_101009, NM(704), SITE(156053)); }); !truthy(t244580) ? t244580 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t244581[] = {x_101002, w_101003, Value(({ double t244582 = ((num(h4_101004) - num(get(f3_101009, NM(704), SITE(156054)))) - 30.0); (t244582 - (60.0 * num(get(G.HUD_66, NM(1371), SITE(156055))))); })), h4_101004, Value(({ double t244583 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1371), SITE(156056))))); (t244583 * num(get(G.EYE_105, NM(36), SITE(156057)))); }))}; call(G.dusk_94, undefined, t244581, uint32_t(5)); });
}
if (over23_101012) {
{
Value q2_101128 = ({ const Value t244584 = x_101002; ({ const Value t244585[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t244586 = add(get(f3_101009, NM(13), SITE(156058)), Value(34.0)); (num(t244586) * (0.35 + (0.3 * num(veil4_101015)))); }))}; invoke(t244584, NM(300), SITE(156059), t244585, uint32_t(4)); }); });
(void)({ const Value t244587 = q2_101128; ({ const Value t244588[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_101015)))), TX(22)})}; invoke(t244587, NM(45), SITE(156060), t244588, uint32_t(2)); }); });
(void)({ const Value t244589 = q2_101128; ({ const Value t244590[] = {Value(1.0), TX(5191)}; invoke(t244589, NM(45), SITE(156061), t244590, uint32_t(2)); }); });
(void)({ const Value t244591 = q2_101128; set(x_101002, NM(27), t244591, SITE(156062)); t244591; });
(void)({ const Value t244592 = x_101002; ({ const Value t244593[] = {Value(0.0), Value(0.0), w_101003, add(get(f3_101009, NM(13), SITE(156063)), Value(34.0))}; invoke(t244592, NM(46), SITE(156064), t244593, uint32_t(4)); }); });
(void)call(map_101019, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_66, NM(254), SITE(156065)), Value(3.0), 0) && !truthy(call(G.few_77, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t244594 = self; ({ const Value t244595[] = {x_101002, t_100999, w_101003, h4_101004, Value(cab3_101044), ({ const Value t244598 = menus_101011; !truthy(t244598) ? t244598 : ({ const Value t244596 = get(get(global(NM(5), SITE(156066)), NM(6), SITE(156067)), NM(18), SITE(156068)); ({ const Value t244597[] = {TX(1845)}; invoke(t244596, NM(2416), SITE(156069), t244597, uint32_t(1)); }); }); })}; invoke(t244594, NM(215), SITE(156070), t244595, uint32_t(6)); }); });
}
}
}
(void)({ const Value t244599 = null; set(self, NM(2372), t244599, SITE(156071)); t244599; });
if ((less(get(t_100999, NM(1822), SITE(156072)), Value(2.0), 2) && less(pos_101008, Value(40.0), 0))) {
(void)({ const Value t244600 = self; ({ const Value t244601[] = {x_101002, add((truthy(wide4_101010) ? get(f3_101009, NM(3640), SITE(156073)) : (truthy(get(f3_101009, NM(558), SITE(156075))) ? get(f3_101009, NM(210), SITE(156074)) : Value(6.0))), Value(4.0)), Value((num(w_101003) - num((truthy(wide4_101010) ? get(f3_101009, NM(3641), SITE(156076)) : (truthy(get(f3_101009, NM(558), SITE(156078))) ? add(get(f3_101009, NM(165), SITE(156077)), Value(4.0)) : Value(12.0)))))), add(sky2_101024, Value((truthy(tall2_101023) ? 8.0 : 2.0))), Value(Jmin((H6_101022 - 6.0), (truthy(wide4_101010) ? 152.0 : (truthy(tall2_101023) ? 178.0 : 124.0)))), t_100999, rival_101000, pos_101008, w_101003, h4_101004}; invoke(t244600, NM(296), SITE(156079), t244601, uint32_t(10)); }); });
}
(void)({ const Value t244602 = self; ({ const Value t244603[] = {f3_101009, (truthy(({ const Value t244610 = ({ const Value t244606 = wide4_101010; truthy(t244606) ? t244606 : Value(less(get(t_100999, NM(1822), SITE(156082)), Value(1.0), 1)); }); truthy(t244610) ? t244610 : Value(!truthy(({ Value t244608; t244608 = ({ const Value t244609 = ride6_101043; if (t244609.none()) goto L244607; get(t244609, NM(2474), SITE(156083)); }); L244607: t244608; }))); })) ? null : ({ const Value t244604 = self; ({ const Value t244605[] = {get(ride6_101043, NM(1428), SITE(156080)), Value(high4_101021), w_101003, hh_101005}; invoke(t244604, NM(3192), SITE(156081), t244605, uint32_t(4)); }); }))}; invoke(t244602, NM(2049), SITE(156084), t244603, uint32_t(2)); }); });
return undefined;
}
// fresh 149186
Value w17308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246089 = made(SHAPE(2339), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(160), SITE(157533)), get(self, NM(160), SITE(157534))}); set(self, NM(581), t246089, SITE(157535)); t246089; });
(void)({ const double t246090 = G.READY2_4825; set(self, NM(2715), Value(t246090), SITE(157536)); t246090; });
return undefined;
}
// function 149813
Value w17362(const Call& c) { (void)c;   const Value c2_101669 = c.fn->held_()[0];  Value x_101674 = c[0]; 
return Value(!equal(x_101674, get(c2_101669, NM(50), SITE(158320))));
}
// deal 149921
Value w17384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_101737 = c[0]; 
if (truthy(({ const Value t247200 = ({ const bool t247197 = ((!truthy(({ const Value t247194 = self; invoke(t247194, NM(3740), SITE(158565), nullptr, uint32_t(0)); })) || !truthy(({ const Value t247195 = self; invoke(t247195, NM(158), SITE(158566), nullptr, uint32_t(0)); }))) || ({ Value t247196 = get(self, NM(2715), SITE(158567)); equal(t247196, Value(G.RUN5_4827)); })); t247197 ? Value(t247197) : get(self, NM(3742), SITE(158568)); }); truthy(t247200) ? t247200 : Value(less(({ const Value t247199 = add(({ const Value t247198 = get(self, NM(3743), SITE(158569)); truthy(t247198) ? t247198 : Value(0.0); }), dt_101737); set(self, NM(3743), t247199, SITE(158570)); t247199; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t247201 = 0.0; set(self, NM(3743), Value(t247201), SITE(158571)); t247201; });
Value need3_101738 = Value(object());
for (Walk t247202(G.HAND2_4838); t247202.next();) { Value g_101739 = t247202.now();
{
(void)({ const Value t247204 = add(({ const Value t247203 = element(need3_101738, g_101739); truthy(t247203) ? t247203 : Value(0.0); }), Value(1.0)); put(need3_101738, g_101739, t247204); t247204; });
if (((({ Value t247205 = get(self, NM(599), SITE(158572)); less(t247205, element(element(G.KIND12_4833, g_101739), 2.0), 0); }) || !truthy(element(get(self, NM(1545), SITE(158573)), g_101739))) || ({ Value t247207 = lengthOf(({ const Value t247206 = element(get(self, NM(685), SITE(158574)), g_101739); truthy(t247206) ? t247206 : Value(array()); }), SITE(158575)); less(t247207, element(need3_101738, g_101739), 3); }))) {
continue;
}
Value S37_101740 = get(self, NM(3690), SITE(158576)); double top3_101741 = (0.36 + (0.7 * num(get(self, NM(599), SITE(158577))))); Value L3_101742 = ({ const Value t247208 = element(get(self, NM(1545), SITE(158578)), g_101739); ({ const Value t247209[] = {Value(function(w17385, "", 1, {Value(top3_101741), g_101739, S37_101740, self}, 2))}; invoke(t247208, NM(53), SITE(158579), t247209, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101742, SITE(158580)))) {
continue;
}
Value c2_101743 = element(L3_101742, double(i32(({ Value t247211 = ({ const Value t247210 = self; invoke(t247210, NM(1308), SITE(158581), nullptr, uint32_t(0)); }); (num(t247211) * num(lengthOf(L3_101742, SITE(158582)))); })) | i32(0.0)));
(void)({ const Value t247215 = ({ const Value t247213 = get(self, NM(685), SITE(158583)); const Value t247214 = g_101739; Value t247212 = element(t247213, t247214); if (!truthy(t247212)) { t247212 = Value(array()); put(t247213, t247214, t247212); } t247212; }); ({ const Value t247216[] = {get(c2_101743, NM(50), SITE(158584))}; invoke(t247215, NM(2), SITE(158585), t247216, uint32_t(1)); }); });
(void)({ const bool t247217 = true; set(self, NM(3742), Value(t247217), SITE(158586)); t247217; });
(void)({ const Value t247220 = ({ const Value t247218 = self; ({ const Value t247219[] = {get(c2_101743, NM(50), SITE(158587))}; invoke(t247218, NM(1247), SITE(158588), t247219, uint32_t(1)); }); }); ({ const Value t247221[] = {Value(function(w17386, "", 0, {self}, 2))}; invoke(t247220, NM(1258), SITE(158589), t247221, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 150018
Value w17397(const Call& c) { (void)c;     Value o_101784 = c[0]; 
return get(o_101784, NM(235), SITE(158761));
}
// function 150212
Value w17442(const Call& c) { Globals& G = *now_; (void)c;     Value e_101867 = c[0]; 
return Value((({ double t247823 = ({ Value t247820 = ({ const Value t247818[] = {e_101867, TX(6721), TX(6511), TX(6724)}; call(G.at13_4849, undefined, t247818, uint32_t(4)); }); (num(t247820) * num(({ Value t247819 = get(e_101867, NM(357), SITE(159069)); add(t247819, Value((0.8 * num(get(e_101867, NM(3775), SITE(159070)))))); }))); }); (t247823 * num(add(Value(0.25), ({ const Value t247821 = e_101867; ({ const Value t247822[] = {Value(35.0), Value(130.0)}; invoke(t247821, NM(427), SITE(159071), t247822, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150246
Value w17473(const Call& c) { (void)c;     Value e_101898 = c[0]; 
return Value((({ Value t248057 = ({ const Value t248053 = e_101898; ({ const Value t248054[] = {TX(2139), TX(14175), TX(79)}; invoke(t248053, NM(54), SITE(159187), t248054, uint32_t(3)); }); }); (num(t248057) * num(({ const Value t248055 = e_101898; ({ const Value t248056[] = {Value((-1.0)), Value(4.0)}; invoke(t248055, NM(410), SITE(159188), t248056, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150290
Value w17514(const Call& c) { (void)c;     Value e_101939 = c[0]; 
return Value((({ Value t248305 = ({ Value t248303 = ({ const Value t248299 = e_101939; ({ const Value t248300[] = {TX(8402)}; invoke(t248299, NM(54), SITE(159306), t248300, uint32_t(1)); }); }); add(t248303, Value((0.4 * num(({ const Value t248301 = e_101939; ({ const Value t248302[] = {TX(232)}; invoke(t248301, NM(54), SITE(159307), t248302, uint32_t(1)); }); }))))); }); (num(t248305) * num(({ Value t248304 = get(e_101939, NM(357), SITE(159308)); add(t248304, Value((0.7 * num(get(e_101939, NM(3775), SITE(159309)))))); }))); }) * 0.7));
}
// function 150311
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value e_101958 = c[0]; 
return Value((({ double t248438 = ({ double t248435 = ({ Value t248432 = ({ const Value t248429 = e_101958; ({ const Value t248430[] = {TX(1951), TX(3419)}; invoke(t248429, NM(54), SITE(159370), t248430, uint32_t(2)); }); }); (num(t248432) * (truthy(({ const Value t248431[] = {e_101958, TX(2443), TX(14191), TX(2114)}; call(G.at13_4849, undefined, t248431, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248435 * num(({ const Value t248433 = e_101958; ({ const Value t248434[] = {Value((-2.0)), Value(3.0)}; invoke(t248433, NM(410), SITE(159371), t248434, uint32_t(2)); }); }))); }); (t248438 * num(add(Value(0.15), ({ const Value t248436 = e_101958; ({ const Value t248437[] = {Value(62.0), Value(205.0)}; invoke(t248436, NM(427), SITE(159372), t248437, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150379
Value w17598(const Call& c) { Globals& G = *now_; (void)c;     Value e_102023 = c[0]; 
return Value(({ double t248944 = ({ double t248941 = ({ double t248940 = ({ double t248937 = ({ Value t248935 = ({ const Value t248931 = e_102023; ({ const Value t248932[] = {Value(195.0), Value(272.0)}; invoke(t248931, NM(427), SITE(159593), t248932, uint32_t(2)); }); }); (num(t248935) * num(({ const Value t248933 = e_102023; ({ const Value t248934[] = {Value(16.0), Value(30.0)}; invoke(t248933, NM(410), SITE(159594), t248934, uint32_t(2)); }); }))); }); (t248937 * num(({ const Value t248936[] = {get(e_102023, NM(142), SITE(159595)), Value(14.0), Value(19.0)}; call(G.up3_4847, undefined, t248936, uint32_t(3)); }))); }); (t248940 * num(({ const Value t248938 = e_102023; ({ const Value t248939[] = {TX(1899), TX(14168)}; invoke(t248938, NM(54), SITE(159596), t248939, uint32_t(2)); }); }))); }); (t248941 * double(less(get(e_102023, NM(209), SITE(159597)), Value(2200.0), 0))); }); (t248944 * (0.4 + (0.6 * num(({ const Value t248942 = e_102023; ({ const Value t248943[] = {Value(37.0)}; invoke(t248942, NM(71), SITE(159598), t248943, uint32_t(1)); }); }))))); }));
}
// function 150408
Value w17617(const Call& c) { Globals& G = *now_; (void)c;     Value e_102045 = c[0]; 
return Value(({ Value t249006 = ({ const Value t249005[] = {get(e_102045, NM(307), SITE(159633)), Value(2.0), Value(5.0)}; call(G.up3_4847, undefined, t249005, uint32_t(3)); }); (num(t249006) * num(get(e_102045, NM(298), SITE(159634)))); }));
}
// function 150573
Value w17727(const Call& c) { (void)c;     Value e_102160 = c[0]; 
return Value(({ double t249660 = ({ double t249659 = ({ Value t249656 = ({ const Value t249652 = e_102160; ({ const Value t249653[] = {TX(1951), TX(3419), TX(232), TX(84)}; invoke(t249652, NM(54), SITE(159977), t249653, uint32_t(4)); }); }); (num(t249656) * num(({ const Value t249654 = e_102160; ({ const Value t249655[] = {Value((-4.0)), Value(2.0)}; invoke(t249654, NM(410), SITE(159978), t249655, uint32_t(2)); }); }))); }); (t249659 * num(({ const Value t249657 = e_102160; ({ const Value t249658[] = {Value(52.0), Value(225.0)}; invoke(t249657, NM(427), SITE(159979), t249658, uint32_t(2)); }); }))); }); (t249660 * (truthy(get(e_102160, NM(1796), SITE(159980))) ? 1.0 : 2.0)); }));
}
// worth 150815
Value w17803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102283 = c[0]; 
Value V5_102284 = element(G.VOX_4875, v_102283); Value e_102285 = get(self, NM(252), SITE(160494)); Value m3_102286 = element(V5_102284, 7.0);
if ((!truthy(({ const Value t250397 = element(V5_102284, 0.0); ({ const Value t250398[] = {get(e_102285, NM(79), SITE(160495))}; invoke(t250397, NM(311), SITE(160496), t250398, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t250399 = self; ({ const Value t250400[] = {v_102283}; invoke(t250399, NM(2892), SITE(160497), t250400, uint32_t(1)); }); }), SITE(160498))))) {
return Value(0.0);
}
Value w_102287 = ({ const Value t250401 = V5_102284; const Value t250402 = element(t250401, Value(6.0)); ({ const Value t250403[] = {e_102285}; call(t250402, t250401, t250403, uint32_t(1)); }); });
if (!less(w_102287, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_102288 = ({ const Value t250404[] = {Value((num(get(e_102285, NM(141), SITE(160499))) * 2.2))}; call(G.lim4_4868, undefined, t250404, uint32_t(1)); });
(void)(w_102287 = Value(({ Value t250406 = w_102287; (num(t250406) * (1.0 - (num(wet7_102288) * (1.0 - num(({ const Value t250405 = get(m3_102286, NM(141), SITE(160500)); !t250405.none() ? t250405 : Value(1.0); })))))); })));
if (less(get(e_102285, NM(278), SITE(160501)), Value(0.2), 1)) {
(void)(w_102287 = Value((num(w_102287) * 0.35)));
}
if (truthy(({ const Value t250407 = get(e_102285, NM(3787), SITE(160502)); !truthy(t250407) ? t250407 : Value(equal(get(m3_102286, NM(3797), SITE(160503)), Value(1.0))); }))) {
(void)(w_102287 = Value((num(w_102287) * 0.35)));
}
(void)(w_102287 = Value(({ Value t250410 = w_102287; (num(t250410) * (1.0 - ({ Value t250409 = ({ const Value t250408[] = {Value(((num(get(e_102285, NM(307), SITE(160504))) - 7.0) / 6.0))}; call(G.lim4_4868, undefined, t250408, uint32_t(1)); }); (num(t250409) * (truthy(get(m3_102286, NM(3797), SITE(160505))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_102287)));
}
// life 151483
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102623 = c[0]; Value t251628 = c[1]; if (t251628.undef()) t251628 = Value(0.0); Value look7_102624 = t251628; 
Value l_102625 = ({ const Value t251629 = get(L3_102623, NM(585), SITE(161662)); ({ const Value t251630[] = {Value(0.0)}; invoke(t251629, NM(349), SITE(161663), t251630, uint32_t(1)); }); });
if (!truthy(get(self, NM(1960), SITE(161664)))) {
return undefined;
}
for (Walk t251631(l_102625); t251631.next();) { Value q2_102627 = t251631.now();
{
Value all6_102628 = ({ const Value t251632 = self; ({ const Value t251633[] = {get(q2_102627, NM(87), SITE(161665))}; invoke(t251632, NM(1053), SITE(161666), t251633, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102628, SITE(161667)))) {
continue;
}
Value k_102629 = element(all6_102628, double(i32(({ Value t251635 = ({ const Value t251634 = self; invoke(t251634, NM(1308), SITE(161668), nullptr, uint32_t(0)); }); (num(t251635) * num(lengthOf(all6_102628, SITE(161669)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102628, SITE(161670)), Value(1.0), 1) && ({ Value t251639 = k_102629; equal(t251639, ({ Value t251637; t251637 = ({ const Value t251638 = get(self, NM(3826), SITE(161671)); if (t251638.none()) goto L251636; element(t251638, get(q2_102627, NM(87), SITE(161672))); }); L251636: t251637; })); }))) {
(void)(k_102629 = element(all6_102628, ({ Value t251642 = add(({ const Value t251640 = all6_102628; ({ const Value t251641[] = {k_102629}; invoke(t251640, NM(388), SITE(161673), t251641, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t251642), num(lengthOf(all6_102628, SITE(161674)))); })));
}
(void)({ Value t251646 = ({ const Value t251644 = self; Value t251643 = get(t251644, NM(3826), SITE(161675)); if (!truthy(t251643)) { t251643 = Value(object()); set(t251644, NM(3826), t251643, SITE(161676)); } t251643; }); Value t251647 = get(q2_102627, NM(87), SITE(161677)); ({ const Value t251645 = k_102629; put(t251646, t251647, t251645); t251645; }); });
const Value t251650 = listOf(({ const Value t251648 = self; ({ const Value t251649[] = {q2_102627, L3_102623, look7_102624}; invoke(t251648, NM(2091), SITE(161678), t251649, uint32_t(3)); }); })); Value v_102630 = element(t251650, 0.0); Value d_102631 = element(t251650, 1.0);
(void)({ const Value t251651 = self; ({ const Value t251652[] = {k_102629, ({ const Value t251653 = get(q2_102627, NM(1004), SITE(161679)); truthy(t251653) ? t251653 : Value(0.0); }), add(get(q2_102627, NM(1052), SITE(161680)), d_102631), made(SHAPE(2402), {v_102630, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_102627, NM(146), SITE(161681))) - 16.0))))), Value((less(get(q2_102627, NM(1052), SITE(161682)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14260), ({ const Value t251654 = get(self, NM(1064), SITE(161683)); !truthy(t251654) ? t251654 : Value(!truthy(get(q2_102627, NM(1543), SITE(161684)))); })})}; invoke(t251651, NM(3733), SITE(161685), t251652, uint32_t(4)); }); });
}
}
double near13_102626 = 0.0;
for (Walk t251655(({ const Value t251658 = self; Value t251657 = get(t251658, NM(3827), SITE(161686)); if (!truthy(t251657)) { t251657 = construct(global(NM(428), SITE(161688)), nullptr, uint32_t(0)); set(t251658, NM(3827), t251657, SITE(161687)); } t251657; })); t251655.next();) { const Value t251656 = listOf(t251655.now()); Value q2_102632 = element(t251656, 0.0); Value b_102633 = element(t251656, 1.0);
if (!truthy(({ const Value t251659 = get(L3_102623, NM(2929), SITE(161689)); ({ const Value t251660[] = {q2_102632}; invoke(t251659, NM(58), SITE(161690), t251660, uint32_t(1)); }); }))) {
{
(void)({ const Value t251661 = get(self, NM(3827), SITE(161691)); ({ const Value t251662[] = {q2_102632}; invoke(t251661, NM(533), SITE(161692), t251662, uint32_t(1)); }); });
(void)({ const bool t251663 = true; set(b_102633, NM(2212), Value(t251663), SITE(161693)); t251663; });
(void)({ const Value t251664 = self; ({ const Value t251665[] = {b_102633, Value(0.8)}; invoke(t251664, NM(3828), SITE(161694), t251665, uint32_t(2)); }); });
}
}
}
for (Walk t251666(get(L3_102623, NM(2929), SITE(161695))); t251666.next();) { Value q2_102634 = t251666.now();
{
Value b_102635 = ({ const Value t251667 = get(self, NM(3827), SITE(161696)); ({ const Value t251668[] = {q2_102634}; invoke(t251667, NM(203), SITE(161697), t251668, uint32_t(1)); }); });
if (!truthy(b_102635)) {
{
(void)({ const Value t251669 = get(self, NM(3827), SITE(161698)); ({ const Value t251670[] = {q2_102634, (b_102635 = Value(object()))}; invoke(t251669, NM(206), SITE(161699), t251670, uint32_t(2)); }); });
(void)({ const Value t251671 = self; ({ const Value t251672[] = {q2_102634, b_102635}; invoke(t251671, NM(3829), SITE(161700), t251672, uint32_t(2)); }); });
}
}
const Value t251675 = listOf(({ const Value t251673 = self; ({ const Value t251674[] = {get(q2_102634, NM(134), SITE(161701)), L3_102623, look7_102624}; invoke(t251673, NM(2091), SITE(161702), t251674, uint32_t(3)); }); })); Value v_102636 = element(t251675, 0.0); Value d_102637 = element(t251675, 1.0);
if (truthy(get(b_102635, NM(793), SITE(161703)))) {
{
Value a2_102638 = get(get(self, NM(2072), SITE(161704)), NM(3736), SITE(161705));
(void)({ const Value t251676 = get(get(b_102635, NM(793), SITE(161706)), NM(793), SITE(161707)); ({ const Value t251677[] = {({ const Value t251678[] = {add(get(q2_102634, NM(1052), SITE(161708)), d_102637)}; call(G.db2_4882, undefined, t251678, uint32_t(1)); }), a2_102638, Value(0.25)}; invoke(t251676, NM(3738), SITE(161709), t251677, uint32_t(3)); }); });
(void)({ Value t251680; t251680 = ({ const Value t251682 = ({ const Value t251681 = get(b_102635, NM(899), SITE(161710)); if (t251681.none()) goto L251679; get(t251681, NM(899), SITE(161711)); }); ({ const Value t251683[] = {v_102636, a2_102638, Value(0.2)}; invoke(t251682, NM(3738), SITE(161712), t251683, uint32_t(3)); }); }); L251679: t251680; });
(void)(near13_102626 = 1.0);
}
}
}
}
(void)({ const double t251684 = near13_102626; set(self, NM(3830), Value(t251684), SITE(161713)); t251684; });
return undefined;
}
// sing 151729
static Sleeper g17914(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_102722 = c[0]; 
if (!truthy(({ const Value t251991 = self; invoke(t251991, NM(945), SITE(161996), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t251992 = self; invoke(t251992, NM(3556), SITE(161997), nullptr, uint32_t(0)); });
Value c2_102723 = get(self, NM(2072), SITE(161998)); Value t0_102724 = get(self, NM(160), SITE(161999)); Value buf2_102725 = (co_await Wait{({ const Value t251993 = self; ({ const Value t251994[] = {add(TX(14266), get(m3_102722, NM(87), SITE(162000)))}; invoke(t251993, NM(3758), SITE(162001), t251994, uint32_t(1)); }); })});
if (truthy(({ const Value t251995 = get(m3_102722, NM(2212), SITE(162002)); truthy(t251995) ? t251995 : Value(!equal(get(self, NM(581), SITE(162003)), m3_102722)); }))) {
co_return undefined;
}
if ((!truthy(buf2_102725) || !equal(c2_102723, get(self, NM(2072), SITE(162004))))) {
{
(void)({ const Value t251996 = null; set(self, NM(581), t251996, SITE(162005)); t251996; });
(void)({ const Value t251997 = add(get(self, NM(160), SITE(162006)), Value(15.0)); set(self, NM(3832), t251997, SITE(162007)); t251997; });
co_return undefined;
}
}
Value s2_102726 = ({ const Value t251998 = c2_102723; invoke(t251998, NM(3759), SITE(162008), nullptr, uint32_t(0)); }); Value g_102727 = ({ const Value t251999 = c2_102723; invoke(t251999, NM(3754), SITE(162009), nullptr, uint32_t(0)); }); Value a2_102728 = add(get(c2_102723, NM(3736), SITE(162010)), Value(0.02));
(void)({ const double t252002 = ({ double t252001 = (num(({ Value t252000 = get(m3_102722, NM(54), SITE(162011)); add(t252000, get(self, NM(160), SITE(162012))); })) - num(t0_102724)); Jmin(t252001, (num(get(buf2_102725, NM(3763), SITE(162013))) - 5.0)); }); set(m3_102722, NM(54), Value(t252002), SITE(162014)); t252002; });
(void)({ const double t252005 = ({ Value t252004 = ({ Value t252003 = get(self, NM(160), SITE(162015)); add(t252003, get(buf2_102725, NM(3763), SITE(162016))); }); (num(t252004) - num(get(m3_102722, NM(54), SITE(162017)))); }); set(m3_102722, NM(80), Value(t252005), SITE(162018)); t252005; });
(void)({ const Value t252006 = buf2_102725; set(s2_102726, NM(1697), t252006, SITE(162019)); t252006; });
(void)({ const Value t252007 = get(g_102727, NM(793), SITE(162020)); ({ const Value t252008[] = {Value(0.0), a2_102728}; invoke(t252007, NM(3761), SITE(162021), t252008, uint32_t(2)); }); });
(void)({ const Value t252009 = get(g_102727, NM(793), SITE(162022)); ({ const Value t252010[] = {Value(1.0), add(a2_102728, Value(0.25))}; invoke(t252009, NM(3762), SITE(162023), t252010, uint32_t(2)); }); });
(void)({ const Value t252011 = get(get(self, NM(615), SITE(162024)), NM(793), SITE(162025)); ({ const Value t252012[] = {({ const Value t252013[] = {({ const Value t252015 = get(({ Value t252014 = get(self, NM(3817), SITE(162026)); element(t252014, get(m3_102722, NM(87), SITE(162027))); }), NM(1052), SITE(162028)); truthy(t252015) ? t252015 : Value(0.0); })}; call(G.db2_4882, undefined, t252013, uint32_t(1)); }), a2_102728}; invoke(t252011, NM(3761), SITE(162029), t252012, uint32_t(2)); }); });
(void)({ const Value t252016 = s2_102726; ({ const Value t252017[] = {g_102727}; invoke(t252016, NM(3746), SITE(162030), t252017, uint32_t(1)); }); });
(void)({ const Value t252018 = g_102727; ({ const Value t252019[] = {get(self, NM(942), SITE(162031))}; invoke(t252018, NM(3746), SITE(162032), t252019, uint32_t(1)); }); });
(void)({ const Value t252020 = Value(function(w17915, "", 0, {g_102727, s2_102726}, 2)); set(s2_102726, NM(3766), t252020, SITE(162033)); t252020; });
(void)({ const Value t252021 = s2_102726; ({ const Value t252022[] = {a2_102728, get(m3_102722, NM(54), SITE(162034))}; invoke(t252021, NM(1077), SITE(162035), t252022, uint32_t(2)); }); });
(void)({ const Value t252023 = get(self, NM(160), SITE(162036)); set(m3_102722, NM(3834), t252023, SITE(162037)); t252023; });
(void)({ const Value t252024 = s2_102726; set(m3_102722, NM(996), t252024, SITE(162038)); t252024; });
(void)({ const Value t252025 = g_102727; set(m3_102722, NM(793), t252025, SITE(162039)); t252025; });
co_return undefined;
}
Value w17914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chain 151875
Value w17937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_102776 = get(get(self, NM(209), SITE(162219)), NM(2072), SITE(162220));
if (equal(c2_102776, get(self, NM(2072), SITE(162221)))) {
{
if (({ Value t252201 = get(self, NM(3837), SITE(162222)); !equal(t252201, get(self, NM(79), SITE(162223))); })) {
(void)({ const Value t252202 = self; invoke(t252202, NM(1884), SITE(162224), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t252203 = c2_102776; set(self, NM(2072), t252203, SITE(162225)); t252203; });
(void)({ const Value t252204 = Value(object()); set(self, NM(321), t252204, SITE(162226)); t252204; });
for (Walk t252205(get(self, NM(1399), SITE(162227))); t252205.next();) { Value v_102782 = t252205.now();
(void)({ const Value t252206 = null; set(v_102782, NM(793), t252206, SITE(162228)); t252206; });
}
Value m3_102777 = get(self, NM(581), SITE(162229));
if (truthy(({ Value t252208; t252208 = ({ const Value t252209 = m3_102777; if (t252209.none()) goto L252207; get(t252209, NM(793), SITE(162230)); }); L252207: t252208; }))) {
{
(void)({ const bool t252210 = true; set(m3_102777, NM(2212), Value(t252210), SITE(162231)); t252210; });
(void)({ const Value t252215 = made(SHAPE(2408), {get(m3_102777, NM(87), SITE(162232)), ({ const Value t252211[] = {Value(({ Value t252213 = ({ Value t252212 = get(m3_102777, NM(54), SITE(162233)); add(t252212, get(self, NM(160), SITE(162234))); }); (num(t252213) - num(get(m3_102777, NM(3834), SITE(162235)))); })), Value(0.0), Value((num(get(({ Value t252214 = get(self, NM(3817), SITE(162236)); element(t252214, get(m3_102777, NM(87), SITE(162237))); }), NM(78), SITE(162238))) - 6.0))}; call(G.lim5_4881, undefined, t252211, uint32_t(3)); }), Value(true)}); set(self, NM(581), t252215, SITE(162239)); t252215; });
}
}

(void)({ const Value t252216 = f17938(Value(0.0), c2_102776); set(self, NM(585), t252216, SITE(162240)); t252216; });
Value top3_102781 = ({ const Value t252217 = c2_102776; invoke(t252217, NM(3747), SITE(162241), nullptr, uint32_t(0)); });
(void)({ const double t252218 = (-10.0); set(get(top3_102781, NM(3748), SITE(162242)), NM(532), Value(t252218), SITE(162243)); t252218; });
(void)({ const double t252219 = 8.0; set(get(top3_102781, NM(818), SITE(162244)), NM(532), Value(t252219), SITE(162245)); t252219; });
(void)({ const double t252220 = 8.0; set(get(top3_102781, NM(1944), SITE(162246)), NM(532), Value(t252220), SITE(162247)); t252220; });
(void)({ const double t252221 = 0.004; set(get(top3_102781, NM(3749), SITE(162248)), NM(532), Value(t252221), SITE(162249)); t252221; });
(void)({ const double t252222 = 0.2; set(get(top3_102781, NM(3750), SITE(162250)), NM(532), Value(t252222), SITE(162251)); t252222; });
(void)({ const Value t252223 = f17939(TX(14159), Value(16000.0), undefined, c2_102776); set(self, NM(318), t252223, SITE(162252)); t252223; });
(void)({ const Value t252224 = get(self, NM(318), SITE(162253)); ({ const Value t252225[] = {top3_102781}; invoke(t252224, NM(3746), SITE(162254), t252225, uint32_t(1)); }); });
(void)({ const Value t252226 = top3_102781; ({ const Value t252227[] = {get(self, NM(585), SITE(162255))}; invoke(t252226, NM(3746), SITE(162256), t252227, uint32_t(1)); }); });
(void)({ const Value t252228 = get(self, NM(585), SITE(162257)); ({ const Value t252229[] = {get(c2_102776, NM(3744), SITE(162258))}; invoke(t252228, NM(3746), SITE(162259), t252229, uint32_t(1)); }); });
(void)({ const Value t252230 = f17938(Value(1.0), c2_102776); set(self, NM(2232), t252230, SITE(162260)); t252230; });
(void)({ const Value t252231 = get(self, NM(2232), SITE(162261)); ({ const Value t252232[] = {get(self, NM(318), SITE(162262))}; invoke(t252231, NM(3746), SITE(162263), t252232, uint32_t(1)); }); });
(void)({ const Value t252233 = f17938(Value(1.0), c2_102776); set(self, NM(942), t252233, SITE(162264)); t252233; });
(void)({ const Value t252234 = f17939(TX(14268), Value(560.0), Value(2.4), c2_102776); set(self, NM(3838), t252234, SITE(162265)); t252234; });
(void)({ const double t252235 = 5.0; set(get(get(self, NM(3838), SITE(162266)), NM(793), SITE(162267)), NM(532), Value(t252235), SITE(162268)); t252235; });
(void)({ const Value t252236 = f17939(TX(14268), Value(2700.0), Value(2.0), c2_102776); set(self, NM(3839), t252236, SITE(162269)); t252236; });
(void)({ const double t252237 = 7.0; set(get(get(self, NM(3839), SITE(162270)), NM(793), SITE(162271)), NM(532), Value(t252237), SITE(162272)); t252237; });
(void)({ const Value t252238 = f17939(TX(14269), Value(8000.0), Value(1.6), c2_102776); set(self, NM(3840), t252238, SITE(162273)); t252238; });
(void)({ const Value t252239 = f17938(Value(0.16), c2_102776); set(self, NM(3841), t252239, SITE(162274)); t252239; });
(void)({ const Value t252240 = f17939(TX(14160), Value(300.0), Value(0.8), c2_102776); set(self, NM(3842), t252240, SITE(162275)); t252240; });
(void)({ const Value t252241 = f17939(TX(14160), Value(240.0), undefined, c2_102776); set(self, NM(3843), t252241, SITE(162276)); t252241; });
(void)({ const Value t252243 = ({ const Value t252242 = c2_102776; invoke(t252242, NM(3844), SITE(162277), nullptr, uint32_t(0)); }); set(self, NM(1347), t252243, SITE(162278)); t252243; });
(void)({ const Value t252244 = f17939(TX(14268), Value(1300.0), Value(0.9), c2_102776); set(self, NM(3845), t252244, SITE(162279)); t252244; });
(void)({ const Value t252245 = f17939(TX(14159), Value(4500.0), Value(0.8), c2_102776); set(self, NM(3846), t252245, SITE(162280)); t252245; });
(void)({ const Value t252246 = f17939(TX(14159), Value(5200.0), undefined, c2_102776); set(self, NM(3847), t252246, SITE(162281)); t252246; });
(void)({ const Value t252247 = f17938(Value(1.0), c2_102776); set(self, NM(615), t252247, SITE(162282)); t252247; });
(void)({ const Value t252248 = f17938(Value(0.0), c2_102776); set(self, NM(404), t252248, SITE(162283)); t252248; });
(void)({ const Value t252249 = f17938(Value(0.16), c2_102776); set(self, NM(3788), t252249, SITE(162284)); t252249; });
(void)({ const Value t252250 = get(self, NM(942), SITE(162285)); ({ const Value t252251[] = {get(self, NM(3842), SITE(162286))}; invoke(t252250, NM(3746), SITE(162287), t252251, uint32_t(1)); }); });
(void)({ const Value t252252 = get(self, NM(3842), SITE(162288)); ({ const Value t252253[] = {get(self, NM(1347), SITE(162289))}; invoke(t252252, NM(3746), SITE(162290), t252253, uint32_t(1)); }); });
(void)({ const Value t252254 = get(self, NM(1347), SITE(162291)); ({ const Value t252255[] = {get(self, NM(3843), SITE(162292))}; invoke(t252254, NM(3746), SITE(162293), t252255, uint32_t(1)); }); });
(void)({ const Value t252256 = get(self, NM(3843), SITE(162294)); ({ const Value t252257[] = {get(self, NM(3838), SITE(162295))}; invoke(t252256, NM(3746), SITE(162296), t252257, uint32_t(1)); }); });
(void)({ const Value t252258 = get(self, NM(3838), SITE(162297)); ({ const Value t252259[] = {get(self, NM(3845), SITE(162298))}; invoke(t252258, NM(3746), SITE(162299), t252259, uint32_t(1)); }); });
(void)({ const Value t252260 = get(self, NM(3845), SITE(162300)); ({ const Value t252261[] = {get(self, NM(3839), SITE(162301))}; invoke(t252260, NM(3746), SITE(162302), t252261, uint32_t(1)); }); });
(void)({ const Value t252262 = get(self, NM(3839), SITE(162303)); ({ const Value t252263[] = {get(self, NM(3846), SITE(162304))}; invoke(t252262, NM(3746), SITE(162305), t252263, uint32_t(1)); }); });
(void)({ const Value t252264 = get(self, NM(3846), SITE(162306)); ({ const Value t252265[] = {get(self, NM(3847), SITE(162307))}; invoke(t252264, NM(3746), SITE(162308), t252265, uint32_t(1)); }); });
(void)({ const Value t252266 = get(self, NM(3847), SITE(162309)); ({ const Value t252267[] = {get(self, NM(615), SITE(162310))}; invoke(t252266, NM(3746), SITE(162311), t252267, uint32_t(1)); }); });
(void)({ const Value t252268 = get(self, NM(3845), SITE(162312)); ({ const Value t252269[] = {get(self, NM(3840), SITE(162313))}; invoke(t252268, NM(3746), SITE(162314), t252269, uint32_t(1)); }); });
(void)({ const Value t252270 = get(self, NM(3840), SITE(162315)); ({ const Value t252271[] = {get(self, NM(3841), SITE(162316))}; invoke(t252270, NM(3746), SITE(162317), t252271, uint32_t(1)); }); });
(void)({ const Value t252272 = get(self, NM(3841), SITE(162318)); ({ const Value t252273[] = {get(self, NM(615), SITE(162319))}; invoke(t252272, NM(3746), SITE(162320), t252273, uint32_t(1)); }); });
(void)({ const Value t252274 = get(self, NM(615), SITE(162321)); ({ const Value t252275[] = {get(self, NM(404), SITE(162322))}; invoke(t252274, NM(3746), SITE(162323), t252275, uint32_t(1)); }); });
(void)({ const Value t252276 = get(self, NM(404), SITE(162324)); ({ const Value t252277[] = {get(self, NM(318), SITE(162325))}; invoke(t252276, NM(3746), SITE(162326), t252277, uint32_t(1)); }); });
for (Walk t252278(G.ABOVE_4890); t252278.next();) { const Value t252279 = listOf(t252278.now()); Value s2_102791 = element(t252279, 0.0); Value g_102792 = element(t252279, 1.0); Value side7_102793 = element(t252279, 2.0); Value dull_102794 = element(t252279, 3.0);
{
Value d_102795 = f17940(s2_102791, c2_102776); Value l_102796 = f17939(TX(14159), dull_102794, undefined, c2_102776); Value e_102797 = f17938(g_102792, c2_102776);
(void)({ const Value t252280 = get(self, NM(3847), SITE(162327)); ({ const Value t252281[] = {d_102795}; invoke(t252280, NM(3746), SITE(162328), t252281, uint32_t(1)); }); });
(void)({ const Value t252282 = d_102795; ({ const Value t252283[] = {l_102796}; invoke(t252282, NM(3746), SITE(162329), t252283, uint32_t(1)); }); });
(void)({ const Value t252284 = l_102796; ({ const Value t252285[] = {e_102797}; invoke(t252284, NM(3746), SITE(162330), t252285, uint32_t(1)); }); });
Value end_102798 = e_102797;
if (truthy(get(c2_102776, NM(3764), SITE(162331)))) {
{
(void)(end_102798 = ({ const Value t252286 = c2_102776; invoke(t252286, NM(3764), SITE(162332), nullptr, uint32_t(0)); }));
(void)({ const Value t252287 = side7_102793; set(get(end_102798, NM(899), SITE(162333)), NM(532), t252287, SITE(162334)); t252287; });
(void)({ const Value t252288 = e_102797; ({ const Value t252289[] = {end_102798}; invoke(t252288, NM(3746), SITE(162335), t252289, uint32_t(1)); }); });
}
}
(void)({ const Value t252290 = end_102798; ({ const Value t252291[] = {get(self, NM(3788), SITE(162336))}; invoke(t252290, NM(3746), SITE(162337), t252291, uint32_t(1)); }); });
}
}
(void)({ const Value t252292 = get(self, NM(3788), SITE(162338)); ({ const Value t252293[] = {get(self, NM(615), SITE(162339))}; invoke(t252292, NM(3746), SITE(162340), t252293, uint32_t(1)); }); });
(void)({ const Value t252294 = self; invoke(t252294, NM(1884), SITE(162341), nullptr, uint32_t(0)); });
return undefined;
}
// D10 151899
Value f17940(Value s2_102789, Value c2_102776) { 
Value d_102790 = ({ const Value t252301 = c2_102776; ({ const Value t252302[] = {Value(0.4)}; invoke(t252301, NM(3751), SITE(162351), t252302, uint32_t(1)); }); });
(void)({ const Value t252303 = s2_102789; set(get(d_102790, NM(3752), SITE(162352)), NM(532), t252303, SITE(162353)); t252303; });
return d_102790;
}
// gain2 152293
Value f17969(Value c2_102951) { 
Value g2_102985 = ({ const Value t252860 = c2_102951; invoke(t252860, NM(3754), SITE(162852), nullptr, uint32_t(0)); });
(void)({ const double t252861 = 0.0; set(get(g2_102985, NM(793), SITE(162853)), NM(532), Value(t252861), SITE(162854)); t252861; });
return g2_102985;
}
// white2 154470
Value f18227(Value q2_104014, Value cover3_103996, Value snow2_103997) { Globals& G = *now_; 
return (less(cover3_103996, Value(0.01), 1) ? ({ const Value t256132[] = {q2_104014, snow2_103997, Value((0.9 * num(cover3_103996)))}; call(G.mixc2_1916, undefined, t256132, uint32_t(3)); }) : q2_104014);
}
// tar 154525
Value w18231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_104040 = c[0]; Value as_104041 = c[1]; Value need3_104042 = c[2]; Value snow2_104043 = c[3]; Value soil_104044 = c[4]; 
Value h4_104045 = get(self, NM(158), SITE(165667)); Value own9_104046 = ({ Value t256154; t256154 = ({ const Value t256155 = get(K_104040, NM(1812), SITE(165668)); if (t256155.none()) goto L256153; get(t256155, NM(1474), SITE(165669)); }); L256153: t256154; }); double gy_104047 = ({ double t256157 = ({ double t256156 = (num(element(as_104041, 0.0)) * 0.3); (t256156 + (num(element(as_104041, 1.0)) * 0.59)); }); (t256157 + (num(element(as_104041, 2.0)) * 0.11)); }); bool race_104048 = !equal(get(self, NM(1208), SITE(165670)), Value(false));
if (race_104048) {
{
(void)(as_104041 = ({ const Value t256158 = self; ({ const Value t256159[] = {({ const Value t256160 = own9_104046; truthy(t256160) ? t256160 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t256158, NM(3887), SITE(165671), t256159, uint32_t(1)); }); }));
(void)({ const Value t256165 = ({ const Value t256161[] = {get(K_104040, NM(36), SITE(165672)), ({ const Value t256162 = self; ({ const Value t256163[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t256162, NM(3887), SITE(165673), t256163, uint32_t(1)); }); }), ({ const Value t256164[] = {get(get(K_104040, NM(198), SITE(165674)), NM(230), SITE(165675)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t256164, uint32_t(3)); })}; call(G.mixc2_1916, undefined, t256161, uint32_t(3)); }); set(K_104040, NM(36), t256165, SITE(165676)); t256165; });
}
}
if (((race_104048 && less(get(h4_104045, NM(1310), SITE(165677)), Value(0.0), 1)) && less(get(get(K_104040, NM(198), SITE(165678)), NM(230), SITE(165679)), Value(0.15), 1))) {
{
Value w_104049 = ({ const Value t256166 = self; ({ const Value t256167[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t256166, NM(3887), SITE(165680), t256167, uint32_t(1)); }); });
(void)(snow2_104043 = ({ const Value t256168 = snow2_104043; ({ const Value t256169[] = {Value(function(w18232, "", 2, {w_104049}, 2))}; invoke(t256168, NM(16), SITE(165681), t256169, uint32_t(1)); }); }));
}
}
(void)({ const Value t256174 = ({ const Value t256170[] = {(race_104048 ? as_104041 : ({ const Value t256171[] = {({ const Value t256172[] = {as_104041, listed({Value(gy_104047), Value(gy_104047), Value((gy_104047 * 1.03))}), Value(0.6)}; call(G.mixc2_1916, undefined, t256172, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_104042)))}; call(G.mixc2_1916, undefined, t256171, uint32_t(3)); })), snow2_104043, Value((0.8 * num(({ const Value t256173[] = {get(h4_104045, NM(1310), SITE(165682)), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t256173, uint32_t(3)); }))))}; call(G.mixc2_1916, undefined, t256170, uint32_t(3)); }); set(self, NM(1345), t256174, SITE(165683)); t256174; });
(void)({ const Value t256177 = ({ const Value t256175[] = {({ const Value t256176[] = {get(self, NM(1345), SITE(165684)), G.WHITE32_4939, Value((0.1 + (0.06 * num(get(get(K_104040, NM(198), SITE(165685)), NM(298), SITE(165686))))))}; call(G.mixc2_1916, undefined, t256176, uint32_t(3)); }), Value(0.8)}; call(G.css2_1915, undefined, t256175, uint32_t(2)); }); set(self, NM(1099), t256177, SITE(165687)); t256177; });
(void)({ const Value t256180 = ({ const Value t256178[] = {({ const Value t256179[] = {soil_104044, G.WHITE32_4939, Value(0.08)}; call(G.mixc2_1916, undefined, t256179, uint32_t(3)); }), Value(0.8)}; call(G.css2_1915, undefined, t256178, uint32_t(2)); }); set(self, NM(3888), t256180, SITE(165688)); t256180; });
return undefined;
}
// X 154910
Value f18281(Value q2_104410, Value box10_104394, Value K_104392, Value s2_104396, Value k_104397) { 
return ({ Value t256943 = ({ Value t256942 = get(box10_104394, NM(7), SITE(166319)); add(t256942, Value(({ Value t256941 = get(box10_104394, NM(4), SITE(166320)); (num(t256941) * num(get(K_104392, NM(54), SITE(166321)))); }))); }); add(t256943, Value(((num(q2_104410) - num(s2_104396)) * num(k_104397)))); });
}
// guests 156147
Value w18401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(157), SITE(167853))) ? ({ const Value t258392 = ({ Value t258389; t258389 = ({ const Value t258391 = get(({ const Value t258390[] = {get(self, NM(157), SITE(167850))}; call(G.liveOf_2029, undefined, t258390, uint32_t(1)); }), NM(1442), SITE(167851)); if (t258391.none()) goto L258388; get(t258391, NM(210), SITE(167852)); }); L258388: t258389; }); truthy(t258392) ? t258392 : Value(array()); }) : Value(array()));
}
// line 156489
Value w18426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105043 = c[0]; Value e_105044 = c[1]; Value y_105045 = c[2]; Value m3_105046 = c[3]; 
Value cab3_105047 = ({ const Value t259004 = ({ const Value t259002 = get(get(global(NM(5), SITE(168642)), NM(6), SITE(168643)), NM(18), SITE(168644)); ({ const Value t259003[] = {TX(4899)}; invoke(t259002, NM(2416), SITE(168645), t259003, uint32_t(1)); }); }); !truthy(t259004) ? t259004 : get(self, NM(1514), SITE(168646)); }); Value x_105048 = (truthy(cab3_105047) ? Value(({ double t259007 = (num(e_105044) - 210.0); Jmin(t259007, num(({ const Value t259005 = get(self, NM(1514), SITE(168647)); ({ const Value t259006[] = {l_105043, Value((num(y_105045) - 17.0)), e_105044, y_105045, Value(1.0)}; invoke(t259005, NM(504), SITE(168648), t259006, uint32_t(5)); }); }))); })) : l_105043);
return made(SHAPE(2324), {x_105048, Value((num(e_105044) - num(x_105048))), y_105045, Value((num(e_105044) - num((truthy(m3_105046) ? (truthy(cab3_105047) ? Value(Jmin(num(x_105048), num(({ const Value t259008 = get(self, NM(1514), SITE(168649)); ({ const Value t259009[] = {m3_105046, Value((num(y_105045) - 17.0)), x_105048, y_105045, Value(1.0)}; invoke(t259008, NM(504), SITE(168650), t259009, uint32_t(5)); }); })))) : m3_105046) : x_105048))))});
}
// log 159271
Value w18762(const Call& c) { (void)c;     Value x_105997 = c[0]; Value k_105998 = c[1]; 
return (equal(k_105998, TX(3044)) ? TX(15103) : TX(15104));
}
// only 159502
Value w18820(const Call& c) { (void)c;     Value x_106057 = c[0]; 
return Value(!truthy(({ const Value t261456 = listed({TX(3050), TX(3049), TX(2487)}); ({ const Value t261457[] = {get(get(x_106057, NM(208), SITE(171137)), NM(479), SITE(171138))}; invoke(t261456, NM(311), SITE(171139), t261457, uint32_t(1)); }); })));
}
// ask 159537
Value w18831(const Call& c) { (void)c;     Value x_106068 = c[0]; 
return (truthy(get(get(x_106068, NM(208), SITE(171155)), NM(1808), SITE(171156))) ? listed({TX(15405), listed({listed({TX(15406), TX(15407), TX(15408)}), listed({TX(2955), TX(15409), TX(14844)})})}) : null);
}
// act 159539
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value x_106071 = c[0]; Value k_106072 = c[1]; Value D10_106073 = c[2]; 
if (!truthy(get(get(get(x_106071, NM(78), SITE(171157)), NM(2064), SITE(171158)), NM(76), SITE(171159)))) {
(void)({ const Value t261469 = TX(3051); set(get(get(x_106071, NM(78), SITE(171160)), NM(2064), SITE(171161)), NM(76), t261469, SITE(171162)); t261469; });
}
if (equal(k_106072, TX(15406))) {
{
(void)({ const double t261470 = 0.0; set(get(x_106071, NM(208), SITE(171163)), NM(1808), Value(t261470), SITE(171164)); t261470; });
(void)({ const Value t261471 = D10_106073; ({ const Value t261472[] = {get(x_106071, NM(78), SITE(171165)), TX(14651)}; invoke(t261471, NM(3995), SITE(171166), t261472, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t261473[] = {x_106071}; call(G.moved_5055, undefined, t261473, uint32_t(1)); }))) {
(void)({ const Value t261474 = D10_106073; ({ const Value t261475[] = {get(x_106071, NM(78), SITE(171167))}; invoke(t261474, NM(2580), SITE(171168), t261475, uint32_t(1)); }); });
}
return undefined;
}
// log 159627
Value w18859(const Call& c) { (void)c;      
return TX(15530);
}
// ride5 160078
Value w18936(const Call& c) { Globals& G = *now_; (void)c;     Value i_106206 = c[0]; 
return ({ const Value t261599 = ({ Value t261598 = made(SHAPE(817), {TX(1572), TX(1632)}); element(t261598, ({ const Value t261597[] = {i_106206}; call(G.kindOf7_5102, undefined, t261597, uint32_t(1)); })); }); truthy(t261599) ? t261599 : TX(2613); });
}
// forNew 160291
Value w18978(const Call& c) { Globals& G = *now_; (void)c;     Value i_106284 = c[0]; 
return ({ const Value t261731 = ({ const Value t261730 = element(G.CARS4_5089, i_106284); !truthy(t261730) ? t261730 : Value(!truthy(({ const Value t261728 = listed({TX(3111), TX(1508)}); ({ const Value t261729[] = {get(element(G.CARS4_5089, i_106284), NM(57), SITE(171423))}; invoke(t261728, NM(311), SITE(171424), t261729, uint32_t(1)); }); }))); }); !truthy(t261731) ? t261731 : Value(less(get(element(G.CARS4_5089, i_106284), NM(2028), SITE(171425)), Value(3.0), 2)); });
}
// noRuns 160349
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106328 = c[0]; Value t261819 = c[1]; if (t261819.undef()) t261819 = Value(2.0); Value dist_106329 = t261819; Value t261820 = c[2]; if (t261820.undef()) t261820 = TX(2); Value ground5_106330 = t261820; 
Value l_106331 = ({ const Value t261825 = ({ const Value t261824 = ({ Value t261822; t261822 = ({ const Value t261823 = car3_106328; if (t261823.none()) goto L261821; get(t261823, NM(1995), SITE(171489)); }); L261821: t261822; }); truthy(t261824) ? t261824 : Value(array()); }); ({ const Value t261826[] = {Value(function(w18999, "", 1, {}, 2))}; invoke(t261825, NM(53), SITE(171490), t261826, uint32_t(1)); }); }); Value same_106332 = ({ const Value t261827 = l_106331; ({ const Value t261828[] = {Value(function(w19000, "", 1, {dist_106329}, 2))}; invoke(t261827, NM(53), SITE(171491), t261828, uint32_t(1)); }); }); Value here3_106333 = ({ const Value t261829 = same_106332; ({ const Value t261830[] = {Value(function(w19001, "", 1, {ground5_106330}, 2))}; invoke(t261829, NM(53), SITE(171492), t261830, uint32_t(1)); }); });
if (!truthy(lengthOf(l_106331, SITE(171493)))) {
return glue({TX(15589), ({ const Value t261831[] = {({ Value t261833; t261833 = ({ const Value t261834 = car3_106328; if (t261834.none()) goto L261832; get(t261834, NM(148), SITE(171494)); }); L261832: t261833; })}; call(G.ride5_5104, undefined, t261831, uint32_t(1)); }), TX(15590)});
}
if (!truthy(lengthOf(same_106332, SITE(171495)))) {
return glue({TX(15591), element(G.OVER4_5187, dist_106329), TX(2888)});
}
if (!truthy(lengthOf(here3_106333, SITE(171496)))) {
return (equal(ground5_106330, TX(14349)) ? TX(15592) : TX(15593));
}
return (truthy(({ const Value t261835 = here3_106333; ({ const Value t261836[] = {Value(function(w19002, "", 1, {}, 2))}; invoke(t261835, NM(56), SITE(171497), t261836, uint32_t(1)); }); })) ? TX(15594) : TX(15595));
}
// stamp2 160358
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106341 = c[0]; 
return ({ double t261842 = ({ double t261841 = (num(get(s2_106341, NM(427), SITE(171509))) - 1.0); (t261841 * G.WEEKS_5072); }); add(Value(t261842), get(s2_106341, NM(1983), SITE(171510))); });
}
// title 160901
Value w19106(const Call& c) { (void)c;     Value r_106490 = c[0]; 
return glue({get(r_106490, NM(153), SITE(171718)), TX(15631)});
}
// horn 161305
Value w19215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106660 = c[0]; Value id_106661 = c[1]; Value n3_106662 = c[2]; 
(void)({ const Value t262672[] = {s2_106660}; call(G.free2_5266, undefined, t262672, uint32_t(1)); });
Value c2_106663 = ({ const Value t262673[] = {s2_106660, id_106661}; call(G.own8_5193, undefined, t262673, uint32_t(2)); }); Value h4_106664 = ({ const Value t262674[] = {Value(num(n3_106662))}; call(G.hornAt_5205, undefined, t262674, uint32_t(1)); });
(void)({ const Value t262675[] = {({ const Value t262679 = ({ const Value t262676 = c2_106663; !truthy(t262676) ? t262676 : Value(!truthy(get(c2_106663, NM(1997), SITE(172136)))); }); !truthy(t262679) ? t262679 : Value(({ Value t262678 = get(c2_106663, NM(585), SITE(172137)); less(t262678, ({ const Value t262677[] = {s2_106660}; call(G.stamp2_5192, undefined, t262677, uint32_t(1)); }), 2); })); }), TX(2898)}; call(G.need2_5265, undefined, t262675, uint32_t(2)); });
(void)({ const Value t262680[] = {({ const Value t262684 = h4_106664; !truthy(t262684) ? t262684 : ({ const Value t262682 = ({ const Value t262681[] = {get(c2_106663, NM(148), SITE(172138))}; call(G.hornsFor_5207, undefined, t262681, uint32_t(1)); }); ({ const Value t262683[] = {h4_106664}; invoke(t262682, NM(311), SITE(172139), t262683, uint32_t(1)); }); }); }), TX(15736)}; call(G.need2_5265, undefined, t262680, uint32_t(2)); });
(void)({ const Value t262685[] = {Value(({ Value t262686 = get(c2_106663, NM(942), SITE(172140)); !equal(t262686, get(h4_106664, NM(153), SITE(172141))); })), TX(15737)}; call(G.need2_5265, undefined, t262685, uint32_t(2)); });
(void)({ const Value t262688 = s2_106660; Value t262687 = get(t262688, NM(3195), SITE(172142)); if (!truthy(t262687)) { t262687 = Value(array()); set(t262688, NM(3195), t262687, SITE(172143)); } t262687; });
Value k_106665 = ({ const Value t262689 = get(s2_106660, NM(3195), SITE(172144)); ({ const Value t262690[] = {get(h4_106664, NM(153), SITE(172145))}; invoke(t262689, NM(388), SITE(172146), t262690, uint32_t(1)); }); });
if (less(k_106665, Value(0.0), 0)) {
{
(void)({ const Value t262691[] = {s2_106660, get(h4_106664, NM(513), SITE(172147))}; call(G.cash_5268, undefined, t262691, uint32_t(2)); });
(void)f5339(s2_106660, Value((-num(get(h4_106664, NM(513), SITE(172148))))), TX(3006));
}
} else {
(void)({ const Value t262692 = get(s2_106660, NM(3195), SITE(172149)); ({ const Value t262693[] = {k_106665, Value(1.0)}; invoke(t262692, NM(349), SITE(172150), t262693, uint32_t(2)); }); });
}
if (truthy(({ const Value t262694[] = {c2_106663}; call(G.hornOf_5206, undefined, t262694, uint32_t(1)); }))) {
(void)({ const Value t262695 = get(s2_106660, NM(3195), SITE(172151)); ({ const Value t262696[] = {get(c2_106663, NM(942), SITE(172152))}; invoke(t262695, NM(2), SITE(172153), t262696, uint32_t(1)); }); });
}
(void)({ const Value t262697 = get(h4_106664, NM(153), SITE(172154)); set(c2_106663, NM(942), t262697, SITE(172155)); t262697; });
if (less(k_106665, Value(0.0), 0)) {
(void)({ const Value t262698[] = {s2_106660, (truthy(get(h4_106664, NM(2148), SITE(172164))) ? ({ const Value t262699[] = {s2_106660, TX(15738), listed({glue({get(h4_106664, NM(65), SITE(172156)), TX(15739), ({ const Value t262700[] = {get(c2_106663, NM(148), SITE(172157))}; call(G.the_5099, undefined, t262700, uint32_t(1)); }), TX(2849), ({ const Value t262701[] = {get(h4_106664, NM(513), SITE(172158))}; call(G.money_5078, undefined, t262701, uint32_t(1)); }), TX(15740)}), glue({TX(15741), ({ const Value t262702[] = {get(h4_106664, NM(65), SITE(172159))}; call(G.low6_5153, undefined, t262702, uint32_t(1)); }), TX(15742)})})}; call(G.say3_5087, undefined, t262699, uint32_t(3)); }) : ({ const Value t262703[] = {s2_106660, TX(665), listed({glue({TX(15743), ({ const Value t262704[] = {get(c2_106663, NM(148), SITE(172160))}; call(G.the_5099, undefined, t262704, uint32_t(1)); }), TX(2852), ({ const Value t262705[] = {get(h4_106664, NM(65), SITE(172161))}; call(G.low6_5153, undefined, t262705, uint32_t(1)); }), TX(15744)}), glue({get(h4_106664, NM(65), SITE(172162)), TX(64), ({ const Value t262706[] = {get(h4_106664, NM(513), SITE(172163))}; call(G.money_5078, undefined, t262706, uint32_t(1)); }), TX(15745)})})}; call(G.say3_5087, undefined, t262703, uint32_t(3)); }))}; call(G.note_5155, undefined, t262698, uint32_t(2)); });
}
return undefined;
}
// function 163078
Value w19411(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107116 = c[0]; 
return ({ const Value t264407[] = {c3_107116}; call(G.winterCar_5317, undefined, t264407, uint32_t(1)); });
}
// function 164692
Value w19677(const Call& c) { (void)c;     Value p3_107730 = c[0]; 
(void)({ const Value t266347 = p3_107730; ({ const Value t266348[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16480)}; invoke(t266347, NM(165), SITE(175855), t266348, uint32_t(5)); }); });
(void)({ const Value t266349 = p3_107730; ({ const Value t266350[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2654), {TX(4059), TX(399), Value(0.0)})}; invoke(t266349, NM(1075), SITE(175856), t266350, uint32_t(5)); }); });
(void)({ const Value t266351 = p3_107730; ({ const Value t266352[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3993), Value(0.006)}; invoke(t266351, NM(210), SITE(175857), t266352, uint32_t(3)); }); });
(void)({ const Value t266353 = p3_107730; ({ const Value t266354[] = {TX(16481), Value(0.33), Value(0.23), Value(0.05), TX(3993)}; invoke(t266353, NM(160), SITE(175858), t266354, uint32_t(5)); }); });
(void)({ const Value t266355 = p3_107730; ({ const Value t266356[] = {Value(0.02), Value(0.28), Value(0.008), TX(3993), Value(0.0)}; invoke(t266355, NM(150), SITE(175859), t266356, uint32_t(5)); }); });
(void)({ const Value t266357 = p3_107730; ({ const Value t266358[] = {Value(0.4), Value(0.28), Value(0.008), TX(3993), Value(0.0)}; invoke(t266357, NM(150), SITE(175860), t266358, uint32_t(5)); }); });
return undefined;
}
// function 166440
Value w19952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108252 = c.fn->held_()[0];  Value p_108253 = c[0]; 
Value s2_108254 = get(c2_108252, NM(78), SITE(176782)); Value d_108255 = ({ const Value t267651[] = {({ const Value t267652 = get(s2_108254, NM(140), SITE(176783)); !t267652.none() ? t267652 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t267651, uint32_t(1)); }); Value lit7_108256 = ({ const bool t267653 = less(d_108255, Value(0.5), 0); t267653 ? Value(t267653) : get(s2_108254, NM(525), SITE(176784)); }); double j_108257 = (truthy(get(s2_108254, NM(149), SITE(176786))) ? (std::sin((num(get(c2_108252, NM(160), SITE(176785))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t267654 = p_108253; ({ const Value t267655[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit7_108256) ? TX(16626) : TX(16627))}; invoke(t267654, NM(165), SITE(176787), t267655, uint32_t(5)); }); });
(void)({ const Value t267656 = p_108253; ({ const Value t267657[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit7_108256) ? TX(4693) : TX(16628)), Value(0.0)}; invoke(t267656, NM(165), SITE(176788), t267657, uint32_t(6)); }); });
(void)({ const Value t267658 = listed({listed({TX(4157), Value(0.16)}), listed({TX(3940), Value(0.36)}), listed({TX(3915), Value(0.56)}), listed({TX(4363), Value(0.78)}), listed({TX(16544), Value(1.0)})}); ({ const Value t267659[] = {Value(function(w19953, "", 2, {s2_108254, p_108253, Value(j_108257)}, 2))}; invoke(t267658, NM(21), SITE(176789), t267659, uint32_t(1)); }); });
(void)({ const Value t267660 = p_108253; ({ const Value t267661[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit7_108256) ? TX(16629) : TX(16630)), Value(0.0)}; invoke(t267660, NM(165), SITE(176790), t267661, uint32_t(6)); }); });
(void)({ const Value t267662 = p_108253; ({ const Value t267663[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit7_108256) ? TX(16544) : TX(16631)), Value(0.0)}; invoke(t267662, NM(150), SITE(176791), t267663, uint32_t(5)); }); });
(void)({ const Value t267664 = p_108253; ({ const Value t267665[] = {glue({TX(16632), Value(0.3), TX(16633), Value((0.18 + (truthy(get(s2_108254, NM(2310), SITE(176792))) ? 0.1 : 0.0))), TX(16634)}), TX(16635), Value(0.0)}; invoke(t267664, NM(253), SITE(176793), t267665, uint32_t(3)); }); });
(void)({ const Value t267666 = p_108253; ({ const Value t267667[] = {TX(16636), TX(16635), Value(0.0)}; invoke(t267666, NM(253), SITE(176794), t267667, uint32_t(3)); }); });
if (truthy(get(s2_108254, NM(2310), SITE(176795)))) {
{
(void)({ const Value t267668 = p_108253; ({ const Value t267669[] = {TX(16637), TX(4354), G.INK12_5491, Value(0.01)}; invoke(t267668, NM(253), SITE(176796), t267669, uint32_t(4)); }); });
(void)({ const Value t267670 = p_108253; ({ const Value t267671[] = {Value(0.36), Value(0.38), Value(0.1), TX(4225), G.INK12_5491, Value(0.01)}; invoke(t267670, NM(150), SITE(176797), t267671, uint32_t(6)); }); });
(void)({ const Value t267672 = p_108253; ({ const Value t267673[] = {TX(16638), TX(6264), Value(0.0)}; invoke(t267672, NM(253), SITE(176798), t267673, uint32_t(3)); }); });
}
}
(void)({ const Value t267674 = p_108253; ({ const Value t267675[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4200), Value(0.0)}; invoke(t267674, NM(165), SITE(176799), t267675, uint32_t(6)); }); });
(void)({ const Value t267676 = p_108253; ({ const Value t267677[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4550), Value(0.05)}; invoke(t267676, NM(210), SITE(176800), t267677, uint32_t(3)); }); });
return undefined;
}
// chest2 166723
Value w20000(const Call& c) { (void)c;     Value p_108391 = c[0]; 
(void)({ const Value t268047 = p_108391; ({ const Value t268048[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t268047, NM(346), SITE(177094), t268048, uint32_t(3)); }); });
for (Walk t268049(listed({Value(0.08), Value(0.6)})); t268049.next();) { Value a2_108392 = t268049.now();
(void)({ const Value t268050 = p_108391; ({ const Value t268051[] = {a2_108392, Value(0.05), Value(0.05), TX(552)}; invoke(t268050, NM(150), SITE(177095), t268051, uint32_t(4)); }); });
}
(void)({ const Value t268052 = p_108391; ({ const Value t268053[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t268054 = p_108391; ({ const Value t268055[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16694)}), listed({Value(1.0), TX(16695)})}; invoke(t268054, NM(271), SITE(177096), t268055, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t268052, NM(165), SITE(177097), t268053, uint32_t(7)); }); });
(void)({ const Value t268056 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t268057[] = {Value(function(w20001, "", 3, {p_108391}, 2)), Value(0.12)}; invoke(t268056, NM(475), SITE(177098), t268057, uint32_t(2)); }); });
(void)({ const Value t268058 = p_108391; ({ const Value t268059[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4204)}; invoke(t268058, NM(165), SITE(177099), t268059, uint32_t(5)); }); });
return undefined;
}
// function 167502
Value w20097(const Call& c) { (void)c;   const Value P16_108630 = c.fn->held_()[0];  Value p_108636 = c[0]; 
return ({ const Value t268793 = p_108636; ({ const Value t268794[] = {get(P16_108630, NM(292), SITE(177630)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t268793, NM(245), SITE(177631), t268794, uint32_t(5)); }); });
}
// function 167545
Value w20116(const Call& c) { (void)c;   const Value f3_108664 = c.fn->held_()[0];  Value q2_108665 = c[0]; 
return ({ const bool t268888 = !equal(({ Value t268885; t268885 = ({ const Value t268886 = get(q2_108665, NM(457), SITE(177687)); if (t268886.none()) goto L268884; get(t268886, NM(57), SITE(177688)); }); L268884: t268885; }), TX(1632)); !t268888 ? Value(t268888) : ({ const Value t268887[] = {q2_108665}; call(f3_108664, undefined, t268887, uint32_t(1)); }); });
}
// function 167773
Value w20139(const Call& c) { (void)c;     Value p4_108730 = c[0]; 
(void)({ const Value t269131 = p4_108730; ({ const Value t269132[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16828)}; invoke(t269131, NM(165), SITE(177811), t269132, uint32_t(5)); }); });
for (Walk t269133(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t269133.next();) { const Value t269134 = listOf(t269133.now()); Value a2_108731 = element(t269134, 0.0); Value b_108732 = element(t269134, 1.0);
(void)({ const Value t269135 = p4_108730; ({ const Value t269136[] = {a2_108731, b_108732, Value(0.018), TX(1764)}; invoke(t269135, NM(150), SITE(177812), t269136, uint32_t(4)); }); });
}
(void)({ const Value t269137 = p4_108730; ({ const Value t269138[] = {TX(4526), Value(0.0), Value(0.12), Value(0.04), TX(1813)}; invoke(t269137, NM(160), SITE(177813), t269138, uint32_t(5)); }); });
return undefined;
}
// function 167782
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108734 = c[0]; 
return ({ const Value t269140[] = {p3_108734, Value(0.56)}; call(G.sack_1866, undefined, t269140, uint32_t(2)); });
}
// function 169247
Value w20272(const Call& c) { Globals& G = *now_; (void)c;     const Value t269916 = listOf(c[0]); Value t_109115 = element(t269916, 0.0); Value k_109116 = element(t269916, 1.0); Value dB_109117 = element(t269916, 2.0); Value at15_109118 = element(t269916, 3.0); Value to2_109119 = element(t269916, 4.0); 
return listed({Value(Jmax(0.0, (num(t_109115) - G.HALF8_5635))), k_109116, dB_109117, at15_109118, ({ const Value t269917 = to2_109119; !truthy(t269917) ? t269917 : Value((num(to2_109119) - G.HALF8_5635)); })});
}
// at 169722
Value w20333(const Call& c) { (void)c;   const Value h4_109258 = c.fn->held_()[0]; const Value a2_109257 = c.fn->held_()[1]; const Value P16_109256 = c.fn->held_()[2];  Value t_109261 = c[0]; 
return made(SHAPE(2670), {({ const Value t270217 = h4_109258; ({ const Value t270218[] = {t_109261}; invoke(t270217, NM(54), SITE(178543), t270218, uint32_t(1)); }); }), listed({Value(function(w20334, "", 1, {t_109261, a2_109257, P16_109256}, 2))})});
}
// due2 170511
Value w20476(const Call& c) { (void)c;      
return Value(0.0);
}
// low9 171078
Value f20555(Value f3_109876, Value p_109858, Value X_109859, Value V5_109838, bool marta_109851, Value k_109840) { 
return ({ const Value t272471 = p_109858; ({ const Value t272472[] = {({ const Value t272473[] = {Value(0.0)}; call(X_109859, undefined, t272473, uint32_t(1)); }), Value(({ Value t272474 = get(V5_109838, NM(8), SITE(180633)); (num(t272474) - ((marta_109851 ? 0.13 : 0.2) * num(k_109840))); })), f3_109876}; invoke(t272471, NM(54), SITE(180634), t272472, uint32_t(3)); }); });
}
// function 171377
Value w20615(const Call& c) { (void)c;   const Value c2_110040 = c.fn->held_()[0];  Value q2_110047 = c[0]; 
return Value(({ Value t272855 = get(q2_110047, NM(148), SITE(181029)); equal(t272855, get(c2_110040, NM(148), SITE(181030))); }));
}
// lit7 172606
double f20804(double a2_110634, Value y_110635) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_110634 - 0.7), 2.0) / 14.0) + (Jpow((num(y_110635) - 1.4), 2.0) / 7.0))))));
}
// cam 172653
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110683 = c[0]; 
Value l_110684 = ({ const Value t274280 = G.lot3_5799; ({ const Value t274281[] = {c2_110683}; invoke(t274280, NM(954), SITE(182023), t274281, uint32_t(1)); }); }); Value e_110685 = ({ const Value t274282 = G.lot3_5799; ({ const Value t274283[] = {l_110684}; invoke(t274282, NM(76), SITE(182024), t274283, uint32_t(1)); }); }); double f3_110686 = Jmin(1.0, ({ Value t274284 = get(c2_110683, NM(194), SITE(182025)); (num(t274284) / num(add(e_110685, Value(2.4)))); }));
if (truthy(get(c2_110683, NM(484), SITE(182026)))) {
return made(SHAPE(246), {Value((num(e_110685) / 2.0)), Value(f3_110686)});
}
Value at15_110687 = ({ const Value t274285 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t274286[] = {Value(function(w20816, "", 2, {l_110684, c2_110683}, 2)), Value(0.0)}; invoke(t274285, NM(475), SITE(182027), t274286, uint32_t(2)); }); }); Value u_110688 = ({ const Value t274287[] = {get(c2_110683, NM(160), SITE(182028)), Value((G.SIGN3_5797 + 0.1)), Value((G.SIGN3_5797 + 1.9))}; call(G.st_5762, undefined, t274287, uint32_t(3)); }); double z_110689 = Jmax(0.6, f3_110686);
return made(SHAPE(246), {({ const Value t274288[] = {at15_110687, ({ const Value t274289[] = {Value((num(get(element(l_110684, 3.0), NM(270), SITE(182029))) - 0.6)), Value(0.0), e_110685}; call(G.clamp48_5759, undefined, t274289, uint32_t(3)); }), u_110688}; call(G.mix34_5760, undefined, t274288, uint32_t(3)); }), ({ const Value t274290[] = {Value(1.0), Value(z_110689), u_110688}; call(G.mix34_5760, undefined, t274290, uint32_t(3)); })});
}
// function 173010
Value w20865(const Call& c) { (void)c;     Value u_110873 = c[0]; 
return listed({Value(({ double t274828 = ((-0.046) + (num(u_110873) * 0.078)); (t274828 + (0.007 * std::sin((num(u_110873) * 31.0)))); })), Value(({ double t274831 = (0.0025 + ({ double t274830 = ({ double t274829 = (0.011 * (1.0 - (0.55 * num(u_110873)))); (t274829 + (less(u_110873, Value(0.16), 0) ? 0.008 : 0.0)); }); (t274830 * std::sin(((num(u_110873) * 31.0) + 1.2))); })); (t274831 + (0.004 * std::sin((num(u_110873) * 9.0)))); }))});
}
// function 173669
Value w20926(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_111203 = num(c.fn->held_()[1]); const double b_111204 = num(c.fn->held_()[2]);  Value v_111207 = c[0]; 
Value e_111208 = ({ double t275857 = (1.1 + (num(v_111207) * 6.9)); add(Value(t275857), ({ const Value t275856[] = {Value(2.0), i_111201->v}; call(G.hash_260, undefined, t275856, uint32_t(2)); })); });
return listed({Value((a2_111203 + (std::cos(num(e_111208)) * ({ double t275859 = (0.088 + (0.008 * num(({ const Value t275858[] = {Value(3.0), i_111201->v}; call(G.hash_260, undefined, t275858, uint32_t(2)); })))); (t275859 - (0.01 * num(v_111207))); })))), Value(({ double t275862 = (b_111204 + (std::sin(num(e_111208)) * ({ double t275861 = (0.078 + (0.01 * num(({ const Value t275860[] = {Value(4.0), i_111201->v}; call(G.hash_260, undefined, t275860, uint32_t(2)); })))); (t275861 - (0.007 * num(v_111207))); }))); (t275862 + (0.008 * (num(v_111207) - 0.5))); }))});
}
// function 173926
Value w20980(const Call& c) { (void)c;     Value q2_111409 = c[0]; 
return element(q2_111409, 1.0);
}
// function 174283
Value w21024(const Call& c) { (void)c;   const Value w_111537 = c.fn->held_()[0]; const Value h4_111538 = c.fn->held_()[1];  Value __111542 = c[0]; Value j_111543 = c[1]; 
return listed({Value(({ double t276686 = (num(w_111537) / 2.0); (t276686 - ((num(add(j_111543, Value(1.0))) * num(w_111537)) / 13.0)); })), Value(({ double t276687 = (-num(h4_111538)); (t276687 + (truthy(Jmod(num(j_111543), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 174545
Value w21060(const Call& c) { (void)c;     Value m3_111678 = c[0]; Value n3_111679 = c[1]; 
return Value((num(m3_111678) - num(n3_111679)));
}
// tarmac2 174813
Value w21098(const Call& c) { Globals& G = *now_; (void)c;     Value p_111891 = c[0]; Value w_111892 = c[1]; Value t277417 = c[2]; if (t277417.undef()) t277417 = TX(17493); Value c2_111893 = t277417; Value t277418 = c[3]; if (t277418.undef()) t277418 = Value(G.BACK6_5891); Value y_111894 = t277418; 
(void)({ const Value t277419 = p_111891; ({ const Value t277420[] = {Value((-0.1)), Value((-2.0)), add(w_111892, Value(0.2)), add(Value(2.0), y_111894), ({ const Value t277421 = p_111891; ({ const Value t277422[] = {Value(0.0), y_111894, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17494)}), listed({Value(1.0), c2_111893})}; invoke(t277421, NM(271), SITE(184421), t277422, uint32_t(6)); }); }), Value(0.0)}; invoke(t277419, NM(165), SITE(184422), t277420, uint32_t(6)); }); });
{ double i_111895 = 0.0;
for (; ({ double t277424 = i_111895; (t277424 < (num(w_111892) * 26.0)); }); (i_111895 = (i_111895 + 1.0))) {
(void)({ const Value t277425 = p_111891; ({ const Value t277426[] = {Value((num(({ const Value t277427[] = {Value(3.0), Value(i_111895)}; call(G.hash_260, undefined, t277427, uint32_t(2)); })) * num(w_111892))), Value((num(y_111894) - ({ Value t277429 = ({ const Value t277428[] = {Value(4.0), Value(i_111895)}; call(G.hash_260, undefined, t277428, uint32_t(2)); }); (num(t277429) * num(add(y_111894, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_111895, 2.0)) ? TX(17495) : TX(17496)), Value(0.0)}; invoke(t277425, NM(165), SITE(184423), t277426, uint32_t(6)); }); });
} }
return undefined;
}
// throw 175120
Value w21133(const Call& c) { (void)c;     Value q2_112048 = c[0]; 
return made(SHAPE(2811), {Value(9.4), Value(8.0), listed({TX(3401), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4484), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1033), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(7090), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4674), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w21134, "live", 2, {q2_112048}, 2))});
}
// function 175599
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112257 = c[0]; 
(void)({ const Value t278403 = p2_112257; ({ const Value t278404[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t278403, NM(346), SITE(184822), t278404, uint32_t(4)); }); });
(void)({ const Value t278405 = p2_112257; ({ const Value t278406[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16780), G.INK21_5887, Value(0.003), Value(0.003)}; invoke(t278405, NM(165), SITE(184823), t278406, uint32_t(8)); }); });
(void)({ const Value t278407 = p2_112257; ({ const Value t278408[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4200), G.INK21_5887, Value(0.003), Value(0.003)}; invoke(t278407, NM(165), SITE(184824), t278408, uint32_t(8)); }); });
(void)({ const Value t278409 = p2_112257; ({ const Value t278410[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17639), Value(0.0)}; invoke(t278409, NM(165), SITE(184825), t278410, uint32_t(6)); }); });
{ double i_112258 = 0.0;
for (; (i_112258 < 5.0); (i_112258 = (i_112258 + 1.0))) {
(void)({ const Value t278412 = p2_112257; ({ const Value t278413[] = {Value((0.12 + (0.05 * num(({ const Value t278414[] = {Value(1.0), Value(i_112258)}; call(G.hash_260, undefined, t278414, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t278415[] = {Value(2.0), Value(i_112258)}; call(G.hash_260, undefined, t278415, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4196), Value(0.0)}; invoke(t278412, NM(165), SITE(184826), t278413, uint32_t(6)); }); });
} }
return undefined;
}
// tint 175810
Value w21254(const Call& c) { (void)c;     Value c2_112351 = c[0]; 
return c2_112351;
}
// function 175892
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112382 = c[0]; 
(void)({ const Value t278836 = p2_112382; ({ const Value t278837[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7200), G.INK21_5887, Value(0.01)}; invoke(t278836, NM(165), SITE(184966), t278837, uint32_t(7)); }); });
{ Box* i_112383 = box(Value(0.0));
for (bool t278838 = false;; t278838 = true) { if (t278838) { i_112383 = box(i_112383->v); (i_112383->v = Value((num(i_112383->v) + 1.0)));
 } if (!less(i_112383->v, Value(7.0), 0)) break;
(void)({ const Value t278839 = p2_112382; ({ const Value t278840[] = {Value((0.14 + (num(i_112383->v) * 0.16))), Value(0.16), Value(function(w21268, "", 1, {Value(reinterpret_cast<uint64_t>(i_112383), 0)}, 2)), Value(0.0)}; invoke(t278839, NM(463), SITE(184967), t278840, uint32_t(4)); }); });
} }
return undefined;
}
// back 175914
Value w21271(const Call& c) { Globals& G = *now_; (void)c;   const bool T5_112389 = truthy(c.fn->held_()[0]);  Value p_112396 = c[0]; Value w_112397 = c[1]; Value h4_112398 = c[2]; 
(void)({ const Value t278857 = p_112396; ({ const Value t278858[] = {Value((-0.1)), Value((-0.1)), add(w_112397, Value(0.2)), add(h4_112398, Value(0.2)), TX(17714), Value(0.0)}; invoke(t278857, NM(165), SITE(184974), t278858, uint32_t(6)); }); });
{ double a2_112399 = 0.0; double n3_112400 = 0.0;
for (; less(Value(a2_112399), w_112397, 0); (n3_112400 = (n3_112400 + 1.0))) {
{
double b_112401 = (0.15 + (num(({ const Value t278860[] = {Value(n3_112400), Value(1.0)}; call(G.hash_260, undefined, t278860, uint32_t(2)); })) * 0.06));
(void)({ const Value t278861 = p_112396; ({ const Value t278862[] = {Value(a2_112399), Value(0.0), Value((b_112401 - 0.008)), h4_112398, glue({TX(2494), Value(double(i32((92.0 + (num(({ const Value t278863[] = {Value(n3_112400), Value(2.0)}; call(G.hash_260, undefined, t278863, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t278864[] = {Value(n3_112400), Value(2.0)}; call(G.hash_260, undefined, t278864, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t278865[] = {Value(n3_112400), Value(2.0)}; call(G.hash_260, undefined, t278865, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t278861, NM(165), SITE(184975), t278862, uint32_t(6)); }); });
(void)(a2_112399 = (a2_112399 + b_112401));
}
} }
(void)({ const Value t278866 = p_112396; ({ const Value t278867[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_112398, TX(4094), Value(0.0)}; invoke(t278866, NM(165), SITE(184976), t278867, uint32_t(6)); }); });
for (Walk t278868(listed({Value(0.5), Value(1.5)})); t278868.next();) { Value y_112402 = t278868.now();
(void)({ const Value t278869 = p_112396; ({ const Value t278870[] = {Value((-0.1)), y_112402, add(w_112397, Value(0.2)), Value(0.08), TX(17715), Value(0.0)}; invoke(t278869, NM(165), SITE(184977), t278870, uint32_t(6)); }); });
}
if (T5_112389) {
{
(void)({ const Value t278871 = p_112396; ({ const Value t278872[] = {Value(0.25), Value(0.0), Value(1.5), h4_112398, TX(17716), G.INK21_5887}; invoke(t278871, NM(165), SITE(184978), t278872, uint32_t(6)); }); });
(void)({ const Value t278873 = p_112396; ({ const Value t278874[] = {Value(0.25), Value(0.7), Value(1.5), h4_112398, TX(17717), Value(0.0)}; invoke(t278873, NM(165), SITE(184979), t278874, uint32_t(6)); }); });
(void)({ const Value t278875 = p_112396; ({ const Value t278876[] = {Value(0.2), Value(0.0), Value(0.1), h4_112398, TX(7198)}; invoke(t278875, NM(165), SITE(184980), t278876, uint32_t(5)); }); });
(void)({ const Value t278877 = p_112396; ({ const Value t278878[] = {Value(1.72), Value(0.0), Value(0.1), h4_112398, TX(7198)}; invoke(t278877, NM(165), SITE(184981), t278878, uint32_t(5)); }); });
{ double i_112403 = 0.0;
for (; (i_112403 < 26.0); (i_112403 = (i_112403 + 1.0))) {
(void)({ const Value t278880 = p_112396; ({ const Value t278881[] = {listed({listed({Value((0.3 + (num(({ const Value t278882[] = {Value(i_112403), Value(3.0)}; call(G.hash_260, undefined, t278882, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t278883[] = {Value(i_112403), Value(3.0)}; call(G.hash_260, undefined, t278883, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t278884[] = {Value(i_112403), Value(4.0)}; call(G.hash_260, undefined, t278884, uint32_t(2)); })))))})}), TX(16799), Value(0.012)}; invoke(t278880, NM(210), SITE(184982), t278881, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278885 = p_112396; ({ const Value t278886[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7198)}; invoke(t278885, NM(165), SITE(184983), t278886, uint32_t(5)); }); });
{ double i_112404 = 0.0;
for (; (i_112404 < 6.0); (i_112404 = (i_112404 + 1.0))) {
{
(void)({ const Value t278888 = p_112396; ({ const Value t278889[] = {Value((4.76 + (i_112404 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4421), G.INK21_5887, Value(0.01)}; invoke(t278888, NM(165), SITE(184984), t278889, uint32_t(7)); }); });
(void)({ const Value t278890 = p_112396; ({ const Value t278891[] = {Value((4.8 + (i_112404 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16808), Value(0.0)}; invoke(t278890, NM(165), SITE(184985), t278891, uint32_t(6)); }); });
}
} }
(void)({ const Value t278892[] = {p_112396, w_112397, TX(17718), Value(0.06)}; call(G.tarmac2_5908, undefined, t278892, uint32_t(4)); });
return undefined;
}
// eye3 176494
Value w21331(const Call& c) { Globals& G = *now_; (void)c;     Value p_112606 = c[0]; Value a2_112607 = c[1]; Value y_112608 = c[2]; Value t279318 = c[3]; if (t279318.undef()) t279318 = Value(object()); Value o_112609 = t279318; 
(void)({ const Value t279319 = p_112606; ({ const Value t279320[] = {Value((num(a2_112607) - 0.035)), y_112608, Value(0.07), Value(0.5), TX(1740)}; invoke(t279319, NM(165), SITE(185254), t279320, uint32_t(5)); }); });
(void)({ const Value t279321 = p_112606; ({ const Value t279322[] = {Value((num(a2_112607) - 0.13)), add(y_112608, Value(0.5)), Value(0.26), Value(0.17), TX(4561), G.INK22_5942, Value(0.02)}; invoke(t279321, NM(165), SITE(185255), t279322, uint32_t(7)); }); });
(void)({ const Value t279323 = p_112606; ({ const Value t279324[] = {add(a2_112607, Value(0.06)), add(y_112608, Value(0.585)), Value(0.045), TX(17793)}; invoke(t279323, NM(150), SITE(185256), t279324, uint32_t(4)); }); });
(void)({ const Value t279325 = p_112606; ({ const Value t279326[] = {add(a2_112607, Value(0.06)), add(y_112608, Value(0.585)), Value(0.022), (equal(get(o_112609, NM(81), SITE(185257)), Value(0.0)) ? TX(17794) : TX(5853)), Value(0.0)}; invoke(t279325, NM(150), SITE(185258), t279326, uint32_t(5)); }); });
return undefined;
}
// w 176520
double f21337(double u_112630, Value t_112627) { Globals& G = *now_; 
return ((0.11 * u_112630) * num(({ const Value t279365[] = {Value(((num(t_112627) * 4.2) - (u_112630 * 3.4)))}; call(G.sin11_5945, undefined, t279365, uint32_t(1)); })));
}
// back 177044
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value p_112908 = c[0]; Value w_112909 = c[1]; Value h4_112910 = c[2]; 
(void)({ const Value t280159[] = {p_112908, w_112909, h4_112910, made(SHAPE(2865), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17932), TX(17933)})})}; call(G.strip3_5979, undefined, t280159, uint32_t(4)); });
(void)({ const Value t280160[] = {p_112908, w_112909, Value((-0.36)), TX(17860), TX(17861), Value(30.0)}; call(G.grass2_5950, undefined, t280160, uint32_t(6)); });
return undefined;
}
// FAR13 177731
Value w21539(const Call& c) { Globals& G = *now_; (void)c;     Value p_113168 = c[0]; Value w_113169 = c[1]; Value h4_113170 = c[2]; Value t280991 = c[3]; if (t280991.undef()) t280991 = Value(object()); Value o_113171 = t280991; 
double y_113172 = (num(h4_113170) * num(({ const Value t280992 = get(o_113171, NM(8), SITE(186007)); !t280992.none() ? t280992 : Value(0.4); }))); Value k_113173 = ({ const Value t280993 = get(o_113171, NM(87), SITE(186008)); truthy(t280993) ? t280993 : Value(0.36); });
(void)({ Arr* t280994 = array(4); t280994->push(p_113168); t280994->push(w_113169); t280994->push(h4_113170); spread(t280994, ({ const Value t280995 = get(o_113171, NM(352), SITE(186009)); truthy(t280995) ? t280995 : listed({TX(17856), TX(17857)}); })); const Value t280994r = call(G.night10_5906, undefined, t280994->a, uint32_t(t280994->n)); keep(t280994); t280994r; });
if (truthy(get(o_113171, NM(2371), SITE(186010)))) {
(void)({ const Value t280996[] = {p_113168, w_113169, h4_113170, Value((y_113172 + 0.3)), get(o_113171, NM(2371), SITE(186011))}; call(G.stars_5954, undefined, t280996, uint32_t(5)); });
}
if (truthy(get(o_113171, NM(297), SITE(186012)))) {
(void)({ const Value t280997 = p_113168; ({ const Value t280998[] = {Value((num(element(get(o_113171, NM(297), SITE(186013)), 0.0)) * num(w_113169))), add(Value(y_113172), element(get(o_113171, NM(297), SITE(186014)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t280997, NM(245), SITE(186015), t280998, uint32_t(5)); }); });
}
(void)({ const Value t280999 = p_113168; ({ const Value t281000[] = {Value(0.0), Value(y_113172), Value(function(w21540, "", 1, {w_113169, k_113173, o_113171}, 2)), Value(0.0), k_113173}; invoke(t280999, NM(463), SITE(186016), t281000, uint32_t(5)); }); });
(void)({ const Value t281001 = p_113168; ({ const Value t281002[] = {Value((-0.1)), Value((-0.2)), add(w_113169, Value(0.2)), Value((y_113172 + 0.22)), ({ const Value t281003 = get(o_113171, NM(368), SITE(186017)); truthy(t281003) ? t281003 : TX(17516); }), Value(0.0)}; invoke(t281001, NM(165), SITE(186018), t281002, uint32_t(6)); }); });
if (!equal(get(o_113171, NM(444), SITE(186019)), Value(0.0))) {
{
(void)({ const Value t281004 = p_113168; ({ const Value t281005[] = {listed({listed({Value((-0.1)), Value((y_113172 - 0.05))}), listed({add(w_113169, Value(0.1)), Value((y_113172 - 0.02))}), listed({add(w_113169, Value(0.1)), Value((y_113172 - 0.2))}), listed({Value((-0.1)), Value((y_113172 - 0.3))})}), ({ const Value t281006 = get(o_113171, NM(444), SITE(186020)); truthy(t281006) ? t281006 : TX(17858); }), Value(0.0)}; invoke(t281004, NM(259), SITE(186021), t281005, uint32_t(3)); }); });
(void)({ const Value t281007 = p_113168; ({ const Value t281008[] = {listed({listed({Value((-0.1)), Value((y_113172 - 0.05))}), listed({add(w_113169, Value(0.1)), Value((y_113172 - 0.02))})}), TX(17859), Value(0.008)}; invoke(t281007, NM(210), SITE(186022), t281008, uint32_t(3)); }); });
}
}
return undefined;
}
// function 177815
Value w21558(const Call& c) { Globals& G = *now_; (void)c;     Value p_113242 = c[0]; Value w_113243 = c[1]; Value h4_113244 = c[2]; 
(void)({ const Value t281136[] = {p_113242, w_113243, h4_113244, made(SHAPE(2781), {Value(0.36)})}; call(G.FAR13_5993, undefined, t281136, uint32_t(4)); });
(void)({ const Value t281137[] = {p_113242, Value(1.5), Value((num(h4_113244) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5953, undefined, t281137, uint32_t(5)); });
(void)({ const Value t281138 = p_113242; ({ const Value t281139[] = {Value(1.2), Value(((num(h4_113244) * 0.36) - 0.24)), Value(function(w21559, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t281138, NM(463), SITE(186080), t281139, uint32_t(5)); }); });
return undefined;
}
// over 177882
Value w21577(const Call& c) { (void)c;     Value p_113296 = c[0]; 
return ({ const Value t281252 = p_113296; ({ const Value t281253[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t281252, NM(245), SITE(186134), t281253, uint32_t(5)); }); });
}
// function 177948
Value w21590(const Call& c) { Globals& G = *now_; (void)c;     Value p_113339 = c[0]; Value w_113340 = c[1]; Value h4_113341 = c[2]; Value q3_113342 = c[3]; 
bool out10_113343 = less(({ Value t281373; t281373 = ({ const Value t281374 = get(q3_113342, NM(253), SITE(186190)); if (t281374.none()) goto L281372; get(t281374, NM(153), SITE(186191)); }); L281372: t281373; }), Value(20.0), 1);
(void)({ const Value t281375 = p_113339; ({ const Value t281376[] = {Value((-0.1)), Value((-0.1)), add(w_113340, Value(0.2)), add(h4_113341, Value(0.2)), TX(18146), Value(0.0)}; invoke(t281375, NM(165), SITE(186192), t281376, uint32_t(6)); }); });
(void)({ const Value t281377 = p_113339; ({ const Value t281378[] = {Value((-0.1)), Value((-0.1)), add(w_113340, Value(0.2)), Value((num(h4_113341) * 0.2)), ({ const Value t281379 = p_113339; ({ const Value t281380[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113341) * 0.14)), listed({Value(0.0), TX(18147)}), listed({Value(1.0), TX(18148)})}; invoke(t281379, NM(271), SITE(186193), t281380, uint32_t(6)); }); }), Value(0.0)}; invoke(t281377, NM(165), SITE(186194), t281378, uint32_t(6)); }); });
(void)({ const Value t281381 = p_113339; ({ const Value t281382[] = {listed({listed({Value(0.06), Value((num(h4_113341) * 0.14))}), listed({Value(0.98), Value((num(h4_113341) * 0.14))}), listed({Value(0.98), Value((num(h4_113341) * 0.92))}), listed({Value(0.3), Value((num(h4_113341) * 0.92))})}), ({ const Value t281383 = p_113339; ({ const Value t281384[] = {Value(0.0), Value((num(h4_113341) * 0.14)), Value(0.6), h4_113341, listed({Value(0.0), TX(18149)}), listed({Value(0.6), TX(18150)}), listed({Value(1.0), TX(18151)})}; invoke(t281383, NM(271), SITE(186195), t281384, uint32_t(7)); }); }), G.INK22_5942, Value(0.008)}; invoke(t281381, NM(259), SITE(186196), t281382, uint32_t(4)); }); });
(void)({ const Value t281385 = p_113339; ({ const Value t281386[] = {listed({listed({Value(0.4), Value((num(h4_113341) * 0.16))}), listed({Value(0.55), Value((num(h4_113341) * 0.16))}), listed({Value(0.72), Value((num(h4_113341) * 0.9))}), listed({Value(0.57), Value((num(h4_113341) * 0.9))})}), TX(18152), Value(0.0)}; invoke(t281385, NM(259), SITE(186197), t281386, uint32_t(3)); }); });
(void)({ const Value t281387 = p_113339; ({ const Value t281388[] = {listed({listed({Value(0.0), Value((num(h4_113341) * 0.13))}), listed({Value(1.1), Value((num(h4_113341) * 0.13))}), listed({Value(1.1), Value((num(h4_113341) * 0.16))}), listed({Value(0.0), Value((num(h4_113341) * 0.16))})}), TX(5628), Value(0.0)}; invoke(t281387, NM(259), SITE(186198), t281388, uint32_t(3)); }); });
for (Walk t281389(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t281389.next();) { const Value t281390 = listOf(t281389.now()); Value d_113344 = element(t281390, 0.0); Value al_113345 = element(t281390, 1.0);
(void)({ const Value t281391 = p_113339; ({ const Value t281392[] = {TX(17854), add(Value(0.56), d_113344), add(Value(((num(h4_113341) * 0.5) - 0.06)), d_113344), Value(0.25), glue({TX(18153), al_113345, TX(22)}), TX(11), Value(500.0)}; invoke(t281391, NM(160), SITE(186199), t281392, uint32_t(7)); }); });
}
{ double i_113346 = 0.0;
for (; (i_113346 < 70.0); (i_113346 = (i_113346 + 1.0))) {
(void)({ const Value t281394 = p_113339; ({ const Value t281395[] = {Value((0.36 + (0.42 * num(({ const Value t281396[] = {Value(i_113346), Value(1.0)}; call(G.hash_260, undefined, t281396, uint32_t(2)); }))))), Value(({ double t281398 = ((num(h4_113341) * 0.5) - 0.08); (t281398 + (0.22 * num(({ const Value t281397[] = {Value(i_113346), Value(2.0)}; call(G.hash_260, undefined, t281397, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18154), Value(0.0)}; invoke(t281394, NM(165), SITE(186200), t281395, uint32_t(6)); }); });
} }
{ double i_113347 = 0.0;
for (; (i_113347 < 14.0); (i_113347 = (i_113347 + 1.0))) {
(void)({ const Value t281400 = p_113339; ({ const Value t281401[] = {Value((0.38 + (0.36 * num(({ const Value t281402[] = {Value(i_113347), Value(7.0)}; call(G.hash_260, undefined, t281402, uint32_t(2)); }))))), Value(({ double t281404 = ((num(h4_113341) * 0.5) - 0.08); (t281404 - (0.08 * num(({ const Value t281403[] = {Value(i_113347), Value(8.0)}; call(G.hash_260, undefined, t281403, uint32_t(2)); })))); })), Value(0.0022), TX(18155), Value(0.0)}; invoke(t281400, NM(150), SITE(186201), t281401, uint32_t(5)); }); });
} }
if (out10_113343) {
{
(void)({ const Value t281405 = p_113339; ({ const Value t281406[] = {Value(0.72), Value((num(h4_113341) * 0.02)), Value(0.16), Value(0.05), TX(1764), G.INK22_5942, Value(0.02)}; invoke(t281405, NM(165), SITE(186202), t281406, uint32_t(7)); }); });
(void)({ const Value t281407 = p_113339; ({ const Value t281408[] = {Value(0.8), Value(((num(h4_113341) * 0.02) + 0.025)), Value(0.014), TX(5628)}; invoke(t281407, NM(150), SITE(186203), t281408, uint32_t(4)); }); });
}
}
return undefined;
}
// cross 178207
Value w21648(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113519 = c[0]; 
return ({ const Value t281817[] = {Value(0.9), Value(0.0), Value(function(w21649, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4021), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18003), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w21650, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281817, uint32_t(4)); });
}
// constructor 179036
Value w21794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113917 = c[0]; Value app_113918 = c[1]; 
(void)({ const Value t282979 = el2_113917; set(self, NM(355), t282979, SITE(187298)); t282979; });
(void)({ const Value t282980 = app_113918; set(self, NM(3637), t282980, SITE(187299)); t282980; });
(void)({ Value t282982 = ({ const Value t282981 = get(app_113918, NM(305), SITE(187300)); truthy(t282981) ? t282981 : get(app_113918, NM(1434), SITE(187301)); }); f5328(t282982, get(app_113918, NM(4115), SITE(187302))); });
(void)({ const Value t282983[] = {G.own7_4803}; call(G.useNames_5097, undefined, t282983, uint32_t(1)); });
(void)({ const Value t282990 = ({ const Value t282988 = ({ const Value t282986 = ({ const Value t282984[] = {({ const Value t282985[] = {TX(18345), TX(13541)}; construct(global(NM(3355), SITE(187304)), t282985, uint32_t(2)); })}; call(global(NM(1247), SITE(187303)), undefined, t282984, uint32_t(1)); }); ({ const Value t282987[] = {Value(function(w21795, "", 1, {}, 2))}; invoke(t282986, NM(1258), SITE(187305), t282987, uint32_t(1)); }); }); ({ const Value t282989[] = {Value(function(w21796, "", 1, {}, 2))}; invoke(t282988, NM(1258), SITE(187306), t282989, uint32_t(1)); }); }); ({ const Value t282991[] = {Value(function(w21797, "", 0, {}, 2))}; invoke(t282990, NM(2668), SITE(187307), t282991, uint32_t(1)); }); });
(void)({ const Value t282992 = listed({TX(2979)}); set(self, NM(54), t282992, SITE(187308)); t282992; });
(void)({ const Value t282993 = Value(object()); set(self, NM(1908), t282993, SITE(187309)); t282993; });
if (!truthy(({ const Value t282994 = global(NM(5), SITE(187310)); ({ const Value t282995[] = {TX(18346)}; invoke(t282994, NM(4146), SITE(187311), t282995, uint32_t(1)); }); }))) {
{
Value s2_113921 = ({ const Value t282996 = global(NM(5), SITE(187312)); ({ const Value t282997[] = {TX(18347)}; invoke(t282996, NM(41), SITE(187313), t282997, uint32_t(1)); }); });
(void)({ const Value t282998 = TX(18346); set(s2_113921, NM(50), t282998, SITE(187314)); t282998; });
(void)({ const Value t283006 = ({ Value t283005 = ({ Value t283004 = ({ Value t283003 = ({ Value t283002 = ({ Value t283001 = ({ Value t283000 = ({ Value t282999 = G.CSS8_6020; add(t282999, G.CSS_5698); }); add(t283000, G.CSS2_5749); }); add(t283001, G.CSS3_5823); }); add(t283002, G.CSS4_5855); }); add(t283003, G.CSS5_5880); }); add(t283004, G.CSS6_5894); }); add(t283005, G.CSS7_6008); }); set(s2_113921, NM(93), t283006, SITE(187315)); t283006; });
(void)({ const Value t283007 = get(global(NM(5), SITE(187316)), NM(671), SITE(187317)); ({ const Value t283008[] = {s2_113921}; invoke(t283007, NM(2417), SITE(187318), t283008, uint32_t(1)); }); });
}
}
(void)({ const Value t283010 = ({ const Value t283009[] = {app_113918}; construct(G.ShopView_5700, t283009, uint32_t(1)); }); set(self, NM(393), t283010, SITE(187319)); t283010; });
(void)({ const Value t283012 = ({ const Value t283011[] = {app_113918, el2_113917, get(get(self, NM(393), SITE(187320)), NM(1051), SITE(187321))}; construct(G.FilmView_5752, t283011, uint32_t(3)); }); set(self, NM(543), t283012, SITE(187322)); t283012; });
(void)({ const Value t283015 = ({ const Value t283013[] = {({ Obj* t283014 = object(3); copyInto(t283014, app_113918); t283014->put(NM(266), G.h3_6018); t283014->put(NM(1051), get(get(self, NM(393), SITE(187323)), NM(1051), SITE(187324))); Value{t283014}; }), Value(function(w21798, "", 1, {self}, 2))}; construct(G.FirstEvening_5837, t283013, uint32_t(2)); }); set(self, NM(4147), t283015, SITE(187325)); t283015; });
(void)({ const Value t283018 = ({ const Value t283016[] = {({ Obj* t283017 = object(2); copyInto(t283017, app_113918); t283017->put(NM(1051), get(get(self, NM(393), SITE(187326)), NM(1051), SITE(187327))); Value{t283017}; })}; construct(G.LastWeek_5884, t283016, uint32_t(1)); }); set(self, NM(76), t283018, SITE(187328)); t283018; });
(void)({ const Value t283021 = ({ const Value t283019[] = {({ Obj* t283020 = object(2); copyInto(t283020, app_113918); t283020->put(NM(1051), get(get(self, NM(393), SITE(187329)), NM(1051), SITE(187330))); Value{t283020}; })}; construct(G.WeekCard_5926, t283019, uint32_t(1)); }); set(self, NM(581), t283021, SITE(187331)); t283021; });
(void)({ const Value t283024 = ({ const Value t283022[] = {({ Obj* t283023 = object(3); copyInto(t283023, app_113918); t283023->put(NM(1051), get(get(self, NM(393), SITE(187332)), NM(1051), SITE(187333))); t283023->put(NM(1890), Value(function(w21799, "count", 1, {el2_113917}, 2))); Value{t283023}; })}; construct(G.Tin_5862, t283022, uint32_t(1)); }); set(self, NM(1808), t283024, SITE(187334)); t283024; });
(void)({ const Value t283027 = ({ const Value t283025[] = {el2_113917, ({ Obj* t283026 = object(9); copyInto(t283026, app_113918); t283026->put(NM(266), G.h3_6018); t283026->put(NM(1051), get(get(self, NM(393), SITE(187335)), NM(1051), SITE(187336))); t283026->put(NM(2072), Value(function(w21800, "ctx", 0, {self}, 2))); t283026->put(NM(997), Value(function(w21801, "me", 0, {self}, 2))); t283026->put(NM(2069), Value(function(w21802, "scene", 1, {self}, 2))); t283026->put(NM(1368), Value(function(w21803, "after", 2, {self}, 2))); t283026->put(NM(1007), Value(function(w21804, "done", 2, {self}, 2))); t283026->put(NM(2348), Value(function(w21805, "closed", 0, {self}, 2))); Value{t283026}; })}; construct(G.StoryView_6010, t283025, uint32_t(2)); }); set(self, NM(2411), t283027, SITE(187337)); t283027; });
(void)({ const Value t283028 = get(el2_113917, NM(18), SITE(187338)); ({ const Value t283029[] = {TX(4612)}; invoke(t283028, NM(246), SITE(187339), t283029, uint32_t(1)); }); });
(void)({ const Value t283030 = el2_113917; ({ const Value t283031[] = {TX(4489), Value(function(w21806, "", 1, {self}, 2))}; invoke(t283030, NM(2424), SITE(187340), t283031, uint32_t(2)); }); });
(void)({ const Value t283032[] = {TX(18348), Value(function(w21807, "", 0, {el2_113917, self}, 2))}; call(global(NM(2424), SITE(187341)), undefined, t283032, uint32_t(2)); });
for (Walk t283033(listed({TX(4890), TX(4892), TX(4893), TX(18349)})); t283033.next();) { Value n3_113933 = t283033.now();
(void)({ const Value t283034 = el2_113917; ({ const Value t283035[] = {n3_113933, Value(function(w21808, "", 1, {n3_113933, app_113918}, 2)), Value(true)}; invoke(t283034, NM(2424), SITE(187342), t283035, uint32_t(3)); }); });
}
return self;
}
// ctx 179066
Value w21800(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283051 = G.tale_5346; ({ const Value t283052[] = {get(self, NM(78), SITE(187353))}; invoke(t283051, NM(2072), SITE(187354), t283052, uint32_t(1)); }); });
}
// goto 179148
Value w21816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_113941 = restArgs(c, 0); 
(void)({ const Value t283143 = self; invoke(t283143, NM(2183), SITE(187456), nullptr, uint32_t(0)); });
(void)({ const Value t283144 = self; invoke(t283144, NM(1049), SITE(187457), nullptr, uint32_t(0)); });
(void)({ const Value t283145 = at15_113941; set(self, NM(54), t283145, SITE(187458)); t283145; });
(void)({ const Value t283146 = null; set(self, NM(333), t283146, SITE(187459)); t283146; });
(void)({ const Value t283147 = self; invoke(t283147, NM(339), SITE(187460), nullptr, uint32_t(0)); });
return undefined;
}
// function 179178
Value w21818(const Call& c) { (void)c;   const double id_113947 = num(c.fn->held_()[0]);  Value l_113949 = c[0]; 
return Value(equal(get(l_113949, NM(50), SITE(187549)), Value(id_113947)));
}
// function 179439
Value w21850(const Call& c) { (void)c;   const Value e_114007 = c.fn->held_()[0];  Value c2_114019 = c[0]; 
return Value(({ Value t283612 = get(c2_114019, NM(50), SITE(188020)); equal(t283612, get(get(e_114007, NM(271), SITE(188021)), NM(1075), SITE(188022))); }));
}
// hand7 179654
Value f21967(Value a2_114286) { 
return (equal(element(a2_114286, 0.0), TX(2820)) ? TX(2973) : (truthy(({ const Value t284422 = listed({TX(228), TX(2952)}); ({ const Value t284423[] = {element(a2_114286, 0.0)}; invoke(t284422, NM(311), SITE(188821), t284423, uint32_t(1)); }); })) ? TX(2967) : (truthy(({ const Value t284420 = listed({TX(968), TX(4613), TX(4614)}); ({ const Value t284421[] = {element(a2_114286, 0.0)}; invoke(t284420, NM(311), SITE(188820), t284421, uint32_t(1)); }); })) ? element(a2_114286, 3.0) : (equal(element(a2_114286, 0.0), TX(2475)) ? element(a2_114286, 2.0) : null))));
}
// function 179674
Value w21978(const Call& c) { (void)c;     Value c2_114305 = c[0]; 
return get(c2_114305, NM(2042), SITE(188915));
}
// function 180013
Value w22025(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6381();
(void)call(G.keepTank_6080, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181274
Value w22181(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114548 = c.fn->held_()[0];   
return ({ const Value t285727[] = {e_114548}; call(G.atLine_6230, undefined, t285727, uint32_t(1)); });
}
// stepsOf 181610
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value k_114624 = c[0]; 
return (truthy(element(G.BAND4_6288, k_114624)) ? ({ const Value t285945 = element(G.BAND4_6288, k_114624); ({ const Value t285946[] = {Value(function(w22236, "", 1, {}, 2))}; invoke(t285945, NM(506), SITE(190252), t285946, uint32_t(1)); }); }) : ({ const Value t285947 = get(element(G.OPT_6269, k_114624), NM(210), SITE(190253)); ({ const Value t285948[] = {Value(function(w22238, "", 1, {}, 2))}; invoke(t285947, NM(16), SITE(190254), t285948, uint32_t(1)); }); }));
}
// sound 181698
Value w22282(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t286253[] = {({ const Value t286254[] = {TX(18931), f22283(listed({listed({TX(5075), TX(18932)}), listed({TX(303), TX(18933)}), listed({TX(14154), TX(18934)}), listed({TX(1086), TX(18935)})})), (truthy(({ const Value t286256 = G.more7_6270; ({ const Value t286257[] = {TX(18950)}; invoke(t286256, NM(58), SITE(190540), t286257, uint32_t(1)); }); })) ? f22283(listed({listed({TX(3057), TX(18917)}), listed({TX(2874), TX(18936)}), listed({TX(3179), TX(18937)}), listed({TX(2720), TX(18938)}), listed({TX(1136), TX(18939)}), listed({TX(2889), TX(18940)}), listed({TX(18941), TX(18942)}), listed({TX(4674), TX(18943)}), listed({TX(225), TX(18944)}), listed({TX(665), TX(18945)}), listed({TX(3866), TX(18946)}), listed({TX(18947), TX(18948)}), listed({TX(1484), TX(18949)})})) : ({ const Value t286255[] = {TX(18950), TX(18951)}; call(G.unfold_6285, undefined, t286255, uint32_t(2)); }))}; call(G.group7_6286, undefined, t286254, uint32_t(3)); }), ({ Value t286261 = ({ const Value t286258[] = {TX(18952), call(G.talks_6295, undefined, nullptr, uint32_t(0))}; call(G.group7_6286, undefined, t286258, uint32_t(2)); }); add(t286261, ({ const Value t286259[] = {TX(16192), ({ const Value t286260[] = {TX(18953), TX(18954), listed({TX(18761), TX(18762)}), get(G.S36_6058, NM(2407), SITE(190541)), TX(18955)}; call(G.ask_6283, undefined, t286260, uint32_t(5)); })}; call(G.group7_6286, undefined, t286259, uint32_t(2)); })); })}; call(G.cols2_6287, undefined, t286253, uint32_t(2)); })});
}
// blip 182411
Value w22423(const Call& c) { Globals& G = *now_; (void)c;     Value on13_114861 = c[0]; 
return ({ const Value t287060 = G.runs4_6358; ({ const Value t287061[] = {on13_114861}; invoke(t287060, NM(4150), SITE(191219), t287061, uint32_t(1)); }); });
}
// alive 182417
Value w22430(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t287080; t287080 = ({ const Value t287081 = get(G.host3_6039, NM(2072), SITE(191234)); if (t287081.none()) goto L287079; get(t287081, NM(554), SITE(191235)); }); L287079: t287080; }), TX(14161)));
}
// onway 182545
Value w22463(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(G.sheet9_6262, TX(3262)));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f117, "mould.js:30 go4"},
{(const void*)f174, "germanykit.js:63 planted"},
{(const void*)w177, "germanykit.js:65 r"},
{(const void*)f255, "alpsview.js:14 q2"},
{(const void*)f292, "germanyland.js:83 h4"},
{(const void*)f335, "road.js:75 grade"},
{(const void*)f424, "road.js:48 nameOf2"},
{(const void*)w621, "carart.js:1301 function"},
{(const void*)w687, "carart.js:1480 function"},
{(const void*)f756, "massif.js:22 all6"},
{(const void*)w771, "figure.js:156 function"},
{(const void*)f910, "fauna.js:183 head6"},
{(const void*)w928, "fauna.js:216 function"},
{(const void*)f965, "wildkin.js:96 legs"},
{(const void*)w988, "nature.js:22 function"},
{(const void*)g1165, "stationlocal.js:55 function"}, {(const void*)w1165, "stationlocal.js:55 function"},
{(const void*)w1195, "stationlocal.js:70 function"},
{(const void*)w1239, "stationlocal.js:100 n"},
{(const void*)w1289, "stationlocal.js:128 function"},
{(const void*)g1350, "stationlocal.js:171 function"}, {(const void*)w1350, "stationlocal.js:171 function"},
{(const void*)g1354, "stationwild.js:10 function"}, {(const void*)w1354, "stationwild.js:10 function"},
{(const void*)g1392, "stationwild.js:28 function"}, {(const void*)w1392, "stationwild.js:28 function"},
{(const void*)w1422, "stationwild.js:39 function"},
{(const void*)w1446, "stationwild.js:54 function"},
{(const void*)f1503, "stationrest.js:16 pose3"},
{(const void*)f1788, "blobs.js:8 reach4"},
{(const void*)w1901, "roadcut.js:26 function"},
{(const void*)w2051, "light.js:111 function"},
{(const void*)f2123, "roadview.js:384 side7"},
{(const void*)w2167, "roadview.js:444 function"},
{(const void*)w2227, "roadview.js:548 function"},
{(const void*)f2266, "roadview.js:662 top3"},
{(const void*)f2296, "roadview.js:693 lift6"},
{(const void*)f2310, "roadview.js:721 board10"}, {(const void*)w2310, "roadview.js:721 board10"},
{(const void*)f2342, "roadview.js:782 self2"}, {(const void*)w2342, "roadview.js:782 self2"},
{(const void*)f2360, "roadview.js:824 at15"},
{(const void*)w2462, "roadview.js:658 function"},
{(const void*)w2504, "roadview.js:884 function"},
{(const void*)w2541, "alpsland.js:86 function"},
{(const void*)f2643, "nevadaland.js:107 hotel"},
{(const void*)w2672, "nevadaland.js:159 function"},
{(const void*)w2718, "nevadacity.js:133 function"},
{(const void*)w2728, "nevadacity.js:155 function"},
{(const void*)w2734, "nevadacity.js:160 function"},
{(const void*)f3172, "moonlock.js:82 lockWord"}, {(const void*)w3172, "moonlock.js:82 lockWord"},
{(const void*)f3219, "mooncity.js:62 q2"},
{(const void*)w3254, "mooncity.js:108 function"},
{(const void*)f3305, "mooncity.js:147 F7"},
{(const void*)w3407, "moonsky.js:67 function"},
{(const void*)f3427, "moonlockview.js:86 section"},
{(const void*)f3509, "dreamview.js:169 fronts13"}, {(const void*)w3509, "dreamview.js:169 fronts13"},
{(const void*)f3515, "dreamview.js:174 own9"},
{(const void*)w3517, "dreamview.js:174 function"},
{(const void*)f3587, "japantokyo.js:73 leg3"},
{(const void*)f3609, "japantokyo.js:135 flats_"}, {(const void*)w3609, "japantokyo.js:135 flats_"},
{(const void*)w3614, "japantokyo.js:135 function"},
{(const void*)w3625, "japantokyo.js:142 function"},
{(const void*)f3720, "japansights.js:37 signal"},
{(const void*)f3884, "bridges.js:10 marks2"},
{(const void*)f4005, "earth.js:124 to2"},
{(const void*)f4007, "earth.js:127 facet"},
{(const void*)w4099, "borewall.js:39 function"},
{(const void*)w4265, "form3.js:28 function"},
{(const void*)f4324, "form3.js:153 w"},
{(const void*)f4337, "form3.js:159 uv"},
{(const void*)f4362, "form3.js:136 back5"},
{(const void*)w4482, "storypeople.js:15 carla"},
{(const void*)w4515, "meet.js:10 list"},
{(const void*)f4518, "meet.js:38 places2"},
{(const void*)w4527, "meet.js:44 function"},
{(const void*)f4540, "meet.js:18 face5"},
{(const void*)f4576, "meet.js:127 V5"},
{(const void*)w4586, "lines.js:9 line9"},
{(const void*)f4618, "tokyo.js:42 r"},
{(const void*)f4647, "wetland.js:12 spot6"},
{(const void*)w4648, "wetland.js:12 e"},
{(const void*)w4669, "skin.js:13 front"},
{(const void*)w4734, "solid.js:23 function"},
{(const void*)w4812, "solid.js:77 function"},
{(const void*)w4896, "solid.js:153 function"},
{(const void*)w4910, "traffic.js:27 function"},
{(const void*)w4988, "rows.js:10 function"},
{(const void*)f5066, "scene.js:202 arm2"},
{(const void*)f5419, "career.js:471 tell"},
{(const void*)w5498, "career.js:837 function"},
{(const void*)w5559, "career.js:929 function"},
{(const void*)w5702, "shopunder.js:37 at"},
{(const void*)f5789, "shopollie.js:159 swap"}, {(const void*)w5789, "shopollie.js:159 swap"},
{(const void*)w5830, "shopdrive.js:48 function"},
{(const void*)w6016, "shopshed.js:233 function"},
{(const void*)w6120, "shopacts.js:18 function"},
{(const void*)w6170, "shopacts.js:82 at"},
{(const void*)w6277, "shopdeal.js:113 function"},
{(const void*)w6316, "shopbig.js:54 function"},
{(const void*)f6329, "shopfilm.js:50 filmsFor"},
{(const void*)w6426, "main.js:506 function"},
{(const void*)w6671, "draw.js:355 function"},
{(const void*)w6705, "dials2.js:52 max"},
{(const void*)w6714, "dials2.js:68 back"},
{(const void*)w6715, "dials2.js:71 function"},
{(const void*)w6773, "dials2.js:234 max"},
{(const void*)w6919, "dials.js:96 weave"},
{(const void*)w7012, "dials.js:288 up"},
{(const void*)w7060, "dials.js:383 live"},
{(const void*)w7069, "dials.js:396 function"},
{(const void*)w7095, "dials.js:421 cell"},
{(const void*)w7185, "clocks.js:7 function"},
{(const void*)w7198, "clocks.js:23 v"},
{(const void*)w7323, "report.js:10 clear"},
{(const void*)f7387, "ready.js:39 patch6"},
{(const void*)w7430, "motion.js:85 road"},
{(const void*)w7643, "germanyview.js:86 function"},
{(const void*)w7668, "germanyview.js:131 dykesheep"},
{(const void*)w7681, "germanchurches.js:23 draw"},
{(const void*)f7708, "germanydom.js:20 on13"},
{(const void*)w7718, "germanydom.js:42 function"},
{(const void*)w7734, "germanydom.js:58 function"},
{(const void*)w7798, "pumproofs.js:40 function"},
{(const void*)w7817, "germanystation.js:20 below"},
{(const void*)w7879, "alpsview.js:39 farm"},
{(const void*)w7888, "alpsview.js:50 redtrain"},
{(const void*)w7963, "alpsview.js:154 villagers"},
{(const void*)w8035, "germanysights.js:104 function"},
{(const void*)w8117, "germanyland.js:65 has"},
{(const void*)w8126, "germanyland.js:71 share"},
{(const void*)w8163, "germanyregions.js:7 day"},
{(const void*)w8258, "europe.js:23 juniper"},
{(const void*)w8271, "europe.js:68 species"},
{(const void*)w8353, "bodylight.js:5 soft2"},
{(const void*)w8358, "bodylight.js:59 lamp2"},
{(const void*)w8463, "carart.js:1343 function"},
{(const void*)w8499, "roadcars.js:81 box"},
{(const void*)w8530, "roadhorn.js:61 flash"},
{(const void*)w8554, "roadfast.js:12 in"},
{(const void*)w8623, "roadclose.js:60 solve"},
{(const void*)w8635, "roadclose.js:92 halts"},
{(const void*)w8728, "roadhand.js:84 function"},
{(const void*)w8763, "traffic.js:21 push"},
{(const void*)w8796, "traffic.js:85 yields"},
{(const void*)w9113, "stationroom.js:22 function"},
{(const void*)w9136, "stationroom.js:52 function"},
{(const void*)w9192, "roadstop.js:74 flat2"},
{(const void*)w9258, "restplace.js:33 function"},
{(const void*)w9363, "stationplays.js:98 function"},
{(const void*)g9367, "stationplays.js:102 function"}, {(const void*)w9367, "stationplays.js:102 function"},
{(const void*)w9528, "stationlife.js:165 cap"},
{(const void*)w9568, "stationlife.js:207 way"},
{(const void*)w9575, "stationlife.js:217 function"},
{(const void*)w9737, "shopwrecks.js:1 star"},
{(const void*)f9843, "roadage.js:88 line9"}, {(const void*)w9843, "roadage.js:88 line9"},
{(const void*)f9845, "roadage.js:90 near13"}, {(const void*)w9845, "roadage.js:90 near13"},
{(const void*)w9865, "roadage.js:116 function"},
{(const void*)w9962, "cloudpaint.js:167 function"},
{(const void*)w9985, "clouds.js:87 function"},
{(const void*)w10100, "wild.js:77 h"},
{(const void*)w10189, "weatherview.js:110 sunk"},
{(const void*)w10222, "shopthings.js:23 w"},
{(const void*)w10275, "shopthings.js:104 mug"},
{(const void*)w10372, "shopwrecks.js:116 mesh"},
{(const void*)w10414, "roadpaint.js:13 tarCol"},
{(const void*)w10441, "light.js:51 function"},
{(const void*)w10457, "light.js:194 swing"},
{(const void*)w10497, "roadview.js:115 tan"},
{(const void*)f10576, "alpssights.js:46 way3"},
{(const void*)w10578, "alpssights.js:51 threepeaks"},
{(const void*)f10615, "alpsvillage.js:5 mat5"}, {(const void*)w10615, "alpsvillage.js:5 mat5"},
{(const void*)w10758, "alpslittles.js:15 netboats"},
{(const void*)w10802, "alps.js:4 cold"},
{(const void*)w10857, "nevadaview.js:28 stick"},
{(const void*)w10954, "nevadaview.js:273 vultures"},
{(const void*)w10959, "nevadaview.js:277 dogs"},
{(const void*)w11027, "nevadaland.js:29 palmtree"},
{(const void*)w11057, "nevadaland.js:143 function"},
{(const void*)w11201, "nevadasights.js:88 marina"},
{(const void*)w11260, "nevadasights.js:155 function"},
{(const void*)w11267, "nevadasights.js:161 farmhouse"},
{(const void*)w11281, "nevadalittles.js:12 one4"},
{(const void*)w11349, "nevadalittles.js:100 function"},
{(const void*)w11355, "nevadalittles.js:107 swimmers"},
{(const void*)w11465, "nevadacity.js:79 function"},
{(const void*)f11534, "africaplants.js:23 h4"},
{(const void*)w11558, "africaplants.js:32 gum"},
{(const void*)w11575, "africahouses.js:10 spot"},
{(const void*)w11610, "africalittles.js:37 each"},
{(const void*)w11644, "africalittles.js:60 bikeman"},
{(const void*)w11651, "africalittles.js:65 function"},
{(const void*)w11666, "africalittles.js:77 charcoal"},
{(const void*)w11941, "asiaview.js:61 bamboo"},
{(const void*)w12037, "asiaview.js:334 buffaloking"},
{(const void*)w12054, "asiaview.js:363 lookout"},
{(const void*)w12077, "asiaview.js:432 B3"},
{(const void*)w12078, "asiaview.js:432 S7"},
{(const void*)w12103, "asiaplaces.js:151 function"},
{(const void*)w12159, "asiaplaces.js:214 monkeybridge"},
{(const void*)w12286, "africaplaces.js:198 strawhat"},
{(const void*)w12319, "africa.js:8 function"},
{(const void*)w12373, "africa.js:139 snowline"},
{(const void*)w12406, "asiabazaar.js:23 function"},
{(const void*)w12442, "asiabazaar.js:63 P03"},
{(const void*)w12454, "asiabazaar.js:80 regions7"},
{(const void*)w12465, "asia.js:9 flat5"},
{(const void*)w12504, "asia.js:128 function"},
{(const void*)w12580, "floridaview.js:171 marina"},
{(const void*)w12664, "floridaview.js:267 whitebirds"},
{(const void*)w12674, "floridaview.js:279 fruitstand"},
{(const void*)w12720, "floridaplaces.js:29 low5"},
{(const void*)w12721, "floridaplaces.js:29 function"},
{(const void*)w12747, "floridaplaces.js:156 function"},
{(const void*)w12820, "floridaplaces.js:226 trailerpark"},
{(const void*)w12866, "floridaplaces.js:274 coffeewindow"},
{(const void*)w13021, "moonplace.js:39 lampOf"},
{(const void*)w13031, "moonstamp.js:11 q"},
{(const void*)w13135, "moontown.js:75 ball3"},
{(const void*)w13215, "mooncity.js:123 more"},
{(const void*)w13282, "moonlockview.js:34 panelAt"},
{(const void*)w13294, "moonlockview.js:118 PY"},
{(const void*)w13314, "moonsights.js:11 function"},
{(const void*)w13401, "dreamview.js:111 function"},
{(const void*)w13559, "japantokyo.js:18 function"},
{(const void*)w13576, "japantokyo.js:117 pencil"},
{(const void*)w13653, "japanplaces.js:37 factoryhall"},
{(const void*)w13730, "japanlittles.js:19 hex5"},
{(const void*)w13838, "japanlittles.js:139 nanohana"},
{(const void*)w13907, "japan.js:35 function"},
{(const void*)w13935, "track.js:21 back"},
{(const void*)w13945, "track.js:46 atanh"},
{(const void*)w13974, "stamps.js:34 pick"},
{(const void*)w13983, "stamps.js:48 sizeOf"},
{(const void*)w14117, "gallery.js:6 function"},
{(const void*)f14137, "rails.js:30 W9"},
{(const void*)w14241, "sites.js:96 cart"},
{(const void*)w14285, "sites.js:145 function"},
{(const void*)w14295, "sites.js:157 reeds"},
{(const void*)w14356, "alive.js:11 function"},
{(const void*)w14385, "backs.js:11 alps"},
{(const void*)w14432, "moon.js:25 function"},
{(const void*)w14579, "moon.js:152 function"},
{(const void*)w14595, "moon.js:157 function"},
{(const void*)f14611, "moon.js:159 A3"},
{(const void*)w14763, "meet.js:1 lights"},
{(const void*)w14874, "scene.js:53 function"},
{(const void*)w14898, "scene.js:102 function"},
{(const void*)w14917, "scene.js:138 sheet"},
{(const void*)w15351, "traffic.js:167 vanface"},
{(const void*)w15352, "traffic.js:171 lid"},
{(const void*)w15387, "traffic.js:236 function"},
{(const void*)w15470, "traffic.js:373 nose"},
{(const void*)w15576, "traffic.js:568 function"},
{(const void*)w15625, "traffic.js:650 back"},
{(const void*)w15675, "eight.js:34 rear"},
{(const void*)w15687, "eight.js:201 bonnet"},
{(const void*)w15894, "street.js:318 function"},
{(const void*)w15899, "street.js:367 draw"},
{(const void*)f15962, "icons.js:309 sp"},
{(const void*)f15979, "icons.js:496 X"},
{(const void*)w15986, "icons.js:576 draw"},
{(const void*)f15988, "icons.js:597 mesh3"},
{(const void*)w16049, "cars3.js:357 front"},
{(const void*)w16063, "cars2.js:3 lens2"},
{(const void*)w16216, "out.js:6 add9"},
{(const void*)w16249, "out.js:31 function"},
{(const void*)w16509, "rear.js:5 hex9"},
{(const void*)w16530, "hall.js:10 function"},
{(const void*)w16636, "view.js:171 shine_"},
{(const void*)w16791, "cab.js:19 seat2"},
{(const void*)w16855, "crash.js:1 sheet"},
{(const void*)f17016, "scene.js:603 T5"}, {(const void*)w17016, "scene.js:603 T5"},
{(const void*)f17017, "scene.js:603 body3"},
{(const void*)w17025, "scene.js:612 function"},
{(const void*)f17045, "scene.js:655 Y"},
{(const void*)w17096, "crash.js:122 function"},
{(const void*)w17163, "strip.js:40 paint"},
{(const void*)w17308, "crowd.js:39 fresh"},
{(const void*)w17362, "crowd.js:232 function"},
{(const void*)w17384, "crowd.js:262 deal"},
{(const void*)w17397, "crowd.js:282 function"},
{(const void*)w17442, "surroundlife.js:38 function"},
{(const void*)w17473, "surroundlife.js:71 function"},
{(const void*)w17514, "surroundlife.js:114 function"},
{(const void*)w17533, "surroundlife.js:134 function"},
{(const void*)w17598, "surroundlife.js:200 function"},
{(const void*)w17617, "surroundlife.js:210 function"},
{(const void*)w17727, "surround.js:128 function"},
{(const void*)w17803, "surround.js:213 worth"},
{(const void*)w17888, "station.js:81 life"},
{(const void*)g17914, "station.js:131 sing"}, {(const void*)w17914, "station.js:131 sing"},
{(const void*)w17937, "station.js:160 chain"},
{(const void*)f17940, "station.js:162 D10"},
{(const void*)f17969, "station.js:226 gain2"},
{(const void*)f18227, "venue.js:76 white2"},
{(const void*)w18231, "venue.js:92 tar"},
{(const void*)f18281, "venue.js:156 X"},
{(const void*)w18401, "tour.js:88 guests"},
{(const void*)w18426, "tour.js:175 line"},
{(const void*)w18762, "story.js:271 log"},
{(const void*)w18820, "story.js:366 only"},
{(const void*)w18831, "story.js:383 ask"},
{(const void*)w18833, "story.js:385 act"},
{(const void*)w18859, "story.js:432 log"},
{(const void*)w18936, "career.js:81 ride5"},
{(const void*)w18978, "career.js:213 forNew"},
{(const void*)w18998, "career.js:245 noRuns"},
{(const void*)w19005, "career.js:249 stamp2"},
{(const void*)w19106, "career.js:489 title"},
{(const void*)w19215, "career.js:574 horn"},
{(const void*)w19411, "career.js:1007 function"},
{(const void*)w19677, "shopmarta.js:50 function"},
{(const void*)w19952, "shopdrive.js:60 function"},
{(const void*)w20000, "shophome.js:31 chest2"},
{(const void*)w20097, "shophome.js:138 function"},
{(const void*)w20116, "shophome.js:148 function"},
{(const void*)w20139, "shopshed.js:52 function"},
{(const void*)w20141, "shopshed.js:52 function"},
{(const void*)w20272, "shopacts.js:169 function"},
{(const void*)w20333, "shoplife.js:31 at"},
{(const void*)w20476, "shopsound.js:45 due2"},
{(const void*)f20555, "shop.js:84 low9"},
{(const void*)w20615, "shopview.js:26 function"},
{(const void*)f20804, "firstplaces.js:91 lit7"},
{(const void*)w20815, "firstplaces.js:106 cam"},
{(const void*)w20865, "firstevening.js:29 function"},
{(const void*)w20926, "firstevening.js:151 function"},
{(const void*)w20980, "tin.js:16 function"},
{(const void*)w21024, "tin.js:99 function"},
{(const void*)w21060, "lastweek.js:54 function"},
{(const void*)w21098, "weekcard.js:34 tarmac2"},
{(const void*)w21133, "weekcard.js:87 throw"},
{(const void*)w21215, "weekcard.js:143 function"},
{(const void*)w21254, "weekcard.js:170 tint"},
{(const void*)w21267, "weekcard.js:178 function"},
{(const void*)w21271, "weekcard.js:181 back"},
{(const void*)w21331, "storyart.js:28 eye3"},
{(const void*)f21337, "storyart.js:32 w"},
{(const void*)w21431, "storyart.js:101 back"},
{(const void*)w21539, "storyart.js:159 FAR13"},
{(const void*)w21558, "storyart.js:173 function"},
{(const void*)w21577, "storyart.js:180 over"},
{(const void*)w21590, "storyart.js:187 function"},
{(const void*)w21648, "storyart.js:206 cross"},
{(const void*)w21794, "careerview.js:68 constructor"},
{(const void*)w21800, "careerview.js:71 ctx"},
{(const void*)w21816, "careerview.js:82 goto"},
{(const void*)w21818, "careerview.js:91 function"},
{(const void*)w21850, "careerview.js:140 function"},
{(const void*)f21967, "careerview.js:256 hand7"},
{(const void*)w21978, "careerview.js:264 function"},
{(const void*)w22025, "main.js:81 function"},
{(const void*)w22181, "main.js:306 function"},
{(const void*)w22235, "main.js:374 stepsOf"},
{(const void*)w22282, "main.js:407 sound"},
{(const void*)w22423, "main.js:529 blip"},
{(const void*)w22430, "main.js:529 alive"},
{(const void*)w22463, "main.js:551 onway"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
