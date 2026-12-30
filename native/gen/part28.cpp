#include "game.hpp"
// function 9196
Value w28(const Call& c) { (void)c;   const Value side7_7200 = c.fn->held_()[0]; const Value X_7199 = c.fn->held_()[1];  Value q2_7201 = c[0]; 
return Value((equal(get(q2_7201, NM(84), SITE(177)), side7_7200) && (std::fabs((num(get(q2_7201, NM(83), SITE(178))) - num(X_7199))) < 7.0)));
}
// art 10416
Value f126(Value K_7918, Value T4_7919, Value o_7920) { Globals& G = *now_; if (missing(o_7920)) o_7920 = Value(object()); 
Box* ox_7938 = box();
Box* P14_7939 = box();
const Value t1175 = K_7918; needObject(t1175); Value c2_7921 = get(t1175, NM(128), SITE(779)); Value css12_7922 = get(t1175, NM(233), SITE(780)); Value mixc16_7923 = get(t1175, NM(234), SITE(781)); Value L3_7924 = get(t1175, NM(171), SITE(782)); bool small11_7925 = !!truthy(get(T4_7919, NM(53), SITE(783))); double m3_7926 = ({ Value t1177 = get(T4_7919, NM(235), SITE(784)); (num(t1177) * num(({ const Value t1176 = get(o_7920, NM(236), SITE(785)); truthy(t1176) ? t1176 : Value(1.0); }))); }); Value dir_7927 = ({ const Value t1178 = get(o_7920, NM(114), SITE(786)); truthy(t1178) ? t1178 : Value(1.0); }); Value x_7928 = ({ Value t1180 = (small11_7925 ? get(T4_7919, NM(7), SITE(787)) : get(T4_7919, NM(83), SITE(788))); add(t1180, Value(((num(({ const Value t1179 = get(o_7920, NM(237), SITE(789)); truthy(t1179) ? t1179 : Value(0.0); })) * m3_7926) * num(dir_7927)))); }); double y_7929 = ({ Value t1182 = get(T4_7919, NM(8), SITE(790)); (num(t1182) - (num(({ const Value t1181 = get(o_7920, NM(238), SITE(791)); truthy(t1181) ? t1181 : Value(0.0); })) * m3_7926)); }); Value ink_7930 = ({ const Value t1183 = get(T4_7919, NM(48), SITE(792)); truthy(t1183) ? t1183 : get(T4_7919, NM(239), SITE(793)); }); Value mat5_7931 = (small11_7925 ? get(T4_7919, NM(161), SITE(794)) : get(T4_7919, NM(240), SITE(795))); Value X_7932 = Value(function(w127, "X", 1, {x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927}, 2)); Value Y_7933 = Value(function(w128, "Y", 1, {Value(y_7929), Value(m3_7926)}, 2)); double w0_7934 = ((m3_7926 > 2.5) ? 1.0 : 0.7); bool edge5_7935 = (m3_7926 > 0.5); Value snow2_7936 = ({ const Value t1184[] = {K_7918}; call(G.snowOn_399, undefined, t1184, uint32_t(1)); }); Value col_7937 = Value(function(w129, "col", 1, {mat5_7931}, 2));
ox_7938->v = Value(0.0);
P14_7939->v = made(SHAPE(20), {Value(m3_7926), X_7932, Y_7933, dir_7927, col_7937, Value(function(w130, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7938), 0)}, 0)), ({ const Value t1185[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7931, undefined, t1185, uint32_t(1)); }), snow2_7936, get(T4_7919, NM(126), SITE(796)), c2_7921, Value(function(w131, "path", 1, {c2_7921, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w132, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), col_7937, c2_7921, Value(edge5_7935), ink_7930, Value(w0_7934), mat5_7931}, 0)), Value(function(w133, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w134, "lines", 1, {ink_7930, Value(w0_7934), c2_7921, X_7932, Y_7933, col_7937, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w135, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926)}, 0)), Value(function(w136, "disc", 4, {c2_7921, X_7932, Y_7933, Value(m3_7926), col_7937, Value(edge5_7935), ink_7930, Value(w0_7934), x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w137, "oval", 5, {c2_7921, X_7932, Y_7933, Value(m3_7926), col_7937, Value(edge5_7935), ink_7930, Value(w0_7934), x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w138, "roof", 1, {snow2_7936, mat5_7931}, 2)), Value(function(w139, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), css12_7922, L3_7924, c2_7921}, 0)), Value(function(w140, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w141, "flood", 1, {L3_7924, Value(reinterpret_cast<uint64_t>(P14_7939), 0), c2_7921, Y_7933, css12_7922, Value(y_7929), Value(m3_7926)}, 0)), Value(function(w142, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926)}, 0)), Value(function(w143, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w144, "panes", 8, {Value(m3_7926), X_7932, dir_7927, Y_7933, c2_7921, css12_7922, mixc16_7923, L3_7924, col_7937, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(y_7929), mat5_7931}, 0)), Value(function(w145, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926), css12_7922, L3_7924, c2_7921}, 0)), Value(function(w147, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w149, "lamp", 2, {L3_7924, css12_7922, c2_7921, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w150, "lamps", 2, {L3_7924, X_7932, Y_7933, c2_7921, css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w152, "shine", 3, {L3_7924, c2_7921, X_7932, Y_7933, Value(m3_7926), css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w153, "smoke", 5, {K_7918, mixc16_7923, L3_7924, c2_7921, X_7932, Value(m3_7926), Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w154, "tree", 3, {Value(m3_7926), K_7918, c2_7921, X_7932, Y_7933, mat5_7931, col_7937, mixc16_7923, ink_7930, L3_7924, css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w156, "text", 4, {Value(m3_7926), c2_7921, K_7918, css12_7922, mixc16_7923, L3_7924, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0))});
return P14_7939->v;
}
Value w126(const Call& c) { (void)c;  return Value(f126(c[0], c[1], c[2])); }
// dim 10492
Value w139(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_7922 = c.fn->held_()[1]; const Value L3_7924 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3];  Value l_7982 = c[0]; Value t1246 = c[1]; if (t1246.undef()) t1246 = Value(0.2); Value a2_7983 = t1246; 
(void)({ const Value t1247 = P14_7939->v; ({ const Value t1248[] = {l_7982}; invoke(t1247, NM(244), SITE(828), t1248, uint32_t(1)); }); });
(void)({ const Value t1250 = ({ const Value t1249[] = {G.BLACK2_395, Value((num(a2_7983) * (0.45 + (0.55 * num(get(L3_7924, NM(263), SITE(829)))))))}; call(css12_7922, undefined, t1249, uint32_t(2)); }); set(c2_7921, NM(25), t1250, SITE(830)); t1250; });
(void)({ const Value t1251 = c2_7921; invoke(t1251, NM(161), SITE(831), nullptr, uint32_t(0)); });
return undefined;
}
// onto 11156
Value f170(Value x_8268, Value f3_8269) { Globals& G = *now_; 
if (!truthy(G.c_408)) {
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1852 = equal(get(G.c_408, NM(312), SITE(1202)), Value(true)); !t1852 ? Value(t1852) : get(x_8268, NM(312), SITE(1203)); }))) {
{
Value was2_8273 = G.c_408;
(void)(G.c_408 = x_8268);
(void)({ const Value t1853 = global(NM(316), SITE(1204)); ({ const Value t1854[] = {x_8268}; invoke(t1853, NM(317), SITE(1205), t1854, uint32_t(1)); }); });
{ Finally fin_1855([&] {
(void)({ const Value t1856 = global(NM(316), SITE(1206)); ({ const Value t1857[] = {x_8268}; invoke(t1856, NM(75), SITE(1207), t1857, uint32_t(1)); }); });
(void)(G.c_408 = was2_8273);
});
{
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
(void)(G.has_421 = false);
Value was_8270 = G.c_408; Value q2_8271 = listed({G.x0_409, G.y0_410, G.x1_411, G.y1_412, G.kx_416, G.ky_417}); Value l_8272 = ({ const Value t1858 = G.stack_418; ({ const Value t1859[] = {Value(0.0)}; invoke(t1858, NM(318), SITE(1208), t1859, uint32_t(1)); }); });
for (Walk t1860(G.NAMES_407); t1860.next();) { Value k_8274 = t1860.now();
(void)({ const Value t1861 = element(G.OWN2_438, k_8274); put(x_8268, k_8274, t1861); t1861; });
}
(void)(G.c_408 = x_8268);
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)(G.kx_416 = (G.ky_417 = Value(1.0)));
{ Finally fin_1862([&] {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
(void)(G.has_421 = false);
for (Walk t1863(G.NAMES_407); t1863.next();) { Value k_8275 = t1863.now();
(void)eraseAt(x_8268, k_8275);
}
(void)(G.c_408 = was_8270);
(void)({ const Value t1864 = q2_8271; const Value t1865 = listOf(t1864); G.x0_409 = element(t1865, 0.0); G.y0_410 = element(t1865, 1.0); G.x1_411 = element(t1865, 2.0); G.y1_412 = element(t1865, 3.0); G.kx_416 = element(t1865, 4.0); G.ky_417 = element(t1865, 5.0); t1864; });
(void)({ const double t1866 = 0.0; set(G.stack_418, NM(54), Value(t1866), SITE(1209)); t1866; });
(void)({ const Value t1867 = G.stack_418; ({ Arr* t1868 = array(1); spread(t1868, l_8272); const Value t1868r = invoke(t1867, NM(2), SITE(1210), t1868->a, uint32_t(t1868->n)); keep(t1868); t1868r; }); });
});
{
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
}
}
// function 11519
Value w184(const Call& c) { (void)c;   const Value c2_8408 = c.fn->held_()[0];  Value p_8467 = c[0]; Value i_8468 = c[1]; 
return ({ const Value t2246 = c2_8408; const Value t2247 = element(t2246, (truthy(i_8468) ? TX(102) : TX(103))); ({ const Value t2248[] = {element(p_8467, 2.0), element(p_8467, 3.0)}; call(t2247, t2246, t2248, uint32_t(2)); }); });
}
// function 19291
Value w329(const Call& c) { (void)c;     Value o_9689 = c[0]; 
return get(o_9689, NM(436), SITE(3051));
}
// function 19329
Value w342(const Call& c) { (void)c;   const Value seen2_9542 = c.fn->held_()[0];  Value q2_9729 = c[0]; 
return ({ const Value t4927 = seen2_9542; ({ const Value t4928[] = {element(q2_9729, 0.0)}; invoke(t4927, NM(57), SITE(3075), t4928, uint32_t(1)); }); });
}
// rake 25730
Value w586(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7895 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.2)), Value(0.05)})}); f556(t7895, 0.028, ({ const Value t7894[] = {TX(368)}; call(tint4_10983, undefined, t7894, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7897 = listed({listed({add(x_10991, Value(0.08)), Value(0.04)}), listed({add(x_10991, Value(0.34)), Value(0.04)})}); f556(t7897, 0.04, ({ const Value t7896[] = {TX(81)}; call(tint4_10983, undefined, t7896, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// natural 29024
Value f742(Value o_11976, Value dry6_11977) { Globals& G = *now_; 
Value r_11978 = ({ const Value t11769[] = {element(o_11976, 0.0)}; call(G.lin_966, undefined, t11769, uint32_t(1)); }); Value g_11979 = ({ const Value t11770[] = {element(o_11976, 1.0)}; call(G.lin_966, undefined, t11770, uint32_t(1)); }); Value b_11980 = ({ const Value t11771[] = {element(o_11976, 2.0)}; call(G.lin_966, undefined, t11771, uint32_t(1)); }); double l_11981 = Jcbrt(({ double t11773 = ({ double t11772 = (0.4122214708 * num(r_11978)); (t11772 + (0.5363325363 * num(g_11979))); }); (t11773 + (0.0514459929 * num(b_11980))); })); double m3_11982 = Jcbrt(({ double t11775 = ({ double t11774 = (0.2119034982 * num(r_11978)); (t11774 + (0.6806995451 * num(g_11979))); }); (t11775 + (0.1073969566 * num(b_11980))); })); double s2_11983 = Jcbrt(({ double t11777 = ({ double t11776 = (0.0883024619 * num(r_11978)); (t11776 + (0.2817188376 * num(g_11979))); }); (t11777 + (0.6299787005 * num(b_11980))); }));
double L3_11984 = (((0.2104542553 * l_11981) + (0.793617785 * m3_11982)) - (0.0040720468 * s2_11983)); double A3_11985 = (((1.9779984951 * l_11981) - (2.428592205 * m3_11982)) + (0.4505937099 * s2_11983)); double B12_11986 = (((0.0259040371 * l_11981) + (0.7827717662 * m3_11982)) - (0.808675766 * s2_11983)); double C5_11987 = Jhypot(A3_11985, B12_11986);
if (((L3_11984 < 0.05) || (C5_11987 < 0.004))) {
return o_11976;
}
double h4_11988 = (std::atan2(B12_11986, A3_11985) / G.DEG_970);
if ((h4_11988 < 0.0)) {
(void)(h4_11988 = (h4_11988 + 360.0));
}
double green4_11989 = ({ Value t11780 = ({ const Value t11778[] = {Value(h4_11988), Value(102.0), Value(112.0)}; call(G.step_968, undefined, t11778, uint32_t(3)); }); (num(t11780) * (1.0 - num(({ const Value t11779[] = {Value(h4_11988), Value(152.0), Value(170.0)}; call(G.step_968, undefined, t11779, uint32_t(3)); })))); }); double wan_11990 = (truthy(dry6_11977) ? ({ Value t11783 = ({ const Value t11781[] = {Value(h4_11988), Value(66.0), Value(78.0)}; call(G.step_968, undefined, t11781, uint32_t(3)); }); (num(t11783) * (1.0 - num(({ const Value t11782[] = {Value(h4_11988), Value(102.0), Value(112.0)}; call(G.step_968, undefined, t11782, uint32_t(3)); })))); }) : 0.0);
if (((green4_11989 + wan_11990) < 0.002)) {
return o_11976;
}
double q2_11991 = (C5_11987 / L3_11984); double q22_11992 = ({ double t11786 = (q2_11991 + ((num(({ const Value t11784[] = {Value(q2_11991), Value(0.095), Value(0.42)}; call(G.knee_969, undefined, t11784, uint32_t(3)); })) - q2_11991) * green4_11989)); (t11786 + ((num(({ const Value t11785[] = {Value(q2_11991), Value(0.075), Value(0.45)}; call(G.knee_969, undefined, t11785, uint32_t(3)); })) - q2_11991) * wan_11990)); }); double h22_11993 = ((h4_11988 > 124.0) ? ({ double t11788 = h4_11988; (t11788 + (({ double t11787 = (124.0 + ((h4_11988 - 124.0) * 0.35)); (t11787 - h4_11988); }) * green4_11989)); }) : h4_11988); double a2_11994 = ((q22_11992 * L3_11984) * std::cos((h22_11993 * G.DEG_970))); double e_11995 = ((q22_11992 * L3_11984) * std::sin((h22_11993 * G.DEG_970)));
double l1_11996 = Jpow(((L3_11984 + (0.3963377774 * a2_11994)) + (0.2158037573 * e_11995)), 3.0); double m1_11997 = Jpow(((L3_11984 - (0.1055613458 * a2_11994)) - (0.0638541728 * e_11995)), 3.0); double s1_11998 = Jpow(((L3_11984 - (0.0894841775 * a2_11994)) - (1.291485548 * e_11995)), 3.0);
return listed({({ const Value t11789[] = {Value((((4.0767416621 * l1_11996) - (3.3077115913 * m1_11997)) + (0.2309699292 * s1_11998)))}; call(G.out2_967, undefined, t11789, uint32_t(1)); }), ({ const Value t11790[] = {Value(((((-1.2684380046) * l1_11996) + (2.6097574011 * m1_11997)) - (0.3413193965 * s1_11998)))}; call(G.out2_967, undefined, t11790, uint32_t(1)); }), ({ const Value t11791[] = {Value(((((-0.0041960863) * l1_11996) - (0.7034186147 * m1_11997)) + (1.707614701 * s1_11998)))}; call(G.out2_967, undefined, t11791, uint32_t(1)); })});
}
// function 29900
Value w778(const Call& c) { (void)c;   const Value a2_12202 = c.fn->held_()[0]; const Value H6_12201 = c.fn->held_()[1];  Value __12228 = c[0]; Value e_12229 = c[1]; 
return listed({listed({add(a2_12202, Value((num(add(e_12229, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12202, Value((num(add(e_12229, Value(1.0))) * 1.4))), H6_12201})});
}
// X 30206
Value w810(const Call& c) { (void)c;   const Value PX_12418 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2];  Value x_12427 = c[0]; 
return ({ const Value t12783[] = {add(get(i_12411, NM(77), SITE(8193)), x_12427), z_12425}; call(PX_12418, undefined, t12783, uint32_t(2)); });
}
// function 30973
Value w858(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value warm15_12644 = c.fn->held_()[2]; const Value i_12627 = c.fn->held_()[3];  Value K2_12666 = c[0]; Value B12_12667 = c[1]; 
return ({ const Value t13308 = ({ const Value t13307 = get(look7_12638, NM(444), SITE(8567)); truthy(t13307) ? t13307 : G.house_6055; }); ({ const Value t13309[] = {K2_12666, B12_12667, look7_12638, P14_12639, warm15_12644, i_12627, G.WC_1085}; call(t13308, undefined, t13309, uint32_t(7)); }); });
}
// function 31560
Value w912(const Call& c) { (void)c;     Value a2_12895 = c[0]; 
return ({ const Value t14170 = a2_12895; ({ const Value t14171[] = {Value(1.0), made(SHAPE(181), {Value(1.7)})}; invoke(t14170, NM(924), SITE(8996), t14171, uint32_t(2)); }); });
}
// function 31674
Value w932(const Call& c) { (void)c;   const Value d_12940 = c.fn->held_()[0]; const Value S37_12938 = c.fn->held_()[1];  Value a2_12942 = c[0]; Value i_12943 = c[1]; 
return ({ const Value t14436 = a2_12942; ({ const Value t14437[] = {({ Value t14438 = add(get(d_12940, NM(7), SITE(9175)), Value(0.8)); add(t14438, Value((num(i_12943) * 0.6))); }), get(S37_12938, NM(108), SITE(9176)), made(SHAPE(191), {Value(true)})}; invoke(t14436, NM(918), SITE(9177), t14437, uint32_t(3)); }); });
}
// function 32149
Value w1016(const Call& c) { (void)c;   const Value s2_13108 = c.fn->held_()[0]; const Value S37_13103 = c.fn->held_()[1];  Value a2_13109 = c[0]; 
return (equal(a2_13109, s2_13108) ? ({ const Value t15444 = a2_13109; ({ const Value t15445[] = {TX(736), Value(8.0), made(SHAPE(104), {TX(994)})}; invoke(t15444, NM(922), SITE(9874), t15445, uint32_t(3)); }); }) : ({ const Value t15446 = a2_13109; ({ const Value t15447[] = {({ const Value t15448 = S37_13103; ({ const Value t15449[] = {TX(974), TX(973), TX(731), TX(926)}; invoke(t15448, NM(919), SITE(9875), t15449, uint32_t(4)); }); }), Value(8.0)}; invoke(t15446, NM(922), SITE(9876), t15447, uint32_t(2)); }); }));
}
// function 32266
Value w1039(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13154 = c[0]; 
return ({ const Value t15696 = Value(function(w1040, "", 0, {d_13154, S37_13147}, 0)); call(t15696, undefined, nullptr, uint32_t(0)); });
}
// bound 36360
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14074 = c[0]; Value a2_14075 = c[1]; Value x_14076 = c[2]; Value t22170 = c[3]; if (t22170.undef()) t22170 = Value(0.34); Value high4_14077 = t22170; 
double d_14078 = (less(x_14076, get(a2_14075, NM(7), SITE(14327)), 1) ? 1.0 : (-1.0));
(void)({ const double t22171 = d_14078; set(a2_14075, NM(114), Value(t22171), SITE(14328)); t22171; });
while ((((num(x_14076) - num(get(a2_14075, NM(7), SITE(14329)))) * d_14078) > 0.05)) {
{
{ double n3_14083 = 0.0;
for (; truthy(({ const bool t22176 = (n3_14083 < 600.0); !t22176 ? Value(t22176) : ({ const Value t22173 = get(S37_14074, NM(873), SITE(14330)); ({ const Value t22174[] = {({ Value t22175 = get(a2_14075, NM(7), SITE(14331)); add(t22175, Value((d_14078 * Jmin(1.8, (std::fabs((num(x_14076) - num(get(a2_14075, NM(7), SITE(14332))))) + 0.3))))); }), get(a2_14075, NM(108), SITE(14333)), get(a2_14075, NM(7), SITE(14334)), get(a2_14075, NM(108), SITE(14335))}; invoke(t22173, NM(941), SITE(14336), t22174, uint32_t(4)); }); }); })); (n3_14083 = (n3_14083 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14079 = 0.0;
Value x02_14080 = get(a2_14075, NM(7), SITE(14337)); double w_14081 = Jmin(1.5, std::fabs((num(x_14076) - num(x02_14080)))); double T4_14082 = (2.0 * std::sqrt(((2.0 * num(high4_14077)) / 1.62)));
(void)({ const Value t22177 = TX(950); set(a2_14075, NM(113), t22177, SITE(14338)); t22177; });
while ((t_14079 < 1.0)) {
{
(void)(t_14079 = Jmin(1.0, ({ double t22178 = t_14079; (t22178 + (num((co_await Rest{undefined})) / T4_14082)); })));
(void)({ const Value t22179 = add(x02_14080, Value(((d_14078 * w_14081) * t_14079))); set(a2_14075, NM(7), t22179, SITE(14339)); t22179; });
(void)({ const double t22182 = ({ double t22181 = ({ double t22180 = (4.0 * num(high4_14077)); (t22180 * t_14079); }); (t22181 * (1.0 - t_14079)); }); set(a2_14075, NM(635), Value(t22182), SITE(14340)); t22182; });
}
}
(void)({ const double t22183 = 0.0; set(a2_14075, NM(635), Value(t22183), SITE(14341)); t22183; });
(void)({ const Value t22184 = TX(61); set(a2_14075, NM(113), t22184, SITE(14342)); t22184; });
(void)(co_await Each{({ const Value t22185 = S37_14074; ({ const Value t22186[] = {Value(0.16)}; invoke(t22185, NM(856), SITE(14343), t22186, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36441
static Sleeper g1402(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14124 = c[0]; 
Value l_14125 = ({ const Value t22392[] = {S37_14124, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group4_1138, undefined, t22392, uint32_t(3)); }); Value m3_14126 = ({ const Value t22393 = S37_14124; ({ const Value t22394[] = {TX(886), TX(12)}; invoke(t22393, NM(920), SITE(14462), t22394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22395 = S37_14124; ({ Arr* t22396 = array(2); t22396->push(({ const Value t22397 = m3_14126; ({ const Value t22398[] = {Value((num(get(S37_14124, NM(7), SITE(14463))) - 3.2)), get(S37_14124, NM(108), SITE(14464)), G.slow3_1137}; invoke(t22397, NM(918), SITE(14465), t22398, uint32_t(3)); }); })); spread(t22396, ({ const Value t22399 = l_14125; ({ const Value t22400[] = {Value(function(w1403, "", 2, {S37_14124}, 2))}; invoke(t22399, NM(16), SITE(14466), t22400, uint32_t(1)); }); })); const Value t22396r = invoke(t22395, NM(270), SITE(14467), t22396->a, uint32_t(t22396->n)); keep(t22396); t22396r; }); })});
(void)({ const double t22401 = 1.0; set(m3_14126, NM(114), Value(t22401), SITE(14468)); t22401; });
Value far7_14127 = ({ const Value t22402 = l_14125; ({ const Value t22403[] = {Value(function(w1404, "", 2, {S37_14124}, 2))}; invoke(t22402, NM(16), SITE(14469), t22403, uint32_t(1)); }); });
for (Walk t22404(far7_14127); t22404.next();) { const Value t22405 = listOf(t22404.now()); Value a2_14133 = element(t22405, 0.0); Value x_14134 = element(t22405, 1.0);
{
(void)(co_await Each{({ const Value t22406[] = {S37_14124, a2_14133, x_14134, Value(0.5)}; call(G.bound_6086, undefined, t22406, uint32_t(4)); })});
(void)({ const double t22407 = (-1.0); set(a2_14133, NM(114), Value(t22407), SITE(14470)); t22407; });
(void)(co_await Each{({ const Value t22408 = a2_14133; ({ const Value t22409[] = {TX(791), Value(1.4)}; invoke(t22408, NM(922), SITE(14471), t22409, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22410 = m3_14126; ({ const Value t22411[] = {TX(974), Value(2.0)}; invoke(t22410, NM(922), SITE(14472), t22411, uint32_t(2)); }); })});
const Value t22414 = listOf(element(({ const Value t22412 = far7_14127; ({ const Value t22413[] = {Value(function(w1405, "", 2, {}, 2))}; invoke(t22412, NM(67), SITE(14473), t22413, uint32_t(1)); }); }), 0.0)); Value w_14128 = element(t22414, 0.0);
(void)(co_await Each{({ const Value t22415 = S37_14124; ({ const Value t22416[] = {({ const Value t22417 = w_14128; ({ const Value t22418[] = {TX(790), Value(2.4)}; invoke(t22417, NM(922), SITE(14474), t22418, uint32_t(2)); }); }), ({ const Value t22419 = m3_14126; ({ const Value t22420[] = {TX(816), Value(2.0)}; invoke(t22419, NM(922), SITE(14475), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(270), SITE(14476), t22416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22421 = S37_14124; ({ Arr* t22422 = array(2); t22422->push(({ const Value t22423 = m3_14126; ({ const Value t22424[] = {Value(1.0), G.slow3_1137}; invoke(t22423, NM(924), SITE(14477), t22424, uint32_t(2)); }); })); spread(t22422, ({ const Value t22425 = l_14125; ({ const Value t22426[] = {Value(function(w1406, "", 1, {}, 2))}; invoke(t22425, NM(16), SITE(14478), t22426, uint32_t(1)); }); })); const Value t22422r = invoke(t22421, NM(270), SITE(14479), t22422->a, uint32_t(t22422->n)); keep(t22422); t22422r; }); })});
co_return undefined;
}
Value w1402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 36793
Value f1462(Value a2_14256) { Globals& G = *now_; 
if (truthy(get(a2_14256, NM(936), SITE(14978)))) {
return ({ const Value t23168 = ({ Value t23167 = G.THING_1151; element(t23167, get(a2_14256, NM(936), SITE(14979))); }); truthy(t23168) ? t23168 : null; });
}
Value k_14257 = ({ const Value t23169 = get(a2_14256, NM(135), SITE(14980)); truthy(t23169) ? t23169 : Value(1.0); });
if (truthy(get(a2_14256, NM(946), SITE(14981)))) {
{
Value B12_14258 = ({ Value t23170 = G.BEASTS_952; element(t23170, get(a2_14256, NM(946), SITE(14982))); }); double h4_14259 = (truthy(B12_14258) ? (num(({ const Value t23172 = get(B12_14258, NM(299), SITE(14983)); truthy(t23172) ? t23172 : ({ const Value t23171[] = {Value(0.2), Value((num(get(B12_14258, NM(428), SITE(14984))) * 0.62))}; call(G.max7_1146, undefined, t23171, uint32_t(2)); }); })) * num(k_14257)) : 0.3);
return listed({Value(h4_14259), ({ const Value t23173[] = {Value(0.1), Value((h4_14259 * 0.3))}; call(G.max7_1146, undefined, t23173, uint32_t(2)); })});
}
}
return (((equal(get(a2_14256, NM(113), SITE(14985)), TX(1216)) || equal(get(a2_14256, NM(458), SITE(14986)), TX(1216))) || equal(get(a2_14256, NM(113), SITE(14987)), TX(629))) ? listed({Value((0.6 * num(k_14257))), Value(0.2)}) : listed({Value((0.22 * num(k_14257))), Value(0.16)}));
}
// neck 39401
Value f1502(double T4_14553, Value q2_14501, Value o_14500, Value c2_14495) { 
double L3_14554 = (({ Value t23838 = get(q2_14501, NM(1001), SITE(15570)); (num(t23838) - num(element(get(q2_14501, NM(221), SITE(15571)), 1.0))); }) * 0.96); Value e_14555 = ({ const Value t23839 = get(o_14500, NM(761), SITE(15572)); truthy(t23839) ? t23839 : Value(0.0); }); Value a2_14556 = (truthy(get(q2_14501, NM(344), SITE(15573))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14554 * 0.12))}), listed({Value(0.1), Value((L3_14554 * 0.55))}), listed({Value(0.14), Value((L3_14554 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14554 * 0.22))}), listed({Value(0.1), Value((L3_14554 * 0.62))}), listed({Value(0.16), Value(L3_14554)})}));
(void)({ const Value t23840 = c2_14495; invoke(t23840, NM(159), SITE(15574), nullptr, uint32_t(0)); });
(void)({ const Value t23841 = c2_14495; ({ Arr* t23842 = array(1); spread(t23842, element(a2_14556, 0.0)); const Value t23842r = invoke(t23841, NM(166), SITE(15575), t23842->a, uint32_t(t23842->n)); keep(t23842); t23842r; }); });
if (truthy(({ const bool t23843 = less(e_14555, Value(0.5), 1); !t23843 ? Value(t23843) : get(q2_14501, NM(344), SITE(15576)); }))) {
{
(void)({ const Value t23844 = c2_14495; ({ const Value t23845[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_14501, NM(221), SITE(15577)), 1.0))) + 0.14))}; invoke(t23844, NM(213), SITE(15578), t23845, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23846 = c2_14495; ({ const Value t23847[] = {element(element(a2_14556, 1.0), 0.0), element(element(a2_14556, 1.0), 1.0), element(element(a2_14556, 2.0), 0.0), element(element(a2_14556, 2.0), 1.0)}; invoke(t23846, NM(212), SITE(15579), t23847, uint32_t(4)); }); });
(void)({ const Value t23848 = c2_14495; ({ const Value t23849[] = {Value((num(element(element(a2_14556, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_14556, 3.0), 1.0)) * 0.86)), element(element(a2_14556, 3.0), 0.0), element(element(a2_14556, 3.0), 1.0)}; invoke(t23848, NM(212), SITE(15580), t23849, uint32_t(4)); }); });
}
}
(void)({ const double t23850 = T4_14553; set(c2_14495, NM(162), Value(t23850), SITE(15581)); t23850; });
(void)({ const Value t23851 = c2_14495; invoke(t23851, NM(163), SITE(15582), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23852 = less(e_14555, Value(0.5), 1); !t23852 ? Value(t23852) : get(q2_14501, NM(344), SITE(15584)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_14501, NM(221), SITE(15583)), 1.0))) + 0.1))}) : element(a2_14556, 3.0));
}
// function 41732
Value w1557(const Call& c) { (void)c;     Value q2_15090 = c[0]; 
return element(q2_15090, 0.0);
}
// function 44280
Value w1579(const Call& c) { (void)c;     Value t_15252 = c[0]; 
return get(t_15252, NM(1025), SITE(16657));
}
// family 47836
Value f1722(Value seed2_16590, Value r_16591, double i_16592, Value W8_16593) { Globals& G = *now_; 
Value key7_16594 = glue({seed2_16590, TX(115), get(r_16591, NM(1186), SITE(18611)), TX(115), Value(i_16592)});
Value l_16595 = ({ const Value t28619 = G.FAM_1428; ({ const Value t28620[] = {key7_16594}; invoke(t28619, NM(176), SITE(18612), t28620, uint32_t(1)); }); });
if (truthy(l_16595)) {
return l_16595;
}
if (less(get(G.FAM_1428, NM(177), SITE(18613)), Value(300.0), 1)) {
(void)({ const Value t28621 = G.FAM_1428; invoke(t28621, NM(178), SITE(18614), nullptr, uint32_t(0)); });
}
Box* n3_16596 = box(Value(0.0));

(void)(l_16595 = Value(array()));
bool cb_16599 = equal(get(r_16591, NM(56), SITE(18615)), TX(1592)); double R3_16600 = (cb_16599 ? (num(W8_16593) * 0.5) : (num(W8_16593) * 0.5));
if (cb_16599) {
{ double e_16605 = 0.0; double m3_16606 = (1.0 + double(i32(f1723(0.0, 2.4, seed2_16590, r_16591, i_16592, n3_16596)) | i32(0.0)));
for (; (e_16605 < m3_16606); (e_16605 = (e_16605 + 1.0))) {
{
double w_16607 = ({ double t28623 = f1723(4600.0, 8200.0, seed2_16590, r_16591, i_16592, n3_16596); (t28623 * (1.0 - (0.22 * e_16605))); });
(void)({ const Value t28624 = l_16595; ({ const Value t28625[] = {listed({TX(1598), Value(({ double t28627 = (num(W8_16593) * 0.1); (t28627 + (R3_16600 * ({ double t28626 = (0.55 + (0.38 * e_16605)); (t28626 + f1723((-0.06), 0.1, seed2_16590, r_16591, i_16592, n3_16596)); }))); })), Value(f1723((-3000.0), 4000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(w_16607), Value(({ double t28628 = f1723(0.62, 1.0, seed2_16590, r_16591, i_16592, n3_16596); (t28628 * (1.0 - (0.16 * e_16605))); })), Value(f1723(850.0, 1000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(0.9)})}; invoke(t28624, NM(2), SITE(18616), t28625, uint32_t(1)); }); });
}
} }
} else {
{ double e_16608 = 0.0; double m3_16609 = double(i32(f1723(0.0, 2.6, seed2_16590, r_16591, i_16592, n3_16596)) | i32(0.0));
for (; (e_16608 < m3_16609); (e_16608 = (e_16608 + 1.0))) {
(void)({ const Value t28630 = l_16595; ({ const Value t28631[] = {listed({TX(1602), Value(({ double t28632 = (((f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) < 0.66) ? 1.0 : (-1.0)) * R3_16600); (t28632 * f1723(0.9, 2.1, seed2_16590, r_16591, i_16592, n3_16596)); })), Value(f1723((-2500.0), 4000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1724(1800.0, 4200.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(0.36, 0.5, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(980.0, 1080.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(0.86)})}; invoke(t28630, NM(2), SITE(18617), t28631, uint32_t(1)); }); });
} }
}
{ double e_16610 = 0.0; double m3_16611 = Jround((cb_16599 ? f1723(5.0, 11.0, seed2_16590, r_16591, i_16592, n3_16596) : f1723(3.0, 7.0, seed2_16590, r_16591, i_16592, n3_16596)));
for (; (e_16610 < m3_16611); (e_16610 = (e_16610 + 1.0))) {
{
double side7_16612 = ((f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) < 0.58) ? 1.0 : (-1.0)); double w_16613 = f1724((cb_16599 ? 900.0 : 480.0), (cb_16599 ? 5200.0 : 2600.0), seed2_16590, r_16591, i_16592, n3_16596);
(void)({ const Value t28634 = l_16595; ({ const Value t28635[] = {listed({TX(1603), Value(({ double t28636 = (cb_16599 ? (num(W8_16593) * 0.1) : 0.0); (t28636 + ((side7_16612 * R3_16600) * f1723((cb_16599 ? 0.5 : 0.8), (cb_16599 ? 1.9 : 3.0), seed2_16590, r_16591, i_16592, n3_16596))); })), Value(f1723((-5000.0), 5000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(w_16613), Value(f1723(0.26, 0.42, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(980.0, 1150.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(0.5, 0.85, seed2_16590, r_16591, i_16592, n3_16596))})}; invoke(t28634, NM(2), SITE(18618), t28635, uint32_t(1)); }); });
}
} }
(void)({ const Value t28637 = G.FAM_1428; ({ const Value t28638[] = {key7_16594, l_16595}; invoke(t28637, NM(179), SITE(18619), t28638, uint32_t(2)); }); });
return l_16595;
}
// list5 52448
Value f1809(double gap3_17263, double k_17264, double share6_17265, Value fn_17266, Value a2_17144, Value b_17145, Value sd_17153, Value top2_17146, Value q2_17130) { Globals& G = *now_; 
{ double i_17267 = std::floor((num(a2_17144) / gap3_17263));
for (; ({ double t29967 = i_17267; (t29967 < (num(b_17145) / gap3_17263)); }); (i_17267 = (i_17267 + 1.0))) {
if (less(({ const Value t29968[] = {sd_17153, Value(k_17264), Value(i_17267)}; call(G.hash_226, undefined, t29968, uint32_t(3)); }), Value(share6_17265), 0)) {
{
double X_17268 = (num(({ double t29970 = i_17267; add(Value(t29970), ({ const Value t29969[] = {sd_17153, Value((k_17264 + 1.0)), Value(i_17267)}; call(G.hash_226, undefined, t29969, uint32_t(3)); })); })) * gap3_17263); Value t_17269 = ({ const Value t29971[] = {Value(X_17268)}; call(top2_17146, undefined, t29971, uint32_t(1)); });
if (((less(Value(X_17268), add(get(q2_17130, NM(95), SITE(19447)), Value(1.0)), 1) && (X_17268 < (num(get(q2_17130, NM(96), SITE(19448))) - 1.0))) && less(t_17269, Value(1.0), 1))) {
(void)({ const Value t29972[] = {Value(X_17268), t_17269, Value(i_17267)}; call(fn_17266, undefined, t29972, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// blob3 52477
Value f1813(Value s2_17294, double dx_17295, double dy_17296, double k_17297, Value m3_17143, Value c2_17132, Value PX_17136, Value z_17142, Value PY_17137, Value world_17138) { Globals& G = *now_; 
const Value t29998 = listOf(s2_17294); Value X_17298 = element(t29998, 0.0); Value v_17299 = element(t29998, 1.0); Value r_17300 = element(t29998, 2.0); Value i_17301 = element(t29998, 3.0); const Value t29999 = listOf(f1808(X_17298, v_17299, PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17302 = element(t29999, 0.0); Value y_17303 = element(t29999, 1.0); double n3_17304 = 6.0; double R3_17305 = ((num(r_17300) * num(m3_17143)) * k_17297);
{ double e_17306 = 0.0;
for (; (e_17306 <= n3_17304); (e_17306 = (e_17306 + 1.0))) {
{
Value w_17307 = ({ double t30003 = ({ double t30001 = (e_17306 / n3_17304); (t30001 * G.TAU30_1593); }); add(Value(t30003), ({ const Value t30002[] = {i_17301, Value(5.0)}; call(G.hash_226, undefined, t30002, uint32_t(2)); })); }); double l_17308 = (R3_17305 * (0.82 + (0.3 * num(({ const Value t30004[] = {i_17301, Value(Jmod(e_17306, n3_17304))}; call(G.hash_226, undefined, t30004, uint32_t(2)); }))))); Value px3_17309 = add(add(x_17302, Value((dx_17295 * num(m3_17143)))), Value(((std::cos(num(w_17307)) * l_17308) * 1.25))); Value py2_17310 = add(add(y_17303, Value((dy_17296 * num(m3_17143)))), Value(((std::sin(num(w_17307)) * l_17308) * 0.82)));
if (truthy(e_17306)) { (void)({ const Value t30005 = c2_17132; ({ const Value t30006[] = {px3_17309, py2_17310}; invoke(t30005, NM(165), SITE(19456), t30006, uint32_t(2)); }); });
 } else { (void)({ const Value t30007 = c2_17132; ({ const Value t30008[] = {px3_17309, py2_17310}; invoke(t30007, NM(166), SITE(19457), t30008, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 53252
Value w1903(const Call& c) { (void)c;     Value q2_17858 = c[0]; 
return Value(less(get(q2_17858, NM(505), SITE(20044)), Value(0.02), 1));
}
// function 56684
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19567 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19588 = c[0]; 
return ({ const Value t35804[] = {({ const Value t35805[] = {({ Value t35808 = get(i_19567, NM(108), SITE(22996)); f2236(t35808, ({ const Value t35806 = L3_18630->v; ({ const Value t35807[] = {q2_19588}; invoke(t35806, NM(377), SITE(22997), t35807, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22998)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22999))))))}; call(G.mixc2_1629, undefined, t35805, uint32_t(3)); })}; call(G.css2_1628, undefined, t35804, uint32_t(1)); });
}
// dim12 57429
Value f2101(Value q2_19893, Value a2_19894, Box* tone3_18672, Value z_19884, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19894)) a2_19894 = Value(0.0); 
return ({ const Value t36372[] = {({ const Value t36373[] = {({ const Value t36374[] = {f2236(z_19884, ({ const Value t36375 = L3_18630->v; ({ const Value t36376[] = {({ const Value t36377[] = {q2_19893}; call(G.hex3_1627, undefined, t36377, uint32_t(1)); })}; invoke(t36375, NM(267), SITE(23335), t36376, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23336)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23337)))))}; call(G.mixc2_1629, undefined, t36374, uint32_t(3)); }), G.BLACK7_1705, a2_19894}; call(G.mixc2_1629, undefined, t36373, uint32_t(3)); })}; call(G.css2_1628, undefined, t36372, uint32_t(1)); });
}
Value w2101(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19884 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2101(c[0], c[1], tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// function 58176
Value w2160(const Call& c) { (void)c;   Box* X_20255 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20266 = c[0]; 
return Value((((equal(get(i_20266, NM(56), SITE(23853)), TX(47)) || equal(get(i_20266, NM(56), SITE(23854)), TX(56))) && ({ Value t37339 = X_20255->v; less(t37339, Value((num(get(i_20266, NM(77), SITE(23855))) - 5.0)), 1); })) && ({ Value t37340 = X_20255->v; less(t37340, add(get(i_20266, NM(75), SITE(23856)), Value(5.0)), 0); })));
}
// pump 58378
Value f2170(double x_20349, Value y_20350, Value a2_20351, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37600 = c2_18573->v; ({ const Value t37599 = ({ const Value t37598[] = {G.WHITE8_1702, a2_20351}; call(G.css2_1628, undefined, t37598, uint32_t(2)); }); set(t37600, NM(25), t37599, SITE(24038)); t37599; }); });
(void)({ const Value t37601 = c2_18573->v; ({ const Value t37602[] = {Value((x_20349 - 3.0)), Value((num(y_20350) - 5.0)), Value(5.4), Value(10.0)}; invoke(t37601, NM(44), SITE(24039), t37602, uint32_t(4)); }); });
(void)({ const Value t37603 = TX(1847); set(c2_18573->v, NM(25), t37603, SITE(24040)); t37603; });
(void)({ const Value t37604 = c2_18573->v; ({ const Value t37605[] = {Value((x_20349 - 2.0)), Value((num(y_20350) - 3.8)), Value(3.4), Value(2.6)}; invoke(t37604, NM(44), SITE(24041), t37605, uint32_t(4)); }); });
(void)({ Value t37608 = c2_18573->v; ({ const Value t37607 = ({ const Value t37606[] = {G.WHITE8_1702, a2_20351}; call(G.css2_1628, undefined, t37606, uint32_t(2)); }); set(t37608, NM(158), t37607, SITE(24042)); t37607; }); });
(void)({ const double t37609 = 1.0; set(c2_18573->v, NM(162), Value(t37609), SITE(24043)); t37609; });
(void)({ const Value t37610 = c2_18573->v; invoke(t37610, NM(159), SITE(24044), nullptr, uint32_t(0)); });
(void)({ const Value t37611 = c2_18573->v; ({ const Value t37612[] = {Value((x_20349 + 2.4)), add(y_20350, Value(1.0))}; invoke(t37611, NM(166), SITE(24045), t37612, uint32_t(2)); }); });
(void)({ const Value t37613 = c2_18573->v; ({ const Value t37614[] = {Value((x_20349 + 4.0)), add(y_20350, Value(1.0))}; invoke(t37613, NM(165), SITE(24046), t37614, uint32_t(2)); }); });
(void)({ const Value t37615 = c2_18573->v; ({ const Value t37616[] = {Value((x_20349 + 4.0)), Value((num(y_20350) - 3.0))}; invoke(t37615, NM(165), SITE(24047), t37616, uint32_t(2)); }); });
(void)({ const Value t37617 = c2_18573->v; ({ const Value t37618[] = {Value((x_20349 + 3.0)), Value((num(y_20350) - 4.4))}; invoke(t37617, NM(165), SITE(24048), t37618, uint32_t(2)); }); });
(void)({ const Value t37619 = c2_18573->v; invoke(t37619, NM(163), SITE(24049), nullptr, uint32_t(0)); });
return undefined;
}
// more7 58483
Value f2183(Value art2_20435, Box* c2_18573, Value o_20412, Box* PX_18609, Value z_20413, Box* PY_18610, Value H6_20414, double m3_20416, Box* L3_18630, Box* time_18588, Value ink_20421, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, double kin4_20417, Box* tone3_18672, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { 
return ({ Value t37877 = c2_18573->v; Value t37878 = f2216(get(o_20412, NM(77), SITE(24245)), z_20413, carX_18604, s2_18596, f3_18594, dz_18586); double t37879 = f2217(({ const Value t37873[] = {get(o_20412, NM(77), SITE(24246))}; call(H6_20414, undefined, t37873, uint32_t(1)); }), z_20413, yh_18606, H0_18603, f3_18594, dz_18586); double t37880 = std::atan((({ Value t37876 = ({ const Value t37874[] = {add(get(o_20412, NM(77), SITE(24247)), Value(1.0))}; call(H6_20414, undefined, t37874, uint32_t(1)); }); (num(t37876) - num(({ const Value t37875[] = {Value((num(get(o_20412, NM(77), SITE(24248))) - 1.0))}; call(H6_20414, undefined, t37875, uint32_t(1)); }))); }) / 2.0)); Value t37881 = get(L3_18630->v, NM(203), SITE(24249)); f492(t37877, o_20412, t37878, t37879, m3_20416, t37880, t37881, time_18588->v, art2_20435, ink_20421, Value(function(w2184, "", 1, {Value(kin4_20417), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_20413, Value(reinterpret_cast<uint64_t>(L3_18630), 0), o_20412, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))); });
}
// function 58918
Value w2213(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; const Value q2_20504 = c.fn->held_()[2]; const Value A4_20654 = c.fn->held_()[3]; const Value B13_20655 = c.fn->held_()[4]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20521 = num(c.fn->held_()[6]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20522 = num(c.fn->held_()[8]); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20683 = c[0]; Value i_20684 = c[1]; 
return ({ const Value t38502 = c2_18573->v; const Value t38503 = element(t38502, (truthy(i_20684) ? TX(102) : TX(103))); ({ Arr* t38504 = array(1); spread(t38504, f2211(X_20683, Value(f2210(X_20683, world_18575, q2_20504, A4_20654, B13_20655)), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38504r = call(t38503, t38502, t38504->a, uint32_t(t38504->n)); keep(t38504); t38504r; }); });
}
// draw 55554
Value w2277(const Call& c) { (void)c;   const Value b_20905 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f180(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), b_20905);
}
// function 59016
Value w2331(const Call& c) { (void)c;   const Value x_21173 = c.fn->held_()[0]; const Value dir_21166 = c.fn->held_()[1]; const Value a2_21204 = c.fn->held_()[2]; const double lean5_21185 = num(c.fn->held_()[3]);  Value b_21205 = c[0]; 
return ({ Value t39078 = add(x_21173, Value((num(dir_21166) * num(a2_21204)))); add(t39078, Value((lean5_21185 * num(b_21205)))); });
}
// function 62530
Value w2420(const Call& c) { (void)c;     Value q2_21747 = c[0]; 
return Value((truthy(get(q2_21747, NM(1067), SITE(25797))) ? 1.0 : 0.0));
}
// function 64017
Value w2462(const Call& c) { (void)c;   const Value c2_22015 = c.fn->held_()[0];  const Value t40890 = listOf(c[0]); Value x_22026 = element(t40890, 0.0); Value y_22027 = element(t40890, 1.0); Value e_22028 = c[1]; 
return ({ const Value t40891 = c2_22015; const Value t40892 = element(t40891, (truthy(e_22028) ? TX(102) : TX(103))); ({ const Value t40893[] = {x_22026, y_22027}; call(t40892, t40891, t40893, uint32_t(2)); }); });
}
// on13 69250
double f2574(double X_22824, Value K_22807, Value zr_22808) { 
Value w_22825 = get(K_22807, NM(119), SITE(27178)); Value c2_22826 = ({ const Value t42581 = w_22825; ({ const Value t42582[] = {Value(X_22824)}; invoke(t42581, NM(87), SITE(27179), t42582, uint32_t(1)); }); }); Value R3_22827 = ({ Value t42583 = get(K_22807, NM(372), SITE(27180)); element(t42583, get(c2_22826, NM(89), SITE(27181))); });
if (!truthy(get(R3_22827, NM(1540), SITE(27182)))) {
return 0.0;
}
if (less(get(R3_22827, NM(1540), SITE(27183)), zr_22808, 2)) {
return 1.0;
}
if (!truthy(get(R3_22827, NM(414), SITE(27184)))) {
return 0.0;
}
Value CITY2_22828 = listed({TX(38), TX(1922), TX(1906)}); double d_22829 = (truthy(({ const Value t42588 = CITY2_22828; ({ const Value t42589[] = {get(({ const Value t42590 = w_22825; ({ const Value t42591[] = {add(get(c2_22826, NM(75), SITE(27191)), Value(1.0))}; invoke(t42590, NM(87), SITE(27192), t42591, uint32_t(1)); }); }), NM(89), SITE(27193))}; invoke(t42588, NM(277), SITE(27194), t42589, uint32_t(1)); }); })) ? (num(get(c2_22826, NM(75), SITE(27185))) - X_22824) : (truthy(({ const Value t42584 = CITY2_22828; ({ const Value t42585[] = {get(({ const Value t42586 = w_22825; ({ const Value t42587[] = {Value((num(get(c2_22826, NM(98), SITE(27187))) - 1.0))}; invoke(t42586, NM(87), SITE(27188), t42587, uint32_t(1)); }); }), NM(89), SITE(27189))}; invoke(t42584, NM(277), SITE(27190), t42585, uint32_t(1)); }); })) ? (X_22824 - num(get(c2_22826, NM(98), SITE(27186)))) : 1000000000.0));
return (less(Value(d_22829), element(made(SHAPE(431), {Value(5200.0), Value(1700.0)}), zr_22808), 0) ? 1.0 : 0.0);
}
// rail 69290
Value f2582(Value K_22861) { Globals& G = *now_; 
double z_22862 = 98.0; double m3_22864 = ({ Value t42624 = get(K_22861, NM(181), SITE(27208)); (num(t42624) / num(add(Value(z_22862), get(K_22861, NM(285), SITE(27209))))); }); Value xl_22865 = ({ const Value t42625 = K_22861; ({ const Value t42626[] = {get(K_22861, NM(77), SITE(27210)), Value(z_22862)}; invoke(t42625, NM(296), SITE(27211), t42626, uint32_t(2)); }); }); double Xa_22866 = ({ Value t42627 = get(K_22861, NM(77), SITE(27212)); (num(t42627) - (((num(xl_22865) - num(get(get(K_22861, NM(82), SITE(27213)), NM(7), SITE(27214)))) + 20.0) / m3_22864)); }); Value Xb_22867 = ({ Value t42628 = get(K_22861, NM(77), SITE(27215)); add(t42628, Value(((num(add(get(K_22861, NM(300), SITE(27216)), Value(20.0))) - num(xl_22865)) / m3_22864))); });
Value t_22868 = ({ const Value t42629 = get(K_22861, NM(197), SITE(27217)); ({ const Value t42630[] = {Value(function(w2584, "", 1, {Value(Xa_22866), Xb_22867}, 2))}; invoke(t42629, NM(355), SITE(27218), t42630, uint32_t(1)); }); });
if ((!truthy(t_22868) || !truthy(f2583((num(({ Value t42631 = get(t_22868, NM(77), SITE(27219)); add(t42631, get(t_22868, NM(75), SITE(27220))); })) / 2.0), K_22861)))) {
return undefined;
}
double a2_22869 = Jmax(Xa_22866, num(add(get(t_22868, NM(77), SITE(27221)), Value(260.0)))); double b_22870 = Jmin(num(Xb_22867), (num(get(t_22868, NM(75), SITE(27222))) - 260.0));
if ((b_22870 <= a2_22869)) {
return undefined;
}
Value hid_22871 = Value(function(w2585, "hid", 1, {K_22861}, 2)); Value P14_22873 = f126(K_22861, made(SHAPE(33), {({ const Value t42632 = K_22861; ({ const Value t42633[] = {get(K_22861, NM(77), SITE(27223)), Value(z_22862)}; invoke(t42632, NM(296), SITE(27224), t42633, uint32_t(2)); }); }), ({ const Value t42634 = K_22861; ({ const Value t42635[] = {({ const Value t42636 = get(K_22861, NM(119), SITE(27225)); ({ const Value t42637[] = {get(K_22861, NM(77), SITE(27226))}; invoke(t42636, NM(40), SITE(27227), t42637, uint32_t(1)); }); }), Value(z_22862)}; invoke(t42634, NM(297), SITE(27228), t42635, uint32_t(2)); }); }), Value(m3_22864), ({ const Value t42638[] = {K_22861, Value(z_22862)}; call(G.near23_1823, undefined, t42638, uint32_t(2)); }), ({ const Value t42639 = K_22861; ({ const Value t42640[] = {get(K_22861, NM(48), SITE(27229)), Value(0.5)}; invoke(t42639, NM(233), SITE(27230), t42640, uint32_t(2)); }); }), Value(function(w2588, "r", 0, {}, 2))}), undefined); Value q2_22874 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_22871; undefined; });
double n3_22876 = std::ceil(((b_22870 - a2_22869) / 10.0)); Value l_22877 = ({ const Value t42641[] = {Value(n3_22876), Value(function(w2590, "", 1, {Value(a2_22869), Value(b_22870)}, 2))}; call(G.ring_2093, undefined, t42641, uint32_t(2)); });
{ double X_22887 = (std::ceil((a2_22869 / 32.0)) * 32.0);
for (; (X_22887 < b_22870); (void)(X_22887 = (X_22887 + 32.0))) {
(void)({ const Value t42643 = P14_22873; ({ const Value t42644[] = {listed({listed({Value((({ double t42645 = X_22887; (t42645 - num(get(K_22861, NM(77), SITE(27231)))); }) - 0.55)), Value((f2589(Value(X_22887), K_22861) - 2.0))}), listed({Value((({ double t42646 = X_22887; (t42646 - num(get(K_22861, NM(77), SITE(27232)))); }) - 0.55)), Value((({ double t42647 = f2589(Value(X_22887), K_22861); (t42647 + f2587(Value(X_22887), K_22861)); }) - 1.2))}), listed({Value((({ double t42648 = X_22887; (t42648 - num(get(K_22861, NM(77), SITE(27233)))); }) + 0.55)), Value((({ double t42649 = f2589(Value(X_22887), K_22861); (t42649 + f2587(Value(X_22887), K_22861)); }) - 1.2))}), listed({Value((({ double t42650 = X_22887; (t42650 - num(get(K_22861, NM(77), SITE(27234)))); }) + 0.55)), Value((f2589(Value(X_22887), K_22861) - 2.0))})}), q2_22874}; invoke(t42643, NM(245), SITE(27235), t42644, uint32_t(2)); }); });
} }
(void)({ const Value t42651 = P14_22873; ({ const Value t42652[] = {({ Arr* t42653 = array(2); spread(t42653, ({ const Value t42654 = l_22877; ({ const Value t42655[] = {Value(function(w2591, "", 1, {K_22861}, 2))}; invoke(t42654, NM(16), SITE(27236), t42655, uint32_t(1)); }); })); spread(t42653, ({ const Value t42658 = ({ const Value t42657 = ({ const Value t42656 = l_22877; invoke(t42656, NM(211), SITE(27237), nullptr, uint32_t(0)); }); invoke(t42657, NM(201), SITE(27238), nullptr, uint32_t(0)); }); ({ const Value t42659[] = {Value(function(w2592, "", 1, {K_22861}, 2))}; invoke(t42658, NM(16), SITE(27239), t42659, uint32_t(1)); }); })); Value{t42653}; }), q2_22874}; invoke(t42651, NM(245), SITE(27240), t42652, uint32_t(2)); }); });
for (Walk t42660(listed({listed({add(get(t_22868, NM(77), SITE(27241)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_22868, NM(75), SITE(27242))) - 260.0)), Value((-1.0))})})); t42660.next();) { const Value t42661 = listOf(t42660.now()); Value X_22890 = element(t42661, 0.0); Value d_22891 = element(t42661, 1.0);
if ((less(X_22890, Value((Xa_22866 - 30.0)), 1) && less(X_22890, add(Xb_22867, Value(30.0)), 0))) {
{
double x_22892 = ({ double t42662 = (num(X_22890) - num(get(K_22861, NM(77), SITE(27243)))); (t42662 + (less(d_22891, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_22893 = f2589(X_22890, K_22861);
(void)({ const Value t42663 = P14_22873; ({ const Value t42664[] = {Value(x_22892), Value((y_22893 - 2.0)), Value(18.0), Value((f2587(X_22890, K_22861) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t42663, NM(82), SITE(27244), t42664, uint32_t(5)); }); });
(void)({ const Value t42665 = P14_22873; ({ const Value t42666[] = {Value((x_22892 - 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t42665, NM(82), SITE(27245), t42666, uint32_t(5)); }); });
(void)({ const Value t42667 = P14_22873; ({ const Value t42668[] = {listed({listed({listed({Value((x_22892 + 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) - 1.6))}), listed({Value((x_22892 + 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.8))})}), listed({listed({Value((x_22892 + 17.0)), Value(((y_22893 + f2587(X_22890, K_22861)) - 1.6))}), listed({Value((x_22892 + 17.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.8))})})}), get(P14_22873, NM(239), SITE(27246)), Value(1.2)}; invoke(t42667, NM(246), SITE(27247), t42668, uint32_t(3)); }); });
(void)({ const Value t42669 = P14_22873; ({ const Value t42670[] = {Value((x_22892 + 1.4)), Value((y_22893 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(432), {Value(0.8)})}; invoke(t42669, NM(254), SITE(27248), t42670, uint32_t(10)); }); });
}
}
}
double c2_22878 = (num(({ Value t42671 = get(t_22868, NM(77), SITE(27249)); add(t42671, get(t_22868, NM(75), SITE(27250))); })) / 2.0); double way3_22879 = (({ Value t42672 = get(t_22868, NM(75), SITE(27251)); (num(t42672) - num(get(t_22868, NM(77), SITE(27252)))); }) + 500.0);
for (Walk t42673(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t42673.next();) { const Value t42674 = listOf(t42673.now()); Value dir_22894 = element(t42674, 0.0); Value ph_22895 = element(t42674, 1.0);
{
Value X_22896 = add(Value(c2_22878), ({ const Value t42675[] = {K_22861, Value(way3_22879), Value(14.0), ph_22895, dir_22894}; call(G.run_400, undefined, t42675, uint32_t(5)); }));
if (((less(X_22896, Value((a2_22869 - 30.0)), 0) || less(X_22896, Value((b_22870 + 30.0)), 1)) || ({ double t42677 = std::fabs((num(X_22896) - c2_22878)); (t42677 > ((({ Value t42676 = get(t_22868, NM(75), SITE(27253)); (num(t42676) - num(get(t_22868, NM(77), SITE(27254)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_22897 = 0.0;
for (; (e_22897 < 4.0); (e_22897 = (e_22897 + 1.0))) {
{
double x_22898 = ({ double t42679 = (num(X_22896) - num(get(K_22861, NM(77), SITE(27255)))); (t42679 + ((e_22897 - 1.5) * 9.6)); }); double y_22899 = (({ double t42680 = f2589(X_22896, K_22861); (t42680 + f2587(X_22896, K_22861)); }) - 0.9); double w_22900 = 9.2;
(void)({ const Value t42681 = P14_22873; ({ const Value t42682[] = {listed({listed({Value((x_22898 - (w_22900 / 2.0))), Value(y_22899)}), listed({Value(((x_22898 - (w_22900 / 2.0)) - ((less(dir_22894, Value(0.0), 0) && !truthy(e_22897)) ? 1.6 : 0.0))), Value((y_22899 + 1.6))}), listed({Value((x_22898 - (w_22900 / 2.0))), Value((y_22899 + 3.7))}), listed({Value((x_22898 + (w_22900 / 2.0))), Value((y_22899 + 3.7))}), listed({Value(((x_22898 + (w_22900 / 2.0)) + ((less(dir_22894, Value(0.0), 1) && (e_22897 == 3.0)) ? 1.6 : 0.0))), Value((y_22899 + 1.6))}), listed({Value((x_22898 + (w_22900 / 2.0))), Value(y_22899)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t42681, NM(245), SITE(27256), t42682, uint32_t(2)); }); });
(void)({ const Value t42683 = P14_22873; ({ const Value t42684[] = {Value(((x_22898 - (w_22900 / 2.0)) + 0.5)), Value((y_22899 + 1.7)), Value((w_22900 - 1.0)), Value(1.3), ({ const Value t42685 = K_22861; ({ const Value t42686[] = {({ const Value t42687 = K_22861; ({ const Value t42688[] = {({ const Value t42689 = get(K_22861, NM(171), SITE(27257)); ({ const Value t42690[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t42689, NM(267), SITE(27258), t42690, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t42691 = get(K_22861, NM(171), SITE(27259)); ({ const Value t42692[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t42691, NM(101), SITE(27260), t42692, uint32_t(4)); }); }))))}; invoke(t42687, NM(234), SITE(27261), t42688, uint32_t(3)); }); })}; invoke(t42685, NM(233), SITE(27262), t42686, uint32_t(1)); }); }), Value(false)}; invoke(t42683, NM(82), SITE(27263), t42684, uint32_t(6)); }); });
(void)({ const Value t42693 = P14_22873; ({ const Value t42694[] = {Value((x_22898 - (w_22900 / 2.0))), Value((y_22899 + 0.7)), Value(w_22900), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t42693, NM(82), SITE(27264), t42694, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// stallRow 72249
Value f2680(Value K_23602, Value o_23603) { Globals& G = *now_; 
const Value t44120 = K_23602; needObject(t44120); Value world_23604 = get(t44120, NM(119), SITE(28151)); Value box10_23605 = get(t44120, NM(82), SITE(28152)); Value right_23606 = get(t44120, NM(300), SITE(28153)); Value PX_23607 = get(t44120, NM(296), SITE(28154)); Value around_23608 = get(t44120, NM(197), SITE(28155)); Value z_23609 = ({ const Value t44121 = get(o_23603, NM(108), SITE(28156)); truthy(t44121) ? t44121 : Value(47.0); }); double m3_23610 = ({ Value t44122 = get(K_23602, NM(181), SITE(28157)); (num(t44122) / num(add(z_23609, get(K_23602, NM(285), SITE(28158))))); }); Value G16_23611 = ({ const Value t44123 = get(o_23603, NM(425), SITE(28159)); truthy(t44123) ? t44123 : Value(5.4); }); Value sd_23612 = ({ const Value t44124 = get(o_23603, NM(106), SITE(28160)); truthy(t44124) ? t44124 : Value(2700.0); }); Value xl_23613 = ({ const Value t44125[] = {get(K_23602, NM(77), SITE(28161)), z_23609}; call(PX_23607, undefined, t44125, uint32_t(2)); }); double a2_23614 = (std::floor((({ Value t44126 = get(K_23602, NM(77), SITE(28162)); (num(t44126) - ((num(xl_23613) - num(get(box10_23605, NM(7), SITE(28163)))) / m3_23610)); }) / num(G16_23611))) - 1.0); double b_23615 = (std::ceil((num(({ Value t44127 = get(K_23602, NM(77), SITE(28164)); add(t44127, Value(((num(right_23606) - num(xl_23613)) / m3_23610))); })) / num(G16_23611))) + 1.0);
(void)({ const double t44128 = 0.9; set(get(K_23602, NM(128), SITE(28165)), NM(162), Value(t44128), SITE(28166)); t44128; });
(void)({ const Value t44129 = TX(82); set(get(K_23602, NM(128), SITE(28167)), NM(156), t44129, SITE(28168)); t44129; });
{ double i_23616 = a2_23614;
for (; (i_23616 <= b_23615); (i_23616 = (i_23616 + 1.0))) {
{
double X_23617 = (({ double t44133 = (i_23616 + 0.5); (t44133 + ({ double t44132 = (truthy(get(get(K_23602, NM(121), SITE(28169)), NM(1342), SITE(28170))) ? 0.0 : 0.24); (t44132 * (num(({ const Value t44131[] = {get(world_23604, NM(106), SITE(28171)), sd_23612, Value(i_23616)}; call(G.hash_226, undefined, t44131, uint32_t(3)); })) - 0.5)); })); }) * num(G16_23611)); Value t_23618 = ({ const Value t44134 = around_23608; ({ const Value t44135[] = {Value(function(w2681, "", 1, {Value(X_23617)}, 2))}; invoke(t44134, NM(355), SITE(28172), t44135, uint32_t(1)); }); });
if (!truthy(t_23618)) {
continue;
}
Value kinds4_23619 = ({ const Value t44136 = o_23603; ({ const Value t44137[] = {({ Value t44140 = get(K_23602, NM(372), SITE(28173)); element(t44140, get(({ const Value t44138 = world_23604; ({ const Value t44139[] = {Value(X_23617)}; invoke(t44138, NM(87), SITE(28174), t44139, uint32_t(1)); }); }), NM(89), SITE(28175))); })}; invoke(t44136, NM(1549), SITE(28176), t44137, uint32_t(1)); }); });
if (!truthy(kinds4_23619)) {
continue;
}
Value crowd4_23620 = ({ const Value t44141[] = {({ const Value t44142[] = {get(world_23604, NM(106), SITE(28177)), add(sd_23612, Value(1.0)), Value((X_23617 / 210.0))}; call(G.noise_227, undefined, t44142, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_225, undefined, t44141, uint32_t(3)); });
if (truthy(({ const bool t44154 = (({ Value t44149 = ({ const Value t44143[] = {get(world_23604, NM(106), SITE(28178)), add(sd_23612, Value(2.0)), Value(i_23616)}; call(G.hash_226, undefined, t44143, uint32_t(3)); }); less(t44149, Value(({ Value t44148 = ({ const Value t44144 = get(o_23603, NM(470), SITE(28179)); !t44144.none() ? t44144 : Value(0.86); }); (num(t44148) * num(({ Value t44147 = ({ const Value t44145 = get(o_23603, NM(1550), SITE(28180)); !t44145.none() ? t44145 : Value(0.22); }); add(t44147, Value(((1.0 - num(({ const Value t44146 = get(o_23603, NM(1550), SITE(28181)); !t44146.none() ? t44146 : Value(0.22); }))) * num(crowd4_23620)))); }))); })), 1); }) || !truthy(({ const Value t44150 = K_23602; ({ const Value t44151[] = {Value(X_23617), Value(((num(G16_23611) * 0.6) + 9.0))}; invoke(t44150, NM(305), SITE(28182), t44151, uint32_t(2)); }); }))); t44154 ? Value(t44154) : ({ const Value t44152 = around_23608; ({ const Value t44153[] = {Value(function(w2682, "", 1, {Value(X_23617), o_23603, G16_23611}, 2))}; invoke(t44152, NM(55), SITE(28183), t44153, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_23621 = lengthOf(kinds4_23619, SITE(28184)); double R3_23622 = std::floor((i_23616 / num(n3_23621))); double e_23623 = Jmod(num(add(Value(Jmod(i_23616, num(n3_23621))), n3_23621)), num(n3_23621)); double off3_23624 = double(i32((num(({ const Value t44155[] = {get(world_23604, NM(106), SITE(28185)), add(sd_23612, Value(3.0)), Value(R3_23622)}; call(G.hash_226, undefined, t44155, uint32_t(3)); })) * num(n3_23621))) | i32(0.0)); Value step4_23625 = ({ const Value t44156 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t44157[] = {Value(function(w2683, "", 1, {n3_23621}, 2))}; invoke(t44156, NM(355), SITE(28186), t44157, uint32_t(1)); }); }); Value name_23626 = element(kinds4_23619, Jmod(((e_23623 * num(step4_23625)) + off3_23624), num(n3_23621))); Value S37_23627 = ({ double t44158 = double(i32(num(add(Value((i_23616 * 7.0)), sd_23612))) & i32(65535.0)); f2664(K_23602, Value(X_23617), z_23609, t44158, made(SHAPE(440), {get(o_23603, NM(125), SITE(28187)), get(o_23603, NM(382), SITE(28188))})); }); Value alone_23628 = get(get(K_23602, NM(121), SITE(28189)), NM(1342), SITE(28190));
if (truthy(alone_23628)) {
{
(void)({ const Value t44159 = get(K_23602, NM(128), SITE(28191)); invoke(t44159, NM(31), SITE(28192), nullptr, uint32_t(0)); });
(void)({ const Value t44160 = get(K_23602, NM(128), SITE(28193)); invoke(t44160, NM(159), SITE(28194), nullptr, uint32_t(0)); });
(void)({ const Value t44161 = get(K_23602, NM(128), SITE(28195)); ({ const Value t44162[] = {({ const Value t44163[] = {Value((i_23616 * num(G16_23611))), z_23609}; call(PX_23607, undefined, t44163, uint32_t(2)); }), Value((num(get(box10_23605, NM(8), SITE(28196))) - 4000.0)), Value((num(G16_23611) * m3_23610)), Value(9000.0)}; invoke(t44161, NM(214), SITE(28197), t44162, uint32_t(4)); }); });
(void)({ const Value t44164 = get(K_23602, NM(128), SITE(28198)); invoke(t44164, NM(290), SITE(28199), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44165 = get(o_23603, NM(307), SITE(28200)); const Value t44166 = element(t44165, name_23626); ({ const Value t44167[] = {S37_23627}; call(t44166, t44165, t44167, uint32_t(1)); }); });
if (less(({ const Value t44168 = S37_23627; ({ const Value t44169[] = {Value(77.0)}; invoke(t44168, NM(126), SITE(28201), t44169, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t44170 = S37_23627; ({ const Value t44171[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t44170, NM(1548), SITE(28202), t44171, uint32_t(3)); }); });
}
if (truthy(alone_23628)) {
(void)({ const Value t44172 = get(K_23602, NM(128), SITE(28203)); invoke(t44172, NM(38), SITE(28204), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 73279
Value w2721(const Call& c) { (void)c;   const Value stacks2_23842 = c.fn->held_()[0]; const bool isles2_23841 = truthy(c.fn->held_()[1]);  Value q2_23859 = c[0]; 
return ({ const Value t44671 = (truthy(stacks2_23842) ? get(q2_23859, NM(1553), SITE(28493)) : (isles2_23841 ? get(q2_23859, NM(1292), SITE(28494)) : get(q2_23859, NM(1554), SITE(28495)))); truthy(t44671) ? t44671 : Value(0.0); });
}
// function 73286
Value w2722(const Call& c) { (void)c;     Value a2_23860 = c[0]; Value b_23861 = c[1]; 
return Value(({ Value t44672 = element(b_23861, 2.0); (num(t44672) - num(element(a2_23860, 2.0))); }));
}
// stupas 75564
Value f2787(Value K_24476, Value z_24477, Value i0_24478, Value N8_24479, Value x02_24480, Value dx_24481, Value SP_24482, Value Y_24483) { Globals& G = *now_; 
const Value t46050 = listOf(element(G.FIELD2_2328, z_24477)); Value G16_24484 = element(t46050, 0.0); Value p_24485 = element(t46050, 1.0); Value lo_24486 = element(t46050, 2.0); Value hi_24487 = element(t46050, 3.0); Value pw_24488 = element(t46050, 4.0); Value sd_24489 = get(get(K_24476, NM(119), SITE(29286)), NM(106), SITE(29287)); double m3_24490 = ({ Value t46051 = get(K_24476, NM(181), SITE(29288)); (num(t46051) / num(add(z_24477, get(K_24476, NM(285), SITE(29289))))); }); const Value t46052 = K_24476; needObject(t46052); Value c2_24491 = get(t46052, NM(128), SITE(29290)); Value L3_24492 = get(t46052, NM(171), SITE(29291)); Value tone3_24493 = get(t46052, NM(284), SITE(29292)); Value mixc16_24494 = get(t46052, NM(234), SITE(29293)); Value css12_24495 = get(t46052, NM(233), SITE(29294)); Value air_24496 = ({ const Value t46053 = K_24476; ({ const Value t46054[] = {z_24477}; invoke(t46053, NM(292), SITE(29295), t46054, uint32_t(1)); }); }); Value mat5_24497 = Value(function(w2788, "mat5", 1, {css12_24495, mixc16_24494, tone3_24493, z_24477, L3_24492}, 2)); Value block7_24498 = ({ const Value t46055 = get(K_24476, NM(197), SITE(29296)); ({ const Value t46056[] = {Value(function(w2789, "", 1, {z_24477}, 2))}; invoke(t46055, NM(52), SITE(29297), t46056, uint32_t(1)); }); });
{ Box* i_24501 = box(Value((std::floor(((num(i0_24478) * num(dx_24481)) / num(G16_24484))) - 1.0)));
for (bool t46057 = false;; t46057 = true) { if (t46057) { i_24501 = box(i_24501->v); (i_24501->v = Value((num(i_24501->v) + 1.0)));
 } if (!({ Value t46058 = i_24501->v; less(t46058, Value((std::ceil(((num(add(i0_24478, N8_24479)) * num(dx_24481)) / num(G16_24484))) + 1.0)), 2); })) break;
{
Value r_24502 = Value(function(w2790, "r", 1, {sd_24489, z_24477, Value(reinterpret_cast<uint64_t>(i_24501), 0)}, 2)); double X_24503 = (num(({ Value t46059 = add(i_24501->v, Value(0.15)); add(t46059, Value((0.7 * num(f2790(Value(1.0), sd_24489, z_24477, i_24501))))); })) * num(G16_24484)); Value on13_24504 = ({ const Value t46060 = get(K_24476, NM(119), SITE(29298)); ({ const Value t46061[] = {Value(X_24503), Value(function(w2791, "", 1, {}, 2))}; invoke(t46060, NM(302), SITE(29299), t46061, uint32_t(2)); }); });
if (({ Value t46065 = f2790(Value(0.0), sd_24489, z_24477, i_24501); less(t46065, Value(({ double t46064 = (num(p_24485) * num(on13_24504)); (t46064 * (0.45 + (1.1 * num(({ const Value t46062[] = {({ const Value t46063[] = {sd_24489, Value(2311.0), Value((X_24503 / 1500.0))}; call(G.noise_227, undefined, t46063, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_225, undefined, t46062, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_24505 = ({ const Value t46066[] = {lo_24486, hi_24487, Value(Jpow(num(f2790(Value(2.0), sd_24489, z_24477, i_24501)), num(pw_24488)))}; call(G.mix3_223, undefined, t46066, uint32_t(3)); }); Value x_24506 = ({ const Value t46067 = K_24476; ({ const Value t46068[] = {Value(X_24503), z_24477}; invoke(t46067, NM(296), SITE(29300), t46068, uint32_t(2)); }); }); double big3_24507 = (num(h4_24505) * m3_24490);
if (truthy(({ const Value t46077 = ({ const Value t46074 = ({ const bool t46071 = (less(x_24506, Value((num(get(get(K_24476, NM(82), SITE(29301)), NM(7), SITE(29302))) - big3_24507)), 0) || less(x_24506, add(get(K_24476, NM(300), SITE(29303)), Value(big3_24507)), 1)); t46071 ? Value(t46071) : ({ const Value t46069 = block7_24498; ({ const Value t46070[] = {Value(function(w2792, "", 1, {Value(X_24503), z_24477}, 2))}; invoke(t46069, NM(55), SITE(29304), t46070, uint32_t(1)); }); }); }); truthy(t46074) ? t46074 : Value(!truthy(({ const Value t46072 = K_24476; ({ const Value t46073[] = {Value(X_24503), Value((less(z_24477, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t46072, NM(305), SITE(29305), t46073, uint32_t(2)); }); }))); }); truthy(t46077) ? t46077 : Value(less(({ const Value t46075 = get(K_24476, NM(78), SITE(29306)); ({ const Value t46076[] = {Value(X_24503), z_24477}; invoke(t46075, NM(306), SITE(29307), t46076, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_24508 = (less(h4_24505, Value((num(hi_24487) * 0.55)), 1) ? (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.34), 0) ? 0.0 : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.62), 0) ? 1.0 : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_24509 = ({ const Value t46078[] = {K_24476, x_24506, add(element(Y_24483, ({ const Value t46079[] = {Value(Jround(((num(x_24506) - num(x02_24480)) / num(SP_24482)))), Value(0.0), Value((num(N8_24479) - 1.0))}; call(G.clamp4_222, undefined, t46079, uint32_t(3)); })), Value(1.0)), Value(m3_24490), ({ const Value t46080[] = {get(K_24476, NM(48), SITE(29308)), Value((0.62 * (1.0 - num(air_24496))))}; call(css12_24495, undefined, t46080, uint32_t(2)); }), Value((less(f2790(Value(4.0), sd_24489, z_24477, i_24501), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t46078, uint32_t(6)); });
(void)({ const double t46081 = 0.8; set(c2_24491, NM(162), Value(t46081), SITE(29309)); t46081; });
(void)f2784(K_24476, P14_24509, 0.0, h4_24505, Value(kind3_24508), mat5_24497, r_24502, 10.0, (big3_24507 > 17.0));
if ((less(get(L3_24492, NM(203), SITE(29310)), Value(0.05), 1) && ((kind3_24508 == 3.0) || less(f2790(Value(5.0), sd_24489, z_24477, i_24501), Value(0.12), 0)))) {
(void)({ const Value t46082[] = {K_24476, x_24506, ({ const Value t46083 = P14_24509; ({ const Value t46084[] = {Value((num(h4_24505) * 0.4))}; invoke(t46083, NM(241), SITE(29311), t46084, uint32_t(1)); }); }), Value(((big3_24507 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t46085 = (0.42 * num(get(L3_24492, NM(203), SITE(29312)))); (t46085 * (1.0 - num(air_24496))); }))}; call(G.glow2_2242, undefined, t46082, uint32_t(6)); });
}
}
} }
return undefined;
}
// grid2 77569
Value f2867(double a2_25217, double y_25218, double ww_25219, double h4_25220, double n3_25221, double fl_25222, Value dark5_25223, double k0_25224, Value i_25204, Value c2_25208, Value P14_25201, Value K_25200, Value L3_25207) { Globals& G = *now_; 
Value g_25225 = Value(object());
{ double e_25226 = 0.0;
for (; (e_25226 < fl_25222); (e_25226 = (e_25226 + 1.0))) {
{ double k_25227 = 0.0;
for (; (k_25227 < n3_25221); (k_25227 = (k_25227 + 1.0))) {
(void)({ const Value t47690 = ({ const Value t47687 = g_25225; const Value t47688 = Value(std::floor((num(({ const Value t47689[] = {i_25204, Value(((e_25226 * 19.0) + k0_25224)), Value(k_25227)}; call(G.hash_226, undefined, t47689, uint32_t(3)); })) * 6.0))); Value t47686 = element(t47687, t47688); if (!truthy(t47686)) { t47686 = Value(array()); put(t47687, t47688, t47686); } t47686; }); ({ const Value t47691[] = {listed({Value((a2_25217 + (((k_25227 + 0.16) * ww_25219) / n3_25221))), Value((y_25218 + (((e_25226 + 0.22) * h4_25220) / fl_25222)))})}; invoke(t47690, NM(2), SITE(30132), t47691, uint32_t(1)); }); });
} }
} }
for (Keys t47692(g_25225); t47692.next();) { Value key7_25228 = t47692.now();
{
(void)({ const Value t47693 = c2_25208; invoke(t47693, NM(159), SITE(30133), nullptr, uint32_t(0)); });
for (Walk t47694(element(g_25225, key7_25228)); t47694.next();) { const Value t47695 = listOf(t47694.now()); Value x_25229 = element(t47695, 0.0); Value b_25230 = element(t47695, 1.0);
(void)({ const Value t47696 = c2_25208; ({ const Value t47697[] = {({ const Value t47698 = P14_25201; ({ const Value t47699[] = {x_25229}; invoke(t47698, NM(83), SITE(30134), t47699, uint32_t(1)); }); }), ({ const Value t47700 = P14_25201; ({ const Value t47701[] = {add(b_25230, Value(((h4_25220 / fl_25222) * 0.58)))}; invoke(t47700, NM(241), SITE(30135), t47701, uint32_t(1)); }); }), Value((((ww_25219 / n3_25221) * 0.68) * num(get(P14_25201, NM(235), SITE(30136))))), Value((((h4_25220 / fl_25222) * 0.58) * num(get(P14_25201, NM(235), SITE(30137)))))}; invoke(t47696, NM(214), SITE(30138), t47697, uint32_t(4)); }); });
}
(void)({ const Value t47712 = ({ const Value t47702 = K_25200; ({ const Value t47703[] = {({ const Value t47704 = K_25200; ({ const Value t47705[] = {({ const Value t47706 = K_25200; ({ const Value t47707[] = {({ const Value t47708 = L3_25207; ({ const Value t47709[] = {dark5_25223}; invoke(t47708, NM(267), SITE(30139), t47709, uint32_t(1)); }); }), get(L3_25207, NM(274), SITE(30140)), Value((0.16 + (0.05 * num(key7_25228))))}; invoke(t47706, NM(234), SITE(30141), t47707, uint32_t(3)); }); }), ((Jmod(num(key7_25228), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM14_2346), Value((0.9 * num(({ const Value t47710 = L3_25207; ({ const Value t47711[] = {Value(((num(key7_25228) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25228))))}; invoke(t47710, NM(269), SITE(30142), t47711, uint32_t(2)); }); }))))}; invoke(t47704, NM(234), SITE(30143), t47705, uint32_t(3)); }); })}; invoke(t47702, NM(233), SITE(30144), t47703, uint32_t(1)); }); }); set(c2_25208, NM(25), t47712, SITE(30145)); t47712; });
(void)({ const Value t47713 = c2_25208; invoke(t47713, NM(161), SITE(30146), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ok2 81681
bool f2901(double X_25544, Value K_25520) { Globals& G = *now_; 
return less(({ const Value t48294[] = {K_25520, Value(X_25544), TX(2046)}; call(G.share3_2504, undefined, t48294, uint32_t(3)); }), Value(0.6), 1);
}
// function 82712
Value w2914(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48615 = listOf(c[0]); Value x_25728 = element(t48615, 0.0); Value y_25729 = element(t48615, 1.0); Value i_25730 = c[1]; 
return ({ const Value t48616 = c2_25723; const Value t48617 = element(t48616, (truthy(i_25730) ? TX(102) : TX(103))); ({ const Value t48618[] = {({ const Value t48619 = P14_25715; ({ const Value t48620[] = {add(a2_25716, Value((num(x_25728) * num(h4_25717))))}; invoke(t48619, NM(83), SITE(30726), t48620, uint32_t(1)); }); }), ({ const Value t48621 = P14_25715; ({ const Value t48622[] = {Value((num(y_25729) * num(h4_25717)))}; invoke(t48621, NM(241), SITE(30727), t48622, uint32_t(1)); }); })}; call(t48617, t48616, t48618, uint32_t(2)); }); });
}
// function 83366
Value w2919(const Call& c) { (void)c;   const Value f3_25753 = c.fn->held_()[0];  Value c2_25754 = c[0]; Value dim12_25755 = c[1]; Value x02_25756 = c[2]; Value q2_25757 = c[3]; 
(void)({ const Value t48687 = c2_25754; ({ const Value t48688[] = {Value((-num(x02_25756))), Value(0.0)}; invoke(t48687, NM(180), SITE(30770), t48688, uint32_t(2)); }); });
(void)({ const Value t48689[] = {c2_25754, dim12_25755, Value(function(w2920, "", 2, {dim12_25755, c2_25754}, 2)), q2_25757}; call(f3_25753, undefined, t48689, uint32_t(4)); });
return undefined;
}
// sparks 89662
Value f3141(Value K_27318, Value P14_27319, double x_27320, double y_27321, Value m3_27322, Value k_27323, double n3_27324) { if (missing(n3_27324)) n3_27324 = 16.0; 
const Value t52369 = K_27318; needObject(t52369); Value c2_27325 = get(t52369, NM(128), SITE(32945)); Value time_27326 = get(t52369, NM(123), SITE(32946));
(void)({ const double t52370 = Jmax(1.0, (0.05 * num(m3_27322))); set(c2_27325, NM(162), Value(t52370), SITE(32947)); t52370; });
{ double i_27327 = 0.0;
for (; (i_27327 < n3_27324); (i_27327 = (i_27327 + 1.0))) {
{
const Value t52372 = listOf(f59(time_27326, Value(0.55), Value(i_27327), k_27323)); Value u_27328 = element(t52372, 0.0); Value r_27329 = element(t52372, 1.0); double T4_27330 = (num(u_27328) * 2.2); double v_27331 = (1.4 + (2.6 * num(({ const Value t52373[] = {Value(1.0)}; call(r_27329, undefined, t52373, uint32_t(1)); })))); double a2_27332 = (0.3 + (1.5 * num(({ const Value t52374[] = {Value(2.0)}; call(r_27329, undefined, t52374, uint32_t(1)); })))); double X_27333 = (x_27320 - ((std::cos(a2_27332) * v_27331) * T4_27330)); double Y_27334 = ((y_27321 + ((std::sin(a2_27332) * v_27331) * T4_27330)) - ((0.81 * T4_27330) * T4_27330));
if ((Y_27334 < 0.05)) {
continue;
}
(void)({ const Value t52379 = ({ const Value t52375 = K_27318; ({ const Value t52376[] = {({ const Value t52377 = K_27318; ({ const Value t52378[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_27328}; invoke(t52377, NM(234), SITE(32948), t52378, uint32_t(3)); }); }), Value((1.0 - (num(u_27328) * 0.8)))}; invoke(t52375, NM(233), SITE(32949), t52376, uint32_t(2)); }); }); set(c2_27325, NM(25), t52379, SITE(32950)); t52379; });
(void)({ const Value t52380 = c2_27325; ({ const Value t52381[] = {({ const Value t52382 = P14_27319; ({ const Value t52383[] = {Value(X_27333)}; invoke(t52382, NM(83), SITE(32951), t52383, uint32_t(1)); }); }), ({ const Value t52384 = P14_27319; ({ const Value t52385[] = {Value(Y_27334)}; invoke(t52384, NM(241), SITE(32952), t52385, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_27322)))), Value(Jmax(1.3, (0.07 * num(m3_27322))))}; invoke(t52380, NM(44), SITE(32953), t52381, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 90622
Value f3244(Value i_28006, Value seed2_27997, Value k_28001, double n3_28002) { Globals& G = *now_; 
return ({ const Value t54029[] = {seed2_27997, add(Value((7900.0 + (num(k_28001) * 20.0))), i_28006), Value(n3_28002)}; call(G.hash_226, undefined, t54029, uint32_t(3)); });
}
Value w3244(const Call& c) { (void)c; const Value seed2_27997 = c.fn->held_()[0]; const Value k_28001 = c.fn->held_()[1]; const double n3_28002 = num(c.fn->held_()[2]); return Value(f3244(c[0], seed2_27997, k_28001, n3_28002)); }
// heaven3 90833
Value f3255(Value E2_28124) { Globals& G = *now_; 
const Value t54244 = E2_28124; needObject(t54244); Value w_28125 = get(t54244, NM(119), SITE(34104)); Value s2_28126 = get(t54244, NM(77), SITE(34105)); Value c2_28127 = get(t54244, NM(128), SITE(34106)); Value L3_28128 = get(t54244, NM(171), SITE(34107)); Value box10_28129 = get(t54244, NM(82), SITE(34108)); Value right_28130 = get(t54244, NM(300), SITE(34109)); Value yh_28131 = get(t54244, NM(612), SITE(34110)); Value turn5_28132 = get(t54244, NM(363), SITE(34111)); Value f3_28133 = get(t54244, NM(181), SITE(34112)); Value time_28134 = get(t54244, NM(123), SITE(34113)); double view10_28135 = (num(({ const Value t54245 = w_28125; ({ const Value t54246[] = {s2_28126}; invoke(t54245, NM(411), SITE(34114), t54246, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_28136 = (num(f3_28133) / 444.0); double near13_28137 = M_PI;
if (less(get(L3_28128, NM(326), SITE(34115)), Value(0.02), 1)) {
{
Value el2_28143 = f3253(get(w_28125, NM(106), SITE(34116))); double px3_28144 = (truthy(get(get(E2_28124, NM(121), SITE(34119)), NM(15), SITE(34120))) ? Jmin((M_PI * 0.99), (((num(right_28130) - num(get(box10_28129, NM(7), SITE(34117)))) / 2.0) / num(f3_28133))) : std::atan((((num(right_28130) - num(get(box10_28129, NM(7), SITE(34118)))) / 2.0) / num(f3_28133)))); double top2_28145 = std::atan(((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34121)))) / num(f3_28133)));
if (truthy(el2_28143)) {
{
double X02_28146 = ({ double t54247 = Jmod((Jmod(((view10_28135 - px3_28144) / G.TAU48_2785), 1.0) + 1.0), 1.0); (t54247 * G.NW_2799); }); double W8_28147 = ({ double t54248 = ((2.0 * px3_28144) / G.TAU48_2785); (t54248 * G.NW_2799); }); double y02_28148 = Jmax(0.0, ((0.5 - (top2_28145 / 2.2)) * G.NH_2800)); double y12_28149 = (0.5 * G.NH_2800); double one8_28150 = Jmin(W8_28147, (G.NW_2799 - X02_28146)); double cut3_28151 = ((one8_28150 / W8_28147) * (num(right_28130) - num(get(box10_28129, NM(7), SITE(34122)))));
(void)({ const double t54249 = (0.8 * num(get(L3_28128, NM(326), SITE(34123)))); set(c2_28127, NM(45), Value(t54249), SITE(34124)); t54249; });
(void)({ const Value t54250 = TX(296); set(c2_28127, NM(220), t54250, SITE(34125)); t54250; });
(void)({ const bool t54251 = true; set(c2_28127, NM(1155), Value(t54251), SITE(34126)); t54251; });
(void)({ const Value t54252 = c2_28127; ({ const Value t54253[] = {el2_28143, Value(X02_28146), Value(y02_28148), Value(one8_28150), Value((y12_28149 - y02_28148)), get(box10_28129, NM(7), SITE(34127)), get(box10_28129, NM(8), SITE(34128)), Value(cut3_28151), Value((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34129)))))}; invoke(t54252, NM(46), SITE(34130), t54253, uint32_t(9)); }); });
if ((one8_28150 < (W8_28147 - 0.01))) {
(void)({ const Value t54254 = c2_28127; ({ const Value t54255[] = {el2_28143, Value(0.0), Value(y02_28148), Value((W8_28147 - one8_28150)), Value((y12_28149 - y02_28148)), add(get(box10_28129, NM(7), SITE(34131)), Value(cut3_28151)), get(box10_28129, NM(8), SITE(34132)), Value(((num(right_28130) - num(get(box10_28129, NM(7), SITE(34133)))) - cut3_28151)), Value((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34134)))))}; invoke(t54254, NM(46), SITE(34135), t54255, uint32_t(9)); }); });
}
(void)({ const double t54256 = 1.0; set(c2_28127, NM(45), Value(t54256), SITE(34136)); t54256; });
(void)({ const Value t54257 = TX(97); set(c2_28127, NM(220), t54257, SITE(34137)); t54257; });
}
}
}
}
{
double sway2_28152 = ({ double t54260 = ({ double t54258 = ((num(get(get(E2_28124, NM(121), SITE(34138)), NM(122), SITE(34139))) / 24.0) / 27.3); (t54258 * G.TAU48_2785); }); (t54260 + (6.0 * num(({ const Value t54259[] = {get(w_28125, NM(106), SITE(34140)), Value(1.0)}; call(G.hash_226, undefined, t54259, uint32_t(2)); })))); }); double az_28153 = (f3256((near13_28137 + (0.06 * std::sin(sway2_28152))), MISSING, view10_28135) - 0.1); double el2_28154 = (0.245 + (0.035 * std::cos(sway2_28152))); Value p_28155 = ({ const Value t54261[] = {Value(az_28153), Value(el2_28154)}; call(turn5_28132, undefined, t54261, uint32_t(2)); }); double r_28156 = (19.0 * big3_28136);
if (truthy(p_28155)) {
{
Value sun_28157 = get(get(E2_28124, NM(321), SITE(34141)), NM(262), SITE(34142)); Value li_28158 = f3248(made(SHAPE(500), {made(SHAPE(501), {({ Obj* t54262 = object(2); copyInto(t54262, sun_28157); t54262->put(NM(327), Value((view10_28135 + (1.35 * std::atan((1.5 * ({ double t54265 = (num(get(sun_28157, NM(327), SITE(34143))) - view10_28135); (t54265 - ({ double t54264 = G.TAU48_2785; (t54264 * Jround(({ double t54263 = (num(get(sun_28157, NM(327), SITE(34144))) - view10_28135); (t54263 / G.TAU48_2785); }))); })); }))))))); Value{t54262}; })})}), az_28153, el2_28154, undefined);
(void)({ const double t54266 = Jmax(0.2, num(element(li_28158, 1.0))); put(li_28158, Value(1.0), Value(t54266)); t54266; });
(void)({ Value t54269 = glue({TX(2161), Value(Jround((r_28156 * 4.0))), TX(488), ({ const Value t54267 = element(li_28158, 0.0); ({ const Value t54268[] = {Value(2.0)}; invoke(t54267, NM(174), SITE(34145), t54268, uint32_t(1)); }); }), TX(488), element(li_28158, 1.0)}); Value t54270 = element(p_28155, 0.0); Value t54271 = element(p_28155, 1.0); f3247(E2_28124, t54269, t54270, t54271, (56.0 * big3_28136), (56.0 * big3_28136), 1.0, Value(function(w3257, "", 1, {Value(r_28156), li_28158}, 2))); });
}
}
}
Value C5_28139 = f3245(w_28125, s2_28126);
if (truthy(C5_28139)) {
{
double az_28161 = f3256((near13_28137 + ({ double t54272 = (less(f3258(2.0, C5_28139), Value(0.5), 0) ? (-1.0) : 1.0); (t54272 * (0.5 + (0.4 * num(f3258(3.0, C5_28139))))); })), MISSING, view10_28135); double el2_28162 = (0.26 + (0.1 * num(f3258(4.0, C5_28139)))); Value p_28163 = ({ const Value t54273[] = {Value(az_28161), Value(el2_28162)}; call(turn5_28132, undefined, t54273, uint32_t(2)); }); Value q2_28164 = ({ const Value t54274[] = {get(get(get(E2_28124, NM(321), SITE(34146)), NM(262), SITE(34147)), NM(327), SITE(34148)), get(get(get(E2_28124, NM(321), SITE(34149)), NM(262), SITE(34150)), NM(324), SITE(34151))}; call(turn5_28132, undefined, t54274, uint32_t(2)); }); const Value t54275 = listOf(f3248(E2_28124, az_28161, el2_28162, undefined)); Value a2_28165 = element(t54275, 0.0);
if (truthy(p_28163)) {
{
Value away3_28167 = (truthy(q2_28164) ? Value(({ double t54278 = ({ Value t54276 = element(p_28163, 1.0); (num(t54276) - num(element(q2_28164, 1.0))); }); std::atan2(t54278, ({ Value t54277 = element(p_28163, 0.0); (num(t54277) - num(element(q2_28164, 0.0))); })); })) : add(a2_28165, Value(M_PI)));
{
double x_28169 = std::cos(num(away3_28167)); double y_28170 = std::sin(num(away3_28167)); double low9_28171 = 0.42;
if ((y_28170 > low9_28171)) {
(void)(away3_28167 = Value((((x_28169 < 0.0) || ((x_28169 == 0.0) && less(f3258(7.0, C5_28139), Value(0.5), 0))) ? (M_PI - std::asin(low9_28171)) : std::asin(low9_28171))));
}
}
(void)({ const Value t54279 = c2_28127; invoke(t54279, NM(31), SITE(34152), nullptr, uint32_t(0)); });
(void)({ const Value t54280 = c2_28127; ({ const Value t54281[] = {element(p_28163, 0.0), element(p_28163, 1.0)}; invoke(t54280, NM(180), SITE(34153), t54281, uint32_t(2)); }); });
(void)({ const Value t54282 = c2_28127; ({ const Value t54283[] = {away3_28167}; invoke(t54282, NM(556), SITE(34154), t54283, uint32_t(1)); }); });
double W8_28168 = ((110.0 + (70.0 * num(f3258(5.0, C5_28139)))) * big3_28136);
(void)({ const Value t54285 = ({ const Value t54284[] = {Value(0.7), Value(1.0), get(L3_28128, NM(326), SITE(34155))}; call(G.mix3_223, undefined, t54284, uint32_t(3)); }); set(c2_28127, NM(45), t54285, SITE(34156)); t54285; });
if (less(f3258(6.0, C5_28139), Value(0.5), 0)) {
(void)({ const Value t54286 = c2_28127; ({ const Value t54287[] = {Value(1.0), Value((-1.0))}; invoke(t54286, NM(155), SITE(34157), t54287, uint32_t(2)); }); });
}
(void)f3251(c2_28127, W8_28168);
(void)({ const Value t54288 = c2_28127; invoke(t54288, NM(38), SITE(34158), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3259(E2_28124, view10_28135, turn5_28132, big3_28136);
return undefined;
}
Value w3255(const Call& c) { (void)c;  return Value(f3255(c[0])); }
// function 91727
Value w3307(const Call& c) { Globals& G = *now_; (void)c;   const Value w_28595 = c.fn->held_()[0]; const Value time_28600 = c.fn->held_()[1]; const Value q2_28596 = c.fn->held_()[2]; const Value S37_28597 = c.fn->held_()[3]; const Value i_28598 = c.fn->held_()[4]; const Value k_28599 = c.fn->held_()[5];  Value c2_28601 = c[0]; 
return ({ Value t55265 = ({ const Value t55263[] = {c2_28601, w_28595, Value((std::floor((num(time_28600) * 10.0)) / 10.0))}; call(G.FAKE_2836, undefined, t55263, uint32_t(3)); }); Value t55266 = element(get(S37_28597, NM(221), SITE(34685)), i_28598); f3268(t55265, q2_28596, S37_28597, i_28598, k_28599, Value(0.0), Value(0.0), Value(0.0), 20.0, t55266, (truthy(get(q2_28596, NM(84), SITE(34687))) ? ({ const Value t55264[] = {element(get(S37_28597, NM(221), SITE(34686)), i_28598)}; call(G.tone_2817, undefined, t55264, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 93570
Value w3372(const Call& c) { (void)c;   const double x_29076 = num(c.fn->held_()[0]); const Value name_29062 = c.fn->held_()[1]; const double h4_29078 = num(c.fn->held_()[2]); const double y_29077 = num(c.fn->held_()[3]); const double post2_29079 = num(c.fn->held_()[4]);  Value d_29080 = c[0]; 
return listed({listed({Value((x_29076 + (((num(d_29080) * num(lengthOf(name_29062, SITE(35383)))) * h4_29078) * 0.24))), Value(((y_29077 - 0.35) - post2_29079))}), listed({Value((x_29076 + (((num(d_29080) * num(lengthOf(name_29062, SITE(35384)))) * h4_29078) * 0.24))), Value((y_29077 - 0.3))})});
}
// function 94986
Value w3429(const Call& c) { (void)c;   Box* i_29523 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W8_29537 = num(c.fn->held_()[1]);  Value q2_29555 = c[0]; 
return Value((({ Value t57222 = get(q2_29555, NM(110), SITE(35932)); equal(t57222, i_29523->v); }) && less(get(q2_29555, NM(770), SITE(35933)), Value((W8_29537 - 0.01)), 3)));
}
// half5 95089
Value f3439(double h4_29646) { Globals& G = *now_; 
return ((h4_29646 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_29646 / 145.0)), 1.7)) + 11.0)) : ((h4_29646 < 250.0) ? ({ const Value t57456[] = {Value(9.0), Value(3.6), Value(((h4_29646 - 145.0) / 105.0))}; call(G.mix3_223, undefined, t57456, uint32_t(3)); }) : ({ const Value t57457[] = {Value(2.6), Value(0.8), Value(((h4_29646 - 250.0) / 83.0))}; call(G.mix3_223, undefined, t57457, uint32_t(3)); })));
}
// function 96258
Value w3564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30477 = c[0]; Value P14_30478 = c[1]; Value r_30479 = c[2]; Value i_30480 = c[3]; Value G16_30481 = c[4]; Value X_30482 = c[5]; 
double n3_30483 = ((std::fabs(num(i_30480)) * 3.0) + 1.0);
if (less(({ const Value t59639[] = {Value(1.0)}; call(r_30479, undefined, t59639, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t59640 = P14_30478; ({ const Value t59641[] = {Value(0.0), Value(0.0), G16_30481, Value(2.0), ({ const Value t59643 = ({ const Value t59642[] = {K2_30477}; call(G.near6_2238, undefined, t59642, uint32_t(1)); }); ({ const Value t59644[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t59643, undefined, t59644, uint32_t(1)); }); })}; invoke(t59640, NM(82), SITE(37096), t59641, uint32_t(5)); }); });
(void)({ const Value t59645 = P14_30478; ({ const Value t59646[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G16_30481) - 0.1)), Value(2.5)}), listed({add(G16_30481, Value(0.2)), Value(2.0)})}), ({ const Value t59648 = ({ const Value t59647[] = {K2_30477}; call(G.near6_2238, undefined, t59647, uint32_t(1)); }); ({ const Value t59649[] = {element(G.TILE5_3060, 0.0)}; call(t59648, undefined, t59649, uint32_t(1)); }); })}; invoke(t59645, NM(245), SITE(37097), t59646, uint32_t(2)); }); });
(void)({ const Value t59650[] = {K2_30477, P14_30478, Value(4.0), Value(6.5), TX(2254), ({ const Value t59651[] = {Value(n3_30483), Value(6.0)}; call(G.mod2_3019, undefined, t59651, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3006, undefined, t59650, uint32_t(8)); });
(void)({ const Value t59652[] = {K2_30477, P14_30478, Value(9.6), Value(6.0), TX(2293), ({ const Value t59653[] = {Value((n3_30483 + 1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t59653, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3006, undefined, t59652, uint32_t(8)); });
(void)({ const Value t59654 = P14_30478; ({ const Value t59655[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t59657 = ({ const Value t59656[] = {K2_30477}; call(G.near6_2238, undefined, t59656, uint32_t(1)); }); ({ const Value t59658[] = {element(G.WOOD4_3061, 1.0)}; call(t59657, undefined, t59658, uint32_t(1)); }); })}; invoke(t59654, NM(82), SITE(37098), t59655, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t59659[] = {Value(1.0)}; call(r_30479, undefined, t59659, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3561(K2_30477, P14_30478, 0.4, (num(G16_30481) - 0.8), n3_30483, X_30482);
}
} else {
{
(void)f3555(K2_30477, P14_30478, 0.0, (num(G16_30481) * 0.5), n3_30483, X_30482, undefined);
(void)({ double t59660 = (num(G16_30481) * 0.5); f3555(K2_30477, P14_30478, t59660, (num(G16_30481) * 0.5), (n3_30483 + 1.0), X_30482, undefined); });
}
}
}
return undefined;
}
// function 96380
Value w3570(const Call& c) { (void)c;   const double a2_30511 = num(c.fn->held_()[0]); const double w_30512 = num(c.fn->held_()[1]);  Value __30529 = c[0]; Value e_30530 = c[1]; 
return listed({listed({Value(((a2_30511 + 0.3) + ((num(e_30530) * (w_30512 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_30511 + 0.3) + ((num(e_30530) * (w_30512 - 0.6)) / 8.0))), Value(2.6)})});
}
// age2 101974
double f3739(double s2_31939, Value t_31890, Value K_31894) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t63276[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38841)))) | i32(0.0))), Value(1242.0), Value(f3738(s2_31939, t_31890, K_31894))}; call(G.hash_226, undefined, t63276, uint32_t(3)); }))));
}
// frost 105362
Value f3913(Value q2_33315, Value sc_33284) { 
return ({ const Value t64992 = sc_33284; ({ const Value t64993[] = {q2_33315}; invoke(t64992, NM(281), SITE(39574), t64993, uint32_t(1)); }); });
}
// push 107293
Value f3941(Value s2_33512, Value x_33513, double d_33514) { 
(void)({ const Value t65541 = ({ const Value t65539 = get(s2_33512, NM(221), SITE(40246)); ({ const Value t65540[] = {Value(function(w3942, "", 1, {x_33513, Value(d_33514)}, 2))}; invoke(t65539, NM(16), SITE(40247), t65540, uint32_t(1)); }); }); set(s2_33512, NM(221), t65541, SITE(40248)); t65541; });
return undefined;
}
// b1 107830
Value f4040(Value q2_33994) { 
return (truthy(get(q2_33994, NM(235), SITE(40940))) ? get(get(q2_33994, NM(235), SITE(40934)), NM(96), SITE(40935)) : ({ Value t66340 = get(get(q2_33994, NM(77), SITE(40936)), NM(96), SITE(40937)); add(t66340, get(get(q2_33994, NM(77), SITE(40938)), NM(862), SITE(40939))); }));
}
// wire 109972
Value f4242(Value V3_35260, Value a2_35261, Value b_35262, Value sag_35263, double n3_35264) { Globals& G = *now_; 

{ double e_35270 = 0.0;
for (; (e_35270 < n3_35264); (e_35270 = (e_35270 + 1.0))) {
{
Value p_35271 = f4243((e_35270 / n3_35264), a2_35261, b_35262, sag_35263); Value q2_35272 = f4243(((e_35270 + 1.0) / n3_35264), a2_35261, b_35262, sag_35263);
(void)({ const Value t68630[] = {V3_35260, f4244(p_35271, (-0.26)), f4244(q2_35272, (-0.26)), f4244(q2_35272, 0.26), f4244(p_35271, 0.26), element(G.WIRE_3536, 0.0), Value(0.3), element(G.WIRE_3536, 1.0), Value(0.7)}; call(G.quad_3539, undefined, t68630, uint32_t(9)); });
}
} }
return undefined;
}
// wetland 110266
Value f4289(Value sc_35568, Value L3_35569, Value P14_35570, Value at14_35571, Value out10_35572, Value fine_35573, Value free4_35574) { Globals& G = *now_; 
Value w_35575 = get(sc_35568, NM(4), SITE(42787)); Value sd_35576 = get(w_35575, NM(106), SITE(42788)); Value S03_35577 = get(out10_35572, NM(77), SITE(42789)); Value S110_35578 = add(S03_35577, get(out10_35572, NM(58), SITE(42790)));

for (Keys t69022(G.STRIP3_3557); t69022.next();) { Value k_35625 = t69022.now();
if (f4297(k_35625, S03_35577, S110_35578, w_35575)) {
{
const Value t69023 = listOf(element(G.STRIP3_3557, k_35625)); Value z0_35626 = element(t69023, 0.0); Value z1_35627 = element(t69023, 1.0); Value near13_35628 = element(t69023, 2.0); Value far7_35629 = element(t69023, 3.0);
{ double i_35635 = 0.0;
for (; ({ double t69025 = (i_35635 + 1.0); less(Value(t69025), lengthOf(P14_35570, SITE(42791)), 0); }); (i_35635 = (i_35635 + 1.0))) {
{
Value a2_35636 = element(P14_35570, i_35635); Value b_35637 = element(P14_35570, (i_35635 + 1.0));
if (truthy(({ const Value t69027 = ({ const bool t69026 = (less(f4295(get(a2_35636, NM(77), SITE(42792)), k_35625, w_35575), Value(0.6), 0) || less(f4295(get(b_35637, NM(77), SITE(42793)), k_35625, w_35575), Value(0.6), 0)); t69026 ? Value(t69026) : get(a2_35636, NM(1781), SITE(42794)); }); truthy(t69027) ? t69027 : get(b_35637, NM(1781), SITE(42795)); }))) {
continue;
}
Value m3_35638 = ({ const Value t69028[] = {z0_35626, z1_35627, Value(0.55)}; call(G.mix3_223, undefined, t69028, uint32_t(3)); }); Value mid5_35640 = ({ const Value t69029 = near13_35628; ({ const Value t69030[] = {Value(function(w4303, "", 2, {far7_35629}, 2))}; invoke(t69029, NM(16), SITE(42796), t69030, uint32_t(1)); }); });
(void)({ const Value t69031 = L3_35569; ({ const Value t69032[] = {f4302(a2_35636, z0_35626, at14_35571, sc_35568), f4302(b_35637, z0_35626, at14_35571, sc_35568), f4302(b_35637, m3_35638, at14_35571, sc_35568), f4302(a2_35636, m3_35638, at14_35571, sc_35568), near13_35628, Value(1.0), f4301(a2_35636, z0_35626, S03_35577), f4301(b_35637, z0_35626, S03_35577), f4301(b_35637, m3_35638, S03_35577), f4301(a2_35636, m3_35638, S03_35577), mid5_35640}; invoke(t69031, NM(1626), SITE(42797), t69032, uint32_t(11)); }); });
(void)({ const Value t69033 = L3_35569; ({ const Value t69034[] = {f4302(a2_35636, m3_35638, at14_35571, sc_35568), f4302(b_35637, m3_35638, at14_35571, sc_35568), f4302(b_35637, z1_35627, at14_35571, sc_35568), f4302(a2_35636, z1_35627, at14_35571, sc_35568), mid5_35640, Value(1.0), f4301(a2_35636, m3_35638, S03_35577), f4301(b_35637, m3_35638, S03_35577), f4301(b_35637, z1_35627, S03_35577), f4301(a2_35636, z1_35627, S03_35577), far7_35629}; invoke(t69033, NM(1626), SITE(42798), t69034, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_35583 = ({ const Value t69035 = sc_35568; ({ const Value t69036[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t69035, NM(281), SITE(42799), t69036, uint32_t(1)); }); });
if (truthy(fine_35573)) {
{
for (Keys t69037(G.POOLS2_3558); t69037.next();) { Value k_35674 = t69037.now();
if (f4297(k_35674, S03_35577, S110_35578, w_35575)) {
for (Walk t69038(listed({Value((-1.0)), Value(1.0)})); t69038.next();) { Value side7_35675 = t69038.now();
for (Keys t69039(element(G.POOLS2_3558, k_35674)); t69039.next();) { Value key7_35676 = t69039.now();
{
double z_35677 = num(key7_35676); Value G16_35678 = element(element(G.POOLS2_3558, k_35674), z_35677); Value n3_35679 = ({ const Value t69040[] = {Value(z_35677)}; call(G.rowOf2_3206, undefined, t69040, uint32_t(1)); }); bool swamp2_35680 = equal(k_35674, TX(2060));
{ double i_35681 = (std::floor((num(S03_35577) / num(G16_35678))) - 1.0);
for (; less(Value((i_35681 * num(G16_35678))), S110_35578, 0); (i_35681 = (i_35681 + 1.0))) {
{
double j_35682 = ({ double t69042 = i_35681; (t69042 + (less(side7_35675, Value(0.0), 1) ? G.OTHER2_3560 : 0.0)); });
if (less(f4308(0.0, sd_35576, swamp2_35680, n3_35679, j_35682), Value((swamp2_35680 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_35684 = (num(({ double t69043 = i_35681; add(Value(t69043), f4308(1.0, sd_35576, swamp2_35680, n3_35679, j_35682)); })) * num(G16_35678));
if ((((less(Value(X_35684), S03_35577, 0) || less(Value(X_35684), S110_35578, 3)) || less(f4295(Value(X_35684), k_35674, w_35575), Value((swamp2_35680 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t69044[] = {Value(X_35684), Value(30.0)}; call(free4_35574, undefined, t69044, uint32_t(2)); })))) {
continue;
}
double wide4_35685 = (num(G16_35678) * (swamp2_35680 ? (0.4 + (0.4 * num(f4308(2.0, sd_35576, swamp2_35680, n3_35679, j_35682)))) : (0.22 + (0.3 * num(f4308(2.0, sd_35576, swamp2_35680, n3_35679, j_35682)))))); double v_35686 = (z_35677 * (swamp2_35680 ? (0.97 - (0.14 * num(f4308(3.0, sd_35576, swamp2_35680, n3_35679, j_35682)))) : (0.9 - (0.1 * num(f4308(3.0, sd_35576, swamp2_35680, n3_35679, j_35682)))))); Value s2_35687 = f4298(X_35684, Value(v_35686), side7_35675, sc_35568, out10_35572);
if ((({ double t69046 = std::fabs(num(({ const Value t69045[] = {get(s2_35687, NM(221), SITE(42800)), Value((num(side7_35675) * num(get(s2_35687, NM(112), SITE(42801)))))}; call(G.bow2_3193, undefined, t69045, uint32_t(2)); }))); (t69046 < (num(get(s2_35687, NM(112), SITE(42802))) * 0.7)); }) || less(get(s2_35687, NM(182), SITE(42803)), Value(1.5), 0))) {
continue;
}
(void)f4304(X_35684, v_35686, side7_35675, wide4_35685, Jmin((z_35677 * 0.085), (wide4_35685 * 0.7)), (swamp2_35680 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_35583, L3_35569, sc_35568, out10_35572);
}
} }
}
}
}
}
}
}
}
if (f4297(TX(2046), S03_35577, S110_35578, w_35575)) {
for (Walk t69047(listed({Value((-1.0)), Value(1.0)})); t69047.next();) { Value side7_35689 = t69047.now();
for (Keys t69048(G.DOME2_3559); t69048.next();) { Value key7_35690 = t69048.now();
{
double z_35691 = num(key7_35690); Value G16_35692 = element(G.DOME2_3559, z_35691); Value n3_35693 = ({ const Value t69049[] = {Value(z_35691)}; call(G.rowOf2_3206, undefined, t69049, uint32_t(1)); });
{ double i_35694 = (std::floor((num(S03_35577) / num(G16_35692))) - 1.0);
for (; less(Value((i_35694 * num(G16_35692))), S110_35578, 0); (i_35694 = (i_35694 + 1.0))) {
{
double j_35695 = ({ double t69051 = i_35694; (t69051 + (less(side7_35689, Value(0.0), 1) ? G.OTHER2_3560 : 0.0)); });
if (less(f4309(0.0, sd_35576, n3_35693, j_35695), Value(0.52), 1)) {
continue;
}
double X_35697 = (num(({ double t69052 = i_35694; add(Value(t69052), f4309(1.0, sd_35576, n3_35693, j_35695)); })) * num(G16_35692));
if (((less(Value(X_35697), S03_35577, 0) || less(Value(X_35697), S110_35578, 3)) || less(f4295(Value(X_35697), TX(2046), w_35575), Value(0.5), 0))) {
continue;
}
Value s2_35698 = f4298(X_35697, Value(z_35691), side7_35689, sc_35568, out10_35572);
if (({ double t69054 = std::fabs(num(({ const Value t69053[] = {get(s2_35698, NM(221), SITE(42804)), Value((num(side7_35689) * num(get(s2_35698, NM(112), SITE(42805)))))}; call(G.bow2_3193, undefined, t69053, uint32_t(2)); }))); (t69054 < (num(get(s2_35698, NM(112), SITE(42806))) * 0.7)); })) {
continue;
}
(void)({ double t69055 = (num(G16_35692) * (0.16 + (0.26 * num(f4309(2.0, sd_35576, n3_35693, j_35695))))); double t69056 = ((z_35691 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4309(3.0, sd_35576, n3_35693, j_35695))))); f4290(X_35697, z_35691, side7_35689, t69055, t69056, add(Value((j_35695 * 7.0)), n3_35693), sc_35568, L3_35569, out10_35572); });
}
} }
}
}
}
}
if (truthy(({ const Value t69057 = fine_35573; !truthy(t69057) ? t69057 : Value(f4297(TX(2063), S03_35577, S110_35578, w_35575)); }))) {
for (Walk t69058(listed({Value((-1.0)), Value(1.0)})); t69058.next();) { Value side7_35700 = t69058.now();
for (Walk t69059(listed({Value(68.0), Value(150.0)})); t69059.next();) { Value z_35701 = t69059.now();
{
Value n3_35702 = ({ const Value t69060[] = {z_35701}; call(G.rowOf2_3206, undefined, t69060, uint32_t(1)); }); double D9_35703 = 5.0;
{ double X_35707 = (std::ceil((num(S03_35577) / D9_35703)) * D9_35703);
for (; less(Value(X_35707), S110_35578, 0); (void)(X_35707 = (X_35707 + D9_35703))) {
{
double q2_35708 = f4310(X_35707, side7_35700, sd_35576, n3_35702, free4_35574, sc_35568, z_35701, w_35575);
if (!truthy(q2_35708)) {
continue;
}
Value col_35709 = ({ const Value t69062 = sc_35568; ({ const Value t69063[] = {((q2_35708 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t69062, NM(281), SITE(42807), t69063, uint32_t(2)); }); }); Value a2_35710 = f4298(X_35707, z_35701, side7_35700, sc_35568, out10_35572); Value post2_35711 = ({ Obj* t69064 = object(2); copyInto(t69064, get(a2_35710, NM(221), SITE(42808))); t69064->put(NM(200), get(a2_35710, NM(182), SITE(42809))); Value{t69064}; });
(void)({ const Value t69065 = sc_35568; ({ const Value t69066[] = {L3_35569, post2_35711, at14_35571, Value((num(side7_35700) * num(get(a2_35710, NM(112), SITE(42810))))), Value(0.16), Value(1.5), Value(0.16), col_35709}; invoke(t69065, NM(882), SITE(42811), t69066, uint32_t(8)); }); });
if (!(f4310((X_35707 + D9_35703), side7_35700, sd_35576, n3_35702, free4_35574, sc_35568, z_35701, w_35575) == q2_35708)) {
continue;
}
Value b_35712 = f4298((X_35707 + D9_35703), z_35701, side7_35700, sc_35568, out10_35572);
for (Walk t69067((less(z_35701, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t69067.next();) { Value h4_35713 = t69067.now();
(void)({ const Value t69068 = L3_35569; ({ const Value t69069[] = {({ const Value t69070 = a2_35710; ({ const Value t69071[] = {Value((num(add(get(a2_35710, NM(182), SITE(42812)), h4_35713)) - 0.08))}; invoke(t69070, NM(216), SITE(42813), t69071, uint32_t(1)); }); }), ({ const Value t69072 = b_35712; ({ const Value t69073[] = {Value((num(add(get(b_35712, NM(182), SITE(42814)), h4_35713)) - 0.08))}; invoke(t69072, NM(216), SITE(42815), t69073, uint32_t(1)); }); }), ({ const Value t69074 = b_35712; ({ const Value t69075[] = {add(add(get(b_35712, NM(182), SITE(42816)), h4_35713), Value(0.08))}; invoke(t69074, NM(216), SITE(42817), t69075, uint32_t(1)); }); }), ({ const Value t69076 = a2_35710; ({ const Value t69077[] = {add(add(get(a2_35710, NM(182), SITE(42818)), h4_35713), Value(0.08))}; invoke(t69076, NM(216), SITE(42819), t69077, uint32_t(1)); }); }), ({ const Value t69078 = col_35709; ({ const Value t69079[] = {Value(function(w4311, "", 1, {}, 2))}; invoke(t69078, NM(16), SITE(42820), t69079, uint32_t(1)); }); }), Value(3.0)}; invoke(t69068, NM(1626), SITE(42821), t69069, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 110328
Value w4293(const Call& c) { Globals& G = *now_; (void)c;   const double sun_35608 = num(c.fn->held_()[0]); const Value seed2_35590 = c.fn->held_()[1]; Box* e_35605 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_35606 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_35611 = c[0]; 
return Value(({ double t69126 = (num(v_35611) * sun_35608); (t69126 * (0.94 + (0.12 * num(({ const Value t69125[] = {seed2_35590, add(Value(30.0), e_35605->v), i_35606->v}; call(G.hash_226, undefined, t69125, uint32_t(3)); }))))); }));
}
// slim4 113334
Value f4431(double x_36395, Value y_36396, Value z_36397, Value E2_36100) { Globals& G = *now_; 
Value g_36398 = get(E2_36100, NM(1782), SITE(43714));
if ((!truthy(g_36398) || less(z_36397, element(({ const Value t70655 = get(g_36398, NM(53), SITE(43715)); ({ const Value t70656[] = {Value((-1.0))}; invoke(t70655, NM(53), SITE(43716), t70656, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_36395);
}
double f3_36399 = ({ Value t70661 = ({ const Value t70657[] = {g_36398, y_36396}; call(G.round8_3617, undefined, t70657, uint32_t(2)); }); (num(t70661) * num(({ const Value t70658[] = {Value(((num(element(({ const Value t70659 = get(g_36398, NM(53), SITE(43717)); ({ const Value t70660[] = {Value((-1.0))}; invoke(t70659, NM(53), SITE(43718), t70660, uint32_t(1)); }); }), 0.0)) - num(z_36397)) / 14.0))}; call(G.clamp4_222, undefined, t70658, uint32_t(1)); }))); });
return (truthy(f3_36399) ? ({ const Value t70662[] = {Value(x_36395), Value(Jmin(x_36395, num(({ const Value t70663[] = {get(g_36398, NM(53), SITE(43719)), z_36397}; call(G.line4_3621, undefined, t70663, uint32_t(2)); })))), Value(f3_36399)}; call(G.mix3_223, undefined, t70662, uint32_t(3)); }) : Value(x_36395));
}
// function 113500
Value w4474(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_36346 = c.fn->held_()[0]; const Value l_36555 = c.fn->held_()[1];  Value y_36556 = c[0]; 
Value v_36557 = ({ const Value t70925[] = {Value((num(y_36556) - num(base10_36346))), Value(0.0), Value((num(lengthOf(l_36555, SITE(43832))) - 1.0))}; call(G.clamp4_222, undefined, t70925, uint32_t(3)); }); double a2_36558 = std::floor(num(v_36557)); double b_36559 = Jmin((num(lengthOf(l_36555, SITE(43833))) - 1.0), (a2_36558 + 1.0));
return ((equal(element(l_36555, a2_36558), null) || equal(element(l_36555, b_36559), null)) ? null : ((std::fabs(({ Value t70927 = element(l_36555, a2_36558); (num(t70927) - num(element(l_36555, b_36559))); })) > 4.0) ? element(l_36555, a2_36558) : ({ const Value t70926[] = {element(l_36555, a2_36558), element(l_36555, b_36559), Value((num(v_36557) - a2_36558))}; call(G.mix3_223, undefined, t70926, uint32_t(3)); })));
}
// leaf4 113668
Value f4510(Value z_36820, double x02_36821, double x12_36822, double y02_36823, Value y12_36824, Value r_36825, Value put6_36151, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108, Value V3_36150, Value len2_36112) { 
Value q2_36826 = listed({listed({Value(x02_36821), Value(y02_36823), z_36820}), listed({Value(x12_36822), Value(y02_36823), z_36820}), listed({Value(x12_36822), y12_36824, z_36820}), listed({Value(x02_36821), y12_36824, z_36820})});
for (Walk t71052(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71052.next();) { Value i_36827 = t71052.now();
(void)({ Value t71054 = element(q2_36826, i_36827); Value t71055 = ({ Value t71053 = (truthy(r_36825) ? Value((-num(element(element(q2_36826, i_36827), 0.0)))) : element(element(q2_36826, i_36827), 0.0)); f4421(t71053, element(element(q2_36826, i_36827), 1.0), r_36825, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }); double t71056 = (truthy(r_36825) ? 2.0 : 1.0); f4422(t71054, t71055, Value(0.25), Value(t71056), listed({Value(0.0), Value(0.0), Value((truthy(r_36825) ? 1.0 : (-1.0)))}), V3_36150, len2_36112); });
}
return undefined;
}
// function 114098
Value w4574(const Call& c) { (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37166 = c.fn->held_()[1];   
return ({ Value t71446; t71446 = ({ const Value t71447 = q2_37150; const Value t71448 = get(t71447, NM(644), SITE(44068)); if (t71448.none()) goto L71445; ({ const Value t71449[] = {P14_37166}; call(t71448, t71447, t71449, uint32_t(1)); }); }); L71445: t71446; });
}
// doors3 116092
Value f4588(Value P14_37204, double x_37205, double y02_37206, double y12_37207, Value o_37208) { Globals& G = *now_; if (missing(o_37208)) o_37208 = Value(object()); 
(void)({ const Value t71625 = P14_37204; ({ const Value t71626[] = {({ const Value t71627[] = {Value((-x_37205)), Value(y02_37206), Value(x_37205), Value(y12_37207), Value(1.5)}; call(G.bx_3628, undefined, t71627, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.8)}; invoke(t71625, NM(183), SITE(44152), t71626, uint32_t(4)); }); });
(void)({ const Value t71628 = P14_37204; ({ const Value t71629[] = {glue({TX(2527), Value(y02_37206), TX(2530), Value(y12_37207)}), Value(1.6), TX(1424), Value(0.85)}; invoke(t71628, NM(183), SITE(44153), t71629, uint32_t(4)); }); });
Value n3_37209 = ({ const Value t71630 = get(o_37208, NM(1817), SITE(44154)); !t71630.none() ? t71630 : Value(4.0); });
{ double i_37210 = 0.0;
for (; less(Value(i_37210), n3_37209, 0); (i_37210 = (i_37210 + 1.0))) {
{
Value y_37211 = ({ const Value t71632[] = {Value((y02_37206 + 14.0)), Value((y12_37207 - 20.0)), Value(({ double t71633 = i_37210; (t71633 / (num(n3_37209) - 1.0)); }))}; call(G.I_3626, undefined, t71632, uint32_t(3)); });
(void)({ const Value t71634 = P14_37204; ({ const Value t71635[] = {({ const Value t71636[] = {Value((x_37205 - 15.0)), y_37211, Value((x_37205 + 2.0)), add(y_37211, Value(5.4)), Value(1.0)}; call(G.bx_3628, undefined, t71636, uint32_t(5)); }), TX(2531)}; invoke(t71634, NM(96), SITE(44155), t71635, uint32_t(2)); }); });
(void)({ const Value t71637 = P14_37204; ({ const Value t71638[] = {glue({TX(1643), Value((x_37205 - 15.0)), TX(1), ({ const Value t71639[] = {y_37211}; call(G.N4_3625, undefined, t71639, uint32_t(1)); }), TX(2502), Value((x_37205 + 1.0)), TX(1), ({ const Value t71640[] = {y_37211}; call(G.N4_3625, undefined, t71640, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.6)}; invoke(t71637, NM(1805), SITE(44156), t71638, uint32_t(4)); }); });
}
} }
for (Walk t71641(({ const Value t71642 = get(o_37208, NM(1818), SITE(44157)); truthy(t71642) ? t71642 : listed({Value(26.0), Value(66.0)}); })); t71641.next();) { Value r_37212 = t71641.now();
{
double X_37213 = ((x_37205 * num(r_37212)) / 100.0);
(void)({ const Value t71643 = P14_37204; ({ const Value t71644[] = {glue({TX(1643), ({ const Value t71645[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71645, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71646[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71646, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(2.6), TX(2531), Value(1.0)}; invoke(t71643, NM(1805), SITE(44158), t71644, uint32_t(4)); }); });
(void)({ const Value t71647 = P14_37204; ({ const Value t71648[] = {glue({TX(1643), ({ const Value t71649[] = {Value((X_37213 - 0.7))}; call(G.N4_3625, undefined, t71649, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71650[] = {Value((X_37213 - 0.7))}; call(G.N4_3625, undefined, t71650, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t71647, NM(1805), SITE(44159), t71648, uint32_t(4)); }); });
(void)({ const Value t71651 = P14_37204; ({ const Value t71652[] = {glue({TX(1643), ({ const Value t71653[] = {Value((X_37213 + 1.4))}; call(G.N4_3625, undefined, t71653, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71654[] = {Value((X_37213 + 1.4))}; call(G.N4_3625, undefined, t71654, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t71651, NM(1805), SITE(44160), t71652, uint32_t(4)); }); });
for (Walk t71655(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t71655.next();) { Value t_37215 = t71655.now();
(void)({ const Value t71656 = P14_37204; ({ const Value t71657[] = {({ const Value t71658[] = {Value((X_37213 - 3.6)), Value((num(({ const Value t71659[] = {Value(y02_37206), Value(y12_37207), t_37215}; call(G.I_3626, undefined, t71659, uint32_t(3)); })) - 2.6)), Value((X_37213 + 3.6)), add(({ const Value t71660[] = {Value(y02_37206), Value(y12_37207), t_37215}; call(G.I_3626, undefined, t71660, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3628, undefined, t71658, uint32_t(5)); }), TX(2531)}; invoke(t71656, NM(96), SITE(44161), t71657, uint32_t(2)); }); });
}
Value h4_37214 = add(Value(y02_37206), ({ const Value t71661 = get(o_37208, NM(642), SITE(44162)); !t71661.none() ? t71661 : Value(34.0); }));
(void)({ const Value t71662 = P14_37204; ({ const Value t71663[] = {glue({TX(1643), ({ const Value t71664[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71664, uint32_t(1)); }), TX(1), h4_37214, TX(2502), ({ const Value t71665[] = {Value((X_37213 - (x_37205 * 0.24)))}; call(G.N4_3625, undefined, t71665, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 2.0))}), Value(3.0), TX(2531), Value(1.0)}; invoke(t71662, NM(1805), SITE(44163), t71663, uint32_t(4)); }); });
(void)({ const Value t71666 = P14_37204; ({ const Value t71667[] = {glue({TX(1643), ({ const Value t71668[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71668, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 1.4)), TX(2502), ({ const Value t71669[] = {Value((X_37213 - (x_37205 * 0.24)))}; call(G.N4_3625, undefined, t71669, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 3.4))}), Value(0.7), TX(1424), Value(0.5)}; invoke(t71666, NM(1805), SITE(44164), t71667, uint32_t(4)); }); });
}
}
return undefined;
}
// out10 131804
Value f4638(Value l_37530, Value all6_37531, Value span7_37532) { 
return made(SHAPE(671), {l_37530, glue({TX(2598), all6_37531, TX(2599)}), Value(function(w4639, "of", 1, {span7_37532}, 2))});
}
// show2 133789
Value f4677(Value x_37717, Value glasses2_37718, Value R3_37719, Value B12_37720, double turn5_37721) { Globals& G = *now_; if (missing(turn5_37721)) turn5_37721 = 1.0; 
if ((!truthy(R3_37719) || !truthy(B12_37720))) {
return undefined;
}
double hand7_37722 = (num(get(R3_37719, NM(552), SITE(44800))) * turn5_37721); Value road6_37723 = (truthy(get(B12_37720, NM(431), SITE(44804))) ? ({ const Value t72841 = ({ Value t72839; t72839 = ({ const Value t72840 = get(R3_37719, NM(1826), SITE(44801)); if (t72840.none()) goto L72838; get(t72840, NM(412), SITE(44802)); }); L72838: t72839; }); truthy(t72841) ? t72841 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B12_37720, NM(412), SITE(44803))); Value white2_37724 = ({ const Value t72842 = get(R3_37719, NM(267), SITE(44805)); !truthy(t72842) ? t72842 : (truthy(get(B12_37720, NM(431), SITE(44807))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R3_37719, NM(267), SITE(44806))); }); Value run9_37725 = ({ const Value t72843[] = {get(R3_37719, NM(167), SITE(44808)), Value(22.0), Value(60.0)}; call(G.ease_225, undefined, t72843, uint32_t(3)); });
for (Walk t72844(glasses2_37718); t72844.next();) { Value G16_37726 = t72844.now();
{
double F6_37727 = ({ Value t72845 = get(G16_37726, NM(4), SITE(44809)); (num(t72845) * (truthy(get(G16_37726, NM(1748), SITE(44810))) ? 1.05 : 1.25)); }); double h4_37728 = (truthy(get(G16_37726, NM(1748), SITE(44811))) ? 1.2 : 1.05); double off3_37729 = ({ double t72846 = (num(get(G16_37726, NM(84), SITE(44812))) * turn5_37721); (t72846 * (truthy(get(G16_37726, NM(1748), SITE(44813))) ? 0.42 : 0.98)); }); Value X_37730 = Value(function(w4678, "X", 2, {G16_37726, Value(F6_37727), Value(hand7_37722), R3_37719, Value(off3_37729)}, 2)); Value Y_37731 = Value(function(w4679, "Y", 1, {G16_37726, Value(F6_37727), R3_37719, Value(h4_37728)}, 2));
(void)({ const Value t72847 = x_37717; invoke(t72847, NM(31), SITE(44814), nullptr, uint32_t(0)); });
(void)({ const Value t72848 = x_37717; ({ const Value t72849[] = {({ const Value t72851 = G16_37726; Value t72850 = get(t72851, NM(244), SITE(44815)); if (!truthy(t72850)) { t72850 = ({ const Value t72852[] = {G16_37726}; call(G.glassOf_4103, undefined, t72852, uint32_t(1)); }); set(t72851, NM(244), t72850, SITE(44816)); } t72850; })}; invoke(t72848, NM(290), SITE(44817), t72849, uint32_t(1)); }); });
if (truthy(get(G16_37726, NM(1081), SITE(44818)))) {
(void)({ const Value t72853 = x_37717; ({ const Value t72854[] = {({ const Value t72856 = G16_37726; Value t72855 = get(t72856, NM(950), SITE(44819)); if (!truthy(t72855)) { t72855 = ({ const Value t72857[] = {add(TX(2601), get(G16_37726, NM(1081), SITE(44821)))}; construct(global(NM(369), SITE(44822)), t72857, uint32_t(1)); }); set(t72856, NM(950), t72855, SITE(44820)); } t72855; }), TX(207)}; invoke(t72853, NM(290), SITE(44823), t72854, uint32_t(2)); }); });
}
if (!truthy(get(B12_37720, NM(431), SITE(44824)))) {
{
(void)({ const Value t72859 = ({ const Value t72858[] = {get(B12_37720, NM(78), SITE(44825))}; call(G.css6_4104, undefined, t72858, uint32_t(1)); }); set(x_37717, NM(25), t72859, SITE(44826)); t72859; });
(void)({ const Value t72860 = x_37717; invoke(t72860, NM(159), SITE(44827), nullptr, uint32_t(0)); });
{ double i_37735 = 0.0;
for (; ({ double t72862 = i_37735; less(Value(t72862), lengthOf(G.AT2_4084, SITE(44828)), 0); }); (i_37735 = (i_37735 + 1.0))) {
(void)({ const Value t72863 = x_37717; const Value t72864 = element(t72863, (truthy(i_37735) ? TX(102) : TX(103))); ({ const Value t72865[] = {({ Value t72867 = add(element(get(R3_37719, NM(80), SITE(44829)), 0.0), Value(40.0)); f4678(t72867, ({ Value t72866 = G.AT2_4084; element(t72866, i_37735); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72868 = G.AT2_4084; element(t72868, i_37735); }), G16_37726, F6_37727, R3_37719, h4_37728)}; call(t72864, t72863, t72865, uint32_t(2)); }); });
} }
{ Value i_37736 = lengthOf(G.AT2_4084, SITE(44830));
for (; truthy(({ const double t72870 = num(i_37736); i_37736 = Value((t72870 - 1.0)); t72870; })); ) {
(void)({ const Value t72871 = x_37717; ({ const Value t72872[] = {({ double t72874 = (num(element(get(R3_37719, NM(80), SITE(44831)), 1.0)) - 40.0); f4678(Value(t72874), ({ Value t72873 = G.AT2_4084; element(t72873, i_37736); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72875 = G.AT2_4084; element(t72875, i_37736); }), G16_37726, F6_37727, R3_37719, h4_37728)}; invoke(t72871, NM(165), SITE(44832), t72872, uint32_t(2)); }); });
} }
(void)({ const Value t72876 = x_37717; invoke(t72876, NM(164), SITE(44833), nullptr, uint32_t(0)); });
(void)({ const Value t72877 = x_37717; invoke(t72877, NM(161), SITE(44834), nullptr, uint32_t(0)); });
(void)({ const Value t72878[] = {x_37717, R3_37719, X_37730, Y_37731, Value(F6_37727)}; call(G.sides_4106, undefined, t72878, uint32_t(5)); });
}
}
if (truthy(({ const Value t72879 = get(B12_37720, NM(431), SITE(44835)); !truthy(t72879) ? t72879 : get(R3_37719, NM(1826), SITE(44836)); }))) {
(void)f4672(x_37717, R3_37719, X_37730, Y_37731, F6_37727, G16_37726);
}
(void)({ const Value t72883 = ({ const Value t72880[] = {({ const Value t72881 = road6_37723; ({ const Value t72882[] = {Value(function(w4680, "", 1, {}, 2))}; invoke(t72881, NM(16), SITE(44837), t72882, uint32_t(1)); }); })}; call(G.css6_4104, undefined, t72880, uint32_t(1)); }); set(x_37717, NM(25), t72883, SITE(44838)); t72883; });
(void)({ const Value t72884 = x_37717; invoke(t72884, NM(159), SITE(44839), nullptr, uint32_t(0)); });
{ double i_37738 = 0.0;
for (; ({ double t72886 = i_37738; less(Value(t72886), lengthOf(G.AT2_4084, SITE(44840)), 0); }); (i_37738 = (i_37738 + 1.0))) {
(void)({ const Value t72887 = x_37717; const Value t72888 = element(t72887, (truthy(i_37738) ? TX(102) : TX(103))); ({ const Value t72889[] = {({ Value t72891 = element(get(R3_37719, NM(80), SITE(44841)), 0.0); f4678(t72891, ({ Value t72890 = G.AT2_4084; element(t72890, i_37738); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72892 = G.AT2_4084; element(t72892, i_37738); }), G16_37726, F6_37727, R3_37719, h4_37728)}; call(t72888, t72887, t72889, uint32_t(2)); }); });
} }
{ Value i_37739 = lengthOf(G.AT2_4084, SITE(44842));
for (; truthy(({ const double t72894 = num(i_37739); i_37739 = Value((t72894 - 1.0)); t72894; })); ) {
(void)({ const Value t72895 = x_37717; ({ const Value t72896[] = {({ Value t72898 = element(get(R3_37719, NM(80), SITE(44843)), 1.0); f4678(t72898, ({ Value t72897 = G.AT2_4084; element(t72897, i_37739); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72899 = G.AT2_4084; element(t72899, i_37739); }), G16_37726, F6_37727, R3_37719, h4_37728)}; invoke(t72895, NM(165), SITE(44844), t72896, uint32_t(2)); }); });
} }
(void)({ const Value t72900 = x_37717; invoke(t72900, NM(164), SITE(44845), nullptr, uint32_t(0)); });
(void)({ const Value t72901 = x_37717; invoke(t72901, NM(161), SITE(44846), nullptr, uint32_t(0)); });
if (truthy(white2_37724)) {
{

const Value t72902 = listOf(get(R3_37719, NM(955), SITE(44847))); Value on13_37741 = element(t72902, 0.0); Value gap3_37742 = element(t72902, 1.0); Value all6_37743 = add(on13_37741, gap3_37742); double ph_37744 = Jmod(num(add(Value(Jmod(num(get(R3_37719, NM(77), SITE(44848))), num(all6_37743))), all6_37743)), num(all6_37743));
(void)({ const Value t72904 = ({ const Value t72903[] = {white2_37724, Value(0.82)}; call(G.css6_4104, undefined, t72903, uint32_t(2)); }); set(x_37717, NM(25), t72904, SITE(44849)); t72904; });
(void)({ const Value t72905 = x_37717; invoke(t72905, NM(159), SITE(44850), nullptr, uint32_t(0)); });
{ double i_37755 = 0.0;
for (; ({ double t72907 = i_37755; less(Value(t72907), lengthOf(get(R3_37719, NM(839), SITE(44851)), SITE(44852)), 0); }); (void)(i_37755 = (i_37755 + 3.0))) {
if (!truthy(({ Value t72908 = get(R3_37719, NM(839), SITE(44853)); element(t72908, (i_37755 + 2.0)); }))) {
(void)({ Value t72911 = ({ Value t72909 = get(R3_37719, NM(839), SITE(44854)); element(t72909, i_37755); }); f4681(t72911, ({ Value t72910 = get(R3_37719, NM(839), SITE(44855)); element(t72910, (i_37755 + 1.0)); }), 2.2, Value(60.0), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
if (less(run9_37725, Value(0.98), 0)) {
{
{ double i_37756 = 0.0;
for (; ({ double t72913 = i_37756; less(Value(t72913), lengthOf(get(R3_37719, NM(839), SITE(44856)), SITE(44857)), 0); }); (void)(i_37756 = (i_37756 + 3.0))) {
if (truthy(({ Value t72914 = get(R3_37719, NM(839), SITE(44858)); element(t72914, (i_37756 + 2.0)); }))) {
{
{ Value d_37757 = Value((ph_37744 - num(on13_37741)));
for (; less(d_37757, Value(48.0), 0); (void)(d_37757 = add(d_37757, all6_37743))) {
if (less(add(d_37757, on13_37741), Value(2.3), 1)) {
(void)({ Value t72918 = ({ Value t72916 = get(R3_37719, NM(839), SITE(44859)); element(t72916, i_37756); }); double t72919 = (num(({ Value t72917 = get(R3_37719, NM(839), SITE(44860)); element(t72917, (i_37756 + 1.0)); })) * 1.1); double t72920 = Jmax(2.2, num(d_37757)); f4681(t72918, Value(t72919), t72920, add(d_37757, on13_37741), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
}
}
} }
}
}
(void)({ const Value t72921 = x_37717; invoke(t72921, NM(161), SITE(44861), nullptr, uint32_t(0)); });
if (less(run9_37725, Value(0.02), 1)) {
{
(void)({ const Value t72923 = ({ const Value t72922[] = {white2_37724, Value((0.4 * num(run9_37725)))}; call(G.css6_4104, undefined, t72922, uint32_t(2)); }); set(x_37717, NM(25), t72923, SITE(44862)); t72923; });
(void)({ const Value t72924 = x_37717; invoke(t72924, NM(159), SITE(44863), nullptr, uint32_t(0)); });
{ double i_37758 = 0.0;
for (; ({ double t72926 = i_37758; less(Value(t72926), lengthOf(get(R3_37719, NM(839), SITE(44864)), SITE(44865)), 0); }); (void)(i_37758 = (i_37758 + 3.0))) {
if (truthy(({ Value t72927 = get(R3_37719, NM(839), SITE(44866)); element(t72927, (i_37758 + 2.0)); }))) {
(void)({ Value t72930 = ({ Value t72928 = get(R3_37719, NM(839), SITE(44867)); element(t72928, i_37758); }); f4681(t72930, ({ Value t72929 = get(R3_37719, NM(839), SITE(44868)); element(t72929, (i_37758 + 1.0)); }), 2.2, Value(60.0), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
(void)({ const Value t72931 = x_37717; invoke(t72931, NM(161), SITE(44869), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t72932(get(R3_37719, NM(1391), SITE(44870))); t72932.next();) { Value o_37759 = t72932.now();
{
Value cx_37760 = ({ Value t72933 = get(o_37759, NM(7), SITE(44871)); f4678(t72933, get(o_37759, NM(217), SITE(44872)), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }); Value y_37761 = f4679(get(o_37759, NM(217), SITE(44873)), G16_37726, F6_37727, R3_37719, h4_37728); double k_37762 = (F6_37727 / num(get(o_37759, NM(217), SITE(44874)))); double W8_37763 = (num(get(o_37759, NM(4), SITE(44875))) * k_37762); double H6_37764 = (num(get(o_37759, NM(182), SITE(44876))) * k_37762);
if ((({ Value t72935 = add(cx_37760, Value(W8_37763)); less(t72935, Value(({ Value t72934 = get(G16_37726, NM(7), SITE(44877)); (num(t72934) - (num(get(G16_37726, NM(4), SITE(44878))) * 1.4)); })), 0); }) || ({ double t72937 = (num(cx_37760) - W8_37763); less(Value(t72937), ({ Value t72936 = get(G16_37726, NM(7), SITE(44879)); add(t72936, Value((num(get(G16_37726, NM(4), SITE(44880))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_37759, NM(773), SITE(44881)))) {
{
(void)({ const Value t72939 = ({ const Value t72938[] = {get(R3_37719, NM(1290), SITE(44882))}; call(G.css6_4104, undefined, t72938, uint32_t(1)); }); set(x_37717, NM(25), t72939, SITE(44883)); t72939; });
(void)({ const Value t72940 = x_37717; ({ const Value t72941[] = {Value((num(cx_37760) - (W8_37763 * 0.3))), y_37761, Value((W8_37763 * 0.6)), Value((H6_37764 * 0.45))}; invoke(t72940, NM(44), SITE(44884), t72941, uint32_t(4)); }); });
(void)({ const Value t72943 = ({ const Value t72942[] = {get(o_37759, NM(128), SITE(44885))}; call(G.css6_4104, undefined, t72942, uint32_t(1)); }); set(x_37717, NM(25), t72943, SITE(44886)); t72943; });
(void)({ const Value t72944 = x_37717; ({ const Value t72945[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * 0.32))), Value((2.0 * W8_37763)), Value((H6_37764 * 0.5))}; invoke(t72944, NM(44), SITE(44887), t72945, uint32_t(4)); }); });
(void)({ const Value t72947 = ({ const Value t72946[] = {get(R3_37719, NM(1290), SITE(44888))}; call(G.css6_4104, undefined, t72946, uint32_t(1)); }); set(x_37717, NM(25), t72947, SITE(44889)); t72947; });
(void)({ const Value t72948 = x_37717; invoke(t72948, NM(159), SITE(44890), nullptr, uint32_t(0)); });
(void)({ const Value t72949 = x_37717; ({ const Value t72950[] = {cx_37760, add(y_37761, Value((H6_37764 * 0.9))), Value((H6_37764 * 0.1)), Value(0.0), Value(7.0)}; invoke(t72949, NM(175), SITE(44891), t72950, uint32_t(5)); }); });
(void)({ const Value t72951 = x_37717; invoke(t72951, NM(161), SITE(44892), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_37769 = less(get(o_37759, NM(182), SITE(44893)), Value(2.0), 1);
(void)({ const Value t72953 = ({ const Value t72952[] = {get(R3_37719, NM(1290), SITE(44894))}; call(G.css6_4104, undefined, t72952, uint32_t(1)); }); set(x_37717, NM(25), t72953, SITE(44895)); t72953; });
(void)({ const Value t72954 = x_37717; ({ const Value t72955[] = {Value((num(cx_37760) - (W8_37763 * 0.92))), y_37761, Value((W8_37763 * 1.84)), Value((H6_37764 * 0.2))}; invoke(t72954, NM(44), SITE(44896), t72955, uint32_t(4)); }); });
(void)({ const Value t72957 = ({ const Value t72956[] = {get(o_37759, NM(128), SITE(44897))}; call(G.css6_4104, undefined, t72956, uint32_t(1)); }); set(x_37717, NM(25), t72957, SITE(44898)); t72957; });
double s2_37770 = (big3_37769 ? 0.98 : 0.76); double r4_37771 = (big3_37769 ? 0.5 : 0.56);
(void)({ const Value t72958 = x_37717; invoke(t72958, NM(159), SITE(44899), nullptr, uint32_t(0)); });
(void)({ const Value t72959 = x_37717; ({ const Value t72960[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * 0.13)))}; invoke(t72959, NM(166), SITE(44900), t72960, uint32_t(2)); }); });
(void)({ const Value t72961 = x_37717; ({ const Value t72962[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * r4_37771)))}; invoke(t72961, NM(165), SITE(44901), t72962, uint32_t(2)); }); });
(void)({ const Value t72963 = x_37717; ({ const Value t72964[] = {Value((num(cx_37760) - (W8_37763 * s2_37770))), add(y_37761, Value((H6_37764 * 0.96)))}; invoke(t72963, NM(165), SITE(44902), t72964, uint32_t(2)); }); });
(void)({ const Value t72965 = x_37717; ({ const Value t72966[] = {Value((num(cx_37760) - ((W8_37763 * s2_37770) * 0.9))), add(y_37761, Value(H6_37764))}; invoke(t72965, NM(165), SITE(44903), t72966, uint32_t(2)); }); });
(void)({ const Value t72967 = x_37717; ({ const Value t72968[] = {add(cx_37760, Value(((W8_37763 * s2_37770) * 0.9))), add(y_37761, Value(H6_37764))}; invoke(t72967, NM(165), SITE(44904), t72968, uint32_t(2)); }); });
(void)({ const Value t72969 = x_37717; ({ const Value t72970[] = {add(cx_37760, Value((W8_37763 * s2_37770))), add(y_37761, Value((H6_37764 * 0.96)))}; invoke(t72969, NM(165), SITE(44905), t72970, uint32_t(2)); }); });
(void)({ const Value t72971 = x_37717; ({ const Value t72972[] = {add(cx_37760, Value(W8_37763)), add(y_37761, Value((H6_37764 * r4_37771)))}; invoke(t72971, NM(165), SITE(44906), t72972, uint32_t(2)); }); });
(void)({ const Value t72973 = x_37717; ({ const Value t72974[] = {add(cx_37760, Value(W8_37763)), add(y_37761, Value((H6_37764 * 0.13)))}; invoke(t72973, NM(165), SITE(44907), t72974, uint32_t(2)); }); });
(void)({ const Value t72975 = x_37717; invoke(t72975, NM(164), SITE(44908), nullptr, uint32_t(0)); });
(void)({ const Value t72976 = x_37717; invoke(t72976, NM(161), SITE(44909), nullptr, uint32_t(0)); });
(void)({ const Value t72978 = ({ const Value t72977[] = {get(R3_37719, NM(266), SITE(44910))}; call(G.css6_4104, undefined, t72977, uint32_t(1)); }); set(x_37717, NM(25), t72978, SITE(44911)); t72978; });
double t_37772 = (big3_37769 ? 0.86 : 0.93); double e_37773 = (truthy(({ const bool t72979 = big3_37769; !t72979 ? Value(t72979) : get(o_37759, NM(504), SITE(44912)); })) ? 0.5 : r4_37771);
(void)({ const Value t72980 = x_37717; invoke(t72980, NM(159), SITE(44913), nullptr, uint32_t(0)); });
(void)({ const Value t72981 = x_37717; ({ const Value t72982[] = {Value((num(cx_37760) - (W8_37763 * 0.9))), add(y_37761, Value((H6_37764 * e_37773)))}; invoke(t72981, NM(166), SITE(44914), t72982, uint32_t(2)); }); });
(void)({ const Value t72983 = x_37717; ({ const Value t72984[] = {Value((num(cx_37760) - ((W8_37763 * s2_37770) * 0.88))), add(y_37761, Value((H6_37764 * t_37772)))}; invoke(t72983, NM(165), SITE(44915), t72984, uint32_t(2)); }); });
(void)({ const Value t72985 = x_37717; ({ const Value t72986[] = {add(cx_37760, Value(((W8_37763 * s2_37770) * 0.88))), add(y_37761, Value((H6_37764 * t_37772)))}; invoke(t72985, NM(165), SITE(44916), t72986, uint32_t(2)); }); });
(void)({ const Value t72987 = x_37717; ({ const Value t72988[] = {add(cx_37760, Value((W8_37763 * 0.9))), add(y_37761, Value((H6_37764 * e_37773)))}; invoke(t72987, NM(165), SITE(44917), t72988, uint32_t(2)); }); });
(void)({ const Value t72989 = x_37717; invoke(t72989, NM(164), SITE(44918), nullptr, uint32_t(0)); });
(void)({ const Value t72990 = x_37717; invoke(t72990, NM(161), SITE(44919), nullptr, uint32_t(0)); });
}
}
bool lit6_37765 = less(get(R3_37719, NM(203), SITE(44920)), Value(0.12), 1); double r_37766 = Jmax(0.1, ((truthy(get(o_37759, NM(504), SITE(44921))) ? 0.12 : 0.1) * k_37762)); Value yl_37767 = add(y_37761, Value(((truthy(get(o_37759, NM(773), SITE(44923))) ? 0.62 : (less(get(o_37759, NM(182), SITE(44922)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_37764))); Value spots_37768 = (truthy(get(o_37759, NM(773), SITE(44924))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t72991(spots_37768); t72991.next();) { Value u_37774 = t72991.now();
{
if ((truthy(get(o_37759, NM(504), SITE(44926))) ? lit6_37765 : (lit6_37765 || less(get(o_37759, NM(535), SITE(44925)), Value(0.1), 1)))) {
{
Value c2_37775 = (truthy(get(o_37759, NM(504), SITE(44927))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t72993 = ({ const Value t72992[] = {c2_37775, Value(0.22)}; call(G.css6_4104, undefined, t72992, uint32_t(2)); }); set(x_37717, NM(25), t72993, SITE(44928)); t72993; });
(void)({ const Value t72994 = x_37717; invoke(t72994, NM(159), SITE(44929), nullptr, uint32_t(0)); });
(void)({ const Value t72995 = x_37717; ({ const Value t72996[] = {add(cx_37760, Value((num(u_37774) * W8_37763))), yl_37767, Value((r_37766 * (truthy(get(o_37759, NM(504), SITE(44930))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t72995, NM(175), SITE(44931), t72996, uint32_t(5)); }); });
(void)({ const Value t72997 = x_37717; invoke(t72997, NM(161), SITE(44932), nullptr, uint32_t(0)); });
(void)({ const Value t72999 = ({ const Value t72998[] = {c2_37775, Value(0.95)}; call(G.css6_4104, undefined, t72998, uint32_t(2)); }); set(x_37717, NM(25), t72999, SITE(44933)); t72999; });
}
} else {
(void)({ const Value t73002 = ({ const Value t73000[] = {(truthy(get(o_37759, NM(504), SITE(44935))) ? ({ const Value t73001 = get(R3_37719, NM(267), SITE(44934)); truthy(t73001) ? t73001 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4104, undefined, t73000, uint32_t(1)); }); set(x_37717, NM(25), t73002, SITE(44936)); t73002; });
}
(void)({ const Value t73003 = x_37717; invoke(t73003, NM(159), SITE(44937), nullptr, uint32_t(0)); });
(void)({ const Value t73004 = x_37717; ({ const Value t73005[] = {add(cx_37760, Value((num(u_37774) * W8_37763))), yl_37767, Value(r_37766), Value(0.0), Value(7.0)}; invoke(t73004, NM(175), SITE(44938), t73005, uint32_t(5)); }); });
(void)({ const Value t73006 = x_37717; invoke(t73006, NM(161), SITE(44939), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_37759, NM(1825), SITE(44940)))) {
{
(void)({ const Value t73007 = TX(2602); set(x_37717, NM(25), t73007, SITE(44941)); t73007; });
(void)({ const Value t73008 = x_37717; invoke(t73008, NM(159), SITE(44942), nullptr, uint32_t(0)); });
(void)({ const Value t73009 = x_37717; ({ const Value t73010[] = {add(cx_37760, Value(({ double t73011 = ((((less(get(o_37759, NM(1825), SITE(44943)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_37722) * W8_37763) * 0.92); (t73011 * (truthy(get(o_37759, NM(504), SITE(44944))) ? 1.0 : (-1.0))); }))), yl_37767, Value((r_37766 * 1.1)), Value(0.0), Value(7.0)}; invoke(t73009, NM(175), SITE(44945), t73010, uint32_t(5)); }); });
(void)({ const Value t73012 = x_37717; invoke(t73012, NM(161), SITE(44946), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73013 = x_37717; invoke(t73013, NM(38), SITE(44947), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 136581
Value w4691(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_37808 = c.fn->held_()[0]; const Value far7_37809 = c.fn->held_()[1]; const Value q2_37806 = c.fn->held_()[2]; const Value P14_37804 = c.fn->held_()[3];  Value tall2_37823 = c[0]; 
(void)({ const Value t73071 = tall2_37823; set(near13_37808, NM(276), t73071, SITE(44978)); t73071; });
if (truthy(far7_37809)) {
(void)({ const Value t73072 = tall2_37823; set(far7_37809, NM(276), t73072, SITE(44979)); t73072; });
}
(void)({ Value t73074; t73074 = ({ const Value t73075 = q2_37806; const Value t73076 = get(t73075, NM(317), SITE(44980)); if (t73076.none()) goto L73073; ({ const Value t73077[] = {P14_37804, near13_37808, far7_37809}; call(t73076, t73075, t73077, uint32_t(3)); }); }); L73073: t73074; });
if (truthy(far7_37809)) {
(void)({ const Value t73078[] = {far7_37809, q2_37806, P14_37804, Value(true)}; call(G.wall3_4150, undefined, t73078, uint32_t(4)); });
}
(void)({ const Value t73079[] = {near13_37808, q2_37806, P14_37804, Value(false)}; call(G.wall3_4150, undefined, t73079, uint32_t(4)); });
return undefined;
}
// P14 140817
Value w4719(const Call& c) { (void)c;   const Value cx_38118 = c.fn->held_()[0]; const Value k_38117 = c.fn->held_()[1]; const Value cy_38119 = c.fn->held_()[2];  Value X_38133 = c[0]; Value Y_38134 = c[1]; 
return listed({add(cx_38118, Value((num(X_38133) * num(k_38117)))), Value((num(cy_38119) - (num(Y_38134) * num(k_38117))))});
}
// function 142520
Value w4772(const Call& c) { Globals& G = *now_; (void)c;     Value v_38384 = c[0]; 
return Value(({ double t74257 = G.COLD_4354; (t74257 * num(({ const Value t74256[] = {v_38384, Value(G.FILM_4353)}; call(G.wetShare_4359, undefined, t74256, uint32_t(2)); }))); }));
}
// door4 151439
Value f4832(Value s2_38733, Value c2_38734, Box* cap4_38595, Box* stamp3_38577, Box* die2_38583) { Globals& G = *now_; 
if (truthy(({ const Value t74853 = get(c2_38734, NM(1952), SITE(46273)); truthy(t74853) ? t74853 : Value((less(get(c2_38734, NM(110), SITE(46274)), Value((-10.0)), 1) && !truthy(({ const Value t74851 = ({ Arr* t74846 = array(2); spread(t74846, ({ const Value t74847 = global(NM(50), SITE(46275)); ({ const Value t74848[] = {G.KITS_92}; invoke(t74847, NM(1296), SITE(46276), t74848, uint32_t(1)); }); })); spread(t74846, ({ const Value t74849 = global(NM(50), SITE(46277)); ({ const Value t74850[] = {G.DOOMED_93}; invoke(t74849, NM(1296), SITE(46278), t74850, uint32_t(1)); }); })); Value{t74846}; }); ({ const Value t74852[] = {Value(function(w4833, "", 1, {c2_38734}, 2))}; invoke(t74851, NM(55), SITE(46279), t74852, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_38735 = ({ const Value t74854[] = {get(c2_38734, NM(110), SITE(46280))}; call(G.kitOf_94, undefined, t74854, uint32_t(1)); }); Value off3_38736 = (!truthy(f4858(s2_38733, c2_38734, stamp3_38577)) ? TX(2811) : TX(2));
if (truthy(k_38735)) {
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38734, NM(49), SITE(46281))))}), glue({({ const Value t74855[] = {get(element(G.KITS_92, k_38735), NM(1200), SITE(46282))}; call(cap4_38595->v, undefined, t74855, uint32_t(1)); }), TX(2813)}), off3_38736})})})});
}
Value l_38737 = ({ const Value t74858 = ({ const Value t74856 = global(NM(50), SITE(46283)); ({ const Value t74857[] = {G.KITS_92}; invoke(t74856, NM(442), SITE(46284), t74857, uint32_t(1)); }); }); ({ const Value t74859[] = {Value(function(w4834, "", 1, {c2_38734, s2_38733}, 2))}; invoke(t74858, NM(52), SITE(46285), t74859, uint32_t(1)); }); }); Value d_38738 = f4869(s2_38733, c2_38734, die2_38583); Value more7_38739 = ({ const Value t74862 = ({ const Value t74860 = global(NM(50), SITE(46286)); ({ const Value t74861[] = {G.KITS_92}; invoke(t74860, NM(442), SITE(46287), t74861, uint32_t(1)); }); }); ({ const Value t74863[] = {Value(function(w4835, "", 1, {c2_38734, s2_38733}, 2))}; invoke(t74862, NM(55), SITE(46288), t74863, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_38737, SITE(46289))) && !truthy(d_38738)) && !truthy(more7_38739))) {
return Value(array());
}
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38734, NM(49), SITE(46290))))}), ({ const Value t74869 = ({ const Value t74867 = ({ Arr* t74864 = array(2); spread(t74864, ({ const Value t74865 = l_38737; ({ const Value t74866[] = {Value(function(w4836, "", 1, {}, 2))}; invoke(t74865, NM(16), SITE(46291), t74866, uint32_t(1)); }); })); spread(t74864, (truthy(d_38738) ? listed({get(element(G.DOOMED_93, d_38738), NM(64), SITE(46292))}) : Value(array()))); Value{t74864}; }); ({ const Value t74868[] = {TX(2762)}; invoke(t74867, NM(17), SITE(46293), t74868, uint32_t(1)); }); }); truthy(t74869) ? t74869 : TX(2814); }), off3_38736})})})});
}
Value w4832(const Call& c) { (void)c; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4832(c[0], c[1], cap4_38595, stamp3_38577, die2_38583)); }
// next3 151058
Value f4859(Value c2_38818) { Globals& G = *now_; 
return ({ const Value t75090 = get(({ Value t75089 = G.KITS_92; element(t75089, get(get(c2_38818, NM(449), SITE(46536)), NM(135), SITE(46537))); }), NM(626), SITE(46538)); ({ const Value t75091[] = {Value(function(w4860, "", 1, {c2_38818}, 2))}; invoke(t75090, NM(355), SITE(46539), t75091, uint32_t(1)); }); });
}
// open11 151058
bool f4862(Value s2_38821, Value k_38822) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_92, k_38822), NM(1645), SITE(46546))) || ({ Value t75095 = get(s2_38821, NM(64), SITE(46547)); less(t75095, Value((12.0 * num(get(element(G.KITS_92, k_38822), NM(1948), SITE(46548))))), 3); }));
}
// after 152523
Value f4961(Value s2_39108, Value id_39109, Value k_39110, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value c2_39111 = element(G.SCENES_4584, id_39109);
if (!truthy(get(c2_39111, NM(1219), SITE(47199)))) {
return Value(array());
}
Value s1_39112 = ({ const Value t75788[] = {s2_39108}; call(global(NM(1975), SITE(47200)), undefined, t75788, uint32_t(1)); });
(void)({ const Value t75789 = k_39110; put(get(get(s1_39112, NM(1984), SITE(47201)), NM(1903), SITE(47202)), id_39109, t75789); t75789; });
Value x_39113 = f4951(s1_39112, n3_38984, D9_38983);
if (equal(id_39109, TX(2960))) {
(void)({ Value t75791 = get(x_39113, NM(181), SITE(47206)); ({ const Value t75790 = get(get(get(s2_39108, NM(1984), SITE(47203)), NM(181), SITE(47204)), NM(74), SITE(47205)); set(t75791, NM(74), t75790, SITE(47207)); t75790; }); });
}
return ({ const Value t75792 = c2_39111; ({ const Value t75793[] = {x_39113, k_39110}; invoke(t75792, NM(1219), SITE(47208), t75793, uint32_t(2)); }); });
}
Value w4961(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4961(c[0], c[1], c[2], ctx_38985, n3_38984, D9_38983)); }
// function 153241
Value w5011(const Call& c) { (void)c;   const Value s2_39285 = c.fn->held_()[0]; const Value now4_39287 = c.fn->held_()[1];  Value id_39292 = c[0]; 
return Value(less(get(element(get(s2_39285, NM(1951), SITE(47633)), id_39292), NM(924), SITE(47634)), now4_39287, 2));
}
// function 154685
Value w5089(const Call& c) { (void)c;     Value x_39560 = c[0]; 
return element(x_39560, 1.0);
}
// function 154764
Value w5100(const Call& c) { (void)c;     Value x_39592 = c[0]; 
return get(x_39592, NM(115), SITE(48670));
}
// pairOff 154853
Value f5112(Value s2_39630, Value e_39631, Value x_39632, Value y_39633) { Globals& G = *now_; 

return (truthy(get(({ const Value t77565[] = {f5113(x_39632, e_39631, s2_39630), f5113(y_39633, e_39631, s2_39630), made(SHAPE(795), {get(e_39631, NM(2053), SITE(48779)), get(e_39631, NM(857), SITE(48780))})}; call(G.decide_6773, undefined, t77565, uint32_t(3)); }), NM(269), SITE(48781))) ? x_39632 : y_39633);
}
// build 155465
Value w5162(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
Value c2_39850 = element(({ const Value t78675 = ({ const Value t78673 = get(s2_39847, NM(1391), SITE(50002)); ({ const Value t78674[] = {Value(function(w5163, "", 1, {}, 2))}; invoke(t78673, NM(52), SITE(50003), t78674, uint32_t(1)); }); }); ({ const Value t78676[] = {Value(function(w5164, "", 2, {}, 2))}; invoke(t78675, NM(67), SITE(50004), t78676, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78677[] = {c2_39850, TX(3610)}; call(G.need2_4791, undefined, t78677, uint32_t(2)); });
Value p_39851 = ({ const Value t78678[] = {c2_39850}; call(G.buildPrice_4841, undefined, t78678, uint32_t(1)); });
(void)({ const Value t78679[] = {s2_39847, p_39851}; call(G.cash_4794, undefined, t78679, uint32_t(2)); });
(void)f4981(s2_39847, Value((-num(p_39851))), TX(2919));
(void)({ const double t78680 = Jmax(num(get(c2_39850, NM(1840), SITE(50005))), 95.0); set(c2_39850, NM(1840), Value(t78680), SITE(50006)); t78680; });
(void)({ const double t78681 = Jmax(num(get(c2_39850, NM(1847), SITE(50007))), 90.0); set(c2_39850, NM(1847), Value(t78681), SITE(50008)); t78681; });
(void)({ const double t78682 = Jmax(num(get(c2_39850, NM(1919), SITE(50009))), 90.0); set(c2_39850, NM(1919), Value(t78682), SITE(50010)); t78682; });
(void)({ const double t78684 = ({ Value t78683 = get(c2_39850, NM(6), SITE(50011)); Jmax(num(t78683), Jmin(92.0, num(add(get(c2_39850, NM(6), SITE(50012)), Value(20.0))))); }); set(c2_39850, NM(6), Value(t78684), SITE(50013)); t78684; });
(void)({ const Value t78685 = Value(array()); set(c2_39850, NM(1912), t78685, SITE(50014)); t78685; });
(void)eraseName(c2_39850, NM(403));
(void)({ const double t78686 = 0.8; set(c2_39850, NM(1920), Value(t78686), SITE(50015)); t78686; });
(void)({ const double t78687 = 0.0; set(c2_39850, NM(1056), Value(t78687), SITE(50016)); t78687; });
(void)({ const Value t78688 = null; set(c2_39850, NM(588), t78688, SITE(50017)); t78688; });
(void)({ const double t78689 = 9999.0; set(c2_39850, NM(1501), Value(t78689), SITE(50018)); t78689; });
(void)({ const Value t78690 = null; set(c2_39850, NM(1915), t78690, SITE(50019)); t78690; });
(void)({ const Value t78691[] = {c2_39850, Value(0.35)}; call(G.learn_4737, undefined, t78691, uint32_t(2)); });
(void)({ const Value t78694 = ({ const Value t78692[] = {({ Value t78693 = get(s2_39847, NM(1972), SITE(50020)); add(t78693, Value(((100.0 - num(get(s2_39847, NM(1972), SITE(50021)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t78692, uint32_t(3)); }); set(s2_39847, NM(1972), t78694, SITE(50022)); t78694; });
(void)({ const Value t78695[] = {s2_39847, glue({TX(3611), ({ const Value t78696[] = {get(c2_39850, NM(110), SITE(50023))}; call(G.the_4625, undefined, t78696, uint32_t(1)); }), TX(3612)})}; call(G.note_4681, undefined, t78695, uint32_t(2)); });
return undefined;
}
// function 155554
Value w5171(const Call& c) { Globals& G = *now_; (void)c;     Value h4_39873 = c[0]; 
return Value(!truthy(({ const Value t78761 = G.GONE_4320; ({ const Value t78762[] = {get(h4_39873, NM(110), SITE(50068))}; invoke(t78761, NM(57), SITE(50069), t78762, uint32_t(1)); }); })));
}
// function 155620
Value w5200(const Call& c) { (void)c;     Value g_39932 = c[0]; 
return Value(equal(get(g_39932, NM(1939), SITE(50281)), TX(2850)));
}
// onStand 157269
Value f5319(Value p_40357, Value u_40358) { 
(void)({ const Value t79983 = p_40357; ({ const Value t79984[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t79983, NM(315), SITE(50956), t79984, uint32_t(3)); }); });
(void)({ const Value t79985 = p_40357; ({ const Value t79986[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1636), Value(0.05)}; invoke(t79985, NM(255), SITE(50957), t79986, uint32_t(3)); }); });
(void)({ const Value t79987 = p_40357; ({ const Value t79988[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1636), Value(0.055)}; invoke(t79987, NM(255), SITE(50958), t79988, uint32_t(3)); }); });
for (Walk t79989(listed({Value(0.02), Value(0.94)})); t79989.next();) { Value q2_40359 = t79989.now();
(void)({ const Value t79990 = p_40357; ({ const Value t79991[] = {q2_40359, Value(0.035), Value(0.035), TX(232)}; invoke(t79990, NM(112), SITE(50959), t79991, uint32_t(4)); }); });
}
(void)({ const Value t79992 = p_40357; ({ const Value t79993[] = {Value(0.42), Value(0.62), Value(function(w5320, "", 1, {u_40358}, 2))}; invoke(t79992, NM(431), SITE(50960), t79993, uint32_t(3)); }); });
return undefined;
}
// function 158451
Value w5412(const Call& c) { (void)c;     Value p2_40699 = c[0]; 
(void)({ const Value t80766 = p2_40699; ({ const Value t80767[] = {Value(0.06), Value(0.02), Value(function(w5413, "", 1, {}, 2)), Value((-0.5))}; invoke(t80766, NM(431), SITE(51379), t80767, uint32_t(4)); }); });
return undefined;
}
// function 159709
Value w5511(const Call& c) { (void)c;     Value p2_41044 = c[0]; 
(void)({ const Value t81893 = p2_41044; ({ const Value t81894[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4258)}; invoke(t81893, NM(126), SITE(51959), t81894, uint32_t(5)); }); });
(void)({ const Value t81895 = p2_41044; ({ const Value t81896[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4263), Value(0.0)}; invoke(t81895, NM(126), SITE(51960), t81896, uint32_t(6)); }); });
(void)({ const Value t81897 = p2_41044; ({ const Value t81898[] = {TX(4268), Value(0.26), Value(0.23), Value(0.06), TX(3975)}; invoke(t81897, NM(122), SITE(51961), t81898, uint32_t(5)); }); });
(void)({ const Value t81899 = p2_41044; ({ const Value t81900[] = {TX(4269), Value(0.26), Value(0.16), Value(0.04), TX(4245)}; invoke(t81899, NM(122), SITE(51962), t81900, uint32_t(5)); }); });
(void)({ const Value t81901 = p2_41044; ({ const Value t81902[] = {TX(4270), Value(0.21), Value(0.045), Value(0.034), TX(4245)}; invoke(t81901, NM(122), SITE(51963), t81902, uint32_t(5)); }); });
(void)({ const Value t81903 = p2_41044; ({ const Value t81904[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4271), TX(4245), Value(0.0), Value(0.004)}; invoke(t81903, NM(126), SITE(51964), t81904, uint32_t(8)); }); });
(void)({ const Value t81905 = p2_41044; ({ const Value t81906[] = {Value(0.08), Value(0.19), Value(0.025), TX(4272), Value(0.0)}; invoke(t81905, NM(112), SITE(51965), t81906, uint32_t(5)); }); });
(void)({ const Value t81907 = p2_41044; ({ const Value t81908[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4273), Value(0.0)}; invoke(t81907, NM(126), SITE(51966), t81908, uint32_t(6)); }); });
return undefined;
}
// function 159740
Value w5516(const Call& c) { (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41055 = c[0]; 
return ({ const Value t81959 = p3_41055; ({ const Value t81960[] = {Value(0.5), Value(function(w5517, "", 0, {p3_41055, Value(L3_41054)}, 2))}; invoke(t81959, NM(984), SITE(51991), t81960, uint32_t(2)); }); });
}
// function 160869
Value w5597(const Call& c) { (void)c;     Value p2_41252 = c[0]; 
(void)({ const Value t82564 = p2_41252; ({ const Value t82565[] = {TX(4369), TX(4360)}; invoke(t82564, NM(217), SITE(52282), t82565, uint32_t(2)); }); });
return undefined;
}
// function 161338
Value w5729(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41659 = c[0]; 
(void)({ const Value t83245[] = {p2_41659, Value(0.52)}; call(G.half3_5094, undefined, t83245, uint32_t(2)); });
(void)({ const Value t83246 = p2_41659; ({ const Value t83247[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4454), Value(0.0)}; invoke(t83246, NM(221), SITE(52788), t83247, uint32_t(3)); }); });
(void)({ const Value t83248 = p2_41659; ({ const Value t83249[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4453), Value(0.05)}; invoke(t83248, NM(183), SITE(52789), t83249, uint32_t(3)); }); });
return undefined;
}
// function 161343
Value w5730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41660 = c[0]; 
return ({ const Value t83250 = p2_41660; ({ const Value t83251[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4455), G.INK13_5087, Value(0.005)}; invoke(t83250, NM(221), SITE(52790), t83251, uint32_t(4)); }); });
}
// function 161963
Value w5859(const Call& c) { (void)c;     Value q2_42196 = c[0]; 
return (truthy(element(q2_42196, 4.0)) ? ({ Arr* t84203 = array(2); spread(t84203, ({ const Value t84204 = q2_42196; ({ const Value t84205[] = {Value(0.0), Value(4.0)}; invoke(t84204, NM(211), SITE(53356), t84205, uint32_t(2)); }); })); t84203->push(Value(4.0)); Value{t84203}; }) : q2_42196);
}
// at 161963
Value w5860(const Call& c) { (void)c;   const Value a2_42194 = c.fn->held_()[0]; const Value c2_42191 = c.fn->held_()[1];  Value t_42197 = c[0]; 
return (less(t_42197, Value(4.0), 0) ? ({ const Value t84206 = a2_42194; ({ const Value t84207[] = {t_42197}; invoke(t84206, NM(53), SITE(53357), t84207, uint32_t(1)); }); }) : (less(t_42197, Value(5.4), 0) ? ({ const Value t84208 = a2_42194; ({ const Value t84209[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_42197) - 4.0) / 1.4)))))}; invoke(t84208, NM(53), SITE(53358), t84209, uint32_t(1)); }); }) : made(SHAPE(989), {made(SHAPE(990), {Value((less(t_42197, Value(5.6), 1) ? (0.008 * std::sin((num(t_42197) * 66.0))) : 0.0)), Value(less(t_42197, Value(6.2), 1))}), listed({({ Value t84210 = get(c2_42191, NM(909), SITE(53359)); Value t84211 = listed({listed({Value(5.4), add(element(get(a2_42194, NM(322), SITE(53360)), 0.0), Value(0.3)), TX(662)}), listed({Value(6.8), add(element(get(a2_42194, NM(322), SITE(53361)), 0.0), Value(0.3)), TX(816)})}); f5322(t_42197, t84210, t84211, made(SHAPE(183), {Value((-1.0))})); })}), (less(t_42197, Value(6.0), 1) ? made(SHAPE(771), {Value((num(t_42197) - 6.0))}) : null)})));
}
// function 162968
Value w5878(const Call& c) { (void)c;   const Value st4_42296 = c.fn->held_()[0]; const Value q2_42298 = c.fn->held_()[1]; const Value id_42297 = c.fn->held_()[2];   
return ({ const bool t84369 = equal(get(st4_42296, NM(2039), SITE(53451)), q2_42298); !t84369 ? Value(t84369) : f5877(0.0, id_42297, st4_42296, q2_42298); });
}
// function 164504
Value w5920(const Call& c) { (void)c;   const Value q3_42500 = c.fn->held_()[0];  Value o2_42501 = c[0]; 
return Value(({ Value t84797 = get(o2_42501, NM(49), SITE(53809)); equal(t84797, get(q3_42500, NM(49), SITE(53810))); }));
}
// home 164566
Value f5934(Value c2_42533, Value d_42534) { Globals& G = *now_; 
const Value t84838 = c2_42533; needObject(t84838); Value P14_42535 = get(t84838, NM(633), SITE(53852)); Value G16_42536 = get(t84838, NM(425), SITE(53853)); bool first3_42537 = equal(get(d_42534, NM(56), SITE(53854)), TX(4592)); Value a2_42538 = ({ const Value t84839[] = {P14_42535, Value(1.7)}; call(G.spot5_5264, undefined, t84839, uint32_t(2)); }); double stop2_42539 = 3.2; double len2_42540 = 6.6; Value small11_42542 = ({ const Value t84840 = get(G16_42536, NM(1133), SITE(53855)); truthy(t84840) ? t84840 : Value(equal(get(G16_42536, NM(56), SITE(53856)), TX(1226))); }); Value who4_42543 = (first3_42537 ? listed({listed({TX(2884), Value(0.0)})}) : G.crew2_5263);
return made(SHAPE(916), {Value(len2_42540), listed({Value(0.62)}), Value(4.1), Value(function(w5936, "view", 1, {G16_42536, a2_42538}, 2)), Value(array()), (first3_42537 ? listed({listed({Value(1.0), TX(965), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4593), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4593), Value((-1.0)), Value(0.3)})})), Value(function(w5937, "at", 1, {G16_42536, small11_42542, who4_42543, a2_42538, d_42534, Value(first3_42537), Value(stop2_42539)}, 0))});
}
Value w5934(const Call& c) { (void)c;  return Value(f5934(c[0], c[1])); }
// look6 174165
Value f6060() { Globals& G = *now_; 
(void)({ const Value t86195 = get(G.body2_5558, NM(18), SITE(55136)); ({ const Value t86196[] = {TX(4744), Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(55137)), NM(64), SITE(55138))))}; invoke(t86195, NM(19), SITE(55139), t86196, uint32_t(2)); }); });
(void)({ const Value t86197[] = {get(G.S36_5584, NM(1034), SITE(55140))}; call(G.speedSet_272, undefined, t86197, uint32_t(1)); });
(void)({ const Value t86198 = get(G.strip4_5576, NM(1989), SITE(55141)); ({ const Value t86199[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55142)), NM(2367), SITE(55143))})}; invoke(t86198, NM(2368), SITE(55144), t86199, uint32_t(1)); }); });
(void)({ const Value t86200 = get(G.tour_5829, NM(1989), SITE(55145)); ({ const Value t86201[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55146)), NM(2367), SITE(55147))})}; invoke(t86200, NM(2368), SITE(55148), t86201, uint32_t(1)); }); });
(void)({ const Value t86202 = get(G.stage_5577, NM(1989), SITE(55149)); ({ const Value t86203[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55150)), NM(2367), SITE(55151))})}; invoke(t86202, NM(2368), SITE(55152), t86203, uint32_t(1)); }); });
(void)({ const Value t86204 = G.U_21; ({ const Value t86205[] = {get(get(G.S36_5584, NM(1034), SITE(55153)), NM(865), SITE(55154)), ({ Value t86206 = G.cars5_5562; element(t86206, get(G.S36_5584, NM(110), SITE(55155))); })}; invoke(t86204, NM(179), SITE(55156), t86205, uint32_t(2)); }); });
(void)({ Value t86208 = G.tach_5570; ({ const bool t86207 = !!truthy(get(get(G.S36_5584, NM(1034), SITE(55157)), NM(107), SITE(55158))); set(t86208, NM(107), Value(t86207), SITE(55159)); t86207; }); });
(void)({ Value t86215 = G.tach_5570; ({ const Value t86214 = ({ const Value t86213 = ({ Value t86210; t86210 = ({ const Value t86212 = ({ Value t86211 = G.EXTRA_138; element(t86211, (num(get(get(G.S36_5584, NM(1034), SITE(55160)), NM(2054), SITE(55161))) - 1.0)); }); if (t86212.none()) goto L86209; get(t86212, NM(49), SITE(55162)); }); L86209: t86210; }); truthy(t86213) ? t86213 : null; }); set(t86215, NM(565), t86214, SITE(55163)); t86214; }); });
(void)({ const Value t86216 = get(G.body2_5558, NM(18), SITE(55164)); ({ const Value t86217[] = {TX(4831), Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(55165)), NM(12), SITE(55166))))}; invoke(t86216, NM(19), SITE(55167), t86217, uint32_t(2)); }); });
(void)({ const Value t86218 = get(G.body2_5558, NM(18), SITE(55168)); ({ const Value t86219[] = {TX(678), Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(55169)), NM(197), SITE(55170))))}; invoke(t86218, NM(19), SITE(55171), t86219, uint32_t(2)); }); });
(void)({ Value t86221 = get(G.body2_5558, NM(2362), SITE(55174)); ({ const Value t86220 = get(get(G.S36_5584, NM(2360), SITE(55172)), NM(428), SITE(55173)); set(t86221, NM(428), t86220, SITE(55175)); t86220; }); });
(void)({ Value t86223 = G.mini_5572; ({ const Value t86222 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t86223, NM(2314), t86222, SITE(55176)); t86222; }); });
(void)({ const Value t86224 = get(G.body2_5558, NM(22), SITE(55177)); ({ const Value t86225[] = {TX(4832), ({ Value t86226 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t86226, get(get(G.S36_5584, NM(2360), SITE(55178)), NM(177), SITE(55179))); })}; invoke(t86224, NM(23), SITE(55180), t86225, uint32_t(2)); }); });
(void)({ const Value t86227 = get(G.body2_5558, NM(22), SITE(55181)); ({ const Value t86228[] = {TX(4833), ({ Value t86229 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t86229, get(get(G.S36_5584, NM(2360), SITE(55182)), NM(299), SITE(55183))); })}; invoke(t86227, NM(23), SITE(55184), t86228, uint32_t(2)); }); });
(void)({ Value t86231 = get(G.body2_5558, NM(2362), SITE(55187)); ({ const Value t86230 = get(get(G.S36_5584, NM(2360), SITE(55185)), NM(299), SITE(55186)); set(t86231, NM(299), t86230, SITE(55188)); t86230; }); });
(void)({ Value t86233 = get(G.body2_5558, NM(2362), SITE(55191)); ({ const Value t86232 = get(get(G.S36_5584, NM(2360), SITE(55189)), NM(177), SITE(55190)); set(t86233, NM(177), t86232, SITE(55192)); t86232; }); });
if (truthy(get(G.S36_5584, NM(930), SITE(55193)))) {
{
for (Walk t86234(listed({G.tach_5570, G.mini_5572, G.chan_5571, G.traces_5573})); t86234.next();) { Value g_43038 = t86234.now();
(void)({ const Value t86235 = g_43038; ({ const Value t86236[] = {get(G.S36_5584, NM(930), SITE(55194)), get(get(get(G.S36_5584, NM(930), SITE(55195)), NM(2117), SITE(55196)), NM(1846), SITE(55197))}; invoke(t86235, NM(2315), SITE(55198), t86236, uint32_t(2)); }); });
}
(void)({ Value t86238 = G.chan_5571; ({ const Value t86237 = (truthy(get(get(G.mini_5572, NM(77), SITE(55200)), NM(4), SITE(55201))) ? get(G.mini_5572, NM(442), SITE(55199)) : null); set(t86238, NM(2316), t86237, SITE(55202)); t86237; }); });
}
}
return undefined;
}
Value w6060(const Call& c) { (void)c;  return Value(f6060()); }
// function 174673
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value k_43052 = c[0]; 
return glue({TX(4876), Value(((num(k_43052) * 4.0) + 0.5)), TX(4877), Value((11.0 - (2.5 * num(k_43052)))), TX(4878), Value((4.0 + (2.5 * num(k_43052)))), TX(4879), Value((less(k_43052, get(G.S36_5584, NM(422), SITE(55313)), 2) ? 1.0 : 0.28)), TX(4880)});
}
// core 25
Value w6113(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_187;
}
// finer 182
Value w6138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_43238 = (truthy(get(self, NM(2444), SITE(56569))) ? get(self, NM(544), SITE(56567)) : get(self, NM(13), SITE(56568)));
return (truthy(get(self, NM(2443), SITE(56574))) ? cap4_43238 : Value(({ double t87484 = ({ double t87483 = Jmin(num(cap4_43238), num(get(self, NM(1550), SITE(56570)))); Jmax(t87483, (num(cap4_43238) * num(get(self, NM(135), SITE(56571))))); }); (t87484 * num((truthy(get(self, NM(2444), SITE(56573))) ? get(G.WARM_37, NM(135), SITE(56572)) : Value(1.0)))); })));
}
// flank 654
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value w_43399 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57113))) ? Value(0.0) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? call(G.slim_67, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2365), SITE(57112))) ? ({ const Value t87995[] = {Value((num(w_43399) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t87995, uint32_t(3)); }) : (truthy(({ const Value t87997 = get(G.low_60, NM(2365), SITE(57111)); !truthy(t87997) ? t87997 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t87996[] = {Value((num(w_43399) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87996, uint32_t(3)); }) : Value(0.0)))));
}
// constructor 685
Value w6196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43415 = c[0]; 
(void)({ const Value t88024 = ({ const Value t88023[] = {el2_43415}; construct(G.Surface_48, t88023, uint32_t(1)); }); set(self, NM(77), t88024, SITE(57143)); t88024; });
(void)({ const Value t88025 = null; set(self, NM(2314), t88025, SITE(57144)); t88025; });
(void)({ const Value t88026 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88026, SITE(57145)); t88026; });
return self;
}
// function 695
Value w6202(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43416 = c.fn->held_()[0]; const Value all6_43417 = c.fn->held_()[1];  Value k_43424 = c[0]; 
bool na_43425 = (equal(k_43424, TX(2482)) && equal(get(car3_43416, NM(2021), SITE(57174)), TX(3028))); Value c2_43426 = element(all6_43417, (equal(k_43424, TX(2482)) ? (na_43425 ? TX(1211) : TX(4902)) : k_43424));
if (!truthy(c2_43426)) {
return null;
}
Value o_43427 = ({ Arr* t88064 = array(1); spread(t88064, c2_43426); Value{t88064}; });
(void)({ const Value t88065 = (na_43425 ? TX(5057) : element(G.SIDE_78, k_43424)); put(o_43427, Value(1.0), t88065); t88065; });
return o_43427;
}
// lines 759
Value w6214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43480 = c[0]; Value t_43481 = c[1]; 
Value B12_43482 = get(self, NM(568), SITE(57245)); double up6_43483 = (truthy(({ const Value t88156 = ({ const bool t88155 = !truthy(B12_43482); !t88155 ? Value(t88155) : get(G.EYE_75, NM(1784), SITE(57246)); }); !truthy(t88156) ? t88156 : get(G.low_60, NM(2365), SITE(57247)); })) ? 37.0 : 0.0); Value w_43484 = get(get(self, NM(77), SITE(57248)), NM(4), SITE(57249)); double h4_43485 = (num(get(get(self, NM(77), SITE(57250)), NM(182), SITE(57251))) - up6_43483); Value one8_43486 = ({ const Value t88158 = ({ const bool t88157 = !!truthy(B12_43482); !t88157 ? Value(t88157) : get(G.low_60, NM(2365), SITE(57252)); }); !truthy(t88158) ? t88158 : Value(less(w_43484, Value(300.0), 1)); }); double cols_43487 = (truthy(one8_43486) ? 6.0 : (truthy(({ const Value t88159 = B12_43482; !truthy(t88159) ? t88159 : Value(less(w_43484, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_43488 = ({ const Value t88160 = B12_43482; truthy(t88160) ? t88160 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); Value two7_43489 = (truthy(B12_43482) ? Value(0.0) : call(G.eights_70, undefined, nullptr, uint32_t(0))); const Value t88162 = listOf((truthy(desk_43488) ? listed({Value(((num(w_43484) - ((truthy(one8_43486) ? 11.0 : 14.0) * (cols_43487 - 1.0))) / cols_43487)), Value(1.0)}) : (truthy(two7_43489) ? listed({Value(G.COL_69), Value(G.COL_69)}) : ({ const Value t88161[] = {w_43484}; call(G.flanks_72, undefined, t88161, uint32_t(1)); })))); Value fw_43490 = element(t88162, 0.0); Value second2_43491 = element(t88162, 1.0); Value cw_43492 = fw_43490;
if (truthy(({ const double t88163 = up6_43483; !truthy(t88163) ? Value(t88163) : Value(!truthy(get(G.HUD_63, NM(2233), SITE(57253)))); }))) {
{
double l_43506 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (num(w_43484) - Jmax(262.0, ({ double t88164 = (num(global(NM(9), SITE(57254))) * 0.335); (t88164 - ((num(global(NM(9), SITE(57255))) - num(w_43484)) / 2.0)); }))) : 0.0); double q2_43507 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_43508 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (((up6_43483 + h4_43485) - 116.5) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t88165 = x_43480; invoke(t88165, NM(31), SITE(57256), nullptr, uint32_t(0)); });
(void)({ const Value t88166 = TX(1871); set(x_43480, NM(33), t88166, SITE(57257)); t88166; });
(void)({ const double t88167 = (4.0 * num(get(get(self, NM(77), SITE(57258)), NM(217), SITE(57259)))); set(x_43480, NM(34), Value(t88167), SITE(57260)); t88167; });
if (less(get(t_43481, NM(1840), SITE(57261)), Value(99.5), 0)) {
(void)({ const Value t88168 = self; ({ const Value t88169[] = {x_43480, TX(5100), Value(l_43506), Value(y_43508), Value(q2_43507), get(t_43481, NM(1840), SITE(57262))}; invoke(t88168, NM(543), SITE(57263), t88169, uint32_t(6)); }); });
}
if (less(get(t_43481, NM(1847), SITE(57264)), Value(99.5), 0)) {
(void)({ const Value t88170 = self; ({ const Value t88171[] = {x_43480, TX(5101), Value(((l_43506 + q2_43507) + 8.0)), Value(y_43508), Value(q2_43507), get(t_43481, NM(1847), SITE(57265))}; invoke(t88170, NM(543), SITE(57266), t88171, uint32_t(6)); }); });
}
(void)({ const Value t88172 = x_43480; invoke(t88172, NM(38), SITE(57267), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_43492)) {
return undefined;
}
Value front6_43493 = ({ const Value t88173 = get(get(global(NM(5), SITE(57268)), NM(6), SITE(57269)), NM(18), SITE(57270)); ({ const Value t88174[] = {TX(4859)}; invoke(t88173, NM(2345), SITE(57271), t88174, uint32_t(1)); }); }); double B_2_43494 = (truthy(front6_43493) ? 33.0 : 31.0);
if (truthy(({ const Value t88175 = two7_43489; !truthy(t88175) ? t88175 : front6_43493; }))) {
{
double q2_43509 = ((num(cw_43492) - 8.0) / 2.0); double y_43510 = (((h4_43485 - 17.0) - (B_2_43494 * 4.0)) - 6.0);
(void)({ const Value t88176 = x_43480; invoke(t88176, NM(31), SITE(57272), nullptr, uint32_t(0)); });
(void)({ const Value t88177 = TX(1871); set(x_43480, NM(33), t88177, SITE(57273)); t88177; });
(void)({ const double t88178 = (4.0 * num(get(get(self, NM(77), SITE(57274)), NM(217), SITE(57275)))); set(x_43480, NM(34), Value(t88178), SITE(57276)); t88178; });
if (less(get(t_43481, NM(1840), SITE(57277)), Value(99.5), 0)) {
(void)({ const Value t88179 = self; ({ const Value t88180[] = {x_43480, TX(5100), Value(0.0), Value(y_43510), Value(q2_43509), get(t_43481, NM(1840), SITE(57278))}; invoke(t88179, NM(543), SITE(57279), t88180, uint32_t(6)); }); });
}
if (less(get(t_43481, NM(1847), SITE(57280)), Value(99.5), 0)) {
(void)({ const Value t88181 = self; ({ const Value t88182[] = {x_43480, TX(5101), Value((q2_43509 + 8.0)), Value(y_43510), Value(q2_43509), get(t_43481, NM(1847), SITE(57281))}; invoke(t88181, NM(543), SITE(57282), t88182, uint32_t(6)); }); });
}
(void)({ const Value t88183 = x_43480; invoke(t88183, NM(38), SITE(57283), nullptr, uint32_t(0)); });
}
}
double rows3_43495 = (truthy(one8_43486) ? 1.0 : (truthy(desk_43488) ? 2.0 : (truthy(two7_43489) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_43485 / 36.0))))))); double n3_43496 = ({ double t88185 = (truthy(desk_43488) ? (cols_43487 * rows3_43495) : (truthy(({ const Value t88184 = two7_43489; truthy(t88184) ? t88184 : second2_43491; })) ? (rows3_43495 * 2.0) : rows3_43495)); Jmin(t88185, num(lengthOf(get(self, NM(128), SITE(57284)), SITE(57285)))); }); double L3_43497 = (truthy(second2_43491) ? std::ceil((n3_43496 / 2.0)) : n3_43496); double side7_43498 = (num(({ const Value t88186 = two7_43489; truthy(t88186) ? t88186 : w_43484; })) - num(cw_43492)); bool squat_43499 = (((!truthy(B12_43482) && !truthy(desk_43488)) && !truthy(get(G.EYE_75, NM(1784), SITE(57286)))) && (rows3_43495 < 4.0)); double ch2_43500 = (truthy(two7_43489) ? B_2_43494 : (squat_43499 ? ((h4_43485 + 16.0) / 4.0) : ({ double t88189 = (truthy(B12_43482) ? (truthy(({ const Value t88187 = one8_43486; truthy(t88187) ? t88187 : Value(!truthy(get(G.low_60, NM(2365), SITE(57287)))); })) ? 54.0 : 46.0) : (truthy(desk_43488) ? 47.0 : (truthy(({ const double t88188 = up6_43483; !truthy(t88188) ? Value(t88188) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_64, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t88189, ((h4_43485 - (truthy(one8_43486) ? 52.0 : (truthy(B12_43482) ? (truthy(get(G.low_60, NM(2365), SITE(57288))) ? 42.0 : 26.0) : 2.0))) / rows3_43495)); }))); Value fz_43501 = (truthy(one8_43486) ? Value(15.5) : (truthy(desk_43488) ? ({ const Value t88190[] = {Value((num(cw_43492) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t88190, uint32_t(3)); }) : Value(15.5))); double far7_43502 = (truthy(({ const Value t88193 = ({ const bool t88192 = !truthy(desk_43488); !t88192 ? Value(t88192) : get(G.EYE_75, NM(1784), SITE(57291)); }); !truthy(t88193) ? t88193 : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (num(w_43484) - Jmax(262.0, ({ double t88191 = (num(global(NM(9), SITE(57289))) * 0.335); (t88191 - ((num(global(NM(9), SITE(57290))) - num(w_43484)) / 2.0)); }))) : 0.0); double y02_43503 = (truthy(two7_43489) ? ((h4_43485 - 17.0) - (ch2_43500 * 4.0)) : (truthy(B12_43482) ? (truthy(get(G.HUD_63, NM(218), SITE(57293))) ? (h4_43485 - 2.0) : ((h4_43485 - (ch2_43500 * rows3_43495)) - (truthy(one8_43486) ? 38.0 : (truthy(get(G.low_60, NM(2365), SITE(57292))) ? 22.0 : 0.0)))) : (up6_43483 + (squat_43499 ? (h4_43485 - (ch2_43500 * 3.0)) : (truthy(({ const double t88194 = up6_43483; !truthy(t88194) ? Value(t88194) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (h4_43485 - (ch2_43500 * L3_43497)) : ((h4_43485 - (ch2_43500 * (truthy(desk_43488) ? 2.0 : L3_43497))) / 2.0)))))); Value at14_43504 = (truthy(desk_43488) ? Value(function(w6215, "", 1, {Value(cols_43487), cw_43492, one8_43486, Value(y02_43503), Value(ch2_43500)}, 2)) : Value(function(w6216, "", 1, {Value(far7_43502), Value(L3_43497), w_43484, cw_43492, Value(n3_43496), Value(up6_43483), Value(h4_43485), Value(side7_43498), Value(y02_43503), Value(ch2_43500)}, 2)));
Value grey_43505 = (truthy(({ const Value t88195 = B12_43482; truthy(t88195) ? t88195 : desk_43488; })) ? TX(5097) : call(G.pastel_76, undefined, nullptr, uint32_t(0)));
(void)({ const Value t88196 = TX(1871); set(x_43480, NM(33), t88196, SITE(57294)); t88196; });
(void)({ const double t88197 = (4.0 * num(get(get(self, NM(77), SITE(57295)), NM(217), SITE(57296)))); set(x_43480, NM(34), Value(t88197), SITE(57297)); t88197; });
if (truthy(({ Value t88199; t88199 = ({ const Value t88200 = B12_43482; if (t88200.none()) goto L88198; get(t88200, NM(930), SITE(57298)); }); L88198: t88199; }))) {
{
double top2_43513 = (truthy(({ const Value t88201 = get(G.low_60, NM(2365), SITE(57299)); !truthy(t88201) ? t88201 : Value(!truthy(get(G.HUD_63, NM(218), SITE(57300)))); })) ? (h4_43485 - 22.0) : (y02_43503 - 21.0));
(void)({ const bool t88202 = false; set(B12_43482, NM(2473), Value(t88202), SITE(57301)); t88202; });
bool full_43514 = ((less(get(G.EYE_75, NM(101), SITE(57302)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2365), SITE(57303)))) && !truthy(get(G.HUD_63, NM(218), SITE(57304)))); Value apart4_43515 = ({ const Value t88203 = get(G.HUD_63, NM(847), SITE(57305)); !truthy(t88203) ? t88203 : Value(!truthy(get(G.low_60, NM(2365), SITE(57306)))); });
if ((!truthy(apart4_43515) && (full_43514 || less(get(t_43481, NM(1840), SITE(57307)), Value(99.5), 0)))) {
(void)({ const Value t88204 = B12_43482; ({ const Value t88205[] = {x_43480, Value(0.0), Value(top2_43513), TX(5100), ({ const Value t88206 = get(t_43481, NM(1840), SITE(57308)); !t88206.none() ? t88206 : Value(100.0); }), Value(0.0)}; invoke(t88204, NM(2474), SITE(57309), t88205, uint32_t(6)); }); });
}
if ((!truthy(apart4_43515) && (full_43514 || less(get(t_43481, NM(1847), SITE(57310)), Value(99.5), 0)))) {
(void)({ const Value t88207 = B12_43482; ({ const Value t88208[] = {x_43480, w_43484, Value(top2_43513), TX(5101), ({ const Value t88209 = get(t_43481, NM(1847), SITE(57311)); !t88209.none() ? t88209 : Value(100.0); }), Value(1.0)}; invoke(t88207, NM(2474), SITE(57312), t88208, uint32_t(6)); }); });
}
bool worn4_43516 = ((full_43514 || less(get(t_43481, NM(1840), SITE(57313)), Value(99.5), 0)) || less(get(t_43481, NM(1847), SITE(57314)), Value(99.5), 0)); Value L5_43517 = made(SHAPE(1084), {Value((num(w_43484) / 2.0)), Value((worn4_43516 ? ((num(w_43484) / 2.0) - 54.0) : (num(w_43484) / 2.0))), Value((top2_43513 + (worn4_43516 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_43515)) {
(void)({ const Value t88210 = B12_43482; ({ const Value t88211[] = {x_43480, t_43481, L5_43517, Value(less(get(B12_43482, NM(608), SITE(57315)), Value(0.0), 1))}; invoke(t88210, NM(258), SITE(57316), t88211, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2365), SITE(57317)))) {
{
if (truthy(get(G.HUD_63, NM(218), SITE(57318)))) {
{
(void)({ const double t88212 = 0.0; set(B12_43482, NM(2475), Value(t88212), SITE(57319)); t88212; });
(void)({ const Value t88213 = w_43484; set(B12_43482, NM(2476), t88213, SITE(57320)); t88213; });
}
}
(void)({ const Value t88214 = B12_43482; ({ const Value t88215[] = {x_43480, t_43481, ({ Obj* t88216 = object(2); copyInto(t88216, L5_43517); t88216->put(NM(1870), Value((top2_43513 + (truthy(get(G.HUD_63, NM(218), SITE(57321))) ? (worn4_43516 ? (-2.0) : 8.0) : 22.0)))); Value{t88216}; })}; invoke(t88214, NM(520), SITE(57322), t88215, uint32_t(3)); }); });
}
} else {
{
double v_43518 = std::fabs(Jround(num(({ const Value t88217 = get(self, NM(760), SITE(57323)); ({ const Value t88218[] = {TX(1609), Value(({ Value t88220 = ({ const Value t88219 = get(t_43481, NM(1830), SITE(57324)); truthy(t88219) ? t88219 : Value(0.0); }); (num(t88220) * num(get(G.U_21, NM(135), SITE(57325)))); })), Value(300.0), Value(0.0)}; invoke(t88217, NM(53), SITE(57326), t88218, uint32_t(4)); }); })))); double y_43519 = (top2_43513 + 15.0);
if (less(get(t_43481, NM(1394), SITE(57327)), Value(0.0), 1)) {
{
(void)({ const Value t88222 = ({ const Value t88221[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t88221, uint32_t(2)); }); set(x_43480, NM(24), t88222, SITE(57328)); t88222; });
Value u_43520 = get(({ const Value t88223 = x_43480; ({ const Value t88224[] = {get(G.U_21, NM(115), SITE(57329))}; invoke(t88223, NM(26), SITE(57330), t88224, uint32_t(1)); }); }), NM(27), SITE(57331));
(void)({ const Value t88226 = ({ const Value t88225[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88225, uint32_t(2)); }); set(x_43480, NM(24), t88226, SITE(57332)); t88226; });
Value n4_43521 = get(({ const Value t88227 = x_43480; ({ const Value t88228[] = {TX(5102)}; invoke(t88227, NM(26), SITE(57333), t88228, uint32_t(1)); }); }), NM(27), SITE(57334)); double l_43522 = ({ double t88229 = (num(w_43484) / 2.0); (t88229 - (num(add(add(n4_43521, u_43520), Value(36.0))) / 2.0)); });
(void)({ Value t88231 = (equal(get(t_43481, NM(35), SITE(57337)), Value((-1.0))) ? TX(16) : (!truthy(get(t_43481, NM(35), SITE(57336))) ? TX(17) : get(t_43481, NM(35), SITE(57335)))); Value t88232 = ({ const Value t88230[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t88230, uint32_t(2)); }); f4(x_43480, t88231, Value((l_43522 + 8.0)), Value(y_43519), t88232, get(G.C_30, NM(857), SITE(57338)), TX(11)); });
(void)({ Value t88234 = add(Value((l_43522 + 32.0)), n4_43521); Value t88235 = ({ const Value t88233[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88233, uint32_t(2)); }); f4(x_43480, Value(v_43518), t88234, Value(y_43519), t88235, get(G.C_30, NM(37), SITE(57339)), undefined); });
(void)({ const Value t88236[] = {x_43480, get(G.U_21, NM(115), SITE(57340)), add(Value((l_43522 + 36.0)), n4_43521), Value(y_43519), Value(12.5), get(G.C_30, NM(857), SITE(57341))}; call(G.label_52, undefined, t88236, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(847), SITE(57342)))) {
{
(void)({ const Value t88237 = TX(101); set(x_43480, NM(33), t88237, SITE(57343)); t88237; });
(void)({ const double t88238 = 0.0; set(x_43480, NM(34), Value(t88238), SITE(57344)); t88238; });
return undefined;
}
}
(void)({ const double t88239 = ((num(w_43484) / 2.0) - 90.0); set(B12_43482, NM(2475), Value(t88239), SITE(57345)); t88239; });
(void)({ const double t88240 = ((num(w_43484) / 2.0) + 90.0); set(B12_43482, NM(2476), Value(t88240), SITE(57346)); t88240; });
(void)({ const Value t88241 = B12_43482; ({ const Value t88242[] = {x_43480, t_43481, ({ Obj* t88243 = object(2); copyInto(t88243, L5_43517); t88243->put(NM(1870), Value((top2_43513 - 8.0))); Value{t88243}; })}; invoke(t88241, NM(520), SITE(57347), t88242, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(218), SITE(57348))) && !truthy(({ const double t88244 = up6_43483; !truthy(t88244) ? Value(t88244) : Value(less(get(G.HUD_63, NM(187), SITE(57349)), Value(0.0), 1)); })))) {
(void)({ const Value t88247 = ({ const Value t88245 = get(self, NM(128), SITE(57350)); ({ const Value t88246[] = {Value(0.0), Value(n3_43496)}; invoke(t88245, NM(211), SITE(57351), t88246, uint32_t(2)); }); }); ({ const Value t88248[] = {Value(function(w6217, "", 2, {at14_43504, Value(ch2_43500), t_43481, cw_43492, x_43480, B12_43482, fz_43501, desk_43488, grey_43505, self}, 2))}; invoke(t88247, NM(21), SITE(57352), t88248, uint32_t(1)); }); });
}
(void)({ const double t88249 = 1.0; set(x_43480, NM(45), Value(t88249), SITE(57353)); t88249; });
(void)({ const Value t88250 = TX(101); set(x_43480, NM(33), t88250, SITE(57354)); t88250; });
(void)({ const double t88251 = 0.0; set(x_43480, NM(34), Value(t88251), SITE(57355)); t88251; });
return undefined;
}
// cell 3862
Value w6453(const Call& c) { (void)c;     Value p_45041 = c[0]; Value x_45042 = c[1]; Value y_45043 = c[2]; Value h4_45044 = c[3]; Value c2_45045 = c[4]; Value w_45046 = c[5]; 
double q2_45047 = (num(h4_45044) / 2.0);
(void)({ const Value t91873 = c2_45045; set(get(p_45041, NM(7), SITE(59553)), NM(158), t91873, SITE(59554)); t91873; });
(void)({ const Value t91874 = w_45046; set(get(p_45041, NM(7), SITE(59555)), NM(162), t91874, SITE(59556)); t91874; });
(void)({ const Value t91875 = get(p_45041, NM(7), SITE(59557)); ({ const Value t91876[] = {Value((num(x_45042) - (q2_45047 * 0.9))), Value((num(y_45043) - (q2_45047 * 0.4))), Value((q2_45047 * 1.8)), Value((q2_45047 * 1.1))}; invoke(t91875, NM(361), SITE(59558), t91876, uint32_t(4)); }); });
for (Walk t91877(listed({Value((-1.0)), Value(1.0)})); t91877.next();) { Value m3_45048 = t91877.now();
{
(void)({ const Value t91878 = p_45041; ({ const Value t91879[] = {c2_45045, w_45046, add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((num(y_45043) - (q2_45047 * 0.4))), add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((num(y_45043) - (q2_45047 * 0.7)))}; invoke(t91878, NM(48), SITE(59559), t91879, uint32_t(6)); }); });
(void)({ const Value t91880 = p_45041; ({ const Value t91881[] = {c2_45045, w_45046, Value((num(add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5)))) - (q2_45047 * 0.2))), add(y_45043, Value((q2_45047 * 0.15))), add(add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((q2_45047 * 0.2))), add(y_45043, Value((q2_45047 * 0.15)))}; invoke(t91880, NM(48), SITE(59560), t91881, uint32_t(6)); }); });
}
}
(void)({ const Value t91882 = p_45041; ({ const Value t91883[] = {c2_45045, w_45046, add(x_45042, Value((q2_45047 * 0.5))), Value((num(y_45043) - (q2_45047 * 0.05))), add(x_45042, Value((q2_45047 * 0.5))), add(y_45043, Value((q2_45047 * 0.35)))}; invoke(t91882, NM(48), SITE(59561), t91883, uint32_t(6)); }); });
return undefined;
}
// dots 4084
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45216 = box(c[0]); Value px3_45217 = c[1]; Value py2_45218 = c[2]; Value h4_45219 = c[3]; Value on13_45220 = c[4]; Value ghost2_45221 = c[5]; Value t92140 = c[6]; if (t92140.undef()) t92140 = Value(object()); Value o_45222 = t92140; 
if (truthy(({ const Value t92142 = get(self, NM(94), SITE(59734)); !truthy(t92142) ? t92142 : ({ const Value t92141[] = {on13_45220}; call(G.bright_112, undefined, t92141, uint32_t(1)); }); }))) {
(void)({ const Value t92143 = get(self, NM(94), SITE(59735)); ({ const Value t92144[] = {Value(function(w6474, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45216), 0), px3_45217, py2_45218, h4_45219, on13_45220, o_45222, self}, 2))}; invoke(t92143, NM(2), SITE(59736), t92144, uint32_t(1)); }); });
}
Value x_45223 = get(self, NM(7), SITE(59737)); double d_45224 = (num(h4_45219) / 7.0); Value n3_45225 = ({ const Value t92145 = get(o_45222, NM(1611), SITE(59738)); truthy(t92145) ? t92145 : Value(0.0); });
(void)(s2_45216->v = Value(toStr(s2_45216->v)));
if (truthy(n3_45225)) {
(void)(s2_45216->v = ({ const Value t92146 = s2_45216->v; ({ const Value t92147[] = {n3_45225, TX(197)}; invoke(t92146, NM(987), SITE(59739), t92147, uint32_t(2)); }); }));
}
double W8_45226 = (((num(lengthOf(s2_45216->v, SITE(59740))) * 6.0) * d_45224) - d_45224); double sx_45227 = (truthy(get(o_45222, NM(2461), SITE(59742))) ? Jmin(1.0, (num(get(o_45222, NM(2461), SITE(59741))) / W8_45226)) : 1.0);
(void)({ const Value t92148 = x_45223; invoke(t92148, NM(31), SITE(59743), nullptr, uint32_t(0)); });
(void)({ const Value t92149 = x_45223; ({ const Value t92150[] = {px3_45217, py2_45218}; invoke(t92149, NM(180), SITE(59744), t92150, uint32_t(2)); }); });
(void)({ const Value t92151 = x_45223; ({ const Value t92152[] = {Value(sx_45227), Value(1.0)}; invoke(t92151, NM(155), SITE(59745), t92152, uint32_t(2)); }); });
for (Walk t92153(listed({Value(0.0), Value(1.0)})); t92153.next();) { Value lit6_45229 = t92153.now();
{
Value col_45230 = (truthy(lit6_45229) ? on13_45220 : ghost2_45221);
if (!truthy(col_45230)) {
continue;
}
(void)({ const Value t92154 = col_45230; set(x_45223, NM(25), t92154, SITE(59746)); t92154; });
{ double c2_45231 = 0.0;
for (; ({ double t92156 = c2_45231; less(Value(t92156), lengthOf(s2_45216->v, SITE(59747)), 0); }); (c2_45231 = (c2_45231 + 1.0))) {
{ double i_45232 = 0.0;
for (; (i_45232 < 7.0); (i_45232 = (i_45232 + 1.0))) {
{
Value m3_45233 = ({ const Value t92158[] = {({ Value t92162 = ({ const Value t92161 = ({ Value t92160 = G.DOT_106; element(t92160, ({ Value t92159 = s2_45216->v; element(t92159, c2_45231); })); }); truthy(t92161) ? t92161 : element(G.DOT_106, TX(197)); }); element(t92162, i_45232); }), Value(36.0)}; call(global(NM(1106), SITE(59748)), undefined, t92158, uint32_t(2)); });
{ double j_45234 = 0.0;
for (; (j_45234 < 5.0); (j_45234 = (j_45234 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45233)) >> (u32((4.0 - j_45234)) & 31))) & i32(1.0))), lit6_45229)) {
(void)({ const Value t92164 = x_45223; ({ const Value t92165[] = {Value(((((-W8_45226) / 2.0) + (({ double t92166 = (c2_45231 * 6.0); (t92166 + j_45234); }) * d_45224)) + (d_45224 * 0.07))), Value((({ double t92167 = ((-num(h4_45219)) / 2.0); (t92167 + (i_45232 * d_45224)); }) + (d_45224 * 0.07))), Value((d_45224 * 0.86)), Value((d_45224 * 0.86))}; invoke(t92164, NM(44), SITE(59749), t92165, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_45228 = ({ const Value t92168 = s2_45216->v; invoke(t92168, NM(1056), SITE(59750), nullptr, uint32_t(0)); });
(void)({ Value t92170; t92170 = ({ const Value t92171 = _Pen_45071->v; const Value t92172 = get(t92171, NM(476), SITE(59751)); if (t92172.none()) goto L92169; ({ const Value t92173[] = {x_45223, q2_45228, Value((((W8_45226 / 2.0) - ((num(lengthOf(q2_45228, SITE(59752))) * 6.0) * d_45224)) + d_45224)), Value(((-num(h4_45219)) / 2.0)), Value((((num(lengthOf(q2_45228, SITE(59753))) * 6.0) * d_45224) - d_45224)), h4_45219}; call(t92172, t92171, t92173, uint32_t(6)); }); }); L92169: t92170; });
(void)({ const Value t92174 = x_45223; invoke(t92174, NM(38), SITE(59754), nullptr, uint32_t(0)); });
return undefined;
}
// function 4198
Value w6488(const Call& c) { (void)c;   const Value g_45297 = c.fn->held_()[0];  Value s2_45298 = c[0]; 
return ({ const Value t92271 = g_45297; ({ Arr* t92272 = array(1); spread(t92272, s2_45298); const Value t92272r = invoke(t92271, NM(43), SITE(59831), t92272->a, uint32_t(t92272->n)); keep(t92272); t92272r; }); });
}
// line 4436
Value w6520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_45490 = c[0]; Value w_45491 = c[1]; Value q2_45492 = restArgs(c, 2); 
if (truthy(({ const bool t92628 = equal(Value(kindOf(c2_45490)), TX(100)); !t92628 ? Value(t92628) : ({ const Value t92627 = get(self, NM(32), SITE(60071)); truthy(t92627) ? t92627 : Value(less(get(({ const Value t92626[] = {c2_45490}; call(G.hue_111, undefined, t92626, uint32_t(1)); }), NM(183), SITE(60072)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t92629 = array(3); t92629->push(({ const Value t92630 = self; ({ const Value t92631[] = {c2_45490}; invoke(t92630, NM(128), SITE(60073), t92631, uint32_t(1)); }); })); t92629->push(w_45491); spread(t92629, q2_45492); const Value t92629r = call(superGet(HOMECLASS, NM(48), false, self), self, t92629->a, uint32_t(t92629->n)); keep(t92629); t92629r; });
}
return undefined;
}
// press 4502
Value w6538(const Call& c) { (void)c;     Value t_45550 = c[0]; Value D9_45551 = c[1]; 
return Value((equal(get(get(D9_45551, NM(930), SITE(60141)), NM(2021), SITE(60142)), TX(3028)) ? (num(({ const Value t92730 = get(t_45550, NM(16), SITE(60137)); truthy(t92730) ? t92730 : Value(0.0); })) / 1.1) : ({ Value t92732 = add(({ const Value t92731 = get(t_45550, NM(1914), SITE(60138)); truthy(t92731) ? t92731 : Value(0.0); }), Value(0.4)); (num(t92732) / ((num(get(get(D9_45551, NM(930), SITE(60139)), NM(1914), SITE(60140))) * 1.6) + 0.4)); })));
}
// back 5297
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value p_45863 = c[0]; Value S37_45864 = c[1]; 
Value x_45865 = get(p_45863, NM(7), SITE(60901));
(void)({ const Value t93959 = TX(5254); set(x_45865, NM(25), t93959, SITE(60902)); t93959; });
(void)({ const Value t93960 = TX(6040); set(x_45865, NM(158), t93960, SITE(60903)); t93960; });
(void)({ const double t93961 = 1.6; set(x_45865, NM(162), Value(t93961), SITE(60904)); t93961; });
for (Walk t93962(listed({Value(1.0), Value(0.0)})); t93962.next();) { Value w_45866 = t93962.now();
{
(void)({ const Value t93963 = x_45865; invoke(t93963, NM(159), SITE(60905), nullptr, uint32_t(0)); });
for (Walk t93964(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93964.next();) { const Value t93965 = listOf(t93964.now()); Value a2_45867 = element(t93965, 0.0); Value b_45868 = element(t93965, 1.0);
{
(void)({ const Value t93966 = x_45865; ({ const Value t93967[] = {Value(((num(a2_45867) * 78.0) + 20.0)), Value((num(b_45868) * 78.0))}; invoke(t93966, NM(166), SITE(60906), t93967, uint32_t(2)); }); });
(void)({ const Value t93968 = x_45865; ({ const Value t93969[] = {Value((num(a2_45867) * 78.0)), Value((num(b_45868) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_97)}; invoke(t93968, NM(175), SITE(60907), t93969, uint32_t(5)); }); });
}
}
if (truthy(w_45866)) { (void)({ const Value t93970 = x_45865; invoke(t93970, NM(163), SITE(60908), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t93971 = x_45865; invoke(t93971, NM(161), SITE(60909), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t93972 = p_45863; ({ const Value t93973[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5254)}; invoke(t93972, NM(231), SITE(60910), t93973, uint32_t(4)); }); });
(void)({ const Value t93974 = p_45863; ({ const Value t93975[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6040)}; invoke(t93974, NM(47), SITE(60911), t93975, uint32_t(5)); }); });
(void)({ const Value t93976 = p_45863; ({ const Value t93977[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5254)}; invoke(t93976, NM(214), SITE(60912), t93977, uint32_t(5)); }); });
for (Walk t93978(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93978.next();) { const Value t93979 = listOf(t93978.now()); Value a2_45869 = element(t93979, 0.0); Value b_45870 = element(t93979, 1.0);
(void)({ const Value t93980 = p_45863; ({ const Value t93981[] = {Value((num(a2_45869) * 80.0)), Value((num(b_45870) * 80.0)), Value(7.5), Value((((num(a2_45869) * num(b_45870)) * 0.9) + 0.2))}; invoke(t93980, NM(2523), SITE(60913), t93981, uint32_t(4)); }); });
}
(void)({ const Value t93982 = p_45863; ({ const Value t93983[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5244)}; invoke(t93982, NM(231), SITE(60914), t93983, uint32_t(4)); }); });
(void)({ const Value t93984 = p_45863; ({ const Value t93985[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5159)}; invoke(t93984, NM(47), SITE(60915), t93985, uint32_t(5)); }); });
(void)({ const Value t93986 = p_45863; ({ const Value t93987[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6041), TX(5958)}; invoke(t93986, NM(683), SITE(60916), t93987, uint32_t(5)); }); });
(void)({ const Value t93988 = p_45863; ({ const Value t93989[] = {S37_45864, Value(75.0), made(SHAPE(1175), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6042), TX(6042), TX(6043)}), Value((truthy(get(S37_45864, NM(438), SITE(60917))) ? 800.0 : 0.0))})}; invoke(t93988, NM(2509), SITE(60918), t93989, uint32_t(3)); }); });
(void)({ const Value t93990 = p_45863; ({ const Value t93991[] = {S37_45864, Value(43.0), Value(18.5), TX(6042), made(SHAPE(1176), {G.RAF_123, Value((truthy(get(S37_45864, NM(438), SITE(60919))) ? 500.0 : 0.0))})}; invoke(t93990, NM(2510), SITE(60920), t93991, uint32_t(5)); }); });
(void)({ const Value t93992 = p_45863; ({ const Value t93993[] = {TX(6028), Value(0.0), Value((-28.0)), Value(9.6), TX(6042), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93992, NM(37), SITE(60921), t93993, uint32_t(6)); }); });
(void)({ const Value t93994 = p_45863; ({ const Value t93995[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4552), TX(1574)}; invoke(t93994, NM(82), SITE(60922), t93995, uint32_t(7)); }); });
return undefined;
}
// live 6160
Value w6690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46277 = c[0]; Value S37_46278 = c[1]; Value D9_46279 = c[2]; Value v_46280 = c[3]; 
Value x_46281 = get(p_46277, NM(7), SITE(61704));
(void)({ const Value t95198 = x_46281; invoke(t95198, NM(31), SITE(61705), nullptr, uint32_t(0)); });
(void)({ const Value t95199 = x_46281; invoke(t95199, NM(159), SITE(61706), nullptr, uint32_t(0)); });
(void)({ const Value t95200 = x_46281; ({ const Value t95201[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t95200, NM(214), SITE(61707), t95201, uint32_t(4)); }); });
(void)({ const Value t95202 = x_46281; invoke(t95202, NM(290), SITE(61708), nullptr, uint32_t(0)); });
(void)({ const Value t95203 = p_46277; ({ const Value t95204[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t95205 = p_46277; ({ const Value t95206[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6260), TX(5507), TX(6261), TX(5507), TX(6260)}; invoke(t95205, NM(1062), SITE(61709), t95206, uint32_t(9)); }); })}; invoke(t95203, NM(214), SITE(61710), t95204, uint32_t(5)); }); });
{ double q2_46282 = 0.0;
for (; ({ double t95209 = q2_46282; less(Value(t95209), add(get(S37_46278, NM(288), SITE(61712)), Value(1.0)), 2); }); (void)(q2_46282 = ({ double t95207 = q2_46282; (t95207 + (num(get(S37_46278, NM(2534), SITE(61711))) / 5.0)); }))) {
{
const Value t95212 = listOf(({ const Value t95210 = self; ({ const Value t95211[] = {S37_46278, Value(q2_46282), get(v_46280, NM(0), SITE(61713))}; invoke(t95210, NM(241), SITE(61714), t95211, uint32_t(3)); }); })); Value a2_46283 = element(t95212, 0.0); Value y_46284 = element(t95212, 1.0);
if ((std::fabs(num(a2_46283)) > 1.4)) {
continue;
}
double c2_46285 = std::cos(num(a2_46283)); bool b_46286 = (Jmod(Jround(({ double t95213 = q2_46282; (t95213 / (num(get(S37_46278, NM(2534), SITE(61715))) / 5.0)); })), 5.0) == 0.0); bool red_46287 = ({ double t95214 = q2_46282; (t95214 >= (num(get(S37_46278, NM(1097), SITE(61716))) - 1.0)); });
(void)({ const double t95215 = (0.25 + (0.75 * c2_46285)); set(x_46281, NM(45), Value(t95215), SITE(61717)); t95215; });
(void)({ const Value t95216 = p_46277; ({ const Value t95217[] = {Value((-83.0)), Value((num(y_46284) - (1.4 * c2_46285))), Value((b_46286 ? 22.0 : 11.0)), Value((2.8 * c2_46285)), (red_46287 ? TX(5497) : TX(6258))}; invoke(t95216, NM(214), SITE(61718), t95217, uint32_t(5)); }); });
if ((b_46286 && (((c2_46285 * 34.0) * num(get(p_46277, NM(135), SITE(61719)))) > 9.0))) {
{
(void)({ const Value t95218 = x_46281; invoke(t95218, NM(31), SITE(61720), nullptr, uint32_t(0)); });
(void)({ const Value t95219 = x_46281; ({ const Value t95220[] = {Value((-16.0)), y_46284}; invoke(t95219, NM(180), SITE(61721), t95220, uint32_t(2)); }); });
(void)({ const Value t95221 = x_46281; ({ const Value t95222[] = {Value(1.0), Value(c2_46285)}; invoke(t95221, NM(155), SITE(61722), t95222, uint32_t(2)); }); });
(void)({ const Value t95223 = p_46277; ({ const Value t95224[] = {Value(({ double t95225 = q2_46282; (t95225 / num(get(S37_46278, NM(2511), SITE(61723)))); })), Value(0.0), Value(0.0), Value(34.0), (red_46287 ? TX(6259) : TX(6258)), ({ Obj* t95226 = object(2); copyInto(t95226, G.SANS_128); t95226->put(NM(2461), Value(46.0)); Value{t95226}; })}; invoke(t95223, NM(2508), SITE(61724), t95224, uint32_t(6)); }); });
(void)({ const Value t95227 = x_46281; invoke(t95227, NM(38), SITE(61725), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t95228 = 1.0; set(x_46281, NM(45), Value(t95228), SITE(61726)); t95228; });
(void)({ const Value t95229 = x_46281; invoke(t95229, NM(38), SITE(61727), nullptr, uint32_t(0)); });
(void)({ const Value t95230 = p_46277; ({ const Value t95231[] = {TX(5385), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t95230, NM(48), SITE(61728), t95231, uint32_t(6)); }); });
(void)({ const Value t95232 = p_46277; ({ const Value t95233[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5385)}; invoke(t95232, NM(278), SITE(61729), t95233, uint32_t(3)); }); });
(void)({ const Value t95234 = p_46277; ({ const Value t95235[] = {get(v_46280, NM(35), SITE(61730)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t95236 = v_46280; ({ const Value t95237[] = {TX(6258), TX(6257)}; invoke(t95236, NM(239), SITE(61731), t95237, uint32_t(2)); }); }), ({ Obj* t95238 = object(2); copyInto(t95238, G.SANS_128); t95238->put(NM(2461), Value(40.0)); Value{t95238}; })}; invoke(t95234, NM(2508), SITE(61732), t95235, uint32_t(6)); }); });
(void)({ const Value t95239 = p_46277; ({ const Value t95240[] = {get(v_46280, NM(899), SITE(61733)), Value(73.0), Value((-2.0)), Value(20.0), TX(6258), ({ Obj* t95241 = object(2); copyInto(t95241, G.SANS_128); t95241->put(NM(2461), Value(52.0)); Value{t95241}; })}; invoke(t95239, NM(2508), SITE(61734), t95240, uint32_t(6)); }); });
(void)({ const Value t95242 = p_46277; ({ const Value t95243[] = {get(v_46280, NM(2517), SITE(61735)), Value(73.0), Value(18.0), Value(8.6), TX(5768), made(SHAPE(1115), {Value(50.0)})}; invoke(t95242, NM(37), SITE(61736), t95243, uint32_t(6)); }); });
return undefined;
}
// squat 6469
Value w6720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t95606 = less(get(get(self, NM(77), SITE(61993)), NM(182), SITE(61994)), Value(140.0), 0); t95606 ? Value(t95606) : ({ const Value t95605 = ({ const bool t95604 = !truthy(get(self, NM(30), SITE(61995))); !t95604 ? Value(t95604) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); !truthy(t95605) ? t95605 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(61996)))); }); });
}
// ink 6620
Value w6730(const Call& c) { (void)c;   const Value t_46451 = c.fn->held_()[0];  Value a2_46507 = c[0]; Value b_46508 = c[1]; 
return (truthy(get(t_46451, NM(2387), SITE(62318))) ? b_46508 : a2_46507);
}
// marks 6694
Value w6738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46530 = c[0]; Value D9_46531 = c[1]; Value S37_46532 = c[2]; Value t_46533 = c[3]; Value o_46534 = c[4]; Value rpm_46535 = c[5]; Value on13_46536 = c[6]; Value rim4_46537 = c[7]; 
Value x_46538 = get(p_46530, NM(7), SITE(62391)); double size2_46539 = Jmax(6.4, (5.4 / num(get(p_46530, NM(135), SITE(62392)))));
if (truthy(({ const Value t95952 = ({ const Value t95950 = on13_46536; !truthy(t95950) ? t95950 : Value(({ Value t95949 = get(self, NM(420), SITE(62393)); less(t95949, Value((num(get(S37_46532, NM(1097), SITE(62394))) * 0.08)), 1); })); }); !truthy(t95952) ? t95952 : Value(({ double t95951 = (num(get(self, NM(420), SITE(62395))) - num(rpm_46535)); (t95951 > (num(get(S37_46532, NM(288), SITE(62396))) * 0.004)); })); }))) {
{
Value q2_46546 = f6739(Value(({ Value t95953 = get(self, NM(420), SITE(62397)); Jmin(num(t95953), num(get(S37_46532, NM(288), SITE(62398)))); })), D9_46531, S37_46532, rpm_46535, p_46530, rim4_46537, size2_46539);
if (truthy(q2_46546)) {
{
if (truthy(({ const Value t95954 = get(D9_46531, NM(2158), SITE(62399)); !truthy(t95954) ? t95954 : Value(!truthy(get(D9_46531, NM(1755), SITE(62400)))); }))) {
{
Value a2_46547 = ({ const Value t95955 = p_46530; ({ const Value t95956[] = {S37_46532, get(self, NM(420), SITE(62401))}; invoke(t95955, NM(1385), SITE(62402), t95956, uint32_t(2)); }); });
(void)({ const Value t95957 = p_46530; ({ const Value t95958[] = {get(S37_46532, NM(7), SITE(62403)), get(S37_46532, NM(8), SITE(62404)), a2_46547, TX(934), Value((num(get(S37_46532, NM(126), SITE(62405))) * 0.8)), Value(1.8), get(D9_46531, NM(2158), SITE(62406)), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t95957, NM(552), SITE(62407), t95958, uint32_t(9)); }); });
}
} else {
(void)({ const Value t95959 = p_46530; ({ const Value t95960[] = {({ const Value t95961 = get(D9_46531, NM(420), SITE(62408)); truthy(t95961) ? t95961 : TX(6318); }), Value(2.2), element(q2_46546, 0.0), element(q2_46546, 1.0), ({ Value t95962 = element(q2_46546, 0.0); add(t95962, Value((num(element(q2_46546, 2.0)) * size2_46539))); }), ({ Value t95963 = element(q2_46546, 1.0); add(t95963, Value((num(element(q2_46546, 3.0)) * size2_46539))); })}; invoke(t95959, NM(48), SITE(62409), t95960, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_46534, NM(271), SITE(62410)), Value(false)) && less(get(t_46533, NM(2393), SITE(62411)), Value(0.0), 1)) && ({ Value t95964 = get(t_46533, NM(2393), SITE(62412)); less(t95964, get(S37_46532, NM(288), SITE(62413)), 0); }))) {
{
Value q2_46548 = f6739(get(t_46533, NM(2393), SITE(62414)), D9_46531, S37_46532, rpm_46535, p_46530, rim4_46537, size2_46539);
if (truthy(q2_46548)) {
{
const Value t95965 = listOf(q2_46548); Value a2_46549 = element(t95965, 0.0); Value b_46550 = element(t95965, 1.0); Value c2_46551 = element(t95965, 2.0); Value s2_46552 = element(t95965, 3.0);
(void)({ const Value t95966 = x_46538; invoke(t95966, NM(159), SITE(62415), nullptr, uint32_t(0)); });
(void)({ const Value t95967 = x_46538; ({ const Value t95968[] = {a2_46549, b_46550}; invoke(t95967, NM(166), SITE(62416), t95968, uint32_t(2)); }); });
(void)({ const Value t95969 = x_46538; ({ const Value t95970[] = {Value(({ Value t95971 = add(a2_46549, Value(((num(c2_46551) * size2_46539) * 1.5))); (num(t95971) - ((num(s2_46552) * size2_46539) * 0.85)); })), ({ Value t95972 = add(b_46550, Value(((num(s2_46552) * size2_46539) * 1.5))); add(t95972, Value(((num(c2_46551) * size2_46539) * 0.85))); })}; invoke(t95969, NM(165), SITE(62417), t95970, uint32_t(2)); }); });
(void)({ const Value t95973 = x_46538; ({ const Value t95974[] = {({ Value t95975 = add(a2_46549, Value(((num(c2_46551) * size2_46539) * 1.5))); add(t95975, Value(((num(s2_46552) * size2_46539) * 0.85))); }), Value(({ Value t95976 = add(b_46550, Value(((num(s2_46552) * size2_46539) * 1.5))); (num(t95976) - ((num(c2_46551) * size2_46539) * 0.85)); }))}; invoke(t95973, NM(165), SITE(62418), t95974, uint32_t(2)); }); });
(void)({ const Value t95977 = x_46538; invoke(t95977, NM(164), SITE(62419), nullptr, uint32_t(0)); });
(void)({ const Value t95978 = TX(82); set(x_46538, NM(156), t95978, SITE(62420)); t95978; });
(void)({ const Value t95980 = ({ const Value t95979 = get(D9_46531, NM(266), SITE(62421)); truthy(t95979) ? t95979 : TX(1534); }); set(x_46538, NM(158), t95980, SITE(62422)); t95980; });
(void)({ const double t95981 = 2.6; set(x_46538, NM(162), Value(t95981), SITE(62423)); t95981; });
(void)({ const Value t95982 = x_46538; invoke(t95982, NM(163), SITE(62424), nullptr, uint32_t(0)); });
(void)({ const Value t95984 = ({ const Value t95983 = get(D9_46531, NM(2007), SITE(62425)); truthy(t95983) ? t95983 : TX(6319); }); set(x_46538, NM(25), t95984, SITE(62426)); t95984; });
(void)({ const Value t95985 = x_46538; invoke(t95985, NM(161), SITE(62427), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// state 6814
Value w6748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46601 = c[0]; Value t_46602 = c[1]; Value L3_46603 = c[2]; 
Value s2_46604 = (!truthy(get(t_46602, NM(1394), SITE(62584))) ? null : (truthy(get(t_46602, NM(2391), SITE(62583))) ? listed({TX(6326), get(G.C_30, NM(36), SITE(62560))}) : (!truthy(get(t_46602, NM(2322), SITE(62582))) ? listed({TX(6327), get(G.C_30, NM(36), SITE(62561))}) : (truthy(get(t_46602, NM(2071), SITE(62581))) ? listed({TX(6328), get(G.C_30, NM(1097), SITE(62562))}) : (truthy(get(t_46602, NM(1921), SITE(62580))) ? listed({TX(6329), get(G.C_30, NM(1097), SITE(62563))}) : (truthy(get(t_46602, NM(2398), SITE(62579))) ? listed({TX(6330), get(G.C_30, NM(36), SITE(62564))}) : (truthy(get(t_46602, NM(2344), SITE(62578))) ? listed({TX(6331), TX(6332)}) : (truthy(get(t_46602, NM(1846), SITE(62577))) ? listed({TX(6333), get(G.C_30, NM(1097), SITE(62565))}) : ((less(get(t_46602, NM(1994), SITE(62575)), Value(0.3), 1) && less(get(t_46602, NM(2550), SITE(62576)), Value(6.0), 1)) ? listed({TX(6334), get(G.C_30, NM(36), SITE(62566))}) : ((less(get(t_46602, NM(1994), SITE(62573)), Value((-0.3)), 0) && less(get(t_46602, NM(1830), SITE(62574)), Value(5.0), 1)) ? listed({TX(6335), get(G.C_30, NM(36), SITE(62567))}) : (truthy(get(t_46602, NM(2540), SITE(62572))) ? listed({TX(6336), get(G.C_30, NM(857), SITE(62568))}) : ((less(get(t_46602, NM(552), SITE(62570)), Value(0.05), 1) && less(get(t_46602, NM(1830), SITE(62571)), Value(3.0), 1)) ? listed({TX(6337), get(G.C_30, NM(1097), SITE(62569))}) : null))))))))))));
if (!truthy(s2_46604)) {
return undefined;
}
double room8_46605 = (({ Value t96111 = get(self, NM(2476), SITE(62585)); (num(t96111) - num(get(self, NM(2475), SITE(62586)))); }) - 12.0);
double q2_46607 = f6749(element(s2_46604, 0.0), x_46601, room8_46605);
if ((q2_46607 < 9.9)) {
{
Value k_46609 = ({ Value t96112 = G.SHORT2_141; element(t96112, element(s2_46604, 0.0)); });
if ((!truthy(k_46609) || ((q2_46607 = f6749(k_46609, x_46601, room8_46605)) < 9.9))) {
return undefined;
}
(void)({ const Value t96113 = k_46609; put(s2_46604, Value(0.0), t96113); t96113; });
}
}
(void)({ const Value t96115 = ({ const Value t96114[] = {Value(q2_46607), Value(600.0)}; call(G.F_31, undefined, t96114, uint32_t(2)); }); set(x_46601, NM(24), t96115, SITE(62587)); t96115; });
(void)({ const Value t96116 = TX(11); set(x_46601, NM(28), t96116, SITE(62588)); t96116; });
(void)({ const Value t96117 = TX(2431); set(x_46601, NM(1739), t96117, SITE(62589)); t96117; });
(void)({ const Value t96118 = element(s2_46604, 1.0); set(x_46601, NM(25), t96118, SITE(62590)); t96118; });
(void)({ const Value t96119 = x_46601; ({ const Value t96120[] = {element(s2_46604, 0.0), Value((num(({ Value t96121 = get(self, NM(2475), SITE(62591)); add(t96121, get(self, NM(2476), SITE(62592))); })) / 2.0)), Value((num(get(L3_46603, NM(1870), SITE(62593))) - 3.0))}; invoke(t96119, NM(29), SITE(62594), t96120, uint32_t(3)); }); });
(void)({ const Value t96122 = TX(12); set(x_46601, NM(28), t96122, SITE(62595)); t96122; });
return undefined;
}
// function 8001
Value w6890(const Call& c) { (void)c;     Value p_47273 = c[0]; Value q2_47274 = c[1]; 
return Value((num(p_47273) - num(q2_47274)));
}
// den 9171
Value w7020(const Call& c) { (void)c;     Value k_47919 = c[0]; Value v_47920 = c[1]; Value c2_47921 = c[2]; 
return (less(k_47919, Value(0.0), 1) ? ({ const Value t99001 = v_47920; ({ const Value t99002[] = {Value(function(w7021, "", 2, {c2_47921, k_47919}, 2))}; invoke(t99001, NM(16), SITE(65129), t99002, uint32_t(1)); }); }) : v_47920);
}
// constructor 11230
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48265 = c[0]; 
(void)({ const Value t99475 = w_48265; set(self, NM(4), t99475, SITE(65487)); t99475; });
(void)({ const Value t99476 = construct(global(NM(396), SITE(65488)), nullptr, uint32_t(0)); set(self, NM(1611), t99476, SITE(65489)); t99476; });
(void)({ const Value t99479 = ({ const Value t99478 = ({ Value t99477 = G.WATERS_446; element(t99477, get(get(w_48265, NM(78), SITE(65490)), NM(49), SITE(65491))); }); truthy(t99478) ? t99478 : Value(object()); }); set(self, NM(959), t99479, SITE(65492)); t99479; });
return self;
}
// ground 11328
Value w7136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48350 = c[0]; Value z_48351 = c[1]; Value h4_48352 = c[2]; 
if (((({ Value t99638 = get(self, NM(95), SITE(65651)); equal(t99638, ({ 0.0; undefined; })); }) || less(X_48350, get(self, NM(95), SITE(65652)), 0)) || less(X_48350, get(self, NM(96), SITE(65653)), 1))) {
(void)({ const Value t99639 = self; ({ const Value t99640[] = {X_48350, X_48350}; invoke(t99639, NM(74), SITE(65654), t99640, uint32_t(2)); }); });
}
for (Walk t99641(get(self, NM(183), SITE(65655))); t99641.next();) { Value b_48353 = t99641.now();
{
double a2_48354 = ({ double t99642 = std::fabs((num(X_48350) - num(get(b_48353, NM(77), SITE(65656))))); (t99642 / num(get(b_48353, NM(345), SITE(65657)))); });
if (({ double t99644 = (a2_48354 * num(get(b_48353, NM(345), SITE(65658)))); less(Value(t99644), ({ const Value t99643[] = {b_48353}; call(G.wide_448, undefined, t99643, uint32_t(1)); }), 1); })) {
continue;
}
double q2_48355 = (1.0 - num(({ const Value t99645[] = {Value(a2_48354), Value(1.0), Value(1.6)}; call(G.ease_225, undefined, t99645, uint32_t(3)); }))); Value S37_48356 = ({ const Value t99646 = self; ({ const Value t99647[] = {b_48353, X_48350}; invoke(t99646, NM(347), SITE(65659), t99647, uint32_t(2)); }); }); Value n3_48357 = (truthy(S37_48356) ? element(S37_48356, 0.0) : (truthy(get(get(b_48353, NM(135), SITE(65662)), NM(336), SITE(65663))) ? element(({ const Value t99648 = self; ({ const Value t99649[] = {b_48353, X_48350, Value(true)}; invoke(t99648, NM(347), SITE(65660), t99649, uint32_t(3)); }); }), 0.0) : get(b_48353, NM(553), SITE(65661)))); Value F6_48358 = (truthy(S37_48356) ? element(S37_48356, 1.0) : n3_48357); Value L3_48359 = get(b_48353, NM(171), SITE(65664));
if (truthy(({ const Value t99651 = ({ const Value t99650 = S37_48356; !truthy(t99650) ? t99650 : Value(less(z_48351, n3_48357, 3)); }); !truthy(t99651) ? t99651 : Value(less(z_48351, F6_48358, 2)); }))) {
{
(void)(h4_48352 = Value(({ double t99653 = ({ Value t99652 = h4_48352; Jmax(num(t99652), (num(L3_48359) - 9.0)); }); Jmin(t99653, (num(L3_48359) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_48353, NM(135), SITE(65665)), NM(336), SITE(65666))) && !equal(get(b_48353, NM(56), SITE(65667)), TX(2085)))) {
{
double u_48362 = ({ double t99654 = (num(X_48350) - num(get(b_48353, NM(77), SITE(65668)))); (t99654 / num(get(b_48353, NM(345), SITE(65669)))); }); double v_48363 = ({ double t99655 = std::log((num(z_48351) / num(get(b_48353, NM(553), SITE(65670))))); (t99655 / num(get(b_48353, NM(90), SITE(65671)))); }); double e_48364 = Jhypot(u_48362, v_48363); double g_48365 = (({ double t99656 = (u_48362 / num(get(b_48353, NM(345), SITE(65672)))); Jhypot(t99656, (v_48363 / (num(get(b_48353, NM(90), SITE(65673))) * num(z_48351)))); }) / Jmax(e_48364, 0.01)); double d_48366 = Jmax(0.0, ((e_48364 - 1.0) / Jmax(g_48365, 0.000001)));
(void)(h4_48352 = ({ const Value t99657[] = {h4_48352, Value(({ Value t99659 = h4_48352; Jmin(num(t99659), num(add(({ Value t99658 = add(L3_48359, Value((less(z_48351, F6_48358, 1) ? 1.6 : 0.6))); add(t99658, Value((d_48366 * (less(z_48351, get(b_48353, NM(553), SITE(65674)), 1) ? 0.2 : 0.1)))); }), Value(((d_48366 * d_48366) / 700.0))))); })), ({ const Value t99660[] = {z_48351, Value((num(get(b_48353, NM(197), SITE(65675))) * 0.6)), Value((num(get(b_48353, NM(197), SITE(65676))) * 0.95))}; call(G.ease_225, undefined, t99660, uint32_t(3)); })}; call(G.mix3_223, undefined, t99657, uint32_t(3)); }));
double D9_48367 = ({ double t99661 = (Jmax(0.0, (a2_48354 - 1.0)) * num(get(b_48353, NM(345), SITE(65677)))); (t99661 + (Jmax(0.0, (num(z_48351) - (3.0 * num(get(b_48353, NM(337), SITE(65678)))))) * 0.12)); });
(void)(h4_48352 = Value(({ Value t99662 = h4_48352; Jmax(num(t99662), ((num(add(L3_48359, Value(0.4))) - (D9_48367 * 0.12)) - ((D9_48367 * D9_48367) / 700.0))); })));
}
}
double away3_48360 = (Jmax(0.0, (a2_48354 - 1.0)) * num(get(b_48353, NM(345), SITE(65679)))); double side7_48361 = ((away3_48360 * 0.22) + ((away3_48360 * away3_48360) / 700.0));
if (less(z_48351, n3_48357, 0)) {
{
Value eye4_48368 = ({ Value t99665 = ({ const Value t99663 = get(self, NM(4), SITE(65680)); ({ const Value t99664[] = {X_48350}; invoke(t99663, NM(40), SITE(65681), t99664, uint32_t(1)); }); }); add(t99665, Value(G.EYE2_442)); }); double cap4_48369 = ({ Value t99667 = add(L3_48359, Value(0.4)); Jmax(num(t99667), ({ double t99666 = ((num(eye4_48368) - (((num(eye4_48368) - num(L3_48359)) * num(z_48351)) / num(n3_48357))) - 0.25); (t99666 - (num(z_48351) * 0.0012)); })); });
(void)(h4_48352 = ({ const Value t99668[] = {h4_48352, Value(Jmin(num(h4_48352), cap4_48369)), Value(q2_48355)}; call(G.mix3_223, undefined, t99668, uint32_t(3)); }));
if (truthy(({ const Value t99670 = ({ const Value t99669 = get(get(b_48353, NM(135), SITE(65682)), NM(336), SITE(65683)); !truthy(t99669) ? t99669 : Value(less(z_48351, Value((num(get(b_48353, NM(197), SITE(65684))) * 0.8)), 1)); }); !truthy(t99670) ? t99670 : Value(less(z_48351, Value(60.0), 1)); }))) {
(void)(h4_48352 = ({ const Value t99671[] = {h4_48352, Value(({ Value t99673 = h4_48352; Jmin(num(t99673), num(add(({ Value t99672 = add(L3_48359, Value(0.3)); add(t99672, Value(((num(n3_48357) - num(z_48351)) * 0.03))); }), Value(side7_48361)))); })), ({ const Value t99674[] = {z_48351, Value(60.0), Value(110.0)}; call(G.ease_225, undefined, t99674, uint32_t(3)); })}; call(G.mix3_223, undefined, t99671, uint32_t(3)); }));
}
if (truthy(S37_48356)) {
(void)(h4_48352 = Value(({ Value t99675 = h4_48352; Jmax(num(t99675), num(add(L3_48359, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_48353, NM(56), SITE(65685)), TX(2085))) {
{
if (truthy(get(get(b_48353, NM(135), SITE(65686)), NM(336), SITE(65687)))) {
(void)(h4_48352 = ({ const Value t99676[] = {h4_48352, Value(({ Value t99679 = h4_48352; Jmin(num(t99679), num(add(({ Value t99678 = ({ Value t99677 = add(L3_48359, Value(1.6)); add(t99677, Value(((num(z_48351) - num(F6_48358)) * 0.2))); }); add(t99678, Value((Jpow((num(z_48351) - num(F6_48358)), 2.0) / 900.0))); }), Value(side7_48361)))); })), Value(1.0)}; call(G.mix3_223, undefined, t99676, uint32_t(3)); }));
}
if (truthy(({ const Value t99680 = get(get(b_48353, NM(135), SITE(65688)), NM(336), SITE(65689)); !truthy(t99680) ? t99680 : Value(less(z_48351, Value((num(F6_48358) * 9.0)), 0)); }))) {
(void)(h4_48352 = ({ const Value t99681[] = {h4_48352, Value(({ Value t99683 = h4_48352; Jmax(num(t99683), num(({ Value t99682 = add(L3_48359, Value(1.0)); add(t99682, Value(Jmin(7.0, ((num(z_48351) - num(F6_48358)) * 0.012)))); }))); })), Value(q2_48355)}; call(G.mix3_223, undefined, t99681, uint32_t(3)); }));
}
}
}
}
}
}
return h4_48352;
}
// Y 11634
double f7150(Value b_48403, Value y_48395, Value m3_48396) { 
return (num(y_48395) - (num(b_48403) * num(m3_48396)));
}
Value w7150(const Call& c) { (void)c; const Value y_48395 = c.fn->held_()[0]; const Value m3_48396 = c.fn->held_()[1]; return Value(f7150(c[0], y_48395, m3_48396)); }
// barge 11756
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value K_48474 = c[0]; Value i_48475 = c[1]; Value T4_48476 = c[2]; 
const Value t99909 = T4_48476; needObject(t99909); Value r_48477 = get(t99909, NM(126), SITE(65846)); Value R3_48478 = ({ const Value t99910[] = {K_48474}; call(G.river_469, undefined, t99910, uint32_t(1)); });
if (!truthy(R3_48478)) {
return undefined;
}
double len2_48479 = (less(({ const Value t99911[] = {Value(1.0)}; call(r_48477, undefined, t99911, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_48480 = (less(({ const Value t99912[] = {Value(2.0)}; call(r_48477, undefined, t99912, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48481 = ({ Value t99915 = get(i_48475, NM(77), SITE(65847)); add(t99915, ({ const Value t99913[] = {K_48474, Value(520.0), Value(3.4), ({ const Value t99914[] = {Value(3.0)}; call(r_48477, undefined, t99914, uint32_t(1)); }), Value(dir_48480)}; call(G.run2_470, undefined, t99913, uint32_t(5)); })); }); Value z_48482 = get(i_48475, NM(108), SITE(65848)); double m3_48483 = ({ Value t99916 = get(K_48474, NM(181), SITE(65849)); (num(t99916) / num(add(z_48482, get(K_48474, NM(285), SITE(65850))))); }); Value X_48484 = ({ const Value t99917 = K_48474; ({ const Value t99918[] = {x_48481, z_48482}; invoke(t99917, NM(296), SITE(65851), t99918, uint32_t(2)); }); });
if ((less(X_48484, Value((num(get(get(K_48474, NM(82), SITE(65852)), NM(7), SITE(65853))) - (130.0 * m3_48483))), 0) || less(X_48484, add(get(K_48474, NM(300), SITE(65854)), Value((130.0 * m3_48483))), 1))) {
return undefined;
}
Value y_48485 = ({ const Value t99919 = K_48474; ({ const Value t99920[] = {get(R3_48478, NM(422), SITE(65855)), z_48482}; invoke(t99919, NM(297), SITE(65856), t99920, uint32_t(2)); }); }); Value P14_48486 = ({ const Value t99921[] = {K_48474, X_48484, y_48485, Value(m3_48483), get(T4_48476, NM(48), SITE(65857)), Value(dir_48480)}; call(G.pen_465, undefined, t99921, uint32_t(6)); }); Value load_48487 = ({ const Value t99922[] = {Value(4.0)}; call(r_48477, undefined, t99922, uint32_t(1)); }); double up6_48488 = (less(load_48487, Value(0.25), 0) ? 3.0 : 1.5); double h4_48489 = (len2_48479 / 2.0);
(void)({ const double t99923 = 0.9; set(get(K_48474, NM(128), SITE(65858)), NM(162), Value(t99923), SITE(65859)); t99923; });
(void)({ const Value t99924[] = {K_48474, Value((num(X_48484) - ((dir_48480 * h4_48489) * m3_48483))), y_48485, Value(m3_48483), Value(dir_48480), Value(26.0)}; call(G.wake_471, undefined, t99924, uint32_t(6)); });
(void)({ const Value t99925 = P14_48486; ({ const Value t99926[] = {listed({listed({Value((-h4_48489)), Value(0.0)}), listed({Value((-h4_48489)), Value((up6_48488 + 0.7))}), listed({Value(((-h4_48489) + 14.0)), Value((up6_48488 + 0.5))}), listed({Value((h4_48489 - 9.0)), Value(up6_48488)}), listed({Value((h4_48489 - 0.5)), Value((up6_48488 + 1.3))}), listed({Value((h4_48489 - 3.0)), Value(0.0)})}), ({ const Value t99927 = T4_48476; ({ const Value t99928[] = {({ Value t99930 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t99930, double(i32((num(({ const Value t99929[] = {Value(5.0)}; call(r_48477, undefined, t99929, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t99927, NM(240), SITE(65860), t99928, uint32_t(1)); }); })}; invoke(t99925, NM(245), SITE(65861), t99926, uint32_t(2)); }); });
(void)({ const Value t99931 = P14_48486; ({ const Value t99932[] = {listed({listed({Value((-h4_48489)), Value((up6_48488 + 0.35))}), listed({Value((-h4_48489)), Value((up6_48488 + 0.7))}), listed({Value(((-h4_48489) + 14.0)), Value((up6_48488 + 0.5))}), listed({Value((h4_48489 - 9.0)), Value(up6_48488)}), listed({Value((h4_48489 - 0.5)), Value((up6_48488 + 1.3))}), listed({Value((h4_48489 - 0.7)), Value((up6_48488 + 0.9))}), listed({Value((h4_48489 - 9.0)), Value((up6_48488 - 0.3))}), listed({Value(((-h4_48489) + 14.0)), Value((up6_48488 + 0.2))})}), ({ const Value t99933 = T4_48476; ({ const Value t99934[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t99933, NM(240), SITE(65862), t99934, uint32_t(1)); }); }), Value(false)}; invoke(t99931, NM(245), SITE(65863), t99932, uint32_t(3)); }); });
if ((less(load_48487, Value(0.25), 3) && less(load_48487, Value(0.62), 0))) {
{
Value l_48492 = listed({listed({Value(((-h4_48489) + 17.0)), Value(up6_48488)})});
{ double a2_48493 = ((-h4_48489) + 19.0);
for (; (a2_48493 < (h4_48489 - 13.0)); (void)(a2_48493 = (a2_48493 + 6.0))) {
(void)({ const Value t99936 = l_48492; ({ const Value t99937[] = {listed({Value(a2_48493), Value(((up6_48488 + 1.4) + (0.9 * num(({ const Value t99938[] = {Value(6.0), Value(double(i32(a2_48493) | i32(0.0)))}; call(r_48477, undefined, t99938, uint32_t(2)); })))))}), listed({Value((a2_48493 + 3.0)), Value((up6_48488 + 1.9))})}; invoke(t99936, NM(2), SITE(65864), t99937, uint32_t(2)); }); });
} }
(void)({ const Value t99939 = l_48492; ({ const Value t99940[] = {listed({Value((h4_48489 - 11.0)), Value(up6_48488)})}; invoke(t99939, NM(2), SITE(65865), t99940, uint32_t(1)); }); });
(void)({ const Value t99941 = P14_48486; ({ const Value t99942[] = {l_48492, ({ const Value t99943 = T4_48476; ({ const Value t99944[] = {(less(load_48487, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t99943, NM(240), SITE(65866), t99944, uint32_t(1)); }); })}; invoke(t99941, NM(245), SITE(65867), t99942, uint32_t(2)); }); });
}
} else {
if (less(load_48487, Value(0.62), 3)) {
{ double a2_48494 = ((-h4_48489) + 17.0);
for (; (a2_48494 < (h4_48489 - 14.0)); (void)(a2_48494 = (a2_48494 + 6.3))) {
{ double q2_48495 = 0.0;
for (; (q2_48495 < 2.0); (q2_48495 = (q2_48495 + 1.0))) {
if (less(({ const Value t99947[] = {Value(7.0), Value(double(i32(({ double t99948 = (a2_48494 * 2.0); (t99948 + q2_48495); })) | i32(0.0)))}; call(r_48477, undefined, t99947, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t99949 = P14_48486; ({ const Value t99950[] = {Value(a2_48494), Value((up6_48488 + (q2_48495 * 2.5))), Value(6.1), Value(2.5), ({ const Value t99951 = T4_48476; ({ const Value t99952[] = {({ Value t99955 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t99955, double(i32((num(({ const Value t99953[] = {Value(8.0), Value(double(i32(({ double t99954 = (a2_48494 * 2.0); (t99954 + q2_48495); })) | i32(0.0)))}; call(r_48477, undefined, t99953, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t99951, NM(240), SITE(65868), t99952, uint32_t(1)); }); })}; invoke(t99949, NM(82), SITE(65869), t99950, uint32_t(5)); }); });
} else {
(void)({ const Value t99956 = P14_48486; ({ const Value t99957[] = {Value(((-h4_48489) + 17.0)), Value(up6_48488), Value((len2_48479 - 31.0)), Value(0.9), ({ const Value t99958 = T4_48476; ({ const Value t99959[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t99958, NM(240), SITE(65870), t99959, uint32_t(1)); }); })}; invoke(t99956, NM(82), SITE(65871), t99957, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t99960 = P14_48486; ({ const Value t99961[] = {Value(((-h4_48489) + 17.0)), Value(up6_48488), Value((len2_48479 - 31.0)), Value(1.2), ({ const Value t99962 = T4_48476; ({ const Value t99963[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t99962, NM(240), SITE(65872), t99963, uint32_t(1)); }); })}; invoke(t99960, NM(82), SITE(65873), t99961, uint32_t(5)); }); });
}
}
(void)({ const Value t99964 = P14_48486; ({ const Value t99965[] = {Value(((-h4_48489) + 2.0)), Value((up6_48488 + 0.6)), Value(11.0), Value(2.7), ({ const Value t99966 = T4_48476; ({ const Value t99967[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t99966, NM(240), SITE(65874), t99967, uint32_t(1)); }); })}; invoke(t99964, NM(82), SITE(65875), t99965, uint32_t(5)); }); });
(void)({ const Value t99968 = P14_48486; ({ const Value t99969[] = {Value(((-h4_48489) + 7.0)), Value((up6_48488 + 3.3)), Value(4.6), Value(2.3), ({ const Value t99970 = T4_48476; ({ const Value t99971[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t99970, NM(240), SITE(65876), t99971, uint32_t(1)); }); })}; invoke(t99968, NM(82), SITE(65877), t99969, uint32_t(5)); }); });
(void)({ const Value t99972 = P14_48486; ({ const Value t99973[] = {Value(((-h4_48489) + 7.3)), Value((up6_48488 + 4.0)), Value(4.0), Value(1.1), ({ const Value t99974[] = {K_48474, Value(0.1)}; call(G.pane_466, undefined, t99974, uint32_t(2)); })}; invoke(t99972, NM(82), SITE(65878), t99973, uint32_t(5)); }); });
(void)({ const Value t99975 = P14_48486; ({ const Value t99976[] = {listed({listed({listed({Value(((-h4_48489) + 0.6)), Value((up6_48488 + 0.7))}), listed({Value(((-h4_48489) + 0.6)), Value((up6_48488 + 4.4))})}), listed({listed({Value((h4_48489 - 4.0)), Value((up6_48488 + 0.8))}), listed({Value((h4_48489 - 4.0)), Value((up6_48488 + 4.8))})})}), get(T4_48476, NM(48), SITE(65879)), Value(0.8)}; invoke(t99975, NM(246), SITE(65880), t99976, uint32_t(3)); }); });
const Value t99977 = K_48474; needObject(t99977); Value c2_48490 = get(t99977, NM(128), SITE(65881)); double t_48491 = (num(get(K_48474, NM(123), SITE(65882))) * 3.0);
(void)({ const Value t99978 = c2_48490; invoke(t99978, NM(159), SITE(65883), nullptr, uint32_t(0)); });
(void)({ const Value t99979 = c2_48490; ({ const Value t99980[] = {({ const Value t99981 = P14_48486; ({ const Value t99982[] = {Value(((-h4_48489) + 0.6))}; invoke(t99981, NM(83), SITE(65884), t99982, uint32_t(1)); }); }), ({ const Value t99983 = P14_48486; ({ const Value t99984[] = {Value((up6_48488 + 4.4))}; invoke(t99983, NM(241), SITE(65885), t99984, uint32_t(1)); }); })}; invoke(t99979, NM(166), SITE(65886), t99980, uint32_t(2)); }); });
(void)({ const Value t99985 = c2_48490; ({ const Value t99986[] = {({ const Value t99987 = P14_48486; ({ const Value t99988[] = {Value(((-h4_48489) - 2.2))}; invoke(t99987, NM(83), SITE(65887), t99988, uint32_t(1)); }); }), ({ const Value t99989 = P14_48486; ({ const Value t99990[] = {Value(((up6_48488 + 4.2) + (0.3 * std::sin(t_48491))))}; invoke(t99989, NM(241), SITE(65888), t99990, uint32_t(1)); }); })}; invoke(t99985, NM(165), SITE(65889), t99986, uint32_t(2)); }); });
(void)({ const Value t99991 = c2_48490; ({ const Value t99992[] = {({ const Value t99993 = P14_48486; ({ const Value t99994[] = {Value(((-h4_48489) - 2.2))}; invoke(t99993, NM(83), SITE(65890), t99994, uint32_t(1)); }); }), ({ const Value t99995 = P14_48486; ({ const Value t99996[] = {Value(((up6_48488 + 2.9) + (0.3 * std::sin(t_48491))))}; invoke(t99995, NM(241), SITE(65891), t99996, uint32_t(1)); }); })}; invoke(t99991, NM(165), SITE(65892), t99992, uint32_t(2)); }); });
(void)({ const Value t99997 = c2_48490; ({ const Value t99998[] = {({ const Value t99999 = P14_48486; ({ const Value t100000[] = {Value(((-h4_48489) + 0.6))}; invoke(t99999, NM(83), SITE(65893), t100000, uint32_t(1)); }); }), ({ const Value t100001 = P14_48486; ({ const Value t100002[] = {Value((up6_48488 + 3.0))}; invoke(t100001, NM(241), SITE(65894), t100002, uint32_t(1)); }); })}; invoke(t99997, NM(165), SITE(65895), t99998, uint32_t(2)); }); });
(void)({ const Value t100005 = ({ const Value t100003 = T4_48476; ({ const Value t100004[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t100003, NM(240), SITE(65896), t100004, uint32_t(1)); }); }); set(c2_48490, NM(25), t100005, SITE(65897)); t100005; });
(void)({ const Value t100006 = c2_48490; invoke(t100006, NM(161), SITE(65898), nullptr, uint32_t(0)); });
if (less(get(get(K_48474, NM(171), SITE(65899)), NM(203), SITE(65900)), Value(0.01), 1)) {
{
(void)({ const Value t100012 = ({ const Value t100007 = K_48474; ({ const Value t100008[] = {G.WHITE4_461, ({ const Value t100009 = get(K_48474, NM(171), SITE(65901)); ({ const Value t100010[] = {({ const Value t100011[] = {Value(9.0)}; call(r_48477, undefined, t100011, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t100009, NM(101), SITE(65902), t100010, uint32_t(4)); }); })}; invoke(t100007, NM(233), SITE(65903), t100008, uint32_t(2)); }); }); set(c2_48490, NM(25), t100012, SITE(65904)); t100012; });
(void)({ const Value t100013 = c2_48490; ({ const Value t100014[] = {Value((num(({ const Value t100015 = P14_48486; ({ const Value t100016[] = {Value((h4_48489 - 4.0))}; invoke(t100015, NM(83), SITE(65905), t100016, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t100017 = P14_48486; ({ const Value t100018[] = {Value((up6_48488 + 5.0))}; invoke(t100017, NM(241), SITE(65906), t100018, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t100013, NM(44), SITE(65907), t100014, uint32_t(4)); }); });
}
}
(void)({ const Value t100019[] = {K_48474, Value((num(X_48484) - (h4_48489 * m3_48483))), add(X_48484, Value((h4_48489 * m3_48483))), y_48485, Value(((0.7 * up6_48488) * m3_48483))}; call(G.mirror2_472, undefined, t100019, uint32_t(5)); });
return undefined;
}
// blackfarm 11839
Value w7164(const Call& c) { Globals& G = *now_; (void)c;     Value K_48535 = c[0]; Value i_48536 = c[1]; Value T4_48537 = c[2]; 
const Value t100115 = T4_48537; needObject(t100115); Value r_48538 = get(t100115, NM(126), SITE(65977)); double m3_48539 = (num(get(T4_48537, NM(235), SITE(65978))) * 1.05); double dir_48540 = (less(({ const Value t100116[] = {Value(1.0)}; call(r_48538, undefined, t100116, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_48541 = ({ const Value t100117[] = {K_48535, get(T4_48537, NM(83), SITE(65979)), add(get(T4_48537, NM(8), SITE(65980)), Value(1.0)), Value(m3_48539), get(T4_48537, NM(48), SITE(65981)), Value(dir_48540)}; call(G.pen_465, undefined, t100117, uint32_t(6)); }); Value wood4_48542 = ({ const Value t100118 = T4_48537; ({ const Value t100119[] = {({ Value t100121 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t100121, double(i32((num(({ const Value t100120[] = {Value(2.0)}; call(r_48538, undefined, t100120, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100118, NM(240), SITE(65982), t100119, uint32_t(1)); }); }); Value roof4_48543 = (less(get(K_48535, NM(332), SITE(65985)), Value(0.4), 1) ? ({ const Value t100122 = T4_48537; ({ const Value t100123[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100122, NM(240), SITE(65983), t100123, uint32_t(1)); }); }) : ({ const Value t100124 = T4_48537; ({ const Value t100125[] = {({ Value t100127 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t100127, double(i32((num(({ const Value t100126[] = {Value(3.0)}; call(r_48538, undefined, t100126, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100124, NM(240), SITE(65984), t100125, uint32_t(1)); }); })); double w_48544 = 24.0; Value white2_48545 = ({ const Value t100128 = T4_48537; ({ const Value t100129[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t100128, NM(240), SITE(65986), t100129, uint32_t(1)); }); });
(void)({ const double t100130 = ((m3_48539 > 2.5) ? 1.0 : 0.8); set(get(K_48535, NM(128), SITE(65987)), NM(162), Value(t100130), SITE(65988)); t100130; });
(void)({ const Value t100131 = P14_48541; ({ const Value t100132[] = {Value(0.0), Value((-0.5)), Value(w_48544), Value(2.8), white2_48545}; invoke(t100131, NM(82), SITE(65989), t100132, uint32_t(5)); }); });
(void)({ const Value t100133 = P14_48541; ({ const Value t100134[] = {Value(0.0), Value(2.3), Value(w_48544), Value(5.4), wood4_48542}; invoke(t100133, NM(82), SITE(65990), t100134, uint32_t(5)); }); });
if ((m3_48539 > 1.4)) {
{
{ double f3_48546 = 0.0;
for (; (f3_48546 < 2.0); (f3_48546 = (f3_48546 + 1.0))) {
{ double e_48547 = 0.0;
for (; (e_48547 < 4.0); (e_48547 = (e_48547 + 1.0))) {
{ double q2_48548 = 0.0;
for (; (q2_48548 < 2.0); (q2_48548 = (q2_48548 + 1.0))) {
(void)({ const Value t100138 = P14_48541; ({ const Value t100139[] = {Value(({ double t100140 = (1.5 + (e_48547 * 3.1)); (t100140 + (q2_48548 * 1.05)); })), Value((3.0 + (f3_48546 * 2.6))), Value(0.85), Value(1.0), ({ const Value t100141[] = {K_48535, ({ const Value t100142[] = {get(i_48536, NM(106), SITE(65991)), Value(f3_48546), Value(e_48547)}; call(G.hash_226, undefined, t100142, uint32_t(3)); })}; call(G.pane_466, undefined, t100141, uint32_t(2)); }), Value((m3_48539 > 3.0))}; invoke(t100138, NM(82), SITE(65992), t100139, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t100143 = P14_48541; ({ const Value t100144[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t100145 = T4_48537; ({ const Value t100146[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t100145, NM(240), SITE(65993), t100146, uint32_t(1)); }); })}; invoke(t100143, NM(82), SITE(65994), t100144, uint32_t(5)); }); });
if ((less(get(K_48535, NM(332), SITE(65995)), Value(0.3), 0) && less(get(get(K_48535, NM(171), SITE(65996)), NM(263), SITE(65997)), Value(0.1), 1))) {
(void)({ const Value t100147 = P14_48541; ({ const Value t100148[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t100149 = T4_48537; ({ const Value t100150[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t100149, NM(240), SITE(65998), t100150, uint32_t(1)); }); }), Value(false)}; invoke(t100147, NM(82), SITE(65999), t100148, uint32_t(6)); }); });
}
{ double e_48549 = 0.0;
for (; (e_48549 < 4.0); (e_48549 = (e_48549 + 1.0))) {
(void)({ const Value t100152 = P14_48541; ({ const Value t100153[] = {Value((1.8 + (e_48549 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t100154[] = {K_48535, ({ const Value t100155[] = {get(i_48536, NM(106), SITE(66000)), Value(7.0), Value(e_48549)}; call(G.hash_226, undefined, t100155, uint32_t(3)); })}; call(G.pane_466, undefined, t100154, uint32_t(2)); }), Value(false)}; invoke(t100152, NM(82), SITE(66001), t100153, uint32_t(6)); }); });
} }
(void)({ const Value t100156 = P14_48541; ({ const Value t100157[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t100158 = T4_48537; ({ const Value t100159[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t100158, NM(240), SITE(66002), t100159, uint32_t(1)); }); })}; invoke(t100156, NM(82), SITE(66003), t100157, uint32_t(5)); }); });
}
}
(void)({ const Value t100160 = P14_48541; ({ const Value t100161[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_48544 - 4.0)), Value(13.6)}), listed({Value((w_48544 + 1.2)), Value(8.6)}), listed({Value((w_48544 + 3.0)), Value(3.4)}), listed({Value((w_48544 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_48543}; invoke(t100160, NM(245), SITE(66004), t100161, uint32_t(2)); }); });
if ((m3_48539 > 1.6)) {
(void)({ const Value t100162 = P14_48541; ({ const Value t100163[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_48544 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_48544 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_48544 - 1.8)), Value(11.6)})})}), ({ const Value t100164 = K_48535; ({ const Value t100165[] = {({ const Value t100166 = K_48535; ({ const Value t100167[] = {get(get(K_48535, NM(171), SITE(66005)), NM(78), SITE(66006)), G.BLACK4_463, Value(0.4)}; invoke(t100166, NM(234), SITE(66007), t100167, uint32_t(3)); }); }), Value(0.28)}; invoke(t100164, NM(233), SITE(66008), t100165, uint32_t(2)); }); }), Value(0.6)}; invoke(t100162, NM(246), SITE(66009), t100163, uint32_t(3)); }); });
}
(void)({ const Value t100168 = P14_48541; ({ const Value t100169[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t100170 = T4_48537; ({ const Value t100171[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t100170, NM(240), SITE(66010), t100171, uint32_t(1)); }); })}; invoke(t100168, NM(82), SITE(66011), t100169, uint32_t(5)); }); });
if (less(({ const Value t100172[] = {Value(5.0)}; call(r_48538, undefined, t100172, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t100173 = P14_48541; ({ const Value t100174[] = {Value((w_48544 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_48542}; invoke(t100173, NM(82), SITE(66012), t100174, uint32_t(5)); }); });
(void)({ const Value t100175 = P14_48541; ({ const Value t100176[] = {listed({listed({Value((w_48544 + 5.0)), Value(2.8)}), listed({Value((w_48544 + 8.5)), Value(5.4)}), listed({Value((w_48544 + 12.0)), Value(2.8)})}), roof4_48543}; invoke(t100175, NM(245), SITE(66013), t100176, uint32_t(2)); }); });
}
}
if (less(({ const Value t100177[] = {Value(6.0)}; call(r_48538, undefined, t100177, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_48550 = 0.0;
for (; (e_48550 < 3.0); (e_48550 = (e_48550 + 1.0))) {
(void)({ const Value t100179 = get(K_48535, NM(128), SITE(66014)); ({ const Value t100180[] = {({ const Value t100181 = P14_48541; ({ const Value t100182[] = {Value(((-7.0) + (e_48550 * 1.5)))}; invoke(t100181, NM(83), SITE(66015), t100182, uint32_t(1)); }); }), ({ const Value t100183 = P14_48541; ({ const Value t100184[] = {Value(1.1)}; invoke(t100183, NM(241), SITE(66016), t100184, uint32_t(1)); }); }), Value((m3_48539 * 1.3)), Value((m3_48539 * 1.1))}; invoke(t100179, NM(44), SITE(66017), t100180, uint32_t(4)); }); });
} }
}
return undefined;
}
// kindAt 12515
Value w7226(const Call& c) { Globals& G = *now_; (void)c;     Value K_48903 = c[0]; Value z_48904 = c[1]; Value g_48905 = c[2]; Value G16_48906 = c[3]; 
Value type_48907 = get(({ const Value t101080 = get(K_48903, NM(119), SITE(66554)); ({ const Value t101081[] = {Value((num(add(g_48905, Value(0.5))) * num(G16_48906)))}; invoke(t101080, NM(87), SITE(66555), t101081, uint32_t(1)); }); }), NM(89), SITE(66556)); Value p_48908 = element(G.PLACES_504, type_48907);
return (truthy(({ const Value t101086 = p_48908; !truthy(t101086) ? t101086 : ({ const Value t101084 = element(p_48908, 0.0); ({ const Value t101085[] = {z_48904}; invoke(t101084, NM(277), SITE(66558), t101085, uint32_t(1)); }); }); })) ? ({ Value t101082 = get(K_48903, NM(119), SITE(66557)); Value t101083 = element(p_48908, 0.0); f211(t101082, type_48907, t101083, element(p_48908, 1.0), z_48904, g_48905, G16_48906); }) : null);
}
// drydock 15479
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value K_50257 = c[0]; Value i_50258 = c[1]; Value T4_50259 = c[2]; 
Value R3_50260 = ({ const Value t104946[] = {K_50257}; call(G.river2_571, undefined, t104946, uint32_t(1)); }); Value y_50261 = (truthy(R3_50260) ? ({ const Value t104947 = K_50257; ({ const Value t104948[] = {get(R3_50260, NM(422), SITE(69299)), get(i_50258, NM(108), SITE(69300))}; invoke(t104947, NM(297), SITE(69301), t104948, uint32_t(2)); }); }) : get(T4_50259, NM(8), SITE(69302))); Value P14_50262 = ({ Value t104952 = ({ Obj* t104949 = object(2); copyInto(t104949, T4_50259); t104949->put(NM(8), y_50261); Value{t104949}; }); f126(K_50257, t104952, made(SHAPE(183), {Value((less(({ const Value t104950 = T4_50259; ({ const Value t104951[] = {Value(1.0)}; invoke(t104950, NM(126), SITE(69303), t104951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_50263 = ({ Value t104955 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t104955, double(i32((num(({ const Value t104953 = T4_50259; ({ const Value t104954[] = {Value(2.0)}; invoke(t104953, NM(126), SITE(69304), t104954, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104956 = P14_50262; ({ const Value t104957[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t104956, NM(82), SITE(69305), t104957, uint32_t(5)); }); });
for (Walk t104958(listed({Value((-44.0)), Value(34.0)})); t104958.next();) { Value a2_50264 = t104958.now();
(void)({ const Value t104959 = P14_50262; ({ const Value t104960[] = {listed({listed({Value((num(a2_50264) - 2.4)), Value(11.0)}), listed({Value((num(a2_50264) - 2.4)), Value(35.0)})}), listed({listed({add(a2_50264, Value(2.4)), Value(11.0)}), listed({add(a2_50264, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104959, NM(256), SITE(69306), t104960, uint32_t(5)); }); });
}
(void)({ const Value t104961 = P14_50262; ({ const Value t104962[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_50263}; invoke(t104961, NM(245), SITE(69307), t104962, uint32_t(2)); }); });
(void)({ const Value t104963 = P14_50262; ({ const Value t104964[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t104963, NM(245), SITE(69308), t104964, uint32_t(3)); }); });
(void)({ const Value t104965 = P14_50262; ({ const Value t104966[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t104965, NM(82), SITE(69309), t104966, uint32_t(5)); }); });
(void)({ const Value t104967 = P14_50262; ({ const Value t104968[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_50258, NM(106), SITE(69310))}; invoke(t104967, NM(254), SITE(69311), t104968, uint32_t(9)); }); });
(void)({ const Value t104969 = P14_50262; ({ const Value t104970[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t104969, NM(82), SITE(69312), t104970, uint32_t(5)); }); });
for (Walk t104971(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t104971.next();) { const Value t104972 = listOf(t104971.now()); Value a2_50265 = element(t104972, 0.0); Value w_50266 = element(t104972, 1.0);
{
(void)({ const Value t104973 = P14_50262; ({ const Value t104974[] = {a2_50265, Value(5.0), w_50266, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t104973, NM(82), SITE(69313), t104974, uint32_t(5)); }); });
(void)({ const Value t104975 = P14_50262; ({ const Value t104976[] = {add(a2_50265, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_50258, NM(106), SITE(69314)), a2_50265)}; invoke(t104975, NM(254), SITE(69315), t104976, uint32_t(9)); }); });
}
}
for (Walk t104977(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t104977.next();) { const Value t104978 = listOf(t104977.now()); Value a2_50267 = element(t104978, 0.0); Value d_50268 = element(t104978, 1.0); Value hook_50269 = element(t104978, 2.0);
{
(void)({ const Value t104979 = P14_50262; ({ const Value t104980[] = {listed({listed({Value((num(a2_50267) - 2.4)), Value(35.0)}), listed({Value((num(a2_50267) - 1.4)), Value(78.0)})}), listed({listed({add(a2_50267, Value(2.4)), Value(35.0)}), listed({add(a2_50267, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104979, NM(256), SITE(69316), t104980, uint32_t(5)); }); });
(void)({ const Value t104981 = P14_50262; ({ const Value t104982[] = {listed({listed({listed({Value((num(a2_50267) - (14.0 * num(d_50268)))), Value(72.0)}), listed({a2_50267, Value(78.0)}), listed({add(a2_50267, Value((52.0 * num(d_50268)))), Value(90.0)})}), listed({listed({Value((num(a2_50267) - (14.0 * num(d_50268)))), Value(72.0)}), listed({a2_50267, Value(90.0)}), listed({add(a2_50267, Value((52.0 * num(d_50268)))), Value(90.0)})}), listed({listed({a2_50267, Value(78.0)}), listed({a2_50267, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50259, NM(235), SITE(69317))))))}; invoke(t104981, NM(246), SITE(69318), t104982, uint32_t(3)); }); });
(void)({ const Value t104983 = P14_50262; ({ const Value t104984[] = {listed({listed({listed({add(a2_50267, Value((48.0 * num(d_50268)))), Value(90.0)}), listed({add(a2_50267, Value((48.0 * num(d_50268)))), hook_50269})})}), get(P14_50262, NM(239), SITE(69319)), Value(0.7)}; invoke(t104983, NM(246), SITE(69320), t104984, uint32_t(3)); }); });
(void)({ const Value t104985 = P14_50262; ({ const Value t104986[] = {add(a2_50267, Value((47.2 * num(d_50268)))), Value((num(hook_50269) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t104985, NM(82), SITE(69321), t104986, uint32_t(6)); }); });
(void)({ const Value t104987 = P14_50262; ({ const Value t104988[] = {a2_50267, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104987, NM(257), SITE(69322), t104988, uint32_t(4)); }); });
}
}
(void)({ const Value t104989 = P14_50262; ({ const Value t104990[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t104989, NM(82), SITE(69323), t104990, uint32_t(5)); }); });
(void)({ const Value t104991 = P14_50262; ({ const Value t104992[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t104991, NM(82), SITE(69324), t104992, uint32_t(6)); }); });
if ((less(get(get(K_50257, NM(171), SITE(69325)), NM(203), SITE(69326)), Value(0.3), 1) && (std::sin((num(get(K_50257, NM(123), SITE(69327))) * 17.0)) > 0.55))) {
(void)({ const Value t104993 = P14_50262; ({ const Value t104994[] = {Value((40.0 + (20.0 * std::sin((num(get(K_50257, NM(123), SITE(69328))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t104993, NM(257), SITE(69329), t104994, uint32_t(5)); }); });
}
(void)({ const Value t104995[] = {K_50257, P14_50262, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_405, undefined, t104995, uint32_t(5)); });
return undefined;
}
// function 15594
Value w7427(const Call& c) { (void)c;     Value e_50333 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_50333) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_50333) * 0.7))), Value(2.2)})});
}
// species 17338
Value w7579(const Call& c) { (void)c;     Value r_51296 = c[0]; 
return (less(r_51296, Value(0.75), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// beachboat 17939
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value K_51417 = c[0]; Value q2_51418 = c[1]; Value T4_51419 = c[2]; 
Value P14_51420 = f126(K_51417, T4_51419, made(SHAPE(183), {Value((less(({ const Value t107978 = T4_51419; ({ const Value t107979[] = {Value(1.0)}; invoke(t107978, NM(126), SITE(71147), t107979, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_51421 = ({ Value t107982 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t107982, double(i32((num(({ const Value t107980 = T4_51419; ({ const Value t107981[] = {Value(2.0)}; invoke(t107980, NM(126), SITE(71148), t107981, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107983 = T4_51419; ({ const Value t107984[] = {get(T4_51419, NM(7), SITE(71149)), get(T4_51419, NM(8), SITE(71150)), Value(4.0)}; invoke(t107983, NM(315), SITE(71151), t107984, uint32_t(3)); }); });
(void)({ const Value t107985 = P14_51420; ({ const Value t107986[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_51421}; invoke(t107985, NM(245), SITE(71152), t107986, uint32_t(2)); }); });
(void)({ const Value t107987 = P14_51420; ({ const Value t107988[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t107987, NM(246), SITE(71153), t107988, uint32_t(3)); }); });
(void)({ const Value t107989 = P14_51420; ({ const Value t107990[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t107989, NM(82), SITE(71154), t107990, uint32_t(5)); }); });
(void)({ const Value t107991 = P14_51420; ({ const Value t107992[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_51420, NM(239), SITE(71155)), Value(0.9)}; invoke(t107991, NM(246), SITE(71156), t107992, uint32_t(3)); }); });
(void)({ const Value t107993 = P14_51420; ({ const Value t107994[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107993, NM(245), SITE(71157), t107994, uint32_t(2)); }); });
{ double e_51422 = 0.0;
for (; (e_51422 < 4.0); (e_51422 = (e_51422 + 1.0))) {
(void)({ const Value t107996 = P14_51420; ({ const Value t107997[] = {({ Arr* t107998 = array(2); t107998->push(listed({listed({Value((5.4 + (e_51422 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_51422 * 1.4))), Value(2.0)})})); spread(t107998, ((e_51422 < 3.0) ? listed({listed({listed({Value((5.4 + (e_51422 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_51422 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_51422 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t107998}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t107996, NM(246), SITE(71158), t107997, uint32_t(3)); }); });
} }
if (truthy(({ const Value t107999[] = {K_51417}; call(G.out_642, undefined, t107999, uint32_t(1)); }))) {
(void)({ const Value t108000[] = {K_51417, q2_51418, Value(5.6), made(SHAPE(1293), {TX(625), TX(6568), Value(1.0), Value(3.0), TX(381)})}; call(G.one2_644, undefined, t108000, uint32_t(4)); });
}
return undefined;
}
// disc 18186
Value w7633(const Call& c) { (void)c;   const Value P14_51559 = c.fn->held_()[0];  Value a2_51562 = c[0]; Value b_51563 = c[1]; Value r_51564 = c[2]; Value k_51565 = c[3]; Value s2_51566 = c[4]; 
return ({ const Value t108362 = P14_51559; ({ const Value t108363[] = {a2_51562, Value(((num(b_51563) * 0.25) + 0.5)), r_51564, k_51565, s2_51566}; invoke(t108362, NM(231), SITE(71366), t108363, uint32_t(5)); }); });
}
// roadworks 18498
Value w7657(const Call& c) { (void)c;     Value K_51747 = c[0]; Value q2_51748 = c[1]; Value T4_51749 = c[2]; 
Value P14_51750 = f126(K_51747, T4_51749, undefined);
{ double e_51751 = 0.0;
for (; (e_51751 < 7.0); (e_51751 = (e_51751 + 1.0))) {
{
double a2_51752 = ((-8.0) + (e_51751 * 2.6));
(void)({ const Value t108944 = P14_51750; ({ const Value t108945[] = {listed({listed({Value((a2_51752 - 0.24)), Value(0.0)}), listed({Value((a2_51752 - 0.06)), Value(0.7)}), listed({Value((a2_51752 + 0.06)), Value(0.7)}), listed({Value((a2_51752 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t108944, NM(245), SITE(71758), t108945, uint32_t(2)); }); });
(void)({ const Value t108946 = P14_51750; ({ const Value t108947[] = {Value((a2_51752 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t108946, NM(82), SITE(71759), t108947, uint32_t(6)); }); });
}
} }
(void)({ const Value t108948 = P14_51750; ({ const Value t108949[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t108948, NM(245), SITE(71760), t108949, uint32_t(2)); }); });
(void)({ const Value t108950 = P14_51750; ({ const Value t108951[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t108950, NM(82), SITE(71761), t108951, uint32_t(5)); }); });
(void)({ const Value t108952 = P14_51750; ({ const Value t108953[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108952, NM(231), SITE(71762), t108953, uint32_t(4)); }); });
(void)({ const Value t108954 = P14_51750; ({ const Value t108955[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108954, NM(231), SITE(71763), t108955, uint32_t(4)); }); });
(void)({ const Value t108956 = P14_51750; ({ const Value t108957[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_51750, NM(239), SITE(71764)), Value(1.4)}; invoke(t108956, NM(246), SITE(71765), t108957, uint32_t(3)); }); });
if (less(get(get(K_51747, NM(171), SITE(71766)), NM(352), SITE(71767)), Value((-3.0)), 1)) {
{ double e_51753 = 0.0;
for (; (e_51753 < 3.0); (e_51753 = (e_51753 + 1.0))) {
(void)({ const Value t108959 = K_51747; ({ const Value t108960[] = {Value(({ double t108961 = (num(get(q2_51748, NM(77), SITE(71768))) - 6.0); (t108961 + (e_51753 * 3.1)); })), get(q2_51748, NM(108), SITE(71769)), ({ Obj* t108962 = object(8); copyInto(t108962, ({ const Value t108963 = K_51747; ({ const Value t108964[] = {({ Value t108965 = get(q2_51748, NM(110), SITE(71770)); add(t108965, Value(e_51753)); })}; invoke(t108963, NM(353), SITE(71771), t108964, uint32_t(1)); }); })); t108962->put(NM(130), TX(6629)); t108962->put(NM(131), TX(6629)); t108962->put(NM(143), Value(4.0)); t108962->put(NM(144), TX(6630)); t108962->put(NM(113), ({ Value t108966 = listed({TX(625), TX(61), TX(625)}); element(t108966, e_51753); })); t108962->put(NM(57), ({ Value t108967 = listed({TX(626), TX(623), TX(934)}); element(t108967, e_51753); })); t108962->put(NM(114), Value((truthy(double(i32(e_51753) & i32(1.0))) ? (-1.0) : 1.0))); Value{t108962}; })}; invoke(t108959, NM(125), SITE(71772), t108960, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_51747, NM(123), SITE(71773))) * 6.0)) > 0.0)) {
(void)({ const Value t108968 = P14_51750; ({ const Value t108969[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t108968, NM(257), SITE(71774), t108969, uint32_t(6)); }); });
}
return undefined;
}
// lorry 20199
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value r_51936 = c[0]; 
return listed({G.CAB_716, element(G.TRAILER_723, r_51936)});
}
// function 21023
Value w7766(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_52087 = truthy(c.fn->held_()[0]); const Value A3_52073 = c.fn->held_()[1];  Value q2_52090 = c[0]; 
return ({ const Value t109696 = self; ({ const Value t109697[] = {q2_52090, (truthy(({ const bool t109701 = truck3_52087; !t109701 ? Value(t109701) : get(A3_52073, NM(490), SITE(72311)); })) ? Value((less(({ const Value t109698 = self; invoke(t109698, NM(1269), SITE(72308), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_751 : G.DOUBLE_752)) : ({ const Value t109699[] = {get(A3_52073, NM(2687), SITE(72309)), ({ const Value t109700 = self; invoke(t109700, NM(1269), SITE(72310), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109699, uint32_t(2)); })), TX(6658)}; invoke(t109696, NM(2683), SITE(72312), t109697, uint32_t(3)); }); });
}
// hold4 21481
Value f7799(Value V3_52236, Value c2_52227) { 
{ double i_52237 = 1.0;
for (; ({ double t110157 = i_52237; less(Value(t110157), lengthOf(get(c2_52227, NM(183), SITE(72800)), SITE(72801)), 0); }); (i_52237 = (i_52237 + 1.0))) {
{
Value p_52238 = ({ Value t110158 = get(c2_52227, NM(183), SITE(72802)); element(t110158, (i_52237 - 1.0)); }); Value o_52239 = ({ Value t110159 = get(c2_52227, NM(183), SITE(72803)); element(t110159, i_52237); }); double g_52240 = ({ double t110163 = ({ double t110161 = ({ Value t110160 = get(p_52238, NM(77), SITE(72804)); (num(t110160) - num(get(o_52239, NM(77), SITE(72805)))); }); (t110161 * num(get(c2_52227, NM(114), SITE(72806)))); }); (t110163 - (num(({ Value t110162 = get(p_52238, NM(58), SITE(72807)); add(t110162, get(o_52239, NM(58), SITE(72808))); })) / 2.0)); });
if (truthy(get(o_52239, NM(578), SITE(72809)))) {
(void)({ const double t110166 = ({ const double t110165 = Jmax(4.0, ({ Value t110164 = add(V3_52236, Value(2.5)); Jmin(num(t110164), num(add(get(p_52238, NM(167), SITE(72810)), Value(((g_52240 - 24.0) * 0.3))))); })); set(o_52239, NM(596), Value(t110165), SITE(72811)); t110165; }); set(o_52239, NM(470), Value(t110166), SITE(72812)); t110166; });
}
}
} }
return undefined;
}
// slow 23272
Value w7964(const Call& c) { (void)c;     Value q2_53171 = c[0]; 
return Value(equal(get(q2_53171, NM(135), SITE(75307)), TX(1969)));
}
// function 24364
Value w8026(const Call& c) { (void)c;   const Value o_53612 = c.fn->held_()[0]; const Value end_53637 = c.fn->held_()[1];  Value h4_53644 = c[0]; 
return Value((({ Value t114378 = get(h4_53644, NM(77), SITE(77480)); less(t114378, Value((num(get(o_53612, NM(77), SITE(77481))) - 10.0)), 1); }) && ({ Value t114379 = get(h4_53644, NM(77), SITE(77482)); less(t114379, add(end_53637, Value(60.0)), 0); })));
}
// peak 24535
Value w8034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53693 = c[0]; 
Value p_53694 = ({ const Value t114506 = get(self, NM(2468), SITE(77645)); ({ const Value t114507[] = {i_53693}; invoke(t114506, NM(176), SITE(77646), t114507, uint32_t(1)); }); });
if (!truthy(p_53694)) {
{
if (less(get(get(self, NM(2468), SITE(77647)), NM(177), SITE(77648)), Value(80.0), 1)) {
(void)({ const Value t114508 = get(self, NM(2468), SITE(77649)); invoke(t114508, NM(178), SITE(77650), nullptr, uint32_t(0)); });
}
(void)({ const Value t114509 = get(self, NM(2468), SITE(77651)); ({ const Value t114510[] = {i_53693, (p_53694 = ({ Value t114511 = get(self, NM(1599), SITE(77652)); Value t114512 = get(self, NM(115), SITE(77653)); Value t114513 = get(self, NM(90), SITE(77654)); f508(t114511, t114512, i_53693, t114513, get(self, NM(237), SITE(77655))); }))}; invoke(t114509, NM(179), SITE(77656), t114510, uint32_t(2)); }); });
}
}
return p_53694;
}
// ride 25041
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value t_53867 = c[0]; 
return made(SHAPE(1401), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t114783[] = {Value((num(t_53867) * 5.0))}; call(G.cos2_847, undefined, t114783, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t114784[] = {Value((num(t_53867) * 5.0))}; call(G.sin2_846, undefined, t114784, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t114785[] = {Value((num(t_53867) * 5.0))}; call(G.cos2_847, undefined, t114785, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t114786[] = {Value((num(t_53867) * 5.0))}; call(G.sin2_846, undefined, t114786, uint32_t(1)); })))))})})});
}
// blend3 26001
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53905 = c[0]; Value b_53906 = c[1]; Value k_53907 = c[2]; 
Value l_53908 = ({ const Value t114851 = G.MIX_881; ({ const Value t114852[] = {a2_53905}; invoke(t114851, NM(176), SITE(77702), t114852, uint32_t(1)); }); });
if (!truthy(l_53908)) {
{
if (less(get(G.MIX_881, NM(177), SITE(77703)), Value(500.0), 1)) {
(void)({ const Value t114853 = G.MIX_881; invoke(t114853, NM(178), SITE(77704), nullptr, uint32_t(0)); });
}
(void)({ const Value t114854 = G.MIX_881; ({ const Value t114855[] = {a2_53905, (l_53908 = construct(global(NM(396), SITE(77705)), nullptr, uint32_t(0)))}; invoke(t114854, NM(179), SITE(77706), t114855, uint32_t(2)); }); });
}
}
Value e_53909 = add(b_53906, Value(double(i32((num(k_53907) * 1000.0)) | i32(0.0)))); Value r_53910 = ({ const Value t114856 = l_53908; ({ const Value t114857[] = {e_53909}; invoke(t114856, NM(176), SITE(77707), t114857, uint32_t(1)); }); });
if (truthy(r_53910)) {
return r_53910;
}
Value p_53911 = ({ const Value t114858[] = {a2_53905}; call(G.rgb3_880, undefined, t114858, uint32_t(1)); }); Value q2_53912 = ({ const Value t114859[] = {b_53906}; call(G.rgb3_880, undefined, t114859, uint32_t(1)); }); Value s2_53913 = glue({TX(2404), ({ const Value t114862 = ({ const Value t114860 = p_53911; ({ const Value t114861[] = {Value(function(w8174, "", 2, {q2_53912, k_53907}, 2))}; invoke(t114860, NM(16), SITE(77708), t114861, uint32_t(1)); }); }); invoke(t114862, NM(17), SITE(77709), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_53908, NM(177), SITE(77710)), Value(90.0), 1)) {
(void)({ const Value t114863 = l_53908; invoke(t114863, NM(178), SITE(77711), nullptr, uint32_t(0)); });
}
(void)({ const Value t114864 = l_53908; ({ const Value t114865[] = {e_53909, s2_53913}; invoke(t114864, NM(179), SITE(77712), t114865, uint32_t(2)); }); });
return s2_53913;
}
// smooth 26014
Value w8175(const Call& c) { (void)c;     Value l_53916 = c[0]; Value t114866 = c[1]; if (t114866.undef()) t114866 = Value(0.5); Value k_53917 = t114866; 
Value s2_53918 = glue({TX(1643), element(element(l_53916, 0.0), 0.0), TX(197), element(element(l_53916, 0.0), 1.0)});
Value n3_53919 = lengthOf(l_53916, SITE(77713));
{ double i_53922 = 0.0;
for (; less(Value(i_53922), n3_53919, 0); (i_53922 = (i_53922 + 1.0))) {
{
Value p_53923 = element(l_53916, Jmod((num(add(Value(i_53922), n3_53919)) - 1.0), num(n3_53919))); Value a2_53924 = element(l_53916, i_53922); Value b_53925 = element(l_53916, Jmod((i_53922 + 1.0), num(n3_53919))); Value q2_53926 = element(l_53916, Jmod((i_53922 + 2.0), num(n3_53919))); double t_53927 = (num(k_53917) / 3.0);
(void)(s2_53918 = ({ Value t114876 = s2_53918; add(t114876, glue({TX(932), Value(f8176(({ Value t114869 = element(a2_53924, 0.0); add(t114869, Value((({ Value t114868 = element(b_53925, 0.0); (num(t114868) - num(element(p_53923, 0.0))); }) * t_53927))); }))), TX(197), Value(f8176(({ Value t114871 = element(a2_53924, 1.0); add(t114871, Value((({ Value t114870 = element(b_53925, 1.0); (num(t114870) - num(element(p_53923, 1.0))); }) * t_53927))); }))), TX(197), Value(f8176(Value(({ Value t114873 = element(b_53925, 0.0); (num(t114873) - (({ Value t114872 = element(q2_53926, 0.0); (num(t114872) - num(element(a2_53924, 0.0))); }) * t_53927)); })))), TX(197), Value(f8176(Value(({ Value t114875 = element(b_53925, 1.0); (num(t114875) - (({ Value t114874 = element(q2_53926, 1.0); (num(t114874) - num(element(a2_53924, 1.0))); }) * t_53927)); })))), TX(197), Value(f8176(element(b_53925, 0.0))), TX(197), Value(f8176(element(b_53925, 1.0)))})); }));
}
} }
return add(s2_53918, TX(3696));
}
// foot_ 26169
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value ph_53969 = c[0]; Value S37_53970 = c[1]; Value duty_53971 = c[2]; Value up6_53972 = c[3]; 
double p_53973 = (num(ph_53969) - num(({ const Value t114963[] = {ph_53969}; call(G.floor_876, undefined, t114963, uint32_t(1)); })));
if (less(Value(p_53973), duty_53971, 0)) {
return listed({Value((num(S37_53970) * (1.0 - ((2.0 * p_53973) / num(duty_53971))))), Value(0.0)});
}
double q2_53974 = ({ double t114964 = (p_53973 - num(duty_53971)); (t114964 / (1.0 - num(duty_53971))); }); double e_53975 = ((q2_53974 * q2_53974) * (3.0 - (2.0 * q2_53974)));
return listed({Value((num(S37_53970) * ((-1.0) + (2.0 * e_53975)))), Value((num(up6_53972) * Jpow(num(({ const Value t114965[] = {Value((q2_53974 * num(G.PI4_877)))}; call(G.sin3_868, undefined, t114965, uint32_t(1)); })), 1.2)))});
}
// scare 29739
Value w8332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_54536 = c[0]; 
(void)({ const Value t116103 = secs_54536; set(self, NM(2818), t116103, SITE(78586)); t116103; });
return undefined;
}
// function 31270
static Sleeper g8432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_54913 = c.fn->held_()[0]; const Value o_54914 = c.fn->held_()[1]; Value S37_54915 = c[0]; 
Value s2_54916 = ({ const Value t117543 = S37_54915; ({ const Value t117544[] = {Value((-1.0)), Value(1.0)}; invoke(t117543, NM(919), SITE(79864), t117544, uint32_t(2)); }); }); Value X_54917 = ({ const Value t117545 = Value(function(w8433, "", 1, {S37_54915}, 2)); ({ const Value t117546[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_54915, NM(7), SITE(79865))))))}; call(t117545, undefined, t117546, uint32_t(1)); }); }); Value y_54918 = ({ const Value t117552 = ({ Value t117548; t117548 = ({ const Value t117549 = get(S37_54915, NM(929), SITE(79866)); const Value t117550 = get(t117549, NM(249), SITE(79867)); if (t117550.none()) goto L117547; ({ const Value t117551[] = {X_54917}; call(t117550, t117549, t117551, uint32_t(1)); }); }); L117547: t117548; }); !t117552.none() ? t117552 : Value(5.45); }); Value b_54919 = ({ const Value t117553 = S37_54915; ({ const Value t117554[] = {kind3_54913, null, made(SHAPE(1432), {Value((num(X_54917) - (num(s2_54916) * 15.0))), Value(14.25), add(y_54918, ({ const Value t117555 = S37_54915; ({ const Value t117556[] = {Value(2.5), Value(6.0)}; invoke(t117555, NM(115), SITE(79868), t117556, uint32_t(2)); }); })), s2_54916, ({ const Value t117557 = get(o_54914, NM(135), SITE(79869)); truthy(t117557) ? t117557 : Value(1.0); }), Value(0.02)})}; invoke(t117553, NM(921), SITE(79870), t117554, uint32_t(3)); }); });
(void)({ const bool t117558 = true; set(S37_54915, NM(299), Value(t117558), SITE(79871)); t117558; });
(void)(co_await Each{({ const Value t117559 = b_54919; ({ const Value t117560[] = {X_54917, y_54918, made(SHAPE(255), {Value(true)})}; invoke(t117559, NM(940), SITE(79872), t117560, uint32_t(3)); }); })});
Value T4_54920 = ({ const Value t117561 = S37_54915; ({ const Value t117562[] = {Value(18.0), Value(55.0)}; invoke(t117561, NM(115), SITE(79873), t117562, uint32_t(2)); }); });
{ double t_54922 = 0.0;
for (; less(Value(t_54922), T4_54920, 0); (void)(t_54922 = (t_54922 + 4.0))) {
{
if ((t_54922 > 13.0)) {
(void)({ const bool t117564 = false; set(S37_54915, NM(299), Value(t117564), SITE(79874)); t117564; });
}
if (truthy(({ const Value t117567 = ({ const Value t117565 = S37_54915; ({ const Value t117566[] = {Value(0.35)}; invoke(t117565, NM(221), SITE(79875), t117566, uint32_t(1)); }); }); !truthy(t117567) ? t117567 : get(o_54914, NM(902), SITE(79876)); }))) {
(void)({ const Value t117568 = S37_54915; ({ const Value t117569[] = {({ const Value t117570 = S37_54915; ({ const Value t117571[] = {get(o_54914, NM(902), SITE(79877))}; invoke(t117570, NM(919), SITE(79878), t117571, uint32_t(1)); }); }), ({ const Value t117572 = get(o_54914, NM(903), SITE(79879)); truthy(t117572) ? t117572 : Value((-16.0)); }), b_54919}; invoke(t117568, NM(902), SITE(79880), t117569, uint32_t(3)); }); });
}
if (truthy(({ const Value t117573 = S37_54915; ({ const Value t117574[] = {Value(0.3)}; invoke(t117573, NM(221), SITE(79881), t117574, uint32_t(1)); }); }))) {
(void)({ const double t117575 = (-num(get(b_54919, NM(114), SITE(79882)))); set(b_54919, NM(114), Value(t117575), SITE(79883)); t117575; });
}
(void)({ const double t117578 = (truthy(({ const Value t117576 = S37_54915; ({ const Value t117577[] = {Value(0.3)}; invoke(t117576, NM(221), SITE(79884), t117577, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_54919, NM(761), Value(t117578), SITE(79885)); t117578; });
(void)(co_await Each{({ const Value t117579 = S37_54915; ({ const Value t117580[] = {({ const Value t117581 = S37_54915; ({ const Value t117582[] = {Value(2.0), Value(5.0)}; invoke(t117581, NM(115), SITE(79886), t117582, uint32_t(2)); }); })}; invoke(t117579, NM(856), SITE(79887), t117580, uint32_t(1)); }); })});
if (truthy(({ const Value t117583 = get(get(S37_54915, NM(939), SITE(79888)), NM(787), SITE(79889)); truthy(t117583) ? t117583 : Value(less(get(get(S37_54915, NM(939), SITE(79890)), NM(947), SITE(79891)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t117584 = S37_54915; ({ const Value t117585[] = {Value(0.06)}; invoke(t117584, NM(221), SITE(79892), t117585, uint32_t(1)); }); }))) {
(void)({ const Value t117586 = S37_54915; ({ const Value t117587[] = {TX(995), get(b_54919, NM(7), SITE(79893)), Value(14.0), Value(60.0), made(SHAPE(196), {Value(0.08)})}; invoke(t117586, NM(933), SITE(79894), t117587, uint32_t(5)); }); });
}
}
} }
(void)({ const double t117588 = 0.0; set(b_54919, NM(761), Value(t117588), SITE(79895)); t117588; });
(void)(co_await Each{({ const Value t117589 = b_54919; ({ const Value t117590[] = {({ Value t117593 = get(b_54919, NM(7), SITE(79896)); add(t117593, Value((num(({ const Value t117591 = S37_54915; ({ const Value t117592[] = {Value((-1.0)), Value(1.0)}; invoke(t117591, NM(919), SITE(79897), t117592, uint32_t(2)); }); })) * 17.0))); }), add(y_54918, ({ const Value t117594 = S37_54915; ({ const Value t117595[] = {Value(3.0), Value(7.0)}; invoke(t117594, NM(115), SITE(79898), t117595, uint32_t(2)); }); })), made(SHAPE(256), {Value(false)})}; invoke(t117589, NM(940), SITE(79899), t117590, uint32_t(3)); }); })});
(void)({ const bool t117596 = true; set(b_54919, NM(928), Value(t117596), SITE(79900)); t117596; });
co_return undefined;
}
Value w8432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31417
Value w8453(const Call& c) { (void)c;   const Value S37_54957 = c.fn->held_()[0];  Value a2_54976 = c[0]; 
return ({ const Value t117926 = a2_54976; ({ const Value t117927[] = {({ const Value t117928 = S37_54957; ({ const Value t117929[] = {TX(730), TX(686), TX(60)}; invoke(t117928, NM(919), SITE(80137), t117929, uint32_t(3)); }); }), Value(3.0)}; invoke(t117926, NM(922), SITE(80138), t117927, uint32_t(2)); }); });
}
// function 35662
static Sleeper g8508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55132 = c[0]; 
Value s2_55133 = ({ const Value t118754 = S37_55132; ({ const Value t118755[] = {TX(12), TX(9)}; invoke(t118754, NM(919), SITE(80749), t118755, uint32_t(2)); }); }); Value a2_55134 = ({ const Value t118756 = S37_55132; ({ const Value t118757[] = {({ const Value t118758 = S37_55132; ({ const Value t118759[] = {TX(672), TX(886), TX(39)}; invoke(t118758, NM(919), SITE(80750), t118759, uint32_t(3)); }); }), s2_55133}; invoke(t118756, NM(920), SITE(80751), t118757, uint32_t(2)); }); }); Value b_55135 = ({ const Value t118760 = S37_55132; ({ const Value t118761[] = {TX(1226), get(a2_55134, NM(7), SITE(80752)), add(get(S37_55132, NM(108), SITE(80753)), Value(0.08)), made(SHAPE(257), {({ const Value t118762 = S37_55132; ({ const Value t118763[] = {TX(430), TX(940), TX(80), TX(835)}; invoke(t118762, NM(919), SITE(80754), t118763, uint32_t(4)); }); }), ({ const Value t118764 = S37_55132; ({ const Value t118765[] = {Value(0.4)}; invoke(t118764, NM(221), SITE(80755), t118765, uint32_t(1)); }); })})}; invoke(t118760, NM(927), SITE(80756), t118761, uint32_t(4)); }); });
(void)({ const double t118766 = 4.0; set(a2_55134, NM(143), Value(t118766), SITE(80757)); t118766; });
(void)({ const Value t118769 = ({ const Value t118767 = S37_55132; ({ const Value t118768[] = {TX(80), TX(430)}; invoke(t118767, NM(919), SITE(80758), t118768, uint32_t(2)); }); }); set(a2_55134, NM(144), t118769, SITE(80759)); t118769; });
(void)({ const double t118770 = 1.0; set(a2_55134, NM(141), Value(t118770), SITE(80760)); t118770; });
Value roll4_55136 = Value(function(w8509, "roll4", 2, {a2_55134, b_55135, S37_55132}, 0));
if (truthy(({ const Value t118771 = S37_55132; ({ const Value t118772[] = {Value(0.3)}; invoke(t118771, NM(221), SITE(80761), t118772, uint32_t(1)); }); }))) {
(void)({ const Value t118773 = S37_55132; ({ const Value t118774[] = {TX(949), Value((-20.0)), a2_55134}; invoke(t118773, NM(902), SITE(80762), t118774, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118775[] = {get(S37_55132, NM(7), SITE(80763))}; call(roll4_55136, undefined, t118775, uint32_t(1)); })});
(void)({ const double t118776 = 0.0; set(a2_55134, NM(458), Value(t118776), SITE(80764)); t118776; });
(void)(co_await Each{({ const Value t118777 = a2_55134; ({ const Value t118778[] = {TX(60), Value(1.0)}; invoke(t118777, NM(922), SITE(80765), t118778, uint32_t(2)); }); })});
(void)({ const Value t118779 = a2_55134; const Value t118781 = get(t118779, NM(7), SITE(80766)); const Value t118782 = add(t118781, Value(0.5)); set(t118779, NM(7), t118782, SITE(80767)); t118782; });
(void)(co_await Each{({ const Value t118783 = a2_55134; ({ const Value t118784[] = {TX(674), ({ const Value t118785 = S37_55132; ({ const Value t118786[] = {Value(6.0), Value(10.0)}; invoke(t118785, NM(115), SITE(80768), t118786, uint32_t(2)); }); }), made(SHAPE(104), {TX(814)})}; invoke(t118783, NM(922), SITE(80769), t118784, uint32_t(3)); }); })});
if (truthy(({ const Value t118787 = S37_55132; ({ const Value t118788[] = {Value(0.4)}; invoke(t118787, NM(221), SITE(80770), t118788, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118789 = a2_55134; ({ const Value t118790[] = {TX(1115), ({ const Value t118791 = S37_55132; ({ const Value t118792[] = {Value(5.0), Value(12.0)}; invoke(t118791, NM(115), SITE(80771), t118792, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value((-1.0))})}; invoke(t118789, NM(922), SITE(80772), t118790, uint32_t(3)); }); })});
(void)({ const Value t118793 = S37_55132; ({ const Value t118794[] = {TX(2101), Value((-26.0)), a2_55134}; invoke(t118793, NM(902), SITE(80773), t118794, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t118795 = S37_55132; ({ const Value t118796[] = {Value(0.3)}; invoke(t118795, NM(221), SITE(80774), t118796, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118797 = a2_55134; ({ const Value t118798[] = {TX(675), Value(7.0), made(SHAPE(104), {TX(1036)})}; invoke(t118797, NM(922), SITE(80775), t118798, uint32_t(3)); }); })});
}
(void)({ const Value t118799 = get(b_55135, NM(7), SITE(80776)); set(a2_55134, NM(7), t118799, SITE(80777)); t118799; });
(void)(co_await Each{({ const Value t118800[] = {(equal(s2_55133, TX(12)) ? add(element(get(S37_55132, NM(322), SITE(80778)), 1.0), Value(3.0)) : Value((num(element(get(S37_55132, NM(322), SITE(80779)), 0.0)) - 3.0)))}; call(roll4_55136, undefined, t118800, uint32_t(1)); })});
co_return undefined;
}
Value w8508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 37318
Value w8609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82102)), NM(322), SITE(82103));
}
// constructor 37615
Value w8655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55596 = c[0]; Value guests2_55597 = c[1]; Value t121060 = c[2]; if (t121060.undef()) t121060 = Value(object()); const Value t121061 = t121060; needObject(t121061); Value t121062 = get(t121061, NM(1270), SITE(82485)); if (t121062.undef()) t121062 = get(global(NM(14), SITE(82486)), NM(1270), SITE(82487)); Value random_55598 = t121062; 
(void)({ const Value t121063 = w_55596; set(self, NM(4), t121063, SITE(82488)); t121063; });
(void)({ const Value t121064 = guests2_55597; set(self, NM(1399), t121064, SITE(82489)); t121064; });
(void)({ const Value t121065 = random_55598; set(self, NM(1269), t121065, SITE(82490)); t121065; });
(void)({ const Value t121066 = Value(array()); set(self, NM(2848), t121066, SITE(82491)); t121066; });
(void)({ const Value t121067 = Value(array()); set(self, NM(12), t121067, SITE(82492)); t121067; });
(void)({ const Value t121068 = Value(array()); set(self, NM(924), t121068, SITE(82493)); t121068; });
(void)({ const Value t121069 = construct(global(NM(454), SITE(82494)), nullptr, uint32_t(0)); set(self, NM(2845), t121069, SITE(82495)); t121069; });
(void)({ const double t121070 = 0.0; set(self, NM(2833), Value(t121070), SITE(82496)); t121070; });
(void)({ const double t121071 = 0.0; set(self, NM(122), Value(t121071), SITE(82497)); t121071; });
(void)({ const Value t121072 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(322), t121072, SITE(82498)); t121072; });
(void)({ const Value t121073 = made(SHAPE(1458), {Value(18.0), TX(35)}); set(self, NM(939), t121073, SITE(82499)); t121073; });
(void)({ const Value t121074 = Value(function(w8656, "", 0, {self}, 2)); set(guests2_55597, NM(125), t121074, SITE(82500)); t121074; });
(void)({ const Value t121075 = Value(function(w8659, "", 4, {guests2_55597, self}, 2)); set(guests2_55597, NM(2233), t121075, SITE(82501)); t121075; });
(void)({ const Value t121076 = Value(object()); set(self, NM(1896), t121076, SITE(82502)); t121076; });
(void)({ const Value t121077 = null; set(self, NM(494), t121077, SITE(82503)); t121077; });
(void)({ const Value t121078 = null; set(self, NM(1913), t121078, SITE(82504)); t121078; });
return self;
}
// function 37770
Value w8675(const Call& c) { (void)c;     Value S37_55653 = c[0]; 
return Value(!truthy(get(get(S37_55653, NM(890), SITE(82775)), NM(94), SITE(82776))));
}
// function 38004
Value w8725(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55817 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55816 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t121786 = listOf(c[0]); Value zb_55836 = element(t121786, 0.0); Value a3_55837 = element(t121786, 1.0); Value b_55838 = element(t121786, 2.0); 
return Value(((less(({ const Value t121787[] = {Value((num(zb_55836) - num(z0_55817->v)))}; call(G.abs7_1164, undefined, t121787, uint32_t(1)); }), Value(1.0), 0) && less(x02_55816->v, a3_55837, 1)) && less(x02_55816->v, b_55838, 0)));
}
// chair 38280
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value K_56070 = c[0]; Value a2_56071 = c[1]; Value x_56072 = c[2]; Value y_56073 = c[3]; Value m3_56074 = c[4]; Value t_56075 = c[5]; Value line8_56076 = c[6]; 
Value P14_56077 = ({ const Value t122157[] = {K_56070, a2_56071, x_56072, y_56073, m3_56074, line8_56076}; call(G.pen2_1186, undefined, t122157, uint32_t(6)); }); Value q2_56078 = ({ const Value t122158[] = {({ const Value t122159 = get(a2_56071, NM(149), SITE(83434)); truthy(t122159) ? t122159 : TX(6806); })}; call(t_56075, undefined, t122158, uint32_t(1)); });
(void)({ const Value t122160 = P14_56077; ({ const Value t122161[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_56078, Value(0.06)}; invoke(t122160, NM(48), SITE(83435), t122161, uint32_t(3)); }); });
(void)({ const Value t122162 = P14_56077; ({ const Value t122163[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122164[] = {TX(394)}; call(t_56075, undefined, t122164, uint32_t(1)); }), Value(0.025)}; invoke(t122162, NM(48), SITE(83436), t122163, uint32_t(3)); }); });
(void)({ const Value t122165 = P14_56077; ({ const Value t122166[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t122167[] = {TX(394)}; call(t_56075, undefined, t122167, uint32_t(1)); }), Value(0.025)}; invoke(t122165, NM(48), SITE(83437), t122166, uint32_t(3)); }); });
return undefined;
}
// quadraticCurveTo 40087
Value w8888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56778 = c[0]; Value b_56779 = c[1]; Value x_56780 = c[2]; Value y_56781 = c[3]; 
const Value t123699 = listOf(get(self, NM(53), SITE(84588))); Value X_56782 = element(t123699, 0.0); Value Y_56783 = element(t123699, 1.0);
(void)({ const Value t123700 = self; ({ const Value t123701[] = {add(X_56782, Value((((num(a2_56778) - num(X_56782)) * 2.0) / 3.0))), add(Y_56783, Value((((num(b_56779) - num(Y_56783)) * 2.0) / 3.0))), add(x_56780, Value((((num(a2_56778) - num(x_56780)) * 2.0) / 3.0))), add(y_56781, Value((((num(b_56779) - num(y_56781)) * 2.0) / 3.0))), x_56780, y_56781}; invoke(t123700, NM(213), SITE(84589), t123701, uint32_t(6)); }); });
return undefined;
}
// draw 41423
Value w8915(const Call& c) { (void)c;     Value x_56935 = c[0]; Value w_56936 = c[1]; Value h4_56937 = c[2]; 
Value g_56938 = ({ const Value t123943 = x_56935; ({ const Value t123944[] = {Value(0.0), Value(0.0), Value(0.0), h4_56937}; invoke(t123943, NM(265), SITE(84700), t123944, uint32_t(4)); }); });
(void)({ const Value t123945 = listed({listed({TX(6881), Value(0.0)}), listed({TX(6882), Value(0.3)}), listed({TX(6883), Value(0.46)}), listed({TX(4529), Value(0.5)}), listed({TX(6884), Value(0.62)}), listed({TX(6885), Value(0.82)}), listed({TX(6886), Value(1.0)})}); ({ const Value t123946[] = {Value(function(w8916, "", 1, {g_56938}, 2))}; invoke(t123945, NM(21), SITE(84701), t123946, uint32_t(1)); }); });
(void)({ const Value t123947 = g_56938; set(x_56935, NM(25), t123947, SITE(84702)); t123947; });
(void)({ const Value t123948 = x_56935; ({ const Value t123949[] = {Value(0.0), Value(0.0), w_56936, h4_56937}; invoke(t123948, NM(44), SITE(84703), t123949, uint32_t(4)); }); });
return undefined;
}
// split 41583
Value w8933(const Call& c) { (void)c;     Value t_57004 = c[0]; 
return ({ const Value t124086 = ({ const Value t124084 = ({ const Value t124082 = ({ const Value t124079 = Value(array()); ({ const Value t124080[] = {({ const Value t124081 = t_57004; truthy(t124081) ? t124081 : Value(array()); })}; invoke(t124079, NM(386), SITE(84759), t124080, uint32_t(1)); }); }); ({ const Value t124083[] = {Value(function(w8934, "", 1, {}, 2))}; invoke(t124082, NM(472), SITE(84760), t124083, uint32_t(1)); }); }); ({ const Value t124085[] = {Value(function(w8935, "", 1, {}, 2))}; invoke(t124084, NM(16), SITE(84761), t124085, uint32_t(1)); }); }); ({ const Value t124087[] = {global(NM(501), SITE(84762))}; invoke(t124086, NM(52), SITE(84763), t124087, uint32_t(1)); }); });
}
// make3 44306
Value w8949(const Call& c) { (void)c;     Value s2_57069 = c[0]; Value ax2_57070 = c[1]; Value voids_57071 = c[2]; 
if (!truthy(s2_57069)) {
return null;
}
Value p_57072 = construct(global(NM(369), SITE(84836)), nullptr, uint32_t(0));
for (Walk t124250((truthy(({ const Value t124251 = global(NM(154), SITE(84837)); ({ const Value t124252[] = {s2_57069}; invoke(t124251, NM(1467), SITE(84838), t124252, uint32_t(1)); }); })) ? s2_57069 : listed({s2_57069}))); t124250.next();) { Value q2_57073 = t124250.now();
(void)f1570(p_57072, q2_57073, ax2_57070, voids_57071);
}
return p_57072;
}
// marks 46379
Value w9135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57389 = c[0]; 
return ({ const Value t124883 = self; ({ const Value t124884[] = {get(self, NM(1302), SITE(85228)), j_57389, Value(function(w9136, "", 0, {j_57389, self}, 2)), Value(160.0)}; invoke(t124883, NM(638), SITE(85229), t124884, uint32_t(4)); }); });
}
// function 46605
Value w9177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57639 = c.fn->held_()[0]; const Value dirt2_57646 = c.fn->held_()[1]; const Value area5_57642 = c.fn->held_()[2]; const Value j_57638 = c.fn->held_()[3];  Value h4_57648 = c[0]; 
Value X_57649 = add(S03_57639, Value(({ Value t125368 = ({ const Value t125367[] = {Value(0.0)}; call(h4_57648, undefined, t125367, uint32_t(1)); }); (num(t125368) * G.CELL7_1340); }))); double l_57650 = (5.0 + (14.0 * num(({ const Value t125369[] = {Value(1.0)}; call(h4_57648, undefined, t125369, uint32_t(1)); })))); Value o_57651 = ({ Value t125371 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125371, double(i32((num(({ const Value t125370[] = {Value(2.0)}; call(h4_57648, undefined, t125370, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t125374 = ({ const Value t125372[] = {X_57649}; call(dirt2_57646, undefined, t125372, uint32_t(1)); }); !truthy(t125374) ? t125374 : ({ const Value t125373[] = {add(X_57649, Value(l_57650))}; call(dirt2_57646, undefined, t125373, uint32_t(1)); }); }))) {
(void)({ const Value t125375[] = {({ const Value t125376 = self; ({ const Value t125377[] = {add(X_57649, Value((l_57650 / 2.0))), o_57651, Value((0.45 + (0.5 * num(({ const Value t125378[] = {Value(3.0)}; call(h4_57648, undefined, t125378, uint32_t(1)); }))))), Value((l_57650 / 1.6)), ({ double t125381 = (num(j_57638) * 3.0); add(Value(t125381), ({ const Value t125379[] = {Value((num(({ const Value t125380[] = {Value(4.0)}; call(h4_57648, undefined, t125380, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125379, uint32_t(1)); })); })}; invoke(t125376, NM(1795), SITE(85394), t125377, uint32_t(5)); }); }), Value((less(({ const Value t125382[] = {Value(5.0)}; call(h4_57648, undefined, t125382, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(196), {Value(3.0)})}; call(area5_57642, undefined, t125375, uint32_t(3)); });
}
return undefined;
}
// when 49162
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58713 = c[0]; 
return ({ const Value t127699[] = {get(q2_58713, NM(121), SITE(86880)), Value(0.55), Value(0.9)}; call(G.ease_225, undefined, t127699, uint32_t(3)); });
}
// tick 49935
Value w9402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59020 = c[0]; Value here3_59021 = c[1]; 
(void)({ const Value t128866 = ({ Value t128865 = ({ const Value t128862 = get(self, NM(1756), SITE(87769)); truthy(t128862) ? t128862 : Value(0.0); }); add(t128865, Value((num(dt_59020) * num(({ const Value t128863[] = {Value(0.45), Value(1.35), ({ const Value t128864[] = {get(here3_59021, NM(103), SITE(87770)), Value(0.1), Value(0.85)}; call(G.ease_225, undefined, t128864, uint32_t(3)); })}; call(G.mix3_223, undefined, t128863, uint32_t(3)); }))))); }); set(self, NM(1756), t128866, SITE(87771)); t128866; });
return undefined;
}
// some2 50465
double f9452(Value X_59382, Value world_59338) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t129685[] = {get(world_59338, NM(106), SITE(88486)), Value(2116.0), Value(Jround(num(X_59382)))}; call(G.hash_226, undefined, t129685, uint32_t(3)); }))));
}
Value w9452(const Call& c) { (void)c; const Value world_59338 = c.fn->held_()[0]; return Value(f9452(c[0], world_59338)); }
// flood 50561
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59480 = c[0]; Value R3_59481 = c[1]; 
const Value t129781 = K_59480; needObject(t129781); Value c2_59482 = get(t129781, NM(128), SITE(88564)); Value css12_59483 = get(t129781, NM(233), SITE(88565)); Value mixc16_59484 = get(t129781, NM(234), SITE(88566)); Value L3_59485 = get(t129781, NM(171), SITE(88567)); Value PX_59486 = get(t129781, NM(296), SITE(88568)); Value PY_59487 = get(t129781, NM(297), SITE(88569)); Value world_59488 = get(t129781, NM(119), SITE(88570)); Value f3_59489 = get(t129781, NM(181), SITE(88571)); Value dz_59490 = get(t129781, NM(285), SITE(88572)); Value WHITE32_59491 = get(t129781, NM(1023), SITE(88573)); Value time_59492 = get(t129781, NM(123), SITE(88574)); Value l_59493 = ({ const Value t129784 = ({ const Value t129782 = get(self, NM(770), SITE(88575)); ({ const Value t129783[] = {Value((num(get(K_59480, NM(117), SITE(88576))) - 90.0)), add(get(K_59480, NM(118), SITE(88577)), Value(90.0))}; invoke(t129782, NM(2911), SITE(88578), t129783, uint32_t(2)); }); }); set(self, NM(2650), t129784, SITE(88579)); t129784; });
if (!truthy(lengthOf(l_59493, SITE(88580)))) {
return undefined;
}
for (Walk t129785(l_59493); t129785.next();) { Value q2_59494 = t129785.now();
{
if ((({ Value t129786 = get(q2_59494, NM(504), SITE(88581)); less(t129786, get(K_59480, NM(117), SITE(88582)), 0); }) || ({ Value t129787 = get(q2_59494, NM(100), SITE(88583)); less(t129787, get(K_59480, NM(118), SITE(88584)), 1); }))) {
continue;
}
Value back5_59495 = add(get(R3_59481, NM(1473), SITE(88585)), Value(9.0)); double low9_59496 = 23.0; Value y02_59497 = ({ const Value t129788[] = {get(q2_59494, NM(13), SITE(88586)), back5_59495}; call(PY_59487, undefined, t129788, uint32_t(2)); }); Value y12_59498 = ({ const Value t129789[] = {get(q2_59494, NM(13), SITE(88587)), Value(low9_59496)}; call(PY_59487, undefined, t129789, uint32_t(2)); }); Value g_59499 = ({ const Value t129790 = c2_59482; ({ const Value t129791[] = {Value(0.0), y02_59497, Value(0.0), y12_59498}; invoke(t129790, NM(265), SITE(88588), t129791, uint32_t(4)); }); }); Value mud_59500 = ({ const Value t129792[] = {({ const Value t129793 = L3_59485; ({ const Value t129794[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129793, NM(267), SITE(88589), t129794, uint32_t(1)); }); }), get(L3_59485, NM(274), SITE(88590)), Value(0.3)}; call(mixc16_59484, undefined, t129792, uint32_t(3)); });
(void)({ const Value t129795 = g_59499; ({ const Value t129796[] = {Value(0.0), ({ const Value t129797[] = {({ const Value t129798[] = {get(L3_59485, NM(274), SITE(88591)), WHITE32_59491, Value((0.12 * num(get(L3_59485, NM(263), SITE(88592)))))}; call(mixc16_59484, undefined, t129798, uint32_t(3)); }), Value(0.95)}; call(css12_59483, undefined, t129797, uint32_t(2)); })}; invoke(t129795, NM(43), SITE(88593), t129796, uint32_t(2)); }); });
(void)({ const Value t129799 = g_59499; ({ const Value t129800[] = {Value(0.45), ({ const Value t129801[] = {({ const Value t129802[] = {mud_59500, get(L3_59485, NM(274), SITE(88594)), Value(0.45)}; call(mixc16_59484, undefined, t129802, uint32_t(3)); }), Value(0.94)}; call(css12_59483, undefined, t129801, uint32_t(2)); })}; invoke(t129799, NM(43), SITE(88595), t129800, uint32_t(2)); }); });
(void)({ const Value t129803 = g_59499; ({ const Value t129804[] = {Value(0.66), ({ const Value t129805[] = {mud_59500, Value(0.88)}; call(css12_59483, undefined, t129805, uint32_t(2)); })}; invoke(t129803, NM(43), SITE(88596), t129804, uint32_t(2)); }); });
(void)({ const Value t129806 = g_59499; ({ const Value t129807[] = {Value(1.0), ({ const Value t129808[] = {mud_59500, Value(0.0)}; call(css12_59483, undefined, t129808, uint32_t(2)); })}; invoke(t129806, NM(43), SITE(88597), t129807, uint32_t(2)); }); });
Value a2_59501 = get(q2_59494, NM(100), SITE(88598)); Value b_59502 = get(q2_59494, NM(504), SITE(88599)); double e_59503 = 5.0;
(void)({ const Value t129809 = c2_59482; invoke(t129809, NM(159), SITE(88600), nullptr, uint32_t(0)); });
(void)({ const Value t129810 = c2_59482; ({ const Value t129811[] = {({ const Value t129812[] = {a2_59501, Value(32.0)}; call(PX_59486, undefined, t129812, uint32_t(2)); }), ({ const Value t129813[] = {get(q2_59494, NM(13), SITE(88601)), Value(32.0)}; call(PY_59487, undefined, t129813, uint32_t(2)); })}; invoke(t129810, NM(166), SITE(88602), t129811, uint32_t(2)); }); });
(void)({ const Value t129814 = c2_59482; ({ const Value t129815[] = {({ const Value t129816[] = {add(a2_59501, Value(e_59503)), back5_59495}; call(PX_59486, undefined, t129816, uint32_t(2)); }), y02_59497, ({ const Value t129817[] = {add(a2_59501, Value((e_59503 * 3.0))), back5_59495}; call(PX_59486, undefined, t129817, uint32_t(2)); }), y02_59497}; invoke(t129814, NM(212), SITE(88603), t129815, uint32_t(4)); }); });
(void)({ const Value t129818 = c2_59482; ({ const Value t129819[] = {({ const Value t129820[] = {Value((num(b_59502) - (e_59503 * 3.0))), back5_59495}; call(PX_59486, undefined, t129820, uint32_t(2)); }), y02_59497}; invoke(t129818, NM(165), SITE(88604), t129819, uint32_t(2)); }); });
(void)({ const Value t129821 = c2_59482; ({ const Value t129822[] = {({ const Value t129823[] = {Value((num(b_59502) - e_59503)), back5_59495}; call(PX_59486, undefined, t129823, uint32_t(2)); }), y02_59497, ({ const Value t129824[] = {b_59502, Value(32.0)}; call(PX_59486, undefined, t129824, uint32_t(2)); }), ({ const Value t129825[] = {get(q2_59494, NM(13), SITE(88605)), Value(32.0)}; call(PY_59487, undefined, t129825, uint32_t(2)); })}; invoke(t129821, NM(212), SITE(88606), t129822, uint32_t(4)); }); });
(void)({ const Value t129826 = c2_59482; ({ const Value t129827[] = {({ const Value t129828[] = {Value((num(b_59502) - e_59503)), Value(low9_59496)}; call(PX_59486, undefined, t129828, uint32_t(2)); }), y12_59498, ({ const Value t129829[] = {Value((num(b_59502) - (e_59503 * 3.0))), Value(low9_59496)}; call(PX_59486, undefined, t129829, uint32_t(2)); }), y12_59498}; invoke(t129826, NM(212), SITE(88607), t129827, uint32_t(4)); }); });
(void)({ const Value t129830 = c2_59482; ({ const Value t129831[] = {({ const Value t129832[] = {add(a2_59501, Value((e_59503 * 3.0))), Value(low9_59496)}; call(PX_59486, undefined, t129832, uint32_t(2)); }), y12_59498}; invoke(t129830, NM(165), SITE(88608), t129831, uint32_t(2)); }); });
(void)({ const Value t129833 = c2_59482; ({ const Value t129834[] = {({ const Value t129835[] = {add(a2_59501, Value(e_59503)), Value(low9_59496)}; call(PX_59486, undefined, t129835, uint32_t(2)); }), y12_59498, ({ const Value t129836[] = {a2_59501, Value(32.0)}; call(PX_59486, undefined, t129836, uint32_t(2)); }), ({ const Value t129837[] = {get(q2_59494, NM(13), SITE(88609)), Value(32.0)}; call(PY_59487, undefined, t129837, uint32_t(2)); })}; invoke(t129833, NM(212), SITE(88610), t129834, uint32_t(4)); }); });
(void)({ const Value t129838 = g_59499; set(c2_59482, NM(25), t129838, SITE(88611)); t129838; });
(void)({ const Value t129839 = c2_59482; invoke(t129839, NM(161), SITE(88612), nullptr, uint32_t(0)); });
(void)({ const Value t129840 = c2_59482; invoke(t129840, NM(159), SITE(88613), nullptr, uint32_t(0)); });
{ double i_59504 = 0.0;
for (; (i_59504 < 26.0); (i_59504 = (i_59504 + 1.0))) {
{
Value z_59505 = ({ const Value t129842[] = {Value((low9_59496 + 1.0)), Value((num(back5_59495) - 1.0)), ({ const Value t129843[] = {Value(5.0), Value(i_59504)}; call(G.hash_226, undefined, t129843, uint32_t(2)); })}; call(G.mix3_223, undefined, t129842, uint32_t(3)); }); Value X_59506 = ({ Value t129847 = ({ const Value t129844[] = {add(a2_59501, Value(6.0)), Value((num(b_59502) - 6.0)), ({ const Value t129845[] = {Value(6.0), Value(i_59504)}; call(G.hash_226, undefined, t129845, uint32_t(2)); })}; call(G.mix3_223, undefined, t129844, uint32_t(3)); }); add(t129847, Value((std::sin(({ double t129846 = (num(time_59492) * 0.7); (t129846 + i_59504); })) * 0.8))); }); double w_59507 = ({ double t129849 = ((0.5 + (1.4 * num(({ const Value t129848[] = {Value(7.0), Value(i_59504)}; call(G.hash_226, undefined, t129848, uint32_t(2)); })))) * num(f3_59489)); (t129849 / num(add(z_59505, dz_59490))); }); Value x_59508 = ({ const Value t129850[] = {X_59506, z_59505}; call(PX_59486, undefined, t129850, uint32_t(2)); }); Value y_59509 = ({ const Value t129851[] = {get(q2_59494, NM(13), SITE(88614)), z_59505}; call(PY_59487, undefined, t129851, uint32_t(2)); });
(void)({ const Value t129852 = c2_59482; ({ const Value t129853[] = {Value((num(x_59508) - w_59507)), y_59509}; invoke(t129852, NM(166), SITE(88615), t129853, uint32_t(2)); }); });
(void)({ const Value t129854 = c2_59482; ({ const Value t129855[] = {x_59508, Value((num(y_59509) - 0.9)), add(x_59508, Value(w_59507)), y_59509}; invoke(t129854, NM(212), SITE(88616), t129855, uint32_t(4)); }); });
}
} }
(void)({ const Value t129858 = ({ const Value t129856[] = {({ const Value t129857[] = {get(L3_59485, NM(274), SITE(88617)), WHITE32_59491, Value(0.5)}; call(mixc16_59484, undefined, t129857, uint32_t(3)); }), Value(0.4)}; call(css12_59483, undefined, t129856, uint32_t(2)); }); set(c2_59482, NM(158), t129858, SITE(88618)); t129858; });
(void)({ const double t129859 = 0.8; set(c2_59482, NM(162), Value(t129859), SITE(88619)); t129859; });
(void)({ const Value t129860 = c2_59482; invoke(t129860, NM(163), SITE(88620), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 50804
double f9475(Value z_59722, Value box10_59706, double E2_59712, Value f3_59707) { 
return ((({ Value t130237 = get(box10_59706, NM(182), SITE(89008)); (num(t130237) * num(add(z_59722, Value(E2_59712)))); }) / num(f3_59707)) + 4.0);
}
// function 52865
Value w9672(const Call& c) { (void)c;     Value v_60693 = c[0]; 
return Value((num(v_60693) * 0.9));
}
// function 54665
Value w9762(const Call& c) { (void)c;   const double X_61156 = num(c.fn->held_()[0]); const double half5_61160 = num(c.fn->held_()[1]);  Value b2_61162 = c[0]; 
return Value((less(get(b2_61162, NM(197), SITE(90970)), Value(1300.0), 0) && ({ double t133264 = std::fabs((num(get(b2_61162, NM(77), SITE(90971))) - X_61156)); less(Value(t133264), add(get(b2_61162, NM(345), SITE(90972)), Value(half5_61160)), 0); })));
}
// poly 54929
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61349 = c[0]; Value l_61350 = c[1]; Value X_61351 = c[2]; Value Y_61352 = c[3]; Value m3_61353 = c[4]; Value t133572 = c[5]; if (t133572.undef()) t133572 = Value(1.0); Value wide4_61354 = t133572; 
if (truthy(({ const bool t133575 = (equal(get(c2_61349, NM(312), SITE(91104)), Value(true)) && less(m3_61353, Value(2.0), 1)); !t133575 ? Value(t133575) : ({ const Value t133574 = ({ const Value t133573 = G.BEND_1741; truthy(t133573) ? t133573 : Value(!truthy(get(l_61350, NM(857), SITE(91105)))); }); truthy(t133574) ? t133574 : Value(less(m3_61353, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_61350, NM(208), SITE(91106)))) {
for (Walk t133576(get(l_61350, NM(208), SITE(91107))); t133576.next();) { Value q2_61355 = t133576.now();
(void)({ const Value t133577 = c2_61349; ({ const Value t133578[] = {q2_61355, X_61351, Y_61352, m3_61353, wide4_61354, G.BEND_1741}; invoke(t133577, NM(1342), SITE(91108), t133578, uint32_t(6)); }); });
}
} else {
(void)({ const Value t133579 = c2_61349; ({ const Value t133580[] = {l_61350, X_61351, Y_61352, m3_61353, wide4_61354, G.BEND_1741}; invoke(t133579, NM(1342), SITE(91109), t133580, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1741)) {
{
Value l1_61356 = ({ const Value t133581 = get(l_61350, NM(208), SITE(91110)); truthy(t133581) ? t133581 : listed({l_61350}); });
for (Walk t133582(l1_61356); t133582.next();) { Value l2_61357 = t133582.now();
{
(void)({ const Value t133583 = c2_61349; ({ const Value t133584[] = {add(X_61351, Value((({ double t133587 = (num(element(element(l2_61357, 0.0), 0.0)) * num(wide4_61354)); (t133587 + ({ double t133586 = ({ Value t133585 = G.BEND_1741; (num(t133585) * num(element(element(l2_61357, 0.0), 1.0))); }); (t133586 * num(element(element(l2_61357, 0.0), 1.0))); })); }) * num(m3_61353)))), Value((num(Y_61352) - (num(element(element(l2_61357, 0.0), 1.0)) * num(m3_61353))))}; invoke(t133583, NM(166), SITE(91111), t133584, uint32_t(2)); }); });
{ double i_61358 = 1.0;
for (; ({ double t133589 = i_61358; less(Value(t133589), lengthOf(l2_61357, SITE(91112)), 0); }); (i_61358 = (i_61358 + 1.0))) {
{
Value y_61359 = element(element(l2_61357, i_61358), 1.0);
(void)({ const Value t133590 = c2_61349; ({ const Value t133591[] = {add(X_61351, Value((({ double t133592 = (num(element(element(l2_61357, i_61358), 0.0)) * num(wide4_61354)); (t133592 + ((num(G.BEND_1741) * num(y_61359)) * num(y_61359))); }) * num(m3_61353)))), Value((num(Y_61352) - (num(y_61359) * num(m3_61353))))}; invoke(t133590, NM(165), SITE(91113), t133591, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_61350, NM(208), SITE(91114)))) {
{
for (Walk t133593(get(l_61350, NM(208), SITE(91115))); t133593.next();) { Value q2_61360 = t133593.now();
(void)({ const Value t133594[] = {c2_61349, q2_61360, X_61351, Y_61352, m3_61353, wide4_61354}; call(G.poly_1742, undefined, t133594, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t133595 = get(l_61350, NM(857), SITE(91116)); !truthy(t133595) ? t133595 : Value(less(m3_61353, Value(26.0), 1)); }))) {
{
(void)({ const Value t133596 = c2_61349; ({ const Value t133597[] = {add(X_61351, Value(((num(element(element(l_61350, 0.0), 0.0)) * num(m3_61353)) * num(wide4_61354)))), Value((num(Y_61352) - (num(element(element(l_61350, 0.0), 1.0)) * num(m3_61353))))}; invoke(t133596, NM(166), SITE(91117), t133597, uint32_t(2)); }); });
{ double i_61361 = 1.0;
for (; ({ double t133599 = i_61361; (t133599 < (num(lengthOf(l_61350, SITE(91118))) - 1.0)); }); (i_61361 = (i_61361 + 1.0))) {
{
Value a2_61362 = element(l_61350, i_61361); Value b_61363 = element(l_61350, (i_61361 + 1.0));
(void)({ const Value t133600 = c2_61349; ({ const Value t133601[] = {add(X_61351, Value(((num(element(a2_61362, 0.0)) * num(m3_61353)) * num(wide4_61354)))), Value((num(Y_61352) - (num(element(a2_61362, 1.0)) * num(m3_61353)))), add(X_61351, Value((((num(({ Value t133602 = element(a2_61362, 0.0); add(t133602, element(b_61363, 0.0)); })) / 2.0) * num(m3_61353)) * num(wide4_61354)))), Value((num(Y_61352) - ((num(({ Value t133603 = element(a2_61362, 1.0); add(t133603, element(b_61363, 1.0)); })) / 2.0) * num(m3_61353))))}; invoke(t133600, NM(212), SITE(91119), t133601, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t133604 = c2_61349; ({ const Value t133605[] = {add(X_61351, Value(((num(element(element(l_61350, 0.0), 0.0)) * num(m3_61353)) * num(wide4_61354)))), Value((num(Y_61352) - (num(element(element(l_61350, 0.0), 1.0)) * num(m3_61353))))}; invoke(t133604, NM(166), SITE(91120), t133605, uint32_t(2)); }); });
{ double i_61364 = 1.0;
for (; ({ double t133607 = i_61364; less(Value(t133607), lengthOf(l_61350, SITE(91121)), 0); }); (i_61364 = (i_61364 + 1.0))) {
(void)({ const Value t133608 = c2_61349; ({ const Value t133609[] = {add(X_61351, Value(((num(element(element(l_61350, i_61364), 0.0)) * num(m3_61353)) * num(wide4_61354)))), Value((num(Y_61352) - (num(element(element(l_61350, i_61364), 1.0)) * num(m3_61353))))}; invoke(t133608, NM(165), SITE(91122), t133609, uint32_t(2)); }); });
} }
return undefined;
}
// bathing 61289
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K_62574 = c[0]; Value q2_62575 = c[1]; Value T4_62576 = c[2]; 
if ((!less(get(get(K_62574, NM(120), SITE(92910)), NM(104), SITE(92911)), Value(20.0), 1) || !truthy(({ const Value t136500[] = {K_62574}; call(G.out4_1856, undefined, t136500, uint32_t(1)); })))) {
return undefined;
}
Value P14_62577 = f126(K_62574, T4_62576, undefined);
(void)({ const Value t136501 = P14_62577; ({ const Value t136502[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t136501, NM(82), SITE(92912), t136502, uint32_t(5)); }); });
{ double e_62578 = 0.0;
for (; (e_62578 < 4.0); (e_62578 = (e_62578 + 1.0))) {
{
(void)({ const Value t136504 = P14_62577; ({ const Value t136505[] = {Value(((-4.6) + (e_62578 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t136506 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t136506, e_62578); }), Value(false)}; invoke(t136504, NM(82), SITE(92913), t136505, uint32_t(6)); }); });
if (less(({ const Value t136507 = T4_62576; ({ const Value t136508[] = {Value(e_62578)}; invoke(t136507, NM(126), SITE(92914), t136508, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_62579 = (truthy(double(i32(e_62578) & i32(1.0))) ? 1.0 : (-1.0)); double a2_62580 = ((-3.6) + (e_62578 * 2.2)); Value col_62581 = ({ Value t136509 = listed({TX(6587), TX(7363), TX(7364), TX(7365)}); element(t136509, e_62578); });
(void)({ const Value t136510 = K_62574; ({ const Value t136511[] = {add(get(q2_62575, NM(77), SITE(92915)), Value(a2_62580)), get(q2_62575, NM(108), SITE(92916)), ({ Obj* t136512 = object(6); copyInto(t136512, ({ const Value t136513 = K_62574; ({ const Value t136514[] = {({ Value t136515 = get(q2_62575, NM(110), SITE(92917)); add(t136515, Value(e_62578)); })}; invoke(t136513, NM(353), SITE(92918), t136514, uint32_t(1)); }); })); t136512->put(NM(113), TX(866)); t136512->put(NM(130), (truthy(Jmod(e_62578, 3.0)) ? col_62581 : TX(303))); t136512->put(NM(131), TX(303)); t136512->put(NM(133), TX(303)); t136512->put(NM(114), Value(d_62579)); Value{t136512}; })}; invoke(t136510, NM(125), SITE(92919), t136511, uint32_t(3)); }); });
if ((Jmod(e_62578, 3.0) == 0.0)) {
(void)({ const Value t136516 = P14_62577; ({ const Value t136517[] = {Value(Jmin((a2_62580 - (d_62579 * 0.11)), (a2_62580 + (d_62579 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t136518 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t136518, e_62578); }), Value(false)}; invoke(t136516, NM(82), SITE(92920), t136517, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t136519[] = {P14_62577, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1860, undefined, t136519, uint32_t(5)); });
return undefined;
}
// function 62019
Value w10087(const Call& c) { (void)c;   const Value dx_62857 = c.fn->held_()[0];  Value __62858 = c[0]; Value k_62859 = c[1]; Value a2_62860 = c[2]; 
Value n3_62861 = ({ const Value t137182 = ({ const Value t137181 = ({ const Value t137179 = a2_62860; ({ const Value t137180[] = {regex(TX(6701), "g")}; invoke(t137179, NM(1045), SITE(93321), t137180, uint32_t(1)); }); }); truthy(t137181) ? t137181 : Value(array()); }); ({ const Value t137183[] = {global(NM(1043), SITE(93322))}; invoke(t137182, NM(16), SITE(93323), t137183, uint32_t(1)); }); });
(void)({ const Value t137184 = n3_62861; ({ const Value t137185[] = {Value(function(w10088, "", 2, {k_62859, dx_62857, n3_62861}, 2))}; invoke(t137184, NM(21), SITE(93324), t137185, uint32_t(1)); }); });
return add(k_62859, ({ const Value t137186 = n3_62861; ({ const Value t137187[] = {TX(197)}; invoke(t137186, NM(17), SITE(93325), t137187, uint32_t(1)); }); }));
}
// planes 62939
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_63236 = c[0]; Value i_63237 = c[1]; Value T4_63238 = c[2]; 
const Value t138084 = T4_63238; needObject(t138084); Value r_63239 = get(t138084, NM(126), SITE(93818)); double n3_63240 = 6.0; Value white2_63241 = ({ const Value t138085 = T4_63238; ({ const Value t138086[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t138085, NM(240), SITE(93819), t138086, uint32_t(1)); }); });
(void)({ const double t138087 = 0.8; set(get(K_63236, NM(128), SITE(93820)), NM(162), Value(t138087), SITE(93821)); t138087; });
{ double j_63242 = 0.0;
for (; (j_63242 < n3_63240); (j_63242 = (j_63242 + 1.0))) {
{
Value P14_63243 = ({ const Value t138089[] = {K_63236, ({ Value t138093 = ({ Value t138091 = get(T4_63238, NM(83), SITE(93822)); add(t138091, Value(({ double t138090 = ((j_63242 - (n3_63240 / 2.0)) * 52.0); (t138090 * num(get(T4_63238, NM(235), SITE(93823)))); }))); }); add(t138093, Value((6.0 * num(({ const Value t138092[] = {Value(j_63242)}; call(r_63239, undefined, t138092, uint32_t(1)); }))))); }), ({ Value t138095 = get(T4_63238, NM(8), SITE(93824)); add(t138095, Value(({ double t138094 = (double(i32(j_63242) & i32(1.0)) * 1.6); (t138094 * num(get(T4_63238, NM(235), SITE(93825)))); }))); }), Value(({ Value t138096 = get(T4_63238, NM(235), SITE(93826)); (num(t138096) * (truthy(double(i32(j_63242) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_63238, NM(48), SITE(93827))}; call(G.pen4_1892, undefined, t138089, uint32_t(5)); }); double big3_63244 = (less(({ const Value t138097[] = {Value((20.0 + j_63242))}; call(r_63239, undefined, t138097, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t138098 = P14_63243; ({ const Value t138099[] = {listed({listed({f10158((-3.0), 0.0, big3_63244), f10158((-3.0), 2.2, big3_63244)}), listed({f10158(3.0, 0.0, big3_63244), f10158(3.0, 2.2, big3_63244)}), listed({f10158(14.0, 0.0, big3_63244), f10158(14.0, 2.2, big3_63244)})}), get(T4_63238, NM(48), SITE(93828)), Value(0.9)}; invoke(t138098, NM(246), SITE(93829), t138099, uint32_t(3)); }); });
(void)({ const Value t138100 = P14_63243; ({ const Value t138101[] = {listed({f10158((-19.0), 5.6, big3_63244), f10158((-24.0), 13.0, big3_63244), f10158((-20.4), 13.0, big3_63244), f10158((-14.0), 6.0, big3_63244)}), ({ const Value t138102 = T4_63238; ({ const Value t138103[] = {({ Value t138105 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t138105, double(i32((num(({ const Value t138104[] = {Value((30.0 + j_63242))}; call(r_63239, undefined, t138104, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t138102, NM(240), SITE(93830), t138103, uint32_t(1)); }); })}; invoke(t138100, NM(245), SITE(93831), t138101, uint32_t(2)); }); });
(void)({ const Value t138106 = P14_63243; ({ const Value t138107[] = {listed({f10158((-21.0), 5.4, big3_63244), f10158((-15.0), 6.0, big3_63244), f10158(15.0, 6.0, big3_63244), f10158(18.4, 4.8, big3_63244), f10158(19.6, 3.6, big3_63244), f10158(17.0, 2.4, big3_63244), f10158((-9.0), 2.2, big3_63244)}), white2_63241}; invoke(t138106, NM(245), SITE(93832), t138107, uint32_t(2)); }); });
(void)({ const Value t138108 = P14_63243; ({ const Value t138109[] = {listed({f10158((-20.0), 5.2, big3_63244), f10158((-25.0), 6.2, big3_63244), f10158((-23.0), 6.4, big3_63244), f10158((-15.0), 5.4, big3_63244)}), white2_63241}; invoke(t138108, NM(245), SITE(93833), t138109, uint32_t(2)); }); });
(void)({ const Value t138110 = P14_63243; ({ const Value t138111[] = {listed({f10158(4.0, 3.0, big3_63244), f10158((-7.0), 2.4, big3_63244), f10158((-9.6), 2.5, big3_63244), f10158((-2.0), 3.2, big3_63244)}), ({ const Value t138112 = T4_63238; ({ const Value t138113[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t138112, NM(240), SITE(93834), t138113, uint32_t(1)); }); })}; invoke(t138110, NM(245), SITE(93835), t138111, uint32_t(2)); }); });
(void)({ const Value t138114 = P14_63243; ({ const Value t138115[] = {Value(((-1.4) * big3_63244)), Value((1.1 * big3_63244)), Value((3.4 * big3_63244)), Value((1.3 * big3_63244)), ({ const Value t138116 = T4_63238; ({ const Value t138117[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t138116, NM(240), SITE(93836), t138117, uint32_t(1)); }); })}; invoke(t138114, NM(82), SITE(93837), t138115, uint32_t(5)); }); });
if (less(get(T4_63238, NM(235), SITE(93838)), Value(0.8), 1)) {
{
(void)({ Value t138121 = get(K_63236, NM(128), SITE(93840)); ({ const Value t138120 = ({ const Value t138118 = K_63236; ({ const Value t138119[] = {G.BLACK8_1887, Value(0.34)}; invoke(t138118, NM(233), SITE(93839), t138119, uint32_t(2)); }); }); set(t138121, NM(25), t138120, SITE(93841)); t138120; }); });
{ double e_63248 = (-10.0);
for (; (e_63248 < 14.0); (void)(e_63248 = (e_63248 + 1.7))) {
(void)({ const Value t138123 = get(K_63236, NM(128), SITE(93842)); ({ const Value t138124[] = {({ const Value t138125 = P14_63243; ({ const Value t138126[] = {Value((e_63248 * big3_63244))}; invoke(t138125, NM(83), SITE(93843), t138126, uint32_t(1)); }); }), ({ const Value t138127 = P14_63243; ({ const Value t138128[] = {Value((4.8 * big3_63244))}; invoke(t138127, NM(241), SITE(93844), t138128, uint32_t(1)); }); }), Value((0.8 * num(get(P14_63243, NM(235), SITE(93845))))), Value((0.7 * num(get(P14_63243, NM(235), SITE(93846)))))}; invoke(t138123, NM(44), SITE(93847), t138124, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// bighorns 63336
Value w10201(const Call& c) { (void)c;     Value K_63495 = c[0]; Value q2_63496 = c[1]; Value T4_63497 = c[2]; 
(void)({ const Value t139055 = K_63495; ({ const Value t139056[] = {q2_63496, TX(7470), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139057 = T4_63497; ({ const Value t139058[] = {Value(1.0)}; invoke(t139057, NM(126), SITE(94472), t139058, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7471), TX(7472)}), listed({TX(7473), TX(7447)})})})}; invoke(t139055, NM(1447), SITE(94473), t139056, uint32_t(3)); }); });
return undefined;
}
// howl 63345
Value w10205(const Call& c) { (void)c;     Value K_63508 = c[0]; Value q2_63509 = c[1]; Value T4_63510 = c[2]; 
{ double j_63511 = 0.0;
for (; ({ double t139076 = j_63511; (t139076 < (1.0 + double(i32((num(({ const Value t139074 = T4_63510; ({ const Value t139075[] = {Value(1.0)}; invoke(t139074, NM(126), SITE(94483), t139075, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_63511 = (j_63511 + 1.0))) {
{
Value X_63512 = ({ Value t139077 = get(q2_63509, NM(77), SITE(94484)); add(t139077, Value((j_63511 * 5.0))); });
(void)({ const Value t139078 = K_63508; ({ const Value t139079[] = {TX(7476), X_63512, get(q2_63509, NM(108), SITE(94485)), made(SHAPE(1625), {Value((truthy(double(i32(j_63511) & i32(1.0))) ? (-1.0) : 1.0)), TX(7477)})}; invoke(t139078, NM(946), SITE(94486), t139079, uint32_t(4)); }); });
}
} }
return undefined;
}
// shield 63448
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_63596 = c[0]; Value q2_63597 = c[1]; Value T4_63598 = c[2]; 
Value P14_63599 = ({ const Value t139316[] = {K_63596, q2_63597, T4_63598}; call(G.straight_1929, undefined, t139316, uint32_t(3)); });
(void)({ const Value t139317[] = {K_63596, P14_63599, Value(0.0), Value(2.2)}; call(G.post_1935, undefined, t139317, uint32_t(4)); });
Value l_63600 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t139318 = P14_63599; ({ const Value t139319[] = {l_63600, ({ const Value t139320 = T4_63598; ({ const Value t139321[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t139320, NM(161), SITE(94652), t139321, uint32_t(1)); }); })}; invoke(t139318, NM(245), SITE(94653), t139319, uint32_t(2)); }); });
(void)({ const Value t139322 = P14_63599; ({ const Value t139323[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t139324 = K_63596; ({ const Value t139325[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139324, NM(233), SITE(94654), t139325, uint32_t(2)); }); }), Value(1.0)}; invoke(t139322, NM(246), SITE(94655), t139323, uint32_t(3)); }); });
(void)({ const Value t139326 = P14_63599; ({ const Value t139327[] = {TX(7494), Value(0.0), Value(2.24), Value(0.56), ({ const Value t139328 = K_63596; ({ const Value t139329[] = {G.BLACK8_1887, Value(0.92)}; invoke(t139328, NM(233), SITE(94656), t139329, uint32_t(2)); }); })}; invoke(t139326, NM(37), SITE(94657), t139327, uint32_t(5)); }); });
return undefined;
}
// species 65642
Value w10369(const Call& c) { (void)c;     Value r_64170 = c[0]; 
return (less(r_64170, Value(0.5), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_64170, Value(0.72), 0) ? listed({TX(7745), Value(2.0), Value(4.6)}) : (less(r_64170, Value(0.86), 0) ? listed({TX(7541), Value(0.6), Value(1.4)}) : listed({TX(110), Value(0.7), Value(2.8)}))));
}
// chair 67174
Value w10523(const Call& c) { (void)c;     Value K_65130 = c[0]; Value X_65131 = c[1]; Value z_65132 = c[2]; Value d_65133 = c[3]; Value t143030 = c[4]; if (t143030.undef()) t143030 = Value(0.0); Value i_65134 = t143030; 
const Value t143031 = K_65130; needObject(t143031); Value c2_65135 = get(t143031, NM(128), SITE(96847)); double m3_65136 = ({ Value t143032 = get(K_65130, NM(181), SITE(96848)); (num(t143032) / num(add(z_65132, get(K_65130, NM(285), SITE(96849))))); }); Value x_65137 = ({ const Value t143033 = K_65130; ({ const Value t143034[] = {X_65131, z_65132}; invoke(t143033, NM(296), SITE(96850), t143034, uint32_t(2)); }); }); Value y_65138 = (less(z_65132, Value(52.0), 0) ? ({ const Value t143035 = K_65130; ({ const Value t143036[] = {({ const Value t143037 = get(K_65130, NM(119), SITE(96851)); ({ const Value t143038[] = {X_65131}; invoke(t143037, NM(40), SITE(96852), t143038, uint32_t(1)); }); }), z_65132}; invoke(t143035, NM(297), SITE(96853), t143036, uint32_t(2)); }); }) : add(({ const Value t143039 = K_65130; ({ const Value t143040[] = {({ const Value t143041 = get(K_65130, NM(78), SITE(96854)); ({ const Value t143042[] = {X_65131, z_65132}; invoke(t143041, NM(53), SITE(96855), t143042, uint32_t(2)); }); }), z_65132}; invoke(t143039, NM(297), SITE(96856), t143040, uint32_t(2)); }); }), Value(1.0))); Value q2_65139 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_65134))) & i32(3.0)));
(void)({ const Value t143043 = c2_65135; invoke(t143043, NM(31), SITE(96857), nullptr, uint32_t(0)); });
(void)({ const Value t143044 = TX(82); set(c2_65135, NM(157), t143044, SITE(96858)); t143044; });
(void)({ Value t143045 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f10524(t143045, Jmax(0.7, (0.035 * m3_65136)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65135, x_65137, d_65133, m3_65136, y_65138, K_65130); });
(void)({ Value t143046 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f10524(t143046, Jmax(0.7, (0.035 * m3_65136)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65135, x_65137, d_65133, m3_65136, y_65138, K_65130); });
(void)f10524(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_65136)), q2_65139, c2_65135, x_65137, d_65133, m3_65136, y_65138, K_65130);
(void)({ const Value t143047 = c2_65135; invoke(t143047, NM(38), SITE(96859), nullptr, uint32_t(0)); });
return undefined;
}
// campfire 67416
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65338 = c[0]; Value q2_65339 = c[1]; Value T4_65340 = c[2]; 
Value P14_65341 = f126(K_65338, T4_65340, undefined); double n3_65342 = (3.0 + double(i32((num(({ const Value t143468 = T4_65340; ({ const Value t143469[] = {Value(1.0)}; invoke(t143468, NM(126), SITE(97184), t143469, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65343 = 0.0;
for (; (e_65343 < 7.0); (e_65343 = (e_65343 + 1.0))) {
(void)({ const Value t143471 = P14_65341; ({ const Value t143472[] = {Value(((-0.75) + (e_65343 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t143471, NM(231), SITE(97185), t143472, uint32_t(5)); }); });
} }
(void)({ const Value t143473[] = {K_65338, P14_65341, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2080, undefined, t143473, uint32_t(5)); });
{ double e_65344 = 0.0;
for (; (e_65344 < n3_65342); (e_65344 = (e_65344 + 1.0))) {
{
Value d_65345 = ({ Value t143475 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t143475, e_65344); });
(void)({ const Value t143476[] = {K_65338, q2_65339, d_65345, made(SHAPE(1641), {TX(866), Value((less(d_65345, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_65344) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65344)}; call(G.one4_2068, undefined, t143476, uint32_t(5)); });
}
} }
(void)({ const Value t143477[] = {P14_65341, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t143478 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t143478, Jmod(std::fabs(num(get(q2_65339, NM(110), SITE(97186)))), 3.0)); })}; call(G.tent_2077, undefined, t143477, uint32_t(5)); });
if (less(({ const Value t143479 = T4_65340; ({ const Value t143480[] = {Value(5.0)}; invoke(t143479, NM(126), SITE(97187), t143480, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143481[] = {K_65338, q2_65339, Value(9.0), TX(1284), Value(5.4), ({ Value t143482 = G.PAINT2_2072; element(t143482, Jmod(std::fabs(num(get(q2_65339, NM(110), SITE(97188)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143481, uint32_t(7)); });
}
return undefined;
}
// conjurer 67612
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_65460 = c[0]; Value q2_65461 = c[1]; Value T4_65462 = c[2]; 
if (less(get(get(K_65460, NM(120), SITE(97332)), NM(103), SITE(97333)), Value(0.3), 1)) {
return undefined;
}
Value P14_65463 = f126(K_65460, T4_65462, undefined); double t_65464 = (num(get(K_65460, NM(123), SITE(97334))) * 2.2);
(void)({ const Value t143712 = P14_65463; ({ const Value t143713[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t143712, NM(82), SITE(97335), t143713, uint32_t(5)); }); });
(void)({ const Value t143714[] = {K_65460, q2_65461, Value((-1.1)), made(SHAPE(1671), {Value(1.0), TX(7813), TX(7813), Value(2.0), TX(7814), TX(625)})}; call(G.one4_2068, undefined, t143714, uint32_t(4)); });
{ double e_65465 = 0.0;
for (; (e_65465 < 4.0); (e_65465 = (e_65465 + 1.0))) {
{
double u_65466 = Jmod(((t_65464 / 4.0) + (e_65465 / 4.0)), 1.0);
(void)({ const Value t143716 = P14_65463; ({ const Value t143717[] = {Value(((-0.5) + (1.1 * u_65466))), Value((1.3 + ((3.4 * u_65466) * (1.0 - u_65466)))), Value(0.1), ({ Value t143718 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t143718, e_65465); }), Value(false)}; invoke(t143716, NM(231), SITE(97336), t143717, uint32_t(5)); }); });
}
} }
{ double e_65467 = 0.0;
for (; (e_65467 < 5.0); (e_65467 = (e_65467 + 1.0))) {
(void)({ const Value t143720[] = {K_65460, q2_65461, Value((2.0 + (e_65467 * 0.8))), made(SHAPE(1672), {Value((-1.0)), Value(((e_65467 == 1.0) ? 0.7 : 1.0)), ((e_65467 == 3.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((2.0 + e_65467))}; call(G.one4_2068, undefined, t143720, uint32_t(5)); });
} }
return undefined;
}
// function 69946
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66686 = c[0]; 
return ({ const Value t146543[] = {add(s2_66686, Value(40.0)), made(SHAPE(1711), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2126, undefined, t146543, uint32_t(2)); });
}
// pupils 70486
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67034 = c[0]; Value q2_67035 = c[1]; Value T4_67036 = c[2]; 
const Value t147127 = listOf(({ const Value t147126[] = {K_67034, q2_67035, T4_67036, Value(40.0), Value(1.1)}; call(G.walkOf_2169, undefined, t147126, uint32_t(5)); })); Value X_67037 = element(t147127, 0.0); Value dir_67038 = element(t147127, 1.0); Value walk5_67039 = element(t147127, 2.0); Value col_67040 = ({ Value t147130 = listed({listed({TX(7959), TX(7960)}), listed({TX(7961), TX(7962)}), listed({TX(556), TX(7963)})}); element(t147130, double(i32((num(({ const Value t147128 = T4_67036; ({ const Value t147129[] = {Value(3.0)}; invoke(t147128, NM(126), SITE(99280), t147129, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_67041 = ({ const Value t147131[] = {T4_67036, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t147131, uint32_t(4)); });
{ double j_67042 = 0.0;
for (; less(Value(j_67042), n3_67041, 0); (j_67042 = (j_67042 + 1.0))) {
(void)({ const Value t147133 = K_67034; ({ const Value t147134[] = {Value((num(X_67037) - (num(dir_67038) * ({ double t147136 = (j_67042 * 0.95); (t147136 + (({ double t147135 = j_67042; (t147135 == (num(n3_67041) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_67034, NM(123), SITE(99281))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t147137 = get(q2_67035, NM(108), SITE(99282)); add(t147137, Value((0.5 * Jmod(j_67042, 3.0)))); })) - 0.4)), ({ Obj* t147138 = object(8); copyInto(t147138, ({ const Value t147139 = K_67034; ({ const Value t147140[] = {({ Value t147141 = get(q2_67035, NM(110), SITE(99283)); add(t147141, Value(j_67042)); })}; invoke(t147139, NM(353), SITE(99284), t147140, uint32_t(1)); }); })); t147138->put(NM(130), element(col_67040, 0.0)); t147138->put(NM(131), element(col_67040, 1.0)); t147138->put(NM(135), Value((0.66 + (0.18 * num(({ const Value t147142 = T4_67036; ({ const Value t147143[] = {Value((10.0 + j_67042))}; invoke(t147142, NM(126), SITE(99285), t147143, uint32_t(1)); }); })))))); t147138->put(NM(114), dir_67038); t147138->put(NM(111), Value(({ double t147144 = (num(walk5_67039) * 1.35); (t147144 + (j_67042 * 2.0)); }))); t147138->put(NM(57), (truthy(double(i32(j_67042) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))); t147138->put(NM(147), TX(7964)); Value{t147138}; })}; invoke(t147133, NM(125), SITE(99286), t147134, uint32_t(3)); }); });
} }
return undefined;
}
// donkeycart 70526
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value K_67064 = c[0]; Value q2_67065 = c[1]; Value T4_67066 = c[2]; 
double v_67067 = 1.5; double far7_67068 = 110.0; double u_67069 = Jmod(num(({ double t147243 = ((num(get(K_67064, NM(123), SITE(99349))) * v_67067) / far7_67068); add(Value(t147243), ({ const Value t147241 = T4_67066; ({ const Value t147242[] = {Value(1.0)}; invoke(t147241, NM(126), SITE(99350), t147242, uint32_t(1)); }); })); })), 2.0); double dir_67070 = ((u_67069 < 1.0) ? 1.0 : (-1.0)); double a2_67071 = (((u_67069 < 1.0) ? u_67069 : (2.0 - u_67069)) * far7_67068); double X_67072 = (num(add(get(q2_67065, NM(77), SITE(99351)), Value(a2_67071))) - (far7_67068 / 2.0)); Value P14_67073 = ({ const Value t147244[] = {K_67064, Value(X_67072), get(q2_67065, NM(108), SITE(99352)), get(T4_67066, NM(239), SITE(99353)), Value(dir_67070)}; call(G.spot_2155, undefined, t147244, uint32_t(5)); }); Value wood4_67074 = ({ const Value t147245 = T4_67066; ({ const Value t147246[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t147245, NM(161), SITE(99354), t147246, uint32_t(1)); }); });
(void)({ const Value t147247 = T4_67066; ({ const Value t147248[] = {({ const Value t147249 = P14_67073; ({ const Value t147250[] = {Value(0.0)}; invoke(t147249, NM(83), SITE(99355), t147250, uint32_t(1)); }); }), ({ const Value t147251 = P14_67073; ({ const Value t147252[] = {Value(0.0)}; invoke(t147251, NM(241), SITE(99356), t147252, uint32_t(1)); }); }), Value(1.6)}; invoke(t147247, NM(315), SITE(99357), t147248, uint32_t(3)); }); });
(void)({ const Value t147253 = K_67064; ({ const Value t147254[] = {TX(7967), Value((X_67072 + (dir_67070 * 2.7))), add(get(q2_67065, NM(108), SITE(99358)), Value(0.5)), made(SHAPE(1739), {Value(dir_67070), Value((a2_67071 + 0.6)), Value((num(get(K_67064, NM(123), SITE(99359))) * 2.0))})}; invoke(t147253, NM(946), SITE(99360), t147254, uint32_t(4)); }); });
(void)({ const Value t147255 = P14_67073; ({ const Value t147256[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_67074, Value(Jmax(1.4, (0.08 * num(get(P14_67073, NM(235), SITE(99361))))))}; invoke(t147255, NM(246), SITE(99362), t147256, uint32_t(3)); }); });
(void)({ const Value t147257 = P14_67073; ({ const Value t147258[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_67074}; invoke(t147257, NM(245), SITE(99363), t147258, uint32_t(2)); }); });
(void)({ const Value t147259 = P14_67073; ({ const Value t147260[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t147261 = K_67064; ({ const Value t147262[] = {G.BLACK9_2151, Value(0.25)}; invoke(t147261, NM(233), SITE(99364), t147262, uint32_t(2)); }); }), Value(0.7)}; invoke(t147259, NM(246), SITE(99365), t147260, uint32_t(3)); }); });
if (less(({ const Value t147263 = T4_67066; ({ const Value t147264[] = {Value(2.0)}; invoke(t147263, NM(126), SITE(99366), t147264, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_67076 = 0.0;
for (; (e_67076 < 3.0); (e_67076 = (e_67076 + 1.0))) {
(void)({ const Value t147266 = P14_67073; ({ const Value t147267[] = {listed({listed({Value(((-1.4) + (e_67076 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_67076 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_67076 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_67076 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_67076 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_67076 * 0.5))), Value(1.12)})}), ({ const Value t147268 = T4_67066; ({ const Value t147269[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147268, NM(161), SITE(99367), t147269, uint32_t(1)); }); })}; invoke(t147266, NM(245), SITE(99368), t147267, uint32_t(2)); }); });
} }
} else {
{ double e_67077 = 0.0;
for (; (e_67077 < 5.0); (e_67077 = (e_67077 + 1.0))) {
(void)({ const Value t147271 = P14_67073; ({ const Value t147272[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_67077 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_67077 * 0.08)))})})}), ({ const Value t147273 = T4_67066; ({ const Value t147274[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t147273, NM(161), SITE(99369), t147274, uint32_t(1)); }); }), Value(1.6)}; invoke(t147271, NM(246), SITE(99370), t147272, uint32_t(3)); }); });
} }
}
Value S37_67075 = ({ const Value t147275[] = {K_67064, Value((X_67072 + (dir_67070 * 0.7))), get(q2_67065, NM(108), SITE(99371)), get(T4_67066, NM(239), SITE(99372)), Value(dir_67070), ({ const Value t147276 = P14_67073; ({ const Value t147277[] = {Value(0.72)}; invoke(t147276, NM(241), SITE(99373), t147277, uint32_t(1)); }); })}; call(G.spot_2155, undefined, t147275, uint32_t(6)); });
(void)({ const Value t147278 = K_67064; ({ const Value t147279[] = {get(K_67064, NM(128), SITE(99374)), ({ const Value t147280 = S37_67075; ({ const Value t147281[] = {Value(0.0)}; invoke(t147280, NM(83), SITE(99375), t147281, uint32_t(1)); }); }), ({ const Value t147282 = S37_67075; ({ const Value t147283[] = {Value(0.0)}; invoke(t147282, NM(241), SITE(99376), t147283, uint32_t(1)); }); }), get(S37_67075, NM(235), SITE(99377)), ({ Obj* t147284 = object(5); copyInto(t147284, ({ const Value t147285 = K_67064; ({ const Value t147286[] = {get(q2_67065, NM(110), SITE(99378))}; invoke(t147285, NM(353), SITE(99379), t147286, uint32_t(1)); }); })); t147284->put(NM(114), Value(dir_67070)); t147284->put(NM(48), get(T4_67066, NM(239), SITE(99380))); t147284->put(NM(123), get(K_67064, NM(123), SITE(99381))); t147284->put(NM(113), TX(866)); Value{t147284}; })}; invoke(t147278, NM(1486), SITE(99382), t147279, uint32_t(5)); }); });
(void)({ const Value t147287 = P14_67073; ({ const Value t147288[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t147289 = T4_67066; ({ const Value t147290[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t147289, NM(161), SITE(99383), t147290, uint32_t(1)); }); }), Value(true)}; invoke(t147287, NM(231), SITE(99384), t147288, uint32_t(5)); }); });
(void)({ const Value t147291 = P14_67073; ({ const Value t147292[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t147293 = T4_67066; ({ const Value t147294[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147293, NM(161), SITE(99385), t147294, uint32_t(1)); }); })}; invoke(t147291, NM(231), SITE(99386), t147292, uint32_t(4)); }); });
(void)({ const Value t147295 = K_67064; ({ const Value t147296[] = {TX(7967), Value((X_67072 + (dir_67070 * 2.6))), Value((num(get(q2_67065, NM(108), SITE(99387))) - 0.5)), made(SHAPE(1740), {Value(dir_67070), Value(a2_67071), Value((num(get(K_67064, NM(123), SITE(99388))) * 2.2)), made(SHAPE(1183), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t147295, NM(946), SITE(99389), t147296, uint32_t(4)); }); });
if (less(({ const Value t147297 = T4_67066; ({ const Value t147298[] = {Value(3.0)}; invoke(t147297, NM(126), SITE(99390), t147298, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147299 = K_67064; ({ const Value t147300[] = {TX(513), Value((X_67072 - (dir_67070 * 3.0))), get(q2_67065, NM(108), SITE(99391)), made(SHAPE(399), {Value(dir_67070), Value((a2_67071 / 0.3)), TX(7968), Value((num(get(K_67064, NM(123), SITE(99392))) * 5.0))})}; invoke(t147299, NM(946), SITE(99393), t147300, uint32_t(4)); }); });
}
return undefined;
}
// tyreman 70561
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value K_67091 = c[0]; Value q2_67092 = c[1]; Value T4_67093 = c[2]; 
Value P14_67094 = ({ const Value t147337[] = {K_67091, q2_67092, T4_67093}; call(G.straight2_2161, undefined, t147337, uint32_t(3)); }); Value tyre2_67095 = ({ const Value t147338 = T4_67093; ({ const Value t147339[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147338, NM(161), SITE(99415), t147339, uint32_t(1)); }); });
(void)({ const Value t147340[] = {K_67091, P14_67094, Value(0.0), Value(3.0), Value(2.2), ({ const Value t147341 = T4_67093; ({ const Value t147342[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t147341, NM(161), SITE(99416), t147342, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147340, uint32_t(6)); });
{ double e_67096 = 0.0;
for (; (e_67096 < 4.0); (e_67096 = (e_67096 + 1.0))) {
{
(void)({ const Value t147344 = P14_67094; ({ const Value t147345[] = {Value(((-2.6) + (e_67096 * 0.1))), Value(({ double t147346 = (0.34 + (e_67096 * 0.0)); (t147346 + (truthy(e_67096) ? (0.3 * e_67096) : 0.0)); })), Value(0.34), tyre2_67095, Value(true)}; invoke(t147344, NM(231), SITE(99417), t147345, uint32_t(5)); }); });
}
} }
(void)({ const Value t147347 = P14_67094; ({ const Value t147348[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_67095, Value(true)}; invoke(t147347, NM(231), SITE(99418), t147348, uint32_t(5)); }); });
(void)({ const Value t147349 = P14_67094; ({ const Value t147350[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t147351 = T4_67093; ({ const Value t147352[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147351, NM(161), SITE(99419), t147352, uint32_t(1)); }); })}; invoke(t147349, NM(231), SITE(99420), t147350, uint32_t(4)); }); });
(void)({ const Value t147353 = P14_67094; ({ const Value t147354[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_67095}; invoke(t147353, NM(231), SITE(99421), t147354, uint32_t(4)); }); });
{ double e_67097 = 0.0;
for (; (e_67097 < 3.0); (e_67097 = (e_67097 + 1.0))) {
(void)({ const Value t147356 = P14_67094; ({ const Value t147357[] = {Value((-1.1)), Value((e_67097 * 0.24)), Value(0.8), Value(0.22), tyre2_67095}; invoke(t147356, NM(82), SITE(99422), t147357, uint32_t(5)); }); });
} }
(void)({ const Value t147358 = P14_67094; ({ const Value t147359[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t147360 = T4_67093; ({ const Value t147361[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t147360, NM(161), SITE(99423), t147361, uint32_t(1)); }); })}; invoke(t147358, NM(82), SITE(99424), t147359, uint32_t(5)); }); });
(void)({ const Value t147362 = P14_67094; ({ const Value t147363[] = {TX(7972), Value(0.2), Value(1.06), Value(0.34), ({ const Value t147364 = K_67091; ({ const Value t147365[] = {G.BLACK9_2151, Value(0.9)}; invoke(t147364, NM(233), SITE(99425), t147365, uint32_t(2)); }); })}; invoke(t147362, NM(37), SITE(99426), t147363, uint32_t(5)); }); });
(void)({ const Value t147366 = K_67091; ({ const Value t147367[] = {add(get(q2_67092, NM(77), SITE(99427)), Value(1.45)), Value((num(get(q2_67092, NM(108), SITE(99428))) - 0.3)), ({ Obj* t147368 = object(3); copyInto(t147368, ({ const Value t147369 = K_67091; ({ const Value t147370[] = {get(q2_67092, NM(110), SITE(99429))}; invoke(t147369, NM(353), SITE(99430), t147370, uint32_t(1)); }); })); t147368->put(NM(113), TX(625)); t147368->put(NM(130), TX(6597)); Value{t147368}; })}; invoke(t147366, NM(125), SITE(99431), t147367, uint32_t(3)); }); });
if (less(({ const Value t147371 = T4_67093; ({ const Value t147372[] = {Value(4.0)}; invoke(t147371, NM(126), SITE(99432), t147372, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147373[] = {K_67091, q2_67092, made(SHAPE(1738), {({ Value t147376 = listed({TX(1287), TX(1959), TX(1051)}); element(t147376, double(i32((num(({ const Value t147374 = T4_67093; ({ const Value t147375[] = {Value(5.0)}; invoke(t147374, NM(126), SITE(99433), t147375, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67092, NM(77), SITE(99434)), Value(6.6)), Value(5.0), TX(6569)})}; call(G.van_2175, undefined, t147373, uint32_t(3)); });
}
return undefined;
}
// weddingtaxi 70638
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_67143 = c[0]; Value q2_67144 = c[1]; Value T4_67145 = c[2]; 
Value P14_67146 = ({ const Value t147542[] = {K_67143, q2_67144, T4_67145}; call(G.straight2_2161, undefined, t147542, uint32_t(3)); });
(void)({ const Value t147543[] = {K_67143, q2_67144, made(SHAPE(1744), {TX(1051), get(q2_67144, NM(77), SITE(99539)), Value(4.9), TX(7978), TX(7979)})}; call(G.van_2175, undefined, t147543, uint32_t(3)); });
{ double e_67147 = 0.0;
for (; (e_67147 < 9.0); (e_67147 = (e_67147 + 1.0))) {
(void)({ const Value t147545 = P14_67146; ({ const Value t147546[] = {Value(((-2.2) + (e_67147 * 0.55))), Value((2.22 + (0.12 * double(i32(e_67147) & i32(1.0))))), Value(0.13), ({ const Value t147547 = T4_67145; ({ const Value t147548[] = {({ Value t147549 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t147549, Jmod(e_67147, 3.0)); })}; invoke(t147547, NM(161), SITE(99540), t147548, uint32_t(1)); }); }), Value(true)}; invoke(t147545, NM(231), SITE(99541), t147546, uint32_t(5)); }); });
} }
{ double j_67148 = 0.0;
for (; (j_67148 < 7.0); (j_67148 = (j_67148 + 1.0))) {
{
Value X_67149 = ({ Value t147551 = add(get(q2_67144, NM(77), SITE(99542)), Value(3.4)); add(t147551, Value((j_67148 * 0.9))); }); double t_67150 = ({ double t147552 = (num(get(K_67143, NM(123), SITE(99543))) * 4.4); (t147552 + j_67148); });
if (truthy(double(i32(j_67148) & i32(1.0)))) { (void)({ const Value t147553 = K_67143; ({ const Value t147554[] = {X_67149, get(q2_67144, NM(108), SITE(99544)), ({ Obj* t147555 = object(4); copyInto(t147555, ({ const Value t147556 = K_67143; ({ const Value t147557[] = {({ Value t147558 = get(q2_67144, NM(110), SITE(99545)); add(t147558, Value(j_67148)); })}; invoke(t147556, NM(353), SITE(99546), t147557, uint32_t(1)); }); })); t147555->put(NM(113), TX(959)); t147555->put(NM(111), ({ 0.0; undefined; })); t147555->put(NM(114), Value(((std::sin((t_67150 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t147555}; })}; invoke(t147553, NM(125), SITE(99547), t147554, uint32_t(3)); }); });
 } else { (void)({ Value t147560 = get(q2_67144, NM(108), SITE(99548)); Value t147561 = ({ Value t147559 = get(q2_67144, NM(110), SITE(99549)); add(t147559, Value(j_67148)); }); f2612(K_67143, X_67149, t147560, t147561, made(SHAPE(1257), {Value(t_67150), Value((truthy(Jmod(j_67148, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 71199
Value w10987(const Call& c) { (void)c;   const Value K_67506 = c.fn->held_()[0]; const Value i_67507 = c.fn->held_()[1];   
{ double j_67514 = 0.0;
for (; (j_67514 < 5.0); (j_67514 = (j_67514 + 1.0))) {
(void)({ const Value t148700 = K_67506; ({ const Value t148701[] = {({ Value t148702 = add(get(i_67507, NM(77), SITE(100313)), Value(10.0)); add(t148702, Value((j_67514 * 1.3))); }), Value((num(get(i_67507, NM(108), SITE(100314))) - 1.0)), ({ Obj* t148703 = object(4); copyInto(t148703, ({ const Value t148704 = K_67506; ({ const Value t148705[] = {Value(Jmod(num(({ Value t148706 = get(i_67507, NM(106), SITE(100315)); add(t148706, Value(j_67514)); })), 67.0))}; invoke(t148704, NM(353), SITE(100316), t148705, uint32_t(1)); }); })); t148703->put(NM(130), ({ Value t148707 = listed({TX(7842), TX(8000), TX(7842), TX(8001), TX(713)}); element(t148707, j_67514); })); t148703->put(NM(135), Value(((j_67514 == 2.0) ? 0.7 : 1.0))); t148703->put(NM(114), Value((truthy(double(i32(j_67514) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148703}; })}; invoke(t148700, NM(125), SITE(100317), t148701, uint32_t(3)); }); });
} }
return undefined;
}
// camping 71279
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_67563 = c[0]; Value i_67564 = c[1]; Value T4_67565 = c[2]; 
if (truthy(({ const Value t148878[] = {K_67563, i_67564, Value((-14.0)), Value(16.0)}; call(G.wide2_2182, undefined, t148878, uint32_t(4)); }))) {
(void)({ Value t148879 = get(i_67564, NM(77), SITE(100471)); Value t148880 = get(i_67564, NM(108), SITE(100472)); Value t148881 = get(i_67564, NM(106), SITE(100473)); f2620(K_67563, t148879, t148880, t148881, made(SHAPE(1757), {get(T4_67565, NM(240), SITE(100474)), get(T4_67565, NM(48), SITE(100475))})); });
}
return undefined;
}
// function 72454
Value w11100(const Call& c) { (void)c;   const Value P14_68030 = c.fn->held_()[0]; const Value mat5_68031 = c.fn->held_()[1]; const Value S37_68029 = c.fn->held_()[2];   
{ double k_68033 = 0.0;
for (; (k_68033 < 2.0); (k_68033 = (k_68033 + 1.0))) {
{ double e_68034 = 0.0;
for (; (e_68034 < 9.0); (e_68034 = (e_68034 + 1.0))) {
{
double x_68035 = ({ double t150288 = ((-1.75) + (e_68034 * 0.43)); (t150288 + (k_68033 * 0.06)); }); double y_68036 = (0.08 + (k_68033 * 0.22));
(void)({ const Value t150289 = P14_68030; ({ const Value t150290[] = {listed({listed({Value((x_68035 - 0.15)), Value(y_68036)}), listed({Value((x_68035 - 0.15)), Value((y_68036 + 0.13))}), listed({Value(x_68035), Value((y_68036 + 0.1))}), listed({Value((x_68035 + 0.16)), Value((y_68036 + 0.05))}), listed({Value((x_68035 + 0.16)), Value(y_68036)})}), ({ const Value t150291[] = {({ Value t150294 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t150294, Jmod(double(i32(num(({ double t150293 = ({ double t150292 = (e_68034 * 2.0); (t150292 + k_68033); }); add(Value(t150293), get(S37_68029, NM(110), SITE(101376))); }))) & i32(31.0)), 5.0)); })}; call(mat5_68031, undefined, t150291, uint32_t(1)); }), Value(false)}; invoke(t150289, NM(245), SITE(101377), t150290, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// taro 73062
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68374 = c[0]; 
Value m3_68375 = Value(array()); double n3_68376 = 5.0;
{ double i_68377 = 0.0;
for (; (i_68377 < n3_68376); (i_68377 = (i_68377 + 1.0))) {
{
double u_68378 = (((i_68377 / (n3_68376 - 1.0)) * 2.0) - 1.0); double y_68379 = (0.5 + ((0.42 * num(({ const Value t151070[] = {s2_68374, Value(i_68377)}; call(G.hash_226, undefined, t151070, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_68378))))); double x_68380 = (u_68378 * 0.52); double d_68381 = ((u_68378 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t151071 = m3_68375; ({ const Value t151072[] = {({ const Value t151073[] = {Value(0.0), Value(0.0), Value((x_68380 * 0.9)), Value(y_68379), Value(0.014), Value(0.01)}; call(G.stick3_2252, undefined, t151073, uint32_t(6)); })}; invoke(t151071, NM(2), SITE(101783), t151072, uint32_t(1)); }); });
(void)({ const Value t151074 = m3_68375; ({ const Value t151075[] = {listed({listed({Value((x_68380 - (0.02 * d_68381))), Value((y_68379 + 0.1))}), listed({Value((x_68380 + (0.13 * d_68381))), Value((y_68379 + 0.11))}), listed({Value((x_68380 + (0.27 * d_68381))), Value((y_68379 - 0.04))}), listed({Value((x_68380 + (0.33 * d_68381))), Value((y_68379 - 0.24))}), listed({Value((x_68380 + (0.16 * d_68381))), Value((y_68379 - 0.14))}), listed({Value((x_68380 - (0.02 * d_68381))), Value((y_68379 - 0.1))}), listed({Value((x_68380 + (0.01 * d_68381))), Value(y_68379)})})}; invoke(t151074, NM(2), SITE(101784), t151075, uint32_t(1)); }); });
}
} }
return ({ const Value t151076[] = {m3_68375}; call(G.many3_2251, undefined, t151076, uint32_t(1)); });
}
// taro 73087
Value w11186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151105[] = {Value(5.0), G.taro_2264}; call(G.set6_2249, undefined, t151105, uint32_t(2)); });
}
// street2 73810
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_68477 = c[0]; Value i_68478 = c[1]; Value T4_68479 = c[2]; Value w_68480 = c[3]; Value t151272 = c[4]; if (t151272.undef()) t151272 = Value(1.0); Value dir_68481 = t151272; 
Value y_68482 = (truthy(({ const Value t151280 = get(({ const Value t151278 = get(K_68477, NM(119), SITE(101926)); ({ const Value t151279[] = {get(i_68478, NM(77), SITE(101927)), Value(12.0)}; invoke(t151278, NM(53), SITE(101928), t151279, uint32_t(2)); }); }), NM(99), SITE(101929)); !truthy(t151280) ? t151280 : Value(less(get(i_68478, NM(108), SITE(101930)), Value(90.0), 0)); })) ? Value(({ Value t151277 = get(T4_68479, NM(8), SITE(101919)); Jmin(num(t151277), num(({ const Value t151273 = K_68477; ({ const Value t151274[] = {({ const Value t151275 = get(K_68477, NM(119), SITE(101920)); ({ const Value t151276[] = {get(i_68478, NM(77), SITE(101921))}; invoke(t151275, NM(40), SITE(101922), t151276, uint32_t(1)); }); }), get(i_68478, NM(108), SITE(101923))}; invoke(t151273, NM(297), SITE(101924), t151274, uint32_t(2)); }); }))); })) : get(T4_68479, NM(8), SITE(101925))); Value P14_68483 = ({ const Value t151281[] = {K_68477, get(T4_68479, NM(83), SITE(101931)), add(y_68482, Value(1.0)), get(T4_68479, NM(235), SITE(101932)), get(T4_68479, NM(48), SITE(101933)), dir_68481}; call(G.pen5_2241, undefined, t151281, uint32_t(6)); });
if (less(y_68482, Value((num(get(T4_68479, NM(8), SITE(101934))) - 1.0)), 0)) {
(void)({ const Value t151282 = P14_68483; ({ const Value t151283[] = {Value((-num(w_68480))), Value((-7.0)), Value((num(w_68480) * 2.0)), Value(7.05), ({ const Value t151285 = ({ const Value t151284[] = {K_68477}; call(G.near6_2238, undefined, t151284, uint32_t(1)); }); ({ const Value t151286[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t151285, undefined, t151286, uint32_t(1)); }); }), Value(false)}; invoke(t151282, NM(82), SITE(101935), t151283, uint32_t(6)); }); });
}
return P14_68483;
}
// buddha 73994
Value w11217(const Call& c) { Globals& G = *now_; (void)c;     Value K_68623 = c[0]; Value i_68624 = c[1]; Value T4_68625 = c[2]; 
const Value t151700 = T4_68625; needObject(t151700); Value r_68626 = get(t151700, NM(126), SITE(102204)); double m3_68627 = (num(get(T4_68625, NM(235), SITE(102205))) * 1.5); Value P14_68628 = ({ const Value t151701[] = {K_68623, get(T4_68625, NM(83), SITE(102206)), add(get(T4_68625, NM(8), SITE(102207)), Value(2.0)), Value(m3_68627), get(T4_68625, NM(48), SITE(102208))}; call(G.pen5_2241, undefined, t151701, uint32_t(5)); }); Value q2_68629 = ({ const Value t151702 = T4_68625; ({ const Value t151703[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t151702, NM(240), SITE(102209), t151703, uint32_t(1)); }); }); const Value t151704 = K_68623; needObject(t151704); Value c2_68630 = get(t151704, NM(128), SITE(102210));
(void)({ const double t151705 = 0.9; set(c2_68630, NM(162), Value(t151705), SITE(102211)); t151705; });
(void)({ const Value t151706 = P14_68628; ({ const Value t151707[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t151708 = T4_68625; ({ const Value t151709[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t151708, NM(240), SITE(102212), t151709, uint32_t(1)); }); })}; invoke(t151706, NM(82), SITE(102213), t151707, uint32_t(5)); }); });
(void)({ const Value t151710 = P14_68628; ({ const Value t151711[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_68629}; invoke(t151710, NM(481), SITE(102214), t151711, uint32_t(2)); }); });
{
Value curls_68631 = ({ const Value t151712 = T4_68625; ({ const Value t151713[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t151712, NM(240), SITE(102215), t151713, uint32_t(1)); }); }); Value dk_68632 = ({ const Value t151714 = K_68623; ({ const Value t151715[] = {G.BLACK11_2233, Value(0.34)}; invoke(t151714, NM(233), SITE(102216), t151715, uint32_t(2)); }); });
(void)({ const Value t151716 = P14_68628; ({ const Value t151717[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_68631}; invoke(t151716, NM(481), SITE(102217), t151717, uint32_t(2)); }); });
for (Walk t151718(listed({Value((-1.0)), Value(1.0)})); t151718.next();) { Value d_68633 = t151718.now();
{
(void)({ const Value t151719 = P14_68628; ({ const Value t151720[] = {listed({listed({Value((num(d_68633) * 2.6)), Value(23.9)}), listed({Value((num(d_68633) * 3.2)), Value(23.4), Value((num(d_68633) * 2.95)), Value(21.2)}), listed({Value((num(d_68633) * 2.6)), Value(20.6), Value((num(d_68633) * 2.45)), Value(21.6)})}), q2_68629}; invoke(t151719, NM(481), SITE(102218), t151720, uint32_t(2)); }); });
if ((m3_68627 > 1.2)) {
(void)({ const Value t151721 = P14_68628; ({ const Value t151722[] = {listed({listed({Value((num(d_68633) * 0.55)), Value(23.1)}), listed({Value((num(d_68633) * 1.15)), Value(22.7), Value((num(d_68633) * 1.8)), Value(23.2)})}), null, dk_68632}; invoke(t151721, NM(481), SITE(102219), t151722, uint32_t(3)); }); });
}
if ((m3_68627 > 1.2)) {
(void)({ const Value t151723 = P14_68628; ({ const Value t151724[] = {listed({listed({Value((num(d_68633) * 0.4)), Value(23.8)}), listed({Value((num(d_68633) * 1.1)), Value(24.4), Value((num(d_68633) * 1.95)), Value(23.8)})}), null, dk_68632}; invoke(t151723, NM(481), SITE(102220), t151724, uint32_t(3)); }); });
}
}
}
if ((m3_68627 > 1.2)) {
{
(void)({ const Value t151725 = P14_68628; ({ const Value t151726[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_68632}; invoke(t151725, NM(481), SITE(102221), t151726, uint32_t(3)); }); });
(void)({ const Value t151727 = P14_68628; ({ const Value t151728[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_68632, Value(0.8)}; invoke(t151727, NM(246), SITE(102222), t151728, uint32_t(3)); }); });
}
}
}
if ((m3_68627 > 0.7)) {
(void)({ const Value t151729 = P14_68628; ({ const Value t151730[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t151731 = K_68623; ({ const Value t151732[] = {G.BLACK11_2233, Value(0.28)}; invoke(t151731, NM(233), SITE(102223), t151732, uint32_t(2)); }); }), Value(0.8)}; invoke(t151729, NM(246), SITE(102224), t151730, uint32_t(3)); }); });
}
if (less(get(get(K_68623, NM(171), SITE(102225)), NM(203), SITE(102226)), Value(0.01), 1)) {
{
(void)({ const Value t151733[] = {K_68623, ({ const Value t151734 = P14_68628; ({ const Value t151735[] = {Value(0.0)}; invoke(t151734, NM(83), SITE(102227), t151735, uint32_t(1)); }); }), ({ const Value t151736 = P14_68628; ({ const Value t151737[] = {Value(15.0)}; invoke(t151736, NM(241), SITE(102228), t151737, uint32_t(1)); }); }), Value((20.0 * m3_68627)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_68623, NM(171), SITE(102229)), NM(203), SITE(102230)))))}; call(G.glow2_2242, undefined, t151733, uint32_t(6)); });
(void)({ const Value t151740 = ({ const Value t151738 = K_68623; ({ const Value t151739[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_68623, NM(171), SITE(102231)), NM(203), SITE(102232)))))}; invoke(t151738, NM(233), SITE(102233), t151739, uint32_t(2)); }); }); set(c2_68630, NM(25), t151740, SITE(102234)); t151740; });
(void)({ const Value t151741 = c2_68630; ({ const Value t151742[] = {({ const Value t151743 = P14_68628; ({ const Value t151744[] = {Value((-6.0))}; invoke(t151743, NM(83), SITE(102235), t151744, uint32_t(1)); }); }), ({ const Value t151745 = P14_68628; ({ const Value t151746[] = {Value(26.0)}; invoke(t151745, NM(241), SITE(102236), t151746, uint32_t(1)); }); }), Value((12.0 * m3_68627)), Value((22.0 * m3_68627))}; invoke(t151741, NM(44), SITE(102237), t151742, uint32_t(4)); }); });
}
}
(void)({ r_68626; undefined; });
return undefined;
}
// function 74243
Value w11231(const Call& c) { (void)c;   const double a2_68807 = num(c.fn->held_()[0]); const double w_68809 = num(c.fn->held_()[1]); const double h4_68808 = num(c.fn->held_()[2]);  Value u2_68810 = c[0]; 
return listed({listed({Value((a2_68807 - (w_68809 * 0.56))), Value((4.0 + ((h4_68808 - 4.0) * num(u2_68810))))}), listed({Value((a2_68807 + (w_68809 * 0.56))), Value((4.6 + ((h4_68808 - 4.0) * num(u2_68810))))})});
}
// seaweed 78181
Value w11497(const Call& c) { Globals& G = *now_; (void)c;     Value K_70854 = c[0]; Value i_70855 = c[1]; Value T4_70856 = c[2]; 
const Value t158258 = K_70854; needObject(t158258); Value c2_70857 = get(t158258, NM(128), SITE(106280));
{ double j_70858 = 0.0;
for (; (j_70858 < 4.0); (j_70858 = (j_70858 + 1.0))) {
{
Value z_70859 = ({ Value t158260 = get(i_70855, NM(108), SITE(106281)); add(t158260, Value((j_70858 * 9.0))); }); double m3_70860 = ({ Value t158261 = get(K_70854, NM(181), SITE(106282)); (num(t158261) / num(add(z_70859, get(K_70854, NM(285), SITE(106283))))); }); Value y_70861 = ({ const Value t158262 = K_70854; ({ const Value t158263[] = {Value(0.0), z_70859}; invoke(t158262, NM(297), SITE(106284), t158263, uint32_t(2)); }); });
(void)({ const Value t158264 = c2_70857; invoke(t158264, NM(159), SITE(106285), nullptr, uint32_t(0)); });
{ double e_70862 = (-14.0);
for (; (e_70862 <= 14.0); (e_70862 = (e_70862 + 1.0))) {
{
Value x_70863 = ({ const Value t158266 = K_70854; ({ const Value t158267[] = {({ Value t158269 = ({ Value t158268 = get(i_70855, NM(77), SITE(106286)); add(t158268, Value((e_70862 * 3.0))); }); add(t158269, Value((double(i32(j_70858) & i32(1.0)) * 1.5))); }), z_70859}; invoke(t158266, NM(296), SITE(106287), t158267, uint32_t(2)); }); });
(void)({ const Value t158270 = c2_70857; ({ const Value t158271[] = {x_70863, y_70861}; invoke(t158270, NM(166), SITE(106288), t158271, uint32_t(2)); }); });
(void)({ const Value t158272 = c2_70857; ({ const Value t158273[] = {x_70863, Value((num(y_70861) - (0.7 * m3_70860)))}; invoke(t158272, NM(165), SITE(106289), t158273, uint32_t(2)); }); });
}
} }
(void)({ const Value t158276 = ({ const Value t158274 = T4_70856; ({ const Value t158275[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t158274, NM(240), SITE(106290), t158275, uint32_t(1)); }); }); set(c2_70857, NM(158), t158276, SITE(106291)); t158276; });
(void)({ const double t158277 = Jmax(0.8, (0.08 * m3_70860)); set(c2_70857, NM(162), Value(t158277), SITE(106292)); t158277; });
(void)({ const Value t158278 = c2_70857; invoke(t158278, NM(163), SITE(106293), nullptr, uint32_t(0)); });
(void)({ const Value t158279 = c2_70857; invoke(t158279, NM(159), SITE(106294), nullptr, uint32_t(0)); });
(void)({ const Value t158280 = c2_70857; ({ const Value t158281[] = {({ const Value t158282 = K_70854; ({ const Value t158283[] = {Value((num(get(i_70855, NM(77), SITE(106295))) - 42.0)), z_70859}; invoke(t158282, NM(296), SITE(106296), t158283, uint32_t(2)); }); }), Value((num(y_70861) - (0.3 * m3_70860)))}; invoke(t158280, NM(166), SITE(106297), t158281, uint32_t(2)); }); });
(void)({ const Value t158284 = c2_70857; ({ const Value t158285[] = {({ const Value t158286 = K_70854; ({ const Value t158287[] = {add(get(i_70855, NM(77), SITE(106298)), Value(42.0)), z_70859}; invoke(t158286, NM(296), SITE(106299), t158287, uint32_t(2)); }); }), Value((num(y_70861) - (0.3 * m3_70860)))}; invoke(t158284, NM(165), SITE(106300), t158285, uint32_t(2)); }); });
(void)({ const Value t158290 = ({ const Value t158288 = T4_70856; ({ const Value t158289[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t158288, NM(240), SITE(106301), t158289, uint32_t(1)); }); }); set(c2_70857, NM(158), t158290, SITE(106302)); t158290; });
(void)({ const double t158291 = Jmax(1.0, (0.24 * m3_70860)); set(c2_70857, NM(162), Value(t158291), SITE(106303)); t158291; });
(void)({ const Value t158292 = c2_70857; invoke(t158292, NM(163), SITE(106304), nullptr, uint32_t(0)); });
if ((less(({ const Value t158293[] = {K_70854, ({ Value t158294 = get(i_70855, NM(106), SITE(106305)); add(t158294, Value(j_70858)); })}; call(G.day10_2144, undefined, t158293, uint32_t(2)); }), Value(0.4), 1) && (m3_70860 > 2.0))) {
{
double X_70864 = ({ double t158295 = (num(get(i_70855, NM(77), SITE(106306))) - 24.0); (t158295 + (j_70858 * 15.0)); }); Value q2_70865 = ({ const Value t158296 = T4_70856; ({ const Value t158297[] = {({ Value t158299 = G.STRONG_2152; element(t158299, Jmod(num(({ double t158298 = (j_70858 * 2.0); add(Value(t158298), get(i_70855, NM(106), SITE(106307))); })), 7.0)); })}; invoke(t158296, NM(240), SITE(106308), t158297, uint32_t(1)); }); }); Value P14_70866 = ({ const Value t158300[] = {K_70854, ({ const Value t158301 = K_70854; ({ const Value t158302[] = {Value(X_70864), z_70859}; invoke(t158301, NM(296), SITE(106309), t158302, uint32_t(2)); }); }), y_70861, Value(m3_70860), get(T4_70856, NM(48), SITE(106310)), Value((truthy(double(i32(j_70858) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t158300, uint32_t(6)); });
(void)({ const Value t158303 = P14_70866; ({ const Value t158304[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_70865}; invoke(t158303, NM(245), SITE(106311), t158304, uint32_t(2)); }); });
(void)({ const Value t158305 = P14_70866; ({ const Value t158306[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t158307 = T4_70856; ({ const Value t158308[] = {({ Value t158310 = G.STRONG_2152; element(t158310, Jmod(num(({ double t158309 = ((j_70858 * 2.0) + 3.0); add(Value(t158309), get(i_70855, NM(106), SITE(106312))); })), 7.0)); })}; invoke(t158307, NM(240), SITE(106313), t158308, uint32_t(1)); }); })}; invoke(t158305, NM(245), SITE(106314), t158306, uint32_t(2)); }); });
(void)({ const Value t158311 = P14_70866; ({ const Value t158312[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t158313 = T4_70856; ({ const Value t158314[] = {({ Value t158315 = G.STRONG_2152; element(t158315, Jmod((j_70858 + 5.0), 7.0)); })}; invoke(t158313, NM(240), SITE(106315), t158314, uint32_t(1)); }); })}; invoke(t158311, NM(231), SITE(106316), t158312, uint32_t(4)); }); });
(void)({ const Value t158316 = P14_70866; ({ const Value t158317[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t158318 = T4_70856; ({ const Value t158319[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t158318, NM(240), SITE(106317), t158319, uint32_t(1)); }); }), Value(1.2)}; invoke(t158316, NM(246), SITE(106318), t158317, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// goattree 78475
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_71063 = c[0]; Value q2_71064 = c[1]; Value T4_71065 = c[2]; 
Value f3_71066 = get(T4_71065, NM(161), SITE(106672)); double h4_71067 = 5.4; Value P14_71068 = ({ const Value t158907[] = {K_71063, get(T4_71065, NM(7), SITE(106673)), get(T4_71065, NM(8), SITE(106674)), get(T4_71065, NM(235), SITE(106675)), get(T4_71065, NM(239), SITE(106676))}; call(G.pen5_2241, undefined, t158907, uint32_t(5)); });
(void)({ const Value t158908 = T4_71065; ({ const Value t158909[] = {get(T4_71065, NM(7), SITE(106677)), get(T4_71065, NM(8), SITE(106678)), Value(3.0)}; invoke(t158908, NM(315), SITE(106679), t158909, uint32_t(3)); }); });
(void)({ Value t158910 = get(q2_71064, NM(77), SITE(106680)); Value t158911 = get(q2_71064, NM(108), SITE(106681)); Value t158912 = get(q2_71064, NM(110), SITE(106682)); Value t158913 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2608(K_71063, TX(7991), t158910, t158911, Value((h4_71067 * 1.15)), t158912, f3_71066, t158913, get(T4_71065, NM(8), SITE(106683))); });
(void)({ const Value t158914 = P14_71068; ({ const Value t158915[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t158916[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_71066, undefined, t158916, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_71065, NM(235), SITE(106684))))))}; invoke(t158914, NM(246), SITE(106685), t158915, uint32_t(3)); }); });

const Value t158917 = K_71063; needObject(t158917); Value c2_71070 = get(t158917, NM(128), SITE(106686));
(void)({ const Value t158918 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t158919[] = {Value(function(w11531, "", 2, {c2_71070, T4_71065, K_71063, q2_71064}, 2))}; invoke(t158918, NM(21), SITE(106687), t158919, uint32_t(1)); }); });
(void)f11530(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_71063, q2_71064);
(void)({ const Value t158920 = K_71063; ({ const Value t158921[] = {add(get(q2_71064, NM(77), SITE(106688)), Value(4.0)), get(q2_71064, NM(108), SITE(106689)), ({ Obj* t158922 = object(4); copyInto(t158922, ({ const Value t158923 = K_71063; ({ const Value t158924[] = {get(q2_71064, NM(110), SITE(106690))}; invoke(t158923, NM(353), SITE(106691), t158924, uint32_t(1)); }); })); t158922->put(NM(113), TX(866)); t158922->put(NM(538), TX(1976)); t158922->put(NM(114), Value((-1.0))); Value{t158922}; })}; invoke(t158920, NM(125), SITE(106692), t158921, uint32_t(3)); }); });
return undefined;
}
// dry 79007
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value d_71324 = c[0]; 
return Value(((0.3 * num(({ const Value t159383[] = {d_71324}; call(G.green2_2384, undefined, t159383, uint32_t(1)); }))) - 0.12));
}
// function 80089
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71419 = c.fn->held_()[0];  Value __71425 = c[0]; Value e_71426 = c[1]; 
return listed({listed({Value((0.95 + (num(e_71426) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_71426) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t159642[] = {get(S37_71419, NM(110), SITE(107097)), e_71426}; call(G.hash_226, undefined, t159642, uint32_t(2)); })))))})});
}
// sawgrass 81493
Value w11765(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160555[] = {G.sawgrass_2495}; call(G.soft4_2497, undefined, t160555, uint32_t(1)); });
}
// function 81539
Value w11772(const Call& c) { (void)c;   const Value k_71899 = c.fn->held_()[0];  Value q2_71900 = c[0]; 
return Value((truthy(element(q2_71900, k_71899)) ? 1.0 : 0.0));
}
// function 82003
Value w11787(const Call& c) { (void)c;   const double H6_72000 = num(c.fn->held_()[0]);  Value x_72016 = c[0]; 
return listed({listed({x_72016, Value((H6_72000 + 0.4))}), listed({x_72016, Value((H6_72000 + 1.4))})});
}
// boatforsale 83082
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value K_72794 = c[0]; Value q2_72795 = c[1]; Value T4_72796 = c[2]; 
Value P14_72797 = ({ const Value t163401[] = {K_72794, T4_72796}; call(G.small6_2480, undefined, t163401, uint32_t(2)); }); Value f3_72798 = get(T4_72796, NM(161), SITE(109321));
Value steel_72799 = ({ const Value t163402[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_72798, undefined, t163402, uint32_t(1)); });
(void)({ const Value t163403 = P14_72797; ({ const Value t163404[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_72799}; invoke(t163403, NM(82), SITE(109322), t163404, uint32_t(5)); }); });
(void)({ const Value t163405 = P14_72797; ({ const Value t163406[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_72799, Value(Jmax(1.4, (0.07 * num(get(P14_72797, NM(235), SITE(109323))))))}; invoke(t163405, NM(246), SITE(109324), t163406, uint32_t(3)); }); });
(void)({ const Value t163407[] = {K_72794, ({ const Value t163408[] = {K_72794, ({ const Value t163409 = P14_72797; ({ const Value t163410[] = {Value(0.0)}; invoke(t163409, NM(83), SITE(109325), t163410, uint32_t(1)); }); }), ({ const Value t163411 = P14_72797; ({ const Value t163412[] = {Value(0.62)}; invoke(t163411, NM(241), SITE(109326), t163412, uint32_t(1)); }); }), get(P14_72797, NM(235), SITE(109327)), get(P14_72797, NM(239), SITE(109328))}; call(G.pen5_2241, undefined, t163408, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t163413[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_72798, undefined, t163413, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2466, undefined, t163407, uint32_t(6)); });
(void)({ const Value t163414 = P14_72797; ({ const Value t163415[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t163416[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_72798, undefined, t163416, uint32_t(1)); })}; invoke(t163414, NM(231), SITE(109329), t163415, uint32_t(4)); }); });
(void)({ const Value t163417 = P14_72797; ({ const Value t163418[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t163419[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_72798, undefined, t163419, uint32_t(1)); })}; invoke(t163417, NM(231), SITE(109330), t163418, uint32_t(4)); }); });
(void)({ const Value t163420 = P14_72797; ({ const Value t163421[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_72799}; invoke(t163420, NM(245), SITE(109331), t163421, uint32_t(2)); }); });
(void)({ const Value t163422 = P14_72797; ({ const Value t163423[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t163424[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_72798, undefined, t163424, uint32_t(1)); })}; invoke(t163422, NM(245), SITE(109332), t163423, uint32_t(2)); }); });
(void)({ const Value t163425 = P14_72797; ({ const Value t163426[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t163427[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_72798, undefined, t163427, uint32_t(1)); })}; invoke(t163425, NM(82), SITE(109333), t163426, uint32_t(5)); }); });
(void)({ const Value t163428 = P14_72797; ({ const Value t163429[] = {TX(8306), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t163430 = K_72794; ({ const Value t163431[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t163430, NM(233), SITE(109334), t163431, uint32_t(1)); }); })}; invoke(t163428, NM(37), SITE(109335), t163429, uint32_t(5)); }); });
return undefined;
}
// airboat 83144
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value K_72838 = c[0]; Value q2_72839 = c[1]; Value T4_72840 = c[2]; 
const Value t163564 = listOf(({ const Value t163560[] = {({ Value t163563 = get(K_72838, NM(123), SITE(109418)); add(t163563, Value((num(({ const Value t163561 = T4_72840; ({ const Value t163562[] = {Value(2.0)}; invoke(t163561, NM(126), SITE(109419), t163562, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2036, undefined, t163560, uint32_t(4)); })); Value u_72841 = element(t163564, 0.0); Value off3_72842 = element(t163564, 1.0); Value h4_72843 = element(t163564, 2.0); Value z_72844 = add(get(q2_72839, NM(108), SITE(109420)), off3_72842); Value X_72845 = add(get(q2_72839, NM(77), SITE(109421)), u_72841); double m3_72846 = ({ Value t163565 = get(K_72838, NM(181), SITE(109422)); (num(t163565) / num(add(z_72844, get(K_72838, NM(285), SITE(109423))))); }); Value x_72847 = ({ const Value t163566 = K_72838; ({ const Value t163567[] = {X_72845, z_72844}; invoke(t163566, NM(296), SITE(109424), t163567, uint32_t(2)); }); });
if ((less(x_72847, Value((num(get(get(K_72838, NM(82), SITE(109425)), NM(7), SITE(109426))) - 60.0)), 0) || less(x_72847, add(get(K_72838, NM(300), SITE(109427)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t163568 = 0.9; set(get(K_72838, NM(128), SITE(109428)), NM(162), Value(t163568), SITE(109429)); t163568; });
(void)({ Value t163575 = ({ const Value t163569[] = {K_72838, x_72847, ({ const Value t163570 = K_72838; ({ const Value t163571[] = {({ const Value t163572 = get(K_72838, NM(78), SITE(109430)); ({ const Value t163573[] = {X_72845, z_72844}; invoke(t163572, NM(53), SITE(109431), t163573, uint32_t(2)); }); }), z_72844}; invoke(t163570, NM(297), SITE(109432), t163571, uint32_t(2)); }); }), Value(m3_72846), get(T4_72840, NM(239), SITE(109433)), ({ const Value t163574[] = {h4_72843, Value(0.4)}; call(G.broad_2038, undefined, t163574, uint32_t(2)); })}; call(G.pen5_2241, undefined, t163569, uint32_t(6)); }); Value t163576 = Value(function(w11889, "", 1, {T4_72840}, 2)); f2916(K_72838, t163575, t163576, get(q2_72839, NM(110), SITE(109434)), u_72841, true); });
(void)({ const double t163577 = 1.0; set(get(K_72838, NM(128), SITE(109435)), NM(45), Value(t163577), SITE(109436)); t163577; });
return undefined;
}
// mat5 83584
Value f11925(Value q2_73047, Value K_73036, Value T4_73039) { 
return ({ const Value t164236 = K_73036; ({ const Value t164237[] = {({ const Value t164238 = T4_73039; ({ const Value t164239[] = {q2_73047}; invoke(t164238, NM(633), SITE(109895), t164239, uint32_t(1)); }); })}; invoke(t164236, NM(233), SITE(109896), t164237, uint32_t(1)); }); });
}
// function 85240
Value w12041(const Call& c) { (void)c;     Value __73850 = c[0]; Value e_73851 = c[1]; 
return listed({add(Value(20.0), e_73851), Value((3.3 + (truthy(double(i32(num(e_73851)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 85949
Value w12117(const Call& c) { Globals& G = *now_; (void)c;   const Value X_74311 = c.fn->held_()[0]; const Value w_74312 = c.fn->held_()[1];  Value q2_74313 = c[0]; 
return ({ const Value t167973 = ({ const bool t167970 = equal(get(q2_74313, NM(56), SITE(111884)), TX(172)); !t167970 ? Value(t167970) : ({ Value t167969 = G.ROOM8_2603; element(t167969, get(q2_74313, NM(85), SITE(111885))); }); }); !truthy(t167973) ? t167973 : Value(({ double t167972 = std::fabs((num(X_74311) - num(get(q2_74313, NM(77), SITE(111886))))); less(Value(t167972), add(({ Value t167971 = G.ROOM8_2603; element(t167971, get(q2_74313, NM(85), SITE(111887))); }), w_74312), 0); })); });
}
// species 86626
Value w12175(const Call& c) { (void)c;     Value r_74476 = c[0]; 
return (less(r_74476, Value(0.5), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74476, Value(0.8), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(10.0)})));
}
// function 86921
Value w12195(const Call& c) { (void)c;     Value e_74496 = c[0]; 
return Value(less(get(get(e_74496, NM(120), SITE(112106)), NM(103), SITE(112107)), Value(0.3), 0));
}
// pipes 87964
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74931 = c[0]; Value w_74932 = c[1]; Value h4_74933 = c[2]; Value sd_74934 = c[3]; 
{ double i_74935 = 0.0;
for (; (i_74935 < 5.0); (i_74935 = (i_74935 + 1.0))) {
{
double y_74936 = (num(h4_74933) * (0.15 + (0.16 * i_74935))); Value q2_74937 = ({ Value t169043 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t169043, Jmod(num(add(sd_74934, Value(i_74935))), 3.0)); });
(void)({ const Value t169044 = B12_74931; ({ const Value t169045[] = {listed({listed({Value(((-num(w_74932)) / 2.0)), Value(y_74936)}), listed({Value((num(w_74932) / 2.0)), Value(y_74936)})}), q2_74937, Value((num(h4_74933) * 0.07))}; invoke(t169044, NM(48), SITE(112566), t169045, uint32_t(3)); }); });
(void)({ const Value t169046 = B12_74931; ({ const Value t169047[] = {listed({listed({Value(((-num(w_74932)) / 2.0)), Value((y_74936 + (num(h4_74933) * 0.02)))}), listed({Value((num(w_74932) / 2.0)), Value((y_74936 + (num(h4_74933) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_74933) * 0.012)), Value(0.6)}; invoke(t169046, NM(48), SITE(112567), t169047, uint32_t(4)); }); });
}
} }
{ double x_74938 = (((-num(w_74932)) / 2.0) + 3.0);
for (; ({ double t169050 = x_74938; (t169050 < (num(w_74932) / 2.0)); }); (void)(x_74938 = ({ double t169048 = x_74938; (t169048 + (num(w_74932) / 5.0)); }))) {
{
(void)({ const Value t169051 = B12_74931; ({ const Value t169052[] = {listed({listed({Value(x_74938), Value(0.0)}), listed({Value(x_74938), h4_74933})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t169051, NM(48), SITE(112568), t169052, uint32_t(3)); }); });
(void)({ const Value t169053 = B12_74931; ({ const Value t169054[] = {listed({listed({Value(x_74938), Value((num(h4_74933) * 0.9))}), listed({Value(({ double t169055 = x_74938; (t169055 + (num(w_74932) / 5.0)); })), Value((num(h4_74933) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t169053, NM(48), SITE(112569), t169054, uint32_t(3)); }); });
}
} }
(void)({ const Value t169056 = B12_74931; ({ const Value t169057[] = {Value(((-num(w_74932)) * 0.14)), Value((num(h4_74933) * 0.9)), Value((num(w_74932) * 0.3)), Value((num(h4_74933) * 0.16)), element(G.STONE3_2690, 3.0)}; invoke(t169056, NM(82), SITE(112570), t169057, uint32_t(5)); }); });
(void)({ const Value t169058 = B12_74931; ({ const Value t169059[] = {Value(((-num(w_74932)) * 0.12)), Value((num(h4_74933) * 0.93)), Value((num(w_74932) * 0.26)), Value((num(h4_74933) * 0.08)), ({ const Value t169060 = B12_74931; ({ const Value t169061[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t169060, NM(101), SITE(112571), t169061, uint32_t(3)); }); }), Value(0.0)}; invoke(t169058, NM(82), SITE(112572), t169059, uint32_t(6)); }); });
return undefined;
}
// easel 88396
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75218 = c[0]; 
(void)({ const Value t169695 = B12_75218; ({ const Value t169696[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2723, Value(0.05)}; invoke(t169695, NM(48), SITE(112819), t169696, uint32_t(3)); }); });
(void)({ const Value t169697 = B12_75218; ({ const Value t169698[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2703, Value(0.4)}; invoke(t169697, NM(82), SITE(112820), t169698, uint32_t(6)); }); });
(void)({ const Value t169699 = B12_75218; ({ const Value t169700[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t169699, NM(82), SITE(112821), t169700, uint32_t(6)); }); });
(void)({ const Value t169701 = B12_75218; ({ const Value t169702[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t169701, NM(82), SITE(112822), t169702, uint32_t(6)); }); });
(void)({ const Value t169703 = B12_75218; ({ const Value t169704[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t169703, NM(231), SITE(112823), t169704, uint32_t(4)); }); });
return undefined;
}
// roof 88913
Value w12412(const Call& c) { (void)c;   const Value h4_75464 = c.fn->held_()[0]; const Value w_75463 = c.fn->held_()[1];  Value X_75469 = c[0]; Value z_75470 = c[1]; 
return Value(f3023(h4_75464, X_75469, z_75470, get(w_75463, NM(106), SITE(113220))));
}
// roof 92494
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_76225 = c[0]; Value i_76226 = c[1]; Value B12_76227 = c[2]; Value T4_76228 = c[3]; Value box10_76229 = c[4]; 
Value P14_76230 = ({ const Value t172304[] = {K_76225, ({ const Value t172305 = B12_76227; ({ const Value t172306[] = {Value(0.0)}; invoke(t172305, NM(83), SITE(114402), t172306, uint32_t(1)); }); }), ({ const Value t172307 = B12_76227; ({ const Value t172308[] = {Value(0.0)}; invoke(t172307, NM(241), SITE(114403), t172308, uint32_t(1)); }); }), get(B12_76227, NM(235), SITE(114404)), get(T4_76228, NM(239), SITE(114405))}; call(G.pen5_2241, undefined, t172304, uint32_t(5)); }); Value mat5_76231 = Value(function(w12583, "mat5", 1, {K_76225, T4_76228}, 2));
(void)({ const Value t172309 = Value(function(w12584, "", 1, {T4_76228}, 2)); set(mat5_76231, NM(1631), t172309, SITE(114406)); t172309; });
(void)({ const Value t172310 = G.ROOF3_2873; const Value t172311 = element(t172310, ({ const Value t172312[] = {i_76226}; call(G.kindOf5_2865, undefined, t172312, uint32_t(1)); })); ({ const Value t172313[] = {K_76225, i_76226, B12_76227, T4_76228, P14_76230, mat5_76231, ({ const Value t172314[] = {Value(22.0)}; call(box10_76229, undefined, t172314, uint32_t(1)); })}; call(t172311, t172310, t172313, uint32_t(7)); }); });
return undefined;
}
// who 92723
Value w12603(const Call& c) { (void)c;     Value K_76300 = c[0]; Value X_76301 = c[1]; Value z_76302 = c[2]; Value o_76303 = c[3]; 
(void)({ const Value t172420 = o_76303; Value t172419 = get(t172420, NM(49), SITE(114492)); if (t172419.none()) { t172419 = Value(Jround(num(X_76301))); set(t172420, NM(49), t172419, SITE(114493)); } t172419; });
double m3_76304 = ({ Value t172421 = get(K_76300, NM(181), SITE(114494)); (num(t172421) / num(add(z_76302, get(K_76300, NM(285), SITE(114495))))); }); Value x_76305 = ({ const Value t172422 = K_76300; ({ const Value t172423[] = {X_76301, z_76302}; invoke(t172422, NM(296), SITE(114496), t172423, uint32_t(2)); }); });
if ((less(x_76305, Value((num(get(get(K_76300, NM(82), SITE(114497)), NM(7), SITE(114498))) - 30.0)), 0) || less(x_76305, add(get(K_76300, NM(300), SITE(114499)), Value(30.0)), 1))) {
return undefined;
}
Value y_76306 = add(({ const Value t172424 = K_76300; ({ const Value t172425[] = {(less(z_76302, Value(52.0), 0) ? ({ const Value t172426 = get(K_76300, NM(119), SITE(114500)); ({ const Value t172427[] = {X_76301}; invoke(t172426, NM(40), SITE(114501), t172427, uint32_t(1)); }); }) : ({ const Value t172428 = get(K_76300, NM(78), SITE(114502)); ({ const Value t172429[] = {X_76301, z_76302}; invoke(t172428, NM(53), SITE(114503), t172429, uint32_t(2)); }); })), z_76302}; invoke(t172424, NM(297), SITE(114504), t172425, uint32_t(2)); }); }), Value(1.0)); const Value t172430 = K_76300; needObject(t172430); Value c2_76307 = get(t172430, NM(128), SITE(114505)); Value L3_76308 = get(t172430, NM(171), SITE(114506));
if (less(get(L3_76308, NM(262), SITE(114507)), Value(0.05), 1)) {
(void)({ Value t172432 = add(x_76305, Value(((num(({ const Value t172431 = get(o_76303, NM(635), SITE(114508)); truthy(t172431) ? t172431 : Value(0.0); })) * m3_76304) * 0.3))); Value t172433 = Value(function(w12604, "", 1, {K_76300}, 2)); f71(c2_76307, t172432, y_76306, (0.42 * m3_76304), Value(Jmax(1.0, (0.06 * m3_76304))), t172433, (0.4 * num(get(L3_76308, NM(262), SITE(114509))))); });
}
(void)f3323(K_76300, x_76305, y_76306, m3_76304, o_76303);
return undefined;
}
// yukata 93967
Value w12700(const Call& c) { (void)c;     Value d_76797 = c[0]; 
return Value((less(d_76797, Value(182.0), 1) && less(d_76797, Value(246.0), 0)));
}
// function 97269
Value w12873(const Call& c) { (void)c;     Value __77813 = c[0]; Value e_77814 = c[1]; 
return listed({Value(((-46.0) + (num(e_77814) * 11.4))), Value(5.0), TX(2261)});
}
// snowpoles 99144
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K_79125 = c[0]; Value q2_79126 = c[1]; Value T4_79127 = c[2]; 
Value P14_79128 = ({ const Value t179358[] = {K_79125, T4_79127}; call(G.at7_3111, undefined, t179358, uint32_t(2)); }); Value f3_79129 = ({ const Value t179359[] = {K_79125}; call(G.near6_2238, undefined, t179359, uint32_t(1)); });
for (Walk t179360(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t179360.next();) { Value a2_79130 = t179360.now();
{
(void)({ const Value t179361 = P14_79128; ({ const Value t179362[] = {listed({listed({listed({a2_79130, Value(0.0)}), listed({a2_79130, Value(4.6)})}), listed({listed({a2_79130, Value(4.5)}), listed({add(a2_79130, Value(0.7)), Value(4.5)})})}), ({ const Value t179363[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79129, undefined, t179363, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_79128, NM(235), SITE(118216))))))}; invoke(t179361, NM(246), SITE(118217), t179362, uint32_t(3)); }); });
for (Walk t179364(listed({Value(0.8), Value(2.0), Value(3.2)})); t179364.next();) { Value y_79131 = t179364.now();
(void)({ const Value t179365 = P14_79128; ({ const Value t179366[] = {Value((num(a2_79130) - 0.06)), y_79131, Value(0.12), Value(0.6), ({ const Value t179367[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79129, undefined, t179367, uint32_t(1)); }), Value(false)}; invoke(t179365, NM(82), SITE(118218), t179366, uint32_t(6)); }); });
}
(void)({ const Value t179368 = P14_79128; ({ const Value t179369[] = {listed({listed({add(a2_79130, Value(0.42)), Value(4.5)}), listed({add(a2_79130, Value(1.0)), Value(4.5)}), listed({add(a2_79130, Value(0.71)), Value(3.9)})}), ({ const Value t179370[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_79129, undefined, t179370, uint32_t(1)); })}; invoke(t179368, NM(245), SITE(118219), t179369, uint32_t(2)); }); });
}
}
return undefined;
}
// function 101459
Value w13232(const Call& c) { (void)c;   const Value z_79801 = c.fn->held_()[0];  Value i_79802 = c[0]; 
return Value((equal(get(i_79802, NM(85), SITE(119026)), TX(181)) ? less(z_79801, Value((num(get(i_79802, NM(108), SITE(119024))) - 120.0)), 1) : (std::fabs((num(get(i_79802, NM(108), SITE(119025))) - num(z_79801))) < 42.0)));
}
// end 101476
double f13237(Value X_79829, Value l_79822) { 
return ({ Value t180717 = get(l_79822, NM(345), SITE(119113)); (num(t180717) - std::fabs((num(X_79829) - num(get(l_79822, NM(77), SITE(119114)))))); });
}
// W8 101480
Value f13240(Value q2_79846, Value o_79824) { 
return listed({Value(Jmod(num(get(q2_79846, NM(77), SITE(119116))), 4000.0)), o_79824});
}
// quad2 101480
Value f13241(Value o0_79847, Value h0_79848, Value k0_79849, Value o1_79850, Value h1_79851, Value k1_79852, Value col_79853, double k_79854, Value L3_79814, Value at14_79816, Value a2_79834, Value b_79835, Value o_79824) { if (missing(k_79854)) k_79854 = 3.0; 
return ({ const Value t180720 = L3_79814; ({ const Value t180721[] = {({ const Value t180722[] = {a2_79834, o0_79847, h0_79848}; call(at14_79816, undefined, t180722, uint32_t(3)); }), ({ const Value t180723[] = {b_79835, o1_79850, h1_79851}; call(at14_79816, undefined, t180723, uint32_t(3)); }), ({ const Value t180724[] = {b_79835, element(k1_79852, 0.0), element(k1_79852, 1.0)}; call(at14_79816, undefined, t180724, uint32_t(3)); }), ({ const Value t180725[] = {a2_79834, element(k0_79849, 0.0), element(k0_79849, 1.0)}; call(at14_79816, undefined, t180725, uint32_t(3)); }), col_79853, Value(k_79854), f13240(a2_79834, o_79824), f13240(b_79835, o_79824), f13240(b_79835, o_79824), f13240(a2_79834, o_79824)}; invoke(t180720, NM(1626), SITE(119117), t180721, uint32_t(10)); }); });
}
// sh3 101616
Value f13260(Value c3_80009, double k_80010) { 
return ({ const Value t180889 = c3_80009; ({ const Value t180890[] = {Value(function(w13261, "", 1, {Value(k_80010)}, 2))}; invoke(t180889, NM(16), SITE(119240), t180890, uint32_t(1)); }); });
}
// near9 101775
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value w_80099 = c[0]; Value X_80100 = c[1]; 
if (truthy(({ const Value t180916 = get(w_80099, NM(92), SITE(119249)); truthy(t180916) ? t180916 : get(get(w_80099, NM(78), SITE(119250)), NM(848), SITE(119251)); }))) {
return G.NONE3_3254;
}
Value m3_80101 = ({ const Value t180917 = G.M4_3255; ({ const Value t180918[] = {w_80099}; invoke(t180917, NM(176), SITE(119252), t180918, uint32_t(1)); }); });
if (!truthy(m3_80101)) {
(void)({ const Value t180919 = G.M4_3255; ({ const Value t180920[] = {w_80099, (m3_80101 = construct(global(NM(396), SITE(119253)), nullptr, uint32_t(0)))}; invoke(t180919, NM(179), SITE(119254), t180920, uint32_t(2)); }); });
}
double k_80102 = std::floor((num(X_80100) / G.CELL10_3253));
Value l_80103 = ({ const Value t180921 = m3_80101; ({ const Value t180922[] = {Value(k_80102)}; invoke(t180921, NM(176), SITE(119255), t180922, uint32_t(1)); }); });
if (!truthy(l_80103)) {
{
if (less(get(m3_80101, NM(177), SITE(119256)), Value(400.0), 1)) {
(void)({ const Value t180923 = m3_80101; invoke(t180923, NM(178), SITE(119257), nullptr, uint32_t(0)); });
}
(void)({ const Value t180924 = m3_80101; ({ const Value t180925[] = {Value(k_80102), (l_80103 = ({ const Value t180926 = w_80099; ({ const Value t180927[] = {Value((({ double t180928 = (k_80102 * G.CELL10_3253); (t180928 - G.REACH5_3252); }) - 2.0)), Value((({ double t180929 = ((k_80102 + 1.0) * G.CELL10_3253); (t180929 + G.REACH5_3252); }) + 2.0)), TX(47)}; invoke(t180926, NM(74), SITE(119258), t180927, uint32_t(3)); }); }))}; invoke(t180924, NM(179), SITE(119259), t180925, uint32_t(2)); }); });
}
}
return l_80103;
}
// function 101795
Value w13275(const Call& c) { (void)c;   const Value X_80110 = c.fn->held_()[0];  Value t_80111 = c[0]; 
return Value((less(X_80110, Value((num(get(t_80111, NM(77), SITE(119263))) - 32.0)), 1) && less(X_80110, add(get(t_80111, NM(75), SITE(119264)), Value(32.0)), 0)));
}
// pick 102788
Value w13293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80151 = c[0]; 
return element(l_80151, double(i32(({ Value t181000 = ({ const Value t180999 = self; invoke(t180999, NM(126), SITE(119320), nullptr, uint32_t(0)); }); (num(t181000) * num(lengthOf(l_80151, SITE(119321)))); })) | i32(0.0)));
}
// car 102887
Value w13310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80263 = c[0]; Value d_80264 = c[1]; Value c2_80265 = c[2]; Value t181121 = c[3]; if (t181121.undef()) t181121 = Value(0.0); Value kind3_80266 = t181121; 
(void)({ const Value t181122 = self; ({ const Value t181123[] = {X_80263, d_80264}; invoke(t181122, NM(53), SITE(119386), t181123, uint32_t(2)); }); });
Value D9_80267 = add(d_80264, Value(1.75)); double L3_80268 = 4.3; double y_80269 = 0.88; double h4_80270 = 1.42; double a2_80271 = (truthy(kind3_80266) ? 0.15 : 0.75); double b_80272 = (truthy(kind3_80266) ? 2.9 : 3.15);
(void)({ const Value t181124 = self; ({ const Value t181125[] = {X_80263, add(X_80263, Value(L3_80268)), d_80264, D9_80267, Value(0.3), Value(y_80269), c2_80265}; invoke(t181124, NM(82), SITE(119387), t181125, uint32_t(7)); }); });
(void)({ const Value t181126 = self; ({ const Value t181127[] = {listed({listed({add(X_80263, Value(a2_80271)), Value(y_80269), add(d_80264, Value(0.08))}), listed({add(X_80263, Value(b_80272)), Value(y_80269), add(d_80264, Value(0.08))}), listed({Value((num(add(X_80263, Value(b_80272))) - 0.75)), Value(h4_80270), add(d_80264, Value(0.2))}), listed({add(add(X_80263, Value(a2_80271)), Value(0.45)), Value(h4_80270), add(d_80264, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119388))}; invoke(t181126, NM(644), SITE(119389), t181127, uint32_t(2)); }); });
(void)({ const Value t181128 = self; ({ const Value t181129[] = {add(add(X_80263, Value(a2_80271)), Value(0.45)), Value((num(add(X_80263, Value(b_80272))) - 0.75)), add(d_80264, Value(0.2)), Value((num(D9_80267) - 0.2)), Value(h4_80270), Value(h4_80270), c2_80265}; invoke(t181128, NM(418), SITE(119390), t181129, uint32_t(7)); }); });
(void)({ const Value t181130 = self; ({ const Value t181131[] = {listed({listed({add(X_80263, Value(b_80272)), Value(y_80269), add(d_80264, Value(0.08))}), listed({add(X_80263, Value(b_80272)), Value(y_80269), Value((num(D9_80267) - 0.08))}), listed({Value((num(add(X_80263, Value(b_80272))) - 0.75)), Value(h4_80270), Value((num(D9_80267) - 0.2))}), listed({Value((num(add(X_80263, Value(b_80272))) - 0.75)), Value(h4_80270), add(d_80264, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119391))}; invoke(t181130, NM(644), SITE(119392), t181131, uint32_t(2)); }); });
(void)({ const Value t181132 = self; ({ const Value t181133[] = {listed({listed({add(X_80263, Value(a2_80271)), Value(y_80269), add(d_80264, Value(0.08))}), listed({add(X_80263, Value(a2_80271)), Value(y_80269), Value((num(D9_80267) - 0.08))}), listed({add(add(X_80263, Value(a2_80271)), Value(0.45)), Value(h4_80270), Value((num(D9_80267) - 0.2))}), listed({add(add(X_80263, Value(a2_80271)), Value(0.45)), Value(h4_80270), add(d_80264, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119393))}; invoke(t181132, NM(644), SITE(119394), t181133, uint32_t(2)); }); });
(void)({ const Value t181134 = self; ({ const Value t181135[] = {listed({add(X_80263, Value(0.85)), Value((num(add(X_80263, Value(L3_80268))) - 0.85))}), Value((num(d_80264) - 0.03)), Value(0.32)}; invoke(t181134, NM(1432), SITE(119395), t181135, uint32_t(3)); }); });
return undefined;
}
// parasol 103007
Value w13319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80339 = c[0]; Value d_80340 = c[1]; Value c2_80341 = c[2]; Value t181349 = c[3]; if (t181349.undef()) t181349 = Value(2.3); Value y_80342 = t181349; Value t181350 = c[4]; if (t181350.undef()) t181350 = Value(1.35); Value r_80343 = t181350; 
(void)({ const Value t181351 = self; ({ const Value t181352[] = {X_80339, d_80340}; invoke(t181351, NM(53), SITE(119507), t181352, uint32_t(2)); }); });
(void)({ const Value t181353 = self; ({ const Value t181354[] = {X_80339, d_80340, Value(0.0), add(y_80342, Value(0.35)), Value(0.05), get(G.C2_3308, NM(332), SITE(119508))}; invoke(t181353, NM(460), SITE(119509), t181354, uint32_t(6)); }); });
for (Walk t181355(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t181355.next();) { const Value t181356 = listOf(t181355.now()); Value a2_80344 = element(t181356, 0.0); Value b_80345 = element(t181356, 1.0); Value q2_80346 = element(t181356, 2.0);
(void)({ const Value t181357 = self; ({ const Value t181358[] = {listed({listed({add(X_80339, Value((num(a2_80344) * num(r_80343)))), y_80342, Value((num(d_80340) - 0.5))}), listed({add(X_80339, Value((num(b_80345) * num(r_80343)))), y_80342, Value((num(d_80340) - 0.5))}), listed({add(X_80339, Value((num(b_80345) * 0.06))), add(y_80342, Value(0.5)), d_80340}), listed({add(X_80339, Value((num(a2_80344) * 0.06))), add(y_80342, Value(0.5)), d_80340})}), ({ const Value t181359[] = {c2_80341, q2_80346}; call(G.dim6_3307, undefined, t181359, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181357, NM(644), SITE(119510), t181358, uint32_t(4)); }); });
}
return undefined;
}
// seat 103103
Value w13335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80440 = c[0]; Value d_80441 = c[1]; Value c2_80442 = c[2]; Value t181490 = c[3]; if (t181490.undef()) t181490 = Value(1.0); Value full_80443 = t181490; 
(void)({ const Value t181491 = self; ({ const Value t181492[] = {X_80440, d_80441}; invoke(t181491, NM(53), SITE(119583), t181492, uint32_t(2)); }); });
for (Walk t181493(listed({Value((-0.2)), Value(0.2)})); t181493.next();) { Value q2_80444 = t181493.now();
{
(void)({ const Value t181494 = self; ({ const Value t181495[] = {add(X_80440, q2_80444), d_80441, Value(0.0), Value(0.42), Value(0.045), ({ const Value t181496[] = {c2_80442, Value(0.8)}; call(G.dim6_3307, undefined, t181496, uint32_t(2)); })}; invoke(t181494, NM(460), SITE(119584), t181495, uint32_t(6)); }); });
(void)({ const Value t181497 = self; ({ const Value t181498[] = {add(X_80440, q2_80444), add(d_80441, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t181499[] = {c2_80442, Value(0.7)}; call(G.dim6_3307, undefined, t181499, uint32_t(2)); })}; invoke(t181497, NM(460), SITE(119585), t181498, uint32_t(6)); }); });
}
}
(void)({ const Value t181500 = self; ({ const Value t181501[] = {Value((num(X_80440) - 0.24)), add(X_80440, Value(0.24)), Value((num(d_80441) - 0.02)), add(d_80441, Value(0.42)), Value(0.42), Value(0.42), c2_80442}; invoke(t181500, NM(418), SITE(119586), t181501, uint32_t(7)); }); });
(void)({ const Value t181502 = self; ({ const Value t181503[] = {Value((num(X_80440) - 0.24)), add(X_80440, Value(0.24)), Value(0.46), Value(0.86), add(d_80441, Value(0.42)), ({ const Value t181504[] = {c2_80442, Value(0.92)}; call(G.dim6_3307, undefined, t181504, uint32_t(2)); })}; invoke(t181502, NM(341), SITE(119587), t181503, uint32_t(6)); }); });
if (truthy(full_80443)) {
(void)({ const Value t181505 = self; ({ const Value t181506[] = {X_80440, add(d_80441, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t181505, NM(1659), SITE(119588), t181506, uint32_t(4)); }); });
}
return undefined;
}
// P14 103246
Value f13346(double t_80558, double q2_80559, Value y_80560, Value X_80545, Value d_80546) { 
return listed({add(X_80545, Value((std::cos(t_80558) * q2_80559))), y_80560, add(d_80546, Value((std::sin(t_80558) * q2_80559)))});
}
// steps 103461
Value w13363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80702 = c[0]; Value w_80703 = c[1]; Value d_80704 = c[2]; Value rows3_80705 = c[3]; Value t182065 = c[4]; if (t182065.undef()) t182065 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_80706 = t182065; 
(void)({ const Value t182066 = self; ({ const Value t182067[] = {add(X_80702, Value((num(w_80703) / 2.0))), d_80704}; invoke(t182066, NM(53), SITE(119827), t182067, uint32_t(2)); }); });
{ double r_80709 = 0.0;
for (; less(Value(r_80709), rows3_80705, 0); (r_80709 = (r_80709 + 1.0))) {
{
double y2_80710 = (0.55 + (r_80709 * 0.42)); Value e2_80711 = add(d_80704, Value((r_80709 * 0.8)));
(void)({ const Value t182069 = self; ({ const Value t182070[] = {X_80702, add(X_80702, w_80703), Value((y2_80710 - 0.09)), Value(y2_80710), e2_80711, c2_80706}; invoke(t182069, NM(341), SITE(119828), t182070, uint32_t(6)); }); });
(void)({ const Value t182071 = self; ({ const Value t182072[] = {X_80702, add(X_80702, w_80703), e2_80711, add(e2_80711, Value(0.34)), Value(y2_80710), Value(y2_80710), ({ const Value t182073[] = {c2_80706, Value(1.08)}; call(G.dim6_3307, undefined, t182073, uint32_t(2)); })}; invoke(t182071, NM(418), SITE(119829), t182072, uint32_t(7)); }); });
(void)({ const Value t182074 = self; ({ const Value t182075[] = {X_80702, add(X_80702, w_80703), Value((y2_80710 - 0.42)), Value((y2_80710 - 0.09)), add(e2_80711, Value(0.3)), ({ const Value t182076[] = {get(G.C2_3308, NM(203), SITE(119830)), Value(1.15)}; call(G.dim6_3307, undefined, t182076, uint32_t(2)); })}; invoke(t182074, NM(341), SITE(119831), t182075, uint32_t(6)); }); });
(void)({ const Value t182077 = self; ({ const Value t182078[] = {add(X_80702, Value(0.2)), Value((num(add(X_80702, w_80703)) - 0.2)), add(e2_80711, Value(0.16)), Value(y2_80710)}; invoke(t182077, NM(3104), SITE(119832), t182078, uint32_t(4)); }); });
}
} }
double y_80707 = (0.55 + ((num(rows3_80705) - 1.0) * 0.42)); Value e_80708 = add(d_80704, Value((num(rows3_80705) * 0.8)));
{ double i_80712 = 0.0;
for (; (i_80712 <= 3.0); (i_80712 = (i_80712 + 1.0))) {
{
Value q2_80713 = add(X_80702, Value(((num(w_80703) * i_80712) / 3.0)));
(void)({ const Value t182080 = self; ({ const Value t182081[] = {Value((num(q2_80713) - 0.03)), Value(0.0), d_80704, add(q2_80713, Value(0.03)), Value(y_80707), e_80708, Value(0.05), get(G.C2_3308, NM(1699), SITE(119833))}; invoke(t182080, NM(576), SITE(119834), t182081, uint32_t(8)); }); });
(void)({ const Value t182082 = self; ({ const Value t182083[] = {q2_80713, e_80708, Value(0.0), Value((y_80707 + 1.0)), Value(0.06), get(G.C2_3308, NM(1699), SITE(119835))}; invoke(t182082, NM(460), SITE(119836), t182083, uint32_t(6)); }); });
}
} }
(void)({ const Value t182084 = self; ({ const Value t182085[] = {X_80702, add(X_80702, w_80703), Value((y_80707 + 0.95)), Value((y_80707 + 1.0)), e_80708, get(G.C2_3308, NM(1699), SITE(119837))}; invoke(t182084, NM(341), SITE(119838), t182085, uint32_t(6)); }); });
(void)({ const Value t182086 = self; ({ const Value t182087[] = {X_80702, add(X_80702, w_80703), Value((y_80707 + 0.5)), Value((y_80707 + 0.54)), e_80708, get(G.C2_3308, NM(1699), SITE(119839))}; invoke(t182086, NM(341), SITE(119840), t182087, uint32_t(6)); }); });
return undefined;
}
// a2 103729
Value f13406(double i_80943) { 
return listed({Value(std::sin(((i_80943 * M_PI) / 8.0))), Value(std::cos(((i_80943 * M_PI) / 8.0)))});
}
// tar4 105164
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value i_81286 = c[0]; Value s2_81287 = c[1]; 
double d_81288 = (num(s2_81287) - num(get(i_81286, NM(77), SITE(120740))));
return Value(({ double t183837 = (30.0 - num(({ const Value t183835[] = {Value(d_81288)}; call(G.verge_1010, undefined, t183835, uint32_t(1)); }))); (t183837 + (equal(get(i_81286, NM(56), SITE(120741)), TX(40)) ? (5.4 * num(({ const Value t183836[] = {Value(d_81288)}; call(G.bay3_3360, undefined, t183836, uint32_t(1)); }))) : 0.0)); }));
}
// bar3 106240
Value f13627(double d0_82100, double d1_82101, double x02_82102, Value x12_82103, Value col_82104, double y_82105, Value F6_82013, Value g_82077, Value L3_82012, Value pt_82014) { 
Value p_82106 = ({ const Value t185195[] = {add(g_82077, Value(d0_82100))}; call(F6_82013, undefined, t185195, uint32_t(1)); }); Value r_82107 = ({ const Value t185196[] = {add(g_82077, Value(d1_82101))}; call(F6_82013, undefined, t185196, uint32_t(1)); });
(void)({ const Value t185197 = L3_82012; ({ const Value t185198[] = {({ const Value t185199[] = {p_82106, Value(x02_82102), Value(y_82105)}; call(pt_82014, undefined, t185199, uint32_t(3)); }), ({ const Value t185200[] = {p_82106, x12_82103, Value(y_82105)}; call(pt_82014, undefined, t185200, uint32_t(3)); }), ({ const Value t185201[] = {r_82107, x12_82103, Value(y_82105)}; call(pt_82014, undefined, t185201, uint32_t(3)); }), ({ const Value t185202[] = {r_82107, Value(x02_82102), Value(y_82105)}; call(pt_82014, undefined, t185202, uint32_t(3)); }), col_82104, Value(18.0)}; invoke(t185197, NM(1626), SITE(121564), t185198, uint32_t(6)); }); });
return undefined;
}
// o 106436
Value w13677(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82373 = c.fn->held_()[0]; const Value z_82375 = c.fn->held_()[1];  Value f3_82389 = c[0]; 
return ({ const Value t185553 = self; ({ const Value t185554[] = {get(Q2_82373, NM(84), SITE(121815)), f3_82389, z_82375}; invoke(t185553, NM(394), SITE(121816), t185554, uint32_t(3)); }); });
}
// function 106497
Value w13713(const Call& c) { (void)c;   const Value o_82495 = c.fn->held_()[0];  Value f3_82497 = c[0]; 
return Value((num(({ const Value t185654[] = {f3_82497}; call(o_82495, undefined, t185654, uint32_t(1)); })) - 0.8));
}
// inside8 107008
Value w13799(const Call& c) { (void)c;     Value p_82964 = c[0]; Value x_82965 = c[1]; Value y_82966 = c[2]; 
bool q2_82967 = false;
{ double i_82968 = 0.0; double j_82969 = (num(lengthOf(p_82964, SITE(122518))) - 1.0);
for (; ({ double t186319 = i_82968; less(Value(t186319), lengthOf(p_82964, SITE(122519)), 0); }); (void)(j_82969 = ({ const double t186317 = i_82968; i_82968 = (t186317 + 1.0); t186317; }))) {
if ((({ bool t186320 = less(element(element(p_82964, i_82968), 1.0), y_82966, 1); !(t186320 == less(element(element(p_82964, j_82969), 1.0), y_82966, 1)); }) && less(x_82965, ({ double t186325 = ({ double t186324 = ({ double t186322 = ({ Value t186321 = element(element(p_82964, j_82969), 0.0); (num(t186321) - num(element(element(p_82964, i_82968), 0.0))); }); (t186322 * (num(y_82966) - num(element(element(p_82964, i_82968), 1.0)))); }); (t186324 / ({ Value t186323 = element(element(p_82964, j_82969), 1.0); (num(t186323) - num(element(element(p_82964, i_82968), 1.0))); })); }); add(Value(t186325), element(element(p_82964, i_82968), 0.0)); }), 0))) {
(void)(q2_82967 = !q2_82967);
}
} }
return Value(q2_82967);
}
// canopy 108358
Value w13850(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3532;
}
// helper 108363
Value w13855(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6650;
}
// function 110613
Value w13970(const Call& c) { (void)c;     Value a2_83525 = c[0]; Value b_83526 = c[1]; 
return Value((num(a2_83525) - num(b_83526)));
}
// colours 110670
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83588 = c[0]; Value z_83589 = c[1]; Value h4_83590 = c[2]; Value side7_83591 = c[3]; Value s0_83592 = c[4]; 
Value w_83593 = get(self, NM(4), SITE(123592)); const Value t187737 = listOf(({ const Value t187735 = w_83593; ({ const Value t187736[] = {X_83588}; invoke(t187735, NM(400), SITE(123593), t187736, uint32_t(1)); }); })); Value a2_83594 = element(t187737, 0.0); Value b_83595 = element(t187737, 1.0); Value t_83596 = element(t187737, 2.0); Value R3_83597 = ({ Value t187738 = get(get(self, NM(78), SITE(123594)), NM(372), SITE(123595)); element(t187738, (less(t_83596, Value(0.5), 0) ? a2_83594 : b_83595)); }); Value both_83598 = Value(function(w13978, "both", 1, {a2_83594, t_83596, b_83595, self}, 2));
Value c2_83599 = undefined;
if (truthy(get(self, NM(325), SITE(123596)))) {
{
Value A3_83608 = element(get(get(self, NM(78), SITE(123597)), NM(372), SITE(123598)), a2_83594); Value B12_83609 = element(get(get(self, NM(78), SITE(123599)), NM(372), SITE(123600)), b_83595); double d2_83610 = (0.95 + (0.1 * num(({ const Value t187739[] = {get(w_83593, NM(106), SITE(123601)), Value(22.0), Value(std::floor((num(X_83588) / 20.0))), Value(double(i32(num(z_83589)) | i32(0.0)))}; call(G.hash_226, undefined, t187739, uint32_t(4)); }))));
return made(SHAPE(2002), {({ const Value t187745 = ({ const Value t187740[] = {({ const Value t187741 = self; ({ const Value t187742[] = {get(A3_83608, NM(364), SITE(123602))}; invoke(t187741, NM(939), SITE(123603), t187742, uint32_t(1)); }); }), ({ const Value t187743 = self; ({ const Value t187744[] = {get(B12_83609, NM(364), SITE(123604))}; invoke(t187743, NM(939), SITE(123605), t187744, uint32_t(1)); }); }), t_83596}; call(G.mixc10_3575, undefined, t187740, uint32_t(3)); }); ({ const Value t187746[] = {Value(function(w13979, "", 1, {Value(d2_83610)}, 2))}; invoke(t187745, NM(16), SITE(123606), t187746, uint32_t(1)); }); }), ({ const Value t187747[] = {({ const Value t187750 = ({ const Value t187748 = self; ({ const Value t187749[] = {get(A3_83608, NM(339), SITE(123607))}; invoke(t187748, NM(939), SITE(123608), t187749, uint32_t(1)); }); }); truthy(t187750) ? t187750 : G.ROCK2_3580; }), ({ const Value t187753 = ({ const Value t187751 = self; ({ const Value t187752[] = {get(B12_83609, NM(339), SITE(123609))}; invoke(t187751, NM(939), SITE(123610), t187752, uint32_t(1)); }); }); truthy(t187753) ? t187753 : G.ROCK2_3580; }), t_83596}; call(G.mixc10_3575, undefined, t187747, uint32_t(3)); }), ({ Value t187754 = get(get(self, NM(78), SITE(123611)), NM(372), SITE(123612)); element(t187754, (less(t_83596, Value(0.5), 0) ? a2_83594 : b_83595)); })});
}
}
Value over21_83600 = ({ const Value t187755[] = {w_83593, X_83588}; call(G.over17_3261, undefined, t187755, uint32_t(2)); }); Value F6_83601 = ((((less(z_83589, Value(57.0), 1) && !truthy(get(R3_83597, NM(99), SITE(123613)))) && !truthy(get(R3_83597, NM(1570), SITE(123614)))) && !truthy(({ const Value t187756 = over21_83600; !truthy(t187756) ? t187756 : Value(less(z_83589, Value(280.0), 0)); }))) ? f3678(self, X_83588, z_83589, side7_83591) : null);
(void)(c2_83599 = (truthy(F6_83601) ? ({ const Value t187757[] = {({ const Value t187758 = self; ({ const Value t187759[] = {({ const Value t187760[] = {TX(629)}; call(both_83598, undefined, t187760, uint32_t(1)); })}; invoke(t187758, NM(350), SITE(123615), t187759, uint32_t(1)); }); }), get(F6_83601, NM(128), SITE(123616)), Value((truthy(get(F6_83601, NM(1664), SITE(123617))) ? 1.0 : 0.85))}; call(G.mixc10_3575, undefined, t187757, uint32_t(3)); }) : ({ const Value t187761 = self; ({ const Value t187762[] = {({ const Value t187763[] = {TX(629)}; call(both_83598, undefined, t187763, uint32_t(1)); })}; invoke(t187761, NM(350), SITE(123618), t187762, uint32_t(1)); }); })));
double d_83602 = (less(z_83589, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t187764[] = {get(w_83593, NM(106), SITE(123619)), Value(22.0), Value(std::floor((num(X_83588) / 20.0))), Value(double(i32(num(z_83589)) | i32(0.0)))}; call(G.hash_226, undefined, t187764, uint32_t(4)); })))) : (truthy(over21_83600) ? (0.97 + (0.06 * num(({ const Value t187765[] = {get(w_83593, NM(106), SITE(123620)), Value(22.0), Value(std::floor((num(X_83588) / 20.0))), Value(double(i32(num(z_83589)) | i32(0.0)))}; call(G.hash_226, undefined, t187765, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t187766[] = {get(w_83593, NM(106), SITE(123621)), Value(22.0), Value(std::floor((num(X_83588) / 20.0))), Value(double(i32(num(z_83589)) | i32(0.0)))}; call(G.hash_226, undefined, t187766, uint32_t(4)); }))))));
Value far7_83603 = (truthy(get(R3_83597, NM(1347), SITE(123624))) ? ({ Arr* t187767 = array(2); t187767->push(z_83589); spread(t187767, (truthy(get(R3_83597, NM(1292), SITE(123623))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_83597, NM(1378), SITE(123622))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t187767r = call(G.ease_225, undefined, t187767->a, uint32_t(t187767->n)); keep(t187767); t187767r; }) : Value(0.0));
if (less(far7_83603, Value(0.0), 1)) {
(void)(c2_83599 = ({ const Value t187768[] = {c2_83599, ({ const Value t187769[] = {TX(631)}; call(both_83598, undefined, t187769, uint32_t(1)); }), far7_83603}; call(G.mixc10_3575, undefined, t187768, uint32_t(3)); }));
}
(void)(c2_83599 = listed({Value((num(element(c2_83599, 0.0)) * d_83602)), Value((num(element(c2_83599, 1.0)) * d_83602)), Value((num(element(c2_83599, 2.0)) * d_83602))}));
Value rock3_83604 = ({ const Value t187770[] = {TX(1761)}; call(both_83598, undefined, t187770, uint32_t(1)); });
return made(SHAPE(2003), {c2_83599, rock3_83604, R3_83597, over21_83600, ({ Value t187772; t187772 = ({ const Value t187773 = F6_83601; if (t187773.none()) goto L187771; get(t187773, NM(488), SITE(123625)); }); L187771: t187772; }), ({ Value t187775; t187775 = ({ const Value t187776 = F6_83601; if (t187776.none()) goto L187774; get(t187776, NM(611), SITE(123626)); }); L187774: t187775; }), ({ Value t187778; t187778 = ({ const Value t187779 = F6_83601; if (t187779.none()) goto L187777; get(t187779, NM(626), SITE(123627)); }); L187777: t187778; }), ({ Value t187781; t187781 = ({ const Value t187782 = F6_83601; if (t187782.none()) goto L187780; get(t187782, NM(764), SITE(123628)); }); L187780: t187781; })});
}
// G16 110823
Value f14009(Value q3_83789, Value up6_83778, Value LG_83679, Box* i_83755, Value lp_83779, Value at14_83682, double o_83780, Value oy_83662) { 
Value p_83790 = (equal(q3_83789, up6_83778) ? (truthy(get(element(LG_83679, i_83755->v), NM(1781), SITE(124179))) ? element(LG_83679, i_83755->v) : element(LG_83679, add(i_83755->v, Value(1.0)))) : lp_83779);
return f14000(p_83790, Value(o_83780), Value((num(get(p_83790, NM(200), SITE(124180))) - 0.6)), oy_83662);
}
// W8 110915
Value f14028(Value e_83851, Value a2_83844, Value b_83845) { 
return listed({Value(({ double t188377 = Jmod(num(get(a2_83844, NM(77), SITE(124226))), 4000.0); (t188377 + (equal(e_83851, b_83845) ? ({ Value t188376 = get(b_83845, NM(77), SITE(124227)); (num(t188376) - num(get(a2_83844, NM(77), SITE(124228)))); }) : 0.0)); })), Value((equal(e_83851, b_83845) ? (0.5 * num(get(b_83845, NM(768), SITE(124229)))) : (0.5 * num(get(a2_83844, NM(768), SITE(124230))))))});
}
// function 110932
Value w14033(const Call& c) { (void)c;     Value v_83871 = c[0]; 
return Value((num(v_83871) * 0.8));
}
// pts3 111216
Value f14098(double x02_84150, double x12_84151, double d_84152) { 
Value l_84153 = listed({Value(x02_84150)});
{ double X_84154 = ((std::floor(((x02_84150 / d_84152) + 0.000001)) * d_84152) + d_84152);
for (; (X_84154 < (x12_84151 - 0.01)); (void)(X_84154 = (X_84154 + d_84152))) {
(void)({ const Value t189001 = l_84153; ({ const Value t189002[] = {Value(X_84154)}; invoke(t189001, NM(2), SITE(124726), t189002, uint32_t(1)); }); });
} }
(void)({ const Value t189003 = l_84153; ({ const Value t189004[] = {Value(x12_84151)}; invoke(t189003, NM(2), SITE(124727), t189004, uint32_t(1)); }); });
return l_84153;
}
// function 112631
Value w14282(const Call& c) { (void)c;     Value n3_85326 = c[0]; 
return Value(Jround((num(n3_85326) * 0.92)));
}
// back 115898
Value w14472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85850 = c[0]; 
(void)({ const Value t193768[] = {P14_85850, TX(8955)}; call(G.line5_3651, undefined, t193768, uint32_t(2)); });
(void)({ const Value t193769[] = {P14_85850, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8840), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t193769, uint32_t(5)); });
(void)({ const Value t193770 = P14_85850; ({ const Value t193771[] = {({ const Value t193772[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3630, undefined, t193772, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193770, NM(181), SITE(128089), t193771, uint32_t(3)); }); });
(void)({ const Value t193773[] = {P14_85850, Value(77.0)}; call(G.keip_3699, undefined, t193773, uint32_t(2)); });
(void)({ const Value t193774 = P14_85850; ({ const Value t193775[] = {({ const Value t193776[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3628, undefined, t193776, uint32_t(5)); }), TX(2510)}; invoke(t193774, NM(181), SITE(128090), t193775, uint32_t(2)); }); });
(void)({ const Value t193777 = P14_85850; ({ const Value t193778[] = {TX(1421), ({ const Value t193779[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3628, undefined, t193779, uint32_t(5)); })}; invoke(t193777, NM(257), SITE(128091), t193778, uint32_t(2)); }); });
(void)({ const Value t193780 = P14_85850; ({ const Value t193781[] = {({ const Value t193782[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3628, undefined, t193782, uint32_t(5)); }), TX(8814)}; invoke(t193780, NM(96), SITE(128092), t193781, uint32_t(2)); }); });
return undefined;
}
// trailer 116141
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value q2_85885 = c[0]; 
return f4579(({ Obj* t193962 = object(8); t193962->put(NM(135), Value(0.2)); t193962->put(NM(445), G.BOX5_3650); t193962->put(NM(122), G.ART2_3708); t193962->put(NM(655), Value(260.0)); t193962->put(NM(423), Value(80.0)); t193962->put(NM(1290), Value(26.0)); t193962->put(NM(532), Value(function(w14489, "nose", 1, {q2_85885}, 0))); copyInto(t193962, q2_85885); Value{t193962}; }));
}
// back 118304
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86299 = c[0]; 
(void)({ const Value t196399[] = {P14_86299, ({ const Value t196400[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196400, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3671, undefined, t196399, uint32_t(5)); });
(void)({ const Value t196401[] = {P14_86299, ({ const Value t196402[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3630, undefined, t196402, uint32_t(5)); }), Value(function(w14644, "", 0, {P14_86299}, 2))}; call(G.inside9_3635, undefined, t196401, uint32_t(3)); });
(void)({ const Value t196403 = P14_86299; ({ const Value t196404[] = {({ const Value t196405[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3630, undefined, t196405, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196403, NM(181), SITE(128935), t196404, uint32_t(2)); }); });
for (Walk t196406(listed({Value(26.0)})); t196406.next();) { Value x_86300 = t196406.now();
{
(void)({ const Value t196407 = P14_86299; ({ const Value t196408[] = {({ const Value t196409[] = {x_86300, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3629, undefined, t196409, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t196407, NM(96), SITE(128936), t196408, uint32_t(2)); }); });
(void)({ const Value t196410 = P14_86299; ({ const Value t196411[] = {({ const Value t196412[] = {x_86300, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3629, undefined, t196412, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t196410, NM(96), SITE(128937), t196411, uint32_t(3)); }); });
}
}
(void)({ const Value t196413[] = {P14_86299, TX(46), ({ const Value t196414[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t196414, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196413, uint32_t(3)); });
(void)({ const Value t196415[] = {P14_86299, TX(1857), ({ const Value t196416[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3628, undefined, t196416, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196415, uint32_t(3)); });
(void)({ const Value t196417 = P14_86299; ({ const Value t196418[] = {TX(1421), ({ const Value t196419[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3628, undefined, t196419, uint32_t(5)); })}; invoke(t196417, NM(257), SITE(128938), t196418, uint32_t(2)); }); });
return undefined;
}
// bonnet 120073
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86709 = c[0]; 
Value d_86710 = ({ const Value t199428[] = {TX(9698)}; call(G.s_3757, undefined, t199428, uint32_t(1)); });
(void)({ const Value t199429 = P14_86709; ({ const Value t199430[] = {d_86710}; invoke(t199429, NM(181), SITE(129938), t199430, uint32_t(1)); }); });
(void)({ const Value t199431 = P14_86709; ({ const Value t199432[] = {d_86710, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199431, NM(236), SITE(129939), t199432, uint32_t(4)); }); });
(void)({ const Value t199433 = P14_86709; ({ const Value t199434[] = {({ const Value t199435[] = {TX(9699)}; call(G.s_3757, undefined, t199435, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t199433, NM(183), SITE(129940), t199434, uint32_t(4)); }); });
return undefined;
}
// dash 120079
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86711 = c[0]; 
(void)({ const Value t199436 = P14_86711; ({ const Value t199437[] = {({ const Value t199438[] = {TX(9700)}; call(G.s_3757, undefined, t199438, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199436, NM(181), SITE(129941), t199437, uint32_t(2)); }); });
(void)({ const Value t199439 = P14_86711; ({ const Value t199440[] = {({ const Value t199441[] = {TX(9701)}; call(G.s_3757, undefined, t199441, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t199439, NM(236), SITE(129942), t199440, uint32_t(4)); }); });
Value H6_86712 = ({ const Value t199442[] = {TX(9702)}; call(G.s_3757, undefined, t199442, uint32_t(1)); });
(void)({ const Value t199443 = P14_86711; ({ const Value t199444[] = {H6_86712, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199443, NM(181), SITE(129943), t199444, uint32_t(2)); }); });
(void)({ const Value t199445 = P14_86711; ({ const Value t199446[] = {H6_86712, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t199445, NM(236), SITE(129944), t199446, uint32_t(4)); }); });
Value I2_86713 = ({ const Value t199447[] = {TX(9703)}; call(G.s_3757, undefined, t199447, uint32_t(1)); });
(void)({ const Value t199448 = P14_86711; ({ const Value t199449[] = {I2_86713, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t199448, NM(181), SITE(129945), t199449, uint32_t(2)); }); });
(void)({ const Value t199450 = P14_86711; ({ const Value t199451[] = {I2_86713, Value(0.4), TX(1424), Value(0.8)}; invoke(t199450, NM(183), SITE(129946), t199451, uint32_t(4)); }); });
(void)({ const Value t199452 = P14_86711; ({ const Value t199453[] = {({ const Value t199454[] = {TX(9704)}; call(G.s_3757, undefined, t199454, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199452, NM(181), SITE(129947), t199453, uint32_t(3)); }); });
(void)({ const Value t199455 = P14_86711; ({ const Value t199456[] = {({ const Value t199457[] = {TX(9705)}; call(G.s_3757, undefined, t199457, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199455, NM(181), SITE(129948), t199456, uint32_t(3)); }); });
(void)({ const Value t199458 = P14_86711; ({ const Value t199459[] = {({ const Value t199460[] = {TX(9706)}; call(G.s_3757, undefined, t199460, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199458, NM(181), SITE(129949), t199459, uint32_t(2)); }); });
(void)({ const Value t199461 = P14_86711; ({ const Value t199462[] = {({ const Value t199463[] = {TX(9707)}; call(G.s_3757, undefined, t199463, uint32_t(1)); }), TX(1424)}; invoke(t199461, NM(181), SITE(129950), t199462, uint32_t(2)); }); });
{ double i_86714 = 0.0;
for (; (i_86714 < 5.0); (i_86714 = (i_86714 + 1.0))) {
(void)({ const Value t199465 = P14_86711; ({ const Value t199466[] = {({ const Value t199467[] = {Value(((-46.6) + (i_86714 * 1.5))), Value(((-23.4) + (i_86714 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3761, undefined, t199467, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t199465, NM(181), SITE(129951), t199466, uint32_t(3)); }); });
} }
(void)({ const Value t199468 = P14_86711; ({ const Value t199469[] = {({ const Value t199470[] = {TX(9708)}; call(G.s_3757, undefined, t199470, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199468, NM(181), SITE(129952), t199469, uint32_t(2)); }); });
(void)({ const Value t199471 = P14_86711; ({ const Value t199472[] = {({ const Value t199473[] = {TX(9709)}; call(G.s_3757, undefined, t199473, uint32_t(1)); }), TX(1424)}; invoke(t199471, NM(181), SITE(129953), t199472, uint32_t(2)); }); });
(void)({ const Value t199474 = P14_86711; ({ const Value t199475[] = {({ const Value t199476[] = {TX(9710)}; call(G.s_3757, undefined, t199476, uint32_t(1)); }), TX(1424)}; invoke(t199474, NM(181), SITE(129954), t199475, uint32_t(2)); }); });
for (Walk t199477(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t199477.next();) { const Value t199478 = listOf(t199477.now()); Value x_86715 = element(t199478, 0.0); Value y_86716 = element(t199478, 1.0); Value q2_86717 = element(t199478, 2.0);
{
(void)({ const Value t199479 = P14_86711; ({ const Value t199480[] = {({ const Value t199481[] = {x_86715, y_86716, Value(7.1)}; call(G.ring3_3760, undefined, t199481, uint32_t(3)); }), TX(1424)}; invoke(t199479, NM(181), SITE(129955), t199480, uint32_t(2)); }); });
(void)({ const Value t199482 = P14_86711; ({ const Value t199483[] = {({ const Value t199484[] = {x_86715, y_86716, Value(6.8)}; call(G.ring3_3760, undefined, t199484, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t199482, NM(183), SITE(129956), t199483, uint32_t(4)); }); });
(void)({ const Value t199485 = P14_86711; ({ const Value t199486[] = {({ const Value t199487[] = {x_86715, y_86716, Value(4.1)}; call(G.ring3_3760, undefined, t199487, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t199485, NM(183), SITE(129957), t199486, uint32_t(4)); }); });
{ double i_86718 = 0.0;
for (; (i_86718 < 3.0); (i_86718 = (i_86718 + 1.0))) {
{
Value v_86719 = add(q2_86717, Value((i_86718 * 2.094)));
(void)({ const Value t199489 = P14_86711; ({ const Value t199490[] = {glue({TX(1643), x_86715, TX(1), y_86716, TX(2502), add(x_86715, Value((std::cos(num(v_86719)) * 6.4))), TX(1), add(y_86716, Value((std::sin(num(v_86719)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t199489, NM(183), SITE(129958), t199490, uint32_t(4)); }); });
}
} }
(void)({ const Value t199491 = P14_86711; ({ const Value t199492[] = {({ const Value t199493[] = {x_86715, y_86716, Value(1.7)}; call(G.ring3_3760, undefined, t199493, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199491, NM(181), SITE(129959), t199492, uint32_t(2)); }); });
}
}
{ double i_86720 = 0.0;
for (; (i_86720 < 4.0); (i_86720 = (i_86720 + 1.0))) {
(void)({ const Value t199495 = P14_86711; ({ const Value t199496[] = {({ const Value t199497[] = {Value(((-61.6) + (i_86720 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3761, undefined, t199497, uint32_t(5)); }), TX(1424)}; invoke(t199495, NM(181), SITE(129960), t199496, uint32_t(2)); }); });
} }
(void)({ const Value t199498 = P14_86711; ({ const Value t199499[] = {({ const Value t199500[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3761, undefined, t199500, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t199498, NM(183), SITE(129961), t199499, uint32_t(4)); }); });
for (Walk t199501(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t199501.next();) { const Value t199502 = listOf(t199501.now()); Value x_86721 = element(t199502, 0.0); Value y_86722 = element(t199502, 1.0);
{
(void)({ const Value t199503 = P14_86711; ({ const Value t199504[] = {({ const Value t199505[] = {x_86721, y_86722, Value(4.0)}; call(G.ring3_3760, undefined, t199505, uint32_t(3)); }), TX(1424)}; invoke(t199503, NM(181), SITE(129962), t199504, uint32_t(2)); }); });
(void)({ const Value t199506 = P14_86711; ({ const Value t199507[] = {({ const Value t199508[] = {x_86721, y_86722, Value(3.7)}; call(G.ring3_3760, undefined, t199508, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t199506, NM(183), SITE(129963), t199507, uint32_t(4)); }); });
}
}
(void)({ const Value t199509 = P14_86711; ({ const Value t199510[] = {({ const Value t199511[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3761, undefined, t199511, uint32_t(5)); }), TX(1424)}; invoke(t199509, NM(181), SITE(129964), t199510, uint32_t(2)); }); });
(void)({ const Value t199512 = P14_86711; ({ const Value t199513[] = {({ const Value t199514[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3760, undefined, t199514, uint32_t(3)); }), TX(1424)}; invoke(t199512, NM(181), SITE(129965), t199513, uint32_t(2)); }); });
(void)({ const Value t199515 = P14_86711; ({ const Value t199516[] = {({ const Value t199517[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3760, undefined, t199517, uint32_t(3)); }), TX(1424)}; invoke(t199515, NM(181), SITE(129966), t199516, uint32_t(2)); }); });
(void)({ const Value t199518 = P14_86711; ({ const Value t199519[] = {({ const Value t199520[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3760, undefined, t199520, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t199518, NM(183), SITE(129967), t199519, uint32_t(4)); }); });
(void)({ const Value t199521 = P14_86711; ({ const Value t199522[] = {({ const Value t199523[] = {TX(9711)}; call(G.s_3757, undefined, t199523, uint32_t(1)); }), TX(1424)}; invoke(t199521, NM(181), SITE(129968), t199522, uint32_t(2)); }); });
{ double q2_86723 = 0.0;
for (; (q2_86723 < 4.0); (q2_86723 = (q2_86723 + 1.0))) {
(void)({ const Value t199525 = P14_86711; ({ const Value t199526[] = {glue({TX(1643), Value(((-78.6) - (q2_86723 * 0.5))), TX(1), Value(((-30.4) - (q2_86723 * 1.9))), TX(2502), Value(((-83.8) - (q2_86723 * 0.1))), TX(1), Value(((-30.9) - (q2_86723 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t199525, NM(183), SITE(129969), t199526, uint32_t(4)); }); });
} }
(void)({ const Value t199527 = P14_86711; ({ const Value t199528[] = {({ const Value t199529[] = {TX(9712)}; call(G.s_3757, undefined, t199529, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t199527, NM(183), SITE(129970), t199528, uint32_t(4)); }); });
(void)({ const Value t199530 = P14_86711; ({ const Value t199531[] = {({ const Value t199532[] = {TX(9713)}; call(G.s_3757, undefined, t199532, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t199530, NM(183), SITE(129971), t199531, uint32_t(4)); }); });
(void)({ const Value t199533 = P14_86711; ({ const Value t199534[] = {({ const Value t199535[] = {TX(9714)}; call(G.s_3757, undefined, t199535, uint32_t(1)); }), TX(1424)}; invoke(t199533, NM(181), SITE(129972), t199534, uint32_t(2)); }); });
(void)({ const Value t199536 = P14_86711; ({ const Value t199537[] = {({ const Value t199538[] = {TX(9715)}; call(G.s_3757, undefined, t199538, uint32_t(1)); }), TX(1424)}; invoke(t199536, NM(181), SITE(129973), t199537, uint32_t(2)); }); });
(void)({ const Value t199539 = P14_86711; ({ const Value t199540[] = {({ const Value t199541[] = {TX(9716)}; call(G.s_3757, undefined, t199541, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199539, NM(181), SITE(129974), t199540, uint32_t(2)); }); });
return undefined;
}
// tread 121252
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87143 = c[0]; Value r_87144 = c[1]; Value w_87145 = c[2]; Value k_87146 = c[3]; 
Value d_87147 = ({ const Value t201739[] = {Value(((-num(w_87145)) / 2.0)), Value(0.0), w_87145, Value((2.0 * num(r_87144))), Value((num(w_87145) * 0.46))}; call(G.box6_3787, undefined, t201739, uint32_t(5)); });
(void)({ const Value t201740 = P14_87143; ({ const Value t201741[] = {d_87147, TX(2551)}; invoke(t201740, NM(181), SITE(130749), t201741, uint32_t(2)); }); });
(void)({ const Value t201742 = P14_87143; ({ const Value t201743[] = {d_87147, Value(((-num(w_87145)) / 2.0)), Value((num(w_87145) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.25), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.07)}), listed({Value(0.75), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.75)})})}; invoke(t201742, NM(1804), SITE(130750), t201743, uint32_t(4)); }); });
if (truthy(k_87146)) {
{ double y_87148 = 2.4; double n3_87149 = 0.0;
for (; ({ double t201745 = y_87148; (t201745 < ((2.0 * num(r_87144)) - 2.0)); }); (void)(y_87148 = (y_87148 + 4.4)), (n3_87149 = (n3_87149 + 1.0))) {
{
double o_87150 = Jmod(n3_87149, 2.0);
(void)({ const Value t201746 = P14_87143; ({ const Value t201747[] = {({ const Value t201748[] = {Value((truthy(o_87150) ? (num(w_87145) * 0.02) : (num(w_87145) * 0.16))), ({ const Value t201749[] = {Value(y_87148)}; call(G.R_3778, undefined, t201749, uint32_t(1)); }), Value((num(w_87145) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t201748, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t201746, NM(96), SITE(130751), t201747, uint32_t(2)); }); });
(void)({ const Value t201750 = P14_87143; ({ const Value t201751[] = {({ const Value t201752[] = {Value((num(w_87145) * 0.4)), ({ const Value t201753[] = {Value((y_87148 + 1.0))}; call(G.R_3778, undefined, t201753, uint32_t(1)); }), Value((num(w_87145) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t201752, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201750, NM(96), SITE(130752), t201751, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t201754 = P14_87143; ({ const Value t201755[] = {glue({TX(1643), ({ const Value t201756[] = {Value((num(w_87145) * 0.2))}; call(G.R_3778, undefined, t201756, uint32_t(1)); }), TX(1), ({ const Value t201757[] = {Value((num(w_87145) * 0.3))}; call(G.R_3778, undefined, t201757, uint32_t(1)); }), TX(9582), ({ const Value t201758[] = {Value(({ double t201759 = (2.0 * num(r_87144)); (t201759 - (num(w_87145) * 0.3)); }))}; call(G.R_3778, undefined, t201758, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.8)}; invoke(t201754, NM(1805), SITE(130753), t201755, uint32_t(4)); }); });
{ double y_87151 = 5.0;
for (; ({ double t201761 = y_87151; (t201761 < ((2.0 * num(r_87144)) - 5.0)); }); (void)(y_87151 = (y_87151 + 7.0))) {
(void)({ const Value t201762 = P14_87143; ({ const Value t201763[] = {glue({TX(1643), ({ const Value t201764[] = {Value((num(w_87145) * 0.24))}; call(G.R_3778, undefined, t201764, uint32_t(1)); }), TX(1), Value(y_87151), TX(2502), ({ const Value t201765[] = {Value((num(w_87145) * 0.4))}; call(G.R_3778, undefined, t201765, uint32_t(1)); }), TX(1), Value((y_87151 + 3.4))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t201762, NM(1805), SITE(130754), t201763, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// g 127006
Value f15057(double d_88481) { Globals& G = *now_; 
return ({ const Value t212301[] = {glue({TX(2527), Value((61.0 - d_88481)), TX(12130), Value((61.4 - d_88481)), TX(2526), Value((88.0 + d_88481)), TX(1), Value((61.5 - d_88481)), TX(197), Value((90.0 + d_88481)), TX(1), Value((62.6 - d_88481)), TX(197), Value((90.6 + d_88481)), TX(12162), Value((90.4 + d_88481)), TX(12163), Value((90.0 + d_88481)), TX(1), Value((78.6 + d_88481)), TX(197), Value((88.0 + d_88481)), TX(1), Value((79.6 + d_88481)), TX(12133), Value((79.8 + d_88481)), TX(12164), Value((80.6 + d_88481)), TX(9004), Value((80.8 + d_88481)), TX(2557), Value((80.8 + d_88481))})}; call(G.sym_3833, undefined, t212301, uint32_t(1)); });
}
// bonnet 127958
Value w15085(const Call& c) { (void)c;     Value P14_88727 = c[0]; 
Value N8_88728 = TX(12501);
(void)({ const Value t213924 = P14_88727; ({ const Value t213925[] = {N8_88728, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213924, NM(236), SITE(135266), t213925, uint32_t(4)); }); });
(void)({ const Value t213926 = P14_88727; ({ const Value t213927[] = {TX(12502), Value(0.4), TX(2505), Value(0.6)}; invoke(t213926, NM(183), SITE(135267), t213927, uint32_t(4)); }); });
(void)({ const Value t213928 = P14_88727; ({ const Value t213929[] = {TX(12503), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213928, NM(236), SITE(135268), t213929, uint32_t(4)); }); });
(void)({ const Value t213930 = P14_88727; ({ const Value t213931[] = {TX(12504), Value(0.5), TX(1416), Value(0.5)}; invoke(t213930, NM(183), SITE(135269), t213931, uint32_t(4)); }); });
(void)({ const Value t213932 = P14_88727; ({ const Value t213933[] = {TX(12505), TX(1424), Value(0.85)}; invoke(t213932, NM(181), SITE(135270), t213933, uint32_t(3)); }); });
(void)({ const Value t213934 = P14_88727; ({ const Value t213935[] = {TX(12506), Value(1.0), TX(1424), Value(0.95)}; invoke(t213934, NM(183), SITE(135271), t213935, uint32_t(4)); }); });
return undefined;
}
// front 129870
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89178 = c[0]; 
Value T4_89179 = ({ const Value t217599[] = {P14_89178}; call(G.top_3939, undefined, t217599, uint32_t(1)); }); Value S37_89180 = get(get(P14_89178, NM(112), SITE(136567)), NM(1056), SITE(136568));
(void)({ const Value t217600 = P14_89178; ({ const Value t217601[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t217600, NM(539), SITE(136569), t217601, uint32_t(3)); }); });
if (!truthy(get(get(P14_89178, NM(112), SITE(136570)), NM(978), SITE(136571)))) {
{
(void)({ const Value t217602 = P14_89178; ({ const Value t217603[] = {TX(13178), T4_89179}; invoke(t217602, NM(96), SITE(136572), t217603, uint32_t(2)); }); });
Value W8_89188 = TX(13179);
(void)({ const Value t217604 = P14_89178; ({ const Value t217605[] = {W8_89188, TX(1446)}; invoke(t217604, NM(181), SITE(136573), t217605, uint32_t(2)); }); });
(void)({ const Value t217606 = P14_89178; ({ const Value t217607[] = {W8_89188, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t217606, NM(236), SITE(136574), t217607, uint32_t(4)); }); });
}
}
Value H6_89181 = ({ const Value t217608[] = {TX(13180)}; call(G.half2_3782, undefined, t217608, uint32_t(1)); });
(void)({ const Value t217609 = P14_89178; ({ const Value t217610[] = {H6_89181, T4_89179}; invoke(t217609, NM(181), SITE(136575), t217610, uint32_t(2)); }); });
(void)({ const Value t217611 = P14_89178; ({ const Value t217612[] = {H6_89181, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217611, NM(236), SITE(136576), t217612, uint32_t(4)); }); });
(void)({ const Value t217613 = P14_89178; ({ const Value t217614[] = {({ const Value t217615[] = {TX(13181)}; call(G.shut_3784, undefined, t217615, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t217613, NM(96), SITE(136577), t217614, uint32_t(2)); }); });
for (Walk t217616(listed({Value(66.0), Value(72.0), Value(78.0)})); t217616.next();) { Value x_89189 = t217616.now();
(void)({ const Value t217617 = P14_89178; ({ const Value t217618[] = {glue({TX(1643), x_89189, TX(13182)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t217617, NM(1805), SITE(136578), t217618, uint32_t(4)); }); });
}
Value B12_89182 = ({ const Value t217619[] = {TX(13183)}; call(G.half2_3782, undefined, t217619, uint32_t(1)); });
(void)({ const Value t217620 = P14_89178; ({ const Value t217621[] = {B12_89182, T4_89179}; invoke(t217620, NM(181), SITE(136579), t217621, uint32_t(2)); }); });
(void)({ const Value t217622 = P14_89178; ({ const Value t217623[] = {B12_89182, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.02)}), listed({Value(0.62), TX(1575), Value(0.12)}), listed({Value(0.66), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217622, NM(236), SITE(136580), t217623, uint32_t(4)); }); });
(void)({ const Value t217624 = P14_89178; ({ const Value t217625[] = {B12_89182, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.07), TX(1424), Value(0.05)}), listed({Value(0.2), TX(1575), Value(0.05)}), listed({Value(0.36), TX(1424), Value(0.07)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(0.64), TX(1424), Value(0.07)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(0.93), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217624, NM(1804), SITE(136581), t217625, uint32_t(4)); }); });
Value F6_89183 = ({ const Value t217626[] = {TX(13184)}; call(G.half2_3782, undefined, t217626, uint32_t(1)); }); Value g_89184 = ({ const Value t217627[] = {TX(13185)}; call(G.half2_3782, undefined, t217627, uint32_t(1)); });
(void)({ const Value t217628[] = {P14_89178, F6_89183, g_89184, Value(64.0), Value(94.0)}; call(G.pane5_3791, undefined, t217628, uint32_t(5)); });
(void)({ const Value t217629 = P14_89178; ({ const Value t217630[] = {({ const Value t217631[] = {TX(13186)}; call(G.shut_3784, undefined, t217631, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217629, NM(236), SITE(136582), t217630, uint32_t(4)); }); });
(void)({ const Value t217632 = P14_89178; ({ const Value t217633[] = {({ const Value t217634[] = {TX(13187)}; call(G.run4_3785, undefined, t217634, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217632, NM(183), SITE(136583), t217633, uint32_t(4)); }); });
(void)({ const Value t217635 = P14_89178; ({ const Value t217636[] = {({ const Value t217637[] = {TX(13188)}; call(G.run4_3785, undefined, t217637, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217635, NM(183), SITE(136584), t217636, uint32_t(4)); }); });
(void)({ const Value t217638 = P14_89178; ({ const Value t217639[] = {({ const Value t217640[] = {TX(13189)}; call(G.half2_3782, undefined, t217640, uint32_t(1)); }), T4_89179}; invoke(t217638, NM(181), SITE(136585), t217639, uint32_t(2)); }); });
(void)({ const Value t217641 = P14_89178; ({ const Value t217642[] = {({ const Value t217643[] = {TX(13189)}; call(G.half2_3782, undefined, t217643, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217641, NM(236), SITE(136586), t217642, uint32_t(4)); }); });
(void)({ const Value t217644 = P14_89178; ({ const Value t217645[] = {({ const Value t217646[] = {TX(13190)}; call(G.shut_3784, undefined, t217646, uint32_t(1)); }), TX(1424), Value(0.82)}; invoke(t217644, NM(96), SITE(136587), t217645, uint32_t(3)); }); });
for (Walk t217647(listed({Value(1.0), Value((-1.0))})); t217647.next();) { Value s2_89190 = t217647.now();
{
(void)({ const Value t217648 = P14_89178; ({ const Value t217649[] = {({ const Value t217650[] = {glue({Value((num(s2_89190) * 58.0)), TX(13191), Value((num(s2_89190) * 66.0)), TX(13192), Value((num(s2_89190) * 60.0)), TX(13193), Value((num(s2_89190) * 58.0)), TX(13194), Value((num(s2_89190) * 50.0)), TX(13194), Value((num(s2_89190) * 50.0)), TX(13195)})}; call(G.shut_3784, undefined, t217650, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t217648, NM(236), SITE(136588), t217649, uint32_t(4)); }); });
}
}
(void)({ const Value t217651 = P14_89178; ({ const Value t217652[] = {({ const Value t217653[] = {TX(13196)}; call(G.run4_3785, undefined, t217653, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.4)}; invoke(t217651, NM(183), SITE(136589), t217652, uint32_t(4)); }); });
Value C5_89185 = ({ const Value t217654[] = {TX(13197)}; call(G.shut_3784, undefined, t217654, uint32_t(1)); });
(void)({ const Value t217655 = P14_89178; ({ const Value t217656[] = {C5_89185, TX(1446)}; invoke(t217655, NM(96), SITE(136590), t217656, uint32_t(2)); }); });
(void)({ const Value t217657 = P14_89178; ({ const Value t217658[] = {C5_89185, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217657, NM(1806), SITE(136591), t217658, uint32_t(4)); }); });
if (truthy(S37_89180)) {
{
(void)({ const Value t217659 = P14_89178; ({ const Value t217660[] = {({ const Value t217661[] = {TX(13198)}; call(G.run4_3785, undefined, t217661, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217659, NM(1805), SITE(136592), t217660, uint32_t(3)); }); });
(void)({ const Value t217662 = P14_89178; ({ const Value t217663[] = {({ const Value t217664[] = {TX(13199)}; call(G.run4_3785, undefined, t217664, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t217662, NM(1805), SITE(136593), t217663, uint32_t(3)); }); });
(void)({ const Value t217665 = P14_89178; ({ const Value t217666[] = {({ const Value t217667[] = {TX(13200)}; call(G.run4_3785, undefined, t217667, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217665, NM(1805), SITE(136594), t217666, uint32_t(3)); }); });
}
}
Value K_89186 = ({ const Value t217668[] = {TX(13201)}; call(G.shut_3784, undefined, t217668, uint32_t(1)); });
(void)({ const Value t217669 = P14_89178; ({ const Value t217670[] = {K_89186, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t217669, NM(96), SITE(136595), t217670, uint32_t(2)); }); });
(void)({ const Value t217671 = P14_89178; ({ const Value t217672[] = {K_89186, Value(0.5), TX(2505), Value(0.7)}; invoke(t217671, NM(1805), SITE(136596), t217672, uint32_t(4)); }); });
(void)({ const Value t217673 = P14_89178; ({ const Value t217674[] = {K_89186, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.5), TX(1575), Value(0.0)})})}; invoke(t217673, NM(1806), SITE(136597), t217674, uint32_t(4)); }); });
Value L3_89187 = ({ const Value t217675[] = {TX(13202)}; call(G.shut_3784, undefined, t217675, uint32_t(1)); });
(void)({ const Value t217676 = P14_89178; ({ const Value t217677[] = {L3_89187, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t217676, NM(96), SITE(136598), t217677, uint32_t(2)); }); });
(void)({ const Value t217678 = P14_89178; ({ const Value t217679[] = {L3_89187, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217678, NM(1806), SITE(136599), t217679, uint32_t(4)); }); });
for (Walk t217680(listed({Value(71.8), Value(87.0)})); t217680.next();) { Value x_89191 = t217680.now();
{
(void)({ const Value t217681 = P14_89178; ({ const Value t217682[] = {({ const Value t217683[] = {x_89191, Value(39.0), Value(7.0)}; call(G.ov2_3786, undefined, t217683, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t217681, NM(96), SITE(136600), t217682, uint32_t(2)); }); });
(void)({ const Value t217684 = P14_89178; ({ const Value t217685[] = {({ const Value t217686[] = {x_89191, Value(39.0), Value(6.4)}; call(G.ov2_3786, undefined, t217686, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217684, NM(96), SITE(136601), t217685, uint32_t(2)); }); });
(void)({ const Value t217687 = P14_89178; ({ const Value t217688[] = {TX(180), ({ const Value t217689[] = {x_89191, Value(39.0), Value(5.9)}; call(G.ov2_3786, undefined, t217689, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t217687, NM(257), SITE(136602), t217688, uint32_t(3)); }); });
(void)({ const Value t217690 = P14_89178; ({ const Value t217691[] = {({ const Value t217692[] = {x_89191, Value(39.0), Value(5.9)}; call(G.ov2_3786, undefined, t217692, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217690, NM(1806), SITE(136603), t217691, uint32_t(4)); }); });
(void)({ const Value t217693 = P14_89178; ({ const Value t217694[] = {glue({TX(1643), Value((num(x_89191) - 3.0)), TX(13203), x_89191, TX(13204), add(x_89191, Value(3.0)), TX(13205)}), Value(0.25), TX(2532), Value(0.5)}; invoke(t217693, NM(1805), SITE(136604), t217694, uint32_t(4)); }); });
}
}
(void)({ const Value t217695 = P14_89178; ({ const Value t217696[] = {TX(1857), ({ const Value t217697[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t217697, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t217695, NM(257), SITE(136605), t217696, uint32_t(3)); }); });
(void)({ const Value t217698 = P14_89178; ({ const Value t217699[] = {({ const Value t217700[] = {TX(13206)}; call(G.shut_3784, undefined, t217700, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217698, NM(1806), SITE(136606), t217699, uint32_t(4)); }); });
(void)({ const Value t217701 = P14_89178; ({ const Value t217702[] = {L3_89187, Value(0.5), TX(1424), Value(0.85)}; invoke(t217701, NM(1805), SITE(136607), t217702, uint32_t(4)); }); });
(void)({ const Value t217703 = P14_89178; ({ const Value t217704[] = {({ const Value t217705[] = {TX(13207)}; call(G.half2_3782, undefined, t217705, uint32_t(1)); }), T4_89179}; invoke(t217703, NM(181), SITE(136608), t217704, uint32_t(2)); }); });
(void)({ const Value t217706 = P14_89178; ({ const Value t217707[] = {({ const Value t217708[] = {TX(13208)}; call(G.half2_3782, undefined, t217708, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217706, NM(236), SITE(136609), t217707, uint32_t(4)); }); });
(void)({ const Value t217709 = P14_89178; ({ const Value t217710[] = {({ const Value t217711[] = {TX(13209)}; call(G.half2_3782, undefined, t217711, uint32_t(1)); }), TX(1424)}; invoke(t217709, NM(181), SITE(136610), t217710, uint32_t(2)); }); });
(void)({ const Value t217712 = P14_89178; ({ const Value t217713[] = {({ const Value t217714[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3786, undefined, t217714, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t217712, NM(181), SITE(136611), t217713, uint32_t(2)); }); });
(void)({ const Value t217715 = P14_89178; ({ const Value t217716[] = {({ const Value t217717[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3786, undefined, t217717, uint32_t(4)); }), TX(1424)}; invoke(t217715, NM(181), SITE(136612), t217716, uint32_t(2)); }); });
return undefined;
}
// function 131065
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89810 = c[0]; Value b_89811 = c[1]; 
return ({ const Value t219599[] = {a2_89810, b_89811}; call(G.add9_3975, undefined, t219599, uint32_t(2)); });
}
// warbird 131126
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89899 = c[0]; const Value t219730 = c[1]; needObject(t219730); Value top2_89900 = get(t219730, NM(13), SITE(137207)); Value tail3_89901 = c[2]; 
Value z0_89902 = ({ const Value t219731[] = {Value(2.32), tail3_89901}; call(G.at9_3982, undefined, t219731, uint32_t(2)); }); Value z1_89903 = ({ const Value t219732[] = {Value(3.86), tail3_89901}; call(G.at9_3982, undefined, t219732, uint32_t(2)); }); double n3_89904 = 8.0; Value edge5_89905 = ({ const Value t219733 = global(NM(154), SITE(137208)); ({ const Value t219734[] = {made(SHAPE(11), {Value((n3_89904 + 1.0))}), Value(function(w15296, "", 2, {z0_89902, z1_89903, Value(n3_89904)}, 2))}; invoke(t219733, NM(100), SITE(137209), t219734, uint32_t(2)); }); });
(void)({ const Value t219735 = s2_89899; ({ const Value t219736[] = {({ const Value t219737 = edge5_89905; ({ const Value t219738[] = {Value(function(w15297, "", 1, {top2_89900}, 2))}; invoke(t219737, NM(16), SITE(137210), t219738, uint32_t(1)); }); }), TX(1416)}; invoke(t219735, NM(3248), SITE(137211), t219736, uint32_t(2)); }); });
for (Walk t219739(listed({Value((-1.0)), Value(1.0)})); t219739.next();) { Value d_89909 = t219739.now();
{
double C5_89910 = std::cos((M_PI / 6.0)); double S37_89911 = std::sin((M_PI / 6.0));
Value a2_89914 = ({ const Value t219740[] = {Value(2.38), tail3_89901}; call(G.at9_3982, undefined, t219740, uint32_t(2)); }); Value b_89915 = ({ const Value t219741[] = {Value(3.81), tail3_89901}; call(G.at9_3982, undefined, t219741, uint32_t(2)); });
(void)({ const Value t219742 = s2_89899; ({ const Value t219743[] = {listed({f15299(a2_89914, 0.86, d_89909, C5_89910, S37_89911), f15299(add(a2_89914, Value(5.0)), 1.0, d_89909, C5_89910, S37_89911), f15299(Value((num(b_89915) - 5.0)), 1.0, d_89909, C5_89910, S37_89911), f15299(b_89915, 0.86, d_89909, C5_89910, S37_89911)}), TX(13376)}; invoke(t219742, NM(3248), SITE(137212), t219743, uint32_t(2)); }); });
{ double i_89923 = 0.0;
for (; (i_89923 < 9.0); (i_89923 = (i_89923 + 1.0))) {
for (Walk t219745(listed({Value((-1.0)), Value(1.0)})); t219745.next();) { Value e_89924 = t219745.now();
{
Value p_89925 = ({ double t219747 = (num(e_89924) * 10.4); f15298(t219747, Value(1.2), ({ Value t219746 = add(a2_89914, Value(6.0)); add(t219746, Value((i_89923 * 16.3))); }), d_89909, C5_89910, S37_89911); }); Value q2_89926 = ({ double t219749 = (num(e_89924) * 12.0); f15298(t219749, Value(1.2), ({ Value t219748 = add(a2_89914, Value(6.0)); add(t219748, Value((i_89923 * 16.3))); }), d_89909, C5_89910, S37_89911); });
(void)({ const Value t219750 = s2_89899; ({ const Value t219751[] = {listed({p_89925, q2_89926}), Value(1.0), TX(2549), made(SHAPE(959), {Value(6.0)})}; invoke(t219750, NM(715), SITE(137213), t219751, uint32_t(4)); }); });
}
}
} }
{ double i_89927 = 0.0;
for (; (i_89927 < 6.0); (i_89927 = (i_89927 + 1.0))) {
{
Value z_89928 = ({ const Value t219753[] = {Value((2.52 + (i_89927 * 0.228))), tail3_89901}; call(G.at9_3982, undefined, t219753, uint32_t(2)); });
(void)({ const Value t219754 = s2_89899; ({ const Value t219755[] = {listed({listed({Value((num(d_89909) * 33.0)), Value(88.0), add(z_89928, Value(6.0))}), listed({Value((num(d_89909) * 41.0)), Value(92.5), add(z_89928, Value(4.0))}), listed({Value((num(d_89909) * 46.0)), Value(98.0), Value((num(z_89928) - 1.5))}), listed({Value((num(d_89909) * 48.5)), Value(102.0), Value((num(z_89928) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2757), made(SHAPE(2111), {TX(1416)})}; invoke(t219754, NM(715), SITE(137214), t219755, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219756 = s2_89899; ({ const Value t219757[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t219758[] = {Value(2.42), tail3_89901}; call(G.at9_3982, undefined, t219758, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t219759[] = {Value(3.76), tail3_89901}; call(G.at9_3982, undefined, t219759, uint32_t(2)); })})}), Value(6.5), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219756, NM(715), SITE(137215), t219757, uint32_t(4)); }); });
{ double i_89929 = 0.0;
for (; (i_89929 < 3.0); (i_89929 = (i_89929 + 1.0))) {
(void)({ const Value t219761 = s2_89899; ({ const Value t219762[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t219763[] = {Value((2.65 + (i_89929 * 0.456))), tail3_89901}; call(G.at9_3982, undefined, t219763, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t219764[] = {Value((2.65 + (i_89929 * 0.456))), tail3_89901}; call(G.at9_3982, undefined, t219764, uint32_t(2)); })})}), Value(4.0), TX(151), made(SHAPE(959), {Value(8.0)})}; invoke(t219761, NM(715), SITE(137216), t219762, uint32_t(4)); }); });
} }
return undefined;
}
// zz 131178
double f15306(Value u_89968) { 
return ((-20.0) - (num(u_89968) * 100.0));
}
// air 131380
Value f15329(Value o_90045, Value F6_90043) { 
for (Keys t219947(F6_90043); t219947.next();) { Value k_90046 = t219947.now();
(void)({ const Value t219948 = element(F6_90043, k_90046); put(o_90045, k_90046, t219948); t219948; });
}
return o_90045;
}
Value w15329(const Call& c) { (void)c; const Value F6_90043 = c.fn->held_()[0]; return Value(f15329(c[0], F6_90043)); }
// constructor 132658
Value w15462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221722 = construct(global(NM(396), SITE(138899)), nullptr, uint32_t(0)); set(self, NM(183), t221722, SITE(138900)); t221722; });
(void)({ const Value t221723 = null; set(self, NM(53), t221723, SITE(138901)); t221723; });
(void)({ const double t221724 = 0.0; set(self, NM(123), Value(t221724), SITE(138902)); t221724; });
return self;
}
// ours 132711
Value w15469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90781 = c[0]; Value st4_90782 = c[1]; Value s2_90783 = c[2]; Value ux_90784 = c[3]; Value uz_90785 = c[4]; 
Value v_90786 = ({ const Value t221813[] = {({ const Value t221814 = get(st4_90782, NM(167), SITE(139016)); truthy(t221814) ? t221814 : Value(0.0); })}; call(G.abs11_4038, undefined, t221813, uint32_t(1)); });
if ((less(v_90786, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(139017))))) {
return Value(0.0);
}
Value X_90787 = ({ Value t221815 = get(get(self, NM(53), SITE(139018)), NM(77), SITE(139019)); add(t221815, get(q2_90781, NM(7), SITE(139020))); }); Value len2_90788 = ({ const Value t221816 = get(st4_90782, NM(58), SITE(139021)); truthy(t221816) ? t221816 : Value(4.5); }); Value on13_90789 = Value(function(w15470, "on13", 2, {s2_90783, st4_90782, len2_90788, v_90786, self}, 2));
return Value((truthy(({ const Value t221820[] = {X_90787, get(q2_90781, NM(112), SITE(139023))}; call(on13_90789, undefined, t221820, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t221819 = ux_90784; truthy(t221819) ? t221819 : uz_90785; })) ? (truthy(({ const Value t221817[] = {add(X_90787, Value((num(ux_90784) * 0.5))), ({ Value t221818 = get(q2_90781, NM(112), SITE(139022)); add(t221818, Value((num(uz_90785) * 0.5))); })}; call(on13_90789, undefined, t221817, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// function 133277
Value w15502(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91023 = c.fn->held_()[0]; const bool still12_91022 = truthy(c.fn->held_()[1]); const Value o_91017 = c.fn->held_()[2]; const Value t_90988 = c.fn->held_()[3]; const Value i_91016 = c.fn->held_()[4]; const Value l_90989 = c.fn->held_()[5]; const Value s2_90985 = c.fn->held_()[6]; const Value H6_90991 = c.fn->held_()[7]; const Value lie2_91024 = c.fn->held_()[8]; const Value w_90987 = c.fn->held_()[9];  Value p_91025 = c[0]; Value n3_91026 = c[1]; 
Value q2_91027 = ({ const Value t222646 = element(st4_91023, n3_91026); truthy(t222646) ? t222646 : element(st4_91023, 0.0); }); Value X_91028 = (still12_91022 ? get(o_91017, NM(77), SITE(139802)) : ({ Value t222647 = get(q2_91027, NM(83), SITE(139803)); add(t222647, (truthy(get(o_91017, NM(1393), SITE(139805))) ? Value(0.0) : get(p_91025, NM(553), SITE(139804)))); })); Value at14_91029 = ({ const Value t222648 = t_90988; ({ const Value t222649[] = {X_91028, Value(object())}; invoke(t222648, NM(53), SITE(139806), t222649, uint32_t(2)); }); }); Value y_91030 = (still12_91022 ? get(o_91017, NM(854), SITE(139807)) : ({ const Value t222650[] = {Value((num(X_91028) - num(get(i_91016, NM(77), SITE(139808))))), get(o_91017, NM(854), SITE(139809))}; call(G.lat_1007, undefined, t222650, uint32_t(2)); }));
(void)({ const Value t222651 = l_90989; ({ const Value t222652[] = {made(SHAPE(2151), {o_91017, p_91025, n3_91026, Value((num(X_91028) - num(s2_90985))), ({ Value t222653 = get(at14_91029, NM(7), SITE(139810)); add(t222653, Value((std::cos(num(get(at14_91029, NM(95), SITE(139811)))) * num(y_91030)))); }), (still12_91022 ? f15496(get(o_91017, NM(77), SITE(139812)), w_90987) : ({ Value t222655 = get(q2_91027, NM(182), SITE(139813)); add(t222655, Value(({ double t222654 = (num(X_91028) - num(get(q2_91027, NM(83), SITE(139814)))); (t222654 * std::tan(num(get(q2_91027, NM(95), SITE(139815))))); }))); })), ({ Value t222656 = get(at14_91029, NM(108), SITE(139816)); add(t222656, Value((std::sin(num(get(at14_91029, NM(95), SITE(139817)))) * num(y_91030)))); }), ({ Value t222658 = add(get(at14_91029, NM(95), SITE(139818)), lie2_91024); add(t222658, ({ const Value t222657 = get(o_91017, NM(602), SITE(139819)); truthy(t222657) ? t222657 : Value(0.0); })); }), (still12_91022 ? Value(0.0) : get(q2_91027, NM(95), SITE(139820))), Value(0.0)})}; invoke(t222651, NM(2), SITE(139821), t222652, uint32_t(1)); }); });
return undefined;
}
// function 133283
Value w15503(const Call& c) { (void)c;     Value a2_91031 = c[0]; Value b_91032 = c[1]; 
return Value(({ Value t222659 = get(b_91032, NM(217), SITE(139822)); (num(t222659) - num(get(a2_91031, NM(217), SITE(139823)))); }));
}
// function 134067
Value w15578(const Call& c) { (void)c;   const double q2_91449 = num(c.fn->held_()[0]);  Value k_91451 = c[0]; 
return Value((num(k_91451) * q2_91449));
}
// door 135195
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92224 = c[0]; 
(void)({ const Value t225645 = D9_92224; ({ const Value t225646[] = {TX(13462), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t225645, NM(183), SITE(142252), t225646, uint32_t(4)); }); });
(void)({ const Value t225647 = D9_92224; ({ const Value t225648[] = {({ const Value t225649 = D9_92224; ({ const Value t225650[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225649, NM(82), SITE(142253), t225650, uint32_t(5)); }); }), TX(1424)}; invoke(t225647, NM(181), SITE(142254), t225648, uint32_t(2)); }); });
(void)({ const Value t225651 = D9_92224; ({ const Value t225652[] = {({ const Value t225653 = D9_92224; ({ const Value t225654[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225653, NM(82), SITE(142255), t225654, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t225651, NM(47), SITE(142256), t225652, uint32_t(4)); }); });
(void)({ const Value t225655 = D9_92224; ({ const Value t225656[] = {({ const Value t225657 = D9_92224; ({ const Value t225658[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t225657, NM(82), SITE(142257), t225658, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t225655, NM(181), SITE(142258), t225656, uint32_t(4)); }); });
{ double h4_92227 = 8.6;
for (; (h4_92227 < 17.0); (void)(h4_92227 = (h4_92227 + 1.5))) {
(void)({ const Value t225660 = D9_92224; ({ const Value t225661[] = {listed({listed({Value(2.0), Value(h4_92227)}), listed({Value(11.4), Value(h4_92227)})}), Value(0.45), TX(1424), Value(0.8)}; invoke(t225660, NM(183), SITE(142259), t225661, uint32_t(4)); }); });
} }
Value I2_92225 = TX(13466);
(void)({ const Value t225662 = D9_92224; ({ const Value t225663[] = {I2_92225, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t225662, NM(181), SITE(142260), t225663, uint32_t(2)); }); });
(void)({ const Value t225664 = D9_92224; ({ const Value t225665[] = {I2_92225, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225664, NM(236), SITE(142261), t225665, uint32_t(2)); }); });
(void)({ const Value t225666 = D9_92224; ({ const Value t225667[] = {I2_92225, Value(0.35), TX(1424), Value(0.7)}; invoke(t225666, NM(47), SITE(142262), t225667, uint32_t(4)); }); });
(void)({ const Value t225668 = D9_92224; ({ const Value t225669[] = {TX(13467), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t225668, NM(181), SITE(142263), t225669, uint32_t(4)); }); });
(void)({ const Value t225670 = D9_92224; ({ const Value t225671[] = {TX(13468), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t225670, NM(183), SITE(142264), t225671, uint32_t(5)); }); });
Value C5_92226 = TX(13469);
(void)({ const Value t225672 = D9_92224; ({ const Value t225673[] = {C5_92226, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t225672, NM(181), SITE(142265), t225673, uint32_t(2)); }); });
(void)({ const Value t225674 = D9_92224; ({ const Value t225675[] = {C5_92226, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225674, NM(236), SITE(142266), t225675, uint32_t(2)); }); });
(void)({ const Value t225676 = D9_92224; ({ const Value t225677[] = {TX(13470), Value(0.4), TX(1424), Value(0.8)}; invoke(t225676, NM(183), SITE(142267), t225677, uint32_t(4)); }); });
(void)({ const Value t225678[] = {D9_92224, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4130, undefined, t225678, uint32_t(4)); });
return undefined;
}
// quiet 136679
Value w15806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t227439 = G.ADDED_193; element(t227439, ({ Value t227437; t227437 = ({ const Value t227438 = get(self, NM(930), SITE(143131)); if (t227438.none()) goto L227436; get(t227438, NM(110), SITE(143132)); }); L227436: t227437; })); })));
}
// sweep 137834
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value o_93036 = c[0]; Value u_93037 = c[1]; 
(void)({ const Value t228622[] = {o_93036, Value((G.STAND2_4228 - 0.05)), Value(20.0), Value(24.0), TX(13721), TX(919)}; call(G.pose2_4244, undefined, t228622, uint32_t(6)); });
double s2_93038 = std::sin(((num(u_93037) * G.TAU62_4201) * 0.7));
(void)({ const Value t228623 = o_93036; const Value t228624 = Value(9.0); const Value t228625 = element(t228623, t228624); const Value t228626 = add(t228625, Value((0.12 * s2_93038))); put(t228623, t228624, t228626); t228626; });
(void)({ const Value t228627 = o_93036; const Value t228628 = Value(11.0); const Value t228629 = element(t228627, t228628); const Value t228630 = add(t228629, Value((0.1 * s2_93038))); put(t228627, t228628, t228630); t228630; });
(void)({ const double t228631 = 0.18; put(o_93036, Value(3.0), Value(t228631)); t228631; });
(void)({ const double t228632 = (-0.16); put(o_93036, Value(6.0), Value(t228632)); t228632; });
return undefined;
}
// helmOff 137850
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value o_93042 = c[0]; Value u_93043 = c[1]; Value d_93044 = c[2]; 
Value s2_93045 = ({ const Value t228650[] = {Value(((num(u_93043) / num(d_93044)) * 2.0))}; call(G.ease9_4208, undefined, t228650, uint32_t(1)); }); Value e_93046 = ({ const Value t228651[] = {Value((((num(u_93043) / num(d_93044)) * 2.0) - 1.0))}; call(G.ease9_4208, undefined, t228651, uint32_t(1)); });
(void)({ const Value t228652[] = {o_93042, Value(G.STAND2_4228), Value((4.0 * (1.0 - num(e_93046)))), Value(({ double t228653 = (12.0 * num(s2_93045)); (t228653 * (1.0 - num(e_93046))); })), TX(46), TX(46)}; call(G.pose2_4244, undefined, t228652, uint32_t(6)); });
{ double h4_93047 = 9.0;
for (; (h4_93047 < 13.0); (void)(h4_93047 = (h4_93047 + 2.0))) {
{
(void)({ double t228657 = h4_93047; ({ const Value t228656 = ({ const Value t228655[] = {element(o_93042, h4_93047), Value(0.24), e_93046}; call(G.mix13_4207, undefined, t228655, uint32_t(3)); }); put(o_93042, Value(t228657), t228656); t228656; }); });
(void)({ double t228661 = (h4_93047 + 1.0); ({ const Value t228660 = ({ const Value t228658[] = {({ Value t228659 = element(o_93042, (h4_93047 + 1.0)); add(t228659, Value((0.08 * num(s2_93045)))); }), Value((-0.3)), e_93046}; call(G.mix13_4207, undefined, t228658, uint32_t(3)); }); put(o_93042, Value(t228661), t228660); t228660; }); });
}
} }
return undefined;
}
// piece 139543
Value w16021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93675 = c[0]; Value ox_93676 = c[1]; Value y_93677 = c[2]; Value k_93678 = c[3]; Value o_93679 = c[4]; Value a2_93680 = c[5]; Value b_93681 = c[6]; Value a22_93682 = c[7]; Value b2_93683 = c[8]; Value y02_93684 = c[9]; Value y12_93685 = c[10]; Value h0_93686 = c[11]; Value h1_93687 = c[12]; 
if (((num(b_93681) - num(a2_93680)) < 0.01)) {
return undefined;
}
double sx_93688 = ({ double t230969 = (num(b2_93683) - num(a22_93682)); (t230969 / (num(b_93681) - num(a2_93680))); }); double sh3_93689 = ({ double t230970 = (-(num(h1_93687) - num(h0_93686))); (t230970 / (num(b_93681) - num(a2_93680))); }); Value A3_93690 = add(ox_93676, Value((num(a2_93680) * num(k_93678))));
(void)({ const Value t230971 = x_93675; invoke(t230971, NM(31), SITE(146048), nullptr, uint32_t(0)); });
(void)({ const Value t230972 = x_93675; ({ const Value t230973[] = {Value(sx_93688), Value(sh3_93689), Value(0.0), Value(1.0), Value(({ Value t230974 = add(ox_93676, Value((num(a22_93682) * num(k_93678)))); (num(t230974) - (num(A3_93690) * sx_93688)); })), Value(({ double t230975 = ((-num(h0_93686)) * num(k_93678)); (t230975 - (num(A3_93690) * sh3_93689)); }))}; invoke(t230972, NM(1499), SITE(146049), t230973, uint32_t(6)); }); });
(void)({ const Value t230976 = x_93675; invoke(t230976, NM(159), SITE(146050), nullptr, uint32_t(0)); });
(void)({ const Value t230977 = x_93675; ({ const Value t230978[] = {Value((num(A3_93690) - 0.6)), Value((num(y_93677) - (num(y12_93685) * num(k_93678)))), Value((((num(b_93681) - num(a2_93680)) * num(k_93678)) + 1.2)), Value(({ double t230979 = ((num(y12_93685) - num(y02_93684)) * num(k_93678)); (t230979 + (truthy(y02_93684) ? 0.6 : 6.0)); }))}; invoke(t230977, NM(214), SITE(146051), t230978, uint32_t(4)); }); });
(void)({ const Value t230980 = x_93675; invoke(t230980, NM(290), SITE(146052), nullptr, uint32_t(0)); });
(void)f1633(x_93675, get(self, NM(110), SITE(146053)), ox_93676, y_93677, k_93678, o_93679);
(void)({ const Value t230981 = x_93675; invoke(t230981, NM(38), SITE(146054), nullptr, uint32_t(0)); });
return undefined;
}
// function 140184
Value w16065(const Call& c) { (void)c;   const Value t_94019 = c.fn->held_()[0];  Value i_94020 = c[0]; 
return ({ const Value t231884 = ({ const Value t231882 = Value(Jmin(255.0, (Jround((num(({ const Value t231879[] = {({ const Value t231880 = t_94019; ({ const Value t231881[] = {i_94020, add(i_94020, Value(2.0))}; invoke(t231880, NM(211), SITE(146807), t231881, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146806)), undefined, t231879, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t231883[] = {Value(16.0)}; invoke(t231882, NM(986), SITE(146808), t231883, uint32_t(1)); }); }); ({ const Value t231885[] = {Value(2.0), TX(10)}; invoke(t231884, NM(987), SITE(146809), t231885, uint32_t(2)); }); });
}
// function 140342
Value w16081(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94081 = c.fn->held_()[0];  Value i_94085 = c[0]; 
return Value(((num(({ const Value t232102[] = {add(Value((num(n3_94081) * 7.0)), i_94085)}; call(G.rand_4288, undefined, t232102, uint32_t(1)); })) * 2.0) - 1.0));
}
// down 141032
Value w16128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2285), SITE(147848)))) {
{
(void)({ const Value t233006 = get(self, NM(2285), SITE(147849)); invoke(t233006, NM(2375), SITE(147850), nullptr, uint32_t(0)); });
(void)({ const Value t233007 = null; set(self, NM(2285), t233007, SITE(147851)); t233007; });
}
}
if (truthy(get(self, NM(479), SITE(147852)))) {
{
(void)({ const Value t233008 = TX(2); set(get(get(self, NM(479), SITE(147853)), NM(22), SITE(147854)), NM(3510), t233008, SITE(147855)); t233008; });
(void)({ const Value t233009 = null; set(self, NM(479), t233009, SITE(147856)); t233009; });
}
}
return undefined;
}
// brow 141095
Value w16141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94559 = c[0]; Value r_94560 = c[1]; 
return (truthy(get(self, NM(2404), SITE(147929))) ? ({ const Value t233086 = ({ const Value t233085 = get(get(self, NM(1451), SITE(147925)), NM(3402), SITE(147926)); truthy(t233085) ? t233085 : Value(array()); }); ({ const Value t233087[] = {Value(function(w16142, "", 2, {r_94560, l_94559}, 2)), ({ const Value t233088 = self; ({ const Value t233089[] = {l_94559, r_94560}; invoke(t233088, NM(249), SITE(147927), t233089, uint32_t(2)); }); })}; invoke(t233086, NM(498), SITE(147928), t233087, uint32_t(2)); }); }) : Value(9999.0));
}
// paint 141357
Value w16177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94704 = c[0]; Value rival_94705 = c[1]; Value dt_94706 = c[2]; 
if (truthy(({ const bool t233549 = !truthy(get(self, NM(1475), SITE(148443))); !t233549 ? Value(t233549) : ({ const Value t233544 = get(get(self, NM(77), SITE(148444)), NM(480), SITE(148445)); ({ const Value t233545[] = {({ const Value t233546 = G.TICK_206; invoke(t233546, NM(53), SITE(148446), nullptr, uint32_t(0)); }), ({ const Value t233548 = get(t_94704, NM(1402), SITE(148447)); !t233548.none() ? t233548 : Value((num(({ const Value t233547 = get(t_94704, NM(1830), SITE(148448)); truthy(t233547) ? t233547 : Value(0.0); })) / 3.6)); })}; invoke(t233544, NM(397), SITE(148449), t233545, uint32_t(2)); }); }); }))) {
(void)({ const Value t233550 = get(self, NM(77), SITE(148450)); invoke(t233550, NM(2461), SITE(148451), nullptr, uint32_t(0)); });
}
{
Value A3_94749 = get(self, NM(490), SITE(148452)); Value B12_94750 = get(get(global(NM(5), SITE(148453)), NM(6), SITE(148454)), NM(18), SITE(148455));
(void)({ const Value t233551 = G.EYE_75; const Value t233553 = get(t233551, NM(32), SITE(148456)); const Value t233554 = add(t233553, Value(((truthy(({ const Value t233561 = A3_94749; !truthy(t233561) ? t233561 : Value(!truthy(({ const Value t233559 = B12_94750; ({ const Value t233560[] = {TX(2448)}; invoke(t233559, NM(2345), SITE(148459), t233560, uint32_t(1)); }); }))); })) ? ({ Value t233558 = ({ const Value t233555[] = {Value((((num(({ Value t233557 = ({ Value t233556 = element(A3_94749, 0.0); add(t233556, element(A3_94749, 1.0)); }); add(t233557, element(A3_94749, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp21_4304, undefined, t233555, uint32_t(1)); }); (num(t233558) - num(get(G.EYE_75, NM(32), SITE(148457)))); }) : (-num(get(G.EYE_75, NM(32), SITE(148458))))) * 0.06))); set(t233551, NM(32), t233554, SITE(148460)); t233554; });
Value on14_94751 = ({ const Value t233562 = B12_94750; ({ const Value t233563[] = {TX(1428)}; invoke(t233562, NM(2345), SITE(148461), t233563, uint32_t(1)); }); });
if ((truthy(on14_94751) ? less(get(G.EYE_75, NM(32), SITE(148462)), Value(0.35), 0) : less(get(G.EYE_75, NM(32), SITE(148463)), Value(0.65), 1))) {
(void)({ const Value t233564 = B12_94750; ({ const Value t233565[] = {TX(1428), Value(!truthy(on14_94751))}; invoke(t233564, NM(19), SITE(148464), t233565, uint32_t(2)); }); });
}
}
Value x_94707 = ({ const Value t233566 = get(self, NM(77), SITE(148465)); invoke(t233566, NM(1188), SITE(148466), nullptr, uint32_t(0)); });
if ((!truthy(x_94707) || !truthy(get(self, NM(1433), SITE(148467))))) {
return undefined;
}
const Value t233567 = get(self, NM(77), SITE(148468)); needObject(t233567); Value w_94708 = get(t233567, NM(4), SITE(148469)); Value h4_94709 = get(t233567, NM(182), SITE(148470)); Value FIN_94710 = get(get(self, NM(1433), SITE(148471)), NM(1704), SITE(148472)); Value end_94711 = add(FIN_94710, get(get(self, NM(1433), SITE(148473)), NM(1863), SITE(148474))); Value pos_94712 = ({ const Value t233568 = get(t_94704, NM(1755), SITE(148475)); truthy(t233568) ? t233568 : Value(0.0); }); Value f3_94713 = ({ const Value t233569 = self; invoke(t233569, NM(268), SITE(148476), nullptr, uint32_t(0)); }); Value wide4_94714 = get(f3_94713, NM(299), SITE(148477)); Value menus_94715 = ({ const Value t233574 = ({ const Value t233570 = get(get(global(NM(5), SITE(148478)), NM(6), SITE(148479)), NM(18), SITE(148480)); ({ const Value t233571[] = {TX(5017)}; invoke(t233570, NM(2345), SITE(148481), t233571, uint32_t(1)); }); }); truthy(t233574) ? t233574 : Value(!truthy(({ const Value t233572 = get(get(global(NM(5), SITE(148482)), NM(6), SITE(148483)), NM(18), SITE(148484)); ({ const Value t233573[] = {TX(4885)}; invoke(t233572, NM(2345), SITE(148485), t233573, uint32_t(1)); }); }))); }); bool over21_94716 = (!truthy(wide4_94714) && less(get(f3_94713, NM(13), SITE(148486)), Value(0.0), 1)); double mapH_94717 = (truthy(wide4_94714) ? 48.0 : (less(get(G.HUD_63, NM(218), SITE(148487)), Value(1.0), 1) ? 0.0 : (over21_94716 ? 50.0 : Jmin(58.0, (num(h4_94709) * 0.34))))); Value menu_94718 = ({ const Value t233575 = wide4_94714; !truthy(t233575) ? t233575 : menus_94715; }); Value veil4_94719 = ({ const Value t233579 = (({ Value t233578 = get(self, NM(836), SITE(148490)); equal(t233578, ({ 0.0; undefined; })); }) ? Value(num(menus_94715)) : ({ Value t233577 = get(self, NM(836), SITE(148488)); add(t233577, Value(({ double t233576 = (num(menus_94715) - num(get(self, NM(836), SITE(148489)))); (t233576 * Jmin(1.0, (num(dt_94706) * 6.0))); }))); })); set(self, NM(836), t233579, SITE(148491)); t233579; }); Value roof4_94720 = ({ const Value t233584 = ({ const Value t233581 = ({ const bool t233580 = over21_94716; !t233580 ? Value(t233580) : Value(mapH_94717); }); !truthy(t233581) ? t233581 : Value(!truthy(get(f3_94713, NM(1972), SITE(148492)))); }); !truthy(t233584) ? t233584 : ({ const Value t233582 = get(get(global(NM(5), SITE(148493)), NM(6), SITE(148494)), NM(18), SITE(148495)); ({ const Value t233583[] = {TX(4824)}; invoke(t233582, NM(2345), SITE(148496), t233583, uint32_t(1)); }); }); }); double crown3_94721 = (over21_94716 ? ({ Value t233585 = get(f3_94713, NM(13), SITE(148497)); (num(t233585) - num((truthy(roof4_94720) ? add(get(f3_94713, NM(1380), SITE(148498)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_94722 = ({ const Value t233592 = ({ const Value t233587 = ({ const Value t233586 = wide4_94714; !truthy(t233586) ? t233586 : Value(!truthy(get(f3_94713, NM(553), SITE(148499)))); }); !truthy(t233587) ? t233587 : get(self, NM(1701), SITE(148500)); }); !truthy(t233592) ? t233592 : Value(equal(({ Value t233589; t233589 = get(({ const Value t233590 = self; const Value t233591 = get(t233590, NM(3526), SITE(148501)); if (t233591.none()) goto L233588; call(t233591, t233590, nullptr, uint32_t(0)); }), NM(1343), SITE(148502)); L233588: t233589; }), Value(0.0))); }); Value map_94723 = Value(function(w16178, "map", 0, {roof4_94720, Value(over21_94716), Value(mapH_94717), h4_94709, Value(crown3_94721), menu_94718, wide4_94714, t_94704, x_94707, w_94708, f3_94713, rival_94705, end_94711, FIN_94710, side7_94722, self}, 2));
(void)({ Value t233598 = (!truthy(wide4_94714) ? null : (truthy(({ const bool t233597 = less(get(G.HUD_63, NM(218), SITE(148515)), Value(2.0), 1); !t233597 ? Value(t233597) : get(f3_94713, NM(371), SITE(148516)); })) ? ({ const Value t233593 = self; ({ const Value t233594[] = {get(f3_94713, NM(183), SITE(148503)), Value((num(w_94708) - num(get(f3_94713, NM(126), SITE(148504))))), Value((num(h4_94709) - 12.0)), get(f3_94713, NM(553), SITE(148505))}; invoke(t233593, NM(48), SITE(148506), t233594, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(218), SITE(148514)), Value(2.0), 1) ? made(SHAPE(2240), {Value((num(w_94708) * 0.25)), Value((num(w_94708) * 0.5)), Value((num(h4_94709) - num((truthy(get(f3_94713, NM(1972), SITE(148508))) ? Value(12.0) : get(f3_94713, NM(967), SITE(148507))))))}) : ({ const Value t233595 = self; ({ const Value t233596[] = {get(f3_94713, NM(183), SITE(148509)), Value((num(w_94708) - num(get(f3_94713, NM(126), SITE(148510))))), Value((num(h4_94709) - num(get(f3_94713, NM(967), SITE(148511))))), get(f3_94713, NM(553), SITE(148512))}; invoke(t233595, NM(48), SITE(148513), t233596, uint32_t(4)); }); })))); f2(t233598, get(get(self, NM(77), SITE(148517)), NM(324), SITE(148518))); });
if ((!truthy(wide4_94714) && !over21_94716)) {
(void)call(map_94723, undefined, nullptr, uint32_t(0));
}
Value top2_94724 = (truthy(wide4_94714) ? Value(4.0) : (over21_94716 ? add(get(f3_94713, NM(13), SITE(148519)), Value((truthy(mapH_94717) ? 68.0 : 16.0))) : Value((mapH_94717 + 10.0)))); double high4_94725 = (over21_94716 ? 0.0 : (num(top2_94724) - 4.0)); double H6_94726 = (num(h4_94709) - num(top2_94724)); Value tall2_94727 = ({ const Value t233599 = wide4_94714; truthy(t233599) ? t233599 : Value((H6_94726 > 230.0)); }); Value sky2_94728 = (truthy(wide4_94714) ? get(f3_94713, NM(13), SITE(148520)) : (over21_94716 ? Value(((crown3_94721 + mapH_94717) + 8.0)) : top2_94724)); double k0_94729 = ({ Value t233602 = (truthy(wide4_94714) ? ({ const Value t233600[] = {Value((num(w_94708) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4304, undefined, t233600, uint32_t(3)); }) : Value((truthy(tall2_94727) ? 17.0 : (less(w_94708, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t233602), (((H6_94726 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t233601 = G.ART_1315; element(t233601, get(self, NM(56), SITE(148521))); }), NM(40), SITE(148522)))))); }); Value sc_94730 = get(self, NM(1989), SITE(148523)); bool on13_94731 = less(get(sc_94730, NM(422), SITE(148524)), Value(0.0), 1);
(void)({ const Value t233603 = sc_94730; ({ const Value t233604[] = {t_94704, dt_94706, pos_94712}; invoke(t233603, NM(397), SITE(148525), t233604, uint32_t(3)); }); });
Value cam_94732 = ({ const Value t233605 = self; ({ const Value t233606[] = {({ const Value t233607 = sc_94730; invoke(t233607, NM(1405), SITE(148526), nullptr, uint32_t(0)); }), t_94704, dt_94706, w_94708, Value(k0_94729)}; invoke(t233605, NM(3527), SITE(148527), t233606, uint32_t(5)); }); }); Value mo_94733 = get(self, NM(1339), SITE(148528)); Value a2_94734 = ({ Value t233608 = G.ART_1315; element(t233608, get(self, NM(56), SITE(148529))); }); Value at14_94735 = (on13_94731 ? get(cam_94732, NM(53), SITE(148530)) : Value(0.36)); bool quiet4_94736 = ((std::fabs((num(get(cam_94732, NM(1340), SITE(148531))) - 1.0)) < 0.02) && less(get(t_94704, NM(1756), SITE(148532)), Value(4.0), 0));
(void)({ const Value t233609 = mo_94733; ({ const Value t233610[] = {t_94704, dt_94706, made(SHAPE(2241), {at14_94735, Value(Jmin(0.3, ((num(lengthOf(a2_94734, SITE(148533))) * k0_94729) / num(w_94708)))), Value(0.08), get(element(get(a2_94734, NM(583), SITE(148534)), 0.0), NM(126), SITE(148535)), Value(0.1)})}; invoke(t233609, NM(397), SITE(148536), t233610, uint32_t(3)); }); });
Value hold4_94737 = ({ const Value t233611 = mo_94733; ({ const Value t233612[] = {(truthy(({ const Value t233614 = ({ const Value t233613 = rival_94705; !truthy(t233613) ? t233613 : Value(less(get(t_94704, NM(1756), SITE(148538)), Value(2.0), 3)); }); !truthy(t233614) ? t233614 : Value(quiet4_94736); })) ? Value((num(get(rival_94705, NM(1755), SITE(148537))) - num(pos_94712))) : null), Value(k0_94729), w_94708, at14_94735, lengthOf(a2_94734, SITE(148539)), dt_94706}; invoke(t233611, NM(73), SITE(148540), t233612, uint32_t(6)); }); }); double k_94738 = ({ double t233616 = ({ double t233615 = (k0_94729 * num(get(cam_94732, NM(1340), SITE(148541)))); Jmin(t233615, Jmax(k0_94729, ((H6_94726 * 0.86) / Jmax(1.0, num(get(cam_94732, NM(1001), SITE(148542))))))); }); (t233616 * (truthy(get(mo_94733, NM(101), SITE(148544))) ? (Jmin(1.0, num(get(mo_94733, NM(337), SITE(148543)))) * num(hold4_94737)) : 1.0)); }); double eye4_94739 = ({ double t233620 = (on13_94731 ? ({ Value t233617 = get(cam_94732, NM(3415), SITE(148545)); (num(t233617) - ((num(get(cam_94732, NM(53), SITE(148546))) * num(w_94708)) / k_94738)); }) : (num(pos_94712) - ((num(w_94708) * 0.36) / k_94738))); (t233620 - num((truthy(get(mo_94733, NM(101), SITE(148548))) ? ({ const Value t233618 = mo_94733; ({ const Value t233619[] = {w_94708, Value(k_94738)}; invoke(t233618, NM(1341), SITE(148547), t233619, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_94740 = Value(function(w16179, "X", 1, {Value(eye4_94739), Value(k_94738)}, 2)); double near13_94741 = (truthy(wide4_94714) ? (num(h4_94709) * num(get(f3_94713, NM(450), SITE(148549)))) : ({ Value t233621 = add(top2_94724, Value((H6_94726 * (less(get(G.HUD_63, NM(218), SITE(148550)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t233621), num(((less(get(f3_94713, NM(479), SITE(148552)), Value(200.0), 1) && !truthy(get(self, NM(1701), SITE(148553)))) ? Value((num(get(f3_94713, NM(479), SITE(148551))) - 16.0)) : h4_94709))); })); Value lane3_94742 = listed({Value((near13_94741 - (truthy(tall2_94727) ? Jmin((H6_94726 * 0.46), (4.7 * k0_94729)) : (H6_94726 * 0.46)))), Value(near13_94741)});
(void)({ const Value t233622 = listed({Value(f16179(Value((num(pos_94712) - num(lengthOf(a2_94734, SITE(148554))))), eye4_94739, k_94738)), Value((near13_94741 - (num(get(a2_94734, NM(40), SITE(148555))) * k_94738))), Value(f16179(pos_94712, eye4_94739, k_94738)), Value(near13_94741)}); set(self, NM(1735), t233622, SITE(148556)); t233622; });
bool help_94743 = ((less(get(self, NM(1452), SITE(148557)), Value(0.0), 1) && less(get(t_94704, NM(1756), SITE(148558)), Value(2.0), 2)) && less(pos_94712, Value(30.0), 0));
if (help_94743) {
(void)({ const Value t233623 = get(self, NM(1767), SITE(148559)); ({ const Value t233624[] = {dt_94706, pos_94712, ({ const Value t233625 = get(t_94704, NM(1756), SITE(148560)); truthy(t233625) ? t233625 : Value(0.0); })}; invoke(t233623, NM(397), SITE(148561), t233624, uint32_t(3)); }); });
}
{
double to_94765 = ((less(get(t_94704, NM(1756), SITE(148562)), Value(2.0), 0) && less(pos_94712, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_94766 = ({ const Value t233626 = get(self, NM(833), SITE(148563)); !t233626.none() ? t233626 : Value(to_94765); });
(void)({ const Value t233628 = add(o_94766, ({ const Value t233627[] = {Value((to_94765 - num(o_94766))), Value(((-num(dt_94706)) * 1.1)), Value((num(dt_94706) * 0.6))}; call(G.clamp21_4304, undefined, t233627, uint32_t(3)); })); set(self, NM(833), t233628, SITE(148564)); t233628; });
}
Value ve_94744 = (truthy(({ Value t233630; t233630 = ({ const Value t233631 = get(self, NM(3518), SITE(148566)); if (t233631.none()) goto L233629; get(t233631, NM(120), SITE(148567)); }); L233629: t233630; })) ? get(self, NM(3518), SITE(148565)) : null); Value cheer_94745 = ({ const Value t233632 = self; ({ const Value t233633[] = {t_94704, dt_94706}; invoke(t233632, NM(2042), SITE(148568), t233633, uint32_t(2)); }); });
if (truthy(ve_94744)) {
(void)({ const Value t233634 = cheer_94745; set(ve_94744, NM(1104), t233634, SITE(148569)); t233634; });
}
Value flat10_94746 = Value(function(w16180, "flat10", 0, {x_94707, dt_94706, mo_94733, Value(k_94738), Value(high4_94725), w_94708, h4_94709, lane3_94742, ve_94744, t_94704, top2_94724, Value(eye4_94739), Value(on13_94731), cam_94732, Value(k0_94729), FIN_94710, X_94740, end_94711, sky2_94728, wide4_94714, f3_94713, Value(H6_94726), rival_94705, pos_94712, sc_94730, Value(help_94743), a2_94734, self}, 2));
Value ride5_94747 = ({ const Value t233635 = self; ({ const Value t233636[] = {ve_94744, FIN_94710, end_94711}; invoke(t233635, NM(398), SITE(148570), t233636, uint32_t(3)); }); });
if (!truthy(ride5_94747)) {
{
(void)call(flat10_94746, undefined, nullptr, uint32_t(0));
(void)({ const Value t233642 = (truthy(({ Value t233639; t233639 = ({ const Value t233641 = ({ const Value t233640 = ve_94744; if (t233640.none()) goto L233638; get(t233640, NM(988), SITE(148573)); }); if (t233641.none()) goto L233638; get(t233641, NM(171), SITE(148574)); }); L233638: t233639; })) ? ({ const Value t233637[] = {get(get(ve_94744, NM(988), SITE(148571)), NM(171), SITE(148572))}; call(G.within_292, undefined, t233637, uint32_t(1)); }) : null); set(self, NM(490), t233642, SITE(148575)); t233642; });
}
} else {
{
Value R3_94795 = get(self, NM(90), SITE(148576)); Value g_94796 = ({ const Value t233647 = ({ Value t233644; t233644 = ({ const Value t233645 = self; const Value t233646 = get(t233645, NM(3526), SITE(148577)); if (t233646.none()) goto L233643; call(t233646, t233645, nullptr, uint32_t(0)); }); L233643: t233644; }); truthy(t233647) ? t233647 : Value(object()); }); Value c2_94797 = get(sc_94730, NM(1773), SITE(148578)); Value v_94798 = ({ const Value t233649 = get(t_94704, NM(1402), SITE(148579)); !t233649.none() ? t233649 : Value((num(({ const Value t233648 = get(t_94704, NM(1830), SITE(148580)); truthy(t233648) ? t233648 : Value(0.0); })) / 3.6)); }); Value coat3_94799 = ({ const Value t233654 = rival_94705; !truthy(t233654) ? t233654 : ({ const Value t233651 = rival_94705; Value t233650 = get(t233651, NM(1021), SITE(148581)); if (!truthy(t233650)) { t233650 = ({ const Value t233652[] = {get(rival_94705, NM(56), SITE(148583)), ({ const Value t233653[] = {get(rival_94705, NM(64), SITE(148584))}; call(G.idOf_1269, undefined, t233653, uint32_t(1)); })}; call(G.other_1272, undefined, t233652, uint32_t(2)); }); set(t233651, NM(1021), t233650, SITE(148582)); } t233650; }); });
(void)({ const Value t233655 = get(ve_94744, NM(123), SITE(148585)); set(R3_94795, NM(123), t233655, SITE(148586)); t233655; });
Value hurt_94800 = ({ const Value t233656 = self; ({ const Value t233657[] = {t_94704, rival_94705, dt_94706, get(R3_94795, NM(77), SITE(148587))}; invoke(t233656, NM(465), SITE(148588), t233657, uint32_t(4)); }); }); Value W8_94801 = (truthy(({ const Value t233662 = ({ const Value t233658 = get(sc_94730, NM(1982), SITE(148590)); !truthy(t233658) ? t233658 : get(sc_94730, NM(422), SITE(148591)); }); truthy(t233662) ? t233662 : ({ Value t233660; t233660 = ({ const Value t233661 = get(self, NM(1440), SITE(148592)); if (t233661.none()) goto L233659; get(t233661, NM(94), SITE(148593)); }); L233659: t233660; }); })) ? get(self, NM(1440), SITE(148589)) : null);
(void)({ const Value t233664 = (truthy(W8_94801) ? ({ const Value t233663 = get(W8_94801, NM(479), SITE(148594)); truthy(t233663) ? t233663 : Value(less(pos_94712, Value(0.0), 0)); }) : Value((less(get(sc_94730, NM(422), SITE(148595)), Value(0.0), 1) && (less(lengthOf(get(sc_94730, NM(129), SITE(148596)), SITE(148597)), Value(0.0), 1) || !!truthy(get(sc_94730, NM(2095), SITE(148598))))))); set(R3_94795, NM(924), t233664, SITE(148599)); t233664; });
if (truthy(({ const Value t233665 = rival_94705; !truthy(t233665) ? t233665 : Value(less(dt_94706, Value(0.0), 1)); }))) {
{
Value o_94809 = ({ const Value t233667 = self; Value t233666 = get(t233667, NM(3525), SITE(148600)); if (!truthy(t233666)) { t233666 = made(SHAPE(2242), {get(rival_94705, NM(1755), SITE(148602)), Value(0.0)}); set(t233667, NM(3525), t233666, SITE(148601)); } t233666; });
if ((std::fabs(({ Value t233668 = get(rival_94705, NM(1755), SITE(148603)); (num(t233668) - num(get(o_94809, NM(221), SITE(148604)))); })) > 30.0)) {
(void)({ const double t233669 = 0.0; set(o_94809, NM(167), Value(t233669), SITE(148605)); t233669; });
} else {
(void)({ const Value t233670 = o_94809; const Value t233672 = get(t233670, NM(167), SITE(148606)); const Value t233673 = add(t233672, Value(({ double t233676 = ({ double t233675 = (({ Value t233674 = get(rival_94705, NM(1755), SITE(148607)); (num(t233674) - num(get(o_94809, NM(221), SITE(148608)))); }) / num(dt_94706)); (t233675 - num(get(o_94809, NM(167), SITE(148609)))); }); (t233676 * Jmin(1.0, (num(dt_94706) * 8.0))); }))); set(t233670, NM(167), t233673, SITE(148610)); t233673; });
}
(void)({ const double t233679 = ((({ Value t233678 = get(o_94809, NM(167), SITE(148611)); less(t233678, Value((num(({ const Value t233677 = get(o_94809, NM(4), SITE(148612)); !t233677.none() ? t233677 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_94705, NM(1755), SITE(148613)), FIN_94710, 1)) ? 1.0 : 0.0); set(self, NM(3528), Value(t233679), SITE(148614)); t233679; });
(void)({ const Value t233680 = get(o_94809, NM(167), SITE(148615)); set(o_94809, NM(4), t233680, SITE(148616)); t233680; });
(void)({ const Value t233681 = get(rival_94705, NM(1755), SITE(148617)); set(o_94809, NM(221), t233681, SITE(148618)); t233681; });
}
}
Value dead2_94802 = ({ const Value t233682 = W8_94801; !truthy(t233682) ? t233682 : Value(less(get(get(W8_94801, NM(221), SITE(148619)), NM(1829), SITE(148620)), Value(0.12), 1)); }); Value st4_94803 = made(SHAPE(2243), {({ double t233684 = ({ Value t233683 = add(get(R3_94795, NM(77), SITE(148621)), pos_94712); (num(t233683) - (num(lengthOf(a2_94734, SITE(148622))) / 2.0)); }); add(Value(t233684), (truthy(W8_94801) ? get(get(W8_94801, NM(221), SITE(148623)), NM(366), SITE(148624)) : Value(0.0))); }), v_94798, get(ve_94744, NM(123), SITE(148625)), get(get(self, NM(3519), SITE(148626)), NM(102), SITE(148627)), get(self, NM(56), SITE(148628)), lengthOf(a2_94734, SITE(148629)), Value((({ Value t233685 = get(t_94704, NM(1394), SITE(148630)); equal(t233685, ({ 0.0; undefined; })); }) || less(get(t_94704, NM(1394), SITE(148631)), Value(0.0), 1))), mo_94733, ({ const Value t233686 = get(sc_94730, NM(258), SITE(148632)); !truthy(t233686) ? t233686 : made(SHAPE(2244), {(truthy(dead2_94802) ? Value(0.0) : get(get(sc_94730, NM(258), SITE(148633)), NM(450), SITE(148634))), (truthy(dead2_94802) ? Value(0.0) : get(get(sc_94730, NM(258), SITE(148635)), NM(428), SITE(148636))), get(get(sc_94730, NM(258), SITE(148637)), NM(535), SITE(148638)), get(get(sc_94730, NM(258), SITE(148639)), NM(533), SITE(148640))}); }), made(SHAPE(2245), {get(ve_94744, NM(1035), SITE(148641)), ({ const Value t233687 = get(t_94704, NM(1756), SITE(148642)); truthy(t233687) ? t233687 : Value(0.0); }), ({ const Value t233688 = get(t_94704, NM(261), SITE(148643)); truthy(t233688) ? t233688 : Value(0.0); }), ({ const Value t233689 = get(t_94704, NM(1754), SITE(148644)); truthy(t233689) ? t233689 : Value(0.0); }), get(self, NM(1738), SITE(148645)), cheer_94745, pos_94712, (help_94743 ? get(self, NM(1767), SITE(148646)) : null), (truthy(({ const Value t233690 = c2_94797; !truthy(t233690) ? t233690 : Value(!truthy(get(c2_94797, NM(2089), SITE(148647)))); })) ? c2_94797 : null), ({ const Value t233695 = rival_94705; !truthy(t233695) ? t233695 : made(SHAPE(2246), {get(rival_94705, NM(1440), SITE(148648)), get(rival_94705, NM(56), SITE(148649)), coat3_94799, get(rival_94705, NM(1755), SITE(148650)), ({ const Value t233694 = ({ Value t233692; t233692 = ({ const Value t233693 = get(self, NM(3525), SITE(148651)); if (t233693.none()) goto L233691; get(t233693, NM(167), SITE(148652)); }); L233691: t233692; }); truthy(t233694) ? t233694 : Value(0.0); }), get(self, NM(3528), SITE(148653))}); })})});
double B12_94804 = (H6_94726 + 4.0); double was_94805 = (less(w_94708, Value(B12_94804), 1) ? (B12_94804 * 0.86) : (num(w_94708) * 0.76)); double lens0_94806 = Jmin((was_94805 * 1.25), (num(w_94708) * 0.76)); Value far7_94807 = made(SHAPE(2247), {Value(lens0_94806), Value((1.0 - (((((less(w_94708, Value(B12_94804), 1) ? 0.64 : 0.6) * B12_94804) * lens0_94806) / was_94805) / num(h4_94709))))});
if ((less(get(f3_94713, NM(479), SITE(148654)), Value(200.0), 1) && !truthy(get(g_94796, NM(1343), SITE(148655))))) {
{
double low9_94810 = ((num(get(f3_94713, NM(479), SITE(148656))) - 6.0) - high4_94725);
(void)({ const double t233696 = Jmin((lens0_94806 * 0.92), (low9_94810 * 0.5)); set(far7_94807, NM(3516), Value(t233696), SITE(148657)); t233696; });
(void)({ const double t233699 = ({ double t233698 = (low9_94810 - ({ Value t233697 = get(far7_94807, NM(3516), SITE(148658)); (num(t233697) * G.TYRE2_4310); })); (t233698 / (num(h4_94709) - high4_94725)); }); set(far7_94807, NM(274), Value(t233699), SITE(148659)); t233699; });
}
}
(void)({ const Value t233700 = x_94707; invoke(t233700, NM(31), SITE(148660), nullptr, uint32_t(0)); });
(void)({ const Value t233701 = x_94707; invoke(t233701, NM(159), SITE(148661), nullptr, uint32_t(0)); });
(void)({ const Value t233702 = x_94707; ({ const Value t233703[] = {Value(0.0), Value(high4_94725), w_94708, Value((num(h4_94709) - high4_94725))}; invoke(t233702, NM(214), SITE(148662), t233703, uint32_t(4)); }); });
(void)({ const Value t233704 = x_94707; invoke(t233704, NM(290), SITE(148663), nullptr, uint32_t(0)); });
Value lit33_94808 = ({ const Value t233705 = ride5_94747; ({ const Value t233706[] = {x_94707, made(SHAPE(1927), {Value(0.0), Value(high4_94725), w_94708, Value((num(h4_94709) - high4_94725))}), st4_94803, ({ Obj* t233707 = object(15); copyInto(t233707, (over21_94716 ? far7_94807 : Value(object()))); t233707->put(NM(188), add(Value(6.0), (equal(get(g_94796, NM(1343), SITE(148664)), Value(2.0)) ? ({ const Value t233708[] = {Value(1.0)}; call(G.stoop_62, undefined, t233708, uint32_t(1)); }) : Value(0.0)))); t233707->put(NM(470), Value((over21_94716 && less(get(G.HUD_63, NM(218), SITE(148665)), Value(2.0), 1)))); t233707->put(NM(1440), (on13_94731 ? get(self, NM(1440), SITE(148666)) : null)); t233707->put(NM(3343), hurt_94800); t233707->put(NM(1343), ({ const Value t233709 = get(g_94796, NM(1343), SITE(148667)); truthy(t233709) ? t233709 : Value(0.0); })); t233707->put(NM(122), t_94704); t233707->put(NM(2211), get(self, NM(930), SITE(148668))); t233707->put(NM(197), Value(({ Value t233712 = ({ const Value t233710[] = {({ const Value t233711 = get(self, NM(833), SITE(148669)); truthy(t233711) ? t233711 : Value(0.0); })}; call(G.ease11_4306, undefined, t233710, uint32_t(1)); }); (num(t233712) * (truthy(wide4_94714) ? 0.4 : 1.0)); }))); t233707->put(NM(299), wide4_94714); t233707->put(NM(1784), Value(1.0)); t233707->put(NM(423), Value(function(w16183, "floor", 0, {f3_94713}, 2))); t233707->put(NM(1972), get(f3_94713, NM(1972), SITE(148670))); t233707->put(NM(204), Value((truthy(({ const Value t233714 = ({ const Value t233713 = get(sc_94730, NM(258), SITE(148671)); !truthy(t233713) ? t233713 : Value(!truthy(dead2_94802)); }); !truthy(t233714) ? t233714 : Value((less(get(get(sc_94730, NM(258), SITE(148672)), NM(450), SITE(148673)), Value(0.3), 1) || less(get(get(sc_94730, NM(258), SITE(148674)), NM(428), SITE(148675)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t233707->put(NM(2217), get(self, NM(2217), SITE(148676))); Value{t233707}; }), flat10_94746}; invoke(t233705, NM(307), SITE(148677), t233706, uint32_t(5)); }); });
if (truthy(({ Value t233716; t233716 = ({ const Value t233717 = lit33_94808; if (t233717.none()) goto L233715; get(t233717, NM(271), SITE(148678)); }); L233715: t233716; }))) {
(void)({ const Value t233719 = ({ const Value t233718[] = {get(lit33_94808, NM(271), SITE(148679))}; call(G.within_292, undefined, t233718, uint32_t(1)); }); set(self, NM(490), t233719, SITE(148680)); t233719; });
}
if (less(get(self, NM(2217), SITE(148681)), Value(0.01), 1)) {
(void)({ const Value t233720 = self; const Value t233722 = get(t233720, NM(2217), SITE(148682)); const double t233723 = (num(t233722) * (1.0 - (num(dt_94706) * 3.0))); set(t233720, NM(2217), Value(t233723), SITE(148683)); t233723; });
}
if (truthy(({ const Value t233735 = ({ const Value t233727 = ({ const Value t233726 = ({ const Value t233725 = ({ const Value t233724 = get(ride5_94747, NM(2404), SITE(148684)); !truthy(t233724) ? t233724 : Value(less(get(G.HUD_63, NM(218), SITE(148685)), Value(2.0), 0)); }); !truthy(t233725) ? t233725 : rival_94705; }); !truthy(t233726) ? t233726 : Value((std::fabs((num(get(rival_94705, NM(1755), SITE(148686))) - num(pos_94712))) > 25.0)); }); !truthy(t233727) ? t233727 : Value(less(get(t_94704, NM(1756), SITE(148687)), Value(3.0), 0)); }); !truthy(t233735) ? t233735 : Value(!truthy(({ const Value t233734 = ({ const bool t233730 = !truthy(wide4_94714); !t233730 ? Value(t233730) : ({ const Value t233728 = get(get(global(NM(5), SITE(148688)), NM(6), SITE(148689)), NM(18), SITE(148690)); ({ const Value t233729[] = {TX(4824)}; invoke(t233728, NM(2345), SITE(148691), t233729, uint32_t(1)); }); }); }); !truthy(t233734) ? t233734 : Value(({ Value t233733 = add(sky2_94728, Value(26.0)); less(t233733, ({ const Value t233731 = ride5_94747; ({ const Value t233732[] = {Value(0.0), Value((num(w_94708) * 0.5))}; invoke(t233731, NM(2287), SITE(148692), t233732, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t233737 = ({ const Value t233736[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t233736, uint32_t(2)); }); set(x_94707, NM(24), t233737, SITE(148693)); t233737; });
Value s2_94811 = glue({get(rival_94705, NM(64), SITE(148694)), TX(197), ({ const Value t233738 = Value(std::fabs((num(get(rival_94705, NM(1755), SITE(148695))) - num(pos_94712)))); ({ const Value t233739[] = {Value(0.0)}; invoke(t233738, NM(174), SITE(148696), t233739, uint32_t(1)); }); }), TX(13784), (less(get(rival_94705, NM(1755), SITE(148697)), pos_94712, 0) ? TX(4923) : TX(4859))});
(void)({ const Value t233740 = ve_94744; ({ const Value t233741[] = {x_94707, s2_94811, add(get(f3_94713, NM(3529), SITE(148698)), Value(8.0)), add(sky2_94728, Value((truthy(wide4_94714) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(148699))}; invoke(t233740, NM(37), SITE(148700), t233741, uint32_t(5)); }); });
}
}
(void)({ const Value t233742 = x_94707; invoke(t233742, NM(38), SITE(148701), nullptr, uint32_t(0)); });
}
}
{
Value c2_94812 = ({ const Value t233744 = self; Value t233743 = get(t233744, NM(847), SITE(148702)); if (!truthy(t233743)) { t233743 = construct(G.Cover_221, nullptr, uint32_t(0)); set(t233744, NM(847), t233743, SITE(148703)); } t233743; }); Value K_94813 = ({ Value t233746; t233746 = ({ const Value t233747 = ve_94744; if (t233747.none()) goto L233745; get(t233747, NM(988), SITE(148704)); }); L233745: t233746; }); Value B12_94814 = made(SHAPE(1927), {Value(0.0), Value(high4_94725), w_94708, Value((num(h4_94709) - high4_94725))});
if (less(({ const Value t233748 = c2_94812; ({ const Value t233749[] = {({ const Value t233754 = ({ const Value t233750 = get(self, NM(1701), SITE(148705)); !truthy(t233750) ? t233750 : Value(!truthy(get(get(self, NM(3519), SITE(148706)), NM(3520), SITE(148707)))); }); !truthy(t233754) ? t233754 : Value(!truthy(({ Value t233752; t233752 = ({ const Value t233753 = get(self, NM(90), SITE(148708)); if (t233753.none()) goto L233751; get(t233753, NM(924), SITE(148709)); }); L233751: t233752; }))); }), ride5_94747, ({ const Value t233756 = get(t_94704, NM(1402), SITE(148710)); !t233756.none() ? t233756 : Value((num(({ const Value t233755 = get(t_94704, NM(1830), SITE(148711)); truthy(t233755) ? t233755 : Value(0.0); })) / 3.6)); }), dt_94706}; invoke(t233748, NM(397), SITE(148712), t233749, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t233757 = c2_94812; ({ const Value t233758[] = {x_94707, B12_94814, ({ Value t233760; t233760 = ({ const Value t233761 = K_94813; if (t233761.none()) goto L233759; get(t233761, NM(171), SITE(148713)); }); L233759: t233760; }), ({ Value t233763; t233763 = ({ const Value t233764 = ve_94744; if (t233764.none()) goto L233762; get(t233764, NM(1305), SITE(148714)); }); L233762: t233763; }), ({ const Value t233768 = ({ Value t233766; t233766 = ({ const Value t233767 = ride5_94747; if (t233767.none()) goto L233765; get(t233767, NM(274), SITE(148715)); }); L233765: t233766; }); !t233768.none() ? t233768 : Value((truthy(wide4_94714) ? 0.32 : 0.5)); })}; invoke(t233757, NM(307), SITE(148716), t233758, uint32_t(5)); }); });
}
}
bool cab3_94748 = (!!truthy(({ Value t233770; t233770 = ({ const Value t233771 = ride5_94747; if (t233771.none()) goto L233769; get(t233771, NM(2404), SITE(148717)); }); L233769: t233770; })) && equal(({ Value t233773; t233773 = get(({ const Value t233774 = self; const Value t233775 = get(t233774, NM(3526), SITE(148718)); if (t233775.none()) goto L233772; call(t233775, t233774, nullptr, uint32_t(0)); }), NM(1343), SITE(148719)); L233772: t233773; }), Value(2.0)));
if (truthy(wide4_94714)) {
{
Value q2_94815 = ({ const Value t233776 = x_94707; ({ const Value t233777[] = {Value(0.0), Value((num(h4_94709) * 0.56)), Value(0.0), h4_94709}; invoke(t233776, NM(265), SITE(148720), t233777, uint32_t(4)); }); });
(void)({ const Value t233778 = q2_94815; ({ const Value t233779[] = {Value(0.0), TX(13785)}; invoke(t233778, NM(43), SITE(148721), t233779, uint32_t(2)); }); });
(void)({ const Value t233780 = q2_94815; ({ const Value t233781[] = {Value(0.24), glue({TX(20), (cab3_94748 ? Value(0.0) : ({ Value t233782 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t233782, get(G.HUD_63, NM(218), SITE(148722))); })), TX(21)})}; invoke(t233780, NM(43), SITE(148723), t233781, uint32_t(2)); }); });
(void)({ const Value t233783 = q2_94815; ({ const Value t233784[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(218), SITE(148725)), Value(2.0), 1) ? Value(0.0) : (cab3_94748 ? Value(0.3) : ({ Value t233785 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t233785, get(G.HUD_63, NM(218), SITE(148724))); }))), TX(21)})}; invoke(t233783, NM(43), SITE(148726), t233784, uint32_t(2)); }); });
(void)({ const Value t233786 = q2_94815; set(x_94707, NM(25), t233786, SITE(148727)); t233786; });
(void)({ const Value t233787 = x_94707; ({ const Value t233788[] = {Value(0.0), Value((num(h4_94709) * 0.56)), w_94708, Value((num(h4_94709) * 0.44))}; invoke(t233787, NM(44), SITE(148728), t233788, uint32_t(4)); }); });
Value u_94816 = ({ const Value t233789 = x_94707; ({ const Value t233790[] = {Value(0.0), Value(0.0), Value(0.0), sky2_94728}; invoke(t233789, NM(265), SITE(148729), t233790, uint32_t(4)); }); });
(void)({ const Value t233791 = u_94816; ({ const Value t233792[] = {Value(0.0), TX(13786)}; invoke(t233791, NM(43), SITE(148730), t233792, uint32_t(2)); }); });
(void)({ const Value t233793 = u_94816; ({ const Value t233794[] = {Value(1.0), TX(13785)}; invoke(t233793, NM(43), SITE(148731), t233794, uint32_t(2)); }); });
(void)({ const Value t233795 = u_94816; set(x_94707, NM(25), t233795, SITE(148732)); t233795; });
(void)({ const Value t233796 = x_94707; ({ const Value t233797[] = {Value(0.0), Value(0.0), w_94708, sky2_94728}; invoke(t233796, NM(44), SITE(148733), t233797, uint32_t(4)); }); });
(void)call(map_94723, undefined, nullptr, uint32_t(0));
}
}
if (over21_94716) {
{
Value q2_94817 = ({ const Value t233798 = x_94707; ({ const Value t233799[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t233800 = add(get(f3_94713, NM(13), SITE(148734)), Value(34.0)); (num(t233800) * (0.35 + (0.3 * num(veil4_94719)))); }))}; invoke(t233798, NM(265), SITE(148735), t233799, uint32_t(4)); }); });
(void)({ const Value t233801 = q2_94817; ({ const Value t233802[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_94719)))), TX(21)})}; invoke(t233801, NM(43), SITE(148736), t233802, uint32_t(2)); }); });
(void)({ const Value t233803 = q2_94817; ({ const Value t233804[] = {Value(1.0), TX(13785)}; invoke(t233803, NM(43), SITE(148737), t233804, uint32_t(2)); }); });
(void)({ const Value t233805 = q2_94817; set(x_94707, NM(25), t233805, SITE(148738)); t233805; });
(void)({ const Value t233806 = x_94707; ({ const Value t233807[] = {Value(0.0), Value(0.0), w_94708, add(get(f3_94713, NM(13), SITE(148739)), Value(34.0))}; invoke(t233806, NM(44), SITE(148740), t233807, uint32_t(4)); }); });
(void)call(map_94723, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t233808 = null; set(self, NM(2300), t233808, SITE(148741)); t233808; });
if ((less(get(t_94704, NM(1756), SITE(148742)), Value(2.0), 2) && less(pos_94712, Value(40.0), 0))) {
(void)({ const Value t233809 = self; ({ const Value t233810[] = {x_94707, add((truthy(wide4_94714) ? get(f3_94713, NM(3529), SITE(148743)) : (truthy(get(f3_94713, NM(524), SITE(148745))) ? get(f3_94713, NM(183), SITE(148744)) : Value(6.0))), Value(4.0)), Value((num(w_94708) - num((truthy(wide4_94714) ? get(f3_94713, NM(3530), SITE(148746)) : (truthy(get(f3_94713, NM(524), SITE(148748))) ? add(get(f3_94713, NM(126), SITE(148747)), Value(4.0)) : Value(12.0)))))), add(sky2_94728, Value((truthy(tall2_94727) ? 8.0 : 2.0))), Value(Jmin((H6_94726 - 6.0), (truthy(wide4_94714) ? 152.0 : (truthy(tall2_94727) ? 178.0 : 124.0)))), t_94704, rival_94705, pos_94712, w_94708, h4_94709}; invoke(t233809, NM(261), SITE(148749), t233810, uint32_t(10)); }); });
}
(void)({ const Value t233811 = self; ({ const Value t233812[] = {f3_94713, (truthy(({ const Value t233819 = ({ const Value t233815 = wide4_94714; truthy(t233815) ? t233815 : Value(less(get(t_94704, NM(1756), SITE(148752)), Value(1.0), 1)); }); truthy(t233819) ? t233819 : Value(!truthy(({ Value t233817; t233817 = ({ const Value t233818 = ride5_94747; if (t233818.none()) goto L233816; get(t233818, NM(2404), SITE(148753)); }); L233816: t233817; }))); })) ? null : ({ const Value t233813 = self; ({ const Value t233814[] = {get(ride5_94747, NM(1385), SITE(148750)), Value(high4_94725), w_94708, h4_94709}; invoke(t233813, NM(3112), SITE(148751), t233814, uint32_t(4)); }); }))}; invoke(t233811, NM(1969), SITE(148754), t233812, uint32_t(2)); }); });
return undefined;
}
// function 142362
Value w16285(const Call& c) { (void)c;   const Value done2_95080 = c.fn->held_()[0];  Value e_95082 = c[0]; 
if ((equal(get(e_95082, NM(193), SITE(149828)), TX(13950)) && !truthy(get(e_95082, NM(3571), SITE(149829))))) {
{
(void)({ const Value t234956 = e_95082; invoke(t234956, NM(2357), SITE(149830), nullptr, uint32_t(0)); });
(void)({ const Value t234957[] = {Value(true)}; call(done2_95080, undefined, t234957, uint32_t(1)); });
}
} else {
if (equal(get(e_95082, NM(193), SITE(149831)), TX(13951))) {
{
(void)({ const Value t234958 = e_95082; invoke(t234958, NM(3572), SITE(149832), nullptr, uint32_t(0)); });
(void)({ const Value t234959[] = {Value(false)}; call(done2_95080, undefined, t234959, uint32_t(1)); });
}
}
}
return undefined;
}
// constructor 142577
Value w16307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95151 = c[0]; Value per_95152 = c[1]; Value digits2_95153 = c[2]; 
(void)({ const Value t235108 = l_95151; set(self, NM(183), t235108, SITE(149997)); t235108; });
(void)({ const Value t235109 = per_95152; set(self, NM(1505), t235109, SITE(149998)); t235109; });
(void)({ const Value t235110 = digits2_95153; set(self, NM(2539), t235110, SITE(149999)); t235110; });
(void)({ const Value t235111 = null; set(self, NM(122), t235111, SITE(150000)); t235111; });
(void)({ const double t235112 = 0.0; set(self, NM(167), Value(t235112), SITE(150001)); t235112; });
return self;
}
// roar 142688
Value w16314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95168 = c[0]; 
return ({ const bool t235137 = ({ Value t235134 = get(c2_95168, NM(2645), SITE(150034)); equal(t235134, Value(G.RUN4_4369)); }); t235137 ? Value(t235137) : ({ const bool t235136 = ({ Value t235135 = get(c2_95168, NM(2645), SITE(150035)); less(t235135, Value(G.RUN4_4369), 0); }); !t235136 ? Value(t235136) : get(get(get(c2_95168, NM(939), SITE(150036)), NM(2340), SITE(150037)), NM(3576), SITE(150038)); }); });
}
// function 143608
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_95454 = c.fn->held_()[0];  Value c2_95458 = c[0]; 
return ({ const Value t236495 = ({ const Value t236492 = get(c2_95458, NM(49), SITE(151331)); ({ const Value t236493[] = {kind3_95454}; invoke(t236492, NM(354), SITE(151332), t236493, uint32_t(1)); }); }); !truthy(t236495) ? t236495 : Value(({ Value t236494 = get(c2_95458, NM(49), SITE(151333)); !equal(t236494, get(self, NM(3656), SITE(151334))); })); });
}
// function 143756
Value w16454(const Call& c) { (void)c;     Value e_95535 = c[0]; 
return Value((({ double t236942 = ({ double t236939 = ({ bool t236937 = (less(get(e_95535, NM(182), SITE(151630)), Value(900.0), 1) && less(get(e_95535, NM(182), SITE(151631)), Value(1950.0), 0)); (double(t236937) * num(({ const Value t236935 = e_95535; ({ const Value t236936[] = {TX(1854)}; invoke(t236935, NM(53), SITE(151632), t236936, uint32_t(1)); }); }))); }); (t236939 * num(({ Value t236938 = get(e_95535, NM(3663), SITE(151633)); add(t236938, get(e_95535, NM(3664), SITE(151634))); }))); }); (t236942 * num(add(Value(0.3), ({ const Value t236940 = e_95535; ({ const Value t236941[] = {Value(250.0), Value(125.0)}; invoke(t236940, NM(395), SITE(151635), t236941, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143787
Value w16482(const Call& c) { (void)c;     Value e_95563 = c[0]; 
return Value((({ Value t237148 = ({ const Value t237144 = e_95563; ({ const Value t237145[] = {TX(2047), TX(14018)}; invoke(t237144, NM(53), SITE(151733), t237145, uint32_t(2)); }); }); (num(t237148) * num(({ const Value t237146 = e_95563; ({ const Value t237147[] = {Value(0.0), Value(5.0)}; invoke(t237146, NM(377), SITE(151734), t237147, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143918
Value w16604(const Call& c) { Globals& G = *now_; (void)c;     Value e_95685 = c[0]; 
return Value((({ double t238002 = ({ Value t238001 = ({ const Value t237999 = get(e_95685, NM(1620), SITE(152130)); truthy(t237999) ? t237999 : ({ const Value t237998[] = {e_95685, TX(2022), TX(6574)}; call(G.at12_4391, undefined, t237998, uint32_t(3)); }); }); (num(t238001) * num(({ const Value t238000[] = {get(e_95685, NM(273), SITE(152131)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238000, uint32_t(3)); }))); }); (t238002 * double(less(get(e_95685, NM(104), SITE(152132)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143936
Value w16621(const Call& c) { Globals& G = *now_; (void)c;     Value e_95705 = c[0]; 
return ({ const Value t238083[] = {get(e_95705, NM(104), SITE(152175)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t238083, uint32_t(3)); });
}
// function 144032
Value w16660(const Call& c) { (void)c;     Value e_95749 = c[0]; 
return Value((({ double t238248 = ({ Value t238246 = ({ const Value t238242 = e_95749; ({ const Value t238243[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t238242, NM(395), SITE(152237), t238243, uint32_t(3)); }); }); (num(t238246) * num(({ const Value t238244 = e_95749; ({ const Value t238245[] = {TX(205), TX(14005), TX(1799)}; invoke(t238244, NM(53), SITE(152238), t238245, uint32_t(3)); }); }))); }); (t238248 * num(({ Value t238247 = get(e_95749, NM(263), SITE(152239)); add(t238247, get(e_95749, NM(3664), SITE(152240))); }))); }) * 0.7));
}
// function 144044
Value w16672(const Call& c) { (void)c;     Value e_95761 = c[0]; 
return Value(({ double t238336 = ({ double t238333 = ({ bool t238330 = less(get(e_95761, NM(182), SITE(152284)), Value(1750.0), 1); (double(t238330) * num(({ const Value t238328 = e_95761; ({ const Value t238329[] = {TX(14007)}; invoke(t238328, NM(53), SITE(152285), t238329, uint32_t(1)); }); }))); }); (t238333 * num(({ const Value t238331 = e_95761; ({ const Value t238332[] = {Value(0.0), Value(5.0)}; invoke(t238331, NM(377), SITE(152286), t238332, uint32_t(2)); }); }))); }); (t238336 * num(({ const Value t238334 = e_95761; ({ const Value t238335[] = {Value(105.0), Value(205.0)}; invoke(t238334, NM(395), SITE(152287), t238335, uint32_t(2)); }); }))); }));
}
// function 144456
Value w16830(const Call& c) { (void)c;     Value p_96017 = c[0]; Value q2_96018 = c[1]; 
return Value(({ Value t239780 = element(q2_96018, 0.0); (num(t239780) - num(element(p_96017, 0.0))); }));
}
// function 144474
Value w16831(const Call& c) { (void)c;   const Value r_95997 = c.fn->held_()[0]; const Value t_95999 = c.fn->held_()[1]; const double long5_96010 = num(c.fn->held_()[2]);  Value q2_96020 = c[0]; 
return Value((((!equal(q2_96020, r_95997) && ({ Value t239781 = get(q2_96020, NM(167), SITE(153335)); equal(t239781, get(r_95997, NM(167), SITE(153336))); })) && less(get(q2_96020, NM(115), SITE(153337)), Value(0.0), 2)) && ({ Value t239782 = get(q2_96020, NM(494), SITE(153338)); less(t239782, add(t_95999, Value(long5_96010)), 1); })));
}
// constructor 144856
Value w16871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96206 = c[0]; Value t240360 = c[1]; if (t240360.undef()) t240360 = Value(object()); const Value t240361 = t240360; needObject(t240361); Value t240362 = get(t240361, NM(1270), SITE(153896)); if (t240362.undef()) t240362 = get(global(NM(14), SITE(153897)), NM(1270), SITE(153898)); Value random_96207 = t240362; Value t240363 = get(t240361, NM(1913), SITE(153899)); if (t240363.undef()) t240363 = null; Value log_96208 = t240363; 
(void)({ const Value t240364 = host4_96206; set(self, NM(182), t240364, SITE(153900)); t240364; });
(void)({ const Value t240365 = random_96207; set(self, NM(1269), t240365, SITE(153901)); t240365; });
(void)({ const Value t240366 = log_96208; set(self, NM(1913), t240366, SITE(153902)); t240366; });
(void)({ const Value t240367 = Value(object()); set(self, NM(3577), t240367, SITE(153903)); t240367; });
(void)({ const Value t240368 = Value(object()); set(self, NM(3707), t240368, SITE(153904)); t240368; });
(void)({ const Value t240369 = construct(global(NM(396), SITE(153905)), nullptr, uint32_t(0)); set(self, NM(2955), t240369, SITE(153906)); t240369; });
(void)({ const Value t240370 = null; set(self, NM(78), t240370, SITE(153907)); t240370; });
(void)({ const double t240371 = 0.8; set(self, NM(2331), Value(t240371), SITE(153908)); t240371; });
(void)({ const double t240372 = 0.8; set(self, NM(119), Value(t240372), SITE(153909)); t240372; });
(void)({ const double t240373 = 1.0; set(self, NM(2329), Value(t240373), SITE(153910)); t240373; });
(void)({ const double t240374 = 0.0; set(self, NM(726), Value(t240374), SITE(153911)); t240374; });
(void)({ const double t240375 = 0.0; set(self, NM(122), Value(t240375), SITE(153912)); t240375; });
(void)({ const Value t240376 = null; set(self, NM(1271), t240376, SITE(153913)); t240376; });
(void)({ const Value t240377 = Value(array()); set(self, NM(1358), t240377, SITE(153914)); t240377; });
(void)({ const Value t240378 = Value(array()); set(self, NM(445), t240378, SITE(153915)); t240378; });
(void)({ const Value t240379 = Value(object()); set(self, NM(289), t240379, SITE(153916)); t240379; });
(void)({ const Value t240380 = Value(object()); set(self, NM(458), t240380, SITE(153917)); t240380; });
(void)({ const double t240381 = 0.0; set(self, NM(197), Value(t240381), SITE(153918)); t240381; });
(void)({ const double t240382 = 0.0; set(self, NM(1830), Value(t240382), SITE(153919)); t240382; });
(void)({ const double t240383 = 0.0; set(self, NM(103), Value(t240383), SITE(153920)); t240383; });
(void)({ const double t240384 = (-9.0); set(self, NM(2935), Value(t240384), SITE(153921)); t240384; });
(void)({ const Value t240385 = Value(array()); set(self, NM(3708), t240385, SITE(153922)); t240385; });
(void)({ const Value t240386 = construct(global(NM(396), SITE(153923)), nullptr, uint32_t(0)); set(self, NM(1391), t240386, SITE(153924)); t240386; });
(void)({ const Value t240387 = null; set(self, NM(3709), t240387, SITE(153925)); t240387; });
(void)({ const Value t240388 = null; set(self, NM(939), t240388, SITE(153926)); t240388; });
(void)({ const Value t240389 = construct(global(NM(396), SITE(153927)), nullptr, uint32_t(0)); set(self, NM(3710), t240389, SITE(153928)); t240389; });
(void)({ const Value t240392 = ({ const Value t240390[] = {made(SHAPE(2315), {Value(function(w16872, "takes", 1, {self}, 2)), Value(function(w16873, "long", 1, {self}, 2)), Value(function(w16874, "sounding", 0, {self}, 2)), Value(function(w16877, "play", 1, {self}, 2)), Value(function(w16878, "stop", 2, {self}, 2)), Value(function(w16879, "warm", 1, {self}, 2)), Value(function(w16880, "cue", 3, {self}, 2))}), made(SHAPE(2316), {random_96207, ({ const Value t240391 = log_96208; !truthy(t240391) ? t240391 : Value(function(w16881, "", 1, {log_96208}, 2)); })})}; construct(G.Surround_4422, t240390, uint32_t(2)); }); set(self, NM(3711), t240392, SITE(153929)); t240392; });
return self;
}
// where 145062
Value w16899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96306 = c[0]; Value L3_96307 = c[1]; Value look7_96308 = c[2]; 
double dx_96309 = (({ Value t240793 = get(q2_96306, NM(7), SITE(154272)); (num(t240793) - num(({ const Value t240792 = ({ Value t240790; t240790 = ({ const Value t240791 = get(L3_96307, NM(846), SITE(154273)); if (t240791.none()) goto L240789; get(t240791, NM(7), SITE(154274)); }); L240789: t240790; }); !t240792.none() ? t240792 : Value(0.0); }))); }) - num(look7_96308)); double d_96310 = Jhypot(dx_96309, 13.0);
return listed({({ const Value t240794[] = {Value((dx_96309 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4423, undefined, t240794, uint32_t(3)); }), Value(((-20.0) * std::log10((d_96310 / 13.0))))});
}
// function 146358
Value w17052(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_96887 = c.fn->held_()[0]; const Value lim9_96882 = c.fn->held_()[1];  Value a2_96888 = c[0]; const Value t242722 = listOf(c[1]); Value id_96889 = element(t242722, 0.0); Value c2_96890 = element(t242722, 1.0); 
Value p_96891 = ({ Value t242728 = get(self, NM(2757), SITE(156090)); element(t242728, ({ Value t242727 = element(q2_96887, 0.0); add(t242727, ({ const Value t242723 = id_96889; ({ const Value t242724[] = {Value(0.0), ({ const Value t242725 = id_96889; ({ const Value t242726[] = {TX(2801)}; invoke(t242725, NM(1031), SITE(156091), t242726, uint32_t(1)); }); })}; invoke(t242723, NM(211), SITE(156092), t242724, uint32_t(2)); }); })); })); }); Value n3_96892 = (truthy(p_96891) ? ({ const Value t242729 = p_96891; ({ const Value t242730[] = {add(add(element(q2_96887, 0.0), TX(115)), id_96889)}; invoke(t242729, NM(357), SITE(156093), t242730, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_96888, Value((less(({ const Value t242731 = element(c2_96890, 4.0); !t242731.none() ? t242731 : Value(0.2); }), lim9_96882, 1) ? 0.0 : (less(n3_96892, Value(0.0), 0) ? 1.0 : (num(n3_96892) / num(add(lengthOf(p_96891, SITE(156094)), Value(1.0))))))));
}
// function 146558
Value w17119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_97059 = c.fn->held_()[0];  Value x_97063 = c[0]; 
return (equal(Value(kindOf(x_97063)), TX(1754)) ? x_97063 : ({ Value t243176; t243176 = ({ const Value t243178 = ({ const Value t243177 = element(get(self, NM(939), SITE(156418)), who4_97059); if (t243177.none()) goto L243175; element(t243177, x_97063); }); if (t243178.none()) goto L243175; element(t243178, 0.0); }); L243175: t243176; }));
}
// lay 147961
Value w17225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97618 = c[0]; 
Value G16_97619 = get(self, NM(364), SITE(157981)); Value S37_97620 = ({ const Value t245011 = self; Value t245010 = get(t245011, NM(2039), SITE(157982)); if (!truthy(t245010)) { t245010 = Value(object()); set(t245011, NM(2039), t245010, SITE(157983)); } t245010; });
for (Walk t245012(listed({listed({Value(110.0), get(G16_97619, NM(1290), SITE(157984))}), listed({Value(111.0), get(G16_97619, NM(293), SITE(157985))}), listed({Value(118.0), get(G16_97619, NM(642), SITE(157986))}), listed({Value(119.0), get(G16_97619, NM(1860), SITE(157987))}), listed({Value(120.0), get(G16_97619, NM(1859), SITE(157988))}), listed({Value(121.0), get(G16_97619, NM(3575), SITE(157989))}), listed({Value(123.0), ({ const Value t245017 = ({ Value t245015; t245015 = ({ const Value t245016 = get(G16_97619, NM(1703), SITE(157990)); if (t245016.none()) goto L245014; element(t245016, 0.0); }); L245014: t245015; }); truthy(t245017) ? t245017 : Value(0.0); })}), listed({Value(124.0), ({ const Value t245021 = ({ Value t245019; t245019 = ({ const Value t245020 = get(G16_97619, NM(1703), SITE(157991)); if (t245020.none()) goto L245018; element(t245020, 1.0); }); L245018: t245019; }); truthy(t245021) ? t245021 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t245023; t245023 = ({ const Value t245024 = get(self, NM(1035), SITE(157992)); if (t245024.none()) goto L245022; get(t245024, NM(923), SITE(157993)); }); L245022: t245023; })) ? 1.0 : 0.0))})})); t245012.next();) { const Value t245013 = listOf(t245012.now()); Value k_97621 = element(t245013, 0.0); Value v_97622 = element(t245013, 1.0);
if (!equal(element(S37_97620, k_97621), v_97622)) {
{
(void)({ const Value t245025 = v_97622; put(S37_97620, k_97621, t245025); t245025; });
(void)({ const Value t245026[] = {k_97621, v_97622}; call(send2_97618, undefined, t245026, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t245028 = get(G16_97619, NM(293), SITE(157994)); !truthy(t245028) ? t245028 : Value((std::fabs(num(({ const Value t245027 = get(self, NM(899), SITE(157995)); truthy(t245027) ? t245027 : Value(0.0); }))) > 2.0)); }))) {
{
double x_97623 = (num(({ const Value t245029 = get(self, NM(53), SITE(157996)); truthy(t245029) ? t245029 : Value(0.0); })) - 0.9);
(void)({ const Value t245030[] = {Value(112.0), Value(({ Value t245033 = get(G16_97619, NM(293), SITE(157997)); (num(t245033) - ({ Value t245032 = ({ double t245031 = Jmod(x_97623, num(get(G16_97619, NM(293), SITE(157998)))); add(Value(t245031), get(G16_97619, NM(293), SITE(157999))); }); Jmod(num(t245032), num(get(G16_97619, NM(293), SITE(158000)))); })); }))}; call(send2_97618, undefined, t245030, uint32_t(2)); });
}
}
return undefined;
}
// function 148061
Value w17237(const Call& c) { (void)c;   const double g_97697 = num(c.fn->held_()[0]); const Value L3_97695 = c.fn->held_()[1]; const Value q2_97694 = c.fn->held_()[2];  Value v_97700 = c[0]; Value i_97701 = c[1]; 
return Value((1.1 * ({ double t245236 = (num(v_97700) * (1.0 - (0.6 * g_97697))); (t245236 + (({ double t245235 = (g_97697 * num(element(get(L3_97695, NM(274), SITE(158210)), i_97701))); (t245235 * num(element(q2_97694, i_97701))); }) / 230.0)); })));
}
// floor 150016
Value w17440(const Call& c) { (void)c;   const Value f3_98709 = c.fn->held_()[0];   
return Value((truthy(get(f3_98709, NM(1972), SITE(161705))) ? 0.797 : 0.715));
}
// act 151760
Value w17622(const Call& c) { (void)c;     Value x_99181 = c[0]; 
(void)({ const double t249393 = 1.0; set(get(x_99181, NM(181), SITE(162489)), NM(422), Value(t249393), SITE(162490)); t249393; });
return undefined;
}
// log 151788
Value w17630(const Call& c) { (void)c;      
return TX(14636);
}
// act 151832
Value w17643(const Call& c) { (void)c;     Value x_99201 = c[0]; Value k_99202 = c[1]; Value D9_99203 = c[2]; 
return f4929(x_99201, k_99202, D9_99203);
}
// act 152009
Value w17704(const Call& c) { (void)c;     Value x_99252 = c[0]; Value k_99253 = c[1]; 
if (equal(k_99253, TX(14904))) {
(void)({ Value t249445 = get(x_99252, NM(181), SITE(162558)); ({ const double t249444 = ({ const double t249443 = 1.0; set(get(x_99252, NM(181), SITE(162556)), NM(3864), Value(t249443), SITE(162557)); t249443; }); set(t249445, NM(2001), Value(t249444), SITE(162559)); t249444; }); });
}
(void)({ const Value t249446 = k_99253; set(get(x_99252, NM(181), SITE(162560)), NM(3867), t249446, SITE(162561)); t249446; });
return undefined;
}
// log 152064
Value w17720(const Call& c) { (void)c;     Value x_99268 = c[0]; Value k_99269 = c[1]; 
return element(made(SHAPE(2448), {TX(14997), TX(14998), TX(14999), TX(15000)}), k_99269);
}
// log 152247
Value w17761(const Call& c) { (void)c;     Value x_99317 = c[0]; Value k_99318 = c[1]; Value was_99319 = c[2]; 
return (truthy(was_99319) ? TX(15174) : TX(15175));
}
// function 152428
Value w17823(const Call& c) { Globals& G = *now_; (void)c;     Value x_99374 = c[0]; 
return ({ const Value t249548 = ({ const Value t249546[] = {x_99374}; call(G.open8_4593, undefined, t249546, uint32_t(1)); }); truthy(t249548) ? t249548 : ({ const Value t249547[] = {x_99374}; call(G.night9_4594, undefined, t249547, uint32_t(1)); }); });
}
// plus 152927
Value w17889(const Call& c) { Globals& G = *now_; (void)c;     Value v_99490 = c[0]; 
return ({ Value t249708 = (less(v_99490, Value(0.0), 1) ? TX(4795) : TX(2)); add(t249708, ({ const Value t249707[] = {v_99490}; call(G.money_4604, undefined, t249707, uint32_t(1)); })); });
}
// trapOf 153022
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99533 = c[0]; Value et_99534 = c[1]; Value t249773 = c[2]; if (t249773.undef()) t249773 = Value(2.0); Value dist_99535 = t249773; 
return Value((({ Value t249776 = element(get(({ Value t249774 = G.T3_4620; element(t249774, get(car3_99533, NM(110), SITE(162937))); }), NM(1862), SITE(162938)), dist_99535); (num(t249776) * num(element(get(({ Value t249775 = G.T3_4620; element(t249775, get(car3_99533, NM(110), SITE(162939))); }), NM(1861), SITE(162940)), dist_99535))); }) / num(et_99534)));
}
// function 153616
Value w18078(const Call& c) { (void)c;     Value x_99759 = c[0]; 
return Value(!truthy(get(x_99759, NM(1877), SITE(163256))));
}
// function 153876
Value w18132(const Call& c) { (void)c;   const Value c2_99855 = c.fn->held_()[0];  Value g_99858 = c[0]; 
return Value(({ Value t250508 = get(g_99858, NM(930), SITE(163480)); !equal(t250508, get(c2_99855, NM(49), SITE(163481))); }));
}
// work 153890
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99862 = c[0]; Value id_99863 = c[1]; Value what_99864 = c[2]; Value who4_99865 = c[3]; 
(void)({ const Value t250526[] = {s2_99862}; call(G.free2_4792, undefined, t250526, uint32_t(1)); });
Value c2_99866 = ({ const Value t250527[] = {s2_99862, id_99863}; call(G.own7_4719, undefined, t250527, uint32_t(2)); });
(void)({ const Value t250528[] = {c2_99866, TX(15474)}; call(G.need2_4791, undefined, t250528, uint32_t(2)); });
Value q2_99867 = f5066(s2_99862, c2_99866, what_99864, who4_99865);
(void)({ const Value t250529[] = {Value(!truthy(get(q2_99867, NM(854), SITE(163488)))), get(q2_99867, NM(854), SITE(163489))}; call(G.need2_4791, undefined, t250529, uint32_t(2)); });
(void)({ double t250530 = (-num(get(q2_99867, NM(525), SITE(163490)))); f4981(s2_99862, Value(t250530), (equal(who4_99865, TX(2880)) ? TX(2919) : TX(2931))); });
if (equal(who4_99865, TX(2880))) {
{
(void)({ const Value t250531 = made(SHAPE(694), {what_99864, get(q2_99867, NM(1958), SITE(163491)), get(q2_99867, NM(916), SITE(163492))}); set(c2_99866, NM(1915), t250531, SITE(163493)); t250531; });
(void)({ const Value t250532 = G.A2_4795; ({ const Value t250533[] = {s2_99862, id_99863}; invoke(t250532, NM(1978), SITE(163494), t250533, uint32_t(2)); }); });
return undefined;
}
}
Value was_99868 = made(SHAPE(2476), {get(c2_99866, NM(1840), SITE(163495)), get(c2_99866, NM(1847), SITE(163496)), get(c2_99866, NM(1919), SITE(163497)), get(c2_99866, NM(1921), SITE(163498))}); Value t_99869 = f5068(s2_99862, c2_99866, what_99864, get(q2_99867, NM(916), SITE(163499)), who4_99865);
if (truthy(get(q2_99867, NM(1963), SITE(163500)))) {
{
(void)({ const Value t250534 = was_99868; set(c2_99866, NM(2084), t250534, SITE(163501)); t250534; });
(void)({ const Value t250537 = ({ Value t250536 = ({ const Value t250535[] = {s2_99862}; call(G.stamp2_4718, undefined, t250535, uint32_t(1)); }); add(t250536, get(q2_99867, NM(1963), SITE(163502))); }); set(c2_99866, NM(924), t250537, SITE(163503)); t250537; });
(void)({ const Value t250538 = listed({who4_99865, get(c2_99866, NM(924), SITE(163504))}); set(c2_99866, NM(53), t250538, SITE(163505)); t250538; });
(void)({ const Value t250540 = glue({get(element(G.HANDS_4649, who4_99865), NM(64), SITE(163506)), TX(15475), ({ const Value t250539[] = {get(c2_99866, NM(110), SITE(163507))}; call(G.the_4625, undefined, t250539, uint32_t(1)); }), TX(15476), t_99869}); set(c2_99866, NM(1879), t250540, SITE(163508)); t250540; });
(void)({ const Value t250541[] = {s2_99862, glue({({ const Value t250542[] = {get(c2_99866, NM(110), SITE(163509))}; call(G.The_4626, undefined, t250542, uint32_t(1)); }), TX(15477), get(element(G.HANDS_4649, who4_99865), NM(64), SITE(163510)), TX(2762), get(({ const Value t250543[] = {what_99864, get(c2_99866, NM(110), SITE(163511))}; call(G.jobOf_4648, undefined, t250543, uint32_t(2)); }), NM(64), SITE(163512)), TX(2680), ({ const Value t250544[] = {get(q2_99867, NM(525), SITE(163513))}; call(G.money_4604, undefined, t250544, uint32_t(1)); }), TX(2801)})}; call(G.note_4681, undefined, t250541, uint32_t(2)); });
}
} else {
(void)({ const Value t250545[] = {s2_99862, glue({get(element(G.HANDS_4649, who4_99865), NM(64), SITE(163514)), TX(15478), ({ const Value t250546[] = {get(q2_99867, NM(525), SITE(163515))}; call(G.money_4604, undefined, t250546, uint32_t(1)); }), TX(2762), t_99869})}; call(G.note_4681, undefined, t250545, uint32_t(2)); });
}
return undefined;
}
// look 153934
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99878 = c[0]; Value id_99879 = c[1]; 
(void)({ const Value t250604[] = {s2_99878}; call(G.free2_4792, undefined, t250604, uint32_t(1)); });
Value c2_99880 = ({ const Value t250605[] = {s2_99878, id_99879}; call(G.own7_4719, undefined, t250605, uint32_t(2)); });
(void)({ const Value t250606[] = {({ const Value t250610 = ({ const Value t250607 = c2_99880; !truthy(t250607) ? t250607 : Value(!truthy(get(c2_99880, NM(1915), SITE(163553)))); }); !truthy(t250610) ? t250610 : Value(({ Value t250609 = get(c2_99880, NM(924), SITE(163554)); less(t250609, ({ const Value t250608[] = {s2_99878}; call(G.stamp2_4718, undefined, t250608, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250606, uint32_t(2)); });
if (truthy(get(c2_99880, NM(1929), SITE(163555)))) {
{
(void)({ const Value t250611 = G.W7_4870; ({ const Value t250612[] = {s2_99878, c2_99880, TX(2904)}; invoke(t250611, NM(1904), SITE(163556), t250612, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250613[] = {s2_99878}; call(G.evening_4793, undefined, t250613, uint32_t(1)); });
(void)({ const Value t250614[] = {c2_99880, Value(0.05)}; call(G.learn_4737, undefined, t250614, uint32_t(2)); });
double n3_99881 = 0.0;
for (Walk t250615(get(c2_99880, NM(1912), SITE(163557))); t250615.next();) { Value x_99882 = t250615.now();
{
if (truthy(({ const bool t250617 = !truthy(get(x_99882, NM(1896), SITE(163558))); !t250617 ? Value(t250617) : ({ const Value t250616[] = {c2_99880, x_99882}; call(G.plain10_4746, undefined, t250616, uint32_t(2)); }); }))) {
{
(void)({ const bool t250618 = true; set(x_99882, NM(1896), Value(t250618), SITE(163559)); t250618; });
(n3_99881 = (n3_99881 + 1.0));
}
}
if (truthy(({ const Value t250619 = get(x_99882, NM(1896), SITE(163560)); !truthy(t250619) ? t250619 : Value(!truthy(get(x_99882, NM(1877), SITE(163561)))); }))) {
{
(void)({ const Value t250623 = ({ const Value t250620[] = {({ Value t250622 = add(({ const Value t250621 = get(x_99882, NM(115), SITE(163562)); truthy(t250621) ? t250621 : Value(0.0); }), Value(0.1)); add(t250622, Value(((0.5 * num(get(c2_99880, NM(1973), SITE(163563)))) / 100.0))); })}; call(G.r2_4601, undefined, t250620, uint32_t(1)); }); set(x_99882, NM(115), t250623, SITE(163564)); t250623; });
if ((less(get(c2_99880, NM(1973), SITE(163565)), Value(70.0), 3) || less(get(x_99882, NM(115), SITE(163566)), Value(1.0), 3))) {
{
(void)({ const bool t250624 = true; set(x_99882, NM(1877), Value(t250624), SITE(163567)); t250624; });
(n3_99881 = (n3_99881 + 1.0));
}
}
}
}
}
}
(void)({ const Value t250626 = ({ const Value t250625[] = {s2_99878}; call(G.stamp2_4718, undefined, t250625, uint32_t(1)); }); set(c2_99880, NM(1924), t250626, SITE(163568)); t250626; });
if (truthy(n3_99881)) {
(void)({ const Value t250627[] = {s2_99878, glue({TX(15484), ({ const Value t250628[] = {get(c2_99880, NM(110), SITE(163569))}; call(G.the_4625, undefined, t250628, uint32_t(1)); }), TX(2762), ({ const Value t250635 = ({ const Value t250633 = ({ const Value t250631 = ({ const Value t250629 = get(c2_99880, NM(1912), SITE(163570)); ({ const Value t250630[] = {Value(function(w18137, "", 1, {}, 2))}; invoke(t250629, NM(52), SITE(163571), t250630, uint32_t(1)); }); }); ({ const Value t250632[] = {Value(function(w18138, "", 1, {s2_99878, c2_99880}, 2))}; invoke(t250631, NM(16), SITE(163572), t250632, uint32_t(1)); }); }); ({ const Value t250634[] = {Value((-2.0))}; invoke(t250633, NM(211), SITE(163573), t250634, uint32_t(1)); }); }); ({ const Value t250636[] = {TX(197)}; invoke(t250635, NM(17), SITE(163574), t250636, uint32_t(1)); }); })})}; call(G.note_4681, undefined, t250627, uint32_t(2)); });
}
return undefined;
}
// loan 154121
Value w18153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99955 = c[0]; Value v_99956 = c[1]; 
(void)({ const Value t250902[] = {s2_99955}; call(G.free2_4792, undefined, t250902, uint32_t(1)); });
(void)(v_99956 = Value(num(v_99956)));
(void)({ const Value t250903[] = {Value(!truthy(get(s2_99955, NM(1960), SITE(163733)))), TX(15522)}; call(G.need2_4791, undefined, t250903, uint32_t(2)); });
(void)({ const Value t250904[] = {Value((!truthy(get(get(s2_99955, NM(1926), SITE(163734)), NM(3892), SITE(163735))) || ({ Value t250906 = get(get(s2_99955, NM(1926), SITE(163736)), NM(3892), SITE(163737)); less(t250906, ({ const Value t250905[] = {s2_99955}; call(G.stamp2_4718, undefined, t250905, uint32_t(1)); }), 2); }))), TX(15523)}; call(G.need2_4791, undefined, t250904, uint32_t(2)); });
(void)({ const Value t250907[] = {({ const Value t250909 = ({ const Value t250908[] = {s2_99955}; call(G.loanSizes_4807, undefined, t250908, uint32_t(1)); }); ({ const Value t250910[] = {v_99956}; invoke(t250909, NM(277), SITE(163738), t250910, uint32_t(1)); }); }), TX(15524)}; call(G.need2_4791, undefined, t250907, uint32_t(2)); });
(void)({ const Value t250911 = made(SHAPE(754), {Value(Jround((num(v_99956) * 1.12))), v_99956}); set(s2_99955, NM(1960), t250911, SITE(163739)); t250911; });
(void)f4981(s2_99955, v_99956, TX(3023));
(void)({ const Value t250912[] = {s2_99955, glue({TX(15525), ({ const Value t250913[] = {v_99956}; call(G.money_4604, undefined, t250913, uint32_t(1)); }), TX(15526)})}; call(G.note_4681, undefined, t250912, uint32_t(2)); });
return undefined;
}
// function 154273
Value w18172(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99979 = c.fn->held_()[0];  Value c3_99998 = c[0]; 
return ({ const Value t251252 = ({ const Value t251251 = ({ const Value t251250[] = {s2_99979, c3_99998}; call(G.fit_4783, undefined, t251250, uint32_t(2)); }); !truthy(t251251) ? t251251 : Value(less(get(get(c3_99998, NM(1696), SITE(164010)), NM(12), SITE(164011)), Value(35.0), 1)); }); !truthy(t251252) ? t251252 : Value(less(get(c3_99998, NM(1919), SITE(164012)), Value(30.0), 1)); });
}
// cond 155660
Value w18272(const Call& c) { (void)c;     Value v_100216 = c[0]; 
return (less(v_100216, Value(0.0), 2) ? TX(4929) : (less(v_100216, Value(15.0), 0) ? TX(15712) : (less(v_100216, Value(38.0), 0) ? TX(15713) : (less(v_100216, Value(60.0), 0) ? TX(14954) : (less(v_100216, Value(82.0), 0) ? TX(2786) : TX(4928))))));
}
// function 155791
Value w18349(const Call& c) { (void)c;     Value x_100383 = c[0]; 
return get(x_100383, NM(181), SITE(165453));
}
// function 155918
Value w18432(const Call& c) { (void)c;      
return Value(0.0);
}
// far 156077
Value w18458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100592 = c[0]; 
return Value((Jmax(0.0, ({ Value t253375 = get(({ const Value t253374 = get(self, NM(3526), SITE(166196)); invoke(t253374, NM(3519), SITE(166197), nullptr, uint32_t(0)); }), NM(2573), SITE(166198)); (num(t253375) - num(get(r_100592, NM(100), SITE(166199)))); })) / 1000.0));
}
// function 157445
Value w18613(const Call& c) { (void)c;   const Value k_100996 = c.fn->held_()[0]; const Value dB_100997 = c.fn->held_()[1]; const Value at14_100998 = c.fn->held_()[2];  Value t_100999 = c[0]; 
return listed({t_100999, k_100996, dB_100997, at14_100998});
}
// lift 158753
Value w18857(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5030;
}
// function 159946
Value w18975(const Call& c) { (void)c;   const Value c2_101749 = c.fn->held_()[0];  Value p_101750 = c[0]; 
(void)({ const Value t256440 = p_101750; ({ const Value t256441[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16520), Value(1.0), Value(0.02)}; invoke(t256440, NM(126), SITE(168823), t256441, uint32_t(7)); }); });
(void)({ const Value t256442 = p_101750; ({ const Value t256443[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_101749, NM(122), SITE(168824))), 8.0) < 0.14) ? TX(6187) : TX(16521)), Value(0.0)}; invoke(t256442, NM(112), SITE(168825), t256443, uint32_t(5)); }); });
return undefined;
}
// rest 160254
Value w19048(const Call& c) { (void)c;      
return Value(0.0);
}
// cheese 160355
Value w19053(const Call& c) { (void)c;     Value p_101917 = c[0]; Value t256924 = c[1]; if (t256924.undef()) t256924 = Value(0.3); Value r_101918 = t256924; Value cut3_101919 = c[2]; 
(void)({ const Value t256925 = p_101917; ({ const Value t256926[] = {Value(0.0), Value(0.0), r_101918, TX(16544)}; invoke(t256925, NM(112), SITE(169184), t256926, uint32_t(4)); }); });
(void)({ const Value t256927 = p_101917; ({ const Value t256928[] = {Value(0.0), Value(0.0), Value((num(r_101918) * 0.9)), TX(4455), Value(0.0)}; invoke(t256927, NM(112), SITE(169185), t256928, uint32_t(5)); }); });
(void)({ const Value t256929 = p_101917; ({ const Value t256930[] = {TX(16545), Value(0.0), Value(((-num(r_101918)) * 0.16)), Value((num(r_101918) * 0.34)), TX(16546), TX(11), Value(600.0)}; invoke(t256929, NM(122), SITE(169186), t256930, uint32_t(7)); }); });
(void)({ const Value t256931 = p_101917; ({ const Value t256932[] = {Value(0.0), Value(0.0), Value((num(r_101918) * 0.72)), Value(0.2), Value(5.9), TX(16547), Value(0.008)}; invoke(t256931, NM(175), SITE(169187), t256932, uint32_t(7)); }); });
if (truthy(cut3_101919)) {
(void)({ const Value t256933 = p_101917; ({ const Value t256934[] = {Value((-num(r_101918))), Value((-num(r_101918))), Value((num(r_101918) * 2.0)), r_101918, TX(14), Value(0.0)}; invoke(t256933, NM(126), SITE(169188), t256934, uint32_t(6)); }); });
}
return undefined;
}
// function 160420
Value w19059(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101961 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101962 = c[0]; 
(void)({ const Value t257073 = p3_101962; ({ const Value t257074[] = {TX(16568), TX(1710), Value(0.0)}; invoke(t257073, NM(217), SITE(169256), t257074, uint32_t(3)); }); });
(void)({ const Value t257075 = p3_101962; ({ const Value t257076[] = {TX(16569), ({ Value t257077 = listed({TX(4140), TX(217), TX(4151), TX(1630), TX(1738), TX(4141), TX(3852)}); element(t257077, n3_101961->v); }), G.INK13_5087, Value(0.006)}; invoke(t257075, NM(217), SITE(169257), t257076, uint32_t(4)); }); });
(void)({ const Value t257078 = p3_101962; ({ const Value t257079[] = {TX(16570), (equal(n3_101961->v, Value(4.0)) ? TX(16571) : TX(1724)), Value(0.0)}; invoke(t257078, NM(217), SITE(169258), t257079, uint32_t(3)); }); });
(void)({ const Value t257080 = p3_101962; ({ const Value t257081[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4503), Value(0.008)}; invoke(t257080, NM(183), SITE(169259), t257081, uint32_t(3)); }); });
if (equal(n3_101961->v, Value(4.0))) {
(void)({ const Value t257082 = p3_101962; ({ const Value t257083[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(335), Value(0.004)}; invoke(t257082, NM(183), SITE(169260), t257083, uint32_t(3)); }); });
}
return undefined;
}
// loader 160728
Value w19104(const Call& c) { Globals& G = *now_; (void)c;     Value p_102102 = c[0]; Value t_102103 = c[1]; Value u_102104 = c[2]; Value load_102105 = c[3]; Value t257500 = c[4]; if (t257500.undef()) t257500 = Value(function(w19105, "what", 1, {}, 2)); Value what_102106 = t257500; 
double hy2_102108 = (0.5 + (num(u_102104) * 1.5)); Value lamp8_102109 = TX(7136);
(void)({ const Value t257501 = p_102102; ({ const Value t257502[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t257501, NM(315), SITE(169522), t257502, uint32_t(3)); }); });
(void)({ const Value t257503 = p_102102; ({ const Value t257504[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_102108 + 0.22))})}), TX(16640), Value(0.13)}; invoke(t257503, NM(255), SITE(169523), t257504, uint32_t(3)); }); });
(void)({ const Value t257505 = p_102102; ({ const Value t257506[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t257507[] = {Value(1.15), Value((hy2_102108 + 0.22)), Value(0.5)}; call(G.mix25_5083, undefined, t257507, uint32_t(3)); })) - 0.06))})}), TX(4163), Value(0.07)}; invoke(t257505, NM(255), SITE(169524), t257506, uint32_t(3)); }); });
(void)({ const Value t257508 = p_102102; ({ const Value t257509[] = {Value((-1.5)), Value((hy2_102108 + 0.1)), Value(0.32), Value(0.3), TX(16641)}; invoke(t257508, NM(126), SITE(169525), t257509, uint32_t(5)); }); });
for (Walk t257510(listed({Value(0.0)})); t257510.next();) { Value a2_102110 = t257510.now();
(void)({ const Value t257511 = p_102102; ({ const Value t257512[] = {listed({listed({Value((-1.45)), Value((hy2_102108 + 0.1))}), listed({Value((-2.35)), Value((hy2_102108 + 0.02))}), listed({Value((-2.35)), Value((hy2_102108 - 0.03))}), listed({Value((-1.45)), Value((hy2_102108 - 0.03))})}), TX(1636)}; invoke(t257511, NM(221), SITE(169526), t257512, uint32_t(2)); }); });
}
if (truthy(load_102105)) {
(void)({ const Value t257513 = p_102102; ({ const Value t257514[] = {Value((-1.95)), Value((hy2_102108 - 0.02)), Value(function(w19106, "", 1, {what_102106, t_102103}, 2))}; invoke(t257513, NM(431), SITE(169527), t257514, uint32_t(3)); }); });
}
(void)({ const Value t257515 = p_102102; ({ const Value t257516[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16642), G.INK13_5087, Value(0.06)}; invoke(t257515, NM(126), SITE(169528), t257516, uint32_t(7)); }); });
(void)({ const Value t257517 = p_102102; ({ const Value t257518[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(210), Value(0.07)}; invoke(t257517, NM(126), SITE(169529), t257518, uint32_t(7)); }); });
(void)({ const Value t257519 = p_102102; ({ const Value t257520[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16643), G.INK13_5087, Value(0.02)}; invoke(t257519, NM(221), SITE(169530), t257520, uint32_t(4)); }); });
(void)({ const Value t257521 = p_102102; ({ const Value t257522[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16642), G.INK13_5087, Value(0.03)}; invoke(t257521, NM(126), SITE(169531), t257522, uint32_t(7)); }); });
(void)({ const Value t257523 = p_102102; ({ const Value t257524[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(210), Value(0.06)}; invoke(t257523, NM(255), SITE(169532), t257524, uint32_t(3)); }); });
(void)({ const Value t257525 = p_102102; ({ const Value t257526[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_102109}; invoke(t257525, NM(112), SITE(169533), t257526, uint32_t(4)); }); });
(void)({ const Value t257527 = p_102102; ({ const Value t257528[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t257527, NM(314), SITE(169534), t257528, uint32_t(5)); }); });
for (Walk t257529(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t257529.next();) { const Value t257530 = listOf(t257529.now()); Value x_102113 = element(t257530, 0.0); Value r_102114 = element(t257530, 1.0);
(void)({ const Value t257531 = p_102102; ({ const Value t257532[] = {x_102113, r_102114, Value(function(w19108, "", 1, {r_102114, t_102103}, 2))}; invoke(t257531, NM(431), SITE(169535), t257532, uint32_t(3)); }); });
}
return undefined;
}
// echoOf 162740
Value w19346(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_102712 = c[0]; 
return (truthy(element(G.ROOMS3_5190, kind3_102712)) ? kind3_102712 : ({ const Value t258743 = element(G.SAME2_5188, kind3_102712); truthy(t258743) ? t258743 : TX(2848); }));
}
// function 162919
Value w19364(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_102780 = c.fn->held_()[0]; Box* kind3_102779 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_102782 = ({ const Value t259008 = x_102780; invoke(t259008, NM(3748), SITE(170663), nullptr, uint32_t(0)); }); Value h4_102783 = ({ Value t259009 = kind3_102779->v; f5870(t259009, get(x_102780, NM(3745), SITE(170664)), undefined); }); Value b_102784 = ({ const Value t259010 = x_102780; ({ const Value t259011[] = {Value(2.0), lengthOf(element(h4_102783, 0.0), SITE(170665)), get(x_102780, NM(3745), SITE(170666))}; invoke(t259010, NM(3746), SITE(170667), t259011, uint32_t(3)); }); });
(void)({ const Value t259012 = h4_102783; ({ const Value t259013[] = {Value(function(w19365, "", 2, {b_102784}, 2))}; invoke(t259012, NM(21), SITE(170668), t259013, uint32_t(1)); }); });
(void)({ const bool t259014 = false; set(c2_102782, NM(3749), Value(t259014), SITE(170669)); t259014; });
(void)({ const Value t259015 = b_102784; set(c2_102782, NM(1662), t259015, SITE(170670)); t259015; });
Value l_102785 = ({ const Value t259016 = x_102780; invoke(t259016, NM(3644), SITE(170671), nullptr, uint32_t(0)); });
(void)({ const Value t259017 = TX(13998); set(l_102785, NM(89), t259017, SITE(170672)); t259017; });
(void)({ const double t259018 = 160.0; set(get(l_102785, NM(3645), SITE(170673)), NM(495), Value(t259018), SITE(170674)); t259018; });
(void)({ const Value t259019 = l_102785; ({ const Value t259020[] = {c2_102782}; invoke(t259019, NM(3635), SITE(170675), t259020, uint32_t(1)); }); });
(void)({ const Value t259021 = c2_102782; ({ const Value t259022[] = {get(self, NM(588), SITE(170676))}; invoke(t259021, NM(3635), SITE(170677), t259022, uint32_t(1)); }); });
return l_102785;
}
// put6 163124
Value w19390(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_102808 = c.fn->held_()[0]; Box* miss_102819 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_102834 = c[0]; Value b_102835 = c[1]; 
if (truthy(({ const Value t259174 = b_102835; !truthy(t259174) ? t259174 : Value(equal(get(self, NM(1964), SITE(170814)), c2_102808)); }))) {
{
(void)({ const Value t259175 = get(self, NM(3965), SITE(170815)); ({ const Value t259176[] = {k_102834, b_102835}; invoke(t259175, NM(179), SITE(170816), t259176, uint32_t(2)); }); });
(void)({ const Value t259177 = self; ({ const Value t259178[] = {k_102834, b_102835}; invoke(t259177, NM(2117), SITE(170817), t259178, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t259179 = get(self, NM(2102), SITE(170818)); ({ const Value t259180[] = {k_102834}; invoke(t259179, NM(496), SITE(170819), t259180, uint32_t(1)); }); });
(miss_102819->v = Value((num(miss_102819->v) + 1.0)));
}
}
return undefined;
}
// step 163514
Value w19436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102972 = c[0]; 
if (truthy(({ const bool t259716 = !truthy(get(self, NM(419), SITE(171358))); t259716 ? Value(t259716) : ({ const Value t259715 = get(self, NM(419), SITE(171359)); !truthy(t259715) ? t259715 : Value(!truthy(get(self, NM(445), SITE(171360)))); }); }))) {
return undefined;
}
(void)(dt_102972 = Value(Jmin(0.1, num(dt_102972))));
(void)({ const Value t259717 = self; const Value t259719 = get(t259717, NM(122), SITE(171361)); const Value t259720 = add(t259719, dt_102972); set(t259717, NM(122), t259720, SITE(171362)); t259720; });
Value c2_102973 = get(self, NM(1343), SITE(171363)); Value g_102974 = (truthy(({ Value t259736; t259736 = ({ const Value t259737 = get(self, NM(336), SITE(171377)); if (t259737.none()) goto L259735; get(t259737, NM(322), SITE(171378)); }); L259735: t259736; })) ? ({ const Value t259721 = self; ({ const Value t259722[] = {get(self, NM(322), SITE(171364))}; invoke(t259721, NM(268), SITE(171365), t259722, uint32_t(1)); }); }) : ({ const Value t259734 = ({ const Value t259731 = get(self, NM(504), SITE(171366)); truthy(t259731) ? t259731 : (truthy(({ const Value t259730 = ({ Value t259728; t259728 = ({ const Value t259729 = get(self, NM(2112), SITE(171372)); if (t259729.none()) goto L259727; get(t259729, NM(322), SITE(171373)); }); L259727: t259728; }); !truthy(t259730) ? t259730 : Value(equal(get(self, NM(2367), SITE(171374)), Value(2.0))); })) ? ({ const Value t259723 = self; ({ const Value t259724[] = {({ const Value t259725 = get(self, NM(2112), SITE(171367)); ({ const Value t259726[] = {get(get(self, NM(2112), SITE(171368)), NM(122), SITE(171369))}; invoke(t259725, NM(322), SITE(171370), t259726, uint32_t(1)); }); })}; invoke(t259723, NM(268), SITE(171371), t259724, uint32_t(1)); }); }) : null); }); truthy(t259734) ? t259734 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259732 = (num(get(c2_102973, NM(4), SITE(171375))) / 2.0); truthy(t259732) ? t259732 : 0.0; })), Value(({ const double t259733 = (num(get(c2_102973, NM(182), SITE(171376))) / 2.0); truthy(t259733) ? t259733 : 0.0; }))}); })); double u_102975 = (1.0 - std::exp(((-num(dt_102972)) * 7.0)));
(void)({ const Value t259738 = c2_102973; const Value t259740 = get(t259738, NM(108), SITE(171379)); const Value t259741 = add(t259740, Value((({ Value t259742 = get(g_102974, NM(108), SITE(171380)); (num(t259742) - num(get(c2_102973, NM(108), SITE(171381)))); }) * u_102975))); set(t259738, NM(108), t259741, SITE(171382)); t259741; });
(void)({ const Value t259743 = c2_102973; const Value t259745 = get(t259743, NM(7), SITE(171383)); const Value t259746 = add(t259745, Value((({ Value t259747 = get(g_102974, NM(7), SITE(171384)); (num(t259747) - num(get(c2_102973, NM(7), SITE(171385)))); }) * u_102975))); set(t259743, NM(7), t259746, SITE(171386)); t259746; });
(void)({ const Value t259748 = c2_102973; const Value t259750 = get(t259748, NM(8), SITE(171387)); const Value t259751 = add(t259750, Value((({ Value t259752 = get(g_102974, NM(8), SITE(171388)); (num(t259752) - num(get(c2_102973, NM(8), SITE(171389)))); }) * u_102975))); set(t259748, NM(8), t259751, SITE(171390)); t259751; });
if ((std::fabs(({ Value t259753 = get(c2_102973, NM(108), SITE(171391)); (num(t259753) - num(get(g_102974, NM(108), SITE(171392)))); })) < 0.004)) {
(void)({ const Value t259754 = global(NM(50), SITE(171393)); ({ const Value t259755[] = {c2_102973, made(SHAPE(2662), {get(g_102974, NM(108), SITE(171394)), get(g_102974, NM(7), SITE(171395)), get(g_102974, NM(8), SITE(171396)), Value(true)})}; invoke(t259754, NM(427), SITE(171397), t259755, uint32_t(2)); }); });
} else {
(void)({ const bool t259756 = false; set(c2_102973, NM(523), Value(t259756), SITE(171398)); t259756; });
}
if (truthy(({ const Value t259761 = get(self, NM(504), SITE(171399)); !truthy(t259761) ? t259761 : Value((({ const Value t259757 = get(self, NM(504), SITE(171400)); const Value t259759 = get(t259757, NM(77), SITE(171401)); const double t259760 = (num(t259759) - num(dt_102972)); set(t259757, NM(77), Value(t259760), SITE(171402)); t259760; }) < 0.0)); }))) {
(void)({ const Value t259762 = self; invoke(t259762, NM(533), SITE(171403), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259768 = get(self, NM(2039), SITE(171404)); !truthy(t259768) ? t259768 : Value(({ Value t259767 = ({ const Value t259763 = get(self, NM(2039), SITE(171405)); const Value t259765 = get(t259763, NM(122), SITE(171406)); const Value t259766 = add(t259765, dt_102972); set(t259763, NM(122), t259766, SITE(171407)); t259766; }); less(t259767, get(get(self, NM(2039), SITE(171408)), NM(77), SITE(171409)), 1); })); }))) {
(void)({ const Value t259769 = null; set(self, NM(2039), t259769, SITE(171410)); t259769; });
}
Value fire4_102976 = Value(function(w19437, "fire4", 3, {self}, 2)); Value r_102977 = get(self, NM(336), SITE(171411));
(void)({ const Value t259770 = self; ({ const Value t259771[] = {dt_102972}; invoke(t259770, NM(1969), SITE(171412), t259771, uint32_t(1)); }); });
if (truthy(r_102977)) {
{
Value a2_102984 = get(r_102977, NM(853), SITE(171413));
(void)({ const Value t259772 = r_102977; const Value t259774 = get(t259772, NM(853), SITE(171414)); const Value t259775 = add(t259774, dt_102972); set(t259772, NM(853), t259775, SITE(171415)); t259775; });
if (truthy(({ const Value t259780 = ({ Value t259777; t259777 = ({ const Value t259778 = get(r_102977, NM(2191), SITE(171416)); if (t259778.none()) goto L259776; ({ const Value t259779[] = {Value(function(w19438, "", 1, {a2_102984, r_102977}, 2))}; invoke(t259778, NM(55), SITE(171417), t259779, uint32_t(1)); }); }); L259776: t259777; }); !truthy(t259780) ? t259780 : get(self, NM(445), SITE(171418)); }))) {
(void)({ const Value t259781 = global(NM(50), SITE(171419)); ({ const Value t259782[] = {c2_102973, ({ const Value t259783 = self; ({ const Value t259784[] = {get(self, NM(322), SITE(171420))}; invoke(t259783, NM(268), SITE(171421), t259784, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259781, NM(427), SITE(171422), t259782, uint32_t(3)); }); });
}
(void)({ const Value t259785[] = {r_102977, (equal(a2_102984, get(r_102977, NM(100), SITE(171423))) ? Value((num(a2_102984) - 0.01)) : a2_102984), get(r_102977, NM(853), SITE(171424))}; call(fire4_102976, undefined, t259785, uint32_t(3)); });
if (truthy(({ const Value t259788 = ({ const Value t259786 = get(r_102977, NM(932), SITE(171425)); !truthy(t259786) ? t259786 : Value(less(a2_102984, Value((num(element(get(r_102977, NM(932), SITE(171426)), 0.0)) - 0.6)), 0)); }); !truthy(t259788) ? t259788 : Value(({ Value t259787 = get(r_102977, NM(853), SITE(171427)); less(t259787, Value((num(element(get(r_102977, NM(932), SITE(171428)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t259790; t259790 = ({ const Value t259791 = get(r_102977, NM(112), SITE(171429)); const Value t259792 = get(t259791, NM(1840), SITE(171430)); if (t259792.none()) goto L259789; ({ const Value t259793[] = {Value(true)}; call(t259792, t259791, t259793, uint32_t(1)); }); }); L259789: t259790; });
}
if (({ Value t259794 = get(r_102977, NM(853), SITE(171431)); less(t259794, get(r_102977, NM(504), SITE(171432)), 3); })) {
(void)({ const Value t259795 = self; invoke(t259795, NM(503), SITE(171433), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2112), SITE(171434)))) {
{
Value s3_102986 = get(self, NM(2112), SITE(171435)); Value a2_102987 = get(s3_102986, NM(122), SITE(171436));
(void)({ const Value t259796 = s3_102986; const Value t259798 = get(t259796, NM(122), SITE(171437)); const Value t259799 = add(t259798, dt_102972); set(t259796, NM(122), t259799, SITE(171438)); t259799; });
(void)({ const Value t259800[] = {s3_102986, a2_102987, get(s3_102986, NM(122), SITE(171439))}; call(fire4_102976, undefined, t259800, uint32_t(3)); });
if (({ Value t259801 = get(s3_102986, NM(122), SITE(171440)); less(t259801, get(s3_102986, NM(58), SITE(171441)), 3); })) {
{
(void)({ const Value t259802 = null; set(self, NM(2112), t259802, SITE(171442)); t259802; });
(void)({ const Value t259803 = get(self, NM(122), SITE(171443)); set(self, NM(3589), t259803, SITE(171444)); t259803; });
}
}
return undefined;
}
}
Value n3_102978 = ({ Value t259805; t259805 = ({ const Value t259806 = get(self, NM(3083), SITE(171445)); if (t259806.none()) goto L259804; element(t259806, 0.0); }); L259804: t259805; });
if (truthy(({ const Value t259812 = ({ const Value t259811 = ({ const Value t259810 = n3_102978; !truthy(t259810) ? t259810 : Value(({ double t259809 = ({ Value t259808 = get(self, NM(122), SITE(171446)); (num(t259808) - num(({ const Value t259807 = get(self, NM(2103), SITE(171447)); truthy(t259807) ? t259807 : Value(0.0); }))); }); less(Value(t259809), get(n3_102978, NM(53), SITE(171448)), 1); })); }); !truthy(t259811) ? t259811 : Value(!truthy(get(self, NM(504), SITE(171449)))); }); !truthy(t259812) ? t259812 : Value(!truthy(get(self, NM(2039), SITE(171450)))); }))) {
{
(void)({ const Value t259813 = get(self, NM(3083), SITE(171451)); invoke(t259813, NM(242), SITE(171452), nullptr, uint32_t(0)); });
(void)({ const Value t259817 = ({ Obj* t259814 = object(2); copyInto(t259814, ({ const Value t259815[] = {get(n3_102978, NM(49), SITE(171453)), ({ const Value t259816 = self; invoke(t259816, NM(1992), SITE(171454), nullptr, uint32_t(0)); })}; call(G.story2_5184, undefined, t259815, uint32_t(2)); })); t259814->put(NM(122), Value(0.0)); Value{t259814}; }); set(self, NM(2112), t259817, SITE(171455)); t259817; });
if (truthy(get(get(self, NM(2112), SITE(171456)), NM(913), SITE(171457)))) {
{
(void)({ Value t259820 = get(self, NM(2625), SITE(171460)); ({ const Value t259819 = add(({ const Value t259818 = get(get(self, NM(2625), SITE(171458)), NM(3974), SITE(171459)); truthy(t259818) ? t259818 : Value(0.0); }), Value(1.0)); set(t259820, NM(3974), t259819, SITE(171461)); t259819; }); });
({ const Value t259821 = get(self, NM(1064), SITE(171462)); const Value t259823 = get(t259821, NM(2184), SITE(171463)); const double t259824 = (num(t259823) + 1.0); set(t259821, NM(2184), Value(t259824), SITE(171464)); t259824; });
(void)({ const Value t259825 = null; set(get(self, NM(3972), SITE(171465)), NM(107), t259825, SITE(171466)); t259825; });
(void)({ const Value t259826 = self; invoke(t259826, NM(31), SITE(171467), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_102979 = get(self, NM(179), SITE(171468));
if (truthy(({ const Value t259829 = ({ const Value t259828 = ({ const Value t259827 = s2_102979; !truthy(t259827) ? t259827 : Value(equal(get(self, NM(419), SITE(171469)), TX(2884))); }); !truthy(t259828) ? t259828 : Value(!truthy(get(self, NM(2112), SITE(171470)))); }); !truthy(t259829) ? t259829 : Value(!truthy(get(self, NM(504), SITE(171471)))); }))) {
{
Value on13_102988 = ({ const Value t259830[] = {get(self, NM(122), SITE(171472)), s2_102979}; call(G.pumping_4901, undefined, t259830, uint32_t(2)); });
if (truthy(({ const Value t259832 = ({ const Value t259831 = on13_102988; !truthy(t259831) ? t259831 : Value(!truthy(get(self, NM(878), SITE(171473)))); }); !truthy(t259832) ? t259832 : Value(!truthy(get(self, NM(3973), SITE(171474)))); }))) {
{
(void)({ const Value t259833 = get(self, NM(122), SITE(171475)); set(self, NM(2761), t259833, SITE(171476)); t259833; });
(void)({ const double t259834 = 1.0; set(self, NM(3973), Value(t259834), SITE(171477)); t259834; });
if (!truthy(get(self, NM(2039), SITE(171478)))) {
{
Value l_102989 = ({ Value t259837 = ({ const Value t259836 = get(self, NM(2625), SITE(171481)); Value t259835 = get(t259836, NM(2039), SITE(171479)); if (!truthy(t259835)) { t259835 = Value(object()); set(t259836, NM(2039), t259835, SITE(171480)); } t259835; }); f5862(t259837, TX(2884), TX(950), get(get(self, NM(167), SITE(171482)), NM(115), SITE(171483)), undefined); });
if (truthy(l_102989)) {
(void)({ const Value t259838 = self; ({ const Value t259839[] = {TX(2884), l_102989, Value(0.9)}; invoke(t259838, NM(3938), SITE(171484), t259839, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t259840 = on13_102988; set(self, NM(878), t259840, SITE(171485)); t259840; });
}
}
return undefined;
}
// marks4 164218
Value w19570(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103360 = c[0]; 

return made(SHAPE(2683), {Value(f19573(66.0, car3_103360)), Value((truthy(({ const Value t261101 = get(get(G.FAULTS_4637, NM(2258), SITE(172734)), NM(950), SITE(172735)); ({ const Value t261102[] = {get(car3_103360, NM(110), SITE(172736))}; invoke(t261101, NM(277), SITE(172737), t261102, uint32_t(1)); }); })) ? 0.0 : f19573(48.0, car3_103360))), f19571(TX(2757), car3_103360), f19571(TX(2778), car3_103360), Value((Jround((num(({ const Value t261103[] = {Value(((78.0 - num(get(car3_103360, NM(1840), SITE(172738)))) / 60.0))}; call(G.clamp43_5228, undefined, t261103, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t261104 = f19571(TX(763), car3_103360); truthy(t261104) ? t261104 : f19571(TX(1220), car3_103360); }), f19571(TX(2755), car3_103360), Value((Jround((num(({ const Value t261105[] = {Value(((45.0 - num(get(get(car3_103360, NM(1696), SITE(172739)), NM(12), SITE(172740)))) / 45.0))}; call(G.clamp43_5228, undefined, t261105, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// base 165162
Value w19718(const Call& c) { Globals& G = *now_; (void)c;     Value p_103798 = c[0]; Value b_103799 = c[1]; 
Value R3_103800 = ({ const Value t262016[] = {Value(41.0)}; call(G.rng7_5289, undefined, t262016, uint32_t(1)); });
(void)({ const Value t262017[] = {p_103798, b_103799}; call(G.sky_5300, undefined, t262017, uint32_t(2)); });
(void)({ const Value t262018 = get(p_103798, NM(7), SITE(173373)); invoke(t262018, NM(159), SITE(173374), nullptr, uint32_t(0)); });
(void)({ const Value t262019 = get(p_103798, NM(7), SITE(173375)); ({ const Value t262020[] = {element(b_103799, 0.0), Value(0.0)}; invoke(t262019, NM(166), SITE(173376), t262020, uint32_t(2)); }); });
{ Value a2_103805 = element(b_103799, 0.0);
for (; ({ Value t262022 = a2_103805; less(t262022, add(element(b_103799, 1.0), Value(0.3)), 2); }); (void)(a2_103805 = add(a2_103805, Value(0.3)))) {
(void)({ const Value t262023 = get(p_103798, NM(7), SITE(173377)); ({ const Value t262024[] = {a2_103805, Value(({ double t262026 = ({ double t262025 = (1.9 + (0.5 * std::sin(((num(a2_103805) * 0.31) + 1.0)))); (t262025 + (0.16 * std::sin((num(a2_103805) * 1.3)))); }); (t262026 + (0.05 * num(call(R3_103800, undefined, nullptr, uint32_t(0))))); }))}; invoke(t262023, NM(165), SITE(173378), t262024, uint32_t(2)); }); });
} }
(void)({ const Value t262027 = get(p_103798, NM(7), SITE(173379)); ({ const Value t262028[] = {add(element(b_103799, 1.0), Value(0.3)), Value(0.0)}; invoke(t262027, NM(165), SITE(173380), t262028, uint32_t(2)); }); });
(void)({ const Value t262029 = get(p_103798, NM(7), SITE(173381)); invoke(t262029, NM(164), SITE(173382), nullptr, uint32_t(0)); });
(void)({ const Value t262030 = TX(16898); set(get(p_103798, NM(7), SITE(173383)), NM(25), t262030, SITE(173384)); t262030; });
(void)({ const Value t262031 = get(p_103798, NM(7), SITE(173385)); invoke(t262031, NM(161), SITE(173386), nullptr, uint32_t(0)); });
if (less(element(b_103799, 1.0), Value(9.0), 1)) {
(void)({ const Value t262032[] = {p_103798, Value(9.1), Value(0.0), Value(5.4), R3_103800}; call(G.tree4_5303, undefined, t262032, uint32_t(5)); });
}
if (less(element(b_103799, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t262033[] = {p_103798, Value((-8.2)), Value(0.0), Value(6.0), R3_103800}; call(G.tree4_5303, undefined, t262033, uint32_t(5)); });
}
double A3_103801 = (-6.1); double B12_103802 = 7.3; double E2_103803 = 3.55;
(void)({ const Value t262034[] = {p_103798, Value(A3_103801), Value(G.FLOOR2_5316), Value((B12_103802 - A3_103801)), Value((E2_103803 - G.FLOOR2_5316)), Value(0.22), TX(16899), R3_103800, Value(0.3)}; call(G.planks2_5299, undefined, t262034, uint32_t(9)); });
(void)({ const Value t262035 = p_103798; ({ const Value t262036[] = {Value(A3_103801), Value(G.FLOOR2_5316), Value((B12_103802 - A3_103801)), Value(0.42), TX(16900), Value(0.0)}; invoke(t262035, NM(126), SITE(173387), t262036, uint32_t(6)); }); });
{ double a2_103806 = A3_103801;
for (; (a2_103806 < B12_103802); (void)(a2_103806 = ({ double t262037 = a2_103806; (t262037 + (0.4 + (0.2 * num(call(R3_103800, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t262039 = p_103798; ({ const Value t262040[] = {listed({listed({Value(a2_103806), Value(({ double t262041 = G.FLOOR2_5316; (t262041 + (less(call(R3_103800, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_103806), Value(({ double t262042 = G.FLOOR2_5316; (t262042 + (less(call(R3_103800, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(16901), Value(0.016)}; invoke(t262039, NM(183), SITE(173388), t262040, uint32_t(3)); }); });
} }
(void)({ const Value t262043 = p_103798; ({ const Value t262044[] = {listed({listed({Value(A3_103801), Value((G.FLOOR2_5316 + 0.2))}), listed({Value(B12_103802), Value((G.FLOOR2_5316 + 0.2))})}), TX(16902), Value(0.014)}; invoke(t262043, NM(183), SITE(173389), t262044, uint32_t(3)); }); });
(void)({ const Value t262045 = p_103798; ({ const Value t262046[] = {listed({listed({Value((A3_103801 - 0.4)), Value((E2_103803 - 0.12))}), listed({Value((B12_103802 + 0.4)), Value((E2_103803 - 0.12))}), listed({Value((B12_103802 - 0.1)), Value(6.1)}), listed({Value((A3_103801 + 0.1)), Value(6.1)})}), TX(16903)}; invoke(t262045, NM(221), SITE(173390), t262046, uint32_t(2)); }); });
{ double y_103807 = E2_103803; double i_103808 = 0.0;
for (; (y_103807 < 6.05); (void)(y_103807 = (y_103807 + 0.24)), (i_103808 = (i_103808 + 1.0))) {
{
double q2_103809 = (((y_103807 - E2_103803) / 2.6) * 0.45);
(void)({ const Value t262048 = p_103798; ({ const Value t262049[] = {listed({listed({Value(((A3_103801 - 0.4) + q2_103809)), Value(y_103807)}), listed({Value(((B12_103802 + 0.4) - q2_103809)), Value(y_103807)})}), TX(16904), Value(0.02)}; invoke(t262048, NM(183), SITE(173391), t262049, uint32_t(3)); }); });
{ double a2_103810 = (((A3_103801 - 0.3) + q2_103809) + (double(i32(i_103808) & i32(1.0)) * 0.13));
for (; (a2_103810 < ((B12_103802 + 0.3) - q2_103809)); (void)(a2_103810 = (a2_103810 + 0.26))) {
if ((({ double t262051 = a2_103810; (t262051 > (num(element(b_103799, 0.0)) - 0.3)); }) && ({ double t262052 = a2_103810; less(Value(t262052), add(element(b_103799, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t262053 = p_103798; ({ const Value t262054[] = {listed({listed({Value(a2_103810), Value(y_103807)}), listed({Value(a2_103810), Value((y_103807 + 0.22))})}), TX(16905), Value(0.012)}; invoke(t262053, NM(183), SITE(173392), t262054, uint32_t(3)); }); });
if (less(call(R3_103800, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t262055 = p_103798; ({ const Value t262056[] = {Value((a2_103810 + 0.02)), Value((y_103807 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_103800, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16906) : TX(16907)), Value(0.0)}; invoke(t262055, NM(126), SITE(173393), t262056, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t262057 = p_103798; ({ const Value t262058[] = {Value((A3_103801 - 0.45)), Value((E2_103803 - 0.2)), Value(((B12_103802 - A3_103801) + 0.9)), Value(0.1), TX(5411)}; invoke(t262057, NM(126), SITE(173394), t262058, uint32_t(5)); }); });
(void)({ const Value t262059 = p_103798; ({ const Value t262060[] = {listed({listed({Value((B12_103802 + 0.1)), Value((E2_103803 - 0.16))}), listed({Value((B12_103802 + 0.1)), Value(0.3)})}), TX(5411), Value(0.09)}; invoke(t262059, NM(255), SITE(173395), t262060, uint32_t(3)); }); });
if (less(element(b_103799, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t262061 = p_103798; ({ const Value t262062[] = {Value((B12_103802 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(16908), Value(1.0), Value(0.06)}; invoke(t262061, NM(126), SITE(173396), t262062, uint32_t(7)); }); });
for (Walk t262063(listed({Value(0.0), Value(0.32), Value(0.56)})); t262063.next();) { Value y_103811 = t262063.now();
(void)({ const Value t262064 = p_103798; ({ const Value t262065[] = {listed({listed({Value((B12_103802 - 0.1)), y_103811}), listed({Value((B12_103802 + 0.65)), y_103811})}), TX(16909), Value(0.03)}; invoke(t262064, NM(183), SITE(173397), t262065, uint32_t(3)); }); });
}
}
}
(void)({ const Value t262066 = p_103798; ({ const Value t262067[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262068 = G.D1_5314; (t262068 - G.D0_5313); })), Value(({ double t262069 = G.DH_5315; (t262069 - G.FLOOR2_5316); })), TX(7179), Value(0.0)}; invoke(t262066, NM(126), SITE(173398), t262067, uint32_t(6)); }); });
(void)({ const Value t262070[] = {p_103798, Value(G.D0_5313), Value(0.3), Value(({ double t262071 = G.D1_5314; (t262071 - G.D0_5313); })), Value((G.DH_5315 - 0.3)), Value(0.19), TX(16910), R3_103800, Value(0.26)}; call(G.planks2_5299, undefined, t262070, uint32_t(9)); });
(void)({ const Value t262072 = p_103798; ({ const Value t262073[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262074 = G.D1_5314; (t262074 - G.D0_5313); })), Value(0.48), ({ const Value t262075 = p_103798; ({ const Value t262076[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5316), listed({Value(0.0), TX(16911)}), listed({Value(1.0), TX(16912)})}; invoke(t262075, NM(236), SITE(173399), t262076, uint32_t(6)); }); }), Value(0.0)}; invoke(t262072, NM(126), SITE(173400), t262073, uint32_t(6)); }); });
{ double i_103812 = 0.0;
for (; (i_103812 < 190.0); (i_103812 = (i_103812 + 1.0))) {
{
Value a2_103813 = ({ const Value t262078[] = {Value(G.D0_5313), Value(G.D1_5314), call(R3_103800, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t262078, uint32_t(3)); }); double y_103814 = ({ double t262079 = G.FLOOR2_5316; (t262079 + (num(call(R3_103800, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_103815 = ((num(call(R3_103800, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t262080 = p_103798; ({ const Value t262081[] = {listed({listed({a2_103813, Value(y_103814)}), listed({add(a2_103813, Value((0.13 * std::cos(d_103815)))), Value((y_103814 + (0.03 * std::sin((d_103815 * 5.0)))))})}), ({ Value t262082 = listed({TX(16913), TX(16914), TX(16915)}); element(t262082, double(i32((num(call(R3_103800, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t262080, NM(183), SITE(173401), t262081, uint32_t(3)); }); });
}
} }
(void)({ const Value t262083 = p_103798; ({ const Value t262084[] = {Value(G.D0_5313), Value(1.86), Value(({ double t262085 = G.D1_5314; (t262085 - G.D0_5313); })), Value(0.13), TX(16916)}; invoke(t262083, NM(126), SITE(173402), t262084, uint32_t(5)); }); });
for (Walk t262086(listed({Value((-1.5)), Value(1.2)})); t262086.next();) { Value a2_103816 = t262086.now();
{
(void)({ const Value t262087 = p_103798; ({ const Value t262088[] = {a2_103816, Value(0.3), Value(0.15), Value(2.6), TX(16917)}; invoke(t262087, NM(126), SITE(173403), t262088, uint32_t(5)); }); });
(void)({ const Value t262089 = p_103798; ({ const Value t262090[] = {listed({listed({add(a2_103816, Value(0.15)), Value(1.9)}), listed({add(a2_103816, Value(0.6)), Value(2.6)})}), TX(16917), Value(0.1)}; invoke(t262089, NM(183), SITE(173404), t262090, uint32_t(3)); }); });
}
}
(void)({ const Value t262091 = p_103798; ({ const Value t262092[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(16918)}; invoke(t262091, NM(126), SITE(173405), t262092, uint32_t(5)); }); });
if (truthy(G.tins_1543)) { (void)({ const Value t262093 = p_103798; ({ const Value t262094[] = {Value((-2.4)), Value(2.04), Value(function(w19719, "", 1, {}, 2))}; invoke(t262093, NM(431), SITE(173406), t262094, uint32_t(3)); }); });
 }
(void)({ const Value t262095 = p_103798; ({ const Value t262096[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(16919), Value(0.035)}; invoke(t262095, NM(183), SITE(173407), t262096, uint32_t(3)); }); });
for (Walk t262097(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t262097.next();) { Value d_103818 = t262097.now();
(void)({ const Value t262098 = p_103798; ({ const Value t262099[] = {listed({listed({Value(((-0.72) + (num(d_103818) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_103818), Value(0.98)})}), TX(7000), Value(0.014)}; invoke(t262098, NM(183), SITE(173408), t262099, uint32_t(3)); }); });
}
(void)({ const Value t262100 = p_103798; ({ const Value t262101[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7000), Value(0.022)}; invoke(t262100, NM(183), SITE(173409), t262101, uint32_t(3)); }); });
(void)({ const Value t262102 = p_103798; ({ const Value t262103[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5283, TX(16920), Value(0.06)}; invoke(t262102, NM(175), SITE(173410), t262103, uint32_t(7)); }); });
(void)({ const Value t262104 = p_103798; ({ const Value t262105[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5283, TX(7179), Value(0.03)}; invoke(t262104, NM(175), SITE(173411), t262105, uint32_t(7)); }); });
(void)({ const Value t262106 = p_103798; ({ const Value t262107[] = {Value(2.35), Value(2.22), Value(function(w19720, "", 1, {}, 2))}; invoke(t262106, NM(431), SITE(173412), t262107, uint32_t(3)); }); });

(void)f19721(2.72, 0.2, p_103798, R3_103800);
(void)f19721(2.82, 0.66, p_103798, R3_103800);
(void)f19721(1.95, 0.22, p_103798, R3_103800);
(void)({ const Value t262108 = p_103798; ({ const Value t262109[] = {Value((G.D0_5313 - 3.3)), Value((G.DH_5315 + 0.1)), Value((({ double t262110 = G.D1_5314; (t262110 - G.D0_5313); }) + 6.6)), Value(0.09), TX(6393)}; invoke(t262108, NM(126), SITE(173413), t262109, uint32_t(5)); }); });
for (Walk t262111(listed({listed({Value((G.D0_5313 - 3.25)), Value(3.15)}), listed({Value((G.D1_5314 + 0.1)), Value(3.15)})})); t262111.next();) { const Value t262112 = listOf(t262111.now()); Value a2_103826 = element(t262112, 0.0); Value w_103827 = element(t262112, 1.0);
{
(void)({ const Value t262113[] = {p_103798, a2_103826, Value((G.FLOOR2_5316 + 0.08)), w_103827, Value((G.DH_5315 - 0.02)), Value(0.24), TX(16921), R3_103800, Value(0.25)}; call(G.planks2_5299, undefined, t262113, uint32_t(9)); });
for (Walk t262114(listed({listed({Value(0.06), Value(0.16), Value((num(w_103827) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_103827) - 0.06)), Value(2.76)})})); t262114.next();) { const Value t262115 = listOf(t262114.now()); Value c2_103828 = element(t262115, 0.0); Value d_103829 = element(t262115, 1.0); Value e_103830 = element(t262115, 2.0); Value f3_103831 = element(t262115, 3.0);
(void)({ const Value t262116 = p_103798; ({ const Value t262117[] = {listed({listed({add(a2_103826, c2_103828), d_103829}), listed({add(a2_103826, e_103830), f3_103831})}), TX(16922), Value(0.11)}; invoke(t262116, NM(183), SITE(173414), t262117, uint32_t(3)); }); });
}
for (Walk t262118(listed({Value(0.02), Value(1.46), Value(2.78)})); t262118.next();) { Value y_103832 = t262118.now();
(void)({ const Value t262119 = p_103798; ({ const Value t262120[] = {a2_103826, Value((num(y_103832) - 0.05)), w_103827, Value(0.13), TX(16922), TX(16923), Value(0.0), Value(0.01)}; invoke(t262119, NM(126), SITE(173415), t262120, uint32_t(8)); }); });
}
for (Walk t262121(listed({Value(0.5), Value((num(w_103827) - 0.5))})); t262121.next();) { Value q2_103833 = t262121.now();
{
(void)({ const Value t262122 = p_103798; ({ const Value t262123[] = {Value((num(add(a2_103826, q2_103833)) - 0.03)), Value((G.DH_5315 - 0.08)), Value(0.06), Value(0.24), TX(3981)}; invoke(t262122, NM(126), SITE(173416), t262123, uint32_t(5)); }); });
(void)({ const Value t262124 = p_103798; ({ const Value t262125[] = {add(a2_103826, q2_103833), Value((G.DH_5315 + 0.16)), Value(0.07), TX(1636)}; invoke(t262124, NM(112), SITE(173417), t262125, uint32_t(4)); }); });
}
}
}
}
for (Walk t262126(listed({Value((G.D0_5313 - 0.1)), Value((G.D1_5314 - 0.04))})); t262126.next();) { Value a2_103834 = t262126.now();
(void)({ const Value t262127 = p_103798; ({ const Value t262128[] = {a2_103834, Value(G.FLOOR2_5316), Value(0.14), Value((G.DH_5315 + 0.16)), TX(16924)}; invoke(t262127, NM(126), SITE(173418), t262128, uint32_t(5)); }); });
}
(void)({ const Value t262129 = p_103798; ({ const Value t262130[] = {Value((G.D0_5313 - 0.1)), Value((G.DH_5315 - 0.02)), Value((({ double t262131 = G.D1_5314; (t262131 - G.D0_5313); }) + 0.2)), Value(0.14), TX(16924)}; invoke(t262129, NM(126), SITE(173419), t262130, uint32_t(5)); }); });
(void)({ const Value t262132[] = {p_103798, b_103799, Value(G.FLOOR2_5316), TX(16925), TX(16926), R3_103800, Value(20.0)}; call(G.wet6_5301, undefined, t262132, uint32_t(7)); });
for (Walk t262133(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t262133.next();) { Value y_103835 = t262133.now();
(void)({ const Value t262134 = p_103798; ({ const Value t262135[] = {({ const Value t262136 = global(NM(154), SITE(173420)); ({ const Value t262137[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w19722, "", 2, {b_103799, y_103835}, 2))}; invoke(t262136, NM(100), SITE(173421), t262137, uint32_t(2)); }); }), TX(16927), Value(0.1)}; invoke(t262134, NM(183), SITE(173422), t262135, uint32_t(3)); }); });
}
(void)({ const Value t262138[] = {p_103798, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_5302, undefined, t262138, uint32_t(2)); });
if (less(element(b_103799, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t262139 = p_103798; ({ const Value t262140[] = {Value(8.75), Value((-0.35)), Value(function(w19723, "", 1, {}, 2))}; invoke(t262139, NM(431), SITE(173423), t262140, uint32_t(3)); }); });
}
}
if (less(element(b_103799, 0.0), Value((-7.0)), 0)) {
{
for (Walk t262141(listed({Value(0.35), Value(0.75), Value(1.1)})); t262141.next();) { Value y_103839 = t262141.now();
(void)({ const Value t262142 = p_103798; ({ const Value t262143[] = {Value((-10.6)), y_103839, Value(4.1), Value(0.08), TX(16928)}; invoke(t262142, NM(126), SITE(173424), t262143, uint32_t(5)); }); });
}
for (Walk t262144(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t262144.next();) { Value a2_103840 = t262144.now();
(void)({ const Value t262145 = p_103798; ({ const Value t262146[] = {a2_103840, Value((-0.2)), Value(0.12), Value(1.5), TX(16928)}; invoke(t262145, NM(126), SITE(173425), t262146, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 165339
Value w19738(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_103914 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103915 = c[0]; 
Value A3_103916 = ({ Value t262288 = G.ART_1315; element(t262288, get(q2_103915, NM(110), SITE(173498))); }); double x_103917 = ({ Value t262289 = a2_103914->v; (num(t262289) - num(get(A3_103916, NM(534), SITE(173499)))); }); Value m3_103918 = ({ Value t262290 = a2_103914->v; add(t262290, Value((num(lengthOf(A3_103916, SITE(173500))) / 2.0))); });
(void)(a2_103914->v = ({ Value t262291 = a2_103914->v; add(t262291, add(lengthOf(A3_103916, SITE(173501)), Value(1.05))); }));
return ({ Obj* t262292 = object(4); copyInto(t262292, q2_103915); t262292->put(NM(7), Value(x_103917)); t262292->put(NM(235), m3_103918); t262292->put(NM(1385), A3_103916); Value{t262292}; });
}
// shop2 165533
Value f19769(double a2_104026, double w_104027, double h4_104028, Value c2_104029, Value name_104030, Value d_104031, Value p_104022) { 
(void)({ const Value t262711 = p_104022; ({ const Value t262712[] = {Value(a2_104026), Value(0.12), Value(w_104027), Value(h4_104028), c2_104029}; invoke(t262711, NM(126), SITE(173753), t262712, uint32_t(5)); }); });
{ double y_104032 = 3.2;
for (; (y_104032 < (h4_104028 - 0.6)); (void)(y_104032 = (y_104032 + 1.5))) {
{ double q2_104033 = 0.5;
for (; (q2_104033 < (w_104027 - 0.8)); (void)(q2_104033 = (q2_104033 + 1.3))) {
{
(void)({ const Value t262715 = p_104022; ({ const Value t262716[] = {Value(((a2_104026 + q2_104033) - 0.06)), Value((y_104032 - 0.1)), Value(0.92), Value(0.08), TX(17019), Value(0.0)}; invoke(t262715, NM(126), SITE(173754), t262716, uint32_t(6)); }); });
(void)({ const Value t262717 = p_104022; ({ const Value t262718[] = {Value((a2_104026 + q2_104033)), Value(y_104032), Value(0.8), Value(1.05), TX(16873), TX(17028), Value(0.0), Value(0.03)}; invoke(t262717, NM(126), SITE(173755), t262718, uint32_t(8)); }); });
(void)({ const Value t262719 = p_104022; ({ const Value t262720[] = {listed({listed({Value(((a2_104026 + q2_104033) + 0.4)), Value(y_104032)}), listed({Value(((a2_104026 + q2_104033) + 0.4)), Value((y_104032 + 1.05))})}), TX(17011), Value(0.035)}; invoke(t262719, NM(183), SITE(173756), t262720, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t262721 = p_104022; ({ const Value t262722[] = {Value((a2_104026 + 0.25)), Value(2.35), Value((w_104027 - 0.5)), Value(0.42), d_104031}; invoke(t262721, NM(126), SITE(173757), t262722, uint32_t(5)); }); });
(void)({ const Value t262723 = p_104022; ({ const Value t262724[] = {name_104030, Value((a2_104026 + (w_104027 / 2.0))), Value(2.45), Value(0.27), TX(3998)}; invoke(t262723, NM(122), SITE(173758), t262724, uint32_t(5)); }); });
(void)({ const Value t262725 = p_104022; ({ const Value t262726[] = {Value((a2_104026 + 0.35)), Value(0.5), Value((w_104027 - 1.6)), Value(1.75), TX(17029)}; invoke(t262725, NM(126), SITE(173759), t262726, uint32_t(5)); }); });
{ double y_104034 = 0.62;
for (; (y_104034 < 2.2); (void)(y_104034 = (y_104034 + 0.13))) {
(void)({ const Value t262728 = p_104022; ({ const Value t262729[] = {listed({listed({Value((a2_104026 + 0.35)), Value(y_104034)}), listed({Value(((a2_104026 + w_104027) - 1.25)), Value(y_104034)})}), TX(17030), Value(0.016)}; invoke(t262728, NM(183), SITE(173760), t262729, uint32_t(3)); }); });
} }
(void)({ const Value t262730 = p_104022; ({ const Value t262731[] = {Value(((a2_104026 + w_104027) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17031)}; invoke(t262730, NM(126), SITE(173761), t262731, uint32_t(5)); }); });
return undefined;
}
// still 166722
Value w19916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t264315 = ({ Value t264312; t264312 = ({ const Value t264313 = get(self, NM(3526), SITE(175108)); const Value t264314 = get(t264313, NM(2367), SITE(175109)); if (t264314.none()) goto L264311; call(t264314, t264313, nullptr, uint32_t(0)); }); L264311: t264312; }); !t264315.none() ? t264315 : Value(2.0); })));
}
// function 166783
Value w19924(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_104677 = c.fn->held_()[0];   
return Value((num(till2_104677) - num(get(self, NM(122), SITE(175193)))));
}
// function 167014
Value w19956(const Call& c) { (void)c;     Value p2_104802 = c[0]; 
return ({ const Value t264759 = p2_104802; ({ const Value t264760[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264759, NM(315), SITE(175469), t264760, uint32_t(4)); }); });
}
// function 167377
Value w20003(const Call& c) { Globals& G = *now_; (void)c;   const double l_105026 = num(c.fn->held_()[0]); const Value c2_105025 = c.fn->held_()[1];  Value p3_105027 = c[0]; 
(void)({ const Value t265279 = get(p3_105027, NM(7), SITE(175790)); invoke(t265279, NM(159), SITE(175791), nullptr, uint32_t(0)); });
(void)({ const Value t265280 = get(p3_105027, NM(7), SITE(175792)); ({ const Value t265281[] = {Value(0.0), Value(((-l_105026) / 2.0)), Value(0.017), Value((l_105026 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5390}; invoke(t265280, NM(160), SITE(175793), t265281, uint32_t(7)); }); });
(void)({ Value t265283 = get(p3_105027, NM(7), SITE(175794)); ({ const Value t265282 = G.INK19_5391; set(t265283, NM(158), t265282, SITE(175795)); t265282; }); });
(void)({ const double t265284 = 0.0125; set(get(p3_105027, NM(7), SITE(175796)), NM(162), Value(t265284), SITE(175797)); t265284; });
(void)({ const Value t265285 = get(p3_105027, NM(7), SITE(175798)); invoke(t265285, NM(163), SITE(175799), nullptr, uint32_t(0)); });
(void)({ const Value t265286 = c2_105025; set(get(p3_105027, NM(7), SITE(175800)), NM(158), t265286, SITE(175801)); t265286; });
(void)({ const double t265287 = 0.0092; set(get(p3_105027, NM(7), SITE(175802)), NM(162), Value(t265287), SITE(175803)); t265287; });
(void)({ const Value t265288 = get(p3_105027, NM(7), SITE(175804)); invoke(t265288, NM(163), SITE(175805), nullptr, uint32_t(0)); });
(void)({ const Value t265289 = p3_105027; ({ const Value t265290[] = {Value((-0.006)), Value(((-l_105026) - 0.003)), Value(0.012), Value(0.008), TX(4503), Value(0.0)}; invoke(t265289, NM(126), SITE(175806), t265290, uint32_t(6)); }); });
return undefined;
}
// page3 167628
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value p_105202 = c[0]; Value W8_105203 = c[1]; Value h4_105204 = c[2]; Value no_105205 = c[3]; Value f3_105206 = c[4]; 
(void)({ const Value t265648 = p_105202; ({ const Value t265649[] = {Value(0.0), Value(0.0), W8_105203, h4_105204, TX(17306), G.INK20_5413, Value(0.003), Value(0.0025)}; invoke(t265648, NM(126), SITE(175975), t265649, uint32_t(8)); }); });
(void)({ const Value t265650 = p_105202; ({ const Value t265651[] = {Value(0.012), Value((num(h4_105204) - 0.02)), Value((num(W8_105203) - 0.024)), Value(0.0016), TX(17307), Value(0.0)}; invoke(t265650, NM(126), SITE(175976), t265651, uint32_t(6)); }); });
(void)({ const Value t265652 = p_105202; ({ const Value t265653[] = {Value(toStr(no_105205)), Value((num(W8_105203) / 2.0)), Value((num(h4_105204) - 0.0165)), Value(0.011), TX(17308), TX(11), Value(600.0)}; invoke(t265652, NM(122), SITE(175977), t265653, uint32_t(7)); }); });
(void)({ const Value t265654[] = {p_105202}; call(f3_105206, undefined, t265654, uint32_t(1)); });
return undefined;
}
// at14 169260
Value f20271(double u_105904, Value x02_105896, Value x12_105898, Value y02_105897, Value y12_105899, Value sag_105900) { Globals& G = *now_; 
return listed({({ const Value t267467[] = {x02_105896, x12_105898, Value(u_105904)}; call(G.mix39_5470, undefined, t267467, uint32_t(3)); }), Value(({ Value t267469 = ({ const Value t267468[] = {y02_105897, y12_105899, Value(u_105904)}; call(G.mix39_5470, undefined, t267468, uint32_t(3)); }); (num(t267469) - (((num(sag_105900) * 4.0) * u_105904) * (1.0 - u_105904))); }))});
}
// over 169449
Value w20305(const Call& c) { (void)c;     Value p_106023 = c[0]; 
return ({ const Value t267760 = p_106023; ({ const Value t267761[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t267760, NM(314), SITE(176946), t267761, uint32_t(5)); }); });
}
// function 169853
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106184 = c[0]; 
(void)({ const Value t268358 = p2_106184; ({ const Value t268359[] = {TX(17739), TX(17740)}; invoke(t268358, NM(217), SITE(177207), t268359, uint32_t(2)); }); });
(void)({ const Value t268360 = p2_106184; ({ const Value t268361[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17740), Value(0.03)}; invoke(t268360, NM(183), SITE(177208), t268361, uint32_t(3)); }); });
(void)({ const Value t268362 = p2_106184; ({ const Value t268363[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.014)}; invoke(t268362, NM(175), SITE(177209), t268363, uint32_t(7)); }); });
return undefined;
}
// live 169880
Value w20382(const Call& c) { Globals& G = *now_; (void)c;     Value p_106192 = c[0]; Value t_106193 = c[1]; Value q2_106194 = c[2]; 
(void)({ const Value t268371 = q2_106194; ({ const Value t268372[] = {p_106192, t_106193, TX(14555), Value(0.72), made(SHAPE(2794), {Value(1.0), TX(1009), TX(623)}), Value((-0.02))}; invoke(t268371, NM(1977), SITE(177213), t268372, uint32_t(6)); }); });
(void)({ const Value t268373 = q2_106194; ({ const Value t268374[] = {p_106192, t_106193, TX(14551), Value(2.68), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268373, NM(1977), SITE(177214), t268374, uint32_t(5)); }); });
(void)({ const Value t268375[] = {p_106192, t_106193, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5431, undefined, t268375, uint32_t(5)); });
(void)({ const Value t268376[] = {p_106192, t_106193, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5431, undefined, t268376, uint32_t(5)); });
return undefined;
}
// over 170174
Value w20432(const Call& c) { (void)c;     Value p_106318 = c[0]; 
return ({ const Value t268758 = p_106318; ({ const Value t268759[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268758, NM(314), SITE(177371), t268759, uint32_t(5)); }); });
}
// key 171249
Value w20646(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106979 = c[0]; 
return ({ const Value t270354[] = {Value(0.7), Value(0.0), Value(function(w20647, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(951), Value((-14.0)), Value(0.5)})}), Value(function(w20648, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270354, uint32_t(4)); });
}
// draw 172064
Value w20768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_107226 = c[0]; 
Value y_107227 = (truthy(stay_107226) ? ({ Value t271484; t271484 = ({ const Value t271487 = ({ const Value t271485 = get(self, NM(324), SITE(179285)); ({ const Value t271486[] = {TX(18130)}; invoke(t271485, NM(2369), SITE(179286), t271486, uint32_t(1)); }); }); if (t271487.none()) goto L271483; get(t271487, NM(2370), SITE(179287)); }); L271483: t271484; }) : Value(0.0));
(void)({ const Value t271488 = Value(array()); set(self, NM(74), t271488, SITE(179288)); t271488; });
Value s2_107228 = get(self, NM(77), SITE(179289));
Value p_107229 = undefined;
if (!truthy(s2_107228)) {
{
(void)({ const Value t271489 = null; set(self, NM(1516), t271489, SITE(179290)); t271489; });
(void)({ const Value t271490 = get(self, NM(360), SITE(179291)); invoke(t271490, NM(933), SITE(179292), nullptr, uint32_t(0)); });
(void)({ const Value t271491 = get(get(self, NM(324), SITE(179293)), NM(18), SITE(179294)); ({ const Value t271492[] = {TX(1136)}; invoke(t271491, NM(2375), SITE(179295), t271492, uint32_t(1)); }); });
(void)({ const Value t271493 = get(get(self, NM(324), SITE(179296)), NM(18), SITE(179297)); ({ const Value t271494[] = {TX(18131)}; invoke(t271493, NM(232), SITE(179298), t271494, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4026), SITE(179299)), NM(82), SITE(179300)), NM(1856), SITE(179301)))) {
(void)({ const Value t271495 = get(self, NM(324), SITE(179302)); ({ const Value t271496[] = {get(get(self, NM(4026), SITE(179303)), NM(82), SITE(179304))}; invoke(t271495, NM(4036), SITE(179305), t271496, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179306)), NM(101), SITE(179307)))) {
(void)({ const Value t271497 = get(self, NM(324), SITE(179308)); ({ const Value t271498[] = {get(get(self, NM(509), SITE(179309)), NM(82), SITE(179310))}; invoke(t271497, NM(2346), SITE(179311), t271498, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t271499 = get(get(self, NM(324), SITE(179312)), NM(18), SITE(179313)); ({ const Value t271500[] = {TX(18131)}; invoke(t271499, NM(2375), SITE(179314), t271500, uint32_t(1)); }); });
{
Value v_107231 = ({ const Value t271502 = ({ Arr* t271501 = array(2); t271501->push(s2_107228); spread(t271501, get(self, NM(53), SITE(179315))); const Value t271501r = call(G.view9_6831, undefined, t271501->a, uint32_t(t271501->n)); keep(t271501); t271501r; }); set(self, NM(167), t271502, SITE(179316)); t271502; });
if (!equal(get(v_107231, NM(1955), SITE(179317)), TX(3316))) {
(void)({ const Value t271503 = null; set(self, NM(2054), t271503, SITE(179318)); t271503; });
}
(void)(p_107229 = ({ const Value t271506 = ({ const Value t271505 = element(self, ({ Value t271504 = made(SHAPE(2873), {TX(3335), TX(3621), TX(3316), TX(512), TX(2748), TX(14223), TX(3620), TX(663)}); element(t271504, get(v_107231, NM(1955), SITE(179319))); })); truthy(t271505) ? t271505 : get(self, NM(107), SITE(179320)); }); ({ const Value t271507[] = {self, v_107231}; invoke(t271506, NM(226), SITE(179321), t271507, uint32_t(2)); }); }));
}
Value word3_107230 = (truthy(get(self, NM(1516), SITE(179323))) ? glue({TX(18132), ({ const Value t271508[] = {get(self, NM(1516), SITE(179322))}; call(G.h3_5544, undefined, t271508, uint32_t(1)); }), TX(2649)}) : TX(2));
(void)({ const Value t271509 = null; set(self, NM(1516), t271509, SITE(179324)); t271509; });
(void)({ Value t271517 = get(self, NM(324), SITE(179339)); ({ const Value t271516 = glue({TX(18133), (truthy(get(p_107229, NM(533), SITE(179325))) ? TX(2) : TX(3335)), TX(4798), (truthy(get(p_107229, NM(533), SITE(179329))) ? glue({TX(18134), ({ const Value t271510 = global(NM(2598), SITE(179326)); ({ const Value t271511[] = {get(p_107229, NM(533), SITE(179327))}; invoke(t271510, NM(2599), SITE(179328), t271511, uint32_t(1)); }); }), TX(18135)}) : TX(2)), TX(4777), (truthy(get(p_107229, NM(1338), SITE(179332))) ? glue({TX(18136), ({ const Value t271512[] = {get(p_107229, NM(1939), SITE(179330))}; call(G.h3_5544, undefined, t271512, uint32_t(1)); }), TX(18137)}) : ({ const Value t271513[] = {get(p_107229, NM(1939), SITE(179331))}; call(G.h3_5544, undefined, t271513, uint32_t(1)); })), (truthy(get(p_107229, NM(1517), SITE(179334))) ? glue({TX(18092), ({ const Value t271514[] = {get(p_107229, NM(1517), SITE(179333))}; call(G.h3_5544, undefined, t271514, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(2647), (truthy(s2_107228) ? ({ const Value t271515 = self; invoke(t271515, NM(2019), SITE(179335), nullptr, uint32_t(0)); }) : TX(2)), TX(18138), word3_107230, get(p_107229, NM(6), SITE(179336)), TX(18139), (truthy(get(p_107229, NM(188), SITE(179338))) ? glue({TX(18140), get(p_107229, NM(188), SITE(179337)), TX(2694)}) : TX(2))}); set(t271517, NM(2351), t271516, SITE(179340)); t271516; }); });
{
Value t_107232 = ({ const Value t271518 = get(self, NM(324), SITE(179341)); ({ const Value t271519[] = {TX(18141)}; invoke(t271518, NM(2369), SITE(179342), t271519, uint32_t(1)); }); });
if (truthy(t_107232)) {
{
(void)({ const Value t271520 = t_107232; ({ const Value t271521[] = {get(get(self, NM(1742), SITE(179343)), NM(82), SITE(179344))}; invoke(t271520, NM(2462), SITE(179345), t271521, uint32_t(1)); }); });
(void)({ const Value t271522 = get(self, NM(1742), SITE(179346)); ({ const Value t271523[] = {Value(true)}; invoke(t271522, NM(2278), SITE(179347), t271523, uint32_t(1)); }); });
}
}
}
{
Value t_107233 = ({ const Value t271524 = get(self, NM(324), SITE(179348)); ({ const Value t271525[] = {TX(18142)}; invoke(t271524, NM(2369), SITE(179349), t271525, uint32_t(1)); }); });
if (truthy(t_107233)) {
(void)({ const Value t271526 = t_107233; ({ const Value t271527[] = {get(get(self, NM(75), SITE(179350)), NM(82), SITE(179351))}; invoke(t271526, NM(2462), SITE(179352), t271527, uint32_t(1)); }); });
}
}
{
Value t_107234 = ({ const Value t271528 = get(self, NM(324), SITE(179353)); ({ const Value t271529[] = {TX(18143)}; invoke(t271528, NM(2369), SITE(179354), t271529, uint32_t(1)); }); });
if (truthy(t_107234)) {
(void)({ const Value t271530 = t_107234; ({ const Value t271531[] = {get(get(self, NM(939), SITE(179355)), NM(82), SITE(179356))}; invoke(t271530, NM(2462), SITE(179357), t271531, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t271532 = equal(element(get(self, NM(53), SITE(179358)), 0.0), TX(2892)); !t271532 ? Value(t271532) : get(s2_107228, NM(1984), SITE(179359)); }))) {
{
Value g_107235 = ({ const Value t271533 = G.tale_4872; ({ const Value t271534[] = {s2_107228}; invoke(t271533, NM(1988), SITE(179360), t271534, uint32_t(1)); }); });
if (truthy(g_107235)) {
(void)({ const Value t271535 = get(self, NM(2340), SITE(179361)); ({ const Value t271536[] = {made(SHAPE(498), {g_107235})}; invoke(t271535, NM(2212), SITE(179362), t271536, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2340), SITE(179363)), NM(101), SITE(179364)))) {
(void)({ const Value t271537 = get(self, NM(324), SITE(179365)); ({ const Value t271538[] = {get(get(self, NM(2340), SITE(179366)), NM(82), SITE(179367))}; invoke(t271537, NM(2346), SITE(179368), t271538, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179369)), NM(101), SITE(179370)))) {
(void)({ const Value t271539 = get(self, NM(324), SITE(179371)); ({ const Value t271540[] = {get(get(self, NM(509), SITE(179372)), NM(82), SITE(179373))}; invoke(t271539, NM(2346), SITE(179374), t271540, uint32_t(1)); }); });
}
if (truthy(get(p_107229, NM(360), SITE(179375)))) {
(void)({ const Value t271543 = ({ const Value t271541 = get(self, NM(324), SITE(179376)); ({ const Value t271542[] = {TX(18144)}; invoke(t271541, NM(2369), SITE(179377), t271542, uint32_t(1)); }); }); ({ const Value t271544[] = {get(get(self, NM(360), SITE(179378)), NM(82), SITE(179379))}; invoke(t271543, NM(1328), SITE(179380), t271544, uint32_t(1)); }); });
} else {
(void)({ const Value t271545 = get(self, NM(360), SITE(179381)); invoke(t271545, NM(933), SITE(179382), nullptr, uint32_t(0)); });
}
(void)({ const Value t271546 = get(get(self, NM(324), SITE(179383)), NM(18), SITE(179384)); ({ const Value t271547[] = {TX(1136), Value(!!truthy(get(p_107229, NM(360), SITE(179385))))}; invoke(t271546, NM(19), SITE(179386), t271547, uint32_t(2)); }); });
(void)({ Value t271552 = ({ const Value t271549 = get(self, NM(324), SITE(179387)); ({ const Value t271550[] = {TX(18130)}; invoke(t271549, NM(2369), SITE(179388), t271550, uint32_t(1)); }); }); ({ const Value t271551 = ({ const Value t271548 = y_107227; truthy(t271548) ? t271548 : Value(0.0); }); set(t271552, NM(2370), t271551, SITE(179389)); t271551; }); });
(void)({ const Value t271553 = self; invoke(t271553, NM(3972), SITE(179390), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(494), SITE(179391)))) {
(void)({ const Value t271554 = self; invoke(t271554, NM(890), SITE(179392), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172345
Value w20878(const Call& c) { Globals& G = *now_; (void)c;     const Value t272325 = listOf(c[0]); Value a2_107489 = element(t272325, 0.0); Value b_107490 = element(t272325, 1.0); 
return glue({TX(18342), (equal(a2_107489, TX(15933)) ? TX(633) : TX(2)), TX(18343), ({ const Value t272326[] = {a2_107489}; call(G.h3_5544, undefined, t272326, uint32_t(1)); }), TX(18344), ({ const Value t272327[] = {b_107490}; call(G.h3_5544, undefined, t272327, uint32_t(1)); }), TX(2702)});
}
// function 174163
Value w21124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273838 = get(G.body2_5558, NM(18), SITE(181662)); ({ const Value t273839[] = {TX(13787)}; invoke(t273838, NM(2375), SITE(181663), t273839, uint32_t(1)); }); });
}
// esc2 174218
Value w21140(const Call& c) { (void)c;     Value s2_107816 = c[0]; 
return ({ const Value t273901 = Value(toStr(s2_107816)); ({ const Value t273902[] = {regex(TX(13830), "g"), Value(function(w21141, "", 1, {}, 2))}; invoke(t273901, NM(1537), SITE(181724), t273902, uint32_t(2)); }); });
}
// only 174316
Value w21197(const Call& c) { (void)c;     Value o_107910 = c[0]; Value l_107911 = c[1]; 
return ({ const Value t274285 = global(NM(50), SITE(182086)); ({ const Value t274286[] = {({ const Value t274287 = l_107911; ({ const Value t274288[] = {Value(function(w21198, "", 1, {o_107910}, 2))}; invoke(t274287, NM(16), SITE(182087), t274288, uint32_t(1)); }); })}; invoke(t274285, NM(1082), SITE(182088), t274286, uint32_t(1)); }); });
}
// function 174623
Value w21245(const Call& c) { (void)c;      
return f6061(TX(2974), undefined);
}
// function 174630
Value w21249(const Call& c) { Globals& G = *now_; (void)c;      
Value b_107958 = ({ const Value t274645 = G.shEl_5783; ({ const Value t274646[] = {TX(18904)}; invoke(t274645, NM(2369), SITE(182395), t274646, uint32_t(1)); }); });
if (truthy(({ const Value t274648 = b_107958; !truthy(t274648) ? t274648 : ({ Value t274647 = G.isStd_5822; element(t274647, G.sheet9_5780); }); }))) {
(void)({ const Value t274651 = ({ const Value t274649 = G.isStd_5822; const Value t274650 = element(t274649, G.sheet9_5780); call(t274650, t274649, nullptr, uint32_t(0)); }); set(b_107958, NM(2389), t274651, SITE(182396)); t274651; });
}
return undefined;
}
// key 174734
Value w21261(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274669 = ({ const Value t274668 = get(G.pad2_5854, NM(101), SITE(182424)); !truthy(t274668) ? t274668 : ({ const Value t274666 = G.pad2_5854; ({ const Value t274667[] = {get(get(G.pad2_5854, NM(16), SITE(182425)), NM(441), SITE(182426))}; invoke(t274666, NM(64), SITE(182427), t274667, uint32_t(1)); }); }); }); truthy(t274669) ? t274669 : TX(4994); });
}
// pressed 175215
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value t_108043 = c[0]; 
Value now4_108044 = ({ const Value t274984 = global(NM(1028), SITE(182683)); invoke(t274984, NM(939), SITE(182684), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5584, NM(1019), SITE(182685)), TX(38)) && !G.shut2_5599) && less(get(t_108043, NM(2322), SITE(182686)), Value(0.0), 1)) && !equal(get(t_108043, NM(35), SITE(182687)), Value(0.0))) && !truthy(get(t_108043, NM(2387), SITE(182688)))) && less(get(G.S36_5584, NM(1866), SITE(182689)), Value(0.3), 1)) && less(get(G.S36_5584, NM(1919), SITE(182690)), Value(0.8), 1)) && (std::fabs(num(get(t_108043, NM(1830), SITE(182691)))) < 1.0))) {
(void)(G.footAt_5870 = now4_108044);
}
return Value(((num(now4_108044) - num(G.footAt_5870)) > 1800.0));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w28, "tunnelwall.js:21 function"},
{(const void*)f126, "germanykit.js:6 art"}, {(const void*)w126, "germanykit.js:6 art"},
{(const void*)w139, "germanykit.js:17 dim"},
{(const void*)f170, "form.js:58 onto"},
{(const void*)w184, "waterface.js:36 function"},
{(const void*)w329, "road.js:129 function"},
{(const void*)w342, "road.js:138 function"},
{(const void*)w586, "figure.js:210 rake"},
{(const void*)f742, "nature.js:8 natural"},
{(const void*)w778, "stationroom.js:81 function"},
{(const void*)w810, "roadstop.js:34 X"},
{(const void*)w858, "restplace.js:39 function"},
{(const void*)w912, "stationlocal.js:57 function"},
{(const void*)w932, "stationlocal.js:69 function"},
{(const void*)w1016, "stationlocal.js:122 function"},
{(const void*)w1039, "stationlocal.js:131 function"},
{(const void*)g1388, "stationmoon.js:9 bound"}, {(const void*)w1388, "stationmoon.js:9 bound"},
{(const void*)g1402, "stationmoon.js:17 function"}, {(const void*)w1402, "stationmoon.js:17 function"},
{(const void*)f1462, "stationway.js:13 foot"},
{(const void*)f1502, "africabeasts.js:97 neck"},
{(const void*)w1557, "carpipes.js:24 function"},
{(const void*)w1579, "carart.js:1204 function"},
{(const void*)f1722, "clouds.js:99 family"},
{(const void*)f1809, "roadcut.js:35 list5"},
{(const void*)f1813, "roadcut.js:40 blob3"},
{(const void*)w1903, "roadpaint.js:80 function"},
{(const void*)w2068, "roadview.js:445 function"},
{(const void*)f2101, "roadview.js:512 dim12"}, {(const void*)w2101, "roadview.js:512 dim12"},
{(const void*)w2160, "roadview.js:638 function"},
{(const void*)f2170, "roadview.js:656 pump"},
{(const void*)f2183, "roadview.js:680 more7"},
{(const void*)w2213, "roadview.js:744 function"},
{(const void*)w2277, "roadview.js:272 draw"},
{(const void*)w2331, "roadview.js:763 function"},
{(const void*)w2420, "nevadaview.js:115 function"},
{(const void*)w2462, "nevadaland.js:46 function"},
{(const void*)f2574, "nevadacity.js:153 on13"},
{(const void*)f2582, "nevadacity.js:159 rail"},
{(const void*)f2680, "stalls.js:48 stallRow"},
{(const void*)w2721, "asiaview.js:109 function"},
{(const void*)w2722, "asiaview.js:110 function"},
{(const void*)f2787, "asiaplaces.js:50 stupas"},
{(const void*)f2867, "africaplaces.js:97 grid2"},
{(const void*)f2901, "floridaview.js:91 ok2"},
{(const void*)w2914, "floridaview.js:217 function"},
{(const void*)w2919, "floridaview.js:305 function"},
{(const void*)f3141, "mooncity.js:133 sparks"},
{(const void*)f3244, "moonsky.js:24 r"}, {(const void*)w3244, "moonsky.js:24 r"},
{(const void*)f3255, "moonsky.js:63 heaven3"}, {(const void*)w3255, "moonsky.js:63 heaven3"},
{(const void*)w3307, "moonlockview.js:131 function"},
{(const void*)w3372, "dreamview.js:174 function"},
{(const void*)w3429, "japantokyo.js:53 function"},
{(const void*)f3439, "japantokyo.js:72 half5"},
{(const void*)w3564, "japantowns.js:39 function"},
{(const void*)w3570, "japansights.js:20 function"},
{(const void*)f3739, "borewall.js:8 age2"},
{(const void*)f3913, "stop.js:56 frost"},
{(const void*)f3941, "form3.js:68 push"},
{(const void*)f4040, "form3.js:167 b1"},
{(const void*)f4242, "lines.js:17 wire"},
{(const void*)f4289, "wetland.js:9 wetland"},
{(const void*)w4293, "wetland.js:24 function"},
{(const void*)f4431, "solid.js:62 slim4"},
{(const void*)w4474, "solid.js:77 function"},
{(const void*)f4510, "solid.js:116 leaf4"},
{(const void*)w4574, "traffic.js:57 function"},
{(const void*)f4588, "traffic.js:331 doors3"},
{(const void*)f4638, "rows.js:7 out10"},
{(const void*)f4677, "rear.js:55 show2"},
{(const void*)w4691, "sides.js:11 draw"},
{(const void*)w4719, "crash.js:129 P14"},
{(const void*)w4772, "ground.js:41 function"},
{(const void*)f4832, "builder.js:101 door4"}, {(const void*)w4832, "builder.js:101 door4"},
{(const void*)f4859, "builder.js:14 next3"},
{(const void*)f4862, "builder.js:14 open11"},
{(const void*)f4961, "story.js:552 after"}, {(const void*)w4961, "story.js:552 after"},
{(const void*)w5011, "career.js:358 function"},
{(const void*)w5089, "career.js:699 function"},
{(const void*)w5100, "career.js:718 function"},
{(const void*)f5112, "career.js:741 pairOff"},
{(const void*)w5162, "career.js:886 build"},
{(const void*)w5171, "career.js:898 function"},
{(const void*)w5200, "career.js:929 function"},
{(const void*)f5319, "shopmarta.js:26 onStand"},
{(const void*)w5412, "shopollie.js:129 function"},
{(const void*)w5511, "shophome.js:60 function"},
{(const void*)w5516, "shophome.js:64 function"},
{(const void*)w5597, "shopshed.js:145 function"},
{(const void*)w5729, "shopshed.js:296 function"},
{(const void*)w5730, "shopshed.js:296 function"},
{(const void*)w5859, "shopacts.js:177 function"},
{(const void*)w5860, "shopacts.js:177 at"},
{(const void*)w5878, "shopvoice.js:79 function"},
{(const void*)w5920, "shopdeal.js:113 function"},
{(const void*)f5934, "shopbig.js:22 home"}, {(const void*)w5934, "shopbig.js:22 home"},
{(const void*)f6060, "main.js:339 look6"}, {(const void*)w6060, "main.js:339 look6"},
{(const void*)w6067, "main.js:456 function"},
{(const void*)w6113, "clocks.js:1 core"},
{(const void*)w6138, "draw.js:16 finer"},
{(const void*)w6189, "draw.js:170 flank"},
{(const void*)w6196, "draw.js:183 constructor"},
{(const void*)w6202, "draw.js:185 function"},
{(const void*)w6214, "draw.js:198 lines"},
{(const void*)w6453, "dials.js:27 cell"},
{(const void*)w6473, "dials.js:72 dots"},
{(const void*)w6488, "dials.js:87 function"},
{(const void*)w6520, "dials.js:139 line"},
{(const void*)w6538, "dials.js:151 press"},
{(const void*)w6599, "dials.js:308 back"},
{(const void*)w6690, "dials.js:439 live"},
{(const void*)w6720, "dials.js:499 squat"},
{(const void*)w6730, "dials.js:539 ink"},
{(const void*)w6738, "dials.js:552 marks"},
{(const void*)w6748, "dials.js:577 state"},
{(const void*)w6890, "report.js:7 function"},
{(const void*)w7020, "shelter.js:18 den"},
{(const void*)w7121, "water.js:44 constructor"},
{(const void*)w7136, "water.js:72 ground"},
{(const void*)f7150, "germanyview.js:6 Y"}, {(const void*)w7150, "germanyview.js:6 Y"},
{(const void*)w7161, "germanyview.js:45 barge"},
{(const void*)w7164, "germanyview.js:62 blackfarm"},
{(const void*)w7226, "germanchurches.js:57 kindAt"},
{(const void*)w7421, "germanysights.js:60 drydock"},
{(const void*)w7427, "germanysights.js:69 function"},
{(const void*)w7579, "germanyregions.js:8 species"},
{(const void*)w7611, "germanylittles.js:32 beachboat"},
{(const void*)w7633, "germanylittles.js:71 disc"},
{(const void*)w7657, "germanylittles.js:109 roadworks"},
{(const void*)w7721, "roadcars.js:68 lorry"},
{(const void*)w7766, "roadhorn.js:68 function"},
{(const void*)f7799, "roadfast.js:57 hold4"},
{(const void*)w7964, "roadround.js:5 slow"},
{(const void*)w8026, "traffic.js:182 function"},
{(const void*)w8034, "massif.js:10 peak"},
{(const void*)w8150, "figure.js:120 ride"},
{(const void*)w8173, "fauna.js:11 blend3"},
{(const void*)w8175, "fauna.js:13 smooth"},
{(const void*)w8184, "fauna.js:111 foot_"},
{(const void*)w8332, "stationroom.js:42 scare"},
{(const void*)g8432, "stationlocal.js:15 function"}, {(const void*)w8432, "stationlocal.js:15 function"},
{(const void*)w8453, "stationlocal.js:37 function"},
{(const void*)g8508, "stationplays.js:86 function"}, {(const void*)w8508, "stationplays.js:86 function"},
{(const void*)w8609, "stationlife.js:72 view"},
{(const void*)w8655, "stationlife.js:124 constructor"},
{(const void*)w8675, "stationlife.js:150 function"},
{(const void*)w8725, "stationlife.js:209 function"},
{(const void*)w8776, "stationlife.js:261 chair"},
{(const void*)w8888, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8915, "paint.js:81 draw"},
{(const void*)w8933, "carvents.js:37 split"},
{(const void*)w8949, "carart.js:1213 make3"},
{(const void*)w9135, "roadage.js:85 marks"},
{(const void*)w9177, "roadage.js:141 function"},
{(const void*)w9339, "wild.js:15 when"},
{(const void*)w9402, "wild.js:131 tick"},
{(const void*)f9452, "weatherview.js:83 some2"}, {(const void*)w9452, "weatherview.js:83 some2"},
{(const void*)w9460, "weatherview.js:96 flood"},
{(const void*)f9475, "weatherview.js:144 high4"},
{(const void*)w9672, "roaddust.js:48 function"},
{(const void*)w9762, "roadview.js:95 function"},
{(const void*)w9798, "roadview.js:144 poly"},
{(const void*)w10023, "alpslittles.js:31 bathing"},
{(const void*)w10087, "tow.js:6 function"},
{(const void*)w10157, "nevadaview.js:200 planes"},
{(const void*)w10201, "nevadaview.js:267 bighorns"},
{(const void*)w10205, "nevadaview.js:269 howl"},
{(const void*)w10221, "nevadaview.js:282 shield"},
{(const void*)w10369, "nevadathird.js:26 species"},
{(const void*)w10523, "nevadalittles.js:9 chair"},
{(const void*)w10561, "nevadalittles.js:51 campfire"},
{(const void*)w10584, "nevadalittles.js:83 conjurer"},
{(const void*)w10803, "africaplants.js:32 function"},
{(const void*)w10897, "africalittles.js:62 pupils"},
{(const void*)w10903, "africalittles.js:67 donkeycart"},
{(const void*)w10910, "africalittles.js:71 tyreman"},
{(const void*)w10919, "africalittles.js:79 weddingtaxi"},
{(const void*)w10987, "africaview.js:47 function"},
{(const void*)w10995, "africaview.js:55 camping"},
{(const void*)w11100, "africamarket.js:28 function"},
{(const void*)w11175, "asiaview.js:50 taro"},
{(const void*)w11186, "asiaview.js:53 taro"},
{(const void*)w11203, "asiaview.js:201 street2"},
{(const void*)w11217, "asiaview.js:235 buddha"},
{(const void*)w11231, "asiaview.js:273 function"},
{(const void*)w11497, "africaplaces.js:174 seaweed"},
{(const void*)w11529, "africaplaces.js:215 goattree"},
{(const void*)w11583, "africa.js:72 dry"},
{(const void*)w11636, "asiabazaar.js:23 function"},
{(const void*)w11765, "floridaview.js:31 sawgrass"},
{(const void*)w11772, "floridaview.js:63 function"},
{(const void*)w11787, "floridaview.js:149 function"},
{(const void*)w11881, "floridaview.js:260 boatforsale"},
{(const void*)w11888, "floridaview.js:268 airboat"},
{(const void*)f11925, "floridaview.js:354 mat5"},
{(const void*)w12041, "floridaplaces.js:224 function"},
{(const void*)w12117, "floridacity.js:9 function"},
{(const void*)w12175, "florida.js:67 species"},
{(const void*)w12195, "florida.js:99 function"},
{(const void*)w12295, "moonstamp.js:75 pipes"},
{(const void*)w12347, "moontown.js:63 easel"},
{(const void*)w12412, "mooncity.js:15 roof"},
{(const void*)w12582, "moonstation.js:72 roof"},
{(const void*)w12603, "dreamview.js:23 who"},
{(const void*)w12700, "japankit.js:16 yukata"},
{(const void*)w12873, "japanplaces.js:37 function"},
{(const void*)w13065, "japanlittles.js:146 snowpoles"},
{(const void*)w13232, "rails.js:20 function"},
{(const void*)f13237, "rails.js:28 end"},
{(const void*)f13240, "rails.js:30 W8"},
{(const void*)f13241, "rails.js:30 quad2"},
{(const void*)f13260, "rails.js:74 sh3"},
{(const void*)w13271, "portal.js:7 near9"},
{(const void*)w13275, "portal.js:10 function"},
{(const void*)w13293, "sites.js:21 pick"},
{(const void*)w13310, "sites.js:42 car"},
{(const void*)w13319, "sites.js:57 parasol"},
{(const void*)w13335, "sites.js:74 seat"},
{(const void*)f13346, "sites.js:92 P14"},
{(const void*)w13363, "sites.js:118 steps"},
{(const void*)f13406, "sites.js:165 a2"},
{(const void*)w13467, "stop.js:8 tar4"},
{(const void*)f13627, "moon.js:119 bar3"},
{(const void*)w13677, "moon.js:155 o"},
{(const void*)w13713, "moon.js:161 function"},
{(const void*)w13799, "form3.js:10 inside8"},
{(const void*)w13850, "meet.js:1 canopy"},
{(const void*)w13855, "meet.js:1 helper"},
{(const void*)w13970, "scene.js:62 function"},
{(const void*)w13977, "scene.js:82 colours"},
{(const void*)f14009, "scene.js:112 G16"},
{(const void*)f14028, "scene.js:118 W8"},
{(const void*)w14033, "scene.js:121 function"},
{(const void*)f14098, "scene.js:177 pts3"},
{(const void*)w14282, "pen.js:35 function"},
{(const void*)w14472, "traffic.js:308 back"},
{(const void*)w14488, "traffic.js:345 trailer"},
{(const void*)w14643, "traffic.js:619 back"},
{(const void*)w14748, "eight.js:423 bonnet"},
{(const void*)w14749, "eight.js:424 dash"},
{(const void*)w14815, "young.js:44 tread"},
{(const void*)f15057, "cars3.js:69 g"},
{(const void*)w15085, "cars3.js:316 bonnet"},
{(const void*)w15159, "groupc.js:36 front"},
{(const void*)w15271, "out.js:17 function"},
{(const void*)w15295, "out.js:42 warbird"},
{(const void*)f15306, "out.js:60 zz"},
{(const void*)f15329, "maker.js:18 air"}, {(const void*)w15329, "maker.js:18 air"},
{(const void*)w15462, "yard.js:6 constructor"},
{(const void*)w15469, "yard.js:29 ours"},
{(const void*)w15502, "others.js:44 function"},
{(const void*)w15503, "others.js:46 function"},
{(const void*)w15578, "view.js:25 function"},
{(const void*)w15710, "young.js:21 door"},
{(const void*)w15806, "cab.js:26 quiet"},
{(const void*)w15924, "scene.js:152 sweep"},
{(const void*)w15926, "scene.js:154 helmOff"},
{(const void*)w16021, "scene.js:568 piece"},
{(const void*)w16065, "scene.js:679 function"},
{(const void*)w16081, "crash.js:33 function"},
{(const void*)w16128, "ride.js:24 down"},
{(const void*)w16141, "ride.js:52 brow"},
{(const void*)w16177, "strip.js:40 paint"},
{(const void*)w16285, "garage.js:72 function"},
{(const void*)w16307, "rival.js:18 constructor"},
{(const void*)w16314, "crowd.js:28 roar"},
{(const void*)w16409, "crowd.js:289 function"},
{(const void*)w16454, "surroundlife.js:42 function"},
{(const void*)w16482, "surroundlife.js:72 function"},
{(const void*)w16604, "surroundlife.js:199 function"},
{(const void*)w16621, "surroundlife.js:208 function"},
{(const void*)w16660, "surround.js:49 function"},
{(const void*)w16672, "surround.js:61 function"},
{(const void*)w16830, "surround.js:231 function"},
{(const void*)w16831, "surround.js:235 function"},
{(const void*)w16871, "station.js:35 constructor"},
{(const void*)w16899, "station.js:86 where"},
{(const void*)w17052, "announcer.js:69 function"},
{(const void*)w17119, "announcer.js:128 function"},
{(const void*)w17225, "venue.js:61 lay"},
{(const void*)w17237, "venue.js:88 function"},
{(const void*)w17440, "tour.js:183 floor"},
{(const void*)w17622, "story.js:149 act"},
{(const void*)w17630, "story.js:163 log"},
{(const void*)w17643, "story.js:193 act"},
{(const void*)w17704, "story.js:294 act"},
{(const void*)w17720, "story.js:321 log"},
{(const void*)w17761, "story.js:386 log"},
{(const void*)w17823, "story.js:507 function"},
{(const void*)w17889, "career.js:189 plus"},
{(const void*)w17910, "career.js:232 trapOf"},
{(const void*)w18078, "career.js:501 function"},
{(const void*)w18132, "career.js:562 function"},
{(const void*)w18134, "career.js:565 work"},
{(const void*)w18136, "career.js:569 look"},
{(const void*)w18153, "career.js:588 loan"},
{(const void*)w18172, "career.js:605 function"},
{(const void*)w18272, "career.js:950 cond"},
{(const void*)w18349, "career.js:1011 function"},
{(const void*)w18432, "careerrun.js:6 function"},
{(const void*)w18458, "careerrun.js:59 far"},
{(const void*)w18613, "shopway.js:18 function"},
{(const void*)w18857, "shopdrive.js:1 lift"},
{(const void*)w18975, "shophome.js:97 function"},
{(const void*)w19048, "shopshed.js:5 rest"},
{(const void*)w19053, "shopshed.js:34 cheese"},
{(const void*)w19059, "shopshed.js:48 function"},
{(const void*)w19104, "shopshed.js:94 loader"},
{(const void*)w19346, "shopvoice.js:28 echoOf"},
{(const void*)w19364, "shopvoice.js:68 function"},
{(const void*)w19390, "shopsound.js:31 put6"},
{(const void*)w19436, "shop.js:35 step"},
{(const void*)w19570, "shopdeal.js:16 marks4"},
{(const void*)w19718, "firstplaces.js:62 base"},
{(const void*)w19738, "firstplaces.js:101 function"},
{(const void*)f19769, "firstplaces.js:144 shop2"},
{(const void*)w19916, "tin.js:42 still"},
{(const void*)w19924, "tin.js:51 function"},
{(const void*)w19956, "tin.js:104 function"},
{(const void*)w20003, "lastweek.js:79 function"},
{(const void*)w20038, "weekcard.js:55 page3"},
{(const void*)f20271, "storyart.js:37 at14"},
{(const void*)w20305, "storyart.js:69 over"},
{(const void*)w20379, "storyart.js:114 function"},
{(const void*)w20382, "storyart.js:116 live"},
{(const void*)w20432, "storyart.js:136 over"},
{(const void*)w20646, "storyart.js:230 key"},
{(const void*)w20768, "careerview.js:128 draw"},
{(const void*)w20878, "careerview.js:250 function"},
{(const void*)w21124, "main.js:338 function"},
{(const void*)w21140, "main.js:356 esc2"},
{(const void*)w21197, "main.js:404 only"},
{(const void*)w21245, "main.js:446 function"},
{(const void*)w21249, "main.js:448 function"},
{(const void*)w21261, "main.js:465 key"},
{(const void*)w21366, "main.js:542 pressed"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
