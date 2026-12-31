#include "game.hpp"
// keep4 10659
Value f95(Value cx_8240, Value cy_8241, Value l_8242, Box* y02_8225, Value leafy_8221) { 
return ({ const Value t1016 = l_8242; ({ const Value t1017[] = {Value(function(w96, "", 1, {cx_8240, cy_8241, Value(reinterpret_cast<uint64_t>(y02_8225), 0), leafy_8221}, 2))}; invoke(t1016, NM(16), SITE(746), t1017, uint32_t(1)); }); });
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
// function 20765
Value w389(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_10476 = c.fn->held_()[0]; const Value z0_10473 = c.fn->held_()[1]; const Value z1_10474 = c.fn->held_()[2]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_10470 = c.fn->held_()[4]; const Value was_10478 = c.fn->held_()[5]; const Value what_10472 = c.fn->held_()[6]; const Value put7_10471 = c.fn->held_()[7];  Value q2_10492 = c[0]; Value i_10493 = c[1]; 
Value x_10494 = ({ Value t5265 = get(q2_10492, NM(7), SITE(3343)); add(t5265, Value(({ double t5264 = (less(f383(0.0, i_10493, seed2_10105, out10_10470), Value(0.5), 0) ? (-1.0) : 1.0); (t5264 * (44.0 + (24.0 * num(f383(1.0, i_10493, seed2_10105, out10_10470))))); }))); });
if (truthy(({ const bool t5266 = less(f383(2.0, i_10493, seed2_10105, out10_10470), by3_10476, 0); !t5266 ? Value(t5266) : f384(x_10494, 40.0, out10_10470, was_10478, what_10472); }))) {
(void)f387(x_10494, ({ const Value t5267[] = {Value(({ double t5268 = (num(get(q2_10492, NM(139), SITE(3344))) - 12.0); (t5268 - (24.0 * num(f383(3.0, i_10493, seed2_10105, out10_10470)))); })), z0_10473, z1_10474}; call(G.clamp4_256, undefined, t5267, uint32_t(3)); }), 4.0, i_10493, was_10478, put7_10471, what_10472, seed2_10105, out10_10470);
}
return undefined;
}
// beach4 20382
Value f412(Value q2_10580, Box* REG_10108) { 
return ({ const Value t5395 = f411(q2_10580, REG_10108); !truthy(t5395) ? t5395 : Value(!truthy(f393(q2_10580, TX(234), REG_10108))); });
}
// function 20858
Value w445(const Call& c) { (void)c;   Box* c2_10667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_10670 = Value(array());
Value e_10672 = f441(f406(c2_10667->v, journeys9_10115, JOURNEYS_10109, seed2_10105), land2_10107, REG_10108, seed2_10105);
{ double i_10678 = 1.0;
for (; ({ double t5527 = i_10678; less(Value(t5527), lengthOf(get(c2_10667->v, NM(496), SITE(3580)), SITE(3581)), 0); }); (i_10678 = (i_10678 + 1.0))) {
(void)({ Value t5532 = ({ Value t5529 = get(c2_10667->v, NM(129), SITE(3582)); add(t5529, get(({ Value t5528 = get(c2_10667->v, NM(496), SITE(3583)); element(t5528, i_10678); }), NM(7), SITE(3584))); }); Value t5533 = get(({ Value t5530 = get(c2_10667->v, NM(496), SITE(3585)); element(t5530, (i_10678 - 1.0)); }), NM(50), SITE(3586)); f446(t5532, t5533, get(({ Value t5531 = get(c2_10667->v, NM(496), SITE(3587)); element(t5531, i_10678); }), NM(50), SITE(3588)), r_10670); });
} }
if (!equal(e_10672, get(({ const Value t5534 = get(c2_10667->v, NM(496), SITE(3589)); ({ const Value t5535[] = {Value((-1.0))}; invoke(t5534, NM(54), SITE(3590), t5535, uint32_t(1)); }); }), NM(50), SITE(3591)))) {
(void)({ Value t5538 = get(c2_10667->v, NM(76), SITE(3592)); f446(t5538, get(({ const Value t5536 = get(c2_10667->v, NM(496), SITE(3593)); ({ const Value t5537[] = {Value((-1.0))}; invoke(t5536, NM(54), SITE(3594), t5537, uint32_t(1)); }); }), NM(50), SITE(3595)), e_10672, r_10670); });
}
return r_10670;
}
// function 22379
Value w520(const Call& c) { (void)c;     Value l_11166 = c[0]; 
return Value(less(lengthOf(l_11166, SITE(3969)), Value(2.0), 1));
}
// bodies 30233
Value f743(Value T5_12908, Value o_12909, Value out10_12910) { Globals& G = *now_; if (missing(out10_12910)) out10_12910 = Value(array()); 
(void)({ const double t10558 = 0.0; set(out10_12910, NM(55), Value(t10558), SITE(7141)); t10558; });
Value g_12911 = get(o_12909, NM(773), SITE(7142)); Value p_12912 = ({ const Value t10559[] = {o_12909}; call(G.partsOf_1125, undefined, t10559, uint32_t(1)); }); double y_12913 = (-(num(({ const Value t10560 = get(T5_12908, NM(4), SITE(7143)); ({ const Value t10561[] = {get(o_12909, NM(78), SITE(7144)), get(o_12909, NM(54), SITE(7145)), get(o_12909, NM(145), SITE(7146))}; invoke(t10560, NM(139), SITE(7147), t10561, uint32_t(3)); }); })) - 30.0)); Value w_12914 = ({ const Value t10562[] = {o_12909}; call(G.halfOf_1136, undefined, t10562, uint32_t(1)); });
if (!truthy(p_12912)) {
{
(void)({ const Value t10563 = out10_12910; ({ const Value t10564[] = {made(SHAPE(115), {get(o_12909, NM(78), SITE(7148)), Value(y_12913), (truthy(g_12911) ? get(g_12911, NM(767), SITE(7149)) : Value(0.0)), Value((num(get(o_12909, NM(59), SITE(7150))) / 2.0)), w_12914})}; invoke(t10563, NM(2), SITE(7151), t10564, uint32_t(1)); }); });
return out10_12910;
}
}
Value mid5_12915 = (less(lengthOf(p_12912, SITE(7157)), Value(1.0), 1) ? Value((({ Value t10567 = ({ Value t10566 = ({ Value t10565 = get(element(p_12912, 0.0), NM(54), SITE(7152)); add(t10565, Value((num(get(element(p_12912, 0.0), NM(59), SITE(7153))) / 2.0))); }); add(t10566, get(element(p_12912, 1.0), NM(54), SITE(7154))); }); (num(t10567) - (num(get(element(p_12912, 1.0), NM(59), SITE(7155))) / 2.0)); }) / 2.0)) : get(element(p_12912, 0.0), NM(54), SITE(7156)));
(void)({ const Value t10568 = p_12912; ({ const Value t10569[] = {Value(function(w744, "", 2, {out10_12910, o_12909, mid5_12915, Value(y_12913), g_12911, w_12914}, 2))}; invoke(t10568, NM(21), SITE(7158), t10569, uint32_t(1)); }); });
return out10_12910;
}
// function 33402
Value w779(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13253 = c[0]; Value i_13254 = c[1]; 
return ({ const Value t11353 = c2_13159; const Value t11354 = element(t11353, (truthy(i_13254) ? TX(116) : TX(117))); ({ const Value t11355[] = {element(q2_13253, 0.0), element(q2_13253, 1.0)}; call(t11354, t11353, t11355, uint32_t(2)); }); });
}
// kit 36119
Value f945(Value c2_13955_p, Value x_13956, Value y_13957, Value m0_13958, Value o_13959) { Globals& G = *now_; Box* c2_13955 = box(c2_13955_p); 
double m3_13960 = (num(m0_13958) * num(({ const Value t14493 = get(o_13959, NM(164), SITE(9508)); truthy(t14493) ? t14493 : Value(1.0); }))); Value id_13961 = ({ const Value t14494[] = {o_13959}; call(G.seedOf_1254, undefined, t14494, uint32_t(1)); }); Value T5_13962 = ({ const Value t14496 = get(o_13959, NM(154), SITE(9509)); !t14496.none() ? t14496 : Value((num(({ const Value t14495 = get(o_13959, NM(909), SITE(9510)); truthy(t14495) ? t14495 : Value(0.0); })) / 1.4)); }); Value base10_13963 = get(o_13959, NM(182), SITE(9511)); Value paint4_13964 = ({ const Value t14498 = ({ const Value t14497 = get(o_13959, NM(297), SITE(9512)); truthy(t14497) ? t14497 : get(o_13959, NM(318), SITE(9513)); }); truthy(t14498) ? t14498 : Value(function(w946, "", 1, {base10_13963}, 2)); }); Value al_13965 = get(c2_13955->v, NM(30), SITE(9514)); double lw_13966 = (num(({ const Value t14499 = get(o_13959, NM(4), SITE(9515)); truthy(t14499) ? t14499 : Value(0.8); })) / m3_13960); bool near13_13967 = (m3_13960 > 38.0); bool fine_13968 = (m3_13960 > 13.0); double edge5_13969 = (0.72 * num(({ const Value t14500[] = {Value(1.0), Value(((m3_13960 - 11.0) / 9.0))}; call(G.min4_1269, undefined, t14500, uint32_t(2)); }))); bool close3_13970 = (m3_13960 > 75.0); Value calm2_13971 = ({ const Value t14503 = ({ const Value t14501 = get(o_13959, NM(915), SITE(9516)); truthy(t14501) ? t14501 : Value(!fine_13968); }); truthy(t14503) ? t14503 : Value(({ Value t14502 = get(o_13959, NM(142), SITE(9517)); !equal(t14502, ({ 0.0; undefined; })); })); });
(void)({ const Value t14504 = c2_13955->v; invoke(t14504, NM(35), SITE(9518), nullptr, uint32_t(0)); });
(void)({ const Value t14505 = c2_13955->v; ({ const Value t14506[] = {x_13956, y_13957}; invoke(t14505, NM(201), SITE(9519), t14506, uint32_t(2)); }); });
if (truthy(get(o_13959, NM(190), SITE(9520)))) {
(void)({ const Value t14507 = c2_13955->v; ({ const Value t14508[] = {Value((-num(get(o_13959, NM(190), SITE(9521)))))}; invoke(t14507, NM(650), SITE(9522), t14508, uint32_t(1)); }); });
}
(void)({ const Value t14509 = c2_13955->v; ({ const Value t14510[] = {Value((num(({ const Value t14511 = get(o_13959, NM(145), SITE(9523)); truthy(t14511) ? t14511 : Value(1.0); })) * m3_13960)), Value((-m3_13960))}; invoke(t14509, NM(176), SITE(9524), t14510, uint32_t(2)); }); });
(void)({ Value t14514 = c2_13955->v; ({ const Value t14513 = ({ const Value t14512 = TX(91); set(c2_13955->v, NM(178), t14512, SITE(9525)); t14512; }); set(t14514, NM(177), t14513, SITE(9526)); t14513; }); });
return made(SHAPE(122), {Value(function(w947, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_13955), 0)}, 0)), Value(edge5_13969), Value(m3_13960), id_13961, T5_13962, base10_13963, paint4_13964, al_13965, Value(lw_13966), Value(near13_13967), Value(fine_13968), Value(close3_13970), calm2_13971, ({ const Value t14515[] = {base10_13963, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t14515, uint32_t(3)); }), ({ const Value t14516[] = {base10_13963, TX(775), Value(0.7)}; call(G.blend3_1228, undefined, t14516, uint32_t(3)); }), ({ const Value t14517[] = {base10_13963, TX(776), Value(0.5)}; call(G.blend3_1228, undefined, t14517, uint32_t(3)); }), ({ const Value t14518 = get(o_13959, NM(49), SITE(9527)); truthy(t14518) ? t14518 : TX(892); }), Value(less(({ const Value t14519 = get(o_13959, NM(164), SITE(9528)); truthy(t14519) ? t14519 : Value(1.0); }), Value(0.75), 0)), Value((near13_13967 && (Jmod(({ double t14520 = (num(T5_13962) * 0.29); (t14520 + (num(id_13961) * 0.173)); }), 1.0) < 0.034))), ({ const Value t14521[] = {({ const Value t14522 = get(o_13959, NM(916), SITE(9529)); truthy(t14522) ? t14522 : Value(0.0); })}; call(G.clamp4_256, undefined, t14521, uint32_t(1)); }), Value(function(w948, "ring", 0, {Value(fine_13968), al_13965, Value(edge5_13969), Value(reinterpret_cast<uint64_t>(c2_13955), 0), o_13959, Value(lw_13966)}, 0)), Value(function(w949, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_13955), 0)}, 0)), Value(function(w950, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_13955), 0), Value(m3_13960)}, 0)), Value(function(w951, "veil", 1, {Value(fine_13968), Value(reinterpret_cast<uint64_t>(c2_13955), 0)}, 0)), Value(function(w952, "eye", 4, {Value(m3_13960), Value(reinterpret_cast<uint64_t>(c2_13955), 0), Value(close3_13970)}, 0))});
}
// function 38219
Value w1029(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value T5_14501 = c.fn->held_()[2]; const Value css12_14508 = c.fn->held_()[3]; const Value I2_14523 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5]; const Value r_14521 = c.fn->held_()[6]; const Value heap5_14549 = c.fn->held_()[7]; const Value c2_14507 = c.fn->held_()[8]; const Value G17_14520 = c.fn->held_()[9];   
Value V5_14636 = ({ const Value t16580[] = {get(G.IN_1397, NM(1012), SITE(10777))}; call(box10_14506, undefined, t16580, uint32_t(1)); }); const Value t16581 = listOf(get(p_14511, NM(452), SITE(10778))); Value x_14637 = element(t16581, 0.0); Value e_14638 = element(t16581, 1.0); double w_14639 = (num(e_14638) - num(x_14637));
(void)({ const Value t16582 = V5_14636; ({ const Value t16583[] = {x_14637, Value(0.0), Value(w_14639), Value(1.32), f1012(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16582, NM(245), SITE(10779), t16583, uint32_t(5)); }); });
(void)f1025(V5_14636, add(x_14637, Value(0.03)), 0.1, (w_14639 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_14521, heap5_14549);
(void)f1022(MISSING, heap5_14549, c2_14507, G17_14520, css12_14508, I2_14523, T5_14501, n3_14513);
(void)({ const Value t16584 = V5_14636; ({ const Value t16585[] = {({ const Value t16586 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t16587[] = {Value(function(w1030, "", 1, {x_14637, Value(w_14639)}, 2))}; invoke(t16586, NM(16), SITE(10780), t16587, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t16584, NM(276), SITE(10781), t16585, uint32_t(3)); }); });
(void)({ const Value t16588 = V5_14636; ({ const Value t16589[] = {Value((num(x_14637) - 0.04)), Value(1.32), Value((w_14639 + 0.08)), Value(0.06), f1012(get(T5_14501, NM(1011), SITE(10782)), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16588, NM(245), SITE(10783), t16589, uint32_t(6)); }); });
return undefined;
}
// X 38950
Value w1068(const Call& c) { (void)c;   const Value PX_14874 = c.fn->held_()[0]; const Value i_14867 = c.fn->held_()[1]; const Value z_14881 = c.fn->held_()[2];  Value x_14883 = c[0]; 
return ({ const Value t17003[] = {add(get(i_14867, NM(78), SITE(11091)), x_14883), z_14881}; call(PX_14874, undefined, t17003, uint32_t(2)); });
}
// P15 39033
Value f1082(Value q2_14962, Value mixc17_14950, Value L3_14951) { Globals& G = *now_; 
Value o_14963 = ({ const Value t17160[] = {({ const Value t17161 = L3_14951; ({ const Value t17162[] = {q2_14962}; invoke(t17161, NM(297), SITE(11199), t17162, uint32_t(1)); }); }), get(L3_14951, NM(79), SITE(11200)), Value(0.12)}; call(mixc17_14950, undefined, t17160, uint32_t(3)); });
return (less(get(L3_14951, NM(224), SITE(11202)), Value(0.01), 1) ? ({ const Value t17163[] = {o_14963, ({ const Value t17164[] = {q2_14962}; call(G.lampOn_1422, undefined, t17164, uint32_t(1)); }), Value((0.42 * num(get(L3_14951, NM(224), SITE(11201)))))}; call(mixc17_14950, undefined, t17163, uint32_t(3)); }) : o_14963);
}
Value w1082(const Call& c) { (void)c; const Value mixc17_14950 = c.fn->held_()[0]; const Value L3_14951 = c.fn->held_()[1]; return Value(f1082(c[0], mixc17_14950, L3_14951)); }
// function 39052
Value w1088(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_14958 = c.fn->held_()[0]; const Value K_14943 = c.fn->held_()[1]; const Value i_14944 = c.fn->held_()[2]; const Value B13_14971 = c.fn->held_()[3]; const Value T5_14961 = c.fn->held_()[4]; const double x_14972 = num(c.fn->held_()[5]);   
return ({ const Value t17186 = ({ const Value t17185 = get(look7_14958, NM(508), SITE(11212)); truthy(t17185) ? t17185 : G.price_6601; }); ({ const Value t17187[] = {K_14943, i_14944, B13_14971, T5_14961, Value(x_14972)}; call(t17186, undefined, t17187, uint32_t(5)); }); });
}
// P15 39617
Value f1096(Value X2_15032, double h4_15033, Value zz_15034, Value K_15012, Value i_15013) { 
return listed({({ const Value t17367 = K_15012; ({ const Value t17368[] = {add(get(i_15013, NM(78), SITE(11346)), X2_15032), zz_15034}; invoke(t17367, NM(323), SITE(11347), t17368, uint32_t(2)); }); }), ({ const Value t17369 = K_15012; ({ const Value t17370[] = {add(({ const Value t17371 = get(K_15012, NM(150), SITE(11348)); ({ const Value t17372[] = {add(get(i_15013, NM(78), SITE(11349)), X2_15032)}; invoke(t17371, NM(42), SITE(11350), t17372, uint32_t(1)); }); }), Value(h4_15033)), zz_15034}; invoke(t17369, NM(324), SITE(11351), t17370, uint32_t(2)); }); })});
}
// function 39978
Value w1152(const Call& c) { (void)c;     Value y_15299 = c[0]; 
return listed({listed({Value((-19.2)), y_15299}), listed({Value((-18.65)), y_15299})});
}
// function 40470
Value w1196(const Call& c) { (void)c;     Value S38_15417 = c[0]; 
return ({ Obj* t18732 = object(4); copyInto(t18732, ({ const Value t18733 = S38_15417; ({ const Value t18734[] = {({ const Value t18735 = S38_15417; ({ const Value t18736[] = {TX(996), TX(1219)}; invoke(t18735, NM(1063), SITE(12119), t18736, uint32_t(2)); }); })}; invoke(t18733, NM(696), SITE(12120), t18734, uint32_t(1)); }); })); t18732->put(NM(169), ({ const Value t18737 = S38_15417; ({ const Value t18738[] = {TX(761), TX(1293)}; invoke(t18737, NM(1063), SITE(12121), t18738, uint32_t(2)); }); })); t18732->put(NM(104), Value(4.0)); t18732->put(NM(105), ({ const Value t18739 = S38_15417; ({ const Value t18740[] = {TX(1160), TX(761)}; invoke(t18739, NM(1063), SITE(12122), t18740, uint32_t(2)); }); })); Value{t18732}; });
}
// function 40476
Value w1200(const Call& c) { (void)c;     Value a2_15422 = c[0]; 
return ({ const Value t18747 = a2_15422; ({ const Value t18748[] = {Value(1.0)}; invoke(t18747, NM(581), SITE(12128), t18748, uint32_t(1)); }); });
}
// function 40536
Value w1212(const Call& c) { (void)c;     Value a2_15448 = c[0]; 
return ({ const Value t18874 = a2_15448; ({ const Value t18875[] = {TX(1241), Value(2.5)}; invoke(t18874, NM(1066), SITE(12214), t18875, uint32_t(2)); }); });
}
// function 40646
Value w1234(const Call& c) { (void)c;     Value b_15488 = c[0]; 
return ({ const Value t19122 = b_15488; ({ const Value t19123[] = {Value(1.0)}; invoke(t19122, NM(581), SITE(12375), t19123, uint32_t(1)); }); });
}
// n 40703
Value w1238(const Call& c) { (void)c;     Value S37_15498 = c[0]; 
return ({ const Value t19237 = S37_15498; ({ const Value t19238[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t19237, NM(1063), SITE(12458), t19238, uint32_t(4)); }); });
}
// function 40814
static Sleeper g1254(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15534 = c[0]; 
Value a2_15535 = ({ const Value t19427 = S37_15534; ({ const Value t19428[] = {TX(1219), TX(13)}; invoke(t19427, NM(1064), SITE(12597), t19428, uint32_t(2)); }); }); Value b_15536 = ({ const Value t19429 = S37_15534; ({ const Value t19430[] = {({ const Value t19431 = S37_15534; ({ const Value t19432[] = {TX(1276), TX(1045), TX(996)}; invoke(t19431, NM(1063), SITE(12598), t19432, uint32_t(3)); }); }), TX(13)}; invoke(t19429, NM(1064), SITE(12599), t19430, uint32_t(2)); }); });
(void)({ const Value t19433 = b_15536; const Value t19435 = get(t19433, NM(7), SITE(12600)); const double t19436 = (num(t19435) - 0.8); set(t19433, NM(7), Value(t19436), SITE(12601)); t19436; });
(void)(co_await Each{({ const Value t19437 = S37_15534; ({ const Value t19438[] = {({ const Value t19439 = a2_15535; ({ const Value t19440[] = {Value((num(get(S37_15534, NM(7), SITE(12602))) - 0.4)), get(S37_15534, NM(139), SITE(12603))}; invoke(t19439, NM(1062), SITE(12604), t19440, uint32_t(2)); }); }), ({ const Value t19441 = b_15536; ({ const Value t19442[] = {add(get(S37_15534, NM(7), SITE(12605)), Value(0.3)), get(S37_15534, NM(139), SITE(12606))}; invoke(t19441, NM(1062), SITE(12607), t19442, uint32_t(2)); }); })}; invoke(t19437, NM(300), SITE(12608), t19438, uint32_t(2)); }); })});
(void)({ const double t19443 = 1.0; set(a2_15535, NM(145), Value(t19443), SITE(12609)); t19443; });
(void)({ const double t19444 = 1.0; set(b_15536, NM(145), Value(t19444), SITE(12610)); t19444; });
(void)(co_await Each{({ const Value t19445 = S37_15534; ({ const Value t19446[] = {({ const Value t19447 = a2_15535; ({ const Value t19448[] = {TX(1015), Value(6.0)}; invoke(t19447, NM(1066), SITE(12611), t19448, uint32_t(2)); }); }), ({ const Value t19449 = b_15536; ({ const Value t19450[] = {TX(1114), Value(6.0)}; invoke(t19449, NM(1066), SITE(12612), t19450, uint32_t(2)); }); })}; invoke(t19445, NM(300), SITE(12613), t19446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19451 = S37_15534; ({ const Value t19452[] = {({ const Value t19453 = b_15536; ({ const Value t19454[] = {TX(1348), Value(2.0)}; invoke(t19453, NM(1066), SITE(12614), t19454, uint32_t(2)); }); }), ({ const Value t19455 = a2_15535; ({ const Value t19456[] = {TX(1056), Value(2.0)}; invoke(t19455, NM(1066), SITE(12615), t19456, uint32_t(2)); }); })}; invoke(t19451, NM(300), SITE(12616), t19452, uint32_t(2)); }); })});
(void)({ const Value t19457 = S37_15534; ({ const Value t19458[] = {TX(1348), Value((-18.0)), b_15536}; invoke(t19457, NM(1048), SITE(12617), t19458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19459 = S37_15534; ({ const Value t19460[] = {({ const Value t19461 = a2_15535; ({ const Value t19462[] = {Value(1.0)}; invoke(t19461, NM(581), SITE(12618), t19462, uint32_t(1)); }); }), ({ const Value t19463 = b_15536; ({ const Value t19464[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t19463, NM(581), SITE(12619), t19464, uint32_t(2)); }); })}; invoke(t19459, NM(300), SITE(12620), t19460, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41165
Value w1320(const Call& c) { (void)c;     Value a2_15665 = c[0]; 
return ({ const Value t20220 = a2_15665; ({ const Value t20221[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1136)})}; invoke(t20220, NM(1066), SITE(13170), t20221, uint32_t(3)); }); });
}
// function 41456
Value w1363(const Call& c) { (void)c;   const Value S37_15758 = c.fn->held_()[0];  Value a2_15763 = c[0]; Value i_15764 = c[1]; 
return ({ const Value t20909 = a2_15763; ({ const Value t20910[] = {Value(({ double t20911 = (num(get(S37_15758, NM(7), SITE(13580))) - 1.5); (t20911 - (num(i_15764) * 0.75)); })), get(S37_15758, NM(139), SITE(13581))}; invoke(t20909, NM(1062), SITE(13582), t20910, uint32_t(2)); }); });
}
// function 42317
static Sleeper g1458(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_15986 = c.fn->held_()[0]; const Value S37_15982 = c.fn->held_()[1]; const Value i_15987 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22764 = a2_15986; ({ const Value t22765[] = {({ Value t22766 = add(get(S37_15982, NM(7), SITE(14879)), Value(4.0)); add(t22766, Value((num(i_15987) * 0.8))); }), get(G.Z_1493, NM(142), SITE(14880))}; invoke(t22764, NM(1062), SITE(14881), t22765, uint32_t(2)); }); })});
(void)({ const double t22767 = (-1.0); set(a2_15986, NM(145), Value(t22767), SITE(14882)); t22767; });
(void)(co_await Each{({ const Value t22768 = a2_15986; ({ const Value t22769[] = {({ const Value t22770 = S37_15982; ({ const Value t22771[] = {TX(946), TX(1259), TX(800)}; invoke(t22770, NM(1063), SITE(14883), t22771, uint32_t(3)); }); }), Value(12.0), made(SHAPE(140), {(truthy(({ const Value t22772 = S37_15982; ({ const Value t22773[] = {Value(0.5)}; invoke(t22772, NM(254), SITE(14884), t22773, uint32_t(1)); }); })) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t22768, NM(1066), SITE(14885), t22769, uint32_t(3)); }); })});
co_return undefined;
}
Value w1458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42506
Value w1479(const Call& c) { (void)c;   const Value S37_16016 = c.fn->held_()[0];  Value m3_16027 = c[0]; Value i_16028 = c[1]; 
return ({ const Value t23119 = Value(function(w1480, "", 0, {S37_16016, i_16028, m3_16027}, 0)); call(t23119, undefined, nullptr, uint32_t(0)); });
}
// function 42853
Value w1519(const Call& c) { (void)c;   const Value l_16128 = c.fn->held_()[0]; const Value S37_16126 = c.fn->held_()[1];  Value a2_16132 = c[0]; Value i_16133 = c[1]; 
return ({ const Value t23722 = Value(function(w1520, "", 0, {a2_16132, i_16133, l_16128, S37_16126}, 0)); call(t23722, undefined, nullptr, uint32_t(0)); });
}
// function 45471
Value w1697(const Call& c) { (void)c;     Value a2_16686 = c[0]; 
return ({ const Value t27174 = a2_16686; ({ const Value t27175[] = {Value(1.0)}; invoke(t27174, NM(581), SITE(17753), t27175, uint32_t(1)); }); });
}
// wild2 48177
Value f1756(Value c2_16974, Value name_16975, Value x_16976, Value y_16977, Value m0_16978, Value o_16979) { Globals& G = *now_; if (missing(o_16979)) o_16979 = Value(object()); 
Value q2_16980 = ({ const Value t27963[] = {element(G.WILD3_1572, name_16975)}; call(G.ready3_1573, undefined, t27963, uint32_t(1)); }); Value k_16981 = ({ const Value t27964 = get(o_16979, NM(164), SITE(18400)); truthy(t27964) ? t27964 : Value(1.0); }); double m3_16982 = (num(m0_16978) * num(k_16981)); Value C6_16983 = get(o_16979, NM(1136), SITE(18401)); double w_16984 = (num(({ const Value t27965 = get(o_16979, NM(4), SITE(18402)); truthy(t27965) ? t27965 : Value(0.8); })) / m3_16982); bool big3_16985 = (m3_16982 > 4.4); Value wag_16986 = ({ const Value t27966 = get(o_16979, NM(909), SITE(18403)); truthy(t27966) ? t27966 : Value(0.0); }); bool moving_16987 = (({ Value t27967 = get(o_16979, NM(142), SITE(18404)); !equal(t27967, ({ 0.0; undefined; })); }) && !truthy(get(q2_16980, NM(553), SITE(18405)))); Value run9_16988 = ({ const bool t27968 = moving_16987; !t27968 ? Value(t27968) : get(o_16979, NM(362), SITE(18406)); }); Value gait_16989 = (less(get(o_16979, NM(1138), SITE(18409)), Value(0.02), 1) ? TX(1670) : (truthy(run9_16988) ? ({ const Value t27969 = get(q2_16980, NM(362), SITE(18407)); truthy(t27969) ? t27969 : TX(784); }) : ({ const Value t27970 = get(q2_16980, NM(1137), SITE(18408)); truthy(t27970) ? t27970 : TX(71); }))); double S37_16990 = (num(({ Value t27971 = get(q2_16980, NM(1139), SITE(18410)); element(t27971, (truthy(run9_16988) ? 1.0 : 0.0)); })) * num(k_16981)); double ph_16991 = (moving_16987 ? (num(get(o_16979, NM(142), SITE(18411))) / S37_16990) : 0.0); Value duty_16992 = element(G.DUTY_1568, gait_16989); double bob_16993 = (moving_16987 ? (truthy(run9_16988) ? ({ double t27972 = (num(get(q2_16980, NM(455), SITE(18412))) * 0.035); (t27972 * std::sin(((ph_16991 * G.TAU22_1564) * 1.0))); }) : ({ double t27973 = (num(get(q2_16980, NM(455), SITE(18413))) * 0.008); (t27973 * std::sin(((ph_16991 * G.TAU22_1564) * 2.0))); })) : 0.0); Value lift6_16994 = ({ const Value t27974 = get(o_16979, NM(1138), SITE(18414)); truthy(t27974) ? t27974 : Value(0.0); });
(void)({ const Value t27975 = c2_16974; invoke(t27975, NM(35), SITE(18415), nullptr, uint32_t(0)); });
(void)({ const Value t27976 = c2_16974; ({ const Value t27977[] = {x_16976, y_16977}; invoke(t27976, NM(201), SITE(18416), t27977, uint32_t(2)); }); });
if (truthy(get(o_16979, NM(190), SITE(18417)))) {
(void)({ const Value t27978 = c2_16974; ({ const Value t27979[] = {Value((-num(get(o_16979, NM(190), SITE(18418)))))}; invoke(t27978, NM(650), SITE(18419), t27979, uint32_t(1)); }); });
}
(void)({ const Value t27980 = c2_16974; ({ const Value t27981[] = {Value((num(({ const Value t27982 = get(o_16979, NM(145), SITE(18420)); truthy(t27982) ? t27982 : Value(1.0); })) * m3_16982)), Value((-m3_16982))}; invoke(t27980, NM(176), SITE(18421), t27981, uint32_t(2)); }); });
(void)({ const Value t27984 = ({ const Value t27983 = TX(91); set(c2_16974, NM(178), t27983, SITE(18422)); t27983; }); set(c2_16974, NM(177), t27984, SITE(18423)); t27984; });
Value al_16995 = get(c2_16974, NM(30), SITE(18424));
Value legs_16996 = Value(array());
if (truthy(get(q2_16980, NM(98), SITE(18425)))) {
(void)({ const Value t27985 = get(q2_16980, NM(98), SITE(18426)); ({ const Value t27986[] = {Value(function(w1757, "", 2, {q2_16980, Value(ph_16991), Value(S37_16990), k_16981, duty_16992, Value(moving_16987), run9_16988, legs_16996, gait_16989, lift6_16994}, 2))}; invoke(t27985, NM(21), SITE(18427), t27986, uint32_t(1)); }); });
}

if (truthy(lift6_16994)) {
(void)({ const Value t27987 = c2_16974; ({ const Value t27988[] = {Value(0.0), Value((num(lift6_16994) / num(k_16981)))}; invoke(t27987, NM(201), SITE(18428), t27988, uint32_t(2)); }); });
}
if (truthy(({ const Value t27990 = ({ const Value t27989 = run9_16988; !truthy(t27989) ? t27989 : Value(!truthy(get(q2_16980, NM(1140), SITE(18429)))); }); !truthy(t27990) ? t27990 : Value(equal(gait_16989, TX(784))); }))) {
(void)({ const Value t27991 = c2_16974; ({ const Value t27992[] = {Value((0.07 * std::sin(((ph_16991 * G.TAU22_1564) + 1.0))))}; invoke(t27991, NM(650), SITE(18430), t27992, uint32_t(1)); }); });
}

double turn6_16999 = (truthy(get(q2_16980, NM(254), SITE(18434))) ? ({ double t28000 = ({ double t27998 = ({ double t27995 = (-num(({ const Value t27993 = get(o_16979, NM(916), SITE(18431)); truthy(t27993) ? t27993 : Value(0.0); }))); (t27995 * num(({ const Value t27994 = get(q2_16980, NM(916), SITE(18432)); truthy(t27994) ? t27994 : Value(0.0); }))); }); (t27998 + (moving_16987 ? ({ double t27997 = ({ double t27996 = std::sin((((ph_16991 * G.TAU22_1564) * 2.0) + 1.0)); (t27996 * (equal(name_16975, TX(1671)) ? 0.035 : 0.025)); }); (t27997 * (truthy(run9_16988) ? 2.0 : 1.0)); }) : 0.0)); }); (t28000 - (truthy(({ const Value t27999 = run9_16988; !truthy(t27999) ? t27999 : Value(!truthy(get(q2_16980, NM(1135), SITE(18433)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_17001 = (std::sin((num(wag_16986) * 1.3)) * 0.5);




if (truthy(({ const bool t28001 = big3_16985; !t28001 ? Value(t28001) : get(C6_16983, NM(49), SITE(18435)); }))) {
{
(void)({ const Value t28002 = get(C6_16983, NM(49), SITE(18436)); set(c2_16974, NM(179), t28002, SITE(18437)); t28002; });
double W9_17060 = (w_16984 * 1.5);
(void)({ const double t28003 = (num(al_16995) * 0.75); set(c2_16974, NM(30), Value(t28003), SITE(18438)); t28003; });
for (Walk t28004(legs_16996); t28004.next();) { const Value t28005 = listOf(t28004.now()); Value l_17061 = element(t28005, 1.0);
{
(void)f1758(l_17061, c2_16974);
(void)({ const double t28006 = W9_17060; set(c2_16974, NM(183), Value(t28006), SITE(18439)); t28006; });
(void)({ const Value t28007 = c2_16974; invoke(t28007, NM(184), SITE(18440), nullptr, uint32_t(0)); });
}
}
(void)f1764(W9_17060, q2_16980, c2_16974, swing3_17001, run9_16988, moving_16987, o_16979);
(void)f1759(Value(function(w1766, "", 0, {Value(W9_17060), c2_16974, q2_16980}, 2)), c2_16974, bob_16993);
if (truthy(get(q2_16980, NM(1135), SITE(18441)))) {
(void)f1760(Value(function(w1767, "", 0, {q2_16980, Value(W9_17060), o_16979, c2_16974}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
} else {
if (truthy(get(q2_16980, NM(203), SITE(18442)))) {
(void)f1760(Value(function(w1768, "", 0, {Value(W9_17060), c2_16974, q2_16980, o_16979, wag_16986, Value(moving_16987), Value(ph_16991)}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
}
}
(void)({ const Value t28008 = al_16995; set(c2_16974, NM(30), t28008, SITE(18443)); t28008; });
}
}

(void)({ const Value t28009 = get(C6_16983, NM(341), SITE(18444)); set(c2_16974, NM(179), t28009, SITE(18445)); t28009; });
for (Walk t28010(legs_16996); t28010.next();) { const Value t28011 = listOf(t28010.now()); Value i_17068 = element(t28011, 0.0); Value l_17069 = element(t28011, 1.0);
if (!truthy(double(i32(num(i_17068)) & i32(1.0)))) {
(void)f1769(i_17068, l_17069, true, q2_16980, C6_16983, c2_16974, big3_16985);
}
}
(void)({ const Value t28013 = (truthy(({ const Value t28012 = get(q2_16980, NM(153), SITE(18448)); !truthy(t28012) ? t28012 : Value(less(element(get(q2_16980, NM(153), SITE(18449)), 5.0), Value(0.08), 1)); })) ? get(C6_16983, NM(248), SITE(18446)) : get(C6_16983, NM(202), SITE(18447))); set(c2_16974, NM(179), t28013, SITE(18450)); t28013; });
(void)f1764(0.0, q2_16980, c2_16974, swing3_17001, run9_16988, moving_16987, o_16979);
if (truthy(({ const Value t28015 = ({ const Value t28014 = get(q2_16980, NM(153), SITE(18451)); !truthy(t28014) ? t28014 : element(get(q2_16980, NM(153), SITE(18452)), 5.0); }); !truthy(t28015) ? t28015 : Value(!truthy(run9_16988)); }))) {
{
const Value t28016 = listOf(get(q2_16980, NM(153), SITE(18453))); Value X_17070 = element(t28016, 0.0); Value Y_17071 = element(t28016, 1.0); Value dx_17072 = element(t28016, 2.0); Value dy_17073 = element(t28016, 3.0); Value T5_17074 = element(t28016, 5.0);
(void)({ const Value t28017 = get(C6_16983, NM(248), SITE(18454)); set(c2_16974, NM(179), t28017, SITE(18455)); t28017; });
(void)({ const Value t28018 = T5_17074; set(c2_16974, NM(183), t28018, SITE(18456)); t28018; });
(void)({ const Value t28019 = c2_16974; invoke(t28019, NM(180), SITE(18457), nullptr, uint32_t(0)); });
Value ex_17075 = add(add(X_17070, dx_17072), Value(((swing3_17001 * 0.16) * std::fabs(num(dy_17073))))); Value up6_17076 = ({ const Value t28020 = get(q2_16980, NM(664), SITE(18458)); !truthy(t28020) ? t28020 : Value(moving_16987); });
if (truthy(up6_17076)) {
{
(void)({ const Value t28021 = c2_16974; ({ const Value t28022[] = {add(X_17070, element(get(q2_16980, NM(664), SITE(18459)), 0.0)), add(Y_17071, element(get(q2_16980, NM(664), SITE(18460)), 1.0))}; invoke(t28021, NM(187), SITE(18461), t28022, uint32_t(2)); }); });
(void)({ const Value t28023 = c2_16974; ({ const Value t28024[] = {add(add(X_17070, element(get(q2_16980, NM(664), SITE(18462)), 0.0)), Value(0.02)), add(add(Y_17071, element(get(q2_16980, NM(664), SITE(18463)), 1.0)), Value(0.06))}; invoke(t28023, NM(186), SITE(18464), t28024, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28025 = c2_16974; ({ const Value t28026[] = {ex_17075, add(Y_17071, Value((num(dy_17073) * 0.82)))}; invoke(t28025, NM(187), SITE(18465), t28026, uint32_t(2)); }); });
(void)({ const Value t28027 = c2_16974; ({ const Value t28028[] = {ex_17075, add(Y_17071, dy_17073)}; invoke(t28027, NM(186), SITE(18466), t28028, uint32_t(2)); }); });
}
}
(void)({ const Value t28029 = c2_16974; invoke(t28029, NM(184), SITE(18467), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_16980, NM(1135), SITE(18468)))) {
(void)f1760(Value(function(w1771, "", 0, {C6_16983, c2_16974, q2_16980, o_16979}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
}
(void)f1759(Value(function(w1772, "", 0, {C6_16983, c2_16974, q2_16980}, 2)), c2_16974, bob_16993);
for (Walk t28030(legs_16996); t28030.next();) { const Value t28031 = listOf(t28030.now()); Value i_17083 = element(t28031, 0.0); Value l_17084 = element(t28031, 1.0);
if (truthy(double(i32(num(i_17083)) & i32(1.0)))) {
(void)f1769(i_17083, l_17084, false, q2_16980, C6_16983, c2_16974, big3_16985);
}
}
(void)f1759(Value(function(w1773, "", 0, {q2_16980, C6_16983, c2_16974, o_16979, Value(big3_16985), name_16975}, 2)), c2_16974, bob_16993);
if (truthy(get(q2_16980, NM(1135), SITE(18469)))) {
(void)f1760(Value(function(w1774, "", 0, {c2_16974, C6_16983, q2_16980, o_16979}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
} else {
if (truthy(get(q2_16980, NM(203), SITE(18470)))) {
(void)f1760(Value(function(w1775, "", 0, {q2_16980, o_16979, Value(big3_16985), c2_16974, name_16975, C6_16983, Value(m3_16982), al_16995, Value(w_16984), wag_16986, Value(turn6_16999), Value(moving_16987), Value(ph_16991)}, 2)), c2_16974, q2_16980, turn6_16999, bob_16993);
}
}
if (truthy(({ const Value t28032 = get(q2_16980, NM(682), SITE(18471)); !truthy(t28032) ? t28032 : Value(big3_16985); }))) {
{
(void)({ const Value t28033 = get(C6_16983, NM(341), SITE(18472)); set(c2_16974, NM(179), t28033, SITE(18473)); t28033; });
(void)({ const double t28034 = (num(get(q2_16980, NM(455), SITE(18474))) * 0.1); set(c2_16974, NM(183), Value(t28034), SITE(18475)); t28034; });
(void)({ const Value t28035 = c2_16974; ({ const Value t28036[] = {get(q2_16980, NM(682), SITE(18476))}; invoke(t28035, NM(184), SITE(18477), t28036, uint32_t(1)); }); });
}
}
(void)({ const Value t28037 = c2_16974; invoke(t28037, NM(40), SITE(18478), nullptr, uint32_t(0)); });
return undefined;
}
// function 49631
Value w1790(const Call& c) { Globals& G = *now_; (void)c;     Value p_17243 = c[0]; 
return ({ const Value t28672[] = {p_17243, Value(71.0)}; call(G.perlin_1626, undefined, t28672, uint32_t(2)); });
}
// bare6 55746
Value f1922(Value p_18738, Value x_18739, Value y_18740, Value k_18741, double d_18742, double g_18743, Value c2_18651) { 
double w_18744 = (((0.8 + (1.7 * num(get(p_18738, NM(382), SITE(20388))))) * num(k_18741)) * g_18743); double h4_18745 = (w_18744 * 0.2);
(void)({ const Value t31376 = c2_18651; ({ const Value t31377[] = {Value((num(x_18739) - w_18744)), add(y_18740, Value(d_18742))}; invoke(t31376, NM(187), SITE(20389), t31377, uint32_t(2)); }); });
(void)({ const Value t31378 = c2_18651; ({ const Value t31379[] = {Value((num(x_18739) - (w_18744 * 0.5))), Value((num(add(y_18740, Value(d_18742))) - h4_18745))}; invoke(t31378, NM(186), SITE(20390), t31379, uint32_t(2)); }); });
(void)({ const Value t31380 = c2_18651; ({ const Value t31381[] = {add(x_18739, Value((w_18744 * 0.2))), Value((num(add(y_18740, Value(d_18742))) - (h4_18745 * 0.8)))}; invoke(t31380, NM(186), SITE(20391), t31381, uint32_t(2)); }); });
(void)({ const Value t31382 = c2_18651; ({ const Value t31383[] = {add(x_18739, Value((w_18744 * 0.95))), Value((num(add(y_18740, Value(d_18742))) - (h4_18745 * 0.1)))}; invoke(t31382, NM(186), SITE(20392), t31383, uint32_t(2)); }); });
(void)({ const Value t31384 = c2_18651; ({ const Value t31385[] = {add(x_18739, Value((w_18744 * 0.5))), add(add(y_18740, Value(d_18742)), Value((h4_18745 * 0.8)))}; invoke(t31384, NM(186), SITE(20393), t31385, uint32_t(2)); }); });
(void)({ const Value t31386 = c2_18651; ({ const Value t31387[] = {Value((num(x_18739) - (w_18744 * 0.35))), add(add(y_18740, Value(d_18742)), Value(h4_18745))}; invoke(t31386, NM(186), SITE(20394), t31387, uint32_t(2)); }); });
(void)({ const Value t31388 = c2_18651; invoke(t31388, NM(185), SITE(20395), nullptr, uint32_t(0)); });
return undefined;
}
// ink2 56315
Value f1971(Value k_19071, Value mixc17_19032, Value WHITE34_19034, Value L3_19033, Value BLACK22_19035, Value white2_19050) { Globals& G = *now_; 
return (equal(k_19071, TX(45)) ? ({ const Value t31977[] = {f1970(G.YELLOW_1875, mixc17_19032, L3_19033), WHITE34_19034, Value((0.12 * num(get(L3_19033, NM(293), SITE(20855)))))}; call(mixc17_19032, undefined, t31977, uint32_t(3)); }) : (equal(k_19071, TX(1838)) ? f1970(G.ORANGE3_1876, mixc17_19032, L3_19033) : (equal(k_19071, TX(242)) ? ({ const Value t31978[] = {f1970(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc17_19032, L3_19033), BLACK22_19035, Value(0.3)}; call(mixc17_19032, undefined, t31978, uint32_t(3)); }) : white2_19050)));
}
// rainbow 58695
Value f2093(Value turn7_20272, Box* sky2_19939, Box* here3_19928, Box* L3_19957, Box* sunEl_19940, Value world_19902, Box* s2_19923, Value st4_19903, Box* f3_19921, Box* c2_19900) { Globals& G = *now_; 
Value el2_20273 = get(get(sky2_19939->v, NM(292), SITE(22672)), NM(350), SITE(22673)); double a2_20274 = ({ double t34999 = ({ double t34995 = ({ double t34993 = ({ double t34991 = ({ double t34989 = (1.3 * num(get(here3_19928->v, NM(520), SITE(22674)))); (t34989 * (1.0 - (0.93 * num(({ const Value t34988[] = {get(L3_19957->v, NM(1184), SITE(22675)), Value(0.08), Value(0.5)}; call(G.ease_259, undefined, t34988, uint32_t(3)); }))))); }); (t34991 * (1.0 - num(({ const Value t34990[] = {get(here3_19928->v, NM(134), SITE(22676)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t34990, uint32_t(3)); })))); }); (t34993 * num(({ const Value t34992[] = {sunEl_19940->v, Value(1.0), Value(5.0)}; call(G.ease_259, undefined, t34992, uint32_t(3)); }))); }); (t34995 * (1.0 - num(({ const Value t34994[] = {sunEl_19940->v, Value(36.0), Value(41.0)}; call(G.ease_259, undefined, t34994, uint32_t(3)); })))); }); (t34999 * num(({ const Value t34996[] = {({ const Value t34997[] = {get(world_19902, NM(137), SITE(22677)), Value(880.0), Value(({ double t34998 = (num(s2_19923->v) / 60000.0); (t34998 + (num(get(st4_19903, NM(153), SITE(22678))) * 0.1)); }))}; call(G.noise_261, undefined, t34997, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_259, undefined, t34996, uint32_t(3)); }))); });
if ((a2_20274 < 0.03)) {
return undefined;
}
Value az_20275 = add(get(get(sky2_19939->v, NM(292), SITE(22679)), NM(353), SITE(22680)), Value(M_PI)); Value band7_20276 = listed({listed({Value(42.4), TX(1851)}), listed({Value(41.9), TX(1852)}), listed({Value(41.4), TX(1853)}), listed({Value(40.9), TX(1854)}), listed({Value(40.4), TX(1855)}), listed({Value(39.9), TX(1856)})});
double N8_20277 = 24.0;
(void)({ Value t35001 = c2_19900->v; ({ const double t35000 = Jmax(1.0, ((((num(f3_19921->v) * G.RAD7_1960) * 2.5) / N8_20277) * 1.9)); set(t35001, NM(183), Value(t35000), SITE(22681)); t35000; }); });
{ double n3_20284 = 0.0;
for (; (n3_20284 <= N8_20277); (n3_20284 = (n3_20284 + 1.0))) {
{
const Value t35003 = listOf(f2094(n3_20284, N8_20277, band7_20276)); Value r_20285 = element(t35003, 0.0); Value q2_20286 = element(t35003, 1.0); Value dim15_20287 = element(t35003, 2.0);
(void)({ const Value t35004 = c2_19900->v; invoke(t35004, NM(180), SITE(22682), nullptr, uint32_t(0)); });
bool pen7_20288 = false;
{ double i_20289 = 0.0;
for (; (i_20289 <= 40.0); (i_20289 = (i_20289 + 1.0))) {
{
double t_20290 = ((-1.6) + ((3.2 * i_20289) / 40.0)); double R5_20291 = (num(r_20285) * G.RAD7_1960); double e_20292 = std::asin(num(({ const Value t35006[] = {Value((((-std::sin(num(el2_20273))) * std::cos(R5_20291)) + ((std::cos(num(el2_20273)) * std::sin(R5_20291)) * std::cos(t_20290)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t35006, uint32_t(3)); }))); double da_20293 = std::atan2((std::sin(R5_20291) * std::sin(t_20290)), ((std::cos(R5_20291) * std::cos(num(el2_20273))) + ((std::sin(R5_20291) * std::sin(num(el2_20273))) * std::cos(t_20290)))); Value p_20294 = ((e_20292 > (-0.01)) ? ({ const Value t35007[] = {add(az_20275, Value(da_20293)), Value(e_20292)}; call(turn7_20272, undefined, t35007, uint32_t(2)); }) : null);
if (!truthy(p_20294)) {
{
(void)(pen7_20288 = false);
continue;
}
}
if (pen7_20288) { (void)({ const Value t35008 = c2_19900->v; ({ const Value t35009[] = {element(p_20294, 0.0), element(p_20294, 1.0)}; invoke(t35008, NM(186), SITE(22683), t35009, uint32_t(2)); }); });
 } else { (void)({ const Value t35010 = c2_19900->v; ({ const Value t35011[] = {element(p_20294, 0.0), element(p_20294, 1.0)}; invoke(t35010, NM(187), SITE(22684), t35011, uint32_t(2)); }); });
 }
(void)(pen7_20288 = true);
}
} }
(void)({ Value t35014 = c2_19900->v; ({ const Value t35013 = ({ const Value t35012[] = {q2_20286, Value(((0.22 * a2_20274) * num(dim15_20287)))}; call(G.css2_1896, undefined, t35012, uint32_t(2)); }); set(t35014, NM(179), t35013, SITE(22685)); t35013; }); });
(void)({ const Value t35015 = c2_19900->v; invoke(t35015, NM(184), SITE(22686), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ragged 59333
Value f2120(Value j_20508, double u_20509, double k2_20510, Value R5_20434, Box* land2_19918, double n3_20424, Box* f3_19921, double i0_20427, Value way3_20478, double dx_20426, double M_2_20488, Value world_19902, Box* bot_19934, Value z_20425, Value from3_20433, Value x02_20429, Box* SP_20002, Box* PX_19936, Value z2_20441, Value Y2_20430, Box* PY_19937, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
const Value t35494 = listOf(f2119(j_20508, u_20509, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930)); Value x_20511 = element(t35494, 0.0); Value y_20512 = element(t35494, 1.0);
if (!truthy(k2_20510)) {
return listed({x_20511, y_20512});
}
double H6_20513 = ({ double t35498 = (num(({ Value t35497 = get(R5_20434, NM(203), SITE(22906)); element(t35497, ({ const Value t35495 = land2_19918->v; ({ const Value t35496[] = {Value(n3_20424), f3_19921->v, add(Value(i0_20427), j_20508)}; invoke(t35495, NM(1417), SITE(22907), t35496, uint32_t(3)); }); })); })) * num(way3_20478)); (t35498 + ((num(add(Value(i0_20427), j_20508)) * dx_20426) * 0.4)); });
return listed({add(x_20511, Value(({ double t35502 = ((num(way3_20478) * M_2_20488) * k2_20510); (t35502 * Jmax(0.0, ({ double t35501 = (1.3 + (1.8 * num(({ const Value t35499[] = {get(world_19902, NM(137), SITE(22908)), Value((1750.0 + n3_20424)), Value((H6_20513 / 2.3))}; call(G.noise_261, undefined, t35499, uint32_t(3)); })))); (t35501 + (1.5 * (num(({ const Value t35500[] = {get(world_19902, NM(137), SITE(22909)), Value((1751.0 + n3_20424)), Value(Jround((H6_20513 / 0.9)))}; call(G.hash_260, undefined, t35500, uint32_t(3)); })) - 0.5))); }))); }))), add(y_20512, Value((((u_20509 < 1.0) || less(y_20512, bot_19934->v, 1)) ? 0.0 : ({ double t35509 = (M_2_20488 * num(({ const Value t35503[] = {({ const Value t35504 = land2_19918->v; ({ const Value t35505[] = {Value((num(add(Value(i0_20427), j_20508)) * dx_20426)), z_20425}; invoke(t35504, NM(333), SITE(22910), t35505, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_259, undefined, t35503, uint32_t(3)); }))); (t35509 * (({ double t35508 = (1.1 * num(({ const Value t35506[] = {get(world_19902, NM(137), SITE(22911)), Value((1757.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20508)) * dx_20426) / 7.0))}; call(G.noise_261, undefined, t35506, uint32_t(3)); }))); (t35508 + (2.4 * num(({ const Value t35507[] = {get(world_19902, NM(137), SITE(22912)), Value((1758.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20508)) * dx_20426) / 2.6))}; call(G.noise_261, undefined, t35507, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// more8 62101
Value f2331(Value art2_22048, Box* c2_19900, Value o_22025, Box* PX_19936, Value z_22026, Box* PY_19937, Value H6_22027, double m3_22029, Box* L3_19957, Box* time_19915, Value ink2_22034, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, double kin5_22030, Box* tone3_20000, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { 
return ({ Value t39647 = c2_19900->v; Value t39648 = f2364(get(o_22025, NM(78), SITE(25334)), z_22026, carX_19931, s2_19923, f3_19921, dz_19913); double t39649 = f2365(({ const Value t39643[] = {get(o_22025, NM(78), SITE(25335))}; call(H6_22027, undefined, t39643, uint32_t(1)); }), z_22026, yh_19933, H0_19930, f3_19921, dz_19913); double t39650 = std::atan((({ Value t39646 = ({ const Value t39644[] = {add(get(o_22025, NM(78), SITE(25336)), Value(1.0))}; call(H6_22027, undefined, t39644, uint32_t(1)); }); (num(t39646) - num(({ const Value t39645[] = {Value((num(get(o_22025, NM(78), SITE(25337))) - 1.0))}; call(H6_22027, undefined, t39645, uint32_t(1)); }))); }) / 2.0)); Value t39651 = get(L3_19957->v, NM(224), SITE(25338)); f726(t39647, o_22025, t39648, t39649, m3_22029, t39650, t39651, time_19915->v, art2_22048, ink2_22034, Value(function(w2332, "", 1, {Value(kin5_22030), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_22026, Value(reinterpret_cast<uint64_t>(L3_19957), 0), o_22025, Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2))); });
}
// function 58431
Value w2406(const Call& c) { (void)c;   const Value q2_22438 = c.fn->held_()[0];  Value a2_22440 = c[0]; Value i_22441 = c[1]; 
return Value(({ double t40409 = std::fabs((num(a2_22440) - num(element(get(q2_22438, NM(54), SITE(25730)), i_22441)))); (t40409 > (less(i_22441, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// thing 58902
Value w2431(const Call& c) { (void)c;   Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_19987 = c.fn->held_()[8]; const Value line__19997 = c.fn->held_()[9]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_19901 = c.fn->held_()[18]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_19903 = c.fn->held_()[24]; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__19916 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_22546 = c[0]; 
return f2213(q2_22546, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
// function 59013
Value w2443(const Call& c) { (void)c;   const Value R22_22591 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_22595 = num(c.fn->held_()[4]); const double q2_22596 = num(c.fn->held_()[5]);  Value k2_22608 = c[0]; Value way3_22609 = c[1]; 
return (truthy(f2440(Value((num(k2_22608) - num(way3_22609))), R22_22591, land2_19918, n3_22555, f3_19921, u2_22595, q2_22596)) ? f2442(k2_22608, way3_22609, u2_22595, q2_22596) : Value(1.0));
}
// function 61407
Value w2461(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__20042 = c.fn->held_()[1]; const double M7_20037 = num(c.fn->held_()[2]); const Value edge5_20122 = c.fn->held_()[3]; const Value back5_20123 = c.fn->held_()[4]; const Value A3_20040 = c.fn->held_()[5]; const Value N__20041 = c.fn->held_()[6]; const Value P15_20038 = c.fn->held_()[7]; const double dX_20034 = num(c.fn->held_()[8]); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_20026 = c.fn->held_()[10]; const Value asphalt_20120 = c.fn->held_()[11]; Box* stop2_20048 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_20032 = c.fn->held_()[15]; const Value st4_19903 = c.fn->held_()[16]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19901 = c.fn->held_()[25]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_19902 = c.fn->held_()[27]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t40704 = WX_19958->v; ({ const Value t40705[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(438), {Value(function(w2462, "tracks", 0, {Q__20042, Value(M7_20037)}, 2)), edge5_20122, back5_20123, A3_20040, N__20041, P15_20038, Value(M7_20037), Value(dX_20034), FARS2_20030->v, Value(G.NEAR5_1968), lane3_20026, asphalt_20120, stop2_20048->v, blocked_20050->v, near13_20044->v, Q__20042, DIRTY_20032})}; invoke(t40704, NM(439), SITE(25919), t40705, uint32_t(2)); }); });
}
// tracks 61407
Value w2462(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__20042 = c.fn->held_()[0]; const double M7_20037 = num(c.fn->held_()[1]);   
Value q2_22735 = element(Q__20042, double(i32(M7_20037) >> (u32(1.0) & 31))); Value out11_22736 = Value(array());
{ double k2_22737 = 0.0;
for (; ({ double t40708 = k2_22737; less(Value(t40708), ({ const Value t40707[] = {q2_22735}; call(G.tracksOf_291, undefined, t40707, uint32_t(1)); }), 0); }); (k2_22737 = (k2_22737 + 1.0))) {
{
Value l_22738 = Value(array());
{ double i_22739 = 0.0;
for (; (i_22739 <= M7_20037); (i_22739 = (i_22739 + 1.0))) {
(void)({ const Value t40710 = l_22738; ({ const Value t40711[] = {({ const Value t40712[] = {element(Q__20042, i_22739), Value(k2_22737)}; call(G.trackZ_290, undefined, t40712, uint32_t(2)); })}; invoke(t40710, NM(2), SITE(25920), t40711, uint32_t(1)); }); });
} }
(void)({ const Value t40713 = out11_22736; ({ const Value t40714[] = {l_22738}; invoke(t40713, NM(2), SITE(25921), t40714, uint32_t(1)); }); });
}
} }
return out11_22736;
}
// function 61773
Value w2465(const Call& c) { (void)c;   const Value X_22741 = c.fn->held_()[0];  Value i_22742 = c[0]; 
return Value(((equal(get(i_22742, NM(57), SITE(25923)), TX(61)) && less(X_22741, get(i_22742, NM(78), SITE(25924)), 1)) && less(X_22741, get(i_22742, NM(76), SITE(25925)), 0)));
}
// function 68269
Value w2670(const Call& c) { (void)c;   const double w_24065 = num(c.fn->held_()[0]); const double h4_24064 = num(c.fn->held_()[1]);  Value K3_24068 = c[0]; Value P16_24069 = c[1]; 
return ({ const Value t43531 = P16_24069; ({ const Value t43532[] = {Value(7.0), Value(function(w2671, "", 1, {Value(w_24065), Value(h4_24064), K3_24068}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43531, NM(288), SITE(27764), t43532, uint32_t(4)); }); });
}
// stucco 68344
Value f2677(Value P15_24096, double w_24097, double s2_24098, bool big3_24099) { Globals& G = *now_; 
Value q2_24101 = ({ Value t43564 = G.STUCCO_2271; element(t43564, double(i32((num(f2678(1.0, s2_24098)) * 5.0)) | i32(0.0))); }); Value t_24102 = ({ Value t43565 = G.ROOFS3_2272; element(t43565, double(i32((num(f2678(2.0, s2_24098)) * 4.0)) | i32(0.0))); }); bool two8_24103 = (big3_24099 || less(f2678(3.0, s2_24098), Value(0.5), 0)); double H6_24104 = (two8_24103 ? 6.0 : 3.1); double g_24105 = 5.6;
(void)({ const Value t43566 = P15_24096; ({ const Value t43567[] = {Value(0.0), Value((-0.3)), Value((w_24097 - g_24105)), Value((H6_24104 + 0.3)), q2_24101}; invoke(t43566, NM(113), SITE(27786), t43567, uint32_t(5)); }); });
(void)f2679(0.0, H6_24104, (w_24097 - g_24105), 1.5, 2.0, P15_24096, t_24102);
(void)({ const Value t43568 = P15_24096; ({ const Value t43569[] = {Value((w_24097 - g_24105)), Value((-0.3)), Value(g_24105), Value(3.2), q2_24101}; invoke(t43568, NM(113), SITE(27787), t43569, uint32_t(5)); }); });
(void)f2679(((w_24097 - g_24105) - 0.2), 2.9, (g_24105 + 0.2), 1.2, 1.5, P15_24096, t_24102);
(void)({ const Value t43570 = P15_24096; ({ const Value t43571[] = {Value(((w_24097 - g_24105) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t43570, NM(113), SITE(27788), t43571, uint32_t(5)); }); });
(void)({ const Value t43572 = P15_24096; ({ const Value t43573[] = {({ const Value t43574 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t43575[] = {Value(function(w2682, "", 1, {Value(w_24097), Value(g_24105)}, 2))}; invoke(t43574, NM(16), SITE(27789), t43575, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t43572, NM(276), SITE(27790), t43573, uint32_t(3)); }); });
(void)({ const Value t43576 = P15_24096; ({ const Value t43577[] = {Value((w_24097 - 0.4)), Value(2.4), Value(2.0)}; invoke(t43576, NM(287), SITE(27791), t43577, uint32_t(3)); }); });
double n3_24107 = Jmax(1.0, double(i32((((w_24097 - g_24105) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_24118 = 0.0;
for (; (f3_24118 < (two8_24103 ? 2.0 : 1.0)); (f3_24118 = (f3_24118 + 1.0))) {
(void)({ const Value t43579 = P15_24096; ({ const Value t43580[] = {Value((0.9 + (truthy(f3_24118) ? 0.0 : 2.2))), Value((0.9 + (f3_24118 * 2.9))), Value((truthy(f3_24118) ? (n3_24107 + 1.0) : n3_24107)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_24098 * 3.0) + f3_24118)), made(SHAPE(31), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t43579, NM(284), SITE(27792), t43580, uint32_t(10)); }); });
} }
(void)({ const Value t43581 = P15_24096; ({ const Value t43582[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t43583 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t43583, double(i32((num(f2678(5.0, s2_24098)) * 2.0)) | i32(0.0))); })}; invoke(t43581, NM(275), SITE(27793), t43582, uint32_t(2)); }); });
if (less(f2678(6.0, s2_24098), Value(0.4), 0)) {
(void)({ const Value t43584 = P15_24096; ({ const Value t43585[] = {listed({listed({listed({Value(((w_24097 - g_24105) - 1.2)), Value((H6_24104 + 1.4))}), listed({Value(((w_24097 - g_24105) - 1.2)), Value((H6_24104 + 2.0))})})}), get(P15_24096, NM(269), SITE(27794)), Value(1.0)}; invoke(t43584, NM(276), SITE(27795), t43585, uint32_t(3)); }); });
}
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
// foot8 72983
Value f2728(Value K3_24469, Value P16_24470, Value q3_24471, double H6_24455, double W9_24453) { Globals& G = *now_; 
return ({ const Value t44416[] = {K3_24469, P16_24470, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_24455 * 0.7))}), listed({Value(W9_24453), Value((H6_24455 * 0.7))}), listed({Value(W9_24453), Value(0.0)})}), q3_24471, Value(0.5)}; call(G.LIT3_2255, undefined, t44416, uint32_t(5)); });
}
// tint4 73974
Value f2764(Value q2_24712, Value K_24702) { 
return ({ const Value t44908 = K_24702; ({ const Value t44909[] = {({ const Value t44910 = K_24702; ({ const Value t44911[] = {({ const Value t44912 = get(K_24702, NM(192), SITE(28617)); ({ const Value t44913[] = {({ const Value t44914 = K_24702; ({ const Value t44915[] = {q2_24712}; invoke(t44914, NM(1511), SITE(28618), t44915, uint32_t(1)); }); })}; invoke(t44912, NM(297), SITE(28619), t44913, uint32_t(1)); }); }), get(get(K_24702, NM(192), SITE(28620)), NM(79), SITE(28621)), Value(0.15)}; invoke(t44910, NM(264), SITE(28622), t44911, uint32_t(3)); }); })}; invoke(t44908, NM(263), SITE(28623), t44909, uint32_t(1)); }); });
}
Value w2764(const Call& c) { (void)c; const Value K_24702 = c.fn->held_()[0]; return Value(f2764(c[0], K_24702)); }
// function 77238
Value w2888(const Call& c) { (void)c;   const Value tall2_25592 = c.fn->held_()[0];  Value q2_25614 = c[0]; 
return Value(({ Value t46858 = element(q2_25614, 2.0); less(t46858, Value((num(element(tall2_25592, 0.0)) * 0.5)), 1); }));
}
// ok2 85436
bool f3050(double X_27109, Value K_27085) { Globals& G = *now_; 
return less(({ const Value t50003[] = {K_27085, Value(X_27109), TX(2121)}; call(G.share5_2783, undefined, t50003, uint32_t(3)); }), Value(0.6), 1);
}
// function 93218
Value w3245(const Call& c) { (void)c;   Box* e_28761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_28759 = c.fn->held_()[1];  Value B13_28763 = c[0]; 
return f3272(B13_28763, (equal(e_28761->v, Value(0.0)) ? 1.0 : (equal(e_28761->v, Value(2.0)) ? (-1.0) : 0.0)), j_28759);
}
// function 93400
Value w3287(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1];   
return f3297(K_28857, Q6_28858, 51.4, (-1.0), 3.6, 96.0);
}
// function 94359
Value w3388(const Call& c) { Globals& G = *now_; (void)c;     Value x_29557 = c[0]; Value e_29558 = c[1]; 
return ({ const Value t55724[] = {Value(std::tan(({ Value t55726 = ({ const Value t55725[] = {e_29558, Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t55725, uint32_t(3)); }); (num(t55726) * G.RAD8_3065); })))}; call(G.space_3069, undefined, t55724, uint32_t(1)); });
}
// function 95151
Value w3422(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_29937 = c[0]; 
return ({ const Value t56440[] = {B13_29937, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_29935->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3112, undefined, t56440, uint32_t(4)); });
}
// hides 98414
Value f3556(double X_30938, Value PY_30884, Value R22_30908, Value land2_30883, Value n22_30907, Value K_30869, double dx2_30906, Value z2_30905, Value z_30871, Value p0_30909) { 
return add(({ const Value t58661[] = {({ Value t58664 = get(R22_30908, NM(203), SITE(36776)); element(t58664, ({ const Value t58662 = land2_30883; ({ const Value t58663[] = {n22_30907, get(K_30869, NM(202), SITE(36777)), Value(Jround((num(f3555(X_30938, K_30869, z_30871, p0_30909, z2_30905)) / dx2_30906)))}; invoke(t58662, NM(1417), SITE(36778), t58663, uint32_t(3)); }); })); }), z2_30905}; call(PY_30884, undefined, t58661, uint32_t(2)); }), Value(2.0));
}
// street5 98552
Value f3562(Value K_31007, double Z6_31008, double G17_31009, Value looks_31010, Value draw4_31011, Value o_31012) { Globals& G = *now_; if (missing(o_31012)) o_31012 = Value(object()); 
const Value t58728 = K_31007; needObject(t58728); Value world_31013 = get(t58728, NM(150), SITE(36816)); Value box10_31014 = get(t58728, NM(113), SITE(36817)); Value right_31015 = get(t58728, NM(327), SITE(36818)); Value PX_31016 = get(t58728, NM(323), SITE(36819)); Value PY_31017 = get(t58728, NM(324), SITE(36820)); Value f3_31018 = get(t58728, NM(202), SITE(36821)); Value dz_31019 = get(t58728, NM(314), SITE(36822)); Value s2_31020 = get(t58728, NM(78), SITE(36823)); Value around2_31021 = get(t58728, NM(218), SITE(36824)); Value clearOf_31022 = get(t58728, NM(332), SITE(36825)); Value c2_31023 = get(t58728, NM(160), SITE(36826)); double m3_31024 = (num(f3_31018) / num(add(Value(Z6_31008), dz_31019))); double a2_31025 = (std::floor(((num(s2_31020) - ((({ Value t58730 = ({ const Value t58729[] = {s2_31020, Value(Z6_31008)}; call(PX_31016, undefined, t58729, uint32_t(2)); }); (num(t58730) - num(get(box10_31014, NM(7), SITE(36827)))); }) + 30.0) / m3_31024)) / G17_31009)) - 1.0); double b_31026 = std::ceil((num(add(s2_31020, Value((((num(right_31015) - num(({ const Value t58731[] = {s2_31020, Value(Z6_31008)}; call(PX_31016, undefined, t58731, uint32_t(2)); }))) + 30.0) / m3_31024)))) / G17_31009)); Value ink2_31027 = ({ const Value t58732 = K_31007; ({ const Value t58733[] = {get(K_31007, NM(49), SITE(36828)), Value(0.5)}; invoke(t58732, NM(263), SITE(36829), t58733, uint32_t(2)); }); }); Value B13_31028 = get(get(get(K_31007, NM(150), SITE(36830)), NM(79), SITE(36831)), NM(1118), SITE(36832)); Value sights9_31029 = ({ const Value t58734 = around2_31021; ({ const Value t58735[] = {Value(function(w3563, "", 1, {}, 2))}; invoke(t58734, NM(53), SITE(36833), t58735, uint32_t(1)); }); });
(void)({ const double t58736 = 0.8; set(c2_31023, NM(183), Value(t58736), SITE(36834)); t58736; });
for (Walk t58737(({ const Value t58740 = ({ const Value t58738 = global(NM(175), SITE(36835)); ({ const Value t58739[] = {made(SHAPE(12), {Value(((b_31026 - a2_31025) + 1.0))}), Value(function(w3564, "", 2, {Value(a2_31025)}, 2))}; invoke(t58738, NM(131), SITE(36836), t58739, uint32_t(2)); }); }); ({ const Value t58741[] = {Value(function(w3565, "", 2, {Value(G17_31009), s2_31020}, 2))}; invoke(t58740, NM(68), SITE(36837), t58741, uint32_t(1)); }); })); t58737.next();) { Value i_31035 = t58737.now();
{
double X_31036 = (num(i_31035) * G17_31009); double mid5_31037 = (X_31036 + (G17_31009 / 2.0)); Value l_31038 = ({ const Value t58742[] = {K_31007, Value(mid5_31037)}; call(G.lookAt2_3299, undefined, t58742, uint32_t(2)); });
if (truthy(({ const Value t58755 = ({ const bool t58749 = ((!truthy(l_31038) || !truthy(({ const Value t58743 = looks_31010; ({ const Value t58744[] = {get(l_31038, NM(122), SITE(36838))}; invoke(t58743, NM(306), SITE(36839), t58744, uint32_t(1)); }); }))) || !truthy(({ const Value t58745[] = {Value(mid5_31037), Value(((G17_31009 / 2.0) + 9.0))}; call(clearOf_31022, undefined, t58745, uint32_t(2)); }))); t58749 ? Value(t58749) : ({ const bool t58748 = !truthy(get(o_31012, NM(300), SITE(36840))); !t58748 ? Value(t58748) : ({ const Value t58746 = sights9_31029; ({ const Value t58747[] = {Value(function(w3566, "", 1, {Value(mid5_31037), B13_31028, Value(G17_31009)}, 2))}; invoke(t58746, NM(56), SITE(36841), t58747, uint32_t(1)); }); }); }); }); truthy(t58755) ? t58755 : ({ Value t58751; t58751 = ({ const Value t58752 = o_31012; const Value t58753 = get(t58752, NM(1671), SITE(36842)); if (t58753.none()) goto L58750; ({ const Value t58754[] = {Value(mid5_31037), l_31038}; call(t58753, t58752, t58754, uint32_t(2)); }); }); L58750: t58751; }); }))) {
continue;
}
Value H6_31039 = ((Z6_31008 < 52.0) ? ({ const Value t58756 = world_31013; ({ const Value t58757[] = {Value(mid5_31037)}; invoke(t58756, NM(42), SITE(36843), t58757, uint32_t(1)); }); }) : Value(({ Value t58762 = ({ const Value t58758 = world_31013; ({ const Value t58759[] = {Value(mid5_31037)}; invoke(t58758, NM(42), SITE(36844), t58759, uint32_t(1)); }); }); Jmin(num(t58762), num(add(({ const Value t58760 = get(K_31007, NM(79), SITE(36845)); ({ const Value t58761[] = {Value(mid5_31037), Value(Z6_31008)}; invoke(t58760, NM(54), SITE(36846), t58761, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t58763[] = {K_31007, ({ const Value t58764[] = {K_31007, ({ const Value t58765[] = {Value(X_31036), Value(Z6_31008)}; call(PX_31016, undefined, t58765, uint32_t(2)); }), add(({ const Value t58766[] = {H6_31039, Value(Z6_31008)}; call(PY_31017, undefined, t58766, uint32_t(2)); }), Value(1.0)), Value(m3_31024), ink2_31027}; call(G.pen6_3233, undefined, t58764, uint32_t(5)); }), Value(function(w3567, "", 1, {world_31013, Value(Z6_31008), i_31035}, 2)), i_31035, Value(G17_31009), Value(X_31036), l_31038}; call(draw4_31011, undefined, t58763, uint32_t(7)); });
}
}
return undefined;
}
// function 99613
Value w3669(const Call& c) { (void)c;   const double p_31783 = num(c.fn->held_()[0]); const Value q2_31784 = c.fn->held_()[1];  Value e_31785 = c[0]; 
return Value(((equal(get(e_31785, NM(57), SITE(37791)), TX(41)) || equal(get(e_31785, NM(57), SITE(37792)), TX(42))) ? (std::fabs((p_31783 - num(get(e_31785, NM(78), SITE(37785))))) < 110.0) : (((!equal(get(e_31785, NM(57), SITE(37786)), TX(204)) && !equal(get(e_31785, NM(57), SITE(37787)), TX(61))) && less(q2_31784, Value((num(get(e_31785, NM(78), SITE(37788))) - 6.0)), 1)) && less(Value(p_31783), add(({ const Value t60735 = get(e_31785, NM(76), SITE(37789)); !t60735.none() ? t60735 : get(e_31785, NM(78), SITE(37790)); }), Value(6.0)), 0))));
}
// has10 99703
Value w3681(const Call& c) { (void)c;   const Value l_31863 = c.fn->held_()[0];  Value q2_31866 = restArgs(c, 0); 
return ({ const Value t60865 = l_31863; ({ const Value t60866[] = {Value(function(w3682, "", 1, {q2_31866}, 2))}; invoke(t60865, NM(56), SITE(37879), t60866, uint32_t(1)); }); });
}
// skip 99706
Value w3683(const Call& c) { (void)c;     Value X_31868 = c[0]; Value q2_31869 = c[1]; 
return Value((std::fabs((num(X_31868) - num(get(q2_31869, NM(620), SITE(37881))))) < 40.0));
}
// function 99825
Value w3693(const Call& c) { (void)c;   const double x_31896 = num(c.fn->held_()[0]); const double pw_31906 = num(c.fn->held_()[1]); const double y_31907 = num(c.fn->held_()[2]);  Value d_31908 = c[0]; 
return listed({listed({Value((x_31896 + ((num(d_31908) * pw_31906) * 0.46))), Value(0.6)}), listed({Value((x_31896 + ((num(d_31908) * pw_31906) * 0.46))), Value(y_31907)})});
}
// function 101828
Value w3781(const Call& c) { (void)c;   const double n3_32616 = num(c.fn->held_()[0]); const Value t_32617 = c.fn->held_()[1]; const Value PX_32611 = c.fn->held_()[2]; const double len2_32619 = num(c.fn->held_()[3]); const Value K_32607 = c.fn->held_()[4]; const Value PY_32612 = c.fn->held_()[5]; const Value c2_32608 = c.fn->held_()[6]; const Value css12_32610 = c.fn->held_()[7]; const Value f3_32614 = c.fn->held_()[8]; const Value dz_32615 = c.fn->held_()[9]; const Value world_32613 = c.fn->held_()[10];  const Value t63152 = listOf(c[0]); Value X_32634 = element(t63152, 0.0); Value q2_32635 = element(t63152, 1.0); Value k_32636 = element(t63152, 2.0); Value e_32637 = c[1]; 
(void)({ double t63153 = (3.3 + (Jmod(num(e_32637), 3.0) * 1.6)); f3780(X_32634, 60.0, t63153, 0.34, q2_32635, (((0.34 * n3_32616) * num(k_32636)) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613); });
(void)f3780(X_32634, 40.2, 0.06, 0.3, q2_32635, (((0.3 * n3_32616) * num(k_32636)) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613);
return undefined;
}
// function 105223
Value w3873(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33493 = c[0]; 
return Value((std::fabs(({ Value t64506 = s2_33475->v; (num(t64506) - num(get(q2_33493, NM(78), SITE(39714)))); })) < 150.0));
}
// brush 105230
Value w3876(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33498 = c[0]; Value out10_33499 = c[1]; Value S03_33500 = c[2]; Value S110_33501 = c[3]; Value all6_33502 = c[4]; const Value t64510 = c[5]; needObject(t64510); Value tun_33503 = get(t64510, NM(1710), SITE(39717)); Value bri_33504 = get(t64510, NM(1711), SITE(39718)); Value town2_33505 = get(t64510, NM(130), SITE(39719)); Value stops2_33506 = get(t64510, NM(1712), SITE(39720)); Value rl2_33507 = c[6]; 
Value w_33508 = get(sc_33498, NM(4), SITE(39721)); Value sd_33509 = get(w_33508, NM(137), SITE(39722)); Value was_33510 = ({ const Value t64511 = get(out10_33499, NM(1706), SITE(39723)); truthy(t64511) ? t64511 : Value(0.0); }); Value keep4_33511 = ({ const Value t64520 = ({ const Value t64514 = ({ const Value t64513 = out10_33499; Value t64512 = get(t64513, NM(673), SITE(39724)); if (!truthy(t64512)) { t64512 = construct(global(NM(423), SITE(39726)), nullptr, uint32_t(0)); set(t64513, NM(673), t64512, SITE(39725)); } t64512; }); ({ const Value t64515[] = {S03_33500}; invoke(t64514, NM(197), SITE(39727), t64515, uint32_t(1)); }); }); truthy(t64520) ? t64520 : ({ const Value t64518 = ({ const Value t64516 = get(out10_33499, NM(673), SITE(39728)); ({ const Value t64517[] = {S03_33500, f3863(sc_33498, S03_33500, S110_33501)}; invoke(t64516, NM(200), SITE(39729), t64517, uint32_t(2)); }); }); ({ const Value t64519[] = {S03_33500}; invoke(t64518, NM(197), SITE(39730), t64519, uint32_t(1)); }); }); }); Value look7_33512 = ({ Value t64522 = (less(get(sc_33498, NM(358), SITE(39731)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t64522, ({ const Value t64521 = get(get(sc_33498, NM(152), SITE(39732)), NM(1384), SITE(39733)); truthy(t64521) ? t64521 : TX(2); })); });
for (Walk t64523(bri_33504); t64523.next();) { Value b_33513 = t64523.now();
{
if (truthy(({ const Value t64526 = ({ const Value t64525 = ({ const Value t64524 = get(b_33513, NM(399), SITE(39734)); truthy(t64524) ? t64524 : Value(less(get(b_33513, NM(480), SITE(39735)), Value(7.0), 0)); }); truthy(t64525) ? t64525 : Value(less(S110_33501, Value((num(get(b_33513, NM(78), SITE(39736))) - 45.0)), 0)); }); truthy(t64526) ? t64526 : Value(less(S03_33500, add(get(b_33513, NM(76), SITE(39737)), Value(45.0)), 1)); }))) {
continue;
}
const Value t64530 = listOf(({ const Value t64527 = w_33508; ({ const Value t64528[] = {Value((num(({ Value t64529 = get(b_33513, NM(78), SITE(39738)); add(t64529, get(b_33513, NM(76), SITE(39739))); })) / 2.0))}; invoke(t64527, NM(427), SITE(39740), t64528, uint32_t(1)); }); })); Value ra_33514 = element(t64530, 0.0); Value rb_33515 = element(t64530, 1.0); Value rt_33516 = element(t64530, 2.0); Value L3_33517 = ({ Value t64533 = G.BRUSH_3520; element(t64533, (truthy(({ const bool t64532 = equal(get(get(w_33508, NM(79), SITE(39743)), NM(50), SITE(39744)), TX(79)); !t64532 ? Value(t64532) : get(({ Value t64531 = get(get(sc_33498, NM(79), SITE(39745)), NM(400), SITE(39746)); element(t64531, (less(rt_33516, Value(0.5), 0) ? ra_33514 : rb_33515)); }), NM(1591), SITE(39747)); })) ? TX(1166) : get(get(w_33508, NM(79), SITE(39741)), NM(50), SITE(39742)))); });
{ Box* j_33518 = box(Value(0.0)); double d_33519 = 3.6;
for (bool t64535 = false;; t64535 = true) { if (t64535) { j_33518 = box(j_33518->v); (j_33518->v = Value((num(j_33518->v) + 1.0)));
(void)(d_33519 = ({ double t64534 = d_33519; (t64534 + (1.8 + (d_33519 * 0.1))); }));
 } if (!(d_33519 < 27.0)) break;
for (Walk t64536(listed({Value((-1.0)), Value(1.0)})); t64536.next();) { Value side7_33520 = t64536.now();
{
double G17_33521 = (1.8 + (d_33519 * 0.07));
{ Box* i_33522 = box(Value(std::ceil((Jmax(num(S03_33500), (num(get(b_33513, NM(78), SITE(39748))) - 45.0)) / G17_33521))));
for (bool t64537 = false;; t64537 = true) { if (t64537) { i_33522 = box(i_33522->v); (i_33522->v = Value((num(i_33522->v) + 1.0)));
 } if (!({ double t64538 = (num(i_33522->v) * G17_33521); (t64538 < Jmin(num(S110_33501), num(add(get(b_33513, NM(76), SITE(39749)), Value(45.0))))); })) break;
{
if (((num(({ const Value t64539 = get(out10_33499, NM(1706), SITE(39750)); truthy(t64539) ? t64539 : Value(0.0); })) - num(was_33510)) > 1000.0)) {
return undefined;
}
Value r_33523 = Value(function(w3877, "r", 1, {sd_33509, Value(reinterpret_cast<uint64_t>(i_33522), 0), Value(reinterpret_cast<uint64_t>(j_33518), 0), side7_33520}, 2)); double X_33524 = ({ double t64541 = (num(S110_33501) - 0.01); Jmin(t64541, (num(({ Value t64540 = i_33522->v; add(t64540, Value((0.9 * num(f3877(Value(0.0), sd_33509, i_33522, j_33518, side7_33520))))); })) * G17_33521)); }); double D10_33525 = ({ double t64542 = d_33519; (t64542 + ((num(f3877(Value(1.0), sd_33509, i_33522, j_33518, side7_33520)) - 0.3) * 1.4)); }); double away3_33526 = ({ double t64543 = (num(get(b_33513, NM(78), SITE(39751))) - X_33524); Jmax(t64543, (X_33524 - num(get(b_33513, NM(76), SITE(39752))))); }); double z_33527 = ((less(side7_33520, Value(0.0), 0) ? 36.0 : 49.0) + D10_33525);
if (truthy(({ const Value t64560 = ({ const Value t64558 = ({ const Value t64555 = ({ const bool t64551 = (((away3_33526 < 1.5) && (D10_33525 < 7.0)) || ({ Value t64548 = f3877(Value(2.0), sd_33509, i_33522, j_33518, side7_33520); less(t64548, Value(({ double t64547 = (0.9 * (1.0 - num(({ const Value t64544[] = {Value(away3_33526), Value(25.0), Value(45.0)}; call(G.ease_259, undefined, t64544, uint32_t(3)); })))); (t64547 * num(({ const Value t64545[] = {({ const Value t64546[] = {sd_33509, Value(1731.0), Value((X_33524 / 13.0)), Value((z_33527 / 9.0))}; call(G.noise2_262, undefined, t64546, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_259, undefined, t64545, uint32_t(3)); }))); })), 1); })); t64551 ? Value(t64551) : ({ const Value t64549 = tun_33503; ({ const Value t64550[] = {Value(function(w3878, "", 1, {Value(X_33524)}, 2))}; invoke(t64549, NM(56), SITE(39753), t64550, uint32_t(1)); }); }); }); truthy(t64555) ? t64555 : ({ const bool t64554 = less(side7_33520, Value(0.0), 1); !t64554 ? Value(t64554) : ({ const Value t64552 = stops2_33506; ({ const Value t64553[] = {Value(function(w3879, "", 1, {Value(X_33524)}, 2))}; invoke(t64552, NM(56), SITE(39754), t64553, uint32_t(1)); }); }); }); }); truthy(t64558) ? t64558 : ({ const Value t64556 = town2_33505; ({ const Value t64557[] = {Value(function(w3880, "", 1, {Value(X_33524)}, 2))}; invoke(t64556, NM(56), SITE(39755), t64557, uint32_t(1)); }); }); }); truthy(t64560) ? t64560 : ({ const Value t64559[] = {keep4_33511, Value(X_33524), Value(D10_33525), side7_33520}; call(G.held3_3519, undefined, t64559, uint32_t(4)); }); }))) {
continue;
}
Value p_33528 = ({ const Value t64561 = sc_33498; ({ const Value t64562[] = {Value(X_33524), out10_33499}; invoke(t64561, NM(194), SITE(39756), t64562, uint32_t(2)); }); }); Value o_33529 = add((less(side7_33520, Value(0.0), 0) ? get(p_33528, NM(1698), SITE(39757)) : get(p_33528, NM(1699), SITE(39758))), Value(D10_33525)); Value h4_33530 = ({ const Value t64563 = sc_33498; ({ const Value t64564[] = {p_33528, side7_33520, o_33529, Value(X_33524)}; invoke(t64563, NM(1203), SITE(39759), t64564, uint32_t(4)); }); }); double hx7_33531 = (num(({ const Value t64565 = sc_33498; ({ const Value t64566[] = {({ const Value t64567 = sc_33498; ({ const Value t64568[] = {Value((X_33524 + 2.0)), out10_33499}; invoke(t64567, NM(194), SITE(39760), t64568, uint32_t(2)); }); }), side7_33520, o_33529, Value((X_33524 + 2.0))}; invoke(t64565, NM(1203), SITE(39761), t64566, uint32_t(4)); }); })) - num(h4_33530)); double hd_33532 = (num(({ const Value t64569 = sc_33498; ({ const Value t64570[] = {p_33528, side7_33520, add(o_33529, Value(2.0)), Value(X_33524)}; invoke(t64569, NM(1203), SITE(39762), t64570, uint32_t(4)); }); })) - num(h4_33530)); Value at15_33533 = f3898(get(sc_33498, NM(79), SITE(39763)), b_33513, z_33527, side7_33520);
if (truthy(({ const Value t64583 = ({ const bool t64580 = (((Jhypot(hx7_33531, hd_33532) > 3.0) || ((!equal(at15_33533, null) && (std::fabs((X_33524 - num(at15_33533))) < 9.0)) && ({ double t64571 = (num(get(p_33528, NM(221), SITE(39764))) - num(h4_33530)); (t64571 > (num(get(b_33513, NM(480), SITE(39765))) * 0.5)); }))) || !equal(({ const Value t64572 = sc_33498; ({ const Value t64573[] = {Value(X_33524), ({ const Value t64574 = sc_33498; ({ const Value t64575[] = {p_33528, Value((num(side7_33520) * num(o_33529)))}; invoke(t64574, NM(1707), SITE(39766), t64575, uint32_t(2)); }); }), h4_33530}; invoke(t64572, NM(1509), SITE(39767), t64573, uint32_t(3)); }); }), null)); t64580 ? Value(t64580) : ({ const Value t64579 = ({ const bool t64576 = less(side7_33520, Value(0.0), 0); !t64576 ? Value(t64576) : lengthOf(rl2_33507, SITE(39768)); }); !truthy(t64579) ? t64579 : Value(less(({ const Value t64577 = get(sc_33498, NM(625), SITE(39769)); ({ const Value t64578[] = {rl2_33507, Value(X_33524), add(Value(30.0), o_33529)}; invoke(t64577, NM(199), SITE(39770), t64578, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64583) ? t64583 : get(({ const Value t64581 = sc_33498; ({ const Value t64582[] = {Value(X_33524), Value(z_33527), h4_33530, side7_33520}; invoke(t64581, NM(1703), SITE(39771), t64582, uint32_t(4)); }); }), NM(312), SITE(39772)); }))) {
continue;
}
Value hb_33534 = ({ const Value t64584 = sc_33498; ({ const Value t64585[] = {p_33528, side7_33520, o_33529, Value(X_33524)}; invoke(t64584, NM(1709), SITE(39773), t64585, uint32_t(4)); }); });
if (equal(hb_33534, null)) {
continue;
}
Value u_33535 = f3877(Value(4.0), sd_33509, i_33522, j_33518, side7_33520); const Value t64588 = listOf(({ const Value t64586 = L3_33517; ({ const Value t64587[] = {Value(function(w3881, "", 1, {u_33535}, 2))}; invoke(t64586, NM(381), SITE(39774), t64587, uint32_t(1)); }); })); Value name_33536 = element(t64588, 0.0); Value low9_33537 = element(t64588, 2.0);
for (Walk t64589(((Jhypot(hx7_33531, hd_33532) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t64589.next();) { Value cross5_33543 = t64589.now();
(void)({ Value t64594 = get(sc_33498, NM(152), SITE(39775)); double t64595 = ({ double t64591 = (num(low9_33537) * (1.0 + (0.9 * num(f3877(Value(5.0), sd_33509, i_33522, j_33518, side7_33520))))); (t64591 * (0.75 + (0.5 * num(({ const Value t64590[] = {Value(D10_33525), Value(4.0), Value(14.0)}; call(G.ease_259, undefined, t64590, uint32_t(3)); }))))); }); double t64596 = (truthy(({ const Value t64592 = G.SHRUB_3513; ({ const Value t64593[] = {name_33536}; invoke(t64592, NM(58), SITE(39776), t64593, uint32_t(1)); }); })) ? 0.16 : (equal(name_33536, TX(2401)) ? 0.1 : 0.04)); f3867(out10_33499, all6_33502, t64594, p_33528, side7_33520, o_33529, Value(X_33524), hb_33534, (hx7_33531 * 1.5), (hd_33532 * 1.5), name_33536, t64595, Value(t64596), r_33523, num(i_33522->v), look7_33512, cross5_33543, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 105688
Value w3951(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_33982 = c.fn->held_()[0]; const Value sc_33970 = c.fn->held_()[1];  Value e_33999 = c[0]; 
return (truthy(({ const Value t65458 = damp_33982; truthy(t65458) ? t65458 : Value(less(get(get(e_33999, NM(1130), SITE(40445)), NM(616), SITE(40446)), Value(0.12), 1)); })) ? ({ const Value t65456[] = {sc_33970, get(e_33999, NM(1130), SITE(40443))}; call(G.E__3557, undefined, t65456, uint32_t(2)); }) : ({ const Value t65457[] = {sc_33970, get(e_33999, NM(1130), SITE(40444))}; call(G.G__3555, undefined, t65457, uint32_t(2)); }));
}
// fan3 105771
Value f3989(Value q2_34092, double kind3_34093, Value c2_34094, Value s2_34095, Value sh3_34096, Value o_34075, Value L3_34072) { 
{ double i_34097 = 1.0;
for (; ({ double t65564 = (i_34097 + 1.0); less(Value(t65564), lengthOf(q2_34092, SITE(40617)), 0); }); (i_34097 = (i_34097 + 1.0))) {
for (Walk t65565(listed({element(q2_34092, 0.0), element(q2_34092, i_34097), element(q2_34092, (i_34097 + 1.0))})); t65565.next();) { Value e_34098 = t65565.now();
{
Value w_34099 = ({ const Value t65566 = o_34075; ({ const Value t65567[] = {e_34098}; invoke(t65566, NM(924), SITE(40618), t65567, uint32_t(1)); }); });
(void)({ const Value t65568 = L3_34072; ({ const Value t65569[] = {get(e_34098, NM(254), SITE(40619)), ({ const Value t65570[] = {e_34098}; call(c2_34094, undefined, t65570, uint32_t(1)); }), Value(kind3_34093), element(w_34099, 0.0), element(w_34099, 1.0), (truthy(s2_34095) ? ({ const Value t65571[] = {e_34098}; call(s2_34095, undefined, t65571, uint32_t(1)); }) : null), (truthy(s2_34095) ? ({ const Value t65572[] = {e_34098}; call(sh3_34096, undefined, t65572, uint32_t(1)); }) : Value(0.0))}; invoke(t65568, NM(477), SITE(40620), t65569, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 109848
Value w4161(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35481 = c[0]; Value X_35482 = c[1]; Value h4_35483 = c[2]; 
for (Walk t67753(listed({listed({L3_35326, Value(1.0), Value(0.0)}), listed({R5_35327, Value((-1.0)), Value(1.0)})})); t67753.next();) { const Value t67754 = listOf(t67753.now()); Value e_35484 = element(t67754, 0.0); Value g_35485 = element(t67754, 1.0); Value j_35486 = element(t67754, 2.0);
if (less(({ const Value t67755[] = {j_35486}; call(h4_35483, undefined, t67755, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_35487 = ((0.7 + (1.3 * num(({ const Value t67756[] = {j_35486, Value(1.0)}; call(h4_35483, undefined, t67756, uint32_t(2)); })))) * num(g_35485)); double l_35488 = (5.0 + (7.0 * num(({ const Value t67757[] = {j_35486, Value(2.0)}; call(h4_35483, undefined, t67757, uint32_t(2)); })))); Value x_35489 = add(X_35482, Value((4.0 * num(({ const Value t67758[] = {j_35486, Value(3.0)}; call(h4_35483, undefined, t67758, uint32_t(2)); })))));
for (Walk t67759(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t67759.next();) { const Value t67760 = listOf(t67759.now()); Value k_35490 = element(t67760, 0.0); Value c2_35491 = element(t67760, 1.0); Value z_35492 = element(t67760, 2.0);
{
(void)({ const Value t67761 = out10_35325; ({ const Value t67762[] = {made(SHAPE(619), {listed({listed({add(x_35489, Value(((l_35488 * (1.0 - num(k_35490))) * 0.4))), e_35484}), listed({add(x_35489, Value((l_35488 * num(k_35490)))), e_35484}), listed({add(x_35489, Value(((l_35488 * num(k_35490)) * 0.74))), add(e_35484, Value(((w_35487 * num(k_35490)) * 0.7)))}), listed({add(x_35489, Value((l_35488 * (0.2 + (0.2 * (1.0 - num(k_35490))))))), add(e_35484, Value((w_35487 * num(k_35490))))})}), c2_35491, z_35492, j_35486})}; invoke(t67761, NM(2), SITE(41704), t67762, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// flat11 110048
Value f4195(Value p_35667, Value f3_35668, double S03_35603, Value S110_35604, double step4_35608, Value P15_35601, Value at15_35602, Value V5_35607) { Globals& G = *now_; 
Value a2_35669 = Value(1000000000000.0); Value b_35670 = Value((-1000000000000.0));
for (Walk t68020(p_35667); t68020.next();) { Value q2_35674 = t68020.now();
{
(void)(a2_35669 = ({ const Value t68021[] = {a2_35669, element(q2_35674, 0.0)}; call(G.min10_3696, undefined, t68021, uint32_t(2)); }));
(void)(b_35670 = ({ const Value t68022[] = {b_35670, element(q2_35674, 0.0)}; call(G.max10_3697, undefined, t68022, uint32_t(2)); }));
}
}
(void)(a2_35669 = ({ const Value t68023[] = {a2_35669, Value(S03_35603)}; call(G.max10_3697, undefined, t68023, uint32_t(2)); }));
(void)(b_35670 = ({ const Value t68024[] = {b_35670, S110_35604}; call(G.min10_3696, undefined, t68024, uint32_t(2)); }));
if ((({ Value t68025 = b_35670; (num(t68025) - num(a2_35669)); }) < 0.02)) {
return undefined;
}
Value S37_35671 = listed({a2_35669, b_35670});
for (Walk t68026(p_35667); t68026.next();) { Value q2_35675 = t68026.now();
if ((({ Value t68027 = element(q2_35675, 0.0); less(t68027, a2_35669, 1); }) && ({ Value t68028 = element(q2_35675, 0.0); less(t68028, b_35670, 0); }))) {
(void)({ const Value t68029 = S37_35671; ({ const Value t68030[] = {element(q2_35675, 0.0)}; invoke(t68029, NM(2), SITE(41822), t68030, uint32_t(1)); }); });
}
}
{ double s2_35676 = (num(({ const Value t68032[] = {Value((num(a2_35669) / step4_35608))}; call(G.ceil_3699, undefined, t68032, uint32_t(1)); })) * step4_35608);
for (; ({ double t68033 = s2_35676; less(Value(t68033), b_35670, 0); }); (void)(s2_35676 = (s2_35676 + step4_35608))) {
if (({ double t68034 = s2_35676; less(Value(t68034), a2_35669, 1); })) {
(void)({ const Value t68035 = S37_35671; ({ const Value t68036[] = {Value(s2_35676)}; invoke(t68035, NM(2), SITE(41823), t68036, uint32_t(1)); }); });
}
} }
(void)({ const Value t68037 = S37_35671; ({ const Value t68038[] = {Value(function(w4196, "", 2, {}, 2))}; invoke(t68037, NM(68), SITE(41824), t68038, uint32_t(1)); }); });
Value c2_35673 = f4185(f3_35668, undefined);
{ double i_35688 = 1.0;
for (; ({ double t68040 = i_35688; less(Value(t68040), lengthOf(S37_35671, SITE(41825)), 0); }); (i_35688 = (i_35688 + 1.0))) {
{
Value s2_35689 = element(S37_35671, (i_35688 - 1.0)); Value e_35690 = element(S37_35671, i_35688);
if (((num(e_35690) - num(s2_35689)) < 0.001)) {
continue;
}
Value g_35691 = ({ const Value t68041[] = {Value(0.0005), Value(((num(e_35690) - num(s2_35689)) / 4.0))}; call(G.min10_3696, undefined, t68041, uint32_t(2)); }); Value q2_35692 = f4197(add(s2_35689, g_35691), p_35667); Value r_35693 = f4197(Value((num(e_35690) - num(g_35691))), p_35667);
if ((!truthy(q2_35692) || !truthy(r_35693))) {
continue;
}
Value l0_35694 = f4183(s2_35689, element(q2_35692, 0.0), P15_35601, S03_35603, step4_35608, at15_35602); Value l1_35695 = f4183(s2_35689, element(q2_35692, 1.0), P15_35601, S03_35603, step4_35608, at15_35602); Value r0_35696 = f4183(e_35690, element(r_35693, 0.0), P15_35601, S03_35603, step4_35608, at15_35602); Value r12_35697 = f4183(e_35690, element(r_35693, 1.0), P15_35601, S03_35603, step4_35608, at15_35602);
for (Walk t68042(listed({l1_35695, l0_35694, r0_35696, l1_35695, r0_35696, r12_35697})); t68042.next();) { Value v_35698 = t68042.now();
(void)f4184(v_35698, 0.0, 0.0, 0.0, c2_35673, V5_35607);
}
}
} }
return undefined;
}
// apart3 112530
Value f4273(Value l_36407) { 
Value box10_36408 = ({ const Value t69387 = l_36407; ({ const Value t69388[] = {Value(function(w4274, "", 1, {}, 2))}; invoke(t69387, NM(16), SITE(42857), t69388, uint32_t(1)); }); }); double G17_36410 = 0.05;
Value by3_36412 = ({ const Value t69393 = ({ const Value t69391 = ({ const Value t69389 = l_36407; ({ const Value t69390[] = {Value(function(w4278, "", 2, {}, 2))}; invoke(t69389, NM(16), SITE(42858), t69390, uint32_t(1)); }); }); ({ const Value t69392[] = {Value(function(w4279, "", 1, {l_36407}, 2))}; invoke(t69391, NM(53), SITE(42859), t69392, uint32_t(1)); }); }); ({ const Value t69394[] = {Value(function(w4280, "", 2, {l_36407}, 2))}; invoke(t69393, NM(68), SITE(42860), t69394, uint32_t(1)); }); });
(void)({ const Value t69395 = by3_36412; ({ const Value t69396[] = {Value(function(w4281, "", 2, {l_36407, by3_36412, Value(G17_36410), box10_36408}, 2))}; invoke(t69395, NM(21), SITE(42861), t69396, uint32_t(1)); }); });
return undefined;
}
// uv 112981
Value f4357(Value a2_36798, Value y_36799, Value b_36800, Box* B13_36536, Value s2_36524, Value U2_36514, Value sx_36793, Value c0_36508, Value c1_36509, Value card4_36503, double W9_36512, double T5_36513) { 
double t_36801 = ({ double t70041 = (num(b_36800) - num(B13_36536->v)); Jmod(t70041, (2.0 * num(get(s2_36524, NM(4), SITE(43432))))); });
if (({ double t70042 = t_36801; less(Value(t70042), get(s2_36524, NM(4), SITE(43433)), 1); })) {
(void)(t_36801 = ({ double t70043 = (2.0 * num(get(s2_36524, NM(4), SITE(43434)))); (t70043 - t_36801); }));
}
return f4309(((less(sx_36793, Value(0.0), 1) ? less(get(s2_36524, NM(255), SITE(43437)), c0_36508, 0) : less(get(s2_36524, NM(256), SITE(43438)), c1_36509, 2)) ? Value(({ Value t70044 = get(s2_36524, NM(256), SITE(43435)); (num(t70044) - t_36801); })) : ({ Value t70045 = get(s2_36524, NM(255), SITE(43436)); add(t70045, Value(t_36801)); })), y_36799, card4_36503, W9_36512, T5_36513);
}
Value w4357(const Call& c) { (void)c; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_36524 = c.fn->held_()[1]; const Value U2_36514 = c.fn->held_()[2]; const Value sx_36793 = c.fn->held_()[3]; const Value c0_36508 = c.fn->held_()[4]; const Value c1_36509 = c.fn->held_()[5]; const Value card4_36503 = c.fn->held_()[6]; const double W9_36512 = num(c.fn->held_()[7]); const double T5_36513 = num(c.fn->held_()[8]); return Value(f4357(c[0], c[1], c[2], B13_36536, s2_36524, U2_36514, sx_36793, c0_36508, c1_36509, card4_36503, W9_36512, T5_36513)); }
// function 113047
Value w4372(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_36853 = num(c.fn->held_()[2]);  Value q2_36882 = c[0]; 
return listed({element(q2_36882, 0.0), element(q2_36882, 1.0), add(add(B13_36536->v, D10_36537->v), Value(o_36853))});
}
// function 113576
Value w4452(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37364 = c.fn->held_()[0]; const Value o_37365 = c.fn->held_()[1];  Value v_37371 = c[0]; Value k_37372 = c[1]; 
return (truthy(({ const Value t70807 = a2_37364; !truthy(t70807) ? t70807 : o_37365; })) ? Value(Jmin(255.0, (num(v_37371) * num(({ const Value t70805[] = {Value(({ Value t70806 = element(a2_37364, k_37372); (num(t70806) / Jmax(1.0, num(element(o_37365, k_37372)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_256, undefined, t70805, uint32_t(3)); }))))) : v_37371);
}
// P15 114298
Value f4485(double a2_37592, double b_37593, double h0_37594, double h1_37595, Value c2_37596, double z_37597, Value K_37579, Value x_37589, Value e_37590) { if (missing(z_37597)) z_37597 = 0.0; 
return ({ const Value t71350 = K_37579; ({ const Value t71351[] = {add(x_37589, Value(a2_37592)), add(x_37589, Value(b_37593)), Value(h0_37594), Value(h1_37595), Value((num(e_37590) - z_37597)), c2_37596}; invoke(t71350, NM(367), SITE(44502), t71351, uint32_t(6)); }); });
}
// at15 115129
Value f4571(Value u_38145, Value v_38146, Value p_38136, Value e_38137, Value X_38138, double w_38139, double m3_38135) { Globals& G = *now_; 
return listed({Value(({ double t72481 = ({ Value t72480 = element(p_38136, 0.0); (num(t72480) - num(element(e_38137, 0.0))); }); (t72481 + ((num(element(X_38138, 0.0)) * num(u_38145)) * w_38139)); })), Value((({ double t72483 = ({ Value t72482 = element(p_38136, 1.0); (num(t72482) - num(element(e_38137, 1.0))); }); (t72483 + (num(v_38146) * G.TALL7_3918)); }) - (6.0 / m3_38135))), Value(({ double t72485 = ({ Value t72484 = element(p_38136, 2.0); (num(t72484) - num(element(e_38137, 2.0))); }); (t72485 + ((num(element(X_38138, 2.0)) * num(u_38145)) * w_38139)); })), Value((0.5 + (num(u_38145) * 0.5))), Value((1.0 - num(v_38146)))});
}
// draw 115383
Value w4602(const Call& c) { (void)c;     Value K_38341 = c[0]; 
return f3654(K_38341, Value(true));
}
// near13 115413
double f4606(Value p_38373, Value hh_38367, double H6_38351, Value a0_38363, Value b0_38364) { Globals& G = *now_; 
return ({ double t72803 = ((-num(get(p_38373, NM(1698), SITE(45407)))) - 1.6); (t72803 - (5.5 * (1.0 - num(({ const Value t72802[] = {Value(f4605(get(p_38373, NM(78), SITE(45408)), H6_38351, a0_38363, b0_38364)), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t72802, uint32_t(3)); }))))); });
}
Value w4606(const Call& c) { (void)c; const Value hh_38367 = c.fn->held_()[0]; const double H6_38351 = num(c.fn->held_()[1]); const Value a0_38363 = c.fn->held_()[2]; const Value b0_38364 = c.fn->held_()[3]; return Value(f4606(c[0], hh_38367, H6_38351, a0_38363, b0_38364)); }
// function 115560
Value w4644(const Call& c) { (void)c;   const Value k_38584 = c.fn->held_()[0];  Value q2_38585 = c[0]; 
return Value((truthy(element(q2_38585, k_38584)) ? 1.0 : 0.0));
}
// fend 123332
Value f4954(Value P15_40311) { Globals& G = *now_; 
Value d_40312 = ({ const Value t76050[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_4024, undefined, t76050, uint32_t(4)); });
(void)({ const Value t76051 = P15_40311; ({ const Value t76052[] = {d_40312, TX(387)}; invoke(t76051, NM(127), SITE(47071), t76052, uint32_t(2)); }); });
(void)({ const Value t76053 = P15_40311; ({ const Value t76054[] = {d_40312, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.5), G.SH_4033, Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t76053, NM(1869), SITE(47072), t76054, uint32_t(4)); }); });
(void)({ const Value t76055 = P15_40311; ({ const Value t76056[] = {d_40312, Value(0.6), TX(2576), Value(0.7)}; invoke(t76055, NM(570), SITE(47073), t76056, uint32_t(4)); }); });
return undefined;
}
// at15 148337
Value f5097(Value v_41450) { Globals& G = *now_; 
return (truthy(v_41450) ? glue({TX(2779), ({ const Value t78394[] = {v_41450}; call(G.th_4754, undefined, t78394, uint32_t(1)); }), TX(2747)}) : TX(2));
}
// moment 157283
Value f5158(Value t_41745) { Globals& G = *now_; 
(void)(t_41745 = Value(({ Value t78967 = t_41745; Jmod(num(t78967), G.ROUND_4991); })));
return made(SHAPE(729), {Value((24.0 * num(({ double t78974 = ({ double t78972 = ({ Value t78970 = ({ const Value t78968[] = {Value(0.7), Value(1.25), t_41745}; call(G.ease12_4989, undefined, t78968, uint32_t(3)); }); (num(t78970) - num(({ const Value t78969[] = {Value(2.0), Value(2.5), t_41745}; call(G.ease12_4989, undefined, t78969, uint32_t(3)); }))); }); (t78972 - num(({ const Value t78971[] = {Value(4.2), Value(4.75), t_41745}; call(G.ease12_4989, undefined, t78971, uint32_t(3)); }))); }); add(Value(t78974), ({ const Value t78973[] = {Value(5.5), Value(6.0), t_41745}; call(G.ease12_4989, undefined, t78973, uint32_t(3)); })); })))), Value(({ Value t78977 = add(Value(1.0), ({ const Value t78975[] = {Value(1.05), Value(1.95), t_41745}; call(G.ease12_4989, undefined, t78975, uint32_t(3)); })); (num(t78977) - num(({ const Value t78976[] = {Value(4.55), Value(5.45), t_41745}; call(G.ease12_4989, undefined, t78976, uint32_t(3)); }))); }))});
}
// function 158481
Value w5244(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_42095 = c[0]; 
return ({ const Value t79677 = listed({TX(2823), TX(2824)}); ({ const Value t79678[] = {get(element(FAULTS2_41780->v, f4_42095), NM(1849), SITE(49734))}; invoke(t79677, NM(306), SITE(49735), t79678, uint32_t(1)); }); });
}
// late3 158729
Value f5271(Value s2_42161, Value answer3_41851, Box* stamp3_41790, Box* note2_41783, Box* a2_41804, Box* own9_41791, Box* cash3_41785, Box* pay2_41784, Box* worth3_41817, Box* bodily_41838, Box* show4_41819, Box* money2_41810, Box* between6_41794, Box* known5_41788, Box* OWNED2_41837, Box* makeCar2_41805, Box* pick6_41795, Box* carName2_41800, Box* low9_41809, Box* FAULTS2_41780) { 
Value q2_42162 = get(s2_42161, NM(594), SITE(49924));
if (truthy(({ const Value t79911 = q2_42162; !truthy(t79911) ? t79911 : ({ const Value t79909 = get(q2_42162, NM(164), SITE(49925)); ({ const Value t79910[] = {TX(3018)}; invoke(t79909, NM(380), SITE(49926), t79910, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t79912 = null; set(s2_42161, NM(594), t79912, SITE(49927)); t79912; });
(void)f5181(s2_42161, q2_42162, Value((equal(get(q2_42162, NM(164), SITE(49928)), TX(2854)) ? 1.0 : 0.0)), stamp3_41790, note2_41783, a2_41804, own9_41791, cash3_41785, pay2_41784, worth3_41817, bodily_41838, show4_41819, money2_41810, between6_41794, known5_41788, OWNED2_41837, makeCar2_41805, pick6_41795, carName2_41800, low9_41809, FAULTS2_41780);
}
}
return undefined;
}
Value w5271(const Call& c) { (void)c; const Value answer3_41851 = c.fn->held_()[0]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_41804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_41817 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_41805 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick6_41795 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_41800 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_41809 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5271(c[0], answer3_41851, stamp3_41790, note2_41783, a2_41804, own9_41791, cash3_41785, pay2_41784, worth3_41817, bodily_41838, show4_41819, money2_41810, between6_41794, known5_41788, OWNED2_41837, makeCar2_41805, pick6_41795, carName2_41800, low9_41809, FAULTS2_41780)); }
// price 158809
Value w5283(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42183 = c[0]; 
return Value((equal(({ Value t79962; t79962 = ({ const Value t79963 = get(s2_42183, NM(594), SITE(49985)); if (t79963.none()) goto L79961; get(t79963, NM(164), SITE(49986)); }); L79961: t79962; }), TX(2841)) ? (-num(get(({ Value t79960 = G.DOOMED_123; element(t79960, get(get(get(s2_42183, NM(2006), SITE(49981)), NM(2009), SITE(49982)), NM(164), SITE(49983))); }), NM(508), SITE(49984)))) : 0.0));
}
// put7 159922
Value f5306(Value ok2_42287, Value t_42288, Value l_42283) { 
if (truthy(ok2_42287)) {
(void)({ const Value t80163 = l_42283; ({ const Value t80164[] = {t_42288}; invoke(t80163, NM(2), SITE(50197), t80164, uint32_t(1)); }); });
}
return undefined;
}
// function 162669
Value w5507(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43010 = c.fn->held_()[0];  Value id_43030 = c[0]; 
return ({ const Value t82925[] = {s2_43010, id_43030}; call(G.nameOf_5179, undefined, t82925, uint32_t(2)); });
}
// function 166970
Value w5855(const Call& c) { (void)c;   const Value s2_44181 = c.fn->held_()[0];  Value p2_44237 = c[0]; 
return ({ const Value t86261 = p2_44237; ({ const Value t86262[] = {Value(0.0), Value(0.0), Value(function(w5856, "", 1, {s2_44181}, 2)), Value(0.0), Value(0.95)}; invoke(t86261, NM(458), SITE(54982), t86262, uint32_t(5)); }); });
}
// shedBlown 168166
Value w5948(const Call& c) { Globals& G = *now_; (void)c;     const Value t86946 = c[0]; needObject(t86946); Value P15_44454 = get(t86946, NM(794), SITE(55319)); 
Value X_44455 = add(get(P15_44454, NM(160), SITE(55320)), Value(0.05)); Value r_44456 = ({ const Value t86947[] = {TX(2848), add(X_44455, Value(1.15))}; construct(G.Way2_5384, t86947, uint32_t(2)); }); Value y_44457 = ({ const Value t86948[] = {TX(2952), Value((num(X_44455) - 2.3))}; construct(G.Way2_5384, t86948, uint32_t(2)); });
(void)({ const Value t86959 = ({ const Value t86957 = ({ const Value t86955 = ({ const Value t86953 = ({ const Value t86951 = ({ const Value t86949 = r_44456; ({ const Value t86950[] = {Value((-1.0))}; invoke(t86949, NM(801), SITE(55321), t86950, uint32_t(1)); }); }); ({ const Value t86952[] = {TX(1086), Value(3.0)}; invoke(t86951, NM(1066), SITE(55322), t86952, uint32_t(2)); }); }); ({ const Value t86954[] = {TX(4004), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86953, NM(1066), SITE(55323), t86954, uint32_t(3)); }); }); ({ const Value t86956[] = {TX(1252), Value(9.0)}; invoke(t86955, NM(1066), SITE(55324), t86956, uint32_t(2)); }); }); ({ const Value t86958[] = {TX(1114), Value(40.0)}; invoke(t86957, NM(1066), SITE(55325), t86958, uint32_t(2)); }); }); invoke(t86959, NM(76), SITE(55326), nullptr, uint32_t(0)); });
(void)({ const Value t86970 = ({ const Value t86968 = ({ const Value t86966 = ({ const Value t86964 = ({ const Value t86962 = ({ const Value t86960 = y_44457; ({ const Value t86961[] = {Value((num(X_44455) - 1.2)), Value(0.9)}; invoke(t86960, NM(1062), SITE(55327), t86961, uint32_t(2)); }); }); ({ const Value t86963[] = {Value(1.0)}; invoke(t86962, NM(801), SITE(55328), t86963, uint32_t(1)); }); }); ({ const Value t86965[] = {TX(70), Value(4.0)}; invoke(t86964, NM(1066), SITE(55329), t86965, uint32_t(2)); }); }); ({ const Value t86967[] = {TX(1111), Value(1.4)}; invoke(t86966, NM(1066), SITE(55330), t86967, uint32_t(2)); }); }); ({ const Value t86969[] = {TX(4431), Value(40.0)}; invoke(t86968, NM(1066), SITE(55331), t86969, uint32_t(2)); }); }); invoke(t86970, NM(76), SITE(55332), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5949, "view", 1, {X_44455}, 2)), listed({listed({Value(0.3), TX(2848), TX(4437)}), listed({Value(7.7), TX(2848), TX(4434)})}), listed({listed({Value(3.02), TX(952), Value(5.0)}), listed({Value(10.9), TX(1318)})}), Value(function(w5950, "at", 1, {r_44456, y_44457, X_44455}, 0))});
}
// x 168351
double f5983(Value t_44577) { Globals& G = *now_; 
return ((-9.0) * ({ double t87178 = (1.0 - (num(({ const Value t87176[] = {Value(Jmin(1.0, (num(t_44577) / 4.0)))}; call(G.ease17_5540, undefined, t87176, uint32_t(1)); })) * 0.2)); (t87178 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87177[] = {Value((num(t_44577) / 4.0))}; call(G.clamp40_5539, undefined, t87177, uint32_t(1)); }))), 2.0)))); }));
}
// filmOf 168658
Value f6089(Value a2_44876, Value s2_44877, Value n3_44878, Value coat3_44879) { Globals& G = *now_; 
Value d0_44880 = ({ Value t87690; t87690 = ({ const Value t87691 = get(s2_44877, NM(2006), SITE(55848)); if (t87691.none()) goto L87689; get(t87691, NM(2009), SITE(55849)); }); L87689: t87690; }); Value d1_44881 = ({ Value t87693; t87693 = ({ const Value t87694 = get(n3_44878, NM(2006), SITE(55850)); if (t87694.none()) goto L87692; get(t87694, NM(2009), SITE(55851)); }); L87692: t87693; }); Value k_44882 = ({ const Value t87701 = ({ Value t87696; t87696 = ({ const Value t87697 = d1_44881; if (t87697.none()) goto L87695; get(t87697, NM(164), SITE(55852)); }); L87695: t87696; }); truthy(t87701) ? t87701 : ({ Value t87699; t87699 = ({ const Value t87700 = d0_44880; if (t87700.none()) goto L87698; get(t87700, NM(164), SITE(55853)); }); L87698: t87699; }); }); Value c2_44883 = ({ const Value t87706 = ({ const Value t87702 = get(n3_44878, NM(1431), SITE(55854)); ({ const Value t87703[] = {Value(function(w6090, "", 1, {d1_44881, d0_44880}, 2))}; invoke(t87702, NM(381), SITE(55855), t87703, uint32_t(1)); }); }); truthy(t87706) ? t87706 : ({ const Value t87704 = get(s2_44877, NM(1431), SITE(55856)); ({ const Value t87705[] = {Value(function(w6091, "", 1, {d1_44881, d0_44880}, 2))}; invoke(t87704, NM(381), SITE(55857), t87705, uint32_t(1)); }); }); }); Value was_44884 = ({ const Value t87707 = get(s2_44877, NM(1431), SITE(55858)); ({ const Value t87708[] = {Value(function(w6092, "", 1, {c2_44883}, 2))}; invoke(t87707, NM(381), SITE(55859), t87708, uint32_t(1)); }); }); Value base10_44885 = ({ const Value t87711 = c2_44883; !truthy(t87711) ? t87711 : made(SHAPE(981), {k_44882, get(c2_44883, NM(141), SITE(55860)), ({ const Value t87709[] = {c2_44883}; call(coat3_44879, undefined, t87709, uint32_t(1)); }), get(n3_44878, NM(1981), SITE(55861)), ({ double t87710 = ((num(get(n3_44878, NM(422), SITE(55862))) - 1.0) * 20.0); add(Value(t87710), get(n3_44878, NM(1981), SITE(55863))); })}); });
if (!truthy(k_44882)) {
return null;
}
if ((equal(({ Value t87713; t87713 = ({ const Value t87714 = get(n3_44878, NM(594), SITE(55864)); if (t87714.none()) goto L87712; get(t87714, NM(164), SITE(55865)); }); L87712: t87713; }), TX(2839)) && !equal(({ Value t87716; t87716 = ({ const Value t87717 = get(s2_44877, NM(594), SITE(55866)); if (t87717.none()) goto L87715; get(t87717, NM(164), SITE(55867)); }); L87715: t87716; }), TX(2839)))) {
return made(SHAPE(982), {TX(4004), base10_44885});
}
if ((equal(({ Value t87719; t87719 = ({ const Value t87720 = get(s2_44877, NM(594), SITE(55868)); if (t87720.none()) goto L87718; get(t87720, NM(164), SITE(55869)); }); L87718: t87719; }), TX(2839)) && equal(({ Value t87722; t87722 = ({ const Value t87723 = d1_44881; if (t87723.none()) goto L87721; get(t87723, NM(1530), SITE(55870)); }); L87721: t87722; }), TX(2855)))) {
return (truthy(({ const Value t87724[] = {made(SHAPE(188), {k_44882})}; call(G.kin3_5547, undefined, t87724, uint32_t(1)); })) ? made(SHAPE(982), {TX(2855), base10_44885}) : null);
}
if ((equal(({ Value t87726; t87726 = ({ const Value t87727 = get(n3_44878, NM(594), SITE(55871)); if (t87727.none()) goto L87725; get(t87727, NM(164), SITE(55872)); }); L87725: t87726; }), TX(2841)) && !equal(({ Value t87729; t87729 = ({ const Value t87730 = get(s2_44877, NM(594), SITE(55873)); if (t87730.none()) goto L87728; get(t87730, NM(164), SITE(55874)); }); L87728: t87729; }), TX(2841)))) {
return made(SHAPE(982), {TX(4523), base10_44885});
}
if (truthy(({ const Value t87739 = ({ const Value t87738 = ({ const Value t87737 = ({ Value t87732; t87732 = ({ const Value t87733 = c2_44883; if (t87733.none()) goto L87731; get(t87733, NM(2009), SITE(55875)); }); L87731: t87732; }); !truthy(t87737) ? t87737 : ({ Value t87735; t87735 = ({ const Value t87736 = was_44884; if (t87736.none()) goto L87734; get(t87736, NM(2009), SITE(55876)); }); L87734: t87735; }); }); !truthy(t87738) ? t87738 : get(was_44884, NM(581), SITE(55877)); }); !truthy(t87739) ? t87739 : Value(!truthy(get(c2_44883, NM(581), SITE(55878)))); }))) {
return made(SHAPE(982), {TX(4524), base10_44885});
}
if ((equal(({ Value t87741; t87741 = ({ const Value t87742 = d0_44880; if (t87742.none()) goto L87740; get(t87742, NM(1530), SITE(55879)); }); L87740: t87741; }), TX(348)) && equal(({ Value t87744; t87744 = ({ const Value t87745 = d1_44881; if (t87745.none()) goto L87743; get(t87745, NM(1530), SITE(55880)); }); L87743: t87744; }), TX(2825)))) {
return made(SHAPE(982), {TX(2825), ({ Obj* t87746 = object(2); copyInto(t87746, base10_44885); t87746->put(NM(2089), (equal(a2_44876, TX(4525)) ? TX(2859) : (equal(a2_44876, TX(2805)) ? TX(2805) : (truthy(({ const Value t87747 = listed({TX(2976), TX(210)}); ({ const Value t87748[] = {a2_44876}; invoke(t87747, NM(306), SITE(55881), t87748, uint32_t(1)); }); })) ? TX(2976) : (equal(a2_44876, TX(3097)) ? TX(39) : TX(2859)))))); Value{t87746}; })});
}
if ((equal(({ Value t87750; t87750 = ({ const Value t87751 = get(n3_44878, NM(594), SITE(55882)); if (t87751.none()) goto L87749; get(t87751, NM(164), SITE(55883)); }); L87749: t87750; }), TX(2854)) && !equal(({ Value t87753; t87753 = ({ const Value t87754 = get(s2_44877, NM(594), SITE(55884)); if (t87754.none()) goto L87752; get(t87754, NM(164), SITE(55885)); }); L87752: t87753; }), TX(2854)))) {
return made(SHAPE(982), {TX(4526), base10_44885});
}
if (truthy(({ const Value t87756 = ({ const Value t87755 = d0_44880; !truthy(t87755) ? t87755 : Value(!truthy(d1_44881)); }); !truthy(t87756) ? t87756 : Value(equal(get(d0_44880, NM(1530), SITE(55886)), TX(2825))); }))) {
return made(SHAPE(982), {TX(4527), base10_44885});
}
return null;
}
// function 169007
Value w6150(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45155 = c.fn->held_()[0];  Value p2_45168 = c[0]; 
(void)({ const Value t88238 = p2_45168; ({ const Value t88239[] = {Value((-0.5)), Value(0.0), G.creeper_1779}; invoke(t88238, NM(458), SITE(56178), t88239, uint32_t(3)); }); });
(void)({ const Value t88240 = p2_45168; ({ const Value t88241[] = {Value(0.0), Value(0.1), Value(function(w6151, "", 1, {G17_45155}, 2)), Value(0.0), Value(0.72)}; invoke(t88240, NM(458), SITE(56179), t88241, uint32_t(5)); }); });
return undefined;
}
// function 171811
Value w6276(const Call& c) { (void)c;   const Value s2_45703 = c.fn->held_()[0];  Value q3_45713 = c[0]; 
return ({ const Value t89232 = get(q3_45713, NM(2160), SITE(56862)); !truthy(t89232) ? t89232 : Value(!truthy(({ Value t89228; t89228 = ({ const Value t89231 = ({ const Value t89229 = get(s2_45703, NM(1793), SITE(56863)); ({ const Value t89230[] = {Value(function(w6277, "", 1, {q3_45713}, 2))}; invoke(t89229, NM(381), SITE(56864), t89230, uint32_t(1)); }); }); if (t89231.none()) goto L89227; get(t89231, NM(2160), SITE(56865)); }); L89227: t89228; }))); });
}
// getOut 182335
Value f6429(Value kind3_46281) { Globals& G = *now_; 
(void)(G.holdOut_6333 = Value(0.0));
if (truthy(({ const Value t90924 = ({ const Value t90923 = ({ const Value t90922 = get(G.tour_6330, NM(2449), SITE(58488)); !truthy(t90922) ? t90922 : Value(!truthy(get(G.tour_6330, NM(581), SITE(58489)))); }); !truthy(t90923) ? t90923 : get(get(G.host3_6020, NM(577), SITE(58490)), NM(38), SITE(58491)); }); !truthy(t90924) ? t90924 : Value(!truthy(get(get(G.S36_6039, NM(1072), SITE(58492)), NM(684), SITE(58493)))); }))) {
{
(void)(G.inD_6334 = ({ const Value t90925 = call(G.auto2_6199, undefined, nullptr, uint32_t(0)); !truthy(t90925) ? t90925 : Value(less(get(get(G.host3_6020, NM(577), SITE(58494)), NM(38), SITE(58495)), Value(0.0), 1)); }));
(void)({ const Value t90926 = G.host3_6020; ({ const Value t90927[] = {TX(4961), made(SHAPE(67), {Value(0.0)})}; invoke(t90926, NM(2387), SITE(58496), t90927, uint32_t(2)); }); });
}
}
(void)({ const Value t90928[] = {Value(0.0)}; call(G.setGas_6100, undefined, t90928, uint32_t(1)); });
(void)({ const Value t90929[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t90929, uint32_t(1)); });
(void)(G.byUp_6121 = (G.byDown_6122 = num((G.byPad_6123 = Value((G.byKey2_6124 = 0.0))))));
(void)(G.downFoot_6196 = Value(false));
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6131)) {
{
(void)(G.handSelf_6134 = true);
(void)({ const Value t90930[] = {Value(true)}; call(G.hand6_6135, undefined, t90930, uint32_t(1)); });
}
}
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)f6409(Value(false));
(void)({ const Value t90931[] = {Value(false)}; call(G.horn2_6158, undefined, t90931, uint32_t(1)); });
if (truthy(({ const Value t90932 = G.tour_6330; ({ const Value t90933[] = {kind3_46281}; invoke(t90932, NM(142), SITE(58497), t90933, uint32_t(1)); }); }))) {
(void)({ const Value t90934[] = {Value(15.0)}; call(G.buzz_6077, undefined, t90934, uint32_t(1)); });
}
return undefined;
}
// getItem 13
Value w6473(const Call& c) { (void)c;      
return null;
}
// few 698
Value w6560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92598 = ({ const Value t92595 = ({ const bool t92593 = (equal(get(G.HUD_66, NM(249), SITE(60339)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(60340)), Value(2.0))); !t92593 ? Value(t92593) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92595) ? t92595 : ({ const Value t92594 = get(G.upright_62, NM(2429), SITE(60341)); truthy(t92594) ? t92594 : get(G.low_63, NM(2429), SITE(60342)); }); }); !truthy(t92598) ? t92598 : Value(!truthy(({ const Value t92596 = get(get(global(NM(5), SITE(60343)), NM(6), SITE(60344)), NM(18), SITE(60345)); ({ const Value t92597[] = {TX(4885)}; invoke(t92596, NM(2414), SITE(60346), t92597, uint32_t(1)); }); }))); });
}
// need3 794
Value f6579(Value W9_46715) { 
return ({ const Value t92761 = W9_46715; ({ const Value t92762[] = {Value(function(w6580, "", 2, {}, 2)), Value((-9.0))}; invoke(t92761, NM(470), SITE(60460), t92762, uint32_t(2)); }); });
}
// function 960
Value w6616(const Call& c) { (void)c;     Value q2_46866 = c[0]; 
return Value(less(element(q2_46866, 1.0), Value(99.5), 0));
}
// function 1094
Value w6633(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_46917 = num(c.fn->held_()[0]); const double foot8_46921 = num(c.fn->held_()[1]); const Value t_46909 = c.fn->held_()[2]; const Value cw_46916 = c.fn->held_()[3]; const Value x_46910 = c.fn->held_()[4]; const Value row7_46915 = c.fn->held_()[5]; const Value h4_46913 = c.fn->held_()[6]; const double L3_46914 = num(c.fn->held_()[7]); const Value w_46912 = c.fn->held_()[8]; const double y02_46918 = num(c.fn->held_()[9]);  const Value t93215 = listOf(c[0]); Value k_46948 = element(t93215, 0.0); Value unit3_46949 = element(t93215, 2.0); Value dec_46950 = element(t93215, 3.0); Value top3_46951 = element(t93215, 4.0); Value warn_46952 = element(t93215, 5.0); Value alarm_46953 = element(t93215, 6.0); Value t93216 = element(t93215, 7.0); if (t93216.undef()) t93216 = Value(0.0); Value low9_46954 = t93216; Value t93217 = element(t93215, 8.0); if (t93217.undef()) t93217 = Value(1.0); Value mul_46955 = t93217; Value t93218 = element(t93215, 9.0); if (t93218.undef()) t93218 = Value(0.0); Value plus2_46956 = t93218; Value i_46957 = c[1]; 
const Value t93219 = listOf(f6626(i_46957, row7_46915, cw_46916, h4_46913, ch2_46917, L3_46914, w_46912, y02_46918)); Value px3_46958 = element(t93219, 0.0); Value py2_46959 = element(t93219, 1.0); double y_46960 = (num(add(py2_46959, Value(ch2_46917))) - foot8_46921); Value v_46961 = add(Value((num(({ const Value t93220 = element(t_46909, k_46948); !t93220.none() ? t93220 : Value(0.0); })) * num(mul_46955))), plus2_46956); double p_46963 = f6634(v_46961, low9_46954, top3_46951, cw_46916); double z_46964 = f6634((less(low9_46954, Value(0.0), 0) ? Value(0.0) : low9_46954), low9_46954, top3_46951, cw_46916); Value c2_46965 = ({ const Value t93221[] = {k_46948, v_46961, warn_46952, alarm_46953}; call(G.worry_111, undefined, t93221, uint32_t(4)); });
(void)({ const Value t93225 = (truthy(({ const Value t93223 = G.RUN_83; ({ const Value t93224[] = {k_46948}; invoke(t93223, NM(306), SITE(60888), t93224, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93222[] = {c2_46965}; call(G.still_107, undefined, t93222, uint32_t(1)); })); set(x_46910, NM(30), t93225, SITE(60889)); t93225; });
(void)({ const Value t93226 = c2_46965; set(x_46910, NM(27), t93226, SITE(60890)); t93226; });
(void)({ const Value t93227 = x_46910; ({ const Value t93228[] = {add(px3_46958, Value(Jmin(p_46963, z_46964))), Value(y_46960), Value(std::fabs((p_46963 - z_46964))), Value(2.0)}; invoke(t93227, NM(46), SITE(60891), t93228, uint32_t(4)); }); });
(void)({ const Value t93229 = get(G.C_30, NM(39), SITE(60892)); set(x_46910, NM(27), t93229, SITE(60893)); t93229; });
(void)({ const Value t93230 = x_46910; ({ const Value t93231[] = {Value((num(add(px3_46958, Value(p_46963))) - 1.0)), Value((y_46960 - 2.0)), Value(2.0), Value(6.0)}; invoke(t93230, NM(46), SITE(60894), t93231, uint32_t(4)); }); });
(void)({ Value t93236 = ({ const Value t93232[] = {({ const Value t93233 = get(self, NM(915), SITE(60895)); ({ const Value t93234[] = {k_46948, v_46961, Value((num(top3_46951) - num(low9_46954))), dec_46950}; invoke(t93233, NM(54), SITE(60896), t93234, uint32_t(4)); }); }), dec_46950}; call(G.fix_32, undefined, t93232, uint32_t(2)); }); Value t93237 = add(px3_46958, Value(1.2)); Value t93238 = ({ const Value t93235[] = {element(get(self, NM(2548), SITE(60897)), i_46957), Value(600.0)}; call(G.F_31, undefined, t93235, uint32_t(2)); }); f4(x_46910, t93236, t93237, Value((y_46960 - 5.0)), t93238, (equal(c2_46965, get(G.C_30, NM(572), SITE(60899))) ? get(G.C_30, NM(39), SITE(60898)) : c2_46965), TX(13)); });
return undefined;
}
// function 1228
Value w6648(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47055 = c.fn->held_()[0]; const double L3_47050 = num(c.fn->held_()[1]); const double lh_47049 = num(c.fn->held_()[2]); const Value w_47047 = c.fn->held_()[3]; const double R5_47051 = num(c.fn->held_()[4]);  const Value t93445 = listOf(c[0]); Value name_47056 = element(t93445, 1.0); Value k_47057 = c[1]; 
(void)({ const Value t93446 = get(G.C_30, NM(49), SITE(61108)); set(b_47055, NM(27), t93446, SITE(61109)); t93446; });
(void)({ const Value t93447 = b_47055; ({ const Value t93448[] = {Value(L3_47050), Value((Jround((num(add(k_47057, Value(1.0))) * lh_47049)) - 1.0)), w_47047, Value(1.0)}; invoke(t93447, NM(46), SITE(61110), t93448, uint32_t(4)); }); });
(void)({ const Value t93449[] = {b_47055, name_47056, Value(((num(w_47047) - R5_47051) + 6.0)), Value(((num(k_47057) * lh_47049) + 14.0)), Value(12.0)}; call(G.label_55, undefined, t93449, uint32_t(5)); });
return undefined;
}
// live 2589
Value w6775(const Call& c) { (void)c;   const Value SANS3_47206 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2];  Value p_47858 = c[0]; Value S37_47859 = c[1]; Value D10_47860 = c[2]; Value v_47861 = c[3]; 
Value t_47862 = get(v_47861, NM(153), SITE(62323)); Value I2_47863 = TX(5637);
(void)({ const Value t95406 = p_47858; ({ const Value t95407[] = {Value(toStr(get(v_47861, NM(1045), SITE(62324)))), Value((-45.5)), Value(60.0), Value(11.5), I2_47863, ({ Obj* t95408 = object(2); copyInto(t95408, SANS3_47206); t95408->put(NM(2433), Value(25.0)); Value{t95408}; })}; invoke(t95406, NM(2582), SITE(62325), t95407, uint32_t(6)); }); });
(void)({ const Value t95409 = p_47858; ({ const Value t95410[] = {get(v_47861, NM(38), SITE(62326)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t95411 = v_47861; ({ const Value t95412[] = {I2_47863, TX(5638)}; invoke(t95411, NM(269), SITE(62327), t95412, uint32_t(2)); }); }), ({ Obj* t95413 = object(2); copyInto(t95413, SANS3_47206); t95413->put(NM(2433), Value(9.0)); Value{t95413}; })}; invoke(t95409, NM(2582), SITE(62328), t95410, uint32_t(6)); }); });
(void)({ const Value t95414 = p_47858; ({ const Value t95415[] = {Value(106.0), Value((-49.0)), ({ const Value t95416[] = {Value(((-120.0) + (240.0 * num(({ const Value t95417[] = {Value((num((truthy(get(v_47861, NM(132), SITE(62330))) ? ({ const Value t95418 = get(t_47862, NM(2541), SITE(62329)); truthy(t95418) ? t95418 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95417, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95416, uint32_t(1)); }), TX(5273), Value(33.0), Value(2.6), TX(5622), Value(8.0)}; invoke(t95414, NM(681), SITE(62331), t95415, uint32_t(8)); }); });
(void)({ const Value t95419 = p_47858; ({ const Value t95420[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5639)}; invoke(t95419, NM(262), SITE(62332), t95420, uint32_t(4)); }); });
(void)({ const Value t95421 = p_47858; ({ const Value t95422[] = {Value(106.0), Value(47.0), ({ const Value t95423[] = {Value(((-120.0) + (240.0 * num(({ const Value t95424[] = {Value(((num(({ const Value t95425 = get(t_47862, NM(2540), SITE(62333)); !t95425.none() ? t95425 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95424, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95423, uint32_t(1)); }), TX(5273), Value(33.0), Value(2.6), TX(5622), Value(8.0)}; invoke(t95421, NM(681), SITE(62334), t95422, uint32_t(8)); }); });
(void)({ const Value t95426 = p_47858; ({ const Value t95427[] = {Value(106.0), Value(47.0), Value(5.0), TX(5639)}; invoke(t95426, NM(262), SITE(62335), t95427, uint32_t(4)); }); });
(void)({ const Value t95428 = p_47858; ({ const Value t95429[] = {Value((-48.0)), Value(0.0), ({ const Value t95430 = p_47858; ({ const Value t95431[] = {S37_47859, get(v_47861, NM(0), SITE(62336))}; invoke(t95430, NM(1425), SITE(62337), t95431, uint32_t(2)); }); }), TX(5273), Value(78.0), Value(4.0), TX(5622), Value(16.0)}; invoke(t95428, NM(681), SITE(62338), t95429, uint32_t(8)); }); });
(void)({ const Value t95432 = p_47858; ({ const Value t95433[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t95434 = p_47858; ({ const Value t95435[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5640), TX(1796)}; invoke(t95434, NM(618), SITE(62339), t95435, uint32_t(6)); }); })}; invoke(t95432, NM(262), SITE(62340), t95433, uint32_t(4)); }); });
return undefined;
}
// max 3199
Value w6827(const Call& c) { (void)c;     Value r_48252 = c[0]; 
return Value((std::ceil(((num(r_48252) * 1.1) / 1000.0)) * 1000.0));
}
// function 3496
Value w6858(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48442 = c.fn->held_()[1]; const Value W9_48445 = c.fn->held_()[2]; const Value st4_48446 = c.fn->held_()[3];  const Value t96815 = listOf(c[0]); Value X_48457 = element(t96815, 0.0); Value y_48458 = element(t96815, 1.0); Value d_48459 = element(t96815, 2.0); Value a2_48460 = element(t96815, 3.0); Value b_48461 = element(t96815, 4.0); Value n3_48462 = element(t96815, 5.0); Value i_48463 = c[1]; 
{ double k_48464 = 0.0;
for (; (k_48464 <= 8.0); (k_48464 = (k_48464 + 1.0))) {
{
Value w_48465 = ({ const Value t96817[] = {Value((num(d_48459) * ((-6.0) + (12.0 * k_48464))))}; call(clk2_47192, undefined, t96817, uint32_t(1)); }); double c2_48466 = std::cos(num(w_48465)); double s2_48467 = std::sin(num(w_48465)); bool e_48468 = ((k_48464 == 0.0) || (k_48464 == 8.0));
(void)({ const Value t96818 = p_48442; ({ const Value t96819[] = {((truthy(i_48463) ? (k_48464 == 0.0) : (k_48464 == 8.0)) ? TX(5842) : W9_48445), Value((e_48468 ? 2.0 : (truthy(Jmod(k_48464, 4.0)) ? 0.8 : 1.6))), add(X_48457, Value((c2_48466 * 30.0))), add(y_48458, Value((s2_48467 * 30.0))), add(X_48457, Value((c2_48466 * ((e_48468 || (k_48464 == 4.0)) ? 24.0 : 27.0)))), add(y_48458, Value((s2_48467 * ((e_48468 || (k_48464 == 4.0)) ? 24.0 : 27.0))))}; invoke(t96818, NM(49), SITE(63135), t96819, uint32_t(6)); }); });
}
} }
(void)({ const Value t96820 = p_48442; ({ const Value t96821[] = {b_48461, add(X_48457, Value((num(d_48459) * (-1.0)))), Value((num(y_48458) - 36.0)), Value(6.4), W9_48445, st4_48446}; invoke(t96820, NM(2582), SITE(63136), t96821, uint32_t(6)); }); });
(void)({ const Value t96822 = p_48442; ({ const Value t96823[] = {a2_48460, add(X_48457, Value((num(d_48459) * 36.0))), add(y_48458, Value(1.0)), Value(6.4), W9_48445, st4_48446}; invoke(t96822, NM(2582), SITE(63137), t96823, uint32_t(6)); }); });
(void)({ const Value t96824 = p_48442; ({ const Value t96825[] = {n3_48462, X_48457, add(y_48458, Value(16.0)), Value(5.8), TX(5804), made(SHAPE(1166), {Value(28.0)})}; invoke(t96824, NM(109), SITE(63138), t96825, uint32_t(6)); }); });
return undefined;
}
// function 4168
Value w6868(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48508 = c.fn->held_()[0];  Value k_48509 = c[0]; 
return Value((equal(get(element(G.KITS_122, k_48509), NM(1071), SITE(63220)), place9_48508) || equal(get(element(G.KITS_122, k_48509), NM(1416), SITE(63221)), place9_48508)));
}
// every 4712
Value w6925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48891 = c[0]; Value pitch_48892 = c[1]; Value h4_48893 = c[2]; Value t97596 = c[3]; if (t97596.undef()) t97596 = Value(1.0); Value wide4_48894 = t97596; 
Value far7_48895 = lengthOf(Value(toStr(Value(Jround(({ Value t97597 = get(S37_48891, NM(251), SITE(63650)); (num(t97597) / num(get(S37_48891, NM(2585), SITE(63651)))); }))))), SITE(63652)); double need3_48896 = (({ double t97598 = (num(far7_48895) * num(wide4_48894)); (t97598 * Jmax(num(h4_48893), (7.0 / num(get(self, NM(164), SITE(63653)))))); }) * 1.06);
return ({ const Value t97601 = ({ const Value t97599 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t97600[] = {Value(function(w6926, "", 1, {pitch_48892, Value(need3_48896)}, 2))}; invoke(t97599, NM(381), SITE(63654), t97600, uint32_t(1)); }); }); truthy(t97601) ? t97601 : Value(10.0); });
}
// labels 4716
Value w6927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48898 = c[0]; Value r_48899 = c[1]; Value h4_48900 = c[2]; Value c2_48901 = c[3]; Value t97602 = c[4]; if (t97602.undef()) t97602 = Value(object()); const Value t97603 = t97602; needObject(t97603); Value t97604 = get(t97603, NM(152), SITE(63655)); if (t97604.undef()) t97604 = Value(object()); Value st4_48902 = t97604; Value red_48903 = get(t97603, NM(24), SITE(63656)); Value follow3_48904 = get(t97603, NM(2536), SITE(63657)); Value f3_48905 = get(t97603, NM(202), SITE(63658)); Value t97605 = get(t97603, NM(26), SITE(63659)); if (t97605.undef()) t97605 = Value(object()); Value font_48906 = t97605; Value t97606 = get(t97603, NM(131), SITE(63660)); if (t97606.undef()) t97606 = Value(0.0); Value from3_48907 = t97606; Value t97607 = get(t97603, NM(331), SITE(63661)); if (t97607.undef()) t97607 = Value(1.0); Value every2_48908 = t97607; Value t97608 = get(t97603, NM(534), SITE(63662)); if (t97608.undef()) t97608 = Value(INFINITY); Value to2_48909 = t97608; 
double n3_48910 = ({ double t97610 = ({ Value t97609 = get(S37_48898, NM(251), SITE(63663)); (num(t97609) / num(get(S37_48898, NM(2605), SITE(63664)))); }); (t97610 / num(every2_48908)); });
Value far7_48911 = lengthOf(Value(toStr(Value(Jround(({ Value t97611 = get(S37_48898, NM(251), SITE(63665)); (num(t97611) / num(get(S37_48898, NM(2585), SITE(63666)))); }))))), SITE(63667)); double room8_48912 = (std::fabs(({ Value t97618 = ({ const Value t97612 = self; ({ const Value t97613[] = {S37_48898, get(S37_48898, NM(251), SITE(63668))}; invoke(t97612, NM(1425), SITE(63669), t97613, uint32_t(2)); }); }); (num(t97618) - num(({ const Value t97614 = self; ({ const Value t97615[] = {S37_48898, Value(({ Value t97617 = get(S37_48898, NM(251), SITE(63670)); (num(t97617) - ({ Value t97616 = get(S37_48898, NM(2605), SITE(63671)); (num(t97616) * num(every2_48908)); })); }))}; invoke(t97614, NM(1425), SITE(63672), t97615, uint32_t(2)); }); }))); })) * num(r_48899)); Value wide4_48913 = (truthy(f3_48905) ? Value(0.56) : ({ Value t97621 = ({ const Value t97619 = get(st4_48902, NM(4), SITE(63673)); truthy(t97619) ? t97619 : Value(0.6); }); add(t97621, ({ const Value t97620 = get(st4_48902, NM(330), SITE(63674)); !t97620.none() ? t97620 : Value(0.24); })); }));
(void)(h4_48900 = Value(({ Value t97622 = h4_48900; Jmin(num(t97622), ((room8_48912 * 0.86) / (num(far7_48911) * num(wide4_48913)))); })));
if ((({ Value t97623 = h4_48900; (num(t97623) * num(get(self, NM(164), SITE(63675)))); }) < 7.0)) {
(void)(every2_48908 = Value(({ Value t97626 = every2_48908; (num(t97626) * num(({ const Value t97624 = self; ({ const Value t97625[] = {S37_48898, Value(room8_48912), Value((7.0 / num(get(self, NM(164), SITE(63676))))), Value((num(wide4_48913) * 0.92))}; invoke(t97624, NM(331), SITE(63677), t97625, uint32_t(4)); }); }))); })));
}
(void)(n3_48910 = ({ double t97628 = ({ Value t97627 = get(S37_48898, NM(251), SITE(63678)); (num(t97627) / num(get(S37_48898, NM(2605), SITE(63679)))); }); (t97628 / num(every2_48908)); }));
{ double i_48914 = 0.0;
for (; ({ double t97630 = i_48914; (t97630 <= (n3_48910 + 0.01)); }); (i_48914 = (i_48914 + 1.0))) {
{
double v_48915 = ({ double t97632 = ({ double t97631 = i_48914; (t97631 * num(get(S37_48898, NM(2605), SITE(63680)))); }); (t97632 * num(every2_48908)); });
if ((less(Value(v_48915), from3_48907, 0) || less(Value(v_48915), to2_48909, 1))) {
continue;
}
Value a2_48916 = ({ const Value t97633 = self; ({ const Value t97634[] = {S37_48898, Value(v_48915)}; invoke(t97633, NM(1425), SITE(63681), t97634, uint32_t(2)); }); }); Value X_48917 = ({ Value t97635 = get(S37_48898, NM(7), SITE(63682)); add(t97635, Value((std::cos(num(a2_48916)) * num(r_48899)))); }); Value Y_48918 = ({ Value t97636 = get(S37_48898, NM(8), SITE(63683)); add(t97636, Value((std::sin(num(a2_48916)) * num(r_48899)))); }); Value s2_48919 = Value(toStr(Value((v_48915 / num(get(S37_48898, NM(2585), SITE(63684))))))); Value col_48920 = (truthy(({ const Value t97637 = red_48903; !truthy(t97637) ? t97637 : Value((v_48915 >= (num(get(S37_48898, NM(24), SITE(63685))) - 1.0))); })) ? red_48903 : c2_48901); Value rot_48921 = (truthy(follow3_48904) ? add(a2_48916, Value((G.PI_126 / 2.0))) : Value(0.0));
if (truthy(f3_48905)) {
(void)({ const Value t97638 = self; ({ const Value t97639[] = {s2_48919, X_48917, Y_48918, Value((num(h4_48900) * 1.36)), col_48920, ({ Obj* t97640 = object(3); t97640->put(NM(202), f3_48905); copyInto(t97640, font_48906); t97640->put(NM(796), rot_48921); Value{t97640}; })}; invoke(t97638, NM(39), SITE(63686), t97639, uint32_t(6)); }); });
} else {
(void)({ const Value t97641 = self; ({ const Value t97642[] = {s2_48919, X_48917, Y_48918, (truthy(({ const Value t97649 = get(S37_48898, NM(465), SITE(63689)); !truthy(t97649) ? t97649 : Value(({ double t97648 = i_48914; (t97648 < n3_48910); })); })) ? Value(({ Value t97647 = h4_48900; Jmin(num(t97647), ({ double t97646 = (0.74 * num(r_48899)); (t97646 * std::fabs((num(({ const Value t97643 = self; ({ const Value t97644[] = {S37_48898, Value((v_48915 + ({ Value t97645 = get(S37_48898, NM(2605), SITE(63687)); (num(t97645) * num(every2_48908)); })))}; invoke(t97643, NM(1425), SITE(63688), t97644, uint32_t(2)); }); })) - num(a2_48916)))); })); })) : h4_48900), col_48920, st4_48902, rot_48921}; invoke(t97641, NM(2582), SITE(63690), t97642, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// wood 4851
Value w6955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_49041 = c[0]; Value t_49042 = c[1]; Value w_49043 = c[2]; Value h4_49044 = c[3]; 
(void)({ const Value t97846 = get(self, NM(7), SITE(63815)); invoke(t97846, NM(180), SITE(63816), nullptr, uint32_t(0)); });
(void)({ const Value t97847 = get(self, NM(7), SITE(63817)); ({ const Value t97848[] = {l_49041, t_49042, w_49043, h4_49044}; invoke(t97847, NM(245), SITE(63818), t97848, uint32_t(4)); }); });
return undefined;
}
// water 4862
Value w6960(const Call& c) { (void)c;     Value t_49047 = c[0]; 
return Value(((num(({ const Value t97851 = get(t_49047, NM(2540), SITE(63821)); !t97851.none() ? t97851 : Value(20.0); })) - 20.0) / 110.0));
}
// V 5911
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value D10_49482 = c[0]; 
double top3_49483 = ({ Value t99430 = ({ const Value t99429 = get(get(D10_49482, NM(1072), SITE(64812)), NM(2381), SITE(64813)); truthy(t99429) ? t99429 : Value(256.0); }); (num(t99430) * num(get(G.U_21, NM(164), SITE(64814)))); }); double st4_49484 = ((top3_49483 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1231), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_49483 / st4_49484)) * st4_49484)), Value(st4_49484), Value(1.0), Value(1000000000.0)});
}
// back 6372
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49702 = c[0]; Value S37_49703 = c[1]; 
(void)({ const Value t100103 = p_49702; ({ const Value t100104[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5492), TX(6023), Value(1.4)}; invoke(t100103, NM(307), SITE(65255), t100104, uint32_t(5)); }); });
(void)({ const Value t100105 = p_49702; ({ const Value t100106[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t100107 = p_49702; ({ const Value t100108[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6312), TX(6313)}; invoke(t100107, NM(618), SITE(65256), t100108, uint32_t(6)); }); }), TX(6314)}; invoke(t100105, NM(307), SITE(65257), t100106, uint32_t(4)); }); });
for (Walk t100109(listed({Value((-1.0)), Value(1.0)})); t100109.next();) { Value m3_49706 = t100109.now();
(void)({ const Value t100110 = p_49702; ({ const Value t100111[] = {listed({Value((num(m3_49706) * 128.0)), Value((-80.0)), Value((num(m3_49706) * 104.0)), Value((-62.0)), Value((num(m3_49706) * 112.0)), Value(72.0), Value((num(m3_49706) * 118.0)), Value(90.0), Value((num(m3_49706) * 140.0)), Value(66.0)}), Value(0.0), TX(6315), TX(6316), Value(1.2)}; invoke(t100110, NM(307), SITE(65258), t100111, uint32_t(5)); }); });
}
(void)({ const Value t100112 = p_49702; ({ const Value t100113[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6317), TX(6316), Value(1.2)}; invoke(t100112, NM(307), SITE(65259), t100113, uint32_t(5)); }); });
(void)({ const Value t100114 = p_49702; ({ const Value t100115[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6318), TX(6316), Value(1.2)}; invoke(t100114, NM(307), SITE(65260), t100115, uint32_t(5)); }); });
(void)({ const Value t100116[] = {Value(40.0), Value(function(w7092, "", 2, {p_49702, S37_49703, self}, 2))}; call(G.rowOf_167, undefined, t100116, uint32_t(2)); });
double n3_49704 = ({ Value t100117 = get(S37_49703, NM(251), SITE(65261)); (num(t100117) / num(get(S37_49703, NM(2605), SITE(65262)))); }); Value e_49705 = ({ const Value t100118 = p_49702; ({ const Value t100119[] = {S37_49703, Value((192.0 / n3_49704)), Value(8.0)}; invoke(t100118, NM(331), SITE(65263), t100119, uint32_t(3)); }); });
{ Value i_49709 = Value(0.0);
for (; less(i_49709, Value(n3_49704), 2); (void)(i_49709 = add(i_49709, e_49705))) {
{
double f3_49710 = (num(i_49709) / n3_49704);
(void)({ const Value t100121 = p_49702; ({ const Value t100122[] = {Value(({ double t100124 = ({ Value t100123 = i_49709; (num(t100123) * num(get(S37_49703, NM(2605), SITE(65264)))); }); (t100124 / num(get(S37_49703, NM(2585), SITE(65265)))); })), ({ const Value t100125 = self; ({ const Value t100126[] = {Value(f3_49710)}; invoke(t100125, NM(114), SITE(65266), t100126, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t100128 = ({ Value t100127 = i_49709; (num(t100127) * num(get(S37_49703, NM(2605), SITE(65267)))); }); less(Value(t100128), get(S37_49703, NM(24), SITE(65268)), 3); }) ? TX(6319) : TX(6320)), ({ Obj* t100129 = object(2); copyInto(t100129, G.SQUARE_161); t100129->put(NM(153), Value(0.12)); Value{t100129}; })}; invoke(t100121, NM(2582), SITE(65269), t100122, uint32_t(6)); }); });
}
} }
(void)({ const Value t100130 = p_49702; ({ const Value t100131[] = {add(TX(5270), get(S37_49703, NM(2585), SITE(65270))), Value(84.0), Value(21.0), Value(8.0), TX(6321)}; invoke(t100130, NM(109), SITE(65271), t100131, uint32_t(5)); }); });
return undefined;
}
// function 6889
Value w7150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_49969 = c.fn->held_()[0]; const Value f3_49971 = c.fn->held_()[1];  Value q2_49972 = c[0]; Value i_49973 = c[1]; 
(void)({ const Value t100818 = (truthy(get(q2_49972, NM(158), SITE(65804))) ? listed({Value(({ double t100810 = ({ Value t100809 = get(q2_49972, NM(265), SITE(65787)); (num(t100809) - num(get(q2_49972, NM(7), SITE(65788)))); }); (t100810 / num(get(q2_49972, NM(164), SITE(65789)))); })), Value(({ double t100812 = ({ Value t100811 = get(q2_49972, NM(160), SITE(65790)); (num(t100811) - num(get(q2_49972, NM(8), SITE(65791)))); }); (t100812 / num(get(q2_49972, NM(164), SITE(65792)))); })), Value(({ Value t100813 = get(q2_49972, NM(158), SITE(65793)); (num(t100813) / num(get(q2_49972, NM(164), SITE(65794)))); }))}) : (truthy(get(self, NM(15), SITE(65803))) ? listed({get(get(self, NM(766), SITE(65795)), NM(7), SITE(65796)), get(get(self, NM(766), SITE(65797)), NM(8), SITE(65798)), Value(({ double t100817 = (num(get(get(self, NM(766), SITE(65799)), NM(158), SITE(65800))) * 1.17); (t100817 * num(({ const Value t100816 = ({ Value t100815 = G.CLEAN_172; element(t100815, ({ const Value t100814[] = {get(get(self, NM(1072), SITE(65801)), NM(141), SITE(65802))}; call(G.bodyOf_119, undefined, t100814, uint32_t(1)); })); }); truthy(t100816) ? t100816 : Value(1.0); }))); }))}) : null)); set(self, NM(577), t100818, SITE(65805)); t100818; });
(void)({ const Value t100819 = x_49969; invoke(t100819, NM(35), SITE(65806), nullptr, uint32_t(0)); });
if (truthy(get(q2_49972, NM(158), SITE(65807)))) {
{
(void)({ const Value t100820 = x_49969; invoke(t100820, NM(180), SITE(65808), nullptr, uint32_t(0)); });
(void)({ const Value t100821 = x_49969; ({ const Value t100822[] = {get(q2_49972, NM(265), SITE(65809)), get(q2_49972, NM(160), SITE(65810)), get(q2_49972, NM(158), SITE(65811)), Value(0.0), Value(G.TAU2_127)}; invoke(t100821, NM(196), SITE(65812), t100822, uint32_t(5)); }); });
(void)({ const Value t100823 = x_49969; invoke(t100823, NM(317), SITE(65813), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100824 = x_49969; ({ const Value t100825[] = {get(q2_49972, NM(7), SITE(65814)), get(q2_49972, NM(8), SITE(65815))}; invoke(t100824, NM(201), SITE(65816), t100825, uint32_t(2)); }); });
(void)({ const Value t100826 = x_49969; ({ const Value t100827[] = {get(q2_49972, NM(164), SITE(65817)), get(q2_49972, NM(164), SITE(65818))}; invoke(t100826, NM(176), SITE(65819), t100827, uint32_t(2)); }); });
(void)({ const Value t100828[] = {get(q2_49972, NM(164), SITE(65820)), i_49973}; call(f3_49971, undefined, t100828, uint32_t(2)); });
(void)({ const Value t100829 = x_49969; invoke(t100829, NM(40), SITE(65821), nullptr, uint32_t(0)); });
return undefined;
}
// v 7356
Value w7194(const Call& c) { (void)c;     Value t_50223 = c[0]; 
return ({ const Value t101465 = get(t_50223, NM(2541), SITE(66522)); truthy(t101465) ? t101465 : Value(0.0); });
}
// tank 7872
Value w7258(const Call& c) { Globals& G = *now_; (void)c;     Value i_50456 = c[0]; Value C6_50457 = c[1]; 
Value c2_50458 = ({ const Value t101866 = ({ const Value t101865[] = {i_50456}; call(G.norm_217, undefined, t101865, uint32_t(1)); }); ({ const Value t101867[] = {Value(function(w7259, "", 1, {}, 2))}; invoke(t101866, NM(381), SITE(66877), t101867, uint32_t(1)); }); }); Value D10_50459 = ({ const Value t101868[] = {i_50456, C6_50457}; call(G.chief_228, undefined, t101868, uint32_t(2)); });
return (truthy(c2_50458) ? listed({Value(({ Value t101869 = get(c2_50458, NM(7), SITE(66878)); (num(t101869) - num((truthy(get(c2_50458, NM(113), SITE(66881))) ? Value((num(element(get(c2_50458, NM(113), SITE(66879)), 0.0)) / 2.0)) : get(c2_50458, NM(158), SITE(66880))))); })), ({ Value t101870 = get(c2_50458, NM(7), SITE(66882)); add(t101870, (truthy(get(c2_50458, NM(113), SITE(66885))) ? Value((num(element(get(c2_50458, NM(113), SITE(66883)), 0.0)) / 2.0)) : get(c2_50458, NM(158), SITE(66884)))); })}) : (truthy(({ const Value t101871 = G.TOLD_224; ({ const Value t101872[] = {i_50456}; invoke(t101871, NM(58), SITE(66888), t101872, uint32_t(1)); }); })) ? listed({Value((num(get(D10_50459, NM(7), SITE(66886))) - 4.0)), add(get(D10_50459, NM(7), SITE(66887)), Value(4.0))}) : null));
}
// function 8245
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     const Value t102505 = listOf(c[0]); Value v_50737 = element(t102505, 0.0); 
return listed({v_50737, Value(toStr(Value((Jround((num(({ const Value t102506 = G.U_21; ({ const Value t102507[] = {TX(5121), v_50737}; invoke(t102506, NM(329), SITE(67472), t102507, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// way 8465
Value w7325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(2039), SITE(67799))) ? TX(6519) : (truthy(({ const Value t102795 = ({ const Value t102794 = ({ const Value t102790 = regex(TX(6521), ""); ({ const Value t102791[] = {get(global(NM(2651), SITE(67791)), NM(417), SITE(67792))}; invoke(t102790, NM(231), SITE(67793), t102791, uint32_t(1)); }); }); !truthy(t102794) ? t102794 : ({ const Value t102792 = get(global(NM(2651), SITE(67794)), NM(2652), SITE(67795)); ({ const Value t102793[] = {TX(6522)}; invoke(t102792, NM(380), SITE(67796), t102793, uint32_t(1)); }); }); }); !truthy(t102795) ? t102795 : Value(!equal(get(global(NM(2651), SITE(67797)), NM(2653), SITE(67798)), TX(6523))); })) ? TX(6520) : (truthy(get(global(NM(693), SITE(67789)), NM(2650), SITE(67790))) ? TX(3299) : TX(2))));
}
// tracksOf 9063
Value w7410(const Call& c) { (void)c;     Value q2_51088 = c[0]; 
return Value((2.0 * ({ double t103498 = Jround(num(add(get(q2_51088, NM(146), SITE(68372)), Value(0.3)))); (t103498 + Jround(num(add(get(q2_51088, NM(265), SITE(68373)), Value(0.3))))); })));
}
// parse 10859
Value w7537(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51755 = c[0]; 
if (!equal(Value(kindOf(f3_51755)), TX(112))) {
return listed({null, Value((truthy(({ const Value t104618 = f3_51755; !truthy(t104618) ? t104618 : ({ const Value t104617 = get(f3_51755, NM(572), SITE(69230)); truthy(t104617) ? t104617 : ({ const Value t104615 = G.SOFT_447; ({ const Value t104616[] = {f3_51755}; invoke(t104615, NM(58), SITE(69231), t104616, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_51755, 0.0), TX(533))) {
return listed({({ const Value t104619 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104620[] = {Value(function(w7538, "", 1, {f3_51755}, 2))}; invoke(t104619, NM(16), SITE(69232), t104620, uint32_t(1)); }); }), Value((less(lengthOf(f3_51755, SITE(69235)), Value(7.0), 1) ? (num(({ const Value t104621[] = {({ const Value t104622 = f3_51755; ({ const Value t104623[] = {Value(7.0), Value(9.0)}; invoke(t104622, NM(232), SITE(69234), t104623, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69233)), undefined, t104621, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_51756 = ({ const Value t104630 = ({ const Value t104628 = ({ const Value t104624 = f3_51755; ({ const Value t104625[] = {add(({ const Value t104626 = f3_51755; ({ const Value t104627[] = {TX(330)}; invoke(t104626, NM(383), SITE(69236), t104627, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104624, NM(232), SITE(69237), t104625, uint32_t(2)); }); }); ({ const Value t104629[] = {TX(1)}; invoke(t104628, NM(20), SITE(69238), t104629, uint32_t(1)); }); }); ({ const Value t104631[] = {global(NM(597), SITE(69239))}; invoke(t104630, NM(16), SITE(69240), t104631, uint32_t(1)); }); });
return listed({({ const Value t104632 = q2_51756; ({ const Value t104633[] = {Value(0.0), Value(3.0)}; invoke(t104632, NM(232), SITE(69241), t104633, uint32_t(2)); }); }), ({ const Value t104634 = element(q2_51756, 3.0); !t104634.none() ? t104634 : Value(1.0); })});
}
// fillRect 11780
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51873 = c[0]; Value y_51874 = c[1]; Value w_51875 = c[2]; Value h4_51876 = c[3]; 
(void)({ const Value t104785 = get(G.P2_472, NM(46), SITE(69352)); ({ const Value t104786[] = {self, x_51873, y_51874, w_51875, h4_51876}; invoke(t104785, NM(237), SITE(69353), t104786, uint32_t(5)); }); });
if (truthy(({ const double t104787 = G.off_480; truthy(t104787) ? Value(t104787) : Value((((num(h4_51876) * num(G.ky_483)) < 6.0) && ((num(h4_51876) * num(G.ky_483)) > (-6.0)))); }))) {
return undefined;
}
Value a2_51877 = G.x0_475; Value b_51878 = G.y0_476; Value d_51879 = G.x1_477; Value e_51880 = G.y1_478;
(void)(G.x0_475 = Value(Jmin(num(x_51873), num(add(x_51873, w_51875)))));
(void)(G.y0_476 = Value(Jmin(num(y_51874), num(add(y_51874, h4_51876)))));
(void)(G.x1_477 = add(G.x0_475, Value(std::fabs(num(w_51875)))));
(void)(G.y1_478 = add(G.y0_476, Value(std::fabs(num(h4_51876)))));
(void)f179(true);
(void)(G.x0_475 = a2_51877);
(void)(G.y0_476 = b_51878);
(void)(G.x1_477 = d_51879);
(void)(G.y1_478 = e_51880);
return undefined;
}
// function 12981
Value w7670(const Call& c) { (void)c;   const Value u_52451 = c.fn->held_()[0]; const Value w_52449 = c.fn->held_()[1]; const Value b_52448 = c.fn->held_()[2]; const double k_52453 = num(c.fn->held_()[3]);  const Value t106066 = listOf(c[0]); Value x_52454 = element(t106066, 0.0); Value y_52455 = element(t106066, 1.0); 
return listed({Value((num(u_52451) - (num(x_52454) * num(w_52449)))), add(b_52448, Value(((num(y_52455) * k_52453) * 1.5)))});
}
// q2 13511
Value f7716(Value R5_52672) { 
return get(R5_52672, NM(2728), SITE(70649));
}
Value w7716(const Call& c) { (void)c;  return Value(f7716(c[0])); }
// asia 13998
Value w7765(const Call& c) { Globals& G = *now_; (void)c;     Value i_52941 = c[0]; 
return (equal(get(i_52941, NM(122), SITE(71131)), TX(140)) ? TX(2) : ({ const Value t107417 = ({ const Value t107416[] = {i_52941, listed({listed({TX(2189), G.TUBE_633}), listed({TX(981), G.WOODS_634})})}; call(G.second2_639, undefined, t107416, uint32_t(2)); }); truthy(t107417) ? t107417 : TX(2); }));
}
// function 14031
Value w7785(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107484 = ({ const Value t107482 = G.FLYING_626; ({ const Value t107483[] = {Value(15.7)}; invoke(t107482, NM(203), SITE(71167), t107483, uint32_t(1)); }); }); add(t107484, get(G.FLYING_626, NM(153), SITE(71168))); });
}
// dam 15222
Value w7923(const Call& c) { Globals& G = *now_; (void)c;     Value K_53678 = c[0]; Value i_53679 = c[1]; Value T5_53680 = c[2]; 
const Value t109328 = K_53678; needObject(t109328); Value c2_53681 = get(t109328, NM(160), SITE(72351)); Value css12_53682 = get(t109328, NM(263), SITE(72352)); Value L3_53683 = get(t109328, NM(192), SITE(72353)); const Value t109329 = T5_53680; needObject(t109329); Value m3_53684 = get(t109329, NM(265), SITE(72354)); Value X_53685 = get(t109329, NM(114), SITE(72355)); Value y_53686 = get(t109329, NM(8), SITE(72356)); double w_53687 = (95.0 + (60.0 * num(({ const Value t109330 = T5_53680; ({ const Value t109331[] = {Value(1.0)}; invoke(t109330, NM(158), SITE(72357), t109331, uint32_t(1)); }); })))); double h4_53688 = 62.0; double top3_53689 = (num(y_53686) - (h4_53688 * num(m3_53684)));

(void)({ const Value t109332 = c2_53681; invoke(t109332, NM(180), SITE(72358), nullptr, uint32_t(0)); });
(void)({ const Value t109333 = c2_53681; ({ const Value t109334[] = {Value((num(X_53685) - (w_53687 * num(m3_53684)))), Value(top3_53689)}; invoke(t109333, NM(187), SITE(72359), t109334, uint32_t(2)); }); });
(void)({ const Value t109335 = c2_53681; ({ const Value t109336[] = {X_53685, Value((top3_53689 + (5.0 * num(m3_53684)))), add(X_53685, Value((w_53687 * num(m3_53684)))), Value(top3_53689)}; invoke(t109335, NM(243), SITE(72360), t109336, uint32_t(4)); }); });
(void)({ const Value t109337 = c2_53681; ({ const Value t109338[] = {add(X_53685, Value(((w_53687 * 0.6) * num(m3_53684)))), add(y_53686, Value((6.0 * num(m3_53684))))}; invoke(t109337, NM(186), SITE(72361), t109338, uint32_t(2)); }); });
(void)({ const Value t109339 = c2_53681; ({ const Value t109340[] = {Value((num(X_53685) - ((w_53687 * 0.6) * num(m3_53684)))), add(y_53686, Value((6.0 * num(m3_53684))))}; invoke(t109339, NM(186), SITE(72362), t109340, uint32_t(2)); }); });
(void)({ const Value t109341 = c2_53681; invoke(t109341, NM(185), SITE(72363), nullptr, uint32_t(0)); });
(void)({ const Value t109344 = ({ const Value t109342 = T5_53680; ({ const Value t109343[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t109342, NM(270), SITE(72364), t109343, uint32_t(1)); }); }); set(c2_53681, NM(27), t109344, SITE(72365)); t109344; });
(void)({ const Value t109345 = c2_53681; invoke(t109345, NM(182), SITE(72366), nullptr, uint32_t(0)); });
(void)({ const Value t109346 = get(T5_53680, NM(49), SITE(72367)); set(c2_53681, NM(179), t109346, SITE(72368)); t109346; });
(void)({ const double t109347 = 0.8; set(c2_53681, NM(183), Value(t109347), SITE(72369)); t109347; });
(void)({ const Value t109348 = c2_53681; invoke(t109348, NM(184), SITE(72370), nullptr, uint32_t(0)); });
(void)({ const Value t109349 = c2_53681; invoke(t109349, NM(35), SITE(72371), nullptr, uint32_t(0)); });
(void)({ const double t109350 = 0.3; set(c2_53681, NM(30), Value(t109350), SITE(72372)); t109350; });
(void)({ const Value t109351 = c2_53681; invoke(t109351, NM(180), SITE(72373), nullptr, uint32_t(0)); });
{ double e_53695 = (-5.0);
for (; (e_53695 <= 5.0); (e_53695 = (e_53695 + 1.0))) {
{
(void)({ const Value t109353 = c2_53681; ({ const Value t109354[] = {add(X_53685, Value((((e_53695 * w_53687) * 0.17) * num(m3_53684)))), Value((top3_53689 + (3.0 * num(m3_53684))))}; invoke(t109353, NM(187), SITE(72374), t109354, uint32_t(2)); }); });
(void)({ const Value t109355 = c2_53681; ({ const Value t109356[] = {add(X_53685, Value((((e_53695 * w_53687) * 0.11) * num(m3_53684)))), add(y_53686, Value((4.0 * num(m3_53684))))}; invoke(t109355, NM(186), SITE(72375), t109356, uint32_t(2)); }); });
}
} }
(void)({ const Value t109357 = c2_53681; invoke(t109357, NM(184), SITE(72376), nullptr, uint32_t(0)); });
(void)({ const Value t109358 = c2_53681; invoke(t109358, NM(40), SITE(72377), nullptr, uint32_t(0)); });
(void)({ const Value t109362 = ({ const Value t109359[] = {({ const Value t109360 = K_53678; ({ const Value t109361[] = {get(L3_53683, NM(303), SITE(72378)), G.WHITE5_677, Value((0.3 + (0.5 * num(get(L3_53683, NM(293), SITE(72379))))))}; invoke(t109360, NM(264), SITE(72380), t109361, uint32_t(3)); }); }), Value(0.75)}; call(css12_53682, undefined, t109359, uint32_t(2)); }); set(c2_53681, NM(27), t109362, SITE(72381)); t109362; });
if (less(({ const Value t109363 = T5_53680; ({ const Value t109364[] = {Value(2.0)}; invoke(t109363, NM(158), SITE(72382), t109364, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t109365 = c2_53681; ({ const Value t109366[] = {Value((num(X_53685) - 1.0)), Value((top3_53689 + (3.0 * num(m3_53684)))), Value(2.2), Value((h4_53688 * num(m3_53684)))}; invoke(t109365, NM(46), SITE(72383), t109366, uint32_t(4)); }); });
}
(void)f7924((-1.0), c2_53681, X_53685, w_53687, m3_53684, y_53686, h4_53688, top3_53689, i_53679, K_53678, L3_53683, T5_53680, css12_53682);
(void)f7924(1.0, c2_53681, X_53685, w_53687, m3_53684, y_53686, h4_53688, top3_53689, i_53679, K_53678, L3_53683, T5_53680, css12_53682);
{ double e_53696 = (-6.0);
for (; (e_53696 <= 6.0); (e_53696 = (e_53696 + 1.0))) {
{
Value a2_53697 = ({ const Value t109368 = L3_53683; ({ const Value t109369[] = {Value(((e_53696 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t109368, NM(132), SITE(72384), t109369, uint32_t(4)); }); });
if (less(a2_53697, Value(0.01), 1)) {
(void)({ const Value t109371 = ({ const Value t109370[] = {G.WARM7_678, Value((0.8 * num(a2_53697)))}; call(css12_53682, undefined, t109370, uint32_t(2)); }); set(c2_53681, NM(27), t109371, SITE(72385)); t109371; });
(void)({ const Value t109372 = c2_53681; ({ const Value t109373[] = {add(X_53685, Value((((e_53696 * w_53687) * 0.15) * num(m3_53684)))), Value((top3_53689 - 1.5)), Value(1.2), Value(1.2)}; invoke(t109372, NM(46), SITE(72386), t109373, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// conveyor 17165
Value w8021(const Call& c) { Globals& G = *now_; (void)c;     Value K_54520 = c[0]; Value i_54521 = c[1]; Value T5_54522 = c[2]; 
Value P15_54523 = f139(K_54520, T5_54522, made(SHAPE(231), {Value((less(({ const Value t112103 = T5_54522; ({ const Value t112104[] = {Value(1.0)}; invoke(t112103, NM(158), SITE(74287), t112104, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54524 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_54526 = 26.0; double a0_54527 = (-250.0); double a1_54528 = 250.0; Value up6_54529 = Value(array()); Value lo_54530 = Value(array());
{ double e_54532 = 0.0;
for (; (e_54532 <= n3_54526); (e_54532 = (e_54532 + 1.0))) {
{
Value a2_54533 = ({ const Value t112106[] = {Value(a0_54527), Value(a1_54528), Value((e_54532 / n3_54526))}; call(G.mix3_257, undefined, t112106, uint32_t(3)); });
(void)({ const Value t112107 = up6_54529; ({ const Value t112108[] = {listed({a2_54533, Value((f8022(a2_54533) + 11.0))})}; invoke(t112107, NM(2), SITE(74288), t112108, uint32_t(1)); }); });
(void)({ const Value t112109 = lo_54530; ({ const Value t112110[] = {listed({a2_54533, Value((f8022(a2_54533) - 3.0))})}; invoke(t112109, NM(2), SITE(74289), t112110, uint32_t(1)); }); });
}
} }
(void)({ const Value t112111 = P15_54523; ({ const Value t112112[] = {up6_54529, lo_54530, Value(40.0), q2_54524, Value(0.9)}; invoke(t112111, NM(286), SITE(74290), t112112, uint32_t(5)); }); });
(void)({ const Value t112113 = P15_54523; ({ const Value t112114[] = {listed({up6_54529, lo_54530, ({ const Value t112115 = up6_54529; ({ const Value t112116[] = {Value(function(w8023, "", 1, {}, 2))}; invoke(t112115, NM(16), SITE(74291), t112116, uint32_t(1)); }); })}), q2_54524, Value(Jmax(1.1, (2.0 * num(get(T5_54522, NM(265), SITE(74292))))))}; invoke(t112113, NM(276), SITE(74293), t112114, uint32_t(3)); }); });
for (Walk t112117(listed({Value((-140.0)), Value(110.0)})); t112117.next();) { Value a2_54536 = t112117.now();
{
(void)({ const Value t112118 = P15_54523; ({ const Value t112119[] = {listed({listed({Value((num(a2_54536) - 24.0)), Value(0.0)}), listed({Value((num(a2_54536) - 4.0)), Value((f8022(a2_54536) - 3.0))})}), listed({listed({add(a2_54536, Value(24.0)), Value(0.0)}), listed({add(a2_54536, Value(4.0)), Value((f8022(a2_54536) - 3.0))})}), Value(5.0), q2_54524, Value(1.2)}; invoke(t112118, NM(286), SITE(74294), t112119, uint32_t(5)); }); });
(void)({ const Value t112120 = P15_54523; ({ const Value t112121[] = {Value((num(a2_54536) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t112120, NM(113), SITE(74295), t112121, uint32_t(5)); }); });
}
}
(void)({ const Value t112122 = P15_54523; ({ const Value t112123[] = {Value(250.0), Value((f8022(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_54524}; invoke(t112122, NM(277), SITE(74296), t112123, uint32_t(6)); }); });
(void)({ const Value t112124 = P15_54523; ({ const Value t112125[] = {Value((a0_54527 - 20.0)), Value((f8022(Value(a0_54527)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t112124, NM(113), SITE(74297), t112125, uint32_t(5)); }); });
(void)({ const Value t112126 = P15_54523; ({ const Value t112127[] = {Value((a0_54527 - 18.0)), Value((f8022(Value(a0_54527)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_54521, NM(137), SITE(74298)), made(SHAPE(455), {Value(1.0)})}; invoke(t112126, NM(284), SITE(74299), t112127, uint32_t(10)); }); });
(void)({ const Value t112128 = P15_54523; ({ const Value t112129[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t112128, NM(275), SITE(74300), t112129, uint32_t(2)); }); });
{ double e_54537 = 0.0;
for (; (e_54537 < 12.0); (e_54537 = (e_54537 + 1.0))) {
(void)({ const Value t112131 = P15_54523; ({ const Value t112132[] = {({ const Value t112133[] = {Value(a0_54527), Value(a1_54528), Value((e_54537 / 11.0))}; call(G.mix3_257, undefined, t112133, uint32_t(3)); }), Value((f8022(({ const Value t112134[] = {Value(a0_54527), Value(a1_54528), Value((e_54537 / 11.0))}; call(G.mix3_257, undefined, t112134, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t112131, NM(287), SITE(74301), t112132, uint32_t(6)); }); });
} }
(void)({ const Value t112135 = P15_54523; ({ const Value t112136[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112135, NM(287), SITE(74302), t112136, uint32_t(4)); }); });
return undefined;
}
// farmstead 17544
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value K_54746 = c[0]; Value i_54747 = c[1]; Value T5_54748 = c[2]; 
double k_54749 = double(i32((num(({ const Value t112801 = T5_54748; ({ const Value t112802[] = {Value(1.0)}; invoke(t112801, NM(158), SITE(74708), t112802, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_54750 = f139(K_54746, T5_54748, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t112803 = T5_54748; ({ const Value t112804[] = {Value(2.0)}; invoke(t112803, NM(158), SITE(74709), t112804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54751 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_54749);
(void)({ const Value t112805 = P15_54750; ({ const Value t112806[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_464, Value(((k_54749 == 1.0) ? 2.0 : 0.0))}; invoke(t112805, NM(96), SITE(74710), t112806, uint32_t(8)); }); });
(void)({ const Value t112807 = P15_54750; ({ const Value t112808[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112807, NM(113), SITE(74711), t112808, uint32_t(5)); }); });
(void)({ const Value t112809 = P15_54750; ({ const Value t112810[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112809, NM(113), SITE(74712), t112810, uint32_t(5)); }); });
(void)({ const Value t112811 = P15_54750; ({ const Value t112812[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall5_54751, G.TILE_464}; invoke(t112811, NM(283), SITE(74713), t112812, uint32_t(7)); }); });
(void)({ const Value t112813 = P15_54750; ({ const Value t112814[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_54747, NM(137), SITE(74714)), made(SHAPE(31), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t112813, NM(284), SITE(74715), t112814, uint32_t(10)); }); });
(void)({ const Value t112815 = P15_54750; ({ const Value t112816[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t112815, NM(96), SITE(74716), t112816, uint32_t(8)); }); });
if (less(({ const Value t112817 = T5_54748; ({ const Value t112818[] = {Value(3.0)}; invoke(t112817, NM(158), SITE(74717), t112818, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t112819 = P15_54750; ({ const Value t112820[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t112819, NM(285), SITE(74718), t112820, uint32_t(5)); }); });
(void)({ const Value t112821 = P15_54750; ({ const Value t112822[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t112821, NM(278), SITE(74719), t112822, uint32_t(5)); }); });
}
}
(void)({ const Value t112823 = P15_54750; ({ const Value t112824[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(91), Value(Jmod(num(get(i_54747, NM(137), SITE(74720))), 5.0))}; invoke(t112823, NM(291), SITE(74721), t112824, uint32_t(5)); }); });
if ((k_54749 == 0.0)) {
{
(void)({ const Value t112825 = P15_54750; ({ const Value t112826[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t112825, NM(275), SITE(74722), t112826, uint32_t(2)); }); });
}
}
return undefined;
}
// avenue 17943
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value K_55030 = c[0]; Value l_55031 = c[1]; Value T5_55032 = c[2]; 
const Value t113573 = K_55030; needObject(t113573); Value c2_55033 = get(t113573, NM(160), SITE(75146)); Value css12_55034 = get(t113573, NM(263), SITE(75147)); Value mixc17_55035 = get(t113573, NM(264), SITE(75148)); Value L3_55036 = get(t113573, NM(192), SITE(75149)); const Value t113574 = T5_55032; needObject(t113574); Value m3_55037 = get(t113574, NM(265), SITE(75150)); bool naked_55038 = less(get(K_55030, NM(305), SITE(75151)), Value(0.5), 1);
for (Walk t113575(l_55031); t113575.next();) { Value p_55039 = t113575.now();
{
double h4_55040 = ((13.0 + (4.0 * num(get(p_55039, NM(203), SITE(75152))))) * num(m3_55037)); Value sh3_55041 = ({ Value t113577 = get(get(K_55030, NM(304), SITE(75153)), NM(15), SITE(75154)); element(t113577, double(i32(({ double t113576 = (num(get(p_55039, NM(141), SITE(75155))) * 5.0); (t113576 + double(i32((num(get(p_55039, NM(203), SITE(75156))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_55038) {
{
(void)({ const Value t113584 = ({ const Value t113578[] = {({ const Value t113579[] = {({ const Value t113580 = K_55030; ({ const Value t113581[] = {get(T5_55032, NM(139), SITE(75157)), ({ const Value t113582 = L3_55036; ({ const Value t113583[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t113582, NM(297), SITE(75158), t113583, uint32_t(1)); }); })}; invoke(t113580, NM(313), SITE(75159), t113581, uint32_t(2)); }); }), get(L3_55036, NM(79), SITE(75160)), Value((0.4 * (1.0 - num(get(L3_55036, NM(293), SITE(75161))))))}; call(mixc17_55035, undefined, t113579, uint32_t(3)); })}; call(css12_55034, undefined, t113578, uint32_t(1)); }); set(c2_55033, NM(179), t113584, SITE(75162)); t113584; });
(void)({ const Value t113585 = TX(91); set(c2_55033, NM(178), t113585, SITE(75163)); t113585; });
for (Walk t113586(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t113586.next();) { const Value t113587 = listOf(t113586.now()); Value lo_55044 = element(t113587, 0.0); Value hi_55045 = element(t113587, 1.0); Value thick_55046 = element(t113587, 2.0);
{
(void)({ const Value t113588 = c2_55033; invoke(t113588, NM(180), SITE(75164), nullptr, uint32_t(0)); });
for (Walk t113589(({ Value t113591 = get(get(K_55030, NM(304), SITE(75165)), NM(305), SITE(75166)); element(t113591, Jmod((Jmod(num(get(p_55039, NM(141), SITE(75167))), 6.0) + 6.0), 6.0)); })); t113589.next();) { const Value t113590 = listOf(t113589.now()); Value a2_55047 = element(t113590, 0.0); Value b_55048 = element(t113590, 1.0); Value e_55049 = element(t113590, 2.0); Value g_55050 = element(t113590, 3.0); Value deep4_55051 = element(t113590, 4.0);
if ((less(deep4_55051, lo_55044, 3) && less(deep4_55051, hi_55045, 2))) {
{
(void)({ const Value t113592 = c2_55033; ({ const Value t113593[] = {({ Value t113594 = get(p_55039, NM(7), SITE(75168)); add(t113594, Value((num(a2_55047) * h4_55040))); }), Value(({ Value t113595 = get(p_55039, NM(8), SITE(75169)); (num(t113595) - (num(b_55048) * h4_55040)); }))}; invoke(t113592, NM(187), SITE(75170), t113593, uint32_t(2)); }); });
(void)({ const Value t113596 = c2_55033; ({ const Value t113597[] = {({ Value t113598 = get(p_55039, NM(7), SITE(75171)); add(t113598, Value((num(e_55049) * h4_55040))); }), Value(({ Value t113599 = get(p_55039, NM(8), SITE(75172)); (num(t113599) - (num(g_55050) * h4_55040)); }))}; invoke(t113596, NM(186), SITE(75173), t113597, uint32_t(2)); }); });
}
}
}
(void)({ const double t113600 = Jmax(1.0, (num(thick_55046) * num(m3_55037))); set(c2_55033, NM(183), Value(t113600), SITE(75174)); t113600; });
(void)({ const Value t113601 = c2_55033; invoke(t113601, NM(184), SITE(75175), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113602 = TX(320); set(c2_55033, NM(178), t113602, SITE(75176)); t113602; });
}
} else {
{
(void)({ const Value t113603 = c2_55033; invoke(t113603, NM(180), SITE(75177), nullptr, uint32_t(0)); });
(void)({ const Value t113604 = K_55030; ({ const Value t113605[] = {c2_55033, sh3_55041, get(p_55039, NM(7), SITE(75178)), get(p_55039, NM(8), SITE(75179)), Value(h4_55040)}; invoke(t113604, NM(307), SITE(75180), t113605, uint32_t(5)); }); });
(void)({ const Value t113614 = ({ const Value t113606[] = {({ const Value t113607[] = {({ const Value t113608 = K_55030; ({ const Value t113609[] = {get(T5_55032, NM(139), SITE(75181)), ({ const Value t113610 = L3_55036; ({ const Value t113611[] = {({ const Value t113612[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t113613 = get(K_55030, NM(309), SITE(75182)); (num(t113613) * (0.5 + (0.5 * num(get(p_55039, NM(203), SITE(75183)))))); }))}; call(mixc17_55035, undefined, t113612, uint32_t(3)); })}; invoke(t113610, NM(297), SITE(75184), t113611, uint32_t(1)); }); })}; invoke(t113608, NM(313), SITE(75185), t113609, uint32_t(2)); }); }), get(L3_55036, NM(79), SITE(75186)), Value((0.45 * (1.0 - num(get(L3_55036, NM(293), SITE(75187))))))}; call(mixc17_55035, undefined, t113607, uint32_t(3)); })}; call(css12_55034, undefined, t113606, uint32_t(1)); }); set(c2_55033, NM(27), t113614, SITE(75188)); t113614; });
(void)({ const Value t113615 = c2_55033; invoke(t113615, NM(182), SITE(75189), nullptr, uint32_t(0)); });
(void)({ const Value t113616 = get(T5_55032, NM(269), SITE(75190)); set(c2_55033, NM(179), t113616, SITE(75191)); t113616; });
(void)({ const double t113617 = 0.7; set(c2_55033, NM(183), Value(t113617), SITE(75192)); t113617; });
(void)({ const Value t113618 = c2_55033; invoke(t113618, NM(35), SITE(75193), nullptr, uint32_t(0)); });
(void)({ const Value t113619 = c2_55033; const Value t113621 = get(t113619, NM(30), SITE(75194)); const double t113622 = (num(t113621) * 0.45); set(t113619, NM(30), Value(t113622), SITE(75195)); t113622; });
(void)({ const Value t113623 = c2_55033; invoke(t113623, NM(184), SITE(75196), nullptr, uint32_t(0)); });
(void)({ const Value t113624 = c2_55033; invoke(t113624, NM(40), SITE(75197), nullptr, uint32_t(0)); });
(void)({ const Value t113625 = c2_55033; invoke(t113625, NM(180), SITE(75198), nullptr, uint32_t(0)); });
(void)({ const Value t113626 = K_55030; ({ const Value t113627[] = {c2_55033, sh3_55041, Value((num(get(p_55039, NM(7), SITE(75199))) - (0.02 * h4_55040))), Value((num(get(p_55039, NM(8), SITE(75200))) - (0.26 * h4_55040))), Value((h4_55040 * 0.66))}; invoke(t113626, NM(307), SITE(75201), t113627, uint32_t(5)); }); });
(void)({ const Value t113629 = ({ const Value t113628[] = {G.WHITE2_459, Value((0.055 * num(get(L3_55036, NM(293), SITE(75202)))))}; call(css12_55034, undefined, t113628, uint32_t(2)); }); set(c2_55033, NM(27), t113629, SITE(75203)); t113629; });
(void)({ const Value t113630 = c2_55033; invoke(t113630, NM(182), SITE(75204), nullptr, uint32_t(0)); });
}
}
double w_55042 = (0.34 * num(m3_55037));
(void)({ const Value t113633 = ({ const Value t113631 = T5_55032; ({ const Value t113632[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t113631, NM(182), SITE(75205), t113632, uint32_t(1)); }); }); set(c2_55033, NM(27), t113633, SITE(75206)); t113633; });

(void)f8088(0.0, 4.2, w_55042, c2_55033, p_55039, m3_55037);
(void)({ const Value t113636 = ({ const Value t113634 = T5_55032; ({ const Value t113635[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t113634, NM(182), SITE(75207), t113635, uint32_t(1)); }); }); set(c2_55033, NM(27), t113636, SITE(75208)); t113636; });
(void)f8088(0.4, 1.9, w_55042, c2_55033, p_55039, m3_55037);
}
}
return undefined;
}
// has2 18131
Value w8109(const Call& c) { (void)c;     Value K_55164 = c[0]; Value k_55165 = c[1]; 
return ({ const Value t113877 = element(({ Value t113875 = get(K_55164, NM(400), SITE(75352)); element(t113875, get(K_55164, NM(401), SITE(75353))); }), k_55165); truthy(t113877) ? t113877 : element(({ Value t113876 = get(K_55164, NM(400), SITE(75354)); element(t113876, get(K_55164, NM(403), SITE(75355))); }), k_55165); });
}
// has 18136
Value w8113(const Call& c) { (void)c;     Value R5_55181 = c[0]; 
return get(R5_55181, NM(2737), SITE(75388));
}
// share 18160
Value w8121(const Call& c) { (void)c;   const Value C6_55211 = c.fn->held_()[0]; const Value sd_55176 = c.fn->held_()[1]; const Value K_55167 = c.fn->held_()[2]; const Value k_55210 = c.fn->held_()[3];  Value X_55212 = c[0]; Value zz_55213 = c[1]; 
return Value(({ Value t113956 = ({ const Value t113952 = C6_55211; ({ const Value t113953[] = {sd_55176, X_55212, zz_55213}; invoke(t113952, NM(61), SITE(75394), t113953, uint32_t(3)); }); }); (num(t113956) * num(({ const Value t113954 = get(K_55167, NM(150), SITE(75395)); ({ const Value t113955[] = {X_55212, Value(function(w8122, "", 1, {k_55210}, 2))}; invoke(t113954, NM(329), SITE(75396), t113955, uint32_t(2)); }); }))); }));
}
// function 18619
Value w8146(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55312 = c.fn->held_()[0];  Value K_55313 = c[0]; Value i_55314 = c[1]; Value T5_55315 = c[2]; 
if (truthy(({ const Value t114159[] = {K_55313, i_55314, get(i_55314, NM(139), SITE(75538))}; call(G.wet2_767, undefined, t114159, uint32_t(3)); }))) {
(void)({ const Value t114160 = G.sights3_716; const Value t114161 = element(t114160, k_55312); ({ const Value t114162[] = {K_55313, i_55314, T5_55315}; call(t114161, t114160, t114162, uint32_t(3)); }); });
}
return undefined;
}
// kiosk 19161
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value K_55432 = c[0]; Value q2_55433 = c[1]; Value T5_55434 = c[2]; 
Value P15_55435 = f139(K_55432, T5_55434, undefined); Value c1_55436 = ({ Value t114306 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t114306, double(i32((num(({ const Value t114304 = T5_55434; ({ const Value t114305[] = {Value(1.0)}; invoke(t114304, NM(158), SITE(75641), t114305, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114307 = T5_55434; ({ const Value t114308[] = {get(T5_55434, NM(7), SITE(75642)), get(T5_55434, NM(8), SITE(75643)), Value(2.4)}; invoke(t114307, NM(341), SITE(75644), t114308, uint32_t(3)); }); });
(void)({ const Value t114309 = P15_55435; ({ const Value t114310[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t114309, NM(113), SITE(75645), t114310, uint32_t(5)); }); });
(void)({ const Value t114311 = P15_55435; ({ const Value t114312[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t114313 = K_55432; ({ const Value t114314[] = {({ const Value t114315 = K_55432; ({ const Value t114316[] = {({ const Value t114317 = get(K_55432, NM(192), SITE(75646)); ({ const Value t114318[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t114317, NM(297), SITE(75647), t114318, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t114319 = get(K_55432, NM(192), SITE(75648)); ({ const Value t114320[] = {({ const Value t114321 = T5_55434; ({ const Value t114322[] = {Value(2.0)}; invoke(t114321, NM(158), SITE(75649), t114322, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114319, NM(132), SITE(75650), t114320, uint32_t(4)); }); }))))}; invoke(t114315, NM(264), SITE(75651), t114316, uint32_t(3)); }); })}; invoke(t114313, NM(263), SITE(75652), t114314, uint32_t(1)); }); })}; invoke(t114311, NM(113), SITE(75653), t114312, uint32_t(5)); }); });
(void)({ const Value t114323[] = {P15_55435, K_55432, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_55433, NM(141), SITE(75654))}; call(G.inside3_789, undefined, t114323, uint32_t(7)); });
(void)({ const Value t114324 = P15_55435; ({ const Value t114325[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t114324, NM(113), SITE(75655), t114325, uint32_t(5)); }); });
(void)({ const Value t114326 = P15_55435; ({ const Value t114327[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t114326, NM(113), SITE(75656), t114327, uint32_t(5)); }); });
(void)({ const Value t114328[] = {P15_55435, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_55436, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_785, undefined, t114328, uint32_t(9)); });
(void)({ const Value t114329 = P15_55435; ({ const Value t114330[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t114329, NM(113), SITE(75657), t114330, uint32_t(5)); }); });
(void)({ const Value t114331 = P15_55435; ({ const Value t114332[] = {TX(6710), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t114331, NM(39), SITE(75658), t114332, uint32_t(5)); }); });
{ double e_55437 = 0.0;
for (; (e_55437 < 4.0); (e_55437 = (e_55437 + 1.0))) {
(void)({ const Value t114334 = P15_55435; ({ const Value t114335[] = {Value(((-1.8) + (e_55437 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t114336 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t114336, Jmod(e_55437, 3.0)); }), Value(false)}; invoke(t114334, NM(113), SITE(75659), t114335, uint32_t(6)); }); });
} }
if ((less(get(get(K_55432, NM(192), SITE(75660)), NM(378), SITE(75661)), Value((-9.0)), 1) && less(get(get(K_55432, NM(151), SITE(75662)), NM(134), SITE(75663)), Value(0.4), 0))) {
{
(void)({ const Value t114337[] = {K_55432, q2_55433, Value(2.9), made(SHAPE(257), {TX(949), Value((-1.0))})}; call(G.one2_783, undefined, t114337, uint32_t(4)); });
(void)({ const Value t114338[] = {K_55432, q2_55433, Value(3.8), made(SHAPE(1345), {TX(949), Value((-1.0)), Value(1.0), TX(6711)}), Value(1.0)}; call(G.one2_783, undefined, t114338, uint32_t(5)); });
if (less(({ const Value t114339 = T5_55434; ({ const Value t114340[] = {Value(3.0)}; invoke(t114339, NM(158), SITE(75664), t114340, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114341[] = {K_55432, q2_55433, Value((-2.8)), made(SHAPE(1346), {Value(1.0), TX(70)}), Value(2.0)}; call(G.one2_783, undefined, t114341, uint32_t(5)); });
}
}
}
return undefined;
}
// function 19915
Value w8249(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55845 = c.fn->held_()[0];  Value doy_55846 = c[0]; 
double on13_55847 = ({ Value t115568 = ({ const Value t115566[] = {doy_55846, Value(208.0), Value(224.0)}; call(G.ease_259, undefined, t115566, uint32_t(3)); }); (num(t115568) * (1.0 - num(({ const Value t115567[] = {doy_55846, Value(248.0), Value(266.0)}; call(G.ease_259, undefined, t115567, uint32_t(3)); })))); }); Value late3_55848 = ({ const Value t115569[] = {doy_55846, Value(250.0), Value(280.0)}; call(G.ease_259, undefined, t115569, uint32_t(3)); }); Value a2_55849 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_55845); Value b_55850 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_55845); Value g_55851 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t115570 = a2_55849; ({ const Value t115571[] = {Value(function(w8250, "", 2, {g_55851, late3_55848, b_55850, Value(on13_55847)}, 2))}; invoke(t115570, NM(16), SITE(76445), t115571, uint32_t(1)); }); });
}
// leaves 21303
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56042 = c[0]; Value w_56043 = c[1]; Value h4_56044 = c[2]; Value n3_56045 = c[3]; Value q2_56046 = c[4]; Value sd_56047 = c[5]; Value top3_56048 = c[6]; 
{ double e_56049 = 0.0;
for (; less(Value(e_56049), n3_56045, 0); (e_56049 = (e_56049 + 1.0))) {
{
double x_56050 = (num(w_56043) * num(({ const Value t115815[] = {sd_56047, Value(e_56049), Value(1.0)}; call(G.hash_260, undefined, t115815, uint32_t(3)); }))); double y_56051 = (num(h4_56044) * num(({ const Value t115816[] = {sd_56047, Value(e_56049), Value(2.0)}; call(G.hash_260, undefined, t115816, uint32_t(3)); }))); double a2_56052 = ((num(({ const Value t115817[] = {sd_56047, Value(e_56049), Value(3.0)}; call(G.hash_260, undefined, t115817, uint32_t(3)); })) - 0.5) * 1.8); double l_56053 = (9.0 + (9.0 * num(({ const Value t115818[] = {sd_56047, Value(e_56049), Value(4.0)}; call(G.hash_260, undefined, t115818, uint32_t(3)); })))); double X_56054 = (x_56050 + (l_56053 * std::sin(a2_56052))); double Y_56055 = (y_56051 + (l_56053 * std::cos(a2_56052))); double b_56056 = (2.6 + (2.0 * num(({ const Value t115819[] = {sd_56047, Value(e_56049), Value(5.0)}; call(G.hash_260, undefined, t115819, uint32_t(3)); })))); double k_56057 = (0.62 + (0.5 * num(({ const Value t115820[] = {sd_56047, Value(e_56049), Value(6.0)}; call(G.hash_260, undefined, t115820, uint32_t(3)); }))));
(void)({ const Value t115821 = P15_56042; ({ const Value t115822[] = {glue({TX(260), Value(x_56050), TX(1), Value(y_56051), TX(261), Value((((x_56050 + X_56054) / 2.0) - (b_56056 * std::cos(a2_56052)))), TX(1), Value((((y_56051 + Y_56055) / 2.0) + (b_56056 * std::sin(a2_56052)))), TX(231), Value(X_56054), TX(1), Value(Y_56055), TX(261), Value((((x_56050 + X_56054) / 2.0) + (b_56056 * std::cos(a2_56052)))), TX(1), Value((((y_56051 + Y_56055) / 2.0) - (b_56056 * std::sin(a2_56052)))), TX(231), Value(x_56050), TX(1), Value(y_56051), TX(262)}), ({ const Value t115824 = (truthy(({ const Value t115823 = top3_56048; !truthy(t115823) ? t115823 : Value((Jmod(e_56049, 5.0) == 0.0)); })) ? top3_56048 : q2_56046); ({ const Value t115825[] = {Value(function(w8310, "", 1, {Value(k_56057)}, 2))}; invoke(t115824, NM(16), SITE(76515), t115825, uint32_t(1)); }); })}; invoke(t115821, NM(202), SITE(76516), t115822, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 21306
Value w8310(const Call& c) { (void)c;   const double k_56057 = num(c.fn->held_()[0]);  Value v_56058 = c[0]; 
return Value(Jmin(255.0, (num(v_56058) * k_56057)));
}
// bars 21316
Value w8315(const Call& c) { (void)c;     Value P15_56072 = c[0]; Value w_56073 = c[1]; Value h4_56074 = c[2]; Value n3_56075 = c[3]; 
{ double e_56076 = 0.0;
for (; less(Value(e_56076), n3_56075, 2); (e_56076 = (e_56076 + 1.0))) {
(void)({ const Value t115839 = P15_56072; ({ const Value t115840[] = {glue({TX(260), Value(((num(w_56073) * e_56076) / num(n3_56075))), TX(6766), Value(((num(w_56073) * e_56076) / num(n3_56075))), TX(1), add(h4_56074, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115839, NM(204), SITE(76521), t115840, uint32_t(4)); }); });
} }
for (Walk t115841(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t115841.next();) { Value y_56077 = t115841.now();
(void)({ const Value t115842 = P15_56072; ({ const Value t115843[] = {glue({TX(6767), Value((num(h4_56074) * num(y_56077))), TX(241), add(w_56073, Value(3.0)), TX(1), Value((num(h4_56074) * num(y_56077)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115842, NM(204), SITE(76522), t115843, uint32_t(4)); }); });
}
return undefined;
}
// lineTo 21644
Value w8338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56133 = c[0]; Value y_56134 = c[1]; 
if (!truthy(get(self, NM(726), SITE(76583)))) {
return ({ const Value t115982 = self; ({ const Value t115983[] = {x_56133, y_56134}; invoke(t115982, NM(187), SITE(76584), t115983, uint32_t(2)); }); });
}
const Value t115984 = listOf(get(self, NM(54), SITE(76585))); Value a2_56135 = element(t115984, 0.0); Value b_56136 = element(t115984, 1.0); double n3_56137 = Jmax(1.0, std::ceil((({ double t115985 = (num(x_56133) - num(a2_56135)); Jhypot(t115985, (num(y_56134) - num(b_56136))); }) / 3.0)));
{ double e_56138 = 1.0;
for (; (e_56138 <= n3_56137); (e_56138 = (e_56138 + 1.0))) {
(void)({ const Value t115987 = get(self, NM(726), SITE(76586)); ({ const Value t115988[] = {listed({add(a2_56135, Value((({ double t115989 = (num(x_56133) - num(a2_56135)); (t115989 * e_56138); }) / n3_56137))), add(b_56136, Value((({ double t115990 = (num(y_56134) - num(b_56136)); (t115990 * e_56138); }) / n3_56137)))})}; invoke(t115987, NM(2), SITE(76587), t115988, uint32_t(1)); }); });
} }
return undefined;
}
// without 23183
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value t_56402 = c[0]; Value S37_56403 = c[1]; 
return (truthy(S37_56403) ? ({ const Value t116455 = ({ const Value t116454[] = {t_56402}; call(G.split_933, undefined, t116454, uint32_t(1)); }); ({ const Value t116456[] = {Value(function(w8391, "", 2, {S37_56403}, 2))}; invoke(t116455, NM(53), SITE(76796), t116456, uint32_t(1)); }); }) : t_56402);
}
// PEAK 26185
Value w8415(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116638 = G.peak_962; if (t116638.none()) { t116638 = ({ const Value t116639[] = {TX(6857)}; call(G.make3_954, undefined, t116639, uint32_t(1)); }); G.peak_962 = t116638; } t116638; });
}
// lumOf 26356
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56569 = c[0]; 
return ({ const Value t116832 = G.lums_984; const Value t116833 = h4_56569; Value t116831 = element(t116832, t116833); if (t116831.none()) { t116831 = Value((({ double t116844 = ({ double t116840 = (num(({ const Value t116834[] = {({ const Value t116835 = h4_56569; ({ const Value t116836[] = {Value(1.0), Value(3.0)}; invoke(t116835, NM(232), SITE(77021), t116836, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77020)), undefined, t116834, uint32_t(2)); })) * 0.3); (t116840 + (num(({ const Value t116837[] = {({ const Value t116838 = h4_56569; ({ const Value t116839[] = {Value(3.0), Value(5.0)}; invoke(t116838, NM(232), SITE(77023), t116839, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77022)), undefined, t116837, uint32_t(2)); })) * 0.59)); }); (t116844 + (num(({ const Value t116841[] = {({ const Value t116842 = h4_56569; ({ const Value t116843[] = {Value(5.0), Value(7.0)}; invoke(t116842, NM(232), SITE(77025), t116843, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77024)), undefined, t116841, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t116832, t116833, t116831); } t116831; });
}
// see 28889
Value w8520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56786 = c[0]; Value lane3_56787 = c[1]; 
Value T5_56788 = get(self, NM(562), SITE(77374)); Value q2_56789 = ({ Obj* t117348 = object(2); copyInto(t117348, G.DARK5_1063); copyInto(t117348, get(get(self, NM(1191), SITE(77375)), NM(224), SITE(77376))); Value{t117348}; }); bool day17_56790 = !truthy(get(T5_56788, NM(2763), SITE(77377))); Value used_56791 = (truthy(lane3_56787) ? Value(1.0) : ({ const Value t117349[] = {Value(std::exp(((30.0 - num(get(T5_56788, NM(1941), SITE(77378)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t117349, uint32_t(3)); })); double p_56792 = (num((less(get(o_56786, NM(145), SITE(77380)), Value(0.0), 1) ? Value(0.95) : get(q2_56789, NM(2766), SITE(77379)))) * num(used_56791));
(void)({ const double t117350 = 0.0; set(o_56786, NM(2765), Value(t117350), SITE(77381)); t117350; });
if (less(({ const Value t117351 = self; invoke(t117351, NM(1305), SITE(77382), nullptr, uint32_t(0)); }), Value(p_56792), 1)) {
return undefined;
}
Value r_56793 = ({ const Value t117352 = self; invoke(t117352, NM(1305), SITE(77383), nullptr, uint32_t(0)); });
bool f3_56794 = less(r_56793, (day17_56790 ? Value(0.4) : get(q2_56789, NM(672), SITE(77384))), 0);
if (truthy(({ const bool t117358 = (less(r_56793, Value((1.0 - num((day17_56790 ? Value(0.8) : get(q2_56789, NM(2753), SITE(77385)))))), 1) && ({ Value t117353 = get(T5_56788, NM(154), SITE(77386)); less(t117353, get(self, NM(530), SITE(77387)), 1); })); !t117358 ? Value(t117358) : ({ const Value t117354 = self; ({ const Value t117355[] = {o_56786, ({ const Value t117356[] = {get(q2_56789, NM(2757), SITE(77388)), ({ const Value t117357 = self; invoke(t117357, NM(1305), SITE(77389), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117356, uint32_t(2)); }), (day17_56790 ? TX(6880) : TX(356))}; invoke(t117354, NM(2753), SITE(77390), t117355, uint32_t(3)); }); }); }))) {
{
(void)({ const double t117359 = 1.0; set(o_56786, NM(2765), Value(t117359), SITE(77391)); t117359; });
(void)({ const Value t117362 = ({ Value t117361 = add(get(T5_56788, NM(154), SITE(77392)), Value(0.6)); add(t117361, Value((1.6 * num(({ const Value t117360 = self; invoke(t117360, NM(1305), SITE(77393), nullptr, uint32_t(0)); }))))); }); set(self, NM(530), t117362, SITE(77394)); t117362; });
}
} else {
(void)(f3_56794 = true);
}
if (f3_56794) {
(void)({ const double t117364 = (0.9 + (0.6 * num(({ const Value t117363 = self; invoke(t117363, NM(1305), SITE(77395), nullptr, uint32_t(0)); })))); set(o_56786, NM(225), Value(t117364), SITE(77396)); t117364; });
}
return undefined;
}
// function 28904
Value w8522(const Call& c) { (void)c;   const Value s2_56797 = c.fn->held_()[0]; const Value T5_56796 = c.fn->held_()[1]; const Value me_56798 = c.fn->held_()[2];  Value o2_56801 = c[0]; 
return Value(((((((less(get(o2_56801, NM(145), SITE(77421)), Value(0.0), 1) && !truthy(get(o2_56801, NM(553), SITE(77422)))) && !truthy(get(o2_56801, NM(743), SITE(77423)))) && !truthy(get(o2_56801, NM(2769), SITE(77424)))) && ({ Value t117387 = get(o2_56801, NM(78), SITE(77425)); less(t117387, add(s2_56797, Value(3.0)), 1); })) && ({ double t117388 = (num(get(o2_56801, NM(78), SITE(77426))) - num(s2_56797)); (t117388 < (70.0 + (Jmax(0.0, num(get(T5_56796, NM(188), SITE(77427)))) * 1.6))); })) && (std::fabs((num(get(o2_56801, NM(54), SITE(77428))) - num(me_56798))) < 0.6)));
}
// tailOf 30251
Value w8640(const Call& c) { Globals& G = *now_; (void)c;     Value o_57319 = c[0]; 
Value p_57320 = ({ const Value t118770[] = {o_57319}; call(G.partsOf_1125, undefined, t118770, uint32_t(1)); }); double way3_57321 = (truthy(({ Value t118773; t118773 = ({ const Value t118774 = p_57320; if (t118774.none()) goto L118772; element(t118774, 1.0); }); L118772: t118773; })) ? (num(get(element(p_57320, 1.0), NM(59), SITE(78920))) * 0.75) : (less(({ const Value t118771 = get(o_57319, NM(59), SITE(78922)); truthy(t118771) ? t118771 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_57319, NM(59), SITE(78921))) * 0.4) : 0.0));
return Value((truthy(way3_57321) ? Jmin(1.6, ((1.45 * way3_57321) / Jmax(5.0, num(({ const Value t118775 = get(o_57319, NM(188), SITE(78923)); truthy(t118775) ? t118775 : Value(0.0); }))))) : 0.0));
}
// over 31784
Value w8783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_58144 = c[0]; 
return (truthy(({ const Value t121013 = get(self, NM(496), SITE(81180)); !truthy(t121013) ? t121013 : Value(less(out10_58144, Value(0.0), 1)); })) ? Value((num(({ const Value t121012[] = {get(self, NM(496), SITE(81179)), out10_58144}; call(G.oursAt_273, undefined, t121012, uint32_t(2)); })) / 3.7)) : out10_58144);
}
// guitar 33163
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value t_58633 = c[0]; 
return made(SHAPE(1459), {listed({Value((0.1 + (0.02 * num(({ const Value t122671[] = {Value((num(t_58633) * 9.0))}; call(G.sin2_1192, undefined, t122671, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t122672[] = {Value((num(t_58633) * 9.0))}; call(G.sin2_1192, undefined, t122672, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t122673[] = {Value((num(t_58633) * 2.0))}; call(G.sin2_1192, undefined, t122673, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t122674[] = {Value((num(t_58633) * 4.5))}; call(G.sin2_1192, undefined, t122674, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// eye 36962
Value w9017(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58983 = c[0]; Value e_58984 = c[1]; Value m3_58985 = c[2]; Value o_58986 = c[3]; 
const Value t123260 = listOf(e_58984); Value X_58987 = element(t123260, 0.0); Value Y_58988 = element(t123260, 1.0); Value r_58989 = element(t123260, 2.0); Value T5_58990 = ({ Value t123263 = ({ const Value t123261 = get(o_58986, NM(154), SITE(83318)); truthy(t123261) ? t123261 : Value(0.0); }); add(t123263, Value((num(({ const Value t123262 = get(o_58986, NM(50), SITE(83319)); truthy(t123262) ? t123262 : Value(0.0); })) * 1.7))); }); double R5_58991 = Jmax(num(r_58989), (0.55 / num(m3_58985)));
(void)({ const Value t123264 = c2_58983; invoke(t123264, NM(180), SITE(83320), nullptr, uint32_t(0)); });
if ((Jmod(num(T5_58990), 4.3) < 0.13)) {
{
(void)({ const Value t123265 = c2_58983; ({ const Value t123266[] = {Value((num(X_58987) - R5_58991)), Y_58988}; invoke(t123265, NM(187), SITE(83321), t123266, uint32_t(2)); }); });
(void)({ const Value t123267 = c2_58983; ({ const Value t123268[] = {add(X_58987, Value(R5_58991)), Y_58988}; invoke(t123267, NM(186), SITE(83322), t123268, uint32_t(2)); }); });
(void)({ const Value t123269 = TX(6931); set(c2_58983, NM(179), t123269, SITE(83323)); t123269; });
(void)({ const double t123270 = (R5_58991 * 0.6); set(c2_58983, NM(183), Value(t123270), SITE(83324)); t123270; });
(void)({ const Value t123271 = c2_58983; invoke(t123271, NM(184), SITE(83325), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t123272 = c2_58983; ({ const Value t123273[] = {X_58987, Y_58988, Value(R5_58991), Value(0.0), Value(G.TAU19_1295)}; invoke(t123272, NM(196), SITE(83326), t123273, uint32_t(5)); }); });
(void)({ const Value t123274 = TX(6931); set(c2_58983, NM(27), t123274, SITE(83327)); t123274; });
(void)({ const Value t123275 = c2_58983; invoke(t123275, NM(182), SITE(83328), nullptr, uint32_t(0)); });
if (((num(r_58989) * num(m3_58985)) > 1.1)) {
{
(void)({ const Value t123276 = c2_58983; invoke(t123276, NM(180), SITE(83329), nullptr, uint32_t(0)); });
(void)({ const Value t123277 = c2_58983; ({ const Value t123278[] = {add(X_58987, Value((num(r_58989) * 0.3))), add(Y_58988, Value((num(r_58989) * 0.35))), Value((num(r_58989) * 0.3)), Value(0.0), Value(G.TAU19_1295)}; invoke(t123277, NM(196), SITE(83330), t123278, uint32_t(5)); }); });
(void)({ const Value t123279 = TX(855); set(c2_58983, NM(27), t123279, SITE(83331)); t123279; });
(void)({ const Value t123280 = c2_58983; invoke(t123280, NM(182), SITE(83332), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// passhotel 38451
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value K_59479 = c[0]; Value i_59480 = c[1]; Value B13_59481 = c[2]; Value T5_59482 = c[3]; 
Value P15_59483 = get(T5_59482, NM(794), SITE(84284)); Value wall5_59484 = ({ Value t124565 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t124565, Jmod(num(get(i_59480, NM(137), SITE(84285))), 3.0)); }); Value foot8_59485 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_59486 = ({ Value t124566 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t124566, Jmod(double(i32(num(get(i_59480, NM(137), SITE(84286)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof5_59487 = ({ const Value t124567[] = {K_59479, T5_59482, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top_1410, undefined, t124567, uint32_t(3)); });
(void)({ const Value t124568 = B13_59481; ({ const Value t124569[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t124570[] = {wall5_59484}; call(P15_59483, undefined, t124570, uint32_t(1)); })}; invoke(t124568, NM(245), SITE(84287), t124569, uint32_t(5)); }); });
(void)({ const Value t124571 = B13_59481; ({ const Value t124572[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t124573[] = {foot8_59485}; call(P15_59483, undefined, t124573, uint32_t(1)); }), Value(false)}; invoke(t124571, NM(245), SITE(84288), t124572, uint32_t(6)); }); });
(void)({ const Value t124574 = B13_59481; ({ const Value t124575[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof5_59487}; invoke(t124574, NM(307), SITE(84289), t124575, uint32_t(2)); }); });
{ double e_59489 = 0.0;
for (; (e_59489 < 4.0); (e_59489 = (e_59489 + 1.0))) {
{
double x_59490 = (3.9 + (e_59489 * 2.5));
if ((e_59489 == 3.0)) {
{
(void)({ const Value t124577 = B13_59481; ({ const Value t124578[] = {Value((x_59490 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t124579[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_59483, undefined, t124579, uint32_t(1)); })}; invoke(t124577, NM(245), SITE(84290), t124578, uint32_t(5)); }); });
(void)({ const Value t124580 = B13_59481; ({ const Value t124581[] = {listed({listed({listed({Value((x_59490 + 0.8)), Value(0.0)}), listed({Value((x_59490 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t124580, NM(276), SITE(84291), t124581, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t124582 = B13_59481; ({ const Value t124583[] = {Value(x_59490), Value(1.1), Value(1.1), Value(1.3), ({ const Value t124584[] = {K_59479, T5_59482, Value((0.2 + (0.2 * e_59489)))}; call(G.lit4_1406, undefined, t124584, uint32_t(3)); })}; invoke(t124582, NM(245), SITE(84292), t124583, uint32_t(5)); }); });
for (Walk t124585(listed({Value((-0.42)), Value(1.1)})); t124585.next();) { Value u_59491 = t124585.now();
(void)({ const Value t124586 = B13_59481; ({ const Value t124587[] = {add(Value(x_59490), u_59491), Value(1.1), Value(0.42), Value(1.3), ({ const Value t124588[] = {shut3_59486}; call(P15_59483, undefined, t124588, uint32_t(1)); }), Value(false)}; invoke(t124586, NM(245), SITE(84293), t124587, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t124589 = B13_59481; ({ const Value t124590[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t124591[] = {wall5_59484}; call(P15_59483, undefined, t124591, uint32_t(1)); })}; invoke(t124589, NM(245), SITE(84294), t124590, uint32_t(5)); }); });
(void)({ const Value t124592 = B13_59481; ({ const Value t124593[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t124594[] = {foot8_59485}; call(P15_59483, undefined, t124594, uint32_t(1)); }), Value(false)}; invoke(t124592, NM(245), SITE(84295), t124593, uint32_t(6)); }); });
(void)({ const Value t124595 = B13_59481; ({ const Value t124596[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof5_59487}; invoke(t124595, NM(307), SITE(84296), t124596, uint32_t(2)); }); });
(void)({ const Value t124597 = B13_59481; ({ const Value t124598[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t124599[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_59483, undefined, t124599, uint32_t(1)); })}; invoke(t124597, NM(245), SITE(84297), t124598, uint32_t(5)); }); });
(void)({ const Value t124600 = T5_59482; ({ const Value t124601[] = {B13_59481}; invoke(t124600, NM(446), SITE(84298), t124601, uint32_t(1)); }); });
{ double f3_59492 = 0.0;
for (; (f3_59492 < 2.0); (f3_59492 = (f3_59492 + 1.0))) {
{ double e_59493 = 0.0;
for (; (e_59493 < 5.0); (e_59493 = (e_59493 + 1.0))) {
{
double x_59494 = ((-8.6) + (e_59493 * 2.35)); double y_59495 = (4.15 + (f3_59492 * 2.35));
(void)({ const Value t124604 = B13_59481; ({ const Value t124605[] = {Value(x_59494), Value(y_59495), Value(1.0), Value(1.35), ({ const Value t124606[] = {K_59479, T5_59482, add(Value(0.1), ({ const Value t124607[] = {get(i_59480, NM(137), SITE(84299)), Value(e_59493), Value(f3_59492)}; call(G.hash_260, undefined, t124607, uint32_t(3)); }))}; call(G.lit4_1406, undefined, t124606, uint32_t(3)); })}; invoke(t124604, NM(245), SITE(84300), t124605, uint32_t(5)); }); });
(void)({ const Value t124608 = B13_59481; ({ const Value t124609[] = {listed({listed({listed({Value((x_59494 + 0.5)), Value(y_59495)}), listed({Value((x_59494 + 0.5)), Value((y_59495 + 1.35))})})}), Value(0.7)}; invoke(t124608, NM(276), SITE(84301), t124609, uint32_t(2)); }); });
for (Walk t124610(listed({Value((-0.42)), Value(1.0)})); t124610.next();) { Value u_59496 = t124610.now();
(void)({ const Value t124611 = B13_59481; ({ const Value t124612[] = {add(Value(x_59494), u_59496), Value(y_59495), Value(0.42), Value(1.35), ({ const Value t124613[] = {shut3_59486}; call(P15_59483, undefined, t124613, uint32_t(1)); }), Value(false)}; invoke(t124611, NM(245), SITE(84302), t124612, uint32_t(6)); }); });
}
}
} }
} }
Value who3_59488 = ({ const Value t124614[] = {get(K_59479, NM(150), SITE(84303)), get(i_59480, NM(78), SITE(84304))}; call(G.peopleAt_338, undefined, t124614, uint32_t(2)); });
(void)({ const Value t124615[] = {K_59479, B13_59481, T5_59482, ({ Value t124616 = listed({TX(6950), TX(6951), ((equal(who3_59488, TX(1034)) || equal(who3_59488, TX(1052))) ? TX(6952) : TX(6953))}); element(t124616, Jmod(double(i32(num(get(i_59480, NM(137), SITE(84305)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_1407, undefined, t124615, uint32_t(8)); });
if (!truthy(get(T5_59482, NM(425), SITE(84306)))) {
{
double w_59497 = (-Jsign(num(({ const Value t124620 = ({ Value t124618; t124618 = ({ const Value t124619 = get(K_59479, NM(151), SITE(84307)); if (t124619.none()) goto L124617; get(t124619, NM(302), SITE(84308)); }); L124617: t124618; }); truthy(t124620) ? t124620 : Value(1.0); })))); double t_59498 = (num(get(K_59479, NM(154), SITE(84309))) * 3.0);
Value red_59499 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_59500 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_59501 = (equal(who3_59488, TX(1034)) || equal(who3_59488, TX(1052))); bool south_59502 = (equal(who3_59488, TX(992)) || equal(who3_59488, TX(643)));
(void)({ const Value t124621 = listed({listed({Value((-11.4)), (south_59502 ? listed({WH_59500, red_59499}) : listed({red_59499, WH_59500, red_59499}))}), listed({Value((-15.0)), (south_59502 ? null : listed({red_59499, WH_59500, red_59499}))})}); ({ const Value t124622[] = {Value(function(w9150, "", 2, {B13_59481, Value(t_59498), Value(w_59497), P15_59483, Value(swiss_59501), red_59499, WH_59500}, 2))}; invoke(t124621, NM(21), SITE(84310), t124622, uint32_t(1)); }); });
(void)({ const Value t124623 = B13_59481; ({ const Value t124624[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t124623, NM(245), SITE(84311), t124624, uint32_t(5)); }); });
{ double e_59520 = 0.0;
for (; (e_59520 < 4.0); (e_59520 = (e_59520 + 1.0))) {
{ double g_59521 = 0.0;
for (; ({ double t124627 = g_59521; (t124627 < (9.0 - e_59520)); }); (g_59521 = (g_59521 + 1.0))) {
(void)({ const Value t124628 = B13_59481; ({ const Value t124629[] = {Value(({ double t124630 = (14.8 + (g_59521 * 0.28)); (t124630 + (e_59520 * 0.14)); })), Value((0.16 + (e_59520 * 0.26))), Value(0.14), ({ const Value t124631[] = {(truthy(double(i32(e_59520) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_59483, undefined, t124631, uint32_t(1)); })}; invoke(t124628, NM(262), SITE(84312), t124629, uint32_t(4)); }); });
} }
} }
if (less(get(K_59479, NM(358), SITE(84313)), Value(0.4), 0)) {
(void)({ const Value t124632[] = {B13_59481, T5_59482, Value((-19.6)), Value(5.0)}; call(G.bikeRow_1411, undefined, t124632, uint32_t(4)); });
}
}
}
return undefined;
}
// move 39373
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59859 = c[0]; Value i_59860 = c[1]; Value st4_59861 = c[2]; Value f3_59862 = c[3]; Value dt_59863 = c[4]; Value n3_59864 = c[5]; Value walkers4_59865 = c[6]; 
if (truthy(({ const Value t125764 = get(g_59859, NM(2905), SITE(85003)); truthy(t125764) ? t125764 : Value(!truthy(dt_59863)); }))) {
return undefined;
}
double hot3_59866 = (truthy(get(g_59859, NM(1090), SITE(85004))) ? 2.6 : 1.0); bool still12_59867 = (less(get(g_59859, NM(153), SITE(85005)), Value(0.0), 3) && !truthy(get(g_59859, NM(1070), SITE(85006)))); double d_59868 = ({ Value t125765 = get(g_59859, NM(78), SITE(85007)); (num(t125765) - num(get(i_59860, NM(78), SITE(85008)))); }); bool rest5_59869 = equal(get(i_59860, NM(57), SITE(85009)), TX(42)); Value home2_59870 = (rest5_59869 ? TX(17) : get(g_59859, NM(476), SITE(85010)));
if (still12_59867) {
{
(void)({ const Value t125766 = g_59859; const Value t125768 = get(t125766, NM(153), SITE(85011)); const Value t125769 = add(t125768, dt_59863); set(t125766, NM(153), t125769, SITE(85012)); t125769; });
(void)({ const bool t125770 = (!truthy(get(g_59859, NM(1101), SITE(85013))) && less(get(g_59859, NM(153), SITE(85014)), Value(0.8), 1)); set(g_59859, NM(720), Value(t125770), SITE(85015)); t125770; });
if ((!truthy(get(g_59859, NM(530), SITE(85016))) && ({ Value t125771 = get(g_59859, NM(153), SITE(85017)); less(t125771, get(g_59859, NM(76), SITE(85018)), 1); }))) {
{
(void)({ const bool t125772 = true; set(g_59859, NM(1070), Value(t125772), SITE(85019)); t125772; });
(void)({ const bool t125773 = false; set(g_59859, NM(720), Value(t125773), SITE(85020)); t125773; });
(void)({ const double t125777 = ({ const double t125776 = ({ const double t125775 = ({ const double t125774 = 0.0; set(g_59859, NM(1000), Value(t125774), SITE(85021)); t125774; }); set(g_59859, NM(1784), Value(t125775), SITE(85022)); t125775; }); set(g_59859, NM(2908), Value(t125776), SITE(85023)); t125776; }); set(g_59859, NM(1001), Value(t125777), SITE(85024)); t125777; });
}
}
(void)({ const double t125778 = 0.0; set(g_59859, NM(188), Value(t125778), SITE(85025)); t125778; });
(void)({ const double t125779 = (less(get(g_59859, NM(153), SITE(85026)), Value(0.8), 0) ? 1.0 : 0.0); set(g_59859, NM(666), Value(t125779), SITE(85027)); t125779; });
(void)({ const bool t125780 = false; set(g_59859, NM(407), Value(t125780), SITE(85028)); t125780; });
return undefined;
}
}
Value bodies7_59871 = ({ Arr* t125781 = array(1); spread(t125781, get(self, NM(911), SITE(85029))); Value{t125781}; }); Value own9_59872 = Value(array());
double ahead3_59873 = 1000000000.0;
for (Walk t125782(get(self, NM(204), SITE(85030))); t125782.next();) { Value q2_59889 = t125782.now();
{
if (equal(q2_59889, g_59859)) {
continue;
}
Value same_59890 = ({ const bool t125783 = ((std::fabs(d_59868) > 60.0) && !truthy(get(q2_59889, NM(2905), SITE(85031)))); !t125783 ? Value(t125783) : ((d_59868 > 0.0) ? get(q2_59889, NM(1070), SITE(85032)) : Value((!truthy(get(q2_59889, NM(1070), SITE(85033))) && less(get(q2_59889, NM(153), SITE(85034)), Value(0.0), 0)))); }); bool first3_59891 = (({ Value t125784 = get(q2_59889, NM(78), SITE(85035)); less(t125784, get(g_59859, NM(78), SITE(85036)), 1); }) || (({ Value t125785 = get(q2_59889, NM(78), SITE(85037)); equal(t125785, get(g_59859, NM(78), SITE(85038))); }) && ({ Value t125786 = get(q2_59889, NM(137), SITE(85039)); less(t125786, get(g_59859, NM(137), SITE(85040)), 1); })));
if (truthy(({ const Value t125787 = same_59890; !truthy(t125787) ? t125787 : Value(first3_59891); }))) {
(void)(ahead3_59873 = ({ double t125791 = ahead3_59873; Jmin(t125791, (({ double t125790 = ({ Value t125788 = get(q2_59889, NM(78), SITE(85041)); (num(t125788) - num(get(g_59859, NM(78), SITE(85042)))); }); (t125790 - (num(({ Value t125789 = get(q2_59889, NM(59), SITE(85043)); add(t125789, get(g_59859, NM(59), SITE(85044))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t125793 = ({ const Value t125792 = same_59890; !truthy(t125792) ? t125792 : Value(!first3_59891); }); !truthy(t125793) ? t125793 : Value(!less(get(g_59859, NM(653), SITE(85045)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t125794 = bodies7_59871; ({ const Value t125795[] = {q2_59889}; invoke(t125794, NM(2), SITE(85046), t125795, uint32_t(1)); }); });
if (truthy(get(q2_59889, NM(391), SITE(85047)))) {
for (Walk t125796(get(get(q2_59889, NM(391), SITE(85048)), NM(204), SITE(85049))); t125796.next();) { Value e_59892 = t125796.now();
(void)({ const Value t125797 = own9_59872; ({ const Value t125798[] = {e_59892}; invoke(t125797, NM(2), SITE(85050), t125798, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(994), SITE(85051)))) {
(void)({ const Value t125799 = bodies7_59871; ({ const Value t125800[] = {get(self, NM(994), SITE(85052))}; invoke(t125799, NM(2), SITE(85053), t125800, uint32_t(1)); }); });
}
Value all6_59874 = ({ Arr* t125801 = array(2); spread(t125801, bodies7_59871); spread(t125801, walkers4_59865); Value{t125801}; }); Value U2_59875 = ({ Value t125802 = G.YARD_1348; element(t125802, get(g_59859, NM(534), SITE(85054))); }); bool straight3_59876 = ((!truthy(get(g_59859, NM(391), SITE(85055))) && (std::fabs((num(get(g_59859, NM(706), SITE(85056))) - num(U2_59875))) < 0.21)) && (std::fabs(num(get(g_59859, NM(767), SITE(85057)))) < 0.065)); Value goal_59877 = (truthy(get(g_59859, NM(1070), SITE(85061))) ? add(({ Value t125803 = get(i_59860, NM(78), SITE(85058)); add(t125803, get(G.STOP_813, NM(131), SITE(85059))); }), Value(300.0)) : get(g_59859, NM(1058), SITE(85060))); double near13_59878 = Jmax(0.0, (num(goal_59877) - num(get(g_59859, NM(78), SITE(85062)))));
if (less(get(g_59859, NM(653), SITE(85063)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t125804 = self; ({ const Value t125805[] = {g_59859, i_59860, all6_59874, Value(0.7)}; invoke(t125804, NM(1422), SITE(85064), t125805, uint32_t(4)); }); }))) {
{
(void)({ const double t125806 = 0.0; set(g_59859, NM(653), Value(t125806), SITE(85065)); t125806; });
(void)({ const double t125807 = 0.0; set(g_59859, NM(188), Value(t125807), SITE(85066)); t125807; });
(void)({ const double t125808 = 0.3; set(g_59859, NM(2909), Value(t125808), SITE(85067)); t125808; });
}
} else {
{
(void)({ const double t125811 = ({ double t125810 = ({ Value t125809 = get(g_59859, NM(188), SITE(85068)); (num(t125809) - (1.2 * num(dt_59863))); }); Jmax(Jmax((-1.1), t125810), (-std::sqrt(((2.0 * 0.9) * num(get(g_59859, NM(653), SITE(85069))))))); }); set(g_59859, NM(188), Value(t125811), SITE(85070)); t125811; });
double q2_59893 = (num(get(g_59859, NM(188), SITE(85071))) * num(dt_59863));
(void)({ const Value t125812 = g_59859; const Value t125814 = get(t125812, NM(653), SITE(85072)); const Value t125815 = add(t125814, Value(q2_59893)); set(t125812, NM(653), t125815, SITE(85073)); t125815; });
(void)({ const double t125816 = 0.0; set(g_59859, NM(666), Value(t125816), SITE(85074)); t125816; });
if (!truthy(({ const Value t125817 = self; ({ const Value t125818[] = {g_59859, get(g_59859, NM(706), SITE(85075)), Value(q2_59893), Value(1.0), i_59860, all6_59874, dt_59863}; invoke(t125817, NM(477), SITE(85076), t125818, uint32_t(7)); }); }))) {
{
(void)({ const double t125819 = 0.0; set(g_59859, NM(653), Value(t125819), SITE(85077)); t125819; });
(void)({ const double t125820 = 0.0; set(g_59859, NM(188), Value(t125820), SITE(85078)); t125820; });
(void)({ const double t125821 = 0.4; set(g_59859, NM(2909), Value(t125821), SITE(85079)); t125821; });
return undefined;
}
}
if (less(get(g_59859, NM(653), SITE(85080)), Value(0.03), 0)) {
{
(void)({ const double t125822 = 0.0; set(g_59859, NM(653), Value(t125822), SITE(85081)); t125822; });
(void)({ const double t125823 = 0.0; set(g_59859, NM(188), Value(t125823), SITE(85082)); t125823; });
(void)({ const double t125824 = 0.0; set(g_59859, NM(2909), Value(t125824), SITE(85083)); t125824; });
}
}
return undefined;
}
}
}
}
Value p_59879 = (truthy(get(g_59859, NM(391), SITE(85092))) ? ({ Value t125825 = get(i_59860, NM(78), SITE(85084)); f997(g_59859, U2_59875, t125825, all6_59874, Value(9.0), 0.0, get(get(g_59859, NM(391), SITE(85085)), NM(2543), SITE(85086)), null, Value(true)); }) : (straight3_59876 ? ({ Value t125829 = get(i_59860, NM(78), SITE(85087)); Value t125830 = ({ Arr* t125826 = array(3); spread(t125826, bodies7_59871); spread(t125826, own9_59872); spread(t125826, walkers4_59865); Value{t125826}; }); Value t125831 = ({ const Value t125827[] = {Value(((({ Value t125828 = get(g_59859, NM(188), SITE(85088)); (num(t125828) * num(get(g_59859, NM(188), SITE(85089)))); }) / (3.0 * hot3_59866)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_256, undefined, t125827, uint32_t(3)); }); Value t125832 = ({ 0.0; undefined; }); f997(g_59859, U2_59875, t125829, t125830, t125831, 0.0, t125832, null, Value(less(get(g_59859, NM(1000), SITE(85090)), Value(3.0), 1))); }) : made(SHAPE(1505), {Value(0.0), ({ const Value t125833 = get(g_59859, NM(1002), SITE(85091)); truthy(t125833) ? t125833 : null; })})));
Value hit3_59880 = get(p_59879, NM(1002), SITE(85093)); Value stands5_59881 = ({ const Value t125835 = hit3_59880; !truthy(t125835) ? t125835 : Value((std::fabs(num(({ const Value t125834 = get(hit3_59880, NM(188), SITE(85094)); truthy(t125834) ? t125834 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t125836 = get(p_59879, NM(499), SITE(85095)); set(g_59859, NM(499), t125836, SITE(85096)); t125836; });
(void)({ const Value t125837 = hit3_59880; set(g_59859, NM(1002), t125837, SITE(85097)); t125837; });
(void)({ const Value t125842 = (truthy(({ const bool t125841 = !straight3_59876; t125841 ? Value(t125841) : ({ const Value t125840 = ({ const Value t125839 = hit3_59880; !truthy(t125839) ? t125839 : Value(less(get(p_59879, NM(499), SITE(85099)), Value(Jmin(near13_59878, 26.0)), 0)); }); !truthy(t125840) ? t125840 : stands5_59881; }); })) ? add(({ const Value t125838 = get(g_59859, NM(1784), SITE(85098)); truthy(t125838) ? t125838 : Value(0.0); }), dt_59863) : Value(0.0)); set(g_59859, NM(1784), t125842, SITE(85100)); t125842; });
(void)({ const double t125844 = (num(({ const Value t125843 = get(g_59859, NM(2909), SITE(85101)); truthy(t125843) ? t125843 : Value(0.0); })) - num(dt_59863)); set(g_59859, NM(2909), Value(t125844), SITE(85102)); t125844; });
if ((less(get(g_59859, NM(1784), SITE(85103)), Value(0.1), 1) && less(get(g_59859, NM(188), SITE(85104)), Value(0.5), 0))) {
{
(void)({ const Value t125846 = add(({ const Value t125845 = get(g_59859, NM(1000), SITE(85105)); truthy(t125845) ? t125845 : Value(0.0); }), dt_59863); set(g_59859, NM(1000), t125846, SITE(85106)); t125846; });
(void)({ const Value t125848 = g_59859; Value t125847 = get(t125848, NM(2910), SITE(85107)); if (t125847.none()) { t125847 = get(g_59859, NM(565), SITE(85109)); set(t125848, NM(2910), t125847, SITE(85108)); } t125847; });
}
} else {
if ((({ Value t125849 = get(g_59859, NM(2910), SITE(85110)); equal(t125849, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t125850 = get(g_59859, NM(565), SITE(85111)); (num(t125850) - num(get(g_59859, NM(2910), SITE(85112)))); })) > 3.0))) {
{
(void)({ const double t125851 = 0.0; set(g_59859, NM(1000), Value(t125851), SITE(85113)); t125851; });
(void)({ const Value t125852 = ({ 0.0; undefined; }); set(g_59859, NM(2910), t125852, SITE(85114)); t125852; });
}
}
}
if (truthy(get(g_59859, NM(391), SITE(85115)))) {
{
if (truthy(({ const Value t125858 = ({ const Value t125854 = ({ const bool t125853 = less(get(g_59859, NM(188), SITE(85116)), Value(0.05), 0); !t125853 ? Value(t125853) : stands5_59881; }); !truthy(t125854) ? t125854 : Value(!truthy(get(hit3_59880, NM(572), SITE(85117)))); }); !truthy(t125858) ? t125858 : Value(less(({ Value t125857 = get(g_59859, NM(391), SITE(85120)); ({ const Value t125856 = add(({ const Value t125855 = get(get(g_59859, NM(391), SITE(85118)), NM(1482), SITE(85119)); truthy(t125855) ? t125855 : Value(0.0); }), dt_59863); set(t125857, NM(1482), t125856, SITE(85121)); t125856; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t125859 = null; set(g_59859, NM(391), t125859, SITE(85122)); t125859; });
(void)({ const double t125860 = 0.0; set(g_59859, NM(2909), Value(t125860), SITE(85123)); t125860; });
}
}
}
} else {
if (((less(get(g_59859, NM(2909), SITE(85124)), Value(0.0), 2) && less(get(g_59859, NM(188), SITE(85125)), Value(3.4), 0)) && (std::fabs(d_59868) < 170.0))) {
{
(void)({ const double t125861 = 0.2; set(g_59859, NM(2909), Value(t125861), SITE(85126)); t125861; });
(void)({ const Value t125862 = null; set(g_59859, NM(1436), t125862, SITE(85127)); t125862; });
Value solid3_59894 = ({ Arr* t125863 = array(2); spread(t125863, bodies7_59871); spread(t125863, own9_59872); Value{t125863}; }); Value l_59895 = (rest5_59869 ? listed({TX(17), TX(260)}) : (equal(get(g_59859, NM(476), SITE(85130)), TX(6920)) ? listed({TX(6920), TX(461)}) : ((equal(get(g_59859, NM(476), SITE(85128)), TX(1264)) && !truthy(get(g_59859, NM(1070), SITE(85129)))) ? listed({TX(1264)}) : listed({TX(1439), TX(1264)}))));
if (truthy(({ const Value t125866 = ({ const Value t125865 = ({ const bool t125864 = (std::fabs(d_59868) > (num(get(G.STOP_813, NM(534), SITE(85131))) - 20.0)); !t125864 ? Value(t125864) : get(g_59859, NM(1070), SITE(85132)); }); !truthy(t125865) ? t125865 : Value(!rest5_59869); }); truthy(t125866) ? t125866 : Value((rest5_59869 && (d_59868 > 30.0))); }))) {
(void)({ const Value t125867 = l_59895; ({ const Value t125868[] = {TX(6920), TX(461)}; invoke(t125867, NM(2), SITE(85133), t125868, uint32_t(2)); }); });
}
if ((less(get(g_59859, NM(2908), SITE(85134)), Value(11.0), 1) && (equal(get(g_59859, NM(476), SITE(85135)), TX(6920)) || (std::fabs(d_59868) > (num(get(G.STOP_813, NM(534), SITE(85136))) - 20.0))))) {
(void)({ const bool t125869 = true; set(g_59859, NM(208), Value(t125869), SITE(85137)); t125869; });
}
if (truthy(get(g_59859, NM(208), SITE(85138)))) {
(void)({ const Value t125870 = l_59895; ({ const Value t125871[] = {TX(1728), TX(6964)}; invoke(t125870, NM(2), SITE(85139), t125871, uint32_t(2)); }); });
}

Box* plan9_59897 = box(null);
double far_2_59898 = Jmax(24.0, (3.5 * num(get(g_59859, NM(59), SITE(85140)))));
if ((!truthy(get(g_59859, NM(1070), SITE(85141))) && !equal(get(g_59859, NM(534), SITE(85142)), home2_59870))) {
{
Value q2_59905 = f9229(home2_59870, 40.0, 0.0, undefined, g_59859, i_59860, solid3_59894);
if (truthy(({ const Value t125878 = ({ const Value t125873 = q2_59905; !truthy(t125873) ? t125873 : Value(({ Value t125872 = get(get(q2_59905, NM(204), SITE(85143)), NM(76), SITE(85144)); less(t125872, add(get(g_59859, NM(1058), SITE(85145)), Value(1.2)), 2); })); }); !truthy(t125878) ? t125878 : Value(!truthy(({ const Value t125877 = get(q2_59905, NM(1002), SITE(85146)); !truthy(t125877) ? t125877 : Value(({ Value t125876 = get(q2_59905, NM(499), SITE(85147)); less(t125876, Value(({ double t125875 = ({ Value t125874 = get(g_59859, NM(1058), SITE(85148)); Jmax(num(t125874), num(get(get(q2_59905, NM(204), SITE(85149)), NM(76), SITE(85150)))); }); (t125875 - num(get(g_59859, NM(78), SITE(85151)))); })), 0); })); }))); }))) {
{
(void)(plan9_59897->v = q2_59905);
(void)({ Value t125881 = plan9_59897->v; ({ const double t125880 = ({ Value t125879 = get(g_59859, NM(1058), SITE(85152)); Jmax(num(t125879), num(add(get(get(q2_59905, NM(204), SITE(85153)), NM(76), SITE(85154)), Value(0.1)))); }); set(t125881, NM(1058), Value(t125880), SITE(85155)); t125880; }); });
}
}
}
}
if ((!truthy(plan9_59897->v) && ((!straight3_59876 || less(get(g_59859, NM(1784), SITE(85156)), Value(0.5), 1)) || less(get(g_59859, NM(2908), SITE(85157)), Value(3.0), 1)))) {
{
Value tights_59907 = (less(get(g_59859, NM(1000), SITE(85159)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t125882[] = {get(g_59859, NM(59), SITE(85158))}; call(G.tight_1362, undefined, t125882, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach8_59908 = (truthy(({ const bool t125886 = less(get(g_59859, NM(188), SITE(85160)), Value(0.1), 0); !t125886 ? Value(t125886) : ({ const Value t125885 = ({ const Value t125884 = ({ const Value t125883 = get(g_59859, NM(1070), SITE(85161)); truthy(t125883) ? t125883 : Value(!straight3_59876); }); truthy(t125884) ? t125884 : Value(!equal(get(g_59859, NM(534), SITE(85162)), home2_59870)); }); truthy(t125885) ? t125885 : Value(less(get(g_59859, NM(1784), SITE(85163)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_59910 = box(Value(0.0));
for (bool t125887 = false;; t125887 = true) { if (t125887) { r_59910 = box(r_59910->v); (void)(r_59910->v = add(r_59910->v, Value(0.4)));
 } if (!(less(r_59910->v, Value(reach8_59908), 0) && !truthy(plan9_59897->v))) break;
{
if (truthy(({ const Value t125890 = r_59910->v; !truthy(t125890) ? t125890 : Value(!truthy(({ const Value t125888 = self; ({ const Value t125889[] = {g_59859, i_59860, all6_59874, add(r_59910->v, Value(0.5))}; invoke(t125888, NM(1422), SITE(85164), t125889, uint32_t(4)); }); }))); }))) {
{
Value q2_59911 = ({ const bool t125893 = (less(r_59910->v, Value(2.0), 0) && less(get(g_59859, NM(1000), SITE(85165)), Value(8.0), 1)); !t125893 ? Value(t125893) : ({ const Value t125891 = get(self, NM(204), SITE(85166)); ({ const Value t125892[] = {Value(function(w9231, "", 1, {g_59859, i_59860, Value(reinterpret_cast<uint64_t>(r_59910), 0), self}, 2))}; invoke(t125891, NM(381), SITE(85167), t125892, uint32_t(1)); }); }); });
if (truthy(({ const Value t125899 = q2_59911; !truthy(t125899) ? t125899 : ({ const Value t125894 = self; ({ const Value t125895[] = {q2_59911, i_59860, ({ Arr* t125896 = array(4); spread(t125896, get(self, NM(911), SITE(85168))); spread(t125896, ({ const Value t125897 = get(self, NM(204), SITE(85169)); ({ const Value t125898[] = {Value(function(w9232, "", 1, {q2_59911}, 2))}; invoke(t125897, NM(53), SITE(85170), t125898, uint32_t(1)); }); })); spread(t125896, walkers4_59865); spread(t125896, (truthy(get(self, NM(994), SITE(85172))) ? listed({get(self, NM(994), SITE(85171))}) : Value(array()))); Value{t125896}; }), Value(2.2)}; invoke(t125894, NM(1422), SITE(85173), t125895, uint32_t(4)); }); }); }))) {
{
(void)({ const double t125900 = 1.7; set(q2_59911, NM(653), Value(t125900), SITE(85174)); t125900; });
(void)({ const double t125901 = 0.0; set(q2_59911, NM(188), Value(t125901), SITE(85175)); t125901; });
}
}
break;
}
}
for (Walk t125902(({ const Value t125903[] = {l_59895}; construct(global(NM(483), SITE(85176)), t125903, uint32_t(1)); })); t125902.next();) { Value V5_59914 = t125902.now();
{
if ((equal(V5_59914, get(g_59859, NM(534), SITE(85177))) && straight3_59876)) {
continue;
}
for (Walk t125904(tights_59907); t125904.next();) { Value T5_59915 = t125904.now();
if (!truthy(plan9_59897->v)) {
{
Value q2_59916 = f9229(V5_59914, far_2_59898, num(r_59910->v), T5_59915, g_59859, i_59860, solid3_59894);
if (truthy(({ const Value t125908 = ({ const Value t125905 = q2_59916; !truthy(t125905) ? t125905 : Value(f9230(q2_59916, hit3_59880, g_59859)); }); !truthy(t125908) ? t125908 : ({ const Value t125906 = self; ({ const Value t125907[] = {g_59859, element(G.YARD_1348, V5_59914)}; invoke(t125906, NM(330), SITE(85178), t125907, uint32_t(2)); }); }); }))) {
(void)(plan9_59897->v = q2_59916);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_59897->v) && !straight3_59876)) {
{
for (Walk t125909(({ const Value t125910[] = {l_59895}; construct(global(NM(483), SITE(85179)), t125910, uint32_t(1)); })); t125909.next();) { Value V5_59917 = t125909.now();
if (!truthy(plan9_59897->v)) {
{
Value q2_59918 = f9229(V5_59917, far_2_59898, 0.0, undefined, g_59859, i_59860, solid3_59894);
if (truthy(({ const Value t125916 = ({ const Value t125913 = q2_59918; !truthy(t125913) ? t125913 : Value((!truthy(get(q2_59918, NM(1002), SITE(85180))) || ({ Value t125912 = get(q2_59918, NM(499), SITE(85181)); less(t125912, add(({ Value t125911 = get(q2_59918, NM(1004), SITE(85182)); add(t125911, Value(G.KEEP3_1350)); }), Value(0.6)), 1); }))); }); !truthy(t125916) ? t125916 : ({ const Value t125914 = self; ({ const Value t125915[] = {g_59859, element(G.YARD_1348, V5_59917)}; invoke(t125914, NM(330), SITE(85183), t125915, uint32_t(2)); }); }); }))) {
(void)(plan9_59897->v = q2_59918);
}
}
}
}
}
}
}
}
if (truthy(plan9_59897->v)) {
{
Value on13_59919 = ({ const Value t125917 = walkers4_59865; ({ const Value t125918[] = {Value(function(w9233, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_59897), 0), g_59859}, 2))}; invoke(t125917, NM(53), SITE(85184), t125918, uint32_t(1)); }); });
for (Walk t125919(on13_59919); t125919.next();) { Value t_59922 = t125919.now();
(void)({ Value t125921; t125921 = ({ const Value t125922 = self; const Value t125923 = get(t125922, NM(2307), SITE(85185)); if (t125923.none()) goto L125920; ({ const Value t125924[] = {get(t_59922, NM(126), SITE(85186)), Value((30.0 - num(({ const Value t125925[] = {Value(d_59868), ({ Value t125926 = G.YARD_1348; element(t125926, get(plan9_59897->v, NM(534), SITE(85187))); })}; call(G.lat_1353, undefined, t125925, uint32_t(2)); })))), Value(0.2), Value(less(get(g_59859, NM(1000), SITE(85188)), Value(6.0), 1)), Value((30.0 - num(({ const Value t125927[] = {Value(d_59868), get(g_59859, NM(706), SITE(85189))}; call(G.lat_1353, undefined, t125927, uint32_t(2)); }))))}; call(t125923, t125922, t125924, uint32_t(5)); }); }); L125920: t125921; });
}
if (truthy(({ const Value t125928 = lengthOf(on13_59919, SITE(85190)); !truthy(t125928) ? t125928 : Value(less(get(g_59859, NM(1000), SITE(85191)), Value(15.0), 0)); }))) {
{
(void)({ const Value t125929 = plan9_59897->v; set(g_59859, NM(1436), t125929, SITE(85192)); t125929; });
(void)({ const Value t125930 = element(on13_59919, 0.0); set(g_59859, NM(2236), t125930, SITE(85193)); t125930; });
}
} else {
if (truthy(get(plan9_59897->v, NM(653), SITE(85194)))) {
(void)({ const Value t125931 = get(plan9_59897->v, NM(653), SITE(85195)); set(g_59859, NM(653), t125931, SITE(85196)); t125931; });
} else {
{
(void)({ const Value t125932 = made(SHAPE(1506), {get(plan9_59897->v, NM(204), SITE(85197)), get(plan9_59897->v, NM(2543), SITE(85198)), get(g_59859, NM(565), SITE(85199))}); set(g_59859, NM(391), t125932, SITE(85200)); t125932; });
(void)({ const Value t125933 = get(plan9_59897->v, NM(534), SITE(85201)); set(g_59859, NM(534), t125933, SITE(85202)); t125933; });
if (truthy(get(plan9_59897->v, NM(1058), SITE(85203)))) {
(void)({ const Value t125934 = get(plan9_59897->v, NM(1058), SITE(85204)); set(g_59859, NM(1058), t125934, SITE(85205)); t125934; });
}
(void)({ const double t125935 = 0.0; set(g_59859, NM(1784), Value(t125935), SITE(85206)); t125935; });
(void)({ const double t125936 = 0.0; set(g_59859, NM(1000), Value(t125936), SITE(85207)); t125936; });
(void)({ const Value t125937 = ({ 0.0; undefined; }); set(g_59859, NM(2910), t125937, SITE(85208)); t125937; });
(void)(p_59879 = ({ Value t125939 = ({ Value t125938 = G.YARD_1348; element(t125938, get(g_59859, NM(534), SITE(85209))); }); Value t125940 = get(i_59860, NM(78), SITE(85210)); f997(g_59859, t125939, t125940, all6_59874, Value(9.0), 0.0, get(plan9_59897->v, NM(2543), SITE(85211)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_59882 = (!truthy(get(p_59879, NM(1002), SITE(85228))) ? 0.0 : (truthy(get(get(p_59879, NM(1002), SITE(85226)), NM(572), SITE(85227))) ? 0.6 : (truthy(({ const Value t125948 = get(g_59859, NM(391), SITE(85223)); truthy(t125948) ? t125948 : get(get(p_59879, NM(1002), SITE(85224)), NM(367), SITE(85225)); })) ? 0.1 : (truthy(({ const Value t125947 = ({ const bool t125945 = less(get(get(p_59879, NM(1002), SITE(85215)), NM(153), SITE(85216)), Value(0.0), 3); t125945 ? Value(t125945) : get(get(p_59879, NM(1002), SITE(85217)), NM(994), SITE(85218)); }); truthy(t125947) ? t125947 : Value((!truthy(get(get(p_59879, NM(1002), SITE(85219)), NM(391), SITE(85220))) && (std::fabs(num(({ const Value t125946 = get(get(p_59879, NM(1002), SITE(85221)), NM(188), SITE(85222)); truthy(t125946) ? t125946 : Value(0.0); }))) < 0.3))); })) ? ({ double t125944 = ({ double t125943 = ({ double t125942 = G.KEEP3_1350; Jmax(t125942, num(add(({ const Value t125941[] = {get(g_59859, NM(59), SITE(85212))}; call(G.need_1371, undefined, t125941, uint32_t(1)); }), Value(0.1)))); }); (t125943 + (truthy(get(g_59859, NM(1070), SITE(85213))) ? 0.5 : 0.0)); }); (t125944 + ((std::fabs(d_59868) > 60.0) ? (0.7 * num(get(g_59859, NM(59), SITE(85214)))) : 0.0)); }) : 1.6))));
double left_59883 = ({ double t125950 = (truthy(({ const Value t125949 = get(g_59859, NM(391), SITE(85229)); truthy(t125949) ? t125949 : Value(!equal(get(g_59859, NM(534), SITE(85230)), home2_59870)); })) ? 1000000000.0 : near13_59878); double t125951 = (num(get(p_59879, NM(499), SITE(85231))) - keep4_59882); Jmin(Jmin(t125950, t125951), ahead3_59873); });
if (truthy(({ const Value t125956 = ({ const Value t125955 = ({ const Value t125954 = ({ const Value t125953 = ({ const Value t125952 = get(g_59859, NM(1070), SITE(85232)); !truthy(t125952) ? t125952 : Value(!truthy(get(g_59859, NM(391), SITE(85233)))); }); !truthy(t125953) ? t125953 : Value(less(get(g_59859, NM(188), SITE(85234)), Value(0.1), 0)); }); !truthy(t125954) ? t125954 : stands5_59881; }); !truthy(t125955) ? t125955 : Value(!truthy(get(hit3_59880, NM(572), SITE(85235)))); }); !truthy(t125956) ? t125956 : Value((left_59883 < 2.0)); }))) {
(void)(left_59883 = 0.0);
}
if (truthy(({ const bool t125959 = !truthy(get(g_59859, NM(391), SITE(85236))); !t125959 ? Value(t125959) : ({ const bool t125958 = !straight3_59876; t125958 ? Value(t125958) : ({ const Value t125957 = get(g_59859, NM(1436), SITE(85237)); !truthy(t125957) ? t125957 : stands5_59881; }); }); }))) {
(void)(left_59883 = 0.0);
}
if (truthy(({ const Value t125963 = ({ const Value t125960 = get(g_59859, NM(1070), SITE(85238)); !truthy(t125960) ? t125960 : Value((d_59868 > 120.0)); }); !truthy(t125963) ? t125963 : Value(equal(({ const Value t125961 = self; ({ const Value t125962[] = {g_59859, i_59860, dt_59863}; invoke(t125961, NM(2911), SITE(85239), t125962, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_59883 = ({ double t125973 = left_59883; Jmin(t125973, ({ double t125972 = ({ Value t125971 = add(get(i_59860, NM(78), SITE(85240)), Value(152.0)); Jmin(num(t125971), (truthy(({ const Value t125970 = ({ const Value t125968 = get(self, NM(994), SITE(85247)); !truthy(t125968) ? t125968 : Value(({ Value t125967 = get(get(self, NM(994), SITE(85248)), NM(78), SITE(85249)); less(t125967, add(get(i_59860, NM(78), SITE(85250)), Value(100.0)), 1); })); }); !truthy(t125970) ? t125970 : Value(({ Value t125969 = get(get(self, NM(994), SITE(85251)), NM(78), SITE(85252)); less(t125969, get(g_59859, NM(78), SITE(85253)), 1); })); })) ? (({ double t125966 = ({ Value t125965 = get(get(self, NM(994), SITE(85241)), NM(78), SITE(85242)); (num(t125965) - (num(({ Value t125964 = get(get(self, NM(994), SITE(85243)), NM(59), SITE(85244)); add(t125964, get(g_59859, NM(59), SITE(85245))); })) / 2.0)); }); (t125966 - (1.3 * num(get(g_59859, NM(59), SITE(85246))))); }) - 3.0) : 1000000000000.0)); }); (t125972 - num(get(g_59859, NM(78), SITE(85254)))); })); }));
}
Value slow5_59884 = ({ const Value t125978 = ({ const Value t125974 = get(g_59859, NM(391), SITE(85255)); truthy(t125974) ? t125974 : Value((!truthy(get(g_59859, NM(1070), SITE(85256))) && !equal(get(g_59859, NM(534), SITE(85257)), home2_59870))); }); truthy(t125978) ? t125978 : ({ const Value t125977 = ({ const Value t125976 = ({ const Value t125975 = hit3_59880; !truthy(t125975) ? t125975 : stands5_59881; }); !truthy(t125976) ? t125976 : Value(!truthy(get(hit3_59880, NM(572), SITE(85258)))); }); !truthy(t125977) ? t125977 : Value((d_59868 > (-num(get(G.STOP_813, NM(534), SITE(85259)))))); }); }); double top3_59885 = ({ double t125984 = (truthy(({ const bool t125982 = (d_59868 < (-num(get(G.STOP_813, NM(534), SITE(85262))))); t125982 ? Value(t125982) : ({ const Value t125981 = get(g_59859, NM(1070), SITE(85263)); !truthy(t125981) ? t125981 : Value((d_59868 > 20.0)); }); })) ? ({ double t125980 = (truthy(({ const Value t125979 = get(g_59859, NM(1070), SITE(85260)); !truthy(t125979) ? t125979 : Value((d_59868 > 150.0)); })) ? 24.0 : 15.0); (t125980 * (truthy(get(g_59859, NM(1090), SITE(85261))) ? 1.7 : 1.0)); }) : (5.5 * hot3_59866)); double t125985 = (truthy(({ const Value t125983 = slow5_59884; !truthy(t125983) ? t125983 : Value((std::fabs(d_59868) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_59859, NM(59), SITE(85264))))) : 99.0); Jmin(Jmin(t125984, t125985), std::sqrt((((2.0 * 1.6) * hot3_59866) * Jmax(0.0, left_59883)))); }); Value was_59886 = get(g_59859, NM(188), SITE(85265));
(void)({ const double t125991 = Jmax(0.0, num(({ Value t125990 = get(g_59859, NM(188), SITE(85266)); add(t125990, ({ const Value t125986[] = {Value((top3_59885 - num(get(g_59859, NM(188), SITE(85267))))), Value((((-(({ Value t125988 = get(p_59879, NM(499), SITE(85268)); less(t125988, Value((1.0 + (({ Value t125987 = get(g_59859, NM(188), SITE(85269)); (num(t125987) * num(get(g_59859, NM(188), SITE(85270)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_59866) * num(dt_59863))), Value((((truthy(({ const Value t125989 = get(g_59859, NM(1070), SITE(85271)); !truthy(t125989) ? t125989 : Value((d_59868 > 150.0)); })) ? 2.6 : 1.7) * hot3_59866) * num(dt_59863)))}; call(G.clamp4_256, undefined, t125986, uint32_t(3)); })); }))); set(g_59859, NM(188), Value(t125991), SITE(85272)); t125991; });
if ((left_59883 < 0.05)) {
(void)({ const double t125992 = 0.0; set(g_59859, NM(188), Value(t125992), SITE(85273)); t125992; });
}
double go4_59887 = ({ double t125993 = (num(get(g_59859, NM(188), SITE(85274))) * num(dt_59863)); Jmin(t125993, Jmax(0.0, num(get(p_59879, NM(499), SITE(85275))))); });
if (((go4_59887 > 0.0) && !truthy(({ const Value t125994 = self; ({ const Value t125995[] = {g_59859, ({ Value t125996 = G.YARD_1348; element(t125996, get(g_59859, NM(534), SITE(85276))); }), Value(go4_59887), get(g_59859, NM(188), SITE(85277)), i_59860, all6_59874, dt_59863}; invoke(t125994, NM(477), SITE(85278), t125995, uint32_t(7)); }); })))) {
(void)({ const double t125997 = 0.0; set(g_59859, NM(188), Value(t125997), SITE(85279)); t125997; });
}
(void)({ const double t125999 = ((({ Value t125998 = get(g_59859, NM(188), SITE(85280)); less(t125998, Value((num(was_59886) - (0.4 * num(dt_59863)))), 0); }) || (!truthy(get(g_59859, NM(1070), SITE(85281))) && less(get(g_59859, NM(188), SITE(85282)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_59859, NM(666), Value(t125999), SITE(85283)); t125999; });
(void)({ const Value t126003 = ({ const Value t126002 = ({ const bool t126001 = (d_59868 < ((-num(get(G.STOP_813, NM(534), SITE(85284)))) - 20.0)); t126001 ? Value(t126001) : ({ const Value t126000 = get(g_59859, NM(1070), SITE(85285)); !truthy(t126000) ? t126000 : Value(less(Value(d_59868), get(G.STOP_813, NM(534), SITE(85286)), 1)); }); }); truthy(t126002) ? t126002 : Value(!!truthy(get(g_59859, NM(391), SITE(85287)))); }); set(g_59859, NM(407), t126003, SITE(85288)); t126003; });
if (truthy(get(g_59859, NM(391), SITE(85289)))) {
{
double gone2_59923 = ({ Value t126004 = get(g_59859, NM(565), SITE(85290)); (num(t126004) - num(get(get(g_59859, NM(391), SITE(85291)), NM(131), SITE(85292)))); });
(void)({ Value t126008 = get(g_59859, NM(391), SITE(85296)); ({ const Value t126007 = ({ const Value t126005 = get(get(g_59859, NM(391), SITE(85293)), NM(204), SITE(85294)); ({ const Value t126006[] = {Value(function(w9235, "", 1, {Value(gone2_59923)}, 2))}; invoke(t126005, NM(53), SITE(85295), t126006, uint32_t(1)); }); }); set(t126008, NM(204), t126007, SITE(85297)); t126007; }); });
if (truthy(({ const Value t126009[] = {Value(({ Value t126011 = get(g_59859, NM(706), SITE(85298)); (num(t126011) - num(({ Value t126010 = G.YARD_1348; element(t126010, get(g_59859, NM(534), SITE(85299))); }))); })), get(g_59859, NM(767), SITE(85300))}; call(G.inLane_1367, undefined, t126009, uint32_t(2)); }))) {
(void)({ const Value t126012 = null; set(g_59859, NM(391), t126012, SITE(85301)); t126012; });
}
}
}
bool waits_59888 = less(get(g_59859, NM(188), SITE(85302)), Value(0.1), 0);
(void)({ const Value t126014 = (waits_59888 ? add(({ const Value t126013 = get(g_59859, NM(1001), SITE(85303)); truthy(t126013) ? t126013 : Value(0.0); }), dt_59863) : Value(0.0)); set(g_59859, NM(1001), t126014, SITE(85304)); t126014; });
(void)({ const Value t126023 = (truthy(({ const bool t126022 = waits_59888; !t126022 ? Value(t126022) : ({ Value t126020; t126020 = ({ const Value t126021 = get(p_59879, NM(1002), SITE(85308)); if (t126021.none()) goto L126019; get(t126021, NM(994), SITE(85309)); }); L126019: t126020; }); })) ? add(({ const Value t126015 = get(g_59859, NM(2908), SITE(85305)); truthy(t126015) ? t126015 : Value(0.0); }), dt_59863) : (waits_59888 ? ({ const Value t126016 = get(g_59859, NM(2908), SITE(85306)); truthy(t126016) ? t126016 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t126018 = ({ const Value t126017 = get(g_59859, NM(2908), SITE(85307)); truthy(t126017) ? t126017 : Value(0.0); }); (num(t126018) - (num(dt_59863) * 0.5)); }))))); set(g_59859, NM(2908), t126023, SITE(85310)); t126023; });
if (truthy(({ const Value t126035 = ({ const Value t126034 = ({ const Value t126032 = ({ const Value t126028 = ({ const Value t126027 = ({ Value t126025; t126025 = ({ const Value t126026 = get(p_59879, NM(1002), SITE(85311)); if (t126026.none()) goto L126024; get(t126026, NM(994), SITE(85312)); }); L126024: t126025; }); !truthy(t126027) ? t126027 : Value(waits_59888); }); !truthy(t126028) ? t126028 : Value(!truthy(get(g_59859, NM(2912), SITE(85313)))); }); !truthy(t126032) ? t126032 : Value(({ Value t126031 = get(g_59859, NM(2908), SITE(85314)); less(t126031, ({ const Value t126030 = ({ Value t126029 = G.PATIENCE2_1441; element(t126029, get(get(get(self, NM(4), SITE(85315)), NM(79), SITE(85316)), NM(50), SITE(85317))); }); truthy(t126030) ? t126030 : Value(4.0); }), 1); })); }); !truthy(t126034) ? t126034 : Value(({ Value t126033 = get(self, NM(154), SITE(85318)); less(t126033, get(self, NM(2181), SITE(85319)), 1); })); }); !truthy(t126035) ? t126035 : Value((std::fabs(num(get(get(self, NM(994), SITE(85320)), NM(188), SITE(85321)))) < 0.5)); }))) {
{
if (!equal(({ Value t126037; t126037 = ({ const Value t126038 = self; const Value t126039 = get(t126038, NM(939), SITE(85322)); if (t126039.none()) goto L126036; ({ const Value t126040[] = {g_59859, Value((30.0 - num(({ const Value t126041[] = {Value(d_59868), get(g_59859, NM(706), SITE(85323))}; call(G.lat_1353, undefined, t126041, uint32_t(2)); }))))}; call(t126039, t126038, t126040, uint32_t(2)); }); }); L126036: t126037; }), Value(false))) {
{
(void)({ const bool t126042 = true; set(g_59859, NM(2912), Value(t126042), SITE(85324)); t126042; });
(void)({ const Value t126043 = add(get(self, NM(154), SITE(85325)), Value(9.0)); set(self, NM(2181), t126043, SITE(85326)); t126043; });
}
}
}
}
if (waits_59888) {
{
for (Walk t126044(walkers4_59865); t126044.next();) { Value t_59925 = t126044.now();
if (({ Value t126045 = get(g_59859, NM(113), SITE(85327)); f995(t126045, get(t_59925, NM(113), SITE(85328)), Value((-0.1)), undefined); })) {
(void)({ Value t126047; t126047 = ({ const Value t126048 = self; const Value t126049 = get(t126048, NM(2307), SITE(85329)); if (t126049.none()) goto L126046; ({ const Value t126050[] = {get(t_59925, NM(126), SITE(85330)), Value((30.0 - num(({ const Value t126051[] = {Value(d_59868), get(g_59859, NM(706), SITE(85331))}; call(G.lat_1353, undefined, t126051, uint32_t(2)); })))), dt_59863, Value(true)}; call(t126049, t126048, t126050, uint32_t(4)); }); }); L126046: t126047; });
}
}
if (truthy(({ const Value t126057 = ({ const Value t126056 = ({ Value t126053; t126053 = ({ const Value t126054 = get(p_59879, NM(1002), SITE(85332)); if (t126054.none()) goto L126052; get(t126054, NM(572), SITE(85333)); }); L126052: t126053; }); !truthy(t126056) ? t126056 : Value(({ Value t126055 = get(g_59859, NM(1001), SITE(85334)); less(t126055, Value((truthy(get(g_59859, NM(391), SITE(85335))) ? 0.3 : 2.5)), 1); })); }); !truthy(t126057) ? t126057 : get(get(p_59879, NM(1002), SITE(85336)), NM(126), SITE(85337)); }))) {
(void)({ Value t126059; t126059 = ({ const Value t126060 = self; const Value t126061 = get(t126060, NM(2307), SITE(85338)); if (t126061.none()) goto L126058; ({ const Value t126062[] = {get(get(p_59879, NM(1002), SITE(85339)), NM(126), SITE(85340)), Value((30.0 - num(({ const Value t126063[] = {Value(d_59868), ({ Value t126064 = G.YARD_1348; element(t126064, get(g_59859, NM(534), SITE(85341))); })}; call(G.lat_1353, undefined, t126063, uint32_t(2)); })))), dt_59863, Value(less(get(g_59859, NM(1000), SITE(85342)), Value(8.0), 1)), Value((30.0 - num(({ const Value t126065[] = {Value(d_59868), get(g_59859, NM(706), SITE(85343))}; call(G.lat_1353, undefined, t126065, uint32_t(2)); }))))}; call(t126061, t126060, t126062, uint32_t(5)); }); }); L126058: t126059; });
}
}
}
if ((!truthy(get(g_59859, NM(1070), SITE(85344))) && !truthy(get(g_59859, NM(391), SITE(85345))))) {
{
bool row7_59926 = (equal(get(g_59859, NM(534), SITE(85346)), home2_59870) && straight3_59876);
if (((row7_59926 && less(get(g_59859, NM(188), SITE(85347)), Value(0.05), 0)) && (({ Value t126066 = get(g_59859, NM(1058), SITE(85348)); (num(t126066) - num(get(g_59859, NM(78), SITE(85349)))); }) < 0.4))) {
{
(void)({ const double t126067 = 0.0; set(g_59859, NM(153), Value(t126067), SITE(85350)); t126067; });
(void)({ const bool t126068 = false; set(g_59859, NM(1090), Value(t126068), SITE(85351)); t126068; });
(void)({ const double t126069 = 0.0; set(g_59859, NM(1001), Value(t126069), SITE(85352)); t126069; });
}
} else {
if ((!equal(get(g_59859, NM(549), SITE(85353)), TX(1264)) && ((!equal(get(g_59859, NM(534), SITE(85354)), home2_59870) && (near13_59878 < 2.5)) || less(get(g_59859, NM(1001), SITE(85355)), Value(3.0), 1)))) {
{
Value q2_59928 = ({ const Value t126070 = self; ({ const Value t126071[] = {get(g_59859, NM(549), SITE(85356)), get(g_59859, NM(59), SITE(85357)), Value(true), g_59859}; invoke(t126070, NM(2907), SITE(85358), t126071, uint32_t(4)); }); });
if ((row7_59926 && (std::fabs(({ Value t126072 = get(g_59859, NM(1058), SITE(85359)); (num(t126072) - num(get(g_59859, NM(78), SITE(85360)))); })) < 2.4))) {
(void)({ const Value t126073 = get(g_59859, NM(78), SITE(85361)); set(g_59859, NM(1058), t126073, SITE(85362)); t126073; });
} else {
if (truthy(({ const Value t126080 = ({ const Value t126078 = q2_59928; !truthy(t126078) ? t126078 : Value(({ Value t126077 = get(q2_59928, NM(1058), SITE(85363)); less(t126077, ({ Value t126076 = get(g_59859, NM(78), SITE(85364)); add(t126076, (row7_59926 ? Value((-0.3)) : ({ Value t126075 = get(g_59859, NM(59), SITE(85365)); add(t126075, ({ const Value t126074[] = {get(g_59859, NM(59), SITE(85366))}; call(G.into_1369, undefined, t126074, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t126080) ? t126080 : Value((std::fabs(({ Value t126079 = get(q2_59928, NM(1058), SITE(85367)); (num(t126079) - num(get(g_59859, NM(1058), SITE(85368)))); })) > 0.3)); }))) {
{
(void)({ const Value t126081 = get(q2_59928, NM(1058), SITE(85369)); set(g_59859, NM(1058), t126081, SITE(85370)); t126081; });
(void)({ const Value t126082 = get(q2_59928, NM(1032), SITE(85371)); set(g_59859, NM(1032), t126082, SITE(85372)); t126082; });
}
} else {
if ((!equal(get(g_59859, NM(534), SITE(85373)), home2_59870) || less(get(g_59859, NM(1001), SITE(85374)), Value(25.0), 1))) {
(void)f9236(g_59859);
}
}
}
}
} else {
if ((equal(get(g_59859, NM(549), SITE(85375)), TX(1264)) && less(get(g_59859, NM(1001), SITE(85376)), Value(25.0), 1))) {
(void)({ const Value t126083 = get(g_59859, NM(78), SITE(85377)); set(g_59859, NM(1058), t126083, SITE(85378)); t126083; });
}
}
}
(void)({ const bool t126084 = false; set(g_59859, NM(720), Value(t126084), SITE(85379)); t126084; });
}
}
if (({ Value t126086 = get(g_59859, NM(78), SITE(85380)); less(t126086, add(({ Value t126085 = get(i_59860, NM(78), SITE(85381)); add(t126085, get(G.STOP_813, NM(131), SITE(85382))); }), Value(90.0)), 1); })) {
(void)({ const Value t126087 = get(self, NM(204), SITE(85383)); ({ const Value t126088[] = {n3_59864, Value(1.0)}; invoke(t126087, NM(344), SITE(85384), t126088, uint32_t(2)); }); });
}
return undefined;
}
// all 46577
Value w9510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_60783 = Value(array());
for (Walk t130195(get(self, NM(2930), SITE(88591))); t130195.next();) { Value S37_60784 = t130195.now();
(void)({ const Value t130196 = l_60783; ({ Arr* t130197 = array(1); spread(t130197, get(S37_60784, NM(204), SITE(88592))); const Value t130197r = invoke(t130196, NM(2), SITE(88593), t130197->a, uint32_t(t130197->n)); keep(t130197); t130197r; }); });
}
if (truthy(get(self, NM(2933), SITE(88594)))) {
(void)({ const Value t130198 = l_60783; ({ Arr* t130199 = array(1); spread(t130199, get(get(self, NM(2933), SITE(88595)), NM(204), SITE(88596))); const Value t130199r = invoke(t130198, NM(2), SITE(88597), t130199->a, uint32_t(t130199->n)); keep(t130199); t130199r; }); });
}
return l_60783;
}
// pieces 47490
Value w9671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61629 = c[0]; 
return ({ const Value t131764 = get(self, NM(204), SITE(89743)); ({ const Value t131765[] = {Value(function(w9672, "", 1, {K_61629}, 2))}; invoke(t131764, NM(16), SITE(89744), t131765, uint32_t(1)); }); });
}
// outside 48954
Value w9725(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1843;
}
// radio 49015
Value w9781(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1805;
}
// function 49342
Value w9860(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value pit3_62034 = c.fn->held_()[3]; const Value D10_62042 = c.fn->held_()[4]; const Value w_62017 = c.fn->held_()[5]; const Value free4_62027 = c.fn->held_()[6]; const Value N8_62020 = c.fn->held_()[7];  Value h4_62169 = c[0]; Value i_62170 = c[1]; 
double X_62171 = (S03_62019 + ({ Value t133079 = ({ const Value t133078[] = {Value(0.0)}; call(h4_62169, undefined, t133078, uint32_t(1)); }); (num(t133079) * G.CELL7_1594); })); double o_62172 = ({ double t133085 = f9847(Value(X_62171), ({ const Value t133080[] = {Value(1.0)}; call(h4_62169, undefined, t133080, uint32_t(1)); }), w_62017); (t133085 + ({ double t133084 = ({ double t133082 = (less(({ const Value t133081[] = {Value(2.0)}; call(h4_62169, undefined, t133081, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133082 * G.TRACK_289); }); (t133084 * (0.8 + (0.4 * num(({ const Value t133083[] = {Value(3.0)}; call(h4_62169, undefined, t133083, uint32_t(1)); }))))); })); }); double n3_62173 = (less(({ const Value t133086[] = {Value(4.0)}; call(h4_62169, undefined, t133086, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9854(Value((X_62171 - 3.0)), Value((X_62171 + 5.0)), free4_62027, N8_62020))) {
{ Box* e_62174 = box(Value(0.0));
for (bool t133087 = false;; t133087 = true) { if (t133087) { e_62174 = box(e_62174->v); (e_62174->v = Value((num(e_62174->v) + 1.0)));
 } if (!less(e_62174->v, Value(n3_62173), 0)) break;
(void)({ const Value t133088[] = {Value(1.0), Value((X_62171 + ({ Value t133090 = e_62174->v; (num(t133090) * (1.1 + (1.3 * num(({ const Value t133089[] = {Value(5.0)}; call(h4_62169, undefined, t133089, uint32_t(1)); }))))); }))), Value((o_62172 + (({ Value t133092 = e_62174->v; (num(t133092) * (num(({ const Value t133091[] = {Value(6.0)}; call(h4_62169, undefined, t133091, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t133096 = Value(function(w9861, "", 1, {h4_62169, Value(reinterpret_cast<uint64_t>(e_62174), 0)}, 2)); double t133097 = (0.26 + ({ double t133094 = (0.3 * num(({ const Value t133093[] = {Value(7.0)}; call(h4_62169, undefined, t133093, uint32_t(1)); }))); (t133094 / num(add(Value(1.0), e_62174->v))); })); f9851(t133096, t133097, (1.0 + (0.7 * num(({ const Value t133095[] = {Value(8.0)}; call(h4_62169, undefined, t133095, uint32_t(1)); }))))); }), made(SHAPE(1573), {Value(({ double t133099 = (num(D10_62042) * 0.86); (t133099 + (0.16 * num(({ const Value t133098[] = {Value(10.0)}; call(h4_62169, undefined, t133098, uint32_t(1)); })))); }))})}; call(pit3_62034, undefined, t133088, uint32_t(5)); });
} }
}
return undefined;
}
// dab 49457
Value w9875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62282 = c[0]; Value o_62283 = c[1]; Value r_62284 = c[2]; Value long4_62285 = c[3]; Value id_62286 = c[4]; 
Value c2_62287 = Value(array()); Value p_62288 = Value(array()); double n3_62289 = 7.0;
{ double i_62290 = 0.0;
for (; (i_62290 < n3_62289); (i_62290 = (i_62290 + 1.0))) {
{
double a2_62291 = ((({ double t133282 = i_62290; (t133282 + (0.3 * num(({ const Value t133280 = self; ({ const Value t133281[] = {Value(204.0), id_62286, Value(i_62290)}; invoke(t133280, NM(203), SITE(90723), t133281, uint32_t(3)); }); })))); }) / n3_62289) * 6.283); double q2_62292 = (num(r_62284) * (0.74 + (0.42 * num(({ const Value t133283 = self; ({ const Value t133284[] = {Value(205.0), id_62286, Value(i_62290)}; invoke(t133283, NM(203), SITE(90724), t133284, uint32_t(3)); }); })))));
(void)({ const Value t133285 = c2_62287; ({ const Value t133286[] = {listed({add(X_62282, Value(((std::cos(a2_62291) * q2_62292) * num(long4_62285)))), add(o_62283, Value((num(({ const Value t133287[] = {Value(a2_62291)}; call(G.sin8_1604, undefined, t133287, uint32_t(1)); })) * q2_62292)))})}; invoke(t133285, NM(2), SITE(90725), t133286, uint32_t(1)); }); });
}
} }
{ Box* i_62293 = box(Value(0.0));
for (bool t133288 = false;; t133288 = true) { if (t133288) { i_62293 = box(i_62293->v); (i_62293->v = Value((num(i_62293->v) + 1.0)));
 } if (!less(i_62293->v, Value(n3_62289), 0)) break;
{
Value a2_62294 = element(c2_62287, i_62293->v); Value b_62295 = element(c2_62287, Jmod(num(add(i_62293->v, Value(1.0))), n3_62289));
for (Walk t133289(listed({Value(0.2), Value(0.5), Value(0.8)})); t133289.next();) { Value u_62296 = t133289.now();
(void)({ const Value t133290 = p_62288; ({ const Value t133291[] = {(equal(u_62296, Value(0.5)) ? ({ const Value t133292 = a2_62294; ({ const Value t133293[] = {Value(function(w9876, "", 2, {b_62295, c2_62287, Value(reinterpret_cast<uint64_t>(i_62293), 0), Value(n3_62289)}, 2))}; invoke(t133292, NM(16), SITE(90726), t133293, uint32_t(1)); }); }) : ({ const Value t133294 = a2_62294; ({ const Value t133295[] = {Value(function(w9877, "", 2, {b_62295, u_62296, c2_62287, Value(reinterpret_cast<uint64_t>(i_62293), 0), Value(n3_62289)}, 2))}; invoke(t133294, NM(16), SITE(90727), t133295, uint32_t(1)); }); }))}; invoke(t133290, NM(2), SITE(90728), t133291, uint32_t(1)); }); });
}
}
} }
return p_62288;
}
// floods 51998
Value w10048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63429 = c[0]; Value b_63430 = c[1]; 
Value out10_63431 = Value(array()); double G17_63432 = 900.0; Value w_63433 = get(self, NM(150), SITE(92246));
if (less(get(get(self, NM(392), SITE(92247)), NM(282), SITE(92248)), Value(2.0), 0)) {
return out10_63431;
}
{ double i_63434 = (std::floor((num(a2_63429) / G17_63432)) - 1.0);
for (; ({ double t135715 = i_63434; (t135715 <= (std::floor((num(b_63430) / G17_63432)) + 1.0)); }); (i_63434 = (i_63434 + 1.0))) {
{
Box* d_63435 = box(({ const Value t135716 = get(self, NM(2975), SITE(92249)); ({ const Value t135717[] = {Value(i_63434)}; invoke(t135716, NM(197), SITE(92250), t135717, uint32_t(1)); }); }));
if (({ Value t135718 = d_63435->v; equal(t135718, ({ 0.0; undefined; })); })) {
{
(void)(d_63435->v = null);
Value lo_63440 = Value(1000000000.0); Value at15_63441 = Value(0.0);
{ double q2_63444 = 0.0;
for (; (q2_63444 <= G17_63432); (void)(q2_63444 = (q2_63444 + 30.0))) {
{
Value h4_63445 = ({ const Value t135720 = w_63433; ({ const Value t135721[] = {Value(({ double t135722 = (i_63434 * G17_63432); (t135722 + q2_63444); }))}; invoke(t135720, NM(42), SITE(92251), t135721, uint32_t(1)); }); });
if (less(h4_63445, lo_63440, 0)) {
{
(void)(lo_63440 = h4_63445);
(void)(at15_63441 = Value(({ double t135723 = (i_63434 * G17_63432); (t135723 + q2_63444); })));
}
}
}
} }
{ double e_63446 = 15.0;
for (; (e_63446 > 0.4); (void)(e_63446 = (e_63446 / 2.0))) {
for (Walk t135725(listed({Value(({ Value t135726 = at15_63441; (num(t135726) - e_63446); })), ({ Value t135727 = at15_63441; add(t135727, Value(e_63446)); })})); t135725.next();) { Value q2_63447 = t135725.now();
if (({ Value t135730 = ({ const Value t135728 = w_63433; ({ const Value t135729[] = {q2_63447}; invoke(t135728, NM(42), SITE(92252), t135729, uint32_t(1)); }); }); less(t135730, lo_63440, 0); })) {
{
(void)(lo_63440 = ({ const Value t135731 = w_63433; ({ const Value t135732[] = {q2_63447}; invoke(t135731, NM(42), SITE(92253), t135732, uint32_t(1)); }); }));
(void)(at15_63441 = q2_63447);
}
}
}
} }
Value p_63442 = ({ const Value t135733 = w_63433; ({ const Value t135734[] = {at15_63441, Value(12.0)}; invoke(t135733, NM(54), SITE(92254), t135734, uint32_t(2)); }); }); double slope2_63443 = ({ double t135740 = ({ Value t135739 = ({ const Value t135735 = w_63433; ({ const Value t135736[] = {Value((num(at15_63441) - 120.0))}; invoke(t135735, NM(42), SITE(92255), t135736, uint32_t(1)); }); }); Jmin(num(t135739), num(({ const Value t135737 = w_63433; ({ const Value t135738[] = {add(at15_63441, Value(120.0))}; invoke(t135737, NM(42), SITE(92256), t135738, uint32_t(1)); }); }))); }); (t135740 - num(lo_63440)); });
if ((((((((({ Value t135741 = at15_63441; less(t135741, Value(((i_63434 * G17_63432) + 30.0)), 1); }) && ({ Value t135742 = at15_63441; less(t135742, Value((((i_63434 * G17_63432) + G17_63432) - 30.0)), 0); })) && (slope2_63443 > 0.5)) && !truthy(get(p_63442, NM(482), SITE(92257)))) && !truthy(get(p_63442, NM(517), SITE(92258)))) && !truthy(get(p_63442, NM(130), SITE(92259)))) && !truthy(lengthOf(({ const Value t135743 = w_63433; ({ const Value t135744[] = {Value((num(at15_63441) - 160.0)), add(at15_63441, Value(160.0)), TX(41)}; invoke(t135743, NM(75), SITE(92260), t135744, uint32_t(3)); }); }), SITE(92261)))) && less(get(p_63442, NM(42), SITE(92262)), Value(1500.0), 0))) {
(void)(d_63435->v = made(SHAPE(1613), {at15_63441, lo_63440}));
}
if (less(get(get(self, NM(2975), SITE(92263)), NM(198), SITE(92264)), Value(60.0), 1)) {
(void)({ const Value t135745 = get(self, NM(2975), SITE(92265)); invoke(t135745, NM(199), SITE(92266), nullptr, uint32_t(0)); });
}
(void)({ const Value t135746 = get(self, NM(2975), SITE(92267)); ({ const Value t135747[] = {Value(i_63434), d_63435->v}; invoke(t135746, NM(200), SITE(92268), t135747, uint32_t(2)); }); });
}
}
if (!truthy(d_63435->v)) {
continue;
}
Value top3_63436 = ({ Value t135748 = get(d_63435->v, NM(608), SITE(92269)); add(t135748, Value((num(get(get(self, NM(392), SITE(92270)), NM(282), SITE(92271))) / 100.0))); }); double l_63438 = f10049((-1.0), w_63433, d_63435, top3_63436); double r_63439 = f10049(1.0, w_63433, d_63435, top3_63436);
if (((less(add(get(d_63435->v, NM(78), SITE(92272)), Value(r_63439)), a2_63429, 1) && less(Value((num(get(d_63435->v, NM(78), SITE(92273))) - l_63438)), b_63430, 0)) && ((l_63438 + r_63439) > 6.0))) {
(void)({ const Value t135749 = out10_63431; ({ const Value t135750[] = {made(SHAPE(1614), {get(d_63435->v, NM(78), SITE(92274)), Value((num(get(d_63435->v, NM(78), SITE(92275))) - l_63438)), add(get(d_63435->v, NM(78), SITE(92276)), Value(r_63439)), top3_63436})}; invoke(t135749, NM(2), SITE(92277), t135750, uint32_t(1)); }); });
}
}
} }
return out10_63431;
}
// heavyOf 53254
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value o_63953 = c[0]; 
return (({ Value t137394 = get(o_63953, NM(479), SITE(93548)); equal(t137394, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t137386[] = {Value(({ double t137393 = ({ double t137392 = ({ double t137391 = ({ double t137389 = (1.05 * num(({ const Value t137387[] = {Value(({ Value t137388 = get(o_63953, NM(134), SITE(93541)); (num(t137388) * (1.0 - num(get(o_63953, NM(1036), SITE(93542))))); })), Value(0.2), Value(1.0)}; call(G.ease_259, undefined, t137387, uint32_t(3)); }))); (t137389 + (0.3 * num(get(o_63953, NM(479), SITE(93543))))); }); (t137391 + ({ double t137390 = (0.42 * num(get(o_63953, NM(1201), SITE(93544)))); (t137390 * (1.0 - num(get(o_63953, NM(1382), SITE(93545))))); })); }); (t137392 + (0.5 * num(get(o_63953, NM(1291), SITE(93546))))); }); (t137393 + (0.4 * num(get(o_63953, NM(1382), SITE(93547))))); }))}; call(G.clamp4_256, undefined, t137386, uint32_t(1)); }));
}
// blade 53308
Value w10154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_63969 = c[0]; Value i_63970 = c[1]; 
Value W9_63971 = get(self, NM(924), SITE(93613));
if ((!truthy(get(W9_63971, NM(2986), SITE(93614))) || !truthy(get(self, NM(2341), SITE(93615))))) {
return Value(0.0);
}
double u_63972 = ({ Value t137458 = get(W9_63971, NM(1308), SITE(93616)); (num(t137458) * (1.0 + ({ Value t137457 = get(W9_63971, NM(1827), SITE(93617)); (num(t137457) * num(({ const Value t137454 = W9_63971; ({ const Value t137455[] = {Value(({ double t137456 = (num(X_63969) - num(get(W9_63971, NM(78), SITE(93618)))); (t137456 * num(get(self, NM(919), SITE(93619)))); }))}; invoke(t137454, NM(2986), SITE(93620), t137455, uint32_t(1)); }); }))); }))); }); double l_63973 = (((0.0022 * u_63972) * u_63972) / (1.0 + ((0.0026 * u_63972) * u_63972)));
return Value(((l_63973 < 0.01) ? 0.0 : ({ double t137462 = (l_63973 * num(get(self, NM(2974), SITE(93621)))); (t137462 * (1.0 + (0.4 * std::sin(({ double t137461 = ({ Value t137460 = get(self, NM(154), SITE(93622)); (num(t137460) * (4.4 + (0.8 * num(({ const Value t137459[] = {Value((num(i_63970) * 0.37))}; call(G.frac2_1746, undefined, t137459, uint32_t(1)); }))))); }); (t137461 + (num(i_63970) * 1.7)); }))))); })));
}
// road 53478
Value w10169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64117 = c[0]; Value R5_64118 = c[1]; 
const Value t137699 = K_64117; needObject(t137699); Value c2_64119 = get(t137699, NM(160), SITE(93864)); Value box10_64120 = get(t137699, NM(113), SITE(93865)); Value right_64121 = get(t137699, NM(327), SITE(93866)); Value css12_64122 = get(t137699, NM(263), SITE(93867)); Value mixc17_64123 = get(t137699, NM(264), SITE(93868)); Value L3_64124 = get(t137699, NM(192), SITE(93869)); Value here3_64125 = get(t137699, NM(151), SITE(93870)); Value PX_64126 = get(t137699, NM(323), SITE(93871)); Value PY_64127 = get(t137699, NM(324), SITE(93872)); Value world_64128 = get(t137699, NM(150), SITE(93873)); Value WHITE34_64129 = get(t137699, NM(1162), SITE(93874)); Value smear_64130 = get(t137699, NM(398), SITE(93875)); Value W9_64131 = get(self, NM(924), SITE(93876)); Value g_64132 = get(W9_64131, NM(392), SITE(93877));
if (truthy(get(here3_64125, NM(482), SITE(93878)))) {
return undefined;
}
Value wet7_64133 = get(here3_64125, NM(520), SITE(93879)); Value sky2_64134 = ({ const Value t137700[] = {get(L3_64124, NM(303), SITE(93880)), WHITE34_64129, Value((0.18 * num(get(L3_64124, NM(293), SITE(93881)))))}; call(mixc17_64123, undefined, t137700, uint32_t(3)); }); Value hh_64135 = ({ const Value t137701[] = {get(here3_64125, NM(42), SITE(93882)), get(R5_64118, NM(1510), SITE(93883))}; call(PY_64127, undefined, t137701, uint32_t(2)); }); Value hn_64136 = ({ const Value t137702[] = {get(here3_64125, NM(42), SITE(93884)), Value(28.1)}; call(PY_64127, undefined, t137702, uint32_t(2)); });
(void)({ const Value t137703 = TX(320); set(c2_64119, NM(178), t137703, SITE(93885)); t137703; });

if (less(wet7_64133, Value(0.05), 1)) {
{
Value d_64145 = ({ const Value t137704 = c2_64119; ({ const Value t137705[] = {Value(0.0), Value((num(hh_64135) - 3.0)), Value(0.0), add(hn_64136, Value(3.0))}; invoke(t137704, NM(295), SITE(93886), t137705, uint32_t(4)); }); });
double mud_64146 = (1.0 - ({ double t137708 = (0.85 * num(({ const Value t137706 = get(R5_64118, NM(60), SITE(93887)); ({ const Value t137707[] = {Value(function(w10174, "", 2, {}, 2)), Value(0.0)}; invoke(t137706, NM(470), SITE(93888), t137707, uint32_t(2)); }); }))); (t137708 / num(lengthOf(get(R5_64118, NM(60), SITE(93889)), SITE(93890)))); }));
(void)({ const Value t137709 = d_64145; ({ const Value t137710[] = {Value(0.0), ({ const Value t137711[] = {sky2_64134, Value(((0.34 * num(wet7_64133)) * mud_64146))}; call(css12_64122, undefined, t137711, uint32_t(2)); })}; invoke(t137709, NM(45), SITE(93891), t137710, uint32_t(2)); }); });
(void)({ const Value t137712 = d_64145; ({ const Value t137713[] = {Value(1.0), ({ const Value t137714[] = {({ const Value t137715[] = {get(L3_64124, NM(13), SITE(93892)), get(L3_64124, NM(79), SITE(93893)), Value(0.5)}; call(mixc17_64123, undefined, t137715, uint32_t(3)); }), Value(((0.34 * num(wet7_64133)) * mud_64146))}; call(css12_64122, undefined, t137714, uint32_t(2)); })}; invoke(t137712, NM(45), SITE(93894), t137713, uint32_t(2)); }); });
(void)({ Value t137716 = get(R5_64118, NM(1425), SITE(93895)); f10173(t137716, get(R5_64118, NM(1426), SITE(93896)), c2_64119, R5_64118); });
(void)({ const Value t137717 = d_64145; set(c2_64119, NM(27), t137717, SITE(93897)); t137717; });
(void)({ const Value t137718 = c2_64119; invoke(t137718, NM(182), SITE(93898), nullptr, uint32_t(0)); });
double line9_64147 = ((less(get(here3_64125, NM(134), SITE(93901)), Value(0.04), 0) && less(get(here3_64125, NM(1307), SITE(93902)), Value(0.1), 0)) ? ({ Value t137721 = ({ const Value t137719[] = {Value((0.24 - num(get(g_64132, NM(539), SITE(93899))))), Value(0.0), Value(0.2)}; call(G.ease_259, undefined, t137719, uint32_t(3)); }); (num(t137721) * num(({ const Value t137720[] = {get(g_64132, NM(539), SITE(93900)), Value(0.002), Value(0.05)}; call(G.ease_259, undefined, t137720, uint32_t(3)); }))); }) : 0.0);
if (((line9_64147 > 0.03) && less(smear_64130, Value(9.0), 0))) {
{
(void)({ const Value t137724 = ({ const Value t137722[] = {({ const Value t137723[] = {get(R5_64118, NM(1342), SITE(93903)), WHITE34_64129, Value(0.08)}; call(mixc17_64123, undefined, t137723, uint32_t(3)); }), Value((0.7 * line9_64147))}; call(css12_64122, undefined, t137722, uint32_t(2)); }); set(c2_64119, NM(27), t137724, SITE(93904)); t137724; });
for (Walk t137725(({ const Value t137726 = R5_64118; invoke(t137726, NM(1532), SITE(93905), nullptr, uint32_t(0)); })); t137725.next();) { Value z_64150 = t137725.now();
{
(void)f10170(z_64150, 0.3, c2_64119, R5_64118);
(void)({ const Value t137727 = c2_64119; invoke(t137727, NM(182), SITE(93906), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_64132, NM(2961), SITE(93907)), Value(0.05), 1) || less(get(here3_64125, NM(2959), SITE(93908)), Value(0.03), 1))) {
{
(void)({ Value t137728 = get(R5_64118, NM(1425), SITE(93909)); f10173(t137728, get(R5_64118, NM(1426), SITE(93910)), c2_64119, R5_64118); });
(void)({ const Value t137732 = ({ const Value t137729[] = {({ const Value t137730[] = {get(L3_64124, NM(303), SITE(93911)), WHITE34_64129, Value(0.5)}; call(mixc17_64123, undefined, t137730, uint32_t(3)); }), Value(({ double t137731 = (0.16 * num(get(g_64132, NM(2961), SITE(93912)))); (t137731 + (0.22 * num(get(here3_64125, NM(2959), SITE(93913))))); }))}; call(css12_64122, undefined, t137729, uint32_t(2)); }); set(c2_64119, NM(27), t137732, SITE(93914)); t137732; });
(void)({ const Value t137733 = c2_64119; invoke(t137733, NM(182), SITE(93915), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_64125, NM(1307), SITE(93916)), Value(0.02), 1)) {
{
Value q2_64151 = ({ const Value t137734[] = {get(here3_64125, NM(1307), SITE(93917)), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t137734, uint32_t(3)); }); Value snow2_64152 = ({ const Value t137735[] = {get(L3_64124, NM(79), SITE(93918)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t137736 = (0.22 + (0.16 * num(get(L3_64124, NM(351), SITE(93919))))); (t137736 + (0.62 * num(get(L3_64124, NM(293), SITE(93920))))); }))}; call(mixc17_64123, undefined, t137735, uint32_t(3)); });
(void)({ Value t137737 = get(R5_64118, NM(1425), SITE(93921)); f10173(t137737, get(R5_64118, NM(1426), SITE(93922)), c2_64119, R5_64118); });
(void)({ const Value t137739 = ({ const Value t137738[] = {snow2_64152, Value((0.9 * num(q2_64151)))}; call(css12_64122, undefined, t137738, uint32_t(2)); }); set(c2_64119, NM(27), t137739, SITE(93923)); t137739; });
(void)({ const Value t137740 = c2_64119; invoke(t137740, NM(182), SITE(93924), nullptr, uint32_t(0)); });
Value slush_64153 = ({ const Value t137741[] = {snow2_64152, get(R5_64118, NM(1342), SITE(93925)), Value((0.95 - (0.25 * num(({ const Value t137742[] = {get(here3_64125, NM(1307), SITE(93926)), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t137742, uint32_t(3)); })))))}; call(mixc17_64123, undefined, t137741, uint32_t(3)); });
(void)({ const Value t137745 = ({ const Value t137743[] = {slush_64153, Value((0.9 * (1.0 - (0.35 * num(({ const Value t137744[] = {get(here3_64125, NM(1307), SITE(93927)), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t137744, uint32_t(3)); }))))))}; call(css12_64122, undefined, t137743, uint32_t(2)); }); set(c2_64119, NM(27), t137745, SITE(93928)); t137745; });
for (Walk t137746(({ const Value t137747 = R5_64118; invoke(t137747, NM(1532), SITE(93929), nullptr, uint32_t(0)); })); t137746.next();) { Value z_64154 = t137746.now();
{
(void)f10170(z_64154, 0.24, c2_64119, R5_64118);
(void)({ const Value t137748 = c2_64119; invoke(t137748, NM(182), SITE(93930), nullptr, uint32_t(0)); });
}
}
{
Value grit_64155 = ({ const Value t137749[] = {snow2_64152, ({ const Value t137750 = L3_64124; ({ const Value t137751[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t137750, NM(297), SITE(93931), t137751, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_64123, undefined, t137749, uint32_t(3)); }); Value n3_64156 = get(R5_64118, NM(1338), SITE(93932)); Value dX_64157 = get(R5_64118, NM(1336), SITE(93933));
(void)({ const Value t137753 = ({ const Value t137752[] = {grit_64155, Value((0.34 * num(q2_64151)))}; call(css12_64122, undefined, t137752, uint32_t(2)); }); set(c2_64119, NM(27), t137753, SITE(93934)); t137753; });
(void)({ Value t137754 = Value(function(w10176, "", 1, {R5_64118}, 2)); Value t137755 = Value(function(w10177, "", 1, {R5_64118}, 2)); f10175(t137754, t137755, G.sanded_1616, c2_64119, K_64117, dX_64157, n3_64156, PX_64126, PY_64127, world_64128); });
(void)({ const Value t137757 = ({ const Value t137756[] = {grit_64155, Value((0.42 * num(q2_64151)))}; call(css12_64122, undefined, t137756, uint32_t(2)); }); set(c2_64119, NM(27), t137757, SITE(93935)); t137757; });
Value some2_64159 = Value(function(w10178, "some2", 1, {world_64128}, 2));
(void)({ Value t137758 = Value(function(w10179, "", 1, {R5_64118}, 2)); f10175(t137758, Value(function(w10180, "", 1, {R5_64118}, 2)), some2_64159, c2_64119, K_64117, dX_64157, n3_64156, PX_64126, PY_64127, world_64128); });
(void)({ Value t137759 = Value(function(w10181, "", 1, {R5_64118}, 2)); f10175(t137759, Value(function(w10182, "", 1, {R5_64118}, 2)), some2_64159, c2_64119, K_64117, dX_64157, n3_64156, PX_64126, PY_64127, world_64128); });
}
(void)({ const Value t137762 = ({ const Value t137760[] = {({ const Value t137761[] = {snow2_64152, get(L3_64124, NM(13), SITE(93936)), Value(0.25)}; call(mixc17_64123, undefined, t137761, uint32_t(3)); }), Value((0.5 * num(q2_64151)))}; call(css12_64122, undefined, t137760, uint32_t(2)); }); set(c2_64119, NM(27), t137762, SITE(93937)); t137762; });
(void)({ const Value t137763 = c2_64119; invoke(t137763, NM(180), SITE(93938), nullptr, uint32_t(0)); });
for (Walk t137764(({ Arr* t137766 = array(2); spread(t137766, (truthy(get(K_64117, NM(441), SITE(93939))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t137766->push(listed({Value(28.4), Value(0.16)})); Value{t137766}; })); t137764.next();) { const Value t137765 = listOf(t137764.now()); Value z_64177 = element(t137765, 0.0); Value up6_64178 = element(t137765, 1.0);
{
double m3_64179 = ({ Value t137767 = get(K_64117, NM(202), SITE(93940)); (num(t137767) / num(add(z_64177, get(K_64117, NM(314), SITE(93941))))); });
{ double X_64180 = (std::floor((num(get(K_64117, NM(148), SITE(93942))) / 2.6)) * 2.6);
for (; ({ double t137769 = X_64180; less(Value(t137769), get(K_64117, NM(149), SITE(93943)), 0); }); (void)(X_64180 = (X_64180 + 2.6))) {
{
Value h4_64181 = ({ const Value t137770[] = {get(world_64128, NM(137), SITE(93944)), Value((2110.0 + double(i32(num(z_64177)) | i32(0.0)))), Value(Jround((X_64180 / 2.6)))}; call(G.hash_260, undefined, t137770, uint32_t(3)); });
(void)({ const Value t137771 = c2_64119; ({ const Value t137772[] = {({ const Value t137773[] = {Value(({ double t137775 = X_64180; (t137775 + (2.6 * num(({ const Value t137774[] = {get(world_64128, NM(137), SITE(93945)), Value((2112.0 + double(i32(num(z_64177)) | i32(0.0)))), Value(Jround((X_64180 / 2.6)))}; call(G.hash_260, undefined, t137774, uint32_t(3)); })))); })), z_64177}; call(PX_64126, undefined, t137773, uint32_t(2)); }), ({ const Value t137776[] = {({ Value t137779 = ({ const Value t137777 = world_64128; ({ const Value t137778[] = {Value(X_64180)}; invoke(t137777, NM(42), SITE(93946), t137778, uint32_t(1)); }); }); add(t137779, Value((num(up6_64178) * num(h4_64181)))); }), z_64177}; call(PY_64127, undefined, t137776, uint32_t(2)); }), Value(({ double t137780 = ((0.7 + (1.6 * num(h4_64181))) * m3_64179); (t137780 + ((num(smear_64130) * m3_64179) * 0.3)); })), Value(Jmax(0.8, ((num(up6_64178) * num(h4_64181)) * m3_64179)))}; invoke(t137771, NM(245), SITE(93947), t137772, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t137781 = c2_64119; invoke(t137781, NM(182), SITE(93948), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_64125, NM(821), SITE(93949)), Value(0.03), 1)) {
{
Value sand3_64182 = ({ const Value t137782 = L3_64124; ({ const Value t137783[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t137782, NM(297), SITE(93950), t137783, uint32_t(1)); }); }); Value z0_64183 = element(get(R5_64118, NM(1426), SITE(93951)), 0.0); double dz__64184 = (num(get(R5_64118, NM(1510), SITE(93952))) - 28.0); double cell3_64185 = 9.0;
(void)({ const Value t137784 = c2_64119; invoke(t137784, NM(180), SITE(93953), nullptr, uint32_t(0)); });
{ double e_64186 = 0.0;
for (; (e_64186 < 7.0); (e_64186 = (e_64186 + 1.0))) {
{
Value z_64187 = add(z0_64183, Value(((dz__64184 * (e_64186 + 0.5)) / 7.0))); double m3_64188 = ({ Value t137786 = get(K_64117, NM(202), SITE(93954)); (num(t137786) / num(add(z_64187, get(K_64117, NM(314), SITE(93955))))); }); double run9_64189 = ({ double t137788 = (num(get(self, NM(1228), SITE(93956))) * 0.22); (t137788 * (0.8 + (0.4 * num(({ const Value t137787[] = {Value(2.0), Value(e_64186)}; call(G.hash_260, undefined, t137787, uint32_t(2)); }))))); });
{ double i_64190 = std::floor((num(add(get(K_64117, NM(148), SITE(93957)), Value(run9_64189))) / cell3_64185));
for (; ({ double t137790 = i_64190; (t137790 <= (num(add(get(K_64117, NM(149), SITE(93958)), Value(run9_64189))) / cell3_64185)); }); (i_64190 = (i_64190 + 1.0))) {
{
double q2_64191 = ({ double t137792 = (num(({ const Value t137791[] = {get(world_64128, NM(137), SITE(93959)), Value((2120.0 + e_64186)), Value(i_64190)}; call(G.hash_260, undefined, t137791, uint32_t(3)); })) - 1.0); (t137792 + (0.85 * num(get(here3_64125, NM(821), SITE(93960))))); });
if ((q2_64191 < 0.0)) {
continue;
}
double X_64192 = ({ double t137794 = ((i_64190 * cell3_64185) - run9_64189); (t137794 + (cell3_64185 * num(({ const Value t137793[] = {get(world_64128, NM(137), SITE(93961)), Value((2131.0 + (7.0 * e_64186))), Value(i_64190)}; call(G.hash_260, undefined, t137793, uint32_t(3)); })))); }); double l_64193 = ((2.0 + (9.0 * q2_64191)) * (1.0 + (num(smear_64130) * 0.3))); Value x_64194 = ({ const Value t137795[] = {Value(X_64192), z_64187}; call(PX_64126, undefined, t137795, uint32_t(2)); }); Value y_64195 = ({ const Value t137796[] = {({ const Value t137797 = world_64128; ({ const Value t137798[] = {Value(X_64192)}; invoke(t137797, NM(42), SITE(93962), t137798, uint32_t(1)); }); }), z_64187}; call(PY_64127, undefined, t137796, uint32_t(2)); }); double t_64196 = Jmax(0.7, (((0.1 + (0.22 * q2_64191)) * m3_64188) * 0.5));
(void)({ const Value t137799 = c2_64119; ({ const Value t137800[] = {Value((num(x_64194) - (l_64193 * m3_64188))), y_64195}; invoke(t137799, NM(187), SITE(93963), t137800, uint32_t(2)); }); });
(void)({ const Value t137801 = c2_64119; ({ const Value t137802[] = {x_64194, Value((num(y_64195) - t_64196)), add(x_64194, Value(((l_64193 * m3_64188) * 0.6))), y_64195}; invoke(t137801, NM(243), SITE(93964), t137802, uint32_t(4)); }); });
(void)({ const Value t137803 = c2_64119; ({ const Value t137804[] = {x_64194, add(y_64195, Value((t_64196 * 0.8))), Value((num(x_64194) - (l_64193 * m3_64188))), y_64195}; invoke(t137803, NM(243), SITE(93965), t137804, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t137806 = ({ const Value t137805[] = {sand3_64182, Value((0.34 + (0.3 * num(get(here3_64125, NM(821), SITE(93966))))))}; call(css12_64122, undefined, t137805, uint32_t(2)); }); set(c2_64119, NM(27), t137806, SITE(93967)); t137806; });
(void)({ const Value t137807 = c2_64119; invoke(t137807, NM(182), SITE(93968), nullptr, uint32_t(0)); });
{ double i_64197 = 0.0;
for (; (i_64197 < 5.0); (i_64197 = (i_64197 + 1.0))) {
{
double G17_64198 = (50.0 + (35.0 * num(({ const Value t137809[] = {Value(43.0), Value(i_64197)}; call(G.hash_260, undefined, t137809, uint32_t(2)); })))); const Value t137813 = listOf(({ const Value t137810[] = {({ const Value t137811[] = {Value(42.0), Value(i_64197)}; call(G.hash_260, undefined, t137811, uint32_t(2)); }), Value(G17_64198), ({ Value t137812 = get(self, NM(78), SITE(93969)); add(t137812, get(self, NM(1228), SITE(93970))); })}; call(G.pass_1745, undefined, t137810, uint32_t(3)); })); Value d_64199 = element(t137813, 0.0); Value j_64200 = element(t137813, 1.0); double X_64201 = (num(d_64199) - (G17_64198 * 0.35)); Value z_64202 = add(z0_64183, Value((dz__64184 * num(({ const Value t137814[] = {Value(41.0), Value(i_64197), j_64200}; call(G.hash_260, undefined, t137814, uint32_t(3)); }))))); double m3_64203 = ({ Value t137815 = get(K_64117, NM(202), SITE(93971)); (num(t137815) / num(add(z_64202, get(K_64117, NM(314), SITE(93972))))); }); Value q2_64204 = ({ const Value t137816[] = {Value(44.0), Value(i_64197), j_64200}; call(G.hash_260, undefined, t137816, uint32_t(3)); });
(void)({ Value t137821 = ({ const Value t137817[] = {add(get(self, NM(78), SITE(93973)), Value(X_64201)), z_64202}; call(PX_64126, undefined, t137817, uint32_t(2)); }); Value t137822 = ({ const Value t137818[] = {({ Value t137819 = add(get(here3_64125, NM(42), SITE(93974)), Value(0.15)); add(t137819, Value((0.2 * num(q2_64204)))); }), z_64202}; call(PY_64127, undefined, t137818, uint32_t(2)); }); double t137823 = ((5.0 + (10.0 * num(q2_64204))) * m3_64203); double t137824 = ((0.3 + (0.4 * num(({ const Value t137820[] = {Value(45.0), Value(i_64197), j_64200}; call(G.hash_260, undefined, t137820, uint32_t(3)); })))) * m3_64203); f1856(c2_64119, t137821, t137822, Value(t137823), Value(t137824), sand3_64182, Value((0.42 * num(get(here3_64125, NM(821), SITE(93975)))))); });
}
} }
}
}
(void)({ const Value t137825 = self; ({ const Value t137826[] = {K_64117, R5_64118}; invoke(t137825, NM(1895), SITE(93976), t137826, uint32_t(2)); }); });
(void)({ const Value t137827 = self; ({ const Value t137828[] = {K_64117, R5_64118}; invoke(t137827, NM(282), SITE(93977), t137828, uint32_t(2)); }); });
return undefined;
}
// wide4 53889
double f10199(Value z_64514, Value box10_64499, double E2_64505, Value f3_64500) { 
return ((({ Value t138441 = get(box10_64499, NM(4), SITE(94533)); (num(t138441) * num(add(z_64514, Value(E2_64505)))); }) / num(f3_64500)) + 6.0);
}
// litter 54082
Value w10210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64776 = c[0]; Value A3_64777 = c[1]; 
const Value t138822 = K_64776; needObject(t138822); Value c2_64778 = get(t138822, NM(160), SITE(94798)); Value css12_64779 = get(t138822, NM(263), SITE(94799)); Value L3_64780 = get(t138822, NM(192), SITE(94800)); Value here3_64781 = get(t138822, NM(151), SITE(94801)); Value f3_64782 = get(t138822, NM(202), SITE(94802)); Value dz_64783 = get(t138822, NM(314), SITE(94803)); Value PX_64784 = get(t138822, NM(323), SITE(94804)); Value PY_64785 = get(t138822, NM(324), SITE(94805)); Value world_64786 = get(t138822, NM(150), SITE(94806)); Value box10_64787 = get(t138822, NM(113), SITE(94807)); Value time_64788 = get(t138822, NM(154), SITE(94808)); Value W9_64789 = get(self, NM(924), SITE(94809));
if (!truthy(get(W9_64789, NM(2986), SITE(94810)))) {
return undefined;
}
Value l_64790 = f1853(K_64776, W9_64789, get(K_64776, NM(78), SITE(94811))); double down5_64791 = std::cos(num(get(W9_64789, NM(131), SITE(94812))));
double e_64792 = 0.0;
for (Walk t138823(l_64790); t138823.next();) { Value q2_64793 = t138823.now();
{
(e_64792 = (e_64792 + 1.0));
double N8_64794 = Jmax(1.0, Jround(({ double t138824 = (num(get(q2_64793, NM(146), SITE(94813))) * 0.17); (t138824 * num(get(self, NM(1041), SITE(94814)))); })));
{ double k_64795 = 0.0;
for (; ({ double t138826 = k_64795; less(Value(t138826), lengthOf(get(q2_64793, NM(1310), SITE(94815)), SITE(94816)), 0); }); (k_64795 = (k_64795 + 1.0))) {
{
(void)({ const Value t138827 = c2_64778; invoke(t138827, NM(180), SITE(94817), nullptr, uint32_t(0)); });
{ Value i_64796 = Value(k_64795);
for (; less(i_64796, Value(N8_64794), 0); (void)(i_64796 = ({ Value t138828 = i_64796; add(t138828, lengthOf(get(q2_64793, NM(1310), SITE(94818)), SITE(94819))); }))) {
{
Value id_64797 = ({ Value t138830 = i_64796; add(t138830, Value((100.0 * e_64792))); }); double z_64798 = (18.0 + (44.0 * num(({ const Value t138831[] = {Value(51.0), id_64797}; call(G.hash_260, undefined, t138831, uint32_t(2)); })))); double m3_64799 = (num(f3_64782) / num(add(Value(z_64798), dz_64783))); double G17_64800 = (((num(get(box10_64787, NM(4), SITE(94820))) * (z_64798 + 26.0)) / num(f3_64782)) + 8.0); double X02_64801 = (num(({ Value t138834 = get(K_64776, NM(78), SITE(94821)); add(t138834, Value((({ Value t138833 = get(box10_64787, NM(7), SITE(94822)); (num(t138833) - num(({ const Value t138832[] = {get(K_64776, NM(78), SITE(94823)), Value(1.0)}; call(PX_64784, undefined, t138832, uint32_t(2)); }))); }) / m3_64799))); })) - 4.0); Value die2_64802 = ({ const Value t138835[] = {Value(53.0), id_64797}; call(G.hash_260, undefined, t138835, uint32_t(2)); }); const Value t138839 = listOf(({ const Value t138836[] = {({ const Value t138837[] = {Value(52.0), id_64797}; call(G.hash_260, undefined, t138837, uint32_t(2)); }), Value(G17_64800), Value((({ Value t138838 = get(self, NM(1228), SITE(94824)); (num(t138838) * (0.7 + (0.3 * num(die2_64802)))); }) + X02_64801))}; call(G.pass_1745, undefined, t138836, uint32_t(3)); })); Value d_64803 = element(t138839, 0.0); Value j_64804 = element(t138839, 1.0); Value X_64805 = add(Value(X02_64801), d_64803);
if (((z_64798 > 27.4) && (z_64798 < 36.6))) {
continue;
}
Value come_64806 = Value(1.0); double up6_64807 = 0.0;
Value r_64808 = ({ const Value t138840[] = {Value(55.0), id_64797, j_64804}; call(G.hash_260, undefined, t138840, uint32_t(3)); });
if (truthy(get(q2_64793, NM(553), SITE(94825)))) {
{
Value u_64815 = ({ const Value t138841[] = {Value(({ double t138843 = ({ double t138842 = (num(time_64788) * 0.045); (t138842 * (0.7 + (0.6 * num(die2_64802)))); }); (t138843 + (num(die2_64802) * 7.0)); }))}; call(G.frac2_1746, undefined, t138841, uint32_t(1)); });
if (less(u_64815, get(q2_64793, NM(61), SITE(94826)), 1)) {
continue;
}
double v_64816 = (num(u_64815) / num(get(q2_64793, NM(61), SITE(94827))));
(void)(come_64806 = Value(({ Value t138846 = ({ const Value t138844[] = {Value(v_64816), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t138844, uint32_t(3)); }); (num(t138846) * (1.0 - num(({ const Value t138845[] = {Value(v_64816), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t138845, uint32_t(3)); })))); })));
(void)(up6_64807 = ({ double t138848 = ({ Value t138847 = get(q2_64793, NM(455), SITE(94828)); (num(t138847) * (0.35 + (0.65 * num(r_64808)))); }); (t138848 - ((equal(get(q2_64793, NM(57), SITE(94829)), TX(1703)) ? 0.3 : (0.8 * 4.9)) * v_64816)); }));
if ((up6_64807 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_64806 = ({ const Value t138849[] = {({ Value t138852 = ({ const Value t138850 = W9_64789; ({ const Value t138851[] = {Value(((-(num(X_64805) - num(get(K_64776, NM(78), SITE(94830))))) * down5_64791))}; invoke(t138850, NM(2986), SITE(94831), t138851, uint32_t(1)); }); }); add(t138852, Value((0.3 * (num(die2_64802) - 0.5)))); }), get(q2_64793, NM(608), SITE(94832)), get(q2_64793, NM(609), SITE(94833))}; call(G.ease_259, undefined, t138849, uint32_t(3)); }));
if (less(come_64806, Value(0.05), 0)) {
continue;
}
(void)(up6_64807 = (0.05 + ({ double t138855 = ({ double t138854 = ((num(get(q2_64793, NM(455), SITE(94834))) * num(r_64808)) * num(r_64808)); (t138854 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t138853 = (num(time_64788) * num(add(Value(1.1), die2_64802))); add(Value(t138853), i_64796); }))))))); }); (t138855 * (0.4 + (0.6 * num(come_64806)))); })));
}
}
Value x_64809 = ({ const Value t138856[] = {X_64805, Value(z_64798)}; call(PX_64784, undefined, t138856, uint32_t(2)); }); Value y_64810 = ({ const Value t138857[] = {({ Value t138860 = ({ const Value t138858 = world_64786; ({ const Value t138859[] = {X_64805}; invoke(t138858, NM(42), SITE(94835), t138859, uint32_t(1)); }); }); add(t138860, Value(up6_64807)); }), Value(z_64798)}; call(PY_64785, undefined, t138857, uint32_t(2)); }); double a2_64811 = ({ double t138861 = Jmax(0.7, ((num(get(q2_64793, NM(198), SITE(94836))) * 3.2) * m3_64799)); (t138861 * num(come_64806)); });
if (!equal(get(q2_64793, NM(57), SITE(94837)), TX(99))) {
{
if (less(get(q2_64793, NM(198), SITE(94838)), Value(0.012), 0)) {
{
double t_64817 = Jmin(14.0, ((std::fabs((num(get(here3_64781, NM(302), SITE(94839))) - 0.0)) * 0.02) * m3_64799));
(void)({ const Value t138862 = c2_64778; ({ const Value t138863[] = {Value((num(x_64809) - t_64817)), Value((num(y_64810) - (0.5 * a2_64811))), Value((2.0 * t_64817)), Value(a2_64811)}; invoke(t138862, NM(245), SITE(94840), t138863, uint32_t(4)); }); });
}
} else {
(void)({ const Value t138864 = c2_64778; ({ const Value t138865[] = {Value((num(x_64809) - (a2_64811 * 0.5))), Value((num(y_64810) - (a2_64811 * 0.5))), Value(a2_64811), Value(a2_64811)}; invoke(t138864, NM(245), SITE(94841), t138865, uint32_t(4)); }); });
}
continue;
}
}
double o_64812 = ({ double t138867 = (num(time_64788) * (3.0 + (5.0 * num(({ const Value t138866[] = {Value(56.0), id_64797}; call(G.hash_260, undefined, t138866, uint32_t(2)); }))))); (t138867 + (num(i_64796) * 1.7)); }); double C6_64813 = (std::cos(o_64812) * a2_64811); double B13_64814 = (std::sin((o_64812 * 1.3)) * a2_64811);
(void)({ const Value t138868 = c2_64778; ({ const Value t138869[] = {Value((num(x_64809) - C6_64813)), Value((num(y_64810) - B13_64814))}; invoke(t138868, NM(187), SITE(94842), t138869, uint32_t(2)); }); });
(void)({ const Value t138870 = c2_64778; ({ const Value t138871[] = {add(x_64809, Value((B13_64814 * 0.4))), Value((num(y_64810) - (C6_64813 * 0.4)))}; invoke(t138870, NM(186), SITE(94843), t138871, uint32_t(2)); }); });
(void)({ const Value t138872 = c2_64778; ({ const Value t138873[] = {add(x_64809, Value(C6_64813)), add(y_64810, Value(B13_64814))}; invoke(t138872, NM(186), SITE(94844), t138873, uint32_t(2)); }); });
(void)({ const Value t138874 = c2_64778; ({ const Value t138875[] = {Value((num(x_64809) - (B13_64814 * 0.4))), add(y_64810, Value((C6_64813 * 0.4)))}; invoke(t138874, NM(186), SITE(94845), t138875, uint32_t(2)); }); });
(void)({ const Value t138876 = c2_64778; invoke(t138876, NM(185), SITE(94846), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t138881 = ({ const Value t138877[] = {({ const Value t138878 = L3_64780; ({ const Value t138879[] = {({ Value t138880 = get(q2_64793, NM(1310), SITE(94847)); element(t138880, k_64795); })}; invoke(t138878, NM(297), SITE(94848), t138879, uint32_t(1)); }); }), Value((equal(get(q2_64793, NM(57), SITE(94849)), TX(1702)) ? 0.45 : 0.9))}; call(css12_64779, undefined, t138877, uint32_t(2)); }); set(c2_64778, NM(27), t138881, SITE(94850)); t138881; });
(void)({ const Value t138882 = c2_64778; invoke(t138882, NM(182), SITE(94851), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// plate3 54834
Value w10285(const Call& c) { (void)c;     Value p_65109 = c[0]; Value lines5_65110 = c[1]; Value t139675 = c[2]; if (t139675.undef()) t139675 = Value(object()); Value s2_65111 = t139675; 
Value w_65112 = ({ const Value t139676 = get(s2_65111, NM(4), SITE(95311)); truthy(t139676) ? t139676 : Value(0.74); }); Value h4_65113 = ({ const Value t139677 = get(s2_65111, NM(203), SITE(95312)); truthy(t139677) ? t139677 : Value(0.3); });
(void)({ const Value t139678 = p_65109; ({ const Value t139679[] = {Value(0.0), Value(0.0), w_65112, h4_65113, ({ const Value t139680 = get(s2_65111, NM(160), SITE(95313)); truthy(t139680) ? t139680 : TX(7230); }), ({ const Value t139681 = get(s2_65111, NM(227), SITE(95314)); truthy(t139681) ? t139681 : TX(7231); }), Value(0.015), Value(0.014)}; invoke(t139678, NM(158), SITE(95315), t139679, uint32_t(8)); }); });
for (Walk t139682(listed({Value(0.03), Value((num(w_65112) - 0.03))})); t139682.next();) { Value a2_65114 = t139682.now();
(void)({ const Value t139683 = p_65109; ({ const Value t139684[] = {a2_65114, Value((num(h4_65113) - 0.03)), Value(0.009), TX(7232), Value(0.0)}; invoke(t139683, NM(143), SITE(95316), t139684, uint32_t(5)); }); });
}
(void)({ const Value t139685 = lines5_65110; ({ const Value t139686[] = {Value(function(w10286, "", 1, {p_65109, w_65112}, 2))}; invoke(t139685, NM(21), SITE(95317), t139686, uint32_t(1)); }); });
return undefined;
}
// stutter 57130
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value u_65727 = c[0]; 
return Value((less(u_65727, Value(0.0), 2) ? 0.0 : (less(u_65727, Value(1.0), 3) ? 1.0 : (less(u_65727, Value(0.22), 0) ? (num(({ const Value t140883[] = {Value((num(u_65727) / 0.22))}; call(G.S6_1933, undefined, t140883, uint32_t(1)); })) * 0.5) : (less(u_65727, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t140884[] = {Value(((num(u_65727) - 0.22) / 0.18))}; call(G.S6_1933, undefined, t140884, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t140885[] = {Value(((num(u_65727) - 0.4) / 0.6))}; call(G.S6_1933, undefined, t140885, uint32_t(1)); })))))))));
}
// function 57816
Value w10489(const Call& c) { (void)c;     Value r_65988 = c[0]; 
return get(r_65988, NM(488), SITE(96440));
}
// row 57868
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66019 = c[0]; Value f3_66020 = c[1]; Value i_66021 = c[2]; 
Value r_66022 = element(get(self, NM(775), SITE(96517)), n3_66019); double q2_66023 = double(i32(num(i_66021)) & i32(1023.0));
if (!equal(element(get(r_66022, NM(141), SITE(96518)), q2_66023), i_66021)) {
{
const Value t141612 = listOf(({ const Value t141609 = self; ({ const Value t141610[] = {Value((({ double t141611 = (num(i_66021) * G.STEP7_1966); (t141611 * num(element(G.Z3_1965, n3_66019))); }) / num(f3_66020))), element(G.Z3_1965, n3_66019), add(Value(700.0), n3_66019)}; invoke(t141609, NM(42), SITE(96519), t141610, uint32_t(3)); }); })); Value h4_66024 = element(t141612, 0.0); Value s2_66025 = element(t141612, 1.0);
(void)({ const Value t141613 = i_66021; put(get(r_66022, NM(141), SITE(96520)), Value(q2_66023), t141613); t141613; });
(void)({ const Value t141614 = h4_66024; put(get(r_66022, NM(203), SITE(96521)), Value(q2_66023), t141614); t141614; });
(void)({ const Value t141615 = s2_66025; put(get(r_66022, NM(488), SITE(96522)), Value(q2_66023), t141615); t141615; });
}
}
return Value(q2_66023);
}
// function 63230
Value w10571(const Call& c) { (void)c;   const double l_66531 = num(c.fn->held_()[0]);  Value __66536 = c[0]; Value e_66537 = c[1]; 
return listed({listed({Value(((-l_66531) + (num(e_66537) * 4.0))), Value(3.6)}), listed({Value(((-l_66531) + (num(e_66537) * 4.0))), Value(5.4)})});
}
// open3 64543
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value e_67360 = c[0]; 
return ({ const Value t144766 = ({ const Value t144764[] = {e_67360}; call(G.warm5_2113, undefined, t144764, uint32_t(1)); }); !truthy(t144766) ? t144766 : ({ const Value t144765[] = {e_67360}; call(G.day2_2114, undefined, t144765, uint32_t(1)); }); });
}
// milkbench 65084
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_67579 = c[0]; Value q2_67580 = c[1]; Value T5_67581 = c[2]; 
Value P15_67582 = f139(K_67579, T5_67581, undefined);
(void)({ const Value t145170 = P15_67582; ({ const Value t145171[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t145170, NM(113), SITE(98695), t145171, uint32_t(5)); }); });
(void)({ const Value t145172 = P15_67582; ({ const Value t145173[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_67582, NM(269), SITE(98696)), Value(1.2)}; invoke(t145172, NM(276), SITE(98697), t145173, uint32_t(3)); }); });
{ double e_67583 = 0.0;
for (; (e_67583 < 3.0); (e_67583 = (e_67583 + 1.0))) {
{
(void)({ const Value t145175 = P15_67582; ({ const Value t145176[] = {Value(((-1.4) + (e_67583 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t145175, NM(285), SITE(98698), t145176, uint32_t(5)); }); });
(void)({ const Value t145177 = P15_67582; ({ const Value t145178[] = {Value(((-1.27) + (e_67583 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t145177, NM(113), SITE(98699), t145178, uint32_t(5)); }); });
}
} }
(void)({ const Value t145179 = P15_67582; ({ const Value t145180[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t145179, NM(113), SITE(98700), t145180, uint32_t(5)); }); });
(void)({ const Value t145181[] = {P15_67582, TX(7530), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2138, undefined, t145181, uint32_t(7)); });
return undefined;
}
// paloverde 65930
Value w10870(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145972[] = {Value(5.0), G.paloverde_2177}; call(G.set4_2170, undefined, t145972, uint32_t(2)); });
}
// dino 67179
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value K_68584 = c[0]; Value q2_68585 = c[1]; Value T5_68586 = c[2]; 
Value P15_68587 = ({ const Value t147981[] = {K_68584, q2_68585, T5_68586}; call(G.straight_2202, undefined, t147981, uint32_t(3)); }); Value g_68588 = ({ const Value t147982 = T5_68586; ({ const Value t147983[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t147982, NM(182), SITE(100454), t147983, uint32_t(1)); }); }); Value d_68589 = ({ const Value t147984 = T5_68586; ({ const Value t147985[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t147984, NM(182), SITE(100455), t147985, uint32_t(1)); }); });
(void)({ const Value t147986 = T5_68586; ({ const Value t147987[] = {get(T5_68586, NM(7), SITE(100456)), get(T5_68586, NM(8), SITE(100457)), Value(5.0)}; invoke(t147986, NM(341), SITE(100458), t147987, uint32_t(3)); }); });
(void)({ const Value t147988 = P15_68587; ({ const Value t147989[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_68589}; invoke(t147988, NM(275), SITE(100459), t147989, uint32_t(2)); }); });
(void)({ const Value t147990 = P15_68587; ({ const Value t147991[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_68589}; invoke(t147990, NM(275), SITE(100460), t147991, uint32_t(2)); }); });
(void)({ const Value t147992 = P15_68587; ({ const Value t147993[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_68588}; invoke(t147992, NM(275), SITE(100461), t147993, uint32_t(2)); }); });
(void)({ const Value t147994 = P15_68587; ({ const Value t147995[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_68588}; invoke(t147994, NM(275), SITE(100462), t147995, uint32_t(2)); }); });
(void)({ const Value t147996 = P15_68587; ({ const Value t147997[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_68588}; invoke(t147996, NM(275), SITE(100463), t147997, uint32_t(2)); }); });
(void)({ const Value t147998 = P15_68587; ({ const Value t147999[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t148000 = K_68584; ({ const Value t148001[] = {G.BLACK8_2160, Value(0.9)}; invoke(t148000, NM(263), SITE(100464), t148001, uint32_t(2)); }); })}; invoke(t147998, NM(262), SITE(100465), t147999, uint32_t(4)); }); });
(void)({ const Value t148002 = P15_68587; ({ const Value t148003[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t148004 = K_68584; ({ const Value t148005[] = {G.BLACK8_2160, Value(0.4)}; invoke(t148004, NM(263), SITE(100466), t148005, uint32_t(2)); }); }), Value(0.9)}; invoke(t148002, NM(276), SITE(100467), t148003, uint32_t(3)); }); });
(void)({ const Value t148006 = P15_68587; ({ const Value t148007[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_68589}; invoke(t148006, NM(113), SITE(100468), t148007, uint32_t(5)); }); });
(void)({ const Value t148008 = P15_68587; ({ const Value t148009[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t148010 = T5_68586; ({ const Value t148011[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t148010, NM(182), SITE(100469), t148011, uint32_t(1)); }); })}; invoke(t148008, NM(113), SITE(100470), t148009, uint32_t(5)); }); });
(void)({ const Value t148012 = P15_68587; ({ const Value t148013[] = {TX(7652), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t148014 = K_68584; ({ const Value t148015[] = {G.BLACK8_2160, Value(0.8)}; invoke(t148014, NM(263), SITE(100471), t148015, uint32_t(2)); }); })}; invoke(t148012, NM(39), SITE(100472), t148013, uint32_t(5)); }); });
(void)({ const Value t148016 = K_68584; ({ const Value t148017[] = {add(get(q2_68585, NM(78), SITE(100473)), Value(7.6)), Value((num(get(q2_68585, NM(139), SITE(100474))) - 1.0)), ({ Obj* t148018 = object(3); copyInto(t148018, ({ const Value t148019 = K_68584; ({ const Value t148020[] = {get(q2_68585, NM(141), SITE(100475))}; invoke(t148019, NM(379), SITE(100476), t148020, uint32_t(1)); }); })); t148018->put(NM(144), TX(1291)); t148018->put(NM(145), Value((-1.0))); Value{t148018}; })}; invoke(t148016, NM(157), SITE(100477), t148017, uint32_t(3)); }); });
return undefined;
}
// feather 67641
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68867 = c[0]; 
Value l_68868 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_68869 = 0.0;
for (; (e_68869 <= 14.0); (e_68869 = (e_68869 + 1.0))) {
{
double u_68870 = (e_68869 / 14.0);
(void)({ const Value t148527 = l_68868; ({ const Value t148528[] = {listed({Value(((u_68870 - 0.5) * 1.1)), Value(({ double t148530 = ((0.55 + (0.45 * std::sin((M_PI * u_68870)))) * (truthy(double(i32(e_68869) & i32(1.0))) ? 1.0 : 0.8)); (t148530 * (0.85 + (0.25 * num(({ const Value t148529[] = {s2_68867, Value(e_68869)}; call(G.hash_260, undefined, t148529, uint32_t(2)); }))))); }))})}; invoke(t148527, NM(2), SITE(100740), t148528, uint32_t(1)); }); });
}
} }
(void)({ const Value t148531 = l_68868; ({ const Value t148532[] = {listed({Value(0.3), Value(0.0)})}; invoke(t148531, NM(2), SITE(100741), t148532, uint32_t(1)); }); });
return l_68868;
}
// dry 68426
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value e_69021 = c[0]; 
return ({ const Value t148801 = ({ const Value t148800[] = {e_69021}; call(G.day4_2275, undefined, t148800, uint32_t(1)); }); !truthy(t148801) ? t148801 : Value(less(get(get(e_69021, NM(151), SITE(100918)), NM(134), SITE(100919)), Value(0.1), 0)); });
}
// pivot 70712
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K_70000 = c[0]; Value i_70001 = c[1]; Value T5_70002 = c[2]; 
Value P15_70003 = ({ const Value t151306[] = {K_70000, T5_70002, made(SHAPE(231), {Value((less(({ const Value t151307 = T5_70002; ({ const Value t151308[] = {Value(1.0)}; invoke(t151307, NM(158), SITE(102375), t151308, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151306, uint32_t(3)); }); double n3_70004 = 6.0; double W9_70005 = 26.0; bool wet__70006 = (less(get(get(K_70000, NM(151), SITE(102376)), NM(135), SITE(102377)), Value(4.0), 1) && less(get(({ const Value t151309 = get(K_70000, NM(150), SITE(102378)); ({ const Value t151310[] = {get(i_70001, NM(78), SITE(102379)), Value(12.0)}; invoke(t151309, NM(54), SITE(102380), t151310, uint32_t(2)); }); }), NM(135), SITE(102381)), Value(4.0), 1));
(void)({ const Value t151311 = P15_70003; ({ const Value t151312[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t151313 = K_70000; ({ const Value t151314[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t151313, NM(310), SITE(102382), t151314, uint32_t(2)); }); }), Value(false)}; invoke(t151311, NM(275), SITE(102383), t151312, uint32_t(3)); }); });
if (wet__70006) {
{ double e_70009 = 0.0;
for (; (e_70009 < (n3_70004 * 5.0)); (e_70009 = (e_70009 + 1.0))) {
{
double a2_70010 = ((-76.0) + ((e_70009 * W9_70005) / 5.0)); Value g_70011 = ({ const Value t151316 = get(K_70000, NM(160), SITE(102384)); ({ const Value t151317[] = {Value(0.0), ({ const Value t151318 = P15_70003; ({ const Value t151319[] = {Value(3.6)}; invoke(t151318, NM(271), SITE(102385), t151319, uint32_t(1)); }); }), Value(0.0), ({ const Value t151320 = P15_70003; ({ const Value t151321[] = {Value(0.0)}; invoke(t151320, NM(271), SITE(102386), t151321, uint32_t(1)); }); })}; invoke(t151316, NM(295), SITE(102387), t151317, uint32_t(4)); }); }); Value q2_70012 = ({ const Value t151322 = K_70000; ({ const Value t151323[] = {get(get(K_70000, NM(192), SITE(102388)), NM(79), SITE(102389)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_70000, NM(192), SITE(102390)), NM(293), SITE(102391))))))}; invoke(t151322, NM(264), SITE(102392), t151323, uint32_t(3)); }); }); double al_70013 = (0.16 + (0.05 * std::sin(({ double t151324 = (num(get(K_70000, NM(154), SITE(102393))) * 2.0); (t151324 + e_70009); }))));
(void)({ const Value t151325 = g_70011; ({ const Value t151326[] = {Value(0.0), ({ const Value t151327 = K_70000; ({ const Value t151328[] = {q2_70012, Value((al_70013 * 1.6))}; invoke(t151327, NM(263), SITE(102394), t151328, uint32_t(2)); }); })}; invoke(t151325, NM(45), SITE(102395), t151326, uint32_t(2)); }); });
(void)({ const Value t151329 = g_70011; ({ const Value t151330[] = {Value(1.0), ({ const Value t151331 = K_70000; ({ const Value t151332[] = {q2_70012, Value(0.0)}; invoke(t151331, NM(263), SITE(102396), t151332, uint32_t(2)); }); })}; invoke(t151329, NM(45), SITE(102397), t151330, uint32_t(2)); }); });
(void)({ const Value t151333 = P15_70003; ({ const Value t151334[] = {listed({listed({Value(a2_70010), Value(3.5)}), listed({Value((a2_70010 - 3.0)), Value(0.0)}), listed({Value((a2_70010 + 3.0)), Value(0.0)})})}; invoke(t151333, NM(274), SITE(102398), t151334, uint32_t(1)); }); });
(void)({ const Value t151335 = g_70011; set(get(K_70000, NM(160), SITE(102399)), NM(27), t151335, SITE(102400)); t151335; });
(void)({ const Value t151336 = get(K_70000, NM(160), SITE(102401)); invoke(t151336, NM(182), SITE(102402), nullptr, uint32_t(0)); });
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
(void)({ const Value t151339 = l_70016; ({ const Value t151340[] = {listed({Value((a2_70015 + ((q2_70017 * W9_70005) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_70017) / 6.0)))))})}; invoke(t151339, NM(2), SITE(102403), t151340, uint32_t(1)); }); });
} }
(void)({ const Value t151341 = pipe6_70007; ({ const Value t151342[] = {l_70016}; invoke(t151341, NM(2), SITE(102404), t151342, uint32_t(1)); }); });
(void)({ const Value t151343 = low9_70008; ({ Arr* t151344 = array(2); t151344->push(listed({listed({Value(a2_70015), Value(3.6)}), listed({Value((a2_70015 + (W9_70005 * 0.3))), Value(3.0)}), listed({Value((a2_70015 + (W9_70005 * 0.7))), Value(3.0)}), listed({Value((a2_70015 + W9_70005)), Value(3.6)})})); spread(t151344, ({ const Value t151345 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t151346[] = {Value(function(w11254, "", 1, {Value(a2_70015), Value(W9_70005)}, 2))}; invoke(t151345, NM(16), SITE(102405), t151346, uint32_t(1)); }); })); const Value t151344r = invoke(t151343, NM(2), SITE(102406), t151344->a, uint32_t(t151344->n)); keep(t151344); t151344r; }); });
}
} }
(void)({ const Value t151347 = P15_70003; ({ const Value t151348[] = {low9_70008, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t151347, NM(276), SITE(102407), t151348, uint32_t(3)); }); });
(void)({ const Value t151349 = P15_70003; ({ const Value t151350[] = {pipe6_70007, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_70003, NM(265), SITE(102408))))))}; invoke(t151349, NM(276), SITE(102409), t151350, uint32_t(3)); }); });
{ double e_70019 = 0.0;
for (; (e_70019 <= n3_70004); (e_70019 = (e_70019 + 1.0))) {
{
double a2_70020 = ((-78.0) + (e_70019 * W9_70005));
(void)({ const Value t151352 = P15_70003; ({ const Value t151353[] = {listed({listed({listed({Value((a2_70020 - 1.9)), Value(0.7)}), listed({Value(a2_70020), Value(3.7)}), listed({Value((a2_70020 + 1.9)), Value(0.7)}), listed({Value((a2_70020 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t151352, NM(276), SITE(102410), t151353, uint32_t(3)); }); });
for (Walk t151354(listed({Value((-1.9)), Value(1.9)})); t151354.next();) { Value d_70021 = t151354.now();
(void)({ const Value t151355 = P15_70003; ({ const Value t151356[] = {add(Value(a2_70020), d_70021), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t151355, NM(262), SITE(102411), t151356, uint32_t(4)); }); });
}
(void)({ const Value t151357 = P15_70003; ({ const Value t151358[] = {Value(a2_70020), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_70019 == n3_70004) ? 0.9 : 0.0))}; invoke(t151357, NM(287), SITE(102412), t151358, uint32_t(5)); }); });
}
} }
return undefined;
}
// sausage 73659
Value w11547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155117[] = {Value(5.0), Value(function(w11548, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155117, uint32_t(2)); });
}
// shade4 73984
Value w11591(const Call& c) { (void)c;     Value K_71774 = c[0]; Value P15_71775 = c[1]; Value x_71776 = c[2]; Value w_71777 = c[3]; Value h4_71778 = c[4]; Value cloth4_71779 = c[5]; 
(void)({ const Value t155306 = P15_71775; ({ const Value t155307[] = {listed({listed({listed({Value((num(x_71776) - (num(w_71777) / 2.0))), Value(0.0)}), listed({Value((num(x_71776) - (num(w_71777) / 2.0))), h4_71778})}), listed({listed({add(x_71776, Value((num(w_71777) / 2.0))), Value(0.0)}), listed({add(x_71776, Value((num(w_71777) / 2.0))), add(h4_71778, Value(0.12))})})}), ({ const Value t155308 = K_71774; ({ const Value t155309[] = {({ const Value t155310 = K_71774; ({ const Value t155311[] = {({ const Value t155312 = get(K_71774, NM(192), SITE(104752)); ({ const Value t155313[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155312, NM(297), SITE(104753), t155313, uint32_t(1)); }); }), get(get(K_71774, NM(192), SITE(104754)), NM(79), SITE(104755)), Value(0.15)}; invoke(t155310, NM(264), SITE(104756), t155311, uint32_t(3)); }); })}; invoke(t155308, NM(263), SITE(104757), t155309, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_71775, NM(265), SITE(104758))))))}; invoke(t155306, NM(276), SITE(104759), t155307, uint32_t(3)); }); });
(void)({ const Value t155314 = P15_71775; ({ const Value t155315[] = {listed({listed({Value(((num(x_71776) - (num(w_71777) / 2.0)) - 0.3)), Value((num(h4_71778) - 0.16))}), listed({Value(((num(x_71776) - (num(w_71777) / 2.0)) - 0.1)), add(h4_71778, Value(0.14))}), listed({add(add(x_71776, Value((num(w_71777) / 2.0))), Value(0.2)), add(h4_71778, Value(0.3))}), listed({add(add(x_71776, Value((num(w_71777) / 2.0))), Value(0.4)), Value((num(h4_71778) - 0.02))})}), cloth4_71779}; invoke(t155314, NM(275), SITE(104760), t155315, uint32_t(2)); }); });
return undefined;
}
// arm3 74663
Value f11702(double x_72322, double y_72323, Value a2_72324, double L3_72325, double t_72326, double d_72327, Value P15_72315, Value bark2_72318, Value T5_72314, Value ends4_72320) { 
double X_72328 = (x_72322 + (std::sin(num(a2_72324)) * L3_72325)); double Y_72329 = (y_72323 + (std::cos(num(a2_72324)) * L3_72325));
(void)({ const Value t156735 = P15_72315; ({ const Value t156736[] = {listed({listed({Value((x_72322 - t_72326)), Value((y_72323 - 0.2))}), listed({Value((x_72322 + t_72326)), Value((y_72323 - 0.2))}), listed({Value((X_72328 + (t_72326 * 0.45))), Value(Y_72329)}), listed({Value((X_72328 - (t_72326 * 0.45))), Value(Y_72329)})}), bark2_72318, Value(false)}; invoke(t156735, NM(275), SITE(105654), t156736, uint32_t(3)); }); });
(void)({ const Value t156737 = P15_72315; ({ const Value t156738[] = {listed({listed({listed({Value((x_72322 - t_72326)), Value(y_72323)}), listed({Value((X_72328 - (t_72326 * 0.45))), Value(Y_72329)})}), listed({listed({Value((x_72322 + t_72326)), Value(y_72323)}), listed({Value((X_72328 + (t_72326 * 0.45))), Value(Y_72329)})})}), get(T5_72314, NM(49), SITE(105655)), Value(0.7)}; invoke(t156737, NM(276), SITE(105656), t156738, uint32_t(3)); }); });
(void)({ const Value t156739 = ends4_72320; ({ const Value t156740[] = {listed({Value(X_72328), Value(Y_72329)})}; invoke(t156739, NM(2), SITE(105657), t156740, uint32_t(1)); }); });
if (truthy(d_72327)) {
for (Walk t156741(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t156741.next();) { Value e_72330 = t156741.now();
(void)f11702(X_72328, (Y_72329 - 0.05), Value(({ double t156744 = (num(a2_72324) * 0.7); (t156744 + (num(e_72330) * (0.55 + (0.2 * num(({ const Value t156742 = T5_72314; ({ const Value t156743[] = {lengthOf(ends4_72320, SITE(105658))}; invoke(t156742, NM(158), SITE(105659), t156743, uint32_t(1)); }); })))))); })), (L3_72325 * 0.56), (t_72326 * 0.46), (d_72327 - 1.0), P15_72315, bark2_72318, T5_72314, ends4_72320);
}
}
return undefined;
}
// waterfall 75095
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K_72590 = c[0]; Value i_72591 = c[1]; Value T5_72592 = c[2]; 
if (!truthy(({ const Value t157659[] = {K_72590, i_72591, Value((-130.0)), Value(130.0)}; call(G.wide2_2457, undefined, t157659, uint32_t(4)); }))) {
return undefined;
}
const Value t157660 = K_72590; needObject(t157660); Value c2_72593 = get(t157660, NM(160), SITE(106341)); Value L3_72594 = get(t157660, NM(192), SITE(106342)); Value css12_72595 = get(t157660, NM(263), SITE(106343)); const Value t157661 = T5_72592; needObject(t157661); Value m3_72596 = get(t157661, NM(265), SITE(106344)); Value X_72597 = get(t157661, NM(114), SITE(106345)); Value r_72598 = get(t157661, NM(158), SITE(106346)); double y_72599 = ({ Value t157665 = get(T5_72592, NM(8), SITE(106347)); Jmin(num(t157665), num(({ const Value t157662 = K_72590; ({ const Value t157663[] = {Value(({ Value t157664 = get(K_72590, NM(777), SITE(106348)); (num(t157664) - (0.11 * num(get(i_72591, NM(139), SITE(106349))))); })), get(i_72591, NM(139), SITE(106350))}; invoke(t157662, NM(324), SITE(106351), t157663, uint32_t(2)); }); }))); }); double h4_72600 = (70.0 + (70.0 * num(({ const Value t157666[] = {Value(1.0)}; call(r_72598, undefined, t157666, uint32_t(1)); })))); double w_72601 = (90.0 + (50.0 * num(({ const Value t157667[] = {Value(2.0)}; call(r_72598, undefined, t157667, uint32_t(1)); })))); double full_72602 = (0.4 + (0.6 * num(({ const Value t157668[] = {K_72590}; call(G.green_2466, undefined, t157668, uint32_t(1)); })))); double n3_72604 = 18.0;
(void)({ const Value t157669 = c2_72593; invoke(t157669, NM(180), SITE(106352), nullptr, uint32_t(0)); });
{ double e_72609 = 0.0;
for (; (e_72609 <= n3_72604); (e_72609 = (e_72609 + 1.0))) {
{
double a2_72610 = (((e_72609 / n3_72604) * 2.0) - 1.0);
(void)({ const Value t157671 = c2_72593; ({ const Value t157672[] = {add(X_72597, Value((((a2_72610 * w_72601) * ((std::fabs(a2_72610) > 0.98) ? 1.22 : 1.0)) * num(m3_72596)))), Value((y_72599 - (((std::fabs(a2_72610) > 0.98) ? 0.0 : f11752(a2_72610, h4_72600, i_72591)) * num(m3_72596))))}; invoke(t157671, NM(186), SITE(106353), t157672, uint32_t(2)); }); });
}
} }
(void)({ const Value t157673 = c2_72593; ({ const Value t157674[] = {add(X_72597, Value(((w_72601 * 1.5) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157673, NM(186), SITE(106354), t157674, uint32_t(2)); }); });
(void)({ const Value t157675 = c2_72593; ({ const Value t157676[] = {Value((num(X_72597) - ((w_72601 * 1.5) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157675, NM(186), SITE(106355), t157676, uint32_t(2)); }); });
(void)({ const Value t157677 = c2_72593; invoke(t157677, NM(185), SITE(106356), nullptr, uint32_t(0)); });
(void)({ const Value t157683 = ({ const Value t157678 = T5_72592; ({ const Value t157679[] = {({ const Value t157680 = K_72590; ({ const Value t157681[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t157682[] = {K_72590}; call(G.green_2466, undefined, t157682, uint32_t(1)); }))))}; invoke(t157680, NM(264), SITE(106357), t157681, uint32_t(3)); }); })}; invoke(t157678, NM(270), SITE(106358), t157679, uint32_t(1)); }); }); set(c2_72593, NM(27), t157683, SITE(106359)); t157683; });
(void)({ const Value t157684 = c2_72593; invoke(t157684, NM(182), SITE(106360), nullptr, uint32_t(0)); });
(void)({ const Value t157685 = c2_72593; invoke(t157685, NM(35), SITE(106361), nullptr, uint32_t(0)); });
(void)({ const Value t157686 = c2_72593; invoke(t157686, NM(317), SITE(106362), nullptr, uint32_t(0)); });
{ double q2_72611 = 0.0;
for (; (q2_72611 < 5.0); (q2_72611 = (q2_72611 + 1.0))) {
{
(void)({ const Value t157688 = c2_72593; invoke(t157688, NM(180), SITE(106363), nullptr, uint32_t(0)); });
double b_72612 = (0.16 + (q2_72611 * 0.2));
{ double e_72613 = 0.0;
for (; (e_72613 <= n3_72604); (e_72613 = (e_72613 + 1.0))) {
{
double a2_72614 = (((e_72613 / n3_72604) * 2.0) - 1.0);
(void)({ const Value t157690 = c2_72593; const Value t157691 = element(t157690, (truthy(e_72613) ? TX(116) : TX(117))); ({ const Value t157692[] = {add(X_72597, Value((((a2_72614 * w_72601) * 1.3) * num(m3_72596)))), Value((y_72599 - (({ double t157695 = (f11752(a2_72614, h4_72600, i_72591) * b_72612); (t157695 + (2.0 * num(({ const Value t157693[] = {({ Value t157694 = get(i_72591, NM(137), SITE(106364)); add(t157694, Value(q2_72611)); }), Value(9.0), Value((a2_72614 * 8.0))}; call(G.noise_261, undefined, t157693, uint32_t(3)); })))); }) * num(m3_72596))))}; call(t157691, t157690, t157692, uint32_t(2)); }); });
}
} }
(void)({ const Value t157697 = ({ const Value t157696[] = {G.BLACK9_2426, Value(0.16)}; call(css12_72595, undefined, t157696, uint32_t(2)); }); set(c2_72593, NM(179), t157697, SITE(106365)); t157697; });
(void)({ const double t157698 = (((truthy(double(i32(q2_72611) & i32(1.0))) ? 3.0 : 7.0) * num(m3_72596)) + 0.5); set(c2_72593, NM(183), Value(t157698), SITE(106366)); t157698; });
(void)({ const Value t157699 = c2_72593; invoke(t157699, NM(184), SITE(106367), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t157700 = c2_72593; invoke(t157700, NM(40), SITE(106368), nullptr, uint32_t(0)); });
(void)({ const Value t157701 = c2_72593; invoke(t157701, NM(180), SITE(106369), nullptr, uint32_t(0)); });
{ double e_72615 = 0.0;
for (; (e_72615 <= 26.0); (e_72615 = (e_72615 + 1.0))) {
{
double a2_72616 = (((e_72615 / 26.0) * 2.0) - 1.0);
(void)({ const Value t157703 = c2_72593; ({ const Value t157704[] = {add(X_72597, Value((((a2_72616 * w_72601) * 1.5) * num(m3_72596)))), Value((y_72599 - (((18.0 + (9.0 * num(({ const Value t157705[] = {get(i_72591, NM(137), SITE(106370)), Value(e_72615)}; call(G.hash_260, undefined, t157705, uint32_t(2)); })))) * (1.0 - (a2_72616 * a2_72616))) * num(m3_72596))))}; invoke(t157703, NM(186), SITE(106371), t157704, uint32_t(2)); }); });
}
} }
(void)({ const Value t157706 = c2_72593; ({ const Value t157707[] = {add(X_72597, Value(((w_72601 * 3.4) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157706, NM(186), SITE(106372), t157707, uint32_t(2)); }); });
(void)({ const Value t157708 = c2_72593; ({ const Value t157709[] = {add(X_72597, Value(((w_72601 * 5.0) * num(m3_72596)))), Value((y_72599 + (90.0 * num(m3_72596))))}; invoke(t157708, NM(186), SITE(106373), t157709, uint32_t(2)); }); });
(void)({ const Value t157710 = c2_72593; ({ const Value t157711[] = {Value((num(X_72597) - ((w_72601 * 5.0) * num(m3_72596)))), Value((y_72599 + (90.0 * num(m3_72596))))}; invoke(t157710, NM(186), SITE(106374), t157711, uint32_t(2)); }); });
(void)({ const Value t157712 = c2_72593; ({ const Value t157713[] = {Value((num(X_72597) - ((w_72601 * 3.4) * num(m3_72596)))), Value((y_72599 + (40.0 * num(m3_72596))))}; invoke(t157712, NM(186), SITE(106375), t157713, uint32_t(2)); }); });
(void)({ const Value t157714 = c2_72593; invoke(t157714, NM(185), SITE(106376), nullptr, uint32_t(0)); });
(void)({ const Value t157720 = ({ const Value t157715 = T5_72592; ({ const Value t157716[] = {({ const Value t157717 = K_72590; ({ const Value t157718[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t157719[] = {K_72590}; call(G.green_2466, undefined, t157719, uint32_t(1)); })))))}; invoke(t157717, NM(264), SITE(106377), t157718, uint32_t(3)); }); })}; invoke(t157715, NM(270), SITE(106378), t157716, uint32_t(1)); }); }); set(c2_72593, NM(27), t157720, SITE(106379)); t157720; });
(void)({ const Value t157721 = c2_72593; invoke(t157721, NM(182), SITE(106380), nullptr, uint32_t(0)); });
double H6_72605 = f11752(0.0, h4_72600, i_72591); Value white2_72606 = ({ const Value t157722[] = {({ const Value t157723 = K_72590; ({ const Value t157724[] = {({ const Value t157725 = K_72590; ({ const Value t157726[] = {get(L3_72594, NM(303), SITE(106381)), get(L3_72594, NM(79), SITE(106382)), Value(0.4)}; invoke(t157725, NM(264), SITE(106383), t157726, uint32_t(3)); }); }), G.WHITE11_2424, Value((0.06 + (0.81 * num(get(L3_72594, NM(293), SITE(106384))))))}; invoke(t157723, NM(264), SITE(106385), t157724, uint32_t(3)); }); }), Value(0.92)}; call(css12_72595, undefined, t157722, uint32_t(2)); }); double W9_72607 = Jmax(1.3, ((4.0 * num(m3_72596)) * full_72602));
(void)({ const Value t157727 = TX(91); set(c2_72593, NM(178), t157727, SITE(106386)); t157727; });
(void)({ const Value t157728 = white2_72606; set(c2_72593, NM(179), t157728, SITE(106387)); t157728; });
(void)({ const double t157729 = W9_72607; set(c2_72593, NM(183), Value(t157729), SITE(106388)); t157729; });
(void)({ const Value t157730 = c2_72593; invoke(t157730, NM(180), SITE(106389), nullptr, uint32_t(0)); });
(void)({ const Value t157731 = c2_72593; ({ const Value t157732[] = {X_72597, Value((y_72599 - (H6_72605 * num(m3_72596))))}; invoke(t157731, NM(187), SITE(106390), t157732, uint32_t(2)); }); });
(void)({ const Value t157733 = c2_72593; ({ const Value t157734[] = {add(X_72597, Value((0.8 * num(m3_72596)))), Value((y_72599 - (14.0 * num(m3_72596))))}; invoke(t157733, NM(186), SITE(106391), t157734, uint32_t(2)); }); });
(void)({ const Value t157735 = c2_72593; invoke(t157735, NM(184), SITE(106392), nullptr, uint32_t(0)); });
(void)({ const double t157736 = (W9_72607 * 0.45); set(c2_72593, NM(183), Value(t157736), SITE(106393)); t157736; });
(void)({ const Value t157740 = ({ const Value t157737[] = {({ const Value t157738 = K_72590; ({ const Value t157739[] = {get(L3_72594, NM(303), SITE(106394)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t157738, NM(264), SITE(106395), t157739, uint32_t(3)); }); }), Value(0.7)}; call(css12_72595, undefined, t157737, uint32_t(2)); }); set(c2_72593, NM(179), t157740, SITE(106396)); t157740; });
(void)({ const Value t157741 = c2_72593; ({ const Value t157742[] = {listed({Value(4.0), Value(6.0)})}; invoke(t157741, NM(708), SITE(106397), t157742, uint32_t(1)); }); });
(void)({ const double t157743 = ((-num(get(K_72590, NM(154), SITE(106398)))) * 22.0); set(c2_72593, NM(3101), Value(t157743), SITE(106399)); t157743; });
(void)({ const Value t157744 = c2_72593; invoke(t157744, NM(180), SITE(106400), nullptr, uint32_t(0)); });
(void)({ const Value t157745 = c2_72593; ({ const Value t157746[] = {X_72597, Value((y_72599 - (H6_72605 * num(m3_72596))))}; invoke(t157745, NM(187), SITE(106401), t157746, uint32_t(2)); }); });
(void)({ const Value t157747 = c2_72593; ({ const Value t157748[] = {add(X_72597, Value((0.8 * num(m3_72596)))), Value((y_72599 - (14.0 * num(m3_72596))))}; invoke(t157747, NM(186), SITE(106402), t157748, uint32_t(2)); }); });
(void)({ const Value t157749 = c2_72593; invoke(t157749, NM(184), SITE(106403), nullptr, uint32_t(0)); });
(void)({ const Value t157750 = c2_72593; ({ const Value t157751[] = {Value(array())}; invoke(t157750, NM(708), SITE(106404), t157751, uint32_t(1)); }); });
(void)({ const Value t157752 = TX(320); set(c2_72593, NM(178), t157752, SITE(106405)); t157752; });
{ double e_72617 = 0.0;
for (; (e_72617 < 7.0); (e_72617 = (e_72617 + 1.0))) {
{
Value u_72618 = ({ Value t157754 = get(K_72590, NM(154), SITE(106406)); f61(t157754, 0.12, e_72617, Value(7.0), undefined); });
(void)({ const Value t157758 = ({ const Value t157755[] = {({ const Value t157756 = K_72590; ({ const Value t157757[] = {get(L3_72594, NM(303), SITE(106407)), G.WHITE11_2424, Value((0.06 + (0.54 * num(get(L3_72594, NM(293), SITE(106408))))))}; invoke(t157756, NM(264), SITE(106409), t157757, uint32_t(3)); }); }), Value(((0.22 * full_72602) * (1.0 - num(u_72618))))}; call(css12_72595, undefined, t157755, uint32_t(2)); }); set(c2_72593, NM(27), t157758, SITE(106410)); t157758; });
(void)({ const Value t157759 = c2_72593; invoke(t157759, NM(180), SITE(106411), nullptr, uint32_t(0)); });
(void)({ const Value t157760 = c2_72593; ({ const Value t157761[] = {add(X_72597, Value((((e_72617 - 3.0) * 4.0) * num(m3_72596)))), Value((y_72599 - ((12.0 + (num(u_72618) * 24.0)) * num(m3_72596)))), Value(((5.0 + (8.0 * num(u_72618))) * num(m3_72596))), Value(0.0), Value(G.TAU38_2423)}; invoke(t157760, NM(196), SITE(106412), t157761, uint32_t(5)); }); });
(void)({ const Value t157762 = c2_72593; invoke(t157762, NM(182), SITE(106413), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 75863
Value w11804(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72872 = c.fn->held_()[0];  Value X_72881 = c[0]; Value z_72882 = c[1]; Value o_72883 = c[2]; 
return ({ const Value t158557[] = {K_72872, null, Value(function(w11805, "", 1, {X_72881, z_72882, o_72883}, 2))}; call(G.alive_1950, undefined, t158557, uint32_t(3)); });
}
// function 76159
Value w11845(const Call& c) { (void)c;     Value v_73002 = c[0]; 
return Value((num(v_73002) * 0.8));
}
// goatmarket 76448
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_73102 = c[0]; Value i_73103 = c[1]; Value T5_73104 = c[2]; 
Value r_73105 = get(T5_73104, NM(158), SITE(107297)); Value z_73106 = get(i_73103, NM(139), SITE(107298)); Value mat5_73107 = get(T5_73104, NM(270), SITE(107299)); Value P15_73108 = ({ const Value t159247[] = {K_73102, ({ const Value t159248 = K_73102; ({ const Value t159249[] = {get(i_73103, NM(78), SITE(107300)), z_73106}; invoke(t159248, NM(323), SITE(107301), t159249, uint32_t(2)); }); }), add(({ const Value t159250 = K_73102; ({ const Value t159251[] = {({ const Value t159252 = get(K_73102, NM(79), SITE(107302)); ({ const Value t159253[] = {get(i_73103, NM(78), SITE(107303)), z_73106}; invoke(t159252, NM(54), SITE(107304), t159253, uint32_t(2)); }); }), z_73106}; invoke(t159250, NM(324), SITE(107305), t159251, uint32_t(2)); }); }), Value(1.0)), get(T5_73104, NM(265), SITE(107306)), get(T5_73104, NM(49), SITE(107307))}; call(G.pen4_2165, undefined, t159247, uint32_t(5)); }); Value wood4_73109 = ({ const Value t159254[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_73107, undefined, t159254, uint32_t(1)); });
if ((({ Value t159257 = ({ const Value t159255 = P15_73108; ({ const Value t159256[] = {Value((-34.0))}; invoke(t159255, NM(114), SITE(107308), t159256, uint32_t(1)); }); }); less(t159257, get(K_73102, NM(327), SITE(107309)), 1); }) || ({ Value t159260 = ({ const Value t159258 = P15_73108; ({ const Value t159259[] = {Value(34.0)}; invoke(t159258, NM(114), SITE(107310), t159259, uint32_t(1)); }); }); less(t159260, get(get(K_73102, NM(113), SITE(107311)), NM(7), SITE(107312)), 0); }))) {
return undefined;
}
for (Walk t159261(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t159261.next();) { Value a2_73112 = t159261.now();
(void)({ Value t159263 = add(get(i_73103, NM(78), SITE(107313)), a2_73112); Value t159264 = add(z_73106, Value(2.5)); Value t159265 = add(Value(6.0), ({ const Value t159262[] = {Value(1.0)}; call(r_73105, undefined, t159262, uint32_t(1)); })); f2757(K_73102, TX(2112), t159263, t159264, t159265, Value(double(i32(num(add(get(i_73103, NM(137), SITE(107314)), a2_73112))) & i32(15.0))), mat5_73107, undefined, undefined); });
}
Value back5_73110 = Value(array()); Value front6_73111 = Value(array());
{ double e_73113 = 0.0;
for (; (e_73113 <= 12.0); (e_73113 = (e_73113 + 1.0))) {
(void)({ const Value t159267 = back5_73110; ({ const Value t159268[] = {listed({listed({Value(((-24.0) + (e_73113 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_73113 * 4.0))), Value(1.5)})})}; invoke(t159267, NM(2), SITE(107315), t159268, uint32_t(1)); }); });
} }
(void)({ const Value t159269 = back5_73110; ({ const Value t159270[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t159269, NM(2), SITE(107316), t159270, uint32_t(2)); }); });
(void)({ const Value t159271 = P15_73108; ({ const Value t159272[] = {back5_73110, wood4_73109, Value(1.2)}; invoke(t159271, NM(276), SITE(107317), t159272, uint32_t(3)); }); });
(void)({ const Value t159273[] = {K_73102, ({ const Value t159274[] = {K_73102, get(i_73103, NM(137), SITE(107318)), Value((-1.0))}; call(G.day10_2419, undefined, t159274, uint32_t(3)); }), Value(function(w11880, "", 0, {K_73102, i_73103, z_73106, P15_73108, mat5_73107}, 2))}; call(G.show_2421, undefined, t159273, uint32_t(3)); });
(void)({ const Value t159275 = K_73102; ({ const Value t159276[] = {made(SHAPE(1813), {TX(1617), add(get(i_73103, NM(78), SITE(107319)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(8118), Value(0.0), Value(1.0), Value(true), TX(7500)}), Value((num(z_73106) - 1.4)), Value(function(w11882, "", 1, {K_73102, z_73106}, 2))}; invoke(t159275, NM(1513), SITE(107320), t159276, uint32_t(3)); }); });
(void)({ front6_73111; undefined; });
return undefined;
}
// P26 76512
Value w11886(const Call& c) { (void)c;     Value t_73134 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_73134 : ({ const Value t159357[] = {t_73134}; construct(global(NM(397), SITE(107370)), t159357, uint32_t(1)); }));
}
// banana 76866
Value w11937(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159824[] = {Value(6.0), ({ const Value t159825[] = {G.banana2_2531}; call(G.mid3_2542, undefined, t159825, uint32_t(1)); })}; call(G.set7_2521, undefined, t159824, uint32_t(2)); });
}
// chir 76866
Value w11944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159836[] = {Value(6.0), ({ const Value t159837[] = {G.chir_2538}; call(G.mid3_2542, undefined, t159837, uint32_t(1)); })}; call(G.set7_2521, undefined, t159836, uint32_t(2)); });
}
// function 81616
Value w12231(const Call& c) { (void)c;     Value __75662 = c[0]; Value e_75663 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75663) * 2.0)))}), listed({Value(((-134.0) + (num(e_75663) * 13.0))), Value(15.0)})});
}
// function 82181
Value w12291(const Call& c) { (void)c;   const double n3_76084 = num(c.fn->held_()[0]); const Value K_76078 = c.fn->held_()[1]; const Value q2_76079 = c.fn->held_()[2]; const double dir_76081 = num(c.fn->held_()[3]); const Value u_76082 = c.fn->held_()[4];   
{ double j_76085 = 0.0;
for (; (j_76085 < n3_76084); (j_76085 = (j_76085 + 1.0))) {
(void)({ const Value t167570 = K_76078; ({ const Value t167571[] = {((j_76085 == (n3_76084 - 1.0)) ? TX(1909) : TX(1488)), ({ Value t167572 = get(q2_76079, NM(78), SITE(112402)); add(t167572, Value((dir_76081 * (num(u_76082) - (j_76085 * 2.7))))); }), ({ Value t167573 = get(q2_76079, NM(139), SITE(112403)); add(t167573, Value((Jmod(j_76085, 3.0) * 0.9))); }), made(SHAPE(1860), {Value(dir_76081), Value(({ double t167574 = (num(u_76082) * 1.6); (t167574 + j_76085); })), ({ Value t167575 = get(K_76078, NM(154), SITE(112404)); add(t167575, Value(j_76085)); }), TX(7575), Value(double(i32(j_76085) & i32(3.0)))})}; invoke(t167570, NM(1087), SITE(112405), t167571, uint32_t(4)); }); });
} }
(void)({ Value t167577 = ({ Value t167576 = get(q2_76079, NM(78), SITE(112406)); add(t167576, Value((dir_76081 * num(add(u_76082, Value(3.0)))))); }); Value t167578 = get(q2_76079, NM(139), SITE(112407)); Value t167579 = get(q2_76079, NM(141), SITE(112408)); f3031(K_76078, t167577, t167578, t167579, dir_76081, Value((num(u_76082) * 4.2))); });
(void)({ Value t167581 = ({ Value t167580 = get(q2_76079, NM(78), SITE(112409)); add(t167580, Value((dir_76081 * ((num(u_76082) - (n3_76084 * 2.7)) - 0.6)))); }); double t167582 = (num(get(q2_76079, NM(139), SITE(112410))) - 0.3); Value t167583 = add(get(q2_76079, NM(141), SITE(112411)), Value(1.0)); f3031(K_76078, t167581, Value(t167582), t167583, dir_76081, Value(((num(u_76082) * 4.2) + 1.0))); });
return undefined;
}
// fruit 83762
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76445 = c[0]; 
const Value t168264 = S37_76445; needObject(t168264); Value P15_76446 = get(t168264, NM(794), SITE(112811)); Value mat5_76447 = get(t168264, NM(270), SITE(112812)); Value r_76448 = get(t168264, NM(158), SITE(112813));
if (less(({ const Value t168265[] = {Value(1.0)}; call(r_76448, undefined, t168265, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t168266[] = {S37_76445, Value(0.0), ({ const Value t168267 = S37_76445; ({ const Value t168268[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168267, NM(1063), SITE(112814), t168268, uint32_t(2)); }); }), made(SHAPE(1826), {(less(({ const Value t168269[] = {Value(3.0)}; call(r_76448, undefined, t168269, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE12_2474 : ({ 0.0; undefined; }))})}; call(G.sunshade_6803, undefined, t168266, uint32_t(4)); });
} else {
(void)({ const Value t168270[] = {S37_76445, Value(0.0), Value(3.8), Value(2.1), ({ const Value t168271 = S37_76445; ({ const Value t168272[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t168271, NM(1063), SITE(112815), t168272, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t168270, uint32_t(5)); });
}
(void)({ const Value t168273[] = {S37_76445, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2482, undefined, t168273, uint32_t(4)); });
(void)({ const Value t168274 = S37_76445; ({ const Value t168275[] = {Value(function(w12393, "", 0, {S37_76445, r_76448}, 2))}; invoke(t168274, NM(585), SITE(112816), t168275, uint32_t(1)); }); });
(void)({ const Value t168276[] = {S37_76445, Value(0.4)}; call(G.seller2_2695, undefined, t168276, uint32_t(2)); });
(void)({ const Value t168277[] = {S37_76445, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2696, undefined, t168277, uint32_t(2)); });
(void)({ const Value t168278 = S37_76445; ({ const Value t168279[] = {Value(0.0), Value(1.95)}; invoke(t168278, NM(1584), SITE(112817), t168279, uint32_t(2)); }); });
return undefined;
}
// kind2 83940
Value w12420(const Call& c) { (void)c;     Value K_76526 = c[0]; Value X_76527 = c[1]; 
return get(({ Value t168568 = get(K_76526, NM(400), SITE(112989)); element(t168568, get(({ const Value t168566 = get(K_76526, NM(150), SITE(112990)); ({ const Value t168567[] = {X_76527}; invoke(t168566, NM(118), SITE(112991), t168567, uint32_t(1)); }); }), NM(120), SITE(112992))); }), NM(122), SITE(112993));
}
// function 85044
Value w12504(const Call& c) { (void)c;   const Value K_76786 = c.fn->held_()[0];  Value q2_76789 = c[0]; 
return Value(((equal(get(q2_76789, NM(57), SITE(113227)), TX(61)) && ({ double t169063 = (num(get(q2_76789, NM(78), SITE(113228))) - 700.0); less(Value(t169063), get(K_76786, NM(78), SITE(113229)), 0); })) && ({ Value t169064 = add(get(q2_76789, NM(76), SITE(113230)), Value(700.0)); less(t169064, get(K_76786, NM(78), SITE(113231)), 1); })));
}
// function 85560
Value w12549(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76961 = c.fn->held_()[0];  Value _2_76962 = c[0]; Value e_76963 = c[1]; 
double a2_76964 = ((((num(e_76963) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_76965 = ({ double t169347 = (1.0 + ((0.13 * (num(({ const Value t169346[] = {s2_76961, e_76963, Value(21.0)}; call(G.hash_260, undefined, t169346, uint32_t(3)); })) - 0.5)) * 2.0)); (t169347 - (truthy(double(i32(num(e_76963)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_76964) * 1.12) * k_76965)), Value((0.92 + ((std::sin(a2_76964) * 1.08) * k_76965)))});
}
// Y 85714
Value w12556(const Call& c) { (void)c;   const Value y_77030 = c.fn->held_()[0];   
return y_77030;
}
// function 85948
Value w12575(const Call& c) { (void)c;     Value __77230 = c[0]; Value e_77231 = c[1]; 
return listed({add(Value((-9.5)), e_77231), Value(3.35)});
}
// whale 86709
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_77751 = c[0]; Value q2_77752 = c[1]; Value T5_77753 = c[2]; 
double m3_77754 = ({ Value t171873 = get(K_77751, NM(202), SITE(114896)); (num(t171873) / num(({ Value t171872 = get(q2_77752, NM(139), SITE(114897)); add(t171872, get(K_77751, NM(314), SITE(114898))); }))); }); Value P15_77755 = ({ const Value t171874[] = {K_77751, ({ const Value t171875 = K_77751; ({ const Value t171876[] = {get(q2_77752, NM(78), SITE(114899)), get(q2_77752, NM(139), SITE(114900))}; invoke(t171875, NM(323), SITE(114901), t171876, uint32_t(2)); }); }), ({ const Value t171877 = K_77751; ({ const Value t171878[] = {Value(0.0), get(q2_77752, NM(139), SITE(114902))}; invoke(t171877, NM(324), SITE(114903), t171878, uint32_t(2)); }); }), Value(m3_77754), get(T5_77753, NM(269), SITE(114904))}; call(G.pen5_2513, undefined, t171874, uint32_t(5)); }); double t_77756 = Jmod(num(get(K_77751, NM(154), SITE(114905))), 16.0); double a2_77757 = std::sin((M_PI * num(({ const Value t171879[] = {Value((t_77756 / 5.0))}; call(G.clamp4_256, undefined, t171879, uint32_t(1)); })))); double b_77758 = std::sin((M_PI * num(({ const Value t171880[] = {Value(((t_77756 - 7.0) / 4.0))}; call(G.clamp4_256, undefined, t171880, uint32_t(1)); }))));
if ((a2_77757 > 0.02)) {
{
(void)({ const Value t171881 = P15_77755; ({ const Value t171882[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_77757)), Value(1.0), Value((1.6 * a2_77757))}), listed({Value(5.0), Value((1.4 * a2_77757)), Value(7.0), Value(0.0)})}), ({ const Value t171883 = T5_77753; ({ const Value t171884[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171883, NM(182), SITE(114906), t171884, uint32_t(1)); }); })}; invoke(t171881, NM(513), SITE(114907), t171882, uint32_t(2)); }); });
{ double e_77759 = 0.0;
for (; (e_77759 < 6.0); (e_77759 = (e_77759 + 1.0))) {
{
const Value t171888 = listOf(({ Value t171886 = get(K_77751, NM(154), SITE(114908)); double t171887 = e_77759; f62(t171886, Value(2.0), Value(t171887), get(q2_77752, NM(141), SITE(114909))); })); Value w_77760 = element(t171888, 0.0);
(void)({ Value t171896 = get(K_77751, NM(160), SITE(114910)); Value t171897 = ({ const Value t171889 = P15_77755; ({ const Value t171890[] = {Value(({ double t171891 = (4.0 + ((0.5 * std::sin((e_77759 * 2.4))) * num(w_77760))); (t171891 - (num(w_77760) * 0.8)); }))}; invoke(t171889, NM(114), SITE(114911), t171890, uint32_t(1)); }); }); Value t171898 = ({ const Value t171892 = P15_77755; ({ const Value t171893[] = {Value(((1.2 * a2_77757) + ((4.0 * a2_77757) * std::sin((num(w_77760) * 2.0)))))}; invoke(t171892, NM(271), SITE(114912), t171893, uint32_t(1)); }); }); double t171899 = ((0.3 + (0.9 * num(w_77760))) * m3_77754); Value t171900 = ({ const Value t171894 = K_77751; ({ const Value t171895[] = {get(get(K_77751, NM(192), SITE(114913)), NM(303), SITE(114914)), G.WHITE16_2747, Value((0.5 * num(get(get(K_77751, NM(192), SITE(114915)), NM(293), SITE(114916)))))}; invoke(t171894, NM(264), SITE(114917), t171895, uint32_t(3)); }); }); double t171901 = ((0.42 * a2_77757) * (1.0 - num(w_77760))); f69(t171896, t171897, t171898, t171899, t171900, Value(t171901), Value(e_77759)); });
}
} }
}
}
if ((b_77758 > 0.02)) {
(void)({ const Value t171902 = P15_77755; ({ const Value t171903[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_77758))}), listed({Value((-3.4)), Value((3.4 * b_77758)), Value((-3.8)), Value((3.9 * b_77758))}), listed({Value((-1.6)), Value((4.1 * b_77758)), Value(0.0), Value((3.2 * b_77758))}), listed({Value(1.6), Value((4.1 * b_77758)), Value(3.8), Value((3.9 * b_77758))}), listed({Value(3.4), Value((3.2 * b_77758)), Value(0.6), Value((2.0 * b_77758))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t171904 = T5_77753; ({ const Value t171905[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171904, NM(182), SITE(114918), t171905, uint32_t(1)); }); })}; invoke(t171902, NM(513), SITE(114919), t171903, uint32_t(2)); }); });
}
return undefined;
}
// function 88158
Value w12736(const Call& c) { (void)c;     Value x_78297 = c[0]; 
return listed({x_78297, Value(3.0)});
}
// function 88395
Value w12760(const Call& c) { (void)c;     Value __78470 = c[0]; Value e_78471 = c[1]; 
return listed({listed({Value((19.0 - (num(e_78471) * 0.09))), Value((0.5 + (num(e_78471) * 0.5)))}), listed({Value((19.7 - (num(e_78471) * 0.09))), Value((0.5 + (num(e_78471) * 0.5)))})});
}
// function 88687
Value w12781(const Call& c) { (void)c;   const Value K_78637 = c.fn->held_()[0]; const Value i_78638 = c.fn->held_()[1];  Value X_78650 = c[0]; 
return ({ const Value t174530 = get(K_78637, NM(79), SITE(116484)); ({ const Value t174531[] = {X_78650, Value((num(get(i_78638, NM(139), SITE(116485))) - 2.0))}; invoke(t174530, NM(54), SITE(116486), t174531, uint32_t(2)); }); });
}
// minigolf 89186
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_79035 = c[0]; Value i_79036 = c[1]; Value T5_79037 = c[2]; 
Value P15_79038 = ({ const Value t175773[] = {K_79035, T5_79037}; call(G.P04_2822, undefined, t175773, uint32_t(2)); }); const Value t175774 = T5_79037; needObject(t175774); Value mat5_79039 = get(t175774, NM(270), SITE(117140)); Value r_79040 = get(t175774, NM(158), SITE(117141)); Value rock3_79041 = ({ const Value t175775[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_79039, undefined, t175775, uint32_t(1)); }); double up6_79042 = Jmod(num(({ Value t175776 = get(K_79035, NM(154), SITE(117142)); add(t175776, Value(Jmod(num(get(i_79036, NM(137), SITE(117143))), 20.0))); })), 20.0);
(void)({ const Value t175777 = P15_79038; ({ const Value t175778[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_79041}; invoke(t175777, NM(275), SITE(117144), t175778, uint32_t(2)); }); });
(void)({ const Value t175779 = P15_79038; ({ const Value t175780[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t175781[] = {K_79035, Value(0.12)}; call(G.dark2_2824, undefined, t175781, uint32_t(2)); }), Value(false)}; invoke(t175779, NM(275), SITE(117145), t175780, uint32_t(3)); }); });
Value wtr_79043 = ({ const Value t175782[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_79039, undefined, t175782, uint32_t(1)); });
(void)({ const Value t175783 = P15_79038; ({ const Value t175784[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_79043, Value(false)}; invoke(t175783, NM(275), SITE(117146), t175784, uint32_t(3)); }); });
(void)({ const Value t175785 = P15_79038; ({ const Value t175786[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t175787 = K_79035; ({ const Value t175788[] = {({ const Value t175789 = K_79035; ({ const Value t175790[] = {get(get(K_79035, NM(192), SITE(117147)), NM(303), SITE(117148)), G.WHITE17_2814, Value(0.6)}; invoke(t175789, NM(264), SITE(117149), t175790, uint32_t(3)); }); }), Value(0.7)}; invoke(t175787, NM(263), SITE(117150), t175788, uint32_t(2)); }); }), Value(1.0)}; invoke(t175785, NM(276), SITE(117151), t175786, uint32_t(3)); }); });
if ((up6_79042 < 4.0)) {
{
{ double e_79046 = 0.0;
for (; (e_79046 < 7.0); (e_79046 = (e_79046 + 1.0))) {
{
Value u_79047 = ({ Value t175792 = get(K_79035, NM(154), SITE(117152)); f61(t175792, 1.2, e_79046, Value(7.0), undefined); });
(void)({ Value t175803 = get(K_79035, NM(160), SITE(117153)); Value t175804 = ({ const Value t175793 = P15_79038; ({ const Value t175794[] = {Value(((-4.7) + (((e_79046 - 3.0) * num(u_79047)) * 1.2)))}; invoke(t175793, NM(114), SITE(117154), t175794, uint32_t(1)); }); }); Value t175805 = ({ const Value t175795 = P15_79038; ({ const Value t175796[] = {Value(({ double t175797 = (13.0 + (7.0 * num(u_79047))); (t175797 - ((5.0 * num(u_79047)) * num(u_79047))); }))}; invoke(t175795, NM(271), SITE(117155), t175796, uint32_t(1)); }); }); double t175806 = ({ double t175798 = (0.5 + (1.3 * num(u_79047))); (t175798 * num(get(P15_79038, NM(265), SITE(117156)))); }); Value t175807 = ({ const Value t175799 = K_79035; ({ const Value t175800[] = {get(get(K_79035, NM(192), SITE(117157)), NM(303), SITE(117158)), G.WHITE17_2814, Value(0.7)}; invoke(t175799, NM(264), SITE(117159), t175800, uint32_t(3)); }); }); double t175808 = ({ double t175802 = (0.5 * (1.0 - num(u_79047))); (t175802 * num(({ const Value t175801[] = {Value(Jmin(up6_79042, (4.0 - up6_79042))), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t175801, uint32_t(3)); }))); }); f69(t175803, t175804, t175805, t175806, t175807, Value(t175808), Value(e_79046)); });
}
} }
}
}
(void)({ const Value t175809 = P15_79038; ({ const Value t175810[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t175811[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_79039, undefined, t175811, uint32_t(1)); })}; invoke(t175809, NM(113), SITE(117160), t175810, uint32_t(5)); }); });
for (Walk t175812(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t175812.next();) { const Value t175813 = listOf(t175812.now()); Value x_79048 = element(t175813, 0.0); Value q2_79049 = element(t175813, 1.0);
{
(void)({ const Value t175814 = P15_79038; ({ const Value t175815[] = {listed({listed({listed({x_79048, Value(0.4)}), listed({x_79048, Value(2.6)})})}), ({ const Value t175816[] = {G.CREAM5_2821}; call(mat5_79039, undefined, t175816, uint32_t(1)); }), Value(1.2)}; invoke(t175814, NM(276), SITE(117161), t175815, uint32_t(3)); }); });
(void)({ const Value t175817 = P15_79038; ({ const Value t175818[] = {listed({listed({x_79048, Value(2.6)}), listed({add(x_79048, Value(1.1)), Value(2.2)}), listed({x_79048, Value(1.8)})}), ({ const Value t175819[] = {q2_79049}; call(mat5_79039, undefined, t175819, uint32_t(1)); })}; invoke(t175817, NM(275), SITE(117162), t175818, uint32_t(2)); }); });
}
}
Value h4_79044 = ({ const Value t175820[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_79039, undefined, t175820, uint32_t(1)); });
(void)({ const Value t175821 = P15_79038; ({ const Value t175822[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_79044}; invoke(t175821, NM(513), SITE(117163), t175822, uint32_t(2)); }); });
(void)({ const Value t175823 = P15_79038; ({ const Value t175824[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_79044, Value(Jmax(1.4, (0.34 * num(get(P15_79038, NM(265), SITE(117164))))))}; invoke(t175823, NM(276), SITE(117165), t175824, uint32_t(3)); }); });
(void)({ const Value t175825 = P15_79038; ({ const Value t175826[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t175827[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_79039, undefined, t175827, uint32_t(1)); })}; invoke(t175825, NM(275), SITE(117166), t175826, uint32_t(2)); }); });
Value b_79045 = ({ const Value t175828[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_79039, undefined, t175828, uint32_t(1)); });
(void)({ const Value t175829 = P15_79038; ({ const Value t175830[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_79045}; invoke(t175829, NM(513), SITE(117167), t175830, uint32_t(2)); }); });
(void)({ const Value t175831 = P15_79038; ({ const Value t175832[] = {Value((-12.0)), Value(4.4), Value(0.8), b_79045}; invoke(t175831, NM(262), SITE(117168), t175832, uint32_t(4)); }); });
(void)({ const Value t175833 = P15_79038; ({ const Value t175834[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t175835[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_79039, undefined, t175835, uint32_t(1)); }), Value(false)}; invoke(t175833, NM(513), SITE(117169), t175834, uint32_t(3)); }); });
(void)({ const Value t175836 = P15_79038; ({ const Value t175837[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_79045, Value(Jmax(1.8, (0.5 * num(get(P15_79038, NM(265), SITE(117170))))))}; invoke(t175836, NM(276), SITE(117171), t175837, uint32_t(3)); }); });
(void)({ const Value t175838 = P15_79038; ({ const Value t175839[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t175840[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_79039, undefined, t175840, uint32_t(1)); }), Value(1.5)}; invoke(t175838, NM(276), SITE(117172), t175839, uint32_t(3)); }); });
(void)({ const Value t175841 = P15_79038; ({ const Value t175842[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t175843[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_79039, undefined, t175843, uint32_t(1)); })}; invoke(t175841, NM(113), SITE(117173), t175842, uint32_t(5)); }); });
(void)({ const Value t175844 = P15_79038; ({ const Value t175845[] = {({ Value t175846 = listed({TX(8544), TX(8545), TX(8546)}); element(t175846, Jmod(num(get(i_79036, NM(137), SITE(117174))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t175847[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_79039, undefined, t175847, uint32_t(1)); })}; invoke(t175844, NM(39), SITE(117175), t175845, uint32_t(5)); }); });
(void)({ const Value t175848[] = {K_79035, P15_79038, ({ Value t175849 = listed({TX(8544), TX(8545), TX(8546)}); element(t175849, Jmod(num(get(i_79036, NM(137), SITE(117176))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2508, NM(24), SITE(117177)), Value((less(get(get(K_79035, NM(192), SITE(117178)), NM(224), SITE(117179)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2516, undefined, t175848, uint32_t(8)); });
if (less(get(get(K_79035, NM(152), SITE(117180)), NM(153), SITE(117181)), Value(9.0), 1)) {
{ double e_79050 = 0.0;
for (; (e_79050 < 4.0); (e_79050 = (e_79050 + 1.0))) {
(void)({ const Value t175851 = K_79035; ({ const Value t175852[] = {Value(({ double t175853 = (num(get(i_79036, NM(78), SITE(117182))) - 24.0); (t175853 + (e_79050 * 13.0)); })), Value((num(get(i_79036, NM(139), SITE(117183))) - 1.0)), ({ Obj* t175854 = object(4); copyInto(t175854, ({ const Value t175855 = K_79035; ({ const Value t175856[] = {({ Value t175857 = get(i_79036, NM(137), SITE(117184)); add(t175857, Value(e_79050)); })}; invoke(t175855, NM(379), SITE(117185), t175856, uint32_t(1)); }); })); t175854->put(NM(144), (truthy(double(i32(e_79050) & i32(1.0))) ? TX(951) : TX(70))); t175854->put(NM(145), Value((truthy(double(i32(e_79050) & i32(1.0))) ? 1.0 : (-1.0)))); t175854->put(NM(164), Value(((e_79050 == 2.0) ? 0.7 : 1.0))); Value{t175854}; })}; invoke(t175851, NM(157), SITE(117186), t175852, uint32_t(3)); }); });
} }
}
for (Walk t175858(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t175858.next();) { Value x_79051 = t175858.now();
(void)({ double t175861 = (7.0 + (3.0 * num(({ const Value t175859[] = {add(x_79051, Value(30.0))}; call(r_79040, undefined, t175859, uint32_t(1)); })))); double t175862 = double(i32(num(add(get(i_79036, NM(137), SITE(117187)), x_79051))) & i32(1023.0)); f3061(K_79035, P15_79038, x_79051, Value(t175861), Value(t175862), ({ const Value t175860[] = {G.LEAF2_2818}; call(mat5_79039, undefined, t175860, uint32_t(1)); }), undefined); });
}
(void)({ const Value t175863[] = {K_79035, P15_79038, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t175863, uint32_t(6)); });
if (less(get(get(K_79035, NM(192), SITE(117188)), NM(224), SITE(117189)), Value(0.01), 1)) {
(void)({ const Value t175864[] = {K_79035, ({ const Value t175865 = P15_79038; ({ const Value t175866[] = {Value((-5.0))}; invoke(t175865, NM(114), SITE(117190), t175866, uint32_t(1)); }); }), ({ const Value t175867 = P15_79038; ({ const Value t175868[] = {Value(7.0)}; invoke(t175867, NM(271), SITE(117191), t175868, uint32_t(1)); }); }), Value((11.0 * num(get(P15_79038, NM(265), SITE(117192))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_79035, NM(192), SITE(117193)), NM(224), SITE(117194)))))}; call(G.glow3_2514, undefined, t175864, uint32_t(6)); });
}
return undefined;
}
// coffeewindow 89421
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value K_79212 = c[0]; Value q2_79213 = c[1]; Value T5_79214 = c[2]; 
Value P15_79215 = ({ const Value t176281[] = {K_79212, T5_79214}; call(G.S0_2864, undefined, t176281, uint32_t(2)); }); Value f3_79216 = get(T5_79214, NM(182), SITE(117430));
(void)({ const Value t176282 = P15_79215; ({ const Value t176283[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t176284[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_79216, undefined, t176284, uint32_t(1)); })}; invoke(t176282, NM(113), SITE(117431), t176283, uint32_t(5)); }); });
(void)({ const Value t176285 = P15_79215; ({ const Value t176286[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t176287 = K_79212; ({ const Value t176288[] = {({ const Value t176289 = K_79212; ({ const Value t176290[] = {({ const Value t176291 = get(K_79212, NM(192), SITE(117432)); ({ const Value t176292[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t176291, NM(297), SITE(117433), t176292, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_79212, NM(192), SITE(117434)), NM(224), SITE(117435)))))}; invoke(t176289, NM(264), SITE(117436), t176290, uint32_t(3)); }); })}; invoke(t176287, NM(263), SITE(117437), t176288, uint32_t(1)); }); })}; invoke(t176285, NM(113), SITE(117438), t176286, uint32_t(5)); }); });
(void)({ const Value t176293 = P15_79215; ({ const Value t176294[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t176295[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_79216, undefined, t176295, uint32_t(1)); })}; invoke(t176293, NM(113), SITE(117439), t176294, uint32_t(5)); }); });
(void)({ const Value t176296 = P15_79215; ({ const Value t176297[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t176298[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_79216, undefined, t176298, uint32_t(1)); })}; invoke(t176296, NM(275), SITE(117440), t176297, uint32_t(2)); }); });
(void)({ const Value t176299 = P15_79215; ({ const Value t176300[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t176301[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_79216, undefined, t176301, uint32_t(1)); }), Value(1.2)}; invoke(t176299, NM(276), SITE(117441), t176300, uint32_t(3)); }); });
(void)({ const Value t176302 = P15_79215; ({ const Value t176303[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t176304[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_79216, undefined, t176304, uint32_t(1)); })}; invoke(t176302, NM(113), SITE(117442), t176303, uint32_t(5)); }); });
(void)({ const Value t176305 = P15_79215; ({ const Value t176306[] = {TX(8549), Value(0.0), Value(3.12), Value(0.42), ({ const Value t176307[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_79216, undefined, t176307, uint32_t(1)); })}; invoke(t176305, NM(39), SITE(117443), t176306, uint32_t(5)); }); });
(void)({ const Value t176308[] = {K_79212, P15_79215, Value(0.4), Value(1.1), ({ const Value t176309[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_79216, undefined, t176309, uint32_t(1)); }), ({ const Value t176310[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79216, undefined, t176310, uint32_t(1)); })}; call(G.body_2832, undefined, t176308, uint32_t(6)); });
{ double e_79217 = 0.0;
for (; (e_79217 < 3.0); (e_79217 = (e_79217 + 1.0))) {
(void)({ const Value t176312 = P15_79215; ({ const Value t176313[] = {Value(((-1.4) + (e_79217 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t176314[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_79216, undefined, t176314, uint32_t(1)); }), Value(false)}; invoke(t176312, NM(113), SITE(117444), t176313, uint32_t(6)); }); });
} }
{ double e_79218 = 0.0;
for (; (e_79218 < 4.0); (e_79218 = (e_79218 + 1.0))) {
(void)({ const Value t176316 = K_79212; ({ const Value t176317[] = {({ Value t176319 = get(q2_79213, NM(78), SITE(117445)); add(t176319, ({ Value t176318 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t176318, e_79218); })); }), Value((num(get(q2_79213, NM(139), SITE(117446))) - 0.4)), ({ Obj* t176320 = object(6); copyInto(t176320, ({ const Value t176321 = K_79212; ({ const Value t176322[] = {({ Value t176323 = get(q2_79213, NM(141), SITE(117447)); add(t176323, Value(e_79218)); })}; invoke(t176321, NM(379), SITE(117448), t176322, uint32_t(1)); }); })); t176320->put(NM(145), ({ Value t176324 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t176324, e_79218); })); t176320->put(NM(144), ((e_79218 == 1.0) ? TX(1291) : TX(70))); t176320->put(NM(58), ((e_79218 == 2.0) ? TX(949) : ({ 0.0; undefined; }))); t176320->put(NM(104), Value(double(i32(e_79218) & i32(1.0)))); t176320->put(NM(105), TX(8550)); Value{t176320}; })}; invoke(t176316, NM(157), SITE(117449), t176317, uint32_t(3)); }); });
} }
if (less(({ const Value t176325 = T5_79214; ({ const Value t176326[] = {Value(5.0)}; invoke(t176325, NM(158), SITE(117450), t176326, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t176327 = K_79212; ({ const Value t176328[] = {add(get(q2_79213, NM(78), SITE(117451)), Value(5.0)), get(q2_79213, NM(139), SITE(117452)), ({ Obj* t176329 = object(4); copyInto(t176329, ({ const Value t176330 = K_79212; ({ const Value t176331[] = {add(get(q2_79213, NM(141), SITE(117453)), Value(7.0))}; invoke(t176330, NM(379), SITE(117454), t176331, uint32_t(1)); }); })); t176329->put(NM(144), TX(1197)); t176329->put(NM(718), TX(1261)); t176329->put(NM(145), Value((-1.0))); Value{t176329}; })}; invoke(t176327, NM(157), SITE(117455), t176328, uint32_t(3)); }); });
for (Walk t176332(listed({Value(4.3), Value(4.62)})); t176332.next();) { Value a2_79219 = t176332.now();
(void)({ const Value t176333 = P15_79215; ({ const Value t176334[] = {listed({listed({a2_79219, Value(0.3)}), listed({Value((num(a2_79219) - 0.03)), Value(0.72)}), listed({add(a2_79219, Value(0.29)), Value(0.72)}), listed({add(a2_79219, Value(0.26)), Value(0.3)})}), ({ const Value t176335[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_79216, undefined, t176335, uint32_t(1)); })}; invoke(t176333, NM(275), SITE(117456), t176334, uint32_t(2)); }); });
}
}
}
return undefined;
}
// beach3 89978
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value X_79481 = c[0]; Value z_79482 = c[1]; Value base10_79483 = c[2]; Value k_79484 = c[3]; Value sd_79485 = c[4]; 
Value shore6_79486 = add(({ const Value t177023[] = {sd_79485, X_79481}; call(G.SHORE_2518, undefined, t177023, uint32_t(2)); }), Value(6.0)); Value n3_79487 = ({ const Value t177024[] = {sd_79485, k_79484, X_79481, Value(((num(z_79482) * 0.42) + 230.0)), Value(((num(z_79482) * 0.15) + 70.0)), Value(((num(z_79482) * 0.05) + 22.0))}; call(G.N32_2902, undefined, t177024, uint32_t(6)); });
if (less(z_79482, shore6_79486, 0)) {
return ({ Value t177029 = ({ const Value t177025[] = {Value((num(base10_79483) - 0.6)), ({ const Value t177026[] = {Value(Jmax(2.3, (num(base10_79483) - 3.2))), Value(0.9), ({ const Value t177027[] = {z_79482, Value(58.0), shore6_79486}; call(G.ease_259, undefined, t177027, uint32_t(3)); })}; call(G.mix3_257, undefined, t177026, uint32_t(3)); }), ({ const Value t177028[] = {z_79482, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t177028, uint32_t(3)); })}; call(G.mix3_257, undefined, t177025, uint32_t(3)); }); add(t177029, Value((0.25 * num(n3_79487)))); });
}
return Value(((less(z_79482, Value(1500.0), 1) && less(({ const Value t177030[] = {sd_79485, k_79484, X_79481, z_79482, Value(0.3)}; call(G.key_2903, undefined, t177030, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_79482))) : (-8.0)));
}
// P15 93380
Value f13218(Value q2_80615, Value B13_80611) { 
return (truthy(get(B13_80611, NM(146), SITE(119143))) ? listed({Value(((num(element(q2_80615, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_80615, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_80615, 2.0)) * 0.34) + 14.0))}) : q2_80615);
}
Value w13218(const Call& c) { (void)c; const Value B13_80611 = c.fn->held_()[0]; return Value(f13218(c[0], B13_80611)); }
// lonesuit 95840
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K_81092 = c[0]; Value q2_81093 = c[1]; 
(void)({ const Value t180415[] = {K_81092, get(q2_81093, NM(78), SITE(119855)), get(q2_81093, NM(139), SITE(119856)), made(SHAPE(1944), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3185, 1.0)})}; call(G.who_3186, undefined, t180415, uint32_t(4)); });
return undefined;
}
// open 96110
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K_81213 = c[0]; Value i_81214 = c[1]; Value B13_81215 = c[2]; Value T5_81216 = c[3]; Value P15_81217 = c[4]; Value mat5_81218 = c[5]; Value F7_81219 = c[6]; 
const Value t180878 = K_81213; needObject(t180878); Value c2_81220 = get(t180878, NM(160), SITE(120081)); Value L3_81221 = get(t180878, NM(192), SITE(120082)); Value H6_81222 = Value(function(w13347, "H6", 1, {}, 2));
for (Walk t180879(listed({Value((-9.0)), Value(9.0)})); t180879.next();) { Value a2_81224 = t180879.now();
{
(void)({ const Value t180880 = P15_81217; ({ const Value t180881[] = {Value((num(a2_81224) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_81224)) / 14.0))), ({ const Value t180882[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_81218, undefined, t180882, uint32_t(1)); })}; invoke(t180880, NM(113), SITE(120083), t180881, uint32_t(5)); }); });
(void)({ const Value t180883 = P15_81217; ({ const Value t180884[] = {listed({listed({listed({a2_81224, Value(3.7)}), listed({Value((num(a2_81224) - 3.0)), Value(f13347(Value(((num(a2_81224) - 3.0) / 14.0))))})}), listed({listed({a2_81224, Value(3.7)}), listed({add(a2_81224, Value(3.0)), Value(f13347(Value((num(add(a2_81224, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t180883, NM(276), SITE(120084), t180884, uint32_t(3)); }); });
}
}
(void)({ const Value t180885 = c2_81220; invoke(t180885, NM(180), SITE(120085), nullptr, uint32_t(0)); });
(void)({ const Value t180886 = c2_81220; ({ const Value t180887[] = {({ const Value t180888 = B13_81215; ({ const Value t180889[] = {Value((-14.0))}; invoke(t180888, NM(114), SITE(120086), t180889, uint32_t(1)); }); }), ({ const Value t180890 = B13_81215; ({ const Value t180891[] = {Value(f13347(Value((-1.0))))}; invoke(t180890, NM(271), SITE(120087), t180891, uint32_t(1)); }); })}; invoke(t180886, NM(187), SITE(120088), t180887, uint32_t(2)); }); });
(void)({ const Value t180892 = c2_81220; ({ const Value t180893[] = {({ const Value t180894 = B13_81215; ({ const Value t180895[] = {Value(14.0)}; invoke(t180894, NM(114), SITE(120089), t180895, uint32_t(1)); }); }), ({ const Value t180896 = B13_81215; ({ const Value t180897[] = {Value(f13347(Value(1.0)))}; invoke(t180896, NM(271), SITE(120090), t180897, uint32_t(1)); }); })}; invoke(t180892, NM(186), SITE(120091), t180893, uint32_t(2)); }); });
(void)({ const Value t180898 = c2_81220; ({ const Value t180899[] = {({ const Value t180900 = F7_81219; ({ const Value t180901[] = {Value(14.0)}; invoke(t180900, NM(114), SITE(120092), t180901, uint32_t(1)); }); }), ({ const Value t180902 = F7_81219; ({ const Value t180903[] = {Value(f13347(Value(1.0)))}; invoke(t180902, NM(271), SITE(120093), t180903, uint32_t(1)); }); })}; invoke(t180898, NM(186), SITE(120094), t180899, uint32_t(2)); }); });
(void)({ const Value t180904 = c2_81220; ({ const Value t180905[] = {({ const Value t180906 = F7_81219; ({ const Value t180907[] = {Value((-14.0))}; invoke(t180906, NM(114), SITE(120095), t180907, uint32_t(1)); }); }), ({ const Value t180908 = F7_81219; ({ const Value t180909[] = {Value(f13347(Value((-1.0))))}; invoke(t180908, NM(271), SITE(120096), t180909, uint32_t(1)); }); })}; invoke(t180904, NM(186), SITE(120097), t180905, uint32_t(2)); }); });
(void)({ const Value t180910 = c2_81220; invoke(t180910, NM(185), SITE(120098), nullptr, uint32_t(0)); });
(void)({ const Value t180917 = ({ const Value t180911 = K_81213; ({ const Value t180912[] = {({ const Value t180913 = K_81213; ({ const Value t180914[] = {({ const Value t180915 = T5_81216; ({ const Value t180916[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t180915, NM(794), SITE(120099), t180916, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_81221, NM(224), SITE(120100)))))}; invoke(t180913, NM(264), SITE(120101), t180914, uint32_t(3)); }); })}; invoke(t180911, NM(263), SITE(120102), t180912, uint32_t(1)); }); }); set(c2_81220, NM(27), t180917, SITE(120103)); t180917; });
(void)({ const Value t180918 = c2_81220; invoke(t180918, NM(182), SITE(120104), nullptr, uint32_t(0)); });
(void)({ const Value t180919 = P15_81217; ({ const Value t180920[] = {listed({listed({Value((-14.4)), Value((f13347(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f13347(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f13347(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f13347(Value((-1.0))) + 0.62))})}), ({ const Value t180921[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_81218, undefined, t180921, uint32_t(1)); })}; invoke(t180919, NM(275), SITE(120105), t180920, uint32_t(2)); }); });
(void)({ const Value t180922 = P15_81217; ({ const Value t180923[] = {listed({listed({Value((-14.4)), Value((f13347(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f13347(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f13347(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f13347(Value((-1.0))) + 0.38))})}), ({ const Value t180924[] = {get(T5_81216, NM(1011), SITE(120106))}; call(mat5_81218, undefined, t180924, uint32_t(1)); })}; invoke(t180922, NM(275), SITE(120107), t180923, uint32_t(2)); }); });
{ double e_81225 = (-7.0);
for (; (e_81225 < 7.0); (e_81225 = (e_81225 + 1.0))) {
(void)({ const Value t180926 = P15_81217; ({ const Value t180927[] = {listed({listed({Value(((e_81225 * 2.0) + 0.1)), Value((f13347(Value((e_81225 / 7.0))) + 0.66))}), listed({Value(((e_81225 * 2.0) + 1.9)), Value((f13347(Value(((e_81225 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_81225 * 2.0) + 2.2)), Value((f13347(Value(((e_81225 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_81225 * 2.0) + 0.4)), Value((f13347(Value((e_81225 / 7.0))) + 1.15))})}), ({ const Value t180928[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_81218, undefined, t180928, uint32_t(1)); })}; invoke(t180926, NM(275), SITE(120108), t180927, uint32_t(2)); }); });
} }
(void)({ const Value t180929[] = {K_81213, B13_81215, H6_81222, Value(14.0)}; call(G.lampsUnder_3150, undefined, t180929, uint32_t(4)); });
return undefined;
}
// cicada 97690
Value w13480(const Call& c) { (void)c;     Value d_81862 = c[0]; 
return Value((less(d_81862, Value(194.0), 1) && less(d_81862, Value(250.0), 0)));
}
// function 97887
Value w13507(const Call& c) { (void)c;   const Value x_82046 = c.fn->held_()[0]; const Value w_82048 = c.fn->held_()[1]; const Value y_82047 = c.fn->held_()[2]; const Value h4_82049 = c.fn->held_()[3];  Value u_82056 = c[0]; 
return listed({listed({Value((num(x_82046) - ({ double t182754 = (num(w_82048) * 0.5); (t182754 * std::sqrt((1.0 - (((4.0 * num(u_82056)) * num(u_82056)) * 0.9)))); }))), add(y_82047, Value((num(u_82056) * num(h4_82049))))}), listed({add(x_82046, Value(({ double t182755 = (num(w_82048) * 0.5); (t182755 * std::sqrt((1.0 - (((4.0 * num(u_82056)) * num(u_82056)) * 0.9)))); }))), add(y_82047, Value((num(u_82056) * num(h4_82049))))})});
}
// noren 97891
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value K_82058 = c[0]; Value P15_82059 = c[1]; Value o_82060 = restArgs(c, 2); 
return ({ const Value t182756[] = {K_82058, P15_82059, Value(function(w13509, "", 2, {o_82060}, 2))}; call(G.alive_1950, undefined, t182756, uint32_t(3)); });
}
// add7 101854
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value o_83441 = c[0]; 
for (Keys t185941(o_83441); t185941.next();) { Value k_83442 = t185941.now();
(void)({ const Value t185943 = G.BEASTS_1298; const Value t185944 = k_83442; Value t185942 = element(t185943, t185944); if (!truthy(t185942)) { t185942 = ({ const Value t185945[] = {element(o_83441, k_83442)}; call(G.P28_3385, undefined, t185945, uint32_t(1)); }); put(t185943, t185944, t185942); } t185942; });
}
return undefined;
}
// blue 101930
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value K_83506 = c[0]; Value P15_83507 = c[1]; Value a2_83508 = c[2]; Value b_83509 = c[3]; Value w_83510 = c[4]; Value h4_83511 = c[5]; Value t186058 = c[6]; if (t186058.undef()) t186058 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_83512 = t186058; 
(void)({ const Value t186059 = P15_83507; ({ const Value t186060[] = {a2_83508, b_83509, w_83510, h4_83511, ({ const Value t186062 = ({ const Value t186061[] = {K_83506}; call(G.near6_2510, undefined, t186061, uint32_t(1)); }); ({ const Value t186063[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t186062, undefined, t186063, uint32_t(1)); }); })}; invoke(t186059, NM(113), SITE(122816), t186060, uint32_t(5)); }); });
(void)({ const Value t186064 = P15_83507; ({ const Value t186065[] = {add(a2_83508, Value(0.05)), add(b_83509, Value(0.05)), Value((num(w_83510) - 0.1)), Value((num(h4_83511) - 0.1)), ({ const Value t186066 = K_83506; ({ const Value t186067[] = {({ const Value t186068 = K_83506; ({ const Value t186069[] = {({ const Value t186070 = get(K_83506, NM(192), SITE(122817)); ({ const Value t186071[] = {q2_83512}; invoke(t186070, NM(297), SITE(122818), t186071, uint32_t(1)); }); }), q2_83512, Value(({ double t186074 = (0.5 * Jmax(0.0, num(({ const Value t186072 = get(K_83506, NM(288), SITE(122819)); truthy(t186072) ? t186072 : Value(0.0); })))); (t186074 * num(({ const Value t186073[] = {K_83506}; call(G.eve3_3242, undefined, t186073, uint32_t(1)); }))); }))}; invoke(t186068, NM(264), SITE(122820), t186069, uint32_t(3)); }); })}; invoke(t186066, NM(263), SITE(122821), t186067, uint32_t(1)); }); }), Value(false)}; invoke(t186064, NM(113), SITE(122822), t186065, uint32_t(6)); }); });
return undefined;
}
// function 102101
Value w13759(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83617 = c.fn->held_()[0]; const Value q2_83618 = c.fn->held_()[1]; const Value T5_83619 = c.fn->held_()[2];  Value X_83620 = c[0]; Value d_83621 = c[1]; Value u_83622 = c[2]; 
(void)({ const Value t186403 = K_83617; ({ const Value t186404[] = {X_83620, get(q2_83618, NM(139), SITE(123013)), ({ Obj* t186405 = object(9); copyInto(t186405, ({ const Value t186406 = K_83617; ({ const Value t186407[] = {get(q2_83618, NM(141), SITE(123014))}; invoke(t186406, NM(379), SITE(123015), t186407, uint32_t(1)); }); })); t186405->put(NM(164), Value(0.84)); t186405->put(NM(144), TX(71)); t186405->put(NM(142), ({ const Value t186408[] = {u_83622}; call(G.step3_3393, undefined, t186408, uint32_t(1)); })); t186405->put(NM(145), d_83621); t186405->put(NM(162), TX(8814)); t186405->put(NM(104), Value(2.0)); t186405->put(NM(105), TX(8815)); t186405->put(NM(92), ({ Value t186409 = listed({TX(8816), TX(8817), TX(8818)}); element(t186409, double(i32(Jmod(num(get(q2_83618, NM(141), SITE(123016))), 3.0)) | i32(0.0))); })); Value{t186405}; })}; invoke(t186403, NM(157), SITE(123017), t186404, uint32_t(3)); }); });
Value P15_83623 = ({ const Value t186410[] = {K_83617, ({ const Value t186411 = K_83617; ({ const Value t186412[] = {X_83620, get(q2_83618, NM(139), SITE(123018))}; invoke(t186411, NM(323), SITE(123019), t186412, uint32_t(2)); }); }), ({ const Value t186413 = K_83617; ({ const Value t186414[] = {({ const Value t186415 = get(K_83617, NM(150), SITE(123020)); ({ const Value t186416[] = {X_83620}; invoke(t186415, NM(42), SITE(123021), t186416, uint32_t(1)); }); }), get(q2_83618, NM(139), SITE(123022))}; invoke(t186413, NM(324), SITE(123023), t186414, uint32_t(2)); }); }), get(T5_83619, NM(265), SITE(123024)), get(T5_83619, NM(269), SITE(123025)), d_83621}; call(G.pen6_3233, undefined, t186410, uint32_t(6)); }); Value f3_83624 = ({ const Value t186417[] = {K_83617}; call(G.near6_2510, undefined, t186417, uint32_t(1)); });
(void)({ const Value t186418 = P15_83623; ({ const Value t186419[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t186420[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_83624, undefined, t186420, uint32_t(1)); })}; invoke(t186418, NM(113), SITE(123026), t186419, uint32_t(5)); }); });
(void)({ const Value t186421 = P15_83623; ({ const Value t186422[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t186423[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_83624, undefined, t186423, uint32_t(1)); }), Value(1.0)}; invoke(t186421, NM(276), SITE(123027), t186422, uint32_t(3)); }); });
(void)({ const Value t186424 = P15_83623; ({ const Value t186425[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t186426[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83624, undefined, t186426, uint32_t(1)); }), Value(false)}; invoke(t186424, NM(262), SITE(123028), t186425, uint32_t(5)); }); });
(void)({ const Value t186427 = P15_83623; ({ const Value t186428[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t186429[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83624, undefined, t186429, uint32_t(1)); }), Value(false)}; invoke(t186427, NM(262), SITE(123029), t186428, uint32_t(5)); }); });
return undefined;
}
// tsunamisign 102703
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value K_84068 = c[0]; Value q2_84069 = c[1]; Value T5_84070 = c[2]; 
Value P15_84071 = ({ const Value t187783[] = {K_84068, T5_84070}; call(G.at8_3388, undefined, t187783, uint32_t(2)); }); Value f3_84072 = ({ const Value t187784[] = {K_84068}; call(G.near6_2510, undefined, t187784, uint32_t(1)); });
(void)({ const Value t187785[] = {K_84068, P15_84071, Value(0.0), Value(2.6)}; call(G.mast3_3397, undefined, t187785, uint32_t(4)); });
(void)({ const Value t187786 = P15_84071; ({ const Value t187787[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t187788[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_84072, undefined, t187788, uint32_t(1)); })}; invoke(t187786, NM(113), SITE(123840), t187787, uint32_t(5)); }); });
(void)({ const Value t187789 = P15_84071; ({ const Value t187790[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t187791[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187791, uint32_t(1)); }), Value(false)}; invoke(t187789, NM(275), SITE(123841), t187790, uint32_t(3)); }); });
(void)({ const Value t187792 = P15_84071; ({ const Value t187793[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t187794[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187794, uint32_t(1)); }), null}; invoke(t187792, NM(513), SITE(123842), t187793, uint32_t(3)); }); });
(void)({ const Value t187795 = P15_84071; ({ const Value t187796[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t187797[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187797, uint32_t(1)); }), Value(false)}; invoke(t187795, NM(262), SITE(123843), t187796, uint32_t(5)); }); });
(void)({ const Value t187798 = P15_84071; ({ const Value t187799[] = {TX(8864), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t187798, NM(39), SITE(123844), t187799, uint32_t(5)); }); });
(void)({ const Value t187800 = P15_84071; ({ const Value t187801[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t187802[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187802, uint32_t(1)); })}; invoke(t187800, NM(113), SITE(123845), t187801, uint32_t(5)); }); });
(void)({ const Value t187803 = P15_84071; ({ const Value t187804[] = {TX(8864), Value(0.0), Value(1.32), Value(0.22), ({ const Value t187805[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_84072, undefined, t187805, uint32_t(1)); })}; invoke(t187803, NM(39), SITE(123846), t187804, uint32_t(5)); }); });
return undefined;
}
// greensign 102715
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value K_84073 = c[0]; Value q2_84074 = c[1]; Value T5_84075 = c[2]; 
Value P15_84076 = ({ const Value t187806[] = {K_84073, T5_84075}; call(G.at8_3388, undefined, t187806, uint32_t(2)); }); Value f3_84077 = ({ const Value t187807[] = {K_84073}; call(G.near6_2510, undefined, t187807, uint32_t(1)); }); Value W9_84078 = ({ const Value t187808[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_84077, undefined, t187808, uint32_t(1)); }); Value k_84079 = ({ const Value t187809[] = {get(q2_84074, NM(141), SITE(123847)), Value(3.0)}; call(G.mod2_3296, undefined, t187809, uint32_t(2)); }); const Value t187812 = listOf(({ Value t187811 = G.ROUTES_3402; element(t187811, ({ const Value t187810[] = {get(q2_84074, NM(141), SITE(123848)), Value(8.0)}; call(G.mod2_3296, undefined, t187810, uint32_t(2)); })); })); Value near1_84080 = element(t187812, 0.0); Value far1_84081 = element(t187812, 1.0); Value gap3_84082 = element(t187812, 2.0); double w_84083 = 4.6;
(void)({ const Value t187813 = P15_84076; ({ const Value t187814[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t187815[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_84077, undefined, t187815, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_84076, NM(265), SITE(123849))))))}; invoke(t187813, NM(276), SITE(123850), t187814, uint32_t(3)); }); });
(void)({ const Value t187816 = P15_84076; ({ const Value t187817[] = {Value(((-w_84083) / 2.0)), Value(2.7), Value(w_84083), Value(2.7), W9_84078}; invoke(t187816, NM(113), SITE(123851), t187817, uint32_t(5)); }); });
(void)({ const Value t187818 = P15_84076; ({ const Value t187819[] = {Value((((-w_84083) / 2.0) + 0.07)), Value(2.77), Value((w_84083 - 0.14)), Value(2.56), ({ const Value t187820 = K_84073; ({ const Value t187821[] = {({ const Value t187822 = K_84073; ({ const Value t187823[] = {({ const Value t187824 = get(K_84073, NM(192), SITE(123852)); ({ const Value t187825[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t187824, NM(297), SITE(123853), t187825, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t187826[] = {K_84073}; call(G.eve3_3242, undefined, t187826, uint32_t(1)); }))))}; invoke(t187822, NM(264), SITE(123854), t187823, uint32_t(3)); }); })}; invoke(t187820, NM(263), SITE(123855), t187821, uint32_t(1)); }); }), Value(false)}; invoke(t187818, NM(113), SITE(123856), t187819, uint32_t(6)); }); });
if (equal(k_84079, Value(2.0))) {
{
(void)({ const Value t187827 = P15_84076; ({ const Value t187828[] = {TX(8865), Value(0.0), Value(4.6), Value(0.46), W9_84078}; invoke(t187827, NM(39), SITE(123857), t187828, uint32_t(5)); }); });
(void)({ const Value t187829 = P15_84076; ({ const Value t187830[] = {TX(8866), Value(0.0), Value(3.9), Value(0.5), W9_84078}; invoke(t187829, NM(39), SITE(123858), t187830, uint32_t(5)); }); });
(void)({ const Value t187831 = listed({listed({TX(379), Value(0.0)}), listed({TX(8867), Value(1.0)}), listed({TX(8868), Value(2.0)})}); ({ const Value t187832[] = {Value(function(w13823, "", 1, {P15_84076, W9_84078, f3_84077}, 2))}; invoke(t187831, NM(21), SITE(123859), t187832, uint32_t(1)); }); });
}
} else {
{ double e_84086 = 0.0;
for (; (e_84086 < 2.0); (e_84086 = (e_84086 + 1.0))) {
{
const Value t187835 = listOf(({ Value t187834 = G.PLACES4_3401; element(t187834, (truthy(e_84086) ? far1_84081 : near1_84080)); })); Value jp_84087 = element(t187835, 0.0); Value en_84088 = element(t187835, 1.0); double y_84089 = (4.36 - (e_84086 * 1.24));
(void)({ const Value t187836 = P15_84076; ({ const Value t187837[] = {jp_84087, Value((-2.0)), Value(y_84089), Value(0.66), W9_84078, TX(13)}; invoke(t187836, NM(39), SITE(123860), t187837, uint32_t(6)); }); });
(void)({ const Value t187838 = P15_84076; ({ const Value t187839[] = {en_84088, Value((-2.0)), Value((y_84089 - 0.34)), Value(0.26), W9_84078, TX(13)}; invoke(t187838, NM(39), SITE(123861), t187839, uint32_t(6)); }); });
(void)({ const Value t187840 = P15_84076; ({ const Value t187841[] = {add(Value(({ double t187843 = (8.0 + double(i32((num(({ const Value t187842[] = {get(q2_84074, NM(141), SITE(123862)), Value(8.0)}; call(G.hash_260, undefined, t187842, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t187843 + (e_84086 * num(gap3_84082))); })), TX(646)), Value(2.05), Value(y_84089), Value(0.54), W9_84078, TX(9)}; invoke(t187840, NM(39), SITE(123863), t187841, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// behind 103347
Value w13875(const Call& c) { (void)c;     Value K_84362 = c[0]; 
(void)f3709(K_84362);
(void)f3679(K_84362, undefined);
(void)f3772(K_84362);
(void)f3784(K_84362);
return undefined;
}
// stream 106239
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value l_85369 = c[0]; 
double s2_85370 = (-12.2); double t_85371 = (-5.8); Value cream_85372 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t190097[] = {l_85369, Value(s2_85370), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_85372}; call(G.onEnd_3577, undefined, t190097, uint32_t(7)); });
(void)({ const Value t190098[] = {l_85369, Value(s2_85370), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_3577, undefined, t190098, uint32_t(8)); });
(void)({ const Value t190099[] = {l_85369, Value(t_85371), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_85372}; call(G.onEnd_3577, undefined, t190099, uint32_t(7)); });
for (Walk t190100(listed({listed({Value(s2_85370), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_85370), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_85371), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_85371), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t190100.next();) { const Value t190101 = listOf(t190100.now()); Value o_85373 = element(t190101, 0.0); Value y_85374 = element(t190101, 1.0); Value w_85375 = element(t190101, 2.0); Value c2_85376 = element(t190101, 3.0);
(void)({ const Value t190102[] = {l_85369, o_85373, Value(27.4), y_85374, w_85375, Value(0.13), c2_85376, Value(0.07)}; call(G.onEnd_3577, undefined, t190102, uint32_t(8)); });
}
return undefined;
}
// man 107880
Value w14194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85897 = c[0]; Value d_85898 = c[1]; Value t190758 = c[2]; if (t190758.undef()) t190758 = Value(0.38); Value y_85899 = t190758; Value t190759 = c[3]; if (t190759.undef()) t190759 = Value(0.0); Value sit2_85900 = t190759; Value t190760 = c[4]; if (t190760.undef()) t190760 = Value((-1.0)); Value who3_85901 = t190760; 
double n3_85902 = double(i32(({ Value t190762 = ({ const Value t190761 = self; invoke(t190761, NM(158), SITE(125655), nullptr, uint32_t(0)); }); (num(t190762) * G.FANS_3648); })) | i32(0.0));
(void)({ const Value t190763 = get(self, NM(157), SITE(125656)); ({ const Value t190764[] = {listed({X_85897, d_85898, y_85899, (less(who3_85901, Value(0.0), 0) ? Value(n3_85902) : who3_85901), ({ const Value t190765 = self; invoke(t190765, NM(158), SITE(125657), nullptr, uint32_t(0)); }), ({ const Value t190766 = self; invoke(t190766, NM(158), SITE(125658), nullptr, uint32_t(0)); }), sit2_85900})}; invoke(t190763, NM(2), SITE(125659), t190764, uint32_t(1)); }); });
return undefined;
}
// mast 108069
Value w14213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86039 = c[0]; Value d_86040 = c[1]; Value t191085 = c[2]; if (t191085.undef()) t191085 = Value(10.4); Value h4_86041 = t191085; Value o_86042 = c[3]; 
(void)({ const Value t191086 = self; ({ const Value t191087[] = {X_86039, d_86040}; invoke(t191086, NM(54), SITE(125833), t191087, uint32_t(2)); }); });
(void)({ const Value t191088 = self; ({ const Value t191089[] = {Value((num(X_86039) - 0.11)), add(X_86039, Value(0.11)), Value((num(d_86040) - 0.11)), add(d_86040, Value(0.11)), Value(0.0), h4_86041, get(G.C2_3670, NM(1758), SITE(125834))}; invoke(t191088, NM(113), SITE(125835), t191089, uint32_t(7)); }); });
(void)({ const Value t191090 = self; ({ const Value t191091[] = {Value((num(X_86039) - 0.9)), add(X_86039, Value(0.9)), Value((num(d_86040) - 0.55)), Value((num(d_86040) - 0.2)), Value((num(h4_86041) - 0.2)), add(h4_86041, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t191090, NM(113), SITE(125836), t191091, uint32_t(7)); }); });
(void)({ const Value t191092 = self; ({ const Value t191093[] = {X_86039, Value((num(d_86040) - 0.6)), h4_86041, o_86042}; invoke(t191092, NM(287), SITE(125837), t191093, uint32_t(4)); }); });
return undefined;
}
// build 108851
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value K_86662 = c[0]; Value X_86663 = c[1]; Value near13_86664 = c[2]; Value s2_86665 = c[3]; 
Value n3_86666 = get(K_86662, NM(146), SITE(126356));
if (equal(n3_86666, Value((less(s2_86665, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t192289 = K_86662; ({ const Value t192290[] = {add(X_86663, Value(8.0)), Value(7.0)}; invoke(t192289, NM(54), SITE(126357), t192290, uint32_t(2)); }); });
(void)({ const Value t192291 = K_86662; ({ const Value t192292[] = {add(X_86663, Value(2.0)), add(X_86663, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3670, NM(785), SITE(126358)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t192291, NM(283), SITE(126359), t192292, uint32_t(10)); }); });
(void)({ const Value t192293 = K_86662; ({ const Value t192294[] = {add(X_86663, Value(2.0)), add(X_86663, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t192295[] = {get(G.C2_3670, NM(3181), SITE(126360)), Value(0.84)}; call(G.dim8_3669, undefined, t192295, uint32_t(2)); })}; invoke(t192293, NM(367), SITE(126361), t192294, uint32_t(6)); }); });
{ double i_86667 = 0.0;
for (; (i_86667 < 3.0); (i_86667 = (i_86667 + 1.0))) {
{
(void)({ const Value t192297 = K_86662; ({ const Value t192298[] = {({ Value t192299 = add(X_86663, Value(3.0)); add(t192299, Value((i_86667 * 4.0))); }), ({ Value t192300 = add(X_86663, Value(4.3)); add(t192300, Value((i_86667 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3670, NM(296), SITE(126362))}; invoke(t192297, NM(367), SITE(126363), t192298, uint32_t(6)); }); });
(void)({ const Value t192301 = K_86662; ({ const Value t192302[] = {({ Value t192303 = add(X_86663, Value(2.9)); add(t192303, Value((i_86667 * 4.0))); }), ({ Value t192304 = add(X_86663, Value(4.4)); add(t192304, Value((i_86667 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t192301, NM(367), SITE(126364), t192302, uint32_t(6)); }); });
for (Walk t192305(listed({Value((-0.5)), Value(1.35)})); t192305.next();) { Value e_86668 = t192305.now();
(void)({ const Value t192306 = K_86662; ({ const Value t192307[] = {add(({ Value t192308 = add(X_86663, Value(3.0)); add(t192308, Value((i_86667 * 4.0))); }), e_86668), add(({ Value t192309 = add(X_86663, Value(3.45)); add(t192309, Value((i_86667 * 4.0))); }), e_86668), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t192306, NM(367), SITE(126365), t192307, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t192310 = K_86662; ({ const Value t192311[] = {add(X_86663, Value(5.2)), add(X_86663, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t192312[] = {get(G.C2_3670, NM(785), SITE(126366)), Value(0.6)}; call(G.dim8_3669, undefined, t192312, uint32_t(2)); })}; invoke(t192310, NM(367), SITE(126367), t192311, uint32_t(6)); }); });
(void)({ const Value t192313 = K_86662; ({ const Value t192314[] = {add(X_86663, Value(2.2)), add(X_86663, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3670, NM(287), SITE(126368)), Value(2.0)}; invoke(t192313, NM(367), SITE(126369), t192314, uint32_t(7)); }); });
(void)({ const Value t192315 = get(K_86662, NM(288), SITE(126370)); ({ const Value t192316[] = {made(SHAPE(2008), {add(X_86663, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t192315, NM(2), SITE(126371), t192316, uint32_t(1)); }); });
{ double i_86669 = 0.0;
for (; (i_86669 < 3.0); (i_86669 = (i_86669 + 1.0))) {
{
(void)({ const Value t192318 = K_86662; ({ const Value t192319[] = {({ Value t192320 = add(X_86663, Value(4.0)); add(t192320, Value((i_86669 * 4.0))); }), Value(4.4)}; invoke(t192318, NM(54), SITE(126372), t192319, uint32_t(2)); }); });
(void)({ const Value t192321 = K_86662; ({ const Value t192322[] = {({ Value t192323 = add(X_86663, Value(3.0)); add(t192323, Value((i_86669 * 4.0))); }), ({ Value t192324 = add(X_86663, Value(5.2)); add(t192324, Value((i_86669 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3670, NM(785), SITE(126373))}; invoke(t192321, NM(113), SITE(126374), t192322, uint32_t(7)); }); });
(void)({ const Value t192325 = K_86662; ({ const Value t192326[] = {({ Value t192327 = add(X_86663, Value(3.3)); add(t192327, Value((i_86669 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3670, NM(785), SITE(126375))}; invoke(t192325, NM(489), SITE(126376), t192326, uint32_t(6)); }); });
(void)({ const Value t192328 = K_86662; ({ const Value t192329[] = {({ Value t192330 = add(X_86663, Value(4.9)); add(t192330, Value((i_86669 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3670, NM(785), SITE(126377))}; invoke(t192328, NM(489), SITE(126378), t192329, uint32_t(6)); }); });
(void)({ const Value t192331 = K_86662; ({ const Value t192332[] = {({ Value t192333 = add(X_86663, Value(3.5)); add(t192333, Value((i_86669 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192331, NM(1692), SITE(126379), t192332, uint32_t(4)); }); });
(void)({ const Value t192334 = K_86662; ({ const Value t192335[] = {({ Value t192336 = add(X_86663, Value(4.5)); add(t192336, Value((i_86669 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192334, NM(1692), SITE(126380), t192335, uint32_t(4)); }); });
}
} }
(void)({ const Value t192337 = K_86662; ({ const Value t192338[] = {X_86663, add(X_86663, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t192337, NM(1748), SITE(126381), t192338, uint32_t(4)); }); });
}
} else {
if (equal(n3_86666, Value((less(s2_86665, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t192339 = K_86662; ({ const Value t192340[] = {add(X_86663, Value(10.0)), Value(16.0)}; invoke(t192339, NM(54), SITE(126382), t192340, uint32_t(2)); }); });
(void)({ const Value t192341 = K_86662; ({ const Value t192342[] = {X_86663, add(X_86663, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t192341, NM(283), SITE(126383), t192342, uint32_t(10)); }); });
(void)({ const Value t192343 = K_86662; ({ const Value t192344[] = {add(X_86663, Value(2.0)), add(X_86663, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t192343, NM(367), SITE(126384), t192344, uint32_t(6)); }); });
{ double i_86670 = 0.0;
for (; (i_86670 < 4.0); (i_86670 = (i_86670 + 1.0))) {
(void)({ const Value t192346 = K_86662; ({ const Value t192347[] = {({ Value t192348 = add(X_86663, Value(2.0)); add(t192348, Value((i_86670 * 1.4))); }), ({ Value t192349 = add(X_86663, Value(3.3)); add(t192349, Value((i_86670 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t192346, NM(367), SITE(126385), t192347, uint32_t(6)); }); });
} }
(void)f4131(K_86662, add(X_86663, Value(1.0)), 9.0);
(void)({ const Value t192350 = K_86662; ({ const Value t192351[] = {X_86663, add(X_86663, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t192350, NM(1748), SITE(126386), t192351, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192352[] = {K_86662, X_86663, near13_86664, s2_86665, made(SHAPE(2014), {Value(1.0), Value(1.0)})}; call(G.fields_7163, undefined, t192352, uint32_t(5)); });
}
}
if (((Jmod(num(n3_86666), 4.0) == 2.0) && less(near13_86664, Value(0.6), 0))) {
(void)f4131(K_86662, add(X_86663, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_86666), 2.0) == 0.0)) {
(void)({ const Value t192353 = K_86662; ({ const Value t192354[] = {Value((num(X_86663) - 2.6)), Value(3.0)}; invoke(t192353, NM(3186), SITE(126387), t192354, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86666), 3.0) == 0.0)) {
(void)({ const Value t192355 = K_86662; ({ const Value t192356[] = {add(X_86663, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192357 = K_86662; ({ const Value t192358[] = {listed({get(G.C2_3670, NM(24), SITE(126388)), get(G.C2_3670, NM(358), SITE(126389)), get(G.C2_3670, NM(1575), SITE(126390))})}; invoke(t192357, NM(1063), SITE(126391), t192358, uint32_t(1)); }); }), get(G.C2_3670, NM(358), SITE(126392))}; invoke(t192355, NM(3187), SITE(126393), t192356, uint32_t(5)); }); });
}
return undefined;
}
// up 109053
Value w14307(const Call& c) { (void)c;     Value X_86714 = c[0]; 
return (less(X_86714, Value(150.0), 0) ? TX(8926) : TX(2478));
}
// siteOf 109971
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value w_86909 = c[0]; 
return (truthy(({ Value t193432; t193432 = ({ const Value t193434 = ({ const Value t193433 = w_86909; if (t193433.none()) goto L193431; get(t193433, NM(1810), SITE(126964)); }); if (t193434.none()) goto L193431; get(t193434, NM(478), SITE(126965)); }); L193431: t193432; })) ? get(w_86909, NM(1810), SITE(126959)) : ({ const Value t193430 = ({ const Value t193429 = ({ Value t193423 = G.SITES_3684; element(t193423, ({ Value t193421; t193421 = ({ const Value t193422 = w_86909; if (t193422.none()) goto L193420; get(t193422, NM(1810), SITE(126960)); }); L193420: t193421; })); }); truthy(t193429) ? t193429 : ({ Value t193428 = G.SITES_3684; element(t193428, ({ Value t193427 = G.LANDS3_3685; element(t193427, ({ Value t193425; t193425 = get(({ const Value t193426 = w_86909; if (t193426.none()) goto L193424; get(t193426, NM(79), SITE(126961)); }), NM(50), SITE(126962)); L193424: t193425; })); })); }); }); truthy(t193430) ? t193430 : get(G.SITES_3684, NM(476), SITE(126963)); }));
}
// coat2 110006
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value w_86917 = c[0]; Value a2_86918 = c[1]; Value b_86919 = c[2]; 
if (truthy(get(w_86917, NM(123), SITE(126975)))) {
{
Value t2_86926 = ({ const Value t193462 = get(({ const Value t193461[] = {w_86917}; call(G.siteOf_3693, undefined, t193461, uint32_t(1)); }), NM(318), SITE(126976)); truthy(t193462) ? t193462 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t193463 = array(2); spread(t193463, t2_86926); t193463->push(Value(250.0)); const Value t193463r = call(G.four_3702, undefined, t193463->a, uint32_t(t193463->n)); keep(t193463); t193463r; }), ({ Arr* t193464 = array(2); spread(t193464, t2_86926); t193464->push(Value(100.0)); const Value t193464r = call(G.four_3702, undefined, t193464->a, uint32_t(t193464->n)); keep(t193464); t193464r; }), ({ const Value t193465[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3702, undefined, t193465, uint32_t(4)); })});
}
}
Value A3_86920 = ({ const Value t193466[] = {w_86917}; call(G.ageOf_1619, undefined, t193466, uint32_t(1)); }); double m3_86921 = (num(add(a2_86918, b_86919)) / 2.0); Value k_86922 = ({ const Value t193467 = A3_86920; ({ const Value t193468[] = {Value(m3_86921)}; invoke(t193467, NM(122), SITE(126977), t193468, uint32_t(1)); }); }); Value t_86923 = (less(get(({ const Value t193471 = w_86917; ({ const Value t193472[] = {Value(m3_86921)}; invoke(t193471, NM(147), SITE(126979), t193472, uint32_t(1)); }); }), NM(535), SITE(126980)), Value(0.5), 1) ? ({ const Value t193469 = A3_86920; ({ const Value t193470[] = {Value(m3_86921), Value((-1.0))}; invoke(t193469, NM(122), SITE(126978), t193470, uint32_t(2)); }); }) : k_86922); Value s2_86924 = ({ const Value t193475 = ({ const Value t193473 = A3_86920; ({ const Value t193474[] = {a2_86918, b_86919}; invoke(t193473, NM(1331), SITE(126981), t193474, uint32_t(2)); }); }); ({ const Value t193476[] = {Value(function(w14351, "", 1, {}, 2))}; invoke(t193475, NM(381), SITE(126982), t193476, uint32_t(1)); }); }); Value f3_86925 = (truthy(s2_86924) ? get(s2_86924, NM(202), SITE(126983)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t193477 = array(2); spread(t193477, get(k_86922, NM(318), SITE(126984))); t193477->push(Value((250.0 * num(get(k_86922, NM(297), SITE(126985)))))); const Value t193477r = call(G.four_3702, undefined, t193477->a, uint32_t(t193477->n)); keep(t193477); t193477r; }), ({ Arr* t193478 = array(2); spread(t193478, get(t_86923, NM(318), SITE(126986))); t193478->push(Value((160.0 * num(get(k_86922, NM(719), SITE(126987)))))); const Value t193478r = call(G.four_3702, undefined, t193478->a, uint32_t(t193478->n)); keep(t193478); t193478r; }), ({ const Value t193479[] = {Value((128.0 * num(element(f3_86925, 0.0)))), Value((128.0 * num(element(f3_86925, 1.0)))), Value((128.0 * num(element(f3_86925, 2.0)))), Value((truthy(s2_86924) ? 200.0 : 0.0))}; call(G.four_3702, undefined, t193479, uint32_t(4)); })});
}
// function 111008
Value w14422(const Call& c) { (void)c;   Box* l_87241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_87244 = c[0]; Value e_87245 = c[1]; 
if (equal(what_87244, TX(2189))) {
(void)({ const Value t194020 = get(l_87241->v, NM(253), SITE(127401)); ({ const Value t194021[] = {e_87245}; invoke(t194020, NM(2), SITE(127402), t194021, uint32_t(1)); }); });
} else {
if (equal(what_87244, TX(1877))) {
(void)({ Value t194023 = l_87241->v; ({ const Value t194022 = get(e_87245, NM(139), SITE(127403)); set(t194023, NM(1649), t194022, SITE(127404)); t194022; }); });
}
}
return undefined;
}
// over 111058
Value w14434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87274 = c[0]; Value s2_87275 = c[1]; Value z_87276 = c[2]; 
double q2_87277 = 0.0;
for (Walk t194093(get(M7_87274, NM(77), SITE(127471))); t194093.next();) { Value h4_87278 = t194093.now();
{
double d_87279 = (({ double t194094 = (num(s2_87275) - num(get(h4_87278, NM(126), SITE(127472)))); Jmin(t194094, (num(get(h4_87278, NM(127), SITE(127473))) - num(s2_87275))); }) + 18.0);
if (((d_87279 <= 0.0) || less(z_87276, add(get(h4_87278, NM(159), SITE(127474)), Value(60.0)), 1))) {
continue;
}
double u_87280 = Jmin(1.0, (num(z_87276) / num(get(h4_87278, NM(159), SITE(127475))))); double arch4_87281 = (equal(get(h4_87278, NM(57), SITE(127476)), TX(2182)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_87280) * u_87280)))) : (1.0 - ((0.28 * u_87280) * u_87280)));
(void)(q2_87277 = ({ double t194096 = q2_87277; Jmax(t194096, ((5.0 + (({ double t194095 = (num(get(h4_87278, NM(455), SITE(127477))) * arch4_87281); (t194095 * (1.0 - std::exp(((-d_87279) / (equal(get(h4_87278, NM(57), SITE(127478)), TX(2182)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_87277);
}
// F7 111128
Value f14445(Value s2_87348, Value cache2_87337, Value sc_87328, Value out10_87330) { 
Value f3_87349 = ({ const Value t194219 = cache2_87337; ({ const Value t194220[] = {s2_87348}; invoke(t194219, NM(197), SITE(127604), t194220, uint32_t(1)); }); });
if (!truthy(f3_87349)) {
(void)({ const Value t194221 = cache2_87337; ({ const Value t194222[] = {s2_87348, (f3_87349 = ({ const Value t194223 = sc_87328; ({ const Value t194224[] = {s2_87348, out10_87330}; invoke(t194223, NM(194), SITE(127605), t194224, uint32_t(2)); }); }))}; invoke(t194221, NM(200), SITE(127606), t194222, uint32_t(2)); }); });
}
return f3_87349;
}
Value w14445(const Call& c) { (void)c; const Value cache2_87337 = c.fn->held_()[0]; const Value sc_87328 = c.fn->held_()[1]; const Value out10_87330 = c.fn->held_()[2]; return Value(f14445(c[0], cache2_87337, sc_87328, out10_87330)); }
// Q6 111472
Value f14527(Value x02_87790, Value x12_87791, double y02_87792, double y12_87793, Value col_87794, Value L3_87712, Value pt_87714, Value p_87787, Value s2_87788) { Globals& G = *now_; 
return ({ const Value t194913 = L3_87712; ({ const Value t194914[] = {({ const Value t194915[] = {p_87787, x02_87790, Value(y02_87792)}; call(pt_87714, undefined, t194915, uint32_t(3)); }), ({ const Value t194916[] = {p_87787, x12_87791, Value(y02_87792)}; call(pt_87714, undefined, t194916, uint32_t(3)); }), ({ const Value t194917[] = {p_87787, x12_87791, Value(y12_87793)}; call(pt_87714, undefined, t194917, uint32_t(3)); }), ({ const Value t194918[] = {p_87787, x02_87790, Value(y12_87793)}; call(pt_87714, undefined, t194918, uint32_t(3)); }), ({ const Value t194919[] = {col_87794, s2_87788}; call(G.dim10_3767, undefined, t194919, uint32_t(2)); }), Value(18.0)}; invoke(t194913, NM(1663), SITE(127891), t194914, uint32_t(6)); }); });
}
// function 111519
Value w14534(const Call& c) { (void)c;     Value q3_87863 = c[0]; 
return listed({Value((num(get(q3_87863, NM(126), SITE(127950))) - 0.3)), get(q3_87863, NM(126), SITE(127951)), get(q3_87863, NM(127), SITE(127952)), add(get(q3_87863, NM(127), SITE(127953)), Value(0.3))});
}
// function 111661
Value w14573(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0]; const Value e_88053 = c.fn->held_()[1];  Value f3_88057 = c[0]; 
return add(({ const Value t195242[] = {f3_88057}; call(o_88044, undefined, t195242, uint32_t(1)); }), e_88053);
}
// function 111662
Value w14576(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0];  Value f3_88060 = c[0]; 
return add(({ const Value t195245[] = {f3_88060}; call(o_88044, undefined, t195245, uint32_t(1)); }), Value(2.2));
}
// function 111705
Value w14601(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88150 = c[0]; 
return Value((num(({ const Value t195347[] = {f3_88150}; call(o_88144, undefined, t195347, uint32_t(1)); })) - 0.9));
}
// pond 111777
Value w14627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88262 = c[0]; Value h4_88263 = c[1]; Value Q6_88264 = c[2]; Value l_88265 = c[3]; const Value t195453 = c[4]; needObject(t195453); Value X_88266 = get(t195453, NM(114), SITE(128256)); Value z_88267 = get(t195453, NM(139), SITE(128257)); Value wd_88268 = get(t195453, NM(4), SITE(128258)); Value a2_88269 = c[5]; Value b_88270 = c[6]; 
Value s2_88271 = ({ const Value t195454 = Q6_88264; ({ const Value t195455[] = {X_88266}; invoke(t195454, NM(78), SITE(128259), t195455, uint32_t(1)); }); }); const Value t195456 = k_88262; needObject(t195456); Value L3_88272 = get(t195456, NM(192), SITE(128260)); Value F7_88273 = get(t195456, NM(312), SITE(128261)); Value pt_88274 = get(t195456, NM(3215), SITE(128262));
if ((less(s2_88271, a2_88269, 0) || less(s2_88271, b_88270, 3))) {
return undefined;
}
Value f3_88275 = ({ const Value t195457[] = {s2_88271}; call(F7_88273, undefined, t195457, uint32_t(1)); }); Value o_88276 = ({ const Value t195458 = self; ({ const Value t195459[] = {get(Q6_88264, NM(115), SITE(128263)), f3_88275, z_88267}; invoke(t195458, NM(421), SITE(128264), t195459, uint32_t(3)); }); });
{ double e_88282 = 0.0;
for (; (e_88282 < 28.0); (e_88282 = (e_88282 + 1.0))) {
{
double p_88283 = ((e_88282 / 28.0) * 6.2832); double q2_88284 = (((e_88282 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t195461 = L3_88272; ({ const Value t195462[] = {f14628(p_88283, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(q2_88284, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(0.0, 0.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(0.0, 0.0, pt_88274, f3_88275, o_88276, wd_88268), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_88283) * 90.0)), Value((std::sin(p_88283) * 30.0))}), listed({Value((std::cos(q2_88284) * 90.0)), Value((std::sin(q2_88284) * 30.0))})}; invoke(t195461, NM(1663), SITE(128265), t195462, uint32_t(8)); }); });
(void)({ const Value t195463 = L3_88272; ({ const Value t195464[] = {f14628(p_88283, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(q2_88284, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(q2_88284, 1.04, pt_88274, f3_88275, o_88276, wd_88268), f14628(p_88283, 1.04, pt_88274, f3_88275, o_88276, wd_88268), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t195463, NM(1663), SITE(128266), t195464, uint32_t(6)); }); });
}
} }
return undefined;
}
// free 111889
Value w14647(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_88376 = c.fn->held_()[0];   
return ({ const Value t195613 = get(self, NM(339), SITE(128399)); ({ const Value t195614[] = {t_88376}; invoke(t195613, NM(1070), SITE(128400), t195614, uint32_t(1)); }); });
}
// mesh 112123
Value w14668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88486 = c[0]; Value out10_88487 = c[1]; Value i_88488 = c[2]; 
Value V5_88489 = Value(array()); Value N8_88490 = get(self, NM(3225), SITE(128693)); Value NH2_88491 = get(self, NM(3226), SITE(128694)); Value T5_88492 = get(self, NM(1338), SITE(128695)); double o0_88493 = (({ Value t195866 = get(i_88488, NM(164), SITE(128696)); (num(t195866) * G.CHUNK_3764); }) - 60.0); Value l_88494 = ({ const Value t195874 = ({ const Value t195872 = ({ const Value t195870 = ({ const Value t195869 = ({ const Value t195867 = get(self, NM(696), SITE(128697)); ({ const Value t195868[] = {get(i_88488, NM(164), SITE(128698))}; invoke(t195867, NM(197), SITE(128699), t195868, uint32_t(1)); }); }); truthy(t195869) ? t195869 : Value(array()); }); ({ const Value t195871[] = {Value(function(w14669, "", 1, {}, 2))}; invoke(t195870, NM(53), SITE(128700), t195871, uint32_t(1)); }); }); ({ const Value t195873[] = {Value(function(w14670, "", 1, {Value(o0_88493)}, 2))}; invoke(t195872, NM(16), SITE(128701), t195873, uint32_t(1)); }); }); ({ const Value t195875[] = {Value(function(w14671, "", 2, {}, 2))}; invoke(t195874, NM(68), SITE(128702), t195875, uint32_t(1)); }); });
for (Walk t195876(l_88494); t195876.next();) { const Value t195877 = listOf(t195876.now()); Value e_88499 = element(t195877, 1.0);
{
const Value t195878 = e_88499; needObject(t195878); Value d_88500 = get(t195878, NM(248), SITE(128703)); Value s2_88501 = get(t195878, NM(78), SITE(128704)); Value side7_88502 = get(t195878, NM(115), SITE(128705));
if (truthy(({ const bool t195881 = (less(side7_88502, Value(0.0), 1) && less(get(e_88499, NM(139), SITE(128706)), Value(130.0), 0)); !t195881 ? Value(t195881) : ({ const Value t195879 = get(i_88488, NM(1712), SITE(128707)); ({ const Value t195880[] = {Value(function(w14672, "", 1, {s2_88501}, 2))}; invoke(t195879, NM(56), SITE(128708), t195880, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_88503 = ({ const Value t195882 = sc_88486; ({ const Value t195883[] = {s2_88501, out10_88487}; invoke(t195882, NM(194), SITE(128709), t195883, uint32_t(2)); }); }); bool wall5_88504 = equal(get(d_88500, NM(57), SITE(128710)), TX(1409)); Value lat2_88505 = ({ const Value t195884 = T5_88492; ({ const Value t195885[] = {side7_88502, f3_88503, (wall5_88504 ? Value((num(get(e_88499, NM(139), SITE(128711))) - 33.0)) : get(e_88499, NM(139), SITE(128712)))}; invoke(t195884, NM(421), SITE(128713), t195885, uint32_t(3)); }); }); Value o_88506 = ({ const Value t195886[] = {f3_88503, lat2_88505}; call(G.bow2_3475, undefined, t195886, uint32_t(2)); }); Value x_88507 = ({ Value t195887 = get(f3_88503, NM(7), SITE(128714)); add(t195887, Value((num(get(f3_88503, NM(160), SITE(128715))) * num(o_88506)))); }); Value z_88508 = ({ Value t195888 = get(f3_88503, NM(139), SITE(128716)); add(t195888, Value((num(get(f3_88503, NM(146), SITE(128717))) * num(o_88506)))); }); double y_88509 = ({ Value t195889 = get(e_88499, NM(203), SITE(128718)); (num(t195889) - num(get(out10_88487, NM(8), SITE(128719)))); }); const Value t195890 = listOf(get(d_88500, NM(113), SITE(128720))); Value a2_88512 = element(t195890, 0.0); Value b0_88513 = element(t195890, 1.0); Value b_88514 = element(t195890, 2.0); Value t_88515 = element(t195890, 3.0);
if ((!wall5_88504 && !truthy(get(d_88500, NM(1866), SITE(128721))))) {
{
for (Walk t195891(listed({listed({a2_88512, b0_88513}), listed({b_88514, b0_88513}), listed({b_88514, t_88515}), listed({a2_88512, b0_88513}), listed({b_88514, t_88515}), listed({a2_88512, t_88515})})); t195891.next();) { const Value t195892 = listOf(t195891.now()); Value m3_88523 = element(t195892, 0.0); Value h4_88524 = element(t195892, 1.0);
(void)({ const Value t195893 = V5_88489; ({ const Value t195894[] = {x_88507, add(Value(y_88509), h4_88524), z_88508, Value(f14673(m3_88523, d_88500, e_88499, N8_88490)), Value(f14674(h4_88524, d_88500, NH2_88491)), m3_88523, Value(1.0)}; invoke(t195893, NM(2), SITE(128722), t195894, uint32_t(7)); }); });
}
continue;
}
}
Value F7_88516 = Value(function(w14675, "F7", 5, {side7_88502, V5_88489, x_88507, f3_88503, Value(y_88509), z_88508, b0_88513, t_88515, d_88500, e_88499, N8_88490, NH2_88491}, 2));
double deep4_88518 = (equal(get(d_88500, NM(57), SITE(128723)), TX(986)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_88514) - num(a2_88512)) * 0.4)))); double near13_88519 = (less(side7_88502, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_88500, NM(1866), SITE(128724)))) {
for (Walk t195895(get(d_88500, NM(1866), SITE(128725))); t195895.next();) { Value g_88536 = t195895.now();
{
Value m3_88537 = element(g_88536, near13_88519); Value w_88538 = add(m3_88537, Value(({ double t195897 = (less(side7_88502, Value(0.0), 0) ? 1.0 : (-1.0)); (t195897 * Jmin(deep4_88518, (({ Value t195896 = element(g_88536, 3.0); (num(t195896) - num(element(g_88536, 2.0))); }) * 0.9))); })));
(void)({ Value t195898 = listed({m3_88537, Value(deep4_88518), element(g_88536, 0.0), w_88538, Value(0.7)}); Value t195899 = listed({m3_88537, Value(0.02), element(g_88536, 0.0), m3_88537, Value(0.7)}); Value t195900 = listed({m3_88537, Value(0.02), element(g_88536, 1.0), m3_88537, Value(0.7)}); f14676(t195898, t195899, t195900, listed({m3_88537, Value(deep4_88518), element(g_88536, 1.0), w_88538, Value(0.7)}), F7_88516); });
if (equal(get(d_88500, NM(57), SITE(128726)), TX(2186))) {
(void)({ Value t195901 = listed({element(g_88536, 2.0), Value(0.02), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 2.0), Value(0.42)}); Value t195902 = listed({element(g_88536, 3.0), Value(0.02), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 3.0), Value(0.42)}); Value t195903 = listed({element(g_88536, 3.0), Value(deep4_88518), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 3.0), Value(0.42)}); f14676(t195901, t195902, t195903, listed({element(g_88536, 2.0), Value(deep4_88518), add(element(g_88536, 0.0), Value(0.01)), element(g_88536, 2.0), Value(0.42)}), F7_88516); });
}
}
}
}
(void)({ Value t195904 = listed({a2_88512, Value(0.0), b0_88513, a2_88512, Value(1.0)}); Value t195905 = listed({b_88514, Value(0.0), b0_88513, b_88514, Value(1.0)}); Value t195906 = listed({b_88514, Value(0.0), t_88515, b_88514, Value(1.0)}); f14676(t195904, t195905, t195906, listed({a2_88512, Value(0.0), t_88515, a2_88512, Value(1.0)}), F7_88516); });
}
}
return V5_88489;
}
// function 113306
Value w14735(const Call& c) { (void)c;     Value v_88794 = c[0]; 
return Value(Jround((num(v_88794) * 6.0)));
}
// hold 113783
Value w14774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_88833 = c[0]; Value t_88834 = c[1]; Value pos_88835 = c[2]; 
double w_88836 = (0.5 + (0.5 * std::sin((num(t_88834) * 5.2)))); Value g_88837 = ({ const Value t196350[] = {Value(((-num(pos_88835)) / 1.5))}; call(G.clamp12_3831, undefined, t196350, uint32_t(1)); });
return (equal(what_88833, TX(1674)) ? made(SHAPE(2055), {listed({Value(0.25), ({ const Value t196351[] = {Value((-0.13)), Value((-0.02)), Value(w_88836)}; call(G.mix8_3832, undefined, t196351, uint32_t(3)); })}), listed({({ const Value t196352[] = {Value(0.24), Value(0.13), Value(w_88836)}; call(G.mix8_3832, undefined, t196352, uint32_t(3)); }), ({ const Value t196353[] = {Value(0.12), Value(0.36), Value(w_88836)}; call(G.mix8_3832, undefined, t196353, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_88836))}) : (equal(what_88833, TX(1002)) ? made(SHAPE(2055), {listed({({ const Value t196354[] = {Value(0.17), Value(0.31), g_88837}; call(G.mix8_3832, undefined, t196354, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t196355[] = {Value(0.07), Value(0.44), g_88837}; call(G.mix8_3832, undefined, t196355, uint32_t(3)); }), ({ const Value t196356[] = {Value(0.02), Value(0.1), g_88837}; call(G.mix8_3832, undefined, t196356, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_88833, TX(2522)) ? made(SHAPE(2055), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_88833, TX(348)) ? made(SHAPE(2055), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t196357[] = {Value((-0.02)), Value(0.13), Value(w_88836)}; call(G.mix8_3832, undefined, t196357, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2055), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// bit 114074
Value w14795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88912 = c[0]; Value x_88913 = c[1]; Value y_88914 = c[2]; Value vx_88915 = c[3]; Value vy_88916 = c[4]; Value a2_88917 = c[5]; Value b_88918 = c[6]; Value t196483 = c[7]; if (t196483.undef()) t196483 = Value(0.0); Value spin_88919 = t196483; 
Value s2_88920 = get(self, NM(644), SITE(129190)); double i_88921 = (num(get(self, NM(3232), SITE(129191))) * 11.0);
(void)({ const double t196485 = ({ Value t196484 = add(get(self, NM(3232), SITE(129192)), Value(1.0)); Jmod(num(t196484), G.NB_3860); }); set(self, NM(3232), Value(t196485), SITE(129193)); t196485; });
(void)({ const Value t196486 = x_88913; put(s2_88920, Value(i_88921), t196486); t196486; });
(void)({ const Value t196487 = y_88914; put(s2_88920, Value((i_88921 + 1.0)), t196487); t196487; });
(void)({ const Value t196488 = vx_88915; put(s2_88920, Value((i_88921 + 2.0)), t196488); t196488; });
(void)({ const Value t196489 = vy_88916; put(s2_88920, Value((i_88921 + 3.0)), t196489); t196489; });
(void)({ const double t196491 = ({ Value t196490 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); (num(t196490) * G.TAU56_3849); }); put(s2_88920, Value((i_88921 + 4.0)), Value(t196491)); t196491; });
(void)({ const Value t196493 = ({ const Value t196492 = spin_88919; truthy(t196492) ? t196492 : Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_88920, Value((i_88921 + 5.0)), t196493); t196493; });
(void)({ const Value t196494 = a2_88917; put(s2_88920, Value((i_88921 + 6.0)), t196494); t196494; });
(void)({ const Value t196495 = b_88918; put(s2_88920, Value((i_88921 + 7.0)), t196495); t196495; });
(void)({ const Value t196496 = type_88912; put(s2_88920, Value((i_88921 + 8.0)), t196496); t196496; });
(void)({ const double t196497 = 1.0; put(s2_88920, Value((i_88921 + 9.0)), Value(t196497)); t196497; });
(void)({ const double t196498 = 0.0; put(s2_88920, Value((i_88921 + 10.0)), Value(t196498)); t196498; });
{
Value Z6_88922 = get(self, NM(787), SITE(129194)); double j_88923 = ((i_88921 / 11.0) * 3.0); Value q2_88924 = ({ const Value t196499[] = {({ const Value t196501 = add(({ const Value t196500 = get(self, NM(1888), SITE(129195)); truthy(t196500) ? t196500 : Value(0.0); }), Value(1.0)); set(self, NM(1888), t196501, SITE(129196)); t196501; })}; call(G.aside2_3866, undefined, t196499, uint32_t(1)); });
(void)({ const Value t196502 = element(q2_88924, 0.0); put(Z6_88922, Value(j_88923), t196502); t196502; });
(void)({ const double t196505 = ({ Value t196504 = element(q2_88924, 1.0); (num(t196504) * num(({ const Value t196503 = element(G.WIDE11_3865, type_88912); truthy(t196503) ? t196503 : Value(1.0); }))); }); put(Z6_88922, Value((j_88923 + 1.0)), Value(t196505)); t196505; });
(void)({ const Value t196506 = element(q2_88924, 2.0); put(Z6_88922, Value((j_88923 + 2.0)), t196506); t196506; });
}
return Value(i_88921);
}
// function 114930
Value w14815(const Call& c) { (void)c;   const Value m3_89028 = c.fn->held_()[0]; const Value a2_89029 = c.fn->held_()[1]; const Value b_89030 = c.fn->held_()[2];  Value q2_89034 = c[0]; 
return Value((less(({ Value t196929 = get(m3_89028, NM(78), SITE(129453)); add(t196929, element(q2_89034, 0.0)); }), a2_89029, 3) && less(({ Value t196930 = get(m3_89028, NM(78), SITE(129454)); add(t196930, element(q2_89034, 0.0)); }), b_89030, 0)));
}
// function 116737
Value w15012(const Call& c) { (void)c;     Value i_89982 = c[0]; 
return Value(equal(get(i_89982, NM(57), SITE(131166)), TX(65)));
}
// grown 116781
Value w15020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90008 = c[0]; 
Value q2_90009 = get(self, NM(1482), SITE(131223));
if (truthy(({ const Value t198967 = q2_90009; !truthy(t198967) ? t198967 : Value(!equal(get(q2_90009, NM(164), SITE(131224)), k_90008)); }))) {
{
(void)({ const Value t198968 = self; ({ const Value t198969[] = {get(q2_90009, NM(726), SITE(131225))}; invoke(t198968, NM(499), SITE(131226), t198969, uint32_t(1)); }); });
(void)(q2_90009 = null);
}
}
(void)({ const Value t198970 = null; set(self, NM(1482), t198970, SITE(131227)); t198970; });
if (!truthy(q2_90009)) {
{
Value e_90010 = ({ const Value t198971 = self; ({ const Value t198972[] = {k_90008}; invoke(t198971, NM(3285), SITE(131228), t198972, uint32_t(1)); }); });
if ((!truthy(e_90010) || !truthy(lengthOf(get(get(self, NM(152), SITE(131229)), NM(3164), SITE(131230)), SITE(131231))))) {
return e_90010;
}
(void)(q2_90009 = made(SHAPE(2079), {k_90008, e_90010}));
}
}
(void)({ const Value t198973 = get(self, NM(152), SITE(131232)); ({ const Value t198974[] = {Value(4.0)}; invoke(t198973, NM(1456), SITE(131233), t198974, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(152), SITE(131234)), NM(3164), SITE(131235)), SITE(131236)))) {
return get(q2_90009, NM(726), SITE(131237));
}
(void)({ const Value t198975 = q2_90009; set(self, NM(1482), t198975, SITE(131238)); t198975; });
return null;
}
// w 117067
double f15074(Value X_90311, Value q2_90305) { Globals& G = *now_; 
return ({ Value t199538 = get(G.BAY_1318, NM(326), SITE(131646)); (num(t199538) * ({ Value t199537 = ({ const Value t199533[] = {X_90311, get(q2_90305, NM(126), SITE(131647)), ({ Value t199534 = get(q2_90305, NM(126), SITE(131648)); add(t199534, get(G.BAY_1318, NM(362), SITE(131649))); })}; call(G.ease_259, undefined, t199533, uint32_t(3)); }); Jmin(num(t199537), (1.0 - num(({ const Value t199535[] = {X_90311, Value(({ Value t199536 = get(q2_90305, NM(127), SITE(131650)); (num(t199536) - num(get(G.BAY_1318, NM(362), SITE(131651)))); })), get(q2_90305, NM(127), SITE(131652))}; call(G.ease_259, undefined, t199535, uint32_t(3)); })))); })); });
}
// along 117618
Value w15143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90762 = c[0]; Value out10_90763 = c[1]; 
Value c2_90764 = get(i_90762, NM(1730), SITE(132860)); double n3_90765 = Jmax(1.0, std::ceil((({ Value t200597 = get(c2_90764, NM(256), SITE(132861)); (num(t200597) - num(get(c2_90764, NM(255), SITE(132862)))); }) / 40.0))); Value V5_90766 = Value(array()); bool wet7_90767 = !equal(({ const Value t200598 = self; ({ const Value t200599[] = {get(i_90762, NM(114), SITE(132863)), ({ const Value t200600 = self; ({ const Value t200601[] = {({ const Value t200602 = self; ({ const Value t200603[] = {get(i_90762, NM(114), SITE(132864)), out10_90763}; invoke(t200602, NM(194), SITE(132865), t200603, uint32_t(2)); }); }), get(i_90762, NM(421), SITE(132866))}; invoke(t200600, NM(1707), SITE(132867), t200601, uint32_t(2)); }); }), Value((num(get(i_90762, NM(209), SITE(132868))) - 3.0))}; invoke(t200598, NM(1509), SITE(132869), t200599, uint32_t(3)); }); }), null); Value at15_90768 = Value(function(w15144, "at15", 1, {Value(n3_90765), i_90762, c2_90764, out10_90763, Value(wet7_90767), self}, 2)); Value y02_90769 = ({ double t200605 = ({ Value t200604 = get(i_90762, NM(209), SITE(132870)); (num(t200604) - num(get(out10_90763, NM(8), SITE(132871)))); }); add(Value(t200605), get(c2_90764, NM(257), SITE(132872))); }); Value y12_90770 = ({ double t200607 = ({ Value t200606 = get(i_90762, NM(209), SITE(132873)); (num(t200606) - num(get(out10_90763, NM(8), SITE(132874)))); }); add(Value(t200607), get(c2_90764, NM(258), SITE(132875))); });
Value a2_90771 = ({ const Value t200608[] = {Value(0.0)}; call(at15_90768, undefined, t200608, uint32_t(1)); });
{ double e_90780 = 1.0;
for (; (e_90780 <= n3_90765); (e_90780 = (e_90780 + 1.0))) {
{
Value b_90781 = ({ const Value t200610[] = {Value(e_90780)}; call(at15_90768, undefined, t200610, uint32_t(1)); });
(void)({ const Value t200611 = V5_90766; ({ const Value t200612[] = {get(a2_90771, NM(7), SITE(132876)), y02_90769, get(a2_90771, NM(139), SITE(132877)), get(a2_90771, NM(569), SITE(132878)), Value(0.995), get(b_90781, NM(7), SITE(132879)), y02_90769, get(b_90781, NM(139), SITE(132880)), get(b_90781, NM(569), SITE(132881)), Value(0.995), get(b_90781, NM(7), SITE(132882)), y12_90770, get(b_90781, NM(139), SITE(132883)), get(b_90781, NM(569), SITE(132884)), Value(0.0), get(a2_90771, NM(7), SITE(132885)), y02_90769, get(a2_90771, NM(139), SITE(132886)), get(a2_90771, NM(569), SITE(132887)), Value(0.995), get(b_90781, NM(7), SITE(132888)), y12_90770, get(b_90781, NM(139), SITE(132889)), get(b_90781, NM(569), SITE(132890)), Value(0.0), get(a2_90771, NM(7), SITE(132891)), y12_90770, get(a2_90771, NM(139), SITE(132892)), get(a2_90771, NM(569), SITE(132893)), Value(0.0)}; invoke(t200611, NM(2), SITE(132894), t200612, uint32_t(30)); }); });
if ((less(get(a2_90771, NM(479), SITE(132895)), Value((-0.1)), 0) || less(get(b_90781, NM(479), SITE(132896)), Value((-0.1)), 0))) {
(void)({ const Value t200613 = V5_90766; ({ const Value t200614[] = {get(a2_90771, NM(7), SITE(132897)), add(y02_90769, get(a2_90771, NM(479), SITE(132898))), get(a2_90771, NM(139), SITE(132899)), get(a2_90771, NM(569), SITE(132900)), Value(0.995), get(b_90781, NM(7), SITE(132901)), add(y02_90769, get(b_90781, NM(479), SITE(132902))), get(b_90781, NM(139), SITE(132903)), get(b_90781, NM(569), SITE(132904)), Value(0.995), get(b_90781, NM(7), SITE(132905)), y02_90769, get(b_90781, NM(139), SITE(132906)), get(b_90781, NM(569), SITE(132907)), Value(0.99), get(a2_90771, NM(7), SITE(132908)), add(y02_90769, get(a2_90771, NM(479), SITE(132909))), get(a2_90771, NM(139), SITE(132910)), get(a2_90771, NM(569), SITE(132911)), Value(0.995), get(b_90781, NM(7), SITE(132912)), y02_90769, get(b_90781, NM(139), SITE(132913)), get(b_90781, NM(569), SITE(132914)), Value(0.99), get(a2_90771, NM(7), SITE(132915)), y02_90769, get(a2_90771, NM(139), SITE(132916)), get(a2_90771, NM(569), SITE(132917)), Value(0.99)}; invoke(t200613, NM(2), SITE(132918), t200614, uint32_t(30)); }); });
}
(void)(a2_90771 = b_90781);
}
} }
(void)({ const Value t200618 = ({ const Value t200615 = get(self, NM(339), SITE(132919)); ({ const Value t200616[] = {TX(2495), ({ const Value t200617[] = {V5_90766}; construct(global(NM(540), SITE(132920)), t200617, uint32_t(1)); })}; invoke(t200615, NM(1797), SITE(132921), t200616, uint32_t(2)); }); }); set(i_90762, NM(265), t200618, SITE(132922)); t200618; });
return undefined;
}
// mixc12 118397
Value w15227(const Call& c) { (void)c;     Value a2_91362 = c[0]; Value b_91363 = c[1]; Value t_91364 = c[2]; 
return ({ const Value t201935 = a2_91362; ({ const Value t201936[] = {Value(function(w15228, "", 2, {b_91363, t_91364}, 2))}; invoke(t201935, NM(16), SITE(134287), t201936, uint32_t(1)); }); });
}
// hex6 118807
Value w15266(const Call& c) { (void)c;     Value s2_91507 = c[0]; 
return ({ const Value t202208 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t202209[] = {Value(function(w15267, "", 1, {s2_91507}, 2))}; invoke(t202208, NM(16), SITE(134460), t202209, uint32_t(1)); }); });
}
// discs 120869
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91809 = c[0]; Value x_91810 = c[1]; Value r_91811 = c[2]; Value l_91812 = c[3]; Value t203272 = c[4]; if (t203272.undef()) t203272 = TX(2581); Value rim4_91813 = t203272; 
for (Walk t203273(l_91812); t203273.next();) { const Value t203274 = listOf(t203273.now()); Value k_91814 = element(t203274, 0.0); Value y_91815 = element(t203274, 1.0);
{
(void)({ const Value t203275 = P15_91809; ({ const Value t203276[] = {({ const Value t203277[] = {x_91810, y_91815, add(r_91811, Value(1.3))}; call(G.ov2_4026, undefined, t203277, uint32_t(3)); }), rim4_91813}; invoke(t203275, NM(127), SITE(134782), t203276, uint32_t(2)); }); });
(void)({ const Value t203278 = P15_91809; ({ const Value t203279[] = {k_91814, ({ const Value t203280[] = {x_91810, y_91815, r_91811}; call(G.ov2_4026, undefined, t203280, uint32_t(3)); })}; invoke(t203278, NM(287), SITE(134783), t203279, uint32_t(2)); }); });
if (truthy(({ const Value t203281[] = {P15_91809}; call(G.dim12_4034, undefined, t203281, uint32_t(1)); }))) {
(void)({ const Value t203282 = P15_91809; ({ const Value t203283[] = {({ const Value t203284[] = {x_91810, y_91815, r_91811}; call(G.ov2_4026, undefined, t203284, uint32_t(3)); }), Value((num(y_91815) - num(r_91811))), add(y_91815, r_91811), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t203282, NM(1869), SITE(134784), t203283, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 122005
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92002 = c[0]; 
(void)({ const Value t204560 = P15_92002; ({ const Value t204561[] = {({ const Value t204562[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4025, undefined, t204562, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.12), TX(263), Value(0.1)}), listed({Value(0.3), TX(242), Value(0.04)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.7), TX(263), Value(0.08)}), listed({Value(0.9), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t204560, NM(1868), SITE(135139), t204561, uint32_t(4)); }); });
(void)f4932(P15_92002, 121.0, 122.0, 390.0, made(SHAPE(2126), {listed({Value(30.0), Value(74.0)})}));
{ double y_92003 = 140.0;
for (; (y_92003 < 380.0); (void)(y_92003 = (y_92003 + 22.0))) {
(void)({ const Value t204564 = P15_92002; ({ const Value t204565[] = {glue({TX(9145), Value(y_92003), TX(9146), Value((y_92003 - 3.0))}), Value(1.6), TX(2581), Value(0.8)}; invoke(t204564, NM(570), SITE(135140), t204565, uint32_t(4)); }); });
} }
(void)f4933(P15_92002, 118.0, undefined);
(void)({ const Value t204566[] = {P15_92002, Value(128.0)}; call(G.sheets_4102, undefined, t204566, uint32_t(2)); });
(void)({ const Value t204567[] = {P15_92002, Value(118.0), Value(393.4)}; call(G.tops_4104, undefined, t204567, uint32_t(3)); });
(void)({ const Value t204568[] = {P15_92002, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_4103, undefined, t204568, uint32_t(4)); });
return undefined;
}
// function 122273
Value w15470(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_92031 = c.fn->held_()[0]; const Value x12_92032 = c.fn->held_()[1]; const Value y02_92033 = c.fn->held_()[2]; const Value y12_92034 = c.fn->held_()[3]; const Value r_92035 = c.fn->held_()[4];  Value P15_92036 = c[0]; 
Value m3_92037 = ({ const Value t204734[] = {x02_92031, x12_92032, Value(0.74)}; call(G.I_4023, undefined, t204734, uint32_t(3)); }); Value d_92038 = ({ const Value t204735[] = {x02_92031, y02_92033, m3_92037, y12_92034, r_92035}; call(G.bx2_4025, undefined, t204735, uint32_t(5)); });
(void)({ const Value t204736 = P15_92036; ({ const Value t204737[] = {({ const Value t204738[] = {Value((num(x02_92031) - 2.0)), Value((num(y02_92033) - 2.0)), add(x12_92032, Value(2.0)), add(y12_92034, Value(2.0)), add(r_92035, Value(1.0))}; call(G.bx2_4025, undefined, t204738, uint32_t(5)); }), TX(242)}; invoke(t204736, NM(127), SITE(135194), t204737, uint32_t(2)); }); });
(void)({ Value t204741 = ({ const Value t204739[] = {x02_92031, m3_92037, Value(0.3)}; call(G.I_4023, undefined, t204739, uint32_t(3)); }); Value t204742 = ({ const Value t204740[] = {y02_92033, y12_92034, Value(0.5)}; call(G.I_4023, undefined, t204740, uint32_t(3)); }); double t204743 = ((num(y12_92034) - num(y02_92033)) * 0.32); f4912(P15_92036, d_92038, y02_92033, y12_92034, t204741, t204742, t204743, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204744 = P15_92036; ({ const Value t204745[] = {({ const Value t204746[] = {({ const Value t204747[] = {x02_92031, m3_92037, Value(0.74)}; call(G.I_4023, undefined, t204747, uint32_t(3)); }), ({ const Value t204748[] = {y02_92033, y12_92034, Value(0.5)}; call(G.I_4023, undefined, t204748, uint32_t(3)); }), Value(((num(y12_92034) - num(y02_92033)) * 0.26))}; call(G.ov2_4026, undefined, t204746, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.8)}; invoke(t204744, NM(570), SITE(135195), t204745, uint32_t(4)); }); });
(void)({ const Value t204749 = P15_92036; ({ const Value t204750[] = {TX(1937), ({ const Value t204751[] = {add(m3_92037, Value(1.0)), y02_92033, x12_92032, y12_92034, r_92035}; call(G.bx2_4025, undefined, t204751, uint32_t(5)); })}; invoke(t204749, NM(287), SITE(135196), t204750, uint32_t(2)); }); });
return undefined;
}
// back 122861
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92155 = c[0]; 
Value e_92156 = ({ const Value t205330[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4026, undefined, t205330, uint32_t(4)); });
(void)({ const Value t205331 = P15_92155; ({ const Value t205332[] = {e_92156, Value(0.9), TX(2576), Value(0.6)}; invoke(t205331, NM(204), SITE(135385), t205332, uint32_t(4)); }); });
(void)({ const Value t205333 = P15_92155; ({ const Value t205334[] = {e_92156, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.7), TX(263), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.34)})})}; invoke(t205333, NM(266), SITE(135386), t205334, uint32_t(4)); }); });
(void)({ const Value t205335 = P15_92155; ({ const Value t205336[] = {({ const Value t205337[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx2_4025, undefined, t205337, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.4), TX(263), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t205335, NM(1868), SITE(135387), t205336, uint32_t(4)); }); });
(void)({ const Value t205338[] = {P15_92155, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_4069, undefined, t205338, uint32_t(6)); });
(void)({ const Value t205339 = P15_92155; ({ const Value t205340[] = {({ const Value t205341[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4024, undefined, t205341, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t205339, NM(202), SITE(135388), t205340, uint32_t(2)); }); });
(void)({ const Value t205342 = P15_92155; ({ const Value t205343[] = {({ const Value t205344[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4024, undefined, t205344, uint32_t(4)); }), Value(1.0), TX(263), Value(0.7)}; invoke(t205342, NM(204), SITE(135389), t205343, uint32_t(4)); }); });
(void)({ const Value t205345 = P15_92155; ({ const Value t205346[] = {({ const Value t205347[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4025, undefined, t205347, uint32_t(5)); }), TX(2602)}; invoke(t205345, NM(202), SITE(135390), t205346, uint32_t(2)); }); });
(void)({ const Value t205348 = P15_92155; ({ const Value t205349[] = {({ const Value t205350[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx2_4025, undefined, t205350, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t205348, NM(266), SITE(135391), t205349, uint32_t(4)); }); });
(void)({ const Value t205351 = P15_92155; ({ const Value t205352[] = {({ const Value t205353[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4026, undefined, t205353, uint32_t(3)); }), TX(2603)}; invoke(t205351, NM(202), SITE(135392), t205352, uint32_t(2)); }); });
(void)({ const Value t205354 = P15_92155; ({ const Value t205355[] = {({ const Value t205356[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov2_4026, undefined, t205356, uint32_t(3)); }), Value(1.2), TX(242), Value(0.6)}; invoke(t205354, NM(204), SITE(135393), t205355, uint32_t(4)); }); });
(void)f4949(P15_92155, Value(112.0), MISSING);
return undefined;
}
// front 123472
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92305 = c[0]; 
(void)({ const Value t206106[] = {P15_92305, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206106, uint32_t(5)); });
(void)({ const Value t206107[] = {P15_92305, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206107, uint32_t(5)); });
(void)({ const Value t206108[] = {P15_92305, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206108, uint32_t(6)); });
if (!truthy(get(get(P15_92305, NM(143), SITE(135654)), NM(720), SITE(135655)))) {
(void)({ const Value t206109 = P15_92305; ({ const Value t206110[] = {TX(9240), Value(0.8), TX(242), Value(0.7)}; invoke(t206109, NM(204), SITE(135656), t206110, uint32_t(4)); }); });
}
(void)({ const Value t206111 = P15_92305; ({ const Value t206112[] = {({ const Value t206113[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov2_4026, undefined, t206113, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t206111, NM(127), SITE(135657), t206112, uint32_t(2)); }); });
(void)({ const Value t206114 = P15_92305; ({ const Value t206115[] = {({ const Value t206116[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov2_4026, undefined, t206116, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206114, NM(127), SITE(135658), t206115, uint32_t(2)); }); });
(void)({ const Value t206117[] = {P15_92305, Value(31.0), Value(13.0)}; call(G.tyre_4126, undefined, t206117, uint32_t(3)); });
(void)({ const Value t206118 = P15_92305; ({ const Value t206119[] = {TX(9241), Value(4.6), TX(2602), Value(1.0)}; invoke(t206118, NM(570), SITE(135659), t206119, uint32_t(4)); }); });
(void)({ const Value t206120 = P15_92305; ({ const Value t206121[] = {TX(9242), Value(1.2), TX(242), Value(0.4)}; invoke(t206120, NM(570), SITE(135660), t206121, uint32_t(4)); }); });
(void)({ const Value t206122 = P15_92305; ({ const Value t206123[] = {({ const Value t206124[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx2_4025, undefined, t206124, uint32_t(5)); }), TX(2619)}; invoke(t206122, NM(127), SITE(135661), t206123, uint32_t(2)); }); });
(void)({ const Value t206125 = P15_92305; ({ const Value t206126[] = {({ const Value t206127[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx2_4025, undefined, t206127, uint32_t(5)); }), TX(2581)}; invoke(t206125, NM(127), SITE(135662), t206126, uint32_t(2)); }); });
(void)({ const Value t206128 = P15_92305; ({ const Value t206129[] = {TX(9243), TX(387)}; invoke(t206128, NM(202), SITE(135663), t206129, uint32_t(2)); }); });
(void)({ const Value t206130[] = {P15_92305, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4137, undefined, t206130, uint32_t(4)); });
Value f3_92306 = ({ const Value t206131[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_4024, undefined, t206131, uint32_t(6)); });
(void)({ const Value t206132 = P15_92305; ({ const Value t206133[] = {f3_92306, TX(387)}; invoke(t206132, NM(202), SITE(135664), t206133, uint32_t(2)); }); });
(void)({ const Value t206134 = P15_92305; ({ const Value t206135[] = {f3_92306, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206134, NM(266), SITE(135665), t206135, uint32_t(4)); }); });
(void)({ const Value t206136 = P15_92305; ({ const Value t206137[] = {f3_92306, Value(0.6), TX(2576), Value(0.7)}; invoke(t206136, NM(204), SITE(135666), t206137, uint32_t(4)); }); });
Value s2_92307 = ({ const Value t206138[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_4024, undefined, t206138, uint32_t(4)); });
(void)({ const Value t206139 = P15_92305; ({ const Value t206140[] = {s2_92307, G.SKY3_4035, Value(0.75)}; invoke(t206139, NM(202), SITE(135667), t206140, uint32_t(3)); }); });
(void)({ const Value t206141 = P15_92305; ({ const Value t206142[] = {s2_92307, Value(0.7), TX(2581), Value(0.9)}; invoke(t206141, NM(204), SITE(135668), t206142, uint32_t(4)); }); });
(void)({ const Value t206143 = P15_92305; ({ const Value t206144[] = {({ const Value t206145[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov2_4026, undefined, t206145, uint32_t(4)); }), TX(242)}; invoke(t206143, NM(202), SITE(135669), t206144, uint32_t(2)); }); });
(void)({ const Value t206146 = P15_92305; ({ const Value t206147[] = {TX(212), ({ const Value t206148[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov2_4026, undefined, t206148, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t206146, NM(287), SITE(135670), t206147, uint32_t(3)); }); });
(void)({ const Value t206149 = P15_92305; ({ const Value t206150[] = {TX(1937), ({ const Value t206151[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov2_4026, undefined, t206151, uint32_t(4)); })}; invoke(t206149, NM(287), SITE(135671), t206150, uint32_t(2)); }); });
(void)({ const Value t206152 = P15_92305; ({ const Value t206153[] = {TX(9244), Value(1.4), TX(2581), Value(1.0)}; invoke(t206152, NM(570), SITE(135672), t206153, uint32_t(4)); }); });
(void)({ const Value t206154[] = {P15_92305, Value(150.0), TX(387), Value(1.0)}; call(G.lid2_4132, undefined, t206154, uint32_t(4)); });
return undefined;
}
// front 123610
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92319 = c[0]; 
Value sk_92320 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_92319, NM(143), SITE(135744)), NM(720), SITE(135745)))) {
{
(void)({ const Value t206333 = P15_92319; ({ const Value t206334[] = {TX(9260), Value(10.4), sk_92320, Value(1.0)}; invoke(t206333, NM(204), SITE(135746), t206334, uint32_t(4)); }); });
(void)({ const Value t206335 = P15_92319; ({ const Value t206336[] = {TX(9261), Value(10.4), sk_92320, Value(1.0)}; invoke(t206335, NM(204), SITE(135747), t206336, uint32_t(4)); }); });
(void)({ const Value t206337 = P15_92319; ({ const Value t206338[] = {({ const Value t206339[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx2_4025, undefined, t206339, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206337, NM(202), SITE(135748), t206338, uint32_t(2)); }); });
(void)({ const Value t206340 = P15_92319; ({ const Value t206341[] = {({ const Value t206342[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4025, undefined, t206342, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206340, NM(202), SITE(135749), t206341, uint32_t(2)); }); });
(void)({ const Value t206343 = P15_92319; ({ const Value t206344[] = {TX(9262), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206343, NM(204), SITE(135750), t206344, uint32_t(4)); }); });
(void)({ const Value t206345 = P15_92319; ({ const Value t206346[] = {TX(9263), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206345, NM(204), SITE(135751), t206346, uint32_t(4)); }); });
(void)({ const Value t206347[] = {P15_92319, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(387)}; call(G.trunk2_4131, undefined, t206347, uint32_t(6)); });
(void)({ const Value t206348 = P15_92319; ({ const Value t206349[] = {TX(9264), Value(0.6), TX(242), Value(0.6)}; invoke(t206348, NM(204), SITE(135752), t206349, uint32_t(4)); }); });
}
}
(void)({ const Value t206350[] = {P15_92319, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4125, undefined, t206350, uint32_t(4)); });
(void)({ const Value t206351 = P15_92319; ({ const Value t206352[] = {TX(9265), Value(2.2), TX(2632), Value(1.0)}; invoke(t206351, NM(570), SITE(135753), t206352, uint32_t(4)); }); });
(void)({ const Value t206353 = P15_92319; ({ const Value t206354[] = {TX(9266), Value(3.6), TX(2632), Value(1.0)}; invoke(t206353, NM(204), SITE(135754), t206354, uint32_t(4)); }); });
(void)({ const Value t206355 = P15_92319; ({ const Value t206356[] = {TX(9251), Value(2.8), TX(2581), Value(1.0)}; invoke(t206355, NM(204), SITE(135755), t206356, uint32_t(4)); }); });
(void)({ const Value t206357[] = {P15_92319, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(387), Value(7.6), sk_92320}; call(G.arm_4130, undefined, t206357, uint32_t(7)); });
(void)({ const Value t206358 = P15_92319; ({ const Value t206359[] = {TX(9267), Value(2.4), TX(2581), Value(1.0)}; invoke(t206358, NM(570), SITE(135756), t206359, uint32_t(4)); }); });
(void)({ const Value t206360 = P15_92319; ({ const Value t206361[] = {({ const Value t206362[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov2_4026, undefined, t206362, uint32_t(3)); }), TX(242)}; invoke(t206360, NM(202), SITE(135757), t206361, uint32_t(2)); }); });
(void)({ const Value t206363 = P15_92319; ({ const Value t206364[] = {({ const Value t206365[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov2_4026, undefined, t206365, uint32_t(3)); }), TX(1681)}; invoke(t206363, NM(202), SITE(135758), t206364, uint32_t(2)); }); });
if (truthy(get(get(P15_92319, NM(143), SITE(135759)), NM(225), SITE(135760)))) {
(void)({ const Value t206366 = P15_92319; ({ const Value t206367[] = {({ const Value t206368[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov2_4026, undefined, t206368, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t206366, NM(202), SITE(135761), t206367, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_92319, NM(143), SITE(135762)), NM(720), SITE(135763)))) {
{
(void)({ const Value t206369 = P15_92319; ({ const Value t206370[] = {({ const Value t206371[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx2_4025, undefined, t206371, uint32_t(5)); }), sk_92320}; invoke(t206369, NM(202), SITE(135764), t206370, uint32_t(2)); }); });
(void)({ const Value t206372 = P15_92319; ({ const Value t206373[] = {({ const Value t206374[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov2_4026, undefined, t206374, uint32_t(4)); }), sk_92320}; invoke(t206372, NM(202), SITE(135765), t206373, uint32_t(2)); }); });
(void)({ const Value t206375 = P15_92319; ({ const Value t206376[] = {({ const Value t206377[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx2_4025, undefined, t206377, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t206375, NM(202), SITE(135766), t206376, uint32_t(2)); }); });
}
}
(void)f4956(P15_92319, 157.0, 1.0);
return undefined;
}
// nose 124385
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92466 = c[0]; 
(void)({ const Value t207236[] = {P15_92466, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_4149, undefined, t207236, uint32_t(5)); });
(void)({ Value t207237 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4930(P15_92466, t207237, made(SHAPE(702), {Value(0.0), Value(3.6)})); });
Value d_92467 = ({ const Value t207238[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_4027, undefined, t207238, uint32_t(5)); });
(void)({ const Value t207239 = P15_92466; ({ const Value t207240[] = {d_92467, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207239, NM(202), SITE(136060), t207240, uint32_t(2)); }); });
(void)({ const Value t207241[] = {P15_92466, TX(212), ({ const Value t207242[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx2_4025, undefined, t207242, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207241, uint32_t(3)); });
(void)({ const Value t207243[] = {P15_92466, TX(1937), ({ const Value t207244[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx2_4025, undefined, t207244, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207243, uint32_t(3)); });
(void)({ const Value t207245[] = {P15_92466, Value(66.0), Value(96.0), TX(2603), Value(125.0), Value(118.0)}; call(G.bump2_7255, undefined, t207245, uint32_t(6)); });
(void)({ const Value t207246 = P15_92466; ({ const Value t207247[] = {({ const Value t207248[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx2_4025, undefined, t207248, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t207246, NM(202), SITE(136061), t207247, uint32_t(3)); }); });
(void)({ const Value t207249 = P15_92466; ({ const Value t207250[] = {({ const Value t207251[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx2_4025, undefined, t207251, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t207249, NM(202), SITE(136062), t207250, uint32_t(3)); }); });
return undefined;
}
// back 124607
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92506 = c[0]; 
Value e_92507 = ({ const Value t207464[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4026, undefined, t207464, uint32_t(4)); });
(void)({ const Value t207465 = P15_92506; ({ const Value t207466[] = {e_92507, Value(0.9), TX(2576), Value(0.6)}; invoke(t207465, NM(204), SITE(136123), t207466, uint32_t(4)); }); });
(void)({ const Value t207467 = P15_92506; ({ const Value t207468[] = {e_92507, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t207467, NM(266), SITE(136124), t207468, uint32_t(4)); }); });
(void)({ const Value t207469[] = {P15_92506, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_4069, undefined, t207469, uint32_t(6)); });
Value m3_92508 = ({ const Value t207470[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx2_4025, undefined, t207470, uint32_t(5)); });
(void)({ const Value t207471 = P15_92506; ({ const Value t207472[] = {m3_92508, TX(2602)}; invoke(t207471, NM(202), SITE(136125), t207472, uint32_t(2)); }); });
(void)({ const Value t207473 = P15_92506; ({ const Value t207474[] = {m3_92508, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207473, NM(266), SITE(136126), t207474, uint32_t(4)); }); });
(void)({ const Value t207475 = P15_92506; ({ const Value t207476[] = {m3_92508, Value(0.7), TX(242), Value(0.7)}; invoke(t207475, NM(204), SITE(136127), t207476, uint32_t(4)); }); });
for (Walk t207477(listed({Value((-17.0)), Value(17.0)})); t207477.next();) { Value x_92509 = t207477.now();
{
(void)({ const Value t207478 = P15_92506; ({ const Value t207479[] = {({ const Value t207480[] = {x_92509, Value(140.0), Value(11.0)}; call(G.ov2_4026, undefined, t207480, uint32_t(3)); }), TX(2603)}; invoke(t207478, NM(202), SITE(136128), t207479, uint32_t(2)); }); });
(void)({ const Value t207481 = P15_92506; ({ const Value t207482[] = {({ const Value t207483[] = {x_92509, Value(140.0), Value(11.0)}; call(G.ov2_4026, undefined, t207483, uint32_t(3)); }), Value(1.4), TX(242), Value(0.7)}; invoke(t207481, NM(204), SITE(136129), t207482, uint32_t(4)); }); });
(void)({ const Value t207484 = P15_92506; ({ const Value t207485[] = {({ const Value t207486[] = {x_92509, Value(140.0), Value(4.0)}; call(G.ov2_4026, undefined, t207486, uint32_t(3)); }), TX(242)}; invoke(t207484, NM(202), SITE(136130), t207485, uint32_t(2)); }); });
}
}
(void)({ const Value t207487[] = {P15_92506, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_4149, undefined, t207487, uint32_t(5)); });
(void)({ const Value t207488[] = {P15_92506, Value(112.0), Value(84.0)}; call(G.moontail_4147, undefined, t207488, uint32_t(3)); });
(void)({ const Value t207489 = P15_92506; ({ const Value t207490[] = {TX(362), ({ const Value t207491[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx2_4025, undefined, t207491, uint32_t(5)); })}; invoke(t207489, NM(287), SITE(136131), t207490, uint32_t(2)); }); });
return undefined;
}
// draw 125471
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92706 = c[0]; 
Value R5_92707 = ({ const Value t209087[] = {TX(9686)}; call(G.m_4157, undefined, t209087, uint32_t(1)); });
(void)({ const Value t209088 = P15_92706; ({ const Value t209089[] = {R5_92707, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t209088, NM(204), SITE(136678), t209089, uint32_t(4)); }); });
(void)({ const Value t209090 = P15_92706; ({ const Value t209091[] = {R5_92707, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t209090, NM(204), SITE(136679), t209091, uint32_t(4)); }); });
(void)({ const Value t209092 = P15_92706; ({ const Value t209093[] = {({ const Value t209094[] = {TX(9687)}; call(G.s_4156, undefined, t209094, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t209092, NM(570), SITE(136680), t209093, uint32_t(4)); }); });
(void)({ const Value t209095 = P15_92706; ({ const Value t209096[] = {({ const Value t209097[] = {TX(9688)}; call(G.s_4156, undefined, t209097, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209095, NM(127), SITE(136681), t209096, uint32_t(2)); }); });
(void)({ const Value t209098 = P15_92706; ({ const Value t209099[] = {({ const Value t209100[] = {TX(9689)}; call(G.s_4156, undefined, t209100, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t209098, NM(127), SITE(136682), t209099, uint32_t(2)); }); });
(void)({ const Value t209101 = P15_92706; ({ const Value t209102[] = {({ const Value t209103[] = {TX(9689)}; call(G.s_4156, undefined, t209103, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t209101, NM(570), SITE(136683), t209102, uint32_t(4)); }); });
(void)({ const Value t209104 = P15_92706; ({ const Value t209105[] = {TX(9690), Value(0.3), TX(242), Value(0.8)}; invoke(t209104, NM(570), SITE(136684), t209105, uint32_t(4)); }); });
(void)({ const Value t209106 = P15_92706; ({ const Value t209107[] = {({ const Value t209108[] = {TX(9691)}; call(G.s_4156, undefined, t209108, uint32_t(1)); }), TX(242)}; invoke(t209106, NM(127), SITE(136685), t209107, uint32_t(2)); }); });
(void)({ const Value t209109 = P15_92706; ({ const Value t209110[] = {({ const Value t209111[] = {TX(9692)}; call(G.s_4156, undefined, t209111, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209109, NM(202), SITE(136686), t209110, uint32_t(2)); }); });
(void)({ const Value t209112 = P15_92706; ({ const Value t209113[] = {({ const Value t209114[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_4160, undefined, t209114, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t209112, NM(202), SITE(136687), t209113, uint32_t(2)); }); });
(void)({ const Value t209115 = P15_92706; ({ const Value t209116[] = {({ const Value t209117[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_4160, undefined, t209117, uint32_t(5)); }), TX(46)}; invoke(t209115, NM(202), SITE(136688), t209116, uint32_t(2)); }); });
Value H6_92708 = ({ const Value t209118[] = {TX(9693)}; call(G.m_4157, undefined, t209118, uint32_t(1)); });
(void)({ const Value t209119 = P15_92706; ({ const Value t209120[] = {H6_92708, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t209119, NM(202), SITE(136689), t209120, uint32_t(2)); }); });
(void)({ const Value t209121 = P15_92706; ({ const Value t209122[] = {H6_92708, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t209121, NM(266), SITE(136690), t209122, uint32_t(4)); }); });
(void)({ const Value t209123 = P15_92706; ({ const Value t209124[] = {H6_92708, Value(0.35), TX(242), Value(0.8)}; invoke(t209123, NM(204), SITE(136691), t209124, uint32_t(4)); }); });
Value I2_92709 = ({ const Value t209125[] = {TX(9694)}; call(G.m_4157, undefined, t209125, uint32_t(1)); });
(void)({ const Value t209126 = P15_92706; ({ const Value t209127[] = {I2_92709, Value(0.35), TX(242), Value(0.75)}; invoke(t209126, NM(204), SITE(136692), t209127, uint32_t(4)); }); });
return undefined;
}
// front 125573
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92732 = c[0]; 
Value B13_92733 = ({ const Value t209296[] = {G.S46_4171, TX(9744)}; call(G.hull4_4158, undefined, t209296, uint32_t(2)); });
(void)({ const Value t209297 = P15_92732; ({ const Value t209298[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t209297, NM(719), SITE(136745), t209298, uint32_t(3)); }); });
(void)({ const Value t209299 = P15_92732; ({ const Value t209300[] = {({ const Value t209301[] = {TX(9745)}; call(G.m_4157, undefined, t209301, uint32_t(1)); }), TX(242)}; invoke(t209299, NM(202), SITE(136746), t209300, uint32_t(2)); }); });
(void)({ const Value t209302 = P15_92732; ({ const Value t209303[] = {B13_92733}; invoke(t209302, NM(202), SITE(136747), t209303, uint32_t(1)); }); });
(void)({ const Value t209304[] = {P15_92732, B13_92733, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round11_4161, undefined, t209304, uint32_t(6)); });
(void)({ const Value t209305[] = {P15_92732, B13_92733, Value(115.0), Value(126.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t209305, uint32_t(6)); });
(void)({ const Value t209306 = P15_92732; ({ const Value t209307[] = {({ const Value t209308[] = {TX(9746)}; call(G.m_4157, undefined, t209308, uint32_t(1)); }), TX(242)}; invoke(t209306, NM(202), SITE(136748), t209307, uint32_t(2)); }); });
(void)({ const Value t209309 = P15_92732; ({ const Value t209310[] = {({ const Value t209311[] = {TX(9747)}; call(G.m_4157, undefined, t209311, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209309, NM(266), SITE(136749), t209310, uint32_t(4)); }); });
(void)({ const Value t209312 = P15_92732; ({ const Value t209313[] = {({ const Value t209314[] = {TX(9748)}; call(G.s_4156, undefined, t209314, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t209312, NM(570), SITE(136750), t209313, uint32_t(4)); }); });
(void)({ const Value t209315 = P15_92732; ({ const Value t209316[] = {({ const Value t209317[] = {TX(9749)}; call(G.s_4156, undefined, t209317, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t209315, NM(204), SITE(136751), t209316, uint32_t(4)); }); });
(void)({ const Value t209318 = P15_92732; ({ const Value t209319[] = {({ const Value t209320[] = {TX(9750)}; call(G.s_4156, undefined, t209320, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t209318, NM(204), SITE(136752), t209319, uint32_t(4)); }); });
Value K_92734 = ({ const Value t209321[] = {TX(9751)}; call(G.m_4157, undefined, t209321, uint32_t(1)); });
(void)({ const Value t209322 = P15_92732; ({ const Value t209323[] = {K_92734, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(356), Value(0.08)}), listed({Value(0.35), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t209322, NM(266), SITE(136753), t209323, uint32_t(4)); }); });
(void)({ const Value t209324 = P15_92732; ({ const Value t209325[] = {({ const Value t209326[] = {TX(9752)}; call(G.s_4156, undefined, t209326, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t209324, NM(204), SITE(136754), t209325, uint32_t(4)); }); });
(void)({ const Value t209327 = P15_92732; ({ const Value t209328[] = {({ const Value t209329[] = {TX(9753)}; call(G.s_4156, undefined, t209329, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t209327, NM(204), SITE(136755), t209328, uint32_t(4)); }); });
(void)({ const Value t209330 = P15_92732; ({ const Value t209331[] = {({ const Value t209332[] = {TX(9754)}; call(G.s_4156, undefined, t209332, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t209330, NM(1869), SITE(136756), t209331, uint32_t(4)); }); });
(void)({ const Value t209333 = P15_92732; ({ const Value t209334[] = {({ const Value t209335[] = {TX(9755)}; call(G.s_4156, undefined, t209335, uint32_t(1)); }), Value(0.5), TX(289), Value(0.45)}; invoke(t209333, NM(570), SITE(136757), t209334, uint32_t(4)); }); });
(void)({ const Value t209336 = P15_92732; ({ const Value t209337[] = {({ const Value t209338[] = {TX(9756)}; call(G.s_4156, undefined, t209338, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209336, NM(1869), SITE(136758), t209337, uint32_t(4)); }); });
Value L3_92735 = TX(9757);
(void)({ const Value t209339 = P15_92732; ({ const Value t209340[] = {({ const Value t209341[] = {L3_92735}; call(G.s_4156, undefined, t209341, uint32_t(1)); }), TX(242)}; invoke(t209339, NM(127), SITE(136759), t209340, uint32_t(2)); }); });
(void)({ const Value t209342 = P15_92732; ({ const Value t209343[] = {({ const Value t209344[] = {TX(9758)}; call(G.s_4156, undefined, t209344, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t209342, NM(127), SITE(136760), t209343, uint32_t(2)); }); });
(void)({ const Value t209345 = P15_92732; ({ const Value t209346[] = {({ const Value t209347[] = {TX(9758)}; call(G.s_4156, undefined, t209347, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t209345, NM(1869), SITE(136761), t209346, uint32_t(4)); }); });
(void)({ const Value t209348 = P15_92732; ({ const Value t209349[] = {({ const Value t209350[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring4_4159, undefined, t209350, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t209348, NM(127), SITE(136762), t209349, uint32_t(2)); }); });
(void)({ const Value t209351 = P15_92732; ({ const Value t209352[] = {({ const Value t209353[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring4_4159, undefined, t209353, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t209351, NM(570), SITE(136763), t209352, uint32_t(4)); }); });
(void)({ const Value t209354 = P15_92732; ({ const Value t209355[] = {TX(212), ({ const Value t209356[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4159, undefined, t209356, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t209354, NM(287), SITE(136764), t209355, uint32_t(3)); }); });
(void)({ const Value t209357 = P15_92732; ({ const Value t209358[] = {({ const Value t209359[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4159, undefined, t209359, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t209357, NM(1869), SITE(136765), t209358, uint32_t(4)); }); });
for (Walk t209360(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t209360.next();) { const Value t209361 = listOf(t209360.now()); Value x_92740 = element(t209361, 0.0); Value y_92741 = element(t209361, 1.0); Value r_92742 = element(t209361, 2.0);
{
(void)({ const Value t209362 = P15_92732; ({ const Value t209363[] = {({ const Value t209364[] = {glue({Value((num(x_92740) - num(r_92742))), TX(1), Value((num(y_92741) - 2.6)), TX(9386), add(x_92740, r_92742), TX(1), Value((num(y_92741) - 2.0)), TX(9386), Value((num(add(x_92740, r_92742)) - 0.3)), TX(1), add(y_92741, Value(1.6)), TX(231), x_92740, TX(1), Value((num(add(y_92741, r_92742)) - 0.4)), TX(231), Value(((num(x_92740) - num(r_92742)) + 0.4)), TX(1), add(y_92741, Value(0.8)), TX(9685)})}; call(G.s_4156, undefined, t209364, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t209362, NM(127), SITE(136766), t209363, uint32_t(2)); }); });
(void)({ const Value t209365 = P15_92732; ({ const Value t209366[] = {TX(212), ({ const Value t209367[] = {glue({Value(((num(x_92740) - num(r_92742)) + 1.2)), TX(1), Value((num(y_92741) - 1.8)), TX(9386), Value((num(add(x_92740, r_92742)) - 1.2)), TX(1), Value((num(y_92741) - 1.4)), TX(9386), Value((num(add(x_92740, r_92742)) - 1.4)), TX(1), add(y_92741, Value(1.0)), TX(231), x_92740, TX(1), Value((num(add(y_92741, r_92742)) - 1.5)), TX(231), Value(((num(x_92740) - num(r_92742)) + 1.5)), TX(1), add(y_92741, Value(0.4)), TX(9685)})}; call(G.s_4156, undefined, t209367, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t209365, NM(287), SITE(136767), t209366, uint32_t(3)); }); });
(void)({ const Value t209368 = P15_92732; ({ const Value t209369[] = {glue({TX(260), x_92740, TX(1), Value((num(y_92741) - 2.0)), TX(9759), add(y_92741, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t209368, NM(570), SITE(136768), t209369, uint32_t(4)); }); });
}
}
(void)({ const Value t209370 = P15_92732; ({ const Value t209371[] = {TX(1937), ({ const Value t209372[] = {TX(9760)}; call(G.s_4156, undefined, t209372, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t209370, NM(287), SITE(136769), t209371, uint32_t(3)); }); });
(void)({ const Value t209373 = P15_92732; ({ const Value t209374[] = {TX(8999), ({ const Value t209375[] = {TX(9761)}; call(G.s_4156, undefined, t209375, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t209373, NM(287), SITE(136770), t209374, uint32_t(3)); }); });
(void)({ const Value t209376 = P15_92732; ({ const Value t209377[] = {({ const Value t209378[] = {L3_92735}; call(G.s_4156, undefined, t209378, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t209376, NM(570), SITE(136771), t209377, uint32_t(4)); }); });
Value M7_92736 = TX(9762);
(void)({ const Value t209379 = P15_92732; ({ const Value t209380[] = {({ const Value t209381[] = {M7_92736}; call(G.s_4156, undefined, t209381, uint32_t(1)); }), TX(242)}; invoke(t209379, NM(127), SITE(136772), t209380, uint32_t(2)); }); });
(void)({ const Value t209382 = P15_92732; ({ const Value t209383[] = {({ const Value t209384[] = {M7_92736}; call(G.s_4156, undefined, t209384, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t209382, NM(1869), SITE(136773), t209383, uint32_t(4)); }); });
(void)({ const Value t209385 = P15_92732; ({ const Value t209386[] = {({ const Value t209387[] = {M7_92736}; call(G.s_4156, undefined, t209387, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t209385, NM(570), SITE(136774), t209386, uint32_t(4)); }); });
(void)({ const Value t209388 = P15_92732; ({ const Value t209389[] = {({ const Value t209390[] = {TX(9763)}; call(G.s_4156, undefined, t209390, uint32_t(1)); }), Value(1.1), TX(356), Value(0.8)}; invoke(t209388, NM(570), SITE(136775), t209389, uint32_t(4)); }); });
{ double y_92743 = 26.0;
for (; (y_92743 < 46.0); (void)(y_92743 = (y_92743 + 2.0))) {
(void)({ const Value t209392 = P15_92732; ({ const Value t209393[] = {glue({TX(260), ({ const Value t209394[] = {Value((46.0 + ((y_92743 - 26.0) * 0.36)))}; call(G.n2_4154, undefined, t209394, uint32_t(1)); }), TX(1), Value(y_92743), TX(241), ({ const Value t209395[] = {Value((80.0 + Jmin(7.0, ((y_92743 - 26.0) * 0.5))))}; call(G.n2_4154, undefined, t209395, uint32_t(1)); }), TX(1), ({ const Value t209396[] = {Value((y_92743 + 2.2))}; call(G.n2_4154, undefined, t209396, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t209392, NM(570), SITE(136776), t209393, uint32_t(4)); }); });
} }
{ double x_92744 = 48.0;
for (; (x_92744 < 84.0); (void)(x_92744 = (x_92744 + 2.6))) {
(void)({ const Value t209398 = P15_92732; ({ const Value t209399[] = {glue({TX(260), Value(x_92744), TX(1), ({ const Value t209400[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_92744)) * 0.9)))}; call(G.n2_4154, undefined, t209400, uint32_t(1)); }), TX(241), ({ const Value t209401[] = {Value((x_92744 + 1.0))}; call(G.n2_4154, undefined, t209401, uint32_t(1)); }), TX(1), ({ const Value t209402[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_92744)) * 2.0)))}; call(G.n2_4154, undefined, t209402, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t209398, NM(570), SITE(136777), t209399, uint32_t(4)); }); });
} }
for (Walk t209403(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t209403.next();) { const Value t209404 = listOf(t209403.now()); Value a2_92745 = element(t209404, 0.0); Value b_92746 = element(t209404, 1.0); Value c2_92747 = element(t209404, 2.0); Value d_92748 = element(t209404, 3.0);
{
(void)({ const Value t209405 = P15_92732; ({ const Value t209406[] = {({ const Value t209407[] = {glue({a2_92745, TX(1), b_92746, TX(9386), Value((num(add(a2_92745, c2_92747)) / 2.0)), TX(1), Value((({ double t209408 = (num(b_92746) * 0.25); (t209408 + (num(d_92748) * 0.75)); }) - 0.2)), TX(231), c2_92747, TX(1), d_92748, TX(9386), Value((num(c2_92747) - 0.3)), TX(1), Value((num(d_92748) - 2.4)), TX(9386), Value((num(add(a2_92745, c2_92747)) / 2.0)), TX(1), Value((({ double t209409 = (num(b_92746) * 0.25); (t209409 + (num(d_92748) * 0.75)); }) - 2.6)), TX(231), Value((num(a2_92745) - 0.9)), TX(1), Value((num(b_92746) - 2.2)), TX(9387)})}; call(G.s_4156, undefined, t209407, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t209405, NM(127), SITE(136778), t209406, uint32_t(2)); }); });
(void)({ const Value t209410 = P15_92732; ({ const Value t209411[] = {({ const Value t209412[] = {glue({a2_92745, TX(1), b_92746, TX(9386), Value((num(add(a2_92745, c2_92747)) / 2.0)), TX(1), Value((({ double t209413 = (num(b_92746) * 0.25); (t209413 + (num(d_92748) * 0.75)); }) - 0.2)), TX(231), c2_92747, TX(1), d_92748, TX(332)})}; call(G.s_4156, undefined, t209412, uint32_t(1)); }), Value(0.55), TX(363), Value(0.85)}; invoke(t209410, NM(570), SITE(136779), t209411, uint32_t(4)); }); });
}
}
Value F7_92737 = ({ const Value t209414[] = {TX(9764)}; call(G.m_4157, undefined, t209414, uint32_t(1)); }); Value I2_92738 = ({ const Value t209415[] = {TX(9765)}; call(G.m_4157, undefined, t209415, uint32_t(1)); });
(void)({ const Value t209416 = P15_92732; ({ const Value t209417[] = {F7_92737, TX(363)}; invoke(t209416, NM(202), SITE(136780), t209417, uint32_t(2)); }); });
(void)({ const Value t209418 = P15_92732; ({ const Value t209419[] = {F7_92737, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(263), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t209418, NM(266), SITE(136781), t209419, uint32_t(4)); }); });
(void)({ const Value t209420 = P15_92732; ({ const Value t209421[] = {F7_92737, Value(0.4), TX(2576), Value(0.8)}; invoke(t209420, NM(204), SITE(136782), t209421, uint32_t(4)); }); });
(void)({ const Value t209422 = P15_92732; ({ const Value t209423[] = {I2_92738, TX(242)}; invoke(t209422, NM(202), SITE(136783), t209423, uint32_t(2)); }); });
(void)({ const Value t209424 = P15_92732; ({ const Value t209425[] = {I2_92738, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(242)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t209424, NM(266), SITE(136784), t209425, uint32_t(4)); }); });
for (Walk t209426(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t209426.next();) { Value y_92749 = t209426.now();
(void)({ const Value t209427 = P15_92732; ({ const Value t209428[] = {glue({TX(260), ({ const Value t209429[] = {Value((-(38.0 + ((num(y_92749) - 22.0) * 0.23))))}; call(G.n2_4154, undefined, t209429, uint32_t(1)); }), TX(1), y_92749, TX(9422), ({ const Value t209430[] = {Value((38.0 + ((num(y_92749) - 22.0) * 0.23)))}; call(G.n2_4154, undefined, t209430, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t209427, NM(204), SITE(136785), t209428, uint32_t(4)); }); });
}
(void)({ const Value t209431 = P15_92732; ({ const Value t209432[] = {({ const Value t209433[] = {TX(9766)}; call(G.m_4157, undefined, t209433, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t209431, NM(202), SITE(136786), t209432, uint32_t(2)); }); });
(void)({ const Value t209434 = P15_92732; ({ const Value t209435[] = {({ const Value t209436[] = {TX(9766)}; call(G.m_4157, undefined, t209436, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t209434, NM(266), SITE(136787), t209435, uint32_t(4)); }); });
for (Walk t209437(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t209437.next();) { const Value t209438 = listOf(t209437.now()); Value y_92750 = element(t209438, 0.0); Value w_92751 = element(t209438, 1.0);
{
(void)({ const Value t209439 = P15_92732; ({ const Value t209440[] = {glue({TX(260), Value((-num(w_92751))), TX(1), y_92750, TX(9422), w_92751}), Value(0.9), TX(363), Value(1.0)}; invoke(t209439, NM(204), SITE(136788), t209440, uint32_t(4)); }); });
(void)({ const Value t209441 = P15_92732; ({ const Value t209442[] = {glue({TX(260), Value((-num(w_92751))), TX(1), Value((num(y_92750) - 0.55)), TX(9422), w_92751}), Value(0.35), TX(242), Value(0.7)}; invoke(t209441, NM(204), SITE(136789), t209442, uint32_t(4)); }); });
}
}
for (Walk t209443(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t209443.next();) { const Value t209444 = listOf(t209443.now()); Value a2_92752 = element(t209444, 0.0); Value b_92753 = element(t209444, 1.0);
for (Walk t209445(listed({Value(7.2), Value(21.8), Value(36.2)})); t209445.next();) { Value x_92754 = t209445.now();
{

(void)({ const Value t209446 = P15_92732; ({ const Value t209447[] = {glue({TX(260), f15697(a2_92752, x_92754), TX(1), a2_92752, TX(241), f15697(b_92753, x_92754), TX(1), b_92753}), Value(0.75), TX(363), Value(0.95)}; invoke(t209446, NM(570), SITE(136790), t209447, uint32_t(4)); }); });
(void)({ const Value t209448 = P15_92732; ({ const Value t209449[] = {glue({TX(260), add(f15697(a2_92752, x_92754), Value(0.5)), TX(1), a2_92752, TX(241), add(f15697(b_92753, x_92754), Value(0.5)), TX(1), b_92753}), Value(0.3), TX(242), Value(0.7)}; invoke(t209448, NM(570), SITE(136791), t209449, uint32_t(4)); }); });
}
}
}
(void)({ const Value t209450 = P15_92732; ({ const Value t209451[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t209450, NM(631), SITE(136792), t209451, uint32_t(4)); }); });
(void)({ const Value t209452[] = {P15_92732, B13_92733, Value(12.0), Value(24.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t209452, uint32_t(6)); });
Value U2_92739 = ({ const Value t209453[] = {TX(9767)}; call(G.m_4157, undefined, t209453, uint32_t(1)); });
(void)({ const Value t209454 = P15_92732; ({ const Value t209455[] = {U2_92739, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t209454, NM(202), SITE(136793), t209455, uint32_t(2)); }); });
(void)({ const Value t209456 = P15_92732; ({ const Value t209457[] = {U2_92739, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t209456, NM(266), SITE(136794), t209457, uint32_t(4)); }); });
(void)({ const Value t209458 = P15_92732; ({ const Value t209459[] = {({ const Value t209460[] = {TX(9768)}; call(G.s_4156, undefined, t209460, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t209458, NM(204), SITE(136795), t209459, uint32_t(4)); }); });
for (Walk t209461(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t209461.next();) { const Value t209462 = listOf(t209461.now()); Value x_92757 = element(t209462, 0.0); Value y_92758 = element(t209462, 1.0);
(void)({ const Value t209463 = P15_92732; ({ const Value t209464[] = {({ const Value t209465[] = {x_92757, y_92758, Value(0.9)}; call(G.ring4_4159, undefined, t209465, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t209463, NM(570), SITE(136796), t209464, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 126091
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92860 = c[0]; 
(void)({ const Value t210398 = P15_92860; ({ const Value t210399[] = {({ const Value t210400[] = {TX(9948)}; call(G.s_4156, undefined, t210400, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210398, NM(202), SITE(137132), t210399, uint32_t(2)); }); });
(void)({ const Value t210401 = P15_92860; ({ const Value t210402[] = {({ const Value t210403[] = {TX(9948)}; call(G.s_4156, undefined, t210403, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t210401, NM(266), SITE(137133), t210402, uint32_t(4)); }); });
{ double x_92863 = 6.0;
for (; (x_92863 < 31.0); (void)(x_92863 = (x_92863 + 3.2))) {
(void)({ const Value t210405 = P15_92860; ({ const Value t210406[] = {glue({TX(260), Value(x_92863), TX(9949)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t210405, NM(204), SITE(137134), t210406, uint32_t(4)); }); });
} }
Value Z6_92861 = ({ const Value t210407[] = {TX(9950)}; call(G.s_4156, undefined, t210407, uint32_t(1)); });
(void)({ const Value t210408 = P15_92860; ({ const Value t210409[] = {Z6_92861}; invoke(t210408, NM(202), SITE(137135), t210409, uint32_t(1)); }); });
(void)({ const Value t210410 = P15_92860; ({ const Value t210411[] = {Z6_92861, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.5), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210410, NM(266), SITE(137136), t210411, uint32_t(4)); }); });
(void)({ const Value t210412 = P15_92860; ({ const Value t210413[] = {Z6_92861, Value(0.35), TX(2576), Value(0.7)}; invoke(t210412, NM(204), SITE(137137), t210413, uint32_t(4)); }); });
(void)({ const Value t210414 = P15_92860; ({ const Value t210415[] = {TX(9951), Value(0.8), TX(2619), Value(0.9)}; invoke(t210414, NM(204), SITE(137138), t210415, uint32_t(4)); }); });
Value d_92862 = ({ const Value t210416[] = {TX(9952)}; call(G.s_4156, undefined, t210416, uint32_t(1)); });
(void)({ const Value t210417 = P15_92860; ({ const Value t210418[] = {d_92862}; invoke(t210417, NM(202), SITE(137139), t210418, uint32_t(1)); }); });
(void)({ const Value t210419 = P15_92860; ({ const Value t210420[] = {d_92862, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210419, NM(266), SITE(137140), t210420, uint32_t(4)); }); });
(void)({ const Value t210421 = P15_92860; ({ const Value t210422[] = {({ const Value t210423[] = {TX(9953)}; call(G.s_4156, undefined, t210423, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t210421, NM(204), SITE(137141), t210422, uint32_t(4)); }); });
return undefined;
}
// front 130531
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93942 = c[0]; 
Value D10_93943 = ({ const Value t218835[] = {G.F11_4257}; call(G.sym_4232, undefined, t218835, uint32_t(1)); }); Value up6_93944 = ({ const Value t218840 = ({ const Value t218836 = get(get(P15_93942, NM(143), SITE(140099)), NM(507), SITE(140100)); truthy(t218836) ? t218836 : Value(equal(get(get(P15_93942, NM(143), SITE(140101)), NM(225), SITE(140102)), TX(9000))); }); truthy(t218840) ? t218840 : Value(less(({ Value t218838; t218838 = ({ const Value t218839 = get(get(P15_93942, NM(143), SITE(140103)), NM(225), SITE(140104)); if (t218839.none()) goto L218837; get(t218839, NM(479), SITE(140105)); }); L218837: t218838; }), Value(0.0), 1)); });
(void)({ const Value t218841 = P15_93942; ({ const Value t218842[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t218841, NM(719), SITE(140106), t218842, uint32_t(3)); }); });
(void)({ const Value t218843 = P15_93942; ({ const Value t218844[] = {D10_93943}; invoke(t218843, NM(202), SITE(140107), t218844, uint32_t(1)); }); });
(void)({ const Value t218845[] = {P15_93942, D10_93943, Value(84.5), Value(18.0), Value(126.8)}; call(G.round12_4236, undefined, t218845, uint32_t(5)); });
Value W9_93945 = TX(11555);
(void)({ const Value t218846[] = {P15_93942, W9_93945, TX(11556), Value(87.0), Value(120.0)}; call(G.pane7_4239, undefined, t218846, uint32_t(5)); });
(void)({ const Value t218847 = P15_93942; ({ const Value t218848[] = {TX(11557), Value(0.9), TX(242), Value(1.0)}; invoke(t218847, NM(204), SITE(140108), t218848, uint32_t(4)); }); });
(void)({ const Value t218849 = P15_93942; ({ const Value t218850[] = {TX(11558), Value(0.9), TX(242), Value(1.0)}; invoke(t218849, NM(204), SITE(140109), t218850, uint32_t(4)); }); });
Value N8_93946 = TX(11559);
(void)({ const Value t218851 = P15_93942; ({ const Value t218852[] = {N8_93946, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.4), TX(289), Value(0.28)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t218851, NM(266), SITE(140110), t218852, uint32_t(4)); }); });
(void)({ const Value t218853 = P15_93942; ({ const Value t218854[] = {TX(11560), Value(0.5), TX(2576), Value(0.8)}; invoke(t218853, NM(570), SITE(140111), t218854, uint32_t(4)); }); });
(void)({ const Value t218855 = P15_93942; ({ const Value t218856[] = {TX(11561), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t218855, NM(1869), SITE(140112), t218856, uint32_t(4)); }); });
(void)({ const Value t218857 = P15_93942; ({ const Value t218858[] = {TX(11562), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(387), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218857, NM(266), SITE(140113), t218858, uint32_t(4)); }); });
(void)({ const Value t218859 = P15_93942; ({ const Value t218860[] = {TX(11563), TX(242)}; invoke(t218859, NM(202), SITE(140114), t218860, uint32_t(2)); }); });
(void)({ const Value t218861 = P15_93942; ({ const Value t218862[] = {TX(11564), Value(0.4), TX(2576), Value(0.6)}; invoke(t218861, NM(204), SITE(140115), t218862, uint32_t(4)); }); });
(void)({ const Value t218863 = P15_93942; ({ const Value t218864[] = {TX(11565), Value(0.55), TX(2576), Value(0.85)}; invoke(t218863, NM(204), SITE(140116), t218864, uint32_t(4)); }); });
(void)({ const Value t218865 = P15_93942; ({ const Value t218866[] = {TX(11566), Value(0.45), TX(2576), Value(0.8)}; invoke(t218865, NM(570), SITE(140117), t218866, uint32_t(4)); }); });
if (truthy(up6_93944)) {
{
(void)({ const Value t218867 = P15_93942; ({ const Value t218868[] = {TX(11567), TX(242)}; invoke(t218867, NM(127), SITE(140118), t218868, uint32_t(2)); }); });
(void)({ const Value t218869 = P15_93942; ({ const Value t218870[] = {TX(11568)}; invoke(t218869, NM(127), SITE(140119), t218870, uint32_t(1)); }); });
(void)({ const Value t218871 = P15_93942; ({ const Value t218872[] = {({ const Value t218873[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_4235, undefined, t218873, uint32_t(5)); }), TX(2619)}; invoke(t218871, NM(127), SITE(140120), t218872, uint32_t(2)); }); });
(void)({ const Value t218874 = P15_93942; ({ const Value t218875[] = {TX(212), ({ const Value t218876[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_4235, undefined, t218876, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t218874, NM(287), SITE(140121), t218875, uint32_t(3)); }); });
{ double x_93950 = 50.6;
for (; (x_93950 < 67.0); (void)(x_93950 = (x_93950 + 1.9))) {
(void)({ const Value t218878 = P15_93942; ({ const Value t218879[] = {glue({TX(260), Value(x_93950), TX(11569)}), Value(0.22), TX(2603), Value(0.5)}; invoke(t218878, NM(570), SITE(140122), t218879, uint32_t(4)); }); });
} }
}
}
Value L3_93947 = TX(11570);
(void)({ const Value t218880 = P15_93942; ({ const Value t218881[] = {L3_93947, TX(242)}; invoke(t218880, NM(127), SITE(140123), t218881, uint32_t(2)); }); });
(void)({ const Value t218882 = P15_93942; ({ const Value t218883[] = {TX(8999), TX(11571), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t218882, NM(287), SITE(140124), t218883, uint32_t(3)); }); });
for (Walk t218884(listed({Value(52.8), Value(53.9)})); t218884.next();) { Value y_93951 = t218884.now();
(void)({ const Value t218885 = P15_93942; ({ const Value t218886[] = {glue({TX(11572), add(y_93951, Value(0.4)), TX(11573), Value((num(y_93951) - 0.1))}), Value(0.25), TX(2603), Value(0.7)}; invoke(t218885, NM(570), SITE(140125), t218886, uint32_t(4)); }); });
}
Value S37_93948 = TX(11574);
(void)({ const Value t218887 = P15_93942; ({ const Value t218888[] = {S37_93948, TX(2581)}; invoke(t218887, NM(202), SITE(140126), t218888, uint32_t(2)); }); });
(void)({ const Value t218889 = P15_93942; ({ const Value t218890[] = {S37_93948, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218889, NM(266), SITE(140127), t218890, uint32_t(4)); }); });
(void)({ const Value t218891 = P15_93942; ({ const Value t218892[] = {TX(11575), Value(0.5), TX(242), Value(0.8)}; invoke(t218891, NM(204), SITE(140128), t218892, uint32_t(4)); }); });
(void)({ const Value t218893 = P15_93942; ({ const Value t218894[] = {TX(11576), Value(0.5), TX(242), Value(0.8)}; invoke(t218893, NM(204), SITE(140129), t218894, uint32_t(4)); }); });
(void)({ const Value t218895 = P15_93942; ({ const Value t218896[] = {S37_93948, Value(0.4), TX(2576), Value(0.7)}; invoke(t218895, NM(204), SITE(140130), t218896, uint32_t(4)); }); });
(void)({ const Value t218897 = P15_93942; ({ const Value t218898[] = {TX(1937), ({ const Value t218899[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_4235, undefined, t218899, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t218897, NM(287), SITE(140131), t218898, uint32_t(3)); }); });
{ double x_93952 = 48.0;
for (; (x_93952 < 66.0); (void)(x_93952 = (x_93952 + 2.0))) {
(void)({ const Value t218901 = P15_93942; ({ const Value t218902[] = {glue({TX(260), Value(x_93952), TX(11577)}), Value(0.22), TX(2576), Value(0.28)}; invoke(t218901, NM(570), SITE(140132), t218902, uint32_t(4)); }); });
} }
(void)({ const Value t218903 = P15_93942; ({ const Value t218904[] = {TX(11578), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.45)})})}; invoke(t218903, NM(1869), SITE(140133), t218904, uint32_t(4)); }); });
Value M7_93949 = TX(11579);
(void)({ const Value t218905 = P15_93942; ({ const Value t218906[] = {M7_93949, TX(242)}; invoke(t218905, NM(202), SITE(140134), t218906, uint32_t(2)); }); });
for (Walk t218907(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t218907.next();) { Value x_93953 = t218907.now();
(void)({ const Value t218908 = P15_93942; ({ const Value t218909[] = {glue({TX(260), x_93953, TX(11580)}), Value(0.8), TX(2581), Value(1.0)}; invoke(t218908, NM(204), SITE(140135), t218909, uint32_t(4)); }); });
}
(void)({ const Value t218910 = P15_93942; ({ const Value t218911[] = {TX(11581), TX(387)}; invoke(t218910, NM(202), SITE(140136), t218911, uint32_t(2)); }); });
(void)({ const Value t218912 = P15_93942; ({ const Value t218913[] = {TX(11581), TX(356), Value(0.55)}; invoke(t218912, NM(202), SITE(140137), t218913, uint32_t(3)); }); });
(void)({ const Value t218914 = P15_93942; ({ const Value t218915[] = {M7_93949, Value(0.45), TX(2576), Value(0.7)}; invoke(t218914, NM(204), SITE(140138), t218915, uint32_t(4)); }); });
(void)({ const Value t218916 = P15_93942; ({ const Value t218917[] = {TX(11582), TX(242)}; invoke(t218916, NM(127), SITE(140139), t218917, uint32_t(2)); }); });
(void)({ const Value t218918 = P15_93942; ({ const Value t218919[] = {({ const Value t218920[] = {TX(11583)}; call(G.sym_4232, undefined, t218920, uint32_t(1)); }), TX(242)}; invoke(t218918, NM(202), SITE(140140), t218919, uint32_t(2)); }); });
(void)({ const Value t218921 = P15_93942; ({ const Value t218922[] = {({ const Value t218923[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_4235, undefined, t218923, uint32_t(5)); }), TX(242)}; invoke(t218921, NM(202), SITE(140141), t218922, uint32_t(2)); }); });
(void)({ const Value t218924 = P15_93942; ({ const Value t218925[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t218924, NM(631), SITE(140142), t218925, uint32_t(4)); }); });
return undefined;
}
// H6 133021
Value f16023(double k_94642) { 
return glue({TX(260), Value(((-9.6) * k_94642)), TX(1), Value((65.4 + ((k_94642 - 1.0) * 4.0))), TX(2599), Value(((-3.0) * k_94642)), TX(1), Value((66.4 + ((k_94642 - 1.0) * 4.0))), TX(231), Value((3.0 * k_94642)), TX(1), Value((66.4 + ((k_94642 - 1.0) * 4.0))), TX(231), Value((9.6 * k_94642)), TX(1), Value((65.4 + ((k_94642 - 1.0) * 4.0))), TX(2599), Value((10.6 * k_94642)), TX(1), Value(64.6), TX(231), Value((9.8 * k_94642)), TX(12418), Value((8.4 * k_94642)), TX(12419), Value((6.0 * k_94642)), TX(12420), Value((3.0 * k_94642)), TX(1), Value((52.6 - ((k_94642 - 1.0) * 6.0))), TX(2627), Value((50.4 - ((k_94642 - 1.0) * 12.0))), TX(2599), Value(((-3.0) * k_94642)), TX(1), Value((52.6 - ((k_94642 - 1.0) * 6.0))), TX(231), Value(((-6.0) * k_94642)), TX(12420), Value(((-8.4) * k_94642)), TX(12419), Value(((-9.8) * k_94642)), TX(12418), Value(((-10.6) * k_94642)), TX(1), Value(64.6), TX(231), Value(((-9.6) * k_94642)), TX(1), Value((65.4 + ((k_94642 - 1.0) * 4.0))), TX(262)});
}
// dash 133266
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94708 = c[0]; 
Value T5_94709 = TX(12491);
(void)({ const Value t223507 = P15_94708; ({ const Value t223508[] = {T5_94709, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t223507, NM(202), SITE(141930), t223508, uint32_t(2)); }); });
(void)({ const Value t223509 = P15_94708; ({ const Value t223510[] = {TX(12492), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t223509, NM(266), SITE(141931), t223510, uint32_t(4)); }); });
(void)({ const Value t223511 = P15_94708; ({ const Value t223512[] = {TX(12493), Value(0.35), TX(242), Value(0.8)}; invoke(t223511, NM(204), SITE(141932), t223512, uint32_t(4)); }); });
(void)({ const Value t223513 = P15_94708; ({ const Value t223514[] = {TX(12494), TX(2619)}; invoke(t223513, NM(202), SITE(141933), t223514, uint32_t(2)); }); });
for (Walk t223515(listed({Value((-1.0)), Value(1.0)})); t223515.next();) { Value s2_94712 = t223515.now();
(void)({ const Value t223516 = P15_94708; ({ const Value t223517[] = {glue({TX(260), Value((num(s2_94712) * 2.2)), TX(12495), Value((num(s2_94712) * 5.4)), TX(12496), Value((num(s2_94712) * 2.2)), TX(12497)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t223516, NM(202), SITE(141934), t223517, uint32_t(2)); }); });
}
for (Walk t223518(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t223518.next();) { const Value t223519 = listOf(t223518.now()); Value x_94713 = element(t223519, 0.0); Value y_94714 = element(t223519, 1.0); Value c2_94715 = element(t223519, 2.0);
{
(void)({ const Value t223520 = P15_94708; ({ const Value t223521[] = {({ const Value t223522[] = {x_94713, y_94714, Value(1.9)}; call(G.ell_4234, undefined, t223522, uint32_t(3)); }), TX(242)}; invoke(t223520, NM(202), SITE(141935), t223521, uint32_t(2)); }); });
(void)({ const Value t223523 = P15_94708; ({ const Value t223524[] = {({ const Value t223525[] = {x_94713, y_94714, Value(1.6)}; call(G.ell_4234, undefined, t223525, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t223523, NM(204), SITE(141936), t223524, uint32_t(4)); }); });
(void)({ const Value t223526 = P15_94708; ({ const Value t223527[] = {({ const Value t223528[] = {x_94713, y_94714, Value(1.0)}; call(G.ell_4234, undefined, t223528, uint32_t(3)); }), c2_94715}; invoke(t223526, NM(202), SITE(141937), t223527, uint32_t(2)); }); });
}
}
Value A3_94710 = TX(12498);
(void)({ const Value t223529 = P15_94708; ({ const Value t223530[] = {A3_94710, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t223529, NM(266), SITE(141938), t223530, uint32_t(4)); }); });
{
Value c2_94716 = get(P15_94708, NM(160), SITE(141939));
(void)({ const Value t223531 = c2_94716; invoke(t223531, NM(35), SITE(141940), nullptr, uint32_t(0)); });
(void)({ const Value t223532 = c2_94716; ({ const Value t223533[] = {({ const Value t223534[] = {A3_94710}; construct(global(NM(397), SITE(141941)), t223534, uint32_t(1)); })}; invoke(t223532, NM(317), SITE(141942), t223533, uint32_t(1)); }); });
{ double y_94717 = (-36.6); double i_94718 = 0.0;
for (; (y_94717 < (-21.0)); (void)(y_94717 = (y_94717 + 0.8)), (i_94718 = (i_94718 + 1.0))) {
(void)({ const Value t223536 = P15_94708; ({ const Value t223537[] = {glue({TX(12499), Value(y_94717), TX(12500), Value(y_94717)}), Value(0.22), (truthy(Jmod(i_94718, 2.0)) ? TX(263) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t223536, NM(204), SITE(141943), t223537, uint32_t(4)); }); });
} }
{ double x_94719 = 18.6;
for (; (x_94719 < 53.0); (void)(x_94719 = (x_94719 + 0.8))) {
(void)({ const Value t223539 = P15_94708; ({ const Value t223540[] = {glue({TX(260), Value(x_94719), TX(12501), Value(x_94719), TX(12502)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t223539, NM(204), SITE(141944), t223540, uint32_t(4)); }); });
} }
(void)({ const Value t223541 = c2_94716; invoke(t223541, NM(40), SITE(141945), nullptr, uint32_t(0)); });
}
(void)({ const Value t223542 = P15_94708; ({ const Value t223543[] = {A3_94710, Value(0.4), TX(242), Value(0.8)}; invoke(t223542, NM(204), SITE(141946), t223543, uint32_t(4)); }); });
(void)({ const Value t223544 = P15_94708; ({ const Value t223545[] = {({ const Value t223546[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_4234, undefined, t223546, uint32_t(3)); }), TX(242)}; invoke(t223544, NM(202), SITE(141947), t223545, uint32_t(2)); }); });
(void)({ const Value t223547 = P15_94708; ({ const Value t223548[] = {({ const Value t223549[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_4234, undefined, t223549, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t223547, NM(204), SITE(141948), t223548, uint32_t(4)); }); });
(void)({ const Value t223550 = P15_94708; ({ const Value t223551[] = {({ const Value t223552[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_4234, undefined, t223552, uint32_t(3)); }), TX(2619)}; invoke(t223550, NM(202), SITE(141949), t223551, uint32_t(2)); }); });
(void)({ const Value t223553 = P15_94708; ({ const Value t223554[] = {TX(12503), Value(0.9), TX(2619), Value(1.0)}; invoke(t223553, NM(204), SITE(141950), t223554, uint32_t(4)); }); });
(void)({ const Value t223555 = P15_94708; ({ const Value t223556[] = {TX(12504), Value(0.25), TX(263), Value(0.8)}; invoke(t223555, NM(204), SITE(141951), t223556, uint32_t(4)); }); });
for (Walk t223557(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t223557.next();) { Value x_94720 = t223557.now();
{
(void)({ const Value t223558 = P15_94708; ({ const Value t223559[] = {({ const Value t223560[] = {x_94720, Value((-32.2)), Value(1.05)}; call(G.ell_4234, undefined, t223560, uint32_t(3)); }), TX(2619)}; invoke(t223558, NM(202), SITE(141952), t223559, uint32_t(2)); }); });
(void)({ const Value t223561 = P15_94708; ({ const Value t223562[] = {({ const Value t223563[] = {x_94720, Value((-32.2)), Value(1.05)}; call(G.ell_4234, undefined, t223563, uint32_t(3)); }), Value(0.25), TX(2576), Value(0.8)}; invoke(t223561, NM(204), SITE(141953), t223562, uint32_t(4)); }); });
(void)({ const Value t223564 = P15_94708; ({ const Value t223565[] = {glue({TX(260), Value((num(x_94720) - 0.5)), TX(12505), add(x_94720, Value(0.5)), TX(12505), add(x_94720, Value(0.9)), TX(12506), Value((num(x_94720) - 0.9)), TX(12507)}), TX(242)}; invoke(t223564, NM(202), SITE(141954), t223565, uint32_t(2)); }); });
(void)({ const Value t223566 = P15_94708; ({ const Value t223567[] = {glue({TX(260), Value((num(x_94720) - 0.3)), TX(12508), Value((num(x_94720) - 0.5)), TX(12509)}), Value(0.2), TX(2603), Value(0.8)}; invoke(t223566, NM(204), SITE(141955), t223567, uint32_t(4)); }); });
}
}
(void)({ const Value t223568 = P15_94708; ({ const Value t223569[] = {({ const Value t223570[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4234, undefined, t223570, uint32_t(3)); }), TX(242)}; invoke(t223568, NM(202), SITE(141956), t223569, uint32_t(2)); }); });
(void)({ const Value t223571 = P15_94708; ({ const Value t223572[] = {({ const Value t223573[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4234, undefined, t223573, uint32_t(3)); }), Value(0.25), TX(2619), Value(0.9)}; invoke(t223571, NM(204), SITE(141957), t223572, uint32_t(4)); }); });
(void)({ const Value t223574 = P15_94708; ({ const Value t223575[] = {({ const Value t223576[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4234, undefined, t223576, uint32_t(3)); }), TX(242)}; invoke(t223574, NM(202), SITE(141958), t223575, uint32_t(2)); }); });
(void)({ const Value t223577 = P15_94708; ({ const Value t223578[] = {({ const Value t223579[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4234, undefined, t223579, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.9)}; invoke(t223577, NM(204), SITE(141959), t223578, uint32_t(4)); }); });
(void)({ const Value t223580 = P15_94708; ({ const Value t223581[] = {({ const Value t223582[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4234, undefined, t223582, uint32_t(3)); }), TX(2619)}; invoke(t223580, NM(202), SITE(141960), t223581, uint32_t(2)); }); });
(void)({ const Value t223583 = P15_94708; ({ const Value t223584[] = {({ const Value t223585[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4234, undefined, t223585, uint32_t(3)); }), Value(0.25), TX(2576), Value(0.8)}; invoke(t223583, NM(204), SITE(141961), t223584, uint32_t(4)); }); });
(void)({ const Value t223586 = P15_94708; ({ const Value t223587[] = {TX(12510), Value(0.35), TX(242), Value(0.9)}; invoke(t223586, NM(204), SITE(141962), t223587, uint32_t(4)); }); });
(void)({ const Value t223588 = P15_94708; ({ const Value t223589[] = {TX(12511), TX(242)}; invoke(t223588, NM(202), SITE(141963), t223589, uint32_t(2)); }); });
(void)({ const Value t223590 = P15_94708; ({ const Value t223591[] = {({ const Value t223592[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4235, undefined, t223592, uint32_t(5)); }), TX(2619)}; invoke(t223590, NM(202), SITE(141964), t223591, uint32_t(2)); }); });
(void)({ const Value t223593 = P15_94708; ({ const Value t223594[] = {({ const Value t223595[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4235, undefined, t223595, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.8)}; invoke(t223593, NM(204), SITE(141965), t223594, uint32_t(4)); }); });
(void)({ const Value t223596 = P15_94708; ({ const Value t223597[] = {({ const Value t223598[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_4235, undefined, t223598, uint32_t(5)); }), TX(242)}; invoke(t223596, NM(202), SITE(141966), t223597, uint32_t(2)); }); });
(void)({ const Value t223599 = P15_94708; ({ const Value t223600[] = {({ const Value t223601[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_4235, undefined, t223601, uint32_t(5)); }), TX(363)}; invoke(t223599, NM(202), SITE(141967), t223600, uint32_t(2)); }); });
(void)({ const Value t223602 = P15_94708; ({ const Value t223603[] = {({ const Value t223604[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_4234, undefined, t223604, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t223602, NM(202), SITE(141968), t223603, uint32_t(2)); }); });
Value G17_94711 = TX(12512);
(void)({ const Value t223605 = P15_94708; ({ const Value t223606[] = {G17_94711, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t223605, NM(266), SITE(141969), t223606, uint32_t(4)); }); });
(void)({ const Value t223607 = P15_94708; ({ const Value t223608[] = {G17_94711, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t223607, NM(204), SITE(141970), t223608, uint32_t(4)); }); });
(void)({ const Value t223609 = P15_94708; ({ const Value t223610[] = {TX(12513), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t223609, NM(202), SITE(141971), t223610, uint32_t(2)); }); });
(void)({ const Value t223611 = P15_94708; ({ const Value t223612[] = {TX(12513), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t223611, NM(266), SITE(141972), t223612, uint32_t(4)); }); });
(void)({ const Value t223613 = P15_94708; ({ const Value t223614[] = {({ const Value t223615[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4235, undefined, t223615, uint32_t(5)); }), TX(363)}; invoke(t223613, NM(202), SITE(141973), t223614, uint32_t(2)); }); });
(void)({ const Value t223616 = P15_94708; ({ const Value t223617[] = {({ const Value t223618[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4235, undefined, t223618, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.8)}; invoke(t223616, NM(204), SITE(141974), t223617, uint32_t(4)); }); });
(void)({ const Value t223619 = P15_94708; ({ const Value t223620[] = {({ const Value t223621[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4235, undefined, t223621, uint32_t(5)); }), TX(242)}; invoke(t223619, NM(202), SITE(141975), t223620, uint32_t(2)); }); });
(void)({ const Value t223622 = P15_94708; ({ const Value t223623[] = {({ const Value t223624[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4235, undefined, t223624, uint32_t(5)); }), Value(0.4), TX(2619), Value(0.9)}; invoke(t223622, NM(204), SITE(141976), t223623, uint32_t(4)); }); });
(void)({ const Value t223625 = P15_94708; ({ const Value t223626[] = {({ const Value t223627[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_4235, undefined, t223627, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t223625, NM(202), SITE(141977), t223626, uint32_t(2)); }); });
for (Walk t223628(listed({Value(28.6), Value(42.2)})); t223628.next();) { Value x_94721 = t223628.now();
(void)({ const Value t223629 = P15_94708; ({ const Value t223630[] = {({ const Value t223631[] = {x_94721, Value((-48.8)), Value(1.3)}; call(G.ell_4234, undefined, t223631, uint32_t(3)); }), TX(2619)}; invoke(t223629, NM(202), SITE(141978), t223630, uint32_t(2)); }); });
}
(void)({ const Value t223632[] = {P15_94708, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_4240, undefined, t223632, uint32_t(5)); });
return undefined;
}
// function 134697
Value w16077(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
return ({ const Value t226164 = P15_95059; ({ const Value t226165[] = {({ const Value t226166[] = {TX(13003)}; call(G.shut_4183, undefined, t226166, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t226164, NM(1869), SITE(142933), t226165, uint32_t(4)); }); });
}
// bonnet 135868
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95337 = c[0]; 
Value N8_95338 = ({ const Value t228383[] = {TX(13405)}; call(G.shut_4183, undefined, t228383, uint32_t(1)); });
(void)({ const Value t228384 = P15_95337; ({ const Value t228385[] = {N8_95338, TX(387)}; invoke(t228384, NM(202), SITE(143705), t228385, uint32_t(2)); }); });
(void)({ const Value t228386 = P15_95337; ({ const Value t228387[] = {N8_95338, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t228386, NM(266), SITE(143706), t228387, uint32_t(4)); }); });
(void)({ const Value t228388 = P15_95337; ({ const Value t228389[] = {({ const Value t228390[] = {TX(13406)}; call(G.run4_4184, undefined, t228390, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228388, NM(204), SITE(143707), t228389, uint32_t(4)); }); });
for (Walk t228391(listed({Value((-92.0)), Value(32.0)})); t228391.next();) { Value x_95339 = t228391.now();
{
(void)({ const Value t228392 = P15_95337; ({ const Value t228393[] = {({ const Value t228394[] = {glue({Value((num(x_95339) - 14.0)), TX(9776), Value((num(x_95339) - 8.0)), TX(13407), x_95339, TX(13408), add(x_95339, Value(8.0)), TX(13409), add(x_95339, Value(12.0)), TX(13410)})}; call(G.shut_4183, undefined, t228394, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228392, NM(266), SITE(143708), t228393, uint32_t(4)); }); });
{ double i_95340 = 0.0;
for (; (i_95340 < 4.0); (i_95340 = (i_95340 + 1.0))) {
(void)({ const Value t228396 = P15_95337; ({ const Value t228397[] = {glue({TX(260), Value((num(x_95339) - 7.0)), TX(1), Value(((-15.2) - (i_95340 * 1.1))), TX(241), add(x_95339, Value(7.0)), TX(1), Value(((-15.4) - (i_95340 * 1.1)))}), Value(0.4), TX(242), Value(0.55)}; invoke(t228396, NM(204), SITE(143709), t228397, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t228398 = P15_95337; ({ const Value t228399[] = {TX(13411), Value(1.1), TX(242), Value(1.0)}; invoke(t228398, NM(204), SITE(143710), t228399, uint32_t(4)); }); });
(void)({ const Value t228400 = P15_95337; ({ const Value t228401[] = {TX(13412), Value(0.3), TX(2603), Value(0.5)}; invoke(t228400, NM(204), SITE(143711), t228401, uint32_t(4)); }); });
return undefined;
}
// paintSky 137256
Value w16302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96189 = c[0]; 
(void)({ const Value t230475 = self; ({ const Value t230476[] = {TX(1597), get(q2_96189, NM(146), SITE(144588)), ({ const Value t230477 = get(self, NM(347), SITE(144589)); ({ const Value t230478[] = {q2_96189}; invoke(t230477, NM(297), SITE(144590), t230478, uint32_t(1)); }); })}; invoke(t230475, NM(1108), SITE(144591), t230476, uint32_t(3)); }); });
(void)({ const Value t230479 = get(self, NM(339), SITE(144592)); invoke(t230479, NM(720), SITE(144593), nullptr, uint32_t(0)); });
return undefined;
}
// function 137270
Value w16305(const Call& c) { (void)c;   const Value n3_96191 = c.fn->held_()[0]; Box* on13_96194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_96193 = c.fn->held_()[2]; const Value q2_96192 = c.fn->held_()[3];  Value e_96195 = c[0]; 
for (Walk t230483(get(e_96195, NM(587), SITE(144597))); t230483.next();) { Value m3_96196 = t230483.now();
{
if (equal(element(m3_96196, 0.0), TX(239))) {
(void)(on13_96194->v = Value(equal(element(m3_96196, 1.0), n3_96191)));
} else {
if (truthy(on13_96194->v)) {
{
if (truthy(up6_96193)) {
(void)({ const bool t230484 = true; set(m3_96196, NM(664), Value(t230484), SITE(144598)); t230484; });
}
(void)({ const Value t230485 = q2_96192; ({ const Value t230486[] = {m3_96196}; invoke(t230485, NM(2), SITE(144599), t230486, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// changed 137608
Value w16330(const Call& c) { Globals& G = *now_; (void)c;     Value level2_96269 = c[0]; Value r_96270 = c[1]; 
Value l_96271 = element(G.LEVELS3_4411, level2_96269);
return ({ const Value t230841 = ({ const Value t230839 = G.RULES_4408; ({ const Value t230840[] = {Value(function(w16331, "", 1, {}, 2))}; invoke(t230839, NM(16), SITE(144938), t230840, uint32_t(1)); }); }); ({ const Value t230842[] = {Value(function(w16332, "", 1, {l_96271, r_96270}, 2))}; invoke(t230841, NM(53), SITE(144939), t230842, uint32_t(1)); }); });
}
// sheet 138005
Value w16395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1358), SITE(145428)))) {
return get(self, NM(1358), SITE(145429));
}
Value c2_96575 = ({ const Value t231418 = ({ const Value t231416 = ({ const Value t231414 = global(NM(5), SITE(145430)); ({ const Value t231415[] = {TX(19)}; invoke(t231414, NM(41), SITE(145431), t231415, uint32_t(1)); }); }); ({ const Value t231417[] = {TX(20)}; invoke(t231416, NM(43), SITE(145432), t231417, uint32_t(1)); }); }); set(self, NM(160), t231418, SITE(145433)); t231418; });
(void)({ const Value t231421 = ({ const Value t231419 = get(self, NM(339), SITE(145434)); ({ const Value t231420[] = {Value(1024.0), Value(1024.0)}; invoke(t231419, NM(1358), SITE(145435), t231420, uint32_t(2)); }); }); set(self, NM(1358), t231421, SITE(145436)); t231421; });
for (Walk t231422(listed({Value(0.0), Value(1.0)})); t231422.next();) { Value inner2_96576 = t231422.now();
{
(void)({ const double t231423 = 512.0; set(get(c2_96575, NM(1535), SITE(145437)), NM(29), Value(t231423), SITE(145438)); t231423; });
(void)({ const double t231424 = 280.0; set(get(c2_96575, NM(1535), SITE(145439)), NM(42), Value(t231424), SITE(145440)); t231424; });
(void)({ const Value t231425 = c2_96575; ({ const Value t231426[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t231425, NM(568), SITE(145441), t231426, uint32_t(6)); }); });
(void)f3451(({ const Value t231427[] = {c2_96575, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2972, t231427, uint32_t(3)); }), 10.3, 5.6, inner2_96576);
(void)({ const Value t231428 = get(self, NM(339), SITE(145442)); ({ const Value t231429[] = {get(self, NM(1358), SITE(145443)), get(c2_96575, NM(1535), SITE(145444)), Value((num(inner2_96576) * 512.0)), Value(744.0), Value(false)}; invoke(t231428, NM(182), SITE(145445), t231429, uint32_t(5)); }); });
}
}
(void)({ const Value t231430 = get(self, NM(339), SITE(145446)); ({ const Value t231431[] = {get(self, NM(1358), SITE(145447))}; invoke(t231430, NM(3172), SITE(145448), t231431, uint32_t(1)); }); });
return get(self, NM(1358), SITE(145449));
}
// constructor 138956
Value w16447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232594 = ({ const Value t232592[] = {Value(({ double t232593 = G.NR_4465; (t232593 * G.RP_4466); }))}; construct(global(NM(451), SITE(146407)), t232592, uint32_t(1)); }); set(self, NM(794), t232594, SITE(146408)); t232594; });
(void)({ const Value t232596 = ({ const Value t232595[] = {Value(G.NR_4465)}; construct(global(NM(1325), SITE(146409)), t232595, uint32_t(1)); }); set(self, NM(561), t232596, SITE(146410)); t232596; });
(void)({ const Value t232597 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(132), t232597, SITE(146411)); t232597; });
(void)({ const Value t232598 = listed({Value(0.0), Value(0.0)}); set(self, NM(248), t232598, SITE(146412)); t232598; });
(void)({ const double t232599 = 0.0; set(self, NM(146), Value(t232599), SITE(146413)); t232599; });
(void)({ const double t232600 = 0.0; set(self, NM(154), Value(t232600), SITE(146414)); t232600; });
(void)({ const double t232601 = 0.0; set(self, NM(1379), Value(t232601), SITE(146415)); t232601; });
(void)({ const Value t232602 = self; invoke(t232602, NM(199), SITE(146416), nullptr, uint32_t(0)); });
return self;
}
// stamp 140216
Value w16538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_97521 = c[0]; 
(void)({ const Value t233911 = ({ const Value t233910[] = {get(self, NM(4), SITE(147562))}; call(G.heavenOf_1694, undefined, t233910, uint32_t(1)); }); ({ const Value t233912[] = {K_97521}; invoke(t233911, NM(1224), SITE(147563), t233912, uint32_t(1)); }); });
return K_97521;
}
// edge 141322
Value w16666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98313 = c[0]; 
Value q2_98314 = get(self, NM(726), SITE(149340)); const Value t236041 = listOf(get(q2_98314, NM(209), SITE(149341))); Value uf_98315 = element(t236041, 0.0); Value vf_98316 = element(t236041, 1.0); const Value t236042 = listOf(get(q2_98314, NM(13), SITE(149342))); Value ut_98317 = element(t236042, 0.0); Value vt_98318 = element(t236042, 1.0); const Value t236044 = listOf(({ const Value t236043 = get(q2_98314, NM(326), SITE(149343)); truthy(t236043) ? t236043 : listed({Value(9.0), Value(12.0)}); })); Value wf_98319 = element(t236044, 0.0); Value wt_98320 = element(t236044, 1.0); double m3_98321 = ({ double t236045 = (num(add(vt_98318, Value(4.0))) - num(vf_98316)); (t236045 / (num(vt_98318) - num(vf_98316))); }); Value up6_98322 = listed({({ Value t236049 = ({ const Value t236046[] = {add(uf_98315, Value((num(wf_98319) / 2.0))), add(ut_98317, Value((num(wt_98320) / 2.0))), Value(m3_98321)}; call(G.mix11_4566, undefined, t236046, uint32_t(3)); }); add(t236049, Value(({ double t236048 = ({ double t236047 = (90.0 - num(vt_98318)); (t236047 * (num(ut_98317) - num(uf_98315))); }); (t236048 / (num(vt_98318) - num(vf_98316))); }))); }), Value(94.0)});
return (equal(kind3_98313, TX(1440)) ? listed({up6_98322, listed({add(uf_98315, Value((num(wf_98319) / 2.0))), vf_98316}), listed({add(uf_98315, Value((num(wf_98319) / 2.0))), Value((-120.0))})}) : ({ Arr* t236050 = array(5); t236050->push(up6_98322); t236050->push(listed({add(uf_98315, Value((num(wf_98319) / 2.0))), vf_98316})); t236050->push(listed({add(uf_98315, Value((num(wf_98319) / 2.0))), ({ const Value t236051 = self; ({ const Value t236052[] = {add(uf_98315, Value((num(wf_98319) / 2.0)))}; invoke(t236051, NM(13), SITE(149344), t236052, uint32_t(1)); }); })})); spread(t236050, ({ const Value t236054 = ({ const Value t236053[] = {get(self, NM(919), SITE(149345))}; call(G.list3_4567, undefined, t236053, uint32_t(1)); }); ({ const Value t236055[] = {Value(function(w16667, "", 1, {uf_98315}, 2))}; invoke(t236054, NM(53), SITE(149346), t236055, uint32_t(1)); }); })); t236050->push(listed({element(({ const Value t236057 = ({ const Value t236056[] = {get(self, NM(919), SITE(149347))}; call(G.list3_4567, undefined, t236056, uint32_t(1)); }); ({ const Value t236058[] = {Value((-1.0))}; invoke(t236057, NM(54), SITE(149348), t236058, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t236050}; }));
}
// door 142878
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98728 = c[0]; 
(void)({ const Value t238094 = D10_98728; ({ const Value t238095[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t238094, NM(204), SITE(150358), t238095, uint32_t(4)); }); });
Value I2_98729 = TX(13834);
(void)({ const Value t238096 = D10_98728; ({ const Value t238097[] = {I2_98729, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t238096, NM(202), SITE(150359), t238097, uint32_t(2)); }); });
{ double h4_98730 = 10.0;
for (; (h4_98730 < 40.0); (void)(h4_98730 = (h4_98730 + 2.4))) {
(void)({ const Value t238099 = D10_98728; ({ const Value t238100[] = {listed({listed({Value(5.0), Value(h4_98730)}), listed({Value(60.0), Value(h4_98730)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t238099, NM(204), SITE(150360), t238100, uint32_t(4)); }); });
} }
(void)({ const Value t238101 = D10_98728; ({ const Value t238102[] = {I2_98729, Value(0.4), TX(242), Value(0.8)}; invoke(t238101, NM(48), SITE(150361), t238102, uint32_t(4)); }); });
(void)({ const Value t238103 = D10_98728; ({ const Value t238104[] = {({ const Value t238105 = D10_98728; ({ const Value t238106[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t238105, NM(113), SITE(150362), t238106, uint32_t(5)); }); }), TX(2619), Value(0.9), Value(1.2)}; invoke(t238103, NM(202), SITE(150363), t238104, uint32_t(4)); }); });
(void)({ const Value t238107 = D10_98728; ({ const Value t238108[] = {({ const Value t238109 = D10_98728; ({ const Value t238110[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t238109, NM(113), SITE(150364), t238110, uint32_t(5)); }); }), TX(363), Value(0.95), Value(1.0)}; invoke(t238107, NM(202), SITE(150365), t238108, uint32_t(4)); }); });
(void)({ const Value t238111 = D10_98728; ({ const Value t238112[] = {({ const Value t238113 = D10_98728; ({ const Value t238114[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t238113, NM(113), SITE(150366), t238114, uint32_t(5)); }); }), TX(242), Value(0.8), Value(1.0)}; invoke(t238111, NM(202), SITE(150367), t238112, uint32_t(4)); }); });
(void)({ const Value t238115 = D10_98728; ({ const Value t238116[] = {TX(13835), Value(1.0), TX(363), Value(1.0), Value(2.4)}; invoke(t238115, NM(204), SITE(150368), t238116, uint32_t(5)); }); });
(void)({ const Value t238117 = D10_98728; ({ const Value t238118[] = {TX(13836), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t238117, NM(204), SITE(150369), t238118, uint32_t(5)); }); });
(void)({ const Value t238119 = D10_98728; ({ const Value t238120[] = {TX(13837), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t238119, NM(204), SITE(150370), t238120, uint32_t(5)); }); });
(void)({ const Value t238121[] = {D10_98728, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4587, undefined, t238121, uint32_t(4)); });
(void)({ const Value t238122[] = {D10_98728, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4588, undefined, t238122, uint32_t(5)); });
return undefined;
}
// function 143206
Value w16819(const Call& c) { (void)c;   const double u_98928 = num(c.fn->held_()[0]);  Value v_98929 = c[0]; 
return Value((num(v_98929) - u_98928));
}
// function 143470
Value w16843(const Call& c) { (void)c;   const Value x_99013 = c.fn->held_()[0];  Value a2_99035 = c[0]; Value b_99036 = c[1]; Value r_99037 = c[2]; Value s2_99038 = c[3]; 
(void)({ const Value t238988 = x_99013; ({ const Value t238989[] = {add(a2_99035, Value((num(r_99037) * 0.8))), add(b_99036, Value((num(s2_99038) * 0.1)))}; invoke(t238988, NM(187), SITE(151185), t238989, uint32_t(2)); }); });
(void)({ const Value t238990 = x_99013; ({ const Value t238991[] = {a2_99035, add(b_99036, Value((num(s2_99038) * 0.1))), Value((num(r_99037) * 0.8)), Value((num(s2_99038) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t238990, NM(181), SITE(151186), t238991, uint32_t(7)); }); });
return undefined;
}
// settles 144961
Value w16950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99474 = c[0]; Value h4_99475 = c[1]; 
return Value((((less(h4_99475, Value(0.35), 1) && (std::sin(((num(kmh_99474) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t240027 = listed({TX(1555), TX(3958), TX(144)}); ({ const Value t240028[] = {get(self, NM(57), SITE(151956))}; invoke(t240027, NM(306), SITE(151957), t240028, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_99474) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_99475)))) : (-1.0)));
}
// function 145149
Value w16969(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t240515 = 0.0; set(self, NM(3532), Value(t240515), SITE(152216)); t240515; });
(void)({ const double t240516 = Jmin(num(get(self, NM(1318), SITE(152217))), 0.45); set(self, NM(1318), Value(t240516), SITE(152218)); t240516; });
return undefined;
}
// function 145178
Value w16974(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99609 = c.fn->held_()[0];  Value q2_99612 = c[0]; 
(void)({ Value t240555 = get(self, NM(644), SITE(152256)); ({ const double t240554 = 0.0; put(t240555, add(i_99609, Value(9.0)), Value(t240554)); t240554; }); });
(void)({ const Value t240556 = TX(2703); set(q2_99612, NM(58), t240556, SITE(152257)); t240556; });
return undefined;
}
// tyres 145344
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99684 = c[0]; Value dt_99685 = c[1]; Value v_99686 = c[2]; Value w_99687 = c[3]; 
Value g_99688 = get(self, NM(3236), SITE(152552)); Value x_99689 = get(self, NM(255), SITE(152553)); double spin_99690 = Jmax(0.0, (num(w_99687) - num(v_99686))); bool slick_99691 = less(get(t_99684, NM(3583), SITE(152554)), Value(100.0), 0); Value warm16_99692 = ({ const Value t240867[] = {Value(((num(({ const Value t240868 = get(t_99684, NM(2465), SITE(152555)); !t240868.none() ? t240868 : Value(60.0); })) - (slick_99691 ? 28.0 : 45.0)) / (slick_99691 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_4647, undefined, t240867, uint32_t(3)); }); Value ax2_99693 = (equal(get(self, NM(1925), SITE(152558)), Value(1.0)) ? get(g_99688, NM(387), SITE(152556)) : get(g_99688, NM(727), SITE(152557))); Value lock2_99694 = ({ const Value t240869 = get(t_99684, NM(1119), SITE(152559)); truthy(t240869) ? t240869 : Value(0.0); }); bool moving_99695 = (less(v_99686, Value(1.2), 1) && !truthy(get(self, NM(2060), SITE(152560)))); Value u_99696 = get(self, NM(760), SITE(152561));
(void)({ const double t240870 = ((less(lock2_99694, Value(0.3), 1) && moving_99695) ? 2.0 : (((spin_99690 > 1.2) && !equal(get(self, NM(1925), SITE(152562)), Value(1.0))) ? 1.0 : 0.0)); put(u_99696, Value(0.0), Value(t240870)); t240870; });
(void)({ const double t240871 = ((less(lock2_99694, Value(0.3), 1) && moving_99695) ? 2.0 : (((spin_99690 > 1.2) && less(get(self, NM(1925), SITE(152563)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_99696, Value(1.0), Value(t240871)); t240871; });
if (((spin_99690 > 1.2) && !truthy(get(self, NM(2060), SITE(152564))))) {
{
double p_99697 = (num(({ const Value t240872[] = {Value((spin_99690 / 14.0))}; call(G.clamp19_4647, undefined, t240872, uint32_t(1)); })) * num(warm16_99692));
{ Value n3_99698 = ({ const Value t240874 = self; ({ const Value t240875[] = {Value(1.0), Value((8.0 + (44.0 * p_99697))), dt_99685}; invoke(t240874, NM(2876), SITE(152565), t240875, uint32_t(3)); }); });
for (; truthy(({ const double t240876 = num(n3_99698); n3_99698 = Value((t240876 - 1.0)); t240876; })); ) {
{
Value f3_99699 = ((equal(get(self, NM(1925), SITE(152567)), Value(2.0)) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_99688, NM(387), SITE(152566)) : ax2_99693);
(void)({ const Value t240877 = self; ({ const Value t240878[] = {Value(0.0), Value(({ double t240879 = (num(add(x_99689, f3_99699)) - 0.15); (t240879 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_99686) - (spin_99690 * num(({ const Value t240880[] = {Value(0.05), Value(0.16)}; call(G.between3_3856, undefined, t240880, uint32_t(2)); }))))), ({ const Value t240881[] = {Value(0.1), Value(0.5)}; call(G.between3_3856, undefined, t240881, uint32_t(2)); }), ({ const Value t240882[] = {Value(1.0), Value((1.5 + (2.6 * p_99697)))}; call(G.between3_3856, undefined, t240882, uint32_t(2)); }), Value((0.55 + (0.75 * p_99697)))}; invoke(t240877, NM(946), SITE(152568), t240878, uint32_t(7)); }); });
}
} }
if (((less(v_99686, Value(1.0), 0) && !truthy(get(self, NM(60), SITE(152569)))) && less(get(t_99684, NM(2465), SITE(152570)), Value((slick_99691 ? 40.0 : 60.0)), 0))) {
{ Value n3_99700 = ({ const Value t240884 = self; ({ const Value t240885[] = {Value(2.0), Value(10.0), dt_99685}; invoke(t240884, NM(2876), SITE(152571), t240885, uint32_t(3)); }); });
for (; truthy(({ const double t240886 = num(n3_99700); n3_99700 = Value((t240886 - 1.0)); t240886; })); ) {
(void)({ const Value t240887 = self; ({ const Value t240888[] = {Value(7.0), Value((num(add(x_99689, ax2_99693)) - 0.3)), Value(0.05), Value(((-spin_99690) * 0.2)), ({ const Value t240889[] = {Value(0.5), Value(1.6)}; call(G.between3_3856, undefined, t240889, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t240887, NM(946), SITE(152572), t240888, uint32_t(7)); }); });
} }
}
(void)({ const Value t240893 = ({ const Value t240890 = self; ({ const Value t240891[] = {get(self, NM(3545), SITE(152573)), add(x_99689, ax2_99693), ({ const Value t240892[] = {Value((0.25 + (p_99697 * 0.8)))}; call(G.clamp19_4647, undefined, t240892, uint32_t(1)); }), Value(0.0)}; invoke(t240890, NM(912), SITE(152574), t240891, uint32_t(4)); }); }); set(self, NM(3545), t240893, SITE(152575)); t240893; });
}
} else {
if ((!moving_99695 || less(lock2_99694, Value(0.3), 0))) {
(void)({ const double t240894 = (-1.0); set(self, NM(3545), Value(t240894), SITE(152576)); t240894; });
}
}
if ((less(lock2_99694, Value(0.3), 1) && moving_99695)) {
{
double p_99701 = ({ Value t240897 = ({ const Value t240895[] = {Value((num(v_99686) / 30.0))}; call(G.clamp19_4647, undefined, t240895, uint32_t(1)); }); (num(t240897) * num(({ const Value t240896[] = {lock2_99694}; call(G.clamp19_4647, undefined, t240896, uint32_t(1)); }))); });
{ Value n3_99702 = ({ const Value t240899 = self; ({ const Value t240900[] = {Value(3.0), Value((14.0 + (46.0 * p_99701))), dt_99685}; invoke(t240899, NM(2876), SITE(152577), t240900, uint32_t(3)); }); });
for (; truthy(({ const double t240901 = num(n3_99702); n3_99702 = Value((t240901 - 1.0)); t240901; })); ) {
(void)({ const Value t240902 = self; ({ const Value t240903[] = {Value(0.0), Value((num(add(x_99689, (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_99688, NM(387), SITE(152578)) : get(g_99688, NM(727), SITE(152579))))) - 0.1)), Value(0.05), Value((num(v_99686) * num(({ const Value t240904[] = {Value(0.25), Value(0.6)}; call(G.between3_3856, undefined, t240904, uint32_t(2)); })))), ({ const Value t240905[] = {Value(0.1), Value(0.5)}; call(G.between3_3856, undefined, t240905, uint32_t(2)); }), ({ const Value t240906[] = {Value(0.9), Value(2.3)}; call(G.between3_3856, undefined, t240906, uint32_t(2)); }), Value((0.5 + (0.55 * p_99701)))}; invoke(t240902, NM(946), SITE(152580), t240903, uint32_t(7)); }); });
} }
(void)({ const Value t240910 = ({ const Value t240907 = self; ({ const Value t240908[] = {get(self, NM(3544), SITE(152581)), add(x_99689, get(g_99688, NM(387), SITE(152582))), ({ const Value t240909[] = {Value((0.3 + (0.6 * p_99701)))}; call(G.clamp19_4647, undefined, t240909, uint32_t(1)); }), Value(0.0)}; invoke(t240907, NM(912), SITE(152583), t240908, uint32_t(4)); }); }); set(self, NM(3544), t240910, SITE(152584)); t240910; });
(void)({ const Value t240914 = ({ const Value t240911 = self; ({ const Value t240912[] = {get(self, NM(3545), SITE(152585)), add(x_99689, get(g_99688, NM(727), SITE(152586))), ({ const Value t240913[] = {Value((0.2 + (0.5 * p_99701)))}; call(G.clamp19_4647, undefined, t240913, uint32_t(1)); }), Value(0.0)}; invoke(t240911, NM(912), SITE(152587), t240912, uint32_t(4)); }); }); set(self, NM(3545), t240914, SITE(152588)); t240914; });
}
} else {
(void)({ const double t240915 = (-1.0); set(self, NM(3544), Value(t240915), SITE(152589)); t240915; });
}
if (truthy(({ const Value t240917 = ({ const Value t240916 = get(self, NM(60), SITE(152590)); !truthy(t240916) ? t240916 : Value(less(v_99686, Value(4.0), 1)); }); !truthy(t240917) ? t240917 : Value(!truthy(get(self, NM(2060), SITE(152591)))); }))) {
{
Value q2_99703 = ({ const Value t240918[] = {Value(((num(v_99686) - 12.0) / 34.0))}; call(G.clamp19_4647, undefined, t240918, uint32_t(1)); });
{ Value n3_99704 = ({ const Value t240920 = self; ({ const Value t240921[] = {Value(4.0), Value(({ double t240923 = (10.0 + (26.0 * num(({ const Value t240922[] = {Value((num(v_99686) / 45.0))}; call(G.clamp19_4647, undefined, t240922, uint32_t(1)); })))); (t240923 + (46.0 * num(q2_99703))); })), dt_99685}; invoke(t240920, NM(2876), SITE(152592), t240921, uint32_t(3)); }); });
for (; truthy(({ const double t240924 = num(n3_99704); n3_99704 = Value((t240924 - 1.0)); t240924; })); ) {
(void)({ const Value t240925 = self; ({ const Value t240926[] = {Value(5.0), Value(({ double t240927 = (num(add(x_99689, (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_99688, NM(387), SITE(152593)) : get(g_99688, NM(727), SITE(152594))))) - 0.3); (t240927 - ((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * num(v_99686)) * num(dt_99685))); })), Value((0.05 + ({ double t240928 = (0.25 * num(q2_99703)); (t240928 * num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_99686) * num(({ const Value t240929[] = {Value(0.12), Value(0.4)}; call(G.between3_3856, undefined, t240929, uint32_t(2)); })))), ({ const Value t240930[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_99703))))}; call(G.between3_3856, undefined, t240930, uint32_t(2)); }), ({ const Value t240931[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_99703))))}; call(G.between3_3856, undefined, t240931, uint32_t(2)); }), Value(({ Value t240933 = ({ const Value t240932[] = {Value(0.6), Value(1.3)}; call(G.between3_3856, undefined, t240932, uint32_t(2)); }); (num(t240933) * (1.0 + (0.55 * num(q2_99703)))); }))}; invoke(t240925, NM(946), SITE(152595), t240926, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_99686, Value(22.0), 1) && !truthy(get(self, NM(3584), SITE(152596))))) {
{ Value n3_99705 = ({ const Value t240935 = self; ({ const Value t240936[] = {Value(4.0), Value(({ Value t240938 = ({ const Value t240937[] = {Value(((num(v_99686) - 22.0) / 50.0))}; call(G.clamp19_4647, undefined, t240937, uint32_t(1)); }); (num(t240938) * (equal(get(self, NM(57), SITE(152597)), TX(1615)) ? 9.0 : 4.0)); })), dt_99685}; invoke(t240935, NM(2876), SITE(152598), t240936, uint32_t(3)); }); });
for (; truthy(({ const double t240939 = num(n3_99705); n3_99705 = Value((t240939 - 1.0)); t240939; })); ) {
(void)({ const Value t240940 = self; ({ const Value t240941[] = {Value(5.0), Value((num(add(x_99689, get(g_99688, NM(727), SITE(152599)))) - 0.3)), Value(0.04), Value((num(v_99686) * 0.45)), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t240942[] = {Value(0.5), Value(0.9)}; call(G.between3_3856, undefined, t240942, uint32_t(2)); }), Value(0.55)}; invoke(t240940, NM(946), SITE(152600), t240941, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// wall 145648
Value w16996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99828 = c[0]; Value v_99829 = c[1]; Value p_99830 = c[2]; 
Value k_99831 = get(v_99829, NM(164), SITE(153039)); Value y_99832 = get(v_99829, NM(8), SITE(153040)); Value c2_99833 = get(self, NM(2060), SITE(153041)); bool soft9_99834 = (equal(get(self, NM(57), SITE(153042)), TX(1555)) || equal(get(self, NM(57), SITE(153043)), TX(3958))); Value push_99835 = (truthy(c2_99833) ? get(c2_99833, NM(266), SITE(153044)) : Value(0.0)); double deep4_99836 = (soft9_99834 ? 2.6 : 3.7); double most2_99837 = (soft9_99834 ? 0.9 : 0.55); double squeeze2_99838 = Jmin(num(push_99835), (deep4_99836 * most2_99837)); double slide4_99839 = (num(push_99835) - squeeze2_99838); Value X02_99840 = add(p_99830, Value((num(push_99835) * num(k_99831)))); Value X12_99841 = add(p_99830, Value(((deep4_99836 + slide4_99839) * num(k_99831)))); Value Tn_99842 = ({ const Value t241415 = get(self, NM(313), SITE(153045)); truthy(t241415) ? t241415 : Value(function(w16997, "", 1, {}, 2)); });
(void)({ const double t241416 = 1.0; set(x_99828, NM(183), Value(t241416), SITE(153046)); t241416; });
(void)({ const Value t241417 = x_99828; invoke(t241417, NM(35), SITE(153047), nullptr, uint32_t(0)); });
if (soft9_99834) {
{
double h4_99844 = (1.25 * num(k_99831)); double after_99845 = (truthy(c2_99833) ? ({ Value t241418 = get(c2_99833, NM(153), SITE(153048)); (num(t241418) - num(get(c2_99833, NM(562), SITE(153049)))); }) : 0.0); double dent_99846 = (truthy(c2_99833) ? ((num(add(push_99835, Value((0.25 * num(({ const Value t241419[] = {Value((num(get(c2_99833, NM(188), SITE(153050))) / 15.0))}; call(G.clamp19_4647, undefined, t241419, uint32_t(1)); })))))) * num(k_99831)) * ((after_99845 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_99845) * 2.2))))) : 0.0); double wob_99847 = (truthy(c2_99833) ? ((({ double t241420 = std::sin((num(get(c2_99833, NM(153), SITE(153051))) * 21.0)); (t241420 * std::exp(((-num(get(c2_99833, NM(153), SITE(153052)))) * 2.4))); }) * 0.07) * num(k_99831)) : 0.0);
(void)({ const Value t241422 = ({ const Value t241421[] = {TX(3979)}; call(Tn_99842, undefined, t241421, uint32_t(1)); }); set(x_99828, NM(27), t241422, SITE(153053)); t241422; });
(void)({ const Value t241424 = ({ const Value t241423 = get(self, NM(2618), SITE(153054)); truthy(t241423) ? t241423 : G.EDGE4_4685; }); set(x_99828, NM(179), t241424, SITE(153055)); t241424; });
(void)({ const double t241425 = 1.2; set(x_99828, NM(183), Value(t241425), SITE(153056)); t241425; });
(void)({ const Value t241426 = x_99828; invoke(t241426, NM(180), SITE(153057), nullptr, uint32_t(0)); });
(void)({ const Value t241427 = x_99828; ({ const Value t241428[] = {p_99830, y_99832}; invoke(t241427, NM(187), SITE(153058), t241428, uint32_t(2)); }); });
(void)({ const Value t241429 = x_99828; ({ const Value t241430[] = {Value(({ Value t241431 = add(p_99830, Value((dent_99846 * 0.7))); (num(t241431) - (0.1 * num(k_99831))); })), Value((num(y_99832) - (h4_99844 * 0.25))), add(p_99830, Value(dent_99846)), Value((num(y_99832) - (h4_99844 * 0.4))), add(p_99830, Value((dent_99846 * 0.85))), Value((num(y_99832) - (h4_99844 * 0.62)))}; invoke(t241429, NM(244), SITE(153059), t241430, uint32_t(6)); }); });
(void)({ const Value t241432 = x_99828; ({ const Value t241433[] = {add(p_99830, Value((dent_99846 * 0.2))), Value(((num(y_99832) - (h4_99844 * 1.04)) - wob_99847)), add(add(p_99830, Value((0.3 * num(k_99831)))), Value((dent_99846 * 0.1))), Value(((num(y_99832) - h4_99844) - wob_99847))}; invoke(t241432, NM(243), SITE(153060), t241433, uint32_t(4)); }); });
(void)({ const Value t241434 = x_99828; ({ const Value t241435[] = {add(p_99830, Value((deep4_99836 * num(k_99831)))), Value(((num(y_99832) - h4_99844) + wob_99847))}; invoke(t241434, NM(186), SITE(153061), t241435, uint32_t(2)); }); });
(void)({ const Value t241436 = x_99828; ({ const Value t241437[] = {add(p_99830, Value((deep4_99836 * num(k_99831)))), y_99832}; invoke(t241436, NM(186), SITE(153062), t241437, uint32_t(2)); }); });
(void)({ const Value t241438 = x_99828; invoke(t241438, NM(185), SITE(153063), nullptr, uint32_t(0)); });
(void)({ const Value t241439 = x_99828; invoke(t241439, NM(182), SITE(153064), nullptr, uint32_t(0)); });
(void)({ const Value t241440 = x_99828; invoke(t241440, NM(184), SITE(153065), nullptr, uint32_t(0)); });
(void)({ const double t241441 = 0.45; set(x_99828, NM(30), Value(t241441), SITE(153066)); t241441; });
(void)({ const Value t241442 = x_99828; invoke(t241442, NM(180), SITE(153067), nullptr, uint32_t(0)); });
{ double n3_99848 = 1.0;
for (; (n3_99848 < 4.0); (n3_99848 = (n3_99848 + 1.0))) {
{
Value q2_99849 = ({ Value t241445 = add(p_99830, Value((({ double t241444 = (deep4_99836 * num(k_99831)); (t241444 * n3_99848); }) / 4.0))); add(t241445, Value((dent_99846 * (1.0 - (n3_99848 / 4.0))))); });
(void)({ const Value t241446 = x_99828; ({ const Value t241447[] = {q2_99849, y_99832}; invoke(t241446, NM(187), SITE(153068), t241447, uint32_t(2)); }); });
(void)({ const Value t241448 = x_99828; ({ const Value t241449[] = {add(add(q2_99849, Value((0.05 * num(k_99831)))), Value(wob_99847)), Value((num(y_99832) - (h4_99844 * 0.5))), q2_99849, Value(((num(y_99832) - h4_99844) + (wob_99847 * 0.5)))}; invoke(t241448, NM(243), SITE(153069), t241449, uint32_t(4)); }); });
}
} }
(void)({ const Value t241450 = x_99828; invoke(t241450, NM(184), SITE(153070), nullptr, uint32_t(0)); });
}
} else {
{
double rows4_99850 = 6.0; double cw_99851 = ((num(X12_99841) - num(X02_99840)) / rows4_99850); double th2_99852 = (0.205 * num(k_99831)); double bulge_99853 = (1.0 + ((0.25 * squeeze2_99838) / (deep4_99836 * most2_99837))); Value ink2_99854 = ({ const Value t241451 = get(self, NM(2618), SITE(153071)); truthy(t241451) ? t241451 : G.EDGE4_4685; }); Value PAINT4_99855 = listed({({ const Value t241452[] = {TX(13866)}; call(Tn_99842, undefined, t241452, uint32_t(1)); }), ({ const Value t241453[] = {TX(3979)}; call(Tn_99842, undefined, t241453, uint32_t(1)); })}); Value BLACK22_99856 = listed({({ const Value t241454[] = {TX(464)}; call(Tn_99842, undefined, t241454, uint32_t(1)); }), ({ const Value t241455[] = {TX(2696)}; call(Tn_99842, undefined, t241455, uint32_t(1)); }), ({ const Value t241456[] = {TX(6081)}; call(Tn_99842, undefined, t241456, uint32_t(1)); })});

(void)({ const Value t241457 = ink2_99854; set(x_99828, NM(179), t241457, SITE(153072)); t241457; });
(void)({ const double t241458 = (less(k_99831, Value(17.0), 1) ? 0.9 : 0.6); set(x_99828, NM(183), Value(t241458), SITE(153073)); t241458; });
{ double r_99862 = 0.0;
for (; (r_99862 < rows4_99850); (r_99862 = (r_99862 + 1.0))) {
{ double n3_99863 = 0.0;
for (; (n3_99863 < 5.0); (n3_99863 = (n3_99863 + 1.0))) {
{
if (truthy(({ double t241461 = r_99862; f16998(t241461, n3_99863, c2_99833); }))) {
continue;
}
double s2_99864 = (truthy(c2_99833) ? (((std::sin(({ double t241462 = (r_99862 * 2.1); (t241462 + (n3_99863 * 1.7)); })) * 0.05) * squeeze2_99838) * num(k_99831)) : 0.0); Value a2_99865 = add(add(add(X02_99840, Value((r_99862 * cw_99851))), Value(s2_99864)), Value(0.5)); double b_99866 = (num(y_99832) - (((n3_99863 + 1.0) * th2_99852) * bulge_99853)); double w_99867 = Jmax(2.0, (cw_99851 - 1.0)); double h4_99868 = Jmax(1.0, (th2_99852 * bulge_99853));
if ((less(a2_99865, get(v_99829, NM(4), SITE(153074)), 1) || less(add(a2_99865, Value(w_99867)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t241464 = (truthy(r_99862) ? element(BLACK22_99856, Jmod(({ double t241463 = (r_99862 * 5.0); (t241463 + (n3_99863 * 7.0)); }), 3.0)) : element(PAINT4_99855, double(i32(n3_99863) & i32(1.0)))); set(x_99828, NM(27), t241464, SITE(153075)); t241464; });
(void)({ const Value t241465 = x_99828; invoke(t241465, NM(180), SITE(153076), nullptr, uint32_t(0)); });
if (less(k_99831, Value(12.0), 1)) {
(void)({ const Value t241466 = x_99828; ({ const Value t241467[] = {a2_99865, Value((b_99866 + 0.4)), Value(w_99867), Value((h4_99868 - 0.6)), Value((h4_99868 * 0.42))}; invoke(t241466, NM(1544), SITE(153077), t241467, uint32_t(5)); }); });
} else {
(void)({ const Value t241468 = x_99828; ({ const Value t241469[] = {a2_99865, Value(b_99866), Value(w_99867), Value((h4_99868 - 0.5))}; invoke(t241468, NM(245), SITE(153078), t241469, uint32_t(4)); }); });
}
(void)({ const Value t241470 = x_99828; invoke(t241470, NM(182), SITE(153079), nullptr, uint32_t(0)); });
(void)({ const Value t241471 = x_99828; invoke(t241471, NM(184), SITE(153080), nullptr, uint32_t(0)); });
if (less(k_99831, Value(17.0), 1)) {
{
(void)({ const Value t241472 = (truthy(r_99862) ? TX(13867) : TX(13868)); set(x_99828, NM(27), t241472, SITE(153081)); t241472; });
(void)({ const Value t241473 = x_99828; ({ const Value t241474[] = {add(a2_99865, Value((h4_99868 * 0.4))), Value((b_99866 + (h4_99868 * 0.18))), Value((w_99867 - (h4_99868 * 0.8))), Value(Jmax(0.7, (h4_99868 * 0.12)))}; invoke(t241473, NM(46), SITE(153082), t241474, uint32_t(4)); }); });
(void)({ const Value t241475 = (truthy(r_99862) ? TX(7126) : TX(4200)); set(x_99828, NM(179), t241475, SITE(153083)); t241475; });
(void)({ const Value t241476 = x_99828; invoke(t241476, NM(180), SITE(153084), nullptr, uint32_t(0)); });
{ double q2_99869 = 1.0;
for (; (q2_99869 < 7.0); (q2_99869 = (q2_99869 + 1.0))) {
{
Value u_99870 = add(a2_99865, Value(((w_99867 * q2_99869) / 7.0)));
(void)({ const Value t241478 = x_99828; ({ const Value t241479[] = {u_99870, Value((b_99866 + (h4_99868 * 0.3)))}; invoke(t241478, NM(187), SITE(153085), t241479, uint32_t(2)); }); });
(void)({ const Value t241480 = x_99828; ({ const Value t241481[] = {add(u_99870, Value((((truthy(double(i32(q2_99869) & i32(1.0))) ? 1.0 : (-1.0)) * h4_99868) * 0.12))), Value((b_99866 + (h4_99868 * 0.72)))}; invoke(t241480, NM(186), SITE(153086), t241481, uint32_t(2)); }); });
}
} }
(void)({ const Value t241482 = x_99828; invoke(t241482, NM(184), SITE(153087), nullptr, uint32_t(0)); });
(void)({ const Value t241483 = ink2_99854; set(x_99828, NM(179), t241483, SITE(153088)); t241483; });
}
}
}
} }
} }
double bend3_99858 = (truthy(c2_99833) ? (num(({ const Value t241484[] = {({ Value t241485 = get(c2_99833, NM(1906), SITE(153089)); add(t241485, Value((num(push_99835) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_4647, undefined, t241484, uint32_t(3)); })) * num(k_99831)) : 0.0);
(void)({ const Value t241487 = ({ const Value t241486 = TX(91); set(x_99828, NM(178), t241486, SITE(153090)); t241486; }); set(x_99828, NM(177), t241487, SITE(153091)); t241487; });
for (Walk t241488(listed({listed({ink2_99854, Value(Jmax(3.0, (0.085 * num(k_99831))))}), listed({({ const Value t241490[] = {TX(3963)}; call(Tn_99842, undefined, t241490, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_99831))))})})); t241488.next();) { const Value t241489 = listOf(t241488.now()); Value col_99872 = element(t241489, 0.0); Value lw_99873 = element(t241489, 1.0);
{
(void)({ const Value t241491 = col_99872; set(x_99828, NM(179), t241491, SITE(153092)); t241491; });
(void)({ const Value t241492 = lw_99873; set(x_99828, NM(183), t241492, SITE(153093)); t241492; });
(void)({ const Value t241493 = x_99828; invoke(t241493, NM(180), SITE(153094), nullptr, uint32_t(0)); });
(void)({ const Value t241494 = x_99828; ({ const Value t241495[] = {Value((num(X02_99840) - (0.01 * num(k_99831)))), y_99832}; invoke(t241494, NM(187), SITE(153095), t241495, uint32_t(2)); }); });
(void)({ const Value t241496 = x_99828; ({ const Value t241497[] = {Value(f16999(4.0, X02_99840, k_99831, bend3_99858)), Value((num(y_99832) - (1.12 * num(k_99831))))}; invoke(t241496, NM(186), SITE(153096), t241497, uint32_t(2)); }); });
(void)({ const Value t241498 = x_99828; invoke(t241498, NM(184), SITE(153097), nullptr, uint32_t(0)); });
}
}
for (Walk t241499(listed({listed({ink2_99854, Value(Jmax(3.0, (0.075 * num(k_99831))))}), listed({({ const Value t241501[] = {TX(13869)}; call(Tn_99842, undefined, t241501, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_99831))))})})); t241499.next();) { const Value t241500 = listOf(t241499.now()); Value col_99874 = element(t241500, 0.0); Value lw_99875 = element(t241500, 1.0);
{
(void)({ const Value t241502 = col_99874; set(x_99828, NM(179), t241502, SITE(153098)); t241502; });
(void)({ const Value t241503 = lw_99875; set(x_99828, NM(183), t241503, SITE(153099)); t241503; });
(void)({ const Value t241504 = x_99828; invoke(t241504, NM(180), SITE(153100), nullptr, uint32_t(0)); });
{ double i_99876 = 0.0;
for (; (i_99876 < 6.0); (void)(i_99876 = (i_99876 + 2.0))) {
{
double q2_99877 = ({ double t241506 = f16999(i_99876, X02_99840, k_99831, bend3_99858); (t241506 - (0.04 * num(k_99831))); }); double b_99878 = (num(y_99832) - (num(({ Value t241507 = G.RAILS_4712; element(t241507, i_99876); })) * num(k_99831))); double s2_99879 = (0.145 * num(k_99831));
(void)({ const Value t241508 = x_99828; ({ const Value t241509[] = {Value(q2_99877), Value((b_99878 + s2_99879))}; invoke(t241508, NM(187), SITE(153101), t241509, uint32_t(2)); }); });
(void)({ const Value t241510 = x_99828; ({ const Value t241511[] = {Value((q2_99877 - (0.075 * num(k_99831)))), Value((b_99878 + (s2_99879 * 0.55)))}; invoke(t241510, NM(186), SITE(153102), t241511, uint32_t(2)); }); });
(void)({ const Value t241512 = x_99828; ({ const Value t241513[] = {Value(q2_99877), Value(b_99878)}; invoke(t241512, NM(186), SITE(153103), t241513, uint32_t(2)); }); });
(void)({ const Value t241514 = x_99828; ({ const Value t241515[] = {Value((q2_99877 - (0.075 * num(k_99831)))), Value((b_99878 - (s2_99879 * 0.55)))}; invoke(t241514, NM(186), SITE(153104), t241515, uint32_t(2)); }); });
(void)({ const Value t241516 = x_99828; ({ const Value t241517[] = {Value(q2_99877), Value((b_99878 - s2_99879))}; invoke(t241516, NM(186), SITE(153105), t241517, uint32_t(2)); }); });
}
} }
(void)({ const Value t241518 = x_99828; invoke(t241518, NM(184), SITE(153106), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241519 = TX(320); set(x_99828, NM(178), t241519, SITE(153107)); t241519; });
(void)({ const Value t241520 = ink2_99854; set(x_99828, NM(179), t241520, SITE(153108)); t241520; });
(void)({ const double t241521 = 1.1; set(x_99828, NM(183), Value(t241521), SITE(153109)); t241521; });
(void)({ const Value t241523 = ({ const Value t241522[] = {TX(501)}; call(Tn_99842, undefined, t241522, uint32_t(1)); }); set(x_99828, NM(27), t241523, SITE(153110)); t241523; });
(void)({ const Value t241524 = x_99828; invoke(t241524, NM(180), SITE(153111), nullptr, uint32_t(0)); });
(void)({ const Value t241525 = x_99828; ({ const Value t241526[] = {X12_99841, y_99832}; invoke(t241525, NM(187), SITE(153112), t241526, uint32_t(2)); }); });
(void)({ const Value t241527 = x_99828; ({ const Value t241528[] = {add(X12_99841, Value((0.08 * num(k_99831)))), Value((num(y_99832) - (1.05 * num(k_99831))))}; invoke(t241527, NM(186), SITE(153113), t241528, uint32_t(2)); }); });
(void)({ const Value t241529 = x_99828; ({ const Value t241530[] = {add(X12_99841, Value((0.52 * num(k_99831)))), Value((num(y_99832) - (1.05 * num(k_99831))))}; invoke(t241529, NM(186), SITE(153114), t241530, uint32_t(2)); }); });
(void)({ const Value t241531 = x_99828; ({ const Value t241532[] = {add(X12_99841, Value((0.6 * num(k_99831)))), y_99832}; invoke(t241531, NM(186), SITE(153115), t241532, uint32_t(2)); }); });
(void)({ const Value t241533 = x_99828; invoke(t241533, NM(185), SITE(153116), nullptr, uint32_t(0)); });
(void)({ const Value t241534 = x_99828; invoke(t241534, NM(182), SITE(153117), nullptr, uint32_t(0)); });
(void)({ const Value t241535 = x_99828; invoke(t241535, NM(184), SITE(153118), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241536 = x_99828; invoke(t241536, NM(40), SITE(153119), nullptr, uint32_t(0)); });
return undefined;
}
// skip 147606
Value w17145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244174 = get(self, NM(2067), SITE(155615)); invoke(t244174, NM(1671), SITE(155616), nullptr, uint32_t(0)); });
return undefined;
}
// long 148329
Value w17189(const Call& c) { Globals& G = *now_; (void)c;     Value i_101220 = c[0]; 
return Value(({ const double t245325 = (num(({ Value t245323; t245323 = ({ const Value t245324 = element(G.BOOK_4751, i_101220); if (t245324.none()) goto L245322; get(t245324, NM(96), SITE(156780)); }); L245322: t245323; })) / 1000.0); truthy(t245325) ? t245325 : 0.0; }));
}
// inPlay 148344
Value w17191(const Call& c) { (void)c;     Value cars6_101222 = c[0]; 
return ({ const Value t245331 = ({ Arr* t245330 = array(1); spread(t245330, cars6_101222); Value{t245330}; }); ({ const Value t245332[] = {Value(function(w17192, "", 1, {}, 2))}; invoke(t245331, NM(53), SITE(156782), t245332, uint32_t(1)); }); });
}
// function 148361
Value w17205(const Call& c) { (void)c;     Value c2_101237 = c[0]; 
return get(c2_101237, NM(141), SITE(156805));
}
// saw 148866
Value w17285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2383), SITE(157489)))) {
return undefined;
}
Value c2_101426 = ({ Value t246016 = get(get(self, NM(3636), SITE(157490)), NM(1431), SITE(157491)); element(t246016, get(self, NM(141), SITE(157492))); }); Value car3_101427 = ({ const Value t246017 = self; invoke(t246017, NM(1072), SITE(157493), nullptr, uint32_t(0)); });
(void)({ const Value t246018 = get(self, NM(2383), SITE(157494)); ({ const Value t246019[] = {car3_101427, get(car3_101427, NM(1942), SITE(157495)), get(car3_101427, NM(2376), SITE(157496)), get(({ Value t246020 = get(c2_101426, NM(1374), SITE(157497)); element(t246020, get(get(get(self, NM(3636), SITE(157498)), NM(3660), SITE(157499)), NM(1374), SITE(157500))); }), NM(1939), SITE(157501))}; invoke(t246018, NM(334), SITE(157502), t246019, uint32_t(4)); }); });
return undefined;
}
// paved2 148883
Value w17288(const Call& c) { (void)c;     Value t246030 = c[0]; if (t246030.undef()) t246030 = Value(object()); Value o_101429 = t246030; 
return ({ Obj* t246031 = object(9); t246031->put(NM(1019), Value(0.0)); t246031->put(NM(320), Value(0.0)); t246031->put(NM(3685), Value((-1.0))); t246031->put(NM(1937), Value(1000000000.0)); t246031->put(NM(799), Value(1.0)); t246031->put(NM(1936), Value(0.0)); t246031->put(NM(446), Value(1.0)); t246031->put(NM(214), TX(2)); copyInto(t246031, o_101429); Value{t246031}; });
}
// worry 149492
Value w17325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101526 = get(self, NM(577), SITE(157906));
if (truthy(({ const Value t246487 = ({ const Value t246486 = ({ const bool t246484 = (looseEqual(get(n3_101526, NM(3722), SITE(157907)), null) || !truthy(get(n3_101526, NM(1241), SITE(157908)))); t246484 ? Value(t246484) : get(n3_101526, NM(2126), SITE(157909)); }); truthy(t246486) ? t246486 : Value(({ Value t246485 = get(self, NM(153), SITE(157910)); less(t246485, get(n3_101526, NM(3722), SITE(157911)), 0); })); }); truthy(t246487) ? t246487 : Value(less(get(n3_101526, NM(3723), SITE(157912)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t246488 = n3_101526; const Value t246490 = get(t246488, NM(3723), SITE(157913)); const double t246491 = (num(t246490) + 1.0); set(t246488, NM(3723), Value(t246491), SITE(157914)); t246491; });
(void)({ const Value t246494 = ({ Value t246493 = add(get(self, NM(153), SITE(157915)), Value(5.0)); add(t246493, Value((5.0 * num(({ const Value t246492 = self; invoke(t246492, NM(1305), SITE(157916), nullptr, uint32_t(0)); }))))); }); set(n3_101526, NM(3722), t246494, SITE(157917)); t246494; });
if (({ Value t246496 = ({ const Value t246495 = self; invoke(t246495, NM(1305), SITE(157918), nullptr, uint32_t(0)); }); less(t246496, Value((0.35 + (0.5 * num(get(self, NM(3688), SITE(157919)))))), 0); })) {
(void)({ const Value t246497 = self; ({ const Value t246498[] = {Value(3.0), listed({TX(14117), TX(14118), TX(14113)}), made(SHAPE(2339), {Value(0.25)})}; invoke(t246497, NM(1037), SITE(157920), t246498, uint32_t(3)); }); });
}
return undefined;
}
// function 149905
Value w17383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_101712 = num(c.fn->held_()[0]); const Value g_101710 = c.fn->held_()[1]; const Value S37_101711 = c.fn->held_()[2];  Value c3_101715 = c[0]; 
return Value((((less(get(c3_101715, NM(595), SITE(158656)), Value(top3_101712), 2) && (!truthy(element(element(G.KIND12_4814, g_101710), 3.0)) || (({ Value t247257 = get(c3_101715, NM(198), SITE(158657)); less(t247257, add(S37_101711, Value(1.0)), 2); }) && ({ Value t247258 = get(c3_101715, NM(198), SITE(158658)); less(t247258, Value((num(S37_101711) - 1.0)), 3); })))) && ({ double t247262 = ({ Value t247261 = get(self, NM(362), SITE(158659)); (num(t247261) - num(({ const Value t247260 = ({ Value t247259 = get(self, NM(2956), SITE(158660)); element(t247259, get(c3_101715, NM(50), SITE(158661))); }); !t247260.none() ? t247260 : Value((-99.0)); }))); }); (t247262 > G.AGAIN_4821); })) && !truthy(({ const Value t247264 = ({ const Value t247263 = element(get(self, NM(681), SITE(158662)), g_101710); truthy(t247263) ? t247263 : Value(array()); }); ({ const Value t247265[] = {get(c3_101715, NM(50), SITE(158663))}; invoke(t247264, NM(306), SITE(158664), t247265, uint32_t(1)); }); }))));
}
// ctxOk 149917
Value w17385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t247268; t247268 = ({ const Value t247269 = get(self, NM(203), SITE(158666)); if (t247269.none()) goto L247267; get(t247269, NM(2070), SITE(158667)); }); L247267: t247268; })) && !equal(get(get(get(self, NM(203), SITE(158668)), NM(2070), SITE(158669)), NM(550), SITE(158670)), TX(4624))));
}
// function 150272
Value w17517(const Call& c) { Globals& G = *now_; (void)c;     Value e_101915 = c[0]; 
return Value(({ Value t248364 = ({ const Value t248361[] = {e_101915, TX(1166), TX(207), TX(8326)}; call(G.at13_4830, undefined, t248361, uint32_t(4)); }); (num(t248364) * num(({ const Value t248362 = e_101915; ({ const Value t248363[] = {Value((-1.0)), Value(5.0)}; invoke(t248362, NM(405), SITE(159384), t248363, uint32_t(2)); }); }))); }));
}
// function 150469
Value w17650(const Call& c) { (void)c;     Value e_102056 = c[0]; 
return Value((({ double t249197 = ({ Value t249195 = ({ const Value t249191 = e_102056; ({ const Value t249192[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t249191, NM(422), SITE(159759), t249192, uint32_t(3)); }); }); (num(t249195) * num(({ const Value t249193 = e_102056; ({ const Value t249194[] = {TX(239), TX(14143), TX(1882)}; invoke(t249193, NM(54), SITE(159760), t249194, uint32_t(3)); }); }))); }); (t249197 * num(({ Value t249196 = get(e_102056, NM(293), SITE(159761)); add(t249196, get(e_102056, NM(3774), SITE(159762))); }))); }) * 0.7));
}
// function 150559
Value w17734(const Call& c) { (void)c;     Value e_102140 = c[0]; 
return Value(({ double t249770 = ({ Value t249767 = ({ Value t249763 = ({ const Value t249759 = e_102140; ({ const Value t249760[] = {TX(1934), TX(1845), TX(66)}; invoke(t249759, NM(54), SITE(160079), t249760, uint32_t(3)); }); }); add(t249763, Value((0.4 * num(({ const Value t249761 = e_102140; ({ const Value t249762[] = {TX(3405)}; invoke(t249761, NM(54), SITE(160080), t249762, uint32_t(1)); }); }))))); }); (num(t249767) * ({ double t249766 = ({ double t249765 = ({ double t249764 = (num(get(e_102140, NM(352), SITE(160081))) * 0.9); (t249764 + (num(get(e_102140, NM(3774), SITE(160082))) * 1.4)); }); (t249765 + (num(get(e_102140, NM(3773), SITE(160083))) * 1.2)); }); (t249766 + (0.12 * num(get(e_102140, NM(293), SITE(160084))))); })); }); (t249770 * num(add(({ const Value t249768 = e_102140; ({ const Value t249769[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t249768, NM(422), SITE(160085), t249769, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 150576
Value w17750(const Call& c) { (void)c;     Value e_102156 = c[0]; 
return Value((({ double t249875 = ({ Value t249872 = ({ const Value t249869 = e_102156; ({ const Value t249870[] = {TX(14151)}; invoke(t249869, NM(54), SITE(160138), t249870, uint32_t(1)); }); }); (num(t249872) * num(({ Value t249871 = get(e_102156, NM(3773), SITE(160139)); add(t249871, Value((0.3 * num(get(e_102156, NM(352), SITE(160140)))))); }))); }); (t249875 * num(({ const Value t249873 = e_102156; ({ const Value t249874[] = {Value(90.0), Value(170.0)}; invoke(t249873, NM(422), SITE(160141), t249874, uint32_t(2)); }); }))); }) * 0.6));
}
// landOf2 151233
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value l_102512 = c[0]; 
return (truthy(({ const Value t251307 = G.LANDS5_4867; ({ const Value t251308[] = {l_102512}; invoke(t251307, NM(306), SITE(161417), t251308, uint32_t(1)); }); })) ? l_102512 : ({ const Value t251306 = element(G.ALSO_4868, l_102512); truthy(t251306) ? t251306 : TX(36); }));
}
// G17 152233
Value f17960(Value n4_102911, double v_102912, double s2_102913, Value a2_102898) { if (missing(s2_102913)) s2_102913 = 0.5; 
return ({ const Value t252834 = get(n4_102911, NM(790), SITE(162883)); ({ const Value t252835[] = {Value(v_102912), a2_102898, Value(s2_102913)}; invoke(t252834, NM(3737), SITE(162884), t252835, uint32_t(3)); }); });
}
// function 152642
Value w18006(const Call& c) { (void)c;      
return Value(object());
}
// function 155177
Value w18317(const Call& c) { (void)c;     Value q2_104583 = c[0]; 
return Value((equal(get(q2_104583, NM(57), SITE(166827)), TX(41)) || equal(get(q2_104583, NM(57), SITE(166828)), TX(42))));
}
// function 156845
Value w18478(const Call& c) { (void)c;   const Value L3_105267 = c.fn->held_()[0]; Box* k_105279 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_105280 = c[0]; Value i2_105281 = c[1]; 
if (({ Value t259939 = element(q2_105280, 2.0); less(t259939, element(element(L3_105267, k_105279->v), 2.0), 3); })) {
(void)(k_105279->v = i2_105281);
}
return undefined;
}
// function 157389
Value w18531(const Call& c) { (void)c;     Value v_105503 = c[0]; 
return element(v_105503, 0.0);
}
// get 157869
Value w18573(const Call& c) { (void)c;      
return ({ const Value t260955 = ({ Value t260952; t260952 = ({ const Value t260953 = global(NM(2494), SITE(170646)); const Value t260954 = get(t260953, NM(3970), SITE(170647)); if (t260954.none()) goto L260951; call(t260954, t260953, nullptr, uint32_t(0)); }); L260951: t260952; }); truthy(t260955) ? t260955 : Value(array()); });
}
// lines 158854
Value w18633(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14572)}), listed({TX(2527), TX(14573), TX(14574)}), listed({TX(2527), TX(14575), TX(14574)}), listed({TX(2), TX(14576)}), listed({TX(2527), TX(14577), TX(14578)}), listed({TX(2527), TX(14579), TX(289)}), listed({TX(2), TX(14580)}), listed({TX(14581), TX(14582), TX(13865)}), listed({TX(2527), TX(14583), TX(14584)}), listed({TX(2527), TX(14585), TX(212)}), listed({TX(14581), TX(14586), TX(13865)}), listed({TX(2527), TX(14587), TX(4020)})});
}
// log 158923
Value w18650(const Call& c) { (void)c;     Value x_105877 = c[0]; Value k_105878 = c[1]; 
return glue({TX(14658), (equal(k_105878, TX(14647)) ? TX(14659) : TX(14660))});
}
// ask 159090
Value w18700(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(348), TX(14848), TX(14849)}), listed({TX(985), TX(14850), TX(14851)})})});
}
// act 159290
Value w18769(const Call& c) { (void)c;     Value x_105979 = c[0]; Value k_105980 = c[1]; 
if (equal(k_105980, TX(15088))) {
(void)({ Value t261484 = get(x_105979, NM(202), SITE(171171)); ({ const double t261483 = ({ Value t261482 = get(x_105979, NM(202), SITE(171169)); ({ const double t261481 = ({ const double t261480 = 1.0; set(get(x_105979, NM(202), SITE(171167)), NM(2080), Value(t261480), SITE(171168)); t261480; }); set(t261482, NM(3992), Value(t261481), SITE(171170)); t261481; }); }); set(t261484, NM(2079), Value(t261483), SITE(171172)); t261483; }); });
}
return undefined;
}
// act 159401
Value w18800(const Call& c) { (void)c;     Value x_106010 = c[0]; Value k_106011 = c[1]; Value D10_106012 = c[2]; 
(void)({ const Value t261502 = TX(3036); set(get(get(x_106010, NM(78), SITE(171195)), NM(2062), SITE(171196)), NM(76), t261502, SITE(171197)); t261502; });
(void)({ const double t261503 = 1.0; set(get(x_106010, NM(202), SITE(171198)), NM(287), Value(t261503), SITE(171199)); t261503; });
(void)({ const Value t261504 = D10_106012; ({ const Value t261505[] = {get(x_106010, NM(78), SITE(171200))}; invoke(t261504, NM(2578), SITE(171201), t261505, uint32_t(1)); }); });
if (equal(k_106011, TX(239))) {
{
(void)({ const double t261506 = 0.0; set(get(x_106010, NM(202), SITE(171202)), NM(1806), Value(t261506), SITE(171203)); t261506; });
(void)({ const double t261507 = 1.0; set(get(x_106010, NM(202), SITE(171204)), NM(3997), Value(t261507), SITE(171205)); t261507; });
(void)({ const Value t261508 = D10_106012; ({ const Value t261509[] = {get(x_106010, NM(78), SITE(171206)), TX(14628)}; invoke(t261508, NM(3998), SITE(171207), t261509, uint32_t(2)); }); });
}
}
return undefined;
}
// ask 159447
Value w18807(const Call& c) { (void)c;     Value x_106017 = c[0]; 
return listed({TX(15282), listed({listed({TX(15283), TX(15284), TX(15285)}), listed({TX(3302), TX(15286), TX(15287)})})});
}
// only 159464
Value w18812(const Call& c) { (void)c;     Value x_106025 = c[0]; 
return Value(equal(get(get(x_106025, NM(202), SITE(171231)), NM(474), SITE(171232)), TX(2470)));
}
// function 159703
Value w18878(const Call& c) { (void)c;     Value x_106089 = c[0]; 
return get(get(x_106089, NM(202), SITE(171358)), NM(75), SITE(171359));
}
// money 159969
Value w18916(const Call& c) { (void)c;     Value v_106135 = c[0]; 
return ({ Value t261622 = add((less(v_106135, Value(0.0), 0) ? TX(4863) : TX(2)), TX(15550)); add(t261622, ({ const Value t261620 = ({ const Value t261619 = Value(std::fabs(Jround(num(v_106135)))); invoke(t261619, NM(1128), SITE(171431), nullptr, uint32_t(0)); }); ({ const Value t261621[] = {regex(TX(15551), "g"), TX(1)}; invoke(t261620, NM(1573), SITE(171432), t261621, uint32_t(2)); }); })); });
}
// rounds 160836
Value w19078(const Call& c) { (void)c;     Value s2_106435 = c[0]; Value t262153 = c[1]; if (t262153.undef()) t262153 = Value(8.0); Value n3_106436 = t262153; 
return made(SHAPE(2550), {TX(3246), n3_106436, glue({TX(15590), n3_106436, TX(15591)})});
}
// ok 160917
Value w19127(const Call& c) { (void)c;      
return Value(true);
}
// title 160922
Value w19147(const Call& c) { (void)c;      
return TX(15636);
}
// function 161266
Value w19210(const Call& c) { (void)c;     Value x_106617 = c[0]; 
return get(x_106617, NM(1976), SITE(172192));
}
// function 163044
Value w19378(const Call& c) { Globals& G = *now_; (void)c;     Value x_107032 = c[0]; 
return ({ const Value t264262[] = {x_107032}; call(G.sec5_5061, undefined, t264262, uint32_t(1)); });
}
// function 163080
Value w19401(const Call& c) { (void)c;   const Value p_107073 = c.fn->held_()[0];  const Value t264434 = listOf(c[0]); Value k_107076 = element(t264434, 0.0); Value n3_107077 = element(t264434, 1.0); 
return listed({n3_107077, ({ const Value t264435 = get(p_107073, NM(1983), SITE(173771)); ({ const Value t264436[] = {k_107076}; invoke(t264435, NM(306), SITE(173772), t264436, uint32_t(1)); }); })});
}
// season 163083
Value w19404(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107081 = c[0]; 
Value o_107082 = get(s2_107081, NM(511), SITE(173773)); Value k_107083 = ({ const Value t264444 = ({ const Value t264442 = ({ const Value t264440 = global(NM(51), SITE(173774)); ({ const Value t264441[] = {get(o_107082, NM(2027), SITE(173775))}; invoke(t264440, NM(52), SITE(173776), t264441, uint32_t(1)); }); }); ({ const Value t264443[] = {Value(function(w19405, "", 1, {}, 2))}; invoke(t264442, NM(53), SITE(173777), t264443, uint32_t(1)); }); }); ({ const Value t264445[] = {Value(function(w19406, "", 2, {}, 2))}; invoke(t264444, NM(68), SITE(173778), t264445, uint32_t(1)); }); }); Value c2_107084 = element(get(s2_107081, NM(1431), SITE(173779)), 0.0);
return made(SHAPE(2603), {TX(14347), (truthy(lengthOf(get(o_107082, NM(82), SITE(173780)), SITE(173781))) ? TX(16144) : TX(2)), (truthy(get(o_107082, NM(2233), SITE(173783))) ? TX(16145) : glue({TX(16146), get(o_107082, NM(422), SITE(173782))})), ({ Value t264450 = (truthy(get(o_107082, NM(2233), SITE(173784))) ? TX(16147) : TX(2)); add(t264450, ({ const Value t264448 = ({ const Value t264446 = get(o_107082, NM(276), SITE(173785)); ({ const Value t264447[] = {Value(function(w19407, "", 1, {o_107082}, 2))}; invoke(t264446, NM(53), SITE(173786), t264447, uint32_t(1)); }); }); ({ const Value t264449[] = {TX(231)}; invoke(t264448, NM(17), SITE(173787), t264449, uint32_t(1)); }); })); }), ({ Arr* t264451 = array(2); spread(t264451, ({ const Value t264452 = k_107083; ({ const Value t264453[] = {Value(function(w19408, "", 1, {}, 2))}; invoke(t264452, NM(16), SITE(173788), t264453, uint32_t(1)); }); })); t264451->push(listed({TX(16148), ({ const Value t264454[] = {({ const Value t264455[] = {({ const Value t264456 = k_107083; ({ const Value t264457[] = {Value(function(w19409, "", 1, {}, 2))}; invoke(t264456, NM(16), SITE(173789), t264457, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t264455, uint32_t(1)); })}; call(G.money_5059, undefined, t264454, uint32_t(1)); })})); Value{t264451}; }), listed({made(SHAPE(751), {TX(16149), TX(16150), listed({({ const Value t264458[] = {TX(16151), listed({TX(4132), TX(951)}), made(SHAPE(2604), {Value(G.WINTERPAY_5120), Value(true)})}; call(G.ch_5316, undefined, t264458, uint32_t(3)); }), ({ const Value t264459[] = {TX(16152), listed({TX(4132), TX(16153)}), made(SHAPE(756), {(truthy(({ const Value t264465 = get(s2_107081, NM(1431), SITE(173793)); ({ const Value t264466[] = {Value(function(w19410, "", 1, {}, 2))}; invoke(t264465, NM(56), SITE(173794), t264466, uint32_t(1)); }); })) ? ({ const Value t264460[] = {element(({ const Value t264463 = ({ const Value t264461 = get(s2_107081, NM(1431), SITE(173790)); ({ const Value t264462[] = {Value(function(w19411, "", 1, {}, 2))}; invoke(t264461, NM(53), SITE(173791), t264462, uint32_t(1)); }); }); ({ const Value t264464[] = {Value(function(w19412, "", 2, {}, 2))}; invoke(t264463, NM(68), SITE(173792), t264464, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5296, undefined, t264460, uint32_t(1)); }) : Value(0.0)), TX(16154), (truthy(({ const Value t264467 = get(s2_107081, NM(1431), SITE(173795)); ({ const Value t264468[] = {Value(function(w19413, "", 1, {}, 2))}; invoke(t264467, NM(56), SITE(173796), t264468, uint32_t(1)); }); })) ? TX(2) : TX(3680))})}; call(G.ch_5316, undefined, t264459, uint32_t(3)); }), ({ const Value t264469[] = {TX(16155), listed({TX(4132), TX(196)}), made(SHAPE(756), {Value(G.SOUTH3_5121), glue({TX(16156), Value(Jround((num(get(({ const Value t264470[] = {s2_107081}; call(G.southern_5297, undefined, t264470, uint32_t(1)); }), NM(254), SITE(173797))) * 100.0))), TX(16157), ({ const Value t264471[] = {get(({ const Value t264472[] = {s2_107081}; call(G.southern_5297, undefined, t264472, uint32_t(1)); }), NM(1007), SITE(173798))}; call(G.money_5059, undefined, t264471, uint32_t(1)); }), TX(16158)}), (truthy(({ const Value t264473 = get(s2_107081, NM(1431), SITE(173799)); ({ const Value t264474[] = {Value(function(w19414, "", 1, {}, 2))}; invoke(t264473, NM(56), SITE(173800), t264474, uint32_t(1)); }); })) ? TX(2) : TX(3683))})}; call(G.ch_5316, undefined, t264469, uint32_t(3)); })})})})});
}
// engine 163145
Value w19453(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107164 = c[0]; Value arg_107165 = c[1]; 
return ({ const Value t264878 = ({ const Value t264874 = G.W8_5325; ({ const Value t264875[] = {s2_107164, arg_107165}; invoke(t264874, NM(1985), SITE(174207), t264875, uint32_t(2)); }); }); truthy(t264878) ? t264878 : ({ const Value t264876 = G.V4_5324; ({ const Value t264877[] = {s2_107164}; invoke(t264876, NM(2172), SITE(174208), t264877, uint32_t(1)); }); }); });
}
// one9 163151
Value f19455(Value v_107171, Value n3_107172, Value c2_107168, Value now4_107169, Value s2_107166) { Globals& G = *now_; 
return ({ const Value t264895[] = {n3_107172, listed({TX(1090), get(c2_107168, NM(50), SITE(174225)), v_107171}), made(SHAPE(2622), {({ const Value t264896[] = {get(c2_107168, NM(141), SITE(174226)), v_107171}; call(G.sprayPrice_5150, undefined, t264896, uint32_t(2)); }), v_107171, (equal(v_107171, now4_107169) ? TX(15667) : (truthy(({ const Value t264899 = get(c2_107168, NM(1995), SITE(174227)); truthy(t264899) ? t264899 : Value(({ Value t264898 = get(c2_107168, NM(581), SITE(174228)); less(t264898, ({ const Value t264897[] = {s2_107166}; call(G.stamp2_5173, undefined, t264897, uint32_t(1)); }), 1); })); })) ? TX(2883) : TX(2)))})}; call(G.ch_5316, undefined, t264895, uint32_t(3)); });
}
// function 163261
Value w19516(const Call& c) { (void)c;   const Value S37_107275 = c.fn->held_()[0];  Value k_107279 = c[0]; 
return listed({k_107279, element(get(S37_107275, NM(2396), SITE(174593)), k_107279)});
}
// function 164107
Value w19582(const Call& c) { (void)c;   const Value c2_107442 = c.fn->held_()[0];  Value p_107443 = c[0]; 
return ({ const Value t265742 = p_107443; ({ const Value t265743[] = {Value(0.37), Value(0.28), Value(function(w19583, "", 1, {}, 2)), ({ Value t265745 = ({ const Value t265744 = get(get(c2_107442, NM(78), SITE(175265)), NM(1165), SITE(175266)); !t265744.none() ? t265744 : Value((-0.02)); }); add(t265745, Value((0.003 * std::sin((num(get(c2_107442, NM(153), SITE(175267))) * 2.2))))); })}; invoke(t265742, NM(458), SITE(175268), t265743, uint32_t(4)); }); });
}
// function 164600
Value w19650(const Call& c) { (void)c;   const Value c2_107651 = c.fn->held_()[0];  Value p_107652 = c[0]; 
return ({ Value t266295 = get(get(get(get(c2_107651, NM(794), SITE(175788)), NM(54), SITE(175789)), NM(2259), SITE(175790)), NM(4), SITE(175791)); Value t266296 = get(get(get(get(c2_107651, NM(794), SITE(175792)), NM(54), SITE(175793)), NM(2259), SITE(175794)), NM(203), SITE(175795)); Value t266297 = get(c2_107651, NM(78), SITE(175796)); f5587(p_107652, t266295, t266296, t266297, get(c2_107651, NM(153), SITE(175797)), TX(2481)); });
}
// function 165911
Value w19858(const Call& c) { (void)c;     Value p2_108126 = c[0]; 
(void)({ const Value t267421 = p2_108126; ({ const Value t267422[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4295)}; invoke(t267421, NM(158), SITE(176658), t267422, uint32_t(5)); }); });
(void)({ const Value t267423 = p2_108126; ({ const Value t267424[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16470), Value(0.014)}; invoke(t267423, NM(196), SITE(176659), t267424, uint32_t(7)); }); });
(void)({ const Value t267425 = p2_108126; ({ const Value t267426[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16470)}; invoke(t267425, NM(158), SITE(176660), t267426, uint32_t(5)); }); });
return undefined;
}
// act 166031
Value w19906(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_7458;
}
// homeOf 166036
Value w19911(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5504;
}
// extras2 166580
Value w19974(const Call& c) { (void)c;      
return undefined;
}
// function 167187
Value w20025(const Call& c) { (void)c;     Value c2_108438 = c[0]; 
return ({ const Value t268368 = c2_108438; ({ const Value t268369[] = {TX(3856), Value(function(w20026, "", 1, {c2_108438}, 2))}; invoke(t268368, NM(2286), SITE(177331), t268369, uint32_t(2)); }); });
}
// at 167453
Value w20076(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108561 = c.fn->held_()[0]; const Value t0_108563 = c.fn->held_()[1];  Value t_108564 = c[0]; 
return made(SHAPE(2681), {({ const Value t268705 = w_108561; ({ const Value t268706[] = {t_108564}; invoke(t268705, NM(54), SITE(177626), t268706, uint32_t(1)); }); }), made(SHAPE(2682), {Value(less(t_108564, add(t0_108563, Value(0.4)), 3))}), made(SHAPE(2683), {Value((less(t_108564, add(t0_108563, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_108564, add(t0_108563, Value(0.4)), 0) ? ({ double t268708 = ((-0.24) * num(({ const Value t268707[] = {Value((num(t_108564) / num(t0_108563)))}; call(G.clamp39_5490, undefined, t268707, uint32_t(1)); }))); (t268708 + (0.012 * std::sin((num(t_108564) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t268709[] = {t_108564, add(t0_108563, Value(0.4)), add(t0_108563, Value(2.0))}; call(G.S18_5495, undefined, t268709, uint32_t(3)); }))))))})});
}
// function 167539
Value w20106(const Call& c) { (void)c;      
return Value(1.0);
}
// tyres 167935
Value w20165(const Call& c) { Globals& G = *now_; (void)c;     Value p_108778 = c[0]; Value x02_108779 = c[1]; Value n3_108780 = c[2]; Value hit3_108781 = c[3]; Value near13_108782 = c[4]; 
{ double q2_108783 = 0.0;
for (; less(Value(q2_108783), n3_108780, 0); (q2_108783 = (q2_108783 + 1.0))) {
{
double x_108784 = ({ double t269401 = (num(x02_108779) - (0.58 * q2_108783)); (t269401 - (num((truthy(q2_108783) ? Value(0.0) : hit3_108781)) * 0.8)); });
{ double e_108785 = 0.0;
for (; (e_108785 < 4.0); (e_108785 = (e_108785 + 1.0))) {
{
double y_108786 = (e_108785 * 0.215); double j_108787 = ((q2_108783 == 0.0) ? ({ double t269403 = (num(hit3_108781) * 0.12); (t269403 * std::sin((e_108785 * 2.4))); }) : 0.0);
(void)({ const Value t269404 = p_108778; ({ const Value t269405[] = {Value(((x_108784 - 0.57) + j_108787)), Value(y_108786), Value(0.56), Value(0.21), TX(1796), G.INK14_5542, Value(0.08)}; invoke(t269404, NM(158), SITE(178056), t269405, uint32_t(7)); }); });
(void)({ const Value t269406 = p_108778; ({ const Value t269407[] = {Value(((x_108784 - 0.57) + j_108787)), Value((y_108786 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t269408 = q2_108783; (t269408 + e_108785); })) & i32(1.0))) ? TX(5554) : TX(4510)), Value(0.0)}; invoke(t269406, NM(158), SITE(178057), t269407, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t269409 = p_108778; ({ const Value t269410[] = {Value((num(x02_108779) - (0.58 * num(n3_108780)))), Value(0.24), Value(({ double t269411 = ((0.58 * num(n3_108780)) - 0.02); (t269411 - (num(hit3_108781) * 0.5)); })), Value(0.05), TX(4190), Value(0.0)}; invoke(t269409, NM(158), SITE(178058), t269410, uint32_t(6)); }); });
return undefined;
}
// fell 168101
Value w20207(const Call& c) { Globals& G = *now_; (void)c;     Value d_108912 = c[0]; 
return made(SHAPE(2692), {glue({(equal(get(d_108912, NM(164), SITE(178223)), TX(4447)) ? TX(16860) : ({ const Value t269710 = get(({ Value t269709 = G.DOOMED_123; element(t269709, get(d_108912, NM(164), SITE(178220))); }), NM(101), SITE(178221)); ({ const Value t269711[] = {regex(TX(16861), ""), TX(463)}; invoke(t269710, NM(1573), SITE(178222), t269711, uint32_t(2)); }); })), TX(16862)}), (equal(get(d_108912, NM(2089), SITE(178227)), TX(2976)) ? listed({({ Obj* t269712 = object(6); copyInto(t269712, d_108912); t269712->put(NM(446), TX(2273)); t269712->put(NM(1071), TX(3406)); t269712->put(NM(133), ({ const Value t269713 = get(d_108912, NM(133), SITE(178224)); !t269713.none() ? t269713 : Value(14.0); })); t269712->put(NM(520), Value(0.0)); t269712->put(NM(1037), Value(function(w20208, "play", 1, {d_108912}, 2))); Value{t269712}; })}) : (equal(get(d_108912, NM(2089), SITE(178226)), TX(2859)) ? listed({({ Obj* t269714 = object(6); copyInto(t269714, d_108912); t269714->put(NM(446), TX(2273)); t269714->put(NM(1071), TX(16863)); t269714->put(NM(133), Value(15.0)); t269714->put(NM(520), Value(0.0)); t269714->put(NM(1037), Value(function(w20209, "play", 1, {d_108912}, 2))); Value{t269714}; })}) : listed({({ Obj* t269715 = object(5); copyInto(t269715, d_108912); t269715->put(NM(446), (equal(get(d_108912, NM(2089), SITE(178225)), TX(2805)) ? TX(2958) : TX(2273))); t269715->put(NM(1071), TX(3387)); t269715->put(NM(133), Value(15.0)); t269715->put(NM(1037), Value(function(w20210, "play", 1, {d_108912}, 2))); Value{t269715}; })})))});
}
// function 168191
Value w20220(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108923 = c.fn->held_()[0]; const Value G17_108924 = c.fn->held_()[1]; const Value pitch_108925 = c.fn->held_()[2]; const Value j_108927 = c.fn->held_()[3]; const Value o_108928 = c.fn->held_()[4];  Value p2_108930 = c[0]; 
return ({ const Value t269741 = G.outside2_1843; const Value t269742 = element(t269741, get(d_108923, NM(164), SITE(178245))); ({ const Value t269743[] = {p2_108930, made(SHAPE(360), {get(G17_108924, NM(716), SITE(178246)), get(G17_108924, NM(665), SITE(178247)), get(get(G17_108924, NM(653), SITE(178248)), NM(158), SITE(178249))}), pitch_108925, j_108927, o_108928}; call(t269742, t269741, t269743, uint32_t(5)); }); });
}
// function 169254
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value t_109086 = c[0]; 
return Value(less(t_109086, Value(G.HALF8_5616), 1));
}
// function 169628
Value w20297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109141 = c[0]; 
return ({ const Value t270075[] = {p2_109141, Value(0.14), TX(4147)}; call(G.spanner_1798, undefined, t270075, uint32_t(3)); });
}
// function 170431
Value w20462(const Call& c) { (void)c;   const Value I2_109546 = c.fn->held_()[0];  Value a2_109566 = c[0]; Value b_109567 = c[1]; 
return Value(({ Value t271216 = get(element(I2_109546, a2_109566), NM(3738), SITE(179429)); (num(t271216) - num(get(element(I2_109546, b_109567), NM(3738), SITE(179430)))); }));
}
// VOICE3 170678
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109656 = c[0]; 
return (truthy(element(G.OWN9_5582, room8_109656)) ? ({ const Value t271527 = get(element(G.OWN9_5582, room8_109656), NM(1395), SITE(179731)); truthy(t271527) ? t271527 : get(element(G.OWN9_5582, room8_109656), NM(2267), SITE(179732)); }) : room8_109656);
}
// things 170935
Value w20527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_109747 = get(self, NM(561), SITE(180203));
if (!truthy(V5_109747)) {
return Value(array());
}
Value l_109748 = ({ const Value t271996 = ({ const Value t271994 = get(get(self, NM(474), SITE(180204)), NM(467), SITE(180205)); ({ const Value t271995[] = {Value(function(w20528, "", 1, {}, 2))}; invoke(t271994, NM(53), SITE(180206), t271995, uint32_t(1)); }); }); ({ const Value t271997[] = {Value(function(w20529, "", 1, {V5_109747}, 2))}; invoke(t271996, NM(16), SITE(180207), t271997, uint32_t(1)); }); });
if (truthy(({ Value t271999; t271999 = ({ const Value t272001 = ({ Value t272000 = G.PLACE5_5584; element(t272000, get(self, NM(446), SITE(180208))); }); if (t272001.none()) goto L271998; get(t272001, NM(1399), SITE(180209)); }); L271998: t271999; }))) {
(void)({ const Value t272002 = l_109748; ({ Arr* t272003 = array(1); spread(t272003, ({ const Value t272005 = ({ Value t272004 = G.PLACE5_5584; element(t272004, get(self, NM(446), SITE(180210))); }); ({ const Value t272006[] = {self}; invoke(t272005, NM(1399), SITE(180211), t272006, uint32_t(1)); }); })); const Value t272003r = invoke(t272002, NM(2), SITE(180212), t272003->a, uint32_t(t272003->n)); keep(t272003); t272003r; }); });
}
if (equal(get(self, NM(446), SITE(180213)), TX(2956))) {
{
const Value t272011 = listOf(({ const Value t272010 = ({ Value t272008; t272008 = ({ const Value t272009 = get(self, NM(200), SITE(180214)); if (t272009.none()) goto L272007; get(t272009, NM(4046), SITE(180215)); }); L272007: t272008; }); truthy(t272010) ? t272010 : listed({get(get(self, NM(474), SITE(180216)), NM(1584), SITE(180217)), Value(2.0)}); })); Value a2_109751 = element(t272011, 0.0); Value b_109752 = element(t272011, 1.0);
(void)({ const Value t272012 = l_109748; ({ const Value t272013[] = {made(SHAPE(2659), {TX(16943), Value(({ Value t272016 = ({ const Value t272014 = V5_109747; ({ const Value t272015[] = {a2_109751}; invoke(t272014, NM(114), SITE(180218), t272015, uint32_t(1)); }); }); (num(t272016) - (0.12 * num(get(V5_109747, NM(164), SITE(180219))))); })), Value(({ Value t272018 = get(V5_109747, NM(119), SITE(180220)); (num(t272018) - ({ Value t272017 = add(b_109752, Value(0.12)); (num(t272017) * num(get(V5_109747, NM(164), SITE(180221)))); })); })), Value((0.24 * num(get(V5_109747, NM(164), SITE(180222))))), Value((0.3 * num(get(V5_109747, NM(164), SITE(180223)))))}), made(SHAPE(2659), {TX(955), ({ const Value t272019 = V5_109747; ({ const Value t272020[] = {add(element(get(get(self, NM(474), SITE(180224)), NM(402), SITE(180225)), 1.0), Value(0.2))}; invoke(t272019, NM(114), SITE(180226), t272020, uint32_t(1)); }); }), ({ Value t272021 = get(V5_109747, NM(8), SITE(180227)); add(t272021, Value((0.3 * num(get(V5_109747, NM(164), SITE(180228)))))); }), Value((1.3 * num(get(V5_109747, NM(164), SITE(180229))))), Value((1.1 * num(get(V5_109747, NM(164), SITE(180230)))))}), made(SHAPE(2659), {TX(2672), ({ const Value t272022 = V5_109747; ({ const Value t272023[] = {element(get(get(self, NM(474), SITE(180231)), NM(402), SITE(180232)), 0.0)}; invoke(t272022, NM(114), SITE(180233), t272023, uint32_t(1)); }); }), ({ Value t272024 = get(V5_109747, NM(8), SITE(180234)); add(t272024, Value((0.1 * num(get(V5_109747, NM(164), SITE(180235)))))); }), Value((3.3 * num(get(V5_109747, NM(164), SITE(180236))))), Value((1.4 * num(get(V5_109747, NM(164), SITE(180237)))))})}; invoke(t272012, NM(2), SITE(180238), t272013, uint32_t(3)); }); });
(void)({ const Value t272025 = get(get(self, NM(474), SITE(180239)), NM(288), SITE(180240)); ({ const Value t272026[] = {Value(function(w20530, "", 2, {l_109748, V5_109747}, 2))}; invoke(t272025, NM(21), SITE(180241), t272026, uint32_t(1)); }); });
}
}
return ({ const Value t272027 = l_109748; ({ const Value t272028[] = {Value(function(w20531, "", 1, {V5_109747}, 2))}; invoke(t272027, NM(53), SITE(180242), t272028, uint32_t(1)); }); });
}
// function 171252
Value w20580(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109947 = num(c.fn->held_()[0]);  Value p2_109949 = c[0]; 
return ({ const Value t272685 = p2_109949; ({ const Value t272686[] = {Value(0.0), Value(0.02), Value(function(w20581, "", 1, {Value(w_109947), self}, 2)), Value(0.13)}; invoke(t272685, NM(458), SITE(180919), t272686, uint32_t(4)); }); });
}
// smoke 171257
Value w20582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109951 = c[0]; Value V5_109952 = c[1]; Value q2_109953 = c[2]; 
Value k_109954 = get(V5_109952, NM(164), SITE(180925)); Value G17_109955 = get(self, NM(452), SITE(180926)); Value all6_109956 = ({ const Value t272693[] = {get(get(self, NM(726), SITE(180927)), NM(141), SITE(180928))}; call(G.pipesOf2_1857, undefined, t272693, uint32_t(1)); }); Value up6_109957 = ({ const Value t272694[] = {get(get(self, NM(726), SITE(180929)), NM(141), SITE(180930))}; call(G.stubs_1858, undefined, t272694, uint32_t(1)); });
{ double n3_109958 = 0.0;
for (; ({ double t272696 = n3_109958; (t272696 < (truthy(up6_109957) ? 18.0 : 9.0)); }); (n3_109958 = (n3_109958 + 1.0))) {
{
Value E2_109959 = (truthy(up6_109957) ? element(all6_109956, ({ double t272697 = n3_109958; Jmod(t272697, num(lengthOf(all6_109956, SITE(180931)))); })) : ({ Value t272699; t272699 = ({ const Value t272700 = all6_109956; if (t272700.none()) goto L272698; element(t272700, 0.0); }); L272698: t272699; })); Value ex_109960 = (truthy(E2_109959) ? get(E2_109959, NM(7), SITE(180932)) : get(G17_109955, NM(665), SITE(180933))); Value ey_109961 = (truthy(E2_109959) ? get(E2_109959, NM(8), SITE(180934)) : Value(0.3));
double f3_109962 = ({ double t272701 = (num(get(q2_109953, NM(153), SITE(180935))) * 0.55); (t272701 - ((truthy(up6_109957) ? double(i32(n3_109958) >> (u32(1.0) & 31)) : n3_109958) * 0.09)); });
if (((f3_109962 < 0.0) || (f3_109962 > 1.4))) {
continue;
}
(void)({ double t272706 = ({ Value t272704 = ({ const Value t272702 = V5_109952; ({ const Value t272703[] = {ex_109960}; invoke(t272702, NM(114), SITE(180936), t272703, uint32_t(1)); }); }); (num(t272704) - ((0.15 + (f3_109962 * 1.1)) * num(k_109954))); }); double t272707 = ({ Value t272705 = get(V5_109952, NM(8), SITE(180937)); (num(t272705) - (num(add(ey_109961, Value((f3_109962 * 0.55)))) * num(k_109954))); }); double t272708 = ((0.1 + (f3_109962 * 0.42)) * num(k_109954)); Value t272709 = listed({Value(190.0), Value(192.0), Value(190.0)}); f69(x_109951, Value(t272706), Value(t272707), t272708, t272709, Value((0.5 * (1.0 - (f3_109962 / 1.4)))), Value(n3_109958)); });
}
} }
return undefined;
}
// function 171288
Value w20589(const Call& c) { (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109985 = c[0]; 
(void)({ const Value t272764 = p2_109985; ({ const Value t272765[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16969), Value(0.0)}; invoke(t272764, NM(247), SITE(180996), t272765, uint32_t(6)); }); });
(void)({ const Value t272766 = p2_109985; ({ const Value t272767[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t272766, NM(240), SITE(180997), t272767, uint32_t(5)); }); });
(void)({ const Value t272768 = p2_109985; ({ const Value t272769[] = {TX(16970), TX(16971)}; invoke(t272768, NM(248), SITE(180998), t272769, uint32_t(2)); }); });
(void)({ const Value t272770 = p2_109985; ({ const Value t272771[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16972), Value(0.0)}; invoke(t272770, NM(247), SITE(180999), t272771, uint32_t(6)); }); });
(void)({ const Value t272772 = p2_109985; ({ const Value t272773[] = {Value(0.055), Value(0.055), Value(0.018), TX(3844)}; invoke(t272772, NM(143), SITE(181000), t272773, uint32_t(4)); }); });
double f3_109986 = (std::sin((num(t_109970) * 13.0)) * 0.02);
(void)({ const Value t272774 = p2_109985; ({ const Value t272775[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_109986))})}), TX(16972), Value(0.02)}; invoke(t272774, NM(204), SITE(181001), t272775, uint32_t(3)); }); });
return undefined;
}
// function 171298
Value w20590(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109987 = c[0]; 
(void)({ const Value t272776[] = {p2_109987}; call(G.creeper_1779, undefined, t272776, uint32_t(1)); });
(void)({ const Value t272777 = p2_109987; ({ const Value t272778[] = {Value(0.12), Value(0.125), Value(function(w20591, "", 1, {t_109970}, 2))}; invoke(t272777, NM(458), SITE(181002), t272778, uint32_t(3)); }); });
return undefined;
}
// back 171617
Value w20658(const Call& c) { (void)c;     Value p_110140 = c[0]; Value P15_110141 = c[1]; 
(void)({ const Value t273220 = p_110140; ({ const Value t273221[] = {add(get(P15_110141, NM(158), SITE(181420)), Value(0.1)), Value(0.02), Value(function(w20659, "", 1, {}, 2))}; invoke(t273220, NM(458), SITE(181421), t273221, uint32_t(3)); }); });
return undefined;
}
// dataOf 171807
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_110221 = c[0]; Value l_110222 = c[1]; Value coat3_110223 = c[2]; 
return made(SHAPE(2770), {get(l_110222, NM(50), SITE(181516)), get(get(l_110222, NM(1072), SITE(181517)), NM(141), SITE(181518)), ({ const Value t273340[] = {get(l_110222, NM(1072), SITE(181519))}; call(coat3_110223, undefined, t273340, uint32_t(1)); }), ({ const Value t273341[] = {get(l_110222, NM(131), SITE(181520))}; call(G.sellerOf_5227, undefined, t273341, uint32_t(1)); }), ({ const Value t273342[] = {get(l_110222, NM(1072), SITE(181521))}; call(G.marks4_5689, undefined, t273342, uint32_t(1)); }), get(s2_110221, NM(1981), SITE(181522)), ({ double t273343 = ((num(get(s2_110221, NM(422), SITE(181523))) - 1.0) * 20.0); add(Value(t273343), get(s2_110221, NM(1981), SITE(181524))); })});
}
// hold 172139
Value w20739(const Call& c) { (void)c;   const Value snd_110335 = c.fn->held_()[0];  Value q2_110338 = restArgs(c, 0); 
return ({ Value t273616; t273616 = ({ const Value t273617 = snd_110335; if (t273617.none()) goto L273615; ({ Arr* t273618 = array(1); spread(t273618, q2_110338); const Value t273618r = invoke(t273617, NM(530), SITE(181732), t273618->a, uint32_t(t273618->n)); keep(t273618); t273618r; }); }); L273615: t273616; });
}
// function 172173
Value w20746(const Call& c) { (void)c;   const Value q2_110346 = c.fn->held_()[0];  Value c2_110347 = c[0]; 
return Value(({ Value t273698 = get(c2_110347, NM(141), SITE(181788)); equal(t273698, get(q2_110346, NM(141), SITE(181789))); }));
}
// function 173832
Value w20955(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_111269 = num(c.fn->held_()[0]); const double mouth2_111272 = num(c.fn->held_()[1]);  Value p2_111299 = c[0]; 
(void)({ const Value t276201 = p2_111299; ({ const Value t276202[] = {Value(0.002), Value((((h4_111269 / 2.0) - 0.026) + (0.012 * mouth2_111272))), Value(function(w20956, "", 1, {self}, 2)), Value(0.02)}; invoke(t276201, NM(458), SITE(183649), t276202, uint32_t(4)); }); });
return undefined;
}
// back 175393
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p_112142 = c[0]; Value w_112143 = c[1]; Value h4_112144 = c[2]; 
(void)({ const Value t278229[] = {p_112142, Value((-0.1)), add(w_112143, Value(0.2)), h4_112144, TX(17593)}; call(G.block6_5890, undefined, t278229, uint32_t(5)); });
(void)({ const Value t278230 = p_112142; ({ const Value t278231[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17594), G.INK21_5868}; invoke(t278230, NM(158), SITE(184829), t278231, uint32_t(6)); }); });
(void)({ const Value t278232 = p_112142; ({ const Value t278233[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4179), G.INK21_5868}; invoke(t278232, NM(158), SITE(184830), t278233, uint32_t(6)); }); });
(void)({ const Value t278234 = p_112142; ({ const Value t278235[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1747)}; invoke(t278234, NM(158), SITE(184831), t278235, uint32_t(5)); }); });
(void)({ const Value t278236 = p_112142; ({ const Value t278237[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17595), G.INK21_5868, Value(0.02)}; invoke(t278236, NM(158), SITE(184832), t278237, uint32_t(7)); }); });
for (Walk t278238(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t278238.next();) { const Value t278239 = listOf(t278238.now()); Value a2_112145 = element(t278239, 0.0); Value y_112146 = element(t278239, 1.0);
{
(void)({ const Value t278240 = p_112142; ({ const Value t278241[] = {a2_112145, y_112146, Value(0.38), Value(0.27), TX(17596), G.INK21_5868, Value(0.01)}; invoke(t278240, NM(158), SITE(184833), t278241, uint32_t(7)); }); });
(void)({ const Value t278242 = p_112142; ({ const Value t278243[] = {add(a2_112145, Value(0.04)), add(y_112146, Value(0.05)), Value(0.3), Value(0.05), TX(4222), Value(0.0)}; invoke(t278242, NM(158), SITE(184834), t278243, uint32_t(6)); }); });
(void)({ const Value t278244 = p_112142; ({ const Value t278245[] = {add(a2_112145, Value(0.04)), add(y_112146, Value(0.15)), Value(0.3), Value(0.05), TX(4222), Value(0.0)}; invoke(t278244, NM(158), SITE(184835), t278245, uint32_t(6)); }); });
}
}
(void)({ const Value t278246[] = {p_112142, w_112143, TX(17597)}; call(G.tarmac2_5889, undefined, t278246, uint32_t(3)); });
{ double i_112147 = 0.0;
for (; (i_112147 < 26.0); (i_112147 = (i_112147 + 1.0))) {
{
double a2_112148 = (num(({ const Value t278248[] = {Value(9.0), Value(i_112147)}; call(G.hash_260, undefined, t278248, uint32_t(2)); })) * num(w_112143));
(void)({ const Value t278249 = p_112142; ({ const Value t278250[] = {listed({listed({Value(a2_112148), Value(G.BACK6_5872)}), listed({Value((a2_112148 + (0.04 * (num(({ const Value t278251[] = {Value(8.0), Value(i_112147)}; call(G.hash_260, undefined, t278251, uint32_t(2)); })) - 0.5)))), Value(({ double t278253 = (G.BACK6_5872 + 0.08); (t278253 + (0.1 * num(({ const Value t278252[] = {Value(7.0), Value(i_112147)}; call(G.hash_260, undefined, t278252, uint32_t(2)); })))); }))})}), TX(17598), Value(0.014)}; invoke(t278249, NM(204), SITE(184836), t278250, uint32_t(3)); }); });
}
} }
return undefined;
}
// lend 175481
Value w21195(const Call& c) { (void)c;     Value q2_112181 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(8.2), listed({TX(3406), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4466), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4444), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4007), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4483), Value((-8.0)), Value(0.3)})}), Value(function(w21196, "live", 2, {q2_112181}, 2))});
}
// function 175559
Value w21209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112206 = c.fn->held_()[0]; const bool up6_112208 = truthy(c.fn->held_()[1]);  Value p2_112211 = c[0]; 
(void)({ const Value t278418 = p2_112211; ({ const Value t278419[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t278418, NM(341), SITE(184915), t278419, uint32_t(4)); }); });
bool sits_112212 = (less(t_112206, Value(4.3), 1) && less(t_112206, Value(7.0), 0));
if (sits_112212) {
(void)({ const Value t278420 = p2_112211; ({ const Value t278421[] = {Value(0.62), Value(0.03), Value(function(w21210, "", 1, {t_112206}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t278422[] = {Value(0.62), Value(1.0), Value(({ Value t278425 = ({ const Value t278423[] = {t_112206, Value(4.3), Value(4.6)}; call(G.st3_5825, undefined, t278423, uint32_t(3)); }); (num(t278425) * (1.0 - num(({ const Value t278424[] = {t_112206, Value(6.75), Value(7.0)}; call(G.st3_5825, undefined, t278424, uint32_t(3)); })))); }))}; call(G.mix38_5870, undefined, t278422, uint32_t(3)); }))))}; invoke(t278420, NM(458), SITE(184916), t278421, uint32_t(6)); }); });
} else {
(void)({ const Value t278426[] = {p2_112211, made(SHAPE(2832), {t_112206, (up6_112208 ? TX(361) : Value(0.0)), Value((up6_112208 ? 1.0 : 0.0)), Value(((up6_112208 || (less(t_112206, Value(7.4), 1) && less(t_112206, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_112208 ? 1.0 : 0.0)), Value((less(t_112206, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t278427[] = {Value((num(t_112206) * 2.4))}; call(G.sin9_5873, undefined, t278427, uint32_t(1)); })))) : (up6_112208 ? 0.0 : (0.35 * (1.0 - num(({ const Value t278428[] = {t_112206, Value(8.4), Value(9.2)}; call(G.st3_5825, undefined, t278428, uint32_t(3)); })))))))})}; call(G.dog_1814, undefined, t278426, uint32_t(2)); });
}
return undefined;
}
// van 175803
Value w21249(const Call& c) { (void)c;     Value q2_112320 = c[0]; 
return made(SHAPE(2811), {Value(9.4), Value(8.6), listed({TX(1882), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1309), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1363), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4483), Value((-11.0)), Value(0.3)})}), Value(function(w21250, "live", 2, {}, 2))});
}
// function 176068
Value w21296(const Call& c) { (void)c;   const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); const double Y_112408 = num(c.fn->held_()[2]);  Value p2_112430 = c[0]; 
(void)({ const Value t279141 = p2_112430; ({ const Value t279142[] = {Value(0.0), Value(0.0), Value(W9_112409), Value(H6_112410), TX(17515), Value(0.0)}; invoke(t279141, NM(158), SITE(185165), t279142, uint32_t(6)); }); });
{ double i_112431 = 0.0;
for (; ((i_112431 * 0.19) < H6_112410); (i_112431 = (i_112431 + 1.0))) {
(void)({ const Value t279144 = p2_112430; ({ const Value t279145[] = {listed({listed({Value(0.0), Value(((i_112431 * 0.19) - Y_112408))}), listed({Value(W9_112409), Value(((i_112431 * 0.19) - Y_112408))})}), TX(17516), Value(0.004)}; invoke(t279144, NM(204), SITE(185166), t279145, uint32_t(3)); }); });
} }
return undefined;
}
// hand7 176542
Value f21340(double q2_112623, double l_112624, double w_112625, Value c2_112626, Value p_112612, Value a2_112613, Value r_112615, Value b_112614) { Globals& G = *now_; if (missing(c2_112626)) c2_112626 = TX(17554); 
return ({ const Value t279470 = p_112612; ({ const Value t279471[] = {listed({listed({Value((num(a2_112613) - ((num(({ const Value t279472[] = {Value(q2_112623)}; call(G.sin11_5926, undefined, t279472, uint32_t(1)); })) * num(r_112615)) * 0.1))), Value((num(b_112614) - ((num(({ const Value t279473[] = {Value(q2_112623)}; call(G.cos10_5927, undefined, t279473, uint32_t(1)); })) * num(r_112615)) * 0.1)))}), listed({add(a2_112613, Value(((num(({ const Value t279474[] = {Value(q2_112623)}; call(G.sin11_5926, undefined, t279474, uint32_t(1)); })) * num(r_112615)) * l_112624))), add(b_112614, Value(((num(({ const Value t279475[] = {Value(q2_112623)}; call(G.cos10_5927, undefined, t279475, uint32_t(1)); })) * num(r_112615)) * l_112624)))})}), c2_112626, Value(w_112625)}; invoke(t279470, NM(204), SITE(185402), t279471, uint32_t(3)); }); });
}
// live 176893
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value p_112821 = c[0]; Value t_112822 = c[1]; Value q2_112823 = c[2]; 
if (equal(get(q2_112823, NM(1063), SITE(185661)), TX(985))) {
(void)({ const Value t279978[] = {p_112821, Value(0.56), Value(0.03), TX(4143), Value(0.9)}; call(G.MUG_5983, undefined, t279978, uint32_t(5)); });
}
if (equal(get(q2_112823, NM(1063), SITE(185662)), TX(348))) {
{
(void)({ const Value t279979 = p_112821; ({ const Value t279980[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17811), G.INK22_5923, Value(0.003), Value(0.001)}; invoke(t279979, NM(158), SITE(185663), t279980, uint32_t(8)); }); });
(void)({ const Value t279981 = p_112821; ({ const Value t279982[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4547), Value(0.0)}; invoke(t279981, NM(158), SITE(185664), t279982, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177034
Value w21427(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112878 = c[0]; 
(void)({ const Value t280217 = p3_112878; ({ const Value t280218[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4142), G.INK22_5923, Value(0.01)}; invoke(t280217, NM(158), SITE(185762), t280218, uint32_t(7)); }); });
(void)({ const Value t280219 = p3_112878; ({ const Value t280220[] = {TX(17850), Value(0.17), Value(0.05), Value(0.09), TX(17851)}; invoke(t280219, NM(153), SITE(185763), t280220, uint32_t(5)); }); });
return undefined;
}
// martas 177087
Value w21441(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4470), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17826), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w21442, "back", 3, {}, 2)), Value(function(w21444, "live", 3, {}, 2))});
}
// function 177361
Value w21486(const Call& c) { (void)c;     Value p2_113010 = c[0]; 
(void)({ const Value t280647 = p2_113010; ({ const Value t280648[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17485)}; invoke(t280647, NM(254), SITE(185928), t280648, uint32_t(2)); }); });
(void)({ const Value t280649 = p2_113010; ({ const Value t280650[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5436), Value(0.008)}; invoke(t280649, NM(204), SITE(185929), t280650, uint32_t(3)); }); });
(void)({ const Value t280651 = p2_113010; ({ const Value t280652[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5436), Value(0.008)}; invoke(t280651, NM(204), SITE(185930), t280652, uint32_t(3)); }); });
return undefined;
}
// live 177527
Value w21514(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113069 = c.fn->held_()[0];  Value p_113074 = c[0]; Value t_113075 = c[1]; Value q3_113076 = c[2]; 
Value run9_113077 = ({ const Value t280853 = q3_113076; ({ const Value t280854[] = {TX(2596)}; invoke(t280853, NM(2373), SITE(186022), t280854, uint32_t(1)); }); });
if (less(run9_113077, Value(0.0), 3)) {
{
double x_113078 = (truthy(get(q3_113076, NM(553), SITE(186023))) ? 4.9 : ((11.0 * num(({ const Value t280855[] = {Value((num(run9_113077) / 2.6))}; call(G.clamp53_5924, undefined, t280855, uint32_t(1)); }))) - 2.0));
(void)({ const Value t280856[] = {p_113074, made(SHAPE(1087), {Value(6.0), Value(2.0)}), Value(x_113078), Value(1.0), made(SHAPE(2899), {Value((x_113078 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5882, undefined, t280856, uint32_t(6)); });
(void)({ const Value t280857 = p_113074; ({ const Value t280858[] = {Value((x_113078 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t280857, NM(240), SITE(186024), t280858, uint32_t(6)); }); });
}
}
if (equal(e_113069, TX(3035))) {
{
(void)({ const Value t280859 = q3_113076; ({ const Value t280860[] = {p_113074, t_113075, TX(2528), Value(5.0), made(SHAPE(1082), {TX(1056), Value(1.0)})}; invoke(t280859, NM(2055), SITE(186025), t280860, uint32_t(5)); }); });
(void)({ const Value t280861 = q3_113076; ({ const Value t280862[] = {p_113074, t_113075, TX(2527), Value(5.75), made(SHAPE(1669), {Value((-1.0)), TX(998), TX(949)})}; invoke(t280861, NM(2055), SITE(186026), t280862, uint32_t(5)); }); });
(void)({ const Value t280863 = q3_113076; ({ const Value t280864[] = {p_113074, t_113075, TX(14581), Value(6.45), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280863, NM(2055), SITE(186027), t280864, uint32_t(5)); }); });
(void)({ const Value t280865 = q3_113076; ({ const Value t280866[] = {p_113074, t_113075, TX(15261), Value(1.3), made(SHAPE(578), {TX(1086)})}; invoke(t280865, NM(2055), SITE(186028), t280866, uint32_t(5)); }); });
}
} else {
if (equal(e_113069, TX(2470))) {
{
(void)({ const Value t280867 = p_113074; ({ const Value t280868[] = {Value(5.2), Value(0.0), Value(function(w21515, "", 1, {}, 2))}; invoke(t280867, NM(458), SITE(186029), t280868, uint32_t(3)); }); });
(void)({ const Value t280869 = q3_113076; ({ const Value t280870[] = {p_113074, t_113075, TX(2528), Value(4.98), made(SHAPE(2900), {Value(1.0), TX(1341), TX(949), Value(1.0), Value((-1.0))})}; invoke(t280869, NM(2055), SITE(186030), t280870, uint32_t(5)); }); });
(void)({ const Value t280871 = q3_113076; ({ const Value t280872[] = {p_113074, t_113075, TX(2848), Value(5.4), made(SHAPE(2901), {Value(1.0), TX(1197), Value(1.0)})}; invoke(t280871, NM(2055), SITE(186031), t280872, uint32_t(5)); }); });
(void)({ const Value t280873 = q3_113076; ({ const Value t280874[] = {p_113074, t_113075, TX(2527), Value(6.45), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280873, NM(2055), SITE(186032), t280874, uint32_t(5)); }); });
(void)({ const Value t280875 = q3_113076; ({ const Value t280876[] = {p_113074, t_113075, TX(14581), Value(7.1), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280875, NM(2055), SITE(186033), t280876, uint32_t(5)); }); });
}
} else {
{
if (equal(e_113069, TX(3036))) {
(void)({ const Value t280877 = q3_113076; ({ const Value t280878[] = {p_113074, t_113075, TX(2528), Value(4.4), made(SHAPE(1082), {TX(1273), Value(1.0)})}; invoke(t280877, NM(2055), SITE(186034), t280878, uint32_t(5)); }); });
}
(void)({ const Value t280879[] = {p_113074, G.BERTS_5963, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14581), ({ Obj* t280880 = object(2); t280880->put(NM(153), t_113075); copyInto(t280880, (truthy(({ const Value t280881 = q3_113076; ({ const Value t280882[] = {TX(14581), t_113075}; invoke(t280881, NM(2357), SITE(186035), t280882, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1342)}) : Value(0.0))); Value{t280880}; })}), listed({Value(0.8), TX(2527), ({ Obj* t280883 = object(2); t280883->put(NM(153), t_113075); copyInto(t280883, (truthy(({ const Value t280884 = q3_113076; ({ const Value t280885[] = {TX(2527), t_113075}; invoke(t280884, NM(2357), SITE(186036), t280885, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1342)}) : Value(0.0))); Value{t280883}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5951, undefined, t280879, uint32_t(6)); });
}
}
}
(void)({ const Value t280886 = q3_113076; ({ const Value t280887[] = {p_113074, t_113075, TX(2526), Value(2.95), made(SHAPE(578), {TX(1086)})}; invoke(t280886, NM(2055), SITE(186037), t280887, uint32_t(5)); }); });
(void)({ const Value t280888 = q3_113076; ({ const Value t280889[] = {p_113074, t_113075, TX(3032), Value(3.75), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280888, NM(2055), SITE(186038), t280889, uint32_t(5)); }); });
(void)({ const Value t280890 = q3_113076; ({ const Value t280891[] = {p_113074, t_113075, TX(14604), Value(0.55), made(SHAPE(578), {TX(1273)})}; invoke(t280890, NM(2055), SITE(186039), t280891, uint32_t(5)); }); });
return undefined;
}
// function 177822
Value w21558(const Call& c) { Globals& G = *now_; (void)c;     Value p_113219 = c[0]; Value w_113220 = c[1]; Value h4_113221 = c[2]; 
(void)({ const Value t281211[] = {p_113219, w_113220, h4_113221, made(SHAPE(2781), {Value(0.36)})}; call(G.FAR13_5974, undefined, t281211, uint32_t(4)); });
(void)({ const Value t281212[] = {p_113219, Value(1.5), Value((num(h4_113221) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5934, undefined, t281212, uint32_t(5)); });
(void)({ const Value t281213 = p_113219; ({ const Value t281214[] = {Value(1.2), Value(((num(h4_113221) * 0.36) - 0.24)), Value(function(w21559, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t281213, NM(458), SITE(186190), t281214, uint32_t(5)); }); });
return undefined;
}
// finger 177938
Value w21585(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113300 = c[0]; 
return ({ const Value t281406[] = {Value(0.78), Value(0.0), Value(function(w21586, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4007), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4483), Value((-16.0)), Value(0.5)})}), Value(function(w21587, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281406, uint32_t(4)); });
}
// function 177971
Value w21592(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113326 = c.fn->held_()[0];  Value p2_113329 = c[0]; 
(void)({ const Value t281495 = p2_113329; ({ const Value t281496[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1747), Value(0.012)}; invoke(t281495, NM(285), SITE(186320), t281496, uint32_t(3)); }); });
(void)({ const Value t281497 = p2_113329; ({ const Value t281498[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t281499[] = {Value((num(t_113326) * 2.0))}; call(G.sin11_5926, undefined, t281499, uint32_t(1)); }))))), Value((-0.09))})}), TX(17515), Value(0.006)}; invoke(t281497, NM(204), SITE(186321), t281498, uint32_t(3)); }); });
return undefined;
}
// live 178196
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value p_113481 = c[0]; Value t_113482 = c[1]; Value q3_113483 = c[2]; 
double y_113484 = (num(get(q3_113483, NM(221), SITE(186495))) * 0.22); bool fence_113485 = (equal(get(q3_113483, NM(1063), SITE(186496)), TX(13850)) && less(({ const Value t281860[] = {q3_113483, t_113482}; call(G.now3_5972, undefined, t281860, uint32_t(2)); }), Value(0.4), 1)); Value what_113486 = (equal(get(q3_113483, NM(1063), SITE(186497)), TX(8962)) ? ({ const Value t281861[] = {({ const Value t281862[] = {q3_113483, t_113482}; call(G.now3_5972, undefined, t281862, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5825, undefined, t281861, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281863[] = {p_113481, Value(1.24), Value((y_113484 - 0.1)), Value((-0.12)), Value(function(w21643, "", 1, {}, 2))}; call(G.slipOf_5982, undefined, t281863, uint32_t(5)); });
(void)({ double t281869 = (num(({ const Value t281864[] = {q3_113483, Value(1.25)}; call(G.pit2_5970, undefined, t281864, uint32_t(2)); })) - 0.04); f6342(p_113481, TX(2526), 0.56, Value(t281869), 1.25, made(SHAPE(2926), {t_113482, TX(1252), (fence_113485 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4747), (fence_113485 ? Value(0.0) : Value(function(w21644, "", 2, {}, 2))), ({ const Value t281865 = q3_113483; ({ const Value t281866[] = {TX(2526), t_113482}; invoke(t281865, NM(2357), SITE(186498), t281866, uint32_t(2)); }); }), (fence_113485 ? TX(2) : (truthy(({ const Value t281867 = q3_113483; ({ const Value t281868[] = {TX(2526), t_113482}; invoke(t281867, NM(2357), SITE(186499), t281868, uint32_t(2)); }); })) ? TX(2) : TX(2797))), Value((truthy(what_113486) ? 1.0 : (-0.2))), (truthy(what_113486) ? TX(4720) : TX(4719)), Value((fence_113485 ? (-0.06) : 0.05))})); });
if (truthy(what_113486)) {
(void)({ const Value t281870 = p_113481; ({ const Value t281871[] = {Value(1.52), Value(((y_113484 - 0.02) + (0.3 * (1.0 - num(what_113486))))), Value(function(w21646, "", 1, {}, 2))}; invoke(t281870, NM(458), SITE(186500), t281871, uint32_t(3)); }); });
}
(void)({ const Value t281872[] = {p_113481, t_113482, Value(0.98), Value((num(get(q3_113483, NM(221), SITE(186501))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5920, undefined, t281872, uint32_t(6)); });
return undefined;
}
// live 178242
Value w21653(const Call& c) { Globals& G = *now_; (void)c;     Value p_113515 = c[0]; Value t_113516 = c[1]; Value q3_113517 = c[2]; 
(void)({ const Value t281938[] = {p_113515, Value((-0.1)), Value((num(get(q3_113517, NM(221), SITE(186529))) - 0.05)), Value(1.9), Value((num(get(q3_113517, NM(221), SITE(186530))) - 0.1)), Value(0.05), t_113516}; call(G.bunting_5944, undefined, t281938, uint32_t(7)); });
bool chain2_113518 = equal(get(q3_113517, NM(1063), SITE(186531)), TX(15122)); bool no_113519 = equal(get(q3_113517, NM(1063), SITE(186532)), TX(8961));
(void)({ double t281942 = (num(({ const Value t281939[] = {q3_113517, Value(1.15)}; call(G.pit2_5970, undefined, t281939, uint32_t(2)); })) - 0.1); f6342(p_113515, TX(2555), 0.62, Value(t281942), 1.15, made(SHAPE(2927), {t_113516, TX(1252), listed({Value(0.26), Value((chain2_113518 ? (-0.2) : (-0.36)))}), TX(4747), Value(function(w21654, "what", 2, {Value(chain2_113518)}, 2)), ({ const Value t281940 = q3_113517; ({ const Value t281941[] = {TX(2555), t_113516}; invoke(t281940, NM(2357), SITE(186533), t281941, uint32_t(2)); }); }), (equal(get(q3_113517, NM(1063), SITE(186534)), TX(3750)) ? TX(4598) : TX(2)), Value((equal(get(q3_113517, NM(1063), SITE(186535)), TX(3750)) ? (-0.6) : (no_113519 ? 1.3 : 0.4))), (((no_113519 || chain2_113518) || !truthy(get(q3_113517, NM(1063), SITE(186536)))) ? TX(4720) : TX(2))})); });
return undefined;
}
// matchbox 178443
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113643 = c[0]; 
return ({ const Value t282241[] = {Value(0.52), Value(0.0), Value(function(w21694, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1016), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4794), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21695, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282241, uint32_t(4)); });
}
// hang 178839
Value w21758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113843 = c[0]; 
Value d_113844 = ({ const Value t282805 = get(self, NM(350), SITE(187123)); ({ const Value t282806[] = {TX(18289)}; invoke(t282805, NM(2437), SITE(187124), t282806, uint32_t(1)); }); });
if (!truthy(d_113844)) {
return undefined;
}
(void)({ const Value t282807 = d_113844; ({ const Value t282808[] = {get(get(self, NM(3941), SITE(187125)), NM(113), SITE(187126))}; invoke(t282807, NM(2531), SITE(187127), t282808, uint32_t(1)); }); });
(void)({ Value t282810 = get(get(get(self, NM(3941), SITE(187129)), NM(113), SITE(187130)), NM(80), SITE(187131)); ({ const Value t282809 = get(t_113843, NM(50), SITE(187128)); set(t282810, NM(2190), t282809, SITE(187132)); t282809; }); });
(void)({ const double t282811 = (-1.0); set(get(get(self, NM(3941), SITE(187133)), NM(113), SITE(187134)), NM(4147), Value(t282811), SITE(187135)); t282811; });
(void)({ const Value t282812 = self; ({ const Value t282813[] = {get(self, NM(3941), SITE(187136)), ({ const Value t282814 = get(self, NM(3636), SITE(187137)); ({ const Value t282815[] = {get(t_113843, NM(50), SITE(187138))}; invoke(t282814, NM(2067), SITE(187139), t282815, uint32_t(1)); }); })}; invoke(t282812, NM(477), SITE(187140), t282813, uint32_t(2)); }); });
return undefined;
}
// coatIn 178978
Value w21779(const Call& c) { (void)c;     Value v_113874 = c[0]; 
return (truthy(({ const Value t283015 = regex(TX(6496), ""); ({ const Value t283016[] = {v_113874}; invoke(t283015, NM(231), SITE(187373), t283016, uint32_t(1)); }); })) ? Value(num(v_113874)) : v_113874);
}
// goto 179155
Value w21816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_113918 = restArgs(c, 0); 
(void)({ const Value t283218 = self; invoke(t283218, NM(2181), SITE(187566), nullptr, uint32_t(0)); });
(void)({ const Value t283219 = self; invoke(t283219, NM(1046), SITE(187567), nullptr, uint32_t(0)); });
(void)({ const Value t283220 = at15_113918; set(self, NM(54), t283220, SITE(187568)); t283220; });
(void)({ const Value t283221 = null; set(self, NM(328), t283221, SITE(187569)); t283221; });
(void)({ const Value t283222 = self; invoke(t283222, NM(334), SITE(187570), nullptr, uint32_t(0)); });
return undefined;
}
// burnHow 180012
Value w22022(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t284841 = get(get(G.S36_6039, NM(1072), SITE(189270)), NM(684), SITE(189271)); truthy(t284841) ? t284841 : Value(!truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_6039, NM(141), SITE(189269)), Value(22.0)) ? TX(18611) : (truthy(({ const Value t284838 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t284839[] = {({ const Value t284840[] = {get(G.S36_6039, NM(141), SITE(189267))}; call(G.bodyOf_119, undefined, t284840, uint32_t(1)); })}; invoke(t284838, NM(306), SITE(189268), t284839, uint32_t(1)); }); })) ? TX(18612) : TX(18613))));
}
// function 180851
Value w22092(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285457 = G.byUp_6121; !truthy(t285457) ? Value(t285457) : Value(equal(get(get(G.host3_6020, NM(577), SITE(189859)), NM(38), SITE(189860)), Value(0.0))); }))) {
{
(void)(G.footOnly_6118 = Value(true));
(void)({ const Value t285458 = G.host3_6020; ({ const Value t285459[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285458, NM(2387), SITE(189861), t285459, uint32_t(2)); }); });
}
}
return undefined;
}
// way2 181737
Value w22302(const Call& c) { Globals& G = *now_; (void)c;     Value w_114707 = c[0]; 
return glue({TX(19065), w_114707, TX(19066), element(G.TURN2_6292, w_114707), TX(19067)});
}
// function 181746
Value w22312(const Call& c) { (void)c;     const Value t286530 = listOf(c[0]); Value a2_114726 = element(t286530, 0.0); Value b_114727 = element(t286530, 1.0); 
return glue({TX(2773), b_114727, TX(2774), a2_114726, TX(2775)});
}
// display 181869
Value w22349(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286709 = ({ const bool t286704 = (((((((((({ Value t286701 = get(get(G.tour_6330, NM(200), SITE(190950)), NM(425), SITE(190951)); equal(t286701, get(G.TOUR_4963, NM(425), SITE(190952))); }) && !truthy(get(get(G.S36_6039, NM(585), SITE(190953)), NM(1009), SITE(190954)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190955)), NM(138), SITE(190956)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190957)), NM(2132), SITE(190958)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190959)), NM(242), SITE(190960)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190961)), NM(115), SITE(190962)))) && equal(get(get(G.S36_6039, NM(585), SITE(190963)), NM(2435), SITE(190964)), Value(2.0))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190965)), NM(65), SITE(190966)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190967)), NM(4183), SITE(190968)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190969)), NM(4182), SITE(190970)))); !t286704 ? Value(t286704) : ({ const Value t286702 = G.TOUCH_6312; ({ const Value t286703[] = {Value(function(w22350, "", 1, {}, 2))}; invoke(t286702, NM(331), SITE(190971), t286703, uint32_t(1)); }); }); }); !truthy(t286709) ? t286709 : ({ const Value t286707 = ({ const Value t286705 = global(NM(51), SITE(190972)); ({ const Value t286706[] = {G.SPEED2_299}; invoke(t286705, NM(469), SITE(190973), t286706, uint32_t(1)); }); }); ({ const Value t286708[] = {Value(function(w22351, "", 1, {}, 2))}; invoke(t286707, NM(331), SITE(190974), t286708, uint32_t(1)); }); }); });
}
// function 182020
Value w22373(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114795 = c[0]; 
return Value(!equal(q2_114795, G.chosen_6281));
}
// function 182319
Value w22400(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2989), {get(G.S36_6039, NM(881), SITE(191278))});
}
// blip 182416
Value w22421(const Call& c) { Globals& G = *now_; (void)c;     Value on13_114830 = c[0]; 
return ({ const Value t287117 = G.runs4_6338; ({ const Value t287118[] = {on13_114830}; invoke(t287117, NM(4153), SITE(191329), t287118, uint32_t(1)); }); });
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f95, "leafwork.js:18 keep4"},
{(const void*)f173, "germanykit.js:63 planted"},
{(const void*)w389, "road.js:167 function"},
{(const void*)f412, "road.js:37 beach4"},
{(const void*)w445, "road.js:190 function"},
{(const void*)w520, "carforms.js:384 function"},
{(const void*)f743, "roadsolid.js:20 bodies"},
{(const void*)w779, "figure.js:159 function"},
{(const void*)f945, "wildkin.js:13 kit"},
{(const void*)w1029, "stationroom.js:97 function"},
{(const void*)w1068, "roadstop.js:34 X"},
{(const void*)f1082, "roadstop.js:52 P15"}, {(const void*)w1082, "roadstop.js:52 P15"},
{(const void*)w1088, "roadstop.js:56 function"},
{(const void*)f1096, "roadstop.js:193 P15"},
{(const void*)w1152, "restplace.js:89 function"},
{(const void*)w1196, "stationlocal.js:71 function"},
{(const void*)w1200, "stationlocal.js:71 function"},
{(const void*)w1212, "stationlocal.js:81 function"},
{(const void*)w1234, "stationlocal.js:95 function"},
{(const void*)w1238, "stationlocal.js:100 n"},
{(const void*)g1254, "stationlocal.js:112 function"}, {(const void*)w1254, "stationlocal.js:112 function"},
{(const void*)w1320, "stationlocal.js:149 function"},
{(const void*)w1363, "stationwild.js:17 function"},
{(const void*)g1458, "stationwild.js:56 function"}, {(const void*)w1458, "stationwild.js:56 function"},
{(const void*)w1479, "stationwild.js:61 function"},
{(const void*)w1519, "stationrest.js:51 function"},
{(const void*)w1697, "stationmoon.js:30 function"},
{(const void*)f1756, "africabeasts.js:83 wild2"},
{(const void*)w1790, "cloudpaint.js:13 function"},
{(const void*)f1922, "groundwork.js:18 bare6"},
{(const void*)f1971, "roadpaint.js:59 ink2"},
{(const void*)f2093, "roadview.js:268 rainbow"},
{(const void*)f2120, "roadview.js:382 ragged"},
{(const void*)f2331, "roadview.js:762 more8"},
{(const void*)w2406, "roadview.js:229 function"},
{(const void*)w2431, "roadview.js:313 thing"},
{(const void*)w2443, "roadview.js:328 function"},
{(const void*)w2461, "roadview.js:658 function"},
{(const void*)w2462, "roadview.js:658 tracks"},
{(const void*)w2465, "roadview.js:712 function"},
{(const void*)w2670, "nevadaland.js:159 function"},
{(const void*)f2677, "nevadaland.js:168 stucco"},
{(const void*)f2722, "nevadacity.js:152 skyrow"},
{(const void*)f2728, "nevadacity.js:155 foot8"},
{(const void*)f2764, "africalittles.js:20 tint4"}, {(const void*)w2764, "africalittles.js:20 tint4"},
{(const void*)w2888, "asiaview.js:145 function"},
{(const void*)f3050, "floridaview.js:91 ok2"},
{(const void*)w3245, "mooncity.js:106 function"},
{(const void*)w3287, "mooncity.js:129 function"},
{(const void*)w3388, "moonsky.js:16 function"},
{(const void*)w3422, "moonlockview.js:67 function"},
{(const void*)f3556, "japankit.js:174 hides"},
{(const void*)f3562, "japantokyo.js:12 street5"},
{(const void*)w3669, "japantokyo.js:216 function"},
{(const void*)w3681, "japantokyo.js:231 has10"},
{(const void*)w3683, "japantokyo.js:231 skip"},
{(const void*)w3693, "japantowns.js:17 function"},
{(const void*)w3781, "japanroad.js:25 function"},
{(const void*)w3873, "gorge.js:73 function"},
{(const void*)w3876, "gorge.js:78 brush"},
{(const void*)w3951, "earth.js:75 function"},
{(const void*)f3989, "earth.js:98 fan3"},
{(const void*)w4161, "sites.js:330 function"},
{(const void*)f4195, "mend.js:20 flat11"},
{(const void*)f4273, "form3.js:67 apart3"},
{(const void*)f4357, "form3.js:134 uv"}, {(const void*)w4357, "form3.js:134 uv"},
{(const void*)w4372, "form3.js:138 function"},
{(const void*)w4452, "houses.js:52 function"},
{(const void*)f4485, "storypeople.js:24 P15"},
{(const void*)f4571, "meet.js:120 at15"},
{(const void*)w4602, "tokyo.js:26 draw"},
{(const void*)f4606, "tokyo.js:34 near13"}, {(const void*)w4606, "tokyo.js:34 near13"},
{(const void*)w4644, "wetland.js:10 function"},
{(const void*)f4954, "traffic.js:520 fend"},
{(const void*)f5097, "carbook.js:18 at15"},
{(const void*)f5158, "hello.js:9 moment"},
{(const void*)w5244, "builder.js:42 function"},
{(const void*)f5271, "builder.js:93 late3"}, {(const void*)w5271, "builder.js:93 late3"},
{(const void*)w5283, "builder.js:136 price"},
{(const void*)f5306, "story.js:578 put7"},
{(const void*)w5507, "career.js:854 function"},
{(const void*)w5855, "shophome.js:55 function"},
{(const void*)w5948, "shopshed.js:141 shedBlown"},
{(const void*)f5983, "shopshed.js:198 x"},
{(const void*)f6089, "shopshed.js:300 filmOf"},
{(const void*)w6150, "shopacts.js:56 function"},
{(const void*)w6276, "shopdeal.js:113 function"},
{(const void*)f6429, "main.js:518 getOut"},
{(const void*)w6473, "shim.js:2 getItem"},
{(const void*)w6560, "draw.js:185 few"},
{(const void*)f6579, "draw.js:214 need3"},
{(const void*)w6616, "draw.js:259 function"},
{(const void*)w6633, "draw.js:286 function"},
{(const void*)w6648, "draw.js:314 function"},
{(const void*)w6775, "dials2.js:240 live"},
{(const void*)w6827, "dials2.js:368 max"},
{(const void*)w6858, "dials2.js:437 function"},
{(const void*)w6868, "swaps.js:420 function"},
{(const void*)w6925, "dials.js:117 every"},
{(const void*)w6927, "dials.js:118 labels"},
{(const void*)w6955, "dials.js:148 wood"},
{(const void*)w6960, "dials.js:151 water"},
{(const void*)w7039, "dials.js:343 V"},
{(const void*)w7091, "dials.js:418 back"},
{(const void*)w7150, "dials.js:526 function"},
{(const void*)w7194, "clocks.js:19 v"},
{(const void*)w7258, "clocks.js:216 tank"},
{(const void*)w7307, "clocks.js:305 function"},
{(const void*)w7325, "report.js:13 way"},
{(const void*)w7410, "roadshape.js:78 tracksOf"},
{(const void*)w7537, "mould.js:8 parse"},
{(const void*)w7577, "form.js:46 fillRect"},
{(const void*)w7670, "germanchurches.js:11 function"},
{(const void*)f7716, "germanydom.js:44 q2"}, {(const void*)w7716, "germanydom.js:44 q2"},
{(const void*)w7765, "pumproofs.js:24 asia"},
{(const void*)w7785, "pumproofs.js:39 function"},
{(const void*)w7923, "alpsview.js:96 dam"},
{(const void*)w8021, "germanysights.js:97 conveyor"},
{(const void*)w8048, "germanysights.js:137 farmstead"},
{(const void*)w8087, "germanyland.js:36 avenue"},
{(const void*)w8109, "germanyland.js:60 has2"},
{(const void*)w8113, "germanyland.js:66 has"},
{(const void*)w8121, "germanyland.js:71 share"},
{(const void*)w8146, "germanyland.js:172 function"},
{(const void*)w8188, "germanylittles.js:18 kiosk"},
{(const void*)w8249, "europe.js:14 function"},
{(const void*)w8309, "loads.js:23 leaves"},
{(const void*)w8310, "loads.js:23 function"},
{(const void*)w8315, "loads.js:25 bars"},
{(const void*)w8338, "carlines.js:69 lineTo"},
{(const void*)w8390, "carvents.js:42 without"},
{(const void*)w8415, "carart.js:1284 PEAK"},
{(const void*)w8450, "carart.js:1337 lumOf"},
{(const void*)w8520, "roadhorn.js:49 see"},
{(const void*)w8522, "roadhorn.js:56 function"},
{(const void*)w8640, "roadsolid.js:28 tailOf"},
{(const void*)w8783, "traffic.js:71 over"},
{(const void*)w8881, "figure.js:59 guitar"},
{(const void*)w9017, "roadbeasts.js:41 eye"},
{(const void*)w9149, "stationkinds.js:51 passhotel"},
{(const void*)w9228, "roadstop.js:144 move"},
{(const void*)w9510, "stationlife.js:148 all"},
{(const void*)w9671, "roadsky.js:51 pieces"},
{(const void*)w9725, "shopwrecks.js:1 outside"},
{(const void*)w9781, "shopthings.js:1 radio"},
{(const void*)w9860, "roadage.js:116 function"},
{(const void*)w9875, "roadage.js:144 dab"},
{(const void*)w10048, "weather.js:204 floods"},
{(const void*)w10150, "weatherview.js:27 heavyOf"},
{(const void*)w10154, "weatherview.js:39 blade"},
{(const void*)w10169, "weatherview.js:81 road"},
{(const void*)f10199, "weatherview.js:152 wide4"},
{(const void*)w10210, "weatherview.js:195 litter"},
{(const void*)w10285, "shopthings.js:117 plate3"},
{(const void*)w10442, "light.js:150 stutter"},
{(const void*)w10489, "roadview.js:94 function"},
{(const void*)w10491, "roadview.js:110 row"},
{(const void*)w10571, "alpssights.js:44 function"},
{(const void*)w10719, "alpsregions.js:5 open3"},
{(const void*)w10777, "alpslittles.js:51 milkbench"},
{(const void*)w10870, "nevadaview.js:42 paloverde"},
{(const void*)w10971, "nevadaview.js:294 dino"},
{(const void*)w11026, "nevadaland.js:30 feather"},
{(const void*)w11072, "nevadaregions.js:6 dry"},
{(const void*)w11253, "nevadasights.js:153 pivot"},
{(const void*)w11547, "africaplants.js:32 sausage"},
{(const void*)w11591, "africalittles.js:23 shade4"},
{(const void*)f11702, "africaview.js:20 arm3"},
{(const void*)w11751, "africaview.js:64 waterfall"},
{(const void*)w11804, "stalls.js:22 function"},
{(const void*)w11845, "africamarket.js:27 function"},
{(const void*)w11879, "africamarket.js:75 goatmarket"},
{(const void*)w11886, "asiaview.js:7 P26"},
{(const void*)w11937, "asiaview.js:61 banana"},
{(const void*)w11944, "asiaview.js:61 chir"},
{(const void*)w12231, "africaplaces.js:138 function"},
{(const void*)w12291, "africaplaces.js:207 function"},
{(const void*)w12392, "asiabazaar.js:15 fruit"},
{(const void*)w12420, "asiabazaar.js:40 kind2"},
{(const void*)w12504, "asia.js:151 function"},
{(const void*)w12549, "floridaview.js:114 function"},
{(const void*)w12556, "floridaview.js:143 Y"},
{(const void*)w12575, "floridaview.js:167 function"},
{(const void*)w12639, "floridaview.js:244 whale"},
{(const void*)w12736, "floridaplaces.js:145 function"},
{(const void*)w12760, "floridaplaces.js:167 function"},
{(const void*)w12781, "floridaplaces.js:194 function"},
{(const void*)w12839, "floridaplaces.js:242 minigolf"},
{(const void*)w12863, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12924, "florida.js:11 beach3"},
{(const void*)f13218, "mooncity.js:127 P15"}, {(const void*)w13218, "mooncity.js:127 P15"},
{(const void*)w13330, "moonsights.js:58 lonesuit"},
{(const void*)w13346, "moonstation.js:62 open"},
{(const void*)w13480, "japankit.js:17 cicada"},
{(const void*)w13507, "japankit.js:82 function"},
{(const void*)w13508, "japankit.js:84 noren"},
{(const void*)w13721, "japanlittles.js:5 add7"},
{(const void*)w13736, "japanlittles.js:32 blue"},
{(const void*)w13759, "japanlittles.js:62 function"},
{(const void*)w13821, "japanlittles.js:124 tsunamisign"},
{(const void*)w13822, "japanlittles.js:126 greensign"},
{(const void*)w13875, "japanview.js:37 behind"},
{(const void*)w14097, "roofs.js:113 stream"},
{(const void*)w14194, "sites.js:35 man"},
{(const void*)w14213, "sites.js:61 mast"},
{(const void*)w14300, "sites.js:178 build"},
{(const void*)w14307, "sites.js:200 up"},
{(const void*)w14345, "sites.js:357 siteOf"},
{(const void*)w14350, "mend.js:9 coat2"},
{(const void*)w14422, "moon.js:17 function"},
{(const void*)w14434, "moon.js:28 over"},
{(const void*)f14445, "moon.js:45 F7"}, {(const void*)w14445, "moon.js:45 F7"},
{(const void*)f14527, "moon.js:117 Q6"},
{(const void*)w14534, "moon.js:127 function"},
{(const void*)w14573, "moon.js:152 function"},
{(const void*)w14576, "moon.js:152 function"},
{(const void*)w14601, "moon.js:158 function"},
{(const void*)w14627, "moon.js:166 pond"},
{(const void*)w14647, "moon.js:182 free"},
{(const void*)w14668, "moon.js:220 mesh"},
{(const void*)w14735, "houses.js:4 function"},
{(const void*)w14774, "lineup.js:30 hold"},
{(const void*)w14795, "loose.js:45 bit"},
{(const void*)w14815, "meet.js:76 function"},
{(const void*)w15012, "scene.js:230 function"},
{(const void*)w15020, "scene.js:240 grown"},
{(const void*)f15074, "scene.js:293 w"},
{(const void*)w15143, "scene.js:381 along"},
{(const void*)w15227, "pen.js:14 mixc12"},
{(const void*)w15266, "solid.js:4 hex6"},
{(const void*)w15367, "traffic.js:207 discs"},
{(const void*)w15453, "traffic.js:354 back"},
{(const void*)w15470, "traffic.js:390 function"},
{(const void*)w15512, "traffic.js:466 back"},
{(const void*)w15566, "traffic.js:550 front"},
{(const void*)w15570, "traffic.js:558 front"},
{(const void*)w15624, "traffic.js:651 nose"},
{(const void*)w15647, "traffic.js:671 back"},
{(const void*)w15694, "eight.js:286 draw"},
{(const void*)w15696, "eight.js:324 front"},
{(const void*)w15711, "eight.js:489 bonnet"},
{(const void*)w15904, "street.js:445 front"},
{(const void*)f16023, "cars3.js:135 H6"},
{(const void*)w16031, "cars3.js:200 dash"},
{(const void*)w16077, "cars2.js:176 function"},
{(const void*)w16123, "groupc.js:118 bonnet"},
{(const void*)w16302, "maker.js:40 paintSky"},
{(const void*)w16305, "mirror.js:5 function"},
{(const void*)w16330, "rules.js:38 changed"},
{(const void*)w16395, "moonview.js:66 sheet"},
{(const void*)w16447, "rubber.js:7 constructor"},
{(const void*)w16538, "view.js:9 stamp"},
{(const void*)w16666, "room.js:36 edge"},
{(const void*)w16777, "cars2.js:63 door"},
{(const void*)w16819, "cab.js:61 function"},
{(const void*)w16843, "glass.js:21 function"},
{(const void*)w16950, "scene.js:331 settles"},
{(const void*)w16969, "scene.js:396 function"},
{(const void*)w16974, "scene.js:404 function"},
{(const void*)w16984, "scene.js:443 tyres"},
{(const void*)w16996, "scene.js:533 wall"},
{(const void*)w17145, "strip.js:16 skip"},
{(const void*)w17189, "carbook.js:16 long"},
{(const void*)w17191, "order.js:3 inPlay"},
{(const void*)w17205, "order.js:15 function"},
{(const void*)w17285, "garage.js:89 saw"},
{(const void*)w17288, "ground.js:6 paved2"},
{(const void*)w17325, "crowd.js:132 worry"},
{(const void*)w17383, "crowd.js:264 function"},
{(const void*)w17385, "crowd.js:268 ctxOk"},
{(const void*)w17517, "surroundlife.js:119 function"},
{(const void*)w17650, "surround.js:49 function"},
{(const void*)w17734, "surround.js:137 function"},
{(const void*)w17750, "surround.js:154 function"},
{(const void*)w17860, "station.js:13 landOf2"},
{(const void*)f17960, "station.js:217 G17"},
{(const void*)w18006, "announcer.js:27 function"},
{(const void*)w18317, "roaddock.js:25 function"},
{(const void*)w18478, "tour.js:253 function"},
{(const void*)w18531, "hello.js:36 function"},
{(const void*)w18573, "pad.js:26 get"},
{(const void*)w18633, "story.js:30 lines"},
{(const void*)w18650, "story.js:69 log"},
{(const void*)w18700, "story.js:160 ask"},
{(const void*)w18769, "story.js:279 act"},
{(const void*)w18800, "story.js:334 act"},
{(const void*)w18807, "story.js:346 ask"},
{(const void*)w18812, "story.js:353 only"},
{(const void*)w18878, "story.js:474 function"},
{(const void*)w18916, "career.js:15 money"},
{(const void*)w19078, "career.js:457 rounds"},
{(const void*)w19127, "career.js:495 ok"},
{(const void*)w19147, "career.js:500 title"},
{(const void*)w19210, "career.js:569 function"},
{(const void*)w19378, "career.js:989 function"},
{(const void*)w19401, "career.js:1006 function"},
{(const void*)w19404, "career.js:1007 season"},
{(const void*)w19453, "career.js:1033 engine"},
{(const void*)f19455, "career.js:1035 one9"},
{(const void*)w19516, "careerrun.js:26 function"},
{(const void*)w19582, "shoprudy.js:61 function"},
{(const void*)w19650, "shopmarta.js:32 function"},
{(const void*)w19858, "shopollie.js:180 function"},
{(const void*)w19906, "shophome.js:1 act"},
{(const void*)w19911, "shophome.js:1 homeOf"},
{(const void*)w19974, "shopdrive.js:70 extras2"},
{(const void*)w20025, "shophome.js:88 function"},
{(const void*)w20076, "shophome.js:132 at"},
{(const void*)w20106, "shophome.js:146 function"},
{(const void*)w20165, "shopshed.js:75 tyres"},
{(const void*)w20207, "shopshed.js:114 fell"},
{(const void*)w20220, "shopshed.js:155 function"},
{(const void*)w20267, "shopacts.js:169 function"},
{(const void*)w20297, "shoplife.js:21 function"},
{(const void*)w20462, "shopsound.js:31 function"},
{(const void*)w20488, "shop.js:10 VOICE3"},
{(const void*)w20527, "shop.js:57 things"},
{(const void*)w20580, "shop.js:107 function"},
{(const void*)w20582, "shop.js:108 smoke"},
{(const void*)w20589, "shop.js:113 function"},
{(const void*)w20590, "shop.js:114 function"},
{(const void*)w20658, "shopdeal.js:43 back"},
{(const void*)w20696, "shopdeal.js:109 dataOf"},
{(const void*)w20739, "shopfilm.js:37 hold"},
{(const void*)w20746, "shopfilm.js:43 function"},
{(const void*)w20955, "firstevening.js:179 function"},
{(const void*)w21183, "weekcard.js:122 back"},
{(const void*)w21195, "weekcard.js:130 lend"},
{(const void*)w21209, "weekcard.js:138 function"},
{(const void*)w21249, "weekcard.js:169 van"},
{(const void*)w21296, "weekcard.js:193 function"},
{(const void*)f21340, "storyart.js:34 hand7"},
{(const void*)w21403, "storyart.js:90 live"},
{(const void*)w21427, "storyart.js:99 function"},
{(const void*)w21441, "storyart.js:106 martas"},
{(const void*)w21486, "storyart.js:130 function"},
{(const void*)w21514, "storyart.js:141 live"},
{(const void*)w21558, "storyart.js:173 function"},
{(const void*)w21585, "storyart.js:185 finger"},
{(const void*)w21592, "storyart.js:187 function"},
{(const void*)w21642, "storyart.js:204 live"},
{(const void*)w21653, "storyart.js:207 live"},
{(const void*)w21693, "storyart.js:221 matchbox"},
{(const void*)w21758, "storyview.js:39 hang"},
{(const void*)w21779, "careerview.js:8 coatIn"},
{(const void*)w21816, "careerview.js:82 goto"},
{(const void*)w22022, "main.js:79 burnHow"},
{(const void*)w22092, "main.js:256 function"},
{(const void*)w22302, "main.js:423 way2"},
{(const void*)w22312, "main.js:430 function"},
{(const void*)w22349, "main.js:452 display"},
{(const void*)w22373, "main.js:475 function"},
{(const void*)w22400, "main.js:515 function"},
{(const void*)w22421, "main.js:529 blip"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
